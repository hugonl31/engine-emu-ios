#include "game.hpp"
// function 14880
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9562 = c.fn->held_()[0];   
{ double i_9564 = (-3.0);
for (; (i_9564 < 6.0); (i_9564 = (i_9564 + 1.0))) {
(void)({ const Value t1806 = P15_9562; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9564 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9564 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9564 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9564 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// plate2 20285
Value f233(Value c2_10332, Value q2_10333, Value A3_10334, Value tone3_10335) { 
const Value t3194 = listOf(get(q2_10333, NM(8), SITE(1570))); Value y02_10336 = element(t3194, 0.0); Value y12_10337 = element(t3194, 1.0); Value g_10338 = ({ const Value t3195 = c2_10332; ({ const Value t3196[] = {Value(0.0), y12_10337, Value(0.0), y02_10336}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10339 = element(t3198, 0.0); Value n3_10340 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10338; ({ const Value t3200[] = {t_10339, ({ const Value t3201[] = {n3_10340}; call(tone3_10335, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10334; set(c2_10332, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10338; set(c2_10332, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10332; ({ const Value t3205[] = {get(q2_10333, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// function 23617
Value w261(const Call& c) { (void)c;     Value t_10579 = c[0]; 
return ({ const Value t3683 = t_10579; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// function 23903
Value w290(const Call& c) { (void)c;     Value e_10748 = c[0]; 
return element(e_10748, 1.0);
}
// function 24788
Value w344(const Call& c) { (void)c;   const Value A3_11079 = c.fn->held_()[0]; const Value B14_11080 = c.fn->held_()[1]; const Value base11_10806 = c.fn->held_()[2]; const Value ctx_10778 = c.fn->held_()[3]; const Value line10_11068 = c.fn->held_()[4]; const Value tone3_10796 = c.fn->held_()[5]; const double u_10804 = num(c.fn->held_()[6]);   
(void)f340(A3_11079, B14_11080, ctx_10778);
(void)({ const Value t5341 = base11_10806; set(ctx_10778, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11079, ctx_10778, tone3_10796); set(ctx_10778, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10778; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10804, ctx_10778, base11_10806);
(void)({ const Value t5345 = line10_11068; set(ctx_10778, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10778; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// function 47630
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13632 = c.fn->held_()[0]; Box* wished_13177 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13633 = f699(j_13632, journeys9_13163, JOURNEYS_13157, seed2_13153); Value H7_13634 = ({ Arr* t10356 = array(2); spread(t10356, ({ const Value t10357 = l_13633; ({ const Value t10358[] = {wished_13177->v}; invoke(t10357, NM(16), SITE(6375), t10358, uint32_t(1)); }); })); t10356->push(f709(element(f699(add(j_13632, Value(1.0)), journeys9_13163, JOURNEYS_13157, seed2_13153), 0.0), seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157)); Value{t10356}; }); Value n3_13635 = lengthOf(l_13633, SITE(6376)); Value first4_13637 = ({ const Value t10359 = l_13633; ({ const Value t10360[] = {Value(function(w718, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2))}; invoke(t10359, NM(686), SITE(6377), t10360, uint32_t(1)); }); }); double last4_13638 = (less(first4_13637, Value(0.0), 0) ? (-1.0) : ({ double t10365 = (num(lengthOf(l_13633, SITE(6378))) - 1.0); (t10365 - num(({ const Value t10363 = ({ const Value t10362 = ({ Arr* t10361 = array(1); spread(t10361, l_13633); Value{t10361}; }); invoke(t10362, NM(59), SITE(6379), nullptr, uint32_t(0)); }); ({ const Value t10364[] = {Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2))}; invoke(t10363, NM(686), SITE(6380), t10364, uint32_t(1)); }); }))); }));
{ double i_13643 = (num(n3_13635) - 1.0);
for (; (i_13643 > Jmax(0.0, last4_13638)); (i_13643 = (i_13643 - 1.0))) {
(void)({ double t10371 = i_13643; ({ const Value t10370 = ({ const Value t10367[] = {element(H7_13634, i_13643), Value(({ Value t10368 = element(H7_13634, (i_13643 + 1.0)); (num(t10368) - f717(element(l_13633, i_13643), REG_13156)); })), ({ Value t10369 = element(H7_13634, (i_13643 + 1.0)); add(t10369, Value(f717(element(l_13633, i_13643), REG_13156))); })}; call(G.clamp4_264, undefined, t10367, uint32_t(3)); }); put(H7_13634, Value(t10371), t10370); t10370; }); });
} }
{ double i_13644 = 1.0;
for (; ({ double t10373 = i_13644; (t10373 <= ((last4_13638 < 0.0) ? (num(n3_13635) - 1.0) : last4_13638)); }); (i_13644 = (i_13644 + 1.0))) {
(void)({ double t10378 = i_13644; ({ const Value t10377 = ({ const Value t10374[] = {element(H7_13634, i_13644), Value(({ Value t10375 = element(H7_13634, (i_13644 - 1.0)); (num(t10375) - f717(element(l_13633, (i_13644 - 1.0)), REG_13156)); })), ({ Value t10376 = element(H7_13634, (i_13644 - 1.0)); add(t10376, Value(f717(element(l_13633, (i_13644 - 1.0)), REG_13156))); })}; call(G.clamp4_264, undefined, t10374, uint32_t(3)); }); put(H7_13634, Value(t10378), t10377); t10377; }); });
} }
return H7_13634;
}
// boardAt 48477
Value f793(Value w_13951, Value s2_13952, Value town2_13953) { Globals& G = *now_; 
Value id_13954 = ({ const Value t10721[] = {w_13951, s2_13952}; call(G.kitAt_1434, undefined, t10721, uint32_t(2)); }); Value B14_13955 = element(G.BOARD_1460, id_13954);
if (!truthy(B14_13955)) {
return null;
}
const Value t10726 = listOf((truthy(({ const Value t10725 = ({ const bool t10722 = !truthy(town2_13953); !t10722 ? Value(t10722) : get(B14_13955, NM(765), SITE(6669)); }); !truthy(t10725) ? t10725 : Value(less(get(({ const Value t10723 = w_13951; ({ const Value t10724[] = {s2_13952}; invoke(t10723, NM(661), SITE(6670), t10724, uint32_t(1)); }); }), NM(740), SITE(6671)), Value(0.5), 1)); })) ? get(B14_13955, NM(765), SITE(6666)) : (truthy(town2_13953) ? get(B14_13955, NM(462), SITE(6667)) : get(B14_13955, NM(670), SITE(6668))))); Value fill_13956 = element(t10726, 0.0); Value ink2_13957 = element(t10726, 1.0); Value rim4_13958 = element(t10726, 2.0);
return made(SHAPE(119), {fill_13956, ink2_13957, rim4_13958, Value(!!truthy(get(B14_13955, NM(470), SITE(6672))))});
}
// dab 50089
Value f853(Value c2_14374, Value x_14375, Value y_14376, double rx_14377, Value ry_14378, Value paint4_14379, double a2_14380) { Globals& G = *now_; 
(void)({ const Value t11360 = ({ const Value t11358[] = {({ const Value t11359[] = {Value(a2_14380), Value(5.0)}; call(G.each_1588, undefined, t11359, uint32_t(2)); })}; call(paint4_14379, undefined, t11358, uint32_t(1)); }); set(c2_14374, NM(27), t11360, SITE(7158)); t11360; });
{ double e_14381 = 0.0;
for (; (e_14381 < 5.0); (e_14381 = (e_14381 + 1.0))) {
{
double k_14382 = (0.5 + (0.22 * e_14381));
(void)({ const Value t11362 = c2_14374; invoke(t11362, NM(119), SITE(7159), nullptr, uint32_t(0)); });
(void)({ const Value t11363 = c2_14374; ({ const Value t11364[] = {x_14375, y_14376, Value((rx_14377 * k_14382)), Value((num(ry_14378) * k_14382)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t11363, NM(324), SITE(7160), t11364, uint32_t(7)); }); });
(void)({ const Value t11365 = c2_14374; invoke(t11365, NM(204), SITE(7161), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// rider 50703
Value f882(Value c2_14656, Value o_14657, Value T6_14658, Value ink2_14659, double w_14660, double m3_14661) { Globals& G = *now_; 
Value key7_14662 = ({ const Value t11927[] = {get(o_14657, NM(152), SITE(7565)), get(o_14657, NM(148), SITE(7566))}; call(G.sort_1654, undefined, t11927, uint32_t(2)); }); Value R6_14663 = element(G.RIDER_1660, key7_14662);
if (!truthy(R6_14663)) {
return undefined;
}
if (truthy(get(o_14657, NM(172), SITE(7567)))) {
{
if (truthy(get(R6_14663, NM(820), SITE(7568)))) {
{
(void)({ const Value t11928 = c2_14656; invoke(t11928, NM(35), SITE(7569), nullptr, uint32_t(0)); });
(void)({ const Value t11929 = c2_14656; ({ const Value t11930[] = {Value(0.01), Value(0.01)}; invoke(t11929, NM(188), SITE(7570), t11930, uint32_t(2)); }); });
(void)({ const Value t11931[] = {c2_14656, R6_14663, Value(((-num(({ const Value t11932 = get(o_14657, NM(374), SITE(7571)); truthy(t11932) ? t11932 : Value(0.0); }))) * 1.1)), T6_14658, Value(w_14660)}; call(G.crank6_1666, undefined, t11931, uint32_t(5)); });
(void)({ const Value t11933 = c2_14656; invoke(t11933, NM(40), SITE(7572), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14664 = ({ const Value t11934 = get(o_14657, NM(785), SITE(7573)); truthy(t11934) ? t11934 : Value(object()); }); double id_14665 = double(i32(num(get(o_14657, NM(80), SITE(7574)))) | i32(0.0)); double turn8_14666 = ((-num(({ const Value t11935 = get(o_14657, NM(374), SITE(7575)); truthy(t11935) ? t11935 : Value(0.0); }))) * 1.1); Value sk_14667 = ({ const Value t11936[] = {({ const Value t11941 = get(W9_14664, NM(284), SITE(7576)); truthy(t11941) ? t11941 : ({ Value t11940 = G.SKIN3_1632; element(t11940, ({ const Value t11937[] = {({ const Value t11939 = ({ Value t11938 = G.LOOK3_1641; element(t11938, get(o_14657, NM(256), SITE(7577))); }); truthy(t11939) ? t11939 : get(G.LOOK3_1641, NM(816), SITE(7578)); }), Value(id_14665), Value(1.0)}; call(G.of_1631, undefined, t11937, uint32_t(3)); })); }); })}; call(T6_14658, undefined, t11936, uint32_t(1)); }); Value jac_14668 = ({ const Value t11942[] = {(truthy(get(W9_14664, NM(406), SITE(7581))) ? get(W9_14664, NM(406), SITE(7579)) : (truthy(get(R6_14663, NM(294), SITE(7580))) ? ({ const Value t11943[] = {listed({TX(689), TX(690), TX(691), TX(692), TX(693), TX(694)}), Value(id_14665), Value(2.0)}; call(G.of_1631, undefined, t11943, uint32_t(3)); }) : ({ const Value t11944[] = {G.JACKET_1635, Value(id_14665), Value(2.0)}; call(G.of_1631, undefined, t11944, uint32_t(3)); })))}; call(T6_14658, undefined, t11942, uint32_t(1)); }); Value leg3_14669 = ({ const Value t11945[] = {(truthy(get(W9_14664, NM(407), SITE(7584))) ? get(W9_14664, NM(407), SITE(7582)) : (truthy(get(R6_14663, NM(294), SITE(7583))) ? TX(447) : ({ const Value t11946[] = {G.LEGS2_1637, Value(id_14665), Value(3.0)}; call(G.of_1631, undefined, t11946, uint32_t(3)); })))}; call(T6_14658, undefined, t11945, uint32_t(1)); }); bool big4_14670 = (m3_14661 > 8.0); Value S44_14671 = ({ const Value t11947[] = {key7_14662, Value(turn8_14666)}; call(G.seated_1664, undefined, t11947, uint32_t(2)); }); Value q2_14672 = (less(get(o_14657, NM(822), SITE(7587)), Value(0.0), 1) ? made(SHAPE(146), {({ const Value t11948[] = {Value(1.0), Value(num(get(o_14657, NM(822), SITE(7585))))}; call(G.min_1625, undefined, t11948, uint32_t(2)); }), ({ const Value t11949[] = {Value((num(({ const Value t11950 = get(o_14657, NM(507), SITE(7586)); truthy(t11950) ? t11950 : Value(0.0); })) * 9.0))}; call(G.sin_1629, undefined, t11949, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14673 = ({ const Value t11951[] = {TX(695)}; call(T6_14658, undefined, t11951, uint32_t(1)); }); Value ln_14674 = ({ const Value t11952[] = {Value(0.5), Value((w_14660 * 62.0))}; call(G.max_1626, undefined, t11952, uint32_t(2)); });
Value hat3_14675 = ({ const bool t11956 = less(get(R6_14663, NM(281), SITE(7588)), Value(1.0), 1); t11956 ? Value(t11956) : ({ const bool t11955 = !truthy(get(o_14657, NM(297), SITE(7589))); !t11955 ? Value(t11955) : ({ const Value t11954 = get(R6_14663, NM(281), SITE(7590)); truthy(t11954) ? t11954 : Value(less(({ const Value t11953[] = {Value(id_14665), Value(58.0)}; call(G.hash_268, undefined, t11953, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14676 = ({ const Value t11957[] = {({ const Value t11958[] = {get(o_14657, NM(256), SITE(7591)), Value(id_14665)}; call(G.hairOf_1638, undefined, t11958, uint32_t(2)); })}; call(T6_14658, undefined, t11957, uint32_t(1)); }); Value helm_14677 = (truthy(hat3_14675) ? ({ const Value t11959[] = {({ const Value t11961 = get(W9_14664, NM(281), SITE(7592)); truthy(t11961) ? t11961 : ({ const Value t11960[] = {G.HELM3_1636, Value(id_14665), Value(4.0)}; call(G.of_1631, undefined, t11960, uint32_t(3)); }); })}; call(T6_14658, undefined, t11959, uint32_t(1)); }) : null); Value L5_14678 = (truthy(q2_14672) ? ({ const Value t11962[] = {get(S44_14671, NM(817), SITE(7593)), made(SHAPE(147), {get(R6_14663, NM(294), SITE(7594)), Value(1.0), ({ const Value t11963[] = {get(S44_14671, NM(817), SITE(7595)), q2_14672}; call(G.greets_634, undefined, t11963, uint32_t(2)); })})}; call(G.lines_646, undefined, t11962, uint32_t(2)); }) : get(S44_14671, NM(207), SITE(7596)));
(void)({ const Value t11964 = c2_14656; invoke(t11964, NM(35), SITE(7597), nullptr, uint32_t(0)); });
(void)({ const Value t11965 = c2_14656; ({ const Value t11966[] = {Value(0.01), Value(0.01)}; invoke(t11965, NM(188), SITE(7598), t11966, uint32_t(2)); }); });
(void)({ Value t11969 = made(SHAPE(148), {jac_14668, leg3_14669, (truthy(get(R6_14663, NM(294), SITE(7599))) ? ({ const Value t11967[] = {TX(696)}; call(T6_14658, undefined, t11967, uint32_t(1)); }) : ({ const Value t11968[] = {TX(685)}; call(T6_14658, undefined, t11968, uint32_t(1)); })), (less(get(R6_14663, NM(281), SITE(7600)), Value(1.0), 1) ? dark5_14673 : sk_14667), (less(get(R6_14663, NM(281), SITE(7601)), Value(1.0), 1) ? dark5_14673 : sk_14667), sk_14667}); f198(c2_14656, L5_14678, t11969, made(SHAPE(149), {(big4_14670 ? null : jac_14668), ink2_14659, ln_14674, ((m3_14661 > 45.0) ? TX(686) : null), get(R6_14663, NM(294), SITE(7602))})); });
if (truthy(get(R6_14663, NM(820), SITE(7603)))) {
(void)({ const Value t11970[] = {c2_14656, R6_14663, Value(turn8_14666), T6_14658, Value(w_14660)}; call(G.crank6_1666, undefined, t11970, uint32_t(5)); });
}
(void)({ Value t11973 = get(S44_14671, NM(817), SITE(7604)); Value t11974 = made(SHAPE(49), {sk_14667, hair_14676, helm_14677}); f195(c2_14656, t11973, t11974, made(SHAPE(150), {(less(get(R6_14663, NM(281), SITE(7605)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14659, ln_14674, null, TX(687), Value((m3_14661 > 24.0)), ({ const Value t11971 = get(R6_14663, NM(294), SITE(7606)); truthy(t11971) ? t11971 : Value((Jmod(id_14665, 3.0) == 0.0)); }), Value((!truthy(hat3_14675) && less(({ const Value t11972[] = {Value(id_14665), Value(55.0)}; call(G.hash_268, undefined, t11972, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11975 = c2_14656; invoke(t11975, NM(40), SITE(7607), nullptr, uint32_t(0)); });
return undefined;
}
// under4 51234
Value f904(Value c2_14848, Value o_14849, Value x_14850, double y_14851, double m3_14852, double a2_14853, Value dark5_14854, Value time_14855, bool lit8_14856) { Globals& G = *now_; 
if ((!truthy(get(o_14849, NM(837), SITE(7953))) && !truthy(({ const Value t12337 = get(o_14849, NM(838), SITE(7954)); !truthy(t12337) ? t12337 : get(o_14849, NM(98), SITE(7955)); })))) {
return undefined;
}
(void)({ const Value t12338 = c2_14848; invoke(t12338, NM(35), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12339 = c2_14848; ({ const Value t12340[] = {x_14850, Value(y_14851)}; invoke(t12339, NM(187), SITE(7957), t12340, uint32_t(2)); }); });
(void)({ const Value t12341 = c2_14848; ({ const Value t12342[] = {Value((-a2_14853))}; invoke(t12341, NM(279), SITE(7958), t12342, uint32_t(1)); }); });
(void)({ const Value t12343 = TX(751); set(c2_14848, NM(468), t12343, SITE(7959)); t12343; });

if (truthy(get(o_14849, NM(837), SITE(7960)))) {
{
(void)({ const Value t12344 = TX(493); set(c2_14848, NM(468), t12344, SITE(7961)); t12344; });
Value q2_14865 = ({ const Value t12345[] = {get(o_14849, NM(837), SITE(7962))}; call(G.hexOf_1697, undefined, t12345, uint32_t(1)); }); double A3_14866 = (0.1 + (0.62 * num(dark5_14854))); double L5_14867 = (num(get(o_14849, NM(85), SITE(7963))) * m3_14852);
(void)f905(0.0, (0.1 * m3_14852), (L5_14867 * 0.62), (0.85 * m3_14852), q2_14865, A3_14866, c2_14848);
(void)({ const Value t12347 = ({ const Value t12346[] = {q2_14865, Value((0.25 + (0.7 * num(dark5_14854))))}; call(G.rgba_1696, undefined, t12346, uint32_t(2)); }); set(c2_14848, NM(27), t12347, SITE(7964)); t12347; });
(void)({ const Value t12348 = c2_14848; ({ const Value t12349[] = {Value(((-L5_14867) * 0.27)), Value(((-0.17) * m3_14852)), Value((L5_14867 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14852)))}; invoke(t12348, NM(46), SITE(7965), t12349, uint32_t(4)); }); });
(void)({ const Value t12350 = TX(751); set(c2_14848, NM(468), t12350, SITE(7966)); t12350; });
}
}
if (truthy(({ const Value t12351 = get(o_14849, NM(838), SITE(7967)); !truthy(t12351) ? t12351 : get(o_14849, NM(98), SITE(7968)); }))) {
{
Value C22_14868 = ({ Value t12352 = G.COLS2_1695; element(t12352, get(o_14849, NM(98), SITE(7969))); }); double t_14869 = ({ double t12353 = (num(time_14855) * 2.0); (t12353 * G.TAU14_1669); }); double s2_14870 = (0.5 + (0.5 * std::sin(num(add(Value(t_14869), ({ const Value t12354 = get(o_14849, NM(80), SITE(7970)); truthy(t12354) ? t12354 : Value(0.0); })))))); double A3_14871 = (0.05 + ((lit8_14856 ? 0.13 : (truthy(get(o_14849, NM(757), SITE(7971))) ? 0.2 : 0.32)) * num(dark5_14854)));
(void)({ double t12355 = (((-num(get(o_14849, NM(370), SITE(7972)))) * 1.2) * m3_14852); f905(t12355, ((-0.2) * m3_14852), (9.0 * m3_14852), (2.6 * m3_14852), element(C22_14868, 0.0), (A3_14871 * (0.35 + (0.65 * s2_14870))), c2_14848); });
(void)({ double t12356 = ((num(get(o_14849, NM(370), SITE(7973))) * 1.2) * m3_14852); f905(t12356, ((-0.2) * m3_14852), (9.0 * m3_14852), (2.6 * m3_14852), element(C22_14868, 1.0), (A3_14871 * (1.0 - (0.65 * s2_14870))), c2_14848); });
}
}
(void)({ const Value t12357 = c2_14848; invoke(t12357, NM(40), SITE(7974), nullptr, uint32_t(0)); });
return undefined;
}
// inside5 53056
Value f927(Value p_15069, Value q2_15070) { 
double a2_15071 = ({ double t12952 = ({ Value t12950 = get(p_15069, NM(103), SITE(8438)); (num(t12950) - num(get(p_15069, NM(140), SITE(8439)))); }); Jmax(t12952, ({ Value t12951 = get(q2_15070, NM(103), SITE(8440)); (num(t12951) - num(get(q2_15070, NM(140), SITE(8441)))); })); }); double b_15072 = ({ Value t12955 = ({ Value t12953 = get(p_15069, NM(103), SITE(8442)); add(t12953, get(p_15069, NM(140), SITE(8443))); }); Jmin(num(t12955), num(({ Value t12954 = get(q2_15070, NM(103), SITE(8444)); add(t12954, get(q2_15070, NM(140), SITE(8445))); }))); });
if ((b_15072 <= a2_15071)) {
return null;
}
double ya_15074 = f928(a2_15071, q2_15070, p_15069); double yb_15075 = f928(b_15072, q2_15070, p_15069); double side8_15076 = (((ya_15074 + yb_15075) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(160), {Value((num(({ Value t12956 = get(p_15069, NM(4), SITE(8446)); add(t12956, get(q2_15070, NM(4), SITE(8447))); })) - Jmin((ya_15074 * side8_15076), (yb_15075 * side8_15076)))), Value(side8_15076), Value((b_15072 - a2_15071)), Value(({ Value t12957 = get(q2_15070, NM(103), SITE(8448)); less(t12957, get(p_15069, NM(103), SITE(8449)), 1); }))});
}
// cup 58225
Value w1000(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value o_15592 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4];   
return ({ double t14284 = (num(x_15594) - 0.03); double t14285 = (num(y_15595) - 0.03); f991(Value(t14284), Value(t14285), 0.075, 0.11, ({ const Value t14282[] = {({ const Value t14283 = get(o_15592, NM(792), SITE(9348)); truthy(t14283) ? t14283 : TX(805); })}; call(tint4_15586, undefined, t14282, uint32_t(1)); }), undefined, area6_15589); });
}
// cig 58270
Value w1011(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value time_15593 = c.fn->held_()[4]; const Value disc2_15590 = c.fn->held_()[5]; const Value line10_15587 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ Value t14347 = listed({listed({x_15594, add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.07)), add(y_15595, Value(0.03))})}); f992(t14347, 0.018, ({ const Value t14346[] = {TX(820)}; call(tint4_15586, undefined, t14346, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14348 = c2_15583; invoke(t14348, NM(35), SITE(9370), nullptr, uint32_t(0)); });
{ double i_15627 = 0.0;
for (; (i_15627 < 4.0); (i_15627 = (i_15627 + 1.0))) {
{
Value u_15628 = f379(time_15593, 0.3, i_15627, Value(4.0), undefined);
(void)({ const double t14350 = (0.22 * (1.0 - num(u_15628))); set(c2_15583, NM(30), Value(t14350), SITE(9371)); t14350; });
(void)({ const Value t14351[] = {({ Value t14354 = add(x_15594, Value(0.08)); add(t14354, Value((0.08 * num(({ const Value t14352[] = {Value(({ double t14353 = (num(u_15628) * 5.0); (t14353 + i_15627); }))}; call(G.sin4_1932, undefined, t14352, uint32_t(1)); }))))); }), ({ Value t14355 = add(y_15595, Value(0.05)); add(t14355, Value((num(u_15628) * 0.6))); }), Value((0.03 + (0.07 * num(u_15628)))), ({ const Value t14356[] = {TX(821)}; call(tint4_15586, undefined, t14356, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14351, uint32_t(5)); });
}
} }
(void)({ const Value t14357 = c2_15583; invoke(t14357, NM(40), SITE(9372), nullptr, uint32_t(0)); });
return undefined;
}
// draw 60536
Value w1146(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_16214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_16219 = num(c.fn->held_()[1]);  Value col_16234 = c[0]; Value w_16235 = c[1]; 
(void)({ const Value t17051 = col_16234; set(c2_16214->v, NM(289), t17051, SITE(10848)); t17051; });
(void)({ Value t17054 = c2_16214->v; ({ const Value t17053 = ({ const Value t17052[] = {w_16235, Value((0.6 / m3_16219))}; call(G.max6_2008, undefined, t17052, uint32_t(2)); }); set(t17054, NM(290), t17053, SITE(10849)); t17053; }); });
(void)({ const Value t17055 = c2_16214->v; invoke(t17055, NM(291), SITE(10850), nullptr, uint32_t(0)); });
return undefined;
}
// veil 60542
Value w1147(const Call& c) { (void)c;   const bool fine2_16227 = truthy(c.fn->held_()[0]); Box* c2_16214 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_16236 = c[0]; Value t17056 = c[1]; if (t17056.undef()) t17056 = Value(0.26); Value low9_16237 = t17056; Value t17057 = c[2]; if (t17057.undef()) t17057 = Value(0.0); Value hi_16238 = t17057; 
if (!fine2_16227) {
return undefined;
}
Value g_16239 = ({ const Value t17058 = c2_16214->v; ({ const Value t17059[] = {Value(0.0), top3_16236, Value(0.0), Value(0.0)}; invoke(t17058, NM(301), SITE(10851), t17059, uint32_t(4)); }); });
(void)({ const Value t17060 = g_16239; ({ const Value t17061[] = {Value(0.0), glue({TX(1022), hi_16238, TX(22)})}; invoke(t17060, NM(45), SITE(10852), t17061, uint32_t(2)); }); });
(void)({ const Value t17062 = g_16239; ({ const Value t17063[] = {Value(0.34), TX(957)}; invoke(t17062, NM(45), SITE(10853), t17063, uint32_t(2)); }); });
(void)({ const Value t17064 = g_16239; ({ const Value t17065[] = {Value(0.45), TX(921)}; invoke(t17064, NM(45), SITE(10854), t17065, uint32_t(2)); }); });
(void)({ const Value t17066 = g_16239; ({ const Value t17067[] = {Value(1.0), glue({TX(1023), low9_16237, TX(22)})}; invoke(t17066, NM(45), SITE(10855), t17067, uint32_t(2)); }); });
(void)({ const Value t17068 = g_16239; set(c2_16214->v, NM(27), t17068, SITE(10856)); t17068; });
(void)({ const Value t17069 = c2_16214->v; invoke(t17069, NM(204), SITE(10857), nullptr, uint32_t(0)); });
return undefined;
}
// function 62667
Value w1225(const Call& c) { (void)c;   const Value d_16863 = c.fn->held_()[0];  const Value t19068 = listOf(c[0]); Value V5_16867 = element(t19068, 0.0); Value x_16868 = element(t19068, 1.0); Value y_16869 = element(t19068, 2.0); 
return listed({({ const Value t19069 = V5_16867; ({ const Value t19070[] = {x_16868}; invoke(t19069, NM(481), SITE(12097), t19070, uint32_t(1)); }); }), ({ const Value t19071 = V5_16867; ({ const Value t19072[] = {add(y_16869, d_16863)}; invoke(t19071, NM(485), SITE(12098), t19072, uint32_t(1)); }); })});
}
// P15 62954
Value f1268(Value q2_17124, Value mixc18_17112, Value L5_17113) { Globals& G = *now_; 
Value o_17125 = ({ const Value t19465[] = {({ const Value t19466 = L5_17113; ({ const Value t19467[] = {q2_17124}; invoke(t19466, NM(193), SITE(12360), t19467, uint32_t(1)); }); }), get(L5_17113, NM(104), SITE(12361)), Value(0.12)}; call(mixc18_17112, undefined, t19465, uint32_t(3)); });
return (less(get(L5_17113, NM(65), SITE(12363)), Value(0.01), 1) ? ({ const Value t19468[] = {o_17125, ({ const Value t19469[] = {q2_17124}; call(G.lampOn_2105, undefined, t19469, uint32_t(1)); }), Value((0.42 * num(get(L5_17113, NM(65), SITE(12362)))))}; call(mixc18_17112, undefined, t19468, uint32_t(3)); }) : o_17125);
}
Value w1268(const Call& c) { (void)c; const Value mixc18_17112 = c.fn->held_()[0]; const Value L5_17113 = c.fn->held_()[1]; return Value(f1268(c[0], mixc18_17112, L5_17113)); }
// function 63733
Value w1318(const Call& c) { (void)c;   const Value K2_17256 = c.fn->held_()[0];  Value q2_17327 = c[0]; 
return ({ const Value t19966 = ({ const Value t19963 = ({ const Value t19961 = q2_17327; !truthy(t19961) ? t19961 : Value(less(element(q2_17327, 2.0), Value(4.4), 3)); }); !truthy(t19963) ? t19963 : ({ Value t19962 = get(K2_17256, NM(508), SITE(12693)); element(t19962, element(q2_17327, 0.0)); }); }); !truthy(t19966) ? t19966 : Value(!truthy(({ const Value t19964 = regex(TX(1114), ""); ({ const Value t19965[] = {element(q2_17327, 0.0)}; invoke(t19964, NM(72), SITE(12694), t19965, uint32_t(1)); }); }))); });
}
// function 63883
Value w1333(const Call& c) { (void)c;     Value v_17436 = c[0]; 
return Value((num(v_17436) * 0.7));
}
// function 63918
Value w1339(const Call& c) { (void)c;     Value y_17464 = c[0]; 
return listed({listed({Value((-19.2)), y_17464}), listed({Value((-18.65)), y_17464})});
}
// when 64825
Value w1449(const Call& c) { (void)c;     Value N8_17716 = c[0]; 
return Value((less(get(N8_17716, NM(633), SITE(13869)), Value(5.4), 1) && less(get(N8_17716, NM(633), SITE(13870)), Value(7.5), 0)));
}
// function 65394
Value w1549(const Call& c) { (void)c;     Value a2_17927 = c[0]; 
return Value(({ const Value t23214 = a2_17927; const Value t23216 = get(t23214, NM(7), SITE(14741)); const double t23217 = (num(t23216) - 1.6); set(t23214, NM(7), Value(t23217), SITE(14742)); t23217; }));
}
// function 65403
Value w1553(const Call& c) { (void)c;     Value a2_17932 = c[0]; 
return ({ const Value t23225 = a2_17932; ({ const Value t23226[] = {TX(286), Value(1.8), made(SHAPE(273), {Value(1.0)})}; invoke(t23225, NM(1140), SITE(14748), t23226, uint32_t(3)); }); });
}
// function 65816
Value w1608(const Call& c) { (void)c;   const Value n3_18048 = c.fn->held_()[0]; const Value l_18049 = c.fn->held_()[1];  Value a2_18065 = c[0]; 
(void)({ const double t24256 = 0.0; set(a2_18065, NM(698), Value(t24256), SITE(15463)); t24256; });
(void)({ const Value t24257 = ((equal(n3_18048, Value(1.0)) || !equal(a2_18065, element(l_18049, 0.0))) ? TX(1599) : TX(1595)); set(a2_18065, NM(84), t24257, SITE(15464)); t24257; });
return undefined;
}
// function 66514
Value w1677(const Call& c) { (void)c;   const Value X_18210 = c.fn->held_()[0]; const Value z_18211 = c.fn->held_()[1];  Value q2_18212 = c[0]; Value i_18213 = c[1]; 
return ({ const Value t25615 = q2_18212; ({ const Value t25616[] = {Value((num(add(X_18210, Value(4.0))) - num(i_18213))), z_18211, made(SHAPE(282), {Value(true)})}; invoke(t25615, NM(1136), SITE(16429), t25616, uint32_t(3)); }); });
}
// function 66793
Value w1706(const Call& c) { (void)c;   const Value l_18293 = c.fn->held_()[0]; const Value S44_18291 = c.fn->held_()[1];  Value a2_18297 = c[0]; Value i_18298 = c[1]; 
return ({ const Value t26031 = Value(function(w1707, "", 0, {a2_18297, i_18298, l_18293, S44_18291}, 0)); call(t26031, undefined, nullptr, uint32_t(0)); });
}
// lob 67294
static Sleeper g1768(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18460 = c[0]; Value p_18461 = c[1]; Value x12_18462 = c[2]; Value up1_18463 = c[3]; Value high4_18464 = c[4]; 
Value x02_18465 = get(p_18461, NM(7), SITE(17383)); Value u0_18466 = ({ const Value t27125 = get(p_18461, NM(145), SITE(17384)); truthy(t27125) ? t27125 : Value(0.0); }); double g_18467 = 1.62; double T1_18468 = std::sqrt(((2.0 * num(high4_18464)) / g_18467)); double T22_18469 = std::sqrt(((2.0 * (num(add(high4_18464, u0_18466)) - num(up1_18463))) / g_18467)); double T6_18470 = (T1_18468 + T22_18469); double v_18471 = (g_18467 * T1_18468);
double t_18472 = 0.0;
while ((t_18472 < T6_18470)) {
{
(void)(t_18472 = Jmin(T6_18470, num(({ double t27126 = t_18472; add(Value(t27126), (co_await Rest{undefined})); }))));
(void)({ const Value t27128 = add(x02_18465, Value((({ double t27127 = (num(x12_18462) - num(x02_18465)); (t27127 * t_18472); }) / T6_18470))); set(p_18461, NM(7), t27128, SITE(17385)); t27128; });
(void)({ const double t27132 = ({ Value t27131 = (less(up1_18463, u0_18466, 0) ? up1_18463 : Value(0.0)); Jmax(num(t27131), ({ Value t27130 = add(u0_18466, Value((v_18471 * t_18472))); (num(t27130) - ({ double t27129 = ((g_18467 / 2.0) * t_18472); (t27129 * t_18472); })); })); }); set(p_18461, NM(145), Value(t27132), SITE(17386)); t27132; });
}
}
(void)({ const Value t27133 = up1_18463; set(p_18461, NM(145), t27133, SITE(17387)); t27133; });
co_return Value(T6_18470);
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69219
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18787 = c.fn->held_()[0]; Box* t_18788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18786 = c.fn->held_()[2];  
while (!truthy(get(r4_18787, NM(710), SITE(18628)))) {
{
(void)(t_18788->v = ({ Value t29068 = t_18788->v; add(t29068, (co_await Rest{undefined})); }));
(void)({ const Value t29070 = ({ Value t29069 = get(S44_18786, NM(7), SITE(18629)); add(t29069, Value((0.05 * std::sin((num(t_18788->v) * 7.0))))); }); set(r4_18787, NM(7), t29070, SITE(18630)); t29070; });
}
}
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69395
Value w1880(const Call& c) { (void)c;   const Value S44_18840 = c.fn->held_()[0];  Value a2_18844 = c[0]; Value i_18845 = c[1]; 
return ({ const Value t29476 = a2_18844; ({ const Value t29477[] = {add(Value((num(get(S44_18840, NM(7), SITE(18910))) - 2.2)), i_18845), get(S44_18840, NM(522), SITE(18911))}; invoke(t29476, NM(1136), SITE(18912), t29477, uint32_t(2)); }); });
}
// at19 69613
Value f1920(Value q2_18960, Value X_18955, Box* x_18931, Box* z_18932, Value Z7_18956) { Globals& G = *now_; 
return (less(({ const Value t29815[] = {Value((num(X_18955) - num(x_18931->v)))}; call(G.abs7_2194, undefined, t29815, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29809[] = {z_18932->v, Z7_18956}; call(G.max8_2196, undefined, t29809, uint32_t(2)); }) : ({ Value t29814 = z_18932->v; add(t29814, Value(({ double t29813 = (num(Z7_18956) - num(z_18932->v)); (t29813 * num(({ const Value t29810[] = {Value(1.0), ({ const Value t29811[] = {Value(0.0), Value(({ double t29812 = (num(q2_18960) - num(x_18931->v)); (t29812 / (num(X_18955) - num(x_18931->v))); }))}; call(G.max8_2196, undefined, t29811, uint32_t(2)); })}; call(G.min8_2195, undefined, t29810, uint32_t(2)); }))); }))); }));
}
// filled 75148
Value f2026(Value q2_20386, Value pool4_20387, double most2_20388) { Globals& G = *now_; if (missing(most2_20388)) most2_20388 = 1.0; 
double full_20389 = (Jround(((20.0 * num(({ const Value t32657[] = {Value((num(pool4_20387) - num(get(q2_20386, NM(1328), SITE(21129))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32657, uint32_t(3)); }))) * most2_20388)) / 20.0);
if (!equal(get(q2_20386, NM(280), SITE(21130)), Value(full_20389))) {
{
(void)({ const double t32658 = full_20389; set(q2_20386, NM(280), Value(t32658), SITE(21131)); t32658; });
(void)({ const double t32659 = (2.0 + (4.0 * full_20389)); set(q2_20386, NM(64), Value(t32659), SITE(21132)); t32659; });
double k_20390 = (0.58 + (0.42 * full_20389));
(void)({ const Value t32662 = ({ const Value t32660 = get(q2_20386, NM(365), SITE(21133)); ({ const Value t32661[] = {Value(function(w2027, "", 2, {Value(k_20390)}, 2))}; invoke(t32660, NM(16), SITE(21134), t32661, uint32_t(1)); }); }); set(q2_20386, NM(129), t32662, SITE(21135)); t32662; });
}
}
return undefined;
}
// function 78813
Value w2069(const Call& c) { (void)c;     Value p2_20607 = c[0]; 
return ({ const Value t33167 = p2_20607; ({ const Value t33168[] = {TX(1889), Value(0.0), TX(1890), Value(0.012)}; invoke(t33167, NM(473), SITE(21403), t33168, uint32_t(4)); }); });
}
// slabs 80191
Value f2156(Value K2_21224, Value R6_21225, Value a2_21226, Value b_21227, Value calm2_21228, Value near14_21229, Value far8_21230) { Globals& G = *now_; 
const Value t34294 = K2_21224; needObject(t34294); Value c2_21231 = get(t34294, NM(186), SITE(22107)); Value PX_21232 = get(t34294, NM(523), SITE(22108)); Value PY_21233 = get(t34294, NM(524), SITE(22109)); Value world_21234 = get(t34294, NM(515), SITE(22110)); Value css12_21235 = get(t34294, NM(479), SITE(22111)); Value BLACK23_21236 = get(t34294, NM(1235), SITE(22112)); Value H7_21237 = get(world_21234, NM(42), SITE(22113)); Value Q6_21238 = ({ const Value t34295 = world_21234; ({ const Value t34296[] = {Value((num(add(a2_21226, b_21227)) / 2.0))}; invoke(t34295, NM(661), SITE(22114), t34296, uint32_t(1)); }); });
(void)({ const Value t34297 = c2_21231; invoke(t34297, NM(119), SITE(22115), nullptr, uint32_t(0)); });
{ double l_21239 = 1.0;
for (; ({ double t34299 = l_21239; less(Value(t34299), add(get(Q6_21238, NM(126), SITE(22116)), Value(0.5)), 0); }); (l_21239 = (l_21239 + 1.0))) {
(void)({ const Value t34300[] = {K2_21224, R6_21225, Value(({ double t34302 = G.OURS_289; (t34302 + ({ double t34301 = G.LANE_288; (t34301 * (l_21239 - 0.5)); })); })), Value(function(w2157, "", 1, {R6_21225, a2_21226, b_21227}, 2))}; call(G.path2_2560, undefined, t34300, uint32_t(4)); });
} }
(void)({ const Value t34304 = ({ const Value t34303[] = {BLACK23_21236, Value(0.28)}; call(css12_21235, undefined, t34303, uint32_t(2)); }); set(c2_21231, NM(289), t34304, SITE(22117)); t34304; });
(void)({ const double t34305 = 0.8; set(c2_21231, NM(290), Value(t34305), SITE(22118)); t34305; });
(void)({ const Value t34306 = c2_21231; invoke(t34306, NM(291), SITE(22119), nullptr, uint32_t(0)); });
if (less(calm2_21228, Value(0.03), 1)) {
{
(void)({ const Value t34307 = c2_21231; invoke(t34307, NM(119), SITE(22120), nullptr, uint32_t(0)); });
{ double X_21242 = (std::ceil((num(a2_21226) / 5.0)) * 5.0);
for (; less(Value(X_21242), b_21227, 2); (void)(X_21242 = (X_21242 + 5.0))) {
{
Value n3_21243 = ({ const Value t34309[] = {Value(X_21242)}; call(near14_21229, undefined, t34309, uint32_t(1)); }); Value e_21244 = ({ const Value t34310[] = {Value(X_21242)}; call(far8_21230, undefined, t34310, uint32_t(1)); }); Value y_21245 = ({ const Value t34311[] = {Value(X_21242)}; call(H7_21237, undefined, t34311, uint32_t(1)); });
(void)({ const Value t34312 = c2_21231; ({ const Value t34313[] = {({ const Value t34314[] = {Value(X_21242), n3_21243}; call(PX_21232, undefined, t34314, uint32_t(2)); }), ({ const Value t34315[] = {y_21245, n3_21243}; call(PY_21233, undefined, t34315, uint32_t(2)); })}; invoke(t34312, NM(326), SITE(22121), t34313, uint32_t(2)); }); });
(void)({ const Value t34316 = c2_21231; ({ const Value t34317[] = {({ const Value t34318[] = {Value(X_21242), e_21244}; call(PX_21232, undefined, t34318, uint32_t(2)); }), ({ const Value t34319[] = {y_21245, e_21244}; call(PY_21233, undefined, t34319, uint32_t(2)); })}; invoke(t34316, NM(276), SITE(22122), t34317, uint32_t(2)); }); });
}
} }
(void)({ const Value t34321 = ({ const Value t34320[] = {BLACK23_21236, Value((0.52 * num(calm2_21228)))}; call(css12_21235, undefined, t34320, uint32_t(2)); }); set(c2_21231, NM(289), t34321, SITE(22123)); t34321; });
(void)({ const double t34322 = 1.15; set(c2_21231, NM(290), Value(t34322), SITE(22124)); t34322; });
(void)({ const Value t34323 = c2_21231; invoke(t34323, NM(291), SITE(22125), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 84449
Value w2420(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39851 = c2_22187->v; invoke(t39851, NM(204), SITE(25332), nullptr, uint32_t(0)); });
}
// function 85859
Value w2513(const Call& c) { (void)c;   Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22189 = c.fn->held_()[4]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24226 = c[0]; 
return f2515(t_24226, X0_22323, X1_22324, PX_22223, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
}
// function 86891
Value w2716(const Call& c) { (void)c;   const Value x_25310 = c.fn->held_()[0]; const Value dir_25303 = c.fn->held_()[1]; const Value a2_25341 = c.fn->held_()[2]; const double lean6_25322 = num(c.fn->held_()[3]);  Value b_25342 = c[0]; 
return ({ Value t43879 = add(x_25310, Value((num(dir_25303) * num(a2_25341)))); add(t43879, Value((lean6_25322 * num(b_25342)))); });
}
// dim15 89959
Value f2781(Value v_25688, Value K2_25676, Value L5_25683) { 
return ({ const Value t44642 = K2_25676; ({ const Value t44643[] = {({ const Value t44644 = K2_25676; ({ const Value t44645[] = {({ const Value t44646 = K2_25676; ({ const Value t44647[] = {({ const Value t44648 = L5_25683; ({ const Value t44649[] = {v_25688}; invoke(t44648, NM(193), SITE(28338), t44649, uint32_t(1)); }); }), get(L5_25683, NM(104), SITE(28339)), Value(0.1)}; invoke(t44646, NM(480), SITE(28340), t44647, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25683, NM(65), SITE(28341)))))}; invoke(t44644, NM(480), SITE(28342), t44645, uint32_t(3)); }); })}; invoke(t44642, NM(479), SITE(28343), t44643, uint32_t(1)); }); });
}
Value w2781(const Call& c) { (void)c; const Value K2_25676 = c.fn->held_()[0]; const Value L5_25683 = c.fn->held_()[1]; return Value(f2781(c[0], K2_25676, L5_25683)); }
// function 91955
Value w2847(const Call& c) { (void)c;   const Value W9_26140 = c.fn->held_()[0]; const Value i0_26127 = c.fn->held_()[1]; const Value dx_26130 = c.fn->held_()[2]; const Value want_26133 = c.fn->held_()[3];  Value i_26142 = c[0]; 
return Value(less(({ const Value t45617 = W9_26140; ({ const Value t45618[] = {Value((num(add(i0_26127, i_26142)) * num(dx_26130))), want_26133}; invoke(t45617, NM(267), SITE(28913), t45618, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 100805
Value w3086(const Call& c) { (void)c;   const Value w_27822 = c.fn->held_()[0];  Value __27856 = c[0]; Value e_27857 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27822, Value(0.8))) * num(e_27857)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27822) * num(e_27857)) / 17.0)), Value(3.28)})});
}
// function 101842
Value w3149(const Call& c) { (void)c;   const Value c2_28328 = c.fn->held_()[0];  Value p_28360 = c[0]; Value i_28361 = c[1]; 
return ({ const Value t50283 = c2_28328; const Value t50284 = element(t50283, (truthy(i_28361) ? TX(257) : TX(258))); ({ const Value t50285[] = {element(p_28360, 0.0), Value((num(element(p_28360, 1.0)) - 0.5))}; call(t50284, t50283, t50285, uint32_t(2)); }); });
}
// bad 101895
Value f3157(Value X_28412, Value world_28395) { 
return ({ const Value t50396 = world_28395; ({ const Value t50397[] = {X_28412, Value(function(w3158, "", 1, {}, 2))}; invoke(t50396, NM(267), SITE(31794), t50397, uint32_t(2)); }); });
}
// open11 103808
Value f3191(double X_28740, Value world_28728, Value sd_28731, Value K2_28715, Value z_28716) { Globals& G = *now_; 
return ({ const Value t51242 = ({ const Value t51239 = ({ const Value t51236 = ({ const bool t51233 = (less(({ const Value t51228 = world_28728; ({ const Value t51229[] = {Value(X_28740), Value(function(w3192, "", 1, {}, 2))}; invoke(t51228, NM(267), SITE(32258), t51229, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51230[] = {sd_28731, Value(2321.0), Value((X_28740 / 700.0))}; call(G.noise_269, undefined, t51230, uint32_t(3)); }), Value((-0.42)), 1)); !t51233 ? Value(t51233) : ({ const Value t51231 = K2_28715; ({ const Value t51232[] = {Value(X_28740), Value(26.0)}; invoke(t51231, NM(530), SITE(32259), t51232, uint32_t(2)); }); }); }); !truthy(t51236) ? t51236 : Value(!truthy(({ const Value t51234 = get(K2_28715, NM(450), SITE(32260)); ({ const Value t51235[] = {Value(function(w3193, "", 1, {Value(X_28740)}, 2))}; invoke(t51234, NM(73), SITE(32261), t51235, uint32_t(1)); }); }))); }); !truthy(t51239) ? t51239 : Value(less(({ const Value t51237 = get(K2_28715, NM(104), SITE(32262)); ({ const Value t51238[] = {Value(X_28740), z_28716}; invoke(t51237, NM(137), SITE(32263), t51238, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51242) ? t51242 : Value(less(({ const Value t51240 = get(K2_28715, NM(104), SITE(32264)); ({ const Value t51241[] = {Value(X_28740), z_28716}; invoke(t51240, NM(531), SITE(32265), t51241, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// has 115460
Value w3400(const Call& c) { (void)c;   const Value free4_30742 = c.fn->held_()[0]; Box* S44_30708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30740 = c.fn->held_()[2]; const Value under13_30715 = c.fn->held_()[3];  Value o_30743 = c[0]; 
return ({ const bool t55764 = !!truthy(({ Value t55758; t55758 = ({ const Value t55759 = free4_30742; if (t55759.none()) goto L55757; ({ const Value t55760[] = {o_30743}; invoke(t55759, NM(84), SITE(34757), t55760, uint32_t(1)); }); }); L55757: t55758; })); t55764 ? Value(t55764) : ({ const bool t55763 = less(element(get(S44_30708->v, NM(171), SITE(34758)), k_30740), Value(0.97), 3); !t55763 ? Value(t55763) : ({ const Value t55761 = element(under13_30715, k_30740); ({ const Value t55762[] = {o_30743}; invoke(t55761, NM(84), SITE(34759), t55762, uint32_t(1)); }); }); }); });
}
// r4 117475
Value f3474(double i_31294, double sd_31283) { Globals& G = *now_; 
return ({ const Value t56798[] = {Value(sd_31283), Value(80.0), Value(i_31294)}; call(G.hash_268, undefined, t56798, uint32_t(3)); });
}
// function 117497
Value w3475(const Call& c) { (void)c;     Value v_31304 = c[0]; 
return Value((num(v_31304) * 0.55));
}
// function 117853
Value w3525(const Call& c) { (void)c;   const Value U2_31497 = c.fn->held_()[0]; const Value out10_31499 = c.fn->held_()[1]; const Value K2_31495 = c.fn->held_()[2]; const Value Q6_31496 = c.fn->held_()[3];  Value i_31500 = c[0]; Value r4_31501 = c[1]; 
double X_31502 = (num(add(i_31500, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57286 = U2_31497; ({ const Value t57287[] = {Value(X_31502), Value(56.0), Value(16.0)}; invoke(t57286, NM(446), SITE(35758), t57287, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57288[] = {Value(0.0)}; call(r4_31501, undefined, t57288, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57289 = out10_31499; ({ const Value t57290[] = {listed({Value(56.0), Value(function(w3526, "", 0, {U2_31497, Value(X_31502), r4_31501}, 2))})}; invoke(t57289, NM(2), SITE(35759), t57290, uint32_t(1)); }); });
} else {
if (less(({ const Value t57291[] = {Value(0.0)}; call(r4_31501, undefined, t57291, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57292 = out10_31499; ({ const Value t57293[] = {listed({Value(55.0), Value(function(w3527, "", 0, {r4_31501, K2_31495, Q6_31496, U2_31497, Value(X_31502), i_31500}, 2))})}; invoke(t57292, NM(2), SITE(35760), t57293, uint32_t(1)); }); });
} else {
(void)({ const Value t57294 = out10_31499; ({ const Value t57295[] = {listed({Value(55.0), Value(function(w3528, "", 0, {K2_31495, Q6_31496, U2_31497, Value(X_31502), i_31500}, 2))})}; invoke(t57294, NM(2), SITE(35761), t57295, uint32_t(1)); }); });
}
}
return undefined;
}
// function 119615
Value w3668(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32575 = c[0]; 
return ({ const Value t59713[] = {B14_32575, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32573->v), 6.0) + 6.0), 6.0))}; call(G.ROOF3_3798, undefined, t59713, uint32_t(4)); });
}
// W9 121209
Value f3748(double y_33180, double w0_33171, double w1_33172, Value h4_33173) { Globals& G = *now_; 
return ({ const Value t61057[] = {Value(w0_33171), Value(w1_33172), Value((y_33180 / num(h4_33173)))}; call(G.mix3_265, undefined, t61057, uint32_t(3)); });
}
// function 121736
Value w3758(const Call& c) { (void)c;   const double X_33238 = num(c.fn->held_()[0]); const double G23_33232 = num(c.fn->held_()[1]);  Value q2_33243 = c[0]; 
return Value(((equal(get(q2_33243, NM(83), SITE(38134)), TX(587)) && less(get(q2_33243, NM(522), SITE(38135)), Value(90.0), 0)) && (std::fabs(((X_33238 + (G23_33232 / 2.0)) - num(get(q2_33243, NM(103), SITE(38136))))) < 26.0)));
}
// till2 122778
Value f3787(Value i_33464, Value j_33465, double g_33466, Value here3_33446, Value H22_33444, Value Y_33431, Value x02_33428, Value SP_33430) { Globals& G = *now_; 
if (!less(element(here3_33446, j_33465), Value(0.5), 1)) {
return null;
}
double a2_33467 = ({ Value t61665 = element(H22_33444, i_33464); (num(t61665) - num(element(Y_33431, i_33464))); }); double b_33468 = ({ Value t61666 = element(H22_33444, j_33465); (num(t61666) - num(element(Y_33431, j_33465))); }); Value t_33469 = ({ const Value t61667[] = {Value(((a2_33467 - g_33466) / ({ const double t61668 = (a2_33467 - b_33468); truthy(t61668) ? t61668 : 1.0; })))}; call(G.clamp4_264, undefined, t61667, uint32_t(1)); });
return listed({add(x02_33428, Value((num(({ const Value t61669[] = {i_33464, j_33465, t_33469}; call(G.mix3_265, undefined, t61669, uint32_t(3)); })) * num(SP_33430)))), ({ const Value t61670[] = {element(Y_33431, i_33464), element(Y_33431, j_33465), t_33469}; call(G.mix3_265, undefined, t61670, uint32_t(3)); }), ({ const Value t61671[] = {element(H22_33444, i_33464), element(H22_33444, j_33465), t_33469}; call(G.mix3_265, undefined, t61671, uint32_t(3)); })});
}
// leg3 123300
Value f3834(double a2_33846, double b_33847, Value col_33848, double q2_33849, double lw_33842, Value P15_33837) { if (missing(q2_33849)) q2_33849 = lw_33842; 
Value l_33850 = listed({Value(array()), Value(array())});
{ double h4_33851 = a2_33846;
for (; (h4_33851 <= b_33847); (void)(h4_33851 = (h4_33851 + ((b_33847 - a2_33846) / 8.0)))) {
{
(void)({ const Value t62408 = element(l_33850, 0.0); ({ const Value t62409[] = {listed({Value((-num(f3833(h4_33851)))), Value(h4_33851)})}; invoke(t62408, NM(2), SITE(38903), t62409, uint32_t(1)); }); });
(void)({ const Value t62410 = element(l_33850, 1.0); ({ const Value t62411[] = {listed({f3833(h4_33851), Value(h4_33851)})}; invoke(t62410, NM(2), SITE(38904), t62411, uint32_t(1)); }); });
}
} }
(void)({ const Value t62412 = P15_33837; ({ const Value t62413[] = {l_33850, col_33848, Value(q2_33849)}; invoke(t62412, NM(210), SITE(38905), t62413, uint32_t(3)); }); });
return undefined;
}
// half6 123335
Value f3836(double h4_33877) { Globals& G = *now_; 
return ((h4_33877 < 300.0) ? ({ const Value t62486[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33877 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62486, uint32_t(3)); }) : ((h4_33877 < 497.0) ? ({ const Value t62487[] = {Value(15.0), Value(9.0), Value(((h4_33877 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62487, uint32_t(3)); }) : ({ const Value t62488[] = {Value(4.0), Value(1.6), Value(((h4_33877 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62488, uint32_t(3)); })));
}
// function 123579
Value w3862(const Call& c) { (void)c;     Value v_34066 = c[0]; 
return Value((num(v_34066) * 0.85));
}
// function 124410
Value w3952(const Call& c) { (void)c;   const double a2_34611 = num(c.fn->held_()[0]); const double w_34612 = num(c.fn->held_()[1]);  Value __34633 = c[0]; Value e_34634 = c[1]; 
return listed({listed({Value(((a2_34611 + 0.5) + ((num(e_34634) * w_34612) * 0.055))), Value(0.0)}), listed({Value(((a2_34611 + 0.62) + ((num(e_34634) * w_34612) * 0.055))), Value(1.0)})});
}
// function 124488
Value w3960(const Call& c) { (void)c;   const Value G23_34687 = c.fn->held_()[0];  Value __34690 = c[0]; Value e_34691 = c[1]; 
return listed({listed({Value(((num(e_34691) * num(G23_34687)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34691) * num(G23_34687)) / 8.0)), Value(1.2)})});
}
// cardealer 124930
Value f3988(Value K2_34934, Value i_34935, Value T6_34936) { Globals& G = *now_; 
Value P15_34937 = ({ const Value t65403[] = {K2_34934, T6_34936}; call(G.at10_4036, undefined, t65403, uint32_t(2)); }); const Value t65404 = K2_34934; needObject(t65404); Value L5_34938 = get(t65404, NM(207), SITE(40229)); Value f3_34939 = ({ const Value t65405[] = {K2_34934}; call(G.near6_3195, undefined, t65405, uint32_t(1)); }); Value s2_34940 = get(i_34935, NM(516), SITE(40230)); Value q2_34941 = ({ Value t65407 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65407, ({ const Value t65406[] = {s2_34940, Value(3.0)}; call(G.mod2_3982, undefined, t65406, uint32_t(2)); })); });
(void)({ const Value t65408 = P15_34937; ({ const Value t65409[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65410[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34939, undefined, t65410, uint32_t(1)); })}; invoke(t65408, NM(488), SITE(40231), t65409, uint32_t(5)); }); });
(void)({ const Value t65411 = P15_34937; ({ const Value t65412[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65413 = K2_34934; ({ const Value t65414[] = {({ const Value t65415 = K2_34934; ({ const Value t65416[] = {({ const Value t65417 = K2_34934; ({ const Value t65418[] = {({ const Value t65419 = L5_34938; ({ const Value t65420[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65419, NM(193), SITE(40232), t65420, uint32_t(1)); }); }), get(L5_34938, NM(506), SITE(40233)), Value(0.3)}; invoke(t65417, NM(480), SITE(40234), t65418, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65421[] = {K2_34934}; call(G.eve3_3928, undefined, t65421, uint32_t(1)); })))))}; invoke(t65415, NM(480), SITE(40235), t65416, uint32_t(3)); }); })}; invoke(t65413, NM(479), SITE(40236), t65414, uint32_t(1)); }); })}; invoke(t65411, NM(488), SITE(40237), t65412, uint32_t(5)); }); });
(void)({ const Value t65422 = P15_34937; ({ const Value t65423[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65424[] = {K2_34934, q2_34941, Value(0.8)}; call(G.lit6_3930, undefined, t65424, uint32_t(3)); })}; invoke(t65422, NM(488), SITE(40238), t65423, uint32_t(5)); }); });
(void)({ const Value t65425 = P15_34937; ({ const Value t65426[] = {TX(2529), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65427 = K2_34934; ({ const Value t65428[] = {G.WHITE25_3908, Value(0.97)}; invoke(t65427, NM(479), SITE(40239), t65428, uint32_t(2)); }); })}; invoke(t65425, NM(39), SITE(40240), t65426, uint32_t(5)); }); });
Value l_34942 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65429(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65429.next();) { Value a2_34943 = t65429.now();
(void)({ const Value t65430 = P15_34937; ({ const Value t65431[] = {listed({listed({listed({a2_34943, Value(0.0)}), listed({a2_34943, Value(7.0)})})}), ({ const Value t65432[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34939, undefined, t65432, uint32_t(1)); }), Value(1.4)}; invoke(t65430, NM(210), SITE(40241), t65431, uint32_t(3)); }); });
}
{ double e_34944 = 0.0;
for (; (e_34944 < 22.0); (e_34944 = (e_34944 + 1.0))) {
{
double u_34945 = (e_34944 / 21.0); Value x_34946 = ({ const Value t65434[] = {element(element(l_34942, 0.0), 0.0), element(element(l_34942, 1.0), 0.0), Value(u_34945)}; call(G.mix3_265, undefined, t65434, uint32_t(3)); }); double y_34947 = (6.9 - (0.8 * std::fabs(std::sin(((u_34945 * M_PI) * 2.0))))); double d_34948 = (0.14 * std::sin(({ double t65435 = (num(get(K2_34934, NM(507), SITE(40242))) * 3.0); (t65435 + e_34944); })));
(void)({ const Value t65436 = P15_34937; ({ const Value t65437[] = {listed({listed({Value((num(x_34946) - 0.3)), Value(y_34947)}), listed({add(x_34946, Value(0.3)), Value(y_34947)}), listed({add(x_34946, Value(d_34948)), Value((y_34947 - 0.7))})}), ({ const Value t65438[] = {({ Value t65439 = G.BAND_3915; element(t65439, Jmod(e_34944, 6.0)); })}; call(f3_34939, undefined, t65438, uint32_t(1)); }), Value(false)}; invoke(t65436, NM(487), SITE(40243), t65437, uint32_t(3)); }); });
}
} }
(void)({ const Value t65440[] = {K2_34934, i_34935, Value((-13.0)), Value(14.0), Value((num(get(i_34935, NM(522), SITE(40244))) - 0.6)), Value((num(get(i_34935, NM(522), SITE(40245))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4037, undefined, t65440, uint32_t(7)); });
{ double e_34949 = 0.0;
for (; (e_34949 < 4.0); (e_34949 = (e_34949 + 1.0))) {
{
(void)({ const Value t65442[] = {K2_34934, Value(({ double t65443 = (num(get(i_34935, NM(103), SITE(40246))) - 9.0); (t65443 + (e_34949 * 6.4)); })), Value((num(get(i_34935, NM(522), SITE(40247))) - 3.6)), ({ Value t65445 = listed({TX(2439), TX(2440), TX(137), TX(2442), TX(2530)}); element(t65445, ({ const Value t65444[] = {add(s2_34940, Value(e_34949)), Value(5.0)}; call(G.mod2_3982, undefined, t65444, uint32_t(2)); })); }), Value(1.0), add(s2_34940, Value((e_34949 * 3.0)))}; call(G.park3_4039, undefined, t65442, uint32_t(6)); });
}
} }
{ double e_34950 = 0.0;
for (; (e_34950 < 3.0); (e_34950 = (e_34950 + 1.0))) {
(void)({ double t65448 = (8.0 + (e_34950 * 1.4)); f3989(K2_34934, P15_34937, t65448, 3.0, q2_34941, ({ Value t65447 = listed({TX(2531), TX(2532), TX(2533)}); element(t65447, e_34950); }), undefined); });
} }
return undefined;
}
Value w3988(const Call& c) { (void)c;  return Value(f3988(c[0], c[1], c[2])); }
// function 130204
Value w4179(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36358 = c[0]; 
return ({ const Value t68263[] = {sc_36286, get(e_36358, NM(1204), SITE(42039))}; call(G.G__4234, undefined, t68263, uint32_t(2)); });
}
// grass4 130284
Value f4212(Value u_36479, Value sc_36433, Value d_36438, Value c2_36437) { Globals& G = *now_; 
return ({ const Value t68495 = sc_36433; ({ const Value t68496[] = {({ const Value t68497[] = {({ const Value t68498[] = {get(get(d_36438, NM(1204), SITE(42276)), NM(186), SITE(42277)), get(get(d_36438, NM(1204), SITE(42278)), NM(259), SITE(42279))}; call(G.dim6_4215, undefined, t68498, uint32_t(2)); }), ({ const Value t68499[] = {get(get(c2_36437, NM(1204), SITE(42280)), NM(186), SITE(42281)), get(get(c2_36437, NM(1204), SITE(42282)), NM(259), SITE(42283))}; call(G.dim6_4215, undefined, t68499, uint32_t(2)); }), u_36479}; call(G.mixc7_4214, undefined, t68497, uint32_t(3)); })}; invoke(t68495, NM(512), SITE(42284), t68496, uint32_t(1)); }); });
}
// r4 130490
Value f4234(Value e_36763, Value sd_36689, Box* i_36707, Box* j_36703, Value side8_36705) { Globals& G = *now_; 
return ({ const Value t68896[] = {sd_36689, add(Value(1650.0), e_36763), ({ double t68897 = (num(i_36707->v) * 128.0); add(Value(t68897), j_36703->v); }), side8_36705}; call(G.hash_268, undefined, t68896, uint32_t(4)); });
}
Value w4234(const Call& c) { (void)c; const Value sd_36689 = c.fn->held_()[0]; Box* i_36707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36705 = c.fn->held_()[3]; return Value(f4234(c[0], sd_36689, i_36707, j_36703, side8_36705)); }
// mantle 130543
Value w4238(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36779 = c[0]; Value out10_36780 = c[1]; Value S03_36781 = c[2]; Value S110_36782 = c[3]; Value all6_36783 = c[4]; const Value t68898 = c[5]; needObject(t68898); Value tun_36784 = get(t68898, NM(1797), SITE(42516)); Value bri_36785 = get(t68898, NM(1813), SITE(42517)); Value town2_36786 = get(t68898, NM(462), SITE(42518)); Value stops2_36787 = get(t68898, NM(1814), SITE(42519)); Value rl2_36788 = c[6]; 
Value w_36789 = get(sc_36779, NM(4), SITE(42520)); Value st6_36790 = get(sc_36779, NM(268), SITE(42521)); Value sd_36791 = get(w_36789, NM(516), SITE(42522)); Value land3_36792 = get(sc_36779, NM(104), SITE(42523)); Value keep4_36793 = ({ const Value t68907 = ({ const Value t68901 = ({ const Value t68900 = out10_36780; Value t68899 = get(t68900, NM(400), SITE(42524)); if (!truthy(t68899)) { t68899 = construct(global(NM(653), SITE(42526)), nullptr, uint32_t(0)); set(t68900, NM(400), t68899, SITE(42525)); } t68899; }); ({ const Value t68902[] = {S03_36781}; invoke(t68901, NM(75), SITE(42527), t68902, uint32_t(1)); }); }); truthy(t68907) ? t68907 : ({ const Value t68905 = ({ const Value t68903 = get(out10_36780, NM(400), SITE(42528)); ({ const Value t68904[] = {S03_36781, f4245(sc_36779, S03_36781, S110_36782)}; invoke(t68903, NM(76), SITE(42529), t68904, uint32_t(2)); }); }); ({ const Value t68906[] = {S03_36781}; invoke(t68905, NM(75), SITE(42530), t68906, uint32_t(1)); }); }); }); Value look7_36794 = ({ Value t68909 = (less(get(sc_36779, NM(559), SITE(42531)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t68909, ({ const Value t68908 = get(st6_36790, NM(1468), SITE(42532)); truthy(t68908) ? t68908 : TX(2); })); }); const Value t68912 = listOf(({ const Value t68910 = w_36789; ({ const Value t68911[] = {Value((num(add(S03_36781, S110_36782)) / 2.0))}; invoke(t68910, NM(658), SITE(42533), t68911, uint32_t(1)); }); })); Value ra_36795 = element(t68912, 0.0); Value rb_36796 = element(t68912, 1.0); Value rt_36797 = element(t68912, 2.0); bool hill2_36798 = (equal(get(get(w_36789, NM(104), SITE(42534)), NM(80), SITE(42535)), TX(527)) && !!truthy(get(({ Value t68913 = get(land3_36792, NM(619), SITE(42536)); element(t68913, (less(rt_36797, Value(0.5), 0) ? ra_36795 : rb_36796)); }), NM(1679), SITE(42537)))); Value kinds4_36799 = ({ Value t68914 = G.CROWNS_4256; element(t68914, (hill2_36798 ? TX(1293) : get(get(w_36789, NM(104), SITE(42538)), NM(80), SITE(42539)))); });
{ Box* j_36800 = box(Value(0.0)); double d_36801 = 5.0;
for (bool t68916 = false;; t68916 = true) { if (t68916) { j_36800 = box(j_36800->v); (j_36800->v = Value((num(j_36800->v) + 1.0)));
(void)(d_36801 = ({ double t68915 = d_36801; (t68915 + (5.4 + (d_36801 * 0.042))); }));
 } if (!(d_36801 < 185.0)) break;
for (Walk t68917(listed({Value((-1.0)), Value(1.0)})); t68917.next();) { Value side8_36802 = t68917.now();
{
double G23_36803 = (5.6 + (d_36801 * 0.038));
{ Box* i_36804 = box(Value(std::ceil((num(S03_36781) / G23_36803))));
for (bool t68918 = false;; t68918 = true) { if (t68918) { i_36804 = box(i_36804->v); (i_36804->v = Value((num(i_36804->v) + 1.0)));
 } if (!less(Value((num(i_36804->v) * G23_36803)), S110_36782, 0)) break;
{
if (less(({ const Value t68919 = get(out10_36780, NM(1810), SITE(42540)); truthy(t68919) ? t68919 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36805 = Value(function(w4239, "r4", 1, {sd_36791, Value(reinterpret_cast<uint64_t>(i_36804), 0), Value(reinterpret_cast<uint64_t>(j_36800), 0), side8_36802}, 2)); double X_36806 = ({ double t68921 = (num(S110_36782) - 0.01); Jmin(t68921, (num(({ Value t68920 = i_36804->v; add(t68920, Value((0.9 * num(f4239(Value(0.0), sd_36791, i_36804, j_36800, side8_36802))))); })) * G23_36803)); });
if (truthy(({ const Value t68931 = ({ const Value t68927 = ({ const Value t68922 = tun_36784; ({ const Value t68923[] = {Value(function(w4240, "", 1, {Value(X_36806)}, 2))}; invoke(t68922, NM(73), SITE(42541), t68923, uint32_t(1)); }); }); truthy(t68927) ? t68927 : ({ const bool t68926 = less(side8_36802, Value(0.0), 1); !t68926 ? Value(t68926) : ({ const Value t68924 = stops2_36787; ({ const Value t68925[] = {Value(function(w4241, "", 1, {Value(X_36806)}, 2))}; invoke(t68924, NM(73), SITE(42542), t68925, uint32_t(1)); }); }); }); }); truthy(t68931) ? t68931 : ({ const bool t68930 = (d_36801 < 60.0); !t68930 ? Value(t68930) : ({ const Value t68928 = town2_36786; ({ const Value t68929[] = {Value(function(w4242, "", 1, {Value(X_36806)}, 2))}; invoke(t68928, NM(73), SITE(42543), t68929, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36807 = ({ const Value t68932 = sc_36779; ({ const Value t68933[] = {Value(X_36806), out10_36780}; invoke(t68932, NM(178), SITE(42544), t68933, uint32_t(2)); }); }); double D11_36808 = ({ double t68934 = d_36801; (t68934 * (1.0 + (0.1 * (num(f4239(Value(1.0), sd_36791, i_36804, j_36800, side8_36802)) - 0.5)))); }); Value o_36809 = add((less(side8_36802, Value(0.0), 0) ? get(p_36807, NM(768), SITE(42545)) : get(p_36807, NM(774), SITE(42546))), Value(D11_36808)); Value z_36810 = ({ const Value t68935 = sc_36779; ({ const Value t68936[] = {p_36807, Value((num(side8_36802) * num(o_36809)))}; invoke(t68935, NM(776), SITE(42547), t68936, uint32_t(2)); }); }); Value h4_36811 = ({ const Value t68937 = sc_36779; ({ const Value t68938[] = {p_36807, side8_36802, o_36809, Value(X_36806)}; invoke(t68937, NM(775), SITE(42548), t68938, uint32_t(4)); }); }); double hx7_36812 = (num(({ const Value t68939 = sc_36779; ({ const Value t68940[] = {({ const Value t68941 = sc_36779; ({ const Value t68942[] = {Value((X_36806 + 3.0)), out10_36780}; invoke(t68941, NM(178), SITE(42549), t68942, uint32_t(2)); }); }), side8_36802, o_36809, Value((X_36806 + 3.0))}; invoke(t68939, NM(775), SITE(42550), t68940, uint32_t(4)); }); })) - num(h4_36811)); double hd_36813 = (num(({ const Value t68943 = sc_36779; ({ const Value t68944[] = {p_36807, side8_36802, add(o_36809, Value(3.0)), Value(X_36806)}; invoke(t68943, NM(775), SITE(42551), t68944, uint32_t(4)); }); })) - num(h4_36811)); double steep3_36814 = (Jhypot(hx7_36812, hd_36813) / 3.0);
if (truthy(({ const bool t68946 = ((steep3_36814 < 0.32) || (steep3_36814 > 2.4)); t68946 ? Value(t68946) : ({ const Value t68945[] = {keep4_36793, Value(X_36806), Value(D11_36808), side8_36802}; call(G.held3_4266, undefined, t68945, uint32_t(4)); }); }))) {
continue;
}
double k_36815 = f4059(sc_36779, Value(X_36806), z_36810, Value(D11_36808), Value(steep3_36814));
if (((k_36815 < 0.3) || ({ Value t68954 = f4239(Value(2.0), sd_36791, i_36804, j_36800, side8_36802); less(t68954, Value(({ double t68953 = ({ double t68950 = (0.94 * num(({ const Value t68947[] = {Value(k_36815), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68947, uint32_t(3)); }))); (t68950 * num((hill2_36798 ? ({ const Value t68948[] = {Value(0.62), Value(0.16), ({ const Value t68949[] = {Value(steep3_36814), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68949, uint32_t(3)); })}; call(G.mix3_265, undefined, t68948, uint32_t(3)); }) : Value(1.0)))); }); (t68953 * num(({ const Value t68951 = land3_36792; ({ const Value t68952[] = {Value(X_36806), z_36810}; invoke(t68951, NM(137), SITE(42552), t68952, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68959 = less(({ const Value t68955 = land3_36792; ({ const Value t68956[] = {Value(X_36806), Value(((less(side8_36802, Value(0.0), 0) ? 36.0 : 49.0) + D11_36808)), side8_36802}; invoke(t68955, NM(531), SITE(42553), t68956, uint32_t(3)); }); }), Value(1.4), 1); !t68959 ? Value(t68959) : ({ const Value t68957 = bri_36785; ({ const Value t68958[] = {Value(function(w4243, "", 1, {Value(X_36806)}, 2))}; invoke(t68957, NM(73), SITE(42554), t68958, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68969 = ({ const bool t68966 = !equal(({ const Value t68960 = sc_36779; ({ const Value t68961[] = {Value(X_36806), z_36810, h4_36811}; invoke(t68960, NM(777), SITE(42555), t68961, uint32_t(3)); }); }), null); t68966 ? Value(t68966) : ({ const Value t68965 = ({ const bool t68962 = less(side8_36802, Value(0.0), 0); !t68962 ? Value(t68962) : lengthOf(rl2_36788, SITE(42556)); }); !truthy(t68965) ? t68965 : Value(less(({ const Value t68963 = get(sc_36779, NM(342), SITE(42557)); ({ const Value t68964[] = {rl2_36788, Value(X_36806), add(Value(30.0), o_36809)}; invoke(t68963, NM(478), SITE(42558), t68964, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68969) ? t68969 : get(({ const Value t68967 = sc_36779; ({ const Value t68968[] = {Value(X_36806), z_36810, h4_36811, side8_36802}; invoke(t68967, NM(1792), SITE(42559), t68968, uint32_t(4)); }); }), NM(514), SITE(42560)); }))) {
continue;
}
double up6_36816 = (4.0 / steep3_36814); double uX_36817 = (X_36806 + (up6_36816 * hx7_36812)); bool deep4_36818 = (less(j_36800->v, Value(1.0), 1) && ({ Value t68975 = ({ const Value t68970 = sc_36779; ({ const Value t68971[] = {({ const Value t68972 = sc_36779; ({ const Value t68973[] = {Value(uX_36817), out10_36780}; invoke(t68972, NM(178), SITE(42561), t68973, uint32_t(2)); }); }), side8_36802, Value(({ double t68974 = (num(o_36809) - D11_36808); Jmax(t68974, num(add(o_36809, Value((up6_36816 * hd_36813))))); })), Value(uX_36817)}; invoke(t68970, NM(775), SITE(42562), t68971, uint32_t(4)); }); }); less(t68975, add(h4_36811, Value(2.5)), 1); })); Value kind3_36819 = ({ const Value t68976[] = {sc_36779, Value(X_36806), z_36810, f4239(Value(12.0), sd_36791, i_36804, j_36800, side8_36802), kinds4_36799}; call(G.kindAt2_4265, undefined, t68976, uint32_t(5)); }); Value at19_36820 = ({ const Value t68977[] = {Value(D11_36808), Value((num(get(p_36807, NM(552), SITE(42563))) - num(h4_36811)))}; call(G.stood_4263, undefined, t68977, uint32_t(2)); }); Value name_36821 = ({ const Value t68978[] = {kind3_36819, at19_36820, ({ Value t68979 = G.LOW8_4259; element(t68979, (hill2_36798 ? TX(1293) : get(get(w_36789, NM(104), SITE(42564)), NM(80), SITE(42565)))); }), Value(D11_36808), Value((num(get(p_36807, NM(552), SITE(42566))) - num(h4_36811)))}; call(G.young_4264, undefined, t68978, uint32_t(5)); });
{ Box* m3_36827 = box(Value(0.0));
for (bool t68980 = false;; t68980 = true) { if (t68980) { m3_36827 = box(m3_36827->v); (m3_36827->v = Value((num(m3_36827->v) + 1.0)));
 } if (!({ Value t68981 = m3_36827->v; less(t68981, Value(((less(at19_36820, Value(28.0), 0) && less(j_36800->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36828 = (truthy(m3_36827->v) ? ({ const Value t68982[] = {Value((X_36806 + (((num(f4239(add(Value(20.0), m3_36827->v), sd_36791, i_36804, j_36800, side8_36802)) - 0.5) * 1.7) * G23_36803))), S03_36781, Value((num(S110_36782) - 0.01))}; call(G.clamp4_264, undefined, t68982, uint32_t(3)); }) : Value(X_36806)); Value o2_36829 = (truthy(m3_36827->v) ? Value(({ double t68983 = ((num(o_36809) - D11_36808) + 3.6); Jmax(t68983, num(add(o_36809, Value((((num(f4239(add(Value(24.0), m3_36827->v), sd_36791, i_36804, j_36800, side8_36802)) - 0.5) * 1.5) * G23_36803))))); })) : o_36809); Value p2_36830 = (truthy(m3_36827->v) ? ({ const Value t68984 = sc_36779; ({ const Value t68985[] = {X2_36828, out10_36780}; invoke(t68984, NM(178), SITE(42567), t68985, uint32_t(2)); }); }) : p_36807); Value h22_36831 = ({ const Value t68986 = sc_36779; ({ const Value t68987[] = {p2_36830, side8_36802, o2_36829, X2_36828}; invoke(t68986, NM(1812), SITE(42568), t68987, uint32_t(4)); }); });
if (equal(h22_36831, null)) {
continue;
}
if (truthy(({ const Value t68995 = m3_36827->v; !truthy(t68995) ? t68995 : ({ const Value t68994 = ({ const Value t68989 = ({ const Value t68988[] = {keep4_36793, X2_36828, Value(((num(o2_36829) - num(o_36809)) + D11_36808)), side8_36802}; call(G.held3_4266, undefined, t68988, uint32_t(4)); }); truthy(t68989) ? t68989 : Value((std::fabs((num(h22_36831) - num(h4_36811))) > 9.0)); }); truthy(t68994) ? t68994 : Value(!equal(({ const Value t68990 = sc_36779; ({ const Value t68991[] = {X2_36828, ({ const Value t68992 = sc_36779; ({ const Value t68993[] = {p2_36830, Value((num(side8_36802) * num(o2_36829)))}; invoke(t68992, NM(776), SITE(42569), t68993, uint32_t(2)); }); }), h22_36831}; invoke(t68990, NM(777), SITE(42570), t68991, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t69000 = (less(at19_36820, Value(12.0), 0) ? (1.3 + (1.3 * num(f4239(add(Value(5.0), m3_36827->v), sd_36791, i_36804, j_36800, side8_36802)))) : ({ Value t68997 = ({ const Value t68996[] = {name_36821, f4239(add(Value(5.0), m3_36827->v), sd_36791, i_36804, j_36800, side8_36802), Value(steep3_36814), at19_36820}; call(G.grown4_4261, undefined, t68996, uint32_t(4)); }); (num(t68997) * (truthy(m3_36827->v) ? 0.8 : 1.0)); })); Value t69001 = ({ const Value t68998[] = {name_36821, at19_36820}; call(G.below3_4262, undefined, t68998, uint32_t(2)); }); Value t69002 = (truthy(m3_36827->v) ? Value(function(w4244, "", 1, {r4_36805, Value(reinterpret_cast<uint64_t>(m3_36827), 0), sd_36791, Value(reinterpret_cast<uint64_t>(i_36804), 0), Value(reinterpret_cast<uint64_t>(j_36800), 0), side8_36802}, 2)) : r4_36805); Value t69003 = ({ Value t68999 = i_36804->v; add(t68999, m3_36827->v); }); f4249(out10_36780, all6_36783, st6_36790, p2_36830, side8_36802, o2_36829, X2_36828, h22_36831, hx7_36812, hd_36813, name_36821, Value(t69000), t69001, t69002, num(t69003), look7_36794, Value(0.0), Value((deep4_36818 || less(m3_36827->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 130569
Value w4248(const Call& c) { (void)c;     Value q2_36843 = c[0]; 
return Value(less(element(q2_36843, 1.0), Value(190.0), 0));
}
// function 130641
Value w4269(const Call& c) { (void)c;   const double X_37007 = num(c.fn->held_()[0]); const Value D11_37009 = c.fn->held_()[1];  Value q2_37024 = c[0]; 
return Value((((X_37007 > (num(get(q2_37024, NM(103), SITE(42791))) - 5.0)) && less(Value(X_37007), add(get(q2_37024, NM(101), SITE(42792)), Value(5.0)), 0)) && less(D11_37009, Value(30.0), 0)));
}
// r4 130693
Value f4282(Value e_37096, Value b_37079, Box* j_37081, Value bank7_37083, Box* m3_37084, Value side8_37080) { Globals& G = *now_; 
return ({ const Value t69423[] = {Value(double(i32(num(get(b_37079, NM(103), SITE(42869)))) | i32(0.0))), add(Value(1800.0), e_37096), ({ Value t69424 = add(Value((num(j_37081->v) * 8.0)), bank7_37083); add(t69424, Value((2.0 * num(m3_37084->v)))); }), side8_37080}; call(G.hash_268, undefined, t69423, uint32_t(4)); });
}
// function 131406
Value w4354(const Call& c) { (void)c;   const Value a2_37624 = c.fn->held_()[0]; const Value dock_37621 = c.fn->held_()[1]; const double o_37645 = num(c.fn->held_()[2]);  const Value t70306 = listOf(c[0]); Value x_37647 = element(t70306, 0.0); Value y_37648 = element(t70306, 1.0); 
return ({ const Value t70307[] = {add(dock_37621, x_37647), Value(o_37645), y_37648}; call(a2_37624, undefined, t70307, uint32_t(3)); });
}
// block8 132321
double f4398(double s2_38050, Value t_38002, Value K2_38006) { 
return std::floor(({ double t71388 = (s2_38050 - num(get(t_38002, NM(103), SITE(44006)))); (t71388 / num(get(K2_38006, NM(520), SITE(44007)))); }));
}
// M7 132511
double f4420(Value f3_38247, Value w_38003) { Globals& G = *now_; 
Value x_38248 = ({ const Value t71429 = w_38003; ({ const Value t71430[] = {get(f3_38247, NM(103), SITE(44032))}; invoke(t71429, NM(661), SITE(44033), t71430, uint32_t(1)); }); });
return ((-({ double t71432 = ({ double t71431 = G.LANE_288; (t71431 * num(get(x_38248, NM(126), SITE(44034)))); }); (t71432 + (num(get(x_38248, NM(1430), SITE(44035))) / 2.0)); })) + 1.85);
}
// y 132794
double f4442(double t_38463, Value a2_38455, Value b_38456) { 
return (num(({ Value t71583 = element(a2_38455, 1.0); add(t71583, Value((({ Value t71582 = element(b_38456, 1.0); (num(t71582) - num(element(a2_38455, 1.0))); }) * t_38463))); })) - (0.08 * std::sin((t_38463 * M_PI))));
}
// function 134893
Value w4464(const Call& c) { (void)c;   const Value out10_38556 = c.fn->held_()[0];  Value i_38607 = c[0]; Value X_38608 = c[1]; Value h4_38609 = c[2]; 
(void)({ const Value t71934 = out10_38556; ({ const Value t71935[] = {made(SHAPE(683), {listed({listed({X_38608, Value((-2.7))}), listed({add(X_38608, Value(0.6)), Value((-2.7))}), listed({add(X_38608, Value(0.6)), Value((-2.35))}), listed({X_38608, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71934, NM(2), SITE(44248), t71935, uint32_t(1)); }); });
return undefined;
}
// from4 138259
Value f4704(Value q2_40174, double y_40175, Value o_40176) { Globals& G = *now_; 
return (truthy(get(q2_40174, NM(302), SITE(46199))) ? get(get(q2_40174, NM(302), SITE(46187)), NM(129), SITE(46188)) : Value(({ double t74573 = ({ Value t74572 = (equal(get(get(q2_40174, NM(103), SITE(46191)), NM(83), SITE(46192)), TX(1085)) ? Value(1000000000.0) : get(get(q2_40174, NM(103), SITE(46189)), NM(129), SITE(46190))); Jmin(num(t74572), num(({ const Value t74570[] = {get(q2_40174, NM(103), SITE(46193)), ({ const Value t74571[] = {Value(y_40175), element(get(q2_40174, NM(7), SITE(46194)), 1.0), element(get(q2_40174, NM(7), SITE(46195)), 3.0)}; call(G.clamp4_264, undefined, t74571, uint32_t(3)); })}; call(G.lean2_4524, undefined, t74570, uint32_t(2)); }))); }); (t74573 - (truthy(get(o_40176, NM(103), SITE(46198))) ? 0.0 : (truthy(get(get(q2_40174, NM(103), SITE(46196)), NM(491), SITE(46197))) ? 1.5 : 0.2))); })));
}
// function 140006
Value w4847(const Call& c) { (void)c;   const double h4_41046 = num(c.fn->held_()[0]); const Value q2_41045 = c.fn->held_()[1]; const Value out10_40974 = c.fn->held_()[2]; const Value cache2_40979 = c.fn->held_()[3]; const Value sc_40972 = c.fn->held_()[4]; const Value S03_40976 = c.fn->held_()[5];  const Value t76334 = listOf(c[0]); Value X_41047 = element(t76334, 0.0); Value o_41048 = element(t76334, 1.0); Value i_41049 = c[1]; 
return f4855(X_41047, o_41048, add(Value(h4_41046), ({ const Value t76338 = ({ Value t76336; t76336 = ({ const Value t76337 = get(q2_41045, NM(8), SITE(47434)); if (t76337.none()) goto L76335; element(t76337, i_41049); }); L76335: t76336; }); truthy(t76338) ? t76338 : Value(0.0); })), out10_40974, cache2_40979, sc_40972, S03_40976);
}
// slab4 139878
Value f4860(Value X0_41110, Value X1_41111, double o0_41112, Value o1_41113, Value y_41114, Value c2_41115, double k_41116, Value L5_40973, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { if (missing(k_41116)) k_41116 = 3.0; 
return ({ const Value t76392 = L5_40973; ({ const Value t76393[] = {f4855(X0_41110, Value(o0_41112), y_41114, out10_40974, cache2_40979, sc_40972, S03_40976), f4855(X0_41110, o1_41113, y_41114, out10_40974, cache2_40979, sc_40972, S03_40976), f4855(X1_41111, o1_41113, y_41114, out10_40974, cache2_40979, sc_40972, S03_40976), f4855(X1_41111, Value(o0_41112), y_41114, out10_40974, cache2_40979, sc_40972, S03_40976), c2_41115, Value(k_41116)}; invoke(t76392, NM(767), SITE(47453), t76393, uint32_t(6)); }); });
}
// function 140979
Value w4999(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_42080 = c.fn->held_()[0]; const Value k_42089 = c.fn->held_()[1];  Value q2_42096 = c[0]; Value e_42097 = c[1]; 
return ({ Value t77744 = ({ const Value t77743[] = {element(mid6_42080, e_42097), q2_42096, k_42089}; call(G.mix3_265, undefined, t77743, uint32_t(3)); }); add(t77744, Value((equal(e_42097, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 144175
Value w5023(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42205 = c.fn->held_()[0]; const double k_42208 = num(c.fn->held_()[1]);  Value e_42212 = c[0]; Value j_42213 = c[1]; 
return ({ const Value t77831[] = {e_42212, element(get(r4_42205, NM(126), SITE(48388)), j_42213), Value(k_42208)}; call(G.mix3_265, undefined, t77831, uint32_t(3)); });
}
// function 144400
Value w5064(const Call& c) { (void)c;   const Value n4_42471 = c.fn->held_()[0]; const Value K2_42444 = c.fn->held_()[1]; const double back6_42446 = num(c.fn->held_()[2]);  Value w_42472 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78201 = (truthy(n4_42471) ? element(get(element(get(K2_42444, NM(815), SITE(48636)), 0.0), NM(418), SITE(48637)), 0.0) : Value(0.0)); add(t78201, element(w_42472, 0.0)); })) * 100.0) - back6_42446)), Value((num(element(w_42472, 1.0)) * 100.0))});
}
// hub2 144839
Value f5140(double z_42910, double y_42911, Value open11_42834) { 
return ({ const Value t79483 = open11_42834; ({ const Value t79484[] = {Value(function(w5141, "", 1, {Value(z_42910), Value(y_42911)}, 2))}; invoke(t79483, NM(208), SITE(49359), t79484, uint32_t(1)); }); });
}
// m4 145246
Value f5231(Value p_43444, Value s2_43439) { 
return listed({Value((num(s2_43439) * num(element(p_43444, 0.0)))), element(p_43444, 1.0), element(p_43444, 2.0)});
}
Value w5231(const Call& c) { (void)c; const Value s2_43439 = c.fn->held_()[0]; return Value(f5231(c[0], s2_43439)); }
// wall5 157104
Value f5449(Value o_44954, Value track3_44955, Value damage_44956, double round14_44957) { Globals& G = *now_; 
if (!truthy(track3_44955)) {
return undefined;
}
double x_44958 = ({ Value t82675 = get(o_44954, NM(103), SITE(51429)); (num(t82675) - num(get(track3_44955, NM(461), SITE(51430)))); }); Value k_44959 = ({ const Value t82676 = track3_44955; ({ const Value t82677[] = {Value(x_44958)}; invoke(t82676, NM(152), SITE(51431), t82677, uint32_t(1)); }); }); Value h4_44960 = ({ const Value t82678[] = {o_44954}; call(G.halfWide_5220, undefined, t82678, uint32_t(1)); });
(void)({ const Value t82679 = add(element(get(track3_44955, NM(2049), SITE(51432)), k_44959), h4_44960); set(o_44954, NM(2047), t82679, SITE(51433)); t82679; });
(void)({ const double t82680 = (num(element(get(track3_44955, NM(2050), SITE(51434)), k_44959)) - num(h4_44960)); set(o_44954, NM(2046), Value(t82680), SITE(51435)); t82680; });
if (truthy(get(o_44954, NM(1077), SITE(51436)))) {
return undefined;
}
bool low9_44961 = ({ Value t82681 = get(o_44954, NM(8), SITE(51437)); less(t82681, get(o_44954, NM(2047), SITE(51438)), 0); }); bool high4_44962 = ({ Value t82682 = get(o_44954, NM(8), SITE(51439)); less(t82682, get(o_44954, NM(2046), SITE(51440)), 1); });
if ((!low9_44961 && !high4_44962)) {
return undefined;
}
(void)({ const Value t82683 = (low9_44961 ? get(o_44954, NM(2047), SITE(51441)) : get(o_44954, NM(2046), SITE(51442))); set(o_44954, NM(8), t82683, SITE(51443)); t82683; });
Value u_44963 = (low9_44961 ? Value((-num(get(o_44954, NM(866), SITE(51444))))) : get(o_44954, NM(866), SITE(51445)));
if ((less(u_44963, Value(0.0), 1) && !truthy(round14_44957))) {
{
if (less(u_44963, Value(G.FREE2_5227), 3)) {
(void)f5441(o_44954, G.WALL6_5223, u_44963, damage_44956);
}
(void)({ const double t82686 = Jmax(0.0, ({ Value t82685 = get(o_44954, NM(296), SITE(51446)); (num(t82685) - ({ Value t82684 = get(o_44954, NM(296), SITE(51447)); Jmin(num(t82684), (0.5 * num(u_44963))); })); })); set(o_44954, NM(296), Value(t82686), SITE(51448)); t82686; });
(void)({ const double t82687 = ((low9_44961 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44963)))); set(o_44954, NM(866), Value(t82687), SITE(51449)); t82687; });
}
} else {
if (less(u_44963, Value(0.0), 1)) {
(void)({ const double t82688 = 0.0; set(o_44954, NM(866), Value(t82688), SITE(51450)); t82688; });
}
}
return undefined;
}
// bend3 165188
Value f5478(Value h4_45237, Value s2_45238, double v_45239, Value was_45240) { Globals& G = *now_; 
Value c2_45241 = get(h4_45237, NM(1831), SITE(51868)); double g_45242 = std::sqrt(num(({ const Value t83254 = get(h4_45237, NM(183), SITE(51869)); truthy(t83254) ? t83254 : Value(1.0); })));
if ((!truthy(({ Value t83256; t83256 = ({ const Value t83257 = c2_45241; if (t83257.none()) goto L83255; get(t83257, NM(81), SITE(51870)); }); L83255: t83256; })) || looseEqual(s2_45238, null))) {
return null;
}
Box* m3_45244 = box(null); Value here3_45245 = null;
{ double d_45249 = 0.0; double k_45250 = 0.0;
for (; ({ double t83260 = d_45249; (t83260 <= G.LOOK8_5482); }); (void)(d_45249 = ({ double t83258 = d_45249; (t83258 + G.STEP15_5483); }))) {
{
Value q2_45251 = ({ const Value t83261 = c2_45241; ({ const Value t83262[] = {add(s2_45238, Value(d_45249))}; invoke(t83261, NM(81), SITE(51871), t83262, uint32_t(1)); }); }); double w_45252 = f5479(q2_45251, h4_45237, g_45242);
(void)({ Value t83263 = here3_45245; if (t83263.none()) { t83263 = Value(w_45252); here3_45245 = t83263; } t83263; });
if (less(get(q2_45251, NM(12), SITE(51872)), Value(0.0), 0)) {
break;
}
if (((w_45252 < G.EASY_5481) && (!truthy(m3_45244->v) || (w_45252 < (num(get(m3_45244->v, NM(296), SITE(51873))) * 0.97))))) {
(void)(m3_45244->v = made(SHAPE(810), {Value(d_45249), Value(w_45252), Value((less(get(q2_45251, NM(722), SITE(51874)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45251, NM(2074), SITE(51875))}));
} else {
if (truthy(({ const Value t83265 = m3_45244->v; !truthy(t83265) ? t83265 : Value(({ double t83264 = d_45249; less(Value(t83264), add(get(m3_45244->v, NM(473), SITE(51876)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t83269 = ({ const double t83266 = k_45250; k_45250 = (t83266 + 1.0); t83266; }); truthy(t83269) ? Value(t83269) : Value(({ Value t83268 = here3_45245; less(t83268, Value(({ double t83267 = G.EASY_5481; Jmin(t83267, (num(get(m3_45244->v, NM(296), SITE(51877))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t83270 = d_45249; (t83270 < G.LOOK8_5482); }) && ({ double t83273 = f5479(({ const Value t83271 = c2_45241; ({ const Value t83272[] = {add(s2_45238, Value(d_45249))}; invoke(t83271, NM(81), SITE(51878), t83272, uint32_t(1)); }); }), h4_45237, g_45242); (t83273 < G.EASY_5481); }))) {
(void)(d_45249 = ({ double t83274 = d_45249; (t83274 + G.STEP15_5483); }));
}
(void)(m3_45244->v = null);
}
}
}
}
} }
if (!truthy(m3_45244->v)) {
return null;
}
Value room9_45246 = get(m3_45244->v, NM(473), SITE(51879)); double hard_45247 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t83283 = ({ const Value t83275 = get(h4_45237, NM(1159), SITE(51880)); truthy(t83275) ? t83275 : Value(9.0); }); add(t83283, Value((9.8 * ({ Value t83282 = ({ const Value t83278 = get(({ const Value t83276 = c2_45241; ({ const Value t83277[] = {s2_45238}; invoke(t83276, NM(81), SITE(51881), t83277, uint32_t(1)); }); }), NM(648), SITE(51882)); truthy(t83278) ? t83278 : Value(0.0); }); Jmin(Jmin(0.0, num(t83282)), num(({ const Value t83281 = get(({ const Value t83279 = c2_45241; ({ const Value t83280[] = {add(s2_45238, get(m3_45244->v, NM(473), SITE(51883)))}; invoke(t83279, NM(81), SITE(51884), t83280, uint32_t(1)); }); }), NM(648), SITE(51885)); truthy(t83281) ? t83281 : Value(0.0); }))); })))); })))));
return ({ Obj* t83284 = object(4); copyInto(t83284, m3_45244->v); t83284->put(NM(473), room9_45246); t83284->put(NM(2076), element(({ const Value t83285 = G.SHARP5_5484; ({ const Value t83286[] = {Value(function(w5480, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45244), 0)}, 2))}; invoke(t83285, NM(208), SITE(51886), t83286, uint32_t(1)); }); }), 1.0)); t83284->put(NM(765), Value(((v_45239 > (num(get(m3_45244->v, NM(296), SITE(51887))) * 1.04)) && ({ double t83289 = ((v_45239 * v_45239) - ({ Value t83287 = get(m3_45244->v, NM(296), SITE(51888)); (num(t83287) * num(get(m3_45244->v, NM(296), SITE(51889)))); })); (t83289 > ({ double t83288 = (2.0 * (truthy(was_45240) ? ((hard_45247 * 2.0) / 3.0) : hard_45247)); (t83288 * Jmax(1.0, (num(room9_45246) - (v_45239 * 0.8)))); })); })))); Value{t83284}; });
}
// course 165443
Value f5506(Value x_45398, Value box11_45399, Value h4_45400, Value world_45401, Value air_45402) { Globals& G = *now_; 
Value c2_45403 = get(h4_45400, NM(1831), SITE(52099)); Value L5_45404 = f5505(h4_45400, world_45401); double n3_45405 = (num(lengthOf(L5_45404, SITE(52100))) - 1.0); Value l_45406 = ({ Value t83520 = get(box11_45399, NM(7), SITE(52101)); add(t83520, Value((truthy(({ const Value t83519 = air_45402; !truthy(t83519) ? t83519 : Value(less(get(box11_45399, NM(4), SITE(52102)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45407 = (num(({ Value t83521 = get(box11_45399, NM(7), SITE(52103)); add(t83521, get(box11_45399, NM(4), SITE(52104))); })) - 16.0); bool slim4_45408 = less(get(box11_45399, NM(140), SITE(52105)), Value(34.0), 0); double base11_45409 = (num(({ Value t83522 = get(box11_45399, NM(8), SITE(52106)); add(t83522, get(box11_45399, NM(140), SITE(52107))); })) - (slim4_45408 ? 7.0 : 16.0)); double lo_45410 = num(({ const Value t83523 = global(NM(14), SITE(52108)); ({ Arr* t83524 = array(1); spread(t83524, L5_45404); const Value t83524r = invoke(t83523, NM(134), SITE(52109), t83524->a, uint32_t(t83524->n)); keep(t83524); t83524r; }); })); double hi_45411 = num(({ const Value t83525 = global(NM(14), SITE(52110)); ({ Arr* t83526 = array(1); spread(t83526, L5_45404); const Value t83526r = invoke(t83525, NM(130), SITE(52111), t83526->a, uint32_t(t83526->n)); keep(t83526); t83526r; }); })); double T6_45412 = Jmax(4.0, (num(get(box11_45399, NM(140), SITE(52112))) - (slim4_45408 ? 18.0 : 39.0))); double span7_45413 = Jmax(40.0, (hi_45411 - lo_45410));
Value me_45418 = ({ const Value t83527[] = {get(h4_45400, NM(81), SITE(52113)), get(c2_45403, NM(103), SITE(52114)), ({ Value t83528 = get(c2_45403, NM(103), SITE(52115)); add(t83528, get(c2_45403, NM(85), SITE(52116))); })}; call(G.clamp30_5469, undefined, t83527, uint32_t(3)); });
(void)({ const Value t83529 = listed({l_45406, Value(((base11_45409 - T6_45412) - 9.0)), Value(r4_45407), Value(base11_45409)}); set(h4_45400, NM(2084), t83529, SITE(52117)); t83529; });
(void)({ const Value t83530 = x_45398; invoke(t83530, NM(35), SITE(52118), nullptr, uint32_t(0)); });
(void)({ const Value t83531 = x_45398; invoke(t83531, NM(119), SITE(52119), nullptr, uint32_t(0)); });
(void)({ Value t83533 = get(c2_45403, NM(103), SITE(52120)); f5510(t83533, ({ Value t83532 = get(c2_45403, NM(103), SITE(52121)); add(t83532, get(c2_45403, NM(85), SITE(52122))); }), c2_45403, n3_45405, x_45398, l_45406, r4_45407, base11_45409, lo_45410, span7_45413, T6_45412, L5_45404); });
(void)({ const Value t83534 = x_45398; ({ const Value t83535[] = {Value(r4_45407), Value(base11_45409)}; invoke(t83534, NM(276), SITE(52123), t83535, uint32_t(2)); }); });
(void)({ const Value t83536 = x_45398; ({ const Value t83537[] = {l_45406, Value(base11_45409)}; invoke(t83536, NM(276), SITE(52124), t83537, uint32_t(2)); }); });
(void)({ const Value t83538 = x_45398; invoke(t83538, NM(277), SITE(52125), nullptr, uint32_t(0)); });
(void)({ const Value t83539 = (truthy(air_45402) ? TX(2924) : TX(2072)); set(x_45398, NM(27), t83539, SITE(52126)); t83539; });
(void)({ const Value t83540 = x_45398; invoke(t83540, NM(204), SITE(52127), nullptr, uint32_t(0)); });
if (truthy(air_45402)) {
{
(void)({ const double t83541 = 4.0; set(x_45398, NM(25), Value(t83541), SITE(52128)); t83541; });
(void)({ const Value t83542[] = {x_45398}; call(G.thin_5487, undefined, t83542, uint32_t(1)); });
}
}
(void)({ const double t83543 = 2.0; set(x_45398, NM(290), Value(t83543), SITE(52129)); t83543; });
(void)({ const Value t83544 = TX(225); set(x_45398, NM(303), t83544, SITE(52130)); t83544; });
(void)({ const Value t83545 = x_45398; invoke(t83545, NM(119), SITE(52131), nullptr, uint32_t(0)); });
(void)({ Value t83547 = get(c2_45403, NM(103), SITE(52132)); f5510(t83547, ({ Value t83546 = get(c2_45403, NM(103), SITE(52133)); add(t83546, get(c2_45403, NM(85), SITE(52134))); }), c2_45403, n3_45405, x_45398, l_45406, r4_45407, base11_45409, lo_45410, span7_45413, T6_45412, L5_45404); });
(void)({ const Value t83548 = (truthy(air_45402) ? TX(2925) : TX(2926)); set(x_45398, NM(289), t83548, SITE(52135)); t83548; });
(void)({ const Value t83549 = x_45398; invoke(t83549, NM(291), SITE(52136), nullptr, uint32_t(0)); });
if (less(me_45418, add(get(c2_45403, NM(103), SITE(52137)), Value(1.0)), 1)) {
{
(void)({ const Value t83550 = x_45398; invoke(t83550, NM(119), SITE(52138), nullptr, uint32_t(0)); });
(void)f5510(get(c2_45403, NM(103), SITE(52139)), me_45418, c2_45403, n3_45405, x_45398, l_45406, r4_45407, base11_45409, lo_45410, span7_45413, T6_45412, L5_45404);
(void)({ const Value t83551 = get(G.C_30, NM(1635), SITE(52140)); set(x_45398, NM(289), t83551, SITE(52141)); t83551; });
(void)({ const Value t83552 = x_45398; invoke(t83552, NM(291), SITE(52142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83553[] = {x_45398, Value(r4_45407), Value(f5509(({ Value t83554 = get(c2_45403, NM(103), SITE(52143)); add(t83554, get(c2_45403, NM(85), SITE(52144))); }), base11_45409, lo_45410, span7_45413, T6_45412, c2_45403, n3_45405, L5_45404)), Value((slim4_45408 ? 0.8 : 1.0))}; call(G.FLAG_5494, undefined, t83553, uint32_t(4)); });
if (!slim4_45408) {
{
Value grey2_45430 = (truthy(air_45402) ? TX(235) : get(G.C_30, NM(215), SITE(52145)));
(void)({ const Value t83555[] = {x_45398, TX(2927), l_45406, Value((base11_45409 + 13.0)), Value(11.0), grey2_45430, TX(13), Value(600.0)}; call(G.label_60, undefined, t83555, uint32_t(8)); });
(void)({ const Value t83556[] = {x_45398, TX(2910), Value(r4_45407), Value((base11_45409 + 13.0)), Value(11.0), grey2_45430, TX(9), Value(600.0)}; call(G.label_60, undefined, t83556, uint32_t(8)); });
(void)({ const Value t83558 = ({ const Value t83557[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83557, uint32_t(2)); }); set(x_45398, NM(26), t83558, SITE(52146)); t83558; });
const Value t83561 = listOf(({ const Value t83559 = listed({TX(2927), TX(2910), get(c2_45403, NM(91), SITE(52147))}); ({ const Value t83560[] = {Value(function(w5511, "", 1, {x_45398}, 2))}; invoke(t83559, NM(16), SITE(52148), t83560, uint32_t(1)); }); })); Value a2_45431 = element(t83561, 0.0); Value b_45432 = element(t83561, 1.0); Value m3_45433 = element(t83561, 2.0);
if (({ Value t83562 = add(add(m3_45433, Value((2.0 * Jmax(num(a2_45431), num(b_45432))))), Value(16.0)); less(t83562, Value((r4_45407 - num(l_45406))), 0); })) {
(void)({ const Value t83563[] = {x_45398, get(c2_45403, NM(91), SITE(52149)), Value((num(add(l_45406, Value(r4_45407))) / 2.0)), Value((base11_45409 + 13.0)), Value(11.0), grey2_45430, TX(11), Value(600.0)}; call(G.label_60, undefined, t83563, uint32_t(8)); });
}
}
}
Value F_2_45419 = ({ const Value t83566 = ({ Arr* t83564 = array(1); spread(t83564, ({ const Value t83565 = get(get(h4_45400, NM(219), SITE(52150)), NM(1567), SITE(52151)); truthy(t83565) ? t83565 : Value(array()); })); Value{t83564}; }); ({ const Value t83567[] = {Value(function(w5512, "", 2, {}, 2))}; invoke(t83566, NM(78), SITE(52152), t83567, uint32_t(1)); }); });
for (Walk t83568(F_2_45419); t83568.next();) { Value q2_45437 = t83568.now();
{
Value px3_45438 = f5507((truthy(get(q2_45437, NM(1077), SITE(52155))) ? get(h4_45400, NM(81), SITE(52153)) : get(q2_45437, NM(103), SITE(52154))), l_45406, c2_45403, r4_45407); double py2_45439 = f5509((truthy(get(q2_45437, NM(1077), SITE(52158))) ? get(h4_45400, NM(81), SITE(52156)) : get(q2_45437, NM(103), SITE(52157))), base11_45409, lo_45410, span7_45413, T6_45412, c2_45403, n3_45405, L5_45404);
if (truthy(get(q2_45437, NM(1077), SITE(52159)))) {
{
(void)({ const Value t83569 = get(G.C_30, NM(1635), SITE(52160)); set(x_45398, NM(27), t83569, SITE(52161)); t83569; });
(void)({ const Value t83570 = TX(2928); set(x_45398, NM(289), t83570, SITE(52162)); t83570; });
(void)({ const double t83571 = 1.0; set(x_45398, NM(290), Value(t83571), SITE(52163)); t83571; });
(void)({ const Value t83572 = x_45398; invoke(t83572, NM(119), SITE(52164), nullptr, uint32_t(0)); });
(void)({ const Value t83573 = x_45398; ({ const Value t83574[] = {px3_45438, Value((py2_45439 - 2.0))}; invoke(t83573, NM(326), SITE(52165), t83574, uint32_t(2)); }); });
(void)({ const Value t83575 = x_45398; ({ const Value t83576[] = {Value((num(px3_45438) - 5.5)), Value((py2_45439 - 11.0))}; invoke(t83575, NM(276), SITE(52166), t83576, uint32_t(2)); }); });
(void)({ const Value t83577 = x_45398; ({ const Value t83578[] = {add(px3_45438, Value(5.5)), Value((py2_45439 - 11.0))}; invoke(t83577, NM(276), SITE(52167), t83578, uint32_t(2)); }); });
(void)({ const Value t83579 = x_45398; invoke(t83579, NM(277), SITE(52168), nullptr, uint32_t(0)); });
(void)({ const Value t83580 = x_45398; invoke(t83580, NM(204), SITE(52169), nullptr, uint32_t(0)); });
(void)({ const Value t83581 = x_45398; invoke(t83581, NM(291), SITE(52170), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83582 = x_45398; invoke(t83582, NM(119), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t83583 = x_45398; ({ const Value t83584[] = {px3_45438, Value(py2_45439), Value(3.6), Value(0.0), Value(G.TAU68_5470)}; invoke(t83583, NM(275), SITE(52172), t83584, uint32_t(5)); }); });
(void)({ const Value t83585 = (truthy(get(q2_45437, NM(143), SITE(52173))) ? TX(2929) : TX(309)); set(x_45398, NM(27), t83585, SITE(52174)); t83585; });
(void)({ const Value t83586 = x_45398; invoke(t83586, NM(204), SITE(52175), nullptr, uint32_t(0)); });
(void)({ const Value t83587 = TX(2928); set(x_45398, NM(289), t83587, SITE(52176)); t83587; });
(void)({ const double t83588 = 1.2; set(x_45398, NM(290), Value(t83588), SITE(52177)); t83588; });
(void)({ const Value t83589 = x_45398; invoke(t83589, NM(291), SITE(52178), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83590 = x_45398; invoke(t83590, NM(40), SITE(52179), nullptr, uint32_t(0)); });
return undefined;
}
// real2 170655
Value w5540(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45614 = restArgs(c, 0); 
if (G.REAL2_5650) {
{
for (Walk t83947(({ const Value t83948 = lists_45614; invoke(t83948, NM(212), SITE(52466), nullptr, uint32_t(0)); })); t83947.next();) { Value c2_45615 = t83947.now();
if (truthy(({ Value t83949 = G.NAMES12_5651; element(t83949, get(c2_45615, NM(532), SITE(52467))); }))) {
{
for (Walk t83950(listed({get(c2_45615, NM(710), SITE(52468)), get(c2_45615, NM(1274), SITE(52469))})); t83950.next();) { Value v_45616 = t83950.now();
if (truthy(v_45616)) {
(void)({ const Value t83952 = ({ Value t83951 = G.NAMES12_5651; element(t83951, get(c2_45615, NM(532), SITE(52470))); }); set(v_45616, NM(91), t83952, SITE(52471)); t83952; });
}
}
}
}
}
}
}
return undefined;
}
// builder 171751
Value f5551(Value K2_45667) { Globals& G = *now_; 
Box* HANDS3_45669 = box();
Box* FAULTS2_45670 = box();
Box* GEAR2_45671 = box();
Box* RIVALS2_45672 = box();
Box* note2_45673 = box();
Box* pay3_45674 = box();
Box* cash3_45675 = box();
Box* known5_45678 = box();
Box* stamp3_45680 = box();
Box* own9_45681 = box();
Box* ready7_45682 = box();
Box* between6_45684 = box();
Box* pick7_45685 = box();
Box* die2_45686 = box();
Box* ch2_45687 = box();
Box* go4_45688 = box();
Box* cond2_45689 = box();
Box* carName2_45690 = box();
Box* ours3_45691 = box();
Box* the2_45692 = box();
Box* a2_45694 = box();
Box* makeCar2_45695 = box();
Box* he2_45696 = box();
Box* his2_45697 = box();
Box* cap5_45698 = box();
Box* low9_45699 = box();
Box* money2_45700 = box();
Box* round53_45701 = box();
Box* clamp67_45702 = box();
Box* sec7_45703 = box();
Box* par_45704 = box();
Box* needs2_45705 = box();
Box* worth3_45707 = box();
Box* canHave2_45708 = box();
Box* show4_45709 = box();
Box* sponsorOffers2_45710 = box();
Box* OWNED2_45727 = box();
Box* bodily_45728 = box();
Box* fell_45736 = box();
Value did_45731 = Value(function(w5556, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(the2_45692), 0), Value(reinterpret_cast<uint64_t>(canHave2_45708), 0), Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(known5_45678), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45710), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45727), 0)}, 0));
fell_45736->v = Value(function(w5565, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0)}, 0));
Value answer3_45741 = Value(function(w5570, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(a2_45694), 0), Value(reinterpret_cast<uint64_t>(own9_45681), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), Value(reinterpret_cast<uint64_t>(worth3_45707), 0), Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(show4_45709), 0), Value(reinterpret_cast<uint64_t>(money2_45700), 0), Value(reinterpret_cast<uint64_t>(between6_45684), 0), Value(reinterpret_cast<uint64_t>(known5_45678), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45727), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45695), 0), Value(reinterpret_cast<uint64_t>(pick7_45685), 0), Value(reinterpret_cast<uint64_t>(carName2_45690), 0), Value(reinterpret_cast<uint64_t>(low9_45699), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 0));
Value week2_45742 = Value(function(w5572, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(die2_45686), 0), Value(reinterpret_cast<uint64_t>(own9_45681), 0), Value(reinterpret_cast<uint64_t>(fell_45736), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45672), 0), Value(reinterpret_cast<uint64_t>(he2_45696), 0), Value(reinterpret_cast<uint64_t>(his2_45697), 0), Value(reinterpret_cast<uint64_t>(a2_45694), 0)}, 0));
Value door5_45748 = Value(function(w5578, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(die2_45686), 0)}, 0));
Value page4_45749 = Value(function(w5583, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45681), 0), K2_45667, Value(reinterpret_cast<uint64_t>(ours3_45691), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(sec7_45703), 0), Value(reinterpret_cast<uint64_t>(par_45704), 0), Value(reinterpret_cast<uint64_t>(ch2_45687), 0), Value(reinterpret_cast<uint64_t>(go4_45688), 0), Value(reinterpret_cast<uint64_t>(money2_45700), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(low9_45699), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45669), 0), Value(reinterpret_cast<uint64_t>(ready7_45682), 0), Value(reinterpret_cast<uint64_t>(cond2_45689), 0), Value(reinterpret_cast<uint64_t>(round53_45701), 0), Value(reinterpret_cast<uint64_t>(clamp67_45702), 0), Value(reinterpret_cast<uint64_t>(needs2_45705), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45671), 0), Value(reinterpret_cast<uint64_t>(die2_45686), 0)}, 0));
Value wonder_45753 = Value(function(w5599, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(ours3_45691), 0), K2_45667, Value(reinterpret_cast<uint64_t>(ch2_45687), 0)}, 0));
const Value t84108 = K2_45667; needObject(t84108); Value CARS7_45668 = get(t84108, NM(2106), SITE(52613)); HANDS3_45669->v = get(t84108, NM(2107), SITE(52614)); FAULTS2_45670->v = get(t84108, NM(2108), SITE(52615)); GEAR2_45671->v = get(t84108, NM(2109), SITE(52616)); RIVALS2_45672->v = get(t84108, NM(2110), SITE(52617)); note2_45673->v = get(t84108, NM(717), SITE(52618)); pay3_45674->v = get(t84108, NM(1085), SITE(52619)); cash3_45675->v = get(t84108, NM(951), SITE(52620)); Value evening3_45676 = get(t84108, NM(2111), SITE(52621)); Value need3_45677 = get(t84108, NM(1328), SITE(52622)); known5_45678->v = get(t84108, NM(833), SITE(52623)); Value learn3_45679 = get(t84108, NM(2112), SITE(52624)); stamp3_45680->v = get(t84108, NM(1463), SITE(52625)); own9_45681->v = get(t84108, NM(459), SITE(52626)); ready7_45682->v = get(t84108, NM(2113), SITE(52627)); Value hit3_45683 = get(t84108, NM(860), SITE(52628)); between6_45684->v = get(t84108, NM(1500), SITE(52629)); pick7_45685->v = get(t84108, NM(1137), SITE(52630)); die2_45686->v = get(t84108, NM(2114), SITE(52631)); ch2_45687->v = get(t84108, NM(1261), SITE(52632)); go4_45688->v = get(t84108, NM(1136), SITE(52633)); cond2_45689->v = get(t84108, NM(2115), SITE(52634)); carName2_45690->v = get(t84108, NM(2116), SITE(52635)); ours3_45691->v = get(t84108, NM(783), SITE(52636)); the2_45692->v = get(t84108, NM(2117), SITE(52637)); Value The2_45693 = get(t84108, NM(2118), SITE(52638)); a2_45694->v = get(t84108, NM(60), SITE(52639)); makeCar2_45695->v = get(t84108, NM(2119), SITE(52640)); he2_45696->v = get(t84108, NM(1017), SITE(52641)); his2_45697->v = get(t84108, NM(2120), SITE(52642)); cap5_45698->v = get(t84108, NM(440), SITE(52643)); low9_45699->v = get(t84108, NM(433), SITE(52644)); money2_45700->v = get(t84108, NM(2121), SITE(52645)); round53_45701->v = get(t84108, NM(2122), SITE(52646)); clamp67_45702->v = get(t84108, NM(1610), SITE(52647)); sec7_45703->v = get(t84108, NM(141), SITE(52648)); par_45704->v = get(t84108, NM(2022), SITE(52649)); needs2_45705->v = get(t84108, NM(2123), SITE(52650)); Value free4_45706 = get(t84108, NM(710), SITE(52651)); worth3_45707->v = get(t84108, NM(2124), SITE(52652)); canHave2_45708->v = get(t84108, NM(2125), SITE(52653)); show4_45709->v = get(t84108, NM(233), SITE(52654)); sponsorOffers2_45710->v = get(t84108, NM(2126), SITE(52655));





OWNED2_45727->v = listed({TX(3005), TX(1567), TX(2876), TX(3006), TX(3007), TX(627), TX(2559), TX(165), TX(3008), TX(2577), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014), TX(3015), TX(3016)}); bodily_45728->v = Value(function(w5621, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2));



Value A3_45734 = made(SHAPE(830), {Value(function(w5627, "rumour", 2, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, evening3_45676, Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(the2_45692), 0)}, 0)), Value(function(w5629, "engine", 4, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(ready7_45682), 0), evening3_45676, Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), Value(reinterpret_cast<uint64_t>(show4_45709), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(the2_45692), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), Value(reinterpret_cast<uint64_t>(between6_45684), 0), Value(reinterpret_cast<uint64_t>(canHave2_45708), 0), hit3_45683, Value(reinterpret_cast<uint64_t>(pick7_45685), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(money2_45700), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0)}, 0)), Value(function(w5634, "begin", 3, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(ready7_45682), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), K2_45667, Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45727), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 0)), Value(function(w5640, "step", 4, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), K2_45667, Value(reinterpret_cast<uint64_t>(note2_45673), 0), The2_45693, hit3_45683, did_45731, Value(reinterpret_cast<uint64_t>(HANDS3_45669), 0), Value(reinterpret_cast<uint64_t>(show4_45709), 0), Value(reinterpret_cast<uint64_t>(clamp67_45702), 0), Value(reinterpret_cast<uint64_t>(round53_45701), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(the2_45692), 0), Value(reinterpret_cast<uint64_t>(canHave2_45708), 0), Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(known5_45678), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45710), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45727), 0)}, 0)), Value(function(w5641, "rest", 2, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), did_45731, hit3_45683, Value(reinterpret_cast<uint64_t>(HANDS3_45669), 0), Value(reinterpret_cast<uint64_t>(show4_45709), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(carName2_45690), 0), Value(reinterpret_cast<uint64_t>(money2_45700), 0), Value(reinterpret_cast<uint64_t>(round53_45701), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(the2_45692), 0), Value(reinterpret_cast<uint64_t>(canHave2_45708), 0), Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(known5_45678), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45710), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45727), 0)}, 0)), Value(function(w5644, "unswap", 2, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), K2_45667}, 0)), Value(function(w5646, "sellengine", 2, {free4_45706, need3_45677, Value(reinterpret_cast<uint64_t>(pay3_45674), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(money2_45700), 0), Value(reinterpret_cast<uint64_t>(round53_45701), 0)}, 0)), Value(function(w5649, "dream", 3, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(between6_45684), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(die2_45686), 0)}, 0)), Value(function(w5650, "idle", 2, {free4_45706, Value(reinterpret_cast<uint64_t>(own9_45681), 0), need3_45677, Value(reinterpret_cast<uint64_t>(ready7_45682), 0), Value(reinterpret_cast<uint64_t>(fell_45736), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0)}, 0))});

Value SITS5_45739 = made(SHAPE(831), {made(SHAPE(832), {Value(2.0), Value(function(w5655, "ok", 0, {}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5656, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45681), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0)}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5657, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45681), 0), Value(reinterpret_cast<uint64_t>(stamp3_45680), 0)}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5658, "ok", 0, {}, 2))})});

Value late3_45743 = Value(function(w5660, "late3", 1, {answer3_45741, Value(reinterpret_cast<uint64_t>(stamp3_45680), 0), Value(reinterpret_cast<uint64_t>(note2_45673), 0), Value(reinterpret_cast<uint64_t>(a2_45694), 0), Value(reinterpret_cast<uint64_t>(own9_45681), 0), Value(reinterpret_cast<uint64_t>(cash3_45675), 0), Value(reinterpret_cast<uint64_t>(pay3_45674), 0), Value(reinterpret_cast<uint64_t>(worth3_45707), 0), Value(reinterpret_cast<uint64_t>(bodily_45728), 0), Value(reinterpret_cast<uint64_t>(show4_45709), 0), Value(reinterpret_cast<uint64_t>(money2_45700), 0), Value(reinterpret_cast<uint64_t>(between6_45684), 0), Value(reinterpret_cast<uint64_t>(known5_45678), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45727), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45695), 0), Value(reinterpret_cast<uint64_t>(pick7_45685), 0), Value(reinterpret_cast<uint64_t>(carName2_45690), 0), Value(reinterpret_cast<uint64_t>(low9_45699), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2));
Value seen4_45744 = Value(function(w5661, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45689), 0)}, 2));


Value shelfGroup_45754 = Value(function(w5667, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(ch2_45687), 0), Value(reinterpret_cast<uint64_t>(cond2_45689), 0), Value(reinterpret_cast<uint64_t>(round53_45701), 0)}, 2));
return made(SHAPE(833), {A3_45734, SITS5_45739, week2_45742, late3_45743, answer3_45741, did_45731, fell_45736->v, seen4_45744, door5_45748, page4_45749, wonder_45753, shelfGroup_45754, Value(function(w5672, "price", 1, {}, 2)), Value(function(w5673, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// under13 172176
Value f5594(Value s2_45881, Value c2_45882, Value base11_45883, Box* stamp3_45680, Box* ch2_45687, Box* low9_45699, Box* HANDS3_45669, Box* sec7_45703, Box* par_45704, Box* round53_45701, Box* money2_45700, Box* clamp67_45702) { Globals& G = *now_; 
Value b_45884 = get(c2_45882, NM(692), SITE(53120)); Value x_45885 = f5605(c2_45882); Value q2_45886 = ({ Value t84522 = G.KITS_130; element(t84522, get(b_45884, NM(152), SITE(53121))); }); bool away3_45887 = ({ Value t84524 = get(c2_45882, NM(143), SITE(53122)); less(t84524, ({ const Value t84523[] = {s2_45881}; call(stamp3_45680->v, undefined, t84523, uint32_t(1)); }), 1); }); Value left_45888 = ({ const Value t84525 = get(q2_45886, NM(885), SITE(53123)); ({ const Value t84526[] = {Value(function(w5595, "", 1, {b_45884}, 2))}; invoke(t84525, NM(70), SITE(53124), t84526, uint32_t(1)); }); }); Value r4_45889 = ({ const Value t84527 = x_45885; !truthy(t84527) ? t84527 : f5651(c2_45882, round53_45701, HANDS3_45669); }); Value g_45890 = get(base11_45883, NM(2186), SITE(53125));
(void)({ const Value t84528 = listed({TX(609)}); set(base11_45883, NM(158), t84528, SITE(53126)); t84528; });
if (less(get(get(c2_45882, NM(2148), SITE(53127)), NM(12), SITE(53128)), Value(0.0), 1)) {
(void)({ const Value t84529 = g_45890; ({ const Value t84530[] = {made(SHAPE(850), {(equal(get(get(c2_45882, NM(2148), SITE(53134)), NM(655), SITE(53135)), TX(272)) ? TX(3137) : (truthy(({ const Value t84531 = get(b_45884, NM(400), SITE(53132)); !truthy(t84531) ? t84531 : get(x_45885, NM(400), SITE(53133)); })) ? get(get(x_45885, NM(400), SITE(53129)), NM(91), SITE(53130)) : get(x_45885, NM(91), SITE(53131)))), glue({f5662(get(get(c2_45882, NM(2148), SITE(53136)), NM(12), SITE(53137))), TX(3138), (equal(get(get(c2_45882, NM(2148), SITE(53143)), NM(655), SITE(53144)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84532 = get(b_45884, NM(400), SITE(53141)); !truthy(t84532) ? t84532 : get(x_45885, NM(400), SITE(53142)); })) ? get(get(x_45885, NM(400), SITE(53138)), NM(717), SITE(53139)) : get(x_45885, NM(39), SITE(53140)))}))}), listed({({ const Value t84533[] = {TX(3139), listed({TX(3140), get(c2_45882, NM(80), SITE(53145))}), made(SHAPE(857), {Value(1.0), Value(true)})}; call(ch2_45687->v, undefined, t84533, uint32_t(3)); })})})}; invoke(t84529, NM(2), SITE(53146), t84530, uint32_t(1)); }); });
} else {
if (truthy(x_45885)) {
{
Value off3_45892 = (away3_45887 ? TX(3141) : TX(2));
(void)({ const Value t84534 = g_45890; ({ const Value t84535[] = {made(SHAPE(850), {glue({TX(3142), ({ const Value t84536[] = {get(x_45885, NM(91), SITE(53147))}; call(low9_45699->v, undefined, t84536, uint32_t(1)); })}), get(x_45885, NM(39), SITE(53148)), ({ Arr* t84537 = array(2); spread(t84537, ({ const Value t84538 = f5620(x_45885); ({ const Value t84539[] = {Value(function(w5596, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45687), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45669), 0), c2_45882, x_45885, off3_45892, s2_45881, Value(reinterpret_cast<uint64_t>(round53_45701), 0), Value(reinterpret_cast<uint64_t>(clamp67_45702), 0)}, 2))}; invoke(t84538, NM(16), SITE(53149), t84539, uint32_t(1)); }); })); spread(t84537, (truthy(get(x_45885, NM(400), SITE(53160))) ? listed({({ const Value t84540[] = {get(get(x_45885, NM(400), SITE(53150)), NM(91), SITE(53151)), listed({TX(575), get(c2_45882, NM(80), SITE(53152)), get(x_45885, NM(80), SITE(53153)), TX(3143)}), made(SHAPE(858), {({ const Value t84541 = get(get(x_45885, NM(400), SITE(53154)), NM(718), SITE(53155)); truthy(t84541) ? t84541 : Value(0.0); }), ({ const Value t84542 = get(get(x_45885, NM(400), SITE(53156)), NM(2188), SITE(53157)); truthy(t84542) ? t84542 : Value(0.0); }), get(get(x_45885, NM(400), SITE(53158)), NM(717), SITE(53159)), off3_45892})}; call(ch2_45687->v, undefined, t84540, uint32_t(3)); })}) : Value(array()))); Value{t84537}; })})}; invoke(t84534, NM(2), SITE(53161), t84535, uint32_t(1)); }); });
(void)({ const Value t84543 = g_45890; ({ const Value t84544[] = {made(SHAPE(847), {TX(2), listed({({ const Value t84545[] = {TX(3144), listed({TX(55), get(c2_45882, NM(80), SITE(53162))}), made(SHAPE(855), {get(r4_45889, NM(718), SITE(53163)), glue({TX(3145), get(r4_45889, NM(2192), SITE(53164)), TX(3146)}), off3_45892})}; call(ch2_45687->v, undefined, t84545, uint32_t(3)); }), ({ const Value t84546[] = {TX(3096), listed({TX(3097), get(c2_45882, NM(80), SITE(53165))}), made(SHAPE(856), {Value(1.0), TX(3147), ({ const Value t84547 = off3_45892; truthy(t84547) ? t84547 : (less(lengthOf(f5600(s2_45881), SITE(53166)), Value(1.0), 1) ? TX(3100) : TX(2)); })})}; call(ch2_45687->v, undefined, t84546, uint32_t(3)); })})})}; invoke(t84543, NM(2), SITE(53167), t84544, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84548 = g_45890; ({ const Value t84549[] = {({ Value t84553 = get(b_45884, NM(152), SITE(53168)); Value t84554 = get(b_45884, NM(862), SITE(53169)); Value t84555 = ({ Value t84551; t84551 = ({ const Value t84552 = x_45885; if (t84552.none()) goto L84550; get(t84552, NM(80), SITE(53170)); }); L84550: t84551; }); f5663(t84553, t84554, t84555, get(b_45884, NM(400), SITE(53171)), money2_45700); })}; invoke(t84548, NM(2), SITE(53172), t84549, uint32_t(1)); }); });
return ({ Obj* t84556 = object(4); copyInto(t84556, base11_45883); t84556->put(NM(107), TX(3148)); t84556->put(NM(1998), listed({listed({TX(3149), glue({lengthOf(get(b_45884, NM(862), SITE(53173)), SITE(53174)), TX(2938), lengthOf(get(q2_45886, NM(885), SITE(53175)), SITE(53176))})}), listed({TX(3124), glue({({ const Value t84557[] = {({ const Value t84558[] = {({ Value t84559 = get(b_45884, NM(152), SITE(53177)); f5609(t84559, get(b_45884, NM(400), SITE(53178))); })}; call(par_45704->v, undefined, t84558, uint32_t(1)); })}; call(sec7_45703->v, undefined, t84557, uint32_t(1)); }), TX(2838)})})})); t84556->put(NM(39), (away3_45887 ? TX(3150) : (less(lengthOf(left_45888, SITE(53181)), Value(1.0), 1) ? glue({lengthOf(left_45888, SITE(53179)), TX(3151), f5662(({ const Value t84560 = left_45888; ({ const Value t84561[] = {Value(function(w5597, "", 2, {}, 2)), Value(0.0)}; invoke(t84560, NM(132), SITE(53180), t84561, uint32_t(2)); }); })), TX(3152)}) : TX(3153)))); Value{t84556}; });
}
// function 171826
Value w5625(const Call& c) { (void)c;   const Value c2_45955 = c.fn->held_()[0];  Value g_45957 = c[0]; 
return Value(({ Value t84678 = get(g_45957, NM(1146), SITE(53312)); !equal(t84678, get(c2_45955, NM(80), SITE(53313))); }));
}
// fall2 173068
Value f5675(Value x_46076, Value k_46077, Value D11_46078) { 
if (equal(k_46077, TX(3232))) {
return undefined;
}
(void)({ Value t85058 = get(x_46076, NM(116), SITE(53639)); ({ const Value t85057 = (truthy(get(get(x_46076, NM(116), SITE(53637)), NM(100), SITE(53638))) ? TX(3233) : TX(3234)); set(t85058, NM(2210), t85057, SITE(53640)); t85057; }); });
(void)({ const Value t85059 = D11_46078; ({ const Value t85060[] = {get(x_46076, NM(103), SITE(53641)), TX(3235), Value((truthy(get(get(x_46076, NM(116), SITE(53642)), NM(100), SITE(53643))) ? 2.0 : 0.0))}; invoke(t85059, NM(143), SITE(53644), t85060, uint32_t(3)); }); });
return undefined;
}
// function 174086
Value w5796(const Call& c) { (void)c;   const Value got_46547 = c.fn->held_()[0];  Value id_46548 = c[0]; 
return Value(({ const double t86184 = 16.0; put(got_46547, id_46548, Value(t86184)); t86184; }));
}
// drop4 174251
double f5821(Value f3_46627, Value v_46628, Value start3_46604) { 
return (looseEqual(v_46628, null) ? 0.0 : Jmax(0.0, (num(element(start3_46604, f3_46627)) - num(v_46628))));
}
// u 175534
Value f5872(double n3_46811, Value s2_46800, Value q2_46801) { Globals& G = *now_; 
return ({ const Value t87045[] = {({ const Value t87046 = get(s2_46800, NM(516), SITE(55440)); truthy(t87046) ? t87046 : Value(1.0); }), ({ const Value t87047[] = {s2_46800}; call(G.stamp2_5870, undefined, t87047, uint32_t(1)); }), lengthOf(get(q2_46801, NM(221), SITE(55441)), SITE(55442)), Value(n3_46811)}; call(G.hash_268, undefined, t87045, uint32_t(4)); });
}
// function 175715
Value w5887(const Call& c) { (void)c;     Value x_46862 = c[0]; 
return get(x_46862, NM(126), SITE(55796));
}
// function 176234
Value w5932(const Call& c) { (void)c;   const Value car3_47046 = c.fn->held_()[0];  Value x_47058 = c[0]; 
return Value(!equal(x_47058, car3_47046));
}
// function 176584
Value w5982(const Call& c) { (void)c;     Value x_47201 = c[0]; 
return Value(!truthy(({ const Value t88952 = regex(TX(3970), ""); ({ const Value t88953[] = {x_47201}; invoke(t88952, NM(72), SITE(57406), t88953, uint32_t(1)); }); })));
}
// function 176587
Value w5988(const Call& c) { (void)c;     Value r4_47213 = c[0]; 
return Value(!truthy(get(r4_47213, NM(442), SITE(57422))));
}
// function 177403
Value w6023(const Call& c) { (void)c;   const Value i_47263 = c.fn->held_()[0]; const Value A3_47266 = c.fn->held_()[1]; const double S44_47267 = num(c.fn->held_()[2]); const Value coat3_47264 = c.fn->held_()[3];  Value p3_47310 = c[0]; 
return ({ const Value t89271 = p3_47310; ({ const Value t89272[] = {i_47263, Value(((-num(get(({ const Value t89273 = get(A3_47266, NM(236), SITE(57669)); ({ const Value t89274[] = {Value((-1.0))}; invoke(t89273, NM(81), SITE(57670), t89274, uint32_t(1)); }); }), NM(7), SITE(57671)))) * S44_47267)), Value(((-num(get(({ const Value t89275 = get(A3_47266, NM(236), SITE(57672)); ({ const Value t89276[] = {Value((-1.0))}; invoke(t89275, NM(81), SITE(57673), t89276, uint32_t(1)); }); }), NM(61), SITE(57674)))) * S44_47267)), Value(S44_47267), made(SHAPE(989), {coat3_47264, Value((num(lengthOf(get(A3_47266, NM(236), SITE(57675)), SITE(57676))) - 1.0))})}; invoke(t89271, NM(1146), SITE(57677), t89272, uint32_t(5)); }); });
}
// rick 177558
Value f6032(Value p_47376, double g_47377, bool out10_47378, Value dim15_47379) { Globals& G = *now_; 
double k_47380 = 0.13; double x_47381 = ((out10_47378 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57726))) * k_47380)); double y_47382 = (g_47377 * 0.55); double tail4_47383 = (x_47381 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57727))) * k_47380));
(void)({ const Value t89395 = p_47376; ({ const Value t89396[] = {Value(22.0), Value(x_47381), Value(y_47382), Value(k_47380), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t89395, NM(1146), SITE(57728), t89396, uint32_t(5)); }); });
if (!out10_47378) {
return undefined;
}
(void)({ const Value t89397 = p_47376; ({ const Value t89398[] = {listed({listed({Value((tail4_47383 - 0.002)), Value((y_47382 + 0.034))}), listed({Value((tail4_47383 + 0.012)), Value((y_47382 + 0.034))}), listed({Value((tail4_47383 + 0.01)), Value((y_47382 + 0.088))}), listed({Value((tail4_47383 + 0.002)), Value((y_47382 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89397, NM(124), SITE(57729), t89398, uint32_t(3)); }); });
(void)({ const Value t89399 = p_47376; ({ const Value t89400[] = {listed({listed({Value((tail4_47383 + 0.003)), Value((y_47382 + 0.092))}), listed({Value((tail4_47383 - 0.05)), Value((y_47382 + 0.112))})}), ({ const Value t89401[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47379, undefined, t89401, uint32_t(1)); }), Value(0.008)}; invoke(t89399, NM(117), SITE(57730), t89400, uint32_t(3)); }); });
(void)({ const Value t89402 = p_47376; ({ const Value t89403[] = {listed({listed({Value((tail4_47383 + 0.012)), Value((y_47382 + 0.088))}), listed({Value((tail4_47383 - 0.03)), Value((y_47382 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89402, NM(117), SITE(57731), t89403, uint32_t(3)); }); });
(void)({ const Value t89404 = p_47376; ({ const Value t89405[] = {Value((tail4_47383 - 0.115)), Value((y_47382 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89406[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47379, undefined, t89406, uint32_t(1)); }), Value(0.0)}; invoke(t89404, NM(61), SITE(57732), t89405, uint32_t(6)); }); });
(void)({ const Value t89407 = p_47376; ({ const Value t89408[] = {Value((tail4_47383 - 0.073)), Value((y_47382 + 0.008)), Value(function(w6033, "", 1, {}, 2)), Value(0.0), Value(k_47380)}; invoke(t89407, NM(638), SITE(57733), t89408, uint32_t(5)); }); });
return undefined;
}
// function 177759
Value w6079(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47500 = c[0]; 
(void)({ const Value t89645[] = {p2_47500, made(SHAPE(1000), {Value(1.0), ({ const Value t89646 = get(s2_47420, NM(2417), SITE(57879)); !t89646.none() ? t89646 : Value(3.0); })})}; call(G.pizza_2467, undefined, t89645, uint32_t(2)); });
return undefined;
}
// function 177791
Value w6085(const Call& c) { (void)c;     Value p2_47529 = c[0]; 
(void)({ const Value t89715 = p2_47529; ({ const Value t89716[] = {TX(4181), TX(4182)}; invoke(t89715, NM(473), SITE(57915), t89716, uint32_t(2)); }); });
return undefined;
}
// geo 178199
Value f6093(Value i_47553, Value sc_47554) { Globals& G = *now_; 
Value A3_47555 = element(G.ART2_708, i_47553); Value first4_47556 = element(get(A3_47555, NM(236), SITE(57937)), 0.0); Value end2_47557 = ({ const Value t89765 = get(A3_47555, NM(236), SITE(57938)); ({ const Value t89766[] = {Value((-1.0))}; invoke(t89765, NM(81), SITE(57939), t89766, uint32_t(1)); }); }); Value c2_47558 = get(sc_47554, NM(186), SITE(57940)); Value wb_47559 = get(sc_47554, NM(435), SITE(57941)); bool rear2_47560 = ({ Value t89767 = get(c2_47558, NM(2149), SITE(57942)); less(t89767, Value((num(wb_47559) * 0.45)), 0); }); const Value t89771 = listOf(({ const Value t89770 = ({ Value t89769 = G.ENGINES_2445; element(t89769, ({ const Value t89768[] = {i_47553}; call(G.engineOf_128, undefined, t89768, uint32_t(1)); })); }); truthy(t89770) ? t89770 : listed({Value(4.0), TX(1828)}); })); Value n3_47561 = element(t89771, 0.0); Value kind3_47562 = element(t89771, 1.0); Value across4_47563 = element(t89771, 2.0); const Value t89773 = listOf(({ const Value t89772[] = {i_47553}; call(G.engineSize_2449, undefined, t89772, uint32_t(1)); })); Value W9_47564 = element(t89773, 0.0); Value H7_47565 = element(t89773, 1.0); Value D11_47566 = ({ Value t89775 = G.DOORS_5021; element(t89775, ({ const Value t89774[] = {i_47553}; call(G.bodyOf_127, undefined, t89774, uint32_t(1)); })); }); Value sill3_47567 = ({ const Value t89776[] = {({ const Value t89781 = ({ const Value t89780 = ({ Value t89778; t89778 = ({ const Value t89779 = get(sc_47554, NM(1082), SITE(57943)); if (t89779.none()) goto L89777; get(t89779, NM(813), SITE(57944)); }); L89777: t89778; }); !t89780.none() ? t89780 : get(c2_47558, NM(813), SITE(57945)); }); !t89781.none() ? t89781 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp45_6058, undefined, t89776, uint32_t(3)); }); bool side8_47568 = ((!!truthy(across4_47563) && equal(kind3_47562, TX(1828))) || !!truthy(across4_47563));
Value D22_47569 = ({ const Value t89782 = D11_47566; !truthy(t89782) ? t89782 : (rear2_47560 ? get(D11_47566, NM(408), SITE(57946)) : get(D11_47566, NM(164), SITE(57947))); }); Value L5_47570 = (truthy(D22_47569) ? ({ const Value t89785 = ({ const Value t89783 = D22_47569; ({ const Value t89784[] = {TX(67)}; invoke(t89783, NM(20), SITE(57948), t89784, uint32_t(1)); }); }); ({ const Value t89786[] = {Value(function(w6094, "", 1, {}, 2))}; invoke(t89785, NM(16), SITE(57949), t89786, uint32_t(1)); }); }) : null); Value lid6_47571 = (truthy(({ const Value t89791 = L5_47570; !truthy(t89791) ? t89791 : Value(less(lengthOf(L5_47570, SITE(57954)), Value(2.0), 1)); })) ? listed({({ const Value t89787 = global(NM(14), SITE(57950)); ({ Arr* t89788 = array(1); spread(t89788, L5_47570); const Value t89788r = invoke(t89787, NM(134), SITE(57951), t89788->a, uint32_t(t89788->n)); keep(t89788); t89788r; }); }), ({ const Value t89789 = global(NM(14), SITE(57952)); ({ Arr* t89790 = array(1); spread(t89790, L5_47570); const Value t89790r = invoke(t89789, NM(130), SITE(57953), t89790->a, uint32_t(t89790->n)); keep(t89790); t89790r; }); })}) : null);
Value box11_47572 = (side8_47568 ? Value((num(get(c2_47558, NM(2149), SITE(57955))) - 0.02)) : (rear2_47560 ? (less(get(c2_47558, NM(2149), SITE(57958)), Value(0.0), 0) ? add(({ Value t89792 = get(c2_47558, NM(2149), SITE(57956)); add(t89792, Value((num(W9_47564) / 2.0))); }), Value(0.36)) : Value((({ Value t89793 = get(c2_47558, NM(2149), SITE(57957)); (num(t89793) - (num(W9_47564) / 2.0)); }) - 0.36))) : Value((({ Value t89794 = get(c2_47558, NM(2149), SITE(57959)); (num(t89794) - (num(W9_47564) / 2.0)); }) - 0.36))));
return made(SHAPE(1001), {i_47553, get(c2_47558, NM(2149), SITE(57960)), Value(rear2_47560), Value(side8_47568), W9_47564, H7_47565, ({ const Value t89802 = ({ const Value t89800 = ({ const Value t89798 = ({ const Value t89795 = G.BELOW_6060; ({ const Value t89796[] = {({ const Value t89797[] = {i_47553}; call(G.bodyOf_127, undefined, t89797, uint32_t(1)); })}; invoke(t89795, NM(84), SITE(57961), t89796, uint32_t(1)); }); }); truthy(t89798) ? t89798 : Value(!truthy(lid6_47571)); }); truthy(t89800) ? t89800 : Value(({ Value t89799 = get(c2_47558, NM(2149), SITE(57962)); less(t89799, Value((num(element(lid6_47571, 0.0)) - 0.12)), 0); })); }); truthy(t89802) ? t89802 : Value(({ Value t89801 = get(c2_47558, NM(2149), SITE(57963)); less(t89801, add(element(lid6_47571, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47554, NM(83), SITE(57964)), TX(776)) || equal(get(sc_47554, NM(83), SITE(57965)), TX(4198))) || equal(get(sc_47554, NM(83), SITE(57966)), TX(1617)))), get(c2_47558, NM(83), SITE(57967)), Value((equal(get(sc_47554, NM(83), SITE(57968)), TX(2744)) || equal(get(sc_47554, NM(83), SITE(57969)), TX(773)))), Value((num(({ Value t89803 = get(A3_47555, NM(394), SITE(57970)); add(t89803, get(A3_47555, NM(166), SITE(57971))); })) / 2.0)), get(A3_47555, NM(394), SITE(57972)), get(A3_47555, NM(166), SITE(57973)), lengthOf(A3_47555, SITE(57974)), get(A3_47555, NM(42), SITE(57975)), wb_47559, sill3_47567, box11_47572, Value(((rear2_47560 && less(get(c2_47558, NM(2149), SITE(57976)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47557, first4_47556, Value((num(lengthOf(get(A3_47555, NM(236), SITE(57977)), SITE(57978))) - 1.0)), listed({add(({ Value t89804 = get(first4_47556, NM(7), SITE(57979)); add(t89804, get(first4_47556, NM(61), SITE(57980))); }), Value(0.22)), Value((({ Value t89805 = get(end2_47557, NM(7), SITE(57981)); (num(t89805) - num(get(end2_47557, NM(61), SITE(57982)))); }) - 0.2))}), Value(less(get(c2_47558, NM(2151), SITE(57983)), Value(0.0), 1)), (truthy(({ const Value t89812 = D11_47566; !truthy(t89812) ? t89812 : (rear2_47560 ? get(D11_47566, NM(408), SITE(57991)) : get(D11_47566, NM(164), SITE(57992))); })) ? ({ const Value t89806 = global(NM(14), SITE(57984)); ({ Arr* t89807 = array(1); spread(t89807, ({ const Value t89810 = ({ const Value t89808 = (rear2_47560 ? get(D11_47566, NM(408), SITE(57985)) : get(D11_47566, NM(164), SITE(57986))); ({ const Value t89809[] = {TX(67)}; invoke(t89808, NM(20), SITE(57987), t89809, uint32_t(1)); }); }); ({ const Value t89811[] = {Value(function(w6095, "", 1, {}, 2))}; invoke(t89810, NM(16), SITE(57988), t89811, uint32_t(1)); }); })); const Value t89807r = invoke(t89806, NM(130), SITE(57989), t89807->a, uint32_t(t89807->n)); keep(t89807); t89807r; }); }) : Value((num(get(A3_47555, NM(42), SITE(57990))) * 0.7))), (truthy(get(sc_47554, NM(1082), SITE(57997))) ? listed({get(get(sc_47554, NM(1082), SITE(57993)), NM(321), SITE(57994)), get(get(sc_47554, NM(1082), SITE(57995)), NM(322), SITE(57996))}) : null), ({ const Value t89813 = get(sc_47554, NM(1082), SITE(57998)); truthy(t89813) ? t89813 : null; })});
}
// at 178604
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47694 = num(c.fn->held_()[0]); const double y12_47695 = num(c.fn->held_()[1]); const Value c2_47688 = c.fn->held_()[2]; const Value x_47696 = c.fn->held_()[3]; const double d_47693 = num(c.fn->held_()[4]); const Value X_47692 = c.fn->held_()[5]; const Value up6_47691 = c.fn->held_()[6]; const Value G23_47690 = c.fn->held_()[7]; const bool clu_47697 = truthy(c.fn->held_()[8]);  Value t_47699 = c[0]; 
double v_47700 = ({ Value t90054 = ({ const Value t90050[] = {t_47699, Value(0.85), Value(1.9)}; call(G.S24_6089, undefined, t90050, uint32_t(3)); }); (num(t90054) * ({ double t90053 = (1.0 - (0.5 * num(({ const Value t90051[] = {t_47699, Value(3.34), Value(3.66)}; call(G.S24_6089, undefined, t90051, uint32_t(3)); })))); (t90053 - (0.5 * num(({ const Value t90052[] = {t_47699, Value(3.78), Value(4.12)}; call(G.S24_6089, undefined, t90052, uint32_t(3)); })))); })); }); Value y_47701 = ({ const Value t90055[] = {Value(y02_47694), Value(y12_47695), Value(v_47700)}; call(G.mix20_6086, undefined, t90055, uint32_t(3)); }); Value show4_47702 = ({ const Value t90056[] = {t_47699, Value(1.95), Value(3.25)}; call(G.on4_6090, undefined, t90056, uint32_t(3)); }); Value m3_47703 = ({ const Value t90057[] = {t_47699, get(c2_47688, NM(425), SITE(58180)), x_47696, Value(d_47693), made(SHAPE(182), {((less(t_47699, Value(0.85), 0) || less(t_47699, Value(4.2), 1)) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6096, undefined, t90057, uint32_t(5)); }); Value hx7_47704 = add(X_47692, Value((d_47693 * 0.2))); double hy2_47705 = 0.5;
if (truthy(show4_47702)) {
(void)({ const Value t90058[] = {m3_47703, Value((num(x_47696) - (d_47693 * 0.5))), Value((G.LIE_6091 + 0.34)), Value(1.0)}; call(G.reach7_6092, undefined, t90058, uint32_t(4)); });
} else {
if ((less(t_47699, Value(0.85), 0) || less(t_47699, Value(4.2), 1))) {
(void)({ const Value t90059[] = {m3_47703, add(X_47692, Value((d_47693 * 0.12))), Value(((y02_47694 + 0.06) + (0.03 * num(({ const Value t90060[] = {t_47699, Value((less(t_47699, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6077, undefined, t90060, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90059, uint32_t(3)); });
} else {
(void)({ const Value t90061[] = {m3_47703, add(X_47692, Value((d_47693 * 0.22))), Value(({ Value t90062 = add(y_47701, Value(0.2)); Jmin(num(t90062), (G.LIE_6091 + 0.42)); })), Value(1.0)}; call(G.reach7_6092, undefined, t90061, uint32_t(4)); });
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47691}), listed({m3_47703}), listed({({ const Value t90063[] = {x_47696, Value(d_47693)}; call(G.board8_6093, undefined, t90063, uint32_t(2)); })}), listed({Value(function(w6122, "", 1, {X_47692, y_47701, Value(v_47700), Value(d_47693), G23_47690, show4_47702, x_47696, Value(clu_47697), t_47699}, 2))})});
}
// plan6 178740
Value f6154(Value i_47798, Value wide4_47799, Value G23_47800) { Globals& G = *now_; if (missing(wide4_47799)) wide4_47799 = Value(0.0); 
Value A3_47801 = element(G.ART2_708, i_47798); double c2_47802 = (num(({ Value t90221 = get(A3_47801, NM(394), SITE(58265)); add(t90221, get(A3_47801, NM(166), SITE(58266))); })) / 2.0); double h4_47803 = ({ double t90222 = G.HALF6_6111; Jmax(t90222, (num(lengthOf(A3_47801, SITE(58267))) / 2.0)); }); double l_47804 = ((c2_47802 - h4_47803) - 0.22); double r4_47805 = ((c2_47802 + h4_47803) + 0.2); Value W9_47806 = Value(array());
(void)f6155(TX(4250), (l_47804 - 1.66), 0.0, TX(2606), undefined, W9_47806);
(void)f6155(TX(4251), (l_47804 - 1.6), 1.62, TX(1535), undefined, W9_47806);
(void)f6155(TX(4252), (c2_47802 - 2.16), 1.34, TX(1535), undefined, W9_47806);
(void)f6155(TX(4253), (c2_47802 - 0.88), 1.96, TX(1535), undefined, W9_47806);
(void)f6155(TX(4254), (c2_47802 - 0.22), 1.44, TX(1535), undefined, W9_47806);
(void)f6155(TX(4255), (c2_47802 - 0.16), 2.1, TX(4254), made(SHAPE(287), {listed({Value(1.06), Value(0.2)})}), W9_47806);
(void)f6155(TX(4256), (c2_47802 + 1.2), 1.5, TX(1535), undefined, W9_47806);
(void)f6155(TX(1075), (c2_47802 + 1.36), 2.3, TX(1535), made(SHAPE(287), {listed({Value(0.4), Value(0.3)})}), W9_47806);
(void)f6155(TX(4257), (r4_47805 + 0.06), 0.0, TX(2606), undefined, W9_47806);
(void)f6155(TX(4258), (r4_47805 + 0.15), 0.74, TX(4257), undefined, W9_47806);
(void)f6155(TX(4259), (r4_47805 + 0.64), 0.0, TX(2606), undefined, W9_47806);
(void)f6155(TX(4260), (r4_47805 + 1.86), 0.0, TX(2606), undefined, W9_47806);
(void)f6155(TX(4261), (r4_47805 + 0.7), 1.72, TX(1535), undefined, W9_47806);
if (less(wide4_47799, Value(0.8), 1)) {
(void)f6155(TX(4262), (l_47804 - 2.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.74), Value(0.8)})}), W9_47806);
}
if (less(wide4_47799, Value(1.7), 1)) {
(void)f6155(TX(4263), (r4_47805 + 2.7), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.8), Value(0.9)})}), W9_47806);
}
Value R6_47808 = ({ const Value t90223[] = {({ const Value t90224 = G23_47800; truthy(t90224) ? t90224 : made(SHAPE(1016), {Value(c2_47802), made(SHAPE(754), {Value(c2_47802), Value(0.0)}), made(SHAPE(754), {Value(c2_47802), Value(0.0)})}); })}; call(G.run8_6123, undefined, t90223, uint32_t(1)); });
return made(SHAPE(1017), {W9_47806, ({ const Value t90225 = global(NM(50), SITE(58268)); ({ const Value t90226[] = {({ const Value t90227 = W9_47806; ({ const Value t90228[] = {Value(function(w6156, "", 1, {}, 2))}; invoke(t90227, NM(16), SITE(58269), t90228, uint32_t(1)); }); })}; invoke(t90225, NM(1388), SITE(58270), t90226, uint32_t(1)); }); }), Value(l_47804), Value(r4_47805), Value(c2_47802), R6_47808, listed({Value(((c2_47802 - num(R6_47808)) - 0.13)), add(add(Value(c2_47802), R6_47808), Value(0.13))}), listed({Value((c2_47802 - 1.25)), Value((c2_47802 + 1.05))}), Value((r4_47805 + 1.22)), Value((l_47804 - 0.58)), Value((l_47804 - 0.06)), ({ const bool t90230 = !!truthy(G23_47800); !t90230 ? Value(t90230) : ({ const Value t90229[] = {G23_47800}; call(G.fits_6121, undefined, t90229, uint32_t(1)); }); }), Value((r4_47805 + 0.27)), Value(Jmin((c2_47802 - 0.5), 9.0))});
}
Value w6154(const Call& c) { (void)c;  return Value(f6154(c[0], c[1], c[2])); }
// function 179020
Value w6167(const Call& c) { (void)c;     Value p2_47874 = c[0]; 
(void)({ const Value t90408 = p2_47874; ({ const Value t90409[] = {TX(4296), TX(4180), TX(4297), Value(0.006)}; invoke(t90408, NM(473), SITE(58361), t90409, uint32_t(4)); }); });
return undefined;
}
// function 179510
Value w6213(const Call& c) { (void)c;     Value p2_47997 = c[0]; 
return ({ const Value t90752 = p2_47997; ({ const Value t90753[] = {Value(0.98), Value(0.735), Value(function(w6214, "", 1, {}, 2))}; invoke(t90752, NM(638), SITE(58543), t90753, uint32_t(3)); }); });
}
// engine2 179562
Value f6224(Value c2_48026) { Globals& G = *now_; 
const Value t90805 = c2_48026; needObject(t90805); Value G23_48027 = get(t90805, NM(678), SITE(58566)); Value d_48028 = ({ const Value t90806[] = {G23_48027}; call(G.side6_6156, undefined, t90806, uint32_t(1)); }); double y02_48029 = (0.24 + G.DECK3_6112); Value clear2_48030 = add(({ Value t90807 = get(G23_48027, NM(2419), SITE(58567)); add(t90807, Value(G.DECK3_6112)); }), Value(0.12)); double far8_48031 = (Jmax((less(d_48028, Value(0.0), 1) ? ({ Value t90808 = get(G23_48027, NM(166), SITE(58568)); (num(t90808) - num(get(G23_48027, NM(2149), SITE(58569)))); }) : ({ Value t90809 = get(G23_48027, NM(2149), SITE(58570)); (num(t90809) - num(get(G23_48027, NM(394), SITE(58571)))); })), 0.5) + 0.62); Value mx_48032 = ({ Value t90810 = get(G23_48027, NM(2149), SITE(58572)); add(t90810, Value((num(d_48028) * far8_48031))); });
return made(SHAPE(1005), {TX(1567), listed({({ Value t90811 = get(G23_48027, NM(2149), SITE(58573)); add(t90811, Value((num(d_48028) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3160), TX(1567)})}), ({ Arr* t90812 = array(3); spread(t90812, ({ const Value t90813[] = {Value(0.25), Value(2.7)}; call(G.hauled_6159, undefined, t90813, uint32_t(2)); })); t90812->push(listed({Value(3.07), TX(4251), Value((-2.0))})); t90812->push(listed({Value(3.1), TX(4249), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90812}; }), Value(function(w6225, "at", 1, {Value(y02_48029), clear2_48030, G23_48027, d_48028, mx_48032}, 0))});
}
Value w6224(const Call& c) { (void)c;  return Value(f6224(c[0])); }
// function 180031
Value w6263(const Call& c) { (void)c;   const double L5_48110 = num(c.fn->held_()[0]); const Value dim15_48107 = c.fn->held_()[1]; const Value R6_48104 = c.fn->held_()[2]; const Value d_48106 = c.fn->held_()[3];  Value p2_48197 = c[0]; 
double S03_48198 = (L5_48110 * 0.1);
(void)({ const Value t91323 = p2_48197; ({ const Value t91324[] = {listed({listed({Value(S03_48198), Value(0.82)}), listed({Value((S03_48198 + 3.1)), Value(0.82)}), listed({Value((S03_48198 + 3.1)), Value(2.15)}), listed({Value((S03_48198 + 2.7)), Value(2.15)})}), ({ const Value t91325[] = {TX(4447)}; call(dim15_48107, undefined, t91325, uint32_t(1)); })}; invoke(t91323, NM(124), SITE(58836), t91324, uint32_t(2)); }); });
{ double r4_48200 = 0.0;
for (; (r4_48200 < 6.0); (r4_48200 = (r4_48200 + 1.0))) {
{
double y_48201 = (0.95 + (r4_48200 * 0.2)); double a2_48202 = ((S03_48198 + 0.4) + (r4_48200 * 0.42));
{ double q2_48203 = a2_48202;
for (; (q2_48203 < (S03_48198 + 3.0)); (void)(q2_48203 = (q2_48203 + 0.13))) {
if (less(call(R6_48104, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t91328 = p2_48197; ({ const Value t91329[] = {Value(q2_48203), Value((y_48201 + 0.1)), Value(0.05), ({ const Value t91330[] = {({ Value t91331 = listed({TX(4448), TX(1837), TX(4162), TX(1944), TX(4449), TX(661)}); element(t91331, double(i32((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_48107, undefined, t91330, uint32_t(1)); }), Value(0.0)}; invoke(t91328, NM(171), SITE(58837), t91329, uint32_t(5)); }); });
(void)({ const Value t91332 = p2_48197; ({ const Value t91333[] = {Value(q2_48203), Value((y_48201 + 0.19)), Value(0.034), ({ const Value t91334[] = {({ Value t91335 = listed({TX(4450), TX(4451), TX(4144)}); element(t91335, double(i32((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_48107, undefined, t91334, uint32_t(1)); }), Value(0.0)}; invoke(t91332, NM(171), SITE(58838), t91333, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t91336 = p2_48197; ({ const Value t91337[] = {listed({listed({Value((S03_48198 + 2.2)), Value(2.55)}), listed({Value((S03_48198 + 3.35)), Value(2.75)}), listed({Value((S03_48198 + 3.35)), Value(2.68)}), listed({Value((S03_48198 + 2.2)), Value(2.47)})}), ({ const Value t91338[] = {TX(4133)}; call(dim15_48107, undefined, t91338, uint32_t(1)); })}; invoke(t91336, NM(124), SITE(58839), t91337, uint32_t(2)); }); });
(void)({ const Value t91339 = p2_48197; ({ const Value t91340[] = {Value((S03_48198 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t91341[] = {TX(1885)}; call(dim15_48107, undefined, t91341, uint32_t(1)); }), Value(0.0)}; invoke(t91339, NM(61), SITE(58840), t91340, uint32_t(6)); }); });
double T03_48199 = (L5_48110 * 0.56);
(void)({ const Value t91342 = p2_48197; ({ const Value t91343[] = {Value(T03_48199), Value(0.8), Value(0.9), Value(2.5), ({ const Value t91344[] = {TX(1838)}; call(dim15_48107, undefined, t91344, uint32_t(1)); })}; invoke(t91342, NM(61), SITE(58841), t91343, uint32_t(5)); }); });
(void)({ const Value t91345 = p2_48197; ({ const Value t91346[] = {Value((T03_48199 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t91347[] = {TX(1869)}; call(dim15_48107, undefined, t91347, uint32_t(1)); })}; invoke(t91345, NM(61), SITE(58842), t91346, uint32_t(5)); }); });
(void)({ const Value t91348 = p2_48197; ({ const Value t91349[] = {Value((T03_48199 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_48106, Value(0.5), 0) ? TX(4419) : ({ const Value t91350[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_48107, undefined, t91350, uint32_t(1)); }))}; invoke(t91348, NM(61), SITE(58843), t91349, uint32_t(5)); }); });
(void)({ const Value t91351 = p2_48197; ({ const Value t91352[] = {Value((T03_48199 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t91351, NM(61), SITE(58844), t91352, uint32_t(5)); }); });
(void)({ const Value t91353 = p2_48197; ({ const Value t91354[] = {TX(4452), Value((T03_48199 + 0.45)), Value(2.5), Value(0.2), TX(4453), TX(11), Value(600.0)}; invoke(t91353, NM(174), SITE(58845), t91354, uint32_t(7)); }); });
(void)({ const Value t91355 = p2_48197; ({ const Value t91356[] = {TX(4454), Value((T03_48199 + 0.45)), Value(2.12), Value(0.085), ({ const Value t91357[] = {TX(4455)}; call(dim15_48107, undefined, t91357, uint32_t(1)); })}; invoke(t91355, NM(174), SITE(58846), t91356, uint32_t(5)); }); });
(void)({ const Value t91358 = p2_48197; ({ const Value t91359[] = {TX(4456), Value((T03_48199 + 0.45)), Value(2.0), Value(0.085), ({ const Value t91360[] = {TX(4455)}; call(dim15_48107, undefined, t91360, uint32_t(1)); })}; invoke(t91358, NM(174), SITE(58847), t91359, uint32_t(5)); }); });
for (Walk t91361(listed({Value((L5_48110 * 0.04)), Value((L5_48110 * 0.5)), Value((L5_48110 * 0.97))})); t91361.next();) { Value a2_48204 = t91361.now();
{
(void)({ const Value t91362 = p2_48197; ({ const Value t91363[] = {a2_48204, Value(0.8), Value(0.07), Value(3.3), ({ const Value t91364[] = {TX(1843)}; call(dim15_48107, undefined, t91364, uint32_t(1)); }), Value(0.0)}; invoke(t91362, NM(61), SITE(58848), t91363, uint32_t(6)); }); });
(void)({ const Value t91365 = p2_48197; ({ const Value t91366[] = {Value((num(a2_48204) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t91367[] = {TX(4457)}; call(dim15_48107, undefined, t91367, uint32_t(1)); })}; invoke(t91365, NM(61), SITE(58849), t91366, uint32_t(5)); }); });
for (Walk t91368(listed({Value((-0.1)), Value(0.14)})); t91368.next();) { Value q2_48205 = t91368.now();
{
(void)({ const Value t91369 = p2_48197; ({ const Value t91370[] = {add(a2_48204, q2_48205), Value(4.1), Value(0.07), (less(d_48106, Value(0.5), 0) ? TX(4458) : ({ const Value t91371[] = {TX(4459)}; call(dim15_48107, undefined, t91371, uint32_t(1)); })), Value(0.0)}; invoke(t91369, NM(171), SITE(58850), t91370, uint32_t(5)); }); });
if (less(d_48106, Value(0.5), 0)) {
(void)({ const Value t91372 = p2_48197; ({ const Value t91373[] = {add(a2_48204, q2_48205), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t91372, NM(470), SITE(58851), t91373, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t91374 = p2_48197; ({ const Value t91375[] = {Value(0.0), Value(0.0), Value(L5_48110), Value(0.86), ({ const Value t91376[] = {TX(4460)}; call(dim15_48107, undefined, t91376, uint32_t(1)); })}; invoke(t91374, NM(61), SITE(58852), t91375, uint32_t(5)); }); });
{ double a2_48206 = 0.0;
for (; (a2_48206 < L5_48110); (void)(a2_48206 = (a2_48206 + 1.2))) {
(void)({ const Value t91378 = p2_48197; ({ const Value t91379[] = {listed({listed({Value(a2_48206), Value(0.0)}), listed({Value(a2_48206), Value(0.86)})}), TX(4461), Value(0.012)}; invoke(t91378, NM(117), SITE(58853), t91379, uint32_t(3)); }); });
} }
(void)({ const Value t91380 = p2_48197; ({ const Value t91381[] = {Value(0.0), Value(0.8), Value(L5_48110), Value(0.07), ({ const Value t91382[] = {TX(4378)}; call(dim15_48107, undefined, t91382, uint32_t(1)); }), Value(0.0)}; invoke(t91380, NM(61), SITE(58854), t91381, uint32_t(6)); }); });
(void)({ const Value t91383 = p2_48197; ({ const Value t91384[] = {TX(4462), Value((L5_48110 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91385[] = {TX(4463)}; call(dim15_48107, undefined, t91385, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91383, NM(174), SITE(58855), t91384, uint32_t(7)); }); });
return undefined;
}
// function 180097
Value w6270(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value D11_48105 = c.fn->held_()[1]; const Value s2_48096 = c.fn->held_()[2];  Value p2_48216 = c[0]; 
(void)({ const Value t91450 = p2_48216; ({ const Value t91451[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91450, NM(239), SITE(58880), t91451, uint32_t(3)); }); });
(void)({ const Value t91452 = p2_48216; ({ const Value t91453[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91454[] = {TX(4476)}; call(dim15_48107, undefined, t91454, uint32_t(1)); })}; invoke(t91452, NM(124), SITE(58881), t91453, uint32_t(2)); }); });
(void)({ const Value t91455 = p2_48216; ({ const Value t91456[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91457[] = {TX(4477)}; call(dim15_48107, undefined, t91457, uint32_t(1)); })}; invoke(t91455, NM(124), SITE(58882), t91456, uint32_t(2)); }); });
(void)({ const Value t91458 = p2_48216; ({ const Value t91459[] = {Value(0.1), Value(0.08), Value(0.08), TX(1916)}; invoke(t91458, NM(171), SITE(58883), t91459, uint32_t(4)); }); });
(void)({ const Value t91460 = p2_48216; ({ const Value t91461[] = {get(D11_48105, NM(1291), SITE(58884)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91462[] = {TX(4466)}; call(dim15_48107, undefined, t91462, uint32_t(1)); })}; invoke(t91460, NM(174), SITE(58885), t91461, uint32_t(5)); }); });
(void)({ const Value t91463 = p2_48216; ({ const Value t91464[] = {(truthy(get(s2_48096, NM(2452), SITE(58886))) ? TX(4478) : TX(4479)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91465[] = {TX(4466)}; call(dim15_48107, undefined, t91465, uint32_t(1)); })}; invoke(t91463, NM(174), SITE(58887), t91464, uint32_t(5)); }); });
return undefined;
}
// function 182083
Value w6419(const Call& c) { (void)c;   const double j_48636 = num(c.fn->held_()[0]);  Value p2_48640 = c[0]; 
{ double n3_48641 = 0.0;
for (; (n3_48641 < 3.0); (n3_48641 = (n3_48641 + 1.0))) {
(void)({ const Value t92708 = p2_48640; ({ const Value t92709[] = {Value(0.0), Value(((0.1 + (n3_48641 * 0.08)) + j_48636)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4712), Value((0.3 - (n3_48641 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92708, NM(275), SITE(59572), t92709, uint32_t(7)); }); });
} }
return undefined;
}
// ribbon 182367
Value f6517(Value c2_48925, Value d_48926) { Globals& G = *now_; 
const Value t93158 = c2_48925; needObject(t93158); Value P15_48927 = get(t93158, NM(892), SITE(59904)); Value G23_48928 = get(t93158, NM(678), SITE(59905)); Value v_48929 = ({ const Value t93159[] = {d_48926}; call(G.kin4_6246, undefined, t93159, uint32_t(1)); }); Value who3_48930 = (truthy(v_48929) ? TX(3071) : TX(3052)); Value m3_48931 = f6394(G23_48928); Value X_48932 = add(get(G23_48928, NM(166), SITE(59906)), Value(0.45)); double c1_48933 = 4.6; double c22_48934 = 8.2; double len3_48935 = (truthy(v_48929) ? 16.0 : 14.6); Value z_48936 = ({ const Value t93160[] = {who3_48930, add(X_48932, Value(0.7))}; construct(G.Way2_6083, t93160, uint32_t(2)); }); Value y_48937 = ({ const Value t93161[] = {TX(3155), add(X_48932, Value(0.02))}; construct(G.Way2_6083, t93161, uint32_t(2)); });
(void)({ const Value t93174 = ({ const Value t93172 = ({ const Value t93170 = ({ const Value t93168 = ({ const Value t93166 = ({ const Value t93164 = ({ const Value t93162 = z_48936; ({ const Value t93163[] = {Value(1.0)}; invoke(t93162, NM(169), SITE(59907), t93163, uint32_t(1)); }); }); ({ const Value t93165[] = {TX(509), Value(2.4)}; invoke(t93164, NM(1140), SITE(59908), t93165, uint32_t(2)); }); }); ({ const Value t93167[] = {Value((-1.0))}; invoke(t93166, NM(169), SITE(59909), t93167, uint32_t(1)); }); }); ({ const Value t93169[] = {TX(635), Value(2.4)}; invoke(t93168, NM(1140), SITE(59910), t93169, uint32_t(2)); }); }); ({ const Value t93171[] = {TX(509), Value(3.4)}; invoke(t93170, NM(1140), SITE(59911), t93171, uint32_t(2)); }); }); ({ const Value t93173[] = {TX(635), Value(40.0)}; invoke(t93172, NM(1140), SITE(59912), t93173, uint32_t(2)); }); }); invoke(t93174, NM(101), SITE(59913), nullptr, uint32_t(0)); });
(void)({ const Value t93187 = ({ const Value t93185 = ({ const Value t93183 = ({ const Value t93181 = ({ const Value t93179 = ({ const Value t93177 = ({ const Value t93175 = y_48937; ({ const Value t93176[] = {Value(1.0)}; invoke(t93175, NM(169), SITE(59914), t93176, uint32_t(1)); }); }); ({ const Value t93178[] = {TX(1400), Value(2.4)}; invoke(t93177, NM(1140), SITE(59915), t93178, uint32_t(2)); }); }); ({ const Value t93180[] = {Value((-1.0))}; invoke(t93179, NM(169), SITE(59916), t93180, uint32_t(1)); }); }); ({ const Value t93182[] = {TX(509), Value(3.0)}; invoke(t93181, NM(1140), SITE(59917), t93182, uint32_t(2)); }); }); ({ const Value t93184[] = {TX(1213), Value(5.0)}; invoke(t93183, NM(1140), SITE(59918), t93184, uint32_t(2)); }); }); ({ const Value t93186[] = {TX(1446), Value(40.0)}; invoke(t93185, NM(1140), SITE(59919), t93186, uint32_t(2)); }); }); invoke(t93187, NM(101), SITE(59920), nullptr, uint32_t(0)); });
return made(SHAPE(1052), {Value(len3_48935), listed({Value(c1_48933), Value(c22_48934)}), (truthy(v_48929) ? listed({Value(9.2)}) : null), Value((len3_48935 - 0.3)), Value(function(w6518, "view", 1, {Value(c1_48933), Value(c22_48934), v_48929, m3_48931, G23_48928, P15_48927}, 2)), (truthy(v_48929) ? listed({listed({Value(0.8), TX(3071), TX(4752)}), listed({Value(5.0), TX(3071), TX(4753)}), listed({Value(11.0), TX(3071), TX(4754)})}) : ({ Arr* t93188 = array(2); spread(t93188, (equal(get(d_48926, NM(152), SITE(59921)), TX(770)) ? listed({listed({Value(0.8), TX(3052), TX(4755)})}) : Value(array()))); t93188->push(listed({Value(9.0), TX(3052), TX(4756)})); Value{t93188}; })), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value((truthy(v_48929) ? 8.7 : len3_48935))})}), Value(function(w6519, "at", 1, {v_48929, z_48936, y_48937, d_48926, Value(c22_48934), G23_48928, m3_48931, X_48932}, 0))});
}
// painter 182435
Value f6533(Value who3_48983, Value q2_48984, Value t_48985, double v_48986, Value more8_48987) { Globals& G = *now_; 
Value m3_48988 = ({ Obj* t93311 = object(9); t93311->put(NM(425), who3_48983); t93311->put(NM(7), Value(((({ Value t93312 = get(q2_48984, NM(7), SITE(60009)); (num(t93312) - G.GAP5_6290); }) - 0.115) - 0.42))); t93311->put(NM(370), Value(1.0)); t93311->put(NM(361), TX(1217)); t93311->put(NM(174), t_48985); t93311->put(NM(84), TX(4767)); t93311->put(NM(784), Value((num(get(q2_48984, NM(7), SITE(60010))) / 0.42))); t93311->put(NM(893), Value((truthy(get(q2_48984, NM(145), SITE(60011))) ? 0.0 : 0.58))); copyInto(t93311, more8_48987); Value{t93311}; });
(void)({ const Value t93313 = made(SHAPE(1099), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48984, NM(145), SITE(60012))) ? 0.06 : 1.15)), Value((truthy(get(q2_48984, NM(145), SITE(60013))) ? 0.0 : (-0.35)))}); set(m3_48988, NM(892), t93313, SITE(60014)); t93313; });
double h4_48989 = ((truthy(get(q2_48984, NM(145), SITE(60015))) ? 0.9 : 0.58) - 0.01); double a2_48990 = ((num(get(get(m3_48988, NM(892), SITE(60016)), NM(245), SITE(60017))) * 0.6) + 0.04); Value k_48991 = ({ const Value t93317 = ({ Value t93315; t93315 = ({ const Value t93316 = more8_48987; if (t93316.none()) goto L93314; get(t93316, NM(152), SITE(60018)); }); L93314: t93315; }); truthy(t93317) ? t93317 : Value(1.0); }); double sx_48992 = (std::sin(a2_48990) * 0.52); double sy_48993 = (h4_48989 + (std::cos(a2_48990) * 0.52));
(void)({ Value t93321 = get(m3_48988, NM(892), SITE(60022)); ({ const Value t93320 = listed({Value(((({ double t93319 = (({ Value t93318 = get(q2_48984, NM(7), SITE(60019)); (num(t93318) - G.GAP5_6290); }) - 0.115); (t93319 - num(get(m3_48988, NM(7), SITE(60020)))); }) / num(k_48991)) - sx_48992)), Value((((num(get(q2_48984, NM(8), SITE(60021))) - 0.03) / num(k_48991)) - sy_48993))}); set(t93321, NM(329), t93320, SITE(60023)); t93320; }); });
return m3_48988;
}
// drop2 182789
Value f6599(Value c2_49279, Value what_49280) { Globals& G = *now_; 
const Value t93831 = c2_49279; needObject(t93831); Value G23_49281 = get(t93831, NM(678), SITE(60315)); bool lift6_49282 = equal(get(c2_49279, NM(425), SITE(60316)), TX(3161)); double up6_49283 = (lift6_49282 ? 1.62 : 0.0); double F6_49284 = (lift6_49282 ? 0.0 : (-G.DEEP5_6048)); bool engine3_49285 = equal(what_49280, TX(1567)); Value X_49286 = (engine3_49285 ? get(G23_49281, NM(2149), SITE(60317)) : ({ const Value t93832[] = {get(G23_49281, NM(488), SITE(60318)), Value((num(get(G23_49281, NM(186), SITE(60319))) - 1.3)), add(get(G23_49281, NM(186), SITE(60320)), Value(1.3))}; call(G.clamp54_6297, undefined, t93832, uint32_t(3)); })); double y02_49287 = (up6_49283 + (engine3_49285 ? 0.22 : (num(get(G23_49281, NM(813), SITE(60321))) - 0.03))); double y12_49288 = (F6_49284 + (engine3_49285 ? 0.98 : 1.0)); Value mx_49289 = add(X_49286, Value((({ Value t93833 = (engine3_49285 ? X_49286 : get(G23_49281, NM(488), SITE(60322))); less(t93833, get(G23_49281, NM(186), SITE(60323)), 1); }) ? (-0.62) : 0.62))); double dir_49290 = Jsign((num(X_49286) - num(mx_49289))); double k_49291 = (engine3_49285 ? 0.5 : 1.0);
return made(SHAPE(1005), {what_49280, listed({X_49286, Value((lift6_49282 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49280, TX(3007)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49279, NM(425), SITE(60324)), (equal(what_49280, TX(3007)) ? TX(3007) : (equal(what_49280, TX(1567)) ? (equal(get(c2_49279, NM(425), SITE(60325)), TX(3159)) ? TX(4815) : TX(1567)) : TX(3006)))})}), ({ Arr* t93834 = array(3); t93834->push(listed({Value(0.02), TX(4242)})); t93834->push(listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.85)})); spread(t93834, (engine3_49285 ? Value(array()) : listed({listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}))); Value{t93834}; }), Value(function(w6600, "at", 1, {Value(engine3_49285), Value(y02_49287), Value(y12_49288), what_49280, c2_49279, mx_49289, Value(dir_49290), Value(F6_49284), X_49286, Value(up6_49283), Value(lift6_49282), G23_49281}, 0))});
}
// actFor 183014
Value f6656(Value a2_49486) { 
const Value t94184 = listOf(a2_49486); Value n3_49487 = element(t94184, 0.0); Value x_49488 = element(t94184, 2.0);
if (equal(n3_49487, TX(1080))) {
return ({ const Value t94185 = element(made(SHAPE(1151), {TX(4240), TX(1567), TX(1567), TX(3006), TX(3007), TX(2876), TX(917), TX(4240), TX(4240), TX(1567), TX(1567), TX(1567), TX(1567), TX(3006), TX(3006), TX(3007), TX(2876), TX(4240), TX(917)}), x_49488); truthy(t94185) ? t94185 : TX(4240); });
}
if (equal(n3_49487, TX(1217))) {
return TX(528);
}
if ((equal(n3_49487, TX(3303)) || equal(n3_49487, TX(3020)))) {
return TX(3303);
}
if (equal(n3_49487, TX(2785))) {
return (truthy(({ const Value t94186 = listed({TX(3365), TX(3364), TX(3362)}); ({ const Value t94187[] = {element(a2_49486, 1.0)}; invoke(t94186, NM(443), SITE(60519), t94187, uint32_t(1)); }); })) ? TX(4823) : TX(4818));
}
if (equal(n3_49487, TX(2688))) {
return (equal(x_49488, TX(4836)) ? TX(3303) : TX(4818));
}
if (equal(n3_49487, TX(4837))) {
return TX(3006);
}
if (equal(n3_49487, TX(4838))) {
return TX(2559);
}
if (equal(n3_49487, TX(2584))) {
return TX(2584);
}
if (equal(n3_49487, TX(4839))) {
return TX(3020);
}
return null;
}
// view 185437
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49672 = c.fn->held_()[0]; const Value B14_49673 = c.fn->held_()[1]; const Value f3_49666 = c.fn->held_()[2]; const Value G23_49663 = c.fn->held_()[3]; const Value C7_49674 = c.fn->held_()[4]; const double sill3_49677 = num(c.fn->held_()[5]); const Value D11_49675 = c.fn->held_()[6]; const Value e_49667 = c.fn->held_()[7]; const Value P15_49662 = c.fn->held_()[8];  Value t_49678 = c[0]; 
return (truthy(({ const Value t94524[] = {t_49678, A3_49672, B14_49673}; call(G.on11_6387, undefined, t94524, uint32_t(3)); })) ? listed({({ const Value t94515[] = {add(get(f3_49666, NM(7), SITE(60762)), Value(0.28)), Value((num(get(G23_49663, NM(2149), SITE(60763))) - 0.1)), ({ const Value t94516[] = {t_49678, add(A3_49672, Value(0.6)), Value((num(B14_49673) - 0.3))}; call(G.S41_6386, undefined, t94516, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94515, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94523[] = {t_49678, B14_49673, C7_49674}; call(G.on11_6387, undefined, t94523, uint32_t(3)); })) ? listed({({ const Value t94517[] = {add(get(G23_49663, NM(186), SITE(60764)), Value(0.5)), Value((num(get(G23_49663, NM(186), SITE(60765))) - 0.45)), ({ const Value t94518[] = {t_49678, B14_49673, C7_49674}; call(G.S41_6386, undefined, t94518, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94517, uint32_t(3)); }), Value(sill3_49677), Value(2.7)}) : (truthy(({ const Value t94522[] = {t_49678, C7_49674, D11_49675}; call(G.on11_6387, undefined, t94522, uint32_t(3)); })) ? listed({({ const Value t94519[] = {add(get(e_49667, NM(7), SITE(60766)), Value(0.5)), add(get(e_49667, NM(7), SITE(60767)), Value(0.12)), ({ const Value t94520[] = {t_49678, C7_49674, add(C7_49674, Value(1.6))}; call(G.S41_6386, undefined, t94520, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94519, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94521[] = {P15_49662, G23_49663}; call(G.look5_6397, undefined, t94521, uint32_t(2)); }))));
}
// add11 187691
Value f6776(Value m3_50014, Value k_50015, Value P15_49991, Box* t_50007) { 
(void)({ const Value t95125 = get(P15_49991, NM(754), SITE(61253)); ({ const Value t95126[] = {listed({t_50007->v, m3_50014})}; invoke(t95125, NM(2), SITE(61254), t95126, uint32_t(1)); }); });
(void)({ const Value t95127 = get(P15_49991, NM(2358), SITE(61255)); ({ const Value t95128[] = {listed({t_50007->v, k_50015, Value((equal(k_50015, TX(1409)) ? 0.0 : (equal(k_50015, TX(1124)) ? (-5.0) : 4.0))), Value((equal(k_50015, TX(1124)) ? 0.5 : 0.75))})}; invoke(t95127, NM(2), SITE(61256), t95128, uint32_t(1)); }); });
return undefined;
}
// function 197424
Value w6891(const Call& c) { (void)c;     Value q2_50414 = c[0]; 
return get(q2_50414, NM(532), SITE(62808));
}
// greetings 198805
Value f6923(Value again4_50581, Value news2_50582) { Globals& G = *now_; if (missing(again4_50581)) again4_50581 = Value(false); if (missing(news2_50582)) news2_50582 = null; 
if (truthy(G.hello_7031)) {
return undefined;
}
Value runs5_50583 = get(G.S43_6810, NM(2558), SITE(64211));
if (truthy(runs5_50583)) {
{
(void)({ const Value t97923[] = {Value(0.0)}; call(G.setGas_6878, undefined, t97923, uint32_t(1)); });
(void)({ const Value t97924[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t97924, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)({ const Value t97925[] = {Value(false)}; call(G.horn2_6936, undefined, t97925, uint32_t(1)); });
(void)({ const Value t97926 = G.rum_7199; invoke(t97926, NM(757), SITE(64212), nullptr, uint32_t(0)); });
(void)({ const Value t97927 = G.host4_6791; ({ const Value t97928[] = {Value(true)}; invoke(t97927, NM(1577), SITE(64213), t97928, uint32_t(1)); }); });
}
}

(void)(G.hello_7031 = ({ const Value t97929[] = {({ const Value t97930[] = {TX(5361)}; call(G.__6783, undefined, t97930, uint32_t(1)); }), made(SHAPE(1251), {again4_50581, news2_50582, Value((!truthy(again4_50581) && !!truthy(({ const Value t97931 = G.store4_5170; ({ const Value t97932[] = {TX(5362), Value(0.0)}; invoke(t97931, NM(75), SITE(64214), t97932, uint32_t(2)); }); })))), G.LANDS6_5590, G.PADPIC_7081, Value(function(w6925, "still", 0, {}, 2)), ({ Obj* t97933 = object(2); accessor(t97933, NM(2664), Value(function(w6926, "angle", 0, {}, 0)), false); t97933->put(NM(751), Value(function(w6927, "ask", 0, {}, 0))); Value{t97933}; }), Value(function(w6928, "pad", 0, {}, 2)), Value(function(w6929, "moved", 0, {}, 2)), Value(function(w6930, "done", 1, {runs5_50583}, 0))})}; construct(G.Hello_5627, t97929, uint32_t(2)); }));
return undefined;
}
// glare 841
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50932 = c[0]; Value ride6_50933 = c[1]; 
(void)({ Value t98878 = G.HUD_71; ({ const Value t98877 = (truthy(({ const bool t98876 = equal(mic_50932, Value(1.0)); !t98876 ? Value(t98876) : ({ Value t98874; t98874 = ({ const Value t98875 = ride6_50933; if (t98875.none()) goto L98873; get(t98875, NM(2642), SITE(65118)); }); L98873: t98874; }); })) ? ({ const Value t98871[] = {Value(((num(({ const Value t98872 = get(ride6_50933, NM(1232), SITE(65117)); truthy(t98872) ? t98872 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98871, uint32_t(1)); }) : Value(0.0)); set(t98878, NM(1452), t98877, SITE(65119)); t98877; }); });
return undefined;
}
// function 947
Value w7078(const Call& c) { (void)c;     Value c2_51011 = c[0]; 
return listed({element(c2_51011, 0.0), c2_51011});
}
// back 2106
Value w7214(const Call& c) { (void)c;   const Value LEAN4_51426 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51766 = c[0]; Value S44_51767 = c[1]; Value D11_51768 = c[2]; 
Value K2_51769 = TX(5754); Value B14_51770 = TX(5755);
(void)({ const Value t100791 = p_51766; ({ const Value t100792[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100791, NM(509), SITE(66567), t100792, uint32_t(5)); }); });
(void)({ const Value t100793 = p_51766; ({ const Value t100794[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100793, NM(488), SITE(66568), t100794, uint32_t(7)); }); });

(void)f7215((-89.0), (-4.0), 58.0, 0.9, p_51766);
(void)f7215(28.0, (-2.0), 58.0, (-0.8), p_51766);
(void)({ const Value t100795 = p_51766; ({ const Value t100796[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100797 = p_51766; ({ const Value t100798[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100797, NM(335), SITE(66569), t100798, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100795, NM(488), SITE(66570), t100796, uint32_t(8)); }); });
(void)({ const Value t100799 = p_51766; ({ const Value t100800[] = {S44_51767, get(S44_51767, NM(24), SITE(66571)), get(S44_51767, NM(130), SITE(66572)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100799, NM(1121), SITE(66573), t100800, uint32_t(6)); }); });
(void)({ const Value t100801 = p_51766; ({ const Value t100802[] = {S44_51767, Value(54.0), made(SHAPE(1300), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51769, K2_51769, K2_51769})})}; invoke(t100801, NM(2748), SITE(66574), t100802, uint32_t(3)); }); });
(void)({ const Value t100803 = p_51766; ({ const Value t100804[] = {S44_51767, Value(37.0), Value(12.5), B14_51770, made(SHAPE(1298), {LEAN4_51426, TX(5761)})}; invoke(t100803, NM(2749), SITE(66575), t100804, uint32_t(5)); }); });
(void)({ const Value t100805 = p_51766; ({ const Value t100806[] = {add(add(TX(5534), get(S44_51767, NM(2750), SITE(66576))), TX(2829)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4290), made(SHAPE(1301), {Value(38.0)})}; invoke(t100805, NM(440), SITE(66577), t100806, uint32_t(6)); }); });
(void)({ Value t100807 = f7163(D11_51768, TOP17_51432, bodyOf3_51422); f7174(p_51766, 28.0, (-2.0), 58.0, t100807, made(SHAPE(1320), {K2_51769, Value((-126.0)), Value(126.0)}), figured_51440, LEAN0_51430, U2_51421); });
(void)({ const Value t100808 = p_51766; ({ const Value t100809[] = {get(U2_51421, NM(126), SITE(66578)), Value(28.0), Value((-22.0)), Value(8.0), TX(4290)}; invoke(t100808, NM(440), SITE(66579), t100809, uint32_t(5)); }); });
for (Walk t100810(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100810.next();) { const Value t100811 = listOf(t100810.now()); Value y_51776 = element(t100811, 0.0); Value n3_51777 = element(t100811, 1.0);
{
{ double i_51778 = 0.0;
for (; (i_51778 <= 4.0); (i_51778 = (i_51778 + 1.0))) {
{
Value a2_51779 = ({ const Value t100813[] = {Value(((-52.0) + (i_51778 * 26.0)))}; call(clk2_51410, undefined, t100813, uint32_t(1)); }); double c2_51780 = std::cos(num(a2_51779)); double s2_51781 = std::sin(num(a2_51779));
(void)({ const Value t100814 = p_51766; ({ const Value t100815[] = {((less(y_51776, Value(0.0), 0) ? (i_51778 == 4.0) : (i_51778 == 0.0)) ? TX(5761) : K2_51769), Value((truthy(Jmod(i_51778, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51780 * 27.0))), add(add(y_51776, Value(11.0)), Value((s2_51781 * 27.0))), Value((120.0 + (c2_51780 * 21.0))), add(add(y_51776, Value(11.0)), Value((s2_51781 * 21.0)))}; invoke(t100814, NM(49), SITE(66580), t100815, uint32_t(6)); }); });
}
} }
(void)({ const Value t100816 = p_51766; ({ const Value t100817[] = {n3_51777, Value(120.0), add(y_51776, Value(19.5)), Value(7.0), TX(4290), made(SHAPE(1311), {Value(5.4), Value(34.0)})}; invoke(t100816, NM(440), SITE(66581), t100817, uint32_t(6)); }); });
}
}
{ double i_51782 = 0.0;
for (; (i_51782 < 7.0); (i_51782 = (i_51782 + 1.0))) {
(void)({ const Value t100819 = p_51766; ({ const Value t100820[] = {Value(((-146.0) + (i_51782 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1916), TX(5762), Value(0.8)}; invoke(t100819, NM(488), SITE(66582), t100820, uint32_t(8)); }); });
} }
(void)({ const Value t100821 = p_51766; ({ const Value t100822[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100821, NM(49), SITE(66583), t100822, uint32_t(12)); }); });
(void)({ const Value t100823 = p_51766; ({ const Value t100824[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100823, NM(49), SITE(66584), t100824, uint32_t(8)); }); });
return undefined;
}
// function 2378
Value w7235(const Call& c) { (void)c;   const Value p_51905 = c.fn->held_()[0];  const Value t101185 = listOf(c[0]); Value c2_51916 = element(t101185, 0.0); Value on14_51917 = element(t101185, 1.0); Value i_51918 = c[1]; 
return ({ const Value t101186 = p_51905; ({ const Value t101187[] = {Value(((-64.0) + (num(i_51918) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51917) ? c2_51916 : TX(5835))}; invoke(t101186, NM(488), SITE(66807), t101187, uint32_t(6)); }); });
}
// max 2507
Value w7245(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2585
Value w7253(const Call& c) { (void)c;   const Value water5_51415 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value LEAN4_51426 = c.fn->held_()[3]; const Value num22_51419 = c.fn->held_()[4]; const Value U2_51421 = c.fn->held_()[5];  Value p_52049 = c[0]; Value S44_52050 = c[1]; Value D11_52051 = c[2]; Value v_52052 = c[3]; 
Value t_52053 = get(v_52052, NM(174), SITE(66984)); bool hot3_52054 = ({ Value t101483 = get(v_52052, NM(0), SITE(66985)); less(t101483, get(S44_52050, NM(24), SITE(66986)), 1); });
if (truthy(get(v_52052, NM(220), SITE(66987)))) {
{
(void)({ const Value t101488 = listed({listed({Value((-122.0)), ({ const Value t101484[] = {t_52053}; call(water5_51415, undefined, t101484, uint32_t(1)); }), Value(less(({ const Value t101485[] = {t_52053}; call(water5_51415, undefined, t101485, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101486[] = {t_52053, D11_52051}; call(fuel2_51416, undefined, t101486, uint32_t(2)); }), Value(less(({ const Value t101487[] = {t_52053, D11_52051}; call(fuel2_51416, undefined, t101487, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101489[] = {Value(function(w7254, "", 1, {clamp67_51412, p_52049}, 2))}; invoke(t101488, NM(21), SITE(66988), t101489, uint32_t(1)); }); });
if (hot3_52054) {
(void)({ const Value t101490 = p_52049; ({ const Value t101491[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101490, NM(48), SITE(66989), t101491, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101492 = p_52049; ({ const Value t101493[] = {get(v_52052, NM(38), SITE(66990)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101494 = v_52052; ({ const Value t101495[] = {(hot3_52054 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101494, NM(190), SITE(66991), t101495, uint32_t(2)); }); }), ({ Obj* t101496 = object(2); copyInto(t101496, LEAN4_51426); t101496->put(NM(1961), Value(34.0)); Value{t101496}; })}; invoke(t101492, NM(2747), SITE(66992), t101493, uint32_t(6)); }); });
(void)({ const Value t101497[] = {p_52049, get(v_52052, NM(1119), SITE(66993)), Value(0.0), Value(24.0), Value(21.0), TX(4381), Value(56.0)}; call(num22_51419, undefined, t101497, uint32_t(7)); });
(void)({ const Value t101498 = p_52049; ({ const Value t101499[] = {get(U2_51421, NM(126), SITE(66994)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101498, NM(440), SITE(66995), t101499, uint32_t(5)); }); });
{
Value w_52059 = ({ const Value t101500 = p_52049; ({ const Value t101501[] = {S44_52050, Value(({ Value t101502 = get(v_52052, NM(0), SITE(66996)); Jmin(num(t101502), num(get(S44_52050, NM(130), SITE(66997)))); }))}; invoke(t101500, NM(1510), SITE(66998), t101501, uint32_t(2)); }); }); double c2_52060 = std::cos(num(w_52059)); double s2_52061 = std::sin(num(w_52059));
(void)({ const Value t101503 = p_52049; ({ const Value t101504[] = {TX(5655), Value(4.0), Value((c2_52060 * 47.0)), Value(((-2.0) + (s2_52061 * 47.0))), Value((c2_52060 * 84.0)), Value(((-2.0) + (s2_52061 * 84.0)))}; invoke(t101503, NM(49), SITE(66999), t101504, uint32_t(6)); }); });
}
return undefined;
}
// function 3080
Value w7294(const Call& c) { (void)c;     Value q2_52352 = c[0]; 
return listed({element(q2_52352, 0.0), element(q2_52352, 1.0), add(element(q2_52352, 5.0), Value(2.0))});
}
// back 3688
Value w7350(const Call& c) { (void)c;     Value p_52745 = c[0]; Value S44_52746 = c[1]; Value D11_52747 = c[2]; 
Value W9_52748 = TX(6134);
(void)({ const Value t103179 = p_52745; ({ const Value t103180[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t103181 = p_52745; ({ const Value t103182[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t103181, NM(335), SITE(67966), t103182, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t103179, NM(509), SITE(67967), t103180, uint32_t(5)); }); });
for (Walk t103183(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t103183.next();) { const Value t103184 = listOf(t103183.now()); Value X_52752 = element(t103184, 0.0); Value Y_52753 = element(t103184, 1.0);
{
(void)({ const Value t103185 = p_52745; ({ const Value t103186[] = {X_52752, Y_52753, Value(3.6), TX(5544)}; invoke(t103185, NM(349), SITE(67968), t103186, uint32_t(4)); }); });
(void)({ const Value t103187 = p_52745; ({ const Value t103188[] = {X_52752, Y_52753, Value(2.8), TX(6135)}; invoke(t103187, NM(349), SITE(67969), t103188, uint32_t(4)); }); });
}
}
for (Walk t103189(listed({Value((-1.0)), Value(1.0)})); t103189.next();) { Value m3_52754 = t103189.now();
{
(void)({ const Value t103190 = p_52745; ({ const Value t103191[] = {Value((num(m3_52754) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t103190, NM(349), SITE(67970), t103191, uint32_t(4)); }); });
(void)({ const Value t103192 = p_52745; ({ const Value t103193[] = {Value((num(m3_52754) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t103192, NM(349), SITE(67971), t103193, uint32_t(4)); }); });
(void)({ const Value t103194 = p_52745; ({ const Value t103195[] = {Value((num(m3_52754) * 106.0)), Value(30.0), Value(8.4), ({ const Value t103196 = p_52745; ({ const Value t103197[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(668)}; invoke(t103196, NM(335), SITE(67972), t103197, uint32_t(6)); }); })}; invoke(t103194, NM(349), SITE(67973), t103195, uint32_t(4)); }); });
(void)({ const Value t103198 = p_52745; ({ const Value t103199[] = {TX(5686), Value(1.8), Value(((num(m3_52754) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52754) * 106.0) + 5.0)), Value(28.0)}; invoke(t103198, NM(49), SITE(67974), t103199, uint32_t(6)); }); });
}
}
(void)({ const Value t103200 = p_52745; ({ const Value t103201[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t103200, NM(349), SITE(67975), t103201, uint32_t(4)); }); });
(void)({ const Value t103202 = p_52745; ({ const Value t103203[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t103204 = p_52745; ({ const Value t103205[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t103204, NM(335), SITE(67976), t103205, uint32_t(7)); }); })}; invoke(t103202, NM(349), SITE(67977), t103203, uint32_t(4)); }); });
(void)({ const Value t103206 = p_52745; ({ const Value t103207[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4832)}; invoke(t103206, NM(48), SITE(67978), t103207, uint32_t(5)); }); });
(void)({ const Value t103208 = p_52745; ({ const Value t103209[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t103208, NM(349), SITE(67979), t103209, uint32_t(4)); }); });
(void)({ const Value t103210 = p_52745; ({ const Value t103211[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t103210, NM(930), SITE(67980), t103211, uint32_t(5)); }); });
(void)({ const Value t103212 = p_52745; ({ const Value t103213[] = {S44_52746, Value(80.0), made(SHAPE(1339), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52748, W9_52748, TX(6139)}), TX(5795)})}; invoke(t103212, NM(2748), SITE(67981), t103213, uint32_t(3)); }); });
(void)({ const Value t103214 = p_52745; ({ const Value t103215[] = {S44_52746, Value(57.0), Value(13.5), W9_52748, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t103214, NM(2749), SITE(67982), t103215, uint32_t(5)); }); });
(void)({ const Value t103216 = p_52745; ({ const Value t103217[] = {S44_52746, get(S44_52746, NM(24), SITE(67983)), get(S44_52746, NM(130), SITE(67984)), Value(69.0), Value(3.4), TX(6066)}; invoke(t103216, NM(1121), SITE(67985), t103217, uint32_t(6)); }); });
Value a2_52749 = ({ const Value t103218 = p_52745; ({ const Value t103219[] = {S44_52746, Value((num(get(S44_52746, NM(24), SITE(67986))) - 1000.0))}; invoke(t103218, NM(1510), SITE(67987), t103219, uint32_t(2)); }); }); double c2_52750 = std::cos(num(a2_52749)); double s2_52751 = std::sin(num(a2_52749));
(void)({ const Value t103220 = p_52745; ({ const Value t103221[] = {TX(6140), Value(4.4), Value((c2_52750 * 72.0)), Value((2.0 + (s2_52751 * 72.0))), Value((c2_52750 * 81.0)), Value((2.0 + (s2_52751 * 81.0)))}; invoke(t103220, NM(49), SITE(67988), t103221, uint32_t(6)); }); });
(void)({ const Value t103222 = p_52745; ({ const Value t103223[] = {add(TX(5781), get(S44_52746, NM(2750), SITE(67989))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1301), {Value(52.0)})}; invoke(t103222, NM(440), SITE(67990), t103223, uint32_t(6)); }); });
return undefined;
}
// ticks 4936
Value w7429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53234 = c[0]; Value r4_53235 = c[1]; Value t104035 = c[2]; if (t104035.undef()) t104035 = Value(object()); Value o_53236 = t104035; 
(void)({ const Value t104036[] = {S44_53234, r4_53235, ({ Obj* t104037 = object(2); copyInto(t104037, o_53236); t104037->put(NM(186), ({ const Value t104039 = ({ const Value t104038 = get(o_53236, NM(186), SITE(68545)); truthy(t104038) ? t104038 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t104040[] = {Value(function(w7430, "", 1, {self}, 2))}; invoke(t104039, NM(16), SITE(68546), t104040, uint32_t(1)); }); })); Value{t104037}; })}; call(superGet(HOMECLASS, NM(2748), false, self), self, t104036, uint32_t(3)); });
return undefined;
}
// two 5010
Value w7452(const Call& c) { (void)c;     Value D11_53308 = c[0]; 
return (equal(get(get(D11_53308, NM(1146), SITE(68623)), NM(2073), SITE(68624)), TX(1330)) ? TX(6164) : TX(5505));
}
// T 6582
Value w7590(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53991 = c[0]; 
double q2_53992 = Jmin(1.0, num(f3_53991));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53992 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53992 - 0.8)))));
}
// constructor 6945
Value w7626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_54141 = c[0]; 
(void)({ const Value t106976 = ({ const Value t106975[] = {el2_54141}; construct(G.Surface_53, t106975, uint32_t(1)); }); set(self, NM(103), t106976, SITE(70442)); t106976; });
(void)({ const Value t106977 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t106977, SITE(70443)); t106977; });
(void)({ const Value t106978 = null; set(self, NM(830), t106978, SITE(70444)); t106978; });
(void)({ const double t106979 = 0.0; set(self, NM(34), Value(t106979), SITE(70445)); t106979; });
(void)({ const double t106987 = ({ const double t106986 = ({ const double t106985 = ({ const double t106984 = ({ const double t106983 = ({ const double t106982 = ({ const double t106981 = ({ const double t106980 = 0.0; set(self, NM(2227), Value(t106980), SITE(70446)); t106980; }); set(self, NM(1576), Value(t106981), SITE(70447)); t106981; }); set(self, NM(610), Value(t106982), SITE(70448)); t106982; }); set(self, NM(1066), Value(t106983), SITE(70449)); t106983; }); set(self, NM(2777), Value(t106984), SITE(70450)); t106984; }); set(self, NM(298), Value(t106985), SITE(70451)); t106985; }); set(self, NM(2778), Value(t106986), SITE(70452)); t106986; }); set(self, NM(126), Value(t106987), SITE(70453)); t106987; });
return self;
}
// squat 6981
Value w7632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t107042 = less(get(get(self, NM(103), SITE(70494)), NM(140), SITE(70495)), Value(140.0), 0); t107042 ? Value(t107042) : ({ const Value t107041 = ({ const bool t107040 = !truthy(get(self, NM(34), SITE(70496))); !t107040 ? Value(t107040) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t107041) ? t107041 : Value(!truthy(get(G.EYE_113, NM(654), SITE(70497)))); }); });
}
// fits3 7388
double f7665(Value s3_54417, Value x_54407, double room9_54414) { Globals& G = *now_; 
(void)({ const Value t107660 = ({ const Value t107659[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107659, uint32_t(2)); }); set(x_54407, NM(26), t107660, SITE(71250)); t107660; });
return Jmin(13.0, ((13.0 * room9_54414) / num(get(({ const Value t107661 = x_54407; ({ const Value t107662[] = {s3_54417}; invoke(t107661, NM(28), SITE(71251), t107662, uint32_t(1)); }); }), NM(29), SITE(71252)))));
}
// function 8395
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     const Value t108818 = listOf(c[0]); Value v_54994 = element(t108818, 0.0); 
return listed({v_54994, Value(toStr(Value((Jround((num(({ const Value t108819 = G.U_21; ({ const Value t108820[] = {TX(5388), v_54994}; invoke(t108819, NM(267), SITE(72281), t108820, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// step 8411
Value w7797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55011 = c[0]; Value dt_55012 = c[1]; 
Value on14_55013 = ({ const Value t108824[] = {t_55011}; call(G.lit_238, undefined, t108824, uint32_t(1)); });
if (truthy(get(self, NM(1398), SITE(72282)))) {
{
(void)({ const Value t108825 = on14_55013; set(self, NM(220), t108825, SITE(72283)); t108825; });
}
} else {
if (truthy(({ const Value t108826 = on14_55013; !truthy(t108826) ? t108826 : Value(!truthy(get(self, NM(220), SITE(72284)))); }))) {
(void)({ const double t108827 = 1.5; set(self, NM(639), Value(t108827), SITE(72285)); t108827; });
}
}
(void)({ const Value t108828 = on14_55013; set(self, NM(220), t108828, SITE(72286)); t108828; });
if (less(get(self, NM(639), SITE(72287)), Value(0.0), 1)) {
(void)({ const Value t108829 = self; const Value t108831 = get(t108829, NM(639), SITE(72288)); const double t108832 = (num(t108831) - num(dt_55012)); set(t108829, NM(639), Value(t108832), SITE(72289)); t108832; });
}
double sw_55014 = (less(get(self, NM(639), SITE(72291)), Value(0.3), 1) ? std::sin((num(({ const Value t108833[] = {Value(((1.5 - num(get(self, NM(639), SITE(72290)))) / 1.2))}; call(G.clamp3_188, undefined, t108833, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_55015 = ({ const Value t108834 = get(self, NM(1398), SITE(72292)); truthy(t108834) ? t108834 : Value(less(dt_55012, Value(0.3), 1)); });
(void)({ const double t108835 = 0.0; set(self, NM(1398), Value(t108835), SITE(72293)); t108835; });
(void)({ const Value t108836 = self; const Value t108838 = get(t108836, NM(762), SITE(72294)); const Value t108839 = add(t108838, Value(((std::fabs(num(({ const Value t108840 = get(t_55011, NM(1992), SITE(72295)); truthy(t108840) ? t108840 : Value(0.0); }))) * num(dt_55012)) / 3600.0))); set(t108836, NM(762), t108839, SITE(72296)); t108839; });
Value v_55016 = get(self, NM(296), SITE(72297));
for (Walk t108841(get(self, NM(207), SITE(72298))); t108841.next();) { Value c2_55019 = t108841.now();
{
if (!truthy(get(c2_55019, NM(296), SITE(72299)))) {
continue;
}
if (truthy(get(c2_55019, NM(2191), SITE(72300)))) {
{
bool wheel6_55020 = (equal(get(c2_55019, NM(152), SITE(72301)), TX(5464)) && equal(get(c2_55019, NM(2744), SITE(72302)), TX(5482)));
Value aim3_55021 = (truthy(({ const Value t108844 = on14_55013; truthy(t108844) ? t108844 : Value(wheel6_55020); })) ? ({ const Value t108842 = c2_55019; ({ const Value t108843[] = {t_55011}; invoke(t108842, NM(296), SITE(72303), t108843, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108845 = get(c2_55019, NM(639), SITE(72304)); !truthy(t108845) ? t108845 : Value(sw_55014); }))) {
(void)(aim3_55021 = Value(({ Value t108846 = aim3_55021; Jmax(num(t108846), (sw_55014 * num(get(c2_55019, NM(320), SITE(72305))))); })));
}
(void)(aim3_55021 = Value(({ Value t108847 = aim3_55021; Jmin(num(t108847), (num(get(c2_55019, NM(320), SITE(72306))) * 1.02)); })));
if (truthy(quick2_55015)) {
{
(void)({ const Value t108848 = aim3_55021; set(c2_55019, NM(2793), t108848, SITE(72307)); t108848; });
(void)({ const double t108849 = 0.0; set(c2_55019, NM(1199), Value(t108849), SITE(72308)); t108849; });
}
} else {
{
const Value t108852 = listOf(({ const Value t108851 = ({ Value t108850 = G.MOVE2_206; element(t108850, get(c2_55019, NM(2744), SITE(72309))); }); truthy(t108851) ? t108851 : get(G.MOVE2_206, NM(366), SITE(72310)); })); Value q2_55022 = element(t108852, 0.0); Value z_55023 = element(t108852, 1.0); double m3_55024 = std::ceil((Jmin(num(dt_55012), 0.1) / 0.008)); double e_55025 = (Jmin(num(dt_55012), 0.1) / m3_55024);
{ double i_55026 = 0.0;
for (; (i_55026 < m3_55024); (i_55026 = (i_55026 + 1.0))) {
{
(void)({ const Value t108854 = c2_55019; const Value t108856 = get(t108854, NM(1199), SITE(72311)); const Value t108857 = add(t108856, Value((({ double t108861 = ({ double t108859 = (num(q2_55022) * num(q2_55022)); (t108859 * ({ Value t108858 = aim3_55021; (num(t108858) - num(get(c2_55019, NM(2793), SITE(72312)))); })); }); (t108861 - ({ double t108860 = ((2.0 * num(z_55023)) * num(q2_55022)); (t108860 * num(get(c2_55019, NM(1199), SITE(72313)))); })); }) * e_55025))); set(t108854, NM(1199), t108857, SITE(72314)); t108857; });
(void)({ const Value t108862 = c2_55019; const Value t108864 = get(t108862, NM(2793), SITE(72315)); const Value t108865 = add(t108864, Value((num(get(c2_55019, NM(1199), SITE(72316))) * e_55025))); set(t108862, NM(2793), t108865, SITE(72317)); t108865; });
}
} }
if (!(std::fabs(num(get(c2_55019, NM(2793), SITE(72318)))) < 1000000.0)) {
{
(void)({ const Value t108866 = aim3_55021; set(c2_55019, NM(2793), t108866, SITE(72319)); t108866; });
(void)({ const double t108867 = 0.0; set(c2_55019, NM(1199), Value(t108867), SITE(72320)); t108867; });
}
}
}
}
}
} else {
{
Value aim3_55027 = (truthy(on14_55013) ? ({ const Value t108868[] = {({ const Value t108869 = c2_55019; ({ const Value t108870[] = {t_55011, get(self, NM(2444), SITE(72321))}; invoke(t108869, NM(296), SITE(72322), t108870, uint32_t(2)); }); }), element(get(c2_55019, NM(103), SITE(72323)), 0.0), element(get(c2_55019, NM(103), SITE(72324)), 1.0)}; call(G.clamp3_188, undefined, t108868, uint32_t(3)); }) : ({ const Value t108871 = get(c2_55019, NM(698), SITE(72325)); !t108871.none() ? t108871 : element(get(c2_55019, NM(103), SITE(72326)), 0.0); }));
if (truthy(({ const Value t108872 = get(c2_55019, NM(639), SITE(72327)); !truthy(t108872) ? t108872 : Value(sw_55014); }))) {
(void)(aim3_55027 = Value(({ Value t108874 = aim3_55027; Jmax(num(t108874), num(({ const Value t108873[] = {element(get(c2_55019, NM(103), SITE(72328)), 0.0), element(get(c2_55019, NM(103), SITE(72329)), 1.0), Value(sw_55014)}; call(G.mix2_189, undefined, t108873, uint32_t(3)); }))); })));
}
(void)({ const Value t108878 = (truthy(quick2_55015) ? aim3_55027 : ({ Value t108877 = get(c2_55019, NM(2793), SITE(72330)); add(t108877, Value(({ double t108876 = ({ Value t108875 = aim3_55027; (num(t108875) - num(get(c2_55019, NM(2793), SITE(72331)))); }); (t108876 * Jmin(1.0, (num(dt_55012) * num(get(c2_55019, NM(779), SITE(72332)))))); }))); })); set(c2_55019, NM(2793), t108878, SITE(72333)); t108878; });
}
}
}
}
double f3_55017 = (truthy(quick2_55015) ? 1.0 : Jmin(1.0, (num(dt_55012) * 14.0)));
(void)({ const Value t108879 = v_55016; const Value t108881 = get(t108879, NM(0), SITE(72334)); const Value t108882 = add(t108881, Value((({ Value t108884 = ({ const Value t108883 = get(t_55011, NM(0), SITE(72335)); truthy(t108883) ? t108883 : Value(0.0); }); (num(t108884) - num(get(v_55016, NM(0), SITE(72336)))); }) * f3_55017))); set(t108879, NM(0), t108882, SITE(72337)); t108882; });
double s2_55018 = ({ double t108886 = std::fabs(num(({ const Value t108885 = get(t_55011, NM(1992), SITE(72338)); truthy(t108885) ? t108885 : Value(0.0); }))); (t108886 * num(get(G.U_21, NM(152), SITE(72339)))); });
if ((std::fabs((s2_55018 - num(get(v_55016, NM(1119), SITE(72340))))) > 0.62)) {
(void)({ const double t108887 = Jround(s2_55018); set(v_55016, NM(1119), Value(t108887), SITE(72341)); t108887; });
}
(void)({ const Value t108888 = (equal(get(t_55011, NM(38), SITE(72344)), Value((-1.0))) ? TX(17) : (!truthy(get(t_55011, NM(38), SITE(72343))) ? TX(18) : Value(toStr(get(t_55011, NM(38), SITE(72342)))))); set(v_55016, NM(38), t108888, SITE(72345)); t108888; });
(void)({ const Value t108890 = ({ const Value t108889 = get(t_55011, NM(2710), SITE(72346)); !t108889.none() ? t108889 : Value(20.0); }); set(v_55016, NM(777), t108890, SITE(72347)); t108890; });
(void)({ const Value t108892 = ({ const Value t108891 = get(t_55011, NM(2544), SITE(72348)); !t108891.none() ? t108891 : Value(20.0); }); set(v_55016, NM(2544), t108892, SITE(72349)); t108892; });
(void)({ const Value t108894 = ({ const Value t108893 = get(t_55011, NM(2070), SITE(72350)); truthy(t108893) ? t108893 : Value(0.0); }); set(v_55016, NM(2070), t108894, SITE(72351)); t108894; });
(void)({ const Value t108898 = ({ const Value t108895[] = {({ const Value t108896 = get(G.KIND_205, NM(685), SITE(72352)); ({ const Value t108897[] = {t_55011, get(self, NM(2444), SITE(72353))}; invoke(t108896, NM(296), SITE(72354), t108897, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108895, uint32_t(1)); }); set(v_55016, NM(685), t108898, SITE(72355)); t108898; });
(void)({ const Value t108899 = get(self, NM(24), SITE(72356)); set(v_55016, NM(24), t108899, SITE(72357)); t108899; });
(void)({ const Value t108900 = get(self, NM(13), SITE(72358)); set(v_55016, NM(130), t108900, SITE(72359)); t108900; });
(void)({ const double t108901 = (less(get(G.U_21, NM(152), SITE(72360)), Value(1.0), 0) ? 220.0 : 350.0); set(v_55016, NM(2790), Value(t108901), SITE(72361)); t108901; });
(void)({ const Value t108902 = (less(get(t_55011, NM(2632), SITE(72364)), Value(0.0), 1) ? get(t_55011, NM(2632), SITE(72362)) : Value((num(get(self, NM(24), SITE(72363))) * 0.985))); set(v_55016, NM(2086), t108902, SITE(72365)); t108902; });
return undefined;
}
// function 8638
Value w7818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55101 = c[0]; 
return ({ const Value t109175 = self; ({ const Value t109176[] = {TX(6803), t_55101}; invoke(t109175, NM(2832), SITE(72660), t109176, uint32_t(2)); }); });
}
// streak 9673
Value w7909(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55397 = c[0]; Value l_55398 = c[1]; Value e_55399 = c[2]; Value n3_55400 = c[3]; 
return (less(l_55398, n3_55400, 0) ? add(Value(({ double t109882 = G.OURS_289; (t109882 + ({ double t109881 = G.LANE_288; (t109881 * Jmin(num(l_55398), (num(get(q2_55397, NM(126), SITE(73204))) - 1.0))); })); })), e_55399) : add(({ Value t109886 = ({ const Value t109883[] = {q2_55397}; call(G.base_295, undefined, t109883, uint32_t(1)); }); add(t109886, Value(({ double t109885 = G.LANE_288; (t109885 * ({ double t109884 = (num(l_55398) - num(n3_55400)); Jmin(t109884, Jmax(0.0, (num(get(q2_55397, NM(302), SITE(73205))) - 1.0))); })); }))); }), e_55399));
}
// soften 9700
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55413 = c[0]; Value css12_55414 = c[1]; Value poly2_55415 = c[2]; Value l_55416 = c[3]; Value soft9_55417 = c[4]; Value paint4_55418 = c[5]; Value name_55419 = c[6]; 
if (!truthy(({ const Value t109899 = G.POINTED_338; ({ const Value t109900[] = {name_55419}; invoke(t109899, NM(72), SITE(73213), t109900, uint32_t(1)); }); }))) {
{
for (Walk t109901((less(soft9_55417, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109901.next();) { const Value t109902 = listOf(t109901.now()); Value e_55421 = element(t109902, 0.0); Value a2_55422 = element(t109902, 1.0);
{
(void)({ const Value t109903 = c2_55413; invoke(t109903, NM(119), SITE(73214), nullptr, uint32_t(0)); });
{ double i_55423 = 0.0;
for (; ({ double t109905 = i_55423; less(Value(t109905), lengthOf(l_55416, SITE(73215)), 0); }); (void)(i_55423 = (i_55423 + 5.0))) {
(void)({ const Value t109906[] = {c2_55413, ({ const Value t109908 = element(l_55416, i_55423); Value t109907 = get(t109908, NM(424), SITE(73216)); if (!truthy(t109907)) { t109907 = f35(element(l_55416, i_55423), undefined); set(t109908, NM(424), t109907, SITE(73217)); } t109907; }), element(l_55416, (i_55423 + 1.0)), element(l_55416, (i_55423 + 2.0)), element(l_55416, (i_55423 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109909 = (num(e_55421) * num(soft9_55417)); (t109909 / ((num(element(l_55416, (i_55423 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55415, undefined, t109906, uint32_t(6)); });
} }
(void)({ const Value t109911 = ({ const Value t109910[] = {paint4_55418, a2_55422}; call(css12_55414, undefined, t109910, uint32_t(2)); }); set(c2_55413, NM(27), t109911, SITE(73218)); t109911; });
(void)({ const Value t109912 = c2_55413; invoke(t109912, NM(204), SITE(73219), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55420 = ({ const Value t109913[] = {Value((std::ceil((num(soft9_55417) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109913, uint32_t(3)); });
{ double k_55424 = 0.0;
for (; less(Value(k_55424), n3_55420, 0); (k_55424 = (k_55424 + 1.0))) {
{
double e_55425 = ({ double t109915 = (truthy(double(i32(k_55424) & i32(1.0))) ? 1.0 : (-1.0)); (t109915 * (0.5 - (((k_55424 + 0.5) / 2.0) / num(n3_55420)))); });
(void)({ const Value t109916 = c2_55413; invoke(t109916, NM(119), SITE(73220), nullptr, uint32_t(0)); });
{ double i_55426 = 0.0;
for (; ({ double t109918 = i_55426; less(Value(t109918), lengthOf(l_55416, SITE(73221)), 0); }); (void)(i_55426 = (i_55426 + 5.0))) {
(void)({ const Value t109919[] = {c2_55413, ({ const Value t109921 = element(l_55416, i_55426); Value t109920 = get(t109921, NM(424), SITE(73222)); if (!truthy(t109920)) { t109920 = f35(element(l_55416, i_55426), undefined); set(t109921, NM(424), t109920, SITE(73223)); } t109920; }), ({ Value t109922 = element(l_55416, (i_55426 + 1.0)); add(t109922, Value(((e_55425 * num(soft9_55417)) * 1.25))); }), element(l_55416, (i_55426 + 2.0)), element(l_55416, (i_55426 + 3.0))}; call(poly2_55415, undefined, t109919, uint32_t(5)); });
} }
(void)({ const Value t109925 = ({ const Value t109923[] = {paint4_55418, ({ const Value t109924[] = {Value((((1.15 - (2.0 * std::fabs(e_55425))) * 3.6) / num(n3_55420))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109924, uint32_t(3)); })}; call(css12_55414, undefined, t109923, uint32_t(2)); }); set(c2_55413, NM(27), t109925, SITE(73224)); t109925; });
(void)({ const Value t109926 = c2_55413; invoke(t109926, NM(204), SITE(73225), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// smear 9875
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55486 = c[0]; 
return Value((truthy(({ const Value t110162 = get(self, NM(220), SITE(73432)); !truthy(t110162) ? t110162 : ({ const Value t110161[] = {TX(6830)}; call(G.lively_327, undefined, t110161, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73431)))) * 0.02) * num(k_55486)) : 0.0));
}
// function 11134
Value w8058(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56239 = c.fn->held_()[0];  Value s2_56248 = c[0]; 
(void)({ const Value t111381[] = {K2_56239, Value((-146.0)), Value(38.0), Value((less(s2_56248, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56248, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111381, uint32_t(8)); });
(void)({ const Value t111382[] = {K2_56239, Value((-145.0)), Value(91.0), Value((less(s2_56248, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56248, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111382, uint32_t(8)); });
return undefined;
}
// ov3 11326
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value x_56318 = c[0]; Value y_56319 = c[1]; Value a2_56320 = c[2]; Value t111598 = c[3]; if (t111598.undef()) t111598 = a2_56320; Value b_56321 = t111598; 
return glue({TX(89), ({ const Value t111599[] = {Value((num(x_56318) - num(a2_56320)))}; call(G.N2_442, undefined, t111599, uint32_t(1)); }), TX(1), ({ const Value t111600[] = {y_56319}; call(G.N2_442, undefined, t111600, uint32_t(1)); }), TX(6931), ({ const Value t111601[] = {a2_56320}; call(G.N2_442, undefined, t111601, uint32_t(1)); }), TX(1), ({ const Value t111602[] = {b_56321}; call(G.N2_442, undefined, t111602, uint32_t(1)); }), TX(2758), ({ const Value t111603[] = {Value((2.0 * num(a2_56320)))}; call(G.N2_442, undefined, t111603, uint32_t(1)); }), TX(6932), ({ const Value t111604[] = {a2_56320}; call(G.N2_442, undefined, t111604, uint32_t(1)); }), TX(1), ({ const Value t111605[] = {b_56321}; call(G.N2_442, undefined, t111605, uint32_t(1)); }), TX(2758), ({ const Value t111606[] = {Value(((-2.0) * num(a2_56320)))}; call(G.N2_442, undefined, t111606, uint32_t(1)); }), TX(6905)});
}
// face 12038
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56481 = c[0]; 
if (equal(({ const Value t112188 = get(get(P15_56481, NM(171), SITE(74393)), NM(829), SITE(74394)); truthy(t112188) ? t112188 : TX(727); }), TX(727))) {
(void)({ const Value t112189[] = {P15_56481, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t112189, uint32_t(3)); });
}
return undefined;
}
// nose 14079
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56837 = c[0]; 
(void)f130(P15_56837, made(SHAPE(1428), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8290, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t114339 = P15_56837; ({ const Value t114340[] = {({ const Value t114341[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114341, uint32_t(5)); }), TX(165)}; invoke(t114339, NM(116), SITE(75010), t114340, uint32_t(2)); }); });
(void)({ const Value t114342 = P15_56837; ({ const Value t114343[] = {({ const Value t114344[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114344, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114342, NM(127), SITE(75011), t114343, uint32_t(4)); }); });
(void)({ const Value t114345 = P15_56837; ({ const Value t114346[] = {({ const Value t114347[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t114347, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114345, NM(116), SITE(75012), t114346, uint32_t(2)); }); });
{ double x_56840 = 12.0;
for (; (x_56840 < 96.0); (void)(x_56840 = (x_56840 + 21.0))) {
(void)({ const Value t114349 = P15_56837; ({ const Value t114350[] = {({ const Value t114351[] = {Value(x_56840), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t114351, uint32_t(3)); }), (truthy(Jmod(x_56840, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t114349, NM(129), SITE(75013), t114350, uint32_t(2)); }); });
} }
(void)({ const Value t114352 = P15_56837; ({ const Value t114353[] = {({ const Value t114354[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t114354, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t114352, NM(116), SITE(75014), t114353, uint32_t(3)); }); });
return undefined;
}
// back 15751
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57188 = c[0]; 
(void)({ const Value t116283[] = {P15_57188, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t116283, uint32_t(5)); });
Value d_57189 = ({ const Value t116284[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t116284, uint32_t(5)); });
(void)({ const Value t116285 = P15_57188; ({ const Value t116286[] = {d_57189, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t116285, NM(116), SITE(75697), t116286, uint32_t(2)); }); });
(void)({ const Value t116287 = P15_57188; ({ const Value t116288[] = {d_57189, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116287, NM(127), SITE(75698), t116288, uint32_t(4)); }); });
(void)({ const Value t116289 = P15_57188; ({ const Value t116290[] = {d_57189, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t116289, NM(117), SITE(75699), t116290, uint32_t(4)); }); });
(void)({ const Value t116291 = P15_57188; ({ const Value t116292[] = {({ const Value t116293[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t116293, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t116291, NM(117), SITE(75700), t116292, uint32_t(4)); }); });
(void)({ const Value t116294[] = {P15_57188, ({ const Value t116295[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t116295, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t116294, uint32_t(5)); });
(void)({ const Value t116296 = P15_57188; ({ const Value t116297[] = {({ const Value t116298[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t116298, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t116296, NM(117), SITE(75701), t116297, uint32_t(4)); }); });
(void)({ const Value t116299 = P15_57188; ({ const Value t116300[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t116299, NM(117), SITE(75702), t116300, uint32_t(4)); }); });
(void)({ const Value t116301 = P15_57188; ({ const Value t116302[] = {({ const Value t116303[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t116303, uint32_t(3)); }), TX(128)}; invoke(t116301, NM(129), SITE(75703), t116302, uint32_t(2)); }); });
(void)({ const Value t116304 = P15_57188; ({ const Value t116305[] = {({ const Value t116306[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t116306, uint32_t(3)); }), TX(128)}; invoke(t116304, NM(129), SITE(75704), t116305, uint32_t(2)); }); });
(void)({ const Value t116307[] = {P15_57188, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t116307, uint32_t(6)); });
(void)({ const Value t116308[] = {P15_57188, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7283, undefined, t116308, uint32_t(5)); });
(void)({ const Value t116309[] = {P15_57188, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t116309, uint32_t(6)); });
(void)({ const Value t116310 = P15_57188; ({ const Value t116311[] = {({ const Value t116312[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116312, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t116310, NM(116), SITE(75705), t116311, uint32_t(3)); }); });
(void)({ const Value t116313 = P15_57188; ({ const Value t116314[] = {({ const Value t116315[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116315, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t116313, NM(117), SITE(75706), t116314, uint32_t(4)); }); });
return undefined;
}
// bonnet 16735
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57389 = c[0]; 
Value d_57390 = ({ const Value t117812[] = {TX(7498)}; call(G.s_576, undefined, t117812, uint32_t(1)); });
(void)({ const Value t117813 = P15_57389; ({ const Value t117814[] = {d_57390}; invoke(t117813, NM(116), SITE(76197), t117814, uint32_t(1)); }); });
(void)({ const Value t117815 = P15_57389; ({ const Value t117816[] = {d_57390, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117815, NM(127), SITE(76198), t117816, uint32_t(4)); }); });
(void)({ const Value t117817 = P15_57389; ({ const Value t117818[] = {({ const Value t117819[] = {TX(7499)}; call(G.s_576, undefined, t117819, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117817, NM(117), SITE(76199), t117818, uint32_t(4)); }); });
(void)({ const Value t117820 = P15_57389; ({ const Value t117821[] = {({ const Value t117822[] = {TX(7500)}; call(G.s_576, undefined, t117822, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117820, NM(117), SITE(76200), t117821, uint32_t(4)); }); });
return undefined;
}
// q2 17248
Value f8503(Value t_57535, Value k_57533) { Globals& G = *now_; 
return ({ const Value t118946[] = {({ const Value t118951 = ({ const Value t118949 = ({ const Value t118947 = t_57535; ({ const Value t118948[] = {TX(67)}; invoke(t118947, NM(20), SITE(76578), t118948, uint32_t(1)); }); }); ({ const Value t118950[] = {Value(function(w8504, "", 1, {k_57533}, 2))}; invoke(t118949, NM(16), SITE(76579), t118950, uint32_t(1)); }); }); ({ const Value t118952[] = {TX(67)}; invoke(t118951, NM(17), SITE(76580), t118952, uint32_t(1)); }); })}; call(G.s_576, undefined, t118946, uint32_t(1)); });
}
// hole2 18411
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57821 = c[0]; 
Value h4_57822 = ({ const Value t121229 = G.holes_595; ({ const Value t121230[] = {q2_57821}; invoke(t121229, NM(75), SITE(77388), t121230, uint32_t(1)); }); });
if (!truthy(h4_57822)) {
{
(void)(h4_57822 = construct(global(NM(274), SITE(77389)), nullptr, uint32_t(0)));
(void)({ const Value t121231 = h4_57822; ({ const Value t121232[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t121231, NM(120), SITE(77390), t121232, uint32_t(4)); }); });
(void)({ const Value t121233 = h4_57822; ({ const Value t121234[] = {q2_57821}; invoke(t121233, NM(379), SITE(77391), t121234, uint32_t(1)); }); });
(void)({ const Value t121235 = G.holes_595; ({ const Value t121236[] = {q2_57821, h4_57822}; invoke(t121235, NM(76), SITE(77392), t121236, uint32_t(2)); }); });
}
}
return h4_57822;
}
// clamp5 19333
Value w8551(const Call& c) { (void)c;     Value v_57876 = c[0]; Value t121322 = c[1]; if (t121322.undef()) t121322 = Value(0.0); Value a2_57877 = t121322; Value t121323 = c[2]; if (t121323.undef()) t121323 = Value(1.0); Value b_57878 = t121323; 
return (less(v_57876, a2_57877, 0) ? a2_57877 : (less(v_57876, b_57878, 1) ? b_57878 : v_57876));
}
// len 19679
Value w8561(const Call& c) { (void)c;     Value a2_57915 = c[0]; 
return Value(({ Value t121388 = element(a2_57915, 0.0); Value t121389 = element(a2_57915, 1.0); Jhypot({num(t121388), num(t121389), num(element(a2_57915, 2.0))}); }));
}
// split 20085
Value w8625(const Call& c) { (void)c;     Value t_58087 = c[0]; 
return ({ const Value t121713 = ({ const Value t121711 = ({ const Value t121709 = ({ const Value t121706 = Value(array()); ({ const Value t121707[] = {({ const Value t121708 = t_58087; truthy(t121708) ? t121708 : Value(array()); })}; invoke(t121706, NM(358), SITE(77671), t121707, uint32_t(1)); }); }); ({ const Value t121710[] = {Value(function(w8626, "", 1, {}, 2))}; invoke(t121709, NM(206), SITE(77672), t121710, uint32_t(1)); }); }); ({ const Value t121712[] = {Value(function(w8627, "", 1, {}, 2))}; invoke(t121711, NM(16), SITE(77673), t121712, uint32_t(1)); }); }); ({ const Value t121714[] = {global(NM(332), SITE(77674))}; invoke(t121713, NM(70), SITE(77675), t121714, uint32_t(1)); }); });
}
// lineTo 23777
Value w8646(const Call& c) { (void)c;   Box* ox_58166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58162 = c.fn->held_()[2]; const Value B14_58164 = c.fn->held_()[3]; const Value P15_58165 = c.fn->held_()[4];  Value x_58185 = c[0]; Value y_58186 = c[1]; 
(void)({ Value t121923 = add(x_58185, ox_58166->v); f8644(t121923, add(y_58186, oy_58167->v), B14_58164, P15_58165); });
(void)({ const Value t121924 = p_58162; ({ const Value t121925[] = {add(x_58185, ox_58166->v), add(y_58186, oy_58167->v)}; invoke(t121924, NM(276), SITE(77768), t121925, uint32_t(2)); }); });
return undefined;
}
// function 24044
Value w8700(const Call& c) { (void)c;     Value z_58306 = c[0]; 
return ({ const Value t122221 = z_58306; ({ const Value t122222[] = {Value(2.0)}; invoke(t122221, NM(437), SITE(77961), t122222, uint32_t(1)); }); });
}
// tan 25406
Value f8711(Value i_58332, Value shut3_58323, Value n3_58324, Value a2_58322) { 
Value p_58333 = f8709(i_58332, shut3_58323, a2_58322, n3_58324); Value u_58334 = f8709(Value((num(i_58332) - 1.0)), shut3_58323, a2_58322, n3_58324); Value v_58335 = f8709(add(i_58332, Value(1.0)), shut3_58323, a2_58322, n3_58324); double l_58336 = ({ double t122278 = f8710(p_58333, u_58334); (t122278 + f8710(v_58335, p_58333)); });
return (truthy(({ const Value t122281 = element(p_58333, 2.0); truthy(t122281) ? t122281 : Value((!truthy(shut3_58323) && (equal(i_58332, Value(0.0)) || equal(i_58332, Value((num(n3_58324) - 1.0)))))); })) ? null : listed({Value((({ Value t122279 = element(v_58335, 0.0); (num(t122279) - num(element(u_58334, 0.0))); }) / l_58336)), Value((({ Value t122280 = element(v_58335, 1.0); (num(t122280) - num(element(u_58334, 1.0))); }) / l_58336))}));
}
// function 26664
Value w8773(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58646 = c.fn->held_()[0];   
(void)({ const Value t124926[] = {P15_58646, ({ const Value t124927[] = {G.U60f_773}; call(G.half_737, undefined, t124927, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124926, uint32_t(6)); });
(void)({ const Value t124928[] = {P15_58646, ({ const Value t124929[] = {TX(8685)}; call(G.half_737, undefined, t124929, uint32_t(1)); }), ({ const Value t124930[] = {TX(8686)}; call(G.half_737, undefined, t124930, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124928, uint32_t(5)); });
(void)({ const Value t124931 = P15_58646; ({ const Value t124932[] = {({ const Value t124933[] = {TX(8687)}; call(G.run2_740, undefined, t124933, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124931, NM(117), SITE(78840), t124932, uint32_t(4)); }); });
(void)({ const Value t124934 = P15_58646; ({ const Value t124935[] = {({ const Value t124936[] = {TX(8688)}; call(G.run2_740, undefined, t124936, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124934, NM(117), SITE(78841), t124935, uint32_t(4)); }); });
(void)({ const Value t124937 = P15_58646; ({ const Value t124938[] = {({ const Value t124939[] = {TX(8689)}; call(G.half_737, undefined, t124939, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124937, NM(127), SITE(78842), t124938, uint32_t(4)); }); });
(void)({ const Value t124940 = P15_58646; ({ const Value t124941[] = {({ const Value t124942[] = {TX(8690)}; call(G.run2_740, undefined, t124942, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124940, NM(128), SITE(78843), t124941, uint32_t(4)); }); });
(void)({ const Value t124943 = P15_58646; ({ const Value t124944[] = {({ const Value t124945[] = {TX(8691)}; call(G.run2_740, undefined, t124945, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124943, NM(128), SITE(78844), t124944, uint32_t(4)); }); });
(void)({ const Value t124946 = P15_58646; ({ const Value t124947[] = {({ const Value t124948[] = {TX(8692)}; call(G.shut_739, undefined, t124948, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124946, NM(135), SITE(78845), t124947, uint32_t(4)); }); });
(void)({ const Value t124949 = P15_58646; ({ const Value t124950[] = {({ const Value t124951[] = {TX(8693)}; call(G.shut_739, undefined, t124951, uint32_t(1)); }), TX(70)}; invoke(t124949, NM(129), SITE(78846), t124950, uint32_t(2)); }); });
(void)({ const Value t124952 = P15_58646; ({ const Value t124953[] = {({ const Value t124954[] = {TX(8694)}; call(G.half_737, undefined, t124954, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124952, NM(116), SITE(78847), t124953, uint32_t(2)); }); });
for (Walk t124955(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124955.next();) { Value y_58647 = t124955.now();
(void)({ const Value t124956 = P15_58646; ({ const Value t124957[] = {glue({TX(8695), y_58647, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124956, NM(117), SITE(78848), t124957, uint32_t(4)); }); });
}
(void)({ const Value t124958 = P15_58646; ({ const Value t124959[] = {TX(117), ({ const Value t124960[] = {TX(8697)}; call(G.shut_739, undefined, t124960, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124958, NM(133), SITE(78849), t124959, uint32_t(3)); }); });
(void)({ const Value t124961 = P15_58646; ({ const Value t124962[] = {TX(143), ({ const Value t124963[] = {TX(8698)}; call(G.shut_739, undefined, t124963, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124961, NM(133), SITE(78850), t124962, uint32_t(3)); }); });
for (Walk t124964(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124964.next();) { const Value t124965 = listOf(t124964.now()); Value x_58648 = element(t124965, 0.0); Value r4_58649 = element(t124965, 1.0);
{
(void)({ const Value t124966 = P15_58646; ({ const Value t124967[] = {({ const Value t124968[] = {x_58648, Value(61.0), r4_58649}; call(G.ov4_741, undefined, t124968, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124966, NM(129), SITE(78851), t124967, uint32_t(2)); }); });
(void)({ const Value t124969 = P15_58646; ({ const Value t124970[] = {({ const Value t124971[] = {x_58648, Value(61.0), Value((num(r4_58649) * 0.6))}; call(G.ov4_741, undefined, t124971, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124969, NM(129), SITE(78852), t124970, uint32_t(3)); }); });
(void)({ const Value t124972 = P15_58646; ({ const Value t124973[] = {({ const Value t124974[] = {x_58648, Value(61.0), r4_58649}; call(G.ov4_741, undefined, t124974, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124972, NM(128), SITE(78853), t124973, uint32_t(4)); }); });
}
}
(void)({ const Value t124975 = P15_58646; ({ const Value t124976[] = {({ const Value t124977[] = {TX(8699)}; call(G.shut_739, undefined, t124977, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124975, NM(135), SITE(78854), t124976, uint32_t(4)); }); });
(void)({ const Value t124978 = P15_58646; ({ const Value t124979[] = {({ const Value t124980[] = {TX(8700)}; call(G.half_737, undefined, t124980, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124978, NM(127), SITE(78855), t124979, uint32_t(4)); }); });
(void)({ const Value t124981 = P15_58646; ({ const Value t124982[] = {({ const Value t124983[] = {TX(8701)}; call(G.arch_738, undefined, t124983, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124981, NM(117), SITE(78856), t124982, uint32_t(4)); }); });
(void)({ const Value t124984 = P15_58646; ({ const Value t124985[] = {({ const Value t124986[] = {TX(8702)}; call(G.arch_738, undefined, t124986, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124984, NM(117), SITE(78857), t124985, uint32_t(4)); }); });
return undefined;
}
// rear 27919
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58924 = c[0]; 
(void)({ const Value t126589[] = {P15_58924, glue({TX(8938)})}; call(G.draw_786, undefined, t126589, uint32_t(2)); });
(void)({ const Value t126590 = P15_58924; ({ const Value t126591[] = {({ const Value t126592[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126592, uint32_t(4)); }), TX(128)}; invoke(t126590, NM(129), SITE(79445), t126591, uint32_t(2)); }); });
(void)({ const Value t126593 = P15_58924; ({ const Value t126594[] = {({ const Value t126595[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126595, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126593, NM(135), SITE(79446), t126594, uint32_t(4)); }); });
(void)({ const Value t126596[] = {P15_58924, glue({TX(8939)})}; call(G.draw_786, undefined, t126596, uint32_t(2)); });
(void)({ const Value t126597[] = {P15_58924, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126597, uint32_t(4)); });
for (Walk t126598(listed({Value(1.0), Value(2.0)})); t126598.next();) { Value k_58925 = t126598.now();
(void)({ const Value t126599[] = {P15_58924, (equal(k_58925, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126599, uint32_t(2)); });
}
(void)({ const Value t126600[] = {P15_58924, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126600, uint32_t(3)); });
(void)({ const Value t126601[] = {P15_58924, glue({TX(8942)})}; call(G.draw_786, undefined, t126601, uint32_t(2)); });
(void)({ const Value t126602 = P15_58924; ({ const Value t126603[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126602, NM(136), SITE(79447), t126603, uint32_t(4)); }); });
return undefined;
}
// bonnet 30411
Value w8961(const Call& c) { (void)c;     Value P15_59553 = c[0]; 
Value mid6_59554 = TX(9751); Value wl_59555 = TX(9752); Value wr_59556 = TX(9753);
(void)({ const Value t130651 = P15_59553; ({ const Value t130652[] = {mid6_59554, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130651, NM(127), SITE(81019), t130652, uint32_t(4)); }); });
(void)({ const Value t130653 = P15_59553; ({ const Value t130654[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130653, NM(117), SITE(81020), t130654, uint32_t(4)); }); });
for (Walk t130655(listed({wl_59555, wr_59556})); t130655.next();) { Value d_59557 = t130655.now();
{
(void)({ const Value t130656 = P15_59553; ({ const Value t130657[] = {d_59557, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130656, NM(127), SITE(81021), t130657, uint32_t(4)); }); });
(void)({ const Value t130658 = P15_59553; ({ const Value t130659[] = {d_59557, Value(0.4), TX(123), Value(0.5)}; invoke(t130658, NM(117), SITE(81022), t130659, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 30746
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59639 = c[0]; 
Value c2_59640 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8977(TX(9870), P15_59639, c2_59640);
(void)f8977(TX(9871), P15_59639, c2_59640);
(void)({ const Value t131223 = P15_59639; ({ const Value t131224[] = {TX(9872), Value(1.8), c2_59640, Value(1.0)}; invoke(t131223, NM(128), SITE(81240), t131224, uint32_t(4)); }); });
(void)({ const Value t131225[] = {P15_59639, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t131225, uint32_t(5)); });
(void)({ const Value t131226 = P15_59639; ({ const Value t131227[] = {({ const Value t131228[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131228, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131226, NM(116), SITE(81241), t131227, uint32_t(2)); }); });
(void)({ const Value t131229 = P15_59639; ({ const Value t131230[] = {({ const Value t131231[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131231, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t131229, NM(127), SITE(81242), t131230, uint32_t(4)); }); });
(void)({ const Value t131232 = P15_59639; ({ const Value t131233[] = {({ const Value t131234[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131234, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t131232, NM(117), SITE(81243), t131233, uint32_t(4)); }); });
{ double i_59643 = 0.0;
for (; (i_59643 < 6.0); (i_59643 = (i_59643 + 1.0))) {
{
double q2_59644 = (((30.0 + (i_59643 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t131236 = P15_59639; ({ const Value t131237[] = {({ const Value t131238[] = {Value((std::cos(q2_59644) * 5.0)), Value((std::sin(q2_59644) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t131238, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t131236, NM(116), SITE(81244), t131237, uint32_t(2)); }); });
}
} }
(void)({ const Value t131239 = P15_59639; ({ const Value t131240[] = {({ const Value t131241[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131241, uint32_t(3)); }), TX(70)}; invoke(t131239, NM(116), SITE(81245), t131240, uint32_t(2)); }); });
(void)({ const Value t131242 = P15_59639; ({ const Value t131243[] = {({ const Value t131244[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131244, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131242, NM(117), SITE(81246), t131243, uint32_t(4)); }); });
return undefined;
}
// front 31220
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59758 = c[0]; 
(void)({ const Value t132008 = P15_59758; ({ const Value t132009[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t132008, NM(150), SITE(81550), t132009, uint32_t(3)); }); });
(void)({ const Value t132010 = P15_59758; ({ const Value t132011[] = {TX(10022), TX(70)}; invoke(t132010, NM(116), SITE(81551), t132011, uint32_t(2)); }); });
Value w_59759 = TX(10023);
(void)({ const Value t132012 = P15_59758; ({ const Value t132013[] = {w_59759, TX(120)}; invoke(t132012, NM(129), SITE(81552), t132013, uint32_t(2)); }); });
(void)({ const Value t132014[] = {P15_59758, w_59759, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; call(G.side3_843, undefined, t132014, uint32_t(5)); });
(void)({ const Value t132015 = P15_59758; ({ const Value t132016[] = {w_59759, Value(0.45), TX(123), Value(0.6)}; invoke(t132015, NM(128), SITE(81553), t132016, uint32_t(4)); }); });
Value O2_59760 = ({ const Value t132017[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t132017, uint32_t(1)); });
(void)({ const Value t132018[] = {P15_59758, O2_59760, Value(92.5), Value(115.0), made(SHAPE(1472), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t132018, uint32_t(5)); });
(void)({ const Value t132019 = P15_59758; ({ const Value t132020[] = {O2_59760, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132019, NM(127), SITE(81554), t132020, uint32_t(4)); }); });
(void)({ const Value t132021[] = {P15_59758, ({ const Value t132022[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t132022, uint32_t(1)); }), ({ const Value t132023[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t132023, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t132021, uint32_t(5)); });
(void)({ const Value t132024 = P15_59758; ({ const Value t132025[] = {({ const Value t132026[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t132026, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t132024, NM(116), SITE(81555), t132025, uint32_t(2)); }); });
(void)({ const Value t132027 = P15_59758; ({ const Value t132028[] = {({ const Value t132029[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t132029, uint32_t(1)); }), TX(120)}; invoke(t132027, NM(116), SITE(81556), t132028, uint32_t(2)); }); });
(void)({ const Value t132030 = P15_59758; ({ const Value t132031[] = {({ const Value t132032[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t132032, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t132030, NM(117), SITE(81557), t132031, uint32_t(4)); }); });
(void)({ const Value t132033 = P15_59758; ({ const Value t132034[] = {TX(10024), TX(70)}; invoke(t132033, NM(116), SITE(81558), t132034, uint32_t(2)); }); });
(void)({ const Value t132035 = P15_59758; ({ const Value t132036[] = {TX(10025), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t132035, NM(117), SITE(81559), t132036, uint32_t(4)); }); });
(void)({ const Value t132037 = P15_59758; ({ const Value t132038[] = {TX(10026), Value(0.45), TX(123), Value(0.7)}; invoke(t132037, NM(117), SITE(81560), t132038, uint32_t(4)); }); });
(void)({ const Value t132039 = P15_59758; ({ const Value t132040[] = {TX(10027), Value(0.5), TX(281), Value(0.3)}; invoke(t132039, NM(128), SITE(81561), t132040, uint32_t(4)); }); });
Value L5_59761 = TX(10028);
(void)({ const Value t132041 = P15_59758; ({ const Value t132042[] = {L5_59761, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t132041, NM(129), SITE(81562), t132042, uint32_t(2)); }); });
(void)({ const Value t132043 = P15_59758; ({ const Value t132044[] = {L5_59761, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t132043, NM(135), SITE(81563), t132044, uint32_t(4)); }); });
(void)({ const Value t132045 = P15_59758; ({ const Value t132046[] = {TX(10029), Value(1.3), TX(70), Value(0.9)}; invoke(t132045, NM(128), SITE(81564), t132046, uint32_t(4)); }); });
(void)({ const Value t132047 = P15_59758; ({ const Value t132048[] = {({ const Value t132049[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t132049, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t132047, NM(129), SITE(81565), t132048, uint32_t(2)); }); });
(void)({ const Value t132050 = P15_59758; ({ const Value t132051[] = {TX(117), ({ const Value t132052[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t132052, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t132050, NM(133), SITE(81566), t132051, uint32_t(3)); }); });
(void)({ const Value t132053 = P15_59758; ({ const Value t132054[] = {({ const Value t132055[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t132055, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t132053, NM(129), SITE(81567), t132054, uint32_t(2)); }); });
(void)({ const Value t132056 = P15_59758; ({ const Value t132057[] = {({ const Value t132058[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t132058, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t132056, NM(129), SITE(81568), t132057, uint32_t(2)); }); });
for (Walk t132059(listed({Value(65.6), Value(68.0)})); t132059.next();) { Value x_59764 = t132059.now();
for (Walk t132060(listed({Value(58.0), Value(60.8)})); t132060.next();) { Value y_59765 = t132060.now();
(void)({ const Value t132061 = P15_59758; ({ const Value t132062[] = {({ const Value t132063[] = {x_59764, y_59765, Value(0.8)}; call(G.el_838, undefined, t132063, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t132061, NM(129), SITE(81569), t132062, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t132064[] = {P15_59758, TX(117)}; call(G.on_841, undefined, t132064, uint32_t(2)); }))) {
{
(void)({ const Value t132065 = P15_59758; ({ const Value t132066[] = {({ const Value t132067[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t132067, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t132065, NM(129), SITE(81570), t132066, uint32_t(3)); }); });
(void)({ const Value t132068 = P15_59758; ({ const Value t132069[] = {({ const Value t132070[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t132070, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132068, NM(129), SITE(81571), t132069, uint32_t(3)); }); });
}
}
(void)({ const Value t132071 = P15_59758; ({ const Value t132072[] = {TX(7020), ({ const Value t132073[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t132073, uint32_t(6)); })}; invoke(t132071, NM(133), SITE(81572), t132072, uint32_t(2)); }); });
(void)({ const Value t132074 = P15_59758; ({ const Value t132075[] = {TX(7020), ({ const Value t132076[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t132076, uint32_t(6)); })}; invoke(t132074, NM(133), SITE(81573), t132075, uint32_t(2)); }); });
(void)({ const Value t132077 = P15_59758; ({ const Value t132078[] = {TX(143), ({ const Value t132079[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t132079, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t132077, NM(133), SITE(81574), t132078, uint32_t(3)); }); });
(void)({ const Value t132080 = P15_59758; ({ const Value t132081[] = {TX(143), ({ const Value t132082[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t132082, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t132080, NM(133), SITE(81575), t132081, uint32_t(3)); }); });
(void)({ const Value t132083 = P15_59758; ({ const Value t132084[] = {TX(10030), TX(92), Value(0.2)}; invoke(t132083, NM(129), SITE(81576), t132084, uint32_t(3)); }); });
(void)({ const Value t132085 = P15_59758; ({ const Value t132086[] = {L5_59761, Value(0.45), TX(70), Value(0.8)}; invoke(t132085, NM(128), SITE(81577), t132086, uint32_t(4)); }); });
(void)({ const Value t132087 = P15_59758; ({ const Value t132088[] = {TX(10031), TX(281), Value(0.7)}; invoke(t132087, NM(129), SITE(81578), t132088, uint32_t(3)); }); });
Value m3_59762 = TX(10032);
(void)({ const Value t132089 = P15_59758; ({ const Value t132090[] = {m3_59762, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t132089, NM(116), SITE(81579), t132090, uint32_t(2)); }); });
(void)({ const Value t132091 = P15_59758; ({ const Value t132092[] = {m3_59762, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132091, NM(127), SITE(81580), t132092, uint32_t(4)); }); });
Value d_59763 = TX(10033);
(void)({ const Value t132093 = P15_59758; ({ const Value t132094[] = {d_59763, TX(70)}; invoke(t132093, NM(129), SITE(81581), t132094, uint32_t(2)); }); });
{ double x_59766 = 46.0;
for (; (x_59766 < 74.0); (void)(x_59766 = (x_59766 + 1.3))) {
(void)({ const Value t132096 = P15_59758; ({ const Value t132097[] = {glue({TX(89), Value(x_59766), TX(10034), Value(x_59766), TX(10035)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t132096, NM(128), SITE(81582), t132097, uint32_t(4)); }); });
} }
(void)({ const Value t132098 = P15_59758; ({ const Value t132099[] = {TX(10036), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132098, NM(128), SITE(81583), t132099, uint32_t(4)); }); });
(void)({ const Value t132100 = P15_59758; ({ const Value t132101[] = {m3_59762, Value(0.5), TX(123), Value(0.8)}; invoke(t132100, NM(117), SITE(81584), t132101, uint32_t(4)); }); });
(void)({ const Value t132102 = P15_59758; ({ const Value t132103[] = {TX(10037), TX(281), Value(0.5)}; invoke(t132102, NM(129), SITE(81585), t132103, uint32_t(3)); }); });
(void)({ const Value t132104 = P15_59758; ({ const Value t132105[] = {TX(10038), Value(0.4), TX(123), Value(0.7)}; invoke(t132104, NM(128), SITE(81586), t132105, uint32_t(4)); }); });
return undefined;
}
// p 31796
Value f9024(Value r4_59938, double t_59939, double c2_59934, double s2_59935) { 
return glue({({ const Value t132934 = Value(((num(r4_59938) * c2_59934) - (t_59939 * s2_59935))); ({ const Value t132935[] = {Value(2.0)}; invoke(t132934, NM(437), SITE(81912), t132935, uint32_t(1)); }); }), TX(1), ({ const Value t132936 = Value(((num(r4_59938) * s2_59935) + (t_59939 * c2_59934))); ({ const Value t132937[] = {Value(2.0)}; invoke(t132936, NM(437), SITE(81913), t132937, uint32_t(1)); }); })});
}
// bonnet 33303
Value w9068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60343 = c[0]; 
Value d_60344 = ({ const Value t135555[] = {TX(10718)}; call(G.shut_739, undefined, t135555, uint32_t(1)); });
(void)({ const Value t135556 = P15_60343; ({ const Value t135557[] = {d_60344}; invoke(t135556, NM(116), SITE(82941), t135557, uint32_t(1)); }); });
(void)({ const Value t135558 = P15_60343; ({ const Value t135559[] = {d_60344, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135558, NM(127), SITE(82942), t135559, uint32_t(4)); }); });
for (Walk t135560(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135560.next();) { const Value t135561 = listOf(t135560.now()); Value a2_60345 = element(t135561, 0.0); Value b_60346 = element(t135561, 1.0); Value c2_60347 = element(t135561, 2.0); Value e_60348 = element(t135561, 3.0);
{
(void)({ const Value t135562 = P15_60343; ({ const Value t135563[] = {({ const Value t135564[] = {glue({a2_60345, TX(10719), b_60346, TX(10720), e_60348, TX(10721), c2_60347, TX(10722)})}; call(G.shut_739, undefined, t135564, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135562, NM(116), SITE(82943), t135563, uint32_t(2)); }); });
(void)({ const Value t135565 = P15_60343; ({ const Value t135566[] = {glue({TX(89), add(a2_60345, Value(2.0)), TX(10723), Value((num(b_60346) - 1.0)), TX(10724), add(a2_60345, Value(3.0)), TX(10725), Value((num(b_60346) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135565, NM(117), SITE(82944), t135566, uint32_t(4)); }); });
}
}
(void)({ const Value t135567 = P15_60343; ({ const Value t135568[] = {({ const Value t135569[] = {TX(10727)}; call(G.run2_740, undefined, t135569, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135567, NM(117), SITE(82945), t135568, uint32_t(4)); }); });
return undefined;
}
// function 33636
Value w9085(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60393 = c.fn->held_()[0];   
Value b_60394 = ({ const Value t136225[] = {TX(10851)}; call(G.shut_739, undefined, t136225, uint32_t(1)); });
(void)({ const Value t136226 = P15_60393; ({ const Value t136227[] = {b_60394, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136226, NM(127), SITE(83174), t136227, uint32_t(4)); }); });
(void)({ const Value t136228 = P15_60393; ({ const Value t136229[] = {({ const Value t136230[] = {TX(10852)}; call(G.run2_740, undefined, t136230, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136228, NM(117), SITE(83175), t136229, uint32_t(4)); }); });
(void)({ const Value t136231 = P15_60393; ({ const Value t136232[] = {({ const Value t136233[] = {TX(10853)}; call(G.run2_740, undefined, t136233, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136231, NM(117), SITE(83176), t136232, uint32_t(4)); }); });
(void)({ const Value t136234 = P15_60393; ({ const Value t136235[] = {({ const Value t136236[] = {TX(10854)}; call(G.run2_740, undefined, t136236, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136234, NM(117), SITE(83177), t136235, uint32_t(4)); }); });
return undefined;
}
// rear 34458
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60592 = c[0]; 
Value T6_60593 = ({ const Value t137856[] = {P15_60592}; call(G.top_909, undefined, t137856, uint32_t(1)); });
(void)({ const Value t137857 = P15_60592; ({ const Value t137858[] = {({ const Value t137859[] = {TX(11122)}; call(G.half_737, undefined, t137859, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137857, NM(116), SITE(83726), t137858, uint32_t(2)); }); });
(void)({ const Value t137860 = P15_60592; ({ const Value t137861[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137860, NM(150), SITE(83727), t137861, uint32_t(3)); }); });
for (Walk t137862(listed({Value(1.0), Value((-1.0))})); t137862.next();) { Value s2_60599 = t137862.now();
{
Value d_60600 = ({ const Value t137863[] = {glue({Value((num(s2_60599) * 13.0)), TX(11123), Value((num(s2_60599) * 26.0)), TX(11124), Value((num(s2_60599) * 58.0)), TX(11125), Value((num(s2_60599) * 60.0)), TX(11126), Value((num(s2_60599) * 56.0)), TX(11127)})}; call(G.shut_739, undefined, t137863, uint32_t(1)); });
(void)({ const Value t137864 = P15_60592; ({ const Value t137865[] = {d_60600, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137864, NM(127), SITE(83728), t137865, uint32_t(4)); }); });
}
}
(void)({ const Value t137866 = P15_60592; ({ const Value t137867[] = {TX(11128), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137866, NM(128), SITE(83729), t137867, uint32_t(4)); }); });
(void)({ const Value t137868 = P15_60592; ({ const Value t137869[] = {TX(11129), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137868, NM(128), SITE(83730), t137869, uint32_t(4)); }); });
(void)({ const Value t137870 = P15_60592; ({ const Value t137871[] = {TX(11130), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137870, NM(128), SITE(83731), t137871, uint32_t(4)); }); });
(void)({ const Value t137872 = P15_60592; ({ const Value t137873[] = {TX(11131), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137872, NM(128), SITE(83732), t137873, uint32_t(4)); }); });
(void)({ const Value t137874 = P15_60592; ({ const Value t137875[] = {TX(11132), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137874, NM(128), SITE(83733), t137875, uint32_t(4)); }); });
Value G23_60594 = ({ const Value t137876[] = {TX(11133)}; call(G.half_737, undefined, t137876, uint32_t(1)); });
(void)({ const Value t137877 = P15_60592; ({ const Value t137878[] = {G23_60594, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137877, NM(116), SITE(83734), t137878, uint32_t(2)); }); });
(void)({ const Value t137879 = P15_60592; ({ const Value t137880[] = {G23_60594, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137879, NM(127), SITE(83735), t137880, uint32_t(4)); }); });
(void)({ const Value t137881 = P15_60592; ({ const Value t137882[] = {G23_60594, Value(0.5), TX(70), Value(0.8)}; invoke(t137881, NM(117), SITE(83736), t137882, uint32_t(4)); }); });
(void)({ const Value t137883 = P15_60592; ({ const Value t137884[] = {({ const Value t137885[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137885, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137883, NM(116), SITE(83737), t137884, uint32_t(2)); }); });
(void)({ const Value t137886 = P15_60592; ({ const Value t137887[] = {({ const Value t137888[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137888, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137886, NM(131), SITE(83738), t137887, uint32_t(4)); }); });
Value Q6_60595 = ({ const Value t137889[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137889, uint32_t(5)); });
(void)({ const Value t137890 = P15_60592; ({ const Value t137891[] = {Q6_60595, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137890, NM(116), SITE(83739), t137891, uint32_t(2)); }); });
(void)({ const Value t137892 = P15_60592; ({ const Value t137893[] = {Q6_60595, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137892, NM(127), SITE(83740), t137893, uint32_t(4)); }); });
(void)({ const Value t137894 = P15_60592; ({ const Value t137895[] = {({ const Value t137896[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137896, uint32_t(3)); }), TX(70)}; invoke(t137894, NM(116), SITE(83741), t137895, uint32_t(2)); }); });
(void)({ const Value t137897 = P15_60592; ({ const Value t137898[] = {TX(1801), ({ const Value t137899[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137899, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137897, NM(133), SITE(83742), t137898, uint32_t(3)); }); });
(void)({ const Value t137900 = P15_60592; ({ const Value t137901[] = {({ const Value t137902[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137902, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137900, NM(117), SITE(83743), t137901, uint32_t(4)); }); });
Value C7_60596 = ({ const Value t137903[] = {TX(11134)}; call(G.shut_739, undefined, t137903, uint32_t(1)); });
(void)({ const Value t137904 = P15_60592; ({ const Value t137905[] = {C7_60596, TX(120)}; invoke(t137904, NM(129), SITE(83744), t137905, uint32_t(2)); }); });
(void)({ const Value t137906 = P15_60592; ({ const Value t137907[] = {C7_60596, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137906, NM(135), SITE(83745), t137907, uint32_t(4)); }); });
(void)({ const Value t137908 = P15_60592; ({ const Value t137909[] = {({ const Value t137910[] = {TX(11135)}; call(G.run2_740, undefined, t137910, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137908, NM(128), SITE(83746), t137909, uint32_t(4)); }); });
(void)({ const Value t137911 = P15_60592; ({ const Value t137912[] = {({ const Value t137913[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137913, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137911, NM(129), SITE(83747), t137912, uint32_t(2)); }); });
(void)({ const Value t137914 = P15_60592; ({ const Value t137915[] = {TX(143), ({ const Value t137916[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137916, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137914, NM(133), SITE(83748), t137915, uint32_t(3)); }); });
(void)({ const Value t137917 = P15_60592; ({ const Value t137918[] = {TX(60), ({ const Value t137919[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137919, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137917, NM(133), SITE(83749), t137918, uint32_t(3)); }); });
(void)({ const Value t137920 = P15_60592; ({ const Value t137921[] = {TX(11136), Value(0.3), TX(70), Value(0.6)}; invoke(t137920, NM(128), SITE(83750), t137921, uint32_t(4)); }); });
(void)({ const Value t137922 = P15_60592; ({ const Value t137923[] = {({ const Value t137924[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137924, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137922, NM(135), SITE(83751), t137923, uint32_t(4)); }); });
Value D11_60597 = ({ const Value t137925[] = {TX(11137)}; call(G.half_737, undefined, t137925, uint32_t(1)); });
(void)({ const Value t137926 = P15_60592; ({ const Value t137927[] = {D11_60597, T6_60593}; invoke(t137926, NM(116), SITE(83752), t137927, uint32_t(2)); }); });
(void)({ const Value t137928 = P15_60592; ({ const Value t137929[] = {D11_60597, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137928, NM(127), SITE(83753), t137929, uint32_t(4)); }); });
(void)({ const Value t137930 = P15_60592; ({ const Value t137931[] = {({ const Value t137932[] = {TX(11138)}; call(G.half_737, undefined, t137932, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137930, NM(131), SITE(83754), t137931, uint32_t(4)); }); });
Value N8_60598 = ({ const Value t137933[] = {TX(11139)}; call(G.half_737, undefined, t137933, uint32_t(1)); });
(void)({ const Value t137934 = P15_60592; ({ const Value t137935[] = {N8_60598, TX(120)}; invoke(t137934, NM(116), SITE(83755), t137935, uint32_t(2)); }); });
(void)({ const Value t137936 = P15_60592; ({ const Value t137937[] = {N8_60598, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137936, NM(127), SITE(83756), t137937, uint32_t(4)); }); });
(void)({ const Value t137938 = P15_60592; ({ const Value t137939[] = {TX(11140), Value(0.3), TX(70), Value(0.4)}; invoke(t137938, NM(117), SITE(83757), t137939, uint32_t(4)); }); });
if (!truthy(get(get(P15_60592, NM(171), SITE(83758)), NM(1194), SITE(83759)))) {
{
(void)({ const Value t137940 = P15_60592; ({ const Value t137941[] = {TX(11141), T6_60593}; invoke(t137940, NM(129), SITE(83760), t137941, uint32_t(2)); }); });
(void)({ const Value t137942 = P15_60592; ({ const Value t137943[] = {TX(11141), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137942, NM(135), SITE(83761), t137943, uint32_t(4)); }); });
(void)({ const Value t137944 = P15_60592; ({ const Value t137945[] = {TX(11142), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137944, NM(128), SITE(83762), t137945, uint32_t(3)); }); });
Value W9_60601 = TX(11143);
(void)({ const Value t137946 = P15_60592; ({ const Value t137947[] = {W9_60601, TX(120)}; invoke(t137946, NM(116), SITE(83763), t137947, uint32_t(2)); }); });
(void)({ const Value t137948 = P15_60592; ({ const Value t137949[] = {W9_60601, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137948, NM(127), SITE(83764), t137949, uint32_t(4)); }); });
(void)({ const Value t137950 = P15_60592; ({ const Value t137951[] = {W9_60601, Value(0.4), TX(123), Value(0.7)}; invoke(t137950, NM(117), SITE(83765), t137951, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35347
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61002 = c[0]; Value L5_61003 = c[1]; Value X_61004 = c[2]; 
const Value t139451 = listOf(({ const Value t139450[] = {P15_61002, L5_61003, X_61004, made(SHAPE(1479), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139450, uint32_t(4)); })); Value x_61005 = element(t139451, 0.0); Value y_61006 = element(t139451, 1.0);
(void)({ const Value t139452[] = {P15_61002, ({ const Value t139453[] = {Value((num(x_61005) * 0.8)), Value(0.0), Value((num(x_61005) * 0.3)), y_61006, Value(3.0)}; call(G.between_937, undefined, t139453, uint32_t(5)); }), Value(0.0), y_61006, Value(0.1)}; call(G.raise_929, undefined, t139452, uint32_t(5)); });
(void)({ const Value t139454[] = {P15_61002, ({ const Value t139455[] = {Value((num(x_61005) * 0.8)), Value(0.0), Value((num(x_61005) * 0.3)), y_61006, Value(3.0)}; call(G.two3_935, undefined, t139455, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139454, uint32_t(4)); });
(void)({ const Value t139456[] = {P15_61002, ({ const Value t139457[] = {Value((num(x_61005) * 1.55)), Value(0.0), Value((num(x_61005) * 1.62)), y_61006, Value(4.0)}; call(G.two3_935, undefined, t139457, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139456, uint32_t(4)); });
(void)({ const Value t139458[] = {P15_61002, Value((num(x_61005) * 1.62)), Value((num(x_61005) * 1.7)), Value(0.0), add(L5_61003, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139458, uint32_t(8)); });
(void)({ const Value t139459 = P15_61002; ({ const Value t139460[] = {glue({TX(89), ({ const Value t139461[] = {Value((num(x_61005) * 0.3))}; call(G.N3_922, undefined, t139461, uint32_t(1)); }), TX(1), ({ const Value t139462[] = {add(y_61006, Value(10.0))}; call(G.N3_922, undefined, t139462, uint32_t(1)); }), TX(69), ({ const Value t139463[] = {Value((num(x_61005) * 0.95))}; call(G.N3_922, undefined, t139463, uint32_t(1)); }), TX(1), ({ const Value t139464[] = {add(y_61006, Value(4.0))}; call(G.N3_922, undefined, t139464, uint32_t(1)); }), TX(69), ({ const Value t139465[] = {Value((num(x_61005) * 0.88))}; call(G.N3_922, undefined, t139465, uint32_t(1)); }), TX(1), ({ const Value t139466[] = {add(y_61006, Value(8.0))}; call(G.N3_922, undefined, t139466, uint32_t(1)); }), TX(69), ({ const Value t139467[] = {Value((num(x_61005) * 0.34))}; call(G.N3_922, undefined, t139467, uint32_t(1)); }), TX(1), ({ const Value t139468[] = {add(y_61006, Value(13.0))}; call(G.N3_922, undefined, t139468, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139459, NM(129), SITE(84225), t139460, uint32_t(3)); }); });
return undefined;
}
// draw 35392
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61031 = c[0]; Value L5_61032 = c[1]; Value X_61033 = c[2]; 
const Value t139518 = listOf(({ const Value t139517[] = {P15_61031, L5_61032, X_61033, made(SHAPE(1479), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139517, uint32_t(4)); })); Value x_61034 = element(t139518, 0.0); Value y_61035 = element(t139518, 1.0); Value d_61036 = ({ const Value t139519[] = {Value((num(x_61034) * 0.2)), Value(0.0), Value((num(x_61034) * 0.05)), Value((num(L5_61032) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139519, uint32_t(5)); });
(void)({ const Value t139520[] = {P15_61031, d_61036, Value(0.0), Value((num(L5_61032) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139520, uint32_t(5)); });
(void)({ const Value t139521[] = {P15_61031, ({ const Value t139522[] = {Value((num(x_61034) * 0.2)), Value(0.0), Value((num(x_61034) * 0.05)), Value((num(L5_61032) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139522, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139521, uint32_t(4)); });
(void)({ const Value t139523[] = {P15_61031, ({ const Value t139524[] = {Value((num(x_61034) * 0.24)), Value(0.0), Value((num(x_61034) * 0.08)), Value((num(L5_61032) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139524, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139523, uint32_t(4)); });
(void)({ const Value t139525[] = {P15_61031, Value((num(x_61034) * 1.0)), Value((num(x_61034) * 0.92)), Value(0.0), add(L5_61032, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139525, uint32_t(8)); });
(void)({ const Value t139526[] = {P15_61031, Value((num(x_61034) * 0.22)), Value((num(x_61034) * 0.08)), Value(0.0), Value((num(L5_61032) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1497), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139526, uint32_t(8)); });
(void)({ const Value t139527[] = {P15_61031, ({ const Value t139528[] = {Value((num(x_61034) * 0.7)), Value((num(L5_61032) * 0.04)), Value((num(x_61034) * 0.56)), Value((num(L5_61032) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139528, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139527, uint32_t(4)); });
(void)({ const Value t139529[] = {P15_61031, Value((num(x_61034) * 0.47)), Value((num(L5_61032) * 0.07)), Value((num(L5_61032) * 0.21)), Value((num(x_61034) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139529, uint32_t(6)); });
return undefined;
}
// draw 35512
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61119 = c[0]; Value L5_61120 = c[1]; Value X_61121 = c[2]; 
Value q2_61122 = ({ const Value t139722[] = {Value((num(L5_61120) * 0.5))}; call(X_61121, undefined, t139722, uint32_t(1)); }); Value T6_61123 = get(get(P15_61119, NM(171), SITE(84253)), NM(328), SITE(84254));
(void)({ const Value t139723[] = {P15_61119, Value((num(q2_61122) * 0.62)), Value((num(q2_61122) * 0.5)), Value(4.0), Value((num(L5_61120) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1488), {Value((num(L5_61120) * 0.35)), Value((num(L5_61120) * 0.45))})}; call(G.swell_923, undefined, t139723, uint32_t(8)); });
(void)({ const Value t139724 = P15_61119; ({ const Value t139725[] = {glue({TX(89), ({ const Value t139726[] = {Value(((-num(q2_61122)) * 0.62))}; call(G.N3_922, undefined, t139726, uint32_t(1)); }), TX(1), ({ const Value t139727[] = {Value((num(L5_61120) * 0.1))}; call(G.N3_922, undefined, t139727, uint32_t(1)); }), TX(90), ({ const Value t139728[] = {Value(((-num(q2_61122)) * 0.58))}; call(G.N3_922, undefined, t139728, uint32_t(1)); }), TX(1), ({ const Value t139729[] = {Value((num(L5_61120) * 0.62))}; call(G.N3_922, undefined, t139729, uint32_t(1)); }), TX(67), ({ const Value t139730[] = {Value(((-num(q2_61122)) * 0.52))}; call(G.N3_922, undefined, t139730, uint32_t(1)); }), TX(1), ({ const Value t139731[] = {Value((num(L5_61120) * 0.9))}; call(G.N3_922, undefined, t139731, uint32_t(1)); }), TX(11335), ({ const Value t139732[] = {Value((num(q2_61122) * 0.62))}; call(G.N3_922, undefined, t139732, uint32_t(1)); }), TX(1), ({ const Value t139733[] = {Value((num(L5_61120) * 0.1))}; call(G.N3_922, undefined, t139733, uint32_t(1)); }), TX(90), ({ const Value t139734[] = {Value((num(q2_61122) * 0.58))}; call(G.N3_922, undefined, t139734, uint32_t(1)); }), TX(1), ({ const Value t139735[] = {Value((num(L5_61120) * 0.62))}; call(G.N3_922, undefined, t139735, uint32_t(1)); }), TX(67), ({ const Value t139736[] = {Value((num(q2_61122) * 0.52))}; call(G.N3_922, undefined, t139736, uint32_t(1)); }), TX(1), ({ const Value t139737[] = {Value((num(L5_61120) * 0.9))}; call(G.N3_922, undefined, t139737, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139724, NM(117), SITE(84255), t139725, uint32_t(4)); }); });
for (Walk t139738(listed({Value((-1.0)), Value(1.0)})); t139738.next();) { Value s2_61124 = t139738.now();
(void)({ const Value t139739 = P15_61119; ({ const Value t139740[] = {({ const Value t139741[] = {Value((less(s2_61124, Value(0.0), 1) ? (num(q2_61122) * 0.62) : ((-num(q2_61122)) * 0.98))), Value(0.0), Value((less(s2_61124, Value(0.0), 1) ? (num(q2_61122) * 0.98) : ((-num(q2_61122)) * 0.62))), Value((num(L5_61120) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139741, uint32_t(5)); }), Value(0.0), Value((num(L5_61120) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139739, NM(127), SITE(84256), t139740, uint32_t(4)); }); });
}
if (truthy(T6_61123)) {
for (Walk t139742(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139742.next();) { const Value t139743 = listOf(t139742.now()); Value a2_61125 = element(t139743, 0.0); Value c2_61126 = element(t139743, 1.0);
(void)({ const Value t139744 = P15_61119; ({ const Value t139745[] = {glue({TX(89), ({ const Value t139746[] = {Value((num(q2_61122) * num(a2_61125)))}; call(G.N3_922, undefined, t139746, uint32_t(1)); }), TX(6916), ({ const Value t139747[] = {Value(((num(q2_61122) * num(a2_61125)) * 0.95))}; call(G.N3_922, undefined, t139747, uint32_t(1)); }), TX(1), ({ const Value t139748[] = {Value((num(L5_61120) * 0.9))}; call(G.N3_922, undefined, t139748, uint32_t(1)); })}), Value(1.4), c2_61126, Value(1.0)}; invoke(t139744, NM(128), SITE(84257), t139745, uint32_t(4)); }); });
}
}
(void)({ const Value t139749 = P15_61119; ({ const Value t139750[] = {glue({TX(89), ({ const Value t139751[] = {Value((num(q2_61122) * 0.66))}; call(G.N3_922, undefined, t139751, uint32_t(1)); }), TX(1), ({ const Value t139752[] = {Value((num(L5_61120) * 0.86))}; call(G.N3_922, undefined, t139752, uint32_t(1)); }), TX(69), ({ const Value t139753[] = {Value((num(q2_61122) * 0.94))}; call(G.N3_922, undefined, t139753, uint32_t(1)); }), TX(1), ({ const Value t139754[] = {Value((num(L5_61120) * 0.84))}; call(G.N3_922, undefined, t139754, uint32_t(1)); })}), Value((truthy(get(get(P15_61119, NM(171), SITE(84258)), NM(628), SITE(84259))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139749, NM(128), SITE(84260), t139750, uint32_t(4)); }); });
for (Walk t139755(listed({Value(0.26), Value(0.56)})); t139755.next();) { Value x_61127 = t139755.now();
(void)({ const Value t139756 = P15_61119; ({ const Value t139757[] = {({ const Value t139758[] = {Value(((num(q2_61122) * num(x_61127)) - 1.4)), Value(((num(L5_61120) * 0.8) - 1.4)), Value(((num(q2_61122) * num(x_61127)) + 1.4)), Value(((num(L5_61120) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139758, uint32_t(5)); }), TX(116)}; invoke(t139756, NM(129), SITE(84261), t139757, uint32_t(2)); }); });
}
return undefined;
}
// D11 35619
double f9225(Value p_61214, Value q2_61215) { 
return ({ const double t139930 = ({ double t139929 = ({ Value t139927 = element(p_61214, 0.0); (num(t139927) - num(element(q2_61215, 0.0))); }); Jhypot(t139929, ({ Value t139928 = element(p_61214, 1.0); (num(t139928) - num(element(q2_61215, 1.0))); })); }); truthy(t139930) ? t139930 : 0.000001; });
}
// door 35928
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61481 = c[0]; 
(void)({ const Value t140463 = D11_61481; ({ const Value t140464[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140463, NM(117), SITE(84594), t140464, uint32_t(4)); }); });
(void)({ const Value t140465 = D11_61481; ({ const Value t140466[] = {({ const Value t140467 = D11_61481; ({ const Value t140468[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140467, NM(488), SITE(84595), t140468, uint32_t(5)); }); }), TX(70)}; invoke(t140465, NM(116), SITE(84596), t140466, uint32_t(2)); }); });
(void)({ const Value t140469 = D11_61481; ({ const Value t140470[] = {({ const Value t140471 = D11_61481; ({ const Value t140472[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140471, NM(488), SITE(84597), t140472, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140469, NM(48), SITE(84598), t140470, uint32_t(4)); }); });
(void)({ const Value t140473 = D11_61481; ({ const Value t140474[] = {({ const Value t140475 = D11_61481; ({ const Value t140476[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140475, NM(488), SITE(84599), t140476, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140473, NM(116), SITE(84600), t140474, uint32_t(4)); }); });
{ double h4_61484 = 8.6;
for (; (h4_61484 < 17.0); (void)(h4_61484 = (h4_61484 + 1.5))) {
(void)({ const Value t140478 = D11_61481; ({ const Value t140479[] = {listed({listed({Value(2.0), Value(h4_61484)}), listed({Value(11.4), Value(h4_61484)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140478, NM(117), SITE(84601), t140479, uint32_t(4)); }); });
} }
Value I2_61482 = TX(11348);
(void)({ const Value t140480 = D11_61481; ({ const Value t140481[] = {I2_61482, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140480, NM(116), SITE(84602), t140481, uint32_t(2)); }); });
(void)({ const Value t140482 = D11_61481; ({ const Value t140483[] = {I2_61482, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140482, NM(127), SITE(84603), t140483, uint32_t(2)); }); });
(void)({ const Value t140484 = D11_61481; ({ const Value t140485[] = {I2_61482, Value(0.35), TX(70), Value(0.7)}; invoke(t140484, NM(48), SITE(84604), t140485, uint32_t(4)); }); });
(void)({ const Value t140486 = D11_61481; ({ const Value t140487[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140486, NM(116), SITE(84605), t140487, uint32_t(4)); }); });
(void)({ const Value t140488 = D11_61481; ({ const Value t140489[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140488, NM(117), SITE(84606), t140489, uint32_t(5)); }); });
Value C7_61483 = TX(11351);
(void)({ const Value t140490 = D11_61481; ({ const Value t140491[] = {C7_61483, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140490, NM(116), SITE(84607), t140491, uint32_t(2)); }); });
(void)({ const Value t140492 = D11_61481; ({ const Value t140493[] = {C7_61483, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140492, NM(127), SITE(84608), t140493, uint32_t(2)); }); });
(void)({ const Value t140494 = D11_61481; ({ const Value t140495[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140494, NM(117), SITE(84609), t140495, uint32_t(4)); }); });
(void)({ const Value t140496[] = {D11_61481, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140496, uint32_t(4)); });
return undefined;
}
// door 37239
Value w9354(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61722 = c[0]; 
(void)({ const Value t142080 = D11_61722; ({ const Value t142081[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t142080, NM(117), SITE(85359), t142081, uint32_t(4)); }); });
Value I2_61723 = TX(11584);
(void)({ const Value t142082 = D11_61722; ({ const Value t142083[] = {I2_61723, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t142082, NM(116), SITE(85360), t142083, uint32_t(2)); }); });
{ double h4_61724 = 12.0;
for (; (h4_61724 < 27.0); (void)(h4_61724 = (h4_61724 + 2.0))) {
(void)({ const Value t142085 = D11_61722; ({ const Value t142086[] = {listed({listed({Value(7.0), Value(h4_61724)}), listed({Value(60.0), Value(h4_61724)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t142085, NM(117), SITE(85361), t142086, uint32_t(4)); }); });
} }
(void)({ const Value t142087 = D11_61722; ({ const Value t142088[] = {I2_61723, Value(0.4), TX(70), Value(0.7)}; invoke(t142087, NM(48), SITE(85362), t142088, uint32_t(4)); }); });
(void)({ const Value t142089 = D11_61722; ({ const Value t142090[] = {({ const Value t142091 = D11_61722; ({ const Value t142092[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t142091, NM(488), SITE(85363), t142092, uint32_t(5)); }); }), TX(70)}; invoke(t142089, NM(116), SITE(85364), t142090, uint32_t(2)); }); });
(void)({ const Value t142093 = D11_61722; ({ const Value t142094[] = {({ const Value t142095 = D11_61722; ({ const Value t142096[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t142095, NM(488), SITE(85365), t142096, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t142093, NM(116), SITE(85366), t142094, uint32_t(4)); }); });
(void)({ const Value t142097[] = {D11_61722, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t142097, uint32_t(5)); });
(void)({ const Value t142098 = D11_61722; ({ const Value t142099[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t142098, NM(116), SITE(85367), t142099, uint32_t(4)); }); });
(void)({ const Value t142100 = D11_61722; ({ const Value t142101[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142100, NM(116), SITE(85368), t142101, uint32_t(2)); }); });
(void)({ const Value t142102 = D11_61722; ({ const Value t142103[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t142102, NM(48), SITE(85369), t142103, uint32_t(4)); }); });
(void)({ const Value t142104[] = {D11_61722, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t142104, uint32_t(4)); });
return undefined;
}
// two4 37399
Value w9357(const Call& c) { (void)c;     Value d_61736 = c[0]; Value t142181 = c[1]; if (t142181.undef()) t142181 = d_61736; Value p_61737 = t142181; Value t142182 = c[2]; if (t142182.undef()) t142182 = Value(object()); Value more8_61738 = t142182; 
return ({ Obj* t142183 = object(4); t142183->put(NM(126), Value(2.0)); t142183->put(NM(473), d_61736); t142183->put(NM(124), p_61737); copyInto(t142183, more8_61738); Value{t142183}; });
}
// parse 37730
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61889 = c[0]; 
if (!equal(Value(kindOf(f3_61889)), TX(495))) {
return listed({null, Value((truthy(({ const Value t142443 = f3_61889; !truthy(t142443) ? t142443 : ({ const Value t142442 = get(f3_61889, NM(211), SITE(85625)); truthy(t142442) ? t142442 : ({ const Value t142440 = G.SOFT_1006; ({ const Value t142441[] = {f3_61889}; invoke(t142440, NM(84), SITE(85626), t142441, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_61889, 0.0), TX(1791))) {
return listed({({ const Value t142444 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t142445[] = {Value(function(w9395, "", 1, {f3_61889}, 2))}; invoke(t142444, NM(16), SITE(85627), t142445, uint32_t(1)); }); }), Value((less(lengthOf(f3_61889, SITE(85630)), Value(7.0), 1) ? (num(({ const Value t142446[] = {({ const Value t142447 = f3_61889; ({ const Value t142448[] = {Value(7.0), Value(9.0)}; invoke(t142447, NM(74), SITE(85629), t142448, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85628)), undefined, t142446, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_61890 = ({ const Value t142455 = ({ const Value t142453 = ({ const Value t142449 = f3_61889; ({ const Value t142450[] = {add(({ const Value t142451 = f3_61889; ({ const Value t142452[] = {TX(251)}; invoke(t142451, NM(229), SITE(85631), t142452, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142449, NM(74), SITE(85632), t142450, uint32_t(2)); }); }); ({ const Value t142454[] = {TX(1)}; invoke(t142453, NM(20), SITE(85633), t142454, uint32_t(1)); }); }); ({ const Value t142456[] = {global(NM(305), SITE(85634))}; invoke(t142455, NM(16), SITE(85635), t142456, uint32_t(1)); }); });
return listed({({ const Value t142457 = q2_61890; ({ const Value t142458[] = {Value(0.0), Value(3.0)}; invoke(t142457, NM(74), SITE(85636), t142458, uint32_t(2)); }); }), ({ const Value t142459 = element(q2_61890, 3.0); !t142459.none() ? t142459 : Value(1.0); })});
}
// h 41121
Value w9650(const Call& c) { (void)c;     Value o_63179 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63179)) * 0.052)));
}
// function 41244
Value w9697(const Call& c) { (void)c;   const Value c2_63250 = c.fn->held_()[0]; const Value Q6_63276 = c.fn->held_()[1];  const Value t145619 = listOf(c[0]); Value x_63278 = element(t145619, 0.0); Value y2_63279 = element(t145619, 1.0); Value n3_63280 = c[1]; 
return ({ const Value t145620 = c2_63250; const Value t145621 = element(t145620, (truthy(n3_63280) ? TX(257) : TX(258))); ({ const Value t145622[] = {({ const Value t145623 = Q6_63276; ({ const Value t145624[] = {x_63278}; invoke(t145623, NM(481), SITE(87737), t145624, uint32_t(1)); }); }), ({ const Value t145625 = Q6_63276; ({ const Value t145626[] = {y2_63279}; invoke(t145625, NM(485), SITE(87738), t145626, uint32_t(1)); }); })}; call(t145621, t145620, t145622, uint32_t(2)); }); });
}
// word 41302
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63314 = c[0]; Value B14_63315 = c[1]; Value T6_63316 = c[2]; Value t_63317 = c[3]; Value x_63318 = c[4]; Value y_63319 = c[5]; Value h4_63320 = c[6]; Value c2_63321 = c[7]; Value t145702 = c[8]; if (t145702.undef()) t145702 = G.WARM5_1266; Value lit8_63322 = t145702; 
return ({ const Value t145703 = B14_63315; ({ const Value t145704[] = {t_63317, x_63318, y_63319, h4_63320, ({ const Value t145705 = K2_63314; ({ const Value t145706[] = {(less(get(get(K2_63314, NM(207), SITE(87811)), NM(65), SITE(87812)), Value(0.01), 1) ? ({ const Value t145707 = K2_63314; ({ const Value t145708[] = {({ const Value t145709 = T6_63316; ({ const Value t145710[] = {c2_63321}; invoke(t145709, NM(892), SITE(87806), t145710, uint32_t(1)); }); }), lit8_63322, Value((0.85 * num(get(get(K2_63314, NM(207), SITE(87807)), NM(65), SITE(87808)))))}; invoke(t145707, NM(480), SITE(87809), t145708, uint32_t(3)); }); }) : ({ const Value t145711 = T6_63316; ({ const Value t145712[] = {c2_63321}; invoke(t145711, NM(892), SITE(87810), t145712, uint32_t(1)); }); })), Value(0.97)}; invoke(t145705, NM(479), SITE(87813), t145706, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t145703, NM(39), SITE(87814), t145704, uint32_t(7)); }); });
}
// shine 41304
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63327 = c[0]; Value B14_63328 = c[1]; Value T6_63329 = c[2]; Value x_63330 = c[3]; Value y_63331 = c[4]; Value w_63332 = c[5]; Value h4_63333 = c[6]; 
return ({ const Value t145720 = B14_63328; ({ const Value t145721[] = {x_63330, y_63331, w_63332, h4_63333, ({ const Value t145722 = K2_63327; ({ const Value t145723[] = {({ const Value t145724 = K2_63327; ({ const Value t145725[] = {({ const Value t145726 = T6_63329; ({ const Value t145727[] = {G.CREAM3_1222}; invoke(t145726, NM(892), SITE(87820), t145727, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63327, NM(207), SITE(87821)), NM(65), SITE(87822)))))}; invoke(t145724, NM(480), SITE(87823), t145725, uint32_t(3)); }); })}; invoke(t145722, NM(479), SITE(87824), t145723, uint32_t(1)); }); })}; invoke(t145720, NM(120), SITE(87825), t145721, uint32_t(5)); }); });
}
// function 43680
Value w9883(const Call& c) { (void)c;   const Value a2_64379 = c.fn->held_()[0]; const double d_64390 = num(c.fn->held_()[1]); const Value w_64380 = c.fn->held_()[2];  const Value t148959 = listOf(c[0]); Value b_64391 = element(t148959, 0.0); Value q2_64392 = element(t148959, 1.0); 
return listed({add(a2_64379, Value(((d_64390 * num(q2_64392)) * num(w_64380)))), b_64391});
}
// digger 44306
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64760 = c[0]; Value i_64761 = c[1]; Value T6_64762 = c[2]; 
Value P15_64763 = f419(K2_64760, T6_64762, made(SHAPE(273), {Value((less(({ const Value t150044 = T6_64762; ({ const Value t150045[] = {Value(1.0)}; invoke(t150044, NM(61), SITE(90733), t150045, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64764 = ({ Value t150048 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150048, double(i32((num(({ const Value t150046 = T6_64762; ({ const Value t150047[] = {Value(2.0)}; invoke(t150046, NM(61), SITE(90734), t150047, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64765 = Jmax(1.7, (3.0 * num(get(T6_64762, NM(302), SITE(90735))))); double sw_64766 = (5.0 * std::sin(num(({ double t150049 = (num(get(K2_64760, NM(507), SITE(90736))) * 0.03); add(Value(t150049), get(i_64761, NM(516), SITE(90737))); })))); double t_64767 = (num(get(K2_64760, NM(507), SITE(90738))) * 0.3);
for (Walk t150050(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150050.next();) { Value a3_64771 = t150050.now();
(void)({ const Value t150051 = P15_64763; ({ const Value t150052[] = {a3_64771, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150051, NM(488), SITE(90739), t150052, uint32_t(5)); }); });
}
(void)({ const Value t150053 = P15_64763; ({ const Value t150054[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64764}; invoke(t150053, NM(488), SITE(90740), t150054, uint32_t(5)); }); });
(void)({ const Value t150055 = P15_64763; ({ const Value t150056[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64764}; invoke(t150055, NM(488), SITE(90741), t150056, uint32_t(5)); }); });
(void)({ const Value t150057 = P15_64763; ({ const Value t150058[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64761, NM(516), SITE(90742)), made(SHAPE(514), {Value(1.0)})}; invoke(t150057, NM(495), SITE(90743), t150058, uint32_t(10)); }); });
(void)({ const Value t150059 = P15_64763; ({ const Value t150060[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64766))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64766 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64764, Value(Jmax(1.0, (1.1 * num(get(T6_64762, NM(302), SITE(90744))))))}; invoke(t150059, NM(210), SITE(90745), t150060, uint32_t(3)); }); });
(void)({ const Value t150061 = P15_64763; ({ const Value t150062[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64766))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64766))})}), Value(14.0), q2_64764, Value((w_64765 * 0.5))}; invoke(t150061, NM(497), SITE(90746), t150062, uint32_t(5)); }); });
(void)({ const Value t150063 = P15_64763; ({ const Value t150064[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64766)), Value(2.6), q2_64764}; invoke(t150063, NM(489), SITE(90747), t150064, uint32_t(6)); }); });
(void)({ const Value t150065 = P15_64763; ({ const Value t150066[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64764, Value((w_64765 * 0.5))}; invoke(t150065, NM(497), SITE(90748), t150066, uint32_t(5)); }); });
(void)({ const Value t150067 = P15_64763; ({ const Value t150068[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150067, NM(488), SITE(90749), t150068, uint32_t(5)); }); });
(void)({ const Value t150069 = P15_64763; ({ const Value t150070[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64764}; invoke(t150069, NM(489), SITE(90750), t150070, uint32_t(6)); }); });
(void)({ const Value t150071 = P15_64763; ({ const Value t150072[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64764, Value((w_64765 * 0.4))}; invoke(t150071, NM(497), SITE(90751), t150072, uint32_t(5)); }); });
double a2_64768 = (-96.0); double b_64769 = (14.0 + sw_64766);
(void)({ const Value t150073 = P15_64763; ({ const Value t150074[] = {Value(a2_64768), Value(b_64769), Value(10.5), null}; invoke(t150073, NM(349), SITE(90752), t150074, uint32_t(4)); }); });
(void)({ const Value t150075 = P15_64763; ({ const Value t150076[] = {Value(a2_64768), Value(b_64769), Value(7.6), q2_64764}; invoke(t150075, NM(349), SITE(90753), t150076, uint32_t(4)); }); });
Value l_64770 = Value(array());
{ double e_64772 = 0.0;
for (; (e_64772 < 14.0); (e_64772 = (e_64772 + 1.0))) {
{
double u_64773 = (t_64767 + (({ double t150078 = e_64772; (t150078 * G.TAU7_1029); }) / 14.0));
(void)({ const Value t150079 = l_64770; ({ const Value t150080[] = {listed({listed({Value((a2_64768 + (std::cos(u_64773) * 7.6))), Value((b_64769 + (std::sin(u_64773) * 7.6)))}), listed({Value((a2_64768 + (std::cos(u_64773) * 11.4))), Value((b_64769 + (std::sin(u_64773) * 11.4)))}), listed({Value((a2_64768 + (std::cos((u_64773 + 0.2)) * 11.2))), Value((b_64769 + (std::sin((u_64773 + 0.2)) * 11.2)))})})}; invoke(t150079, NM(2), SITE(90754), t150080, uint32_t(1)); }); });
}
} }
(void)({ const Value t150081 = P15_64763; ({ const Value t150082[] = {l_64770, q2_64764, Value(Jmax(1.0, (1.1 * num(get(T6_64762, NM(302), SITE(90755))))))}; invoke(t150081, NM(210), SITE(90756), t150082, uint32_t(3)); }); });
(void)({ const Value t150083 = P15_64763; ({ const Value t150084[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150083, NM(133), SITE(90757), t150084, uint32_t(4)); }); });
for (Walk t150085(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150085.next();) { const Value t150086 = listOf(t150085.now()); Value u_64774 = element(t150086, 0.0); Value v_64775 = element(t150086, 1.0);
(void)({ const Value t150087 = P15_64763; ({ const Value t150088[] = {u_64774, v_64775, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150087, NM(133), SITE(90758), t150088, uint32_t(5)); }); });
}
(void)({ const Value t150089 = P15_64763; ({ const Value t150090[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150089, NM(498), SITE(90759), t150090, uint32_t(5)); }); });
(void)({ const Value t150091 = P15_64763; ({ const Value t150092[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64761, NM(516), SITE(90760)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150091, NM(487), SITE(90761), t150092, uint32_t(2)); }); });
if (less(get(get(K2_64760, NM(504), SITE(90762)), NM(729), SITE(90763)), Value(0.3), 0)) {
{ double e_64776 = 0.0;
for (; (e_64776 < 4.0); (e_64776 = (e_64776 + 1.0))) {
(void)({ const Value t150094 = P15_64763; ({ const Value t150095[] = {Value(((a2_64768 - 4.0) + (e_64776 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150094, NM(499), SITE(90764), t150095, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 44360
Value w9926(const Call& c) { (void)c;   const double W9_64805 = num(c.fn->held_()[0]);  Value __64807 = c[0]; Value q2_64808 = c[1]; 
return listed({listed({Value(((-W9_64805) + ((num(q2_64808) * W9_64805) / 11.0))), Value(0.0)}), listed({Value(((-W9_64805) + ((num(q2_64808) * W9_64805) / 11.0))), Value(1.5)})});
}
// silo 45214
Value w9996(const Call& c) { (void)c;     Value P15_65353 = c[0]; Value r4_65354 = c[1]; Value s2_65355 = c[2]; 
double n3_65356 = (5.0 + double(i32((num(({ const Value t151721[] = {Value(2.0)}; call(r4_65354, undefined, t151721, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65357 = 0.0;
for (; (e_65357 < n3_65356); (e_65357 = (e_65357 + 1.0))) {
(void)({ const Value t151723 = P15_65353; ({ const Value t151724[] = {Value(((e_65357 - (n3_65356 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t151723, NM(496), SITE(91722), t151724, uint32_t(5)); }); });
} }
(void)({ const Value t151725 = P15_65353; ({ const Value t151726[] = {Value(((-n3_65356) * 4.0)), Value(33.0), Value((n3_65356 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t151725, NM(488), SITE(91723), t151726, uint32_t(5)); }); });
(void)({ const Value t151727 = P15_65353; ({ const Value t151728[] = {Value((n3_65356 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t151727, NM(488), SITE(91724), t151728, uint32_t(5)); }); });
(void)({ const Value t151729 = P15_65353; ({ const Value t151730[] = {Value(((n3_65356 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65355}; invoke(t151729, NM(495), SITE(91725), t151730, uint32_t(9)); }); });
(void)({ const Value t151731 = P15_65353; ({ const Value t151732[] = {Value(((n3_65356 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151731, NM(133), SITE(91726), t151732, uint32_t(4)); }); });
return undefined;
}
// noiseAt 48513
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value w_66235 = c[0]; Value X_66236 = c[1]; 
return Value(((less(({ const Value t153735[] = {get(w_66235, NM(516), SITE(93013)), Value(4811.0), Value((num(X_66236) / 260.0))}; call(G.noise_269, undefined, t153735, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t153739 = get(w_66235, NM(654), SITE(93014)); !truthy(t153739) ? t153739 : Value((std::fabs(num(({ const Value t153738 = get(({ const Value t153736 = w_66235; ({ const Value t153737[] = {X_66236, Value(12.0)}; invoke(t153736, NM(81), SITE(93015), t153737, uint32_t(2)); }); }), NM(722), SITE(93016)); truthy(t153738) ? t153738 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// function 49815
Value w10341(const Call& c) { (void)c;     Value p_66936 = c[0]; 
return Value(equal(get(p_66936, NM(83), SITE(93879)), TX(11808)));
}
// function 52721
Value w10591(const Call& c) { (void)c;     Value i_67894 = c[0]; 
return Value((((equal(get(i_67894, NM(83), SITE(95872)), TX(54)) || equal(get(i_67894, NM(83), SITE(95873)), TX(55))) || equal(get(i_67894, NM(83), SITE(95874)), TX(369))) || equal(get(i_67894, NM(83), SITE(95875)), TX(592))));
}
// constructor 53532
Value w10667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68312 = c[0]; 
(void)({ const Value t158152 = T6_68312; set(self, NM(807), t158152, SITE(96796)); t158152; });
(void)({ const bool t158153 = false; set(self, NM(220), Value(t158153), SITE(96797)); t158153; });
(void)({ const double t158154 = 0.0; set(self, NM(117), Value(t158154), SITE(96798)); t158154; });
(void)({ const Value t158155 = null; set(self, NM(152), t158155, SITE(96799)); t158155; });
(void)({ const double t158156 = 1.0; set(self, NM(126), Value(t158156), SITE(96800)); t158156; });
(void)({ const Value t158157 = null; set(self, NM(779), t158157, SITE(96801)); t158157; });
(void)({ const Value t158158 = made(SHAPE(1660), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t158158, SITE(96802)); t158158; });
(void)({ const Value t158159 = null; set(self, NM(359), t158159, SITE(96803)); t158159; });
(void)({ const double t158160 = 0.0; set(self, NM(2450), Value(t158160), SITE(96804)); t158160; });
(void)({ const Value t158161 = null; set(self, NM(1294), t158161, SITE(96805)); t158161; });
(void)({ const Value t158163 = ({ const Value t158162[] = {T6_68312}; construct(G.Strips_1810, t158162, uint32_t(1)); }); set(self, NM(863), t158163, SITE(96806)); t158163; });
(void)({ Value t158165 = get(self, NM(863), SITE(96807)); ({ const Value t158164 = Value(function(w10668, "", 1, {self}, 2)); set(t158165, NM(2682), t158164, SITE(96808)); t158164; }); });
(void)({ const Value t158167 = ({ const Value t158166[] = {Value((G.SEE_1812 + 1.0))}; construct(global(NM(205), SITE(96809)), t158166, uint32_t(1)); }); set(self, NM(1565), t158167, SITE(96810)); t158167; });
(void)({ const Value t158168 = construct(global(NM(653), SITE(96811)), nullptr, uint32_t(0)); set(self, NM(1848), t158168, SITE(96812)); t158168; });
(void)({ const Value t158169 = null; set(self, NM(146), t158169, SITE(96813)); t158169; });
(void)({ const bool t158170 = false; set(self, NM(629), Value(t158170), SITE(96814)); t158170; });
(void)({ const double t158171 = 0.0; set(self, NM(3016), Value(t158171), SITE(96815)); t158171; });
(void)({ const Value t158172 = null; set(self, NM(2104), t158172, SITE(96816)); t158172; });
return self;
}
// step 54616
Value w10743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68844 = c[0]; Value dt_68845 = c[1]; Value lead_68846 = c[2]; Value who3_68847 = c[3]; Value want_68848 = c[4]; 
Value T6_68849 = get(self, NM(807), SITE(98440));
Value c2_68850 = get(o_68844, NM(15), SITE(98441));
if (truthy(c2_68850)) {
{
Value e_68851 = ({ const Value t159715 = self; ({ const Value t159716[] = {c2_68850, get(o_68844, NM(370), SITE(98442))}; invoke(t159715, NM(1294), SITE(98443), t159716, uint32_t(2)); }); });
if (truthy(({ const Value t159726 = ({ const Value t159724 = ({ const Value t159722 = ({ const bool t159721 = !truthy(({ const Value t159717 = get(T6_68849, NM(117), SITE(98444)); ({ const Value t159718[] = {c2_68850}; invoke(t159717, NM(443), SITE(98445), t159718, uint32_t(1)); }); })); t159721 ? Value(t159721) : ({ const Value t159719 = self; ({ const Value t159720[] = {o_68844, e_68851, Value((2.5 + (num(get(e_68851, NM(296), SITE(98446))) * 0.4)))}; invoke(t159719, NM(3036), SITE(98447), t159720, uint32_t(3)); }); }); }); truthy(t159722) ? t159722 : Value((less(get(get(o_68844, NM(779), SITE(98448)), NM(126), SITE(98449)), Value(1.5), 1) && less(get(o_68844, NM(370), SITE(98450)), Value(0.0), 1))); }); truthy(t159724) ? t159724 : Value(({ Value t159723 = get(o_68844, NM(3010), SITE(98451)); !equal(t159723, ({ 0.0; undefined; })); })); }); truthy(t159726) ? t159726 : Value(({ Value t159725 = get(T6_68849, NM(507), SITE(98452)); less(t159725, get(o_68844, NM(1177), SITE(98453)), 1); })); }))) {
(void)(c2_68850 = null);
} else {
if (truthy(({ const Value t159727 = self; ({ const Value t159728[] = {o_68844, c2_68850}; invoke(t159727, NM(2200), SITE(98454), t159728, uint32_t(2)); }); }))) {
{
(void)(c2_68850 = null);
(void)({ const Value t159729 = add(get(T6_68849, NM(507), SITE(98455)), Value(1.0)); set(o_68844, NM(3078), t159729, SITE(98456)); t159729; });
({ const Value t159730 = get(self, NM(1973), SITE(98457)); const Value t159732 = get(t159730, NM(2162), SITE(98458)); const double t159733 = (num(t159732) + 1.0); set(t159730, NM(2162), Value(t159733), SITE(98459)); t159733; });
}
}
}
if (!truthy(c2_68850)) {
{
(void)({ const Value t159734 = ({ 0.0; undefined; }); set(o_68844, NM(15), t159734, SITE(98460)); t159734; });
return null;
}
}
return ({ const Value t159737 = ({ const Value t159735 = self; ({ const Value t159736[] = {o_68844, c2_68850}; invoke(t159735, NM(271), SITE(98461), t159736, uint32_t(2)); }); }); set(o_68844, NM(432), t159737, SITE(98462)); t159737; });
}
}
if (truthy(({ const Value t159752 = ({ const Value t159750 = ({ const Value t159749 = ({ const Value t159747 = ({ const Value t159746 = ({ const Value t159744 = ({ const Value t159742 = ({ const bool t159741 = ((((!truthy(who3_68847) || equal(who3_68847, T6_68849)) || !truthy(({ const Value t159738[] = {who3_68847}; call(G.slow_1823, undefined, t159738, uint32_t(1)); }))) || ({ Value t159739 = get(who3_68847, NM(370), SITE(98463)); !equal(t159739, get(o_68844, NM(370), SITE(98464))); })) || less(lead_68846, Value((9.0 + (num(get(o_68844, NM(296), SITE(98465))) * 2.0))), 1)); t159741 ? Value(t159741) : ({ const Value t159740[] = {o_68844}; call(G.slow_1823, undefined, t159740, uint32_t(1)); }); }); truthy(t159742) ? t159742 : get(o_68844, NM(753), SITE(98466)); }); truthy(t159744) ? t159744 : Value(({ Value t159743 = get(o_68844, NM(2222), SITE(98467)); !equal(t159743, ({ 0.0; undefined; })); })); }); truthy(t159746) ? t159746 : Value(({ Value t159745 = get(o_68844, NM(3010), SITE(98468)); !equal(t159745, ({ 0.0; undefined; })); })); }); truthy(t159747) ? t159747 : get(o_68844, NM(1144), SITE(98469)); }); truthy(t159749) ? t159749 : Value(({ Value t159748 = get(o_68844, NM(2707), SITE(98470)); !equal(t159748, ({ 0.0; undefined; })); })); }); truthy(t159750) ? t159750 : Value(less(get(o_68844, NM(2467), SITE(98471)), Value(0.0), 1)); }); truthy(t159752) ? t159752 : Value(({ Value t159751 = get(o_68844, NM(3078), SITE(98472)); less(t159751, get(T6_68849, NM(507), SITE(98473)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t159753 = self; ({ const Value t159754[] = {o_68844, who3_68847, lead_68846, Value(({ double t159761 = (truthy(get(o_68844, NM(850), SITE(98474))) ? 0.9 : 1.6); Jmin(t159761, (0.8 * ({ Value t159760 = ({ const Value t159755[] = {o_68844}; call(G.drive_1727, undefined, t159755, uint32_t(1)); }); (num(t159760) - ({ double t159759 = ({ double t159758 = G.G4_1822; (t159758 * num(get(({ const Value t159756 = get(T6_68849, NM(762), SITE(98475)); ({ const Value t159757[] = {get(o_68844, NM(103), SITE(98476))}; invoke(t159756, NM(81), SITE(98477), t159757, uint32_t(1)); }); }), NM(648), SITE(98478)))); }); (t159759 * num(get(o_68844, NM(370), SITE(98479)))); })); }))); })), want_68848}; invoke(t159753, NM(1314), SITE(98480), t159754, uint32_t(5)); }); }))) {
{
(void)({ const Value t159762 = add(get(T6_68849, NM(507), SITE(98481)), Value(0.3)); set(o_68844, NM(3078), t159762, SITE(98482)); t159762; });
return null;
}
}
(void)({ const Value t159763 = who3_68847; set(o_68844, NM(15), t159763, SITE(98483)); t159763; });
(void)({ const Value t159764 = add(get(T6_68849, NM(507), SITE(98484)), Value(25.0)); set(o_68844, NM(1177), t159764, SITE(98485)); t159764; });
({ const Value t159765 = get(self, NM(1973), SITE(98486)); const Value t159767 = get(t159765, NM(3077), SITE(98487)); const double t159768 = (num(t159767) + 1.0); set(t159765, NM(3077), Value(t159768), SITE(98488)); t159768; });
return ({ const Value t159771 = ({ const Value t159769 = self; ({ const Value t159770[] = {o_68844, who3_68847}; invoke(t159769, NM(271), SITE(98489), t159770, uint32_t(2)); }); }); set(o_68844, NM(432), t159771, SITE(98490)); t159771; });
}
// lets 54868
Value w10758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68940 = c[0]; 
Value l_68941 = get(x_68940, NM(3068), SITE(98841));
if (!truthy(l_68941)) {
return null;
}
if (((({ Value t160131 = get(get(self, NM(807), SITE(98842)), NM(507), SITE(98843)); less(t160131, get(l_68941, NM(1091), SITE(98844)), 1); }) || !less(get(get(l_68941, NM(171), SITE(98845)), NM(3009), SITE(98846)), Value(0.0), 1)) || !truthy(({ const Value t160132 = get(get(self, NM(807), SITE(98847)), NM(117), SITE(98848)); ({ const Value t160133[] = {get(l_68941, NM(171), SITE(98849))}; invoke(t160132, NM(443), SITE(98850), t160133, uint32_t(1)); }); })))) {
{
(void)({ const Value t160134 = ({ 0.0; undefined; }); set(x_68940, NM(3068), t160134, SITE(98851)); t160134; });
return null;
}
}
return get(l_68941, NM(679), SITE(98852));
}
// place_ 55590
Value w10829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69256 = c[0]; 
return (equal(a2_69256, Value(99.0)) ? get(get(self, NM(1520), SITE(99933)), NM(753), SITE(99934)) : (less(a2_69256, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t161098 = self; ({ const Value t161099[] = {get(self, NM(103), SITE(99935)), get(self, NM(296), SITE(99936))}; invoke(t161098, NM(3105), SITE(99937), t161099, uint32_t(2)); }); })))) : a2_69256));
}
// peak 56468
Value w10861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69575 = c[0]; 
Value p_69576 = ({ const Value t162366 = get(self, NM(2708), SITE(101609)); ({ const Value t162367[] = {i_69575}; invoke(t162366, NM(75), SITE(101610), t162367, uint32_t(1)); }); });
if (!truthy(p_69576)) {
{
if (less(get(get(self, NM(2708), SITE(101611)), NM(111), SITE(101612)), Value(80.0), 1)) {
(void)({ const Value t162368 = get(self, NM(2708), SITE(101613)); invoke(t162368, NM(478), SITE(101614), nullptr, uint32_t(0)); });
}
(void)({ const Value t162369 = get(self, NM(2708), SITE(101615)); ({ const Value t162370[] = {i_69575, (p_69576 = ({ Value t162371 = get(self, NM(1731), SITE(101616)); Value t162372 = get(self, NM(126), SITE(101617)); Value t162373 = get(self, NM(329), SITE(101618)); f932(t162371, t162372, i_69575, t162373, get(self, NM(482), SITE(101619))); }))}; invoke(t162369, NM(76), SITE(101620), t162370, uint32_t(2)); }); });
}
}
return p_69576;
}
// function 56962
Value w10884(const Call& c) { (void)c;     Value i_69650 = c[0]; 
return Value(equal(get(i_69650, NM(83), SITE(101710)), TX(61)));
}
// function 57144
Value w10935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69752 = num(c.fn->held_()[0]); const Value someLane_69766 = c.fn->held_()[1]; const Value on14_69778 = c.fn->held_()[2]; const Value area6_69758 = c.fn->held_()[3]; const Value w_69750 = c.fn->held_()[4]; const Value free4_69760 = c.fn->held_()[5]; const Value N8_69753 = c.fn->held_()[6]; const bool fresh5_69773 = truthy(c.fn->held_()[7]); const Value D11_69775 = c.fn->held_()[8]; const Value out10_69749 = c.fn->held_()[9];  Value h4_69875 = c[0]; 
bool wide5_69876 = ({ Value t162926 = ({ const Value t162925[] = {Value(0.0)}; call(h4_69875, undefined, t162925, uint32_t(1)); }); less(t162926, Value((equal(get(self, NM(80), SITE(101943)), TX(531)) ? 0.5 : 0.32)), 0); }); double l_69877 = (wide5_69876 ? (4.0 + (16.0 * Jpow(num(({ const Value t162927[] = {Value(1.0)}; call(h4_69875, undefined, t162927, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t162928[] = {Value(1.0)}; call(h4_69875, undefined, t162928, uint32_t(1)); })), 1.5)))); double X_69878 = (S03_69752 + ({ Value t162930 = ({ const Value t162929[] = {Value(2.0)}; call(h4_69875, undefined, t162929, uint32_t(1)); }); (num(t162930) * G.CELL8_1903); })); double c2_69879 = f10925(Value(X_69878), ({ const Value t162931[] = {Value(3.0)}; call(h4_69875, undefined, t162931, uint32_t(1)); }), w_69750);
if (!truthy(f10932(Value((X_69878 - 3.0)), Value(((X_69878 + l_69877) + 3.0)), free4_69760, N8_69753))) {
return undefined;
}
double u_69880 = (wide5_69876 ? 1.72 : (0.45 + (0.5 * num(({ const Value t162932[] = {Value(4.0)}; call(h4_69875, undefined, t162932, uint32_t(1)); }))))); double o_69881 = (wide5_69876 ? c2_69879 : (c2_69879 + ({ double t162936 = ({ double t162934 = (less(({ const Value t162933[] = {Value(5.0)}; call(h4_69875, undefined, t162933, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162934 * G.TRACK_313); }); (t162936 * (0.7 + (0.5 * num(({ const Value t162935[] = {Value(6.0)}; call(h4_69875, undefined, t162935, uint32_t(1)); }))))); }))); Value f3_69882 = f10931(({ const Value t162937[] = {Value(7.0)}; call(h4_69875, undefined, t162937, uint32_t(1)); }), fresh5_69773, D11_69775); double k_69883 = ({ double t162939 = (num(({ const Value t162938[] = {Value(8.0)}; call(h4_69875, undefined, t162938, uint32_t(1)); })) - 0.5); (t162939 * ((equal(get(self, NM(80), SITE(101944)), TX(531)) || equal(get(self, NM(80), SITE(101945)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t162943 = listed({listed({Value(X_69878), Value((o_69881 - u_69880))}), listed({Value((X_69878 + l_69877)), Value(((o_69881 - u_69880) + (k_69883 * 0.2)))}), listed({Value(((X_69878 + l_69877) + k_69883)), Value((o_69881 + u_69880))}), listed({Value((X_69878 + k_69883)), Value(((o_69881 + u_69880) - (k_69883 * 0.3)))})}); f10915(t162943, f3_69882, made(SHAPE(1696), {Value(((less(f3_69882, Value(0.8), 0) && less(({ const Value t162940[] = {Value(11.0)}; call(h4_69875, undefined, t162940, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t162941[] = {Value(9.0)}; call(h4_69875, undefined, t162941, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69879 == 0.0) && less(f3_69882, Value(1.0), 0)) && (l_69877 > 2.0)) && less(({ const Value t162942[] = {Value(10.0)}; call(h4_69875, undefined, t162942, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69749); });
return undefined;
}
// dab 57282
Value w10953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70018 = c[0]; Value o_70019 = c[1]; Value r4_70020 = c[2]; Value long4_70021 = c[3]; Value id_70022 = c[4]; 
Value c2_70023 = Value(array()); Value p_70024 = Value(array()); double n3_70025 = 7.0;
{ double i_70026 = 0.0;
for (; (i_70026 < n3_70025); (i_70026 = (i_70026 + 1.0))) {
{
double a2_70027 = ((({ double t163176 = i_70026; (t163176 + (0.3 * num(({ const Value t163174 = self; ({ const Value t163175[] = {Value(204.0), id_70022, Value(i_70026)}; invoke(t163174, NM(140), SITE(101988), t163175, uint32_t(3)); }); })))); }) / n3_70025) * 6.283); double q2_70028 = (num(r4_70020) * (0.74 + (0.42 * num(({ const Value t163177 = self; ({ const Value t163178[] = {Value(205.0), id_70022, Value(i_70026)}; invoke(t163177, NM(140), SITE(101989), t163178, uint32_t(3)); }); })))));
(void)({ const Value t163179 = c2_70023; ({ const Value t163180[] = {listed({add(X_70018, Value(((std::cos(a2_70027) * q2_70028) * num(long4_70021)))), add(o_70019, Value((num(({ const Value t163181[] = {Value(a2_70027)}; call(G.sin3_1915, undefined, t163181, uint32_t(1)); })) * q2_70028)))})}; invoke(t163179, NM(2), SITE(101990), t163180, uint32_t(1)); }); });
}
} }
{ Box* i_70029 = box(Value(0.0));
for (bool t163182 = false;; t163182 = true) { if (t163182) { i_70029 = box(i_70029->v); (i_70029->v = Value((num(i_70029->v) + 1.0)));
 } if (!less(i_70029->v, Value(n3_70025), 0)) break;
{
Value a2_70030 = element(c2_70023, i_70029->v); Value b_70031 = element(c2_70023, Jmod(num(add(i_70029->v, Value(1.0))), n3_70025));
for (Walk t163183(listed({Value(0.2), Value(0.5), Value(0.8)})); t163183.next();) { Value u_70032 = t163183.now();
(void)({ const Value t163184 = p_70024; ({ const Value t163185[] = {(equal(u_70032, Value(0.5)) ? ({ const Value t163186 = a2_70030; ({ const Value t163187[] = {Value(function(w10954, "", 2, {b_70031, c2_70023, Value(reinterpret_cast<uint64_t>(i_70029), 0), Value(n3_70025)}, 2))}; invoke(t163186, NM(16), SITE(101991), t163187, uint32_t(1)); }); }) : ({ const Value t163188 = a2_70030; ({ const Value t163189[] = {Value(function(w10955, "", 2, {b_70031, u_70032, c2_70023, Value(reinterpret_cast<uint64_t>(i_70029), 0), Value(n3_70025)}, 2))}; invoke(t163188, NM(16), SITE(101992), t163189, uint32_t(1)); }); }))}; invoke(t163184, NM(2), SITE(101993), t163185, uint32_t(1)); }); });
}
}
} }
return p_70024;
}
// function 57313
Value w10961(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70056 = c.fn->held_()[0]; const Value dirt2_70063 = c.fn->held_()[1]; const Value j_70055 = c.fn->held_()[2]; const Value line10_70060 = c.fn->held_()[3];  Value h4_70069 = c[0]; 
Value X_70070 = add(S03_70056, Value(({ Value t163247 = ({ const Value t163246[] = {Value(0.0)}; call(h4_70069, undefined, t163246, uint32_t(1)); }); (num(t163247) * G.CELL8_1903); })));
double n3_70071 = double(i32((10.0 + (12.0 * num(({ const Value t163248[] = {Value(1.0)}; call(h4_70069, undefined, t163248, uint32_t(1)); }))))) | i32(0.0)); double c2_70072 = (less(({ const Value t163249[] = {Value(2.0)}; call(h4_70069, undefined, t163249, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_70073 = (0.55 + (0.28 * num(({ const Value t163250[] = {Value(3.0)}; call(h4_70069, undefined, t163250, uint32_t(1)); }))));
if ((!truthy(({ const Value t163251[] = {X_70070}; call(dirt2_70063, undefined, t163251, uint32_t(1)); })) || !truthy(({ const Value t163252[] = {add(X_70070, Value((n3_70071 * u_70073)))}; call(dirt2_70063, undefined, t163252, uint32_t(1)); })))) {
return undefined;
}
{ double i_70074 = 0.0;
for (; (i_70074 < n3_70071); (i_70074 = (i_70074 + 1.0))) {
{
Value m3_70075 = ({ const Value t163254[] = {Value(((M_PI * (i_70074 + 0.5)) / n3_70071))}; call(G.sin3_1915, undefined, t163254, uint32_t(1)); }); double a2_70076 = ({ double t163257 = (1.5 * (0.5 + (0.5 * num(m3_70075)))); (t163257 * (0.8 + (0.3 * num(({ const Value t163255 = self; ({ const Value t163256[] = {Value(207.0), j_70055, Value(i_70074)}; invoke(t163255, NM(140), SITE(102008), t163256, uint32_t(3)); }); }))))); });
(void)({ const Value t163258[] = {listed({listed({X_70070, Value((c2_70072 - a2_70076))}), listed({({ Value t163261 = X_70070; add(t163261, Value(((num(({ const Value t163259 = self; ({ const Value t163260[] = {Value(208.0), j_70055, Value(i_70074)}; invoke(t163259, NM(140), SITE(102009), t163260, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_70072 + (a2_70076 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1693), {Value(1.0)})}; call(line10_70060, undefined, t163258, uint32_t(4)); });
(void)(X_70070 = ({ Value t163264 = X_70070; add(t163264, Value((u_70073 * (0.85 + (0.3 * num(({ const Value t163262 = self; ({ const Value t163263[] = {Value(209.0), j_70055, Value(i_70074)}; invoke(t163262, NM(140), SITE(102010), t163263, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 57404
Value w10983(const Call& c) { (void)c;     Value m3_70165 = c[0]; 
return element(element(get(m3_70165, NM(124), SITE(102101)), 0.0), 0.0);
}
// wave 57446
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value t_70200 = c[0]; 
return made(SHAPE(165), {listed({Value((0.2 + (0.1 * num(({ const Value t163497[] = {Value((num(t_70200) * 9.0))}; call(G.sin4_1932, undefined, t163497, uint32_t(1)); }))))), Value(0.46)}), G.E_1946});
}
// function 62505
Value w11246(const Call& c) { (void)c;     Value __70912 = c[0]; Value e_70913 = c[1]; 
double x_70914 = ((-7.6) + (num(e_70913) * 0.53)); double y_70915 = (2.5 + (Jmod((num(e_70913) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70914), Value(y_70915)}), listed({Value((x_70914 + 0.1)), Value((y_70915 + 0.45))})});
}
// constructor 63178
Value w11289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71119 = c[0]; 
(void)({ const Value t165823 = w_71119; set(self, NM(4), t165823, SITE(103284)); t165823; });
(void)({ const Value t165824 = Value(array()); set(self, NM(117), t165824, SITE(103285)); t165824; });
(void)({ const Value t165825 = null; set(self, NM(532), t165825, SITE(103286)); t165825; });
(void)({ const double t165826 = 0.0; set(self, NM(220), Value(t165826), SITE(103287)); t165826; });
(void)({ const double t165827 = 0.0; set(self, NM(126), Value(t165827), SITE(103288)); t165827; });
(void)({ const Value t165828 = null; set(self, NM(1028), t165828, SITE(103289)); t165828; });
(void)({ const Value t165829 = null; set(self, NM(670), t165829, SITE(103290)); t165829; });
(void)({ const double t165830 = 0.0; set(self, NM(2349), Value(t165830), SITE(103291)); t165830; });
return self;
}
// function 63954
static Sleeper g11353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71367 = c.fn->held_()[0]; const Value c2_71383 = c.fn->held_()[1]; const Value v_71373 = c.fn->held_()[2];  
(void)({ const double t166762 = (truthy(({ const Value t166760 = S44_71367; ({ const Value t166761[] = {Value(0.6)}; invoke(t166760, NM(124), SITE(104272), t166761, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_71383, NM(1006), Value(t166762), SITE(104273)); t166762; });
(void)(co_await Each{({ const Value t166763 = S44_71367; ({ const Value t166764[] = {({ const Value t166765 = S44_71367; ({ const Value t166766[] = {Value(2.0), Value(5.0)}; invoke(t166765, NM(126), SITE(104274), t166766, uint32_t(2)); }); })}; invoke(t166763, NM(859), SITE(104275), t166764, uint32_t(1)); }); })});
(void)({ const double t166767 = 0.0; set(c2_71383, NM(1006), Value(t166767), SITE(104276)); t166767; });
if (truthy(({ const Value t166768 = S44_71367; ({ const Value t166769[] = {Value(0.5)}; invoke(t166768, NM(124), SITE(104277), t166769, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166770 = c2_71383; ({ const Value t166771[] = {({ Value t166774 = get(c2_71383, NM(7), SITE(104278)); add(t166774, ({ const Value t166772 = S44_71367; ({ const Value t166773[] = {Value((-0.8)), Value(0.8)}; invoke(t166772, NM(126), SITE(104279), t166773, uint32_t(2)); }); })); }), get(c2_71383, NM(522), SITE(104280)), made(SHAPE(271), {Value((num(v_71373) * 0.6))})}; invoke(t166770, NM(1136), SITE(104281), t166771, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66615
static Sleeper g11389(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71474 = c.fn->held_()[0]; Value S44_71475 = c[0]; 
Value T6_71476 = ({ const Value t167241 = get(S44_71475, NM(1093), SITE(104620)); ({ const Value t167242[] = {S44_71475, get(S44_71475, NM(7), SITE(104621))}; invoke(t167241, NM(1174), SITE(104622), t167242, uint32_t(2)); }); });
if (!truthy(T6_71476)) {
co_return undefined;
}
Value n3_71477 = (truthy(get(o_71474, NM(126), SITE(104626))) ? ({ const Value t167243 = S44_71475; ({ const Value t167244[] = {get(o_71474, NM(126), SITE(104623))}; invoke(t167243, NM(1137), SITE(104624), t167244, uint32_t(1)); }); }) : ({ const Value t167245 = S44_71475; ({ const Value t167246[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t167245, NM(1137), SITE(104625), t167246, uint32_t(5)); }); })); Value from4_71478 = ({ const Value t167249 = get(o_71474, NM(123), SITE(104627)); truthy(t167249) ? t167249 : ({ const Value t167247 = S44_71475; ({ const Value t167248[] = {TX(13), TX(9)}; invoke(t167247, NM(1137), SITE(104628), t167248, uint32_t(2)); }); }); }); Value Q6_71479 = ({ const Value t167250[] = {T6_71476}; call(G.seats2_2163, undefined, t167250, uint32_t(1)); }); Value l_71480 = ({ const Value t167251 = global(NM(122), SITE(104629)); ({ const Value t167252[] = {made(SHAPE(6), {n3_71477}), Value(function(w11390, "", 2, {S44_71475, o_71474, from4_71478}, 2))}; invoke(t167251, NM(123), SITE(104630), t167252, uint32_t(2)); }); });
if (truthy(({ const Value t167253 = S44_71475; ({ const Value t167254[] = {Value(0.7)}; invoke(t167253, NM(124), SITE(104631), t167254, uint32_t(1)); }); }))) {
{
(void)({ const double t167255 = 1.0; set(element(l_71480, 0.0), NM(788), Value(t167255), SITE(104632)); t167255; });
(void)({ const Value t167256 = TX(517); set(element(l_71480, 0.0), NM(789), t167256, SITE(104633)); t167256; });
}
}
(void)(co_await Each{({ const Value t167257 = S44_71475; ({ Arr* t167258 = array(1); spread(t167258, ({ const Value t167259 = l_71480; ({ const Value t167260[] = {Value(function(w11391, "", 2, {Q6_71479}, 2))}; invoke(t167259, NM(16), SITE(104634), t167260, uint32_t(1)); }); })); const Value t167258r = invoke(t167257, NM(292), SITE(104635), t167258->a, uint32_t(t167258->n)); keep(t167258); t167258r; }); })});
Value food_71481 = listed({({ const Value t167261 = S44_71475; ({ const Value t167262[] = {(truthy(get(o_71474, NM(3150), SITE(104636))) ? TX(1749) : TX(784)), add(get(T6_71476, NM(7), SITE(104637)), Value(0.1)), Value((G.TZ_2130 - 0.05)), made(SHAPE(295), {Value(0.77), ({ const Value t167263 = S44_71475; ({ const Value t167264[] = {TX(517), TX(1281), TX(1419)}; invoke(t167263, NM(1137), SITE(104638), t167264, uint32_t(3)); }); })})}; invoke(t167261, NM(411), SITE(104639), t167262, uint32_t(4)); }); })});
(void)({ const double t167265 = 0.0; set(element(l_71480, 0.0), NM(788), Value(t167265), SITE(104640)); t167265; });
(void)({ const double t167266 = 0.0; set(element(l_71480, 0.0), NM(698), Value(t167266), SITE(104641)); t167266; });
(void)(co_await Each{({ const Value t167267 = element(l_71480, 0.0); ({ const Value t167268[] = {TX(117), Value(2.0)}; invoke(t167267, NM(1140), SITE(104642), t167268, uint32_t(2)); }); })});
(void)({ const Value t167269 = l_71480; ({ const Value t167270[] = {Value(function(w11393, "", 1, {}, 2))}; invoke(t167269, NM(21), SITE(104643), t167270, uint32_t(1)); }); });
(void)({ const Value t167271 = food_71481; ({ const Value t167272[] = {({ const Value t167273 = S44_71475; ({ const Value t167274[] = {({ const Value t167275 = S44_71475; ({ const Value t167276[] = {TX(1144), TX(1283)}; invoke(t167275, NM(1137), SITE(104644), t167276, uint32_t(2)); }); }), Value((num(get(T6_71476, NM(7), SITE(104645))) - 0.3)), Value((G.TZ_2130 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t167273, NM(411), SITE(104646), t167274, uint32_t(4)); }); })}; invoke(t167271, NM(2), SITE(104647), t167272, uint32_t(1)); }); });
Value eat_71482 = ({ const Value t167279 = ({ const Value t167278 = get(o_71474, NM(1178), SITE(104648)); truthy(t167278) ? t167278 : ({ Value t167277 = G.FARE_2164; element(t167277, get(get(S44_71475, NM(219), SITE(104649)), NM(104), SITE(104650))); }); }); truthy(t167279) ? t167279 : get(G.FARE_2164, NM(816), SITE(104651)); });
{ double r4_71490 = 0.0;
for (; ({ double t167284 = r4_71490; less(Value(t167284), ({ const Value t167281 = S44_71475; ({ const Value t167282[] = {({ const Value t167283 = get(o_71474, NM(1177), SITE(104652)); truthy(t167283) ? t167283 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t167281, NM(1137), SITE(104653), t167282, uint32_t(1)); }); }), 0); }); (r4_71490 = (r4_71490 + 1.0))) {
{
(void)(co_await Each{({ const Value t167285 = S44_71475; ({ Arr* t167286 = array(1); spread(t167286, ({ const Value t167287 = l_71480; ({ const Value t167288[] = {Value(function(w11394, "", 1, {S44_71475, eat_71482}, 2))}; invoke(t167287, NM(16), SITE(104654), t167288, uint32_t(1)); }); })); const Value t167286r = invoke(t167285, NM(292), SITE(104655), t167286->a, uint32_t(t167286->n)); keep(t167286); t167286r; }); })});
if (truthy(({ const bool t167291 = less(n3_71477, Value(1.0), 1); !t167291 ? Value(t167291) : ({ const Value t167289 = S44_71475; ({ const Value t167290[] = {Value(0.3)}; invoke(t167289, NM(124), SITE(104656), t167290, uint32_t(1)); }); }); }))) {
(void)({ const Value t167292 = S44_71475; ({ const Value t167293[] = {({ const Value t167294 = S44_71475; ({ const Value t167295[] = {TX(1184), TX(1492)}; invoke(t167294, NM(1137), SITE(104657), t167295, uint32_t(2)); }); }), Value((-23.0)), element(l_71480, 0.0)}; invoke(t167292, NM(1122), SITE(104658), t167293, uint32_t(3)); }); });
}
if (truthy(({ const Value t167296 = S44_71475; ({ const Value t167297[] = {Value(0.08)}; invoke(t167296, NM(124), SITE(104659), t167297, uint32_t(1)); }); }))) {
(void)({ const Value t167298 = S44_71475; ({ const Value t167299[] = {TX(1395), Value((-25.0)), element(l_71480, 0.0)}; invoke(t167298, NM(1122), SITE(104660), t167299, uint32_t(3)); }); });
}
if (truthy(({ const Value t167302 = get(o_71474, NM(1179), SITE(104661)); !truthy(t167302) ? t167302 : ({ const Value t167300 = S44_71475; ({ const Value t167301[] = {Value(0.45)}; invoke(t167300, NM(124), SITE(104662), t167301, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167303 = o_71474; ({ const Value t167304[] = {S44_71475, l_71480, T6_71476}; invoke(t167303, NM(1179), SITE(104663), t167304, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t167305 = 0.0; set(element(l_71480, 0.0), NM(698), Value(t167305), SITE(104664)); t167305; });
(void)(co_await Each{({ const Value t167306 = element(l_71480, 0.0); ({ const Value t167307[] = {TX(117), Value(2.4)}; invoke(t167306, NM(1140), SITE(104665), t167307, uint32_t(2)); }); })});
if (less(n3_71477, Value(1.0), 1)) {
(void)({ Value t167310 = element(l_71480, 0.0); ({ const Value t167309 = ({ const Value t167308 = TX(1324); set(element(l_71480, 0.0), NM(361), t167308, SITE(104666)); t167308; }); set(t167310, NM(698), t167309, SITE(104667)); t167309; }); });
}
(void)({ const Value t167311 = food_71481; ({ const Value t167312[] = {Value(function(w11395, "", 1, {}, 2))}; invoke(t167311, NM(21), SITE(104668), t167312, uint32_t(1)); }); });
Value w_71483 = element(l_71480, (num(n3_71477) - 1.0));
(void)({ const double t167313 = 0.0; set(w_71483, NM(698), Value(t167313), SITE(104669)); t167313; });
(void)({ const Value t167314 = TX(509); set(w_71483, NM(361), t167314, SITE(104670)); t167314; });
if (truthy(({ const Value t167315 = S44_71475; ({ const Value t167316[] = {Value(0.65)}; invoke(t167315, NM(124), SITE(104671), t167316, uint32_t(1)); }); }))) {
{
(void)({ const Value t167317 = TX(1143); set(w_71483, NM(84), t167317, SITE(104672)); t167317; });
(void)(co_await Each{({ const Value t167318 = w_71483; ({ const Value t167319[] = {Value(G.BIN_2133), get(G.Z_2175, NM(568), SITE(104673))}; invoke(t167318, NM(1136), SITE(104674), t167319, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167320 = w_71483; ({ const Value t167321[] = {TX(1394), Value(1.2), made(SHAPE(182), {TX(1143)})}; invoke(t167320, NM(1140), SITE(104675), t167321, uint32_t(3)); }); })});
(void)({ const Value t167322 = S44_71475; ({ const Value t167323[] = {({ const Value t167324 = S44_71475; ({ const Value t167325[] = {TX(4684), TX(4684), TX(11916)}; invoke(t167324, NM(1137), SITE(104676), t167325, uint32_t(3)); }); }), Value((-24.0)), w_71483}; invoke(t167322, NM(1122), SITE(104677), t167323, uint32_t(3)); }); });
(void)({ const Value t167326 = ({ 0.0; undefined; }); set(w_71483, NM(84), t167326, SITE(104678)); t167326; });
}
}
(void)({ const Value t167327 = l_71480; ({ const Value t167328[] = {Value(function(w11396, "", 1, {}, 2))}; invoke(t167327, NM(21), SITE(104679), t167328, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167329 = S44_71475; ({ Arr* t167330 = array(1); spread(t167330, ({ const Value t167331 = l_71480; ({ const Value t167332[] = {Value(function(w11397, "", 1, {from4_71478}, 2))}; invoke(t167331, NM(16), SITE(104680), t167332, uint32_t(1)); }); })); const Value t167330r = invoke(t167329, NM(292), SITE(104681), t167330->a, uint32_t(t167330->n)); keep(t167330); t167330r; }); })});
co_return undefined;
}
Value w11389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 69909
static Sleeper g11525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71883 = c[0]; Value t169672 = c[1]; if (t169672.undef()) t169672 = Value(2.0); Value secs2_71884 = t169672; Value t169673 = c[2]; if (t169673.undef()) t169673 = Value(object()); Value o_71885 = t169673; 
if (truthy(({ const bool t169674 = !truthy(get(self, NM(638), SITE(106392))); !t169674 ? Value(t169674) : get(get(self, NM(1093), SITE(106393)), NM(1135), SITE(106394)); }))) {
{
if (truthy(({ const Value t169675 = G.NOAIR_2223; ({ const Value t169676[] = {pose4_71883}; invoke(t169675, NM(84), SITE(106395), t169676, uint32_t(1)); }); }))) {
{
(void)(pose4_71883 = TX(637));
(void)(o_71885 = ({ Obj* t169677 = object(2); copyInto(t169677, o_71885); t169677->put(NM(84), ({ 0.0; undefined; })); Value{t169677}; }));
}
} else {
(void)(pose4_71883 = ({ const Value t169679 = ({ Value t169678 = G.SIP_2224; element(t169678, pose4_71883); }); truthy(t169679) ? t169679 : pose4_71883; }));
}
}
}
const Value t169680 = o_71885; needObject(t169680); Value dir_71886 = get(t169680, NM(370), SITE(106396)); Value t169681 = get(t169680, NM(3), SITE(106397)); if (t169681.undef()) t169681 = Value(90.0); Value most2_71887 = t169681; Value more8_71888 = restOf(t169680, {NM(370), NM(3)});
if ((equal(pose4_71883, TX(1126)) && equal(get(o_71885, NM(84), SITE(106398)), TX(1140)))) {
(void)({ const Value t169682 = get(self, NM(863), SITE(106399)); ({ const Value t169683[] = {TX(4722), Value((-30.0)), self, Value(0.8)}; invoke(t169682, NM(1122), SITE(106400), t169683, uint32_t(4)); }); });
}
if (truthy(dir_71886)) {
(void)({ const Value t169684 = dir_71886; set(self, NM(370), t169684, SITE(106401)); t169684; });
}
if (({ Value t169685 = get(self, NM(361), SITE(106402)); !equal(t169685, pose4_71883); })) {
(void)({ const double t169686 = 0.0; set(self, NM(174), Value(t169686), SITE(106403)); t169686; });
}
(void)({ const Value t169687 = pose4_71883; set(self, NM(361), t169687, SITE(106404)); t169687; });
Value was_71889 = Value(object());
for (Keys t169688(more8_71888); t169688.next();) { Value k_71891 = t169688.now();
{
(void)({ const Value t169689 = element(self, k_71891); put(was_71889, k_71891, t169689); t169689; });
(void)({ const Value t169690 = element(more8_71888, k_71891); put(self, k_71891, t169690); t169690; });
}
}
Value t_71890 = Value(0.0);
while ((equal(Value(kindOf(secs2_71884)), TX(505)) ? (!truthy(call(secs2_71884, undefined, nullptr, uint32_t(0))) && less(t_71890, most2_71887, 0)) : less(t_71890, secs2_71884, 0))) {
(void)(t_71890 = ({ Value t169691 = t_71890; add(t169691, (co_await Rest{undefined})); }));
}
(void)({ const Value t169692 = global(NM(50), SITE(106405)); ({ const Value t169693[] = {self, was_71889}; invoke(t169692, NM(55), SITE(106406), t169693, uint32_t(2)); }); });
if (!truthy(get(o_71885, NM(1132), SITE(106407)))) {
{
(void)({ const Value t169695 = ({ const Value t169694 = get(self, NM(698), SITE(106408)); truthy(t169694) ? t169694 : TX(509); }); set(self, NM(361), t169695, SITE(106409)); t169695; });
(void)({ const double t169696 = 0.0; set(self, NM(174), Value(t169696), SITE(106410)); t169696; });
}
}
co_return undefined;
}
Value w11525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// locked 70798
Value w11661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171106 = ({ const Value t171104 = ({ const Value t171103 = self; invoke(t171103, NM(292), SITE(107708), nullptr, uint32_t(0)); }); ({ const Value t171105[] = {Value(function(w11662, "", 1, {}, 2))}; invoke(t171104, NM(70), SITE(107709), t171105, uint32_t(1)); }); }); ({ const Value t171107[] = {Value(function(w11663, "", 1, {self}, 2))}; invoke(t171106, NM(16), SITE(107710), t171107, uint32_t(1)); }); });
}
// function 70829
Value w11673(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72367 = c.fn->held_()[0];  Value q2_72369 = c[0]; 
return ({ const Value t171179 = K2_72367; ({ const Value t171180[] = {({ const Value t171181 = K2_72367; ({ const Value t171182[] = {({ const Value t171183[] = {q2_72369}; call(G.hx4_2219, undefined, t171183, uint32_t(1)); })}; invoke(t171181, NM(1092), SITE(107782), t171182, uint32_t(1)); }); })}; invoke(t171179, NM(479), SITE(107783), t171180, uint32_t(1)); }); });
}
// function 70873
Value w11678(const Call& c) { (void)c;     Value v_72378 = c[0]; 
return ({ const Value t171211 = ({ const Value t171209 = Value(Jround((num(v_72378) * 0.62))); ({ const Value t171210[] = {Value(16.0)}; invoke(t171209, NM(1202), SITE(107807), t171210, uint32_t(1)); }); }); ({ const Value t171212[] = {Value(2.0), TX(10)}; invoke(t171211, NM(1203), SITE(107808), t171212, uint32_t(2)); }); });
}
// packet 70959
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72434 = c[0]; Value a2_72435 = c[1]; Value x_72436 = c[2]; Value y_72437 = c[3]; Value m3_72438 = c[4]; Value t_72439 = c[5]; Value line10_72440 = c[6]; 
Value P15_72441 = ({ const Value t171288[] = {K2_72434, a2_72435, x_72436, y_72437, m3_72438, line10_72440}; call(G.pen2_2236, undefined, t171288, uint32_t(6)); });
(void)({ const Value t171289 = P15_72441; ({ const Value t171290[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t171291[] = {({ const Value t171292 = get(a2_72435, NM(792), SITE(107858)); truthy(t171292) ? t171292 : TX(1725); })}; call(t_72439, undefined, t171291, uint32_t(1)); })}; invoke(t171289, NM(488), SITE(107859), t171290, uint32_t(5)); }); });
(void)({ const Value t171293 = P15_72441; ({ const Value t171294[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t171295[] = {TX(802)}; call(t_72439, undefined, t171295, uint32_t(1)); }), Value(false)}; invoke(t171293, NM(488), SITE(107860), t171294, uint32_t(6)); }); });
(void)({ const Value t171296 = P15_72441; ({ const Value t171297[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t171298[] = {TX(802)}; call(t_72439, undefined, t171298, uint32_t(1)); }), Value(0.014)}; invoke(t171296, NM(49), SITE(107861), t171297, uint32_t(3)); }); });
return undefined;
}
// dart 71004
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72488 = c[0]; Value a2_72489 = c[1]; Value x_72490 = c[2]; Value y_72491 = c[3]; Value m3_72492 = c[4]; Value t_72493 = c[5]; Value line10_72494 = c[6]; 
Value P15_72495 = ({ const Value t171373[] = {K2_72488, a2_72489, x_72490, y_72491, m3_72492, line10_72494}; call(G.pen2_2236, undefined, t171373, uint32_t(6)); });
(void)({ const Value t171374 = P15_72495; ({ const Value t171375[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t171376[] = {TX(11984)}; call(t_72493, undefined, t171376, uint32_t(1)); })}; invoke(t171374, NM(509), SITE(107888), t171375, uint32_t(2)); }); });
(void)({ const Value t171377 = P15_72495; ({ const Value t171378[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171379[] = {TX(11985)}; call(t_72493, undefined, t171379, uint32_t(1)); }), Value(0.01)}; invoke(t171377, NM(49), SITE(107889), t171378, uint32_t(3)); }); });
return undefined;
}
// cost 72629
double f11797(Value z_73200, Value q2_73187, Value a2_73192, Value b_73193, Value K2_73171, double T6_73198) { Globals& G = *now_; 
return ({ double t172899 = ({ double t172897 = ({ double t172894 = ({ double t172891 = std::fabs((num(z_73200) - num(get(q2_73187, NM(522), SITE(108966))))); (t172891 + (equal(z_73200, Value(G.MID2_2266)) ? 1.2 : 0.0)); }); (t172894 + ((less(a2_73192, Value(2.4), 0) && (({ double t172893 = (num(z_73200) - G.OURS3_2262); (t172893 * ({ Value t172892 = get(q2_73187, NM(522), SITE(108967)); (num(t172892) - G.OURS3_2262); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172897 + ((less(b_73193, Value(2.4), 0) && (({ double t172896 = (num(z_73200) - G.THEIRS2_2263); (t172896 * ({ Value t172895 = get(q2_73187, NM(522), SITE(108968)); (num(t172895) - G.THEIRS2_2263); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172899 + (({ double t172898 = std::fabs((num(z_73200) - num(get(q2_73187, NM(522), SITE(108969))))); (t172898 > (num(get(K2_73171, NM(563), SITE(108970))) * (T6_73198 - 0.15))); }) ? 9.0 : 0.0)); });
}
// herds 72674
Value w11802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73216 = c[0]; Value b_73217 = c[1]; 
Value l_73218 = Value(array());
for (Walk t172905(({ const Value t172906 = get(self, NM(780), SITE(108978)); invoke(t172906, NM(1419), SITE(108979), nullptr, uint32_t(0)); })); t172905.next();) { Value g_73219 = t172905.now();
if (truthy(({ const Value t172911 = ({ const Value t172909 = ({ const Value t172907 = get(g_73219, NM(783), SITE(108980)); truthy(t172907) ? t172907 : get(g_73219, NM(1727), SITE(108981)); }); !truthy(t172909) ? t172909 : Value(less(({ Value t172908 = get(g_73219, NM(103), SITE(108982)); add(t172908, get(g_73219, NM(295), SITE(108983))); }), a2_73216, 1)); }); !truthy(t172911) ? t172911 : Value(less(Value(({ Value t172910 = get(g_73219, NM(103), SITE(108984)); (num(t172910) - num(get(g_73219, NM(295), SITE(108985)))); })), b_73217, 0)); }))) {
(void)({ const Value t172912 = l_73218; ({ const Value t172913[] = {made(SHAPE(1822), {get(g_73219, NM(103), SITE(108986)), get(g_73219, NM(295), SITE(108987)), get(g_73219, NM(783), SITE(108988)), get(g_73219, NM(1727), SITE(108989)), Value(true)})}; invoke(t172912, NM(2), SITE(108990), t172913, uint32_t(1)); }); });
}
}
return l_73218;
}
// SIZE 72924
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2426;
}
// h4 75688
Value w12035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_74312 = c.fn->held_()[0];  Value n3_74336 = c[0]; 
return ({ const Value t175442[] = {get(self, NM(516), SITE(110707)), n3_74336, i_74312}; call(G.hash_268, undefined, t175442, uint32_t(3)); });
}
// under 75734
Value w12040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74362 = c[0]; Value t175486 = c[1]; if (t175486.undef()) t175486 = Value(0.0); Value side8_74363 = t175486; 
Value o_74364 = ({ const Value t175487 = get(self, NM(1294), SITE(110744)); truthy(t175487) ? t175487 : Value(object()); });
(void)({ const double t175489 = ({ const double t175488 = 0.0; set(self, NM(3221), Value(t175488), SITE(110745)); t175488; }); set(self, NM(432), Value(t175489), SITE(110746)); t175489; });
if (truthy(get(o_74364, NM(695), SITE(110747)))) {
return Value(0.0);
}
double film2_74365 = ({ double t175491 = G.DEEP_2383; Jmin(t175491, num(({ const Value t175490 = get(o_74364, NM(2018), SITE(110748)); truthy(t175490) ? t175490 : Value(0.0); }))); });
double mm_74366 = film2_74365; double n3_74367 = 0.0; double deep4_74368 = 0.0;
for (Walk t175492(({ const Value t175493 = self; ({ const Value t175494[] = {Value(((num(s2_74362) - G.AXLE_2381) - 0.2)), add(add(s2_74362, Value(G.AXLE_2381)), Value(0.2))}; invoke(t175493, NM(1978), SITE(110749), t175494, uint32_t(2)); }); })); t175492.next();) { Value p_74369 = t175492.now();
for (Walk t175495(listed({Value((-G.AXLE_2381)), Value(G.AXLE_2381)})); t175495.next();) { Value y_74370 = t175495.now();
if (({ double t175497 = std::fabs(({ Value t175496 = add(s2_74362, y_74370); (num(t175496) - num(get(p_74369, NM(103), SITE(110750)))); })); less(Value(t175497), get(p_74369, NM(85), SITE(110751)), 0); })) {
{
for (Walk t175498(listed({Value((-G.WHEEL2_2380)), Value(G.WHEEL2_2380)})); t175498.next();) { Value e_74371 = t175498.now();
if (truthy(({ const bool t175503 = ({ double t175500 = std::fabs(({ Value t175499 = add(side8_74363, e_74371); (num(t175499) - num(get(p_74369, NM(7), SITE(110752)))); })); less(Value(t175500), add(get(p_74369, NM(4), SITE(110753)), Value(0.1)), 0); }); !t175503 ? Value(t175503) : ({ const Value t175501 = G.TREAD2_2382; ({ const Value t175502[] = {Value(function(w12041, "", 1, {p_74369, side8_74363, e_74371, s2_74362, y_74370}, 2))}; invoke(t175501, NM(73), SITE(110754), t175502, uint32_t(1)); }); }); }))) {
{
(n3_74367 = (n3_74367 + 1.0));
(void)(deep4_74368 = ({ double t175504 = deep4_74368; Jmax(t175504, num(get(p_74369, NM(64), SITE(110755)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t175506 = n3_74367; !truthy(t175506) ? Value(t175506) : Value(({ double t175505 = deep4_74368; (t175505 > mm_74366); })); }))) {
{
(void)(mm_74366 = deep4_74368);
(void)({ const double t175507 = (1.0 - (n3_74367 / 4.0)); set(self, NM(432), Value(t175507), SITE(110756)); t175507; });
(void)({ const double t175508 = ((n3_74367 > 3.0) ? 0.0 : film2_74365); set(self, NM(3221), Value(t175508), SITE(110757)); t175508; });
}
}
for (Walk t175509(({ const Value t175510 = self; ({ const Value t175511[] = {Value((num(s2_74362) - 3.0)), add(s2_74362, Value(3.0))}; invoke(t175510, NM(1979), SITE(110758), t175511, uint32_t(2)); }); })); t175509.next();) { Value f3_74373 = t175509.now();
if (((less(s2_74362, get(f3_74373, NM(123), SITE(110759)), 1) && less(s2_74362, get(f3_74373, NM(428), SITE(110760)), 0)) && ({ double t175515 = (({ Value t175514 = get(f3_74373, NM(13), SITE(110761)); (num(t175514) - num(({ const Value t175512 = get(self, NM(515), SITE(110762)); ({ const Value t175513[] = {s2_74362}; invoke(t175512, NM(42), SITE(110763), t175513, uint32_t(1)); }); }))); }) * 1000.0); (t175515 > mm_74366); }))) {
{
(void)(mm_74366 = (({ Value t175518 = get(f3_74373, NM(13), SITE(110764)); (num(t175518) - num(({ const Value t175516 = get(self, NM(515), SITE(110765)); ({ const Value t175517[] = {s2_74362}; invoke(t175516, NM(42), SITE(110766), t175517, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t175520 = ({ const double t175519 = 0.0; set(self, NM(3221), Value(t175519), SITE(110767)); t175519; }); set(self, NM(432), Value(t175520), SITE(110768)); t175520; });
}
}
}
return Value(mm_74366);
}
// fronts 77140
Value w12158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74986 = c[0]; 
const Value t177371 = K2_74986; needObject(t177371); Value c2_74987 = get(t177371, NM(186), SITE(112271)); Value box11_74988 = get(t177371, NM(488), SITE(112272)); Value right3_74989 = get(t177371, NM(526), SITE(112273)); Value f3_74990 = get(t177371, NM(116), SITE(112274)); Value s2_74991 = get(t177371, NM(103), SITE(112275)); Value st6_74992 = get(t177371, NM(268), SITE(112276)); Value css12_74993 = get(t177371, NM(479), SITE(112277)); Value mixc18_74994 = get(t177371, NM(480), SITE(112278)); Value L5_74995 = get(t177371, NM(207), SITE(112279)); Value yh_74996 = get(t177371, NM(872), SITE(112280)); Value here3_74997 = get(t177371, NM(504), SITE(112281)); double z_74998 = 9000.0; double clear2_74999 = std::exp(((-6000.0) / num(get(here3_74997, NM(730), SITE(112282)))));
if ((clear2_74999 < 0.04)) {
return undefined;
}
double dX_75000 = 300.0; double W9_75001 = ((dX_75000 * num(f3_74990)) / z_74998); Value dark5_75002 = ({ const Value t177372[] = {({ const Value t177373[] = {get(L5_74995, NM(13), SITE(112283)), get(L5_74995, NM(104), SITE(112284)), Value(0.55)}; call(mixc18_74994, undefined, t177373, uint32_t(3)); }), get(L5_74995, NM(506), SITE(112285)), Value(0.1)}; call(mixc18_74994, undefined, t177372, uint32_t(3)); }); Value low9_75003 = ({ const Value t177374[] = {get(L5_74995, NM(506), SITE(112286)), get(L5_74995, NM(104), SITE(112287)), Value(0.4)}; call(mixc18_74994, undefined, t177374, uint32_t(3)); }); Value own9_75004 = get(here3_74997, NM(542), SITE(112288)); double top3_75005 = ({ Value t177375 = get(box11_74988, NM(8), SITE(112289)); Jmax(num(t177375), (num(yh_74996) - 210.0)); });
bool any2_75006 = false;
Value l_75007 = Value(array()); Value c0_75008 = ({ const Value t177376 = K2_74986; ({ const Value t177377[] = {s2_74991, Value(1000000000.0)}; invoke(t177376, NM(523), SITE(112290), t177377, uint32_t(2)); }); }); double i0_75009 = std::floor((num(add(s2_74991, Value(((((num(get(box11_74988, NM(7), SITE(112291))) - 60.0) - num(c0_75008)) * z_74998) / num(f3_74990))))) / dX_75000)); double many4_75010 = (std::ceil((((num(right3_74989) - num(get(box11_74988, NM(7), SITE(112292)))) + 120.0) / W9_75001)) + 1.0);
{ double j_75018 = 0.0;
for (; (j_75018 < many4_75010); (j_75018 = (j_75018 + 1.0))) {
{
double X_75019 = ((i0_75009 + j_75018) * dX_75000); Value x_75020 = add(c0_75008, Value((((X_75019 - num(s2_74991)) * num(f3_74990)) / z_74998))); double u_75021 = (X_75019 / 400.0); double i_75022 = std::floor(u_75021); Value a2_75023 = ({ const Value t177379 = self; ({ const Value t177380[] = {Value((i_75022 * 400.0)), get(st6_74992, NM(174), SITE(112293))}; invoke(t177379, NM(3245), SITE(112294), t177380, uint32_t(2)); }); }); Value b_75024 = ({ const Value t177381 = self; ({ const Value t177382[] = {Value(((i_75022 * 400.0) + 400.0)), get(st6_74992, NM(174), SITE(112295))}; invoke(t177381, NM(3245), SITE(112296), t177382, uint32_t(2)); }); }); double q3_75025 = (u_75021 - i_75022); Value r4_75026 = ({ const Value t177383[] = {element(a2_75023, 0.0), element(b_75024, 0.0), Value(q3_75025)}; call(G.mix3_265, undefined, t177383, uint32_t(3)); }); double v_75027 = ({ double t177385 = (num(({ const Value t177384[] = {r4_75026, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t177384, uint32_t(3)); })) * clear2_74999); (t177385 * (1.0 - (0.6 * num(own9_75004)))); });
if ((v_75027 > 0.02)) {
(void)(any2_75006 = true);
}
(void)({ const Value t177386 = l_75007; ({ const Value t177387[] = {x_75020, Value((v_75027 * (0.72 + (0.28 * num(({ const Value t177388[] = {Value(7.0), Value(3.0), Value((X_75019 / 800.0))}; call(G.noise_269, undefined, t177388, uint32_t(3)); }))))))}; invoke(t177386, NM(2), SITE(112297), t177387, uint32_t(2)); }); });
}
} }
if (!any2_75006) {
return undefined;
}
if (!G.DOM9_2414) {
return undefined;
}
double n3_75011 = (num(lengthOf(l_75007, SITE(112298))) / 2.0); double H7_75012 = 48.0; Value q2_75013 = ({ const Value t177390 = self; Value t177389 = get(t177390, NM(3246), SITE(112299)); if (!truthy(t177389)) { t177389 = ({ const Value t177391 = global(NM(5), SITE(112301)); ({ const Value t177392[] = {TX(19)}; invoke(t177391, NM(41), SITE(112302), t177392, uint32_t(1)); }); }); set(t177390, NM(3246), t177389, SITE(112300)); } t177389; });
if ((!equal(get(q2_75013, NM(29), SITE(112303)), Value(n3_75011)) || !equal(get(q2_75013, NM(42), SITE(112304)), Value(H7_75012)))) {
{
(void)({ const double t177393 = n3_75011; set(q2_75013, NM(29), Value(t177393), SITE(112305)); t177393; });
(void)({ const double t177394 = H7_75012; set(q2_75013, NM(42), Value(t177394), SITE(112306)); t177394; });
}
}
Value d_75014 = ({ const Value t177395 = q2_75013; ({ const Value t177396[] = {TX(20)}; invoke(t177395, NM(43), SITE(112307), t177396, uint32_t(1)); }); }); Value e_75015 = ({ const Value t177397 = d_75014; ({ const Value t177398[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_75012)}; invoke(t177397, NM(301), SITE(112308), t177398, uint32_t(4)); }); });
(void)({ const Value t177399 = d_75014; ({ const Value t177400[] = {Value(0.0), Value(0.0), Value(n3_75011), Value(H7_75012)}; invoke(t177399, NM(1928), SITE(112309), t177400, uint32_t(4)); }); });
Value hang3_75016 = ({ const Value t177401[] = {Value(({ double t177402 = ((top3_75005 + 20.0) - num(get(box11_74988, NM(8), SITE(112310)))); (t177402 / (num(yh_74996) - num(get(box11_74988, NM(8), SITE(112311))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t177401, uint32_t(3)); });
(void)({ const Value t177403 = e_75015; ({ const Value t177404[] = {Value(0.0), ({ const Value t177405[] = {dark5_75002, Value(0.0)}; call(css12_74993, undefined, t177405, uint32_t(2)); })}; invoke(t177403, NM(45), SITE(112312), t177404, uint32_t(2)); }); });
(void)({ const Value t177406 = e_75015; ({ const Value t177407[] = {hang3_75016, ({ const Value t177408[] = {dark5_75002, Value(0.0)}; call(css12_74993, undefined, t177408, uint32_t(2)); })}; invoke(t177406, NM(45), SITE(112313), t177407, uint32_t(2)); }); });
(void)({ const Value t177409 = e_75015; ({ const Value t177410[] = {add(hang3_75016, Value(0.3)), ({ const Value t177411[] = {dark5_75002, Value(0.5)}; call(css12_74993, undefined, t177411, uint32_t(2)); })}; invoke(t177409, NM(45), SITE(112314), t177410, uint32_t(2)); }); });
(void)({ const Value t177412 = e_75015; ({ const Value t177413[] = {Value(0.84), ({ const Value t177414[] = {dark5_75002, Value(0.62)}; call(css12_74993, undefined, t177414, uint32_t(2)); })}; invoke(t177412, NM(45), SITE(112315), t177413, uint32_t(2)); }); });
(void)({ const Value t177415 = e_75015; ({ const Value t177416[] = {Value(1.0), ({ const Value t177417[] = {low9_75003, Value(0.5)}; call(css12_74993, undefined, t177417, uint32_t(2)); })}; invoke(t177415, NM(45), SITE(112316), t177416, uint32_t(2)); }); });
(void)({ const Value t177418 = e_75015; set(d_75014, NM(27), t177418, SITE(112317)); t177418; });
{ double i_75028 = 0.0;
for (; (i_75028 < n3_75011); (i_75028 = (i_75028 + 1.0))) {
if (less(element(l_75007, ((i_75028 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t177420 = Jmin(1.0, num(element(l_75007, ((i_75028 * 2.0) + 1.0)))); set(d_75014, NM(30), Value(t177420), SITE(112318)); t177420; });
(void)({ const Value t177421 = d_75014; ({ const Value t177422[] = {Value(i_75028), Value(0.0), Value(1.0), Value(H7_75012)}; invoke(t177421, NM(46), SITE(112319), t177422, uint32_t(4)); }); });
}
}
} }
(void)({ const double t177423 = 1.0; set(d_75014, NM(30), Value(t177423), SITE(112320)); t177423; });
(void)({ const Value t177424 = c2_74987; invoke(t177424, NM(35), SITE(112321), nullptr, uint32_t(0)); });
Value lean6_75017 = ({ const Value t177425[] = {Value(((-num(get(here3_74997, NM(505), SITE(112322)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t177425, uint32_t(3)); });
(void)({ const Value t177426 = c2_74987; ({ const Value t177427[] = {Value(1.0), Value(0.0), Value((-num(lean6_75017))), Value(1.0), Value((num(lean6_75017) * num(yh_74996))), Value(0.0)}; invoke(t177426, NM(1536), SITE(112323), t177427, uint32_t(6)); }); });
(void)({ const Value t177428 = c2_74987; ({ const Value t177429[] = {q2_75013, element(l_75007, 0.0), get(box11_74988, NM(8), SITE(112324)), Value((n3_75011 * W9_75001)), Value((num(yh_74996) - num(get(box11_74988, NM(8), SITE(112325)))))}; invoke(t177428, NM(47), SITE(112326), t177429, uint32_t(5)); }); });
(void)({ const Value t177430 = c2_74987; invoke(t177430, NM(40), SITE(112327), nullptr, uint32_t(0)); });
return undefined;
}
// function 78104
Value w12235(const Call& c) { (void)c;   const Value s2_75881 = c.fn->held_()[0]; const Value R6_75882 = c.fn->held_()[1];  Value p2_75884 = c[0]; 
return ({ const Value t178872 = p2_75884; ({ const Value t178873[] = {({ const Value t178874 = get(s2_75881, NM(349), SITE(113501)); !t178874.none() ? t178874 : Value(1.0); }), Value(function(w12236, "", 0, {p2_75884, R6_75882, s2_75881}, 2))}; invoke(t178872, NM(1200), SITE(113502), t178873, uint32_t(2)); }); });
}
// function 78944
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76218 = c[0]; 
(void)({ const Value t179875 = p3_76218; ({ const Value t179876[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4536), Value(0.03)}; invoke(t179875, NM(117), SITE(114049), t179876, uint32_t(3)); }); });
(void)({ const Value t179877 = p3_76218; ({ const Value t179878[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1925), G.INK5_2494, Value(0.008)}; invoke(t179877, NM(124), SITE(114050), t179878, uint32_t(4)); }); });
(void)({ const Value t179879 = p3_76218; ({ const Value t179880[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12298), Value(0.0)}; invoke(t179879, NM(124), SITE(114051), t179880, uint32_t(3)); }); });
return undefined;
}
// driver2 81090
Value w12466(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76834 = c[0]; Value r4_76835 = c[1]; Value t180978 = c[2]; if (t180978.undef()) t180978 = Value(0.0); Value need3_76836 = t180978; 
return Value(({ Value t180981 = ({ const Value t180979[] = {get(L5_76834, NM(577), SITE(114692)), Value((num(r4_76835) * num(r4_76835))), Value(3.6), Value((-2.6))}; call(G.lampAt_2614, undefined, t180979, uint32_t(4)); }); Jmax(num(t180981), num(({ const Value t180980[] = {need3_76836}; call(G.clamp4_264, undefined, t180980, uint32_t(1)); }))); }));
}
// squeeze 81242
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value d_76869 = c[0]; 
(void)(d_76869 = Value(({ Value t181081 = d_76869; (num(t181081) - ({ double t181080 = G.TAU33_2580; (t181080 * Jround(({ Value t181079 = d_76869; (num(t181079) / G.TAU33_2580); }))); })); })));
double a2_76870 = ({ double t181082 = std::fabs(num(d_76869)); (t181082 / G.RAD7_2581); });
return Value(({ double t181085 = (({ double t181083 = Jsign(num(d_76869)); (t181083 * G.RAD7_2581); }) * a2_76870); (t181085 * (0.27 + (0.73 * num(({ const Value t181084[] = {Value(a2_76870), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t181084, uint32_t(3)); }))))); }));
}
// row 81838
Value w12514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77125 = c[0]; Value f3_77126 = c[1]; Value i_77127 = c[2]; 
Value r4_77128 = element(get(self, NM(871), SITE(115189)), n3_77125); double q2_77129 = double(i32(num(i_77127)) & i32(1023.0));
if (!equal(element(get(r4_77128, NM(532), SITE(115190)), q2_77129), i_77127)) {
{
const Value t181710 = listOf(({ const Value t181707 = self; ({ const Value t181708[] = {Value((({ double t181709 = (num(i_77127) * G.STEP8_2649); (t181709 * num(element(G.Z3_2648, n3_77125))); }) / num(f3_77126))), element(G.Z3_2648, n3_77125), add(Value(700.0), n3_77125)}; invoke(t181707, NM(42), SITE(115191), t181708, uint32_t(3)); }); })); Value h4_77130 = element(t181710, 0.0); Value s2_77131 = element(t181710, 1.0);
(void)({ const Value t181711 = i_77127; put(get(r4_77128, NM(532), SITE(115192)), Value(q2_77129), t181711); t181711; });
(void)({ const Value t181712 = h4_77130; put(get(r4_77128, NM(140), SITE(115193)), Value(q2_77129), t181712); t181712; });
(void)({ const Value t181713 = s2_77131; put(get(r4_77128, NM(699), SITE(115194)), Value(q2_77129), t181713); t181713; });
}
}
return Value(q2_77129);
}
// palewall 87560
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77702 = c[0]; Value i_77703 = c[1]; Value T6_77704 = c[2]; 
Value g_77705 = ({ const Value t182949 = K2_77702; ({ const Value t182950[] = {Value(0.3), get(T6_77704, NM(302), SITE(115907)), Value(3.2)}; invoke(t182949, NM(34), SITE(115908), t182950, uint32_t(3)); }); }); Value P15_77706 = f419(K2_77702, T6_77704, made(SHAPE(1560), {g_77705, Value((less(({ const Value t182951 = T6_77704; ({ const Value t182952[] = {Value(1.0)}; invoke(t182951, NM(61), SITE(115909), t182952, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77707 = get(i_77703, NM(516), SITE(115910)); Value l_77708 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77711 = 0.0;
for (; (e_77711 <= 34.0); (e_77711 = (e_77711 + 1.0))) {
{
double u_77712 = (e_77711 / 34.0);
(void)({ const Value t182954 = l_77708; ({ const Value t182955[] = {listed({Value(((-440.0) + (880.0 * u_77712))), Value(({ double t182958 = ((66.0 + (78.0 * Jpow(std::sin((u_77712 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182956[] = {h4_77707, Value((60.0 + double(i32(e_77711) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182956, uint32_t(2)); }))))); (t182958 + (16.0 * num(({ const Value t182957[] = {h4_77707, Value((90.0 + e_77711))}; call(G.hash_268, undefined, t182957, uint32_t(2)); })))); }))})}; invoke(t182954, NM(2), SITE(115911), t182955, uint32_t(1)); }); });
}
} }
(void)({ const Value t182959 = l_77708; ({ const Value t182960[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182959, NM(2), SITE(115912), t182960, uint32_t(2)); }); });
(void)({ const Value t182961 = P15_77706; ({ const Value t182962[] = {l_77708, ({ const Value t182963 = K2_77702; ({ const Value t182964[] = {({ const Value t182965 = G.PALE3_2721; ({ const Value t182966[] = {Value(function(w12602, "", 1, {}, 2))}; invoke(t182965, NM(16), SITE(115913), t182966, uint32_t(1)); }); }), Value(0.22)}; invoke(t182963, NM(512), SITE(115914), t182964, uint32_t(2)); }); })}; invoke(t182961, NM(487), SITE(115915), t182962, uint32_t(2)); }); });
Value v_77709 = Value(array());
{ double e_77714 = 0.0;
for (; (e_77714 < 24.0); (e_77714 = (e_77714 + 1.0))) {
{
double a3_77715 = ({ double t182969 = ((-410.0) + (e_77714 * 35.0)); (t182969 + (16.0 * num(({ const Value t182968[] = {h4_77707, Value((130.0 + e_77714))}; call(G.hash_268, undefined, t182968, uint32_t(2)); })))); }); double y_77716 = (30.0 + (60.0 * num(({ const Value t182970[] = {h4_77707, Value((160.0 + e_77714))}; call(G.hash_268, undefined, t182970, uint32_t(2)); }))));
(void)({ const Value t182971 = v_77709; ({ const Value t182972[] = {listed({listed({Value(a3_77715), Value(y_77716)}), listed({Value((a3_77715 + 3.0)), Value(((y_77716 + 26.0) + (26.0 * num(({ const Value t182973[] = {h4_77707, Value((190.0 + e_77714))}; call(G.hash_268, undefined, t182973, uint32_t(2)); })))))})})}; invoke(t182971, NM(2), SITE(115916), t182972, uint32_t(1)); }); });
}
} }
(void)({ const Value t182974 = P15_77706; ({ const Value t182975[] = {v_77709, ({ const Value t182976 = K2_77702; ({ const Value t182977[] = {G.BLACK3_1032, Value(0.2)}; invoke(t182976, NM(479), SITE(115917), t182977, uint32_t(2)); }); }), Value(0.8)}; invoke(t182974, NM(210), SITE(115918), t182975, uint32_t(3)); }); });
double a2_77710 = (-400.0);
{ double e_77717 = 0.0;
for (; ((a2_77710 < 380.0) && (e_77717 < 9.0)); (e_77717 = (e_77717 + 1.0))) {
{
double u_77718 = ((a2_77710 + 420.0) / 840.0); double w_77719 = (70.0 + (130.0 * Jpow(num(({ const Value t182979 = T6_77704; ({ const Value t182980[] = {Value(7.0), Value(e_77717)}; invoke(t182979, NM(61), SITE(115919), t182980, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182981[] = {K2_77702, P15_77706, Value((a2_77710 + (w_77719 / 2.0))), Value(w_77719), Value(((96.0 + (104.0 * std::sin((u_77718 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182982 = T6_77704; ({ const Value t182983[] = {Value(8.0), Value(e_77717)}; invoke(t182982, NM(61), SITE(115920), t182983, uint32_t(2)); }); })))))), add(h4_77707, Value((e_77717 * 3.0)))}; call(G.tower2_2731, undefined, t182981, uint32_t(6)); });
(void)(a2_77710 = ({ double t182986 = a2_77710; (t182986 + (((w_77719 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182984 = T6_77704; ({ const Value t182985[] = {Value(6.0), Value(e_77717)}; invoke(t182984, NM(61), SITE(115921), t182985, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182987[] = {K2_77702, P15_77706, Value(500.0), Value(40.0), add(h4_77707, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182987, uint32_t(6)); });
return undefined;
}
// function 88493
Value w12709(const Call& c) { (void)c;   const Value c2_78317 = c.fn->held_()[0]; const double h4_78318 = num(c.fn->held_()[1]); const double full_78319 = num(c.fn->held_()[2]);  Value p_78320 = c[0]; Value e_78321 = c[1]; 
return ({ const Value t184575 = c2_78317; const Value t184576 = element(t184575, (truthy(e_78321) ? TX(257) : TX(258))); ({ const Value t184577[] = {get(p_78320, NM(7), SITE(116926)), Value(({ Value t184578 = get(p_78320, NM(8), SITE(116927)); (num(t184578) - ((h4_78318 * (0.8 + (0.4 * num(get(p_78320, NM(140), SITE(116928)))))) * (0.4 + (0.6 * full_78319)))); }))}; call(t184576, t184575, t184577, uint32_t(2)); }); });
}
// snowcat 89519
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78800 = c[0]; Value q2_78801 = c[1]; Value T6_78802 = c[2]; 
if (!truthy(({ const Value t185523[] = {K2_78800}; call(G.snowy3_2815, undefined, t185523, uint32_t(1)); }))) {
return undefined;
}
Value g_78803 = (less(get(get(K2_78800, NM(207), SITE(117530)), NM(577), SITE(117531)), Value((-1.0)), 0) ? ({ const Value t185524[] = {K2_78800, Value(50.0), Value(2.4), Value((num(({ const Value t185525 = T6_78802; ({ const Value t185526[] = {Value(1.0)}; invoke(t185525, NM(61), SITE(117529), t185526, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185524, uint32_t(4)); }) : made(SHAPE(1919), {Value(0.0), Value(1.0)})); const Value t185530 = listOf(({ const Value t185527 = T6_78802; ({ const Value t185528[] = {({ Value t185529 = get(q2_78801, NM(103), SITE(117532)); add(t185529, get(g_78803, NM(7), SITE(117533))); })}; invoke(t185527, NM(81), SITE(117534), t185528, uint32_t(1)); }); })); Value x_78804 = element(t185530, 0.0); Value y_78805 = element(t185530, 1.0); Value P15_78806 = ({ Value t185532 = ({ Obj* t185531 = object(3); copyInto(t185531, T6_78802); t185531->put(NM(7), x_78804); t185531->put(NM(8), y_78805); Value{t185531}; }); f419(K2_78800, t185532, made(SHAPE(273), {get(g_78803, NM(370), SITE(117535))})); });
(void)({ const Value t185533 = P15_78806; ({ const Value t185534[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t185533, NM(487), SITE(117536), t185534, uint32_t(2)); }); });
(void)({ const Value t185535 = P15_78806; ({ const Value t185536[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t185535, NM(488), SITE(117537), t185536, uint32_t(5)); }); });
(void)({ const Value t185537 = P15_78806; ({ const Value t185538[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t185539 = K2_78800; ({ const Value t185540[] = {({ const Value t185541 = K2_78800; ({ const Value t185542[] = {({ const Value t185543 = get(K2_78800, NM(207), SITE(117538)); ({ const Value t185544[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t185543, NM(193), SITE(117539), t185544, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(get(get(K2_78800, NM(207), SITE(117540)), NM(65), SITE(117541)))))}; invoke(t185541, NM(480), SITE(117542), t185542, uint32_t(3)); }); })}; invoke(t185539, NM(479), SITE(117543), t185540, uint32_t(1)); }); })}; invoke(t185537, NM(487), SITE(117544), t185538, uint32_t(2)); }); });
(void)({ const Value t185545 = P15_78806; ({ const Value t185546[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78806, NM(302), SITE(117545))))))}; invoke(t185545, NM(210), SITE(117546), t185546, uint32_t(3)); }); });
(void)({ const Value t185547 = P15_78806; ({ const Value t185548[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t185547, NM(487), SITE(117547), t185548, uint32_t(2)); }); });
(void)({ const Value t185549 = P15_78806; ({ const Value t185550[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t185549, NM(488), SITE(117548), t185550, uint32_t(5)); }); });
(void)({ const Value t185551 = P15_78806; ({ const Value t185552[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t185551, NM(133), SITE(117549), t185552, uint32_t(6)); }); });
(void)({ const Value t185553 = P15_78806; ({ const Value t185554[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t185553, NM(498), SITE(117550), t185554, uint32_t(6)); }); });
return undefined;
}
// shape7 89547
Value w12827(const Call& c) { (void)c;     Value up6_78817 = c[0]; Value down5_78818 = c[1]; Value flat12_78819 = c[2]; Value tall2_78820 = c[3]; 
return Value(function(w12828, "", 5, {up6_78817, down5_78818, flat12_78819, tall2_78820}, 2));
}
// prickly 90210
Value w12900(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186111[] = {Value(6.0), G.prickly_2862}; call(G.set4_2854, undefined, t186111, uint32_t(2)); });
}
// trailerRibs 90224
Value w12904(const Call& c) { (void)c;     Value a2_79128 = c[0]; Value b_79129 = c[1]; Value n3_79130 = c[2]; Value y02_79131 = c[3]; Value y12_79132 = c[4]; 
return ({ const Value t186116 = ({ const Value t186114 = global(NM(122), SITE(117820)); ({ const Value t186115[] = {made(SHAPE(6), {n3_79130}), Value(function(w12905, "", 2, {a2_79128, b_79129, n3_79130, y02_79131, y12_79132}, 2))}; invoke(t186114, NM(123), SITE(117821), t186115, uint32_t(2)); }); }); ({ const Value t186117[] = {TX(2)}; invoke(t186116, NM(17), SITE(117822), t186117, uint32_t(1)); }); });
}
// headframe 90785
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79237 = c[0]; Value i_79238 = c[1]; Value T6_79239 = c[2]; 
const Value t186476 = T6_79239; needObject(t186476); Value r4_79240 = get(t186476, NM(61), SITE(118024)); Value P15_79241 = ({ const Value t186477[] = {K2_79237, get(T6_79239, NM(481), SITE(118025)), add(get(T6_79239, NM(8), SITE(118026)), Value(1.0)), get(T6_79239, NM(302), SITE(118027)), get(T6_79239, NM(49), SITE(118028)), Value((less(({ const Value t186478[] = {Value(1.0)}; call(r4_79240, undefined, t186478, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2849, undefined, t186477, uint32_t(6)); }); Value wood5_79242 = ({ const Value t186479 = T6_79239; ({ const Value t186480[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t186479, NM(484), SITE(118029), t186480, uint32_t(1)); }); }); Value rust2_79243 = ({ const Value t186481 = T6_79239; ({ const Value t186482[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t186481, NM(484), SITE(118030), t186482, uint32_t(1)); }); });
(void)({ const double t186483 = 0.9; set(get(K2_79237, NM(186), SITE(118031)), NM(290), Value(t186483), SITE(118032)); t186483; });
for (Walk t186484(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t186484.next();) { const Value t186485 = listOf(t186484.now()); Value a2_79244 = element(t186485, 0.0); Value w_79245 = element(t186485, 1.0); Value h4_79246 = element(t186485, 2.0);
(void)({ const Value t186486 = P15_79241; ({ const Value t186487[] = {listed({listed({Value((num(a2_79244) - (num(w_79245) / 2.0))), Value((-1.0))}), listed({Value((num(a2_79244) - (num(w_79245) * 0.1))), h4_79246}), listed({add(a2_79244, Value((num(w_79245) * 0.12))), Value((num(h4_79246) * 0.96))}), listed({add(a2_79244, Value((num(w_79245) / 2.0))), Value((-1.0))})}), ({ const Value t186488 = T6_79239; ({ const Value t186489[] = {(less(({ const Value t186490[] = {Value(2.0)}; call(r4_79240, undefined, t186490, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t186488, NM(484), SITE(118033), t186489, uint32_t(1)); }); })}; invoke(t186486, NM(487), SITE(118034), t186487, uint32_t(2)); }); });
}
(void)({ const Value t186491 = P15_79241; ({ const Value t186492[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t186493 = T6_79239; ({ const Value t186494[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t186493, NM(484), SITE(118035), t186494, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_79239, NM(302), SITE(118036))))))}; invoke(t186491, NM(210), SITE(118037), t186492, uint32_t(3)); }); });
(void)({ const Value t186495 = P15_79241; ({ const Value t186496[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t186495, NM(349), SITE(118038), t186496, uint32_t(5)); }); });
(void)({ const Value t186497 = P15_79241; ({ const Value t186498[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t186497, NM(210), SITE(118039), t186498, uint32_t(1)); }); });
(void)({ const Value t186499 = P15_79241; ({ const Value t186500[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_79242}; invoke(t186499, NM(488), SITE(118040), t186500, uint32_t(5)); }); });
(void)({ const Value t186501 = P15_79241; ({ const Value t186502[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_79243}; invoke(t186501, NM(487), SITE(118041), t186502, uint32_t(2)); }); });
(void)({ const Value t186503 = P15_79241; ({ const Value t186504[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t186503, NM(210), SITE(118042), t186504, uint32_t(1)); }); });
(void)({ const Value t186505 = P15_79241; ({ const Value t186506[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_79243}; invoke(t186505, NM(488), SITE(118043), t186506, uint32_t(5)); }); });
(void)({ const Value t186507 = P15_79241; ({ const Value t186508[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t186509 = T6_79239; ({ const Value t186510[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t186509, NM(484), SITE(118044), t186510, uint32_t(1)); }); })}; invoke(t186507, NM(487), SITE(118045), t186508, uint32_t(2)); }); });
(void)({ const Value t186511 = P15_79241; ({ const Value t186512[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t186513 = T6_79239; ({ const Value t186514[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t186513, NM(484), SITE(118046), t186514, uint32_t(1)); }); })}; invoke(t186511, NM(488), SITE(118047), t186512, uint32_t(5)); }); });
(void)({ const Value t186515 = T6_79239; ({ const Value t186516[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t186515, NM(24), SITE(118048), t186516, uint32_t(3)); }); });
return undefined;
}
// sierra 91819
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79862 = c[0]; Value X_79863 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t188530[] = {sd_79862, Value(1428.0), Value((num(X_79863) / 3200.0))}; call(G.noise_269, undefined, t188530, uint32_t(3)); })))));
}
// cone3 91824
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79874 = c[0]; Value k_79875 = c[1]; Value X_79876 = c[2]; Value w_79877 = c[3]; 
double u_79878 = (num(X_79876) / num(w_79877)); double i_79879 = std::floor(u_79878);
double h4_79880 = 0.0;
{ double e_79881 = (i_79879 - 1.0);
for (; (e_79881 <= (i_79879 + 1.0)); (e_79881 = (e_79881 + 1.0))) {
{
double c2_79882 = ({ double t188547 = (e_79881 + 0.5); (t188547 + (0.5 * (num(({ const Value t188546[] = {sd_79874, k_79875, Value(e_79881)}; call(G.hash_268, undefined, t188546, uint32_t(3)); })) - 0.5))); }); double r4_79883 = (0.55 + (0.4 * num(({ const Value t188548[] = {sd_79874, add(k_79875, Value(1.0)), Value(e_79881)}; call(G.hash_268, undefined, t188548, uint32_t(3)); })))); double d_79884 = (std::fabs((u_79878 - c2_79882)) / r4_79883);
if ((d_79884 < 1.0)) {
(void)(h4_79880 = ({ double t188550 = h4_79880; Jmax(t188550, ((0.35 + (0.65 * num(({ const Value t188549[] = {sd_79874, add(k_79875, Value(2.0)), Value(e_79881)}; call(G.hash_268, undefined, t188549, uint32_t(3)); })))) * Jpow((1.0 - d_79884), 0.82))); }));
}
}
} }
return Value(h4_79880);
}
// species 92969
Value w13118(const Call& c) { (void)c;     Value r4_80183 = c[0]; Value d_80184 = c[1]; Value H7_80185 = c[2]; 
return (less(r4_80183, Value(0.66), 0) ? listed({TX(12813), Value(9.0), Value(19.0)}) : (less(r4_80183, Value(0.84), 0) ? listed({TX(499), Value(9.0), Value(20.0)}) : (less(r4_80183, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.7), Value(2.6)}))));
}
// dry2 93544
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value e_80242 = c[0]; 
return ({ const Value t189039 = ({ const Value t189038[] = {e_80242}; call(G.day5_2984, undefined, t189038, uint32_t(1)); }); !truthy(t189039) ? t189039 : Value(less(get(get(e_80242, NM(504), SITE(119644)), NM(542), SITE(119645)), Value(0.1), 0)); });
}
// block3 93796
Value w13161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80329 = c[0]; Value P15_80330 = c[1]; Value a2_80331 = c[2]; Value b_80332 = c[3]; Value w_80333 = c[4]; Value h4_80334 = c[5]; Value s2_80335 = c[6]; Value t189148 = c[7]; if (t189148.undef()) t189148 = G.GRANITE2_3005; Value q2_80336 = t189148; 
double n3_80337 = 26.0; Value l_80338 = Value(array()); double sun_80339 = ({ Value t189150 = ({ const Value t189149[] = {K2_80329}; call(G.sunSide_1027, undefined, t189149, uint32_t(1)); }); (num(t189150) * num(get(P15_80330, NM(370), SITE(119728)))); });
{ double e_80340 = 0.0;
for (; (e_80340 < n3_80337); (e_80340 = (e_80340 + 1.0))) {
{
double t_80341 = ({ double t189152 = (e_80340 / n3_80337); (t189152 * G.TAU7_1029); }); double u_80342 = std::cos(t_80341); double v_80343 = std::sin(t_80341); double k_80344 = (({ double t189154 = ({ double t189153 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80341)), s2_80335))))); (t189153 + (0.04 * std::sin(((3.0 * t_80341) + (num(s2_80335) * 1.7))))); }); (t189154 + (0.02 * std::sin(((5.0 * t_80341) + (num(s2_80335) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_80342), 1.35) + Jpow(std::fabs(v_80343), 1.35)), 0.01), 0.5));
(void)({ const Value t189155 = l_80338; ({ const Value t189156[] = {listed({add(a2_80331, Value((((u_80342 * num(w_80333)) / 2.0) * k_80344))), Value(({ Value t189158 = add(b_80332, Value((num(h4_80334) * 0.05))); Jmax(num(t189158), num(({ Value t189157 = add(b_80332, Value((num(h4_80334) / 2.0))); add(t189157, Value((((v_80343 * num(h4_80334)) / 2.0) * k_80344))); }))); }))})}; invoke(t189155, NM(2), SITE(119729), t189156, uint32_t(1)); }); });
}
} }
(void)({ const Value t189159 = P15_80330; ({ const Value t189160[] = {l_80338, ({ const Value t189161 = K2_80329; ({ const Value t189162[] = {q2_80336, Value(0.25)}; invoke(t189161, NM(512), SITE(119730), t189162, uint32_t(2)); }); })}; invoke(t189159, NM(487), SITE(119731), t189160, uint32_t(2)); }); });
(void)({ const Value t189163[] = {Value(sun_80339), Value(function(w13162, "", 2, {K2_80329, P15_80330, l_80338, a2_80331, w_80333, b_80332, h4_80334}, 2))}; call(G.halves_1028, undefined, t189163, uint32_t(2)); });
if (((num(get(P15_80330, NM(302), SITE(119732))) * num(w_80333)) > 26.0)) {
(void)({ const Value t189164 = P15_80330; ({ const Value t189165[] = {listed({listed({listed({add(a2_80331, Value((num(w_80333) * ((0.3 * num(({ const Value t189166[] = {s2_80335, Value(30.0)}; call(G.hash_268, undefined, t189166, uint32_t(2)); }))) - 0.2)))), add(b_80332, Value((num(h4_80334) * 0.95)))}), listed({add(a2_80331, Value((num(w_80333) * ((0.2 * num(({ const Value t189167[] = {s2_80335, Value(31.0)}; call(G.hash_268, undefined, t189167, uint32_t(2)); }))) - 0.1)))), add(b_80332, Value((num(h4_80334) * 0.55)))}), listed({add(a2_80331, Value((num(w_80333) * ((0.3 * num(({ const Value t189168[] = {s2_80335, Value(32.0)}; call(G.hash_268, undefined, t189168, uint32_t(2)); }))) - 0.1)))), add(b_80332, Value((num(h4_80334) * 0.2)))})})}), ({ const Value t189169 = K2_80329; ({ const Value t189170[] = {get(get(K2_80329, NM(207), SITE(119733)), NM(104), SITE(119734)), Value(0.4)}; invoke(t189169, NM(479), SITE(119735), t189170, uint32_t(2)); }); }), Value(0.8)}; invoke(t189164, NM(210), SITE(119736), t189165, uint32_t(3)); }); });
}
return undefined;
}
// function 93997
Value w13186(const Call& c) { (void)c;   const Value a2_80502 = c.fn->held_()[0]; const Value b_80503 = c.fn->held_()[1]; const Value h4_80505 = c.fn->held_()[2];  Value __80506 = c[0]; Value e_80507 = c[1]; 
return listed({listed({({ Value t189561 = add(a2_80502, Value(0.9)); add(t189561, Value((num(e_80507) * 1.6))); }), Value((num(add(b_80503, h4_80505)) - 0.8))}), listed({({ Value t189562 = add(a2_80502, Value(0.9)); add(t189562, Value((num(e_80507) * 1.6))); }), Value((num(add(b_80503, h4_80505)) - 0.55))})});
}
// stonepier 94728
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80917 = c[0]; Value i_80918 = c[1]; Value T6_80919 = c[2]; 
Value o_80920 = ({ const Value t190812[] = {K2_80917, i_80918, T6_80919, Value(0.0), Value(1.0)}; call(G.afloat2_2724, undefined, t190812, uint32_t(5)); });
if (!truthy(o_80920)) {
return undefined;
}
Value P15_80921 = ({ const Value t190813[] = {K2_80917, get(o_80920, NM(807), SITE(120725))}; call(G.kit3_3002, undefined, t190813, uint32_t(2)); });
(void)({ const Value t190814 = P15_80921; ({ const Value t190815[] = {({ const Value t190816 = global(NM(122), SITE(120726)); ({ const Value t190817[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13252, "", 2, {}, 2))}; invoke(t190816, NM(123), SITE(120727), t190817, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190814, NM(210), SITE(120728), t190815, uint32_t(3)); }); });
(void)({ const Value t190818 = P15_80921; ({ const Value t190819[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190818, NM(488), SITE(120729), t190819, uint32_t(5)); }); });
(void)({ const Value t190820 = P15_80921; ({ const Value t190821[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190820, NM(488), SITE(120730), t190821, uint32_t(5)); }); });
(void)({ const Value t190822 = P15_80921; ({ const Value t190823[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190824 = P15_80921; ({ const Value t190825[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190824, NM(491), SITE(120731), t190825, uint32_t(1)); }); })}; invoke(t190822, NM(487), SITE(120732), t190823, uint32_t(2)); }); });
for (Walk t190826(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190826.next();) { const Value t190827 = listOf(t190826.now()); Value a2_80924 = element(t190827, 0.0); Value q2_80925 = element(t190827, 1.0);
{
double b_80926 = (0.08 * std::sin(num(add(get(K2_80917, NM(507), SITE(120733)), a2_80924))));
(void)({ const Value t190828 = P15_80921; ({ const Value t190829[] = {listed({listed({Value((num(a2_80924) - 2.6)), Value(b_80926)}), listed({Value((num(a2_80924) - 2.8)), Value((0.9 + b_80926))}), listed({add(a2_80924, Value(2.0)), Value((0.9 + b_80926))}), listed({add(a2_80924, Value(3.2)), Value((1.0 + b_80926))}), listed({add(a2_80924, Value(2.4)), Value(b_80926)})}), q2_80925}; invoke(t190828, NM(487), SITE(120734), t190829, uint32_t(2)); }); });
(void)({ const Value t190830 = P15_80921; ({ const Value t190831[] = {listed({listed({Value((num(a2_80924) - 0.2)), Value((0.9 + b_80926))}), listed({a2_80924, Value((1.6 + b_80926))}), listed({add(a2_80924, Value(0.8)), Value((0.9 + b_80926))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190830, NM(487), SITE(120735), t190831, uint32_t(2)); }); });
(void)({ const Value t190832[] = {K2_80917, P15_80921, Value((num(a2_80924) - 2.6)), add(a2_80924, Value(2.6)), Value(0.6)}; call(G.mirror3_1042, undefined, t190832, uint32_t(5)); });
}
}
if (truthy(({ const Value t190833[] = {K2_80917}; call(G.day6_3003, undefined, t190833, uint32_t(1)); }))) {
{
(void)({ const Value t190834 = P15_80921; ({ const Value t190835[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190834, NM(488), SITE(120736), t190835, uint32_t(5)); }); });
(void)({ const Value t190836[] = {K2_80917, get(i_80918, NM(522), SITE(120737)), ({ const Value t190837 = P15_80921; ({ const Value t190838[] = {Value((-7.0))}; invoke(t190837, NM(481), SITE(120738), t190838, uint32_t(1)); }); }), ({ const Value t190839 = P15_80921; ({ const Value t190840[] = {Value(1.4)}; invoke(t190839, NM(485), SITE(120739), t190840, uint32_t(1)); }); }), get(i_80918, NM(516), SITE(120740)), made(SHAPE(124), {TX(1324), Value((-1.0))})}; call(G.manAt_3029, undefined, t190836, uint32_t(6)); });
}
}
(void)({ const double t190841 = 1.0; set(get(K2_80917, NM(186), SITE(120741)), NM(30), Value(t190841), SITE(120742)); t190841; });
return undefined;
}
// limo 95658
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81549 = c[0]; Value q2_81550 = c[1]; Value T6_81551 = c[2]; 
Value P15_81552 = f419(K2_81549, T6_81551, made(SHAPE(273), {Value((less(({ const Value t192380 = T6_81551; ({ const Value t192381[] = {Value(1.0)}; invoke(t192380, NM(61), SITE(121700), t192381, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192382 = T6_81551; ({ const Value t192383[] = {get(T6_81551, NM(7), SITE(121701)), get(T6_81551, NM(8), SITE(121702)), Value(4.6)}; invoke(t192382, NM(239), SITE(121703), t192383, uint32_t(3)); }); });
(void)({ const Value t192384[] = {P15_81552, Value(0.0), Value(9.2), (less(({ const Value t192385 = T6_81551; ({ const Value t192386[] = {Value(2.0)}; invoke(t192385, NM(61), SITE(121704), t192386, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(915), {Value(0.28)})}; call(G.car2_3041, undefined, t192384, uint32_t(6)); });
(void)({ const Value t192387 = P15_81552; ({ const Value t192388[] = {({ const Value t192389 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t192390[] = {Value(function(w13360, "", 1, {}, 2))}; invoke(t192389, NM(16), SITE(121705), t192390, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t192387, NM(210), SITE(121706), t192388, uint32_t(3)); }); });
(void)({ const Value t192391[] = {K2_81549, q2_81550, Value((5.8 * num(get(P15_81552, NM(370), SITE(121707))))), made(SHAPE(1975), {Value((-num(get(P15_81552, NM(370), SITE(121708))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3028, undefined, t192391, uint32_t(4)); });
if ((less(get(get(K2_81549, NM(504), SITE(121709)), NM(542), SITE(121710)), Value(0.4), 0) && less(({ const Value t192392 = T6_81551; ({ const Value t192393[] = {Value(4.0)}; invoke(t192392, NM(61), SITE(121711), t192393, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t192394[] = {K2_81549, q2_81550, Value(((-5.8) * num(get(P15_81552, NM(370), SITE(121712))))), made(SHAPE(1574), {get(P15_81552, NM(370), SITE(121713)), TX(1417)}), Value(1.0)}; call(G.one7_3028, undefined, t192394, uint32_t(5)); });
(void)({ const Value t192395[] = {K2_81549, q2_81550, Value(((-6.8) * num(get(P15_81552, NM(370), SITE(121714))))), made(SHAPE(277), {get(P15_81552, NM(370), SITE(121715)), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t192395, uint32_t(5)); });
}
}
return undefined;
}
// parade 95731
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81583 = c[0]; Value q2_81584 = c[1]; Value T6_81585 = c[2]; 
if (less(get(get(K2_81583, NM(504), SITE(121752)), NM(542), SITE(121753)), Value(0.3), 1)) {
return undefined;
}
Value g_81586 = ({ const Value t192467[] = {K2_81583, Value(60.0), Value(0.9), Value((num(({ const Value t192468 = T6_81585; ({ const Value t192469[] = {Value(1.0)}; invoke(t192468, NM(61), SITE(121754), t192469, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192467, uint32_t(4)); }); Value P15_81587 = f419(K2_81583, T6_81585, undefined);
{ double e_81589 = 0.0;
for (; (e_81589 < 8.0); (e_81589 = (e_81589 + 1.0))) {
{
double X2_81590 = ({ Value t192472 = get(g_81586, NM(7), SITE(121755)); (num(t192472) - (({ Value t192471 = get(g_81586, NM(370), SITE(121756)); (num(t192471) * e_81589); }) * 1.7)); });
(void)({ const Value t192473 = K2_81583; ({ const Value t192474[] = {add(get(q2_81584, NM(103), SITE(121757)), Value(X2_81590)), get(q2_81584, NM(522), SITE(121758)), ({ Obj* t192475 = object(7); copyInto(t192475, ({ const Value t192476 = K2_81583; ({ const Value t192477[] = {({ Value t192478 = get(q2_81584, NM(532), SITE(121759)); add(t192478, Value(e_81589)); })}; invoke(t192476, NM(578), SITE(121760), t192477, uint32_t(1)); }); })); t192475->put(NM(370), get(g_81586, NM(370), SITE(121761))); t192475->put(NM(784), Value(({ double t192479 = (num(get(K2_81583, NM(507), SITE(121762))) * 5.0); (t192479 + (double(i32(e_81589) & i32(1.0)) * 0.2)); }))); t192475->put(NM(588), ({ Value t192480 = listed({TX(12903), TX(12904)}); element(t192480, double(i32(e_81589) & i32(1.0))); })); t192475->put(NM(258), TX(2287)); t192475->put(NM(297), Value(1.0)); t192475->put(NM(597), TX(12905)); Value{t192475}; })}; invoke(t192473, NM(579), SITE(121763), t192474, uint32_t(3)); }); });
if ((Jmod(e_81589, 3.0) == 0.0)) {
{
(void)({ const Value t192481 = P15_81587; ({ const Value t192482[] = {listed({listed({listed({Value((X2_81590 + 0.3)), Value(0.9)}), listed({Value((X2_81590 + 0.3)), Value(3.2)})})}), get(P15_81587, NM(190), SITE(121764)), Value(1.0)}; invoke(t192481, NM(210), SITE(121765), t192482, uint32_t(3)); }); });
(void)({ const Value t192483 = P15_81587; ({ const Value t192484[] = {listed({listed({Value((X2_81590 + 0.3)), Value(3.2)}), listed({Value((X2_81590 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t192485 = (num(get(K2_81583, NM(507), SITE(121766))) * 4.0); (t192485 + e_81589); })))))}), listed({Value((X2_81590 + 1.5)), Value(2.3)}), listed({Value((X2_81590 + 0.3)), Value(2.4)})}), ({ Value t192486 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t192486, double(i32((e_81589 / 3.0)) | i32(0.0))); })}; invoke(t192483, NM(487), SITE(121767), t192484, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81589, 3.0) == 1.0)) {
(void)({ const Value t192487 = P15_81587; ({ const Value t192488[] = {Value(({ double t192489 = (X2_81590 + (0.1 * num(get(g_81586, NM(370), SITE(121768))))); (t192489 - (0.3 * double(less(get(g_81586, NM(370), SITE(121769)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192487, NM(488), SITE(121770), t192488, uint32_t(5)); }); });
}
}
}
} }
Value X_81588 = ({ Value t192490 = get(g_81586, NM(7), SITE(121771)); add(t192490, Value((num(get(g_81586, NM(370), SITE(121772))) * 3.4))); });
{
double w_81591 = std::sin((num(get(K2_81583, NM(507), SITE(121773))) * 3.0)); double a2_81592 = (0.3 * w_81591);
(void)({ const Value t192491 = P15_81587; ({ const Value t192492[] = {listed({listed({Value((num(X_81588) - 0.12)), Value(1.75)}), listed({Value(((num(X_81588) - 0.12) - a2_81592)), Value(0.0)}), listed({Value((num(add(X_81588, Value(0.02))) - a2_81592)), Value(0.0)}), listed({add(X_81588, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t192491, NM(487), SITE(121774), t192492, uint32_t(2)); }); });
(void)({ const Value t192493 = P15_81587; ({ const Value t192494[] = {listed({listed({Value((num(X_81588) - 0.1)), Value(1.75)}), listed({Value(((num(X_81588) - 0.02) + a2_81592)), Value(0.0)}), listed({add(add(X_81588, Value(0.12)), Value(a2_81592)), Value(0.0)}), listed({add(X_81588, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t192493, NM(487), SITE(121775), t192494, uint32_t(2)); }); });
(void)({ const Value t192495[] = {K2_81583, get(q2_81584, NM(522), SITE(121776)), ({ const Value t192496 = P15_81587; ({ const Value t192497[] = {X_81588}; invoke(t192496, NM(481), SITE(121777), t192497, uint32_t(1)); }); }), ({ const Value t192498 = P15_81587; ({ const Value t192499[] = {Value(1.02)}; invoke(t192498, NM(485), SITE(121778), t192499, uint32_t(1)); }); }), add(get(q2_81584, NM(532), SITE(121779)), Value(21.0)), made(SHAPE(1982), {({ const Value t192500 = get(g_81586, NM(370), SITE(121780)); truthy(t192500) ? t192500 : Value(1.0); }), TX(1417), TX(12906), TX(12907), made(SHAPE(1983), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81583, NM(507), SITE(121781))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3029, undefined, t192495, uint32_t(6)); });
(void)({ const Value t192501 = P15_81587; ({ const Value t192502[] = {Value((num(X_81588) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192501, NM(488), SITE(121782), t192502, uint32_t(5)); }); });
(void)({ const Value t192503 = P15_81587; ({ const Value t192504[] = {Value((num(X_81588) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192503, NM(488), SITE(121783), t192504, uint32_t(5)); }); });
}
return undefined;
}
// function 95833
Value w13377(const Call& c) { (void)c;     const Value t192669 = listOf(c[0]); Value a2_81648 = element(t192669, 0.0); Value b_81649 = element(t192669, 1.0); 
return listed({a2_81648, Value((5.6 - num(b_81649)))});
}
// function 96972
Value w13497(const Call& c) { (void)c;   const Value K2_82363 = c.fn->held_()[0]; const Value i_82364 = c.fn->held_()[1];  Value X_82375 = c[0]; 
return Value((num(({ const Value t194582 = get(K2_82363, NM(104), SITE(123031)); ({ const Value t194583[] = {X_82375, get(i_82364, NM(522), SITE(123032))}; invoke(t194582, NM(81), SITE(123033), t194583, uint32_t(2)); }); })) - 2.4));
}
// function 97806
Value w13537(const Call& c) { (void)c;     Value p_82548 = c[0]; 
return add(({ const Value t194960 = Value((std::floor((num(p_82548) * 190.0)) / 100.0)); ({ const Value t194961[] = {Value(2.0)}; invoke(t194960, NM(437), SITE(123284), t194961, uint32_t(1)); }); }), TX(14));
}
// round9 97850
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82600 = c[0]; Value t195014 = c[1]; if (t195014.undef()) t195014 = Value(object()); const Value t195015 = t195014; needObject(t195015); Value t195016 = get(t195015, NM(52), SITE(123297)); if (t195016.undef()) t195016 = Value(0.28); Value trunk3_82601 = t195016; Value t195017 = get(t195015, NM(3325), SITE(123298)); if (t195017.undef()) t195017 = Value(0.42); Value rx_82602 = t195017; Value t195018 = get(t195015, NM(1214), SITE(123299)); if (t195018.undef()) t195018 = Value(0.035); Value thick_82603 = t195018; Value t195019 = get(t195015, NM(3326), SITE(123300)); if (t195019.undef()) t195019 = Value(6.0); Value lobes_82604 = t195019; Value t195020 = get(t195015, NM(162), SITE(123301)); if (t195020.undef()) t195020 = Value(0.0); Value thin4_82605 = t195020; Value t195021 = get(t195015, NM(3327), SITE(123302)); if (t195021.undef()) t195021 = Value(1.0); Value flat__82606 = t195021; 
Value B14_82608 = Value(array()); Value cy_82609 = add(trunk3_82601, Value(((1.0 - num(trunk3_82601)) * 0.5))); double ry_82610 = ((1.0 - num(trunk3_82601)) * 0.5); Value L5_82611 = Value(array()); Value W9_82612 = listed({({ const Value t195022[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82601, Value(0.1)), thick_82603, Value((num(thick_82603) * 0.72))}; call(G.stick2_3079, undefined, t195022, uint32_t(6)); })});
{ double i_82616 = 0.0;
for (; less(Value(i_82616), lobes_82604, 0); (i_82616 = (i_82616 + 1.0))) {
{
double a2_82617 = (({ double t195025 = G.TAU38_3076; (t195025 * ({ double t195024 = i_82616; (t195024 + (0.5 * num(f13548((3.0 + i_82616), s2_82600)))); })); }) / num(lobes_82604)); double d_82618 = (0.5 + (0.12 * num(f13548((20.0 + i_82616), s2_82600))));
(void)({ const Value t195026 = B14_82608; ({ const Value t195027[] = {listed({Value((((std::cos(a2_82617) * d_82618) * num(rx_82602)) * 1.05)), add(cy_82609, Value(((((std::sin(a2_82617) * d_82618) * ry_82610) * 0.95) * num(flat__82606)))), Value((num(rx_82602) * (0.44 + (0.13 * num(f13548((40.0 + i_82616), s2_82600)))))), Value((ry_82610 * (0.42 + (0.12 * num(f13548((60.0 + i_82616), s2_82600))))))})}; invoke(t195026, NM(2), SITE(123303), t195027, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82605)) {
{
for (Walk t195028(B14_82608); t195028.next();) { const Value t195029 = listOf(t195028.now()); Value x_82619 = element(t195029, 0.0); Value y_82620 = element(t195029, 1.0); Value a2_82621 = element(t195029, 2.0); Value b_82622 = element(t195029, 3.0);
{
(void)({ const Value t195030 = L5_82611; ({ const Value t195031[] = {({ const Value t195032[] = {Value(({ double t195033 = (num(s2_82600) * 7.0); (t195033 + double(i32((num(x_82619) * 50.0)) | i32(0.0))); })), x_82619, y_82620, Value((num(a2_82621) * 0.84)), Value((num(b_82622) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3080, undefined, t195032, uint32_t(7)); })}; invoke(t195030, NM(2), SITE(123304), t195031, uint32_t(1)); }); });
(void)({ const Value t195034 = W9_82612; ({ const Value t195035[] = {({ const Value t195036[] = {Value(0.0), Value((num(trunk3_82601) * 0.8)), Value((num(x_82619) * 0.8)), y_82620, Value((num(thick_82603) * 0.55)), Value((num(thick_82603) * 0.2))}; call(G.stick2_3079, undefined, t195036, uint32_t(6)); })}; invoke(t195034, NM(2), SITE(123305), t195035, uint32_t(1)); }); });
}
}
return ({ const Value t195037[] = {({ const Value t195038[] = {L5_82611, W9_82612}; call(G.many2_3078, undefined, t195038, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195037, uint32_t(2)); });
}
}
Value l_82613 = Value(array()); double n3_82614 = 44.0;
{ double e_82623 = 0.0;
for (; (e_82623 < n3_82614); (e_82623 = (e_82623 + 1.0))) {
{
double a2_82624 = ({ double t195040 = (e_82623 / n3_82614); (t195040 * G.TAU38_3076); }); double ux_82625 = std::cos(a2_82624); double uy_82626 = std::sin(a2_82624);
double r4_82627 = 0.0;
for (Walk t195041(B14_82608); t195041.next();) { const Value t195042 = listOf(t195041.now()); Value x_82628 = element(t195042, 0.0); Value y_82629 = element(t195042, 1.0); Value p_82630 = element(t195042, 2.0); Value q2_82631 = element(t195042, 3.0);
{
double X_82632 = (num(x_82628) / num(rx_82602)); double Y_82633 = ((num(y_82629) - num(cy_82609)) / ry_82610); double b_82634 = ((X_82632 * ux_82625) + (Y_82633 * uy_82626)); double k_82635 = ({ double t195043 = (num(p_82630) / num(rx_82602)); Jmin(t195043, (num(q2_82631) / ry_82610)); }); double D11_82636 = ((b_82634 * b_82634) - (((X_82632 * X_82632) + (Y_82633 * Y_82633)) - (k_82635 * k_82635)));
if ((D11_82636 > 0.0)) {
(void)(r4_82627 = Jmax(r4_82627, (b_82634 + std::sqrt(D11_82636))));
}
}
}
(void)(r4_82627 = ({ double t195044 = Jmax(r4_82627, 0.5); (t195044 * (0.965 + (0.07 * num(f13548((100.0 + e_82623), s2_82600))))); }));
(void)({ const Value t195045 = l_82613; ({ const Value t195046[] = {listed({Value(((ux_82625 * r4_82627) * num(rx_82602))), Value(({ double t195047 = (num(trunk3_82601) * 0.6); Jmax(t195047, num(add(cy_82609, Value(((uy_82626 * r4_82627) * ry_82610))))); }))})}; invoke(t195045, NM(2), SITE(123306), t195046, uint32_t(1)); }); });
}
} }
(void)({ const Value t195048 = l_82613; ({ const Value t195049[] = {element(l_82613, 0.0)}; invoke(t195048, NM(2), SITE(123307), t195049, uint32_t(1)); }); });
(void)({ const Value t195050 = L5_82611; ({ const Value t195051[] = {l_82613}; invoke(t195050, NM(2), SITE(123308), t195051, uint32_t(1)); }); });
for (Walk t195052(B14_82608); t195052.next();) { const Value t195053 = listOf(t195052.now()); Value x_82637 = element(t195053, 0.0); Value y_82638 = element(t195053, 1.0); Value p_82639 = element(t195053, 2.0); Value q2_82640 = element(t195053, 3.0);
{
Value g_82641 = Value(array());
{ double e_82642 = 0.0;
for (; (e_82642 <= 6.0); (e_82642 = (e_82642 + 1.0))) {
(void)({ const Value t195055 = g_82641; ({ const Value t195056[] = {listed({add(x_82637, Value(((std::cos((0.5 + (e_82642 * 0.38))) * num(p_82639)) * 0.74))), add(y_82638, Value(((std::sin((0.5 + (e_82642 * 0.38))) * num(q2_82640)) * 0.74)))})}; invoke(t195055, NM(2), SITE(123309), t195056, uint32_t(1)); }); });
} }
(void)({ const Value t195057 = L5_82611; ({ const Value t195058[] = {({ Arr* t195059 = array(2); spread(t195059, g_82641); spread(t195059, ({ const Value t195063 = ({ const Value t195062 = ({ const Value t195060 = g_82641; ({ const Value t195061[] = {Value(1.0), Value((-1.0))}; invoke(t195060, NM(74), SITE(123310), t195061, uint32_t(2)); }); }); invoke(t195062, NM(59), SITE(123311), nullptr, uint32_t(0)); }); ({ const Value t195064[] = {Value(function(w13549, "", 1, {}, 2))}; invoke(t195063, NM(16), SITE(123312), t195064, uint32_t(1)); }); })); Value{t195059}; })}; invoke(t195057, NM(2), SITE(123313), t195058, uint32_t(1)); }); });
}
}
return ({ const Value t195065[] = {({ const Value t195066[] = {L5_82611, W9_82612}; call(G.many2_3078, undefined, t195066, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195065, uint32_t(2)); });
}
// piles 98372
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82953 = c[0]; Value P15_82954 = c[1]; Value x_82955 = c[2]; Value y_82956 = c[3]; Value w_82957 = c[4]; Value n3_82958 = c[5]; Value t195466 = c[6]; if (t195466.undef()) t195466 = Value(0.075); Value k_82959 = t195466; 
double s2_82960 = (num(w_82957) / num(n3_82958));
{ double e_82961 = 0.0;
for (; less(Value(e_82961), n3_82958, 0); (e_82961 = (e_82961 + 1.0))) {
{
Value col_82962 = ({ const Value t195468 = T6_82953; ({ const Value t195469[] = {({ Value t195472 = G.FRUIT2_3133; element(t195472, double(i32((num(({ const Value t195470 = T6_82953; ({ const Value t195471[] = {Value((70.0 + e_82961))}; invoke(t195470, NM(61), SITE(123445), t195471, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t195468, NM(204), SITE(123446), t195469, uint32_t(1)); }); }); Value a2_82963 = add(x_82955, Value((s2_82960 * (e_82961 + 0.5))));
for (Walk t195473(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t195473.next();) { const Value t195474 = listOf(t195473.now()); Value u_82964 = element(t195474, 0.0); Value v_82965 = element(t195474, 1.0);
(void)({ const Value t195475 = P15_82954; ({ const Value t195476[] = {add(a2_82963, Value(((num(u_82964) * num(k_82959)) * 1.7))), ({ Value t195477 = add(y_82956, k_82959); add(t195477, Value(((num(v_82965) * num(k_82959)) * 1.6))); }), k_82959, col_82962, Value(less(get(P15_82954, NM(302), SITE(123447)), Value(9.0), 1))}; invoke(t195475, NM(349), SITE(123448), t195476, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// up6 100237
Value f13837(Value K3_84046, Value X_84047, Value z_84048, Value go4_84049) { 
const Value t198688 = K3_84046; needObject(t198688); Value c2_84050 = get(t198688, NM(186), SITE(125584)); double d_84051 = (less(z_84048, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198697 = ({ const Value t198689 = K3_84046; ({ const Value t198690[] = {({ const Value t198691 = get(K3_84046, NM(515), SITE(125585)); ({ const Value t198692[] = {X_84047}; invoke(t198691, NM(42), SITE(125586), t198692, uint32_t(1)); }); }), z_84048}; invoke(t198689, NM(524), SITE(125587), t198690, uint32_t(2)); }); }); (num(t198697) - num(({ const Value t198693 = K3_84046; ({ const Value t198694[] = {({ const Value t198695 = get(K3_84046, NM(104), SITE(125588)); ({ const Value t198696[] = {X_84047, z_84048}; invoke(t198695, NM(81), SITE(125589), t198696, uint32_t(2)); }); }), z_84048}; invoke(t198693, NM(524), SITE(125590), t198694, uint32_t(2)); }); }))); })));
if ((d_84051 > (-1.0))) {
return call(go4_84049, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t198698 = c2_84050; invoke(t198698, NM(35), SITE(125591), nullptr, uint32_t(0)); });
(void)({ const Value t198699 = c2_84050; ({ const Value t198700[] = {Value(0.0), Value(d_84051)}; invoke(t198699, NM(187), SITE(125592), t198700, uint32_t(2)); }); });
(void)call(go4_84049, undefined, nullptr, uint32_t(0));
(void)({ const Value t198701 = c2_84050; invoke(t198701, NM(40), SITE(125593), nullptr, uint32_t(0)); });
return undefined;
}
// function 100730
Value w13905(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84252 = c.fn->held_()[0]; const Value r4_84255 = c.fn->held_()[1]; const Value P15_84253 = c.fn->held_()[2]; const Value mat5_84254 = c.fn->held_()[3];   
(void)f3068(S44_84252, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3171, 5.0, MISSING);
if (less(({ const Value t199340[] = {Value(3.0)}; call(r4_84255, undefined, t199340, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_84256 = 0.0;
for (; (e_84256 < 4.0); (e_84256 = (e_84256 + 1.0))) {
{
(void)({ const Value t199342 = P15_84253; ({ const Value t199343[] = {listed({listed({Value((0.02 + (e_84256 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_84256 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_84256 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_84256 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_84256 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_84256 * 0.4))), Value(0.67)})}), ({ const Value t199344[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_84254, undefined, t199344, uint32_t(1)); })}; invoke(t199342, NM(487), SITE(125948), t199343, uint32_t(2)); }); });
(void)({ const Value t199345[] = {S44_84252, Value((0.12 + (e_84256 * 0.4))), Value(1.02)}; call(G.tuft3_3178, undefined, t199345, uint32_t(3)); });
}
} }
} else {
(void)f3068(S44_84252, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_84257 = 0.0;
for (; (e_84257 < 4.0); (e_84257 = (e_84257 + 1.0))) {
(void)({ const Value t199347 = P15_84253; ({ const Value t199348[] = {listed({listed({Value(((-1.5) + (e_84257 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_84257 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_84257 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_84257 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_84257 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_84257 * 0.84))), Value(0.02)})}), ({ const Value t199349[] = {({ Value t199350 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t199350, double(i32(e_84257) & i32(1.0))); })}; call(mat5_84254, undefined, t199349, uint32_t(1)); })}; invoke(t199347, NM(487), SITE(125949), t199348, uint32_t(2)); }); });
} }
return undefined;
}
// frond 101051
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value x_84438 = c[0]; Value y_84439 = c[1]; Value a2_84440 = c[2]; Value len3_84441 = c[3]; Value drop4_84442 = c[4]; Value w_84443 = c[5]; Value t199716 = c[6]; if (t199716.undef()) t199716 = Value(4.0); Value cut3_84444 = t199716; 
Value up6_84445 = Value(array()); Value lo_84446 = Value(array()); double n3_84447 = (truthy(G.FINE2_3209) ? 7.0 : 3.0);
{ double i_84448 = 0.0;
for (; (i_84448 <= n3_84447); (i_84448 = (i_84448 + 1.0))) {
{
double u_84449 = (i_84448 / n3_84447); Value px3_84450 = add(x_84438, Value(((std::cos(num(a2_84440)) * num(len3_84441)) * u_84449))); double py2_84451 = ({ Value t199718 = add(y_84439, Value(((std::sin(num(a2_84440)) * num(len3_84441)) * u_84449))); (num(t199718) - ((num(drop4_84442) * u_84449) * u_84449)); }); double k_84452 = (num(w_84443) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84449 * 0.95))))));
(void)({ const Value t199719 = up6_84445; ({ const Value t199720[] = {listed({px3_84450, Value((py2_84451 + (k_84452 * 0.35)))})}; invoke(t199719, NM(2), SITE(126177), t199720, uint32_t(1)); }); });
(void)({ const Value t199721 = lo_84446; ({ const Value t199722[] = {listed({px3_84450, Value((py2_84451 - (k_84452 * (truthy(({ const Value t199723 = cut3_84444; !truthy(t199723) ? t199723 : Value(Jmod(i_84448, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t199721, NM(2), SITE(126178), t199722, uint32_t(1)); }); });
}
} }
return ({ Arr* t199724 = array(2); spread(t199724, up6_84445); spread(t199724, ({ const Value t199725 = lo_84446; invoke(t199725, NM(59), SITE(126179), nullptr, uint32_t(0)); })); Value{t199724}; });
}
// function 105000
Value w14204(const Call& c) { (void)c;     const Value t205113 = listOf(c[0]); Value a2_86366 = element(t205113, 0.0); Value b_86367 = element(t205113, 1.0); 
return listed({a2_86366, add(b_86367, Value(1.1))});
}
// stream2 106910
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value X_87530 = c[0]; Value z_87531 = c[1]; Value base11_87532 = c[2]; Value k_87533 = c[3]; Value sd_87534 = c[4]; Value w_87535 = c[5]; Value land3_87536 = c[6]; 
if (less(z_87531, Value(45.0), 0)) {
return base11_87532;
}
double T6_87537 = 0.0;
if (less(z_87531, Value(200.0), 0)) {
{
(void)({ const Value t208284 = land3_87536; ({ const Value t208285[] = {X_87530, Value(1000000000.0), Value(0.0)}; invoke(t208284, NM(569), SITE(131426), t208285, uint32_t(3)); }); });
for (Walk t208286(get(land3_87536, NM(478), SITE(131427))); t208286.next();) { Value i_87543 = t208286.now();
if (truthy(({ const Value t208287 = G.DRY3_3362; ({ const Value t208288[] = {get(i_87543, NM(603), SITE(131428))}; invoke(t208287, NM(84), SITE(131429), t208288, uint32_t(1)); }); }))) {
(void)(T6_87537 = ({ double t208290 = T6_87537; Jmax(t208290, (1.0 - num(({ const Value t208289[] = {Value(std::fabs((num(X_87530) - num(get(i_87543, NM(103), SITE(131430)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t208289, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87538 = (34.0 * num(({ const Value t208291[] = {sd_87534, Value(615.0), Value((num(X_87530) / 1500.0))}; call(G.noise_269, undefined, t208291, uint32_t(3)); }))); Value n3_87539 = ({ const Value t208292[] = {sd_87534, k_87533, X_87530, z_87531}; call(G.roll3_3357, undefined, t208292, uint32_t(4)); }); double a2_87540 = (84.0 + (bend4_87538 * 0.4)); double b_87541 = (330.0 + (bend4_87538 * 2.4)); Value bank7_87542 = ({ const Value t208293[] = {({ const Value t208294[] = {base11_87532, Value((G.RIVER3_3361 - 3.0)), Value(Jpow(num(({ const Value t208295[] = {z_87531, Value(45.0), Value(a2_87540)}; call(G.ease_267, undefined, t208295, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t208294, uint32_t(3)); }), ({ const Value t208296[] = {Value((num(base11_87532) - (1.2 * num(({ const Value t208297[] = {z_87531, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t208297, uint32_t(3)); }))))), Value((G.RIVER3_3361 - 3.0)), ({ const Value t208298[] = {z_87531, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t208298, uint32_t(3)); })}; call(G.mix3_265, undefined, t208296, uint32_t(3)); }), Value(T6_87537)}; call(G.mix3_265, undefined, t208293, uint32_t(3)); });
if (less(z_87531, Value(b_87541), 0)) {
return bank7_87542;
}
return Value(({ double t208306 = (G.RIVER3_3361 + 1.2); Jmax(t208306, ({ double t208305 = ({ double t208302 = ({ double t208299 = (G.RIVER3_3361 + 2.6); (t208299 + (1.4 * num(n3_87539))); }); (t208302 + ({ Value t208301 = ({ const Value t208300[] = {z_87531, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t208300, uint32_t(3)); }); (num(t208301) * (24.0 + (40.0 * num(n3_87539)))); })); }); (t208305 + ({ Value t208304 = ({ const Value t208303[] = {z_87531, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t208303, uint32_t(3)); }); (num(t208304) * (150.0 + (260.0 * num(n3_87539)))); })); })); }));
}
// species 107987
Value w14421(const Call& c) { (void)c;     Value r4_87629 = c[0]; 
return (less(r4_87629, Value(0.66), 0) ? listed({TX(2241), Value(8.0), Value(16.0)}) : (less(r4_87629, Value(0.8), 0) ? listed({TX(2178), Value(7.0), Value(12.0)}) : (less(r4_87629, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// function 108591
Value w14490(const Call& c) { (void)c;     Value __87853 = c[0]; Value e_87854 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87854) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87854) * 2.0))), Value(2.2)})});
}
// function 108618
Value w14492(const Call& c) { (void)c;     Value __87864 = c[0]; Value e_87865 = c[1]; 
return listed({Value(((-16.0) + (num(e_87865) * 4.0))), Value(2.4)});
}
// fair 108680
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value e_87904 = c[0]; 
return ({ const Value t209172 = ({ const Value t209171[] = {e_87904}; call(G.day12_3407, undefined, t209171, uint32_t(1)); }); !truthy(t209172) ? t209172 : Value(less(get(get(e_87904, NM(504), SITE(131891)), NM(542), SITE(131892)), Value(0.15), 0)); });
}
// function 108730
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value e_87979 = c[0]; 
return ({ const Value t209244 = ({ const Value t209243[] = {e_87979}; call(G.early_3410, undefined, t209243, uint32_t(1)); }); !truthy(t209244) ? t209244 : Value(less(get(get(e_87979, NM(504), SITE(131896)), NM(542), SITE(131897)), Value(0.3), 0)); });
}
// ground 109124
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value d_87997 = c[0]; 
return ({ const Value t209254[] = {d_87997}; call(G.rice_3204, undefined, t209254, uint32_t(1)); });
}
// soft4 109711
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88151 = c[0]; 
return ({ const Value t209498 = global(NM(50), SITE(132061)); ({ const Value t209499[] = {({ const Value t209500[] = {Value(5.0), f3_88151}; call(G.set7_3205, undefined, t209500, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t209498, NM(55), SITE(132062), t209499, uint32_t(2)); }); });
}
// raceboats 110251
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88297 = c[0]; Value i_88298 = c[1]; Value T6_88299 = c[2]; 
const Value t209889 = K2_88297; needObject(t209889); Value c2_88300 = get(t209889, NM(186), SITE(132271)); Value css12_88301 = get(t209889, NM(479), SITE(132272)); Value L5_88302 = get(t209889, NM(207), SITE(132273)); Value time_88303 = get(t209889, NM(507), SITE(132274)); Value t0_88304 = add(time_88303, Value((num(({ const Value t209890 = T6_88299; ({ const Value t209891[] = {Value(1.0)}; invoke(t209890, NM(61), SITE(132275), t209891, uint32_t(1)); }); })) * 120.0)));
{ double j_88305 = 0.0;
for (; (j_88305 < 3.0); (j_88305 = (j_88305 + 1.0))) {
{
const Value t209896 = listOf(({ const Value t209893[] = {Value(({ double t209895 = (num(t0_88304) - j_88305); (t209895 - (0.4 * std::sin(({ double t209894 = (num(time_88303) * 0.21); (t209894 + (j_88305 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2996, undefined, t209893, uint32_t(4)); })); Value u_88306 = element(t209896, 0.0); Value off3_88307 = element(t209896, 1.0); Value h4_88308 = element(t209896, 2.0); Value z_88309 = add(Value(({ Value t209897 = get(i_88298, NM(522), SITE(132276)); (num(t209897) * (1.0 - (0.1 * j_88305))); })), off3_88307); double m3_88310 = ({ Value t209898 = get(K2_88297, NM(116), SITE(132277)); (num(t209898) / num(add(z_88309, get(K2_88297, NM(517), SITE(132278))))); }); Value X_88311 = add(get(i_88298, NM(103), SITE(132279)), u_88306); Value x_88312 = ({ const Value t209899 = K2_88297; ({ const Value t209900[] = {X_88311, z_88309}; invoke(t209899, NM(523), SITE(132280), t209900, uint32_t(2)); }); }); double hop2_88313 = (0.5 * std::fabs(std::sin(({ double t209901 = (num(time_88303) * 2.1); (t209901 + (j_88305 * 1.7)); })))); Value P15_88314 = ({ const Value t209902[] = {K2_88297, x_88312, Value((num(({ const Value t209903 = K2_88297; ({ const Value t209904[] = {Value(0.0), z_88309}; invoke(t209903, NM(524), SITE(132281), t209904, uint32_t(2)); }); })) - (hop2_88313 * m3_88310))), Value((m3_88310 * 1.5)), get(T6_88299, NM(49), SITE(132282)), ({ const Value t209905[] = {h4_88308, Value(0.26)}; call(G.broad_2998, undefined, t209905, uint32_t(2)); })}; call(G.pen5_3198, undefined, t209902, uint32_t(6)); });
if ((less(x_88312, Value((num(get(get(K2_88297, NM(488), SITE(132283)), NM(7), SITE(132284))) - 160.0)), 0) || less(x_88312, add(get(K2_88297, NM(526), SITE(132285)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209906 = 0.8; set(c2_88300, NM(290), Value(t209906), SITE(132286)); t209906; });
Value g_88315 = ({ const Value t209907 = c2_88300; ({ const Value t209908[] = {({ const Value t209909 = P15_88314; ({ const Value t209910[] = {Value((-5.0))}; invoke(t209909, NM(481), SITE(132287), t209910, uint32_t(1)); }); }), Value(0.0), ({ const Value t209911 = P15_88314; ({ const Value t209912[] = {Value((-70.0))}; invoke(t209911, NM(481), SITE(132288), t209912, uint32_t(1)); }); }), Value(0.0)}; invoke(t209907, NM(301), SITE(132289), t209908, uint32_t(4)); }); });
(void)({ const Value t209913 = g_88315; ({ const Value t209914[] = {Value(0.0), ({ const Value t209915[] = {({ const Value t209916 = K2_88297; ({ const Value t209917[] = {get(L5_88302, NM(49), SITE(132290)), G.WHITE17_3434, Value((0.85 * num(get(L5_88302, NM(502), SITE(132291)))))}; invoke(t209916, NM(480), SITE(132292), t209917, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_88302, NM(502), SITE(132293))))))}; call(css12_88301, undefined, t209915, uint32_t(2)); })}; invoke(t209913, NM(45), SITE(132294), t209914, uint32_t(2)); }); });
(void)({ const Value t209918 = g_88315; ({ const Value t209919[] = {Value(1.0), ({ const Value t209920[] = {get(L5_88302, NM(49), SITE(132295)), Value(0.0)}; call(css12_88301, undefined, t209920, uint32_t(2)); })}; invoke(t209918, NM(45), SITE(132296), t209919, uint32_t(2)); }); });
(void)({ const Value t209921 = g_88315; set(c2_88300, NM(27), t209921, SITE(132297)); t209921; });
(void)({ const Value t209922 = c2_88300; invoke(t209922, NM(119), SITE(132298), nullptr, uint32_t(0)); });
(void)({ const Value t209923 = c2_88300; ({ const Value t209924[] = {({ const Value t209925 = P15_88314; ({ const Value t209926[] = {Value((-3.0))}; invoke(t209925, NM(481), SITE(132299), t209926, uint32_t(1)); }); }), ({ const Value t209927 = P15_88314; ({ const Value t209928[] = {Value((-0.4))}; invoke(t209927, NM(485), SITE(132300), t209928, uint32_t(1)); }); })}; invoke(t209923, NM(326), SITE(132301), t209924, uint32_t(2)); }); });
(void)({ const Value t209929 = c2_88300; ({ const Value t209930[] = {({ const Value t209931 = P15_88314; ({ const Value t209932[] = {Value((-12.0))}; invoke(t209931, NM(481), SITE(132302), t209932, uint32_t(1)); }); }), ({ const Value t209933 = P15_88314; ({ const Value t209934[] = {Value(4.4)}; invoke(t209933, NM(485), SITE(132303), t209934, uint32_t(1)); }); }), ({ const Value t209935 = P15_88314; ({ const Value t209936[] = {Value((-26.0))}; invoke(t209935, NM(481), SITE(132304), t209936, uint32_t(1)); }); }), ({ const Value t209937 = P15_88314; ({ const Value t209938[] = {Value(1.6)}; invoke(t209937, NM(485), SITE(132305), t209938, uint32_t(1)); }); })}; invoke(t209929, NM(327), SITE(132306), t209930, uint32_t(4)); }); });
(void)({ const Value t209939 = c2_88300; ({ const Value t209940[] = {({ const Value t209941 = P15_88314; ({ const Value t209942[] = {Value((-70.0))}; invoke(t209941, NM(481), SITE(132307), t209942, uint32_t(1)); }); }), ({ const Value t209943 = P15_88314; ({ const Value t209944[] = {Value(0.2)}; invoke(t209943, NM(485), SITE(132308), t209944, uint32_t(1)); }); })}; invoke(t209939, NM(276), SITE(132309), t209940, uint32_t(2)); }); });
(void)({ const Value t209945 = c2_88300; ({ const Value t209946[] = {({ const Value t209947 = P15_88314; ({ const Value t209948[] = {Value((-70.0))}; invoke(t209947, NM(481), SITE(132310), t209948, uint32_t(1)); }); }), ({ const Value t209949 = P15_88314; ({ const Value t209950[] = {Value((-0.5))}; invoke(t209949, NM(485), SITE(132311), t209950, uint32_t(1)); }); })}; invoke(t209945, NM(276), SITE(132312), t209946, uint32_t(2)); }); });
(void)({ const Value t209951 = c2_88300; invoke(t209951, NM(277), SITE(132313), nullptr, uint32_t(0)); });
(void)({ const Value t209952 = c2_88300; invoke(t209952, NM(204), SITE(132314), nullptr, uint32_t(0)); });
(void)({ const Value t209953 = P15_88314; ({ const Value t209954[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209955 = T6_88299; ({ const Value t209956[] = {({ Value t209957 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209957, j_88305); })}; invoke(t209955, NM(484), SITE(132315), t209956, uint32_t(1)); }); })}; invoke(t209953, NM(722), SITE(132316), t209954, uint32_t(2)); }); });
(void)({ const Value t209958 = P15_88314; ({ const Value t209959[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209960 = T6_88299; ({ const Value t209961[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209960, NM(484), SITE(132317), t209961, uint32_t(1)); }); })}; invoke(t209958, NM(487), SITE(132318), t209959, uint32_t(2)); }); });
(void)({ const Value t209962 = P15_88314; ({ const Value t209963[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209964[] = {G.WHITE17_3434, Value(0.7)}; call(css12_88301, undefined, t209964, uint32_t(2)); }), Value(1.0)}; invoke(t209962, NM(210), SITE(132319), t209963, uint32_t(3)); }); });
if (less(get(L5_88302, NM(65), SITE(132320)), Value(0.1), 1)) {
(void)({ const Value t209965[] = {K2_88297, P15_88314, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t209965, uint32_t(4)); });
}
}
} }
(void)({ const double t209966 = 1.0; set(c2_88300, NM(30), Value(t209966), SITE(132321)); t209966; });
return undefined;
}
// ibis 111437
Value w14719(const Call& c) { (void)c;     Value K2_89175 = c[0]; Value q2_89176 = c[1]; Value T6_89177 = c[2]; 
double n3_89178 = (4.0 + double(i32((num(({ const Value t212702 = T6_89177; ({ const Value t212703[] = {Value(1.0)}; invoke(t212702, NM(61), SITE(134031), t212703, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_89179 = (less(({ const Value t212704 = T6_89177; ({ const Value t212705[] = {Value(2.0)}; invoke(t212704, NM(61), SITE(134032), t212705, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_89180 = 0.0;
for (; (j_89180 < n3_89178); (j_89180 = (j_89180 + 1.0))) {
(void)({ const Value t212707 = K2_89175; ({ const Value t212708[] = {TX(1019), ({ Value t212714 = ({ Value t212711 = ({ Value t212709 = get(q2_89176, NM(103), SITE(134033)); add(t212709, Value(((j_89180 - (n3_89178 / 2.0)) * 0.8))); }); add(t212711, Value(((dir_89179 * 0.3) * std::sin(({ double t212710 = (num(get(K2_89175, NM(507), SITE(134034))) * 0.4); (t212710 + j_89180); }))))); }); add(t212714, Value((0.4 * num(({ const Value t212712 = T6_89177; ({ const Value t212713[] = {Value((30.0 + j_89180))}; invoke(t212712, NM(61), SITE(134035), t212713, uint32_t(1)); }); }))))); }), ({ Value t212717 = get(q2_89176, NM(522), SITE(134036)); add(t212717, Value((1.6 * num(({ const Value t212715 = T6_89177; ({ const Value t212716[] = {Value((10.0 + j_89180))}; invoke(t212715, NM(61), SITE(134037), t212716, uint32_t(1)); }); }))))); }), made(SHAPE(1933), {Value(dir_89179), (less(({ const Value t212718 = T6_89177; ({ const Value t212719[] = {Value((20.0 + j_89180))}; invoke(t212718, NM(61), SITE(134038), t212719, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13439) : TX(13440))})}; invoke(t212707, NM(1161), SITE(134039), t212708, uint32_t(4)); }); });
} }
return undefined;
}
// function 112682
Value w14787(const Call& c) { (void)c;     Value __89564 = c[0]; Value e_89565 = c[1]; 
return listed({Value(((-176.0) + (num(e_89565) * 44.0))), Value(20.0)});
}
// day15 114435
Value w14964(const Call& c) { (void)c;     Value e_90679 = c[0]; 
return Value(less(get(e_90679, NM(65), SITE(136531)), Value(0.6), 0));
}
// old 116501
Value w15149(const Call& c) { (void)c;     Value r4_91433 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91433))));
}
// sunmast 120082
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92187 = c[0]; Value i_92188 = c[1]; Value T6_92189 = c[2]; 
Value P15_92190 = ({ const Value t220189[] = {K2_92187, i_92188, T6_92189}; call(G.begin2_3862, undefined, t220189, uint32_t(3)); }); Value mat5_92191 = ({ const Value t220190[] = {K2_92187, T6_92189}; call(G.matOf_3879, undefined, t220190, uint32_t(2)); }); double n3_92192 = (3.0 + Jmod(num(get(i_92188, NM(516), SITE(138266))), 3.0));
{ double e_92193 = 0.0;
for (; (e_92193 < n3_92192); (e_92193 = (e_92193 + 1.0))) {
{
double x_92194 = ((e_92193 - ((n3_92192 - 1.0) / 2.0)) * 27.0); double h4_92195 = (24.0 + (5.0 * num(({ const Value t220192[] = {get(i_92188, NM(516), SITE(138267)), Value(e_92193)}; call(G.hash_268, undefined, t220192, uint32_t(2)); })))); double a2_92196 = (0.35 + (0.65 * std::fabs(std::cos(({ double t220196 = ({ Value t220195 = get(get(get(K2_92187, NM(544), SITE(138268)), NM(501), SITE(138269)), NM(550), SITE(138270)); (num(t220195) - num(({ const Value t220193 = get(K2_92187, NM(515), SITE(138271)); ({ const Value t220194[] = {get(i_92188, NM(103), SITE(138272))}; invoke(t220193, NM(669), SITE(138273), t220194, uint32_t(1)); }); }))); }); (t220196 + (e_92193 * 0.04)); }))))); double w_92197 = (4.4 * a2_92196);
(void)({ const Value t220197 = P15_92190; ({ const Value t220198[] = {listed({listed({listed({Value((x_92194 - 3.4)), Value(0.0)}), listed({Value(x_92194), Value(4.0)})}), listed({listed({Value((x_92194 + 3.4)), Value(0.0)}), listed({Value(x_92194), Value(4.0)})}), listed({listed({Value(x_92194), Value(0.0)}), listed({Value(x_92194), Value((h4_92195 + 1.4))})})}), ({ const Value t220199[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_92191, undefined, t220199, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92190, NM(302), SITE(138274))))))}; invoke(t220197, NM(210), SITE(138275), t220198, uint32_t(3)); }); });
(void)({ const Value t220200 = P15_92190; ({ const Value t220201[] = {Value((x_92194 - w_92197)), Value(5.4), Value((2.0 * w_92197)), Value((h4_92195 - 5.4)), ({ const Value t220202[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_92191, undefined, t220202, uint32_t(1)); })}; invoke(t220200, NM(488), SITE(138276), t220201, uint32_t(5)); }); });
Value l_92198 = listed({listed({listed({Value(x_92194), Value(5.4)}), listed({Value(x_92194), Value(h4_92195)})})});
{ double y_92199 = 8.0;
for (; (y_92199 < h4_92195); (void)(y_92199 = (y_92199 + 3.0))) {
(void)({ const Value t220204 = l_92198; ({ const Value t220205[] = {listed({listed({Value((x_92194 - w_92197)), Value(y_92199)}), listed({Value((x_92194 + w_92197)), Value(y_92199)})})}; invoke(t220204, NM(2), SITE(138277), t220205, uint32_t(1)); }); });
} }
(void)({ const Value t220206 = P15_92190; ({ const Value t220207[] = {l_92198, ({ const Value t220208[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_92191, undefined, t220208, uint32_t(1)); }), Value(0.7)}; invoke(t220206, NM(210), SITE(138278), t220207, uint32_t(3)); }); });
if (less(get(get(K2_92187, NM(207), SITE(138279)), NM(513), SITE(138280)), Value(0.1), 1)) {
{
(void)({ const Value t220209 = get(K2_92187, NM(186), SITE(138281)); const Value t220211 = get(t220209, NM(30), SITE(138282)); const double t220212 = (num(t220211) * (0.3 * num(get(get(K2_92187, NM(207), SITE(138283)), NM(513), SITE(138284))))); set(t220209, NM(30), Value(t220212), SITE(138285)); t220212; });
(void)({ const Value t220213 = P15_92190; ({ const Value t220214[] = {listed({listed({Value((x_92194 - w_92197)), Value(9.0)}), listed({Value((x_92194 + w_92197)), Value(14.0)}), listed({Value((x_92194 + w_92197)), Value(19.0)}), listed({Value((x_92194 - w_92197)), Value(14.0)})}), ({ const Value t220215[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_92191, undefined, t220215, uint32_t(1)); }), Value(false)}; invoke(t220213, NM(487), SITE(138286), t220214, uint32_t(3)); }); });
(void)({ const Value t220216 = get(K2_92187, NM(186), SITE(138287)); const Value t220218 = get(t220216, NM(30), SITE(138288)); const double t220219 = (num(t220218) / (0.3 * num(get(get(K2_92187, NM(207), SITE(138289)), NM(513), SITE(138290))))); set(t220216, NM(30), Value(t220219), SITE(138291)); t220219; });
}
}
(void)({ const Value t220220[] = {K2_92187, P15_92190, Value(x_92194), Value((h4_92195 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_92193 * 0.7))}; call(G.blinker_3880, undefined, t220220, uint32_t(7)); });
}
} }
return undefined;
}
// icecart 120310
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92309 = c[0]; Value q2_92310 = c[1]; Value T6_92311 = c[2]; 
double u_92312 = (std::sin(num(({ double t220614 = (num(get(K2_92309, NM(507), SITE(138544))) * 0.08); add(Value(t220614), get(q2_92310, NM(532), SITE(138545))); }))) * 9.0); double d_92313 = ((std::cos(num(({ double t220615 = (num(get(K2_92309, NM(507), SITE(138546))) * 0.08); add(Value(t220615), get(q2_92310, NM(532), SITE(138547))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_92314 = ({ const Value t220616 = K2_92309; ({ const Value t220617[] = {add(get(q2_92310, NM(103), SITE(138548)), Value(u_92312)), get(q2_92310, NM(522), SITE(138549))}; invoke(t220616, NM(523), SITE(138550), t220617, uint32_t(2)); }); }); Value P15_92315 = ({ const Value t220618[] = {K2_92309, x_92314, add(({ const Value t220619 = K2_92309; ({ const Value t220620[] = {({ const Value t220621 = get(K2_92309, NM(104), SITE(138551)); ({ const Value t220622[] = {add(get(q2_92310, NM(103), SITE(138552)), Value(u_92312)), get(q2_92310, NM(522), SITE(138553))}; invoke(t220621, NM(81), SITE(138554), t220622, uint32_t(2)); }); }), get(q2_92310, NM(522), SITE(138555))}; invoke(t220619, NM(524), SITE(138556), t220620, uint32_t(2)); }); }), Value(1.0)), get(T6_92311, NM(302), SITE(138557)), get(T6_92311, NM(190), SITE(138558)), Value(d_92313)}; call(G.pen5_3198, undefined, t220618, uint32_t(6)); }); Value f3_92316 = get(T6_92311, NM(204), SITE(138559));
(void)({ const double t220623 = 0.9; set(get(K2_92309, NM(186), SITE(138560)), NM(290), Value(t220623), SITE(138561)); t220623; });
(void)({ const Value t220624 = T6_92311; ({ const Value t220625[] = {x_92314, ({ const Value t220626 = P15_92315; ({ const Value t220627[] = {Value(0.0)}; invoke(t220626, NM(485), SITE(138562), t220627, uint32_t(1)); }); }), Value(2.6)}; invoke(t220624, NM(239), SITE(138563), t220625, uint32_t(3)); }); });
(void)({ const Value t220628 = P15_92315; ({ const Value t220629[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t220630[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_92316, undefined, t220630, uint32_t(1)); })}; invoke(t220628, NM(488), SITE(138564), t220629, uint32_t(5)); }); });
{ double e_92317 = 0.0;
for (; (e_92317 < 3.0); (e_92317 = (e_92317 + 1.0))) {
(void)({ const Value t220632 = P15_92315; ({ const Value t220633[] = {Value(((-2.9) + (e_92317 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t220634[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_92316, undefined, t220634, uint32_t(1)); })}; invoke(t220632, NM(488), SITE(138565), t220633, uint32_t(5)); }); });
} }
(void)({ const Value t220635 = P15_92315; ({ const Value t220636[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t220637[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_92316, undefined, t220637, uint32_t(1)); })}; invoke(t220635, NM(488), SITE(138566), t220636, uint32_t(5)); }); });
(void)({ const Value t220638 = P15_92315; ({ const Value t220639[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t220638, NM(210), SITE(138567), t220639, uint32_t(3)); }); });
for (Walk t220640(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t220640.next();) { Value X_92318 = t220640.now();
(void)({ const Value t220641 = P15_92315; ({ const Value t220642[] = {X_92318, Value(0.36), Value(0.36), ({ const Value t220643[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_92316, undefined, t220643, uint32_t(1)); }), Value(true)}; invoke(t220641, NM(349), SITE(138568), t220642, uint32_t(5)); }); });
}
return undefined;
}
// panes4 122251
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93155 = c[0]; Value P15_93156 = c[1]; Value a2_93157 = c[2]; Value b_93158 = c[3]; Value w_93159 = c[4]; Value h4_93160 = c[5]; Value cols3_93161 = c[6]; Value rows6_93162 = c[7]; Value seed2_93163 = c[8]; Value t222726 = c[9]; if (t222726.undef()) t222726 = Value(object()); Value o_93164 = t222726; 
const Value t222727 = K2_93155; needObject(t222727); Value c2_93165 = get(t222727, NM(186), SITE(139760)); Value L5_93166 = get(t222727, NM(207), SITE(139761)); Value q2_93167 = Value(object()); double ww_93168 = (num(w_93159) / num(cols3_93161)); double hh_93169 = (num(h4_93160) / num(rows6_93162)); double W9_93170 = ({ double t222729 = (ww_93168 * num(({ const Value t222728 = get(o_93164, NM(4), SITE(139762)); truthy(t222728) ? t222728 : Value(0.66); }))); (t222729 * num(get(P15_93156, NM(302), SITE(139763)))); }); double H7_93171 = ({ double t222731 = (hh_93169 * num(({ const Value t222730 = get(o_93164, NM(140), SITE(139764)); truthy(t222730) ? t222730 : Value(0.52); }))); (t222731 * num(get(P15_93156, NM(302), SITE(139765)))); });
if (((W9_93170 < 0.6) || (H7_93171 < 0.5))) {
return undefined;
}
{ double e_93174 = 0.0;
for (; less(Value(e_93174), rows6_93162, 0); (e_93174 = (e_93174 + 1.0))) {
{ double k_93175 = 0.0;
for (; less(Value(k_93175), cols3_93161, 0); (k_93175 = (k_93175 + 1.0))) {
{
Value v_93176 = ({ const Value t222734[] = {seed2_93163, Value(((e_93174 * 31.0) + 7.0)), Value(k_93175)}; call(G.hash_268, undefined, t222734, uint32_t(3)); }); double g_93177 = std::floor((num(v_93176) * 6.0));
(void)({ const Value t222738 = ({ const Value t222736 = q2_93167; const Value t222737 = Value(g_93177); Value t222735 = element(t222736, t222737); if (!truthy(t222735)) { t222735 = Value(array()); put(t222736, t222737, t222735); } t222735; }); ({ const Value t222739[] = {Value((num(({ const Value t222740 = P15_93156; ({ const Value t222741[] = {add(a2_93157, Value((ww_93168 * (k_93175 + 0.5))))}; invoke(t222740, NM(481), SITE(139766), t222741, uint32_t(1)); }); })) - (W9_93170 / 2.0))), ({ const Value t222742 = P15_93156; ({ const Value t222743[] = {add(b_93158, Value((hh_93169 * ({ double t222745 = (e_93174 + 0.5); (t222745 + (num(({ const Value t222744 = get(o_93164, NM(140), SITE(139767)); truthy(t222744) ? t222744 : Value(0.52); })) / 2.0)); }))))}; invoke(t222742, NM(485), SITE(139768), t222743, uint32_t(1)); }); })}; invoke(t222738, NM(2), SITE(139769), t222739, uint32_t(2)); }); });
}
} }
} }
Value dark5_93172 = ({ const Value t222746 = get(o_93164, NM(65), SITE(139770)); truthy(t222746) ? t222746 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_93173 = ({ const Value t222747 = get(o_93164, NM(1771), SITE(139771)); !t222747.none() ? t222747 : Value(0.5); });
for (Keys t222748(q2_93167); t222748.next();) { Value g_93178 = t222748.now();
{
Value on14_93179 = ({ const Value t222749[] = {K2_93155, Value(((num(g_93178) + 0.5) / 6.0)), Value((0.1 + (num(late3_93173) * (0.2 + (0.13 * num(g_93178))))))}; call(G.windows2_3929, undefined, t222749, uint32_t(3)); });
(void)({ const Value t222750 = c2_93165; invoke(t222750, NM(119), SITE(139772), nullptr, uint32_t(0)); });
{ double i_93180 = 0.0;
for (; ({ double t222752 = i_93180; less(Value(t222752), lengthOf(element(q2_93167, g_93178), SITE(139773)), 0); }); (void)(i_93180 = (i_93180 + 2.0))) {
(void)({ const Value t222753 = c2_93165; ({ const Value t222754[] = {({ Value t222755 = element(q2_93167, g_93178); element(t222755, i_93180); }), ({ Value t222756 = element(q2_93167, g_93178); element(t222756, (i_93180 + 1.0)); }), Value(W9_93170), Value(H7_93171)}; invoke(t222753, NM(120), SITE(139774), t222754, uint32_t(4)); }); });
} }
(void)({ const Value t222767 = ({ const Value t222757 = K2_93155; ({ const Value t222758[] = {({ const Value t222759 = K2_93155; ({ const Value t222760[] = {({ const Value t222761 = K2_93155; ({ const Value t222762[] = {({ const Value t222763 = L5_93166; ({ const Value t222764[] = {dark5_93172}; invoke(t222763, NM(193), SITE(139775), t222764, uint32_t(1)); }); }), get(L5_93166, NM(506), SITE(139776)), ({ Value t222766 = ({ const Value t222765 = get(o_93164, NM(544), SITE(139777)); !t222765.none() ? t222765 : Value(0.2); }); add(t222766, Value((0.06 * num(g_93178)))); })}; invoke(t222761, NM(480), SITE(139778), t222762, uint32_t(3)); }); }), ((Jmod(num(g_93178), 3.0) == 1.0) ? G.COOL5_3910 : (looseEqual(g_93178, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3909)), Value((0.92 * num(on14_93179)))}; invoke(t222759, NM(480), SITE(139779), t222760, uint32_t(3)); }); })}; invoke(t222757, NM(479), SITE(139780), t222758, uint32_t(1)); }); }); set(c2_93165, NM(27), t222767, SITE(139781)); t222767; });
(void)({ const Value t222768[] = {Value(function(w15544, "", 0, {c2_93165}, 2))}; call(G.plain2_1077, undefined, t222768, uint32_t(1)); });
}
}
return undefined;
}
// function 122497
Value w15578(const Call& c) { (void)c;     const Value t223138 = listOf(c[0]); Value k_93414 = element(t223138, 0.0); const Value t223139 = listOf(element(t223138, 1.0)); Value a2_93415 = element(t223139, 0.0); Value b_93416 = element(t223139, 1.0); 
return listed({k_93414, Value(function(w15579, "", 3, {a2_93415, b_93416, k_93414}, 2))});
}
// suburb 123729
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93705 = c[0]; Value P15_93706 = c[1]; Value r4_93707 = c[2]; Value i_93708 = c[3]; Value G23_93709 = c[4]; Value X_93710 = c[5]; 
Value u_93711 = ({ const Value t223620[] = {Value(1.0)}; call(r4_93707, undefined, t223620, uint32_t(1)); }); double n3_93712 = ((std::fabs(num(i_93708)) * 4.0) + 7.0);
if (less(u_93711, Value(0.14), 0)) {
(void)({ const Value t223621[] = {K2_93705, P15_93706, Value(0.5), Value((num(G23_93709) - 2.0)), Value(n3_93712), X_93710, Value((3.0 + double(i32((num(({ const Value t223622[] = {Value(2.0)}; call(r4_93707, undefined, t223622, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223621, uint32_t(7)); });
} else {
if (less(u_93711, Value(0.24), 0)) {
{
(void)f3886(K2_93705, P15_93706, 0.4, (num(G23_93709) - 0.8), n3_93712, X_93710);
}
} else {
if (less(u_93711, Value(0.3), 0)) {
{
(void)({ const Value t223623[] = {K2_93705, P15_93706, Value(0.0), Value((num(G23_93709) * 0.6)), Value(n3_93712), X_93710}; call(G.oldshop_4009, undefined, t223623, uint32_t(6)); });
(void)f3848(K2_93705, P15_93706, Value((num(G23_93709) * 0.68)), Value(n3_93712), MISSING);
}
} else {
{
(void)({ const Value t223624[] = {K2_93705, P15_93706, Value(0.4), Value((num(G23_93709) - 0.8)), Value(n3_93712), X_93710}; call(G.villa_4014, undefined, t223624, uint32_t(6)); });
}
}
}
}
return undefined;
}
// lot2 124538
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93821 = c[0]; Value i_93822 = c[1]; Value x02_93823 = c[2]; Value x12_93824 = c[3]; Value z0_93825 = c[4]; Value z1_93826 = c[5]; Value q2_93827 = c[6]; 
const Value t223809 = K2_93821; needObject(t223809); Value c2_93828 = get(t223809, NM(186), SITE(140236)); double n3_93829 = 10.0;
(void)({ const Value t223810 = c2_93828; invoke(t223810, NM(119), SITE(140237), nullptr, uint32_t(0)); });
{ double e_93834 = 0.0;
for (; (e_93834 <= n3_93829); (e_93834 = (e_93834 + 1.0))) {
(void)({ const Value t223812 = c2_93828; const Value t223813 = element(t223812, (truthy(e_93834) ? TX(257) : TX(258))); ({ Arr* t223814 = array(1); spread(t223814, f15664(e_93834, z0_93825, i_93822, x02_93823, x12_93824, n3_93829, K2_93821)); const Value t223814r = call(t223813, t223812, t223814->a, uint32_t(t223814->n)); keep(t223814); t223814r; }); });
} }
{ double e_93835 = n3_93829;
for (; (e_93835 >= 0.0); (e_93835 = (e_93835 - 1.0))) {
(void)({ const Value t223816 = c2_93828; ({ Arr* t223817 = array(1); spread(t223817, f15664(e_93835, z1_93826, i_93822, x02_93823, x12_93824, n3_93829, K2_93821)); const Value t223817r = invoke(t223816, NM(276), SITE(140238), t223817->a, uint32_t(t223817->n)); keep(t223817); t223817r; }); });
} }
(void)({ const Value t223818 = c2_93828; invoke(t223818, NM(277), SITE(140239), nullptr, uint32_t(0)); });
(void)({ const Value t223822 = ({ const Value t223820 = ({ const Value t223819[] = {K2_93821}; call(G.near6_3195, undefined, t223819, uint32_t(1)); }); ({ const Value t223821[] = {q2_93827}; call(t223820, undefined, t223821, uint32_t(1)); }); }); set(c2_93828, NM(27), t223822, SITE(140240)); t223822; });
(void)({ const Value t223823 = c2_93828; invoke(t223823, NM(204), SITE(140241), nullptr, uint32_t(0)); });
return undefined;
}
// fishmarket 125809
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94353 = c[0]; Value i_94354 = c[1]; Value T6_94355 = c[2]; 
Value P15_94356 = ({ const Value t225293[] = {K2_94353, T6_94355}; call(G.at10_4036, undefined, t225293, uint32_t(2)); }); Value f3_94357 = ({ const Value t225294[] = {K2_94353}; call(G.near6_3195, undefined, t225294, uint32_t(1)); }); Value s2_94358 = get(i_94354, NM(516), SITE(141017)); Value t_94359 = ({ const Value t225295[] = {K2_94353}; call(G.hourOf_3917, undefined, t225295, uint32_t(1)); });
(void)({ const Value t225296 = P15_94356; ({ const Value t225297[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t225298[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_94357, undefined, t225298, uint32_t(1)); })}; invoke(t225296, NM(488), SITE(141018), t225297, uint32_t(5)); }); });
(void)({ const Value t225299 = P15_94356; ({ const Value t225300[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t225301 = K2_94353; ({ const Value t225302[] = {({ const Value t225303 = K2_94353; ({ const Value t225304[] = {({ const Value t225305 = get(K2_94353, NM(207), SITE(141019)); ({ const Value t225306[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t225305, NM(193), SITE(141020), t225306, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t225307[] = {K2_94353}; call(G.eve3_3928, undefined, t225307, uint32_t(1)); }))))}; invoke(t225303, NM(480), SITE(141021), t225304, uint32_t(3)); }); })}; invoke(t225301, NM(479), SITE(141022), t225302, uint32_t(1)); }); })}; invoke(t225299, NM(488), SITE(141023), t225300, uint32_t(5)); }); });
(void)({ const Value t225308 = P15_94356; ({ const Value t225309[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t225310[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_94357, undefined, t225310, uint32_t(1)); })}; invoke(t225308, NM(487), SITE(141024), t225309, uint32_t(2)); }); });
(void)({ const Value t225311 = P15_94356; ({ const Value t225312[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t225313[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_94357, undefined, t225313, uint32_t(1)); })}; invoke(t225311, NM(39), SITE(141025), t225312, uint32_t(5)); }); });
{ double e_94360 = 0.0;
for (; (e_94360 < 14.0); (e_94360 = (e_94360 + 1.0))) {
{
double a2_94361 = ((-13.0) + (e_94360 * 1.9));
(void)({ const Value t225315 = P15_94356; ({ const Value t225316[] = {Value(a2_94361), Value(0.0), Value(1.5), Value(0.5), ({ const Value t225317[] = {({ Value t225318 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t225318, double(i32(e_94360) & i32(1.0))); })}; call(f3_94357, undefined, t225317, uint32_t(1)); })}; invoke(t225315, NM(488), SITE(141026), t225316, uint32_t(5)); }); });
(void)({ const Value t225319 = P15_94356; ({ const Value t225320[] = {listed({listed({listed({Value((a2_94361 + 0.2)), Value(0.55)}), listed({Value((a2_94361 + 1.2)), Value(0.6)})})}), ({ const Value t225321[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_94357, undefined, t225321, uint32_t(1)); }), Value(1.6)}; invoke(t225319, NM(210), SITE(141027), t225320, uint32_t(3)); }); });
}
} }
if ((less(t_94359, Value(3.0), 1) && less(t_94359, Value(13.0), 0))) {
(void)({ const Value t225322[] = {K2_94353, get(i_94354, NM(103), SITE(141028)), Value((num(get(i_94354, NM(522), SITE(141029))) - 0.6)), Value(5.0), s2_94358, Value(22.0), made(SHAPE(2221), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4038, undefined, t225322, uint32_t(7)); });
}
(void)({ const Value t225323[] = {K2_94353, add(get(i_94354, NM(103), SITE(141030)), Value(19.0)), Value((num(get(i_94354, NM(522), SITE(141031))) - 2.0)), TX(2530), Value((-1.0)), s2_94358}; call(G.park3_4039, undefined, t225323, uint32_t(6)); });
{ double e_94362 = 0.0;
for (; (e_94362 < 4.0); (e_94362 = (e_94362 + 1.0))) {
(void)G.goes_4040;
} }
(void)({ const Value t225325[] = {K2_94353, P15_94356, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3934, undefined, t225325, uint32_t(9)); });
return undefined;
}
// tetrapods 127224
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95280 = c[0]; Value q2_95281 = c[1]; Value T6_95282 = c[2]; 
if (less(({ const Value t227976 = get(K2_95280, NM(104), SITE(142520)); ({ const Value t227977[] = {get(q2_95281, NM(103), SITE(142521)), Value(92.0)}; invoke(t227976, NM(81), SITE(142522), t227977, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_95283 = ({ const Value t227978[] = {K2_95280, T6_95282}; call(G.at11_4075, undefined, t227978, uint32_t(2)); }); Value f3_95284 = ({ const Value t227979[] = {K2_95280}; call(G.near6_3195, undefined, t227979, uint32_t(1)); });
{ double e_95285 = 0.0;
for (; (e_95285 < 13.0); (e_95285 = (e_95285 + 1.0))) {
(void)({ const Value t227981[] = {P15_95283, Value(((-8.0) + (e_95285 * 1.35))), Value((0.3 + (0.7 * double(i32(e_95285) & i32(1.0))))), ({ const Value t227982[] = {({ const Value t227983[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227984[] = {get(q2_95281, NM(532), SITE(142523)), Value(e_95285)}; call(G.hash_268, undefined, t227984, uint32_t(2)); })}; call(G.rgb9_3923, undefined, t227983, uint32_t(3)); })}; call(f3_95284, undefined, t227982, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4057, undefined, t227981, uint32_t(5)); });
} }
return undefined;
}
// lavender 127356
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95380 = c[0]; Value q2_95381 = c[1]; Value T6_95382 = c[2]; 
(void)({ const Value t228250[] = {K2_95380, q2_95381, T6_95382, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t228255 = ({ const Value t228251[] = {({ const Value t228252[] = {K2_95380}; call(G.dayOf2_3916, undefined, t228252, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t228251, uint32_t(3)); }); (num(t228255) * (1.0 - num(({ const Value t228253[] = {({ const Value t228254[] = {K2_95380}; call(G.dayOf2_3916, undefined, t228254, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t228253, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4096, undefined, t228250, uint32_t(6)); });
return undefined;
}
// lark 127590
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value i_95492 = c[0]; Value T6_95493 = c[1]; 
bool on14_95494 = equal(({ const Value t228535[] = {TX(531), i_95492}; call(G.kindOf2_1242, undefined, t228535, uint32_t(2)); }), TX(532));
if (on14_95494) {
(void)({ const Value t228536 = G.LARK_1215; set(T6_95493, NM(1089), t228536, SITE(142794)); t228536; });
}
return Value(on14_95494);
}
// z 127880
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value X_95593 = c[0]; 
return Value((equal(get(get(X_95593, NM(329), SITE(142933)), NM(256), SITE(142934)), TX(2394)) ? 60.0 : G.FZ_3981));
}
// species 128275
Value w15965(const Call& c) { (void)c;     Value r4_95725 = c[0]; 
return (less(r4_95725, Value(0.3), 0) ? listed({TX(2479), Value(4.0), Value(8.0)}) : (less(r4_95725, Value(0.56), 0) ? listed({TX(2441), Value(6.0), Value(12.0)}) : (less(r4_95725, Value(0.78), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : (less(r4_95725, Value(0.9), 0) ? listed({TX(2390), Value(6.0), Value(11.0)}) : listed({TX(2389), Value(10.0), Value(16.0)})))));
}
// sheetOf 129173
Value w16047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96083 = c[0]; Value h4_96084 = c[1]; 
Value m3_96085 = ({ const Value t229622 = self; Value t229621 = get(t229622, NM(2810), SITE(143477)); if (!truthy(t229621)) { t229621 = construct(global(NM(653), SITE(143479)), nullptr, uint32_t(0)); set(t229622, NM(2810), t229621, SITE(143478)); } t229621; }); Value k_96086 = add(Value((num(w_96083) * 10000.0)), h4_96084);
Value c2_96087 = ({ const Value t229623 = m3_96085; ({ const Value t229624[] = {k_96086}; invoke(t229623, NM(75), SITE(143480), t229624, uint32_t(1)); }); });
if (truthy(c2_96087)) {
{
(void)({ const Value t229625 = m3_96085; ({ const Value t229626[] = {k_96086}; invoke(t229625, NM(115), SITE(143481), t229626, uint32_t(1)); }); });
(void)({ const Value t229627 = m3_96085; ({ const Value t229628[] = {k_96086, c2_96087}; invoke(t229627, NM(76), SITE(143482), t229628, uint32_t(2)); }); });
return c2_96087;
}
}
double sum5_96088 = (num(w_96083) * num(h4_96084));
for (Walk t229629(({ const Value t229630 = m3_96085; invoke(t229630, NM(1419), SITE(143483), nullptr, uint32_t(0)); })); t229629.next();) { Value q2_96089 = t229629.now();
(void)(sum5_96088 = ({ double t229632 = sum5_96088; (t229632 + ({ Value t229631 = get(get(q2_96089, NM(1626), SITE(143484)), NM(29), SITE(143485)); (num(t229631) * num(get(get(q2_96089, NM(1626), SITE(143486)), NM(42), SITE(143487)))); })); }));
}
for (Walk t229633(m3_96085); t229633.next();) { const Value t229634 = listOf(t229633.now()); Value n3_96090 = element(t229634, 0.0); Value q2_96091 = element(t229634, 1.0);
{
if ((sum5_96088 < 8000000.0)) {
break;
}
(void)(sum5_96088 = ({ double t229636 = sum5_96088; (t229636 - ({ Value t229635 = get(get(q2_96091, NM(1626), SITE(143488)), NM(29), SITE(143489)); (num(t229635) * num(get(get(q2_96091, NM(1626), SITE(143490)), NM(42), SITE(143491)))); })); }));
(void)({ Value t229639 = get(q2_96091, NM(1626), SITE(143494)); ({ const double t229638 = ({ const double t229637 = 1.0; set(get(q2_96091, NM(1626), SITE(143492)), NM(42), Value(t229637), SITE(143493)); t229637; }); set(t229639, NM(29), Value(t229638), SITE(143495)); t229638; }); });
(void)({ const Value t229640 = m3_96085; ({ const Value t229641[] = {n3_96090}; invoke(t229640, NM(115), SITE(143496), t229641, uint32_t(1)); }); });
}
}
(void)({ const Value t229642 = m3_96085; ({ const Value t229643[] = {k_96086, (c2_96087 = ({ const Value t229644[] = {w_96083, h4_96084}; call(G.sheet_4180, undefined, t229644, uint32_t(2)); }))}; invoke(t229642, NM(76), SITE(143497), t229643, uint32_t(2)); }); });
return c2_96087;
}
// mixc6 129428
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96181 = c[0]; Value b_96182 = c[1]; Value t_96183 = c[2]; 
return listed({({ const Value t229810[] = {element(a2_96181, 0.0), element(b_96182, 0.0), t_96183}; call(G.mix3_265, undefined, t229810, uint32_t(3)); }), ({ const Value t229811[] = {element(a2_96181, 1.0), element(b_96182, 1.0), t_96183}; call(G.mix3_265, undefined, t229811, uint32_t(3)); }), ({ const Value t229812[] = {element(a2_96181, 2.0), element(b_96182, 2.0), t_96183}; call(G.mix3_265, undefined, t229812, uint32_t(3)); })});
}
// stood 130478
Value w16111(const Call& c) { (void)c;     Value D11_96303 = c[0]; Value drop4_96304 = c[1]; 
return Value(Jmax(num(D11_96303), (24.0 + (3.0 * (num(drop4_96304) - 5.0)))));
}
// function 131194
Value w16143(const Call& c) { (void)c;     const Value t230272 = listOf(c[0]); Value x_96538 = element(t230272, 0.0); Value o_96539 = element(t230272, 1.0); 
return listed({Value((-num(x_96538))), o_96539});
}
// function 131483
Value w16188(const Call& c) { (void)c;   const Value mid6_96805 = c.fn->held_()[0]; const Value i_96804 = c.fn->held_()[1]; const Value front7_96806 = c.fn->held_()[2];  Value q2_96808 = c[0]; 
return made(SHAPE(2248), {Value(({ double t230670 = (num(mid6_96805) - num(get(i_96804, NM(103), SITE(144127)))); (t230670 - num(get(q2_96808, NM(103), SITE(144128)))); })), Value((num(get(q2_96808, NM(171), SITE(144129))) - num(front7_96806))), get(q2_96808, NM(8), SITE(144130)), get(q2_96808, NM(4), SITE(144131)), get(q2_96808, NM(140), SITE(144132)), get(q2_96808, NM(186), SITE(144133)), get(q2_96808, NM(522), SITE(144134)), get(q2_96808, NM(494), SITE(144135))});
}
// gable 133002
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97285 = c[0]; Value X1_97286 = c[1]; Value d0_97287 = c[2]; Value d1_97288 = c[3]; Value y02_97289 = c[4]; Value y12_97290 = c[5]; Value up6_97291 = c[6]; Value c2_97292 = c[7]; Value roof6_97293 = c[8]; Value t231263 = c[9]; if (t231263.undef()) t231263 = Value(0.4); Value over25_97294 = t231263; 
double m3_97295 = (num(add(d0_97287, d1_97288)) / 2.0);
(void)({ const Value t231264 = self; ({ const Value t231265[] = {X0_97285, X1_97286, d0_97287, d1_97288, y02_97289, y12_97290, c2_97292}; invoke(t231264, NM(488), SITE(144529), t231265, uint32_t(7)); }); });
for (Walk t231266(listed({X0_97285, X1_97286})); t231266.next();) { Value X_97296 = t231266.now();
(void)({ const Value t231267 = self; ({ const Value t231268[] = {listed({listed({X_97296, y12_97290, d0_97287}), listed({X_97296, y12_97290, d1_97288}), listed({X_97296, add(y12_97290, up6_97291), Value(m3_97295)}), listed({X_97296, add(y12_97290, up6_97291), Value(m3_97295)})}), ({ const Value t231269[] = {c2_97292, Value(0.74)}; call(G.dim10_4391, undefined, t231269, uint32_t(2)); })}; invoke(t231267, NM(169), SITE(144530), t231268, uint32_t(2)); }); });
}
(void)({ const Value t231270 = self; ({ const Value t231271[] = {Value((num(X0_97285) - num(over25_97294))), add(X1_97286, over25_97294), Value((num(d0_97287) - num(over25_97294))), Value(m3_97295), Value((num(y12_97290) - ({ double t231272 = (num(over25_97294) * num(up6_97291)); (t231272 / (m3_97295 - num(d0_97287))); }))), add(y12_97290, up6_97291), roof6_97293}; invoke(t231270, NM(675), SITE(144531), t231271, uint32_t(7)); }); });
(void)({ const Value t231273 = self; ({ const Value t231274[] = {Value((num(X0_97285) - num(over25_97294))), add(X1_97286, over25_97294), add(d1_97288, over25_97294), Value(m3_97295), Value((num(y12_97290) - ({ double t231275 = (num(over25_97294) * num(up6_97291)); (t231275 / (m3_97295 - num(d0_97287))); }))), add(y12_97290, up6_97291), ({ const Value t231276[] = {roof6_97293, Value(0.8)}; call(G.dim10_4391, undefined, t231276, uint32_t(2)); })}; invoke(t231273, NM(675), SITE(144532), t231274, uint32_t(7)); }); });
return undefined;
}
// flag 133186
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97425 = c[0]; Value d_97426 = c[1]; Value h4_97427 = c[2]; Value c2_97428 = c[3]; Value t231584 = c[4]; if (t231584.undef()) t231584 = c2_97428; Value c22_97429 = t231584; 
(void)({ const Value t231585 = self; ({ const Value t231586[] = {X_97425, d_97426}; invoke(t231585, NM(81), SITE(144702), t231586, uint32_t(2)); }); });
(void)({ const Value t231587 = self; ({ const Value t231588[] = {X_97425, d_97426, Value(0.0), h4_97427, Value(0.07), get(G.C2_4392, NM(1848), SITE(144703))}; invoke(t231587, NM(700), SITE(144704), t231588, uint32_t(6)); }); });
{ double i_97430 = 0.0;
for (; (i_97430 < 3.0); (i_97430 = (i_97430 + 1.0))) {
(void)({ const Value t231590 = self; ({ const Value t231591[] = {listed({listed({add(X_97425, Value((i_97430 * 0.55))), Value(({ double t231592 = (num(h4_97427) - 1.0); (t231592 + (0.06 * double(i32(i_97430) & i32(1.0)))); })), d_97426}), listed({add(X_97425, Value(((i_97430 + 1.0) * 0.55))), Value(({ double t231593 = (num(h4_97427) - 1.0); (t231593 + (0.06 * double(i32((i_97430 + 1.0)) & i32(1.0)))); })), d_97426}), listed({add(X_97425, Value(((i_97430 + 1.0) * 0.55))), Value(({ double t231594 = (num(h4_97427) - 0.05); (t231594 + (0.06 * double(i32((i_97430 + 1.0)) & i32(1.0)))); })), d_97426}), listed({add(X_97425, Value((i_97430 * 0.55))), Value(({ double t231595 = (num(h4_97427) - 0.05); (t231595 + (0.06 * double(i32(i_97430) & i32(1.0)))); })), d_97426})}), ({ const Value t231596[] = {((i_97430 == 1.0) ? c22_97429 : c2_97428), Value((1.0 - (0.06 * i_97430)))}; call(G.dim10_4391, undefined, t231596, uint32_t(2)); })}; invoke(t231590, NM(169), SITE(144705), t231591, uint32_t(2)); }); });
} }
return undefined;
}
// bags 133787
Value w16358(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value a2_97854 = c.fn->held_()[1]; const Value b_97855 = c.fn->held_()[2]; const Value g_97856 = c.fn->held_()[3]; const Value S44_97859 = c.fn->held_()[4];  Value A3_97925 = c[0]; Value B14_97926 = c[1]; 
return f16347(A3_97925, B14_97926, 0.66, Value(function(w16359, "", 3, {K2_97853}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// P15 133897
Value f16376(double u_98016, double v_98017, double z_98018, Value e_98012, Value D11_98007) { Globals& G = *now_; 
return (truthy(e_98012) ? listed({Value(((num(get(G.TOWER3_4411, NM(481), SITE(145187))) - 0.02) - z_98018)), add(get(G.TOWER3_4411, NM(8), SITE(145188)), Value(v_98017)), Value((num(add(D11_98007, get(G.TOWER3_4411, NM(638), SITE(145189)))) - u_98016))}) : listed({add(({ Value t232735 = get(G.TOWER3_4411, NM(481), SITE(145190)); add(t232735, get(G.TOWER3_4411, NM(220), SITE(145191))); }), Value(u_98016)), add(get(G.TOWER3_4411, NM(8), SITE(145192)), Value(v_98017)), Value(((num(D11_98007) - 0.02) - z_98018))}));
}
// build 134668
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98271 = c[0]; Value X_98272 = c[1]; Value near14_98273 = c[2]; Value s2_98274 = c[3]; 
Value n3_98275 = get(K2_98271, NM(126), SITE(145796)); Value shell5_98276 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near14_98273, Value(0.3), 1)) {
{
(void)({ const Value t233856 = K2_98271; ({ const Value t233857[] = {add(X_98272, Value(12.0)), Value(3.0)}; invoke(t233856, NM(81), SITE(145797), t233857, uint32_t(2)); }); });
(void)({ const Value t233858 = K2_98271; ({ const Value t233859[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_98276}; invoke(t233858, NM(488), SITE(145798), t233859, uint32_t(7)); }); });
(void)({ const Value t233860 = K2_98271; ({ const Value t233861[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t233860, NM(568), SITE(145799), t233861, uint32_t(6)); }); });
(void)({ const Value t233862 = K2_98271; ({ const Value t233863[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t233862, NM(568), SITE(145800), t233863, uint32_t(6)); }); });
(void)({ const Value t233864 = K2_98271; ({ const Value t233865[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4392, NM(586), SITE(145801)), Value(2.0)}; invoke(t233864, NM(568), SITE(145802), t233865, uint32_t(7)); }); });
(void)({ const Value t233866 = K2_98271; ({ const Value t233867[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233868[] = {shell5_98276, Value(1.05)}; call(G.dim10_4391, undefined, t233868, uint32_t(2)); })}; invoke(t233866, NM(675), SITE(145803), t233867, uint32_t(7)); }); });
(void)({ const Value t233869 = K2_98271; ({ const Value t233870[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233871[] = {shell5_98276, Value(0.82)}; call(G.dim10_4391, undefined, t233871, uint32_t(2)); })}; invoke(t233869, NM(675), SITE(145804), t233870, uint32_t(7)); }); });
(void)({ const Value t233872 = K2_98271; ({ const Value t233873[] = {Value((num(X_98272) - 4.0)), add(X_98272, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_98276}; invoke(t233872, NM(568), SITE(145805), t233873, uint32_t(6)); }); });
(void)({ const Value t233874 = near14_98273; set(K2_98271, NM(280), t233874, SITE(145806)); t233874; });
{ double r4_98277 = 0.0;
for (; (r4_98277 < 2.0); (r4_98277 = (r4_98277 + 1.0))) {
(void)({ const Value t233876 = K2_98271; ({ const Value t233877[] = {Value((num(X_98272) - 3.6)), add(X_98272, Value(29.6)), Value((5.6 - (r4_98277 * 1.4))), Value((1.75 - (r4_98277 * 0.45)))}; invoke(t233876, NM(3411), SITE(145807), t233877, uint32_t(4)); }); });
} }
(void)({ const double t233878 = 1.0; set(K2_98271, NM(280), Value(t233878), SITE(145808)); t233878; });
{ double i_98278 = 0.0;
for (; (i_98278 < 9.0); (i_98278 = (i_98278 + 1.0))) {
{
double a2_98279 = ({ double t233880 = (num(X_98272) - 4.0); (t233880 + (i_98278 * 4.25)); });
(void)({ const Value t233881 = K2_98271; ({ const Value t233882[] = {Value((a2_98279 - 0.1)), Value((a2_98279 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_98276}; invoke(t233881, NM(488), SITE(145809), t233882, uint32_t(7)); }); });
}
} }
(void)({ const Value t233883 = get(K2_98271, NM(197), SITE(145810)); ({ const Value t233884[] = {made(SHAPE(2253), {add(X_98272, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t233883, NM(2), SITE(145811), t233884, uint32_t(1)); }); });
}
} else {
if (({ double t233885 = Jmod((Jmod(num(n3_98275), 4.0) + 4.0), 4.0); (t233885 == (less(s2_98274, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t233886 = K2_98271; ({ const Value t233887[] = {add(X_98272, Value(8.0)), Value(14.0)}; invoke(t233886, NM(81), SITE(145812), t233887, uint32_t(2)); }); });
(void)({ const Value t233888 = K2_98271; ({ const Value t233889[] = {add(X_98272, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_98276}; invoke(t233888, NM(700), SITE(145813), t233889, uint32_t(6)); }); });
{ double i_98280 = 0.0;
for (; (i_98280 < 6.0); (i_98280 = (i_98280 + 1.0))) {
{
double t_98281 = (((i_98280 / 6.0) * M_PI) * 2.0); double u_98282 = (t_98281 + (M_PI / 3.0));
(void)({ const Value t233891 = K2_98271; ({ const Value t233892[] = {listed({listed({add(add(X_98272, Value(8.0)), Value((3.0 * std::cos(t_98281)))), Value((5.0 + (3.0 * std::sin(t_98281)))), Value((13.0 - 0.4))}), listed({add(add(X_98272, Value(8.0)), Value((3.0 * std::cos(u_98282)))), Value((5.0 + (3.0 * std::sin(u_98282)))), Value((13.0 - 0.4))}), listed({add(X_98272, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_98272, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t233893[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_98280)))}; call(G.dim10_4391, undefined, t233893, uint32_t(2)); })}; invoke(t233891, NM(169), SITE(145814), t233892, uint32_t(2)); }); });
}
} }
(void)({ const Value t233894 = K2_98271; ({ const Value t233895[] = {add(X_98272, Value(8.0)), Value(5.0), Value(13.8), add(X_98272, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4392, NM(1848), SITE(145815))}; invoke(t233894, NM(146), SITE(145816), t233895, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_98275), 4.0) == 2.0)) {
{
{ double i_98283 = 0.0;
for (; (i_98283 < 3.0); (i_98283 = (i_98283 + 1.0))) {
{
(void)({ const Value t233897 = K2_98271; ({ const Value t233898[] = {({ Value t233899 = add(X_98272, Value(4.0)); add(t233899, Value((i_98283 * 7.0))); }), Value(13.0)}; invoke(t233897, NM(81), SITE(145817), t233898, uint32_t(2)); }); });
(void)({ const Value t233900 = K2_98271; ({ const Value t233901[] = {({ Value t233902 = add(X_98272, Value(4.0)); add(t233902, Value((i_98283 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4392, NM(1848), SITE(145818))}; invoke(t233900, NM(700), SITE(145819), t233901, uint32_t(6)); }); });
(void)({ const Value t233903 = K2_98271; ({ const Value t233904[] = {({ Value t233905 = add(X_98272, Value(1.2)); add(t233905, Value((i_98283 * 7.0))); }), ({ Value t233906 = add(X_98272, Value(6.8)); add(t233906, Value((i_98283 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233903, NM(675), SITE(145820), t233904, uint32_t(7)); }); });
{ double j_98284 = 1.0;
for (; (j_98284 < 4.0); (j_98284 = (j_98284 + 1.0))) {
(void)({ const Value t233908 = K2_98271; ({ const Value t233909[] = {({ Value t233911 = ({ Value t233910 = add(X_98272, Value(1.2)); add(t233910, Value((i_98283 * 7.0))); }); add(t233911, Value((j_98284 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233913 = ({ Value t233912 = add(X_98272, Value(1.24)); add(t233912, Value((i_98283 * 7.0))); }); add(t233913, Value((j_98284 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233908, NM(146), SITE(145821), t233909, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_98275), 2.0) == 0.0)) {
(void)({ const Value t233914 = K2_98271; ({ const Value t233915[] = {Value((num(X_98272) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1035), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233914, NM(720), SITE(145822), t233915, uint32_t(4)); }); });
}
return undefined;
}
// function 136518
Value w16584(const Call& c) { (void)c;     Value p_99053 = c[0]; Value q2_99054 = c[1]; 
return Value((num(p_99053) - num(q2_99054)));
}
// V5 136526
Value f16586(Value o_99069, Value y03_99070, double T6_99071, double u_99072, Value h4_98974, double into2_99066, Value F6_98979, Value s2_99044, Value pt_98980) { Globals& G = *now_; 
Value y_99073 = ({ const Value t235317[] = {y03_99070, Value(T6_99071), Value(u_99072)}; call(G.mix3_265, undefined, t235317, uint32_t(3)); }); double e_99074 = (({ double t235321 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t235318[] = {get(h4_98974, NM(516), SITE(146721)), Value(76.0), Value(((num(o_99069) / 11.0) + 50.0)), Value(((num(y_99073) / 9.0) + ((into2_99066 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t235318, uint32_t(4)); }))))) * 5.0); (t235321 * num(({ const Value t235319[] = {Value(({ Value t235320 = add(o_99069, Value(2.3)); Jhypot(num(t235320), (num(y_99073) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t235319, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_99072) * 5.0))); Value g2_99075 = ({ const Value t235322[] = {add(s2_99044, Value((into2_99066 * e_99074)))}; call(F6_98979, undefined, t235322, uint32_t(1)); });
return listed({({ const Value t235323[] = {g2_99075, o_99069, y_99073}; call(pt_98980, undefined, t235323, uint32_t(3)); }), listed({add(o_99069, Value(e_99074)), y_99073}), Value(e_99074)});
}
// u 136616
double f16607(Value v_99186, double x_99184, Value e_99183) { 
return (x_99184 + (({ Value t235421 = add(v_99186, Value(6.0)); (num(t235421) * num(get(e_99183, NM(1013), SITE(146780)))); }) / 12.0));
}
// lum 137416
Value w16783(const Call& c) { (void)c;     Value c2_100091 = c[0]; 
return Value((truthy(c2_100091) ? ({ double t236634 = ({ double t236633 = (num(element(c2_100091, 0.0)) * 0.3); (t236633 + (num(element(c2_100091, 1.0)) * 0.59)); }); (t236634 + (num(element(c2_100091, 2.0)) * 0.11)); }) : 128.0));
}
// BACK 138804
Value w16827(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4618);
}
// helper 138818
Value w16841(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8174;
}
// mark 139286
Value w16878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100346 = c[0]; Value x_100347 = c[1]; Value dark5_100348 = c[2]; Value kind3_100349 = c[3]; 
Value M7_100350 = get(self, NM(1424), SITE(148101)); Value A3_100351 = get(self, NM(1510), SITE(148102)); Value z_100352 = get(self, NM(522), SITE(148103)); bool on14_100353 = (less(n3_100346, Value(0.0), 3) && ({ Value t237089 = element(M7_100350, ((num(n3_100346) * 4.0) + 3.0)); equal(t237089, add(kind3_100349, Value(1.0))); })); bool k_100354 = (std::fabs((num(z_100352) - num(element(A3_100351, ((num(n3_100346) * 2.0) + 1.0))))) < 0.8);
if (((((on14_100353 && (std::fabs((num(element(M7_100350, ((num(n3_100346) * 4.0) + 2.0))) - num(dark5_100348))) < 0.12)) && less(x_100347, Value((num(element(M7_100350, ((num(n3_100346) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_100347) - num(element(M7_100350, ((num(n3_100346) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_100352) - num(element(A3_100351, (num(n3_100346) * 2.0))))) < 0.12))) {
{
if (less(x_100347, element(M7_100350, ((num(n3_100346) * 4.0) + 1.0)), 1)) {
(void)({ const Value t237090 = z_100352; put(A3_100351, Value(((num(n3_100346) * 2.0) + 1.0)), t237090); t237090; });
}
(void)({ double t237092 = ((num(n3_100346) * 4.0) + 1.0); ({ const double t237091 = Jmax(num(element(M7_100350, ((num(n3_100346) * 4.0) + 1.0))), num(x_100347)); put(M7_100350, Value(t237092), Value(t237091)); t237091; }); });
return n3_100346;
}
}
bool go4_100355 = ((on14_100353 && k_100354) && ((num(x_100347) - num(element(M7_100350, ((num(n3_100346) * 4.0) + 1.0)))) < 6.0)); Value from4_100356 = (go4_100355 ? element(M7_100350, ((num(n3_100346) * 4.0) + 1.0)) : Value((num(x_100347) - 0.12))); Value was_100357 = (go4_100355 ? element(A3_100351, ((num(n3_100346) * 2.0) + 1.0)) : z_100352);
(void)(n3_100346 = get(self, NM(1), SITE(148104)));
(void)({ const double t237094 = ({ Value t237093 = add(get(self, NM(1), SITE(148105)), Value(1.0)); Jmod(num(t237093), G.NM3_4583); }); set(self, NM(1), Value(t237094), SITE(148106)); t237094; });
(void)({ const Value t237095 = from4_100356; put(M7_100350, Value((num(n3_100346) * 4.0)), t237095); t237095; });
(void)({ const Value t237096 = x_100347; put(M7_100350, Value(((num(n3_100346) * 4.0) + 1.0)), t237096); t237096; });
(void)({ const Value t237097 = dark5_100348; put(M7_100350, Value(((num(n3_100346) * 4.0) + 2.0)), t237097); t237097; });
(void)({ double t237099 = ((num(n3_100346) * 4.0) + 3.0); ({ const Value t237098 = add(kind3_100349, Value(1.0)); put(M7_100350, Value(t237099), t237098); t237098; }); });
(void)({ const Value t237100 = was_100357; put(A3_100351, Value((num(n3_100346) * 2.0)), t237100); t237100; });
(void)({ const Value t237101 = z_100352; put(A3_100351, Value(((num(n3_100346) * 2.0) + 1.0)), t237101); t237101; });
return n3_100346;
}
// F6 141777
Value f17018(Value c2_101081, double l_101082, double r__101083, double e_101084, double k_101076, double i_101073, Value n3_101074) { 
return made(SHAPE(655), {({ const Value t238792 = c2_101081; ({ const Value t238793[] = {Value(function(w17019, "", 1, {Value(k_101076)}, 2))}; invoke(t238792, NM(16), SITE(149351), t238793, uint32_t(1)); }); }), Value(0.8), Value(l_101082), Value(r__101083), Value(((num(add(Value((((i_101073 + 90000.0) * 64.0) + 40.0)), n3_101074)) * 2.0) + e_101084))});
}
// function 142074
Value w17072(const Call& c) { (void)c;     Value v_101360 = c[0]; Value i2_101361 = c[1]; 
return add(v_101360, Value((num(i2_101361) * 7.0)));
}
// blown 142199
Value w17109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101448 = c[0]; 
if (truthy(get(self, NM(548), SITE(150156)))) {
return undefined;
}
Value N8_101449 = construct(global(NM(653), SITE(150157)), nullptr, uint32_t(0));
for (Walk t239578(({ const Value t239579 = get(get(get(self, NM(268), SITE(150158)), NM(475), SITE(150159)), NM(16), SITE(150160)); invoke(t239579, NM(1419), SITE(150161), nullptr, uint32_t(0)); })); t239578.next();) { Value q2_101451 = t239578.now();
(void)({ const Value t239580 = N8_101449; ({ const Value t239581[] = {get(q2_101451, NM(126), SITE(150162)), ({ const Value t239585 = ({ Value t239582 = G.SWINGS_4719; element(t239582, get(q2_101451, NM(91), SITE(150163))); }); !t239585.none() ? t239585 : Value((less(({ const Value t239583 = get(self, NM(268), SITE(150164)); ({ const Value t239584[] = {get(q2_101451, NM(91), SITE(150165))}; invoke(t239583, NM(3398), SITE(150166), t239584, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t239580, NM(76), SITE(150167), t239581, uint32_t(2)); }); });
}
Value B14_101450 = construct(global(NM(653), SITE(150168)), nullptr, uint32_t(0));
for (Walk t239586(({ const Value t239587 = get(get(get(self, NM(268), SITE(150169)), NM(475), SITE(150170)), NM(16), SITE(150171)); invoke(t239587, NM(1419), SITE(150172), nullptr, uint32_t(0)); })); t239586.next();) { Value q2_101452 = t239586.now();
{
Value b_101453 = ({ const Value t239588 = get(self, NM(268), SITE(150173)); ({ const Value t239589[] = {get(q2_101452, NM(91), SITE(150174))}; invoke(t239588, NM(3509), SITE(150175), t239589, uint32_t(1)); }); });
if (truthy(b_101453)) {
(void)({ const Value t239590 = B14_101450; ({ const Value t239591[] = {get(q2_101452, NM(126), SITE(150176)), b_101453}; invoke(t239590, NM(76), SITE(150177), t239591, uint32_t(2)); }); });
}
}
}
for (Walk t239592(all6_101448); t239592.next();) { const Value t239593 = listOf(t239592.now()); Value v_101454 = element(t239593, 1.0);
{ double i_101455 = 0.0;
for (; ({ double t239595 = (i_101455 + 29.0); less(Value(t239595), lengthOf(v_101454, SITE(150178)), 0); }); (void)(i_101455 = (i_101455 + 30.0))) {
{
double u_101456 = Jmod(num(element(v_101454, (i_101455 + 3.0))), 2.0); Value kind3_101457 = ({ const Value t239598 = ({ const Value t239596 = N8_101449; ({ const Value t239597[] = {Value((std::floor((u_101456 * 8.0)) + (8.0 * std::floor((num(element(v_101454, (i_101455 + 4.0))) * 8.0)))))}; invoke(t239596, NM(75), SITE(150179), t239597, uint32_t(1)); }); }); !t239598.none() ? t239598 : Value((-1.0)); });
if ((less(kind3_101457, Value(0.0), 0) || less(element(v_101454, (i_101455 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101458 = ({ Value t239599 = element(v_101454, (i_101455 + 11.0)); (num(t239599) - num(element(v_101454, (i_101455 + 1.0)))); }); Value size2_101459 = ({ const Value t239600[] = {Value(Jround((std::log((Jmax(1.0, W9_101458) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t239600, uint32_t(3)); }); double code_101460 = ({ double t239603 = ({ double t239602 = (({ Value t239601 = element(v_101454, (i_101455 + 3.0)); less(t239601, element(v_101454, (i_101455 + 8.0)), 1); }) ? 1.0 : 0.0); (t239602 + (2.0 * num(kind3_101457))); }); (t239603 + (8.0 * num(size2_101459))); }); double dice6_101461 = (4.0 * double(i32((num(({ const Value t239604[] = {get(get(self, NM(4), SITE(150180)), NM(516), SITE(150181)), Value(91.0), Value(Jround((num(({ Value t239605 = element(v_101454, i_101455); add(t239605, element(v_101454, (i_101455 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t239606 = element(v_101454, (i_101455 + 2.0)); add(t239606, element(v_101454, (i_101455 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t239604, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101462 = ({ const Value t239607 = B14_101450; ({ const Value t239608[] = {Value((std::floor((u_101456 * 8.0)) + (8.0 * std::floor((num(element(v_101454, (i_101455 + 4.0))) * 8.0)))))}; invoke(t239607, NM(75), SITE(150182), t239608, uint32_t(1)); }); });
if (truthy(box11_101462)) {
(void)({ double t239609 = i_101455; Value t239610 = ((equal(kind3_101457, Value(2.0)) || less(element(box11_101462, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101462, 0.0), Value(0.07))); f5004(v_101454, t239609, t239610, (equal(kind3_101457, Value(2.0)) ? Value(1.0) : add(element(box11_101462, 1.0), Value(0.065)))); });
}
{ double e_101463 = i_101455;
for (; ({ double t239612 = e_101463; (t239612 < (i_101455 + 30.0)); }); (void)(e_101463 = (e_101463 + 5.0))) {
{
(void)({ const Value t239613 = v_101454; const Value t239614 = Value((e_101463 + 3.0)); const Value t239615 = element(t239613, t239614); const Value t239616 = add(t239615, Value(dice6_101461)); put(t239613, t239614, t239616); t239616; });
(void)({ const Value t239617 = v_101454; const Value t239618 = Value((e_101463 + 4.0)); const Value t239619 = element(t239617, t239618); const Value t239620 = add(t239619, Value((2.0 * code_101460))); put(t239617, t239618, t239620); t239620; });
}
} }
}
} }
}
return undefined;
}
// signSpot 142315
Value w17120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101515 = c[0]; Value p_101516 = c[1]; Value x02_101517 = c[2]; Value off3_101518 = c[3]; Value out10_101519 = c[4]; 
Value st6_101520 = ({ const bool t239759 = ({ Value t239756 = get(p_101516, NM(774), SITE(150307)); less(t239756, add(get(p_101516, NM(770), SITE(150308)), Value(0.3)), 1); }); !t239759 ? Value(t239759) : ({ const Value t239757 = get(out10_101519, NM(100), SITE(150309)); ({ const Value t239758[] = {Value(function(w17121, "", 1, {X_101515}, 2))}; invoke(t239757, NM(208), SITE(150310), t239758, uint32_t(1)); }); }); }); Value a2_101521 = add(get(p_101516, NM(770), SITE(150311)), Value(0.85)); double b_101522 = (truthy(st6_101520) ? ((({ Value t239761 = ({ const Value t239760[] = {Value((num(X_101515) - num(get(st6_101520, NM(103), SITE(150312)))))}; call(G.slip_1428, undefined, t239760, uint32_t(1)); }); (num(t239761) * num(get(G.YARD_1743, NM(811), SITE(150313)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t239762 = st6_101520; !truthy(t239762) ? t239762 : Value(less(Value(b_101522), a2_101521, 1)); })) ? Jmax(num(a2_101521), Jmin(b_101522, (5.1 + Jmax(0.0, ((-num(x02_101517)) - 0.8))))) : (num(add(get(p_101516, NM(774), SITE(150314)), off3_101518)) - num(x02_101517))));
}
// yard 142319
Value w17122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101524 = c[0]; Value s2_101525 = c[1]; Value e_101526 = c[2]; 
return Value(({ double t239767 = Jmax(0.0, (num(({ const Value t239765[] = {i_101524, s2_101525}; call(G.tar4_4463, undefined, t239765, uint32_t(2)); })) - num(e_101526))); (t239767 * (1.0 - num(({ const Value t239766[] = {Value(std::fabs((num(s2_101525) - num(get(i_101524, NM(103), SITE(150320)))))), add(get(G.STOP_1423, NM(123), SITE(150321)), Value(26.0)), add(get(G.STOP_1423, NM(123), SITE(150322)), Value(38.0))}; call(G.ease_267, undefined, t239766, uint32_t(3)); })))); }));
}
// drape 143179
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102329 = c[0]; Value out10_102330 = c[1]; Value p_102331 = c[2]; Value ground9_102332 = c[3]; Value flip4_102333 = c[4]; 
Value c2_102334 = get(i_102329, NM(778), SITE(152097)); Value q2_102335 = get(i_102329, NM(779), SITE(152098)); Value w_102336 = get(self, NM(4), SITE(152099)); Value n3_102337 = ({ const Value t241487[] = {Value(std::ceil(({ double t241489 = ({ Value t241488 = get(c2_102334, NM(322), SITE(152100)); (num(t241488) - num(get(c2_102334, NM(321), SITE(152101)))); }); (t241489 / (truthy(get(i_102329, NM(212), SITE(152102))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t241487, uint32_t(3)); }); Value r0_102338 = ({ const Value t241490[] = {p_102331, get(i_102329, NM(651), SITE(152103))}; call(G.square_4173, undefined, t241490, uint32_t(2)); }); Value l0_102339 = ({ const Value t241491[] = {p_102331, get(i_102329, NM(651), SITE(152104))}; call(G.bow2_4175, undefined, t241491, uint32_t(2)); }); Value V5_102340 = Value(array()); Value at19_102341 = Value(function(w17248, "at19", 1, {n3_102337, c2_102334, r0_102338, l0_102339, q2_102335, flip4_102333, out10_102330, i_102329, ground9_102332, w_102336, self}, 2));
Value a2_102342 = ({ const Value t241492[] = {Value(0.0)}; call(at19_102341, undefined, t241492, uint32_t(1)); });
Value first4_102343 = a2_102342;
{ double e_102350 = 1.0;
for (; less(Value(e_102350), n3_102337, 2); (e_102350 = (e_102350 + 1.0))) {
{
Value b_102351 = ({ const Value t241494[] = {Value(e_102350)}; call(at19_102341, undefined, t241494, uint32_t(1)); });
(void)({ const Value t241495 = V5_102340; ({ const Value t241496[] = {element(a2_102342, 0.0), ({ Value t241497 = element(a2_102342, 1.0); add(t241497, get(c2_102334, NM(368), SITE(152105))); }), element(a2_102342, 2.0), element(a2_102342, 3.0), Value(1.0), element(b_102351, 0.0), ({ Value t241498 = element(b_102351, 1.0); add(t241498, get(c2_102334, NM(368), SITE(152106))); }), element(b_102351, 2.0), element(b_102351, 3.0), Value(1.0), element(b_102351, 0.0), ({ Value t241499 = element(b_102351, 1.0); add(t241499, get(c2_102334, NM(369), SITE(152107))); }), element(b_102351, 2.0), element(b_102351, 3.0), Value(0.0), element(a2_102342, 0.0), ({ Value t241500 = element(a2_102342, 1.0); add(t241500, get(c2_102334, NM(368), SITE(152108))); }), element(a2_102342, 2.0), element(a2_102342, 3.0), Value(1.0), element(b_102351, 0.0), ({ Value t241501 = element(b_102351, 1.0); add(t241501, get(c2_102334, NM(369), SITE(152109))); }), element(b_102351, 2.0), element(b_102351, 3.0), Value(0.0), element(a2_102342, 0.0), ({ Value t241502 = element(a2_102342, 1.0); add(t241502, get(c2_102334, NM(369), SITE(152110))); }), element(a2_102342, 2.0), element(a2_102342, 3.0), Value(0.0)}; invoke(t241495, NM(2), SITE(152111), t241496, uint32_t(30)); }); });
(void)(a2_102342 = b_102351);
}
} }
(void)({ const Value t241503 = self; ({ const Value t241504[] = {i_102329, out10_102330, p_102331, get(i_102329, NM(651), SITE(152112)), get(i_102329, NM(191), SITE(152113)), listed({element(first4_102343, 0.0), element(first4_102343, 2.0)}), listed({element(a2_102342, 0.0), element(a2_102342, 2.0)}), Value(0.0), Value((truthy(flip4_102333) ? 1.0 : 0.0)), Value((truthy(flip4_102333) ? 0.0 : 1.0))}; invoke(t241503, NM(3527), SITE(152114), t241504, uint32_t(10)); }); });
(void)({ const Value t241508 = ({ const Value t241505 = get(self, NM(537), SITE(152115)); ({ const Value t241506[] = {TX(2618), ({ const Value t241507[] = {V5_102340}; construct(global(NM(205), SITE(152116)), t241507, uint32_t(1)); })}; invoke(t241505, NM(1890), SITE(152117), t241506, uint32_t(2)); }); }); set(i_102329, NM(302), t241508, SITE(152118)); t241508; });
return undefined;
}
// herd 143729
Value w17308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102763 = c[0]; 
bool first4_102764 = !truthy(get(self, NM(3539), SITE(153006))); Value F6_102765 = ({ const Value t242373 = self; Value t242372 = get(t242373, NM(3539), SITE(153007)); if (!truthy(t242372)) { t242372 = construct(global(NM(653), SITE(153009)), nullptr, uint32_t(0)); set(t242373, NM(3539), t242372, SITE(153008)); } t242372; });
for (Walk t242374(({ const Value t242375 = F6_102765; invoke(t242375, NM(1419), SITE(153010), nullptr, uint32_t(0)); })); t242374.next();) { Value e_102767 = t242374.now();
(void)({ const double t242376 = 0.0; set(e_102767, NM(220), Value(t242376), SITE(153011)); t242376; });
}
(void)({ const Value t242377 = get(q2_102763, NM(1377), SITE(153012)); set(self, NM(1377), t242377, SITE(153013)); t242377; });
double S44_102766 = (truthy(get(q2_102763, NM(460), SITE(153015))) ? 1.0 : (truthy(get(self, NM(1300), SITE(153014))) ? 12.0 : 24.0));
(void)({ const Value t242378 = get(q2_102763, NM(3181), SITE(153016)); ({ const Value t242379[] = {Value(function(w17309, "", 2, {F6_102765, q2_102763, Value(first4_102764), Value(S44_102766), self}, 2))}; invoke(t242378, NM(21), SITE(153017), t242379, uint32_t(1)); }); });
for (Walk t242380(({ const Value t242381 = F6_102765; invoke(t242381, NM(1419), SITE(153018), nullptr, uint32_t(0)); })); t242380.next();) { Value e_102774 = t242380.now();
if (truthy(({ const bool t242383 = !truthy(get(e_102774, NM(220), SITE(153019))); !t242383 ? Value(t242383) : ({ const Value t242382[] = {e_102774}; call(G.great2_4741, undefined, t242382, uint32_t(1)); }); }))) {
(void)({ const double t242385 = Jmax(0.004, ({ Value t242384 = get(e_102774, NM(171), SITE(153020)); (num(t242384) / (truthy(get(q2_102763, NM(460), SITE(153021))) ? 1.0 : 25.0)); })); set(e_102774, NM(655), Value(t242385), SITE(153022)); t242385; });
}
}
(void)({ const Value t242386 = null; set(q2_102763, NM(3181), t242386, SITE(153023)); t242386; });
return undefined;
}
// constructor 143957
Value w17329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102877 = c[0]; Value t242779 = c[1]; if (t242779.undef()) t242779 = Value(object()); Value o_102878 = t242779; 
(void)({ const Value t242780 = c2_102877; set(self, NM(186), t242780, SITE(153415)); t242780; });
(void)({ const Value t242781 = o_102878; set(self, NM(171), t242781, SITE(153416)); t242781; });
(void)({ const bool t242782 = false; set(self, NM(470), Value(t242782), SITE(153417)); t242782; });
(void)({ const bool t242783 = false; set(self, NM(775), Value(t242783), SITE(153418)); t242783; });
(void)({ const Value t242784 = null; set(self, NM(284), t242784, SITE(153419)); t242784; });
Value b_102879 = ({ const Value t242785 = get(o_102878, NM(6), SITE(153420)); truthy(t242785) ? t242785 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t242792 = ({ Obj* t242786 = object(7); copyInto(t242786, G.INKS_4754); t242786->put(NM(6), b_102879); t242786->put(NM(328), ({ const Value t242787 = get(o_102878, NM(328), SITE(153421)); truthy(t242787) ? t242787 : get(G.INKS_4754, NM(3562), SITE(153422)); })); t242786->put(NM(64), ({ const Value t242788[] = {b_102879, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4753, undefined, t242788, uint32_t(3)); })); t242786->put(NM(65), ({ const Value t242789[] = {b_102879, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4753, undefined, t242789, uint32_t(3)); })); t242786->put(NM(189), ({ const Value t242790[] = {b_102879, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4753, undefined, t242790, uint32_t(3)); })); t242786->put(NM(190), ({ const Value t242791[] = {b_102879, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4753, undefined, t242791, uint32_t(3)); })); Value{t242786}; }); set(self, NM(152), t242792, SITE(153423)); t242792; });
(void)({ const Value t242794 = ({ const Value t242793 = TX(225); set(c2_102877, NM(325), t242793, SITE(153424)); t242793; }); set(c2_102877, NM(303), t242794, SITE(153425)); t242794; });
return self;
}
// function 145367
Value w17370(const Call& c) { (void)c;   const double g_103027 = num(c.fn->held_()[0]);  Value t_103028 = c[0]; 
return Value((num(t_103028) / g_103027));
}
// mixc14 146543
Value w17539(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103659 = c[0]; Value b_103660 = c[1]; Value t_103661 = c[2]; 
return listed({({ const Value t244560[] = {element(a2_103659, 0.0), element(b_103660, 0.0), t_103661}; call(G.mix3_265, undefined, t244560, uint32_t(3)); }), ({ const Value t244561[] = {element(a2_103659, 1.0), element(b_103660, 1.0), t_103661}; call(G.mix3_265, undefined, t244561, uint32_t(3)); }), ({ const Value t244562[] = {element(a2_103659, 2.0), element(b_103660, 2.0), t_103661}; call(G.mix3_265, undefined, t244562, uint32_t(3)); })});
}
// constructor 146960
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104005 = c[0]; 
(void)({ const Value t245201 = gl_104005; set(self, NM(537), t245201, SITE(155411)); t245201; });
(void)({ const Value t245202 = null; set(self, NM(174), t245202, SITE(155412)); t245202; });
(void)({ const Value t245203 = TX(2); set(self, NM(221), t245203, SITE(155413)); t245203; });
(void)({ const double t245204 = 0.0; set(self, NM(126), Value(t245204), SITE(155414)); t245204; });
(void)({ const double t245205 = 0.0; set(self, NM(2025), Value(t245205), SITE(155415)); t245205; });
(void)({ const Value t245207 = ({ const Value t245206[] = {Value((30.0 * G.MOST15_4840))}; construct(global(NM(205), SITE(155416)), t245206, uint32_t(1)); }); set(self, NM(473), t245207, SITE(155417)); t245207; });
(void)({ const Value t245208 = null; set(self, NM(186), t245208, SITE(155418)); t245208; });
return self;
}
// behind_ 149104
Value w17721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104818 = c[0]; Value L5_104819 = c[1]; Value s2_104820 = c[2]; Value tar5_104821 = c[3]; Value visible_104822 = c[4]; 
if (truthy(({ const Value t247437 = get(get(K2_104818, NM(504), SITE(157393)), NM(491), SITE(157394)); truthy(t247437) ? t247437 : ({ Value t247435; t247435 = ({ const Value t247436 = get(get(self, NM(4), SITE(157395)), NM(1903), SITE(157396)); if (t247436.none()) goto L247434; get(t247436, NM(491), SITE(157397)); }); L247434: t247435; }); }))) {
return made(SHAPE(1754), {Value(1.0)});
}
Value F6_104823 = get(get(get(self, NM(537), SITE(157398)), NM(3595), SITE(157399)), NM(3643), SITE(157400)); Value snow2_104824 = listed({Value((num(element(F6_104823, 0.0)) * 255.0)), Value((num(element(F6_104823, 1.0)) * 255.0)), Value((num(element(F6_104823, 2.0)) * 255.0))}); double mist5_104825 = (0.75 * (1.0 - num(({ const Value t247438[] = {visible_104822, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t247438, uint32_t(3)); })))); Value mixc18_104827 = get(K2_104818, NM(480), SITE(157401)); Value g_104828 = ({ const Value t247439 = self; ({ const Value t247440[] = {K2_104818, s2_104820}; invoke(t247439, NM(3644), SITE(157402), t247440, uint32_t(2)); }); });
return made(SHAPE(2415), {({ const Value t247441[] = {({ const Value t247442 = L5_104819; ({ const Value t247443[] = {Value(0.0), Value(16.0)}; invoke(t247442, NM(544), SITE(157403), t247443, uint32_t(2)); }); }), get(L5_104819, NM(506), SITE(157404)), Value((mist5_104825 * 0.6))}; call(mixc18_104827, undefined, t247441, uint32_t(3)); }), ({ const Value t247444 = get(L5_104819, NM(506), SITE(157405)); invoke(t247444, NM(74), SITE(157406), nullptr, uint32_t(0)); }), f17722(({ const Value t247445[] = {({ const Value t247446 = L5_104819; ({ const Value t247447[] = {g_104828}; invoke(t247446, NM(193), SITE(157407), t247447, uint32_t(1)); }); }), snow2_104824, Value((0.94 * num(element(F6_104823, 3.0))))}; call(mixc18_104827, undefined, t247445, uint32_t(3)); }), (0.08 + (mist5_104825 * 0.8)), K2_104818, L5_104819), f17722(({ const Value t247448[] = {({ const Value t247449 = L5_104819; ({ const Value t247450[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t247449, NM(193), SITE(157408), t247450, uint32_t(1)); }); }), snow2_104824, Value(({ double t247451 = (0.8 * num(tar5_104821)); (t247451 * (less(element(F6_104823, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104827, undefined, t247448, uint32_t(3)); }), (0.05 + (mist5_104825 * 0.7)), K2_104818, L5_104819)});
}
// function 149565
Value w17772(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104995 = c.fn->held_()[0]; const Value st6_104954 = c.fn->held_()[1]; const Value s2_104958 = c.fn->held_()[2];   
return ({ const Value t248592 = get(self, NM(2348), SITE(158436)); ({ const Value t248593[] = {self, K2_104995, st6_104954, s2_104958}; invoke(t248592, NM(100), SITE(158437), t248593, uint32_t(4)); }); });
}
// act 152415
Value w18002(const Call& c) { (void)c;     Value n3_106530 = c[0]; Value d_106531 = c[1]; 
return made(SHAPE(2457), {TX(14034), n3_106530, d_106531});
}
// place 152563
Value w18020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106576 = c[0]; Value y_106577 = c[1]; 
Value g_106578 = get(self, NM(3464), SITE(161250)); double a2_106579 = ({ Value t251941 = get(g_106578, NM(244), SITE(161251)); (num(t251941) * (1.0 - num(get(self, NM(381), SITE(161252))))); });
if (!truthy(a2_106579)) {
{
(void)({ const Value t251942 = x_106576; set(self, NM(185), t251942, SITE(161253)); t251942; });
(void)({ const Value t251943 = y_106577; set(self, NM(881), t251943, SITE(161254)); t251943; });
return undefined;
}
}
double C1_106580 = std::cos(a2_106579); double S110_106581 = std::sin(a2_106579);
(void)({ const double t251945 = ({ double t251944 = (num(x_106576) * C1_106580); (t251944 - ((num(y_106577) - num(get(g_106578, NM(61), SITE(161255)))) * S110_106581)); }); set(self, NM(185), Value(t251945), SITE(161256)); t251945; });
(void)({ const Value t251948 = ({ Value t251947 = ({ Value t251946 = get(g_106578, NM(61), SITE(161257)); add(t251946, Value(((num(y_106577) - num(get(g_106578, NM(61), SITE(161258)))) * C1_106580))); }); add(t251947, Value((num(x_106576) * S110_106581))); }); set(self, NM(881), t251948, SITE(161259)); t251948; });
return undefined;
}
// function 152897
Value w18051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106769 = c.fn->held_()[0];  Value q2_106772 = c[0]; 
(void)({ Value t252661 = get(self, NM(365), SITE(161726)); ({ const double t252660 = 0.0; put(t252661, add(i_106769, Value(9.0)), Value(t252660)); t252660; }); });
(void)({ const Value t252662 = TX(2785); set(q2_106772, NM(84), t252662, SITE(161727)); t252662; });
return undefined;
}
// truck 154076
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107331 = c[0]; Value v_107332 = c[1]; 
Value r4_107333 = get(self, NM(2270), SITE(163421));
if (!truthy(r4_107333)) {
return undefined;
}
Value k_107334 = get(v_107332, NM(152), SITE(163422)); Value y_107335 = get(v_107332, NM(8), SITE(163423)); Value X_107336 = ({ const Value t254478 = v_107332; ({ const Value t254479[] = {get(r4_107333, NM(7), SITE(163424))}; invoke(t254478, NM(481), SITE(163425), t254479, uint32_t(1)); }); });
if ((less(X_107336, Value((-20.0)), 0) || ({ double t254480 = (num(X_107336) - (7.0 * num(k_107334))); less(Value(t254480), get(v_107332, NM(4), SITE(163426)), 1); }))) {
return undefined;
}

Value Tn_107339 = ({ const Value t254481 = get(self, NM(372), SITE(163427)); truthy(t254481) ? t254481 : Value(function(w18113, "", 1, {}, 2)); });
(void)({ const Value t254483 = ({ const Value t254482 = get(self, NM(2783), SITE(163428)); truthy(t254482) ? t254482 : G.EDGE6_5075; }); set(x_107331, NM(289), t254483, SITE(163429)); t254483; });
(void)({ const Value t254485 = ({ const Value t254484[] = {TX(14068)}; call(Tn_107339, undefined, t254484, uint32_t(1)); }); set(x_107331, NM(27), t254485, SITE(163430)); t254485; });
(void)({ const double t254486 = 1.2; set(x_107331, NM(290), Value(t254486), SITE(163431)); t254486; });
(void)({ const Value t254487 = x_107331; invoke(t254487, NM(119), SITE(163432), nullptr, uint32_t(0)); });
{ double i_107344 = 0.0;
for (; ({ double t254489 = i_107344; less(Value(t254489), lengthOf(G.TRUCK_5103, SITE(163433)), 0); }); (void)(i_107344 = (i_107344 + 2.0))) {
(void)({ const Value t254490 = x_107331; ({ const Value t254491[] = {Value(f18111(({ Value t254492 = G.TRUCK_5103; element(t254492, i_107344); }), X_107336, k_107334)), Value(f18112(({ Value t254493 = G.TRUCK_5103; element(t254493, (i_107344 + 1.0)); }), y_107335, k_107334))}; invoke(t254490, NM(276), SITE(163434), t254491, uint32_t(2)); }); });
} }
(void)({ const Value t254494 = x_107331; invoke(t254494, NM(277), SITE(163435), nullptr, uint32_t(0)); });
(void)({ const Value t254495 = x_107331; invoke(t254495, NM(204), SITE(163436), nullptr, uint32_t(0)); });
(void)({ const Value t254496 = x_107331; invoke(t254496, NM(291), SITE(163437), nullptr, uint32_t(0)); });
(void)({ const Value t254497 = x_107331; invoke(t254497, NM(119), SITE(163438), nullptr, uint32_t(0)); });
(void)({ const Value t254498 = x_107331; ({ const Value t254499[] = {Value(f18111(Value(3.75), X_107336, k_107334)), Value(f18112(Value(2.1), y_107335, k_107334))}; invoke(t254498, NM(326), SITE(163439), t254499, uint32_t(2)); }); });
(void)({ const Value t254500 = x_107331; ({ const Value t254501[] = {Value(f18111(Value(4.6), X_107336, k_107334)), Value(f18112(Value(2.1), y_107335, k_107334))}; invoke(t254500, NM(276), SITE(163440), t254501, uint32_t(2)); }); });
(void)({ const Value t254502 = x_107331; ({ const Value t254503[] = {Value(f18111(Value(5.02), X_107336, k_107334)), Value(f18112(Value(1.45), y_107335, k_107334))}; invoke(t254502, NM(276), SITE(163441), t254503, uint32_t(2)); }); });
(void)({ const Value t254504 = x_107331; ({ const Value t254505[] = {Value(f18111(Value(3.75), X_107336, k_107334)), Value(f18112(Value(1.45), y_107335, k_107334))}; invoke(t254504, NM(276), SITE(163442), t254505, uint32_t(2)); }); });
(void)({ const Value t254506 = x_107331; invoke(t254506, NM(277), SITE(163443), nullptr, uint32_t(0)); });
(void)({ const Value t254508 = ({ const Value t254507[] = {TX(14069)}; call(Tn_107339, undefined, t254507, uint32_t(1)); }); set(x_107331, NM(27), t254508, SITE(163444)); t254508; });
(void)({ const Value t254509 = x_107331; invoke(t254509, NM(204), SITE(163445), nullptr, uint32_t(0)); });
(void)({ const Value t254510 = x_107331; invoke(t254510, NM(291), SITE(163446), nullptr, uint32_t(0)); });
(void)({ const Value t254512 = ({ const Value t254511[] = {TX(2929)}; call(Tn_107339, undefined, t254511, uint32_t(1)); }); set(x_107331, NM(289), t254512, SITE(163447)); t254512; });
(void)({ const double t254513 = 1.6; set(x_107331, NM(290), Value(t254513), SITE(163448)); t254513; });
(void)({ const Value t254514 = x_107331; invoke(t254514, NM(119), SITE(163449), nullptr, uint32_t(0)); });
(void)({ const Value t254515 = x_107331; ({ const Value t254516[] = {Value(f18111(Value(2.3), X_107336, k_107334)), Value(f18112(Value(1.0), y_107335, k_107334))}; invoke(t254515, NM(326), SITE(163450), t254516, uint32_t(2)); }); });
(void)({ const Value t254517 = x_107331; ({ const Value t254518[] = {Value(f18111(Value(0.15), X_107336, k_107334)), Value(f18112(Value(2.1), y_107335, k_107334))}; invoke(t254517, NM(276), SITE(163451), t254518, uint32_t(2)); }); });
(void)({ const Value t254519 = x_107331; ({ const Value t254520[] = {Value(f18111(Value(1.2), X_107336, k_107334)), Value(f18112(Value(1.0), y_107335, k_107334))}; invoke(t254519, NM(276), SITE(163452), t254520, uint32_t(2)); }); });
(void)({ const Value t254521 = x_107331; ({ const Value t254522[] = {Value(f18111(Value(0.15), X_107336, k_107334)), Value(f18112(Value(2.1), y_107335, k_107334))}; invoke(t254521, NM(326), SITE(163453), t254522, uint32_t(2)); }); });
(void)({ const Value t254523 = x_107331; ({ const Value t254524[] = {Value(f18111(({ const Value t254525[] = {Value(0.15), Value((-0.5)), get(r4_107333, NM(3826), SITE(163454))}; call(G.mix12_5038, undefined, t254525, uint32_t(3)); }), X_107336, k_107334)), Value(f18112(({ const Value t254526[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_107333, NM(145), SITE(163455)))))), get(r4_107333, NM(3826), SITE(163456))}; call(G.mix12_5038, undefined, t254526, uint32_t(3)); }), y_107335, k_107334))}; invoke(t254523, NM(276), SITE(163457), t254524, uint32_t(2)); }); });
(void)({ const Value t254527 = x_107331; invoke(t254527, NM(291), SITE(163458), nullptr, uint32_t(0)); });
for (Walk t254528(listed({Value(1.25), Value(5.1)})); t254528.next();) { Value q2_107345 = t254528.now();
{
double a2_107346 = f18111(q2_107345, X_107336, k_107334); double b_107347 = f18112(Value(0.42), y_107335, k_107334); double R6_107348 = (0.42 * num(k_107334));
(void)({ const double t254529 = 1.1; set(x_107331, NM(290), Value(t254529), SITE(163459)); t254529; });
(void)({ const Value t254531 = ({ const Value t254530 = get(self, NM(2783), SITE(163460)); truthy(t254530) ? t254530 : G.EDGE6_5075; }); set(x_107331, NM(289), t254531, SITE(163461)); t254531; });
for (Walk t254532(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2782)}), listed({Value(0.46), TX(14070)}), listed({Value(0.2), TX(12157)})})); t254532.next();) { const Value t254533 = listOf(t254532.now()); Value m3_107349 = element(t254533, 0.0); Value c2_107350 = element(t254533, 1.0);
{
(void)({ const Value t254535 = ({ const Value t254534[] = {c2_107350}; call(Tn_107339, undefined, t254534, uint32_t(1)); }); set(x_107331, NM(27), t254535, SITE(163462)); t254535; });
(void)({ const Value t254536 = x_107331; invoke(t254536, NM(119), SITE(163463), nullptr, uint32_t(0)); });
(void)({ const Value t254537 = x_107331; ({ const Value t254538[] = {Value(a2_107346), Value(b_107347), Value((R6_107348 * num(m3_107349))), Value(0.0), Value(G.TAU63_5032)}; invoke(t254537, NM(275), SITE(163464), t254538, uint32_t(5)); }); });
(void)({ const Value t254539 = x_107331; invoke(t254539, NM(204), SITE(163465), nullptr, uint32_t(0)); });
if (less(m3_107349, Value(0.5), 1)) {
(void)({ const Value t254540 = x_107331; invoke(t254540, NM(291), SITE(163466), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t254542 = ({ const Value t254541[] = {TX(446)}; call(Tn_107339, undefined, t254541, uint32_t(1)); }); set(x_107331, NM(27), t254542, SITE(163467)); t254542; });
{ double n3_107351 = 0.0;
for (; (n3_107351 < 6.0); (n3_107351 = (n3_107351 + 1.0))) {
{
Value u_107352 = ({ Value t254545 = get(r4_107333, NM(4), SITE(163468)); add(t254545, Value((({ double t254544 = n3_107351; (t254544 * G.TAU63_5032); }) / 6.0))); });
(void)({ const Value t254546 = x_107331; invoke(t254546, NM(119), SITE(163469), nullptr, uint32_t(0)); });
(void)({ const Value t254547 = x_107331; ({ const Value t254548[] = {Value((a2_107346 + ((std::cos(num(u_107352)) * R6_107348) * 0.36))), Value((b_107347 + ((std::sin(num(u_107352)) * R6_107348) * 0.36))), Value((R6_107348 * 0.075)), Value(0.0), Value(G.TAU63_5032)}; invoke(t254547, NM(275), SITE(163470), t254548, uint32_t(5)); }); });
(void)({ const Value t254549 = x_107331; invoke(t254549, NM(204), SITE(163471), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_107340 = std::sin((num(get(self, NM(507), SITE(163472))) * 9.0));
(void)({ const Value t254550 = ((s2_107340 > 0.0) ? get(G.C_30, NM(32), SITE(163473)) : TX(14071)); set(x_107331, NM(27), t254550, SITE(163474)); t254550; });
(void)({ const Value t254551 = x_107331; ({ const Value t254552[] = {Value(f18111(Value(4.2), X_107336, k_107334)), Value(f18112(Value(2.38), y_107335, k_107334)), Value((0.3 * num(k_107334))), Value((0.12 * num(k_107334)))}; invoke(t254551, NM(46), SITE(163475), t254552, uint32_t(4)); }); });
if ((s2_107340 > 0.4)) {
{
(void)({ const Value t254553 = get(G.C_30, NM(32), SITE(163476)); set(x_107331, NM(289), t254553, SITE(163477)); t254553; });
(void)({ const double t254554 = 0.5; set(x_107331, NM(30), Value(t254554), SITE(163478)); t254554; });
(void)({ const double t254555 = 1.0; set(x_107331, NM(290), Value(t254555), SITE(163479)); t254555; });
(void)({ const Value t254556 = x_107331; invoke(t254556, NM(119), SITE(163480), nullptr, uint32_t(0)); });
{ double d_107353 = (-1.0);
for (; (d_107353 < 2.0); (void)(d_107353 = (d_107353 + 2.0))) {
{
(void)({ const Value t254558 = x_107331; ({ const Value t254559[] = {Value(({ double t254560 = f18111(Value(4.05), X_107336, k_107334); (t254560 + ((d_107353 * 0.4) * num(k_107334))); })), Value(f18112(Value(2.45), y_107335, k_107334))}; invoke(t254558, NM(326), SITE(163481), t254559, uint32_t(2)); }); });
(void)({ const Value t254561 = x_107331; ({ const Value t254562[] = {Value(({ double t254563 = f18111(Value(4.05), X_107336, k_107334); (t254563 + ((d_107353 * 0.8) * num(k_107334))); })), Value(f18112(Value(2.6), y_107335, k_107334))}; invoke(t254561, NM(276), SITE(163482), t254562, uint32_t(2)); }); });
}
} }
(void)({ const Value t254564 = x_107331; invoke(t254564, NM(291), SITE(163483), nullptr, uint32_t(0)); });
(void)({ const double t254565 = 1.0; set(x_107331, NM(30), Value(t254565), SITE(163484)); t254565; });
}
}
return undefined;
}
// roof 155140
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107948 = c[0]; Value r4_107949 = c[1]; 
return (truthy(get(self, NM(2642), SITE(164746))) ? ({ const Value t255951 = ({ const Value t255950 = get(get(self, NM(1582), SITE(164743)), NM(1037), SITE(164744)); truthy(t255950) ? t255950 : Value(array()); }); ({ const Value t255952[] = {Value(function(w18195, "", 2, {l_107948, r4_107949}, 2)), Value(9999.0)}; invoke(t255951, NM(132), SITE(164745), t255952, uint32_t(2)); }); }) : Value(9999.0));
}
// mood 155431
Value w18230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108105 = c[0]; Value dt_108106 = c[1]; 
double u_108107 = Jmin(1.0, ({ Value t256493 = ({ const Value t256488 = get(t_108105, NM(1912), SITE(165312)); truthy(t256488) ? t256488 : Value(0.0); }); (num(t256493) / num(({ const Value t256492 = ({ Value t256490; t256490 = ({ const Value t256491 = get(self, NM(1565), SITE(165313)); if (t256491.none()) goto L256489; get(t256491, NM(1853), SITE(165314)); }); L256489: t256490; }); truthy(t256492) ? t256492 : Value(402.0); }))); })); double to2_108108 = ((less(get(t_108105, NM(1913), SITE(165317)), Value(4.0), 3) || equal(get(t_108105, NM(1913), SITE(165318)), Value(3.0))) ? 0.95 : (equal(get(t_108105, NM(1913), SITE(165316)), Value(2.0)) ? (0.45 + (0.4 * u_108107)) : (equal(get(t_108105, NM(1913), SITE(165315)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t256500 = ({ Value t256499 = ({ const Value t256494 = get(self, NM(403), SITE(165319)); !t256494.none() ? t256494 : Value(0.16); }); add(t256499, Value(({ double t256498 = (to2_108108 - num(({ const Value t256495 = get(self, NM(403), SITE(165320)); !t256495.none() ? t256495 : Value(0.16); }))); (t256498 * (1.0 - std::exp(({ double t256497 = (-num(dt_108106)); (t256497 * (less(Value(to2_108108), ({ const Value t256496 = get(self, NM(403), SITE(165321)); !t256496.none() ? t256496 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t256500, SITE(165322)); t256500; });
return get(self, NM(403), SITE(165323));
}
// function 155866
Value w18253(const Call& c) { (void)c;   const Value FIN_108323 = c.fn->held_()[0];  Value s2_108336 = c[0]; 
return Value(({ Value t257478 = element(s2_108336, 1.0); less(t257478, add(FIN_108323, Value(3.0)), 2); }));
}
// function 156497
Value w18345(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108522 = c.fn->held_()[0];  Value inp_108554 = c[0]; 
Value k_108555 = get(get(inp_108554, NM(105), SITE(166948)), NM(152), SITE(166949)); double g_108556 = ((equal(element(k_108555, 0.0), TX(199)) && less(lengthOf(k_108555, SITE(166951)), Value(4.0), 0)) ? num(({ const Value t258128 = k_108555; ({ const Value t258129[] = {Value(1.0)}; invoke(t258128, NM(74), SITE(166950), t258129, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t258131 = ((g_108556 >= 0.0) ? ({ const Value t258130 = element(get(t_108522, NM(2068), SITE(166952)), g_108556); !t258130.none() ? t258130 : Value(1.0); }) : element(t_108522, k_108555)); set(inp_108554, NM(114), t258131, SITE(166953)); t258131; });
(void)({ const Value t258132 = Value(function(w18346, "", 0, {Value(g_108556), inp_108554, t_108522, k_108555, self}, 2)); set(inp_108554, NM(3910), t258132, SITE(166954)); t258132; });
return undefined;
}
// function 157207
Value w18401(const Call& c) { (void)c;   const Value no_108708 = c.fn->held_()[0];  Value b_108709 = c[0]; 
return Value(equal(get(b_108709, NM(1291), SITE(167338)), no_108708));
}
// take 159052
Value w18559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109451 = c[0]; 
Value w_109452 = ({ const Value t260684 = self; ({ const Value t260685[] = {n3_109451}; invoke(t260684, NM(477), SITE(169496), t260685, uint32_t(1)); }); }); Value race2_109453 = ({ const Value t260686 = global(NM(2616), SITE(169497)); ({ const Value t260687[] = {w_109452}; invoke(t260686, NM(2617), SITE(169498), t260687, uint32_t(1)); }); });
if (!equal(race2_109453, get(self, NM(2506), SITE(169499)))) {
{
(void)({ const Value t260688 = race2_109453; set(self, NM(2506), t260688, SITE(169500)); t260688; });
(void)({ const Value t260689 = get(self, NM(670), SITE(169501)); invoke(t260689, NM(3898), SITE(169502), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t260690 = get(get(self, NM(60), SITE(169503)), NM(1137), SITE(169504)); ({ const Value t260691[] = {get(w_109452, NM(83), SITE(169505))}; invoke(t260690, NM(233), SITE(169506), t260691, uint32_t(1)); }); });
if (equal(get(w_109452, NM(83), SITE(169507)), TX(3356))) {
return undefined;
}
if (truthy(({ Value t260693; t260693 = ({ const Value t260694 = get(get(get(self, NM(60), SITE(169508)), NM(863), SITE(169509)), NM(563), SITE(169510)); if (t260694.none()) goto L260692; get(t260694, NM(555), SITE(169511)); }); L260692: t260693; }))) {
{
(void)({ const bool t260695 = true; set(self, NM(2177), Value(t260695), SITE(169512)); t260695; });
return undefined;
}
}
(void)({ const bool t260696 = false; set(self, NM(2177), Value(t260696), SITE(169513)); t260696; });
const Value t260697 = get(self, NM(60), SITE(169514)); needObject(t260697); Value S44_109454 = get(t260697, NM(863), SITE(169515)); Value venue2_109455 = get(t260697, NM(3869), SITE(169516)); Value d_109456 = ({ const Value t260698 = G.DIST2_24; ({ const Value t260699[] = {Value(function(w18560, "", 1, {n3_109451}, 2))}; invoke(t260698, NM(686), SITE(169517), t260699, uint32_t(1)); }); }); Value site_109457 = ({ const Value t260700 = n3_109451; ({ const Value t260701[] = {TX(5044)}; invoke(t260700, NM(3975), SITE(169518), t260701, uint32_t(1)); }); });
(void)({ const Value t260703 = self; Value t260702 = get(t260703, NM(1316), SITE(169519)); if (!truthy(t260702)) { t260702 = made(SHAPE(2559), {get(S44_109454, NM(57), SITE(169521)), get(S44_109454, NM(1458), SITE(169522)), get(S44_109454, NM(1895), SITE(169523))}); set(t260703, NM(1316), t260702, SITE(169520)); } t260702; });
Value moved2_109458 = ({ const Value t260709 = ({ const Value t260708 = ({ const Value t260706 = ({ const Value t260704 = global(NM(50), SITE(169524)); ({ const Value t260705[] = {G.SITES_4406}; invoke(t260704, NM(112), SITE(169525), t260705, uint32_t(1)); }); }); ({ const Value t260707[] = {site_109457}; invoke(t260706, NM(443), SITE(169526), t260707, uint32_t(1)); }); }); !truthy(t260708) ? t260708 : Value(!equal(site_109457, get(venue2_109455, NM(80), SITE(169527)))); }); truthy(t260709) ? t260709 : Value((less(d_109456, Value(0.0), 3) && (!equal(d_109456, get(S44_109454, NM(57), SITE(169528))) || !equal(d_109456, get(S44_109454, NM(1458), SITE(169529)))))); });
if (truthy(({ const Value t260712 = ({ const Value t260710 = global(NM(50), SITE(169530)); ({ const Value t260711[] = {G.SITES_4406}; invoke(t260710, NM(112), SITE(169531), t260711, uint32_t(1)); }); }); ({ const Value t260713[] = {site_109457}; invoke(t260712, NM(443), SITE(169532), t260713, uint32_t(1)); }); }))) {
(void)({ const Value t260714 = venue2_109455; ({ const Value t260715[] = {site_109457}; invoke(t260714, NM(1903), SITE(169533), t260715, uint32_t(1)); }); });
}
if (less(d_109456, Value(0.0), 3)) {
(void)({ const Value t260717 = ({ const Value t260716 = d_109456; set(S44_109454, NM(1458), t260716, SITE(169534)); t260716; }); set(S44_109454, NM(57), t260717, SITE(169535)); t260717; });
}
(void)({ const Value t260718 = self; ({ const Value t260719[] = {n3_109451}; invoke(t260718, NM(3988), SITE(169536), t260719, uint32_t(1)); }); });
(void)({ const double t260720 = (truthy(get(n3_109451, NM(1895), SITE(169537))) ? 1.0 : 0.0); set(S44_109454, NM(1895), Value(t260720), SITE(169538)); t260720; });
(void)({ Value t260722 = get(get(self, NM(60), SITE(169540)), NM(1274), SITE(169541)); ({ const Value t260721 = get(S44_109454, NM(1895), SITE(169539)); set(t260722, NM(1895), t260721, SITE(169542)); t260721; }); });
if (truthy(({ const Value t260723 = moved2_109458; !truthy(t260723) ? t260723 : Value(equal(get(S44_109454, NM(1230), SITE(169543)), TX(52))); }))) {
(void)({ const Value t260724 = get(self, NM(60), SITE(169544)); invoke(t260724, NM(3972), SITE(169545), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260725 = get(self, NM(60), SITE(169546)); invoke(t260725, NM(1551), SITE(169547), nullptr, uint32_t(0)); });
}
return undefined;
}
// lim2 159187
Value w18568(const Call& c) { (void)c;     Value x_109490 = c[0]; Value t260793 = c[1]; if (t260793.undef()) t260793 = Value(0.0); Value a2_109491 = t260793; Value t260794 = c[2]; if (t260794.undef()) t260794 = Value(1.0); Value b_109492 = t260794; 
return (less(x_109490, a2_109491, 0) ? a2_109491 : (less(x_109490, b_109492, 1) ? b_109492 : x_109490));
}
// function 160292
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value e_109895 = c[0]; 
return Value((({ double t262839 = ({ Value t262836 = ({ const Value t262833 = e_109895; ({ const Value t262834[] = {TX(618)}; invoke(t262833, NM(81), SITE(171401), t262834, uint32_t(1)); }); }); (num(t262836) * (truthy(({ const Value t262835[] = {e_109895, TX(2248), TX(488)}; call(G.at16_5367, undefined, t262835, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t262839 * num(({ const Value t262837 = e_109895; ({ const Value t262838[] = {Value((-3.0)), Value(3.0)}; invoke(t262837, NM(624), SITE(171402), t262838, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160332
Value w18781(const Call& c) { (void)c;     Value e_109932 = c[0]; 
return Value((({ Value t263061 = ({ const Value t263057 = e_109932; ({ const Value t263058[] = {TX(486), TX(600), TX(3654)}; invoke(t263057, NM(81), SITE(171510), t263058, uint32_t(3)); }); }); (num(t263061) * num(({ const Value t263059 = e_109932; ({ const Value t263060[] = {Value((-1.0)), Value(4.0)}; invoke(t263059, NM(624), SITE(171511), t263060, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160353
Value w18800(const Call& c) { (void)c;     Value e_109951 = c[0]; 
return Value((({ double t263197 = ({ Value t263194 = ({ const Value t263190 = e_109951; ({ const Value t263191[] = {TX(2057), TX(486), TX(600)}; invoke(t263190, NM(81), SITE(171573), t263191, uint32_t(3)); }); }); (num(t263194) * num(({ const Value t263192 = e_109951; ({ const Value t263193[] = {Value((-1.0)), Value(3.0)}; invoke(t263192, NM(624), SITE(171574), t263193, uint32_t(2)); }); }))); }); (t263197 * num(add(Value(0.35), ({ const Value t263195 = e_109951; ({ const Value t263196[] = {Value(25.0), Value(195.0)}; invoke(t263195, NM(652), SITE(171575), t263196, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160572
Value w18954(const Call& c) { (void)c;     Value e_110113 = c[0]; 
return Value(({ double t264184 = ({ double t264183 = ({ Value t264180 = ({ const Value t264176 = e_110113; ({ const Value t264177[] = {TX(24), TX(13078), TX(179), TX(600), TX(2103), TX(1955), TX(486)}; invoke(t264176, NM(81), SITE(172042), t264177, uint32_t(7)); }); }); (num(t264180) * (truthy(({ const Value t264178 = e_110113; ({ const Value t264179[] = {TX(1952)}; invoke(t264178, NM(81), SITE(172043), t264179, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264183 * num(({ const Value t264181 = e_110113; ({ const Value t264182[] = {Value((-3.0)), Value(2.0)}; invoke(t264181, NM(624), SITE(172044), t264182, uint32_t(2)); }); }))); }); (t264184 * (truthy(get(e_110113, NM(1886), SITE(172045))) ? 0.5 : 1.4)); }));
}
// function 160574
Value w18956(const Call& c) { (void)c;     Value e_110115 = c[0]; 
return Value(({ Value t264194 = ({ const Value t264190 = e_110115; ({ const Value t264191[] = {TX(179), TX(600), TX(486), TX(2103), TX(13078)}; invoke(t264190, NM(81), SITE(172048), t264191, uint32_t(5)); }); }); (num(t264194) * ({ double t264193 = ({ double t264192 = (num(get(e_110115, NM(4086), SITE(172049))) * 2.0); (t264192 + (num(get(e_110115, NM(426), SITE(172050))) * 1.8)); }); (t264193 + (0.25 * num(get(e_110115, NM(502), SITE(172051))))); })); }));
}
// function 160598
Value w18979(const Call& c) { (void)c;     Value e_110138 = c[0]; 
return Value(({ Value t264333 = ({ const Value t264328 = e_110138; ({ const Value t264329[] = {TX(3654), TX(600), TX(486), TX(34), TX(634)}; invoke(t264328, NM(81), SITE(172128), t264329, uint32_t(5)); }); }); (num(t264333) * ({ double t264332 = ({ double t264331 = ({ double t264330 = (num(get(e_110138, NM(4086), SITE(172129))) * 2.0); (t264330 + (0.5 * num(get(e_110138, NM(502), SITE(172130))))); }); (t264331 + (0.7 * num(get(e_110138, NM(426), SITE(172131))))); }); (t264332 + (0.08 * num(get(e_110138, NM(549), SITE(172132))))); })); }));
}
// home 160762
Value w19062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110248 = c[0]; 
return ({ const Value t264994 = get(self, NM(454), SITE(172541)); ({ const Value t264995[] = {Value(function(w19063, "", 1, {r4_110248, self}, 2))}; invoke(t264994, NM(208), SITE(172542), t264995, uint32_t(1)); }); });
}
// fetch 161887
Value w19193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110758 = c[0]; 
Value b_110759 = ({ const Value t266907 = get(self, NM(3264), SITE(174375)); ({ const Value t266908[] = {id_110758}; invoke(t266907, NM(75), SITE(174376), t266908, uint32_t(1)); }); });
if (truthy(b_110759)) {
{
(void)({ const Value t266909 = get(self, NM(3264), SITE(174377)); ({ const Value t266910[] = {id_110758}; invoke(t266909, NM(115), SITE(174378), t266910, uint32_t(1)); }); });
(void)({ const Value t266911 = get(self, NM(3264), SITE(174379)); ({ const Value t266912[] = {id_110758, b_110759}; invoke(t266911, NM(76), SITE(174380), t266912, uint32_t(2)); }); });
return b_110759;
}
}
(void)(b_110759 = ({ const Value t266919 = ({ const Value t266917 = ({ const Value t266915 = ({ const Value t266913[] = {({ const Value t266914[] = {glue({TX(14548), id_110758, TX(14440)}), TX(13947)}; construct(global(NM(3575), SITE(174382)), t266914, uint32_t(2)); })}; call(global(NM(1329), SITE(174381)), undefined, t266913, uint32_t(1)); }); ({ const Value t266916[] = {Value(function(w19194, "", 1, {}, 2))}; invoke(t266915, NM(1340), SITE(174383), t266916, uint32_t(1)); }); }); ({ const Value t266918[] = {Value(function(w19195, "", 0, {}, 2))}; invoke(t266917, NM(2830), SITE(174384), t266918, uint32_t(1)); }); }); ({ const Value t266920[] = {Value(function(w19196, "", 1, {id_110758, self}, 2))}; invoke(t266919, NM(1340), SITE(174385), t266920, uint32_t(1)); }); }));
(void)({ const Value t266921 = get(self, NM(3264), SITE(174386)); ({ const Value t266922[] = {id_110758, b_110759}; invoke(t266921, NM(76), SITE(174387), t266922, uint32_t(2)); }); });
if (less(get(get(self, NM(3264), SITE(174388)), NM(111), SITE(174389)), Value(90.0), 1)) {
(void)({ const Value t266923 = get(self, NM(3264), SITE(174390)); ({ const Value t266924[] = {get(({ const Value t266926 = ({ const Value t266925 = get(self, NM(3264), SITE(174391)); invoke(t266925, NM(112), SITE(174392), nullptr, uint32_t(0)); }); invoke(t266926, NM(113), SITE(174393), nullptr, uint32_t(0)); }), NM(114), SITE(174394))}; invoke(t266923, NM(115), SITE(174395), t266924, uint32_t(1)); }); });
}
return b_110759;
}
// F6 161934
Value f19205(Value type_110777, Value f3_110778, Value q2_110779, Value c2_110768) { 
Value b_110780 = ({ const Value t267048 = c2_110768; invoke(t267048, NM(4067), SITE(174545), nullptr, uint32_t(0)); });
(void)({ const Value t267049 = type_110777; set(b_110780, NM(199), t267049, SITE(174546)); t267049; });
(void)({ const Value t267050 = f3_110778; set(get(b_110780, NM(4068), SITE(174547)), NM(114), t267050, SITE(174548)); t267050; });
if (truthy(q2_110779)) {
(void)({ const Value t267051 = q2_110779; set(get(b_110780, NM(1262), SITE(174549)), NM(114), t267051, SITE(174550)); t267051; });
}
return b_110780;
}
// airs 162309
Value w19231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110943 = c[0]; 
Box* r4_110944 = box(Value(271.0));

Value out10_110949 = Value(function(w19236, "out10", 1, {self}, 2));
Value air_110950 = f19233(7.0, Value(function(w19237, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110944), 0)}, 2)), c2_110943); Value dry6_110951 = f19233(11.3, Value(function(w19238, "", 2, {c2_110943, Value(reinterpret_cast<uint64_t>(r4_110944), 0)}, 2)), c2_110943);
Value hi_110952 = f19234(TX(14442), 260.0, c2_110943); Value lo_110953 = f19234(TX(14441), 1150.0, c2_110943); Value split4_110954 = ({ const Value t267558 = c2_110943; ({ const Value t267559[] = {Value(2.0)}; invoke(t267558, NM(4169), SITE(175019), t267559, uint32_t(1)); }); }); Value join2_110955 = ({ const Value t267560 = c2_110943; ({ const Value t267561[] = {Value(2.0)}; invoke(t267560, NM(4065), SITE(175020), t267561, uint32_t(1)); }); }); Value l_110956 = f19235(c2_110943); Value R6_110957 = f19235(c2_110943);
(void)({ const Value t267562 = air_110950; ({ const Value t267563[] = {hi_110952}; invoke(t267562, NM(4058), SITE(175021), t267563, uint32_t(1)); }); });
(void)({ const Value t267564 = hi_110952; ({ const Value t267565[] = {lo_110953}; invoke(t267564, NM(4058), SITE(175022), t267565, uint32_t(1)); }); });
(void)({ const Value t267566 = lo_110953; ({ const Value t267567[] = {split4_110954}; invoke(t267566, NM(4058), SITE(175023), t267567, uint32_t(1)); }); });
(void)({ const Value t267568 = split4_110954; ({ const Value t267569[] = {l_110956, Value(0.0)}; invoke(t267568, NM(4058), SITE(175024), t267569, uint32_t(2)); }); });
(void)({ const Value t267570 = split4_110954; ({ const Value t267571[] = {R6_110957, Value(1.0)}; invoke(t267570, NM(4058), SITE(175025), t267571, uint32_t(2)); }); });
(void)({ const Value t267572 = l_110956; ({ const Value t267573[] = {join2_110955, Value(0.0), Value(0.0)}; invoke(t267572, NM(4058), SITE(175026), t267573, uint32_t(3)); }); });
(void)({ const Value t267574 = R6_110957; ({ const Value t267575[] = {join2_110955, Value(0.0), Value(1.0)}; invoke(t267574, NM(4058), SITE(175027), t267575, uint32_t(3)); }); });
(void)({ const Value t267576 = join2_110955; ({ const Value t267577[] = {get(self, NM(2393), SITE(175028))}; invoke(t267576, NM(4058), SITE(175029), t267577, uint32_t(1)); }); });
Value deep4_110958 = f19234(TX(14442), 42.0, c2_110943); Value deeper_110959 = f19234(TX(14441), 150.0, c2_110943); Value low9_110960 = ({ const Value t267578[] = {f19235(c2_110943)}; call(out10_110949, undefined, t267578, uint32_t(1)); });
(void)({ const Value t267579 = air_110950; ({ const Value t267580[] = {deep4_110958}; invoke(t267579, NM(4058), SITE(175030), t267580, uint32_t(1)); }); });
(void)({ const Value t267581 = deep4_110958; ({ const Value t267582[] = {deeper_110959}; invoke(t267581, NM(4058), SITE(175031), t267582, uint32_t(1)); }); });
(void)({ const Value t267583 = deeper_110959; ({ const Value t267584[] = {low9_110960}; invoke(t267583, NM(4058), SITE(175032), t267584, uint32_t(1)); }); });
Value top3_110961 = f19234(TX(14442), 1900.0, c2_110943); Value soft9_110962 = f19234(TX(14441), 6200.0, c2_110943); Value g_110963 = ({ const Value t267585[] = {f19235(c2_110943)}; call(out10_110949, undefined, t267585, uint32_t(1)); });
(void)({ const Value t267586 = dry6_110951; ({ const Value t267587[] = {top3_110961}; invoke(t267586, NM(4058), SITE(175033), t267587, uint32_t(1)); }); });
(void)({ const Value t267588 = top3_110961; ({ const Value t267589[] = {soft9_110962}; invoke(t267588, NM(4058), SITE(175034), t267589, uint32_t(1)); }); });
(void)({ const Value t267590 = soft9_110962; ({ const Value t267591[] = {g_110963}; invoke(t267590, NM(4058), SITE(175035), t267591, uint32_t(1)); }); });
return made(SHAPE(2647), {c2_110943, hi_110952, lo_110953, l_110956, R6_110957, low9_110960, g_110963});
}
// function 163032
Value w19367(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_111359 = c[0]; 
return ({ const Value t268801 = self; ({ const Value t268802[] = {k_111359}; invoke(t268801, NM(84), SITE(176048), t268802, uint32_t(1)); }); });
}
// function 163743
Value w19428(const Call& c) { (void)c;   const Value n3_111669 = c.fn->held_()[0];  Value m3_111670 = c[0]; Value q2_111671 = c[1]; 
Value v_111672 = (truthy(n3_111669) ? Value(({ Value t269708 = element(q2_111671, 1.0); f19420(t269708, element(q2_111671, 0.0)); })) : element(q2_111671, 1.0));
return (less(v_111672, element(m3_111670, 1.0), 1) ? listed({element(q2_111671, 0.0), v_111672}) : m3_111670);
}
// function 164756
Value w19515(const Call& c) { (void)c;     Value f3_112185 = c[0]; Value i_112186 = c[1]; 
return ({ const Value t271227 = i_112186; set(f3_112185, NM(532), t271227, SITE(178127)); t271227; });
}
// pumps 165762
Value w19624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112719 = get(self, NM(442), SITE(179050));
return Value((((((!truthy(get(self, NM(638), SITE(179051))) || !equal(({ Value t272260; t272260 = ({ const Value t272261 = get(self, NM(81), SITE(179052)); if (t272261.none()) goto L272259; get(t272261, NM(83), SITE(179053)); }); L272259: t272260; }), TX(54))) || ({ double t272262 = std::fabs(num(get(self, NM(473), SITE(179054)))); less(Value(t272262), get(G.STOP_1423, NM(428), SITE(179055)), 1); })) || (std::fabs((num(u_112719) - num(get(G.YARD_1743, NM(1510), SITE(179056))))) < 1.0)) || (std::fabs((num(u_112719) - num(get(G.YARD_1743, NM(365), SITE(179057))))) < 1.0)) ? 0.0 : (less(u_112719, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// clamp35 167395
Value w19736(const Call& c) { (void)c;     Value x_113387 = c[0]; Value t274527 = c[1]; if (t274527.undef()) t274527 = Value(0.0); Value a2_113388 = t274527; Value t274528 = c[2]; if (t274528.undef()) t274528 = Value(1.0); Value b_113389 = t274528; 
return (less(x_113387, a2_113388, 0) ? a2_113388 : (less(x_113387, b_113389, 1) ? b_113389 : x_113387));
}
// leaping 167785
Value w19774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113545 = c[0]; 
Value L5_113546 = get(self, NM(1231), SITE(181726));
if (!truthy(L5_113546)) {
return undefined;
}
(void)({ const Value t275046 = L5_113546; const Value t275048 = get(t275046, NM(1245), SITE(181727)); const Value t275049 = add(t275048, dt_113545); set(t275046, NM(1245), t275049, SITE(181728)); t275049; });
Value u_113547 = (truthy(({ const Value t275056 = ({ const Value t275055 = get(self, NM(1850), SITE(181734)); !truthy(t275055) ? t275055 : ({ Value t275053; t275053 = ({ const Value t275054 = get(self, NM(1603), SITE(181735)); if (t275054.none()) goto L275052; get(t275054, NM(1510), SITE(181736)); }); L275052: t275053; }); }); !truthy(t275056) ? t275056 : Value(less(get(L5_113546, NM(1245), SITE(181737)), Value(8.0), 0)); })) ? ({ const Value t275050 = get(get(get(self, NM(1603), SITE(181729)), NM(1510), SITE(181730)), NM(544), SITE(181731)); ({ const Value t275051[] = {get(L5_113546, NM(428), SITE(181732))}; invoke(t275050, NM(3091), SITE(181733), t275051, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t275059 = ({ Value t275058 = get(L5_113546, NM(123), SITE(181738)); add(t275058, Value((({ Value t275057 = get(L5_113546, NM(428), SITE(181739)); (num(t275057) - num(get(L5_113546, NM(123), SITE(181740)))); }) * num(u_113547)))); }); set(self, NM(633), t275059, SITE(181741)); t275059; });
if (less(u_113547, Value(1.0), 3)) {
(void)({ const Value t275060 = null; set(self, NM(1231), t275060, SITE(181742)); t275060; });
}
return undefined;
}
// function 167911
Value w19783(const Call& c) { (void)c;   const Value w_113565 = c.fn->held_()[0];  Value d_113566 = c[0]; 
return ({ const Value t275247 = w_113565; ({ const Value t275248[] = {d_113566}; invoke(t275247, NM(1339), SITE(182019), t275248, uint32_t(1)); }); });
}
// paint 168730
Value w19859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113882 = c[0]; 
Box* wedge2_113918 = box();
Box* pour_113925 = box();
Box* fuel2_113926 = box();
Box* level2_113928 = box();
if (truthy(({ const bool t276568 = !truthy(({ const Value t276563 = get(self, NM(1850), SITE(183631)); !truthy(t276563) ? t276563 : get(self, NM(1603), SITE(183632)); })); !t276568 ? Value(t276568) : ({ const Value t276564 = get(get(self, NM(103), SITE(183633)), NM(721), SITE(183634)); ({ const Value t276565[] = {({ const Value t276566 = G.TICK_248; invoke(t276566, NM(81), SITE(183635), nullptr, uint32_t(0)); }), ({ const Value t276567 = get(t_113882, NM(1527), SITE(183636)); !t276567.none() ? t276567 : Value((num(get(t_113882, NM(1992), SITE(183637))) / 3.6)); })}; invoke(t276564, NM(655), SITE(183638), t276565, uint32_t(2)); }); }); }))) {
(void)({ const Value t276569 = get(self, NM(103), SITE(183639)); invoke(t276569, NM(1961), SITE(183640), nullptr, uint32_t(0)); });
}
Value x_113883 = ({ const Value t276570 = get(self, NM(103), SITE(183641)); invoke(t276570, NM(1293), SITE(183642), nullptr, uint32_t(0)); });
if ((!truthy(x_113883) || !truthy(get(self, NM(515), SITE(183643))))) {
return undefined;
}
const Value t276571 = get(self, NM(103), SITE(183644)); needObject(t276571); Value w_113884 = get(t276571, NM(4), SITE(183645)); Value h4_113885 = get(t276571, NM(140), SITE(183646)); Value i_113886 = ({ const Value t276572 = get(self, NM(3876), SITE(183647)); invoke(t276572, NM(1146), SITE(183648), nullptr, uint32_t(0)); }); Value g_113887 = ({ const Value t276573 = get(self, NM(3876), SITE(183649)); invoke(t276573, NM(4223), SITE(183650), nullptr, uint32_t(0)); }); bool mph_113888 = less(get(G.U_21, NM(152), SITE(183651)), Value(1.0), 0);
(void)({ g_113887; undefined; });
(void)({ const Value t276574 = self; ({ const Value t276575[] = {i_113886}; invoke(t276574, NM(1088), SITE(183652), t276575, uint32_t(1)); }); });
(void)({ const Value t276577 = ({ const Value t276576 = get(t_113882, NM(1527), SITE(183653)); !t276576.none() ? t276576 : Value((num(get(t_113882, NM(1992), SITE(183654))) / 3.6)); }); set(self, NM(1119), t276577, SITE(183655)); t276577; });
Value f3_113889 = ({ const Value t276578 = self; invoke(t276578, NM(386), SITE(183656), nullptr, uint32_t(0)); }); Value much2_113890 = get(G.HUD_71, NM(474), SITE(183657)); Value two11_113891 = ({ const bool t276581 = (less(h4_113885, Value(170.0), 1) && ({ Value t276579 = get(t_113882, NM(4278), SITE(183658)); !equal(t276579, ({ 0.0; undefined; })); })); !t276581 ? Value(t276581) : ({ const bool t276580 = !truthy(much2_113890); t276580 ? Value(t276580) : get(f3_113889, NM(62), SITE(183659)); }); }); Value cabin__113892 = ({ const bool t276584 = ((!truthy(get(f3_113889, NM(62), SITE(183660))) && less(much2_113890, Value(0.0), 1)) && less(much2_113890, Value(3.0), 0)); !t276584 ? Value(t276584) : ({ const Value t276582 = get(get(global(NM(5), SITE(183661)), NM(6), SITE(183662)), NM(18), SITE(183663)); ({ const Value t276583[] = {TX(5117)}; invoke(t276582, NM(2097), SITE(183664), t276583, uint32_t(1)); }); }); }); double prof_113893 = (truthy(({ const Value t276591 = ({ const Value t276590 = ({ const Value t276589 = ({ const Value t276588 = get(get(self, NM(76), SITE(183669)), NM(656), SITE(183670)); !truthy(t276588) ? t276588 : Value(less(much2_113890, Value(2.0), 0)); }); !truthy(t276589) ? t276589 : Value(less(h4_113885, Value(190.0), 1)); }); !truthy(t276590) ? t276590 : Value(!truthy(get(f3_113889, NM(62), SITE(183671)))); }); !truthy(t276591) ? t276591 : Value(less(global(NM(10), SITE(183672)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113889, NM(434), SITE(183665))) ? 75.0 : 67.0) : (truthy(cabin__113892) ? (107.0 + (truthy(get(self, NM(2540), SITE(183666))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t276587 = ({ const Value t276586 = ({ const Value t276585 = get(self, NM(2540), SITE(183667)); !truthy(t276585) ? t276585 : Value(less(much2_113890, Value(2.0), 0)); }); !truthy(t276586) ? t276586 : Value(less(h4_113885, Value(190.0), 1)); }); !truthy(t276587) ? t276587 : Value(!truthy(get(f3_113889, NM(62), SITE(183668)))); })) ? 26.0 : 0.0)); double info_113894 = (truthy(two11_113891) ? 38.0 : (truthy(cabin__113892) ? (less(much2_113890, Value(1.0), 1) ? 0.0 : (truthy(prof_113893) ? 22.0 : (less(global(NM(10), SITE(183673)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t276592 = less(much2_113890, Value(1.0), 1); t276592 ? Value(t276592) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113895 = (truthy(get(f3_113889, NM(434), SITE(183676))) ? ({ Value t276595 = add(get(f3_113889, NM(434), SITE(183674)), Value(prof_113893)); add(t276595, Value((truthy(({ const Value t276594 = ({ const Value t276593 = get(self, NM(2540), SITE(183675)); !truthy(t276593) ? t276593 : cabin__113892; }); !truthy(t276594) ? t276594 : Value(less(much2_113890, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113896 = (truthy(get(f3_113889, NM(434), SITE(183677))) ? h4_113885 : Value((num(h4_113885) - prof_113893))); double foot8_113897 = (truthy(get(f3_113889, NM(62), SITE(183678))) ? (num(H7_113896) * 0.33) : 0.0);
{
Value wide4_113958 = ({ const Value t276598 = ({ const Value t276597 = ({ const Value t276596 = get(f3_113889, NM(62), SITE(183679)); !truthy(t276596) ? t276596 : Value(!truthy(get(f3_113889, NM(260), SITE(183680)))); }); !truthy(t276597) ? t276597 : Value(!truthy(get(f3_113889, NM(137), SITE(183681)))); }); !truthy(t276598) ? t276598 : get(f3_113889, NM(4271), SITE(183682)); }); double room9_113959 = (truthy(wide4_113958) ? ({ double t276604 = (num(get(get(f3_113889, NM(4271), SITE(183683)), NM(29), SITE(183684))) - 2.0); Jmin(t276604, ({ double t276603 = Jround((num(w_113884) * (truthy(({ const Value t276601 = G.SLIM3_5597; ({ const Value t276602[] = {i_113886}; invoke(t276601, NM(443), SITE(183686), t276602, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t276599 = G.PLATE_5598; ({ const Value t276600[] = {i_113886}; invoke(t276599, NM(443), SITE(183685), t276600, uint32_t(1)); }); })) ? 0.423 : (equal(i_113886, Value(15.0)) ? 0.396 : 0.406))))); (t276603 - Jround(num(get(get(f3_113889, NM(4271), SITE(183687)), NM(12), SITE(183688))))); })); }) : 0.0);
(void)({ Value t276606 = G.HUD_71; ({ const double t276605 = (((room9_113959 >= 186.0) && less(get(G.HUD_71, NM(2714), SITE(183689)), Value(3.0), 1)) ? room9_113959 : 0.0); set(t276606, NM(641), Value(t276605), SITE(183690)); t276605; }); });
(void)({ Value t276610 = G.HUD_71; ({ const double t276609 = (truthy(({ const Value t276608 = ({ const Value t276607 = wide4_113958; !truthy(t276607) ? t276607 : get(self, NM(1850), SITE(183691)); }); !truthy(t276608) ? t276608 : Value(equal(get(g_113887, NM(972), SITE(183692)), Value(0.0))); })) ? room9_113959 : 0.0); set(t276610, NM(647), Value(t276609), SITE(183693)); t276609; }); });
Value B14_113960 = get(get(global(NM(5), SITE(183694)), NM(6), SITE(183695)), NM(18), SITE(183696)); bool on14_113961 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t276611 = B14_113960; ({ const Value t276612[] = {TX(60)}; invoke(t276611, NM(2097), SITE(183697), t276612, uint32_t(1)); }); }), Value(on14_113961))) {
(void)({ const Value t276613 = B14_113960; ({ const Value t276614[] = {TX(60), Value(!!on14_113961)}; invoke(t276613, NM(19), SITE(183698), t276614, uint32_t(2)); }); });
}
}
Value st6_113898 = ({ Obj* t276615 = object(37); t276615->put(NM(1520), get(self, NM(1850), SITE(183699))); t276615->put(NM(1521), ({ const Value t276616 = get(self, NM(4251), SITE(183700)); truthy(t276616) ? t276616 : Value(0.0); })); t276615->put(NM(57), (truthy(get(self, NM(1850), SITE(183701))) ? Value(900.0) : ({ 0.0; undefined; }))); t276615->put(NM(449), Value((({ Value t276617 = get(t_113882, NM(449), SITE(183702)); equal(t276617, ({ 0.0; undefined; })); }) || less(get(t_113882, NM(449), SITE(183703)), Value(0.0), 1)))); t276615->put(NM(103), get(self, NM(1912), SITE(183704))); t276615->put(NM(296), ({ const Value t276618 = get(t_113882, NM(1527), SITE(183705)); !t276618.none() ? t276618 : Value((num(get(t_113882, NM(1992), SITE(183706))) / 3.6)); })); t276615->put(NM(85), lengthOf(element(G.ART2_708, i_113886), SITE(183707))); t276615->put(NM(83), i_113886); t276615->put(NM(81), get(self, NM(81), SITE(183708))); t276615->put(NM(442), get(get(self, NM(1107), SITE(183709)), NM(442), SITE(183710))); t276615->put(NM(1413), get(get(self, NM(1107), SITE(183711)), NM(1413), SITE(183712))); t276615->put(NM(661), get(get(self, NM(1107), SITE(183713)), NM(867), SITE(183714))); t276615->put(NM(857), get(get(get(self, NM(1107), SITE(183715)), NM(2467), SITE(183716)), NM(857), SITE(183717))); t276615->put(NM(1580), get(self, NM(4279), SITE(183718))); t276615->put(NM(2222), (truthy(({ const Value t276619 = get(self, NM(2540), SITE(183721)); !truthy(t276619) ? t276619 : get(self, NM(2653), SITE(183722)); })) ? get(get(self, NM(2653), SITE(183719)), NM(394), SITE(183720)) : Value(0.0))); copyInto(t276615, (truthy(({ const Value t276624 = ({ Value t276621; t276621 = get(({ const Value t276622 = get(self, NM(2653), SITE(183732)); if (t276622.none()) goto L276620; get(t276622, NM(150), SITE(183733)); }), NM(710), SITE(183734)); L276620: t276621; }); !truthy(t276624) ? t276624 : ({ const Value t276623 = get(self, NM(2540), SITE(183735)); truthy(t276623) ? t276623 : get(self, NM(2652), SITE(183736)); }); })) ? made(SHAPE(2768), {get(get(get(self, NM(2653), SITE(183723)), NM(150), SITE(183724)), NM(857), SITE(183725)), Value((-num(get(get(get(self, NM(2653), SITE(183726)), NM(150), SITE(183727)), NM(867), SITE(183728))))), get(get(get(self, NM(2653), SITE(183729)), NM(150), SITE(183730)), NM(125), SITE(183731))}) : Value(object()))); t276615->put(NM(433), (truthy(get(f3_113889, NM(62), SITE(183743))) ? Value(({ Value t276625 = get(f3_113889, NM(433), SITE(183737)); (num(t276625) - (0.12 * num(get(self, NM(1064), SITE(183738))))); })) : (less(much2_113890, Value(2.0), 1) ? Value(0.64) : (less(H7_113896, Value(200.0), 1) ? Value((({ double t276628 = ({ double t276627 = ((num(H7_113896) - num(lie2_113895)) - info_113894); (t276627 - ({ double t276626 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113890)) * num(H7_113896)); Jmax(t276626, (14.0 + (74.0 * num(get(self, NM(1064), SITE(183739)))))); })); }); Jmin(t276628, num(((less(get(f3_113889, NM(159), SITE(183741)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(183742)))) ? Value((num(get(f3_113889, NM(159), SITE(183740))) - 24.0)) : H7_113896))); }) / num(H7_113896))) : ({ 0.0; undefined; }))))); t276615->put(NM(450), Value((9.0 * num(get(self, NM(1064), SITE(183744)))))); t276615->put(NM(1461), Value(({ double t276632 = (truthy(get(f3_113889, NM(260), SITE(183745))) ? 1.16 : 1.0); (t276632 * (1.0 + ({ Value t276631 = get(self, NM(1064), SITE(183746)); (num(t276631) * num(({ const Value t276630 = ({ Value t276629 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t276629, get(self, NM(395), SITE(183747))); }); !t276630.none() ? t276630 : Value(0.0); }))); }))); }))); t276615->put(NM(256), get(self, NM(256), SITE(183748))); t276615->put(NM(1528), Value(function(w19860, "laid", 4, {i_113886, self}, 2))); t276615->put(NM(1972), ({ const Value t276633 = get(self, NM(2217), SITE(183749)); ({ const Value t276634[] = {t_113882, Value(0.0), Value(0.0)}; invoke(t276633, NM(184), SITE(183750), t276634, uint32_t(3)); }); })); t276615->put(NM(1162), Value(Jmin(1.0, ({ Value t276638 = ({ const Value t276635 = get(t_113882, NM(0), SITE(183751)); truthy(t276635) ? t276635 : Value(0.0); }); (num(t276638) / num(({ const Value t276637 = get(({ const Value t276636 = get(self, NM(3876), SITE(183752)); invoke(t276636, NM(2444), SITE(183753), nullptr, uint32_t(0)); }), NM(2006), SITE(183754)); truthy(t276637) ? t276637 : Value(7000.0); }))); })))); t276615->put(NM(1028), get(self, NM(2644), SITE(183755))); t276615->put(NM(685), get(self, NM(685), SITE(183756))); t276615->put(NM(1519), ({ const Value t276640 = self; Value t276639 = get(t276640, NM(1519), SITE(183757)); if (t276639.none()) { t276639 = ({ const Value t276641 = self; invoke(t276641, NM(1563), SITE(183759), nullptr, uint32_t(0)); }); set(t276640, NM(1519), t276639, SITE(183758)); } t276639; })); t276615->put(NM(1460), get(self, NM(1460), SITE(183760))); t276615->put(NM(180), get(self, NM(2651), SITE(183761))); t276615->put(NM(1066), ({ const Value t276642 = get(self, NM(4248), SITE(183762)); !truthy(t276642) ? t276642 : Value((std::fabs(num(get(t_113882, NM(1992), SITE(183763)))) > 1.0)); })); t276615->put(NM(197), ({ const Value t276644 = get(self, NM(197), SITE(183764)); !truthy(t276644) ? t276644 : made(SHAPE(2510), {(truthy(({ const Value t276643 = get(get(self, NM(197), SITE(183767)), NM(1495), SITE(183768)); !truthy(t276643) ? t276643 : Value(less(get(t_113882, NM(449), SITE(183769)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(183765)), NM(433), SITE(183766))), get(get(self, NM(197), SITE(183770)), NM(227), SITE(183771)), get(get(self, NM(197), SITE(183772)), NM(392), SITE(183773)), Value((less(get(t_113882, NM(449), SITE(183774)), Value(0.0), 1) && less(get(t_113882, NM(38), SITE(183775)), Value(0.0), 0)))}); })); t276615->put(NM(174), get(self, NM(633), SITE(183776))); t276615->put(NM(809), ({ Value t276646; t276646 = ({ const Value t276647 = get(self, NM(1231), SITE(183777)); if (t276647.none()) goto L276645; get(t276647, NM(428), SITE(183778)); }); L276645: t276646; })); t276615->put(NM(507), get(self, NM(507), SITE(183779))); t276615->put(NM(1087), (mph_113888 ? TX(1110) : ({ 0.0; undefined; }))); t276615->put(NM(843), ({ const Value t276649 = ({ Value t276648 = G.SHARE3_5589; element(t276648, get(get(self, NM(76), SITE(183780)), NM(843), SITE(183781))); }); !t276649.none() ? t276649 : Value(0.85); })); t276615->put(NM(677), get(g_113887, NM(677), SITE(183782))); t276615->put(NM(1146), Value(function(w19862, "car", 6, {i_113886, w_113884, H7_113896, self}, 2))); Value{t276615}; }); Value box11_113899 = made(SHAPE(2514), {Value(0.0), Value(0.0), w_113884, H7_113896, Value((truthy(get(get(self, NM(103), SITE(183785)), NM(394), SITE(183786))) ? (num(add(get(get(self, NM(103), SITE(183783)), NM(394), SITE(183784)), h4_113885)) - num(H7_113896)) : 0.0))}); Value flat12_113900 = Value(function(w19864, "flat12", 0, {x_113883, box11_113899, st6_113898, self}, 2)); Value r4_113901 = (truthy(({ const Value t276682 = get(self, NM(1850), SITE(183839)); !truthy(t276682) ? t276682 : get(self, NM(1603), SITE(183840)); })) ? ({ const Value t276650 = get(self, NM(1603), SITE(183787)); ({ const Value t276651[] = {x_113883, box11_113899, st6_113898, made(SHAPE(2769), {get(g_113887, NM(972), SITE(183788)), t_113882, (truthy(({ const Value t276655 = get(self, NM(2540), SITE(183791)); truthy(t276655) ? t276655 : get(self, NM(2652), SITE(183792)); })) ? ({ Value t276653; t276653 = ({ const Value t276654 = get(self, NM(2653), SITE(183789)); if (t276654.none()) goto L276652; get(t276654, NM(499), SITE(183790)); }); L276652: t276653; }) : ({ 0.0; undefined; })), lie2_113895, Value(({ double t276663 = (((equal(get(g_113887, NM(972), SITE(183794)), Value(2.0)) && less(much2_113890, Value(3.0), 0)) && less(get(f3_113889, NM(159), SITE(183795)), Value(200.0), 1)) ? ((num(H7_113896) - num(get(f3_113889, NM(159), SITE(183793)))) + 14.0) : 0.0); Jmax(t276663, num(({ Value t276662 = ({ Value t276661 = add(add(Value(((equal(much2_113890, Value(2.0)) && !truthy(get(f3_113889, NM(62), SITE(183800)))) ? (truthy(cabin__113892) ? (less(global(NM(10), SITE(183797)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113889, NM(260), SITE(183796))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t276657 = ({ const Value t276656 = cabin__113892; !truthy(t276656) ? t276656 : Value(!truthy(prof_113893)); }); !truthy(t276657) ? t276657 : Value(less(global(NM(10), SITE(183799)), Value(680.0), 2)); })) ? (truthy(get(f3_113889, NM(260), SITE(183798))) ? 70.0 : 62.0) : info_113894))), lie2_113895), Value(4.0)); add(t276661, Value((truthy(({ const Value t276660 = ({ const Value t276659 = ({ const Value t276658 = get(self, NM(2540), SITE(183801)); !truthy(t276658) ? t276658 : get(f3_113889, NM(260), SITE(183802)); }); !truthy(t276659) ? t276659 : Value(equal(get(g_113887, NM(972), SITE(183803)), Value(2.0))); }); !truthy(t276660) ? t276660 : Value(!truthy(get(f3_113889, NM(62), SITE(183804)))); })) ? (!truthy(much2_113890) ? 40.0 : ((equal(much2_113890, Value(1.0)) && (prof_113893 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t276662, (equal(get(g_113887, NM(972), SITE(183805)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113890, Value(2.0), 1) && !truthy(get(f3_113889, NM(62), SITE(183806))))), ({ Value t276665; t276665 = ({ const Value t276666 = get(self, NM(3876), SITE(183807)); const Value t276667 = get(t276666, NM(2444), SITE(183808)); if (t276667.none()) goto L276664; call(t276667, t276666, nullptr, uint32_t(0)); }); L276664: t276665; }), (truthy(({ const Value t276680 = ({ const Value t276678 = get(f3_113889, NM(434), SITE(183829)); !truthy(t276678) ? t276678 : Value(!equal(get(g_113887, NM(972), SITE(183830)), Value(2.0))); }); !truthy(t276680) ? t276680 : Value(!truthy(({ const Value t276679 = get(g_113887, NM(972), SITE(183831)); !truthy(t276679) ? t276679 : Value(less(get(element(G.ART2_708, i_113886), NM(42), SITE(183832)), Value(1.9), 2)); }))); })) ? Value((({ double t276672 = (num(h4_113885) * 0.2); Jmax(t276672, ({ double t276671 = ({ double t276669 = (less(get(element(G.ART2_708, i_113886), NM(42), SITE(183810)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113886), NM(42), SITE(183809)), Value(1.9), 1) ? 0.48 : 0.4)); (t276669 * ({ double t276668 = (num(h4_113885) - num(get(f3_113889, NM(434), SITE(183811)))); (t276668 - (less(get(element(G.ART2_708, i_113886), NM(42), SITE(183813)), Value(1.9), 1) ? (less(global(NM(10), SITE(183812)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113893)); })); }); Jmin(t276671, num((less(get(f3_113889, NM(159), SITE(183816)), Value(200.0), 1) ? Value(({ Value t276670 = get(f3_113889, NM(159), SITE(183814)); (num(t276670) - ((less(get(element(G.ART2_708, i_113886), NM(42), SITE(183815)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113884))); })) : h4_113885))); })); }) / num(h4_113885))) : ((((!truthy(get(f3_113889, NM(62), SITE(183826))) && !truthy(much2_113890)) && !truthy(get(g_113887, NM(972), SITE(183827)))) && less(get(f3_113889, NM(159), SITE(183828)), Value(200.0), 1)) ? Value(({ double t276676 = (less(global(NM(10), SITE(183817)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t276676, ({ double t276675 = (({ double t276673 = (less(get(element(G.ART2_708, i_113886), NM(42), SITE(183819)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113886), NM(42), SITE(183818)), Value(1.9), 1) ? 0.48 : 0.42)); (t276673 * (num(H7_113896) - info_113894)); }) / num(H7_113896)); Jmin(t276675, (({ Value t276674 = get(f3_113889, NM(159), SITE(183820)); (num(t276674) - ((less(get(element(G.ART2_708, i_113886), NM(42), SITE(183821)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113884))); }) / num(H7_113896))); })); })) : (((!truthy(get(f3_113889, NM(62), SITE(183824))) && less(much2_113890, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113886), NM(42), SITE(183825)), Value(1.9), 1)) ? Value(({ double t276677 = (less(get(element(G.ART2_708, i_113886), NM(42), SITE(183822)), Value(3.0), 1) ? 0.58 : 0.48); (t276677 * (less(global(NM(10), SITE(183823)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113893) / num(H7_113896))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113889, NM(62), SITE(183833))) && less(much2_113890, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113886), NM(42), SITE(183834)), Value(3.0), 1)) ? (num(w_113884) * 0.46) : 0.0)), get(f3_113889, NM(62), SITE(183835)), get(f3_113889, NM(260), SITE(183836)), Value(function(w19865, "floor", 0, {f3_113889}, 2)), Value((truthy(({ const Value t276681 = self; invoke(t276681, NM(498), SITE(183837), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113900}; invoke(t276650, NM(451), SITE(183838), t276651, uint32_t(5)); }); }) : call(flat12_113900, undefined, nullptr, uint32_t(0)));
{
Value c2_113981 = ({ const Value t276684 = self; Value t276683 = get(t276684, NM(1078), SITE(183841)); if (!truthy(t276683)) { t276683 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t276684, NM(1078), t276683, SITE(183842)); } t276683; });
if (less(({ const Value t276685 = c2_113981; ({ const Value t276686[] = {({ const Value t276688 = ({ const Value t276687 = get(self, NM(1850), SITE(183843)); !truthy(t276687) ? t276687 : Value(!truthy(get(self, NM(2604), SITE(183844)))); }); !truthy(t276688) ? t276688 : Value(!truthy(get(self, NM(143), SITE(183845)))); }), (truthy(({ const Value t276692 = get(self, NM(2540), SITE(183847)); !truthy(t276692) ? t276692 : ({ Value t276690; t276690 = ({ const Value t276691 = get(self, NM(1603), SITE(183848)); if (t276691.none()) goto L276689; get(t276691, NM(2373), SITE(183849)); }); L276689: t276690; }); })) ? null : get(self, NM(1603), SITE(183846))), (truthy(get(self, NM(2540), SITE(183852))) ? Value(0.0) : ({ const Value t276693 = get(t_113882, NM(1527), SITE(183850)); !t276693.none() ? t276693 : Value((num(get(t_113882, NM(1992), SITE(183851))) / 3.6)); })), ({ const Value t276695 = ({ const Value t276694 = get(self, NM(2656), SITE(183853)); !t276694.none() ? t276694 : get(self, NM(4256), SITE(183854)); }); !t276695.none() ? t276695 : Value(0.0); })}; invoke(t276685, NM(655), SITE(183855), t276686, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113982 = ({ const Value t276696 = get(self, NM(515), SITE(183856)); ({ const Value t276697[] = {get(self, NM(1912), SITE(183857))}; invoke(t276696, NM(455), SITE(183858), t276697, uint32_t(1)); }); }); Value q2_113983 = ({ const Value t276702 = ({ const Value t276700 = ({ const Value t276698 = listed({get(get(C7_113982, NM(329), SITE(183859)), NM(611), SITE(183860)), get(get(C7_113982, NM(329), SITE(183861)), NM(1469), SITE(183862))}); ({ const Value t276699[] = {Value(function(w19866, "", 1, {self}, 2))}; invoke(t276698, NM(16), SITE(183863), t276699, uint32_t(1)); }); }); ({ const Value t276701[] = {Value(function(w19867, "", 1, {}, 2))}; invoke(t276700, NM(208), SITE(183864), t276701, uint32_t(1)); }); }); truthy(t276702) ? t276702 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113984 = ({ Value t276704; t276704 = ({ const Value t276706 = ({ Value t276705 = G.GO3_5592; element(t276705, get(get(self, NM(76), SITE(183865)), NM(104), SITE(183866))); }); if (t276706.none()) goto L276703; ({ const Value t276707[] = {Value(function(w19868, "", 1, {C7_113982}, 2))}; invoke(t276706, NM(208), SITE(183867), t276707, uint32_t(1)); }); }); L276703: t276704; });
(void)({ const double t276708 = (truthy(get(f3_113889, NM(62), SITE(183868))) ? (num(H7_113896) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113896) * 0.3))), H7_113896)) - info_113894) / 2.0)); set(c2_113981, NM(58), Value(t276708), SITE(183869)); t276708; });
double lies4_113985 = Jmin(0.92, num(({ const Value t276709 = get(r4_113901, NM(559), SITE(183870)); truthy(t276709) ? t276709 : Value(0.0); }))); Value soil_113986 = ((lies4_113985 > 0.02) ? ({ const Value t276710 = q2_113983; ({ const Value t276711[] = {Value(function(w19869, "", 2, {Value(lies4_113985)}, 2))}; invoke(t276710, NM(16), SITE(183871), t276711, uint32_t(1)); }); }) : q2_113983);
(void)({ const Value t276712 = c2_113981; ({ const Value t276713[] = {x_113883, box11_113899, get(r4_113901, NM(189), SITE(183872)), ({ Value t276715; t276715 = ({ const Value t276716 = get(r4_113901, NM(189), SITE(183873)); if (t276716.none()) goto L276714; const Value t276717 = get(t276716, NM(193), SITE(183874)); if (t276717.none()) goto L276714; ({ const Value t276718[] = {soil_113986}; call(t276717, t276716, t276718, uint32_t(1)); }); }); L276714: t276715; }), ({ const Value t276722 = ({ Value t276720; t276720 = ({ const Value t276721 = get(self, NM(1603), SITE(183875)); if (t276721.none()) goto L276719; get(t276721, NM(506), SITE(183876)); }); L276719: t276720; }); !t276722.none() ? t276722 : Value((truthy(get(f3_113889, NM(62), SITE(183877))) ? 0.3 : 0.5)); }), ({ const Value t276735 = ({ const Value t276734 = ({ const Value t276733 = ({ Value t276724; t276724 = get(({ const Value t276725 = get(self, NM(2540), SITE(183878)); if (t276725.none()) goto L276723; get(t276725, NM(1831), SITE(183879)); }), NM(91), SITE(183880)); L276723: t276724; }); truthy(t276733) ? t276733 : (truthy(({ const Value t276732 = ({ const Value t276730 = get(self, NM(4230), SITE(183882)); !truthy(t276730) ? t276730 : Value(({ Value t276729 = element(get(self, NM(4230), SITE(183883)), 2.0); equal(t276729, get(get(self, NM(76), SITE(183884)), NM(104), SITE(183885))); })); }); !truthy(t276732) ? t276732 : Value((std::fabs(({ Value t276731 = element(get(self, NM(4230), SITE(183886)), 0.0); (num(t276731) - num(get(self, NM(1912), SITE(183887)))); })) < 60.0)); })) ? element(get(self, NM(4230), SITE(183881)), 1.0) : ({ Value t276727; t276727 = ({ const Value t276728 = pick7_113984; if (t276728.none()) goto L276726; element(t276728, 1.0); }); L276726: t276727; })); }); truthy(t276734) ? t276734 : get(get(C7_113982, NM(329), SITE(183888)), NM(91), SITE(183889)); }); truthy(t276735) ? t276735 : TX(2); }), Value(Jmod(num(get(C7_113982, NM(461), SITE(183890))), 9973.0)), get(c2_113981, NM(58), SITE(183891))}; invoke(t276712, NM(451), SITE(183892), t276713, uint32_t(8)); }); });
}
}
}
(void)({ const Value t276736 = get(r4_113901, NM(188), SITE(183893)); set(self, NM(4235), t276736, SITE(183894)); t276736; });
(void)({ const bool t276738 = ({ Value t276737 = get(r4_113901, NM(1530), SITE(183895)); less(t276737, Value((truthy(get(self, NM(65), SITE(183896))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t276738), SITE(183897)); t276738; });
(void)({ const Value t276739 = get(r4_113901, NM(1530), SITE(183898)); set(self, NM(1530), t276739, SITE(183899)); t276739; });
(void)({ const Value t276741 = (truthy(get(r4_113901, NM(189), SITE(183903))) ? ({ const Value t276740[] = {get(r4_113901, NM(189), SITE(183900)), get(self, NM(515), SITE(183901)), get(self, NM(1912), SITE(183902))}; call(G.within_349, undefined, t276740, uint32_t(3)); }) : null); set(self, NM(732), t276741, SITE(183904)); t276741; });
(void)({ const Value t276742 = get(r4_113901, NM(190), SITE(183905)); set(self, NM(190), t276742, SITE(183906)); t276742; });
(void)({ const Value t276743 = get(r4_113901, NM(372), SITE(183907)); set(self, NM(372), t276743, SITE(183908)); t276743; });
(void)({ const Value t276744 = get(r4_113901, NM(66), SITE(183909)); set(self, NM(66), t276744, SITE(183910)); t276744; });
(void)({ const Value t276747 = ({ const Value t276746 = self; Value t276745 = get(t276746, NM(2201), SITE(183911)); if (!truthy(t276745)) { t276745 = construct(G.RoadFeel_5587, nullptr, uint32_t(0)); set(t276746, NM(2201), t276745, SITE(183912)); } t276745; }); ({ const Value t276748[] = {made(SHAPE(2770), {get(self, NM(515), SITE(183913)), get(r4_113901, NM(504), SITE(183914)), get(self, NM(1912), SITE(183915)), ({ const Value t276749 = get(t_113882, NM(1527), SITE(183916)); !t276749.none() ? t276749 : Value((num(get(t_113882, NM(1992), SITE(183917))) / 3.6)); }), Value(({ Value t276753 = get(({ const Value t276750 = get(element(G.ART2_708, i_113886), NM(236), SITE(183918)); ({ const Value t276751[] = {Value((-1.0))}; invoke(t276750, NM(81), SITE(183919), t276751, uint32_t(1)); }); }), NM(7), SITE(183920)); (num(t276753) - (num(({ Value t276752 = get(element(G.ART2_708, i_113886), NM(166), SITE(183921)); add(t276752, get(element(G.ART2_708, i_113886), NM(394), SITE(183922))); })) / 2.0)); })), get(self, NM(4256), SITE(183923)), ({ Value t276755; t276755 = ({ const Value t276756 = get(get(self, NM(2217), SITE(183924)), NM(186), SITE(183925)); if (t276756.none()) goto L276754; get(t276756, NM(2706), SITE(183926)); }); L276754: t276755; }), get(get(self, NM(2217), SITE(183927)), NM(435), SITE(183928)), ({ const Value t276757 = get(get(self, NM(2217), SITE(183929)), NM(271), SITE(183930)); truthy(t276757) ? t276757 : Value(0.0); }), Value(less(get(g_113887, NM(677), SITE(183931)), Value(2.0), 1)), get(({ const Value t276758[] = {get(self, NM(515), SITE(183932))}; call(G.liveOf_2693, undefined, t276758, uint32_t(1)); }), NM(843), SITE(183933)), get(r4_113901, NM(559), SITE(183934)), get(get(r4_113901, NM(504), SITE(183935)), NM(729), SITE(183936)), Value((less(get(get(self, NM(1107), SITE(183937)), NM(442), SITE(183938)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(183939))))), (truthy(get(self, NM(143), SITE(183941))) ? null : get(self, NM(1107), SITE(183940)))}), Value(function(w19870, "", 2, {self}, 2))}; invoke(t276747, NM(655), SITE(183942), t276748, uint32_t(2)); }); });
{
Value A3_113994 = get(self, NM(732), SITE(183943)); double l2_113995 = (truthy(A3_113994) ? (num(({ Value t276760 = ({ Value t276759 = element(A3_113994, 0.0); add(t276759, element(A3_113994, 1.0)); }); add(t276760, element(A3_113994, 2.0)); })) / 3.0) : 0.0); double p_113996 = (l2_113995 * ({ Value t276778 = ({ const Value t276761 = get(r4_113901, NM(559), SITE(183944)); truthy(t276761) ? t276761 : Value(0.0); }); Value t276779 = ({ const Value t276765 = ({ Value t276763; t276763 = ({ const Value t276764 = get(r4_113901, NM(189), SITE(183945)); if (t276764.none()) goto L276762; get(t276764, NM(1255), SITE(183946)); }); L276762: t276763; }); truthy(t276765) ? t276765 : Value(0.0); }); Value t276780 = ({ const Value t276766 = get(get(r4_113901, NM(504), SITE(183947)), NM(564), SITE(183948)); truthy(t276766) ? t276766 : Value(0.0); }); double t276781 = (truthy(({ Value t276768; t276768 = ({ const Value t276770 = ({ const Value t276769 = get(get(get(self, NM(515), SITE(183949)), NM(104), SITE(183950)), NM(649), SITE(183951)); if (t276769.none()) goto L276767; element(t276769, get(get(r4_113901, NM(504), SITE(183952)), NM(623), SITE(183953))); }); if (t276770.none()) goto L276767; get(t276770, NM(719), SITE(183954)); }); L276767: t276768; })) ? 0.7 : 0.0); double t276782 = (truthy(get(get(get(self, NM(515), SITE(183955)), NM(104), SITE(183956)), NM(1079), SITE(183957))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t276778), num(t276779)), num(t276780)), t276781), t276782), num(({ const Value t276777 = ({ const Value t276776 = ({ const Value t276772 = get(self, NM(1850), SITE(183958)); !truthy(t276772) ? t276772 : Value(equal(get(({ const Value t276771 = get(self, NM(3876), SITE(183959)); invoke(t276771, NM(4223), SITE(183960), nullptr, uint32_t(0)); }), NM(972), SITE(183961)), Value(1.0))); }); !truthy(t276776) ? t276776 : ({ Value t276774; t276774 = ({ const Value t276775 = get(self, NM(1603), SITE(183962)); if (t276775.none()) goto L276773; get(t276775, NM(1232), SITE(183963)); }); L276773: t276774; }); }); truthy(t276777) ? t276777 : Value(0.0); }))), 0.3); }));
(void)({ const Value t276783 = G.EYE_113; const Value t276785 = get(t276783, NM(36), SITE(183964)); const Value t276786 = add(t276785, Value((({ Value t276788 = ({ const Value t276787[] = {Value(((p_113996 - 0.3) / 0.2))}; call(G.clamp38_5600, undefined, t276787, uint32_t(1)); }); (num(t276788) - num(get(G.EYE_113, NM(36), SITE(183965)))); }) * 0.06))); set(t276783, NM(36), t276786, SITE(183966)); t276786; });
(void)({ const double t276789 = p_113996; set(self, NM(323), Value(t276789), SITE(183967)); t276789; });
Value B14_113997 = get(get(global(NM(5), SITE(183968)), NM(6), SITE(183969)), NM(18), SITE(183970)); Value on14_113998 = ({ const Value t276790 = B14_113997; ({ const Value t276791[] = {TX(290)}; invoke(t276790, NM(2097), SITE(183971), t276791, uint32_t(1)); }); });
if ((truthy(on14_113998) ? less(get(G.EYE_113, NM(36), SITE(183972)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(183973)), Value(0.65), 1))) {
(void)({ const Value t276792 = B14_113997; ({ const Value t276793[] = {TX(290), Value(!truthy(on14_113998))}; invoke(t276792, NM(19), SITE(183974), t276793, uint32_t(2)); }); });
}
}
(void)({ const Value t276795 = ({ const Value t276794 = get(get(r4_113901, NM(504), SITE(183975)), NM(729), SITE(183976)); truthy(t276794) ? t276794 : Value(0.0); }); set(self, NM(4246), t276795, SITE(183977)); t276795; });
(void)({ const Value t276797 = ({ const Value t276796 = get(r4_113901, NM(559), SITE(183978)); truthy(t276796) ? t276796 : Value(0.0); }); set(self, NM(4247), t276797, SITE(183979)); t276797; });
(void)({ const Value t276798 = get(get(r4_113901, NM(504), SITE(183980)), NM(92), SITE(183981)); set(self, NM(92), t276798, SITE(183982)); t276798; });
(void)({ const bool t276799 = !!truthy(get(get(r4_113901, NM(504), SITE(183983)), NM(726), SITE(183984))); set(self, NM(520), Value(t276799), SITE(183985)); t276799; });
(void)({ const bool t276800 = !!truthy(get(get(r4_113901, NM(504), SITE(183986)), NM(695), SITE(183987))); set(self, NM(695), Value(t276800), SITE(183988)); t276800; });
Value o_113902 = ({ const Value t276801 = get(self, NM(515), SITE(183989)); ({ const Value t276802[] = {get(self, NM(1912), SITE(183990)), get(self, NM(633), SITE(183991))}; invoke(t276801, NM(81), SITE(183992), t276802, uint32_t(2)); }); }); double hh_113903 = std::floor(Jmod(num(get(self, NM(633), SITE(183993))), 24.0)); double mm_113904 = std::floor((Jmod(num(get(self, NM(633), SITE(183994))), 1.0) * 60.0)); double y_113905 = (({ double t276803 = ((num(H7_113896) - num(lie2_113895)) - info_113894); (t276803 - (truthy(get(f3_113889, NM(62), SITE(183996))) ? (num(get(f3_113889, NM(3880), SITE(183995))) - info_113894) : 0.0)); }) + 12.0); Value up6_113906 = ({ const Value t276804 = self; ({ const Value t276805[] = {Value((num(get(o_113902, NM(648), SITE(183997))) * 100.0))}; invoke(t276804, NM(675), SITE(183998), t276805, uint32_t(1)); }); });
(void)({ const Value t276806 = TX(13); set(x_113883, NM(31), t276806, SITE(183999)); t276806; });
{

{
double go4_114006 = (truthy(get(self, NM(478), SITE(184000))) ? 0.3 : 1.0);
(void)({ const Value t276809 = (({ Value t276808 = get(self, NM(1067), SITE(184003)); equal(t276808, ({ 0.0; undefined; })); }) ? Value(go4_114006) : ({ Value t276807 = get(self, NM(1067), SITE(184001)); add(t276807, Value(((go4_114006 - num(get(self, NM(1067), SITE(184002)))) * 0.08))); })); set(self, NM(1067), t276809, SITE(184004)); t276809; });
}
if (truthy(get(f3_113889, NM(13), SITE(184005)))) {
(void)({ double t276811 = ({ Value t276810 = add(get(f3_113889, NM(13), SITE(184006)), Value(34.0)); (num(t276810) * (0.35 + (0.3 * num(get(self, NM(1067), SITE(184007)))))); }); f19872(0.0, Value(t276811), (0.5 * num(get(self, NM(1067), SITE(184008)))), Value(0.0), x_113883, w_113884); });
}
if (truthy(({ const Value t276814 = ({ const Value t276813 = ({ const double t276812 = foot8_113897; !truthy(t276812) ? Value(t276812) : Value(less(much2_113890, Value(3.0), 0)); }); !truthy(t276813) ? t276813 : get(self, NM(1850), SITE(184009)); }); !truthy(t276814) ? t276814 : Value(equal(get(g_113887, NM(972), SITE(184010)), Value(1.0))); }))) {
{
double s2_114007 = ((num(H7_113896) - num(get(f3_113889, NM(3880), SITE(184011)))) - 14.0);
(void)f19872((s2_114007 - 40.0), Value(s2_114007), 0.0, Value(0.56), x_113883, w_113884);
(void)f19872(s2_114007, H7_113896, 0.56, Value(0.82), x_113883, w_113884);
}
} else {
if (truthy(foot8_113897)) {
(void)({ double t276815 = (num(H7_113896) - foot8_113897); f19872(t276815, H7_113896, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(478), SITE(184012))) ? 0.0 : 0.5))}), much2_113890), x_113883, w_113884); });
} else {
if (truthy(info_113894)) {
{
double a2_114008 = (truthy(({ const Value t276816 = get(self, NM(1850), SITE(184013)); !truthy(t276816) ? t276816 : Value(equal(get(g_113887, NM(972), SITE(184014)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t276817 = ((num(H7_113896) - info_113894) - 22.0); f19872(t276817, Value((num(H7_113896) - info_113894)), 0.0, Value(a2_114008), x_113883, w_113884); });
(void)({ const Value t276818 = glue({TX(21), Value(a2_114008), TX(22)}); set(x_113883, NM(27), t276818, SITE(184015)); t276818; });
(void)({ const Value t276819 = x_113883; ({ const Value t276820[] = {Value(0.0), Value((num(H7_113896) - info_113894)), w_113884, Value(info_113894)}; invoke(t276819, NM(46), SITE(184016), t276820, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t276825 = ({ const Value t276824 = ({ const Value t276823 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t276823) ? t276823 : Value(!truthy(({ const Value t276821 = get(get(global(NM(5), SITE(184017)), NM(6), SITE(184018)), NM(18), SITE(184019)); ({ const Value t276822[] = {TX(2904)}; invoke(t276821, NM(2097), SITE(184020), t276822, uint32_t(1)); }); }))); }); !truthy(t276824) ? t276824 : Value((less(get(t_113882, NM(2001), SITE(184021)), Value(99.5), 0) || less(get(t_113882, NM(2008), SITE(184022)), Value(99.5), 0))); }); set(self, NM(4270), t276825, SITE(184023)); t276825; });
Value L5_114009 = ({ const Value t276826 = self; ({ const Value t276827[] = {f3_113889, w_113884, Value(y_113905), H7_113896}; invoke(t276826, NM(433), SITE(184024), t276827, uint32_t(4)); }); }); Value a2_114010 = (truthy(({ const Value t276830 = ({ const Value t276829 = get(f3_113889, NM(62), SITE(184026)); !truthy(t276829) ? t276829 : get(get(self, NM(76), SITE(184027)), NM(656), SITE(184028)); }); !truthy(t276830) ? t276830 : Value(less(much2_113890, Value(2.0), 0)); })) ? (truthy(L5_114009) ? Value(1.0) : ({ const Value t276828[] = {Value(((1.0 - num(get(self, NM(1067), SITE(184025)))) / 0.7))}; call(G.clamp38_5600, undefined, t276828, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t276831 = L5_114009; set(self, NM(796), t276831, SITE(184029)); t276831; });
if (truthy(({ const Value t276838 = ({ const Value t276837 = ({ const Value t276834 = ({ const Value t276833 = ({ const Value t276832 = get(f3_113889, NM(62), SITE(184030)); !truthy(t276832) ? t276832 : Value(!truthy(much2_113890)); }); !truthy(t276833) ? t276833 : get(self, NM(1850), SITE(184031)); }); !truthy(t276834) ? t276834 : get(self, NM(1603), SITE(184032)); }); !truthy(t276837) ? t276837 : ({ const Value t276835 = get(get(global(NM(5), SITE(184033)), NM(6), SITE(184034)), NM(18), SITE(184035)); ({ const Value t276836[] = {TX(5117)}; invoke(t276835, NM(2097), SITE(184036), t276836, uint32_t(1)); }); }); }); !truthy(t276838) ? t276838 : get(f3_113889, NM(4271), SITE(184037)); }))) {
{
Value m4_114011 = get(f3_113889, NM(4271), SITE(184038));
(void)({ double t276840 = (num(get(m4_114011, NM(12), SITE(184039))) - 12.0); double t276841 = ({ Value t276839 = get(m4_114011, NM(2096), SITE(184040)); (num(t276839) - (truthy(get(f3_113889, NM(137), SITE(184041))) ? 80.0 : 114.0)); }); Value t276842 = add(get(m4_114011, NM(526), SITE(184042)), Value(12.0)); f7(x_113883, t276840, t276841, t276842, add(get(m4_114011, NM(2096), SITE(184043)), Value(6.0)), MISSING); });
}
}
if (less(a2_114010, Value(0.02), 1)) {
{
(void)({ const Value t276843 = x_113883; invoke(t276843, NM(35), SITE(184044), nullptr, uint32_t(0)); });
(void)({ const Value t276844 = a2_114010; set(x_113883, NM(30), t276844, SITE(184045)); t276844; });
if (truthy(({ const Value t276847 = L5_114009; !truthy(t276847) ? t276847 : ({ const Value t276845 = get(get(global(NM(5), SITE(184046)), NM(6), SITE(184047)), NM(18), SITE(184048)); ({ const Value t276846[] = {TX(5117)}; invoke(t276845, NM(2097), SITE(184049), t276846, uint32_t(1)); }); }); }))) {
(void)({ double t276850 = (num(get(L5_114009, NM(7), SITE(184050))) - 12.0); double t276851 = (num(get(L5_114009, NM(8), SITE(184051))) - 4.0); Value t276852 = add(({ Value t276848 = get(L5_114009, NM(7), SITE(184052)); add(t276848, get(L5_114009, NM(4), SITE(184053))); }), Value(12.0)); f7(x_113883, t276850, t276851, t276852, add(({ Value t276849 = get(L5_114009, NM(8), SITE(184054)); add(t276849, get(L5_114009, NM(140), SITE(184055))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t276853 = self; ({ const Value t276854[] = {x_113883, ({ const Value t276855 = L5_114009; truthy(t276855) ? t276855 : made(SHAPE(2235), {Value((num(w_113884) * 0.22)), Value(1.0), Value((num(w_113884) * 0.56)), Value(48.0)}); }), get(self, NM(515), SITE(184056)), made(SHAPE(2771), {get(self, NM(1912), SITE(184057)), get(self, NM(633), SITE(184058)), Value(((mph_113888 ? 10.0 : 8.0) * (truthy(({ const Value t276856 = L5_114009; !truthy(t276856) ? t276856 : Value(less(get(L5_114009, NM(4), SITE(184060)), Value(300.0), 0)); })) ? (less(get(L5_114009, NM(4), SITE(184059)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113888 ? TX(1110) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t276853, NM(4276), SITE(184061), t276854, uint32_t(4)); }); });
(void)({ const Value t276857 = x_113883; invoke(t276857, NM(40), SITE(184062), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113890, Value(2.0), 0)) {
(void)({ const Value t276858 = self; ({ const Value t276859[] = {x_113883, (truthy(get(f3_113889, NM(62), SITE(184065))) ? Value(((2.0 * num(get(get(self, NM(1059), SITE(184063)), NM(7), SITE(184064)))) + 40.0)) : w_113884), Value((truthy(get(f3_113889, NM(62), SITE(184068))) ? (num(get(get(self, NM(1059), SITE(184066)), NM(8), SITE(184067))) - 12.0) : (y_113905 - (truthy(much2_113890) ? 44.0 : 66.0))))}; invoke(t276858, NM(4280), SITE(184069), t276859, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113889, NM(62), SITE(184070))) && less(much2_113890, Value(3.0), 0))) {
{
double top3_114012 = ({ double t276861 = ((num(H7_113896) - info_113894) - 8.0); (t276861 - (truthy(({ const Value t276860 = get(self, NM(2540), SITE(184071)); !truthy(t276860) ? t276860 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__114013 = (truthy(({ const Value t276868 = ({ const Value t276863 = get(get(global(NM(5), SITE(184073)), NM(6), SITE(184074)), NM(18), SITE(184075)); ({ const Value t276864[] = {TX(5117)}; invoke(t276863, NM(2097), SITE(184076), t276864, uint32_t(1)); }); }); !truthy(t276868) ? t276868 : ({ Value t276866; t276866 = ({ const Value t276867 = get(self, NM(1603), SITE(184077)); if (t276867.none()) goto L276865; get(t276867, NM(2642), SITE(184078)); }); L276865: t276866; }); })) ? ({ const Value t276862[] = {get(self, NM(1603), SITE(184072)), Value(0.0), w_113884}; call(G.crest_47, undefined, t276862, uint32_t(3)); }) : Value(9999.0)); double lane3_114014 = (num(({ const Value t276869 = get(st6_113898, NM(433), SITE(184079)); !t276869.none() ? t276869 : Value(0.9); })) * num(H7_113896)); double car3_114015 = ((!truthy(get(self, NM(1850), SITE(184082))) && (lane3_114014 > (top3_114012 - 24.0))) ? ((lane3_114014 - ({ Value t276871 = get(element(G.ART2_708, i_113886), NM(42), SITE(184080)); (num(t276871) * num(({ const Value t276870 = get(self, NM(4235), SITE(184081)); truthy(t276870) ? t276870 : Value(14.0); }))); })) - 12.0) : top3_114012);
(void)({ const Value t276872[] = {Value((less(in__114013, Value(9000.0), 0) ? (num(in__114013) - 8.0) : car3_114015))}; call(G.tell_46, undefined, t276872, uint32_t(1)); });
}
}
if (truthy(({ const Value t276876 = ({ const Value t276873 = get(f3_113889, NM(62), SITE(184083)); !truthy(t276873) ? t276873 : Value(less(much2_113890, Value(3.0), 0)); }); !truthy(t276876) ? t276876 : Value(!truthy(({ const Value t276874 = get(get(global(NM(5), SITE(184084)), NM(6), SITE(184085)), NM(18), SITE(184086)); ({ const Value t276875[] = {TX(5117)}; invoke(t276874, NM(2097), SITE(184087), t276875, uint32_t(1)); }); }))); }))) {
(void)({ const Value t276877[] = {x_113883, w_113884, Value((num(h4_113885) * 0.38)), h4_113885, Value(({ double t276879 = (0.35 + (0.16 * num(({ const Value t276878 = get(G.HUD_71, NM(1452), SITE(184088)); truthy(t276878) ? t276878 : Value(0.0); })))); (t276879 * num(get(G.EYE_113, NM(36), SITE(184089)))); }))}; call(G.dusk_102, undefined, t276877, uint32_t(5)); });
}
Value soft9_113908 = (truthy(get(f3_113889, NM(62), SITE(184091))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(184090)));
(void)({ const Value t276881 = ({ const Value t276880[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t276880, uint32_t(2)); }); set(x_113883, NM(26), t276881, SITE(184092)); t276881; });
(void)({ const Value t276882 = TX(13); set(x_113883, NM(31), t276882, SITE(184093)); t276882; });
Value l_113909 = get(f3_113889, NM(117), SITE(184094)); double e_113910 = (num(w_113884) - num(get(f3_113889, NM(61), SITE(184095)))); double m3_113911 = (e_113910 - num(l_113909));
Value inside13_113912 = ({ const bool t276885 = !!truthy(get(self, NM(1603), SITE(184096))); !t276885 ? Value(t276885) : ({ const Value t276883 = get(get(global(NM(5), SITE(184097)), NM(6), SITE(184098)), NM(18), SITE(184099)); ({ const Value t276884[] = {TX(5117)}; invoke(t276883, NM(2097), SITE(184100), t276884, uint32_t(1)); }); }); });
Value trip4_113913 = (({ Value t276889 = get(self, NM(809), SITE(184105)); less(t276889, get(self, NM(2603), SITE(184106)), 1); }) ? glue({({ const Value t276887 = Value(f19871(Value(({ Value t276886 = get(self, NM(809), SITE(184101)); (num(t276886) - num(get(self, NM(2603), SITE(184102)))); })), mph_113888)); ({ const Value t276888[] = {Value(1.0)}; invoke(t276887, NM(437), SITE(184103), t276888, uint32_t(1)); }); }), TX(67), (mph_113888 ? TX(1255) : TX(627)), TX(2641)}) : (truthy(get(self, NM(809), SITE(184104))) ? TX(3487) : TX(2))); Value TRIP0_113914 = TX(14754);
Value lay5_113915 = Value(function(w19873, "lay5", 2, {l_113909, x_113883, Value(e_113910), inside13_113912, Value(reinterpret_cast<uint64_t>(wedge2_113918), 0), soft9_113908, Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0), self}, 2));

Value peak3_113917 = Value(function(w19883, "peak3", 2, {x_113883, soft9_113908}, 2));
if ((std::fabs(num(up6_113906)) > 0.4)) {
(void)({ const bool t276890 = less(up6_113906, Value(0.0), 0); set(self, NM(1266), Value(t276890), SITE(184107)); t276890; });
}
wedge2_113918->v = Value(function(w19884, "wedge2", 2, {x_113883, soft9_113908, self}, 2));
bool narrow2_113919 = (m3_113911 < 380.0);
if (narrow2_113919) {
(void)({ const Value t276892 = ({ const Value t276891[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t276891, uint32_t(2)); }); set(x_113883, NM(26), t276892, SITE(184108)); t276892; });
}
Value ft_113920 = (mph_113888 ? TX(2996) : TX(249)); Value len3_113921 = (mph_113888 ? TX(1255) : TX(627)); Value limit_113922 = (truthy(get(o_113902, NM(708), SITE(184111))) ? glue({TX(14755), (mph_113888 ? Value((Jround(((num(get(o_113902, NM(708), SITE(184109))) / 1.609) / 5.0)) * 5.0)) : get(o_113902, NM(708), SITE(184110)))}) : TX(14756)); Value dry6_113923 = (truthy(({ const Value t276894 = ({ const Value t276893 = get(t_113882, NM(2712), SITE(184113)); truthy(t276893) ? t276893 : Value(less(get(t_113882, NM(2628), SITE(184114)), Value(30.0), 0)); }); !truthy(t276894) ? t276894 : Value(less(get(t_113882, NM(2628), SITE(184115)), Value(0.0), 3)); })) ? glue({TX(14757), Value(Jround(f19871(Value((num(get(t_113882, NM(2628), SITE(184112))) * 1000.0)), mph_113888))), TX(67), len3_113921}) : TX(2));
if ((f19871(Value((num(get(t_113882, NM(2628), SITE(184116))) * 1000.0)), mph_113888) > 990.0)) {
(void)({ const Value t276895 = i_113886; set(self, NM(4281), t276895, SITE(184117)); t276895; });
}
bool long4_113924 = equal(get(self, NM(4281), SITE(184118)), i_113886);
pour_113925->v = Value((less(get(self, NM(1275), SITE(184119)), Value(0.0), 1) && less(get(t_113882, NM(2596), SITE(184120)), Value(0.0), 1))); fuel2_113926->v = glue({TX(14758), ({ const Value t276896[] = {get(t_113882, NM(2596), SITE(184121))}; call(G.litres_90, undefined, t276896, uint32_t(1)); }), TX(67), ({ const Value t276897 = G.U_21; ({ const Value t276898[] = {TX(5324)}; invoke(t276897, NM(91), SITE(184122), t276898, uint32_t(1)); }); })}); Value FUEL0_113927 = glue({TX(14759), ({ const Value t276899 = G.U_21; ({ const Value t276900[] = {TX(5324)}; invoke(t276899, NM(91), SITE(184123), t276900, uint32_t(1)); }); })}); level2_113928->v = Value(function(w19885, "level2", 2, {x_113883, FUEL0_113927, t_113882, self}, 2));
Value top__113930 = (truthy(get(o_113902, NM(708), SITE(184126))) ? (mph_113888 ? Value((Jround(((num(get(o_113902, NM(708), SITE(184124))) / 1.609) / 5.0)) * 5.0)) : get(o_113902, NM(708), SITE(184125))) : Value(0.0)); bool over25_113931 = (less(top__113930, Value(0.0), 1) && ({ double t276903 = ({ double t276902 = std::fabs(num(({ const Value t276901 = get(t_113882, NM(1992), SITE(184127)); truthy(t276901) ? t276901 : Value(0.0); }))); (t276902 * num(get(G.U_21, NM(152), SITE(184128)))); }); (t276903 > ((num(top__113930) * 1.03) + 1.0)); })); Value S44_113932 = get(G.HUD_71, NM(1182), SITE(184129));
(void)({ const Value t276904 = top__113930; set(S44_113932, NM(13), t276904, SITE(184130)); t276904; });
(void)({ const bool t276905 = (mph_113888 && (equal(get(G.U_21, NM(1230), SITE(184131)), Value(1.0)) || equal(get(get(get(self, NM(515), SITE(184132)), NM(104), SITE(184133)), NM(1435), SITE(184134)), TX(623)))); set(S44_113932, NM(2682), Value(t276905), SITE(184135)); t276905; });
(void)({ const bool t276910 = (truthy(get(self, NM(2540), SITE(184140))) ? !!truthy(({ Value t276907; t276907 = ({ const Value t276909 = ({ const Value t276908 = get(get(self, NM(2540), SITE(184136)), NM(626), SITE(184137)); if (t276908.none()) goto L276906; get(t276908, NM(779), SITE(184138)); }); if (t276909.none()) goto L276906; get(t276909, NM(765), SITE(184139)); }); L276906: t276907; })) : over25_113931); set(S44_113932, NM(159), Value(t276910), SITE(184141)); t276910; });
(void)({ const bool t276911 = !!truthy(dry6_113923); set(S44_113932, NM(433), Value(t276911), SITE(184142)); t276911; });
(void)({ const Value t276912 = pour_113925->v; set(S44_113932, NM(1275), t276912, SITE(184143)); t276912; });
(void)({ const double t276916 = ({ Value t276915 = get(t_113882, NM(2596), SITE(184144)); (num(t276915) / num(({ const Value t276914 = ({ const Value t276913 = get(self, NM(752), SITE(184145)); truthy(t276913) ? t276913 : get(t_113882, NM(2596), SITE(184146)); }); truthy(t276914) ? t276914 : Value(1.0); }))); }); set(S44_113932, NM(280), Value(t276916), SITE(184147)); t276916; });
(void)({ const bool t276917 = long4_113924; set(S44_113932, NM(282), Value(t276917), SITE(184148)); t276917; });
(void)({ const Value t276918 = (less(get(t_113882, NM(2628), SITE(184151)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19871(Value((num(get(t_113882, NM(2628), SITE(184149))) * 1000.0)), mph_113888))))) : (less(get(t_113882, NM(2596), SITE(184150)), Value(0.0), 1) ? TX(2921) : TX(10))); set(S44_113932, NM(2628), t276918, SITE(184152)); t276918; });
(void)({ const Value t276919 = len3_113921; set(S44_113932, NM(85), t276919, SITE(184153)); t276919; });
(void)({ const Value t276923 = (truthy(get(self, NM(809), SITE(184158))) ? listed({TX(2901), ({ const Value t276921 = Value(Jmax(0.0, f19871(Value(({ Value t276920 = get(self, NM(809), SITE(184154)); (num(t276920) - num(get(self, NM(2603), SITE(184155)))); })), mph_113888))); ({ const Value t276922[] = {Value(1.0)}; invoke(t276921, NM(437), SITE(184156), t276922, uint32_t(1)); }); }), len3_113921, get(G.C_30, NM(39), SITE(184157)), TX(2902)}) : null); set(S44_113932, NM(809), t276923, SITE(184159)); t276923; });
{
Value k_114056 = get(self, NM(113), SITE(184160)); Value s2_114057 = get(self, NM(1912), SITE(184161));
if (((((!truthy(k_114056) || ({ Value t276924 = get(k_114056, NM(4), SITE(184162)); !equal(t276924, get(self, NM(515), SITE(184163))); })) || less(s2_114057, get(k_114056, NM(103), SITE(184164)), 1)) || less(s2_114057, Value((num(get(k_114056, NM(123), SITE(184165))) - 50.0)), 0)) || (less(get(k_114056, NM(103), SITE(184166)), Value(100000000.0), 1) && less(s2_114057, add(get(k_114056, NM(123), SITE(184167)), Value(5000.0)), 1)))) {
{
Value q2_114060 = ({ const Value t276925 = get(self, NM(515), SITE(184168)); ({ const Value t276926[] = {s2_114057, TX(54)}; invoke(t276925, NM(656), SITE(184169), t276926, uint32_t(2)); }); });
(void)({ const Value t276927 = made(SHAPE(2772), {get(self, NM(515), SITE(184170)), s2_114057, (truthy(q2_114060) ? get(q2_114060, NM(103), SITE(184171)) : Value(1000000000.0))}); set(self, NM(113), t276927, SITE(184172)); t276927; });
}
}
double m4_114058 = (num(get(get(self, NM(113), SITE(184173)), NM(103), SITE(184174))) - num(s2_114057)); double v_114059 = f19871(Value(m4_114058), mph_113888);
(void)({ const Value t276930 = ((m4_114058 > 100000000.0) ? null : listed({TX(14760), ({ const Value t276928 = Value(v_114059); ({ const Value t276929[] = {Value(((v_114059 < 99.95) ? 1.0 : 0.0))}; invoke(t276928, NM(437), SITE(184175), t276929, uint32_t(1)); }); }), len3_113921, get(G.C_30, NM(39), SITE(184176)), TX(2902)})); set(S44_113932, NM(113), t276930, SITE(184177)); t276930; });
}
(void)({ const Value t276933 = glue({Value(hh_113903), TX(115), ({ const Value t276931 = Value(toStr(Value(mm_113904))); ({ const Value t276932[] = {Value(2.0), TX(10)}; invoke(t276931, NM(1203), SITE(184178), t276932, uint32_t(2)); }); })}); set(S44_113932, NM(507), t276933, SITE(184179)); t276933; });
(void)({ const Value t276936 = glue({(less(up6_113906, Value(0.5), 1) ? TX(2974) : (less(up6_113906, Value((-0.5)), 0) ? TX(5096) : TX(2))), ({ const Value t276934 = Value(std::fabs(num(up6_113906))); ({ const Value t276935[] = {Value(0.0)}; invoke(t276934, NM(437), SITE(184180), t276935, uint32_t(1)); }); })}); set(S44_113932, NM(675), t276936, SITE(184181)); t276936; });
{
Value q2_114061 = ({ const Value t276940 = ({ Value t276938; t276938 = ({ const Value t276939 = get(self, NM(4239), SITE(184182)); if (t276939.none()) goto L276937; get(t276939, NM(39), SITE(184183)); }); L276937: t276938; }); truthy(t276940) ? t276940 : TX(2); }); Value i2_114062 = ({ const Value t276941 = q2_114061; ({ const Value t276942[] = {TX(67)}; invoke(t276941, NM(229), SITE(184184), t276942, uint32_t(1)); }); });
(void)({ const Value t276947 = (less(i2_114062, Value(0.0), 1) ? listed({({ const Value t276943 = q2_114061; ({ const Value t276944[] = {Value(0.0), i2_114062}; invoke(t276943, NM(74), SITE(184185), t276944, uint32_t(2)); }); }), ({ const Value t276945 = q2_114061; ({ const Value t276946[] = {add(i2_114062, Value(1.0))}; invoke(t276945, NM(74), SITE(184186), t276946, uint32_t(1)); }); })}) : listed({TX(2921), TX(2)})); set(S44_113932, NM(219), t276947, SITE(184187)); t276947; });
}
(void)({ const Value t276948[] = {(truthy(get(self, NM(1850), SITE(184189))) ? get(g_113887, NM(972), SITE(184188)) : Value(0.0)), get(self, NM(1603), SITE(184190))}; call(G.glare_101, undefined, t276948, uint32_t(2)); });
if (truthy(({ const Value t276949 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t276949) ? t276949 : get(f3_113889, NM(434), SITE(184191)); }))) {
(void)({ const Value t276950[] = {x_113883, w_113884, Value(({ double t276951 = (((num(h4_113885) - num(get(f3_113889, NM(434), SITE(184192)))) - (truthy(prof_113893) ? prof_113893 : 0.0)) - 30.0); (t276951 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(184193))))); })), h4_113885, Value(({ double t276952 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(184194))))); (t276952 * num(get(G.EYE_113, NM(36), SITE(184195)))); }))}; call(G.dusk_102, undefined, t276950, uint32_t(5)); });
}
Value own9_113933 = (truthy(({ const bool t276963 = equal(much2_113890, Value(1.0)); !t276963 ? Value(t276963) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113889, NM(62), SITE(184205)) : inside13_113912); })) ? ({ const Value t276953[] = {({ const Value t276954 = get(self, NM(3876), SITE(184196)); invoke(t276954, NM(2444), SITE(184197), nullptr, uint32_t(0)); }), t_113882, ({ const Value t276956 = self; Value t276955 = get(t276956, NM(4277), SITE(184198)); if (!truthy(t276955)) { t276955 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276956, NM(4277), t276955, SITE(184199)); } t276955; }), (truthy(inside13_113912) ? get((equal(({ Value t276961; t276961 = ({ const Value t276962 = get(self, NM(2338), SITE(184202)); if (t276962.none()) goto L276960; get(t276962, NM(532), SITE(184203)); }); L276960: t276961; }), i_113886) ? get(self, NM(2338), SITE(184200)) : ({ const Value t276959 = ({ Obj* t276957 = object(2); t276957->put(NM(532), i_113886); copyInto(t276957, ({ const Value t276958[] = {i_113886}; call(G.saying_223, undefined, t276958, uint32_t(1)); })); Value{t276957}; }); set(self, NM(2338), t276959, SITE(184201)); t276959; })), NM(112), SITE(184204)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t276953, uint32_t(4)); }) : Value(array()));
Value wordy_113934 = ({ const Value t276964 = own9_113933; ({ const Value t276965[] = {Value(function(w19887, "", 1, {}, 2))}; invoke(t276964, NM(16), SITE(184206), t276965, uint32_t(1)); }); }); Value oneway_113935 = listed({limit_113922, TX(14761), Value(0.0), (over25_113931 ? get(G.C_30, NM(32), SITE(184207)) : get(G.C_30, NM(39), SITE(184208)))}); Value tank4_113936 = listed({fuel2_113926->v, FUEL0_113927, Value(0.0), (truthy(pour_113925->v) ? TX(12) : (truthy(dry6_113923) ? get(G.C_30, NM(32), SITE(184209)) : Value(0.0)))});
double over__113937 = (truthy(({ const Value t276969 = ({ const Value t276968 = ({ const Value t276967 = get(f3_113889, NM(62), SITE(184212)); !truthy(t276967) ? t276967 : Value(!truthy(inside13_113912)); }); !truthy(t276968) ? t276968 : get(self, NM(1850), SITE(184213)); }); !truthy(t276969) ? t276969 : Value(equal(get(g_113887, NM(972), SITE(184214)), Value(0.0))); })) ? (less(w_113884, Value(700.0), 0) ? (truthy(get(f3_113889, NM(137), SITE(184210))) ? 0.0 : 18.0) : (truthy(({ const Value t276966 = get(f3_113889, NM(137), SITE(184211)); !truthy(t276966) ? t276966 : Value(equal(i_113886, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113938 = (truthy(({ const Value t276977 = ({ const Value t276976 = get(f3_113889, NM(62), SITE(184219)); !truthy(t276976) ? t276976 : ({ const Value t276974 = get(get(global(NM(5), SITE(184220)), NM(6), SITE(184221)), NM(18), SITE(184222)); ({ const Value t276975[] = {TX(5117)}; invoke(t276974, NM(2097), SITE(184223), t276975, uint32_t(1)); }); }); }); !truthy(t276977) ? t276977 : get(self, NM(1603), SITE(184224)); })) ? Value(Jmin((e_113910 - 104.0), num(({ const Value t276970 = get(self, NM(1603), SITE(184215)); ({ const Value t276971[] = {({ Value t276972 = add(l_113909, Value(G.BIG_65)); add(t276972, Value((truthy(get(f3_113889, NM(137), SITE(184216))) ? 10.0 : 16.0))); }), Value((y_113905 - 11.0)), Value(e_113910), Value((y_113905 + 20.0))}; invoke(t276970, NM(710), SITE(184217), t276971, uint32_t(4)); }); })))) : ({ Value t276973 = add(l_113909, Value(G.BIG_65)); add(t276973, Value((truthy(get(f3_113889, NM(137), SITE(184218))) ? 10.0 : 16.0))); }));
Value seen4_113939 = ({ const Value t276985 = ({ const Value t276980 = get(f3_113889, NM(62), SITE(184225)); !truthy(t276980) ? t276980 : ({ const Value t276978 = get(get(global(NM(5), SITE(184226)), NM(6), SITE(184227)), NM(18), SITE(184228)); ({ const Value t276979[] = {TX(5117)}; invoke(t276978, NM(2097), SITE(184229), t276979, uint32_t(1)); }); }); }); !truthy(t276985) ? t276985 : Value(!!truthy(({ Value t276982; t276982 = ({ const Value t276983 = get(self, NM(1603), SITE(184230)); if (t276983.none()) goto L276981; ({ const Value t276984[] = {l_113909, Value((y_113905 - 14.0)), Value((num(add(l_113909, Value(G.BIG_65))) - 4.0)), Value((y_113905 + 18.0))}; invoke(t276983, NM(176), SITE(184231), t276984, uint32_t(4)); }); }); L276981: t276982; }))); });
Value inCab_113940 = ({ const Value t276990 = ({ const Value t276989 = ({ const Value t276986 = get(f3_113889, NM(62), SITE(184232)); !truthy(t276986) ? t276986 : Value(less(much2_113890, Value(3.0), 0)); }); !truthy(t276989) ? t276989 : ({ const Value t276987 = get(get(global(NM(5), SITE(184233)), NM(6), SITE(184234)), NM(18), SITE(184235)); ({ const Value t276988[] = {TX(5117)}; invoke(t276987, NM(2097), SITE(184236), t276988, uint32_t(1)); }); }); }); !truthy(t276990) ? t276990 : Value(!!truthy(get(self, NM(1603), SITE(184237)))); }); Value swift_113941 = (truthy(inCab_113940) ? Value(function(w19888, "", 0, {x_113883, seen4_113939, L0_113938, l_113909, Value(y_113905), Value(e_113910), t_113882, self}, 2)) : Value(function(w19889, "", 0, {f3_113889, seen4_113939, x_113883, t_113882, Value(e_113910), l_113909, Value(y_113905), Value(over__113937), self}, 2)));
if (truthy(get(self, NM(2540), SITE(184238)))) {
return ({ const Value t276991 = self; ({ const Value t276992[] = {x_113883, made(SHAPE(2773), {f3_113889, w_113884, h4_113885, H7_113896, Value(y_113905), l_113909, Value(e_113910), t_113882, i_113886, much2_113890, Value(prof_113893), inside13_113912, inCab_113940, swift_113941, L0_113938, Value(narrow2_113919), Value(over25_113931), lie2_113895})}; invoke(t276991, NM(1868), SITE(184239), t276992, uint32_t(2)); }); });
}
if (less(much2_113890, Value(2.0), 1)) {
return undefined;
}
Value time_113942 = glue({Value(hh_113903), TX(115), ({ const Value t276993 = Value(toStr(Value(mm_113904))); ({ const Value t276994[] = {Value(2.0), TX(10)}; invoke(t276993, NM(1203), SITE(184240), t276994, uint32_t(2)); }); })}); Value warm16_113943 = ({ const Value t276995 = G.U_21; ({ const Value t276996[] = {TX(5297), ({ const Value t277002 = ({ Value t276998; t276998 = ({ const Value t276999 = get(get(self, NM(515), SITE(184241)), NM(104), SITE(184242)); const Value t277000 = get(t276999, NM(4282), SITE(184243)); if (t277000.none()) goto L276997; ({ const Value t277001[] = {get(self, NM(515), SITE(184244)), get(self, NM(1912), SITE(184245)), get(self, NM(633), SITE(184246))}; call(t277000, t276999, t277001, uint32_t(3)); }); }); L276997: t276998; }); !t277002.none() ? t277002 : get(o_113902, NM(608), SITE(184247)); })}; invoke(t276995, NM(103), SITE(184248), t276996, uint32_t(2)); }); }); Value range3_113944 = (less(get(t_113882, NM(2628), SITE(184250)), Value(0.0), 1) ? glue({TX(14757), Value(Jround(f19871(Value((num(get(t_113882, NM(2628), SITE(184249))) * 1000.0)), mph_113888))), TX(67), len3_113921}) : TX(2)); Value RANGE0_113945 = glue({TX(14757), (long4_113924 ? TX(5450) : TX(2915)), TX(67), len3_113921}); Value high4_113946 = glue({Value(Jround((num(get(o_113902, NM(42), SITE(184251))) * (mph_113888 ? 3.2808 : 1.0)))), TX(67), ft_113920}); Value tilt2_113947 = glue({(less(up6_113906, Value(0.05), 1) ? TX(2974) : (less(up6_113906, Value((-0.05)), 0) ? TX(5096) : TX(2))), ({ const Value t277003 = Value(std::fabs(num(up6_113906))); ({ const Value t277004[] = {Value(1.0)}; invoke(t277003, NM(437), SITE(184252), t277004, uint32_t(1)); }); }), TX(2075)}); Value thirst3_113948 = (truthy(({ const Value t277010 = get(G.HUD_71, NM(2304), SITE(184255)); !truthy(t277010) ? t277010 : much2_113890; })) ? glue({TX(14762), element(({ const Value t277005[] = {t_113882}; call(G.nitrous_84, undefined, t277005, uint32_t(1)); }), 1.0), TX(2075)}) : ({ const Value t277009 = ({ Value t277007; t277007 = ({ const Value t277008 = get(self, NM(4239), SITE(184253)); if (t277008.none()) goto L277006; get(t277008, NM(39), SITE(184254)); }); L277006: t277007; }); truthy(t277009) ? t277009 : TX(2); })); Value THIRST0_113949 = ({ const Value t277013 = ({ const Value t277011 = G.U_21; ({ const Value t277012[] = {Value(88.8)}; invoke(t277011, NM(685), SITE(184256), t277012, uint32_t(1)); }); }); ({ const Value t277014[] = {regex(TX(14763), ""), TX(2902)}; invoke(t277013, NM(1662), SITE(184257), t277014, uint32_t(2)); }); }); Value low9_113950 = (truthy(dry6_113923) ? get(G.C_30, NM(32), SITE(184258)) : Value(0.0)); Value q1_113951 = ({ const Value t277015 = get(self, NM(2657), SITE(184259)); truthy(t277015) ? t277015 : Value(object()); }); double F12_113952 = (mph_113888 ? 60.0 : 100.0);
Value drinks_113953 = (((std::fabs(num(({ const Value t277018 = get(t_113882, NM(1992), SITE(184265)); truthy(t277018) ? t277018 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113951, NM(219), SITE(184266)), null)) ? listed({glue({TX(14764), Value(F12_113952), TX(67), ({ const Value t277016 = get(q1_113951, NM(219), SITE(184260)); ({ const Value t277017[] = {Value((less(get(q1_113951, NM(219), SITE(184261)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t277016, NM(437), SITE(184262), t277017, uint32_t(1)); }); }), TX(2838)}), THIRST0_113949, Value(2.0), get(G.C_30, NM(39), SITE(184263))}) : listed({thirst3_113948, THIRST0_113949, Value(2.0), get(G.C_30, NM(39), SITE(184264))})); Value cabin2_113954 = listed({(less(much2_113890, Value(1.0), 1) ? ({ Arr* t277019 = array(3); t277019->push((truthy(get(S44_113932, NM(113), SITE(184269))) ? listed({glue({TX(14765), element(get(S44_113932, NM(113), SITE(184267)), 1.0), TX(67), len3_113921}), glue({TX(14766), len3_113921}), Value(1.0), get(G.C_30, NM(39), SITE(184268))}) : listed({TX(2), TX(2), Value(9.0)}))); t277019->push(listed({time_113942, TX(5452), Value(2.0), get(G.C_30, NM(39), SITE(184270))})); spread(t277019, (truthy(top__113930) ? listed({oneway_113935}) : Value(array()))); Value{t277019}; }) : (truthy(much2_113890) ? ({ Arr* t277020 = array(2); spread(t277020, wordy_113934); t277020->push(oneway_113935); Value{t277020}; }) : (truthy(trip4_113913) ? listed({listed({trip4_113913, TRIP0_113914, Value(0.0), get(G.C_30, NM(39), SITE(184271))}), oneway_113935}) : listed({listed({tilt2_113947, TX(14767), Value(3.0), Value(0.0), wedge2_113918->v}), drinks_113953, oneway_113935})))), listed({tank4_113936, (truthy(much2_113890) ? listed({thirst3_113948, THIRST0_113949, Value(3.0), get(G.C_30, NM(39), SITE(184272))}) : listed({time_113942, TX(5452), Value(3.0), get(G.C_30, NM(39), SITE(184273))})), listed({range3_113944, RANGE0_113945, Value(1.0), low9_113950})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113889, NM(62), SITE(184274)))) {
{
(void)({ const Value t277021 = TX(15); set(x_113883, NM(37), t277021, SITE(184275)); t277021; });
(void)({ const double t277022 = 5.0; set(x_113883, NM(25), Value(t277022), SITE(184276)); t277022; });
Value tilt3_114067 = listed({TX(5460), get(S44_113932, NM(675), SITE(184277)), TX(5114), get(G.C_30, NM(39), SITE(184278)), TX(5461)}); Value now5_114068 = listed({TX(5459), element(get(S44_113932, NM(219), SITE(184279)), 0.0), ({ const Value t277023 = element(get(S44_113932, NM(219), SITE(184280)), 1.0); ({ const Value t277024[] = {TX(2039), TX(2)}; invoke(t277023, NM(1662), SITE(184281), t277024, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(184282)), TX(2902)}); Value L5_114069 = (equal(much2_113890, Value(1.0)) ? ({ Arr* t277025 = array(3); t277025->push(now5_114068); spread(t277025, own9_113933); t277025->push(tilt3_114067); Value{t277025}; }) : ({ Arr* t277026 = array(3); t277026->push(now5_114068); spread(t277026, (truthy(get(S44_113932, NM(113), SITE(184284))) ? listed({get(S44_113932, NM(113), SITE(184283))}) : Value(array()))); t277026->push(listed({TX(5451), get(S44_113932, NM(507), SITE(184285)), TX(2), get(G.C_30, NM(39), SITE(184286)), TX(5452)})); Value{t277026}; })); double tight2_114070 = (equal(i_113886, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_114069, SITE(184287)), Value(1.0), 1) && ({ double t277027 = (e_113910 - num(f19891(top__113930, L5_114069, tight2_114070))); (t277027 < (num(w_113884) * (truthy(tight2_114070) ? 0.66 : (less(w_113884, Value(700.0), 0) ? (truthy(get(f3_113889, NM(137), SITE(184288))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t277028 = L5_114069; invoke(t277028, NM(79), SITE(184289), nullptr, uint32_t(0)); });
}
Box* X_114073 = box(Value((e_113910 - num(f19891(top__113930, L5_114069, tight2_114070)))));
if (truthy(top__113930)) {
{
(void)({ const Value t277029[] = {x_113883, add(X_114073->v, Value(14.0)), Value((y_113905 + 7.0)), Value(14.0), top__113930, get(S44_113932, NM(2682), SITE(184290)), Value(over25_113931)}; call(G.roundel_103, undefined, t277029, uint32_t(7)); });
(void)(X_114073->v = add(X_114073->v, Value(36.0)));
}
}
(void)({ const Value t277030 = L5_114069; ({ const Value t277031[] = {Value(function(w19893, "", 2, {x_113883, t_113882, Value(reinterpret_cast<uint64_t>(X_114073), 0), Value(y_113905), soft9_113908, Value(tight2_114070)}, 2))}; invoke(t277030, NM(21), SITE(184291), t277031, uint32_t(1)); }); });
(void)({ const Value t277032 = TX(496); set(x_113883, NM(37), t277032, SITE(184292)); t277032; });
(void)({ const double t277033 = 0.0; set(x_113883, NM(25), Value(t277033), SITE(184293)); t277033; });
}
} else {
if (truthy(({ const double t277037 = prof_113893; !truthy(t277037) ? Value(t277037) : ({ const Value t277036 = get(self, NM(478), SITE(184294)); truthy(t277036) ? t277036 : Value(!truthy(({ const Value t277034 = get(get(global(NM(5), SITE(184295)), NM(6), SITE(184296)), NM(18), SITE(184297)); ({ const Value t277035[] = {TX(1952)}; invoke(t277034, NM(2097), SITE(184298), t277035, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t277038 = self; ({ const Value t277039[] = {x_113883, made(SHAPE(2235), {Value(0.0), Value(({ double t277040 = (num(h4_113885) - num(get(f3_113889, NM(434), SITE(184299)))); (t277040 - ((prof_113893 < 30.0) ? prof_113893 : (truthy(get(f3_113889, NM(434), SITE(184300))) ? 70.0 : 62.0))); })), w_113884, Value(62.0)}), get(self, NM(515), SITE(184301)), made(SHAPE(2771), {get(self, NM(1912), SITE(184302)), get(self, NM(633), SITE(184303)), Value((mph_113888 ? 16.0 : 12.0)), (mph_113888 ? TX(1110) : ({ 0.0; undefined; })), (truthy(get(f3_113889, NM(434), SITE(184304))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t277038, NM(4276), SITE(184305), t277039, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t277043 = get(f3_113889, NM(137), SITE(184306)); !truthy(t277043) ? t277043 : Value(!truthy(({ const Value t277041 = self; ({ const Value t277042[] = {f3_113889}; invoke(t277041, NM(432), SITE(184307), t277042, uint32_t(1)); }); }))); }))) {
{
Value cab3_114079 = ({ const Value t277046 = ({ const Value t277044 = get(get(global(NM(5), SITE(184308)), NM(6), SITE(184309)), NM(18), SITE(184310)); ({ const Value t277045[] = {TX(5117)}; invoke(t277044, NM(2097), SITE(184311), t277045, uint32_t(1)); }); }); !truthy(t277046) ? t277046 : get(self, NM(1603), SITE(184312)); }); bool rest5_114080 = (std::fabs(num(({ const Value t277047 = get(t_113882, NM(1992), SITE(184313)); truthy(t277047) ? t277047 : Value(0.0); }))) < 4.0); Value q2_114081 = ({ const Value t277048 = get(self, NM(2657), SITE(184314)); truthy(t277048) ? t277048 : Value(object()); }); double fast_114082 = (mph_113888 ? 60.0 : 100.0);
(void)call(swift_113941, undefined, nullptr, uint32_t(0));
(void)({ const Value t277050 = ({ const Value t277049[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t277049, uint32_t(2)); }); set(x_113883, NM(26), t277050, SITE(184315)); t277050; });
(void)({ const Value t277051 = TX(16); set(x_113883, NM(37), t277051, SITE(184316)); t277051; });
(void)({ const double t277052 = 5.0; set(x_113883, NM(25), Value(t277052), SITE(184317)); t277052; });

Value x02_114085 = L0_113938; Value F0_114086 = listed({fuel2_113926->v, FUEL0_113927, Value(1.0)}); Value way4_114087 = ({ Arr* t277053 = array(4); t277053->push(listed({warm16_113943, TX(14768), Value(1.0)})); t277053->push(listed({high4_113946, (mph_113888 ? TX(14769) : TX(14770)), Value(3.0), Value(0.0), peak3_113917})); t277053->push(listed({tilt2_113947, TX(14767), Value(0.0), Value(0.0), wedge2_113918->v})); spread(t277053, (truthy(trip4_113913) ? Value(array()) : listed({listed({glue({TX(14771), ({ const Value t277054 = Value(f19871(get(self, NM(2603), SITE(184318)), mph_113888)); ({ const Value t277055[] = {Value(1.0)}; invoke(t277054, NM(437), SITE(184319), t277055, uint32_t(1)); }); }), TX(67), len3_113921}), glue({TX(14772), len3_113921}), Value(2.0)})}))); Value{t277053}; });
if (truthy(cab3_114079)) {
{
(void)({ const Value t277056 = cabin2_113954; ({ const Value t277057[] = {Value(function(w19902, "", 2, {x02_114085, Value(e_113910), Value(y_113905), soft9_113908, x_113883, Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0)}, 2))}; invoke(t277056, NM(21), SITE(184320), t277057, uint32_t(1)); }); });
(void)({ const Value t277058 = TX(496); set(x_113883, NM(37), t277058, SITE(184321)); t277058; });
(void)({ const double t277059 = 0.0; set(x_113883, NM(25), Value(t277059), SITE(184322)); t277059; });
return undefined;
}
}
(void)f19895(x02_114085, e_113910, y_113905, ({ Arr* t277060 = array(3); t277060->push((truthy(trip4_113913) ? listed({trip4_113913, TRIP0_113914, Value(0.0), get(G.C_30, NM(39), SITE(184323))}) : listed({time_113942, TX(5452), Value(2.0), get(G.C_30, NM(39), SITE(184324))}))); spread(t277060, (truthy(({ const Value t277061 = pour_113925->v; truthy(t277061) ? t277061 : trip4_113913; })) ? Value(array()) : listed({F0_114086}))); t277060->push(oneway_113935); Value{t277060}; }), soft9_113908, x_113883, pour_113925, fuel2_113926, level2_113928);
(void)f19895(x02_114085, e_113910, (y_113905 + 18.0), ({ Arr* t277062 = array(3); t277062->push((truthy(pour_113925->v) ? tank4_113936 : listed({thirst3_113948, THIRST0_113949, Value(1.0), get(G.C_30, NM(39), SITE(184325))}))); spread(t277062, (!rest5_114080 ? Value(array()) : listed({listed({(!looseEqual(get(q2_114081, NM(219), SITE(184329)), null) ? glue({TX(14764), Value(fast_114082), TX(67), ({ const Value t277063 = get(q2_114081, NM(219), SITE(184326)); ({ const Value t277064[] = {Value((less(get(q2_114081, NM(219), SITE(184327)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t277063, NM(437), SITE(184328), t277064, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14764), Value(fast_114082), TX(14773)}), Value(3.0)}), listed({(less(get(q2_114081, NM(13), SITE(184332)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277065 = G.U_21; ({ const Value t277066[] = {get(q2_114081, NM(13), SITE(184330))}; invoke(t277065, NM(296), SITE(184331), t277066, uint32_t(1)); }); })}) : TX(2)), TX(14774), Value(4.0)})}))); t277062->push(listed({range3_113944, RANGE0_113945, Value(0.0), low9_113950})); Value{t277062}; }), soft9_113908, x_113883, pour_113925, fuel2_113926, level2_113928);
(void)f19895(add(l_113909, Value(over__113937)), e_113910, (y_113905 - 18.0), way4_114087, soft9_113908, x_113883, pour_113925, fuel2_113926, level2_113928);
(void)({ const Value t277067 = TX(496); set(x_113883, NM(37), t277067, SITE(184333)); t277067; });
(void)({ const double t277068 = 0.0; set(x_113883, NM(25), Value(t277068), SITE(184334)); t277068; });
return undefined;
}
}
if (truthy(({ const Value t277070 = get(f3_113889, NM(62), SITE(184335)); !truthy(t277070) ? t277070 : ({ const Value t277069 = much2_113890; truthy(t277069) ? t277069 : two11_113891; }); }))) {
{
Value q0_114111 = ({ const Value t277071 = get(self, NM(2657), SITE(184336)); truthy(t277071) ? t277071 : Value(object()); }); double fast_114112 = (mph_113888 ? 60.0 : 100.0); bool rest5_114113 = (std::fabs(num(({ const Value t277072 = get(t_113882, NM(1992), SITE(184337)); truthy(t277072) ? t277072 : Value(0.0); }))) < 4.0);
(void)call(swift_113941, undefined, nullptr, uint32_t(0));
(void)({ const Value t277074 = ({ const Value t277073[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t277073, uint32_t(2)); }); set(x_113883, NM(26), t277074, SITE(184338)); t277074; });
(void)({ const Value t277075 = TX(16); set(x_113883, NM(37), t277075, SITE(184339)); t277075; });
(void)({ const double t277076 = 5.0; set(x_113883, NM(25), Value(t277076), SITE(184340)); t277076; });
Value at19_114114 = ({ const Value t277077 = self; ({ const Value t277078[] = {f3_113889}; invoke(t277077, NM(432), SITE(184341), t277078, uint32_t(1)); }); });
if (truthy(at19_114114)) {
{
double a2_114139 = (e_113910 - 134.0); bool tiny_114140 = (over__113937 > 0.0); Value rows6_114141 = listed({listed({listed({time_113942, TX(5452), Value(1.0), get(G.C_30, NM(39), SITE(184342))}), listed({limit_113922, TX(14761), Value(0.0), (over25_113931 ? get(G.C_30, NM(32), SITE(184343)) : get(G.C_30, NM(39), SITE(184344)))})}), listed({listed({tilt2_113947, TX(14767), Value(1.0), Value(0.0), wedge2_113918->v}), listed({high4_113946, (mph_113888 ? TX(14769) : TX(14770)), Value(1.0), Value(0.0), peak3_113917})}), listed({listed({warm16_113943, TX(14768), Value(1.0)}), (truthy(trip4_113913) ? listed({trip4_113913, TRIP0_113914, Value(0.0), get(G.C_30, NM(39), SITE(184345))}) : listed({glue({TX(14771), ({ const Value t277079 = Value(f19871(get(self, NM(2603), SITE(184346)), mph_113888)); ({ const Value t277080[] = {Value(1.0)}; invoke(t277079, NM(437), SITE(184347), t277080, uint32_t(1)); }); }), TX(67), len3_113921}), glue({TX(14772), len3_113921}), Value(1.0)}))}), ((rest5_114113 && (!looseEqual(get(q0_114111, NM(219), SITE(184356)), null) || less(get(q0_114111, NM(13), SITE(184357)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_114111, NM(219), SITE(184351)), null) ? glue({TX(14764), Value(fast_114112), TX(67), ({ const Value t277081 = get(q0_114111, NM(219), SITE(184348)); ({ const Value t277082[] = {Value((less(get(q0_114111, NM(219), SITE(184349)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t277081, NM(437), SITE(184350), t277082, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14764), Value(fast_114112), TX(14773)}), Value(1.0)}), listed({(less(get(q0_114111, NM(13), SITE(184354)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277083 = G.U_21; ({ const Value t277084[] = {get(q0_114111, NM(13), SITE(184352))}; invoke(t277083, NM(296), SITE(184353), t277084, uint32_t(1)); }); })}) : TX(2)), TX(14774), Value(0.0)})}) : listed({listed({thirst3_113948, THIRST0_113949, Value(0.0), get(G.C_30, NM(39), SITE(184355))})})), listed({listed({fuel2_113926->v, FUEL0_113927, Value(0.0), (truthy(pour_113925->v) ? TX(12) : low9_113950)}), listed({range3_113944, RANGE0_113945, Value(0.0), low9_113950})})});
if (tiny_114140) {
{
const Value t277085 = listOf(rows6_114141); Value T6_114142 = element(t277085, 0.0); Value W9_114143 = element(t277085, 2.0);
(void)({ const Value t277086 = listed({element(T6_114142, 1.0)}); put(rows6_114141, Value(0.0), t277086); t277086; });
(void)({ const Value t277087 = listed({element(W9_114143, 1.0)}); put(rows6_114141, Value(2.0), t277087); t277087; });
(void)({ const Value t277088 = listed({element(W9_114143, 0.0), element(element(rows6_114141, 1.0), 0.0)}); put(rows6_114141, Value(1.0), t277088); t277088; });
(void)({ const Value t277089 = element(rows6_114141, 3.0); ({ const Value t277090[] = {element(T6_114142, 0.0)}; invoke(t277089, NM(1190), SITE(184358), t277090, uint32_t(1)); }); });
}
}
(void)({ const Value t277091 = rows6_114141; ({ const Value t277092[] = {Value(function(w19910, "", 2, {Value(y_113905), Value(tiny_114140), Value(e_113910), Value(a2_114139), L0_113938, x_113883, at19_114114, soft9_113908, range3_113944, Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0)}, 2))}; invoke(t277091, NM(21), SITE(184359), t277092, uint32_t(1)); }); });
(void)({ const Value t277093 = TX(496); set(x_113883, NM(37), t277093, SITE(184360)); t277093; });
(void)({ const double t277094 = 0.0; set(x_113883, NM(25), Value(t277094), SITE(184361)); t277094; });
return undefined;
}
}
if (truthy(inCab_113940)) {
{
(void)({ const Value t277095 = cabin2_113954; ({ const Value t277096[] = {Value(function(w19911, "", 2, {Value(y_113905), L0_113938, Value(e_113910), x_113883, at19_114114, soft9_113908, range3_113944, Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0)}, 2))}; invoke(t277095, NM(21), SITE(184362), t277096, uint32_t(1)); }); });
(void)({ const Value t277097 = TX(496); set(x_113883, NM(37), t277097, SITE(184363)); t277097; });
(void)({ const double t277098 = 0.0; set(x_113883, NM(25), Value(t277098), SITE(184364)); t277098; });
return undefined;
}
}
Value way4_114116 = ({ Arr* t277099 = array(4); t277099->push(listed({warm16_113943, TX(14768), Value(1.0)})); t277099->push(listed({high4_113946, (mph_113888 ? TX(14769) : TX(14770)), Value(3.0), Value(0.0), peak3_113917})); t277099->push(listed({tilt2_113947, TX(14767), Value(0.0), Value(0.0), wedge2_113918->v})); spread(t277099, (truthy(trip4_113913) ? Value(array()) : listed({listed({glue({TX(14771), ({ const Value t277100 = Value(f19871(get(self, NM(2603), SITE(184365)), mph_113888)); ({ const Value t277101[] = {Value(1.0)}; invoke(t277100, NM(437), SITE(184366), t277101, uint32_t(1)); }); }), TX(67), len3_113921}), glue({TX(14772), len3_113921}), Value(2.0)})}))); Value{t277099}; });
(void)f19903((y_113905 - 16.0), way4_114116, undefined, L0_113938, e_113910, x_113883, at19_114114, soft9_113908, range3_113944, pour_113925, fuel2_113926, level2_113928);
(void)f19903(y_113905, ({ Arr* t277102 = array(3); t277102->push(listed({time_113942, TX(5452), Value(3.0), get(G.C_30, NM(39), SITE(184367))})); spread(t277102, (truthy(trip4_113913) ? listed({listed({trip4_113913, TRIP0_113914, Value(0.0), get(G.C_30, NM(39), SITE(184368))})}) : Value(array()))); t277102->push(oneway_113935); Value{t277102}; }), undefined, L0_113938, e_113910, x_113883, at19_114114, soft9_113908, range3_113944, pour_113925, fuel2_113926, level2_113928);
(void)f19903((y_113905 + 18.0), ({ Arr* t277103 = array(4); t277103->push(listed({thirst3_113948, THIRST0_113949, Value(2.0), get(G.C_30, NM(39), SITE(184369))})); t277103->push(tank4_113936); spread(t277103, (rest5_114113 ? listed({listed({(!looseEqual(get(q0_114111, NM(219), SITE(184373)), null) ? glue({TX(14764), Value(fast_114112), TX(67), ({ const Value t277104 = get(q0_114111, NM(219), SITE(184370)); ({ const Value t277105[] = {Value((less(get(q0_114111, NM(219), SITE(184371)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t277104, NM(437), SITE(184372), t277105, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14764), Value(fast_114112), TX(14773)}), Value(4.0)}), listed({(less(get(q0_114111, NM(13), SITE(184376)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277106 = G.U_21; ({ const Value t277107[] = {get(q0_114111, NM(13), SITE(184374))}; invoke(t277106, NM(296), SITE(184375), t277107, uint32_t(1)); }); })}) : TX(2)), TX(14774), Value(5.0)})}) : Value(array()))); t277103->push(listed({range3_113944, RANGE0_113945, Value(1.0), low9_113950})); Value{t277103}; }), undefined, L0_113938, e_113910, x_113883, at19_114114, soft9_113908, range3_113944, pour_113925, fuel2_113926, level2_113928);
(void)({ const Value t277108 = TX(496); set(x_113883, NM(37), t277108, SITE(184377)); t277108; });
(void)({ const double t277109 = 0.0; set(x_113883, NM(25), Value(t277109), SITE(184378)); t277109; });
return undefined;
}
}
Value hid_113956 = ({ const bool t277112 = (!truthy(get(f3_113889, NM(62), SITE(184379))) && !truthy(get(self, NM(478), SITE(184380)))); !t277112 ? Value(t277112) : ({ const Value t277110 = get(get(global(NM(5), SITE(184381)), NM(6), SITE(184382)), NM(18), SITE(184383)); ({ const Value t277111[] = {TX(1952)}; invoke(t277110, NM(2097), SITE(184384), t277111, uint32_t(1)); }); }); });
if (truthy(({ const Value t277115 = ({ const Value t277114 = ({ const Value t277113 = inside13_113912; !truthy(t277113) ? t277113 : much2_113890; }); !truthy(t277114) ? t277114 : Value(!truthy(get(f3_113889, NM(62), SITE(184385)))); }); !truthy(t277115) ? t277115 : get(G.HUD_71, NM(800), SITE(184386)); }))) {
{
Value says_114150 = (equal(({ Value t277120; t277120 = ({ const Value t277121 = get(self, NM(2338), SITE(184389)); if (t277121.none()) goto L277119; get(t277121, NM(532), SITE(184390)); }); L277119: t277120; }), i_113886) ? get(self, NM(2338), SITE(184387)) : ({ const Value t277118 = ({ Obj* t277116 = object(2); t277116->put(NM(532), i_113886); copyInto(t277116, ({ const Value t277117[] = {i_113886}; call(G.saying_223, undefined, t277117, uint32_t(1)); })); Value{t277116}; }); set(self, NM(2338), t277118, SITE(184388)); t277118; })); Value blind_114151 = ({ const Value t277122 = hid_113956; !truthy(t277122) ? t277122 : Value(less(global(NM(10), SITE(184391)), Value(680.0), 2)); }); Value now5_114152 = listed({TX(5459), element(get(S44_113932, NM(219), SITE(184392)), 0.0), element(get(S44_113932, NM(219), SITE(184393)), 1.0), get(G.C_30, NM(39), SITE(184394)), TX(2902)}); Value main_114153 = listed({listed({TX(5198), ({ const Value t277123[] = {get(t_113882, NM(2596), SITE(184395))}; call(G.litres_90, undefined, t277123, uint32_t(1)); }), ({ const Value t277124 = G.U_21; ({ const Value t277125[] = {TX(5324)}; invoke(t277124, NM(91), SITE(184396), t277125, uint32_t(1)); }); }), (truthy(pour_113925->v) ? TX(12) : ({ const Value t277126 = low9_113950; truthy(t277126) ? t277126 : get(G.C_30, NM(39), SITE(184397)); })), TX(2902)}), listed({TX(5449), get(S44_113932, NM(2628), SITE(184398)), len3_113921, ({ const Value t277127 = low9_113950; truthy(t277127) ? t277127 : get(G.C_30, NM(39), SITE(184399)); }), (long4_113924 ? TX(5450) : TX(2915))})});
(void)({ const Value t277128[] = {x_113883, w_113884, Value((((num(h4_113885) - num(get(f3_113889, NM(434), SITE(184400)))) - prof_113893) - 40.0)), h4_113885, Value(0.35)}; call(G.dusk_102, undefined, t277128, uint32_t(5)); });
if (!truthy(blind_114151)) {
(void)({ const Value t277129[] = {x_113883, t_113882, l_113909, Value(e_113910), Value(((num(h4_113885) - num(get(f3_113889, NM(434), SITE(184401)))) - 10.0)), says_114150, ({ Arr* t277130 = array(3); spread(t277130, main_114153); spread(t277130, (equal(much2_113890, Value(1.0)) ? ({ Arr* t277131 = array(2); spread(t277131, ({ const Value t277132[] = {({ const Value t277133 = get(self, NM(3876), SITE(184402)); invoke(t277133, NM(2444), SITE(184403), nullptr, uint32_t(0)); }), t_113882, ({ const Value t277135 = self; Value t277134 = get(t277135, NM(4277), SITE(184404)); if (!truthy(t277134)) { t277134 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t277135, NM(4277), t277134, SITE(184405)); } t277134; }), get(says_114150, NM(112), SITE(184406))}; call(G.ownOf_97, undefined, t277132, uint32_t(4)); })); t277131->push(now5_114152); Value{t277131}; }) : ({ Arr* t277136 = array(3); spread(t277136, (truthy(get(S44_113932, NM(113), SITE(184408))) ? listed({get(S44_113932, NM(113), SITE(184407))}) : Value(array()))); t277136->push(listed({TX(5451), get(S44_113932, NM(507), SITE(184409)), TX(2), get(G.C_30, NM(39), SITE(184410)), TX(5452)})); t277136->push(now5_114152); Value{t277136}; }))); spread(t277130, (truthy(get(G.HUD_71, NM(147), SITE(184413))) ? listed({listed({TX(5451), get(S44_113932, NM(507), SITE(184411)), TX(2), get(G.C_30, NM(39), SITE(184412)), TX(5452)})}) : Value(array()))); Value{t277130}; }), top__113930, Value(over25_113931), get(S44_113932, NM(2682), SITE(184414)), blind_114151}; call(G.footing_99, undefined, t277129, uint32_t(11)); });
}
if (truthy(({ const bool t277137 = !truthy(blind_114151); !t277137 ? Value(t277137) : get(G.HUD_71, NM(147), SITE(184415)); }))) {
(void)({ const Value t277138[] = {x_113883, t_113882, l_113909, Value(e_113910), Value(((num(h4_113885) - num(get(f3_113889, NM(434), SITE(184416)))) + 25.0)), ({ const Value t277140 = self; Value t277139 = get(t277140, NM(4277), SITE(184417)); if (!truthy(t277139)) { t277139 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t277140, NM(4277), t277139, SITE(184418)); } t277139; }), ({ Arr* t277141 = array(2); spread(t277141, get(says_114150, NM(112), SITE(184419))); spread(t277141, ({ const Value t277144 = ({ const Value t277142[] = {({ const Value t277143 = get(self, NM(3876), SITE(184420)); invoke(t277143, NM(2444), SITE(184421), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t277142, uint32_t(1)); }); ({ const Value t277145[] = {Value(function(w19914, "", 1, {}, 2))}; invoke(t277144, NM(16), SITE(184422), t277145, uint32_t(1)); }); })); Value{t277141}; })}; call(G.second_100, undefined, t277138, uint32_t(7)); });
}
if (truthy(({ const double t277146 = prof_113893; !truthy(t277146) ? Value(t277146) : Value(!truthy(hid_113956)); }))) {
(void)({ const Value t277147 = self; ({ const Value t277148[] = {x_113883, made(SHAPE(2235), {Value(0.0), Value(((num(h4_113885) - num(get(f3_113889, NM(434), SITE(184423)))) - prof_113893)), w_113884, Value(62.0)}), get(self, NM(515), SITE(184424)), made(SHAPE(2771), {get(self, NM(1912), SITE(184425)), get(self, NM(633), SITE(184426)), Value((mph_113888 ? 16.0 : 12.0)), (mph_113888 ? TX(1110) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t277147, NM(4276), SITE(184427), t277148, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t277150 = ({ const Value t277149 = inside13_113912; !truthy(t277149) ? t277149 : much2_113890; }); !truthy(t277150) ? t277150 : Value(!truthy(get(f3_113889, NM(62), SITE(184428)))); }))) {
{
if (!truthy(prof_113893)) {
{
double a2_114157 = (truthy(get(self, NM(1850), SITE(184429))) ? 0.84 : 0.5); double H0_114158 = (equal(much2_113890, Value(1.0)) ? 62.0 : 46.0); Value q2_114159 = ({ const Value t277151 = x_113883; ({ const Value t277152[] = {Value(0.0), Value((num(h4_113885) - H0_114158)), Value(0.0), Value(((num(h4_113885) - H0_114158) + 26.0))}; invoke(t277151, NM(301), SITE(184430), t277152, uint32_t(4)); }); });
(void)({ const Value t277153 = q2_114159; ({ const Value t277154[] = {Value(0.0), TX(5443)}; invoke(t277153, NM(45), SITE(184431), t277154, uint32_t(2)); }); });
(void)({ const Value t277155 = q2_114159; ({ const Value t277156[] = {Value(1.0), glue({TX(21), Value(a2_114157), TX(22)})}; invoke(t277155, NM(45), SITE(184432), t277156, uint32_t(2)); }); });
(void)({ const Value t277157 = q2_114159; set(x_113883, NM(27), t277157, SITE(184433)); t277157; });
(void)({ const Value t277158 = x_113883; ({ const Value t277159[] = {Value(0.0), Value((num(h4_113885) - H0_114158)), w_113884, Value(H0_114158)}; invoke(t277158, NM(46), SITE(184434), t277159, uint32_t(4)); }); });
}
}
Value F0_114155 = get(x_113883, NM(26), SITE(184435)); Value X_114156 = (truthy(({ const Value t277163 = hid_113956; !truthy(t277163) ? t277163 : ({ const Value t277161 = get(get(global(NM(5), SITE(184436)), NM(6), SITE(184437)), NM(18), SITE(184438)); ({ const Value t277162[] = {TX(3016)}; invoke(t277161, NM(2097), SITE(184439), t277162, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t277160[] = {x_113883, t_113882, l_113909, Value((num(h4_113885) - 9.0)), Value(narrow2_113919), Value(1.0)}; call(G.bigSpeed_95, undefined, t277160, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t277164 = F0_114155; set(x_113883, NM(26), t277164, SITE(184440)); t277164; });
if (truthy(hid_113956)) {
return undefined;
}
if (less(much2_113890, Value(1.0), 1)) {
(void)({ const Value t277165[] = {Value((num(h4_113885) - 10.0)), f19912(({ Arr* t277166 = array(2); spread(t277166, element(cabin2_113954, 0.0)); spread(t277166, element(cabin2_113954, 1.0)); Value{t277166}; })), X_114156}; call(lay5_113915, undefined, t277165, uint32_t(3)); });
} else {
{
(void)({ const Value t277167[] = {Value((num(h4_113885) - 24.0)), f19912(({ Arr* t277168 = array(2); t277168->push(oneway_113935); spread(t277168, wordy_113934); Value{t277168}; })), X_114156}; call(lay5_113915, undefined, t277167, uint32_t(3)); });
(void)({ const Value t277169[] = {Value((num(h4_113885) - 6.0)), f19912(element(cabin2_113954, 1.0)), X_114156}; call(lay5_113915, undefined, t277169, uint32_t(3)); });
}
}
if (truthy(prof_113893)) {
(void)({ const Value t277170 = self; ({ const Value t277171[] = {x_113883, made(SHAPE(2235), {Value(0.0), Value((num(h4_113885) - prof_113893)), w_113884, Value(62.0)}), get(self, NM(515), SITE(184441)), made(SHAPE(2774), {get(self, NM(1912), SITE(184442)), get(self, NM(633), SITE(184443)), Value((mph_113888 ? 16.0 : 12.0)), (mph_113888 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277170, NM(4276), SITE(184444), t277171, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t277172 = hid_113956; !truthy(t277172) ? t277172 : much2_113890; }))) {
return undefined;
}
if (truthy(much2_113890)) {
{
if (equal(much2_113890, Value(2.0))) {
{
if (truthy(({ const Value t277173 = pour_113925->v; truthy(t277173) ? t277173 : dry6_113923; }))) {
{
if (truthy(get(self, NM(1850), SITE(184445)))) {
{
Value q2_114160 = ({ const Value t277174 = x_113883; ({ const Value t277175[] = {Value(0.0), Value(((num(h4_113885) - prof_113893) - 46.0)), Value(0.0), Value(((num(h4_113885) - prof_113893) - 28.0))}; invoke(t277174, NM(301), SITE(184446), t277175, uint32_t(4)); }); });
(void)({ const Value t277176 = q2_114160; ({ const Value t277177[] = {Value(0.0), TX(5443)}; invoke(t277176, NM(45), SITE(184447), t277177, uint32_t(2)); }); });
(void)({ const Value t277178 = q2_114160; ({ const Value t277179[] = {Value(1.0), TX(14775)}; invoke(t277178, NM(45), SITE(184448), t277179, uint32_t(2)); }); });
(void)({ const Value t277180 = q2_114160; set(x_113883, NM(27), t277180, SITE(184449)); t277180; });
(void)({ const Value t277181 = x_113883; ({ const Value t277182[] = {Value(0.0), Value(((num(h4_113885) - prof_113893) - 46.0)), w_113884, Value(18.0)}; invoke(t277181, NM(46), SITE(184450), t277182, uint32_t(4)); }); });
(void)({ const Value t277183 = TX(14775); set(x_113883, NM(27), t277183, SITE(184451)); t277183; });
(void)({ const Value t277184 = x_113883; ({ const Value t277185[] = {Value(0.0), Value(((num(h4_113885) - prof_113893) - 28.0)), w_113884, Value(28.0)}; invoke(t277184, NM(46), SITE(184452), t277185, uint32_t(4)); }); });
}
}
(void)({ const Value t277186 = TX(16); set(x_113883, NM(37), t277186, SITE(184453)); t277186; });
(void)({ const double t277187 = 5.0; set(x_113883, NM(25), Value(t277187), SITE(184454)); t277187; });
if (truthy(pour_113925->v)) {
(void)f19886(l_113909, ((num(h4_113885) - prof_113893) - 12.0), x_113883, fuel2_113926, level2_113928);
}
if (truthy(dry6_113923)) {
{
(void)({ const Value t277189 = ({ const Value t277188 = low9_113950; truthy(t277188) ? t277188 : soft9_113908; }); set(x_113883, NM(27), t277189, SITE(184455)); t277189; });
(void)({ const Value t277190 = TX(9); set(x_113883, NM(31), t277190, SITE(184456)); t277190; });
(void)({ const Value t277191 = x_113883; ({ const Value t277192[] = {range3_113944, Value(e_113910), Value(((num(h4_113885) - prof_113893) - 12.0))}; invoke(t277191, NM(33), SITE(184457), t277192, uint32_t(3)); }); });
(void)({ const Value t277193 = TX(13); set(x_113883, NM(31), t277193, SITE(184458)); t277193; });
}
}
(void)({ const Value t277194 = TX(496); set(x_113883, NM(37), t277194, SITE(184459)); t277194; });
(void)({ const double t277195 = 0.0; set(x_113883, NM(25), Value(t277195), SITE(184460)); t277195; });
}
}
return undefined;
}
}
(void)({ const Value t277196[] = {Value(y_113905), listed({listed({time_113942, TX(5452), Value(1.0)}), listed({limit_113922, TX(14761), (over25_113931 ? get(G.C_30, NM(32), SITE(184461)) : Value(1.0))}), (truthy(pour_113925->v) ? listed({fuel2_113926->v, FUEL0_113927}) : (truthy(trip4_113913) ? listed({trip4_113913, TRIP0_113914, Value(1.0)}) : listed({thirst3_113948, THIRST0_113949}))), listed({range3_113944, RANGE0_113945, low9_113950})})}; call(lay5_113915, undefined, t277196, uint32_t(2)); });
if (truthy(prof_113893)) {
(void)({ const Value t277197 = self; ({ const Value t277198[] = {x_113883, made(SHAPE(2235), {Value(0.0), Value((num(h4_113885) - prof_113893)), w_113884, Value(prof_113893)}), get(self, NM(515), SITE(184462)), made(SHAPE(2774), {get(self, NM(1912), SITE(184463)), get(self, NM(633), SITE(184464)), Value((mph_113888 ? 16.0 : 12.0)), (mph_113888 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277197, NM(4276), SITE(184465), t277198, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113957 = (truthy(({ const Value t277206 = ({ const Value t277205 = get(f3_113889, NM(62), SITE(184469)); !truthy(t277205) ? t277205 : ({ const Value t277203 = get(get(global(NM(5), SITE(184470)), NM(6), SITE(184471)), NM(18), SITE(184472)); ({ const Value t277204[] = {TX(5117)}; invoke(t277203, NM(2097), SITE(184473), t277204, uint32_t(1)); }); }); }); !truthy(t277206) ? t277206 : get(self, NM(1603), SITE(184474)); })) ? Value(Jmin((e_113910 - 104.0), num(({ const Value t277199 = get(self, NM(1603), SITE(184466)); ({ const Value t277200[] = {l_113909, Value((y_113905 - 11.0)), Value(e_113910), Value((y_113905 + 20.0))}; invoke(t277199, NM(710), SITE(184467), t277200, uint32_t(4)); }); })))) : (truthy(({ const Value t277202 = ({ const Value t277201 = two11_113891; !truthy(t277201) ? t277201 : Value(!truthy(get(f3_113889, NM(62), SITE(184468)))); }); !truthy(t277202) ? t277202 : Value(!truthy(inside13_113912)); })) ? add(l_113909, Value((narrow2_113919 ? 72.0 : 80.0))) : l_113909));
if ((less(l1_113957, l_113909, 1) && !truthy(get(f3_113889, NM(62), SITE(184475))))) {
{
Value F0_114161 = get(x_113883, NM(26), SITE(184476));
(void)({ const Value t277207[] = {x_113883, t_113882, l_113909, Value((y_113905 + 14.5)), Value(narrow2_113919)}; call(G.bigSpeed_95, undefined, t277207, uint32_t(5)); });
(void)({ const Value t277208 = F0_114161; set(x_113883, NM(26), t277208, SITE(184477)); t277208; });
}
}
if (truthy(inside13_113912)) {
{
(void)({ const Value t277209 = cabin2_113954; ({ const Value t277210[] = {Value(function(w19915, "", 2, {lay5_113915, Value(y_113905), l1_113957}, 2))}; invoke(t277209, NM(21), SITE(184478), t277210, uint32_t(1)); }); });
if (truthy(prof_113893)) {
(void)({ const Value t277211 = self; ({ const Value t277212[] = {x_113883, made(SHAPE(2235), {Value(0.0), Value((num(h4_113885) - prof_113893)), w_113884, Value(prof_113893)}), get(self, NM(515), SITE(184479)), made(SHAPE(2774), {get(self, NM(1912), SITE(184480)), get(self, NM(633), SITE(184481)), Value((mph_113888 ? 16.0 : 12.0)), (mph_113888 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277211, NM(4276), SITE(184482), t277212, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t277213[] = {Value(y_113905), listed({listed({time_113942, TX(5452), Value(1.0)}), listed({warm16_113943, TX(14768)}), listed({high4_113946, (mph_113888 ? TX(14769) : TX(14770)), Value(0.0), peak3_113917}), listed({tilt2_113947, TX(14767), Value(0.0), wedge2_113918->v}), listed({limit_113922, TX(14761), (over25_113931 ? get(G.C_30, NM(32), SITE(184483)) : Value(1.0))}), (truthy(trip4_113913) ? listed({trip4_113913, TRIP0_113914, Value(1.0)}) : listed({glue({TX(14771), ({ const Value t277214 = Value(f19871(get(self, NM(2603), SITE(184484)), mph_113888)); ({ const Value t277215[] = {Value(1.0)}; invoke(t277214, NM(437), SITE(184485), t277215, uint32_t(1)); }); }), TX(67), len3_113921}), glue({TX(14772), len3_113921})}))}), l1_113957}; call(lay5_113915, undefined, t277213, uint32_t(3)); });
if (truthy(two11_113891)) {
{
Value q2_114164 = ({ const Value t277216 = get(self, NM(2657), SITE(184486)); truthy(t277216) ? t277216 : Value(object()); }); double fast_114165 = (mph_113888 ? 60.0 : 100.0);
(void)({ const Value t277217[] = {Value((y_113905 + 18.0)), listed({listed({fuel2_113926->v, FUEL0_113927, low9_113950}), listed({thirst3_113948, THIRST0_113949}), listed({(!looseEqual(get(q2_114164, NM(219), SITE(184490)), null) ? glue({TX(14764), Value(fast_114165), TX(67), ({ const Value t277218 = get(q2_114164, NM(219), SITE(184487)); ({ const Value t277219[] = {Value((less(get(q2_114164, NM(219), SITE(184488)), Value(99.9), 0) ? (1.0 + double((m3_113911 > 400.0))) : 0.0))}; invoke(t277218, NM(437), SITE(184489), t277219, uint32_t(1)); }); }), TX(2838)}) : TX(2)), glue({TX(14764), Value(fast_114165), TX(14776), ((m3_113911 > 400.0) ? Value(8.0) : TX(2)), TX(2838)})}), listed({(less(get(q2_114164, NM(13), SITE(184493)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t277220 = G.U_21; ({ const Value t277221[] = {get(q2_114164, NM(13), SITE(184491))}; invoke(t277220, NM(296), SITE(184492), t277221, uint32_t(1)); }); })}) : TX(2)), TX(14774)}), listed({(less(get(t_113882, NM(2628), SITE(184495)), Value(0.0), 1) ? glue({TX(14757), Value(Jround(f19871(Value((num(get(t_113882, NM(2628), SITE(184494))) * 1000.0)), mph_113888))), TX(67), len3_113921}) : TX(2)), glue({TX(14777), len3_113921}), low9_113950})}), l1_113957}; call(lay5_113915, undefined, t277217, uint32_t(3)); });
}
}
if (truthy(prof_113893)) {
(void)({ const Value t277222 = self; ({ const Value t277223[] = {x_113883, made(SHAPE(2235), {Value(0.0), Value((num(h4_113885) - prof_113893)), w_113884, Value(prof_113893)}), get(self, NM(515), SITE(184496)), made(SHAPE(2774), {get(self, NM(1912), SITE(184497)), get(self, NM(633), SITE(184498)), Value((mph_113888 ? 16.0 : 12.0)), (mph_113888 ? TX(1110) : ({ 0.0; undefined; }))})}; invoke(t277222, NM(4276), SITE(184499), t277223, uint32_t(4)); }); });
}
return undefined;
}
// function 169635
Value w19967(const Call& c) { (void)c;     Value v_114369 = c[0]; 
return element(v_114369, 0.0);
}
// codes 170101
Value w20003(const Call& c) { (void)c;     Value s2_114572 = c[0]; 
return (truthy(s2_114572) ? ({ const Value t278480 = s2_114572; ({ const Value t278481[] = {TX(1)}; invoke(t278480, NM(20), SITE(185600), t278481, uint32_t(1)); }); }) : Value(array()));
}
// menu 170349
Value w20043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114666 = c[0]; Value dt_114667 = c[1]; Value first4_114668 = c[2]; 
Value x_114670 = ({ const Value t278825 = element(get(p_114666, NM(4311), SITE(185904)), 0.0); !t278825.none() ? t278825 : Value(0.0); }); Value y_114671 = ({ const Value t278826 = element(get(p_114666, NM(4311), SITE(185905)), 1.0); !t278826.none() ? t278826 : Value(0.0); }); Value dir_114672 = ((f20044(Value(12.0), p_114666) || less(y_114671, Value((-0.6)), 0)) ? TX(286) : ((f20044(Value(13.0), p_114666) || less(y_114671, Value(0.6), 1)) ? TX(3003) : ((f20044(Value(14.0), p_114666) || less(x_114670, Value((-0.6)), 0)) ? TX(13) : ((f20044(Value(15.0), p_114666) || less(x_114670, Value(0.6), 1)) ? TX(9) : null)))); Value m3_114673 = ({ const Value t278827 = get(self, NM(302), SITE(185906)); truthy(t278827) ? t278827 : Value(object()); }); Value n3_114674 = made(SHAPE(2784), {Value(f20044(({ const Value t278828 = self; invoke(t278828, NM(2176), SITE(185907), nullptr, uint32_t(0)); }), p_114666)), Value(f20044(({ const Value t278829 = self; invoke(t278829, NM(1291), SITE(185908), nullptr, uint32_t(0)); }), p_114666)), Value(f20044(Value(4.0), p_114666)), Value(f20044(Value(5.0), p_114666)), Value((f20044(Value(9.0), p_114666) || f20044(Value(8.0), p_114666))), dir_114672});
if (truthy(first4_114668)) {
{
(void)({ const Value t278830 = made(SHAPE(2784), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_114672}); set(self, NM(302), t278830, SITE(185909)); t278830; });
(void)({ const double t278831 = 0.38; set(self, NM(4304), Value(t278831), SITE(185910)); t278831; });
return undefined;
}
}
if (truthy(({ const Value t278832 = dir_114672; !truthy(t278832) ? t278832 : Value(!equal(dir_114672, get(m3_114673, NM(370), SITE(185911)))); }))) {
{
(void)({ const Value t278833 = get(self, NM(140), SITE(185912)); ({ const Value t278834[] = {dir_114672}; invoke(t278833, NM(4317), SITE(185913), t278834, uint32_t(1)); }); });
(void)({ const double t278835 = 0.38; set(self, NM(4304), Value(t278835), SITE(185914)); t278835; });
}
} else {
if (truthy(({ const Value t278840 = dir_114672; !truthy(t278840) ? t278840 : Value((({ const Value t278836 = self; const Value t278838 = get(t278836, NM(4304), SITE(185915)); const double t278839 = (num(t278838) - num(dt_114667)); set(t278836, NM(4304), Value(t278839), SITE(185916)); t278839; }) < 0.0)); }))) {
{
(void)({ const Value t278841 = get(self, NM(140), SITE(185917)); ({ const Value t278842[] = {dir_114672}; invoke(t278841, NM(4317), SITE(185918), t278842, uint32_t(1)); }); });
(void)({ const double t278843 = 0.09; set(self, NM(4304), Value(t278843), SITE(185919)); t278843; });
}
}
}
if (truthy(({ const Value t278844 = get(n3_114674, NM(2176), SITE(185920)); !truthy(t278844) ? t278844 : Value(!truthy(get(m3_114673, NM(2176), SITE(185921)))); }))) {
(void)({ const Value t278845 = get(self, NM(140), SITE(185922)); invoke(t278845, NM(2065), SITE(185923), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278846 = get(n3_114674, NM(1291), SITE(185924)); !truthy(t278846) ? t278846 : Value(!truthy(get(m3_114673, NM(1291), SITE(185925)))); }))) {
(void)({ const Value t278847 = get(self, NM(140), SITE(185926)); invoke(t278847, NM(158), SITE(185927), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278848 = get(n3_114674, NM(117), SITE(185928)); !truthy(t278848) ? t278848 : Value(!truthy(get(m3_114673, NM(117), SITE(185929)))); }))) {
(void)({ const Value t278849 = get(self, NM(140), SITE(185930)); ({ const Value t278850[] = {Value((-1.0))}; invoke(t278849, NM(2140), SITE(185931), t278850, uint32_t(1)); }); });
}
if (truthy(({ const Value t278851 = get(n3_114674, NM(61), SITE(185932)); !truthy(t278851) ? t278851 : Value(!truthy(get(m3_114673, NM(61), SITE(185933)))); }))) {
(void)({ const Value t278852 = get(self, NM(140), SITE(185934)); ({ const Value t278853[] = {Value(1.0)}; invoke(t278852, NM(2140), SITE(185935), t278853, uint32_t(1)); }); });
}
if (truthy(({ const Value t278854 = get(n3_114674, NM(76), SITE(185936)); !truthy(t278854) ? t278854 : Value(!truthy(get(m3_114673, NM(76), SITE(185937)))); }))) {
(void)({ const Value t278855 = get(self, NM(140), SITE(185938)); invoke(t278855, NM(1148), SITE(185939), nullptr, uint32_t(0)); });
}
Value s2_114675 = ({ const Value t278856 = element(get(p_114666, NM(4311), SITE(185940)), 3.0); !t278856.none() ? t278856 : Value(0.0); });
if ((std::fabs(num(s2_114675)) > 0.2)) {
(void)({ Value t278858; t278858 = ({ const Value t278859 = get(self, NM(140), SITE(185941)); const Value t278860 = get(t278859, NM(4318), SITE(185942)); if (t278860.none()) goto L278857; ({ const Value t278861[] = {Value((((num(s2_114675) * std::fabs(num(s2_114675))) * num(dt_114667)) * 1100.0))}; call(t278860, t278859, t278861, uint32_t(1)); }); }); L278857: t278858; });
}
(void)({ const Value t278862 = n3_114674; set(self, NM(302), t278862, SITE(185943)); t278862; });
return undefined;
}
// tease 172322
Value w20172(const Call& c) { (void)c;      
return TX(15033);
}
// act 172357
Value w20183(const Call& c) { (void)c;     Value x_115166 = c[0]; Value k_115167 = c[1]; 
(void)({ Value t280414 = get(x_115166, NM(116), SITE(187669)); ({ const double t280413 = (equal(k_115167, TX(3556)) ? 1.0 : 0.0); set(t280414, NM(2225), Value(t280413), SITE(187670)); t280413; }); });
return undefined;
}
// lines 172612
Value w20262(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15407)}), listed({TX(2650), TX(15408), TX(15409)}), listed({TX(2), TX(15410)}), listed({TX(2650), TX(15411), TX(6779)}), listed({TX(2650), TX(15412), TX(6779)}), listed({TX(2650), TX(15413), TX(15414)})});
}
// lines 172775
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value x_115285 = c[0]; 
return ({ Arr* t280489 = array(14); t280489->push(listed({TX(2), TX(15591)})); t280489->push(listed({TX(3160), TX(15592), TX(2581)})); t280489->push(listed({TX(15140), TX(15593), TX(15143)})); t280489->push(listed({TX(2650), TX(15594), TX(5319)})); t280489->push(listed({TX(15140), TX(15595), TX(15559)})); spread(t280489, (truthy(({ const Value t280490[] = {x_115285}; call(G.told3_5713, undefined, t280490, uint32_t(1)); })) ? listed({listed({TX(2), TX(15596), TX(15597)}), listed({TX(3235), TX(15598), TX(15599)})}) : Value(array()))); t280489->push(listed({TX(2), TX(15600), TX(15187)})); t280489->push(listed({TX(3052), TX(15601), TX(15184)})); t280489->push(listed({TX(2), TX(15602)})); t280489->push(listed({TX(248), TX(3053)})); t280489->push(listed({TX(2), TX(15603)})); t280489->push(listed({TX(15140), TX(15604), TX(15605)})); t280489->push(listed({TX(2650), TX(15606), TX(15149)})); t280489->push(listed({TX(15140), TX(15607), TX(15143)})); Value{t280489}; });
}
// only 172901
Value w20340(const Call& c) { (void)c;     Value x_115313 = c[0]; 
return Value(!truthy(({ const Value t280520 = listed({TX(3239), TX(3238), TX(2595)}); ({ const Value t280521[] = {get(get(x_115313, NM(116), SITE(187840)), NM(142), SITE(187841))}; invoke(t280520, NM(443), SITE(187842), t280521, uint32_t(1)); }); })));
}
// function 173105
Value w20404(const Call& c) { (void)c;     Value x_115374 = c[0]; 
return get(get(x_115374, NM(116), SITE(187959)), NM(2230), SITE(187960));
}
// function 173108
Value w20406(const Call& c) { (void)c;     Value x_115376 = c[0]; 
return Value((equal(get(get(get(x_115376, NM(103), SITE(187963)), NM(2212), SITE(187964)), NM(101), SITE(187965)), TX(3238)) || equal(get(get(get(x_115376, NM(103), SITE(187966)), NM(2212), SITE(187967)), NM(101), SITE(187968)), TX(2595))));
}
// shortK 173984
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value i_115564 = c[0]; 
return Value((truthy(element(G.T5_5772, i_115564)) ? (1.0 - ({ double t280831 = ({ double t280830 = G.SHORT5_5858; (t280830 / (num(element(get(element(G.T5_5772, i_115564), NM(2023), SITE(188171)), 2.0)) / 3.6)); }); (t280831 / num(element(get(element(G.T5_5772, i_115564), NM(2022), SITE(188172)), 2.0))); })) : 1.0));
}
// function 174004
Value w20528(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115590 = c.fn->held_()[0];  Value d_115594 = c[0]; 
return Value(less(lengthOf(({ const Value t280886[] = {car3_115590, d_115594}; call(G.lastRuns_5863, undefined, t280886, uint32_t(2)); }), SITE(188206)), Value(1.0), 1));
}
// b 174559
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115759 = c[0]; 
return listed({add(TX(15992), ({ const Value t281193[] = {r4_115759}; call(G.him_5827, undefined, t281193, uint32_t(1)); })), TX(15993)});
}
// ok 174576
Value w20693(const Call& c) { (void)c;     Value s2_115791 = c[0]; 
return ({ const bool t281261 = ((!truthy(get(s2_115791, NM(2284), SITE(188495))) && !truthy(get(s2_115791, NM(2285), SITE(188496)))) && less(get(s2_115791, NM(2188), SITE(188497)), Value(0.0), 1)); !t281261 ? Value(t281261) : ({ const Value t281259 = get(s2_115791, NM(1516), SITE(188498)); ({ const Value t281260[] = {Value(function(w20694, "", 1, {s2_115791}, 2))}; invoke(t281259, NM(73), SITE(188499), t281260, uint32_t(1)); }); }); });
}
// ok 174578
Value w20696(const Call& c) { (void)c;      
return Value(true);
}
// lent 175663
Value w20840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116158 = c[0]; Value d_116159 = c[1]; 
return ({ Obj* t282606 = object(21); t282606->put(NM(80), TX(15948)); copyInto(t282606, (truthy(({ Value t282608; t282608 = ({ const Value t282609 = get(s2_116158, NM(2212), SITE(189521)); if (t282609.none()) goto L282607; get(t282609, NM(49), SITE(189522)); }); L282607: t282608; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); t282606->put(NM(532), get(d_116159, NM(532), SITE(189523))); t282606->put(NM(2001), Value(92.0)); t282606->put(NM(2008), Value(92.0)); t282606->put(NM(2152), Value(92.0)); t282606->put(NM(2154), Value(95.0)); t282606->put(NM(6), Value(95.0)); t282606->put(NM(1845), made(SHAPE(912), {get(({ Value t282610 = G.CARS6_5767; element(t282610, get(d_116159, NM(532), SITE(189524))); }), NM(459), SITE(189525)), Value(90.0)})); t282606->put(NM(1090), Value(array())); t282606->put(NM(2147), Value(array())); t282606->put(NM(1628), Value(9999.0)); t282606->put(NM(815), Value(object())); t282606->put(NM(2155), Value(1.0)); t282606->put(NM(2074), made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t282606->put(NM(143), Value(0.0)); t282606->put(NM(2148), null); t282606->put(NM(2104), Value(array())); t282606->put(NM(293), Value(0.0)); t282606->put(NM(2182), Value(true)); t282606->put(NM(2286), get(d_116159, NM(2286), SITE(189526))); Value{t282606}; });
}
// fieldOf 175799
Value w20844(const Call& c) { (void)c;     Value e_116172 = c[0]; Value id_116173 = c[1]; 
return ({ Value t282627; t282627 = ({ const Value t282628 = get(e_116172, NM(2353), SITE(189538)); if (t282628.none()) goto L282626; element(t282628, id_116173); }); L282626: t282627; });
}
// function 176798
Value w20978(const Call& c) { (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value x_116445 = c[0]; 
return Value(!truthy(element(get(c2_116397, NM(2074), SITE(190793)), x_116445)));
}
// function 176803
Value w20982(const Call& c) { Globals& G = *now_; (void)c;     Value v_116449 = c[0]; 
return ({ const Value t283856[] = {v_116449, Value(3.0)}; call(G.sec5_5758, undefined, t283856, uint32_t(2)); });
}
// order 176830
Value w20994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116475 = c[0]; Box* i_116476 = box(c[1]); 
if (looseEqual(i_116476->v, null)) {
return made(SHAPE(2902), {TX(16629), TX(16630), TX(16631), listed({TX(3946)}), ({ const Value t283929 = ({ const Value t283927 = ({ const Value t283925 = ({ const Value t283923 = ({ const Value t283921 = global(NM(50), SITE(190865)); ({ const Value t283922[] = {G.CARS6_5767}; invoke(t283921, NM(112), SITE(190866), t283922, uint32_t(1)); }); }); ({ const Value t283924[] = {global(NM(305), SITE(190867))}; invoke(t283923, NM(16), SITE(190868), t283924, uint32_t(1)); }); }); ({ const Value t283926[] = {Value(function(w20995, "", 1, {s2_116475}, 2))}; invoke(t283925, NM(70), SITE(190869), t283926, uint32_t(1)); }); }); ({ const Value t283928[] = {Value(function(w20996, "", 2, {}, 2))}; invoke(t283927, NM(78), SITE(190870), t283928, uint32_t(1)); }); }); ({ const Value t283930[] = {Value(function(w20997, "", 1, {s2_116475}, 2))}; invoke(t283929, NM(16), SITE(190871), t283930, uint32_t(1)); }); })});
}
(void)(i_116476->v = Value(num(i_116476->v)));
Value p_116477 = ({ const Value t283931[] = {s2_116475, i_116476->v}; call(G.newPrice_5848, undefined, t283931, uint32_t(2)); });
return made(SHAPE(2899), {TX(16629), glue({TX(16632), ({ const Value t283932[] = {i_116476->v}; call(G.carName_5773, undefined, t283932, uint32_t(1)); })}), glue({({ const Value t283933[] = {p_116477}; call(G.money_5756, undefined, t283933, uint32_t(1)); }), TX(16633)}), i_116476->v, Value(0.0), listed({TX(16629)}), listed({made(SHAPE(2900), {i_116476->v, TX(2), ({ const Value t283935 = ({ Value t283934 = G.PAINTS_371; element(t283934, i_116476->v); }); ({ const Value t283936[] = {Value(function(w20998, "", 2, {Value(reinterpret_cast<uint64_t>(i_116476), 0), p_116477, s2_116475}, 2))}; invoke(t283935, NM(16), SITE(190872), t283936, uint32_t(1)); }); })})})});
}
// restore 177079
Value w21079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284472 = get(self, NM(3876), SITE(191508)); needObject(t284472); Value S44_116647 = get(t284472, NM(863), SITE(191509)); Value applyCar2_116648 = get(t284472, NM(3972), SITE(191510)); Value host5_116649 = get(t284472, NM(2428), SITE(191511)); Value k_116650 = get(self, NM(1316), SITE(191512));
if (!truthy(k_116650)) {
return undefined;
}
(void)({ const Value t284473 = get(get(host5_116649, NM(219), SITE(191513)), NM(2544), SITE(191514)); set(self, NM(2540), t284473, SITE(191515)); t284473; });
if (truthy(get(k_116650, NM(544), SITE(191516)))) {
{
Value v_116652 = ({ const Value t284474 = get(self, NM(3876), SITE(191517)); invoke(t284474, NM(3869), SITE(191518), nullptr, uint32_t(0)); });
(void)({ const Value t284475 = v_116652; ({ const Value t284476[] = {({ const Value t284481 = ({ Value t284478; t284478 = ({ const Value t284479 = get(self, NM(3876), SITE(191519)); const Value t284480 = get(t284479, NM(1903), SITE(191520)); if (t284480.none()) goto L284477; call(t284480, t284479, nullptr, uint32_t(0)); }); L284477: t284478; }); truthy(t284481) ? t284481 : null; })}; invoke(t284475, NM(1903), SITE(191521), t284476, uint32_t(1)); }); });
(void)({ const bool t284482 = false; set(v_116652, NM(2369), Value(t284482), SITE(191522)); t284482; });
(void)({ const Value t284483 = TX(2); set(v_116652, NM(425), t284483, SITE(191523)); t284483; });
}
}
Value road7_116651 = ({ const Value t284484 = get(self, NM(3876), SITE(191524)); invoke(t284484, NM(3870), SITE(191525), nullptr, uint32_t(0)); });
if (truthy(road7_116651)) {
{
(void)({ const double t284485 = 0.0; set(road7_116651, NM(809), Value(t284485), SITE(191526)); t284485; });
(void)({ Value t284487; t284487 = ({ const Value t284488 = road7_116651; const Value t284489 = get(t284488, NM(2607), SITE(191527)); if (t284489.none()) goto L284486; call(t284489, t284488, nullptr, uint32_t(0)); }); L284486: t284487; });
}
}
(void)({ const Value t284490 = global(NM(50), SITE(191528)); ({ const Value t284491[] = {S44_116647, made(SHAPE(2922), {null, get(k_116650, NM(532), SITE(191529)), (equal(get(k_116650, NM(1230), SITE(191531)), TX(2)) ? TX(52) : get(k_116650, NM(1230), SITE(191530))), get(k_116650, NM(1458), SITE(191532)), get(k_116650, NM(2548), SITE(191533)), get(k_116650, NM(677), SITE(191534)), get(k_116650, NM(1895), SITE(191535)), ({ 0.0; undefined; })})}; invoke(t284490, NM(55), SITE(191536), t284491, uint32_t(2)); }); });
(void)({ const Value t284492 = null; set(self, NM(1316), t284492, SITE(191537)); t284492; });
(void)call(applyCar2_116648, undefined, nullptr, uint32_t(0));
(void)({ const Value t284493 = host5_116649; ({ const Value t284494[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284493, NM(2539), SITE(191538), t284494, uint32_t(2)); }); });
(void)({ const double t284495 = 0.0; set(get(host5_116649, NM(219), SITE(191539)), NM(2543), Value(t284495), SITE(191540)); t284495; });
return undefined;
}
// function 179650
Value w21408(const Call& c) { (void)c;   const Value P15_117454 = c.fn->held_()[0];  Value p_117458 = c[0]; 
return ({ const Value t286535 = p_117458; ({ const Value t286536[] = {Value((num(get(P15_117454, NM(690), SITE(193431))) - 0.3)), Value(1.2), Value(function(w21409, "", 1, {}, 2))}; invoke(t286535, NM(638), SITE(193432), t286536, uint32_t(3)); }); });
}
// function 179752
Value w21445(const Call& c) { (void)c;      
return Value(1.0);
}
// act 179770
Value w21457(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8409;
}
// inside11 180918
Value w21572(const Call& c) { (void)c;     Value f3_117765 = c[0]; 
return Value(function(w21573, "", 1, {f3_117765}, 2));
}
// function 181586
Value w21702(const Call& c) { (void)c;   const Value c2_118063 = c.fn->held_()[0];  Value p2_118066 = c[0]; 
(void)({ const Value t288386 = p2_118066; ({ const Value t288387[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1916), Value(0.012)}; invoke(t288386, NM(117), SITE(194737), t288387, uint32_t(3)); }); });
(void)({ const Value t288388 = p2_118066; ({ const Value t288389[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1916)}; invoke(t288388, NM(61), SITE(194738), t288389, uint32_t(5)); }); });
(void)({ const Value t288390 = p2_118066; ({ const Value t288391[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12236), Value(0.0)}; invoke(t288390, NM(171), SITE(194739), t288391, uint32_t(5)); }); });
(void)({ const Value t288392 = p2_118066; ({ const Value t288393[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_118063, NM(174), SITE(194740))) * 23.0)))))}; invoke(t288392, NM(470), SITE(194741), t288393, uint32_t(5)); }); });
return undefined;
}
// function 183292
Value w21830(const Call& c) { (void)c;     Value l_118437 = c[0]; 
return listed({element(l_118437, 0.0), l_118437});
}
// function 183518
Value w21897(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118612 = c[0]; 
const Value t289512 = c2_118612; needObject(t289512); Value P15_118613 = get(t289512, NM(892), SITE(195510)); Value G23_118614 = get(t289512, NM(678), SITE(195511)); Value r4_118615 = get(get(G23_118614, NM(149), SITE(195512)), NM(61), SITE(195513)); double e_118616 = (num(get(P15_118613, NM(12), SITE(195514))) - 0.7); double a2_118617 = (({ Value t289513 = get(P15_118613, NM(186), SITE(195515)); (num(t289513) - (num(get(G23_118614, NM(85), SITE(195516))) / 2.0)); }) + 0.1); Value k_118618 = ({ const Value t289514[] = {TX(1403), Value(e_118616), made(SHAPE(1049), {made(SHAPE(273), {Value(1.0)})})}; construct(G.Way2_6083, t289514, uint32_t(3)); }); Value h4_118619 = ({ const Value t289515[] = {TX(3161), get(P15_118613, NM(690), SITE(195517))}; construct(G.Way2_6083, t289515, uint32_t(2)); });
(void)({ const Value t289518 = ({ const Value t289516 = k_118618; ({ const Value t289517[] = {Value(a2_118617), Value(1.0)}; invoke(t289516, NM(1136), SITE(195518), t289517, uint32_t(2)); }); }); ({ const Value t289519[] = {Value(1.0)}; invoke(t289518, NM(169), SITE(195519), t289519, uint32_t(1)); }); });
Value t0_118620 = get(k_118618, NM(174), SITE(195520));
(void)({ const Value t289524 = ({ const Value t289522 = ({ const Value t289520 = k_118618; ({ const Value t289521[] = {TX(1241), Value(3.0)}; invoke(t289520, NM(1140), SITE(195521), t289521, uint32_t(2)); }); }); ({ const Value t289523[] = {Value(e_118616), Value(1.2)}; invoke(t289522, NM(1136), SITE(195522), t289523, uint32_t(2)); }); }); ({ const Value t289525[] = {Value(1.0)}; invoke(t289524, NM(101), SITE(195523), t289525, uint32_t(1)); }); });
Value t1_118621 = get(k_118618, NM(174), SITE(195524));
Value k2_118622 = ({ const Value t289526[] = {TX(1403), Value(e_118616), made(SHAPE(3001), {add(t1_118621, Value(1.0)), Value(1.0)})}; construct(G.Way2_6083, t289526, uint32_t(3)); });
(void)({ const Value t289529 = ({ const Value t289527 = k2_118622; ({ const Value t289528[] = {Value(a2_118617), Value(1.1)}; invoke(t289527, NM(1136), SITE(195525), t289528, uint32_t(2)); }); }); ({ const Value t289530[] = {Value(1.0)}; invoke(t289529, NM(169), SITE(195526), t289530, uint32_t(1)); }); });
Value t2_118623 = get(k2_118622, NM(174), SITE(195527));
(void)({ const Value t289535 = ({ const Value t289533 = ({ const Value t289531 = k2_118622; ({ const Value t289532[] = {TX(1241), Value(3.4)}; invoke(t289531, NM(1140), SITE(195528), t289532, uint32_t(2)); }); }); ({ const Value t289534[] = {Value(e_118616), Value(1.2)}; invoke(t289533, NM(1136), SITE(195529), t289534, uint32_t(2)); }); }); ({ const Value t289536[] = {Value(1.0)}; invoke(t289535, NM(101), SITE(195530), t289536, uint32_t(1)); }); });
(void)({ const Value t289549 = ({ const Value t289547 = ({ const Value t289545 = ({ const Value t289543 = ({ const Value t289541 = ({ const Value t289539 = ({ const Value t289537 = h4_118619; ({ const Value t289538[] = {t0_118620}; invoke(t289537, NM(1151), SITE(195531), t289538, uint32_t(1)); }); }); ({ const Value t289540[] = {Value((-1.0))}; invoke(t289539, NM(169), SITE(195532), t289540, uint32_t(1)); }); }); ({ const Value t289542[] = {TX(1213), Value(2.4)}; invoke(t289541, NM(1140), SITE(195533), t289542, uint32_t(2)); }); }); ({ const Value t289544[] = {t2_118623}; invoke(t289543, NM(1151), SITE(195534), t289544, uint32_t(1)); }); }); ({ const Value t289546[] = {Value((-1.0))}; invoke(t289545, NM(169), SITE(195535), t289546, uint32_t(1)); }); }); ({ const Value t289548[] = {TX(929), Value(2.6)}; invoke(t289547, NM(1140), SITE(195536), t289548, uint32_t(2)); }); }); invoke(t289549, NM(101), SITE(195537), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(k2_118622, NM(174), SITE(195538)), listed({listed({add(t0_118620, Value(0.3)), TX(1403), TX(17276)}), listed({add(t2_118623, Value(1.0)), TX(3161), TX(17277)})}), listed({listed({Value(0.0), TX(4683), Value((-6.0)), Value(0.15), t0_118620}), listed({add(t1_118621, Value(1.0)), TX(4683), Value((-6.0)), Value(0.15), t2_118623})}), Value(function(w21898, "at", 1, {t1_118621, k_118618, k2_118622, h4_118619, r4_118615, G23_118614, c2_118612}, 0))});
}
// function 184237
Value w22025(const Call& c) { (void)c;   const Value b_118935 = c.fn->held_()[0]; const double m3_118938 = num(c.fn->held_()[1]); Box* e_118939 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118940 = c[0]; Value i_118941 = c[1]; 
(void)({ const Value t290438 = ({ const Value t290436 = b_118935; ({ const Value t290437[] = {i_118941}; invoke(t290436, NM(4164), SITE(196286), t290437, uint32_t(1)); }); }); ({ const Value t290439[] = {q2_118940}; invoke(t290438, NM(76), SITE(196287), t290439, uint32_t(1)); }); });
{ double n3_118942 = m3_118938;
for (; ({ double t290441 = n3_118942; less(Value(t290441), lengthOf(q2_118940, SITE(196288)), 2); }); (n3_118942 = (n3_118942 + 1.0))) {
{
Value s2_118943 = Value(0.0);
{ double k_118944 = (n3_118942 - m3_118938);
for (; ({ double t290443 = k_118944; (t290443 < n3_118942); }); (k_118944 = (k_118944 + 1.0))) {
(void)(s2_118943 = ({ Value t290444 = s2_118943; add(t290444, element(q2_118940, k_118944)); }));
} }
(void)(e_118939->v = ({ Value t290446 = e_118939->v; add(t290446, Value((({ Value t290445 = s2_118943; (num(t290445) * num(s2_118943)); }) / m3_118938))); }));
}
} }
return undefined;
}
// next 184704
Value w22087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t291190 = self; invoke(t291190, NM(1764), SITE(197068), nullptr, uint32_t(0)); }))) {
return TX(17313);
}
if (truthy(({ Value t291192; t291192 = ({ const Value t291193 = get(self, NM(2356), SITE(197069)); if (t291193.none()) goto L291191; get(t291193, NM(2205), SITE(197070)); }); L291191: t291192; }))) {
{
(void)({ const Value t291194 = null; set(self, NM(2356), t291194, SITE(197071)); t291194; });
return TX(17313);
}
}
Value l_119099 = ({ const Value t291196 = ({ const Value t291195 = self; invoke(t291195, NM(1485), SITE(197072), nullptr, uint32_t(0)); }); ({ const Value t291197[] = {Value(function(w22088, "", 2, {}, 2))}; invoke(t291196, NM(78), SITE(197073), t291197, uint32_t(1)); }); }); Value n3_119100 = ({ const Value t291199 = add(({ const Value t291198 = get(self, NM(81), SITE(197074)); !t291198.none() ? t291198 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t291199, SITE(197075)); t291199; });
if (less(n3_119100, lengthOf(l_119099, SITE(197076)), 3)) {
{
(void)({ const double t291200 = (-1.0); set(self, NM(81), Value(t291200), SITE(197077)); t291200; });
(void)({ const Value t291201 = self; invoke(t291201, NM(158), SITE(197078), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t291202 = self; ({ const Value t291203[] = {element(l_119099, n3_119100), Value(9.0)}; invoke(t291202, NM(1100), SITE(197079), t291203, uint32_t(2)); }); });
}
// function 184938
Value w22124(const Call& c) { (void)c;   const Value S44_119179 = c.fn->held_()[0];  Value m4_119241 = c[0]; 
return ({ const bool t291702 = ({ Value t291698 = get(m4_119241, NM(425), SITE(197556)); equal(t291698, get(S44_119179, NM(425), SITE(197557))); }); t291702 ? Value(t291702) : ({ const bool t291701 = equal(get(S44_119179, NM(425), SITE(197558)), TX(3637)); !t291701 ? Value(t291701) : ({ const Value t291699 = regex(TX(17334), ""); ({ const Value t291700[] = {get(m4_119241, NM(425), SITE(197559))}; invoke(t291699, NM(72), SITE(197560), t291700, uint32_t(1)); }); }); }); });
}
// function 185073
Value w22149(const Call& c) { (void)c;     Value f3_119332 = c[0]; 
return Value(equal(get(f3_119332, NM(116), SITE(197786)), TX(3544)));
}
// go 185832
Value w22282(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t292659 = null; set(self, NM(563), t292659, SITE(198451)); t292659; });
(void)({ const double t292660 = 1.0; set(self, NM(862), Value(t292660), SITE(198452)); t292660; });
(void)({ Value t292662; t292662 = ({ const Value t292663 = get(self, NM(4045), SITE(198453)); const Value t292664 = get(t292663, NM(862), SITE(198454)); if (t292664.none()) goto L292661; call(t292664, t292663, nullptr, uint32_t(0)); }); L292661: t292662; });
return undefined;
}
// base 186571
Value w22392(const Call& c) { Globals& G = *now_; (void)c;     Value p_120089 = c[0]; Value b_120090 = c[1]; 
Value R6_120091 = ({ const Value t293774[] = {Value(59.0)}; call(G.rng7_6443, undefined, t293774, uint32_t(1)); });
(void)({ const Value t293775[] = {p_120089, b_120090}; call(G.sky_6454, undefined, t293775, uint32_t(2)); });

(void)f22393((-9.9), 5.3, 6.4, TX(17578), TX(17579), TX(17097), p_120089);
(void)f22393(4.6, 5.6, 5.9, TX(17580), TX(17581), TX(17582), p_120089);
(void)({ const Value t293776 = p_120089; ({ const Value t293777[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17583), Value(0.0)}; invoke(t293776, NM(61), SITE(199105), t293777, uint32_t(6)); }); });
{ double y_120102 = 0.1; double i_120103 = 0.0;
for (; (y_120102 < 7.6); (void)(y_120102 = (y_120102 + 0.42)), (i_120103 = (i_120103 + 1.0))) {
{
(void)({ const Value t293779 = p_120089; ({ const Value t293780[] = {listed({listed({Value((-4.6)), Value(y_120102)}), listed({Value(4.6), Value(y_120102)})}), TX(17584), Value(0.018)}; invoke(t293779, NM(117), SITE(199106), t293780, uint32_t(3)); }); });
{ double a2_120104 = ((-4.6) + (double(i32(i_120103) & i32(1.0)) * 0.5));
for (; (a2_120104 < 4.6); (void)(a2_120104 = (a2_120104 + 1.0))) {
{
(void)({ const Value t293782 = p_120089; ({ const Value t293783[] = {listed({listed({Value(a2_120104), Value(y_120102)}), listed({Value(a2_120104), Value((y_120102 + 0.42))})}), TX(17585), Value(0.014)}; invoke(t293782, NM(117), SITE(199107), t293783, uint32_t(3)); }); });
if (less(call(R6_120091, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t293784 = p_120089; ({ const Value t293785[] = {Value(a2_120104), Value(y_120102), Value(1.0), Value(0.42), (less(call(R6_120091, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17586) : TX(956)), Value(0.0)}; invoke(t293784, NM(61), SITE(199108), t293785, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t293786 = p_120089; ({ const Value t293787[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17587)}; invoke(t293786, NM(61), SITE(199109), t293787, uint32_t(5)); }); });
(void)({ const Value t293788 = p_120089; ({ const Value t293789[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17588)}; invoke(t293788, NM(61), SITE(199110), t293789, uint32_t(5)); }); });
(void)({ const Value t293790 = p_120089; ({ const Value t293791[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17588)}; invoke(t293790, NM(61), SITE(199111), t293791, uint32_t(5)); }); });
for (Walk t293792(listed({Value((-3.75)), Value(2.35)})); t293792.next();) { Value a2_120105 = t293792.now();
{
(void)({ const Value t293793 = p_120089; ({ const Value t293794[] = {Value((num(a2_120105) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17588)}; invoke(t293793, NM(61), SITE(199112), t293794, uint32_t(5)); }); });
(void)({ const Value t293795 = p_120089; ({ const Value t293796[] = {a2_120105, Value(1.08), Value(1.4), Value(1.6), TX(17589), Value(1.0), Value(0.0), Value(0.03)}; invoke(t293795, NM(61), SITE(199113), t293796, uint32_t(8)); }); });
{ double q2_120106 = 0.2;
for (; (q2_120106 < 1.4); (void)(q2_120106 = (q2_120106 + 0.2))) {
(void)({ const Value t293798 = p_120089; ({ const Value t293799[] = {listed({listed({add(a2_120105, Value(q2_120106)), Value(1.08)}), listed({add(a2_120105, Value(q2_120106)), Value(2.68)})}), TX(17590), Value(0.035)}; invoke(t293798, NM(117), SITE(199114), t293799, uint32_t(3)); }); });
} }
(void)({ const Value t293800 = p_120089; ({ const Value t293801[] = {listed({listed({a2_120105, Value(1.9)}), listed({add(a2_120105, Value(1.4)), Value(1.9)})}), TX(17590), Value(0.035)}; invoke(t293800, NM(117), SITE(199115), t293801, uint32_t(3)); }); });
}
}
for (Walk t293802(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t293802.next();) { Value a2_120107 = t293802.now();
{
(void)({ const Value t293803 = p_120089; ({ const Value t293804[] = {Value((num(a2_120107) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17588)}; invoke(t293803, NM(61), SITE(199116), t293804, uint32_t(5)); }); });
(void)({ const Value t293805 = p_120089; ({ const Value t293806[] = {a2_120107, Value(4.55), Value(0.88), Value(1.7), TX(17589), Value(1.0), Value(0.0), Value(0.03)}; invoke(t293805, NM(61), SITE(199117), t293806, uint32_t(8)); }); });
(void)({ const Value t293807 = p_120089; ({ const Value t293808[] = {listed({listed({add(a2_120107, Value(0.44)), Value(4.55)}), listed({add(a2_120107, Value(0.44)), Value(6.25)})}), TX(17591), Value(0.04)}; invoke(t293807, NM(117), SITE(199118), t293808, uint32_t(3)); }); });
(void)({ const Value t293809 = p_120089; ({ const Value t293810[] = {listed({listed({a2_120107, Value(5.5)}), listed({add(a2_120107, Value(0.88)), Value(5.5)})}), TX(17591), Value(0.04)}; invoke(t293809, NM(117), SITE(199119), t293810, uint32_t(3)); }); });
}
}
for (Walk t293811(listed({Value((-1.62)), Value(1.18)})); t293811.next();) { Value a2_120108 = t293811.now();
{
(void)({ const Value t293812 = p_120089; ({ const Value t293813[] = {a2_120108, Value(0.3), Value(0.44), Value(2.42), ({ const Value t293814 = p_120089; ({ const Value t293815[] = {a2_120108, Value(0.0), add(a2_120108, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17587)}), listed({Value(0.4), TX(17592)}), listed({Value(1.0), TX(17587)})}; invoke(t293814, NM(127), SITE(199120), t293815, uint32_t(7)); }); })}; invoke(t293812, NM(61), SITE(199121), t293813, uint32_t(5)); }); });
(void)({ const Value t293816 = p_120089; ({ const Value t293817[] = {Value((num(a2_120108) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17593)}; invoke(t293816, NM(61), SITE(199122), t293817, uint32_t(5)); }); });
(void)({ const Value t293818 = p_120089; ({ const Value t293819[] = {Value((num(a2_120108) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17593)}; invoke(t293818, NM(61), SITE(199123), t293819, uint32_t(5)); }); });
}
}
(void)({ const Value t293820 = p_120089; ({ const Value t293821[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17594)}; invoke(t293820, NM(61), SITE(199124), t293821, uint32_t(5)); }); });
for (Walk t293822(listed({Value((-0.98)), Value(0.06)})); t293822.next();) { Value a2_120109 = t293822.now();
{
(void)({ const Value t293823 = p_120089; ({ const Value t293824[] = {a2_120109, Value(0.24), Value(0.92), Value(2.3), TX(17595)}; invoke(t293823, NM(61), SITE(199125), t293824, uint32_t(5)); }); });
for (Walk t293825(listed({Value(0.4), Value(1.2)})); t293825.next();) { Value y_120110 = t293825.now();
(void)({ const Value t293826 = p_120089; ({ const Value t293827[] = {add(a2_120109, Value(0.14)), y_120110, Value(0.64), Value(0.66), TX(17596), TX(17597), Value(0.0), Value(0.014)}; invoke(t293826, NM(61), SITE(199126), t293827, uint32_t(8)); }); });
}
(void)({ const Value t293828 = p_120089; ({ const Value t293829[] = {add(a2_120109, Value((less(a2_120109, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17598)}; invoke(t293828, NM(171), SITE(199127), t293829, uint32_t(4)); }); });
}
}
(void)({ const Value t293830 = p_120089; ({ const Value t293831[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17599)}; invoke(t293830, NM(61), SITE(199128), t293831, uint32_t(5)); }); });
(void)({ const Value t293832 = p_120089; ({ const Value t293833[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17593)}; invoke(t293832, NM(61), SITE(199129), t293833, uint32_t(5)); }); });
(void)({ const Value t293834 = p_120089; ({ const Value t293835[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17600), TX(4162), Value(0.03), Value(0.035)}; invoke(t293834, NM(61), SITE(199130), t293835, uint32_t(8)); }); });
(void)({ const Value t293836 = p_120089; ({ const Value t293837[] = {element(b_120090, 0.0), Value((-0.12)), Value(({ Value t293838 = element(b_120090, 1.0); (num(t293838) - num(element(b_120090, 0.0))); })), Value(0.24), TX(17601), Value(0.0)}; invoke(t293836, NM(61), SITE(199131), t293837, uint32_t(6)); }); });
{ double a2_120111 = std::floor(num(element(b_120090, 0.0)));
for (; ({ double t293840 = a2_120111; less(Value(t293840), element(b_120090, 1.0), 0); }); (void)(a2_120111 = (a2_120111 + 0.8))) {
(void)({ const Value t293841 = p_120089; ({ const Value t293842[] = {listed({listed({Value(a2_120111), Value((-0.12))}), listed({Value((a2_120111 + 0.06)), Value(0.12)})}), TX(17602), Value(0.014)}; invoke(t293841, NM(117), SITE(199132), t293842, uint32_t(3)); }); });
} }
(void)({ const Value t293843 = p_120089; ({ const Value t293844[] = {element(b_120090, 0.0), Value((-0.26)), Value(({ Value t293845 = element(b_120090, 1.0); (num(t293845) - num(element(b_120090, 0.0))); })), Value(0.15), TX(17603), Value(1.0)}; invoke(t293843, NM(61), SITE(199133), t293844, uint32_t(6)); }); });
(void)({ const Value t293846[] = {p_120089, b_120090, Value((-0.26)), TX(17533), TX(17604), R6_120091, Value(16.0)}; call(G.wet6_6455, undefined, t293846, uint32_t(7)); });
(void)({ const Value t293847[] = {p_120089, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6456, undefined, t293847, uint32_t(2)); });
{ double a2_120112 = (std::floor((num(element(b_120090, 0.0)) / 3.0)) * 3.0);
for (; ({ double t293849 = a2_120112; less(Value(t293849), element(b_120090, 1.0), 0); }); (void)(a2_120112 = (a2_120112 + 3.0))) {
(void)({ const Value t293850 = p_120089; ({ const Value t293851[] = {listed({listed({Value(a2_120112), Value((-1.92))}), listed({Value((a2_120112 + 1.5)), Value((-1.92))}), listed({Value((a2_120112 + 1.46)), Value((-2.06))}), listed({Value((a2_120112 - 0.06)), Value((-2.06))})}), TX(17605), Value(0.0)}; invoke(t293850, NM(124), SITE(199134), t293851, uint32_t(3)); }); });
} }
if (less(element(b_120090, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t293852 = p_120089; ({ const Value t293853[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1885), Value(0.1)}; invoke(t293852, NM(496), SITE(199135), t293853, uint32_t(3)); }); });
(void)({ const Value t293854 = p_120089; ({ const Value t293855[] = {TX(17606), TX(1843)}; invoke(t293854, NM(473), SITE(199136), t293855, uint32_t(2)); }); });
(void)({ const Value t293856 = p_120089; ({ const Value t293857[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17464)}; invoke(t293856, NM(124), SITE(199137), t293857, uint32_t(2)); }); });
}
}
(void)({ const Value t293858 = p_120089; ({ const Value t293859[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1885), Value(0.1)}; invoke(t293858, NM(496), SITE(199138), t293859, uint32_t(3)); }); });
(void)({ const Value t293860 = p_120089; ({ const Value t293861[] = {TX(17607), TX(1843)}; invoke(t293860, NM(473), SITE(199139), t293861, uint32_t(2)); }); });
(void)({ const Value t293862 = p_120089; ({ const Value t293863[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17464)}; invoke(t293862, NM(124), SITE(199140), t293863, uint32_t(2)); }); });
return undefined;
}
// constructor 188199
Value w22596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120921 = c[0]; 
(void)({ const Value t296049[] = {app_120921, TX(17815), listed({TX(4825), TX(1143), TX(4714), TX(4709), TX(1442), TX(4934), TX(1240), TX(4685)})}; superCall(self, c.fn, t296049, uint32_t(3), fresh); });
(void)({ const Value t296050 = get(self, NM(488), SITE(200971)); ({ const Value t296051[] = {TX(17619), TX(17816)}; invoke(t296050, NM(106), SITE(200972), t296051, uint32_t(2)); }); });
return self;
}
// function 188344
Value w22618(const Call& c) { (void)c;     Value q2_121047 = c[0]; 
return Value((less(element(q2_121047, 0.0), Value(0.0), 1) && less(element(q2_121047, 0.0), Value(2.2), 0)));
}
// function 188456
Value w22630(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121113 = c[0]; 
(void)({ const Value t296500 = p3_121113; ({ const Value t296501[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17835), G.INK20_6545, Value(0.001), Value(0.0014)}; invoke(t296500, NM(61), SITE(201261), t296501, uint32_t(8)); }); });
(void)({ const Value t296502 = p3_121113; ({ const Value t296503[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17684), G.INK20_6545, Value(0.0012)}; invoke(t296502, NM(124), SITE(201262), t296503, uint32_t(4)); }); });
(void)({ const Value t296504 = p3_121113; ({ const Value t296505[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17836), Value(0.0)}; invoke(t296504, NM(124), SITE(201263), t296505, uint32_t(3)); }); });
return undefined;
}
// function 189301
Value w22761(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121539 = c.fn->held_()[0];  Value p3_121546 = c[0]; 
return ({ const Value t297545[] = {p3_121546, made(SHAPE(3114), {t_121539, TX(1324), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2479, undefined, t297545, uint32_t(2)); });
}
// function 189398
Value w22777(const Call& c) { (void)c;      
return Value(0.0);
}
// function 189615
Value w22815(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121686 = c[0]; 
{ double i_121687 = 0.0;
for (; (i_121687 < 2.0); (i_121687 = (i_121687 + 1.0))) {
(void)({ const Value t298006 = p2_121686; ({ const Value t298007[] = {Value((-0.05)), Value((0.008 * i_121687)), Value(0.1), Value(0.01), TX(18051), G.INK21_6567, Value(0.0), Value(0.004)}; invoke(t298006, NM(61), SITE(201842), t298007, uint32_t(8)); }); });
} }
return undefined;
}
// w 190266
double f22888(double u_121940, Value t_121937) { Globals& G = *now_; 
return ((0.11 * u_121940) * num(({ const Value t298556[] = {Value(((num(t_121937) * 4.2) - (u_121940 * 3.4)))}; call(G.sin12_6625, undefined, t298556, uint32_t(1)); })));
}
// function 190432
Value w22921(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122068 = c.fn->held_()[0];  Value p2_122070 = c[0]; 
return ({ const Value t298864[] = {p2_122070, t_122068, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6582, undefined, t298864, uint32_t(6)); });
}
// under11 190452
Value w22923(const Call& c) { Globals& G = *now_; (void)c;     Value p_122073 = c[0]; Value q2_122074 = c[1]; Value i_122075 = c[2]; 
Value c2_122076 = ({ const Value t298871[] = {q2_122074, made(SHAPE(1222), {i_122075}), get(p_122073, NM(152), SITE(202306))}; call(G.sheeted_6602, undefined, t298871, uint32_t(3)); });
(void)({ const Value t298872 = p_122073; ({ const Value t298873[] = {Value(0.0), Value((num(({ const Value t298874[] = {made(SHAPE(1222), {i_122075})}; call(G.long3_6579, undefined, t298874, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t298872, NM(239), SITE(202307), t298873, uint32_t(4)); }); });
(void)({ const Value t298875 = get(p_122073, NM(7), SITE(202308)); invoke(t298875, NM(35), SITE(202309), nullptr, uint32_t(0)); });
(void)({ const Value t298876 = get(p_122073, NM(7), SITE(202310)); ({ const Value t298877[] = {Value((1.0 / num(get(p_122073, NM(152), SITE(202311))))), Value(((-1.0) / num(get(p_122073, NM(152), SITE(202312)))))}; invoke(t298876, NM(188), SITE(202313), t298877, uint32_t(2)); }); });
(void)({ const Value t298878 = get(p_122073, NM(7), SITE(202314)); ({ const Value t298879[] = {c2_122076, Value(((-num(get(c2_122076, NM(29), SITE(202315)))) / 2.0)), Value(({ double t298880 = (-num(get(c2_122076, NM(42), SITE(202316)))); (t298880 + (0.06 * num(get(p_122073, NM(152), SITE(202317))))); }))}; invoke(t298878, NM(47), SITE(202318), t298879, uint32_t(3)); }); });
(void)({ const Value t298881 = get(p_122073, NM(7), SITE(202319)); invoke(t298881, NM(40), SITE(202320), nullptr, uint32_t(0)); });
return undefined;
}
// back 190862
Value w22997(const Call& c) { Globals& G = *now_; (void)c;     Value p_122244 = c[0]; Value w_122245 = c[1]; Value h4_122246 = c[2]; 
(void)({ const Value t299436[] = {p_122244, w_122245, h4_122246, made(SHAPE(3154), {listed({TX(18296), TX(18297)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6659, undefined, t299436, uint32_t(4)); });
(void)({ const Value t299437[] = {p_122244, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t299437, uint32_t(5)); });
(void)({ const Value t299438[] = {p_122244, w_122245, Value(0.02), TX(18298), TX(18299), Value(90.0)}; call(G.grass2_6630, undefined, t299438, uint32_t(6)); });
return undefined;
}
// dusk 191247
Value w23063(const Call& c) { (void)c;     Value q2_122401 = c[0]; 
Value e_122402 = ({ Value t299955; t299955 = ({ const Value t299958 = ({ const Value t299957 = ({ const Value t299956 = get(q2_122401, NM(267), SITE(202790)); if (t299956.none()) goto L299954; get(t299956, NM(103), SITE(202791)); }); if (t299957.none()) goto L299954; get(t299957, NM(2212), SITE(202792)); }); if (t299958.none()) goto L299954; get(t299958, NM(101), SITE(202793)); }); L299954: t299955; });
return made(SHAPE(3179), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4898), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5031), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18386), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w23064, "back", 3, {e_122402}, 2)), Value(function(w23065, "live", 3, {e_122402}, 2)), Value(function(w23067, "over", 1, {}, 2))});
}
// back 191320
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value p_122428 = c[0]; Value w_122429 = c[1]; Value h4_122430 = c[2]; 
(void)({ const Value t300046[] = {p_122428, w_122429, h4_122430, TX(18403), TX(18404)}; call(G.night10_6586, undefined, t300046, uint32_t(5)); });
(void)({ const Value t300047[] = {p_122428, w_122429, h4_122430, Value(2.0), Value(30.0)}; call(G.stars_6634, undefined, t300047, uint32_t(5)); });
(void)({ const Value t300048 = p_122428; ({ const Value t300049[] = {Value((-0.1)), Value(0.3), add(w_122429, Value(0.2)), Value(0.5), TX(18405), Value(0.0)}; invoke(t300048, NM(61), SITE(202831), t300049, uint32_t(6)); }); });
{ double i_122431 = 0.0;
for (; (i_122431 < 26.0); (i_122431 = (i_122431 + 1.0))) {
(void)({ const Value t300051 = p_122428; ({ const Value t300052[] = {Value((num(({ const Value t300053[] = {Value(i_122431), Value(1.0)}; call(G.hash_268, undefined, t300053, uint32_t(2)); })) * num(w_122429))), Value((0.34 + (0.4 * num(({ const Value t300054[] = {Value(i_122431), Value(2.0)}; call(G.hash_268, undefined, t300054, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18406), Value(0.0)}; invoke(t300051, NM(61), SITE(202832), t300052, uint32_t(6)); }); });
} }
(void)({ const Value t300055 = p_122428; ({ const Value t300056[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18210)}; invoke(t300055, NM(124), SITE(202833), t300056, uint32_t(2)); }); });
{ double i_122432 = 0.0;
for (; (i_122432 < 9.0); (i_122432 = (i_122432 + 1.0))) {
(void)({ const Value t300058 = p_122428; ({ const Value t300059[] = {Value((5.7 + (Jmod(i_122432, 5.0) * 0.5))), Value((1.5 + (double(i32((i_122432 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t300060 = listed({TX(17858), TX(4470), TX(18177), TX(18407)}); element(t300060, Jmod(i_122432, 4.0)); })}; invoke(t300058, NM(61), SITE(202834), t300059, uint32_t(5)); }); });
} }
(void)({ const Value t300061 = p_122428; ({ const Value t300062[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t300061, NM(496), SITE(202835), t300062, uint32_t(3)); }); });
(void)({ const Value t300063 = p_122428; ({ const Value t300064[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t300063, NM(496), SITE(202836), t300064, uint32_t(3)); }); });
(void)({ const Value t300065 = p_122428; ({ const Value t300066[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4382), Value(0.14)}; invoke(t300065, NM(496), SITE(202837), t300066, uint32_t(3)); }); });
(void)({ const Value t300067 = p_122428; ({ const Value t300068[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18408), Value(0.05)}; invoke(t300067, NM(496), SITE(202838), t300068, uint32_t(3)); }); });
(void)({ const Value t300069 = p_122428; ({ const Value t300070[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18067), G.INK22_6622, Value(0.02)}; invoke(t300069, NM(61), SITE(202839), t300070, uint32_t(7)); }); });
(void)({ const Value t300071[] = {p_122428, w_122429, TX(18409), Value(0.36)}; call(G.tarmac2_6588, undefined, t300071, uint32_t(4)); });
(void)({ const Value t300072 = p_122428; ({ const Value t300073[] = {Value((-0.1)), Value(0.36), add(w_122429, Value(0.2)), Value(0.1), TX(4542)}; invoke(t300072, NM(61), SITE(202840), t300073, uint32_t(5)); }); });
{ double a2_122433 = 0.0;
for (; less(Value(a2_122433), w_122429, 0); (void)(a2_122433 = (a2_122433 + 0.5))) {
(void)({ const Value t300075 = p_122428; ({ const Value t300076[] = {Value(a2_122433), Value(0.36), Value(0.25), Value(0.1), TX(4786), Value(0.0)}; invoke(t300075, NM(61), SITE(202841), t300076, uint32_t(6)); }); });
} }
(void)({ const Value t300077[] = {p_122428, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6637, undefined, t300077, uint32_t(4)); });
for (Walk t300078(listed({Value(0.6), Value(7.2)})); t300078.next();) { Value a2_122434 = t300078.now();
{
(void)({ const Value t300079 = p_122428; ({ const Value t300080[] = {Value((num(a2_122434) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t300079, NM(61), SITE(202842), t300080, uint32_t(5)); }); });
(void)({ const Value t300081 = p_122428; ({ const Value t300082[] = {Value((num(a2_122434) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t300081, NM(61), SITE(202843), t300082, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191749
Value w23153(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122686 = c[0]; 
(void)({ const Value t300672 = p2_122686; ({ const Value t300673[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18170), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t300672, NM(61), SITE(203122), t300673, uint32_t(8)); }); });
(void)({ const Value t300674 = p2_122686; ({ const Value t300675[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t300676 = p2_122686; ({ const Value t300677[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18511)}), listed({Value(0.45), TX(18512)}), listed({Value(0.46), TX(18513)}), listed({Value(1.0), TX(1930)})}; invoke(t300676, NM(127), SITE(203123), t300677, uint32_t(8)); }); }), G.INK22_6622, Value(0.0), Value(0.001)}; invoke(t300674, NM(61), SITE(203124), t300675, uint32_t(8)); }); });
(void)({ const Value t300678 = p2_122686; ({ const Value t300679[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18203), Value(0.0)}; invoke(t300678, NM(61), SITE(203125), t300679, uint32_t(6)); }); });
Value C7_122687 = listed({TX(17858), TX(18316), TX(18317), TX(18177), TX(18514), TX(4906)});
{ double r4_122688 = 0.0;
for (; (r4_122688 < 2.0); (r4_122688 = (r4_122688 + 1.0))) {
{ double i_122689 = 0.0;
for (; ({ double t300682 = i_122689; (t300682 < (8.0 - r4_122688)); }); (i_122689 = (i_122689 + 1.0))) {
{
double a2_122690 = ({ double t300683 = ((-0.165) + (i_122689 * 0.046)); (t300683 + (r4_122688 * 0.023)); }); double b_122691 = ((-0.01) - (r4_122688 * 0.055)); bool big4_122692 = ((r4_122688 == 0.0) && (i_122689 == 4.0)); double k_122693 = (big4_122692 ? 1.35 : 1.0);
(void)({ const Value t300684 = p2_122686; ({ const Value t300685[] = {glue({TX(89), Value((a2_122690 - (0.017 * k_122693))), TX(67), Value((b_122691 - 0.05)), TX(393), Value((a2_122690 - (0.018 * k_122693))), TX(67), Value((b_122691 + (0.008 * k_122693))), TX(67), Value(a2_122690), TX(67), Value((b_122691 + (0.01 * k_122693))), TX(393), Value((a2_122690 + (0.018 * k_122693))), TX(67), Value((b_122691 + (0.008 * k_122693))), TX(67), Value((a2_122690 + (0.017 * k_122693))), TX(67), Value((b_122691 - 0.05)), TX(4008)}), element(C7_122687, Jmod(({ double t300686 = (i_122689 * 5.0); (t300686 + (r4_122688 * 2.0)); }), 6.0)), G.INK22_6622, Value(0.0012)}; invoke(t300684, NM(473), SITE(203126), t300685, uint32_t(4)); }); });
(void)({ const Value t300687 = p2_122686; ({ const Value t300688[] = {Value(a2_122690), Value((b_122691 + (0.026 * k_122693))), Value((0.0145 * k_122693)), ({ Value t300690 = listed({TX(16989), TX(4144), TX(18033), TX(18515)}); element(t300690, Jmod(({ double t300689 = i_122689; (t300689 + r4_122688); }), 4.0)); }), G.INK22_6622, Value(0.0011)}; invoke(t300687, NM(171), SITE(203127), t300688, uint32_t(6)); }); });
(void)({ const Value t300691 = get(p2_122686, NM(7), SITE(203128)); invoke(t300691, NM(119), SITE(203129), nullptr, uint32_t(0)); });
(void)({ const Value t300692 = get(p2_122686, NM(7), SITE(203130)); ({ const Value t300693[] = {Value(a2_122690), Value((b_122691 + (0.029 * k_122693))), Value((0.0152 * k_122693)), Value(0.1), Value((M_PI - 0.1))}; invoke(t300692, NM(275), SITE(203131), t300693, uint32_t(5)); }); });
(void)({ Value t300697 = get(p2_122686, NM(7), SITE(203132)); ({ const Value t300696 = ({ Value t300695 = listed({TX(18516), TX(16991), TX(4625), TX(18517)}); element(t300695, Jmod(({ double t300694 = (i_122689 * 3.0); (t300694 + r4_122688); }), 4.0)); }); set(t300697, NM(27), t300696, SITE(203133)); t300696; }); });
(void)({ const Value t300698 = get(p2_122686, NM(7), SITE(203134)); invoke(t300698, NM(204), SITE(203135), nullptr, uint32_t(0)); });
for (Walk t300699(listed({Value((-0.005)), Value(0.005)})); t300699.next();) { Value e_122694 = t300699.now();
(void)({ const Value t300700 = p2_122686; ({ const Value t300701[] = {Value((a2_122690 + (num(e_122694) * k_122693))), Value((b_122691 + (0.025 * k_122693))), Value(0.0012), TX(4947), Value(0.0)}; invoke(t300700, NM(171), SITE(203136), t300701, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t300702 = p2_122686; ({ const Value t300703[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16989), G.INK22_6622, Value(0.0012)}; invoke(t300702, NM(171), SITE(203137), t300703, uint32_t(6)); }); });
(void)({ const Value t300704 = p2_122686; ({ const Value t300705[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18518), G.INK22_6622, Value(0.0012)}; invoke(t300704, NM(124), SITE(203138), t300705, uint32_t(4)); }); });
(void)({ const Value t300706 = p2_122686; ({ const Value t300707[] = {TX(18519), TX(4656), Value(0.0)}; invoke(t300706, NM(473), SITE(203139), t300707, uint32_t(3)); }); });
(void)({ const Value t300708 = p2_122686; ({ const Value t300709[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18520), Value(0.004)}; invoke(t300708, NM(117), SITE(203140), t300709, uint32_t(3)); }); });
(void)({ const Value t300710 = p2_122686; ({ const Value t300711[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(800), Value(0.004)}; invoke(t300710, NM(171), SITE(203141), t300711, uint32_t(6)); }); });
for (Walk t300712(listed({Value(0.0), Value(1.0), Value(2.0)})); t300712.next();) { Value g_122695 = t300712.now();
(void)({ const Value t300713 = p2_122686; ({ const Value t300714[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t300715[] = {g_122695}; call(G.cos11_6626, undefined, t300715, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t300716[] = {g_122695}; call(G.sin12_6625, undefined, t300716, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t300717[] = {g_122695}; call(G.cos11_6626, undefined, t300717, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t300718[] = {g_122695}; call(G.sin12_6625, undefined, t300718, uint32_t(1)); })))))})}), TX(18520), Value(0.0012)}; invoke(t300713, NM(117), SITE(203142), t300714, uint32_t(3)); }); });
}
(void)({ const Value t300719[] = {p2_122686, TX(18521), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18520)}; call(G.hand5_6666, undefined, t300719, uint32_t(6)); });
return undefined;
}
// function 192107
Value w23227(const Call& c) { Globals& G = *now_; (void)c;     Value p_122923 = c[0]; Value w_122924 = c[1]; Value h4_122925 = c[2]; 
(void)({ const Value t301246[] = {p_122923, w_122924, h4_122925, TX(18337), TX(18591)}; call(G.night10_6586, undefined, t301246, uint32_t(5)); });
for (Walk t301247(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t301247.next();) { const Value t301248 = listOf(t301247.now()); Value a2_122926 = element(t301248, 0.0); Value b_122927 = element(t301248, 1.0); Value r4_122928 = element(t301248, 2.0);
(void)({ const Value t301249 = p_122923; ({ const Value t301250[] = {a2_122926, Value((num(h4_122925) * num(b_122927))), r4_122928, TX(18592), Value(0.0)}; invoke(t301249, NM(171), SITE(203400), t301250, uint32_t(5)); }); });
}
return undefined;
}
// function 192156
Value w23238(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122953 = c.fn->held_()[0]; const Value a2_122954 = c.fn->held_()[1]; const Value o_122955 = c.fn->held_()[2];  Value p2_122956 = c[0]; 
return ({ const Value t301320[] = {p2_122956, Value(0.0), who3_122953, ({ Obj* t301321 = object(6); copyInto(t301321, ({ const Value t301322[] = {who3_122953}; call(G.LOOK9_6629, undefined, t301322, uint32_t(1)); })); t301321->put(NM(361), TX(637)); t301321->put(NM(174), Value((num(a2_122954) * 7.0))); t301321->put(NM(370), Value((less(a2_122954, Value(1.05), 0) ? 1.0 : (-1.0)))); t301321->put(NM(239), Value(0.0)); copyInto(t301321, o_122955); Value{t301321}; })}; call(G.man2_6577, undefined, t301320, uint32_t(4)); });
}
// shownCup 193100
Value w23402(const Call& c) { (void)c;     Value p_123497 = c[0]; Value land3_123498 = c[1]; Value a2_123499 = c[2]; Value y_123500 = c[3]; Value t302811 = c[4]; if (t302811.undef()) t302811 = Value(1.0); Value s2_123501 = t302811; 
return ({ const Value t302812 = p_123497; ({ const Value t302813[] = {a2_123499, y_123500, Value(function(w23403, "", 1, {land3_123498}, 2)), Value(0.0), s2_123501}; invoke(t302812, NM(638), SITE(204642), t302813, uint32_t(5)); }); });
}
// pic3 193562
Value w23498(const Call& c) { Globals& G = *now_; (void)c;     Value g_123773 = c[0]; 
return glue({TX(18885), get(g_123773, NM(532), SITE(204928)), TX(14238), (truthy(get(g_123773, NM(1633), SITE(204931))) ? glue({TX(18886), ({ const Value t303411[] = {get(g_123773, NM(1633), SITE(204929))}; call(G.idOf_384, undefined, t303411, uint32_t(1)); }), TX(14832)}) : glue({TX(18887), ({ const Value t303412 = get(g_123773, NM(1232), SITE(204930)); !t303412.none() ? t303412 : Value(0.0); }), TX(14832)})), TX(18888)});
}
// evening 194140
Value w23611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t304341 = std::floor((chance() * 1000000000.0)); set(self, NM(516), Value(t304341), SITE(205949)); t304341; });
Value u_123982 = ({ const Value t304342 = self; ({ const Value t304343[] = {TX(3346)}; invoke(t304342, NM(4040), SITE(205950), t304343, uint32_t(1)); }); }); Value l_123983 = get(({ const Value t304344 = self; ({ const Value t304345[] = {TX(3344)}; invoke(t304344, NM(4040), SITE(205951), t304345, uint32_t(1)); }); }), NM(1318), SITE(205952)); Value signed2_123984 = get(({ const Value t304346 = self; ({ const Value t304347[] = {TX(3345)}; invoke(t304346, NM(4040), SITE(205953), t304347, uint32_t(1)); }); }), NM(1318), SITE(205954)); Value own9_123986 = element(get(u_123982, NM(1516), SITE(205955)), 0.0); Value quick2_123987 = ({ Value t304349; t304349 = ({ const Value t304352 = ({ const Value t304350 = signed2_123984; ({ const Value t304351[] = {Value(function(w23613, "", 1, {}, 2))}; invoke(t304350, NM(208), SITE(205956), t304351, uint32_t(1)); }); }); if (t304352.none()) goto L304348; get(t304352, NM(1146), SITE(205957)); }); L304348: t304349; }); Value all6_123988 = ({ const Value t304353 = get(get(self, NM(3876), SITE(205958)), NM(292), SITE(205959)); truthy(t304353) ? t304353 : get(get(self, NM(3876), SITE(205960)), NM(1516), SITE(205961)); });
(void)({ const Value t304354 = get(self, NM(4494), SITE(205962)); ({ const Value t304355[] = {made(SHAPE(3270), {G.STARTS_5832, ({ Obj* t304356 = object(2); copyInto(t304356, f23612(own9_123986)); t304356->put(NM(2511), f5909(u_123982, own9_123986)); Value{t304356}; }), ({ const Value t304357 = l_123983; ({ const Value t304358[] = {Value(function(w23614, "", 1, {}, 2))}; invoke(t304357, NM(16), SITE(205963), t304358, uint32_t(1)); }); }), (truthy(quick2_123987) ? f23612(quick2_123987) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), Value(function(w23615, "info", 1, {all6_123988}, 2))})}; invoke(t304354, NM(691), SITE(205964), t304355, uint32_t(1)); }); });
return undefined;
}
// chips 194271
Value w23676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_124135 = c[0]; 
return glue({TX(19110), ({ const Value t304850 = ({ const Value t304848 = l_124135; ({ const Value t304849[] = {Value(function(w23677, "", 1, {}, 2))}; invoke(t304848, NM(16), SITE(206458), t304849, uint32_t(1)); }); }); ({ const Value t304851[] = {TX(2)}; invoke(t304850, NM(17), SITE(206459), t304851, uint32_t(1)); }); }), TX(2849)});
}
// seated2 194591
Value w23760(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6810, NM(654), SITE(206990))) ? ({ Value t305378; t305378 = ({ const Value t305379 = get(get(G.S43_6810, NM(654), SITE(206981)), NM(1146), SITE(206982)); if (t305379.none()) goto L305377; get(t305379, NM(532), SITE(206983)); }); L305377: t305378; }) : (truthy(get(G.tour_7129, NM(2540), SITE(206989))) ? get(get(G.tour_7129, NM(2540), SITE(206984)), NM(818), SITE(206985)) : ((((equal(get(G.S43_6810, NM(545), SITE(206987)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(206988)), TX(52))) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6810, NM(2542), SITE(206986)) : ({ 0.0; undefined; }))));
}
// function 195814
Value w23874(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306262[] = {Value(true)}; call(G.crank7_6971, undefined, t306262, uint32_t(1)); });
return undefined;
}
// function 196485
Value w24007(const Call& c) { (void)c;     const Value t306901 = listOf(c[0]); Value k_124601 = element(t306901, 0.0); Value n3_124602 = element(t306901, 1.0); 
return listed({k_124601, n3_124602});
}
// vols 196522
Value f24027(Value l_124630) { 
return ({ const Value t307041 = ({ const Value t307039 = l_124630; ({ const Value t307040[] = {Value(function(w24028, "", 1, {}, 2))}; invoke(t307039, NM(16), SITE(208531), t307040, uint32_t(1)); }); }); ({ const Value t307042[] = {TX(2)}; invoke(t307041, NM(17), SITE(208532), t307042, uint32_t(1)); }); });
}
// way3 196554
Value w24050(const Call& c) { Globals& G = *now_; (void)c;     Value w_124662 = c[0]; 
return glue({TX(19649), w_124662, TX(19650), element(G.TURN4_7087, w_124662), TX(19651)});
}
// function 196764
Value w24115(const Call& c) { Globals& G = *now_; (void)c;     Value e_124731 = c[0]; 
Value k_124732 = get(get(get(e_124731, NM(3895), SITE(208953)), NM(105), SITE(208954)), NM(103), SITE(208955));
if (!truthy(k_124732)) {
return undefined;
}
Value v_124733 = ({ const Value t307536[] = {get(e_124731, NM(3895), SITE(208956))}; call(G.worth2_7121, undefined, t307536, uint32_t(1)); });
if (truthy(({ const Value t307537 = k_124732; ({ const Value t307538[] = {TX(19735)}; invoke(t307537, NM(201), SITE(208957), t307538, uint32_t(1)); }); }))) {
{
if (equal(k_124732, TX(19486))) {
(void)({ const Value t307539 = null; set(G.tour_7129, NM(1231), t307539, SITE(208958)); t307539; });
(void)({ Value t307542 = G.tour_7129; ({ const Value t307541 = add(Value((std::floor((num(({ const Value t307540 = get(G.tour_7129, NM(633), SITE(208959)); truthy(t307540) ? t307540 : Value(0.0); })) / 24.0)) * 24.0)), v_124733); set(t307542, NM(633), t307541, SITE(208960)); t307541; }); });
} else {
(void)({ const Value t307543 = G.tour_7129; ({ const Value t307544[] = {({ const Value t307545 = k_124732; ({ const Value t307546[] = {Value(4.0)}; invoke(t307545, NM(74), SITE(208961), t307546, uint32_t(1)); }); }), v_124733}; invoke(t307543, NM(691), SITE(208962), t307544, uint32_t(2)); }); });
}
return call(G.labels_7122, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124732, TX(5324))) {
{
(void)({ const Value t307547 = v_124733; set(G.S43_6810, NM(2551), t307547, SITE(208963)); t307547; });
(void)({ const Value t307548 = G.store4_5170; ({ const Value t307549[] = {TX(5324), v_124733}; invoke(t307548, NM(76), SITE(208964), t307549, uint32_t(2)); }); });
}
} else {
if (equal(k_124732, TX(54))) {
{
(void)({ const Value t307550 = G.store4_5170; ({ const Value t307551[] = {add(TX(14257), get(G.S43_6810, NM(532), SITE(208965))), ({ Obj* t307552 = object(2); copyInto(t307552, ({ const Value t307553 = G.store4_5170; ({ const Value t307554[] = {add(TX(14257), get(G.S43_6810, NM(532), SITE(208966))), Value(object())}; invoke(t307553, NM(75), SITE(208967), t307554, uint32_t(2)); }); })); t307552->put(NM(685), Value(Jmax(0.1, num(v_124733)))); Value{t307552}; })}; invoke(t307550, NM(76), SITE(208968), t307551, uint32_t(2)); }); });
(void)({ const double t307555 = Jmax(0.1, num(v_124733)); set(get(get(G.S43_6810, NM(1146), SITE(208969)), NM(2359), SITE(208970)), NM(685), Value(t307555), SITE(208971)); t307555; });
(void)({ const Value t307556 = G.host4_6791; ({ const Value t307557[] = {TX(3010), made(SHAPE(1211), {Value(13.0), Value(Jmax(0.1, num(v_124733)))})}; invoke(t307556, NM(2539), SITE(208972), t307557, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t307558 = v_124733; put(get(G.S43_6810, NM(845), SITE(208973)), k_124732, t307558); t307558; });
(void)({ const Value t307559 = G.store4_5170; ({ const Value t307560[] = {TX(2559), get(G.S43_6810, NM(845), SITE(208974))}; invoke(t307559, NM(76), SITE(208975), t307560, uint32_t(2)); }); });
}
}
}
if (!equal(k_124732, TX(54))) {
(void)f6833();
}
(void)call(G.labels_7122, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197639
Value w24229(const Call& c) { Globals& G = *now_; (void)c;     Value e_124857 = c[0]; 
Value k_124858 = get(e_124857, NM(1379), SITE(209524));
if ((!truthy(({ const Value t308181 = G.held5_7167; ({ const Value t308182[] = {k_124858}; invoke(t308181, NM(115), SITE(209525), t308182, uint32_t(1)); }); })) || !truthy(get(G.S43_6810, NM(2558), SITE(209526))))) {
return undefined;
}
if (truthy(({ const Value t308183[] = {k_124858}; call(G.wheelKey_7166, undefined, t308183, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124858, TX(19788)) || equal(k_124858, TX(19786)))) {
(void)({ const Value t308184[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308184, uint32_t(1)); });
}
if ((equal(k_124858, TX(19789)) || equal(k_124858, TX(19787)))) {
(void)({ const Value t308185[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308185, uint32_t(1)); });
}
if ((equal(k_124858, TX(19790)) || equal(k_124858, TX(14850)))) {
(void)call(G.upUp_6905, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124858, TX(19791)) || equal(k_124858, TX(14852)))) {
(void)call(G.downUp_6984, undefined, nullptr, uint32_t(0));
}
if (equal(k_124858, TX(19804))) {
(void)({ const Value t308186[] = {Value(false)}; call(G.crank7_6971, undefined, t308186, uint32_t(1)); });
}
if (equal(k_124858, TX(19794))) {
(void)call(G.handUp_6925, undefined, nullptr, uint32_t(0));
}
if (equal(k_124858, TX(19795))) {
(void)({ const Value t308187[] = {Value(false)}; call(G.horn2_6936, undefined, t308187, uint32_t(1)); });
}
if (equal(k_124858, TX(19785))) {
(void)f6886();
}
if (equal(k_124858, TX(19796))) {
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
if (equal(k_124858, TX(19703))) {
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
}
if (equal(k_124858, TX(19792))) {
{
(void)(G.byKey2_6902 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 197858
Value w24297(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(209699)), TX(2387)) ? call(G.nextTab_7125, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6946, undefined, nullptr, uint32_t(0)));
}
// now 199011
Value w24372(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7172;
}
// send 199033
Value w24376(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7249, SITE(210120)))) {
{
(void)({ const Value t308892[] = {G.buf_7249, G.move2_7250}; call(global(NM(2819), SITE(210121)), undefined, t308892, uint32_t(2)); });
(void)(G.buf_7249 = Value(array()));
(void)(G.move2_7250 = Value(array()));
}
}
return undefined;
}
// function 199065
Value w24380(const Call& c) { Globals& G = *now_; (void)c;   const Value e_125022 = c.fn->held_()[0];   
return ({ const Value t308906[] = {get(e_125022, NM(235), SITE(210133))}; call(G.take2_7257, undefined, t308906, uint32_t(1)); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w137, "traffic.js:520 function"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)w716, "road.js:42 function"},
{(const void*)f793, "roadkit.js:83 boardAt"},
{(const void*)f853, "shadows.js:14 dab"},
{(const void*)f882, "roadfine.js:79 rider"},
{(const void*)f904, "roadcars.js:142 under4"},
{(const void*)f927, "roadsolid.js:26 inside5"},
{(const void*)w1000, "figure.js:206 cup"},
{(const void*)w1011, "figure.js:208 cig"},
{(const void*)w1146, "wildkin.js:18 draw"},
{(const void*)w1147, "wildkin.js:20 veil"},
{(const void*)w1225, "stationkinds.js:138 function"},
{(const void*)f1268, "roadstop.js:52 P15"}, {(const void*)w1268, "roadstop.js:52 P15"},
{(const void*)w1318, "restplace.js:52 function"},
{(const void*)w1333, "restplace.js:82 function"},
{(const void*)w1339, "restplace.js:89 function"},
{(const void*)w1449, "stationlocal.js:123 when"},
{(const void*)w1549, "stationwild.js:17 function"},
{(const void*)w1553, "stationwild.js:17 function"},
{(const void*)w1608, "stationwild.js:39 function"},
{(const void*)w1677, "stationwild.js:64 function"},
{(const void*)w1706, "stationrest.js:51 function"},
{(const void*)g1768, "stationmoonrest.js:9 lob"}, {(const void*)w1768, "stationmoonrest.js:9 lob"},
{(const void*)g1856, "stationmoon.js:19 function"}, {(const void*)w1856, "stationmoon.js:19 function"},
{(const void*)w1880, "stationmoon.js:30 function"},
{(const void*)f1920, "stationway.js:30 at19"},
{(const void*)f2026, "weather.js:56 filled"},
{(const void*)w2069, "shopwrecks.js:42 function"},
{(const void*)f2156, "roadpaint.js:42 slabs"},
{(const void*)w2420, "roadview.js:570 function"},
{(const void*)w2513, "roadview.js:750 function"},
{(const void*)w2716, "roadview.js:916 function"},
{(const void*)f2781, "tow.js:14 dim15"}, {(const void*)w2781, "tow.js:14 dim15"},
{(const void*)w2847, "nevadaland.js:40 function"},
{(const void*)w3086, "africamarket.js:66 function"},
{(const void*)w3149, "asiaview.js:190 function"},
{(const void*)f3157, "asiaview.js:202 bad"},
{(const void*)f3191, "asiaplaces.js:57 open11"},
{(const void*)w3400, "moonlock.js:42 has"},
{(const void*)f3474, "mooncity.js:79 r4"},
{(const void*)w3475, "mooncity.js:82 function"},
{(const void*)w3525, "mooncity.js:128 function"},
{(const void*)w3668, "moonlockview.js:67 function"},
{(const void*)f3748, "dreamview.js:98 W9"},
{(const void*)w3758, "dreamview.js:171 function"},
{(const void*)f3787, "japankit.js:156 till2"},
{(const void*)f3834, "japantokyo.js:73 leg3"},
{(const void*)f3836, "japantokyo.js:77 half6"},
{(const void*)w3862, "japantokyo.js:135 function"},
{(const void*)w3952, "japantowns.js:30 function"},
{(const void*)w3960, "japantowns.js:40 function"},
{(const void*)f3988, "japansights.js:66 cardealer"}, {(const void*)w3988, "japansights.js:66 cardealer"},
{(const void*)w4179, "earth.js:84 function"},
{(const void*)f4212, "earth.js:116 grass4"},
{(const void*)f4234, "gorge.js:41 r4"}, {(const void*)w4234, "gorge.js:41 r4"},
{(const void*)w4238, "gorge.js:53 mantle"},
{(const void*)w4248, "gorge.js:62 function"},
{(const void*)w4269, "stand.js:13 function"},
{(const void*)f4282, "stand.js:39 r4"},
{(const void*)w4354, "roofs.js:106 function"},
{(const void*)f4398, "borewall.js:8 block8"},
{(const void*)f4420, "borewall.js:49 M7"},
{(const void*)f4442, "fans.js:50 y"},
{(const void*)w4464, "sites.js:315 function"},
{(const void*)f4704, "form3.js:177 from4"},
{(const void*)w4847, "meet.js:50 function"},
{(const void*)f4860, "meet.js:18 slab4"},
{(const void*)w4999, "wetland.js:17 function"},
{(const void*)w5023, "skin.js:15 function"},
{(const void*)w5064, "solid.js:10 function"},
{(const void*)f5140, "solid.js:71 hub2"},
{(const void*)f5231, "solid.js:141 m4"}, {(const void*)w5231, "solid.js:141 m4"},
{(const void*)f5449, "body.js:54 wall5"},
{(const void*)f5478, "board.js:17 bend3"},
{(const void*)f5506, "board.js:78 course"},
{(const void*)w5540, "realnames.js:20 real2"},
{(const void*)f5551, "builder.js:12 builder"},
{(const void*)f5594, "builder.js:122 under13"},
{(const void*)w5625, "builder.js:34 function"},
{(const void*)f5675, "story.js:452 fall2"},
{(const void*)w5796, "career.js:292 function"},
{(const void*)f5821, "career.js:377 drop4"},
{(const void*)f5872, "career.js:663 u"},
{(const void*)w5887, "career.js:721 function"},
{(const void*)w5932, "career.js:840 function"},
{(const void*)w5982, "career.js:929 function"},
{(const void*)w5988, "career.js:930 function"},
{(const void*)w6023, "shopcal.js:15 function"},
{(const void*)f6032, "shopyard.js:23 rick"},
{(const void*)w6079, "shoprudy.js:41 function"},
{(const void*)w6085, "shoprudy.js:49 function"},
{(const void*)f6093, "shopcar.js:46 geo"},
{(const void*)w6121, "shopunder.js:17 at"},
{(const void*)f6154, "shopollie.js:15 plan6"}, {(const void*)w6154, "shopollie.js:15 plan6"},
{(const void*)w6167, "shopollie.js:62 function"},
{(const void*)w6213, "shopollie.js:132 function"},
{(const void*)f6224, "shopollie.js:152 engine2"}, {(const void*)w6224, "shopollie.js:152 engine2"},
{(const void*)w6263, "shopdrive.js:44 function"},
{(const void*)w6270, "shopdrive.js:49 function"},
{(const void*)w6419, "shopshed.js:193 function"},
{(const void*)f6517, "shopshed.js:292 ribbon"},
{(const void*)f6533, "shoppaint.js:18 painter"},
{(const void*)f6599, "shopacts.js:71 drop2"},
{(const void*)f6656, "shopacts.js:181 actFor"},
{(const void*)w6688, "shopdeal.js:66 view"},
{(const void*)f6776, "tin.js:23 add11"},
{(const void*)w6891, "main.js:566 function"},
{(const void*)f6923, "main.js:812 greetings"},
{(const void*)w7060, "draw.js:227 glare"},
{(const void*)w7078, "draw.js:255 function"},
{(const void*)w7214, "dials2.js:127 back"},
{(const void*)w7235, "dials2.js:183 function"},
{(const void*)w7245, "dials2.js:211 max"},
{(const void*)w7253, "dials2.js:230 live"},
{(const void*)w7294, "dials2.js:335 function"},
{(const void*)w7350, "dials2.js:465 back"},
{(const void*)w7429, "dials.js:137 ticks"},
{(const void*)w7452, "dials.js:152 two"},
{(const void*)w7590, "dials.js:427 T"},
{(const void*)w7626, "dials.js:486 constructor"},
{(const void*)w7632, "dials.js:500 squat"},
{(const void*)f7665, "dials.js:600 fits3"},
{(const void*)w7795, "clocks.js:309 function"},
{(const void*)w7797, "clocks.js:315 step"},
{(const void*)w7818, "report.js:17 function"},
{(const void*)w7909, "motion.js:14 streak"},
{(const void*)w7916, "motion.js:31 soften"},
{(const void*)w7927, "motion.js:77 smear"},
{(const void*)w8058, "threewheel.js:38 function"},
{(const void*)w8085, "traffic.js:11 ov3"},
{(const void*)w8142, "traffic.js:141 face"},
{(const void*)w8289, "traffic.js:421 nose"},
{(const void*)w8416, "traffic.js:635 back"},
{(const void*)w8486, "eight.js:201 bonnet"},
{(const void*)f8503, "eight.js:379 q2"},
{(const void*)w8535, "edgelight.js:3 hole2"},
{(const void*)w8551, "bodylight.js:5 clamp5"},
{(const void*)w8561, "bones.js:5 len"},
{(const void*)w8625, "carvents.js:37 split"},
{(const void*)w8646, "carart.js:1429 lineTo"},
{(const void*)w8700, "carart.js:1505 function"},
{(const void*)f8711, "young.js:8 tan"},
{(const void*)w8773, "young.js:465 function"},
{(const void*)w8840, "bikes.js:400 rear"},
{(const void*)w8961, "icons.js:293 bonnet"},
{(const void*)w8976, "icons.js:440 draw"},
{(const void*)w8992, "icons.js:614 front"},
{(const void*)f9024, "cars3.js:99 p"},
{(const void*)w9068, "cars2.js:59 bonnet"},
{(const void*)w9085, "cars2.js:189 function"},
{(const void*)w9120, "groupc.js:18 rear"},
{(const void*)w9181, "hoods.js:73 draw"},
{(const void*)w9186, "hoods.js:80 draw"},
{(const void*)w9203, "hoods.js:98 draw"},
{(const void*)f9225, "room.js:12 D11"},
{(const void*)w9277, "young.js:21 door"},
{(const void*)w9354, "cars2.js:57 door"},
{(const void*)w9357, "blades.js:9 two4"},
{(const void*)w9394, "mould.js:8 parse"},
{(const void*)w9650, "pumproofs.js:16 h"},
{(const void*)w9697, "pumproofs.js:68 function"},
{(const void*)w9702, "germanystation.js:14 word"},
{(const void*)w9704, "germanystation.js:17 shine"},
{(const void*)w9883, "germanysights.js:6 function"},
{(const void*)w9921, "germanysights.js:95 digger"},
{(const void*)w9926, "germanysights.js:99 function"},
{(const void*)w9996, "germanyland.js:46 silo"},
{(const void*)w10197, "roadlamps.js:16 noiseAt"},
{(const void*)w10341, "townside.js:72 function"},
{(const void*)w10591, "roadclose.js:57 function"},
{(const void*)w10667, "roadhand.js:13 constructor"},
{(const void*)w10743, "roadround.js:31 step"},
{(const void*)w10758, "roadpast.js:60 lets"},
{(const void*)w10829, "traffic.js:129 place_"},
{(const void*)w10861, "massif.js:10 peak"},
{(const void*)w10884, "roadage.js:53 function"},
{(const void*)w10935, "roadage.js:112 function"},
{(const void*)w10953, "roadage.js:146 dab"},
{(const void*)w10961, "roadage.js:153 function"},
{(const void*)w10983, "roadage.js:174 function"},
{(const void*)w11001, "figure.js:21 wave"},
{(const void*)w11246, "stationkinds.js:89 function"},
{(const void*)w11289, "roadstop.js:110 constructor"},
{(const void*)g11353, "stationlocal.js:10 function"}, {(const void*)w11353, "stationlocal.js:10 function"},
{(const void*)g11389, "stationrest.js:28 function"}, {(const void*)w11389, "stationrest.js:28 function"},
{(const void*)g11525, "stationlife.js:49 do"}, {(const void*)w11525, "stationlife.js:49 do"},
{(const void*)w11661, "stationlife.js:219 locked"},
{(const void*)w11673, "stationlife.js:229 function"},
{(const void*)w11678, "stationlife.js:242 function"},
{(const void*)w11691, "stationlife.js:253 packet"},
{(const void*)w11697, "stationlife.js:258 dart"},
{(const void*)f11797, "roadherd.js:47 cost"},
{(const void*)w11802, "roadherd.js:56 herds"},
{(const void*)w11827, "shopthings.js:1 SIZE"},
{(const void*)w12035, "weather.js:198 h4"},
{(const void*)w12040, "weather.js:213 under"},
{(const void*)w12158, "weatherview.js:73 fronts"},
{(const void*)w12235, "shopthings.js:54 function"},
{(const void*)w12346, "shopwrecks.js:88 function"},
{(const void*)w12466, "light.js:152 driver2"},
{(const void*)w12475, "light.js:193 squeeze"},
{(const void*)w12514, "roadview.js:112 row"},
{(const void*)w12601, "alpssights.js:55 palewall"},
{(const void*)w12709, "alpsland.js:25 function"},
{(const void*)w12820, "alpslittles.js:83 snowcat"},
{(const void*)w12827, "alps.js:9 shape7"},
{(const void*)w12900, "nevadaview.js:46 prickly"},
{(const void*)w12904, "nevadaview.js:64 trailerRibs"},
{(const void*)w12924, "nevadaview.js:189 headframe"},
{(const void*)w13027, "nevadaland.js:4 sierra"},
{(const void*)w13032, "nevadaland.js:7 cone3"},
{(const void*)w13118, "nevadaregions.js:40 species"},
{(const void*)w13139, "nevadathird.js:4 dry2"},
{(const void*)w13161, "nevadasights.js:15 block3"},
{(const void*)w13186, "nevadasights.js:40 function"},
{(const void*)w13251, "nevadasights.js:114 stonepier"},
{(const void*)w13359, "nevadalittles.js:80 limo"},
{(const void*)w13366, "nevadalittles.js:89 parade"},
{(const void*)w13377, "nevadalittles.js:100 function"},
{(const void*)w13497, "nevadacity.js:84 function"},
{(const void*)w13537, "nevada.js:92 function"},
{(const void*)w13547, "africaplants.js:11 round9"},
{(const void*)w13627, "africalittles.js:26 piles"},
{(const void*)f13837, "stalls.js:22 up6"},
{(const void*)w13905, "africamarket.js:46 function"},
{(const void*)w13948, "asiaview.js:40 frond"},
{(const void*)w14204, "asiaplaces.js:212 function"},
{(const void*)w14376, "africa.js:20 stream2"},
{(const void*)w14421, "africa.js:161 species"},
{(const void*)w14490, "asiabazaar.js:71 function"},
{(const void*)w14492, "asiabazaar.js:72 function"},
{(const void*)w14503, "asia.js:5 fair"},
{(const void*)w14517, "asia.js:24 function"},
{(const void*)w14538, "asia.js:78 ground"},
{(const void*)w14574, "floridaview.js:29 soft4"},
{(const void*)w14608, "floridaview.js:151 raceboats"},
{(const void*)w14719, "floridaview.js:279 ibis"},
{(const void*)w14787, "floridaplaces.js:151 function"},
{(const void*)w14964, "florida.js:5 day15"},
{(const void*)w15149, "moontown.js:46 old"},
{(const void*)w15364, "moonsights.js:20 sunmast"},
{(const void*)w15378, "moonsights.js:60 icecart"},
{(const void*)w15543, "japankit.js:53 panes4"},
{(const void*)w15578, "japankit.js:105 function"},
{(const void*)w15638, "japantokyo.js:157 suburb"},
{(const void*)w15663, "japansights.js:7 lot2"},
{(const void*)w15729, "japanplaces.js:65 fishmarket"},
{(const void*)w15869, "japanlittles.js:122 tetrapods"},
{(const void*)w15886, "japanlittles.js:139 lavender"},
{(const void*)w15904, "japancars.js:33 lark"},
{(const void*)w15925, "japanview.js:38 z"},
{(const void*)w15965, "japan.js:73 species"},
{(const void*)w16047, "stamps.js:41 sheetOf"},
{(const void*)w16072, "coarse.js:6 mixc6"},
{(const void*)w16111, "gorge.js:32 stood"},
{(const void*)w16143, "roofs.js:43 function"},
{(const void*)w16188, "roofs.js:127 function"},
{(const void*)w16274, "sites.js:33 gable"},
{(const void*)w16292, "sites.js:59 flag"},
{(const void*)w16358, "sites.js:143 bags"},
{(const void*)f16376, "sites.js:165 P15"},
{(const void*)w16419, "sites.js:277 build"},
{(const void*)w16584, "moon.js:96 function"},
{(const void*)f16586, "moon.js:97 V5"},
{(const void*)f16607, "moon.js:115 u"},
{(const void*)w16783, "form3.js:11 lum"},
{(const void*)w16827, "meet.js:1 BACK"},
{(const void*)w16841, "meet.js:1 helper"},
{(const void*)w16878, "loose.js:46 mark"},
{(const void*)f17018, "scene.js:177 F6"},
{(const void*)w17072, "scene.js:217 function"},
{(const void*)w17109, "scene.js:244 blown"},
{(const void*)w17120, "scene.js:264 signSpot"},
{(const void*)w17122, "scene.js:265 yard"},
{(const void*)w17247, "scene.js:415 drape"},
{(const void*)w17308, "sky.js:47 herd"},
{(const void*)w17329, "pen.js:22 constructor"},
{(const void*)w17370, "solid.js:165 function"},
{(const void*)w17539, "moonview.js:3 mixc14"},
{(const void*)w17588, "folk.js:6 constructor"},
{(const void*)w17721, "view.js:14 behind_"},
{(const void*)w17772, "view.js:83 function"},
{(const void*)w18002, "scene.js:250 act"},
{(const void*)w18020, "scene.js:290 place"},
{(const void*)w18051, "scene.js:404 function"},
{(const void*)w18110, "scene.js:643 truck"},
{(const void*)w18194, "ride.js:55 roof"},
{(const void*)w18230, "strip.js:35 mood"},
{(const void*)w18253, "strip.js:101 function"},
{(const void*)w18345, "garage.js:65 function"},
{(const void*)w18401, "link.js:17 function"},
{(const void*)w18559, "evening.js:98 take"},
{(const void*)w18568, "crowd.js:24 lim2"},
{(const void*)w18744, "surroundlife.js:76 function"},
{(const void*)w18781, "surroundlife.js:115 function"},
{(const void*)w18800, "surroundlife.js:135 function"},
{(const void*)w18954, "surround.js:87 function"},
{(const void*)w18956, "surround.js:89 function"},
{(const void*)w18979, "surround.js:113 function"},
{(const void*)w19062, "surround.js:190 home"},
{(const void*)w19193, "station.js:151 fetch"},
{(const void*)f19205, "station.js:162 F6"},
{(const void*)w19231, "station.js:224 airs"},
{(const void*)w19367, "announcer.js:117 function"},
{(const void*)w19428, "stage.js:122 function"},
{(const void*)w19515, "venue.js:119 function"},
{(const void*)w19624, "roaddock.js:25 pumps"},
{(const void*)w19736, "offroad.js:4 clamp35"},
{(const void*)w19774, "tour.js:34 leaping"},
{(const void*)w19783, "tour.js:52 function"},
{(const void*)w19859, "tour.js:240 paint"},
{(const void*)w19967, "hello.js:37 function"},
{(const void*)w20003, "pad.js:11 codes"},
{(const void*)w20043, "pad.js:77 menu"},
{(const void*)w20172, "story.js:74 tease"},
{(const void*)w20183, "story.js:94 act"},
{(const void*)w20262, "story.js:241 lines"},
{(const void*)w20317, "story.js:327 lines"},
{(const void*)w20340, "story.js:366 only"},
{(const void*)w20404, "story.js:484 function"},
{(const void*)w20406, "story.js:487 function"},
{(const void*)w20517, "career.js:239 shortK"},
{(const void*)w20528, "career.js:245 function"},
{(const void*)w20639, "career.js:491 b"},
{(const void*)w20693, "career.js:505 ok"},
{(const void*)w20696, "career.js:505 ok"},
{(const void*)w20840, "career.js:711 lent"},
{(const void*)w20844, "career.js:741 fieldOf"},
{(const void*)w20978, "career.js:1031 function"},
{(const void*)w20982, "career.js:1033 function"},
{(const void*)w20994, "career.js:1046 order"},
{(const void*)w21079, "careerrun.js:67 restore"},
{(const void*)w21408, "shopollie.js:180 function"},
{(const void*)w21445, "shopollie.js:192 function"},
{(const void*)w21457, "shophome.js:1 act"},
{(const void*)w21572, "shophome.js:85 inside11"},
{(const void*)w21702, "shopshed.js:57 function"},
{(const void*)w21830, "shoplines.js:36 function"},
{(const void*)w21897, "shoplife.js:36 function"},
{(const void*)w22025, "shopsound.js:41 function"},
{(const void*)w22087, "shop.js:61 next"},
{(const void*)w22124, "shop.js:98 function"},
{(const void*)w22149, "shopview.js:13 function"},
{(const void*)w22282, "shopfilm.js:26 go"},
{(const void*)w22392, "firstplaces.js:143 base"},
{(const void*)w22596, "lastweek.js:24 constructor"},
{(const void*)w22618, "lastweek.js:66 function"},
{(const void*)w22630, "lastweek.js:87 function"},
{(const void*)w22761, "weekcard.js:138 function"},
{(const void*)w22777, "weekcard.js:147 function"},
{(const void*)w22815, "weekcard.js:175 function"},
{(const void*)f22888, "storyart.js:32 w"},
{(const void*)w22921, "storyart.js:63 function"},
{(const void*)w22923, "storyart.js:66 under11"},
{(const void*)w22997, "storyart.js:111 back"},
{(const void*)w23063, "storyart.js:141 dusk"},
{(const void*)w23073, "storyart.js:144 back"},
{(const void*)w23153, "storyart.js:190 function"},
{(const void*)w23227, "storyart.js:215 function"},
{(const void*)w23238, "storyart.js:219 function"},
{(const void*)w23402, "roadcards.js:48 shownCup"},
{(const void*)w23498, "careerview.js:8 pic3"},
{(const void*)w23611, "careerview.js:180 evening"},
{(const void*)w23676, "careerview.js:254 chips"},
{(const void*)w23760, "main.js:60 seated2"},
{(const void*)w23874, "main.js:296 function"},
{(const void*)w24007, "main.js:415 function"},
{(const void*)f24027, "main.js:429 vols"},
{(const void*)w24050, "main.js:445 way3"},
{(const void*)w24115, "main.js:493 function"},
{(const void*)w24229, "main.js:600 function"},
{(const void*)w24297, "main.js:636 function"},
{(const void*)w24372, "main.js:834 now"},
{(const void*)w24376, "makerwork.js:3 send"},
{(const void*)w24380, "makerwork.js:5 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
