#include "game.hpp"
// dir 19754
double f192(Value i_10060, Value q2_10055, double e_10056) { 
Value a2_10061 = element(q2_10055, Jmax(0.0, (num(i_10060) - 1.0))); Value b_10062 = element(q2_10055, Jmin(e_10056, num(add(i_10060, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10062, 1.0); (num(t2742) - num(element(a2_10061, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10062, 0.0); (num(t2743) - num(element(a2_10061, 0.0))); })); });
}
// function 37309
Value w370(const Call& c) { (void)c;   const double s2_11271 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11278 = element(t5782, 0.0); Value v_11279 = element(t5782, 1.0); 
return listed({Value((num(u_11278) * s2_11271)), v_11279});
}
// at19 38228
Value f441(Value g_11663, double u_11664) { Globals& G = *now_; 
double j_11665 = ({ double t6283 = (num(lengthOf(g_11663, SITE(3778))) - 2.0); Jmin(t6283, double(i32((u_11664 * (num(lengthOf(g_11663, SITE(3779))) - 1.0))) | i32(0.0))); }); double v_11666 = ((u_11664 * (num(lengthOf(g_11663, SITE(3780))) - 1.0)) - j_11665);
return listed({({ const Value t6284[] = {element(element(g_11663, j_11665), 0.0), element(element(g_11663, (j_11665 + 1.0)), 0.0), Value(v_11666)}; call(G.mix3_265, undefined, t6284, uint32_t(3)); }), ({ const Value t6285[] = {element(element(g_11663, j_11665), 1.0), element(element(g_11663, (j_11665 + 1.0)), 1.0), Value(v_11666)}; call(G.mix3_265, undefined, t6285, uint32_t(3)); })});
}
// pair 47542
Value w617(const Call& c) { (void)c;   const Value F6_13097 = c.fn->held_()[0]; Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13092 = c.fn->held_()[2]; Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13100 = num(c.fn->held_()[5]); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
(void)({ double t9473 = ({ Value t9472 = f612(0.9, 1.3, d_13092); (num(t9472) * num(get(F6_13097, NM(58), SITE(5782)))); }); f610(t9473, f612(0.4, 0.7, d_13092), 0.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)f613(get(F6_13097, NM(359), SITE(5783)), d_13092, x_13101);
if (!truthy(over25_13104->v)) {
(void)({ double t9475 = ({ Value t9474 = f612(1.1, 1.6, d_13092); (num(t9474) * num(get(F6_13097, NM(319), SITE(5784)))); }); f610(t9475, f612(0.45, 0.8, d_13092), 1.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
}
(void)f613(get(F6_13097, NM(359), SITE(5785)), d_13092, x_13101);
return undefined;
}
// classOf2 48055
Value f740(Value c2_13684, Box* REG_13155, Box* seed2_13152) { Globals& G = *now_; 
Value R6_13685 = element(REG_13155->v, get(c2_13684, NM(199), SITE(6427)));
return (truthy(get(R6_13685, NM(366), SITE(6432))) ? TX(593) : ({ const Value t10430 = ({ const Value t10429[] = {seed2_13152->v, add(Value(100.0), get(c2_13684, NM(532), SITE(6428))), get(c2_13684, NM(580), SITE(6429))}; call(G.dice2_1411, undefined, t10429, uint32_t(3)); }); ({ const Value t10431[] = {get(R6_13685, NM(670), SITE(6430))}; invoke(t10430, NM(267), SITE(6431), t10431, uint32_t(1)); }); }));
}
// regionOf 48121
Value f747(Value s2_13728, Box* REG_13155, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
return element(REG_13155->v, get(f736(s2_13728, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188), NM(199), SITE(6517)));
}
Value w747(const Call& c) { (void)c; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f747(c[0], REG_13155, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// scatter 50080
Value f851(Value here3_14361, Value space2_14362) { if (missing(space2_14362)) space2_14362 = Value(0.0); 
double damp_14364 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t11353 = get(here3_14361, NM(730), SITE(7153)); !t11353.none() ? t11353 : Value(50000.0); })))))); double veil4_14365 = Jmax(0.0, Jmin(1.0, num(({ const Value t11354 = get(here3_14361, NM(795), SITE(7154)); truthy(t11354) ? t11354 : Value(0.0); })))); double cloud3_14366 = f852(({ const Value t11355 = get(here3_14361, NM(551), SITE(7155)); truthy(t11355) ? t11355 : Value(0.0); }), 0.15, 0.75); double wet7_14367 = f852(({ const Value t11356 = get(here3_14361, NM(542), SITE(7156)); truthy(t11356) ? t11356 : Value(0.0); }), 0.0, 0.25); double a2_14368 = (1.0 - num(space2_14362));
return made(SHAPE(132), {Value((truthy(space2_14362) ? 0.01 : (0.038 + (a2_14368 * (((((0.05 * damp_14364) + (0.035 * veil4_14365)) + (0.06 * cloud3_14366)) + (0.03 * wet7_14367)) + (0.04 * Jmin(1.0, num(({ const Value t11357 = get(here3_14361, NM(564), SITE(7157)); truthy(t11357) ? t11357 : Value(0.0); }))))))))), Value((truthy(space2_14362) ? 0.02 : 0.14)), Value((1.0 - (a2_14368 * Jmin(0.55, (((0.22 * damp_14364) + (0.16 * veil4_14365)) + (0.2 * cloud3_14366))))))});
}
// rider 50704
Value f882(Value c2_14655, Value o_14656, Value T6_14657, Value ink2_14658, double w_14659, double m3_14660) { Globals& G = *now_; 
Value key7_14661 = ({ const Value t11927[] = {get(o_14656, NM(152), SITE(7565)), get(o_14656, NM(148), SITE(7566))}; call(G.sort_1654, undefined, t11927, uint32_t(2)); }); Value R6_14662 = element(G.RIDER_1660, key7_14661);
if (!truthy(R6_14662)) {
return undefined;
}
if (truthy(get(o_14656, NM(172), SITE(7567)))) {
{
if (truthy(get(R6_14662, NM(820), SITE(7568)))) {
{
(void)({ const Value t11928 = c2_14655; invoke(t11928, NM(35), SITE(7569), nullptr, uint32_t(0)); });
(void)({ const Value t11929 = c2_14655; ({ const Value t11930[] = {Value(0.01), Value(0.01)}; invoke(t11929, NM(188), SITE(7570), t11930, uint32_t(2)); }); });
(void)({ const Value t11931[] = {c2_14655, R6_14662, Value(((-num(({ const Value t11932 = get(o_14656, NM(374), SITE(7571)); truthy(t11932) ? t11932 : Value(0.0); }))) * 1.1)), T6_14657, Value(w_14659)}; call(G.crank6_1666, undefined, t11931, uint32_t(5)); });
(void)({ const Value t11933 = c2_14655; invoke(t11933, NM(40), SITE(7572), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14663 = ({ const Value t11934 = get(o_14656, NM(785), SITE(7573)); truthy(t11934) ? t11934 : Value(object()); }); double id_14664 = double(i32(num(get(o_14656, NM(80), SITE(7574)))) | i32(0.0)); double turn8_14665 = ((-num(({ const Value t11935 = get(o_14656, NM(374), SITE(7575)); truthy(t11935) ? t11935 : Value(0.0); }))) * 1.1); Value sk_14666 = ({ const Value t11936[] = {({ const Value t11941 = get(W9_14663, NM(284), SITE(7576)); truthy(t11941) ? t11941 : ({ Value t11940 = G.SKIN3_1632; element(t11940, ({ const Value t11937[] = {({ const Value t11939 = ({ Value t11938 = G.LOOK3_1641; element(t11938, get(o_14656, NM(256), SITE(7577))); }); truthy(t11939) ? t11939 : get(G.LOOK3_1641, NM(816), SITE(7578)); }), Value(id_14664), Value(1.0)}; call(G.of_1631, undefined, t11937, uint32_t(3)); })); }); })}; call(T6_14657, undefined, t11936, uint32_t(1)); }); Value jac_14667 = ({ const Value t11942[] = {(truthy(get(W9_14663, NM(406), SITE(7581))) ? get(W9_14663, NM(406), SITE(7579)) : (truthy(get(R6_14662, NM(294), SITE(7580))) ? ({ const Value t11943[] = {listed({TX(689), TX(690), TX(691), TX(692), TX(693), TX(694)}), Value(id_14664), Value(2.0)}; call(G.of_1631, undefined, t11943, uint32_t(3)); }) : ({ const Value t11944[] = {G.JACKET_1635, Value(id_14664), Value(2.0)}; call(G.of_1631, undefined, t11944, uint32_t(3)); })))}; call(T6_14657, undefined, t11942, uint32_t(1)); }); Value leg3_14668 = ({ const Value t11945[] = {(truthy(get(W9_14663, NM(407), SITE(7584))) ? get(W9_14663, NM(407), SITE(7582)) : (truthy(get(R6_14662, NM(294), SITE(7583))) ? TX(447) : ({ const Value t11946[] = {G.LEGS2_1637, Value(id_14664), Value(3.0)}; call(G.of_1631, undefined, t11946, uint32_t(3)); })))}; call(T6_14657, undefined, t11945, uint32_t(1)); }); bool big4_14669 = (m3_14660 > 8.0); Value S44_14670 = ({ const Value t11947[] = {key7_14661, Value(turn8_14665)}; call(G.seated_1664, undefined, t11947, uint32_t(2)); }); Value q2_14671 = (less(get(o_14656, NM(822), SITE(7587)), Value(0.0), 1) ? made(SHAPE(146), {({ const Value t11948[] = {Value(1.0), Value(num(get(o_14656, NM(822), SITE(7585))))}; call(G.min_1625, undefined, t11948, uint32_t(2)); }), ({ const Value t11949[] = {Value((num(({ const Value t11950 = get(o_14656, NM(507), SITE(7586)); truthy(t11950) ? t11950 : Value(0.0); })) * 9.0))}; call(G.sin_1629, undefined, t11949, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14672 = ({ const Value t11951[] = {TX(695)}; call(T6_14657, undefined, t11951, uint32_t(1)); }); Value ln_14673 = ({ const Value t11952[] = {Value(0.5), Value((w_14659 * 62.0))}; call(G.max_1626, undefined, t11952, uint32_t(2)); });
Value hat3_14674 = ({ const bool t11956 = less(get(R6_14662, NM(281), SITE(7588)), Value(1.0), 1); t11956 ? Value(t11956) : ({ const bool t11955 = !truthy(get(o_14656, NM(297), SITE(7589))); !t11955 ? Value(t11955) : ({ const Value t11954 = get(R6_14662, NM(281), SITE(7590)); truthy(t11954) ? t11954 : Value(less(({ const Value t11953[] = {Value(id_14664), Value(58.0)}; call(G.hash_268, undefined, t11953, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14675 = ({ const Value t11957[] = {({ const Value t11958[] = {get(o_14656, NM(256), SITE(7591)), Value(id_14664)}; call(G.hairOf_1638, undefined, t11958, uint32_t(2)); })}; call(T6_14657, undefined, t11957, uint32_t(1)); }); Value helm_14676 = (truthy(hat3_14674) ? ({ const Value t11959[] = {({ const Value t11961 = get(W9_14663, NM(281), SITE(7592)); truthy(t11961) ? t11961 : ({ const Value t11960[] = {G.HELM3_1636, Value(id_14664), Value(4.0)}; call(G.of_1631, undefined, t11960, uint32_t(3)); }); })}; call(T6_14657, undefined, t11959, uint32_t(1)); }) : null); Value L5_14677 = (truthy(q2_14671) ? ({ const Value t11962[] = {get(S44_14670, NM(817), SITE(7593)), made(SHAPE(147), {get(R6_14662, NM(294), SITE(7594)), Value(1.0), ({ const Value t11963[] = {get(S44_14670, NM(817), SITE(7595)), q2_14671}; call(G.greets_634, undefined, t11963, uint32_t(2)); })})}; call(G.lines_646, undefined, t11962, uint32_t(2)); }) : get(S44_14670, NM(207), SITE(7596)));
(void)({ const Value t11964 = c2_14655; invoke(t11964, NM(35), SITE(7597), nullptr, uint32_t(0)); });
(void)({ const Value t11965 = c2_14655; ({ const Value t11966[] = {Value(0.01), Value(0.01)}; invoke(t11965, NM(188), SITE(7598), t11966, uint32_t(2)); }); });
(void)({ Value t11969 = made(SHAPE(148), {jac_14667, leg3_14668, (truthy(get(R6_14662, NM(294), SITE(7599))) ? ({ const Value t11967[] = {TX(696)}; call(T6_14657, undefined, t11967, uint32_t(1)); }) : ({ const Value t11968[] = {TX(685)}; call(T6_14657, undefined, t11968, uint32_t(1)); })), (less(get(R6_14662, NM(281), SITE(7600)), Value(1.0), 1) ? dark5_14672 : sk_14666), (less(get(R6_14662, NM(281), SITE(7601)), Value(1.0), 1) ? dark5_14672 : sk_14666), sk_14666}); f198(c2_14655, L5_14677, t11969, made(SHAPE(149), {(big4_14669 ? null : jac_14667), ink2_14658, ln_14673, ((m3_14660 > 45.0) ? TX(686) : null), get(R6_14662, NM(294), SITE(7602))})); });
if (truthy(get(R6_14662, NM(820), SITE(7603)))) {
(void)({ const Value t11970[] = {c2_14655, R6_14662, Value(turn8_14665), T6_14657, Value(w_14659)}; call(G.crank6_1666, undefined, t11970, uint32_t(5)); });
}
(void)({ Value t11973 = get(S44_14670, NM(817), SITE(7604)); Value t11974 = made(SHAPE(49), {sk_14666, hair_14675, helm_14676}); f195(c2_14655, t11973, t11974, made(SHAPE(150), {(less(get(R6_14662, NM(281), SITE(7605)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14658, ln_14673, null, TX(687), Value((m3_14660 > 24.0)), ({ const Value t11971 = get(R6_14662, NM(294), SITE(7606)); truthy(t11971) ? t11971 : Value((Jmod(id_14664, 3.0) == 0.0)); }), Value((!truthy(hat3_14674) && less(({ const Value t11972[] = {Value(id_14664), Value(55.0)}; call(G.hash_268, undefined, t11972, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11975 = c2_14655; invoke(t11975, NM(40), SITE(7607), nullptr, uint32_t(0)); });
return undefined;
}
// under4 51235
Value f904(Value c2_14847, Value o_14848, Value x_14849, double y_14850, double m3_14851, double a2_14852, Value dark5_14853, Value time_14854, bool lit8_14855) { Globals& G = *now_; 
if ((!truthy(get(o_14848, NM(837), SITE(7953))) && !truthy(({ const Value t12337 = get(o_14848, NM(838), SITE(7954)); !truthy(t12337) ? t12337 : get(o_14848, NM(98), SITE(7955)); })))) {
return undefined;
}
(void)({ const Value t12338 = c2_14847; invoke(t12338, NM(35), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12339 = c2_14847; ({ const Value t12340[] = {x_14849, Value(y_14850)}; invoke(t12339, NM(187), SITE(7957), t12340, uint32_t(2)); }); });
(void)({ const Value t12341 = c2_14847; ({ const Value t12342[] = {Value((-a2_14852))}; invoke(t12341, NM(279), SITE(7958), t12342, uint32_t(1)); }); });
(void)({ const Value t12343 = TX(751); set(c2_14847, NM(468), t12343, SITE(7959)); t12343; });

if (truthy(get(o_14848, NM(837), SITE(7960)))) {
{
(void)({ const Value t12344 = TX(493); set(c2_14847, NM(468), t12344, SITE(7961)); t12344; });
Value q2_14864 = ({ const Value t12345[] = {get(o_14848, NM(837), SITE(7962))}; call(G.hexOf_1697, undefined, t12345, uint32_t(1)); }); double A3_14865 = (0.1 + (0.62 * num(dark5_14853))); double L5_14866 = (num(get(o_14848, NM(85), SITE(7963))) * m3_14851);
(void)f905(0.0, (0.1 * m3_14851), (L5_14866 * 0.62), (0.85 * m3_14851), q2_14864, A3_14865, c2_14847);
(void)({ const Value t12347 = ({ const Value t12346[] = {q2_14864, Value((0.25 + (0.7 * num(dark5_14853))))}; call(G.rgba_1696, undefined, t12346, uint32_t(2)); }); set(c2_14847, NM(27), t12347, SITE(7964)); t12347; });
(void)({ const Value t12348 = c2_14847; ({ const Value t12349[] = {Value(((-L5_14866) * 0.27)), Value(((-0.17) * m3_14851)), Value((L5_14866 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14851)))}; invoke(t12348, NM(46), SITE(7965), t12349, uint32_t(4)); }); });
(void)({ const Value t12350 = TX(751); set(c2_14847, NM(468), t12350, SITE(7966)); t12350; });
}
}
if (truthy(({ const Value t12351 = get(o_14848, NM(838), SITE(7967)); !truthy(t12351) ? t12351 : get(o_14848, NM(98), SITE(7968)); }))) {
{
Value C22_14867 = ({ Value t12352 = G.COLS2_1695; element(t12352, get(o_14848, NM(98), SITE(7969))); }); double t_14868 = ({ double t12353 = (num(time_14854) * 2.0); (t12353 * G.TAU14_1669); }); double s2_14869 = (0.5 + (0.5 * std::sin(num(add(Value(t_14868), ({ const Value t12354 = get(o_14848, NM(80), SITE(7970)); truthy(t12354) ? t12354 : Value(0.0); })))))); double A3_14870 = (0.05 + ((lit8_14855 ? 0.13 : (truthy(get(o_14848, NM(757), SITE(7971))) ? 0.2 : 0.32)) * num(dark5_14853)));
(void)({ double t12355 = (((-num(get(o_14848, NM(370), SITE(7972)))) * 1.2) * m3_14851); f905(t12355, ((-0.2) * m3_14851), (9.0 * m3_14851), (2.6 * m3_14851), element(C22_14867, 0.0), (A3_14870 * (0.35 + (0.65 * s2_14869))), c2_14847); });
(void)({ double t12356 = ((num(get(o_14848, NM(370), SITE(7973))) * 1.2) * m3_14851); f905(t12356, ((-0.2) * m3_14851), (9.0 * m3_14851), (2.6 * m3_14851), element(C22_14867, 1.0), (A3_14870 * (1.0 - (0.65 * s2_14869))), c2_14847); });
}
}
(void)({ const Value t12357 = c2_14847; invoke(t12357, NM(40), SITE(7974), nullptr, uint32_t(0)); });
return undefined;
}
// banana 58257
Value w1007(const Call& c) { (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value c2_15582 = c.fn->held_()[1]; const Value x_15593 = c.fn->held_()[2]; const Value y_15594 = c.fn->held_()[3];   
(void)({ const Value t14333 = ({ const Value t14332[] = {TX(816)}; call(tint4_15585, undefined, t14332, uint32_t(1)); }); set(c2_15582, NM(289), t14333, SITE(9365)); t14333; });
(void)({ const double t14334 = 0.04; set(c2_15582, NM(290), Value(t14334), SITE(9366)); t14334; });
(void)({ const Value t14335 = c2_15582; invoke(t14335, NM(119), SITE(9367), nullptr, uint32_t(0)); });
(void)({ const Value t14336 = c2_15582; ({ const Value t14337[] = {add(x_15593, Value(0.02)), add(y_15594, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t14336, NM(275), SITE(9368), t14337, uint32_t(5)); }); });
(void)({ const Value t14338 = c2_15582; invoke(t14338, NM(291), SITE(9369), nullptr, uint32_t(0)); });
return undefined;
}
// edge8 60024
Value f1134(double k_16129, bool fine2_16047, Value al_16090, Value c2_16034, Value line10_16051, double lw_16050) { 
if (!fine2_16047) {
return undefined;
}
(void)({ const double t16693 = (num(al_16090) * 0.7); set(c2_16034, NM(30), Value(t16693), SITE(10702)); t16693; });
(void)({ const Value t16694 = line10_16051; set(c2_16034, NM(289), t16694, SITE(10703)); t16694; });
(void)({ const double t16695 = (lw_16050 * k_16129); set(c2_16034, NM(290), Value(t16695), SITE(10704)); t16695; });
(void)({ const Value t16696 = c2_16034; invoke(t16696, NM(291), SITE(10705), nullptr, uint32_t(0)); });
(void)({ const Value t16697 = al_16090; set(c2_16034, NM(30), t16697, SITE(10706)); t16697; });
return undefined;
}
// function 62179
Value w1220(const Call& c) { (void)c;     Value e_16813 = c[0]; Value g_16814 = c[1]; 
return Value(({ Value t18935 = element(g_16814, 0.0); (num(t18935) - num(element(e_16813, 0.0))); }));
}
// rect 62737
Value w1234(const Call& c) { (void)c;   const Value N8_16848 = c.fn->held_()[0]; const double x02_16860 = num(c.fn->held_()[1]); const Value z_16861 = c.fn->held_()[2]; const Value y2_16909 = c.fn->held_()[3];  Value x_16911 = c[0]; Value u_16912 = c[1]; Value w_16913 = c[2]; Value h4_16914 = c[3]; Value f3_16915 = c[4]; Value s2_16916 = c[5]; 
return ({ const Value t19119 = N8_16848; ({ const Value t19120[] = {Value((x02_16860 + (num(x_16911) * num(z_16861)))), add(y2_16909, Value((num(u_16912) * num(z_16861)))), Value((num(w_16913) * num(z_16861))), Value((num(h4_16914) * num(z_16861))), f3_16915, s2_16916}; invoke(t19119, NM(120), SITE(12120), t19120, uint32_t(6)); }); });
}
// shopFront 62947
Value f1267(Value K2_17104, Value i_17105, Value me_17106, Value live3_17107) { Globals& G = *now_; 
const Value t19431 = K2_17104; needObject(t19431); Value c2_17108 = get(t19431, NM(186), SITE(12325)); Value world_17109 = get(t19431, NM(515), SITE(12326)); Value css12_17110 = get(t19431, NM(479), SITE(12327)); Value mixc18_17111 = get(t19431, NM(480), SITE(12328)); Value L5_17112 = get(t19431, NM(207), SITE(12329)); Value PX_17113 = get(t19431, NM(523), SITE(12330)); Value dz_17114 = get(t19431, NM(517), SITE(12331)); Value line10_17115 = get(t19431, NM(49), SITE(12332)); Value ink2_17116 = ({ const Value t19432[] = {({ const Value t19433[] = {line10_17115, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17111, undefined, t19433, uint32_t(3)); }), Value(0.9)}; call(css12_17110, undefined, t19432, uint32_t(2)); }); Value out10_17117 = Value(array());
(void)({ PX_17113; undefined; });
Value box11_17118 = f1251(K2_17104, i_17105, ink2_17116, undefined);
Value look7_17119 = ({ const Value t19434 = get(get(world_17109, NM(104), SITE(12333)), NM(756), SITE(12334)); truthy(t19434) ? t19434 : Value(object()); }); Value own9_17120 = ({ const Value t19439 = ({ const Value t19438 = ({ Value t19436 = G.LOOK4_2119; element(t19436, ({ const Value t19435[] = {get(get(world_17109, NM(104), SITE(12335)), NM(80), SITE(12336)), i_17105}; call(G.kindOf2_1242, undefined, t19435, uint32_t(2)); })); }); truthy(t19438) ? t19438 : ({ Value t19437 = G.LOOK4_2119; element(t19437, get(i_17105, NM(256), SITE(12337))); }); }); truthy(t19439) ? t19439 : get(G.LOOK4_2119, NM(756), SITE(12338)); }); Value P15_17121 = Value(function(w1268, "P15", 1, {mixc18_17111, L5_17112}, 2)); Value T6_17122 = made(SHAPE(176), {P15_17121, ink2_17116, Value(function(w1269, "glow", 0, {css12_17110, L5_17112}, 2)), get(L5_17112, NM(65), SITE(12339)), Value(function(w1270, "r", 1, {i_17105}, 2)), ({ const Value t19440[] = {get(K2_17104, NM(515), SITE(12340)), i_17105, ({ const Value t19441 = get(look7_17119, NM(1101), SITE(12341)); truthy(t19441) ? t19441 : G.ACCENT_2106; })}; call(G.accentOf_1252, undefined, t19440, uint32_t(3)); })});
(void)({ const Value t19442 = live3_17107; set(T6_17122, NM(780), t19442, SITE(12342)); t19442; });
(void)({ const Value t19443 = Value(function(w1271, "", 1, {world_17109, i_17105, K2_17104, T6_17122, live3_17107, box11_17118}, 2)); set(T6_17122, NM(647), t19443, SITE(12343)); t19443; });
{
Value B14_17129 = ({ const Value t19444[] = {get(G.AT2_2101, NM(606), SITE(12344))}; call(box11_17118, undefined, t19444, uint32_t(1)); });
if (truthy(({ const Value t19445 = B14_17129; ({ Arr* t19446 = array(1); spread(t19446, (equal(({ const Value t19447[] = {get(get(world_17109, NM(104), SITE(12345)), NM(80), SITE(12346)), i_17105}; call(G.kindOf2_1242, undefined, t19447, uint32_t(2)); }), TX(532)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19446r = invoke(t19445, NM(1100), SITE(12347), t19446->a, uint32_t(t19446->n)); keep(t19446); t19446r; }); }))) {
(void)({ const Value t19448 = out10_17117; ({ const Value t19449[] = {listed({get(G.AT2_2101, NM(606), SITE(12348)), Value(function(w1272, "", 0, {world_17109, i_17105, look7_17119, own9_17120, K2_17104, B14_17129, T6_17122}, 2))})}; invoke(t19448, NM(2), SITE(12349), t19449, uint32_t(1)); }); });
}
}
{
Value B14_17130 = ({ const Value t19450[] = {get(G.AT2_2101, NM(1102), SITE(12350))}; call(box11_17118, undefined, t19450, uint32_t(1)); });
if (truthy(({ const Value t19451 = B14_17130; ({ const Value t19452[] = {Value((-19.0)), Value(19.0)}; invoke(t19451, NM(1100), SITE(12351), t19452, uint32_t(2)); }); }))) {
(void)({ const Value t19453 = out10_17117; ({ const Value t19454[] = {listed({get(G.AT2_2101, NM(1102), SITE(12352)), Value(function(w1273, "", 0, {K2_17104, i_17105, B14_17130, T6_17122, look7_17119, me_17106}, 2))})}; invoke(t19453, NM(2), SITE(12353), t19454, uint32_t(1)); }); });
}
}
{
double z_17131 = 26.3; Value B14_17132 = ({ const Value t19455[] = {Value(z_17131)}; call(box11_17118, undefined, t19455, uint32_t(1)); }); double x_17133 = (-58.0);
if (truthy(({ const Value t19456 = B14_17132; ({ const Value t19457[] = {Value((x_17133 - 3.0)), Value((x_17133 + 3.0))}; invoke(t19456, NM(1100), SITE(12354), t19457, uint32_t(2)); }); }))) {
(void)({ const Value t19458 = out10_17117; ({ const Value t19459[] = {listed({Value(z_17131), Value(function(w1274, "", 0, {look7_17119, K2_17104, i_17105, B14_17132, T6_17122, Value(x_17133)}, 2))})}; invoke(t19458, NM(2), SITE(12355), t19459, uint32_t(1)); }); });
}
}
{
Value B14_17134 = ({ const Value t19460[] = {get(G.AT2_2101, NM(491), SITE(12356))}; call(box11_17118, undefined, t19460, uint32_t(1)); });
if (truthy(({ const Value t19461 = B14_17134; ({ const Value t19462[] = {Value((-20.0)), Value(20.0)}; invoke(t19461, NM(1100), SITE(12357), t19462, uint32_t(2)); }); }))) {
(void)({ const Value t19463 = out10_17117; ({ const Value t19464[] = {listed({get(G.AT2_2101, NM(491), SITE(12358)), Value(function(w1275, "", 0, {world_17109, i_17105, K2_17104, T6_17122, box11_17118, look7_17119, own9_17120, B14_17134}, 2))})}; invoke(t19463, NM(2), SITE(12359), t19464, uint32_t(1)); }); });
}
}
return out10_17117;
}
// show4 63671
Value f1296(double z_17276, double x02_17277, Value x12_17278, Value draw5_17279, Value box11_17265, Value out10_17266, Value c2_17257) { 
Value B14_17280 = ({ const Value t19849[] = {Value(z_17276)}; call(box11_17265, undefined, t19849, uint32_t(1)); });
if (truthy(({ const Value t19850 = B14_17280; ({ const Value t19851[] = {Value(x02_17277), x12_17278}; invoke(t19850, NM(1100), SITE(12644), t19851, uint32_t(2)); }); }))) {
(void)({ const Value t19852 = out10_17266; ({ const Value t19853[] = {listed({Value(z_17276), Value(function(w1297, "", 0, {c2_17257, draw5_17279, B14_17280}, 2))})}; invoke(t19852, NM(2), SITE(12645), t19853, uint32_t(1)); }); });
}
return undefined;
}
// function 64708
Value w1433(const Call& c) { (void)c;     Value S45_17683 = c[0]; 
return ({ Obj* t21680 = object(5); copyInto(t21680, ({ const Value t21681 = S45_17683; ({ const Value t21682[] = {({ const Value t21683 = S45_17683; ({ const Value t21684[] = {TX(53), TX(1122)}; invoke(t21683, NM(1137), SITE(13724), t21684, uint32_t(2)); }); })}; invoke(t21681, NM(425), SITE(13725), t21682, uint32_t(1)); }); })); t21680->put(NM(286), Value(1.0)); t21680->put(NM(297), Value(2.0)); t21680->put(NM(597), TX(1466)); t21680->put(NM(590), Value(1.0)); Value{t21680}; });
}
// function 65764
static Sleeper g1595(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18028 = c.fn->held_()[0]; const Value l_18031 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24041 = S44_18028; ({ const Value t24042[] = {Value(1.4)}; invoke(t24041, NM(859), SITE(15318), t24042, uint32_t(1)); }); })});
(void)({ const Value t24043 = l_18031; ({ const Value t24044[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t24043, NM(21), SITE(15319), t24044, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24045 = S44_18028; ({ Arr* t24046 = array(1); spread(t24046, ({ const Value t24047 = l_18031; ({ const Value t24048[] = {Value(function(w1597, "", 1, {S44_18028}, 2))}; invoke(t24047, NM(16), SITE(15320), t24048, uint32_t(1)); }); })); const Value t24046r = invoke(t24045, NM(292), SITE(15321), t24046->a, uint32_t(t24046->n)); keep(t24046); t24046r; }); })});
(void)({ const Value t24049 = l_18031; ({ const Value t24050[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24049, NM(21), SITE(15322), t24050, uint32_t(1)); }); });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66518
Value w1679(const Call& c) { (void)c;     Value q2_18216 = c[0]; 
return ({ const Value t25618 = q2_18216; ({ const Value t25619[] = {TX(1213), Value(3.0)}; invoke(t25618, NM(1140), SITE(16431), t25619, uint32_t(2)); }); });
}
// leap 67303
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18472 = c[0]; Value a2_18473 = c[1]; Value x_18474 = c[2]; Value t27134 = c[3]; if (t27134.undef()) t27134 = Value(0.3); Value high4_18475 = t27134; 
double d_18476 = (less(x_18474, get(a2_18473, NM(7), SITE(17388)), 1) ? 1.0 : (-1.0));
(void)({ const double t27135 = d_18476; set(a2_18473, NM(370), Value(t27135), SITE(17389)); t27135; });
while ((((num(x_18474) - num(get(a2_18473, NM(7), SITE(17390)))) * d_18476) > 0.05)) {
{
{ double n3_18481 = 0.0;
for (; truthy(({ const bool t27140 = (n3_18481 < 600.0); !t27140 ? Value(t27140) : ({ const Value t27137 = get(S44_18472, NM(1093), SITE(17391)); ({ const Value t27138[] = {({ Value t27139 = get(a2_18473, NM(7), SITE(17392)); add(t27139, Value((d_18476 * Jmin(1.8, (std::fabs((num(x_18474) - num(get(a2_18473, NM(7), SITE(17393))))) + 0.3))))); }), get(a2_18473, NM(522), SITE(17394)), get(a2_18473, NM(7), SITE(17395)), get(a2_18473, NM(522), SITE(17396))}; invoke(t27137, NM(1156), SITE(17397), t27138, uint32_t(4)); }); }); })); (n3_18481 = (n3_18481 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18477 = 0.0;
Value x02_18478 = get(a2_18473, NM(7), SITE(17398)); double w_18479 = Jmin(1.5, std::fabs((num(x_18474) - num(x02_18478)))); double T6_18480 = (2.0 * std::sqrt(((2.0 * num(high4_18475)) / 1.62)));
(void)({ const Value t27141 = TX(1408); set(a2_18473, NM(361), t27141, SITE(17399)); t27141; });
while ((t_18477 < 1.0)) {
{
(void)(t_18477 = Jmin(1.0, ({ double t27142 = t_18477; (t27142 + (num((co_await Rest{undefined})) / T6_18480)); })));
(void)({ const Value t27143 = add(x02_18478, Value(((d_18476 * w_18479) * t_18477))); set(a2_18473, NM(7), t27143, SITE(17400)); t27143; });
(void)({ const double t27146 = ({ double t27145 = ({ double t27144 = (4.0 * num(high4_18475)); (t27144 * t_18477); }); (t27145 * (1.0 - t_18477)); }); set(a2_18473, NM(145), Value(t27146), SITE(17401)); t27146; });
}
}
(void)({ const double t27147 = 0.0; set(a2_18473, NM(145), Value(t27147), SITE(17402)); t27147; });
(void)({ const Value t27148 = TX(509); set(a2_18473, NM(361), t27148, SITE(17403)); t27148; });
(void)(co_await Each{({ const Value t27149 = S44_18472; ({ const Value t27150[] = {Value(0.14)}; invoke(t27149, NM(859), SITE(17404), t27150, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67557
Value w1795(const Call& c) { (void)c;     Value a2_18564 = c[0]; 
return ({ const Value t27775 = ({ 0.0; undefined; }); set(a2_18564, NM(84), t27775, SITE(17779)); t27775; });
}
// function 69194
Value w1852(const Call& c) { (void)c;     Value p_18778 = c[0]; Value q2_18779 = c[1]; 
return Value(({ Value t28992 = element(q2_18779, 1.0); (num(t28992) - num(element(p_18778, 1.0))); }));
}
// function 69477
static Sleeper g1900(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18883 = c.fn->held_()[0]; const Value a2_18884 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29672 = S44_18883; ({ const Value t29673[] = {Value(1.0)}; invoke(t29672, NM(859), SITE(19041), t29673, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29674 = a2_18884; ({ const Value t29675[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t29674, NM(143), SITE(19042), t29675, uint32_t(2)); }); })});
co_return undefined;
}
Value w1900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70836
Value w1935(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_19067 = c.fn->held_()[0];  Value x2_19074 = c[0]; 
return ({ const Value t30119[] = {Value((1.5 - (num(({ const Value t30120[] = {Value((num(get(a2_19067, NM(7), SITE(19398))) - num(x2_19074)))}; call(G.abs8_2214, undefined, t30120, uint32_t(1)); })) / 6.0)))}; call(G.clamp8_2218, undefined, t30119, uint32_t(1)); });
}
// function 70842
Value w1936(const Call& c) { (void)c;      
return undefined;
}
// shape5 73676
static Sleeper g1984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19627 = c[0]; Value w_19628 = c[1]; Value h4_19629 = c[2]; Value seed2_19630 = c[3]; Value t31317 = c[4]; if (t31317.undef()) t31317 = Value(0.0); Value ph_19631 = t31317; Value t31318 = c[5]; if (t31318.undef()) t31318 = Value(object()); Value p_19632 = t31318; Value t31319 = c[6]; if (t31319.undef()) t31319 = ({ const Value t31320[] = {Value(((num(w_19628) * num(h4_19629)) * 4.0))}; construct(global(NM(77), SITE(20258)), t31320, uint32_t(1)); }); Value out10_19633 = t31319; 
(void)(co_await Each{call(G.tiles_7589, undefined, nullptr, uint32_t(0))});
double W9_19634 = (num(w_19628) / num(h4_19629)); Value z_19635 = ({ const Value t31321[] = {Value((num(w_19628) * num(h4_19629)))}; construct(global(NM(205), SITE(20259)), t31321, uint32_t(1)); }); Value flat12_19636 = (truthy(element(G.BILL_2301, kind3_19627)) ? ({ const Value t31322[] = {Value((num(w_19628) * num(h4_19629)))}; construct(global(NM(205), SITE(20260)), t31322, uint32_t(1)); }) : null); Value plane2_19637 = element(G.PLANE2_2303, kind3_19627);
Value f3_19638 = undefined;
(void)(G.F__2293 = Value(1.0));
if (truthy(element(G.BILL_2301, kind3_19627))) {
{
const Value t31327 = listOf(({ const Value t31323 = G.BILL_2301; const Value t31324 = element(t31323, kind3_19627); ({ const Value t31325[] = {Value(W9_19634), seed2_19630, ({ const Value t31326[] = {seed2_19630, Value(30.0)}; call(G.dice3_2294, undefined, t31326, uint32_t(2)); }), p_19632}; call(t31324, t31323, t31325, uint32_t(4)); }); })); Value l_19640 = element(t31327, 0.0); Value how_19641 = element(t31327, 1.0); Value look7_19642 = element(t31327, 2.0); Value skin__19643 = ({ const Value t31328[] = {(co_await Each{({ const Value t31329[] = {w_19628, h4_19629, seed2_19630, ph_19631, l_19640, how_19641}; call(G.billow_7591, undefined, t31329, uint32_t(6)); })}), seed2_19630, ph_19631, look7_19642}; call(G.skin2_2296, undefined, t31328, uint32_t(4)); }); Value q2_19644 = (equal(kind3_19627, TX(1800)) ? ({ const Value t31330[] = {skin__19643, Value(W9_19634), seed2_19630, ph_19631, p_19632, look7_19642}; call(G.anvil_7594, undefined, t31330, uint32_t(6)); }) : skin__19643); double e_19645 = (equal(kind3_19627, TX(1800)) ? 0.03 : (0.05 * Jmin(1.0, W9_19634)));
(void)(f3_19638 = Value(function(w1985, "f3", 3, {q2_19644, Value(W9_19634), Value(e_19645)}, 2)));
}
} else {
if (truthy(plane2_19637)) {
{
Value q2_19649 = ({ const Value t31331[] = {seed2_19630, ph_19631, ({ const Value t31332[] = {seed2_19630, Value(23.0)}; call(G.dice3_2294, undefined, t31332, uint32_t(2)); }), p_19632}; call(plane2_19637, undefined, t31331, uint32_t(4)); }); const Value t31333 = p_19632; needObject(t31333); Value t31334 = get(t31333, NM(1246), SITE(20261)); if (t31334.undef()) t31334 = Value(0.05); Value t0_19650 = t31334; Value t31335 = get(t31333, NM(1247), SITE(20262)); if (t31335.undef()) t31335 = Value(0.8); Value t1_19651 = t31335; Value t31336 = get(t31333, NM(62), SITE(20263)); if (t31336.undef()) t31336 = Value(1.0); Value wide4_19652 = t31336; Value t31337 = get(t31333, NM(111), SITE(20264)); if (t31337.undef()) t31337 = Value(1.0); Value size2_19653 = t31337; Value t31338 = get(t31333, NM(225), SITE(20265)); if (t31338.undef()) t31338 = Value(0.22); Value ends4_19654 = t31338;
(void)(f3_19638 = Value(function(w1986, "f3", 2, {t0_19650, t1_19651, Value(W9_19634), size2_19653, q2_19649, wide4_19652, seed2_19630, ends4_19654, p_19632}, 2)));
}
} else {
{
Value q2_19663 = ({ const Value t31339 = G.KIND10_2302; const Value t31340 = element(t31339, kind3_19627); ({ const Value t31341[] = {Value(W9_19634), seed2_19630, ph_19631, p_19632}; call(t31340, t31339, t31341, uint32_t(4)); }); }); double e_19664 = (equal(kind3_19627, TX(1800)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19634 / 2.0))));
(void)(f3_19638 = Value(function(w1987, "f3", 2, {q2_19663, Value(W9_19634), Value(e_19664), kind3_19627}, 2)));
}
}
}
{ double j_19667 = 0.0;
for (; less(Value(j_19667), h4_19629, 0); (j_19667 = (j_19667 + 1.0))) {
{
double y_19668 = (1.0 - ((j_19667 + 0.5) / num(h4_19629))); double o_19669 = (j_19667 * num(w_19628));
{ double i_19670 = 0.0;
for (; less(Value(i_19670), w_19628, 0); (i_19670 = (i_19670 + 1.0))) {
{
(void)({ const Value t31344[] = {Value(((i_19670 + 0.5) / num(h4_19629))), Value(y_19668), Value((o_19669 + i_19670))}; call(f3_19638, undefined, t31344, uint32_t(3)); });
double q2_19671 = ((o_19669 + i_19670) * 4.0); Value n3_19672 = ({ Value t31346 = G.GRAIN_271; element(t31346, double(i32(({ double t31345 = ((o_19669 + i_19670) * 7.0); (t31345 + (j_19667 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31348 = add(Value((num(({ const Value t31347[] = {G.A_2290}; call(G.clamp4_264, undefined, t31347, uint32_t(1)); })) * 254.9)), n3_19672); put(out10_19633, Value(q2_19671), t31348); t31348; });
(void)({ const Value t31353 = ({ double t31352 = (num(({ const Value t31349[] = {G.O_2292}; call(G.clamp4_264, undefined, t31349, uint32_t(1)); })) * 254.9); add(Value(t31352), ({ Value t31351 = G.GRAIN_271; element(t31351, double(i32((({ double t31350 = ((o_19669 + i_19670) * 7.0); (t31350 + (j_19667 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19633, Value((q2_19671 + 3.0)), t31353); t31353; });
(void)({ double t31355 = (o_19669 + i_19670); ({ const Value t31354 = G.H3_2291; put(z_19635, Value(t31355), t31354); t31354; }); });
if (truthy(flat12_19636)) {
(void)({ double t31357 = (o_19669 + i_19670); ({ const Value t31356 = G.F__2293; put(flat12_19636, Value(t31357), t31356); t31356; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2301, kind3_19627)) ? Value((num(w_19628) * 0.6)) : w_19628)});
}
} }
double k_19639 = (num(h4_19629) * num(({ const Value t31358 = get(p_19632, NM(1248), SITE(20266)); !t31358.none() ? t31358 : Value(0.3); })));
{ double j_19673 = 0.0;
for (; less(Value(j_19673), h4_19629, 0); (j_19673 = (j_19673 + 1.0))) {
{
double o_19674 = (j_19673 * num(w_19628)); double a2_19675 = (truthy(j_19673) ? (-num(w_19628)) : 0.0); Value b_19676 = (({ double t31360 = j_19673; (t31360 < (num(h4_19629) - 1.0)); }) ? w_19628 : Value(0.0));
{ double i_19677 = 0.0;
for (; less(Value(i_19677), w_19628, 0); (i_19677 = (i_19677 + 1.0))) {
{
double q2_19678 = (o_19674 + i_19677); double K2_19679 = (truthy(flat12_19636) ? (k_19639 * num(element(flat12_19636, q2_19678))) : k_19639); double dx_19680 = (({ Value t31363 = element(z_19635, (q2_19678 + (({ double t31362 = i_19677; (t31362 < (num(w_19628) - 1.0)); }) ? 1.0 : 0.0))); (num(t31363) - num(element(z_19635, (q2_19678 - (truthy(i_19677) ? 1.0 : 0.0))))); }) * K2_19679); double dy_19681 = (({ Value t31364 = element(z_19635, (q2_19678 + a2_19675)); (num(t31364) - num(element(z_19635, add(Value(q2_19678), b_19676)))); }) * K2_19679); double l_19682 = (1.0 / std::sqrt(((1.0 + (dx_19680 * dx_19680)) + (dy_19681 * dy_19681))));
(void)({ const double t31365 = (128.0 - ((dx_19680 * l_19682) * 127.0)); put(out10_19633, Value(((q2_19678 * 4.0) + 1.0)), Value(t31365)); t31365; });
(void)({ const double t31366 = (128.0 - ((dy_19681 * l_19682) * 127.0)); put(out10_19633, Value(((q2_19678 * 4.0) + 2.0)), Value(t31366)); t31366; });
}
} }
(void)(co_await Rest{Value((num(w_19628) * 0.25))});
}
} }
co_return out10_19633;
}
Value w1984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78771
Value w2061(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20581 = c[0]; 
return ({ const Value t33109[] = {p2_20581, Value(0.052)}; call(G.spud_2503, undefined, t33109, uint32_t(2)); });
}
// function 79295
Value w2085(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0]; const Value Yb_20739 = c.fn->held_()[1];  Value p_20742 = c[0]; Value i_20743 = c[1]; 
return ({ const Value t33673 = c2_20699; const Value t33674 = element(t33673, (truthy(i_20743) ? TX(257) : TX(258))); ({ const Value t33675[] = {element(p_20742, 0.0), ({ const Value t33676[] = {p_20742}; call(Yb_20739, undefined, t33676, uint32_t(1)); })}; call(t33674, t33673, t33675, uint32_t(2)); }); });
}
// function 79410
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value m3_20710 = c.fn->held_()[1]; const Value lit8_20837 = c.fn->held_()[2]; const Value dip2_20722 = c.fn->held_()[3]; const Value c2_20699 = c.fn->held_()[4]; const Value PX_20703 = c.fn->held_()[5]; const Value z_20709 = c.fn->held_()[6]; const Value PY_20704 = c.fn->held_()[7]; const Value world_20705 = c.fn->held_()[8];  Value X_20838 = c[0]; Value t_20839 = c[1]; Value i_20840 = c[2]; 
Value u_20841 = ({ const Value t33735[] = {sd_20720, Value(1022.0), i_20840}; call(G.hash_268, undefined, t33735, uint32_t(3)); }); Value g_20842 = ({ const Value t33736[] = {sd_20720, Value(1023.0), i_20840}; call(G.hash_268, undefined, t33736, uint32_t(3)); }); double l_20843 = (0.7 + (1.9 * num(g_20842))); const Value t33737 = listOf(f2101(X_20838, Value((num(t_20839) * (0.25 + (0.65 * num(u_20841))))), PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20844 = element(t33737, 0.0); Value y_20845 = element(t33737, 1.0); double wd_20846 = ({ double t33738 = ((0.05 + (0.16 * num(u_20841))) * num(m3_20710)); (t33738 * (truthy(lit8_20837) ? (-0.8) : 1.0)); }); double lean6_20847 = ((({ double t33739 = (-num(dip2_20722)); (t33739 + ((num(g_20842) - 0.5) * 0.35)); }) * l_20843) * num(m3_20710));
(void)({ const Value t33740 = c2_20699; ({ const Value t33741[] = {x_20844, y_20845}; invoke(t33740, NM(326), SITE(21667), t33741, uint32_t(2)); }); });
(void)({ const Value t33742 = c2_20699; ({ const Value t33743[] = {add(add(x_20844, Value(wd_20846)), Value((lean6_20847 * 0.4))), add(y_20845, Value(((l_20843 * 0.42) * num(m3_20710))))}; invoke(t33742, NM(276), SITE(21668), t33743, uint32_t(2)); }); });
(void)({ const Value t33744 = c2_20699; ({ const Value t33745[] = {add(x_20844, Value(lean6_20847)), add(y_20845, Value((l_20843 * num(m3_20710))))}; invoke(t33744, NM(276), SITE(21669), t33745, uint32_t(2)); }); });
(void)({ const Value t33746 = c2_20699; ({ const Value t33747[] = {add(x_20844, Value((lean6_20847 * 0.4))), add(y_20845, Value(((l_20843 * 0.45) * num(m3_20710))))}; invoke(t33746, NM(276), SITE(21670), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_20699; invoke(t33748, NM(277), SITE(21671), nullptr, uint32_t(0)); });
return undefined;
}
// slabs 80182
Value f2154(Value K2_21216, Value R6_21217, Value a2_21218, Value b_21219, Value calm2_21220, Value near14_21221, Value far8_21222) { Globals& G = *now_; 
const Value t34284 = K2_21216; needObject(t34284); Value c2_21223 = get(t34284, NM(186), SITE(22095)); Value PX_21224 = get(t34284, NM(523), SITE(22096)); Value PY_21225 = get(t34284, NM(524), SITE(22097)); Value world_21226 = get(t34284, NM(515), SITE(22098)); Value css12_21227 = get(t34284, NM(479), SITE(22099)); Value BLACK23_21228 = get(t34284, NM(1235), SITE(22100)); Value H7_21229 = get(world_21226, NM(42), SITE(22101)); Value Q6_21230 = ({ const Value t34285 = world_21226; ({ const Value t34286[] = {Value((num(add(a2_21218, b_21219)) / 2.0))}; invoke(t34285, NM(661), SITE(22102), t34286, uint32_t(1)); }); });
(void)({ const Value t34287 = c2_21223; invoke(t34287, NM(119), SITE(22103), nullptr, uint32_t(0)); });
{ double l_21231 = 1.0;
for (; ({ double t34289 = l_21231; less(Value(t34289), add(get(Q6_21230, NM(126), SITE(22104)), Value(0.5)), 0); }); (l_21231 = (l_21231 + 1.0))) {
(void)({ const Value t34290[] = {K2_21216, R6_21217, Value(({ double t34292 = G.OURS_289; (t34292 + ({ double t34291 = G.LANE_288; (t34291 * (l_21231 - 0.5)); })); })), Value(function(w2155, "", 1, {R6_21217, a2_21218, b_21219}, 2))}; call(G.path2_2560, undefined, t34290, uint32_t(4)); });
} }
(void)({ const Value t34294 = ({ const Value t34293[] = {BLACK23_21228, Value(0.28)}; call(css12_21227, undefined, t34293, uint32_t(2)); }); set(c2_21223, NM(289), t34294, SITE(22105)); t34294; });
(void)({ const double t34295 = 0.8; set(c2_21223, NM(290), Value(t34295), SITE(22106)); t34295; });
(void)({ const Value t34296 = c2_21223; invoke(t34296, NM(291), SITE(22107), nullptr, uint32_t(0)); });
if (less(calm2_21220, Value(0.03), 1)) {
{
(void)({ const Value t34297 = c2_21223; invoke(t34297, NM(119), SITE(22108), nullptr, uint32_t(0)); });
{ double X_21234 = (std::ceil((num(a2_21218) / 5.0)) * 5.0);
for (; less(Value(X_21234), b_21219, 2); (void)(X_21234 = (X_21234 + 5.0))) {
{
Value n3_21235 = ({ const Value t34299[] = {Value(X_21234)}; call(near14_21221, undefined, t34299, uint32_t(1)); }); Value e_21236 = ({ const Value t34300[] = {Value(X_21234)}; call(far8_21222, undefined, t34300, uint32_t(1)); }); Value y_21237 = ({ const Value t34301[] = {Value(X_21234)}; call(H7_21229, undefined, t34301, uint32_t(1)); });
(void)({ const Value t34302 = c2_21223; ({ const Value t34303[] = {({ const Value t34304[] = {Value(X_21234), n3_21235}; call(PX_21224, undefined, t34304, uint32_t(2)); }), ({ const Value t34305[] = {y_21237, n3_21235}; call(PY_21225, undefined, t34305, uint32_t(2)); })}; invoke(t34302, NM(326), SITE(22109), t34303, uint32_t(2)); }); });
(void)({ const Value t34306 = c2_21223; ({ const Value t34307[] = {({ const Value t34308[] = {Value(X_21234), e_21236}; call(PX_21224, undefined, t34308, uint32_t(2)); }), ({ const Value t34309[] = {y_21237, e_21236}; call(PY_21225, undefined, t34309, uint32_t(2)); })}; invoke(t34306, NM(276), SITE(22110), t34307, uint32_t(2)); }); });
}
} }
(void)({ const Value t34311 = ({ const Value t34310[] = {BLACK23_21228, Value((0.52 * num(calm2_21220)))}; call(css12_21227, undefined, t34310, uint32_t(2)); }); set(c2_21223, NM(289), t34311, SITE(22111)); t34311; });
(void)({ const double t34312 = 1.15; set(c2_21223, NM(290), Value(t34312), SITE(22112)); t34312; });
(void)({ const Value t34313 = c2_21223; invoke(t34313, NM(291), SITE(22113), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// in2 80397
double f2210(Value q2_21473) { Globals& G = *now_; 
return (num(({ const Value t34676[] = {q2_21473}; call(G.base_295, undefined, t34676, uint32_t(1)); })) - 2.0);
}
// function 81068
Value w2260(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value r4_21927 = c[0]; Value t35584 = c[1]; if (t35584.undef()) t35584 = Value(0.0); Value from4_21928 = t35584; Value t35585 = c[2]; if (t35585.undef()) t35585 = Value((-4.0)); Value to2_21929 = t35585; Value t35586 = c[3]; if (t35586.undef()) t35586 = Value(0.8); Value soft9_21930 = t35586; 
return ({ const Value t35587[] = {get(L5_21685, NM(577), SITE(22653)), r4_21927, from4_21928, to2_21929, soft9_21930}; call(G.lampAt_2614, undefined, t35587, uint32_t(5)); });
}
// cone 81432
Value f2270(Value K2_22104, Value x_22105, double y02_22106, double y12_22107, double w0_22108, double w1_22109, Value col_22110, double a2_22111) { 
if ((a2_22111 < 0.008)) {
return undefined;
}
const Value t35830 = K2_22104; needObject(t35830); Value c2_22112 = get(t35830, NM(186), SITE(22828)); Value css12_22113 = get(t35830, NM(479), SITE(22829)); Value g_22114 = ({ const Value t35831 = c2_22112; ({ const Value t35832[] = {Value(0.0), Value(y02_22106), Value(0.0), Value(y12_22107)}; invoke(t35831, NM(301), SITE(22830), t35832, uint32_t(4)); }); });
double q2_22115 = ((a2_22111 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35833 = g_22114; ({ const Value t35834[] = {Value(0.0), ({ const Value t35835[] = {col_22110, Value(((a2_22111 * 0.42) * q2_22115))}; call(css12_22113, undefined, t35835, uint32_t(2)); })}; invoke(t35833, NM(45), SITE(22831), t35834, uint32_t(2)); }); });
(void)({ const Value t35836 = g_22114; ({ const Value t35837[] = {Value(0.45), ({ const Value t35838[] = {col_22110, Value(((a2_22111 * 0.26) * q2_22115))}; call(css12_22113, undefined, t35838, uint32_t(2)); })}; invoke(t35836, NM(45), SITE(22832), t35837, uint32_t(2)); }); });
(void)({ const Value t35839 = g_22114; ({ const Value t35840[] = {Value(1.0), ({ const Value t35841[] = {col_22110, Value(((a2_22111 * 0.14) * q2_22115))}; call(css12_22113, undefined, t35841, uint32_t(2)); })}; invoke(t35839, NM(45), SITE(22833), t35840, uint32_t(2)); }); });
(void)({ const Value t35842 = g_22114; set(c2_22112, NM(27), t35842, SITE(22834)); t35842; });
double n3_22116 = ((a2_22111 > 0.04) ? 7.0 : 3.0);
{ double i_22117 = 1.0;
for (; (i_22117 <= n3_22116); (i_22117 = (i_22117 + 1.0))) {
{
double e_22118 = (i_22117 / n3_22116);
(void)({ const Value t35844 = c2_22112; invoke(t35844, NM(119), SITE(22835), nullptr, uint32_t(0)); });
(void)({ const Value t35845 = c2_22112; ({ const Value t35846[] = {Value((num(x_22105) - w0_22108)), Value(y02_22106)}; invoke(t35845, NM(326), SITE(22836), t35846, uint32_t(2)); }); });
(void)({ const Value t35847 = c2_22112; ({ const Value t35848[] = {add(x_22105, Value(w0_22108)), Value(y02_22106)}; invoke(t35847, NM(276), SITE(22837), t35848, uint32_t(2)); }); });
(void)({ const Value t35849 = c2_22112; ({ const Value t35850[] = {add(x_22105, Value((w1_22109 * e_22118))), Value(y12_22107)}; invoke(t35849, NM(276), SITE(22838), t35850, uint32_t(2)); }); });
(void)({ const Value t35851 = c2_22112; ({ const Value t35852[] = {Value((num(x_22105) - (w1_22109 * e_22118))), Value(y12_22107)}; invoke(t35851, NM(276), SITE(22839), t35852, uint32_t(2)); }); });
(void)({ const Value t35853 = c2_22112; invoke(t35853, NM(204), SITE(22840), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// frontwalls 83224
Value f2304(Value world_22181, Value P15_22318, Value V5_22319, double M7_22317, double dX_22314, Box* sunD_22220, Value FRONT5_22329, Box* eye5_22208, Box* f3_22200, Box* bot_22213, Box* yh_22212, Box* dz_22192, Box* X0_22315, Box* PX_22215, Box* PY_22216, Box* ground9_22273, Box* c2_22179, Box* rock3_22274, Box* carX_22210, Box* s2_22202, Box* H0_22209) { Globals& G = *now_; 
Value id_22676 = get(get(world_22181, NM(104), SITE(24291)), NM(80), SITE(24292)); bool wet__22677 = (equal(id_22676, TX(527)) || equal(id_22676, TX(531))); Value from4_22678 = ({ const Value t37860 = element(G.STEEP__2646, id_22676); truthy(t37860) ? t37860 : Value(0.84); }); Value warm__22679 = f2303(id_22676, rock3_22274, ground9_22273);
for (Walk t37861(listed({Value((-1.0)), Value(1.0)})); t37861.next();) { Value way4_22682 = t37861.now();
{
Value runs5_22683 = Value(array());
double run9_22684 = (-1.0); double last4_22685 = (-1.0);
{ double i_22693 = 1.0;
for (; (i_22693 <= M7_22317); (i_22693 = (i_22693 + 1.0))) {
{
bool on14_22694 = (((i_22693 < M7_22317) && less(element(V5_22319, i_22693), Value(1.2), 1)) && less(Value(((({ double t37863 = f2305(Value((i_22693 + 1.0)), P15_22318, V5_22319); (t37863 - f2305(Value((i_22693 - 1.0)), P15_22318, V5_22319)); }) / (2.0 * dX_22314)) * num(way4_22682))), from4_22678, 1));
if (on14_22694) {
{
if ((run9_22684 < 0.0)) {
(void)(run9_22684 = i_22693);
}
(void)(last4_22685 = i_22693);
}
} else {
if (((run9_22684 >= 0.0) && ((i_22693 >= M7_22317) || ((({ double t37864 = i_22693; (t37864 - last4_22685); }) * dX_22314) > 7.0)))) {
{
if (((({ double t37865 = last4_22685; (t37865 - run9_22684); }) * dX_22314) > 3.0)) {
(void)({ const Value t37866 = runs5_22683; ({ const Value t37867[] = {listed({Value(run9_22684), Value(last4_22685)})}; invoke(t37866, NM(2), SITE(24293), t37867, uint32_t(1)); }); });
}
(void)(run9_22684 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22683, SITE(24294)))) {
continue;
}
double lit8_22686 = (0.955 - ({ double t37869 = (0.095 * num(way4_22682)); (t37869 * num(({ const Value t37868[] = {Value(std::sin(num(sunD_22220->v)))}; call(G.sunLean_1026, undefined, t37868, uint32_t(1)); }))); })); Value za_22687 = FRONT5_22329; Value zc_22688 = ({ const Value t37870[] = {Value(((({ double t37871 = (num(eye5_22208->v) * num(f3_22200->v)); (t37871 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); }) - num(dz_22192->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37870, uint32_t(3)); }); double m3_22689 = (num(f3_22200->v) / num(add(za_22687, dz_22192->v)));
for (Walk t37872((wet__22677 ? listed({listed({Value(0.0), warm__22679})}) : listed({listed({Value(1.9), ({ const Value t37874[] = {({ const Value t37875[] = {warm__22679, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2579, undefined, t37875, uint32_t(3)); }), ground9_22273->v, Value(0.25)}; call(G.mixc3_2579, undefined, t37874, uint32_t(3)); })}), listed({Value(0.8), warm__22679})}))); t37872.next();) { const Value t37873 = listOf(t37872.now()); Value k2_22701 = element(t37873, 0.0); Value col_22702 = element(t37873, 1.0);
{
(void)({ const Value t37876 = c2_22179->v; invoke(t37876, NM(119), SITE(24295), nullptr, uint32_t(0)); });
for (Walk t37877(runs5_22683); t37877.next();) { const Value t37878 = listOf(t37877.now()); Value p_22703 = element(t37878, 0.0); Value q2_22704 = element(t37878, 1.0);
{
{ Value i_22706 = p_22703;
for (; less(i_22706, q2_22704, 2); (i_22706 = Value((num(i_22706) + 1.0)))) {
(void)({ const Value t37880 = c2_22179->v; const Value t37881 = element(t37880, (equal(i_22706, p_22703) ? TX(258) : TX(257))); ({ Arr* t37882 = array(1); spread(t37882, f2307(i_22706, k2_22701, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181)); const Value t37882r = call(t37881, t37880, t37882->a, uint32_t(t37882->n)); keep(t37882); t37882r; }); });
} }

(void)f2309(q2_22704, 1.0, false, k2_22701, m3_22689, c2_22179, world_22181, X0_22315, dX_22314, PX_22215, za_22687, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, zc_22688);
{ Value i_22718 = q2_22704;
for (; less(i_22718, p_22703, 3); (i_22718 = Value((num(i_22718) - 1.0)))) {
(void)({ const Value t37884 = c2_22179->v; ({ Arr* t37885 = array(1); spread(t37885, f2308(i_22718, k2_22701, PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209)); const Value t37885r = invoke(t37884, NM(276), SITE(24296), t37885->a, uint32_t(t37885->n)); keep(t37885); t37885r; }); });
} }
(void)f2309(p_22703, (-1.0), true, k2_22701, m3_22689, c2_22179, world_22181, X0_22315, dX_22314, PX_22215, za_22687, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, zc_22688);
(void)({ const Value t37886 = c2_22179->v; invoke(t37886, NM(277), SITE(24297), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37891 = c2_22179->v; ({ const Value t37890 = ({ const Value t37887[] = {({ const Value t37888 = col_22702; ({ const Value t37889[] = {Value(function(w2310, "", 1, {Value(lit8_22686)}, 2))}; invoke(t37888, NM(16), SITE(24298), t37889, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t37887, uint32_t(1)); }); set(t37891, NM(27), t37890, SITE(24299)); t37890; }); });
(void)({ const Value t37892 = c2_22179->v; invoke(t37892, NM(204), SITE(24300), nullptr, uint32_t(0)); });
}
}
for (Walk t37893(listed({Value(0.0), Value(1.0)})); t37893.next();) { Value dark5_22720 = t37893.now();
{
(void)({ const Value t37894 = c2_22179->v; invoke(t37894, NM(119), SITE(24301), nullptr, uint32_t(0)); });
for (Walk t37895(runs5_22683); t37895.next();) { const Value t37896 = listOf(t37895.now()); Value p_22721 = element(t37896, 0.0); Value q2_22722 = element(t37896, 1.0);
{ Value i_22723 = p_22721;
for (; less(i_22723, q2_22722, 0); (i_22723 = Value((num(i_22723) + 1.0)))) {
{ double e_22724 = 0.0;
for (; (e_22724 < 3.0); (e_22724 = (e_22724 + 1.0))) {
{
double g_22725 = ({ double t37899 = (Jround((num(add(X0_22315->v, Value((num(i_22723) * dX_22314)))) / dX_22314)) * 4.0); (t37899 + e_22724); }); Value h5_22726 = ({ const Value t37900[] = {get(world_22181, NM(516), SITE(24302)), Value(1763.0), Value(g_22725)}; call(G.hash_268, undefined, t37900, uint32_t(3)); });
if ((truthy(dark5_22720) ? less(h5_22726, Value(0.22), 1) : less(h5_22726, Value(0.86), 0))) {
continue;
}
double u_22727 = (num(({ double t37902 = e_22724; add(Value(t37902), ({ const Value t37901[] = {get(world_22181, NM(516), SITE(24303)), Value(1764.0), Value(g_22725)}; call(G.hash_268, undefined, t37901, uint32_t(3)); })); })) / 3.0); double u1_22728 = Jmin(1.0, ((u_22727 + 0.12) + (0.3 * num(({ const Value t37903[] = {get(world_22181, NM(516), SITE(24304)), Value(1765.0), Value(g_22725)}; call(G.hash_268, undefined, t37903, uint32_t(3)); }))))); Value A4_22729 = f2307(i_22723, undefined, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181); Value B15_22730 = f2307(add(i_22723, Value(1.0)), undefined, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181); Value C7_22731 = f2308(add(i_22723, Value(1.0)), Value(0.0), PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209); Value E2_22732 = f2308(i_22723, Value(0.0), PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209);
(void)({ const Value t37904 = c2_22179->v; ({ Arr* t37905 = array(1); spread(t37905, f2311(A4_22729, E2_22732, Value(u_22727))); const Value t37905r = invoke(t37904, NM(326), SITE(24305), t37905->a, uint32_t(t37905->n)); keep(t37905); t37905r; }); });
(void)({ const Value t37906 = c2_22179->v; ({ Arr* t37907 = array(1); spread(t37907, f2311(A4_22729, E2_22732, Value(u1_22728))); const Value t37907r = invoke(t37906, NM(276), SITE(24306), t37907->a, uint32_t(t37907->n)); keep(t37907); t37907r; }); });
(void)({ const Value t37908 = c2_22179->v; ({ Arr* t37909 = array(1); spread(t37909, f2311(B15_22730, C7_22731, ({ const Value t37910[] = {Value(u_22727), Value(u1_22728), Value((0.3 + (0.4 * num(h5_22726))))}; call(G.mix3_265, undefined, t37910, uint32_t(3)); }))); const Value t37909r = invoke(t37908, NM(276), SITE(24307), t37909->a, uint32_t(t37909->n)); keep(t37909); t37909r; }); });
(void)({ const Value t37911 = c2_22179->v; invoke(t37911, NM(277), SITE(24308), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37916 = c2_22179->v; ({ const Value t37915 = ({ const Value t37912[] = {({ const Value t37913 = warm__22679; ({ const Value t37914[] = {Value(function(w2312, "", 1, {Value(lit8_22686), dark5_22720}, 2))}; invoke(t37913, NM(16), SITE(24309), t37914, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2578, undefined, t37912, uint32_t(2)); }); set(t37916, NM(27), t37915, SITE(24310)); t37915; }); });
(void)({ const Value t37917 = c2_22179->v; invoke(t37917, NM(204), SITE(24311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37918 = c2_22179->v; invoke(t37918, NM(119), SITE(24312), nullptr, uint32_t(0)); });
for (Walk t37919(runs5_22683); t37919.next();) { const Value t37920 = listOf(t37919.now()); Value p_22738 = element(t37920, 0.0); Value q2_22739 = element(t37920, 1.0);
{ Value i_22740 = p_22738;
for (; less(i_22740, q2_22739, 2); (i_22740 = Value((num(i_22740) + 1.0)))) {
{
double k2_22741 = Jround((num(add(X0_22315->v, Value((num(i_22740) * dX_22314)))) / dX_22314)); Value h5_22742 = ({ const Value t37922[] = {get(world_22181, NM(516), SITE(24313)), Value(1762.0), Value(k2_22741)}; call(G.hash_268, undefined, t37922, uint32_t(3)); });
if (less(h5_22742, Value(0.1), 1)) {
continue;
}
const Value t37923 = listOf(f2307(i_22740, undefined, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181)); Value x_22743 = element(t37923, 0.0); Value y_22744 = element(t37923, 1.0); double t_22745 = (24.0 + (300.0 * num(h5_22742)));
(void)({ const Value t37924 = c2_22179->v; ({ const Value t37925[] = {x_22743, add(y_22744, Value((50.0 * num(h5_22742))))}; invoke(t37924, NM(326), SITE(24314), t37925, uint32_t(2)); }); });
(void)({ const Value t37926 = c2_22179->v; ({ const Value t37927[] = {({ Value t37928 = add(x_22743, Value(((num(way4_22682) * t_22745) * 0.1))); add(t37928, Value((30.0 * (num(h5_22742) - 0.05)))); }), add(y_22744, Value((t_22745 * 0.55)))}; invoke(t37926, NM(276), SITE(24315), t37927, uint32_t(2)); }); });
(void)({ const Value t37929 = c2_22179->v; ({ const Value t37930[] = {add(x_22743, Value(((num(way4_22682) * t_22745) * 0.2))), add(y_22744, Value(t_22745))}; invoke(t37929, NM(276), SITE(24316), t37930, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37935 = c2_22179->v; ({ const Value t37934 = ({ const Value t37931[] = {({ const Value t37932 = warm__22679; ({ const Value t37933[] = {Value(function(w2313, "", 1, {Value(lit8_22686)}, 2))}; invoke(t37932, NM(16), SITE(24317), t37933, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2578, undefined, t37931, uint32_t(2)); }); set(t37935, NM(289), t37934, SITE(24318)); t37934; }); });
(void)({ const double t37936 = 1.0; set(c2_22179->v, NM(290), Value(t37936), SITE(24319)); t37936; });
(void)({ const Value t37937 = c2_22179->v; invoke(t37937, NM(291), SITE(24320), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at_ 83886
Value f2368(Value u_23212, Value n3_23158, Value E2_23167, Box* land3_22197, Value b_23163, double turn9_23171, Box* f3_22200, Box* dz_22192, Box* WX_22238, Value FRONT5_22329) { 
return (less(u_23212, Value(0.0), 0) ? ({ double t38959 = (num(n3_23158) - 1.0); f2366(Value(t38959), add(Value(1.0), u_23212), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329); }) : (less(u_23212, Value(1.0), 1) ? ({ Value t38960 = add(n3_23158, Value(1.0)); f2366(t38960, Value((num(u_23212) - 1.0)), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329); }) : f2366(n3_23158, u_23212, E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)));
}
Value w2368(const Call& c) { (void)c; const Value n3_23158 = c.fn->held_()[0]; const Value E2_23167 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23163 = c.fn->held_()[3]; const double turn9_23171 = num(c.fn->held_()[4]); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT5_22329 = c.fn->held_()[8]; return Value(f2368(c[0], n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)); }
// function 84336
Value w2407(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23475 = c.fn->held_()[0]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23476 = c.fn->held_()[2]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23502 = c[0]; 
if (truthy(get(element(l_23475, i_23502), NM(486), SITE(25259)))) {
{
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39727 = WX_22238->v; ({ const Value t39728[] = {element(l_23475, add(i_23502, Value(1.0))), element(l_23475, add(i_23502, Value(4.0))), name_23476}; invoke(t39727, NM(683), SITE(25260), t39728, uint32_t(3)); }); }));
}
for (Walk t39729(get(element(l_23475, i_23502), NM(486), SITE(25261))); t39729.next();) { Value q2_23503 = t39729.now();
(void)({ const Value t39730[] = {c2_22179->v, q2_23503, element(l_23475, add(i_23502, Value(1.0))), element(l_23475, add(i_23502, Value(2.0))), element(l_23475, add(i_23502, Value(3.0)))}; call(G.poly_2696, undefined, t39730, uint32_t(5)); });
}
}
}
return undefined;
}
// thing2 84563
Value f2433(Value i_23658, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Value MATS_22267, Value line__22277, Box* win3_22259, Box* c2_22179, Box* time_22194, Box* bot_22213, Box* big4_22284, Box* here3_22207, Box* land3_22197, Box* turn8_22196, Value box11_22180, Box* right3_22214, Box* hour_22255, Box* k_22199, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* yh_22212, Box* H0_22209, Box* ground9_22273, Box* gone__22195, Box* keep4_22291, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
double m3_23659 = (num(f3_22200->v) / num(add(get(i_23658, NM(522), SITE(25408)), dz_22192->v)));
Box* X_23660 = box(({ Value t39984 = get(i_23658, NM(103), SITE(25409)); f2590(t39984, get(i_23658, NM(522), SITE(25410)), carX_22210, s2_22202, f3_22200, dz_22192); })); Box* y_23661 = box(Value(({ Value t39993 = (truthy(({ Value t39990; t39990 = ({ const Value t39991 = get(get(world_22181, NM(104), SITE(25416)), NM(1556), SITE(25417)); if (t39991.none()) goto L39989; ({ const Value t39992[] = {get(i_23658, NM(603), SITE(25418))}; invoke(t39991, NM(84), SITE(25419), t39992, uint32_t(1)); }); }); L39989: t39990; })) ? ({ const Value t39985 = world_22181; ({ const Value t39986[] = {get(i_23658, NM(103), SITE(25411))}; invoke(t39985, NM(42), SITE(25412), t39986, uint32_t(1)); }); }) : ({ Value t39987 = get(i_23658, NM(603), SITE(25413)); Value t39988 = get(i_23658, NM(103), SITE(25414)); f2432(t39987, t39988, get(i_23658, NM(522), SITE(25415)), st6_22182, land3_22197); })); f2591(t39993, get(i_23658, NM(522), SITE(25420)), yh_22212, H0_22209, f3_22200, dz_22192); })));
Value r4_23662 = Value(function(w2434, "r4", 1, {i_23658}, 2)); double haze2_23663 = f2609(get(i_23658, NM(522), SITE(25421)), st6_22182, here3_22207); Value mat5_23664 = Value(function(w2435, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), i_23658, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); Value sunny_23665 = ({ const Value t39994 = Value(function(w2436, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), i_23658, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); set(mat5_23664, NM(501), t39994, SITE(25422)); t39994; }); Value col_23666 = (truthy(element(MATS_22267, get(i_23658, NM(603), SITE(25426)))) ? f2435(element(MATS_22267, get(i_23658, NM(603), SITE(25423))), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207) : ({ const Value t39995[] = {({ const Value t39996[] = {f2611(get(i_23658, NM(522), SITE(25424)), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25425)), Value(0.5)}; call(G.mixc3_2579, undefined, t39996, uint32_t(3)); })}; call(G.css2_2578, undefined, t39995, uint32_t(1)); })); Value soil_23667 = ({ const Value t39997[] = {f2611(get(i_23658, NM(522), SITE(25427)), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t39997, uint32_t(1)); }); Value line11_23668 = ({ const Value t39998[] = {({ const Value t39999[] = {line__22277, get(L5_22237->v, NM(506), SITE(25428)), Value(haze2_23663)}; call(G.mixc3_2579, undefined, t39999, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23663)))}; call(G.css2_2578, undefined, t39998, uint32_t(2)); }); Value lit8_23669 = Value(function(w2437, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22237), 0), r4_23662, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(haze2_23663), i_23658}, 2)); Value flood__23670 = ({ const Value t40000 = L5_22237->v; ({ const Value t40001[] = {f2434(Value(59.0), undefined, i_23658)}; invoke(t40000, NM(503), SITE(25429), t40001, uint32_t(1)); }); }); Value box__23671 = Value(function(w2438, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(m3_23659), Value(reinterpret_cast<uint64_t>(y_23661), 0)}, 2));
(void)({ const double t40002 = 0.8; set(c2_22179->v, NM(290), Value(t40002), SITE(25430)); t40002; });
(void)({ const Value t40003 = line11_23668; set(c2_22179->v, NM(289), t40003, SITE(25431)); t40003; });
(void)({ const Value t40004 = col_23666; set(c2_22179->v, NM(27), t40004, SITE(25432)); t40004; });
Value done2_23672 = Value(function(w2439, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2)); double blink2_23673 = ((std::sin(((num(time_22194->v) * G.TAU35_2641) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23674 = Value(function(w2440, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(m3_23659), Value(haze2_23663), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(reinterpret_cast<uint64_t>(y_23661), 0)}, 2));
if ((({ Value t40005 = y_23661->v; less(t40005, add(bot_22213->v, Value(60.0)), 1); }) && !equal(get(i_23658, NM(603), SITE(25433)), TX(1986)))) {
return undefined;
}
{ const Value t40006 = get(i_23658, NM(603), SITE(25434)); int t40007 = -1; if (t40007 < 0 && equal(t40006, TX(600))) t40007 = 0; if (t40007 < 0 && equal(t40006, TX(1987))) t40007 = 1; if (t40007 < 0 && equal(t40006, TX(1988))) t40007 = 2; if (t40007 < 0 && equal(t40006, TX(602))) t40007 = 3; if (t40007 < 0 && equal(t40006, TX(1989))) t40007 = 4; if (t40007 < 0 && equal(t40006, TX(1990))) t40007 = 5; if (t40007 < 0 && equal(t40006, TX(1991))) t40007 = 6; if (t40007 < 0 && equal(t40006, TX(1992))) t40007 = 7; if (t40007 < 0 && equal(t40006, TX(1993))) t40007 = 8; if (t40007 < 0 && equal(t40006, TX(1743))) t40007 = 9; if (t40007 < 0 && equal(t40006, TX(1994))) t40007 = 10; if (t40007 < 0 && equal(t40006, TX(1995))) t40007 = 11; if (t40007 < 0 && equal(t40006, TX(1996))) t40007 = 12; if (t40007 < 0 && equal(t40006, TX(1986))) t40007 = 13; if (t40007 < 0 && equal(t40006, TX(604))) t40007 = 14; if (t40007 < 0 && equal(t40006, TX(1997))) t40007 = 15; if (t40007 < 0 && equal(t40006, TX(1998))) t40007 = 16; if (t40007 < 0 && equal(t40006, TX(1999))) t40007 = 17; if (t40007 < 0 && equal(t40006, TX(599))) t40007 = 18; if (t40007 < 0) t40007 = 19; switch (t40007) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23690 = (equal(get(i_23658, NM(603), SITE(25436)), TX(600)) ? (9.0 + double(i32((num(f2434(Value(1.0), undefined, i_23658)) * 7.0)) | i32(0.0))) : (equal(get(i_23658, NM(603), SITE(25435)), TX(1988)) ? 2.0 : 1.0)); Value g_23691 = f2612(Value(0.42), Value(m3_23659), undefined, st6_22182, f3_22200); Value win4_23692 = Value(array());
{ double j_23693 = 0.0;
for (; (j_23693 < n3_23690); (j_23693 = (j_23693 + 1.0))) {
{
double a2_23694 = ({ double t40009 = (((j_23693 - (n3_23690 / 2.0)) * 15.0) * num(g_23691)); (t40009 + ((num(f2434(Value(2.0), Value(j_23693), i_23658)) * 9.0) * num(g_23691))); }); double W9_23695 = ((9.0 + (6.0 * num(f2434(Value(3.0), Value(j_23693), i_23658)))) * num(g_23691)); double hh_23696 = ((4.0 + (2.5 * num(f2434(Value(4.0), Value(j_23693), i_23658)))) * num(g_23691)); double rf_23697 = (3.2 * num(g_23691)); double up6_23698 = ((num(f2434(Value(5.0), Value(j_23693), i_23658)) * 5.0) * num(g_23691));
if (((std::fabs(a2_23694) < (9.0 * num(g_23691))) && (n3_23690 > 4.0))) {
continue;
}
(void)({ const Value t40010 = c2_22179->v; invoke(t40010, NM(119), SITE(25437), nullptr, uint32_t(0)); });
(void)({ const Value t40011 = c2_22179->v; ({ const Value t40012[] = {add(X_23660->v, Value((a2_23694 * m3_23659))), add(y_23661->v, Value(3.0))}; invoke(t40011, NM(326), SITE(25438), t40012, uint32_t(2)); }); });
(void)({ const Value t40013 = c2_22179->v; ({ const Value t40014[] = {add(X_23660->v, Value((a2_23694 * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40013, NM(276), SITE(25439), t40014, uint32_t(2)); }); });
(void)({ const Value t40015 = c2_22179->v; ({ const Value t40016[] = {add(X_23660->v, Value(((a2_23694 + (W9_23695 * 0.5)) * m3_23659))), Value((num(y_23661->v) - (((up6_23698 + hh_23696) + rf_23697) * m3_23659)))}; invoke(t40015, NM(276), SITE(25440), t40016, uint32_t(2)); }); });
(void)({ const Value t40017 = c2_22179->v; ({ const Value t40018[] = {add(X_23660->v, Value(((a2_23694 + W9_23695) * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40017, NM(276), SITE(25441), t40018, uint32_t(2)); }); });
(void)({ const Value t40019 = c2_22179->v; ({ const Value t40020[] = {add(X_23660->v, Value(((a2_23694 + W9_23695) * m3_23659))), add(y_23661->v, Value(3.0))}; invoke(t40019, NM(276), SITE(25442), t40020, uint32_t(2)); }); });
(void)f2439(c2_22179);
if (less(get(L5_22237->v, NM(502), SITE(25443)), Value(0.1), 1)) {
{
(void)({ const Value t40021 = c2_22179->v; invoke(t40021, NM(119), SITE(25444), nullptr, uint32_t(0)); });
(void)({ const Value t40022 = c2_22179->v; ({ const Value t40023[] = {add(X_23660->v, Value(((a2_23694 - 0.4) * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40022, NM(326), SITE(25445), t40023, uint32_t(2)); }); });
(void)({ const Value t40024 = c2_22179->v; ({ const Value t40025[] = {add(X_23660->v, Value(((a2_23694 + (W9_23695 * 0.5)) * m3_23659))), Value((num(y_23661->v) - (((up6_23698 + hh_23696) + rf_23697) * m3_23659)))}; invoke(t40024, NM(276), SITE(25446), t40025, uint32_t(2)); }); });
(void)({ const Value t40026 = c2_22179->v; ({ const Value t40027[] = {add(X_23660->v, Value((((a2_23694 + W9_23695) + 0.4) * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40026, NM(276), SITE(25447), t40027, uint32_t(2)); }); });
(void)({ const Value t40028 = c2_22179->v; invoke(t40028, NM(277), SITE(25448), nullptr, uint32_t(0)); });
(void)({ Value t40031 = c2_22179->v; ({ const Value t40030 = ({ const Value t40029[] = {(equal(get(i_23658, NM(603), SITE(25449)), TX(1988)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23693, 3.0)) ? G.ROOF2_2661 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23665, undefined, t40029, uint32_t(1)); }); set(t40031, NM(27), t40030, SITE(25450)); t40030; }); });
(void)f2439(c2_22179);
(void)({ const Value t40032 = col_23666; set(c2_22179->v, NM(27), t40032, SITE(25451)); t40032; });
}
}
if (less(f2434(Value(6.0), Value(j_23693), i_23658), Value(0.7), 0)) {
(void)({ const Value t40033 = win4_23692; ({ const Value t40034[] = {listed({Value((a2_23694 + (W9_23695 * (0.2 + (0.5 * num(f2434(Value(7.0), Value(j_23693), i_23658))))))), Value((up6_23698 + (hh_23696 * 0.45)))})}; invoke(t40033, NM(2), SITE(25452), t40034, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23658, NM(603), SITE(25453)), TX(1988))) {
{
double q2_23699 = (equal(get(i_23658, NM(603), SITE(25454)), TX(600)) ? (num(g_23691) * (1.0 + (0.3 * num(f2434(Value(8.0), undefined, i_23658))))) : 1.1);
(void)({ const Value t40035 = c2_22179->v; invoke(t40035, NM(119), SITE(25455), nullptr, uint32_t(0)); });
(void)f2438(Value(0.0), Value(0.0), Value((13.0 * q2_23699)), Value((8.0 * q2_23699)), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(((-5.0) * q2_23699)), Value(0.0), Value((5.0 * q2_23699)), Value((17.0 * q2_23699)), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
(void)({ const Value t40036 = c2_22179->v; invoke(t40036, NM(119), SITE(25456), nullptr, uint32_t(0)); });
(void)({ Value t40038 = c2_22179->v; ({ const Value t40037 = f2435(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40038, NM(27), t40037, SITE(25457)); t40037; }); });
(void)({ const Value t40039 = c2_22179->v; ({ const Value t40040[] = {Value((num(X_23660->v) - ((5.6 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((17.0 * q2_23699) * m3_23659)))}; invoke(t40039, NM(326), SITE(25458), t40040, uint32_t(2)); }); });
(void)({ const Value t40041 = c2_22179->v; ({ const Value t40042[] = {Value((num(X_23660->v) - ((2.5 * q2_23699) * m3_23659))), Value(({ Value t40043 = y_23661->v; (num(t40043) - (((less(f2434(Value(9.0), undefined, i_23658), Value(0.6), 0) ? 33.0 : 25.0) * q2_23699) * m3_23659)); }))}; invoke(t40041, NM(276), SITE(25459), t40042, uint32_t(2)); }); });
(void)({ const Value t40044 = c2_22179->v; ({ const Value t40045[] = {add(X_23660->v, Value(((0.6 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((17.0 * q2_23699) * m3_23659)))}; invoke(t40044, NM(276), SITE(25460), t40045, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ Value t40047 = c2_22179->v; ({ const Value t40046 = f2435(G.ROOF2_2661, undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40047, NM(27), t40046, SITE(25461)); t40046; }); });
(void)({ const Value t40048 = c2_22179->v; invoke(t40048, NM(119), SITE(25462), nullptr, uint32_t(0)); });
(void)({ const Value t40049 = c2_22179->v; ({ const Value t40050[] = {X_23660->v, Value((num(y_23661->v) - ((8.0 * q2_23699) * m3_23659)))}; invoke(t40049, NM(326), SITE(25463), t40050, uint32_t(2)); }); });
(void)({ const Value t40051 = c2_22179->v; ({ const Value t40052[] = {add(X_23660->v, Value(((6.5 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((13.0 * q2_23699) * m3_23659)))}; invoke(t40051, NM(276), SITE(25464), t40052, uint32_t(2)); }); });
(void)({ const Value t40053 = c2_22179->v; ({ const Value t40054[] = {add(X_23660->v, Value(((13.0 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((8.0 * q2_23699) * m3_23659)))}; invoke(t40053, NM(276), SITE(25465), t40054, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40055 = win4_23692; ({ const Value t40056[] = {listed({Value((5.0 * q2_23699)), Value((4.0 * q2_23699))})}; invoke(t40055, NM(2), SITE(25466), t40056, uint32_t(1)); }); });
}
}
(void)({ const Value t40057 = win4_23692; ({ const Value t40058[] = {Value(function(w2441, "", 2, {Value(m3_23659), lit8_23669, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(reinterpret_cast<uint64_t>(y_23661), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), r4_23662, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(haze2_23663), i_23658}, 2))}; invoke(t40057, NM(21), SITE(25467), t40058, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23704 = 1.5;
(void)({ const Value t40059 = soil_23667; set(c2_22179->v, NM(27), t40059, SITE(25468)); t40059; });
(void)({ const Value t40060 = c2_22179->v; invoke(t40060, NM(119), SITE(25469), nullptr, uint32_t(0)); });
(void)({ const Value t40061 = c2_22179->v; ({ const Value t40062[] = {Value((num(X_23660->v) - (95.0 * m3_23659))), add(y_23661->v, Value(4.0))}; invoke(t40061, NM(326), SITE(25470), t40062, uint32_t(2)); }); });
(void)({ const Value t40063 = c2_22179->v; ({ const Value t40064[] = {Value((num(X_23660->v) - (45.0 * m3_23659))), Value((num(y_23661->v) - (22.0 * m3_23659))), Value((num(X_23660->v) - (34.0 * m3_23659))), Value((num(y_23661->v) - (26.0 * m3_23659)))}; invoke(t40063, NM(327), SITE(25471), t40064, uint32_t(4)); }); });
(void)({ const Value t40065 = c2_22179->v; ({ const Value t40066[] = {add(X_23660->v, Value((40.0 * m3_23659))), Value((num(y_23661->v) - (26.0 * m3_23659)))}; invoke(t40065, NM(276), SITE(25472), t40066, uint32_t(2)); }); });
(void)({ const Value t40067 = c2_22179->v; ({ const Value t40068[] = {add(X_23660->v, Value((60.0 * m3_23659))), Value((num(y_23661->v) - (18.0 * m3_23659))), add(X_23660->v, Value((105.0 * m3_23659))), add(y_23661->v, Value(4.0))}; invoke(t40067, NM(327), SITE(25473), t40068, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)(y_23661->v = Value((num(y_23661->v) - (25.0 * m3_23659))));
(void)({ Value t40076 = c2_22179->v; ({ const Value t40075 = ({ const Value t40069[] = {({ const Value t40070[] = {({ const Value t40071[] = {({ Value t40074 = get(i_23658, NM(522), SITE(25474)); f2611(t40074, ({ const Value t40072 = L5_22237->v; ({ const Value t40073[] = {get(MATS_22267, NM(1557), SITE(25475))}; invoke(t40072, NM(193), SITE(25476), t40073, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), get(L5_22237->v, NM(104), SITE(25477)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25478))))))}; call(G.mixc3_2579, undefined, t40071, uint32_t(3)); }), G.WARM11_2654, Value((0.16 * num(flood__23670)))}; call(G.mixc3_2579, undefined, t40070, uint32_t(3)); })}; call(G.css2_2578, undefined, t40069, uint32_t(1)); }); set(t40076, NM(27), t40075, SITE(25479)); t40075; }); });
(void)({ const Value t40077 = c2_22179->v; invoke(t40077, NM(119), SITE(25480), nullptr, uint32_t(0)); });
for (Walk t40078(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t40078.next();) { const Value t40079 = listOf(t40078.now()); Value a2_23705 = element(t40079, 0.0); Value b_23706 = element(t40079, 1.0); Value W9_23707 = element(t40079, 2.0);
(void)({ double t40080 = ((num(a2_23705) * q2_23704) * 0.8); double t40081 = ((num(W9_23707) * q2_23704) * 0.8); f2438(Value(t40080), Value(0.0), Value(t40081), Value(((num(b_23706) * q2_23704) * 0.8)), c2_22179, X_23660, m3_23659, y_23661); });
}
(void)f2439(c2_22179);
(void)({ Value t40083 = c2_22179->v; ({ const Value t40082 = f2435(G.ROOF2_2661, undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40083, NM(27), t40082, SITE(25481)); t40082; }); });
(void)({ const Value t40084 = c2_22179->v; invoke(t40084, NM(119), SITE(25482), nullptr, uint32_t(0)); });
(void)({ const Value t40085 = c2_22179->v; ({ const Value t40086[] = {Value((num(X_23660->v) - ((34.5 * 1.2) * m3_23659))), Value((num(y_23661->v) - ((22.0 * 1.2) * m3_23659)))}; invoke(t40085, NM(326), SITE(25483), t40086, uint32_t(2)); }); });
(void)({ const Value t40087 = c2_22179->v; ({ const Value t40088[] = {Value((num(X_23660->v) - ((29.5 * 1.2) * m3_23659))), Value((num(y_23661->v) - ((32.0 * 1.2) * m3_23659)))}; invoke(t40087, NM(276), SITE(25484), t40088, uint32_t(2)); }); });
(void)({ const Value t40089 = c2_22179->v; ({ const Value t40090[] = {Value((num(X_23660->v) - ((24.5 * 1.2) * m3_23659))), Value((num(y_23661->v) - ((22.0 * 1.2) * m3_23659)))}; invoke(t40089, NM(276), SITE(25485), t40090, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40091 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t40092[] = {Value(function(w2442, "", 2, {lit8_23669, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(m3_23659), Value(reinterpret_cast<uint64_t>(y_23661), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), r4_23662, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(haze2_23663), i_23658}, 2))}; invoke(t40091, NM(21), SITE(25486), t40092, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23711 = (3.0 + double(i32((num(f2434(Value(1.0), undefined, i_23658)) * 5.0)) | i32(0.0))); Value wind_23712 = get(here3_22207->v, NM(541), SITE(25487));
{ double j_23713 = 0.0;
for (; (j_23713 < n3_23711); (j_23713 = (j_23713 + 1.0))) {
{
double zz_23714 = ({ Value t40094 = get(i_23658, NM(522), SITE(25488)); (num(t40094) * (1.0 + (0.35 * num(f2434(Value(2.0), Value(j_23713), i_23658))))); }); double mm_23715 = (num(f3_22200->v) / num(add(Value(zz_23714), dz_22192->v))); Value gx_23716 = f2590(({ Value t40096 = ({ Value t40095 = get(i_23658, NM(103), SITE(25489)); add(t40095, Value(((j_23713 - (n3_23711 / 2.0)) * 430.0))); }); add(t40096, Value((num(f2434(Value(3.0), Value(j_23713), i_23658)) * 160.0))); }), Value(zz_23714), carX_22210, s2_22202, f3_22200, dz_22192); double gy_23717 = (less(get(i_23658, NM(522), SITE(25492)), Value(4500.0), 1) ? f2591(Value(0.0), Value(zz_23714), yh_22212, H0_22209, f3_22200, dz_22192) : f2591(({ const Value t40097 = land3_22197->v; ({ const Value t40098[] = {({ Value t40099 = get(i_23658, NM(103), SITE(25490)); add(t40099, Value(((j_23713 - (n3_23711 / 2.0)) * 430.0))); }), Value(zz_23714)}; invoke(t40097, NM(81), SITE(25491), t40098, uint32_t(2)); }); }), Value(zz_23714), yh_22212, H0_22209, f3_22200, dz_22192)); double hub2_23718 = ((105.0 + (25.0 * num(f2434(Value(4.0), undefined, i_23658)))) * mm_23715); double R6_23719 = ((56.0 + (10.0 * num(f2434(Value(4.0), undefined, i_23658)))) * mm_23715); double a2_23720 = ({ double t40103 = ({ Value t40101 = f2589(TX(2000), Value((num(({ const Value t40100[] = {wind_23712, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t40100, uint32_t(3)); })) * 0.115)), gone__22195); (num(t40101) * (0.9 + (0.2 * num(f2434(Value(6.0), Value(j_23713), i_23658))))); }); (t40103 + ({ Value t40102 = f2434(Value(5.0), Value(j_23713), i_23658); (num(t40102) * G.TAU35_2641); })); });
if ((less(gx_23716, Value((num(get(box11_22180, NM(7), SITE(25493))) - 60.0)), 0) || less(gx_23716, add(right3_22214->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t40108 = c2_22179->v; ({ const Value t40107 = ({ const Value t40104[] = {({ const Value t40105[] = {({ const Value t40106[] = {get(L5_22237->v, NM(49), SITE(25494)), G.WHITE10_2655, Value(0.12)}; call(G.mixc3_2579, undefined, t40106, uint32_t(3)); }), get(L5_22237->v, NM(506), SITE(25495)), Value(f2609(Value(zz_23714), st6_22182, here3_22207))}; call(G.mixc3_2579, undefined, t40105, uint32_t(3)); }), Value(0.95)}; call(G.css2_2578, undefined, t40104, uint32_t(2)); }); set(t40108, NM(289), t40107, SITE(25496)); t40107; }); });
(void)({ Value t40111 = c2_22179->v; ({ const Value t40110 = ({ const Value t40109[] = {Value((3.4 * mm_23715)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t40109, uint32_t(3)); }); set(t40111, NM(290), t40110, SITE(25497)); t40110; }); });
(void)({ const Value t40112 = c2_22179->v; invoke(t40112, NM(119), SITE(25498), nullptr, uint32_t(0)); });
(void)({ const Value t40113 = c2_22179->v; ({ const Value t40114[] = {gx_23716, Value((gy_23717 + 2.0))}; invoke(t40113, NM(326), SITE(25499), t40114, uint32_t(2)); }); });
(void)({ const Value t40115 = c2_22179->v; ({ const Value t40116[] = {gx_23716, Value((gy_23717 - hub2_23718))}; invoke(t40115, NM(276), SITE(25500), t40116, uint32_t(2)); }); });
(void)({ const Value t40117 = c2_22179->v; invoke(t40117, NM(291), SITE(25501), nullptr, uint32_t(0)); });
(void)({ Value t40120 = c2_22179->v; ({ const Value t40119 = ({ const Value t40118[] = {Value((2.0 * mm_23715)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t40118, uint32_t(3)); }); set(t40120, NM(290), t40119, SITE(25502)); t40119; }); });
(void)({ const Value t40121 = c2_22179->v; invoke(t40121, NM(119), SITE(25503), nullptr, uint32_t(0)); });
{ double b_23721 = 0.0;
for (; (b_23721 < 3.0); (b_23721 = (b_23721 + 1.0))) {
{
(void)({ const Value t40123 = c2_22179->v; ({ const Value t40124[] = {gx_23716, Value((gy_23717 - hub2_23718))}; invoke(t40123, NM(326), SITE(25504), t40124, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_22179->v; ({ const Value t40126[] = {add(gx_23716, Value((std::sin((a2_23720 + (({ double t40127 = b_23721; (t40127 * G.TAU35_2641); }) / 3.0))) * R6_23719))), Value(((gy_23717 - hub2_23718) - (std::cos((a2_23720 + (({ double t40128 = b_23721; (t40128 * G.TAU35_2641); }) / 3.0))) * R6_23719)))}; invoke(t40125, NM(276), SITE(25505), t40126, uint32_t(2)); }); });
}
} }
(void)({ const Value t40129 = c2_22179->v; invoke(t40129, NM(291), SITE(25506), nullptr, uint32_t(0)); });
(void)(X_23660->v = gx_23716);
(void)(y_23661->v = Value(gy_23717));
if (less(get(L5_22237->v, NM(65), SITE(25507)), Value(0.02), 1)) {
{
(void)({ Value t40133 = c2_22179->v; ({ const Value t40132 = ({ const Value t40130[] = {G.RED9_2656, Value(({ double t40131 = (num(get(L5_22237->v, NM(65), SITE(25508))) * blink2_23673); (t40131 * (0.95 - (0.5 * f2609(Value(zz_23714), st6_22182, here3_22207)))); }))}; call(G.css2_2578, undefined, t40130, uint32_t(2)); }); set(t40133, NM(27), t40132, SITE(25509)); t40132; }); });
(void)({ const Value t40134 = c2_22179->v; ({ const Value t40135[] = {Value((num(gx_23716) - 1.0)), Value(((gy_23717 - hub2_23718) - 1.0)), Value(2.2), Value(2.2)}; invoke(t40134, NM(46), SITE(25510), t40135, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23722 = (150.0 + (90.0 * num(f2434(Value(1.0), undefined, i_23658))));
(void)({ const Value t40136 = c2_22179->v; invoke(t40136, NM(119), SITE(25511), nullptr, uint32_t(0)); });
(void)({ const Value t40137 = c2_22179->v; ({ const Value t40138[] = {Value((num(X_23660->v) - (1.4 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40137, NM(326), SITE(25512), t40138, uint32_t(2)); }); });
(void)({ const Value t40139 = c2_22179->v; ({ const Value t40140[] = {X_23660->v, Value((num(y_23661->v) - (T7_23722 * m3_23659)))}; invoke(t40139, NM(276), SITE(25513), t40140, uint32_t(2)); }); });
(void)({ const Value t40141 = c2_22179->v; ({ const Value t40142[] = {add(X_23660->v, Value((1.4 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40141, NM(276), SITE(25514), t40142, uint32_t(2)); }); });
(void)({ const Value t40143 = c2_22179->v; ({ const Value t40144[] = {X_23660->v, Value((num(y_23661->v) - ((T7_23722 * 0.9) * m3_23659)))}; invoke(t40143, NM(326), SITE(25515), t40144, uint32_t(2)); }); });
(void)({ const Value t40145 = c2_22179->v; ({ const Value t40146[] = {Value((num(X_23660->v) - ((T7_23722 * 0.4) * m3_23659))), y_23661->v}; invoke(t40145, NM(276), SITE(25516), t40146, uint32_t(2)); }); });
(void)({ const Value t40147 = c2_22179->v; ({ const Value t40148[] = {X_23660->v, Value((num(y_23661->v) - ((T7_23722 * 0.9) * m3_23659)))}; invoke(t40147, NM(326), SITE(25517), t40148, uint32_t(2)); }); });
(void)({ const Value t40149 = c2_22179->v; ({ const Value t40150[] = {add(X_23660->v, Value(((T7_23722 * 0.4) * m3_23659))), y_23661->v}; invoke(t40149, NM(276), SITE(25518), t40150, uint32_t(2)); }); });
(void)({ const Value t40151 = c2_22179->v; invoke(t40151, NM(35), SITE(25519), nullptr, uint32_t(0)); });
(void)({ const double t40152 = 0.55; set(c2_22179->v, NM(30), Value(t40152), SITE(25520)); t40152; });
(void)({ const Value t40153 = c2_22179->v; invoke(t40153, NM(291), SITE(25521), nullptr, uint32_t(0)); });
(void)({ const Value t40154 = c2_22179->v; invoke(t40154, NM(40), SITE(25522), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_22179->v; invoke(t40155, NM(119), SITE(25523), nullptr, uint32_t(0)); });
(void)({ const Value t40156 = c2_22179->v; ({ const Value t40157[] = {X_23660->v, y_23661->v}; invoke(t40156, NM(326), SITE(25524), t40157, uint32_t(2)); }); });
(void)({ const Value t40158 = c2_22179->v; ({ const Value t40159[] = {X_23660->v, Value((num(y_23661->v) - (T7_23722 * m3_23659)))}; invoke(t40158, NM(276), SITE(25525), t40159, uint32_t(2)); }); });
(void)({ const Value t40160 = c2_22179->v; invoke(t40160, NM(291), SITE(25526), nullptr, uint32_t(0)); });
(void)f2440(Value(0.0), Value(T7_23722), Value(blink2_23673), L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
(void)f2440(Value(0.0), Value((T7_23722 * 0.66)), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
(void)f2440(Value(0.0), Value((T7_23722 * 0.33)), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 6: {
{
(void)({ const Value t40161 = c2_22179->v; invoke(t40161, NM(119), SITE(25527), nullptr, uint32_t(0)); });
{ double j_23723 = 0.0;
for (; (j_23723 < 5.0); (j_23723 = (j_23723 + 1.0))) {
(void)f2438(Value((j_23723 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22179, X_23660, m3_23659, y_23661);
} }
(void)f2438(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
(void)({ Value t40164 = c2_22179->v; ({ const Value t40163 = f2437(Value(0.8), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40164, NM(27), t40163, SITE(25528)); t40163; }); });
(void)({ const Value t40165 = c2_22179->v; ({ const Value t40166[] = {add(X_23660->v, Value((50.0 * m3_23659))), Value((num(y_23661->v) - (5.0 * m3_23659))), Value(1.6), Value(1.4)}; invoke(t40165, NM(46), SITE(25529), t40166, uint32_t(4)); }); });
(void)f2440(Value(15.0), Value(33.0), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 7: {
{
(void)({ const Value t40167 = c2_22179->v; invoke(t40167, NM(119), SITE(25530), nullptr, uint32_t(0)); });
(void)({ const Value t40168 = c2_22179->v; ({ const Value t40169[] = {Value((num(X_23660->v) - (6.0 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40168, NM(326), SITE(25531), t40169, uint32_t(2)); }); });
(void)({ const Value t40170 = c2_22179->v; ({ const Value t40171[] = {Value((num(X_23660->v) - (4.5 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40170, NM(276), SITE(25532), t40171, uint32_t(2)); }); });
(void)({ const Value t40172 = c2_22179->v; ({ const Value t40173[] = {add(X_23660->v, Value((6.0 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40172, NM(326), SITE(25533), t40173, uint32_t(2)); }); });
(void)({ const Value t40174 = c2_22179->v; ({ const Value t40175[] = {add(X_23660->v, Value((4.5 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40174, NM(276), SITE(25534), t40175, uint32_t(2)); }); });
(void)({ const Value t40176 = c2_22179->v; ({ const Value t40177[] = {X_23660->v, add(y_23661->v, Value(2.0))}; invoke(t40176, NM(326), SITE(25535), t40177, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22179->v; ({ const Value t40179[] = {X_23660->v, Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40178, NM(276), SITE(25536), t40179, uint32_t(2)); }); });
(void)({ const Value t40180 = c2_22179->v; ({ const Value t40181[] = {Value((num(X_23660->v) - (5.4 * m3_23659))), Value((num(y_23661->v) - (9.0 * m3_23659)))}; invoke(t40180, NM(326), SITE(25537), t40181, uint32_t(2)); }); });
(void)({ const Value t40182 = c2_22179->v; ({ const Value t40183[] = {add(X_23660->v, Value((5.4 * m3_23659))), Value((num(y_23661->v) - (9.0 * m3_23659)))}; invoke(t40182, NM(276), SITE(25538), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22179->v; invoke(t40184, NM(291), SITE(25539), nullptr, uint32_t(0)); });
(void)({ const Value t40185 = c2_22179->v; invoke(t40185, NM(119), SITE(25540), nullptr, uint32_t(0)); });
(void)({ const Value t40186 = c2_22179->v; ({ const Value t40187[] = {Value((num(X_23660->v) - (7.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40186, NM(326), SITE(25541), t40187, uint32_t(2)); }); });
(void)({ const Value t40188 = c2_22179->v; ({ const Value t40189[] = {Value((num(X_23660->v) - (7.0 * m3_23659))), Value((num(y_23661->v) - (33.0 * m3_23659)))}; invoke(t40188, NM(276), SITE(25542), t40189, uint32_t(2)); }); });
(void)({ const Value t40190 = c2_22179->v; ({ const Value t40191[] = {X_23660->v, Value((num(y_23661->v) - (38.0 * m3_23659)))}; invoke(t40190, NM(276), SITE(25543), t40191, uint32_t(2)); }); });
(void)({ const Value t40192 = c2_22179->v; ({ const Value t40193[] = {add(X_23660->v, Value((7.0 * m3_23659))), Value((num(y_23661->v) - (33.0 * m3_23659)))}; invoke(t40192, NM(276), SITE(25544), t40193, uint32_t(2)); }); });
(void)({ const Value t40194 = c2_22179->v; ({ const Value t40195[] = {add(X_23660->v, Value((7.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40194, NM(276), SITE(25545), t40195, uint32_t(2)); }); });
(void)({ const Value t40196 = c2_22179->v; ({ const Value t40197[] = {X_23660->v, Value((num(y_23661->v) - (20.0 * m3_23659))), Value((num(X_23660->v) - (7.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40196, NM(327), SITE(25546), t40197, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)f2440(Value(0.0), Value(39.0), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 8: {
{
const Value t40198 = f532(i_23658, time_22194->v); needObject(t40198); Value X02_23724 = get(t40198, NM(7), SITE(25547)); Value dir_23725 = get(t40198, NM(370), SITE(25548)); Value n3_23726 = get(t40198, NM(126), SITE(25549)); double L1_23727 = 26.0;
{ double j_23728 = 0.0;
for (; less(Value(j_23728), n3_23726, 0); (j_23728 = (j_23728 + 1.0))) {
{
double wx_23729 = (num(X02_23724) - ((num(dir_23725) * j_23728) * (L1_23727 + 1.0))); double q2_23730 = (1.0 - num(({ const Value t40200[] = {Value(std::fabs((wx_23729 - num(get(i_23658, NM(103), SITE(25550)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40200, uint32_t(3)); }))); Value xa_23731 = f2590(Value(wx_23729), get(i_23658, NM(522), SITE(25551)), carX_22210, s2_22202, f3_22200, dz_22192); double W9_23732 = (L1_23727 * m3_23659);
if ((((q2_23730 <= 0.0) || less(xa_23731, Value((num(get(box11_22180, NM(7), SITE(25552))) - W9_23732)), 0)) || less(xa_23731, add(right3_22214->v, Value(W9_23732)), 1))) {
continue;
}
double yy_23733 = (({ Value t40203 = ({ const Value t40201 = land3_22197->v; ({ const Value t40202[] = {Value(wx_23729), get(i_23658, NM(522), SITE(25553))}; invoke(t40201, NM(81), SITE(25554), t40202, uint32_t(2)); }); }); f2591(t40203, get(i_23658, NM(522), SITE(25555)), yh_22212, H0_22209, f3_22200, dz_22192); }) - (2.2 * m3_23659)); double hh_23734 = (3.7 * m3_23659);
(void)({ const double t40204 = q2_23730; set(c2_22179->v, NM(30), Value(t40204), SITE(25556)); t40204; });
(void)({ const Value t40205 = col_23666; set(c2_22179->v, NM(27), t40205, SITE(25557)); t40205; });
(void)({ const Value t40206 = line11_23668; set(c2_22179->v, NM(289), t40206, SITE(25558)); t40206; });
(void)({ const Value t40207 = c2_22179->v; invoke(t40207, NM(119), SITE(25559), nullptr, uint32_t(0)); });
if (truthy(j_23728)) {
(void)({ const Value t40208 = c2_22179->v; ({ const Value t40209[] = {Value((num(xa_23731) - (W9_23732 / 2.0))), Value((yy_23733 - hh_23734)), Value(W9_23732), Value(hh_23734)}; invoke(t40208, NM(120), SITE(25560), t40209, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40210 = c2_22179->v; ({ const Value t40211[] = {Value((num(xa_23731) - ((num(dir_23725) * W9_23732) / 2.0))), Value(yy_23733)}; invoke(t40210, NM(326), SITE(25561), t40211, uint32_t(2)); }); });
(void)({ const Value t40212 = c2_22179->v; ({ const Value t40213[] = {Value((num(xa_23731) - ((num(dir_23725) * W9_23732) / 2.0))), Value((yy_23733 - hh_23734))}; invoke(t40212, NM(276), SITE(25562), t40213, uint32_t(2)); }); });
(void)({ const Value t40214 = c2_22179->v; ({ const Value t40215[] = {add(xa_23731, Value(((num(dir_23725) * W9_23732) * 0.28))), Value((yy_23733 - hh_23734))}; invoke(t40214, NM(276), SITE(25563), t40215, uint32_t(2)); }); });
(void)({ const Value t40216 = c2_22179->v; ({ const Value t40217[] = {add(xa_23731, Value(((num(dir_23725) * W9_23732) / 2.0))), Value((yy_23733 - (hh_23734 * 0.25)))}; invoke(t40216, NM(276), SITE(25564), t40217, uint32_t(2)); }); });
(void)({ const Value t40218 = c2_22179->v; ({ const Value t40219[] = {add(xa_23731, Value(((num(dir_23725) * W9_23732) / 2.0))), Value(yy_23733)}; invoke(t40218, NM(276), SITE(25565), t40219, uint32_t(2)); }); });
(void)({ const Value t40220 = c2_22179->v; invoke(t40220, NM(277), SITE(25566), nullptr, uint32_t(0)); });
}
}
(void)f2439(c2_22179);
double wins2_23735 = Jmax(3.0, Jmin(8.0, double(i32((W9_23732 / 3.4)) | i32(0.0))));
(void)({ Value t40225 = c2_22179->v; ({ const Value t40224 = ({ const Value t40221[] = {({ const Value t40222[] = {get(L5_22237->v, NM(506), SITE(25567)), G.WARM11_2654, ({ const Value t40223[] = {get(L5_22237->v, NM(65), SITE(25568)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40223, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t40222, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22237->v, NM(65), SITE(25569))))))}; call(G.css2_2578, undefined, t40221, uint32_t(2)); }); set(t40225, NM(27), t40224, SITE(25570)); t40224; }); });
{ double e_23736 = 0.0;
for (; (e_23736 < wins2_23735); (e_23736 = (e_23736 + 1.0))) {
(void)({ const Value t40227 = c2_22179->v; ({ const Value t40228[] = {Value(({ double t40230 = (num(xa_23731) - (W9_23732 * 0.42)); (t40230 + ({ double t40229 = (((e_23736 * W9_23732) * 0.84) / wins2_23735); (t40229 * (truthy(j_23728) ? 1.0 : 0.7)); })); })), Value((yy_23733 - (hh_23734 * 0.72))), Value((((W9_23732 * 0.84) / wins2_23735) * 0.6)), Value(Jmax(1.0, (hh_23734 * 0.3)))}; invoke(t40227, NM(46), SITE(25571), t40228, uint32_t(4)); }); });
} }
if (!truthy(j_23728)) {
{
(void)({ Value t40233 = c2_22179->v; ({ const Value t40232 = ({ const Value t40231[] = {G.LAMP4_2657, Value((0.4 + (0.5 * num(get(L5_22237->v, NM(65), SITE(25572))))))}; call(G.css2_2578, undefined, t40231, uint32_t(2)); }); set(t40233, NM(27), t40232, SITE(25573)); t40232; }); });
(void)({ const Value t40234 = c2_22179->v; ({ const Value t40235[] = {Value((num(add(xa_23731, Value(((num(dir_23725) * W9_23732) / 2.0)))) - 1.0)), Value((yy_23733 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40234, NM(46), SITE(25574), t40235, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40236 = 1.0; set(c2_22179->v, NM(30), Value(t40236), SITE(25575)); t40236; });
break;
}
}
case 9: {
{
double float2_23737 = ({ double t40239 = (1.0 - num(({ const Value t40237[] = {get(L5_22237->v, NM(65), SITE(25576)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40237, uint32_t(3)); }))); (t40239 * (1.0 - num(({ const Value t40238[] = {get(here3_22207->v, NM(542), SITE(25577)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40238, uint32_t(3)); })))); });
if ((float2_23737 <= 0.0)) {
break;
}
(void)({ const double t40240 = float2_23737; set(c2_22179->v, NM(30), Value(t40240), SITE(25578)); t40240; });
double Y0_23738 = ({ double t40243 = ({ Value t40241 = y_23661->v; (num(t40241) - ((90.0 + (120.0 * num(f2434(Value(1.0), undefined, i_23658)))) * m3_23659)); }); (t40243 - (std::sin(num(({ double t40242 = (num(time_22194->v) * 0.07); add(Value(t40242), get(i_23658, NM(516), SITE(25579))); }))) * 6.0)); }); Value x12_23739 = ({ Value t40245 = X_23660->v; add(t40245, Value(((140.0 * std::sin(num(({ double t40244 = (num(time_22194->v) * 0.009); add(Value(t40244), get(i_23658, NM(516), SITE(25580))); })))) * m3_23659))); }); double R6_23740 = ((9.5 * m3_23659) * 1.4);
(void)({ const Value t40246 = c2_22179->v; invoke(t40246, NM(119), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t40247 = c2_22179->v; ({ const Value t40248[] = {x12_23739, Value(Y0_23738), Value(R6_23740), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40247, NM(275), SITE(25582), t40248, uint32_t(5)); }); });
(void)({ const Value t40249 = c2_22179->v; ({ const Value t40250[] = {add(x12_23739, Value((R6_23740 * 0.5))), Value((Y0_23738 + (R6_23740 * 1.1))), add(x12_23739, Value((R6_23740 * 0.16))), Value((Y0_23738 + (R6_23740 * 1.45)))}; invoke(t40249, NM(327), SITE(25583), t40250, uint32_t(4)); }); });
(void)({ const Value t40251 = c2_22179->v; ({ const Value t40252[] = {Value((num(x12_23739) - (R6_23740 * 0.16))), Value((Y0_23738 + (R6_23740 * 1.45)))}; invoke(t40251, NM(276), SITE(25584), t40252, uint32_t(2)); }); });
(void)({ const Value t40253 = c2_22179->v; ({ const Value t40254[] = {Value((num(x12_23739) - (R6_23740 * 0.5))), Value((Y0_23738 + (R6_23740 * 1.1))), Value((num(x12_23739) - (R6_23740 * 0.93))), Value((Y0_23738 + (R6_23740 * 0.36)))}; invoke(t40253, NM(327), SITE(25585), t40254, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40255 = c2_22179->v; invoke(t40255, NM(119), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t40256 = c2_22179->v; ({ const Value t40257[] = {x12_23739, Value(Y0_23738), Value((R6_23740 * 0.42)), Value(R6_23740), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t40256, NM(324), SITE(25587), t40257, uint32_t(7)); }); });
(void)({ Value t40259 = c2_22179->v; ({ const Value t40258 = f2435(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40259, NM(27), t40258, SITE(25588)); t40258; }); });
(void)({ const Value t40260 = c2_22179->v; invoke(t40260, NM(204), SITE(25589), nullptr, uint32_t(0)); });
(void)({ const Value t40261 = c2_22179->v; ({ const Value t40262[] = {x12_23739, Value((Y0_23738 - R6_23740))}; invoke(t40261, NM(326), SITE(25590), t40262, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22179->v; ({ const Value t40264[] = {x12_23739, Value((Y0_23738 + (R6_23740 * 1.4)))}; invoke(t40263, NM(276), SITE(25591), t40264, uint32_t(2)); }); });
(void)({ const Value t40265 = c2_22179->v; ({ const Value t40266[] = {Value((num(x12_23739) - 1.4)), Value((Y0_23738 + (R6_23740 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40265, NM(120), SITE(25592), t40266, uint32_t(4)); }); });
(void)({ const Value t40267 = c2_22179->v; invoke(t40267, NM(291), SITE(25593), nullptr, uint32_t(0)); });
(void)({ const double t40268 = 1.0; set(c2_22179->v, NM(30), Value(t40268), SITE(25594)); t40268; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23658, NM(603), SITE(25595)), TX(1995))) {
{
(void)({ const Value t40269 = c2_22179->v; invoke(t40269, NM(119), SITE(25596), nullptr, uint32_t(0)); });
(void)f2438(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
for (Walk t40270(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40270.next();) { const Value t40271 = listOf(t40270.now()); Value a2_23744 = element(t40271, 0.0); Value T7_23745 = element(t40271, 1.0);
{
(void)({ const Value t40272 = col_23666; set(c2_22179->v, NM(27), t40272, SITE(25597)); t40272; });
(void)({ const Value t40273 = c2_22179->v; invoke(t40273, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40274 = c2_22179->v; ({ const Value t40275[] = {({ Value t40276 = X_23660->v; add(t40276, Value(((num(a2_23744) - 2.8) * m3_23659))); }), y_23661->v}; invoke(t40274, NM(326), SITE(25599), t40275, uint32_t(2)); }); });
(void)({ const Value t40277 = c2_22179->v; ({ const Value t40278[] = {({ Value t40279 = X_23660->v; add(t40279, Value(((num(a2_23744) - 1.7) * m3_23659))); }), Value(({ Value t40280 = y_23661->v; (num(t40280) - (num(T7_23745) * m3_23659)); }))}; invoke(t40277, NM(276), SITE(25600), t40278, uint32_t(2)); }); });
(void)({ const Value t40281 = c2_22179->v; ({ const Value t40282[] = {({ Value t40283 = X_23660->v; add(t40283, Value((num(add(a2_23744, Value(1.7))) * m3_23659))); }), Value(({ Value t40284 = y_23661->v; (num(t40284) - (num(T7_23745) * m3_23659)); }))}; invoke(t40281, NM(276), SITE(25601), t40282, uint32_t(2)); }); });
(void)({ const Value t40285 = c2_22179->v; ({ const Value t40286[] = {({ Value t40287 = X_23660->v; add(t40287, Value((num(add(a2_23744, Value(2.8))) * m3_23659))); }), y_23661->v}; invoke(t40285, NM(276), SITE(25602), t40286, uint32_t(2)); }); });
(void)f2439(c2_22179);
{ double e_23746 = 0.0;
for (; (e_23746 < 14.0); (e_23746 = (e_23746 + 1.0))) {
{
Value u_23747 = f379(time_22194->v, 0.05, e_23746, Value(14.0), undefined);
(void)({ Value t40296 = c2_22179->v; Value t40297 = ({ Value t40291 = ({ Value t40289 = X_23660->v; add(t40289, Value((num(a2_23744) * m3_23659))); }); add(t40291, Value(({ double t40290 = (num(u_23747) * 46.0); (t40290 * Jsign((num(get(here3_22207->v, NM(541), SITE(25603))) - 0.0))); }))); }); double t40298 = (({ double t40293 = ({ Value t40292 = y_23661->v; (num(t40292) - (num(T7_23745) * m3_23659)); }); (t40293 - (num(u_23747) * 13.0)); }) - 1.0); double t40299 = (1.6 + (num(u_23747) * 7.0)); Value t40300 = ({ const Value t40294[] = {get(L5_22237->v, NM(506), SITE(25604)), G.WHITE10_2655, Value(0.3)}; call(G.mixc3_2579, undefined, t40294, uint32_t(3)); }); double t40301 = ({ double t40295 = (0.55 * (1.0 - num(u_23747))); (t40295 * Jmin(1.0, ((num(u_23747) * 9.0) + 0.4))); }); f417(t40296, t40297, Value(t40298), t40299, t40300, Value(t40301), Value(e_23746)); });
}
} }
(void)f2440(a2_23744, T7_23745, undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
}
}
{ double e_23748 = 0.0;
for (; (e_23748 < 12.0); (e_23748 = (e_23748 + 1.0)), (void)({ Value t40303 = c2_22179->v; ({ const Value t40302 = f2437(Value((0.8 * (truthy(Jmod(e_23748, 3.0)) ? 1.0 : 0.8))), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40303, NM(27), t40302, SITE(25605)); t40302; }); })) {
(void)({ const Value t40305 = c2_22179->v; ({ const Value t40306[] = {({ Value t40307 = X_23660->v; add(t40307, Value((((-55.0) + (e_23748 * 9.0)) * m3_23659))); }), Value(({ Value t40308 = y_23661->v; (num(t40308) - ((6.0 + (8.0 * num(f2434(Value(3.0), Value(e_23748), i_23658)))) * m3_23659)); })), Value(1.4), Value(1.2)}; invoke(t40305, NM(46), SITE(25606), t40306, uint32_t(4)); }); });
} }
break;
}
}
double n3_23741 = 22.0; Value q2_23742 = f2612(Value(0.17), Value(m3_23659), undefined, st6_22182, f3_22200); Value win4_23743 = Value(array());
(void)({ const Value t40309 = c2_22179->v; invoke(t40309, NM(119), SITE(25607), nullptr, uint32_t(0)); });
{ double j_23749 = 0.0;
for (; (j_23749 < n3_23741); (j_23749 = (j_23749 + 1.0))) {
{
double a2_23750 = ({ double t40311 = ((j_23749 - (n3_23741 / 2.0)) * 46.0); (t40311 + (num(f2434(Value(1.0), Value(j_23749), i_23658)) * 24.0)); }); double mid6_23751 = (1.0 - (std::fabs((j_23749 - (n3_23741 / 2.0))) / (n3_23741 / 2.0))); double hh_23752 = (({ double t40312 = (14.0 + (26.0 * num(f2434(Value(2.0), Value(j_23749), i_23658)))); (t40312 + (((90.0 * mid6_23751) * mid6_23751) * num(f2434(Value(3.0), Value(j_23749), i_23658)))); }) * num(q2_23742)); double W9_23753 = ((22.0 + (26.0 * num(f2434(Value(4.0), Value(j_23749), i_23658)))) * num(q2_23742));
(void)f2438(Value(a2_23750), Value(0.0), Value(W9_23753), Value(hh_23752), c2_22179, X_23660, m3_23659, y_23661);
{ double e_23754 = 0.0;
for (; (e_23754 < 9.0); (e_23754 = (e_23754 + 1.0))) {
if (less(({ double t40314 = (20.0 + e_23754); f2434(Value(t40314), Value(j_23749), i_23658); }), Value(0.55), 0)) {
(void)({ const Value t40315 = win4_23743; ({ const Value t40316[] = {listed({Value(((a2_23750 + ((W9_23753 * num(({ double t40317 = (30.0 + e_23754); f2434(Value(t40317), Value(j_23749), i_23658); }))) * 0.85)) + 2.0)), Value((hh_23752 * (0.12 + (0.8 * num(({ double t40318 = (40.0 + e_23754); f2434(Value(t40318), Value(j_23749), i_23658); }))))))})}; invoke(t40315, NM(2), SITE(25608), t40316, uint32_t(1)); }); });
}
} }
if ((hh_23752 > (85.0 * num(q2_23742)))) {
(void)f2440(Value((a2_23750 + (W9_23753 / 2.0))), Value((hh_23752 + 2.0)), Value(0.9), L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
}
(void)({ const Value t40319 = col_23666; set(c2_22179->v, NM(27), t40319, SITE(25609)); t40319; });
}
} }
(void)f2439(c2_22179);
{ double e_23755 = 0.0;
for (; (e_23755 < 5.0); (e_23755 = (e_23755 + 1.0))) {
{
(void)({ Value t40325 = c2_22179->v; ({ const Value t40324 = ({ const Value t40321[] = {G.WARM11_2654, Value(((({ Value t40323 = ({ const Value t40322[] = {get(L5_22237->v, NM(577), SITE(25610)), Value(((e_23755 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2614, undefined, t40322, uint32_t(5)); }); (num(t40323) * (less(hour_22255->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23663))) * 0.8))}; call(G.css2_2578, undefined, t40321, uint32_t(2)); }); set(t40325, NM(27), t40324, SITE(25611)); t40324; }); });
{ double j_23756 = e_23755;
for (; ({ double t40327 = j_23756; less(Value(t40327), lengthOf(win4_23743, SITE(25612)), 0); }); (void)(j_23756 = (j_23756 + 5.0))) {
(void)({ const Value t40328 = c2_22179->v; ({ const Value t40329[] = {({ Value t40330 = X_23660->v; add(t40330, Value((num(element(element(win4_23743, j_23756), 0.0)) * m3_23659))); }), Value(({ Value t40331 = y_23661->v; (num(t40331) - (num(element(element(win4_23743, j_23756), 1.0)) * m3_23659)); })), Value(1.1), Value(1.1)}; invoke(t40328, NM(46), SITE(25613), t40329, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23757 = ({ Value t40332 = y_23661->v; Jmin(num(t40332), f2591(Value(6.0), get(i_23658, NM(522), SITE(25614)), yh_22212, H0_22209, f3_22200, dz_22192)); }); double T7_23758 = 34.0; Value tw_23759 = X_23660->v; double ty_23760 = gy_23757;
(void)(y_23661->v = Value(gy_23757));
(void)({ const Value t40333 = soil_23667; set(c2_22179->v, NM(27), t40333, SITE(25615)); t40333; });
(void)({ const Value t40334 = c2_22179->v; invoke(t40334, NM(119), SITE(25616), nullptr, uint32_t(0)); });
(void)({ const Value t40335 = c2_22179->v; ({ const Value t40336[] = {Value((num(X_23660->v) - (95.0 * m3_23659))), add(y_23661->v, Value((7.0 * m3_23659)))}; invoke(t40335, NM(326), SITE(25617), t40336, uint32_t(2)); }); });
(void)({ const Value t40337 = c2_22179->v; ({ const Value t40338[] = {Value((num(X_23660->v) - (40.0 * m3_23659))), Value((num(y_23661->v) - (1.0 * m3_23659))), X_23660->v, y_23661->v}; invoke(t40337, NM(327), SITE(25618), t40338, uint32_t(4)); }); });
(void)({ const Value t40339 = c2_22179->v; ({ const Value t40340[] = {add(X_23660->v, Value((60.0 * m3_23659))), y_23661->v, add(X_23660->v, Value((120.0 * m3_23659))), add(y_23661->v, Value((7.0 * m3_23659)))}; invoke(t40339, NM(327), SITE(25619), t40340, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40341 = col_23666; set(c2_22179->v, NM(27), t40341, SITE(25620)); t40341; });
(void)({ const Value t40342 = c2_22179->v; invoke(t40342, NM(119), SITE(25621), nullptr, uint32_t(0)); });
(void)({ const Value t40343 = c2_22179->v; ({ const Value t40344[] = {Value((num(X_23660->v) - (3.6 * m3_23659))), y_23661->v}; invoke(t40343, NM(326), SITE(25622), t40344, uint32_t(2)); }); });
(void)({ const Value t40345 = c2_22179->v; ({ const Value t40346[] = {Value((num(X_23660->v) - (2.2 * m3_23659))), Value((num(y_23661->v) - (T7_23758 * m3_23659)))}; invoke(t40345, NM(276), SITE(25623), t40346, uint32_t(2)); }); });
(void)({ const Value t40347 = c2_22179->v; ({ const Value t40348[] = {add(X_23660->v, Value((2.2 * m3_23659))), Value((num(y_23661->v) - (T7_23758 * m3_23659)))}; invoke(t40347, NM(276), SITE(25624), t40348, uint32_t(2)); }); });
(void)({ const Value t40349 = c2_22179->v; ({ const Value t40350[] = {add(X_23660->v, Value((3.6 * m3_23659))), y_23661->v}; invoke(t40349, NM(276), SITE(25625), t40350, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ Value t40352 = c2_22179->v; ({ const Value t40351 = f2435(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40352, NM(27), t40351, SITE(25626)); t40351; }); });
(void)({ const Value t40353 = c2_22179->v; invoke(t40353, NM(119), SITE(25627), nullptr, uint32_t(0)); });
for (Walk t40354(listed({Value(0.24), Value(0.62)})); t40354.next();) { Value u_23761 = t40354.now();
{
double a2_23762 = (3.6 - (1.4 * num(u_23761))); double b_23763 = (3.6 - (1.4 * num(add(u_23761, Value(0.19)))));
(void)({ const Value t40355 = c2_22179->v; ({ const Value t40356[] = {Value((num(X_23660->v) - (a2_23762 * m3_23659))), Value(({ Value t40357 = y_23661->v; (num(t40357) - ((T7_23758 * num(u_23761)) * m3_23659)); }))}; invoke(t40355, NM(326), SITE(25628), t40356, uint32_t(2)); }); });
(void)({ const Value t40358 = c2_22179->v; ({ const Value t40359[] = {Value((num(X_23660->v) - (b_23763 * m3_23659))), Value(({ Value t40360 = y_23661->v; (num(t40360) - ((T7_23758 * num(add(u_23761, Value(0.19)))) * m3_23659)); }))}; invoke(t40358, NM(276), SITE(25629), t40359, uint32_t(2)); }); });
(void)({ const Value t40361 = c2_22179->v; ({ const Value t40362[] = {add(X_23660->v, Value((b_23763 * m3_23659))), Value(({ Value t40363 = y_23661->v; (num(t40363) - ((T7_23758 * num(add(u_23761, Value(0.19)))) * m3_23659)); }))}; invoke(t40361, NM(276), SITE(25630), t40362, uint32_t(2)); }); });
(void)({ const Value t40364 = c2_22179->v; ({ const Value t40365[] = {add(X_23660->v, Value((a2_23762 * m3_23659))), Value(({ Value t40366 = y_23661->v; (num(t40366) - ((T7_23758 * num(u_23761)) * m3_23659)); }))}; invoke(t40364, NM(276), SITE(25631), t40365, uint32_t(2)); }); });
}
}
(void)({ const Value t40367 = c2_22179->v; invoke(t40367, NM(204), SITE(25632), nullptr, uint32_t(0)); });
(void)({ const Value t40368 = c2_22179->v; invoke(t40368, NM(119), SITE(25633), nullptr, uint32_t(0)); });
(void)f2438(Value((-1.8)), Value(T7_23758), Value(3.6), Value(3.6), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
if (less(get(L5_22237->v, NM(65), SITE(25634)), Value(0.02), 1)) {
{
Value a2_23764 = ({ double t40369 = ((num(time_22194->v) * G.TAU35_2641) / 10.0); add(Value(t40369), get(i_23658, NM(516), SITE(25635))); }); double A4_23765 = ({ Value t40371 = ({ const Value t40370[] = {get(L5_22237->v, NM(577), SITE(25636)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2614, undefined, t40370, uint32_t(5)); }); (num(t40371) * (1.0 - (0.3 * num(get(here3_22207->v, NM(551), SITE(25637)))))); });
for (Walk t40372(listed({Value(0.0), Value(M_PI)})); t40372.next();) { Value q2_23767 = t40372.now();
{
double reach9_23768 = std::cos(num(add(a2_23764, q2_23767))); double len4_23769 = (((190.0 * std::fabs(reach9_23768)) * num(k_22199->v)) / 6.0); double to2_23770 = std::sin(num(add(a2_23764, q2_23767)));
Value gg_23771 = ({ const Value t40373 = c2_22179->v; ({ const Value t40374[] = {tw_23759, Value(0.0), add(tw_23759, Value((Jsign(reach9_23768) * Jmax(8.0, len4_23769)))), Value(0.0)}; invoke(t40373, NM(301), SITE(25638), t40374, uint32_t(4)); }); });
(void)({ const Value t40375 = gg_23771; ({ const Value t40376[] = {Value(0.0), ({ const Value t40377[] = {G.LAMP4_2657, Value(((A4_23765 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22207->v, NM(730), SITE(25639))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23770)))))}; call(G.css2_2578, undefined, t40377, uint32_t(2)); })}; invoke(t40375, NM(45), SITE(25640), t40376, uint32_t(2)); }); });
(void)({ const Value t40378 = gg_23771; ({ const Value t40379[] = {Value(1.0), ({ const Value t40380[] = {G.LAMP4_2657, Value(0.0)}; call(G.css2_2578, undefined, t40380, uint32_t(2)); })}; invoke(t40378, NM(45), SITE(25641), t40379, uint32_t(2)); }); });
(void)({ const Value t40381 = gg_23771; set(c2_22179->v, NM(27), t40381, SITE(25642)); t40381; });
(void)({ const Value t40382 = c2_22179->v; invoke(t40382, NM(119), SITE(25643), nullptr, uint32_t(0)); });
(void)({ const Value t40383 = c2_22179->v; ({ const Value t40384[] = {tw_23759, Value((ty_23760 - ((T7_23758 + 1.8) * m3_23659)))}; invoke(t40383, NM(326), SITE(25644), t40384, uint32_t(2)); }); });
(void)({ const Value t40385 = c2_22179->v; ({ const Value t40386[] = {add(tw_23759, Value((Jsign(reach9_23768) * len4_23769))), Value((((ty_23760 - ((T7_23758 + 1.8) * m3_23659)) - 5.0) - (to2_23770 * 3.0)))}; invoke(t40385, NM(276), SITE(25645), t40386, uint32_t(2)); }); });
(void)({ const Value t40387 = c2_22179->v; ({ const Value t40388[] = {add(tw_23759, Value((Jsign(reach9_23768) * len4_23769))), Value((((ty_23760 - ((T7_23758 + 1.8) * m3_23659)) + 5.0) - (to2_23770 * 3.0)))}; invoke(t40387, NM(276), SITE(25646), t40388, uint32_t(2)); }); });
(void)({ const Value t40389 = c2_22179->v; invoke(t40389, NM(204), SITE(25647), nullptr, uint32_t(0)); });
}
}
double flash4_23766 = (Jpow(Jmax(0.0, std::sin(num(a2_23764))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23764)))), 24.0));
(void)({ Value t40392 = c2_22179->v; ({ const Value t40391 = ({ const Value t40390[] = {G.LAMP4_2657, Value((A4_23765 * (0.45 + (0.55 * flash4_23766))))}; call(G.css2_2578, undefined, t40390, uint32_t(2)); }); set(t40392, NM(27), t40391, SITE(25648)); t40391; }); });
(void)({ const Value t40393 = c2_22179->v; invoke(t40393, NM(119), SITE(25649), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22179->v; ({ const Value t40395[] = {tw_23759, Value((ty_23760 - ((T7_23758 + 1.8) * m3_23659))), Value((1.4 + (2.4 * flash4_23766))), Value(0.0), Value(G.TAU35_2641)}; invoke(t40394, NM(275), SITE(25650), t40395, uint32_t(5)); }); });
(void)({ const Value t40396 = c2_22179->v; invoke(t40396, NM(204), SITE(25651), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23772 = ((less(f2434(Value(1.0), undefined, i_23658), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23773 = ({ Value t40398 = ({ Value t40397 = get(i_23658, NM(103), SITE(25652)); add(t40397, Value(((Jmod(num(time_22194->v), 3600.0) * u_23772) * 0.5))); }); f2590(t40398, get(i_23658, NM(522), SITE(25653)), carX_22210, s2_22202, f3_22200, dz_22192); }); double W9_23774 = Jmax((210.0 * m3_23659), 13.0); double y02_23775 = f2591(Value(0.0), get(i_23658, NM(522), SITE(25654)), yh_22212, H0_22209, f3_22200, dz_22192); double d_23776 = Jsign(u_23772); double q2_23777 = (W9_23774 / 210.0);
if (less(Value(y02_23775), bot_22213->v, 1)) {
break;
}
(void)(X_23660->v = x12_23773);
(void)({ const Value t40399 = c2_22179->v; invoke(t40399, NM(119), SITE(25655), nullptr, uint32_t(0)); });
(void)({ const Value t40400 = c2_22179->v; ({ const Value t40401[] = {Value((num(X_23660->v) - ((d_23776 * W9_23774) / 2.0))), Value(y02_23775)}; invoke(t40400, NM(326), SITE(25656), t40401, uint32_t(2)); }); });
(void)({ const Value t40402 = c2_22179->v; ({ const Value t40403[] = {Value((num(X_23660->v) - ((d_23776 * W9_23774) * 0.53))), Value((y02_23775 - (14.0 * q2_23777)))}; invoke(t40402, NM(276), SITE(25657), t40403, uint32_t(2)); }); });
(void)({ const Value t40404 = c2_22179->v; ({ const Value t40405[] = {add(X_23660->v, Value(((d_23776 * W9_23774) * 0.56))), Value((y02_23775 - (16.0 * q2_23777)))}; invoke(t40404, NM(276), SITE(25658), t40405, uint32_t(2)); }); });
(void)({ const Value t40406 = c2_22179->v; ({ const Value t40407[] = {add(X_23660->v, Value(((d_23776 * W9_23774) / 2.0))), Value(y02_23775)}; invoke(t40406, NM(276), SITE(25659), t40407, uint32_t(2)); }); });
(void)({ const Value t40408 = c2_22179->v; invoke(t40408, NM(277), SITE(25660), nullptr, uint32_t(0)); });
(void)f2439(c2_22179);
(void)({ Value t40410 = c2_22179->v; ({ const Value t40409 = f2435(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40410, NM(27), t40409, SITE(25661)); t40409; }); });
(void)({ const Value t40411 = c2_22179->v; invoke(t40411, NM(119), SITE(25662), nullptr, uint32_t(0)); });
(void)({ const Value t40412 = c2_22179->v; ({ const Value t40413[] = {Value(({ double t40414 = (num(X_23660->v) - ((d_23776 * W9_23774) * 0.47)); Jmin(t40414, (num(X_23660->v) - ((d_23776 * W9_23774) * 0.36))); })), Value((y02_23775 - (38.0 * q2_23777))), Value((W9_23774 * 0.11)), Value((24.0 * q2_23777))}; invoke(t40412, NM(120), SITE(25663), t40413, uint32_t(4)); }); });
if (less(f2434(Value(2.0), undefined, i_23658), Value(0.6), 0)) {
{ double e_23778 = 0.0;
for (; (e_23778 < 6.0); (e_23778 = (e_23778 + 1.0))) {
(void)({ const Value t40416 = c2_22179->v; ({ const Value t40417[] = {Value((num(({ Value t40418 = X_23660->v; add(t40418, Value(((d_23776 * W9_23774) * ((-0.3) + (e_23778 * 0.125))))); })) - (W9_23774 * 0.05))), Value((y02_23775 - ((22.0 + (9.0 * num(f2434(Value(3.0), Value(e_23778), i_23658)))) * q2_23777))), Value((W9_23774 * 0.1)), Value(((8.0 + (9.0 * num(f2434(Value(3.0), Value(e_23778), i_23658)))) * q2_23777))}; invoke(t40416, NM(120), SITE(25664), t40417, uint32_t(4)); }); });
} }
}
(void)f2439(c2_22179);
(void)({ Value t40420 = c2_22179->v; ({ const Value t40419 = f2437(Value(0.9), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40420, NM(27), t40419, SITE(25665)); t40419; }); });
(void)({ const Value t40421 = c2_22179->v; ({ const Value t40422[] = {Value((num(X_23660->v) - ((d_23776 * W9_23774) * 0.43))), Value((y02_23775 - (33.0 * q2_23777))), Value(1.4), Value(1.2)}; invoke(t40421, NM(46), SITE(25666), t40422, uint32_t(4)); }); });
(void)({ Value t40425 = c2_22179->v; ({ const Value t40424 = ({ const Value t40423[] = {G.WHITE10_2655, Value((num(get(L5_22237->v, NM(549), SITE(25667))) * 0.8))}; call(G.css2_2578, undefined, t40423, uint32_t(2)); }); set(t40425, NM(27), t40424, SITE(25668)); t40424; }); });
(void)({ const Value t40426 = c2_22179->v; ({ const Value t40427[] = {add(X_23660->v, Value(((d_23776 * W9_23774) * 0.46))), Value((y02_23775 - (30.0 * q2_23777))), Value(1.2), Value(1.2)}; invoke(t40426, NM(46), SITE(25669), t40427, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23661->v = Value(f2591(Value(3.0), get(i_23658, NM(522), SITE(25670)), yh_22212, H0_22209, f3_22200, dz_22192)));
(void)({ const double t40428 = Jmax(1.0, (1.5 * m3_23659)); set(c2_22179->v, NM(290), Value(t40428), SITE(25671)); t40428; });
(void)({ Value t40430 = c2_22179->v; ({ const Value t40429 = f2435(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40430, NM(289), t40429, SITE(25672)); t40429; }); });
(void)({ const Value t40431 = c2_22179->v; invoke(t40431, NM(119), SITE(25673), nullptr, uint32_t(0)); });
(void)f2438(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
for (Walk t40432(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40432.next();) { Value a2_23779 = t40432.now();
{
double up6_23780 = (less(f2434(Value(1.0), add(a2_23779, Value(200.0)), i_23658), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40433 = c2_22179->v; invoke(t40433, NM(119), SITE(25674), nullptr, uint32_t(0)); });
(void)({ const Value t40434 = c2_22179->v; ({ const Value t40435[] = {({ Value t40436 = X_23660->v; add(t40436, Value(((num(a2_23779) - 9.0) * m3_23659))); }), y_23661->v}; invoke(t40434, NM(326), SITE(25675), t40435, uint32_t(2)); }); });
(void)({ const Value t40437 = c2_22179->v; ({ const Value t40438[] = {({ Value t40439 = X_23660->v; add(t40439, Value(((num(a2_23779) - 7.0) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40437, NM(276), SITE(25676), t40438, uint32_t(2)); }); });
(void)({ const Value t40440 = c2_22179->v; ({ const Value t40441[] = {({ Value t40442 = X_23660->v; add(t40442, Value((num(add(a2_23779, Value(9.0))) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40440, NM(276), SITE(25677), t40441, uint32_t(2)); }); });
(void)({ const Value t40443 = c2_22179->v; ({ const Value t40444[] = {({ Value t40445 = X_23660->v; add(t40445, Value((num(add(a2_23779, Value(11.0))) * m3_23659))); }), y_23661->v}; invoke(t40443, NM(276), SITE(25678), t40444, uint32_t(2)); }); });
(void)({ const Value t40446 = c2_22179->v; ({ const Value t40447[] = {({ Value t40448 = X_23660->v; add(t40448, Value(((num(a2_23779) - 30.0) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40446, NM(326), SITE(25679), t40447, uint32_t(2)); }); });
(void)({ const Value t40449 = c2_22179->v; ({ const Value t40450[] = {({ Value t40451 = X_23660->v; add(t40451, Value((num(add(a2_23779, Value(9.0))) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40449, NM(276), SITE(25680), t40450, uint32_t(2)); }); });
(void)({ const Value t40452 = c2_22179->v; ({ const Value t40453[] = {({ Value t40454 = X_23660->v; add(t40454, Value((num(add(a2_23779, Value((truthy(up6_23780) ? 26.0 : 58.0)))) * m3_23659))); }), Value((num(y_23661->v) - ((truthy(up6_23780) ? 88.0 : 42.0) * m3_23659)))}; invoke(t40452, NM(276), SITE(25681), t40453, uint32_t(2)); }); });
(void)({ const Value t40455 = c2_22179->v; ({ const Value t40456[] = {({ Value t40457 = X_23660->v; add(t40457, Value((num(add(a2_23779, Value(1.0))) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40455, NM(326), SITE(25682), t40456, uint32_t(2)); }); });
(void)({ const Value t40458 = c2_22179->v; ({ const Value t40459[] = {({ Value t40460 = X_23660->v; add(t40460, Value((num(add(a2_23779, Value(3.0))) * m3_23659))); }), Value((num(y_23661->v) - (62.0 * m3_23659)))}; invoke(t40458, NM(276), SITE(25683), t40459, uint32_t(2)); }); });
(void)({ const Value t40461 = c2_22179->v; ({ const Value t40462[] = {({ Value t40463 = X_23660->v; add(t40463, Value((num(add(a2_23779, Value((truthy(up6_23780) ? 20.0 : 40.0)))) * m3_23659))); }), Value((num(y_23661->v) - ((truthy(up6_23780) ? 72.0 : 42.0) * m3_23659)))}; invoke(t40461, NM(276), SITE(25684), t40462, uint32_t(2)); }); });
(void)({ const Value t40464 = c2_22179->v; invoke(t40464, NM(291), SITE(25685), nullptr, uint32_t(0)); });
(void)f2440(add(a2_23779, Value(3.0)), Value(63.0), Value(0.8), L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
}
}
(void)({ Value t40466 = c2_22179->v; ({ const Value t40465 = f2437(Value(0.85), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40466, NM(27), t40465, SITE(25686)); t40465; }); });
{ double e_23781 = 0.0;
for (; (e_23781 < 16.0); (e_23781 = (e_23781 + 1.0))) {
(void)({ const Value t40468 = c2_22179->v; ({ const Value t40469[] = {({ Value t40470 = X_23660->v; add(t40470, Value((((-150.0) + (e_23781 * 20.0)) * m3_23659))); }), Value(({ Value t40471 = y_23661->v; (num(t40471) - ((4.0 + (9.0 * num(f2434(Value(5.0), Value(e_23781), i_23658)))) * m3_23659)); })), Value(1.3), Value(1.2)}; invoke(t40468, NM(46), SITE(25687), t40469, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23782 = listed({Value((num(X_23660->v) - (130.0 * m3_23659))), Value((num(y_23661->v) - (20.0 * m3_23659)))}); double gy_23783 = ({ Value t40474 = ({ const Value t40472 = land3_22197->v; ({ const Value t40473[] = {add(get(i_23658, NM(103), SITE(25688)), Value(190.0)), get(i_23658, NM(522), SITE(25689))}; invoke(t40472, NM(81), SITE(25690), t40473, uint32_t(2)); }); }); f2591(t40474, get(i_23658, NM(522), SITE(25691)), yh_22212, H0_22209, f3_22200, dz_22192); }); Value M1_23784 = listed({add(X_23660->v, Value((190.0 * m3_23659))), Value(Jmin((gy_23783 - (46.0 * m3_23659)), (num(y_23661->v) - (60.0 * m3_23659))))}); Value M22_23785 = listed({add(X_23660->v, Value((520.0 * m3_23659))), Value((num(element(M1_23784, 1.0)) - (250.0 * m3_23659)))}); Value ga0_23787 = get(c2_22179->v, NM(30), SITE(25692));
(void)({ const Value t40475 = c2_22179->v; invoke(t40475, NM(119), SITE(25693), nullptr, uint32_t(0)); });
for (Walk t40476(listed({Value((-3.4)), Value(3.4)})); t40476.next();) { Value e_23794 = t40476.now();
{
(void)({ const Value t40477 = c2_22179->v; ({ const Value t40478[] = {({ Value t40479 = element(M1_23784, 0.0); add(t40479, Value((num(e_23794) * m3_23659))); }), Value((gy_23783 + (2.0 * m3_23659)))}; invoke(t40477, NM(326), SITE(25694), t40478, uint32_t(2)); }); });
(void)({ const Value t40480 = c2_22179->v; ({ const Value t40481[] = {add(element(M1_23784, 0.0), Value(((Jsign(num(e_23794)) * 0.9) * m3_23659))), Value((num(element(M1_23784, 1.0)) - (2.0 * m3_23659)))}; invoke(t40480, NM(276), SITE(25695), t40481, uint32_t(2)); }); });
}
}
{ double e_23795 = 0.0;
for (; (e_23795 < 5.0); (e_23795 = (e_23795 + 1.0))) {
{
double k0_23798 = (e_23795 / 5.0); double k1_23799 = ((e_23795 + 1.0) / 5.0);
(void)({ const Value t40483 = c2_22179->v; ({ const Value t40484[] = {Value(({ Value t40485 = element(M1_23784, 0.0); (num(t40485) - f2444(k0_23798, m3_23659)); })), Value(f2445(k0_23798, gy_23783, M1_23784))}; invoke(t40483, NM(326), SITE(25696), t40484, uint32_t(2)); }); });
(void)({ const Value t40486 = c2_22179->v; ({ const Value t40487[] = {({ Value t40488 = element(M1_23784, 0.0); add(t40488, Value(f2444(k1_23799, m3_23659))); }), Value(f2445(k1_23799, gy_23783, M1_23784))}; invoke(t40486, NM(276), SITE(25697), t40487, uint32_t(2)); }); });
(void)({ const Value t40489 = c2_22179->v; ({ const Value t40490[] = {({ Value t40491 = element(M1_23784, 0.0); add(t40491, Value(f2444(k0_23798, m3_23659))); }), Value(f2445(k0_23798, gy_23783, M1_23784))}; invoke(t40489, NM(326), SITE(25698), t40490, uint32_t(2)); }); });
(void)({ const Value t40492 = c2_22179->v; ({ const Value t40493[] = {Value(({ Value t40494 = element(M1_23784, 0.0); (num(t40494) - f2444(k1_23799, m3_23659)); })), Value(f2445(k1_23799, gy_23783, M1_23784))}; invoke(t40492, NM(276), SITE(25699), t40493, uint32_t(2)); }); });
}
} }
(void)({ const Value t40495 = c2_22179->v; ({ const Value t40496[] = {Value((num(element(M1_23784, 0.0)) - (4.0 * m3_23659))), element(M1_23784, 1.0)}; invoke(t40495, NM(326), SITE(25700), t40496, uint32_t(2)); }); });
(void)({ const Value t40497 = c2_22179->v; ({ const Value t40498[] = {add(element(M1_23784, 0.0), Value((4.0 * m3_23659))), element(M1_23784, 1.0)}; invoke(t40497, NM(276), SITE(25701), t40498, uint32_t(2)); }); });
(void)({ const Value t40499 = c2_22179->v; invoke(t40499, NM(291), SITE(25702), nullptr, uint32_t(0)); });
(void)({ const Value t40500 = c2_22179->v; invoke(t40500, NM(119), SITE(25703), nullptr, uint32_t(0)); });
{ double e_23802 = 0.0;
for (; (e_23802 <= 10.0); (e_23802 = (e_23802 + 1.0))) {
(void)({ const Value t40502 = c2_22179->v; ({ Arr* t40503 = array(1); spread(t40503, f2443(M0_23782, M1_23784, 12.0, (e_23802 / 10.0), m3_23659)); const Value t40503r = invoke(t40502, NM(276), SITE(25704), t40503->a, uint32_t(t40503->n)); keep(t40503); t40503r; }); });
} }
(void)({ const Value t40504 = c2_22179->v; invoke(t40504, NM(291), SITE(25705), nullptr, uint32_t(0)); });
{ double e_23803 = 0.0;
for (; (e_23803 < 12.0); (e_23803 = (e_23803 + 1.0))) {
{
(void)({ Value t40507 = c2_22179->v; ({ const double t40506 = (num(ga0_23787) * (1.0 - ((e_23803 + 0.5) / 12.0))); set(t40507, NM(30), Value(t40506), SITE(25706)); t40506; }); });
(void)({ const Value t40508 = c2_22179->v; invoke(t40508, NM(119), SITE(25707), nullptr, uint32_t(0)); });
(void)({ const Value t40509 = c2_22179->v; ({ Arr* t40510 = array(1); spread(t40510, f2443(M1_23784, M22_23785, 20.0, (e_23803 / 12.0), m3_23659)); const Value t40510r = invoke(t40509, NM(326), SITE(25708), t40510->a, uint32_t(t40510->n)); keep(t40510); t40510r; }); });
(void)({ const Value t40511 = c2_22179->v; ({ Arr* t40512 = array(1); spread(t40512, f2443(M1_23784, M22_23785, 20.0, ((e_23803 + 1.0) / 12.0), m3_23659)); const Value t40512r = invoke(t40511, NM(276), SITE(25709), t40512->a, uint32_t(t40512->n)); keep(t40512); t40512r; }); });
(void)({ const Value t40513 = c2_22179->v; invoke(t40513, NM(291), SITE(25710), nullptr, uint32_t(0)); });
}
} }
for (Walk t40514(listed({Value(0.0), Value(0.5)})); t40514.next();) { Value p_23804 = t40514.now();
{
double u_23805 = std::fabs(((Jmod(num(add(Value((num(time_22194->v) / 240.0)), p_23804)), 1.0) * 2.0) - 1.0)); const Value t40515 = listOf(((u_23805 < 0.5) ? f2443(M0_23782, M1_23784, 12.0, (u_23805 * 2.0), m3_23659) : f2443(M1_23784, M22_23785, 20.0, ((u_23805 * 2.0) - 1.0), m3_23659))); Value gx_23806 = element(t40515, 0.0); Value g1_23807 = element(t40515, 1.0);
(void)({ Value t40518 = c2_22179->v; ({ const double t40517 = (num(ga0_23787) * (1.0 - num(({ const Value t40516[] = {Value(u_23805), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40516, uint32_t(3)); })))); set(t40518, NM(30), Value(t40517), SITE(25711)); t40517; }); });
if (less(get(c2_22179->v, NM(30), SITE(25712)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40519 = col_23666; set(c2_22179->v, NM(27), t40519, SITE(25713)); t40519; });
(void)({ const Value t40520 = c2_22179->v; invoke(t40520, NM(119), SITE(25714), nullptr, uint32_t(0)); });
(void)({ const Value t40521 = c2_22179->v; ({ const Value t40522[] = {gx_23806, g1_23807}; invoke(t40521, NM(326), SITE(25715), t40522, uint32_t(2)); }); });
(void)({ const Value t40523 = c2_22179->v; ({ const Value t40524[] = {gx_23806, add(g1_23807, Value(4.0))}; invoke(t40523, NM(276), SITE(25716), t40524, uint32_t(2)); }); });
(void)({ const Value t40525 = c2_22179->v; ({ const Value t40526[] = {Value((num(gx_23806) - 3.0)), add(g1_23807, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40525, NM(120), SITE(25717), t40526, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)({ Value t40528 = c2_22179->v; ({ const Value t40527 = f2437(Value(0.9), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40528, NM(27), t40527, SITE(25718)); t40527; }); });
(void)({ const Value t40529 = c2_22179->v; ({ const Value t40530[] = {Value((num(gx_23806) - 2.0)), add(g1_23807, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40529, NM(46), SITE(25719), t40530, uint32_t(4)); }); });
}
}
(void)({ const Value t40531 = ga0_23787; set(c2_22179->v, NM(30), t40531, SITE(25720)); t40531; });
{
double yb_23808 = (({ double t40535 = ({ Value t40534 = ({ const Value t40532 = land3_22197->v; ({ const Value t40533[] = {Value((num(get(i_23658, NM(103), SITE(25721))) - 131.0)), get(i_23658, NM(522), SITE(25722))}; invoke(t40532, NM(81), SITE(25723), t40533, uint32_t(2)); }); }); f2591(t40534, get(i_23658, NM(522), SITE(25724)), yh_22212, H0_22209, f3_22200, dz_22192); }); (t40535 - num(y_23661->v)); }) + 2.0);
(void)({ const Value t40536 = c2_22179->v; invoke(t40536, NM(119), SITE(25725), nullptr, uint32_t(0)); });
(void)({ Value t40538 = c2_22179->v; ({ const Value t40537 = f2435(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40538, NM(27), t40537, SITE(25726)); t40537; }); });
(void)f2438(Value((-142.0)), Value(((-yb_23808) / m3_23659)), Value(24.0), Value((17.0 + (yb_23808 / m3_23659))), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
(void)({ const Value t40539 = c2_22179->v; invoke(t40539, NM(119), SITE(25727), nullptr, uint32_t(0)); });
(void)({ const Value t40540 = c2_22179->v; ({ const Value t40541[] = {Value((num(X_23660->v) - (145.0 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659)))}; invoke(t40540, NM(326), SITE(25728), t40541, uint32_t(2)); }); });
(void)({ const Value t40542 = c2_22179->v; ({ const Value t40543[] = {Value((num(X_23660->v) - (139.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40542, NM(276), SITE(25729), t40543, uint32_t(2)); }); });
(void)({ const Value t40544 = c2_22179->v; ({ const Value t40545[] = {Value((num(X_23660->v) - (115.0 * m3_23659))), Value((num(y_23661->v) - (21.0 * m3_23659)))}; invoke(t40544, NM(276), SITE(25730), t40545, uint32_t(2)); }); });
(void)({ const Value t40546 = c2_22179->v; ({ const Value t40547[] = {Value((num(X_23660->v) - (115.0 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659)))}; invoke(t40546, NM(276), SITE(25731), t40547, uint32_t(2)); }); });
(void)({ Value t40549 = c2_22179->v; ({ const Value t40548 = f2435(get(G.MAT_2660, NM(1558), SITE(25732)), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40549, NM(27), t40548, SITE(25733)); t40548; }); });
(void)f2439(c2_22179);
(void)({ Value t40551 = c2_22179->v; ({ const Value t40550 = f2437(Value(0.8), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40551, NM(27), t40550, SITE(25734)); t40550; }); });
{ double e_23809 = 0.0;
for (; (e_23809 < 4.0); (e_23809 = (e_23809 + 1.0))) {
(void)({ const Value t40553 = c2_22179->v; ({ const Value t40554[] = {Value(({ Value t40555 = X_23660->v; (num(t40555) - ((138.0 - (e_23809 * 5.0)) * m3_23659)); })), Value((num(y_23661->v) - (8.0 * m3_23659))), Value((2.6 * m3_23659)), Value((2.4 * m3_23659))}; invoke(t40553, NM(46), SITE(25735), t40554, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23810 = (260.0 + (420.0 * num(f2434(Value(1.0), undefined, i_23658)))); double T7_23811 = ({ double t40556 = (150.0 + (130.0 * num(f2434(Value(2.0), undefined, i_23658)))); (t40556 * (less(f2434(Value(3.0), undefined, i_23658), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23812 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40557 = c2_22179->v; invoke(t40557, NM(119), SITE(25736), nullptr, uint32_t(0)); });
(void)({ const Value t40558 = l_23812; ({ const Value t40559[] = {Value(function(w2446, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(W9_23810), Value(m3_23659), Value(reinterpret_cast<uint64_t>(y_23661), 0), Value(T7_23811)}, 2))}; invoke(t40558, NM(21), SITE(25737), t40559, uint32_t(1)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40560 = c2_22179->v; invoke(t40560, NM(35), SITE(25738), nullptr, uint32_t(0)); });
(void)({ const double t40561 = 0.4; set(c2_22179->v, NM(30), Value(t40561), SITE(25739)); t40561; });
(void)({ const Value t40562 = c2_22179->v; invoke(t40562, NM(119), SITE(25740), nullptr, uint32_t(0)); });
(void)({ const Value t40563 = c2_22179->v; ({ const Value t40564[] = {Value((num(X_23660->v) - (((0.8 * W9_23810) * 0.5) * m3_23659))), Value((num(y_23661->v) - ((0.8 * T7_23811) * m3_23659)))}; invoke(t40563, NM(326), SITE(25741), t40564, uint32_t(2)); }); });
(void)({ const Value t40565 = c2_22179->v; ({ const Value t40566[] = {add(X_23660->v, Value((((0.66 * W9_23810) * 0.5) * m3_23659))), Value((num(y_23661->v) - ((0.79 * T7_23811) * m3_23659)))}; invoke(t40565, NM(276), SITE(25742), t40566, uint32_t(2)); }); });
{ double e_23816 = 0.0;
for (; (e_23816 < 7.0); (e_23816 = (e_23816 + 1.0))) {
{
double a2_23817 = ((-0.7) + (1.3 * num(f2434(Value(5.0), Value(e_23816), i_23658))));
(void)({ const Value t40568 = c2_22179->v; ({ const Value t40569[] = {add(X_23660->v, Value((((a2_23817 * W9_23810) * 0.5) * m3_23659))), Value((num(y_23661->v) - ((0.78 * T7_23811) * m3_23659)))}; invoke(t40568, NM(326), SITE(25743), t40569, uint32_t(2)); }); });
(void)({ const Value t40570 = c2_22179->v; ({ const Value t40571[] = {add(X_23660->v, Value((((a2_23817 * W9_23810) * 0.5) * m3_23659))), Value(({ Value t40572 = y_23661->v; (num(t40572) - (((0.45 + (0.15 * num(f2434(Value(6.0), Value(e_23816), i_23658)))) * T7_23811) * m3_23659)); }))}; invoke(t40570, NM(276), SITE(25744), t40571, uint32_t(2)); }); });
}
} }
(void)({ const Value t40573 = c2_22179->v; invoke(t40573, NM(291), SITE(25745), nullptr, uint32_t(0)); });
(void)({ const Value t40574 = c2_22179->v; invoke(t40574, NM(40), SITE(25746), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23818 = 0.0;
for (; (j_23818 < 4.0); (j_23818 = (j_23818 + 1.0))) {
{
double a2_23819 = ((j_23818 - 1.5) * 70.0); double R6_23820 = (12.5 * m3_23659);
(void)({ const Value t40576 = c2_22179->v; invoke(t40576, NM(119), SITE(25747), nullptr, uint32_t(0)); });
(void)({ const Value t40577 = c2_22179->v; ({ const Value t40578[] = {add(X_23660->v, Value(((a2_23819 - 5.0) * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40577, NM(326), SITE(25748), t40578, uint32_t(2)); }); });
(void)({ const Value t40579 = c2_22179->v; ({ const Value t40580[] = {add(X_23660->v, Value((a2_23819 * m3_23659))), Value((num(y_23661->v) - (13.0 * m3_23659)))}; invoke(t40579, NM(276), SITE(25749), t40580, uint32_t(2)); }); });
(void)({ const Value t40581 = c2_22179->v; ({ const Value t40582[] = {add(X_23660->v, Value(((a2_23819 + 5.0) * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40581, NM(276), SITE(25750), t40582, uint32_t(2)); }); });
(void)({ const Value t40583 = c2_22179->v; invoke(t40583, NM(291), SITE(25751), nullptr, uint32_t(0)); });
(void)({ const Value t40584 = c2_22179->v; invoke(t40584, NM(119), SITE(25752), nullptr, uint32_t(0)); });
(void)({ const Value t40585 = c2_22179->v; ({ const Value t40586[] = {add(X_23660->v, Value((a2_23819 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659))), Value(R6_23820), Value((R6_23820 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40585, NM(324), SITE(25753), t40586, uint32_t(7)); }); });
(void)({ const Value t40587 = c2_22179->v; invoke(t40587, NM(277), SITE(25754), nullptr, uint32_t(0)); });
(void)f2439(c2_22179);
(void)({ const Value t40588 = c2_22179->v; invoke(t40588, NM(119), SITE(25755), nullptr, uint32_t(0)); });
(void)({ const Value t40589 = c2_22179->v; ({ const Value t40590[] = {add(X_23660->v, Value((a2_23819 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659)))}; invoke(t40589, NM(326), SITE(25756), t40590, uint32_t(2)); }); });
(void)({ const Value t40591 = c2_22179->v; ({ const Value t40592[] = {add(X_23660->v, Value(((a2_23819 - 7.0) * m3_23659))), Value((num(y_23661->v) - (25.0 * m3_23659)))}; invoke(t40591, NM(276), SITE(25757), t40592, uint32_t(2)); }); });
(void)({ const Value t40593 = c2_22179->v; invoke(t40593, NM(291), SITE(25758), nullptr, uint32_t(0)); });
}
} }
(void)f2440(Value((-105.0)), Value(30.0), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40595; t40595 = ({ const Value t40596 = get(get(world_22181, NM(104), SITE(25759)), NM(1485), SITE(25760)); if (t40596.none()) goto L40594; const Value t40597 = element(t40596, get(i_23658, NM(603), SITE(25761))); if (t40597.none()) goto L40594; ({ const Value t40598[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), i_23658, made(SHAPE(472), {X_23660->v, y_23661->v, Value(m3_23659), r4_23662, Value(haze2_23663), mat5_23664, line11_23668, soil_23667, lit8_23669, done2_23672, red_23674, box__23671, Value(blink2_23673)})}; call(t40597, t40596, t40598, uint32_t(3)); }); }); L40594: t40595; });
}
} }
return undefined;
}
// function 84566
Value w2436(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23658 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23679 = c[0]; 
return ({ const Value t40605[] = {({ const Value t40606[] = {({ Value t40609 = get(i_23658, NM(522), SITE(25767)); f2611(t40609, ({ const Value t40607 = L5_22237->v; ({ const Value t40608[] = {q2_23679}; invoke(t40607, NM(624), SITE(25768), t40608, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), get(L5_22237->v, NM(104), SITE(25769)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25770))))))}; call(G.mixc3_2579, undefined, t40606, uint32_t(3)); })}; call(G.css2_2578, undefined, t40605, uint32_t(1)); });
}
// lives 85112
Value f2454(Value q2_23861, Box* note2_22285, Box* rests_22183, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* land3_22197, Box* line10_22276, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* here3_22207, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* white2_22231, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Value st6_22182, Box* carX_22210, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { 
Value l_23862 = (note2_22285->v = Value(array()));
{ Finally fin_40811([&] {
(void)(note2_22285->v = null);
});
{
(void)f2455(q2_23861, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
return l_23862;
}
Value w2454(const Call& c) { (void)c; Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22181 = c.fn->held_()[6]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22265 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22182 = c.fn->held_()[30]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22180 = c.fn->held_()[40]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22195 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2454(c[0], note2_22285, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184)); }
// function 85746
Value w2497(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24135 = c.fn->held_()[2]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24134 = c.fn->held_()[11]; const double m3_24138 = num(c.fn->held_()[12]);  Value X_24146 = c[0]; Value i_24147 = c[1]; 
const Value t41606 = listOf(f2495(X_24146, PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24148 = element(t41606, 0.0); Value y_24149 = element(t41606, 1.0);
(void)({ const Value t41607 = c2_22179->v; const Value t41608 = element(t41607, (truthy(i_24147) ? TX(257) : TX(258))); ({ const Value t41609[] = {x_24148, Value((num(y_24149) - f2496(X_24146, g_24134, m3_24138)))}; call(t41608, t41607, t41609, uint32_t(2)); }); });
return undefined;
}
// shines 86398
Value f2555(Value q2_24538, Value T_2_24523, Box* L5_22237, Value z_24505, Box* airy2_22278, Value st6_22182, Box* here3_22207, double kin6_24509, Box* tone3_22280, Value o_24504, double lit__24510, Box* ground9_22273) { Globals& G = *now_; 
Value b_24539 = f2551(q2_24538, L5_22237, z_24505, airy2_22278, st6_22182, here3_22207); Value l_24540 = listed({made(SHAPE(487), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42650[] = {({ const Value t42651[] = {b_24539, f2551(f2550(TX(309), kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207), L5_22237, z_24505, airy2_22278, st6_22182, here3_22207), Value(0.55)}; call(G.mixc3_2579, undefined, t42651, uint32_t(3)); })}; call(G.css2_2578, undefined, t42650, uint32_t(1)); })})});
if (truthy(T_2_24523)) {
(void)({ const Value t42652 = l_24540; ({ const Value t42653[] = {made(SHAPE(488), {get(T_2_24523, NM(7), SITE(27018)), get(T_2_24523, NM(8), SITE(27019)), get(T_2_24523, NM(152), SITE(27020)), ({ const Value t42654[] = {({ const Value t42655[] = {b_24539, ({ const Value t42656[] = {get(T_2_24523, NM(186), SITE(27021))}; call(G.hex5_2577, undefined, t42656, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2579, undefined, t42655, uint32_t(3)); })}; call(G.css2_2578, undefined, t42654, uint32_t(1)); })})}; invoke(t42652, NM(2), SITE(27022), t42653, uint32_t(1)); }); });
}
return l_24540;
}
// tone 86460
Value w2706(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22461 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22462 = num(c.fn->held_()[3]); const Value tones_22460 = c.fn->held_()[4]; Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22182 = c.fn->held_()[7]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25270 = c[0]; 
return ({ const Value t43751 = tones_22460; const Value t43752 = q2_25270; Value t43750 = element(t43751, t43752); if (!truthy(t43750)) { t43750 = ({ const Value t43753[] = {f2638(({ const Value t43754[] = {({ const Value t43755[] = {({ const Value t43756[] = {Value(kin5_22461), f2611(Value(0.0), ({ const Value t43757 = L5_22237->v; ({ const Value t43758[] = {({ const Value t43759[] = {q2_25270}; call(G.hex5_2577, undefined, t43759, uint32_t(1)); })}; invoke(t43757, NM(193), SITE(27625), t43758, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), ({ const Value t43760[] = {q2_25270}; call(G.hex5_2577, undefined, t43760, uint32_t(1)); })}; call(G.den_351, undefined, t43756, uint32_t(3)); }), G.BLACK8_2658, Value(0.06)}; call(G.mixc3_2579, undefined, t43755, uint32_t(3)); }), ({ const Value t43761[] = {q2_25270}; call(G.hex5_2577, undefined, t43761, uint32_t(1)); }), Value(((0.34 * num(get(L5_22237->v, NM(65), SITE(27626)))) * (1.0 - kin5_22461)))}; call(G.mixc3_2579, undefined, t43754, uint32_t(3)); }), q2_25270, myLamp_22462)}; call(G.hexOf2_2640, undefined, t43753, uint32_t(1)); }); put(t43751, t43752, t43750); } t43750; });
}
// function 86461
Value w2708(const Call& c) { (void)c;   Box* mine7_22463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25273 = c[0]; 
return ({ const Value t43764 = mine7_22463->v; ({ const Value t43765[] = {q2_25273}; invoke(t43764, NM(372), SITE(27628), t43765, uint32_t(1)); }); });
}
// r4 92677
Value f2927(Value n3_26667, Value sd_26655, Box* i_26661) { Globals& G = *now_; 
return ({ const Value t46722[] = {sd_26655, add(Value(1895.0), n3_26667), i_26661->v}; call(G.hash_268, undefined, t46722, uint32_t(3)); });
}
Value w2927(const Call& c) { (void)c; const Value sd_26655 = c.fn->held_()[0]; Box* i_26661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2927(c[0], sd_26655, i_26661)); }
// edge8 93295
Value f2932(Value h4_26722, Value edges2_26704, double a3_26694, double b_26695, double st6_26687, Value K2_26668, Value D11_26689, double sh4_26690, Value z_26670, double m3_26685, Value sd_26684, Value i0_26671, Value dx_26674) { 
if (truthy(element(edges2_26704, h4_26722))) {
return element(edges2_26704, h4_26722);
}
Value l_26723 = ({ const Value t46975 = Value(array()); put(edges2_26704, h4_26722, t46975); t46975; });
{ double i_26724 = a3_26694;
for (; (i_26724 <= (b_26695 + st6_26687)); (void)(i_26724 = (i_26724 + st6_26687))) {
(void)({ const Value t46977 = l_26723; ({ const Value t46978[] = {f2930(Value(Jmin(i_26724, b_26695)), h4_26722, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674)}; invoke(t46977, NM(2), SITE(29678), t46978, uint32_t(1)); }); });
} }
return l_26723;
}
// on14 97356
double f2976(double X_27084, Value K2_27065) { 
return (equal(get(({ const Value t47644 = get(K2_27065, NM(515), SITE(30122)); ({ const Value t47645[] = {Value(X_27084)}; invoke(t47644, NM(455), SITE(30123), t47645, uint32_t(1)); }); }), NM(199), SITE(30124)), TX(52)) ? 1.0 : 0.0);
}
// function 103887
Value w3193(const Call& c) { (void)c;   const Value css12_28795 = c.fn->held_()[0]; const Value mixc18_28796 = c.fn->held_()[1]; const Value tone3_28797 = c.fn->held_()[2]; const Value z_28786 = c.fn->held_()[3]; const Value L5_28794 = c.fn->held_()[4];  Value q2_28803 = c[0]; 
return ({ const Value t51260[] = {({ const Value t51261[] = {({ const Value t51262[] = {z_28786, ({ const Value t51263 = L5_28794; ({ const Value t51264[] = {q2_28803}; invoke(t51263, NM(193), SITE(32280), t51264, uint32_t(1)); }); })}; call(tone3_28797, undefined, t51262, uint32_t(2)); }), get(L5_28794, NM(104), SITE(32281)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28794, NM(502), SITE(32282)))))))}; call(mixc18_28796, undefined, t51261, uint32_t(3)); })}; call(css12_28795, undefined, t51260, uint32_t(1)); });
}
// function 103942
Value w3197(const Call& c) { (void)c;      
return null;
}
// pools 109971
Value f3299(Value K2_29792, Value n3_29793, Value z_29794, Value i0_29795, Value N8_29796, Value dx_29797) { Globals& G = *now_; 
const Value t53370 = K2_29792; needObject(t53370); Value c2_29798 = get(t53370, NM(186), SITE(33410)); Value css12_29799 = get(t53370, NM(479), SITE(33411)); Value mixc18_29800 = get(t53370, NM(480), SITE(33412)); Value L5_29801 = get(t53370, NM(207), SITE(33413)); Value world_29802 = get(t53370, NM(515), SITE(33414)); Value PX_29803 = get(t53370, NM(523), SITE(33415)); Value PY_29804 = get(t53370, NM(524), SITE(33416)); Value land3_29805 = get(t53370, NM(104), SITE(33417)); Value f3_29806 = get(t53370, NM(116), SITE(33418)); Value dz_29807 = get(t53370, NM(517), SITE(33419)); Value G23_29808 = element(G.POOLS_3473, z_29794); double m3_29809 = (num(f3_29806) / num(add(z_29794, dz_29807))); double a2_29810 = (std::floor(((num(i0_29795) * num(dx_29797)) / num(G23_29808))) - 1.0); double b_29811 = (std::ceil(((num(add(i0_29795, N8_29796)) * num(dx_29797)) / num(G23_29808))) + 1.0); Value water5_29812 = (truthy(get(L5_29801, NM(544), SITE(33423))) ? ({ const Value t53371[] = {get(L5_29801, NM(506), SITE(33420)), get(L5_29801, NM(13), SITE(33421)), Value(0.3)}; call(mixc18_29800, undefined, t53371, uint32_t(3)); }) : get(L5_29801, NM(506), SITE(33422)));
{ Box* i_29813 = box(Value(a2_29810));
for (bool t53372 = false;; t53372 = true) { if (t53372) { i_29813 = box(i_29813->v); (i_29813->v = Value((num(i_29813->v) + 1.0)));
 } if (!less(i_29813->v, Value(b_29811), 2)) break;
{

if (less(f3300(0.0, world_29802, n3_29793, i_29813), Value(0.5), 1)) {
continue;
}
double X_29815 = (num(({ Value t53373 = i_29813->v; add(t53373, f3300(1.0, world_29802, n3_29793, i_29813)); })) * num(G23_29808));
if ((less(({ const Value t53374[] = {K2_29792, Value(X_29815), TX(2239)}; call(G.share5_3469, undefined, t53374, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53379 = ({ const Value t53375 = land3_29805; ({ const Value t53376[] = {Value(X_29815), z_29794}; invoke(t53375, NM(81), SITE(33424), t53376, uint32_t(2)); }); }); Jmin(num(t53379), num(({ const Value t53377 = land3_29805; ({ const Value t53378[] = {Value(X_29815), Value((num(z_29794) * 0.8))}; invoke(t53377, NM(81), SITE(33425), t53378, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29816 = ({ const Value t53380[] = {({ Value t53383 = get(element(get(land3_29805, NM(871), SITE(33426)), n3_29793), NM(140), SITE(33427)); element(t53383, ({ const Value t53381 = land3_29805; ({ const Value t53382[] = {n3_29793, f3_29806, Value(Jround((X_29815 / num(dx_29797))))}; invoke(t53381, NM(1502), SITE(33428), t53382, uint32_t(3)); }); })); }), z_29794}; call(PY_29804, undefined, t53380, uint32_t(2)); }); double deep4_29817 = ({ Value t53386 = ({ const Value t53384[] = {Value(0.0), Value((num(z_29794) * 0.72))}; call(PY_29804, undefined, t53384, uint32_t(2)); }); (num(t53386) - num(({ const Value t53385[] = {Value(0.0), z_29794}; call(PY_29804, undefined, t53385, uint32_t(2)); }))); }); double w_29818 = ((num(G23_29808) * (0.22 + (0.3 * num(f3300(2.0, world_29802, n3_29793, i_29813))))) * m3_29809); double h4_29819 = Jmin((deep4_29817 * 0.34), (w_29818 * 0.12)); Value x_29820 = ({ const Value t53387[] = {Value(X_29815), z_29794}; call(PX_29803, undefined, t53387, uint32_t(2)); }); Value Y0_29821 = add(y_29816, Value((deep4_29817 * (0.3 + (0.35 * num(f3300(3.0, world_29802, n3_29793, i_29813)))))));
(void)({ const Value t53388 = c2_29798; invoke(t53388, NM(119), SITE(33429), nullptr, uint32_t(0)); });
(void)({ const Value t53389 = c2_29798; ({ const Value t53390[] = {x_29820, Y0_29821, Value(w_29818), Value(h4_29819), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53389, NM(324), SITE(33430), t53390, uint32_t(7)); }); });
(void)({ const Value t53391 = c2_29798; ({ const Value t53392[] = {add(x_29820, Value((w_29818 * (0.5 - num(f3300(4.0, world_29802, n3_29793, i_29813)))))), add(Y0_29821, Value((h4_29819 * 0.5))), Value((w_29818 * 0.62)), Value((h4_29819 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53391, NM(324), SITE(33431), t53392, uint32_t(7)); }); });
(void)({ const Value t53399 = ({ const Value t53393[] = {({ const Value t53394[] = {({ const Value t53395 = K2_29792; ({ const Value t53396[] = {z_29794, ({ const Value t53397 = L5_29801; ({ const Value t53398[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53397, NM(193), SITE(33432), t53398, uint32_t(1)); }); })}; invoke(t53395, NM(372), SITE(33433), t53396, uint32_t(2)); }); }), water5_29812, Value(0.35)}; call(mixc18_29800, undefined, t53394, uint32_t(3)); })}; call(css12_29799, undefined, t53393, uint32_t(1)); }); set(c2_29798, NM(27), t53399, SITE(33434)); t53399; });
(void)({ const Value t53400 = c2_29798; invoke(t53400, NM(204), SITE(33435), nullptr, uint32_t(0)); });
(void)({ const Value t53401 = c2_29798; invoke(t53401, NM(119), SITE(33436), nullptr, uint32_t(0)); });
(void)({ const Value t53402 = c2_29798; ({ const Value t53403[] = {x_29820, add(Y0_29821, Value((h4_29819 * 0.22))), Value((w_29818 * 0.95)), Value((h4_29819 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53402, NM(324), SITE(33437), t53403, uint32_t(7)); }); });
(void)({ const Value t53406 = ({ const Value t53404[] = {({ const Value t53405[] = {water5_29812, get(L5_29801, NM(104), SITE(33438)), Value(0.16)}; call(mixc18_29800, undefined, t53405, uint32_t(3)); })}; call(css12_29799, undefined, t53404, uint32_t(1)); }); set(c2_29798, NM(27), t53406, SITE(33439)); t53406; });
(void)({ const Value t53407 = c2_29798; invoke(t53407, NM(204), SITE(33440), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 115513
Value w3405(const Call& c) { (void)c;   const Value W9_30718 = c.fn->held_()[0]; const Value now5_30719 = c.fn->held_()[1];  Value a2_30769 = c[0]; Value b_30770 = c[1]; 
return Value(({ const double t55788 = ({ double t55786 = f3404(element(b_30770, 2.0), W9_30718, now5_30719); (t55786 - f3404(element(a2_30769, 2.0), W9_30718, now5_30719)); }); truthy(t55788) ? t55788 : ({ Value t55787 = element(a2_30769, 0.0); (num(t55787) - num(element(b_30770, 0.0))); }); }));
}
// lockWord 115635
Value f3415(Value w_30832, Value s2_30833) { Globals& G = *now_; 
Value q2_30834 = ({ const Value t55815[] = {w_30832, s2_30833}; call(G.lockAt_3613, undefined, t55815, uint32_t(2)); });
if (!truthy(q2_30834)) {
return TX(2);
}
Value S44_30835 = ({ const Value t55816[] = {w_30832, q2_30834}; call(G.lockState_3621, undefined, t55816, uint32_t(2)); }); Value i_30836 = ({ const Value t55817[] = {q2_30834, s2_30833}; call(G.roomAt_3617, undefined, t55817, uint32_t(2)); });
if (!truthy(get(q2_30834, NM(271), SITE(34801)))) {
return TX(2292);
}
double h4_30837 = Jround((1013.0 * num(f3392(w_30832, s2_30833, undefined))));
return ((less(i_30836, Value(0.0), 0) || less(i_30836, get(q2_30834, NM(1719), SITE(34804)), 3)) ? TX(2) : ({ Value t55818 = glue({TX(2293), Value(h4_30837), TX(2294)}); add(t55818, (less(element(get(S44_30835, NM(473), SITE(34803)), i_30836), Value(0.02), 1) ? TX(2295) : (less(element(get(S44_30835, NM(473), SITE(34802)), i_30836), Value((-0.02)), 0) ? TX(2296) : TX(2)))); }));
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1])); }
// cells4 117589
Value f3479(Value z_31330, Value G23_31331, Value f__31332, Value K2_31308, Value Q6_31309) { Globals& G = *now_; 
const Value t56913 = listOf(({ const Value t56912[] = {K2_31308, z_31330, G23_31331}; call(G.span3_3705, undefined, t56912, uint32_t(3)); })); Value x02_31333 = element(t56913, 0.0); Value x12_31334 = element(t56913, 1.0);
{ Box* i_31335 = box(Value(std::floor((num(x02_31333) / num(G23_31331)))));
for (bool t56914 = false;; t56914 = true) { if (t56914) { i_31335 = box(i_31335->v); (i_31335->v = Value((num(i_31335->v) + 1.0)));
 } if (!({ Value t56915 = i_31335->v; less(t56915, Value(std::ceil((num(x12_31334) / num(G23_31331)))), 2); })) break;
(void)({ const Value t56916[] = {i_31335->v, Value(function(w3480, "", 1, {Q6_31309, z_31330, Value(reinterpret_cast<uint64_t>(i_31335), 0)}, 2))}; call(f__31332, undefined, t56916, uint32_t(2)); });
} }
return undefined;
}
Value w3479(const Call& c) { (void)c; const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; return Value(f3479(c[0], c[1], c[2], K2_31308, Q6_31309)); }
// basalt 118114
Value f3551(double z_31671, double hi_31672, Value K2_31627, Value Q6_31628) { 
return f3438(K2_31627, Q6_31628, Value(z_31671), made(SHAPE(574), {TX(2337), Value(33.0), Value(1.0), listed({Value((hi_31672 * 0.4)), Value(hi_31672)}), Value(7.0)}));
}
// bridge 118233
Value f3562(Value K2_31755, Value Q6_31756, double z_31757) { Globals& G = *now_; 
if (truthy(get(K2_31755, NM(1728), SITE(36099)))) {
{
(void)({ const Value t57959 = K2_31755; ({ const Value t57960[] = {TX(592), made(SHAPE(561), {Value(z_31757)})}; invoke(t57959, NM(1728), SITE(36100), t57960, uint32_t(2)); }); });
return undefined;
}
}
const Value t57961 = K2_31755; needObject(t57961); Value c2_31758 = get(t57961, NM(186), SITE(36101)); Value f3_31759 = get(t57961, NM(116), SITE(36102)); Value dz_31760 = get(t57961, NM(517), SITE(36103)); Value time_31761 = get(t57961, NM(507), SITE(36104)); double m3_31762 = (num(f3_31759) / num(add(Value(z_31757), dz_31760))); const Value t57963 = listOf(({ const Value t57962[] = {K2_31755, Value(z_31757), Value(90.0)}; call(G.span3_3705, undefined, t57962, uint32_t(3)); })); Value x02_31763 = element(t57963, 0.0); Value x12_31764 = element(t57963, 1.0); double a2_31765 = Jmax(num(x02_31763), num(({ const Value t57964 = Q6_31756; ({ const Value t57965[] = {Value(z_31757)}; invoke(t57964, NM(60), SITE(36105), t57965, uint32_t(1)); }); }))); double b_31766 = Jmin(num(x12_31764), num(({ const Value t57966 = Q6_31756; ({ const Value t57967[] = {Value(z_31757)}; invoke(t57966, NM(129), SITE(36106), t57967, uint32_t(1)); }); })));
if ((b_31766 <= a2_31765)) {
return undefined;
}
double S44_31767 = 150.0; double H7_31768 = 13.0; Value st6_31770 = ({ const Value t57968 = K2_31755; ({ const Value t57969[] = {({ const Value t57970 = K2_31755; ({ const Value t57971[] = {({ const Value t57972 = get(K2_31755, NM(207), SITE(36107)); ({ const Value t57973[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57972, NM(193), SITE(36108), t57973, uint32_t(1)); }); }), get(get(K2_31755, NM(207), SITE(36109)), NM(104), SITE(36110)), Value(0.12)}; invoke(t57970, NM(480), SITE(36111), t57971, uint32_t(3)); }); })}; invoke(t57968, NM(479), SITE(36112), t57969, uint32_t(1)); }); }); Value ln_31771 = ({ const Value t57974 = K2_31755; ({ const Value t57975[] = {get(K2_31755, NM(49), SITE(36113)), Value(0.6)}; invoke(t57974, NM(479), SITE(36114), t57975, uint32_t(2)); }); });
(void)({ const Value t57976 = c2_31758; invoke(t57976, NM(119), SITE(36115), nullptr, uint32_t(0)); });
{ double i_31774 = std::floor((a2_31765 / S44_31767));
for (; (i_31774 <= std::ceil((b_31766 / S44_31767))); (i_31774 = (i_31774 + 1.0))) {
{
double X_31775 = (i_31774 * S44_31767);
if ((less(Value(X_31775), ({ const Value t57978 = Q6_31756; ({ const Value t57979[] = {Value(z_31757)}; invoke(t57978, NM(60), SITE(36116), t57979, uint32_t(1)); }); }), 0) || less(Value(X_31775), ({ const Value t57980 = Q6_31756; ({ const Value t57981[] = {Value(z_31757)}; invoke(t57980, NM(129), SITE(36117), t57981, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57982 = c2_31758; ({ const Value t57983[] = {Value((num(({ const Value t57984 = K2_31755; ({ const Value t57985[] = {Value(X_31775), Value(z_31757)}; invoke(t57984, NM(523), SITE(36118), t57985, uint32_t(2)); }); })) - (2.0 * m3_31762))), f3563(Value(X_31775), (-G.DEEP2_3741), K2_31755, Q6_31756, z_31757)}; invoke(t57982, NM(326), SITE(36119), t57983, uint32_t(2)); }); });
(void)({ const Value t57986 = c2_31758; ({ const Value t57987[] = {Value((num(({ const Value t57988 = K2_31755; ({ const Value t57989[] = {Value(X_31775), Value(z_31757)}; invoke(t57988, NM(523), SITE(36120), t57989, uint32_t(2)); }); })) - (0.8 * m3_31762))), f3563(Value(X_31775), 46.0, K2_31755, Q6_31756, z_31757)}; invoke(t57986, NM(276), SITE(36121), t57987, uint32_t(2)); }); });
(void)({ const Value t57990 = c2_31758; ({ const Value t57991[] = {add(({ const Value t57992 = K2_31755; ({ const Value t57993[] = {Value(X_31775), Value(z_31757)}; invoke(t57992, NM(523), SITE(36122), t57993, uint32_t(2)); }); }), Value((0.8 * m3_31762))), f3563(Value(X_31775), 46.0, K2_31755, Q6_31756, z_31757)}; invoke(t57990, NM(276), SITE(36123), t57991, uint32_t(2)); }); });
(void)({ const Value t57994 = c2_31758; ({ const Value t57995[] = {add(({ const Value t57996 = K2_31755; ({ const Value t57997[] = {Value(X_31775), Value(z_31757)}; invoke(t57996, NM(523), SITE(36124), t57997, uint32_t(2)); }); }), Value((2.0 * m3_31762))), f3563(Value(X_31775), (-G.DEEP2_3741), K2_31755, Q6_31756, z_31757)}; invoke(t57994, NM(276), SITE(36125), t57995, uint32_t(2)); }); });
}
} }
(void)({ const Value t57998 = st6_31770; set(c2_31758, NM(27), t57998, SITE(36126)); t57998; });
(void)({ const Value t57999 = c2_31758; invoke(t57999, NM(204), SITE(36127), nullptr, uint32_t(0)); });
(void)({ const Value t58000 = ln_31771; set(c2_31758, NM(289), t58000, SITE(36128)); t58000; });
(void)({ const double t58001 = 0.8; set(c2_31758, NM(290), Value(t58001), SITE(36129)); t58001; });
(void)({ const Value t58002 = c2_31758; invoke(t58002, NM(291), SITE(36130), nullptr, uint32_t(0)); });
(void)({ const Value t58003 = c2_31758; invoke(t58003, NM(119), SITE(36131), nullptr, uint32_t(0)); });
{ double i_31776 = std::floor((a2_31765 / S44_31767));
for (; (i_31776 <= std::ceil((b_31766 / S44_31767))); (i_31776 = (i_31776 + 1.0))) {
{
double X_31777 = (i_31776 * S44_31767);
if ((less(Value(X_31777), ({ const Value t58005 = Q6_31756; ({ const Value t58006[] = {Value(z_31757)}; invoke(t58005, NM(60), SITE(36132), t58006, uint32_t(1)); }); }), 0) || less(Value(X_31777), ({ const Value t58007 = Q6_31756; ({ const Value t58008[] = {Value(z_31757)}; invoke(t58007, NM(129), SITE(36133), t58008, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31778 = 1.0;
for (; (e_31778 < 8.0); (e_31778 = (e_31778 + 1.0))) {
for (Walk t58010(listed({Value((-1.0)), Value(1.0)})); t58010.next();) { Value s2_31779 = t58010.now();
{
Value p_31780 = ({ const Value t58011[] = {Value((X_31777 + (((num(s2_31779) * e_31778) * S44_31767) * 0.062))), ({ const Value t58012 = Q6_31756; ({ const Value t58013[] = {Value(z_31757)}; invoke(t58012, NM(60), SITE(36134), t58013, uint32_t(1)); }); }), ({ const Value t58014 = Q6_31756; ({ const Value t58015[] = {Value(z_31757)}; invoke(t58014, NM(129), SITE(36135), t58015, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t58011, uint32_t(3)); });
(void)({ const Value t58016 = c2_31758; ({ const Value t58017[] = {({ const Value t58018 = K2_31755; ({ const Value t58019[] = {Value(X_31777), Value(z_31757)}; invoke(t58018, NM(523), SITE(36136), t58019, uint32_t(2)); }); }), f3563(Value(X_31777), (45.0 - (e_31778 * 3.0)), K2_31755, Q6_31756, z_31757)}; invoke(t58016, NM(326), SITE(36137), t58017, uint32_t(2)); }); });
(void)({ const Value t58020 = c2_31758; ({ const Value t58021[] = {({ const Value t58022 = K2_31755; ({ const Value t58023[] = {p_31780, Value(z_31757)}; invoke(t58022, NM(523), SITE(36138), t58023, uint32_t(2)); }); }), f3563(p_31780, H7_31768, K2_31755, Q6_31756, z_31757)}; invoke(t58020, NM(276), SITE(36139), t58021, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t58026 = ({ const Value t58024 = K2_31755; ({ const Value t58025[] = {get(K2_31755, NM(49), SITE(36140)), Value(0.45)}; invoke(t58024, NM(479), SITE(36141), t58025, uint32_t(2)); }); }); set(c2_31758, NM(289), t58026, SITE(36142)); t58026; });
(void)({ const Value t58027 = c2_31758; invoke(t58027, NM(291), SITE(36143), nullptr, uint32_t(0)); });
(void)({ const Value t58028 = c2_31758; invoke(t58028, NM(119), SITE(36144), nullptr, uint32_t(0)); });
(void)({ const Value t58029 = c2_31758; ({ const Value t58030[] = {({ const Value t58031 = K2_31755; ({ const Value t58032[] = {Value(a2_31765), Value(z_31757)}; invoke(t58031, NM(523), SITE(36145), t58032, uint32_t(2)); }); }), f3563(Value(a2_31765), H7_31768, K2_31755, Q6_31756, z_31757)}; invoke(t58029, NM(326), SITE(36146), t58030, uint32_t(2)); }); });
(void)({ const Value t58033 = c2_31758; ({ const Value t58034[] = {({ const Value t58035 = K2_31755; ({ const Value t58036[] = {Value(b_31766), Value(z_31757)}; invoke(t58035, NM(523), SITE(36147), t58036, uint32_t(2)); }); }), f3563(Value(b_31766), H7_31768, K2_31755, Q6_31756, z_31757)}; invoke(t58033, NM(276), SITE(36148), t58034, uint32_t(2)); }); });
(void)({ const Value t58037 = c2_31758; ({ const Value t58038[] = {({ const Value t58039 = K2_31755; ({ const Value t58040[] = {Value(b_31766), Value(z_31757)}; invoke(t58039, NM(523), SITE(36149), t58040, uint32_t(2)); }); }), f3563(Value(b_31766), (H7_31768 - 2.0), K2_31755, Q6_31756, z_31757)}; invoke(t58037, NM(276), SITE(36150), t58038, uint32_t(2)); }); });
(void)({ const Value t58041 = c2_31758; ({ const Value t58042[] = {({ const Value t58043 = K2_31755; ({ const Value t58044[] = {Value(a2_31765), Value(z_31757)}; invoke(t58043, NM(523), SITE(36151), t58044, uint32_t(2)); }); }), f3563(Value(a2_31765), (H7_31768 - 2.0), K2_31755, Q6_31756, z_31757)}; invoke(t58041, NM(276), SITE(36152), t58042, uint32_t(2)); }); });
(void)({ const Value t58045 = st6_31770; set(c2_31758, NM(27), t58045, SITE(36153)); t58045; });
(void)({ const Value t58046 = c2_31758; invoke(t58046, NM(204), SITE(36154), nullptr, uint32_t(0)); });
(void)({ const Value t58047 = ln_31771; set(c2_31758, NM(289), t58047, SITE(36155)); t58047; });
(void)({ const Value t58048 = c2_31758; invoke(t58048, NM(291), SITE(36156), nullptr, uint32_t(0)); });
(void)({ const Value t58051 = ({ const Value t58049 = K2_31755; ({ const Value t58050[] = {G.WARM21_3648, Value(0.95)}; invoke(t58049, NM(479), SITE(36157), t58050, uint32_t(2)); }); }); set(c2_31758, NM(27), t58051, SITE(36158)); t58051; });
{ double X_31781 = (std::ceil((a2_31765 / 18.0)) * 18.0);
for (; (X_31781 < b_31766); (void)(X_31781 = (X_31781 + 18.0))) {
(void)({ const Value t58053 = c2_31758; ({ const Value t58054[] = {Value((num(({ const Value t58055 = K2_31755; ({ const Value t58056[] = {Value(X_31781), Value(z_31757)}; invoke(t58055, NM(523), SITE(36159), t58056, uint32_t(2)); }); })) - 0.8)), f3563(Value(X_31781), (H7_31768 + 3.0), K2_31755, Q6_31756, z_31757), Value(1.6), Value(1.6)}; invoke(t58053, NM(46), SITE(36160), t58054, uint32_t(4)); }); });
} }
for (Walk t58057(listed({Value(1.0), Value((-1.0))})); t58057.next();) { Value d_31782 = t58057.now();
{
(void)({ const Value t58060 = ({ const Value t58058 = K2_31755; ({ const Value t58059[] = {(less(d_31782, Value(0.0), 1) ? G.WHITE20_3702 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t58058, NM(479), SITE(36161), t58059, uint32_t(2)); }); }); set(c2_31758, NM(27), t58060, SITE(36162)); t58060; });
double off3_31783 = ((num(d_31782) * 13.0) * num(time_31761));
{ double i_31784 = std::floor(((a2_31765 - off3_31783) / 37.0));
for (; (i_31784 <= std::ceil(((b_31766 - off3_31783) / 37.0))); (i_31784 = (i_31784 + 1.0))) {
if (less(({ const Value t58062[] = {get(Q6_31756, NM(516), SITE(36163)), add(Value(7640.0), d_31782), Value(i_31784)}; call(G.hash_268, undefined, t58062, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t58063 = c2_31758; ({ const Value t58064[] = {({ const Value t58065 = K2_31755; ({ const Value t58066[] = {Value(((i_31784 * 37.0) + off3_31783)), Value(z_31757)}; invoke(t58065, NM(523), SITE(36164), t58066, uint32_t(2)); }); }), f3563(get(K2_31755, NM(103), SITE(36165)), (H7_31768 + 0.6), K2_31755, Q6_31756, z_31757), Value(2.2), Value(1.4)}; invoke(t58063, NM(46), SITE(36166), t58064, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// span 118761
Value w3621(const Call& c) { (void)c;   const Value a2_32139 = c.fn->held_()[0]; const Value b_32140 = c.fn->held_()[1];  Value z_32147 = c[0]; Value pad3_32148 = c[1]; 
return listed({Value((num(a2_32139) - num(pad3_32148))), add(b_32140, pad3_32148)});
}
// function 121034
Value w3731(const Call& c) { (void)c;     Value R7_33063 = c[0]; 
return Value((!truthy(get(R7_33063, NM(462), SITE(37907))) ? 1.0 : 0.0));
}
// f3 125186
Value f4006(Value q2_35132, Value K2_35118, Value o_35122) { 
return ({ const Value t66082 = K2_35118; ({ const Value t66083[] = {({ const Value t66084 = K2_35118; ({ const Value t66085[] = {({ const Value t66086 = K2_35118; ({ const Value t66087[] = {get(o_35122, NM(522), SITE(40587)), ({ const Value t66088 = get(K2_35118, NM(207), SITE(40588)); ({ const Value t66089[] = {q2_35132}; invoke(t66088, NM(193), SITE(40589), t66089, uint32_t(1)); }); })}; invoke(t66086, NM(372), SITE(40590), t66087, uint32_t(2)); }); }), get(get(K2_35118, NM(207), SITE(40591)), NM(104), SITE(40592)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_35118, NM(207), SITE(40593)), NM(502), SITE(40594)))))))}; invoke(t66084, NM(480), SITE(40595), t66085, uint32_t(3)); }); })}; invoke(t66082, NM(479), SITE(40596), t66083, uint32_t(1)); }); });
}
// function 130136
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36308 = c[0]; 
return ({ const Value t68208[] = {sc_36278, get(e_36308, NM(1204), SITE(41962))}; call(G.G__4234, undefined, t68208, uint32_t(2)); });
}
// rows6 130274
double f4209(double H7_36470, Value afar2_36434) { 
return (truthy(afar2_36434) ? ((H7_36470 < 1.2) ? 3.0 : 4.0) : ((H7_36470 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36470 * 0.8))))));
}
// function 130675
Value w4278(const Call& c) { (void)c;   const Value sd_37034 = c.fn->held_()[0]; Box* i_37042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_37038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37041 = c.fn->held_()[3];  Value e_37061 = c[0]; 
return f4272(add(Value(20.0), e_37061), sd_37034, i_37042, j_37038, side8_37041);
}
// function 135026
Value w4488(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0];  Value i_38770 = c[0]; Value X_38771 = c[1]; 
if ((less(X_38771, Value(6.0), 0) && less(X_38771, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t72077(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t72077.next();) { const Value t72078 = listOf(t72077.now()); Value o_38772 = element(t72078, 0.0); Value g_38773 = element(t72078, 1.0);
{
Value c2_38774 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38775 = add(X_38771, Value(9.0));
(void)({ const Value t72079 = out10_38548; ({ const Value t72080[] = {made(SHAPE(682), {listed({listed({x_38775, Value((num(o_38772) - 0.09))}), listed({add(x_38775, Value(1.9)), Value((num(o_38772) - 0.09))}), listed({add(x_38775, Value(1.9)), add(o_38772, Value(0.09))}), listed({x_38775, add(o_38772, Value(0.09))})}), c2_38774})}; invoke(t72079, NM(2), SITE(44255), t72080, uint32_t(1)); }); });
(void)({ const Value t72081 = out10_38548; ({ const Value t72082[] = {made(SHAPE(682), {listed({listed({add(x_38775, Value(1.9)), Value((num(o_38772) - 0.32))}), listed({add(x_38775, Value(3.0)), o_38772}), listed({add(x_38775, Value(3.0)), o_38772}), listed({add(x_38775, Value(1.9)), add(o_38772, Value(0.32))})}), c2_38774})}; invoke(t72081, NM(2), SITE(44256), t72082, uint32_t(1)); }); });
(void)({ g_38773; undefined; });
}
}
return undefined;
}
// function 137909
Value w4620(const Call& c) { (void)c;   const Value st6_39719 = c.fn->held_()[0];  Value y_39741 = c[0]; Value i_39742 = c[1]; 
return Value((num(y_39741) - num(element(st6_39719, i_39742))));
}
// bb 137957
double f4629(Value y_39806, Box* B14_39777, Box* D11_39778, Value o_39792, Value r5_39786, Value rise_39793, Value rear2_39795) { Globals& G = *now_; 
return ({ Value t74152 = add(add(B14_39777->v, D11_39778->v), o_39792); (num(t74152) - (num(({ const Value t74151[] = {Value(((num(y_39806) - num(get(r5_39786, NM(368), SITE(45869)))) / num(rise_39793)))}; call(G.clamp4_264, undefined, t74151, uint32_t(1)); })) * num(rear2_39795))); });
}
Value w4629(const Call& c) { (void)c; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39792 = c.fn->held_()[2]; const Value r5_39786 = c.fn->held_()[3]; const Value rise_39793 = c.fn->held_()[4]; const Value rear2_39795 = c.fn->held_()[5]; return Value(f4629(c[0], B14_39777, D11_39778, o_39792, r5_39786, rise_39793, rear2_39795)); }
// wall22 138135
Value f4673(Value q2_40032, Value x_40033, Value sx_40034, Value n3_40035, Value col2_40036, bool tall2_39989, Box* B14_39777, Value s2_39765, Value U2_39755, Value c0_39749, Value c1_39750, Box* D11_39778, Value win3_39990, Value nc_39993, Value y02_39991, Value dy_39992, Value V5_39747, Box* at19_39771, Value card5_39744, double W9_39753, double T6_39754) { Globals& G = *now_; 
if (tall2_39989) {
{
Value uv_40037 = Value(function(w4674, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39777), 0), s2_39765, U2_39755, sx_40034, c0_39749, c1_39750, card5_39744, Value(W9_39753), Value(T6_39754)}, 2)); double k_40038 = std::ceil(((num(D11_39778->v) / num(get(s2_39765, NM(4), SITE(45984)))) - 0.05));
if ((k_40038 < 2.0)) {
(void)f4659(q2_40032, G.SKIN7_4536, col2_40036, n3_40035, uv_40037, undefined, V5_39747, at19_39771);
} else {
{ double i_40043 = 0.0;
for (; (i_40043 < k_40038); (i_40043 = (i_40043 + 1.0))) {
{
Value b0_40044 = add(B14_39777->v, Value(((num(D11_39778->v) * i_40043) / k_40038))); Value b1_40045 = add(B14_39777->v, Value(((num(D11_39778->v) * (i_40043 + 1.0)) / k_40038))); Value ys_40046 = ({ const Value t74332 = q2_40032; ({ const Value t74333[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t74332, NM(16), SITE(45985), t74333, uint32_t(1)); }); }); double lo_40047 = num(({ const Value t74334 = global(NM(14), SITE(45986)); ({ Arr* t74335 = array(1); spread(t74335, ys_40046); const Value t74335r = invoke(t74334, NM(134), SITE(45987), t74335->a, uint32_t(t74335->n)); keep(t74335); t74335r; }); })); double hi_40048 = num(({ const Value t74336 = global(NM(14), SITE(45988)); ({ Arr* t74337 = array(1); spread(t74337, ys_40046); const Value t74337r = invoke(t74336, NM(130), SITE(45989), t74337->a, uint32_t(t74337->n)); keep(t74337); t74337r; }); }));
(void)({ Value t74338 = listed({listed({x_40033, Value(lo_40047), b0_40044}), listed({x_40033, Value(lo_40047), b1_40045}), listed({x_40033, Value(hi_40048), b1_40045}), listed({x_40033, Value(hi_40048), b0_40044})}); double t74339 = G.SKIN7_4536; f4659(t74338, t74339, col2_40036, n3_40035, Value(function(w4676, "", 3, {U2_39755, s2_39765, c0_39749, c1_39750, b0_40044, b1_40045, card5_39744, Value(W9_39753), Value(T6_39754)}, 2)), undefined, V5_39747, at19_39771); });
}
} }
}
}
} else {
(void)({ double t74340 = (truthy(win3_39990) ? G.WALL5_4537 : G.PLAIN6_4539); f4659(q2_40032, t74340, col2_40036, n3_40035, Value(function(w4677, "", 3, {sx_40034, Value(reinterpret_cast<uint64_t>(B14_39777), 0), Value(reinterpret_cast<uint64_t>(D11_39778), 0), nc_39993, y02_39991, dy_39992}, 2)), win3_39990, V5_39747, at19_39771); });
}
return undefined;
}
// L5 139717
Value f4817(Value pts3_40914, double w_40915, Value col_40916, Value tone3_40900, Value c2_40895, Value m3_40898, Value x_40896, double e_40911, Value y_40897) { 
(void)({ const Value t75886 = ({ const Value t75885[] = {col_40916}; call(tone3_40900, undefined, t75885, uint32_t(1)); }); set(c2_40895, NM(289), t75886, SITE(47258)); t75886; });
(void)({ const double t75887 = Jmax(0.9, (w_40915 * num(m3_40898))); set(c2_40895, NM(290), Value(t75887), SITE(47259)); t75887; });
(void)({ const Value t75888 = c2_40895; invoke(t75888, NM(119), SITE(47260), nullptr, uint32_t(0)); });
(void)({ const Value t75889 = pts3_40914; ({ const Value t75890[] = {Value(function(w4818, "", 2, {c2_40895, x_40896, Value(e_40911), y_40897, m3_40898}, 2))}; invoke(t75889, NM(21), SITE(47261), t75890, uint32_t(1)); }); });
(void)({ const Value t75891 = c2_40895; invoke(t75891, NM(291), SITE(47262), nullptr, uint32_t(0)); });
return undefined;
}
// under13 139934
Value f4837(double X_41004, Value S44_40982, Value sc_40964) { 
return f4856(get(S44_40982, NM(907), SITE(47397)), sc_40964);
}
// W9 140917
Value f4973(double i2_41962, double j_41963, double s0_41904, Value l_41916, Value P15_41899, Value N8_41950) { 
return listed({Value((f4971(i2_41962, s0_41904, l_41916, P15_41899) * 0.9)), Value((num(f4972(i2_41962, j_41963, l_41916, N8_41950)) * 1.5))});
}
// full 144174
Value f5026(Value p_42244) { 
double q2_42245 = (({ double t78041 = ({ double t78039 = ({ Value t78037 = element(p_42244, 0.0); (num(t78037) * num(element(p_42244, 0.0))); }); (t78039 + ({ Value t78038 = element(p_42244, 1.0); (num(t78038) * num(element(p_42244, 1.0))); })); }); (t78041 + ({ Value t78040 = element(p_42244, 2.0); (num(t78040) * num(element(p_42244, 2.0))); })); }) + 1.0);
return ({ Arr* t78042 = array(3); spread(t78042, p_42244); t78042->push(Value(q2_42245)); t78042->push(Value(std::sqrt(q2_42245))); Value{t78042}; });
}
// function 144285
Value w5044(const Call& c) { (void)c;   const Value q2_42336 = c.fn->held_()[0];  Value x_42362 = c[0]; 
return Value((Jround((num(x_42362) - num(element(get(q2_42336, NM(7), SITE(48503)), 0.0)))) * 4.0));
}
// rear 144465
Value w5086(const Call& c) { (void)c;   const Value box11_42532 = c.fn->held_()[0]; const Value glass3_42536 = c.fn->held_()[1]; const double h4_42530 = num(c.fn->held_()[2]); const double W9_42533 = num(c.fn->held_()[3]); const double low9_42537 = num(c.fn->held_()[4]); const Value sec7_42534 = c.fn->held_()[5];  Value P15_42543 = c[0]; 
(void)({ const Value t78301 = P15_42543; ({ const Value t78302[] = {f5081(undefined, sec7_42534)}; invoke(t78301, NM(116), SITE(48675), t78302, uint32_t(1)); }); });
if (!truthy(box11_42532)) {
{
(void)({ const Value t78303 = P15_42543; ({ const Value t78304[] = {glass3_42536, TX(70)}; invoke(t78303, NM(116), SITE(48676), t78304, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78305 = P15_42543; ({ const Value t78306[] = {glue({TX(2725), Value((h4_42530 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78305, NM(117), SITE(48677), t78306, uint32_t(4)); }); });
}
(void)({ const Value t78307 = P15_42543; ({ const Value t78308[] = {TX(60), glue({TX(89), Value((W9_42533 * 0.72)), TX(1), Value((low9_42537 * 0.62)), TX(2726), Value((W9_42533 * 0.2)), TX(2727), Value((low9_42537 * 0.16)), TX(2726), Value(((-W9_42533) * 0.2)), TX(91)})}; invoke(t78307, NM(133), SITE(48678), t78308, uint32_t(2)); }); });
(void)({ const Value t78309 = P15_42543; ({ const Value t78310[] = {glue({TX(89), Value(((-W9_42533) * 0.9)), TX(1), Value((low9_42537 * 0.34)), TX(2726), Value((W9_42533 * 1.8)), TX(2727), Value((low9_42537 * 0.12)), TX(2726), Value(((-W9_42533) * 1.8)), TX(91)}), TX(281)}; invoke(t78309, NM(116), SITE(48679), t78310, uint32_t(2)); }); });
(void)({ const Value t78311 = P15_42543; ({ const Value t78312[] = {Value(0.0), Value((low9_42537 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78311, NM(136), SITE(48680), t78312, uint32_t(4)); }); });
(void)({ const Value t78313 = P15_42543; ({ const Value t78314[] = {glue({TX(89), Value(((-W9_42533) * 0.8)), TX(2728), Value((W9_42533 * 1.6)), TX(2729), Value(((-W9_42533) * 1.6)), TX(91)}), TX(119)}; invoke(t78313, NM(116), SITE(48681), t78314, uint32_t(2)); }); });
return undefined;
}
// lid7 144709
Value f5112(double z_42740, Value E2_42547, Value Ol_42570, Value len3_42562) { Globals& G = *now_; 
return (truthy(({ const Value t79362 = get(E2_42547, NM(1253), SITE(49295)); !truthy(t79362) ? t79362 : Value(less(Value(z_42740), element(({ const Value t79360 = get(E2_42547, NM(1253), SITE(49296)); ({ const Value t79361[] = {Value((-1.0))}; invoke(t79360, NM(81), SITE(49297), t79361, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79359[] = {get(E2_42547, NM(1253), SITE(49294)), Value(z_42740)}; call(G.line6_4765, undefined, t79359, uint32_t(2)); }) : f5101(Value(z_42740), Ol_42570, len3_42562));
}
// on14 144979
Value f5182(Value z_43056, double x_43057, Value n3_42820, Value m3_42821, double M7_42814, Value ring7_42818) { Globals& G = *now_; 
double i_43058 = 0.0;
while ((({ double t79705 = i_43058; (t79705 < (num(n3_42820) - 2.0)); }) && less(f5151(Value((i_43058 + 1.0)), ring7_42818), z_43056, 0))) {
(i_43058 = (i_43058 + 1.0));
}
Value u_43059 = ({ const Value t79706[] = {Value(({ double t79708 = (num(z_43056) - num(f5151(Value(i_43058), ring7_42818))); (t79708 / ({ Value t79707 = f5151(Value((i_43058 + 1.0)), ring7_42818); (num(t79707) - num(f5151(Value(i_43058), ring7_42818))); })); }))}; call(G.clamp4_264, undefined, t79706, uint32_t(1)); });
return add(({ const Value t79709[] = {f5183(element(ring7_42818, i_43058), m3_42821, M7_42814, x_43057), f5183(element(ring7_42818, (i_43058 + 1.0)), m3_42821, M7_42814, x_43057), u_43059}; call(G.mix3_265, undefined, t79709, uint32_t(3)); }), Value(0.5));
}
// P15 145040
Value f5197(double t_43148, double x_43149, Value sx_43140, Value r4_43138, Value a2_43123) { 
return listed({Value((num(sx_43140) * x_43149)), add(r4_43138, Value((num(r4_43138) * std::sin(t_43148)))), ({ Value t79763 = get(a2_43123, NM(7), SITE(49486)); add(t79763, Value((num(r4_43138) * std::cos(t_43148)))); })});
}
// up6 156114
Value f5401(Value k_44651) { 
return Value(function(w5402, "", 2, {k_44651}, 2));
}
// wide4 156242
Value f5411(double cx_44684, double cy_44685, double rx_44686, double ry_44687, Value list5_44688, Value x_44667) { 
(void)({ const Value t82210 = x_44667; invoke(t82210, NM(35), SITE(51127), nullptr, uint32_t(0)); });
(void)({ const Value t82211 = x_44667; ({ const Value t82212[] = {Value(cx_44684), Value(cy_44685)}; invoke(t82211, NM(187), SITE(51128), t82212, uint32_t(2)); }); });
(void)({ const Value t82213 = x_44667; ({ const Value t82214[] = {Value(1.0), Value((ry_44687 / rx_44686))}; invoke(t82213, NM(188), SITE(51129), t82214, uint32_t(2)); }); });
Value g2_44689 = ({ const Value t82215 = x_44667; ({ const Value t82216[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44686)}; invoke(t82215, NM(44), SITE(51130), t82216, uint32_t(6)); }); });
for (Walk t82217(list5_44688); t82217.next();) { const Value t82218 = listOf(t82217.now()); Value t_44690 = element(t82218, 0.0); Value c3_44691 = element(t82218, 1.0);
(void)({ const Value t82219 = g2_44689; ({ const Value t82220[] = {t_44690, c3_44691}; invoke(t82219, NM(45), SITE(51131), t82220, uint32_t(2)); }); });
}
(void)({ const Value t82221 = g2_44689; set(x_44667, NM(27), t82221, SITE(51132)); t82221; });
(void)({ const Value t82222 = x_44667; ({ const Value t82223[] = {Value((-rx_44686)), Value((-rx_44686)), Value((2.0 * rx_44686)), Value((2.0 * rx_44686))}; invoke(t82222, NM(46), SITE(51133), t82223, uint32_t(4)); }); });
(void)({ const Value t82224 = x_44667; invoke(t82224, NM(40), SITE(51134), nullptr, uint32_t(0)); });
return undefined;
}
// corner3 160477
double f5460(Value d_45160, Value T6_45161, Value hum2_45162) { 
double a2_45163 = 200.0; double b_45164 = 20000.0;
if (((f5459(b_45164, T6_45161, hum2_45162) * num(d_45160)) < 12.0)) {
return b_45164;
}
{ double i_45165 = 0.0;
for (; (i_45165 < 18.0); (i_45165 = (i_45165 + 1.0))) {
{
double m3_45166 = std::sqrt(({ double t83089 = a2_45163; (t83089 * b_45164); }));
if (((f5459(m3_45166, T6_45161, hum2_45162) * num(d_45160)) < 12.0)) {
(void)(a2_45163 = m3_45166);
} else {
(void)(b_45164 = m3_45166);
}
}
} }
return a2_45163;
}
// bend3 165179
Value f5476(Value h4_45229, Value s2_45230, double v_45231, Value was_45232) { Globals& G = *now_; 
Value c2_45233 = get(h4_45229, NM(1831), SITE(51856)); double g_45234 = std::sqrt(num(({ const Value t83244 = get(h4_45229, NM(183), SITE(51857)); truthy(t83244) ? t83244 : Value(1.0); })));
if ((!truthy(({ Value t83246; t83246 = ({ const Value t83247 = c2_45233; if (t83247.none()) goto L83245; get(t83247, NM(81), SITE(51858)); }); L83245: t83246; })) || looseEqual(s2_45230, null))) {
return null;
}
Box* m3_45236 = box(null); Value here3_45237 = null;
{ double d_45241 = 0.0; double k_45242 = 0.0;
for (; ({ double t83250 = d_45241; (t83250 <= G.LOOK8_5482); }); (void)(d_45241 = ({ double t83248 = d_45241; (t83248 + G.STEP15_5483); }))) {
{
Value q2_45243 = ({ const Value t83251 = c2_45233; ({ const Value t83252[] = {add(s2_45230, Value(d_45241))}; invoke(t83251, NM(81), SITE(51859), t83252, uint32_t(1)); }); }); double w_45244 = f5477(q2_45243, h4_45229, g_45234);
(void)({ Value t83253 = here3_45237; if (t83253.none()) { t83253 = Value(w_45244); here3_45237 = t83253; } t83253; });
if (less(get(q2_45243, NM(12), SITE(51860)), Value(0.0), 0)) {
break;
}
if (((w_45244 < G.EASY_5481) && (!truthy(m3_45236->v) || (w_45244 < (num(get(m3_45236->v, NM(296), SITE(51861))) * 0.97))))) {
(void)(m3_45236->v = made(SHAPE(810), {Value(d_45241), Value(w_45244), Value((less(get(q2_45243, NM(722), SITE(51862)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45243, NM(2074), SITE(51863))}));
} else {
if (truthy(({ const Value t83255 = m3_45236->v; !truthy(t83255) ? t83255 : Value(({ double t83254 = d_45241; less(Value(t83254), add(get(m3_45236->v, NM(473), SITE(51864)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t83259 = ({ const double t83256 = k_45242; k_45242 = (t83256 + 1.0); t83256; }); truthy(t83259) ? Value(t83259) : Value(({ Value t83258 = here3_45237; less(t83258, Value(({ double t83257 = G.EASY_5481; Jmin(t83257, (num(get(m3_45236->v, NM(296), SITE(51865))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t83260 = d_45241; (t83260 < G.LOOK8_5482); }) && ({ double t83263 = f5477(({ const Value t83261 = c2_45233; ({ const Value t83262[] = {add(s2_45230, Value(d_45241))}; invoke(t83261, NM(81), SITE(51866), t83262, uint32_t(1)); }); }), h4_45229, g_45234); (t83263 < G.EASY_5481); }))) {
(void)(d_45241 = ({ double t83264 = d_45241; (t83264 + G.STEP15_5483); }));
}
(void)(m3_45236->v = null);
}
}
}
}
} }
if (!truthy(m3_45236->v)) {
return null;
}
Value room9_45238 = get(m3_45236->v, NM(473), SITE(51867)); double hard_45239 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t83273 = ({ const Value t83265 = get(h4_45229, NM(1159), SITE(51868)); truthy(t83265) ? t83265 : Value(9.0); }); add(t83273, Value((9.8 * ({ Value t83272 = ({ const Value t83268 = get(({ const Value t83266 = c2_45233; ({ const Value t83267[] = {s2_45230}; invoke(t83266, NM(81), SITE(51869), t83267, uint32_t(1)); }); }), NM(648), SITE(51870)); truthy(t83268) ? t83268 : Value(0.0); }); Jmin(Jmin(0.0, num(t83272)), num(({ const Value t83271 = get(({ const Value t83269 = c2_45233; ({ const Value t83270[] = {add(s2_45230, get(m3_45236->v, NM(473), SITE(51871)))}; invoke(t83269, NM(81), SITE(51872), t83270, uint32_t(1)); }); }), NM(648), SITE(51873)); truthy(t83271) ? t83271 : Value(0.0); }))); })))); })))));
return ({ Obj* t83274 = object(4); copyInto(t83274, m3_45236->v); t83274->put(NM(473), room9_45238); t83274->put(NM(2076), element(({ const Value t83275 = G.SHARP5_5484; ({ const Value t83276[] = {Value(function(w5478, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45236), 0)}, 2))}; invoke(t83275, NM(208), SITE(51874), t83276, uint32_t(1)); }); }), 1.0)); t83274->put(NM(765), Value(((v_45231 > (num(get(m3_45236->v, NM(296), SITE(51875))) * 1.04)) && ({ double t83279 = ((v_45231 * v_45231) - ({ Value t83277 = get(m3_45236->v, NM(296), SITE(51876)); (num(t83277) * num(get(m3_45236->v, NM(296), SITE(51877)))); })); (t83279 > ({ double t83278 = (2.0 * (truthy(was_45232) ? ((hard_45239 * 2.0) / 3.0) : hard_45239)); (t83278 * Jmax(1.0, (num(room9_45238) - (v_45231 * 0.8)))); })); })))); Value{t83274}; });
}
// function 172125
Value w5584(const Call& c) { (void)c;     Value f3_45854 = c[0]; 
return get(f3_45854, NM(718), SITE(53043));
}
// under13 172142
Value f5592(Value s2_45873, Value c2_45874, Value base11_45875, Box* stamp3_45672, Box* ch2_45679, Box* low9_45691, Box* HANDS3_45661, Box* sec7_45695, Box* par_45696, Box* round53_45693, Box* money2_45692, Box* clamp67_45694) { Globals& G = *now_; 
Value b_45876 = get(c2_45874, NM(692), SITE(53108)); Value x_45877 = f5603(c2_45874); Value q2_45878 = ({ Value t84512 = G.KITS_130; element(t84512, get(b_45876, NM(152), SITE(53109))); }); bool away3_45879 = ({ Value t84514 = get(c2_45874, NM(143), SITE(53110)); less(t84514, ({ const Value t84513[] = {s2_45873}; call(stamp3_45672->v, undefined, t84513, uint32_t(1)); }), 1); }); Value left_45880 = ({ const Value t84515 = get(q2_45878, NM(885), SITE(53111)); ({ const Value t84516[] = {Value(function(w5593, "", 1, {b_45876}, 2))}; invoke(t84515, NM(70), SITE(53112), t84516, uint32_t(1)); }); }); Value r4_45881 = ({ const Value t84517 = x_45877; !truthy(t84517) ? t84517 : f5649(c2_45874, round53_45693, HANDS3_45661); }); Value g_45882 = get(base11_45875, NM(2186), SITE(53113));
(void)({ const Value t84518 = listed({TX(609)}); set(base11_45875, NM(158), t84518, SITE(53114)); t84518; });
if (less(get(get(c2_45874, NM(2148), SITE(53115)), NM(12), SITE(53116)), Value(0.0), 1)) {
(void)({ const Value t84519 = g_45882; ({ const Value t84520[] = {made(SHAPE(850), {(equal(get(get(c2_45874, NM(2148), SITE(53122)), NM(655), SITE(53123)), TX(272)) ? TX(3137) : (truthy(({ const Value t84521 = get(b_45876, NM(400), SITE(53120)); !truthy(t84521) ? t84521 : get(x_45877, NM(400), SITE(53121)); })) ? get(get(x_45877, NM(400), SITE(53117)), NM(91), SITE(53118)) : get(x_45877, NM(91), SITE(53119)))), glue({f5660(get(get(c2_45874, NM(2148), SITE(53124)), NM(12), SITE(53125))), TX(3138), (equal(get(get(c2_45874, NM(2148), SITE(53131)), NM(655), SITE(53132)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84522 = get(b_45876, NM(400), SITE(53129)); !truthy(t84522) ? t84522 : get(x_45877, NM(400), SITE(53130)); })) ? get(get(x_45877, NM(400), SITE(53126)), NM(717), SITE(53127)) : get(x_45877, NM(39), SITE(53128)))}))}), listed({({ const Value t84523[] = {TX(3139), listed({TX(3140), get(c2_45874, NM(80), SITE(53133))}), made(SHAPE(857), {Value(1.0), Value(true)})}; call(ch2_45679->v, undefined, t84523, uint32_t(3)); })})})}; invoke(t84519, NM(2), SITE(53134), t84520, uint32_t(1)); }); });
} else {
if (truthy(x_45877)) {
{
Value off3_45884 = (away3_45879 ? TX(3141) : TX(2));
(void)({ const Value t84524 = g_45882; ({ const Value t84525[] = {made(SHAPE(850), {glue({TX(3142), ({ const Value t84526[] = {get(x_45877, NM(91), SITE(53135))}; call(low9_45691->v, undefined, t84526, uint32_t(1)); })}), get(x_45877, NM(39), SITE(53136)), ({ Arr* t84527 = array(2); spread(t84527, ({ const Value t84528 = f5618(x_45877); ({ const Value t84529[] = {Value(function(w5594, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0), c2_45874, x_45877, off3_45884, s2_45873, Value(reinterpret_cast<uint64_t>(round53_45693), 0), Value(reinterpret_cast<uint64_t>(clamp67_45694), 0)}, 2))}; invoke(t84528, NM(16), SITE(53137), t84529, uint32_t(1)); }); })); spread(t84527, (truthy(get(x_45877, NM(400), SITE(53148))) ? listed({({ const Value t84530[] = {get(get(x_45877, NM(400), SITE(53138)), NM(91), SITE(53139)), listed({TX(575), get(c2_45874, NM(80), SITE(53140)), get(x_45877, NM(80), SITE(53141)), TX(3143)}), made(SHAPE(858), {({ const Value t84531 = get(get(x_45877, NM(400), SITE(53142)), NM(718), SITE(53143)); truthy(t84531) ? t84531 : Value(0.0); }), ({ const Value t84532 = get(get(x_45877, NM(400), SITE(53144)), NM(2188), SITE(53145)); truthy(t84532) ? t84532 : Value(0.0); }), get(get(x_45877, NM(400), SITE(53146)), NM(717), SITE(53147)), off3_45884})}; call(ch2_45679->v, undefined, t84530, uint32_t(3)); })}) : Value(array()))); Value{t84527}; })})}; invoke(t84524, NM(2), SITE(53149), t84525, uint32_t(1)); }); });
(void)({ const Value t84533 = g_45882; ({ const Value t84534[] = {made(SHAPE(847), {TX(2), listed({({ const Value t84535[] = {TX(3144), listed({TX(55), get(c2_45874, NM(80), SITE(53150))}), made(SHAPE(855), {get(r4_45881, NM(718), SITE(53151)), glue({TX(3145), get(r4_45881, NM(2192), SITE(53152)), TX(3146)}), off3_45884})}; call(ch2_45679->v, undefined, t84535, uint32_t(3)); }), ({ const Value t84536[] = {TX(3096), listed({TX(3097), get(c2_45874, NM(80), SITE(53153))}), made(SHAPE(856), {Value(1.0), TX(3147), ({ const Value t84537 = off3_45884; truthy(t84537) ? t84537 : (less(lengthOf(f5598(s2_45873), SITE(53154)), Value(1.0), 1) ? TX(3100) : TX(2)); })})}; call(ch2_45679->v, undefined, t84536, uint32_t(3)); })})})}; invoke(t84533, NM(2), SITE(53155), t84534, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84538 = g_45882; ({ const Value t84539[] = {({ Value t84543 = get(b_45876, NM(152), SITE(53156)); Value t84544 = get(b_45876, NM(862), SITE(53157)); Value t84545 = ({ Value t84541; t84541 = ({ const Value t84542 = x_45877; if (t84542.none()) goto L84540; get(t84542, NM(80), SITE(53158)); }); L84540: t84541; }); f5661(t84543, t84544, t84545, get(b_45876, NM(400), SITE(53159)), money2_45692); })}; invoke(t84538, NM(2), SITE(53160), t84539, uint32_t(1)); }); });
return ({ Obj* t84546 = object(4); copyInto(t84546, base11_45875); t84546->put(NM(107), TX(3148)); t84546->put(NM(1998), listed({listed({TX(3149), glue({lengthOf(get(b_45876, NM(862), SITE(53161)), SITE(53162)), TX(2938), lengthOf(get(q2_45878, NM(885), SITE(53163)), SITE(53164))})}), listed({TX(3124), glue({({ const Value t84547[] = {({ const Value t84548[] = {({ Value t84549 = get(b_45876, NM(152), SITE(53165)); f5607(t84549, get(b_45876, NM(400), SITE(53166))); })}; call(par_45696->v, undefined, t84548, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84547, uint32_t(1)); }), TX(2838)})})})); t84546->put(NM(39), (away3_45879 ? TX(3150) : (less(lengthOf(left_45880, SITE(53169)), Value(1.0), 1) ? glue({lengthOf(left_45880, SITE(53167)), TX(3151), f5660(({ const Value t84550 = left_45880; ({ const Value t84551[] = {Value(function(w5595, "", 2, {}, 2)), Value(0.0)}; invoke(t84550, NM(132), SITE(53168), t84551, uint32_t(2)); }); })), TX(3152)}) : TX(3153)))); Value{t84546}; });
}
// function 171865
Value w5637(const Call& c) { (void)c;     Value x_45988 = c[0]; 
return Value(!equal(x_45988, TX(3027)));
}
// rest 171913
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45723 = c.fn->held_()[6]; const Value hit3_45675 = c.fn->held_()[7]; Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45682 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45684 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45702 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_46001 = c[0]; Value id_46002 = c[1]; 
(void)({ const Value t84849[] = {s2_46001}; call(free4_45698, undefined, t84849, uint32_t(1)); });
Value c2_46003 = ({ const Value t84850[] = {s2_46001, id_46002}; call(own9_45673->v, undefined, t84850, uint32_t(2)); }); Value x_46004 = ({ const Value t84854 = ({ Value t84852; t84852 = ({ const Value t84853 = c2_46003; if (t84853.none()) goto L84851; get(t84853, NM(692), SITE(53450)); }); L84851: t84852; }); !truthy(t84854) ? t84854 : f5603(c2_46003); });
(void)({ const Value t84855[] = {({ const Value t84862 = ({ const Value t84858 = x_46004; !truthy(t84858) ? t84858 : Value(({ Value t84857 = get(c2_46003, NM(143), SITE(53451)); less(t84857, ({ const Value t84856[] = {s2_46001}; call(stamp3_45672->v, undefined, t84856, uint32_t(1)); }), 2); })); }); !truthy(t84862) ? t84862 : Value(!truthy(({ Value t84860; t84860 = ({ const Value t84861 = get(c2_46003, NM(2148), SITE(53452)); if (t84861.none()) goto L84859; get(t84861, NM(12), SITE(53453)); }); L84859: t84860; }))); }), TX(3086)}; call(need3_45669, undefined, t84855, uint32_t(2)); });
Value l_46005 = ({ const Value t84864 = get(({ Value t84863 = G.KITS_130; element(t84863, get(get(c2_46003, NM(692), SITE(53454)), NM(152), SITE(53455))); }), NM(885), SITE(53456)); ({ const Value t84865[] = {Value(function(w5640, "", 1, {c2_46003}, 2))}; invoke(t84864, NM(70), SITE(53457), t84865, uint32_t(1)); }); }); Value p_46006 = f5649(c2_46003, round53_45693, HANDS3_45661);
(void)({ const Value t84866[] = {s2_46001, get(p_46006, NM(718), SITE(53458))}; call(cash3_45667->v, undefined, t84866, uint32_t(2)); });
(void)({ const Value t84867[] = {s2_46001, Value((-num(get(p_46006, NM(718), SITE(53459))))), TX(3206)}; call(pay3_45666->v, undefined, t84867, uint32_t(3)); });
Value t_46007 = TX(2);
for (Walk t84868(l_46005); t84868.next();) { Value x2_46009 = t84868.now();
(void)(t_46007 = ({ Value t84870 = get(x2_46009, NM(80), SITE(53460)); f5554(s2_46001, c2_46003, t84870, ({ const Value t84869[] = {s2_46001, get(get(HANDS3_45661->v, NM(2207), SITE(53461)), NM(2202), SITE(53462))}; call(hit3_45675, undefined, t84869, uint32_t(2)); }), TX(3161), FAULTS2_45662, cap5_45690, the2_45684, canHave2_45700, bodily_45720, known5_45670, stamp3_45672, sponsorOffers2_45702, OWNED2_45719); }));
}
(void)({ const Value t84873 = ({ Value t84872 = ({ const Value t84871[] = {s2_46001}; call(stamp3_45672->v, undefined, t84871, uint32_t(1)); }); add(t84872, get(p_46006, NM(2192), SITE(53463))); }); set(c2_46003, NM(143), t84873, SITE(53464)); t84873; });
(void)({ const Value t84874 = listed({TX(3161), get(c2_46003, NM(143), SITE(53465))}); set(c2_46003, NM(81), t84874, SITE(53466)); t84874; });
(void)({ const Value t84875 = glue({TX(3208), t_46007}); set(c2_46003, NM(2113), t84875, SITE(53467)); t84875; });
(void)({ const Value t84876[] = {s2_46001, TX(3161), get(({ Value t84877 = G.KITS_130; element(t84877, get(get(c2_46003, NM(692), SITE(53468)), NM(152), SITE(53469))); }), NM(6), SITE(53470)), TX(3209), ({ const Value t84880 = ({ const Value t84878 = l_46005; ({ const Value t84879[] = {Value(function(w5641, "", 1, {}, 2))}; invoke(t84878, NM(206), SITE(53471), t84879, uint32_t(1)); }); }); ({ const Value t84881[] = {Value(0.0), Value(8.0)}; invoke(t84880, NM(74), SITE(53472), t84881, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45701->v, undefined, t84876, uint32_t(7)); });
(void)({ const Value t84882[] = {s2_46001, glue({TX(3210), ({ const Value t84883[] = {get(({ Value t84884 = G.KITS_130; element(t84884, get(get(c2_46003, NM(692), SITE(53473)), NM(152), SITE(53474))); }), NM(6), SITE(53475))}; call(carName2_45682->v, undefined, t84883, uint32_t(1)); }), TX(3211), ({ const Value t84885[] = {get(p_46006, NM(718), SITE(53476))}; call(money2_45692->v, undefined, t84885, uint32_t(1)); }), TX(3039), get(p_46006, NM(2192), SITE(53477)), TX(3212)})}; call(note2_45665->v, undefined, t84882, uint32_t(2)); });
return undefined;
}
// function 173407
Value w5734(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46309 = c[0]; 
return ({ const Value t85445 = G.COURSES_5325; ({ const Value t85446[] = {Value(function(w5735, "", 1, {l2_46309}, 2))}; invoke(t85445, NM(73), SITE(54038), t85446, uint32_t(1)); }); });
}
// function 174170
Value w5807(const Call& c) { (void)c;   const Value s2_46564 = c.fn->held_()[0];  Value id2_46576 = c[0]; 
return Value(!truthy(get(element(get(s2_46564, NM(2181), SITE(54774)), id2_46576), NM(446), SITE(54775))));
}
// prace 174194
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46570 = c.fn->held_()[0]; const Value car3_46565 = c.fn->held_()[1]; const Value q2_46569 = c.fn->held_()[2];   
return glue({({ const Value t86308[] = {({ const Value t86309[] = {r4_46570}; call(G.he_5828, undefined, t86309, uint32_t(1)); })}; call(G.cap3_5830, undefined, t86308, uint32_t(1)); }), TX(3404), ({ const Value t86310[] = {get(car3_46565, NM(532), SITE(54777))}; call(G.ride5_5782, undefined, t86310, uint32_t(1)); }), TX(3405), ({ const Value t86311[] = {r4_46570}; call(G.his_5829, undefined, t86311, uint32_t(1)); }), TX(3406), ({ const Value t86312[] = {r4_46570}; call(G.he_5828, undefined, t86312, uint32_t(1)); }), TX(3407), ({ const Value t86313[] = {get(get(q2_46569, NM(127), SITE(54778)), NM(2319), SITE(54779))}; call(G.money_5756, undefined, t86313, uint32_t(1)); }), TX(3408)});
}
// function 175690
Value w5888(const Call& c) { (void)c;     Value x_46858 = c[0]; 
return get(x_46858, NM(126), SITE(55788));
}
// function 175692
Value w5890(const Call& c) { Globals& G = *now_; (void)c;     Value x_46864 = c[0]; Value k_46865 = c[1]; Value l2_46866 = c[2]; 
return Value((!truthy(({ const Value t87407[] = {get(x_46864, NM(532), SITE(55792))}; call(G.noRoof_5974, undefined, t87407, uint32_t(1)); })) && equal(({ const Value t87408 = l2_46866; ({ const Value t87409[] = {x_46864}; invoke(t87408, NM(229), SITE(55793), t87409, uint32_t(1)); }); }), k_46865)));
}
// function 176334
Value w5946(const Call& c) { (void)c;     Value c2_47106 = c[0]; 
return Value(!truthy(get(c2_47106, NM(2337), SITE(57011))));
}
// function 176382
Value w5951(const Call& c) { (void)c;     Value p_47122 = c[0]; 
return Value((less(get(p_47122, NM(2394), SITE(57084)), Value(2.0), 1) || less(get(p_47122, NM(1145), SITE(57085)), Value(4.0), 0)));
}
// function 176561
Value w5994(const Call& c) { (void)c;     Value c2_47213 = c[0]; 
return Value(!truthy(({ const Value t88960 = get(c2_47213, NM(442), SITE(57421)); !truthy(t88960) ? t88960 : ({ const Value t88958 = regex(TX(3973), ""); ({ const Value t88959[] = {get(c2_47213, NM(442), SITE(57422))}; invoke(t88958, NM(72), SITE(57423), t88959, uint32_t(1)); }); }); })));
}
// dim15 177472
Value f6026(Value c2_47342, Value d_47331) { Globals& G = *now_; 
return ({ const Value t89300[] = {({ const Value t89301 = c2_47342; ({ const Value t89302[] = {Value(function(w6027, "", 1, {d_47331}, 2))}; invoke(t89301, NM(16), SITE(57677), t89302, uint32_t(1)); }); })}; call(G.css9_6041, undefined, t89300, uint32_t(1)); });
}
Value w6026(const Call& c) { (void)c; const Value d_47331 = c.fn->held_()[0]; return Value(f6026(c[0], d_47331)); }
// still7 177587
Value f6037(Value x_47409, Value V5_47410, Value P15_47411, Value s2_47412) { Globals& G = *now_; 
const Value t89436 = V5_47410; needObject(t89436); Value k_47413 = get(t89436, NM(152), SITE(57749)); Value X_47414 = get(t89436, NM(481), SITE(57750)); Value g_47415 = get(t89436, NM(8), SITE(57751)); Value w_47416 = get(t89436, NM(4), SITE(57752)); Value h4_47417 = get(t89436, NM(140), SITE(57753)); Value B14_47418 = get(V5_47410, NM(456), SITE(57754)); Value p_47419 = ({ const Value t89437[] = {x_47409, k_47413}; construct(G.Pen2_2429, t89437, uint32_t(2)); }); Value R6_47420 = ({ const Value t89438[] = {Value(11.0)}; call(G.rng2_6051, undefined, t89438, uint32_t(1)); }); double top3_47421 = ({ double t89439 = (num(g_47415) - (0.42 * num(k_47413))); (t89439 - (G.HIGH7_6049 * num(k_47413))); }); double y02_47422 = Jmax(0.0, top3_47421);
Value G23_47423 = undefined;
(void)({ const Value t89440 = TX(4114); set(x_47409, NM(27), t89440, SITE(57755)); t89440; });
(void)({ const Value t89441 = x_47409; ({ const Value t89442[] = {Value(0.0), Value(0.0), w_47416, B14_47418}; invoke(t89441, NM(46), SITE(57756), t89442, uint32_t(4)); }); });
double bh_47424 = (0.075 * num(k_47413)); double bw_47425 = (0.25 * num(k_47413)); double rows6_47426 = std::ceil(((num(B14_47418) - y02_47422) / bh_47424));
{ double r4_47429 = 0.0;
for (; (r4_47429 < rows6_47426); (r4_47429 = (r4_47429 + 1.0))) {
{ double q2_47430 = (-1.0);
for (; ({ double t89445 = (q2_47430 * bw_47425); less(Value(t89445), add(w_47416, Value(bw_47425)), 0); }); (q2_47430 = (q2_47430 + 1.0))) {
{
double a2_47431 = ({ double t89446 = (q2_47430 * bw_47425); (t89446 + (truthy(double(i32(r4_47429) & i32(1.0))) ? (bw_47425 / 2.0) : 0.0)); }); double b_47432 = (num(B14_47418) - ((r4_47429 + 1.0) * bh_47424)); Value u_47433 = call(R6_47420, undefined, nullptr, uint32_t(0)); bool low9_47434 = ((r4_47429 * 0.075) < 1.24);
(void)({ const Value t89447 = (low9_47434 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47433) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47433) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47433) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47433) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47433) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47433) * 16.0))) | i32(0.0))), TX(22)})); set(x_47409, NM(27), t89447, SITE(57757)); t89447; });
(void)({ const Value t89448 = x_47409; ({ const Value t89449[] = {Value((a2_47431 + 0.5)), Value((b_47432 + 0.5)), Value((bw_47425 - 1.0)), Value((bh_47424 - 1.0))}; invoke(t89448, NM(46), SITE(57758), t89449, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89450 = TX(4115); set(x_47409, NM(27), t89450, SITE(57759)); t89450; });
(void)({ const Value t89451 = x_47409; ({ const Value t89452[] = {Value(0.0), Value((num(B14_47418) - (1.24 * num(k_47413)))), w_47416, Value(Jmax(1.0, (0.012 * num(k_47413))))}; invoke(t89451, NM(46), SITE(57760), t89452, uint32_t(4)); }); });
(void)(G23_47423 = ({ const Value t89453 = x_47409; ({ const Value t89454[] = {Value(0.0), Value(y02_47422), Value(0.0), B14_47418}; invoke(t89453, NM(301), SITE(57761), t89454, uint32_t(4)); }); }));
(void)({ const Value t89455 = G23_47423; ({ const Value t89456[] = {Value(0.0), TX(4116)}; invoke(t89455, NM(45), SITE(57762), t89456, uint32_t(2)); }); });
(void)({ const Value t89457 = G23_47423; ({ const Value t89458[] = {Value(0.35), TX(4117)}; invoke(t89457, NM(45), SITE(57763), t89458, uint32_t(2)); }); });
(void)({ const Value t89459 = G23_47423; ({ const Value t89460[] = {Value(0.8), TX(4118)}; invoke(t89459, NM(45), SITE(57764), t89460, uint32_t(2)); }); });
(void)({ const Value t89461 = G23_47423; ({ const Value t89462[] = {Value(1.0), TX(4119)}; invoke(t89461, NM(45), SITE(57765), t89462, uint32_t(2)); }); });
(void)({ const Value t89463 = G23_47423; set(x_47409, NM(27), t89463, SITE(57766)); t89463; });
(void)({ const Value t89464 = x_47409; ({ const Value t89465[] = {Value(0.0), Value(y02_47422), w_47416, Value((num(B14_47418) - y02_47422))}; invoke(t89464, NM(46), SITE(57767), t89465, uint32_t(4)); }); });
{ double n3_47435 = 0.0;
for (; (n3_47435 < 7.0); (n3_47435 = (n3_47435 + 1.0))) {
{
double a2_47436 = (num(call(R6_47420, undefined, nullptr, uint32_t(0))) * num(w_47416)); double z_47437 = ((0.04 + (num(call(R6_47420, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47413));
(void)(G23_47423 = ({ const Value t89467 = x_47409; ({ const Value t89468[] = {Value(0.0), Value(y02_47422), Value(0.0), Value((y02_47422 + (num(add(Value(1.0), call(R6_47420, undefined, nullptr, uint32_t(0)))) * num(k_47413))))}; invoke(t89467, NM(301), SITE(57768), t89468, uint32_t(4)); }); }));
(void)({ const Value t89469 = G23_47423; ({ const Value t89470[] = {Value(0.0), TX(4120)}; invoke(t89469, NM(45), SITE(57769), t89470, uint32_t(2)); }); });
(void)({ const Value t89471 = G23_47423; ({ const Value t89472[] = {Value(1.0), TX(4121)}; invoke(t89471, NM(45), SITE(57770), t89472, uint32_t(2)); }); });
(void)({ const Value t89473 = G23_47423; set(x_47409, NM(27), t89473, SITE(57771)); t89473; });
(void)({ const Value t89474 = x_47409; ({ const Value t89475[] = {Value(a2_47436), Value(y02_47422), Value(z_47437), Value((2.2 * num(k_47413)))}; invoke(t89474, NM(46), SITE(57772), t89475, uint32_t(4)); }); });
}
} }
if ((top3_47421 > 0.0)) {
{
(void)({ const Value t89476 = TX(4122); set(x_47409, NM(27), t89476, SITE(57773)); t89476; });
(void)({ const Value t89477 = x_47409; ({ const Value t89478[] = {Value(0.0), Value(0.0), w_47416, Value(top3_47421)}; invoke(t89477, NM(46), SITE(57774), t89478, uint32_t(4)); }); });
(void)({ const Value t89479 = p_47419; ({ const Value t89480[] = {Value(0.0), Value(top3_47421), Value(function(w6038, "", 1, {w_47416, k_47413, Value(top3_47421), X_47414, P15_47411}, 2))}; invoke(t89479, NM(81), SITE(57775), t89480, uint32_t(3)); }); });
if ((top3_47421 > (0.5 * num(k_47413)))) {
{
(void)({ const Value t89481 = p_47419; ({ const Value t89482[] = {({ const Value t89483[] = {Value((num(get(P15_47411, NM(186), SITE(57776))) - 1.7))}; call(X_47414, undefined, t89483, uint32_t(1)); }), Value((top3_47421 - (0.1 * num(k_47413)))), Value(function(w6039, "", 1, {}, 2))}; invoke(t89481, NM(81), SITE(57777), t89482, uint32_t(3)); }); });
(void)({ const Value t89484 = p_47419; ({ const Value t89485[] = {({ const Value t89486[] = {add(get(P15_47411, NM(186), SITE(57778)), Value(0.7))}; call(X_47414, undefined, t89486, uint32_t(1)); }), Value((top3_47421 - (0.1 * num(k_47413)))), Value(function(w6040, "", 1, {}, 2))}; invoke(t89484, NM(81), SITE(57779), t89485, uint32_t(3)); }); });
}
}
}
}
(void)(G23_47423 = ({ const Value t89487 = x_47409; ({ const Value t89488[] = {Value(0.0), B14_47418, Value(0.0), g_47415}; invoke(t89487, NM(301), SITE(57780), t89488, uint32_t(4)); }); }));
(void)({ const Value t89489 = G23_47423; ({ const Value t89490[] = {Value(0.0), TX(4123)}; invoke(t89489, NM(45), SITE(57781), t89490, uint32_t(2)); }); });
(void)({ const Value t89491 = G23_47423; ({ const Value t89492[] = {Value(1.0), TX(4124)}; invoke(t89491, NM(45), SITE(57782), t89492, uint32_t(2)); }); });
(void)({ const Value t89493 = G23_47423; set(x_47409, NM(27), t89493, SITE(57783)); t89493; });
(void)({ const Value t89494 = x_47409; ({ const Value t89495[] = {Value(0.0), B14_47418, w_47416, Value((num(g_47415) - num(B14_47418)))}; invoke(t89494, NM(46), SITE(57784), t89495, uint32_t(4)); }); });
for (Walk t89496(listed({listed({add(get(P15_47411, NM(186), SITE(57785)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47411, NM(117), SITE(57786)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47411, NM(61), SITE(57787)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47411, NM(186), SITE(57788))) - 1.3)), Value(0.18)})})); t89496.next();) { const Value t89497 = listOf(t89496.now()); Value a2_47445 = element(t89497, 0.0); Value r4_47446 = element(t89497, 1.0);
{
(void)({ const Value t89498 = TX(4125); set(x_47409, NM(27), t89498, SITE(57789)); t89498; });
(void)({ const Value t89499 = x_47409; invoke(t89499, NM(119), SITE(57790), nullptr, uint32_t(0)); });
(void)({ const Value t89500 = x_47409; ({ const Value t89501[] = {({ const Value t89502[] = {a2_47445}; call(X_47414, undefined, t89502, uint32_t(1)); }), Value((num(g_47415) - (0.17 * num(k_47413)))), Value((num(r4_47446) * num(k_47413))), Value((0.055 * num(k_47413))), Value(0.0), Value(0.0), G.TAU70_6043}; invoke(t89500, NM(324), SITE(57791), t89501, uint32_t(7)); }); });
(void)({ const Value t89503 = x_47409; ({ const Value t89504[] = {({ Value t89506 = ({ const Value t89505[] = {a2_47445}; call(X_47414, undefined, t89505, uint32_t(1)); }); add(t89506, Value(((num(r4_47446) * 0.7) * num(k_47413)))); }), Value((num(g_47415) - (0.13 * num(k_47413)))), Value(((num(r4_47446) * 0.5) * num(k_47413))), Value((0.035 * num(k_47413))), Value(0.0), Value(0.0), G.TAU70_6043}; invoke(t89503, NM(324), SITE(57792), t89504, uint32_t(7)); }); });
(void)({ const Value t89507 = x_47409; invoke(t89507, NM(204), SITE(57793), nullptr, uint32_t(0)); });
(void)({ const Value t89508 = TX(4126); set(x_47409, NM(289), t89508, SITE(57794)); t89508; });
(void)({ const double t89509 = 1.0; set(x_47409, NM(290), Value(t89509), SITE(57795)); t89509; });
(void)({ const Value t89510 = x_47409; invoke(t89510, NM(119), SITE(57796), nullptr, uint32_t(0)); });
(void)({ const Value t89511 = x_47409; ({ const Value t89512[] = {Value(({ Value t89514 = ({ const Value t89513[] = {a2_47445}; call(X_47414, undefined, t89513, uint32_t(1)); }); (num(t89514) - ((num(r4_47446) * 0.15) * num(k_47413))); })), Value((num(g_47415) - (0.175 * num(k_47413)))), Value(((num(r4_47446) * 0.6) * num(k_47413))), Value((0.03 * num(k_47413))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89511, NM(324), SITE(57797), t89512, uint32_t(7)); }); });
(void)({ const Value t89515 = x_47409; invoke(t89515, NM(291), SITE(57798), nullptr, uint32_t(0)); });
}
}
(void)f6079(x_47409, V5_47410, P15_47411, s2_47412, p_47419, R6_47420);

(void)f6042(TX(4096), Value(function(w6043, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4095), Value(function(w6044, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4097), Value(function(w6045, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4098), Value(function(w6049, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4102), Value(function(w6050, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(567), Value(function(w6053, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4099), Value(function(w6054, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4100), Value(function(w6055, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4105), Value(function(w6056, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
if (!equal(get(s2_47412, NM(2408), SITE(57799)), TX(4127))) {
(void)f6042(TX(4104), Value(function(w6057, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
}
(void)f6042(TX(4110), Value(function(w6058, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4112), Value(function(w6059, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(78), Value(function(w6061, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(2021), Value(function(w6062, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4091), G.vice_2459, undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4092), Value(function(w6063, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4094), Value(function(w6064, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(1109), Value(function(w6065, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(2341), Value(function(w6066, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4111), Value(function(w6068, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4113), Value(function(w6070, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4109), Value(function(w6071, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4093), Value(function(w6073, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
if (truthy(({ Value t89517; t89517 = ({ const Value t89518 = get(s2_47412, NM(2409), SITE(57800)); if (t89518.none()) goto L89516; get(t89518, NM(441), SITE(57801)); }); L89516: t89517; }))) {
(void)f6042(TX(4093), Value(function(w6075, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
}
(void)f6042(TX(4108), Value(function(w6077, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
return undefined;
}
Value w6037(const Call& c) { (void)c;  return Value(f6037(c[0], c[1], c[2], c[3])); }
// geo 178165
Value f6091(Value i_47545, Value sc_47546) { Globals& G = *now_; 
Value A3_47547 = element(G.ART2_708, i_47545); Value first4_47548 = element(get(A3_47547, NM(236), SITE(57925)), 0.0); Value end2_47549 = ({ const Value t89755 = get(A3_47547, NM(236), SITE(57926)); ({ const Value t89756[] = {Value((-1.0))}; invoke(t89755, NM(81), SITE(57927), t89756, uint32_t(1)); }); }); Value c2_47550 = get(sc_47546, NM(186), SITE(57928)); Value wb_47551 = get(sc_47546, NM(435), SITE(57929)); bool rear2_47552 = ({ Value t89757 = get(c2_47550, NM(2149), SITE(57930)); less(t89757, Value((num(wb_47551) * 0.45)), 0); }); const Value t89761 = listOf(({ const Value t89760 = ({ Value t89759 = G.ENGINES_2445; element(t89759, ({ const Value t89758[] = {i_47545}; call(G.engineOf_128, undefined, t89758, uint32_t(1)); })); }); truthy(t89760) ? t89760 : listed({Value(4.0), TX(1828)}); })); Value n3_47553 = element(t89761, 0.0); Value kind3_47554 = element(t89761, 1.0); Value across4_47555 = element(t89761, 2.0); const Value t89763 = listOf(({ const Value t89762[] = {i_47545}; call(G.engineSize_2449, undefined, t89762, uint32_t(1)); })); Value W9_47556 = element(t89763, 0.0); Value H7_47557 = element(t89763, 1.0); Value D11_47558 = ({ Value t89765 = G.DOORS_5021; element(t89765, ({ const Value t89764[] = {i_47545}; call(G.bodyOf_127, undefined, t89764, uint32_t(1)); })); }); Value sill3_47559 = ({ const Value t89766[] = {({ const Value t89771 = ({ const Value t89770 = ({ Value t89768; t89768 = ({ const Value t89769 = get(sc_47546, NM(1082), SITE(57931)); if (t89769.none()) goto L89767; get(t89769, NM(813), SITE(57932)); }); L89767: t89768; }); !t89770.none() ? t89770 : get(c2_47550, NM(813), SITE(57933)); }); !t89771.none() ? t89771 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp45_6058, undefined, t89766, uint32_t(3)); }); bool side8_47560 = ((!!truthy(across4_47555) && equal(kind3_47554, TX(1828))) || !!truthy(across4_47555));
Value D22_47561 = ({ const Value t89772 = D11_47558; !truthy(t89772) ? t89772 : (rear2_47552 ? get(D11_47558, NM(408), SITE(57934)) : get(D11_47558, NM(164), SITE(57935))); }); Value L5_47562 = (truthy(D22_47561) ? ({ const Value t89775 = ({ const Value t89773 = D22_47561; ({ const Value t89774[] = {TX(67)}; invoke(t89773, NM(20), SITE(57936), t89774, uint32_t(1)); }); }); ({ const Value t89776[] = {Value(function(w6092, "", 1, {}, 2))}; invoke(t89775, NM(16), SITE(57937), t89776, uint32_t(1)); }); }) : null); Value lid6_47563 = (truthy(({ const Value t89781 = L5_47562; !truthy(t89781) ? t89781 : Value(less(lengthOf(L5_47562, SITE(57942)), Value(2.0), 1)); })) ? listed({({ const Value t89777 = global(NM(14), SITE(57938)); ({ Arr* t89778 = array(1); spread(t89778, L5_47562); const Value t89778r = invoke(t89777, NM(134), SITE(57939), t89778->a, uint32_t(t89778->n)); keep(t89778); t89778r; }); }), ({ const Value t89779 = global(NM(14), SITE(57940)); ({ Arr* t89780 = array(1); spread(t89780, L5_47562); const Value t89780r = invoke(t89779, NM(130), SITE(57941), t89780->a, uint32_t(t89780->n)); keep(t89780); t89780r; }); })}) : null);
Value box11_47564 = (side8_47560 ? Value((num(get(c2_47550, NM(2149), SITE(57943))) - 0.02)) : (rear2_47552 ? (less(get(c2_47550, NM(2149), SITE(57946)), Value(0.0), 0) ? add(({ Value t89782 = get(c2_47550, NM(2149), SITE(57944)); add(t89782, Value((num(W9_47556) / 2.0))); }), Value(0.36)) : Value((({ Value t89783 = get(c2_47550, NM(2149), SITE(57945)); (num(t89783) - (num(W9_47556) / 2.0)); }) - 0.36))) : Value((({ Value t89784 = get(c2_47550, NM(2149), SITE(57947)); (num(t89784) - (num(W9_47556) / 2.0)); }) - 0.36))));
return made(SHAPE(1001), {i_47545, get(c2_47550, NM(2149), SITE(57948)), Value(rear2_47552), Value(side8_47560), W9_47556, H7_47557, ({ const Value t89792 = ({ const Value t89790 = ({ const Value t89788 = ({ const Value t89785 = G.BELOW_6060; ({ const Value t89786[] = {({ const Value t89787[] = {i_47545}; call(G.bodyOf_127, undefined, t89787, uint32_t(1)); })}; invoke(t89785, NM(84), SITE(57949), t89786, uint32_t(1)); }); }); truthy(t89788) ? t89788 : Value(!truthy(lid6_47563)); }); truthy(t89790) ? t89790 : Value(({ Value t89789 = get(c2_47550, NM(2149), SITE(57950)); less(t89789, Value((num(element(lid6_47563, 0.0)) - 0.12)), 0); })); }); truthy(t89792) ? t89792 : Value(({ Value t89791 = get(c2_47550, NM(2149), SITE(57951)); less(t89791, add(element(lid6_47563, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47546, NM(83), SITE(57952)), TX(776)) || equal(get(sc_47546, NM(83), SITE(57953)), TX(4198))) || equal(get(sc_47546, NM(83), SITE(57954)), TX(1617)))), get(c2_47550, NM(83), SITE(57955)), Value((equal(get(sc_47546, NM(83), SITE(57956)), TX(2744)) || equal(get(sc_47546, NM(83), SITE(57957)), TX(773)))), Value((num(({ Value t89793 = get(A3_47547, NM(394), SITE(57958)); add(t89793, get(A3_47547, NM(166), SITE(57959))); })) / 2.0)), get(A3_47547, NM(394), SITE(57960)), get(A3_47547, NM(166), SITE(57961)), lengthOf(A3_47547, SITE(57962)), get(A3_47547, NM(42), SITE(57963)), wb_47551, sill3_47559, box11_47564, Value(((rear2_47552 && less(get(c2_47550, NM(2149), SITE(57964)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47549, first4_47548, Value((num(lengthOf(get(A3_47547, NM(236), SITE(57965)), SITE(57966))) - 1.0)), listed({add(({ Value t89794 = get(first4_47548, NM(7), SITE(57967)); add(t89794, get(first4_47548, NM(61), SITE(57968))); }), Value(0.22)), Value((({ Value t89795 = get(end2_47549, NM(7), SITE(57969)); (num(t89795) - num(get(end2_47549, NM(61), SITE(57970)))); }) - 0.2))}), Value(less(get(c2_47550, NM(2151), SITE(57971)), Value(0.0), 1)), (truthy(({ const Value t89802 = D11_47558; !truthy(t89802) ? t89802 : (rear2_47552 ? get(D11_47558, NM(408), SITE(57979)) : get(D11_47558, NM(164), SITE(57980))); })) ? ({ const Value t89796 = global(NM(14), SITE(57972)); ({ Arr* t89797 = array(1); spread(t89797, ({ const Value t89800 = ({ const Value t89798 = (rear2_47552 ? get(D11_47558, NM(408), SITE(57973)) : get(D11_47558, NM(164), SITE(57974))); ({ const Value t89799[] = {TX(67)}; invoke(t89798, NM(20), SITE(57975), t89799, uint32_t(1)); }); }); ({ const Value t89801[] = {Value(function(w6093, "", 1, {}, 2))}; invoke(t89800, NM(16), SITE(57976), t89801, uint32_t(1)); }); })); const Value t89797r = invoke(t89796, NM(130), SITE(57977), t89797->a, uint32_t(t89797->n)); keep(t89797); t89797r; }); }) : Value((num(get(A3_47547, NM(42), SITE(57978))) * 0.7))), (truthy(get(sc_47546, NM(1082), SITE(57985))) ? listed({get(get(sc_47546, NM(1082), SITE(57981)), NM(321), SITE(57982)), get(get(sc_47546, NM(1082), SITE(57983)), NM(322), SITE(57984))}) : null), ({ const Value t89803 = get(sc_47546, NM(1082), SITE(57986)); truthy(t89803) ? t89803 : null; })});
}
// function 178258
Value w6104(const Call& c) { (void)c;   const Value P15_47614 = c.fn->held_()[0];  Value p2_47627 = c[0]; 
const Value t89917 = listOf(listed({get(get(get(P15_47614, NM(81), SITE(58076)), NM(2420), SITE(58077)), NM(4), SITE(58078)), get(get(get(P15_47614, NM(81), SITE(58079)), NM(2420), SITE(58080)), NM(140), SITE(58081))})); Value w_47628 = element(t89917, 0.0); Value h4_47629 = element(t89917, 1.0);
(void)({ const Value t89918 = p2_47627; ({ const Value t89919[] = {Value((-0.04)), Value((-0.04)), add(w_47628, Value(0.08)), add(h4_47629, Value(0.08)), TX(1836)}; invoke(t89918, NM(61), SITE(58082), t89919, uint32_t(5)); }); });
return undefined;
}
// plan6 178706
Value f6152(Value i_47790, Value wide4_47791, Value G23_47792) { Globals& G = *now_; if (missing(wide4_47791)) wide4_47791 = Value(0.0); 
Value A3_47793 = element(G.ART2_708, i_47790); double c2_47794 = (num(({ Value t90211 = get(A3_47793, NM(394), SITE(58253)); add(t90211, get(A3_47793, NM(166), SITE(58254))); })) / 2.0); double h4_47795 = ({ double t90212 = G.HALF6_6111; Jmax(t90212, (num(lengthOf(A3_47793, SITE(58255))) / 2.0)); }); double l_47796 = ((c2_47794 - h4_47795) - 0.22); double r4_47797 = ((c2_47794 + h4_47795) + 0.2); Value W9_47798 = Value(array());
(void)f6153(TX(4250), (l_47796 - 1.66), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4251), (l_47796 - 1.6), 1.62, TX(1535), undefined, W9_47798);
(void)f6153(TX(4252), (c2_47794 - 2.16), 1.34, TX(1535), undefined, W9_47798);
(void)f6153(TX(4253), (c2_47794 - 0.88), 1.96, TX(1535), undefined, W9_47798);
(void)f6153(TX(4254), (c2_47794 - 0.22), 1.44, TX(1535), undefined, W9_47798);
(void)f6153(TX(4255), (c2_47794 - 0.16), 2.1, TX(4254), made(SHAPE(287), {listed({Value(1.06), Value(0.2)})}), W9_47798);
(void)f6153(TX(4256), (c2_47794 + 1.2), 1.5, TX(1535), undefined, W9_47798);
(void)f6153(TX(1075), (c2_47794 + 1.36), 2.3, TX(1535), made(SHAPE(287), {listed({Value(0.4), Value(0.3)})}), W9_47798);
(void)f6153(TX(4257), (r4_47797 + 0.06), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4258), (r4_47797 + 0.15), 0.74, TX(4257), undefined, W9_47798);
(void)f6153(TX(4259), (r4_47797 + 0.64), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4260), (r4_47797 + 1.86), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4261), (r4_47797 + 0.7), 1.72, TX(1535), undefined, W9_47798);
if (less(wide4_47791, Value(0.8), 1)) {
(void)f6153(TX(4262), (l_47796 - 2.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.74), Value(0.8)})}), W9_47798);
}
if (less(wide4_47791, Value(1.7), 1)) {
(void)f6153(TX(4263), (r4_47797 + 2.7), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.8), Value(0.9)})}), W9_47798);
}
Value R6_47800 = ({ const Value t90213[] = {({ const Value t90214 = G23_47792; truthy(t90214) ? t90214 : made(SHAPE(1016), {Value(c2_47794), made(SHAPE(754), {Value(c2_47794), Value(0.0)}), made(SHAPE(754), {Value(c2_47794), Value(0.0)})}); })}; call(G.run8_6123, undefined, t90213, uint32_t(1)); });
return made(SHAPE(1017), {W9_47798, ({ const Value t90215 = global(NM(50), SITE(58256)); ({ const Value t90216[] = {({ const Value t90217 = W9_47798; ({ const Value t90218[] = {Value(function(w6154, "", 1, {}, 2))}; invoke(t90217, NM(16), SITE(58257), t90218, uint32_t(1)); }); })}; invoke(t90215, NM(1388), SITE(58258), t90216, uint32_t(1)); }); }), Value(l_47796), Value(r4_47797), Value(c2_47794), R6_47800, listed({Value(((c2_47794 - num(R6_47800)) - 0.13)), add(add(Value(c2_47794), R6_47800), Value(0.13))}), listed({Value((c2_47794 - 1.25)), Value((c2_47794 + 1.05))}), Value((r4_47797 + 1.22)), Value((l_47796 - 0.58)), Value((l_47796 - 0.06)), ({ const bool t90220 = !!truthy(G23_47792); !t90220 ? Value(t90220) : ({ const Value t90219[] = {G23_47792}; call(G.fits_6121, undefined, t90219, uint32_t(1)); }); }), Value((r4_47797 + 0.27)), Value(Jmin((c2_47794 - 0.5), 9.0))});
}
Value w6152(const Call& c) { (void)c;  return Value(f6152(c[0], c[1], c[2])); }
// put7 178707
Value f6153(Value id_47801, double x_47802, double y_47803, Value on14_47804, Value more8_47805, Value W9_47798) { Globals& G = *now_; 
const Value t90231 = listOf(({ const Value t90230 = ({ const Value t90229 = ({ Value t90222; t90222 = ({ const Value t90223 = more8_47805; if (t90223.none()) goto L90221; get(t90223, NM(111), SITE(58259)); }); L90221: t90222; }); truthy(t90229) ? t90229 : ({ Value t90228 = G.SIZE5_6104; element(t90228, ({ const Value t90227 = ({ Value t90225; t90225 = ({ const Value t90226 = more8_47805; if (t90226.none()) goto L90224; get(t90226, NM(2407), SITE(58260)); }); L90224: t90225; }); truthy(t90227) ? t90227 : id_47801; })); }); }); truthy(t90230) ? t90230 : listed({Value(0.3), Value(0.3)}); })); Value w_47806 = element(t90231, 0.0); Value h5_47807 = element(t90231, 1.0);
(void)({ const Value t90232 = W9_47798; ({ const Value t90233[] = {({ Obj* t90234 = object(7); t90234->put(NM(80), id_47801); t90234->put(NM(7), Value(x_47802)); t90234->put(NM(8), Value(y_47803)); t90234->put(NM(4), w_47806); t90234->put(NM(140), h5_47807); t90234->put(NM(220), on14_47804); copyInto(t90234, more8_47805); Value{t90234}; })}; invoke(t90232, NM(2), SITE(58261), t90233, uint32_t(1)); }); });
return undefined;
}
// function 179001
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value __47873 = c[0]; Value n3_47874 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90419 = add(n3_47874, Value(0.5)); (num(t90419) * num(G.TAU73_6099)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90420 = add(n3_47874, Value(0.5)); (num(t90420) * num(G.TAU73_6099)); }) / 8.0)) * 0.225)))});
}
// function 179104
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47914 = c[0]; 
return ({ const Value t90573[] = {p2_47914, made(SHAPE(1020), {TX(4360), TX(4361)})}; call(G.under9_6130, undefined, t90573, uint32_t(2)); });
}
// idle3 181028
Value f6333(Value t_48368, Value P15_48369, Value s2_48370) { 
Value l_48371 = listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4579)})}), listed({TX(1385), made(SHAPE(185), {TX(4621), TX(4378)})}), listed({TX(1213)}), listed({TX(1446)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(1400)}), listed({TX(636), made(SHAPE(182), {TX(636)})})}); double q2_48372 = (num(t_48368) / 7.4); double i_48373 = std::floor(q2_48372); const Value t92039 = listOf(element(l_48371, ({ Value t92038 = add(Value((i_48373 * 3.0)), ({ const Value t92037 = get(s2_48370, NM(126), SITE(59192)); truthy(t92037) ? t92037 : Value(0.0); })); Jmod(num(t92038), num(lengthOf(l_48371, SITE(59193)))); }))); Value pose4_48374 = element(t92039, 0.0); Value o_48375 = element(t92039, 1.0);
return ({ Obj* t92040 = object(6); t92040->put(NM(425), TX(3155)); t92040->put(NM(7), get(P15_48369, NM(690), SITE(59194))); t92040->put(NM(361), pose4_48374); t92040->put(NM(174), Value(((q2_48372 - i_48373) * 7.4))); t92040->put(NM(370), Value(1.0)); copyInto(t92040, o_48375); Value{t92040}; });
}
Value w6333(const Call& c) { (void)c;  return Value(f6333(c[0], c[1], c[2])); }
// act4 181106
Value f6346(Value id_48407, Value c2_48408, Value ACTS3_48409) { Globals& G = *now_; 
Value G23_48410 = get(c2_48408, NM(678), SITE(59260)); Value me_48411 = ({ Obj* t92128 = object(3); copyInto(t92128, c2_48408); t92128->put(NM(425), TX(3155)); t92128->put(NM(1481), TX(4645)); Value{t92128}; });
Value own9_48412 = ({ const bool t92129 = !truthy(get(G23_48410, NM(589), SITE(59261))); !t92129 ? Value(t92129) : f6117(id_48407, me_48411, ACTS3_48409); });
if (truthy(own9_48412)) {
return ({ const Value t92130[] = {own9_48412}; call(G.talk_6231, undefined, t92130, uint32_t(1)); });
}
if (truthy(({ const Value t92131 = get(G23_48410, NM(589), SITE(59262)); truthy(t92131) ? t92131 : Value(!truthy(element(ACTS3_48409, id_48407))); }))) {
return (truthy(({ const Value t92132 = get(G23_48410, NM(589), SITE(59263)); !truthy(t92132) ? t92132 : Value(equal(id_48407, TX(3020))); })) ? null : null);
}
Value a2_48413 = ({ const Value t92133 = ACTS3_48409; const Value t92134 = element(t92133, id_48407); ({ const Value t92135[] = {me_48411}; call(t92134, t92133, t92135, uint32_t(1)); }); });
return (truthy(get(a2_48413, NM(621), SITE(59266))) ? null : ({ const Value t92136[] = {({ const Value t92137[] = {a2_48413, ({ Value t92139; t92139 = ({ const Value t92140 = get(c2_48408, NM(779), SITE(59264)); if (t92140.none()) goto L92138; get(t92140, NM(690), SITE(59265)); }); L92138: t92139; })}; call(G.hired_6232, undefined, t92137, uint32_t(2)); })}; call(G.talk_6231, undefined, t92136, uint32_t(1)); }));
}
Value w6346(const Call& c) { (void)c;  return Value(f6346(c[0], c[1], c[2])); }
// function 182047
Value w6416(const Call& c) { (void)c;     Value p2_48631 = c[0]; 
return ({ const Value t92695 = p2_48631; ({ const Value t92696[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1832), Value(0.035)}; invoke(t92695, NM(496), SITE(59559), t92696, uint32_t(3)); }); });
}
// function 182220
Value w6483(const Call& c) { (void)c;     Value p4_48830 = c[0]; 
return f2055(p4_48830, undefined);
}
// ribbon 182333
Value f6515(Value c2_48917, Value d_48918) { Globals& G = *now_; 
const Value t93148 = c2_48917; needObject(t93148); Value P15_48919 = get(t93148, NM(892), SITE(59892)); Value G23_48920 = get(t93148, NM(678), SITE(59893)); Value v_48921 = ({ const Value t93149[] = {d_48918}; call(G.kin4_6246, undefined, t93149, uint32_t(1)); }); Value who3_48922 = (truthy(v_48921) ? TX(3071) : TX(3052)); Value m3_48923 = f6392(G23_48920); Value X_48924 = add(get(G23_48920, NM(166), SITE(59894)), Value(0.45)); double c1_48925 = 4.6; double c22_48926 = 8.2; double len3_48927 = (truthy(v_48921) ? 16.0 : 14.6); Value z_48928 = ({ const Value t93150[] = {who3_48922, add(X_48924, Value(0.7))}; construct(G.Way2_6083, t93150, uint32_t(2)); }); Value y_48929 = ({ const Value t93151[] = {TX(3155), add(X_48924, Value(0.02))}; construct(G.Way2_6083, t93151, uint32_t(2)); });
(void)({ const Value t93164 = ({ const Value t93162 = ({ const Value t93160 = ({ const Value t93158 = ({ const Value t93156 = ({ const Value t93154 = ({ const Value t93152 = z_48928; ({ const Value t93153[] = {Value(1.0)}; invoke(t93152, NM(169), SITE(59895), t93153, uint32_t(1)); }); }); ({ const Value t93155[] = {TX(509), Value(2.4)}; invoke(t93154, NM(1140), SITE(59896), t93155, uint32_t(2)); }); }); ({ const Value t93157[] = {Value((-1.0))}; invoke(t93156, NM(169), SITE(59897), t93157, uint32_t(1)); }); }); ({ const Value t93159[] = {TX(635), Value(2.4)}; invoke(t93158, NM(1140), SITE(59898), t93159, uint32_t(2)); }); }); ({ const Value t93161[] = {TX(509), Value(3.4)}; invoke(t93160, NM(1140), SITE(59899), t93161, uint32_t(2)); }); }); ({ const Value t93163[] = {TX(635), Value(40.0)}; invoke(t93162, NM(1140), SITE(59900), t93163, uint32_t(2)); }); }); invoke(t93164, NM(101), SITE(59901), nullptr, uint32_t(0)); });
(void)({ const Value t93177 = ({ const Value t93175 = ({ const Value t93173 = ({ const Value t93171 = ({ const Value t93169 = ({ const Value t93167 = ({ const Value t93165 = y_48929; ({ const Value t93166[] = {Value(1.0)}; invoke(t93165, NM(169), SITE(59902), t93166, uint32_t(1)); }); }); ({ const Value t93168[] = {TX(1400), Value(2.4)}; invoke(t93167, NM(1140), SITE(59903), t93168, uint32_t(2)); }); }); ({ const Value t93170[] = {Value((-1.0))}; invoke(t93169, NM(169), SITE(59904), t93170, uint32_t(1)); }); }); ({ const Value t93172[] = {TX(509), Value(3.0)}; invoke(t93171, NM(1140), SITE(59905), t93172, uint32_t(2)); }); }); ({ const Value t93174[] = {TX(1213), Value(5.0)}; invoke(t93173, NM(1140), SITE(59906), t93174, uint32_t(2)); }); }); ({ const Value t93176[] = {TX(1446), Value(40.0)}; invoke(t93175, NM(1140), SITE(59907), t93176, uint32_t(2)); }); }); invoke(t93177, NM(101), SITE(59908), nullptr, uint32_t(0)); });
return made(SHAPE(1052), {Value(len3_48927), listed({Value(c1_48925), Value(c22_48926)}), (truthy(v_48921) ? listed({Value(9.2)}) : null), Value((len3_48927 - 0.3)), Value(function(w6516, "view", 1, {Value(c1_48925), Value(c22_48926), v_48921, m3_48923, G23_48920, P15_48919}, 2)), (truthy(v_48921) ? listed({listed({Value(0.8), TX(3071), TX(4752)}), listed({Value(5.0), TX(3071), TX(4753)}), listed({Value(11.0), TX(3071), TX(4754)})}) : ({ Arr* t93178 = array(2); spread(t93178, (equal(get(d_48918, NM(152), SITE(59909)), TX(770)) ? listed({listed({Value(0.8), TX(3052), TX(4755)})}) : Value(array()))); t93178->push(listed({Value(9.0), TX(3052), TX(4756)})); Value{t93178}; })), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value((truthy(v_48921) ? 8.7 : len3_48927))})}), Value(function(w6517, "at", 1, {v_48921, z_48928, y_48929, d_48918, Value(c22_48926), G23_48920, m3_48923, X_48924}, 0))});
}
// function 183263
Value w6657(const Call& c) { (void)c;   const Value mem_49481 = c.fn->held_()[0];  Value a2_49491 = c[0]; Value b_49492 = c[1]; 
return Value(({ Value t94190 = ({ const Value t94188 = element(mem_49481, a2_49491); !t94188.none() ? t94188 : Value((-99.0)); }); (num(t94190) - num(({ const Value t94189 = element(mem_49481, b_49492); !t94189.none() ? t94189 : Value((-99.0)); }))); }));
}
// view 185648
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49906 = num(c.fn->held_()[0]); const double B14_49907 = num(c.fn->held_()[1]); const Value P15_49901 = c.fn->held_()[2]; const Value view10_49909 = c.fn->held_()[3];  Value t_49910 = c[0]; 
return (truthy(({ const Value t94884[] = {t_49910, Value(A3_49906), Value(B14_49907)}; call(G.on12_6413, undefined, t94884, uint32_t(3)); })) ? listed({get(P15_49901, NM(186), SITE(61048)), Value(1.3), Value((({ Value t94883 = get(P15_49901, NM(526), SITE(61049)); (num(t94883) - num(get(P15_49901, NM(12), SITE(61050)))); }) / 1.7))}) : view10_49909);
}
// function 192690
Value w6804(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_50155 = c.fn->held_()[0];  Value i_50167 = c[0]; 
return ({ const Value t95529 = ({ const Value t95528[] = {i_50167}; call(G.hasPace_5285, undefined, t95528, uint32_t(1)); }); !truthy(t95529) ? t95529 : Value(less(element(prices_50155, i_50167), Value(0.0), 1)); });
}
// function 194540
Value w6821(const Call& c) { (void)c;   const Value t_50194 = c.fn->held_()[0];  Value r4_50201 = c[0]; Value g_50202 = c[1]; 
return Value(({ double t95606 = (num(r4_50201) * num(get(t_50194, NM(2378), SITE(61614)))); (t95606 * num(({ const Value t95605 = element(get(t_50194, NM(2068), SITE(61615)), g_50202); !t95605.none() ? t95605 : Value(1.0); }))); }));
}
// figure 894
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value x_50951 = c[0]; const Value t98926 = listOf(c[1]); Value name_50952 = element(t98926, 0.0); Value text2_50953 = element(t98926, 1.0); Value unit5_50954 = element(t98926, 2.0); Value c2_50955 = element(t98926, 3.0); Value most2_50956 = element(t98926, 4.0); Value l_50957 = c[2]; Value y_50958 = c[3]; Value t98927 = c[4]; if (t98927.undef()) t98927 = Value(19.0); Value fz_50959 = t98927; Value t98928 = c[5]; if (t98928.undef()) t98928 = TX(2923); Value grey2_50960 = t98928; 
(void)({ const Value t98929[] = {x_50951, name_50952, l_50957, Value(((num(y_50958) - (num(fz_50959) * 0.8)) - 3.5)), Value(12.0), grey2_50960}; call(G.label_60, undefined, t98929, uint32_t(6)); });
(void)({ const Value t98931 = ({ const Value t98930[] = {fz_50959, Value(600.0)}; call(G.F_31, undefined, t98930, uint32_t(2)); }); set(x_50951, NM(26), t98931, SITE(65147)); t98931; });
Value n3_50961 = get(({ const Value t98932 = x_50951; ({ const Value t98933[] = {TX(10)}; invoke(t98932, NM(28), SITE(65148), t98933, uint32_t(1)); }); }), NM(29), SITE(65149)); Value W9_50962 = ({ const Value t98936 = ({ Arr* t98934 = array(1); spread(t98934, Value(toStr(({ const Value t98935 = most2_50956; !t98935.none() ? t98935 : text2_50953; })))); Value{t98934}; }); ({ const Value t98937[] = {Value(function(w7063, "", 2, {n3_50961, x_50951}, 2)), Value(0.0)}; invoke(t98936, NM(132), SITE(65150), t98937, uint32_t(2)); }); });
(void)({ Value t98940 = add(l_50957, W9_50962); Value t98941 = ({ const Value t98938[] = {fz_50959, Value(600.0)}; call(G.F_31, undefined, t98938, uint32_t(2)); }); f4(x_50951, text2_50953, t98940, y_50958, t98941, ({ const Value t98939 = c2_50955; truthy(t98939) ? t98939 : get(G.C_30, NM(39), SITE(65151)); }), undefined); });
if (truthy(unit5_50954)) {
(void)({ const Value t98942[] = {x_50951, unit5_50954, add(add(l_50957, W9_50962), Value(3.0)), y_50958, Value(11.5), grey2_50960}; call(G.label_60, undefined, t98942, uint32_t(6)); });
}
return undefined;
}
// pos 1144
double f7113(Value q2_51172, Value low9_51160, Value top3_51157, Value cw_51122) { Globals& G = *now_; 
return (num(({ const Value t99365[] = {Value(({ double t99366 = (num(q2_51172) - num(low9_51160)); (t99366 / (num(top3_51157) - num(low9_51160))); }))}; call(G.clamp_34, undefined, t99365, uint32_t(1)); })) * num(cw_51122));
}
// push 1268
Value w7125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51250 = c[0]; Value idx_51251 = c[1]; Value still13_51252 = c[2]; 
double i_51253 = ({ double t99570 = ({ const Value t99566 = self; const double t99568 = num(get(t99566, NM(532), SITE(65775))); const double t99569 = (t99568 + 1.0); set(t99566, NM(532), Value(t99569), SITE(65776)); t99568; }); Jmod(t99570, num(get(self, NM(126), SITE(65777)))); });
for (Keys t99571(get(self, NM(2718), SITE(65778))); t99571.next();) { Value k_51254 = t99571.now();
(void)({ Value t99574 = element(get(self, NM(2718), SITE(65779)), k_51254); ({ const Value t99573 = (truthy(({ const Value t99572 = still13_51252; !truthy(t99572) ? t99572 : Value(equal(k_51254, TX(199))); })) ? Value(0.0) : element(row9_51250, element(idx_51251, k_51254))); put(t99574, Value(i_51253), t99573); t99573; }); });
}
return undefined;
}
// k 1370
Value f7139(Value d_51321) { 
return ({ const Value t99740 = get(d_51321, NM(1), SITE(65903)); ({ const Value t99741[] = {Value(function(w7140, "", 2, {d_51321}, 2))}; invoke(t99740, NM(16), SITE(65904), t99741, uint32_t(1)); }); });
}
Value w7139(const Call& c) { (void)c;  return Value(f7139(c[0])); }
// function 1432
Value w7152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51330 = num(c.fn->held_()[0]); const Value w_51327 = c.fn->held_()[1]; const Value X_51331 = c.fn->held_()[2]; const Value t_51325 = c.fn->held_()[3]; const Value x_51326 = c.fn->held_()[4];  Value v_51369 = c[0]; Value k_51370 = c[1]; 
double y02_51371 = (H7_51330 * num(add(k_51370, Value(1.0)))); double py2_51372 = (y02_51371 - (num(({ const Value t99829[] = {Value((num(v_51369) / num(element(get(self, NM(13), SITE(65988)), k_51370))))}; call(G.clamp_34, undefined, t99829, uint32_t(1)); })) * (H7_51330 - 20.0))); double px3_51373 = Jmin(num(w_51327), num(({ const Value t99830[] = {get(t_51325, NM(0), SITE(65989))}; call(X_51331, undefined, t99830, uint32_t(1)); })));
(void)({ const Value t99831 = TX(2621); set(x_51326, NM(289), t99831, SITE(65990)); t99831; });
(void)({ const double t99832 = 1.0; set(x_51326, NM(290), Value(t99832), SITE(65991)); t99832; });
(void)({ const Value t99833 = x_51326; invoke(t99833, NM(119), SITE(65992), nullptr, uint32_t(0)); });
(void)({ const Value t99834 = x_51326; ({ const Value t99835[] = {Value(px3_51373), Value(y02_51371)}; invoke(t99834, NM(326), SITE(65993), t99835, uint32_t(2)); }); });
(void)({ const Value t99836 = x_51326; ({ const Value t99837[] = {Value(px3_51373), Value(py2_51372)}; invoke(t99836, NM(276), SITE(65994), t99837, uint32_t(2)); }); });
(void)({ const Value t99838 = x_51326; invoke(t99838, NM(291), SITE(65995), nullptr, uint32_t(0)); });
(void)({ const Value t99839 = get(G.C_30, NM(39), SITE(65996)); set(x_51326, NM(27), t99839, SITE(65997)); t99839; });
(void)({ const Value t99840 = x_51326; invoke(t99840, NM(119), SITE(65998), nullptr, uint32_t(0)); });
(void)({ const Value t99841 = x_51326; ({ const Value t99842[] = {Value(px3_51373), Value(py2_51372), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99841, NM(275), SITE(65999), t99842, uint32_t(5)); }); });
(void)({ const Value t99843 = x_51326; invoke(t99843, NM(204), SITE(66000), nullptr, uint32_t(0)); });
return undefined;
}
// live 2585
Value w7251(const Call& c) { (void)c;   const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value LEAN4_51418 = c.fn->held_()[3]; const Value num22_51411 = c.fn->held_()[4]; const Value U2_51413 = c.fn->held_()[5];  Value p_52041 = c[0]; Value S44_52042 = c[1]; Value D11_52043 = c[2]; Value v_52044 = c[3]; 
Value t_52045 = get(v_52044, NM(174), SITE(66972)); bool hot3_52046 = ({ Value t101473 = get(v_52044, NM(0), SITE(66973)); less(t101473, get(S44_52042, NM(24), SITE(66974)), 1); });
if (truthy(get(v_52044, NM(220), SITE(66975)))) {
{
(void)({ const Value t101478 = listed({listed({Value((-122.0)), ({ const Value t101474[] = {t_52045}; call(water5_51407, undefined, t101474, uint32_t(1)); }), Value(less(({ const Value t101475[] = {t_52045}; call(water5_51407, undefined, t101475, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101476[] = {t_52045, D11_52043}; call(fuel2_51408, undefined, t101476, uint32_t(2)); }), Value(less(({ const Value t101477[] = {t_52045, D11_52043}; call(fuel2_51408, undefined, t101477, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101479[] = {Value(function(w7252, "", 1, {clamp67_51404, p_52041}, 2))}; invoke(t101478, NM(21), SITE(66976), t101479, uint32_t(1)); }); });
if (hot3_52046) {
(void)({ const Value t101480 = p_52041; ({ const Value t101481[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101480, NM(48), SITE(66977), t101481, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101482 = p_52041; ({ const Value t101483[] = {get(v_52044, NM(38), SITE(66978)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101484 = v_52044; ({ const Value t101485[] = {(hot3_52046 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101484, NM(190), SITE(66979), t101485, uint32_t(2)); }); }), ({ Obj* t101486 = object(2); copyInto(t101486, LEAN4_51418); t101486->put(NM(1961), Value(34.0)); Value{t101486}; })}; invoke(t101482, NM(2747), SITE(66980), t101483, uint32_t(6)); }); });
(void)({ const Value t101487[] = {p_52041, get(v_52044, NM(1119), SITE(66981)), Value(0.0), Value(24.0), Value(21.0), TX(4381), Value(56.0)}; call(num22_51411, undefined, t101487, uint32_t(7)); });
(void)({ const Value t101488 = p_52041; ({ const Value t101489[] = {get(U2_51413, NM(126), SITE(66982)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101488, NM(440), SITE(66983), t101489, uint32_t(5)); }); });
{
Value w_52051 = ({ const Value t101490 = p_52041; ({ const Value t101491[] = {S44_52042, Value(({ Value t101492 = get(v_52044, NM(0), SITE(66984)); Jmin(num(t101492), num(get(S44_52042, NM(130), SITE(66985)))); }))}; invoke(t101490, NM(1510), SITE(66986), t101491, uint32_t(2)); }); }); double c2_52052 = std::cos(num(w_52051)); double s2_52053 = std::sin(num(w_52051));
(void)({ const Value t101493 = p_52041; ({ const Value t101494[] = {TX(5655), Value(4.0), Value((c2_52052 * 47.0)), Value(((-2.0) + (s2_52053 * 47.0))), Value((c2_52052 * 84.0)), Value(((-2.0) + (s2_52053 * 84.0)))}; invoke(t101493, NM(49), SITE(66987), t101494, uint32_t(6)); }); });
}
return undefined;
}
// function 3014
Value w7286(const Call& c) { (void)c;     Value q2_52301 = c[0]; 
return listed({element(q2_52301, 0.0), element(q2_52301, 1.0), add(element(q2_52301, 5.0), Value(2.0))});
}
// function 3115
Value w7295(const Call& c) { (void)c;   const Value p_52361 = c.fn->held_()[0];  const Value t102323 = listOf(c[0]); Value c2_52374 = element(t102323, 0.0); Value on14_52375 = element(t102323, 1.0); Value i_52376 = c[1]; 
return ({ const Value t102324 = p_52361; ({ const Value t102325[] = {Value(((-21.0) + (num(i_52376) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52375) ? c2_52374 : TX(5790))}; invoke(t102324, NM(488), SITE(67470), t102325, uint32_t(6)); }); });
}
// back 3688
Value w7348(const Call& c) { (void)c;     Value p_52737 = c[0]; Value S44_52738 = c[1]; Value D11_52739 = c[2]; 
Value W9_52740 = TX(6134);
(void)({ const Value t103169 = p_52737; ({ const Value t103170[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t103171 = p_52737; ({ const Value t103172[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t103171, NM(335), SITE(67954), t103172, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t103169, NM(509), SITE(67955), t103170, uint32_t(5)); }); });
for (Walk t103173(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t103173.next();) { const Value t103174 = listOf(t103173.now()); Value X_52744 = element(t103174, 0.0); Value Y_52745 = element(t103174, 1.0);
{
(void)({ const Value t103175 = p_52737; ({ const Value t103176[] = {X_52744, Y_52745, Value(3.6), TX(5544)}; invoke(t103175, NM(349), SITE(67956), t103176, uint32_t(4)); }); });
(void)({ const Value t103177 = p_52737; ({ const Value t103178[] = {X_52744, Y_52745, Value(2.8), TX(6135)}; invoke(t103177, NM(349), SITE(67957), t103178, uint32_t(4)); }); });
}
}
for (Walk t103179(listed({Value((-1.0)), Value(1.0)})); t103179.next();) { Value m3_52746 = t103179.now();
{
(void)({ const Value t103180 = p_52737; ({ const Value t103181[] = {Value((num(m3_52746) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t103180, NM(349), SITE(67958), t103181, uint32_t(4)); }); });
(void)({ const Value t103182 = p_52737; ({ const Value t103183[] = {Value((num(m3_52746) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t103182, NM(349), SITE(67959), t103183, uint32_t(4)); }); });
(void)({ const Value t103184 = p_52737; ({ const Value t103185[] = {Value((num(m3_52746) * 106.0)), Value(30.0), Value(8.4), ({ const Value t103186 = p_52737; ({ const Value t103187[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(668)}; invoke(t103186, NM(335), SITE(67960), t103187, uint32_t(6)); }); })}; invoke(t103184, NM(349), SITE(67961), t103185, uint32_t(4)); }); });
(void)({ const Value t103188 = p_52737; ({ const Value t103189[] = {TX(5686), Value(1.8), Value(((num(m3_52746) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52746) * 106.0) + 5.0)), Value(28.0)}; invoke(t103188, NM(49), SITE(67962), t103189, uint32_t(6)); }); });
}
}
(void)({ const Value t103190 = p_52737; ({ const Value t103191[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t103190, NM(349), SITE(67963), t103191, uint32_t(4)); }); });
(void)({ const Value t103192 = p_52737; ({ const Value t103193[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t103194 = p_52737; ({ const Value t103195[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t103194, NM(335), SITE(67964), t103195, uint32_t(7)); }); })}; invoke(t103192, NM(349), SITE(67965), t103193, uint32_t(4)); }); });
(void)({ const Value t103196 = p_52737; ({ const Value t103197[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4832)}; invoke(t103196, NM(48), SITE(67966), t103197, uint32_t(5)); }); });
(void)({ const Value t103198 = p_52737; ({ const Value t103199[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t103198, NM(349), SITE(67967), t103199, uint32_t(4)); }); });
(void)({ const Value t103200 = p_52737; ({ const Value t103201[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t103200, NM(930), SITE(67968), t103201, uint32_t(5)); }); });
(void)({ const Value t103202 = p_52737; ({ const Value t103203[] = {S44_52738, Value(80.0), made(SHAPE(1339), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52740, W9_52740, TX(6139)}), TX(5795)})}; invoke(t103202, NM(2748), SITE(67969), t103203, uint32_t(3)); }); });
(void)({ const Value t103204 = p_52737; ({ const Value t103205[] = {S44_52738, Value(57.0), Value(13.5), W9_52740, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t103204, NM(2749), SITE(67970), t103205, uint32_t(5)); }); });
(void)({ const Value t103206 = p_52737; ({ const Value t103207[] = {S44_52738, get(S44_52738, NM(24), SITE(67971)), get(S44_52738, NM(130), SITE(67972)), Value(69.0), Value(3.4), TX(6066)}; invoke(t103206, NM(1121), SITE(67973), t103207, uint32_t(6)); }); });
Value a2_52741 = ({ const Value t103208 = p_52737; ({ const Value t103209[] = {S44_52738, Value((num(get(S44_52738, NM(24), SITE(67974))) - 1000.0))}; invoke(t103208, NM(1510), SITE(67975), t103209, uint32_t(2)); }); }); double c2_52742 = std::cos(num(a2_52741)); double s2_52743 = std::sin(num(a2_52741));
(void)({ const Value t103210 = p_52737; ({ const Value t103211[] = {TX(6140), Value(4.4), Value((c2_52742 * 72.0)), Value((2.0 + (s2_52743 * 72.0))), Value((c2_52742 * 81.0)), Value((2.0 + (s2_52743 * 81.0)))}; invoke(t103210, NM(49), SITE(67976), t103211, uint32_t(6)); }); });
(void)({ const Value t103212 = p_52737; ({ const Value t103213[] = {add(TX(5781), get(S44_52738, NM(2750), SITE(67977))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1301), {Value(52.0)})}; invoke(t103212, NM(440), SITE(67978), t103213, uint32_t(6)); }); });
return undefined;
}
// seg 4505
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52896 = box(c[0]); Value px3_52897 = c[1]; Value py2_52898 = c[2]; Value h4_52899 = c[3]; Value on14_52900 = c[4]; Value ghost2_52901 = c[5]; Value t103452 = c[6]; if (t103452.undef()) t103452 = Value(object()); Value o_52902 = t103452; 
if (truthy(({ const Value t103453 = get(self, NM(2349), SITE(68131)); !truthy(t103453) ? t103453 : Value(equal(s2_52896->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68132)))) {
(void)({ const Value t103454 = self; ({ const Value t103455[] = {s2_52896->v, px3_52897, py2_52898}; invoke(t103454, NM(2198), SITE(68133), t103455, uint32_t(3)); }); });
}
if (truthy(({ const Value t103457 = get(self, NM(459), SITE(68134)); !truthy(t103457) ? t103457 : ({ const Value t103456[] = {on14_52900}; call(G.bright_150, undefined, t103456, uint32_t(1)); }); }))) {
(void)({ const Value t103458 = get(self, NM(459), SITE(68135)); ({ const Value t103459[] = {Value(function(w7378, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52896), 0), px3_52897, py2_52898, h4_52899, on14_52900, o_52902, self}, 2))}; invoke(t103458, NM(2), SITE(68136), t103459, uint32_t(1)); }); });
}
Value x_52903 = get(self, NM(7), SITE(68137)); Value n3_52904 = ({ const Value t103460 = get(o_52902, NM(1743), SITE(68138)); truthy(t103460) ? t103460 : Value(0.0); }); Value sl_52905 = ({ const Value t103461 = get(o_52902, NM(2725), SITE(68139)); !t103461.none() ? t103461 : Value(0.1); });
(void)(s2_52896->v = Value(toStr(s2_52896->v)));
if (truthy(n3_52904)) {
(void)(s2_52896->v = ({ const Value t103462 = s2_52896->v; ({ const Value t103463[] = {n3_52904, TX(67)}; invoke(t103462, NM(1203), SITE(68140), t103463, uint32_t(2)); }); }));
}
double w_52906 = (num(h4_52899) * num(({ const Value t103464 = get(o_52902, NM(4), SITE(68141)); truthy(t103464) ? t103464 : Value(0.54); }))); double g_52907 = (num(h4_52899) * 0.2); double th2_52908 = (num(h4_52899) * num(({ const Value t103465 = get(o_52902, NM(174), SITE(68142)); truthy(t103465) ? t103465 : Value(0.13); }))); double W9_52909 = ((num(lengthOf(s2_52896->v, SITE(68143))) * (w_52906 + g_52907)) - g_52907); double sx_52910 = (truthy(get(o_52902, NM(1961), SITE(68145))) ? Jmin(1.0, ({ Value t103466 = get(o_52902, NM(1961), SITE(68144)); (num(t103466) / (W9_52909 + (num(h4_52899) * num(sl_52905)))); })) : 1.0); Value al_52911 = ({ const Value t103467 = get(o_52902, NM(265), SITE(68146)); truthy(t103467) ? t103467 : Value(0.0); });
(void)({ const Value t103468 = x_52903; invoke(t103468, NM(35), SITE(68147), nullptr, uint32_t(0)); });
(void)({ const Value t103469 = x_52903; ({ const Value t103470[] = {px3_52897, py2_52898}; invoke(t103469, NM(187), SITE(68148), t103470, uint32_t(2)); }); });
(void)({ const Value t103471 = x_52903; ({ const Value t103472[] = {Value(sx_52910), Value(1.0)}; invoke(t103471, NM(188), SITE(68149), t103472, uint32_t(2)); }); });
(void)({ const Value t103473 = x_52903; ({ const Value t103474[] = {Value(1.0), Value(0.0), Value((-num(sl_52905))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103473, NM(1536), SITE(68150), t103474, uint32_t(6)); }); });
double p0_52912 = (truthy(al_52911) ? (less(al_52911, Value(0.0), 1) ? (-W9_52909) : 0.0) : ((-W9_52909) / 2.0));
(void)({ const Value t103475 = TX(241); set(x_52903, NM(325), t103475, SITE(68151)); t103475; });
(void)({ const double t103476 = th2_52908; set(x_52903, NM(290), Value(t103476), SITE(68152)); t103476; });
for (Walk t103477(listed({Value(0.0), Value(1.0)})); t103477.next();) { Value lit8_52913 = t103477.now();
{
Value col_52914 = (truthy(lit8_52913) ? on14_52900 : ghost2_52901);
if (!truthy(col_52914)) {
continue;
}
(void)({ const Value t103478 = col_52914; set(x_52903, NM(289), t103478, SITE(68153)); t103478; });
(void)({ const Value t103479 = x_52903; invoke(t103479, NM(119), SITE(68154), nullptr, uint32_t(0)); });
double p_52915 = p0_52912;
for (Walk t103480(s2_52896->v); t103480.next();) { Value ch2_52916 = t103480.now();
{
Value m3_52917 = ({ const Value t103481 = element(G.SEG_142, ch2_52916); !t103481.none() ? t103481 : Value(0.0); }); double t_52918 = (((-num(h4_52899)) / 2.0) + (th2_52908 / 2.0)); double b_52919 = ((num(h4_52899) / 2.0) - (th2_52908 / 2.0)); double l_52920 = (p_52915 + (th2_52908 / 2.0)); double r4_52921 = ((p_52915 + w_52906) - (th2_52908 / 2.0)); double e_52922 = (th2_52908 * 0.58); Value z_52923 = listed({listed({Value(l_52920), Value(t_52918), Value(r4_52921), Value(t_52918)}), listed({Value(r4_52921), Value(t_52918), Value(r4_52921), Value(0.0)}), listed({Value(r4_52921), Value(0.0), Value(r4_52921), Value(b_52919)}), listed({Value(l_52920), Value(b_52919), Value(r4_52921), Value(b_52919)}), listed({Value(l_52920), Value(0.0), Value(l_52920), Value(b_52919)}), listed({Value(l_52920), Value(t_52918), Value(l_52920), Value(0.0)}), listed({Value(l_52920), Value(0.0), Value(r4_52921), Value(0.0)})});
{ double i_52924 = 0.0;
for (; (i_52924 < 7.0); (i_52924 = (i_52924 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52917)) >> (u32(i_52924) & 31))) & i32(1.0))), lit8_52913)) {
{
const Value t103483 = listOf(element(z_52923, i_52924)); Value ax2_52925 = element(t103483, 0.0); Value ay2_52926 = element(t103483, 1.0); Value bx4_52927 = element(t103483, 2.0); Value by3_52928 = element(t103483, 3.0); double dx_52929 = (equal(ax2_52925, bx4_52927) ? 0.0 : e_52922); double dy_52930 = (equal(ay2_52926, by3_52928) ? 0.0 : e_52922);
(void)({ const Value t103484 = x_52903; ({ const Value t103485[] = {add(ax2_52925, Value(dx_52929)), add(ay2_52926, Value(dy_52930))}; invoke(t103484, NM(326), SITE(68155), t103485, uint32_t(2)); }); });
(void)({ const Value t103486 = x_52903; ({ const Value t103487[] = {Value((num(bx4_52927) - dx_52929)), Value((num(by3_52928) - dy_52930))}; invoke(t103486, NM(276), SITE(68156), t103487, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103488 = lit8_52913; !truthy(t103488) ? t103488 : Value(equal(ch2_52916, TX(17))); }))) {
{
(void)({ const Value t103489 = x_52903; ({ const Value t103490[] = {Value(((l_52920 + r4_52921) / 2.0)), Value((e_52922 * 0.6))}; invoke(t103489, NM(326), SITE(68157), t103490, uint32_t(2)); }); });
(void)({ const Value t103491 = x_52903; ({ const Value t103492[] = {Value((r4_52921 - (th2_52908 * 0.1))), Value((b_52919 + (th2_52908 / 2.0)))}; invoke(t103491, NM(276), SITE(68158), t103492, uint32_t(2)); }); });
}
}
(void)(p_52915 = (p_52915 + (w_52906 + g_52907)));
}
}
(void)({ const Value t103493 = x_52903; invoke(t103493, NM(291), SITE(68159), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52902, NM(2768), SITE(68160)))) {
(void)({ Value t103495; t103495 = ({ const Value t103496 = _Pen_52818->v; const Value t103497 = get(t103496, NM(717), SITE(68161)); if (t103497.none()) goto L103494; ({ const Value t103498[] = {x_52903, ({ const Value t103499 = s2_52896->v; invoke(t103499, NM(328), SITE(68162), nullptr, uint32_t(0)); }), Value((p0_52912 + (({ Value t103501 = lengthOf(s2_52896->v, SITE(68163)); (num(t103501) - num(lengthOf(({ const Value t103500 = s2_52896->v; invoke(t103500, NM(2769), SITE(68164), nullptr, uint32_t(0)); }), SITE(68165)))); }) * (w_52906 + g_52907)))), Value(((-num(h4_52899)) / 2.0)), Value(((num(lengthOf(({ const Value t103502 = s2_52896->v; invoke(t103502, NM(328), SITE(68166), nullptr, uint32_t(0)); }), SITE(68167))) * (w_52906 + g_52907)) - g_52907)), h4_52899}; call(t103497, t103496, t103498, uint32_t(6)); }); }); L103494: t103495; });
}
(void)({ const Value t103503 = x_52903; invoke(t103503, NM(40), SITE(68168), nullptr, uint32_t(0)); });
return undefined;
}
// every 4856
Value w7411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53138 = c[0]; Value pitch_53139 = c[1]; Value h4_53140 = c[2]; Value t103877 = c[3]; if (t103877.undef()) t103877 = Value(1.0); Value wide4_53141 = t103877; 
Value far8_53142 = lengthOf(Value(toStr(Value(Jround(({ Value t103878 = get(S44_53138, NM(130), SITE(68427)); (num(t103878) / num(get(S44_53138, NM(2750), SITE(68428)))); }))))), SITE(68429)); double need3_53143 = (({ double t103879 = (num(far8_53142) * num(wide4_53141)); (t103879 * Jmax(num(h4_53140), (7.0 / num(get(self, NM(152), SITE(68430)))))); }) * 1.06);
return ({ const Value t103882 = ({ const Value t103880 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103881[] = {Value(function(w7412, "", 1, {pitch_53139, Value(need3_53143)}, 2))}; invoke(t103880, NM(208), SITE(68431), t103881, uint32_t(1)); }); }); truthy(t103882) ? t103882 : Value(10.0); });
}
// function 6191
Value w7536(const Call& c) { (void)c;   const Value v_53790 = c.fn->held_()[0];  Value f3_53791 = c[0]; 
return (truthy(({ const Value t105950 = v_53790; ({ const Value t105951[] = {f3_53791}; invoke(t105950, NM(66), SITE(69747), t105951, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// wide4 7354
Value f7658(Value i_54381, Value x_54368) { 
return get(({ const Value t107603 = x_54368; ({ const Value t107604[] = {element(i_54381, 0.0)}; invoke(t107603, NM(28), SITE(71159), t107604, uint32_t(1)); }); }), NM(29), SITE(71160));
}
// function 7576
Value w7697(const Call& c) { (void)c;     Value c2_54543 = c[0]; 
return Value(equal(get(c2_54543, NM(152), SITE(71378)), TX(5464)));
}
// function 8638
Value w7816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55093 = c[0]; 
return ({ const Value t109165 = self; ({ const Value t109166[] = {TX(6803), t_55093}; invoke(t109165, NM(2832), SITE(72648), t109166, uint32_t(2)); }); });
}
// at 8833
Value w7849(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109455 = get(G.TICK_248, NM(2527), SITE(72934)); !t109455.none() ? t109455 : ({ const Value t109454 = global(NM(218), SITE(72935)); invoke(t109454, NM(219), SITE(72936), nullptr, uint32_t(0)); }); });
}
// soften 9700
Value w7914(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55405 = c[0]; Value css12_55406 = c[1]; Value poly2_55407 = c[2]; Value l_55408 = c[3]; Value soft9_55409 = c[4]; Value paint4_55410 = c[5]; Value name_55411 = c[6]; 
if (!truthy(({ const Value t109889 = G.POINTED_338; ({ const Value t109890[] = {name_55411}; invoke(t109889, NM(72), SITE(73201), t109890, uint32_t(1)); }); }))) {
{
for (Walk t109891((less(soft9_55409, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109891.next();) { const Value t109892 = listOf(t109891.now()); Value e_55413 = element(t109892, 0.0); Value a2_55414 = element(t109892, 1.0);
{
(void)({ const Value t109893 = c2_55405; invoke(t109893, NM(119), SITE(73202), nullptr, uint32_t(0)); });
{ double i_55415 = 0.0;
for (; ({ double t109895 = i_55415; less(Value(t109895), lengthOf(l_55408, SITE(73203)), 0); }); (void)(i_55415 = (i_55415 + 5.0))) {
(void)({ const Value t109896[] = {c2_55405, ({ const Value t109898 = element(l_55408, i_55415); Value t109897 = get(t109898, NM(424), SITE(73204)); if (!truthy(t109897)) { t109897 = f35(element(l_55408, i_55415), undefined); set(t109898, NM(424), t109897, SITE(73205)); } t109897; }), element(l_55408, (i_55415 + 1.0)), element(l_55408, (i_55415 + 2.0)), element(l_55408, (i_55415 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109899 = (num(e_55413) * num(soft9_55409)); (t109899 / ((num(element(l_55408, (i_55415 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55407, undefined, t109896, uint32_t(6)); });
} }
(void)({ const Value t109901 = ({ const Value t109900[] = {paint4_55410, a2_55414}; call(css12_55406, undefined, t109900, uint32_t(2)); }); set(c2_55405, NM(27), t109901, SITE(73206)); t109901; });
(void)({ const Value t109902 = c2_55405; invoke(t109902, NM(204), SITE(73207), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55412 = ({ const Value t109903[] = {Value((std::ceil((num(soft9_55409) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109903, uint32_t(3)); });
{ double k_55416 = 0.0;
for (; less(Value(k_55416), n3_55412, 0); (k_55416 = (k_55416 + 1.0))) {
{
double e_55417 = ({ double t109905 = (truthy(double(i32(k_55416) & i32(1.0))) ? 1.0 : (-1.0)); (t109905 * (0.5 - (((k_55416 + 0.5) / 2.0) / num(n3_55412)))); });
(void)({ const Value t109906 = c2_55405; invoke(t109906, NM(119), SITE(73208), nullptr, uint32_t(0)); });
{ double i_55418 = 0.0;
for (; ({ double t109908 = i_55418; less(Value(t109908), lengthOf(l_55408, SITE(73209)), 0); }); (void)(i_55418 = (i_55418 + 5.0))) {
(void)({ const Value t109909[] = {c2_55405, ({ const Value t109911 = element(l_55408, i_55418); Value t109910 = get(t109911, NM(424), SITE(73210)); if (!truthy(t109910)) { t109910 = f35(element(l_55408, i_55418), undefined); set(t109911, NM(424), t109910, SITE(73211)); } t109910; }), ({ Value t109912 = element(l_55408, (i_55418 + 1.0)); add(t109912, Value(((e_55417 * num(soft9_55409)) * 1.25))); }), element(l_55408, (i_55418 + 2.0)), element(l_55408, (i_55418 + 3.0))}; call(poly2_55407, undefined, t109909, uint32_t(5)); });
} }
(void)({ const Value t109915 = ({ const Value t109913[] = {paint4_55410, ({ const Value t109914[] = {Value((((1.15 - (2.0 * std::fabs(e_55417))) * 3.6) / num(n3_55412))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109914, uint32_t(3)); })}; call(css12_55406, undefined, t109913, uint32_t(2)); }); set(c2_55405, NM(27), t109915, SITE(73212)); t109915; });
(void)({ const Value t109916 = c2_55405; invoke(t109916, NM(204), SITE(73213), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10585
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     const Value t110960 = listOf(c[0]); Value n3_55942 = element(t110960, 0.0); Value c2_55943 = element(t110960, 1.0); 
return made(SHAPE(1415), {n3_55942, c2_55943, G.SILVER_361, TX(6838)});
}
// side 10726
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56048 = c[0]; Value w_56049 = c[1]; Value h4_56050 = c[2]; 
(void)({ const Value t111118 = P15_56048; ({ const Value t111119[] = {({ const Value t111120[] = {Value((-4.0)), Value((-4.0)), add(w_56049, Value(4.0)), add(h4_56050, Value(4.0))}; call(G.bx_400, undefined, t111120, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111118, NM(116), SITE(74066), t111119, uint32_t(2)); }); });
Value d_56051 = glue({TX(6910)});
(void)({ const Value t111121 = P15_56048; ({ const Value t111122[] = {d_56051, G.HOG_408}; invoke(t111121, NM(116), SITE(74067), t111122, uint32_t(2)); }); });
(void)({ const Value t111123 = P15_56048; ({ const Value t111124[] = {d_56051, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111123, NM(127), SITE(74068), t111124, uint32_t(4)); }); });
(void)({ const Value t111125 = P15_56048; ({ const Value t111126[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t111125, NM(116), SITE(74069), t111126, uint32_t(2)); }); });
(void)({ const Value t111127 = P15_56048; ({ const Value t111128[] = {({ const Value t111129[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t111129, uint32_t(3)); }), TX(70)}; invoke(t111127, NM(116), SITE(74070), t111128, uint32_t(2)); }); });
(void)({ const Value t111130[] = {P15_56048, w_56049, h4_56050, Value(9.0)}; call(G.bars_407, undefined, t111130, uint32_t(4)); });
return undefined;
}
// f3 10927
Value f8027(Value p_56106, double r5_56107, Value s2_56102) { 
return listed({element(p_56106, 0.0), element(p_56106, 1.0), Value((num(s2_56102) * num(element(p_56106, 2.0)))), Value(r5_56107), Value((r5_56107 * 1.2))});
}
// function 11282
Value w8075(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56284 = c[0]; 
double a2_56285 = (less(s2_56284, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56286 = (less(s2_56284, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111556[] = {K2_56278, Value((-170.0)), Value(50.0), Value(a2_56285), Value((-98.0)), Value(96.0), Value(b_56286), TX(120)}; call(G.box2_432, undefined, t111556, uint32_t(8)); });
(void)({ const Value t111557[] = {K2_56278, Value((-30.0)), Value(50.0), Value(a2_56285), Value(40.0), Value(96.0), Value(b_56286), TX(120)}; call(G.box2_432, undefined, t111557, uint32_t(8)); });
(void)({ const Value t111558[] = {K2_56278, Value((-170.0)), Value(90.0), Value((less(s2_56284, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56284, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111558, uint32_t(8)); });
(void)({ const Value t111559[] = {K2_56278, Value((-30.0)), Value(90.0), Value((less(s2_56284, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56284, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111559, uint32_t(8)); });
(void)({ const Value t111560[] = {K2_56278, Value((-92.0)), Value(60.0), Value((less(s2_56284, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56284, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111560, uint32_t(8)); });
return undefined;
}
// inside3 11357
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56354 = c[0]; Value d_56355 = c[1]; Value draw5_56356 = c[2]; 
Value p_56357 = ({ const Value t111680 = G.clips_451; ({ const Value t111681[] = {d_56355}; invoke(t111680, NM(75), SITE(74220), t111681, uint32_t(1)); }); });
if (!truthy(p_56357)) {
(void)({ const Value t111682 = G.clips_451; ({ const Value t111683[] = {d_56355, (p_56357 = ({ const Value t111684[] = {d_56355}; construct(global(NM(274), SITE(74221)), t111684, uint32_t(1)); }))}; invoke(t111682, NM(76), SITE(74222), t111683, uint32_t(2)); }); });
}
(void)({ const Value t111685 = get(P15_56354, NM(186), SITE(74223)); invoke(t111685, NM(35), SITE(74224), nullptr, uint32_t(0)); });
(void)({ const Value t111686 = get(P15_56354, NM(186), SITE(74225)); ({ const Value t111687[] = {p_56357}; invoke(t111686, NM(121), SITE(74226), t111687, uint32_t(1)); }); });
(void)call(draw5_56356, undefined, nullptr, uint32_t(0));
(void)({ const Value t111688 = get(P15_56354, NM(186), SITE(74227)); invoke(t111688, NM(40), SITE(74228), nullptr, uint32_t(0)); });
return undefined;
}
// nose 11642
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56417 = c[0]; 
(void)({ const Value t111810 = P15_56417; ({ const Value t111811[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111810, NM(135), SITE(74269), t111811, uint32_t(4)); }); });
(void)({ const Value t111812 = P15_56417; ({ const Value t111813[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111812, NM(128), SITE(74270), t111813, uint32_t(4)); }); });
(void)({ const Value t111814 = P15_56417; ({ const Value t111815[] = {({ const Value t111816[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111816, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111814, NM(117), SITE(74271), t111815, uint32_t(4)); }); });
(void)({ const Value t111817 = P15_56417; ({ const Value t111818[] = {({ const Value t111819[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111819, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111817, NM(116), SITE(74272), t111818, uint32_t(3)); }); });
(void)({ const Value t111820 = P15_56417; ({ const Value t111821[] = {({ const Value t111822[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111822, uint32_t(5)); }), TX(116)}; invoke(t111820, NM(116), SITE(74273), t111821, uint32_t(2)); }); });
(void)f96(P15_56417, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111823 = P15_56417; ({ const Value t111824[] = {TX(143), ({ const Value t111825[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111825, uint32_t(4)); })}; invoke(t111823, NM(133), SITE(74274), t111824, uint32_t(2)); }); });
(void)({ const Value t111826 = P15_56417; ({ const Value t111827[] = {({ const Value t111828[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111828, uint32_t(5)); }), TX(116)}; invoke(t111826, NM(129), SITE(74275), t111827, uint32_t(2)); }); });
return undefined;
}
// lid 12461
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56572 = c[0]; 
(void)({ const Value t112619 = P15_56572; ({ const Value t112620[] = {({ const Value t112621[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112621, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112619, NM(116), SITE(74506), t112620, uint32_t(3)); }); });
(void)({ const Value t112622 = P15_56572; ({ const Value t112623[] = {({ const Value t112624[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112624, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112622, NM(116), SITE(74507), t112623, uint32_t(3)); }); });
(void)({ const Value t112625 = P15_56572; ({ const Value t112626[] = {({ const Value t112627[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112627, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112625, NM(116), SITE(74508), t112626, uint32_t(3)); }); });
return undefined;
}
// nose 15494
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57125 = c[0]; 
(void)({ Value t116056 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57125, t116056, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_57126 = ({ const Value t116057[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t116057, uint32_t(7)); });
(void)({ const Value t116058 = P15_57125; ({ const Value t116059[] = {d_57126, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t116058, NM(116), SITE(75625), t116059, uint32_t(2)); }); });
(void)({ const Value t116060[] = {P15_57125, TX(117), ({ const Value t116061[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t116061, uint32_t(5)); })}; call(G.strip_564, undefined, t116060, uint32_t(3)); });
(void)({ const Value t116062[] = {P15_57125, TX(143), ({ const Value t116063[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t116063, uint32_t(5)); })}; call(G.strip_564, undefined, t116062, uint32_t(3)); });
(void)({ const Value t116064[] = {P15_57125, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7286, undefined, t116064, uint32_t(7)); });
(void)({ const Value t116065 = P15_57125; ({ const Value t116066[] = {({ const Value t116067[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t116067, uint32_t(5)); }), TX(165)}; invoke(t116065, NM(116), SITE(75626), t116066, uint32_t(2)); }); });
(void)({ const Value t116068 = P15_57125; ({ const Value t116069[] = {({ const Value t116070[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t116070, uint32_t(3)); }), TX(119)}; invoke(t116068, NM(116), SITE(75627), t116069, uint32_t(2)); }); });
(void)({ const Value t116071 = P15_57125; ({ const Value t116072[] = {({ const Value t116073[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t116073, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t116071, NM(116), SITE(75628), t116072, uint32_t(2)); }); });
return undefined;
}
// back 15751
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57180 = c[0]; 
(void)({ const Value t116273[] = {P15_57180, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t116273, uint32_t(5)); });
Value d_57181 = ({ const Value t116274[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t116274, uint32_t(5)); });
(void)({ const Value t116275 = P15_57180; ({ const Value t116276[] = {d_57181, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t116275, NM(116), SITE(75685), t116276, uint32_t(2)); }); });
(void)({ const Value t116277 = P15_57180; ({ const Value t116278[] = {d_57181, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116277, NM(127), SITE(75686), t116278, uint32_t(4)); }); });
(void)({ const Value t116279 = P15_57180; ({ const Value t116280[] = {d_57181, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t116279, NM(117), SITE(75687), t116280, uint32_t(4)); }); });
(void)({ const Value t116281 = P15_57180; ({ const Value t116282[] = {({ const Value t116283[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t116283, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t116281, NM(117), SITE(75688), t116282, uint32_t(4)); }); });
(void)({ const Value t116284[] = {P15_57180, ({ const Value t116285[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t116285, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t116284, uint32_t(5)); });
(void)({ const Value t116286 = P15_57180; ({ const Value t116287[] = {({ const Value t116288[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t116288, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t116286, NM(117), SITE(75689), t116287, uint32_t(4)); }); });
(void)({ const Value t116289 = P15_57180; ({ const Value t116290[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t116289, NM(117), SITE(75690), t116290, uint32_t(4)); }); });
(void)({ const Value t116291 = P15_57180; ({ const Value t116292[] = {({ const Value t116293[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t116293, uint32_t(3)); }), TX(128)}; invoke(t116291, NM(129), SITE(75691), t116292, uint32_t(2)); }); });
(void)({ const Value t116294 = P15_57180; ({ const Value t116295[] = {({ const Value t116296[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t116296, uint32_t(3)); }), TX(128)}; invoke(t116294, NM(129), SITE(75692), t116295, uint32_t(2)); }); });
(void)({ const Value t116297[] = {P15_57180, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t116297, uint32_t(6)); });
(void)({ const Value t116298[] = {P15_57180, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7283, undefined, t116298, uint32_t(5)); });
(void)({ const Value t116299[] = {P15_57180, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t116299, uint32_t(6)); });
(void)({ const Value t116300 = P15_57180; ({ const Value t116301[] = {({ const Value t116302[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116302, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t116300, NM(116), SITE(75693), t116301, uint32_t(3)); }); });
(void)({ const Value t116303 = P15_57180; ({ const Value t116304[] = {({ const Value t116305[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116305, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t116303, NM(117), SITE(75694), t116304, uint32_t(4)); }); });
return undefined;
}
// front 16344
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57310 = c[0]; 
Value B14_57311 = ({ const Value t116950[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116950, uint32_t(2)); });
(void)({ const Value t116951 = P15_57310; ({ const Value t116952[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116951, NM(150), SITE(75892), t116952, uint32_t(3)); }); });
(void)({ const Value t116953 = P15_57310; ({ const Value t116954[] = {({ const Value t116955[] = {TX(7291)}; call(G.m_577, undefined, t116955, uint32_t(1)); }), TX(70)}; invoke(t116953, NM(116), SITE(75893), t116954, uint32_t(2)); }); });
(void)({ const Value t116956 = P15_57310; ({ const Value t116957[] = {B14_57311}; invoke(t116956, NM(116), SITE(75894), t116957, uint32_t(1)); }); });
(void)({ const Value t116958[] = {P15_57310, B14_57311, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116958, uint32_t(6)); });
(void)({ const Value t116959 = P15_57310; ({ const Value t116960[] = {({ const Value t116961[] = {TX(7292)}; call(G.m_577, undefined, t116961, uint32_t(1)); }), TX(70)}; invoke(t116959, NM(116), SITE(75895), t116960, uint32_t(2)); }); });
(void)({ const Value t116962 = P15_57310; ({ const Value t116963[] = {({ const Value t116964[] = {TX(7293)}; call(G.m_577, undefined, t116964, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116962, NM(127), SITE(75896), t116963, uint32_t(4)); }); });
(void)({ const Value t116965 = P15_57310; ({ const Value t116966[] = {({ const Value t116967[] = {TX(7294)}; call(G.s_576, undefined, t116967, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116965, NM(128), SITE(75897), t116966, uint32_t(4)); }); });
(void)({ const Value t116968 = P15_57310; ({ const Value t116969[] = {({ const Value t116970[] = {TX(7295)}; call(G.s_576, undefined, t116970, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116968, NM(135), SITE(75898), t116969, uint32_t(4)); }); });
(void)({ const Value t116971 = P15_57310; ({ const Value t116972[] = {({ const Value t116973[] = {TX(7296)}; call(G.s_576, undefined, t116973, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116971, NM(128), SITE(75899), t116972, uint32_t(4)); }); });
Value K2_57312 = ({ const Value t116974[] = {TX(7297)}; call(G.m_577, undefined, t116974, uint32_t(1)); });
(void)({ const Value t116975 = P15_57310; ({ const Value t116976[] = {K2_57312, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116975, NM(127), SITE(75900), t116976, uint32_t(4)); }); });
(void)({ const Value t116977 = P15_57310; ({ const Value t116978[] = {({ const Value t116979[] = {TX(7298)}; call(G.s_576, undefined, t116979, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116977, NM(128), SITE(75901), t116978, uint32_t(4)); }); });
Value T6_57313 = ({ const Value t116980[] = {TX(7299)}; call(G.m_577, undefined, t116980, uint32_t(1)); });
(void)({ const Value t116981 = P15_57310; ({ const Value t116982[] = {T6_57313}; invoke(t116981, NM(116), SITE(75902), t116982, uint32_t(1)); }); });
(void)({ const Value t116983 = P15_57310; ({ const Value t116984[] = {T6_57313, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116983, NM(127), SITE(75903), t116984, uint32_t(4)); }); });
(void)({ const Value t116985 = P15_57310; ({ const Value t116986[] = {({ const Value t116987[] = {TX(7300)}; call(G.s_576, undefined, t116987, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116985, NM(128), SITE(75904), t116986, uint32_t(4)); }); });
(void)({ const Value t116988 = P15_57310; ({ const Value t116989[] = {({ const Value t116990[] = {TX(7301)}; call(G.m_577, undefined, t116990, uint32_t(1)); }), TX(70)}; invoke(t116988, NM(116), SITE(75905), t116989, uint32_t(2)); }); });
(void)({ const Value t116991 = P15_57310; ({ const Value t116992[] = {({ const Value t116993[] = {TX(7302)}; call(G.m_577, undefined, t116993, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116991, NM(116), SITE(75906), t116992, uint32_t(3)); }); });
Value G23_57314 = ({ const Value t116994[] = {TX(7303)}; call(G.m_577, undefined, t116994, uint32_t(1)); });
(void)({ const Value t116995 = P15_57310; ({ const Value t116996[] = {G23_57314, TX(70)}; invoke(t116995, NM(116), SITE(75907), t116996, uint32_t(2)); }); });
(void)({ const Value t116997 = P15_57310; ({ const Value t116998[] = {G23_57314, Value(0.5), TX(123), Value(0.8)}; invoke(t116997, NM(117), SITE(75908), t116998, uint32_t(4)); }); });
(void)({ const Value t116999 = P15_57310; ({ const Value t117000[] = {({ const Value t117001[] = {TX(7304)}; call(G.m_577, undefined, t117001, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116999, NM(116), SITE(75909), t117000, uint32_t(2)); }); });
for (Walk t117002(listed({Value(12.2), Value(24.4), Value(36.6)})); t117002.next();) { Value x_57316 = t117002.now();
(void)({ const Value t117003 = P15_57310; ({ const Value t117004[] = {({ const Value t117005[] = {glue({Value((num(x_57316) - 0.7)), TX(1), Value((60.2 + (num(x_57316) * 0.03))), TX(7305), add(x_57316, Value(0.7)), TX(1), Value((60.2 + (num(x_57316) * 0.03))), TX(7305), add(x_57316, Value(0.7)), TX(1), Value((75.0 + (num(x_57316) * 0.03))), TX(7305), Value((num(x_57316) - 0.7)), TX(1), Value((75.0 + (num(x_57316) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t117005, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117003, NM(129), SITE(75910), t117004, uint32_t(2)); }); });
}
(void)({ const Value t117006 = P15_57310; ({ const Value t117007[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t117006, NM(117), SITE(75911), t117007, uint32_t(4)); }); });
(void)({ const Value t117008 = P15_57310; ({ const Value t117009[] = {({ const Value t117010[] = {TX(7308)}; call(G.s_576, undefined, t117010, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117008, NM(117), SITE(75912), t117009, uint32_t(4)); }); });
for (Walk t117011(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t117011.next();) { Value x_57317 = t117011.now();
for (Walk t117012(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t117012.next();) { Value y_57318 = t117012.now();
(void)({ const Value t117013 = P15_57310; ({ const Value t117014[] = {glue({TX(89), Value((num(x_57317) - 4.0)), TX(1), add(y_57318, Value((num(x_57317) * 0.03))), TX(69), add(x_57317, Value(4.0)), TX(1), add(y_57318, Value((num(x_57317) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t117013, NM(128), SITE(75913), t117014, uint32_t(4)); }); });
}
}
(void)({ const Value t117015 = P15_57310; ({ const Value t117016[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t117015, NM(133), SITE(75914), t117016, uint32_t(3)); }); });
(void)({ const Value t117017 = P15_57310; ({ const Value t117018[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t117017, NM(133), SITE(75915), t117018, uint32_t(3)); }); });
{ double x_57319 = 49.2;
for (; (x_57319 < 56.0); (void)(x_57319 = (x_57319 + 1.4))) {
(void)({ const Value t117020 = P15_57310; ({ const Value t117021[] = {glue({TX(89), Value(x_57319), TX(7311), Value(x_57319), TX(7312), Value(x_57319), TX(7313), Value(x_57319), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t117020, NM(128), SITE(75916), t117021, uint32_t(4)); }); });
} }
(void)({ const Value t117022 = P15_57310; ({ const Value t117023[] = {({ const Value t117024[] = {TX(7315)}; call(G.s_576, undefined, t117024, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t117022, NM(129), SITE(75917), t117023, uint32_t(2)); }); });
(void)({ const Value t117025 = P15_57310; ({ const Value t117026[] = {({ const Value t117027[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t117027, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t117025, NM(129), SITE(75918), t117026, uint32_t(2)); }); });
(void)({ const Value t117028 = P15_57310; ({ const Value t117029[] = {TX(117), ({ const Value t117030[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t117030, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t117028, NM(133), SITE(75919), t117029, uint32_t(3)); }); });
(void)({ const Value t117031 = P15_57310; ({ const Value t117032[] = {({ const Value t117033[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t117033, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t117031, NM(128), SITE(75920), t117032, uint32_t(4)); }); });
(void)({ const Value t117034 = P15_57310; ({ const Value t117035[] = {TX(7020), TX(7316)}; invoke(t117034, NM(133), SITE(75921), t117035, uint32_t(2)); }); });
(void)({ const Value t117036 = P15_57310; ({ const Value t117037[] = {({ const Value t117038[] = {TX(7317)}; call(G.s_576, undefined, t117038, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t117036, NM(128), SITE(75922), t117037, uint32_t(4)); }); });
(void)({ const Value t117039 = P15_57310; ({ const Value t117040[] = {({ const Value t117041[] = {TX(7318)}; call(G.s_576, undefined, t117041, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t117039, NM(135), SITE(75923), t117040, uint32_t(4)); }); });
(void)({ const Value t117042 = P15_57310; ({ const Value t117043[] = {({ const Value t117044[] = {TX(7319)}; call(G.s_576, undefined, t117044, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t117042, NM(135), SITE(75924), t117043, uint32_t(4)); }); });
(void)({ const Value t117045 = P15_57310; ({ const Value t117046[] = {TX(143), ({ const Value t117047[] = {TX(7320)}; call(G.s_576, undefined, t117047, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t117045, NM(133), SITE(75925), t117046, uint32_t(3)); }); });
(void)({ const Value t117048 = P15_57310; ({ const Value t117049[] = {({ const Value t117050[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117050, uint32_t(4)); }), TX(70)}; invoke(t117048, NM(129), SITE(75926), t117049, uint32_t(2)); }); });
(void)({ const Value t117051 = P15_57310; ({ const Value t117052[] = {({ const Value t117053[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117053, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t117051, NM(128), SITE(75927), t117052, uint32_t(4)); }); });
(void)({ const Value t117054 = P15_57310; ({ const Value t117055[] = {TX(117), ({ const Value t117056[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t117056, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t117054, NM(133), SITE(75928), t117055, uint32_t(3)); }); });
(void)({ const Value t117057 = P15_57310; ({ const Value t117058[] = {({ const Value t117059[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t117059, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t117057, NM(128), SITE(75929), t117058, uint32_t(4)); }); });
(void)({ const Value t117060 = P15_57310; ({ const Value t117061[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t117060, NM(128), SITE(75930), t117061, uint32_t(4)); }); });
Value L5_57315 = ({ const Value t117062[] = {TX(7322)}; call(G.m_577, undefined, t117062, uint32_t(1)); });
(void)({ const Value t117063 = P15_57310; ({ const Value t117064[] = {L5_57315, TX(70)}; invoke(t117063, NM(116), SITE(75931), t117064, uint32_t(2)); }); });
(void)({ const Value t117065 = P15_57310; ({ const Value t117066[] = {L5_57315, Value(0.5), TX(123), Value(0.8)}; invoke(t117065, NM(117), SITE(75932), t117066, uint32_t(4)); }); });
for (Walk t117067(listed({Value(31.8), Value(35.4), Value(39.0)})); t117067.next();) { Value y_57320 = t117067.now();
(void)({ const Value t117068 = P15_57310; ({ const Value t117069[] = {({ const Value t117070[] = {glue({Value(((-55.0) + ((num(y_57320) - 31.0) * 0.3))), TX(1), add(y_57320, Value(1.0)), TX(160), y_57320, TX(67), Value((55.0 - ((num(y_57320) - 31.0) * 0.3))), TX(1), add(y_57320, Value(1.0))})}; call(G.s_576, undefined, t117070, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117068, NM(117), SITE(75933), t117069, uint32_t(4)); }); });
}
{ double x_57321 = 0.0;
for (; (x_57321 < 55.0); (void)(x_57321 = (x_57321 + 9.3))) {
(void)({ const Value t117072 = P15_57310; ({ const Value t117073[] = {glue({TX(89), Value(x_57321), TX(7323), Value(x_57321), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t117072, NM(128), SITE(75934), t117073, uint32_t(4)); }); });
} }
(void)({ const Value t117074 = P15_57310; ({ const Value t117075[] = {({ const Value t117076[] = {TX(7325)}; call(G.m_577, undefined, t117076, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t117074, NM(127), SITE(75935), t117075, uint32_t(4)); }); });
(void)({ const Value t117077 = P15_57310; ({ const Value t117078[] = {({ const Value t117079[] = {TX(7326)}; call(G.s_576, undefined, t117079, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t117077, NM(117), SITE(75936), t117078, uint32_t(4)); }); });
(void)({ const Value t117080 = P15_57310; ({ const Value t117081[] = {({ const Value t117082[] = {TX(7327)}; call(G.m_577, undefined, t117082, uint32_t(1)); }), TX(119)}; invoke(t117080, NM(116), SITE(75937), t117081, uint32_t(2)); }); });
return undefined;
}
// front 17526
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57580 = c[0]; 
Value B14_57581 = ({ const Value t119476[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119476, uint32_t(2)); }); Value Q6_57582 = ({ const Value t119477[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119477, uint32_t(5)); });
(void)({ const Value t119478 = P15_57580; ({ const Value t119479[] = {Q6_57582, TX(154)}; invoke(t119478, NM(129), SITE(76759), t119479, uint32_t(2)); }); });
(void)({ const Value t119480 = P15_57580; ({ const Value t119481[] = {Q6_57582, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119480, NM(135), SITE(76760), t119481, uint32_t(4)); }); });
(void)({ const Value t119482 = P15_57580; ({ const Value t119483[] = {({ const Value t119484[] = {TX(7845)}; call(G.m_577, undefined, t119484, uint32_t(1)); }), TX(70)}; invoke(t119482, NM(116), SITE(76761), t119483, uint32_t(2)); }); });
(void)({ const Value t119485 = P15_57580; ({ const Value t119486[] = {B14_57581}; invoke(t119485, NM(116), SITE(76762), t119486, uint32_t(1)); }); });
(void)({ const Value t119487[] = {P15_57580, B14_57581, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119487, uint32_t(6)); });
Value G23_57583 = ({ const Value t119488[] = {TX(7846)}; call(G.m_577, undefined, t119488, uint32_t(1)); });
(void)({ const Value t119489 = P15_57580; ({ const Value t119490[] = {G23_57583, TX(70)}; invoke(t119489, NM(116), SITE(76763), t119490, uint32_t(2)); }); });
(void)({ const Value t119491 = P15_57580; ({ const Value t119492[] = {({ const Value t119493[] = {TX(7847)}; call(G.m_577, undefined, t119493, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119491, NM(127), SITE(76764), t119492, uint32_t(4)); }); });
(void)({ const Value t119494 = P15_57580; ({ const Value t119495[] = {G23_57583, Value(0.4), TX(123), Value(0.6)}; invoke(t119494, NM(117), SITE(76765), t119495, uint32_t(4)); }); });
(void)({ const Value t119496 = P15_57580; ({ const Value t119497[] = {({ const Value t119498[] = {TX(7848)}; call(G.s_576, undefined, t119498, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119496, NM(135), SITE(76766), t119497, uint32_t(4)); }); });
Value F6_57584 = ({ const Value t119499[] = {TX(7849)}; call(G.m_577, undefined, t119499, uint32_t(1)); });
(void)({ const Value t119500 = P15_57580; ({ const Value t119501[] = {F6_57584, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119500, NM(116), SITE(76767), t119501, uint32_t(2)); }); });
(void)({ const Value t119502 = P15_57580; ({ const Value t119503[] = {F6_57584, Value(0.5), TX(123), Value(0.8)}; invoke(t119502, NM(117), SITE(76768), t119503, uint32_t(4)); }); });
(void)({ const Value t119504 = P15_57580; ({ const Value t119505[] = {({ const Value t119506[] = {TX(7850)}; call(G.s_576, undefined, t119506, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119504, NM(128), SITE(76769), t119505, uint32_t(4)); }); });
(void)({ const Value t119507 = P15_57580; ({ const Value t119508[] = {({ const Value t119509[] = {TX(7851)}; call(G.m_577, undefined, t119509, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119507, NM(116), SITE(76770), t119508, uint32_t(2)); }); });
(void)({ const Value t119510 = P15_57580; ({ const Value t119511[] = {({ const Value t119512[] = {TX(7851)}; call(G.m_577, undefined, t119512, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119510, NM(127), SITE(76771), t119511, uint32_t(4)); }); });
(void)({ const Value t119513 = P15_57580; ({ const Value t119514[] = {({ const Value t119515[] = {TX(7852)}; call(G.s_576, undefined, t119515, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119513, NM(129), SITE(76772), t119514, uint32_t(2)); }); });
(void)({ const Value t119516 = P15_57580; ({ const Value t119517[] = {({ const Value t119518[] = {TX(7853)}; call(G.s_576, undefined, t119518, uint32_t(1)); }), TX(116)}; invoke(t119516, NM(129), SITE(76773), t119517, uint32_t(2)); }); });
(void)({ const Value t119519 = P15_57580; ({ const Value t119520[] = {({ const Value t119521[] = {TX(7853)}; call(G.s_576, undefined, t119521, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119519, NM(135), SITE(76774), t119520, uint32_t(4)); }); });
(void)({ const Value t119522 = P15_57580; ({ const Value t119523[] = {({ const Value t119524[] = {TX(7853)}; call(G.s_576, undefined, t119524, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119522, NM(128), SITE(76775), t119523, uint32_t(4)); }); });
(void)({ const Value t119525 = P15_57580; ({ const Value t119526[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119525, NM(128), SITE(76776), t119526, uint32_t(4)); }); });
(void)({ const Value t119527 = P15_57580; ({ const Value t119528[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119527, NM(128), SITE(76777), t119528, uint32_t(4)); }); });
Value H7_57585 = ({ const Value t119529[] = {TX(7856)}; call(G.s_576, undefined, t119529, uint32_t(1)); });
(void)({ const Value t119530 = P15_57580; ({ const Value t119531[] = {H7_57585, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119530, NM(128), SITE(76778), t119531, uint32_t(4)); }); });
(void)({ const Value t119532 = P15_57580; ({ const Value t119533[] = {H7_57585, Value(6.0), TX(128), Value(1.0)}; invoke(t119532, NM(128), SITE(76779), t119533, uint32_t(4)); }); });
(void)({ const Value t119534 = P15_57580; ({ const Value t119535[] = {({ const Value t119536[] = {TX(7857)}; call(G.s_576, undefined, t119536, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119534, NM(128), SITE(76780), t119535, uint32_t(4)); }); });
(void)({ const Value t119537 = P15_57580; ({ const Value t119538[] = {({ const Value t119539[] = {TX(7858)}; call(G.s_576, undefined, t119539, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119537, NM(128), SITE(76781), t119538, uint32_t(4)); }); });
(void)({ const Value t119540 = P15_57580; ({ const Value t119541[] = {({ const Value t119542[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119542, uint32_t(4)); }), TX(70)}; invoke(t119540, NM(129), SITE(76782), t119541, uint32_t(2)); }); });
(void)({ const Value t119543 = P15_57580; ({ const Value t119544[] = {({ const Value t119545[] = {TX(7859)}; call(G.m_577, undefined, t119545, uint32_t(1)); }), TX(128)}; invoke(t119543, NM(116), SITE(76783), t119544, uint32_t(2)); }); });
(void)({ const Value t119546 = P15_57580; ({ const Value t119547[] = {({ const Value t119548[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119548, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119546, NM(116), SITE(76784), t119547, uint32_t(2)); }); });
(void)({ const Value t119549 = P15_57580; ({ const Value t119550[] = {({ const Value t119551[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119551, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119549, NM(127), SITE(76785), t119550, uint32_t(4)); }); });
for (Walk t119552(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119552.next();) { Value y_57591 = t119552.now();
(void)({ const Value t119553 = P15_57580; ({ const Value t119554[] = {glue({TX(7080), y_57591, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119553, NM(128), SITE(76786), t119554, uint32_t(4)); }); });
}
Value Z7_57586 = ({ const Value t119555[] = {TX(7861)}; call(G.m_577, undefined, t119555, uint32_t(1)); });
(void)({ const Value t119556 = P15_57580; ({ const Value t119557[] = {Z7_57586}; invoke(t119556, NM(116), SITE(76787), t119557, uint32_t(1)); }); });
(void)({ const Value t119558 = P15_57580; ({ const Value t119559[] = {Z7_57586, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119558, NM(127), SITE(76788), t119559, uint32_t(4)); }); });
(void)({ const Value t119560 = P15_57580; ({ const Value t119561[] = {Z7_57586, Value(0.4), TX(123), Value(0.7)}; invoke(t119560, NM(117), SITE(76789), t119561, uint32_t(4)); }); });
Value Y_57587 = ({ const Value t119562[] = {TX(7862)}; call(G.m_577, undefined, t119562, uint32_t(1)); });
(void)({ const Value t119563 = P15_57580; ({ const Value t119564[] = {Y_57587, TX(70)}; invoke(t119563, NM(116), SITE(76790), t119564, uint32_t(2)); }); });
(void)({ const Value t119565 = P15_57580; ({ const Value t119566[] = {Y_57587, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119565, NM(127), SITE(76791), t119566, uint32_t(4)); }); });
(void)({ const Value t119567 = P15_57580; ({ const Value t119568[] = {Y_57587, Value(0.5), TX(152), Value(0.55)}; invoke(t119567, NM(117), SITE(76792), t119568, uint32_t(4)); }); });
for (Walk t119569(listed({Value((-6.4)), Value(6.4)})); t119569.next();) { Value x_57592 = t119569.now();
(void)({ const Value t119570 = P15_57580; ({ const Value t119571[] = {glue({TX(89), x_57592, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119570, NM(117), SITE(76793), t119571, uint32_t(4)); }); });
}
(void)({ const Value t119572 = P15_57580; ({ const Value t119573[] = {({ const Value t119574[] = {TX(7864)}; call(G.s_576, undefined, t119574, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119572, NM(128), SITE(76794), t119573, uint32_t(4)); }); });
(void)({ const Value t119575 = P15_57580; ({ const Value t119576[] = {({ const Value t119577[] = {TX(7865)}; call(G.s_576, undefined, t119577, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119575, NM(128), SITE(76795), t119576, uint32_t(4)); }); });
(void)({ const Value t119578 = P15_57580; ({ const Value t119579[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119578, NM(128), SITE(76796), t119579, uint32_t(4)); }); });
Value N8_57588 = ({ const Value t119580[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119580, uint32_t(5)); });
(void)({ const Value t119581 = P15_57580; ({ const Value t119582[] = {N8_57588, TX(152)}; invoke(t119581, NM(116), SITE(76797), t119582, uint32_t(2)); }); });
(void)({ const Value t119583 = P15_57580; ({ const Value t119584[] = {N8_57588, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119583, NM(127), SITE(76798), t119584, uint32_t(4)); }); });
(void)({ const Value t119585 = P15_57580; ({ const Value t119586[] = {N8_57588, Value(0.4), TX(70), Value(0.6)}; invoke(t119585, NM(117), SITE(76799), t119586, uint32_t(4)); }); });
for (Walk t119587(listed({Value(10.0)})); t119587.next();) { Value x_57593 = t119587.now();
(void)({ const Value t119588 = P15_57580; ({ const Value t119589[] = {({ const Value t119590[] = {x_57593, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119590, uint32_t(5)); }), TX(70)}; invoke(t119588, NM(129), SITE(76800), t119589, uint32_t(2)); }); });
}
(void)({ const Value t119591 = P15_57580; ({ const Value t119592[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119591, NM(117), SITE(76801), t119592, uint32_t(4)); }); });
(void)({ const Value t119593 = P15_57580; ({ const Value t119594[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119593, NM(117), SITE(76802), t119594, uint32_t(4)); }); });
(void)({ const Value t119595 = P15_57580; ({ const Value t119596[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119595, NM(117), SITE(76803), t119596, uint32_t(4)); }); });
(void)({ const Value t119597 = P15_57580; ({ const Value t119598[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119597, NM(117), SITE(76804), t119598, uint32_t(4)); }); });
(void)({ const Value t119599 = P15_57580; ({ const Value t119600[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119599, NM(117), SITE(76805), t119600, uint32_t(4)); }); });
(void)({ const Value t119601 = P15_57580; ({ const Value t119602[] = {({ const Value t119603[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119603, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119601, NM(129), SITE(76806), t119602, uint32_t(2)); }); });
Value J4_57589 = ({ const Value t119604[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119604, uint32_t(5)); });
(void)({ const Value t119605 = P15_57580; ({ const Value t119606[] = {({ const Value t119607[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119607, uint32_t(5)); }), TX(152)}; invoke(t119605, NM(129), SITE(76807), t119606, uint32_t(2)); }); });
(void)({ const Value t119608 = P15_57580; ({ const Value t119609[] = {J4_57589, TX(154)}; invoke(t119608, NM(129), SITE(76808), t119609, uint32_t(2)); }); });
(void)({ const Value t119610 = P15_57580; ({ const Value t119611[] = {J4_57589, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119610, NM(135), SITE(76809), t119611, uint32_t(4)); }); });
for (Walk t119612(listed({Value(63.8), Value(66.0), Value(68.2)})); t119612.next();) { Value x_57594 = t119612.now();
(void)({ const Value t119613 = P15_57580; ({ const Value t119614[] = {glue({TX(89), x_57594, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119613, NM(128), SITE(76810), t119614, uint32_t(4)); }); });
}
(void)({ const Value t119615 = P15_57580; ({ const Value t119616[] = {J4_57589, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119615, NM(128), SITE(76811), t119616, uint32_t(4)); }); });
Value K2_57590 = ({ const Value t119617[] = {TX(7872)}; call(G.m_577, undefined, t119617, uint32_t(1)); });
(void)({ const Value t119618 = P15_57580; ({ const Value t119619[] = {K2_57590}; invoke(t119618, NM(116), SITE(76812), t119619, uint32_t(1)); }); });
(void)({ const Value t119620 = P15_57580; ({ const Value t119621[] = {K2_57590, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119620, NM(127), SITE(76813), t119621, uint32_t(4)); }); });
(void)({ const Value t119622 = P15_57580; ({ const Value t119623[] = {K2_57590, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.2), TX(1974), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t119622, NM(131), SITE(76814), t119623, uint32_t(4)); }); });
(void)({ const Value t119624 = P15_57580; ({ const Value t119625[] = {K2_57590, Value(0.5), TX(123), Value(0.8)}; invoke(t119624, NM(117), SITE(76815), t119625, uint32_t(4)); }); });
return undefined;
}
// function 20112
Value w8628(const Call& c) { (void)c;   const Value S44_58103 = c.fn->held_()[0];  Value q2_58104 = c[0]; Value n3_58105 = c[1]; 
return Value(!truthy(({ const Value t121770 = S44_58103; ({ const Value t121771[] = {n3_58105}; invoke(t121770, NM(84), SITE(77692), t121771, uint32_t(1)); }); })));
}
// archOf 23990
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value i_58223 = c[0]; 
Value m3_58224 = ({ const Value t122014 = Value(toStr(({ const Value t122013 = ({ Value t122011; t122011 = ({ const Value t122012 = element(G.D_685, i_58223); if (t122012.none()) goto L122010; get(t122012, NM(143), SITE(77838)); }); L122010: t122011; }); truthy(t122013) ? t122013 : TX(2); }))); ({ const Value t122015[] = {regex(TX(8172), "")}; invoke(t122014, NM(309), SITE(77839), t122015, uint32_t(1)); }); });
return (truthy(m3_58224) ? made(SHAPE(1458), {Value((num(element(m3_58224, 1.0)) / 100.0)), Value((num(({ const Value t122016 = element(m3_58224, 2.0); truthy(t122016) ? t122016 : Value(0.0); })) / 100.0)), Value((num(({ const Value t122017 = element(m3_58224, 3.0); truthy(t122017) ? t122017 : Value(0.0); })) / 100.0))}) : null);
}
// function 26664
Value w8771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58638 = c.fn->held_()[0];   
(void)({ const Value t124916[] = {P15_58638, ({ const Value t124917[] = {G.U60f_773}; call(G.half_737, undefined, t124917, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124916, uint32_t(6)); });
(void)({ const Value t124918[] = {P15_58638, ({ const Value t124919[] = {TX(8685)}; call(G.half_737, undefined, t124919, uint32_t(1)); }), ({ const Value t124920[] = {TX(8686)}; call(G.half_737, undefined, t124920, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124918, uint32_t(5)); });
(void)({ const Value t124921 = P15_58638; ({ const Value t124922[] = {({ const Value t124923[] = {TX(8687)}; call(G.run2_740, undefined, t124923, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124921, NM(117), SITE(78828), t124922, uint32_t(4)); }); });
(void)({ const Value t124924 = P15_58638; ({ const Value t124925[] = {({ const Value t124926[] = {TX(8688)}; call(G.run2_740, undefined, t124926, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124924, NM(117), SITE(78829), t124925, uint32_t(4)); }); });
(void)({ const Value t124927 = P15_58638; ({ const Value t124928[] = {({ const Value t124929[] = {TX(8689)}; call(G.half_737, undefined, t124929, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124927, NM(127), SITE(78830), t124928, uint32_t(4)); }); });
(void)({ const Value t124930 = P15_58638; ({ const Value t124931[] = {({ const Value t124932[] = {TX(8690)}; call(G.run2_740, undefined, t124932, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124930, NM(128), SITE(78831), t124931, uint32_t(4)); }); });
(void)({ const Value t124933 = P15_58638; ({ const Value t124934[] = {({ const Value t124935[] = {TX(8691)}; call(G.run2_740, undefined, t124935, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124933, NM(128), SITE(78832), t124934, uint32_t(4)); }); });
(void)({ const Value t124936 = P15_58638; ({ const Value t124937[] = {({ const Value t124938[] = {TX(8692)}; call(G.shut_739, undefined, t124938, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124936, NM(135), SITE(78833), t124937, uint32_t(4)); }); });
(void)({ const Value t124939 = P15_58638; ({ const Value t124940[] = {({ const Value t124941[] = {TX(8693)}; call(G.shut_739, undefined, t124941, uint32_t(1)); }), TX(70)}; invoke(t124939, NM(129), SITE(78834), t124940, uint32_t(2)); }); });
(void)({ const Value t124942 = P15_58638; ({ const Value t124943[] = {({ const Value t124944[] = {TX(8694)}; call(G.half_737, undefined, t124944, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124942, NM(116), SITE(78835), t124943, uint32_t(2)); }); });
for (Walk t124945(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124945.next();) { Value y_58639 = t124945.now();
(void)({ const Value t124946 = P15_58638; ({ const Value t124947[] = {glue({TX(8695), y_58639, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124946, NM(117), SITE(78836), t124947, uint32_t(4)); }); });
}
(void)({ const Value t124948 = P15_58638; ({ const Value t124949[] = {TX(117), ({ const Value t124950[] = {TX(8697)}; call(G.shut_739, undefined, t124950, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124948, NM(133), SITE(78837), t124949, uint32_t(3)); }); });
(void)({ const Value t124951 = P15_58638; ({ const Value t124952[] = {TX(143), ({ const Value t124953[] = {TX(8698)}; call(G.shut_739, undefined, t124953, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124951, NM(133), SITE(78838), t124952, uint32_t(3)); }); });
for (Walk t124954(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124954.next();) { const Value t124955 = listOf(t124954.now()); Value x_58640 = element(t124955, 0.0); Value r4_58641 = element(t124955, 1.0);
{
(void)({ const Value t124956 = P15_58638; ({ const Value t124957[] = {({ const Value t124958[] = {x_58640, Value(61.0), r4_58641}; call(G.ov4_741, undefined, t124958, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124956, NM(129), SITE(78839), t124957, uint32_t(2)); }); });
(void)({ const Value t124959 = P15_58638; ({ const Value t124960[] = {({ const Value t124961[] = {x_58640, Value(61.0), Value((num(r4_58641) * 0.6))}; call(G.ov4_741, undefined, t124961, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124959, NM(129), SITE(78840), t124960, uint32_t(3)); }); });
(void)({ const Value t124962 = P15_58638; ({ const Value t124963[] = {({ const Value t124964[] = {x_58640, Value(61.0), r4_58641}; call(G.ov4_741, undefined, t124964, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124962, NM(128), SITE(78841), t124963, uint32_t(4)); }); });
}
}
(void)({ const Value t124965 = P15_58638; ({ const Value t124966[] = {({ const Value t124967[] = {TX(8699)}; call(G.shut_739, undefined, t124967, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124965, NM(135), SITE(78842), t124966, uint32_t(4)); }); });
(void)({ const Value t124968 = P15_58638; ({ const Value t124969[] = {({ const Value t124970[] = {TX(8700)}; call(G.half_737, undefined, t124970, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124968, NM(127), SITE(78843), t124969, uint32_t(4)); }); });
(void)({ const Value t124971 = P15_58638; ({ const Value t124972[] = {({ const Value t124973[] = {TX(8701)}; call(G.arch_738, undefined, t124973, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124971, NM(117), SITE(78844), t124972, uint32_t(4)); }); });
(void)({ const Value t124974 = P15_58638; ({ const Value t124975[] = {({ const Value t124976[] = {TX(8702)}; call(G.arch_738, undefined, t124976, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124974, NM(117), SITE(78845), t124975, uint32_t(4)); }); });
return undefined;
}
// side1 27352
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58767 = c[0]; 
Value a2_58768 = ({ const Value t126180 = q2_58767; ({ const Value t126181[] = {TX(67)}; invoke(t126180, NM(20), SITE(79257), t126181, uint32_t(1)); }); });
(void)({ const Value t126183 = ({ const Value t126182[] = {element(a2_58768, 0.0)}; call(G.corner_783, undefined, t126182, uint32_t(1)); }); put(a2_58768, Value(0.0), t126183); t126183; });
(void)({ const Value t126184 = a2_58768; ({ const Value t126185[] = {({ const Value t126186[] = {({ const Value t126187 = a2_58768; invoke(t126187, NM(79), SITE(79258), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t126186, uint32_t(1)); })}; invoke(t126184, NM(2), SITE(79259), t126185, uint32_t(1)); }); });
return ({ const Value t126188 = a2_58768; ({ const Value t126189[] = {TX(67)}; invoke(t126188, NM(17), SITE(79260), t126189, uint32_t(1)); }); });
}
// X 30897
double f8979(double x_59668, Value s2_59665) { 
return (33.0 + (num(s2_59665) * x_59668));
}
// front 33419
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60357 = c[0]; 
(void)({ const Value t135764 = P15_60357; ({ const Value t135765[] = {({ const Value t135766[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135766, uint32_t(4)); }), TX(70)}; invoke(t135764, NM(116), SITE(83000), t135765, uint32_t(2)); }); });
(void)({ const Value t135767 = P15_60357; ({ const Value t135768[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135767, NM(150), SITE(83001), t135768, uint32_t(3)); }); });
(void)({ const Value t135769[] = {P15_60357, ({ const Value t135770[] = {G.E47f_893}; call(G.half_737, undefined, t135770, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135769, uint32_t(6)); });
(void)({ const Value t135771 = P15_60357; ({ const Value t135772[] = {({ const Value t135773[] = {TX(10765)}; call(G.half_737, undefined, t135773, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135771, NM(127), SITE(83002), t135772, uint32_t(4)); }); });
(void)({ const Value t135774[] = {P15_60357, ({ const Value t135775[] = {TX(10766)}; call(G.half_737, undefined, t135775, uint32_t(1)); }), ({ const Value t135776[] = {TX(10767)}; call(G.half_737, undefined, t135776, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135774, uint32_t(5)); });
(void)({ const Value t135777 = P15_60357; ({ const Value t135778[] = {({ const Value t135779[] = {TX(10768)}; call(G.run2_740, undefined, t135779, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135777, NM(128), SITE(83003), t135778, uint32_t(4)); }); });
(void)({ const Value t135780 = P15_60357; ({ const Value t135781[] = {({ const Value t135782[] = {TX(10769)}; call(G.run2_740, undefined, t135782, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135780, NM(117), SITE(83004), t135781, uint32_t(4)); }); });
(void)({ const Value t135783 = P15_60357; ({ const Value t135784[] = {({ const Value t135785[] = {TX(10770)}; call(G.run2_740, undefined, t135785, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135783, NM(117), SITE(83005), t135784, uint32_t(4)); }); });
(void)({ const Value t135786 = P15_60357; ({ const Value t135787[] = {({ const Value t135788[] = {TX(10771)}; call(G.half_737, undefined, t135788, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135786, NM(127), SITE(83006), t135787, uint32_t(4)); }); });
(void)({ const Value t135789 = P15_60357; ({ const Value t135790[] = {({ const Value t135791[] = {TX(10772)}; call(G.run2_740, undefined, t135791, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135789, NM(128), SITE(83007), t135790, uint32_t(4)); }); });
(void)({ const Value t135792 = P15_60357; ({ const Value t135793[] = {({ const Value t135794[] = {TX(10773)}; call(G.shut_739, undefined, t135794, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135792, NM(135), SITE(83008), t135793, uint32_t(4)); }); });
if (truthy(({ const Value t135795[] = {P15_60357}; call(G.LIT2_752, undefined, t135795, uint32_t(1)); }))) {
{
(void)({ const Value t135796 = P15_60357; ({ const Value t135797[] = {({ const Value t135798[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135798, uint32_t(5)); }), TX(70)}; invoke(t135796, NM(129), SITE(83009), t135797, uint32_t(2)); }); });
(void)({ const Value t135799 = P15_60357; ({ const Value t135800[] = {({ const Value t135801[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135801, uint32_t(5)); }), TX(120)}; invoke(t135799, NM(129), SITE(83010), t135800, uint32_t(2)); }); });
(void)({ const Value t135802 = P15_60357; ({ const Value t135803[] = {TX(117), ({ const Value t135804[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135804, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135802, NM(133), SITE(83011), t135803, uint32_t(3)); }); });
(void)({ const Value t135805 = P15_60357; ({ const Value t135806[] = {({ const Value t135807[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135807, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135805, NM(128), SITE(83012), t135806, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135808 = P15_60357; ({ const Value t135809[] = {({ const Value t135810[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135810, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135808, NM(135), SITE(83013), t135809, uint32_t(4)); }); });
(void)({ const Value t135811 = P15_60357; ({ const Value t135812[] = {({ const Value t135813[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135813, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135811, NM(128), SITE(83014), t135812, uint32_t(4)); }); });
}
}
(void)({ const Value t135814 = P15_60357; ({ const Value t135815[] = {({ const Value t135816[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135816, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135814, NM(129), SITE(83015), t135815, uint32_t(3)); }); });
(void)({ const Value t135817 = P15_60357; ({ const Value t135818[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135817, NM(133), SITE(83016), t135818, uint32_t(3)); }); });
(void)({ const Value t135819 = P15_60357; ({ const Value t135820[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135819, NM(133), SITE(83017), t135820, uint32_t(3)); }); });
(void)({ const Value t135821 = P15_60357; ({ const Value t135822[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135821, NM(128), SITE(83018), t135822, uint32_t(4)); }); });
(void)({ const Value t135823 = P15_60357; ({ const Value t135824[] = {({ const Value t135825[] = {TX(10777)}; call(G.half_737, undefined, t135825, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135823, NM(127), SITE(83019), t135824, uint32_t(4)); }); });
(void)({ const Value t135826 = P15_60357; ({ const Value t135827[] = {({ const Value t135828[] = {TX(10778)}; call(G.half_737, undefined, t135828, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135826, NM(127), SITE(83020), t135827, uint32_t(4)); }); });
(void)({ const Value t135829 = P15_60357; ({ const Value t135830[] = {({ const Value t135831[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135831, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135829, NM(129), SITE(83021), t135830, uint32_t(2)); }); });
for (Walk t135832(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135832.next();) { Value y_60358 = t135832.now();
(void)({ const Value t135833 = P15_60357; ({ const Value t135834[] = {glue({TX(10779), y_60358, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135833, NM(128), SITE(83022), t135834, uint32_t(4)); }); });
}
(void)({ const Value t135835 = P15_60357; ({ const Value t135836[] = {({ const Value t135837[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135837, uint32_t(3)); }), TX(70)}; invoke(t135835, NM(129), SITE(83023), t135836, uint32_t(2)); }); });
(void)({ const Value t135838 = P15_60357; ({ const Value t135839[] = {({ const Value t135840[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135840, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135838, NM(129), SITE(83024), t135839, uint32_t(2)); }); });
(void)({ const Value t135841 = P15_60357; ({ const Value t135842[] = {({ const Value t135843[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135843, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135841, NM(135), SITE(83025), t135842, uint32_t(4)); }); });
(void)({ const Value t135844 = P15_60357; ({ const Value t135845[] = {({ const Value t135846[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135846, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135844, NM(128), SITE(83026), t135845, uint32_t(4)); }); });
(void)({ const Value t135847 = P15_60357; ({ const Value t135848[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135847, NM(136), SITE(83027), t135848, uint32_t(4)); }); });
(void)({ const Value t135849 = P15_60357; ({ const Value t135850[] = {({ const Value t135851[] = {TX(10780)}; call(G.half_737, undefined, t135851, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135849, NM(127), SITE(83028), t135850, uint32_t(4)); }); });
(void)({ const Value t135852 = P15_60357; ({ const Value t135853[] = {({ const Value t135854[] = {TX(10781)}; call(G.arch_738, undefined, t135854, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135852, NM(117), SITE(83029), t135853, uint32_t(4)); }); });
(void)({ const Value t135855 = P15_60357; ({ const Value t135856[] = {({ const Value t135857[] = {TX(10782)}; call(G.run2_740, undefined, t135857, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135855, NM(128), SITE(83030), t135856, uint32_t(4)); }); });
return undefined;
}
// rod2 34441
Value w9113(const Call& c) { (void)c;     Value P15_60574 = c[0]; Value x_60575 = c[1]; Value y_60576 = c[2]; Value u_60577 = c[3]; Value v_60578 = c[4]; Value w_60579 = c[5]; 
(void)({ const Value t137825 = P15_60574; ({ const Value t137826[] = {glue({TX(89), x_60575, TX(1), y_60576, TX(69), u_60577, TX(1), v_60578}), add(w_60579, Value(0.5)), TX(70), Value(0.5)}; invoke(t137825, NM(128), SITE(83699), t137826, uint32_t(4)); }); });
(void)({ const Value t137827 = P15_60574; ({ const Value t137828[] = {glue({TX(89), x_60575, TX(1), y_60576, TX(69), u_60577, TX(1), v_60578}), w_60579, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137827, NM(128), SITE(83700), t137828, uint32_t(4)); }); });
(void)({ const Value t137829 = P15_60574; ({ const Value t137830[] = {glue({TX(89), x_60575, TX(1), add(y_60576, Value((num(w_60579) * 0.22))), TX(69), u_60577, TX(1), add(v_60578, Value((num(w_60579) * 0.22)))}), Value((num(w_60579) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137829, NM(128), SITE(83701), t137830, uint32_t(4)); }); });
return undefined;
}
// fold 35071
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60773 = c[0]; Value d_60774 = c[1]; Value t138955 = c[2]; if (t138955.undef()) t138955 = Value(0.34); Value a2_60775 = t138955; Value t138956 = c[3]; if (t138956.undef()) t138956 = Value(1.1); Value w_60776 = t138956; 
return (truthy(get(get(P15_60773, NM(171), SITE(84120)), NM(628), SITE(84121))) ? ({ const Value t138957 = P15_60773; ({ const Value t138958[] = {d_60774, Value((num(w_60776) * 0.34)), (truthy(({ const Value t138959[] = {P15_60773}; call(G.pale_927, undefined, t138959, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60775) * (truthy(({ const Value t138960[] = {P15_60773}; call(G.pale_927, undefined, t138960, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138957, NM(128), SITE(84117), t138958, uint32_t(4)); }); }) : (truthy(({ const Value t138965[] = {P15_60773}; call(G.pale_927, undefined, t138965, uint32_t(1)); })) ? ({ const Value t138961 = P15_60773; ({ const Value t138962[] = {d_60774, Value((num(w_60776) * 0.9)), TX(70), Value((num(a2_60775) * 0.62))}; invoke(t138961, NM(128), SITE(84118), t138962, uint32_t(4)); }); }) : ({ const Value t138963 = P15_60773; ({ const Value t138964[] = {d_60774, w_60776, TX(92), Value((num(a2_60775) * 0.8))}; invoke(t138963, NM(128), SITE(84119), t138964, uint32_t(4)); }); })));
}
// draw 35220
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60908 = c[0]; Value L5_60909 = c[1]; Value X_60910 = c[2]; 
const Value t139229 = listOf(({ const Value t139228[] = {P15_60908, L5_60909, X_60910, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t139228, uint32_t(4)); })); Value x_60911 = element(t139229, 0.0); Value y_60912 = element(t139229, 1.0);
(void)({ const Value t139230[] = {P15_60908, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1488), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t139230, uint32_t(8)); });
if (!truthy(get(get(P15_60908, NM(171), SITE(84183)), NM(628), SITE(84184)))) {
(void)({ const Value t139231 = P15_60908; ({ const Value t139232[] = {({ const Value t139233[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t139233, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t139231, NM(127), SITE(84185), t139232, uint32_t(4)); }); });
}
(void)({ x_60911; undefined; });
(void)({ y_60912; undefined; });
return undefined;
}
// round 35698
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61286 = c[0]; Value h4_61287 = c[1]; Value r4_61288 = c[2]; Value t140033 = c[3]; if (t140033.undef()) t140033 = Value(1.0); Value k_61289 = t140033; 
Value q2_61290 = Value(array());
{ double i_61291 = 0.0;
for (; (i_61291 < 10.0); (i_61291 = (i_61291 + 1.0))) {
(void)({ const Value t140035 = q2_61290; ({ const Value t140036[] = {listed({add(b_61286, Value((num(r4_61288) * std::cos(((i_61291 * M_PI) / 5.0))))), add(h4_61287, Value(({ double t140037 = (num(r4_61288) * num(k_61289)); (t140037 * std::sin(((i_61291 * M_PI) / 5.0))); })))})}; invoke(t140035, NM(2), SITE(84338), t140036, uint32_t(1)); }); });
} }
return q2_61290;
}
// door 35928
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61473 = c[0]; 
(void)({ const Value t140453 = D11_61473; ({ const Value t140454[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140453, NM(117), SITE(84582), t140454, uint32_t(4)); }); });
(void)({ const Value t140455 = D11_61473; ({ const Value t140456[] = {({ const Value t140457 = D11_61473; ({ const Value t140458[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140457, NM(488), SITE(84583), t140458, uint32_t(5)); }); }), TX(70)}; invoke(t140455, NM(116), SITE(84584), t140456, uint32_t(2)); }); });
(void)({ const Value t140459 = D11_61473; ({ const Value t140460[] = {({ const Value t140461 = D11_61473; ({ const Value t140462[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140461, NM(488), SITE(84585), t140462, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140459, NM(48), SITE(84586), t140460, uint32_t(4)); }); });
(void)({ const Value t140463 = D11_61473; ({ const Value t140464[] = {({ const Value t140465 = D11_61473; ({ const Value t140466[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140465, NM(488), SITE(84587), t140466, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140463, NM(116), SITE(84588), t140464, uint32_t(4)); }); });
{ double h4_61476 = 8.6;
for (; (h4_61476 < 17.0); (void)(h4_61476 = (h4_61476 + 1.5))) {
(void)({ const Value t140468 = D11_61473; ({ const Value t140469[] = {listed({listed({Value(2.0), Value(h4_61476)}), listed({Value(11.4), Value(h4_61476)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140468, NM(117), SITE(84589), t140469, uint32_t(4)); }); });
} }
Value I2_61474 = TX(11348);
(void)({ const Value t140470 = D11_61473; ({ const Value t140471[] = {I2_61474, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140470, NM(116), SITE(84590), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = D11_61473; ({ const Value t140473[] = {I2_61474, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140472, NM(127), SITE(84591), t140473, uint32_t(2)); }); });
(void)({ const Value t140474 = D11_61473; ({ const Value t140475[] = {I2_61474, Value(0.35), TX(70), Value(0.7)}; invoke(t140474, NM(48), SITE(84592), t140475, uint32_t(4)); }); });
(void)({ const Value t140476 = D11_61473; ({ const Value t140477[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140476, NM(116), SITE(84593), t140477, uint32_t(4)); }); });
(void)({ const Value t140478 = D11_61473; ({ const Value t140479[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140478, NM(117), SITE(84594), t140479, uint32_t(5)); }); });
Value C7_61475 = TX(11351);
(void)({ const Value t140480 = D11_61473; ({ const Value t140481[] = {C7_61475, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140480, NM(116), SITE(84595), t140481, uint32_t(2)); }); });
(void)({ const Value t140482 = D11_61473; ({ const Value t140483[] = {C7_61475, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140482, NM(127), SITE(84596), t140483, uint32_t(2)); }); });
(void)({ const Value t140484 = D11_61473; ({ const Value t140485[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140484, NM(117), SITE(84597), t140485, uint32_t(4)); }); });
(void)({ const Value t140486[] = {D11_61473, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140486, uint32_t(4)); });
return undefined;
}
// to 37513
Value w9366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61789 = c[0]; Value w_61790 = c[1]; 
Value H7_61791 = get(self, NM(552), SITE(85452)); double d_61792 = (({ double t142265 = (num(element(H7_61791, 6.0)) * num(u_61789)); (t142265 + (num(element(H7_61791, 7.0)) * num(w_61790))); }) + 1.0); double x_61793 = ({ const double t142268 = (num(({ double t142267 = ({ double t142266 = (num(element(H7_61791, 0.0)) * num(u_61789)); (t142266 + (num(element(H7_61791, 1.0)) * num(w_61790))); }); add(Value(t142267), element(H7_61791, 2.0)); })) / d_61792); set(self, NM(481), Value(t142268), SITE(85453)); t142268; }); double y_61794 = ({ const double t142271 = (num(({ double t142270 = ({ double t142269 = (num(element(H7_61791, 3.0)) * num(u_61789)); (t142269 + (num(element(H7_61791, 4.0)) * num(w_61790))); }); add(Value(t142270), element(H7_61791, 5.0)); })) / d_61792); set(self, NM(485), Value(t142271), SITE(85454)); t142271; });
(void)({ const double t142273 = std::fabs((({ Value t142272 = element(H7_61791, 0.0); (num(t142272) - (x_61793 * num(element(H7_61791, 6.0)))); }) / d_61792)); set(self, NM(2910), Value(t142273), SITE(85455)); t142273; });
(void)({ const double t142275 = std::fabs((({ Value t142274 = element(H7_61791, 4.0); (num(t142274) - (y_61794 * num(element(H7_61791, 7.0)))); }) / d_61792)); set(self, NM(2909), Value(t142275), SITE(85456)); t142275; });
return undefined;
}
// fillRect 38747
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62053 = c[0]; Value y_62054 = c[1]; Value w_62055 = c[2]; Value h4_62056 = c[3]; 
(void)({ const Value t142684 = get(G.P2_1043, NM(46), SITE(85787)); ({ const Value t142685[] = {self, x_62053, y_62054, w_62055, h4_62056}; invoke(t142684, NM(467), SITE(85788), t142685, uint32_t(5)); }); });
if (truthy(({ const double t142686 = G.off_1051; truthy(t142686) ? Value(t142686) : Value((((num(h4_62056) * num(G.ky_1054)) < 6.0) && ((num(h4_62056) * num(G.ky_1054)) > (-6.0)))); }))) {
return undefined;
}
Value a2_62057 = G.x0_1046; Value b_62058 = G.y0_1047; Value d_62059 = G.x1_1048; Value e_62060 = G.y1_1049;
(void)(G.x0_1046 = Value(Jmin(num(x_62053), num(add(x_62053, w_62055)))));
(void)(G.y0_1047 = Value(Jmin(num(y_62054), num(add(y_62054, h4_62056)))));
(void)(G.x1_1048 = add(G.x0_1046, Value(std::fabs(num(w_62055)))));
(void)(G.y1_1049 = add(G.y0_1047, Value(std::fabs(num(h4_62056)))));
(void)f460(true);
(void)(G.x0_1046 = a2_62057);
(void)(G.y0_1047 = b_62058);
(void)(G.x1_1048 = d_62059);
(void)(G.y1_1049 = e_62060);
return undefined;
}
// river 39608
Value w9494(const Call& c) { (void)c;     Value K2_62415 = c[0]; 
return ({ const Value t143612 = get(({ Value t143610 = get(K2_62415, NM(619), SITE(86472)); element(t143610, get(K2_62415, NM(620), SITE(86473))); }), NM(676), SITE(86474)); truthy(t143612) ? t143612 : get(({ Value t143611 = get(K2_62415, NM(619), SITE(86475)); element(t143611, get(K2_62415, NM(622), SITE(86476))); }), NM(676), SITE(86477)); });
}
// h4 40423
Value f9570(double q2_62814, Value T6_62806, Box* e_62811) { Globals& G = *now_; 
return ({ const Value t144542[] = {get(T6_62806, NM(127), SITE(87023)), e_62811->v, Value((q2_62814 + 60.0))}; call(G.hash_268, undefined, t144542, uint32_t(3)); });
}
// function 40527
Value w9591(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62887 = c.fn->held_()[0]; const Value K2_62886 = c.fn->held_()[1];  Value z_62892 = c[0]; 
{ double e_62893 = 0.0;
for (; (e_62893 < 6.0); (e_62893 = (e_62893 + 1.0))) {
if (less(({ const Value t144712[] = {get(i_62887, NM(516), SITE(87157)), Value(e_62893), Value(3.0)}; call(G.hash_268, undefined, t144712, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t144713[] = {K2_62886, Value(({ double t144714 = (num(get(i_62887, NM(103), SITE(87158))) - 30.0); (t144714 + (e_62893 * 6.2)); })), z_62892, (truthy(double(i32(e_62893) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1166, undefined, t144713, uint32_t(4)); });
}
} }
return undefined;
}
// pickOf 40983
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value l_63138 = c[0]; Value i_63139 = c[1]; 
Value n3_63140 = lengthOf(l_63138, SITE(87546));
Value k_63141 = Value(1.0);
for (Walk t145320(G.STEPS_1197); t145320.next();) { Value s2_63142 = t145320.now();
if (truthy(({ const double t145321 = Jmod(num(n3_63140), num(s2_63142)); truthy(t145321) ? Value(t145321) : Value(equal(s2_63142, Value(1.0))); }))) {
{
(void)(k_63141 = s2_63142);
break;
}
}
}
return element(l_63138, Jmod(num(add(Value(Jmod((num(i_63139) * num(k_63141)), num(n3_63140))), n3_63140)), num(n3_63140)));
}
// german 41109
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value i_63161 = c[0]; 
if (equal(get(i_63161, NM(256), SITE(87555)), TX(525))) {
return ((Jmod(num(({ const Value t145351 = get(i_63161, NM(716), SITE(87557)); !t145351.none() ? t145351 : ({ const Value t145350 = get(i_63161, NM(516), SITE(87558)); truthy(t145350) ? t145350 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145349 = ({ Value t145348 = G.AGE_1220; element(t145348, get(i_63161, NM(623), SITE(87556))); }); truthy(t145349) ? t145349 : TX(11658); }));
}
Value u_63162 = ({ const Value t145352[] = {({ const Value t145353 = get(i_63161, NM(516), SITE(87559)); truthy(t145353) ? t145353 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145352, uint32_t(2)); }); bool odd3_63163 = !(Jmod(num(({ const Value t145355 = get(i_63161, NM(716), SITE(87560)); !t145355.none() ? t145355 : ({ const Value t145354 = get(i_63161, NM(516), SITE(87561)); truthy(t145354) ? t145354 : Value(0.0); }); })), 2.0) == 0.0); Value t_63164 = ({ const Value t145356 = G.STREETS_1219; ({ const Value t145357[] = {get(i_63161, NM(623), SITE(87562))}; invoke(t145356, NM(84), SITE(87563), t145357, uint32_t(1)); }); }); Value l_63165 = ({ const Value t145358 = G.LOWLAND_1217; ({ const Value t145359[] = {get(i_63161, NM(623), SITE(87564))}; invoke(t145358, NM(84), SITE(87565), t145359, uint32_t(1)); }); });
if (odd3_63163) {
return (truthy(({ const bool t145360 = less(u_63162, Value(0.85), 0); t145360 ? Value(t145360) : get(i_63161, NM(177), SITE(87566)); })) ? TX(533) : TX(2));
}
double c2_63166 = (truthy(({ const Value t145363 = t_63164; truthy(t145363) ? t145363 : ({ const Value t145361 = G.STEEP_1218; ({ const Value t145362[] = {get(i_63161, NM(623), SITE(87567))}; invoke(t145361, NM(84), SITE(87568), t145362, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63165) ? 0.7 : 0.35)); double f3_63167 = (truthy(c2_63166) ? (truthy(l_63165) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145364 = less(u_63162, Value(f3_63167), 0); t145364 ? Value(t145364) : get(i_63161, NM(177), SITE(87569)); })) ? TX(534) : (less(u_63162, Value((f3_63167 + c2_63166)), 0) ? TX(524) : TX(2)));
}
// lorrymast 41548
Value w9740(const Call& c) { (void)c;     Value K2_63498 = c[0]; Value i_63499 = c[1]; Value T6_63500 = c[2]; 
if (!truthy(get(K2_63498, NM(757), SITE(88134)))) {
{
const Value t146304 = K2_63498; needObject(t146304); Value c2_63507 = get(t146304, NM(186), SITE(88135)); double a2_63508 = (num(get(i_63499, NM(103), SITE(88136))) - 25.0); Value b_63509 = add(get(i_63499, NM(103), SITE(88137)), Value(42.0)); Value l_63510 = ({ const Value t146305 = global(NM(122), SITE(88138)); ({ const Value t146306[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9741, "", 2, {Value(a2_63508), b_63509}, 2))}; invoke(t146305, NM(123), SITE(88139), t146306, uint32_t(2)); }); });
(void)({ const Value t146307 = c2_63507; invoke(t146307, NM(119), SITE(88140), nullptr, uint32_t(0)); });
(void)({ const Value t146308 = l_63510; ({ const Value t146309[] = {Value(function(w9743, "", 2, {c2_63507, K2_63498}, 2))}; invoke(t146308, NM(21), SITE(88141), t146309, uint32_t(1)); }); });
for (Walk t146310(({ const Value t146311 = l_63510; invoke(t146311, NM(59), SITE(88142), nullptr, uint32_t(0)); })); t146310.next();) { Value X_63519 = t146310.now();
(void)({ const Value t146312 = c2_63507; ({ Arr* t146313 = array(1); spread(t146313, f9742(X_63519, 68.2, 0.0, K2_63498)); const Value t146313r = invoke(t146312, NM(276), SITE(88143), t146313->a, uint32_t(t146313->n)); keep(t146313); t146313r; }); });
}
(void)({ const Value t146314 = c2_63507; invoke(t146314, NM(277), SITE(88144), nullptr, uint32_t(0)); });
(void)({ const Value t146319 = ({ const Value t146315 = K2_63498; ({ const Value t146316[] = {({ const Value t146317 = get(K2_63498, NM(207), SITE(88145)); ({ const Value t146318[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146317, NM(193), SITE(88146), t146318, uint32_t(1)); }); })}; invoke(t146315, NM(479), SITE(88147), t146316, uint32_t(1)); }); }); set(c2_63507, NM(27), t146319, SITE(88148)); t146319; });
(void)({ const Value t146320 = c2_63507; invoke(t146320, NM(204), SITE(88149), nullptr, uint32_t(0)); });
}
}
Value P15_63501 = f419(K2_63498, T6_63500, undefined); const Value t146321 = K2_63498; needObject(t146321); Value L5_63502 = get(t146321, NM(207), SITE(88150)); Value loud_63503 = (truthy(double(i32(num(get(i_63499, NM(516), SITE(88151)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146322 = P15_63501; ({ const Value t146323[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146322, NM(488), SITE(88152), t146323, uint32_t(5)); }); });
(void)({ const Value t146324 = P15_63501; ({ const Value t146325[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146324, NM(488), SITE(88153), t146325, uint32_t(5)); }); });
(void)({ const Value t146326 = P15_63501; ({ const Value t146327[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63503, Value(false)}; invoke(t146326, NM(488), SITE(88154), t146327, uint32_t(6)); }); });
for (Walk t146328(listed({Value(3.35), Value(6.35)})); t146328.next();) { Value y_63521 = t146328.now();
(void)({ const Value t146329 = P15_63501; ({ const Value t146330[] = {Value((-21.0)), y_63521, Value(13.0), Value(0.4), loud_63503, Value(false)}; invoke(t146329, NM(488), SITE(88155), t146330, uint32_t(6)); }); });
}
for (Walk t146331(listed({Value((-18.6)), Value((-10.4))})); t146331.next();) { Value x_63522 = t146331.now();
(void)({ const Value t146332 = P15_63501; ({ const Value t146333[] = {x_63522, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146332, NM(488), SITE(88156), t146333, uint32_t(6)); }); });
}
(void)({ const Value t146334 = P15_63501; ({ const Value t146335[] = {TX(11673), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146336 = loud_63503; ({ const Value t146337[] = {Value(function(w9745, "", 1, {L5_63502}, 2))}; invoke(t146336, NM(16), SITE(88157), t146337, uint32_t(1)); }); })}; invoke(t146334, NM(39), SITE(88158), t146335, uint32_t(5)); }); });
(void)({ const Value t146338 = P15_63501; ({ const Value t146339[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146338, NM(488), SITE(88159), t146339, uint32_t(5)); }); });
(void)({ const Value t146340 = P15_63501; ({ const Value t146341[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63503, Value(false)}; invoke(t146340, NM(488), SITE(88160), t146341, uint32_t(6)); }); });
{ double y_63524 = 0.0;
for (; (y_63524 < 3.0); (y_63524 = (y_63524 + 1.0))) {
{
(void)({ const Value t146343 = P15_63501; ({ const Value t146344[] = {Value((-20.0)), Value((1.3 + (y_63524 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146345 = get(i_63499, NM(516), SITE(88161)); add(t146345, Value(y_63524)); })}; invoke(t146343, NM(495), SITE(88162), t146344, uint32_t(9)); }); });
if (less(get(P15_63501, NM(302), SITE(88163)), Value(3.0), 1)) {
{ double e_63525 = 0.0;
for (; (e_63525 < 6.0); (e_63525 = (e_63525 + 1.0))) {
{
double c2_63526 = Jmod(num(({ double t146348 = ({ double t146347 = (e_63525 * 5.0); (t146347 + (y_63524 * 3.0)); }); add(Value(t146348), get(i_63499, NM(516), SITE(88164))); })), 4.0);
if (truthy(({ const double t146349 = c2_63526; !truthy(t146349) ? Value(t146349) : Value(!((!truthy(y_63524) && (e_63525 > 1.0)) && (e_63525 < 5.0))); }))) {
(void)({ const Value t146350 = P15_63501; ({ const Value t146351[] = {Value((((-20.0) + (2.0 * e_63525)) + ((c2_63526 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63524 * 3.0))), Value(((c2_63526 == 3.0) ? 1.1 : 0.4)), Value(((c2_63526 == 3.0) ? 0.5 : 1.4)), f9744((truthy(double(i32(c2_63526) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63498, L5_63502), Value(false)}; invoke(t146350, NM(488), SITE(88165), t146351, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146352(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146352.next();) { Value x_63527 = t146352.now();
(void)({ const Value t146353 = P15_63501; ({ const Value t146354[] = {x_63527, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146353, NM(488), SITE(88166), t146354, uint32_t(5)); }); });
}

(void)f9746(30.2, 4.8, loud_63503, P15_63501, K2_63498, L5_63502);
(void)f9746(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63501, K2_63498, L5_63502);
(void)f9746(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63501, K2_63498, L5_63502);
(void)f9746(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63501, K2_63498, L5_63502);
(void)({ const Value t146355 = P15_63501; ({ const Value t146356[] = {TX(519), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146355, NM(39), SITE(88167), t146356, uint32_t(5)); }); });
(void)({ const Value t146357 = P15_63501; ({ const Value t146358[] = {TX(11674), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146357, NM(39), SITE(88168), t146358, uint32_t(5)); }); });
(void)({ const Value t146359 = P15_63501; ({ const Value t146360[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146359, NM(133), SITE(88169), t146360, uint32_t(6)); }); });
Value w_63506 = f9744(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63498, L5_63502);
(void)({ const Value t146361 = P15_63501; ({ const Value t146362[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63506, Value(false)}; invoke(t146361, NM(488), SITE(88170), t146362, uint32_t(6)); }); });
for (Walk t146363(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146363.next();) { Value x_63531 = t146363.now();
(void)({ const Value t146364 = P15_63501; ({ const Value t146365[] = {x_63531, Value(24.9), Value(0.16), Value(0.9), w_63506, Value(false)}; invoke(t146364, NM(488), SITE(88171), t146365, uint32_t(6)); }); });
}
(void)({ const Value t146366 = P15_63501; ({ const Value t146367[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63506, Value(false)}; invoke(t146366, NM(488), SITE(88172), t146367, uint32_t(6)); }); });
(void)({ const Value t146368 = P15_63501; ({ const Value t146369[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63506, Value(false)}; invoke(t146368, NM(349), SITE(88173), t146369, uint32_t(5)); }); });
(void)({ const Value t146370 = P15_63501; ({ const Value t146371[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63506, Value(false)}; invoke(t146370, NM(488), SITE(88174), t146371, uint32_t(6)); }); });
(void)({ const Value t146372 = P15_63501; ({ const Value t146373[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63506, Value(false)}; invoke(t146372, NM(488), SITE(88175), t146373, uint32_t(6)); }); });
(void)({ const Value t146374 = P15_63501; ({ const Value t146375[] = {Value(1.15), Value(25.05), Value(0.24), w_63506, Value(false)}; invoke(t146374, NM(349), SITE(88176), t146375, uint32_t(5)); }); });
(void)({ const Value t146376 = P15_63501; ({ const Value t146377[] = {TX(2384), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146376, NM(39), SITE(88177), t146377, uint32_t(5)); }); });
return undefined;
}
// function 41552
Value w9743(const Call& c) { (void)c;   const Value c2_63507 = c.fn->held_()[0]; const Value K2_63498 = c.fn->held_()[1];  Value X_63517 = c[0]; Value e_63518 = c[1]; 
return ({ const Value t146384 = c2_63507; const Value t146385 = element(t146384, (truthy(e_63518) ? TX(257) : TX(258))); ({ Arr* t146386 = array(1); spread(t146386, f9742(X_63517, 57.0, 3.0, K2_63498)); const Value t146386r = call(t146385, t146384, t146386->a, uint32_t(t146386->n)); keep(t146386); t146386r; }); });
}
// skislope 42219
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63812 = c[0]; Value i_63813 = c[1]; Value T6_63814 = c[2]; 
const Value t147018 = K2_63812; needObject(t147018); Value c2_63815 = get(t147018, NM(186), SITE(88617)); Value css12_63816 = get(t147018, NM(479), SITE(88618)); Value L5_63817 = get(t147018, NM(207), SITE(88619)); Value z_63818 = get(i_63813, NM(522), SITE(88620)); double up6_63819 = (less(({ const Value t147019 = T6_63814; ({ const Value t147020[] = {Value(1.0)}; invoke(t147019, NM(61), SITE(88621), t147020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_63820 = (num(z_63818) * 2.1); double w_63821 = 26.0; Value pts3_63823 = ({ const Value t147024 = ({ Arr* t147021 = array(1); spread(t147021, ({ const Value t147023 = ({ const Value t147022[] = {Value(13.0)}; call(global(NM(122), SITE(88622)), undefined, t147022, uint32_t(1)); }); invoke(t147023, NM(112), SITE(88623), nullptr, uint32_t(0)); })); Value{t147021}; }); ({ const Value t147025[] = {Value(function(w9806, "", 1, {z_63818, Value(z2_63820), i_63813, Value(up6_63819), K2_63812, Value(w_63821)}, 2))}; invoke(t147024, NM(16), SITE(88624), t147025, uint32_t(1)); }); });
if ((({ Value t147030 = ({ const Value t147026 = global(NM(14), SITE(88625)); ({ Arr* t147027 = array(1); spread(t147027, ({ const Value t147028 = pts3_63823; ({ const Value t147029[] = {Value(function(w9807, "", 1, {}, 2))}; invoke(t147028, NM(16), SITE(88626), t147029, uint32_t(1)); }); })); const Value t147027r = invoke(t147026, NM(134), SITE(88627), t147027->a, uint32_t(t147027->n)); keep(t147027); t147027r; }); }); less(t147030, add(get(K2_63812, NM(526), SITE(88628)), Value(40.0)), 1); }) || ({ Value t147035 = ({ const Value t147031 = global(NM(14), SITE(88629)); ({ Arr* t147032 = array(1); spread(t147032, ({ const Value t147033 = pts3_63823; ({ const Value t147034[] = {Value(function(w9808, "", 1, {}, 2))}; invoke(t147033, NM(16), SITE(88630), t147034, uint32_t(1)); }); })); const Value t147032r = invoke(t147031, NM(130), SITE(88631), t147032->a, uint32_t(t147032->n)); keep(t147032); t147032r; }); }); less(t147035, Value((num(get(get(K2_63812, NM(488), SITE(88632)), NM(7), SITE(88633))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_63830 = 1.0;
for (; (e_63830 < 13.0); (e_63830 = (e_63830 + 1.0))) {
(void)({ Value t147040 = element(pts3_63823, e_63830); ({ const double t147039 = ({ Value t147038 = element(element(pts3_63823, e_63830), 1.0); Jmin(num(t147038), ({ Value t147037 = element(element(pts3_63823, (e_63830 - 1.0)), 1.0); (num(t147037) - (1.2 * num(get(T6_63814, NM(302), SITE(88634))))); })); }); put(t147040, Value(1.0), Value(t147039)); t147039; }); });
} }
(void)({ const Value t147041 = c2_63815; invoke(t147041, NM(119), SITE(88635), nullptr, uint32_t(0)); });
(void)({ const Value t147042 = pts3_63823; ({ const Value t147043[] = {Value(function(w9809, "", 2, {c2_63815}, 2))}; invoke(t147042, NM(21), SITE(88636), t147043, uint32_t(1)); }); });
(void)({ const Value t147046 = ({ const Value t147045 = ({ const Value t147044 = pts3_63823; invoke(t147044, NM(74), SITE(88637), nullptr, uint32_t(0)); }); invoke(t147045, NM(59), SITE(88638), nullptr, uint32_t(0)); }); ({ const Value t147047[] = {Value(function(w9810, "", 1, {c2_63815}, 2))}; invoke(t147046, NM(21), SITE(88639), t147047, uint32_t(1)); }); });
(void)({ const Value t147048 = c2_63815; invoke(t147048, NM(277), SITE(88640), nullptr, uint32_t(0)); });
(void)({ const Value t147054 = (less(get(K2_63812, NM(559), SITE(88645)), Value(0.3), 1) ? ({ const Value t147049[] = {({ const Value t147050 = K2_63812; ({ const Value t147051[] = {get(L5_63817, NM(104), SITE(88641)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_63817, NM(502), SITE(88642))))))}; invoke(t147050, NM(480), SITE(88643), t147051, uint32_t(3)); }); }), Value(0.95)}; call(css12_63816, undefined, t147049, uint32_t(2)); }) : ({ const Value t147052 = T6_63814; ({ const Value t147053[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147052, NM(484), SITE(88644), t147053, uint32_t(2)); }); })); set(c2_63815, NM(27), t147054, SITE(88646)); t147054; });
(void)({ const Value t147055 = c2_63815; invoke(t147055, NM(204), SITE(88647), nullptr, uint32_t(0)); });
if ((less(get(K2_63812, NM(559), SITE(88648)), Value(0.3), 0) && ({ Value t147056 = get(K2_63812, NM(486), SITE(88649)); less(t147056, add(get(get(K2_63812, NM(504), SITE(88650)), NM(42), SITE(88651)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_63812, NM(559), SITE(88652)), Value(0.3), 1)) {
{
{ double j_63834 = 0.0;
for (; (j_63834 < 9.0); (j_63834 = (j_63834 + 1.0))) {
if (({ Value t147060 = get(L5_63817, NM(577), SITE(88653)); less(t147060, Value((1.0 - (5.0 * num(({ const Value t147058 = T6_63814; ({ const Value t147059[] = {Value(6.0), Value(j_63834)}; invoke(t147058, NM(61), SITE(88654), t147059, uint32_t(2)); }); }))))), 1); })) {
{
double u_63835 = (1.0 - Jmod(num(({ double t147066 = ({ Value t147063 = get(K2_63812, NM(507), SITE(88655)); (num(t147063) / (26.0 + (14.0 * num(({ const Value t147061 = T6_63814; ({ const Value t147062[] = {Value(3.0), Value(j_63834)}; invoke(t147061, NM(61), SITE(88656), t147062, uint32_t(2)); }); }))))); }); add(Value(t147066), ({ const Value t147064 = T6_63814; ({ const Value t147065[] = {Value(4.0), Value(j_63834)}; invoke(t147064, NM(61), SITE(88657), t147065, uint32_t(2)); }); })); })), 1.0)); double e_63836 = Jmin(11.0, double(i32((u_63835 * 12.0)) | i32(0.0))); double g_63837 = ((u_63835 * 12.0) - e_63836); Value a2_63838 = element(pts3_63823, e_63836); Value b_63839 = element(pts3_63823, (e_63836 + 1.0)); double wob_63840 = (std::sin(({ double t147067 = (num(get(K2_63812, NM(507), SITE(88658))) * 2.2); (t147067 + (j_63834 * 2.0)); })) * 0.34); Value x_63841 = ({ Value t147070 = ({ const Value t147068[] = {element(a2_63838, 0.0), element(b_63839, 0.0), Value(g_63837)}; call(G.mix3_265, undefined, t147068, uint32_t(3)); }); add(t147070, Value((wob_63840 * num(({ const Value t147069[] = {element(a2_63838, 2.0), element(b_63839, 2.0), Value(g_63837)}; call(G.mix3_265, undefined, t147069, uint32_t(3)); }))))); }); Value y_63842 = ({ const Value t147071[] = {element(a2_63838, 1.0), element(b_63839, 1.0), Value(g_63837)}; call(G.mix3_265, undefined, t147071, uint32_t(3)); }); double s2_63843 = Jmax(1.4, ((1.7 * num(get(T6_63814, NM(302), SITE(88659)))) * (1.0 - (0.45 * u_63835))));
(void)({ const Value t147077 = ({ const Value t147072[] = {({ const Value t147073 = L5_63817; ({ const Value t147074[] = {({ const Value t147075[] = {({ Value t147076 = get(get(get(get(K2_63812, NM(515), SITE(88660)), NM(104), SITE(88661)), NM(200), SITE(88662)), NM(587), SITE(88663)); element(t147076, Jmod(j_63834, 9.0)); })}; call(G.hex3_1289, undefined, t147075, uint32_t(1)); })}; invoke(t147073, NM(193), SITE(88664), t147074, uint32_t(1)); }); })}; call(css12_63816, undefined, t147072, uint32_t(1)); }); set(c2_63815, NM(27), t147077, SITE(88665)); t147077; });
(void)({ const Value t147078 = c2_63815; ({ const Value t147079[] = {Value((num(x_63841) - (s2_63843 * 0.25))), Value((num(y_63842) - s2_63843)), Value((s2_63843 * 0.5)), Value((s2_63843 * 0.8))}; invoke(t147078, NM(46), SITE(88666), t147079, uint32_t(4)); }); });
(void)({ const Value t147081 = ({ const Value t147080[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_63816, undefined, t147080, uint32_t(1)); }); set(c2_63815, NM(289), t147081, SITE(88667)); t147081; });
(void)({ const double t147082 = 0.7; set(c2_63815, NM(290), Value(t147082), SITE(88668)); t147082; });
(void)({ const Value t147083 = c2_63815; invoke(t147083, NM(119), SITE(88669), nullptr, uint32_t(0)); });
(void)({ const Value t147084 = c2_63815; ({ const Value t147085[] = {Value((num(x_63841) - (s2_63843 * 0.6))), add(y_63842, Value(((wob_63840 * s2_63843) * 0.5)))}; invoke(t147084, NM(326), SITE(88670), t147085, uint32_t(2)); }); });
(void)({ const Value t147086 = c2_63815; ({ const Value t147087[] = {add(x_63841, Value((s2_63843 * 0.6))), Value((num(y_63842) - ((wob_63840 * s2_63843) * 0.5)))}; invoke(t147086, NM(276), SITE(88671), t147087, uint32_t(2)); }); });
(void)({ const Value t147088 = c2_63815; invoke(t147088, NM(291), SITE(88672), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 45285
Value w10005(const Call& c) { (void)c;   const Value K2_65394 = c.fn->held_()[0]; const Value mat5_65400 = c.fn->held_()[1]; const Value css12_65396 = c.fn->held_()[2]; const Value mixc18_65397 = c.fn->held_()[3]; const Value z_65395 = c.fn->held_()[4]; const Value L5_65398 = c.fn->held_()[5]; const double dark5_65399 = num(c.fn->held_()[6]);  Value q2_65403 = c[0]; 
return (less(get(K2_65394, NM(559), SITE(91790)), Value(0.3), 1) ? f10004(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65396, mixc18_65397, K2_65394, z_65395, L5_65398, dark5_65399) : ({ const Value t151827[] = {({ const Value t151828[] = {({ const Value t151829 = K2_65394; ({ const Value t151830[] = {z_65395, ({ const Value t151831 = L5_65398; ({ const Value t151832[] = {q2_65403}; invoke(t151831, NM(624), SITE(91787), t151832, uint32_t(1)); }); })}; invoke(t151829, NM(372), SITE(91788), t151830, uint32_t(2)); }); }), get(L5_65398, NM(104), SITE(91789)), Value(dark5_65399)}; call(mixc18_65397, undefined, t151828, uint32_t(3)); })}; call(css12_65396, undefined, t151827, uint32_t(1)); }));
}
// species 46114
Value w10069(const Call& c) { (void)c;     Value r4_65612 = c[0]; 
return (less(r4_65612, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65612, Value(0.72), 0) ? listed({TX(501), Value(11.0), Value(19.0)}) : (less(r4_65612, Value(0.86), 0) ? listed({TX(11728), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// adcolumn 46736
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65900 = c[0]; Value q2_65901 = c[1]; Value T6_65902 = c[2]; 
Value P15_65903 = f419(K2_65900, T6_65902, undefined);
(void)({ const Value t152915 = T6_65902; ({ const Value t152916[] = {get(T6_65902, NM(7), SITE(92490)), get(T6_65902, NM(8), SITE(92491)), Value(1.0)}; invoke(t152915, NM(239), SITE(92492), t152916, uint32_t(3)); }); });
(void)({ const Value t152917 = P15_65903; ({ const Value t152918[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t152917, NM(496), SITE(92493), t152918, uint32_t(5)); }); });
{ double e_65904 = 0.0;
for (; (e_65904 < 5.0); (e_65904 = (e_65904 + 1.0))) {
(void)({ const Value t152920 = P15_65903; ({ const Value t152921[] = {Value(((-0.62) + (Jmod(e_65904, 2.0) * 0.6))), Value((0.35 + (double(i32(e_65904) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t152923 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t152923, Jmod(double(i32(num(({ double t152922 = e_65904; add(Value(t152922), get(q2_65901, NM(532), SITE(92494))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t152920, NM(488), SITE(92495), t152921, uint32_t(6)); }); });
} }
(void)({ const Value t152924 = P15_65903; ({ const Value t152925[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t152924, NM(487), SITE(92496), t152925, uint32_t(2)); }); });
if (truthy(({ const Value t152926[] = {K2_65900}; call(G.out_1386, undefined, t152926, uint32_t(1)); }))) {
(void)({ const Value t152927 = K2_65900; ({ const Value t152928[] = {({ Obj* t152929 = object(2); copyInto(t152929, q2_65901); t152929->put(NM(103), add(get(q2_65901, NM(103), SITE(92497)), Value(3.0))); Value{t152929}; }), Value(26.0), Value(1.2), ({ const Value t152930 = K2_65900; ({ const Value t152931[] = {get(q2_65901, NM(532), SITE(92498))}; invoke(t152930, NM(578), SITE(92499), t152931, uint32_t(1)); }); }), TX(970), null}; invoke(t152927, NM(1606), SITE(92500), t152928, uint32_t(6)); }); });
}
return undefined;
}
// function 47015
Value w10141(const Call& c) { (void)c;     Value h4_66067 = c[0]; 
return ({ const Value t153470[] = {h4_66067, Value(16.0)}; call(global(NM(414), SITE(92862)), undefined, t153470, uint32_t(2)); });
}
// function 49601
Value w10299(const Call& c) { (void)c;     Value p_66737 = c[0]; Value q2_66738 = c[1]; 
return Value(({ Value t154731 = element(p_66737, 0.0); (num(t154731) - num(element(q2_66738, 0.0))); }));
}
// edge8 49729
Value w10326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66868 = c[0]; 
return ({ const Value t154994 = self; ({ const Value t154995[] = {X_66868}; invoke(t154994, NM(452), SITE(93852), t154995, uint32_t(1)); }); });
}
// band7 49741
Value f10332(Value a2_66885, Value b_66886, Value d0_66887, Value d1_66888, Value u0_66889, Value u1_66890, Value X0_66853, Value Xe_66854, Value c2_66842, Value zb_66835, Value edge8_66849, Value PX_66847, Value PY_66848, Value high4_66850, Value dX_66851, Value O2_66852) { if (missing(u0_66889)) u0_66889 = Value(0.0); if (missing(u1_66890)) u1_66890 = Value(0.0); 
(void)(a2_66885 = Value(Jmax(num(a2_66885), num(X0_66853))));
(void)(b_66886 = Value(Jmin(num(b_66886), num(Xe_66854))));
if ((({ Value t155011 = b_66886; (num(t155011) - num(a2_66885)); }) < 0.05)) {
return undefined;
}
(void)({ Value t155012 = a2_66885; f10330(t155012, b_66886, d0_66887, u0_66889, false, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852); });
(void)({ Value t155013 = b_66886; f10330(t155013, a2_66885, d1_66888, u1_66890, true, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852); });
(void)({ const Value t155014 = c2_66842; invoke(t155014, NM(277), SITE(93855), nullptr, uint32_t(0)); });
return undefined;
}
Value w10332(const Call& c) { (void)c; const Value X0_66853 = c.fn->held_()[0]; const Value Xe_66854 = c.fn->held_()[1]; const Value c2_66842 = c.fn->held_()[2]; const Value zb_66835 = c.fn->held_()[3]; const Value edge8_66849 = c.fn->held_()[4]; const Value PX_66847 = c.fn->held_()[5]; const Value PY_66848 = c.fn->held_()[6]; const Value high4_66850 = c.fn->held_()[7]; const Value dX_66851 = c.fn->held_()[8]; const Value O2_66852 = c.fn->held_()[9]; return Value(f10332(c[0], c[1], c[2], c[3], c[4], c[5], X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852)); }
// stand 49839
Value w10340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t155035 = c[0]; needObject(t155035); Value zb_66936 = get(t155035, NM(1595), SITE(93868)); Value lamp8_66937 = get(t155035, NM(133), SITE(93869)); Value lit8_66938 = get(t155035, NM(66), SITE(93870)); Value q2_66939 = get(t155035, NM(779), SITE(93871)); 
Value K2_66940 = get(self, NM(1204), SITE(93872)); const Value t155036 = K2_66940; needObject(t155036); Value c2_66941 = get(t155036, NM(186), SITE(93873)); Value L5_66942 = get(t155036, NM(207), SITE(93874)); Value css12_66943 = get(t155036, NM(479), SITE(93875)); Value mixc18_66944 = get(t155036, NM(480), SITE(93876)); Value frost_66945 = get(t155036, NM(512), SITE(93877)); Value PX_66946 = get(t155036, NM(523), SITE(93878)); Value PY_66947 = get(t155036, NM(524), SITE(93879)); Value f3_66948 = get(t155036, NM(116), SITE(93880)); Value dz_66949 = get(t155036, NM(517), SITE(93881)); Value smear_66950 = get(t155036, NM(618), SITE(93882)); Value s2_66951 = get(t155036, NM(103), SITE(93883)); Value box11_66952 = get(t155036, NM(488), SITE(93884)); Value right3_66953 = get(t155036, NM(526), SITE(93885)); Value edge8_66954 = Value(function(w10341, "edge8", 1, {self}, 2)); Value high4_66955 = Value(function(w10342, "high4", 1, {self}, 2)); Value look7_66956 = get(self, NM(256), SITE(93886)); Value seed2_66957 = get(self, NM(516), SITE(93887)); Value all6_66958 = Value(array());
for (Walk t155037(get(self, NM(892), SITE(93888))); t155037.next();) { Value p_66964 = t155037.now();
for (Walk t155038(get(p_66964, NM(117), SITE(93889))); t155038.next();) { Value o_66965 = t155038.now();
(void)({ const Value t155039 = all6_66958; ({ const Value t155040[] = {listed({o_66965, get(p_66964, NM(532), SITE(93890))})}; invoke(t155039, NM(2), SITE(93891), t155040, uint32_t(1)); }); });
}
}
(void)({ const Value t155041 = all6_66958; ({ const Value t155042[] = {Value(function(w10343, "", 2, {}, 2))}; invoke(t155041, NM(78), SITE(93892), t155042, uint32_t(1)); }); });
Value sunny_66959 = ({ const Value t155043[] = {Value((({ double t155046 = ({ Value t155045 = ({ const Value t155044 = get(K2_66940, NM(880), SITE(93893)); !t155044.none() ? t155044 : Value(0.0); }); (num(t155045) - (num(add(get(box11_66952, NM(7), SITE(93894)), right3_66953)) / 2.0)); }); (t155046 / (num(right3_66953) - num(get(box11_66952, NM(7), SITE(93895))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t155043, uint32_t(3)); }); Value tints_66960 = construct(global(NM(653), SITE(93896)), nullptr, uint32_t(0)); Value shade10_66961 = ({ const Value t155047[] = {({ const Value t155048[] = {get(L5_66942, NM(104), SITE(93897)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_66944, undefined, t155048, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_66939)))))}; call(css12_66943, undefined, t155047, uint32_t(2)); });
for (Walk t155049(all6_66958); t155049.next();) { const Value t155050 = listOf(t155049.now()); Value o_66968 = element(t155050, 0.0); Value i_66969 = element(t155050, 1.0);
{
double z_66970 = ({ Value t155052 = ({ const Value t155051[] = {get(o_66968, NM(481), SITE(93898))}; call(edge8_66954, undefined, t155051, uint32_t(1)); }); (num(t155052) - num(get(o_66968, NM(473), SITE(93899)))); }); Value D11_66971 = add(Value(z_66970), dz_66949);
if (less(D11_66971, Value(4.0), 0)) {
continue;
}
double m3_66972 = (num(f3_66948) / num(D11_66971)); Value x_66973 = ({ const Value t155053[] = {get(o_66968, NM(481), SITE(93900)), Value(z_66970)}; call(PX_66946, undefined, t155053, uint32_t(2)); }); double soft9_66974 = ((num(smear_66950) * m3_66972) * 0.32); double wide4_66975 = (num((((((equal(get(o_66968, NM(152), SITE(93903)), TX(1192)) || equal(get(o_66968, NM(152), SITE(93904)), TX(1535))) || equal(get(o_66968, NM(152), SITE(93905)), TX(178))) || equal(get(o_66968, NM(152), SITE(93906)), TX(2021))) || equal(get(o_66968, NM(152), SITE(93907)), TX(2765))) ? get(o_66968, NM(4), SITE(93901)) : Value((num(get(o_66968, NM(4), SITE(93902))) * 1.3)))) * m3_66972);
if ((({ Value t155054 = add(add(x_66973, Value(wide4_66975)), Value(soft9_66974)); less(t155054, Value((num(get(box11_66952, NM(7), SITE(93908))) - 4.0)), 0); }) || (({ double t155055 = ((num(x_66973) - wide4_66975) - soft9_66974); less(Value(t155055), add(right3_66953, Value(4.0)), 1); }) && !less(get(o_66968, NM(4), SITE(93909)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_66968, NM(152), SITE(93910)), TX(1192)) || equal(get(o_66968, NM(152), SITE(93911)), TX(1535))) || equal(get(o_66968, NM(152), SITE(93912)), TX(178))) || equal(get(o_66968, NM(152), SITE(93913)), TX(2021))) || equal(get(o_66968, NM(152), SITE(93914)), TX(2765)))) {
(void)({ const Value t155056 = self; ({ const Value t155057[] = {o_66968, i_66969, made(SHAPE(1611), {zb_66936, lamp8_66937, lit8_66938, q2_66939})}; invoke(t155056, NM(1156), SITE(93915), t155057, uint32_t(3)); }); });
} else {
if (less(D11_66971, Value(5.0), 1)) {
{
Value y_66976 = ({ const Value t155058[] = {({ const Value t155059[] = {get(o_66968, NM(481), SITE(93916))}; call(high4_66955, undefined, t155059, uint32_t(1)); }), Value(z_66970)}; call(PY_66947, undefined, t155058, uint32_t(2)); }); bool stone3_66977 = equal(get(o_66968, NM(152), SITE(93917)), TX(25)); bool crown3_66978 = equal(get(o_66968, NM(152), SITE(93918)), TX(11805)); Value F6_66979 = ({ Value t155061 = ({ const Value t155060[] = {get(o_66968, NM(152), SITE(93919)), get(look7_66956, NM(15), SITE(93920))}; call(G.formsOf2_1576, undefined, t155060, uint32_t(2)); }); element(t155061, double(i32((num(get(o_66968, NM(186), SITE(93921))) * 12.0)) | i32(0.0))); }); double r4_66980 = (num(get(o_66968, NM(4), SITE(93922))) * m3_66972); double top3_66981 = (num((stone3_66977 ? Value((num(get(o_66968, NM(4), SITE(93923))) * 0.8)) : get(o_66968, NM(140), SITE(93924)))) * m3_66972); Value step5_66982 = ({ const Value t155062[] = {get(o_66968, NM(481), SITE(93925)), Value(z_66970)}; call(lamp8_66937, undefined, t155062, uint32_t(2)); }); double key7_66983 = ({ double t155064 = (stone3_66977 ? 9.0 : ({ Value t155063 = get(F6_66979, NM(456), SITE(93926)); Jmod(num(t155063), num(lengthOf(get(look7_66956, NM(1110), SITE(93927)), SITE(93928)))); })); (t155064 + (16.0 * num(step5_66982))); });
Value C7_66984 = ({ const Value t155065 = tints_66960; ({ const Value t155066[] = {Value(key7_66983)}; invoke(t155065, NM(75), SITE(93929), t155066, uint32_t(1)); }); });
if (!truthy(C7_66984)) {
{
Value col_66985 = ({ const Value t155067[] = {(stone3_66977 ? get(look7_66956, NM(568), SITE(93930)) : ({ Value t155069 = get(look7_66956, NM(1110), SITE(93931)); element(t155069, ({ Value t155068 = get(F6_66979, NM(456), SITE(93932)); Jmod(num(t155068), num(lengthOf(get(look7_66956, NM(1110), SITE(93933)), SITE(93934)))); })); })), step5_66982}; call(lit8_66938, undefined, t155067, uint32_t(2)); }); Value c0_66986 = ({ const Value t155070[] = {col_66985, Value(0.3)}; call(frost_66945, undefined, t155070, uint32_t(2)); }); double al_66987 = (1.0 - (0.3 * num(q2_66939)));
(void)({ const Value t155071 = tints_66960; ({ const Value t155072[] = {Value(key7_66983), (C7_66984 = made(SHAPE(1612), {({ const Value t155073[] = {({ const Value t155074[] = {c0_66986, get(L5_66942, NM(104), SITE(93935)), Value(0.3)}; call(mixc18_66944, undefined, t155074, uint32_t(3)); }), Value(al_66987)}; call(css12_66943, undefined, t155073, uint32_t(2)); }), ({ const Value t155075[] = {({ const Value t155076[] = {({ const Value t155077[] = {col_66985, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_66942, NM(502), SITE(93936)))))}; call(mixc18_66944, undefined, t155077, uint32_t(3)); }), Value(0.8)}; call(frost_66945, undefined, t155076, uint32_t(2)); }), Value(al_66987)}; call(css12_66943, undefined, t155075, uint32_t(2)); }), ({ const Value t155078[] = {({ const Value t155079[] = {c0_66986, get(L5_66942, NM(104), SITE(93937)), Value(0.42)}; call(mixc18_66944, undefined, t155079, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_66939) / 0.6))))}; call(css12_66943, undefined, t155078, uint32_t(2)); }), ({ const Value t155080[] = {({ const Value t155081[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_66982}; call(lit8_66938, undefined, t155081, uint32_t(2)); })}; call(css12_66943, undefined, t155080, uint32_t(1)); }), ({ const Value t155082 = get(look7_66956, NM(2956), SITE(93938)); ({ const Value t155083[] = {Value(function(w10344, "", 1, {css12_66943, lit8_66938, step5_66982, K2_66940, q2_66939}, 2))}; invoke(t155082, NM(16), SITE(93939), t155083, uint32_t(1)); }); })}))}; invoke(t155071, NM(76), SITE(93940), t155072, uint32_t(2)); }); });
}
}
(void)({ const Value t155084 = c2_66941; invoke(t155084, NM(35), SITE(93941), nullptr, uint32_t(0)); });
(void)({ const Value t155085 = c2_66941; ({ const Value t155086[] = {x_66973, y_66976}; invoke(t155085, NM(187), SITE(93942), t155086, uint32_t(2)); }); });
(void)({ const Value t155087 = c2_66941; ({ const Value t155088[] = {Value((r4_66980 + soft9_66974)), Value(1.0)}; invoke(t155087, NM(188), SITE(93943), t155088, uint32_t(2)); }); });
(void)({ const Value t155089 = shade10_66961; set(c2_66941, NM(27), t155089, SITE(93944)); t155089; });
(void)({ const Value t155090 = c2_66941; invoke(t155090, NM(119), SITE(93945), nullptr, uint32_t(0)); });
(void)({ const Value t155091 = c2_66941; ({ const Value t155092[] = {Value(((-num(sunny_66959)) * 0.25)), Value(0.0), Value(1.1), Value((r4_66980 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t155091, NM(324), SITE(93946), t155092, uint32_t(7)); }); });
(void)({ const Value t155093 = c2_66941; invoke(t155093, NM(204), SITE(93947), nullptr, uint32_t(0)); });
(void)({ const Value t155094 = c2_66941; ({ const Value t155095[] = {Value(1.0), Value(top3_66981)}; invoke(t155094, NM(188), SITE(93948), t155095, uint32_t(2)); }); });
if (crown3_66978) {
{
(void)({ const Value t155096 = get(C7_66984, NM(1117), SITE(93949)); set(c2_66941, NM(27), t155096, SITE(93950)); t155096; });
(void)({ const Value t155097 = c2_66941; ({ const Value t155098[] = {get(F6_66979, NM(1117), SITE(93951))}; invoke(t155097, NM(204), SITE(93952), t155098, uint32_t(1)); }); });
}
}
(void)({ const Value t155099 = get(C7_66984, NM(6), SITE(93953)); set(c2_66941, NM(27), t155099, SITE(93954)); t155099; });
(void)({ const Value t155100 = c2_66941; ({ const Value t155101[] = {get(F6_66979, NM(6), SITE(93955))}; invoke(t155100, NM(204), SITE(93956), t155101, uint32_t(1)); }); });
(void)({ const Value t155102 = c2_66941; ({ const Value t155103[] = {Value((0.1 * num(sunny_66959))), Value(0.0)}; invoke(t155102, NM(187), SITE(93957), t155103, uint32_t(2)); }); });
(void)({ const Value t155104 = get(C7_66984, NM(440), SITE(93958)); set(c2_66941, NM(27), t155104, SITE(93959)); t155104; });
(void)({ const Value t155105 = c2_66941; ({ const Value t155106[] = {get(F6_66979, NM(440), SITE(93960))}; invoke(t155105, NM(204), SITE(93961), t155106, uint32_t(1)); }); });
if (((!stone3_66977 && less(q2_66939, Value(0.6), 0)) && (r4_66980 > 24.0))) {
{
(void)({ const Value t155107 = get(C7_66984, NM(2950), SITE(93962)); set(c2_66941, NM(289), t155107, SITE(93963)); t155107; });
(void)({ const double t155108 = 0.028; set(c2_66941, NM(290), Value(t155108), SITE(93964)); t155108; });
(void)({ const Value t155109 = c2_66941; ({ const Value t155110[] = {get(F6_66979, NM(2950), SITE(93965))}; invoke(t155109, NM(291), SITE(93966), t155110, uint32_t(1)); }); });
}
}
if (((equal(get(o_66968, NM(152), SITE(93967)), TX(11809)) && less(get(K2_66940, NM(1414), SITE(93968)), Value(0.05), 1)) && (r4_66980 > 8.0))) {
{
(void)({ const Value t155111 = c2_66941; const Value t155113 = get(t155111, NM(30), SITE(93969)); const double t155114 = (num(t155113) * num(({ const Value t155115[] = {Value(r4_66980), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t155115, uint32_t(3)); }))); set(t155111, NM(30), Value(t155114), SITE(93970)); t155114; });
(void)({ const Value t155118 = ({ Value t155117 = get(C7_66984, NM(959), SITE(93971)); element(t155117, ({ Value t155116 = get(F6_66979, NM(456), SITE(93972)); Jmod(num(t155116), num(lengthOf(get(C7_66984, NM(959), SITE(93973)), SITE(93974)))); })); }); set(c2_66941, NM(27), t155118, SITE(93975)); t155118; });
(void)({ const Value t155119 = c2_66941; ({ const Value t155120[] = {get(F6_66979, NM(959), SITE(93976))}; invoke(t155119, NM(204), SITE(93977), t155120, uint32_t(1)); }); });
}
}
(void)({ const Value t155121 = c2_66941; invoke(t155121, NM(40), SITE(93978), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// rush 51458
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value o_67324 = c[0]; 
return (equal(get(o_67324, NM(152), SITE(94258)), TX(772)) ? Value(24.0) : add(Value(20.0), ({ Value t155667 = G.PASS2_1706; element(t155667, ({ const Value t155666[] = {o_67324}; call(G.classOf_1705, undefined, t155666, uint32_t(1)); })); })));
}
// good 51949
Value w10492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67457 = c[0]; Value v_67458 = c[1]; Value here3_67459 = c[2]; Value k_67460 = c[3]; 
if (truthy(({ const Value t156090 = ({ const Value t156089 = ({ const Value t156088 = ({ const Value t156087 = get(here3_67459, NM(462), SITE(94719)); truthy(t156087) ? t156087 : get(here3_67459, NM(695), SITE(94720)); }); truthy(t156088) ? t156088 : Value(equal(get(here3_67459, NM(670), SITE(94721)), TX(486))); }); truthy(t156089) ? t156089 : Value(((!equal(k_67460, TX(761)) && !equal(k_67460, TX(763))) && equal(get(here3_67459, NM(670), SITE(94722)), TX(594)))); }); truthy(t156090) ? t156090 : Value(((equal(k_67460, TX(761)) || equal(k_67460, TX(763))) && !truthy(get(get(self, NM(807), SITE(94723)), NM(346), SITE(94724))))); }))) {
return Value(false);
}
for (Walk t156091(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t156091.next();) { Value a2_67461 = t156091.now();
{
Value c2_67462 = ({ const Value t156092 = get(get(self, NM(807), SITE(94725)), NM(762), SITE(94726)); ({ const Value t156093[] = {add(s2_67457, a2_67461)}; invoke(t156092, NM(81), SITE(94727), t156093, uint32_t(1)); }); });
if (truthy(({ const Value t156096 = ({ const Value t156094 = get(c2_67462, NM(462), SITE(94728)); truthy(t156094) ? t156094 : Value((equal(get(c2_67462, NM(670), SITE(94729)), TX(594)) && equal(k_67460, TX(765)))); }); truthy(t156096) ? t156096 : ({ const Value t156095 = get(c2_67462, NM(695), SITE(94730)); !truthy(t156095) ? t156095 : Value(equal(k_67460, TX(765))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 52152
Value w10511(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67578 = c[0]; 
return Value(({ Value t156442 = get(o_67578, NM(103), SITE(95096)); less(t156442, add(s2_67555, Value(620.0)), 1); }));
}
// ask 52436
Value w10556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67711 = c[0]; 
Value l_67712 = ({ const Value t156751[] = {get(self, NM(83), SITE(95350))}; call(G.choice_1746, undefined, t156751, uint32_t(1)); }); Value n3_67713 = ({ Value t156756 = ({ const Value t156752 = l_67712; ({ const Value t156753[] = {({ const Value t156754 = get(self, NM(2193), SITE(95351)); truthy(t156754) ? t156754 : get(self, NM(690), SITE(95352)); })}; invoke(t156752, NM(229), SITE(95353), t156753, uint32_t(1)); }); }); add(t156756, ({ const Value t156755[] = {side8_67711}; call(G.sign_1742, undefined, t156755, uint32_t(1)); })); });
if ((less(n3_67713, Value(0.0), 0) || less(n3_67713, lengthOf(l_67712, SITE(95354)), 3))) {
return Value(false);
}
(void)({ const Value t156758 = (({ Value t156757 = element(l_67712, n3_67713); equal(t156757, get(self, NM(690), SITE(95355))); }) ? null : element(l_67712, n3_67713)); set(self, NM(2193), t156758, SITE(95356)); t156758; });
(void)({ const double t156759 = G.WISH_1774; set(self, NM(12), Value(t156759), SITE(95357)); t156759; });
(void)({ const double t156760 = G.LATER_1775; set(self, NM(1771), Value(t156760), SITE(95358)); t156760; });
return Value(true);
}
// function 54063
Value w10703(const Call& c) { (void)c;     Value __68561 = c[0]; Value i_68562 = c[1]; 
return Value((Jmod(num(i_68562), 3.0) < 2.0));
}
// nerve 54138
Value w10710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68607 = c[0]; 
return ({ const Value t158963 = o_68607; Value t158962 = get(t158963, NM(3059), SITE(97589)); if (t158962.none()) { t158962 = Value((0.04 + (0.34 * num(({ const Value t158964 = get(self, NM(807), SITE(97591)); invoke(t158964, NM(1391), SITE(97592), nullptr, uint32_t(0)); }))))); set(t158963, NM(3059), t158962, SITE(97590)); } t158962; });
}
// step 54617
Value w10741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68837 = c[0]; Value dt_68838 = c[1]; Value lead_68839 = c[2]; Value who3_68840 = c[3]; Value want_68841 = c[4]; 
Value T6_68842 = get(self, NM(807), SITE(98428));
Value c2_68843 = get(o_68837, NM(15), SITE(98429));
if (truthy(c2_68843)) {
{
Value e_68844 = ({ const Value t159706 = self; ({ const Value t159707[] = {c2_68843, get(o_68837, NM(370), SITE(98430))}; invoke(t159706, NM(1294), SITE(98431), t159707, uint32_t(2)); }); });
if (truthy(({ const Value t159717 = ({ const Value t159715 = ({ const Value t159713 = ({ const bool t159712 = !truthy(({ const Value t159708 = get(T6_68842, NM(117), SITE(98432)); ({ const Value t159709[] = {c2_68843}; invoke(t159708, NM(443), SITE(98433), t159709, uint32_t(1)); }); })); t159712 ? Value(t159712) : ({ const Value t159710 = self; ({ const Value t159711[] = {o_68837, e_68844, Value((2.5 + (num(get(e_68844, NM(296), SITE(98434))) * 0.4)))}; invoke(t159710, NM(3036), SITE(98435), t159711, uint32_t(3)); }); }); }); truthy(t159713) ? t159713 : Value((less(get(get(o_68837, NM(779), SITE(98436)), NM(126), SITE(98437)), Value(1.5), 1) && less(get(o_68837, NM(370), SITE(98438)), Value(0.0), 1))); }); truthy(t159715) ? t159715 : Value(({ Value t159714 = get(o_68837, NM(3010), SITE(98439)); !equal(t159714, ({ 0.0; undefined; })); })); }); truthy(t159717) ? t159717 : Value(({ Value t159716 = get(T6_68842, NM(507), SITE(98440)); less(t159716, get(o_68837, NM(1177), SITE(98441)), 1); })); }))) {
(void)(c2_68843 = null);
} else {
if (truthy(({ const Value t159718 = self; ({ const Value t159719[] = {o_68837, c2_68843}; invoke(t159718, NM(2200), SITE(98442), t159719, uint32_t(2)); }); }))) {
{
(void)(c2_68843 = null);
(void)({ const Value t159720 = add(get(T6_68842, NM(507), SITE(98443)), Value(1.0)); set(o_68837, NM(3078), t159720, SITE(98444)); t159720; });
({ const Value t159721 = get(self, NM(1973), SITE(98445)); const Value t159723 = get(t159721, NM(2162), SITE(98446)); const double t159724 = (num(t159723) + 1.0); set(t159721, NM(2162), Value(t159724), SITE(98447)); t159724; });
}
}
}
if (!truthy(c2_68843)) {
{
(void)({ const Value t159725 = ({ 0.0; undefined; }); set(o_68837, NM(15), t159725, SITE(98448)); t159725; });
return null;
}
}
return ({ const Value t159728 = ({ const Value t159726 = self; ({ const Value t159727[] = {o_68837, c2_68843}; invoke(t159726, NM(271), SITE(98449), t159727, uint32_t(2)); }); }); set(o_68837, NM(432), t159728, SITE(98450)); t159728; });
}
}
if (truthy(({ const Value t159743 = ({ const Value t159741 = ({ const Value t159740 = ({ const Value t159738 = ({ const Value t159737 = ({ const Value t159735 = ({ const Value t159733 = ({ const bool t159732 = ((((!truthy(who3_68840) || equal(who3_68840, T6_68842)) || !truthy(({ const Value t159729[] = {who3_68840}; call(G.slow_1823, undefined, t159729, uint32_t(1)); }))) || ({ Value t159730 = get(who3_68840, NM(370), SITE(98451)); !equal(t159730, get(o_68837, NM(370), SITE(98452))); })) || less(lead_68839, Value((9.0 + (num(get(o_68837, NM(296), SITE(98453))) * 2.0))), 1)); t159732 ? Value(t159732) : ({ const Value t159731[] = {o_68837}; call(G.slow_1823, undefined, t159731, uint32_t(1)); }); }); truthy(t159733) ? t159733 : get(o_68837, NM(753), SITE(98454)); }); truthy(t159735) ? t159735 : Value(({ Value t159734 = get(o_68837, NM(2222), SITE(98455)); !equal(t159734, ({ 0.0; undefined; })); })); }); truthy(t159737) ? t159737 : Value(({ Value t159736 = get(o_68837, NM(3010), SITE(98456)); !equal(t159736, ({ 0.0; undefined; })); })); }); truthy(t159738) ? t159738 : get(o_68837, NM(1144), SITE(98457)); }); truthy(t159740) ? t159740 : Value(({ Value t159739 = get(o_68837, NM(2707), SITE(98458)); !equal(t159739, ({ 0.0; undefined; })); })); }); truthy(t159741) ? t159741 : Value(less(get(o_68837, NM(2467), SITE(98459)), Value(0.0), 1)); }); truthy(t159743) ? t159743 : Value(({ Value t159742 = get(o_68837, NM(3078), SITE(98460)); less(t159742, get(T6_68842, NM(507), SITE(98461)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t159744 = self; ({ const Value t159745[] = {o_68837, who3_68840, lead_68839, Value(({ double t159752 = (truthy(get(o_68837, NM(850), SITE(98462))) ? 0.9 : 1.6); Jmin(t159752, (0.8 * ({ Value t159751 = ({ const Value t159746[] = {o_68837}; call(G.drive_1727, undefined, t159746, uint32_t(1)); }); (num(t159751) - ({ double t159750 = ({ double t159749 = G.G4_1822; (t159749 * num(get(({ const Value t159747 = get(T6_68842, NM(762), SITE(98463)); ({ const Value t159748[] = {get(o_68837, NM(103), SITE(98464))}; invoke(t159747, NM(81), SITE(98465), t159748, uint32_t(1)); }); }), NM(648), SITE(98466)))); }); (t159750 * num(get(o_68837, NM(370), SITE(98467)))); })); }))); })), want_68841}; invoke(t159744, NM(1314), SITE(98468), t159745, uint32_t(5)); }); }))) {
{
(void)({ const Value t159753 = add(get(T6_68842, NM(507), SITE(98469)), Value(0.3)); set(o_68837, NM(3078), t159753, SITE(98470)); t159753; });
return null;
}
}
(void)({ const Value t159754 = who3_68840; set(o_68837, NM(15), t159754, SITE(98471)); t159754; });
(void)({ const Value t159755 = add(get(T6_68842, NM(507), SITE(98472)), Value(25.0)); set(o_68837, NM(1177), t159755, SITE(98473)); t159755; });
({ const Value t159756 = get(self, NM(1973), SITE(98474)); const Value t159758 = get(t159756, NM(3077), SITE(98475)); const double t159759 = (num(t159758) + 1.0); set(t159756, NM(3077), Value(t159759), SITE(98476)); t159759; });
return ({ const Value t159762 = ({ const Value t159760 = self; ({ const Value t159761[] = {o_68837, who3_68840}; invoke(t159760, NM(271), SITE(98477), t159761, uint32_t(2)); }); }); set(o_68837, NM(432), t159762, SITE(98478)); t159762; });
}
// function 56959
Value w10882(const Call& c) { (void)c;     Value i_69640 = c[0]; 
return Value(equal(get(i_69640, NM(83), SITE(101687)), TX(61)));
}
// function 57074
Value w10919(const Call& c) { (void)c;   const Value a2_69788 = c.fn->held_()[0]; const double m3_69790 = num(c.fn->held_()[1]); const Value b_69789 = c.fn->held_()[2];  Value i_69791 = c[0]; 
return Value((less(a2_69788, add(get(i_69791, NM(103), SITE(101901)), Value(m3_69790)), 0) && less(b_69789, Value((num(get(i_69791, NM(103), SITE(101902))) - m3_69790)), 1)));
}
// function 57136
Value w10932(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value area6_69748 = c.fn->held_()[3]; const Value w_69740 = c.fn->held_()[4]; const Value free4_69750 = c.fn->held_()[5]; const Value N8_69743 = c.fn->held_()[6]; const Value out10_69739 = c.fn->held_()[7];  Value h4_69857 = c[0]; 
double X_69858 = (S03_69742 + (5.0 * num(({ const Value t162902[] = {Value((1.0 + (9.0 * num(({ const Value t162903[] = {Value(0.0)}; call(h4_69857, undefined, t162903, uint32_t(1)); })))))}; call(G.floor_1910, undefined, t162902, uint32_t(1)); })))); double o_69859 = ({ double t162908 = f10923(Value(X_69858), ({ const Value t162904[] = {Value(1.0)}; call(h4_69857, undefined, t162904, uint32_t(1)); }), w_69740); (t162908 + ({ double t162907 = (less(({ const Value t162905[] = {Value(2.0)}; call(h4_69857, undefined, t162905, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162907 * (1.25 + (0.3 * num(({ const Value t162906[] = {Value(3.0)}; call(h4_69857, undefined, t162906, uint32_t(1)); }))))); })); }); double a2_69860 = (0.3 + (0.4 * num(({ const Value t162909[] = {Value(4.0)}; call(h4_69857, undefined, t162909, uint32_t(1)); })))); double b_69861 = (0.25 + (0.3 * num(({ const Value t162910[] = {Value(5.0)}; call(h4_69857, undefined, t162910, uint32_t(1)); }))));
if (truthy(f10930(Value((X_69858 - 2.0)), Value((X_69858 + 2.0)), free4_69750, N8_69743))) {
(void)f10913(listed({listed({Value((X_69858 - a2_69860)), Value((o_69859 - b_69861))}), listed({Value((X_69858 + (a2_69860 * 0.8))), Value((o_69859 - (b_69861 * 0.9)))}), listed({Value((X_69858 + a2_69860)), Value((o_69859 + (b_69861 * 0.8)))}), listed({Value((X_69858 - (a2_69860 * 0.7))), Value((o_69859 + b_69861))})}), Value(0.66), undefined, out10_69739);
}
return undefined;
}
// function 57141
Value w10933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value area6_69748 = c.fn->held_()[3]; const Value w_69740 = c.fn->held_()[4]; const Value free4_69750 = c.fn->held_()[5]; const Value N8_69743 = c.fn->held_()[6]; const bool fresh5_69763 = truthy(c.fn->held_()[7]); const Value D11_69765 = c.fn->held_()[8]; const Value out10_69739 = c.fn->held_()[9];  Value h4_69865 = c[0]; 
bool wide5_69866 = ({ Value t162912 = ({ const Value t162911[] = {Value(0.0)}; call(h4_69865, undefined, t162911, uint32_t(1)); }); less(t162912, Value((equal(get(self, NM(80), SITE(101920)), TX(531)) ? 0.5 : 0.32)), 0); }); double l_69867 = (wide5_69866 ? (4.0 + (16.0 * Jpow(num(({ const Value t162913[] = {Value(1.0)}; call(h4_69865, undefined, t162913, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t162914[] = {Value(1.0)}; call(h4_69865, undefined, t162914, uint32_t(1)); })), 1.5)))); double X_69868 = (S03_69742 + ({ Value t162916 = ({ const Value t162915[] = {Value(2.0)}; call(h4_69865, undefined, t162915, uint32_t(1)); }); (num(t162916) * G.CELL8_1903); })); double c2_69869 = f10923(Value(X_69868), ({ const Value t162917[] = {Value(3.0)}; call(h4_69865, undefined, t162917, uint32_t(1)); }), w_69740);
if (!truthy(f10930(Value((X_69868 - 3.0)), Value(((X_69868 + l_69867) + 3.0)), free4_69750, N8_69743))) {
return undefined;
}
double u_69870 = (wide5_69866 ? 1.72 : (0.45 + (0.5 * num(({ const Value t162918[] = {Value(4.0)}; call(h4_69865, undefined, t162918, uint32_t(1)); }))))); double o_69871 = (wide5_69866 ? c2_69869 : (c2_69869 + ({ double t162922 = ({ double t162920 = (less(({ const Value t162919[] = {Value(5.0)}; call(h4_69865, undefined, t162919, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162920 * G.TRACK_313); }); (t162922 * (0.7 + (0.5 * num(({ const Value t162921[] = {Value(6.0)}; call(h4_69865, undefined, t162921, uint32_t(1)); }))))); }))); Value f3_69872 = f10929(({ const Value t162923[] = {Value(7.0)}; call(h4_69865, undefined, t162923, uint32_t(1)); }), fresh5_69763, D11_69765); double k_69873 = ({ double t162925 = (num(({ const Value t162924[] = {Value(8.0)}; call(h4_69865, undefined, t162924, uint32_t(1)); })) - 0.5); (t162925 * ((equal(get(self, NM(80), SITE(101921)), TX(531)) || equal(get(self, NM(80), SITE(101922)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t162929 = listed({listed({Value(X_69868), Value((o_69871 - u_69870))}), listed({Value((X_69868 + l_69867)), Value(((o_69871 - u_69870) + (k_69873 * 0.2)))}), listed({Value(((X_69868 + l_69867) + k_69873)), Value((o_69871 + u_69870))}), listed({Value((X_69868 + k_69873)), Value(((o_69871 + u_69870) - (k_69873 * 0.3)))})}); f10913(t162929, f3_69872, made(SHAPE(1696), {Value(((less(f3_69872, Value(0.8), 0) && less(({ const Value t162926[] = {Value(11.0)}; call(h4_69865, undefined, t162926, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t162927[] = {Value(9.0)}; call(h4_69865, undefined, t162927, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69869 == 0.0) && less(f3_69872, Value(1.0), 0)) && (l_69867 > 2.0)) && less(({ const Value t162928[] = {Value(10.0)}; call(h4_69865, undefined, t162928, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69739); });
return undefined;
}
// head 57572
Value w11061(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1946, Value(0.0)});
}
// jump 57624
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value t_70312 = c[0]; 
Value u_70313 = ({ const Value t163694[] = {({ const Value t163695[] = {Value((num(t_70312) * 5.0))}; call(G.sin4_1932, undefined, t163695, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163694, uint32_t(1)); });
return made(SHAPE(1744), {Value((0.22 * num(u_70313))), Value((0.9 - (0.08 * (1.0 - num(u_70313))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_70313))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_70313))))})});
}
// trace3 60465
Value w11143(const Call& c) { (void)c;     Value c2_70478 = c[0]; Value l_70479 = c[1]; Value t163948 = c[2]; if (t163948.undef()) t163948 = Value(0.55); Value k_70480 = t163948; 
Value n3_70481 = lengthOf(l_70479, SITE(102187)); double t_70482 = (num(k_70480) / 3.0);
(void)({ const Value t163949 = c2_70478; ({ const Value t163950[] = {element(element(l_70479, 0.0), 0.0), element(element(l_70479, 0.0), 1.0)}; invoke(t163949, NM(326), SITE(102188), t163950, uint32_t(2)); }); });
{ double i_70483 = 0.0;
for (; less(Value(i_70483), n3_70481, 0); (i_70483 = (i_70483 + 1.0))) {
{
Value p_70484 = element(l_70479, Jmod((num(add(Value(i_70483), n3_70481)) - 1.0), num(n3_70481))); Value a2_70485 = element(l_70479, i_70483); Value b_70486 = element(l_70479, Jmod((i_70483 + 1.0), num(n3_70481))); Value q2_70487 = element(l_70479, Jmod((i_70483 + 2.0), num(n3_70481)));
(void)({ const Value t163952 = c2_70478; ({ const Value t163953[] = {({ Value t163955 = element(a2_70485, 0.0); add(t163955, Value((({ Value t163954 = element(b_70486, 0.0); (num(t163954) - num(element(p_70484, 0.0))); }) * t_70482))); }), ({ Value t163957 = element(a2_70485, 1.0); add(t163957, Value((({ Value t163956 = element(b_70486, 1.0); (num(t163956) - num(element(p_70484, 1.0))); }) * t_70482))); }), Value(({ Value t163959 = element(b_70486, 0.0); (num(t163959) - (({ Value t163958 = element(q2_70487, 0.0); (num(t163958) - num(element(a2_70485, 0.0))); }) * t_70482)); })), Value(({ Value t163961 = element(b_70486, 1.0); (num(t163961) - (({ Value t163960 = element(q2_70487, 1.0); (num(t163960) - num(element(a2_70485, 1.0))); }) * t_70482)); })), element(b_70486, 0.0), element(b_70486, 1.0)}; invoke(t163952, NM(338), SITE(102189), t163953, uint32_t(6)); }); });
}
} }
(void)({ const Value t163962 = c2_70478; invoke(t163962, NM(277), SITE(102190), nullptr, uint32_t(0)); });
return undefined;
}
// shop 63152
Value w11285(const Call& c) { (void)c;     Value K2_71098 = c[0]; Value i_71099 = c[1]; Value B14_71100 = c[2]; Value T6_71101 = c[3]; 
(void)({ const Value t165780 = B14_71100; ({ const Value t165781[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165782 = T6_71101; ({ const Value t165783[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165782, NM(892), SITE(103248), t165783, uint32_t(1)); }); })}; invoke(t165780, NM(120), SITE(103249), t165781, uint32_t(5)); }); });
(void)({ const Value t165784 = B14_71100; ({ const Value t165785[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165786 = T6_71101; ({ const Value t165787[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165786, NM(892), SITE(103250), t165787, uint32_t(1)); }); })}; invoke(t165784, NM(120), SITE(103251), t165785, uint32_t(5)); }); });
(void)({ const Value t165788 = T6_71101; ({ const Value t165789[] = {B14_71100}; invoke(t165788, NM(647), SITE(103252), t165789, uint32_t(1)); }); });
(void)({ const Value t165790 = B14_71100; ({ const Value t165791[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165792 = T6_71101; ({ const Value t165793[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165792, NM(892), SITE(103253), t165793, uint32_t(1)); }); })}; invoke(t165790, NM(509), SITE(103254), t165791, uint32_t(2)); }); });
for (Walk t165794(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165794.next();) { Value x_71102 = t165794.now();
(void)({ const Value t165795 = B14_71100; ({ const Value t165796[] = {Value((num(x_71102) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165797 = T6_71101; ({ const Value t165798[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165797, NM(892), SITE(103255), t165798, uint32_t(1)); }); })}; invoke(t165795, NM(120), SITE(103256), t165796, uint32_t(5)); }); });
}
(void)({ const Value t165799 = B14_71100; ({ const Value t165800[] = {TX(11911), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165801 = K2_71098; ({ const Value t165802[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165801, NM(479), SITE(103257), t165802, uint32_t(2)); }); }), Value(700.0)}; invoke(t165799, NM(39), SITE(103258), t165800, uint32_t(6)); }); });
(void)({ const Value t165803 = B14_71100; ({ const Value t165804[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165805 = T6_71101; ({ const Value t165806[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165805, NM(892), SITE(103259), t165806, uint32_t(1)); }); })}; invoke(t165803, NM(120), SITE(103260), t165804, uint32_t(5)); }); });
return undefined;
}
// function 69887
Value w11520(const Call& c) { (void)c;   const Value R6_71867 = c.fn->held_()[0];   
return Value(less(get(R6_71867, NM(137), SITE(106353)), Value(0.05), 0));
}
// do 69906
static Sleeper g11523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71873 = c[0]; Value t169658 = c[1]; if (t169658.undef()) t169658 = Value(2.0); Value secs2_71874 = t169658; Value t169659 = c[2]; if (t169659.undef()) t169659 = Value(object()); Value o_71875 = t169659; 
if (truthy(({ const bool t169660 = !truthy(get(self, NM(638), SITE(106369))); !t169660 ? Value(t169660) : get(get(self, NM(1093), SITE(106370)), NM(1135), SITE(106371)); }))) {
{
if (truthy(({ const Value t169661 = G.NOAIR_2223; ({ const Value t169662[] = {pose4_71873}; invoke(t169661, NM(84), SITE(106372), t169662, uint32_t(1)); }); }))) {
{
(void)(pose4_71873 = TX(637));
(void)(o_71875 = ({ Obj* t169663 = object(2); copyInto(t169663, o_71875); t169663->put(NM(84), ({ 0.0; undefined; })); Value{t169663}; }));
}
} else {
(void)(pose4_71873 = ({ const Value t169665 = ({ Value t169664 = G.SIP_2224; element(t169664, pose4_71873); }); truthy(t169665) ? t169665 : pose4_71873; }));
}
}
}
const Value t169666 = o_71875; needObject(t169666); Value dir_71876 = get(t169666, NM(370), SITE(106373)); Value t169667 = get(t169666, NM(3), SITE(106374)); if (t169667.undef()) t169667 = Value(90.0); Value most2_71877 = t169667; Value more8_71878 = restOf(t169666, {NM(370), NM(3)});
if ((equal(pose4_71873, TX(1126)) && equal(get(o_71875, NM(84), SITE(106375)), TX(1140)))) {
(void)({ const Value t169668 = get(self, NM(863), SITE(106376)); ({ const Value t169669[] = {TX(4722), Value((-30.0)), self, Value(0.8)}; invoke(t169668, NM(1122), SITE(106377), t169669, uint32_t(4)); }); });
}
if (truthy(dir_71876)) {
(void)({ const Value t169670 = dir_71876; set(self, NM(370), t169670, SITE(106378)); t169670; });
}
if (({ Value t169671 = get(self, NM(361), SITE(106379)); !equal(t169671, pose4_71873); })) {
(void)({ const double t169672 = 0.0; set(self, NM(174), Value(t169672), SITE(106380)); t169672; });
}
(void)({ const Value t169673 = pose4_71873; set(self, NM(361), t169673, SITE(106381)); t169673; });
Value was_71879 = Value(object());
for (Keys t169674(more8_71878); t169674.next();) { Value k_71881 = t169674.now();
{
(void)({ const Value t169675 = element(self, k_71881); put(was_71879, k_71881, t169675); t169675; });
(void)({ const Value t169676 = element(more8_71878, k_71881); put(self, k_71881, t169676); t169676; });
}
}
Value t_71880 = Value(0.0);
while ((equal(Value(kindOf(secs2_71874)), TX(505)) ? (!truthy(call(secs2_71874, undefined, nullptr, uint32_t(0))) && less(t_71880, most2_71877, 0)) : less(t_71880, secs2_71874, 0))) {
(void)(t_71880 = ({ Value t169677 = t_71880; add(t169677, (co_await Rest{undefined})); }));
}
(void)({ const Value t169678 = global(NM(50), SITE(106382)); ({ const Value t169679[] = {self, was_71879}; invoke(t169678, NM(55), SITE(106383), t169679, uint32_t(2)); }); });
if (!truthy(get(o_71875, NM(1132), SITE(106384)))) {
{
(void)({ const Value t169681 = ({ const Value t169680 = get(self, NM(698), SITE(106385)); truthy(t169680) ? t169680 : TX(509); }); set(self, NM(361), t169681, SITE(106386)); t169681; });
(void)({ const double t169682 = 0.0; set(self, NM(174), Value(t169682), SITE(106387)); t169682; });
}
}
co_return undefined;
}
Value w11523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 69948
static Sleeper g11526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169707 = c[0]; if (t169707.undef()) t169707 = Value(12.0); Value secs2_71894 = t169707; Value t169708 = c[1]; if (t169708.undef()) t169708 = Value(object()); Value o_71895 = t169708; 
Value P15_71896 = get(get(self, NM(1093), SITE(106412)), NM(1145), SITE(106413));
if (({ Value t169709 = get(P15_71896, NM(1083), SITE(106414)); equal(t169709, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t169710 = self; ({ const Value t169711[] = {get(P15_71896, NM(1083), SITE(106415)), get(G.Z2_2220, NM(568), SITE(106416)), o_71895}; invoke(t169710, NM(1136), SITE(106417), t169711, uint32_t(3)); }); })});
(void)({ const Value t169712 = get(self, NM(863), SITE(106418)); ({ const Value t169713[] = {TX(1593), Value((-20.0)), self}; invoke(t169712, NM(1122), SITE(106419), t169713, uint32_t(3)); }); });
Value R6_71897 = get(get(self, NM(1093), SITE(106420)), NM(647), SITE(106421));
if (truthy(R6_71897)) {
{
(void)(co_await Each{({ const Value t169714 = R6_71897; ({ const Value t169715[] = {self, secs2_71894, o_71895}; invoke(t169714, NM(2599), SITE(106422), t169715, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169716 = self; ({ const Value t169717[] = {get(P15_71896, NM(1083), SITE(106423)), get(G.Z2_2220, NM(568), SITE(106424)), o_71895}; invoke(t169716, NM(1136), SITE(106425), t169717, uint32_t(3)); }); })});
(void)({ const Value t169718 = get(self, NM(863), SITE(106426)); ({ const Value t169719[] = {TX(1593), Value((-22.0)), self}; invoke(t169718, NM(1122), SITE(106427), t169719, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t169720 = true; set(self, NM(1167), Value(t169720), SITE(106428)); t169720; });
(void)(co_await Each{({ const Value t169721 = get(self, NM(863), SITE(106429)); ({ const Value t169722[] = {secs2_71894}; invoke(t169721, NM(859), SITE(106430), t169722, uint32_t(1)); }); })});
(void)({ const bool t169723 = false; set(self, NM(1167), Value(t169723), SITE(106431)); t169723; });
(void)({ const Value t169724 = get(P15_71896, NM(1083), SITE(106432)); set(self, NM(7), t169724, SITE(106433)); t169724; });
(void)({ const Value t169725 = get(G.Z2_2220, NM(568), SITE(106434)); set(self, NM(522), t169725, SITE(106435)); t169725; });
co_return undefined;
}
Value w11526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70467
Value w11588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_72097 = c.fn->held_()[0];  Value g_72100 = c[0]; 
return ({ const Value t170502 = ({ const bool t170498 = less(get(g_72100, NM(174), SITE(107127)), Value(0.0), 0); t170498 ? Value(t170498) : get(g_72100, NM(1144), SITE(107128)); }); !truthy(t170502) ? t170502 : ({ const Value t170499[] = {g_72100, ({ Value t170500 = get(a2_72097, NM(7), SITE(107129)); add(t170500, get(get(self, NM(1145), SITE(107130)), NM(103), SITE(107131))); }), get(a2_72097, NM(522), SITE(107132)), Value(((num(({ const Value t170501[] = {g_72100}; call(G.width_1758, undefined, t170501, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near4_2230, undefined, t170499, uint32_t(5)); }); });
}
// glass 71104
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72688 = c[0]; Value a2_72689 = c[1]; Value x_72690 = c[2]; Value y_72691 = c[3]; Value m3_72692 = c[4]; 
Value P15_72693 = ({ const Value t171561[] = {K2_72688, a2_72689, x_72690, y_72691, m3_72692}; call(G.pen2_2236, undefined, t171561, uint32_t(5)); });
{ double i_72694 = 0.0;
for (; (i_72694 < 9.0); (i_72694 = (i_72694 + 1.0))) {
(void)({ const Value t171563 = P15_72693; ({ const Value t171564[] = {Value(((i_72694 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t171565 = K2_72688; ({ const Value t171566[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t171565, NM(479), SITE(107944), t171566, uint32_t(2)); }); })}; invoke(t171563, NM(490), SITE(107945), t171564, uint32_t(5)); }); });
} }
return undefined;
}
// mouse 72957
Value w11861(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2481;
}
// under 75731
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74352 = c[0]; Value t175472 = c[1]; if (t175472.undef()) t175472 = Value(0.0); Value side8_74353 = t175472; 
Value o_74354 = ({ const Value t175473 = get(self, NM(1294), SITE(110721)); truthy(t175473) ? t175473 : Value(object()); });
(void)({ const double t175475 = ({ const double t175474 = 0.0; set(self, NM(3221), Value(t175474), SITE(110722)); t175474; }); set(self, NM(432), Value(t175475), SITE(110723)); t175475; });
if (truthy(get(o_74354, NM(695), SITE(110724)))) {
return Value(0.0);
}
double film2_74355 = ({ double t175477 = G.DEEP_2383; Jmin(t175477, num(({ const Value t175476 = get(o_74354, NM(2018), SITE(110725)); truthy(t175476) ? t175476 : Value(0.0); }))); });
double mm_74356 = film2_74355; double n3_74357 = 0.0; double deep4_74358 = 0.0;
for (Walk t175478(({ const Value t175479 = self; ({ const Value t175480[] = {Value(((num(s2_74352) - G.AXLE_2381) - 0.2)), add(add(s2_74352, Value(G.AXLE_2381)), Value(0.2))}; invoke(t175479, NM(1978), SITE(110726), t175480, uint32_t(2)); }); })); t175478.next();) { Value p_74359 = t175478.now();
for (Walk t175481(listed({Value((-G.AXLE_2381)), Value(G.AXLE_2381)})); t175481.next();) { Value y_74360 = t175481.now();
if (({ double t175483 = std::fabs(({ Value t175482 = add(s2_74352, y_74360); (num(t175482) - num(get(p_74359, NM(103), SITE(110727)))); })); less(Value(t175483), get(p_74359, NM(85), SITE(110728)), 0); })) {
{
for (Walk t175484(listed({Value((-G.WHEEL2_2380)), Value(G.WHEEL2_2380)})); t175484.next();) { Value e_74361 = t175484.now();
if (truthy(({ const bool t175489 = ({ double t175486 = std::fabs(({ Value t175485 = add(side8_74353, e_74361); (num(t175485) - num(get(p_74359, NM(7), SITE(110729)))); })); less(Value(t175486), add(get(p_74359, NM(4), SITE(110730)), Value(0.1)), 0); }); !t175489 ? Value(t175489) : ({ const Value t175487 = G.TREAD2_2382; ({ const Value t175488[] = {Value(function(w12039, "", 1, {p_74359, side8_74353, e_74361, s2_74352, y_74360}, 2))}; invoke(t175487, NM(73), SITE(110731), t175488, uint32_t(1)); }); }); }))) {
{
(n3_74357 = (n3_74357 + 1.0));
(void)(deep4_74358 = ({ double t175490 = deep4_74358; Jmax(t175490, num(get(p_74359, NM(64), SITE(110732)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t175492 = n3_74357; !truthy(t175492) ? Value(t175492) : Value(({ double t175491 = deep4_74358; (t175491 > mm_74356); })); }))) {
{
(void)(mm_74356 = deep4_74358);
(void)({ const double t175493 = (1.0 - (n3_74357 / 4.0)); set(self, NM(432), Value(t175493), SITE(110733)); t175493; });
(void)({ const double t175494 = ((n3_74357 > 3.0) ? 0.0 : film2_74355); set(self, NM(3221), Value(t175494), SITE(110734)); t175494; });
}
}
for (Walk t175495(({ const Value t175496 = self; ({ const Value t175497[] = {Value((num(s2_74352) - 3.0)), add(s2_74352, Value(3.0))}; invoke(t175496, NM(1979), SITE(110735), t175497, uint32_t(2)); }); })); t175495.next();) { Value f3_74363 = t175495.now();
if (((less(s2_74352, get(f3_74363, NM(123), SITE(110736)), 1) && less(s2_74352, get(f3_74363, NM(428), SITE(110737)), 0)) && ({ double t175501 = (({ Value t175500 = get(f3_74363, NM(13), SITE(110738)); (num(t175500) - num(({ const Value t175498 = get(self, NM(515), SITE(110739)); ({ const Value t175499[] = {s2_74352}; invoke(t175498, NM(42), SITE(110740), t175499, uint32_t(1)); }); }))); }) * 1000.0); (t175501 > mm_74356); }))) {
{
(void)(mm_74356 = (({ Value t175504 = get(f3_74363, NM(13), SITE(110741)); (num(t175504) - num(({ const Value t175502 = get(self, NM(515), SITE(110742)); ({ const Value t175503[] = {s2_74352}; invoke(t175502, NM(42), SITE(110743), t175503, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t175506 = ({ const double t175505 = 0.0; set(self, NM(3221), Value(t175505), SITE(110744)); t175505; }); set(self, NM(432), Value(t175506), SITE(110745)); t175506; });
}
}
}
return Value(mm_74356);
}
// function 76706
Value w12117(const Call& c) { (void)c;   const Value K2_74702 = c.fn->held_()[0];  Value i_74710 = c[0]; 
return Value((equal(get(i_74710, NM(83), SITE(111744)), TX(54)) && (std::fabs(({ Value t176797 = get(i_74710, NM(103), SITE(111745)); (num(t176797) - num(get(K2_74702, NM(1077), SITE(111746)))); })) < 95.0)));
}
// C7 78926
Value f12340(Value a2_76199, Value b_76200, bool late3_76196) { 
return (late3_76196 ? b_76200 : a2_76199);
}
// pipesOf2 79101
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76272 = c[0]; 
return ({ const Value t180010 = ({ const Value t180009 = element(G.OUT2_2516, place9_76272); !truthy(t180009) ? t180009 : ({ Value t180008 = G.STUBS_2521; element(t180008, element(element(G.OUT2_2516, place9_76272), 0.0)); }); }); truthy(t180010) ? t180010 : get(element(G.ART2_708, place9_76272), NM(313), SITE(114099)); });
}
// function 80756
Value w12457(const Call& c) { (void)c;     Value r4_76805 = c[0]; 
return element(r4_76805, 0.0);
}
// function 81349
Value w12488(const Call& c) { (void)c;   const Value turn8_76914 = c.fn->held_()[0]; const Value X_76916 = c.fn->held_()[1]; const Value paint4_76915 = c.fn->held_()[2];   
return ({ const Value t181221[] = {X_76916, paint4_76915}; call(turn8_76914, undefined, t181221, uint32_t(2)); });
}
// palewall 87551
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77690 = c[0]; Value i_77691 = c[1]; Value T6_77692 = c[2]; 
Value g_77693 = ({ const Value t182931 = K2_77690; ({ const Value t182932[] = {Value(0.3), get(T6_77692, NM(302), SITE(115884)), Value(3.2)}; invoke(t182931, NM(34), SITE(115885), t182932, uint32_t(3)); }); }); Value P15_77694 = f419(K2_77690, T6_77692, made(SHAPE(1560), {g_77693, Value((less(({ const Value t182933 = T6_77692; ({ const Value t182934[] = {Value(1.0)}; invoke(t182933, NM(61), SITE(115886), t182934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77695 = get(i_77691, NM(516), SITE(115887)); Value l_77696 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77699 = 0.0;
for (; (e_77699 <= 34.0); (e_77699 = (e_77699 + 1.0))) {
{
double u_77700 = (e_77699 / 34.0);
(void)({ const Value t182936 = l_77696; ({ const Value t182937[] = {listed({Value(((-440.0) + (880.0 * u_77700))), Value(({ double t182940 = ((66.0 + (78.0 * Jpow(std::sin((u_77700 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182938[] = {h4_77695, Value((60.0 + double(i32(e_77699) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182938, uint32_t(2)); }))))); (t182940 + (16.0 * num(({ const Value t182939[] = {h4_77695, Value((90.0 + e_77699))}; call(G.hash_268, undefined, t182939, uint32_t(2)); })))); }))})}; invoke(t182936, NM(2), SITE(115888), t182937, uint32_t(1)); }); });
}
} }
(void)({ const Value t182941 = l_77696; ({ const Value t182942[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182941, NM(2), SITE(115889), t182942, uint32_t(2)); }); });
(void)({ const Value t182943 = P15_77694; ({ const Value t182944[] = {l_77696, ({ const Value t182945 = K2_77690; ({ const Value t182946[] = {({ const Value t182947 = G.PALE3_2721; ({ const Value t182948[] = {Value(function(w12600, "", 1, {}, 2))}; invoke(t182947, NM(16), SITE(115890), t182948, uint32_t(1)); }); }), Value(0.22)}; invoke(t182945, NM(512), SITE(115891), t182946, uint32_t(2)); }); })}; invoke(t182943, NM(487), SITE(115892), t182944, uint32_t(2)); }); });
Value v_77697 = Value(array());
{ double e_77702 = 0.0;
for (; (e_77702 < 24.0); (e_77702 = (e_77702 + 1.0))) {
{
double a3_77703 = ({ double t182951 = ((-410.0) + (e_77702 * 35.0)); (t182951 + (16.0 * num(({ const Value t182950[] = {h4_77695, Value((130.0 + e_77702))}; call(G.hash_268, undefined, t182950, uint32_t(2)); })))); }); double y_77704 = (30.0 + (60.0 * num(({ const Value t182952[] = {h4_77695, Value((160.0 + e_77702))}; call(G.hash_268, undefined, t182952, uint32_t(2)); }))));
(void)({ const Value t182953 = v_77697; ({ const Value t182954[] = {listed({listed({Value(a3_77703), Value(y_77704)}), listed({Value((a3_77703 + 3.0)), Value(((y_77704 + 26.0) + (26.0 * num(({ const Value t182955[] = {h4_77695, Value((190.0 + e_77702))}; call(G.hash_268, undefined, t182955, uint32_t(2)); })))))})})}; invoke(t182953, NM(2), SITE(115893), t182954, uint32_t(1)); }); });
}
} }
(void)({ const Value t182956 = P15_77694; ({ const Value t182957[] = {v_77697, ({ const Value t182958 = K2_77690; ({ const Value t182959[] = {G.BLACK3_1032, Value(0.2)}; invoke(t182958, NM(479), SITE(115894), t182959, uint32_t(2)); }); }), Value(0.8)}; invoke(t182956, NM(210), SITE(115895), t182957, uint32_t(3)); }); });
double a2_77698 = (-400.0);
{ double e_77705 = 0.0;
for (; ((a2_77698 < 380.0) && (e_77705 < 9.0)); (e_77705 = (e_77705 + 1.0))) {
{
double u_77706 = ((a2_77698 + 420.0) / 840.0); double w_77707 = (70.0 + (130.0 * Jpow(num(({ const Value t182961 = T6_77692; ({ const Value t182962[] = {Value(7.0), Value(e_77705)}; invoke(t182961, NM(61), SITE(115896), t182962, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182963[] = {K2_77690, P15_77694, Value((a2_77698 + (w_77707 / 2.0))), Value(w_77707), Value(((96.0 + (104.0 * std::sin((u_77706 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182964 = T6_77692; ({ const Value t182965[] = {Value(8.0), Value(e_77705)}; invoke(t182964, NM(61), SITE(115897), t182965, uint32_t(2)); }); })))))), add(h4_77695, Value((e_77705 * 3.0)))}; call(G.tower2_2731, undefined, t182963, uint32_t(6)); });
(void)(a2_77698 = ({ double t182968 = a2_77698; (t182968 + (((w_77707 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182966 = T6_77692; ({ const Value t182967[] = {Value(6.0), Value(e_77705)}; invoke(t182966, NM(61), SITE(115898), t182967, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182969[] = {K2_77690, P15_77694, Value(500.0), Value(40.0), add(h4_77695, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182969, uint32_t(6)); });
return undefined;
}
// warm5 88783
Value w12739(const Call& c) { (void)c;     Value e_78459 = c[0]; 
return Value(less(get(e_78459, NM(559), SITE(117079)), Value(0.25), 0));
}
// snowcat 89510
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78788 = c[0]; Value q2_78789 = c[1]; Value T6_78790 = c[2]; 
if (!truthy(({ const Value t185505[] = {K2_78788}; call(G.snowy3_2815, undefined, t185505, uint32_t(1)); }))) {
return undefined;
}
Value g_78791 = (less(get(get(K2_78788, NM(207), SITE(117507)), NM(577), SITE(117508)), Value((-1.0)), 0) ? ({ const Value t185506[] = {K2_78788, Value(50.0), Value(2.4), Value((num(({ const Value t185507 = T6_78790; ({ const Value t185508[] = {Value(1.0)}; invoke(t185507, NM(61), SITE(117506), t185508, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185506, uint32_t(4)); }) : made(SHAPE(1919), {Value(0.0), Value(1.0)})); const Value t185512 = listOf(({ const Value t185509 = T6_78790; ({ const Value t185510[] = {({ Value t185511 = get(q2_78789, NM(103), SITE(117509)); add(t185511, get(g_78791, NM(7), SITE(117510))); })}; invoke(t185509, NM(81), SITE(117511), t185510, uint32_t(1)); }); })); Value x_78792 = element(t185512, 0.0); Value y_78793 = element(t185512, 1.0); Value P15_78794 = ({ Value t185514 = ({ Obj* t185513 = object(3); copyInto(t185513, T6_78790); t185513->put(NM(7), x_78792); t185513->put(NM(8), y_78793); Value{t185513}; }); f419(K2_78788, t185514, made(SHAPE(273), {get(g_78791, NM(370), SITE(117512))})); });
(void)({ const Value t185515 = P15_78794; ({ const Value t185516[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t185515, NM(487), SITE(117513), t185516, uint32_t(2)); }); });
(void)({ const Value t185517 = P15_78794; ({ const Value t185518[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t185517, NM(488), SITE(117514), t185518, uint32_t(5)); }); });
(void)({ const Value t185519 = P15_78794; ({ const Value t185520[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t185521 = K2_78788; ({ const Value t185522[] = {({ const Value t185523 = K2_78788; ({ const Value t185524[] = {({ const Value t185525 = get(K2_78788, NM(207), SITE(117515)); ({ const Value t185526[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t185525, NM(193), SITE(117516), t185526, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(get(get(K2_78788, NM(207), SITE(117517)), NM(65), SITE(117518)))))}; invoke(t185523, NM(480), SITE(117519), t185524, uint32_t(3)); }); })}; invoke(t185521, NM(479), SITE(117520), t185522, uint32_t(1)); }); })}; invoke(t185519, NM(487), SITE(117521), t185520, uint32_t(2)); }); });
(void)({ const Value t185527 = P15_78794; ({ const Value t185528[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78794, NM(302), SITE(117522))))))}; invoke(t185527, NM(210), SITE(117523), t185528, uint32_t(3)); }); });
(void)({ const Value t185529 = P15_78794; ({ const Value t185530[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t185529, NM(487), SITE(117524), t185530, uint32_t(2)); }); });
(void)({ const Value t185531 = P15_78794; ({ const Value t185532[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t185531, NM(488), SITE(117525), t185532, uint32_t(5)); }); });
(void)({ const Value t185533 = P15_78794; ({ const Value t185534[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t185533, NM(133), SITE(117526), t185534, uint32_t(6)); }); });
(void)({ const Value t185535 = P15_78794; ({ const Value t185536[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t185535, NM(498), SITE(117527), t185536, uint32_t(6)); }); });
return undefined;
}
// headframe 90776
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79225 = c[0]; Value i_79226 = c[1]; Value T6_79227 = c[2]; 
const Value t186458 = T6_79227; needObject(t186458); Value r4_79228 = get(t186458, NM(61), SITE(118001)); Value P15_79229 = ({ const Value t186459[] = {K2_79225, get(T6_79227, NM(481), SITE(118002)), add(get(T6_79227, NM(8), SITE(118003)), Value(1.0)), get(T6_79227, NM(302), SITE(118004)), get(T6_79227, NM(49), SITE(118005)), Value((less(({ const Value t186460[] = {Value(1.0)}; call(r4_79228, undefined, t186460, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2849, undefined, t186459, uint32_t(6)); }); Value wood5_79230 = ({ const Value t186461 = T6_79227; ({ const Value t186462[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t186461, NM(484), SITE(118006), t186462, uint32_t(1)); }); }); Value rust2_79231 = ({ const Value t186463 = T6_79227; ({ const Value t186464[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t186463, NM(484), SITE(118007), t186464, uint32_t(1)); }); });
(void)({ const double t186465 = 0.9; set(get(K2_79225, NM(186), SITE(118008)), NM(290), Value(t186465), SITE(118009)); t186465; });
for (Walk t186466(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t186466.next();) { const Value t186467 = listOf(t186466.now()); Value a2_79232 = element(t186467, 0.0); Value w_79233 = element(t186467, 1.0); Value h4_79234 = element(t186467, 2.0);
(void)({ const Value t186468 = P15_79229; ({ const Value t186469[] = {listed({listed({Value((num(a2_79232) - (num(w_79233) / 2.0))), Value((-1.0))}), listed({Value((num(a2_79232) - (num(w_79233) * 0.1))), h4_79234}), listed({add(a2_79232, Value((num(w_79233) * 0.12))), Value((num(h4_79234) * 0.96))}), listed({add(a2_79232, Value((num(w_79233) / 2.0))), Value((-1.0))})}), ({ const Value t186470 = T6_79227; ({ const Value t186471[] = {(less(({ const Value t186472[] = {Value(2.0)}; call(r4_79228, undefined, t186472, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t186470, NM(484), SITE(118010), t186471, uint32_t(1)); }); })}; invoke(t186468, NM(487), SITE(118011), t186469, uint32_t(2)); }); });
}
(void)({ const Value t186473 = P15_79229; ({ const Value t186474[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t186475 = T6_79227; ({ const Value t186476[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t186475, NM(484), SITE(118012), t186476, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_79227, NM(302), SITE(118013))))))}; invoke(t186473, NM(210), SITE(118014), t186474, uint32_t(3)); }); });
(void)({ const Value t186477 = P15_79229; ({ const Value t186478[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t186477, NM(349), SITE(118015), t186478, uint32_t(5)); }); });
(void)({ const Value t186479 = P15_79229; ({ const Value t186480[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t186479, NM(210), SITE(118016), t186480, uint32_t(1)); }); });
(void)({ const Value t186481 = P15_79229; ({ const Value t186482[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_79230}; invoke(t186481, NM(488), SITE(118017), t186482, uint32_t(5)); }); });
(void)({ const Value t186483 = P15_79229; ({ const Value t186484[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_79231}; invoke(t186483, NM(487), SITE(118018), t186484, uint32_t(2)); }); });
(void)({ const Value t186485 = P15_79229; ({ const Value t186486[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t186485, NM(210), SITE(118019), t186486, uint32_t(1)); }); });
(void)({ const Value t186487 = P15_79229; ({ const Value t186488[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_79231}; invoke(t186487, NM(488), SITE(118020), t186488, uint32_t(5)); }); });
(void)({ const Value t186489 = P15_79229; ({ const Value t186490[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t186491 = T6_79227; ({ const Value t186492[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t186491, NM(484), SITE(118021), t186492, uint32_t(1)); }); })}; invoke(t186489, NM(487), SITE(118022), t186490, uint32_t(2)); }); });
(void)({ const Value t186493 = P15_79229; ({ const Value t186494[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t186495 = T6_79227; ({ const Value t186496[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t186495, NM(484), SITE(118023), t186496, uint32_t(1)); }); })}; invoke(t186493, NM(488), SITE(118024), t186494, uint32_t(5)); }); });
(void)({ const Value t186497 = T6_79227; ({ const Value t186498[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t186497, NM(24), SITE(118025), t186498, uint32_t(3)); }); });
return undefined;
}
// function 91072
Value w12939(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79386 = c.fn->held_()[0]; const Value i_79387 = c.fn->held_()[1];   
return ({ const Value t187157[] = {K2_79386, i_79387, Value(3.0), Value((num(get(i_79387, NM(522), SITE(118413))) - 3.0)), Value(Jmod(num(get(i_79387, NM(516), SITE(118414))), 71.0)), made(SHAPE(1580), {TX(509), TX(1079), Value((-1.0))})}; call(G.people2_2885, undefined, t187157, uint32_t(6)); });
}
// coyote 91288
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79568 = c[0]; Value q2_79569 = c[1]; Value T6_79570 = c[2]; 
Value howls_79571 = ({ const Value t187691[] = {K2_79568, ({ const Value t187692 = T6_79570; ({ const Value t187693[] = {Value(5.0)}; invoke(t187692, NM(61), SITE(118814), t187693, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2883, undefined, t187691, uint32_t(4)); });
(void)({ const Value t187694[] = {K2_79568, howls_79571, Value(function(w12974, "", 0, {K2_79568, q2_79569, T6_79570}, 2))}; call(G.shown_2884, undefined, t187694, uint32_t(3)); });
double span7_79572 = 70.0; double t_79573 = Jmod(num(({ double t187697 = (num(get(K2_79568, NM(507), SITE(118815))) * 0.055); add(Value(t187697), ({ const Value t187695 = T6_79570; ({ const Value t187696[] = {Value(1.0)}; invoke(t187695, NM(61), SITE(118816), t187696, uint32_t(1)); }); })); })), 1.0); double go4_79574 = ((t_79573 < 0.4) ? ((t_79573 / 0.4) * 0.5) : ((t_79573 < 0.55) ? 0.5 : (0.5 + (((t_79573 - 0.55) / 0.45) * 0.5)))); bool on14_79575 = ((t_79573 < 0.4) || (t_79573 > 0.55)); double dir_79576 = (less(({ const Value t187698 = T6_79570; ({ const Value t187699[] = {Value(2.0)}; invoke(t187698, NM(61), SITE(118817), t187699, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79577 = add(get(q2_79569, NM(103), SITE(118818)), Value(((dir_79576 * (go4_79574 - 0.5)) * span7_79572)));
(void)({ const Value t187700[] = {K2_79568, Value((1.0 - num(howls_79571))), Value(function(w12975, "", 0, {K2_79568, X_79577, q2_79569, Value(dir_79576), Value(on14_79575), Value(go4_79574), Value(span7_79572)}, 2))}; call(G.shown_2884, undefined, t187700, uint32_t(3)); });
return undefined;
}
// flat5 91828
Value w13033(const Call& c) { (void)c;     Value r4_79887 = c[0]; Value rough_79888 = c[1]; 
return Value(function(w13034, "", 5, {rough_79888, r4_79887}, 2));
}
// block3 93787
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80317 = c[0]; Value P15_80318 = c[1]; Value a2_80319 = c[2]; Value b_80320 = c[3]; Value w_80321 = c[4]; Value h4_80322 = c[5]; Value s2_80323 = c[6]; Value t189130 = c[7]; if (t189130.undef()) t189130 = G.GRANITE2_3005; Value q2_80324 = t189130; 
double n3_80325 = 26.0; Value l_80326 = Value(array()); double sun_80327 = ({ Value t189132 = ({ const Value t189131[] = {K2_80317}; call(G.sunSide_1027, undefined, t189131, uint32_t(1)); }); (num(t189132) * num(get(P15_80318, NM(370), SITE(119705)))); });
{ double e_80328 = 0.0;
for (; (e_80328 < n3_80325); (e_80328 = (e_80328 + 1.0))) {
{
double t_80329 = ({ double t189134 = (e_80328 / n3_80325); (t189134 * G.TAU7_1029); }); double u_80330 = std::cos(t_80329); double v_80331 = std::sin(t_80329); double k_80332 = (({ double t189136 = ({ double t189135 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80329)), s2_80323))))); (t189135 + (0.04 * std::sin(((3.0 * t_80329) + (num(s2_80323) * 1.7))))); }); (t189136 + (0.02 * std::sin(((5.0 * t_80329) + (num(s2_80323) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_80330), 1.35) + Jpow(std::fabs(v_80331), 1.35)), 0.01), 0.5));
(void)({ const Value t189137 = l_80326; ({ const Value t189138[] = {listed({add(a2_80319, Value((((u_80330 * num(w_80321)) / 2.0) * k_80332))), Value(({ Value t189140 = add(b_80320, Value((num(h4_80322) * 0.05))); Jmax(num(t189140), num(({ Value t189139 = add(b_80320, Value((num(h4_80322) / 2.0))); add(t189139, Value((((v_80331 * num(h4_80322)) / 2.0) * k_80332))); }))); }))})}; invoke(t189137, NM(2), SITE(119706), t189138, uint32_t(1)); }); });
}
} }
(void)({ const Value t189141 = P15_80318; ({ const Value t189142[] = {l_80326, ({ const Value t189143 = K2_80317; ({ const Value t189144[] = {q2_80324, Value(0.25)}; invoke(t189143, NM(512), SITE(119707), t189144, uint32_t(2)); }); })}; invoke(t189141, NM(487), SITE(119708), t189142, uint32_t(2)); }); });
(void)({ const Value t189145[] = {Value(sun_80327), Value(function(w13160, "", 2, {K2_80317, P15_80318, l_80326, a2_80319, w_80321, b_80320, h4_80322}, 2))}; call(G.halves_1028, undefined, t189145, uint32_t(2)); });
if (((num(get(P15_80318, NM(302), SITE(119709))) * num(w_80321)) > 26.0)) {
(void)({ const Value t189146 = P15_80318; ({ const Value t189147[] = {listed({listed({listed({add(a2_80319, Value((num(w_80321) * ((0.3 * num(({ const Value t189148[] = {s2_80323, Value(30.0)}; call(G.hash_268, undefined, t189148, uint32_t(2)); }))) - 0.2)))), add(b_80320, Value((num(h4_80322) * 0.95)))}), listed({add(a2_80319, Value((num(w_80321) * ((0.2 * num(({ const Value t189149[] = {s2_80323, Value(31.0)}; call(G.hash_268, undefined, t189149, uint32_t(2)); }))) - 0.1)))), add(b_80320, Value((num(h4_80322) * 0.55)))}), listed({add(a2_80319, Value((num(w_80321) * ((0.3 * num(({ const Value t189150[] = {s2_80323, Value(32.0)}; call(G.hash_268, undefined, t189150, uint32_t(2)); }))) - 0.1)))), add(b_80320, Value((num(h4_80322) * 0.2)))})})}), ({ const Value t189151 = K2_80317; ({ const Value t189152[] = {get(get(K2_80317, NM(207), SITE(119710)), NM(104), SITE(119711)), Value(0.4)}; invoke(t189151, NM(479), SITE(119712), t189152, uint32_t(2)); }); }), Value(0.8)}; invoke(t189146, NM(210), SITE(119713), t189147, uint32_t(3)); }); });
}
return undefined;
}
// function 94078
Value w13193(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80542 = c.fn->held_()[0];  Value __80545 = c[0]; Value e_80546 = c[1]; 
return listed({Value(({ double t189708 = ((-26.0) + (num(e_80546) * 5.2)); (t189708 + (2.4 * num(({ const Value t189707[] = {s2_80542, e_80546}; call(G.hash_268, undefined, t189707, uint32_t(2)); })))); })), Value((9.0 + ({ double t189710 = (13.0 * num(({ const Value t189709[] = {s2_80542, e_80546, Value(1.0)}; call(G.hash_268, undefined, t189709, uint32_t(3)); }))); (t189710 * (1.0 - (std::fabs((num(e_80546) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t189711[] = {s2_80542, e_80546, Value(2.0)}; call(G.hash_268, undefined, t189711, uint32_t(3)); }))))), e_80546});
}
// stonepier 94719
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80905 = c[0]; Value i_80906 = c[1]; Value T6_80907 = c[2]; 
Value o_80908 = ({ const Value t190794[] = {K2_80905, i_80906, T6_80907, Value(0.0), Value(1.0)}; call(G.afloat2_2724, undefined, t190794, uint32_t(5)); });
if (!truthy(o_80908)) {
return undefined;
}
Value P15_80909 = ({ const Value t190795[] = {K2_80905, get(o_80908, NM(807), SITE(120702))}; call(G.kit3_3002, undefined, t190795, uint32_t(2)); });
(void)({ const Value t190796 = P15_80909; ({ const Value t190797[] = {({ const Value t190798 = global(NM(122), SITE(120703)); ({ const Value t190799[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13250, "", 2, {}, 2))}; invoke(t190798, NM(123), SITE(120704), t190799, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190796, NM(210), SITE(120705), t190797, uint32_t(3)); }); });
(void)({ const Value t190800 = P15_80909; ({ const Value t190801[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190800, NM(488), SITE(120706), t190801, uint32_t(5)); }); });
(void)({ const Value t190802 = P15_80909; ({ const Value t190803[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190802, NM(488), SITE(120707), t190803, uint32_t(5)); }); });
(void)({ const Value t190804 = P15_80909; ({ const Value t190805[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190806 = P15_80909; ({ const Value t190807[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190806, NM(491), SITE(120708), t190807, uint32_t(1)); }); })}; invoke(t190804, NM(487), SITE(120709), t190805, uint32_t(2)); }); });
for (Walk t190808(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190808.next();) { const Value t190809 = listOf(t190808.now()); Value a2_80912 = element(t190809, 0.0); Value q2_80913 = element(t190809, 1.0);
{
double b_80914 = (0.08 * std::sin(num(add(get(K2_80905, NM(507), SITE(120710)), a2_80912))));
(void)({ const Value t190810 = P15_80909; ({ const Value t190811[] = {listed({listed({Value((num(a2_80912) - 2.6)), Value(b_80914)}), listed({Value((num(a2_80912) - 2.8)), Value((0.9 + b_80914))}), listed({add(a2_80912, Value(2.0)), Value((0.9 + b_80914))}), listed({add(a2_80912, Value(3.2)), Value((1.0 + b_80914))}), listed({add(a2_80912, Value(2.4)), Value(b_80914)})}), q2_80913}; invoke(t190810, NM(487), SITE(120711), t190811, uint32_t(2)); }); });
(void)({ const Value t190812 = P15_80909; ({ const Value t190813[] = {listed({listed({Value((num(a2_80912) - 0.2)), Value((0.9 + b_80914))}), listed({a2_80912, Value((1.6 + b_80914))}), listed({add(a2_80912, Value(0.8)), Value((0.9 + b_80914))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190812, NM(487), SITE(120712), t190813, uint32_t(2)); }); });
(void)({ const Value t190814[] = {K2_80905, P15_80909, Value((num(a2_80912) - 2.6)), add(a2_80912, Value(2.6)), Value(0.6)}; call(G.mirror3_1042, undefined, t190814, uint32_t(5)); });
}
}
if (truthy(({ const Value t190815[] = {K2_80905}; call(G.day6_3003, undefined, t190815, uint32_t(1)); }))) {
{
(void)({ const Value t190816 = P15_80909; ({ const Value t190817[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190816, NM(488), SITE(120713), t190817, uint32_t(5)); }); });
(void)({ const Value t190818[] = {K2_80905, get(i_80906, NM(522), SITE(120714)), ({ const Value t190819 = P15_80909; ({ const Value t190820[] = {Value((-7.0))}; invoke(t190819, NM(481), SITE(120715), t190820, uint32_t(1)); }); }), ({ const Value t190821 = P15_80909; ({ const Value t190822[] = {Value(1.4)}; invoke(t190821, NM(485), SITE(120716), t190822, uint32_t(1)); }); }), get(i_80906, NM(516), SITE(120717)), made(SHAPE(124), {TX(1324), Value((-1.0))})}; call(G.manAt_3029, undefined, t190818, uint32_t(6)); });
}
}
(void)({ const double t190823 = 1.0; set(get(K2_80905, NM(186), SITE(120718)), NM(30), Value(t190823), SITE(120719)); t190823; });
return undefined;
}
// board4 95295
Value w13314(const Call& c) { (void)c;     Value P15_81296 = c[0]; Value t_81297 = c[1]; Value a2_81298 = c[2]; Value b_81299 = c[3]; Value size2_81300 = c[4]; Value q2_81301 = c[5]; Value post2_81302 = c[6]; 
double w_81303 = (((num(lengthOf(t_81297, SITE(121335))) * num(size2_81300)) * 0.62) + 0.5);
if (!equal(post2_81302, ({ 0.0; undefined; }))) {
(void)({ const Value t191847 = P15_81296; ({ const Value t191848[] = {listed({listed({listed({Value((num(a2_81298) - (w_81303 * 0.4))), post2_81302}), listed({Value((num(a2_81298) - (w_81303 * 0.4))), b_81299})}), listed({listed({add(a2_81298, Value((w_81303 * 0.4))), post2_81302}), listed({add(a2_81298, Value((w_81303 * 0.4))), b_81299})})}), get(P15_81296, NM(190), SITE(121336)), Value(1.0)}; invoke(t191847, NM(210), SITE(121337), t191848, uint32_t(3)); }); });
}
(void)({ const Value t191849 = P15_81296; ({ const Value t191850[] = {Value((num(a2_81298) - (w_81303 / 2.0))), b_81299, Value(w_81303), Value((num(size2_81300) * 1.3)), q2_81301}; invoke(t191849, NM(488), SITE(121338), t191850, uint32_t(5)); }); });
(void)({ const Value t191851 = P15_81296; ({ const Value t191852[] = {t_81297, a2_81298, add(b_81299, Value((num(size2_81300) * 0.32))), size2_81300, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191851, NM(39), SITE(121339), t191852, uint32_t(5)); }); });
return undefined;
}
// parade 95722
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81571 = c[0]; Value q2_81572 = c[1]; Value T6_81573 = c[2]; 
if (less(get(get(K2_81571, NM(504), SITE(121729)), NM(542), SITE(121730)), Value(0.3), 1)) {
return undefined;
}
Value g_81574 = ({ const Value t192449[] = {K2_81571, Value(60.0), Value(0.9), Value((num(({ const Value t192450 = T6_81573; ({ const Value t192451[] = {Value(1.0)}; invoke(t192450, NM(61), SITE(121731), t192451, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192449, uint32_t(4)); }); Value P15_81575 = f419(K2_81571, T6_81573, undefined);
{ double e_81577 = 0.0;
for (; (e_81577 < 8.0); (e_81577 = (e_81577 + 1.0))) {
{
double X2_81578 = ({ Value t192454 = get(g_81574, NM(7), SITE(121732)); (num(t192454) - (({ Value t192453 = get(g_81574, NM(370), SITE(121733)); (num(t192453) * e_81577); }) * 1.7)); });
(void)({ const Value t192455 = K2_81571; ({ const Value t192456[] = {add(get(q2_81572, NM(103), SITE(121734)), Value(X2_81578)), get(q2_81572, NM(522), SITE(121735)), ({ Obj* t192457 = object(7); copyInto(t192457, ({ const Value t192458 = K2_81571; ({ const Value t192459[] = {({ Value t192460 = get(q2_81572, NM(532), SITE(121736)); add(t192460, Value(e_81577)); })}; invoke(t192458, NM(578), SITE(121737), t192459, uint32_t(1)); }); })); t192457->put(NM(370), get(g_81574, NM(370), SITE(121738))); t192457->put(NM(784), Value(({ double t192461 = (num(get(K2_81571, NM(507), SITE(121739))) * 5.0); (t192461 + (double(i32(e_81577) & i32(1.0)) * 0.2)); }))); t192457->put(NM(588), ({ Value t192462 = listed({TX(12903), TX(12904)}); element(t192462, double(i32(e_81577) & i32(1.0))); })); t192457->put(NM(258), TX(2287)); t192457->put(NM(297), Value(1.0)); t192457->put(NM(597), TX(12905)); Value{t192457}; })}; invoke(t192455, NM(579), SITE(121740), t192456, uint32_t(3)); }); });
if ((Jmod(e_81577, 3.0) == 0.0)) {
{
(void)({ const Value t192463 = P15_81575; ({ const Value t192464[] = {listed({listed({listed({Value((X2_81578 + 0.3)), Value(0.9)}), listed({Value((X2_81578 + 0.3)), Value(3.2)})})}), get(P15_81575, NM(190), SITE(121741)), Value(1.0)}; invoke(t192463, NM(210), SITE(121742), t192464, uint32_t(3)); }); });
(void)({ const Value t192465 = P15_81575; ({ const Value t192466[] = {listed({listed({Value((X2_81578 + 0.3)), Value(3.2)}), listed({Value((X2_81578 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t192467 = (num(get(K2_81571, NM(507), SITE(121743))) * 4.0); (t192467 + e_81577); })))))}), listed({Value((X2_81578 + 1.5)), Value(2.3)}), listed({Value((X2_81578 + 0.3)), Value(2.4)})}), ({ Value t192468 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t192468, double(i32((e_81577 / 3.0)) | i32(0.0))); })}; invoke(t192465, NM(487), SITE(121744), t192466, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81577, 3.0) == 1.0)) {
(void)({ const Value t192469 = P15_81575; ({ const Value t192470[] = {Value(({ double t192471 = (X2_81578 + (0.1 * num(get(g_81574, NM(370), SITE(121745))))); (t192471 - (0.3 * double(less(get(g_81574, NM(370), SITE(121746)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192469, NM(488), SITE(121747), t192470, uint32_t(5)); }); });
}
}
}
} }
Value X_81576 = ({ Value t192472 = get(g_81574, NM(7), SITE(121748)); add(t192472, Value((num(get(g_81574, NM(370), SITE(121749))) * 3.4))); });
{
double w_81579 = std::sin((num(get(K2_81571, NM(507), SITE(121750))) * 3.0)); double a2_81580 = (0.3 * w_81579);
(void)({ const Value t192473 = P15_81575; ({ const Value t192474[] = {listed({listed({Value((num(X_81576) - 0.12)), Value(1.75)}), listed({Value(((num(X_81576) - 0.12) - a2_81580)), Value(0.0)}), listed({Value((num(add(X_81576, Value(0.02))) - a2_81580)), Value(0.0)}), listed({add(X_81576, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t192473, NM(487), SITE(121751), t192474, uint32_t(2)); }); });
(void)({ const Value t192475 = P15_81575; ({ const Value t192476[] = {listed({listed({Value((num(X_81576) - 0.1)), Value(1.75)}), listed({Value(((num(X_81576) - 0.02) + a2_81580)), Value(0.0)}), listed({add(add(X_81576, Value(0.12)), Value(a2_81580)), Value(0.0)}), listed({add(X_81576, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t192475, NM(487), SITE(121752), t192476, uint32_t(2)); }); });
(void)({ const Value t192477[] = {K2_81571, get(q2_81572, NM(522), SITE(121753)), ({ const Value t192478 = P15_81575; ({ const Value t192479[] = {X_81576}; invoke(t192478, NM(481), SITE(121754), t192479, uint32_t(1)); }); }), ({ const Value t192480 = P15_81575; ({ const Value t192481[] = {Value(1.02)}; invoke(t192480, NM(485), SITE(121755), t192481, uint32_t(1)); }); }), add(get(q2_81572, NM(532), SITE(121756)), Value(21.0)), made(SHAPE(1982), {({ const Value t192482 = get(g_81574, NM(370), SITE(121757)); truthy(t192482) ? t192482 : Value(1.0); }), TX(1417), TX(12906), TX(12907), made(SHAPE(1983), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81571, NM(507), SITE(121758))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3029, undefined, t192477, uint32_t(6)); });
(void)({ const Value t192483 = P15_81575; ({ const Value t192484[] = {Value((num(X_81576) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192483, NM(488), SITE(121759), t192484, uint32_t(5)); }); });
(void)({ const Value t192485 = P15_81575; ({ const Value t192486[] = {Value((num(X_81576) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192485, NM(488), SITE(121760), t192486, uint32_t(5)); }); });
}
return undefined;
}
// round9 97841
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82588 = c[0]; Value t194996 = c[1]; if (t194996.undef()) t194996 = Value(object()); const Value t194997 = t194996; needObject(t194997); Value t194998 = get(t194997, NM(52), SITE(123274)); if (t194998.undef()) t194998 = Value(0.28); Value trunk3_82589 = t194998; Value t194999 = get(t194997, NM(3325), SITE(123275)); if (t194999.undef()) t194999 = Value(0.42); Value rx_82590 = t194999; Value t195000 = get(t194997, NM(1214), SITE(123276)); if (t195000.undef()) t195000 = Value(0.035); Value thick_82591 = t195000; Value t195001 = get(t194997, NM(3326), SITE(123277)); if (t195001.undef()) t195001 = Value(6.0); Value lobes_82592 = t195001; Value t195002 = get(t194997, NM(162), SITE(123278)); if (t195002.undef()) t195002 = Value(0.0); Value thin4_82593 = t195002; Value t195003 = get(t194997, NM(3327), SITE(123279)); if (t195003.undef()) t195003 = Value(1.0); Value flat__82594 = t195003; 
Value B14_82596 = Value(array()); Value cy_82597 = add(trunk3_82589, Value(((1.0 - num(trunk3_82589)) * 0.5))); double ry_82598 = ((1.0 - num(trunk3_82589)) * 0.5); Value L5_82599 = Value(array()); Value W9_82600 = listed({({ const Value t195004[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82589, Value(0.1)), thick_82591, Value((num(thick_82591) * 0.72))}; call(G.stick2_3079, undefined, t195004, uint32_t(6)); })});
{ double i_82604 = 0.0;
for (; less(Value(i_82604), lobes_82592, 0); (i_82604 = (i_82604 + 1.0))) {
{
double a2_82605 = (({ double t195007 = G.TAU38_3076; (t195007 * ({ double t195006 = i_82604; (t195006 + (0.5 * num(f13546((3.0 + i_82604), s2_82588)))); })); }) / num(lobes_82592)); double d_82606 = (0.5 + (0.12 * num(f13546((20.0 + i_82604), s2_82588))));
(void)({ const Value t195008 = B14_82596; ({ const Value t195009[] = {listed({Value((((std::cos(a2_82605) * d_82606) * num(rx_82590)) * 1.05)), add(cy_82597, Value(((((std::sin(a2_82605) * d_82606) * ry_82598) * 0.95) * num(flat__82594)))), Value((num(rx_82590) * (0.44 + (0.13 * num(f13546((40.0 + i_82604), s2_82588)))))), Value((ry_82598 * (0.42 + (0.12 * num(f13546((60.0 + i_82604), s2_82588))))))})}; invoke(t195008, NM(2), SITE(123280), t195009, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82593)) {
{
for (Walk t195010(B14_82596); t195010.next();) { const Value t195011 = listOf(t195010.now()); Value x_82607 = element(t195011, 0.0); Value y_82608 = element(t195011, 1.0); Value a2_82609 = element(t195011, 2.0); Value b_82610 = element(t195011, 3.0);
{
(void)({ const Value t195012 = L5_82599; ({ const Value t195013[] = {({ const Value t195014[] = {Value(({ double t195015 = (num(s2_82588) * 7.0); (t195015 + double(i32((num(x_82607) * 50.0)) | i32(0.0))); })), x_82607, y_82608, Value((num(a2_82609) * 0.84)), Value((num(b_82610) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3080, undefined, t195014, uint32_t(7)); })}; invoke(t195012, NM(2), SITE(123281), t195013, uint32_t(1)); }); });
(void)({ const Value t195016 = W9_82600; ({ const Value t195017[] = {({ const Value t195018[] = {Value(0.0), Value((num(trunk3_82589) * 0.8)), Value((num(x_82607) * 0.8)), y_82608, Value((num(thick_82591) * 0.55)), Value((num(thick_82591) * 0.2))}; call(G.stick2_3079, undefined, t195018, uint32_t(6)); })}; invoke(t195016, NM(2), SITE(123282), t195017, uint32_t(1)); }); });
}
}
return ({ const Value t195019[] = {({ const Value t195020[] = {L5_82599, W9_82600}; call(G.many2_3078, undefined, t195020, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195019, uint32_t(2)); });
}
}
Value l_82601 = Value(array()); double n3_82602 = 44.0;
{ double e_82611 = 0.0;
for (; (e_82611 < n3_82602); (e_82611 = (e_82611 + 1.0))) {
{
double a2_82612 = ({ double t195022 = (e_82611 / n3_82602); (t195022 * G.TAU38_3076); }); double ux_82613 = std::cos(a2_82612); double uy_82614 = std::sin(a2_82612);
double r4_82615 = 0.0;
for (Walk t195023(B14_82596); t195023.next();) { const Value t195024 = listOf(t195023.now()); Value x_82616 = element(t195024, 0.0); Value y_82617 = element(t195024, 1.0); Value p_82618 = element(t195024, 2.0); Value q2_82619 = element(t195024, 3.0);
{
double X_82620 = (num(x_82616) / num(rx_82590)); double Y_82621 = ((num(y_82617) - num(cy_82597)) / ry_82598); double b_82622 = ((X_82620 * ux_82613) + (Y_82621 * uy_82614)); double k_82623 = ({ double t195025 = (num(p_82618) / num(rx_82590)); Jmin(t195025, (num(q2_82619) / ry_82598)); }); double D11_82624 = ((b_82622 * b_82622) - (((X_82620 * X_82620) + (Y_82621 * Y_82621)) - (k_82623 * k_82623)));
if ((D11_82624 > 0.0)) {
(void)(r4_82615 = Jmax(r4_82615, (b_82622 + std::sqrt(D11_82624))));
}
}
}
(void)(r4_82615 = ({ double t195026 = Jmax(r4_82615, 0.5); (t195026 * (0.965 + (0.07 * num(f13546((100.0 + e_82611), s2_82588))))); }));
(void)({ const Value t195027 = l_82601; ({ const Value t195028[] = {listed({Value(((ux_82613 * r4_82615) * num(rx_82590))), Value(({ double t195029 = (num(trunk3_82589) * 0.6); Jmax(t195029, num(add(cy_82597, Value(((uy_82614 * r4_82615) * ry_82598))))); }))})}; invoke(t195027, NM(2), SITE(123283), t195028, uint32_t(1)); }); });
}
} }
(void)({ const Value t195030 = l_82601; ({ const Value t195031[] = {element(l_82601, 0.0)}; invoke(t195030, NM(2), SITE(123284), t195031, uint32_t(1)); }); });
(void)({ const Value t195032 = L5_82599; ({ const Value t195033[] = {l_82601}; invoke(t195032, NM(2), SITE(123285), t195033, uint32_t(1)); }); });
for (Walk t195034(B14_82596); t195034.next();) { const Value t195035 = listOf(t195034.now()); Value x_82625 = element(t195035, 0.0); Value y_82626 = element(t195035, 1.0); Value p_82627 = element(t195035, 2.0); Value q2_82628 = element(t195035, 3.0);
{
Value g_82629 = Value(array());
{ double e_82630 = 0.0;
for (; (e_82630 <= 6.0); (e_82630 = (e_82630 + 1.0))) {
(void)({ const Value t195037 = g_82629; ({ const Value t195038[] = {listed({add(x_82625, Value(((std::cos((0.5 + (e_82630 * 0.38))) * num(p_82627)) * 0.74))), add(y_82626, Value(((std::sin((0.5 + (e_82630 * 0.38))) * num(q2_82628)) * 0.74)))})}; invoke(t195037, NM(2), SITE(123286), t195038, uint32_t(1)); }); });
} }
(void)({ const Value t195039 = L5_82599; ({ const Value t195040[] = {({ Arr* t195041 = array(2); spread(t195041, g_82629); spread(t195041, ({ const Value t195045 = ({ const Value t195044 = ({ const Value t195042 = g_82629; ({ const Value t195043[] = {Value(1.0), Value((-1.0))}; invoke(t195042, NM(74), SITE(123287), t195043, uint32_t(2)); }); }); invoke(t195044, NM(59), SITE(123288), nullptr, uint32_t(0)); }); ({ const Value t195046[] = {Value(function(w13547, "", 1, {}, 2))}; invoke(t195045, NM(16), SITE(123289), t195046, uint32_t(1)); }); })); Value{t195041}; })}; invoke(t195039, NM(2), SITE(123290), t195040, uint32_t(1)); }); });
}
}
return ({ const Value t195047[] = {({ const Value t195048[] = {L5_82599, W9_82600}; call(G.many2_3078, undefined, t195048, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195047, uint32_t(2)); });
}
// day10 98048
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82808 = c[0]; Value s2_82809 = c[1]; Value t195263 = c[2]; if (t195263.undef()) t195263 = Value((-0.6)); Value c2_82810 = t195263; 
return Value((1.0 - num(({ const Value t195264 = get(K2_82808, NM(207), SITE(123324)); ({ const Value t195265[] = {({ const Value t195266[] = {s2_82809, Value(771.0)}; call(G.hash_268, undefined, t195266, uint32_t(2)); }), add(c2_82810, Value(1.3)), Value((num(c2_82810) - 1.7)), Value(1.0)}; invoke(t195264, NM(220), SITE(123325), t195265, uint32_t(4)); }); }))));
}
// function 98558
Value w13674(const Call& c) { Globals& G = *now_; (void)c;   const Value k_83149 = c.fn->held_()[0]; const Value T6_83143 = c.fn->held_()[1];  Value P15_83150 = c[0]; 
if (less(k_83149, Value(0.3), 0)) {
{
(void)({ const Value t195809[] = {P15_83150, ({ const Value t195810 = T6_83143; ({ const Value t195811[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195810, NM(204), SITE(123644), t195811, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3127, undefined, t195809, uint32_t(3)); });
(void)({ const Value t195812 = P15_83150; ({ const Value t195813[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195814 = T6_83143; ({ const Value t195815[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195814, NM(204), SITE(123645), t195815, uint32_t(1)); }); })}; invoke(t195812, NM(488), SITE(123646), t195813, uint32_t(5)); }); });
}
} else {
if (less(k_83149, Value(0.55), 0)) {
{
{ double e_83151 = 0.0;
for (; (e_83151 < 3.0); (e_83151 = (e_83151 + 1.0))) {
(void)({ const Value t195817 = P15_83150; ({ const Value t195818[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_83151 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_83151 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_83151 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_83151 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_83151 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_83151 * 0.2)))})}), ({ const Value t195819 = T6_83143; ({ const Value t195820[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195819, NM(204), SITE(123647), t195820, uint32_t(1)); }); })}; invoke(t195817, NM(487), SITE(123648), t195818, uint32_t(2)); }); });
} }
}
} else {
if (less(k_83149, Value(0.75), 0)) {
(void)({ const Value t195821 = P15_83150; ({ const Value t195822[] = {({ const Value t195823 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195824[] = {Value(function(w13675, "", 1, {}, 2))}; invoke(t195823, NM(16), SITE(123649), t195824, uint32_t(1)); }); }), ({ const Value t195825 = T6_83143; ({ const Value t195826[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195825, NM(204), SITE(123650), t195826, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_83150, NM(302), SITE(123651))))))}; invoke(t195821, NM(210), SITE(123652), t195822, uint32_t(3)); }); });
}
}
}
return undefined;
}
// X 100189
double f13820(Value e_83994, Value i_83984, Value w_83986, double n3_83989) { 
return ({ double t198600 = (num(get(i_83984, NM(103), SITE(125499))) - num(w_83986)); (t198600 + (((2.0 * num(w_83986)) * num(e_83994)) / n3_83989)); });
}
// function 100220
Value w13833(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value i_84003 = c.fn->held_()[1];   
return ({ const Value t198663 = get(K2_84002, NM(515), SITE(125552)); ({ const Value t198664[] = {get(i_84003, NM(103), SITE(125553))}; invoke(t198663, NM(42), SITE(125554), t198664, uint32_t(1)); }); });
}
// many3 101017
Value w13942(const Call& c) { Globals& G = *now_; (void)c;     Value l_84393 = c[0]; 
return ({ const Value t199674 = global(NM(50), SITE(126149)); ({ const Value t199675[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t199676 = l_84393; ({ const Value t199677[] = {G.turned_3206}; invoke(t199676, NM(16), SITE(126150), t199677, uint32_t(1)); }); })})}; invoke(t199674, NM(55), SITE(126151), t199675, uint32_t(2)); }); });
}
// function 101264
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84623 = c[0]; 
return ({ const Value t200022[] = {add(s2_84623, Value(17.0))}; call(G.thicket_3225, undefined, t200022, uint32_t(1)); });
}
// function 102581
Value w14048(const Call& c) { (void)c;     Value a2_85149 = c[0]; 
return listed({listed({a2_85149, Value(14.9)}), listed({a2_85149, Value(15.6)})});
}
// washing 103070
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85526 = c[0]; Value q2_85527 = c[1]; Value T6_85528 = c[2]; 
Value P15_85529 = ({ const Value t202654[] = {K2_85526, get(T6_85528, NM(7), SITE(127980)), get(T6_85528, NM(8), SITE(127981)), get(T6_85528, NM(302), SITE(127982)), get(T6_85528, NM(190), SITE(127983))}; call(G.pen5_3198, undefined, t202654, uint32_t(5)); });
(void)({ const double t202655 = 0.9; set(get(K2_85526, NM(186), SITE(127984)), NM(290), Value(t202655), SITE(127985)); t202655; });
(void)({ const Value t202656[] = {K2_85526, P15_85529, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t202657 = T6_85528; ({ const Value t202658[] = {Value(1.0)}; invoke(t202657, NM(61), SITE(127986), t202658, uint32_t(1)); }); }))))), Value(1.9), get(q2_85527, NM(532), SITE(127987)), get(T6_85528, NM(204), SITE(127988))}; call(G.washing_3253, undefined, t202656, uint32_t(7)); });
if (less(({ const Value t202659 = T6_85528; ({ const Value t202660[] = {Value(2.0)}; invoke(t202659, NM(61), SITE(127989), t202660, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t202661 = K2_85526; ({ const Value t202662[] = {Value((num(get(q2_85527, NM(103), SITE(127990))) - 3.8)), get(q2_85527, NM(522), SITE(127991)), ({ Obj* t202663 = object(3); copyInto(t202663, ({ const Value t202664 = K2_85526; ({ const Value t202665[] = {get(q2_85527, NM(532), SITE(127992))}; invoke(t202664, NM(578), SITE(127993), t202665, uint32_t(1)); }); })); t202663->put(NM(361), TX(1080)); t202663->put(NM(370), Value(1.0)); Value{t202663}; })}; invoke(t202661, NM(579), SITE(127994), t202662, uint32_t(3)); }); });
}
return undefined;
}
// shade7 103654
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85740 = c[0]; Value a2_85741 = c[1]; 
return ({ const Value t203264 = K2_85740; ({ const Value t203265[] = {G.BLACK13_3276, a2_85741}; invoke(t203264, NM(479), SITE(128439), t203265, uint32_t(2)); }); });
}
// function 104479
Value w14155(const Call& c) { (void)c;     Value __85962 = c[0]; Value e_85963 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85963) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85963) * 1.36))), Value(7.9)})});
}
// greattemple 104707
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86137 = c[0]; Value i_86138 = c[1]; Value T6_86139 = c[2]; 
const Value t204445 = T6_86139; needObject(t204445); Value r4_86140 = get(t204445, NM(61), SITE(129093)); Value P15_86141 = ({ const Value t204446[] = {K2_86137, T6_86139}; call(G.P0_3278, undefined, t204446, uint32_t(2)); }); const Value t204447 = K2_86137; needObject(t204447); Value L5_86142 = get(t204447, NM(207), SITE(129094)); Value w_86143 = ({ const Value t204448 = T6_86139; ({ const Value t204449[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t204448, NM(484), SITE(129095), t204449, uint32_t(1)); }); }); Value g_86144 = ({ const Value t204450 = T6_86139; ({ const Value t204451[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t204450, NM(484), SITE(129096), t204451, uint32_t(1)); }); }); Value dk_86145 = ({ const Value t204452[] = {K2_86137, Value(0.5)}; call(G.shade7_3279, undefined, t204452, uint32_t(2)); }); double H7_86146 = (44.0 + (10.0 * num(({ const Value t204453[] = {Value(1.0)}; call(r4_86140, undefined, t204453, uint32_t(1)); })))); double u_86147 = (H7_86146 / 52.0);
(void)({ const Value t204454 = P15_86141; ({ const Value t204455[] = {Value(((-46.0) * u_86147)), Value(0.0), Value((92.0 * u_86147)), Value(3.0), ({ const Value t204456 = T6_86139; ({ const Value t204457[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204456, NM(484), SITE(129097), t204457, uint32_t(1)); }); })}; invoke(t204454, NM(488), SITE(129098), t204455, uint32_t(5)); }); });
{ double e_86149 = 0.0;
for (; (e_86149 < 12.0); (e_86149 = (e_86149 + 1.0))) {
(void)({ const Value t204459 = P15_86141; ({ const Value t204460[] = {Value((((-45.0) + (e_86149 * 8.2)) * u_86147)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t204461 = T6_86139; ({ const Value t204462[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204461, NM(484), SITE(129099), t204462, uint32_t(1)); }); }), Value(false)}; invoke(t204459, NM(488), SITE(129100), t204460, uint32_t(6)); }); });
} }
Value st6_86148 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t204463(st6_86148); t204463.next();) { const Value t204464 = listOf(t204463.now()); Value a2_86150 = element(t204464, 0.0); Value y_86151 = element(t204464, 1.0); Value h4_86152 = element(t204464, 2.0);
{
(void)({ const Value t204465 = P15_86141; ({ const Value t204466[] = {Value(((-num(a2_86150)) * u_86147)), Value((num(y_86151) * u_86147)), Value(((2.0 * num(a2_86150)) * u_86147)), Value((num(h4_86152) * u_86147)), w_86143}; invoke(t204465, NM(488), SITE(129101), t204466, uint32_t(5)); }); });
(void)({ const Value t204467 = P15_86141; ({ const Value t204468[] = {listed({listed({listed({Value(((-num(a2_86150)) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))}), listed({Value((num(a2_86150) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))})})}), g_86144, Value(Jmax(1.0, (0.3 * num(get(T6_86139, NM(302), SITE(129102))))))}; invoke(t204467, NM(210), SITE(129103), t204468, uint32_t(3)); }); });
for (Walk t204469(listed({Value((-1.0)), Value(1.0)})); t204469.next();) { Value d_86153 = t204469.now();
(void)({ const Value t204470 = P15_86141; ({ const Value t204471[] = {listed({listed({Value(((num(d_86153) * num(a2_86150)) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))}), listed({Value(((num(d_86153) * (num(a2_86150) - 1.1)) * u_86147)), Value((num(add(add(y_86151, h4_86152), Value(3.4))) * u_86147))}), listed({Value(((num(d_86153) * (num(a2_86150) - 2.2)) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))})}), w_86143}; invoke(t204470, NM(487), SITE(129104), t204471, uint32_t(2)); }); });
}
}
}
for (Walk t204472(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t204472.next();) { Value a2_86154 = t204472.now();
{
(void)({ const Value t204473 = P15_86141; ({ const Value t204474[] = {listed({listed({Value(((num(a2_86154) - 5.0) * u_86147)), Value(0.0)}), listed({Value(((num(a2_86154) - 5.0) * u_86147)), Value((8.0 * u_86147))}), listed({Value((num(a2_86154) * u_86147)), Value(((truthy(a2_86154) ? 13.0 : 16.0) * u_86147))}), listed({Value((num(add(a2_86154, Value(5.0))) * u_86147)), Value((8.0 * u_86147))}), listed({Value((num(add(a2_86154, Value(5.0))) * u_86147)), Value(0.0)})}), w_86143}; invoke(t204473, NM(487), SITE(129105), t204474, uint32_t(2)); }); });
(void)({ const Value t204475 = P15_86141; ({ const Value t204476[] = {listed({listed({Value(((num(a2_86154) - 1.8) * u_86147)), Value(0.0)}), listed({Value(((num(a2_86154) - 1.8) * u_86147)), Value((4.4 * u_86147))}), listed({Value(((num(a2_86154) - 1.6) * u_86147)), Value((6.6 * u_86147)), Value((num(a2_86154) * u_86147)), Value((6.8 * u_86147))}), listed({Value((num(add(a2_86154, Value(1.6))) * u_86147)), Value((6.6 * u_86147)), Value((num(add(a2_86154, Value(1.8))) * u_86147)), Value((4.4 * u_86147))}), listed({Value((num(add(a2_86154, Value(1.8))) * u_86147)), Value(0.0)})}), dk_86145}; invoke(t204475, NM(722), SITE(129106), t204476, uint32_t(2)); }); });
}
}
(void)({ const Value t204477 = P15_86141; ({ const Value t204478[] = {listed({listed({Value(((-9.0) * u_86147)), Value((25.6 * u_86147))}), listed({Value(((-9.0) * u_86147)), Value((36.0 * u_86147)), Value(((-3.0) * u_86147)), Value((42.0 * u_86147))}), listed({Value(((-0.7) * u_86147)), Value((47.0 * u_86147))}), listed({Value(0.0), Value(H7_86146)}), listed({Value((0.7 * u_86147)), Value((47.0 * u_86147))}), listed({Value((3.0 * u_86147)), Value((42.0 * u_86147))}), listed({Value((9.0 * u_86147)), Value((36.0 * u_86147)), Value((9.0 * u_86147)), Value((25.6 * u_86147))})}), g_86144}; invoke(t204477, NM(722), SITE(129107), t204478, uint32_t(2)); }); });
(void)({ const Value t204479 = P15_86141; ({ const Value t204480[] = {({ const Value t204481 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t204482[] = {Value(function(w14178, "", 1, {Value(u_86147)}, 2))}; invoke(t204481, NM(16), SITE(129108), t204482, uint32_t(1)); }); }), ({ const Value t204483[] = {K2_86137, Value(0.22)}; call(G.shade7_3279, undefined, t204483, uint32_t(2)); }), Value(0.8)}; invoke(t204479, NM(210), SITE(129109), t204480, uint32_t(3)); }); });
if (less(get(L5_86142, NM(65), SITE(129110)), Value(0.01), 1)) {
{
(void)({ const Value t204484[] = {K2_86137, ({ const Value t204485 = P15_86141; ({ const Value t204486[] = {Value(0.0)}; invoke(t204485, NM(481), SITE(129111), t204486, uint32_t(1)); }); }), ({ const Value t204487 = P15_86141; ({ const Value t204488[] = {Value((24.0 * u_86147))}; invoke(t204487, NM(485), SITE(129112), t204488, uint32_t(1)); }); }), Value(((46.0 * u_86147) * num(get(T6_86139, NM(302), SITE(129113))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_86142, NM(65), SITE(129114)))))}; call(G.glow3_3199, undefined, t204484, uint32_t(6)); });
(void)({ Value t204492 = get(K2_86137, NM(186), SITE(129117)); ({ const Value t204491 = ({ const Value t204489 = K2_86137; ({ const Value t204490[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_86142, NM(65), SITE(129115)))))}; invoke(t204489, NM(479), SITE(129116), t204490, uint32_t(2)); }); }); set(t204492, NM(27), t204491, SITE(129118)); t204491; }); });
(void)({ const Value t204493 = get(K2_86137, NM(186), SITE(129119)); ({ const Value t204494[] = {({ const Value t204495 = P15_86141; ({ const Value t204496[] = {Value(((-30.0) * u_86147))}; invoke(t204495, NM(481), SITE(129120), t204496, uint32_t(1)); }); }), ({ const Value t204497 = P15_86141; ({ const Value t204498[] = {Value((12.0 * u_86147))}; invoke(t204497, NM(485), SITE(129121), t204498, uint32_t(1)); }); }), Value(((60.0 * u_86147) * num(get(T6_86139, NM(302), SITE(129122))))), Value(((12.0 * u_86147) * num(get(T6_86139, NM(302), SITE(129123)))))}; invoke(t204493, NM(46), SITE(129124), t204494, uint32_t(4)); }); });
}
}
if (less(get(L5_86142, NM(501), SITE(129125)), Value(0.2), 1)) {
{
double d_86157 = (num(({ const Value t204499[] = {K2_86137}; call(G.sunSide_1027, undefined, t204499, uint32_t(1)); })) * u_86147);
(void)({ const Value t204500 = P15_86141; ({ const Value t204501[] = {listed({listed({Value((7.6 * d_86157)), Value((27.0 * u_86147))}), listed({Value((7.4 * d_86157)), Value((35.0 * u_86147)), Value((2.6 * d_86157)), Value((41.0 * u_86147))}), listed({Value((4.4 * d_86157)), Value((34.0 * u_86147)), Value((4.4 * d_86157)), Value((27.0 * u_86147))})}), ({ const Value t204502 = K2_86137; ({ const Value t204503[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_86142, NM(501), SITE(129126)))))}; invoke(t204502, NM(479), SITE(129127), t204503, uint32_t(2)); }); }), Value(false)}; invoke(t204500, NM(722), SITE(129128), t204501, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104893
Value w14195(const Call& c) { (void)c;   Box* a2_86285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_86287 = num(c.fn->held_()[1]); const double up6_86288 = num(c.fn->held_()[2]);  Value __86292 = c[0]; Value e_86293 = c[1]; 
return listed({listed({({ Value t204889 = add(a2_86285->v, Value(0.3)); add(t204889, Value(((num(e_86293) * (w_86287 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204890 = add(a2_86285->v, Value(0.3)); add(t204890, Value(((num(e_86293) * (w_86287 - 0.6)) / 5.0))); }), Value(up6_86288)})});
}
// rift 105458
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value X_86690 = c[0]; Value z_86691 = c[1]; Value base11_86692 = c[2]; Value k_86693 = c[3]; Value sd_86694 = c[4]; 
Value n3_86695 = ({ const Value t205930[] = {sd_86694, k_86693, X_86690, z_86691}; call(G.roll2_3321, undefined, t205930, uint32_t(4)); }); double h4_86696 = ({ double t205935 = (num(base11_86692) - ({ double t205932 = G.LAKE_3325; (t205932 * num(({ const Value t205931[] = {z_86691, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205931, uint32_t(3)); }))); })); (t205935 + (less(z_86691, Value(700.0), 0) ? ({ double t205934 = (2.6 * num(n3_86695)); (t205934 * num(({ const Value t205933[] = {z_86691, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205933, uint32_t(3)); }))); }) : (3.0 * num(n3_86695)))); });
if (less(z_86691, Value(3400.0), 0)) {
return Value(h4_86696);
}
Value w_86697 = ({ const Value t205936[] = {sd_86694, add(k_86693, Value(300.0)), Value((num(X_86690) / ((num(z_86691) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205936, uint32_t(3)); }); Value cut3_86698 = ({ const Value t205937[] = {sd_86694, add(k_86693, Value(320.0)), Value((num(X_86690) / ((num(z_86691) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205937, uint32_t(3)); }); Value step5_86699 = ({ const Value t205938[] = {({ const Value t205939[] = {sd_86694, add(k_86693, Value(330.0)), Value((num(X_86690) / 5200.0))}; call(G.noise_269, undefined, t205939, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205938, uint32_t(3)); }); double wall6_86700 = (less(z_86691, Value(6500.0), 0) ? 0.0 : (less(z_86691, Value(12000.0), 0) ? (num(step5_86699) * ({ double t205942 = (470.0 + (60.0 * num(({ const Value t205940[] = {cut3_86698, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205940, uint32_t(3)); })))); (t205942 - (210.0 * num(({ const Value t205941[] = {Value((-num(cut3_86698))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205941, uint32_t(3)); })))); })) : ({ double t205945 = (1120.0 - (160.0 * num(({ const Value t205943[] = {Value((-num(cut3_86698))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205943, uint32_t(3)); })))); (t205945 + (70.0 * num(({ const Value t205944[] = {cut3_86698, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205944, uint32_t(3)); })))); }))); double cone6_86701 = ((less(z_86691, Value(6000.0), 1) && less(z_86691, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86690) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205947 = (h4_86696 + Jmax((wall6_86700 * ({ double t205946 = (0.92 + (0.16 * num(w_86697))); (t205946 + (0.06 * num(n3_86695))); })), cone6_86701)); (t205947 + (less(z_86691, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86695))) : 0.0)); }));
}
// wins 105713
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86730 = c[0]; Value P15_86731 = c[1]; Value a2_86732 = c[2]; Value w_86733 = c[3]; Value y_86734 = c[4]; Value n3_86735 = c[5]; Value h4_86736 = c[6]; Value r4_86737 = c[7]; Value k0_86738 = c[8]; Value sh4_86739 = c[9]; Value arch4_86740 = c[10]; 
{ double e_86741 = 0.0;
for (; less(Value(e_86741), n3_86735, 0); (e_86741 = (e_86741 + 1.0))) {
{
Value x_86742 = add(a2_86732, Value(((num(w_86733) * (e_86741 + 0.5)) / num(n3_86735)))); Value q2_86743 = ({ const Value t205980[] = {add(k0_86738, Value(e_86741))}; call(r4_86737, undefined, t205980, uint32_t(1)); });
if (truthy(arch4_86740)) {
(void)({ const Value t205981 = P15_86731; ({ const Value t205982[] = {listed({listed({Value((num(x_86742) - 0.42)), y_86734}), listed({Value((num(x_86742) - 0.42)), add(y_86734, Value((num(h4_86736) * 0.6)))}), listed({Value((num(x_86742) - 0.5)), add(y_86734, Value((num(h4_86736) * 0.95))), x_86742, add(y_86734, h4_86736)}), listed({add(x_86742, Value(0.5)), add(y_86734, Value((num(h4_86736) * 0.95))), add(x_86742, Value(0.42)), add(y_86734, Value((num(h4_86736) * 0.6)))}), listed({add(x_86742, Value(0.42)), y_86734})}), (less(q2_86743, Value(0.7), 0) ? ({ const Value t205983[] = {K2_86730, q2_86743}; call(G.pane7_3197, undefined, t205983, uint32_t(2)); }) : sh4_86739)}; invoke(t205981, NM(722), SITE(130027), t205982, uint32_t(2)); }); });
} else {
(void)({ const Value t205984 = P15_86731; ({ const Value t205985[] = {Value((num(x_86742) - 0.42)), y_86734, Value(0.84), h4_86736, (less(q2_86743, Value(0.7), 0) ? ({ const Value t205986[] = {K2_86730, q2_86743}; call(G.pane7_3197, undefined, t205986, uint32_t(2)); }) : sh4_86739)}; invoke(t205984, NM(488), SITE(130028), t205985, uint32_t(5)); }); });
}
if (truthy(({ const Value t205988 = ({ const bool t205987 = less(get(P15_86731, NM(302), SITE(130029)), Value(4.0), 1); !t205987 ? Value(t205987) : sh4_86739; }); !truthy(t205988) ? t205988 : Value(!truthy(arch4_86740)); }))) {
{
(void)({ const Value t205989 = P15_86731; ({ const Value t205990[] = {Value((num(x_86742) - 0.84)), y_86734, Value(0.4), h4_86736, sh4_86739}; invoke(t205989, NM(488), SITE(130030), t205990, uint32_t(5)); }); });
(void)({ const Value t205991 = P15_86731; ({ const Value t205992[] = {add(x_86742, Value(0.44)), y_86734, Value(0.4), h4_86736, sh4_86739}; invoke(t205991, NM(488), SITE(130031), t205992, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// X 105909
Value f14260(double a2_86762, Value K2_86752, Value i_86753, Value d_86756) { 
return ({ const Value t206031 = K2_86752; ({ const Value t206032[] = {({ Value t206033 = get(i_86753, NM(103), SITE(130054)); add(t206033, Value((num(d_86756) * a2_86762))); }), get(i_86753, NM(522), SITE(130055))}; invoke(t206031, NM(523), SITE(130056), t206032, uint32_t(2)); }); });
}
// function 106764
Value w14348(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87377 = num(c.fn->held_()[0]); const Value K2_87371 = c.fn->held_()[1]; const Value q2_87372 = c.fn->held_()[2]; const double dir_87374 = num(c.fn->held_()[3]); const Value u_87375 = c.fn->held_()[4]; const Value T6_87373 = c.fn->held_()[5];   
{ double j_87383 = 0.0;
for (; (j_87383 < n3_87377); (j_87383 = (j_87383 + 1.0))) {
(void)({ const Value t207983 = K2_87371; ({ const Value t207984[] = {TX(1613), ({ Value t207985 = get(q2_87372, NM(103), SITE(131230)); add(t207985, Value((dir_87374 * (num(u_87375) - (j_87383 * 3.0))))); }), ({ Value t207986 = get(q2_87372, NM(522), SITE(131231)); add(t207986, Value((Jmod(j_87383, 2.0) * 1.1))); }), made(SHAPE(2109), {Value(dir_87374), Value(({ double t207987 = (num(u_87375) * 1.6); (t207987 + j_87383); })), ({ Value t207988 = get(K2_87371, NM(507), SITE(131232)); add(t207988, Value(j_87383)); }), ({ Value t207990 = listed({TX(13184), TX(12872), TX(13208)}); element(t207990, Jmod(double(i32(num(({ double t207989 = j_87383; add(Value(t207989), get(q2_87372, NM(532), SITE(131233))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t207983, NM(1161), SITE(131234), t207984, uint32_t(4)); }); });
} }
double X_87378 = (({ Value t207991 = get(q2_87372, NM(103), SITE(131235)); (num(t207991) - (dir_87374 * ((n3_87377 * 3.0) - num(u_87375)))); }) - (dir_87374 * 0.4));
(void)({ const Value t207992 = K2_87371; ({ const Value t207993[] = {Value(X_87378), Value((num(get(q2_87372, NM(522), SITE(131236))) - 0.3)), ({ Obj* t207994 = object(4); copyInto(t207994, ({ const Value t207995 = K2_87371; ({ const Value t207996[] = {get(q2_87372, NM(532), SITE(131237))}; invoke(t207995, NM(578), SITE(131238), t207996, uint32_t(1)); }); })); t207994->put(NM(370), Value(dir_87374)); t207994->put(NM(784), Value((num(u_87375) * 4.2))); t207994->put(NM(84), TX(1393)); Value{t207994}; })}; invoke(t207992, NM(579), SITE(131239), t207993, uint32_t(3)); }); });
const Value t207998 = listOf(({ const Value t207997[] = {K2_87371, Value(X_87378), Value((num(get(q2_87372, NM(522), SITE(131240))) - 0.3))}; call(G.foot4_3249, undefined, t207997, uint32_t(3)); })); Value x_87379 = element(t207998, 0.0); Value y_87380 = element(t207998, 1.0); Value m3_87381 = element(t207998, 2.0); Value P15_87382 = ({ const Value t207999[] = {K2_87371, x_87379, y_87380, m3_87381, get(T6_87373, NM(190), SITE(131241)), Value(dir_87374)}; call(G.pen5_3198, undefined, t207999, uint32_t(6)); });
(void)({ const Value t208000 = P15_87382; ({ const Value t208001[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t208002 = T6_87373; ({ const Value t208003[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t208002, NM(204), SITE(131242), t208003, uint32_t(1)); }); })}; invoke(t208000, NM(487), SITE(131243), t208001, uint32_t(2)); }); });
return undefined;
}
// stream2 106901
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value X_87518 = c[0]; Value z_87519 = c[1]; Value base11_87520 = c[2]; Value k_87521 = c[3]; Value sd_87522 = c[4]; Value w_87523 = c[5]; Value land3_87524 = c[6]; 
if (less(z_87519, Value(45.0), 0)) {
return base11_87520;
}
double T6_87525 = 0.0;
if (less(z_87519, Value(200.0), 0)) {
{
(void)({ const Value t208266 = land3_87524; ({ const Value t208267[] = {X_87518, Value(1000000000.0), Value(0.0)}; invoke(t208266, NM(569), SITE(131403), t208267, uint32_t(3)); }); });
for (Walk t208268(get(land3_87524, NM(478), SITE(131404))); t208268.next();) { Value i_87531 = t208268.now();
if (truthy(({ const Value t208269 = G.DRY3_3362; ({ const Value t208270[] = {get(i_87531, NM(603), SITE(131405))}; invoke(t208269, NM(84), SITE(131406), t208270, uint32_t(1)); }); }))) {
(void)(T6_87525 = ({ double t208272 = T6_87525; Jmax(t208272, (1.0 - num(({ const Value t208271[] = {Value(std::fabs((num(X_87518) - num(get(i_87531, NM(103), SITE(131407)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t208271, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87526 = (34.0 * num(({ const Value t208273[] = {sd_87522, Value(615.0), Value((num(X_87518) / 1500.0))}; call(G.noise_269, undefined, t208273, uint32_t(3)); }))); Value n3_87527 = ({ const Value t208274[] = {sd_87522, k_87521, X_87518, z_87519}; call(G.roll3_3357, undefined, t208274, uint32_t(4)); }); double a2_87528 = (84.0 + (bend4_87526 * 0.4)); double b_87529 = (330.0 + (bend4_87526 * 2.4)); Value bank7_87530 = ({ const Value t208275[] = {({ const Value t208276[] = {base11_87520, Value((G.RIVER3_3361 - 3.0)), Value(Jpow(num(({ const Value t208277[] = {z_87519, Value(45.0), Value(a2_87528)}; call(G.ease_267, undefined, t208277, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t208276, uint32_t(3)); }), ({ const Value t208278[] = {Value((num(base11_87520) - (1.2 * num(({ const Value t208279[] = {z_87519, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t208279, uint32_t(3)); }))))), Value((G.RIVER3_3361 - 3.0)), ({ const Value t208280[] = {z_87519, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t208280, uint32_t(3)); })}; call(G.mix3_265, undefined, t208278, uint32_t(3)); }), Value(T6_87525)}; call(G.mix3_265, undefined, t208275, uint32_t(3)); });
if (less(z_87519, Value(b_87529), 0)) {
return bank7_87530;
}
return Value(({ double t208288 = (G.RIVER3_3361 + 1.2); Jmax(t208288, ({ double t208287 = ({ double t208284 = ({ double t208281 = (G.RIVER3_3361 + 2.6); (t208281 + (1.4 * num(n3_87527))); }); (t208284 + ({ Value t208283 = ({ const Value t208282[] = {z_87519, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t208282, uint32_t(3)); }); (num(t208283) * (24.0 + (40.0 * num(n3_87527)))); })); }); (t208287 + ({ Value t208286 = ({ const Value t208285[] = {z_87519, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t208285, uint32_t(3)); }); (num(t208286) * (150.0 + (260.0 * num(n3_87527)))); })); })); }));
}
// dry 107084
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value d_87586 = c[0]; 
return Value(((0.24 * num(({ const Value t208337[] = {d_87586}; call(G.green3_3348, undefined, t208337, uint32_t(1)); }))) - 0.52));
}
// function 109465
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value k_87994 = c[0]; 
return listed({k_87994, ({ const Value t209237 = G.TOWNS3_3429; const Value t209238 = element(t209237, ({ const Value t209239[] = {TX(527), k_87994}; call(G.peopleOf_1184, undefined, t209239, uint32_t(2)); })); ({ const Value t209240[] = {k_87994}; call(t209238, t209237, t209240, uint32_t(1)); }); })});
}
// walk2 109569
Value w14560(const Call& c) { (void)c;     Value K2_88044 = c[0]; Value x_88045 = c[1]; Value z_88046 = c[2]; Value seed2_88047 = c[3]; Value dir_88048 = c[4]; Value u_88049 = c[5]; Value t209323 = c[6]; if (t209323.undef()) t209323 = Value(object()); Value o_88050 = t209323; 
return ({ const Value t209324 = K2_88044; ({ const Value t209325[] = {add(x_88045, Value((num(dir_88048) * num(u_88049)))), z_88046, ({ Obj* t209326 = object(4); copyInto(t209326, ({ const Value t209327 = K2_88044; ({ const Value t209328[] = {seed2_88047}; invoke(t209327, NM(578), SITE(131975), t209328, uint32_t(1)); }); })); t209326->put(NM(370), dir_88048); t209326->put(NM(784), Value((num(add(Value((num(get(K2_88044, NM(507), SITE(131976))) * 1.15)), seed2_88047)) * 4.6))); copyInto(t209326, o_88050); Value{t209326}; })}; invoke(t209324, NM(579), SITE(131977), t209325, uint32_t(3)); }); });
}
// baldcypress 109703
Value w14579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209492[] = {Value(5.0), ({ const Value t209493[] = {G.baldcypress_3456}; call(G.mid3_3228, undefined, t209493, uint32_t(1)); })}; call(G.set7_3205, undefined, t209492, uint32_t(2)); });
}
// shower 111145
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88932 = c[0]; Value q2_88933 = c[1]; Value T6_88934 = c[2]; 
Value P15_88935 = ({ const Value t212005[] = {K2_88932, T6_88934}; call(G.small6_3446, undefined, t212005, uint32_t(2)); });
(void)({ const Value t212006 = P15_88935; ({ const Value t212007[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t212008 = T6_88934; ({ const Value t212009[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t212008, NM(204), SITE(133527), t212009, uint32_t(1)); }); }), Value(1.6)}; invoke(t212006, NM(210), SITE(133528), t212007, uint32_t(3)); }); });
(void)({ const Value t212010 = P15_88935; ({ const Value t212011[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t212012 = T6_88934; ({ const Value t212013[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t212012, NM(204), SITE(133529), t212013, uint32_t(1)); }); })}; invoke(t212010, NM(488), SITE(133530), t212011, uint32_t(5)); }); });
if ((less(get(get(K2_88932, NM(207), SITE(133531)), NM(65), SITE(133532)), Value(0.5), 0) && less(get(get(K2_88932, NM(504), SITE(133533)), NM(608), SITE(133534)), Value(20.0), 1))) {
{
(void)({ const Value t212014[] = {K2_88932, add(get(q2_88933, NM(103), SITE(133535)), Value(0.3)), get(q2_88933, NM(522), SITE(133536)), get(q2_88933, NM(532), SITE(133537)), made(SHAPE(2122), {TX(509), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88932, NM(507), SITE(133538))) * 6.0)))))})})}; call(G.swim_3452, undefined, t212014, uint32_t(5)); });
(void)({ const Value t212015 = P15_88935; ({ const Value t212016[] = {({ const Value t212017 = global(NM(122), SITE(133539)); ({ const Value t212018[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14681, "", 2, {K2_88932, q2_88933}, 2))}; invoke(t212017, NM(123), SITE(133540), t212018, uint32_t(2)); }); }), ({ const Value t212019 = K2_88932; ({ const Value t212020[] = {G.WHITE17_3434, Value(0.5)}; invoke(t212019, NM(479), SITE(133541), t212020, uint32_t(2)); }); }), Value(0.8)}; invoke(t212015, NM(210), SITE(133542), t212016, uint32_t(3)); }); });
}
}
return undefined;
}
// flat8 112043
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value X_89448 = c[0]; Value z_89449 = c[1]; Value base11_89450 = c[2]; Value k_89451 = c[3]; Value sd_89452 = c[4]; 
Value n3_89453 = ({ const Value t213383[] = {sd_89452, k_89451, X_89448, z_89449}; call(G.roll4_3519, undefined, t213383, uint32_t(4)); });
return Value(({ double t213386 = ({ double t213384 = (num(base11_89450) - 0.8); (t213384 + ((Jmin(num(z_89449), 1400.0) * 0.0008) * num(n3_89453))); }); (t213386 + (less(z_89449, Value(1500.0), 1) ? (3.0 + ({ double t213385 = (0.0009 * num(z_89449)); (t213385 * num(add(Value(1.0), n3_89453))); })) : 0.0)); }));
}
// teatro 112810
Value w14799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89640 = c[0]; Value i_89641 = c[1]; Value T6_89642 = c[2]; 
Value P15_89643 = ({ const Value t213954[] = {K2_89640, i_89641, T6_89642}; call(G.PT3_3509, undefined, t213954, uint32_t(3)); }); Value mat5_89644 = ({ const Value t213955[] = {K2_89640}; call(G.near6_3195, undefined, t213955, uint32_t(1)); }); const Value t213956 = K2_89640; needObject(t213956); Value L5_89645 = get(t213956, NM(207), SITE(134767)); Value q2_89646 = ({ Value t213960 = listed({({ const Value t213957[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89644, undefined, t213957, uint32_t(1)); }), ({ const Value t213958[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89644, undefined, t213958, uint32_t(1)); }), ({ const Value t213959[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89644, undefined, t213959, uint32_t(1)); })}); element(t213960, Jmod(num(get(i_89641, NM(516), SITE(134768))), 3.0)); }); Value pale2_89647 = ({ const Value t213961[] = {G.CREAM5_3507}; call(mat5_89644, undefined, t213961, uint32_t(1)); }); Value on14_89648 = ({ const Value t213962[] = {get(L5_89645, NM(65), SITE(134769)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213962, uint32_t(3)); });
(void)({ const Value t213963 = P15_89643; ({ const Value t213964[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89646}; invoke(t213963, NM(488), SITE(134770), t213964, uint32_t(5)); }); });
(void)({ const Value t213965 = P15_89643; ({ const Value t213966[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89646}; invoke(t213965, NM(487), SITE(134771), t213966, uint32_t(2)); }); });
{ double e_89649 = 0.0;
for (; (e_89649 < 5.0); (e_89649 = (e_89649 + 1.0))) {
(void)({ const Value t213968 = P15_89643; ({ const Value t213969[] = {Value(((-11.4) + (e_89649 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89647, Value(false)}; invoke(t213968, NM(488), SITE(134772), t213969, uint32_t(6)); }); });
} }
{ double e_89650 = 0.0;
for (; (e_89650 < 5.0); (e_89650 = (e_89650 + 1.0))) {
(void)({ const Value t213971 = P15_89643; ({ const Value t213972[] = {Value((4.6 + (e_89650 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89647, Value(false)}; invoke(t213971, NM(488), SITE(134773), t213972, uint32_t(6)); }); });
} }
(void)({ const Value t213973 = P15_89643; ({ const Value t213974[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213975 = K2_89640; ({ const Value t213976[] = {({ const Value t213977 = K2_89640; ({ const Value t213978[] = {({ const Value t213979 = L5_89645; ({ const Value t213980[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213979, NM(193), SITE(134774), t213980, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89645, NM(65), SITE(134775)))))}; invoke(t213977, NM(480), SITE(134776), t213978, uint32_t(3)); }); })}; invoke(t213975, NM(479), SITE(134777), t213976, uint32_t(1)); }); })}; invoke(t213973, NM(488), SITE(134778), t213974, uint32_t(5)); }); });
(void)({ const Value t213981 = P15_89643; ({ const Value t213982[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213983[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89644, undefined, t213983, uint32_t(1)); })}; invoke(t213981, NM(488), SITE(134779), t213982, uint32_t(5)); }); });
(void)({ const Value t213984 = P15_89643; ({ const Value t213985[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213986 = K2_89640; ({ const Value t213987[] = {({ const Value t213988 = K2_89640; ({ const Value t213989[] = {({ const Value t213990 = L5_89645; ({ const Value t213991[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213990, NM(193), SITE(134780), t213991, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89648}; invoke(t213988, NM(480), SITE(134781), t213989, uint32_t(3)); }); })}; invoke(t213986, NM(479), SITE(134782), t213987, uint32_t(1)); }); })}; invoke(t213984, NM(487), SITE(134783), t213985, uint32_t(2)); }); });
(void)({ const Value t213992 = P15_89643; ({ const Value t213993[] = {({ Value t213994 = listed({TX(13461), TX(13462), TX(13463)}); element(t213994, Jmod(num(get(i_89641, NM(516), SITE(134784))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213995[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89644, undefined, t213995, uint32_t(1)); })}; invoke(t213992, NM(39), SITE(134785), t213993, uint32_t(5)); }); });
(void)({ const Value t213996 = P15_89643; ({ const Value t213997[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213998[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89644, undefined, t213998, uint32_t(1)); })}; invoke(t213996, NM(488), SITE(134786), t213997, uint32_t(5)); }); });
(void)({ const Value t214001 = ({ const Value t213999 = TX(13464); ({ const Value t214000[] = {TX(2)}; invoke(t213999, NM(20), SITE(134787), t214000, uint32_t(1)); }); }); ({ const Value t214002[] = {Value(function(w14800, "", 2, {K2_89640, P15_89643}, 2))}; invoke(t214001, NM(21), SITE(134788), t214002, uint32_t(1)); }); });
(void)({ const Value t214003[] = {K2_89640, P15_89643, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3193, NM(1116), SITE(134789)), Value(1.4)}; call(G.tube6_3200, undefined, t214003, uint32_t(5)); });
(void)({ const Value t214004[] = {K2_89640, P15_89643, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3193, NM(1663), SITE(134790)), Value(1.3)}; call(G.tube6_3200, undefined, t214004, uint32_t(5)); });
if (less(get(L5_89645, NM(65), SITE(134791)), Value(0.01), 1)) {
{
(void)({ const Value t214005[] = {K2_89640, ({ const Value t214006 = P15_89643; ({ const Value t214007[] = {Value(0.0)}; invoke(t214006, NM(481), SITE(134792), t214007, uint32_t(1)); }); }), ({ const Value t214008 = P15_89643; ({ const Value t214009[] = {Value(12.0)}; invoke(t214008, NM(485), SITE(134793), t214009, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89643, NM(302), SITE(134794))))), get(G.NEON3_3193, NM(1042), SITE(134795)), Value((0.3 * num(get(L5_89645, NM(65), SITE(134796)))))}; call(G.glow3_3199, undefined, t214005, uint32_t(6)); });
(void)({ const Value t214010[] = {K2_89640, P15_89643, ({ const Value t214011 = global(NM(122), SITE(134797)); ({ const Value t214012[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14801, "", 2, {}, 2))}; invoke(t214011, NM(123), SITE(134798), t214012, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(0.8)}; call(G.lampRow_3258, undefined, t214010, uint32_t(6)); });
}
}
{ double e_89655 = 0.0;
for (; (e_89655 < 4.0); (e_89655 = (e_89655 + 1.0))) {
(void)({ const Value t214014[] = {K2_89640, P15_89643, Value(({ double t214015 = (num(get(i_89641, NM(103), SITE(134799))) - 7.0); (t214015 + (e_89655 * 1.1)); })), Value(59.4), ({ Obj* t214016 = object(2); copyInto(t214016, ({ const Value t214017 = K2_89640; ({ const Value t214018[] = {({ Value t214019 = get(i_89641, NM(516), SITE(134800)); add(t214019, Value(e_89655)); })}; invoke(t214017, NM(578), SITE(134801), t214018, uint32_t(1)); }); })); t214016->put(NM(370), Value(1.0)); Value{t214016}; })}; call(G.folkAt_3515, undefined, t214014, uint32_t(5)); });
} }
return undefined;
}
// function 113628
Value w14882(const Call& c) { (void)c;     Value x_90231 = c[0]; 
return f14879(listed({listed({add(x_90231, Value(0.5)), Value(0.4)}), listed({add(x_90231, Value(0.5)), Value(13.0)})}));
}
// function 115218
Value w15018(const Call& c) { (void)c;     Value e_90758 = c[0]; 
return Value(less(get(get(e_90758, NM(504), SITE(136566)), NM(542), SITE(136567)), Value(0.2), 0));
}
// function 115415
Value w15040(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90820 = c.fn->held_()[0];  Value __90821 = c[0]; Value i_90822 = c[1]; 
return ({ const Value t217347[] = {q2_90820, i_90822}; call(G.rest_3615, undefined, t217347, uint32_t(2)); });
}
// ball3 116669
Value w15176(const Call& c) { (void)c;     Value E2_91524 = c[0]; Value x_91525 = c[1]; Value y_91526 = c[2]; Value t218731 = c[3]; if (t218731.undef()) t218731 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91527 = t218731; Value t218732 = c[4]; if (t218732.undef()) t218732 = Value(0.11); Value R6_91528 = t218732; 
return ({ const Value t218733 = get(E2_91524, NM(892), SITE(137320)); ({ const Value t218734[] = {x_91525, y_91526, R6_91528, ({ const Value t218735 = E2_91524; ({ const Value t218736[] = {q2_91527}; invoke(t218735, NM(178), SITE(137321), t218736, uint32_t(1)); }); }), Value(true)}; invoke(t218733, NM(349), SITE(137322), t218734, uint32_t(5)); }); });
}
// statue 116766
Value w15189(const Call& c) { (void)c;     Value E2_91576 = c[0]; 
(void)({ const Value t218889 = E2_91576; ({ const Value t218890[] = {TX(1531), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218889, NM(691), SITE(137435), t218890, uint32_t(5)); }); });
if (less(get(E2_91576, NM(1141), SITE(137436)), Value(0.4), 1)) {
{
(void)({ const Value t218891 = E2_91576; ({ const Value t218892[] = {Value(1.0), Value(2.4), made(SHAPE(124), {TX(1449), Value(1.0)})}; invoke(t218891, NM(425), SITE(137437), t218892, uint32_t(3)); }); });
if (less(({ const Value t218893 = E2_91576; ({ const Value t218894[] = {Value(4.0)}; invoke(t218893, NM(61), SITE(137438), t218894, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218895 = E2_91576; ({ const Value t218896[] = {Value(2.0), Value((-2.2)), made(SHAPE(124), {TX(1385), Value(1.0)})}; invoke(t218895, NM(425), SITE(137439), t218896, uint32_t(3)); }); });
}
}
}
return undefined;
}
// ground 118753
Value w15281(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91846 = c.fn->held_()[0]; const Value s2_91852 = c.fn->held_()[1]; const Value q2_91847 = c.fn->held_()[2]; const Value sum5_91851 = c.fn->held_()[3];  Value X_91858 = c[0]; 
return Value((num(({ const Value t219446 = w_91846; ({ const Value t219447[] = {({ const Value t219448[] = {Value(f15280(X_91858, sum5_91851)), get(q2_91847, NM(60), SITE(137858)), get(q2_91847, NM(129), SITE(137859))}; call(G.clamp4_264, undefined, t219448, uint32_t(3)); })}; invoke(t219446, NM(42), SITE(137860), t219447, uint32_t(1)); }); })) - 0.3));
}
// sunmast 120073
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92175 = c[0]; Value i_92176 = c[1]; Value T6_92177 = c[2]; 
Value P15_92178 = ({ const Value t220171[] = {K2_92175, i_92176, T6_92177}; call(G.begin2_3862, undefined, t220171, uint32_t(3)); }); Value mat5_92179 = ({ const Value t220172[] = {K2_92175, T6_92177}; call(G.matOf_3879, undefined, t220172, uint32_t(2)); }); double n3_92180 = (3.0 + Jmod(num(get(i_92176, NM(516), SITE(138243))), 3.0));
{ double e_92181 = 0.0;
for (; (e_92181 < n3_92180); (e_92181 = (e_92181 + 1.0))) {
{
double x_92182 = ((e_92181 - ((n3_92180 - 1.0) / 2.0)) * 27.0); double h4_92183 = (24.0 + (5.0 * num(({ const Value t220174[] = {get(i_92176, NM(516), SITE(138244)), Value(e_92181)}; call(G.hash_268, undefined, t220174, uint32_t(2)); })))); double a2_92184 = (0.35 + (0.65 * std::fabs(std::cos(({ double t220178 = ({ Value t220177 = get(get(get(K2_92175, NM(544), SITE(138245)), NM(501), SITE(138246)), NM(550), SITE(138247)); (num(t220177) - num(({ const Value t220175 = get(K2_92175, NM(515), SITE(138248)); ({ const Value t220176[] = {get(i_92176, NM(103), SITE(138249))}; invoke(t220175, NM(669), SITE(138250), t220176, uint32_t(1)); }); }))); }); (t220178 + (e_92181 * 0.04)); }))))); double w_92185 = (4.4 * a2_92184);
(void)({ const Value t220179 = P15_92178; ({ const Value t220180[] = {listed({listed({listed({Value((x_92182 - 3.4)), Value(0.0)}), listed({Value(x_92182), Value(4.0)})}), listed({listed({Value((x_92182 + 3.4)), Value(0.0)}), listed({Value(x_92182), Value(4.0)})}), listed({listed({Value(x_92182), Value(0.0)}), listed({Value(x_92182), Value((h4_92183 + 1.4))})})}), ({ const Value t220181[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_92179, undefined, t220181, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92178, NM(302), SITE(138251))))))}; invoke(t220179, NM(210), SITE(138252), t220180, uint32_t(3)); }); });
(void)({ const Value t220182 = P15_92178; ({ const Value t220183[] = {Value((x_92182 - w_92185)), Value(5.4), Value((2.0 * w_92185)), Value((h4_92183 - 5.4)), ({ const Value t220184[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_92179, undefined, t220184, uint32_t(1)); })}; invoke(t220182, NM(488), SITE(138253), t220183, uint32_t(5)); }); });
Value l_92186 = listed({listed({listed({Value(x_92182), Value(5.4)}), listed({Value(x_92182), Value(h4_92183)})})});
{ double y_92187 = 8.0;
for (; (y_92187 < h4_92183); (void)(y_92187 = (y_92187 + 3.0))) {
(void)({ const Value t220186 = l_92186; ({ const Value t220187[] = {listed({listed({Value((x_92182 - w_92185)), Value(y_92187)}), listed({Value((x_92182 + w_92185)), Value(y_92187)})})}; invoke(t220186, NM(2), SITE(138254), t220187, uint32_t(1)); }); });
} }
(void)({ const Value t220188 = P15_92178; ({ const Value t220189[] = {l_92186, ({ const Value t220190[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_92179, undefined, t220190, uint32_t(1)); }), Value(0.7)}; invoke(t220188, NM(210), SITE(138255), t220189, uint32_t(3)); }); });
if (less(get(get(K2_92175, NM(207), SITE(138256)), NM(513), SITE(138257)), Value(0.1), 1)) {
{
(void)({ const Value t220191 = get(K2_92175, NM(186), SITE(138258)); const Value t220193 = get(t220191, NM(30), SITE(138259)); const double t220194 = (num(t220193) * (0.3 * num(get(get(K2_92175, NM(207), SITE(138260)), NM(513), SITE(138261))))); set(t220191, NM(30), Value(t220194), SITE(138262)); t220194; });
(void)({ const Value t220195 = P15_92178; ({ const Value t220196[] = {listed({listed({Value((x_92182 - w_92185)), Value(9.0)}), listed({Value((x_92182 + w_92185)), Value(14.0)}), listed({Value((x_92182 + w_92185)), Value(19.0)}), listed({Value((x_92182 - w_92185)), Value(14.0)})}), ({ const Value t220197[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_92179, undefined, t220197, uint32_t(1)); }), Value(false)}; invoke(t220195, NM(487), SITE(138263), t220196, uint32_t(3)); }); });
(void)({ const Value t220198 = get(K2_92175, NM(186), SITE(138264)); const Value t220200 = get(t220198, NM(30), SITE(138265)); const double t220201 = (num(t220200) / (0.3 * num(get(get(K2_92175, NM(207), SITE(138266)), NM(513), SITE(138267))))); set(t220198, NM(30), Value(t220201), SITE(138268)); t220201; });
}
}
(void)({ const Value t220202[] = {K2_92175, P15_92178, Value(x_92182), Value((h4_92183 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_92181 * 0.7))}; call(G.blinker_3880, undefined, t220202, uint32_t(7)); });
}
} }
return undefined;
}
// icecart 120301
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92297 = c[0]; Value q2_92298 = c[1]; Value T6_92299 = c[2]; 
double u_92300 = (std::sin(num(({ double t220596 = (num(get(K2_92297, NM(507), SITE(138521))) * 0.08); add(Value(t220596), get(q2_92298, NM(532), SITE(138522))); }))) * 9.0); double d_92301 = ((std::cos(num(({ double t220597 = (num(get(K2_92297, NM(507), SITE(138523))) * 0.08); add(Value(t220597), get(q2_92298, NM(532), SITE(138524))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_92302 = ({ const Value t220598 = K2_92297; ({ const Value t220599[] = {add(get(q2_92298, NM(103), SITE(138525)), Value(u_92300)), get(q2_92298, NM(522), SITE(138526))}; invoke(t220598, NM(523), SITE(138527), t220599, uint32_t(2)); }); }); Value P15_92303 = ({ const Value t220600[] = {K2_92297, x_92302, add(({ const Value t220601 = K2_92297; ({ const Value t220602[] = {({ const Value t220603 = get(K2_92297, NM(104), SITE(138528)); ({ const Value t220604[] = {add(get(q2_92298, NM(103), SITE(138529)), Value(u_92300)), get(q2_92298, NM(522), SITE(138530))}; invoke(t220603, NM(81), SITE(138531), t220604, uint32_t(2)); }); }), get(q2_92298, NM(522), SITE(138532))}; invoke(t220601, NM(524), SITE(138533), t220602, uint32_t(2)); }); }), Value(1.0)), get(T6_92299, NM(302), SITE(138534)), get(T6_92299, NM(190), SITE(138535)), Value(d_92301)}; call(G.pen5_3198, undefined, t220600, uint32_t(6)); }); Value f3_92304 = get(T6_92299, NM(204), SITE(138536));
(void)({ const double t220605 = 0.9; set(get(K2_92297, NM(186), SITE(138537)), NM(290), Value(t220605), SITE(138538)); t220605; });
(void)({ const Value t220606 = T6_92299; ({ const Value t220607[] = {x_92302, ({ const Value t220608 = P15_92303; ({ const Value t220609[] = {Value(0.0)}; invoke(t220608, NM(485), SITE(138539), t220609, uint32_t(1)); }); }), Value(2.6)}; invoke(t220606, NM(239), SITE(138540), t220607, uint32_t(3)); }); });
(void)({ const Value t220610 = P15_92303; ({ const Value t220611[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t220612[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_92304, undefined, t220612, uint32_t(1)); })}; invoke(t220610, NM(488), SITE(138541), t220611, uint32_t(5)); }); });
{ double e_92305 = 0.0;
for (; (e_92305 < 3.0); (e_92305 = (e_92305 + 1.0))) {
(void)({ const Value t220614 = P15_92303; ({ const Value t220615[] = {Value(((-2.9) + (e_92305 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t220616[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_92304, undefined, t220616, uint32_t(1)); })}; invoke(t220614, NM(488), SITE(138542), t220615, uint32_t(5)); }); });
} }
(void)({ const Value t220617 = P15_92303; ({ const Value t220618[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t220619[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_92304, undefined, t220619, uint32_t(1)); })}; invoke(t220617, NM(488), SITE(138543), t220618, uint32_t(5)); }); });
(void)({ const Value t220620 = P15_92303; ({ const Value t220621[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t220620, NM(210), SITE(138544), t220621, uint32_t(3)); }); });
for (Walk t220622(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t220622.next();) { Value X_92306 = t220622.now();
(void)({ const Value t220623 = P15_92303; ({ const Value t220624[] = {X_92306, Value(0.36), Value(0.36), ({ const Value t220625[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_92304, undefined, t220625, uint32_t(1)); }), Value(true)}; invoke(t220623, NM(349), SITE(138545), t220624, uint32_t(5)); }); });
}
return undefined;
}
// function 122192
Value w15536(const Call& c) { (void)c;     Value v_93108 = c[0]; 
return Value(double(i32(num(v_93108)) >> (u32(3.0) & 31)));
}
// panes4 122242
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93143 = c[0]; Value P15_93144 = c[1]; Value a2_93145 = c[2]; Value b_93146 = c[3]; Value w_93147 = c[4]; Value h4_93148 = c[5]; Value cols3_93149 = c[6]; Value rows6_93150 = c[7]; Value seed2_93151 = c[8]; Value t222708 = c[9]; if (t222708.undef()) t222708 = Value(object()); Value o_93152 = t222708; 
const Value t222709 = K2_93143; needObject(t222709); Value c2_93153 = get(t222709, NM(186), SITE(139737)); Value L5_93154 = get(t222709, NM(207), SITE(139738)); Value q2_93155 = Value(object()); double ww_93156 = (num(w_93147) / num(cols3_93149)); double hh_93157 = (num(h4_93148) / num(rows6_93150)); double W9_93158 = ({ double t222711 = (ww_93156 * num(({ const Value t222710 = get(o_93152, NM(4), SITE(139739)); truthy(t222710) ? t222710 : Value(0.66); }))); (t222711 * num(get(P15_93144, NM(302), SITE(139740)))); }); double H7_93159 = ({ double t222713 = (hh_93157 * num(({ const Value t222712 = get(o_93152, NM(140), SITE(139741)); truthy(t222712) ? t222712 : Value(0.52); }))); (t222713 * num(get(P15_93144, NM(302), SITE(139742)))); });
if (((W9_93158 < 0.6) || (H7_93159 < 0.5))) {
return undefined;
}
{ double e_93162 = 0.0;
for (; less(Value(e_93162), rows6_93150, 0); (e_93162 = (e_93162 + 1.0))) {
{ double k_93163 = 0.0;
for (; less(Value(k_93163), cols3_93149, 0); (k_93163 = (k_93163 + 1.0))) {
{
Value v_93164 = ({ const Value t222716[] = {seed2_93151, Value(((e_93162 * 31.0) + 7.0)), Value(k_93163)}; call(G.hash_268, undefined, t222716, uint32_t(3)); }); double g_93165 = std::floor((num(v_93164) * 6.0));
(void)({ const Value t222720 = ({ const Value t222718 = q2_93155; const Value t222719 = Value(g_93165); Value t222717 = element(t222718, t222719); if (!truthy(t222717)) { t222717 = Value(array()); put(t222718, t222719, t222717); } t222717; }); ({ const Value t222721[] = {Value((num(({ const Value t222722 = P15_93144; ({ const Value t222723[] = {add(a2_93145, Value((ww_93156 * (k_93163 + 0.5))))}; invoke(t222722, NM(481), SITE(139743), t222723, uint32_t(1)); }); })) - (W9_93158 / 2.0))), ({ const Value t222724 = P15_93144; ({ const Value t222725[] = {add(b_93146, Value((hh_93157 * ({ double t222727 = (e_93162 + 0.5); (t222727 + (num(({ const Value t222726 = get(o_93152, NM(140), SITE(139744)); truthy(t222726) ? t222726 : Value(0.52); })) / 2.0)); }))))}; invoke(t222724, NM(485), SITE(139745), t222725, uint32_t(1)); }); })}; invoke(t222720, NM(2), SITE(139746), t222721, uint32_t(2)); }); });
}
} }
} }
Value dark5_93160 = ({ const Value t222728 = get(o_93152, NM(65), SITE(139747)); truthy(t222728) ? t222728 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_93161 = ({ const Value t222729 = get(o_93152, NM(1771), SITE(139748)); !t222729.none() ? t222729 : Value(0.5); });
for (Keys t222730(q2_93155); t222730.next();) { Value g_93166 = t222730.now();
{
Value on14_93167 = ({ const Value t222731[] = {K2_93143, Value(((num(g_93166) + 0.5) / 6.0)), Value((0.1 + (num(late3_93161) * (0.2 + (0.13 * num(g_93166))))))}; call(G.windows2_3929, undefined, t222731, uint32_t(3)); });
(void)({ const Value t222732 = c2_93153; invoke(t222732, NM(119), SITE(139749), nullptr, uint32_t(0)); });
{ double i_93168 = 0.0;
for (; ({ double t222734 = i_93168; less(Value(t222734), lengthOf(element(q2_93155, g_93166), SITE(139750)), 0); }); (void)(i_93168 = (i_93168 + 2.0))) {
(void)({ const Value t222735 = c2_93153; ({ const Value t222736[] = {({ Value t222737 = element(q2_93155, g_93166); element(t222737, i_93168); }), ({ Value t222738 = element(q2_93155, g_93166); element(t222738, (i_93168 + 1.0)); }), Value(W9_93158), Value(H7_93159)}; invoke(t222735, NM(120), SITE(139751), t222736, uint32_t(4)); }); });
} }
(void)({ const Value t222749 = ({ const Value t222739 = K2_93143; ({ const Value t222740[] = {({ const Value t222741 = K2_93143; ({ const Value t222742[] = {({ const Value t222743 = K2_93143; ({ const Value t222744[] = {({ const Value t222745 = L5_93154; ({ const Value t222746[] = {dark5_93160}; invoke(t222745, NM(193), SITE(139752), t222746, uint32_t(1)); }); }), get(L5_93154, NM(506), SITE(139753)), ({ Value t222748 = ({ const Value t222747 = get(o_93152, NM(544), SITE(139754)); !t222747.none() ? t222747 : Value(0.2); }); add(t222748, Value((0.06 * num(g_93166)))); })}; invoke(t222743, NM(480), SITE(139755), t222744, uint32_t(3)); }); }), ((Jmod(num(g_93166), 3.0) == 1.0) ? G.COOL5_3910 : (looseEqual(g_93166, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3909)), Value((0.92 * num(on14_93167)))}; invoke(t222741, NM(480), SITE(139756), t222742, uint32_t(3)); }); })}; invoke(t222739, NM(479), SITE(139757), t222740, uint32_t(1)); }); }); set(c2_93153, NM(27), t222749, SITE(139758)); t222749; });
(void)({ const Value t222750[] = {Value(function(w15542, "", 0, {c2_93153}, 2))}; call(G.plain2_1077, undefined, t222750, uint32_t(1)); });
}
}
return undefined;
}
// mod2 123016
Value w15595(const Call& c) { (void)c;     Value a2_93508 = c[0]; Value n3_93509 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93508), num(n3_93509))), n3_93509)), num(n3_93509)));
}
// flank2 123039
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93528 = c[0]; Value P15_93529 = c[1]; Value o_93530 = restArgs(c, 2); 
return ({ const Value t223388[] = {K2_93528, P15_93529, Value(function(w15603, "", 2, {o_93530}, 2))}; call(G.under5_2633, undefined, t223388, uint32_t(3)); });
}
// H7 125322
Value f15684(Value X_93995, Value K2_93981, Value z_93986) { 
return ({ const Value t224253 = K2_93981; ({ const Value t224254[] = {add(({ const Value t224255 = get(K2_93981, NM(104), SITE(140476)); ({ const Value t224256[] = {X_93995, z_93986}; invoke(t224255, NM(81), SITE(140477), t224256, uint32_t(2)); }); }), Value(1.3)), z_93986}; invoke(t224253, NM(524), SITE(140478), t224254, uint32_t(2)); }); });
}
// fishmarket 125800
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94341 = c[0]; Value i_94342 = c[1]; Value T6_94343 = c[2]; 
Value P15_94344 = ({ const Value t225275[] = {K2_94341, T6_94343}; call(G.at10_4036, undefined, t225275, uint32_t(2)); }); Value f3_94345 = ({ const Value t225276[] = {K2_94341}; call(G.near6_3195, undefined, t225276, uint32_t(1)); }); Value s2_94346 = get(i_94342, NM(516), SITE(140994)); Value t_94347 = ({ const Value t225277[] = {K2_94341}; call(G.hourOf_3917, undefined, t225277, uint32_t(1)); });
(void)({ const Value t225278 = P15_94344; ({ const Value t225279[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t225280[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_94345, undefined, t225280, uint32_t(1)); })}; invoke(t225278, NM(488), SITE(140995), t225279, uint32_t(5)); }); });
(void)({ const Value t225281 = P15_94344; ({ const Value t225282[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t225283 = K2_94341; ({ const Value t225284[] = {({ const Value t225285 = K2_94341; ({ const Value t225286[] = {({ const Value t225287 = get(K2_94341, NM(207), SITE(140996)); ({ const Value t225288[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t225287, NM(193), SITE(140997), t225288, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t225289[] = {K2_94341}; call(G.eve3_3928, undefined, t225289, uint32_t(1)); }))))}; invoke(t225285, NM(480), SITE(140998), t225286, uint32_t(3)); }); })}; invoke(t225283, NM(479), SITE(140999), t225284, uint32_t(1)); }); })}; invoke(t225281, NM(488), SITE(141000), t225282, uint32_t(5)); }); });
(void)({ const Value t225290 = P15_94344; ({ const Value t225291[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t225292[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_94345, undefined, t225292, uint32_t(1)); })}; invoke(t225290, NM(487), SITE(141001), t225291, uint32_t(2)); }); });
(void)({ const Value t225293 = P15_94344; ({ const Value t225294[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t225295[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_94345, undefined, t225295, uint32_t(1)); })}; invoke(t225293, NM(39), SITE(141002), t225294, uint32_t(5)); }); });
{ double e_94348 = 0.0;
for (; (e_94348 < 14.0); (e_94348 = (e_94348 + 1.0))) {
{
double a2_94349 = ((-13.0) + (e_94348 * 1.9));
(void)({ const Value t225297 = P15_94344; ({ const Value t225298[] = {Value(a2_94349), Value(0.0), Value(1.5), Value(0.5), ({ const Value t225299[] = {({ Value t225300 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t225300, double(i32(e_94348) & i32(1.0))); })}; call(f3_94345, undefined, t225299, uint32_t(1)); })}; invoke(t225297, NM(488), SITE(141003), t225298, uint32_t(5)); }); });
(void)({ const Value t225301 = P15_94344; ({ const Value t225302[] = {listed({listed({listed({Value((a2_94349 + 0.2)), Value(0.55)}), listed({Value((a2_94349 + 1.2)), Value(0.6)})})}), ({ const Value t225303[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_94345, undefined, t225303, uint32_t(1)); }), Value(1.6)}; invoke(t225301, NM(210), SITE(141004), t225302, uint32_t(3)); }); });
}
} }
if ((less(t_94347, Value(3.0), 1) && less(t_94347, Value(13.0), 0))) {
(void)({ const Value t225304[] = {K2_94341, get(i_94342, NM(103), SITE(141005)), Value((num(get(i_94342, NM(522), SITE(141006))) - 0.6)), Value(5.0), s2_94346, Value(22.0), made(SHAPE(2221), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4038, undefined, t225304, uint32_t(7)); });
}
(void)({ const Value t225305[] = {K2_94341, add(get(i_94342, NM(103), SITE(141007)), Value(19.0)), Value((num(get(i_94342, NM(522), SITE(141008))) - 2.0)), TX(2530), Value((-1.0)), s2_94346}; call(G.park3_4039, undefined, t225305, uint32_t(6)); });
{ double e_94350 = 0.0;
for (; (e_94350 < 4.0); (e_94350 = (e_94350 + 1.0))) {
(void)G.goes_4040;
} }
(void)({ const Value t225307[] = {K2_94341, P15_94344, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3934, undefined, t225307, uint32_t(9)); });
return undefined;
}
// limitOf 126458
Value w15785(const Call& c) { (void)c;     Value K2_94725 = c[0]; Value X_94726 = c[1]; 
Value w_94727 = get(K2_94725, NM(515), SITE(141490)); Value t_94728 = ({ const Value t226274 = w_94727; ({ const Value t226275[] = {X_94726}; invoke(t226274, NM(455), SITE(141491), t226275, uint32_t(1)); }); }); Value R6_94729 = get(t_94728, NM(329), SITE(141492));
return ({ const Value t226279 = get(R6_94729, NM(708), SITE(141493)); truthy(t226279) ? t226279 : (truthy(get(R6_94729, NM(462), SITE(141504))) ? get(get(get(w_94727, NM(104), SITE(141494)), NM(708), SITE(141495)), NM(462), SITE(141496)) : (equal(({ Value t226277; t226277 = ({ const Value t226278 = get(R6_94729, NM(670), SITE(141503)); if (t226278.none()) goto L226276; element(t226278, 0.0); }); L226276: t226277; }), TX(593)) ? get(get(get(w_94727, NM(104), SITE(141497)), NM(708), SITE(141498)), NM(709), SITE(141499)) : get(get(get(w_94727, NM(104), SITE(141500)), NM(708), SITE(141501)), NM(711), SITE(141502)))); });
}
// hasa 126727
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94893 = c[0]; Value q2_94894 = c[1]; Value T6_94895 = c[2]; 
Value P15_94896 = ({ const Value t226859[] = {K2_94893, T6_94895}; call(G.at11_4075, undefined, t226859, uint32_t(2)); }); Value f3_94897 = ({ const Value t226860[] = {K2_94893}; call(G.near6_3195, undefined, t226860, uint32_t(1)); }); double n3_94898 = 5.0;
{ double e_94899 = 0.0;
for (; (e_94899 <= n3_94898); (e_94899 = (e_94899 + 1.0))) {
{
double a2_94900 = ((-6.0) + (e_94899 * 2.4));
(void)({ const Value t226862 = P15_94896; ({ const Value t226863[] = {listed({listed({listed({Value((a2_94900 - 0.3)), Value(0.0)}), listed({Value(a2_94900), Value(1.7)})}), listed({listed({Value((a2_94900 + 0.3)), Value(0.0)}), listed({Value(a2_94900), Value(1.7)})})}), ({ const Value t226864[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94897, undefined, t226864, uint32_t(1)); }), Value(1.2)}; invoke(t226862, NM(210), SITE(141832), t226863, uint32_t(3)); }); });
}
} }
(void)({ const Value t226865 = P15_94896; ({ const Value t226866[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226867[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94897, undefined, t226867, uint32_t(1)); }), Value(1.4)}; invoke(t226865, NM(210), SITE(141833), t226866, uint32_t(3)); }); });
{ double e_94901 = 0.0;
for (; (e_94901 < 30.0); (e_94901 = (e_94901 + 1.0))) {
{
double a2_94902 = ((-6.0) + (e_94901 * 0.4));
(void)({ const Value t226869 = P15_94896; ({ const Value t226870[] = {listed({listed({Value(a2_94902), Value(1.6)}), listed({Value((a2_94902 + 0.38)), Value(1.6)}), listed({Value((a2_94902 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226871[] = {get(q2_94894, NM(532), SITE(141834)), Value(e_94901)}; call(G.hash_268, undefined, t226871, uint32_t(2)); })))))}), listed({Value((a2_94902 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226872[] = {get(q2_94894, NM(532), SITE(141835)), Value((e_94901 + 40.0))}; call(G.hash_268, undefined, t226872, uint32_t(2)); })))))})}), ({ const Value t226873[] = {({ const Value t226874[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226875[] = {get(q2_94894, NM(532), SITE(141836)), Value(e_94901), Value(3.0)}; call(G.hash_268, undefined, t226875, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t226874, uint32_t(3)); })}; call(f3_94897, undefined, t226873, uint32_t(1)); }), Value((less(get(P15_94896, NM(302), SITE(141837)), Value(7.0), 1) && (Jmod(e_94901, 3.0) == 0.0)))}; invoke(t226869, NM(487), SITE(141838), t226870, uint32_t(3)); }); });
}
} }
return undefined;
}
// logs 127309
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95339 = c[0]; Value q2_95340 = c[1]; Value T6_95341 = c[2]; 
Value P15_95342 = ({ const Value t228160[] = {K2_95339, T6_95341}; call(G.at11_4075, undefined, t228160, uint32_t(2)); }); Value f3_95343 = ({ const Value t228161[] = {K2_95339}; call(G.near6_3195, undefined, t228161, uint32_t(1)); });
(void)({ const Value t228162 = T6_95341; ({ const Value t228163[] = {get(T6_95341, NM(7), SITE(142589)), get(T6_95341, NM(8), SITE(142590)), Value(2.4)}; invoke(t228162, NM(239), SITE(142591), t228163, uint32_t(3)); }); });
{ double y_95344 = 0.0;
for (; (y_95344 < 3.0); (y_95344 = (y_95344 + 1.0))) {
{ double e_95345 = 0.0;
for (; ({ double t228166 = e_95345; (t228166 < (5.0 - y_95344)); }); (e_95345 = (e_95345 + 1.0))) {
(void)({ const Value t228167 = P15_95342; ({ const Value t228168[] = {Value(({ double t228169 = ((-1.8) + (e_95345 * 0.82)); (t228169 + (y_95344 * 0.41)); })), Value((0.4 + (y_95344 * 0.7))), Value(0.4), ({ const Value t228170[] = {({ const Value t228171[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t228172[] = {get(q2_95340, NM(532), SITE(142592)), Value(e_95345), Value(y_95344)}; call(G.hash_268, undefined, t228172, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t228171, uint32_t(3)); })}; call(f3_95343, undefined, t228170, uint32_t(1)); })}; invoke(t228167, NM(349), SITE(142593), t228168, uint32_t(4)); }); });
} }
} }
(void)({ const Value t228173 = P15_95342; ({ const Value t228174[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t228175[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_95343, undefined, t228175, uint32_t(1)); }), Value(1.8)}; invoke(t228173, NM(210), SITE(142594), t228174, uint32_t(3)); }); });
return undefined;
}
// mat5 127604
Value f15908(Value q2_95510, Value K2_95498, Value T6_95501) { 
return ({ const Value t228619 = K2_95498; ({ const Value t228620[] = {({ const Value t228621 = T6_95501; ({ const Value t228622[] = {q2_95510}; invoke(t228621, NM(892), SITE(142832), t228622, uint32_t(1)); }); })}; invoke(t228619, NM(479), SITE(142833), t228620, uint32_t(1)); }); });
}
// function 127964
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value e_95702 = c[0]; 
return ({ const Value t228870 = ({ const Value t228868[] = {e_95702}; call(G.night8_4119, undefined, t228868, uint32_t(1)); }); !truthy(t228870) ? t228870 : ({ const Value t228869[] = {e_95702}; call(G.dry4_4123, undefined, t228869, uint32_t(1)); }); });
}
// species 128544
Value w15972(const Call& c) { (void)c;     Value r4_95722 = c[0]; 
return (less(r4_95722, Value(0.34), 0) ? listed({TX(2479), Value(5.0), Value(10.0)}) : (less(r4_95722, Value(0.66), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95722, Value(0.92), 0) ? listed({TX(2389), Value(11.0), Value(20.0)}) : listed({TX(2441), Value(5.0), Value(9.0)}))));
}
// constructor 128638
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95740 = c[0]; 
(void)({ const Value t228904 = w_95740; set(self, NM(4), t228904, SITE(142936)); t228904; });
(void)({ const bool t228905 = !!truthy(get(w_95740, NM(654), SITE(142937))); set(self, NM(1754), Value(t228905), SITE(142938)); t228905; });
(void)({ const Value t228906 = construct(global(NM(653), SITE(142939)), nullptr, uint32_t(0)); set(self, NM(514), t228906, SITE(142940)); t228906; });
(void)({ const Value t228907 = self; ({ const Value t228908[] = {Value(0.0)}; invoke(t228907, NM(2665), SITE(142941), t228908, uint32_t(1)); }); });
return self;
}
// function 130562
Value w16113(const Call& c) { (void)c;   const Value side8_96306 = c.fn->held_()[0]; const Value X_96304 = c.fn->held_()[1]; const Value D11_96305 = c.fn->held_()[2];  Value q2_96307 = c[0]; 
return Value((((equal(element(q2_96307, 2.0), side8_96306) && (std::fabs((num(X_96304) - num(element(q2_96307, 0.0)))) < 6.0)) && less(D11_96305, add(element(q2_96307, 1.0), Value(7.0)), 0)) && (less(D11_96305, Value((num(element(q2_96307, 1.0)) - 7.0)), 1) || less(element(q2_96307, 1.0), Value(30.0), 0))));
}
// about2 131762
double f16197(Value i_96847, Value G23_96834) { 
Value a2_96848 = Value(0.0); double n4_96849 = 0.0;
{ double e_96850 = (-8.0);
for (; (e_96850 <= 8.0); (e_96850 = (e_96850 + 1.0))) {
if (({ Value t230762 = element(G23_96834, add(i_96847, Value(e_96850))); !equal(t230762, ({ 0.0; undefined; })); })) {
{
(void)(a2_96848 = ({ Value t230763 = a2_96848; add(t230763, element(G23_96834, add(i_96847, Value(e_96850)))); }));
(n4_96849 = (n4_96849 + 1.0));
}
}
} }
return ({ Value t230764 = a2_96848; (num(t230764) / n4_96849); });
}
// function 131773
Value w16198(const Call& c) { (void)c;   const Value top3_96835 = c.fn->held_()[0]; const double most2_96840 = num(c.fn->held_()[1]); const Value G23_96834 = c.fn->held_()[2];  Value q2_96854 = c[0]; Value i_96855 = c[1]; 
return Value(({ Value t230765 = element(top3_96835, i_96855); Jmin(num(t230765), Jmax(num(q2_96854), (f16197(i_96855, G23_96834) + most2_96840))); }));
}
// at 132950
Value w16263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97216 = c[0]; Value d_97217 = c[1]; 
(void)({ const Value t231199 = listed({X_97216, d_97217}); set(self, NM(127), t231199, SITE(144483)); t231199; });
return self;
}
// P15 133294
Value w16308(const Call& c) { (void)c;   const Value X_97522 = c.fn->held_()[0]; const Value r4_97525 = c.fn->held_()[1]; const Value y_97523 = c.fn->held_()[2]; const Value flat12_97527 = c.fn->held_()[3]; const Value d_97524 = c.fn->held_()[4];  const Value t231743 = listOf(c[0]); Value w_97537 = element(t231743, 0.0); Value h4_97538 = element(t231743, 1.0); Value t_97539 = c[1]; 
return listed({add(X_97522, Value(((std::cos(num(t_97539)) * num(r4_97525)) * num(w_97537)))), add(y_97523, Value(((num(h4_97538) * num(r4_97525)) * num(flat12_97527)))), add(d_97524, Value(((std::sin(num(t_97539)) * num(r4_97525)) * num(w_97537))))});
}
// function 133735
Value w16346(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97858 = c.fn->held_()[0]; const Value S44_97847 = c.fn->held_()[1];  Value e_97859 = restArgs(c, 0); 
return ({ Arr* t232445 = array(4); t232445->push(Value(85.0)); t232445->push(Value(Jround((num(X_97858) * 10.0)))); t232445->push(S44_97847); spread(t232445, e_97859); const Value t232445r = call(G.hash_268, undefined, t232445->a, uint32_t(t232445->n)); keep(t232445); t232445r; });
}
// asia 135845
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98426 = c[0]; 
return ({ Arr* t234104 = array(3); spread(t234104, (equal(get(R6_98426, NM(256), SITE(145946)), TX(2180)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t234104, (truthy(get(R6_98426, NM(1702), SITE(145947))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t234104, (truthy(get(R6_98426, NM(1703), SITE(145948))) ? G.FARS_4472 : Value(array()))); Value{t234104}; });
}
// ground9 136047
Value f16489(Value p_98550, Value side8_98551, Value d_98552, Value sc_98528) { 
return (less(d_98552, Value(0.5), 0) ? Value((num(get(p_98550, NM(552), SITE(146235))) - 0.02)) : ({ const Value t234533 = sc_98528; ({ const Value t234534[] = {p_98550, side8_98551, add((less(side8_98551, Value(0.0), 0) ? get(p_98550, NM(768), SITE(146236)) : get(p_98550, NM(774), SITE(146237))), d_98552), get(p_98550, NM(103), SITE(146238))}; invoke(t234533, NM(775), SITE(146239), t234534, uint32_t(4)); }); }));
}
// narrow 136208
Value w16510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98678 = c[0]; 
if (truthy(({ const Value t234646 = ({ const Value t234645[] = {get(self, NM(4), SITE(146337)), Value((num(s2_98678) - 2.0)), add(s2_98678, Value(2.0))}; call(G.locksNear_3614, undefined, t234645, uint32_t(3)); }); ({ const Value t234647[] = {Value(function(w16511, "", 1, {s2_98678}, 2))}; invoke(t234646, NM(73), SITE(146338), t234647, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98679 = get(({ const Value t234648 = get(self, NM(4), SITE(146339)); ({ const Value t234649[] = {s2_98678}; invoke(t234648, NM(455), SITE(146340), t234649, uint32_t(1)); }); }), NM(176), SITE(146341));
return ({ const bool t234656 = (((!!truthy(t_98679) && less(s2_98678, get(t_98679, NM(103), SITE(146342)), 1)) && less(s2_98678, get(t_98679, NM(101), SITE(146343)), 0)) && !truthy(({ const Value t234650 = get(t_98679, NM(102), SITE(146344)); ({ const Value t234651[] = {Value(function(w16512, "", 1, {s2_98678}, 2))}; invoke(t234650, NM(73), SITE(146345), t234651, uint32_t(1)); }); }))); t234656 ? Value(t234656) : ({ const Value t234654 = ({ const Value t234652 = get(self, NM(4), SITE(146346)); ({ const Value t234653[] = {Value((num(s2_98678) - 1.0)), add(s2_98678, Value(1.0)), TX(61)}; invoke(t234652, NM(100), SITE(146347), t234653, uint32_t(3)); }); }); ({ const Value t234655[] = {Value(function(w16513, "", 1, {s2_98678}, 2))}; invoke(t234654, NM(73), SITE(146348), t234655, uint32_t(1)); }); }); });
}
// band7 136294
Value f16528(Value l_98765, Value oa_98766, Value ua_98767, Value ob_98768, Value ub_98769, Value col_98770, Value k_98771, Value F6_98747, Value L5_98738, Value pt_98749, Value W9_98750, Value cache2_98746, Value sc_98737, Value out10_98739, Value S03_98744) { 
{ double i_98772 = 0.0;
for (; ({ double t234795 = (i_98772 + 1.0); less(Value(t234795), lengthOf(l_98765, SITE(146497)), 0); }); (i_98772 = (i_98772 + 1.0))) {
{
Value a2_98773 = f16525(element(l_98765, i_98772), cache2_98746, sc_98737, out10_98739); Value b_98774 = f16525(element(l_98765, (i_98772 + 1.0)), cache2_98746, sc_98737, out10_98739); Value c2_98776 = (equal(Value(kindOf(col_98770)), TX(505)) ? ({ const Value t234796[] = {a2_98773, b_98774}; call(col_98770, undefined, t234796, uint32_t(2)); }) : col_98770);
if (!truthy(c2_98776)) {
continue;
}
Value va_98777 = ({ Value t234797 = f16529(oa_98766, a2_98773); add(t234797, Value((num(f16529(ua_98767, a2_98773)) * 0.7))); }); Value vb_98778 = ({ Value t234798 = f16529(ob_98768, a2_98773); add(t234798, Value((num(f16529(ub_98769, a2_98773)) * 0.7))); });
(void)({ const Value t234799 = L5_98738; ({ Arr* t234800 = array(7); t234800->push(({ Value t234801 = f16529(oa_98766, a2_98773); f16526(a2_98773, t234801, f16529(ua_98767, a2_98773), out10_98739); })); t234800->push(({ Value t234802 = f16529(oa_98766, b_98774); f16526(b_98774, t234802, f16529(ua_98767, b_98774), out10_98739); })); t234800->push(({ Value t234803 = f16529(ob_98768, b_98774); f16526(b_98774, t234803, f16529(ub_98769, b_98774), out10_98739); })); t234800->push(({ Value t234804 = f16529(ob_98768, a2_98773); f16526(a2_98773, t234804, f16529(ub_98769, a2_98773), out10_98739); })); t234800->push(c2_98776); t234800->push(k_98771); spread(t234800, (equal(k_98771, Value(18.0)) ? Value(array()) : listed({f16527(a2_98773, va_98777, S03_98744), f16527(b_98774, va_98777, S03_98744), f16527(b_98774, vb_98778, S03_98744), f16527(a2_98773, vb_98778, S03_98744)}))); const Value t234800r = invoke(t234799, NM(767), SITE(146498), t234800->a, uint32_t(t234800->n)); keep(t234800); t234800r; }); });
}
} }
return undefined;
}
Value w16528(const Call& c) { (void)c; const Value F6_98747 = c.fn->held_()[0]; const Value L5_98738 = c.fn->held_()[1]; const Value pt_98749 = c.fn->held_()[2]; const Value W9_98750 = c.fn->held_()[3]; const Value cache2_98746 = c.fn->held_()[4]; const Value sc_98737 = c.fn->held_()[5]; const Value out10_98739 = c.fn->held_()[6]; const Value S03_98744 = c.fn->held_()[7]; return Value(f16528(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98747, L5_98738, pt_98749, W9_98750, cache2_98746, sc_98737, out10_98739, S03_98744)); }
// o 136815
Value w16650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99441 = c.fn->held_()[0]; const Value z_99443 = c.fn->held_()[1];  Value f3_99457 = c[0]; 
return ({ const Value t235803 = self; ({ const Value t235804[] = {get(Q6_99441, NM(271), SITE(146995)), f3_99457, z_99443}; invoke(t235803, NM(651), SITE(146996), t235804, uint32_t(3)); }); });
}
// function 137283
Value w16752(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99910 = c.fn->held_()[0];  Value q2_99929 = c[0]; 
return Value(({ double t236475 = std::fabs((num(get(q2_99929, NM(103), SITE(147614))) - num(s2_99910))); less(Value(t236475), add(get(G.STOP_1423, NM(123), SITE(147615)), Value(20.0)), 0); }));
}
// constructor 137307
Value w16757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99948 = c[0]; Value id_99949 = c[1]; Value q2_99950 = c[2]; 
(void)({ const Value t236489[] = {M7_99948, id_99949, q2_99950}; superCall(self, c.fn, t236489, uint32_t(3), fresh); });
(void)({ const double t236490 = (G.SHEET2_4487 / 2.0); set(self, NM(3454), Value(t236490), SITE(147630)); t236490; });
return self;
}
// stands5 139670
Value w16888(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100419 = c[0]; Value side8_100420 = c[1]; Value t237439 = c[2]; if (t237439.undef()) t237439 = Value(object()); Value o_100421 = t237439; 
return ({ Obj* t237440 = object(6); copyInto(t237440, q2_100419); t237440->put(NM(481), ({ Value t237441 = get(self, NM(81), SITE(148286)); add(t237441, element(get(q2_100419, NM(103), SITE(148287)), 0.0)); })); t237440->put(NM(171), (less(side8_100420, Value(0.0), 1) ? ({ double t237442 = G.ER_4600; add(Value(t237442), element(get(q2_100419, NM(103), SITE(148288)), 1.0)); }) : Value(({ double t237443 = G.EL_4599; (t237443 - num(element(get(q2_100419, NM(103), SITE(148289)), 1.0))); })))); t237440->put(NM(1136), Value((-num(side8_100420)))); copyInto(t237440, o_100421); t237440->put(NM(80), ({ const Value t237444 = get(q2_100419, NM(80), SITE(148290)); !t237444.none() ? t237444 : get(o_100421, NM(80), SITE(148291)); })); Value{t237440}; });
}
// place5 140651
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100469 = c[0]; Value out10_100470 = c[1]; Value X_100471 = c[2]; Value o_100472 = c[3]; Value h4_100473 = c[4]; 
Value p_100474 = ({ const Value t237545 = sc_100469; ({ const Value t237546[] = {X_100471, out10_100470}; invoke(t237545, NM(178), SITE(148381), t237546, uint32_t(2)); }); }); Value l_100475 = ({ const Value t237547[] = {p_100474, o_100472}; call(G.lay3_4171, undefined, t237547, uint32_t(2)); });
return listed({({ Value t237548 = get(p_100474, NM(7), SITE(148382)); add(t237548, element(l_100475, 0.0)); }), Value((num(h4_100473) - num(get(out10_100470, NM(8), SITE(148383))))), ({ Value t237549 = get(p_100474, NM(522), SITE(148384)); add(t237549, element(l_100475, 1.0)); })});
}
// rowAt 141523
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100818 = c[0]; Value side8_100819 = c[1]; Value j_100820 = c[2]; 
double n3_100821 = (less(side8_100819, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100822 = element(element(get(q2_100818, NM(140), SITE(148983)), n3_100821), j_100820);
if (!equal(h4_100822, ({ 0.0; undefined; }))) {
return h4_100822;
}
if (truthy(({ const Value t238308 = get(q2_100818, NM(319), SITE(148984)); !truthy(t238308) ? t238308 : Value(less(j_100820, get(q2_100818, NM(57), SITE(148985)), 3)); }))) {
{
Value y02_100830 = ({ const Value t238309 = self; ({ const Value t238310[] = {get(q2_100818, NM(319), SITE(148986)), side8_100819, j_100820}; invoke(t238309, NM(3491), SITE(148987), t238310, uint32_t(3)); }); }); Value y12_100831 = ({ const Value t238311 = self; ({ const Value t238312[] = {get(q2_100818, NM(320), SITE(148988)), side8_100819, j_100820}; invoke(t238311, NM(3491), SITE(148989), t238312, uint32_t(3)); }); });
(void)({ const Value t238314 = q2_100818; Value t238313 = get(t238314, NM(124), SITE(148990)); if (!truthy(t238313)) { t238313 = ({ const Value t238315 = self; ({ const Value t238316[] = {get(q2_100818, NM(103), SITE(148992)), get(q2_100818, NM(143), SITE(148993))}; invoke(t238315, NM(178), SITE(148994), t238316, uint32_t(2)); }); }); set(t238314, NM(124), t238313, SITE(148991)); } t238313; });
(void)({ Value t238319 = element(get(q2_100818, NM(61), SITE(149000)), n3_100821); ({ const Value t238318 = ({ const Value t238317[] = {element(element(get(get(q2_100818, NM(319), SITE(148995)), NM(61), SITE(148996)), n3_100821), j_100820), element(element(get(get(q2_100818, NM(320), SITE(148997)), NM(61), SITE(148998)), n3_100821), j_100820), get(q2_100818, NM(125), SITE(148999))}; call(G.mix3_265, undefined, t238317, uint32_t(3)); }); put(t238319, j_100820, t238318); t238318; }); });
return ({ Value t238322 = element(get(q2_100818, NM(140), SITE(149002)), n3_100821); ({ const Value t238321 = ({ const Value t238320[] = {y02_100830, y12_100831, get(q2_100818, NM(125), SITE(149001))}; call(G.mix3_265, undefined, t238320, uint32_t(3)); }); put(t238322, j_100820, t238321); t238321; }); });
}
}
if (truthy(({ const Value t238323 = get(q2_100818, NM(725), SITE(149003)); !truthy(t238323) ? t238323 : element(G.MORE_4710, j_100820); }))) {
{
const Value t238324 = listOf(element(G.MORE_4710, j_100820)); Value a2_100832 = element(t238324, 0.0); Value b_100833 = element(t238324, 1.0); Value u_100834 = element(t238324, 2.0); Value y02_100835 = ({ const Value t238325 = self; ({ const Value t238326[] = {q2_100818, side8_100819, a2_100832}; invoke(t238325, NM(3491), SITE(149004), t238326, uint32_t(3)); }); }); Value y12_100836 = ({ const Value t238327 = self; ({ const Value t238328[] = {q2_100818, side8_100819, b_100833}; invoke(t238327, NM(3491), SITE(149005), t238328, uint32_t(3)); }); });
(void)({ Value t238331 = element(get(q2_100818, NM(61), SITE(149008)), n3_100821); ({ const Value t238330 = ({ const Value t238329[] = {element(element(get(q2_100818, NM(61), SITE(149006)), n3_100821), a2_100832), element(element(get(q2_100818, NM(61), SITE(149007)), n3_100821), b_100833), u_100834}; call(G.mix3_265, undefined, t238329, uint32_t(3)); }); put(t238331, j_100820, t238330); t238330; }); });
return ({ Value t238334 = element(get(q2_100818, NM(140), SITE(149009)), n3_100821); ({ const Value t238333 = ({ const Value t238332[] = {y02_100835, y12_100836, u_100834}; call(G.mix3_265, undefined, t238332, uint32_t(3)); }); put(t238334, j_100820, t238333); t238333; }); });
}
}
Value p_100823 = ({ const Value t238336 = q2_100818; Value t238335 = get(t238336, NM(124), SITE(149010)); if (!truthy(t238335)) { t238335 = ({ const Value t238337 = self; ({ const Value t238338[] = {get(q2_100818, NM(103), SITE(149012)), get(q2_100818, NM(143), SITE(149013))}; invoke(t238337, NM(178), SITE(149014), t238338, uint32_t(2)); }); }); set(t238336, NM(124), t238335, SITE(149011)); } t238335; }); Value cut3_100824 = ((equal(j_100820, Value(2.0)) && !truthy(get(self, NM(548), SITE(149017)))) ? ({ const Value t238339[] = {get(self, NM(4), SITE(149015)), get(p_100823, NM(103), SITE(149016))}; call(G.front5_4357, undefined, t238339, uint32_t(2)); }) : null); Value d_100825 = (!equal(cut3_100824, null) ? ({ const Value t238340[] = {cut3_100824}; call(G.wing3_4356, undefined, t238340, uint32_t(1)); }) : element(get(q2_100818, NM(1084), SITE(149018)), j_100820)); Value e_100826 = (less(side8_100819, Value(0.0), 0) ? get(p_100823, NM(768), SITE(149019)) : get(p_100823, NM(774), SITE(149020)));
(void)({ Value t238343 = element(get(q2_100818, NM(61), SITE(149021)), n3_100821); ({ const double t238342 = std::fabs(num(({ const Value t238341[] = {p_100823, Value((num(side8_100819) * num(add(e_100826, d_100825))))}; call(G.bow2_4175, undefined, t238341, uint32_t(2)); }))); put(t238343, j_100820, Value(t238342)); t238342; }); });
Value M7_100827 = ({ const Value t238348 = get(self, NM(548), SITE(149022)); !truthy(t238348) ? t238348 : (({ Value t238347 = get(q2_100818, NM(1424), SITE(149029)); equal(t238347, ({ 0.0; undefined; })); }) ? ({ const Value t238346 = ({ const Value t238344 = get(self, NM(548), SITE(149023)); ({ const Value t238345[] = {get(p_100823, NM(103), SITE(149024)), get(p_100823, NM(103), SITE(149025))}; invoke(t238344, NM(450), SITE(149026), t238345, uint32_t(2)); }); }); set(q2_100818, NM(1424), t238346, SITE(149027)); t238346; }) : get(q2_100818, NM(1424), SITE(149028))); }); Value z_100828 = ({ const Value t238349 = self; ({ const Value t238350[] = {p_100823, Value((num(side8_100819) * num(add(e_100826, d_100825))))}; invoke(t238349, NM(776), SITE(149030), t238350, uint32_t(2)); }); });
Value y_100829 = (truthy(({ const bool t238355 = (less(j_100820, Value(2.0), 0) && !truthy(({ const Value t238353[] = {get(self, NM(4), SITE(149033)), get(p_100823, NM(103), SITE(149034))}; call(G.at12_4212, undefined, t238353, uint32_t(2)); }))); !t238355 ? Value(t238355) : ({ const Value t238354 = M7_100827; truthy(t238354) ? t238354 : Value(!truthy(get(p_100823, NM(1797), SITE(149035)))); }); })) ? Value((num(get(p_100823, NM(552), SITE(149031))) - 0.02)) : ({ const Value t238351 = self; ({ const Value t238352[] = {q2_100818, side8_100819, j_100820, p_100823, add(e_100826, d_100825), z_100828}; invoke(t238351, NM(423), SITE(149032), t238352, uint32_t(6)); }); }));
if (truthy(M7_100827)) {
(void)(y_100829 = (truthy(get(p_100823, NM(1797), SITE(149040))) ? ({ const Value t238356 = get(self, NM(548), SITE(149036)); ({ const Value t238357[] = {M7_100827, p_100823, z_100828, d_100825, y_100829}; invoke(t238356, NM(1469), SITE(149037), t238357, uint32_t(5)); }); }) : ({ const Value t238358 = get(self, NM(548), SITE(149038)); ({ const Value t238359[] = {M7_100827, p_100823, d_100825, y_100829}; invoke(t238358, NM(627), SITE(149039), t238359, uint32_t(4)); }); })));
}
if (truthy(({ const bool t238360 = less(get(q2_100818, NM(302), SITE(149041)), Value(0.0), 1); !t238360 ? Value(t238360) : element(G.MORE_4710, j_100820); }))) {
{
const Value t238361 = listOf(element(G.MORE_4710, j_100820)); Value a2_100837 = element(t238361, 0.0); Value b_100838 = element(t238361, 1.0); Value u_100839 = element(t238361, 2.0);
(void)(y_100829 = ({ const Value t238362[] = {y_100829, ({ const Value t238363[] = {({ const Value t238364 = self; ({ const Value t238365[] = {q2_100818, side8_100819, a2_100837}; invoke(t238364, NM(3491), SITE(149042), t238365, uint32_t(3)); }); }), ({ const Value t238366 = self; ({ const Value t238367[] = {q2_100818, side8_100819, b_100838}; invoke(t238366, NM(3491), SITE(149043), t238367, uint32_t(3)); }); }), u_100839}; call(G.mix3_265, undefined, t238363, uint32_t(3)); }), get(q2_100818, NM(302), SITE(149044))}; call(G.mix3_265, undefined, t238362, uint32_t(3)); }));
(void)({ Value t238371 = element(get(q2_100818, NM(61), SITE(149049)), n3_100821); ({ const Value t238370 = ({ const Value t238368[] = {element(element(get(q2_100818, NM(61), SITE(149045)), n3_100821), j_100820), ({ const Value t238369[] = {element(element(get(q2_100818, NM(61), SITE(149046)), n3_100821), a2_100837), element(element(get(q2_100818, NM(61), SITE(149047)), n3_100821), b_100838), u_100839}; call(G.mix3_265, undefined, t238369, uint32_t(3)); }), get(q2_100818, NM(302), SITE(149048))}; call(G.mix3_265, undefined, t238368, uint32_t(3)); }); put(t238371, j_100820, t238370); t238370; }); });
}
}
return ({ Value t238373 = element(get(q2_100818, NM(140), SITE(149050)), n3_100821); ({ const Value t238372 = y_100829; put(t238373, j_100820, t238372); t238372; }); });
}
// ready 141581
Value w16994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100865 = c[0]; 
if (!truthy(({ const Value t238403 = self; ({ const Value t238404[] = {k_100865}; invoke(t238403, NM(1796), SITE(149072), t238404, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100866 = ({ const Value t238405 = self; ({ const Value t238406[] = {k_100865}; invoke(t238405, NM(3490), SITE(149073), t238406, uint32_t(1)); }); });
double n3_100867 = 0.0;
for (Walk t238407(({ const Value t238408 = self; ({ const Value t238409[] = {k_100865}; invoke(t238408, NM(3492), SITE(149074), t238409, uint32_t(1)); }); })); t238407.next();) { Value q2_100868 = t238407.now();
for (Walk t238410(listed({Value((-1.0)), Value(1.0)})); t238410.next();) { Value side8_100869 = t238410.now();
{ double j_100870 = 0.0;
for (; ({ double t238412 = j_100870; less(Value(t238412), lengthOf(D11_100866, SITE(149075)), 0); }); (j_100870 = (j_100870 + 1.0))) {
if (({ Value t238415 = ({ Value t238414 = ({ Value t238413 = get(q2_100868, NM(140), SITE(149076)); element(t238413, (less(side8_100869, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t238414, j_100870); }); equal(t238415, ({ 0.0; undefined; })); })) {
{
if ((n3_100867 == 220.0)) {
return Value(false);
}
(void)({ const Value t238416 = self; ({ const Value t238417[] = {q2_100868, side8_100869, Value(j_100870)}; invoke(t238416, NM(3491), SITE(149077), t238417, uint32_t(3)); }); });
Value p_100871 = get(q2_100868, NM(124), SITE(149078));
if (truthy(({ const Value t238418 = p_100871; !truthy(t238418) ? t238418 : Value(less(element(D11_100866, j_100870), Value(420.0), 0)); }))) {
{
Value o_100872 = ({ Value t238422 = (less(side8_100869, Value(0.0), 0) ? get(p_100871, NM(768), SITE(149079)) : get(p_100871, NM(774), SITE(149080))); add(t238422, (((j_100870 == 2.0) && !truthy(get(self, NM(548), SITE(149085)))) ? (!equal(({ const Value t238421[] = {get(self, NM(4), SITE(149083)), get(p_100871, NM(103), SITE(149084))}; call(G.front5_4357, undefined, t238421, uint32_t(2)); }), null) ? ({ const Value t238419[] = {({ const Value t238420[] = {get(self, NM(4), SITE(149081)), get(p_100871, NM(103), SITE(149082))}; call(G.front5_4357, undefined, t238420, uint32_t(2)); })}; call(G.wing3_4356, undefined, t238419, uint32_t(1)); }) : element(D11_100866, j_100870)) : element(D11_100866, j_100870))); });
(void)({ const Value t238423 = self; ({ const Value t238424[] = {q2_100868, side8_100869, Value(j_100870), get(p_100871, NM(103), SITE(149086)), ({ const Value t238425 = self; ({ const Value t238426[] = {p_100871, Value((num(side8_100869) * num(o_100872)))}; invoke(t238425, NM(776), SITE(149087), t238426, uint32_t(2)); }); }), element(D11_100866, j_100870)}; invoke(t238423, NM(1073), SITE(149088), t238424, uint32_t(6)); }); });
}
}
(n3_100867 = (n3_100867 + 1.0));
}
}
} }
}
}
return Value((n3_100867 == 0.0));
}
// wetAt 141617
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100902 = c[0]; Value side8_100903 = c[1]; Value j_100904 = c[2]; 
double n3_100905 = (less(side8_100903, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100906 = element(element(get(q2_100902, NM(4), SITE(149115)), n3_100905), j_100904);
if (({ Value t238456 = v_100906; !equal(t238456, ({ 0.0; undefined; })); })) {
return v_100906;
}
Value y_100907 = ({ const Value t238457 = self; ({ const Value t238458[] = {q2_100902, side8_100903, j_100904}; invoke(t238457, NM(3491), SITE(149116), t238458, uint32_t(3)); }); }); Value p_100908 = ({ const Value t238460 = q2_100902; Value t238459 = get(t238460, NM(124), SITE(149117)); if (!truthy(t238459)) { t238459 = ({ const Value t238461 = self; ({ const Value t238462[] = {get(q2_100902, NM(103), SITE(149119)), get(q2_100902, NM(143), SITE(149120))}; invoke(t238461, NM(178), SITE(149121), t238462, uint32_t(2)); }); }); set(t238460, NM(124), t238459, SITE(149118)); } t238459; }); Value z_100909 = ({ const Value t238463 = self; ({ const Value t238464[] = {p_100908, Value((num(side8_100903) * num(({ Value t238465 = (less(side8_100903, Value(0.0), 0) ? get(p_100908, NM(768), SITE(149122)) : get(p_100908, NM(774), SITE(149123))); add(t238465, element(get(q2_100902, NM(1084), SITE(149124)), j_100904)); }))))}; invoke(t238463, NM(776), SITE(149125), t238464, uint32_t(2)); }); });
(void)(v_100906 = (truthy(({ const Value t238471 = ({ const Value t238468 = get(p_100908, NM(1797), SITE(149128)); !truthy(t238468) ? t238468 : Value(less(element(get(q2_100902, NM(1084), SITE(149129)), j_100904), Value(60.0), 0)); }); truthy(t238471) ? t238471 : Value((less(side8_100903, Value(0.0), 1) && !less(({ const Value t238469 = get(self, NM(104), SITE(149130)); ({ const Value t238470[] = {get(p_100908, NM(103), SITE(149131)), z_100909, Value(1.0)}; invoke(t238469, NM(531), SITE(149132), t238470, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t238466 = self; ({ const Value t238467[] = {get(p_100908, NM(103), SITE(149126)), z_100909, y_100907, Value(true)}; invoke(t238466, NM(777), SITE(149127), t238467, uint32_t(4)); }); })));
if (truthy(({ const bool t238473 = ((!equal(v_100906, null) && less(side8_100903, Value(0.0), 0)) && less(z_100909, Value(90.0), 0)); !t238473 ? Value(t238473) : ({ const Value t238472[] = {get(self, NM(4), SITE(149133)), get(p_100908, NM(103), SITE(149134))}; call(G.ditch_4690, undefined, t238472, uint32_t(2)); }); }))) {
(void)(v_100906 = null);
}
return ({ Value t238475 = element(get(q2_100902, NM(4), SITE(149135)), n3_100905); ({ const Value t238474 = v_100906; put(t238475, j_100904, t238474); t238474; }); });
}
// W9 142028
Value f17066(Value e_101324, Value ctx_101178, Value side8_101171) { 
return listed({({ const Value t239464 = ctx_101178; ({ const Value t239465[] = {e_101324}; invoke(t239464, NM(7), SITE(149999), t239465, uint32_t(1)); }); }), Value((num(side8_101171) * num(get(e_101324, NM(522), SITE(150000)))))});
}
// blown 142190
Value w17107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101436 = c[0]; 
if (truthy(get(self, NM(548), SITE(150133)))) {
return undefined;
}
Value N8_101437 = construct(global(NM(653), SITE(150134)), nullptr, uint32_t(0));
for (Walk t239560(({ const Value t239561 = get(get(get(self, NM(268), SITE(150135)), NM(475), SITE(150136)), NM(16), SITE(150137)); invoke(t239561, NM(1419), SITE(150138), nullptr, uint32_t(0)); })); t239560.next();) { Value q2_101439 = t239560.now();
(void)({ const Value t239562 = N8_101437; ({ const Value t239563[] = {get(q2_101439, NM(126), SITE(150139)), ({ const Value t239567 = ({ Value t239564 = G.SWINGS_4719; element(t239564, get(q2_101439, NM(91), SITE(150140))); }); !t239567.none() ? t239567 : Value((less(({ const Value t239565 = get(self, NM(268), SITE(150141)); ({ const Value t239566[] = {get(q2_101439, NM(91), SITE(150142))}; invoke(t239565, NM(3398), SITE(150143), t239566, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t239562, NM(76), SITE(150144), t239563, uint32_t(2)); }); });
}
Value B14_101438 = construct(global(NM(653), SITE(150145)), nullptr, uint32_t(0));
for (Walk t239568(({ const Value t239569 = get(get(get(self, NM(268), SITE(150146)), NM(475), SITE(150147)), NM(16), SITE(150148)); invoke(t239569, NM(1419), SITE(150149), nullptr, uint32_t(0)); })); t239568.next();) { Value q2_101440 = t239568.now();
{
Value b_101441 = ({ const Value t239570 = get(self, NM(268), SITE(150150)); ({ const Value t239571[] = {get(q2_101440, NM(91), SITE(150151))}; invoke(t239570, NM(3509), SITE(150152), t239571, uint32_t(1)); }); });
if (truthy(b_101441)) {
(void)({ const Value t239572 = B14_101438; ({ const Value t239573[] = {get(q2_101440, NM(126), SITE(150153)), b_101441}; invoke(t239572, NM(76), SITE(150154), t239573, uint32_t(2)); }); });
}
}
}
for (Walk t239574(all6_101436); t239574.next();) { const Value t239575 = listOf(t239574.now()); Value v_101442 = element(t239575, 1.0);
{ double i_101443 = 0.0;
for (; ({ double t239577 = (i_101443 + 29.0); less(Value(t239577), lengthOf(v_101442, SITE(150155)), 0); }); (void)(i_101443 = (i_101443 + 30.0))) {
{
double u_101444 = Jmod(num(element(v_101442, (i_101443 + 3.0))), 2.0); Value kind3_101445 = ({ const Value t239580 = ({ const Value t239578 = N8_101437; ({ const Value t239579[] = {Value((std::floor((u_101444 * 8.0)) + (8.0 * std::floor((num(element(v_101442, (i_101443 + 4.0))) * 8.0)))))}; invoke(t239578, NM(75), SITE(150156), t239579, uint32_t(1)); }); }); !t239580.none() ? t239580 : Value((-1.0)); });
if ((less(kind3_101445, Value(0.0), 0) || less(element(v_101442, (i_101443 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101446 = ({ Value t239581 = element(v_101442, (i_101443 + 11.0)); (num(t239581) - num(element(v_101442, (i_101443 + 1.0)))); }); Value size2_101447 = ({ const Value t239582[] = {Value(Jround((std::log((Jmax(1.0, W9_101446) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t239582, uint32_t(3)); }); double code_101448 = ({ double t239585 = ({ double t239584 = (({ Value t239583 = element(v_101442, (i_101443 + 3.0)); less(t239583, element(v_101442, (i_101443 + 8.0)), 1); }) ? 1.0 : 0.0); (t239584 + (2.0 * num(kind3_101445))); }); (t239585 + (8.0 * num(size2_101447))); }); double dice6_101449 = (4.0 * double(i32((num(({ const Value t239586[] = {get(get(self, NM(4), SITE(150157)), NM(516), SITE(150158)), Value(91.0), Value(Jround((num(({ Value t239587 = element(v_101442, i_101443); add(t239587, element(v_101442, (i_101443 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t239588 = element(v_101442, (i_101443 + 2.0)); add(t239588, element(v_101442, (i_101443 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t239586, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101450 = ({ const Value t239589 = B14_101438; ({ const Value t239590[] = {Value((std::floor((u_101444 * 8.0)) + (8.0 * std::floor((num(element(v_101442, (i_101443 + 4.0))) * 8.0)))))}; invoke(t239589, NM(75), SITE(150159), t239590, uint32_t(1)); }); });
if (truthy(box11_101450)) {
(void)({ double t239591 = i_101443; Value t239592 = ((equal(kind3_101445, Value(2.0)) || less(element(box11_101450, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101450, 0.0), Value(0.07))); f5002(v_101442, t239591, t239592, (equal(kind3_101445, Value(2.0)) ? Value(1.0) : add(element(box11_101450, 1.0), Value(0.065)))); });
}
{ double e_101451 = i_101443;
for (; ({ double t239594 = e_101451; (t239594 < (i_101443 + 30.0)); }); (void)(e_101451 = (e_101451 + 5.0))) {
{
(void)({ const Value t239595 = v_101442; const Value t239596 = Value((e_101451 + 3.0)); const Value t239597 = element(t239595, t239596); const Value t239598 = add(t239597, Value(dice6_101449)); put(t239595, t239596, t239598); t239598; });
(void)({ const Value t239599 = v_101442; const Value t239600 = Value((e_101451 + 4.0)); const Value t239601 = element(t239599, t239600); const Value t239602 = add(t239601, Value((2.0 * code_101448))); put(t239599, t239600, t239602); t239602; });
}
} }
}
} }
}
return undefined;
}
// drape 143170
Value w17245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102317 = c[0]; Value out10_102318 = c[1]; Value p_102319 = c[2]; Value ground9_102320 = c[3]; Value flip4_102321 = c[4]; 
Value c2_102322 = get(i_102317, NM(778), SITE(152074)); Value q2_102323 = get(i_102317, NM(779), SITE(152075)); Value w_102324 = get(self, NM(4), SITE(152076)); Value n3_102325 = ({ const Value t241469[] = {Value(std::ceil(({ double t241471 = ({ Value t241470 = get(c2_102322, NM(322), SITE(152077)); (num(t241470) - num(get(c2_102322, NM(321), SITE(152078)))); }); (t241471 / (truthy(get(i_102317, NM(212), SITE(152079))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t241469, uint32_t(3)); }); Value r0_102326 = ({ const Value t241472[] = {p_102319, get(i_102317, NM(651), SITE(152080))}; call(G.square_4173, undefined, t241472, uint32_t(2)); }); Value l0_102327 = ({ const Value t241473[] = {p_102319, get(i_102317, NM(651), SITE(152081))}; call(G.bow2_4175, undefined, t241473, uint32_t(2)); }); Value V5_102328 = Value(array()); Value at19_102329 = Value(function(w17246, "at19", 1, {n3_102325, c2_102322, r0_102326, l0_102327, q2_102323, flip4_102321, out10_102318, i_102317, ground9_102320, w_102324, self}, 2));
Value a2_102330 = ({ const Value t241474[] = {Value(0.0)}; call(at19_102329, undefined, t241474, uint32_t(1)); });
Value first4_102331 = a2_102330;
{ double e_102338 = 1.0;
for (; less(Value(e_102338), n3_102325, 2); (e_102338 = (e_102338 + 1.0))) {
{
Value b_102339 = ({ const Value t241476[] = {Value(e_102338)}; call(at19_102329, undefined, t241476, uint32_t(1)); });
(void)({ const Value t241477 = V5_102328; ({ const Value t241478[] = {element(a2_102330, 0.0), ({ Value t241479 = element(a2_102330, 1.0); add(t241479, get(c2_102322, NM(368), SITE(152082))); }), element(a2_102330, 2.0), element(a2_102330, 3.0), Value(1.0), element(b_102339, 0.0), ({ Value t241480 = element(b_102339, 1.0); add(t241480, get(c2_102322, NM(368), SITE(152083))); }), element(b_102339, 2.0), element(b_102339, 3.0), Value(1.0), element(b_102339, 0.0), ({ Value t241481 = element(b_102339, 1.0); add(t241481, get(c2_102322, NM(369), SITE(152084))); }), element(b_102339, 2.0), element(b_102339, 3.0), Value(0.0), element(a2_102330, 0.0), ({ Value t241482 = element(a2_102330, 1.0); add(t241482, get(c2_102322, NM(368), SITE(152085))); }), element(a2_102330, 2.0), element(a2_102330, 3.0), Value(1.0), element(b_102339, 0.0), ({ Value t241483 = element(b_102339, 1.0); add(t241483, get(c2_102322, NM(369), SITE(152086))); }), element(b_102339, 2.0), element(b_102339, 3.0), Value(0.0), element(a2_102330, 0.0), ({ Value t241484 = element(a2_102330, 1.0); add(t241484, get(c2_102322, NM(369), SITE(152087))); }), element(a2_102330, 2.0), element(a2_102330, 3.0), Value(0.0)}; invoke(t241477, NM(2), SITE(152088), t241478, uint32_t(30)); }); });
(void)(a2_102330 = b_102339);
}
} }
(void)({ const Value t241485 = self; ({ const Value t241486[] = {i_102317, out10_102318, p_102319, get(i_102317, NM(651), SITE(152089)), get(i_102317, NM(191), SITE(152090)), listed({element(first4_102331, 0.0), element(first4_102331, 2.0)}), listed({element(a2_102330, 0.0), element(a2_102330, 2.0)}), Value(0.0), Value((truthy(flip4_102321) ? 1.0 : 0.0)), Value((truthy(flip4_102321) ? 0.0 : 1.0))}; invoke(t241485, NM(3527), SITE(152091), t241486, uint32_t(10)); }); });
(void)({ const Value t241490 = ({ const Value t241487 = get(self, NM(537), SITE(152092)); ({ const Value t241488[] = {TX(2618), ({ const Value t241489[] = {V5_102328}; construct(global(NM(205), SITE(152093)), t241489, uint32_t(1)); })}; invoke(t241487, NM(1890), SITE(152094), t241488, uint32_t(2)); }); }); set(i_102317, NM(302), t241490, SITE(152095)); t241490; });
return undefined;
}
// function 143884
Value w17316(const Call& c) { (void)c;     Value p2_102825 = c[0]; Value q3_102826 = c[1]; 
return Value(({ Value t242718 = get(p2_102825, NM(126), SITE(153358)); (num(t242718) - num(get(q3_102826, NM(126), SITE(153359)))); }));
}
// sheet5 144360
Value w17361(const Call& c) { (void)c;     Value w_103004 = c[0]; Value h4_103005 = c[1]; 
Value k_103006 = ({ const Value t243032 = global(NM(5), SITE(153582)); ({ const Value t243033[] = {TX(19)}; invoke(t243032, NM(41), SITE(153583), t243033, uint32_t(1)); }); });
(void)({ const Value t243034 = w_103004; set(k_103006, NM(29), t243034, SITE(153584)); t243034; });
(void)({ const Value t243035 = h4_103005; set(k_103006, NM(42), t243035, SITE(153585)); t243035; });
return ({ const Value t243036 = k_103006; ({ const Value t243037[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t243036, NM(43), SITE(153586), t243037, uint32_t(2)); }); });
}
// function 145443
Value w17397(const Call& c) { (void)c;     Value v_103119 = c[0]; 
return Value((num(v_103119) / 2.0));
}
// function 145461
Value w17403(const Call& c) { Globals& G = *now_; (void)c;   Box* u_103141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_103145 = c.fn->held_()[1];  Value v_103148 = c[0]; 
return Value((num(v_103148) * num(({ const Value t243272[] = {u_103141->v, d_103145}; call(G.dot3_4772, undefined, t243272, uint32_t(2)); }))));
}
// function 145484
Value w17411(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_103174 = c.fn->held_()[0];  Value x_103178 = c[0]; 
return ({ const Value t243292[] = {x_103178, tail4_103174}; call(G.at13_4777, undefined, t243292, uint32_t(2)); });
}
// function 145493
Value w17418(const Call& c) { (void)c;   const double k_103203 = num(c.fn->held_()[0]); const Value z_103202 = c.fn->held_()[1]; const Value d_103192 = c.fn->held_()[2]; const double C7_103193 = num(c.fn->held_()[3]); const double S44_103194 = num(c.fn->held_()[4]);  const Value t243337 = listOf(c[0]); Value a3_103204 = element(t243337, 0.0); Value b2_103205 = element(t243337, 1.0); 
return ({ double t243338 = (num(a3_103204) * k_103203); f17416(t243338, (less(b2_103205, Value(0.0), 0) ? b2_103205 : Value((num(b2_103205) * k_103203))), z_103202, d_103192, C7_103193, S44_103194); });
}
// snowy 149101
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104819 = c[0]; Value L5_104820 = c[1]; Value here3_104821 = c[2]; 
Value W9_104822 = (equal(get(get(get(self, NM(4), SITE(157389)), NM(104), SITE(157390)), NM(80), SITE(157391)), TX(191)) ? Value(0.0) : ({ const Value t247436 = get(K2_104819, NM(559), SITE(157388)); truthy(t247436) ? t247436 : Value(0.0); }));
if (less(W9_104822, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104823 = ({ const Value t247437 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t247438[] = {Value(function(w17722, "", 2, {here3_104821}, 2))}; invoke(t247437, NM(16), SITE(157392), t247438, uint32_t(1)); }); }); Value a2_104824 = ({ const Value t247439 = K2_104819; ({ const Value t247440[] = {get(L5_104820, NM(104), SITE(157393)), S44_104823, Value(({ double t247442 = (0.22 + (0.16 * num(({ const Value t247441 = get(L5_104820, NM(548), SITE(157394)); truthy(t247441) ? t247441 : Value(0.0); })))); (t247442 + (0.62 * num(get(L5_104820, NM(502), SITE(157395))))); }))}; invoke(t247439, NM(480), SITE(157396), t247440, uint32_t(3)); }); }); Value b_104825 = ({ const Value t247443 = K2_104819; ({ const Value t247444[] = {get(L5_104820, NM(13), SITE(157397)), get(L5_104820, NM(506), SITE(157398)), Value(0.6)}; invoke(t247443, NM(480), SITE(157399), t247444, uint32_t(3)); }); });
return ({ Arr* t247445 = array(2); spread(t247445, ({ const Value t247448 = ({ const Value t247446 = K2_104819; ({ const Value t247447[] = {a2_104824, b_104825, Value((0.34 * (1.0 - num(get(L5_104820, NM(502), SITE(157400))))))}; invoke(t247446, NM(480), SITE(157401), t247447, uint32_t(3)); }); }); ({ const Value t247449[] = {Value(function(w17723, "", 1, {}, 2))}; invoke(t247448, NM(16), SITE(157402), t247449, uint32_t(1)); }); })); t247445->push(Value(Jmin(1.0, num(W9_104822)))); Value{t247445}; });
}
// css8 154834
Value w18163(const Call& c) { (void)c;     Value c2_107860 = c[0]; Value t255739 = c[1]; if (t255739.undef()) t255739 = Value(1.0); Value a2_107861 = t255739; 
return glue({TX(218), ({ const Value t255740 = c2_107860; ({ const Value t255741[] = {Value(function(w18164, "", 1, {}, 2))}; invoke(t255740, NM(16), SITE(164509), t255741, uint32_t(1)); }); }), TX(1), a2_107861, TX(22)});
}
// function 155147
Value w18197(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107950 = c.fn->held_()[0]; const Value b_107952 = c.fn->held_()[1]; const Value r4_107951 = c.fn->held_()[2];  Value v_107954 = c[0]; const Value t255948 = listOf(c[1]); Value x_107955 = element(t255948, 0.0); Value y_107956 = element(t255948, 1.0); Value q2_107957 = element(t255948, 2.0); 
return ((((less(add(y_107956, Value((num(q2_107957) * 0.97))), t_107950, 1) && less(Value((num(y_107956) - num(q2_107957))), b_107952, 0)) && less(add(x_107955, q2_107957), v_107954, 1)) && less(Value((num(x_107955) - num(q2_107957))), r4_107951, 0)) ? Value(Jmax(num(v_107954), num(add(add(x_107955, Value(std::sqrt(Jmax(0.0, ({ double t255950 = (num(q2_107957) * num(q2_107957)); (t255950 - Jpow(Jmax(0.0, (num(({ const Value t255949[] = {y_107956, t_107950, b_107952}; call(G.clamp23_5125, undefined, t255949, uint32_t(3)); })) - num(y_107956))), 2.0)); }))))), Value(6.0))))) : v_107954);
}
// function 156107
Value w18267(const Call& c) { (void)c;     Value c2_108394 = c[0]; 
return Value(equal(get(get(c2_108394, NM(1274), SITE(166445)), NM(3886), SITE(166446)), Value(4.0)));
}
// car 157289
Value w18408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108723 = c[0]; Value i_108724 = c[1]; 
return made(SHAPE(2534), {({ const Value t258609 = self; ({ const Value t258610[] = {element(a2_108723, add(i_108724, Value(1.0)))}; invoke(t258609, NM(81), SITE(167411), t258610, uint32_t(1)); }); }), ({ const Value t258611[] = {a2_108723, add(i_108724, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258611, uint32_t(5)); }), ({ const Value t258612[] = {a2_108723, add(i_108724, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5247, undefined, t258612, uint32_t(5)); }), ({ const Value t258613[] = {a2_108723, add(i_108724, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5247, undefined, t258613, uint32_t(5)); }), ({ const Value t258614[] = {a2_108723, add(i_108724, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5247, undefined, t258614, uint32_t(5)); }), ({ const Value t258615[] = {a2_108723, add(i_108724, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258615, uint32_t(5)); }), ({ const Value t258616[] = {a2_108723, add(i_108724, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5247, undefined, t258616, uint32_t(4)); }), ({ const Value t258617[] = {Value(double(i32(num(element(a2_108723, add(i_108724, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t258617, uint32_t(3)); }), ({ const Value t258618[] = {a2_108723, add(i_108724, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5247, undefined, t258618, uint32_t(5)); }), ({ const Value t258619[] = {a2_108723, add(i_108724, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5247, undefined, t258619, uint32_t(5)); }), ({ const Value t258620[] = {a2_108723, add(i_108724, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5247, undefined, t258620, uint32_t(4)); })});
}
// places 157292
Value w18409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108725 = c[0]; Value a2_108726 = c[1]; 
if (truthy(({ const Value t258623 = ({ const bool t258622 = ({ Value t258621 = element(a2_108726, 0.0); !equal(t258621, get(self, NM(80), SITE(167412))); }); t258622 ? Value(t258622) : get(self, NM(2428), SITE(167413)); }); truthy(t258623) ? t258623 : Value(!truthy(get(get(H7_108725, NM(1195), SITE(167414)), NM(304), SITE(167415)))); }))) {
return undefined;
}
Value age2_108727 = ({ const Value t258624 = self; ({ const Value t258625[] = {element(a2_108726, 1.0)}; invoke(t258624, NM(1245), SITE(167416), t258625, uint32_t(1)); }); });
if ((!less(age2_108727, Value(5.0), 0) || less(age2_108727, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108728 = 3.0; double n3_108729 = 0.0;
for (; ((({ double t258627 = n3_108729; less(Value(t258627), element(a2_108726, 2.0), 0); }) && (n3_108729 < 40.0)) && ({ double t258628 = (i_108728 + 6.0); less(Value(t258628), lengthOf(a2_108726, SITE(167417)), 2); })); (n3_108729 = (n3_108729 + 1.0)), (void)(i_108728 = (i_108728 + 6.0))) {
(void)({ const Value t258629 = get(H7_108725, NM(1195), SITE(167418)); ({ const Value t258630[] = {element(a2_108726, i_108728), age2_108727, made(SHAPE(2535), {({ const Value t258631 = self; ({ const Value t258632[] = {element(a2_108726, (i_108728 + 1.0))}; invoke(t258631, NM(81), SITE(167419), t258632, uint32_t(1)); }); }), ({ const Value t258633[] = {a2_108726, Value((i_108728 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258633, uint32_t(5)); }), ({ const Value t258634[] = {a2_108726, Value((i_108728 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5247, undefined, t258634, uint32_t(5)); }), ({ const Value t258635[] = {a2_108726, Value((i_108728 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5247, undefined, t258635, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108726, (i_108728 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108726, (i_108728 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108726, (i_108728 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t258629, NM(304), SITE(167420), t258630, uint32_t(3)); }); });
} }
return undefined;
}
// take 159043
Value w18557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109439 = c[0]; 
Value w_109440 = ({ const Value t260666 = self; ({ const Value t260667[] = {n3_109439}; invoke(t260666, NM(477), SITE(169473), t260667, uint32_t(1)); }); }); Value race2_109441 = ({ const Value t260668 = global(NM(2616), SITE(169474)); ({ const Value t260669[] = {w_109440}; invoke(t260668, NM(2617), SITE(169475), t260669, uint32_t(1)); }); });
if (!equal(race2_109441, get(self, NM(2506), SITE(169476)))) {
{
(void)({ const Value t260670 = race2_109441; set(self, NM(2506), t260670, SITE(169477)); t260670; });
(void)({ const Value t260671 = get(self, NM(670), SITE(169478)); invoke(t260671, NM(3898), SITE(169479), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t260672 = get(get(self, NM(60), SITE(169480)), NM(1137), SITE(169481)); ({ const Value t260673[] = {get(w_109440, NM(83), SITE(169482))}; invoke(t260672, NM(233), SITE(169483), t260673, uint32_t(1)); }); });
if (equal(get(w_109440, NM(83), SITE(169484)), TX(3356))) {
return undefined;
}
if (truthy(({ Value t260675; t260675 = ({ const Value t260676 = get(get(get(self, NM(60), SITE(169485)), NM(863), SITE(169486)), NM(563), SITE(169487)); if (t260676.none()) goto L260674; get(t260676, NM(555), SITE(169488)); }); L260674: t260675; }))) {
{
(void)({ const bool t260677 = true; set(self, NM(2177), Value(t260677), SITE(169489)); t260677; });
return undefined;
}
}
(void)({ const bool t260678 = false; set(self, NM(2177), Value(t260678), SITE(169490)); t260678; });
const Value t260679 = get(self, NM(60), SITE(169491)); needObject(t260679); Value S44_109442 = get(t260679, NM(863), SITE(169492)); Value venue2_109443 = get(t260679, NM(3869), SITE(169493)); Value d_109444 = ({ const Value t260680 = G.DIST2_24; ({ const Value t260681[] = {Value(function(w18558, "", 1, {n3_109439}, 2))}; invoke(t260680, NM(686), SITE(169494), t260681, uint32_t(1)); }); }); Value site_109445 = ({ const Value t260682 = n3_109439; ({ const Value t260683[] = {TX(5044)}; invoke(t260682, NM(3975), SITE(169495), t260683, uint32_t(1)); }); });
(void)({ const Value t260685 = self; Value t260684 = get(t260685, NM(1316), SITE(169496)); if (!truthy(t260684)) { t260684 = made(SHAPE(2559), {get(S44_109442, NM(57), SITE(169498)), get(S44_109442, NM(1458), SITE(169499)), get(S44_109442, NM(1895), SITE(169500))}); set(t260685, NM(1316), t260684, SITE(169497)); } t260684; });
Value moved2_109446 = ({ const Value t260691 = ({ const Value t260690 = ({ const Value t260688 = ({ const Value t260686 = global(NM(50), SITE(169501)); ({ const Value t260687[] = {G.SITES_4406}; invoke(t260686, NM(112), SITE(169502), t260687, uint32_t(1)); }); }); ({ const Value t260689[] = {site_109445}; invoke(t260688, NM(443), SITE(169503), t260689, uint32_t(1)); }); }); !truthy(t260690) ? t260690 : Value(!equal(site_109445, get(venue2_109443, NM(80), SITE(169504)))); }); truthy(t260691) ? t260691 : Value((less(d_109444, Value(0.0), 3) && (!equal(d_109444, get(S44_109442, NM(57), SITE(169505))) || !equal(d_109444, get(S44_109442, NM(1458), SITE(169506)))))); });
if (truthy(({ const Value t260694 = ({ const Value t260692 = global(NM(50), SITE(169507)); ({ const Value t260693[] = {G.SITES_4406}; invoke(t260692, NM(112), SITE(169508), t260693, uint32_t(1)); }); }); ({ const Value t260695[] = {site_109445}; invoke(t260694, NM(443), SITE(169509), t260695, uint32_t(1)); }); }))) {
(void)({ const Value t260696 = venue2_109443; ({ const Value t260697[] = {site_109445}; invoke(t260696, NM(1903), SITE(169510), t260697, uint32_t(1)); }); });
}
if (less(d_109444, Value(0.0), 3)) {
(void)({ const Value t260699 = ({ const Value t260698 = d_109444; set(S44_109442, NM(1458), t260698, SITE(169511)); t260698; }); set(S44_109442, NM(57), t260699, SITE(169512)); t260699; });
}
(void)({ const Value t260700 = self; ({ const Value t260701[] = {n3_109439}; invoke(t260700, NM(3988), SITE(169513), t260701, uint32_t(1)); }); });
(void)({ const double t260702 = (truthy(get(n3_109439, NM(1895), SITE(169514))) ? 1.0 : 0.0); set(S44_109442, NM(1895), Value(t260702), SITE(169515)); t260702; });
(void)({ Value t260704 = get(get(self, NM(60), SITE(169517)), NM(1274), SITE(169518)); ({ const Value t260703 = get(S44_109442, NM(1895), SITE(169516)); set(t260704, NM(1895), t260703, SITE(169519)); t260703; }); });
if (truthy(({ const Value t260705 = moved2_109446; !truthy(t260705) ? t260705 : Value(equal(get(S44_109442, NM(1230), SITE(169520)), TX(52))); }))) {
(void)({ const Value t260706 = get(self, NM(60), SITE(169521)); invoke(t260706, NM(3972), SITE(169522), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260707 = get(self, NM(60), SITE(169523)); invoke(t260707, NM(1551), SITE(169524), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159789
Value w18613(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109603 = c.fn->held_()[0];  Value k_109621 = c[0]; 
return ({ const Value t261634 = self; ({ const Value t261635[] = {k_109621, pri_109603}; invoke(t261634, NM(1314), SITE(170426), t261635, uint32_t(2)); }); });
}
// often 159829
Value w18617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109630 = c[0]; 
(void)({ const Value t261656 = ({ const Value t261654 = get(self, NM(4005), SITE(170443)); ({ const Value t261655[] = {Value(function(w18618, "", 1, {self}, 2))}; invoke(t261654, NM(70), SITE(170444), t261655, uint32_t(1)); }); }); set(self, NM(4005), t261656, SITE(170445)); t261656; });
return ({ const Value t261662 = ({ const Value t261657 = G.FEW3_5354; ({ const Value t261658[] = {Value(function(w18619, "", 1, {self}, 2))}; invoke(t261657, NM(73), SITE(170446), t261658, uint32_t(1)); }); }); truthy(t261662) ? t261662 : Value((({ Value t261661 = get(self, NM(174), SITE(170447)); (num(t261661) - num(({ const Value t261660 = ({ Value t261659 = get(self, NM(2253), SITE(170448)); element(t261659, get(c2_109630, NM(1182), SITE(170449))); }); !t261660.none() ? t261660 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159845
Value w18626(const Call& c) { (void)c;   const Value c2_109649 = c.fn->held_()[0];  Value x_109654 = c[0]; 
return Value(!equal(x_109654, get(c2_109649, NM(80), SITE(170497))));
}
// function 160225
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109828 = c[0]; 
return Value(({ double t262383 = ({ double t262382 = ({ Value t262379 = ({ const Value t262376[] = {e_109828, TX(2215), TX(14446), TX(11660), TX(11726), TX(581)}; call(G.at16_5367, undefined, t262376, uint32_t(6)); }); (num(t262379) * num(({ const Value t262377 = e_109828; ({ const Value t262378[] = {Value((-3.0)), Value(2.0)}; invoke(t262377, NM(624), SITE(171159), t262378, uint32_t(2)); }); }))); }); (t262382 * num(({ const Value t262380 = e_109828; ({ const Value t262381[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t262380, NM(652), SITE(171160), t262381, uint32_t(3)); }); }))); }); (t262383 * (truthy(get(e_109828, NM(1886), SITE(171161))) ? 0.5 : 1.0)); }));
}
// function 160277
Value w18736(const Call& c) { (void)c;     Value e_109877 = c[0]; 
return Value((({ Value t262785 = ({ const Value t262781 = e_109877; ({ const Value t262782[] = {TX(2240), TX(486), TX(14457)}; invoke(t262781, NM(81), SITE(171362), t262782, uint32_t(3)); }); }); (num(t262785) * num(({ const Value t262783 = e_109877; ({ const Value t262784[] = {Value(0.0), Value(5.0)}; invoke(t262783, NM(624), SITE(171363), t262784, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160330
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value e_109927 = c[0]; 
return Value((({ Value t263079 = ({ Value t263077 = ({ const Value t263074 = e_109927; ({ const Value t263075[] = {TX(34)}; invoke(t263074, NM(81), SITE(171505), t263075, uint32_t(1)); }); }); add(t263077, ({ const Value t263076[] = {e_109927, TX(13265)}; call(G.at16_5367, undefined, t263076, uint32_t(2)); })); }); (num(t263079) * num(({ Value t263078 = get(e_109927, NM(502), SITE(171506)); add(t263078, Value((0.5 * num(get(e_109927, NM(426), SITE(171507)))))); }))); }) * 0.35));
}
// function 160336
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109932 = c[0]; 
return Value(({ double t263123 = ({ double t263121 = ({ Value t263118 = ({ const Value t263115 = e_109932; ({ const Value t263116[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t263115, NM(652), SITE(171525), t263116, uint32_t(3)); }); }); (num(t263118) * num(({ Value t263117 = get(e_109932, NM(549), SITE(171526)); add(t263117, Value((0.5 * num(get(e_109932, NM(426), SITE(171527)))))); }))); }); (t263121 * num(({ const Value t263119 = e_109932; ({ const Value t263120[] = {TX(3654), TX(618), TX(600)}; invoke(t263119, NM(81), SITE(171528), t263120, uint32_t(3)); }); }))); }); (t263123 * num(({ const Value t263122[] = {get(e_109932, NM(608), SITE(171529)), Value(11.0), Value(16.0)}; call(G.up3_5365, undefined, t263122, uint32_t(3)); }))); }));
}
// function 160366
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109959 = c[0]; 
return Value((({ double t263372 = ({ double t263369 = ({ Value t263366 = ({ Value t263365 = ({ const Value t263362 = e_109959; ({ const Value t263363[] = {Value(2200.0)}; invoke(t263362, NM(450), SITE(171623), t263363, uint32_t(1)); }); }); add(t263365, Value((0.3 * num(({ const Value t263364[] = {e_109959, TX(2107), TX(2108)}; call(G.at16_5367, undefined, t263364, uint32_t(3)); }))))); }); (num(t263366) * ((!equal(get(e_109959, NM(104), SITE(171624)), TX(48)) && equal(get(e_109959, NM(2136), SITE(171625)), Value(0.0))) ? 0.0 : 1.0)); }); (t263369 * num(({ const Value t263367 = e_109959; ({ const Value t263368[] = {Value(4.0), Value(10.0)}; invoke(t263367, NM(624), SITE(171626), t263368, uint32_t(2)); }); }))); }); (t263372 * num(({ const Value t263370 = e_109959; ({ const Value t263371[] = {Value(265.0), Value(112.0)}; invoke(t263370, NM(652), SITE(171627), t263371, uint32_t(2)); }); }))); }) * 0.35));
}
// function 160399
Value w18849(const Call& c) { (void)c;     Value e_109990 = c[0]; 
return Value((((equal(get(e_109990, NM(647), SITE(171737)), TX(572)) || equal(get(e_109990, NM(647), SITE(171738)), TX(273))) || equal(get(e_109990, NM(647), SITE(171739)), TX(1995))) ? 0.8 : 0.0));
}
// function 160572
Value w18961(const Call& c) { (void)c;     Value e_110110 = c[0]; 
return Value((({ Value t264221 = ({ const Value t264217 = e_110110; ({ const Value t264218[] = {TX(13078), TX(179)}; invoke(t264217, NM(81), SITE(172049), t264218, uint32_t(2)); }); }); (num(t264221) * num(({ const Value t264219 = e_110110; ({ const Value t264220[] = {Value((-1.0)), Value(4.0)}; invoke(t264219, NM(624), SITE(172050), t264220, uint32_t(2)); }); }))); }) * 1.4));
}
// do 161100
Value w19109(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110421 = c.fn->held_()[0]; const Value x_110432 = c.fn->held_()[1]; const Value z2_110433 = c.fn->held_()[2]; const double L5_110423 = num(c.fn->held_()[3]);   
return ({ const Value t265672 = get(self, NM(171), SITE(173194)); ({ const Value t265673[] = {made(SHAPE(2599), {element(({ const Value t265674 = self; ({ const Value t265675[] = {k_110421}; invoke(t265674, NM(4111), SITE(173195), t265675, uint32_t(1)); }); }), 0.0), TX(630), x_110432, z2_110433, Value(12.0), Value(Jmin(43.0, num(({ const Value t265676 = self; ({ const Value t265677[] = {Value(L5_110423), x_110432, z2_110433, Value(12.0)}; invoke(t265676, NM(4110), SITE(173196), t265677, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265672, NM(1112), SITE(173197), t265673, uint32_t(1)); }); });
}
// airs 162300
Value w19229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110931 = c[0]; 
Box* r4_110932 = box(Value(271.0));

Value out10_110937 = Value(function(w19234, "out10", 1, {self}, 2));
Value air_110938 = f19231(7.0, Value(function(w19235, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110932), 0)}, 2)), c2_110931); Value dry6_110939 = f19231(11.3, Value(function(w19236, "", 2, {c2_110931, Value(reinterpret_cast<uint64_t>(r4_110932), 0)}, 2)), c2_110931);
Value hi_110940 = f19232(TX(14442), 260.0, c2_110931); Value lo_110941 = f19232(TX(14441), 1150.0, c2_110931); Value split4_110942 = ({ const Value t267540 = c2_110931; ({ const Value t267541[] = {Value(2.0)}; invoke(t267540, NM(4169), SITE(174996), t267541, uint32_t(1)); }); }); Value join2_110943 = ({ const Value t267542 = c2_110931; ({ const Value t267543[] = {Value(2.0)}; invoke(t267542, NM(4065), SITE(174997), t267543, uint32_t(1)); }); }); Value l_110944 = f19233(c2_110931); Value R6_110945 = f19233(c2_110931);
(void)({ const Value t267544 = air_110938; ({ const Value t267545[] = {hi_110940}; invoke(t267544, NM(4058), SITE(174998), t267545, uint32_t(1)); }); });
(void)({ const Value t267546 = hi_110940; ({ const Value t267547[] = {lo_110941}; invoke(t267546, NM(4058), SITE(174999), t267547, uint32_t(1)); }); });
(void)({ const Value t267548 = lo_110941; ({ const Value t267549[] = {split4_110942}; invoke(t267548, NM(4058), SITE(175000), t267549, uint32_t(1)); }); });
(void)({ const Value t267550 = split4_110942; ({ const Value t267551[] = {l_110944, Value(0.0)}; invoke(t267550, NM(4058), SITE(175001), t267551, uint32_t(2)); }); });
(void)({ const Value t267552 = split4_110942; ({ const Value t267553[] = {R6_110945, Value(1.0)}; invoke(t267552, NM(4058), SITE(175002), t267553, uint32_t(2)); }); });
(void)({ const Value t267554 = l_110944; ({ const Value t267555[] = {join2_110943, Value(0.0), Value(0.0)}; invoke(t267554, NM(4058), SITE(175003), t267555, uint32_t(3)); }); });
(void)({ const Value t267556 = R6_110945; ({ const Value t267557[] = {join2_110943, Value(0.0), Value(1.0)}; invoke(t267556, NM(4058), SITE(175004), t267557, uint32_t(3)); }); });
(void)({ const Value t267558 = join2_110943; ({ const Value t267559[] = {get(self, NM(2393), SITE(175005))}; invoke(t267558, NM(4058), SITE(175006), t267559, uint32_t(1)); }); });
Value deep4_110946 = f19232(TX(14442), 42.0, c2_110931); Value deeper_110947 = f19232(TX(14441), 150.0, c2_110931); Value low9_110948 = ({ const Value t267560[] = {f19233(c2_110931)}; call(out10_110937, undefined, t267560, uint32_t(1)); });
(void)({ const Value t267561 = air_110938; ({ const Value t267562[] = {deep4_110946}; invoke(t267561, NM(4058), SITE(175007), t267562, uint32_t(1)); }); });
(void)({ const Value t267563 = deep4_110946; ({ const Value t267564[] = {deeper_110947}; invoke(t267563, NM(4058), SITE(175008), t267564, uint32_t(1)); }); });
(void)({ const Value t267565 = deeper_110947; ({ const Value t267566[] = {low9_110948}; invoke(t267565, NM(4058), SITE(175009), t267566, uint32_t(1)); }); });
Value top3_110949 = f19232(TX(14442), 1900.0, c2_110931); Value soft9_110950 = f19232(TX(14441), 6200.0, c2_110931); Value g_110951 = ({ const Value t267567[] = {f19233(c2_110931)}; call(out10_110937, undefined, t267567, uint32_t(1)); });
(void)({ const Value t267568 = dry6_110939; ({ const Value t267569[] = {top3_110949}; invoke(t267568, NM(4058), SITE(175010), t267569, uint32_t(1)); }); });
(void)({ const Value t267570 = top3_110949; ({ const Value t267571[] = {soft9_110950}; invoke(t267570, NM(4058), SITE(175011), t267571, uint32_t(1)); }); });
(void)({ const Value t267572 = soft9_110950; ({ const Value t267573[] = {g_110951}; invoke(t267572, NM(4058), SITE(175012), t267573, uint32_t(1)); }); });
return made(SHAPE(2647), {c2_110931, hi_110940, lo_110941, l_110944, R6_110945, low9_110948, g_110951});
}
// function 162510
Value w19252(const Call& c) { (void)c;   const Value r4_111023 = c.fn->held_()[0];  Value k_111030 = c[0]; 
return element(r4_111023, k_111030);
}
// function 162705
Value w19275(const Call& c) { (void)c;     Value a2_111109 = c[0]; Value q2_111110 = c[1]; 
return add(a2_111109, element(q2_111110, 1.0));
}
// hush 163032
Value w19370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268796 = get(self, NM(140), SITE(176035)); ({ const Value t268797[] = {TX(3244)}; invoke(t268796, NM(2539), SITE(176036), t268797, uint32_t(1)); }); });
(void)({ const double t268798 = 0.0; set(self, NM(1151), Value(t268798), SITE(176037)); t268798; });
(void)({ const Value t268799 = self; invoke(t268799, NM(180), SITE(176038), nullptr, uint32_t(0)); });
return undefined;
}
// clamp30 165163
Value w19575(const Call& c) { (void)c;     Value v_112542 = c[0]; Value t271901 = c[1]; if (t271901.undef()) t271901 = Value(0.0); Value a2_112543 = t271901; Value t271902 = c[2]; if (t271902.undef()) t271902 = Value(1.0); Value b_112544 = t271902; 
return (less(v_112542, a2_112543, 0) ? a2_112543 : (less(v_112542, b_112544, 1) ? b_112544 : v_112542));
}
// far 166318
Value w19662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272979 = c[0]; needObject(t272979); Value s2_112911 = get(t272979, NM(103), SITE(179773)); Value range3_112912 = get(t272979, NM(2628), SITE(179774)); Value fuel2_112913 = get(t272979, NM(685), SITE(179775)); Value tank4_112914 = get(t272979, NM(752), SITE(179776)); 
double p_112915 = (less(range3_112912, Value(0.0), 1) ? (num(fuel2_112913) / num(range3_112912)) : 0.0);
if ((p_112915 > 0.0)) {
{
double d_112916 = std::fabs((num(s2_112911) - num(({ const Value t272980 = get(self, NM(1313), SITE(179777)); !t272980.none() ? t272980 : s2_112911; }))));
(void)({ const Value t272982 = ((!truthy(get(self, NM(1632), SITE(179780))) || (d_112916 > 2000.0)) ? Value(p_112915) : ({ Value t272981 = get(self, NM(1632), SITE(179778)); add(t272981, Value(((p_112915 - num(get(self, NM(1632), SITE(179779)))) * (1.0 - std::exp(((-d_112916) / 8000.0)))))); })); set(self, NM(1632), t272982, SITE(179781)); t272982; });
(void)({ const Value t272983 = s2_112911; set(self, NM(1313), t272983, SITE(179782)); t272983; });
}
}
return Value((less(get(self, NM(1632), SITE(179784)), Value(0.0), 1) ? ({ double t272985 = (({ double t272984 = Jmax(0.0, (num(fuel2_112913) - (G.KEPT6_5528 * num(tank4_112914)))); (t272984 / num(get(self, NM(1632), SITE(179783)))); }) * 1000.0); (t272985 * G.SURE_5529); }) : 1000000000.0));
}
// let 166717
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273491 = Value(object()); set(self, NM(2537), t273491, SITE(180252)); t273491; });
return undefined;
}
// force 167473
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value v_113421 = c[0]; 
return Value(({ double t274647 = (0.35 + (0.65 * num(({ const Value t274645[] = {v_113421, Value(2.0), Value(11.0)}; call(G.ease16_5563, undefined, t274645, uint32_t(3)); })))); (t274647 * (1.0 - (0.6 * num(({ const Value t274646[] = {v_113421, Value(25.0), Value(41.7)}; call(G.ease16_5563, undefined, t274646, uint32_t(3)); }))))); }));
}
// event 168137
Value w19816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113612 = c[0]; Value a2_113613 = c[1]; Value b_113614 = c[2]; 
(void)({ const Value t275466 = get(self, NM(2217), SITE(182267)); ({ const Value t275467[] = {e_113612, a2_113613, b_113614}; invoke(t275466, NM(2255), SITE(182268), t275467, uint32_t(3)); }); });
(void)({ const Value t275468 = get(self, NM(1460), SITE(182269)); ({ const Value t275469[] = {e_113612, a2_113613, b_113614}; invoke(t275468, NM(2255), SITE(182270), t275469, uint32_t(3)); }); });
return undefined;
}
// put 169733
Value w19984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114386 = c[0]; Value j_114387 = c[1]; 
Value f3_114388 = ({ const Value t278034 = get(self, NM(547), SITE(185177)); ({ const Value t278035[] = {glue({TX(14856), n3_114386, TX(14283)})}; invoke(t278034, NM(2586), SITE(185178), t278035, uint32_t(1)); }); });
if (!truthy(f3_114388)) {
return undefined;
}
Value c2_114389 = ({ const Value t278036 = f3_114388; ({ const Value t278037[] = {TX(19)}; invoke(t278036, NM(2586), SITE(185179), t278037, uint32_t(1)); }); });
(void)({ const Value t278038 = get(j_114387, NM(4), SITE(185180)); set(c2_114389, NM(29), t278038, SITE(185181)); t278038; });
(void)({ const Value t278039 = get(j_114387, NM(140), SITE(185182)); set(c2_114389, NM(42), t278039, SITE(185183)); t278039; });
(void)({ const Value t278042 = ({ const Value t278040 = c2_114389; ({ const Value t278041[] = {TX(20)}; invoke(t278040, NM(43), SITE(185184), t278041, uint32_t(1)); }); }); ({ const Value t278043[] = {({ const Value t278044[] = {get(j_114387, NM(235), SITE(185185)), get(j_114387, NM(4), SITE(185186)), get(j_114387, NM(140), SITE(185187))}; construct(global(NM(232), SITE(185188)), t278044, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t278042, NM(243), SITE(185189), t278043, uint32_t(3)); }); });
(void)({ const Value t278045 = null; set(j_114387, NM(235), t278045, SITE(185190)); t278045; });
(void)({ const Value t278046 = self; ({ const Value t278047[] = {f3_114388, j_114387}; invoke(t278046, NM(204), SITE(185191), t278047, uint32_t(2)); }); });
(void)({ const Value t278048 = get(f3_114388, NM(18), SITE(185192)); ({ const Value t278049[] = {TX(14857)}; invoke(t278048, NM(307), SITE(185193), t278049, uint32_t(1)); }); });
return undefined;
}
// function 170238
Value w20035(const Call& c) { (void)c;     Value i_114631 = c[0]; 
return Value(less(i_114631, Value(0.0), 3));
}
// menu 170316
Value w20040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114649 = c[0]; Value dt_114650 = c[1]; Value first4_114651 = c[2]; 
Value x_114653 = ({ const Value t278754 = element(get(p_114649, NM(4310), SITE(185818)), 0.0); !t278754.none() ? t278754 : Value(0.0); }); Value y_114654 = ({ const Value t278755 = element(get(p_114649, NM(4310), SITE(185819)), 1.0); !t278755.none() ? t278755 : Value(0.0); }); Value dir_114655 = ((f20041(Value(12.0), p_114649) || less(y_114654, Value((-0.6)), 0)) ? TX(286) : ((f20041(Value(13.0), p_114649) || less(y_114654, Value(0.6), 1)) ? TX(3003) : ((f20041(Value(14.0), p_114649) || less(x_114653, Value((-0.6)), 0)) ? TX(13) : ((f20041(Value(15.0), p_114649) || less(x_114653, Value(0.6), 1)) ? TX(9) : null)))); Value m3_114656 = ({ const Value t278756 = get(self, NM(302), SITE(185820)); truthy(t278756) ? t278756 : Value(object()); }); Value n3_114657 = made(SHAPE(2784), {Value(f20041(({ const Value t278757 = self; invoke(t278757, NM(2176), SITE(185821), nullptr, uint32_t(0)); }), p_114649)), Value(f20041(({ const Value t278758 = self; invoke(t278758, NM(1291), SITE(185822), nullptr, uint32_t(0)); }), p_114649)), Value(f20041(Value(4.0), p_114649)), Value(f20041(Value(5.0), p_114649)), Value((f20041(Value(9.0), p_114649) || f20041(Value(8.0), p_114649))), dir_114655});
if (truthy(first4_114651)) {
{
(void)({ const Value t278759 = made(SHAPE(2784), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_114655}); set(self, NM(302), t278759, SITE(185823)); t278759; });
(void)({ const double t278760 = 0.38; set(self, NM(4303), Value(t278760), SITE(185824)); t278760; });
return undefined;
}
}
if (truthy(({ const Value t278761 = dir_114655; !truthy(t278761) ? t278761 : Value(!equal(dir_114655, get(m3_114656, NM(370), SITE(185825)))); }))) {
{
(void)({ const Value t278762 = get(self, NM(140), SITE(185826)); ({ const Value t278763[] = {dir_114655}; invoke(t278762, NM(4316), SITE(185827), t278763, uint32_t(1)); }); });
(void)({ const double t278764 = 0.38; set(self, NM(4303), Value(t278764), SITE(185828)); t278764; });
}
} else {
if (truthy(({ const Value t278769 = dir_114655; !truthy(t278769) ? t278769 : Value((({ const Value t278765 = self; const Value t278767 = get(t278765, NM(4303), SITE(185829)); const double t278768 = (num(t278767) - num(dt_114650)); set(t278765, NM(4303), Value(t278768), SITE(185830)); t278768; }) < 0.0)); }))) {
{
(void)({ const Value t278770 = get(self, NM(140), SITE(185831)); ({ const Value t278771[] = {dir_114655}; invoke(t278770, NM(4316), SITE(185832), t278771, uint32_t(1)); }); });
(void)({ const double t278772 = 0.09; set(self, NM(4303), Value(t278772), SITE(185833)); t278772; });
}
}
}
if (truthy(({ const Value t278773 = get(n3_114657, NM(2176), SITE(185834)); !truthy(t278773) ? t278773 : Value(!truthy(get(m3_114656, NM(2176), SITE(185835)))); }))) {
(void)({ const Value t278774 = get(self, NM(140), SITE(185836)); invoke(t278774, NM(2065), SITE(185837), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278775 = get(n3_114657, NM(1291), SITE(185838)); !truthy(t278775) ? t278775 : Value(!truthy(get(m3_114656, NM(1291), SITE(185839)))); }))) {
(void)({ const Value t278776 = get(self, NM(140), SITE(185840)); invoke(t278776, NM(158), SITE(185841), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278777 = get(n3_114657, NM(117), SITE(185842)); !truthy(t278777) ? t278777 : Value(!truthy(get(m3_114656, NM(117), SITE(185843)))); }))) {
(void)({ const Value t278778 = get(self, NM(140), SITE(185844)); ({ const Value t278779[] = {Value((-1.0))}; invoke(t278778, NM(2140), SITE(185845), t278779, uint32_t(1)); }); });
}
if (truthy(({ const Value t278780 = get(n3_114657, NM(61), SITE(185846)); !truthy(t278780) ? t278780 : Value(!truthy(get(m3_114656, NM(61), SITE(185847)))); }))) {
(void)({ const Value t278781 = get(self, NM(140), SITE(185848)); ({ const Value t278782[] = {Value(1.0)}; invoke(t278781, NM(2140), SITE(185849), t278782, uint32_t(1)); }); });
}
if (truthy(({ const Value t278783 = get(n3_114657, NM(76), SITE(185850)); !truthy(t278783) ? t278783 : Value(!truthy(get(m3_114656, NM(76), SITE(185851)))); }))) {
(void)({ const Value t278784 = get(self, NM(140), SITE(185852)); invoke(t278784, NM(1148), SITE(185853), nullptr, uint32_t(0)); });
}
Value s2_114658 = ({ const Value t278785 = element(get(p_114649, NM(4310), SITE(185854)), 3.0); !t278785.none() ? t278785 : Value(0.0); });
if ((std::fabs(num(s2_114658)) > 0.2)) {
(void)({ Value t278787; t278787 = ({ const Value t278788 = get(self, NM(140), SITE(185855)); const Value t278789 = get(t278788, NM(4317), SITE(185856)); if (t278789.none()) goto L278786; ({ const Value t278790[] = {Value((((num(s2_114658) * std::fabs(num(s2_114658))) * num(dt_114650)) * 1100.0))}; call(t278789, t278788, t278790, uint32_t(1)); }); }); L278786: t278787; });
}
(void)({ const Value t278791 = n3_114657; set(self, NM(302), t278791, SITE(185857)); t278791; });
return undefined;
}
// function 171626
Value w20130(const Call& c) { (void)c;     Value r4_115096 = c[0]; 
return get(r4_115096, NM(1077), SITE(187535));
}
// lines 172310
Value w20177(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15057)}), listed({TX(3496), TX(15058), TX(15059)}), listed({TX(14972), TX(15060), TX(15061)}), listed({TX(3496), TX(15062), TX(15063)}), listed({TX(3161), TX(15064), TX(15065)}), listed({TX(3496), TX(15066), TX(6779)}), listed({TX(2), TX(15067)}), listed({TX(3496), TX(15068), TX(15069)}), listed({TX(3496), TX(15070), TX(15059)})});
}
// none 172679
Value w20296(const Call& c) { (void)c;      
return TX(15512);
}
// only 172737
Value w20312(const Call& c) { (void)c;     Value x_115267 = c[0]; 
return Value(equal(get(get(x_115267, NM(116), SITE(187698)), NM(142), SITE(187699)), TX(3239)));
}
// none 172882
Value w20344(const Call& c) { (void)c;     Value x_115305 = c[0]; 
(void)({ const Value t280457 = TX(3240); set(get(get(x_115305, NM(103), SITE(187764)), NM(2212), SITE(187765)), NM(101), t280457, SITE(187766)); t280457; });
return TX(15712);
}
// tease 172892
Value w20346(const Call& c) { (void)c;      
return TX(15714);
}
// lines 173346
Value w20433(const Call& c) { (void)c;     Value q2_115392 = c[0]; 
return listed({listed({TX(2), TX(15921)}), listed({TX(15136), TX(15922)}), listed({TX(15136), (truthy(get(get(q2_115392, NM(116), SITE(187943)), NM(2229), SITE(187944))) ? TX(15923) : TX(15924))})});
}
// labour 174092
Value w20559(const Call& c) { (void)c;     Value car3_115638 = c[0]; 
return Value((less(({ const Value t280929 = get(car3_115638, NM(2201), SITE(188195)); truthy(t280929) ? t280929 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t280928 = get(car3_115638, NM(2201), SITE(188194)); truthy(t280928) ? t280928 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 174101
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115647 = c.fn->held_()[0];  Value x_115648 = c[0]; 
return ({ const bool t280946 = (!truthy(get(x_115648, NM(833), SITE(188204))) && !truthy(get(x_115648, NM(2131), SITE(188205)))); !t280946 ? Value(t280946) : ({ const Value t280945[] = {car3_115647, x_115648}; call(G.plain11_5898, undefined, t280945, uint32_t(2)); }); });
}
// fits 175463
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value i_116076 = c[0]; 
return Value(equal(get(element(G.CARS6_5767, i_116076), NM(83), SITE(189327)), TX(2744)));
}
// weekText 175481
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116097 = c[0]; 
return ({ const Value t282440 = ({ const Value t282439[] = {s2_116097}; call(G.weekSum_5955, undefined, t282439, uint32_t(1)); }); ({ const Value t282441[] = {Value(function(w20813, "", 1, {s2_116097}, 2))}; invoke(t282440, NM(16), SITE(189360), t282441, uint32_t(1)); }); });
}
// partsText 175628
Value w20835(const Call& c) { Globals& G = *now_; (void)c;     Value l_116138 = c[0]; 
return (less(lengthOf(l_116138, SITE(189434)), Value(1.0), 1) ? ({ const Value t282528[] = {({ const Value t282531 = ({ const Value t282529 = l_116138; ({ const Value t282530[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t282529, NM(16), SITE(189432), t282530, uint32_t(1)); }); }); ({ const Value t282532[] = {TX(2835)}; invoke(t282531, NM(17), SITE(189433), t282532, uint32_t(1)); }); })}; call(G.cap3_5830, undefined, t282528, uint32_t(1)); }) : TX(2));
}
// function 176722
Value w20931(const Call& c) { Globals& G = *now_; (void)c;     const Value t283369 = listOf(c[0]); Value k_116353 = element(t283369, 0.0); Value v_116354 = element(t283369, 1.0); 
return listed({({ const Value t283370[] = {k_116353}; call(G.cap3_5830, undefined, t283370, uint32_t(1)); }), ({ const Value t283371[] = {v_116354}; call(G.plus_5835, undefined, t283371, uint32_t(1)); })});
}
// function 176775
Value w20983(const Call& c) { Globals& G = *now_; (void)c;     Value x_116439 = c[0]; Value y_116440 = c[1]; 
return Value(({ Value t283813 = ({ const Value t283811[] = {get(y_116440, NM(779), SITE(190741))}; call(G.RANK_6002, undefined, t283811, uint32_t(1)); }); (num(t283813) - num(({ const Value t283812[] = {get(x_116439, NM(779), SITE(190742))}; call(G.RANK_6002, undefined, t283812, uint32_t(1)); }))); }));
}
// function 176946
Value w21063(const Call& c) { (void)c;   const Value ids2_116584 = c.fn->held_()[0];  Value o_116591 = c[0]; 
return made(SHAPE(897), {(truthy(get(o_116591, NM(1077), SITE(191232))) ? TX(2) : f21061(get(o_116591, NM(91), SITE(191231)), ids2_116584)), get(o_116591, NM(91), SITE(191233)), get(o_116591, NM(1146), SITE(191234)), get(o_116591, NM(1145), SITE(191235)), get(o_116591, NM(507), SITE(191236)), get(o_116591, NM(143), SITE(191237)), get(o_116591, NM(1077), SITE(191238))});
}
// restore 177045
Value w21076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284401 = get(self, NM(3876), SITE(191422)); needObject(t284401); Value S44_116630 = get(t284401, NM(863), SITE(191423)); Value applyCar2_116631 = get(t284401, NM(3972), SITE(191424)); Value host5_116632 = get(t284401, NM(2428), SITE(191425)); Value k_116633 = get(self, NM(1316), SITE(191426));
if (!truthy(k_116633)) {
return undefined;
}
(void)({ const Value t284402 = get(get(host5_116632, NM(219), SITE(191427)), NM(2544), SITE(191428)); set(self, NM(2540), t284402, SITE(191429)); t284402; });
if (truthy(get(k_116633, NM(544), SITE(191430)))) {
{
Value v_116635 = ({ const Value t284403 = get(self, NM(3876), SITE(191431)); invoke(t284403, NM(3869), SITE(191432), nullptr, uint32_t(0)); });
(void)({ const Value t284404 = v_116635; ({ const Value t284405[] = {({ const Value t284410 = ({ Value t284407; t284407 = ({ const Value t284408 = get(self, NM(3876), SITE(191433)); const Value t284409 = get(t284408, NM(1903), SITE(191434)); if (t284409.none()) goto L284406; call(t284409, t284408, nullptr, uint32_t(0)); }); L284406: t284407; }); truthy(t284410) ? t284410 : null; })}; invoke(t284404, NM(1903), SITE(191435), t284405, uint32_t(1)); }); });
(void)({ const bool t284411 = false; set(v_116635, NM(2369), Value(t284411), SITE(191436)); t284411; });
(void)({ const Value t284412 = TX(2); set(v_116635, NM(425), t284412, SITE(191437)); t284412; });
}
}
Value road7_116634 = ({ const Value t284413 = get(self, NM(3876), SITE(191438)); invoke(t284413, NM(3870), SITE(191439), nullptr, uint32_t(0)); });
if (truthy(road7_116634)) {
{
(void)({ const double t284414 = 0.0; set(road7_116634, NM(809), Value(t284414), SITE(191440)); t284414; });
(void)({ Value t284416; t284416 = ({ const Value t284417 = road7_116634; const Value t284418 = get(t284417, NM(2607), SITE(191441)); if (t284418.none()) goto L284415; call(t284418, t284417, nullptr, uint32_t(0)); }); L284415: t284416; });
}
}
(void)({ const Value t284419 = global(NM(50), SITE(191442)); ({ const Value t284420[] = {S44_116630, made(SHAPE(2922), {null, get(k_116633, NM(532), SITE(191443)), (equal(get(k_116633, NM(1230), SITE(191445)), TX(2)) ? TX(52) : get(k_116633, NM(1230), SITE(191444))), get(k_116633, NM(1458), SITE(191446)), get(k_116633, NM(2548), SITE(191447)), get(k_116633, NM(677), SITE(191448)), get(k_116633, NM(1895), SITE(191449)), ({ 0.0; undefined; })})}; invoke(t284419, NM(55), SITE(191450), t284420, uint32_t(2)); }); });
(void)({ const Value t284421 = null; set(self, NM(1316), t284421, SITE(191451)); t284421; });
(void)call(applyCar2_116631, undefined, nullptr, uint32_t(0));
(void)({ const Value t284422 = host5_116632; ({ const Value t284423[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284422, NM(2539), SITE(191452), t284423, uint32_t(2)); }); });
(void)({ const double t284424 = 0.0; set(get(host5_116632, NM(219), SITE(191453)), NM(2543), Value(t284424), SITE(191454)); t284424; });
return undefined;
}
// row9 177232
Value f21104(Value n3_116733, Value a2_116734, Value b_116735, Value th2_116726) { 
return glue({TX(2855), n3_116733, TX(2856), a2_116734, TX(16777), (truthy(th2_116726) ? glue({TX(16778), b_116735, TX(16777)}) : TX(2)), TX(16773)});
}
// end 178489
Value w21240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_117061 = c[0]; 
(void)({ const Value t285534 = get(self, NM(152), SITE(192703)); ({ const Value t285535[] = {listed({get(self, NM(174), SITE(192704)), get(self, NM(7), SITE(192705)), TX(509), made(SHAPE(2937), {get(self, NM(370), SITE(192706)), gone2_117061})})}; invoke(t285534, NM(2), SITE(192707), t285535, uint32_t(1)); }); });
return self;
}
// parked 179133
Value w21318(const Call& c) { (void)c;     Value p_117194 = c[0]; Value V5_117195 = c[1]; Value P15_117196 = c[2]; 
return ({ const Value t285891 = p_117194; ({ const Value t285892[] = {({ const Value t285893 = V5_117195; ({ const Value t285894[] = {get(P15_117196, NM(186), SITE(192899))}; invoke(t285893, NM(481), SITE(192900), t285894, uint32_t(1)); }); }), Value(({ Value t285895 = get(V5_117195, NM(8), SITE(192901)); (num(t285895) - (0.32 * num(get(V5_117195, NM(152), SITE(192902))))); })), Value(function(w21319, "", 1, {P15_117196}, 2))}; invoke(t285891, NM(81), SITE(192903), t285892, uint32_t(3)); }); });
}
// STORIES 179735
Value w21453(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6234;
}
// still 179769
Value w21482(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8403;
}
// function 180152
Value w21499(const Call& c) { (void)c;     Value c2_117545 = c[0]; 
return ({ const Value t286769 = c2_117545; ({ const Value t286770[] = {TX(4396), Value(function(w21500, "", 1, {c2_117545}, 2))}; invoke(t286769, NM(2445), SITE(193580), t286770, uint32_t(2)); }); });
}
// weeks2 180990
Value w21603(const Call& c) { (void)c;     Value q2_117819 = c[0]; Value s2_117820 = c[1]; Value L5_117821 = c[2]; 
return made(SHAPE(2959), {Value(Jmod((std::floor((((num(({ const Value t287575 = get(q2_117819, NM(2136), SITE(194191)); truthy(t287575) ? t287575 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117820), 4.0)), Value(!(Jmod(num(s2_117820), 3.0) == 1.0))});
}
// state 181659
Value w21716(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181705
Value w21722(const Call& c) { (void)c;     Value p_118134 = c[0]; 
return ({ const Value t288532 = p_118134; ({ const Value t288533[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t288532, NM(470), SITE(194805), t288533, uint32_t(6)); }); });
}
// standBack 182951
Value w21810(const Call& c) { (void)c;     Value t_118389 = c[0]; Value c2_118390 = c[1]; Value far8_118391 = c[2]; Value d_118392 = c[3]; 
Value from4_118393 = add(far8_118391, Value((num(d_118392) * 0.55))); Value to2_118394 = add(far8_118391, Value((num(d_118392) * 1.35)));
return ({ Value t289008 = get(c2_118390, NM(425), SITE(195074)); Value t289009 = listed({listed({Value(8.7), from4_118393, TX(4392)}), listed({Value(9.0), from4_118393, TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), to2_118394, TX(272)}), listed({Value(10.7), to2_118394, TX(272)}), listed({Value(11.4), to2_118394, (equal(get(c2_118390, NM(425), SITE(195075)), TX(3159)) ? TX(1240) : TX(1400))})}); f6115(t_118389, t289008, t289009, made(SHAPE(273), {Value((-num(d_118392)))})); });
}
// function 183484
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118595 = c[0]; 
const Value t289441 = c2_118595; needObject(t289441); Value P15_118596 = get(t289441, NM(892), SITE(195424)); Value G23_118597 = get(t289441, NM(678), SITE(195425)); Value r4_118598 = get(get(G23_118597, NM(149), SITE(195426)), NM(61), SITE(195427)); double e_118599 = (num(get(P15_118596, NM(12), SITE(195428))) - 0.7); double a2_118600 = (({ Value t289442 = get(P15_118596, NM(186), SITE(195429)); (num(t289442) - (num(get(G23_118597, NM(85), SITE(195430))) / 2.0)); }) + 0.1); Value k_118601 = ({ const Value t289443[] = {TX(1403), Value(e_118599), made(SHAPE(1049), {made(SHAPE(273), {Value(1.0)})})}; construct(G.Way2_6083, t289443, uint32_t(3)); }); Value h4_118602 = ({ const Value t289444[] = {TX(3161), get(P15_118596, NM(690), SITE(195431))}; construct(G.Way2_6083, t289444, uint32_t(2)); });
(void)({ const Value t289447 = ({ const Value t289445 = k_118601; ({ const Value t289446[] = {Value(a2_118600), Value(1.0)}; invoke(t289445, NM(1136), SITE(195432), t289446, uint32_t(2)); }); }); ({ const Value t289448[] = {Value(1.0)}; invoke(t289447, NM(169), SITE(195433), t289448, uint32_t(1)); }); });
Value t0_118603 = get(k_118601, NM(174), SITE(195434));
(void)({ const Value t289453 = ({ const Value t289451 = ({ const Value t289449 = k_118601; ({ const Value t289450[] = {TX(1241), Value(3.0)}; invoke(t289449, NM(1140), SITE(195435), t289450, uint32_t(2)); }); }); ({ const Value t289452[] = {Value(e_118599), Value(1.2)}; invoke(t289451, NM(1136), SITE(195436), t289452, uint32_t(2)); }); }); ({ const Value t289454[] = {Value(1.0)}; invoke(t289453, NM(101), SITE(195437), t289454, uint32_t(1)); }); });
Value t1_118604 = get(k_118601, NM(174), SITE(195438));
Value k2_118605 = ({ const Value t289455[] = {TX(1403), Value(e_118599), made(SHAPE(3001), {add(t1_118604, Value(1.0)), Value(1.0)})}; construct(G.Way2_6083, t289455, uint32_t(3)); });
(void)({ const Value t289458 = ({ const Value t289456 = k2_118605; ({ const Value t289457[] = {Value(a2_118600), Value(1.1)}; invoke(t289456, NM(1136), SITE(195439), t289457, uint32_t(2)); }); }); ({ const Value t289459[] = {Value(1.0)}; invoke(t289458, NM(169), SITE(195440), t289459, uint32_t(1)); }); });
Value t2_118606 = get(k2_118605, NM(174), SITE(195441));
(void)({ const Value t289464 = ({ const Value t289462 = ({ const Value t289460 = k2_118605; ({ const Value t289461[] = {TX(1241), Value(3.4)}; invoke(t289460, NM(1140), SITE(195442), t289461, uint32_t(2)); }); }); ({ const Value t289463[] = {Value(e_118599), Value(1.2)}; invoke(t289462, NM(1136), SITE(195443), t289463, uint32_t(2)); }); }); ({ const Value t289465[] = {Value(1.0)}; invoke(t289464, NM(101), SITE(195444), t289465, uint32_t(1)); }); });
(void)({ const Value t289478 = ({ const Value t289476 = ({ const Value t289474 = ({ const Value t289472 = ({ const Value t289470 = ({ const Value t289468 = ({ const Value t289466 = h4_118602; ({ const Value t289467[] = {t0_118603}; invoke(t289466, NM(1151), SITE(195445), t289467, uint32_t(1)); }); }); ({ const Value t289469[] = {Value((-1.0))}; invoke(t289468, NM(169), SITE(195446), t289469, uint32_t(1)); }); }); ({ const Value t289471[] = {TX(1213), Value(2.4)}; invoke(t289470, NM(1140), SITE(195447), t289471, uint32_t(2)); }); }); ({ const Value t289473[] = {t2_118606}; invoke(t289472, NM(1151), SITE(195448), t289473, uint32_t(1)); }); }); ({ const Value t289475[] = {Value((-1.0))}; invoke(t289474, NM(169), SITE(195449), t289475, uint32_t(1)); }); }); ({ const Value t289477[] = {TX(929), Value(2.6)}; invoke(t289476, NM(1140), SITE(195450), t289477, uint32_t(2)); }); }); invoke(t289478, NM(101), SITE(195451), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(k2_118605, NM(174), SITE(195452)), listed({listed({add(t0_118603, Value(0.3)), TX(1403), TX(17272)}), listed({add(t2_118606, Value(1.0)), TX(3161), TX(17273)})}), listed({listed({Value(0.0), TX(4683), Value((-6.0)), Value(0.15), t0_118603}), listed({add(t1_118604, Value(1.0)), TX(4683), Value((-6.0)), Value(0.15), t2_118606})}), Value(function(w21895, "at", 1, {t1_118604, k_118601, k2_118605, h4_118602, r4_118598, G23_118597, c2_118595}, 0))});
}
// at 183630
Value w21935(const Call& c) { (void)c;   const Value w_118720 = c.fn->held_()[0]; const double b_118717 = num(c.fn->held_()[1]); const double UP3_118718 = num(c.fn->held_()[2]); const Value t3_118721 = c.fn->held_()[3]; const double DOWN4_118722 = num(c.fn->held_()[4]);  Value t_118725 = c[0]; 
return made(SHAPE(3010), {({ const Value t289790 = w_118720; ({ const Value t289791[] = {t_118725}; invoke(t289790, NM(81), SITE(195693), t289791, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21934(t_118725, b_118717, UP3_118718, t3_118721, DOWN4_118722))}), Value(f21934(t_118725, b_118717, UP3_118718, t3_118721, DOWN4_118722))});
}
// lim7 183709
Value w21966(const Call& c) { (void)c;     Value v_118759 = c[0]; Value a2_118760 = c[1]; Value b_118761 = c[2]; 
return Value(Jmax(num(a2_118760), Jmin(num(b_118761), num(v_118759))));
}
// function 184077
Value w21995(const Call& c) { (void)c;   const Value k_118847 = c.fn->held_()[0];  Value q2_118849 = c[0]; 
return ({ const bool t290148 = equal(q2_118849, k_118847); t290148 ? Value(t290148) : ({ const Value t290147 = ({ const Value t290141 = q2_118849; ({ const Value t290142[] = {k_118847}; invoke(t290141, NM(201), SITE(196009), t290142, uint32_t(1)); }); }); !truthy(t290147) ? t290147 : ({ const Value t290143 = regex(TX(14536), ""); ({ const Value t290144[] = {({ const Value t290145 = q2_118849; ({ const Value t290146[] = {lengthOf(k_118847, SITE(196010))}; invoke(t290145, NM(74), SITE(196011), t290146, uint32_t(1)); }); })}; invoke(t290143, NM(72), SITE(196012), t290144, uint32_t(1)); }); }); }); });
}
// some2 184146
static Sleeper g22012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118867 = c.fn->held_()[0]; const Value c2_118858 = c.fn->held_()[1]; const Value get_118861 = c.fn->held_()[2]; const Value put7_118868 = c.fn->held_()[3]; Box* miss_118869 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118886 = undefined;
for (; truthy(({ const Value t290271 = (k_118886 = ({ const Value t290270 = l_118867; invoke(t290270, NM(224), SITE(196126), nullptr, uint32_t(0)); })); !truthy(t290271) ? t290271 : Value(equal(get(self, NM(2193), SITE(196127)), c2_118858)); })); ) {
{ bool t290274 = false; Value t290273; try {
Value b_118887 = (co_await Wait{({ const Value t290275[] = {glue({get(self, NM(4432), SITE(196128)), k_118886, TX(14440)}), TX(17303)}; call(get_118861, undefined, t290275, uint32_t(2)); })});
(void)({ const Value t290276[] = {k_118886, (co_await Wait{f22005(b_118887, c2_118858)})}; call(put7_118868, undefined, t290276, uint32_t(2)); });
}
 catch (Thrown& t290272) { t290274 = true; t290273 = t290272.v; } if (t290274) { Value e_118888 = t290273;
(void)({ const Value t290277 = get(self, NM(2269), SITE(196129)); ({ const Value t290278[] = {k_118886}; invoke(t290277, NM(115), SITE(196130), t290278, uint32_t(1)); }); });
(miss_118869->v = Value((num(miss_118869->v) + 1.0)));
(void)({ const Value t290279 = global(NM(2510), SITE(196131)); ({ const Value t290280[] = {TX(17304), k_118886, e_118888}; invoke(t290279, NM(32), SITE(196132), t290280, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w22012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// about 184181
Value w22019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118909 = c[0]; 
Value q2_118910 = ({ Value t290308; t290308 = ({ const Value t290309 = get(self, NM(4433), SITE(196149)); if (t290309.none()) goto L290307; element(t290309, n3_118909); }); L290307: t290308; }); Value s2_118911 = ({ Value t290311; t290311 = ({ const Value t290312 = get(get(self, NM(268), SITE(196150)), NM(4001), SITE(196151)); if (t290312.none()) goto L290310; element(t290312, n3_118909); }); L290310: t290311; });
Value o_118912 = ({ const Value t290322 = q2_118910; truthy(t290322) ? t290322 : ({ const Value t290321 = s2_118911; !truthy(t290321) ? t290321 : made(SHAPE(3015), {get(s2_118911, NM(103), SITE(196152)), ({ const Value t290316 = ({ Value t290314; t290314 = ({ const Value t290315 = element(G.KNOWN4_6361, n3_118909); if (t290315.none()) goto L290313; element(t290315, 0.0); }); L290313: t290314; }); !t290316.none() ? t290316 : Value((-20.0)); }), ({ const Value t290320 = ({ Value t290318; t290318 = ({ const Value t290319 = element(G.KNOWN4_6361, n3_118909); if (t290319.none()) goto L290317; element(t290319, 1.0); }); L290317: t290318; }); !t290320.none() ? t290320 : Value(0.0); })}); }); });
return (truthy(({ const Value t290329 = o_118912; !truthy(t290329) ? t290329 : get(self, NM(1143), SITE(196157)); })) ? ({ Obj* t290323 = object(3); copyInto(t290323, o_118912); t290323->put(NM(140), ({ Value t290324 = get(o_118912, NM(140), SITE(196153)); add(t290324, get(self, NM(1143), SITE(196154))); })); t290323->put(NM(1153), ({ Value t290326; t290326 = ({ const Value t290327 = get(o_118912, NM(1153), SITE(196155)); if (t290327.none()) goto L290325; ({ const Value t290328[] = {Value(function(w22020, "", 1, {self}, 2))}; invoke(t290327, NM(16), SITE(196156), t290328, uint32_t(1)); }); }); L290325: t290326; })); Value{t290323}; }) : o_118912);
}
// tap 184652
Value w22080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_119072 = box(c[0]); Value Y_119073 = c[1]; 
if (truthy(({ Value t291093; t291093 = ({ const Value t291094 = get(self, NM(296), SITE(196957)); if (t291094.none()) goto L291092; get(t291094, NM(2411), SITE(196958)); }); L291092: t291093; }))) {
(void)(X_119072->v = Value(({ Value t291095 = get(get(self, NM(806), SITE(196959)), NM(4), SITE(196960)); (num(t291095) - num(X_119072->v)); })));
}
if (truthy(({ const Value t291096 = self; invoke(t291096, NM(1764), SITE(196961), nullptr, uint32_t(0)); }))) {
return TX(17309);
}
if (truthy(({ Value t291098; t291098 = ({ const Value t291099 = get(self, NM(2356), SITE(196962)); if (t291099.none()) goto L291097; get(t291099, NM(2205), SITE(196963)); }); L291097: t291098; }))) {
{
(void)({ const Value t291100 = null; set(self, NM(2356), t291100, SITE(196964)); t291100; });
return TX(17309);
}
}
if (truthy(get(self, NM(428), SITE(196965)))) {
{
(void)({ const Value t291101 = self; invoke(t291101, NM(158), SITE(196966), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_119074 = Jmax(16.0, (0.3 * num(get(get(self, NM(806), SITE(196967)), NM(152), SITE(196968))))); Value near14_119075 = element(({ const Value t291107 = ({ const Value t291105 = ({ const Value t291103 = ({ const Value t291102 = self; invoke(t291102, NM(1485), SITE(196969), nullptr, uint32_t(0)); }); ({ const Value t291104[] = {Value(function(w22081, "", 1, {Value(reinterpret_cast<uint64_t>(X_119072), 0), Y_119073}, 2))}; invoke(t291103, NM(16), SITE(196970), t291104, uint32_t(1)); }); }); ({ const Value t291106[] = {Value(function(w22082, "", 1, {Value(m3_119074)}, 2))}; invoke(t291105, NM(70), SITE(196971), t291106, uint32_t(1)); }); }); ({ const Value t291108[] = {Value(function(w22083, "", 2, {}, 2))}; invoke(t291107, NM(78), SITE(196972), t291108, uint32_t(1)); }); }), 0.0);
if (!truthy(near14_119075)) {
return null;
}
return ({ const Value t291109 = self; ({ const Value t291110[] = {element(near14_119075, 1.0)}; invoke(t291109, NM(1100), SITE(196973), t291110, uint32_t(1)); }); });
}
// X 184728
Value w22092(const Call& c) { (void)c;   const double cx_119109 = num(c.fn->held_()[0]); const double k_119105 = num(c.fn->held_()[1]);  Value m3_119111 = c[0]; 
return Value((cx_119109 + (num(m3_119111) * k_119105)));
}
// function 184835
Value w22111(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119195 = c[0]; 
(void)({ const Value t291605 = p3_119195; ({ const Value t291606[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t291605, NM(239), SITE(197441), t291606, uint32_t(3)); }); });
(void)({ const Value t291607[] = {p3_119195, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197442)))}; call(G.stand2_2442, undefined, t291607, uint32_t(2)); });
return undefined;
}
// function 185060
Value w22156(const Call& c) { (void)c;   const Value app_119316 = c.fn->held_()[0];   
return ({ Value t291897; t291897 = ({ const Value t291898 = app_119316; const Value t291899 = get(t291898, NM(2349), SITE(197742)); if (t291899.none()) goto L291896; call(t291899, t291898, nullptr, uint32_t(0)); }); L291896: t291897; });
}
// rooms 185104
Value w22167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now5_119344 = ({ const Value t291990 = get(self, NM(1193), SITE(197845)); truthy(t291990) ? t291990 : get(self, NM(647), SITE(197846)); });
return glue({TX(17347), ({ const Value t291995 = ({ const Value t291993 = ({ const Value t291991 = global(NM(50), SITE(197847)); ({ const Value t291992[] = {G.ROOM17_6371}; invoke(t291991, NM(112), SITE(197848), t291992, uint32_t(1)); }); }); ({ const Value t291994[] = {Value(function(w22168, "", 1, {now5_119344, self}, 2))}; invoke(t291993, NM(16), SITE(197849), t291994, uint32_t(1)); }); }); ({ const Value t291996[] = {TX(2)}; invoke(t291995, NM(17), SITE(197850), t291996, uint32_t(1)); }); }), TX(2849)});
}
// function 185362
Value w22218(const Call& c) { (void)c;     Value p3_119487 = c[0]; 
(void)({ const Value t292323 = p3_119487; ({ const Value t292324[] = {Value(0.0), Value(0.1), Value(0.13), TX(1916)}; invoke(t292323, NM(171), SITE(198152), t292324, uint32_t(4)); }); });
(void)({ const Value t292325 = p3_119487; ({ const Value t292326[] = {Value(0.0), Value(0.1), Value(0.06), TX(1903)}; invoke(t292325, NM(171), SITE(198153), t292326, uint32_t(4)); }); });
return undefined;
}
// away 185431
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119515 = c[0]; Value t_119516 = c[1]; 
return Value((truthy(({ const Value t292361[] = {G23_119515}; call(G.pushed2_6401, undefined, t292361, uint32_t(1)); })) ? ({ double t292360 = ((-0.95) * num(({ const Value t292359[] = {Value(Jmin(1.0, (num(t_119516) / 1.2)))}; call(G.ease26_6384, undefined, t292359, uint32_t(1)); }))); (t292360 * Jmax(0.0, (num(t_119516) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_119516)), 2.0))));
}
// f3 185696
Value f22259(double a2_119586, double b_119587, double l_119588, double w_119589, Value p2_119583) { 
return ({ const Value t292506 = p2_119583; ({ const Value t292507[] = {Value(a2_119586), Value(b_119587), Value(function(w22260, "", 1, {Value(w_119589), Value(l_119588)}, 2))}; invoke(t292506, NM(638), SITE(198273), t292507, uint32_t(3)); }); });
}
// function 186400
Value w22366(const Call& c) { (void)c;   const Value p_119985 = c.fn->held_()[0];  Value q2_120003 = c[0]; Value n3_120004 = c[1]; 
(void)({ const Value t293491 = p_119985; ({ const Value t293492[] = {get(q2_120003, NM(302), SITE(198871)), Value((num(lengthOf(get(q2_120003, NM(1510), SITE(198872)), SITE(198873))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t293491, NM(239), SITE(198874), t293492, uint32_t(4)); }); });
(void)({ const Value t293493 = p_119985; ({ const Value t293494[] = {get(q2_120003, NM(532), SITE(198875)), get(q2_120003, NM(7), SITE(198876)), Value(0.0), Value(1.0), made(SHAPE(986), {get(q2_120003, NM(1232), SITE(198877)), Value(2.0)})}; invoke(t293493, NM(1146), SITE(198878), t293494, uint32_t(5)); }); });
return undefined;
}
// cam 186536
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120071 = c[0]; 
return made(SHAPE(288), {Value((truthy(get(c2_120071, NM(433), SITE(199018))) ? 0.0 : ({ double t293702 = (1.1 * num(({ const Value t293700[] = {get(c2_120071, NM(174), SITE(199016)), Value(3.4), Value(G.STOP2_6482)}; call(G.st3_6442, undefined, t293700, uint32_t(3)); }))); (t293702 * (1.0 - num(({ const Value t293701[] = {get(c2_120071, NM(174), SITE(199017)), Value((G.GO4_6484 + 0.4)), Value((G.OFF4_6485 - 0.4))}; call(G.st3_6442, undefined, t293701, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 186687
Value w22408(const Call& c) { (void)c;     Value q2_120146 = c[0]; 
return element(q2_120146, 1.0);
}
// begin 187737
Value w22539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120718 = c[0]; Value P15_120719 = c[1]; Value runs5_120720 = c[2]; 
(void)({ const Value t295406 = d_120718; set(self, NM(473), t295406, SITE(200429)); t295406; });
(void)({ const Value t295407 = P15_120719; set(self, NM(892), t295407, SITE(200430)); t295407; });
(void)({ const Value t295409 = (truthy(({ const Value t295408 = runs5_120720; !truthy(t295408) ? t295408 : Value(!truthy(get(self, NM(757), SITE(200432)))); })) ? Value(0.0) : get(P15_120719, NM(101), SITE(200431))); set(self, NM(174), t295409, SITE(200433)); t295409; });
(void)({ const double t295410 = 0.0; set(self, NM(4045), Value(t295410), SITE(200434)); t295410; });
(void)({ const Value t295411 = get(P15_120719, NM(2358), SITE(200435)); ({ const Value t295412[] = {Value(function(w22540, "", 2, {}, 2))}; invoke(t295411, NM(78), SITE(200436), t295412, uint32_t(1)); }); });
(void)({ const Value t295413 = null; set(self, NM(456), t295413, SITE(200437)); t295413; });
(void)({ const bool t295414 = true; set(self, NM(1398), Value(t295414), SITE(200438)); t295414; });
(void)({ const Value t295415 = self; invoke(t295415, NM(1973), SITE(200439), nullptr, uint32_t(0)); });
return undefined;
}
// put 188169
Value w22594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120905 = c[0]; 
(void)({ const Value t295981 = get(self, NM(488), SITE(200887)); ({ const Value t295982[] = {TX(64), get(d_120905, NM(39), SITE(200888))}; invoke(t295981, NM(106), SITE(200889), t295982, uint32_t(2)); }); });
if (({ Value t295986 = ({ Value t295984; t295984 = ({ const Value t295985 = get(self, NM(473), SITE(200890)); if (t295985.none()) goto L295983; get(t295985, NM(221), SITE(200891)); }); L295983: t295984; }); equal(t295986, get(d_120905, NM(221), SITE(200892))); })) {
{
(void)({ const Value t295987 = d_120905; set(self, NM(473), t295987, SITE(200893)); t295987; });
return undefined;
}
}
(void)({ const Value t295988 = self; ({ const Value t295989[] = {d_120905, ({ Value t295990 = lengthOf(get(d_120905, NM(2506), SITE(200894)), SITE(200895)); f6775(t295990, get(d_120905, NM(3463), SITE(200896))); }), Value(true)}; invoke(t295988, NM(1293), SITE(200897), t295989, uint32_t(3)); }); });
return undefined;
}
// function 188892
Value w22693(const Call& c) { (void)c;     Value p3_121367 = c[0]; 
return f2053(p3_121367, Value(0.0), Value(object()));
}
// bunting 190267
Value w22891(const Call& c) { Globals& G = *now_; (void)c;     Value p_121950 = c[0]; Value x02_121951 = c[1]; Value y02_121952 = c[2]; Value x12_121953 = c[3]; Value y12_121954 = c[4]; Value sag_121955 = c[5]; Value t298544 = c[6]; if (t298544.undef()) t298544 = Value(0.0); Value t_121956 = t298544; 
double n3_121957 = Jround((std::fabs((num(x12_121953) - num(x02_121951))) / 0.34));
(void)({ const Value t298545 = p_121950; ({ const Value t298546[] = {({ const Value t298547 = global(NM(122), SITE(202104)); ({ const Value t298548[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22893, "", 2, {x02_121951, x12_121953, y02_121952, y12_121954, sag_121955}, 2))}; invoke(t298547, NM(123), SITE(202105), t298548, uint32_t(2)); }); }), TX(18143), Value(0.012)}; invoke(t298545, NM(117), SITE(202106), t298546, uint32_t(3)); }); });
{ double i_121962 = 0.0;
for (; (i_121962 < n3_121957); (i_121962 = (i_121962 + 1.0))) {
{
const Value t298550 = listOf(f22892(((i_121962 + 0.5) / n3_121957), x02_121951, x12_121953, y02_121952, y12_121954, sag_121955)); Value a2_121963 = element(t298550, 0.0); Value b_121964 = element(t298550, 1.0); double w_121965 = (0.03 * num(({ const Value t298551[] = {Value(({ double t298552 = (num(t_121956) * 2.4); (t298552 + i_121962); }))}; call(G.sin12_6625, undefined, t298551, uint32_t(1)); })));
(void)({ const Value t298553 = p_121950; ({ const Value t298554[] = {listed({listed({Value((num(a2_121963) - 0.08)), b_121964}), listed({add(a2_121963, Value(0.08)), b_121964}), listed({add(a2_121963, Value(w_121965)), Value((num(b_121964) - 0.2))})}), ({ Value t298555 = listed({TX(800), TX(18144), TX(18145), TX(17850), TX(1944)}); element(t298555, Jmod(i_121962, 5.0)); }), G.INK22_6622, Value(0.006)}; invoke(t298553, NM(124), SITE(202107), t298554, uint32_t(4)); }); });
}
} }
return undefined;
}
// thistle 190284
Value w22896(const Call& c) { (void)c;     Value p_121975 = c[0]; Value a2_121976 = c[1]; Value b_121977 = c[2]; Value t298567 = c[3]; if (t298567.undef()) t298567 = Value(1.0); Value s2_121978 = t298567; 
return ({ const Value t298568 = p_121975; ({ const Value t298569[] = {a2_121976, b_121977, Value(function(w22897, "", 1, {}, 2)), Value(0.0), s2_121978}; invoke(t298568, NM(638), SITE(202111), t298569, uint32_t(5)); }); });
}
// function 190520
Value w22934(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122101 = c[0]; 
(void)({ const Value t298926 = p2_122101; ({ const Value t298927[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17922), G.INK22_6622, Value(0.01)}; invoke(t298926, NM(61), SITE(202303), t298927, uint32_t(7)); }); });
(void)({ const Value t298928 = p2_122101; ({ const Value t298929[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6622, Value(0.02)}; invoke(t298928, NM(61), SITE(202304), t298929, uint32_t(7)); }); });
(void)({ const Value t298930 = p2_122101; ({ const Value t298931[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18209), G.INK22_6622, Value(0.02)}; invoke(t298930, NM(61), SITE(202305), t298931, uint32_t(7)); }); });
(void)({ const Value t298932 = p2_122101; ({ const Value t298933[] = {TX(18210), Value(0.25), Value(0.25), Value(0.11), TX(17929), TX(11), Value(600.0)}; invoke(t298932, NM(174), SITE(202306), t298933, uint32_t(7)); }); });
return undefined;
}
// stopped 190571
Value w22945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298980[] = {made(SHAPE(3139), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6652, undefined, t298980, uint32_t(1)); });
}
// function 190629
Value w22956(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122151 = c[0]; 
(void)({ const Value t299077 = p2_122151; ({ const Value t299078[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18235), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299077, NM(61), SITE(202375), t299078, uint32_t(8)); }); });
{ double i_122152 = 0.0;
for (; (i_122152 < 11.0); (i_122152 = (i_122152 + 1.0))) {
(void)({ const Value t299080 = p2_122151; ({ const Value t299081[] = {Value((0.2 + (Jmod(i_122152, 4.0) * 0.031))), Value((0.112 - (double(i32((i_122152 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t299082 = listed({TX(17435), TX(18145), TX(18173), TX(17850)}); element(t299082, Jmod(i_122152, 4.0)); }), TX(18166), Value(0.0), Value(0.002)}; invoke(t299080, NM(61), SITE(202376), t299081, uint32_t(8)); }); });
} }
(void)({ const Value t299083 = p2_122151; ({ const Value t299084[] = {TX(18236), Value(0.1), Value(0.05), Value(0.024), TX(4133)}; invoke(t299083, NM(174), SITE(202377), t299084, uint32_t(5)); }); });
(void)({ const Value t299085[] = {p2_122151, Value(0.17), Value(0.14), TX(18144)}; call(G.magnet_6667, undefined, t299085, uint32_t(4)); });
return undefined;
}
// live 190681
Value w22967(const Call& c) { (void)c;     Value p_122175 = c[0]; Value t_122176 = c[1]; Value q2_122177 = c[2]; 
(void)({ const Value t299172 = p_122175; ({ const Value t299173[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18246), Value(0.022)}; invoke(t299172, NM(117), SITE(202410), t299173, uint32_t(3)); }); });
(void)({ const Value t299174 = p_122175; ({ const Value t299175[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18253), Value(0.008)}; invoke(t299174, NM(117), SITE(202411), t299175, uint32_t(3)); }); });
for (Walk t299176(listed({Value(1.2), Value(3.0)})); t299176.next();) { Value a2_122178 = t299176.now();
(void)({ const Value t299177 = p_122175; ({ const Value t299178[] = {listed({listed({a2_122178, Value((-0.3))}), listed({add(a2_122178, Value(0.02)), Value((-0.06))})}), TX(4333), Value(0.02)}; invoke(t299177, NM(117), SITE(202412), t299178, uint32_t(3)); }); });
}
(void)({ const Value t299179 = q2_122177; ({ const Value t299180[] = {p_122175, t_122176, TX(2652), Value(1.05), made(SHAPE(3144), {TX(1239), TX(1239), Value(1.0), Value(1.0)})}; invoke(t299179, NM(2205), SITE(202413), t299180, uint32_t(5)); }); });
(void)({ const Value t299181 = q2_122177; ({ const Value t299182[] = {p_122175, t_122176, TX(15230), Value(3.6), made(SHAPE(1574), {Value((-1.0)), TX(1379)})}; invoke(t299181, NM(2205), SITE(202414), t299182, uint32_t(5)); }); });
return undefined;
}
// back 191286
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p_122411 = c[0]; Value w_122412 = c[1]; Value h4_122413 = c[2]; 
(void)({ const Value t299975[] = {p_122411, w_122412, h4_122413, TX(18399), TX(18400)}; call(G.night10_6586, undefined, t299975, uint32_t(5)); });
(void)({ const Value t299976[] = {p_122411, w_122412, h4_122413, Value(2.0), Value(30.0)}; call(G.stars_6634, undefined, t299976, uint32_t(5)); });
(void)({ const Value t299977 = p_122411; ({ const Value t299978[] = {Value((-0.1)), Value(0.3), add(w_122412, Value(0.2)), Value(0.5), TX(18401), Value(0.0)}; invoke(t299977, NM(61), SITE(202745), t299978, uint32_t(6)); }); });
{ double i_122414 = 0.0;
for (; (i_122414 < 26.0); (i_122414 = (i_122414 + 1.0))) {
(void)({ const Value t299980 = p_122411; ({ const Value t299981[] = {Value((num(({ const Value t299982[] = {Value(i_122414), Value(1.0)}; call(G.hash_268, undefined, t299982, uint32_t(2)); })) * num(w_122412))), Value((0.34 + (0.4 * num(({ const Value t299983[] = {Value(i_122414), Value(2.0)}; call(G.hash_268, undefined, t299983, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18402), Value(0.0)}; invoke(t299980, NM(61), SITE(202746), t299981, uint32_t(6)); }); });
} }
(void)({ const Value t299984 = p_122411; ({ const Value t299985[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18206)}; invoke(t299984, NM(124), SITE(202747), t299985, uint32_t(2)); }); });
{ double i_122415 = 0.0;
for (; (i_122415 < 9.0); (i_122415 = (i_122415 + 1.0))) {
(void)({ const Value t299987 = p_122411; ({ const Value t299988[] = {Value((5.7 + (Jmod(i_122415, 5.0) * 0.5))), Value((1.5 + (double(i32((i_122415 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t299989 = listed({TX(17854), TX(4470), TX(18173), TX(18403)}); element(t299989, Jmod(i_122415, 4.0)); })}; invoke(t299987, NM(61), SITE(202748), t299988, uint32_t(5)); }); });
} }
(void)({ const Value t299990 = p_122411; ({ const Value t299991[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t299990, NM(496), SITE(202749), t299991, uint32_t(3)); }); });
(void)({ const Value t299992 = p_122411; ({ const Value t299993[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t299992, NM(496), SITE(202750), t299993, uint32_t(3)); }); });
(void)({ const Value t299994 = p_122411; ({ const Value t299995[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4382), Value(0.14)}; invoke(t299994, NM(496), SITE(202751), t299995, uint32_t(3)); }); });
(void)({ const Value t299996 = p_122411; ({ const Value t299997[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18404), Value(0.05)}; invoke(t299996, NM(496), SITE(202752), t299997, uint32_t(3)); }); });
(void)({ const Value t299998 = p_122411; ({ const Value t299999[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18063), G.INK22_6622, Value(0.02)}; invoke(t299998, NM(61), SITE(202753), t299999, uint32_t(7)); }); });
(void)({ const Value t300000[] = {p_122411, w_122412, TX(18405), Value(0.36)}; call(G.tarmac2_6588, undefined, t300000, uint32_t(4)); });
(void)({ const Value t300001 = p_122411; ({ const Value t300002[] = {Value((-0.1)), Value(0.36), add(w_122412, Value(0.2)), Value(0.1), TX(4542)}; invoke(t300001, NM(61), SITE(202754), t300002, uint32_t(5)); }); });
{ double a2_122416 = 0.0;
for (; less(Value(a2_122416), w_122412, 0); (void)(a2_122416 = (a2_122416 + 0.5))) {
(void)({ const Value t300004 = p_122411; ({ const Value t300005[] = {Value(a2_122416), Value(0.36), Value(0.25), Value(0.1), TX(4786), Value(0.0)}; invoke(t300004, NM(61), SITE(202755), t300005, uint32_t(6)); }); });
} }
(void)({ const Value t300006[] = {p_122411, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6637, undefined, t300006, uint32_t(4)); });
for (Walk t300007(listed({Value(0.6), Value(7.2)})); t300007.next();) { Value a2_122417 = t300007.now();
{
(void)({ const Value t300008 = p_122411; ({ const Value t300009[] = {Value((num(a2_122417) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t300008, NM(61), SITE(202756), t300009, uint32_t(5)); }); });
(void)({ const Value t300010 = p_122411; ({ const Value t300011[] = {Value((num(a2_122417) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t300010, NM(61), SITE(202757), t300011, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191715
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122669 = c[0]; 
(void)({ const Value t300601 = p2_122669; ({ const Value t300602[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18166), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t300601, NM(61), SITE(203036), t300602, uint32_t(8)); }); });
(void)({ const Value t300603 = p2_122669; ({ const Value t300604[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t300605 = p2_122669; ({ const Value t300606[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18507)}), listed({Value(0.45), TX(18508)}), listed({Value(0.46), TX(18509)}), listed({Value(1.0), TX(1930)})}; invoke(t300605, NM(127), SITE(203037), t300606, uint32_t(8)); }); }), G.INK22_6622, Value(0.0), Value(0.001)}; invoke(t300603, NM(61), SITE(203038), t300604, uint32_t(8)); }); });
(void)({ const Value t300607 = p2_122669; ({ const Value t300608[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18199), Value(0.0)}; invoke(t300607, NM(61), SITE(203039), t300608, uint32_t(6)); }); });
Value C7_122670 = listed({TX(17854), TX(18312), TX(18313), TX(18173), TX(18510), TX(4906)});
{ double r4_122671 = 0.0;
for (; (r4_122671 < 2.0); (r4_122671 = (r4_122671 + 1.0))) {
{ double i_122672 = 0.0;
for (; ({ double t300611 = i_122672; (t300611 < (8.0 - r4_122671)); }); (i_122672 = (i_122672 + 1.0))) {
{
double a2_122673 = ({ double t300612 = ((-0.165) + (i_122672 * 0.046)); (t300612 + (r4_122671 * 0.023)); }); double b_122674 = ((-0.01) - (r4_122671 * 0.055)); bool big4_122675 = ((r4_122671 == 0.0) && (i_122672 == 4.0)); double k_122676 = (big4_122675 ? 1.35 : 1.0);
(void)({ const Value t300613 = p2_122669; ({ const Value t300614[] = {glue({TX(89), Value((a2_122673 - (0.017 * k_122676))), TX(67), Value((b_122674 - 0.05)), TX(393), Value((a2_122673 - (0.018 * k_122676))), TX(67), Value((b_122674 + (0.008 * k_122676))), TX(67), Value(a2_122673), TX(67), Value((b_122674 + (0.01 * k_122676))), TX(393), Value((a2_122673 + (0.018 * k_122676))), TX(67), Value((b_122674 + (0.008 * k_122676))), TX(67), Value((a2_122673 + (0.017 * k_122676))), TX(67), Value((b_122674 - 0.05)), TX(4008)}), element(C7_122670, Jmod(({ double t300615 = (i_122672 * 5.0); (t300615 + (r4_122671 * 2.0)); }), 6.0)), G.INK22_6622, Value(0.0012)}; invoke(t300613, NM(473), SITE(203040), t300614, uint32_t(4)); }); });
(void)({ const Value t300616 = p2_122669; ({ const Value t300617[] = {Value(a2_122673), Value((b_122674 + (0.026 * k_122676))), Value((0.0145 * k_122676)), ({ Value t300619 = listed({TX(16985), TX(4144), TX(18029), TX(18511)}); element(t300619, Jmod(({ double t300618 = i_122672; (t300618 + r4_122671); }), 4.0)); }), G.INK22_6622, Value(0.0011)}; invoke(t300616, NM(171), SITE(203041), t300617, uint32_t(6)); }); });
(void)({ const Value t300620 = get(p2_122669, NM(7), SITE(203042)); invoke(t300620, NM(119), SITE(203043), nullptr, uint32_t(0)); });
(void)({ const Value t300621 = get(p2_122669, NM(7), SITE(203044)); ({ const Value t300622[] = {Value(a2_122673), Value((b_122674 + (0.029 * k_122676))), Value((0.0152 * k_122676)), Value(0.1), Value((M_PI - 0.1))}; invoke(t300621, NM(275), SITE(203045), t300622, uint32_t(5)); }); });
(void)({ Value t300626 = get(p2_122669, NM(7), SITE(203046)); ({ const Value t300625 = ({ Value t300624 = listed({TX(18512), TX(16987), TX(4625), TX(18513)}); element(t300624, Jmod(({ double t300623 = (i_122672 * 3.0); (t300623 + r4_122671); }), 4.0)); }); set(t300626, NM(27), t300625, SITE(203047)); t300625; }); });
(void)({ const Value t300627 = get(p2_122669, NM(7), SITE(203048)); invoke(t300627, NM(204), SITE(203049), nullptr, uint32_t(0)); });
for (Walk t300628(listed({Value((-0.005)), Value(0.005)})); t300628.next();) { Value e_122677 = t300628.now();
(void)({ const Value t300629 = p2_122669; ({ const Value t300630[] = {Value((a2_122673 + (num(e_122677) * k_122676))), Value((b_122674 + (0.025 * k_122676))), Value(0.0012), TX(4947), Value(0.0)}; invoke(t300629, NM(171), SITE(203050), t300630, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t300631 = p2_122669; ({ const Value t300632[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16985), G.INK22_6622, Value(0.0012)}; invoke(t300631, NM(171), SITE(203051), t300632, uint32_t(6)); }); });
(void)({ const Value t300633 = p2_122669; ({ const Value t300634[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18514), G.INK22_6622, Value(0.0012)}; invoke(t300633, NM(124), SITE(203052), t300634, uint32_t(4)); }); });
(void)({ const Value t300635 = p2_122669; ({ const Value t300636[] = {TX(18515), TX(4656), Value(0.0)}; invoke(t300635, NM(473), SITE(203053), t300636, uint32_t(3)); }); });
(void)({ const Value t300637 = p2_122669; ({ const Value t300638[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18516), Value(0.004)}; invoke(t300637, NM(117), SITE(203054), t300638, uint32_t(3)); }); });
(void)({ const Value t300639 = p2_122669; ({ const Value t300640[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(800), Value(0.004)}; invoke(t300639, NM(171), SITE(203055), t300640, uint32_t(6)); }); });
for (Walk t300641(listed({Value(0.0), Value(1.0), Value(2.0)})); t300641.next();) { Value g_122678 = t300641.now();
(void)({ const Value t300642 = p2_122669; ({ const Value t300643[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t300644[] = {g_122678}; call(G.cos11_6626, undefined, t300644, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t300645[] = {g_122678}; call(G.sin12_6625, undefined, t300645, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t300646[] = {g_122678}; call(G.cos11_6626, undefined, t300646, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t300647[] = {g_122678}; call(G.sin12_6625, undefined, t300647, uint32_t(1)); })))))})}), TX(18516), Value(0.0012)}; invoke(t300642, NM(117), SITE(203056), t300643, uint32_t(3)); }); });
}
(void)({ const Value t300648[] = {p2_122669, TX(18517), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18516)}; call(G.hand5_6666, undefined, t300648, uint32_t(6)); });
return undefined;
}
// live 191748
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value p_122687 = c[0]; Value t_122688 = c[1]; Value q3_122689 = c[2]; 
(void)({ const Value t300662[] = {p_122687, Value(1.22), Value(((num(get(q3_122689, NM(552), SITE(203065))) * 0.14) + 0.03)), TX(17850), Value(1.5)}; call(G.MUG_6683, undefined, t300662, uint32_t(5)); });
(void)({ const Value t300663[] = {p_122687, t_122688, Value(1.22), Value(((num(get(q3_122689, NM(552), SITE(203066))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6585, undefined, t300663, uint32_t(5)); });
(void)({ double t300667 = (num(({ const Value t300664[] = {q3_122689, Value(1.25)}; call(G.pit2_6670, undefined, t300664, uint32_t(2)); })) - 0.04); f6778(p_122687, TX(15136), 0.56, Value(t300667), 1.25, made(SHAPE(3200), {t_122688, TX(1379), listed({Value(0.26), Value((-0.3))}), TX(4985), Value(function(w23155, "what", 2, {}, 2)), ({ const Value t300665 = q3_122689; ({ const Value t300666[] = {TX(15136), t_122688}; invoke(t300665, NM(2515), SITE(203067), t300666, uint32_t(2)); }); }), (equal(get(q3_122689, NM(1137), SITE(203068)), TX(13072)) ? TX(2) : ((Jmod(num(t_122688), 8.0) > 4.0) ? TX(3003) : TX(2))), TX(4957)})); });
return undefined;
}
// what 191851
Value w23179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122769 = c[0]; Value h4_122770 = c[1]; 
(void)({ const Value t300832 = p2_122769; ({ const Value t300833[] = {add(element(h4_122770, 0.0), Value(0.055)), Value((num(element(h4_122770, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17848), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300832, NM(61), SITE(203144), t300833, uint32_t(8)); }); });
(void)({ const Value t300834 = p2_122769; ({ const Value t300835[] = {add(element(h4_122770, 0.0), Value(0.055)), add(element(h4_122770, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1867), G.INK22_6622, Value(0.006), Value(0.003)}; invoke(t300834, NM(61), SITE(203145), t300835, uint32_t(8)); }); });
return undefined;
}
// live 191902
Value w23190(const Call& c) { Globals& G = *now_; (void)c;     Value p_122797 = c[0]; Value t_122798 = c[1]; Value q3_122799 = c[2]; 
double y_122800 = (num(get(q3_122799, NM(552), SITE(203184))) * 0.22); bool fence_122801 = (equal(get(q3_122799, NM(1137), SITE(203185)), TX(14033)) && less(({ const Value t300905[] = {q3_122799, t_122798}; call(G.now4_6672, undefined, t300905, uint32_t(2)); }), Value(0.4), 1)); Value what_122802 = (equal(get(q3_122799, NM(1137), SITE(203186)), TX(13892)) ? ({ const Value t300906[] = {({ const Value t300907[] = {q3_122799, t_122798}; call(G.now4_6672, undefined, t300907, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6524, undefined, t300906, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300908[] = {p_122797, Value(1.24), Value((y_122800 - 0.1)), Value((-0.12)), Value(function(w23191, "", 1, {}, 2))}; call(G.slipOf_6682, undefined, t300908, uint32_t(5)); });
(void)({ double t300914 = (num(({ const Value t300909[] = {q3_122799, Value(1.25)}; call(G.pit2_6670, undefined, t300909, uint32_t(2)); })) - 0.04); f6778(p_122797, TX(2650), 0.56, Value(t300914), 1.25, made(SHAPE(3208), {t_122798, TX(1379), (fence_122801 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4985), (fence_122801 ? Value(0.0) : Value(function(w23192, "", 2, {}, 2))), ({ const Value t300910 = q3_122799; ({ const Value t300911[] = {TX(2650), t_122798}; invoke(t300910, NM(2515), SITE(203187), t300911, uint32_t(2)); }); }), (fence_122801 ? TX(2) : (truthy(({ const Value t300912 = q3_122799; ({ const Value t300913[] = {TX(2650), t_122798}; invoke(t300912, NM(2515), SITE(203188), t300913, uint32_t(2)); }); })) ? TX(2) : TX(3003))), Value((truthy(what_122802) ? 1.0 : (-0.2))), (truthy(what_122802) ? TX(4958) : TX(4957)), Value((fence_122801 ? (-0.06) : 0.05))})); });
if (truthy(what_122802)) {
(void)({ const Value t300915 = p_122797; ({ const Value t300916[] = {Value(1.52), Value(((y_122800 - 0.02) + (0.3 * (1.0 - num(what_122802))))), Value(function(w23194, "", 1, {}, 2))}; invoke(t300915, NM(638), SITE(203189), t300916, uint32_t(3)); }); });
}
(void)({ const Value t300917[] = {p_122797, t_122798, Value(0.98), Value((num(get(q3_122799, NM(552), SITE(203190))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6619, undefined, t300917, uint32_t(6)); });
return undefined;
}
// say 192337
Value w23281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123070 = c[0]; Value s2_123071 = c[1]; 
(void)({ const double t301560 = 0.0; set(self, NM(2025), Value(t301560), SITE(203520)); t301560; });
(void)({ const bool t301561 = true; set(self, NM(1398), Value(t301561), SITE(203521)); t301561; });
(void)({ const Value t301562 = who3_123070; set(self, NM(425), t301562, SITE(203522)); t301562; });
(void)({ const Value t301563 = get(self, NM(174), SITE(203523)); set(self, NM(123), t301563, SITE(203524)); t301563; });
(void)({ const Value t301564 = add(get(self, NM(174), SITE(203525)), s2_123071); set(self, NM(1091), t301564, SITE(203526)); t301564; });
if (truthy(({ const Value t301566 = who3_123070; !truthy(t301566) ? t301566 : Value(({ Value t301565 = element(get(self, NM(177), SITE(203527)), who3_123070); equal(t301565, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t301568 = get(self, NM(177), SITE(203529)); ({ const Value t301567 = get(self, NM(174), SITE(203528)); put(t301568, who3_123070, t301567); t301567; }); });
}
if ((!truthy(who3_123070) && ({ Value t301569 = get(get(self, NM(177), SITE(203530)), NM(2230), SITE(203531)); !equal(t301569, ({ 0.0; undefined; })); }))) {
(void)({ const Value t301571 = self; Value t301570 = get(t301571, NM(2349), SITE(203532)); if (t301570.none()) { t301570 = get(self, NM(174), SITE(203534)); set(t301571, NM(2349), t301570, SITE(203533)); } t301570; });
}
return undefined;
}
// japan 193061
Value w23398(const Call& c) { Globals& G = *now_; (void)c;     Value p_123479 = c[0]; 
(void)({ const Value t302737 = p_123479; ({ const Value t302738[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18596), G.INK23_6705, Value(0.006)}; invoke(t302737, NM(61), SITE(204555), t302738, uint32_t(7)); }); });
(void)({ const Value t302739[] = {p_123479, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1695), {TX(18596)})}; call(G.clockface2_6727, undefined, t302739, uint32_t(7)); });
return undefined;
}
// timeboard 193134
Value w23422(const Call& c) { Globals& G = *now_; (void)c;     Value p_123559 = c[0]; Value a2_123560 = c[1]; Value y_123561 = c[2]; Value on14_123562 = c[3]; 
(void)({ const Value t302875 = p_123559; ({ const Value t302876[] = {Value((num(a2_123560) - 0.06)), Value(G.FAR16_6711), Value(0.12), Value((num(y_123561) - G.FAR16_6711)), TX(1843), G.INK23_6705, Value(0.012)}; invoke(t302875, NM(61), SITE(204608), t302876, uint32_t(7)); }); });
(void)({ const Value t302877 = p_123559; ({ const Value t302878[] = {Value((num(a2_123560) - 0.85)), y_123561, Value(1.7), Value(0.95), TX(5853), G.INK23_6705, Value(0.02)}; invoke(t302877, NM(61), SITE(204609), t302878, uint32_t(7)); }); });
(void)({ const Value t302879 = p_123559; ({ const Value t302880[] = {TX(473), Value((num(a2_123560) - 0.42)), add(y_123561, Value(0.62)), Value(0.22), TX(1871)}; invoke(t302879, NM(174), SITE(204610), t302880, uint32_t(5)); }); });
(void)({ const Value t302881 = p_123559; ({ const Value t302882[] = {TX(17), add(a2_123560, Value(0.42)), add(y_123561, Value(0.62)), Value(0.22), TX(1871)}; invoke(t302881, NM(174), SITE(204611), t302882, uint32_t(5)); }); });
(void)({ const Value t302883 = p_123559; ({ const Value t302884[] = {Value((num(a2_123560) - 0.01)), add(y_123561, Value(0.08)), Value(0.02), Value(0.78), TX(1879), Value(0.0)}; invoke(t302883, NM(61), SITE(204612), t302884, uint32_t(6)); }); });
for (Walk t302885(listed({Value((-1.0)), Value(1.0)})); t302885.next();) { Value s2_123563 = t302885.now();
(void)({ const Value t302886 = p_123559; ({ const Value t302887[] = {add(a2_123560, Value((num(s2_123563) * 0.42))), add(y_123561, Value(0.3)), Value(0.17), (truthy(({ const bool t302888 = less(s2_123563, Value(0.0), 0); !t302888 ? Value(t302888) : on14_123562; })) ? TX(18850) : TX(18851)), G.INK23_6705, Value(0.016)}; invoke(t302886, NM(171), SITE(204613), t302887, uint32_t(6)); }); });
}
return undefined;
}
// function 193260
Value w23447(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123631 = c[0]; 
(void)({ const Value t303011[] = {p2_123631, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6719, undefined, t303011, uint32_t(4)); });
(void)({ const Value t303012 = p2_123631; ({ const Value t303013[] = {Value(0.3), Value(0.74), Value(function(w23448, "", 1, {}, 2))}; invoke(t303012, NM(638), SITE(204666), t303013, uint32_t(3)); }); });
(void)({ const Value t303014 = p2_123631; ({ const Value t303015[] = {Value(0.62), Value(0.74), Value(function(w23449, "", 1, {}, 2))}; invoke(t303014, NM(638), SITE(204667), t303015, uint32_t(3)); }); });
return undefined;
}
// function 193600
Value w23513(const Call& c) { Globals& G = *now_; (void)c;     Value l_123780 = c[0]; 
return ({ const Value t303449 = l_123780; !truthy(t303449) ? t303449 : ({ const Value t303448[] = {l_123780}; call(G.useHorns2_5882, undefined, t303448, uint32_t(1)); }); });
}
// scene 193632
Value w23519(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123786 = c[0]; 
return ({ const Value t303466 = G.tale_6026; ({ const Value t303467[] = {get(self, NM(103), SITE(204949)), id_123786}; invoke(t303466, NM(2217), SITE(204950), t303467, uint32_t(2)); }); });
}
// quiet 193704
Value w23532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303551; t303551 = ({ const Value t303552 = get(get(self, NM(3876), SITE(205041)), NM(2398), SITE(205042)); if (t303552.none()) goto L303550; invoke(t303552, NM(1159), SITE(205043), nullptr, uint32_t(0)); }); L303550: t303551; });
if (truthy(get(self, NM(220), SITE(205044)))) {
{
(void)({ const Value t303553 = null; set(self, NM(220), t303553, SITE(205045)); t303553; });
(void)({ Value t303555; t303555 = ({ const Value t303556 = get(self, NM(3876), SITE(205046)); const Value t303557 = get(t303556, NM(2198), SITE(205047)); if (t303557.none()) goto L303554; ({ const Value t303558[] = {null}; call(t303557, t303556, t303558, uint32_t(1)); }); }); L303554: t303555; });
}
}
return undefined;
}
// function 193799
Value w23544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t303801; t303801 = ({ const Value t303802 = get(G.Runs_6035, NM(219), SITE(205322)); if (t303802.none()) goto L303800; ({ const Value t303803[] = {Value(0.0)}; invoke(t303802, NM(2966), SITE(205323), t303803, uint32_t(1)); }); }); L303800: t303801; });
}
// function 194243
Value w23677(const Call& c) { (void)c;     Value l_124127 = c[0]; 
return Value(equal(get(l_124127, NM(1230), SITE(206411)), TX(3356)));
}
// function 194316
Value w23716(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124194 = c.fn->held_()[0];   
return ({ const Value t305108 = ({ const Value t305106 = l_124194; ({ const Value t305107[] = {Value(function(w23717, "", 1, {self}, 2))}; invoke(t305106, NM(16), SITE(206709), t305107, uint32_t(1)); }); }); ({ const Value t305109[] = {TX(2)}; invoke(t305108, NM(17), SITE(206710), t305109, uint32_t(1)); }); });
}
// press2 195320
Value w23808(const Call& c) { (void)c;     Value el2_124342 = c[0]; Value down5_124343 = c[1]; Value up6_124344 = c[2]; Value out10_124345 = c[3]; Value t305791 = c[4]; if (t305791.undef()) t305791 = Value(function(w23809, "can5", 0, {out10_124345}, 2)); Value can5_124346 = t305791; 
Box* id_124347 = box(null); Box* r4_124348 = box(null); Box* gone2_124349 = box(Value(false));

(void)({ const Value t305792 = el2_124342; ({ const Value t305793[] = {TX(5109), Value(function(w23811, "", 1, {el2_124342, Value(reinterpret_cast<uint64_t>(id_124347), 0), Value(reinterpret_cast<uint64_t>(gone2_124349), 0), Value(reinterpret_cast<uint64_t>(r4_124348), 0), down5_124343}, 2))}; invoke(t305792, NM(2572), SITE(207337), t305793, uint32_t(2)); }); });
if (truthy(out10_124345)) {
(void)({ const Value t305794 = el2_124342; ({ const Value t305795[] = {TX(5110), Value(function(w23812, "", 1, {Value(reinterpret_cast<uint64_t>(id_124347), 0), can5_124346, Value(reinterpret_cast<uint64_t>(gone2_124349), 0), Value(reinterpret_cast<uint64_t>(r4_124348), 0), el2_124342, out10_124345}, 2))}; invoke(t305794, NM(2572), SITE(207338), t305795, uint32_t(2)); }); });
}
for (Walk t305796(listed({TX(5111), TX(5112)})); t305796.next();) { Value n3_124359 = t305796.now();
(void)({ const Value t305797 = el2_124342; ({ const Value t305798[] = {n3_124359, Value(function(w23814, "", 1, {Value(reinterpret_cast<uint64_t>(id_124347), 0), out10_124345, n3_124359, Value(reinterpret_cast<uint64_t>(gone2_124349), 0), can5_124346, el2_124342, up6_124344}, 2))}; invoke(t305797, NM(2572), SITE(207339), t305798, uint32_t(2)); }); });
}
return undefined;
}
// nightOf 195676
Value w23857(const Call& c) { Globals& G = *now_; (void)c;     Value i_124402 = c[0]; 
Value q2_124403 = ({ Value t306052; t306052 = ({ const Value t306053 = G.panels_6937; if (t306053.none()) goto L306051; element(t306053, i_124402); }); L306051: t306052; }); Value c2_124404 = ({ const Value t306059 = ({ Value t306055; t306055 = ({ const Value t306057 = ({ const Value t306056 = q2_124403; if (t306056.none()) goto L306054; get(t306056, NM(100), SITE(207618)); }); ({ const Value t306058[] = {Value(function(w23858, "", 1, {}, 2))}; invoke(t306057, NM(208), SITE(207619), t306058, uint32_t(1)); }); }); L306054: t306055; }); truthy(t306059) ? t306059 : q2_124403; });
return made(SHAPE(3288), {({ const Value t306067 = (({ Value t306066 = ({ Value t306064; t306064 = ({ const Value t306065 = c2_124404; if (t306065.none()) goto L306063; get(t306065, NM(126), SITE(207622)); }); L306063: t306064; }); equal(t306066, ({ 0.0; undefined; })); }) ? ({ Value t306061; t306061 = ({ const Value t306062 = q2_124403; if (t306062.none()) goto L306060; get(t306062, NM(126), SITE(207620)); }); L306060: t306061; }) : get(c2_124404, NM(126), SITE(207621))); truthy(t306067) ? t306067 : null; }), ({ const Value t306077 = ({ const Value t306076 = ({ Value t306069; t306069 = ({ const Value t306071 = ({ const Value t306070 = c2_124404; if (t306070.none()) goto L306068; get(t306070, NM(2795), SITE(207623)); }); if (t306071.none()) goto L306068; element(t306071, 0.0); }); L306068: t306069; }); truthy(t306076) ? t306076 : ({ Value t306073; t306073 = ({ const Value t306075 = ({ const Value t306074 = q2_124403; if (t306074.none()) goto L306072; get(t306074, NM(2795), SITE(207624)); }); if (t306075.none()) goto L306072; element(t306075, 0.0); }); L306072: t306073; }); }); truthy(t306077) ? t306077 : null; })});
}
// function 195942
Value w23911(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124442 = c.fn->held_()[0];   
return ({ const Value t306328 = G.tour_7129; ({ const Value t306329[] = {(truthy(i_124442) ? TX(9) : TX(13)), Value(0.0)}; invoke(t306328, NM(737), SITE(207865), t306329, uint32_t(2)); }); });
}
// function 196458
Value w24009(const Call& c) { Globals& G = *now_; (void)c;     Value l_124588 = c[0]; Value n3_124589 = c[1]; 
return glue({TX(19434), n3_124589, TX(5155), (equal(n3_124589, get(G.S43_6810, NM(677), SITE(208347))) ? TX(2613) : TX(2)), TX(18645), get(l_124588, NM(91), SITE(208348)), (truthy(({ const bool t306858 = equal(n3_124589, get(G.S43_6810, NM(677), SITE(208349))); !t306858 ? Value(t306858) : lengthOf(({ const Value t306857[] = {n3_124589, call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306857, uint32_t(2)); }), SITE(208350)); })) ? TX(19435) : TX(2)), TX(14835), get(l_124588, NM(49), SITE(208351)), TX(18992)});
}
// function 196465
Value w24014(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124591 = c.fn->held_()[0]; const Value m3_124590 = c.fn->held_()[1];  Value k_124597 = c[0]; 
const Value t306887 = listOf(({ const Value t306885 = G.RULES_4805; ({ const Value t306886[] = {Value(function(w24015, "", 1, {k_124597}, 2))}; invoke(t306885, NM(208), SITE(208367), t306886, uint32_t(1)); }); })); Value name_124598 = element(t306887, 1.0); Value o_124599 = element(t306887, 2.0); Value note2_124600 = element(t306887, 4.0);
return ({ const Value t306888[] = {add(TX(19312), k_124597), (equal(k_124597, TX(113)) ? TX(19440) : (equal(k_124597, TX(13953)) ? TX(19441) : name_124598)), o_124599, element(get(G.S43_6810, NM(2548), SITE(208368)), k_124597), add(note2_124600, (truthy(({ const Value t306889 = fr_124591; ({ const Value t306890[] = {k_124597}; invoke(t306889, NM(443), SITE(208369), t306890, uint32_t(1)); }); })) ? TX(19442) : TX(2))), (truthy(({ const Value t306891 = m3_124590; ({ const Value t306892[] = {k_124597}; invoke(t306891, NM(443), SITE(208370), t306892, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7059, undefined, t306888, uint32_t(6)); });
}
// function 196466
Value w24015(const Call& c) { (void)c;   const Value k_124597 = c.fn->held_()[0];  Value r4_124601 = c[0]; 
return Value(equal(element(r4_124601, 0.0), k_124597));
}
// function 196730
Value w24112(const Call& c) { Globals& G = *now_; (void)c;     Value e_124714 = c[0]; 
Value k_124715 = get(get(get(e_124714, NM(3895), SITE(208869)), NM(105), SITE(208870)), NM(103), SITE(208871));
if (!truthy(k_124715)) {
return undefined;
}
Value v_124716 = ({ const Value t307465[] = {get(e_124714, NM(3895), SITE(208872))}; call(G.worth2_7121, undefined, t307465, uint32_t(1)); });
if (truthy(({ const Value t307466 = k_124715; ({ const Value t307467[] = {TX(19731)}; invoke(t307466, NM(201), SITE(208873), t307467, uint32_t(1)); }); }))) {
{
if (equal(k_124715, TX(19482))) {
(void)({ const Value t307468 = null; set(G.tour_7129, NM(1231), t307468, SITE(208874)); t307468; });
(void)({ Value t307471 = G.tour_7129; ({ const Value t307470 = add(Value((std::floor((num(({ const Value t307469 = get(G.tour_7129, NM(633), SITE(208875)); truthy(t307469) ? t307469 : Value(0.0); })) / 24.0)) * 24.0)), v_124716); set(t307471, NM(633), t307470, SITE(208876)); t307470; }); });
} else {
(void)({ const Value t307472 = G.tour_7129; ({ const Value t307473[] = {({ const Value t307474 = k_124715; ({ const Value t307475[] = {Value(4.0)}; invoke(t307474, NM(74), SITE(208877), t307475, uint32_t(1)); }); }), v_124716}; invoke(t307472, NM(691), SITE(208878), t307473, uint32_t(2)); }); });
}
return call(G.labels_7122, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124715, TX(5324))) {
{
(void)({ const Value t307476 = v_124716; set(G.S43_6810, NM(2551), t307476, SITE(208879)); t307476; });
(void)({ const Value t307477 = G.store4_5170; ({ const Value t307478[] = {TX(5324), v_124716}; invoke(t307477, NM(76), SITE(208880), t307478, uint32_t(2)); }); });
}
} else {
if (equal(k_124715, TX(54))) {
{
(void)({ const Value t307479 = G.store4_5170; ({ const Value t307480[] = {add(TX(14257), get(G.S43_6810, NM(532), SITE(208881))), ({ Obj* t307481 = object(2); copyInto(t307481, ({ const Value t307482 = G.store4_5170; ({ const Value t307483[] = {add(TX(14257), get(G.S43_6810, NM(532), SITE(208882))), Value(object())}; invoke(t307482, NM(75), SITE(208883), t307483, uint32_t(2)); }); })); t307481->put(NM(685), Value(Jmax(0.1, num(v_124716)))); Value{t307481}; })}; invoke(t307479, NM(76), SITE(208884), t307480, uint32_t(2)); }); });
(void)({ const double t307484 = Jmax(0.1, num(v_124716)); set(get(get(G.S43_6810, NM(1146), SITE(208885)), NM(2359), SITE(208886)), NM(685), Value(t307484), SITE(208887)); t307484; });
(void)({ const Value t307485 = G.host4_6791; ({ const Value t307486[] = {TX(3010), made(SHAPE(1211), {Value(13.0), Value(Jmax(0.1, num(v_124716)))})}; invoke(t307485, NM(2539), SITE(208888), t307486, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t307487 = v_124716; put(get(G.S43_6810, NM(845), SITE(208889)), k_124715, t307487); t307487; });
(void)({ const Value t307488 = G.store4_5170; ({ const Value t307489[] = {TX(2559), get(G.S43_6810, NM(845), SITE(208890))}; invoke(t307488, NM(76), SITE(208891), t307489, uint32_t(2)); }); });
}
}
}
if (!equal(k_124715, TX(54))) {
(void)f6831();
}
(void)call(G.labels_7122, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197727
Value w24244(const Call& c) { (void)c;     Value e_124869 = c[0]; 
return ({ const Value t308274 = ({ const Value t308270 = e_124869; ({ const Value t308271[] = {TX(5135)}; invoke(t308270, NM(2615), SITE(209538), t308271, uint32_t(1)); }); }); !truthy(t308274) ? t308274 : Value(!truthy(({ const Value t308272 = e_124869; ({ const Value t308273[] = {TX(19812)}; invoke(t308272, NM(2579), SITE(209539), t308273, uint32_t(1)); }); }))); });
}
// lineOf 197729
Value w24250(const Call& c) { Globals& G = *now_; (void)c;     Value k_124875 = c[0]; 
return ({ const Value t308291 = ({ const Value t308287 = k_124875; !truthy(t308287) ? t308287 : ({ const Value t308285 = G.shEl_7038; ({ const Value t308286[] = {glue({TX(19816), k_124875, TX(14283)})}; invoke(t308285, NM(2586), SITE(209545), t308286, uint32_t(1)); }); }); }); truthy(t308291) ? t308291 : ({ const Value t308290 = k_124875; !truthy(t308290) ? t308290 : ({ const Value t308288 = G.shEl_7038; ({ const Value t308289[] = {glue({TX(19817), k_124875, TX(14283)})}; invoke(t308288, NM(2586), SITE(209546), t308289, uint32_t(1)); }); }); }); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f192, "bones.js:31 dir"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)f441, "germanykit.js:28 at19"},
{(const void*)w617, "bends.js:20 pair"},
{(const void*)f740, "road.js:183 classOf2"},
{(const void*)f747, "road.js:193 regionOf"}, {(const void*)w747, "road.js:193 regionOf"},
{(const void*)f851, "shadows.js:5 scatter"},
{(const void*)f882, "roadfine.js:79 rider"},
{(const void*)f904, "roadcars.js:142 under4"},
{(const void*)w1007, "figure.js:207 banana"},
{(const void*)f1134, "fauna.js:280 edge8"},
{(const void*)w1220, "stationroom.js:100 function"},
{(const void*)w1234, "stationkinds.js:146 rect"},
{(const void*)f1267, "roadstop.js:49 shopFront"},
{(const void*)f1296, "restplace.js:39 show4"},
{(const void*)w1433, "stationlocal.js:110 function"},
{(const void*)g1595, "stationwild.js:33 function"}, {(const void*)w1595, "stationwild.js:33 function"},
{(const void*)w1679, "stationwild.js:64 function"},
{(const void*)g1769, "stationmoonrest.js:11 leap"}, {(const void*)w1769, "stationmoonrest.js:11 leap"},
{(const void*)w1795, "stationmoonrest.js:35 function"},
{(const void*)w1852, "stationmoon.js:17 function"},
{(const void*)g1900, "stationmoon.js:34 function"}, {(const void*)w1900, "stationmoon.js:34 function"},
{(const void*)w1935, "stationlife.js:236 function"},
{(const void*)w1936, "stationlife.js:237 function"},
{(const void*)g1984, "cloudpaint.js:207 shape5"}, {(const void*)w1984, "cloudpaint.js:207 shape5"},
{(const void*)w2061, "shopwrecks.js:31 function"},
{(const void*)w2085, "roadcut.js:17 function"},
{(const void*)w2103, "roadcut.js:37 function"},
{(const void*)f2154, "roadpaint.js:42 slabs"},
{(const void*)f2210, "roadpaint.js:86 in2"},
{(const void*)w2260, "light.js:140 function"},
{(const void*)f2270, "lightview.js:28 cone"},
{(const void*)f2304, "roadview.js:376 frontwalls"},
{(const void*)f2368, "roadview.js:485 at_"}, {(const void*)w2368, "roadview.js:485 at_"},
{(const void*)w2407, "roadview.js:555 function"},
{(const void*)f2433, "roadview.js:588 thing2"},
{(const void*)w2436, "roadview.js:589 function"},
{(const void*)f2454, "roadview.js:630 lives"}, {(const void*)w2454, "roadview.js:630 lives"},
{(const void*)w2497, "roadview.js:734 function"},
{(const void*)f2555, "roadview.js:831 shines"},
{(const void*)w2706, "roadview.js:846 tone"},
{(const void*)w2708, "roadview.js:847 function"},
{(const void*)f2927, "nevadaland.js:180 r4"}, {(const void*)w2927, "nevadaland.js:180 r4"},
{(const void*)f2932, "nevadacanyon.js:39 edge8"},
{(const void*)f2976, "nevadacity.js:160 on14"},
{(const void*)w3193, "asiaplaces.js:68 function"},
{(const void*)w3197, "asiaplaces.js:72 function"},
{(const void*)f3299, "floridaview.js:105 pools"},
{(const void*)w3405, "moonlock.js:54 function"},
{(const void*)f3415, "moonlock.js:82 lockWord"}, {(const void*)w3415, "moonlock.js:82 lockWord"},
{(const void*)f3479, "mooncity.js:95 cells4"}, {(const void*)w3479, "mooncity.js:95 cells4"},
{(const void*)f3551, "mooncity.js:164 basalt"},
{(const void*)f3562, "mooncity.js:179 bridge"},
{(const void*)w3621, "mooncity.js:247 span"},
{(const void*)w3731, "dreamview.js:51 function"},
{(const void*)f4006, "japanplaces.js:6 f3"},
{(const void*)w4161, "earth.js:75 function"},
{(const void*)f4209, "earth.js:115 rows6"},
{(const void*)w4278, "stand.js:32 function"},
{(const void*)w4488, "sites.js:342 function"},
{(const void*)w4620, "form3.js:102 function"},
{(const void*)f4629, "form3.js:144 bb"}, {(const void*)w4629, "form3.js:144 bb"},
{(const void*)f4673, "form3.js:134 wall22"},
{(const void*)f4817, "cast.js:51 L5"},
{(const void*)f4837, "meet.js:39 under13"},
{(const void*)f4973, "cliffs.js:15 W9"},
{(const void*)f5026, "skin.js:18 full"},
{(const void*)w5044, "skin.js:30 function"},
{(const void*)w5086, "solid.js:25 rear"},
{(const void*)f5112, "solid.js:55 lid7"},
{(const void*)f5182, "solid.js:87 on14"},
{(const void*)f5197, "solid.js:98 P15"},
{(const void*)f5401, "order.js:10 up6"},
{(const void*)f5411, "garage.js:5 wide4"},
{(const void*)f5460, "surround.js:15 corner3"},
{(const void*)f5476, "board.js:17 bend3"},
{(const void*)w5584, "builder.js:111 function"},
{(const void*)f5592, "builder.js:122 under13"},
{(const void*)w5637, "builder.js:46 function"},
{(const void*)w5639, "builder.js:51 rest"},
{(const void*)w5734, "careerroad.js:32 function"},
{(const void*)w5807, "career.js:362 function"},
{(const void*)w5809, "career.js:365 prace"},
{(const void*)w5888, "career.js:722 function"},
{(const void*)w5890, "career.js:722 function"},
{(const void*)w5946, "career.js:872 function"},
{(const void*)w5951, "career.js:882 function"},
{(const void*)w5994, "career.js:935 function"},
{(const void*)f6026, "shopyard.js:7 dim15"}, {(const void*)w6026, "shopyard.js:7 dim15"},
{(const void*)f6037, "shoprudy.js:18 still7"}, {(const void*)w6037, "shoprudy.js:18 still7"},
{(const void*)f6091, "shopcar.js:46 geo"},
{(const void*)w6104, "shopmarta.js:19 function"},
{(const void*)f6152, "shopollie.js:15 plan6"}, {(const void*)w6152, "shopollie.js:15 plan6"},
{(const void*)f6153, "shopollie.js:16 put7"},
{(const void*)w6170, "shopollie.js:65 function"},
{(const void*)w6186, "shopollie.js:72 function"},
{(const void*)f6333, "shophome.js:106 idle3"}, {(const void*)w6333, "shophome.js:106 idle3"},
{(const void*)f6346, "shophome.js:124 act4"}, {(const void*)w6346, "shophome.js:124 act4"},
{(const void*)w6416, "shopshed.js:193 function"},
{(const void*)w6483, "shopshed.js:263 function"},
{(const void*)f6515, "shopshed.js:292 ribbon"},
{(const void*)w6657, "shoplines.js:39 function"},
{(const void*)w6749, "shopbig.js:52 view"},
{(const void*)w6804, "careerfield.js:12 function"},
{(const void*)w6821, "main.js:51 function"},
{(const void*)w7062, "draw.js:238 figure"},
{(const void*)f7113, "draw.js:297 pos"},
{(const void*)w7125, "draw.js:321 push"},
{(const void*)f7139, "draw.js:354 k"}, {(const void*)w7139, "draw.js:354 k"},
{(const void*)w7152, "draw.js:372 function"},
{(const void*)w7251, "dials2.js:230 live"},
{(const void*)w7286, "dials2.js:323 function"},
{(const void*)w7295, "dials2.js:341 function"},
{(const void*)w7348, "dials2.js:465 back"},
{(const void*)w7377, "dials.js:57 seg"},
{(const void*)w7411, "dials.js:117 every"},
{(const void*)w7536, "dials.js:370 function"},
{(const void*)f7658, "dials.js:589 wide4"},
{(const void*)w7697, "clocks.js:47 function"},
{(const void*)w7816, "report.js:17 function"},
{(const void*)w7849, "beat.js:6 at"},
{(const void*)w7914, "motion.js:31 soften"},
{(const void*)w7980, "paint.js:93 function"},
{(const void*)w8013, "loads.js:29 side"},
{(const void*)f8027, "stands.js:16 f3"},
{(const void*)w8075, "threewheel.js:68 function"},
{(const void*)w8092, "traffic.js:17 inside3"},
{(const void*)w8110, "traffic.js:84 nose"},
{(const void*)w8171, "traffic.js:216 lid"},
{(const void*)w8388, "traffic.js:598 nose"},
{(const void*)w8414, "traffic.js:635 back"},
{(const void*)w8473, "eight.js:58 front"},
{(const void*)w8509, "eight.js:467 front"},
{(const void*)w8628, "carvents.js:42 function"},
{(const void*)w8662, "carart.js:1481 archOf"},
{(const void*)w8771, "young.js:465 function"},
{(const void*)w8805, "bikes.js:11 side1"},
{(const void*)f8979, "icons.js:495 X"},
{(const void*)w9070, "cars2.js:103 front"},
{(const void*)w9113, "groupc.js:11 rod2"},
{(const void*)w9139, "hoods.js:11 fold"},
{(const void*)w9163, "hoods.js:49 draw"},
{(const void*)w9239, "room.js:33 round"},
{(const void*)w9275, "young.js:21 door"},
{(const void*)w9366, "blades.js:38 to"},
{(const void*)w9439, "form.js:46 fillRect"},
{(const void*)w9494, "germanyview.js:81 river"},
{(const void*)f9570, "germanydom.js:36 h4"},
{(const void*)w9591, "germanydom.js:58 function"},
{(const void*)w9638, "peoples.js:44 pickOf"},
{(const void*)w9645, "pumproofs.js:12 german"},
{(const void*)w9740, "germanystation.js:95 lorrymast"},
{(const void*)w9743, "germanystation.js:96 function"},
{(const void*)w9804, "alpsview.js:78 skislope"},
{(const void*)w10005, "germanyland.js:57 function"},
{(const void*)w10069, "germanyregions.js:43 species"},
{(const void*)w10118, "germanylittles.js:78 adcolumn"},
{(const void*)w10141, "germanylittles.js:111 function"},
{(const void*)w10299, "townside.js:26 function"},
{(const void*)w10326, "townside.js:59 edge8"},
{(const void*)f10332, "townside.js:61 band7"}, {(const void*)w10332, "townside.js:61 band7"},
{(const void*)w10340, "townside.js:75 stand"},
{(const void*)w10451, "roadhorn.js:10 rush"},
{(const void*)w10492, "roadfast.js:23 good"},
{(const void*)w10511, "roadfast.js:62 function"},
{(const void*)w10556, "roadyard.js:73 ask"},
{(const void*)w10703, "roadhand.js:98 function"},
{(const void*)w10710, "roadhand.js:115 nerve"},
{(const void*)w10741, "roadround.js:31 step"},
{(const void*)w10882, "roadage.js:53 function"},
{(const void*)w10919, "roadage.js:90 function"},
{(const void*)w10932, "roadage.js:109 function"},
{(const void*)w10933, "roadage.js:112 function"},
{(const void*)w11061, "figure.js:84 head"},
{(const void*)w11098, "figure.js:121 jump"},
{(const void*)w11143, "wildkin.js:8 trace3"},
{(const void*)w11285, "roadstop.js:99 shop"},
{(const void*)w11520, "stationlife.js:45 function"},
{(const void*)g11523, "stationlife.js:49 do"}, {(const void*)w11523, "stationlife.js:49 do"},
{(const void*)g11526, "stationlife.js:54 shop"}, {(const void*)w11526, "stationlife.js:54 shop"},
{(const void*)w11588, "stationlife.js:137 function"},
{(const void*)w11721, "stationlife.js:263 glass"},
{(const void*)w11861, "shopthings.js:1 mouse"},
{(const void*)w12038, "weather.js:213 under"},
{(const void*)w12117, "wild.js:135 function"},
{(const void*)f12340, "shopwrecks.js:85 C7"},
{(const void*)w12363, "outside.js:11 pipesOf2"},
{(const void*)w12457, "light.js:51 function"},
{(const void*)w12488, "stills.js:32 function"},
{(const void*)w12599, "alpssights.js:55 palewall"},
{(const void*)w12739, "alpsregions.js:5 warm5"},
{(const void*)w12818, "alpslittles.js:83 snowcat"},
{(const void*)w12922, "nevadaview.js:189 headframe"},
{(const void*)w12939, "nevadaview.js:230 function"},
{(const void*)w12973, "nevadaview.js:274 coyote"},
{(const void*)w13033, "nevadaland.js:9 flat5"},
{(const void*)w13159, "nevadasights.js:15 block3"},
{(const void*)w13193, "nevadasights.js:49 function"},
{(const void*)w13249, "nevadasights.js:114 stonepier"},
{(const void*)w13314, "nevadalittles.js:20 board4"},
{(const void*)w13364, "nevadalittles.js:89 parade"},
{(const void*)w13545, "africaplants.js:11 round9"},
{(const void*)w13599, "africahouses.js:6 day10"},
{(const void*)w13674, "africalittles.js:60 function"},
{(const void*)f13820, "stalls.js:9 X"},
{(const void*)w13833, "stalls.js:18 function"},
{(const void*)w13942, "asiaview.js:33 many3"},
{(const void*)w13989, "asiaview.js:65 function"},
{(const void*)w14048, "asiaview.js:328 function"},
{(const void*)w14089, "asiaview.js:387 washing"},
{(const void*)w14121, "asiaplaces.js:7 shade7"},
{(const void*)w14155, "asiaplaces.js:166 function"},
{(const void*)w14177, "asiaplaces.js:191 greattemple"},
{(const void*)w14195, "asiaplaces.js:206 function"},
{(const void*)w14251, "africaplaces.js:25 rift"},
{(const void*)w14255, "africaplaces.js:82 wins"},
{(const void*)f14260, "africaplaces.js:120 X"},
{(const void*)w14348, "africaplaces.js:223 function"},
{(const void*)w14374, "africa.js:20 stream2"},
{(const void*)w14390, "africa.js:57 dry"},
{(const void*)w14545, "asia.js:128 function"},
{(const void*)w14560, "floridaview.js:15 walk2"},
{(const void*)w14579, "floridaview.js:30 baldcypress"},
{(const void*)w14680, "floridaview.js:241 shower"},
{(const void*)w14771, "floridaplaces.js:41 flat8"},
{(const void*)w14799, "floridaplaces.js:165 teatro"},
{(const void*)w14882, "floridaplaces.js:240 function"},
{(const void*)w15018, "florida.js:109 function"},
{(const void*)w15040, "moonlock.js:28 function"},
{(const void*)w15176, "moontown.js:75 ball3"},
{(const void*)w15189, "moontown.js:92 statue"},
{(const void*)w15281, "mooncity.js:241 ground"},
{(const void*)w15362, "moonsights.js:20 sunmast"},
{(const void*)w15376, "moonsights.js:60 icecart"},
{(const void*)w15536, "japankit.js:47 function"},
{(const void*)w15541, "japankit.js:53 panes4"},
{(const void*)w15595, "japantokyo.js:7 mod2"},
{(const void*)w15602, "japantokyo.js:21 flank2"},
{(const void*)f15684, "japanplaces.js:25 H7"},
{(const void*)w15727, "japanplaces.js:65 fishmarket"},
{(const void*)w15785, "japanlittles.js:33 limitOf"},
{(const void*)w15814, "japanlittles.js:70 hasa"},
{(const void*)w15879, "japanlittles.js:134 logs"},
{(const void*)f15908, "japancars.js:37 mat5"},
{(const void*)w15954, "japan.js:35 function"},
{(const void*)w15972, "japan.js:94 species"},
{(const void*)w15979, "track.js:12 constructor"},
{(const void*)w16113, "gorge.js:63 function"},
{(const void*)f16197, "rails.js:14 about2"},
{(const void*)w16198, "rails.js:15 function"},
{(const void*)w16263, "sites.js:22 at"},
{(const void*)w16308, "sites.js:78 P15"},
{(const void*)w16346, "sites.js:137 function"},
{(const void*)w16458, "backs.js:8 asia"},
{(const void*)f16489, "close.js:24 ground9"},
{(const void*)w16510, "moon.js:26 narrow"},
{(const void*)f16528, "moon.js:48 band7"}, {(const void*)w16528, "moon.js:48 band7"},
{(const void*)w16650, "moon.js:152 o"},
{(const void*)w16752, "moon.js:222 function"},
{(const void*)w16757, "moon.js:232 constructor"},
{(const void*)w16888, "cast.js:33 stands5"},
{(const void*)w16903, "lines.js:18 place5"},
{(const void*)w16989, "scene.js:123 rowAt"},
{(const void*)w16994, "scene.js:134 ready"},
{(const void*)w16998, "scene.js:143 wetAt"},
{(const void*)f17066, "scene.js:212 W9"},
{(const void*)w17107, "scene.js:244 blown"},
{(const void*)w17245, "scene.js:415 drape"},
{(const void*)w17316, "sky.js:73 function"},
{(const void*)w17361, "solid.js:4 sheet5"},
{(const void*)w17397, "out.js:22 function"},
{(const void*)w17403, "out.js:29 function"},
{(const void*)w17411, "out.js:40 function"},
{(const void*)w17418, "out.js:45 function"},
{(const void*)w17721, "view.js:19 snowy"},
{(const void*)w18163, "crash.js:126 css8"},
{(const void*)w18197, "ride.js:59 function"},
{(const void*)w18267, "order.js:4 function"},
{(const void*)w18408, "link.js:39 car"},
{(const void*)w18409, "link.js:40 places"},
{(const void*)w18557, "evening.js:98 take"},
{(const void*)w18613, "crowd.js:214 function"},
{(const void*)w18617, "crowd.js:227 often"},
{(const void*)w18626, "crowd.js:232 function"},
{(const void*)w18687, "surroundlife.js:19 function"},
{(const void*)w18736, "surroundlife.js:70 function"},
{(const void*)w18786, "surroundlife.js:122 function"},
{(const void*)w18791, "surroundlife.js:128 function"},
{(const void*)w18818, "surroundlife.js:157 function"},
{(const void*)w18849, "surroundlife.js:190 function"},
{(const void*)w18961, "surround.js:96 function"},
{(const void*)w19109, "surround.js:263 do"},
{(const void*)w19229, "station.js:224 airs"},
{(const void*)w19252, "radio.js:35 function"},
{(const void*)w19275, "announcer.js:29 function"},
{(const void*)w19370, "announcer.js:118 hush"},
{(const void*)w19575, "board.js:9 clamp30"},
{(const void*)w19662, "roadaid.js:102 far"},
{(const void*)w19692, "reins.js:12 let"},
{(const void*)w19742, "jolt.js:10 force"},
{(const void*)w19816, "tour.js:107 event"},
{(const void*)w19984, "hello.js:56 put"},
{(const void*)w20035, "pad.js:63 function"},
{(const void*)w20040, "pad.js:77 menu"},
{(const void*)w20130, "heat.js:98 function"},
{(const void*)w20177, "story.js:87 lines"},
{(const void*)w20296, "story.js:296 none"},
{(const void*)w20312, "story.js:326 only"},
{(const void*)w20344, "story.js:372 none"},
{(const void*)w20346, "story.js:376 tease"},
{(const void*)w20433, "roadwords.js:32 lines"},
{(const void*)w20559, "career.js:315 labour"},
{(const void*)w20567, "career.js:321 function"},
{(const void*)w20803, "career.js:643 fits"},
{(const void*)w20812, "career.js:652 weekText"},
{(const void*)w20835, "career.js:710 partsText"},
{(const void*)w20931, "career.js:1014 function"},
{(const void*)w20983, "career.js:1037 function"},
{(const void*)w21063, "careerrun.js:37 function"},
{(const void*)w21076, "careerrun.js:67 restore"},
{(const void*)f21104, "careerrun.js:119 row9"},
{(const void*)w21240, "shopway.js:25 end"},
{(const void*)w21318, "shopollie.js:81 parked"},
{(const void*)w21453, "shophome.js:1 STORIES"},
{(const void*)w21482, "shopdrive.js:1 still"},
{(const void*)w21499, "shopdrive.js:60 function"},
{(const void*)w21603, "shophome.js:102 weeks2"},
{(const void*)w21716, "shopshed.js:80 state"},
{(const void*)w21722, "shopshed.js:85 function"},
{(const void*)w21810, "shopacts.js:166 standBack"},
{(const void*)w21894, "shoplife.js:36 function"},
{(const void*)w21935, "shoplife.js:48 at"},
{(const void*)w21966, "shopvoice.js:6 lim7"},
{(const void*)w21995, "shopsound.js:18 function"},
{(const void*)g22012, "shopsound.js:32 some2"}, {(const void*)w22012, "shopsound.js:32 some2"},
{(const void*)w22019, "shopsound.js:37 about"},
{(const void*)w22080, "shop.js:58 tap"},
{(const void*)w22092, "shop.js:69 X"},
{(const void*)w22111, "shop.js:92 function"},
{(const void*)w22156, "shopview.js:18 function"},
{(const void*)w22167, "shopview.js:31 rooms"},
{(const void*)w22218, "shopdeal.js:54 function"},
{(const void*)w22230, "shopdeal.js:81 away"},
{(const void*)f22259, "shopbig.js:57 f3"},
{(const void*)w22366, "firstplaces.js:113 function"},
{(const void*)w22388, "firstplaces.js:142 cam"},
{(const void*)w22408, "firstevening.js:26 function"},
{(const void*)w22539, "tin.js:44 begin"},
{(const void*)w22594, "lastweek.js:25 put"},
{(const void*)w22693, "weekcard.js:95 function"},
{(const void*)w22891, "storyart.js:37 bunting"},
{(const void*)w22896, "storyart.js:40 thistle"},
{(const void*)w22934, "storyart.js:78 function"},
{(const void*)w22945, "storyart.js:90 stopped"},
{(const void*)w22956, "storyart.js:93 function"},
{(const void*)w22967, "storyart.js:96 live"},
{(const void*)w23070, "storyart.js:144 back"},
{(const void*)w23150, "storyart.js:190 function"},
{(const void*)w23154, "storyart.js:191 live"},
{(const void*)w23179, "storyart.js:199 what"},
{(const void*)w23190, "storyart.js:205 live"},
{(const void*)w23281, "storyart.js:248 say"},
{(const void*)w23398, "roadcards.js:46 japan"},
{(const void*)w23422, "roadcards.js:62 timeboard"},
{(const void*)w23447, "roadcards.js:81 function"},
{(const void*)w23513, "careerview.js:70 function"},
{(const void*)w23519, "careerview.js:72 scene"},
{(const void*)w23532, "careerview.js:83 quiet"},
{(const void*)w23544, "careerview.js:107 function"},
{(const void*)w23677, "careerview.js:256 function"},
{(const void*)w23716, "careerview.js:283 function"},
{(const void*)w23808, "main.js:233 press2"},
{(const void*)w23857, "main.js:282 nightOf"},
{(const void*)w23911, "main.js:315 function"},
{(const void*)w24009, "main.js:422 function"},
{(const void*)w24014, "main.js:423 function"},
{(const void*)w24015, "main.js:423 function"},
{(const void*)w24112, "main.js:493 function"},
{(const void*)w24244, "main.js:621 function"},
{(const void*)w24250, "main.js:623 lineOf"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
