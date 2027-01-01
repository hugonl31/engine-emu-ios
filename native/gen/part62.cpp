#include "game.hpp"
// t 10797
Value f70(double x_9134, double y_9135, double z_9136, double X_9128, double c2_9131, double Z7_9129, double s2_9130) { 
return listed({Value(((X_9128 + ((x_9134 - X_9128) * c2_9131)) + ((z_9136 - Z7_9129) * s2_9130))), Value(y_9135), Value(((Z7_9129 - ((x_9134 - X_9128) * s2_9130)) + ((z_9136 - Z7_9129) * c2_9131)))});
}
// at19 23854
Value f278(double i_10644, Value P15_10636, Value n3_10637) { 
return element(P15_10636, Jmax(0.0, Jmin((num(n3_10637) - 1.0), i_10644)));
}
// function 24094
Value w308(const Call& c) { (void)c;     Value h4_10814 = c[0]; 
return ({ const Value t4355[] = {h4_10814, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// function 38084
Value w409(const Call& c) { (void)c;   const double x_11471 = num(c.fn->held_()[0]); const double y_11472 = num(c.fn->held_()[1]);  Value __11473 = c[0]; Value i_11474 = c[1]; 
double u_11475 = ((num(i_11474) / 12.0) * M_PI);
return listed({Value((x_11471 - (std::cos(u_11475) * 0.6))), Value((y_11472 + (std::sin(u_11475) * 0.28)))});
}
// metroAt 38961
Value f424(Value a2_11559, Value b_11560, Value k_11561, Value time_11562) { Globals& G = *now_; 
double T6_11563 = 118.0; double u_11564 = Jmod((Jmod(num(add(time_11562, Value((num(k_11561) * 53.0)))), T6_11563) + T6_11563), T6_11563); double dir_11565 = (truthy(k_11561) ? (-1.0) : 1.0); double full_11566 = ({ Value t6301 = get(G.METRO_1106, NM(207), SITE(3929)); (num(t6301) * num(get(G.METRO_1106, NM(529), SITE(3930)))); }); double p_11567 = ({ double t6304 = (num(({ const Value t6302[] = {Value(u_11564), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t6302, uint32_t(3)); })) * 0.5); (t6304 + (num(({ const Value t6303[] = {Value(u_11564), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t6303, uint32_t(3)); })) * 0.5)); }); double way4_11568 = (p_11567 * ((num(b_11560) - num(a2_11559)) + full_11566));
return ((u_11564 > 106.0) ? null : made(SHAPE(66), {Value(dir_11565), Value(((dir_11565 > 0.0) ? (num(add(add(a2_11559, Value(20.0)), Value(way4_11568))) - full_11566) : ((num(b_11560) - 20.0) - way4_11568))), (truthy(k_11561) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 39389
Value w447(const Call& c) { (void)c; Value self = c.self;  const Value own9_11729 = c.fn->held_()[0]; const Value O2_11719 = c.fn->held_()[1]; const Value k_11727 = c.fn->held_()[2]; const Value light5_11728 = c.fn->held_()[3];  Value a2_11730 = restArgs(c, 0); 
Value go4_11731 = ({ const Value t6510 = own9_11729; truthy(t6510) ? t6510 : element(O2_11719, k_11727); });
if ((!equal(get(self, NM(517), SITE(4087)), TX(524)) || !truthy(({ const Value t6511[] = {self, a2_11730}; call(light5_11728, undefined, t6511, uint32_t(2)); })))) {
{
(void)({ const Value t6512 = go4_11731; ({ const Value t6513[] = {self, a2_11730}; invoke(t6512, NM(547), SITE(4088), t6513, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t6514 = TX(533); set(self, NM(517), t6514, SITE(4089)); t6514; });
{ Finally fin_6515([&] {
(void)({ const Value t6516 = TX(524); set(self, NM(517), t6516, SITE(4090)); t6516; });
});
{
(void)({ const Value t6517 = go4_11731; ({ const Value t6518[] = {self, a2_11730}; invoke(t6517, NM(547), SITE(4091), t6518, uint32_t(2)); }); });
}
}
return undefined;
}
// glows 39403
Value f448(Value q2_11732, Value soft9_11721) { 
Value f4_11733 = get(q2_11732, NM(27), SITE(4092));
return ({ const bool t6522 = (!equal(Value(kindOf(f4_11733)), TX(523)) && !!truthy(f4_11733)); !t6522 ? Value(t6522) : ({ const Value t6521 = get(f4_11733, NM(524), SITE(4093)); truthy(t6521) ? t6521 : ({ const Value t6519 = soft9_11721; ({ const Value t6520[] = {f4_11733}; invoke(t6519, NM(84), SITE(4094), t6520, uint32_t(1)); }); }); }); });
}
Value w448(const Call& c) { (void)c; const Value soft9_11721 = c.fn->held_()[0]; return Value(f448(c[0], soft9_11721)); }
// plant 39444
Value w455(const Call& c) { (void)c;   Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11745 = c.fn->held_()[1]; const Value out10_11746 = c.fn->held_()[2]; const Value X_11743 = c.fn->held_()[3]; const Value Y_11744 = c.fn->held_()[4];  Value c2_11767 = c[0]; Value a2_11768 = c[1]; Value b_11769 = c[2]; Value d_11770 = c[3]; Value e_11771 = c[4]; 
(void)(M7_11748->v = null);
Value p_11772 = f453(c2_11767, a2_11768, b_11769, M7_11748); Value q2_11773 = f453(c2_11767, d_11770, e_11771, M7_11748);
if ((!truthy(only2_11745) || equal(c2_11767, only2_11745))) {
(void)({ const Value t6564 = ({ const Value t6563 = out10_11746; Value t6562 = get(t6563, NM(552), SITE(4119)); if (!truthy(t6562)) { t6562 = Value(array()); set(t6563, NM(552), t6562, SITE(4120)); } t6562; }); ({ const Value t6565[] = {listed({({ const Value t6566[] = {element(p_11772, 0.0)}; call(X_11743, undefined, t6566, uint32_t(1)); }), ({ const Value t6567[] = {element(q2_11773, 0.0)}; call(X_11743, undefined, t6567, uint32_t(1)); }), ({ const Value t6568[] = {element(q2_11773, 1.0)}; call(Y_11744, undefined, t6568, uint32_t(1)); }), ({ const Value t6569[] = {element(p_11772, 1.0)}; call(Y_11744, undefined, t6569, uint32_t(1)); })})}; invoke(t6564, NM(2), SITE(4121), t6565, uint32_t(1)); }); });
}
return undefined;
}
// at19 43529
Value w599(const Call& c) { (void)c;   const Value a2_12947 = c.fn->held_()[0]; const double d_12903 = num(c.fn->held_()[1]); const Value m3_12899 = c.fn->held_()[2];  Value q2_12951 = c[0]; Value h4_12952 = c[1]; 
return listed({({ Value t8953 = element(a2_12947, 0.0); add(t8953, Value(((d_12903 * num(q2_12951)) * num(m3_12899)))); }), Value(({ Value t8954 = element(a2_12947, 1.0); (num(t8954) - (num(h4_12952) * num(m3_12899))); }))});
}
// shopfront 46574
Value f643(Value K2_13305, Value P15_13306, double w_13307, double sign4_13308, Value r4_13309) { Globals& G = *now_; 
const Value t9713 = K2_13305; needObject(t9713); Value L5_13310 = get(t9713, NM(207), SITE(6031)); Value css12_13311 = get(t9713, NM(555), SITE(6032)); Value mixc18_13312 = get(t9713, NM(556), SITE(6033)); Value t_13313 = element(G.STREET_1418, Jmod((Jmod(sign4_13308, 15.0) + 15.0), 15.0)); double open__13314 = ({ Value t9719 = ({ const Value t9714 = L5_13310; ({ const Value t9715[] = {({ const Value t9716[] = {Value(14.0)}; call(r4_13309, undefined, t9716, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9714, NM(220), SITE(6034), t9715, uint32_t(4)); }); }); (num(t9719) * ((({ Value t9718 = get(K2_13305, NM(488), SITE(6035)); less(t9718, add(Value(21.0), ({ const Value t9717[] = {Value(15.0)}; call(r4_13309, undefined, t9717, uint32_t(1)); })), 1); }) || less(get(K2_13305, NM(488), SITE(6036)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13315 = ({ Value t9721 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9721, double(i32((num(({ const Value t9720[] = {Value(16.0)}; call(r4_13309, undefined, t9720, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9722 = P15_13306; ({ const Value t9723[] = {Value(0.3), Value(0.3), Value((w_13307 - 0.6)), Value(2.7), ({ const Value t9724[] = {({ const Value t9725[] = {({ const Value t9726 = L5_13310; ({ const Value t9727[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9726, NM(193), SITE(6037), t9727, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13314))}; call(mixc18_13312, undefined, t9725, uint32_t(3)); })}; call(css12_13311, undefined, t9724, uint32_t(1)); })}; invoke(t9722, NM(476), SITE(6038), t9723, uint32_t(5)); }); });
(void)({ const Value t9728[] = {K2_13305, P15_13306, Value(0.3), Value(0.3), Value(((w_13307 * 0.7) - 0.3)), Value(2.7), made(SHAPE(91), {t_13313, Value(((sign4_13308 * 13.0) + 5.0)), Value(open__13314)})}; call(G.goods_7368, undefined, t9728, uint32_t(7)); });
(void)({ const Value t9729[] = {K2_13305, P15_13306, Value(((w_13307 * 0.7) + 1.1)), Value(0.3), Value(((w_13307 * 0.3) - 1.4)), Value(2.7), made(SHAPE(91), {t_13313, Value(((sign4_13308 * 13.0) + 6.0)), Value(open__13314)})}; call(G.goods_7368, undefined, t9729, uint32_t(7)); });
(void)({ const Value t9730 = P15_13306; ({ const Value t9731[] = {listed({listed({listed({Value((w_13307 * 0.34)), Value(0.3)}), listed({Value((w_13307 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13307 * 0.7)), Value(0.3)}), listed({Value((w_13307 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9730, NM(210), SITE(6039), t9731, uint32_t(3)); }); });
(void)({ const Value t9732 = P15_13306; ({ const Value t9733[] = {Value(((w_13307 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9732, NM(476), SITE(6040), t9733, uint32_t(5)); }); });
(void)({ const Value t9734 = P15_13306; ({ const Value t9735[] = {Value((-0.1)), Value(3.0), Value((w_13307 + 0.2)), Value(1.25), q2_13315}; invoke(t9734, NM(476), SITE(6041), t9735, uint32_t(5)); }); });
(void)({ const Value t9736 = P15_13306; ({ const Value t9737[] = {t_13313, Value((w_13307 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13307 * 0.9) / num(lengthOf(t_13313, SITE(6042)))) * 1.9))), (less(get(L5_13310, NM(65), SITE(6043)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9736, NM(39), SITE(6044), t9737, uint32_t(5)); }); });
(void)({ const Value t9738 = P15_13306; ({ const Value t9739[] = {Value((w_13307 / 2.0)), Value(1.6), Value((w_13307 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13314))}; invoke(t9738, NM(572), SITE(6045), t9739, uint32_t(5)); }); });
return undefined;
}
// function 48947
Value w725(const Call& c) { (void)c;   const Value L5_13506 = c.fn->held_()[0];  Value x2_13787 = c[0]; 
return Value(less(x2_13787, L5_13506, 0));
}
// headingAt 48613
double f781(Value c2_13949, Box* seed2_13433) { Globals& G = *now_; 
return ({ double t10860 = (270.0 * G.RAD4_1466); (t10860 + ({ double t10859 = ((num(({ const Value t10858[] = {seed2_13433->v, Value(41.0), get(c2_13949, NM(632), SITE(6779)), get(c2_13949, NM(495), SITE(6780))}; call(G.hash_268, undefined, t10858, uint32_t(4)); })) - 0.5) * 100.0); (t10859 * G.RAD4_1466); })); });
}
// sky3 49101
Value f799(Value s2_14027, Value t_14028, Box* seed2_13433, Box* of4_13488, Box* day0_13441, Box* blend4_13478, Box* REG_13436, Box* find2_13474, Box* EDGE8_13477, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
Value q2_14029 = ({ double t10969 = ({ double t10968 = (num(({ const Value t10964[] = {seed2_13433->v, Value(71.0), Value((({ double t10965 = (num(s2_14027) / 52000.0); (t10965 + (num(t_14028) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10964, uint32_t(3)); })) * 0.72); (t10968 + (num(({ const Value t10966[] = {seed2_13433->v, Value(72.0), Value((({ double t10967 = (num(s2_14027) / 17000.0); (t10967 - (num(t_14028) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10966, uint32_t(3)); })) * 0.28)); }); add(Value(t10969), f798(s2_14027, Value(function(w800, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13441), 0), t_14028}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); });
return made(SHAPE(125), {({ const Value t10970[] = {q2_14029, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10970, uint32_t(3)); }), ({ const Value t10971[] = {q2_14029, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10971, uint32_t(3)); }), ({ const Value t10972[] = {q2_14029, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10972, uint32_t(3)); }), ({ double t10978 = ({ Value t10977 = ({ const Value t10973[] = {Value(({ Value t10976 = ({ const Value t10974[] = {seed2_13433->v, Value(73.0), Value(({ double t10975 = (num(s2_14027) / 38000.0); (t10975 + (num(t_14028) * 0.11)); }))}; call(G.noise_269, undefined, t10974, uint32_t(3)); }); (num(t10976) - (0.25 * num(q2_14029))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10973, uint32_t(3)); }); (num(t10977) * (1.0 - num(f798(s2_14027, Value(function(w801, "", 1, {}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)))); }); add(Value(t10978), f798(s2_14027, Value(function(w802, "", 1, {}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); })});
}
Value w799(const Call& c) { (void)c; Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13488 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13441 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13478 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13477 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f799(c[0], c[1], seed2_13433, of4_13488, day0_13441, blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469)); }
// bust 49787
Value f846(Value c2_14368, Value T6_14369, Value x_14370, Value y_14371, Value id_14372, Value look7_14373, Value o_14374) { Globals& G = *now_; if (missing(o_14374)) o_14374 = Value(object()); 
Value sk_14375 = ({ const Value t11518[] = {({ Value t11521 = G.SKIN3_1542; element(t11521, ({ const Value t11519[] = {({ const Value t11520 = element(G.LOOK3_1551, look7_14373); truthy(t11520) ? t11520 : get(G.LOOK3_1551, NM(799), SITE(7297)); }), id_14372, Value(1.0)}; call(G.of_1541, undefined, t11519, uint32_t(3)); })); })}; call(T6_14369, undefined, t11518, uint32_t(1)); }); const Value t11525 = ({ const Value t11524 = get(o_14374, NM(244), SITE(7298)); truthy(t11524) ? t11524 : ({ const Value t11522[] = {Value((truthy(get(o_14374, NM(150), SITE(7299))) ? 1.0 : 0.0)), Value((less(({ const Value t11523[] = {Value(double(i32(num(id_14372)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11523, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1557, undefined, t11522, uint32_t(2)); }); }); needObject(t11525); Value J4_14376 = get(t11525, NM(800), SITE(7300)); Value L5_14377 = get(t11525, NM(207), SITE(7301)); Value m3_14378 = ({ const Value t11526 = get(o_14374, NM(302), SITE(7302)); truthy(t11526) ? t11526 : Value(40.0); }); Value ln_14379 = ({ const Value t11527[] = {Value(0.55), Value((55.0 / num(m3_14378)))}; call(G.max_1536, undefined, t11527, uint32_t(2)); }); Value ink2_14380 = TX(673); Value shirt_14381 = ({ const Value t11528[] = {({ const Value t11530 = get(o_14374, NM(460), SITE(7303)); truthy(t11530) ? t11530 : ({ const Value t11529[] = {G.SHIRT_1544, id_14372, Value(2.0)}; call(G.of_1541, undefined, t11529, uint32_t(3)); }); })}; call(T6_14369, undefined, t11528, uint32_t(1)); });
if (equal(get(o_14374, NM(801), SITE(7304)), Value(2.0))) {
{
(void)({ const Value t11532 = ({ const Value t11531[] = {TX(662)}; call(T6_14369, undefined, t11531, uint32_t(1)); }); set(c2_14368, NM(27), t11532, SITE(7305)); t11532; });
(void)({ const Value t11533 = c2_14368; ({ const Value t11534[] = {Value((num(x_14370) - 0.3)), Value((num(y_14371) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11533, NM(46), SITE(7306), t11534, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14374, NM(801), SITE(7307)), Value(0.0))) {
{
(void)({ const Value t11536 = ({ const Value t11535[] = {TX(674)}; call(T6_14369, undefined, t11535, uint32_t(1)); }); set(c2_14368, NM(27), t11536, SITE(7308)); t11536; });
(void)({ const Value t11537 = c2_14368; invoke(t11537, NM(119), SITE(7309), nullptr, uint32_t(0)); });
(void)({ const Value t11538 = c2_14368; ({ const Value t11539[] = {Value((num(x_14370) - 0.36)), Value((num(y_14371) - 0.75))}; invoke(t11538, NM(326), SITE(7310), t11539, uint32_t(2)); }); });
(void)({ const Value t11540 = c2_14368; ({ const Value t11541[] = {Value((num(x_14370) - 0.34)), Value((num(y_14371) - 0.12))}; invoke(t11540, NM(276), SITE(7311), t11541, uint32_t(2)); }); });
(void)({ const Value t11542 = c2_14368; ({ const Value t11543[] = {Value((num(x_14370) - 0.34)), y_14371, Value((num(x_14370) - 0.24)), y_14371}; invoke(t11542, NM(327), SITE(7312), t11543, uint32_t(4)); }); });
(void)({ const Value t11544 = c2_14368; ({ const Value t11545[] = {Value((num(x_14370) - 0.14)), Value((num(y_14371) - 0.75))}; invoke(t11544, NM(276), SITE(7313), t11545, uint32_t(2)); }); });
(void)({ const Value t11546 = c2_14368; invoke(t11546, NM(204), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11547 = c2_14368; invoke(t11547, NM(119), SITE(7315), nullptr, uint32_t(0)); });
(void)({ const Value t11548 = c2_14368; ({ const Value t11549[] = {Value((num(x_14370) - 0.235)), add(y_14371, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1534)}; invoke(t11548, NM(324), SITE(7316), t11549, uint32_t(7)); }); });
(void)({ const Value t11550 = c2_14368; invoke(t11550, NM(204), SITE(7317), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11551 = c2_14368; invoke(t11551, NM(35), SITE(7318), nullptr, uint32_t(0)); });
(void)({ const Value t11552 = c2_14368; ({ const Value t11553[] = {x_14370, y_14371}; invoke(t11552, NM(187), SITE(7319), t11553, uint32_t(2)); }); });
(void)({ const Value t11554 = c2_14368; ({ const Value t11555[] = {Value(0.01), Value(0.01)}; invoke(t11554, NM(188), SITE(7320), t11555, uint32_t(2)); }); });
if (truthy(get(o_14374, NM(150), SITE(7321)))) {
{
(void)({ const Value t11557 = ({ const Value t11556[] = {TX(675)}; call(T6_14369, undefined, t11556, uint32_t(1)); }); set(c2_14368, NM(289), t11557, SITE(7322)); t11557; });
(void)({ const double t11558 = 3.0; set(c2_14368, NM(290), Value(t11558), SITE(7323)); t11558; });
(void)({ const Value t11559 = c2_14368; invoke(t11559, NM(119), SITE(7324), nullptr, uint32_t(0)); });
(void)({ const Value t11560 = c2_14368; ({ const Value t11561[] = {Value(29.0), Value((-42.0))}; invoke(t11560, NM(326), SITE(7325), t11561, uint32_t(2)); }); });
(void)({ const Value t11562 = c2_14368; ({ const Value t11563[] = {Value(45.0), Value((-11.0))}; invoke(t11562, NM(276), SITE(7326), t11563, uint32_t(2)); }); });
(void)({ const Value t11564 = c2_14368; invoke(t11564, NM(291), SITE(7327), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11568 = made(SHAPE(132), {shirt_14381, sk_14375, sk_14375, ({ const Value t11565[] = {({ const Value t11566[] = {G.LEGS2_1547, id_14372, Value(4.0)}; call(G.of_1541, undefined, t11566, uint32_t(3)); })}; call(T6_14369, undefined, t11565, uint32_t(1)); }), ({ const Value t11567[] = {TX(676)}; call(T6_14369, undefined, t11567, uint32_t(1)); })}); f198(c2_14368, L5_14377, t11568, made(SHAPE(133), {ink2_14380, ln_14379, (less(m3_14378, Value(45.0), 1) ? TX(677) : null), null})); });
(void)({ Value t11572 = made(SHAPE(134), {sk_14375, ({ const Value t11569[] = {({ const Value t11570[] = {look7_14373, id_14372}; call(G.hairOf_1548, undefined, t11570, uint32_t(2)); })}; call(T6_14369, undefined, t11569, uint32_t(1)); })}); f195(c2_14368, J4_14376, t11572, made(SHAPE(135), {ink2_14380, ln_14379, Value(less(({ const Value t11571[] = {Value(double(i32(num(id_14372)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11571, uint32_t(2)); }), Value(0.35), 0)), TX(678), Value(less(m3_14378, Value(30.0), 1)), Value((Jmod(num(id_14372), 3.0) == 0.0))})); });
(void)({ const Value t11573 = c2_14368; invoke(t11573, NM(40), SITE(7328), nullptr, uint32_t(0)); });
return undefined;
}
// marksAt 51069
Value f883(Value w_14696, Value s2_14697) { Globals& G = *now_; 
double k_14698 = std::floor((num(s2_14697) / G.PATCH_1649)); Value m3_14699 = ({ const Value t12358 = w_14696; Value t12357 = get(t12358, NM(841), SITE(8006)); if (!truthy(t12357)) { t12357 = construct(global(NM(679), SITE(8008)), nullptr, uint32_t(0)); set(t12358, NM(841), t12357, SITE(8007)); } t12357; });
Value q2_14700 = ({ const Value t12359 = m3_14699; ({ const Value t12360[] = {Value(k_14698)}; invoke(t12359, NM(75), SITE(8009), t12360, uint32_t(1)); }); });
if (truthy(q2_14700)) {
return q2_14700;
}
if (less(get(m3_14699, NM(111), SITE(8010)), Value(900.0), 1)) {
(void)({ const Value t12361 = m3_14699; invoke(t12361, NM(530), SITE(8011), nullptr, uint32_t(0)); });
}
double S44_14701 = ((k_14698 + 0.5) * G.PATCH_1649); Value a2_14702 = ({ const Value t12362 = w_14696; ({ const Value t12363[] = {Value(S44_14701)}; invoke(t12362, NM(497), SITE(8012), t12363, uint32_t(1)); }); }); Value id_14703 = ({ const Value t12364[] = {w_14696, Value(S44_14701)}; call(G.kitAt_1643, undefined, t12364, uint32_t(2)); }); double kind3_14704 = (less(get(a2_14702, NM(763), SITE(8015)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t12365 = G.TOWN_1647; ({ const Value t12366[] = {get(a2_14702, NM(80), SITE(8013))}; invoke(t12365, NM(84), SITE(8014), t12366, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_14705 = add(id_14703, Value(kind3_14704));
(void)(q2_14700 = element(G.READY_1648, key7_14705));
if (!truthy(q2_14700)) {
{
Value M7_14706 = element(G.MARKS_1646, id_14703);
(void)(q2_14700 = ({ Value t12370 = G.READY_1648; ({ const Value t12369 = ({ Obj* t12367 = object(6); copyInto(t12367, M7_14706); t12367->put(NM(221), key7_14705); t12367->put(NM(80), id_14703); t12367->put(NM(83), Value(kind3_14704)); t12367->put(NM(58), element(get(M7_14706, NM(58), SITE(8016)), kind3_14704)); t12367->put(NM(776), element(({ const Value t12368 = get(M7_14706, NM(776), SITE(8017)); truthy(t12368) ? t12368 : get(M7_14706, NM(58), SITE(8018)); }), kind3_14704)); Value{t12367}; }); put(t12370, key7_14705, t12369); t12369; }); }));
}
}
(void)({ const Value t12371 = m3_14699; ({ const Value t12372[] = {Value(k_14698), q2_14700}; invoke(t12371, NM(76), SITE(8019), t12372, uint32_t(2)); }); });
return q2_14700;
}
// mane 58328
Value f1080(bool far8_15661, Value other2_15444, Box* c2_15419, Value farLegs_15501, Value nearLegs_15502, bool young2_15430, double bob_15464, Value eat_15458, double tilt2_15469, double drop4_15466, bool fine2_15434, bool near15_15435, Value R6_15474, Value crest3_15488, Value C7_15481, Value N8_15486, Value ha_15487, double hs_15484) { Globals& G = *now_; 
(void)({ Value t15135 = c2_15419->v; ({ const Value t15134 = ({ const Value t15133[] = {other2_15444, TX(911), Value((far8_15661 ? 0.34 : 0.0))}; call(G.blend3_1878, undefined, t15133, uint32_t(3)); }); set(t15135, NM(27), t15134, SITE(9631)); t15134; }); });
for (Walk t15136((far8_15661 ? farLegs_15501 : nearLegs_15502)); t15136.next();) { Value l_15662 = t15136.now();
if (!truthy(get(l_15662, NM(1011), SITE(9632)))) {
{
const Value t15137 = listOf(listed({element(get(l_15662, NM(124), SITE(9633)), 0.0), element(get(l_15662, NM(124), SITE(9634)), 1.0), element(get(l_15662, NM(124), SITE(9635)), 2.0)})); Value a2_15663 = element(t15137, 0.0); Value b_15664 = element(t15137, 1.0); Value k2_15665 = element(t15137, 2.0); Value x2_15666 = ({ const Value t15138[] = {element(k2_15665, 0.0), element(element(get(l_15662, NM(124), SITE(9636)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15138, uint32_t(3)); }); Value y2_15667 = ({ const Value t15139[] = {element(k2_15665, 1.0), element(element(get(l_15662, NM(124), SITE(9637)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15139, uint32_t(3)); }); double w_15668 = (young2_15430 ? 0.7 : 1.0);
(void)({ const Value t15140 = c2_15419->v; invoke(t15140, NM(119), SITE(9638), nullptr, uint32_t(0)); });
(void)({ const Value t15141 = c2_15419->v; ({ const Value t15142[] = {element(a2_15663, 0.0), add(element(a2_15663, 1.0), Value(0.16))}; invoke(t15141, NM(326), SITE(9639), t15142, uint32_t(2)); }); });
(void)({ const Value t15143 = c2_15419->v; ({ const Value t15144[] = {Value((num(element(a2_15663, 0.0)) - 0.13)), add(element(a2_15663, 1.0), Value(0.12)), Value((num(element(b_15664, 0.0)) - (0.13 * w_15668))), element(b_15664, 1.0), Value((num(x2_15666) - (0.08 * w_15668))), add(y2_15667, Value(0.03))}; invoke(t15143, NM(338), SITE(9640), t15144, uint32_t(6)); }); });
(void)f1078(listed({listed({Value((num(x2_15666) - (0.08 * w_15668))), add(y2_15667, Value(0.03))}), listed({add(x2_15666, Value((0.075 * w_15668))), add(y2_15667, Value(0.03))})}), (0.07 * w_15668), 0.05, c2_15419);
(void)({ const Value t15145 = c2_15419->v; ({ const Value t15146[] = {add(element(b_15664, 0.0), Value((0.13 * w_15668))), element(b_15664, 1.0), add(element(a2_15663, 0.0), Value(0.13)), add(element(a2_15663, 1.0), Value(0.12)), element(a2_15663, 0.0), add(element(a2_15663, 1.0), Value(0.16))}; invoke(t15145, NM(338), SITE(9641), t15146, uint32_t(6)); }); });
(void)({ const Value t15147 = c2_15419->v; invoke(t15147, NM(277), SITE(9642), nullptr, uint32_t(0)); });
(void)({ const Value t15148 = c2_15419->v; invoke(t15148, NM(204), SITE(9643), nullptr, uint32_t(0)); });
}
}
}
if (far8_15661) {
return undefined;
}
(void)({ const Value t15149 = c2_15419->v; invoke(t15149, NM(35), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t15150 = c2_15419->v; ({ const Value t15151[] = {Value(0.0), Value(bob_15464)}; invoke(t15150, NM(187), SITE(9645), t15151, uint32_t(2)); }); });
(void)({ const Value t15152[] = {c2_15419->v, glue({TX(942), other2_15444, TX(254), ({ const Value t15153 = eat_15458; ({ const Value t15154[] = {Value(3.0)}; invoke(t15153, NM(437), SITE(9646), t15154, uint32_t(1)); }); }), TX(254), ({ const Value t15155 = Value(tilt2_15469); ({ const Value t15156[] = {Value(3.0)}; invoke(t15155, NM(437), SITE(9647), t15156, uint32_t(1)); }); }), TX(254), ({ const Value t15157 = Value(drop4_15466); ({ const Value t15158[] = {Value(2.0)}; invoke(t15157, NM(437), SITE(9648), t15158, uint32_t(1)); }); }), TX(254), Value(young2_15430), Value(fine2_15434), Value(near15_15435)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1090(Value(function(w1081, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), Value(bob_15464), other2_15444, R6_15474, Value(young2_15430), crest3_15488, C7_15481, Value(fine2_15434), Value(drop4_15466), Value(near15_15435), N8_15486, ha_15487, Value(hs_15484)}, 2)), c2_15419)}; call(G.still5_1884, undefined, t15152, uint32_t(4)); });
(void)({ const Value t15159 = c2_15419->v; invoke(t15159, NM(40), SITE(9649), nullptr, uint32_t(0)); });
return undefined;
}
// function 62316
Value w1209(const Call& c) { (void)c;   const Value c2_16688 = c.fn->held_()[0];  const Value t18905 = listOf(c[0]); Value x_16714 = element(t18905, 0.0); Value y_16715 = element(t18905, 1.0); Value e_16716 = c[1]; 
return ({ const Value t18906 = c2_16688; const Value t18907 = element(t18906, (truthy(e_16716) ? TX(257) : TX(258))); ({ const Value t18908[] = {x_16714, y_16715}; call(t18907, t18906, t18908, uint32_t(2)); }); });
}
// slab4 62475
Value f1229(Value xa_16834, Value xb_16835, Value za_16836, Value zb_16837, Value q2_16838, Value al_16839, Value X0_16803, Value X1_16804, Value c2_16796, Value PX_16801, Value PY_16802, Value world_16797, Value css12_16798) { if (missing(al_16839)) al_16839 = Value(1.0); 
if ((less(xb_16835, X0_16803, 0) || less(xa_16834, X1_16804, 1))) {
return undefined;
}
(void)({ const Value t19078 = c2_16796; invoke(t19078, NM(119), SITE(12106), nullptr, uint32_t(0)); });
(void)({ const Value t19079 = c2_16796; ({ const Value t19080[] = {({ const Value t19081[] = {xa_16834, za_16836}; call(PX_16801, undefined, t19081, uint32_t(2)); }), ({ const Value t19082[] = {({ const Value t19083 = world_16797; ({ const Value t19084[] = {xa_16834}; invoke(t19083, NM(42), SITE(12107), t19084, uint32_t(1)); }); }), za_16836}; call(PY_16802, undefined, t19082, uint32_t(2)); })}; invoke(t19079, NM(326), SITE(12108), t19080, uint32_t(2)); }); });
(void)({ const Value t19085 = c2_16796; ({ const Value t19086[] = {({ const Value t19087[] = {xb_16835, za_16836}; call(PX_16801, undefined, t19087, uint32_t(2)); }), ({ const Value t19088[] = {({ const Value t19089 = world_16797; ({ const Value t19090[] = {xb_16835}; invoke(t19089, NM(42), SITE(12109), t19090, uint32_t(1)); }); }), za_16836}; call(PY_16802, undefined, t19088, uint32_t(2)); })}; invoke(t19085, NM(276), SITE(12110), t19086, uint32_t(2)); }); });
(void)({ const Value t19091 = c2_16796; ({ const Value t19092[] = {({ const Value t19093[] = {xb_16835, zb_16837}; call(PX_16801, undefined, t19093, uint32_t(2)); }), ({ const Value t19094[] = {({ const Value t19095 = world_16797; ({ const Value t19096[] = {xb_16835}; invoke(t19095, NM(42), SITE(12111), t19096, uint32_t(1)); }); }), zb_16837}; call(PY_16802, undefined, t19094, uint32_t(2)); })}; invoke(t19091, NM(276), SITE(12112), t19092, uint32_t(2)); }); });
(void)({ const Value t19097 = c2_16796; ({ const Value t19098[] = {({ const Value t19099[] = {xa_16834, zb_16837}; call(PX_16801, undefined, t19099, uint32_t(2)); }), ({ const Value t19100[] = {({ const Value t19101 = world_16797; ({ const Value t19102[] = {xa_16834}; invoke(t19101, NM(42), SITE(12113), t19102, uint32_t(1)); }); }), zb_16837}; call(PY_16802, undefined, t19100, uint32_t(2)); })}; invoke(t19097, NM(276), SITE(12114), t19098, uint32_t(2)); }); });
(void)({ const Value t19103 = c2_16796; invoke(t19103, NM(277), SITE(12115), nullptr, uint32_t(0)); });
(void)({ const Value t19105 = ({ const Value t19104[] = {q2_16838, al_16839}; call(css12_16798, undefined, t19104, uint32_t(2)); }); set(c2_16796, NM(27), t19105, SITE(12116)); t19105; });
(void)({ const Value t19106 = c2_16796; invoke(t19106, NM(204), SITE(12117), nullptr, uint32_t(0)); });
return undefined;
}
Value w1229(const Call& c) { (void)c; const Value X0_16803 = c.fn->held_()[0]; const Value X1_16804 = c.fn->held_()[1]; const Value c2_16796 = c.fn->held_()[2]; const Value PX_16801 = c.fn->held_()[3]; const Value PY_16802 = c.fn->held_()[4]; const Value world_16797 = c.fn->held_()[5]; const Value css12_16798 = c.fn->held_()[6]; return Value(f1229(c[0], c[1], c[2], c[3], c[4], c[5], X0_16803, X1_16804, c2_16796, PX_16801, PY_16802, world_16797, css12_16798)); }
// function 63886
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17356 = c[0]; 
Value a2_17357 = ({ const Value t20469 = S44_17356; ({ const Value t20470[] = {({ const Value t20471 = S44_17356; ({ const Value t20472[] = {TX(53), TX(1342), TX(1119)}; invoke(t20471, NM(1128), SITE(12909), t20472, uint32_t(3)); }); }), ({ const Value t20473 = S44_17356; ({ const Value t20474[] = {TX(13), TX(9)}; invoke(t20473, NM(1128), SITE(12910), t20474, uint32_t(2)); }); })}; invoke(t20469, NM(1129), SITE(12911), t20470, uint32_t(2)); }); });
(void)({ const double t20475 = 1.0; set(a2_17357, NM(508), Value(t20475), SITE(12912)); t20475; });
(void)({ const Value t20476 = TX(1384); set(a2_17357, NM(84), t20476, SITE(12913)); t20476; });
(void)({ const Value t20478 = ({ const Value t20477 = TX(1385); set(a2_17357, NM(361), t20477, SITE(12914)); t20477; }); set(a2_17357, NM(723), t20478, SITE(12915)); t20478; });
(void)(co_await Each{({ const Value t20479 = a2_17357; ({ const Value t20480[] = {get(S44_17356, NM(7), SITE(12916)), get(S44_17356, NM(493), SITE(12917)), made(SHAPE(275), {Value(true), Value(0.9)})}; invoke(t20479, NM(1127), SITE(12918), t20480, uint32_t(3)); }); })});
Value c2_17358 = ({ const Value t20481 = S44_17356; ({ const Value t20482[] = {TX(1384), add(get(S44_17356, NM(7), SITE(12919)), Value(0.7)), get(S44_17356, NM(493), SITE(12920))}; invoke(t20481, NM(411), SITE(12921), t20482, uint32_t(3)); }); });
(void)({ const Value t20483 = ({ 0.0; undefined; }); set(a2_17357, NM(84), t20483, SITE(12922)); t20483; });
(void)({ const double t20484 = 0.0; set(a2_17357, NM(723), Value(t20484), SITE(12923)); t20484; });
{ double i_17359 = 0.0;
for (; (i_17359 < 5.0); (i_17359 = (i_17359 + 1.0))) {
{
(void)(co_await Each{({ const Value t20486 = a2_17357; ({ const Value t20487[] = {TX(117), Value(1.3), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t20486, NM(1131), SITE(12924), t20487, uint32_t(3)); }); })});
(void)({ const Value t20488 = S44_17356; ({ const Value t20489[] = {TX(1386), Value((-20.0)), c2_17358}; invoke(t20488, NM(1113), SITE(12925), t20489, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20490 = a2_17357; ({ const Value t20491[] = {TX(1133), Value(1.6)}; invoke(t20490, NM(1131), SITE(12926), t20491, uint32_t(2)); }); })});
(void)({ const bool t20492 = true; set(c2_17358, NM(1135), Value(t20492), SITE(12927)); t20492; });
(void)({ const Value t20493 = TX(1384); set(a2_17357, NM(84), t20493, SITE(12928)); t20493; });
(void)({ const Value t20495 = ({ const Value t20494 = TX(1385); set(a2_17357, NM(361), t20494, SITE(12929)); t20494; }); set(a2_17357, NM(723), t20495, SITE(12930)); t20495; });
(void)(co_await Each{({ const Value t20496 = a2_17357; ({ const Value t20497[] = {Value(6.0), made(SHAPE(277), {Value(true)})}; invoke(t20496, NM(636), SITE(12931), t20497, uint32_t(2)); }); })});
(void)({ const Value t20498 = ({ 0.0; undefined; }); set(a2_17357, NM(84), t20498, SITE(12932)); t20498; });
(void)({ const double t20499 = 0.0; set(a2_17357, NM(723), Value(t20499), SITE(12933)); t20499; });
(void)(co_await Each{({ const Value t20500 = a2_17357; ({ const Value t20501[] = {TX(1209), Value(2.0)}; invoke(t20500, NM(1131), SITE(12934), t20501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20502 = a2_17357; invoke(t20502, NM(143), SITE(12935), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64375
Value w1421(const Call& c) { (void)c;     Value a2_17535 = c[0]; 
return ({ const Value t21523 = a2_17535; ({ const Value t21524[] = {Value(1.0)}; invoke(t21523, NM(143), SITE(13626), t21524, uint32_t(1)); }); });
}
// function 64377
static Sleeper g1422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17536 = c[0]; 
Value a2_17537 = ({ const Value t21525 = S44_17536; ({ const Value t21526[] = {({ Obj* t21527 = object(5); copyInto(t21527, ({ const Value t21528 = S44_17536; ({ const Value t21529[] = {({ const Value t21530 = S44_17536; ({ const Value t21531[] = {TX(1119), TX(53)}; invoke(t21530, NM(1128), SITE(13627), t21531, uint32_t(2)); }); })}; invoke(t21528, NM(425), SITE(13628), t21529, uint32_t(1)); }); })); t21527->put(NM(297), Value(1.0)); t21527->put(NM(469), TX(1447)); t21527->put(NM(462), Value(1.0)); t21527->put(NM(460), TX(1288)); Value{t21527}; }), TX(13)}; invoke(t21525, NM(1129), SITE(13629), t21526, uint32_t(2)); }); });
(void)({ const Value t21532 = TX(1467); set(a2_17537, NM(84), t21532, SITE(13630)); t21532; });
(void)(co_await Each{({ const Value t21533 = a2_17537; ({ const Value t21534[] = {Value((num(get(S44_17536, NM(7), SITE(13631))) - 1.0)), get(S44_17536, NM(493), SITE(13632))}; invoke(t21533, NM(1127), SITE(13633), t21534, uint32_t(2)); }); })});
(void)({ const double t21535 = 1.0; set(a2_17537, NM(370), Value(t21535), SITE(13634)); t21535; });
Value b_17538 = ({ const Value t21536 = S44_17536; ({ const Value t21537[] = {TX(1400), Value((num(get(S44_17536, NM(7), SITE(13635))) - 0.4)), get(S44_17536, NM(493), SITE(13636)), made(SHAPE(279), {TX(706)})}; invoke(t21536, NM(411), SITE(13637), t21537, uint32_t(4)); }); });
{ double i_17540 = 0.0;
for (; (i_17540 < 2.0); (i_17540 = (i_17540 + 1.0))) {
(void)(co_await Each{({ const Value t21539 = a2_17537; ({ const Value t21540[] = {TX(1468), Value(2.4)}; invoke(t21539, NM(1131), SITE(13638), t21540, uint32_t(2)); }); })});
} }
double t_17539 = 0.0;
(void)({ const Value t21541 = S44_17536; ({ const Value t21542[] = {TX(1438), Value((-22.0)), a2_17537}; invoke(t21541, NM(1113), SITE(13639), t21542, uint32_t(3)); }); });
while ((t_17539 < 1.0)) {
{
(void)(t_17539 = ({ double t21543 = t_17539; (t21543 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21544 = b_17538; const Value t21546 = get(t21544, NM(7), SITE(13640)); const Value t21547 = add(t21546, Value(0.3)); set(t21544, NM(7), t21547, SITE(13641)); t21547; });
(void)({ const double t21548 = (5.0 * t_17539); set(b_17538, NM(145), Value(t21548), SITE(13642)); t21548; });
}
}
(void)({ const bool t21549 = true; set(b_17538, NM(1135), Value(t21549), SITE(13643)); t21549; });
if (truthy(({ const Value t21550 = S44_17536; ({ const Value t21551[] = {Value(0.35)}; invoke(t21550, NM(124), SITE(13644), t21551, uint32_t(1)); }); }))) {
{
(void)({ const Value t21552 = S44_17536; ({ const Value t21553[] = {TX(1469), Value((-10.0)), made(SHAPE(287), {add(get(S44_17536, NM(7), SITE(13645)), Value(9.0)), get(G.Z_2151, NM(621), SITE(13646))})}; invoke(t21552, NM(1113), SITE(13647), t21553, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21554 = a2_17537; ({ const Value t21555[] = {TX(1382), Value(2.0)}; invoke(t21554, NM(1131), SITE(13648), t21555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21556 = a2_17537; ({ const Value t21557[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21556, NM(143), SITE(13649), t21557, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21558 = a2_17537; ({ const Value t21559[] = {TX(1129), Value(3.0)}; invoke(t21558, NM(1131), SITE(13650), t21559, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21560 = a2_17537; ({ const Value t21561[] = {Value(1.0)}; invoke(t21560, NM(143), SITE(13651), t21561, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66111
static Sleeper g1651(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18040 = c.fn->held_()[0]; const Value v_18037 = c.fn->held_()[1]; Box* i_18039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18036 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25291 = a2_18040; ({ const Value t25292[] = {Value(({ double t25293 = (num(get(v_18037, NM(7), SITE(16220))) - 3.2); (t25293 + (num(i_18039->v) * 0.95)); })), Value((num(get(v_18037, NM(271), SITE(16221))) - 0.1))}; invoke(t25291, NM(1127), SITE(16222), t25292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25294 = a2_18040; ({ const Value t25295[] = {({ const Value t25296 = S44_18036; ({ const Value t25297[] = {TX(1178), TX(1507), TX(1133), TX(1404)}; invoke(t25296, NM(1128), SITE(16223), t25297, uint32_t(4)); }); }), Value(3.0)}; invoke(t25294, NM(1131), SITE(16224), t25295, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25298 = a2_18040; ({ const Value t25299[] = {({ const Value t25300 = S44_18036; ({ const Value t25301[] = {TX(499), TX(498), TX(1122), TX(497)}; invoke(t25300, NM(1128), SITE(16225), t25301, uint32_t(4)); }); }), Value(14.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t25298, NM(1131), SITE(16226), t25299, uint32_t(3)); }); })});
co_return undefined;
}
Value w1651(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1651(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66548
Value w1708(const Call& c) { (void)c;     Value a2_18183 = c[0]; 
return ({ const Value t26134 = a2_18183; ({ const Value t26135[] = {Value((-1.0))}; invoke(t26134, NM(143), SITE(16726), t26135, uint32_t(1)); }); });
}
// function 66799
static Sleeper g1733(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18259 = c[0]; 
Value T6_18260 = ({ const Value t26663 = get(S44_18259, NM(1083), SITE(17085)); ({ const Value t26664[] = {S44_18259, get(S44_18259, NM(7), SITE(17086))}; invoke(t26663, NM(1165), SITE(17087), t26664, uint32_t(2)); }); });
if (!truthy(T6_18260)) {
co_return undefined;
}
Value L5_18261 = get(get(S44_18259, NM(219), SITE(17088)), NM(104), SITE(17089)); Value k_18262 = (equal(L5_18261, TX(493)) ? TX(1602) : (equal(L5_18261, TX(509)) ? TX(1491) : (equal(L5_18261, TX(47)) ? TX(1588) : (equal(L5_18261, TX(48)) ? TX(1223) : TX(914))))); const Value t26666 = listOf(({ const Value t26665[] = {T6_18260}; call(G.seats2_2139, undefined, t26665, uint32_t(1)); })); Value p_18263 = element(t26666, 0.0); Value q2_18264 = element(t26666, 1.0); Value a2_18265 = ({ const Value t26667 = S44_18259; ({ const Value t26668[] = {({ const Value t26669 = S44_18259; ({ const Value t26670[] = {TX(1119), TX(1342)}; invoke(t26669, NM(1128), SITE(17090), t26670, uint32_t(2)); }); }), TX(13)}; invoke(t26667, NM(1129), SITE(17091), t26668, uint32_t(2)); }); }); Value b_18266 = ({ const Value t26671 = S44_18259; ({ const Value t26672[] = {TX(1342), TX(13)}; invoke(t26671, NM(1129), SITE(17092), t26672, uint32_t(2)); }); });
(void)({ const Value t26673 = b_18266; const Value t26675 = get(t26673, NM(7), SITE(17093)); const double t26676 = (num(t26675) - 0.9); set(t26673, NM(7), Value(t26676), SITE(17094)); t26676; });
(void)(co_await Each{({ const Value t26677 = S44_18259; ({ const Value t26678[] = {({ const Value t26679 = a2_18265; ({ const Value t26680[] = {element(p_18263, 0.0), element(p_18263, 1.0)}; invoke(t26679, NM(1127), SITE(17095), t26680, uint32_t(2)); }); }), ({ const Value t26681 = b_18266; ({ const Value t26682[] = {element(q2_18264, 0.0), element(q2_18264, 1.0)}; invoke(t26681, NM(1127), SITE(17096), t26682, uint32_t(2)); }); })}; invoke(t26677, NM(292), SITE(17097), t26678, uint32_t(2)); }); })});
(void)({ const Value t26683 = element(p_18263, 2.0); set(a2_18265, NM(370), t26683, SITE(17098)); t26683; });
(void)({ const Value t26684 = element(q2_18264, 2.0); set(b_18266, NM(370), t26684, SITE(17099)); t26684; });
(void)({ const Value t26688 = ({ const Value t26687 = ({ const Value t26686 = ({ const Value t26685 = TX(1619); set(b_18266, NM(361), t26685, SITE(17100)); t26685; }); set(b_18266, NM(723), t26686, SITE(17101)); t26686; }); set(a2_18265, NM(361), t26687, SITE(17102)); t26687; }); set(a2_18265, NM(723), t26688, SITE(17103)); t26688; });
Value f3_18267 = ({ const Value t26689 = S44_18259; ({ const Value t26690[] = {TX(780), get(T6_18260, NM(7), SITE(17104)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1620)})}; invoke(t26689, NM(411), SITE(17105), t26690, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26691 = S44_18259; ({ const Value t26692[] = {({ const Value t26693 = a2_18265; ({ const Value t26694[] = {TX(1619), Value(9.0), made(SHAPE(184), {TX(1123), TX(1620)})}; invoke(t26693, NM(1131), SITE(17106), t26694, uint32_t(3)); }); }), ({ const Value t26695 = b_18266; ({ const Value t26696[] = {TX(1464), Value(9.0)}; invoke(t26695, NM(1131), SITE(17107), t26696, uint32_t(2)); }); })}; invoke(t26691, NM(292), SITE(17108), t26692, uint32_t(2)); }); })});
Value d_18268 = ({ const Value t26697 = S44_18259; ({ const Value t26698[] = {k_18262, null, made(SHAPE(287), {Value(Jmin(40.0, num(add(element(get(S44_18259, NM(603), SITE(17109)), 1.0), Value(2.0))))), get(G.Z_2151, NM(158), SITE(17110))})}; invoke(t26697, NM(1130), SITE(17111), t26698, uint32_t(3)); }); });
(void)({ const double t26699 = (-1.0); set(d_18268, NM(370), Value(t26699), SITE(17112)); t26699; });
(void)(co_await Each{({ const Value t26700 = d_18268; ({ const Value t26701[] = {add(get(T6_18260, NM(7), SITE(17113)), Value(3.0)), get(G.Z_2151, NM(158), SITE(17114)), made(SHAPE(270), {Value(1.2)})}; invoke(t26700, NM(1127), SITE(17115), t26701, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26702 = S44_18259; ({ const Value t26703[] = {Value(1.6)}; invoke(t26702, NM(1069), SITE(17116), t26703, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26704 = d_18268; ({ const Value t26705[] = {add(get(T6_18260, NM(7), SITE(17117)), Value(0.5)), Value((G.TZ_2106 + 0.35)), made(SHAPE(270), {Value(3.4)})}; invoke(t26704, NM(1127), SITE(17118), t26705, uint32_t(3)); }); })});
(void)({ const bool t26706 = true; set(f3_18267, NM(1135), Value(t26706), SITE(17119)); t26706; });
(void)({ const double t26707 = 0.4; set(d_18268, NM(990), Value(t26707), SITE(17120)); t26707; });
(void)({ const Value t26708 = S44_18259; ({ const Value t26709[] = {TX(1440), Value((-18.0)), b_18266}; invoke(t26708, NM(1113), SITE(17121), t26709, uint32_t(3)); }); });
(void)({ const double t26710 = 0.0; set(a2_18265, NM(723), Value(t26710), SITE(17122)); t26710; });
(void)({ const Value t26711 = TX(1320); set(b_18266, NM(723), t26711, SITE(17123)); t26711; });
(void)({ const Value t26712 = S44_18259; ({ const Value t26713[] = {({ const Value t26714 = b_18266; ({ const Value t26715[] = {TX(1464), Value(3.0)}; invoke(t26714, NM(1131), SITE(17124), t26715, uint32_t(2)); }); })}; invoke(t26712, NM(453), SITE(17125), t26713, uint32_t(1)); }); });
(void)({ const Value t26716 = S44_18259; ({ const Value t26717[] = {({ const Value t26718 = d_18268; ({ const Value t26719[] = {Value(1.0), made(SHAPE(270), {Value(5.0)})}; invoke(t26718, NM(143), SITE(17126), t26719, uint32_t(2)); }); })}; invoke(t26716, NM(453), SITE(17127), t26717, uint32_t(1)); }); });
(void)({ const Value t26720 = a2_18265; ({ const Value t26721[] = {TX(1506), Value((-16.0))}; invoke(t26720, NM(1173), SITE(17128), t26721, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26722 = a2_18265; ({ const Value t26723[] = {add(get(T6_18260, NM(7), SITE(17129)), Value(4.0)), Value(24.4), made(SHAPE(281), {Value(true)})}; invoke(t26722, NM(1127), SITE(17130), t26723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26724 = a2_18265; ({ const Value t26725[] = {TX(1379), Value(2.0)}; invoke(t26724, NM(1131), SITE(17131), t26725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26726 = a2_18265; ({ const Value t26727[] = {TX(1209), Value(2.0)}; invoke(t26726, NM(1131), SITE(17132), t26727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26728 = a2_18265; ({ const Value t26729[] = {Value((num(get(T6_18260, NM(7), SITE(17133))) - 1.4)), Value(24.3)}; invoke(t26728, NM(1127), SITE(17134), t26729, uint32_t(2)); }); })});
(void)({ const Value t26730 = S44_18259; ({ const Value t26731[] = {TX(1488), Value((-20.0)), b_18266}; invoke(t26730, NM(1113), SITE(17135), t26731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26732 = S44_18259; ({ const Value t26733[] = {({ const Value t26734 = b_18266; ({ const Value t26735[] = {TX(1464), Value(3.0)}; invoke(t26734, NM(1131), SITE(17136), t26735, uint32_t(2)); }); }), ({ const Value t26736 = a2_18265; ({ const Value t26737[] = {TX(1237), Value(3.0)}; invoke(t26736, NM(1131), SITE(17137), t26737, uint32_t(2)); }); })}; invoke(t26732, NM(292), SITE(17138), t26733, uint32_t(2)); }); })});
(void)({ const double t26738 = 0.0; set(b_18266, NM(723), Value(t26738), SITE(17139)); t26738; });
(void)({ const Value t26739 = TX(500); set(b_18266, NM(361), t26739, SITE(17140)); t26739; });
(void)(co_await Each{({ const Value t26740 = S44_18259; ({ const Value t26741[] = {({ const Value t26742 = a2_18265; ({ const Value t26743[] = {Value((-1.0))}; invoke(t26742, NM(143), SITE(17141), t26743, uint32_t(1)); }); }), ({ const Value t26744 = b_18266; ({ const Value t26745[] = {Value((-1.0))}; invoke(t26744, NM(143), SITE(17142), t26745, uint32_t(1)); }); })}; invoke(t26740, NM(292), SITE(17143), t26741, uint32_t(2)); }); })});
co_return undefined;
}
Value w1733(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1733(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66905
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18288 = c.fn->held_()[0]; const Value k_18289 = c.fn->held_()[1]; const Value l_18292 = c.fn->held_()[2];  
{ double i_18295 = 0.0;
for (; (i_18295 < 4.0); (i_18295 = (i_18295 + 1.0))) {
{
(void)(co_await Each{({ const Value t26912 = S44_18288; ({ const Value t26913[] = {({ const Value t26914 = S44_18288; ({ const Value t26915[] = {Value(4.0), Value(8.0)}; invoke(t26914, NM(126), SITE(17253), t26915, uint32_t(2)); }); })}; invoke(t26912, NM(1069), SITE(17254), t26913, uint32_t(1)); }); })});
(void)({ const Value t26916 = S44_18288; ({ const Value t26917[] = {k_18289, Value((-18.0)), ({ const Value t26918 = S44_18288; ({ const Value t26919[] = {l_18292}; invoke(t26918, NM(1128), SITE(17255), t26919, uint32_t(1)); }); })}; invoke(t26916, NM(1113), SITE(17256), t26917, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67281
Value w1795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18445 = c[0]; 
return ({ const Value t27790 = a2_18445; ({ const Value t27791[] = {Value((-1.0)), G.slow2_2145}; invoke(t27790, NM(143), SITE(17789), t27791, uint32_t(2)); }); });
}
// bound 68752
static Sleeper g1817(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18560 = c[0]; Value a2_18561 = c[1]; Value x_18562 = c[2]; Value t28554 = c[3]; if (t28554.undef()) t28554 = Value(0.34); Value high4_18563 = t28554; 
double d_18564 = (less(x_18562, get(a2_18561, NM(7), SITE(18309)), 1) ? 1.0 : (-1.0));
(void)({ const double t28555 = d_18564; set(a2_18561, NM(370), Value(t28555), SITE(18310)); t28555; });
while ((((num(x_18562) - num(get(a2_18561, NM(7), SITE(18311)))) * d_18564) > 0.05)) {
{
{ double n3_18569 = 0.0;
for (; truthy(({ const bool t28560 = (n3_18569 < 600.0); !t28560 ? Value(t28560) : ({ const Value t28557 = get(S44_18560, NM(1083), SITE(18312)); ({ const Value t28558[] = {({ Value t28559 = get(a2_18561, NM(7), SITE(18313)); add(t28559, Value((d_18564 * Jmin(1.8, (std::fabs((num(x_18562) - num(get(a2_18561, NM(7), SITE(18314))))) + 0.3))))); }), get(a2_18561, NM(493), SITE(18315)), get(a2_18561, NM(7), SITE(18316)), get(a2_18561, NM(493), SITE(18317))}; invoke(t28557, NM(1147), SITE(18318), t28558, uint32_t(4)); }); }); })); (n3_18569 = (n3_18569 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18565 = 0.0;
Value x02_18566 = get(a2_18561, NM(7), SITE(18319)); double w_18567 = Jmin(1.5, std::fabs((num(x_18562) - num(x02_18566)))); double T6_18568 = (2.0 * std::sqrt(((2.0 * num(high4_18563)) / 1.62)));
(void)({ const Value t28561 = TX(1404); set(a2_18561, NM(361), t28561, SITE(18320)); t28561; });
while ((t_18565 < 1.0)) {
{
(void)(t_18565 = Jmin(1.0, ({ double t28562 = t_18565; (t28562 + (num((co_await Rest{undefined})) / T6_18568)); })));
(void)({ const Value t28563 = add(x02_18566, Value(((d_18564 * w_18567) * t_18565))); set(a2_18561, NM(7), t28563, SITE(18321)); t28563; });
(void)({ const double t28566 = ({ double t28565 = ({ double t28564 = (4.0 * num(high4_18563)); (t28564 * t_18565); }); (t28565 * (1.0 - t_18565)); }); set(a2_18561, NM(145), Value(t28566), SITE(18322)); t28566; });
}
}
(void)({ const double t28567 = 0.0; set(a2_18561, NM(145), Value(t28567), SITE(18323)); t28567; });
(void)({ const Value t28568 = TX(500); set(a2_18561, NM(361), t28568, SITE(18324)); t28568; });
(void)(co_await Each{({ const Value t28569 = S44_18560; ({ const Value t28570[] = {Value(0.16)}; invoke(t28569, NM(1069), SITE(18325), t28570, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 76590
Value w2032(const Call& c) { (void)c;   const double top3_20353 = num(c.fn->held_()[0]);  Value p_20358 = c[0]; 
return Value(less(element(p_20358, 1.0), Value((top3_20353 - 0.14)), 1));
}
// engine 77801
Value f2035(Value p_20368, Value place9_20369, Value s2_20370) { Globals& G = *now_; if (missing(s2_20370)) s2_20370 = Value(object()); 
Value i_20371 = ({ const Value t32702[] = {place9_20369}; call(G.engineOf_128, undefined, t32702, uint32_t(1)); });
const Value t32704 = listOf(({ const Value t32703 = element(G.ENGINES_2421, i_20371); truthy(t32703) ? t32703 : listed({Value(4.0), TX(1825)}); })); Value n3_20372 = element(t32704, 0.0); Value kind3_20373 = element(t32704, 1.0); Value across4_20374 = element(t32704, 2.0); Value blower2_20375 = element(t32704, 3.0); const Value t32706 = listOf(({ const Value t32705[] = {i_20371}; call(G.engineSize_2425, undefined, t32705, uint32_t(1)); })); Value W9_20376 = element(t32706, 0.0); Value H7_20377 = element(t32706, 1.0); Value bank7_20378 = ((equal(kind3_20373, TX(1826)) || equal(kind3_20373, TX(1827))) ? Value((num(n3_20372) / 2.0)) : n3_20372); Value C7_20379 = (truthy(get(s2_20370, NM(1389), SITE(21162))) ? TX(1828) : ({ Value t32707 = listed({TX(1829), TX(1830), TX(1831)}); element(t32707, Jmod(num(i_20371), 3.0)); })); Value cover3_20380 = ({ const Value t32709 = get(s2_20370, NM(1063), SITE(21163)); truthy(t32709) ? t32709 : ({ Value t32708 = listed({TX(1832), TX(1833), TX(1834), TX(1835), TX(1833)}); element(t32708, Jmod(num(i_20371), 5.0)); }); }); double a2_20381 = ((-num(W9_20376)) / 2.0); double b_20382 = (num(W9_20376) / 2.0); Value G22_20383 = ({ const Value t32710 = p_20368; ({ const Value t32711[] = {Value(0.0), Value(0.0), Value(0.0), H7_20377, listed({Value(0.0), TX(689)}), listed({Value(0.5), C7_20379}), listed({Value(1.0), TX(1836)})}; invoke(t32710, NM(127), SITE(21164), t32711, uint32_t(7)); }); });
if (!equal(get(s2_20370, NM(239), SITE(21165)), Value(0.0))) {
(void)({ const Value t32712 = p_20368; ({ const Value t32713[] = {Value(0.0), Value((num(W9_20376) * 0.62)), Value(0.5)}; invoke(t32712, NM(239), SITE(21166), t32713, uint32_t(3)); }); });
}
if (equal(kind3_20373, TX(17))) {
{
(void)({ const Value t32714 = p_20368; ({ const Value t32715[] = {Value(0.0), Value((num(H7_20377) / 2.0)), Value(0.2), G22_20383}; invoke(t32714, NM(171), SITE(21167), t32715, uint32_t(4)); }); });
{ double q2_20384 = 0.0;
for (; (q2_20384 < 9.0); (q2_20384 = (q2_20384 + 1.0))) {
(void)({ const Value t32717 = p_20368; ({ const Value t32718[] = {Value(0.0), Value((num(H7_20377) / 2.0)), Value(function(w2036, "", 1, {C7_20379}, 2)), Value((({ double t32719 = q2_20384; (t32719 * G.TAU29_2397); }) / 9.0))}; invoke(t32717, NM(664), SITE(21168), t32718, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32720 = across4_20374; !truthy(t32720) ? t32720 : Value(equal(kind3_20373, TX(1825))); }))) {
{
(void)({ const Value t32721 = p_20368; ({ const Value t32722[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1833)}; invoke(t32721, NM(124), SITE(21169), t32722, uint32_t(2)); }); });
(void)({ const Value t32723 = p_20368; ({ const Value t32724[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G22_20383}; invoke(t32723, NM(124), SITE(21170), t32724, uint32_t(2)); }); });
(void)({ const Value t32725 = p_20368; ({ const Value t32726[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1837)}; invoke(t32725, NM(124), SITE(21171), t32726, uint32_t(2)); }); });
(void)({ const Value t32727 = p_20368; ({ const Value t32728[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20380, Value(1.0), Value(0.025)}; invoke(t32727, NM(61), SITE(21172), t32728, uint32_t(7)); }); });
(void)({ const Value t32729 = p_20368; ({ const Value t32730[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2411}; invoke(t32729, NM(171), SITE(21173), t32730, uint32_t(4)); }); });
(void)({ const Value t32731 = p_20368; ({ const Value t32732[] = {TX(1838), TX(1839)}; invoke(t32731, NM(550), SITE(21174), t32732, uint32_t(2)); }); });
for (Walk t32733(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32733.next();) { const Value t32734 = listOf(t32733.now()); Value u_20387 = element(t32734, 0.0); Value v_20388 = element(t32734, 1.0); Value r4_20389 = element(t32734, 2.0);
{
(void)({ const Value t32735 = p_20368; ({ const Value t32736[] = {u_20387, v_20388, r4_20389, TX(1840)}; invoke(t32735, NM(171), SITE(21175), t32736, uint32_t(4)); }); });
(void)({ const Value t32737 = p_20368; ({ const Value t32738[] = {u_20387, v_20388, Value((num(r4_20389) * 0.35)), G.BLACK6_2411, Value(0.0)}; invoke(t32737, NM(171), SITE(21176), t32738, uint32_t(5)); }); });
}
}
(void)({ const Value t32739 = get(p_20368, NM(7), SITE(21177)); invoke(t32739, NM(119), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32740 = get(p_20368, NM(7), SITE(21179)); ({ const Value t32741[] = {Value((-0.07)), Value(0.12)}; invoke(t32740, NM(326), SITE(21180), t32741, uint32_t(2)); }); });
(void)({ const Value t32742 = get(p_20368, NM(7), SITE(21181)); ({ const Value t32743[] = {Value((-0.155)), Value(0.25)}; invoke(t32742, NM(276), SITE(21182), t32743, uint32_t(2)); }); });
(void)({ const Value t32744 = get(p_20368, NM(7), SITE(21183)); ({ const Value t32745[] = {Value(0.05), Value(0.32)}; invoke(t32744, NM(276), SITE(21184), t32745, uint32_t(2)); }); });
(void)({ const Value t32746 = get(p_20368, NM(7), SITE(21185)); ({ const Value t32747[] = {Value(0.175), Value(0.29)}; invoke(t32746, NM(276), SITE(21186), t32747, uint32_t(2)); }); });
(void)({ const Value t32748 = get(p_20368, NM(7), SITE(21187)); ({ const Value t32749[] = {Value(0.07), Value(0.12)}; invoke(t32748, NM(276), SITE(21188), t32749, uint32_t(2)); }); });
(void)({ const Value t32750 = p_20368; ({ const Value t32751[] = {TX(1841), Value(0.012)}; invoke(t32750, NM(190), SITE(21189), t32751, uint32_t(2)); }); });
(void)({ const Value t32752 = p_20368; ({ const Value t32753[] = {TX(1842), (truthy(get(s2_20370, NM(1390), SITE(21190))) ? TX(1843) : G.RUST_2407)}; invoke(t32752, NM(550), SITE(21191), t32753, uint32_t(2)); }); });
(void)({ const Value t32754 = p_20368; ({ const Value t32755[] = {TX(1844), TX(1836)}; invoke(t32754, NM(550), SITE(21192), t32755, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32756 = p_20368; ({ const Value t32757[] = {listed({listed({Value((a2_20381 + 0.1)), Value(0.0)}), listed({Value((b_20382 - 0.08)), Value(0.0)}), listed({Value((b_20382 - 0.03)), Value(0.1)}), listed({Value((a2_20381 + 0.03)), Value(0.1)})}), TX(1833)}; invoke(t32756, NM(124), SITE(21193), t32757, uint32_t(2)); }); });
if (equal(kind3_20373, TX(1845))) {
{
{ double q2_20390 = 0.0;
for (; less(Value(q2_20390), n3_20372, 0); (q2_20390 = (q2_20390 + 1.0))) {
{
double X_20391 = ((a2_20381 + 0.07) + (({ double t32759 = q2_20390; (t32759 * (num(W9_20376) - 0.14)); }) / num(n3_20372)));
(void)({ const Value t32760 = p_20368; ({ const Value t32761[] = {Value(X_20391), Value(0.1), Value((((num(W9_20376) - 0.14) / num(n3_20372)) - 0.012)), Value(0.32), G22_20383, Value(1.0), Value(0.04)}; invoke(t32760, NM(61), SITE(21194), t32761, uint32_t(7)); }); });
(void)({ const Value t32762 = p_20368; ({ const Value t32763[] = {Value((X_20391 + (((num(W9_20376) - 0.14) / num(n3_20372)) / 2.0))), Value(0.26), Value(0.035), TX(1846)}; invoke(t32762, NM(171), SITE(21195), t32763, uint32_t(4)); }); });
}
} }
(void)({ const Value t32764 = p_20368; ({ const Value t32765[] = {Value(a2_20381), Value(0.13), Value(0.07), Value(0.26), C7_20379}; invoke(t32764, NM(61), SITE(21196), t32765, uint32_t(5)); }); });
(void)({ const Value t32766 = p_20368; ({ const Value t32767[] = {Value((a2_20381 + 0.06)), Value(0.42), Value((num(W9_20376) - 0.16)), Value(0.04), TX(1836)}; invoke(t32766, NM(61), SITE(21197), t32767, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20373, TX(1827))) {
{
(void)({ const Value t32768 = p_20368; ({ const Value t32769[] = {Value(a2_20381), Value(0.1), W9_20376, Value(0.13), G22_20383, Value(1.0), Value(0.02)}; invoke(t32768, NM(61), SITE(21198), t32769, uint32_t(7)); }); });
{ double q2_20392 = 0.0;
for (; less(Value(q2_20392), bank7_20378, 0); (q2_20392 = (q2_20392 + 1.0))) {
(void)({ const Value t32771 = p_20368; ({ const Value t32772[] = {Value(((a2_20381 + 0.03) + (({ double t32773 = q2_20392; (t32773 * (num(W9_20376) - 0.06)); }) / num(bank7_20378)))), Value(0.12), Value((((num(W9_20376) - 0.06) / num(bank7_20378)) - 0.02)), Value(0.09), cover3_20380, Value(1.0), Value(0.015)}; invoke(t32771, NM(61), SITE(21199), t32772, uint32_t(7)); }); });
} }
(void)({ const Value t32774 = p_20368; ({ const Value t32775[] = {Value((a2_20381 + 0.02)), Value(0.23), Value((num(W9_20376) - 0.06)), Value(0.06), TX(1840)}; invoke(t32774, NM(61), SITE(21200), t32775, uint32_t(5)); }); });
(void)({ const Value t32776 = p_20368; ({ const Value t32777[] = {glue({TX(89), Value((a2_20381 + 0.05)), TX(1847), Value((b_20382 - 0.07)), TX(1848)}), TX(1836)}; invoke(t32776, NM(550), SITE(21201), t32777, uint32_t(2)); }); });
if (((equal(n3_20372, Value(6.0)) || equal(i_20371, Value(22.0))) || equal(i_20371, Value(30.0)))) {
{
(void)({ const Value t32778 = p_20368; ({ const Value t32779[] = {Value((b_20382 - 0.06)), Value(0.32), Value(0.1), TX(1835)}; invoke(t32778, NM(171), SITE(21202), t32779, uint32_t(4)); }); });
{ double e_20393 = 0.0;
for (; (e_20393 < 7.0); (e_20393 = (e_20393 + 1.0))) {
(void)({ const Value t32781 = p_20368; ({ const Value t32782[] = {listed({listed({Value((b_20382 - 0.06)), Value(0.32)}), listed({Value(((b_20382 - 0.06) + (std::cos((({ double t32783 = e_20393; (t32783 * G.TAU29_2397); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32784 = e_20393; (t32784 * G.TAU29_2397); }) / 7.0)) * 0.09)))})}), G.BLACK6_2411, Value(0.01)}; invoke(t32781, NM(117), SITE(21203), t32782, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20373, TX(1826))) {
{
(void)({ const Value t32785 = p_20368; ({ const Value t32786[] = {Value((a2_20381 + 0.02)), Value(0.1), Value((num(W9_20376) - 0.05)), Value(0.17), G22_20383}; invoke(t32785, NM(61), SITE(21204), t32786, uint32_t(5)); }); });
(void)({ const Value t32787 = p_20368; ({ const Value t32788[] = {listed({listed({Value((a2_20381 + 0.03)), Value(0.27)}), listed({Value((b_20382 - 0.05)), Value(0.27)}), listed({Value((b_20382 - 0.03)), Value(0.42)}), listed({Value((a2_20381 + 0.02)), Value(0.42)})}), C7_20379}; invoke(t32787, NM(124), SITE(21205), t32788, uint32_t(2)); }); });
{ double q2_20394 = 0.0;
for (; less(Value(q2_20394), bank7_20378, 0); (q2_20394 = (q2_20394 + 1.0))) {
{
double X_20395 = ((a2_20381 + 0.07) + (({ double t32790 = q2_20394; (t32790 * (num(W9_20376) - 0.15)); }) / num(bank7_20378)));
(void)({ const Value t32791 = p_20368; ({ const Value t32792[] = {glue({TX(89), Value(X_20395), TX(1849), Value((X_20395 + 0.02)), TX(1850), Value((X_20395 + 0.05)), TX(1851)}), Value(0.0), G.RUST_2407, Value(0.035)}; invoke(t32791, NM(550), SITE(21206), t32792, uint32_t(4)); }); });
}
} }
(void)({ const Value t32793 = p_20368; ({ const Value t32794[] = {Value((a2_20381 + 0.02)), Value(0.42), Value((num(W9_20376) - 0.07)), Value(0.065), cover3_20380, Value(1.0), Value(0.02)}; invoke(t32793, NM(61), SITE(21207), t32794, uint32_t(7)); }); });
(void)({ const Value t32795 = p_20368; ({ const Value t32796[] = {listed({listed({Value((a2_20381 + 0.06)), Value(0.465)}), listed({Value((b_20382 - 0.09)), Value(0.465)})}), TX(1852), Value(0.01)}; invoke(t32795, NM(117), SITE(21208), t32796, uint32_t(3)); }); });
if (less(n3_20372, Value(8.0), 1)) {
{
{ double q2_20396 = 0.0;
for (; less(Value(q2_20396), bank7_20378, 0); (q2_20396 = (q2_20396 + 1.0))) {
(void)({ const Value t32798 = p_20368; ({ const Value t32799[] = {glue({TX(89), Value(((a2_20381 + 0.06) + (({ double t32800 = q2_20396; (t32800 * (num(W9_20376) - 0.16)); }) / num(bank7_20378)))), TX(1853), Value(((a2_20381 + 0.06) + (({ double t32801 = q2_20396; (t32801 * (num(W9_20376) - 0.16)); }) / num(bank7_20378)))), TX(1854), Value(((a2_20381 + 0.1) + (({ double t32802 = q2_20396; (t32802 * (num(W9_20376) - 0.16)); }) / num(bank7_20378)))), TX(1855)}), Value(0.0), TX(1835), Value(0.035)}; invoke(t32798, NM(550), SITE(21209), t32799, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32803 = p_20368; ({ const Value t32804[] = {Value((a2_20381 + 0.1)), Value(0.485), Value((num(W9_20376) - 0.24)), Value(0.035), TX(1836)}; invoke(t32803, NM(61), SITE(21210), t32804, uint32_t(5)); }); });
(void)({ const Value t32805 = p_20368; ({ const Value t32806[] = {Value((a2_20381 + (num(W9_20376) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20371, Value(0.0)) ? TX(1833) : TX(1835))}; invoke(t32805, NM(549), SITE(21211), t32806, uint32_t(5)); }); });
}
}
if (truthy(blower2_20375)) {
{
(void)({ const Value t32807 = p_20368; ({ const Value t32808[] = {Value((a2_20381 + 0.05)), Value(0.5), Value((num(W9_20376) - 0.18)), Value(0.17), TX(1835), Value(1.0), Value(0.02)}; invoke(t32807, NM(61), SITE(21212), t32808, uint32_t(7)); }); });
{ double e_20397 = 0.0;
for (; (e_20397 < 6.0); (e_20397 = (e_20397 + 1.0))) {
(void)({ const Value t32810 = p_20368; ({ const Value t32811[] = {listed({listed({Value(((a2_20381 + 0.08) + (e_20397 * 0.06))), Value(0.51)}), listed({Value(((a2_20381 + 0.08) + (e_20397 * 0.06))), Value(0.66)})}), TX(1830), Value(0.008)}; invoke(t32810, NM(117), SITE(21213), t32811, uint32_t(3)); }); });
} }
(void)({ const Value t32812 = p_20368; ({ const Value t32813[] = {Value((a2_20381 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2412}; invoke(t32812, NM(61), SITE(21214), t32813, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32814 = p_20368; ({ const Value t32815[] = {Value((a2_20381 + 0.02)), Value(0.1), Value((num(W9_20376) - 0.05)), Value(0.28), G22_20383}; invoke(t32814, NM(61), SITE(21215), t32815, uint32_t(5)); }); });
{ double q2_20398 = 0.0;
for (; (q2_20398 < Jmax(1.0, num(bank7_20378))); (q2_20398 = (q2_20398 + 1.0))) {
{
double X_20399 = ((a2_20381 + 0.05) + (({ double t32817 = q2_20398; (t32817 * (num(W9_20376) - 0.12)); }) / num(bank7_20378)));
(void)({ const Value t32818 = p_20368; ({ const Value t32819[] = {glue({TX(89), Value((X_20399 + 0.02)), TX(1856), Value((X_20399 + 0.03)), TX(1857), Value(((X_20399 + 0.05) + (less(bank7_20378, Value(2.0), 1) ? 0.03 : 0.0))), TX(1858)}), Value(0.0), (truthy(get(s2_20370, NM(1390), SITE(21216))) ? TX(1843) : G.RUST_2407), Value(0.035)}; invoke(t32818, NM(550), SITE(21217), t32819, uint32_t(4)); }); });
}
} }
(void)({ const Value t32820 = p_20368; ({ const Value t32821[] = {Value((a2_20381 + 0.02)), Value(0.38), Value((num(W9_20376) - 0.05)), Value(0.11), TX(1837)}; invoke(t32820, NM(61), SITE(21218), t32821, uint32_t(5)); }); });
(void)({ const Value t32822 = p_20368; ({ const Value t32823[] = {Value((a2_20381 + 0.03)), Value(0.49), Value((num(W9_20376) - 0.08)), Value(0.075), cover3_20380, Value(1.0), Value(0.025)}; invoke(t32822, NM(61), SITE(21219), t32823, uint32_t(7)); }); });
(void)({ const Value t32824 = p_20368; ({ const Value t32825[] = {listed({listed({Value((a2_20381 + 0.08)), Value(0.545)}), listed({Value((b_20382 - 0.12)), Value(0.545)})}), TX(1852), Value(0.01)}; invoke(t32824, NM(117), SITE(21220), t32825, uint32_t(3)); }); });
{ double q2_20400 = 0.0;
for (; less(Value(q2_20400), bank7_20378, 0); (q2_20400 = (q2_20400 + 1.0))) {
(void)({ const Value t32827 = p_20368; ({ const Value t32828[] = {Value(((a2_20381 + 0.06) + (({ double t32829 = q2_20400; (t32829 * (num(W9_20376) - 0.12)); }) / num(bank7_20378)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2411, Value(0.0)}; invoke(t32827, NM(61), SITE(21221), t32828, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t32830 = p_20368; ({ const Value t32831[] = {Value(a2_20381), Value(0.12), Value(0.035), Value(0.26), TX(1836)}; invoke(t32830, NM(61), SITE(21222), t32831, uint32_t(5)); }); });
(void)({ const Value t32832 = p_20368; ({ const Value t32833[] = {Value((b_20382 - 0.005)), Value(0.17), Value(0.065), TX(1840)}; invoke(t32832, NM(171), SITE(21223), t32833, uint32_t(4)); }); });
(void)({ const Value t32834 = p_20368; ({ const Value t32835[] = {Value((b_20382 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2411, Value(0.0)}; invoke(t32834, NM(171), SITE(21224), t32835, uint32_t(5)); }); });
if ((!equal(kind3_20373, TX(1827)) && !equal(kind3_20373, TX(1845)))) {
{
(void)({ const Value t32836 = p_20368; ({ const Value t32837[] = {Value(b_20382), Value(0.34), Value(0.035), TX(1840)}; invoke(t32836, NM(171), SITE(21225), t32837, uint32_t(4)); }); });
(void)({ const Value t32838 = p_20368; ({ const Value t32839[] = {listed({listed({Value((b_20382 + 0.05)), Value(0.16)}), listed({Value((b_20382 + 0.03)), Value(0.35)})}), TX(1841), Value(0.014)}; invoke(t32838, NM(117), SITE(21226), t32839, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2035(const Call& c) { (void)c;  return Value(f2035(c[0], c[1], c[2])); }
// low9 79199
Value f2097(double q3_20833, Value z2_20771, Value world_20779, Value land2_20780) { 
return (less(z2_20771, Value(53.0), 0) ? ({ const Value t33730 = world_20779; ({ const Value t33731[] = {Value(q3_20833)}; invoke(t33730, NM(42), SITE(21653), t33731, uint32_t(1)); }); }) : ({ const Value t33732 = land2_20780; ({ const Value t33733[] = {Value(q3_20833), z2_20771}; invoke(t33732, NM(81), SITE(21654), t33733, uint32_t(2)); }); }));
}
// verge2 79340
Value w2111(const Call& c) { (void)c;     Value world_20924 = c[0]; Value s2_20925 = c[1]; Value t33841 = c[2]; if (t33841.undef()) t33841 = Value(object()); const Value t33842 = t33841; needObject(t33842); Value t33843 = get(t33842, NM(613), SITE(21731)); if (t33843.undef()) t33843 = Value(0.0); Value white2_20926 = t33843; Value t33844 = get(t33842, NM(754), SITE(21732)); if (t33844.undef()) t33844 = Value(0.0); Value wet7_20927 = t33844; 
Value L5_20928 = get(world_20924, NM(104), SITE(21733));
if (truthy(({ const Value t33847 = get(L5_20928, NM(634), SITE(21734)); !truthy(t33847) ? t33847 : Value(!truthy(({ const Value t33845 = L5_20928; ({ const Value t33846[] = {world_20924, s2_20925}; invoke(t33845, NM(634), SITE(21735), t33846, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_20926, Value(0.3), 1)) {
return TX(1950);
}
Value R6_20929 = ({ const Value t33848 = world_20924; ({ const Value t33849[] = {s2_20925}; invoke(t33848, NM(690), SITE(21736), t33849, uint32_t(1)); }); });
if (truthy(get(R6_20929, NM(1407), SITE(21737)))) {
return ((less(wet7_20927, Value(0.5), 1) && !equal(get(R6_20929, NM(1407), SITE(21739)), TX(641))) ? TX(1951) : get(R6_20929, NM(1407), SITE(21738)));
}
if (truthy(get(R6_20929, NM(744), SITE(21740)))) {
return (equal(get(L5_20928, NM(80), SITE(21744)), TX(48)) ? TX(641) : (less(wet7_20927, Value(0.5), 1) ? TX(1951) : (truthy(({ const bool t33852 = equal(get(L5_20928, NM(80), SITE(21741)), TX(493)); !t33852 ? Value(t33852) : ({ const Value t33850 = regex(TX(1954), "i"); ({ const Value t33851[] = {get(R6_20929, NM(91), SITE(21742))}; invoke(t33850, NM(72), SITE(21743), t33851, uint32_t(1)); }); }); })) ? TX(1952) : TX(1953))));
}
if (truthy(({ const Value t33856 = get(R6_20929, NM(1408), SITE(21745)); truthy(t33856) ? t33856 : ({ const Value t33855 = ({ const Value t33853 = regex(TX(1955), "i"); ({ const Value t33854[] = {get(R6_20929, NM(91), SITE(21746))}; invoke(t33853, NM(72), SITE(21747), t33854, uint32_t(1)); }); }); !truthy(t33855) ? t33855 : Value(equal(get(L5_20928, NM(80), SITE(21748)), TX(47))); }); }))) {
return TX(1952);
}
return (less(wet7_20927, Value(0.5), 1) ? TX(1951) : TX(1116));
}
// function 79737
Value w2127(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21009 = c.fn->held_()[0]; const double s0_21010 = num(c.fn->held_()[1]); const Value c2_20932 = c.fn->held_()[2]; const Value PX_20933 = c.fn->held_()[3]; const Value PY_20934 = c.fn->held_()[4]; const Value H7_20942 = c.fn->held_()[5];  const Value t34086 = listOf(c[0]); Value x_21011 = element(t34086, 0.0); Value o_21012 = element(t34086, 1.0); Value i_21013 = c[1]; 
Value X_21014 = add(x_21011, Value((({ double t34088 = (num(x_21011) - num(get(m3_21009, NM(60), SITE(21974)))); (t34088 < (({ Value t34087 = get(m3_21009, NM(129), SITE(21975)); (num(t34087) - num(get(m3_21009, NM(60), SITE(21976)))); }) / 2.0)); }) ? (-s0_21010) : s0_21010))); Value z_21015 = add(Value(G.OURS_289), o_21012);
(void)({ const Value t34089 = c2_20932; const Value t34090 = element(t34089, (truthy(i_21013) ? TX(257) : TX(258))); ({ const Value t34091[] = {({ const Value t34092[] = {X_21014, z_21015}; call(PX_20933, undefined, t34092, uint32_t(2)); }), ({ const Value t34093[] = {({ const Value t34094[] = {X_21014}; call(H7_20942, undefined, t34094, uint32_t(1)); }), z_21015}; call(PY_20934, undefined, t34093, uint32_t(2)); })}; call(t34090, t34089, t34091, uint32_t(2)); }); });
return undefined;
}
// function 79993
Value w2165(const Call& c) { (void)c;   const Value rim1_21187 = c.fn->held_()[0]; const Value Q6_21161 = c.fn->held_()[1];  Value i_21261 = c[0]; 
return Value(f2162(element(Q6_21161, i_21261)));
}
// filled3 80002
Value f2175(Value on14_21272, Value Q6_21161, Value c2_21149, Value PX_21150, Value X0_21163, Value dX_21165, Box* mid6_21189, Value PY_21151, Value H7_21167, Value css12_21153, Value M7_21162, Value bare6_21175, Value mixc18_21154, Value L5_21155) { 
for (Walk t34462(listed({listed({Value((-1.0)), Value(1.0)})})); t34462.next();) { const Value t34463 = listOf(t34462.now()); Value b_21273 = element(t34463, 0.0); Value a2_21274 = element(t34463, 1.0);
{
Box* l_21275 = box(Value(array()));

{ double i_21282 = 0.0;
for (; less(Value(i_21282), M7_21162, 2); (i_21282 = (i_21282 + 1.0))) {
if (truthy(({ const Value t34466 = ({ const Value t34465[] = {element(Q6_21161, i_21282)}; call(on14_21272, undefined, t34465, uint32_t(1)); }); !truthy(t34466) ? t34466 : Value(!truthy(element(bare6_21175, i_21282))); }))) {
(void)({ const Value t34467 = l_21275->v; ({ const Value t34468[] = {Value(i_21282)}; invoke(t34467, NM(2), SITE(22197), t34468, uint32_t(1)); }); });
} else {
(void)f2177(l_21275, c2_21149, PX_21150, X0_21163, dX_21165, mid6_21189, Q6_21161, a2_21274, PY_21151, H7_21167, b_21273, css12_21153, mixc18_21154, L5_21155);
}
} }
(void)f2177(l_21275, c2_21149, PX_21150, X0_21163, dX_21165, mid6_21189, Q6_21161, a2_21274, PY_21151, H7_21167, b_21273, css12_21153, mixc18_21154, L5_21155);
}
}
return undefined;
}
// r4 80486
Value f2224(double q3_21645, Value LT_21536, double j0_21638, double i0_21637, Value n3_21636) { Globals& G = *now_; 
return ({ const Value t35296[] = {element(LT_21536, (j0_21638 + q3_21645)), element(LT_21536, (i0_21637 + q3_21645)), n3_21636}; call(G.mix3_265, undefined, t35296, uint32_t(3)); });
}
// top3 82216
Value f2266(double up6_22349, double sh4_22350, Box* c2_22022, Value P16_22333, double Y2_22328, double nn_22332, double q2_22330, Value world_22024, Box* i_22324) { 
(void)({ const Value t37282 = c2_22022->v; ({ const Value t37283[] = {add(element(P16_22333, 0.0), Value(sh4_22350)), Value(Y2_22328)}; invoke(t37282, NM(326), SITE(23904), t37283, uint32_t(2)); }); });
double y02_22351 = Y2_22328;
{ double j_22352 = 1.0;
for (; (j_22352 <= nn_22332); (j_22352 = (j_22352 + 1.0))) {
{
double u_22353 = ((j_22352 - 0.5) / nn_22332); double env_22354 = Jpow(std::sin((M_PI * u_22353)), 0.7); double hj_22355 = (((q2_22330 * env_22354) * (0.5 + (1.15 * num(f2265((30.0 + j_22352), world_22024, i_22324))))) * up6_22349); double y12_22356 = ((j_22352 == nn_22332) ? Y2_22328 : (Y2_22328 - ({ double t37285 = ((q2_22330 * up6_22349) * Jpow(std::sin(((M_PI * j_22352) / nn_22332)), 0.8)); (t37285 * (0.28 + (0.4 * num(f2265((50.0 + j_22352), world_22024, i_22324))))); }))); Value a3_22357 = add(element(P16_22333, (j_22352 - 1.0)), Value(sh4_22350)); Value b1_22358 = add(element(P16_22333, j_22352), Value(sh4_22350)); double yt_22359 = (Jmin(y02_22351, y12_22356) - (hj_22355 * 0.62));
(void)({ const Value t37286 = c2_22022->v; ({ const Value t37287[] = {Value((num(a3_22357) - ((num(b1_22358) - num(a3_22357)) * 0.06))), Value(yt_22359), add(b1_22358, Value(((num(b1_22358) - num(a3_22357)) * 0.06))), Value(yt_22359), b1_22358, Value(y12_22356)}; invoke(t37286, NM(338), SITE(23905), t37287, uint32_t(6)); }); });
(void)(y02_22351 = y12_22356);
}
} }
return undefined;
}
// band7 83041
Value f2306(double u0_22687, double u1_22688, double k2_22689, Box* c2_22022, Box* some2_22663, Value x02_22599, Box* SP_22125, Value Y2_22600, Box* land2_22040, double i0_22597, double dx_22596, Value z_22595, double M_2_22658, Value world_22024, double n3_22594, Value way4_22648, Value from4_22603, Box* PX_22058, Value z2_22611, Box* PY_22059, Value R6_22604, Box* f3_22043, Value R22_22613, double dx2_22612, double G22_22655, Box* carX_22053, Box* s2_22045, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* bot_22056) { if (missing(k2_22689)) k2_22689 = 0.0; 
(void)({ const Value t38037 = c2_22022->v; invoke(t38037, NM(119), SITE(24313), nullptr, uint32_t(0)); });
for (Walk t38038(some2_22663->v); t38038.next();) { const Value t38039 = listOf(t38038.now()); Value p_22690 = element(t38039, 0.0); Value q2_22691 = element(t38039, 1.0);
{
{ Value j_22693 = p_22690;
for (; less(j_22693, q2_22691, 2); (j_22693 = Value((num(j_22693) + 1.0)))) {
{
const Value t38042 = listOf((truthy(u0_22687) ? f2304(j_22693, u0_22687, i0_22597, dx_22596, way4_22648, from4_22603, world_22024, n3_22594, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R6_22604, land2_22040, f3_22043, z_22595, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052) : listed({add(x02_22599, Value(({ Value t38041 = j_22693; (num(t38041) * num(SP_22125->v)); }))), element(Y2_22600, j_22693)}))); Value x_22694 = element(t38042, 0.0); Value y_22695 = element(t38042, 1.0);
if (equal(j_22693, p_22690)) { (void)({ const Value t38043 = c2_22022->v; ({ const Value t38044[] = {x_22694, y_22695}; invoke(t38043, NM(326), SITE(24314), t38044, uint32_t(2)); }); });
 } else { (void)({ const Value t38045 = c2_22022->v; ({ const Value t38046[] = {x_22694, y_22695}; invoke(t38045, NM(276), SITE(24315), t38046, uint32_t(2)); }); });
 }
}
} }

(void)f2307(q2_22691, 1.0, false, k2_22689, u0_22687, x02_22599, SP_22125, Y2_22600, u1_22688, land2_22040, i0_22597, dx_22596, z_22595, M_2_22658, c2_22022, world_22024, n3_22594, way4_22648, from4_22603, PX_22058, z2_22611, PY_22059, R6_22604, f3_22043, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052, bot_22056);
{ Value j_22710 = q2_22691;
for (; less(j_22710, p_22690, 3); (j_22710 = Value((num(j_22710) - 1.0)))) {
(void)({ const Value t38048 = c2_22022->v; ({ Arr* t38049 = array(1); spread(t38049, f2305(j_22710, u1_22688, k2_22689, R6_22604, land2_22040, n3_22594, f3_22043, i0_22597, way4_22648, dx_22596, M_2_22658, world_22024, bot_22056, z_22595, from4_22603, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052)); const Value t38049r = invoke(t38048, NM(276), SITE(24316), t38049->a, uint32_t(t38049->n)); keep(t38049); t38049r; }); });
} }
(void)f2307(p_22690, (-1.0), true, k2_22689, u0_22687, x02_22599, SP_22125, Y2_22600, u1_22688, land2_22040, i0_22597, dx_22596, z_22595, M_2_22658, c2_22022, world_22024, n3_22594, way4_22648, from4_22603, PX_22058, z2_22611, PY_22059, R6_22604, f3_22043, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052, bot_22056);
(void)({ const Value t38050 = c2_22022->v; invoke(t38050, NM(277), SITE(24317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ln 83511
Value f2349(Value v2_23044, Box* land2_22040, Value b_23004) { 
return ({ const Value t38777 = land2_22040->v; ({ const Value t38778[] = {b_23004, (less(v2_23044, Value(50.0), 0) ? Value(30.0) : v2_23044), Value(0.0)}; invoke(t38777, NM(245), SITE(24657), t38778, uint32_t(3)); }); });
}
// mat5 84215
Value f2417(Value q2_23518, Value a2_23519, Box* tone3_22123, Value i_23499, Box* L5_22080, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(a2_23519)) a2_23519 = Value(1.0); 
return ({ const Value t40420[] = {({ const Value t40421[] = {({ Value t40424 = get(i_23499, NM(493), SITE(25647)); f2592(t40424, ({ const Value t40422 = L5_22080->v; ({ const Value t40423[] = {q2_23518}; invoke(t40422, NM(193), SITE(25648), t40423, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); }), get(L5_22080->v, NM(104), SITE(25649)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25650))))))}; call(G.mixc3_2555, undefined, t40421, uint32_t(3)); }), a2_23519}; call(G.css2_2554, undefined, t40420, uint32_t(2)); });
}
Value w2417(const Call& c) { (void)c; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23499 = c.fn->held_()[1]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22025 = c.fn->held_()[5]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2417(c[0], c[1], tone3_22123, i_23499, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); }
// sunk 84695
bool f2429(double X_23662, Value z_23663, Value world_22024, Box* land2_22040) { Globals& G = *now_; 
Value e_23664 = get(G.CAM_2619, NM(287), SITE(25667));
return ({ double t40479 = ({ Value t40476 = add(({ const Value t40474 = world_22024; ({ const Value t40475[] = {Value(X_23662)}; invoke(t40474, NM(42), SITE(25668), t40475, uint32_t(1)); }); }), e_23664); (num(t40476) - ((num(e_23664) * num(add(z_23663, Value(1.0)))) / 52.0)); }); less(Value(t40479), add(({ const Value t40477 = land2_22040->v; ({ const Value t40478[] = {Value(X_23662), z_23663}; invoke(t40477, NM(81), SITE(25669), t40478, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// dim15 84961
Value f2451(Value q2_23827, Value a2_23828, Box* tone3_22123, Value z_23818, Box* L5_22080, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(a2_23828)) a2_23828 = Value(0.0); 
return ({ const Value t40995[] = {({ const Value t40996[] = {({ const Value t40997[] = {f2592(z_23818, ({ const Value t40998 = L5_22080->v; ({ const Value t40999[] = {({ const Value t41000[] = {q2_23827}; call(G.hex5_2553, undefined, t41000, uint32_t(1)); })}; invoke(t40998, NM(193), SITE(25992), t40999, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25993)), Value((0.35 * num(get(L5_22080->v, NM(65), SITE(25994)))))}; call(G.mixc3_2555, undefined, t40997, uint32_t(3)); }), G.BLACK8_2634, a2_23828}; call(G.mixc3_2555, undefined, t40996, uint32_t(3)); })}; call(G.css2_2554, undefined, t40995, uint32_t(1)); });
}
Value w2451(const Call& c) { (void)c; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23818 = c.fn->held_()[1]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22025 = c.fn->held_()[5]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2451(c[0], c[1], tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); }
// piste 87768
Value f2723(Value K2_25326, Value i_25327, Value T6_25328) { Globals& G = *now_; 
const Value t43975 = K2_25326; needObject(t43975); Value c2_25329 = get(t43975, NM(186), SITE(27889)); Value css12_25330 = get(t43975, NM(555), SITE(27890)); Value L5_25331 = get(t43975, NM(207), SITE(27891)); Value R6_25332 = ({ const Value t43976[] = {i_25327}; call(G.runOf_2731, undefined, t43976, uint32_t(1)); }); Value white2_25333 = ({ const Value t43977[] = {K2_25326}; call(G.snowy_2718, undefined, t43977, uint32_t(1)); }); Value zs_25334 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25336 = f2724((-1.0), zs_25334, K2_25326, R6_25332); Value r4_25337 = f2724(1.0, zs_25334, K2_25326, R6_25332);
if ((({ Value t43982 = ({ const Value t43978 = global(NM(14), SITE(27892)); ({ Arr* t43979 = array(1); spread(t43979, ({ const Value t43980 = l_25336; ({ const Value t43981[] = {Value(function(w2726, "", 1, {}, 2))}; invoke(t43980, NM(16), SITE(27893), t43981, uint32_t(1)); }); })); const Value t43979r = invoke(t43978, NM(134), SITE(27894), t43979->a, uint32_t(t43979->n)); keep(t43979); t43979r; }); }); less(t43982, add(get(K2_25326, NM(595), SITE(27895)), Value(60.0)), 1); }) || ({ Value t43987 = ({ const Value t43983 = global(NM(14), SITE(27896)); ({ Arr* t43984 = array(1); spread(t43984, ({ const Value t43985 = r4_25337; ({ const Value t43986[] = {Value(function(w2727, "", 1, {}, 2))}; invoke(t43985, NM(16), SITE(27897), t43986, uint32_t(1)); }); })); const Value t43984r = invoke(t43983, NM(130), SITE(27898), t43984->a, uint32_t(t43984->n)); keep(t43984); t43984r; }); }); less(t43987, Value((num(get(get(K2_25326, NM(476), SITE(27899)), NM(7), SITE(27900))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t43988(listed({l_25336, r4_25337})); t43988.next();) { Value q2_25347 = t43988.now();
{ double n3_25348 = 1.0;
for (; ({ double t43990 = n3_25348; less(Value(t43990), lengthOf(q2_25347, SITE(27901)), 0); }); (n3_25348 = (n3_25348 + 1.0))) {
(void)({ Value t43993 = element(q2_25347, n3_25348); ({ const double t43992 = ({ Value t43991 = element(element(q2_25347, n3_25348), 1.0); Jmin(num(t43991), (num(element(element(q2_25347, (n3_25348 - 1.0)), 1.0)) - 0.3)); }); put(t43993, Value(1.0), Value(t43992)); t43992; }); });
} }
}
(void)({ const Value t43994 = c2_25329; invoke(t43994, NM(119), SITE(27902), nullptr, uint32_t(0)); });
(void)({ const Value t43995 = l_25336; ({ const Value t43996[] = {Value(function(w2728, "", 2, {c2_25329}, 2))}; invoke(t43995, NM(21), SITE(27903), t43996, uint32_t(1)); }); });
(void)({ const Value t43999 = ({ const Value t43998 = ({ const Value t43997 = r4_25337; invoke(t43997, NM(74), SITE(27904), nullptr, uint32_t(0)); }); invoke(t43998, NM(59), SITE(27905), nullptr, uint32_t(0)); }); ({ const Value t44000[] = {Value(function(w2729, "", 1, {c2_25329}, 2))}; invoke(t43999, NM(21), SITE(27906), t44000, uint32_t(1)); }); });
(void)({ const Value t44001 = c2_25329; invoke(t44001, NM(277), SITE(27907), nullptr, uint32_t(0)); });
Value g_25338 = ({ const Value t44002 = c2_25329; ({ const Value t44003[] = {Value(0.0), element(element(l_25336, 0.0), 1.0), Value(0.0), element(({ const Value t44004 = l_25336; ({ const Value t44005[] = {Value((-1.0))}; invoke(t44004, NM(81), SITE(27908), t44005, uint32_t(1)); }); }), 1.0)}; invoke(t44002, NM(301), SITE(27909), t44003, uint32_t(4)); }); }); Value a2_25339 = (truthy(white2_25333) ? ({ const Value t44006 = K2_25326; ({ const Value t44007[] = {get(L5_25331, NM(104), SITE(27910)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25331, NM(576), SITE(27911))))))}; invoke(t44006, NM(556), SITE(27912), t44007, uint32_t(3)); }); }) : ({ const Value t44008 = L5_25331; ({ const Value t44009[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44008, NM(193), SITE(27913), t44009, uint32_t(1)); }); })); Value b_25340 = (truthy(white2_25333) ? ({ const Value t44010 = K2_25326; ({ const Value t44011[] = {a2_25339, get(L5_25331, NM(579), SITE(27914)), Value(0.35)}; invoke(t44010, NM(556), SITE(27915), t44011, uint32_t(3)); }); }) : ({ const Value t44012 = K2_25326; ({ const Value t44013[] = {({ const Value t44014 = L5_25331; ({ const Value t44015[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44014, NM(193), SITE(27916), t44015, uint32_t(1)); }); }), get(L5_25331, NM(579), SITE(27917)), Value(0.3)}; invoke(t44012, NM(556), SITE(27918), t44013, uint32_t(3)); }); }));
(void)({ const Value t44016 = g_25338; ({ const Value t44017[] = {Value(0.0), ({ const Value t44018[] = {({ const Value t44019 = K2_25326; ({ const Value t44020[] = {a2_25339, get(L5_25331, NM(104), SITE(27919)), Value((truthy(white2_25333) ? 0.0 : (0.3 * (1.0 - num(get(L5_25331, NM(576), SITE(27920)))))))}; invoke(t44019, NM(556), SITE(27921), t44020, uint32_t(3)); }); })}; call(css12_25330, undefined, t44018, uint32_t(1)); })}; invoke(t44016, NM(45), SITE(27922), t44017, uint32_t(2)); }); });
(void)({ const Value t44021 = g_25338; ({ const Value t44022[] = {Value(1.0), ({ const Value t44023[] = {({ const Value t44024 = K2_25326; ({ const Value t44025[] = {b_25340, get(L5_25331, NM(104), SITE(27923)), Value((truthy(white2_25333) ? 0.0 : (0.3 * (1.0 - num(get(L5_25331, NM(576), SITE(27924)))))))}; invoke(t44024, NM(556), SITE(27925), t44025, uint32_t(3)); }); })}; call(css12_25330, undefined, t44023, uint32_t(1)); })}; invoke(t44021, NM(45), SITE(27926), t44022, uint32_t(2)); }); });
(void)({ const Value t44026 = g_25338; set(c2_25329, NM(27), t44026, SITE(27927)); t44026; });
(void)({ const Value t44027 = c2_25329; invoke(t44027, NM(204), SITE(27928), nullptr, uint32_t(0)); });
if (truthy(white2_25333)) {
{
(void)({ const Value t44028 = c2_25329; invoke(t44028, NM(119), SITE(27929), nullptr, uint32_t(0)); });
{ Box* u_25352 = box(Value((-3.0)));
for (bool t44029 = false;; t44029 = true) { if (t44029) { u_25352 = box(u_25352->v); (u_25352->v = Value((num(u_25352->v) + 1.0)));
 } if (!less(u_25352->v, Value(3.0), 2)) break;
(void)({ const Value t44032 = ({ const Value t44030 = zs_25334; ({ const Value t44031[] = {Value(0.0), Value(9.0)}; invoke(t44030, NM(74), SITE(27930), t44031, uint32_t(2)); }); }); ({ const Value t44033[] = {Value(function(w2730, "", 2, {R6_25332, Value(reinterpret_cast<uint64_t>(u_25352), 0), c2_25329, K2_25326}, 2))}; invoke(t44032, NM(21), SITE(27931), t44033, uint32_t(1)); }); });
} }
(void)({ const Value t44037 = ({ const Value t44034[] = {({ const Value t44035 = K2_25326; ({ const Value t44036[] = {get(L5_25331, NM(104), SITE(27932)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25331, NM(576), SITE(27933))))))}; invoke(t44035, NM(556), SITE(27934), t44036, uint32_t(3)); }); }), Value(0.3)}; call(css12_25330, undefined, t44034, uint32_t(2)); }); set(c2_25329, NM(289), t44037, SITE(27935)); t44037; });
(void)({ const double t44038 = 0.8; set(c2_25329, NM(290), Value(t44038), SITE(27936)); t44038; });
(void)({ const Value t44039 = c2_25329; invoke(t44039, NM(291), SITE(27937), nullptr, uint32_t(0)); });
}
}
for (Walk t44040(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44040.next();) { Value z_25356 = t44040.now();
for (Walk t44041(listed({Value((-1.0)), Value(1.0)})); t44041.next();) { Value d_25357 = t44041.now();
{
Value P15_25358 = ({ const Value t44042[] = {K2_25326, ({ Value t44047 = ({ const Value t44043 = R6_25332; ({ const Value t44044[] = {z_25356}; invoke(t44043, NM(477), SITE(27938), t44044, uint32_t(1)); }); }); add(t44047, Value((num(d_25357) * ((num(({ const Value t44045 = R6_25332; ({ const Value t44046[] = {z_25356}; invoke(t44045, NM(4), SITE(27939), t44046, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25356, get(i_25327, NM(492), SITE(27940))}; call(G.at7_2717, undefined, t44042, uint32_t(4)); });
(void)({ const Value t44048 = P15_25358; ({ const Value t44049[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25333) ? (less(d_25357, Value(0.0), 1) ? G.RED10_2712 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25358, NM(302), SITE(27941))))))}; invoke(t44048, NM(210), SITE(27942), t44049, uint32_t(3)); }); });
}
}
}
bool lateRun_25341 = (Jmod(Jmod(num(({ Value t44050 = get(get(K2_25326, NM(500), SITE(27943)), NM(629), SITE(27944)); add(t44050, Value(double(i32((num(get(get(K2_25326, NM(268), SITE(27945)), NM(174), SITE(27946))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25342 = (((less(get(L5_25331, NM(65), SITE(27947)), Value(0.3), 1) && lateRun_25341) && less(get(K2_25326, NM(488), SITE(27948)), Value(16.0), 1)) && less(get(K2_25326, NM(488), SITE(27949)), Value(21.6), 0));
if (truthy(({ const Value t44051 = white2_25333; !truthy(t44051) ? t44051 : Value(night11_25342); }))) {
for (Walk t44052(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44052.next();) { Value z_25359 = t44052.now();
{
Value P15_25360 = ({ const Value t44053[] = {K2_25326, Value((({ Value t44058 = ({ const Value t44054 = R6_25332; ({ const Value t44055[] = {z_25359}; invoke(t44054, NM(477), SITE(27950), t44055, uint32_t(1)); }); }); (num(t44058) - (num(({ const Value t44056 = R6_25332; ({ const Value t44057[] = {z_25359}; invoke(t44056, NM(4), SITE(27951), t44057, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25359, Value(3.0)}; call(G.at7_2717, undefined, t44053, uint32_t(4)); });
(void)({ const Value t44059 = P15_25360; ({ const Value t44060[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44059, NM(210), SITE(27952), t44060, uint32_t(3)); }); });
(void)({ const Value t44061 = P15_25360; ({ const Value t44062[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44061, NM(133), SITE(27953), t44062, uint32_t(5)); }); });
(void)({ const Value t44063 = P15_25360; ({ const Value t44064[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44063, NM(572), SITE(27954), t44064, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44066 = ({ const Value t44065 = white2_25333; !truthy(t44065) ? t44065 : Value(less(get(L5_25331, NM(65), SITE(27955)), Value(0.3), 1)); }); !truthy(t44066) ? t44066 : Value(!night11_25342); }))) {
{
Value a3_25361 = ({ const Value t44067[] = {K2_25326, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1164, undefined, t44067, uint32_t(4)); }); double z_25362 = (150.0 + ((130.0 * num(add(get(a3_25361, NM(7), SITE(27956)), Value(1.0)))) / 2.0)); Value P15_25363 = ({ const Value t44068[] = {K2_25326, add(({ const Value t44069 = R6_25332; ({ const Value t44070[] = {Value(z_25362)}; invoke(t44069, NM(477), SITE(27957), t44070, uint32_t(1)); }); }), Value(6.0)), Value(z_25362)}; call(G.at7_2717, undefined, t44068, uint32_t(3)); });
(void)({ const Value t44071 = P15_25363; ({ const Value t44072[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2712}; invoke(t44071, NM(476), SITE(27958), t44072, uint32_t(5)); }); });
(void)({ const Value t44073 = P15_25363; ({ const Value t44074[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44073, NM(476), SITE(27959), t44074, uint32_t(5)); }); });
(void)({ const Value t44075 = P15_25363; ({ const Value t44076[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44075, NM(476), SITE(27960), t44076, uint32_t(5)); }); });
(void)({ const Value t44077 = P15_25363; ({ const Value t44078[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44077, NM(133), SITE(27961), t44078, uint32_t(5)); }); });
(void)({ const Value t44079 = P15_25363; ({ const Value t44080[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44079, NM(572), SITE(27962), t44080, uint32_t(5)); }); });
}
}
if (truthy(white2_25333)) {
{
if ((less(get(L5_25331, NM(630), SITE(27963)), Value(0.0), 1) || night11_25342)) {
{ Box* j_25364 = box(Value(15.0));
for (bool t44081 = false;; t44081 = true) { if (t44081) { j_25364 = box(j_25364->v); (j_25364->v = Value((num(j_25364->v) - 1.0)));
 } if (!less(j_25364->v, Value(0.0), 3)) break;
{
double u_25366 = Jmod(num(({ double t44083 = ({ Value t44082 = get(K2_25326, NM(502), SITE(27964)); (num(t44082) / (40.0 + (26.0 * num(f2731(1.0, i_25327, j_25364))))); }); add(Value(t44083), f2731(2.0, i_25327, j_25364)); })), 1.0); double z_25367 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25366)))); double f3_25368 = ({ double t44085 = ({ Value t44084 = get(K2_25326, NM(502), SITE(27965)); (num(t44084) * (1.1 + (0.5 * num(f2731(3.0, i_25327, j_25364))))); }); (t44085 + (6.0 * num(f2731(4.0, i_25327, j_25364)))); }); Value w_25369 = ({ const Value t44086 = R6_25332; ({ const Value t44087[] = {Value(z_25367)}; invoke(t44086, NM(4), SITE(27966), t44087, uint32_t(1)); }); }); Value X_25370 = ({ Value t44090 = ({ const Value t44088 = R6_25332; ({ const Value t44089[] = {Value(z_25367)}; invoke(t44088, NM(477), SITE(27967), t44089, uint32_t(1)); }); }); add(t44090, Value((num(w_25369) * ((0.22 * std::sin(f3_25368)) + (0.22 * (num(f2731(5.0, i_25327, j_25364)) - 0.5)))))); }); double m3_25371 = ({ Value t44091 = get(K2_25326, NM(116), SITE(27968)); (num(t44091) / num(add(Value(z_25367), get(K2_25326, NM(587), SITE(27969))))); }); double s2_25372 = ((1.72 * m3_25371) * (less(f2731(6.0, i_25327, j_25364), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25372 < 1.6)) {
continue;
}
Value x_25373 = ({ const Value t44092 = K2_25326; ({ const Value t44093[] = {X_25370, Value(z_25367)}; invoke(t44092, NM(592), SITE(27970), t44093, uint32_t(2)); }); }); Value y_25374 = ({ const Value t44094 = K2_25326; ({ const Value t44095[] = {({ const Value t44096 = get(K2_25326, NM(104), SITE(27971)); ({ const Value t44097[] = {X_25370, Value(z_25367)}; invoke(t44096, NM(81), SITE(27972), t44097, uint32_t(2)); }); }), Value(z_25367)}; invoke(t44094, NM(593), SITE(27973), t44095, uint32_t(2)); }); }); double lean6_25375 = std::cos(f3_25368);
if (((s2_25372 > 5.0) && (std::fabs(lean6_25375) < 0.55))) {
(void)({ double t44098 = (num(x_25373) - ((Jsign(std::sin(f3_25368)) * s2_25372) * 0.3)); double t44099 = (num(y_25374) - (s2_25372 * 0.08)); Value t44100 = listed({Value(236.0), Value(240.0), Value(244.0)}); f425(c2_25329, Value(t44098), Value(t44099), (s2_25372 * 0.22), t44100, Value(0.4), j_25364->v); });
}
(void)({ const Value t44101[] = {K2_25326, x_25373, y_25374, Value(s2_25372), Value(lean6_25375), ({ const Value t44102[] = {({ const Value t44103 = L5_25331; ({ const Value t44104[] = {({ const Value t44105[] = {({ Value t44107 = G.SUITS2_2715; element(t44107, Jmod(num(({ Value t44106 = j_25364->v; add(t44106, get(i_25327, NM(492), SITE(27974))); })), 9.0)); })}; call(G.hex6_2733, undefined, t44105, uint32_t(1)); })}; invoke(t44103, NM(193), SITE(27975), t44104, uint32_t(1)); }); })}; call(css12_25330, undefined, t44102, uint32_t(1)); }), Value(less(f2731(7.0, i_25327, j_25364), Value(0.3), 0))}; call(G.rider3_2732, undefined, t44101, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44108 = c2_25329; invoke(t44108, NM(119), SITE(27976), nullptr, uint32_t(0)); });
{ double n3_25377 = 0.0;
for (; (n3_25377 <= 60.0); (n3_25377 = (n3_25377 + 1.0))) {
{
double z_25378 = (95.0 * std::exp(((std::log(5.0) * n3_25377) / 60.0))); Value X_25379 = ({ Value t44115 = ({ const Value t44110 = R6_25332; ({ const Value t44111[] = {Value(z_25378)}; invoke(t44110, NM(477), SITE(27977), t44111, uint32_t(1)); }); }); add(t44115, Value(({ double t44114 = (num(({ const Value t44112 = R6_25332; ({ const Value t44113[] = {Value(z_25378)}; invoke(t44112, NM(4), SITE(27978), t44113, uint32_t(1)); }); })) * 0.36); (t44114 * std::sin((n3_25377 * 0.62))); }))); });
(void)({ const Value t44116 = c2_25329; const Value t44117 = element(t44116, (truthy(n3_25377) ? TX(257) : TX(258))); ({ const Value t44118[] = {({ const Value t44119 = K2_25326; ({ const Value t44120[] = {X_25379, Value(z_25378)}; invoke(t44119, NM(592), SITE(27979), t44120, uint32_t(2)); }); }), ({ const Value t44121 = K2_25326; ({ const Value t44122[] = {({ const Value t44123 = get(K2_25326, NM(104), SITE(27980)); ({ const Value t44124[] = {X_25379, Value(z_25378)}; invoke(t44123, NM(81), SITE(27981), t44124, uint32_t(2)); }); }), Value(z_25378)}; invoke(t44121, NM(593), SITE(27982), t44122, uint32_t(2)); }); })}; call(t44117, t44116, t44118, uint32_t(2)); }); });
}
} }
(void)({ const Value t44127 = ({ const Value t44125 = T6_25328; ({ const Value t44126[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44125, NM(559), SITE(27983), t44126, uint32_t(1)); }); }); set(c2_25329, NM(289), t44127, SITE(27984)); t44127; });
(void)({ const double t44128 = 2.2; set(c2_25329, NM(290), Value(t44128), SITE(27985)); t44128; });
(void)({ const Value t44129 = TX(225); set(c2_25329, NM(303), t44129, SITE(27986)); t44129; });
(void)({ const Value t44130 = c2_25329; invoke(t44130, NM(291), SITE(27987), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44132 = ({ const Value t44131[] = {K2_25326}; call(G.out3_2719, undefined, t44131, uint32_t(1)); }); !truthy(t44132) ? t44132 : Value(less(get(L5_25331, NM(630), SITE(27988)), Value(0.0), 1)); }))) {
{ double j_25380 = 0.0;
for (; (j_25380 < 5.0); (j_25380 = (j_25380 + 1.0))) {
{
double u_25381 = Jmod(({ double t44136 = (num(get(K2_25326, NM(502), SITE(27989))) / 48.0); (t44136 + (({ double t44135 = j_25380; (t44135 + (0.8 * num(({ const Value t44134[] = {Value(j_25380), get(i_25327, NM(492), SITE(27990))}; call(G.hash_268, undefined, t44134, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25382 = (60.0 * (1.0 - u_25381)); double z_25383 = (95.0 * std::exp(((std::log(5.0) * n3_25382) / 60.0))); Value X_25384 = ({ Value t44141 = ({ const Value t44137 = R6_25332; ({ const Value t44138[] = {Value(z_25383)}; invoke(t44137, NM(477), SITE(27991), t44138, uint32_t(1)); }); }); add(t44141, Value(((num(({ const Value t44139 = R6_25332; ({ const Value t44140[] = {Value(z_25383)}; invoke(t44139, NM(4), SITE(27992), t44140, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25382 * 0.62))))); }); Value P15_25385 = ({ const Value t44142[] = {K2_25326, X_25384, Value(z_25383), Value(j_25380)}; call(G.at7_2717, undefined, t44142, uint32_t(4)); }); double dir_25386 = ((std::cos((n3_25382 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25387 = ((std::fabs(std::sin((n3_25382 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25385, NM(302), SITE(27993)), Value(1.1), 0)) {
continue;
}
for (Walk t44143(listed({Value((-0.55)), Value(0.55)})); t44143.next();) { Value b2_25388 = t44143.now();
(void)({ const Value t44144 = P15_25385; ({ const Value t44145[] = {b2_25388, Value((0.36 + f3_25387)), Value(0.34), null}; invoke(t44144, NM(349), SITE(27994), t44145, uint32_t(4)); }); });
}
(void)({ const Value t44146 = P15_25385; ({ const Value t44147[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25387))}), listed({Value((-0.1)), Value((0.85 + f3_25387))}), listed({Value(0.4), Value((0.9 + f3_25387))}), listed({Value(0.55), Value((0.36 + f3_25387))})})}), ({ Value t44148 = G.SUITS__2730; element(t44148, Jmod(j_25380, 6.0)); }), Value(1.2)}; invoke(t44146, NM(210), SITE(27995), t44147, uint32_t(3)); }); });
(void)({ const Value t44149 = P15_25385; ({ const Value t44150[] = {Value((-0.2)), Value((0.95 + f3_25387)), Value((0.25 * dir_25386)), Value((1.5 + f3_25387)), Value(0.36), ({ Value t44151 = G.SUITS__2730; element(t44151, Jmod((j_25380 + 2.0), 6.0)); })}; invoke(t44149, NM(563), SITE(27996), t44150, uint32_t(6)); }); });
(void)({ const Value t44152 = P15_25385; ({ const Value t44153[] = {Value((0.34 * dir_25386)), Value((1.72 + f3_25387)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44152, NM(349), SITE(27997), t44153, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2723(const Call& c) { (void)c;  return Value(f2723(c[0], c[1], c[2])); }
// function 91216
Value w2809(const Call& c) { Globals& G = *now_; (void)c;   const double X_25859 = num(c.fn->held_()[0]);  Value q3_25865 = c[0]; 
return Value((((equal(get(q3_25865, NM(83), SITE(28624)), TX(616)) && less(get(q3_25865, NM(493), SITE(28625)), Value(90.0), 0)) && ((X_25859 + 14.0) > ({ Value t45104 = get(q3_25865, NM(103), SITE(28626)); (num(t45104) - num(element(({ const Value t45103 = ({ Value t45102 = G.WIDE5_2873; element(t45102, get(q3_25865, NM(478), SITE(28627))); }); truthy(t45103) ? t45103 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_25859), ({ Value t45107 = get(q3_25865, NM(103), SITE(28628)); add(t45107, element(({ const Value t45106 = ({ Value t45105 = G.WIDE5_2873; element(t45105, get(q3_25865, NM(478), SITE(28629))); }); truthy(t45106) ? t45106 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 91623
Value w2831(const Call& c) { (void)c;     Value R6_26010 = c[0]; 
return Value((truthy(get(R6_26010, NM(48), SITE(28842))) ? 1.0 : 0.0));
}
// parapet 93108
Value f2924(Value K2_26689) { Globals& G = *now_; 
if (truthy(({ const bool t46852 = !(equal(get(({ Value t46850 = get(K2_26689, NM(646), SITE(29595)); element(t46850, get(K2_26689, NM(647), SITE(29596))); }), NM(1633), SITE(29597)), TX(2137)) || equal(get(({ Value t46851 = get(K2_26689, NM(646), SITE(29598)); element(t46851, get(K2_26689, NM(649), SITE(29599))); }), NM(1633), SITE(29600)), TX(2137))); t46852 ? Value(t46852) : get(K2_26689, NM(503), SITE(29601)); }))) {
return undefined;
}
const Value t46853 = K2_26689; needObject(t46853); Value c2_26690 = get(t46853, NM(186), SITE(29602)); Value css12_26691 = get(t46853, NM(555), SITE(29603)); Value mixc18_26692 = get(t46853, NM(556), SITE(29604)); Value L5_26693 = get(t46853, NM(207), SITE(29605)); Value world_26694 = get(t46853, NM(500), SITE(29606)); Value sd_26695 = get(world_26694, NM(492), SITE(29607)); double z_26696 = 41.6; double m3_26697 = ({ Value t46854 = get(K2_26689, NM(116), SITE(29608)); (num(t46854) / num(add(Value(z_26696), get(K2_26689, NM(587), SITE(29609))))); }); Value xl_26698 = ({ const Value t46855 = K2_26689; ({ const Value t46856[] = {get(K2_26689, NM(103), SITE(29610)), Value(z_26696)}; invoke(t46855, NM(592), SITE(29611), t46856, uint32_t(2)); }); }); double a2_26699 = (std::floor((({ Value t46857 = get(K2_26689, NM(103), SITE(29612)); (num(t46857) - ((num(xl_26698) - num(get(get(K2_26689, NM(476), SITE(29613)), NM(7), SITE(29614)))) / m3_26697)); }) / 1.6)) - 1.0); double b_26700 = (std::ceil((num(({ Value t46858 = get(K2_26689, NM(103), SITE(29615)); add(t46858, Value(((num(get(K2_26689, NM(595), SITE(29616))) - num(xl_26698)) / m3_26697))); })) / 1.6)) + 1.0); Value on14_26701 = ({ const Value t46859[] = {K2_26689, TX(1972)}; call(G.share4_2959, undefined, t46859, uint32_t(2)); }); Value col_26702 = ({ const Value t46860 = L5_26693; ({ const Value t46861[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t46860, NM(193), SITE(29617), t46861, uint32_t(1)); }); }); Value l_26703 = Value(array());

{ double j_26717 = a2_26699;
for (; (j_26717 <= b_26700); (j_26717 = (j_26717 + 1.0))) {
{
double X_26718 = (j_26717 * 1.6);
if ((((less(({ const Value t46863[] = {sd_26695, Value(X_26718)}; call(G.edge5_2956, undefined, t46863, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t46864[] = {Value(X_26718)}; call(on14_26701, undefined, t46864, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t46865 = K2_26689; ({ const Value t46866[] = {Value(X_26718), Value(20.0)}; invoke(t46865, NM(598), SITE(29618), t46866, uint32_t(2)); }); }))) || less(({ const Value t46867[] = {sd_26695, Value(1760.0), Value(std::floor((X_26718 / 46.0)))}; call(G.hash_268, undefined, t46867, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2925(l_26703, c2_26690, css12_26691, mixc18_26692, col_26702, L5_26693, K2_26689, m3_26697, sd_26695);
continue;
}
}
(void)({ const Value t46868 = l_26703; ({ const Value t46869[] = {listed({({ const Value t46870 = K2_26689; ({ const Value t46871[] = {Value(X_26718), Value(z_26696)}; invoke(t46870, NM(592), SITE(29619), t46871, uint32_t(2)); }); }), ({ const Value t46872 = K2_26689; ({ const Value t46873[] = {({ const Value t46874 = world_26694; ({ const Value t46875[] = {Value(X_26718)}; invoke(t46874, NM(42), SITE(29620), t46875, uint32_t(1)); }); }), Value(z_26696)}; invoke(t46872, NM(593), SITE(29621), t46873, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t46876[] = {sd_26695, Value(1761.0), Value(j_26717)}; call(G.hash_268, undefined, t46876, uint32_t(3)); })))) * m3_26697)), Value(j_26717)})}; invoke(t46868, NM(2), SITE(29622), t46869, uint32_t(1)); }); });
}
} }
(void)f2925(l_26703, c2_26690, css12_26691, mixc18_26692, col_26702, L5_26693, K2_26689, m3_26697, sd_26695);
return undefined;
}
// foot8 96965
Value f2951(Value K4_26886, Value P16_26887, Value q3_26888, double H7_26872, double W9_26870) { Globals& G = *now_; 
return ({ const Value t47363[] = {K4_26886, P16_26887, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_26872 * 0.7))}), listed({Value(W9_26870), Value((H7_26872 * 0.7))}), listed({Value(W9_26870), Value(0.0)})}), q3_26888, Value(0.5)}; call(G.LIT5_2916, undefined, t47363, uint32_t(5)); });
}
// front 97755
Value w2978(const Call& c) { (void)c;   const double x_27002 = num(c.fn->held_()[0]); const double r4_27003 = num(c.fn->held_()[1]); const Value s2_27004 = c.fn->held_()[2]; const Value P15_27000 = c.fn->held_()[3]; const Value wood5_27005 = c.fn->held_()[4];   
return f2976((-0.7), 9.0, x_27002, r4_27003, s2_27004, P15_27000, wood5_27005);
}
// dark5 99327
bool f2999(Value c2_27187) { 
return less(({ Value t48068 = ({ Value t48067 = element(c2_27187, 0.0); add(t48067, element(c2_27187, 1.0)); }); add(t48068, element(c2_27187, 2.0)); }), Value(470.0), 0);
}
// name 99327
Value f3000(double y_27188, double h4_27189, Value on14_27190, Value P15_27171, Value word5_27180, double W9_27183, Value K2_27170, Value lit8_27177) { Globals& G = *now_; 
return ({ const Value t48069 = P15_27171; ({ const Value t48070[] = {word5_27180, Value((W9_27183 / 2.0)), Value(y_27188), ({ const Value t48071[] = {word5_27180, Value((W9_27183 * 0.86)), Value(h4_27189)}; call(G.fitOf_1007, undefined, t48071, uint32_t(3)); }), ({ const Value t48072 = K2_27170; ({ const Value t48073[] = {(f2999(on14_27190) ? ({ const Value t48074 = K2_27170; ({ const Value t48075[] = {G.WHITE12_3085, G.WARM13_3086, Value((0.2 * num(lit8_27177)))}; invoke(t48074, NM(556), SITE(30337), t48075, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48076 = get(get(K2_27170, NM(207), SITE(30338)), NM(576), SITE(30339)); Jmax(num(t48076), (0.6 * num(lit8_27177))); }))))}; invoke(t48072, NM(555), SITE(30340), t48073, uint32_t(2)); }); })}; invoke(t48069, NM(39), SITE(30341), t48070, uint32_t(5)); }); });
}
// smoke3 99959
Value f3050(Value S44_27596, double x_27597, double y_27598, double tall2_27599, double al_27600) { Globals& G = *now_; if (missing(tall2_27599)) tall2_27599 = 4.0; if (missing(al_27600)) al_27600 = 0.18; 
const Value t48806 = S44_27596; needObject(t48806); Value K2_27601 = get(t48806, NM(1195), SITE(30816)); Value P15_27602 = get(t48806, NM(876), SITE(30817)); Value c2_27603 = get(K2_27601, NM(186), SITE(30818)); double w_27604 = ((-num(({ const Value t48807 = get(get(K2_27601, NM(501), SITE(30819)), NM(578), SITE(30820)); truthy(t48807) ? t48807 : Value(0.0); }))) * 0.22);
if (less(get(S44_27596, NM(143), SITE(30821)), Value(0.1), 0)) {
return undefined;
}
{ double e_27605 = 0.0;
for (; (e_27605 < 5.0); (e_27605 = (e_27605 + 1.0))) {
{
const Value t48810 = listOf(({ Value t48809 = get(K2_27601, NM(502), SITE(30822)); f418(t48809, Value(0.16), Value(e_27605), Value(((x_27597 * 13.0) + 400.0))); })); Value u_27606 = element(t48810, 0.0); Value r4_27607 = element(t48810, 1.0);
(void)({ Value t48825 = ({ const Value t48811 = P15_27602; ({ const Value t48812[] = {Value(({ double t48816 = ({ double t48814 = (x_27597 + (((w_27604 * num(u_27606)) * num(u_27606)) * 2.0)); (t48814 + ((0.3 * (num(({ const Value t48813[] = {Value(1.0)}; call(r4_27607, undefined, t48813, uint32_t(1)); })) - 0.5)) * num(u_27606))); }); (t48816 + (0.25 * num(({ const Value t48815[] = {Value(e_27605), Value(3.0), Value((num(get(K2_27601, NM(502), SITE(30823))) * 0.5))}; call(G.noise_269, undefined, t48815, uint32_t(3)); })))); }))}; invoke(t48811, NM(477), SITE(30824), t48812, uint32_t(1)); }); }); Value t48826 = ({ const Value t48817 = P15_27602; ({ const Value t48818[] = {Value((y_27598 + (num(u_27606) * tall2_27599)))}; invoke(t48817, NM(560), SITE(30825), t48818, uint32_t(1)); }); }); double t48827 = ({ double t48820 = (0.2 + (num(u_27606) * (0.6 + (0.5 * num(({ const Value t48819[] = {Value(2.0)}; call(r4_27607, undefined, t48819, uint32_t(1)); })))))); (t48820 * num(get(S44_27596, NM(302), SITE(30826)))); }); Value t48828 = ({ const Value t48821 = K2_27601; ({ const Value t48822[] = {get(get(K2_27601, NM(207), SITE(30827)), NM(579), SITE(30828)), G.WHITE13_3135, Value((0.4 * num(get(get(K2_27601, NM(207), SITE(30829)), NM(576), SITE(30830)))))}; invoke(t48821, NM(556), SITE(30831), t48822, uint32_t(3)); }); }); double t48829 = ({ double t48824 = ({ double t48823 = ((1.3 * al_27600) * num(get(S44_27596, NM(143), SITE(30832)))); (t48823 * Jmin(1.0, (num(u_27606) * 6.0))); }); (t48824 * Jpow((1.0 - num(u_27606)), 1.3)); }); f425(c2_27603, t48825, t48826, t48827, t48828, Value(t48829), Value(e_27605)); });
}
} }
return undefined;
}
// at19 105167
Value f3216(double j_29027, Value i0_28994, Value dx_28997, Value sd_29005, Box* e_29021, Value z_28993, Value K2_28991, double H7_29022, Value Y_28999, double thick_29023, double m3_29008) { Globals& G = *now_; 
double X_29028 = (num(add(i0_28994, Value(j_29027))) * num(dx_28997)); Value on14_29029 = ({ const Value t51945[] = {({ Value t51948 = ({ const Value t51946[] = {sd_29005, add(Value(2572.0), e_29021->v), Value((X_29028 / (num(z_28993) * 0.06)))}; call(G.noise_269, undefined, t51946, uint32_t(3)); }); add(t51948, Value((0.35 * num(({ const Value t51947[] = {sd_29005, add(Value(2580.0), e_29021->v), Value((X_29028 / (num(z_28993) * 0.015)))}; call(G.noise_269, undefined, t51947, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t51945, uint32_t(3)); }); Value y_29030 = ({ const Value t51949 = K2_28991; ({ const Value t51950[] = {Value((H7_29022 + (26.0 * num(({ const Value t51951[] = {sd_29005, add(Value(2590.0), e_29021->v), Value((X_29028 / (num(z_28993) * 0.05)))}; call(G.noise_269, undefined, t51951, uint32_t(3)); }))))), z_28993}; invoke(t51949, NM(593), SITE(32605), t51950, uint32_t(2)); }); }); double hi_29031 = Jmax(num(element(Y_28999, j_29027)), num(y_29030));
return listed({Value(hi_29031), Value(Jmax(hi_29031, num(add(y_29030, Value(((thick_29023 * num(on14_29029)) * m3_29008))))))});
}
// conch 111343
Value f3310(Value K2_29913, Value P15_29914, Value r4_29915, Value mat5_29916, Value i_29917, Value G22_29918, Value X_29919) { Globals& G = *now_; 
const Value t53704 = K2_29913; needObject(t53704); Value L5_29920 = get(t53704, NM(207), SITE(33614)); double a2_29921 = 1.0; double w_29922 = (7.0 + (2.6 * num(({ const Value t53705[] = {Value(1.0)}; call(r4_29915, undefined, t53705, uint32_t(1)); })))); bool two11_29923 = less(({ const Value t53706[] = {Value(2.0)}; call(r4_29915, undefined, t53706, uint32_t(1)); }), Value(0.6), 0); Value wall6_29924 = ({ const Value t53707[] = {({ Value t53709 = G.CONCH_3420; element(t53709, double(i32((num(({ const Value t53708[] = {Value(3.0)}; call(r4_29915, undefined, t53708, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29916, undefined, t53707, uint32_t(1)); }); Value white2_29925 = ({ const Value t53710[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29916, undefined, t53710, uint32_t(1)); }); Value sh4_29926 = ({ const Value t53711[] = {({ Value t53713 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53713, double(i32((num(({ const Value t53712[] = {Value(4.0)}; call(r4_29915, undefined, t53712, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29916, undefined, t53711, uint32_t(1)); }); Value tin_29927 = ({ const Value t53714[] = {({ Value t53716 = G.TIN4_3419; element(t53716, double(i32((num(({ const Value t53715[] = {Value(5.0)}; call(r4_29915, undefined, t53715, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_29916, undefined, t53714, uint32_t(1)); }); double top3_29928 = (two11_29923 ? 7.0 : 4.0); bool big4_29929 = less(get(P15_29914, NM(302), SITE(33615)), Value(4.0), 1);
(void)({ const Value t53717 = P15_29914; ({ const Value t53718[] = {({ const Value t53719 = listed({Value((a2_29921 + 0.4)), Value((a2_29921 + (w_29922 / 2.0))), Value(((a2_29921 + w_29922) - 0.4))}); ({ const Value t53720[] = {Value(function(w3311, "", 1, {}, 2))}; invoke(t53719, NM(16), SITE(33616), t53720, uint32_t(1)); }); }), ({ const Value t53721[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_29916, undefined, t53721, uint32_t(1)); }), Value(2.4)}; invoke(t53717, NM(210), SITE(33617), t53718, uint32_t(3)); }); });
(void)({ const Value t53722 = P15_29914; ({ const Value t53723[] = {Value(a2_29921), Value(0.8), Value(w_29922), Value((top3_29928 - 0.8)), wall6_29924}; invoke(t53722, NM(476), SITE(33618), t53723, uint32_t(5)); }); });
if (big4_29929) {
(void)({ const Value t53724 = P15_29914; ({ const Value t53725[] = {({ const Value t53726 = global(NM(122), SITE(33619)); ({ const Value t53727[] = {made(SHAPE(6), {Value(double(i32(((top3_29928 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3312, "", 2, {Value(a2_29921), Value(w_29922)}, 2))}; invoke(t53726, NM(123), SITE(33620), t53727, uint32_t(2)); }); }), ({ const Value t53728 = K2_29913; ({ const Value t53729[] = {G.BLACK15_3412, Value(0.1)}; invoke(t53728, NM(555), SITE(33621), t53729, uint32_t(2)); }); }), Value(0.7)}; invoke(t53724, NM(210), SITE(33622), t53725, uint32_t(3)); }); });
}
if (less(({ const Value t53730[] = {Value(6.0)}; call(r4_29915, undefined, t53730, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53731 = P15_29914; ({ const Value t53732[] = {listed({listed({Value((a2_29921 - 0.6)), Value((top3_29928 - 0.1))}), listed({Value((a2_29921 + (w_29922 / 2.0))), Value((top3_29928 + 3.1))}), listed({Value(((a2_29921 + w_29922) + 0.6)), Value((top3_29928 - 0.1))})}), tin_29927}; invoke(t53731, NM(562), SITE(33623), t53732, uint32_t(2)); }); });
 } else { (void)({ const Value t53733 = P15_29914; ({ const Value t53734[] = {listed({listed({Value((a2_29921 - 0.6)), Value((top3_29928 - 0.1))}), listed({Value((a2_29921 + (w_29922 * 0.24))), Value((top3_29928 + 2.3))}), listed({Value((a2_29921 + (w_29922 * 0.76))), Value((top3_29928 + 2.3))}), listed({Value(((a2_29921 + w_29922) + 0.6)), Value((top3_29928 - 0.1))})}), tin_29927}; invoke(t53733, NM(562), SITE(33624), t53734, uint32_t(2)); }); });
 }
if (less(({ const Value t53735[] = {Value(6.0)}; call(r4_29915, undefined, t53735, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53736 = P15_29914; ({ const Value t53737[] = {listed({listed({Value((a2_29921 + 0.5)), Value(top3_29928)}), listed({Value((a2_29921 + (w_29922 / 2.0))), Value((top3_29928 + 2.5))}), listed({Value(((a2_29921 + w_29922) - 0.5)), Value(top3_29928)})}), wall6_29924}; invoke(t53736, NM(562), SITE(33625), t53737, uint32_t(2)); }); });
(void)({ const Value t53738 = P15_29914; ({ const Value t53739[] = {Value((a2_29921 + (w_29922 / 2.0))), Value((top3_29928 + 1.0)), Value(0.4), ({ const Value t53740[] = {K2_29913, ({ const Value t53741[] = {Value(7.0)}; call(r4_29915, undefined, t53741, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53740, uint32_t(2)); })}; invoke(t53738, NM(349), SITE(33626), t53739, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53742 = P15_29914; ({ const Value t53743[] = {Value((a2_29921 + (w_29922 * 0.4))), Value((top3_29928 + 2.2)), Value((w_29922 * 0.2)), Value(0.8), white2_29925}; invoke(t53742, NM(476), SITE(33627), t53743, uint32_t(5)); }); });
}
{ double e_29934 = 0.0;
for (; (e_29934 < (two11_29923 ? 2.0 : 1.0)); (e_29934 = (e_29934 + 1.0))) {
{
double y_29935 = (0.8 + (e_29934 * 3.1));
for (Walk t53745(listed({Value(0.14), Value(0.66)})); t53745.next();) { Value u_29936 = t53745.now();
{
double x_29937 = (a2_29921 + (w_29922 * num(u_29936)));
(void)({ const Value t53746 = P15_29914; ({ const Value t53747[] = {Value(x_29937), Value((y_29935 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53748[] = {K2_29913, ({ const Value t53749[] = {i_29917, Value(e_29934), Value(double(i32((num(u_29936) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53749, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53748, uint32_t(2)); }), Value(big4_29929)}; invoke(t53746, NM(476), SITE(33628), t53747, uint32_t(6)); }); });
(void)({ const Value t53750 = P15_29914; ({ const Value t53751[] = {Value((x_29937 - 0.55)), Value((y_29935 + 0.7)), Value(0.45), Value(1.7), sh4_29926, Value(big4_29929)}; invoke(t53750, NM(476), SITE(33629), t53751, uint32_t(6)); }); });
(void)({ const Value t53752 = P15_29914; ({ const Value t53753[] = {Value((x_29937 + 1.3)), Value((y_29935 + 0.7)), Value(0.45), Value(1.7), sh4_29926, Value(big4_29929)}; invoke(t53752, NM(476), SITE(33630), t53753, uint32_t(6)); }); });
}
}
(void)({ const Value t53754 = P15_29914; ({ const Value t53755[] = {Value(((a2_29921 + (w_29922 / 2.0)) - 0.5)), Value((y_29935 + 0.1)), Value(1.0), Value(2.3), (truthy(e_29934) ? ({ const Value t53756[] = {K2_29913, ({ const Value t53757[] = {Value(8.0)}; call(r4_29915, undefined, t53757, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53756, uint32_t(2)); }) : sh4_29926)}; invoke(t53754, NM(476), SITE(33631), t53755, uint32_t(5)); }); });
}
} }
Value posts3_29930 = ({ const Value t53758 = global(NM(122), SITE(33632)); ({ const Value t53759[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3313, "", 2, {Value(a2_29921), Value(w_29922)}, 2))}; invoke(t53758, NM(123), SITE(33633), t53759, uint32_t(2)); }); });
(void)({ const Value t53760 = P15_29914; ({ const Value t53761[] = {Value((a2_29921 - 0.8)), Value(0.6), Value((w_29922 + 1.6)), Value(0.26), white2_29925}; invoke(t53760, NM(476), SITE(33634), t53761, uint32_t(5)); }); });
{ double e_29940 = 0.0;
for (; (e_29940 < (two11_29923 ? 2.0 : 1.0)); (e_29940 = (e_29940 + 1.0))) {
{
double y_29941 = (0.8 + (e_29940 * 3.1));
(void)({ const Value t53763 = P15_29914; ({ const Value t53764[] = {({ const Value t53765 = posts3_29930; ({ const Value t53766[] = {Value(function(w3314, "", 1, {Value(y_29941)}, 2))}; invoke(t53765, NM(16), SITE(33635), t53766, uint32_t(1)); }); }), white2_29925, Value(Jmax(1.3, (0.16 * num(get(P15_29914, NM(302), SITE(33636))))))}; invoke(t53763, NM(210), SITE(33637), t53764, uint32_t(3)); }); });
(void)({ const Value t53767 = P15_29914; ({ const Value t53768[] = {({ Arr* t53769 = array(2); t53769->push(listed({listed({Value((a2_29921 - 0.5)), Value((y_29941 + 0.95))}), listed({Value(((a2_29921 + w_29922) + 0.5)), Value((y_29941 + 0.95))})})); spread(t53769, (big4_29929 ? ({ const Value t53770 = global(NM(122), SITE(33638)); ({ const Value t53771[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3315, "", 2, {Value(a2_29921), Value(w_29922), Value(y_29941)}, 2))}; invoke(t53770, NM(123), SITE(33639), t53771, uint32_t(2)); }); }) : Value(array()))); Value{t53769}; }), white2_29925, Value(0.9)}; invoke(t53767, NM(210), SITE(33640), t53768, uint32_t(3)); }); });
(void)({ const Value t53772 = P15_29914; ({ const Value t53773[] = {Value((a2_29921 - 0.8)), Value((y_29941 + 2.85)), Value((w_29922 + 1.6)), Value(0.26), white2_29925}; invoke(t53772, NM(476), SITE(33641), t53773, uint32_t(5)); }); });
if (big4_29929) {
(void)({ const Value t53774 = P15_29914; ({ const Value t53775[] = {({ const Value t53778 = ({ const Value t53776 = posts3_29930; ({ const Value t53777[] = {Value(0.0), Value(4.0)}; invoke(t53776, NM(74), SITE(33642), t53777, uint32_t(2)); }); }); ({ const Value t53779[] = {Value(function(w3316, "", 1, {Value(y_29941), Value(w_29922)}, 2))}; invoke(t53778, NM(206), SITE(33643), t53779, uint32_t(1)); }); }), white2_29925, Value(1.0)}; invoke(t53774, NM(210), SITE(33644), t53775, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53780 = P15_29914; ({ const Value t53781[] = {listed({listed({Value(((a2_29921 + (w_29922 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_29921 + (w_29922 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_29921 + (w_29922 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_29921 + (w_29922 / 2.0)) + 1.0)), Value(0.0)})}), white2_29925}; invoke(t53780, NM(562), SITE(33645), t53781, uint32_t(2)); }); });
(void)({ const Value t53782[] = {K2_29913, P15_29914, listed({listed({Value((a2_29921 + (w_29922 / 2.0))), Value(3.3)})}), G.WARM18_3411, ({ const Value t53783 = L5_29920; ({ const Value t53784[] = {({ const Value t53785[] = {Value(9.0)}; call(r4_29915, undefined, t53785, uint32_t(1)); }), Value(0.4)}; invoke(t53783, NM(154), SITE(33646), t53784, uint32_t(2)); }); })}; call(G.lampRow_3234, undefined, t53782, uint32_t(5)); });
(void)({ const Value t53786 = P15_29914; ({ const Value t53787[] = {({ Arr* t53788 = array(3); t53788->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G22_29918) - 0.6)), Value(0.75)})})); t53788->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G22_29918) - 0.6)), Value(0.3)})})); spread(t53788, ({ const Value t53789 = global(NM(122), SITE(33647)); ({ const Value t53790[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3317, "", 2, {G22_29918}, 2))}; invoke(t53789, NM(123), SITE(33648), t53790, uint32_t(2)); }); })); Value{t53788}; }), white2_29925, Value(1.1)}; invoke(t53786, NM(210), SITE(33649), t53787, uint32_t(3)); }); });
if (less(({ const Value t53791[] = {Value(10.0)}; call(r4_29915, undefined, t53791, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_29948 = ((a2_29921 + w_29922) + 1.35); double h4_29949 = (0.85 + (0.35 * num(({ const Value t53792[] = {Value(30.0)}; call(r4_29915, undefined, t53792, uint32_t(1)); }))));
(void)({ const Value t53793 = P15_29914; ({ const Value t53794[] = {({ const Value t53795[] = {Value(double(i32(num(i_29917)) & i32(255.0))), Value(x_29948), Value(h4_29949), Value(1.25), Value(h4_29949), Value(23.0), Value(0.2)}; call(G.blob2_3187, undefined, t53795, uint32_t(7)); }), ({ const Value t53796[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_29916, undefined, t53796, uint32_t(1)); }), Value(false)}; invoke(t53793, NM(562), SITE(33650), t53794, uint32_t(3)); }); });
(void)({ const Value t53797[] = {P15_29914, Value(double(i32((num(i_29917) * 5.0)) & i32(1023.0))), Value(x_29948), Value((h4_29949 + 0.1)), Value(0.95), Value((h4_29949 * 0.75)), ({ const Value t53798[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_29916, undefined, t53798, uint32_t(1)); }), ({ const Value t53799[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_29916, undefined, t53799, uint32_t(1)); })}; call(G.bloom_3186, undefined, t53797, uint32_t(8)); });
}
}
if (less(({ const Value t53800[] = {Value(11.0)}; call(r4_29915, undefined, t53800, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t53804 = (7.0 + (4.0 * num(({ const Value t53801[] = {Value(12.0)}; call(r4_29915, undefined, t53801, uint32_t(1)); })))); double t53805 = (num(i_29917) * 3.0); Value t53806 = ({ const Value t53802[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29916, undefined, t53802, uint32_t(1)); }); f3284(K2_29913, P15_29914, Value(((a2_29921 + w_29922) + 2.0)), Value(t53804), Value(t53805), t53806, (less(({ const Value t53803[] = {Value(13.0)}; call(r4_29915, undefined, t53803, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2247))); });
}
if ((less(({ const Value t53807[] = {Value(14.0)}; call(r4_29915, undefined, t53807, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_29920, NM(65), SITE(33651)), Value(0.8), 0))) {
(void)({ const Value t53808 = K2_29913; ({ const Value t53809[] = {add(add(X_29919, Value(a2_29921)), Value(2.0)), Value(58.6), ({ Obj* t53810 = object(2); copyInto(t53810, ({ const Value t53811 = K2_29913; ({ const Value t53812[] = {i_29917}; invoke(t53811, NM(631), SITE(33652), t53812, uint32_t(1)); }); })); t53810->put(NM(361), TX(1320)); Value{t53810}; })}; invoke(t53808, NM(505), SITE(33653), t53809, uint32_t(3)); }); });
}
return undefined;
}
Value w3310(const Call& c) { (void)c;  return Value(f3310(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// soon2 115122
bool f3382(Value k_30594, Value q2_30532, Value me_30524, Box* A3_30526, bool idle5_30547, Box* tail4_30544, double u_30545) { 
double x_30595 = ({ double t55578 = ({ Value t55577 = element(get(q2_30532, NM(1710), SITE(34636)), k_30594); (num(t55577) - num(get(me_30524, NM(103), SITE(34637)))); }); (t55578 * num(get(A3_30526->v, NM(370), SITE(34638)))); });
return ((idle5_30547 && (std::fabs(x_30595) < 60.0)) || ((x_30595 > ((-8.0) - num(get(me_30524, NM(85), SITE(34639))))) && less(Value(x_30595), add(add(tail4_30544->v, Value((u_30545 * 7.0))), Value(16.0)), 0)));
}
// function 117237
Value w3464(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31182 = num(c.fn->held_()[0]); const double sd_31183 = num(c.fn->held_()[1]); const bool rock3_31150 = truthy(c.fn->held_()[2]); const Value i_31179 = c.fn->held_()[3]; const Value Q6_31142 = c.fn->held_()[4];  Value B14_31187 = c[0]; 
return f3450(B14_31187, 14.4, h4_31182, sd_31183, rock3_31150, add(i_31179, Value(std::floor((num(({ const Value t56819[] = {get(Q6_31142, NM(492), SITE(35474)), Value(7450.0)}; call(G.hash_268, undefined, t56819, uint32_t(2)); })) * 22.0)))));
}
// function 117481
Value w3509(const Call& c) { (void)c;   const Value K2_31320 = c.fn->held_()[0]; const Value Q6_31321 = c.fn->held_()[1];   
return f3520(K2_31320, Q6_31321, 48.0, 1.0, 4.2, 74.0);
}
// function 117674
Value w3528(const Call& c) { (void)c;   const double T6_31489 = num(c.fn->held_()[0]); const Value h4_31462 = c.fn->held_()[1]; const double v_31494 = num(c.fn->held_()[2]);  Value B14_31496 = c[0]; 
return ({ Value t57584 = get(h4_31462, NM(83), SITE(35874)); f3554(B14_31496, T6_31489, t57584, add(get(h4_31462, NM(492), SITE(35875)), Value(v_31494))); });
}
// garden 117785
Value f3532(Value K2_31512, Value Q6_31513, double z_31514, double share9_31515) { Globals& G = *now_; 
double G22_31516 = (9.0 + (z_31514 * 0.02)); const Value t57589 = listOf(({ const Value t57588[] = {K2_31512, Value(z_31514), Value(10.0)}; call(G.span3_3681, undefined, t57588, uint32_t(3)); })); Value x02_31517 = element(t57589, 0.0); Value x12_31518 = element(t57589, 1.0);
{ Box* i_31519 = box(Value(std::floor((num(x02_31517) / G22_31516))));
for (bool t57590 = false;; t57590 = true) { if (t57590) { i_31519 = box(i_31519->v); (i_31519->v = Value((num(i_31519->v) + 1.0)));
 } if (!({ Value t57591 = i_31519->v; less(t57591, Value(std::ceil((num(x12_31518) / G22_31516))), 2); })) break;
{

if (less(f3533(0.0, Q6_31513, z_31514, i_31519), Value(share9_31515), 1)) {
continue;
}
double X_31521 = (num(({ Value t57592 = i_31519->v; add(t57592, f3533(1.0, Q6_31513, z_31514, i_31519)); })) * G22_31516); double sd_31522 = double(i32((num(f3533(2.0, Q6_31513, z_31514, i_31519)) * 9.0)) | i32(0.0)); double w_31523 = (6.0 + Jmod(sd_31522, 4.0)); double h4_31524 = (8.0 + Jmod(sd_31522, 5.0));
if ((less(Value(X_31521), add(({ const Value t57593 = Q6_31513; ({ const Value t57594[] = {Value(z_31514)}; invoke(t57593, NM(60), SITE(35876), t57594, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31521 > (num(({ const Value t57595 = Q6_31513; ({ const Value t57596[] = {Value(z_31514)}; invoke(t57595, NM(129), SITE(35877), t57596, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57597[] = {K2_31512, glue({TX(2336), Value(w_31523), TX(254), Value(h4_31524), TX(254), Value(sd_31522)}), Value((w_31523 * 1.5)), Value((-0.3)), Value(((h4_31524 * 1.25) + 1.0)), ({ const Value t57598 = K2_31512; ({ const Value t57599[] = {Value(X_31521), Value(z_31514)}; invoke(t57598, NM(592), SITE(35878), t57599, uint32_t(2)); }); }), ({ const Value t57600 = K2_31512; ({ const Value t57601[] = {({ const Value t57602 = Q6_31513; ({ const Value t57603[] = {Value(X_31521)}; invoke(t57602, NM(640), SITE(35879), t57603, uint32_t(1)); }); }), Value(z_31514)}; invoke(t57600, NM(593), SITE(35880), t57601, uint32_t(2)); }); }), Value(({ Value t57604 = get(K2_31512, NM(116), SITE(35881)); (num(t57604) / num(add(Value(z_31514), get(K2_31512, NM(587), SITE(35882))))); })), Value(function(w3534, "", 1, {Value(w_31523), Value(h4_31524), Value(sd_31522)}, 2))}; call(G.lay2_7774, undefined, t57597, uint32_t(9)); });
}
} }
return undefined;
}
// pave 118148
Value f3569(Value K2_31791, Value h4_31792) { Globals& G = *now_; 
const Value t58309 = K2_31791; needObject(t58309); Value c2_31793 = get(t58309, NM(186), SITE(36312)); Value PX_31794 = get(t58309, NM(592), SITE(36313)); Value PY_31795 = get(t58309, NM(593), SITE(36314)); Value world_31796 = get(t58309, NM(500), SITE(36315)); Value bot_31797 = get(t58309, NM(591), SITE(36316)); Value L5_31798 = get(t58309, NM(207), SITE(36317));
if (({ double t58312 = ({ Value t58310 = get(h4_31792, NM(129), SITE(36318)); Jmin(num(t58310), num(get(K2_31791, NM(499), SITE(36319)))); }); (t58312 <= ({ Value t58311 = get(h4_31792, NM(60), SITE(36320)); Jmax(num(t58311), num(get(K2_31791, NM(498), SITE(36321)))); })); })) {
return undefined;
}
if (equal(get(h4_31792, NM(83), SITE(36322)), TX(273))) {
{
(void)({ const Value t58313 = c2_31793; invoke(t58313, NM(35), SITE(36323), nullptr, uint32_t(0)); });
for (Walk t58314(get(K2_31791, NM(450), SITE(36324))); t58314.next();) { Value q2_31799 = t58314.now();
{
if ((((!equal(get(q2_31799, NM(83), SITE(36325)), TX(54)) && !equal(get(q2_31799, NM(83), SITE(36326)), TX(55))) || ({ Value t58315 = get(q2_31799, NM(103), SITE(36327)); less(t58315, get(h4_31792, NM(60), SITE(36328)), 0); })) || ({ Value t58316 = get(q2_31799, NM(103), SITE(36329)); less(t58316, get(h4_31792, NM(129), SITE(36330)), 1); }))) {
continue;
}
double R6_31800 = 222.0; double n3_31801 = 74.0;
if ((({ Value t58317 = add(get(q2_31799, NM(103), SITE(36331)), Value(R6_31800)); less(t58317, get(K2_31791, NM(498), SITE(36332)), 0); }) || ({ double t58318 = (num(get(q2_31799, NM(103), SITE(36333))) - R6_31800); less(Value(t58318), get(K2_31791, NM(499), SITE(36334)), 1); }))) {
continue;
}
(void)({ const Value t58319 = c2_31793; invoke(t58319, NM(119), SITE(36335), nullptr, uint32_t(0)); });
(void)({ const Value t58320 = c2_31793; ({ const Value t58321[] = {Value((num(get(get(K2_31791, NM(476), SITE(36336)), NM(7), SITE(36337))) - 40.0)), Value((num(get(get(K2_31791, NM(476), SITE(36338)), NM(8), SITE(36339))) - 40.0)), Value((({ Value t58322 = get(K2_31791, NM(595), SITE(36340)); (num(t58322) - num(get(get(K2_31791, NM(476), SITE(36341)), NM(7), SITE(36342)))); }) + 80.0)), Value(((num(bot_31797) - num(get(get(K2_31791, NM(476), SITE(36343)), NM(8), SITE(36344)))) + 80.0))}; invoke(t58320, NM(120), SITE(36345), t58321, uint32_t(4)); }); });
(void)({ const Value t58323 = c2_31793; ({ const Value t58324[] = {({ const Value t58325[] = {Value((num(get(q2_31799, NM(103), SITE(36346))) - R6_31800)), Value(28.2)}; call(PX_31794, undefined, t58325, uint32_t(2)); }), ({ const Value t58326[] = {({ const Value t58327 = world_31796; ({ const Value t58328[] = {Value((num(get(q2_31799, NM(103), SITE(36347))) - R6_31800))}; invoke(t58327, NM(42), SITE(36348), t58328, uint32_t(1)); }); }), Value(28.2)}; call(PY_31795, undefined, t58326, uint32_t(2)); })}; invoke(t58323, NM(326), SITE(36349), t58324, uint32_t(2)); }); });
{ double i_31805 = 0.0;
for (; (i_31805 <= n3_31801); (i_31805 = (i_31805 + 1.0))) {
(void)f3570(Value(({ double t58330 = (num(get(q2_31799, NM(103), SITE(36350))) - R6_31800); (t58330 + (((2.0 * R6_31800) * i_31805) / n3_31801)); })), 28.2, c2_31793, PX_31794, PY_31795, world_31796);
} }
{ double i_31806 = n3_31801;
for (; (i_31806 >= 0.0); (i_31806 = (i_31806 - 1.0))) {
{
double d_31807 = ((-R6_31800) + (((2.0 * R6_31800) * i_31806) / n3_31801));
(void)({ Value t58333 = add(get(q2_31799, NM(103), SITE(36351)), Value(d_31807)); f3570(t58333, Jmin(28.2, num(({ const Value t58332[] = {Value(d_31807)}; call(G.tarmac_2010, undefined, t58332, uint32_t(1)); }))), c2_31793, PX_31794, PY_31795, world_31796); });
}
} }
(void)({ const Value t58334 = c2_31793; invoke(t58334, NM(277), SITE(36352), nullptr, uint32_t(0)); });
(void)({ const Value t58335 = c2_31793; ({ const Value t58336[] = {TX(194)}; invoke(t58335, NM(121), SITE(36353), t58336, uint32_t(1)); }); });
}
}
}
}
{
double a2_31808 = ({ Value t58337 = get(h4_31792, NM(60), SITE(36354)); Jmax(num(t58337), num(get(K2_31791, NM(498), SITE(36355)))); }); double b_31809 = ({ Value t58338 = get(h4_31792, NM(129), SITE(36356)); Jmin(num(t58338), num(get(K2_31791, NM(499), SITE(36357)))); });
if ((b_31809 <= a2_31808)) {
return undefined;
}
double zb_31810 = ({ double t58340 = Jmax(4.0, ({ double t58339 = (4.6 * num(get(K2_31791, NM(116), SITE(36358)))); (t58339 / Jmax(1.0, (num(bot_31797) - num(get(K2_31791, NM(856), SITE(36359)))))); })); (t58340 - num(get(K2_31791, NM(587), SITE(36360)))); }); Value col_31811 = ({ Value t58341 = made(SHAPE(577), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58341, get(h4_31792, NM(83), SITE(36361))); }); double n3_31812 = Jmax(2.0, std::ceil(((b_31809 - a2_31808) / 8.0)));
(void)({ const Value t58342 = c2_31793; invoke(t58342, NM(119), SITE(36362), nullptr, uint32_t(0)); });
{ double i_31814 = 0.0;
for (; (i_31814 <= n3_31812); (i_31814 = (i_31814 + 1.0))) {
{
Value X_31815 = ({ const Value t58344[] = {Value(a2_31808), Value(b_31809), Value((i_31814 / n3_31812))}; call(G.mix3_265, undefined, t58344, uint32_t(3)); });
(void)({ const Value t58345 = c2_31793; ({ const Value t58346[] = {({ const Value t58347[] = {X_31815, Value(28.1)}; call(PX_31794, undefined, t58347, uint32_t(2)); }), ({ const Value t58348[] = {add(({ const Value t58349 = world_31796; ({ const Value t58350[] = {X_31815}; invoke(t58349, NM(42), SITE(36363), t58350, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31795, undefined, t58348, uint32_t(2)); })}; invoke(t58345, NM(276), SITE(36364), t58346, uint32_t(2)); }); });
}
} }
(void)({ const Value t58351 = c2_31793; ({ const Value t58352[] = {({ const Value t58353[] = {Value(b_31809), Value(zb_31810)}; call(PX_31794, undefined, t58353, uint32_t(2)); }), add(bot_31797, Value(2.0))}; invoke(t58351, NM(276), SITE(36365), t58352, uint32_t(2)); }); });
(void)({ const Value t58354 = c2_31793; ({ const Value t58355[] = {({ const Value t58356[] = {Value(a2_31808), Value(zb_31810)}; call(PX_31794, undefined, t58356, uint32_t(2)); }), add(bot_31797, Value(2.0))}; invoke(t58354, NM(276), SITE(36366), t58355, uint32_t(2)); }); });
(void)({ const Value t58357 = c2_31793; invoke(t58357, NM(277), SITE(36367), nullptr, uint32_t(0)); });
(void)({ const Value t58364 = ({ const Value t58358 = K2_31791; ({ const Value t58359[] = {({ const Value t58360 = K2_31791; ({ const Value t58361[] = {({ const Value t58362 = L5_31798; ({ const Value t58363[] = {col_31811}; invoke(t58362, NM(193), SITE(36368), t58363, uint32_t(1)); }); }), get(L5_31798, NM(104), SITE(36369)), Value(0.12)}; invoke(t58360, NM(556), SITE(36370), t58361, uint32_t(3)); }); })}; invoke(t58358, NM(555), SITE(36371), t58359, uint32_t(1)); }); }); set(c2_31793, NM(27), t58364, SITE(36372)); t58364; });
(void)({ const Value t58365 = c2_31793; invoke(t58365, NM(204), SITE(36373), nullptr, uint32_t(0)); });
(void)({ const Value t58366 = c2_31793; invoke(t58366, NM(35), SITE(36374), nullptr, uint32_t(0)); });
(void)({ const Value t58367 = c2_31793; invoke(t58367, NM(121), SITE(36375), nullptr, uint32_t(0)); });
for (Walk t58368(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58370 = made(SHAPE(577), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58370, get(h4_31792, NM(83), SITE(36376))); })})})); t58368.next();) { const Value t58369 = listOf(t58368.now()); Value z0_31816 = element(t58369, 0.0); Value z1_31817 = element(t58369, 1.0); Value q2_31818 = element(t58369, 2.0);
{
if (less(add(z1_31817, get(K2_31791, NM(587), SITE(36377))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58371 = c2_31793; invoke(t58371, NM(119), SITE(36378), nullptr, uint32_t(0)); });
(void)({ const Value t58372 = c2_31793; ({ const Value t58373[] = {({ const Value t58374[] = {Value(a2_31808), z0_31816}; call(PX_31794, undefined, t58374, uint32_t(2)); }), ({ const Value t58375[] = {({ const Value t58376 = world_31796; ({ const Value t58377[] = {Value(a2_31808)}; invoke(t58376, NM(42), SITE(36379), t58377, uint32_t(1)); }); }), z0_31816}; call(PY_31795, undefined, t58375, uint32_t(2)); })}; invoke(t58372, NM(326), SITE(36380), t58373, uint32_t(2)); }); });
{ double i_31819 = 1.0;
for (; (i_31819 <= n3_31812); (i_31819 = (i_31819 + 1.0))) {
{
Value X_31820 = ({ const Value t58379[] = {Value(a2_31808), Value(b_31809), Value((i_31819 / n3_31812))}; call(G.mix3_265, undefined, t58379, uint32_t(3)); });
(void)({ const Value t58380 = c2_31793; ({ const Value t58381[] = {({ const Value t58382[] = {X_31820, z0_31816}; call(PX_31794, undefined, t58382, uint32_t(2)); }), ({ const Value t58383[] = {({ const Value t58384 = world_31796; ({ const Value t58385[] = {X_31820}; invoke(t58384, NM(42), SITE(36381), t58385, uint32_t(1)); }); }), z0_31816}; call(PY_31795, undefined, t58383, uint32_t(2)); })}; invoke(t58380, NM(276), SITE(36382), t58381, uint32_t(2)); }); });
}
} }
{ double i_31821 = n3_31812;
for (; (i_31821 >= 0.0); (i_31821 = (i_31821 - 1.0))) {
{
Value X_31822 = ({ const Value t58387[] = {Value(a2_31808), Value(b_31809), Value((i_31821 / n3_31812))}; call(G.mix3_265, undefined, t58387, uint32_t(3)); });
(void)({ const Value t58388 = c2_31793; ({ const Value t58389[] = {({ const Value t58390[] = {X_31822, z1_31817}; call(PX_31794, undefined, t58390, uint32_t(2)); }), ({ const Value t58391[] = {({ const Value t58392 = world_31796; ({ const Value t58393[] = {X_31822}; invoke(t58392, NM(42), SITE(36383), t58393, uint32_t(1)); }); }), z1_31817}; call(PY_31795, undefined, t58391, uint32_t(2)); })}; invoke(t58388, NM(276), SITE(36384), t58389, uint32_t(2)); }); });
}
} }
(void)({ const Value t58394 = c2_31793; invoke(t58394, NM(277), SITE(36385), nullptr, uint32_t(0)); });
(void)({ const Value t58401 = ({ const Value t58395 = K2_31791; ({ const Value t58396[] = {({ const Value t58397 = K2_31791; ({ const Value t58398[] = {({ const Value t58399 = L5_31798; ({ const Value t58400[] = {q2_31818}; invoke(t58399, NM(193), SITE(36386), t58400, uint32_t(1)); }); }), get(L5_31798, NM(104), SITE(36387)), Value(0.14)}; invoke(t58397, NM(556), SITE(36388), t58398, uint32_t(3)); }); })}; invoke(t58395, NM(555), SITE(36389), t58396, uint32_t(1)); }); }); set(c2_31793, NM(27), t58401, SITE(36390)); t58401; });
(void)({ const Value t58402 = c2_31793; invoke(t58402, NM(204), SITE(36391), nullptr, uint32_t(0)); });
}
}
double calm2_31813 = (1.0 - num(({ const Value t58403[] = {Value((num(get(K2_31791, NM(645), SITE(36392))) / 1.1))}; call(G.clamp4_264, undefined, t58403, uint32_t(1)); })));
if ((calm2_31813 > 0.04)) {
{
(void)({ const Value t58404 = c2_31793; invoke(t58404, NM(119), SITE(36393), nullptr, uint32_t(0)); });
{ double X_31823 = (std::ceil((a2_31808 / 3.0)) * 3.0);
for (; (X_31823 < b_31809); (void)(X_31823 = (X_31823 + 3.0))) {
{
(void)({ const Value t58406 = c2_31793; ({ const Value t58407[] = {({ const Value t58408[] = {Value(X_31823), Value(28.0)}; call(PX_31794, undefined, t58408, uint32_t(2)); }), ({ const Value t58409[] = {({ const Value t58410 = world_31796; ({ const Value t58411[] = {Value(X_31823)}; invoke(t58410, NM(42), SITE(36394), t58411, uint32_t(1)); }); }), Value(28.0)}; call(PY_31795, undefined, t58409, uint32_t(2)); })}; invoke(t58406, NM(326), SITE(36395), t58407, uint32_t(2)); }); });
(void)({ const Value t58412 = c2_31793; ({ const Value t58413[] = {({ const Value t58414[] = {Value(X_31823), Value(24.7)}; call(PX_31794, undefined, t58414, uint32_t(2)); }), ({ const Value t58415[] = {({ const Value t58416 = world_31796; ({ const Value t58417[] = {Value(X_31823)}; invoke(t58416, NM(42), SITE(36396), t58417, uint32_t(1)); }); }), Value(24.7)}; call(PY_31795, undefined, t58415, uint32_t(2)); })}; invoke(t58412, NM(276), SITE(36397), t58413, uint32_t(2)); }); });
}
} }
(void)({ const Value t58420 = ({ const Value t58418 = K2_31791; ({ const Value t58419[] = {get(K2_31791, NM(49), SITE(36398)), Value((0.2 * calm2_31813))}; invoke(t58418, NM(555), SITE(36399), t58419, uint32_t(2)); }); }); set(c2_31793, NM(289), t58420, SITE(36400)); t58420; });
(void)({ const double t58421 = 0.8; set(c2_31793, NM(290), Value(t58421), SITE(36401)); t58421; });
(void)({ const Value t58422 = c2_31793; invoke(t58422, NM(291), SITE(36402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58423 = c2_31793; invoke(t58423, NM(40), SITE(36403), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31792, NM(83), SITE(36404)), TX(273))) {
(void)({ const Value t58424 = c2_31793; invoke(t58424, NM(40), SITE(36405), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 118220
Value w3572(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31827 = c.fn->held_()[0];   
Value l_31846 = Value(array());
{ double i_31847 = 0.0;
for (; ({ double t58548 = i_31847; (t58548 <= G.NU_3721); }); (i_31847 = (i_31847 + 1.0))) {
{
double u_31848 = ({ double t58550 = ({ double t58549 = i_31847; (t58549 / G.NU_3721); }); (t58550 * G.TAU49_3677); }); Value row9_31849 = Value(array());
{ double j_31850 = 0.0;
for (; ({ double t58552 = j_31850; (t58552 <= G.NV2_3722); }); (j_31850 = (j_31850 + 1.0))) {
{
double e_31851 = ((Jpow(({ double t58553 = j_31850; (t58553 / G.NV2_3722); }), 0.86) * M_PI) / 2.0); double r4_31852 = std::cos(e_31851);
(void)({ const Value t58554 = row9_31849; ({ const Value t58555[] = {listed({({ Value t58556 = get(d_31827, NM(331), SITE(36480)); add(t58556, Value(((num(get(d_31827, NM(329), SITE(36481))) * r4_31852) * std::cos(u_31848)))); }), ({ Value t58557 = get(d_31827, NM(1745), SITE(36482)); add(t58557, Value(((num(get(d_31827, NM(329), SITE(36483))) * r4_31852) * std::sin(u_31848)))); }), Value((num(get(d_31827, NM(227), SITE(36484))) * std::sin(e_31851))), Value(((r4_31852 * std::cos(u_31848)) / num(get(d_31827, NM(329), SITE(36485))))), Value(((r4_31852 * std::sin(u_31848)) / num(get(d_31827, NM(329), SITE(36486))))), Value((std::sin(e_31851) / num(get(d_31827, NM(227), SITE(36487)))))})}; invoke(t58554, NM(2), SITE(36488), t58555, uint32_t(1)); }); });
}
} }
(void)({ const Value t58558 = l_31846; ({ const Value t58559[] = {row9_31849}; invoke(t58558, NM(2), SITE(36489), t58559, uint32_t(1)); }); });
}
} }
return l_31846;
}
// function 119464
Value w3665(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32543 = c.fn->held_()[0]; const double i_32544 = num(c.fn->held_()[1]);   
Value l_32545 = Value(array()); Value u_32546 = ({ const Value t59889[] = {q2_32543, Value(i_32544)}; call(G.role_3759, undefined, t59889, uint32_t(2)); }); double n3_32547 = (equal(u_32546, Value(3.0)) ? 5.0 : (equal(u_32546, Value(4.0)) ? 2.0 : 1.0)); Value a2_32548 = add(element(get(q2_32543, NM(1710), SITE(37296)), i_32544), Value(7.0)); double w_32549 = (({ Value t59890 = element(get(q2_32543, NM(1710), SITE(37297)), (i_32544 + 1.0)); (num(t59890) - num(element(get(q2_32543, NM(1710), SITE(37298)), i_32544))); }) - 14.0); double sd_32550 = ((num(({ const Value t59891[] = {q2_32543}; call(G.sum2_3771, undefined, t59891, uint32_t(1)); })) * 10.0) + i_32544);
{ Box* e_32551 = box(Value(0.0));
for (bool t59892 = false;; t59892 = true) { if (t59892) { e_32551 = box(e_32551->v); (e_32551->v = Value((num(e_32551->v) + 1.0)));
 } if (!less(e_32551->v, Value(n3_32547), 0)) break;
{
Value X_32553 = add(a2_32548, Value(((w_32549 * num(({ Value t59893 = add(e_32551->v, Value(0.2)); add(t59893, Value((0.6 * num(f3666(1.0, sd_32550, e_32551))))); }))) / n3_32547)));
(void)({ const Value t59894 = l_32545; ({ const Value t59895[] = {made(SHAPE(590), {X_32553, Value((37.1 + (0.4 * num(f3666(2.0, sd_32550, e_32551))))), Value(std::floor((num(f3666(3.0, sd_32550, e_32551)) * 1000000.0))), Value((less(f3666(4.0, sd_32550, e_32551), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32546, Value(3.0), 0) || (equal(u_32546, Value(3.0)) && (Jmod(num(e_32551->v), 2.0) == 0.0)))), (equal(u_32546, Value(3.0)) ? ({ Value t59896 = listed({TX(497), TX(499), TX(1209), TX(498), TX(497)}); element(t59896, e_32551->v); }) : ({ Value t59897 = listed({TX(1376), TX(1209), TX(925), TX(117)}); element(t59897, std::floor((4.0 * num(f3666(5.0, sd_32550, e_32551))))); })), Value((equal(u_32546, Value(3.0)) && equal(e_32551->v, Value(1.0)))), Value(equal(u_32546, Value(4.0)))})}; invoke(t59894, NM(2), SITE(37299), t59895, uint32_t(1)); }); });
if ((equal(u_32546, Value(3.0)) && equal(e_32551->v, Value(0.0)))) {
(void)({ const Value t59898 = l_32545; ({ const Value t59899[] = {made(SHAPE(591), {add(X_32553, Value(1.1)), Value(37.3), Value(std::floor((num(f3666(6.0, sd_32550, e_32551)) * 1000000.0))), Value((-1.0)), TX(497)})}; invoke(t59898, NM(2), SITE(37300), t59899, uint32_t(1)); }); });
}
if ((equal(u_32546, Value(3.0)) && equal(e_32551->v, Value(3.0)))) {
(void)({ const Value t59900 = l_32545; ({ const Value t59901[] = {made(SHAPE(592), {Value((num(X_32553) - 1.0)), Value(37.2), Value(std::floor((num(f3666(7.0, sd_32550, e_32551)) * 1000000.0))), Value(1.0), TX(499), Value(1.0)})}; invoke(t59900, NM(2), SITE(37301), t59901, uint32_t(1)); }); });
}
}
} }
return l_32545;
}
// r4 120581
Value f3702(double q2_32835, Value sd_32782, Value n3_32755, Box* e_32823, Box* i_32822) { Globals& G = *now_; 
return ({ const Value t60569[] = {sd_32782, add(({ double t60570 = (3020.0 + (num(n3_32755) * 4.0)); add(Value(t60570), e_32823->v); }), Value((q2_32835 * 50.0))), i_32822->v}; call(G.hash_268, undefined, t60569, uint32_t(3)); });
}
// r 120700
Value w3715(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32906 = c.fn->held_()[0];  Value n3_32929 = c[0]; Value q2_32930 = c[1]; 
return ({ const Value t60682[] = {({ const Value t60683 = get(o_32906, NM(80), SITE(37819)); truthy(t60683) ? t60683 : Value(5.0); }), q2_32930, n3_32929}; call(G.hash_268, undefined, t60682, uint32_t(3)); });
}
// door5 121366
Value f3742(double x_33094, double y_33095, Value P15_33070, Value dark5_33081, Value warm16_33083, Value L5_33076, Value K2_33069) { Globals& G = *now_; if (missing(y_33095)) y_33095 = 0.0; 
(void)({ const Value t61061 = P15_33070; ({ const Value t61062[] = {Value((x_33094 - 1.2)), Value(y_33095), Value(2.4), Value(2.9), dark5_33081}; invoke(t61061, NM(476), SITE(38034), t61062, uint32_t(5)); }); });
(void)({ const Value t61063 = P15_33070; ({ const Value t61064[] = {Value((x_33094 - 0.8)), Value((y_33095 + 0.1)), Value(1.6), Value(2.4), warm16_33083}; invoke(t61063, NM(476), SITE(38035), t61064, uint32_t(5)); }); });
if (less(get(L5_33076, NM(65), SITE(38036)), Value(0.02), 1)) {
(void)({ const Value t61065[] = {K2_33069, ({ const Value t61066 = P15_33070; ({ const Value t61067[] = {Value(x_33094)}; invoke(t61066, NM(477), SITE(38037), t61067, uint32_t(1)); }); }), ({ const Value t61068 = P15_33070; ({ const Value t61069[] = {Value((y_33095 + 1.6))}; invoke(t61068, NM(560), SITE(38038), t61069, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33070, NM(302), SITE(38039))))), G.WARM24_3827, Value((0.5 * num(get(L5_33076, NM(65), SITE(38040)))))}; call(G.glow3_3175, undefined, t61065, uint32_t(6)); });
}
return undefined;
}
// up6 123448
Value f3874(double d_34076, double H7_34021, Value a0_34044, Value b0_34045) { 
return Value(function(w3875, "", 1, {Value(d_34076), Value(H7_34021), a0_34044, b0_34045}, 2));
}
// area6 123714
Value f3897(Value l_34272, Value col_34273, Value c2_34239) { 
(void)({ const Value t63824 = c2_34239; invoke(t63824, NM(119), SITE(39463), nullptr, uint32_t(0)); });
(void)({ const Value t63825 = l_34272; ({ const Value t63826[] = {Value(function(w3898, "", 2, {c2_34239}, 2))}; invoke(t63825, NM(21), SITE(39464), t63826, uint32_t(1)); }); });
(void)({ const Value t63827 = c2_34239; invoke(t63827, NM(277), SITE(39465), nullptr, uint32_t(0)); });
(void)({ const Value t63828 = col_34273; set(c2_34239, NM(27), t63828, SITE(39466)); t63828; });
(void)({ const Value t63829 = c2_34239; invoke(t63829, NM(204), SITE(39467), nullptr, uint32_t(0)); });
return undefined;
}
// ledwall 124783
Value f3978(Value K2_34932, Value i_34933, Value T6_34934) { Globals& G = *now_; 
Value P15_34935 = ({ const Value t65775[] = {K2_34932, T6_34934}; call(G.at10_4012, undefined, t65775, uint32_t(2)); }); Value f3_34936 = ({ const Value t65776[] = {K2_34932}; call(G.near6_3171, undefined, t65776, uint32_t(1)); }); Value s2_34937 = get(i_34933, NM(492), SITE(40393));
(void)({ const Value t65777 = P15_34935; ({ const Value t65778[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65779[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_34936, undefined, t65779, uint32_t(1)); })}; invoke(t65777, NM(476), SITE(40394), t65778, uint32_t(5)); }); });
(void)({ const Value t65780[] = {K2_34932, P15_34935, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_34937, made(SHAPE(615), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3911, undefined, t65780, uint32_t(10)); });
(void)({ const Value t65781[] = {K2_34932, P15_34935, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_34937}; call(G.face4_4021, undefined, t65781, uint32_t(8)); });
(void)({ const Value t65782[] = {K2_34932, P15_34935, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65783[] = {get(G.WORD_3901, NM(1762), SITE(40395)), ({ const Value t65784 = T6_34934; ({ const Value t65785[] = {Value(1.0)}; invoke(t65784, NM(61), SITE(40396), t65785, uint32_t(1)); }); })}; call(G.pickOf3_3959, undefined, t65783, uint32_t(2)); }), ({ Value t65787 = G.BAND_3891; element(t65787, ({ const Value t65786[] = {s2_34937, Value(8.0)}; call(G.mod2_3958, undefined, t65786, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3910, undefined, t65782, uint32_t(9)); });
return undefined;
}
Value w3978(const Call& c) { (void)c;  return Value(f3978(c[0], c[1], c[2])); }
// W9 124854
double f3991(double u_34995, Value K2_34977, Value e_34988, Value s2_34981, double d_34990, Value L__34987) { 
return ({ double t65964 = ((0.22 * std::sin(num(add(Value((({ Value t65963 = get(K2_34977, NM(502), SITE(40490)); (num(t65963) * (2.4 + (num(e_34988) * 0.3))); }) - (u_34995 * 5.0))), s2_34981)))) * u_34995); (t65964 - (((d_34990 * num(L__34987)) * 0.7) * u_34995)); });
}
// function 129216
Value w4059(const Call& c) { (void)c;     Value v_35577 = c[0]; 
return Value((num(v_35577) * 0.93));
}
// build3 129361
Value f4073(Value sc_35704, Value L5_35705, Value P15_35706, Value at__35707, Value out10_35708, Value step5_35709) { Globals& G = *now_; 
Value w_35710 = get(sc_35704, NM(4), SITE(41183)); Value S03_35711 = get(out10_35708, NM(103), SITE(41184)); Value S110_35712 = add(S03_35711, get(out10_35708, NM(85), SITE(41185))); Value C7_35713 = construct(global(NM(679), SITE(41186)), nullptr, uint32_t(0)); Value F6_35714 = Value(function(w4074, "F6", 1, {C7_35713, sc_35704, out10_35708}, 2)); Value R6_35715 = Value(function(w4075, "R6", 3, {at__35707}, 2));
for (Walk t67170(({ const Value t67171 = w_35710; ({ const Value t67172[] = {S03_35711, S110_35712, TX(495)}; invoke(t67171, NM(100), SITE(41187), t67172, uint32_t(3)); }); })); t67170.next();) { Value b_35727 = t67170.now();
{
double a0_35728 = Jmax(num(get(b_35727, NM(103), SITE(41188))), num(S03_35711)); double a1_35729 = Jmin(num(get(b_35727, NM(101), SITE(41189))), num(S110_35712));
if (((a1_35729 - a0_35728) < 0.05)) {
continue;
}
Value X_35730 = listed({Value(a0_35728)});
{ Value s2_35733 = Value((std::ceil(((a0_35728 + 0.5) / num(step5_35709))) * num(step5_35709)));
for (; less(s2_35733, Value((a1_35729 - 0.5)), 0); (void)(s2_35733 = add(s2_35733, step5_35709))) {
(void)({ const Value t67174 = X_35730; ({ const Value t67175[] = {s2_35733}; invoke(t67174, NM(2), SITE(41190), t67175, uint32_t(1)); }); });
} }
(void)({ const Value t67176 = X_35730; ({ const Value t67177[] = {Value(a1_35729)}; invoke(t67176, NM(2), SITE(41191), t67177, uint32_t(1)); }); });
double deep4_35731 = (less(get(b_35727, NM(85), SITE(41192)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35734 = 0.0;
for (; ({ double t67179 = (i_35734 + 1.0); less(Value(t67179), lengthOf(X_35730, SITE(41193)), 0); }); (i_35734 = (i_35734 + 1.0))) {
{
Value p_35735 = f4074(element(X_35730, i_35734), C7_35713, sc_35704, out10_35708); Value q2_35736 = f4074(element(X_35730, (i_35734 + 1.0)), C7_35713, sc_35704, out10_35708);
for (Walk t67180(listed({Value((-1.0)), Value(1.0)})); t67180.next();) { Value side8_35743 = t67180.now();
{
double s__35745 = (less(side8_35743, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67182 = f4078(0.02, side8_35743); Value t67183 = f4078(0.02, side8_35743); f4077(t67182, 0.0, t67183, 0.17, ({ const Value t67181[] = {G.CONCRETE2_4180, Value(0.8)}; call(G.dim4_4184, undefined, t67181, uint32_t(2)); }), R6_35715, p_35735, q2_35736, at__35707, L5_35705); });
(void)({ Value t67187 = f4078(0.02, side8_35743); Value t67188 = f4078(0.55, side8_35743); f4077(t67187, 0.17, t67188, 0.17, ({ const Value t67184 = sc_35704; ({ const Value t67185[] = {({ const Value t67186[] = {G.CONCRETE2_4180, Value(1.1)}; call(G.dim4_4184, undefined, t67186, uint32_t(2)); }), Value(0.9)}; invoke(t67184, NM(584), SITE(41194), t67185, uint32_t(2)); }); }), R6_35715, p_35735, q2_35736, at__35707, L5_35705); });
(void)({ Value t67190 = f4078(0.55, side8_35743); Value t67191 = f4078(0.55, side8_35743); f4077(t67190, 0.17, t67191, (-0.5), ({ const Value t67189[] = {G.CONCRETE2_4180, Value(s__35745)}; call(G.dim4_4184, undefined, t67189, uint32_t(2)); }), R6_35715, p_35735, q2_35736, at__35707, L5_35705); });
(void)({ Value t67193 = f4078(0.55, side8_35743); Value t67194 = f4078((-1.1), side8_35743); f4077(t67193, (-0.5), t67194, (-0.72), ({ const Value t67192[] = {G.CONCRETE2_4180, Value(0.42)}; call(G.dim4_4184, undefined, t67192, uint32_t(2)); }), R6_35715, p_35735, q2_35736, at__35707, L5_35705); });
(void)({ Value t67196 = f4078((-1.1), side8_35743); Value t67197 = f4078((-1.1), side8_35743); f4077(t67196, (-0.72), t67197, (-deep4_35731), ({ const Value t67195[] = {G.CONCRETE2_4180, Value((0.68 * s__35745))}; call(G.dim4_4184, undefined, t67195, uint32_t(2)); }), R6_35715, p_35735, q2_35736, at__35707, L5_35705); });

(void)f4080(0.24, 0.82, 0.94, ({ const Value t67198[] = {G.STEEL5_4181, Value(0.86)}; call(G.dim4_4184, undefined, t67198, uint32_t(2)); }), L5_35705, R6_35715, p_35735, q2_35736, side8_35743, at__35707);
(void)f4080(0.24, 0.94, 1.1, G.STEEL5_4181, L5_35705, R6_35715, p_35735, q2_35736, side8_35743, at__35707);
(void)f4080(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35705, R6_35715, p_35735, q2_35736, side8_35743, at__35707);
(void)f4080(0.26, 0.48, 0.56, ({ const Value t67199[] = {G.STEEL5_4181, Value(0.84)}; call(G.dim4_4184, undefined, t67199, uint32_t(2)); }), L5_35705, R6_35715, p_35735, q2_35736, side8_35743, at__35707);
}
}
(void)({ Value t67201 = f4075(p_35735, Value(((-num(get(p_35735, NM(1784), SITE(41195)))) + 1.1)), Value((-deep4_35731)), at__35707); Value t67202 = f4075(p_35735, Value((num(get(p_35735, NM(1788), SITE(41196))) - 1.1)), Value((-deep4_35731)), at__35707); Value t67203 = f4075(q2_35736, Value((num(get(q2_35736, NM(1788), SITE(41197))) - 1.1)), Value((-deep4_35731)), at__35707); Value t67204 = f4075(q2_35736, Value(((-num(get(q2_35736, NM(1784), SITE(41198)))) + 1.1)), Value((-deep4_35731)), at__35707); f4076(t67201, t67202, t67203, t67204, ({ const Value t67200[] = {G.CONCRETE2_4180, Value(0.36)}; call(G.dim4_4184, undefined, t67200, uint32_t(2)); }), L5_35705); });
}
} }
{ double s2_35753 = (std::ceil((a0_35728 / 4.0)) * 4.0);
for (; (s2_35753 < a1_35729); (void)(s2_35753 = (s2_35753 + 4.0))) {
{
Value p_35754 = f4074(Value(s2_35753), C7_35713, sc_35704, out10_35708);
for (Walk t67206(listed({Value((-1.0)), Value(1.0)})); t67206.next();) { Value side8_35755 = t67206.now();
(void)({ const Value t67207 = sc_35704; ({ const Value t67208[] = {L5_35705, p_35754, at__35707, Value((num(side8_35755) * num(add((less(side8_35755, Value(0.0), 0) ? get(p_35754, NM(1784), SITE(41199)) : get(p_35754, NM(1788), SITE(41200))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4182, Value(0.17)}; invoke(t67207, NM(1097), SITE(41201), t67208, uint32_t(9)); }); });
}
}
} }
double n3_35732 = Jmax(1.0, Jround(({ Value t67209 = get(b_35727, NM(85), SITE(41202)); (num(t67209) / G.SPAN3_4185); })));
{ double i_35756 = 1.0;
for (; (i_35756 < n3_35732); (i_35756 = (i_35756 + 1.0))) {
{
Value s2_35757 = ({ Value t67212 = get(b_35727, NM(103), SITE(41203)); add(t67212, Value((({ Value t67211 = get(b_35727, NM(85), SITE(41204)); (num(t67211) * i_35756); }) / n3_35732))); });
if ((less(s2_35757, S03_35711, 0) || less(s2_35757, S110_35712, 3))) {
continue;
}
(void)f4081(sc_35704, L5_35705, F6_35714, R6_35715, b_35727, s2_35757, deep4_35731, out10_35708);
}
} }
for (Walk t67213(listed({listed({get(b_35727, NM(103), SITE(41205)), Value(1.0)}), listed({get(b_35727, NM(101), SITE(41206)), Value((-1.0))})})); t67213.next();) { const Value t67214 = listOf(t67213.now()); Value m3_35758 = element(t67214, 0.0); Value dir_35759 = element(t67214, 1.0);
if ((((less(m3_35758, Value((num(S03_35711) - 2.1)), 3) && less(m3_35758, add(S110_35712, Value(2.1)), 0)) && less(add(m3_35758, Value((num(dir_35759) * 2.0))), S03_35711, 3)) && less(add(m3_35758, Value((num(dir_35759) * 2.0))), S110_35712, 0))) {
{
Value p_35760 = f4074(add(m3_35758, Value((num(dir_35759) * 2.0))), C7_35713, sc_35704, out10_35708); Value g_35761 = f4074(Value((num(m3_35758) - (num(dir_35759) * 0.6))), C7_35713, sc_35704, out10_35708); double l_35762 = ((-num(get(p_35760, NM(1784), SITE(41207)))) - 0.55); Value r4_35763 = add(get(p_35760, NM(1788), SITE(41208)), Value(0.55)); double D11_35764 = ((-G.HEAD3_4186) - 1.0);
(void)({ Value t67216 = f4075(p_35760, Value(l_35762), Value(D11_35764), at__35707); Value t67217 = f4075(p_35760, r4_35763, Value(D11_35764), at__35707); Value t67218 = f4075(p_35760, r4_35763, Value((-0.5)), at__35707); Value t67219 = f4075(p_35760, Value(l_35762), Value((-0.5)), at__35707); f4076(t67216, t67217, t67218, t67219, ({ const Value t67215[] = {G.CONCRETE2_4180, Value(0.72)}; call(G.dim4_4184, undefined, t67215, uint32_t(2)); }), L5_35705); });
for (Walk t67220(listed({listed({Value(l_35762), Value(0.9)}), listed({r4_35763, Value(0.8)})})); t67220.next();) { const Value t67221 = listOf(t67220.now()); Value o_35765 = element(t67221, 0.0); Value k_35766 = element(t67221, 1.0);
(void)({ Value t67223 = f4075(g_35761, o_35765, Value(D11_35764), at__35707); Value t67224 = f4075(p_35760, o_35765, Value(D11_35764), at__35707); Value t67225 = f4075(p_35760, o_35765, Value(0.17), at__35707); Value t67226 = f4075(g_35761, o_35765, Value(0.17), at__35707); f4076(t67223, t67224, t67225, t67226, ({ const Value t67222[] = {G.CONCRETE2_4180, k_35766}; call(G.dim4_4184, undefined, t67222, uint32_t(2)); }), L5_35705); });
}
}
}
}
}
}
return undefined;
}
// land 129735
Value f4128(Value sc_36111, Value L5_36112, Value l_36113, Value K2_36114, Value side8_36115, Value o_36116, double j_36117) { 
Value W9_36118 = get(o_36116, NM(997), SITE(41677)); double wood5_36119 = ({ Value t67869 = get(element(K2_36114, 0.0), NM(334), SITE(41678)); Value t67870 = get(element(K2_36114, 1.0), NM(334), SITE(41679)); Value t67871 = get(element(K2_36114, 2.0), NM(334), SITE(41680)); Jmax(Jmax(Jmax(num(t67869), num(t67870)), num(t67871)), num(get(element(K2_36114, 3.0), NM(334), SITE(41681)))); }); Value R6_36120 = get(get(element(K2_36114, 0.0), NM(794), SITE(41682)), NM(329), SITE(41683));
if (truthy(get(o_36116, NM(891), SITE(41684)))) {
{
(void)f4121(L5_36112, l_36113, 0.0, Value(function(w4129, "", 0, {o_36116}, 2)), W9_36118, undefined, undefined);
return undefined;
}
}
if (((((j_36117 == 0.0) && !truthy(get(o_36116, NM(159), SITE(41685)))) && !truthy(({ Value t67874 = ({ Value t67873 = ({ Value t67872 = get(element(K2_36114, 0.0), NM(1733), SITE(41686)); add(t67872, get(element(K2_36114, 1.0), NM(1733), SITE(41687))); }); add(t67873, get(element(K2_36114, 2.0), NM(1733), SITE(41688))); }); add(t67874, get(element(K2_36114, 3.0), NM(1733), SITE(41689))); }))) || ((((((j_36117 == 1.0) && !truthy(get(o_36116, NM(159), SITE(41690)))) && !truthy(get(element(K2_36114, 0.0), NM(1733), SITE(41691)))) && !truthy(get(element(K2_36114, 1.0), NM(1733), SITE(41692)))) && !truthy(get(element(K2_36114, 2.0), NM(1733), SITE(41693)))) && !truthy(get(element(K2_36114, 3.0), NM(1733), SITE(41694)))))) {
{
(void)({ Value t67875 = Value(function(w4130, "", 1, {sc_36111}, 2)); Value t67876 = Value(function(w4131, "", 1, {sc_36111}, 2)); f4121(L5_36112, l_36113, 0.0, t67875, W9_36118, t67876, Value(function(w4132, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36121 = ({ Value t67879 = ({ Value t67878 = ({ Value t67877 = get(element(K2_36114, 0.0), NM(1733), SITE(41695)); add(t67877, get(element(K2_36114, 1.0), NM(1733), SITE(41696))); }); add(t67878, get(element(K2_36114, 2.0), NM(1733), SITE(41697))); }); add(t67879, get(element(K2_36114, 3.0), NM(1733), SITE(41698))); });
if (truthy(P15_36121)) {
{
Value c2_36130 = get(o_36116, NM(1525), SITE(41699)); Value W10_36131 = get(o_36116, NM(212), SITE(41700)); Value tiled2_36132 = ({ const Value t67883 = ({ const Value t67882 = ({ const Value t67881 = ({ const Value t67880 = get(o_36116, NM(1798), SITE(41701)); !truthy(t67880) ? t67880 : Value(less(get(element(l_36113, 0.0), NM(550), SITE(41702)), Value(9.0), 0)); }); !truthy(t67881) ? t67881 : Value(less(get(element(l_36113, 1.0), NM(550), SITE(41703)), Value(9.1), 0)); }); !truthy(t67882) ? t67882 : Value(less(get(element(l_36113, 2.0), NM(550), SITE(41704)), Value(9.1), 0)); }); !truthy(t67883) ? t67883 : Value(less(get(element(l_36113, 3.0), NM(550), SITE(41705)), Value(9.1), 0)); });

if (equal(P15_36121, Value(4.0))) {
{
(void)({ double t67884 = (truthy(tiled2_36132) ? 5.0 : 0.0); f4121(L5_36112, l_36113, t67884, Value(function(w4134, "", 1, {sc_36111, tiled2_36132, Value(j_36117), c2_36130}, 2)), W10_36131, undefined, undefined); });
return undefined;
}
}
(void)({ double t67885 = (truthy(tiled2_36132) ? 5.0 : 20.0); Value t67886 = Value(function(w4135, "", 1, {sc_36111}, 2)); Value t67887 = Value(function(w4136, "", 1, {sc_36111, tiled2_36132, Value(j_36117), c2_36130}, 2)); f4121(L5_36112, l_36113, t67885, t67886, W10_36131, t67887, Value(function(w4137, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36122 = (equal(get(get(get(sc_36111, NM(4), SITE(41706)), NM(104), SITE(41707)), NM(80), SITE(41708)), TX(509)) || equal(get(get(get(sc_36111, NM(4), SITE(41709)), NM(104), SITE(41710)), NM(80), SITE(41711)), TX(560))); Value damp_36123 = ({ const Value t67894 = ({ const Value t67893 = ({ const Value t67892 = ({ const Value t67891 = ({ const Value t67890 = ({ const Value t67889 = ({ const bool t67888 = wet7_36122; !t67888 ? Value(t67888) : get(o_36116, NM(285), SITE(41712)); }); !truthy(t67889) ? t67889 : get(o_36116, NM(1792), SITE(41713)); }); !truthy(t67890) ? t67890 : Value(!truthy(get(sc_36111, NM(606), SITE(41714)))); }); !truthy(t67891) ? t67891 : Value(!truthy(get(element(K2_36114, 0.0), NM(586), SITE(41715)))); }); !truthy(t67892) ? t67892 : Value(!truthy(get(element(K2_36114, 1.0), NM(586), SITE(41716)))); }); !truthy(t67893) ? t67893 : Value(!truthy(get(element(K2_36114, 2.0), NM(586), SITE(41717)))); }); !truthy(t67894) ? t67894 : Value(!truthy(get(element(K2_36114, 3.0), NM(586), SITE(41718)))); });
if (truthy(({ const Value t67898 = damp_36123; !truthy(t67898) ? t67898 : Value(less(({ Value t67897 = ({ Value t67896 = ({ Value t67895 = get(element(K2_36114, 0.0), NM(61), SITE(41719)); add(t67895, get(element(K2_36114, 1.0), NM(61), SITE(41720))); }); add(t67896, get(element(K2_36114, 2.0), NM(61), SITE(41721))); }); add(t67897, get(element(K2_36114, 3.0), NM(61), SITE(41722))); }), Value(2.2), 1)); }))) {
{
(void)f4168(sc_36111, L5_36112, l_36113, o_36116, W9_36118, Value(function(w4138, "", 1, {sc_36111}, 2)));
return undefined;
}
}
if (truthy(({ const bool t67903 = (wood5_36119 > 0.12); t67903 ? Value(t67903) : ({ const Value t67902 = damp_36123; !truthy(t67902) ? t67902 : Value(((wood5_36119 + ({ Value t67899 = get(element(K2_36114, 0.0), NM(1405), SITE(41723)); Value t67900 = get(element(K2_36114, 1.0), NM(1405), SITE(41724)); Value t67901 = get(element(K2_36114, 2.0), NM(1405), SITE(41725)); Jmax(Jmax(Jmax(num(t67899), num(t67900)), num(t67901)), num(get(element(K2_36114, 3.0), NM(1405), SITE(41726)))); })) > 0.03)); }); }))) {
{
(void)({ Value t67904 = (wet7_36122 ? Value(function(w4139, "", 1, {damp_36123, sc_36111}, 2)) : Value(function(w4140, "", 1, {sc_36111}, 2))); Value t67905 = Value(function(w4141, "", 1, {K2_36114, sc_36111}, 2)); f4121(L5_36112, l_36113, 4.0, t67904, W9_36118, t67905, Value(function(w4142, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36120, NM(1633), SITE(41727)), TX(2137)) && !truthy(get(sc_36111, NM(606), SITE(41728)))) && !(({ Value t67910 = ({ const Value t67906 = get(element(l_36113, 0.0), NM(296), SITE(41729)); truthy(t67906) ? t67906 : Value(0.0); }); Value t67911 = ({ const Value t67907 = get(element(l_36113, 1.0), NM(296), SITE(41730)); truthy(t67907) ? t67907 : Value(0.0); }); Value t67912 = ({ const Value t67908 = get(element(l_36113, 2.0), NM(296), SITE(41731)); truthy(t67908) ? t67908 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67910), num(t67911)), num(t67912)), num(({ const Value t67909 = get(element(l_36113, 3.0), NM(296), SITE(41732)); truthy(t67909) ? t67909 : Value(0.0); }))); }) > 0.3)) && less(({ Value t67915 = ({ Value t67914 = ({ Value t67913 = get(element(l_36113, 0.0), NM(550), SITE(41733)); add(t67913, get(element(l_36113, 1.0), NM(550), SITE(41734))); }); add(t67914, get(element(l_36113, 2.0), NM(550), SITE(41735))); }); add(t67915, get(element(l_36113, 3.0), NM(550), SITE(41736))); }), Value(40.0), 1))) {
{
Value wall6_36146 = f4167(o_36116, l_36113);
if ((less(wall6_36146, Value(0.0), 1) || (({ Value t67916 = get(element(K2_36114, 0.0), NM(61), SITE(41737)); Value t67917 = get(element(K2_36114, 1.0), NM(61), SITE(41738)); Value t67918 = get(element(K2_36114, 2.0), NM(61), SITE(41739)); Jmax(Jmax(Jmax(num(t67916), num(t67917)), num(t67918)), num(get(element(K2_36114, 3.0), NM(61), SITE(41740)))); }) > 0.02))) {
{
(void)({ Value t67919 = Value(function(w4143, "", 1, {sc_36111, wall6_36146}, 2)); Value t67920 = Value(function(w4144, "", 1, {o_36116, sc_36111}, 2)); Value t67921 = Value(function(w4145, "", 1, {sc_36111}, 2)); f4121(L5_36112, l_36113, 6.0, t67919, t67920, t67921, Value(function(w4146, "", 1, {wall6_36146}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t67940 = ({ const Value t67924 = ({ const Value t67922 = get(o_36116, NM(285), SITE(41741)); !truthy(t67922) ? t67922 : Value(!truthy(get(sc_36111, NM(606), SITE(41742)))); }); !truthy(t67924) ? t67924 : Value(!truthy(({ const Value t67923 = get(element(K2_36114, 0.0), NM(586), SITE(41743)); !truthy(t67923) ? t67923 : get(get(element(K2_36114, 0.0), NM(586), SITE(41744)), NM(869), SITE(41745)); }))); }); !truthy(t67940) ? t67940 : Value((truthy(get(o_36116, NM(1792), SITE(41766))) ? ((({ Value t67925 = get(element(K2_36114, 0.0), NM(61), SITE(41746)); Value t67926 = get(element(K2_36114, 1.0), NM(61), SITE(41747)); Value t67927 = get(element(K2_36114, 2.0), NM(61), SITE(41748)); Jmax(Jmax(Jmax(num(t67925), num(t67926)), num(t67927)), num(get(element(K2_36114, 3.0), NM(61), SITE(41749)))); }) > 0.003) && (less(({ Value t67930 = ({ Value t67929 = ({ Value t67928 = get(element(K2_36114, 0.0), NM(296), SITE(41750)); add(t67928, get(element(K2_36114, 1.0), NM(296), SITE(41751))); }); add(t67929, get(element(K2_36114, 2.0), NM(296), SITE(41752))); }); add(t67930, get(element(K2_36114, 3.0), NM(296), SITE(41753))); }), Value(1.0), 1) || (({ Value t67931 = get(element(K2_36114, 0.0), NM(700), SITE(41754)); Value t67932 = get(element(K2_36114, 1.0), NM(700), SITE(41755)); Value t67933 = get(element(K2_36114, 2.0), NM(700), SITE(41756)); Jmax(Jmax(Jmax(num(t67931), num(t67932)), num(t67933)), num(get(element(K2_36114, 3.0), NM(700), SITE(41757)))); }) > 0.6))) : ((({ Value t67934 = get(element(K2_36114, 0.0), NM(61), SITE(41758)); Value t67935 = get(element(K2_36114, 1.0), NM(61), SITE(41759)); Value t67936 = get(element(K2_36114, 2.0), NM(61), SITE(41760)); Jmax(Jmax(Jmax(num(t67934), num(t67935)), num(t67936)), num(get(element(K2_36114, 3.0), NM(61), SITE(41761)))); }) > 0.3) && (({ Value t67937 = get(element(K2_36114, 0.0), NM(700), SITE(41762)); Value t67938 = get(element(K2_36114, 1.0), NM(700), SITE(41763)); Value t67939 = get(element(K2_36114, 2.0), NM(700), SITE(41764)); Jmax(Jmax(Jmax(num(t67937), num(t67938)), num(t67939)), num(get(element(K2_36114, 3.0), NM(700), SITE(41765)))); }) > 0.8)))); }))) {
{
(void)f4168(sc_36111, L5_36112, l_36113, o_36116, W9_36118, undefined);
return undefined;
}
}
Value f3_36124 = get(element(K2_36114, 0.0), NM(116), SITE(41767));
if (((!equal(get(element(K2_36114, 1.0), NM(116), SITE(41768)), f3_36124) || !equal(get(element(K2_36114, 2.0), NM(116), SITE(41769)), f3_36124)) || !equal(get(element(K2_36114, 3.0), NM(116), SITE(41770)), f3_36124))) {
{
Box* I2_36151 = box(f3_36124); double most2_36152 = 0.0;
for (Walk t67941(K2_36114); t67941.next();) { Value k_36160 = t67941.now();
{
double n3_36161 = 0.0;
for (Walk t67942(K2_36114); t67942.next();) { Value q2_36162 = t67942.now();
if (({ Value t67943 = get(q2_36162, NM(116), SITE(41771)); equal(t67943, get(k_36160, NM(116), SITE(41772))); })) {
(n3_36161 = (n3_36161 + 1.0));
}
}
if (({ double t67944 = n3_36161; (t67944 > most2_36152); })) {
{
(void)(most2_36152 = n3_36161);
(void)(I2_36151->v = get(k_36160, NM(116), SITE(41773)));
}
}
}
}
Box* near15_36153 = box(null);
for (Walk t67945(K2_36114); t67945.next();) { Value k_36163 = t67945.now();
if (({ Value t67946 = get(k_36163, NM(116), SITE(41774)); equal(t67946, I2_36151->v); })) {
(void)(near15_36153->v = k_36163);
}
}
Box* far8_36154 = box(null);
for (Walk t67947(K2_36114); t67947.next();) { Value k_36164 = t67947.now();
if (({ Value t67948 = get(k_36164, NM(116), SITE(41775)); !equal(t67948, I2_36151->v); })) {
(void)(far8_36154->v = k_36164);
}
}
Value A3_36156 = ({ const Value t67949 = get(near15_36153->v, NM(586), SITE(41776)); truthy(t67949) ? t67949 : get(far8_36154->v, NM(586), SITE(41777)); }); Value own9_36157 = ({ const Value t67950 = l_36113; ({ const Value t67951[] = {Value(function(w4148, "", 1, {A3_36156}, 2))}; invoke(t67950, NM(208), SITE(41778), t67951, uint32_t(1)); }); }); Value fine2_36158 = ({ const Value t67956 = ({ const Value t67955 = ({ const Value t67953 = A3_36156; !truthy(t67953) ? t67953 : Value(({ Value t67952 = get(A3_36156, NM(117), SITE(41779)); !equal(t67952, ({ 0.0; undefined; })); })); }); !truthy(t67955) ? t67955 : Value(({ Value t67954 = get(A3_36156, NM(61), SITE(41780)); !equal(t67954, ({ 0.0; undefined; })); })); }); !truthy(t67956) ? t67956 : Value(!truthy(get(A3_36156, NM(855), SITE(41781)))); }); Value S44_36159 = (truthy(fine2_36158) ? ({ const Value t67957 = Value(function(w4149, "", 0, {own9_36157, A3_36156, Value(reinterpret_cast<uint64_t>(near15_36153), 0), l_36113}, 2)); call(t67957, undefined, nullptr, uint32_t(0)); }) : ({ const Value t67958 = l_36113; ({ const Value t67959[] = {Value(function(w4152, "", 2, {l_36113, Value(reinterpret_cast<uint64_t>(I2_36151), 0)}, 2))}; invoke(t67958, NM(16), SITE(41782), t67959, uint32_t(1)); }); }));
(void)({ Value t67960 = Value(function(w4153, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36151), 0), Value(reinterpret_cast<uint64_t>(near15_36153), 0), sc_36111}, 2)); Value t67961 = Value(function(w4154, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36151), 0), Value(reinterpret_cast<uint64_t>(far8_36154), 0), sc_36111}, 2)); f4121(L5_36112, l_36113, 20.0, t67960, W9_36118, t67961, Value(function(w4155, "", 2, {S44_36159}, 2))); });
return undefined;
}
}
Value F6_36125 = get(element(K2_36114, 0.0), NM(586), SITE(41783)); double r4_36126 = ({ Value t67962 = get(element(K2_36114, 0.0), NM(61), SITE(41784)); Value t67963 = get(element(K2_36114, 1.0), NM(61), SITE(41785)); Value t67964 = get(element(K2_36114, 2.0), NM(61), SITE(41786)); Jmax(Jmax(Jmax(num(t67962), num(t67963)), num(t67964)), num(get(element(K2_36114, 3.0), NM(61), SITE(41787)))); });
if (truthy(({ const Value t67966 = ({ const Value t67965 = F6_36125; !truthy(t67965) ? t67965 : get(F6_36125, NM(855), SITE(41788)); }); !truthy(t67966) ? t67966 : Value((r4_36126 < 0.75)); }))) {
{
(void)({ Value t67967 = Value(function(w4156, "", 1, {sc_36111}, 2)); f4121(L5_36112, l_36113, 7.0, t67967, (truthy(get(F6_36125, NM(993), SITE(41789))) ? Value(function(w4157, "", 1, {o_36116, F6_36125}, 2)) : Value(function(w4158, "", 1, {o_36116, F6_36125, sc_36111}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t67980 = ({ const Value t67976 = ({ const Value t67968 = get(R6_36120, NM(1633), SITE(41790)); !truthy(t67968) ? t67968 : Value((r4_36126 > 0.02)); }); !truthy(t67976) ? t67976 : Value(!(({ Value t67973 = ({ const Value t67969 = get(element(l_36113, 0.0), NM(296), SITE(41791)); truthy(t67969) ? t67969 : Value(0.0); }); Value t67974 = ({ const Value t67970 = get(element(l_36113, 1.0), NM(296), SITE(41792)); truthy(t67970) ? t67970 : Value(0.0); }); Value t67975 = ({ const Value t67971 = get(element(l_36113, 2.0), NM(296), SITE(41793)); truthy(t67971) ? t67971 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67973), num(t67974)), num(t67975)), num(({ const Value t67972 = get(element(l_36113, 3.0), NM(296), SITE(41794)); truthy(t67972) ? t67972 : Value(0.0); }))); }) > 0.3)); }); !truthy(t67980) ? t67980 : Value(less(({ Value t67979 = ({ Value t67978 = ({ Value t67977 = get(element(l_36113, 0.0), NM(550), SITE(41795)); add(t67977, get(element(l_36113, 1.0), NM(550), SITE(41796))); }); add(t67978, get(element(l_36113, 2.0), NM(550), SITE(41797))); }); add(t67979, get(element(l_36113, 3.0), NM(550), SITE(41798))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t67981 = Value(function(w4159, "", 1, {sc_36111}, 2)); Value t67982 = Value(function(w4160, "", 1, {o_36116}, 2)); Value t67983 = Value(function(w4161, "", 1, {sc_36111}, 2)); f4121(L5_36112, l_36113, 6.0, t67981, t67982, t67983, Value(function(w4162, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36126 > 0.003)) {
(void)({ Value t67984 = Value(function(w4163, "", 1, {sc_36111}, 2)); Value t67985 = Value(function(w4164, "", 1, {sc_36111}, 2)); f4121(L5_36112, l_36113, 0.0, t67984, W9_36118, t67985, Value(function(w4165, "", 1, {}, 2))); });
} else {
(void)f4121(L5_36112, l_36113, 0.0, Value(function(w4166, "", 1, {sc_36111}, 2)), W9_36118, undefined, undefined);
}
return undefined;
}
// function 129804
Value w4148(const Call& c) { (void)c;   const Value A3_36156 = c.fn->held_()[0];  Value e_36167 = c[0]; 
return ({ const Value t68028 = get(get(e_36167, NM(1195), SITE(41858)), NM(586), SITE(41859)); !truthy(t68028) ? t68028 : Value(({ Value t68027 = get(get(get(e_36167, NM(1195), SITE(41860)), NM(586), SITE(41861)), NM(80), SITE(41862)); equal(t68027, ({ Value t68025; t68025 = ({ const Value t68026 = A3_36156; if (t68026.none()) goto L68024; get(t68026, NM(80), SITE(41863)); }); L68024: t68025; })); })); });
}
// lump 130017
Value f4199(Value sc_36405, Value out10_36406, Value p_36407, Value side8_36408, Value o_36409, double X_36410, double z_36411, Value h4_36412, Value hx7_36413, Value hd_36414, double high4_36415, Value leaf4_36416, Value r4_36417, double m3_36418) { Globals& G = *now_; 
double flat12_36419 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36413), num(hd_36414)) / 0.7))); Value L5_36420 = get(out10_36406, NM(1803), SITE(42182)); Value C7_36421 = ({ const Value t68359 = sc_36405; ({ const Value t68360[] = {Value(X_36410), Value(z_36411), h4_36412, side8_36408}; invoke(t68359, NM(1787), SITE(42183), t68360, uint32_t(4)); }); }); bool sage2_36422 = (equal(leaf4_36416, TX(26)) || equal(leaf4_36416, TX(2014))); double R6_36423 = (high4_36415 * (sage2_36422 ? (0.62 + (0.3 * num(({ const Value t68361[] = {Value(10.0)}; call(r4_36417, undefined, t68361, uint32_t(1)); })))) : (truthy(leaf4_36416) ? (0.74 + (0.34 * num(({ const Value t68362[] = {Value(10.0)}; call(r4_36417, undefined, t68362, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68363[] = {Value(10.0)}; call(r4_36417, undefined, t68363, uint32_t(1)); }))))))); Value lit8_36424 = ({ const Value t68364[] = {side8_36408, hd_36414, hx7_36413, get(C7_36421, NM(159), SITE(42184))}; call(G.light3_4193, undefined, t68364, uint32_t(4)); }); double a0_36425 = (6.28 * num(({ const Value t68365[] = {Value(11.0)}; call(r4_36417, undefined, t68365, uint32_t(1)); }))); double top3_36426 = (less(get(sc_36405, NM(613), SITE(42185)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36427 = ({ const Value t68367 = leaf4_36416; !truthy(t68367) ? t68367 : ({ Value t68366 = G.WET2_4226; element(t68366, get(get(get(sc_36405, NM(4), SITE(42186)), NM(104), SITE(42187)), NM(80), SITE(42188))); }); }); Value base11_36428 = (truthy(wet7_36427) ? ({ const Value t68370 = ({ const Value t68368 = sc_36405; ({ const Value t68369[] = {wet7_36427}; invoke(t68368, NM(219), SITE(42189), t68369, uint32_t(1)); }); }); ({ const Value t68371[] = {Value(function(w4200, "", 2, {sc_36405, Value(X_36410), Value(z_36411), side8_36408}, 2))}; invoke(t68370, NM(16), SITE(42190), t68371, uint32_t(1)); }); }) : (truthy(leaf4_36416) ? ({ const Value t68372 = Value(function(w4201, "", 1, {C7_36421}, 2)); ({ const Value t68373[] = {({ const Value t68381 = ({ const Value t68374 = sc_36405; ({ const Value t68375[] = {({ Value t68377; t68377 = ({ const Value t68378 = get(get(get(sc_36405, NM(4), SITE(42191)), NM(104), SITE(42192)), NM(1067), SITE(42193)); if (t68378.none()) goto L68376; element(t68378, leaf4_36416); }); L68376: t68377; })}; invoke(t68374, NM(219), SITE(42194), t68375, uint32_t(1)); }); }); truthy(t68381) ? t68381 : ({ const Value t68379 = sc_36405; ({ const Value t68380[] = {Value(X_36410), Value(z_36411), side8_36408}; invoke(t68379, NM(1534), SITE(42195), t68380, uint32_t(3)); }); }); })}; call(t68372, undefined, t68373, uint32_t(1)); }); }) : (truthy(get(sc_36405, NM(606), SITE(42197))) ? ({ const Value t68382 = get(C7_36421, NM(619), SITE(42196)); truthy(t68382) ? t68382 : G.STONE5_4228; }) : ({ const Value t68383[] = {({ const Value t68384[] = {sc_36405, C7_36421}; call(G.bedOf_4195, undefined, t68384, uint32_t(2)); })}; call(G.warm12_4194, undefined, t68383, uint32_t(1)); })))); double sunk_36429 = (((!truthy(leaf4_36416) && equal(get(get(get(sc_36405, NM(4), SITE(42198)), NM(104), SITE(42199)), NM(80), SITE(42200)), TX(48))) && !truthy(get(sc_36405, NM(606), SITE(42201)))) ? (0.34 * high4_36415) : 0.0); double k_36430 = (0.86 + (0.24 * num(({ const Value t68385[] = {Value(12.0)}; call(r4_36417, undefined, t68385, uint32_t(1)); })))); Value V5_36431 = Value(array());
double mx_36432 = (truthy(m3_36418) ? ({ double t68389 = ({ Value t68388 = add(Value(1.1), ({ const Value t68386[] = {Value(33.0)}; call(r4_36417, undefined, t68386, uint32_t(1)); })); (num(t68388) * std::cos((6.28 * num(({ const Value t68387[] = {Value(34.0)}; call(r4_36417, undefined, t68387, uint32_t(1)); }))))); }); (t68389 * (truthy(leaf4_36416) ? 1.3 : 1.6)); }) : 0.0); double mn_36433 = (truthy(m3_36418) ? ({ double t68393 = ({ Value t68392 = add(Value(1.1), ({ const Value t68390[] = {Value(33.0)}; call(r4_36417, undefined, t68390, uint32_t(1)); })); (num(t68392) * std::sin((6.28 * num(({ const Value t68391[] = {Value(34.0)}; call(r4_36417, undefined, t68391, uint32_t(1)); }))))); }); (t68393 * (truthy(leaf4_36416) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68394(listed({Value(0.0), Value(1.0)})); t68394.next();) { Value ring7_36454 = t68394.now();
{ double i_36455 = 0.0;
for (; (i_36455 < 5.0); (i_36455 = (i_36455 + 1.0))) {
{
double a2_36456 = (a0_36425 + ({ double t68397 = ({ double t68396 = i_36455; (t68396 + (num(ring7_36454) * 0.5)); }); (t68397 * G.TURN_4227); })); double q2_36457 = ({ double t68401 = (R6_36423 * (0.78 + (0.44 * num(({ const Value t68398[] = {Value(({ double t68399 = (13.0 + (num(ring7_36454) * 5.0)); (t68399 + i_36455); }))}; call(r4_36417, undefined, t68398, uint32_t(1)); }))))); (t68401 * (truthy(ring7_36454) ? (truthy(leaf4_36416) ? (0.8 + (0.34 * num(({ const Value t68400[] = {Value((60.0 + i_36455))}; call(r4_36417, undefined, t68400, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36458 = (std::cos(a2_36456) * q2_36457); double dn_36459 = (std::sin(a2_36456) * q2_36457);
(void)({ const Value t68402 = V5_36431; ({ const Value t68403[] = {listed({f4203(dx_36458, dn_36459, (truthy(ring7_36454) ? ({ double t68406 = (high4_36415 * (sage2_36422 ? 0.62 : (truthy(leaf4_36416) ? 0.54 : 0.48))); (t68406 * (truthy(leaf4_36416) ? (0.66 + (0.6 * num(({ const Value t68404[] = {Value((23.0 + i_36455))}; call(r4_36417, undefined, t68404, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68405[] = {Value((23.0 + i_36455))}; call(r4_36417, undefined, t68405, uint32_t(1)); })))))); }) : ((-0.18) * high4_36415)), mx_36432, mn_36433, p_36407, side8_36408, o_36409, h4_36412, out10_36406, hx7_36413, hd_36414, flat12_36419, sunk_36429), ({ double t68408 = (truthy(ring7_36454) ? 0.62 : 0.05); f4204(t68408, std::sin(a2_36456), ({ double t68407 = (num(ring7_36454) * 5.0); (t68407 + i_36455); }), k_36430, lit8_36424, leaf4_36416, r4_36417, sc_36405, base11_36428, top3_36426); })})}; invoke(t68402, NM(2), SITE(42202), t68403, uint32_t(1)); }); });
}
} }
}
Value T6_36436 = listed({({ double t68411 = ((R6_36423 * 0.25) * (num(({ const Value t68409[] = {Value(28.0)}; call(r4_36417, undefined, t68409, uint32_t(1)); })) - 0.5)); double t68412 = ((R6_36423 * 0.25) * (num(({ const Value t68410[] = {Value(29.0)}; call(r4_36417, undefined, t68410, uint32_t(1)); })) - 0.5)); f4203(t68411, t68412, (high4_36415 * (sage2_36422 ? 1.02 : (truthy(leaf4_36416) ? 0.92 : 0.72))), mx_36432, mn_36433, p_36407, side8_36408, o_36409, h4_36412, out10_36406, hx7_36413, hd_36414, flat12_36419, sunk_36429); }), f4204(1.0, 0.0, 10.0, k_36430, lit8_36424, leaf4_36416, r4_36417, sc_36405, base11_36428, top3_36426)}); Value w_36437 = listed({listed({Value(Jmod(X_36410, 4000.0)), Value(z_36411)}), listed({Value((Jmod(X_36410, 4000.0) + high4_36415)), Value(z_36411)}), listed({Value(Jmod(X_36410, 4000.0)), Value((z_36411 + high4_36415))})}); Value tri2_36438 = Value(function(w4205, "tri2", 0, {L5_36420, w_36437}, 2));
{ double i_36463 = 0.0;
for (; (i_36463 < 5.0); (i_36463 = (i_36463 + 1.0))) {
{
double n3_36464 = Jmod((i_36463 + 1.0), 5.0);
(void)({ const Value t68414[] = {element(V5_36431, i_36463), element(V5_36431, n3_36464), element(V5_36431, (5.0 + i_36463))}; call(tri2_36438, undefined, t68414, uint32_t(3)); });
(void)({ const Value t68415[] = {element(V5_36431, n3_36464), element(V5_36431, (5.0 + n3_36464)), element(V5_36431, (5.0 + i_36463))}; call(tri2_36438, undefined, t68415, uint32_t(3)); });
(void)({ const Value t68416[] = {element(V5_36431, (5.0 + i_36463)), element(V5_36431, (5.0 + n3_36464)), T6_36436}; call(tri2_36438, undefined, t68416, uint32_t(3)); });
}
} }
return undefined;
}
// q2 130435
Value f4271(Value v_37056, Box* e_37054, double l_37052, Value B14_37035, Value to2_37053) { 
Value u_37057 = add(Value(((num(add(e_37054->v, Value(0.5))) * l_37052) / 7.0)), v_37056);
return listed({({ Value t69421 = element(B14_37035, 0.0); add(t69421, Value((num(element(to2_37053, 0.0)) * num(u_37057)))); }), ({ Value t69422 = element(B14_37035, 1.0); add(t69422, Value((num(element(to2_37053, 1.0)) * num(u_37057)))); }), ({ Value t69423 = element(B14_37035, 2.0); add(t69423, Value((num(element(to2_37053, 2.0)) * num(u_37057)))); })});
}
Value w4271(const Call& c) { (void)c; Box* e_37054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37052 = num(c.fn->held_()[1]); const Value B14_37035 = c.fn->held_()[2]; const Value to2_37053 = c.fn->held_()[3]; return Value(f4271(c[0], e_37054, l_37052, B14_37035, to2_37053)); }
// function 130607
Value w4311(const Call& c) { (void)c;     Value v_37301 = c[0]; 
return Value((num(v_37301) * 0.8));
}
// vapour 131298
Value f4345(Value A3_37584, Value st6_37585, Value light5_37586) { Globals& G = *now_; 
Value l_37587 = Value(array()); Value e_37588 = get(A3_37584, NM(287), SITE(43439)); Value s2_37589 = get(st6_37585, NM(103), SITE(43440)); Value time_37590 = ({ const Value t70261 = get(st6_37585, NM(502), SITE(43441)); truthy(t70261) ? t70261 : Value(0.0); });
for (Walk t70262(({ const Value t70263 = get(get(A3_37584, NM(173), SITE(43442)), NM(450), SITE(43443)); invoke(t70263, NM(1411), SITE(43444), nullptr, uint32_t(0)); })); t70262.next();) { Value q2_37597 = t70262.now();
if ((({ Value t70264 = get(q2_37597, NM(103), SITE(43445)); less(t70264, Value((num(s2_37589) - 130.0)), 1); }) && ({ Value t70265 = get(q2_37597, NM(103), SITE(43446)); less(t70265, add(s2_37589, Value(1500.0)), 0); }))) {
{
for (Walk t70266(get(q2_37597, NM(663), SITE(43447))); t70266.next();) { Value i_37598 = t70266.now();
if (truthy(({ Value t70268; t70268 = ({ const Value t70269 = i_37598; if (t70269.none()) goto L70267; get(t70269, NM(1821), SITE(43448)); }); L70267: t70268; }))) {
for (Walk t70270(get(i_37598, NM(1821), SITE(43449))); t70270.next();) { Value p_37599 = t70270.now();
{
double x_37600 = ({ Value t70272 = ({ Value t70271 = element(p_37599, 0.0); add(t70271, get(q2_37597, NM(7), SITE(43450))); }); (num(t70272) - num(element(e_37588, 0.0))); }); double z_37601 = ({ Value t70274 = ({ Value t70273 = element(p_37599, 2.0); add(t70273, get(q2_37597, NM(493), SITE(43451))); }); (num(t70274) - num(element(e_37588, 2.0))); }); double d_37602 = Jhypot(x_37600, z_37601);
Value far8_37603 = ({ const Value t70275[] = {p_37599}; call(G.FAR7_4303, undefined, t70275, uint32_t(1)); });
if ((less(Value(d_37602), far8_37603, 0) && ({ double t70277 = ({ double t70276 = (x_37600 * num(element(get(A3_37584, NM(1822), SITE(43452)), 0.0))); (t70276 + (z_37601 * num(element(get(A3_37584, NM(1822), SITE(43453)), 2.0)))); }); (t70277 > (-num(element(p_37599, 7.0)))); }))) {
(void)({ const Value t70278 = l_37587; ({ const Value t70279[] = {listed({Value((d_37602 / num(far8_37603))), Value(x_37600), Value(({ Value t70281 = ({ Value t70280 = element(p_37599, 1.0); add(t70280, get(q2_37597, NM(8), SITE(43454))); }); (num(t70281) - num(element(e_37588, 1.0))); })), Value(z_37601), p_37599, get(i_37598, NM(66), SITE(43455)), Value(d_37602)})}; invoke(t70278, NM(2), SITE(43456), t70279, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70282 = 0.0; set(A3_37584, NM(1823), Value(t70282), SITE(43457)); t70282; });
if (!truthy(lengthOf(l_37587, SITE(43458)))) {
return undefined;
}
(void)({ const Value t70283 = l_37587; ({ const Value t70284[] = {Value(function(w4346, "", 2, {}, 2))}; invoke(t70283, NM(78), SITE(43459), t70284, uint32_t(1)); }); });
double n3_37591 = 0.0; double k_37592 = 0.0;
{ for (; (({ double t70286 = k_37592; less(Value(t70286), lengthOf(l_37587, SITE(43460)), 0); }) && ({ double t70287 = n3_37591; (t70287 < G.MOST11_4302); })); (k_37592 = (k_37592 + 1.0))) {
(void)(n3_37591 = ({ double t70288 = n3_37591; (t70288 + (less(element(element(l_37587, k_37592), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70289 = k_37592; set(l_37587, NM(82), Value(t70289), SITE(43461)); t70289; });
Value g_37593 = get(get(A3_37584, NM(522), SITE(43462)), NM(127), SITE(43463)); Value X_37594 = get(A3_37584, NM(1591), SITE(43464)); Value b_37595 = ({ const Value t70291 = A3_37584; Value t70290 = get(t70291, NM(1824), SITE(43465)); if (!truthy(t70290)) { t70290 = ({ const Value t70292[] = {Value(((9.0 * 6.0) * (G.MOST11_4302 + 8.0)))}; construct(global(NM(205), SITE(43467)), t70292, uint32_t(1)); }); set(t70291, NM(1824), t70290, SITE(43466)); } t70290; });
double j_37596 = 0.0;
{ Value i_37606 = lengthOf(l_37587, SITE(43468));
for (; truthy(({ const double t70294 = num(i_37606); i_37606 = Value((t70294 - 1.0)); t70294; })); ) {
{
const Value t70295 = listOf(element(l_37587, i_37606)); Value part3_37607 = element(t70295, 0.0); Value x_37608 = element(t70295, 1.0); Value y_37609 = element(t70295, 2.0); Value z_37610 = element(t70295, 3.0); Value p_37611 = element(t70295, 4.0); Value lit8_37612 = element(t70295, 5.0); Value d_37613 = element(t70295, 6.0); double N8_37614 = (less(d_37613, Value(90.0), 0) ? 8.0 : 5.0); double dx_37615 = ({ Value t70296 = element(p_37611, 3.0); (num(t70296) - num(element(p_37611, 0.0))); }); double dy_37616 = ({ Value t70297 = element(p_37611, 4.0); (num(t70297) - num(element(p_37611, 1.0))); }); double dz_37617 = ({ Value t70298 = element(p_37611, 5.0); (num(t70298) - num(element(p_37611, 2.0))); }); double long4_37618 = Jhypot({dx_37615, dy_37616, dz_37617}); double seed2_37619 = std::fabs(Jround(({ double t70299 = (num(element(p_37611, 0.0)) * 7.0); (t70299 + (num(element(p_37611, 2.0)) * 13.0)); }))); double rate_37620 = ((1.1 + (0.5 * num(({ const Value t70300[] = {Value(seed2_37619), Value(1.0)}; call(G.hash_268, undefined, t70300, uint32_t(2)); })))) / Jmax(2.2, long4_37618)); double near15_37621 = (1.0 - num(({ const Value t70301[] = {part3_37607, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70301, uint32_t(3)); }))); Value was_37622 = (truthy(({ const Value t70304 = lit8_37612; !truthy(t70304) ? t70304 : Value(less(element(lit8_37612, 0.0), Value(0.0), 3)); })) ? ({ const Value t70302 = light5_37586; ({ const Value t70303[] = {Value(function(w4347, "", 2, {lit8_37612}, 2))}; invoke(t70302, NM(16), SITE(43469), t70303, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37625 = 0.0;
for (; (o_37625 < N8_37614); (o_37625 = (o_37625 + 1.0))) {
{
double u_37626 = Jmod(num(({ double t70310 = ({ double t70308 = (num(time_37590) * rate_37620); (t70308 + (({ double t70307 = o_37625; (t70307 + (0.5 * num(({ const Value t70306[] = {Value(seed2_37619), Value(2.0), Value(o_37625)}; call(G.hash_268, undefined, t70306, uint32_t(3)); })))); }) / N8_37614)); }); add(Value(t70310), ({ const Value t70309[] = {Value(seed2_37619), Value(3.0)}; call(G.hash_268, undefined, t70309, uint32_t(2)); })); })), 1.0); Value r4_37627 = ({ const Value t70311[] = {element(p_37611, 6.0), element(p_37611, 7.0), Value(Jpow(u_37626, 0.8))}; call(G.mix3_265, undefined, t70311, uint32_t(3)); }); double a2_37628 = ({ double t70316 = (({ double t70314 = ((num(({ const Value t70312[] = {Value((num(element(p_37611, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70312, uint32_t(3)); })) * Jpow((8.0 / N8_37614), 0.5)) * Jpow((1.0 - u_37626), 1.4)); (t70314 * num(({ const Value t70313[] = {Value(u_37626), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70313, uint32_t(3)); }))); }) * near15_37621); (t70316 * num(({ const Value t70315[] = {d_37613, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70315, uint32_t(3)); }))); });
if ((a2_37628 < 0.006)) {
continue;
}
double w_37629 = ((((0.22 * long4_37618) * u_37626) * std::sin((({ double t70317 = ((u_37626 * 4.0) + (num(time_37590) * 0.5)); (t70317 + (o_37625 * 2.4)); }) + seed2_37619))) * 0.4); Value cx_37630 = ({ Value t70318 = add(x_37608, Value((dx_37615 * Jpow(u_37626, 1.4)))); add(t70318, Value((num(element(X_37594, 0.0)) * w_37629))); }); Value cy_37631 = add(y_37609, Value((dy_37616 * u_37626))); Value cz_37632 = ({ Value t70319 = add(z_37610, Value((dz_37617 * Jpow(u_37626, 1.4)))); add(t70319, Value((num(element(X_37594, 2.0)) * w_37629))); });
for (Walk t70320(G.CORNER_4301); t70320.next();) { const Value t70321 = listOf(t70320.now()); Value U2_37633 = element(t70321, 0.0); Value V5_37634 = element(t70321, 1.0);
{
(void)({ double t70324 = ({ const double t70322 = j_37596; j_37596 = (t70322 + 1.0); t70322; }); ({ const Value t70323 = add(cx_37630, Value(((num(element(X_37594, 0.0)) * num(U2_37633)) * num(r4_37627)))); put(b_37595, Value(t70324), t70323); t70323; }); });
(void)({ double t70327 = ({ const double t70325 = j_37596; j_37596 = (t70325 + 1.0); t70325; }); ({ const Value t70326 = add(cy_37631, Value((num(V5_37634) * num(r4_37627)))); put(b_37595, Value(t70327), t70326); t70326; }); });
(void)({ double t70330 = ({ const double t70328 = j_37596; j_37596 = (t70328 + 1.0); t70328; }); ({ const Value t70329 = add(cz_37632, Value(((num(element(X_37594, 2.0)) * num(U2_37633)) * num(r4_37627)))); put(b_37595, Value(t70330), t70329); t70329; }); });
(void)({ const Value t70332 = U2_37633; put(b_37595, Value(({ const double t70331 = j_37596; j_37596 = (t70331 + 1.0); t70331; })), t70332); t70332; });
(void)({ const Value t70334 = V5_37634; put(b_37595, Value(({ const double t70333 = j_37596; j_37596 = (t70333 + 1.0); t70333; })), t70334); t70334; });
{ double c2_37635 = 0.0;
for (; (c2_37635 < 3.0); (c2_37635 = (c2_37635 + 1.0))) {
(void)({ double t70340 = ({ const double t70338 = j_37596; j_37596 = (t70338 + 1.0); t70338; }); ({ const double t70339 = Jmin(1.2, ({ double t70337 = (num(({ Value t70336 = element(p_37611, 8.0); element(t70336, c2_37635); })) / 255.0); (t70337 * num(element(was_37622, c2_37635))); })); put(b_37595, Value(t70340), Value(t70339)); t70339; }); });
} }
(void)({ const double t70342 = a2_37628; put(b_37595, Value(({ const double t70341 = j_37596; j_37596 = (t70341 + 1.0); t70341; })), Value(t70342)); t70342; });
}
}
}
} }
}
} }
(void)({ const double t70343 = (j_37596 / 54.0); set(A3_37584, NM(1823), Value(t70343), SITE(43470)); t70343; });
if (!truthy(j_37596)) {
return undefined;
}
(void)({ const Value t70344 = g_37593; ({ const Value t70345[] = {get(g_37593, NM(1825), SITE(43471))}; invoke(t70344, NM(1826), SITE(43472), t70345, uint32_t(1)); }); });
(void)({ const Value t70346 = g_37593; ({ const Value t70347[] = {Value(false)}; invoke(t70346, NM(1827), SITE(43473), t70347, uint32_t(1)); }); });
(void)({ const Value t70348 = get(A3_37584, NM(522), SITE(43474)); ({ const Value t70349[] = {TX(2575)}; invoke(t70348, NM(839), SITE(43475), t70349, uint32_t(1)); }); });
(void)({ const Value t70350 = g_37593; ({ const Value t70351[] = {element(get(get(get(get(get(A3_37584, NM(522), SITE(43476)), NM(124), SITE(43477)), NM(211), SITE(43478)), NM(125), SITE(43479)), NM(81), SITE(43480)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70350, NM(1828), SITE(43481), t70351, uint32_t(4)); }); });
(void)({ const Value t70352 = get(A3_37584, NM(522), SITE(43482)); ({ const Value t70353[] = {TX(2576), Value(1.0)}; invoke(t70352, NM(76), SITE(43483), t70353, uint32_t(2)); }); });
(void)({ const Value t70354 = get(A3_37584, NM(522), SITE(43484)); ({ const Value t70355[] = {TX(2575), b_37595, Value(j_37596)}; invoke(t70354, NM(1015), SITE(43485), t70355, uint32_t(3)); }); });
(void)({ const Value t70356 = get(A3_37584, NM(522), SITE(43486)); ({ const Value t70357[] = {TX(2576), Value(0.0)}; invoke(t70356, NM(76), SITE(43487), t70357, uint32_t(2)); }); });
(void)({ const Value t70358 = g_37593; ({ const Value t70359[] = {Value(true)}; invoke(t70358, NM(1827), SITE(43488), t70359, uint32_t(1)); }); });
return undefined;
}
// function 131416
Value w4363(const Call& c) { (void)c;   const Value out10_37650 = c.fn->held_()[0];  Value p2_37708 = c[0]; Value o_37709 = c[1]; Value y2_37710 = c[2]; 
return f4351(p2_37708, o_37709, (num(y2_37710) - num(get(p2_37708, NM(542), SITE(43540)))), out10_37650);
}
// function 137643
Value w4618(const Call& c) { (void)c;     Value q2_39672 = c[0]; 
return element(q2_39672, 0.0);
}
// function 137713
Value w4645(const Call& c) { (void)c;   const Value q2_39797 = c.fn->held_()[0];  Value y2_39817 = c[0]; Value i_39818 = c[1]; Value l_39819 = c[2]; 
return Value((!truthy(i_39818) || ({ double t74153 = (num(y2_39817) - num(element(l_39819, (num(i_39818) - 1.0)))); (t74153 > ((num(get(q2_39797, NM(140), SITE(45844))) * 0.012) + 0.02)); })));
}
// skin4 137757
Value f4656(Value p_39867, Value b_39868, Value n3_39869, Value c2_39870, Value U2_39668, Box* over25_39696, Value s2_39678, Value f3_39656, Value V5_39660, Box* at19_39684) { Globals& G = *now_; 
Value l_39871 = ({ const Value t74187[] = {p_39867}; call(G.pieces2_4516, undefined, t74187, uint32_t(1)); }); Value gone2_39872 = Value(array());
for (Walk t74188(f4655(b_39868, over25_39696, s2_39678, f3_39656)); t74188.next();) { Value q2_39874 = t74188.now();
{
const Value t74190 = listOf(({ const Value t74189[] = {l_39871, q2_39874}; call(G.without3_4515, undefined, t74189, uint32_t(2)); })); Value a2_39875 = element(t74190, 0.0); Value g_39876 = element(t74190, 1.0);
(void)(l_39871 = a2_39875);
(void)({ const Value t74191 = gone2_39872; ({ Arr* t74192 = array(1); spread(t74192, g_39876); const Value t74192r = invoke(t74191, NM(2), SITE(45870), t74192->a, uint32_t(t74192->n)); keep(t74192); t74192r; }); });
}
}
Value z_39873 = Value(function(w4657, "z", 1, {b_39868}, 2));
for (Walk t74193(l_39871); t74193.next();) { Value q2_39878 = t74193.now();
(void)({ Value t74196 = ({ const Value t74194 = q2_39878; ({ const Value t74195[] = {z_39873}; invoke(t74194, NM(16), SITE(45871), t74195, uint32_t(1)); }); }); f4654(t74196, G.SKIN7_4523, c2_39870, n3_39869, U2_39668, undefined, V5_39660, at19_39684); });
}
for (Walk t74197(gone2_39872); t74197.next();) { Value q2_39879 = t74197.now();
(void)({ Value t74200 = ({ const Value t74198 = q2_39879; ({ const Value t74199[] = {z_39873}; invoke(t74198, NM(16), SITE(45872), t74199, uint32_t(1)); }); }); f4654(t74200, G.PLAIN6_4526, c2_39870, n3_39869, undefined, undefined, V5_39660, at19_39684); });
}
return undefined;
}
// uv 137835
Value f4669(Value a2_39952, Value y_39953, Value b_39954, Box* B14_39690, Value s2_39678, Value U2_39668, Value sx_39947, Value c0_39662, Value c1_39663, Value card5_39657, double W9_39666, double T6_39667) { 
double t_39955 = ({ double t74247 = (num(b_39954) - num(B14_39690->v)); Jmod(t74247, (2.0 * num(get(s2_39678, NM(4), SITE(45910))))); });
if (({ double t74248 = t_39955; less(Value(t74248), get(s2_39678, NM(4), SITE(45911)), 1); })) {
(void)(t_39955 = ({ double t74249 = (2.0 * num(get(s2_39678, NM(4), SITE(45912)))); (t74249 - t_39955); }));
}
return f4621(((less(sx_39947, Value(0.0), 1) ? less(get(s2_39678, NM(321), SITE(45915)), c0_39662, 0) : less(get(s2_39678, NM(322), SITE(45916)), c1_39663, 2)) ? Value(({ Value t74250 = get(s2_39678, NM(322), SITE(45913)); (num(t74250) - t_39955); })) : ({ Value t74251 = get(s2_39678, NM(321), SITE(45914)); add(t74251, Value(t_39955)); })), y_39953, card5_39657, W9_39666, T6_39667);
}
Value w4669(const Call& c) { (void)c; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39678 = c.fn->held_()[1]; const Value U2_39668 = c.fn->held_()[2]; const Value sx_39947 = c.fn->held_()[3]; const Value c0_39662 = c.fn->held_()[4]; const Value c1_39663 = c.fn->held_()[5]; const Value card5_39657 = c.fn->held_()[6]; const double W9_39666 = num(c.fn->held_()[7]); const double T6_39667 = num(c.fn->held_()[8]); return Value(f4669(c[0], c[1], c[2], B14_39690, s2_39678, U2_39668, sx_39947, c0_39662, c1_39663, card5_39657, W9_39666, T6_39667)); }
// function 138077
Value w4714(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40172 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40128 = c.fn->held_()[2]; const double q2_40140 = num(c.fn->held_()[3]); const double k_40134 = num(c.fn->held_()[4]);  Value s2_40206 = c[0]; 
return Value(less(({ const Value t74661[] = {get(s2_40206, NM(321), SITE(46246)), get(s2_40206, NM(322), SITE(46247)), f4712(x02_40172->v, card5_40128, q2_40140, k_40134), f4712(x12_40173->v, card5_40128, q2_40140, k_40134)}; call(G.cross4_4505, undefined, t74661, uint32_t(4)); }), Value(0.0), 1));
}
// slope2 138276
Value f4733(double dx_40333, double dz_40334, Value swim2_40269, Value sc_40264, Value out10_40266, Value X_40289, Value ex_40295, Value eb_40296, Value Z7_40290, Value i_40265, Value sg_40272, double cs2_40281, double sn_40282) { Globals& G = *now_; 
return ({ const Value t74824[] = {Value((({ Value t74825 = f4731(Value(dx_40333), Value(dz_40334), swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282); (num(t74825) - num(f4731(Value((-dx_40333)), Value((-dz_40334)), swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74824, uint32_t(3)); });
}
// kiosk 139159
Value w4797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40736 = c[0]; const Value t75522 = c[1]; needObject(t75522); Value X_40737 = get(t75522, NM(477), SITE(46966)); Value d_40738 = get(t75522, NM(550), SITE(46967)); 
(void)({ const Value t75523 = K2_40736; ({ const Value t75524[] = {add(X_40737, Value(1.7)), d_40738}; invoke(t75523, NM(81), SITE(46968), t75524, uint32_t(2)); }); });
double W9_40739 = 3.4; Value D11_40740 = add(d_40738, Value(2.0)); double y_40741 = 2.35;
(void)({ const Value t75525 = K2_40736; ({ const Value t75526[] = {X_40737, add(X_40737, Value(W9_40739)), Value(0.0), Value(y_40741), D11_40740, ({ const Value t75527[] = {get(G.C3_4584, NM(53), SITE(46969)), Value(0.55)}; call(G.dim13_4583, undefined, t75527, uint32_t(2)); })}; invoke(t75525, NM(621), SITE(46970), t75526, uint32_t(6)); }); });
(void)({ const Value t75528 = K2_40736; ({ const Value t75529[] = {X_40737, add(d_40738, Value(0.1)), D11_40740, Value(0.0), Value(y_40741), ({ const Value t75530[] = {get(G.C3_4584, NM(97), SITE(46971)), Value(0.8)}; call(G.dim13_4583, undefined, t75530, uint32_t(2)); })}; invoke(t75528, NM(271), SITE(46972), t75529, uint32_t(6)); }); });
(void)({ const Value t75531 = K2_40736; ({ const Value t75532[] = {add(X_40737, Value(W9_40739)), add(d_40738, Value(0.1)), D11_40740, Value(0.0), Value(y_40741), ({ const Value t75533[] = {get(G.C3_4584, NM(97), SITE(46973)), Value(0.72)}; call(G.dim13_4583, undefined, t75533, uint32_t(2)); })}; invoke(t75531, NM(271), SITE(46974), t75532, uint32_t(6)); }); });
(void)({ const Value t75534 = K2_40736; ({ const Value t75535[] = {X_40737, add(X_40737, Value(W9_40739)), d_40738, add(d_40738, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4584, NM(97), SITE(46975))}; invoke(t75534, NM(476), SITE(46976), t75535, uint32_t(7)); }); });
{ double i_40742 = 1.0;
for (; (i_40742 < 9.0); (i_40742 = (i_40742 + 1.0))) {
(void)({ const Value t75537 = K2_40736; ({ const Value t75538[] = {Value((num(add(X_40737, Value(((i_40742 * W9_40739) / 9.0)))) - 0.012)), add(add(X_40737, Value(((i_40742 * W9_40739) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40738) - 0.012)), ({ const Value t75539[] = {get(G.C3_4584, NM(97), SITE(46977)), Value(0.72)}; call(G.dim13_4583, undefined, t75539, uint32_t(2)); })}; invoke(t75537, NM(621), SITE(46978), t75538, uint32_t(6)); }); });
} }
(void)({ const Value t75540 = K2_40736; ({ const Value t75541[] = {Value((num(X_40737) - 0.08)), add(add(X_40737, Value(W9_40739)), Value(0.08)), Value((num(d_40738) - 0.1)), add(d_40738, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4584, NM(53), SITE(46979))}; invoke(t75540, NM(476), SITE(46980), t75541, uint32_t(7)); }); });
for (Walk t75542(listed({Value(1.38), Value(1.78)})); t75542.next();) { Value h4_40743 = t75542.now();
{
(void)({ const Value t75543 = K2_40736; ({ const Value t75544[] = {add(X_40737, Value(0.1)), Value((num(add(X_40737, Value(W9_40739))) - 0.1)), Value((num(h4_40743) - 0.04)), h4_40743, Value((num(D11_40740) - 0.3)), ({ const Value t75545[] = {get(G.C3_4584, NM(53), SITE(46981)), Value(0.8)}; call(G.dim13_4583, undefined, t75545, uint32_t(2)); })}; invoke(t75543, NM(621), SITE(46982), t75544, uint32_t(6)); }); });
{ double i_40744 = 0.0;
for (; (i_40744 < 15.0); (i_40744 = (i_40744 + 1.0))) {
if ((std::fabs((i_40744 - 9.0)) > 1.5)) {
{
(void)({ const Value t75547 = K2_40736; ({ const Value t75548[] = {({ Value t75549 = add(X_40737, Value(0.2)); add(t75549, Value((i_40744 * 0.21))); }), ({ Value t75550 = add(X_40737, Value(0.33)); add(t75550, Value((i_40744 * 0.21))); }), h4_40743, add(h4_40743, Value(0.17)), Value((num(D11_40740) - 0.31)), get(G.C3_4584, NM(1898), SITE(46983))}; invoke(t75547, NM(621), SITE(46984), t75548, uint32_t(6)); }); });
(void)({ const Value t75551 = K2_40736; ({ const Value t75552[] = {({ Value t75553 = add(X_40737, Value(0.2)); add(t75553, Value((i_40744 * 0.21))); }), ({ Value t75554 = add(X_40737, Value(0.33)); add(t75554, Value((i_40744 * 0.21))); }), add(h4_40743, Value(0.15)), add(h4_40743, Value(0.18)), Value((num(D11_40740) - 0.32)), get(G.C3_4584, NM(160), SITE(46985))}; invoke(t75551, NM(621), SITE(46986), t75552, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75555(listed({Value(0.0), Value(1.0), Value(2.0)})); t75555.next();) { Value i_40745 = t75555.now();
(void)({ const Value t75556 = K2_40736; ({ const Value t75557[] = {({ Value t75558 = add(X_40737, Value(0.3)); add(t75558, Value((num(i_40745) * 0.2))); }), ({ Value t75559 = add(X_40737, Value(0.43)); add(t75559, Value((num(i_40745) * 0.2))); }), Value(1.06), Value(1.23), add(d_40738, Value(0.1)), get(G.C3_4584, NM(1898), SITE(46987))}; invoke(t75556, NM(621), SITE(46988), t75557, uint32_t(6)); }); });
}
{
Value x_40746 = add(X_40737, Value(2.24)); Value e_40747 = add(d_40738, Value(1.05));
(void)f4798((-0.2), 0.2, 0.95, 1.5, get(G.C3_4584, NM(1899), SITE(46989)), MISSING, K2_40736, x_40746, e_40747);
(void)f4798((-0.05), 0.05, 1.48, 1.6, ({ const Value t75560[] = {get(G.C3_4584, NM(284), SITE(46990)), Value(1.2)}; call(G.dim13_4583, undefined, t75560, uint32_t(2)); }), MISSING, K2_40736, x_40746, e_40747);
(void)({ const Value t75561 = K2_40736; ({ const Value t75562[] = {x_40746, Value(1.68), Value(0.12), Value((num(e_40747) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75561, NM(349), SITE(46991), t75562, uint32_t(5)); }); });
(void)f4798((-0.13), 0.13, 1.72, 1.82, get(G.C3_4584, NM(440), SITE(46992)), 0.02, K2_40736, x_40746, e_40747);
(void)f4798((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75563[] = {get(G.C3_4584, NM(440), SITE(46993)), Value(0.8)}; call(G.dim13_4583, undefined, t75563, uint32_t(2)); }), 0.03, K2_40736, x_40746, e_40747);
(void)f4798((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75564[] = {get(G.C3_4584, NM(1899), SITE(46994)), Value(0.8)}; call(G.dim13_4583, undefined, t75564, uint32_t(2)); }), 0.02, K2_40736, x_40746, e_40747);
}
{ double i_40755 = 0.0;
for (; (i_40755 < 10.0); (i_40755 = (i_40755 + 1.0))) {
{
double a2_40756 = ({ double t75566 = (num(X_40737) - 0.15); (t75566 + ((i_40755 * (W9_40739 + 0.3)) / 10.0)); }); double b_40757 = (a2_40756 + ((W9_40739 + 0.3) / 10.0)); Value c2_40758 = (truthy(double(i32(i_40755) & i32(1.0))) ? get(G.C3_4584, NM(1834), SITE(46995)) : get(G.C3_4584, NM(24), SITE(46996)));
(void)({ const Value t75567 = K2_40736; ({ const Value t75568[] = {Value(a2_40756), Value(b_40757), Value((num(d_40738) - 0.75)), add(d_40738, Value(0.5)), Value(2.2), Value(2.62), c2_40758}; invoke(t75567, NM(700), SITE(46997), t75568, uint32_t(7)); }); });
(void)({ const Value t75569 = K2_40736; ({ const Value t75570[] = {Value(a2_40756), Value(b_40757), Value(2.04), Value(2.2), Value((num(d_40738) - 0.75)), ({ const Value t75571[] = {c2_40758, Value(0.92)}; call(G.dim13_4583, undefined, t75571, uint32_t(2)); })}; invoke(t75569, NM(621), SITE(46998), t75570, uint32_t(6)); }); });
}
} }
(void)({ const Value t75572 = K2_40736; ({ const Value t75573[] = {add(X_40737, Value(0.55)), Value((num(add(X_40737, Value(W9_40739))) - 0.55)), Value(2.62), Value(3.1), add(d_40738, Value(0.1)), get(G.C3_4584, NM(1834), SITE(46999))}; invoke(t75572, NM(621), SITE(47000), t75573, uint32_t(6)); }); });
(void)({ const Value t75574 = K2_40736; ({ const Value t75575[] = {TX(2653), add(X_40737, Value((W9_40739 / 2.0))), Value(2.72), add(d_40738, Value(0.08)), Value(0.28), get(G.C3_4584, NM(24), SITE(47001))}; invoke(t75574, NM(1900), SITE(47002), t75575, uint32_t(6)); }); });
(void)({ const Value t75576 = K2_40736; ({ const Value t75577[] = {add(X_40737, Value(0.55)), add(d_40738, Value(0.1)), add(d_40738, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75578[] = {get(G.C3_4584, NM(1834), SITE(47003)), Value(0.8)}; call(G.dim13_4583, undefined, t75578, uint32_t(2)); })}; invoke(t75576, NM(271), SITE(47004), t75577, uint32_t(6)); }); });
(void)({ const Value t75579 = K2_40736; ({ const Value t75580[] = {Value((num(add(X_40737, Value(W9_40739))) - 0.55)), add(d_40738, Value(0.1)), add(d_40738, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75581[] = {get(G.C3_4584, NM(1834), SITE(47005)), Value(0.8)}; call(G.dim13_4583, undefined, t75581, uint32_t(2)); })}; invoke(t75579, NM(271), SITE(47006), t75580, uint32_t(6)); }); });
(void)({ const Value t75582 = K2_40736; ({ const Value t75583[] = {add(X_40737, Value(0.22)), add(X_40737, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40738) - 0.02)), get(G.C3_4584, NM(931), SITE(47007))}; invoke(t75582, NM(621), SITE(47008), t75583, uint32_t(6)); }); });
(void)({ const Value t75584 = K2_40736; ({ const Value t75585[] = {TX(2654), add(X_40737, Value(0.91)), Value(0.57), Value((num(d_40738) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75584, NM(1900), SITE(47009), t75585, uint32_t(6)); }); });
(void)({ const Value t75586 = K2_40736; ({ const Value t75587[] = {add(X_40737, Value(2.0)), add(X_40737, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40738) - 0.02)), get(G.C3_4584, NM(931), SITE(47010))}; invoke(t75586, NM(621), SITE(47011), t75587, uint32_t(6)); }); });
(void)({ const Value t75588 = K2_40736; ({ const Value t75589[] = {TX(2655), add(X_40737, Value(2.5)), Value(0.57), Value((num(d_40738) - 0.03)), Value(0.15), get(G.C3_4584, NM(24), SITE(47012))}; invoke(t75588, NM(1900), SITE(47013), t75589, uint32_t(6)); }); });
(void)({ const Value t75590 = get(K2_40736, NM(197), SITE(47014)); ({ const Value t75591[] = {made(SHAPE(717), {add(X_40737, Value((W9_40739 / 2.0))), add(d_40738, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75590, NM(2), SITE(47015), t75591, uint32_t(1)); }); });
return undefined;
}
// P15 139238
Value f4807(Value X_40798, Value d_40799, Value V5_40776, Value q2_40789) { 
return ({ Value t75674 = ({ const Value t75670 = V5_40776; ({ const Value t75671[] = {get(q2_40789, NM(477), SITE(47084))}; invoke(t75670, NM(477), SITE(47085), t75671, uint32_t(1)); }); }); add(t75674, Value(({ double t75673 = ({ double t75672 = (num(X_40798) - num(get(q2_40789, NM(477), SITE(47086)))); (t75672 * num(get(V5_40776, NM(302), SITE(47087)))); }); (t75673 * f4805(d_40799)); }))); });
}
// rolled 151266
Value f5354(double x_44250, double t_44251) { Globals& G = *now_; 
double q2_44252 = ((t_44251 > 0.0) ? G.HEEL_5035 : G.BALL_5039); double C1_44253 = std::cos(t_44251); double S110_44254 = std::sin(t_44251);
(void)({ Value t81327 = G._f_5049; ({ const double t81326 = (((x_44250 + q2_44252) - (q2_44252 * C1_44253)) - (G.AN_5030 * S110_44254)); put(t81327, Value(0.0), Value(t81326)); t81326; }); });
(void)({ Value t81329 = G._f_5049; ({ const double t81328 = ((G.AN_5030 * C1_44253) - (q2_44252 * S110_44254)); put(t81329, Value(1.0), Value(t81328)); t81328; }); });
(void)({ const double t81330 = t_44251; put(G._f_5049, Value(2.0), Value(t81330)); t81330; });
return undefined;
}
// function 162444
Value w5467(const Call& c) { (void)c;   const Value x_45021 = c.fn->held_()[0]; const Value l_45032 = c.fn->held_()[1]; const double W9_45030 = num(c.fn->held_()[2]); const double y_45033 = num(c.fn->held_()[3]);  Value s2_45038 = c[0]; Value n3_45039 = c[1]; 
return ({ const Value t82866 = x_45021; ({ const Value t82867[] = {s2_45038, add(l_45032, Value((W9_45030 / 2.0))), Value(((y_45033 + 15.0) + (num(n3_45039) * 14.0)))}; invoke(t82866, NM(33), SITE(51574), t82867, uint32_t(3)); }); });
}
// function 164540
Value w5475(const Call& c) { (void)c;     Value a2_45080 = c[0]; Value q2_45081 = c[1]; 
return (({ Value t83004 = lengthOf(q2_45081, SITE(51701)); less(t83004, lengthOf(a2_45080, SITE(51702)), 1); }) ? q2_45081 : a2_45080);
}
// long4 164540
bool f5476(Value q2_45082, bool rolls_45072) { 
return (rolls_45072 && (std::fabs(num(get(q2_45082, NM(359), SITE(51703)))) > 30.0));
}
// tile 165015
Value f5516(Value c2_45325, Value q2_45326, bool on14_45327) { Globals& G = *now_; 
double lo_45329 = num(({ const Value t83400 = global(NM(14), SITE(52072)); ({ Arr* t83401 = array(1); spread(t83401, get(q2_45326, NM(1461), SITE(52073))); const Value t83401r = invoke(t83400, NM(134), SITE(52074), t83401->a, uint32_t(t83401->n)); keep(t83401); t83401r; }); })); double hi_45330 = num(({ const Value t83402 = global(NM(14), SITE(52075)); ({ Arr* t83403 = array(1); spread(t83403, get(q2_45326, NM(1461), SITE(52076))); const Value t83403r = invoke(t83402, NM(130), SITE(52077), t83403->a, uint32_t(t83403->n)); keep(t83403); t83403r; }); })); double span7_45331 = Jmax(40.0, (hi_45330 - lo_45329)); double n3_45332 = (num(lengthOf(get(q2_45326, NM(1461), SITE(52078)), SITE(52079))) - 1.0); Value H7_45333 = ({ const Value t83404 = get(q2_45326, NM(1461), SITE(52080)); ({ const Value t83405[] = {Value(function(w5519, "", 2, {Value(n3_45332), Value(lo_45329), Value(span7_45331)}, 2))}; invoke(t83404, NM(16), SITE(52081), t83405, uint32_t(1)); }); }); Value a2_45334 = element(get(q2_45326, NM(616), SITE(52082)), 0.0); Value z_45335 = ({ const Value t83406 = get(q2_45326, NM(616), SITE(52083)); ({ const Value t83407[] = {Value((-1.0))}; invoke(t83406, NM(81), SITE(52084), t83407, uint32_t(1)); }); }); double up6_45336 = (Jround((({ Value t83410 = ({ const Value t83408 = get(q2_45326, NM(1461), SITE(52085)); ({ const Value t83409[] = {Value(function(w5520, "", 3, {q2_45326}, 2)), Value(0.0)}; invoke(t83408, NM(132), SITE(52086), t83409, uint32_t(2)); }); }); (num(t83410) * (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45337 = glue({({ const Value t83411[] = {get(c2_45325, NM(85), SITE(52087))}; call(G.lengthOf_5439, undefined, t83411, uint32_t(1)); }), (truthy(get(q2_45326, NM(134), SITE(52089))) ? glue({TX(2975), get(q2_45326, NM(134), SITE(52088)), TX(2976)}) : TX(2))}); const Value t83412 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45335, 0.0))))), Value(Jmax(14.0, num(element(z_45335, 1.0))))})); Value fx2_45338 = element(t83412, 0.0); Value fy2_45339 = element(t83412, 1.0);
Value flag3_45340 = ({ const Value t83415 = ({ const Value t83413 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83414[] = {Value(function(w5521, "", 1, {fx2_45338, fy2_45339}, 2))}; invoke(t83413, NM(16), SITE(52090), t83414, uint32_t(1)); }); }); ({ const Value t83416[] = {TX(2)}; invoke(t83415, NM(17), SITE(52091), t83416, uint32_t(1)); }); });
return glue({TX(2977), (on14_45327 ? TX(2978) : TX(2)), TX(2979), get(c2_45325, NM(80), SITE(52092)), TX(2980), Value(!!on14_45327), TX(2981), ({ const Value t83417[] = {get(c2_45325, NM(91), SITE(52093))}; call(G.esc2_5456, undefined, t83417, uint32_t(1)); }), TX(2834), line10_45337, TX(2834), ({ const Value t83418 = get(q2_45326, NM(2075), SITE(52094)); truthy(t83418) ? t83418 : TX(2); }), (truthy(get(q2_45326, NM(2071), SITE(52096))) ? glue({TX(2982), ({ const Value t83419[] = {get(q2_45326, NM(2071), SITE(52095))}; call(G.clock3_5457, undefined, t83419, uint32_t(1)); })}) : TX(2)), TX(2983), f5517(get(q2_45326, NM(616), SITE(52097))), TX(2984), ({ const Value t83420 = element(a2_45334, 0.0); ({ const Value t83421[] = {Value(1.0)}; invoke(t83420, NM(437), SITE(52098), t83421, uint32_t(1)); }); }), TX(2985), ({ const Value t83422 = element(a2_45334, 1.0); ({ const Value t83423[] = {Value(1.0)}; invoke(t83422, NM(437), SITE(52099), t83423, uint32_t(1)); }); }), TX(2986), ({ const Value t83424 = Value((num(fx2_45338) - 1.2)); ({ const Value t83425[] = {Value(1.0)}; invoke(t83424, NM(437), SITE(52100), t83425, uint32_t(1)); }); }), TX(2987), ({ const Value t83426 = Value((num(fy2_45339) - 13.0)); ({ const Value t83427[] = {Value(1.0)}; invoke(t83426, NM(437), SITE(52101), t83427, uint32_t(1)); }); }), TX(2988), flag3_45340, TX(2989), ({ const Value t83428[] = {get(c2_45325, NM(91), SITE(52102))}; call(G.esc2_5456, undefined, t83428, uint32_t(1)); }), TX(2990), line10_45337, TX(2991), ({ const Value t83429 = get(q2_45326, NM(2075), SITE(52103)); truthy(t83429) ? t83429 : TX(2); }), TX(2964), (truthy(({ const bool t83430 = on14_45327; !t83430 ? Value(t83430) : get(c2_45325, NM(656), SITE(52104)); })) ? TX(2992) : TX(2)), TX(2993), f5517(H7_45333), TX(2994), Value(up6_45336), TX(67), (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(2995) : TX(249)), TX(2996), (truthy(get(q2_45326, NM(2071), SITE(52106))) ? glue({TX(2997), ({ const Value t83431[] = {get(q2_45326, NM(2071), SITE(52105))}; call(G.clock3_5457, undefined, t83431, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2998)});
}
// restOf 170889
Value f5642(Value c2_45850, Box* round53_45512, Box* HANDS3_45480) { Globals& G = *now_; 
Value l_45851 = ({ const Value t84606 = get(({ Value t84605 = G.KITS_130; element(t84605, get(get(c2_45850, NM(717), SITE(53258)), NM(152), SITE(53259))); }), NM(869), SITE(53260)); ({ const Value t84607[] = {Value(function(w5643, "", 1, {c2_45850}, 2))}; invoke(t84606, NM(70), SITE(53261), t84607, uint32_t(1)); }); });
return made(SHAPE(870), {({ const Value t84608[] = {({ const Value t84609 = l_45851; ({ const Value t84610[] = {Value(function(w5644, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45480), 0)}, 2)), Value(0.0)}; invoke(t84609, NM(132), SITE(53262), t84610, uint32_t(2)); }); })}; call(round53_45512->v, undefined, t84608, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84611 = l_45851; ({ const Value t84612[] = {Value(function(w5645, "", 2, {}, 2)), Value(0.0)}; invoke(t84611, NM(132), SITE(53263), t84612, uint32_t(2)); }); })) / 8.0))))});
}
// function 172450
Value w5743(const Call& c) { (void)c;   const Value speedOf_46062 = c.fn->held_()[0]; const Value D11_46039 = c.fn->held_()[1];  Value x_46193 = c[0]; Value y_46194 = c[1]; 
return Value(({ Value t85323 = f5709(y_46194, D11_46039); (num(t85323) - num(f5709(x_46193, D11_46039))); }));
}
// function 173070
Value w5793(const Call& c) { (void)c;   const Value i2_46379 = c.fn->held_()[0];  Value c2_46380 = c[0]; 
return Value(equal(get(c2_46380, NM(495), SITE(54448)), i2_46379));
}
// function 174495
Value w5868(const Call& c) { (void)c;     Value c2_46638 = c[0]; 
return add(TX(3610), c2_46638);
}
// function 175139
Value w5924(const Call& c) { (void)c;     Value x_46872 = c[0]; 
return Value(!looseEqual(get(x_46872, NM(2090), SITE(56565)), null));
}
// function 175412
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value j_46973 = c[0]; 
return Value((!truthy(({ const Value t88369 = G.GONE2_5127; ({ const Value t88370[] = {get(j_46973, NM(495), SITE(56943))}; invoke(t88369, NM(84), SITE(56944), t88370, uint32_t(1)); }); })) && !truthy(({ const Value t88371 = G.GONE2_5127; ({ const Value t88372[] = {({ Value t88374; t88374 = ({ const Value t88375 = get(j_46973, NM(1137), SITE(56945)); if (t88375.none()) goto L88373; get(t88375, NM(495), SITE(56946)); }); L88373: t88374; })}; invoke(t88371, NM(84), SITE(56947), t88372, uint32_t(1)); }); }))));
}
// function 176580
Value w6041(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p5_47276 = c[0]; 
return f6006(p5_47276, get(s2_47231, NM(2399), SITE(57558)), undefined);
}
// function 177570
Value w6138(const Call& c) { (void)c;   const Value x_47595 = c.fn->held_()[0]; const Value y_47593 = c.fn->held_()[1]; const bool old3_47592 = truthy(c.fn->held_()[2]); const Value i1_47578 = c.fn->held_()[3]; const Value i2_47579 = c.fn->held_()[4];  Value p_47599 = c[0]; 
(void)({ const Value t89845 = p_47599; ({ const Value t89846[] = {x_47595, Value(0.0), Value(function(w6139, "", 1, {y_47593}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89845, NM(664), SITE(57976), t89846, uint32_t(6)); }); });
(void)({ const Value t89847 = p_47599; ({ const Value t89848[] = {x_47595, y_47593, Value(function(w6140, "", 1, {Value(old3_47592), i1_47578, i2_47579}, 2))}; invoke(t89847, NM(664), SITE(57977), t89848, uint32_t(3)); }); });
return undefined;
}
// function 177571
Value w6139(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47593 = c.fn->held_()[0];  Value p2_47600 = c[0]; 
(void)({ const Value t89849 = p2_47600; ({ const Value t89850[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89849, NM(239), SITE(57978), t89850, uint32_t(3)); }); });
(void)({ const Value t89851[] = {p2_47600, Value(Jmax(0.14, (num(y_47593) - 0.035))), Value(0.3)}; call(G.jack_2419, undefined, t89851, uint32_t(3)); });
(void)({ const Value t89852[] = {p2_47600, Value(Jmax(0.14, (num(y_47593) - 0.035)))}; call(G.wood3_6048, undefined, t89852, uint32_t(2)); });
return undefined;
}
// view 177580
Value w6142(const Call& c) { (void)c;   const Value G22_47577 = c.fn->held_()[0]; const Value a2_47588 = c.fn->held_()[1];  Value t_47604 = c[0]; 
return (less(t_47604, Value(8.7), 0) ? listed({add(get(G22_47577, NM(394), SITE(57981)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t89855 = a2_47588; ({ const Value t89856[] = {t_47604}; invoke(t89855, NM(603), SITE(57982), t89856, uint32_t(1)); }); }));
}
// function 178396
Value w6207(const Call& c) { (void)c;   const Value t_47794 = c.fn->held_()[0];  Value p3_47811 = c[0]; 
(void)({ const Value t90400 = p3_47811; ({ const Value t90401[] = {Value(0.0), Value(0.0), Value(function(w6208, "", 1, {t_47794}, 2)), Value(0.0), Value(1.1)}; invoke(t90400, NM(664), SITE(58270), t90401, uint32_t(5)); }); });
(void)({ const Value t90402 = p3_47811; ({ const Value t90403[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90402, NM(524), SITE(58271), t90403, uint32_t(5)); }); });
return undefined;
}
// plan8 179222
Value f6266(Value i_48039, Value wide4_48040, Value G22_48041, Value q2_48042) { Globals& G = *now_; if (missing(wide4_48040)) wide4_48040 = Value(0.0); if (missing(q2_48042)) q2_48042 = Value(object()); 
if (truthy(({ const Value t91151 = G22_48041; !truthy(t91151) ? t91151 : Value(!truthy(({ const Value t91150[] = {G22_48041}; call(G.fits2_6155, undefined, t91150, uint32_t(1)); }))); }))) {
return f6222(i_48039, wide4_48040, G22_48041, made(SHAPE(1034), {TX(3335)}));
}
Value H7_48043 = ({ const Value t91152 = get(q2_48042, NM(715), SITE(58628)); truthy(t91152) ? t91152 : G.NONE11_6157; }); Value A3_48044 = element(G.ART2_708, i_48039); double c2_48045 = (num(({ Value t91153 = get(A3_48044, NM(394), SITE(58629)); add(t91153, get(A3_48044, NM(166), SITE(58630))); })) / 2.0); double h4_48046 = ({ double t91154 = G.HALF8_6154; Jmax(t91154, (num(lengthOf(A3_48044, SITE(58631))) / 2.0)); }); double l_48047 = ((c2_48045 - h4_48046) - 0.22); double r4_48048 = ((c2_48045 + h4_48046) + 0.2); Value W9_48049 = Value(array()); Value bench2_48051 = ({ const Value t91155[] = {H7_48043, TX(2018)}; call(G.has9_6159, undefined, t91155, uint32_t(2)); });
(void)f6267(TX(2018), (l_48047 - 1.62), 0.0, TX(2604), made(SHAPE(286), {(truthy(bench2_48051) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6146, NM(2440), SITE(58632)))}), W9_48049);
double top3_48052 = (truthy(bench2_48051) ? 0.88 : 0.8);
if (truthy(bench2_48051)) {
(void)f6267(TX(4090), (l_48047 - 0.5), 0.88, TX(2018), undefined, W9_48049);
}
(void)f6267(TX(4091), (l_48047 - 1.56), top3_48052, TX(2018), undefined, W9_48049);
(void)f6267(TX(4488), (l_48047 - 1.14), top3_48052, TX(2018), made(SHAPE(286), {listed({Value(0.3), Value(0.06)})}), W9_48049);
(void)f6267(TX(1534), (l_48047 - 0.74), top3_48052, TX(2018), made(SHAPE(286), {listed({Value(0.16), Value(0.09)})}), W9_48049);
(void)f6267(TX(4489), (l_48047 - 1.6), 1.24, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(0.78)})}), W9_48049);
(void)f6267(TX(4095), (c2_48045 - 2.0), 1.4, TX(1531), made(SHAPE(286), {listed({Value(0.92), Value(0.72)})}), W9_48049);
(void)f6267(TX(4096), (c2_48045 - 0.94), 1.42, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.59)})}), W9_48049);
(void)f6267(TX(596), (c2_48045 - 0.34), 1.9, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_48049);
(void)({ const Value t91158 = ({ const Value t91156 = get(H7_48043, NM(1477), SITE(58633)); ({ const Value t91157[] = {Value((-2.0))}; invoke(t91156, NM(74), SITE(58634), t91157, uint32_t(1)); }); }); ({ const Value t91159[] = {Value(function(w6268, "", 2, {Value(c2_48045), W9_48049}, 2))}; invoke(t91158, NM(21), SITE(58635), t91159, uint32_t(1)); }); });
{ double n3_48062 = 0.0;
for (; ({ double t91161 = n3_48062; (t91161 < Jmin(5.0, num(get(H7_48043, NM(2279), SITE(58636))))); }); (n3_48062 = (n3_48062 + 1.0))) {
(void)({ Value t91162 = add(TX(1074), Value(n3_48062)); double t91163 = ((c2_48045 + 1.12) - (n3_48062 * 0.15)); f6267(t91162, t91163, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.13), Value(0.24)})}), W9_48049); });
} }
(void)f6267(TX(4104), (c2_48045 - 0.34), 1.36, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_48049);
(void)f6267(TX(557), (c2_48045 - 0.3), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_48049);
if (truthy(get(get(H7_48043, NM(38), SITE(58637)), NM(310), SITE(58638)))) {
(void)f6267(TX(2774), (c2_48045 + 0.42), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.3), Value(0.26)})}), W9_48049);
}
(void)f6267(TX(4254), (c2_48045 + 0.8), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.46), Value(0.15)})}), W9_48049);
(void)f6267(TX(4490), (c2_48045 + 1.52), 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.24)})}), W9_48049);
if (truthy(get(H7_48043, NM(1215), SITE(58639)))) {
(void)f6267(TX(3024), (c2_48045 + 1.56), 1.2, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.4)})}), W9_48049);
}
(void)f6267(TX(4491), (r4_48048 + 0.04), 0.0, TX(2604), undefined, W9_48049);
(void)f6267(TX(4492), (r4_48048 + 0.1), 0.85, TX(4491), made(SHAPE(286), {listed({Value(0.2), Value(0.26)})}), W9_48049);
(void)f6267(TX(4493), (r4_48048 + 0.14), 1.42, TX(1531), undefined, W9_48049);
(void)f6267(TX(77), (r4_48048 + 0.76), 0.0, TX(2604), undefined, W9_48049);
(void)f6267(TX(4494), (r4_48048 + 0.92), 2.24, TX(1531), made(SHAPE(286), {listed({Value(0.14), Value(0.06)})}), W9_48049);
if (truthy(get(get(H7_48043, NM(38), SITE(58640)), NM(2441), SITE(58641)))) {
(void)f6267(TX(3359), (r4_48048 + 0.8), 1.44, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.32)})}), W9_48049);
}
if (truthy(lengthOf(get(H7_48043, NM(2184), SITE(58642)), SITE(58643)))) {
(void)f6267(TX(53), (r4_48048 + 1.38), 0.0, TX(2604), made(SHAPE(992), {TX(4495)}), W9_48049);
} else {
if (truthy(({ const Value t91164[] = {H7_48043, TX(4209)}; call(G.has9_6159, undefined, t91164, uint32_t(2)); }))) {
(void)f6267(TX(4209), (r4_48048 + 1.42), 0.0, TX(2604), undefined, W9_48049);
} else {
(void)f6267(TX(71), (r4_48048 + 1.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.5), Value(0.9)})}), W9_48049);
}
}
(void)f6267(TX(1368), (r4_48048 + 1.46), 1.06, TX(1531), made(SHAPE(286), {listed({Value(0.56), Value(1.1)})}), W9_48049);
if (less(wide4_48040, Value(0.9), 1)) {
(void)f6267(TX(1578), (l_48047 - 2.12), 0.0, TX(2604), undefined, W9_48049);
}
if (truthy(({ const Value t91167 = ({ const bool t91166 = less(wide4_48040, Value(0.75), 1); !t91166 ? Value(t91166) : ({ const Value t91165[] = {H7_48043, TX(4209)}; call(G.has9_6159, undefined, t91165, uint32_t(2)); }); }); !truthy(t91167) ? t91167 : lengthOf(get(H7_48043, NM(2184), SITE(58644)), SITE(58645)); }))) {
(void)f6267(TX(4209), (r4_48048 + 2.3), 0.0, TX(2604), undefined, W9_48049);
}
if (truthy(({ const Value t91168[] = {H7_48043, TX(4496)}; call(G.has9_6159, undefined, t91168, uint32_t(2)); }))) {
(void)f6267(TX(4089), (l_48047 - 1.42), 0.155, TX(2018), undefined, W9_48049);
}
return made(SHAPE(1035), {W9_48049, ({ const Value t91169 = global(NM(50), SITE(58646)); ({ const Value t91170[] = {({ const Value t91171 = W9_48049; ({ const Value t91172[] = {Value(function(w6269, "", 1, {}, 2))}; invoke(t91171, NM(16), SITE(58647), t91172, uint32_t(1)); }); })}; invoke(t91169, NM(1380), SITE(58648), t91170, uint32_t(1)); }); }), Value(l_48047), Value(r4_48048), Value(c2_48045), Value((l_48047 - 0.62)), Value((l_48047 - 0.06)), H7_48043, Value(top3_48052), Value((c2_48045 + 0.15)), Value((r4_48048 + 0.34)), Value(1.0)});
}
Value w6266(const Call& c) { (void)c;  return Value(f6266(c[0], c[1], c[2], c[3])); }
// function 179673
Value w6307(const Call& c) { (void)c;     Value p3_48157 = c[0]; 
(void)({ const Value t91578 = p3_48157; ({ const Value t91579[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4354), Value(1.0), Value(0.008)}; invoke(t91578, NM(61), SITE(58873), t91579, uint32_t(7)); }); });
(void)({ const Value t91580 = p3_48157; ({ const Value t91581[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91580, NM(61), SITE(58874), t91581, uint32_t(7)); }); });
return undefined;
}
// function 179690
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48161 = c.fn->held_()[0];  Value p3_48162 = c[0]; 
return ({ const Value t91590[] = {p3_48162, L5_48161}; call(G.spanner_2439, undefined, t91590, uint32_t(2)); });
}
// function 179712
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48067 = c.fn->held_()[0]; const Value H7_48077 = c.fn->held_()[1];  Value p2_48166 = c[0]; 
(void)({ const Value t91615 = p2_48166; ({ const Value t91616[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91615, NM(239), SITE(58891), t91616, uint32_t(3)); }); });
for (Walk t91617(listed({Value(0.02), Value(0.36), Value(0.7)})); t91617.next();) { Value a2_48171 = t91617.now();
(void)({ const Value t91618 = p2_48166; ({ const Value t91619[] = {a2_48171, Value(0.0), Value(0.08), Value(0.09), TX(4297)}; invoke(t91618, NM(61), SITE(58892), t91619, uint32_t(5)); }); });
}
(void)({ const Value t91620 = p2_48166; ({ const Value t91621[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4361)}; invoke(t91620, NM(61), SITE(58893), t91621, uint32_t(5)); }); });
Value e_48167 = ({ const Value t91622 = get(s2_48067, NM(2447), SITE(58894)); !t91622.none() ? t91622 : Value(7.0); }); const Value t91624 = listOf(({ const Value t91623[] = {e_48167}; call(G.engineSize_2425, undefined, t91623, uint32_t(1)); })); Value W9_48168 = element(t91624, 0.0); Value Hh_48169 = element(t91624, 1.0); double z_48170 = ({ double t91625 = (0.72 / num(W9_48168)); Jmin(Jmin(1.0, t91625), (0.72 / num(Hh_48169))); });
(void)({ const Value t91626 = p2_48166; ({ const Value t91627[] = {Value(0.4), Value(0.12), Value(function(w6315, "", 1, {e_48167}, 2)), Value(0.0), Value(z_48170)}; invoke(t91626, NM(664), SITE(58895), t91627, uint32_t(5)); }); });
(void)({ const Value t91628 = p2_48166; ({ const Value t91629[] = {glue({TX(4596), Value((0.2 + (num(Hh_48169) * z_48170))), TX(4012), Value((0.22 + (num(Hh_48169) * z_48170))), TX(4597), Value((0.2 + (num(Hh_48169) * z_48170))), TX(4598)}), TX(4599), TX(4600), Value(0.006)}; invoke(t91628, NM(550), SITE(58896), t91629, uint32_t(4)); }); });
(void)({ const Value t91630 = p2_48166; ({ const Value t91631[] = {Value(0.62), Value(0.3), Value(function(w6316, "", 1, {}, 2)), Value((-0.08))}; invoke(t91630, NM(664), SITE(58897), t91631, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48077, NM(2184), SITE(58898)), SITE(58899)), Value(1.0), 1)) {
(void)({ const Value t91632 = p2_48166; ({ const Value t91633[] = {glue({TX(4601), Value((num(lengthOf(get(H7_48077, NM(2184), SITE(58900)), SITE(58901))) - 1.0)), TX(4602)}), Value(0.4), Value(0.025), Value(0.036), TX(4309)}; invoke(t91632, NM(174), SITE(58902), t91633, uint32_t(5)); }); });
}
return undefined;
}
// function 179747
Value w6325(const Call& c) { (void)c;     Value p2_48186 = c[0]; 
(void)({ const Value t91679 = p2_48186; ({ const Value t91680[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4593), Value(1.0), Value(0.004)}; invoke(t91679, NM(61), SITE(58923), t91680, uint32_t(7)); }); });
(void)({ const Value t91681 = p2_48186; ({ const Value t91682[] = {TX(4617), Value(0.15), Value(0.125), Value(0.05), TX(4134)}; invoke(t91681, NM(174), SITE(58924), t91682, uint32_t(5)); }); });
(void)({ const Value t91683 = p2_48186; ({ const Value t91684[] = {TX(4618), Value(0.15), Value(0.07), Value(0.04), TX(4134)}; invoke(t91683, NM(174), SITE(58925), t91684, uint32_t(5)); }); });
(void)({ const Value t91685 = p2_48186; ({ const Value t91686[] = {TX(4619), Value(0.15), Value(0.02), Value(0.046), TX(4218)}; invoke(t91685, NM(174), SITE(58926), t91686, uint32_t(5)); }); });
return undefined;
}
// function 181166
Value w6489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48679 = c[0]; 
(void)({ const Value t92697 = p2_48679; ({ const Value t92698[] = {Value(0.0), Value(0.0), Value(0.1), TX(1864)}; invoke(t92697, NM(171), SITE(59571), t92698, uint32_t(4)); }); });
(void)({ const Value t92699 = p2_48679; ({ const Value t92700[] = {Value(0.0), Value(0.0), Value(0.03), TX(1913), Value(0.0)}; invoke(t92699, NM(171), SITE(59572), t92700, uint32_t(5)); }); });
{ double n3_48680 = 0.0;
for (; (n3_48680 < 5.0); (n3_48680 = (n3_48680 + 1.0))) {
(void)({ const Value t92702 = p2_48679; ({ const Value t92703[] = {listed({listed({Value((std::cos((({ double t92704 = n3_48680; (t92704 * num(G.TAU76_6193)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t92705 = n3_48680; (t92705 * num(G.TAU76_6193)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t92706 = n3_48680; (t92706 * num(G.TAU76_6193)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t92707 = n3_48680; (t92707 * num(G.TAU76_6193)); }) / 5.0)) * 0.085))})}), TX(1840), Value(0.012)}; invoke(t92702, NM(117), SITE(59573), t92703, uint32_t(3)); }); });
} }
return undefined;
}
// function 181271
Value w6516(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48759 = c[0]; 
return ({ const Value t92862 = p2_48759; ({ const Value t92863[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4760), G.INK14_6194, Value(0.005)}; invoke(t92862, NM(124), SITE(59670), t92863, uint32_t(4)); }); });
}
// function 181534
Value w6552(const Call& c) { (void)c;     Value p2_48968 = c[0]; 
return ({ const Value t93251 = p2_48968; ({ const Value t93252[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93251, NM(239), SITE(59920), t93252, uint32_t(3)); }); });
}
// small10 181614
Value f6575(Value c2_49039, Value what_49040) { Globals& G = *now_; 
const Value t93386 = c2_49039; needObject(t93386); Value G22_49041 = get(t93386, NM(703), SITE(59992)); Value ex_49042 = get(G22_49041, NM(2134), SITE(59993)); double y_49043 = 0.42; Value mx_49044 = add(ex_49042, Value(0.62)); bool big4_49045 = equal(what_49040, TX(1563)); Value part3_49046 = element(made(SHAPE(1127), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49040);
return made(SHAPE(1003), {what_49040, listed({add(ex_49042, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49039, NM(425), SITE(59994)), ((big4_49045 && equal(get(c2_49039, NM(425), SITE(59995)), TX(3158))) ? TX(4814) : what_49040)})}), ({ Arr* t93387 = array(3); spread(t93387, ({ const Value t93388[] = {({ const Value t93389[] = {Value(0.02), Value(0.9)}; call(G.backs2_6031, undefined, t93389, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93388, uint32_t(2)); })); spread(t93387, (equal(what_49040, TX(4239)) ? listed({listed({Value(1.0), TX(4809), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93387, (big4_49045 ? listed({listed({Value(2.13), TX(4248), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93390[] = {({ const Value t93391[] = {Value(3.62), Value(4.6)}; call(G.backs2_6031, undefined, t93391, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93390, uint32_t(2)); }))); Value{t93387}; }), Value(function(w6576, "at", 1, {Value(big4_49045), c2_49039, mx_49044, ex_49042, Value(y_49043), what_49040, G22_49041}, 0))});
}
// function 181730
Value w6610(const Call& c) { (void)c;   const Value hx7_49156 = c.fn->held_()[0]; const Value hy2_49157 = c.fn->held_()[1]; const Value t_49154 = c.fn->held_()[2];  Value p_49159 = c[0]; 
return ({ const Value t93578 = p_49159; ({ const Value t93579[] = {hx7_49156, hy2_49157, Value(function(w6611, "", 1, {t_49154}, 2)), Value(0.16)}; invoke(t93578, NM(664), SITE(60089), t93579, uint32_t(4)); }); });
}
// function 182605
Value w6654(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49318 = c.fn->held_()[0];  Value k_49331 = c[0]; 
return Value(equal(element(element(G.RARE5_6286, k_49331), 0.0), room9_49318));
}
// round13 184311
Value f6678(Value c2_49471, Value d_49472) { Globals& G = *now_; 
const Value t94113 = c2_49471; needObject(t94113); Value P15_49473 = get(t94113, NM(876), SITE(60452)); Value G22_49474 = get(t94113, NM(703), SITE(60453)); Value q2_49475 = ({ Value t94114 = G.SELLERS_6347; element(t94114, get(d_49472, NM(123), SITE(60454))); }); Value a2_49476 = ({ const Value t94115[] = {P15_49473}; call(G.spot5_6349, undefined, t94115, uint32_t(1)); }); Value f3_49477 = get(G22_49474, NM(149), SITE(60455)); Value e_49478 = ({ const Value t94116[] = {G22_49474}; call(G.pipe5_6342, undefined, t94116, uint32_t(1)); }); Value y_49479 = ({ const Value t94117[] = {TX(3154), add(a2_49476, Value(0.1))}; construct(G.Way2_6036, t94117, uint32_t(2)); }); Value X_49480 = add(({ Value t94118 = get(f3_49477, NM(7), SITE(60456)); add(t94118, get(f3_49477, NM(61), SITE(60457))); }), Value(0.2));
(void)({ const Value t94125 = ({ const Value t94123 = ({ const Value t94121 = ({ const Value t94119 = y_49479; ({ const Value t94120[] = {Value((-1.0))}; invoke(t94119, NM(169), SITE(60458), t94120, uint32_t(1)); }); }); ({ const Value t94122[] = {TX(1209), Value(0.7)}; invoke(t94121, NM(1131), SITE(60459), t94122, uint32_t(2)); }); }); ({ const Value t94124[] = {X_49480, Value(1.1)}; invoke(t94123, NM(1127), SITE(60460), t94124, uint32_t(2)); }); }); ({ const Value t94126[] = {Value((-1.0))}; invoke(t94125, NM(169), SITE(60461), t94126, uint32_t(1)); }); });
Value kick_49481 = add(get(y_49479, NM(174), SITE(60462)), Value(0.45));
(void)({ const Value t94143 = ({ const Value t94141 = ({ const Value t94139 = ({ const Value t94137 = ({ const Value t94135 = ({ const Value t94133 = ({ const Value t94131 = ({ const Value t94129 = ({ const Value t94127 = y_49479; ({ const Value t94128[] = {TX(1212), Value(1.2)}; invoke(t94127, NM(1131), SITE(60463), t94128, uint32_t(2)); }); }); ({ const Value t94130[] = {TX(500), Value(0.5)}; invoke(t94129, NM(1131), SITE(60464), t94130, uint32_t(2)); }); }); ({ const Value t94132[] = {TX(1235), Value(2.2)}; invoke(t94131, NM(1131), SITE(60465), t94132, uint32_t(2)); }); }); ({ const Value t94134[] = {get(G22_49474, NM(186), SITE(60466)), Value(1.2)}; invoke(t94133, NM(1127), SITE(60467), t94134, uint32_t(2)); }); }); ({ const Value t94136[] = {Value((-1.0))}; invoke(t94135, NM(169), SITE(60468), t94136, uint32_t(1)); }); }); ({ const Value t94138[] = {TX(1234), Value(1.7)}; invoke(t94137, NM(1131), SITE(60469), t94138, uint32_t(2)); }); }); ({ const Value t94140[] = {add(get(e_49478, NM(7), SITE(60470)), Value(0.35)), Value(1.3)}; invoke(t94139, NM(1127), SITE(60471), t94140, uint32_t(2)); }); }); ({ const Value t94142[] = {Value((-1.0))}; invoke(t94141, NM(169), SITE(60472), t94142, uint32_t(1)); }); }); ({ const Value t94144[] = {TX(1235), Value(2.3)}; invoke(t94143, NM(1131), SITE(60473), t94144, uint32_t(2)); }); });
Value back6_49482 = get(y_49479, NM(174), SITE(60474));
(void)({ const Value t94153 = ({ const Value t94151 = ({ const Value t94149 = ({ const Value t94147 = ({ const Value t94145 = y_49479; ({ const Value t94146[] = {TX(500), Value(0.6)}; invoke(t94145, NM(1131), SITE(60475), t94146, uint32_t(2)); }); }); ({ const Value t94148[] = {a2_49476, Value(1.6)}; invoke(t94147, NM(1127), SITE(60476), t94148, uint32_t(2)); }); }); ({ const Value t94150[] = {Value(1.0)}; invoke(t94149, NM(169), SITE(60477), t94150, uint32_t(1)); }); }); ({ const Value t94152[] = {TX(1396), Value(3.4)}; invoke(t94151, NM(1131), SITE(60478), t94152, uint32_t(2)); }); }); invoke(t94153, NM(101), SITE(60479), nullptr, uint32_t(0)); });
Value A3_49483 = add(kick_49481, Value(1.6)); Value B14_49484 = add(A3_49483, Value(3.0)); Value C7_49485 = add(B14_49484, Value(2.7)); Value D11_49486 = add(C7_49485, Value(2.7)); Value len3_49487 = add(D11_49486, Value(3.2)); double sill3_49488 = Jmax(0.5, num(add(get(G22_49474, NM(796), SITE(60480)), Value(0.28))));
return made(SHAPE(1041), {len3_49487, listed({A3_49483, B14_49484, C7_49485, D11_49486}), Value(function(w6679, "view", 1, {A3_49483, B14_49484, f3_49477, G22_49474, C7_49485, Value(sill3_49488), D11_49486, e_49478, P15_49473}, 2)), listed({listed({add(kick_49481, Value(0.5)), get(q2_49475, NM(425), SITE(60481)), get(q2_49475, NM(80), SITE(60482))})}), ({ Arr* t94154 = array(4); t94154->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), len3_49487})); t94154->push(listed({kick_49481, TX(4722), Value(0.0), Value(0.6)})); spread(t94154, (truthy(get(q2_49475, NM(2490), SITE(60483))) ? listed({listed({kick_49481, TX(1674), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94154, (truthy(get(q2_49475, NM(280), SITE(60484))) ? listed({listed({kick_49481, TX(1421), Value(0.0), Value(0.5), add(kick_49481, Value(1.2))})}) : Value(array()))); Value{t94154}; }), Value(function(w6680, "at", 1, {D11_49486, y_49479, back6_49482, a2_49476, q2_49475, kick_49481, c2_49471, G22_49474, d_49472, A3_49483, B14_49484, f3_49477}, 0))});
}
// function 184388
Value w6693(const Call& c) { (void)c;   const Value G22_49533 = c.fn->held_()[0]; const Value d_49531 = c.fn->held_()[1]; const Value t_49546 = c.fn->held_()[2];  Value p2_49555 = c[0]; 
return f6669(p2_49555, G22_49533, get(d_49531, NM(302), SITE(60596)), t_49546);
}
// kw 191601
Value f6795(Value c2_49969) { 
return ({ const Value t95146 = ({ const Value t95145 = get(c2_49969, NM(2002), SITE(61244)); truthy(t95145) ? t95145 : ({ Value t95143; t95143 = ({ const Value t95144 = get(c2_49969, NM(1266), SITE(61245)); if (t95144.none()) goto L95142; get(t95144, NM(2002), SITE(61246)); }); L95142: t95143; }); }); truthy(t95146) ? t95146 : Value(0.0); });
}
// picture4 197524
Value f6909(Value now4_50376) { Globals& G = *now_; 
(void)({ const Value t97310 = G.beat2_7192; ({ const Value t97311[] = {now4_50376}; invoke(t97310, NM(1307), SITE(63658), t97311, uint32_t(1)); }); });
(void)({ Value t97313 = G.TICK_248; ({ const Value t97312 = get(G.beat2_7192, NM(174), SITE(63659)); set(t97313, NM(174), t97312, SITE(63660)); t97312; }); });
(void)({ const Value t97314 = now4_50376; set(G.TICK_248, NM(2515), t97314, SITE(63661)); t97314; });
double dt_50377 = Jmin(0.1, (num(get(G.beat2_7192, NM(2637), SITE(63662))) / 1000.0));
(void)({ const Value t97315[] = {Value(dt_50377)}; call(G.standStill_6955, undefined, t97315, uint32_t(1)); });
Box* t_50378 = box(({ const Value t97316 = G.host4_6744; ({ const Value t97317[] = {get(G.beat2_7192, NM(174), SITE(63663))}; invoke(t97316, NM(386), SITE(63664), t97317, uint32_t(1)); }); }));
(void)({ const Value t97318[] = {get(G.beat2_7192, NM(174), SITE(63665))}; call(G.step4_5178, undefined, t97318, uint32_t(1)); });
(void)({ const Value t97319 = G.evening2_6998; ({ const Value t97320[] = {now4_50376}; invoke(t97319, NM(1307), SITE(63666), t97320, uint32_t(1)); }); });
if (truthy(({ const bool t97321 = (equal(get(G.S43_6763, NM(1221), SITE(63667)), TX(2385)) && equal(get(G.S43_6763, NM(603), SITE(63668)), TX(2385))); !t97321 ? Value(t97321) : get(t_50378->v, NM(127), SITE(63669)); }))) {
(void)(t_50378->v = ({ Obj* t97322 = object(3); copyInto(t97322, t_50378->v); t97322->put(NM(2), get(t_50378->v, NM(127), SITE(63670))); t97322->put(NM(127), Value(0.0)); Value{t97322}; }));
}
if (truthy(({ const bool t97324 = (({ Value t97323 = get(t_50378->v, NM(0), SITE(63671)); equal(t97323, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6763, NM(1137), SITE(63672)))); t97324 ? Value(t97324) : G.hello_6984; }))) {
return undefined;
}
(void)({ const Value t97325 = G.report_247; ({ const Value t97326[] = {TX(5354)}; invoke(t97325, NM(986), SITE(63673), t97326, uint32_t(1)); }); });
(void)f6904(t_50378->v, dt_50377);
(void)({ const Value t97327 = G.report_247; ({ const Value t97328[] = {TX(3958)}; invoke(t97327, NM(986), SITE(63674), t97328, uint32_t(1)); }); });
if ((equal(get(G.S43_6763, NM(603), SITE(63675)), TX(637)) || equal(get(G.S43_6763, NM(603), SITE(63676)), TX(5100)))) {
(void)({ Value t97330; t97330 = ({ const Value t97332 = ({ const Value t97331 = get(G.CHIP_48, NM(586), SITE(63677)); if (t97331.none()) goto L97329; get(t97331, NM(2415), SITE(63678)); }); if (t97332.none()) goto L97329; ({ const Value t97333[] = {Value(false)}; invoke(t97332, NM(2638), SITE(63679), t97333, uint32_t(1)); }); }); L97329: t97330; });
}
(void)f6905();
if (equal(get(G.S43_6763, NM(603), SITE(63680)), TX(637))) {
{
(void)({ const Value t97334 = G.garage2_7087; ({ const Value t97335[] = {t_50378->v}; invoke(t97334, NM(386), SITE(63681), t97335, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6763, NM(603), SITE(63682)), TX(5100))) {
{
(void)({ const Value t97336 = G.career_7090; ({ const Value t97337[] = {Value(dt_50377)}; invoke(t97336, NM(386), SITE(63683), t97337, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6763, NM(1221), SITE(63684)), TX(3062))) {
{
(void)({ const Value t97338 = G.venue_7082; ({ const Value t97339[] = {Value(dt_50377), made(SHAPE(1247), {Value(equal(get(G.S43_6763, NM(1221), SITE(63685)), TX(52))), Value(((!!truthy(get(G.S43_6763, NM(680), SITE(63686))) || equal(get(G.S43_6763, NM(1221), SITE(63687)), TX(2385))) || !!truthy(call(G.friend_5177, undefined, nullptr, uint32_t(0))))), Value(function(w6910, "send", 2, {}, 2)), get(t_50378->v, NM(1911), SITE(63688)), get(t_50378->v, NM(1519), SITE(63689))})}; invoke(t97338, NM(681), SITE(63690), t97339, uint32_t(2)); }); });
(void)({ Value t97341 = get(G.strip5_6755, NM(2202), SITE(63692)); ({ const Value t97340 = get(G.venue_7082, NM(86), SITE(63691)); set(t97341, NM(86), t97340, SITE(63693)); t97340; }); });
if ((equal(get(G.S43_6763, NM(1221), SITE(63694)), TX(52)) && !truthy(call(G.friend_5177, undefined, nullptr, uint32_t(0))))) {
(void)f6906(t_50378->v, dt_50377);
}
if (truthy(({ const Value t97344 = ({ const Value t97343 = ({ const Value t97342 = get(G.S43_6763, NM(617), SITE(63695)); !truthy(t97342) ? t97342 : Value(less(get(t_50378->v, NM(1912), SITE(63696)), Value(1.0), 3)); }); !truthy(t97343) ? t97343 : Value(less(get(t_50378->v, NM(1912), SITE(63697)), Value(3.0), 2)); }); !truthy(t97344) ? t97344 : Value(!truthy(get(G.venue_7082, NM(628), SITE(63698)))); }))) {
(void)({ Value t97346 = get(G.S43_6763, NM(617), SITE(63700)); ({ const Value t97345 = get(G.venue_7082, NM(1634), SITE(63699)); set(t97346, NM(754), t97345, SITE(63701)); t97345; }); });
}
if ((((equal(get(G.S43_6763, NM(1221), SITE(63702)), TX(52)) && !less(get(t_50378->v, NM(1912), SITE(63703)), Value(0.0), 1)) && ({ Value t97347 = get(G.S43_6763, NM(1520), SITE(63704)); !equal(t97347, get(G.venue_7082, NM(640), SITE(63705))); })) && !truthy(({ Value t97349; t97349 = ({ const Value t97350 = get(G.S43_6763, NM(680), SITE(63706)); if (t97350.none()) goto L97348; get(t97350, NM(2236), SITE(63707)); }); L97348: t97349; })))) {
(void)f6816(undefined);
}
if (((equal(get(G.S43_6763, NM(1221), SITE(63708)), TX(52)) && !less(get(t_50378->v, NM(1912), SITE(63709)), Value(0.0), 1)) && (std::fabs(({ Value t97352 = ({ const Value t97351 = get(G.S43_6763, NM(673), SITE(63710)); truthy(t97351) ? t97351 : Value(1.0); }); (num(t97352) - num(get(G.venue_7082, NM(673), SITE(63711)))); })) > 0.08))) {
{
(void)({ Value t97354 = G.S43_6763; ({ const Value t97353 = get(G.venue_7082, NM(673), SITE(63712)); set(t97354, NM(673), t97353, SITE(63713)); t97353; }); });
Value k_50381 = ({ Value t97357 = get(G.S43_6763, NM(1137), SITE(63715)); ({ const Value t97356 = ({ const Value t97355[] = {get(G.S43_6763, NM(495), SITE(63714))}; call(G.track2_6768, undefined, t97355, uint32_t(1)); }); set(t97357, NM(1556), t97356, SITE(63716)); t97356; }); });
(void)({ const Value t97358 = G.strip5_6755; ({ const Value t97359[] = {get(G.S43_6763, NM(495), SITE(63717)), get(G.S43_6763, NM(1137), SITE(63718)), k_50381}; invoke(t97358, NM(2527), SITE(63719), t97359, uint32_t(3)); }); });
(void)({ const Value t97360 = G.host4_6744; ({ const Value t97361[] = {TX(3009), made(SHAPE(1209), {Value(7.0), get(k_50381, NM(2023), SITE(63720))})}; invoke(t97360, NM(2528), SITE(63721), t97361, uint32_t(2)); }); });
(void)({ const Value t97362 = G.stand8_6746; ({ const Value t97363[] = {made(SHAPE(1218), {get(G.S43_6763, NM(495), SITE(63722)), get(k_50381, NM(1852), SITE(63723)), ({ Value t97364 = get(k_50381, NM(1852), SITE(63724)); add(t97364, get(k_50381, NM(2023), SITE(63725))); })})}; invoke(t97362, NM(2202), SITE(63726), t97363, uint32_t(1)); }); });
(void)f6833();
}
}
if (((equal(get(G.S43_6763, NM(1221), SITE(63727)), TX(52)) && !less(get(t_50378->v, NM(1912), SITE(63728)), Value(0.0), 1)) && ({ Value t97365 = get(G.S43_6763, NM(674), SITE(63729)); !equal(t97365, get(G.venue_7082, NM(674), SITE(63730))); }))) {
{
Value first4_50382 = ({ const Value t97369 = ({ const Value t97368 = ({ const bool t97367 = ({ Value t97366 = get(G.S43_6763, NM(674), SITE(63731)); equal(t97366, ({ 0.0; undefined; })); }); !t97367 ? Value(t97367) : get(G.venue_7082, NM(628), SITE(63732)); }); !truthy(t97368) ? t97368 : Value(!truthy(get(get(G.venue_7082, NM(640), SITE(63733)), NM(2019), SITE(63734)))); }); !truthy(t97369) ? t97369 : Value(equal(get(get(G.venue_7082, NM(640), SITE(63735)), NM(183), SITE(63736)), Value(1.0))); });
(void)({ Value t97371 = G.S43_6763; ({ const Value t97370 = get(G.venue_7082, NM(674), SITE(63737)); set(t97371, NM(674), t97370, SITE(63738)); t97370; }); });
if (!truthy(first4_50382)) {
(void)f6833();
}
}
}
}
}
if (((((((equal(get(G.S43_6763, NM(1221), SITE(63739)), TX(3062)) && equal(get(G.S43_6763, NM(603), SITE(63740)), TX(3062))) && !truthy(get(G.S43_6763, NM(680), SITE(63741)))) && !truthy(get(G.tour_7081, NM(2529), SITE(63742)))) && ({ Value t97372 = get(G.S43_6763, NM(2531), SITE(63743)); equal(t97372, get(G.S43_6763, NM(495), SITE(63744))); })) && less(get(t_50378->v, NM(2585), SITE(63745)), Value(0.0), 3)) && (({ Value t97374 = ({ const Value t97373 = global(NM(218), SITE(63746)); invoke(t97373, NM(219), SITE(63747), nullptr, uint32_t(0)); }); (num(t97374) - num(get(G.S43_6763, NM(2535), SITE(63748)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97377 = ({ const Value t97376 = ({ Value t97375 = G.tanks_6785; element(t97375, get(G.S43_6763, NM(495), SITE(63749))); }); !t97376.none() ? t97376 : Value((-1.0)); }); (num(t97377) - num(get(t_50378->v, NM(2585), SITE(63750)))); })) > 0.02)) {
{
(void)({ Value t97379 = G.tanks_6785; Value t97380 = get(G.S43_6763, NM(495), SITE(63752)); ({ const Value t97378 = get(t_50378->v, NM(2585), SITE(63751)); put(t97379, t97380, t97378); t97378; }); });
(void)({ const double t97381 = 1.0; set(G.tanks_6785, NM(81), Value(t97381), SITE(63753)); t97381; });
}
}
}
}
(void)({ const Value t97382[] = {t_50378->v, (equal(get(G.S43_6763, NM(1221), SITE(63757)), TX(3062)) ? Value(!!truthy(get(G.tour_7081, NM(65), SITE(63754)))) : ({ const bool t97383 = equal(get(G.S43_6763, NM(1221), SITE(63755)), TX(52)); !t97383 ? Value(t97383) : get(G.venue_7082, NM(65), SITE(63756)); }))}; call(G.lampStep_6908, undefined, t97382, uint32_t(2)); });
(void)({ Value t97391 = G.tour_7081; ({ const Value t97390 = ({ Value t97389 = get(G.strip5_6755, NM(2202), SITE(63762)); ({ const Value t97388 = ({ Value t97387 = get(G.stage_6756, NM(2202), SITE(63760)); ({ const Value t97386 = ({ Value t97385 = get(G.tour_7081, NM(2202), SITE(63758)); ({ const Value t97384 = G.lamps3_6901; set(t97385, NM(197), t97384, SITE(63759)); t97384; }); }); set(t97387, NM(197), t97386, SITE(63761)); t97386; }); }); set(t97389, NM(197), t97388, SITE(63763)); t97388; }); }); set(t97391, NM(197), t97390, SITE(63764)); t97390; }); });
(void)({ const Value t97392[] = {t_50378->v, Value(dt_50377)}; call(G.wipeStep_6900, undefined, t97392, uint32_t(2)); });
(void)({ Value t97396 = G.tour_7081; ({ const Value t97395 = ({ Value t97394 = G.strip5_6755; ({ const Value t97393 = G.wipers_6893; set(t97394, NM(2639), t97393, SITE(63765)); t97393; }); }); set(t97396, NM(2639), t97395, SITE(63766)); t97395; }); });
if (truthy(({ const Value t97400 = ({ const bool t97397 = (less(get(G.S43_6763, NM(2026), SITE(63767)), Value(0.0), 1) || less(get(G.S43_6763, NM(392), SITE(63768)), Value(0.0), 1)); t97397 ? Value(t97397) : get(G.onGrid2_6817, NM(1567), SITE(63769)); }); !truthy(t97400) ? t97400 : Value((({ Value t97399 = ({ const Value t97398 = global(NM(218), SITE(63770)); invoke(t97398, NM(219), SITE(63771), nullptr, uint32_t(0)); }); (num(t97399) - num(G.heldAt_6815)); }) > 250.0)); }))) {
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6763, NM(1221), SITE(63772)), TX(3062))) {
{
{
Value q2_50384 = ({ const Value t97401[] = {TX(5175)}; call(G.__6736, undefined, t97401, uint32_t(1)); }); bool off3_50385 = (!truthy(get(G.tour_7081, NM(2529), SITE(63773))) && !truthy(({ const Value t97405 = get(G.tour_7081, NM(1849), SITE(63774)); !truthy(t97405) ? t97405 : ({ Value t97403; t97403 = ({ const Value t97404 = get(G.tour_7081, NM(1595), SITE(63775)); if (t97404.none()) goto L97402; get(t97404, NM(2630), SITE(63776)); }); L97402: t97403; }); })));
if ((equal(get(G.S43_6763, NM(603), SITE(63777)), TX(3062)) && !equal(get(q2_50384, NM(1158), SITE(63778)), Value(off3_50385)))) {
(void)({ const bool t97406 = off3_50385; set(q2_50384, NM(1158), Value(t97406), SITE(63779)); t97406; });
}
if (truthy(get(G.tour_7081, NM(2529), SITE(63780)))) {
{
Value a2_50386 = (truthy(({ const Value t97408 = get(G.tilt_6985, NM(220), SITE(63782)); !truthy(t97408) ? t97408 : Value(!truthy(G.sheet9_6987)); })) ? ({ const Value t97407 = get(G.tilt_6985, NM(2640), SITE(63781)); truthy(t97407) ? t97407 : Value(0.0); }) : Value(0.0));
(void)({ const Value t97409 = G.tour_7081; ({ const Value t97410[] = {TX(5355), Value((Jsign(num(a2_50386)) * Jmin(1.0, (Jmax(0.0, (std::fabs(num(a2_50386)) - 2.0)) / 20.0))))}; invoke(t97409, NM(761), SITE(63783), t97410, uint32_t(2)); }); });
(void)({ const Value t97411 = G.tour_7081; ({ const Value t97412[] = {TX(31), (truthy(G.sheet9_6987) ? Value(0.0) : ({ const Value t97413 = G.pad2_7152; invoke(t97413, NM(245), SITE(63784), nullptr, uint32_t(0)); }))}; invoke(t97411, NM(761), SITE(63785), t97412, uint32_t(2)); }); });
}
}
}
(void)({ const double t97414 = dt_50377; set(G.tour_7081, NM(2641), Value(t97414), SITE(63786)); t97414; });
(void)({ const Value t97415 = G.tour_7081; ({ const Value t97416[] = {t_50378->v, Value((truthy(get(G.halt_6954, NM(220), SITE(63787))) ? 0.0 : dt_50377))}; invoke(t97415, NM(681), SITE(63788), t97416, uint32_t(2)); }); });
(void)({ Value t97417 = t_50378->v; f6887(t97417, (truthy(get(G.halt_6954, NM(220), SITE(63789))) ? 0.0 : dt_50377)); });
(void)({ const Value t97418 = G.report_247; ({ const Value t97419[] = {TX(604)}; invoke(t97418, NM(986), SITE(63790), t97419, uint32_t(1)); }); });
(void)({ Value t97421 = G.tour_7081; ({ const Value t97420 = G.trip3_7165; set(t97421, NM(2642), t97420, SITE(63791)); t97420; }); });
{
Value go4_50387 = ({ const Value t97426 = ({ const Value t97422 = get(G.body2_6737, NM(18), SITE(63792)); ({ const Value t97423[] = {TX(5196)}; invoke(t97422, NM(2082), SITE(63793), t97423, uint32_t(1)); }); }); !truthy(t97426) ? t97426 : Value(!truthy(({ const Value t97424 = get(G.body2_6737, NM(18), SITE(63794)); ({ const Value t97425[] = {TX(5356)}; invoke(t97424, NM(2082), SITE(63795), t97425, uint32_t(1)); }); }))); });
if (!truthy(go4_50387)) {
(void)(G.coverAt_6963 = ({ const Value t97427 = global(NM(218), SITE(63796)); invoke(t97427, NM(219), SITE(63797), nullptr, uint32_t(0)); }));
}
(void)({ Value t97434 = G.tour_7081; ({ const Value t97433 = ({ const Value t97432 = go4_50387; !truthy(t97432) ? t97432 : Value((!truthy(({ const Value t97428 = get(G.body2_6737, NM(18), SITE(63798)); ({ const Value t97429[] = {TX(1949)}; invoke(t97428, NM(2082), SITE(63799), t97429, uint32_t(1)); }); })) || (({ Value t97431 = ({ const Value t97430 = global(NM(218), SITE(63800)); invoke(t97430, NM(219), SITE(63801), nullptr, uint32_t(0)); }); (num(t97431) - num(G.coverAt_6963)); }) > 320.0))); }); set(t97434, NM(530), t97433, SITE(63802)); t97433; }); });
}
(void)({ const Value t97435[] = {Value(function(w6911, "", 0, {Value(reinterpret_cast<uint64_t>(t_50378), 0)}, 2))}; call(G.safely_7190, undefined, t97435, uint32_t(1)); });
(void)({ const Value t97436 = G.report_247; ({ const Value t97437[] = {TX(3062)}; invoke(t97436, NM(986), SITE(63803), t97437, uint32_t(1)); }); });
Value c2_50383 = ({ const Value t97438[] = {TX(5186)}; call(G.__6736, undefined, t97438, uint32_t(1)); });
(void)({ const Value t97439 = get(c2_50383, NM(18), SITE(63804)); ({ const Value t97440[] = {TX(2612), Value((less(get(t_50378->v, NM(2610), SITE(63805)), Value(0.0), 1) || less(({ Value t97442; t97442 = ({ const Value t97443 = get(G.tour_7081, NM(2643), SITE(63806)); if (t97443.none()) goto L97441; get(t97443, NM(1308), SITE(63807)); }); L97441: t97442; }), Value(0.0), 1)))}; invoke(t97439, NM(19), SITE(63808), t97440, uint32_t(2)); }); });
(void)f61(c2_50383, TX(5187), undefined);
}
}
(void)({ const Value t97444[] = {Value(dt_50377)}; call(G.showBuild_6959, undefined, t97444, uint32_t(1)); });
(void)({ const Value t97445 = G.radio2_6748; ({ const Value t97446[] = {({ const Value t97448 = ({ const bool t97447 = equal(get(G.S43_6763, NM(1221), SITE(63809)), TX(2385)); !t97447 ? Value(t97447) : get(G.S43_6763, NM(2547), SITE(63810)); }); !truthy(t97448) ? t97448 : Value(!truthy(get(global(NM(5), SITE(63811)), NM(1158), SITE(63812)))); })}; invoke(t97445, NM(681), SITE(63813), t97446, uint32_t(1)); }); });
(void)({ Value t97450 = G.curve8_6754; ({ const Value t97449 = (equal(get(G.S43_6763, NM(1221), SITE(63814)), TX(2385)) ? G.stage_6756 : null); set(t97450, NM(617), t97449, SITE(63815)); t97449; }); });
if (equal(get(G.S43_6763, NM(1221), SITE(63816)), TX(2385))) {
{
(void)({ const Value t97451 = G.stage_6756; ({ const Value t97452[] = {t_50378->v, Value(dt_50377)}; invoke(t97451, NM(681), SITE(63817), t97452, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6756, NM(103), SITE(63818)), NM(4), SITE(63819)))) {
(void)({ const Value t97453[] = {Value(function(w6912, "", 0, {Value(reinterpret_cast<uint64_t>(t_50378), 0)}, 2))}; call(G.safely_7190, undefined, t97453, uint32_t(1)); });
}
}
}
{
Value B14_50388 = get(G.body2_6737, NM(18), SITE(63820));
if (truthy(({ const bool t97458 = !truthy(({ const Value t97454 = B14_50388; ({ const Value t97455[] = {TX(5196)}; invoke(t97454, NM(2082), SITE(63821), t97455, uint32_t(1)); }); })); t97458 ? Value(t97458) : ({ const Value t97456 = B14_50388; ({ const Value t97457[] = {TX(5356)}; invoke(t97456, NM(2082), SITE(63822), t97457, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6963 = ({ const Value t97459 = global(NM(218), SITE(63823)); invoke(t97459, NM(219), SITE(63824), nullptr, uint32_t(0)); }));
}
(void)({ Value t97469 = G.HUD_71; ({ const Value t97468 = ({ const Value t97467 = ({ const Value t97464 = ({ const Value t97460 = B14_50388; ({ const Value t97461[] = {TX(1949)}; invoke(t97460, NM(2082), SITE(63825), t97461, uint32_t(1)); }); }); !truthy(t97464) ? t97464 : ({ const Value t97462 = B14_50388; ({ const Value t97463[] = {TX(5117)}; invoke(t97462, NM(2082), SITE(63826), t97463, uint32_t(1)); }); }); }); !truthy(t97467) ? t97467 : Value((({ Value t97466 = ({ const Value t97465 = global(NM(218), SITE(63827)); invoke(t97465, NM(219), SITE(63828), nullptr, uint32_t(0)); }); (num(t97466) - num(G.coverAt_6963)); }) < 320.0)); }); set(t97469, NM(1063), t97468, SITE(63829)); t97468; }); });
}
(void)f6903(t_50378->v);
{
Value seat3_50389 = ({ const Value t97478 = ({ const Value t97474 = ({ const Value t97472 = ({ const Value t97470 = get(G.body2_6737, NM(18), SITE(63830)); ({ const Value t97471[] = {TX(5116)}; invoke(t97470, NM(2082), SITE(63831), t97471, uint32_t(1)); }); }); !truthy(t97472) ? t97472 : Value(!!truthy(get(G.mini_6751, NM(186), SITE(63832)))); }); !truthy(t97474) ? t97474 : Value(!equal(get(({ const Value t97473[] = {get(get(G.mini_6751, NM(103), SITE(63834)), NM(605), SITE(63835))}; call(global(NM(2644), SITE(63833)), undefined, t97473, uint32_t(1)); }), NM(2645), SITE(63836)), TX(305))); }); !truthy(t97478) ? t97478 : Value(!!truthy(({ Value t97476; t97476 = ({ const Value t97477 = (equal(get(G.S43_6763, NM(1221), SITE(63840)), TX(3062)) ? get(G.tour_7081, NM(1595), SITE(63837)) : (equal(get(G.S43_6763, NM(1221), SITE(63839)), TX(52)) ? get(G.strip5_6755, NM(1595), SITE(63838)) : null)); if (t97477.none()) goto L97475; get(t97477, NM(2630), SITE(63841)); }); L97475: t97476; }))); });
if (!equal(({ const Value t97479 = get(G.body2_6737, NM(18), SITE(63842)); ({ const Value t97480[] = {TX(5117)}; invoke(t97479, NM(2082), SITE(63843), t97480, uint32_t(1)); }); }), seat3_50389)) {
{
(void)({ const Value t97481 = get(G.body2_6737, NM(18), SITE(63844)); ({ const Value t97482[] = {TX(5117), seat3_50389}; invoke(t97481, NM(19), SITE(63845), t97482, uint32_t(2)); }); });
(void)({ Value t97485 = G.tour_7081; ({ const double t97484 = ({ const double t97483 = 0.0; set(G.strip5_6755, NM(1822), Value(t97483), SITE(63846)); t97483; }); set(t97485, NM(1822), Value(t97484), SITE(63847)); t97484; }); });
(void)({ Value t97487 = G.mini_6751; ({ const Value t97486 = (truthy(seat3_50389) ? G.tach_6749 : null); set(t97487, NM(417), t97486, SITE(63848)); t97486; }); });
(void)({ Value t97490 = get(G.mini_6751, NM(103), SITE(63851)); ({ const bool t97489 = ({ const bool t97488 = true; set(get(G.tach_6749, NM(103), SITE(63849)), NM(2569), Value(t97488), SITE(63850)); t97488; }); set(t97490, NM(2569), Value(t97489), SITE(63852)); t97489; }); });
}
}
Value two11_50390 = ({ const Value t97493 = seat3_50389; !truthy(t97493) ? t97493 : ({ const Value t97491 = G.BIKE_6859; ({ const Value t97492[] = {get(G.S43_6763, NM(495), SITE(63853))}; invoke(t97491, NM(443), SITE(63854), t97492, uint32_t(1)); }); }); });
if (!equal(({ const Value t97494 = get(G.body2_6737, NM(18), SITE(63855)); ({ const Value t97495[] = {TX(979)}; invoke(t97494, NM(2082), SITE(63856), t97495, uint32_t(1)); }); }), two11_50390)) {
{
(void)({ const Value t97496 = get(G.body2_6737, NM(18), SITE(63857)); ({ const Value t97497[] = {TX(979), two11_50390}; invoke(t97496, NM(19), SITE(63858), t97497, uint32_t(2)); }); });
(void)({ Value t97500 = G.tour_7081; ({ const double t97499 = ({ const double t97498 = 0.0; set(G.strip5_6755, NM(1822), Value(t97498), SITE(63859)); t97498; }); set(t97500, NM(1822), Value(t97499), SITE(63860)); t97499; }); });
}
}
Value off3_50391 = ({ const Value t97504 = seat3_50389; !truthy(t97504) ? t97504 : Value(!!truthy(({ Value t97502; t97502 = ({ const Value t97503 = (equal(get(G.S43_6763, NM(1221), SITE(63863)), TX(3062)) ? get(G.tour_7081, NM(1595), SITE(63861)) : get(G.strip5_6755, NM(1595), SITE(63862))); if (t97503.none()) goto L97501; get(t97503, NM(595), SITE(63864)); }); L97501: t97502; }))); });
if (!equal(({ const Value t97505 = get(G.body2_6737, NM(18), SITE(63865)); ({ const Value t97506[] = {TX(5357)}; invoke(t97505, NM(2082), SITE(63866), t97506, uint32_t(1)); }); }), off3_50391)) {
{
(void)({ const Value t97507 = get(G.body2_6737, NM(18), SITE(63867)); ({ const Value t97508[] = {TX(5357), off3_50391}; invoke(t97507, NM(19), SITE(63868), t97508, uint32_t(2)); }); });
(void)({ Value t97511 = G.tour_7081; ({ const double t97510 = ({ const double t97509 = 0.0; set(G.strip5_6755, NM(1822), Value(t97509), SITE(63869)); t97509; }); set(t97511, NM(1822), Value(t97510), SITE(63870)); t97510; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(63871)), Value(0.0), 1)) {
({ const Value t97512 = G.EYE_113; const Value t97514 = get(t97512, NM(34), SITE(63872)); const double t97515 = (num(t97514) - 1.0); set(t97512, NM(34), Value(t97515), SITE(63873)); t97515; });
}
{
(void)({ Value t97517 = G.EYE_113; ({ const bool t97516 = equal(get(G.S43_6763, NM(1221), SITE(63874)), TX(52)); set(t97517, NM(680), Value(t97516), SITE(63875)); t97516; }); });
Value run9_50392 = ({ const Value t97518 = get(G.EYE_113, NM(680), SITE(63876)); !truthy(t97518) ? t97518 : Value((equal(get(t_50378->v, NM(1912), SITE(63877)), Value(1.0)) || equal(get(t_50378->v, NM(1912), SITE(63878)), Value(2.0)))); }); double e_50393 = Jmin(1.0, Jmax(0.0, num(({ Value t97519 = get(G.EYE_113, NM(220), SITE(63879)); add(t97519, Value(((truthy(run9_50392) ? dt_50377 : (-dt_50377)) * 4.0))); }))));
(void)({ const double t97520 = e_50393; set(G.EYE_113, NM(220), Value(t97520), SITE(63880)); t97520; });
if (!equal(({ const Value t97521 = get(G.body2_6737, NM(18), SITE(63881)); ({ const Value t97522[] = {TX(3170)}; invoke(t97521, NM(2082), SITE(63882), t97522, uint32_t(1)); }); }), run9_50392)) {
(void)({ const Value t97523 = get(G.body2_6737, NM(18), SITE(63883)); ({ const Value t97524[] = {TX(3170), run9_50392}; invoke(t97523, NM(19), SITE(63884), t97524, uint32_t(2)); }); });
}
}
{
Value l_50394 = get(G.SEEN_178, NM(133), SITE(63885)); double to2_50395 = ((!equal(get(G.S43_6763, NM(1221), SITE(63886)), TX(2385)) && less(get(G.lamps3_6901, NM(433), SITE(63887)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97527 = ((std::fabs((to2_50395 - num(get(l_50394, NM(220), SITE(63891))))) < 0.01) ? Value(to2_50395) : ({ Value t97526 = get(l_50394, NM(220), SITE(63888)); add(t97526, Value(({ double t97525 = (less(Value(to2_50395), get(l_50394, NM(220), SITE(63889)), 1) ? 1.0 : (-1.0)); (t97525 * Jmin(std::fabs((to2_50395 - num(get(l_50394, NM(220), SITE(63890))))), (dt_50377 / 0.3))); }))); })); set(l_50394, NM(220), t97527, SITE(63892)); t97527; });
(void)({ const Value t97529 = ({ const Value t97528 = (equal(get(G.S43_6763, NM(1221), SITE(63896)), TX(3062)) ? get(G.tour_7081, NM(756), SITE(63893)) : (equal(get(G.S43_6763, NM(1221), SITE(63895)), TX(52)) ? get(G.strip5_6755, NM(756), SITE(63894)) : null)); truthy(t97528) ? t97528 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50394, NM(756), t97529, SITE(63897)); t97529; });
if (truthy(({ const bool t97532 = ({ Value t97531 = G.nightI_6891; !equal(t97531, ({ const Value t97530[] = {get(G.S43_6763, NM(495), SITE(63898))}; call(G.bodyOf_127, undefined, t97530, uint32_t(1)); })); }); !t97532 ? Value(t97532) : G.panels_6890; }))) {
{
(void)(G.nightI_6891 = ({ const Value t97533[] = {get(G.S43_6763, NM(495), SITE(63899))}; call(G.bodyOf_127, undefined, t97533, uint32_t(1)); }));
(void)({ const Value t97534 = global(NM(50), SITE(63900)); ({ const Value t97535[] = {l_50394, ({ const Value t97536[] = {G.nightI_6891}; call(G.nightOf_6892, undefined, t97536, uint32_t(1)); })}; invoke(t97534, NM(55), SITE(63901), t97535, uint32_t(2)); }); });
}
}
(void)({ const Value t97538 = ({ const Value t97537 = get(G.lamps3_6901, NM(1487), SITE(63902)); !truthy(t97537) ? t97537 : Value(less(get(t_50378->v, NM(449), SITE(63903)), Value(0.0), 1)); }); set(l_50394, NM(1487), t97538, SITE(63904)); t97538; });
}
(void)({ const Value t97539 = global(NM(50), SITE(63905)); ({ const Value t97540[] = {G.SEEN_178, made(SHAPE(1248), {get(get(get(G.S43_6763, NM(1137), SITE(63906)), NM(2346), SITE(63907)), NM(2054), SITE(63908)), Value((!!truthy(get(get(G.S43_6763, NM(2537), SITE(63909)), NM(189), SITE(63910))) && !equal(get(get(G.S43_6763, NM(233), SITE(63911)), NM(189), SITE(63912)), Value(4.0)))), ({ Value t97541 = listed({TX(195), TX(3364), TX(1781), TX(5358), TX(3560)}); element(t97541, get(get(G.S43_6763, NM(233), SITE(63913)), NM(189), SITE(63914))); }), get(G.tach_6749, NM(424), SITE(63915)), get(G.tach_6749, NM(814), SITE(63916))})}; invoke(t97539, NM(55), SITE(63917), t97540, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(551), SITE(63918)), Value(3.0), 0)) {
{
(void)({ const Value t97542 = G.tach_6749; ({ const Value t97543[] = {t_50378->v, G.SEEN_178, Value(dt_50377)}; invoke(t97542, NM(451), SITE(63919), t97543, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6751, NM(103), SITE(63920)), NM(4), SITE(63921)))) {
(void)({ const Value t97544 = G.mini_6751; ({ const Value t97545[] = {t_50378->v}; invoke(t97544, NM(451), SITE(63922), t97545, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6750, NM(103), SITE(63923)), NM(4), SITE(63924)))) {
(void)({ const Value t97546 = G.chan_6750; ({ const Value t97547[] = {t_50378->v, Value(dt_50377)}; invoke(t97546, NM(451), SITE(63925), t97547, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6752, NM(103), SITE(63926)), NM(4), SITE(63927)))) {
(void)({ const Value t97548 = G.traces2_6752; ({ const Value t97549[] = {t_50378->v}; invoke(t97548, NM(451), SITE(63928), t97549, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6753, NM(103), SITE(63929)), NM(4), SITE(63930)))) {
(void)({ const Value t97550 = G.cyl_6753; ({ const Value t97551[] = {t_50378->v, get(G.host4_6744, NM(2647), SITE(63931))}; invoke(t97550, NM(451), SITE(63932), t97551, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6754, NM(103), SITE(63933)), NM(4), SITE(63934)))) {
(void)({ const Value t97552 = G.curve8_6754; ({ const Value t97553[] = {t_50378->v}; invoke(t97552, NM(451), SITE(63935), t97553, uint32_t(1)); }); });
}
(void)({ const Value t97554 = G.report_247; ({ const Value t97555[] = {TX(5359)}; invoke(t97554, NM(986), SITE(63936), t97555, uint32_t(1)); }); });
if (truthy(({ const Value t97556 = get(get(G.strip5_6755, NM(103), SITE(63937)), NM(4), SITE(63938)); !truthy(t97556) ? t97556 : Value(equal(get(G.S43_6763, NM(1221), SITE(63939)), TX(52))); }))) {
{
(void)({ const Value t97557[] = {Value(function(w6913, "", 0, {Value(reinterpret_cast<uint64_t>(t_50378), 0), Value(dt_50377)}, 2))}; call(G.safely_7190, undefined, t97557, uint32_t(1)); });
(void)({ const Value t97558 = G.report_247; ({ const Value t97559[] = {TX(52)}; invoke(t97558, NM(986), SITE(63940), t97559, uint32_t(1)); }); });
}
}
if (((G.slow4_7161 = (G.slow4_7161 + dt_50377)) > 0.5)) {
{
(void)(G.slow4_7161 = 0.0);
(void)({ Value t97562 = ({ const Value t97560[] = {TX(5362)}; call(G.__6736, undefined, t97560, uint32_t(1)); }); ({ const Value t97561 = glue({TX(5360), Value(Jround((num(get(G.host4_6744, NM(2648), SITE(63941))) * 100.0))), TX(5361)}); set(t97562, NM(109), t97561, SITE(63942)); t97561; }); });
}
}
return undefined;
}
// function 197665
Value w6913(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50377 = num(c.fn->held_()[1]);   
return ({ const Value t97569 = G.strip5_6755; ({ const Value t97570[] = {t_50378->v, f6834(t_50378->v), Value(dt_50377)}; invoke(t97569, NM(451), SITE(63946), t97570, uint32_t(3)); }); });
}
// function 563
Value w7004(const Call& c) { (void)c;     Value a2_50583 = c[0]; Value i_50584 = c[1]; 
return add(a2_50583, Value((truthy(get(i_50584, NM(126), SITE(64572))) ? 0.72 : 1.0)));
}
// there 676
Value w7012(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64632)), NM(6), SITE(64633)), NM(105), SITE(64634)), NM(603), SITE(64635)), TX(2385)));
}
// live 1638
Value w7172(const Call& c) { (void)c;   const Value clamp64_51220 = c.fn->held_()[0]; const Value press3_51225 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2]; const Value oilT2_51222 = c.fn->held_()[3]; const Value oilP2_51221 = c.fn->held_()[4]; const Value water5_51223 = c.fn->held_()[5];  Value p_51360 = c[0]; Value S44_51361 = c[1]; Value D11_51362 = c[2]; Value v_51363 = c[3]; 
Value t_51364 = get(v_51363, NM(174), SITE(65903)); Value B14_51365 = ({ const Value t99728[] = {({ const Value t99729[] = {t_51364, D11_51362}; call(press3_51225, undefined, t99729, uint32_t(2)); })}; call(clamp64_51220, undefined, t99728, uint32_t(1)); }); Value rows6_51366 = listed({listed({TX(5505), ({ const Value t99733 = ({ const Value t99730 = U2_51229; ({ const Value t99731[] = {TX(5390), Value(Jmax(0.0, num(({ const Value t99732 = get(t_51364, NM(2054), SITE(65904)); truthy(t99732) ? t99732 : Value(0.0); }))))}; invoke(t99730, NM(267), SITE(65905), t99731, uint32_t(2)); }); }); ({ const Value t99734[] = {({ const Value t99735 = U2_51229; ({ const Value t99736[] = {TX(5390), Value(2.0)}; invoke(t99735, NM(2664), SITE(65906), t99736, uint32_t(2)); }); })}; invoke(t99733, NM(437), SITE(65907), t99734, uint32_t(1)); }); }), B14_51365, TX(5557)}), listed({TX(4146), Value(toStr(Value(Jround(num(({ const Value t99737 = U2_51229; ({ const Value t99738[] = {TX(5299), get(t_51364, NM(2533), SITE(65908))}; invoke(t99737, NM(267), SITE(65909), t99738, uint32_t(2)); }); })))))), ({ const Value t99739[] = {t_51364}; call(oilT2_51222, undefined, t99739, uint32_t(1)); }), (less(({ const Value t99740 = get(t_51364, NM(2533), SITE(65910)); truthy(t99740) ? t99740 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t99744 = ({ const Value t99741 = U2_51229; ({ const Value t99742[] = {TX(5390), ({ const Value t99743 = get(t_51364, NM(2695), SITE(65911)); truthy(t99743) ? t99743 : Value(0.0); })}; invoke(t99741, NM(267), SITE(65912), t99742, uint32_t(2)); }); }); ({ const Value t99745[] = {({ const Value t99746 = U2_51229; ({ const Value t99747[] = {TX(5390), Value(1.0)}; invoke(t99746, NM(2664), SITE(65913), t99747, uint32_t(2)); }); })}; invoke(t99744, NM(437), SITE(65914), t99745, uint32_t(1)); }); }), ({ const Value t99748[] = {t_51364}; call(oilP2_51221, undefined, t99748, uint32_t(1)); }), (truthy(({ const Value t99750 = get(t_51364, NM(2532), SITE(65915)); !truthy(t99750) ? t99750 : Value(less(({ const Value t99749 = get(t_51364, NM(2695), SITE(65916)); truthy(t99749) ? t99749 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t99751 = U2_51229; ({ const Value t99752[] = {TX(5299), get(t_51364, NM(2694), SITE(65917))}; invoke(t99751, NM(267), SITE(65918), t99752, uint32_t(2)); }); })))))), ({ const Value t99753[] = {t_51364}; call(water5_51223, undefined, t99753, uint32_t(1)); }), (less(({ const Value t99754 = get(t_51364, NM(2694), SITE(65919)); truthy(t99754) ? t99754 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t99755 = get(t_51364, NM(803), SITE(65920)); truthy(t99755) ? t99755 : Value(0.0); }))))))), ({ const Value t99756 = get(t_51364, NM(803), SITE(65921)); truthy(t99756) ? t99756 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t99757 = get(v_51363, NM(220), SITE(65922)); !truthy(t99757) ? t99757 : Value(less(get(p_51360, NM(152), SITE(65923)), Value(0.68), 0)); }))) {
(void)({ const Value t99760 = ({ const Value t99758 = rows6_51366; ({ const Value t99759[] = {Value(0.0), Value(4.0)}; invoke(t99758, NM(74), SITE(65924), t99759, uint32_t(2)); }); }); ({ const Value t99761[] = {Value(function(w7173, "", 2, {p_51360, clamp64_51220}, 2))}; invoke(t99760, NM(21), SITE(65925), t99761, uint32_t(1)); }); });
} else {
if (truthy(get(v_51363, NM(220), SITE(65926)))) {
(void)({ const Value t99762 = rows6_51366; ({ const Value t99763[] = {Value(function(w7174, "", 2, {p_51360, clamp64_51220}, 2))}; invoke(t99762, NM(21), SITE(65927), t99763, uint32_t(1)); }); });
}
}
(void)({ const Value t99764 = p_51360; ({ const Value t99765[] = {get(v_51363, NM(38), SITE(65928)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t99766 = v_51363; ({ const Value t99767[] = {TX(5562), TX(5563)}; invoke(t99766, NM(190), SITE(65929), t99767, uint32_t(2)); }); }), TX(5564), made(SHAPE(1299), {Value(18.0)})}; invoke(t99764, NM(2739), SITE(65930), t99765, uint32_t(7)); }); });
(void)({ const Value t99768 = p_51360; ({ const Value t99769[] = {get(v_51363, NM(1110), SITE(65931)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t99768, NM(2739), SITE(65932), t99769, uint32_t(7)); }); });
(void)({ const Value t99770 = p_51360; ({ const Value t99771[] = {get(v_51363, NM(2740), SITE(65933)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t99770, NM(39), SITE(65934), t99771, uint32_t(6)); }); });
(void)({ const Value t99772 = p_51360; ({ const Value t99773[] = {Value((-56.0)), Value(0.0), ({ const Value t99774 = p_51360; ({ const Value t99775[] = {S44_51361, get(v_51363, NM(0), SITE(65935))}; invoke(t99774, NM(1502), SITE(65936), t99775, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t99772, NM(1512), SITE(65937), t99773, uint32_t(8)); }); });
(void)({ const Value t99776 = p_51360; ({ const Value t99777[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t99776, NM(349), SITE(65938), t99777, uint32_t(4)); }); });
(void)({ const Value t99778 = p_51360; ({ const Value t99779[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t99778, NM(48), SITE(65939), t99779, uint32_t(5)); }); });
return undefined;
}
// function 2267
Value w7216(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51654 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_51659 = c.fn->held_()[3]; const Value hub2_51660 = c.fn->held_()[4];  Value f3_51661 = c[0]; Value i_51662 = c[1]; 
const Value t100679 = listOf(element(get(self, NM(1253), SITE(66452)), i_51662)); Value X_51663 = element(t100679, 0.0); Value y_51664 = element(t100679, 1.0);
(void)({ const Value t100680 = p_51654; ({ const Value t100681[] = {X_51663, add(y_51664, Value(8.0)), ({ const Value t100682[] = {Value(((-56.0) + (112.0 * num(({ const Value t100683[] = {f3_51661, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t100683, uint32_t(3)); })))))}; call(clk2_51218, undefined, t100682, uint32_t(1)); }), TX(1389), Value(18.0), Value(2.0), N8_51659, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100680, NM(1512), SITE(66453), t100681, uint32_t(9)); }); });
(void)({ const Value t100684 = p_51654; ({ const Value t100685[] = {X_51663, add(y_51664, Value(8.0)), Value(3.6), hub2_51660}; invoke(t100684, NM(349), SITE(66454), t100685, uint32_t(4)); }); });
return undefined;
}
// function 2382
Value w7225(const Call& c) { (void)c;   const Value p_51713 = c.fn->held_()[0];  const Value t100843 = listOf(c[0]); Value c2_51724 = element(t100843, 0.0); Value on14_51725 = element(t100843, 1.0); Value i_51726 = c[1]; 
return ({ const Value t100844 = p_51713; ({ const Value t100845[] = {Value(((-64.0) + (num(i_51726) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51725) ? c2_51724 : TX(5835))}; invoke(t100844, NM(476), SITE(66552), t100845, uint32_t(6)); }); });
}
// function 2532
Value w7237(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_51796 = c.fn->held_()[1]; const Value W9_51799 = c.fn->held_()[2]; const Value l_51805 = c.fn->held_()[3]; const Value q2_51807 = c.fn->held_()[4]; const Value m3_51806 = c.fn->held_()[5]; const Value G22_51800 = c.fn->held_()[6];  const Value t101061 = listOf(c[0]); Value n3_51811 = element(t101061, 0.0); Value lo_51812 = element(t101061, 1.0); Value hi_51813 = element(t101061, 2.0); Value s2_51814 = element(t101061, 3.0); Value len3_51815 = element(t101061, 4.0); Value i_51816 = c[1]; 
{ double k_51818 = 0.0;
for (; (k_51818 <= 4.0); (k_51818 = (k_51818 + 1.0))) {
{
Value w2_51819 = ({ const Value t101063[] = {add(s2_51814, Value(((num(len3_51815) * k_51818) / 4.0)))}; call(clk2_51218, undefined, t101063, uint32_t(1)); }); double c2_51820 = std::cos(num(w2_51819)); double t_51821 = std::sin(num(w2_51819)); bool hot3_51822 = (equal(i_51816, Value(0.0)) ? (k_51818 == 4.0) : (k_51818 == 0.0));
(void)({ const Value t101064 = p_51796; ({ const Value t101065[] = {(hot3_51822 ? TX(5868) : W9_51799), Value((truthy(Jmod(k_51818, 2.0)) ? 1.1 : 2.2)), add(l_51805, Value((c2_51820 * (num(q2_51807) - 2.0)))), add(m3_51806, Value((t_51821 * (num(q2_51807) - 2.0)))), add(l_51805, Value((c2_51820 * (num(q2_51807) - (truthy(Jmod(k_51818, 2.0)) ? 7.0 : 10.0))))), add(m3_51806, Value((t_51821 * (num(q2_51807) - (truthy(Jmod(k_51818, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101064, NM(49), SITE(66685), t101065, uint32_t(6)); }); });
}
} }
Value w_51817 = ({ const Value t101066[] = {add(s2_51814, Value((num(len3_51815) / 2.0)))}; call(clk2_51218, undefined, t101066, uint32_t(1)); });
(void)({ const Value t101067 = p_51796; ({ const Value t101068[] = {n3_51811, add(l_51805, Value(((std::cos(num(w_51817)) * num(q2_51807)) * 0.56))), add(m3_51806, Value(((std::sin(num(w_51817)) * num(q2_51807)) * 0.56))), Value(5.8), G22_51800, made(SHAPE(1299), {Value(24.0)})}; invoke(t101067, NM(440), SITE(66686), t101068, uint32_t(6)); }); });
return undefined;
}
// function 4595
Value w7376(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52779 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52780 = c.fn->held_()[1]; const Value py2_52781 = c.fn->held_()[2]; const Value h4_52782 = c.fn->held_()[3]; const Value on14_52783 = c.fn->held_()[4]; const Value o_52785 = c.fn->held_()[5];   
return ({ const Value t103252 = self; ({ const Value t103253[] = {s2_52779->v, px3_52780, py2_52781, h4_52782, on14_52783, null, o_52785}; invoke(t103252, NM(1041), SITE(67977), t103253, uint32_t(7)); }); });
}
// back 5473
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value p_53297 = c[0]; Value S44_53298 = c[1]; 
(void)({ const Value t104504 = p_53297; ({ const Value t104505[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104504, NM(581), SITE(68797), t104505, uint32_t(5)); }); });
for (Walk t104506(listed({Value((-1.0)), Value(1.0)})); t104506.next();) { Value m3_53299 = t104506.now();
{
(void)({ const Value t104507 = p_53297; ({ const Value t104508[] = {Value((num(m3_53299) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104509 = p_53297; ({ const Value t104510[] = {Value((num(m3_53299) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104509, NM(312), SITE(68798), t104510, uint32_t(3)); }); })}; invoke(t104507, NM(349), SITE(68799), t104508, uint32_t(4)); }); });
(void)({ const Value t104511 = p_53297; ({ const Value t104512[] = {Value((num(m3_53299) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104511, NM(349), SITE(68800), t104512, uint32_t(4)); }); });
{ double i_53300 = 0.0;
for (; (i_53300 <= 8.0); (i_53300 = (i_53300 + 1.0))) {
{
Value a2_53301 = ({ const Value t104514[] = {Value((less(m3_53299, Value(0.0), 1) ? (28.0 + (i_53300 * 16.5)) : (332.0 - (i_53300 * 16.5))))}; call(G.clk_137, undefined, t104514, uint32_t(1)); }); double c2_53302 = std::cos(num(a2_53301)); double s2_53303 = std::sin(num(a2_53301));
(void)({ const Value t104515 = p_53297; ({ const Value t104516[] = {TX(5980), Value((truthy(Jmod(i_53300, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53299) * 84.0) + (c2_53302 * 43.0))), Value((40.0 + (s2_53303 * 43.0))), Value(({ double t104517 = (num(m3_53299) * 84.0); (t104517 + (c2_53302 * (truthy(Jmod(i_53300, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53303 * (truthy(Jmod(i_53300, 2.0)) ? 38.0 : 35.0))))}; invoke(t104515, NM(49), SITE(68801), t104516, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104518 = p_53297; ({ const Value t104519[] = {TX(650), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53297, NM(152), SITE(68802)))))), TX(5980)}; invoke(t104518, NM(653), SITE(68803), t104519, uint32_t(5)); }); });
(void)({ const Value t104520 = p_53297; ({ const Value t104521[] = {get(G.U_21, NM(126), SITE(68804)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1301), {Value(1.0), Value(17.0)})}; invoke(t104520, NM(39), SITE(68805), t104521, uint32_t(6)); }); });
(void)({ const Value t104522 = p_53297; ({ const Value t104523[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104524 = p_53297; ({ const Value t104525[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104524, NM(312), SITE(68806), t104525, uint32_t(3)); }); })}; invoke(t104522, NM(349), SITE(68807), t104523, uint32_t(4)); }); });
(void)({ const Value t104526 = p_53297; ({ const Value t104527[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104526, NM(349), SITE(68808), t104527, uint32_t(4)); }); });
(void)({ const Value t104528 = p_53297; ({ const Value t104529[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104528, NM(914), SITE(68809), t104529, uint32_t(5)); }); });
(void)({ const Value t104530 = p_53297; ({ const Value t104531[] = {S44_53298, get(S44_53298, NM(24), SITE(68810)), get(S44_53298, NM(130), SITE(68811)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104530, NM(1112), SITE(68812), t104531, uint32_t(6)); }); });
(void)({ const Value t104532 = p_53297; ({ const Value t104533[] = {S44_53298, Value(83.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104532, NM(2733), SITE(68813), t104533, uint32_t(3)); }); });
(void)({ const Value t104534 = p_53297; ({ const Value t104535[] = {S44_53298, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1296), {({ Obj* t104536 = object(3); copyInto(t104536, G.SANS_166); t104536->put(NM(174), Value(0.16)); t104536->put(NM(2710), Value(0.14)); Value{t104536}; }), TX(5589)})}; invoke(t104534, NM(2734), SITE(68814), t104535, uint32_t(5)); }); });
(void)({ const Value t104537 = p_53297; ({ const Value t104538[] = {add(add(TX(6278), get(S44_53298, NM(2735), SITE(68815))), TX(5429)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1220), {Value(1.0)})}; invoke(t104537, NM(440), SITE(68816), t104538, uint32_t(6)); }); });
(void)({ const Value t104539 = p_53297; ({ const Value t104540[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104539, NM(154), SITE(68817), t104540, uint32_t(7)); }); });
return undefined;
}
// live 5709
Value w7492(const Call& c) { (void)c; Value self = c.self;    Value p_53386 = c[0]; Value S44_53387 = c[1]; Value D11_53388 = c[2]; Value v_53389 = c[3]; 
(void)({ const Value t104899 = TX(6384); set(get(p_53386, NM(7), SITE(69050)), NM(27), t104899, SITE(69051)); t104899; });
{ double i_53390 = 0.0;
for (; (i_53390 < 40.0); (i_53390 = (i_53390 + 1.0))) {
if (truthy(({ const Value t104901 = v_53389; ({ const Value t104902[] = {Value(({ double t104903 = ((i_53390 + 0.5) / 40.0); (t104903 * num(get(S44_53387, NM(130), SITE(69052)))); }))}; invoke(t104901, NM(66), SITE(69053), t104902, uint32_t(1)); }); }))) {
{
Value u_53391 = ({ const Value t104904 = self; ({ const Value t104905[] = {Value((i_53390 / 40.0))}; invoke(t104904, NM(145), SITE(69054), t104905, uint32_t(1)); }); });
(void)({ const Value t104906 = get(p_53386, NM(7), SITE(69055)); ({ const Value t104907[] = {({ const Value t104908 = self; ({ const Value t104909[] = {Value((i_53390 / 40.0))}; invoke(t104908, NM(477), SITE(69056), t104909, uint32_t(1)); }); }), add(Value(10.0), u_53391), Value(3.4), Value((36.0 - num(u_53391)))}; invoke(t104906, NM(46), SITE(69057), t104907, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104910 = p_53386; ({ const Value t104911[] = {get(v_53389, NM(38), SITE(69058)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t104912 = v_53389; ({ const Value t104913[] = {TX(6384), TX(6385)}; invoke(t104912, NM(190), SITE(69059), t104913, uint32_t(2)); }); }), TX(6386), made(SHAPE(1299), {Value(20.0)})}; invoke(t104910, NM(2739), SITE(69060), t104911, uint32_t(7)); }); });
(void)({ const Value t104914 = p_53386; ({ const Value t104915[] = {get(v_53389, NM(1110), SITE(69061)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1300), {Value(3.0), Value(50.0)})}; invoke(t104914, NM(2739), SITE(69062), t104915, uint32_t(7)); }); });
return undefined;
}
// function 8204
Value w7761(const Call& c) { (void)c;   const Value g_54630 = c.fn->held_()[0]; const Value ink2_54606 = c.fn->held_()[1]; const Value tone3_54598 = c.fn->held_()[2]; const Value glow4_54599 = c.fn->held_()[3];  const Value t108121 = listOf(c[0]); Value a2_54631 = element(t108121, 0.0); Value q2_54632 = element(t108121, 1.0); 
return ({ const Value t108122 = g_54630; ({ const Value t108123[] = {a2_54631, f7758(q2_54632, undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108122, NM(45), SITE(71721), t108123, uint32_t(2)); }); });
}
// function 8803
Value w7834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109079 = listOf(c[0]); Value k_54973 = element(t109079, 0.0); Value v_54974 = element(t109079, 1.0); 
return listed({k_54973, listed({({ const Value t109080[] = {Value(({ Value t109081 = element(v_54974, 0.0); (num(t109081) / Jmax(1.0, num(lengthOf(get(self, NM(484), SITE(72652)), SITE(72653))))); }))}; call(G.r1_244, undefined, t109080, uint32_t(1)); }), Value(Jround(num(element(v_54974, 1.0))))})});
}
// step 8942
Value w7854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55021 = c[0]; Value dt_55022 = c[1]; 
if (truthy(({ Value t109205; t109205 = ({ const Value t109206 = q2_55021; if (t109206.none()) goto L109204; get(t109206, NM(2854), SITE(72772)); }); L109204: t109205; }))) {
(void)({ const Value t109207 = self; ({ const Value t109208[] = {get(q2_55021, NM(2854), SITE(72773))}; invoke(t109207, NM(1173), SITE(72774), t109208, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(72775)), Value(0.0), 1)) {
{
(void)({ const Value t109209 = self; const Value t109211 = get(t109209, NM(12), SITE(72776)); const double t109212 = (num(t109211) - num(dt_55022)); set(t109209, NM(12), Value(t109212), SITE(72777)); t109212; });
if (truthy(({ Value t109214; t109214 = ({ const Value t109215 = q2_55021; if (t109215.none()) goto L109213; get(t109215, NM(798), SITE(72778)); }); L109213: t109214; }))) {
(void)({ const double t109216 = 0.0; set(self, NM(12), Value(t109216), SITE(72779)); t109216; });
} else {
return made(SHAPE(1406), {Value(true), Value(0.0), get(self, NM(2854), SITE(72780)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109218 = ({ const bool t109217 = !truthy(q2_55021); t109217 ? Value(t109217) : get(q2_55021, NM(220), SITE(72781)); }); truthy(t109218) ? t109218 : Value(!truthy(get(q2_55021, NM(798), SITE(72782)))); }))) {
{
if (truthy(({ const Value t109219 = get(self, NM(174), SITE(72783)); truthy(t109219) ? t109219 : get(self, NM(152), SITE(72784)); }))) {
(void)({ const Value t109220 = self; invoke(t109220, NM(442), SITE(72785), nullptr, uint32_t(0)); });
}
return made(SHAPE(1406), {Value(false), Value((truthy(({ Value t109222; t109222 = ({ const Value t109223 = q2_55021; if (t109223.none()) goto L109221; get(t109223, NM(220), SITE(72786)); }); L109221: t109222; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109224 = self; const Value t109226 = get(t109224, NM(174), SITE(72787)); const Value t109227 = add(t109226, dt_55022); set(t109224, NM(174), t109227, SITE(72788)); t109227; });
Value l_55023 = get(q2_55021, NM(798), SITE(72789)); double k_55024 = ({ Value t109232 = ({ const Value t109228 = l_55023; ({ const Value t109229[] = {Value(function(w7855, "", 2, {}, 2)), Value(0.0)}; invoke(t109228, NM(132), SITE(72790), t109229, uint32_t(2)); }); }); (num(t109232) / num(({ const Value t109230 = l_55023; ({ const Value t109231[] = {Value(function(w7856, "", 2, {}, 2)), Value(0.0)}; invoke(t109230, NM(132), SITE(72791), t109231, uint32_t(2)); }); }))); });
if (less(Value(k_55024), add(get(self, NM(152), SITE(72792)), Value(0.0001)), 1)) {
{
(void)({ const double t109233 = Jmin(1.0, k_55024); set(self, NM(152), Value(t109233), SITE(72793)); t109233; });
(void)({ const double t109234 = 0.0; set(self, NM(780), Value(t109234), SITE(72794)); t109234; });
}
} else {
(void)({ const Value t109235 = self; const Value t109237 = get(t109235, NM(780), SITE(72795)); const Value t109238 = add(t109237, dt_55022); set(t109235, NM(780), t109238, SITE(72796)); t109238; });
}
Value i_55025 = ({ const Value t109239 = l_55023; ({ const Value t109240[] = {Value(function(w7857, "", 1, {}, 2))}; invoke(t109239, NM(711), SITE(72797), t109240, uint32_t(1)); }); });
if (less(i_55025, Value(0.0), 0)) {
(void)(i_55025 = Value((num(lengthOf(l_55023, SITE(72798))) - 1.0)));
}
(void)({ const double t109243 = ({ Value t109242 = get(self, NM(1634), SITE(72799)); Jmax(num(t109242), ({ Value t109241 = i_55025; Jmin(num(t109241), (num(lengthOf(l_55023, SITE(72800))) - 1.0)); })); }); set(self, NM(1634), Value(t109243), SITE(72801)); t109243; });
(void)({ const Value t109248 = ({ const Value t109247 = ({ Value t109245; t109245 = ({ const Value t109246 = element(l_55023, get(self, NM(1634), SITE(72802))); if (t109246.none()) goto L109244; element(t109246, 0.0); }); L109244: t109245; }); truthy(t109247) ? t109247 : TX(2); }); set(self, NM(39), t109248, SITE(72803)); t109248; });
if ((({ Value t109249 = get(self, NM(174), SITE(72804)); less(t109249, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(72805)), Value(0.999), 0))) {
(void)({ const bool t109250 = true; set(self, NM(233), Value(t109250), SITE(72806)); t109250; });
}
return made(SHAPE(1407), {get(self, NM(233), SITE(72807)), get(self, NM(152), SITE(72808)), get(self, NM(39), SITE(72809)), Value(false), Value(true), Value(({ Value t109251 = get(self, NM(780), SITE(72810)); less(t109251, Value(G.GIVE_UP_254), 1); }))});
}
// function 8954
Value w7856(const Call& c) { (void)c;     Value a2_55029 = c[0]; const Value t109253 = listOf(c[1]); Value g_55030 = element(t109253, 2.0); 
return add(a2_55029, g_55030);
}
// span2 9098
Value w7879(const Call& c) { (void)c;     Value L5_55132 = c[0]; Value v_55133 = c[1]; Value way4_55134 = c[2]; 
double a2_55135 = 9.0; double b_55136 = (-9.0);
for (Walk t109437(L5_55132); t109437.next();) { Value l_55137 = t109437.now();
{ double i_55138 = 0.0; double j_55139 = (num(lengthOf(l_55137, SITE(72892))) - 1.0);
for (; ({ double t109440 = i_55138; less(Value(t109440), lengthOf(l_55137, SITE(72893)), 0); }); (void)(j_55139 = ({ const double t109438 = i_55138; i_55138 = (t109438 + 1.0); t109438; }))) {
{
Value p_55140 = element(l_55137, j_55139); Value q2_55141 = element(l_55137, i_55138);
if (({ bool t109441 = less(element(p_55140, way4_55134), v_55133, 1); !(t109441 == less(element(q2_55141, way4_55134), v_55133, 1)); })) {
{
Value x_55142 = ({ Value t109446 = element(p_55140, (1.0 - num(way4_55134))); add(t109446, Value(({ double t109445 = ({ double t109443 = ({ Value t109442 = element(q2_55141, (1.0 - num(way4_55134))); (num(t109442) - num(element(p_55140, (1.0 - num(way4_55134))))); }); (t109443 * (num(v_55133) - num(element(p_55140, way4_55134)))); }); (t109445 / ({ Value t109444 = element(q2_55141, way4_55134); (num(t109444) - num(element(p_55140, way4_55134))); })); }))); });
(void)(a2_55135 = Jmin(a2_55135, num(x_55142)));
(void)(b_55136 = Jmax(b_55136, num(x_55142)));
}
}
}
} }
}
return (({ double t109447 = b_55136; (t109447 > a2_55135); }) ? listed({Value(a2_55135), Value(b_55136)}) : null);
}
// turnOf 9386
Value w7880(const Call& c) { (void)c;     Value l_55143 = c[0]; 
double a2_55144 = 0.0;
{ double i_55145 = 0.0; double j_55146 = (num(lengthOf(l_55143, SITE(72894))) - 1.0);
for (; ({ double t109450 = i_55145; less(Value(t109450), lengthOf(l_55143, SITE(72895)), 0); }); (void)(j_55146 = ({ const double t109448 = i_55145; i_55145 = (t109448 + 1.0); t109448; }))) {
(void)(a2_55144 = ({ double t109454 = a2_55144; (t109454 + ({ double t109453 = ({ Value t109451 = element(element(l_55143, j_55146), 0.0); (num(t109451) * num(element(element(l_55143, i_55145), 1.0))); }); (t109453 - ({ Value t109452 = element(element(l_55143, i_55145), 0.0); (num(t109452) * num(element(element(l_55143, j_55146), 1.0))); })); })); }));
} }
return Value(a2_55144);
}
// place 9697
Value w7905(const Call& c) { (void)c;     Value g_55219 = c[0]; 
double a2_55220 = (num(g_55219) * num(g_55219));
return Value((((0.21 * Jsign(num(g_55219))) * a2_55220) / (a2_55220 + 1.35)));
}
// own 10259
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55605 = c[0]; 
if (equal(mine7_55605, get(self, NM(1891), SITE(73576)))) {
return undefined;
}
(void)({ const Value t110309 = mine7_55605; set(self, NM(1891), t110309, SITE(73577)); t110309; });
if (truthy(({ const Value t110310 = mine7_55605; !truthy(t110310) ? t110310 : Value(equal(get(self, NM(1221), SITE(73578)), Value(0.0))); }))) {
(void)({ const double t110312 = (truthy(({ const Value t110311 = get(self, NM(1127), SITE(73579)); truthy(t110311) ? t110311 : Value(less(get(self, NM(754), SITE(73580)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1221), Value(t110312), SITE(73581)); t110312; });
} else {
if (!truthy(mine7_55605)) {
(void)({ const double t110313 = 0.0; set(self, NM(1221), Value(t110313), SITE(73582)); t110313; });
}
}
return undefined;
}
// other 10610
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value i_55774 = c[0]; Value t110657 = c[1]; if (t110657.undef()) t110657 = Value(0.0); Value id_55775 = t110657; Value t110658 = c[2]; if (t110658.undef()) t110658 = ({ const Value t110659[] = {i_55774}; call(G.worn_383, undefined, t110659, uint32_t(1)); }); Value not_55776 = t110658; 
Value l_55777 = element(G.PAINTS_371, i_55774); Value own9_55778 = ({ Value t110661; t110661 = ({ const Value t110662 = element(G.KNOWN_386, id_55775); if (t110662.none()) goto L110660; element(t110662, i_55774); }); L110660: t110661; });
if (!looseEqual(own9_55778, null)) {
return element(l_55777, own9_55778);
}
double n3_55779 = ({ double t110664 = std::fabs((({ double t110663 = (num(id_55775) * 7.0); (t110663 + (num(i_55774) * 3.0)); }) + 1.0)); Jmod(t110664, num(lengthOf(l_55777, SITE(73784)))); });
if (equal(element(l_55777, n3_55779), not_55776)) {
(void)(n3_55779 = ({ double t110665 = (n3_55779 + 1.0); Jmod(t110665, num(lengthOf(l_55777, SITE(73785)))); }));
}
return element(l_55777, n3_55779);
}
// p 11036
Value f8028(Value x_55969, double y_55970, Value z_55971, Value y12_55963, Value y02_55960, Value x12_55962, Value lift6_55966) { 
return listed({x_55969, add((truthy(y_55970) ? y12_55963 : y02_55960), (equal(x_55969, x12_55962) ? lift6_55966 : Value(0.0))), z_55971});
}
// function 11303
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56094 = c.fn->held_()[0];  Value s2_56104 = c[0]; 
for (Walk t111229(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111229.next();) { Value x_56105 = t111229.now();
(void)({ const Value t111230[] = {K2_56094, listed({x_56105, Value(92.0), Value((num(s2_56104) * 60.0))}), listed({x_56105, Value(194.0), Value((num(s2_56104) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111230, uint32_t(5)); });
}
(void)({ const Value t111231[] = {K2_56094, listed({Value((-171.0)), Value(122.0), Value((num(s2_56104) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56104) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111231, uint32_t(5)); });
(void)({ const Value t111232[] = {K2_56094, listed({Value((-30.0)), Value(122.0), Value((num(s2_56104) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56104) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111232, uint32_t(5)); });
return undefined;
}
// back 11822
Value w8113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56249 = c[0]; 
(void)({ const Value t111637 = P15_56249; ({ const Value t111638[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111637, NM(128), SITE(74071), t111638, uint32_t(4)); }); });
(void)({ const Value t111639 = P15_56249; ({ const Value t111640[] = {({ const Value t111641[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111641, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111639, NM(116), SITE(74072), t111640, uint32_t(3)); }); });
Value s2_56250 = ({ const Value t111642[] = {P15_56249, self}; call(G.drv_457, undefined, t111642, uint32_t(2)); });
(void)({ const Value t111643[] = {P15_56249, ({ const Value t111644[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111644, uint32_t(4)); }), Value(function(w8114, "", 0, {P15_56249, s2_56250}, 2))}; call(G.inside3_452, undefined, t111643, uint32_t(3)); });
for (Walk t111645(listed({Value(34.0)})); t111645.next();) { Value x_56251 = t111645.now();
{
(void)({ const Value t111646 = P15_56249; ({ const Value t111647[] = {glue({TX(89), Value((num(x_56251) - 13.0)), TX(6961), Value((num(x_56251) - 13.0)), TX(6962), Value((num(x_56251) - 13.0)), TX(6963), Value((num(x_56251) - 6.0)), TX(6964), add(x_56251, Value(6.0)), TX(6965), add(x_56251, Value(13.0)), TX(6963), add(x_56251, Value(13.0)), TX(6966), add(x_56251, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111646, NM(128), SITE(74073), t111647, uint32_t(4)); }); });
(void)({ const Value t111648 = P15_56249; ({ const Value t111649[] = {({ const Value t111650[] = {Value((num(x_56251) - 9.0)), Value(88.0), add(x_56251, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111650, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111648, NM(129), SITE(74074), t111649, uint32_t(3)); }); });
}
}
(void)({ const Value t111651 = P15_56249; ({ const Value t111652[] = {({ const Value t111653[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111653, uint32_t(7)); }), TX(119)}; invoke(t111651, NM(116), SITE(74075), t111652, uint32_t(2)); }); });
(void)({ const Value t111654 = P15_56249; ({ const Value t111655[] = {({ const Value t111656[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111656, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111654, NM(127), SITE(74076), t111655, uint32_t(4)); }); });
(void)({ const Value t111657[] = {P15_56249, TX(6968)}; call(G.line_468, undefined, t111657, uint32_t(2)); });
(void)({ const Value t111658 = P15_56249; ({ const Value t111659[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111658, NM(117), SITE(74077), t111659, uint32_t(4)); }); });
(void)({ const Value t111660[] = {P15_56249, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7232, undefined, t111660, uint32_t(5)); });
(void)({ const Value t111661 = P15_56249; ({ const Value t111662[] = {TX(287), ({ const Value t111663[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111663, uint32_t(5)); })}; invoke(t111661, NM(133), SITE(74078), t111662, uint32_t(2)); }); });
(void)({ const Value t111664 = P15_56249; ({ const Value t111665[] = {({ const Value t111666[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111666, uint32_t(5)); }), TX(119)}; invoke(t111664, NM(116), SITE(74079), t111665, uint32_t(2)); }); });
return undefined;
}
// first 12460
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56387 = c[0]; 
(void)({ const Value t112278 = P15_56387; ({ const Value t112279[] = {({ const Value t112280[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112280, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112278, NM(116), SITE(74260), t112279, uint32_t(2)); }); });
(void)({ const Value t112281 = P15_56387; ({ const Value t112282[] = {({ const Value t112283[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112283, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112281, NM(127), SITE(74261), t112282, uint32_t(4)); }); });
(void)({ const Value t112284 = P15_56387; ({ const Value t112285[] = {({ const Value t112286[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112286, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112284, NM(117), SITE(74262), t112285, uint32_t(4)); }); });
return undefined;
}
// nose 12646
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56411 = c[0]; 
(void)({ const Value t112559 = P15_56411; ({ const Value t112560[] = {({ const Value t112561[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112561, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112559, NM(116), SITE(74342), t112560, uint32_t(3)); }); });
(void)({ const Value t112562[] = {P15_56411, ({ const Value t112563[] = {G.BOXC_502}; call(G.shell_450, undefined, t112563, uint32_t(1)); }), Value(function(w8174, "", 0, {P15_56411}, 2))}; call(G.inside3_452, undefined, t112562, uint32_t(3)); });
Value c2_56412 = ({ const Value t112564[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112564, uint32_t(10)); });
(void)({ const Value t112565 = P15_56411; ({ const Value t112566[] = {c2_56412}; invoke(t112565, NM(116), SITE(74343), t112566, uint32_t(1)); }); });
(void)({ const Value t112567 = P15_56411; ({ const Value t112568[] = {c2_56412, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112567, NM(127), SITE(74344), t112568, uint32_t(4)); }); });
(void)({ const Value t112569 = P15_56411; ({ const Value t112570[] = {c2_56412, Value(0.6), TX(123), Value(0.6)}; invoke(t112569, NM(117), SITE(74345), t112570, uint32_t(4)); }); });
(void)({ const Value t112571[] = {P15_56411, ({ const Value t112572[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112572, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112571, uint32_t(5)); });
(void)f115(P15_56411, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112573 = P15_56411; ({ const Value t112574[] = {({ const Value t112575[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112575, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112573, NM(127), SITE(74346), t112574, uint32_t(4)); }); });
(void)({ const Value t112576 = P15_56411; ({ const Value t112577[] = {({ const Value t112578[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112578, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112576, NM(117), SITE(74347), t112577, uint32_t(4)); }); });
Value d_56413 = ({ const Value t112579[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112579, uint32_t(5)); });
(void)({ const Value t112580[] = {P15_56411, d_56413, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112580, uint32_t(4)); });
(void)({ const Value t112581[] = {P15_56411, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112581, uint32_t(9)); });
(void)({ Value t112583 = ({ const Value t112582[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112582, uint32_t(5)); }); f97(P15_56411, t112583, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112584 = P15_56411; ({ const Value t112585[] = {TX(143), ({ const Value t112586[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112586, uint32_t(5)); })}; invoke(t112584, NM(133), SITE(74348), t112585, uint32_t(2)); }); });
(void)({ const Value t112587[] = {P15_56411, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7235, undefined, t112587, uint32_t(7)); });
(void)({ const Value t112588 = P15_56411; ({ const Value t112589[] = {TX(7024), Value(3.6), TX(119), Value(1.0)}; invoke(t112588, NM(117), SITE(74349), t112589, uint32_t(4)); }); });
for (Walk t112590(listed({Value(24.0)})); t112590.next();) { Value x_56414 = t112590.now();
(void)({ const Value t112591 = P15_56411; ({ const Value t112592[] = {glue({TX(89), x_56414, TX(7025), x_56414, TX(7026)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112591, NM(128), SITE(74350), t112592, uint32_t(4)); }); });
}
(void)({ const Value t112593[] = {P15_56411, Value(78.0), TX(121)}; call(G.plate_7236, undefined, t112593, uint32_t(3)); });
(void)({ const Value t112594 = P15_56411; ({ const Value t112595[] = {({ const Value t112596[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112596, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112594, NM(129), SITE(74351), t112595, uint32_t(3)); }); });
return undefined;
}
// nose 13620
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56570 = c[0]; 
(void)({ const Value t113613 = P15_56570; ({ const Value t113614[] = {({ const Value t113615[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113615, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113613, NM(117), SITE(74634), t113614, uint32_t(4)); }); });
(void)({ const Value t113616 = P15_56570; ({ const Value t113617[] = {({ const Value t113618[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113618, uint32_t(4)); }), TX(119)}; invoke(t113616, NM(129), SITE(74635), t113617, uint32_t(2)); }); });
return undefined;
}
// stacks 14310
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56696 = c[0]; Value x_56697 = c[1]; Value y02_56698 = c[2]; Value y12_56699 = c[3]; 
Value d_56700 = ({ const Value t114244[] = {Value((num(x_56697) - 6.4)), y02_56698, add(x_56697, Value(6.4)), y12_56699, Value(2.0)}; call(G.bx3_445, undefined, t114244, uint32_t(5)); });
(void)({ const Value t114245 = P15_56696; ({ const Value t114246[] = {d_56700, TX(116)}; invoke(t114245, NM(129), SITE(74837), t114246, uint32_t(2)); }); });
(void)({ const Value t114247 = P15_56696; ({ const Value t114248[] = {({ const Value t114249[] = {Value((num(x_56697) - 6.4)), y02_56698, Value((num(x_56697) - 2.6)), y12_56699, Value(1.0)}; call(G.bx3_445, undefined, t114249, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114247, NM(129), SITE(74838), t114248, uint32_t(3)); }); });
(void)({ const Value t114250 = P15_56696; ({ const Value t114251[] = {({ const Value t114252[] = {add(x_56697, Value(3.4)), y02_56698, add(x_56697, Value(6.4)), y12_56699, Value(1.0)}; call(G.bx3_445, undefined, t114252, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114250, NM(129), SITE(74839), t114251, uint32_t(3)); }); });
(void)({ const Value t114253 = P15_56696; ({ const Value t114254[] = {d_56700, Value(0.5), TX(70), Value(0.7)}; invoke(t114253, NM(128), SITE(74840), t114254, uint32_t(4)); }); });
{ Value y_56701 = add(y02_56698, Value(30.0));
for (; ({ Value t114256 = y_56701; less(t114256, add(y02_56698, Value(90.0)), 0); }); (void)(y_56701 = add(y_56701, Value(9.0)))) {
(void)({ const Value t114257 = P15_56696; ({ const Value t114258[] = {glue({TX(89), Value((num(x_56697) - 4.6)), TX(1), y_56701, TX(69), add(x_56697, Value(4.6)), TX(1), y_56701}), Value(2.2), TX(70), Value(0.55)}; invoke(t114257, NM(128), SITE(74841), t114258, uint32_t(4)); }); });
} }
return undefined;
}
// over 14562
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56751 = c[0]; Value back6_56752 = c[1]; 
if (!truthy(back6_56752)) {
return undefined;
}
for (Walk t114497(listed({Value(34.0)})); t114497.next();) { Value x_56753 = t114497.now();
{
(void)({ const Value t114498 = P15_56751; ({ const Value t114499[] = {glue({TX(89), x_56753, TX(7133), x_56753, TX(7134)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114498, NM(128), SITE(74912), t114499, uint32_t(4)); }); });
(void)({ const Value t114500 = P15_56751; ({ const Value t114501[] = {glue({TX(89), add(x_56753, Value(1.0)), TX(7133), add(x_56753, Value(1.0)), TX(7134)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114500, NM(128), SITE(74913), t114501, uint32_t(4)); }); });
}
}
(void)({ const Value t114502 = P15_56751; ({ const Value t114503[] = {({ const Value t114504[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114504, uint32_t(5)); }), TX(152)}; invoke(t114502, NM(116), SITE(74914), t114503, uint32_t(2)); }); });
(void)({ const Value t114505 = P15_56751; ({ const Value t114506[] = {({ const Value t114507[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114507, uint32_t(5)); }), TX(129)}; invoke(t114505, NM(116), SITE(74915), t114506, uint32_t(2)); }); });
for (Walk t114508(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114508.next();) { const Value t114509 = listOf(t114508.now()); Value dx_56754 = element(t114509, 0.0); Value y_56755 = element(t114509, 1.0); Value c2_56756 = element(t114509, 2.0);
{
for (Walk t114510(listed({add(Value((-52.0)), dx_56754), add(Value(52.0), dx_56754)})); t114510.next();) { Value x_56758 = t114510.now();
{
(void)({ const Value t114511 = P15_56751; ({ const Value t114512[] = {({ const Value t114513[] = {x_56758, add(y_56755, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114513, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114511, NM(117), SITE(74916), t114512, uint32_t(4)); }); });
(void)({ const Value t114514 = P15_56751; ({ const Value t114515[] = {({ const Value t114516[] = {x_56758, add(y_56755, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114516, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114514, NM(117), SITE(74917), t114515, uint32_t(4)); }); });
(void)({ const Value t114517 = P15_56751; ({ const Value t114518[] = {({ const Value t114519[] = {x_56758, add(y_56755, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114519, uint32_t(3)); }), TX(128)}; invoke(t114517, NM(116), SITE(74918), t114518, uint32_t(2)); }); });
{ double i_56759 = 0.0;
for (; (i_56759 < 9.0); (i_56759 = (i_56759 + 1.0))) {
(void)({ const Value t114521 = P15_56751; ({ const Value t114522[] = {glue({TX(89), x_56758, TX(1), add(y_56755, Value(33.0)), TX(69), ({ const Value t114523[] = {add(x_56758, Value((29.0 * std::cos((i_56759 * 0.698)))))}; call(G.N2_442, undefined, t114523, uint32_t(1)); }), TX(1), ({ const Value t114524[] = {({ Value t114525 = add(y_56755, Value(33.0)); add(t114525, Value((29.0 * std::sin((i_56759 * 0.698))))); })}; call(G.N2_442, undefined, t114524, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114521, NM(117), SITE(74919), t114522, uint32_t(4)); }); });
} }
}
}
Value L5_56757 = Value(function(w8324, "L5", 0, {P15_56751, dx_56754, y_56755, c2_56756}, 2));
(void)({ const Value t114526[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56757, undefined, t114526, uint32_t(4)); });
(void)({ const Value t114527[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56757, undefined, t114527, uint32_t(3)); });
(void)({ const Value t114528[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56757, undefined, t114528, uint32_t(3)); });
(void)({ const Value t114529 = P15_56751; ({ const Value t114530[] = {glue({TX(89), add(Value(33.0), dx_56754), TX(1), add(y_56755, Value(86.0)), TX(69), add(Value(42.0), dx_56754), TX(1), add(y_56755, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114529, NM(117), SITE(74920), t114530, uint32_t(4)); }); });
(void)({ const Value t114531 = P15_56751; ({ const Value t114532[] = {({ const Value t114533[] = {add(Value((-31.0)), dx_56754), add(y_56755, Value(78.0)), add(Value((-12.0)), dx_56754), add(y_56755, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114533, uint32_t(5)); }), TX(119)}; invoke(t114531, NM(116), SITE(74921), t114532, uint32_t(2)); }); });
(void)({ const Value t114534 = P15_56751; ({ const Value t114535[] = {glue({TX(89), add(Value((-20.0)), dx_56754), TX(1), add(y_56755, Value(74.0)), TX(69), add(Value((-21.0)), dx_56754), TX(1), add(y_56755, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114534, NM(117), SITE(74922), t114535, uint32_t(4)); }); });
(void)({ const Value t114536 = P15_56751; ({ const Value t114537[] = {({ const Value t114538[] = {add(Value((-10.0)), dx_56754), add(y_56755, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114538, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114536, NM(117), SITE(74923), t114537, uint32_t(4)); }); });
}
}
(void)f136(P15_56751);
return undefined;
}
// face 14766
Value w8337(const Call& c) { (void)c;     Value P15_56785 = c[0]; 
(void)({ const Value t114733 = P15_56785; ({ const Value t114734[] = {TX(7148), TX(165), Value(0.92)}; invoke(t114733, NM(116), SITE(74987), t114734, uint32_t(3)); }); });
(void)({ const Value t114735 = P15_56785; ({ const Value t114736[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114735, NM(116), SITE(74988), t114736, uint32_t(3)); }); });
return undefined;
}
// nose 16119
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57060 = c[0]; 
(void)({ const Value t116358 = P15_57060; ({ const Value t116359[] = {({ const Value t116360[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116360, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116358, NM(117), SITE(75562), t116359, uint32_t(4)); }); });
(void)({ const Value t116361[] = {P15_57060, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116361, uint32_t(3)); });
(void)({ const Value t116362 = P15_57060; ({ const Value t116363[] = {({ const Value t116364[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116364, uint32_t(4)); }), TX(119)}; invoke(t116362, NM(129), SITE(75563), t116363, uint32_t(2)); }); });
return undefined;
}
// dash 26568
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58440 = c[0]; 
(void)({ const Value t124342 = P15_58440; ({ const Value t124343[] = {({ const Value t124344[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124344, uint32_t(5)); }), TX(70)}; invoke(t124342, NM(116), SITE(78503), t124343, uint32_t(2)); }); });
(void)({ const Value t124345 = P15_58440; ({ const Value t124346[] = {({ const Value t124347[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124347, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124345, NM(127), SITE(78504), t124346, uint32_t(4)); }); });
(void)({ const Value t124348 = P15_58440; ({ const Value t124349[] = {({ const Value t124350[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124350, uint32_t(4)); }), TX(70)}; invoke(t124348, NM(116), SITE(78505), t124349, uint32_t(2)); }); });
Value g_58441 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58442 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124351 = P15_58440; ({ const Value t124352[] = {({ const Value t124353[] = {TX(8639)}; call(G.shut_739, undefined, t124353, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58442}), listed({Value(0.75), g_58441}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124351, NM(127), SITE(78506), t124352, uint32_t(4)); }); });
(void)({ const Value t124354 = P15_58440; ({ const Value t124355[] = {({ const Value t124356[] = {TX(8640)}; call(G.shut_739, undefined, t124356, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124354, NM(127), SITE(78507), t124355, uint32_t(4)); }); });
(void)({ const Value t124357 = P15_58440; ({ const Value t124358[] = {({ const Value t124359[] = {TX(8641)}; call(G.shut_739, undefined, t124359, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124357, NM(127), SITE(78508), t124358, uint32_t(4)); }); });
(void)({ const Value t124360 = P15_58440; ({ const Value t124361[] = {({ const Value t124362[] = {TX(8642)}; call(G.run2_740, undefined, t124362, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124360, NM(117), SITE(78509), t124361, uint32_t(4)); }); });
(void)({ const Value t124363 = P15_58440; ({ const Value t124364[] = {({ const Value t124365[] = {TX(8643)}; call(G.shut_739, undefined, t124365, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124363, NM(127), SITE(78510), t124364, uint32_t(4)); }); });
(void)({ const Value t124366 = P15_58440; ({ const Value t124367[] = {({ const Value t124368[] = {TX(8644)}; call(G.shut_739, undefined, t124368, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124366, NM(127), SITE(78511), t124367, uint32_t(4)); }); });
(void)({ const Value t124369 = P15_58440; ({ const Value t124370[] = {({ const Value t124371[] = {TX(8645)}; call(G.run2_740, undefined, t124371, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124369, NM(117), SITE(78512), t124370, uint32_t(4)); }); });
for (Walk t124372(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124372.next();) { Value x_58443 = t124372.now();
(void)({ const Value t124373 = P15_58440; ({ const Value t124374[] = {glue({TX(89), x_58443, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124373, NM(117), SITE(78513), t124374, uint32_t(4)); }); });
}
for (Walk t124375(listed({Value((-35.4)), Value(28.4)})); t124375.next();) { Value x_58444 = t124375.now();
{
(void)({ const Value t124376 = P15_58440; ({ const Value t124377[] = {({ const Value t124378[] = {x_58444, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124378, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124376, NM(116), SITE(78514), t124377, uint32_t(2)); }); });
(void)({ const Value t124379 = P15_58440; ({ const Value t124380[] = {({ const Value t124381[] = {x_58444, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124381, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124379, NM(116), SITE(78515), t124380, uint32_t(2)); }); });
(void)({ const Value t124382 = P15_58440; ({ const Value t124383[] = {({ const Value t124384[] = {x_58444, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124384, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124382, NM(117), SITE(78516), t124383, uint32_t(4)); }); });
(void)({ const Value t124385 = P15_58440; ({ const Value t124386[] = {({ const Value t124387[] = {x_58444, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124387, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124385, NM(117), SITE(78517), t124386, uint32_t(4)); }); });
(void)({ const Value t124388 = P15_58440; ({ const Value t124389[] = {({ const Value t124390[] = {add(x_58444, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124390, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124388, NM(116), SITE(78518), t124389, uint32_t(3)); }); });
}
}
(void)({ const Value t124391[] = {P15_58440, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124391, uint32_t(7)); });
(void)({ const Value t124392 = P15_58440; ({ const Value t124393[] = {({ const Value t124394[] = {TX(8647)}; call(G.shut_739, undefined, t124394, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58442}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124392, NM(127), SITE(78519), t124393, uint32_t(4)); }); });
(void)({ const Value t124395[] = {P15_58440, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124395, uint32_t(7)); });
(void)({ const Value t124396[] = {P15_58440, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124396, uint32_t(7)); });
(void)({ const Value t124397 = P15_58440; ({ const Value t124398[] = {({ const Value t124399[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124399, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124397, NM(116), SITE(78520), t124398, uint32_t(2)); }); });
for (Walk t124400(listed({Value(45.0), Value(52.4), Value(59.8)})); t124400.next();) { Value x_58445 = t124400.now();
{
(void)({ const Value t124401 = P15_58440; ({ const Value t124402[] = {({ const Value t124403[] = {x_58445, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124403, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124401, NM(116), SITE(78521), t124402, uint32_t(2)); }); });
(void)({ const Value t124404 = P15_58440; ({ const Value t124405[] = {glue({TX(89), x_58445, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124404, NM(117), SITE(78522), t124405, uint32_t(4)); }); });
}
}
(void)({ const Value t124406 = P15_58440; ({ const Value t124407[] = {({ const Value t124408[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124408, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124406, NM(116), SITE(78523), t124407, uint32_t(2)); }); });
(void)({ const Value t124409 = P15_58440; ({ const Value t124410[] = {({ const Value t124411[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124411, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124409, NM(116), SITE(78524), t124410, uint32_t(3)); }); });
(void)({ const Value t124412 = P15_58440; ({ const Value t124413[] = {({ const Value t124414[] = {TX(8649)}; call(G.run2_740, undefined, t124414, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124412, NM(117), SITE(78525), t124413, uint32_t(4)); }); });
(void)({ const Value t124415 = P15_58440; ({ const Value t124416[] = {({ const Value t124417[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124417, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124415, NM(116), SITE(78526), t124416, uint32_t(2)); }); });
return undefined;
}
// draw 27388
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58613 = c[0]; Value s2_58614 = c[1]; 
for (Walk t125913(({ const Value t125914[] = {s2_58614}; call(G.rows_785, undefined, t125914, uint32_t(1)); })); t125913.next();) { Value q2_58615 = t125913.now();
{
if (truthy(get(q2_58615, NM(200), SITE(79043)))) {
{
(void)({ const Value t125915 = P15_58613; invoke(t125915, NM(200), SITE(79044), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58616 = equal(get(q2_58615, NM(2222), SITE(79045)), TX(2973));
for (Walk t125916(get(q2_58615, NM(798), SITE(79046))); t125916.next();) { Value g_58617 = t125916.now();
{
const Value t125917 = g_58617; needObject(t125917); Value d_58618 = get(t125917, NM(550), SITE(79047)); Value x02_58619 = get(t125917, NM(321), SITE(79048)); Value x12_58620 = get(t125917, NM(322), SITE(79049)); Value y02_58621 = get(t125917, NM(368), SITE(79050)); Value y12_58622 = get(t125917, NM(369), SITE(79051));
if (truthy(get(q2_58615, NM(133), SITE(79052)))) {
{
(void)({ const Value t125918 = P15_58613; ({ const Value t125919[] = {get(q2_58615, NM(478), SITE(79053)), d_58618, ({ Value t125920 = G.LENS_787; element(t125920, get(q2_58615, NM(478), SITE(79054))); })}; invoke(t125918, NM(133), SITE(79055), t125919, uint32_t(3)); }); });
if (two11_58616) {
(void)({ const Value t125921 = P15_58613; ({ const Value t125922[] = {d_58618, Value(0.3), TX(70), Value(0.6)}; invoke(t125921, NM(128), SITE(79056), t125922, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58623 = (equal(get(q2_58615, NM(478), SITE(79057)), TX(120)) || equal(get(q2_58615, NM(478), SITE(79058)), TX(117))); const Value t125926 = listOf(({ const Value t125925 = ({ Value t125923 = G.MADE_781; element(t125923, get(q2_58615, NM(478), SITE(79059))); }); truthy(t125925) ? t125925 : listed({(equal(element(get(q2_58615, NM(478), SITE(79063)), 0.0), TX(1788)) ? ({ const Value t125924[] = {get(q2_58615, NM(478), SITE(79060))}; call(G.hex_780, undefined, t125924, uint32_t(1)); }) : (equal(get(q2_58615, NM(478), SITE(79062)), TX(117)) ? TX(165) : get(q2_58615, NM(478), SITE(79061)))), TX(70), Value((paint4_58623 ? 0.42 : 0.45)), Value((paint4_58623 ? 0.34 : 0.25))}); })); Value c2_58624 = element(t125926, 0.0); Value foot8_58625 = element(t125926, 1.0); Value a2_58626 = element(t125926, 2.0); Value b_58627 = element(t125926, 3.0);
if (truthy(get(q2_58615, NM(4), SITE(79064)))) {
{
Value l_58630 = (two11_58616 ? TX(7381) : TX(2562));
if (less(get(q2_58615, NM(4), SITE(79065)), Value(0.7), 0)) {
{
(void)({ const Value t125927 = P15_58613; const Value t125928 = element(t125927, l_58630); ({ const Value t125929[] = {d_58618, get(q2_58615, NM(4), SITE(79066)), c2_58624, Value(1.0)}; call(t125928, t125927, t125929, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t125930 = P15_58613; const Value t125931 = element(t125930, l_58630); ({ const Value t125932[] = {d_58618, add(get(q2_58615, NM(4), SITE(79067)), Value(0.5)), TX(70), Value(0.65)}; call(t125931, t125930, t125932, uint32_t(4)); }); });
(void)({ const Value t125933 = P15_58613; const Value t125934 = element(t125933, l_58630); ({ const Value t125935[] = {d_58618, get(q2_58615, NM(4), SITE(79068)), c2_58624, Value(1.0)}; call(t125934, t125933, t125935, uint32_t(4)); }); });
(void)({ const Value t125936 = P15_58613; const Value t125937 = element(t125936, l_58630); ({ const Value t125938[] = {d_58618, Value((num(get(q2_58615, NM(4), SITE(79069))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58627)))}; call(t125937, t125936, t125938, uint32_t(4)); }); });
continue;
}
}
Value f3_58628 = (two11_58616 ? TX(74) : TX(250)); bool glass3_58629 = equal(get(q2_58615, NM(478), SITE(79070)), TX(118));
(void)({ const Value t125939 = P15_58613; const Value t125940 = element(t125939, f3_58628); ({ const Value t125941[] = {d_58618, c2_58624, Value((glass3_58629 ? 0.42 : 1.0))}; call(t125940, t125939, t125941, uint32_t(3)); }); });
if (truthy(get(q2_58615, NM(271), SITE(79071)))) {
{
Value t_58631 = listed({listed({Value(0.0), foot8_58625, a2_58626}), listed({Value(0.22), foot8_58625, Value((num(a2_58626) * 0.2))}), listed({Value(0.36), TX(92), b_58627}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58625, Value((num(a2_58626) * 0.35))}), listed({Value(1.0), foot8_58625, a2_58626})});
(void)({ const Value t125942 = P15_58613; ({ const Value t125943[] = {d_58618, x02_58619, x12_58620, t_58631}; invoke(t125942, NM(131), SITE(79072), t125943, uint32_t(4)); }); });
if (two11_58616) {
{
(void)({ const Value t125944 = get(P15_58613, NM(186), SITE(79073)); invoke(t125944, NM(35), SITE(79074), nullptr, uint32_t(0)); });
(void)({ const Value t125945 = get(P15_58613, NM(186), SITE(79075)); ({ const Value t125946[] = {Value((-1.0)), Value(1.0)}; invoke(t125945, NM(188), SITE(79076), t125946, uint32_t(2)); }); });
(void)({ const Value t125947 = P15_58613; ({ const Value t125948[] = {d_58618, x02_58619, x12_58620, t_58631}; invoke(t125947, NM(131), SITE(79077), t125948, uint32_t(4)); }); });
(void)({ const Value t125949 = get(P15_58613, NM(186), SITE(79078)); invoke(t125949, NM(40), SITE(79079), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t125950 = P15_58613; const Value t125951 = element(t125950, (two11_58616 ? TX(8891) : TX(199))); ({ const Value t125952[] = {d_58618, y02_58621, y12_58622, listed({listed({Value(0.0), foot8_58625, a2_58626}), listed({Value(0.5), foot8_58625, Value((num(a2_58626) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58627) * 0.1))}), listed({Value(1.0), TX(92), b_58627})})}; call(t125951, t125950, t125952, uint32_t(4)); }); });
}
(void)({ const Value t125953 = P15_58613; const Value t125954 = element(t125953, (two11_58616 ? TX(7381) : TX(2562))); ({ const Value t125955[] = {d_58618, Value(0.38), (glass3_58629 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t125954, t125953, t125955, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// dash 30734
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59444 = c[0]; 
(void)({ const Value t130857[] = {P15_59444, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t130857, uint32_t(6)); });
Value p_59445 = TX(9866);
(void)({ const Value t130858 = P15_59444; ({ const Value t130859[] = {p_59445, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t130858, NM(116), SITE(80976), t130859, uint32_t(2)); }); });
(void)({ const Value t130860 = P15_59444; ({ const Value t130861[] = {p_59445, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t130860, NM(127), SITE(80977), t130861, uint32_t(4)); }); });
(void)({ const Value t130862 = P15_59444; ({ const Value t130863[] = {p_59445, Value(0.7), TX(70), Value(0.9)}; invoke(t130862, NM(117), SITE(80978), t130863, uint32_t(4)); }); });
(void)({ const Value t130864 = P15_59444; ({ const Value t130865[] = {({ const Value t130866[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t130866, uint32_t(3)); }), TX(70)}; invoke(t130864, NM(116), SITE(80979), t130865, uint32_t(2)); }); });
{ double i_59446 = 0.0;
for (; (i_59446 < 4.0); (i_59446 = (i_59446 + 1.0))) {
{
(void)({ const Value t130868 = P15_59444; ({ const Value t130869[] = {({ const Value t130870[] = {Value((18.6 + (i_59446 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t130870, uint32_t(5)); }), TX(70)}; invoke(t130868, NM(116), SITE(80980), t130869, uint32_t(2)); }); });
(void)({ const Value t130871 = P15_59444; ({ const Value t130872[] = {({ const Value t130873[] = {Value((19.2 + (i_59446 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t130873, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t130871, NM(116), SITE(80981), t130872, uint32_t(2)); }); });
}
} }
(void)({ const Value t130874 = P15_59444; ({ const Value t130875[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t130874, NM(117), SITE(80982), t130875, uint32_t(4)); }); });
(void)({ const Value t130876 = P15_59444; ({ const Value t130877[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t130876, NM(117), SITE(80983), t130877, uint32_t(4)); }); });
(void)({ const Value t130878 = P15_59444; ({ const Value t130879[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t130878, NM(127), SITE(80984), t130879, uint32_t(4)); }); });
(void)({ const Value t130880[] = {P15_59444, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t130880, uint32_t(5)); });
return undefined;
}
// s2 30751
Value f8967(Value d_59450, Value P15_59447, Value c2_59448) { 
(void)({ const Value t130903 = P15_59447; ({ const Value t130904[] = {d_59450, c2_59448}; invoke(t130903, NM(129), SITE(80992), t130904, uint32_t(2)); }); });
(void)({ const Value t130905 = P15_59447; ({ const Value t130906[] = {d_59450, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t130905, NM(128), SITE(80993), t130906, uint32_t(4)); }); });
return undefined;
}
// function 33139
Value w9054(const Call& c) { (void)c;   const Value s2_60114 = c.fn->held_()[0];  const Value t134952 = listOf(c[0]); Value x_60118 = element(t134952, 0.0); Value y_60119 = element(t134952, 1.0); 
return glue({Value((num(s2_60114) * num(x_60118))), TX(1), y_60119});
}
// lens2 33163
Value w9055(const Call& c) { (void)c;     Value P15_60121 = c[0]; Value d_60122 = c[1]; Value y02_60123 = c[2]; Value y12_60124 = c[3]; 
return ({ const Value t134953 = P15_60121; ({ const Value t134954[] = {d_60122, y02_60123, y12_60124, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t134953, NM(135), SITE(82597), t134954, uint32_t(4)); }); });
}
// rgb5 34450
Value w9106(const Call& c) { (void)c;     Value h4_60396 = c[0]; 
return ({ const Value t137499 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137500[] = {Value(function(w9107, "", 1, {h4_60396}, 2))}; invoke(t137499, NM(16), SITE(83459), t137500, uint32_t(1)); }); });
}
// draw 35220
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60721 = c[0]; Value L5_60722 = c[1]; Value X_60723 = c[2]; 
(void)({ const Value t138895[] = {P15_60721, L5_60722, X_60723, made(SHAPE(1484), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t138895, uint32_t(4)); });
return undefined;
}
// d 35668
Value w9222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61059 = c[0]; Value t139634 = c[1]; if (t139634.undef()) t139634 = Value(true); Value shut3_61060 = t139634; Value t139635 = c[2]; if (t139635.undef()) t139635 = Value(0.0); Value o_61061 = t139635; 
return ({ const Value t139636 = self; ({ const Value t139637[] = {({ const Value t139639 = (equal(Value(kindOf(t_61059)), TX(523)) ? ({ const Value t139638[] = {t_61059}; call(G.list2_948, undefined, t139638, uint32_t(1)); }) : t_61059); ({ const Value t139640[] = {Value(function(w9223, "", 1, {o_61061, self}, 2))}; invoke(t139639, NM(16), SITE(84066), t139640, uint32_t(1)); }); }), shut3_61060}; invoke(t139636, NM(124), SITE(84067), t139637, uint32_t(2)); }); });
}
// door 36884
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61471 = c[0]; 
(void)({ const Value t141303 = D11_61471; ({ const Value t141304[] = {TX(11516), Value(0.8), TX(116), Value(0.9)}; invoke(t141303, NM(117), SITE(84897), t141304, uint32_t(4)); }); });
(void)({ const Value t141305 = D11_61471; ({ const Value t141306[] = {TX(11517), Value(0.3), TX(70), Value(0.7)}; invoke(t141305, NM(117), SITE(84898), t141306, uint32_t(4)); }); });
(void)({ const Value t141307 = D11_61471; ({ const Value t141308[] = {({ const Value t141309 = D11_61471; ({ const Value t141310[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141309, NM(15), SITE(84899), t141310, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141307, NM(116), SITE(84900), t141308, uint32_t(4)); }); });
(void)({ const Value t141311 = D11_61471; ({ const Value t141312[] = {TX(11518), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141311, NM(117), SITE(84901), t141312, uint32_t(5)); }); });
(void)({ const Value t141313 = D11_61471; ({ const Value t141314[] = {TX(11519), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141313, NM(117), SITE(84902), t141314, uint32_t(5)); }); });
(void)({ const Value t141315[] = {D11_61471, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141315, uint32_t(6)); });
(void)({ const Value t141316 = D11_61471; ({ const Value t141317[] = {TX(11520), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141316, NM(116), SITE(84903), t141317, uint32_t(4)); }); });
(void)({ const Value t141318 = D11_61471; ({ const Value t141319[] = {TX(11521), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141318, NM(117), SITE(84904), t141319, uint32_t(5)); }); });
{ double i_61472 = 0.0;
for (; (i_61472 < 5.0); (i_61472 = (i_61472 + 1.0))) {
(void)({ const Value t141321 = D11_61471; ({ const Value t141322[] = {listed({listed({Value(5.0), Value((31.0 + (i_61472 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61472 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141321, NM(117), SITE(84905), t141322, uint32_t(4)); }); });
} }
(void)({ const Value t141323 = D11_61471; ({ const Value t141324[] = {TX(11522), Value(0.5), TX(152), Value(0.6)}; invoke(t141323, NM(117), SITE(84906), t141324, uint32_t(4)); }); });
return undefined;
}
// function 38570
Value w9457(const Call& c) { (void)c;   const double a2_61904 = num(c.fn->held_()[0]); const double b_61905 = num(c.fn->held_()[1]);  Value s2_61907 = c[0]; 
return Value((less(s2_61907, Value((a2_61904 - 14.0)), 1) && less(s2_61907, Value((b_61905 + 14.0)), 0)));
}
// constructor 38911
Value w9508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142891 = construct(global(NM(679), SITE(85943)), nullptr, uint32_t(0)); set(self, NM(302), t142891, SITE(85944)); t142891; });
(void)({ const double t142892 = 0.0; set(self, NM(2637), Value(t142892), SITE(85945)); t142892; });
(void)({ const double t142893 = 0.0; set(self, NM(126), Value(t142893), SITE(85946)); t142893; });
return self;
}
// function 39329
Value w9536(const Call& c) { (void)c;   const Value X_62304 = c.fn->held_()[0];  Value q2_62305 = c[0]; 
return Value(((equal(get(q2_62305, NM(83), SITE(86037)), TX(492)) && less(X_62304, get(q2_62305, NM(103), SITE(86038)), 1)) && less(X_62304, get(q2_62305, NM(101), SITE(86039)), 0)));
}
// function 40099
Value w9564(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62425 = c[0]; 
return ({ const Value t143209[] = {({ const Value t143210 = get(self, NM(4), SITE(86190)); ({ const Value t143211[] = {X_62425}; invoke(t143210, NM(497), SITE(86191), t143211, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t143209, uint32_t(1)); });
}
// frisian 40703
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62675 = c[0]; Value i_62676 = c[1]; Value T6_62677 = c[2]; 
const Value t143873 = T6_62677; needObject(t143873); Value r4_62678 = get(t143873, NM(61), SITE(86659)); Value m3_62679 = get(T6_62677, NM(302), SITE(86660)); Value P15_62680 = ({ const Value t143874[] = {K2_62675, get(T6_62677, NM(477), SITE(86661)), add(get(T6_62677, NM(8), SITE(86662)), Value(1.0)), m3_62679, get(T6_62677, NM(49), SITE(86663)), Value((less(({ const Value t143875[] = {Value(1.0)}; call(r4_62678, undefined, t143875, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t143874, uint32_t(6)); }); Value brick2_62681 = ({ const Value t143876 = T6_62677; ({ const Value t143877[] = {(less(({ const Value t143878[] = {Value(2.0)}; call(r4_62678, undefined, t143878, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143876, NM(559), SITE(86664), t143877, uint32_t(1)); }); }); Value reed3_62682 = (less(get(K2_62675, NM(613), SITE(86667)), Value(0.4), 1) ? ({ const Value t143879 = T6_62677; ({ const Value t143880[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143879, NM(559), SITE(86665), t143880, uint32_t(1)); }); }) : ({ const Value t143881 = T6_62677; ({ const Value t143882[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143881, NM(559), SITE(86666), t143882, uint32_t(1)); }); })); double w_62683 = 19.0;
(void)({ Value t143884 = get(K2_62675, NM(186), SITE(86668)); ({ const double t143883 = (less(m3_62679, Value(2.5), 1) ? 1.0 : 0.8); set(t143884, NM(290), Value(t143883), SITE(86669)); t143883; }); });
(void)({ const Value t143885 = P15_62680; ({ const Value t143886[] = {Value(0.0), Value((-0.3)), Value(w_62683), Value(3.0), brick2_62681}; invoke(t143885, NM(476), SITE(86670), t143886, uint32_t(5)); }); });
(void)({ const Value t143887[] = {K2_62675, P15_62680, Value(0.0), Value(w_62683), Value(2.5), Value(8.6), Value(2.6), reed3_62682, Value(0.0)}; call(G.longRoof_1195, undefined, t143887, uint32_t(9)); });
(void)({ const Value t143888 = P15_62680; ({ const Value t143889[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62681}; invoke(t143888, NM(562), SITE(86671), t143889, uint32_t(2)); }); });
(void)({ const Value t143890 = P15_62680; ({ const Value t143891[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62682}; invoke(t143890, NM(562), SITE(86672), t143891, uint32_t(2)); }); });
if (less(m3_62679, Value(0.9), 1)) {
{
(void)({ const Value t143892 = P15_62680; ({ const Value t143893[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143894 = T6_62677; ({ const Value t143895[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143894, NM(559), SITE(86673), t143895, uint32_t(1)); }); })}; invoke(t143892, NM(476), SITE(86674), t143893, uint32_t(5)); }); });
for (Walk t143896(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143896.next();) { Value a2_62684 = t143896.now();
(void)({ const Value t143897 = P15_62680; ({ const Value t143898[] = {a2_62684, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143899[] = {K2_62675, ({ const Value t143900[] = {Value(double(i32((num(a2_62684) * 9.0)) | i32(0.0)))}; call(r4_62678, undefined, t143900, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143899, uint32_t(2)); })}; invoke(t143897, NM(476), SITE(86675), t143898, uint32_t(5)); }); });
}
(void)({ const Value t143901 = P15_62680; ({ const Value t143902[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143903[] = {K2_62675, ({ const Value t143904[] = {Value(40.0)}; call(r4_62678, undefined, t143904, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143903, uint32_t(2)); })}; invoke(t143901, NM(476), SITE(86676), t143902, uint32_t(5)); }); });
}
}
(void)({ const Value t143905 = P15_62680; ({ const Value t143906[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62681}; invoke(t143905, NM(476), SITE(86677), t143906, uint32_t(5)); }); });
if (less(({ const Value t143907[] = {Value(6.0)}; call(r4_62678, undefined, t143907, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143908 = K2_62675; needObject(t143908); Value c2_62685 = get(t143908, NM(186), SITE(86678));
(void)({ const Value t143913 = ({ const Value t143909 = T6_62677; ({ const Value t143910[] = {({ const Value t143911 = K2_62675; ({ const Value t143912[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143911, NM(584), SITE(86679), t143912, uint32_t(2)); }); })}; invoke(t143909, NM(559), SITE(86680), t143910, uint32_t(1)); }); }); set(c2_62685, NM(27), t143913, SITE(86681)); t143913; });
(void)({ const Value t143914 = c2_62685; invoke(t143914, NM(119), SITE(86682), nullptr, uint32_t(0)); });
{ double e_62686 = 0.0;
for (; (e_62686 < 6.0); (e_62686 = (e_62686 + 1.0))) {
(void)({ const Value t143916 = c2_62685; ({ const Value t143917[] = {({ const Value t143918 = P15_62680; ({ const Value t143919[] = {Value(((-3.0) - (e_62686 * 2.3)))}; invoke(t143918, NM(477), SITE(86683), t143919, uint32_t(1)); }); }), ({ const Value t143920 = P15_62680; ({ const Value t143921[] = {add(Value(1.6), ({ const Value t143922[] = {Value((20.0 + e_62686))}; call(r4_62678, undefined, t143922, uint32_t(1)); }))}; invoke(t143920, NM(560), SITE(86684), t143921, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143923[] = {Value((30.0 + e_62686))}; call(r4_62678, undefined, t143923, uint32_t(1)); }))) * num(m3_62679))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143916, NM(275), SITE(86685), t143917, uint32_t(5)); }); });
} }
(void)({ const Value t143924 = c2_62685; invoke(t143924, NM(204), SITE(86686), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 40828
Value f9627(Value u_62836, Value v_62837, Value L1_62821, Value R1_62822, Value l2_62823, Value r22_62824, Value ya_62825, Value yb_62826, Value yc_62827, Value yd_62828) { Globals& G = *now_; 
return listed({({ const Value t144267[] = {({ const Value t144268[] = {L1_62821, R1_62822, u_62836}; call(G.mix3_265, undefined, t144268, uint32_t(3)); }), ({ const Value t144269[] = {l2_62823, r22_62824, u_62836}; call(G.mix3_265, undefined, t144269, uint32_t(3)); }), v_62837}; call(G.mix3_265, undefined, t144267, uint32_t(3)); }), ({ const Value t144270[] = {({ const Value t144271[] = {ya_62825, yb_62826, u_62836}; call(G.mix3_265, undefined, t144271, uint32_t(3)); }), ({ const Value t144272[] = {yc_62827, yd_62828, u_62836}; call(G.mix3_265, undefined, t144272, uint32_t(3)); }), v_62837}; call(G.mix3_265, undefined, t144270, uint32_t(3)); })});
}
// heartOf 41349
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value world_63022 = c[0]; Value lookAt3_63023 = c[1]; Value X_63024 = c[2]; 
double j_63025 = std::floor((num(X_63024) / G.J_1236)); Value id_63026 = add(add(get(world_63022, NM(492), SITE(87179)), TX(115)), Value(j_63025));
Value m3_63027 = ({ const Value t144742 = G.hearts_1235; ({ const Value t144743[] = {id_63026}; invoke(t144742, NM(75), SITE(87180), t144743, uint32_t(1)); }); });
if (!truthy(m3_63027)) {
{
(void)(m3_63027 = construct(global(NM(679), SITE(87181)), nullptr, uint32_t(0)));
Value used_63028 = Value(array());
{ Value x_63029 = Value(((j_63025 * G.J_1236) + 1.0)); double n3_63030 = 0.0;
for (; (({ Value t144745 = x_63029; less(t144745, Value(((j_63025 + 1.0) * G.J_1236)), 0); }) && (n3_63030 < 60.0)); (n3_63030 = (n3_63030 + 1.0))) {
{
Value c2_63031 = ({ const Value t144746 = world_63022; ({ const Value t144747[] = {x_63029}; invoke(t144746, NM(480), SITE(87182), t144747, uint32_t(1)); }); }); double mid6_63032 = (num(({ Value t144748 = get(c2_63031, NM(486), SITE(87183)); add(t144748, get(c2_63031, NM(101), SITE(87184))); })) / 2.0); Value look7_63033 = ({ const Value t144749[] = {Value(mid6_63032)}; call(lookAt3_63023, undefined, t144749, uint32_t(1)); });
if (truthy(({ const Value t144750 = look7_63033; !truthy(t144750) ? t144750 : element(G.HEARTS_1234, look7_63033); }))) {
{
Value l_63034 = element(G.HEARTS_1234, look7_63033); double at19_63035 = double(i32(({ Value t144752 = ({ const Value t144751[] = {get(world_63022, NM(492), SITE(87185)), Value(1830.0), Value(j_63025), Value(n3_63030)}; call(G.hash_268, undefined, t144751, uint32_t(4)); }); (num(t144752) * num(lengthOf(l_63034, SITE(87186)))); })) | i32(0.0)); Value turn8_63036 = ({ const Value t144753 = l_63034; ({ const Value t144754[] = {Value(function(w9664, "", 2, {l_63034, Value(at19_63035)}, 2))}; invoke(t144753, NM(16), SITE(87187), t144754, uint32_t(1)); }); }); Value k_63038 = ({ const Value t144755 = turn8_63036; ({ const Value t144756[] = {Value(function(w9666, "", 2, {used_63028}, 2))}; invoke(t144755, NM(132), SITE(87188), t144756, uint32_t(1)); }); });
(void)({ const Value t144757 = used_63028; ({ const Value t144758[] = {k_63038}; invoke(t144757, NM(2), SITE(87189), t144758, uint32_t(1)); }); });
(void)({ const Value t144759 = m3_63027; ({ const Value t144760[] = {get(c2_63031, NM(486), SITE(87190)), k_63038}; invoke(t144759, NM(76), SITE(87191), t144760, uint32_t(2)); }); });
}
}
(void)(x_63029 = add(get(c2_63031, NM(101), SITE(87192)), Value(1.0)));
}
} }
if (less(get(G.hearts_1235, NM(111), SITE(87193)), Value(20.0), 1)) {
(void)({ const Value t144761 = G.hearts_1235; invoke(t144761, NM(530), SITE(87194), nullptr, uint32_t(0)); });
}
(void)({ const Value t144762 = G.hearts_1235; ({ const Value t144763[] = {id_63026, m3_63027}; invoke(t144762, NM(76), SITE(87195), t144763, uint32_t(2)); }); });
}
}
return ({ const Value t144768 = ({ const Value t144764 = m3_63027; ({ const Value t144765[] = {get(({ const Value t144766 = world_63022; ({ const Value t144767[] = {X_63024}; invoke(t144766, NM(480), SITE(87196), t144767, uint32_t(1)); }); }), NM(486), SITE(87197))}; invoke(t144764, NM(75), SITE(87198), t144765, uint32_t(1)); }); }); truthy(t144768) ? t144768 : TX(5119); });
}
// at19 41623
double f9686(Value p_63137, Value l_63132, Value T6_63133) { 
return ({ double t145014 = ({ Value t145013 = get(p_63137, NM(7), SITE(87366)); (num(t145013) - num(get(element(l_63132, 0.0), NM(7), SITE(87367)))); }); (t145014 / num(get(T6_63133, NM(302), SITE(87368)))); });
}
// zu 41728
Value f9710(Value u_63241, double z0_63214, Value B14_63213) { Globals& G = *now_; 
return ({ const Value t145293[] = {Value(z0_63214), B14_63213, u_63241}; call(G.mix3_265, undefined, t145293, uint32_t(3)); });
}
// kindOf2 42131
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63426 = c[0]; Value i_63427 = c[1]; 
return (equal(land2_63426, TX(49)) ? ({ const Value t145745[] = {i_63427}; call(G.german_1282, undefined, t145745, uint32_t(1)); }) : (equal(land2_63426, TX(560)) ? ({ const Value t145750 = ({ const Value t145746 = G.NEWER_1302; ({ const Value t145747[] = {i_63427}; invoke(t145746, NM(1425), SITE(87868), t145747, uint32_t(1)); }); }); truthy(t145750) ? t145750 : (truthy(({ const Value t145748 = G.LARKS_1275; ({ const Value t145749[] = {get(i_63427, NM(650), SITE(87869))}; invoke(t145748, NM(84), SITE(87870), t145749, uint32_t(1)); }); })) ? TX(561) : TX(2)); }) : (equal(land2_63426, TX(493)) ? (truthy(({ const bool t145752 = equal(get(i_63427, NM(650), SITE(87873)), TX(11671)); !t145752 ? Value(t145752) : get(i_63427, NM(177), SITE(87874)); })) ? TX(558) : ({ const Value t145751[] = {get(i_63427, NM(650), SITE(87871)), get(i_63427, NM(741), SITE(87872))}; call(G.pumpsOf_989, undefined, t145751, uint32_t(2)); })) : (truthy(({ const bool t145764 = (equal(land2_63426, TX(48)) && equal(get(i_63427, NM(639), SITE(87875)), Value(0.0))); !t145764 ? Value(t145764) : ({ const Value t145763 = ({ const Value t145759 = G.TOWNS2_1273; ({ const Value t145760[] = {get(i_63427, NM(650), SITE(87876))}; invoke(t145759, NM(84), SITE(87877), t145760, uint32_t(1)); }); }); truthy(t145763) ? t145763 : ({ const Value t145761 = G.OPEN2_1274; ({ const Value t145762[] = {get(i_63427, NM(650), SITE(87878))}; invoke(t145761, NM(84), SITE(87879), t145762, uint32_t(1)); }); }); }); })) ? TX(559) : ({ const Value t145758 = ({ Value t145754; t145754 = ({ const Value t145755 = G.NEWER_1302; const Value t145756 = element(t145755, land2_63426); if (t145756.none()) goto L145753; ({ const Value t145757[] = {i_63427}; call(t145756, t145755, t145757, uint32_t(1)); }); }); L145753: t145754; }); truthy(t145758) ? t145758 : TX(2); })))));
}
// function 42160
Value w9759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145806 = ({ const Value t145804 = G.FLYING_1288; ({ const Value t145805[] = {Value(15.7)}; invoke(t145804, NM(140), SITE(87899), t145805, uint32_t(1)); }); }); add(t145806, get(G.FLYING_1288, NM(174), SITE(87900))); });
}
// function 42416
Value w9804(const Call& c) { (void)c;   const Value ridge9_63655 = c.fn->held_()[0];  Value y_63661 = c[0]; 
return Value(less(y_63661, ridge9_63655, 0));
}
// roof 42451
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63676 = c[0]; Value i_63677 = c[1]; Value B14_63678 = c[2]; Value T6_63679 = c[3]; Value box11_63680 = c[4]; 
Value W9_63681 = G.FAMILY_1290; Value P15_63682 = get(T6_63679, NM(876), SITE(88264)); Value N8_63683 = ({ const Value t146436[] = {add(get(W9_63681, NM(1085), SITE(88265)), Value(6.4))}; call(box11_63680, undefined, t146436, uint32_t(1)); }); Value F6_63684 = ({ const Value t146437[] = {add(get(W9_63681, NM(1086), SITE(88266)), Value(6.4))}; call(box11_63680, undefined, t146437, uint32_t(1)); }); Value y_63685 = ({ const Value t146438 = W9_63681; ({ const Value t146439[] = {get(W9_63681, NM(1085), SITE(88267))}; invoke(t146438, NM(140), SITE(88268), t146439, uint32_t(1)); }); }); Value v_63686 = ({ const Value t146440 = W9_63681; ({ const Value t146441[] = {get(W9_63681, NM(1086), SITE(88269))}; invoke(t146440, NM(140), SITE(88270), t146441, uint32_t(1)); }); }); const Value t146442 = K2_63676; needObject(t146442); Value c2_63687 = get(t146442, NM(186), SITE(88271));
(void)f9809(y_63685, v_63686, ({ const Value t146443[] = {K2_63676, P15_63682, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1332, undefined, t146443, uint32_t(3)); }), c2_63687, N8_63683, W9_63681, F6_63684);
if (({ Value t146448 = ({ const Value t146444 = N8_63683; ({ const Value t146445[] = {add(y_63685, get(W9_63681, NM(174), SITE(88272)))}; invoke(t146444, NM(560), SITE(88273), t146445, uint32_t(1)); }); }); less(t146448, ({ const Value t146446 = F6_63684; ({ const Value t146447[] = {add(v_63686, get(W9_63681, NM(174), SITE(88274)))}; invoke(t146446, NM(560), SITE(88275), t146447, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146452 = add(y_63685, get(W9_63681, NM(174), SITE(88276))); Value t146453 = add(v_63686, get(W9_63681, NM(174), SITE(88277))); f9809(t146452, t146453, ({ const Value t146449 = K2_63676; ({ const Value t146450[] = {({ const Value t146451[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63682, undefined, t146451, uint32_t(1)); })}; invoke(t146449, NM(555), SITE(88278), t146450, uint32_t(1)); }); }), c2_63687, N8_63683, W9_63681, F6_63684); });
}
(void)({ const Value t146454 = N8_63683; ({ const Value t146455[] = {get(W9_63681, NM(60), SITE(88279)), y_63685, Value(({ Value t146456 = get(W9_63681, NM(129), SITE(88280)); (num(t146456) - num(get(W9_63681, NM(60), SITE(88281)))); })), get(W9_63681, NM(174), SITE(88282)), ({ const Value t146457[] = {get(T6_63679, NM(1079), SITE(88283))}; call(P15_63682, undefined, t146457, uint32_t(1)); })}; invoke(t146454, NM(120), SITE(88284), t146455, uint32_t(5)); }); });
(void)({ const Value t146458[] = {K2_63676, N8_63683, T6_63679, add(get(W9_63681, NM(60), SITE(88285)), Value(0.3)), Value((num(y_63685) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1331, undefined, t146458, uint32_t(7)); });
(void)({ const Value t146459 = N8_63683; ({ const Value t146460[] = {TX(553), add(get(W9_63681, NM(60), SITE(88286)), Value(2.15)), add(y_63685, Value(0.01)), ({ const Value t146461[] = {TX(553), Value(3.4), Value(0.34)}; call(G.fitOf_1007, undefined, t146461, uint32_t(3)); }), ({ const Value t146462 = K2_63676; ({ const Value t146463[] = {(less(get(get(K2_63676, NM(207), SITE(88289)), NM(65), SITE(88290)), Value(0.3), 1) ? get(T6_63679, NM(1079), SITE(88287)) : ({ const Value t146464[] = {get(T6_63679, NM(1079), SITE(88288))}; call(P15_63682, undefined, t146464, uint32_t(1)); }))}; invoke(t146462, NM(555), SITE(88291), t146463, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146459, NM(39), SITE(88292), t146460, uint32_t(7)); }); });
return undefined;
}
// at19 42918
double f9845(double a2_63850, Value T6_63842) { 
return (num(get(T6_63842, NM(8), SITE(88538))) - (0.0 * a2_63850));
}
// krampus 44178
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64487 = c[0]; Value q2_64488 = c[1]; Value T6_64489 = c[2]; 
{ double j_64493 = 0.0;
for (; (j_64493 < 5.0); (j_64493 = (j_64493 + 1.0))) {
{
Value X_64494 = ({ Value t148874 = ({ Value t148872 = get(q2_64488, NM(103), SITE(90016)); add(t148872, Value(((j_64493 - 2.0) * 1.7))); }); add(t148874, Value((0.5 * std::sin(({ double t148873 = (num(get(K2_64487, NM(502), SITE(90017))) * 1.4); (t148873 + (j_64493 * 2.0)); }))))); }); const Value t148877 = listOf(({ const Value t148875 = T6_64489; ({ const Value t148876[] = {X_64494}; invoke(t148875, NM(81), SITE(90018), t148876, uint32_t(1)); }); })); Value x2_64495 = element(t148877, 0.0); Value y2_64496 = element(t148877, 1.0); const Value t148878 = K2_64487; needObject(t148878); Value c3_64497 = get(t148878, NM(186), SITE(90019)); const Value t148879 = T6_64489; needObject(t148879); Value m3_64498 = get(t148879, NM(302), SITE(90020));
(void)({ const Value t148880 = K2_64487; ({ const Value t148881[] = {X_64494, get(q2_64488, NM(493), SITE(90021)), made(SHAPE(1555), {TX(378), TX(11719), TX(1611), Value(({ double t148882 = (num(get(K2_64487, NM(502), SITE(90022))) * 5.0); (t148882 + j_64493); })), Value(((std::sin(({ double t148883 = (num(get(K2_64487, NM(502), SITE(90023))) * 0.7); (t148883 + j_64493); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148880, NM(505), SITE(90024), t148881, uint32_t(3)); }); });
(void)({ const Value t148886 = ({ const Value t148884 = T6_64489; ({ const Value t148885[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148884, NM(204), SITE(90025), t148885, uint32_t(1)); }); }); set(c3_64497, NM(289), t148886, SITE(90026)); t148886; });
(void)({ const double t148887 = Jmax(1.0, (0.07 * num(m3_64498))); set(c3_64497, NM(290), Value(t148887), SITE(90027)); t148887; });
(void)({ const Value t148888 = c3_64497; invoke(t148888, NM(119), SITE(90028), nullptr, uint32_t(0)); });
(void)({ const Value t148889 = c3_64497; ({ const Value t148890[] = {Value((num(x2_64495) - (0.07 * num(m3_64498)))), Value((num(y2_64496) - (1.64 * num(m3_64498))))}; invoke(t148889, NM(326), SITE(90029), t148890, uint32_t(2)); }); });
(void)({ const Value t148891 = c3_64497; ({ const Value t148892[] = {Value((num(x2_64495) - (0.26 * num(m3_64498)))), Value((num(y2_64496) - (1.86 * num(m3_64498)))), Value((num(x2_64495) - (0.14 * num(m3_64498)))), Value((num(y2_64496) - (2.14 * num(m3_64498))))}; invoke(t148891, NM(327), SITE(90030), t148892, uint32_t(4)); }); });
(void)({ const Value t148893 = c3_64497; ({ const Value t148894[] = {add(x2_64495, Value((0.09 * num(m3_64498)))), Value((num(y2_64496) - (1.64 * num(m3_64498))))}; invoke(t148893, NM(326), SITE(90031), t148894, uint32_t(2)); }); });
(void)({ const Value t148895 = c3_64497; ({ const Value t148896[] = {add(x2_64495, Value((0.28 * num(m3_64498)))), Value((num(y2_64496) - (1.86 * num(m3_64498)))), add(x2_64495, Value((0.16 * num(m3_64498)))), Value((num(y2_64496) - (2.14 * num(m3_64498))))}; invoke(t148895, NM(327), SITE(90032), t148896, uint32_t(4)); }); });
(void)({ const Value t148897 = c3_64497; invoke(t148897, NM(291), SITE(90033), nullptr, uint32_t(0)); });
}
} }
const Value t148900 = listOf(({ const Value t148898 = T6_64489; ({ const Value t148899[] = {add(get(q2_64488, NM(103), SITE(90034)), Value(5.0))}; invoke(t148898, NM(81), SITE(90035), t148899, uint32_t(1)); }); })); Value x_64490 = element(t148900, 0.0); Value y_64491 = element(t148900, 1.0); const Value t148901 = K2_64487; needObject(t148901); Value c2_64492 = get(t148901, NM(186), SITE(90036));
if (less(get(get(K2_64487, NM(207), SITE(90037)), NM(65), SITE(90038)), Value(0.01), 1)) {
{
(void)({ const Value t148906 = ({ const Value t148902 = K2_64487; ({ const Value t148903[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148904 = get(K2_64487, NM(207), SITE(90039)); ({ const Value t148905[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148904, NM(220), SITE(90040), t148905, uint32_t(4)); }); }))))}; invoke(t148902, NM(555), SITE(90041), t148903, uint32_t(2)); }); }); set(c2_64492, NM(27), t148906, SITE(90042)); t148906; });
(void)({ const Value t148907 = c2_64492; invoke(t148907, NM(119), SITE(90043), nullptr, uint32_t(0)); });
(void)({ const Value t148908 = c2_64492; ({ const Value t148909[] = {x_64490, Value((num(y_64491) - (0.5 * num(get(T6_64489, NM(302), SITE(90044)))))), Value(({ double t148910 = (0.4 + (0.1 * std::sin((num(get(K2_64487, NM(502), SITE(90045))) * 12.0)))); (t148910 * num(get(T6_64489, NM(302), SITE(90046)))); })), Value(0.0), Value(G.TAU12_1338)}; invoke(t148908, NM(275), SITE(90047), t148909, uint32_t(5)); }); });
(void)({ const Value t148911 = c2_64492; invoke(t148911, NM(204), SITE(90048), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wet2 46741
Value w10116(const Call& c) { (void)c;     Value K2_65786 = c[0]; Value i_65787 = c[1]; Value z_65788 = c[2]; 
Value R6_65789 = ({ const Value t152469 = get(({ Value t152467 = get(K2_65786, NM(646), SITE(92247)); element(t152467, get(K2_65786, NM(647), SITE(92248))); }), NM(701), SITE(92249)); truthy(t152469) ? t152469 : get(({ Value t152468 = get(K2_65786, NM(646), SITE(92250)); element(t152468, get(K2_65786, NM(649), SITE(92251))); }), NM(701), SITE(92252)); });
return ({ const Value t152473 = R6_65789; !truthy(t152473) ? t152473 : Value(({ Value t152472 = ({ const Value t152470 = get(K2_65786, NM(104), SITE(92253)); ({ const Value t152471[] = {get(i_65787, NM(103), SITE(92254)), z_65788}; invoke(t152470, NM(81), SITE(92255), t152471, uint32_t(2)); }); }); less(t152472, Value((num(get(R6_65789, NM(702), SITE(92256))) - 0.5)), 0); })); });
}
// species 46912
Value w10138(const Call& c) { (void)c;     Value r4_65839 = c[0]; 
return (less(r4_65839, Value(0.4), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : (less(r4_65839, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// species 47154
Value w10146(const Call& c) { (void)c;     Value r4_65847 = c[0]; 
return (less(r4_65847, Value(0.55), 0) ? listed({TX(539), Value(8.0), Value(16.0)}) : (less(r4_65847, Value(0.85), 0) ? listed({TX(11733), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// one5 47253
Value w10151(const Call& c) { (void)c;     Value K2_65852 = c[0]; Value q2_65853 = c[1]; Value d_65854 = c[2]; Value o_65855 = c[3]; Value t152549 = c[4]; if (t152549.undef()) t152549 = Value(0.0); Value i_65856 = t152549; 
return ({ const Value t152550 = K2_65852; ({ const Value t152551[] = {add(get(q2_65853, NM(103), SITE(92336)), d_65854), get(q2_65853, NM(493), SITE(92337)), ({ Obj* t152552 = object(2); copyInto(t152552, ({ const Value t152553 = K2_65852; ({ const Value t152554[] = {add(Value((num(get(q2_65853, NM(495), SITE(92338))) * 3.0)), i_65856)}; invoke(t152553, NM(631), SITE(92339), t152554, uint32_t(1)); }); })); copyInto(t152552, o_65855); Value{t152552}; })}; invoke(t152550, NM(505), SITE(92340), t152551, uint32_t(3)); }); });
}
// brassband 47551
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66043 = c[0]; Value q2_66044 = c[1]; Value T6_66045 = c[2]; 
if ((!truthy(({ const Value t153017[] = {K2_66043}; call(G.out_1443, undefined, t153017, uint32_t(1)); })) || !truthy(({ const Value t153018[] = {K2_66043}; call(G.warm3_1444, undefined, t153018, uint32_t(1)); })))) {
return undefined;
}
Value P15_66046 = f477(K2_66043, T6_66045, undefined);
(void)({ const Value t153019 = P15_66046; ({ const Value t153020[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t153019, NM(476), SITE(92624), t153020, uint32_t(5)); }); });
{ double e_66047 = 0.0;
for (; (e_66047 < 7.0); (e_66047 = (e_66047 + 1.0))) {
{
double a2_66048 = ((-4.2) + (e_66047 * 1.4)); const Value t153024 = listOf(({ const Value t153022 = T6_66045; ({ const Value t153023[] = {add(get(q2_66044, NM(103), SITE(92625)), Value(a2_66048))}; invoke(t153022, NM(81), SITE(92626), t153023, uint32_t(1)); }); })); Value x_66049 = element(t153024, 0.0); Value y_66050 = element(t153024, 1.0);
(void)({ const Value t153025 = K2_66043; ({ const Value t153026[] = {get(P15_66046, NM(186), SITE(92627)), x_66049, Value((num(y_66050) - (0.55 * num(get(T6_66045, NM(302), SITE(92628)))))), get(T6_66045, NM(302), SITE(92629)), ({ Obj* t153027 = object(9); copyInto(t153027, ({ const Value t153028 = K2_66043; ({ const Value t153029[] = {({ Value t153030 = get(q2_66044, NM(495), SITE(92630)); add(t153030, Value(e_66047)); })}; invoke(t153028, NM(631), SITE(92631), t153029, uint32_t(1)); }); })); t153027->put(NM(460), ({ const Value t153031 = T6_66045; ({ const Value t153032[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t153031, NM(204), SITE(92632), t153032, uint32_t(1)); }); })); t153027->put(NM(258), ({ const Value t153033 = T6_66045; ({ const Value t153034[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t153033, NM(204), SITE(92633), t153034, uint32_t(1)); }); })); t153027->put(NM(284), ({ const Value t153035 = T6_66045; ({ const Value t153036[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153035, NM(204), SITE(92634), t153036, uint32_t(1)); }); })); t153027->put(NM(297), Value(2.0)); t153027->put(NM(469), ({ const Value t153037 = T6_66045; ({ const Value t153038[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t153037, NM(204), SITE(92635), t153038, uint32_t(1)); }); })); t153027->put(NM(84), TX(1074)); t153027->put(NM(49), get(T6_66045, NM(190), SITE(92636))); t153027->put(NM(502), ({ Value t153039 = get(K2_66043, NM(502), SITE(92637)); add(t153039, Value(e_66047)); })); Value{t153027}; })}; invoke(t153025, NM(1606), SITE(92638), t153026, uint32_t(5)); }); });
(void)({ const Value t153040 = P15_66046; ({ const Value t153041[] = {Value((a2_66048 + 0.45)), Value(1.95), Value(((e_66047 == 3.0) ? 0.5 : 0.26)), ((e_66047 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t153040, NM(349), SITE(92639), t153041, uint32_t(4)); }); });
}
} }
{ double e_66051 = 0.0;
for (; (e_66051 < 6.0); (e_66051 = (e_66051 + 1.0))) {
(void)({ const Value t153043[] = {P15_66046, Value(((-5.0) + (e_66051 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1447, undefined, t153043, uint32_t(9)); });
} }
return undefined;
}
// rampOf 48448
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66395 = c[0]; 
return ({ const Value t153971[] = {Value(((0.36 * num(r4_66395)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153971, uint32_t(3)); });
}
// row2 49819
Value w10305(const Call& c) { (void)c;     Value a2_66569 = c[0]; Value b_66570 = c[1]; Value n3_66571 = c[2]; Value y_66572 = c[3]; 
return ({ const Value t154194 = global(NM(122), SITE(93290)); ({ const Value t154195[] = {made(SHAPE(6), {n3_66571}), Value(function(w10306, "", 2, {a2_66569, b_66570, n3_66571, y_66572}, 2))}; invoke(t154194, NM(123), SITE(93291), t154195, uint32_t(2)); }); });
}
// function 50837
Value w10376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_66786 = truthy(c.fn->held_()[0]); const Value A3_66772 = c.fn->held_()[1];  Value q2_66789 = c[0]; 
return ({ const Value t154741 = self; ({ const Value t154742[] = {q2_66789, (truthy(({ const bool t154746 = truck3_66786; !t154746 ? Value(t154746) : get(A3_66772, NM(756), SITE(93745)); })) ? Value((less(({ const Value t154743 = self; invoke(t154743, NM(1383), SITE(93742), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1620 : G.DOUBLE_1621)) : ({ const Value t154744[] = {get(A3_66772, NM(2075), SITE(93743)), ({ const Value t154745 = self; invoke(t154745, NM(1383), SITE(93744), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154744, uint32_t(2)); })), TX(11817)}; invoke(t154741, NM(2943), SITE(93746), t154742, uint32_t(3)); }); });
}
// beside 51379
Value w10405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66895 = c[0]; Value s2_66896 = c[1]; Value v_66897 = c[2]; Value here3_66898 = c[3]; Value off3_66899 = c[4]; 
Value T6_66900 = get(self, NM(790), SITE(93987)); double me_66901 = Jmax(0.0, num(({ const Value t154997 = T6_66900; ({ const Value t154998[] = {get(T6_66900, NM(143), SITE(93988))}; invoke(t154997, NM(159), SITE(93989), t154998, uint32_t(1)); }); })));
for (Walk t154999(get(T6_66900, NM(117), SITE(93990))); t154999.next();) { Value o2_66907 = t154999.now();
if (truthy(({ const bool t155003 = (((less(get(o2_66907, NM(370), SITE(93991)), Value(0.0), 1) && !truthy(get(o2_66907, NM(822), SITE(93992)))) && !truthy(get(o2_66907, NM(780), SITE(93993)))) && !truthy(get(o2_66907, NM(2957), SITE(93994)))); !t155003 ? Value(t155003) : ({ const Value t155002 = get(o2_66907, NM(845), SITE(93995)); truthy(t155002) ? t155002 : ({ const Value t155001 = ({ const Value t155000 = get(o2_66907, NM(1473), SITE(93996)); !truthy(t155000) ? t155000 : get(get(get(T6_66900, NM(4), SITE(93997)), NM(104), SITE(93998)), NM(735), SITE(93999)); }); !truthy(t155001) ? t155001 : Value(less(v_66897, Value(45.0), 1)); }); }); }))) {
{
double d2_66908 = (num(get(o2_66907, NM(103), SITE(94000))) - num(s2_66896)); bool by3_66909 = ((((std::fabs(d2_66908) < 15.0) && less(v_66897, Value(25.0), 1)) && !truthy(off3_66899)) && (std::fabs((num(get(o2_66907, NM(81), SITE(94001))) - me_66901)) > 0.45));
(void)({ const Value t155007 = (by3_66909 ? add(({ const Value t155004 = get(o2_66907, NM(2040), SITE(94002)); truthy(t155004) ? t155004 : Value(0.0); }), dt_66895) : Value(Jmax(0.0, ({ Value t155006 = ({ const Value t155005 = get(o2_66907, NM(2040), SITE(94003)); truthy(t155005) ? t155005 : Value(0.0); }); (num(t155006) - (num(dt_66895) * 2.0)); })))); set(o2_66907, NM(2040), t155007, SITE(94004)); t155007; });
if (truthy(({ const Value t155015 = ({ const Value t155014 = ({ const Value t155013 = ({ const Value t155012 = ({ const Value t155011 = ({ const Value t155009 = ({ const Value t155008 = get(self, NM(680), SITE(94005)); truthy(t155008) ? t155008 : get(o2_66907, NM(2494), SITE(94006)); }); truthy(t155009) ? t155009 : off3_66899; }); truthy(t155011) ? t155011 : Value(({ Value t155010 = get(T6_66900, NM(502), SITE(94007)); less(t155010, get(self, NM(2335), SITE(94008)), 0); })); }); truthy(t155012) ? t155012 : Value(less(v_66897, Value(25.0), 0)); }); truthy(t155013) ? t155013 : Value((std::fabs(d2_66908) > 35.0)); }); truthy(t155014) ? t155014 : Value((std::fabs((num(get(o2_66907, NM(296), SITE(94009))) - num(v_66897))) > 9.0)); }); truthy(t155015) ? t155015 : get(self, NM(2971), SITE(94010)); }))) {
continue;
}
bool may_66910 = (equal(get(here3_66898, NM(733), SITE(94011)), Value(0.0)) || (!truthy(get(get(get(T6_66900, NM(4), SITE(94012)), NM(104), SITE(94013)), NM(735), SITE(94014))) && equal(get(o2_66907, NM(845), SITE(94015)), TX(11825))));
if (((!may_66910 || !((less(get(self, NM(791), SITE(94016)), Value(0.5), 1) && less(get(o2_66907, NM(1236), SITE(94017)), Value(2.0), 1)) || less(get(o2_66907, NM(2040), SITE(94018)), Value(1.5), 1))) || (less(get(o2_66907, NM(2981), SITE(94019)), Value(100000000.0), 0) && ({ Value t155016 = get(o2_66907, NM(2981), SITE(94020)); less(t155016, Value((num(v_66897) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t155021 = made(SHAPE(1621), {o2_66907, ({ const Value t155017 = self; ({ const Value t155018[] = {Value(2000.0), Value(6000.0)}; invoke(t155017, NM(664), SITE(94021), t155018, uint32_t(2)); }); }), ({ const Value t155019 = self; ({ const Value t155020[] = {Value(6.0), Value(10.0)}; invoke(t155019, NM(664), SITE(94022), t155020, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_66897}); set(self, NM(680), t155021, SITE(94023)); t155021; });
(void)({ const Value t155023 = o2_66907; Value t155022 = get(t155023, NM(1113), SITE(94024)); if (!truthy(t155022)) { t155022 = get(o2_66907, NM(1473), SITE(94026)); set(t155023, NM(1113), t155022, SITE(94025)); } t155022; });
({ const Value t155024 = get(self, NM(1972), SITE(94027)); const Value t155026 = get(t155024, NM(680), SITE(94028)); const double t155027 = (num(t155026) + 1.0); set(t155024, NM(680), Value(t155027), SITE(94029)); t155027; });
}
}
}
Value r4_66902 = get(self, NM(680), SITE(94030));
(void)({ const bool t155028 = !!truthy(r4_66902); set(self, NM(2972), Value(t155028), SITE(94031)); t155028; });
if (!truthy(r4_66902)) {
return undefined;
}
Value o_66903 = get(r4_66902, NM(171), SITE(94032)); double d_66904 = (num(get(o_66903, NM(103), SITE(94033))) - num(s2_66896));
(void)({ const Value t155029 = r4_66902; const Value t155031 = get(t155029, NM(174), SITE(94034)); const Value t155032 = add(t155031, dt_66895); set(t155029, NM(174), t155032, SITE(94035)); t155032; });
(void)({ const Value t155033 = r4_66902; const Value t155035 = get(t155033, NM(12), SITE(94036)); const double t155036 = (num(t155035) - (num(v_66897) * num(dt_66895))); set(t155033, NM(12), Value(t155036), SITE(94037)); t155036; });
(void)({ const Value t155037 = ((std::fabs(d_66904) > 70.0) ? add(get(r4_66902, NM(1571), SITE(94038)), dt_66895) : Value(0.0)); set(r4_66902, NM(1571), t155037, SITE(94039)); t155037; });
(void)({ const double t155038 = Jmax(num(get(r4_66902, NM(296), SITE(94040))), num(v_66897)); set(r4_66902, NM(296), Value(t155038), SITE(94041)); t155038; });
if ((!truthy(get(r4_66902, NM(271), SITE(94042))) && (less(get(T6_66900, NM(1314), SITE(94043)), Value(7.0), 0) || (equal(get(T6_66900, NM(792), SITE(94044)), Value(1.0)) && (me_66901 < 0.5))))) {
(void)({ const double t155040 = ((((d_66904 > (-3.0)) && ({ Value t155039 = get(o_66903, NM(440), SITE(94045)); less(t155039, add(v_66897, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_66902, NM(271), Value(t155040), SITE(94046)); t155040; });
} else {
if (truthy(({ const Value t155042 = ({ const Value t155041 = get(r4_66902, NM(271), SITE(94047)); !truthy(t155041) ? t155041 : Value(less(get(T6_66900, NM(1314), SITE(94048)), Value(9.0), 1)); }); !truthy(t155042) ? t155042 : Value((std::fabs((num(get(T6_66900, NM(792), SITE(94049))) - me_66901)) < 0.1)); }))) {
(void)({ const double t155043 = 0.0; set(r4_66902, NM(271), Value(t155043), SITE(94050)); t155043; });
}
}
Value x_66905 = ({ const Value t155044 = get(r4_66902, NM(271), SITE(94051)); truthy(t155044) ? t155044 : Value(((4.5 * std::sin((num(get(r4_66902, NM(174), SITE(94052))) * 0.42))) + 1.5)); });
(void)({ const Value t155048 = ({ Value t155047 = ({ Value t155046 = ({ const Value t155045[] = {Value((0.11 * (num(x_66905) - d_66904))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t155045, uint32_t(3)); }); add(t155046, Value((0.6 * (num(v_66897) - num(get(o_66903, NM(296), SITE(94053))))))); }); add(t155047, Value((0.5 * num(get(self, NM(791), SITE(94054)))))); }); set(o_66903, NM(2691), t155048, SITE(94055)); t155048; });
(void)({ const bool t155049 = (equal(get(o_66903, NM(776), SITE(94056)), Value(1.0)) && (me_66901 < 0.5)); set(o_66903, NM(1123), Value(t155049), SITE(94057)); t155049; });
if (truthy(({ const bool t155053 = ((!truthy(get(r4_66902, NM(2238), SITE(94058))) && ({ Value t155050 = get(o_66903, NM(2040), SITE(94059)); less(t155050, get(r4_66902, NM(1320), SITE(94060)), 3); })) && !truthy(get(r4_66902, NM(271), SITE(94061)))); !t155053 ? Value(t155053) : ({ const Value t155051 = get(T6_66900, NM(1446), SITE(94062)); ({ const Value t155052[] = {o_66903, Value(3.0), TX(3434)}; invoke(t155051, NM(2943), SITE(94063), t155052, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t155054 = true; set(r4_66902, NM(2238), Value(t155054), SITE(94064)); t155054; });
(void)({ const double t155055 = 0.5; set(o_66903, NM(66), Value(t155055), SITE(94065)); t155055; });
(void)({ const double t155056 = 2.2; set(o_66903, NM(805), Value(t155056), SITE(94066)); t155056; });
({ const Value t155057 = get(self, NM(1972), SITE(94067)); const Value t155059 = get(t155057, NM(432), SITE(94068)); const double t155060 = (num(t155059) + 1.0); set(t155057, NM(432), Value(t155060), SITE(94069)); t155060; });
(void)({ const double t155064 = ({ Value t155063 = get(r4_66902, NM(12), SITE(94070)); Jmin(num(t155063), num(({ const Value t155061 = self; ({ const Value t155062[] = {Value(1200.0), Value(3500.0)}; invoke(t155061, NM(664), SITE(94071), t155062, uint32_t(2)); }); }))); }); set(r4_66902, NM(12), Value(t155064), SITE(94072)); t155064; });
(void)({ const Value t155068 = ({ Value t155067 = get(T6_66900, NM(502), SITE(94073)); add(t155067, ({ const Value t155065 = self; ({ const Value t155066[] = {Value(240.0), Value(540.0)}; invoke(t155065, NM(664), SITE(94074), t155066, uint32_t(2)); }); })); }); set(self, NM(2335), t155068, SITE(94075)); t155068; });
}
}
bool sign4_66906 = (less(get(o_66903, NM(2981), SITE(94076)), Value(100000000.0), 0) && ({ double t155072 = std::sqrt(({ double t155071 = Jpow(num(get(o_66903, NM(2981), SITE(94077))), 2.0); (t155071 + ({ double t155070 = (2.0 * num(get(o_66903, NM(840), SITE(94078)))); (t155070 * Jmax(0.0, ({ Value t155069 = get(o_66903, NM(2982), SITE(94079)); (num(t155069) - num(get(o_66903, NM(103), SITE(94080)))); }))); })); })); less(Value(t155072), add(get(o_66903, NM(296), SITE(94081)), Value(3.0)), 0); }));
if (truthy(({ const Value t155082 = ({ const Value t155079 = ({ const Value t155078 = ({ const Value t155077 = ({ const Value t155076 = ({ const Value t155075 = ({ const bool t155074 = sign4_66906; t155074 ? Value(t155074) : ({ const Value t155073 = get(here3_66898, NM(733), SITE(94082)); !truthy(t155073) ? t155073 : get(get(get(T6_66900, NM(4), SITE(94083)), NM(104), SITE(94084)), NM(735), SITE(94085)); }); }); truthy(t155075) ? t155075 : Value(less(get(r4_66902, NM(12), SITE(94086)), Value(0.0), 0)); }); truthy(t155076) ? t155076 : Value(less(get(r4_66902, NM(1571), SITE(94087)), Value(3.0), 1)); }); truthy(t155077) ? t155077 : Value(less(v_66897, Value(22.0), 0)); }); truthy(t155078) ? t155078 : Value((less(v_66897, Value((num(get(r4_66902, NM(296), SITE(94088))) - 5.0)), 0) && !truthy(get(r4_66902, NM(271), SITE(94089))))); }); truthy(t155079) ? t155079 : off3_66899; }); truthy(t155082) ? t155082 : Value(!truthy(({ const Value t155080 = get(T6_66900, NM(117), SITE(94090)); ({ const Value t155081[] = {o_66903}; invoke(t155080, NM(443), SITE(94091), t155081, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t155083 = ({ 0.0; undefined; }); set(o_66903, NM(2691), t155083, SITE(94092)); t155083; });
(void)({ const bool t155084 = false; set(o_66903, NM(1123), Value(t155084), SITE(94093)); t155084; });
(void)({ const bool t155085 = true; set(o_66903, NM(2494), Value(t155085), SITE(94094)); t155085; });
Value to2_66911 = ((({ double t155086 = (num(get(o_66903, NM(13), SITE(94095))) * 0.95); less(Value(t155086), add(v_66897, Value(7.0)), 1); }) && (d_66904 > (-8.0))) ? add(v_66897, Value(9.0)) : Value((num(v_66897) - 7.0))); double lim9_66912 = (num(get(here3_66898, NM(733), SITE(94096))) / 3.6);
if ((!sign4_66906 && less(get(r4_66902, NM(1571), SITE(94097)), Value(3.0), 2))) {
{
(void)({ const double t155087 = Jmin(num(get(o_66903, NM(440), SITE(94098))), num(to2_66911)); set(o_66903, NM(735), Value(t155087), SITE(94099)); t155087; });
if (truthy(({ const double t155088 = lim9_66912; !truthy(t155088) ? Value(t155088) : Value(equal(get(o_66903, NM(845), SITE(94100)), TX(11825))); }))) {
(void)({ const Value t155090 = ({ const Value t155089[] = {Value((num(to2_66911) / lim9_66912)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t155089, uint32_t(3)); }); set(o_66903, NM(159), t155090, SITE(94101)); t155090; });
}
}
}
(void)({ const double t155091 = 0.0; set(o_66903, NM(1307), Value(t155091), SITE(94102)); t155091; });
(void)({ const Value t155092 = null; set(self, NM(680), t155092, SITE(94103)); t155092; });
(void)({ const bool t155093 = false; set(self, NM(2972), Value(t155093), SITE(94104)); t155093; });
(void)({ const double t155095 = ({ Value t155094 = get(self, NM(2335), SITE(94105)); Jmax(num(t155094), num(add(get(T6_66900, NM(502), SITE(94106)), Value(60.0)))); }); set(self, NM(2335), Value(t155095), SITE(94107)); t155095; });
}
}
return undefined;
}
// ahead 51760
Value w10448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67104 = c[0]; Value s2_67105 = c[1]; Value v_67106 = c[2]; Value st6_67107 = c[3]; Value open11_67108 = c[4]; Value time_67109 = c[5]; 
Value T6_67110 = get(self, NM(790), SITE(94663)); Value l_67111 = get(T6_67110, NM(117), SITE(94664));
Value hit3_67112 = null; double gap3_67113 = 0.0; double half6_67114 = 0.0;
for (Walk t155607(l_67111); t155607.next();) { Value o_67118 = t155607.now();
if ((((less(get(o_67118, NM(370), SITE(94665)), Value(0.0), 1) && !truthy(get(o_67118, NM(780), SITE(94666)))) && less(get(o_67118, NM(81), SITE(94667)), Value(0.7), 0)) && less(v_67106, add(get(o_67118, NM(296), SITE(94668)), Value(0.6)), 1))) {
{
double h4_67119 = (num(({ Value t155608 = get(o_67118, NM(85), SITE(94669)); add(t155608, get(T6_67110, NM(85), SITE(94670))); })) / 2.0); double g_67120 = ((num(get(o_67118, NM(103), SITE(94671))) - num(s2_67105)) - h4_67119);
if ((((g_67120 > ((-2.0) * h4_67119)) && (g_67120 < Jmax(16.0, ((num(v_67106) - num(get(o_67118, NM(296), SITE(94672)))) * 4.0)))) && (!truthy(hit3_67112) || (g_67120 < gap3_67113)))) {
{
(void)(hit3_67112 = o_67118);
(void)(gap3_67113 = g_67120);
(void)(half6_67114 = h4_67119);
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94673)))) {
{
Value c2_67121 = get(self, NM(1245), SITE(94674)); Value o_67122 = get(c2_67121, NM(171), SITE(94675));
if (truthy(({ const bool t155615 = ((!truthy(({ const Value t155609 = l_67111; ({ const Value t155610[] = {o_67122}; invoke(t155609, NM(443), SITE(94676), t155610, uint32_t(1)); }); })) || ({ Value t155611 = get(o_67122, NM(103), SITE(94677)); less(t155611, Value((num(s2_67105) - 25.0)), 0); })) || less(time_67109, add(get(c2_67121, NM(1237), SITE(94678)), Value(3.0)), 1)); t155615 ? Value(t155615) : ({ const Value t155614 = get(c2_67121, NM(1070), SITE(94679)); !truthy(t155614) ? t155614 : Value(!truthy(({ const Value t155612 = l_67111; ({ const Value t155613[] = {get(c2_67121, NM(1070), SITE(94680))}; invoke(t155612, NM(443), SITE(94681), t155613, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t155616 = null; set(self, NM(1245), t155616, SITE(94682)); t155616; });
(void)({ const Value t155617 = ({ 0.0; undefined; }); set(o_67122, NM(2993), t155617, SITE(94683)); t155617; });
if (truthy(get(c2_67121, NM(667), SITE(94684)))) {
(void)({ const double t155618 = 0.0; set(get(c2_67121, NM(667), SITE(94685)), NM(2994), Value(t155618), SITE(94686)); t155618; });
}
}
} else {
{
double r4_67123 = (num(get(c2_67121, NM(1237), SITE(94687))) - num(time_67109)); double d_67124 = ({ double t155620 = (num(get(o_67122, NM(103), SITE(94688))) - num(s2_67105)); (t155620 - (num(({ Value t155619 = get(o_67122, NM(85), SITE(94689)); add(t155619, get(T6_67110, NM(85), SITE(94690))); })) / 2.0)); });
if ((r4_67123 > 0.8)) {
{
(void)({ const Value t155623 = ({ const Value t155621[] = {Value(((d_67124 / r4_67123) - num(v_67106))), Value((num(get(c2_67121, NM(296), SITE(94691))) * 0.72)), Value(({ Value t155622 = get(c2_67121, NM(13), SITE(94692)); Jmin(num(t155622), (num(get(c2_67121, NM(296), SITE(94693))) * 1.25)); }))}; call(G.clamp4_264, undefined, t155621, uint32_t(3)); }); set(o_67122, NM(2993), t155623, SITE(94694)); t155623; });
if (truthy(get(c2_67121, NM(667), SITE(94695)))) {
(void)({ Value t155626 = get(c2_67121, NM(667), SITE(94698)); ({ const Value t155625 = ({ Value t155624 = get(o_67122, NM(2993), SITE(94696)); add(t155624, get(c2_67121, NM(2995), SITE(94697))); }); set(t155626, NM(2993), t155625, SITE(94699)); t155625; }); });
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94700)))) {
return undefined;
}
}
}
double rel_67115 = (truthy(hit3_67112) ? (num(v_67106) - num(get(hit3_67112, NM(296), SITE(94701)))) : 0.0); Value tail4_67116 = (truthy(hit3_67112) ? ({ const Value t155627 = self; ({ const Value t155628[] = {Value(gap3_67113), Value(half6_67114), Value(rel_67115)}; invoke(t155627, NM(394), SITE(94702), t155628, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67117 = ({ const Value t155629 = hit3_67112; !truthy(t155629) ? t155629 : Value(((gap3_67113 < (rel_67115 * 3.6)) || less(get(T6_67110, NM(143), SITE(94703)), Value(0.1), 1))); });
if (truthy(busy3_67117)) {
{
Value due2_67125 = ({ const Value t155635 = ({ const Value t155634 = ({ const Value t155633 = ({ const Value t155632 = ({ const Value t155631 = ({ const Value t155630 = open11_67108; !truthy(t155630) ? t155630 : Value(less(get(self, NM(113), SITE(94704)), Value(0.0), 0)); }); !truthy(t155631) ? t155631 : Value(equal(get(T6_67110, NM(792), SITE(94705)), Value(1.0))); }); !truthy(t155632) ? t155632 : Value(less(get(T6_67110, NM(143), SITE(94706)), Value(0.6), 0)); }); !truthy(t155633) ? t155633 : Value((rel_67115 > 2.5)); }); !truthy(t155634) ? t155634 : Value(less(tail4_67116, Value(9.0), 0)); }); !truthy(t155635) ? t155635 : Value(less(tail4_67116, Value(1.0), 1)); });
if (truthy(due2_67125)) {
{
Value p_67126 = ({ const Value t155636 = get(T6_67110, NM(474), SITE(94707)); ({ const Value t155637[] = {add(s2_67105, Value(60.0))}; invoke(t155636, NM(81), SITE(94708), t155637, uint32_t(1)); }); }); bool three3_67127 = less(({ const Value t155638 = self; invoke(t155638, NM(1383), SITE(94709), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t155639 = self; ({ const Value t155640[] = {s2_67105, v_67106, st6_67107, hit3_67112, tail4_67116, Value(three3_67127)}; invoke(t155639, NM(1613), SITE(94710), t155640, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67126; undefined; });
}
}
{ double i_67128 = (num(lengthOf(l_67111, SITE(94711))) - 1.0);
for (; (i_67128 >= 0.0); (i_67128 = (i_67128 - 1.0))) {
{
Value o_67129 = element(l_67111, i_67128); double d_67130 = (num(get(o_67129, NM(103), SITE(94712))) - num(s2_67105));
if ((((((less(get(o_67129, NM(370), SITE(94713)), Value(0.0), 0) && !truthy(get(o_67129, NM(780), SITE(94714)))) && !truthy(get(o_67129, NM(510), SITE(94715)))) && !truthy(get(o_67129, NM(822), SITE(94716)))) && (d_67130 > ({ double t155642 = G.FAR_1677; (t155642 + (num(v_67106) * 0.3)); }))) && ({ double t155643 = (d_67130 / num(add(v_67106, get(o_67129, NM(296), SITE(94717))))); less(Value(t155643), add(tail4_67116, Value(1.6)), 0); }))) {
(void)({ const Value t155644 = l_67111; ({ const Value t155645[] = {Value(i_67128), Value(1.0)}; invoke(t155644, NM(526), SITE(94718), t155645, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t155651 = ({ const Value t155648 = ({ const Value t155647 = ({ const Value t155646 = open11_67108; !truthy(t155646) ? t155646 : Value(less(get(self, NM(1554), SITE(94719)), Value(0.0), 0)); }); !truthy(t155647) ? t155647 : Value(less(get(T6_67110, NM(143), SITE(94720)), Value(0.1), 0)); }); !truthy(t155648) ? t155648 : Value(less(get(T6_67110, NM(143), SITE(94721)), Value((-0.1)), 1)); }); !truthy(t155651) ? t155651 : Value(!truthy(({ const Value t155649 = l_67111; ({ const Value t155650[] = {Value(function(w10449, "", 1, {s2_67105, v_67106}, 2))}; invoke(t155649, NM(73), SITE(94722), t155650, uint32_t(1)); }); }))); }))) {
(void)({ const Value t155652 = self; ({ const Value t155653[] = {s2_67105, v_67106, st6_67107}; invoke(t155652, NM(2996), SITE(94723), t155653, uint32_t(3)); }); });
}
}
return undefined;
}
// ask 52913
Value w10560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67721 = c[0]; 
Value T6_67722 = get(self, NM(790), SITE(96042)); Value s2_67723 = get(T6_67722, NM(103), SITE(96043)); Value v_67724 = get(T6_67722, NM(296), SITE(96044));
if (truthy(({ const Value t156994 = ({ const bool t156993 = less(side8_67721, Value(0.0), 1); !t156993 ? Value(t156993) : get(self, NM(3009), SITE(96045)); }); !truthy(t156994) ? t156994 : Value(!equal(get(self, NM(152), SITE(96046)), null)); }))) {
{
(void)({ const bool t156995 = false; set(self, NM(3009), Value(t156995), SITE(96047)); t156995; });
(void)({ const double t156998 = (num(({ const Value t156996 = self; ({ const Value t156997[] = {s2_67723, v_67724}; invoke(t156996, NM(1892), SITE(96048), t156997, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156998), SITE(96049)); t156998; });
return Value(true);
}
}
if (less(side8_67721, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(96050)), null)) {
{
bool ok2_67725 = less(get(self, NM(117), SITE(96051)), Value(0.0), 1);
(void)({ const double t156999 = Jmax(0.0, (num(get(self, NM(117), SITE(96052))) - 1.0)); set(self, NM(117), Value(t156999), SITE(96053)); t156999; });
return Value(ok2_67725);
}
}
if (less(get(self, NM(152), SITE(96054)), Value(0.0), 1)) {
{
({ const Value t157000 = self; const Value t157002 = get(t157000, NM(152), SITE(96055)); const double t157003 = (num(t157002) - 1.0); set(t157000, NM(152), Value(t157003), SITE(96056)); t157003; });
return Value(true);
}
}
if (truthy(get(self, NM(656), SITE(96057)))) {
return Value(false);
}
(void)({ const Value t157004 = null; set(self, NM(152), t157004, SITE(96058)); t157004; });
(void)({ const double t157005 = Jmax(0.0, (num(get(self, NM(126), SITE(96059))) - 1.0)); set(self, NM(117), Value(t157005), SITE(96060)); t157005; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(96061)), null)) {
{
if (({ Value t157008 = add(get(self, NM(152), SITE(96062)), Value(1.0)); less(t157008, ({ const Value t157006 = self; ({ const Value t157007[] = {s2_67723, v_67724}; invoke(t157006, NM(1892), SITE(96063), t157007, uint32_t(2)); }); }), 3); })) {
{
if (truthy(({ const Value t157009 = get(self, NM(3009), SITE(96064)); truthy(t157009) ? t157009 : get(self, NM(656), SITE(96065)); }))) {
return Value(false);
}
(void)({ const Value t157012 = ({ const Value t157010 = self; ({ const Value t157011[] = {s2_67723, v_67724}; invoke(t157010, NM(640), SITE(96066), t157011, uint32_t(2)); }); }); set(self, NM(62), t157012, SITE(96067)); t157012; });
if (({ Value t157013 = get(self, NM(62), SITE(96068)); less(t157013, Value((G.SLIM_1712 + 0.08)), 0); })) {
{
(void)({ const Value t157014 = get(T6_67722, NM(502), SITE(96069)); set(self, NM(2697), t157014, SITE(96070)); t157014; });
return Value(false);
}
}
(void)({ const bool t157015 = true; set(self, NM(3009), Value(t157015), SITE(96071)); t157015; });
({ const Value t157016 = get(self, NM(1972), SITE(96072)); const Value t157018 = get(t157016, NM(3023), SITE(96073)); const double t157019 = (num(t157018) + 1.0); set(t157016, NM(3023), Value(t157019), SITE(96074)); t157019; });
return Value(true);
}
}
({ const Value t157020 = self; const Value t157022 = get(t157020, NM(152), SITE(96075)); const double t157023 = (num(t157022) + 1.0); set(t157020, NM(152), Value(t157023), SITE(96076)); t157023; });
return Value(true);
}
}
if (({ Value t157024 = get(self, NM(117), SITE(96077)); less(t157024, Value((num(get(self, NM(126), SITE(96078))) - 1.0)), 0); })) {
{
({ const Value t157025 = self; const Value t157027 = get(t157025, NM(117), SITE(96079)); const double t157028 = (num(t157027) + 1.0); set(t157025, NM(117), Value(t157028), SITE(96080)); t157028; });
return Value(true);
}
}
if (!equal(({ const Value t157029 = self; ({ const Value t157030[] = {s2_67723, ({ const Value t157031 = self; ({ const Value t157032[] = {v_67724, Value(1.35)}; invoke(t157031, NM(682), SITE(96081), t157032, uint32_t(2)); }); })}; invoke(t157029, NM(763), SITE(96082), t157030, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t157033 = get(T6_67722, NM(502), SITE(96083)); set(self, NM(1283), t157033, SITE(96084)); t157033; });
return Value(false);
}
}
(void)({ const double t157034 = 0.0; set(self, NM(152), Value(t157034), SITE(96085)); t157034; });
return Value(true);
}
// walls 54446
Value w10673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68404 = c[0]; Value v_68405 = c[1]; Value t159240 = c[2]; if (t159240.undef()) t159240 = ({ const Value t159241 = get(self, NM(4), SITE(98405)); ({ const Value t159242[] = {s2_68404}; invoke(t159241, NM(497), SITE(98406), t159242, uint32_t(1)); }); }); Value q2_68406 = t159240; 
Value W9_68407 = get(self, NM(474), SITE(98407)); double d_68408 = (less(v_68405, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_68409 = (70.0 + (std::fabs(num(v_68405)) * 3.5));
bool near15_68410 = false;
{ double x_68414 = (-80.0);
for (; ((x_68414 <= ahead3_68409) && !near15_68410); (void)(x_68414 = (x_68414 + 10.0))) {
(void)(near15_68410 = !!truthy(get(({ const Value t159244 = W9_68407; ({ const Value t159245[] = {add(s2_68404, Value((d_68408 * x_68414)))}; invoke(t159244, NM(81), SITE(98408), t159245, uint32_t(1)); }); }), NM(720), SITE(98409))));
} }
if (!near15_68410) {
return null;
}
if (truthy(({ const Value t159246 = get(get(self, NM(1512), SITE(98410)), NM(3009), SITE(98411)); truthy(t159246) ? t159246 : get(get(self, NM(1512), SITE(98412)), NM(3029), SITE(98413)); }))) {
return null;
}
Value a2_68411 = ({ const Value t159247[] = {q2_68406}; call(G.nearOf_298, undefined, t159247, uint32_t(1)); }); Value b_68412 = ({ const Value t159248[] = {q2_68406}; call(G.farOf_299, undefined, t159248, uint32_t(1)); });
for (Walk t159249(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_68405))), Value((std::fabs(num(v_68405)) * 2.2))})); t159249.next();) { Value x_68415 = t159249.now();
{
Value p_68416 = ({ const Value t159250 = get(self, NM(4), SITE(98414)); ({ const Value t159251[] = {add(s2_68404, Value((d_68408 * num(x_68415))))}; invoke(t159250, NM(497), SITE(98415), t159251, uint32_t(1)); }); });
(void)(a2_68411 = Value(({ Value t159253 = a2_68411; Jmax(num(t159253), num(({ const Value t159252[] = {p_68416}; call(G.nearOf_298, undefined, t159252, uint32_t(1)); }))); })));
(void)(b_68412 = Value(({ Value t159255 = b_68412; Jmin(num(t159255), num(({ const Value t159254[] = {p_68416}; call(G.farOf_299, undefined, t159254, uint32_t(1)); }))); })));
}
}
Value h4_68413 = add(({ const Value t159256[] = {self}; call(G.halfOf_1700, undefined, t159256, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_68411)) - num(h4_68413))) / 2.4))), Value(Jmax(0.0, num(({ const Value t159257 = get(self, NM(1512), SITE(98416)); ({ const Value t159258[] = {Value((((num(b_68412) - 30.0) - num(h4_68413)) / 3.7)), q2_68406}; invoke(t159257, NM(143), SITE(98417), t159258, uint32_t(2)); }); }))))});
}
// function 55024
Value w10715(const Call& c) { (void)c;     Value o_68669 = c[0]; 
return ({ const Value t160551 = get(o_68669, NM(3093), SITE(100137)); !truthy(t160551) ? t160551 : Value(!truthy(get(o_68669, NM(780), SITE(100138)))); });
}
// hips 56554
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value t_69467 = c[0]; 
return made(SHAPE(1696), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t161992[] = {t_69467}; call(G.sin3_1842, undefined, t161992, uint32_t(1)); }))))});
}
// clap 56664
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value t_69539 = c[0]; 
Value u_69540 = ({ const Value t162128[] = {({ const Value t162129[] = {Value((num(t_69539) * 8.0))}; call(G.sin3_1842, undefined, t162129, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162128, uint32_t(1)); });
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_69540))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_69540))))}), Value((0.04 * num(({ const Value t162130[] = {Value((num(t_69539) * 4.0))}; call(G.sin3_1842, undefined, t162130, uint32_t(1)); }))))});
}
// hare 60364
Value w11037(const Call& c) { (void)c;     Value run9_69844 = c[0]; 
return Value((truthy(run9_69844) ? 1.5 : 0.93));
}
// ready2 60393
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69846 = c[0]; 
if (!truthy(get(q2_69846, NM(1328), SITE(101195)))) {
{
for (Walk t162614(listed({TX(74), TX(975), TX(249), TX(11864), TX(11865), TX(774)})); t162614.next();) { Value k_69847 = t162614.now();
if (equal(Value(kindOf(element(q2_69846, k_69847))), TX(523))) {
{
if (equal(k_69847, TX(975))) {
{
(void)({ const Value t162615 = element(q2_69846, k_69847); set(q2_69846, NM(1061), t162615, SITE(101196)); t162615; });
if (truthy(({ const Value t162617 = ({ const Value t162616 = get(q2_69846, NM(990), SITE(101197)); !truthy(t162616) ? t162616 : get(q2_69846, NM(124), SITE(101198)); }); !truthy(t162617) ? t162617 : get(q2_69846, NM(258), SITE(101199)); }))) {
(void)({ const Value t162619 = ({ const Value t162618[] = {q2_69846}; call(G.reach3_1951, undefined, t162618, uint32_t(1)); }); set(q2_69846, NM(1058), t162619, SITE(101200)); t162619; });
}
}
}
if (equal(k_69847, TX(74))) {
(void)({ const Value t162621 = ({ const Value t162620[] = {element(q2_69846, k_69847), get(q2_69846, NM(227), SITE(101201))}; call(G.ridge_1952, undefined, t162620, uint32_t(2)); }); set(q2_69846, NM(158), t162621, SITE(101202)); t162621; });
}
(void)({ const Value t162623 = ({ const Value t162622[] = {element(q2_69846, k_69847)}; call(G.P7_1947, undefined, t162622, uint32_t(1)); }); put(q2_69846, k_69847, t162623); t162623; });
}
}
}
(void)({ const bool t162624 = true; set(q2_69846, NM(1328), Value(t162624), SITE(101203)); t162624; });
}
}
return q2_69846;
}
// hx2 61341
Value w11142(const Call& c) { (void)c;     Value v_70240 = c[0]; 
return (equal(Value(kindOf(v_70240)), TX(523)) ? ({ const Value t163435 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163436[] = {Value(function(w11143, "", 1, {v_70240}, 2))}; invoke(t163435, NM(16), SITE(101798), t163436, uint32_t(1)); }); }) : v_70240);
}
// function 62152
Value w11203(const Call& c) { (void)c;     Value __70515 = c[0]; Value e_70516 = c[1]; 
double x_70517 = ((-7.6) + (num(e_70516) * 0.53)); double y_70518 = (2.5 + (Jmod((num(e_70516) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70517), Value(y_70518)}), listed({Value((x_70517 + 0.1)), Value((y_70518 + 0.45))})});
}
// r 62836
Value w11247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165037[] = {get(get(self, NM(4), SITE(102736)), NM(492), SITE(102737)), Value(1450.0), ({ const Value t165041 = ({ Value t165039; t165039 = ({ const Value t165040 = get(self, NM(495), SITE(102738)); if (t165040.none()) goto L165038; get(t165040, NM(492), SITE(102739)); }); L165038: t165039; }); truthy(t165041) ? t165041 : Value(0.0); }), Value(({ const Value t165042 = self; const Value t165044 = get(t165042, NM(126), SITE(102740)); const double t165045 = (num(t165044) + 1.0); set(t165042, NM(126), Value(t165045), SITE(102741)); t165045; }))}; call(G.hash_268, undefined, t165037, uint32_t(4)); });
}
// pieces 63179
Value w11289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_70911 = c[0]; Value i_70912 = c[1]; 
return ({ const Value t165757 = get(self, NM(117), SITE(103553)); ({ const Value t165758[] = {Value(function(w11290, "", 1, {i_70912, K2_70911}, 2))}; invoke(t165757, NM(16), SITE(103554), t165758, uint32_t(1)); }); });
}
// function 63613
static Sleeper g11312(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70970 = c.fn->held_()[0]; const Value i_70988 = c.fn->held_()[1]; const Value c2_70987 = c.fn->held_()[2]; const Value s2_70972 = c.fn->held_()[3]; const Value scared_70978 = c.fn->held_()[4]; const Value v_70976 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t165982 = S44_70970; ({ const Value t165983[] = {Value((num(i_70988) * 0.25))}; invoke(t165982, NM(1069), SITE(103726), t165983, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t165984 = c2_70987; ({ const Value t165985[] = {(less(s2_70972, Value(0.0), 1) ? add(element(get(S44_70970, NM(603), SITE(103727)), 1.0), Value(2.0)) : Value((num(element(get(S44_70970, NM(603), SITE(103728)), 0.0)) - 2.0))), get(c2_70987, NM(493), SITE(103729)), made(SHAPE(270), {(truthy(scared_70978) ? Value((num(v_70976) * 3.2)) : v_70976)})}; invoke(t165984, NM(1127), SITE(103730), t165985, uint32_t(3)); }); })});
(void)({ const bool t165986 = true; set(c2_70987, NM(1135), Value(t165986), SITE(103731)); t165986; });
co_return undefined;
}
Value w11312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67802
static Sleeper g11374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71148 = c[0]; 
Value a2_71149 = ({ const Value t166750 = S44_71148; ({ const Value t166751[] = {TX(1363), TX(78)}; invoke(t166750, NM(1129), SITE(104284), t166751, uint32_t(2)); }); }); Value b_71150 = ({ const Value t166752 = S44_71148; ({ const Value t166753[] = {TX(1436), Value((num(get(S44_71148, NM(7), SITE(104285))) - 0.8)), get(S44_71148, NM(493), SITE(104286))}; invoke(t166752, NM(411), SITE(104287), t166753, uint32_t(3)); }); });
(void)({ const Value t166754 = get(S44_71148, NM(493), SITE(104288)); set(a2_71149, NM(493), t166754, SITE(104289)); t166754; });
{ double i_71151 = 0.0;
for (; (i_71151 < 5.0); (i_71151 = (i_71151 + 1.0))) {
{
(void)(co_await Each{({ const Value t166756 = a2_71149; ({ const Value t166757[] = {Value((num(({ Value t166758 = get(S44_71148, NM(7), SITE(104290)); add(t166758, Value((i_71151 * 0.5))); })) - 1.0)), get(S44_71148, NM(493), SITE(104291)), made(SHAPE(270), {Value(0.6)})}; invoke(t166756, NM(1127), SITE(104292), t166757, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166759 = a2_71149; ({ const Value t166760[] = {TX(1138), ({ const Value t166761 = S44_71148; ({ const Value t166762[] = {Value(3.0), Value(6.0)}; invoke(t166761, NM(126), SITE(104293), t166762, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t166759, NM(1131), SITE(104294), t166760, uint32_t(3)); }); })});
if (truthy(({ const Value t166763 = S44_71148; ({ const Value t166764[] = {Value(0.4)}; invoke(t166763, NM(124), SITE(104295), t166764, uint32_t(1)); }); }))) {
(void)({ const Value t166765 = S44_71148; ({ const Value t166766[] = {TX(1153), Value((-24.0)), a2_71149}; invoke(t166765, NM(1113), SITE(104296), t166766, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t166767 = a2_71149; ({ const Value t166768[] = {TX(1209), Value(2.5)}; invoke(t166767, NM(1131), SITE(104297), t166768, uint32_t(2)); }); })});
(void)({ const bool t166769 = true; set(b_71150, NM(1135), Value(t166769), SITE(104298)); t166769; });
(void)(co_await Each{({ const Value t166770 = a2_71149; invoke(t166770, NM(715), SITE(104299), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67967
static Sleeper g11386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71194 = c[0]; 
Value o_71195 = ({ const Value t167082 = S44_71194; ({ const Value t167083[] = {TX(1131)}; invoke(t167082, NM(1129), SITE(104533), t167083, uint32_t(1)); }); }); Value d_71196 = ({ const Value t167084 = S44_71194; ({ const Value t167085[] = {({ const Value t167086[] = {S44_71194}; call(G.breed_2154, undefined, t167086, uint32_t(1)); }), o_71195}; invoke(t167084, NM(1130), SITE(104534), t167085, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167087 = o_71195; ({ const Value t167088[] = {get(S44_71194, NM(7), SITE(104535)), get(S44_71194, NM(493), SITE(104536))}; invoke(t167087, NM(1127), SITE(104537), t167088, uint32_t(2)); }); })});
Value b_71197 = ({ const Value t167089 = S44_71194; ({ const Value t167090[] = {TX(1279), add(get(S44_71194, NM(7), SITE(104538)), Value(0.8)), Value((num(get(S44_71194, NM(493), SITE(104539))) - 0.05))}; invoke(t167089, NM(411), SITE(104540), t167090, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167091 = o_71195; ({ const Value t167092[] = {TX(1235), Value(1.6), made(SHAPE(298), {TX(1259), Value(1.0)})}; invoke(t167091, NM(1131), SITE(104541), t167092, uint32_t(3)); }); })});
(void)({ const bool t167093 = true; set(d_71196, NM(1132), Value(t167093), SITE(104542)); t167093; });
(void)(co_await Each{({ const Value t167094 = d_71196; ({ const Value t167095[] = {add(get(S44_71194, NM(7), SITE(104543)), Value(0.35)), Value((num(get(S44_71194, NM(493), SITE(104544))) - 0.06))}; invoke(t167094, NM(1127), SITE(104545), t167095, uint32_t(2)); }); })});
(void)({ const double t167096 = 1.0; set(d_71196, NM(370), Value(t167096), SITE(104546)); t167096; });
(void)({ const double t167097 = 0.9; set(d_71196, NM(990), Value(t167097), SITE(104547)); t167097; });
(void)({ const Value t167098 = S44_71194; ({ const Value t167099[] = {TX(1369), Value((-24.0)), d_71196}; invoke(t167098, NM(1113), SITE(104548), t167099, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167100 = o_71195; ({ const Value t167101[] = {TX(1209), ({ const Value t167102 = S44_71194; ({ const Value t167103[] = {Value(5.0), Value(9.0)}; invoke(t167102, NM(126), SITE(104549), t167103, uint32_t(2)); }); })}; invoke(t167100, NM(1131), SITE(104550), t167101, uint32_t(2)); }); })});
(void)({ const double t167104 = 0.0; set(d_71196, NM(990), Value(t167104), SITE(104551)); t167104; });
(void)(co_await Each{({ const Value t167105 = o_71195; ({ const Value t167106[] = {TX(1234), Value(1.4)}; invoke(t167105, NM(1131), SITE(104552), t167106, uint32_t(2)); }); })});
(void)({ const bool t167107 = true; set(b_71197, NM(1135), Value(t167107), SITE(104553)); t167107; });
(void)({ const bool t167108 = false; set(d_71196, NM(1132), Value(t167108), SITE(104554)); t167108; });
(void)(co_await Each{({ const Value t167109 = o_71195; invoke(t167109, NM(143), SITE(104555), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68357
Value w11417(const Call& c) { (void)c;   const Value S44_71280 = c.fn->held_()[0];  Value a2_71285 = c[0]; Value i_71286 = c[1]; 
return ({ const Value t167902 = a2_71285; ({ const Value t167903[] = {Value(({ Value t167904 = get(S44_71280, NM(7), SITE(105104)); (num(t167904) - (num(i_71286) * 0.5)); })), get(S44_71280, NM(493), SITE(105105))}; invoke(t167902, NM(1127), SITE(105106), t167903, uint32_t(2)); }); });
}
// function 68677
static Sleeper g11456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71386 = c[0]; 
Value a2_71387 = ({ const Value t168538 = S44_71386; ({ const Value t168539[] = {({ const Value t168540 = S44_71386; ({ const Value t168541[] = {TX(1119), TX(1342), TX(1363)}; invoke(t168540, NM(1128), SITE(105549), t168541, uint32_t(3)); }); })}; invoke(t168538, NM(1129), SITE(105550), t168539, uint32_t(1)); }); });
(void)({ const Value t168542 = TX(1436); set(a2_71387, NM(84), t168542, SITE(105551)); t168542; });
(void)(co_await Each{({ const Value t168543 = a2_71387; ({ const Value t168544[] = {get(S44_71386, NM(7), SITE(105552)), get(S44_71386, NM(493), SITE(105553)), made(SHAPE(270), {Value(1.0)})}; invoke(t168543, NM(1127), SITE(105554), t168544, uint32_t(3)); }); })});
Value f3_71388 = ({ const Value t168545 = S44_71386; ({ const Value t168546[] = {TX(1566), add(get(S44_71386, NM(7), SITE(105555)), Value(1.0)), get(S44_71386, NM(493), SITE(105556))}; invoke(t168545, NM(411), SITE(105557), t168546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168547 = a2_71387; ({ const Value t168548[] = {TX(117), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168547, NM(1131), SITE(105558), t168548, uint32_t(3)); }); })});
(void)({ const Value t168549 = S44_71386; ({ const Value t168550[] = {TX(1437), Value((-24.0)), a2_71387}; invoke(t168549, NM(1113), SITE(105559), t168550, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168551 = a2_71387; ({ const Value t168552[] = {TX(1209), Value(3.0)}; invoke(t168551, NM(1131), SITE(105560), t168552, uint32_t(2)); }); })});
if (truthy(({ const Value t168553 = S44_71386; ({ const Value t168554[] = {Value(0.4)}; invoke(t168553, NM(124), SITE(105561), t168554, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168555 = a2_71387; ({ const Value t168556[] = {TX(1235), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168555, NM(1131), SITE(105562), t168556, uint32_t(3)); }); })});
}
(void)({ const Value t168557 = TX(1436); set(a2_71387, NM(84), t168557, SITE(105563)); t168557; });
(void)(co_await Each{({ const Value t168558 = a2_71387; invoke(t168558, NM(143), SITE(105564), nullptr, uint32_t(0)); })});
(void)({ const bool t168559 = true; set(f3_71388, NM(1135), Value(t168559), SITE(105565)); t168559; });
co_return undefined;
}
Value w11456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 69581
Value w11483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71495 = c[0]; 
Value X_71496 = (equal(Value(kindOf(at19_71495)), TX(1960)) ? at19_71495 : ({ Value t168904; t168904 = ({ const Value t168905 = at19_71495; if (t168905.none()) goto L168903; get(t168905, NM(7), SITE(105855)); }); L168903: t168904; }));
if ((!equal(X_71496, ({ 0.0; undefined; })) && less(({ const Value t168906[] = {Value((num(X_71496) - num(get(self, NM(7), SITE(105856)))))}; call(G.abs8_2190, undefined, t168906, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t168907 = (less(X_71496, get(self, NM(7), SITE(105857)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168907), SITE(105858)); t168907; });
}
return self;
}
// function 69948
Value w11536(const Call& c) { (void)c;     Value a2_71644 = c[0]; 
return Value(!truthy(get(a2_71644, NM(1135), SITE(106297))));
}
// function 70028
Value w11544(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_71681 = c.fn->held_()[0];  Value a2_71685 = c[0]; Value z_71686 = c[1]; Value dt_71687 = c[2]; Value now4_71688 = c[3]; Value t169562 = c[4]; if (t169562.undef()) t169562 = z_71686; Value car3_71689 = t169562; 
if (truthy(({ const Value t169563 = get(a2_71685, NM(1163), SITE(106413)); !truthy(t169563) ? t169563 : Value(!truthy(get(a2_71685, NM(735), SITE(106414)))); }))) {
(void)({ const Value t169564 = guests2_71681; ({ const Value t169565[] = {get(a2_71685, NM(1163), SITE(106415)), z_71686, dt_71687, now4_71688, car3_71689}; invoke(t169564, NM(2454), SITE(106416), t169565, uint32_t(5)); }); });
}
double sg_71690 = ({ const double t169567 = Jsign((less(({ const Value t169566[] = {Value((num(car3_71689) - num(z_71686)))}; call(G.abs8_2190, undefined, t169566, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_71685, NM(493), SITE(106417))) - num(car3_71689)) : (num(get(a2_71685, NM(493), SITE(106418))) - num(z_71686)))); truthy(t169567) ? t169567 : 1.0; }); Value to2_71691 = ({ Value t169568 = get(a2_71685, NM(493), SITE(106419)); add(t169568, Value(((sg_71690 * 0.8) * num(dt_71687)))); });
if (truthy(({ const bool t169572 = (less(to2_71691, Value(24.6), 1) || less(to2_71691, Value(7.6), 0)); t169572 ? Value(t169572) : ({ const bool t169571 = !truthy(now4_71688); !t169571 ? Value(t169571) : ({ const Value t169569 = self; ({ const Value t169570[] = {get(a2_71685, NM(7), SITE(106420)), to2_71691}; invoke(t169569, NM(1188), SITE(106421), t169570, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t169573 = to2_71691; set(a2_71685, NM(493), t169573, SITE(106422)); t169573; });
(void)({ const double t169574 = 0.7; set(a2_71685, NM(2958), Value(t169574), SITE(106423)); t169574; });
(void)({ Value t169576; t169576 = ({ const Value t169577 = a2_71685; const Value t169578 = get(t169577, NM(1877), SITE(106424)); if (t169578.none()) goto L169575; ({ const Value t169579[] = {Value((0.8 * num(dt_71687))), Value(0.8)}; call(t169578, t169577, t169579, uint32_t(2)); }); }); L169575: t169576; });
return undefined;
}
// cost 72276
double f11754(Value z_72803, Value q2_72790, Value a2_72795, Value b_72796, Value K2_72774, double T6_72801) { Globals& G = *now_; 
return ({ double t172105 = ({ double t172103 = ({ double t172100 = ({ double t172097 = std::fabs((num(z_72803) - num(get(q2_72790, NM(493), SITE(108410))))); (t172097 + (equal(z_72803, Value(G.MID2_2242)) ? 1.2 : 0.0)); }); (t172100 + ((less(a2_72795, Value(2.4), 0) && (({ double t172099 = (num(z_72803) - G.OURS2_2238); (t172099 * ({ Value t172098 = get(q2_72790, NM(493), SITE(108411)); (num(t172098) - G.OURS2_2238); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172103 + ((less(b_72796, Value(2.4), 0) && (({ double t172102 = (num(z_72803) - G.THEIRS2_2239); (t172102 * ({ Value t172101 = get(q2_72790, NM(493), SITE(108412)); (num(t172101) - G.THEIRS2_2239); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172105 + (({ double t172104 = std::fabs((num(z_72803) - num(get(q2_72790, NM(493), SITE(108413))))); (t172104 > (num(get(K2_72774, NM(617), SITE(108414))) * (T6_72801 - 0.15))); }) ? 9.0 : 0.0)); });
}
// field 72549
Value w11767(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2486;
}
// jacket 72602
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2449;
}
// function 72841
Value w11853(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_72902 = c.fn->held_()[0]; const Value ox_72915 = c.fn->held_()[1]; const Value oy_72916 = c.fn->held_()[2]; const Value foot8_72907 = c.fn->held_()[3]; const Value torn_72909 = c.fn->held_()[4]; const Value crisp_72908 = c.fn->held_()[5]; const Value base11_72912 = c.fn->held_()[6]; const Value hazy2_72913 = c.fn->held_()[7]; const Value airy2_72914 = c.fn->held_()[8]; const Value Z7_72903 = c.fn->held_()[9]; const Value dark5_72910 = c.fn->held_()[10]; const Value high4_72911 = c.fn->held_()[11]; const Value C7_72904 = c.fn->held_()[12];  Value x_72917 = c[0]; Value y_72918 = c[1]; Value o_72919 = c[2]; 
Value s2_72920 = element(S44_72902, o_72919);
if (less(s2_72920, Value((-0.075)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
(void)(G.F__2269 = Value(0.0));
return undefined;
}
}
(void)(G.F__2269 = ({ const Value t172210[] = {s2_72920, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172210, uint32_t(3)); }));
Value g_72921 = ({ const Value t172211[] = {add(Value((num(x_72917) * 0.95)), ox_72915), add(Value((num(y_72918) * 0.95)), oy_72916)}; call(G.wo_2265, undefined, t172211, uint32_t(2)); }); Value f3_72922 = ({ const Value t172212[] = {add(Value((num(x_72917) * 1.3)), ox_72915), add(Value((num(y_72918) * 1.3)), oy_72916)}; call(G.fb_2264, undefined, t172212, uint32_t(2)); }); Value f22_72923 = ({ const Value t172213[] = {add(Value((num(x_72917) * 4.3)), oy_72916), add(Value((num(y_72918) * 4.3)), ox_72915)}; call(G.fb_2264, undefined, t172213, uint32_t(2)); }); Value f32_72924 = ({ const Value t172214[] = {add(Value((num(x_72917) * 9.1)), ox_72915), add(Value((num(y_72918) * 9.1)), oy_72916)}; call(G.fb_2264, undefined, t172214, uint32_t(2)); }); double low9_72925 = (1.0 - num(({ const Value t172215[] = {y_72918, foot8_72907, add(foot8_72907, Value(0.22))}; call(G.ease_267, undefined, t172215, uint32_t(3)); }))); Value t_72926 = ({ const Value t172216[] = {add(torn_72909, Value((0.5 * low9_72925)))}; call(G.clamp4_264, undefined, t172216, uint32_t(1)); }); double q2_72927 = (num(({ Value t172219 = ({ Value t172218 = ({ Value t172217 = add(s2_72920, Value((0.012 * (num(g_72921) - 0.52)))); add(t172217, Value(((0.012 + (0.022 * num(t_72926))) * num(f22_72923)))); }); add(t172218, Value(((0.008 + (0.008 * num(t_72926))) * num(f32_72924)))); }); add(t172219, Value((num(torn_72909) * ((0.05 * num(f3_72922)) - 0.012)))); })) - (0.01 * low9_72925)); double e_72928 = ({ double t172220 = ((0.022 + (0.035 * (1.0 - num(crisp_72908)))) + (0.055 * low9_72925)); (t172220 + (0.045 * num(torn_72909))); });
(void)(G.A_2266 = Value(({ double t172234 = ({ double t172231 = ({ Value t172227 = ({ const Value t172221[] = {Value(q2_72927), Value((-0.004)), Value(e_72928)}; call(G.ease_267, undefined, t172221, uint32_t(3)); }); Jmax(num(t172227), ({ double t172226 = (0.42 * num(({ const Value t172222[] = {({ Value t172223 = add(s2_72920, Value((0.03 * num(f3_72922)))); add(t172223, Value((0.034 * num(f22_72923)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t172222, uint32_t(3)); }))); (t172226 * num(({ const Value t172224[] = {({ Value t172225 = add(Value(0.55), f3_72922); add(t172225, Value((0.8 * num(f22_72923)))); })}; call(G.clamp4_264, undefined, t172224, uint32_t(1)); }))); })); }); (t172231 * num(({ const Value t172228[] = {y_72918, Value(({ double t172229 = (num(foot8_72907) - 0.016); (t172229 + (num(base11_72912) * num(f3_72922))); })), ({ Value t172230 = add(foot8_72907, Value(0.03)); add(t172230, Value((num(base11_72912) * num(add(Value(1.4), f3_72922))))); })}; call(G.ease_267, undefined, t172228, uint32_t(3)); }))); }); (t172234 * num(({ const Value t172232[] = {Value((1.0 - num(hazy2_72913))), Value(1.0), ({ const Value t172233[] = {y_72918, foot8_72907, add(foot8_72907, Value(0.3))}; call(G.ease_267, undefined, t172233, uint32_t(3)); })}; call(G.mix3_265, undefined, t172232, uint32_t(3)); }))); })));
if (less(airy2_72914, Value(0.0), 1)) {
(void)(G.A_2266 = Value(({ Value t172237 = G.A_2266; (num(t172237) * (1.0 - (num(airy2_72914) * (1.0 - num(({ const Value t172235[] = {({ Value t172236 = add(s2_72920, Value((0.03 * num(f3_72922)))); add(t172236, Value((0.02 * num(f22_72923)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t172235, uint32_t(3)); })))))); })));
}
(void)(G.H3_2267 = ({ Value t172239 = ({ Value t172238 = element(Z7_72903, o_72919); add(t172238, Value((0.004 * num(g_72921)))); }); add(t172239, Value((0.01 * num(f3_72922)))); }));
(void)(G.O_2268 = ({ const Value t172240[] = {({ Value t172246 = ({ Value t172245 = ({ Value t172244 = ({ double t172243 = (num(dark5_72910) * (1.0 - num(({ const Value t172241[] = {y_72918, foot8_72907, add(foot8_72907, high4_72911)}; call(G.ease_267, undefined, t172241, uint32_t(3)); })))); add(Value(t172243), ({ const Value t172242[] = {element(C7_72904, o_72919)}; call(G.clamp4_264, undefined, t172242, uint32_t(1)); })); }); add(t172244, Value((0.5 * Jmin(0.0, num(element(C7_72904, o_72919)))))); }); add(t172245, Value((0.05 * (1.0 - num(g_72921))))); }); add(t172246, Value((0.1 * num(f3_72922)))); })}; call(G.clamp4_264, undefined, t172240, uint32_t(1)); }));
return undefined;
}
// when 75580
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74008 = c[0]; 
return ({ const Value t174820[] = {get(q2_74008, NM(268), SITE(110286)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t174820, uint32_t(3)); });
}
// bend 76664
Value w12102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74489 = c[0]; Value i_74490 = c[1]; Value name_74491 = c[2]; 
Value W9_74492 = get(self, NM(997), SITE(111531));
if ((!truthy(get(W9_74492, NM(3197), SITE(111532))) || !truthy(get(self, NM(2488), SITE(111533))))) {
return Value(0.0);
}
double d_74493 = (truthy(get(self, NM(1494), SITE(111538))) ? ({ Value t176403 = ({ double t176402 = ({ double t176401 = (num(x_74489) - num(get(self, NM(58), SITE(111534)))); (t176401 / num(get(self, NM(1494), SITE(111535)))); }); add(Value(t176402), get(self, NM(103), SITE(111536))); }); (num(t176403) - num(get(W9_74492, NM(103), SITE(111537)))); }) : 0.0); Value own9_74494 = ({ const Value t176404[] = {Value((num(i_74490) * 0.618034))}; call(G.frac2_2387, undefined, t176404, uint32_t(1)); }); double u_74495 = ({ Value t176408 = get(W9_74492, NM(1386), SITE(111539)); (num(t176408) * (1.0 + ({ Value t176407 = get(W9_74492, NM(1919), SITE(111540)); (num(t176407) * num(({ const Value t176405 = W9_74492; ({ const Value t176406[] = {Value((d_74493 * num(get(self, NM(993), SITE(111541)))))}; invoke(t176405, NM(3197), SITE(111542), t176406, uint32_t(1)); }); }))); }))); }); double q2_74496 = ((0.0006 * u_74495) * u_74495); double l_74497 = (q2_74496 / (1.0 + (3.6 * q2_74496))); Value soft_2_74498 = ({ const Value t176409 = element(G.STIFF_2392, name_74491); !t176409.none() ? t176409 : Value(0.8); }); double t_74499 = ({ double t176411 = ({ Value t176410 = get(self, NM(502), SITE(111543)); (num(t176410) * (less(soft_2_74498, Value(0.52), 0) ? 2.8 : 1.7)); }); (t176411 * (0.85 + (0.3 * num(own9_74494)))); });
if (((q2_74496 * num(soft_2_74498)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t176414 = ({ double t176412 = (l_74497 * num(soft_2_74498)); (t176412 * num(get(self, NM(2910), SITE(111544)))); }); (t176414 * ({ double t176413 = (1.0 + ((0.42 - (0.6 * l_74497)) * std::sin((t_74499 + (num(i_74490) * 2.4))))); (t176413 + (0.06 * std::sin(((t_74499 * 2.3) + (num(i_74490) * 5.1))))); })); }));
}
// gears 78324
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value p_75712 = c[0]; 
(void)({ const Value t178861 = p_75712; ({ const Value t178862[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178861, NM(570), SITE(113364), t178862, uint32_t(3)); }); });
(void)({ const Value t178863 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t178864[] = {Value(function(w12260, "", 1, {p_75712}, 2))}; invoke(t178863, NM(21), SITE(113365), t178864, uint32_t(1)); }); });
return undefined;
}
// state 78668
Value w12310(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 78876
Value w12338(const Call& c) { (void)c;     Value l_75944 = c[0]; 
return Value(less(lengthOf(l_75944, SITE(113582)), Value(4.0), 1));
}
// function 79571
Value w12373(const Call& c) { (void)c;     Value v_76187 = c[0]; Value i_76188 = c[1]; 
return Value(Jmin(255.0, (num(v_76187) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76188)))));
}
// limitMag 80741
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76448 = c[0]; 
return Value(({ Value t180191 = ({ const Value t180189[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180190[] = {get(L5_76448, NM(630), SITE(114133)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180190, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180189, uint32_t(3)); }); (num(t180191) - (1.6 * num(get(L5_76448, NM(606), SITE(114134))))); }));
}
// isola 87002
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77196 = c[0]; Value i_77197 = c[1]; Value T6_77198 = c[2]; 
Value R6_77199 = ({ const Value t181819[] = {K2_77196}; call(G.river3_2693, undefined, t181819, uint32_t(1)); });
if (!truthy(R6_77199)) {
return undefined;
}
Value B14_77200 = ({ const Value t181820[] = {get(K2_77196, NM(500), SITE(115146)), get(i_77197, NM(103), SITE(115147))}; call(G.far3_1205, undefined, t181820, uint32_t(2)); }); double z_77201 = Jmin(470.0, (num(B14_77200) * (0.5 + (0.14 * num(({ const Value t181821 = T6_77198; ({ const Value t181822[] = {Value(6.0)}; invoke(t181821, NM(61), SITE(115148), t181822, uint32_t(1)); }); }))))));
if ((less(B14_77200, Value(420.0), 0) || ({ Value t181825 = ({ const Value t181823 = get(K2_77196, NM(104), SITE(115149)); ({ const Value t181824[] = {get(i_77197, NM(103), SITE(115150)), Value(z_77201)}; invoke(t181823, NM(81), SITE(115151), t181824, uint32_t(2)); }); }); less(t181825, Value((num(get(R6_77199, NM(702), SITE(115152))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77202 = ({ Value t181826 = get(K2_77196, NM(116), SITE(115153)); (num(t181826) / num(add(Value(z_77201), get(K2_77196, NM(587), SITE(115154))))); }); Value P15_77203 = ({ const Value t181827[] = {K2_77196, ({ Obj* t181828 = object(4); copyInto(t181828, T6_77198); t181828->put(NM(477), ({ const Value t181829 = K2_77196; ({ const Value t181830[] = {get(i_77197, NM(103), SITE(115155)), Value(z_77201)}; invoke(t181829, NM(592), SITE(115156), t181830, uint32_t(2)); }); })); t181828->put(NM(8), ({ const Value t181831 = K2_77196; ({ const Value t181832[] = {get(R6_77199, NM(702), SITE(115157)), Value(z_77201)}; invoke(t181831, NM(593), SITE(115158), t181832, uint32_t(2)); }); })); t181828->put(NM(302), Value(m3_77202)); Value{t181828}; }), made(SHAPE(1889), {Value((less(({ const Value t181833 = T6_77198; ({ const Value t181834[] = {Value(1.0)}; invoke(t181833, NM(61), SITE(115159), t181834, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2704, undefined, t181827, uint32_t(3)); });
(void)({ const Value t181835 = P15_77203; ({ const Value t181836[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181835, NM(562), SITE(115160), t181836, uint32_t(2)); }); });
(void)({ const Value t181837 = P15_77203; ({ const Value t181838[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181837, NM(476), SITE(115161), t181838, uint32_t(5)); }); });
(void)({ const Value t181839 = P15_77203; ({ const Value t181840[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77197, NM(492), SITE(115162))}; invoke(t181839, NM(569), SITE(115163), t181840, uint32_t(9)); }); });
(void)({ const Value t181841 = P15_77203; ({ const Value t181842[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t181843 = P15_77203; ({ const Value t181844[] = {G.TERRA_2695}; invoke(t181843, NM(565), SITE(115164), t181844, uint32_t(1)); }); })}; invoke(t181841, NM(562), SITE(115165), t181842, uint32_t(2)); }); });
(void)({ const Value t181845 = P15_77203; ({ const Value t181846[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181845, NM(476), SITE(115166), t181846, uint32_t(5)); }); });
(void)({ const Value t181847 = P15_77203; ({ const Value t181848[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t181849 = P15_77203; ({ const Value t181850[] = {G.TERRA_2695}; invoke(t181849, NM(565), SITE(115167), t181850, uint32_t(1)); }); })}; invoke(t181847, NM(562), SITE(115168), t181848, uint32_t(2)); }); });
{ double e_77204 = 0.0;
for (; (e_77204 < 5.0); (e_77204 = (e_77204 + 1.0))) {
(void)({ const Value t181852 = P15_77203; ({ const Value t181853[] = {Value((20.0 + (e_77204 * 8.0))), Value((3.0 + (e_77204 * 5.0))), Value((84.0 - (e_77204 * 16.0))), Value(5.0), (truthy(double(i32(e_77204) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t181852, NM(476), SITE(115169), t181853, uint32_t(5)); }); });
} }
{ double e_77205 = 0.0;
for (; (e_77205 < 9.0); (e_77205 = (e_77205 + 1.0))) {
if (!(e_77205 == 4.0)) {
(void)({ const Value t181855[] = {P15_77203, Value((24.0 + (e_77205 * 9.4))), Value((6.0 + (({ double t181856 = e_77205; Jmin(t181856, (8.0 - e_77205)); }) * 5.0))), Value(9.0), Value(e_77205)}; call(G.cypress_2702, undefined, t181855, uint32_t(5)); });
}
} }
(void)({ const Value t181857 = P15_77203; ({ const Value t181858[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t181857, NM(476), SITE(115170), t181858, uint32_t(5)); }); });
(void)({ const Value t181859 = P15_77203; ({ const Value t181860[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t181859, NM(574), SITE(115171), t181860, uint32_t(5)); }); });
(void)({ const Value t181861 = P15_77203; ({ const Value t181862[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t181861, NM(574), SITE(115172), t181862, uint32_t(5)); }); });
(void)({ const Value t181863 = P15_77203; ({ const Value t181864[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t181863, NM(574), SITE(115173), t181864, uint32_t(5)); }); });
(void)({ const Value t181865 = P15_77203; ({ const Value t181866[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t181865, NM(567), SITE(115174), t181866, uint32_t(3)); }); });
(void)({ const Value t181867[] = {K2_77196, P15_77203, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1168, undefined, t181867, uint32_t(5)); });
return undefined;
}
// terrace2 87649
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77617 = c[0]; Value l_77618 = c[1]; Value T6_77619 = c[2]; 
for (Walk t183034(l_77618); t183034.next();) { Value p_77620 = t183034.now();
{
Value h4_77621 = Value(function(w12601, "h4", 1, {T6_77619, p_77620}, 2)); Value P15_77622 = f477(K2_77617, made(SHAPE(88), {get(p_77620, NM(7), SITE(115909)), add(get(p_77620, NM(8), SITE(115910)), Value(1.0)), get(T6_77619, NM(302), SITE(115911)), ({ const Value t183035[] = {K2_77617, get(T6_77619, NM(493), SITE(115912))}; call(G.matAt2_2716, undefined, t183035, uint32_t(2)); }), get(T6_77619, NM(190), SITE(115913)), h4_77621}), undefined);
if (less(f12601(Value(1.0), T6_77619, p_77620), Value(0.17), 0)) {
{
{ double e_77625 = 0.0;
for (; (e_77625 < 3.0); (e_77625 = (e_77625 + 1.0))) {
(void)({ const Value t183037 = P15_77622; ({ const Value t183038[] = {Value(((-4.0) + (e_77625 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12601(Value((20.0 + e_77625)), T6_77619, p_77620))))), (less(f12601(Value(2.0), T6_77619, p_77620), Value(0.7), 0) ? TX(537) : TX(225)), Value(double(i32(num(({ double t183039 = e_77625; add(Value(t183039), get(p_77620, NM(495), SITE(115914))); }))) & i32(7.0)))}; invoke(t183037, NM(574), SITE(115915), t183038, uint32_t(5)); }); });
} }
continue;
}
}
double w_77623 = (9.5 + (4.5 * num(f12601(Value(3.0), T6_77619, p_77620))));
(void)({ double t183044 = ({ Value t183040 = get(p_77620, NM(7), SITE(115916)); (num(t183040) - ((w_77623 / 2.0) * num(get(T6_77619, NM(302), SITE(115917))))); }); Value t183045 = add(get(p_77620, NM(8), SITE(115918)), Value(1.0)); Value t183046 = get(T6_77619, NM(302), SITE(115919)); f583(K2_77617, Value(t183044), t183045, t183046, made(SHAPE(1541), {Value(w_77623), Value((1.0 + double(i32((num(f12601(Value(4.0), T6_77619, p_77620)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183042 = ({ double t183041 = (num(get(T6_77619, NM(127), SITE(115920))) * 13.0); (t183041 + (num(get(p_77620, NM(495), SITE(115921))) * 5.0)); }); add(Value(t183042), get(T6_77619, NM(493), SITE(115922))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12601(Value(5.0), T6_77619, p_77620), Value(0.74), 0)), ({ const Value t183043[] = {K2_77617, get(T6_77619, NM(493), SITE(115923))}; call(G.matAt2_2716, undefined, t183043, uint32_t(2)); }), get(T6_77619, NM(190), SITE(115924))})); });
if (less(f12601(Value(6.0), T6_77619, p_77620), Value(0.4), 0)) {
(void)({ const Value t183047 = P15_77622; ({ const Value t183048[] = {Value(((w_77623 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12601(Value(7.0), T6_77619, p_77620))))), TX(537), Value(double(i32(num(get(p_77620, NM(495), SITE(115925)))) & i32(7.0)))}; invoke(t183047, NM(574), SITE(115926), t183048, uint32_t(5)); }); });
}
}
}
return undefined;
}
// ropeOf 87673
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77647 = c[0]; Value i_77648 = c[1]; 
double dir_77649 = (truthy(double(i32(num(get(i_77648, NM(492), SITE(115946)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_77650 = Value(function(w12610, "X", 1, {i_77648, Value(dir_77649)}, 2)); Value l_77651 = ({ Arr* t183066 = array(3); t183066->push(listed({Value(4.0), add(({ const Value t183067 = get(K2_77647, NM(500), SITE(115947)); ({ const Value t183068[] = {f12610(Value(4.0), i_77648, dir_77649)}; invoke(t183067, NM(42), SITE(115948), t183068, uint32_t(1)); }); }), Value(15.5))})); spread(t183066, ({ const Value t183069 = G.TOWERS_2727; ({ const Value t183070[] = {Value(function(w12611, "", 1, {K2_77647, X_77650, i_77648, Value(dir_77649)}, 2))}; invoke(t183069, NM(16), SITE(115949), t183070, uint32_t(1)); }); })); t183066->push(listed({Value(940.0), add(({ const Value t183071 = get(K2_77647, NM(104), SITE(115950)); ({ const Value t183072[] = {f12610(Value(940.0), i_77648, dir_77649), Value(940.0)}; invoke(t183071, NM(81), SITE(115951), t183072, uint32_t(2)); }); }), Value(9.0))})); Value{t183066}; });
return made(SHAPE(1892), {X_77650, Value(dir_77649), l_77651, Value(function(w12612, "y", 1, {l_77651}, 0))});
}
// function 88088
Value w12663(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_77897 = c.fn->held_()[0];  Value K2_77898 = c[0]; Value l_77899 = c[1]; Value T6_77900 = c[2]; 
for (Walk t183711(l_77899); t183711.next();) { Value p_77901 = t183711.now();
{
Value P15_77902 = ({ const Value t183712 = global(NM(50), SITE(116302)); ({ const Value t183713[] = {f477(K2_77898, made(SHAPE(88), {get(p_77901, NM(7), SITE(116303)), get(p_77901, NM(8), SITE(116304)), get(T6_77900, NM(302), SITE(116305)), ({ const Value t183714[] = {K2_77898, get(T6_77900, NM(493), SITE(116306))}; call(G.near23_2756, undefined, t183714, uint32_t(2)); }), get(T6_77900, NM(190), SITE(116307)), get(T6_77900, NM(61), SITE(116308))}), undefined), made(SHAPE(507), {K2_77898})}; invoke(t183712, NM(55), SITE(116309), t183713, uint32_t(2)); }); });
(void)({ const Value t183715[] = {P15_77902, p_77901, T6_77900}; call(f3_77897, undefined, t183715, uint32_t(3)); });
}
}
return undefined;
}
// function 88644
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value e_78110 = c[0]; 
return ({ const Value t184090 = ({ const Value t184089[] = {e_78110}; call(G.day2_2774, undefined, t184089, uint32_t(1)); }); !truthy(t184090) ? t184090 : Value(less(get(get(e_78110, NM(501), SITE(116585)), NM(42), SITE(116586)), Value(1700.0), 1)); });
}
// milkbench 88952
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78291 = c[0]; Value q2_78292 = c[1]; Value T6_78293 = c[2]; 
Value P15_78294 = f477(K2_78291, T6_78293, undefined);
(void)({ const Value t184463 = P15_78294; ({ const Value t184464[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t184463, NM(476), SITE(116811), t184464, uint32_t(5)); }); });
(void)({ const Value t184465 = P15_78294; ({ const Value t184466[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78294, NM(190), SITE(116812)), Value(1.2)}; invoke(t184465, NM(210), SITE(116813), t184466, uint32_t(3)); }); });
{ double e_78295 = 0.0;
for (; (e_78295 < 3.0); (e_78295 = (e_78295 + 1.0))) {
{
(void)({ const Value t184468 = P15_78294; ({ const Value t184469[] = {Value(((-1.4) + (e_78295 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t184468, NM(570), SITE(116814), t184469, uint32_t(5)); }); });
(void)({ const Value t184470 = P15_78294; ({ const Value t184471[] = {Value(((-1.27) + (e_78295 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t184470, NM(476), SITE(116815), t184471, uint32_t(5)); }); });
}
} }
(void)({ const Value t184472 = P15_78294; ({ const Value t184473[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t184472, NM(476), SITE(116816), t184473, uint32_t(5)); }); });
(void)({ const Value t184474[] = {P15_78294, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2798, undefined, t184474, uint32_t(7)); });
return undefined;
}
// species 89232
Value w12789(const Call& c) { (void)c;     Value r4_78437 = c[0]; Value d_78438 = c[1]; Value H7_78439 = c[2]; 
return (less(r4_78437, Value(0.45), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : (less(r4_78437, Value(0.58), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : (less(r4_78437, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// pen4 89598
Value w12818(const Call& c) { (void)c;     Value K2_78516 = c[0]; Value x_78517 = c[1]; Value y_78518 = c[2]; Value m3_78519 = c[3]; Value ink2_78520 = c[4]; Value t185004 = c[5]; if (t185004.undef()) t185004 = Value(1.0); Value dir_78521 = t185004; 
const Value t185005 = K2_78516; needObject(t185005); Value c2_78522 = get(t185005, NM(186), SITE(117140)); Value X_78523 = Value(function(w12819, "X", 1, {x_78517, m3_78519, dir_78521}, 2)); Value Y_78524 = Value(function(w12820, "Y", 1, {y_78518, m3_78519}, 2));
return made(SHAPE(1922), {X_78523, Y_78524, m3_78519, ink2_78520, dir_78521, Value(function(w12821, "area", 2, {c2_78522, X_78523, Y_78524, ink2_78520, x_78517, m3_78519, dir_78521, y_78518}, 0)), Value(function(w12822, "lines", 3, {c2_78522, X_78523, Y_78524, ink2_78520, x_78517, m3_78519, dir_78521, y_78518}, 0)), Value(function(w12823, "box", 6, {}, 0)), Value(function(w12824, "disc", 5, {c2_78522, X_78523, Y_78524, m3_78519, ink2_78520, x_78517, dir_78521, y_78518}, 0)), Value(function(w12825, "text", 5, {m3_78519, K2_78516, c2_78522, X_78523, Y_78524, x_78517, dir_78521, y_78518}, 0))});
}
// utahjuniper 91546
Value w13014(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187849[] = {Value(6.0), G.utah_2900}; call(G.set5_2894, undefined, t187849, uint32_t(2)); });
}
// function 91890
Value w13028(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79642 = c.fn->held_()[0]; const Value q2_79643 = c.fn->held_()[1]; const Value w_79644 = c.fn->held_()[2];  Value K3_79646 = c[0]; Value P16_79647 = c[1]; 
return ({ const Value t187930[] = {K3_79646, P16_79647, l_79642, ({ const Value t187931[] = {K3_79646, q2_79643}; call(G.hue2_2912, undefined, t187931, uint32_t(2)); }), w_79644}; call(G.lightLine_2913, undefined, t187930, uint32_t(5)); });
}
// fall 92325
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value e_79760 = c[0]; 
return ({ const bool t188122 = (less(get(e_79760, NM(614), SITE(119038)), Value(255.0), 1) && less(get(e_79760, NM(614), SITE(119039)), Value(300.0), 0)); !t188122 ? Value(t188122) : ({ const Value t188121[] = {e_79760}; call(G.day4_2936, undefined, t188121, uint32_t(1)); }); });
}
// huntlodge 94231
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80456 = c[0]; Value i_80457 = c[1]; Value T6_80458 = c[2]; 
(void)({ const Value t189812[] = {K2_80456, i_80457, Value(function(w13199, "", 0, {K2_80456, T6_80458, i_80457}, 2))}; call(G.rooted_2987, undefined, t189812, uint32_t(3)); });
(void)({ const Value t189813[] = {K2_80456, i_80457, Value(Jmax(53.0, (num(get(i_80457, NM(493), SITE(120041))) - 5.0))), listed({listed({Value((-18.0)), TX(1735), element(G.PAINT_2988, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_2988, 3.0)}), listed({Value(15.0), TX(1735), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189813, uint32_t(4)); });
return undefined;
}
// function 94474
Value w13219(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80598 = c.fn->held_()[0]; const Value T6_80600 = c.fn->held_()[1]; const Value i_80599 = c.fn->held_()[2];   
Value P15_80601 = ({ const Value t190225[] = {K2_80598, T6_80600}; call(G.kit3_2978, undefined, t190225, uint32_t(2)); }); Value q2_80602 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t190226 = P15_80601; ({ const Value t190227[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80602}; invoke(t190226, NM(562), SITE(120284), t190227, uint32_t(2)); }); });
(void)({ const Value t190228 = P15_80601; ({ const Value t190229[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t190228, NM(215), SITE(120285), t190229, uint32_t(2)); }); });
(void)({ const Value t190230 = P15_80601; ({ const Value t190231[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t190232 = K2_80598; ({ const Value t190233[] = {({ const Value t190234 = K2_80598; ({ const Value t190235[] = {({ const Value t190236 = get(K2_80598, NM(207), SITE(120286)); ({ const Value t190237[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t190236, NM(193), SITE(120287), t190237, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t190238 = get(K2_80598, NM(207), SITE(120288)); ({ const Value t190239[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190238, NM(220), SITE(120289), t190239, uint32_t(4)); }); }))))}; invoke(t190234, NM(556), SITE(120290), t190235, uint32_t(3)); }); })}; invoke(t190232, NM(555), SITE(120291), t190233, uint32_t(1)); }); })}; invoke(t190230, NM(562), SITE(120292), t190231, uint32_t(2)); }); });
(void)({ const Value t190240 = P15_80601; ({ const Value t190241[] = {({ const Value t190242 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t190243[] = {Value(function(w13220, "", 1, {}, 2))}; invoke(t190242, NM(16), SITE(120293), t190243, uint32_t(1)); }); }), q2_80602, Value(1.2)}; invoke(t190240, NM(210), SITE(120294), t190241, uint32_t(3)); }); });
(void)({ const Value t190244 = P15_80601; ({ const Value t190245[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80602}; invoke(t190244, NM(476), SITE(120295), t190245, uint32_t(5)); }); });
(void)({ const Value t190246 = P15_80601; ({ const Value t190247[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80601, NM(190), SITE(120296)), Value(1.0)}; invoke(t190246, NM(210), SITE(120297), t190247, uint32_t(3)); }); });
(void)({ const Value t190248 = P15_80601; ({ const Value t190249[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190248, NM(133), SITE(120298), t190249, uint32_t(4)); }); });
{
double u_80605 = (Jmod(num(get(K2_80598, NM(502), SITE(120299))), 5.0) / 5.0); double v_80606 = Jpow(Jmax(0.0, std::cos((u_80605 * G.TAU8_1155))), 10.0);
(void)({ const Value t190250 = P15_80601; ({ const Value t190251[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80606) + 1.0)), ((u_80605 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80606))}; invoke(t190250, NM(572), SITE(120300), t190251, uint32_t(5)); }); });
}
(void)({ const Value t190252 = P15_80601; ({ const Value t190253[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80602, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t190252, NM(282), SITE(120301), t190253, uint32_t(8)); }); });
(void)({ const Value t190254 = P15_80601; ({ const Value t190255[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80599, NM(492), SITE(120302))}; invoke(t190254, NM(569), SITE(120303), t190255, uint32_t(9)); }); });
(void)({ const Value t190256 = P15_80601; ({ const Value t190257[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80601, NM(190), SITE(120304)), Value(1.2)}; invoke(t190256, NM(210), SITE(120305), t190257, uint32_t(3)); }); });
double s2_80603 = (0.3 * std::sin((num(get(K2_80598, NM(502), SITE(120306))) * 1.4)));
(void)({ const Value t190258 = P15_80601; ({ const Value t190259[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80603))}), listed({Value(19.0), Value((7.4 + s2_80603))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t190258, NM(562), SITE(120307), t190259, uint32_t(2)); }); });
(void)({ const Value t190260[] = {P15_80601, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2993, undefined, t190260, uint32_t(4)); });
return undefined;
}
// function 94785
Value w13253(const Call& c) { (void)c;     Value a2_80805 = c[0]; 
return listed({listed({a2_80805, Value(0.0)}), listed({a2_80805, Value(2.7)})});
}
// chair 94863
Value w13258(const Call& c) { (void)c;     Value K2_80830 = c[0]; Value X_80831 = c[1]; Value z_80832 = c[2]; Value d_80833 = c[3]; Value t190923 = c[4]; if (t190923.undef()) t190923 = Value(0.0); Value i_80834 = t190923; 
const Value t190924 = K2_80830; needObject(t190924); Value c2_80835 = get(t190924, NM(186), SITE(120679)); double m3_80836 = ({ Value t190925 = get(K2_80830, NM(116), SITE(120680)); (num(t190925) / num(add(z_80832, get(K2_80830, NM(587), SITE(120681))))); }); Value x_80837 = ({ const Value t190926 = K2_80830; ({ const Value t190927[] = {X_80831, z_80832}; invoke(t190926, NM(592), SITE(120682), t190927, uint32_t(2)); }); }); Value y_80838 = (less(z_80832, Value(52.0), 0) ? ({ const Value t190928 = K2_80830; ({ const Value t190929[] = {({ const Value t190930 = get(K2_80830, NM(500), SITE(120683)); ({ const Value t190931[] = {X_80831}; invoke(t190930, NM(42), SITE(120684), t190931, uint32_t(1)); }); }), z_80832}; invoke(t190928, NM(593), SITE(120685), t190929, uint32_t(2)); }); }) : add(({ const Value t190932 = K2_80830; ({ const Value t190933[] = {({ const Value t190934 = get(K2_80830, NM(104), SITE(120686)); ({ const Value t190935[] = {X_80831, z_80832}; invoke(t190934, NM(81), SITE(120687), t190935, uint32_t(2)); }); }), z_80832}; invoke(t190932, NM(593), SITE(120688), t190933, uint32_t(2)); }); }), Value(1.0))); Value q2_80839 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_80834))) & i32(3.0)));
(void)({ const Value t190936 = c2_80835; invoke(t190936, NM(35), SITE(120689), nullptr, uint32_t(0)); });
(void)({ const Value t190937 = TX(225); set(c2_80835, NM(325), t190937, SITE(120690)); t190937; });
(void)({ Value t190938 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13259(t190938, Jmax(0.7, (0.035 * m3_80836)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_80835, x_80837, d_80833, m3_80836, y_80838, K2_80830); });
(void)({ Value t190939 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13259(t190939, Jmax(0.7, (0.035 * m3_80836)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_80835, x_80837, d_80833, m3_80836, y_80838, K2_80830); });
(void)f13259(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_80836)), q2_80839, c2_80835, x_80837, d_80833, m3_80836, y_80838, K2_80830);
(void)({ const Value t190940 = c2_80835; invoke(t190940, NM(40), SITE(120691), nullptr, uint32_t(0)); });
return undefined;
}
// species 97271
Value w13489(const Call& c) { (void)c;     Value r4_82140 = c[0]; 
return (less(r4_82140, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82140, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82140, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82140, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// shops 98775
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83162 = c[0]; Value i_83163 = c[1]; Value T6_83164 = c[2]; 
if (!truthy(({ const Value t196301[] = {K2_83162, i_83163, Value((-24.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196301, uint32_t(4)); }))) {
return undefined;
}
double x_83165 = (-20.0);
{ Box* e_83166 = box(Value(0.0));
for (bool t196302 = false;; t196302 = true) { if (t196302) { e_83166 = box(e_83166->v); (e_83166->v = Value((num(e_83166->v) + 1.0)));
 } if (!less(e_83166->v, Value(4.0), 0)) break;
{
Value P15_83167 = ({ const Value t196303[] = {K2_83162, i_83163, T6_83164, Value(x_83165)}; call(G.at9_3117, undefined, t196303, uint32_t(4)); }); double w_83168 = ({ Value t196305 = Value(function(w13711, "", 1, {i_83163, Value(reinterpret_cast<uint64_t>(e_83166), 0)}, 2)); Value t196306 = get(T6_83164, NM(559), SITE(123938)); Value t196307 = ({ Value t196304 = get(i_83163, NM(492), SITE(123939)); add(t196304, e_83166->v); }); f2998(K2_83162, P15_83167, t196305, t196306, t196307, get(i_83163, NM(103), SITE(123940))); });
(void)(x_83165 = ({ double t196310 = x_83165; (t196310 + ((w_83168 + 1.4) + (2.0 * num(({ const Value t196308 = T6_83164; ({ const Value t196309[] = {add(e_83166->v, Value(5.0))}; invoke(t196308, NM(61), SITE(123941), t196309, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83170 = 0.0;
for (; (j_83170 < 5.0); (j_83170 = (j_83170 + 1.0))) {
(void)({ const Value t196312 = K2_83162; ({ const Value t196313[] = {Value(({ double t196317 = ({ double t196314 = (num(get(i_83163, NM(103), SITE(123942))) - 17.0); (t196314 + (j_83170 * 8.0)); }); (t196317 + (num(({ const Value t196315 = T6_83164; ({ const Value t196316[] = {Value((30.0 + j_83170))}; invoke(t196315, NM(61), SITE(123943), t196316, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83163, NM(493), SITE(123944))) - 1.4)), ({ Obj* t196318 = object(3); copyInto(t196318, ({ const Value t196319 = K2_83162; ({ const Value t196320[] = {Value(Jmod(num(({ Value t196321 = get(i_83163, NM(492), SITE(123945)); add(t196321, Value(j_83170)); })), 71.0))}; invoke(t196319, NM(631), SITE(123946), t196320, uint32_t(1)); }); })); t196318->put(NM(361), ({ Value t196322 = listed({TX(500), TX(1320), TX(498), TX(500), TX(1413)}); element(t196322, j_83170); })); t196318->put(NM(370), Value((truthy(double(i32(j_83170) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196318}; })}; invoke(t196312, NM(505), SITE(123947), t196313, uint32_t(3)); }); });
} }
(void)({ const Value t196323 = K2_83162; ({ const Value t196324[] = {made(SHAPE(2055), {TX(1737), add(get(i_83163, NM(103), SITE(123948)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11727), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83163, NM(493), SITE(123949))) - 2.5)), get(get(K2_83162, NM(500), SITE(123950)), NM(42), SITE(123951))}; invoke(t196323, NM(1596), SITE(123952), t196324, uint32_t(3)); }); });
return undefined;
}
// function 98823
Value w13716(const Call& c) { (void)c;   const Value K2_83188 = c.fn->held_()[0]; const Value k_83192 = c.fn->held_()[1]; const Value i_83189 = c.fn->held_()[2];   
{ double j_83193 = 0.0;
for (; (j_83193 < 5.0); (j_83193 = (j_83193 + 1.0))) {
(void)({ const Value t196405 = K2_83188; ({ const Value t196406[] = {k_83192, Value(({ double t196408 = (num(get(i_83189, NM(103), SITE(124021))) - 9.5); (t196408 + ({ double t196407 = j_83193; (t196407 * (equal(k_83192, TX(1685)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83189, NM(493), SITE(124022))) - 1.0)), made(SHAPE(2056), {Value((truthy(double(i32(j_83193) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t196409 = (num(get(K2_83188, NM(502), SITE(124023))) * 0.3); (t196409 + (j_83193 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13079), TX(13079), ({ Value t196410 = get(K2_83188, NM(502), SITE(124024)); add(t196410, Value(j_83193)); }), Value(double(i32(j_83193) & i32(3.0)))})}; invoke(t196405, NM(1152), SITE(124025), t196406, uint32_t(4)); }); });
} }
return undefined;
}
// pagoda 101719
Value w13977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84415 = c[0]; Value i_84416 = c[1]; Value T6_84417 = c[2]; 
const Value t199583 = T6_84417; needObject(t199583); Value r4_84418 = get(t199583, NM(61), SITE(125929)); double n3_84419 = (less(({ const Value t199584[] = {Value(1.0)}; call(r4_84418, undefined, t199584, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84420 = ({ Value t199586 = get(T6_84417, NM(302), SITE(125930)); (num(t199586) * (1.0 + (0.4 * num(({ const Value t199585[] = {Value(2.0)}; call(r4_84418, undefined, t199585, uint32_t(1)); }))))); }); Value P15_84421 = ({ const Value t199587[] = {K2_84415, get(T6_84417, NM(477), SITE(125931)), add(get(T6_84417, NM(8), SITE(125932)), Value(1.0)), Value(m3_84420), get(T6_84417, NM(49), SITE(125933))}; call(G.pen5_3174, undefined, t199587, uint32_t(5)); }); Value wall6_84422 = ({ const Value t199588 = T6_84417; ({ const Value t199589[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t199588, NM(559), SITE(125934), t199589, uint32_t(1)); }); }); Value roof6_84423 = ({ const Value t199590 = T6_84417; ({ const Value t199591[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t199590, NM(559), SITE(125935), t199591, uint32_t(1)); }); }); Value red_84424 = ({ const Value t199592 = T6_84417; ({ const Value t199593[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t199592, NM(559), SITE(125936), t199593, uint32_t(1)); }); }); const Value t199594 = K2_84415; needObject(t199594); Value c2_84425 = get(t199594, NM(186), SITE(125937));
(void)({ const double t199595 = 0.9; set(c2_84425, NM(290), Value(t199595), SITE(125938)); t199595; });
(void)({ const Value t199596 = P15_84421; ({ const Value t199597[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t199598 = T6_84417; ({ const Value t199599[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t199598, NM(559), SITE(125939), t199599, uint32_t(1)); }); })}; invoke(t199596, NM(476), SITE(125940), t199597, uint32_t(5)); }); });
for (Walk t199600(listed({Value((-1.0)), Value(1.0)})); t199600.next();) { Value d_84428 = t199600.now();
{
(void)({ const Value t199601 = P15_84421; ({ const Value t199602[] = {Value(((num(d_84428) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84422}; invoke(t199601, NM(476), SITE(125941), t199602, uint32_t(5)); }); });
(void)({ const Value t199603 = P15_84421; ({ const Value t199604[] = {listed({listed({Value(((num(d_84428) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84428) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84428) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84428) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84428) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84428) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84428) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84428) * 15.0) - 5.4)), Value(2.7)})}), roof6_84423}; invoke(t199603, NM(747), SITE(125942), t199604, uint32_t(2)); }); });
}
}
Box* y_84426 = box(Value(1.2)); Box* w_84427 = box(Value(5.4));
{ double e_84429 = 0.0;
for (; (e_84429 < n3_84419); (e_84429 = (e_84429 + 1.0))) {
{
double h4_84430 = (3.0 - (e_84429 * 0.16));
(void)({ const Value t199606 = P15_84421; ({ const Value t199607[] = {Value((-num(w_84427->v))), y_84426->v, Value((num(w_84427->v) * 2.0)), Value(h4_84430), wall6_84422}; invoke(t199606, NM(476), SITE(125943), t199607, uint32_t(5)); }); });
(void)({ const Value t199608 = P15_84421; ({ const Value t199609[] = {Value(((-num(w_84427->v)) * 0.32)), add(y_84426->v, Value(0.2)), Value((num(w_84427->v) * 0.64)), Value((h4_84430 * 0.72)), ({ const Value t199610[] = {K2_84415, ({ const Value t199611[] = {Value((20.0 + e_84429))}; call(r4_84418, undefined, t199611, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199610, uint32_t(3)); })}; invoke(t199608, NM(476), SITE(125944), t199609, uint32_t(5)); }); });
if ((m3_84420 > 2.0)) {
(void)({ const Value t199612 = P15_84421; ({ const Value t199613[] = {({ const Value t199614 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t199615[] = {Value(function(w13978, "", 1, {Value(reinterpret_cast<uint64_t>(w_84427), 0), Value(reinterpret_cast<uint64_t>(y_84426), 0), Value(h4_84430)}, 2))}; invoke(t199614, NM(16), SITE(125945), t199615, uint32_t(1)); }); }), red_84424, Value(Jmax(1.0, (0.2 * m3_84420)))}; invoke(t199612, NM(210), SITE(125946), t199613, uint32_t(3)); }); });
}
(void)({ const Value t199616 = P15_84421; ({ const Value t199617[] = {listed({listed({Value(((-num(w_84427->v)) - 2.2)), add(add(y_84426->v, Value(h4_84430)), Value(0.9))}), listed({Value(((-num(w_84427->v)) - 0.6)), add(add(y_84426->v, Value(h4_84430)), Value(0.1)), Value(((-num(w_84427->v)) + 0.5)), add(add(y_84426->v, Value(h4_84430)), Value(1.5))}), listed({Value((num(w_84427->v) - 0.5)), add(add(y_84426->v, Value(h4_84430)), Value(1.5))}), listed({add(w_84427->v, Value(0.6)), add(add(y_84426->v, Value(h4_84430)), Value(0.1)), add(w_84427->v, Value(2.2)), add(add(y_84426->v, Value(h4_84430)), Value(0.9))}), listed({add(w_84427->v, Value(0.8)), Value((num(add(y_84426->v, Value(h4_84430))) - 0.3))}), listed({Value(((-num(w_84427->v)) - 0.8)), Value((num(add(y_84426->v, Value(h4_84430))) - 0.3))})}), roof6_84423}; invoke(t199616, NM(747), SITE(125947), t199617, uint32_t(2)); }); });
(void)(y_84426->v = add(y_84426->v, Value((h4_84430 + 1.3))));
(void)(w_84427->v = Value((num(w_84427->v) * 0.84)));
}
} }
(void)({ const Value t199618 = P15_84421; ({ const Value t199619[] = {listed({listed({listed({Value(0.0), y_84426->v}), listed({Value(0.0), add(y_84426->v, Value(4.0))})})}), ({ const Value t199620 = T6_84417; ({ const Value t199621[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199620, NM(559), SITE(125948), t199621, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84420)))}; invoke(t199618, NM(210), SITE(125949), t199619, uint32_t(3)); }); });
(void)({ const Value t199622 = P15_84421; ({ const Value t199623[] = {Value(0.0), add(y_84426->v, Value(1.4)), Value(0.5), ({ const Value t199624 = T6_84417; ({ const Value t199625[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199624, NM(559), SITE(125950), t199625, uint32_t(1)); }); })}; invoke(t199622, NM(349), SITE(125951), t199623, uint32_t(4)); }); });
if (less(get(get(K2_84415, NM(207), SITE(125952)), NM(65), SITE(125953)), Value(0.01), 1)) {
{
(void)({ const Value t199626[] = {K2_84415, ({ const Value t199627 = P15_84421; ({ const Value t199628[] = {Value(0.0)}; invoke(t199627, NM(477), SITE(125954), t199628, uint32_t(1)); }); }), ({ const Value t199629 = P15_84421; ({ const Value t199630[] = {Value((num(y_84426->v) * 0.5))}; invoke(t199629, NM(560), SITE(125955), t199630, uint32_t(1)); }); }), Value(((num(y_84426->v) * 0.6) * m3_84420)), G.WARM15_3165, Value((0.14 * num(get(get(K2_84415, NM(207), SITE(125956)), NM(65), SITE(125957)))))}; call(G.glow3_3175, undefined, t199626, uint32_t(6)); });
}
}
return undefined;
}
// function 104285
Value w14131(const Call& c) { (void)c;     Value __85711 = c[0]; Value e_85712 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_85712) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_85712) * 4.05))), Value(16.4)})});
}
// kampung 104513
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85890 = c[0]; Value i_85891 = c[1]; Value T6_85892 = c[2]; 
const Value t204034 = T6_85892; needObject(t204034); Value r4_85893 = get(t204034, NM(61), SITE(128794)); Value P15_85894 = ({ const Value t204035[] = {K2_85890, T6_85892, Value((less(({ const Value t204036[] = {Value(1.0)}; call(r4_85893, undefined, t204036, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204035, uint32_t(4)); }); double n3_85895 = (2.0 + double(i32((num(({ const Value t204037[] = {Value(2.0)}; call(r4_85893, undefined, t204037, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_85896 = box(Value(((-n3_85895) * 8.6)));
(void)({ const Value t204038[] = {K2_85890, P15_85894, Value((num(a2_85896->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204039 = T6_85892; ({ const Value t204040[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204039, NM(559), SITE(128795), t204040, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204038, uint32_t(6)); });
{ double j_85897 = 0.0;
for (; (j_85897 < n3_85895); (j_85897 = (j_85897 + 1.0))) {
{
double w_85898 = (9.0 + (2.6 * num(({ const Value t204042[] = {Value((10.0 + j_85897))}; call(r4_85893, undefined, t204042, uint32_t(1)); })))); double up6_85899 = 1.4; Value wall6_85900 = ({ const Value t204043 = T6_85892; ({ const Value t204044[] = {({ Value t204046 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204046, double(i32((num(({ const Value t204045[] = {Value((20.0 + j_85897))}; call(r4_85893, undefined, t204045, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204043, NM(559), SITE(128796), t204044, uint32_t(1)); }); }); Value trim2_85901 = ({ const Value t204047 = T6_85892; ({ const Value t204048[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204047, NM(559), SITE(128797), t204048, uint32_t(1)); }); }); Value roof6_85902 = ({ const Value t204049 = T6_85892; ({ const Value t204050[] = {({ Value t204052 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204052, double(i32((num(({ const Value t204051[] = {Value((30.0 + j_85897))}; call(r4_85893, undefined, t204051, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204049, NM(559), SITE(128798), t204050, uint32_t(1)); }); });
(void)({ const Value t204053 = P15_85894; ({ const Value t204054[] = {({ const Value t204055 = global(NM(122), SITE(128799)); ({ const Value t204056[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14154, "", 2, {Value(reinterpret_cast<uint64_t>(a2_85896), 0), Value(w_85898), Value(up6_85899)}, 2))}; invoke(t204055, NM(123), SITE(128800), t204056, uint32_t(2)); }); }), ({ const Value t204057 = T6_85892; ({ const Value t204058[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204057, NM(559), SITE(128801), t204058, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_85892, NM(302), SITE(128802))))))}; invoke(t204053, NM(210), SITE(128803), t204054, uint32_t(3)); }); });
(void)({ const Value t204059 = P15_85894; ({ const Value t204060[] = {a2_85896->v, Value(up6_85899), Value(w_85898), Value(2.8), wall6_85900}; invoke(t204059, NM(476), SITE(128804), t204060, uint32_t(5)); }); });
{ double e_85905 = 0.0;
for (; (e_85905 < 4.0); (e_85905 = (e_85905 + 1.0))) {
{
double x_85906 = num(({ Value t204062 = add(a2_85896->v, Value(0.7)); add(t204062, Value(((e_85905 * (w_85898 - 1.2)) / 4.0))); }));
(void)({ const Value t204063 = P15_85894; ({ const Value t204064[] = {Value(x_85906), Value((up6_85899 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204065[] = {K2_85890, ({ const Value t204066[] = {Value(({ double t204067 = (40.0 + (j_85897 * 4.0)); (t204067 + e_85905); }))}; call(r4_85893, undefined, t204066, uint32_t(1)); })}; call(G.pane7_3173, undefined, t204065, uint32_t(2)); })}; invoke(t204063, NM(476), SITE(128805), t204064, uint32_t(5)); }); });
(void)({ const Value t204068 = P15_85894; ({ const Value t204069[] = {listed({listed({listed({Value((x_85906 + 0.55)), Value((up6_85899 + 0.25))}), listed({Value((x_85906 + 0.55)), Value((up6_85899 + 2.35))})}), listed({listed({Value(x_85906), Value((up6_85899 + 0.9))}), listed({Value((x_85906 + 1.1)), Value((up6_85899 + 0.9))})})}), trim2_85901, Value(0.8)}; invoke(t204068, NM(210), SITE(128806), t204069, uint32_t(3)); }); });
}
} }
(void)({ const Value t204070 = P15_85894; ({ const Value t204071[] = {listed({listed({Value((num(a2_85896->v) - 1.0)), Value((up6_85899 + 2.6))}), listed({add(a2_85896->v, Value(1.6)), Value((up6_85899 + 5.4))}), listed({Value((num(add(a2_85896->v, Value(w_85898))) - 1.6)), Value((up6_85899 + 5.4))}), listed({add(add(a2_85896->v, Value(w_85898)), Value(1.0)), Value((up6_85899 + 2.6))})}), roof6_85902}; invoke(t204070, NM(562), SITE(128807), t204071, uint32_t(2)); }); });
(void)({ const Value t204072 = P15_85894; ({ const Value t204073[] = {listed({listed({add(a2_85896->v, Value((w_85898 * 0.3))), Value((up6_85899 + 2.6))}), listed({add(a2_85896->v, Value((w_85898 * 0.5))), Value((up6_85899 + 4.8))}), listed({add(a2_85896->v, Value((w_85898 * 0.7))), Value((up6_85899 + 2.6))})}), wall6_85900}; invoke(t204072, NM(562), SITE(128808), t204073, uint32_t(2)); }); });
(void)({ const Value t204074 = P15_85894; ({ const Value t204075[] = {listed({listed({listed({add(a2_85896->v, Value((w_85898 * 0.27))), Value((up6_85899 + 2.5))}), listed({add(a2_85896->v, Value((w_85898 * 0.5))), Value((up6_85899 + 5.0))}), listed({add(a2_85896->v, Value((w_85898 * 0.73))), Value((up6_85899 + 2.5))})})}), trim2_85901, Value(Jmax(1.0, (0.16 * num(get(T6_85892, NM(302), SITE(128809))))))}; invoke(t204074, NM(210), SITE(128810), t204075, uint32_t(3)); }); });
(void)({ const Value t204076 = P15_85894; ({ const Value t204077[] = {listed({listed({Value((num(a2_85896->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_85896->v) - 2.2)), Value(0.9), Value((num(a2_85896->v) - 0.4)), Value((up6_85899 + 0.5))}), listed({a2_85896->v, Value((up6_85899 + 0.5))}), listed({a2_85896->v, Value(0.0)})}), ({ const Value t204078 = T6_85892; ({ const Value t204079[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204078, NM(559), SITE(128811), t204079, uint32_t(1)); }); })}; invoke(t204076, NM(747), SITE(128812), t204077, uint32_t(2)); }); });
(void)({ const Value t204080 = P15_85894; ({ const Value t204081[] = {listed({listed({listed({Value((num(a2_85896->v) - 2.0)), Value(0.4)}), listed({a2_85896->v, Value(0.4)})}), listed({listed({Value((num(a2_85896->v) - 1.4)), Value(0.8)}), listed({a2_85896->v, Value(0.8)})})}), ({ const Value t204082 = T6_85892; ({ const Value t204083[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204082, NM(559), SITE(128813), t204083, uint32_t(1)); }); }), Value(1.0)}; invoke(t204080, NM(210), SITE(128814), t204081, uint32_t(3)); }); });
if (less(({ const Value t204084[] = {Value((50.0 + j_85897))}; call(r4_85893, undefined, t204084, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204085[] = {K2_85890, ({ Value t204087 = get(i_85891, NM(103), SITE(128815)); add(t204087, Value(({ Value t204086 = get(P15_85894, NM(370), SITE(128816)); (num(t204086) * num(add(a2_85896->v, Value((w_85898 * 0.5))))); }))); }), Value((num(get(i_85891, NM(493), SITE(128817))) - 1.6)), Value(double(i32(num(({ double t204088 = j_85897; add(Value(t204088), get(i_85891, NM(492), SITE(128818))); }))) & i32(7.0)))}; call(G.scoot_3241, undefined, t204085, uint32_t(4)); });
}
(void)({ const Value t204089[] = {K2_85890, P15_85894, add(add(a2_85896->v, Value(w_85898)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204090[] = {Value((60.0 + j_85897))}; call(r4_85893, undefined, t204090, uint32_t(1)); }))))), Value((2.0 + j_85897)), ({ const Value t204091 = T6_85892; ({ const Value t204092[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204091, NM(559), SITE(128819), t204092, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204089, uint32_t(6)); });
(void)(a2_85896->v = ({ Value t204094 = a2_85896->v; add(t204094, Value(((w_85898 + 5.0) + (2.0 * num(({ const Value t204093[] = {Value((70.0 + j_85897))}; call(r4_85893, undefined, t204093, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_85890, NM(207), SITE(128820)), NM(65), SITE(128821)), Value(0.01), 1)) {
(void)({ const Value t204095[] = {K2_85890, P15_85894, listed({listed({Value((((-n3_85895) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t204095, uint32_t(6)); });
}
return undefined;
}
// function 106505
Value w14330(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87093 = c.fn->held_()[0]; const Value lift6_87094 = c.fn->held_()[1]; const Value low9_87092 = c.fn->held_()[2];  Value X_87095 = c[0]; Value z_87096 = c[1]; Value base11_87097 = c[2]; Value k_87098 = c[3]; Value sd_87099 = c[4]; 
Value n3_87100 = ({ const Value t207437[] = {sd_87099, k_87098, X_87095, z_87096}; call(G.roll3_3333, undefined, t207437, uint32_t(4)); }); double off3_87101 = Jmax(0.0, (num(z_87096) - 45.0));
double h4_87102 = (num(({ Value t207441 = add(base11_87097, Value(({ double t207439 = (num(({ const Value t207438[] = {Value(off3_87101), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t207438, uint32_t(3)); })) * num(bumps_87093)); (t207439 * ((num(n3_87100) * 1.6) - 0.2)); }))); add(t207441, Value(({ double t207440 = (off3_87101 * num(lift6_87094)); (t207440 * (0.5 + (0.8 * num(n3_87100)))); }))); })) - (Jmin(num(z_87096), 2600.0) * 0.0008));
if (less(z_87096, Value(9000.0), 1)) {
{
double r4_87103 = (1.0 - std::fabs(num(({ const Value t207442[] = {sd_87099, add(k_87098, Value(100.0)), Value((num(X_87095) / ((num(z_87096) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t207442, uint32_t(3)); })))); Value on14_87104 = ({ const Value t207443[] = {({ const Value t207444[] = {sd_87099, add(k_87098, Value(160.0)), Value((num(X_87095) / 21000.0))}; call(G.noise_269, undefined, t207444, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t207443, uint32_t(3)); });
(void)(h4_87102 = ({ double t207446 = h4_87102; (t207446 + ({ double t207445 = ((num(low9_87092) * (less(z_87096, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87104)); (t207445 * ((0.22 + (0.78 * Jpow(r4_87103, 3.0))) + (0.14 * num(n3_87100)))); })); }));
}
}
return Value(h4_87102);
}
// function 107988
Value w14414(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87321 = c.fn->held_()[0]; const Value P15_87322 = c.fn->held_()[1]; const Value mat5_87323 = c.fn->held_()[2]; const Value r4_87324 = c.fn->held_()[3];   
{ double e_87325 = 0.0;
for (; (e_87325 < 7.0); (e_87325 = (e_87325 + 1.0))) {
{
double x_87326 = ((-1.8) + (e_87325 * 0.6)); double h4_87327 = (0.34 + (0.3 * double(i32(e_87325) & i32(1.0)))); Value q2_87328 = ({ Value t207883 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t207883, Jmod(double(i32(num(({ double t207882 = e_87325; add(Value(t207882), get(S44_87321, NM(495), SITE(131061))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t207884 = P15_87322; ({ const Value t207885[] = {listed({listed({Value((x_87326 - 0.17)), Value((h4_87327 - 0.34))}), listed({Value((x_87326 - 0.22)), Value(h4_87327)}), listed({Value((x_87326 + 0.22)), Value(h4_87327)}), listed({Value((x_87326 + 0.17)), Value((h4_87327 - 0.34))})}), ({ const Value t207886[] = {({ Value t207888 = G.PLASTIC_3137; element(t207888, Jmod(double(i32(num(({ double t207887 = e_87325; add(Value(t207887), get(S44_87321, NM(495), SITE(131062))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87323, undefined, t207886, uint32_t(1)); })}; invoke(t207884, NM(562), SITE(131063), t207885, uint32_t(2)); }); });
(void)({ const Value t207889 = P15_87322; ({ const Value t207890[] = {({ const Value t207891[] = {Value(({ double t207892 = (e_87325 * 3.0); (t207892 + double(i32(num(get(S44_87321, NM(495), SITE(131064)))) & i32(255.0))); })), Value(x_87326), Value((h4_87327 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t207891, uint32_t(7)); }), ({ const Value t207893[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87323, undefined, t207893, uint32_t(1)); }), Value(false)}; invoke(t207889, NM(562), SITE(131065), t207890, uint32_t(3)); }); });
{ double k_87329 = 0.0;
for (; (k_87329 < 6.0); (k_87329 = (k_87329 + 1.0))) {
(void)({ const Value t207895 = P15_87322; ({ const Value t207896[] = {Value(((x_87326 - 0.2) + (0.4 * num(({ const Value t207897[] = {Value(({ double t207898 = (20.0 + (e_87325 * 6.0)); (t207898 + k_87329); }))}; call(r4_87324, undefined, t207897, uint32_t(1)); }))))), Value(((h4_87327 + 0.18) + (0.28 * num(({ const Value t207899[] = {Value(({ double t207900 = (21.0 + (e_87325 * 5.0)); (t207900 + k_87329); }))}; call(r4_87324, undefined, t207899, uint32_t(1)); }))))), Value(0.085), ({ const Value t207901[] = {q2_87328}; call(mat5_87323, undefined, t207901, uint32_t(1)); }), Value(false)}; invoke(t207895, NM(349), SITE(131066), t207896, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 108208
Value w14447(const Call& c) { (void)c;     Value __87452 = c[0]; Value e_87453 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87453) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87453) * 2.0))), Value(2.2)})});
}
// lounger 110586
Value w14621(const Call& c) { (void)c;     Value P15_88380 = c[0]; Value a2_88381 = c[1]; Value col_88382 = c[2]; Value up6_88383 = c[3]; 
(void)({ const Value t210814 = P15_88380; ({ const Value t210815[] = {listed({listed({listed({Value((num(a2_88381) - 0.9)), Value(0.28)}), listed({add(a2_88381, Value(0.3)), Value(0.3)}), listed({add(a2_88381, Value(0.9)), Value((truthy(up6_88383) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88381) - 0.7)), Value(0.0)}), listed({Value((num(a2_88381) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88381, Value(0.3)), Value(0.0)}), listed({add(a2_88381, Value(0.3)), Value(0.3)})})}), col_88382, Value(Jmax(1.1, (0.1 * num(get(P15_88380, NM(302), SITE(132728))))))}; invoke(t210814, NM(210), SITE(132729), t210815, uint32_t(3)); }); });
return undefined;
}
// function 111390
Value w14694(const Call& c) { (void)c;     const Value t212253 = listOf(c[0]); Value k_88889 = element(t212253, 0.0); Value g_88890 = element(t212253, 1.0); 
return listed({k_88889, Value(function(w14695, "", 0, {g_88890}, 2))});
}
// blackbear 113627
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90106 = c[0]; Value q2_90107 = c[1]; Value T6_90108 = c[2]; 
double dir_90109 = (less(({ const Value t215954 = T6_90108; ({ const Value t215955[] = {Value(1.0)}; invoke(t215954, NM(61), SITE(135715), t215955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215957 = listOf(({ const Value t215956[] = {K2_90106, T6_90108, Value(0.7), Value(26.0)}; call(G.pace3_3527, undefined, t215956, uint32_t(4)); })); Value u_90110 = element(t215957, 0.0); Value a2_90111 = element(t215957, 1.0); Value f3_90112 = get(T6_90108, NM(204), SITE(135716));
(void)({ const Value t215958[] = {K2_90106, a2_90111, Value(function(w14880, "", 0, {K2_90106, q2_90107, Value(dir_90109), u_90110, T6_90108, f3_90112}, 2))}; call(G.faded2_3528, undefined, t215958, uint32_t(3)); });
return undefined;
}
// function 114546
Value w14960(const Call& c) { (void)c;     Value e_90352 = c[0]; 
return Value(less(get(e_90352, NM(65), SITE(136011)), Value(0.3), 1));
}
// stateOf 115042
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value w_90434 = c[0]; Value q2_90435 = c[1]; 
return ({ const Value t216562 = ({ Value t216556; t216556 = ({ const Value t216560 = ({ const Value t216559 = ({ const Value t216557 = G.all3_3594; ({ const Value t216558[] = {w_90434}; invoke(t216557, NM(75), SITE(136123), t216558, uint32_t(1)); }); }); if (t216559.none()) goto L216555; get(t216559, NM(846), SITE(136124)); }); ({ const Value t216561[] = {get(q2_90435, NM(80), SITE(136125))}; invoke(t216560, NM(75), SITE(136126), t216561, uint32_t(1)); }); }); L216555: t216556; }); truthy(t216562) ? t216562 : null; });
}
// function 115302
Value w15010(const Call& c) { (void)c;     Value i_90479 = c[0]; 
return Value(equal(get(i_90479, NM(83), SITE(136178)), TX(492)));
}
// underAt 115323
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value w_90491 = c[0]; Value s2_90492 = c[1]; 
Value t_90493 = get(({ const Value t216652[] = {w_90491, s2_90492}; call(G.chapter_3605, undefined, t216652, uint32_t(2)); }), NM(176), SITE(136198));
return (truthy(({ const Value t216654 = ({ const Value t216653 = t_90493; !truthy(t216653) ? t216653 : Value(less(s2_90492, get(t_90493, NM(103), SITE(136199)), 3)); }); !truthy(t216654) ? t216654 : Value(less(s2_90492, get(t_90493, NM(101), SITE(136200)), 2)); })) ? t_90493 : null);
}
// out10 115357
Value f15024(Value R6_90533, Value cool_90525, double day17_90524) { Globals& G = *now_; 
return (equal(R6_90533, TX(13566)) ? ({ const Value t216714[] = {Value(((-168.0) - (24.0 * num(cool_90525)))), Value((-42.0)), Value(day17_90524)}; call(G.mix3_265, undefined, t216714, uint32_t(3)); }) : ({ const Value t216715[] = {Value(((-96.0) - (60.0 * num(cool_90525)))), Value(118.0), Value(day17_90524)}; call(G.mix3_265, undefined, t216715, uint32_t(3)); }));
}
// stall 116158
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91053 = c[0]; Value w_91054 = c[1]; Value h4_91055 = c[2]; Value sd_91056 = c[3]; 
Value A3_91057 = ({ Value t217729 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t217729, Jmod(num(sd_91056), 5.0)); });
for (Walk t217730(listed({Value((-1.55)), Value(1.5)})); t217730.next();) { Value x_91058 = t217730.now();
(void)({ const Value t217731 = B14_91053; ({ const Value t217732[] = {x_91058, Value(0.0), Value(0.07), Value(2.6), G.POST2_3664}; invoke(t217731, NM(476), SITE(136687), t217732, uint32_t(5)); }); });
}
(void)({ const Value t217733 = B14_91053; ({ const Value t217734[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t217733, NM(476), SITE(136688), t217734, uint32_t(5)); }); });
{ double r4_91059 = 0.0;
for (; (r4_91059 < 2.0); (r4_91059 = (r4_91059 + 1.0))) {
{ double i_91060 = 0.0;
for (; (i_91060 < 12.0); (i_91060 = (i_91060 + 1.0))) {
(void)({ const Value t217737 = B14_91053; ({ const Value t217738[] = {Value(({ double t217739 = ((-1.5) + (i_91060 * 0.27)); (t217739 + (r4_91059 * 0.1)); })), Value((1.13 + (r4_91059 * 0.15))), Value(0.13), ({ const Value t217740[] = {B14_91053, ((Jmod(num(sd_91056), 5.0) == 3.0) ? ({ Value t217741 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t217741, double(i32(i_91060) & i32(3.0))); }) : ({ Value t217743 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t217743, double(i32(num(add(Value(({ double t217742 = std::floor((i_91060 / 3.0)); (t217742 + r4_91059); })), sd_91056))) & i32(3.0))); })), Value(0.8)}; call(G.dim3_3650, undefined, t217740, uint32_t(3)); })}; invoke(t217737, NM(349), SITE(136689), t217738, uint32_t(4)); }); });
} }
} }
{ double e_91061 = 0.0;
for (; (e_91061 < 8.0); (e_91061 = (e_91061 + 1.0))) {
(void)({ const Value t217745 = B14_91053; ({ const Value t217746[] = {listed({listed({Value(((-1.6) + (e_91061 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91061 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91061 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91061 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91061) & i32(1.0))) ? A3_91057 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t217745, NM(562), SITE(136690), t217746, uint32_t(3)); }); });
} }
if (truthy(get(B14_91053, NM(126), SITE(136691)))) {
{
(void)({ const Value t217747 = B14_91053; ({ const Value t217748[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3624}; invoke(t217747, NM(349), SITE(136692), t217748, uint32_t(4)); }); });
(void)({ const Value t217749 = B14_91053; ({ const Value t217750[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3624, Value(0.6)}; invoke(t217749, NM(524), SITE(136693), t217750, uint32_t(5)); }); });
}
}
return undefined;
}
// swing 116175
Value w15116(const Call& c) { (void)c;     Value B14_91065 = c[0]; 
for (Walk t217761(listed({Value((-1.0)), Value(1.0)})); t217761.next();) { Value s2_91066 = t217761.now();
{
(void)({ const Value t217762 = B14_91065; ({ const Value t217763[] = {listed({listed({Value(((num(s2_91066) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91066) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217762, NM(49), SITE(136698), t217763, uint32_t(3)); }); });
(void)({ const Value t217764 = B14_91065; ({ const Value t217765[] = {listed({listed({Value(((num(s2_91066) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91066) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217764, NM(49), SITE(136699), t217765, uint32_t(3)); }); });
}
}
(void)({ const Value t217766 = B14_91065; ({ const Value t217767[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217766, NM(49), SITE(136700), t217767, uint32_t(3)); }); });
return undefined;
}
// pong 116203
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91075 = c[0]; 
(void)({ const Value t217803 = B14_91075; ({ const Value t217804[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t217803, NM(476), SITE(136716), t217804, uint32_t(5)); }); });
for (Walk t217805(listed({Value((-1.0)), Value(0.95)})); t217805.next();) { Value x_91076 = t217805.now();
(void)({ const Value t217806 = B14_91075; ({ const Value t217807[] = {listed({listed({x_91076, Value(0.0)}), listed({x_91076, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t217806, NM(49), SITE(136717), t217807, uint32_t(3)); }); });
}
(void)({ const Value t217808 = B14_91075; ({ const Value t217809[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3644, Value(0.03)}; invoke(t217808, NM(49), SITE(136718), t217809, uint32_t(3)); }); });
return undefined;
}
// a 117464
Value w15228(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// r 120865
Value w15395(const Call& c) { (void)c;   const Value r4_92221 = c.fn->held_()[0];  Value n3_92223 = c[0]; 
return ({ const Value t220680[] = {add(n3_92223, Value(9.0))}; call(r4_92221, undefined, t220680, uint32_t(1)); });
}
// function 121429
Value w15445(const Call& c) { (void)c;   const Value g_92567 = c.fn->held_()[0];  Value q2_92568 = c[0]; 
return ({ const Value t221632[] = {q2_92568}; call(g_92567, undefined, t221632, uint32_t(1)); });
}
// sawmill 125166
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93762 = c[0]; Value i_93763 = c[1]; Value T6_93764 = c[2]; 
Value P15_93765 = ({ const Value t223877[] = {K2_93762, T6_93764}; call(G.at10_4012, undefined, t223877, uint32_t(2)); }); Value f3_93766 = ({ const Value t223878[] = {K2_93762}; call(G.near6_3171, undefined, t223878, uint32_t(1)); }); Value s2_93767 = get(i_93763, NM(492), SITE(140137));
(void)({ const Value t223879 = P15_93765; ({ const Value t223880[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t223881[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_93766, undefined, t223881, uint32_t(1)); })}; invoke(t223879, NM(476), SITE(140138), t223880, uint32_t(5)); }); });
(void)({ const Value t223882 = P15_93765; ({ const Value t223883[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t223884[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_93766, undefined, t223884, uint32_t(1)); })}; invoke(t223882, NM(476), SITE(140139), t223883, uint32_t(5)); }); });
(void)({ const Value t223885 = P15_93765; ({ const Value t223886[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t223887[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_93766, undefined, t223887, uint32_t(1)); })}; invoke(t223885, NM(562), SITE(140140), t223886, uint32_t(2)); }); });
{ double j_93768 = 0.0;
for (; (j_93768 < 3.0); (j_93768 = (j_93768 + 1.0))) {
{
double a2_93769 = ((-26.0) + (j_93768 * 5.2));
{ double y_93770 = 0.0;
for (; (y_93770 < 4.0); (y_93770 = (y_93770 + 1.0))) {
{ double e_93771 = 0.0;
for (; ({ double t223891 = e_93771; (t223891 < (5.0 - y_93770)); }); (e_93771 = (e_93771 + 1.0))) {
(void)({ const Value t223892 = P15_93765; ({ const Value t223893[] = {Value(({ double t223894 = (a2_93769 + (e_93771 * 0.92)); (t223894 + (y_93770 * 0.46)); })), Value((0.46 + (y_93770 * 0.8))), Value(0.45), ({ const Value t223895[] = {({ const Value t223896 = K2_93762; ({ const Value t223897[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t223898[] = {s2_93767, Value(j_93768), Value(({ double t223899 = (y_93770 * 5.0); (t223899 + e_93771); }))}; call(G.hash_268, undefined, t223898, uint32_t(3)); })}; invoke(t223896, NM(556), SITE(140141), t223897, uint32_t(3)); }); })}; call(f3_93766, undefined, t223895, uint32_t(1)); })}; invoke(t223892, NM(349), SITE(140142), t223893, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_93772 = 0.0;
for (; (e_93772 < 4.0); (e_93772 = (e_93772 + 1.0))) {
{
double a2_93773 = (14.5 + (e_93772 * 3.4));
(void)({ const Value t223901 = P15_93765; ({ const Value t223902[] = {Value(a2_93773), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t223903 = T6_93764; ({ const Value t223904[] = {Value(e_93772)}; invoke(t223903, NM(61), SITE(140143), t223904, uint32_t(1)); }); })), ({ const Value t223905[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_93766, undefined, t223905, uint32_t(1)); })}; invoke(t223901, NM(476), SITE(140144), t223902, uint32_t(5)); }); });
(void)({ const Value t223906 = P15_93765; ({ const Value t223907[] = {({ const Value t223908 = global(NM(122), SITE(140145)); ({ const Value t223909[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15666, "", 2, {Value(a2_93773)}, 2))}; invoke(t223908, NM(123), SITE(140146), t223909, uint32_t(2)); }); }), ({ const Value t223910[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_93766, undefined, t223910, uint32_t(1)); }), Value(0.8)}; invoke(t223906, NM(210), SITE(140147), t223907, uint32_t(3)); }); });
}
} }
(void)({ const Value t223911[] = {K2_93762, add(get(i_93763, NM(103), SITE(140148)), Value(4.0)), Value((num(get(i_93763, NM(493), SITE(140149))) - 3.0)), TX(2528), Value(1.0), s2_93767}; call(G.park3_4015, undefined, t223911, uint32_t(6)); });
(void)({ const Value t223912[] = {K2_93762, P15_93765, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_93767}; call(G.steam_3953, undefined, t223912, uint32_t(8)); });
return undefined;
}
// posts 125843
Value w15725(const Call& c) { (void)c;     Value K2_94246 = c[0]; Value a2_94247 = c[1]; Value b_94248 = c[2]; Value z_94249 = c[3]; Value S44_94250 = c[4]; Value h0_94251 = c[5]; Value h1_94252 = c[6]; Value col_94253 = c[7]; Value w_94254 = c[8]; 
const Value t225325 = K2_94246; needObject(t225325); Value c2_94255 = get(t225325, NM(186), SITE(140872)); Value PX_94256 = get(t225325, NM(592), SITE(140873)); Value PY_94257 = get(t225325, NM(593), SITE(140874)); Value world_94258 = get(t225325, NM(500), SITE(140875));
(void)({ const Value t225326 = c2_94255; invoke(t225326, NM(119), SITE(140876), nullptr, uint32_t(0)); });
{ Value X_94259 = Value((std::ceil((num(a2_94247) / num(S44_94250))) * num(S44_94250)));
for (; less(X_94259, b_94248, 2); (void)(X_94259 = add(X_94259, S44_94250))) {
{
Value x_94260 = ({ const Value t225328[] = {X_94259, z_94249}; call(PX_94256, undefined, t225328, uint32_t(2)); });
(void)({ const Value t225329 = c2_94255; ({ const Value t225330[] = {x_94260, ({ const Value t225331[] = {add(({ const Value t225332 = world_94258; ({ const Value t225333[] = {X_94259}; invoke(t225332, NM(42), SITE(140877), t225333, uint32_t(1)); }); }), h0_94251), z_94249}; call(PY_94257, undefined, t225331, uint32_t(2)); })}; invoke(t225329, NM(326), SITE(140878), t225330, uint32_t(2)); }); });
(void)({ const Value t225334 = c2_94255; ({ const Value t225335[] = {x_94260, ({ const Value t225336[] = {add(({ const Value t225337 = world_94258; ({ const Value t225338[] = {X_94259}; invoke(t225337, NM(42), SITE(140879), t225338, uint32_t(1)); }); }), h1_94252), z_94249}; call(PY_94257, undefined, t225336, uint32_t(2)); })}; invoke(t225334, NM(276), SITE(140880), t225335, uint32_t(2)); }); });
}
} }
(void)({ const Value t225339 = col_94253; set(c2_94255, NM(289), t225339, SITE(140881)); t225339; });
(void)({ const Value t225340 = w_94254; set(c2_94255, NM(290), t225340, SITE(140882)); t225340; });
(void)({ const Value t225341 = c2_94255; invoke(t225341, NM(291), SITE(140883), nullptr, uint32_t(0)); });
return undefined;
}
// hasa 126353
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94504 = c[0]; Value q2_94505 = c[1]; Value T6_94506 = c[2]; 
Value P15_94507 = ({ const Value t226066[] = {K2_94504, T6_94506}; call(G.at11_4051, undefined, t226066, uint32_t(2)); }); Value f3_94508 = ({ const Value t226067[] = {K2_94504}; call(G.near6_3171, undefined, t226067, uint32_t(1)); }); double n3_94509 = 5.0;
{ double e_94510 = 0.0;
for (; (e_94510 <= n3_94509); (e_94510 = (e_94510 + 1.0))) {
{
double a2_94511 = ((-6.0) + (e_94510 * 2.4));
(void)({ const Value t226069 = P15_94507; ({ const Value t226070[] = {listed({listed({listed({Value((a2_94511 - 0.3)), Value(0.0)}), listed({Value(a2_94511), Value(1.7)})}), listed({listed({Value((a2_94511 + 0.3)), Value(0.0)}), listed({Value(a2_94511), Value(1.7)})})}), ({ const Value t226071[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94508, undefined, t226071, uint32_t(1)); }), Value(1.2)}; invoke(t226069, NM(210), SITE(141294), t226070, uint32_t(3)); }); });
}
} }
(void)({ const Value t226072 = P15_94507; ({ const Value t226073[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226074[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94508, undefined, t226074, uint32_t(1)); }), Value(1.4)}; invoke(t226072, NM(210), SITE(141295), t226073, uint32_t(3)); }); });
{ double e_94512 = 0.0;
for (; (e_94512 < 30.0); (e_94512 = (e_94512 + 1.0))) {
{
double a2_94513 = ((-6.0) + (e_94512 * 0.4));
(void)({ const Value t226076 = P15_94507; ({ const Value t226077[] = {listed({listed({Value(a2_94513), Value(1.6)}), listed({Value((a2_94513 + 0.38)), Value(1.6)}), listed({Value((a2_94513 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226078[] = {get(q2_94505, NM(495), SITE(141296)), Value(e_94512)}; call(G.hash_268, undefined, t226078, uint32_t(2)); })))))}), listed({Value((a2_94513 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226079[] = {get(q2_94505, NM(495), SITE(141297)), Value((e_94512 + 40.0))}; call(G.hash_268, undefined, t226079, uint32_t(2)); })))))})}), ({ const Value t226080[] = {({ const Value t226081[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226082[] = {get(q2_94505, NM(495), SITE(141298)), Value(e_94512), Value(3.0)}; call(G.hash_268, undefined, t226082, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t226081, uint32_t(3)); })}; call(f3_94508, undefined, t226080, uint32_t(1)); }), Value((less(get(P15_94507, NM(302), SITE(141299)), Value(7.0), 1) && (Jmod(e_94512, 3.0) == 0.0)))}; invoke(t226076, NM(562), SITE(141300), t226077, uint32_t(3)); }); });
}
} }
return undefined;
}
// nobori 126611
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94706 = c[0]; Value q2_94707 = c[1]; Value T6_94708 = c[2]; 
Value P15_94709 = ({ const Value t226659[] = {K2_94706, T6_94708}; call(G.at11_4051, undefined, t226659, uint32_t(2)); }); double n3_94710 = (3.0 + double(i32((num(({ const Value t226660 = T6_94708; ({ const Value t226661[] = {Value(1.0)}; invoke(t226660, NM(61), SITE(141632), t226661, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_94711 = ({ Value t226665 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t226662[] = {K2_94706}; call(G.dayOf2_3892, undefined, t226662, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t226663[] = {K2_94706}; call(G.dayOf2_3892, undefined, t226663, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2402), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t226665, ({ const Value t226664[] = {get(q2_94707, NM(495), SITE(141633)), Value(6.0)}; call(G.mod2_3958, undefined, t226664, uint32_t(2)); })); });
{ double e_94712 = 0.0;
for (; (e_94712 < n3_94710); (e_94712 = (e_94712 + 1.0))) {
(void)({ double t226667 = ((e_94712 - (n3_94710 / 2.0)) * 1.5); Value t226668 = element(l_94711, 1.0); Value t226669 = element(l_94711, 0.0); f3966(K2_94706, P15_94709, t226667, 2.7, t226668, t226669, get(q2_94707, NM(495), SITE(141634))); });
} }
return undefined;
}
// lark 127207
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value i_95091 = c[0]; Value T6_95092 = c[1]; 
bool on14_95093 = equal(({ const Value t227724[] = {TX(560), i_95091}; call(G.kindOf2_1303, undefined, t227724, uint32_t(2)); }), TX(561));
if (on14_95093) {
(void)({ const Value t227725 = G.LARK_1276; set(T6_95092, NM(1079), t227725, SITE(142233)); t227725; });
}
return Value(on14_95093);
}
// SHORE2 127567
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95279 = c[0]; Value X_95280 = c[1]; 
return Value(({ double t228034 = (92.0 + (14.0 * num(({ const Value t228032[] = {sd_95279, Value(620.0), Value((num(X_95280) / 420.0))}; call(G.noise_269, undefined, t228032, uint32_t(3)); })))); (t228034 + (5.0 * num(({ const Value t228033[] = {sd_95279, Value(621.0), Value((num(X_95280) / 120.0))}; call(G.noise_269, undefined, t228033, uint32_t(3)); })))); }));
}
// draw5 128649
Value w15981(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95564 = c.fn->held_()[0]; const Value draw__95577 = c.fn->held_()[1];  Value K2_95608 = c[0]; 
if (truthy(({ const Value t228685 = get(at19_95564, NM(3381), SITE(142811)); !truthy(t228685) ? t228685 : Value((less(get(get(K2_95608, NM(207), SITE(142812)), NM(65), SITE(142813)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(142814)), NM(104), SITE(142815)), NM(80), SITE(142816)), TX(191)))); }))) {
(void)({ Value t228686 = get(K2_95608, NM(186), SITE(142817)); f444(t228686, Value(function(w15982, "", 0, {draw__95577, K2_95608}, 2))); });
} else {
(void)({ const Value t228687[] = {K2_95608}; call(draw__95577, undefined, t228687, uint32_t(1)); });
}
return undefined;
}
// fanOf 129576
Value w16051(const Call& c) { (void)c;     Value sc_95845 = c[0]; Value p_95846 = c[1]; Value step5_95847 = c[2]; 
Value q2_95848 = ({ const Value t229082 = get(sc_95845, NM(174), SITE(143177)); ({ const Value t229083[] = {Value((num(get(p_95846, NM(103), SITE(143178))) - num(step5_95847))), Value(object())}; invoke(t229082, NM(81), SITE(143179), t229083, uint32_t(2)); }); }); Value r4_95849 = ({ const Value t229084 = get(sc_95845, NM(174), SITE(143180)); ({ const Value t229085[] = {add(get(p_95846, NM(103), SITE(143181)), step5_95847), Value(object())}; invoke(t229084, NM(81), SITE(143182), t229085, uint32_t(2)); }); });
return listed({Value(({ Value t229086 = get(r4_95849, NM(7), SITE(143183)); (num(t229086) - num(get(q2_95848, NM(7), SITE(143184)))); })), Value(({ Value t229087 = get(r4_95849, NM(493), SITE(143185)); (num(t229087) - num(get(q2_95848, NM(493), SITE(143186)))); })), Value(({ double t229088 = std::cos(num(get(r4_95849, NM(60), SITE(143187)))); (t229088 - std::cos(num(get(q2_95848, NM(60), SITE(143188))))); })), Value(({ double t229089 = std::sin(num(get(r4_95849, NM(60), SITE(143189)))); (t229089 - std::sin(num(get(q2_95848, NM(60), SITE(143190))))); }))});
}
// paint 130791
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96090 = c[0]; Value sc_96091 = c[1]; Value L5_96092 = c[2]; Value i_96093 = c[3]; 
const Value t229368 = T6_96090; needObject(t229368); Value box11_96094 = get(t229368, NM(476), SITE(143310)); Value flat12_96095 = get(t229368, NM(212), SITE(143311)); Value m3_96096 = get(i_96093, NM(103), SITE(143312)); double x_96097 = 14.6; double o0_96098 = 7.2; double o1_96099 = 18.2; double y_96100 = 4.45; double t_96101 = 5.8; Value w_96102 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t229370 = listOf(({ const Value t229369[] = {get(sc_96091, NM(4), SITE(143313)), m3_96096}; call(G.bandsOf_1310, undefined, t229369, uint32_t(2)); })); Value c0_96103 = element(t229370, 0.0); Value c1_96104 = element(t229370, 1.0);
(void)({ const Value t229371[] = {Value((num(m3_96096) - x_96097)), add(m3_96096, Value(x_96097)), Value(o0_96098), Value(o1_96099), Value(y_96100), Value(t_96101), w_96102, Value(3.0), Value(10.0)}; call(box11_96094, undefined, t229371, uint32_t(9)); });
if (less(get(sc_96091, NM(613), SITE(143314)), Value(0.2), 1)) {
(void)({ const Value t229372[] = {Value((num(m3_96096) - x_96097)), add(m3_96096, Value(x_96097)), Value(o0_96098), Value(o1_96099), ({ const Value t229373 = sc_96091; ({ const Value t229374[] = {w_96102}; invoke(t229373, NM(584), SITE(143315), t229374, uint32_t(1)); }); }), Value((t_96101 + 0.01))}; call(flat12_96095, undefined, t229372, uint32_t(6)); });
}
(void)({ const Value t229375[] = {T6_96090, L5_96092, Value(((num(m3_96096) - x_96097) - 0.03)), add(add(m3_96096, Value(x_96097)), Value(0.03)), Value((o0_96098 - 0.03)), Value((o1_96099 + 0.03)), Value(y_96100), Value((y_96100 + 0.24)), c0_96103}; call(G.ring4_4284, undefined, t229375, uint32_t(9)); });
(void)({ const Value t229376[] = {T6_96090, L5_96092, Value(((num(m3_96096) - x_96097) - 0.03)), add(add(m3_96096, Value(x_96097)), Value(0.03)), Value((o0_96098 - 0.03)), Value((o1_96099 + 0.03)), Value((t_96101 - 0.16)), Value((t_96101 + 0.02)), c1_96104}; call(G.ring4_4284, undefined, t229376, uint32_t(9)); });
for (Walk t229377(listed({Value((-9.9)), Value(9.9)})); t229377.next();) { Value s2_96110 = t229377.now();
{
(void)({ const Value t229378[] = {Value((num(add(m3_96096, s2_96110)) - 0.3)), add(add(m3_96096, s2_96110), Value(0.3)), Value((G.P13_4270 - 0.3)), Value((G.P13_4270 + 0.3)), Value(0.15), Value(y_96100), w_96102}; call(box11_96094, undefined, t229378, uint32_t(7)); });
(void)({ const Value t229379[] = {Value((num(add(m3_96096, s2_96110)) - 0.32)), add(add(m3_96096, s2_96110), Value(0.32)), Value((G.P13_4270 - 0.32)), Value((G.P13_4270 + 0.32)), Value(0.15), Value(1.3), c0_96103}; call(box11_96094, undefined, t229379, uint32_t(7)); });
}
}
Value hue3_96106 = listed({c1_96104, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96103}); double b_96107 = (y_96100 + 0.3); double h4_96108 = (y_96100 + 1.02); double d_96109 = 0.04;
{ double e_96115 = 0.0;
for (; (e_96115 < 18.0); (e_96115 = (e_96115 + 1.0))) {
{
double s2_96116 = ({ double t229381 = (num(m3_96096) - 13.5); (t229381 + (1.5 * e_96115)); });
if ((std::fabs(((s2_96116 + 0.75) - num(m3_96096))) > 3.4)) {
(void)({ Value t229388 = ({ const Value t229382 = T6_96090; ({ const Value t229383[] = {Value((s2_96116 + 1.5)), Value((o0_96098 - d_96109)), Value(b_96107)}; invoke(t229382, NM(60), SITE(143316), t229383, uint32_t(3)); }); }); Value t229389 = ({ const Value t229384 = T6_96090; ({ const Value t229385[] = {Value(s2_96116), Value((o0_96098 - d_96109)), Value(b_96107)}; invoke(t229384, NM(60), SITE(143317), t229385, uint32_t(3)); }); }); Value t229390 = ({ const Value t229386 = T6_96090; ({ const Value t229387[] = {Value((s2_96116 + 0.75)), Value((o0_96098 - d_96109)), Value(h4_96108)}; invoke(t229386, NM(60), SITE(143318), t229387, uint32_t(3)); }); }); f16098(t229388, t229389, t229390, element(hue3_96106, Jmod(e_96115, 3.0)), L5_96092); });
}
}
} }
for (Walk t229391(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t229391.next();) { const Value t229392 = listOf(t229391.now()); Value o_96117 = element(t229392, 0.0); Value e_96118 = element(t229392, 1.0);
(void)({ Value t229399 = ({ const Value t229393 = T6_96090; ({ const Value t229394[] = {Value(((num(m3_96096) - x_96097) - d_96109)), o_96117, Value(b_96107)}; invoke(t229393, NM(60), SITE(143319), t229394, uint32_t(3)); }); }); Value t229400 = ({ const Value t229395 = T6_96090; ({ const Value t229396[] = {Value(((num(m3_96096) - x_96097) - d_96109)), add(o_96117, Value(1.2)), Value(b_96107)}; invoke(t229395, NM(60), SITE(143320), t229396, uint32_t(3)); }); }); Value t229401 = ({ const Value t229397 = T6_96090; ({ const Value t229398[] = {Value(((num(m3_96096) - x_96097) - d_96109)), add(o_96117, Value(0.6)), Value(h4_96108)}; invoke(t229397, NM(60), SITE(143321), t229398, uint32_t(3)); }); }); f16098(t229399, t229400, t229401, element(hue3_96106, e_96118), L5_96092); });
}
return Value(y_96100);
}
// on14 130891
Value f16117(Value p_96251, Value q2_96252, double u_96253) { 
return ({ const Value t229660 = p_96251; ({ const Value t229661[] = {Value(function(w16118, "", 2, {q2_96252, Value(u_96253)}, 2))}; invoke(t229660, NM(16), SITE(143486), t229661, uint32_t(1)); }); });
}
// f3 130899
Value f16119(double x02_96260, double y02_96261, double x12_96262, double y12_96263, Value c2_96264, double d_96265, Value L5_96210, Value a2_96212, double s2_96225, double o_96226, Value g_96227) { Globals& G = *now_; if (missing(d_96265)) d_96265 = 0.0; 
(void)({ const Value t229663 = L5_96210; ({ const Value t229664[] = {({ const Value t229665[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229665, uint32_t(3)); }), ({ const Value t229666[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229666, uint32_t(3)); }), ({ const Value t229667[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229667, uint32_t(3)); }), ({ const Value t229668[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229668, uint32_t(3)); }), c2_96264, Value(3.0)}; invoke(t229663, NM(1749), SITE(143487), t229664, uint32_t(6)); }); });
(void)({ const Value t229669 = L5_96210; ({ const Value t229670[] = {({ const Value t229671[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229671, uint32_t(3)); }), ({ const Value t229672[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229672, uint32_t(3)); }), ({ const Value t229673[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229673, uint32_t(3)); }), ({ const Value t229674[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229674, uint32_t(3)); }), ({ const Value t229675[] = {c2_96264, Value(0.7)}; call(G.dim6_4271, undefined, t229675, uint32_t(2)); }), Value(3.0)}; invoke(t229669, NM(1749), SITE(143488), t229670, uint32_t(6)); }); });
return undefined;
}
// metro 131641
Value w16190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96645 = c[0]; const Value t230233 = c[1]; needObject(t230233); Value h4_96646 = get(t230233, NM(140), SITE(143854)); Value o_96647 = get(t230233, NM(171), SITE(143855)); Value T6_96648 = c[2]; Value E2_96649 = c[3]; Value s2_96650 = c[4]; Value time_96651 = c[5]; 
for (Walk t230234(listed({Value(0.0), Value(1.0)})); t230234.next();) { Value k_96652 = t230234.now();
{
Value t_96653 = ({ Value t230235 = get(l_96645, NM(60), SITE(143856)); f424(t230235, get(l_96645, NM(129), SITE(143857)), k_96652, time_96651); });
if (!truthy(t_96653)) {
continue;
}

(void)({ const Value t230236 = get(t_96653, NM(178), SITE(143858)); set(self, NM(417), t230236, SITE(143859)); t230236; });
{ double j_96663 = 0.0;
for (; ({ double t230238 = j_96663; less(Value(t230238), get(G.METRO_1106, NM(529), SITE(143860)), 0); }); (j_96663 = (j_96663 + 1.0))) {
{
Value X_96664 = ({ Value t230241 = get(t_96653, NM(7), SITE(143861)); add(t230241, Value(({ double t230240 = ((less(get(t_96653, NM(370), SITE(143863)), Value(0.0), 1) ? ({ double t230239 = (num(get(G.METRO_1106, NM(529), SITE(143862))) - 1.0); (t230239 - j_96663); }) : j_96663) + 0.5); (t230240 * num(get(G.METRO_1106, NM(207), SITE(143864)))); }))); });
if ((less(X_96664, Value((num(s2_96650) - 60.0)), 0) || less(X_96664, add(s2_96650, Value(1900.0)), 1))) {
continue;
}
Value f3_96665 = f16191(add(X_96664, Value((num(get(t_96653, NM(370), SITE(143865))) * 9.85))), h4_96646, o_96647, l_96645, T6_96648, k_96652, E2_96649); Value b_96666 = f16191(Value((num(X_96664) - (num(get(t_96653, NM(370), SITE(143866))) * 9.85))), h4_96646, o_96647, l_96645, T6_96648, k_96652, E2_96649);
if (truthy(({ const Value t230242 = f3_96665; !truthy(t230242) ? t230242 : b_96666; }))) {
(void)({ const Value t230243 = self; ({ const Value t230244[] = {TX(13827), Value(j_96663), get(G.METRO_1106, NM(529), SITE(143867)), f3_96665, b_96666, Value(function(w16192, "", 0, {}, 2)), Value((num(X_96664) - num(s2_96650))), Value(0.0)}; invoke(t230243, NM(2931), SITE(143868), t230244, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// wheels2 131669
Value f16201(double h4_96681, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { Globals& G = *now_; 
for (Walk t230337(listed({Value(((-h4_96681) * 0.64)), Value((h4_96681 * 0.64))})); t230337.next();) { Value u_96724 = t230337.now();
(void)({ double t230338 = (num(u_96724) - 1.5); Value t230339 = add(u_96724, Value(1.5)); f16199(Value(t230338), t230339, 0.0, 1.0, 1.05, G.DARK9_4321, MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679); });
}
(void)f16199(Value(((-h4_96681) * 0.9)), Value((h4_96681 * 0.9)), 0.55, 1.0, 1.2, f16197(G.DARK9_4321, 0.8), MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
return undefined;
}
// up 133823
Value w16348(const Call& c) { (void)c;      
return TX(13853);
}
// up 134408
Value w16382(const Call& c) { (void)c;     Value X_97895 = c[0]; 
return (less(X_97895, Value(60.0), 0) ? TX(13860) : TX(2600));
}
// a2 135217
Value f16409(Value s2_97996, Value o_97997, Value h4_97998, Value sc_97989, Value out10_97992, Value at19_97991) { 
Value p_97999 = ({ const Value t233269 = sc_97989; ({ const Value t233270[] = {s2_97996, out10_97992}; invoke(t233269, NM(178), SITE(145383), t233270, uint32_t(2)); }); });
return ({ const Value t233271[] = {p_97999, o_97997, add(get(p_97999, NM(542), SITE(145384)), h4_97998)}; call(at19_97991, undefined, t233271, uint32_t(3)); });
}
Value w16409(const Call& c) { (void)c; const Value sc_97989 = c.fn->held_()[0]; const Value out10_97992 = c.fn->held_()[1]; const Value at19_97991 = c.fn->held_()[2]; return Value(f16409(c[0], c[1], c[2], sc_97989, out10_97992, at19_97991)); }
// backsOf 135551
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value land2_98042 = c[0]; Value R6_98043 = c[1]; 
return ({ const Value t233326 = ({ Value t233322; t233322 = ({ const Value t233323 = G.LANDS4_4461; const Value t233324 = element(t233323, get(land2_98042, NM(80), SITE(145420))); if (t233324.none()) goto L233321; ({ const Value t233325[] = {R6_98043}; call(t233324, t233323, t233325, uint32_t(1)); }); }); L233321: t233322; }); truthy(t233326) ? t233326 : Value(array()); });
}
// shade 135600
Value w16432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98059 = c[0]; Value t233376 = c[1]; if (t233376.undef()) t233376 = Value(1.0); Value h4_98060 = t233376; 
Value g_98061 = ({ const Value t233377 = c2_98059; ({ const Value t233378[] = {Value(0.0), Value(0.0), Value(0.0), h4_98060}; invoke(t233377, NM(301), SITE(145462), t233378, uint32_t(4)); }); });
(void)({ const Value t233379 = g_98061; ({ const Value t233380[] = {Value(0.0), TX(13870)}; invoke(t233379, NM(45), SITE(145463), t233380, uint32_t(2)); }); });
(void)({ const Value t233381 = g_98061; ({ const Value t233382[] = {Value(0.45), TX(13871)}; invoke(t233381, NM(45), SITE(145464), t233382, uint32_t(2)); }); });
(void)({ const Value t233383 = g_98061; ({ const Value t233384[] = {Value(1.0), TX(200)}; invoke(t233383, NM(45), SITE(145465), t233384, uint32_t(2)); }); });
return g_98061;
}
// function 135904
Value w16473(const Call& c) { (void)c;     Value q2_98288 = c[0]; 
return made(SHAPE(538), {get(q2_98288, NM(60), SITE(145796)), get(q2_98288, NM(129), SITE(145797))});
}
// function 136589
Value w16658(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99217 = c[0]; 
return Value((num(({ const Value t235151[] = {f3_99217}; call(o_99215, undefined, t235151, uint32_t(1)); })) - 0.8));
}
// function 136647
Value w16677(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0]; const Value e_99329 = c.fn->held_()[1];  Value f3_99330 = c[0]; 
return add(({ const Value t235286[] = {f3_99330}; call(o_99320, undefined, t235286, uint32_t(1)); }), e_99329);
}
// lamplit 137613
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99768 = c[0]; Value card5_99769 = c[1]; Value tone3_99770 = c[2]; 
if (((!truthy(get(tone3_99770, NM(607), SITE(147324))) || !truthy(q2_99768)) || !truthy(get(q2_99768, NM(186), SITE(147325))))) {
return ({ const Value t235992 = q2_99768; !truthy(t235992) ? t235992 : get(q2_99768, NM(186), SITE(147326)); });
}
Value o_99771 = (truthy(({ const Value t235995 = get(q2_99768, NM(1885), SITE(147330)); !truthy(t235995) ? t235995 : get(card5_99769, NM(1197), SITE(147331)); })) ? ({ const Value t235993 = card5_99769; ({ const Value t235994[] = {get(q2_99768, NM(1885), SITE(147327))}; invoke(t235993, NM(1197), SITE(147328), t235994, uint32_t(1)); }); }) : get(tone3_99770, NM(621), SITE(147329))); Value a2_99772 = ({ const Value t235996[] = {o_99771}; call(G.lum_4501, undefined, t235996, uint32_t(1)); }); Value l_99773 = ({ const Value t235997[] = {get(q2_99768, NM(186), SITE(147332))}; call(G.lum_4501, undefined, t235997, uint32_t(1)); });
if (less(l_99773, add(a2_99772, Value(1.0)), 2)) {
return get(q2_99768, NM(186), SITE(147333));
}
Value k_99774 = ({ const Value t235998[] = {Value(({ double t235999 = (Jmax(num(add(a2_99772, Value((0.6 * (Jmin(num(l_99773), 95.0) - num(a2_99772)))))), Jmin(num(l_99773), 30.0)) - num(a2_99772)); (t235999 / (num(l_99773) - num(a2_99772))); }))}; call(G.clamp4_264, undefined, t235998, uint32_t(1)); });
return ({ const Value t236000 = get(q2_99768, NM(186), SITE(147334)); ({ const Value t236001[] = {Value(function(w16767, "", 2, {o_99771, k_99774}, 2))}; invoke(t236000, NM(16), SITE(147335), t236001, uint32_t(1)); }); });
}
// clamp12 138517
Value w16810(const Call& c) { (void)c;     Value x_99835 = c[0]; Value t236102 = c[1]; if (t236102.undef()) t236102 = Value(0.0); Value a2_99836 = t236102; Value t236103 = c[2]; if (t236103.undef()) t236103 = Value(1.0); Value b_99837 = t236103; 
return (less(x_99835, a2_99836, 0) ? a2_99836 : (less(x_99835, b_99837, 1) ? b_99837 : x_99835));
}
// stands5 139368
Value w16852(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100030 = c[0]; Value side8_100031 = c[1]; Value t236647 = c[2]; if (t236647.undef()) t236647 = Value(object()); Value o_100032 = t236647; 
return ({ Obj* t236648 = object(6); copyInto(t236648, q2_100030); t236648->put(NM(477), ({ Value t236649 = get(self, NM(81), SITE(147747)); add(t236649, element(get(q2_100030, NM(103), SITE(147748)), 0.0)); })); t236648->put(NM(171), (less(side8_100031, Value(0.0), 1) ? ({ double t236650 = G.ER_4587; add(Value(t236650), element(get(q2_100030, NM(103), SITE(147749)), 1.0)); }) : Value(({ double t236651 = G.EL_4586; (t236651 - num(element(get(q2_100030, NM(103), SITE(147750)), 1.0))); })))); t236648->put(NM(1127), Value((-num(side8_100031)))); copyInto(t236648, o_100032); t236648->put(NM(80), ({ const Value t236652 = get(q2_100030, NM(80), SITE(147751)); !t236652.none() ? t236652 : get(o_100032, NM(80), SITE(147752)); })); Value{t236648}; });
}
// asia 140550
Value w16877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100104 = c[0]; Value n3_100105 = c[1]; Value l_100106 = restArgs(c, 2); 
return ({ Arr* t236774 = array(2); t236774->push(K2_100104); spread(t236774, l_100106); const Value t236774r = call(G.skyline3_7706, undefined, t236774->a, uint32_t(t236774->n)); keep(t236774); t236774r; });
}
// outer 140737
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100126 = c[0]; 
return (equal(D11_100126, G.DALED_4696) ? ({ const Value t236802 = D11_100126; ({ const Value t236803[] = {Value(160.0)}; invoke(t236802, NM(229), SITE(147890), t236803, uint32_t(1)); }); }) : ({ const Value t236804 = D11_100126; ({ const Value t236805[] = {Value(95.0)}; invoke(t236804, NM(229), SITE(147891), t236805, uint32_t(1)); }); }));
}
// function 140968
Value w16920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100217 = c.fn->held_()[0]; const Value z_100218 = c.fn->held_()[1];   
return ({ Value t237126 = get(self, NM(4), SITE(148164)); Value t237127 = get(self, NM(104), SITE(148165)); f1159(t237126, t237127, X_100217, z_100218, get(self, NM(606), SITE(148166))); });
}
// function 141389
Value w16969(const Call& c) { (void)c;   const double d2_100597 = num(c.fn->held_()[0]);  Value v_100601 = c[0]; 
return Value((num(v_100601) * d2_100597));
}
// structures 142025
Value w17090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101148 = c[0]; Value P15_101149 = c[1]; Value at19_101150 = c[2]; Value out10_101151 = c[3]; const Value t238974 = c[4]; needObject(t238974); Value tun_101152 = get(t238974, NM(1793), SITE(149765)); Value bri_101153 = get(t238974, NM(1810), SITE(149766)); Value town2_101154 = get(t238974, NM(487), SITE(149767)); Value stops2_101155 = get(t238974, NM(1811), SITE(149768)); Value step5_101156 = get(t238974, NM(681), SITE(149769)); Value N8_101157 = get(t238974, NM(529), SITE(149770)); Value M7_101158 = get(t238974, NM(1416), SITE(149771)); 
Value w_101159 = get(self, NM(4), SITE(149772)); Value R03_101160 = Value(function(w17091, "R03", 3, {at19_101150}, 2));
if (truthy(get(w_101159, NM(482), SITE(149773)))) {
{
(void)f4829(self, L5_101148, out10_101151);
return undefined;
}
}
if (truthy(get(w_101159, NM(1932), SITE(149774)))) {
(void)f4897(self, L5_101148, out10_101151);
}
{ double i_101164 = 0.0;
for (; less(Value(i_101164), N8_101157, 0); (i_101164 = (i_101164 + 1.0))) {
{
Value a2_101165 = element(P15_101149, i_101164); Value b_101166 = element(P15_101149, (i_101164 + 1.0));
if ((less(get(get(a2_101165, NM(806), SITE(149775)), NM(763), SITE(149776)), Value(0.6), 1) && !truthy(get(a2_101165, NM(1793), SITE(149777))))) {
for (Walk t238976(listed({Value((-0.35)), Value(0.35)})); t238976.next();) { Value e_101174 = t238976.now();
{

(void)({ Value t238977 = f17093(a2_101165, e_101174); Value t238978 = f17093(b_101166, e_101174); f17092(t238977, t238978, 0.42, 0.74, G.STEEL11_4699, MISSING, L5_101148, R03_101160, a2_101165, b_101166); });
(void)({ Value t238979 = f17093(a2_101165, e_101174); Value t238980 = f17093(b_101166, e_101174); f17092(t238979, t238980, 0.74, 0.78, G.WHITE32_4701, MISSING, L5_101148, R03_101160, a2_101165, b_101166); });
if (less(e_101174, Value(0.0), 1)) {
(void)({ const Value t238981 = self; ({ const Value t238982[] = {L5_101148, a2_101165, at19_101150, f17093(a2_101165, e_101174), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4700}; invoke(t238981, NM(1097), SITE(149778), t238982, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4073(self, L5_101148, P15_101149, at19_101150, out10_101151, step5_101156);
if (!truthy(M7_101158)) {
{
for (Walk t238983(tun_101152); t238983.next();) { Value t_101177 = t238983.now();
if ((({ Value t238984 = get(t_101177, NM(101), SITE(149779)); less(t238984, get(out10_101151, NM(103), SITE(149780)), 1); }) && ({ Value t238986 = get(t_101177, NM(103), SITE(149781)); less(t238986, ({ Value t238985 = get(out10_101151, NM(103), SITE(149782)); add(t238985, get(out10_101151, NM(85), SITE(149783))); }), 0); }))) {
(void)f4385(self, L5_101148, out10_101151, t_101177);
}
}
(void)f4367(self, L5_101148, out10_101151);
}
}
if (truthy(M7_101158)) {
{
for (Walk t238987(tun_101152); t238987.next();) { Value t_101178 = t238987.now();
for (Walk t238988(listed({listed({get(t_101178, NM(103), SITE(149784)), Value(1.0)}), listed({get(t_101178, NM(101), SITE(149785)), Value((-1.0))})})); t238988.next();) { const Value t238989 = listOf(t238988.now()); Value s2_101179 = element(t238989, 0.0); Value dir_101180 = element(t238989, 1.0);
if ((less(s2_101179, get(out10_101151, NM(103), SITE(149786)), 3) && less(s2_101179, ({ Value t238990 = get(out10_101151, NM(103), SITE(149787)); add(t238990, get(out10_101151, NM(85), SITE(149788))); }), 0))) {
{
Value c2_101181 = ({ const Value t238991 = get(self, NM(174), SITE(149789)); ({ const Value t238992[] = {s2_101179, Value(object())}; invoke(t238991, NM(81), SITE(149790), t238992, uint32_t(2)); }); }); Value q2_101182 = ({ const Value t238993 = w_101159; ({ const Value t238994[] = {s2_101179}; invoke(t238993, NM(497), SITE(149791), t238994, uint32_t(1)); }); }); Value p_101183 = made(SHAPE(2325), {s2_101179, Value(({ Value t238995 = get(c2_101181, NM(7), SITE(149792)); (num(t238995) - num(get(out10_101151, NM(7), SITE(149793)))); })), Value(({ Value t238996 = get(c2_101181, NM(8), SITE(149794)); (num(t238996) - num(get(out10_101151, NM(8), SITE(149795)))); })), Value(({ Value t238997 = get(c2_101181, NM(493), SITE(149796)); (num(t238997) - num(get(out10_101151, NM(493), SITE(149797)))); })), Value(std::cos(num(get(c2_101181, NM(60), SITE(149798))))), Value(std::sin(num(get(c2_101181, NM(60), SITE(149799))))), get(c2_101181, NM(8), SITE(149800))}); double eL_101184 = (num(({ const Value t238998[] = {q2_101182}; call(G.farOf_299, undefined, t238998, uint32_t(1)); })) - 30.0); double eR_101185 = (30.0 - num(({ const Value t238999[] = {q2_101182}; call(G.nearOf_298, undefined, t238999, uint32_t(1)); }))); Value col_101186 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101187 = 10.6;
double l_101189 = (-8.3); double r4_101190 = (eR_101185 + 1.4);
(void)({ eL_101184; undefined; });
(void)({ dir_101180; undefined; });
(void)f17094((l_101189 - 0.7), l_101189, (-1.0), top3_101187, undefined, col_101186, L5_101148, R03_101160, p_101183);
(void)f17094(r4_101190, (r4_101190 + 0.7), (-1.0), top3_101187, undefined, col_101186, L5_101148, R03_101160, p_101183);
for (Walk t239000(listed({listed({Value((l_101189 - 0.7)), Value((-1.0))}), listed({Value((r4_101190 + 0.7)), Value(1.0)})})); t239000.next();) { const Value t239001 = listOf(t239000.now()); Value o_101198 = element(t239001, 0.0); Value d_101199 = element(t239001, 1.0);
{
Value b2_101200 = ({ const Value t239002 = self; ({ const Value t239003[] = {p_101183, Value((num(dir_101180) * 5.0))}; invoke(t239002, NM(158), SITE(149801), t239003, uint32_t(2)); }); }); Value e_101201 = add(o_101198, Value((num(d_101199) * 4.6))); double y12_101202 = (top3_101187 - 0.5); double y2_101203 = (top3_101187 - 2.6); Value f3_101204 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101205 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239008 = ({ const Value t239004[] = {p_101183, o_101198, Value((-1.0))}; call(R03_101160, undefined, t239004, uint32_t(3)); }); Value t239009 = ({ const Value t239005[] = {p_101183, e_101201, Value((-1.0))}; call(R03_101160, undefined, t239005, uint32_t(3)); }); Value t239010 = ({ const Value t239006[] = {p_101183, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239006, uint32_t(3)); }); f17095(t239008, t239009, t239010, ({ const Value t239007[] = {p_101183, o_101198, Value(y12_101202)}; call(R03_101160, undefined, t239007, uint32_t(3)); }), f3_101204, d_101199, L5_101148); });
(void)({ Value t239015 = ({ const Value t239011[] = {p_101183, o_101198, Value(y12_101202)}; call(R03_101160, undefined, t239011, uint32_t(3)); }); Value t239016 = ({ const Value t239012[] = {p_101183, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239012, uint32_t(3)); }); Value t239017 = ({ const Value t239013[] = {b2_101200, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239013, uint32_t(3)); }); f17095(t239015, t239016, t239017, ({ const Value t239014[] = {b2_101200, o_101198, Value(y12_101202)}; call(R03_101160, undefined, t239014, uint32_t(3)); }), k_101205, d_101199, L5_101148); });
(void)({ Value t239022 = ({ const Value t239018[] = {p_101183, e_101201, Value((-1.0))}; call(R03_101160, undefined, t239018, uint32_t(3)); }); Value t239023 = ({ const Value t239019[] = {b2_101200, e_101201, Value((-1.0))}; call(R03_101160, undefined, t239019, uint32_t(3)); }); Value t239024 = ({ const Value t239020[] = {b2_101200, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239020, uint32_t(3)); }); f17095(t239022, t239023, t239024, ({ const Value t239021[] = {p_101183, e_101201, Value(y2_101203)}; call(R03_101160, undefined, t239021, uint32_t(3)); }), f3_101204, d_101199, L5_101148); });
for (Walk t239025(listed({Value(0.36), Value(0.7)})); t239025.next();) { Value u_101212 = t239025.now();
{
Value x_101213 = ({ const Value t239026[] = {o_101198, e_101201, u_101212}; call(G.mix3_265, undefined, t239026, uint32_t(3)); }); Value h4_101214 = ({ const Value t239027[] = {Value(y12_101202), Value(y2_101203), u_101212}; call(G.mix3_265, undefined, t239027, uint32_t(3)); });
Value p1_101215 = ({ const Value t239028 = self; ({ const Value t239029[] = {p_101183, Value((num(dir_101180) * 0.06))}; invoke(t239028, NM(158), SITE(149802), t239029, uint32_t(2)); }); });
(void)({ Value t239034 = ({ const Value t239030[] = {p1_101215, Value((num(x_101213) - 0.05)), Value((-1.0))}; call(R03_101160, undefined, t239030, uint32_t(3)); }); Value t239035 = ({ const Value t239031[] = {p1_101215, add(x_101213, Value(0.05)), Value((-1.0))}; call(R03_101160, undefined, t239031, uint32_t(3)); }); Value t239036 = ({ const Value t239032[] = {p1_101215, add(x_101213, Value(0.05)), Value((num(h4_101214) - 0.3))}; call(R03_101160, undefined, t239032, uint32_t(3)); }); Value t239037 = ({ const Value t239033[] = {p1_101215, Value((num(x_101213) - 0.05)), Value((num(h4_101214) - 0.3))}; call(R03_101160, undefined, t239033, uint32_t(3)); }); f17095(t239034, t239035, t239036, t239037, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101199, L5_101148); });
}
}
}
}
Value m3_101191 = ({ const Value t239038 = G.Moon_4493; ({ const Value t239039[] = {made(SHAPE(2326), {Value(eR_101185)})}; invoke(t239038, NM(3432), SITE(149803), t239039, uint32_t(1)); }); }); Value b_101192 = ({ const Value t239040 = self; ({ const Value t239041[] = {p_101183, Value((num(dir_101180) * 0.5))}; invoke(t239040, NM(158), SITE(149804), t239041, uint32_t(2)); }); });
(void)({ const Value t239042 = G.Moon_4493; ({ const Value t239043[] = {m3_101191, Value(top3_101187), Value(function(w17096, "", 4, {L5_101148, R03_101160, p_101183, col_101186}, 2))}; invoke(t239042, NM(3434), SITE(149805), t239043, uint32_t(3)); }); });
{ double j_101220 = 0.0;
for (; ({ double t239045 = (j_101220 + 1.0); less(Value(t239045), lengthOf(m3_101191, SITE(149806)), 0); }); (j_101220 = (j_101220 + 1.0))) {
{
Value A3_101222 = element(m3_101191, j_101220); Value B14_101223 = element(m3_101191, (j_101220 + 1.0)); Value C7_101224 = f17097(B14_101223, (j_101220 + 1.0), m3_101191); Value D11_101225 = f17097(A3_101222, j_101220, m3_101191);
(void)({ const Value t239046 = L5_101148; ({ const Value t239047[] = {({ Arr* t239048 = array(2); t239048->push(b_101192); spread(t239048, A3_101222); const Value t239048r = call(R03_101160, undefined, t239048->a, uint32_t(t239048->n)); keep(t239048); t239048r; }), ({ Arr* t239049 = array(2); t239049->push(b_101192); spread(t239049, B14_101223); const Value t239049r = call(R03_101160, undefined, t239049->a, uint32_t(t239049->n)); keep(t239049); t239049r; }), ({ Arr* t239050 = array(2); t239050->push(b_101192); spread(t239050, C7_101224); const Value t239050r = call(R03_101160, undefined, t239050->a, uint32_t(t239050->n)); keep(t239050); t239050r; }), ({ Arr* t239051 = array(2); t239051->push(b_101192); spread(t239051, D11_101225); const Value t239051r = call(R03_101160, undefined, t239051->a, uint32_t(t239051->n)); keep(t239051); t239051r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239046, NM(1749), SITE(149807), t239047, uint32_t(6)); }); });
(void)({ const Value t239052 = L5_101148; ({ const Value t239053[] = {({ Arr* t239054 = array(2); t239054->push(b_101192); spread(t239054, D11_101225); const Value t239054r = call(R03_101160, undefined, t239054->a, uint32_t(t239054->n)); keep(t239054); t239054r; }), ({ Arr* t239055 = array(2); t239055->push(b_101192); spread(t239055, C7_101224); const Value t239055r = call(R03_101160, undefined, t239055->a, uint32_t(t239055->n)); keep(t239055); t239055r; }), ({ Arr* t239056 = array(2); t239056->push(p_101183); spread(t239056, C7_101224); const Value t239056r = call(R03_101160, undefined, t239056->a, uint32_t(t239056->n)); keep(t239056); t239056r; }), ({ Arr* t239057 = array(2); t239057->push(p_101183); spread(t239057, D11_101225); const Value t239057r = call(R03_101160, undefined, t239057->a, uint32_t(t239057->n)); keep(t239057); t239057r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239052, NM(1749), SITE(149808), t239053, uint32_t(6)); }); });
(void)({ const Value t239058 = L5_101148; ({ const Value t239059[] = {({ Arr* t239060 = array(2); t239060->push(p_101183); spread(t239060, A3_101222); const Value t239060r = call(R03_101160, undefined, t239060->a, uint32_t(t239060->n)); keep(t239060); t239060r; }), ({ Arr* t239061 = array(2); t239061->push(p_101183); spread(t239061, B14_101223); const Value t239061r = call(R03_101160, undefined, t239061->a, uint32_t(t239061->n)); keep(t239061); t239061r; }), ({ Arr* t239062 = array(2); t239062->push(b_101192); spread(t239062, B14_101223); const Value t239062r = call(R03_101160, undefined, t239062->a, uint32_t(t239062->n)); keep(t239062); t239062r; }), ({ Arr* t239063 = array(2); t239063->push(b_101192); spread(t239063, A3_101222); const Value t239063r = call(R03_101160, undefined, t239063->a, uint32_t(t239063->n)); keep(t239063); t239063r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239058, NM(1749), SITE(149809), t239059, uint32_t(6)); }); });
}
} }
(void)f17094((l_101189 - 1.0), (r4_101190 + 1.0), top3_101187, (top3_101187 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101186, L5_101148, R03_101160, p_101183);
(void)({ const Value t239064 = L5_101148; ({ const Value t239065[] = {({ const Value t239066[] = {p_101183, Value((l_101189 - 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239066, uint32_t(3)); }), ({ const Value t239067[] = {p_101183, Value((r4_101190 + 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239067, uint32_t(3)); }), ({ const Value t239068[] = {({ const Value t239069 = self; ({ const Value t239070[] = {p_101183, Value((num(dir_101180) * 3.0))}; invoke(t239069, NM(158), SITE(149810), t239070, uint32_t(2)); }); }), Value((r4_101190 + 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239068, uint32_t(3)); }), ({ const Value t239071[] = {({ const Value t239072 = self; ({ const Value t239073[] = {p_101183, Value((num(dir_101180) * 3.0))}; invoke(t239072, NM(158), SITE(149811), t239073, uint32_t(2)); }); }), Value((l_101189 - 1.0)), Value((top3_101187 + 0.8))}; call(R03_101160, undefined, t239071, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239064, NM(1749), SITE(149812), t239065, uint32_t(5)); }); });
for (Walk t239074(listed({Value((l_101189 + 0.7)), Value(((l_101189 + r4_101190) / 2.0)), Value((r4_101190 - 0.7))})); t239074.next();) { Value o_101229 = t239074.now();
{
Value p1_101230 = ({ const Value t239075 = self; ({ const Value t239076[] = {p_101183, Value((num(dir_101180) * 0.06))}; invoke(t239075, NM(158), SITE(149813), t239076, uint32_t(2)); }); });
(void)({ const Value t239077 = L5_101148; ({ const Value t239078[] = {({ const Value t239079[] = {p1_101230, Value((num(o_101229) - 0.12)), Value(7.7)}; call(R03_101160, undefined, t239079, uint32_t(3)); }), ({ const Value t239080[] = {p1_101230, add(o_101229, Value(0.12)), Value(7.7)}; call(R03_101160, undefined, t239080, uint32_t(3)); }), ({ const Value t239081[] = {p1_101230, add(o_101229, Value(0.12)), Value(top3_101187)}; call(R03_101160, undefined, t239081, uint32_t(3)); }), ({ const Value t239082[] = {p1_101230, Value((num(o_101229) - 0.12)), Value(top3_101187)}; call(R03_101160, undefined, t239082, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239077, NM(1749), SITE(149814), t239078, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239083(town2_101154); t239083.next();) { Value t_101231 = t239083.now();
{ Box* X_101232 = box(Value((std::ceil((({ Value t239086 = ({ const Value t239085[] = {t_101231, town2_101154, Value(20.0)}; call(G.begins_1031, undefined, t239085, uint32_t(3)); }); Jmax(num(t239086), num(get(out10_101151, NM(103), SITE(149815)))); }) / 35.0)) * 35.0)));
for (bool t239084 = false;; t239084 = true) { if (t239084) { X_101232 = box(X_101232->v); (void)(X_101232->v = add(X_101232->v, Value(35.0)));
 } if (!({ Value t239089 = X_101232->v; less(t239089, Value(({ double t239088 = (num(get(t_101231, NM(101), SITE(149816))) - 20.0); Jmin(t239088, num(({ Value t239087 = get(out10_101151, NM(103), SITE(149817)); add(t239087, get(out10_101151, NM(85), SITE(149818))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239094 = ({ const Value t239090 = tun_101152; ({ const Value t239091[] = {Value(function(w17098, "", 1, {Value(reinterpret_cast<uint64_t>(X_101232), 0)}, 2))}; invoke(t239090, NM(73), SITE(149819), t239091, uint32_t(1)); }); }); truthy(t239094) ? t239094 : ({ const Value t239092 = bri_101153; ({ const Value t239093[] = {Value(function(w17099, "", 1, {Value(reinterpret_cast<uint64_t>(X_101232), 0)}, 2))}; invoke(t239092, NM(73), SITE(149820), t239093, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101233 = ({ const Value t239095 = self; ({ const Value t239096[] = {X_101232->v, out10_101151}; invoke(t239095, NM(178), SITE(149821), t239096, uint32_t(2)); }); });
for (Walk t239097(listed({Value((-1.0)), Value(1.0)})); t239097.next();) { Value side8_101236 = t239097.now();
{
double o_101237 = (num(side8_101236) * num(add(({ Value t239098 = (less(side8_101236, Value(0.0), 0) ? get(p_101233, NM(1784), SITE(149822)) : get(p_101233, NM(1785), SITE(149823))); add(t239098, Value(G.KERB2_1978)); }), Value(0.08))));
if ((less(side8_101236, Value(0.0), 1) && less(get(p_101233, NM(1785), SITE(149824)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239099 = self; ({ const Value t239100[] = {L5_101148, p_101233, at19_101150, Value(o_101237), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4700}; invoke(t239099, NM(1097), SITE(149825), t239100, uint32_t(8)); }); });
{
Value e_101238 = ({ const Value t239101[] = {Value((({ Value t239106 = ({ const Value t239102 = w_101159; ({ const Value t239103[] = {add(X_101232->v, Value(6.0))}; invoke(t239102, NM(42), SITE(149826), t239103, uint32_t(1)); }); }); (num(t239106) - num(({ const Value t239104 = w_101159; ({ const Value t239105[] = {Value((num(X_101232->v) - 6.0))}; invoke(t239104, NM(42), SITE(149827), t239105, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239101, uint32_t(3)); }); Value V5_101239 = ({ const Value t239108 = out10_101151; Value t239107 = get(t239108, NM(1813), SITE(149828)); if (!truthy(t239107)) { t239107 = Value(array()); set(t239108, NM(1813), t239107, SITE(149829)); } t239107; }); Value f3_101240 = ({ const Value t239109[] = {p_101233, Value(o_101237), get(p_101233, NM(542), SITE(149830))}; call(at19_101150, undefined, t239109, uint32_t(3)); });
for (Walk t239110(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239110.next();) { const Value t239111 = listOf(t239110.now()); Value m3_101241 = element(t239111, 0.0); Value t2_101242 = element(t239111, 1.0);
(void)({ const Value t239112 = V5_101239; ({ Arr* t239113 = array(7); spread(t239113, f3_101240); t239113->push(Value((-1.0))); t239113->push(Value((-1.0))); t239113->push(Value((num(m3_101241) * 0.09))); t239113->push(Value((num(t2_101242) * 8.0))); t239113->push(Value((num(get(p_101233, NM(126), SITE(149831))) * num(e_101238)))); t239113->push(Value(((-num(get(p_101233, NM(186), SITE(149832)))) * num(e_101238)))); const Value t239113r = invoke(t239112, NM(2), SITE(149833), t239113->a, uint32_t(t239113->n)); keep(t239113); t239113r; }); });
}
}
(void)({ const Value t239114 = self; ({ const Value t239115[] = {L5_101148, p_101233, at19_101150, Value((o_101237 - (num(side8_101236) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4700, Value(7.95)}; invoke(t239114, NM(1097), SITE(149834), t239115, uint32_t(9)); }); });
(void)({ const Value t239116 = self; ({ const Value t239117[] = {L5_101148, p_101233, at19_101150, Value((o_101237 - (num(side8_101236) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239116, NM(1097), SITE(149835), t239117, uint32_t(9)); }); });
(void)({ const Value t239118 = get(out10_101151, NM(197), SITE(149836)); ({ const Value t239119[] = {made(SHAPE(695), {({ const Value t239120[] = {p_101233, Value((o_101237 - (num(side8_101236) * 1.7))), add(get(p_101233, NM(542), SITE(149837)), Value(7.8))}; call(at19_101150, undefined, t239120, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239121 = (Jround((num(X_101232->v) / 35.0)) * 2.0); (t239121 + (less(side8_101236, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239122[] = {p_101233, Value((o_101237 - (num(side8_101236) * 1.7))), add(get(p_101233, NM(542), SITE(149838)), Value(0.05))}; call(at19_101150, undefined, t239122, uint32_t(3)); })})}; invoke(t239118, NM(2), SITE(149839), t239119, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239123 = self; ({ const Value t239124[] = {L5_101148, at19_101150, out10_101151}; invoke(t239123, NM(1588), SITE(149840), t239124, uint32_t(3)); }); });
if (({ Value t239125 = get(out10_101151, NM(85), SITE(149841)); less(t239125, Value(G.PIECE_4679), 2); })) {
for (Walk t239126(f887(w_101159, std::floor((({ Value t239127 = get(out10_101151, NM(103), SITE(149842)); (num(t239127) / G.PIECE_4679); }) + 0.5)))); t239126.next();) { Value e_101243 = t239126.now();
{
Value X_101244 = get(e_101243, NM(477), SITE(149843));
if (truthy(({ const Value t239149 = ({ const Value t239146 = ({ const Value t239144 = ({ const Value t239141 = ({ const Value t239135 = ({ const Value t239128 = town2_101154; ({ const Value t239129[] = {Value(function(w17100, "", 1, {X_101244}, 2))}; invoke(t239128, NM(73), SITE(149844), t239129, uint32_t(1)); }); }); truthy(t239135) ? t239135 : ({ Value t239131; t239131 = ({ const Value t239133 = ({ const Value t239132 = M7_101158; if (t239132.none()) goto L239130; get(t239132, NM(3332), SITE(149845)); }); ({ const Value t239134[] = {Value(function(w17101, "", 1, {X_101244}, 2))}; invoke(t239133, NM(73), SITE(149846), t239134, uint32_t(1)); }); }); L239130: t239131; }); }); truthy(t239141) ? t239141 : ({ Value t239137; t239137 = ({ const Value t239139 = ({ const Value t239138 = M7_101158; if (t239138.none()) goto L239136; get(t239138, NM(3423), SITE(149847)); }); ({ const Value t239140[] = {Value(function(w17102, "", 1, {X_101244}, 2))}; invoke(t239139, NM(73), SITE(149848), t239140, uint32_t(1)); }); }); L239136: t239137; }); }); truthy(t239144) ? t239144 : ({ const Value t239142 = tun_101152; ({ const Value t239143[] = {Value(function(w17103, "", 1, {X_101244}, 2))}; invoke(t239142, NM(73), SITE(149849), t239143, uint32_t(1)); }); }); }); truthy(t239146) ? t239146 : ({ const Value t239145[] = {w_101159, X_101244}; call(G.roofed_4315, undefined, t239145, uint32_t(2)); }); }); truthy(t239149) ? t239149 : ({ const Value t239147 = bri_101153; ({ const Value t239148[] = {Value(function(w17104, "", 1, {X_101244}, 2))}; invoke(t239147, NM(73), SITE(149850), t239148, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101245 = ({ const Value t239150 = self; ({ const Value t239151[] = {X_101244, out10_101151}; invoke(t239150, NM(178), SITE(149851), t239151, uint32_t(2)); }); }); Value Q6_101246 = ({ const Value t239152 = w_101159; ({ const Value t239153[] = {X_101244}; invoke(t239152, NM(497), SITE(149852), t239153, uint32_t(1)); }); });
for (Walk t239154(listed({Value((-1.0)), Value(1.0)})); t239154.next();) { Value side8_101252 = t239154.now();
{
if (truthy(({ const Value t239159 = ({ const bool t239156 = (less(side8_101252, Value(0.0), 1) && less(get(p_101245, NM(1785), SITE(149853)), Value(8.0), 1)); t239156 ? Value(t239156) : ({ const Value t239155 = get(e_101243, NM(271), SITE(149854)); !truthy(t239155) ? t239155 : Value(!equal(get(e_101243, NM(271), SITE(149855)), side8_101252)); }); }); truthy(t239159) ? t239159 : Value(less(({ const Value t239157 = get(self, NM(271), SITE(149856)); ({ const Value t239158[] = {X_101244, side8_101252}; invoke(t239157, NM(1500), SITE(149857), t239158, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101253 = ({ const Value t239160 = get(self, NM(271), SITE(149858)); ({ const Value t239161[] = {X_101244, side8_101252}; invoke(t239160, NM(763), SITE(149859), t239161, uint32_t(2)); }); });
if (truthy(({ const Value t239163 = ({ const Value t239162 = on14_101253; !truthy(t239162) ? t239162 : Value(equal(get(e_101243, NM(83), SITE(149860)), TX(761))); }); !truthy(t239163) ? t239163 : Value(!truthy(get(e_101243, NM(34), SITE(149861)))); }))) {
continue;
}
(void)({ double t239170 = (num(side8_101252) * num(({ Value t239169 = (less(side8_101252, Value(0.0), 0) ? get(p_101245, NM(1784), SITE(149862)) : get(p_101245, NM(1785), SITE(149863))); add(t239169, (truthy(get(e_101243, NM(34), SITE(149864))) ? Value(({ Value t239166 = (truthy(on14_101253) ? add(({ const Value t239164[] = {Q6_101246, side8_101252}; call(G.railOff_1980, undefined, t239164, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239166), num(add(({ const Value t239165[] = {Q6_101246, side8_101252}; call(G.postOff_1981, undefined, t239165, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101253) ? Value((num(({ const Value t239167[] = {Q6_101246, side8_101252}; call(G.railOff_1980, undefined, t239167, uint32_t(2)); })) - 0.12)) : ({ const Value t239168[] = {Q6_101246, side8_101252}; call(G.postOff_1981, undefined, t239168, uint32_t(2)); })))); }))); f4535(self, L5_101148, p_101245, at19_101150, t239170, side8_101252, get(e_101243, NM(83), SITE(149865)), out10_101151, e_101243); });
}
}
}
}
}
for (Walk t239171(stops2_101155); t239171.next();) { Value i_101254 = t239171.now();
{
if (({ double t239175 = std::fabs(({ double t239173 = ({ Value t239172 = get(i_101254, NM(103), SITE(149866)); (num(t239172) - num(get(out10_101151, NM(103), SITE(149867)))); }); (t239173 - (num(get(out10_101151, NM(85), SITE(149868))) / 2.0)); })); less(Value(t239175), ({ Value t239174 = add(get(G.STOP_1480, NM(123), SITE(149869)), Value(40.0)); add(t239174, Value((num(get(out10_101151, NM(85), SITE(149870))) / 2.0))); }), 0); })) {
(void)f4541(self, L5_101148, i_101254, at19_101150, out10_101151);
}
if ((({ Value t239176 = get(i_101254, NM(103), SITE(149871)); less(t239176, get(out10_101151, NM(103), SITE(149872)), 3); }) && ({ Value t239178 = get(i_101254, NM(103), SITE(149873)); less(t239178, ({ Value t239177 = get(out10_101151, NM(103), SITE(149874)); add(t239177, get(out10_101151, NM(85), SITE(149875))); }), 0); }))) {
(void)f4557(self, L5_101148, i_101254, at19_101150, out10_101151);
}
}
}
for (Walk t239179(({ const Value t239180 = w_101159; ({ const Value t239181[] = {get(out10_101151, NM(103), SITE(149876)), ({ Value t239182 = get(out10_101151, NM(103), SITE(149877)); add(t239182, get(out10_101151, NM(85), SITE(149878))); }), TX(644)}; invoke(t239180, NM(100), SITE(149879), t239181, uint32_t(3)); }); })); t239179.next();) { Value i_101255 = t239179.now();
(void)({ const Value t239183 = self; ({ const Value t239184[] = {L5_101148, i_101255, at19_101150, out10_101151}; invoke(t239183, NM(1324), SITE(149880), t239184, uint32_t(4)); }); });
}
return undefined;
}
// strip6 142033
Value f17092(Value oa_101168, Value ob_101169, double h0_101170, double h1_101171, Value col_101172, double k_101173, Value L5_101148, Value R03_101160, Value a2_101165, Value b_101166) { if (missing(k_101173)) k_101173 = 3.0; 
(void)({ const Value t239186 = L5_101148; ({ const Value t239187[] = {({ const Value t239188[] = {a2_101165, oa_101168, Value(h0_101170)}; call(R03_101160, undefined, t239188, uint32_t(3)); }), ({ const Value t239189[] = {b_101166, ob_101169, Value(h0_101170)}; call(R03_101160, undefined, t239189, uint32_t(3)); }), ({ const Value t239190[] = {b_101166, ob_101169, Value(h1_101171)}; call(R03_101160, undefined, t239190, uint32_t(3)); }), ({ const Value t239191[] = {a2_101165, oa_101168, Value(h1_101171)}; call(R03_101160, undefined, t239191, uint32_t(3)); }), col_101172, Value(k_101173)}; invoke(t239186, NM(1749), SITE(149882), t239187, uint32_t(6)); }); });
return undefined;
}
// function 142105
Value w17102(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value q2_101249 = c[0]; 
return Value((less(X_101244, get(q2_101249, NM(103), SITE(149900)), 1) && less(X_101244, get(q2_101249, NM(101), SITE(149901)), 0)));
}
// wooded 142316
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101480 = c[0]; Value S03_101481 = c[1]; Value S110_101482 = c[2]; Value tun_101483 = c[3]; Value all6_101484 = c[4]; Value RGN_101485 = c[5]; Value rl2_101486 = c[6]; 
Value w_101487 = get(self, NM(4), SITE(150255)); Value st6_101488 = get(self, NM(268), SITE(150256)); Value sd_101489 = get(w_101487, NM(492), SITE(150257)); Value g_101490 = ({ const Value t239606 = st6_101488; ({ const Value t239607[] = {Value(9.0), add(S03_101481, Value(50.0))}; invoke(t239606, NM(1805), SITE(150258), t239607, uint32_t(2)); }); });
if (!truthy(g_101490)) {
return undefined;
}
bool cedar_101491 = equal(get(get(w_101487, NM(104), SITE(150259)), NM(80), SITE(150260)), TX(560)); bool green5_101492 = (equal(get(get(w_101487, NM(104), SITE(150261)), NM(80), SITE(150262)), TX(56)) || equal(get(get(w_101487, NM(104), SITE(150263)), NM(80), SITE(150264)), TX(49))); Value thick_101493 = (cedar_101491 ? Value(0.85) : (green5_101492 ? Value((0.3 + (0.5 * num(({ const Value t239608[] = {({ const Value t239609[] = {add(S03_101481, Value(50.0))}; call(RGN_101485, undefined, t239609, uint32_t(1)); })}; call(G.clamp4_264, undefined, t239608, uint32_t(1)); }))))) : ({ const Value t239610[] = {Value((0.05 + (num(({ const Value t239611[] = {add(S03_101481, Value(50.0))}; call(RGN_101485, undefined, t239611, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t239610, uint32_t(3)); })));
for (Walk t239612(tun_101483); t239612.next();) { Value t_101494 = t239612.now();
{ Box* i_101495 = box(Value(std::ceil((({ double t239614 = Jmax(num(S03_101481), (num(get(t_101494, NM(103), SITE(150265))) - 12.0)); (t239614 - num(get(t_101494, NM(103), SITE(150266)))); }) / 8.0))));
for (bool t239613 = false;; t239613 = true) { if (t239613) { i_101495 = box(i_101495->v); (i_101495->v = Value((num(i_101495->v) + 1.0)));
 } if (!({ Value t239616 = ({ Value t239615 = get(t_101494, NM(103), SITE(150267)); add(t239615, Value((num(i_101495->v) * 8.0))); }); less(t239616, Value(Jmin(num(S110_101482), num(add(get(t_101494, NM(101), SITE(150268)), Value(12.0))))), 0); })) break;
{ Box* k_101496 = box(Value((-15.0)));
for (bool t239617 = false;; t239617 = true) { if (t239617) { k_101496 = box(k_101496->v); (k_101496->v = Value((num(k_101496->v) + 1.0)));
 } if (!less(k_101496->v, Value(15.0), 2)) break;
{
Value X_101498 = ({ Value t239619 = get(t_101494, NM(103), SITE(150269)); add(t239619, Value((num(({ Value t239618 = i_101495->v; add(t239618, Value((0.8 * (num(f17149(0.0, sd_101489, i_101495, k_101496, t_101494)) - 0.5)))); })) * 8.0))); }); double lat2_101499 = ((num(({ Value t239620 = k_101496->v; add(t239620, Value((0.8 * (num(f17149(1.0, sd_101489, i_101495, k_101496, t_101494)) - 0.5)))); })) * 10.5) - 3.0); double side8_101500 = ((lat2_101499 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101498, S03_101481, 0) || less(X_101498, S110_101482, 3)) || less(({ const Value t239621 = get(out10_101480, NM(1806), SITE(150270)); truthy(t239621) ? t239621 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101501 = ({ double t239622 = (num(X_101498) - num(get(t_101494, NM(103), SITE(150271)))); Jmin(t239622, (num(get(t_101494, NM(101), SITE(150272))) - num(X_101498))); });
if (((e_101501 > 170.0) || ({ Value t239624 = f17149(2.0, sd_101489, i_101495, k_101496, t_101494); less(t239624, Value((num(thick_101493) * (0.55 + (0.9 * num(({ const Value t239623[] = {sd_101489, Value(1230.0), Value(((num(X_101498) / 40.0) + (lat2_101499 / 55.0)))}; call(G.noise_269, undefined, t239623, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101502 = ({ const Value t239625 = self; ({ const Value t239626[] = {X_101498, out10_101480}; invoke(t239625, NM(178), SITE(150273), t239626, uint32_t(2)); }); }); Value edge7_101503 = ((side8_101500 < 0.0) ? get(p_101502, NM(1784), SITE(150274)) : get(p_101502, NM(1785), SITE(150275))); double o_101504 = std::fabs(lat2_101499);
if (truthy(({ const bool t239630 = ((less(Value(o_101504), add(edge7_101503, Value(7.0)), 0) && (e_101501 < 7.0)) || ((e_101501 < 1.0) && less(Value(o_101504), add(edge7_101503, Value(12.0)), 0))); t239630 ? Value(t239630) : ({ const Value t239629 = lengthOf(rl2_101486, SITE(150276)); !truthy(t239629) ? t239629 : Value(less(({ const Value t239627 = get(self, NM(342), SITE(150277)); ({ const Value t239628[] = {rl2_101486, X_101498, Value((30.0 - lat2_101499))}; invoke(t239627, NM(530), SITE(150278), t239628, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101505 = ({ Value t239635 = (less(Value(o_101504), add(edge7_101503, Value(0.6)), 0) ? ({ const Value t239631 = self; ({ const Value t239632[] = {p_101502, X_101498}; invoke(t239631, NM(159), SITE(150279), t239632, uint32_t(2)); }); }) : ({ const Value t239633 = self; ({ const Value t239634[] = {p_101502, Value(side8_101500), Value(o_101504), X_101498}; invoke(t239633, NM(1264), SITE(150280), t239634, uint32_t(4)); }); })); (num(t239635) - (less(Value(o_101504), add(edge7_101503, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101505), add(get(p_101502, NM(542), SITE(150281)), Value(2.0)), 0) || ((side8_101500 < 0.0) && !equal(({ const Value t239636 = self; ({ const Value t239637[] = {X_101498, ({ const Value t239638 = self; ({ const Value t239639[] = {p_101502, Value(lat2_101499)}; invoke(t239638, NM(1807), SITE(150282), t239639, uint32_t(2)); }); }), Value(h4_101505)}; invoke(t239636, NM(1592), SITE(150283), t239637, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101506 = less(f17149(4.0, sd_101489, i_101495, k_101496, t_101494), Value(0.4), 0); Value q0_101507 = (cedar_101491 ? made(SHAPE(2329), {(leafy_101506 ? (less(f17149(5.0, sd_101489, i_101495, k_101496, t_101494), Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387)), f17149(6.0, sd_101489, i_101495, k_101496, t_101494), Value(double(i32(num(k_101496->v)) & i32(1.0))), Value((leafy_101506 ? (9.0 + (5.0 * num(f17149(7.0, sd_101489, i_101495, k_101496, t_101494)))) : (14.0 + (7.0 * num(f17149(7.0, sd_101489, i_101495, k_101496, t_101494))))))}) : ({ const Value t239645 = ({ const Value t239640[] = {Value(({ double t239641 = Jround((num(X_101498) / 9.0)); (t239641 + (num(k_101496->v) * 31.0)); }))}; call(g_101490, undefined, t239640, uint32_t(1)); }); truthy(t239645) ? t239645 : ({ const bool t239644 = green5_101492; !t239644 ? Value(t239644) : ({ const Value t239642[] = {Value((({ double t239643 = Jround((num(X_101498) / 9.0)); (t239643 + (num(k_101496->v) * 31.0)); }) + 977.0))}; call(g_101490, undefined, t239642, uint32_t(1)); }); }); }));
if (!truthy(q0_101507)) {
continue;
}
Value q2_101508 = ({ const Value t239646 = st6_101488; ({ const Value t239647[] = {get(q0_101507, NM(91), SITE(150284)), Value(std::floor((num(get(q0_101507, NM(1128), SITE(150285))) * 4.0))), Value(double(i32(num(get(q0_101507, NM(632), SITE(150286)))) & i32(1.0))), ({ Value t239649 = (less(get(self, NM(613), SITE(150287)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239649, ({ const Value t239648 = get(st6_101488, NM(1460), SITE(150288)); truthy(t239648) ? t239648 : TX(2); })); })}; invoke(t239646, NM(574), SITE(150289), t239647, uint32_t(4)); }); }); double T6_101509 = ({ Value t239650 = get(q0_101507, NM(227), SITE(150290)); (num(t239650) * (0.75 + (0.4 * num(f17149(3.0, sd_101489, i_101495, k_101496, t_101494))))); }); double half6_101510 = ((T6_101509 * 0.5) / num(get(q2_101508, NM(111), SITE(150291)))); Value lb_101511 = ({ const Value t239651[] = {p_101502, Value(lat2_101499)}; call(G.lay3_4147, undefined, t239651, uint32_t(2)); }); Value x_101512 = ({ Value t239652 = get(p_101502, NM(7), SITE(150292)); add(t239652, element(lb_101511, 0.0)); }); Value z_101513 = ({ Value t239653 = get(p_101502, NM(493), SITE(150293)); add(t239653, element(lb_101511, 1.0)); }); double y02_101514 = (({ double t239654 = (h4_101505 - num(get(out10_101480, NM(8), SITE(150294)))); (t239654 - ((T6_101509 * 0.06) / num(get(q2_101508, NM(111), SITE(150295))))); }) - 0.3); double y12_101515 = (y02_101514 + (T6_101509 / num(get(q2_101508, NM(111), SITE(150296))))); Value u0_101516 = add(get(q2_101508, NM(125), SITE(150297)), Value(0.001)); Value u1_101517 = add(get(q2_101508, NM(125), SITE(150298)), Value(0.124)); Value v0_101518 = add(get(q2_101508, NM(296), SITE(150299)), Value(0.124)); Value v1_101519 = add(get(q2_101508, NM(296), SITE(150300)), Value(0.001)); Value a2_101520 = listed({Value((num(x_101512) - (num(get(p_101502, NM(186), SITE(150301))) * half6_101510))), Value(y02_101514), Value((num(z_101513) - (num(get(p_101502, NM(126), SITE(150302))) * half6_101510)))}); Value b_101521 = listed({add(x_101512, Value((num(get(p_101502, NM(186), SITE(150303))) * half6_101510))), Value(y02_101514), add(z_101513, Value((num(get(p_101502, NM(126), SITE(150304))) * half6_101510)))});
(void)({ const Value t239656 = add(({ const Value t239655 = get(out10_101480, NM(1806), SITE(150305)); truthy(t239655) ? t239655 : Value(0.0); }), Value(1.0)); set(out10_101480, NM(1806), t239656, SITE(150306)); t239656; });
(void)({ const Value t239657 = all6_101484; ({ const Value t239658[] = {listed({X_101498, ({ Arr* t239659 = array(24); spread(t239659, a2_101520); t239659->push(u0_101516); t239659->push(v0_101518); spread(t239659, b_101521); t239659->push(u1_101517); t239659->push(v0_101518); t239659->push(element(b_101521, 0.0)); t239659->push(Value(y12_101515)); t239659->push(element(b_101521, 2.0)); t239659->push(u1_101517); t239659->push(v1_101519); spread(t239659, a2_101520); t239659->push(u0_101516); t239659->push(v0_101518); t239659->push(element(b_101521, 0.0)); t239659->push(Value(y12_101515)); t239659->push(element(b_101521, 2.0)); t239659->push(u1_101517); t239659->push(v1_101519); t239659->push(element(a2_101520, 0.0)); t239659->push(Value(y12_101515)); t239659->push(element(a2_101520, 2.0)); t239659->push(u0_101516); t239659->push(v1_101519); Value{t239659}; })})}; invoke(t239657, NM(2), SITE(150307), t239658, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// throws 142947
Value w17225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102068 = c[0]; Value put7_102069 = c[1]; Value half6_102070 = c[2]; Value lean6_102071 = c[3]; Value deep4_102072 = c[4]; Value u_102073 = c[5]; 
Value c2_102074 = get(i_102068, NM(1820), SITE(151681)); Value T6_102075 = ({ Value t240857; t240857 = ({ const Value t240858 = get(c2_102074, NM(621), SITE(151682)); if (t240858.none()) goto L240856; get(t240858, NM(688), SITE(151683)); }); L240856: t240857; });
if (truthy(({ const bool t240859 = !truthy(T6_102075); t240859 ? Value(t240859) : get(self, NM(606), SITE(151684)); }))) {
return undefined;
}
Value V5_102076 = Value(array()); Value h4_102077 = get(T6_102075, NM(140), SITE(151685)); double n3_102078 = std::ceil((num(half6_102070) / 10.0)); double low9_102079 = Jmax(0.0, num(get(c2_102074, NM(368), SITE(151686)))); double v0_102080 = (less(get(c2_102074, NM(368), SITE(151690)), Value(0.0), 0) ? ({ Value t240861 = get(c2_102074, NM(369), SITE(151687)); (num(t240861) / ({ Value t240860 = get(c2_102074, NM(369), SITE(151688)); (num(t240860) - num(get(c2_102074, NM(368), SITE(151689)))); })); }) : 1.0);
{ double e_102083 = 0.0;
for (; (e_102083 < n3_102078); (e_102083 = (e_102083 + 1.0))) {
{
double a3_102084 = ({ double t240864 = (-num(half6_102070)); (t240864 + (({ double t240863 = (2.0 * num(half6_102070)); (t240863 * e_102083); }) / n3_102078)); }); double b_102085 = (a3_102084 + ((2.0 * num(half6_102070)) / n3_102078));
if ((less(({ const Value t240865[] = {Value(a3_102084)}; call(u_102073, undefined, t240865, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t240866[] = {Value(b_102085)}; call(u_102073, undefined, t240866, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t240867(listed({listed({Value(a3_102084), Value(v0_102080)}), listed({Value(b_102085), Value(v0_102080)}), listed({Value(b_102085), Value(0.0)}), listed({Value(a3_102084), Value(v0_102080)}), listed({Value(b_102085), Value(0.0)}), listed({Value(a3_102084), Value(0.0)})})); t240867.next();) { const Value t240868 = listOf(t240867.now()); Value x_102086 = element(t240868, 0.0); Value v_102087 = element(t240868, 1.0);
(void)({ const Value t240869 = V5_102076; ({ Arr* t240870 = array(6); spread(t240870, ({ const Value t240871[] = {x_102086, Value(0.0)}; call(put7_102069, undefined, t240871, uint32_t(2)); })); t240870->push(({ const Value t240872[] = {x_102086}; call(u_102073, undefined, t240872, uint32_t(1)); })); t240870->push(v_102087); t240870->push(Value(0.0)); t240870->push((truthy(v_102087) ? Value(low9_102079) : get(c2_102074, NM(369), SITE(151691)))); spread(t240870, lean6_102071); const Value t240870r = invoke(t240869, NM(2), SITE(151692), t240870->a, uint32_t(t240870->n)); keep(t240870); t240870r; }); });
}
}
} }
for (Walk t240873(get(T6_102075, NM(162), SITE(151693))); t240873.next();) { const Value t240874 = listOf(t240873.now()); Value m3_102088 = element(t240874, 0.0); Value H7_102089 = element(t240874, 1.0);
{
if (less(Value(std::fabs(num(m3_102088))), half6_102070, 1)) {
continue;
}
Value q2_102090 = ({ const Value t240875[] = {m3_102088, Value(0.0)}; call(put7_102069, undefined, t240875, uint32_t(2)); }); double a3_102091 = ({ Value t240876 = get(c2_102074, NM(321), SITE(151694)); Jmax(num(t240876), (num(m3_102088) - 3.0)); }); double b_102092 = ({ Value t240877 = get(c2_102074, NM(322), SITE(151695)); Jmin(num(t240877), num(add(m3_102088, Value(3.0)))); }); double vt_102093 = Jmax(0.0, ({ double t240879 = ((num(get(c2_102074, NM(369), SITE(151696))) - num(H7_102089)) - 1.0); (t240879 / ({ Value t240878 = get(c2_102074, NM(369), SITE(151697)); (num(t240878) - num(get(c2_102074, NM(368), SITE(151698)))); })); })); double ht_102094 = ({ Value t240881 = get(c2_102074, NM(369), SITE(151699)); (num(t240881) - (vt_102093 * ({ Value t240880 = get(c2_102074, NM(369), SITE(151700)); (num(t240880) - num(get(c2_102074, NM(368), SITE(151701)))); }))); });
for (Walk t240882(listed({listed({Value(a3_102091), Value(1.0)}), listed({Value(b_102092), Value(1.0)}), listed({Value(b_102092), Value(0.0)}), listed({Value(a3_102091), Value(1.0)}), listed({Value(b_102092), Value(0.0)}), listed({Value(a3_102091), Value(0.0)})})); t240882.next();) { const Value t240883 = listOf(t240882.now()); Value x_102095 = element(t240883, 0.0); Value v_102096 = element(t240883, 1.0);
(void)({ const Value t240884 = V5_102076; ({ Arr* t240885 = array(6); spread(t240885, q2_102090); t240885->push(({ const Value t240886[] = {x_102095}; call(u_102073, undefined, t240886, uint32_t(1)); })); t240885->push(Value((truthy(v_102096) ? v0_102080 : vt_102093))); t240885->push(Value((num(x_102095) - num(m3_102088)))); t240885->push(Value((truthy(v_102096) ? low9_102079 : ht_102094))); spread(t240885, lean6_102071); const Value t240885r = invoke(t240884, NM(2), SITE(151702), t240885->a, uint32_t(t240885->n)); keep(t240885); t240885r; }); });
}
}
}

double a2_102082 = 0.0;
{ double e_102103 = 1.0;
for (; ({ double t240888 = e_102103; less(Value(t240888), lengthOf(h4_102077, SITE(151703)), 2); }); (e_102103 = (e_102103 + 1.0))) {
{
if (((({ double t240889 = e_102103; less(Value(t240889), lengthOf(h4_102077, SITE(151704)), 0); }) && (std::fabs(({ Value t240890 = element(h4_102077, e_102103); (num(t240890) - num(element(h4_102077, a2_102082))); })) < 0.5)) && (({ double t240891 = e_102103; (t240891 - a2_102082); }) < 12.0))) {
continue;
}
double m0_102104 = ({ double t240894 = (-num(half6_102070)); Jmax(t240894, num(({ Value t240893 = get(T6_102075, NM(321), SITE(151705)); add(t240893, Value(({ double t240892 = a2_102082; (t240892 * num(get(T6_102075, NM(681), SITE(151706)))); }))); }))); }); double m1_102105 = Jmin(num(half6_102070), num(({ Value t240896 = get(T6_102075, NM(321), SITE(151707)); add(t240896, Value(({ double t240895 = e_102103; (t240895 * num(get(T6_102075, NM(681), SITE(151708)))); }))); }))); Value H7_102106 = element(h4_102077, a2_102082);
if ((less(H7_102106, Value(2.4), 1) && (m1_102105 > m0_102104))) {
{
(void)({ Value t240899 = ({ const Value t240897[] = {Value(m0_102104), Value(0.0)}; call(put7_102069, undefined, t240897, uint32_t(2)); }); f17226(t240899, ({ const Value t240898[] = {Value(m1_102105), Value(0.0)}; call(put7_102069, undefined, t240898, uint32_t(2)); }), H7_102106, H7_102106, V5_102076, lean6_102071); });
for (Walk t240900(listed({listed({Value(m0_102104), element(h4_102077, (a2_102082 - 1.0))}), listed({Value(m1_102105), element(h4_102077, e_102103)})})); t240900.next();) { const Value t240901 = listOf(t240900.now()); Value m3_102107 = element(t240901, 0.0); Value near15_102108 = element(t240901, 1.0);
if (!less(near15_102108, Value((num(H7_102106) - 1.5)), 1)) {
(void)({ Value t240904 = ({ const Value t240902[] = {m3_102107, Value(0.0)}; call(put7_102069, undefined, t240902, uint32_t(2)); }); f17226(t240904, ({ const Value t240903[] = {m3_102107, deep4_102072}; call(put7_102069, undefined, t240903, uint32_t(2)); }), H7_102106, H7_102106, V5_102076, lean6_102071); });
}
}
}
}
(void)(a2_102082 = e_102103);
}
} }
if (truthy(lengthOf(V5_102076, SITE(151709)))) {
(void)({ const Value t240908 = ({ const Value t240905 = get(self, NM(522), SITE(151710)); ({ const Value t240906[] = {TX(198), ({ const Value t240907[] = {V5_102076}; construct(global(NM(205), SITE(151711)), t240907, uint32_t(1)); })}; invoke(t240905, NM(1889), SITE(151712), t240906, uint32_t(2)); }); }); set(i_102068, NM(234), t240908, SITE(151713)); t240908; });
}
return undefined;
}
// pt 143000
Value f17233(Value p_102173, Value y_102174, Value out10_102150, Value i_102149, Value off3_102156) { Globals& G = *now_; 
Value v_102175 = ({ const Value t241035[] = {p_102173, f17231(p_102173, i_102149, off3_102156)}; call(G.aside_4148, undefined, t241035, uint32_t(2)); });
return listed({({ Value t241036 = get(p_102173, NM(7), SITE(151842)); add(t241036, element(v_102175, 0.0)); }), add(Value(({ Value t241037 = get(p_102173, NM(542), SITE(151843)); (num(t241037) - num(get(out10_102150, NM(8), SITE(151844)))); })), y_102174), ({ Value t241038 = get(p_102173, NM(493), SITE(151845)); add(t241038, element(v_102175, 1.0)); })});
}
// function 145146
Value w17366(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102738 = c.fn->held_()[0]; Box* u_102742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_102747 = c.fn->held_()[2];  Value __102750 = c[0]; Value j_102751 = c[1]; 
double a2_102752 = ({ double t242448 = (num(j_102751) / num(n3_102738)); (t242448 * G.TAU60_4756); });
return ({ const Value t242449[] = {({ const Value t242450 = u_102742->v; ({ const Value t242451[] = {Value(function(w17367, "", 1, {Value(a2_102752)}, 2))}; invoke(t242450, NM(16), SITE(153146), t242451, uint32_t(1)); }); }), w_102747, Value(std::sin(a2_102752))}; call(G.add10_4757, undefined, t242449, uint32_t(3)); });
}
// at13 145162
Value w17370(const Call& c) { (void)c;     Value x_102766 = c[0]; Value tail4_102767 = c[1]; 
return Value(((num(x_102766) - num(tail4_102767)) * 100.0));
}
// full 145834
Value w17451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103052 = c[0]; Value t243238 = c[1]; if (t243238.undef()) t243238 = Value(1500.0); Value far8_103053 = t243238; 
double b_103054 = (less(far8_103053, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103055 = std::floor(((num(s2_103052) - b_103054) / 100.0));
for (; ({ double t243240 = k_103055; (t243240 < std::floor((num(add(s2_103052, far8_103053)) / 100.0))); }); (k_103055 = (k_103055 + 1.0))) {
if (!truthy(({ const Value t243241 = get(self, NM(450), SITE(153913)); ({ const Value t243242[] = {Value(k_103055)}; invoke(t243241, NM(84), SITE(153914), t243242, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103056 = std::floor(((num(s2_103052) - b_103054) / 200.0));
for (; ({ double t243244 = k_103056; (t243244 < std::floor((num(add(s2_103052, far8_103053)) / 200.0))); }); (k_103056 = (k_103056 + 1.0))) {
if (!truthy(({ const Value t243245 = get(self, NM(53), SITE(153915)); ({ const Value t243246[] = {Value(k_103056)}; invoke(t243245, NM(84), SITE(153916), t243246, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t243248; t243248 = element(({ const Value t243249 = get(self, NM(602), SITE(153917)); if (t243249.none()) goto L243247; get(t243249, NM(152), SITE(153918)); }), 0.0); L243247: t243248; })));
}
// function 147842
Value w17605(const Call& c) { (void)c;     Value a2_103995 = c[0]; Value b_103996 = c[1]; 
return Value(({ Value t245702 = get(b_103996, NM(550), SITE(155989)); (num(t245702) - num(get(a2_103995, NM(550), SITE(155990)))); }));
}
// function 149339
Value w17744(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_104712 = c.fn->held_()[0]; const Value K2_104705 = c.fn->held_()[1]; const Value L5_104706 = c.fn->held_()[2]; const Value s2_104708 = c.fn->held_()[3]; const Value time_104711 = c.fn->held_()[4];   
return f5313(self, C7_104712, K2_104705, L5_104706, s2_104708, time_104711);
}
// function 149665
Value w17775(const Call& c) { (void)c;   const Value po_105002 = c.fn->held_()[0]; const double k_105014 = num(c.fn->held_()[1]); const Value c2_105011 = c.fn->held_()[2];  const Value t248470 = listOf(c[0]); Value l_105042 = element(t248470, 1.0); Value w_105043 = element(t248470, 2.0); Value e_105044 = element(t248470, 3.0); Value i_105045 = c[1]; 
(void)({ const Value t248471 = po_105002; ({ const Value t248472[] = {listed({element(l_105042, 0.0), element(l_105042, 1.0), element(l_105042, 2.0), Value((num(w_105043) * k_105014))}), Value((4.0 + (num(i_105045) * 4.0)))}; invoke(t248471, NM(76), SITE(158437), t248472, uint32_t(2)); }); });
(void)({ double t248473 = (num(e_105044) * k_105014); f17774(t248473, element(l_105042, 4.0), c2_105011); });
return undefined;
}
// constructor 149864
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248669 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(158), t248669, SITE(158575)); t248669; });
(void)({ const Value t248670 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(68), t248670, SITE(158576)); t248670; });
(void)({ const Value t248671 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(3699), t248671, SITE(158577)); t248671; });
(void)({ const Value t248672 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(3700), t248672, SITE(158578)); t248672; });
(void)({ const Value t248673 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(456), t248673, SITE(158579)); t248673; });
(void)({ const Value t248674 = call(G.sheet6_4962, undefined, nullptr, uint32_t(0)); set(self, NM(3701), t248674, SITE(158580)); t248674; });
(void)({ const double t248675 = 1.0; set(self, NM(1191), Value(t248675), SITE(158581)); t248675; });
(void)({ const Value t248676 = TX(2); set(self, NM(3702), t248676, SITE(158582)); t248676; });
(void)({ const Value t248677 = construct(G.Clock_4973, nullptr, uint32_t(0)); set(self, NM(2212), t248677, SITE(158583)); t248677; });
(void)({ const Value t248679 = ({ const Value t248678[] = {G.chief_236}; construct(G.Clocks_237, t248678, uint32_t(1)); }); set(self, NM(2358), t248679, SITE(158584)); t248679; });
(void)({ const Value t248680 = TX(2); set(self, NM(1305), t248680, SITE(158585)); t248680; });
(void)({ const double t248681 = 0.0; set(self, NM(81), Value(t248681), SITE(158586)); t248681; });
return self;
}
// function 150157
Value w17828(const Call& c) { (void)c;     Value g_105330 = c[0]; 
return get(g_105330, NM(150), SITE(159220));
}
// hand 151301
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value o_105879 = c[0]; Value s2_105880 = c[1]; Value n3_105881 = c[2]; 
Value q2_105882 = element(G.SPOTS_5048, n3_105881);
(void)({ double t250258 = (9.0 + (num(s2_105880) * 2.0)); ({ const Value t250257 = element(q2_105882, 0.0); put(o_105879, Value(t250258), t250257); t250257; }); });
(void)({ double t250260 = (10.0 + (num(s2_105880) * 2.0)); ({ const Value t250259 = element(q2_105882, 1.0); put(o_105879, Value(t250260), t250259); t250259; }); });
return undefined;
}
// beckon 151455
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value o_105953 = c[0]; Value u_105954 = c[1]; 
(void)({ const Value t250447[] = {o_105953, Value(G.STAND2_5034), Value(0.0), Value(0.0), TX(1413), TX(1413)}; call(G.pose3_5050, undefined, t250447, uint32_t(6)); });
double s2_105955 = std::sin(((num(u_105954) * G.TAU63_5010) * 0.9));
(void)({ const Value t250448 = o_105953; const Value t250449 = Value(10.0); const Value t250450 = element(t250448, t250449); const double t250451 = (num(t250450) - (0.16 + (0.16 * s2_105955))); put(t250448, t250449, Value(t250451)); t250451; });
(void)({ const Value t250452 = o_105953; const Value t250453 = Value(12.0); const Value t250454 = element(t250452, t250453); const double t250455 = (num(t250454) - (0.16 + (0.16 * s2_105955))); put(t250452, t250453, Value(t250455)); t250455; });
(void)({ const Value t250456 = o_105953; const Value t250457 = Value(9.0); const Value t250458 = element(t250456, t250457); const Value t250459 = add(t250458, Value(0.1)); put(t250456, t250457, t250459); t250459; });
(void)({ const Value t250460 = o_105953; const Value t250461 = Value(11.0); const Value t250462 = element(t250460, t250461); const Value t250463 = add(t250462, Value(0.1)); put(t250460, t250461, t250463); t250463; });
return undefined;
}
// see3 152370
Value f17988(double d_106248) { Globals& G = *now_; 
return ({ const Value t251545[] = {Value(d_106248), Value(0.4)}; call(G.turn5_5068, undefined, t251545, uint32_t(2)); });
}
// laid 152837
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106459 = c[0]; Value at19_106460 = c[1]; Value tone3_106461 = c[2]; Value w_106462 = c[3]; 
if (!truthy(get(self, NM(702), SITE(161621)))) {
return undefined;
}
Value M7_106463 = get(self, NM(1416), SITE(161622)); Value A3_106464 = get(self, NM(1502), SITE(161623));
(void)({ const Value t252378 = x_106459; invoke(t252378, NM(35), SITE(161624), nullptr, uint32_t(0)); });
(void)({ const Value t252379 = TX(241); set(x_106459, NM(325), t252379, SITE(161625)); t252379; });
(void)({ const Value t252380 = TX(225); set(x_106459, NM(303), t252380, SITE(161626)); t252380; });
{ double i_106465 = 0.0;
for (; ({ double t252382 = i_106465; (t252382 < G.NM3_4570); }); (i_106465 = (i_106465 + 1.0))) {
{
Value k_106466 = element(M7_106463, ((i_106465 * 4.0) + 3.0));
if (!truthy(k_106466)) {
continue;
}
Value s0_106467 = element(M7_106463, (i_106465 * 4.0)); Value s1_106468 = element(M7_106463, ((i_106465 * 4.0) + 1.0)); Value z0_106469 = element(A3_106464, (i_106465 * 2.0)); Value z1_106470 = element(A3_106464, ((i_106465 * 2.0) + 1.0)); Value a2_106471 = ({ const Value t252383[] = {s0_106467, z0_106469}; call(at19_106460, undefined, t252383, uint32_t(2)); }); Value b_106472 = ({ const Value t252384[] = {s1_106468, z1_106470}; call(at19_106460, undefined, t252384, uint32_t(2)); });
if ((less(element(b_106472, 0.0), Value((-4.0)), 0) || ({ Value t252385 = element(a2_106471, 0.0); less(t252385, add(w_106462, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t252386 = element(M7_106463, ((i_106465 * 4.0) + 2.0)); set(x_106459, NM(30), t252386, SITE(161627)); t252386; });
(void)({ const Value t252389 = ({ const Value t252387[] = {({ Value t252388 = G.MARKR_5086; element(t252388, (num(k_106466) - 1.0)); })}; call(tone3_106461, undefined, t252387, uint32_t(1)); }); set(x_106459, NM(289), t252389, SITE(161628)); t252389; });
(void)({ const double t252390 = (equal(k_106466, Value(2.0)) ? 1.5 : 2.0); set(x_106459, NM(290), Value(t252390), SITE(161629)); t252390; });
(void)({ const Value t252391 = x_106459; invoke(t252391, NM(119), SITE(161630), nullptr, uint32_t(0)); });
(void)({ const Value t252392 = x_106459; ({ const Value t252393[] = {element(a2_106471, 0.0), add(element(a2_106471, 1.0), Value(1.0))}; invoke(t252392, NM(326), SITE(161631), t252393, uint32_t(2)); }); });
double n3_106473 = Jmin(60.0, std::ceil(((num(s1_106468) - num(s0_106467)) / 4.0)));
{ double j_106474 = 1.0;
for (; (j_106474 < n3_106473); (j_106474 = (j_106474 + 1.0))) {
{
Value q2_106475 = ({ const Value t252395[] = {add(s0_106467, Value((({ double t252396 = (num(s1_106468) - num(s0_106467)); (t252396 * j_106474); }) / n3_106473))), add(z0_106469, Value((({ double t252397 = (num(z1_106470) - num(z0_106469)); (t252397 * j_106474); }) / n3_106473)))}; call(at19_106460, undefined, t252395, uint32_t(2)); });
(void)({ const Value t252398 = x_106459; ({ const Value t252399[] = {element(q2_106475, 0.0), add(element(q2_106475, 1.0), Value(1.0))}; invoke(t252398, NM(276), SITE(161632), t252399, uint32_t(2)); }); });
}
} }
(void)({ const Value t252400 = x_106459; ({ const Value t252401[] = {Value(({ Value t252402 = element(b_106472, 0.0); Jmax(num(t252402), num(add(element(a2_106471, 0.0), Value(1.0)))); })), add(element(b_106472, 1.0), Value(1.0))}; invoke(t252400, NM(276), SITE(161633), t252401, uint32_t(2)); }); });
(void)({ const Value t252403 = x_106459; invoke(t252403, NM(291), SITE(161634), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252404 = x_106459; invoke(t252404, NM(40), SITE(161635), nullptr, uint32_t(0)); });
return undefined;
}
// steam 154317
Value w18105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107306 = c[0]; Value q2_107307 = c[1]; Value L5_107308 = c[2]; 
Value C7_107309 = get(self, NM(186), SITE(163584)); Value f3_107310 = get(self, NM(767), SITE(163585)); Value u_107311 = get(self, NM(174), SITE(163586));
if (truthy(({ const Value t254551 = ({ const Value t254550 = ({ const Value t254549 = ({ const Value t254548 = ({ const Value t254547 = get(A3_107306, NM(3615), SITE(163587)); truthy(t254547) ? t254547 : Value(!equal(get(self, NM(83), SITE(163588)), TX(1563))); }); truthy(t254548) ? t254548 : Value(!less(get(C7_107309, NM(2134), SITE(163589)), Value(0.2), 1)); }); truthy(t254549) ? t254549 : Value(less(u_107311, Value(0.0), 0)); }); truthy(t254550) ? t254550 : Value(less(u_107311, Value(9.0), 1)); }); truthy(t254551) ? t254551 : Value(equal(get(C7_107309, NM(83), SITE(163590)), TX(772))); }))) {
return undefined;
}
double v_107312 = std::fabs(num(({ const Value t254552 = get(f3_107310, NM(296), SITE(163591)); !t254552.none() ? t254552 : get(self, NM(1110), SITE(163592)); }))); double much2_107313 = ({ double t254555 = ({ double t254553 = (0.45 + (0.55 * std::exp(((-num(u_107311)) * 0.7)))); (t254553 * std::exp(((-Jmax(0.0, (num(u_107311) - 4.0))) * 0.6))); }); (t254555 * num(({ const Value t254554[] = {Value((num(u_107311) * 7.0))}; call(G.clamp20_5088, undefined, t254554, uint32_t(1)); }))); }); double T6_107314 = (1.15 / (0.7 + (v_107312 * 0.07))); Value mid6_107315 = (truthy(get(self, NM(484), SITE(163597))) ? get(get(self, NM(124), SITE(163593)), NM(642), SITE(163594)) : Value(({ Value t254556 = get(f3_107310, NM(321), SITE(163595)); (num(t254556) - num(get(C7_107309, NM(148), SITE(163596)))); }))); Value white2_107316 = ({ const Value t254557 = L5_107308; ({ const Value t254558[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t254557, NM(193), SITE(163598), t254558, uint32_t(1)); }); }); Value blue2_107317 = ({ const Value t254559 = L5_107308; ({ const Value t254560[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t254559, NM(193), SITE(163599), t254560, uint32_t(1)); }); });
Value o_107318 = ({ const Value t254561 = self; ({ const Value t254562[] = {A3_107306, q2_107307, mid6_107315, get(get(self, NM(124), SITE(163600)), NM(271), SITE(163601)), Value(0.0)}; invoke(t254561, NM(81), SITE(163602), t254562, uint32_t(5)); }); }); double eye5_107319 = ({ double t254567 = ({ double t254564 = ({ Value t254563 = element(get(A3_107306, NM(287), SITE(163603)), 0.0); (num(t254563) - num(element(o_107318, 0.0))); }); (t254564 * num(element(get(A3_107306, NM(1822), SITE(163604)), 0.0))); }); (t254567 + ({ double t254566 = ({ Value t254565 = element(get(A3_107306, NM(287), SITE(163605)), 2.0); (num(t254565) - num(element(o_107318, 2.0))); }); (t254566 * num(element(get(A3_107306, NM(1822), SITE(163606)), 2.0))); })); }); double from4_107320 = (num(get(C7_107309, NM(85), SITE(163607))) * 0.44);
{ double i_107321 = 0.0;
for (; (i_107321 < 22.0); (i_107321 = (i_107321 + 1.0))) {
{
double a2_107322 = ({ double t254569 = (num(u_107311) / T6_107314); (t254569 + (i_107321 / 22.0)); }); double w_107323 = Jmod(a2_107322, 1.0); double n3_107324 = ((std::floor(a2_107322) * 22.0) + i_107321); Value x_107325 = ({ const Value t254570[] = {Value((from4_107320 - (0.5 * num(({ const Value t254571[] = {Value((n3_107324 + 5.0))}; call(G.rand_5094, undefined, t254571, uint32_t(1)); }))))), Value((eye5_107319 + 0.8)), Value(w_107323)}; call(G.mix13_5089, undefined, t254570, uint32_t(3)); }); double near15_107326 = (num(x_107325) - eye5_107319);
if ((near15_107326 < 0.75)) {
continue;
}
double side8_107327 = (({ double t254573 = (num(({ const Value t254572[] = {Value((n3_107324 + 9.0))}; call(G.rand_5094, undefined, t254572, uint32_t(1)); })) - 0.5); (t254573 * num(get(C7_107309, NM(4), SITE(163608)))); }) * (0.85 + (0.3 * w_107323))); Value y_107328 = ({ const Value t254574[] = {Value((num(get(C7_107309, NM(140), SITE(163609))) * 0.52)), Value(({ double t254577 = (({ Value t254575 = element(get(A3_107306, NM(287), SITE(163610)), 1.0); (num(t254575) - num(element(o_107318, 1.0))); }) - 0.25); (t254577 + (0.55 * num(({ const Value t254576[] = {Value((n3_107324 + 7.0))}; call(G.rand_5094, undefined, t254576, uint32_t(1)); })))); })), Value(Jpow(w_107323, 0.8))}; call(G.mix13_5089, undefined, t254574, uint32_t(3)); }); Value p_107329 = ({ const Value t254578 = self; ({ const Value t254579[] = {A3_107306, q2_107307, add(mid6_107315, x_107325), add(get(get(self, NM(124), SITE(163611)), NM(271), SITE(163612)), Value(side8_107327)), y_107328}; invoke(t254578, NM(81), SITE(163613), t254579, uint32_t(5)); }); });
(void)({ const Value t254580 = get(A3_107306, NM(3162), SITE(163614)); ({ const Value t254581[] = {element(p_107329, 0.0), element(p_107329, 1.0), element(p_107329, 2.0), Value((0.24 + (0.46 * w_107323))), (less(({ const Value t254582[] = {Value((n3_107324 + 1.0))}; call(G.rand_5094, undefined, t254582, uint32_t(1)); }), Value(0.65), 0) ? white2_107316 : blue2_107317), Value(Jmin(1.0, ({ double t254585 = ((((0.85 * much2_107313) * Jmin(1.0, (w_107323 * 5.0))) * (1.0 - (w_107323 * 0.55))) * num(({ const Value t254583[] = {Value(((near15_107326 - 0.75) / 0.4))}; call(G.clamp20_5088, undefined, t254583, uint32_t(1)); }))); (t254585 / num(({ const Value t254584[] = {Value(((near15_107326 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_5088, undefined, t254584, uint32_t(2)); }))); })))}; invoke(t254580, NM(261), SITE(163615), t254581, uint32_t(6)); }); });
}
} }
return undefined;
}
// KIND13 157925
Value w18436(const Call& c) { Globals& G = *now_; (void)c;     Value i_108738 = c[0]; 
return (truthy(({ const Value t258861 = f5444(i_108738); !truthy(t258861) ? t258861 : Value(!truthy(({ const Value t258860[] = {i_108738}; call(G.mayRace_5266, undefined, t258860, uint32_t(1)); }))); })) ? i_108738 : Value(0.0));
}
// want 157959
Value w18442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_108748 = c[0]; 
Value n3_108749 = get(get(self, NM(549), SITE(167886)), NM(1392), SITE(167887));
if ((!truthy(n3_108749) || equal(get(self, NM(1891), SITE(167888)), yes_108748))) {
return undefined;
}
if (truthy(yes_108748)) {
{
Value no_108750 = ({ const Value t258904 = self; ({ const Value t258905[] = {n3_108749}; invoke(t258904, NM(1156), SITE(167889), t258905, uint32_t(1)); }); });
if (truthy(no_108750)) {
return ({ const Value t258906 = get(self, NM(60), SITE(167890)); ({ const Value t258907[] = {no_108750, TX(5301), Value(4000.0)}; invoke(t258906, NM(1173), SITE(167891), t258907, uint32_t(3)); }); });
}
}
}
(void)({ const Value t258908 = yes_108748; set(self, NM(1891), t258908, SITE(167892)); t258908; });
(void)({ const Value t258909 = n3_108749; ({ const Value t258910[] = {listed({get(G.SAY4_5203, NM(3937), SITE(167893)), Value(0.0), Value((truthy(yes_108748) ? 1.0 : 0.0))})}; invoke(t258909, NM(2343), SITE(167894), t258910, uint32_t(1)); }); });
(void)({ const Value t258911 = get(self, NM(60), SITE(167895)); invoke(t258911, NM(3938), SITE(167896), nullptr, uint32_t(0)); });
(void)({ const Value t258912 = self; invoke(t258912, NM(1820), SITE(167897), nullptr, uint32_t(0)); });
if (truthy(get(n3_108749, NM(3935), SITE(167898)))) {
(void)({ const Value t258913 = self; ({ const Value t258914[] = {n3_108749}; invoke(t258913, NM(99), SITE(167899), t258914, uint32_t(1)); }); });
}
return undefined;
}
// card 158078
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259104 = get(self, NM(220), SITE(168099)); !truthy(t259104) ? t259104 : get(({ const Value t259103 = get(self, NM(60), SITE(168100)); invoke(t259103, NM(2529), SITE(168101), nullptr, uint32_t(0)); }), NM(610), SITE(168102)); }))) {
(void)({ const Value t259105 = get(self, NM(60), SITE(168103)); invoke(t259105, NM(3942), SITE(168104), nullptr, uint32_t(0)); });
}
return undefined;
}
// news 158405
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_108910 = c[0]; Value a2_108911 = c[1]; 
Value n3_108912 = get(self, NM(1392), SITE(168615)); const Value t259502 = get(self, NM(60), SITE(168616)); needObject(t259502); Value S44_108913 = get(t259502, NM(846), SITE(168617)); Value say6_108914 = get(t259502, NM(1173), SITE(168618)); Value who3_108915 = get(self, NM(424), SITE(168619)); bool strip6_108916 = (equal(get(S44_108913, NM(1221), SITE(168620)), TX(52)) && !truthy(get(S44_108913, NM(680), SITE(168621))));
if (!truthy(n3_108912)) {
return undefined;
}
if (equal(w_108910, get(G.NEWS_5184, NM(3966), SITE(168622)))) {
{
(void)({ const Value t259503 = n3_108912; invoke(t259503, NM(780), SITE(168623), nullptr, uint32_t(0)); });
(void)({ const Value t259504 = TX(2); set(self, NM(2319), t259504, SITE(168624)); t259504; });
(void)({ const Value t259505 = null; set(self, NM(1820), t259505, SITE(168625)); t259505; });
}
}
if ((equal(w_108910, get(G.NEWS_5184, NM(3967), SITE(168626))) && !truthy(get(n3_108912, NM(3935), SITE(168627))))) {
(void)({ const Value t259506 = self; ({ const Value t259507[] = {n3_108912}; invoke(t259506, NM(304), SITE(168628), t259507, uint32_t(1)); }); });
}
if (((equal(w_108910, get(G.NEWS_5184, NM(3966), SITE(168629))) || equal(w_108910, get(G.NEWS_5184, NM(3909), SITE(168630)))) && strip6_108916)) {
(void)({ const Value t259508 = get(self, NM(60), SITE(168631)); invoke(t259508, NM(3950), SITE(168632), nullptr, uint32_t(0)); });
}
if (equal(w_108910, get(G.NEWS_5184, NM(3968), SITE(168633)))) {
{
(void)({ const Value t259509 = null; set(self, NM(1820), t259509, SITE(168634)); t259509; });
if (truthy(get(self, NM(2162), SITE(168635)))) {
{
(void)({ const bool t259510 = false; set(get(S44_108913, NM(617), SITE(168636)), NM(610), Value(t259510), SITE(168637)); t259510; });
(void)({ const Value t259511 = self; ({ const Value t259512[] = {n3_108912}; invoke(t259511, NM(304), SITE(168638), t259512, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t259516 = equal(w_108910, get(G.NEWS_5184, NM(3969), SITE(168639))); !t259516 ? Value(t259516) : ({ Value t259514; t259514 = ({ const Value t259515 = get(S44_108913, NM(2551), SITE(168640)); if (t259515.none()) goto L259513; get(t259515, NM(1015), SITE(168641)); }); L259513: t259514; }); }))) {
(void)({ Value t259518 = get(S44_108913, NM(2551), SITE(168643)); ({ const Value t259517 = get(n3_108912, NM(732), SITE(168642)); set(t259518, NM(732), t259517, SITE(168644)); t259517; }); });
}
if (equal(w_108910, get(G.NEWS_5184, NM(3970), SITE(168645)))) {
{
Value drove2_108917 = ({ const Value t259520 = get(get(self, NM(695), SITE(168646)), NM(220), SITE(168647)); !truthy(t259520) ? t259520 : Value(!truthy(get(get(({ const Value t259519 = get(self, NM(60), SITE(168648)); invoke(t259519, NM(2529), SITE(168649), nullptr, uint32_t(0)); }), NM(219), SITE(168650)), NM(2072), SITE(168651)))); });
(void)({ const Value t259521 = self; invoke(t259521, NM(101), SITE(168652), nullptr, uint32_t(0)); });
return ({ const Value t259522[] = {glue({who3_108915, TX(14377), (truthy(drove2_108917) ? TX(14291) : TX(2))}), TX(5301), Value(4000.0)}; call(say6_108914, undefined, t259522, uint32_t(3)); });
}
}
if (!strip6_108916) {
return undefined;
}
if (equal(w_108910, get(G.NEWS_5184, NM(3971), SITE(168653)))) {
(void)({ const Value t259523[] = {TX(14378), TX(2), Value(2500.0)}; call(say6_108914, undefined, t259523, uint32_t(3)); });
}
if (equal(w_108910, get(G.NEWS_5184, NM(3972), SITE(168654)))) {
(void)({ const Value t259524[] = {glue({TX(14379), (equal(a2_108911, Value(4.0)) ? TX(14380) : TX(14381)), TX(14382)}), TX(5301), Value(4000.0)}; call(say6_108914, undefined, t259524, uint32_t(3)); });
}
if (equal(w_108910, get(G.NEWS_5184, NM(3973), SITE(168655)))) {
(void)({ const Value t259525[] = {glue({who3_108915, TX(14383)}), TX(5301), Value(4000.0)}; call(say6_108914, undefined, t259525, uint32_t(3)); });
}
if ((equal(w_108910, get(G.NEWS_5184, NM(3974), SITE(168656))) || equal(w_108910, get(G.NEWS_5184, NM(3676), SITE(168657))))) {
(void)({ const Value t259526[] = {glue({who3_108915, TX(14384)}), TX(3061), Value(2500.0)}; call(say6_108914, undefined, t259526, uint32_t(3)); });
}
return undefined;
}
// function 158613
Value w18515(const Call& c) { (void)c;     Value p2_108971 = c[0]; 
return get(get(p2_108971, NM(186), SITE(168966)), NM(425), SITE(168967));
}
// may 159169
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109097 = c[0]; Value t260459 = c[1]; if (t260459.undef()) t260459 = Value(0.0); Value pri_109098 = t260459; 
Value k_109099 = element(G.KIND14_5310, g_109097);
return ({ const Value t260465 = ({ const Value t260462 = ({ const Value t260460 = k_109099; !truthy(t260460) ? t260460 : element(get(self, NM(1625), SITE(169543)), g_109097); }); !truthy(t260462) ? t260462 : Value(({ Value t260461 = get(self, NM(110), SITE(169544)); less(t260461, element(k_109099, 2.0), 3); })); }); !truthy(t260465) ? t260465 : Value((less(pri_109098, Value(1.0), 1) || ({ Value t260464 = get(self, NM(174), SITE(169545)); less(t260464, ({ const Value t260463 = element(get(self, NM(723), SITE(169546)), g_109097); !t260463.none() ? t260463 : Value((-1.0)); }), 3); }))); });
}
// function 159577
Value w18637(const Call& c) { (void)c;     Value e_109306 = c[0]; 
return Value((({ double t261323 = ({ Value t261320 = ({ const Value t261316 = e_109306; ({ const Value t261317[] = {TX(265), TX(179), TX(14434)}; invoke(t261316, NM(81), SITE(170321), t261317, uint32_t(3)); }); }); (num(t261320) * num(({ Value t261319 = ({ Value t261318 = get(e_109306, NM(4063), SITE(170322)); add(t261318, get(e_109306, NM(426), SITE(170323))); }); add(t261319, Value((0.2 * num(get(e_109306, NM(576), SITE(170324)))))); }))); }); (t261323 * num(({ const Value t261321 = e_109306; ({ const Value t261322[] = {Value(60.0), Value(185.0)}; invoke(t261321, NM(678), SITE(170325), t261322, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159649
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value e_109373 = c[0]; 
return Value((({ Value t261780 = ({ Value t261777 = ({ const Value t261775[] = {e_109373, TX(2100)}; call(G.at16_5326, undefined, t261775, uint32_t(2)); }); add(t261777, Value((0.5 * num(({ const Value t261776[] = {e_109373, TX(14453), TX(11591), TX(14456), TX(14452)}; call(G.at16_5326, undefined, t261776, uint32_t(5)); }))))); }); (num(t261780) * num(({ Value t261779 = ({ Value t261778 = get(e_109373, NM(576), SITE(170545)); add(t261778, get(e_109373, NM(426), SITE(170546))); }); add(t261779, get(e_109373, NM(4063), SITE(170547))); }))); }) * 0.6));
}
// function 159688
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value e_109408 = c[0]; 
return Value(({ double t262032 = (({ double t262031 = (truthy(({ const Value t262029 = ({ const Value t262026 = e_109408; ({ const Value t262027[] = {TX(2054)}; invoke(t262026, NM(81), SITE(170664), t262027, uint32_t(1)); }); }); truthy(t262029) ? t262029 : ({ const Value t262028[] = {e_109408, TX(2104), TX(2105)}; call(G.at16_5326, undefined, t262028, uint32_t(3)); }); })) ? 1.0 : 0.0); (t262031 * num(({ const Value t262030[] = {e_109408, Value(3.0), Value(6.0)}; call(G.airy_5331, undefined, t262030, uint32_t(3)); }))); }) * 0.6); (t262032 * double(less(get(e_109408, NM(140), SITE(170665)), Value(2000.0), 0))); }));
}
// function 159720
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109439 = c[0]; 
return Value((({ Value t262314 = ({ const Value t262309 = ({ const Value t262302 = e_109439; ({ const Value t262303[] = {TX(14483), Value(800.0)}; invoke(t262302, NM(2416), SITE(170775), t262303, uint32_t(2)); }); }); truthy(t262309) ? t262309 : Value((0.5 * num(({ const Value t262308 = ({ const Value t262304 = e_109439; ({ const Value t262305[] = {TX(12682), Value(800.0)}; invoke(t262304, NM(2416), SITE(170776), t262305, uint32_t(2)); }); }); truthy(t262308) ? t262308 : ({ const Value t262306 = e_109439; ({ const Value t262307[] = {TX(1468), Value(800.0)}; invoke(t262306, NM(2416), SITE(170777), t262307, uint32_t(2)); }); }); })))); }); (num(t262314) * num(({ Value t262313 = get(e_109439, NM(576), SITE(170778)); add(t262313, (equal(get(e_109439, NM(104), SITE(170781)), TX(560)) ? ({ Value t262312 = get(e_109439, NM(426), SITE(170779)); add(t262312, Value(({ double t262311 = (0.7 * num(get(e_109439, NM(607), SITE(170780)))); (t262311 * num(({ const Value t262310[] = {e_109439, Value(18.0), Value(21.5)}; call(G.hours_5327, undefined, t262310, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 159746
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value e_109463 = c[0]; 
return Value((({ double t262442 = ({ Value t262441 = ({ const Value t262439 = get(e_109463, NM(1743), SITE(170851)); truthy(t262439) ? t262439 : ({ const Value t262438[] = {e_109463, TX(2213), TX(11665)}; call(G.at16_5326, undefined, t262438, uint32_t(3)); }); }); (num(t262441) * num(({ const Value t262440[] = {get(e_109463, NM(578), SITE(170852)), Value(1.0), Value(4.0)}; call(G.up3_5324, undefined, t262440, uint32_t(3)); }))); }); (t262442 * double(less(get(e_109463, NM(490), SITE(170853)), Value((-2.0)), 1))); }) * 0.9));
}
// up4 159804
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value x_109509 = c[0]; Value a2_109510 = c[1]; Value b_109511 = c[2]; 
Value t_109512 = ({ const Value t262559[] = {Value(({ double t262560 = (num(x_109509) - num(a2_109510)); (t262560 / (num(b_109511) - num(a2_109510))); }))}; call(G.lim4_5345, undefined, t262559, uint32_t(1)); });
return Value(({ double t262561 = (num(t_109512) * num(t_109512)); (t262561 * (3.0 - (2.0 * num(t_109512)))); }));
}
// function 159928
Value w18914(const Call& c) { (void)c;     Value e_109591 = c[0]; 
return Value(({ Value t263124 = ({ const Value t263120 = e_109591; ({ const Value t263121[] = {TX(628), TX(492), TX(34), TX(3653)}; invoke(t263120, NM(81), SITE(171203), t263121, uint32_t(4)); }); }); (num(t263124) * num(({ Value t263123 = ({ double t263122 = (num(get(e_109591, NM(4063), SITE(171204))) * 2.0); add(Value(t263122), get(e_109591, NM(426), SITE(171205))); }); add(t263123, Value((0.3 * num(get(e_109591, NM(576), SITE(171206)))))); }))); }));
}
// straps 163181
Value w19363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111147 = c[0]; 
const Value t268592 = get(self, NM(296), SITE(175988)); needObject(t268592); Value k_111148 = get(t268592, NM(152), SITE(175989)); Value X_111149 = get(t268592, NM(477), SITE(175990)); Value g_111150 = get(get(self, NM(296), SITE(175991)), NM(8), SITE(175992)); Value A3_111151 = ({ Value t268593 = G.ART2_708; element(t268593, get(self, NM(495), SITE(175993))); }); Value kind3_111152 = get(get(self, NM(2202), SITE(175994)), NM(83), SITE(175995)); Value ax2_111153 = get(A3_111151, NM(236), SITE(175996)); Value first4_111154 = element(ax2_111153, 0.0); Value end2_111155 = ({ const Value t268594 = ax2_111153; ({ const Value t268595[] = {Value((-1.0))}; invoke(t268594, NM(81), SITE(175997), t268595, uint32_t(1)); }); }); double hold4_111156 = Jmin(0.3, (num(get(first4_111154, NM(61), SITE(175998))) * 0.95)); Value o_111157 = get(get(self, NM(2202), SITE(175999)), NM(321), SITE(176000)); Value u_111158 = get(self, NM(81), SITE(176001));
Value one11_111159 = Value(function(w19364, "one11", 4, {u_111158, X_111149, o_111157, g_111150, k_111148, x_111147, self}, 2));
if (equal(kind3_111152, TX(558))) {
{
(void)({ const Value t268596[] = {add(get(A3_111151, NM(394), SITE(176002)), Value(0.75)), Value(0.5), Value((num(get(A3_111151, NM(394), SITE(176003))) - 0.3))}; call(one11_111159, undefined, t268596, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268597 = TX(241); set(x_111147, NM(325), t268597, SITE(176004)); t268597; });
if (equal(kind3_111152, TX(772))) {
{
(void)({ const Value t268598[] = {Value((num(get(end2_111155, NM(7), SITE(176005))) - 0.22)), Value((num(get(A3_111151, NM(42), SITE(176006))) * 0.74)), add(get(end2_111155, NM(7), SITE(176007)), Value(0.62))}; call(one11_111159, undefined, t268598, uint32_t(3)); });
(void)({ const Value t268599[] = {Value((-0.12)), Value((num(get(A3_111151, NM(42), SITE(176008))) * 0.5)), Value((num(get(A3_111151, NM(394), SITE(176009))) - 0.45))}; call(one11_111159, undefined, t268599, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268600[] = {Value(0.05), Value(hold4_111156), Value((num(get(A3_111151, NM(394), SITE(176010))) - 0.72)), Value(true)}; call(one11_111159, undefined, t268600, uint32_t(4)); });
(void)({ const Value t268601[] = {Value((-0.1)), Value(hold4_111156), Value((num(get(A3_111151, NM(394), SITE(176011))) - 0.52))}; call(one11_111159, undefined, t268601, uint32_t(3)); });
(void)({ const Value t268602[] = {Value((num(get(end2_111155, NM(7), SITE(176012))) - 0.05)), Value(hold4_111156), add(get(A3_111151, NM(166), SITE(176013)), Value(0.5)), Value(true)}; call(one11_111159, undefined, t268602, uint32_t(4)); });
(void)({ const Value t268603[] = {add(get(end2_111155, NM(7), SITE(176014)), Value(0.1)), Value(hold4_111156), add(get(A3_111151, NM(166), SITE(176015)), Value(0.32))}; call(one11_111159, undefined, t268603, uint32_t(3)); });
return undefined;
}
// function 164084
Value w19448(const Call& c) { (void)c;     Value a2_111637 = c[0]; Value b_111638 = c[1]; 
return Value(({ const double t270005 = ({ Value t270003 = get(b_111638, NM(550), SITE(177193)); (num(t270003) - num(get(a2_111637, NM(550), SITE(177194)))); }); truthy(t270005) ? t270005 : ({ Value t270004 = get(a2_111637, NM(495), SITE(177195)); (num(t270004) - num(get(b_111638, NM(495), SITE(177196)))); }); }));
}
// roam 164243
Value w19474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111808 = c[0]; Value far8_111809 = c[1]; Value t270296 = c[2]; if (t270296.undef()) t270296 = Value(1.0); Value k_111810 = t270296; Value t270297 = c[3]; if (t270297.undef()) t270297 = Value(0.0); Value y02_111811 = t270297; 
Value K2_111812 = get(self, NM(1195), SITE(177409)); Value P15_111813 = get(self, NM(876), SITE(177410)); Value L5_111814 = get(K2_111812, NM(207), SITE(177411)); Value line10_111815 = ({ const Value t270298[] = {get(K2_111812, NM(49), SITE(177412)), Value(0.7)}; call(G.css2_2554, undefined, t270298, uint32_t(2)); }); Value lk_111816 = ({ Value t270299 = add(get(self, NM(4170), SITE(177413)), TX(254)); add(t270299, Value(Jround((num(get(L5_111814, NM(65), SITE(177414))) * 40.0)))); }); Value I2_111817 = (equal(({ Value t270304; t270304 = ({ const Value t270305 = get(self, NM(1568), SITE(177420)); if (t270305.none()) goto L270303; get(t270305, NM(152), SITE(177421)); }); L270303: t270304; }), lk_111816) ? get(self, NM(1568), SITE(177415)) : ({ const Value t270302 = ({ const Value t270300 = global(NM(50), SITE(177416)); ({ const Value t270301[] = {construct(global(NM(679), SITE(177417)), nullptr, uint32_t(0)), made(SHAPE(229), {lk_111816})}; invoke(t270300, NM(55), SITE(177418), t270301, uint32_t(2)); }); }); set(self, NM(1568), t270302, SITE(177419)); t270302; })); Value tone3_111818 = Value(function(w19475, "tone3", 1, {I2_111817, L5_111814}, 2));
if ((!truthy(get(self, NM(234), SITE(177422))) || !truthy(P15_111813))) {
return undefined;
}
Value l_111819 = ({ const Value t270309 = ({ const Value t270307 = ({ const Value t270306 = get(self, NM(234), SITE(177423)); invoke(t270306, NM(100), SITE(177424), nullptr, uint32_t(0)); }); ({ const Value t270308[] = {Value(function(w19476, "", 1, {far8_111809}, 2))}; invoke(t270307, NM(70), SITE(177425), t270308, uint32_t(1)); }); }); ({ const Value t270310[] = {Value(function(w19477, "", 2, {}, 2))}; invoke(t270309, NM(78), SITE(177426), t270310, uint32_t(1)); }); });
for (Walk t270311(l_111819); t270311.next();) { Value q2_111825 = t270311.now();
{
Value x_111826 = undefined; Value y_111827 = undefined; Value m3_111828 = undefined;
if (less(get(q2_111825, NM(171), SITE(177427)), Value((-7.15)), 0)) {
{
double d_111829 = ((-7.15) - num(get(q2_111825, NM(171), SITE(177428))));
(void)(m3_111828 = Value(({ double t270313 = ({ Value t270312 = get(P15_111813, NM(302), SITE(177429)); (num(t270312) * G.Z02_5423); }); (t270313 / (G.Z02_5423 + d_111829)); })));
(void)(x_111826 = ({ const Value t270314 = P15_111813; ({ const Value t270315[] = {get(q2_111825, NM(477), SITE(177430)), Value(d_111829)}; invoke(t270314, NM(592), SITE(177431), t270315, uint32_t(2)); }); }));
(void)(y_111827 = ({ const Value t270316 = P15_111813; ({ const Value t270317[] = {({ const Value t270318 = get(q2_111825, NM(8), SITE(177432)); truthy(t270318) ? t270318 : Value(0.0); }), Value(d_111829)}; invoke(t270316, NM(593), SITE(177433), t270317, uint32_t(2)); }); }));
}
} else {
{
Value u_111830 = ({ const Value t270319[] = {Value((num(add(get(q2_111825, NM(171), SITE(177434)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t270319, uint32_t(1)); }); Value at19_111831 = listed({get(self, NM(57), SITE(177435)), get(self, NM(450), SITE(177436))});
(void)(m3_111828 = ({ const Value t270320[] = {get(P15_111813, NM(302), SITE(177437)), k_111810, u_111830}; call(G.mix3_265, undefined, t270320, uint32_t(3)); }));
(void)(x_111826 = ({ Value t270326 = ({ Value t270322 = get(get(K2_111812, NM(476), SITE(177438)), NM(7), SITE(177439)); add(t270322, Value(({ Value t270321 = get(get(K2_111812, NM(476), SITE(177440)), NM(4), SITE(177441)); (num(t270321) * num(get(K2_111812, NM(81), SITE(177442)))); }))); }); add(t270326, Value(({ double t270325 = ({ Value t270323 = get(q2_111825, NM(477), SITE(177443)); (num(t270323) - num(get(K2_111812, NM(103), SITE(177444)))); }); (t270325 * num(({ const Value t270324[] = {get(P15_111813, NM(302), SITE(177445)), k_111810, u_111830}; call(G.mix3_265, undefined, t270324, uint32_t(3)); }))); }))); }));
(void)(y_111827 = Value(({ Value t270333 = (less(get(q2_111825, NM(171), SITE(177447)), Value((-3.7)), 0) ? ({ const Value t270327[] = {y02_111811, element(at19_111831, 0.0), u_111830}; call(G.mix3_265, undefined, t270327, uint32_t(3)); }) : ({ Value t270330 = element(at19_111831, 1.0); add(t270330, Value((({ Value t270329 = get(q2_111825, NM(171), SITE(177446)); (num(t270329) * ({ Value t270328 = element(at19_111831, 1.0); (num(t270328) - num(element(at19_111831, 0.0))); })); }) / 3.7))); })); (num(t270333) - ({ Value t270332 = ({ const Value t270331 = get(q2_111825, NM(8), SITE(177448)); truthy(t270331) ? t270331 : Value(0.0); }); (num(t270332) * num(m3_111828)); })); })));
}
}
if ((({ Value t270335 = x_111826; less(t270335, Value(({ Value t270334 = get(get(K2_111812, NM(476), SITE(177449)), NM(7), SITE(177450)); (num(t270334) - (3.0 * num(m3_111828))); })), 0); }) || ({ Value t270337 = x_111826; less(t270337, ({ Value t270336 = get(K2_111812, NM(595), SITE(177451)); add(t270336, Value((3.0 * num(m3_111828)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t270338 = less(get(L5_111814, NM(575), SITE(177452)), Value(0.05), 1); t270338 ? Value(t270338) : get(get(K2_111812, NM(1902), SITE(177453)), NM(565), SITE(177454)); }))) {
{
(void)({ const Value t270339 = glue({TX(14626), Value((truthy(get(get(K2_111812, NM(1902), SITE(177456)), NM(565), SITE(177457))) ? 0.3 : (0.28 * num(get(L5_111814, NM(575), SITE(177455)))))), TX(22)}); set(c2_111808, NM(27), t270339, SITE(177458)); t270339; });
(void)({ const Value t270340 = c2_111808; invoke(t270340, NM(119), SITE(177459), nullptr, uint32_t(0)); });
(void)({ const Value t270341 = c2_111808; ({ const Value t270342[] = {x_111826, y_111827, Value(({ double t270348 = (0.4 * num(({ const Value t270347 = ({ Value t270344; t270344 = ({ const Value t270346 = ({ Value t270345 = G.SIZES_4597; element(t270345, get(q2_111825, NM(152), SITE(177460))); }); if (t270346.none()) goto L270343; element(t270346, 0.0); }); L270343: t270344; }); truthy(t270347) ? t270347 : Value(1.0); }))); (t270348 * num(m3_111828)); })), Value((0.09 * num(m3_111828))), Value(0.0), Value(0.0), Value(G.TAU67_5415)}; invoke(t270341, NM(324), SITE(177461), t270342, uint32_t(7)); }); });
(void)({ const Value t270349 = c2_111808; invoke(t270349, NM(204), SITE(177462), nullptr, uint32_t(0)); });
}
}
(void)({ Value t270350 = x_111826; Value t270351 = y_111827; Value t270352 = m3_111828; f4809(c2_111808, t270350, t270351, t270352, q2_111825, tone3_111818, line10_111815, get(self, NM(502), SITE(177463))); });
}
}
return undefined;
}
// well 164538
Value w19518(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112014 = c[0]; 
return (less(n3_112014, Value(60.0), 1) ? G.GREEN8_5430 : (less(n3_112014, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(177756)) : get(G.C_30, NM(24), SITE(177757))));
}
// function 165006
Value w19546(const Call& c) { (void)c;   const Value q2_112137 = c.fn->held_()[0];  Value x_112139 = c[0]; Value v_112140 = c[1]; 
Value b_112141 = ({ const Value t270957 = get(q2_112137, NM(100), SITE(178010)); ({ const Value t270958[] = {Value(function(w19547, "", 1, {q2_112137, x_112139}, 2))}; invoke(t270957, NM(208), SITE(178011), t270958, uint32_t(1)); }); });
if (truthy(b_112141)) {
{
if ((less(get(b_112141, NM(296), SITE(178012)), Value(3.0), 0) && less(add(get(b_112141, NM(296), SITE(178013)), v_112140), Value(3.0), 3))) {
({ const Value t270959 = q2_112137; const Value t270961 = get(t270959, NM(203), SITE(178014)); const double t270962 = (num(t270961) + 1.0); set(t270959, NM(203), Value(t270962), SITE(178015)); t270962; });
}
(void)({ const Value t270963 = b_112141; const Value t270965 = get(t270963, NM(296), SITE(178016)); const Value t270966 = add(t270965, v_112140); set(t270963, NM(296), t270966, SITE(178017)); t270966; });
}
}
return undefined;
}
// stop2 165591
Value w19591(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112352 = c.fn->held_()[0]; const Value foot8_112347 = c.fn->held_()[1];   
(void)({ const Value t271758 = self; invoke(t271758, NM(530), SITE(178846), nullptr, uint32_t(0)); });
return ((less(again4_112352, Value(0.0), 1) && less(foot8_112347, Value(0.05), 0)) ? made(SHAPE(2700), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), again4_112352}) : null);
}
// slope 166882
Value w19697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112835 = c[0]; 
Value q2_112836 = get(self, NM(989), SITE(180607)); double dt_112837 = (truthy(q2_112836) ? ({ Value t273520 = get(self, NM(502), SITE(180608)); (num(t273520) - num(get(q2_112836, NM(174), SITE(180609)))); }) : 9.0);
if ((((!truthy(q2_112836) || (dt_112837 < 0.0)) || (dt_112837 > 2.0)) || (std::fabs((num(g_112835) - num(get(q2_112836, NM(127), SITE(180610))))) > 6.0))) {
return get(({ const Value t273521 = made(SHAPE(2738), {g_112835, get(self, NM(502), SITE(180611)), g_112835, get(self, NM(502), SITE(180612))}); set(self, NM(989), t273521, SITE(180613)); t273521; }), NM(610), SITE(180614));
}
(void)({ const Value t273522 = q2_112836; const Value t273524 = get(t273522, NM(127), SITE(180615)); const Value t273525 = add(t273524, Value(((num(g_112835) - num(get(q2_112836, NM(127), SITE(180616)))) * (1.0 - std::exp(((-dt_112837) / 0.5)))))); set(t273522, NM(127), t273525, SITE(180617)); t273525; });
(void)({ const Value t273526 = get(self, NM(502), SITE(180618)); set(q2_112836, NM(174), t273526, SITE(180619)); t273526; });
if ((({ Value t273527 = get(self, NM(502), SITE(180620)); (num(t273527) - num(get(q2_112836, NM(81), SITE(180621)))); }) > 0.5)) {
{
(void)({ const Value t273528 = get(self, NM(502), SITE(180622)); set(q2_112836, NM(81), t273528, SITE(180623)); t273528; });
if ((std::fabs(({ Value t273529 = get(q2_112836, NM(127), SITE(180624)); (num(t273529) - num(get(q2_112836, NM(610), SITE(180625)))); })) > 0.07)) {
(void)({ const Value t273530 = get(q2_112836, NM(127), SITE(180626)); set(q2_112836, NM(610), t273530, SITE(180627)); t273530; });
}
}
}
return get(q2_112836, NM(610), SITE(180628));
}
// low 167492
Value w19754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113038 = c[0]; Value w_113039 = c[1]; Value y_113040 = c[2]; Value H7_113041 = c[3]; 
Value B14_113042 = get(get(global(NM(5), SITE(181760)), NM(6), SITE(181761)), NM(18), SITE(181762)); Value on14_113043 = ({ const Value t274442 = ({ const Value t274441 = get(f3_113038, NM(62), SITE(181763)); !truthy(t274441) ? t274441 : Value(equal(get(get(self, NM(76), SITE(181764)), NM(682), SITE(181765)), Value(1.0))); }); !truthy(t274442) ? t274442 : Value(less(get(G.HUD_71, NM(551), SITE(181766)), Value(2.0), 0)); }); double end2_113044 = (truthy(get(f3_113038, NM(137), SITE(181769))) ? (num(get(f3_113038, NM(58), SITE(181767))) - 12.0) : (num(get(f3_113038, NM(117), SITE(181768))) - 22.0)); Value cab3_113045 = ({ const Value t274443 = B14_113042; ({ const Value t274444[] = {TX(5117)}; invoke(t274443, NM(2082), SITE(181770), t274444, uint32_t(1)); }); }); double h4_113046 = (truthy(get(self, NM(1849), SITE(181771))) ? 44.0 : 40.0); double top3_113047 = ((num(y_113040) - (truthy(get(self, NM(2529), SITE(181779))) ? (truthy(({ const Value t274445 = self; ({ const Value t274446[] = {f3_113038}; invoke(t274445, NM(432), SITE(181773), t274446, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181772))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274447 = self; ({ const Value t274448[] = {f3_113038}; invoke(t274447, NM(432), SITE(181774), t274448, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t274450 = self; ({ const Value t274451[] = {f3_113038}; invoke(t274450, NM(432), SITE(181778), t274451, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181775))) ? 64.0 : 98.0) : (truthy(({ const Value t274449 = get(f3_113038, NM(137), SITE(181777)); !truthy(t274449) ? t274449 : Value(!truthy(cab3_113045)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181776))) && !truthy(cab3_113045)) ? 31.0 : 15.0)))))) - h4_113046);
if (!truthy(get(f3_113038, NM(62), SITE(181780)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113048 = ({ const Value t274457 = cab3_113045; !truthy(t274457) ? t274457 : Value(!!truthy(({ Value t274453; t274453 = ({ const Value t274454 = get(self, NM(1595), SITE(181781)); if (t274454.none()) goto L274452; ({ const Value t274455[] = {get(f3_113038, NM(117), SITE(181782)), Value((num(y_113040) - 14.0)), Value((num(({ Value t274456 = get(f3_113038, NM(117), SITE(181783)); add(t274456, Value(G.BIG_65)); })) - 4.0)), add(y_113040, Value(18.0))}; invoke(t274454, NM(176), SITE(181784), t274455, uint32_t(4)); }); }); L274452: t274453; }))); }); double over25_113049 = (num(y_113040) - (truthy(get(self, NM(4234), SITE(181793))) ? Jmax(52.0, (truthy(({ const Value t274458 = self; ({ const Value t274459[] = {f3_113038}; invoke(t274458, NM(432), SITE(181785), t274459, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2529), SITE(181792))) ? (truthy(({ const Value t274460 = self; ({ const Value t274461[] = {f3_113038}; invoke(t274460, NM(432), SITE(181787), t274461, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181786))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t274463 = self; ({ const Value t274464[] = {f3_113038}; invoke(t274463, NM(432), SITE(181791), t274464, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181788))) ? 62.0 : 96.0) : (truthy(({ const Value t274462 = get(f3_113038, NM(137), SITE(181790)); !truthy(t274462) ? t274462 : Value(!truthy(cab3_113045)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181789))) && !truthy(cab3_113045)) ? 29.0 : (truthy(own9_113048) ? 54.0 : 18.0))))))));
double e_113050 = (num(w_113039) - num(get(f3_113038, NM(61), SITE(181794)))); Value l_113051 = (truthy(cab3_113045) ? ({ const Value t274468 = ({ Value t274466; t274466 = ({ const Value t274467 = get(f3_113038, NM(4235), SITE(181795)); if (t274467.none()) goto L274465; get(t274467, NM(12), SITE(181796)); }); L274465: t274466; }); !t274468.none() ? t274468 : get(f3_113038, NM(117), SITE(181797)); }) : get(f3_113038, NM(117), SITE(181798)));
const Value t274472 = listOf((truthy(({ const Value t274471 = cab3_113045; !truthy(t274471) ? t274471 : get(self, NM(1595), SITE(181801)); })) ? ({ const Value t274469 = get(self, NM(1595), SITE(181799)); ({ const Value t274470[] = {made(SHAPE(618), {w_113039, H7_113041})}; invoke(t274469, NM(2358), SITE(181800), t274470, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113052 = element(t274472, 0.0); Value b_113053 = element(t274472, 1.0); double left_113054 = (Jmin((num(a2_113052) - 12.0), end2_113044) - num(l_113051)); double right2_113055 = (e_113050 - ({ Value t274473 = (truthy(get(f3_113038, NM(137), SITE(181803))) ? get(f3_113038, NM(117), SITE(181802)) : Value((num(w_113039) * 0.66))); Jmax(num(t274473), num(add(b_113053, Value(12.0)))); })); bool R6_113056 = ((left_113054 < 76.0) || ((left_113054 < 130.0) && (right2_113055 > (left_113054 * 1.25))));
Value small11_113057 = ({ const Value t274476 = get(f3_113038, NM(137), SITE(181804)); !truthy(t274476) ? t274476 : ({ const Value t274474 = self; ({ const Value t274475[] = {f3_113038}; invoke(t274474, NM(432), SITE(181805), t274475, uint32_t(1)); }); }); }); Value side8_113058 = (truthy(small11_113057) ? Value((num(w_113039) * 0.715)) : (truthy(get(f3_113038, NM(137), SITE(181807))) ? get(f3_113038, NM(117), SITE(181806)) : Value((num(w_113039) * 0.66)))); Value from4_113059 = side8_113058; Value x_113060 = (truthy(cab3_113045) ? (R6_113056 ? Value(Jmax(num(side8_113058), num(add(b_113053, Value(12.0))))) : l_113051) : from4_113059); double W9_113061 = ((truthy(({ const Value t274477 = cab3_113045; !truthy(t274477) ? t274477 : Value(!R6_113056); })) ? Jmin((num(a2_113052) - 12.0), end2_113044) : e_113050) - num(x_113060));
(void)({ const Value t274493 = (less(get(G.HUD_71, NM(551), SITE(181818)), Value(2.0), 1) ? (truthy(get(f3_113038, NM(137), SITE(181812))) ? ({ const Value t274478 = self; ({ const Value t274479[] = {get(f3_113038, NM(117), SITE(181808)), Value(e_113050), Value((num(H7_113041) - 12.0)), get(f3_113038, NM(58), SITE(181809))}; invoke(t274478, NM(49), SITE(181810), t274479, uint32_t(4)); }); }) : made(SHAPE(2512), {Value((num(w_113039) * 0.25)), Value((num(w_113039) * 0.5)), Value((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181811)))))})) : ({ const Value t274480 = self; ({ const Value t274481[] = {(truthy(small11_113057) ? side8_113058 : (truthy(({ const Value t274484 = ({ const Value t274482 = self; ({ const Value t274483[] = {f3_113038}; invoke(t274482, NM(432), SITE(181814), t274483, uint32_t(1)); }); }); !truthy(t274484) ? t274484 : Value(less(w_113039, Value(900.0), 0)); })) ? Value((num(w_113039) * (less(w_113039, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113038, NM(117), SITE(181813)))), Value((truthy(({ const bool t274488 = (less(w_113039, Value(700.0), 0) && !truthy(small11_113057)); !t274488 ? Value(t274488) : ({ const Value t274487 = cab3_113045; truthy(t274487) ? t274487 : ({ const Value t274485 = self; ({ const Value t274486[] = {f3_113038}; invoke(t274485, NM(432), SITE(181815), t274486, uint32_t(1)); }); }); }); })) ? (e_113050 - 42.0) : e_113050)), Value((truthy(({ const bool t274492 = (less(w_113039, Value(700.0), 0) && !truthy(small11_113057)); !t274492 ? Value(t274492) : ({ const Value t274490 = self; ({ const Value t274491[] = {f3_113038}; invoke(t274490, NM(432), SITE(181816), t274491, uint32_t(1)); }); }); })) ? Jmin((top3_113047 - 2.0), (num(y_113040) - 144.0)) : (truthy(({ const Value t274489 = on14_113043; !truthy(t274489) ? t274489 : Value((!truthy(cab3_113045) || R6_113056)); })) ? (top3_113047 - 2.0) : over25_113049)))}; invoke(t274480, NM(2949), SITE(181817), t274481, uint32_t(3)); }); })); set(self, NM(1044), t274493, SITE(181819)); t274493; });
if (truthy(({ const Value t274500 = ({ const Value t274498 = ({ const bool t274495 = less(get(G.HUD_71, NM(551), SITE(181820)), Value(3.0), 0); !t274495 ? Value(t274495) : ({ const Value t274494 = on14_113043; truthy(t274494) ? t274494 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t274498) ? t274498 : ({ const Value t274496 = self; ({ const Value t274497[] = {f3_113038}; invoke(t274496, NM(432), SITE(181821), t274497, uint32_t(1)); }); }); }); !truthy(t274500) ? t274500 : ({ const Value t274499 = get(self, NM(1595), SITE(181822)); truthy(t274499) ? t274499 : get(self, NM(2529), SITE(181823)); }); }))) {
{
double r4_113062 = ((e_113050 - (truthy(get(self, NM(2529), SITE(181825))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t274501 = (num(w_113039) * 0.35); (t274501 - num(get(f3_113038, NM(61), SITE(181824)))); }) : 134.0))) - 14.0); double W22_113063 = (r4_113062 - num(get(f3_113038, NM(117), SITE(181826)))); double y2_113064 = (((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181827)))) - h4_113046) + 3.0);
if ((W22_113063 >= 150.0)) {
{
double x2_113065 = (truthy(({ const Value t274503 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t274503) ? t274503 : Value(!truthy(get(f3_113038, NM(4235), SITE(181832)))); })) ? (num(get(f3_113038, NM(117), SITE(181828))) - 26.0) : ({ double t274502 = (num(get(f3_113038, NM(117), SITE(181829))) - 26.0); Jmax(t274502, num(add(get(get(f3_113038, NM(4235), SITE(181830)), NM(595), SITE(181831)), Value(3.0)))); })); double e2_113066 = (truthy(({ const Value t274504 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t274504) ? t274504 : Value(!truthy(get(self, NM(2529), SITE(181833)))); })) ? e_113050 : (r4_113062 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t274505 = made(SHAPE(2511), {Value(x2_113065), Value((e2_113066 - x2_113065)), Value((truthy(on14_113043) ? (y2_113064 - 2.0) : ((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181834)))) - 2.0))), Value((e2_113066 - x2_113065))}); set(self, NM(1044), t274505, SITE(181835)); t274505; });
(void)({ Value t274506 = get(self, NM(1044), SITE(181836)); f2(t274506, get(get(self, NM(103), SITE(181837)), NM(605), SITE(181838))); });
return (truthy(on14_113043) ? made(SHAPE(2233), {get(f3_113038, NM(117), SITE(181839)), Value(y2_113064), Value(W22_113063), Value(h4_113046)}) : null);
}
}
}
}
(void)({ Value t274507 = get(self, NM(1044), SITE(181840)); f2(t274507, get(get(self, NM(103), SITE(181841)), NM(605), SITE(181842))); });
return (truthy(on14_113043) ? made(SHAPE(2233), {x_113060, Value((truthy(({ const Value t274511 = cab3_113045; !truthy(t274511) ? t274511 : Value(!R6_113056); })) ? (truthy(({ const Value t274510 = get(G.HUD_71, NM(551), SITE(181848)); truthy(t274510) ? t274510 : Value(!truthy(get(f3_113038, NM(4235), SITE(181849)))); })) ? ({ double t274508 = (((num(H7_113041) - num(get(f3_113038, NM(1173), SITE(181843)))) - h4_113046) + 3.0); (t274508 - (truthy(get(f3_113038, NM(260), SITE(181844))) ? 42.0 : 0.0)); }) : ((({ Value t274509 = get(get(f3_113038, NM(4235), SITE(181845)), NM(2081), SITE(181846)); (num(t274509) - (truthy(get(f3_113038, NM(137), SITE(181847))) ? 80.0 : 114.0)); }) - h4_113046) + 4.0)) : top3_113047)), Value(W9_113061), Value(h4_113046)}) : null);
}
// function 167786
Value w19788(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_113278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_113276 = num(c.fn->held_()[1]); const Value on14_113277 = c.fn->held_()[2]; const Value W9_113274 = c.fn->held_()[3]; Box* done2_113279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113166 = c.fn->held_()[6]; const Value y2_113270 = c.fn->held_()[7]; const Value soft9_113162 = c.fn->held_()[8]; const Value x_113137 = c.fn->held_()[9]; const double e_113164 = num(c.fn->held_()[10]); Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_113275 = num(c.fn->held_()[14]);  const Value t275444 = listOf(c[0]); Value s2_113290 = element(t275444, 0.0); Value bright3_113291 = element(t275444, 2.0); Value sign4_113292 = element(t275444, 3.0); Value k_113293 = c[1]; 
Value X_113294 = X0_113278->v;
if (truthy(({ const Value t275451 = ({ const Value t275448 = ({ const bool t275445 = (less(k_113293, Value(0.0), 1) && less(k_113293, Value(n3_113276), 0)); !t275445 ? Value(t275445) : s2_113290; }); !truthy(t275448) ? t275448 : ({ const Value t275446[] = {listed({X_113294, ({ Value t275447 = X_113294; add(t275447, element(W9_113274, k_113293)); })})}; call(on14_113277, undefined, t275446, uint32_t(1)); }); }); !truthy(t275451) ? t275451 : Value(!truthy(({ const Value t275449[] = {listed({done2_113279->v, ({ Value t275450 = done2_113279->v; add(t275450, element(W9_113274, k_113293)); })})}; call(on14_113277, undefined, t275449, uint32_t(1)); }))); }))) {
(void)(X_113294 = done2_113279->v);
}
if (truthy(s2_113290)) {
(void)(done2_113279->v = add(({ Value t275452 = X_113294; add(t275452, element(W9_113274, k_113293)); }), Value(12.0)));
}
if (truthy(({ const Value t275457 = ({ const bool t275453 = equal(sign4_113292, wedge2_113172->v); !t275453 ? Value(t275453) : inside13_113166; }); !truthy(t275457) ? t275457 : ({ const Value t275454 = get(self, NM(1595), SITE(183015)); ({ const Value t275455[] = {X_113294, Value((num(y2_113270) - 10.0)), ({ Value t275456 = X_113294; add(t275456, element(W9_113274, k_113293)); }), add(y2_113270, Value(1.0))}; invoke(t275454, NM(176), SITE(183016), t275455, uint32_t(4)); }); }); }))) {
(void)(s2_113290 = TX(2));
}
(void)({ const Value t275458 = (equal(Value(kindOf(bright3_113291)), TX(523)) ? bright3_113291 : (truthy(bright3_113291) ? get(G.C_30, NM(39), SITE(183017)) : soft9_113162)); set(x_113137, NM(27), t275458, SITE(183018)); t275458; });
if (equal(k_113293, Value(n3_113276))) {
{
(void)({ const Value t275459 = TX(9); set(x_113137, NM(31), t275459, SITE(183019)); t275459; });
(void)({ const Value t275460[] = {x_113137, s2_113290, Value(e_113164), y2_113270}; call(G.ink_55, undefined, t275460, uint32_t(4)); });
(void)({ const Value t275461 = TX(13); set(x_113137, NM(31), t275461, SITE(183020)); t275461; });
}
} else {
{
if (truthy(({ const Value t275462 = sign4_113292; !truthy(t275462) ? t275462 : s2_113290; }))) {
(void)({ const Value t275463[] = {X_113294, y2_113270}; call(sign4_113292, undefined, t275463, uint32_t(2)); });
}
if (truthy(({ const Value t275464 = pour_113179->v; !truthy(t275464) ? t275464 : Value(equal(s2_113290, fuel2_113180->v)); }))) {
{
(void)({ const Value t275465[] = {X_113294, y2_113270}; call(level2_113182->v, undefined, t275465, uint32_t(2)); });
(void)({ const Value t275466 = TX(12); set(x_113137, NM(27), t275466, SITE(183021)); t275466; });
}
}
(void)({ const Value t275467[] = {x_113137, s2_113290, ({ Value t275468 = X_113294; add(t275468, Value((truthy(sign4_113292) ? 16.0 : 0.0))); }), y2_113270}; call(G.ink_55, undefined, t275467, uint32_t(4)); });
}
}
(void)(X0_113278->v = ({ Value t275469 = X0_113278->v; add(t275469, add(element(W9_113274, k_113293), Value((free4_113275 / n3_113276)))); }));
return undefined;
}
// function 167955
Value w19810(const Call& c) { (void)c;   const Value x02_113339 = c.fn->held_()[0]; const double e_113164 = num(c.fn->held_()[1]); const double y_113159 = num(c.fn->held_()[2]); const Value soft9_113162 = c.fn->held_()[3]; const Value x_113137 = c.fn->held_()[4]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_113363 = c[0]; Value k_113364 = c[1]; 
return f19803(x02_113339, e_113164, (y_113159 + (num(k_113364) * 18.0)), L5_113363, soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
}
// function 168467
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     const Value t276018 = listOf(c[0]); Value n3_113586 = element(t276018, 0.0); Value w_113587 = element(t276018, 1.0); 
return ({ const Value t276019[] = {n3_113586, w_113587}; call(G.pic2_5580, undefined, t276019, uint32_t(2)); });
}
// function 169125
Value w19931(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_113873 = c[0]; Value i_113874 = c[1]; 
if (less(v_113873, Value((-0.9)), 0)) {
(void)({ const double t276859 = (-1.0); put(get(self, NM(723), SITE(184213)), i_113874, Value(t276859)); t276859; });
}
return undefined;
}
// function 169433
Value w19962(const Call& c) { (void)c;      
return undefined;
}
// function 170133
Value w20002(const Call& c) { (void)c;     Value q3_114208 = c[0]; 
return get(q3_114208, NM(1747), SITE(185348));
}
// ask 171339
Value w20111(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15165), TX(15167), TX(15168)}), listed({TX(1089), TX(15169), TX(15170)})})});
}
// none 171729
Value w20229(const Call& c) { (void)c;     Value x_114542 = c[0]; Value D11_114543 = c[1]; 
(void)({ const Value t278617 = TX(3237); set(get(get(x_114542, NM(103), SITE(186196)), NM(2197), SITE(186197)), NM(101), t278617, SITE(186198)); t278617; });
(void)({ const double t278618 = 1.0; set(get(x_114542, NM(116), SITE(186199)), NM(2215), Value(t278618), SITE(186200)); t278618; });
(void)({ const Value t278619 = D11_114543; ({ const Value t278620[] = {get(x_114542, NM(103), SITE(186201))}; invoke(t278619, NM(2729), SITE(186202), t278620, uint32_t(1)); }); });
return TX(15639);
}
// lines 171809
Value w20248(const Call& c) { Globals& G = *now_; (void)c;     Value x_114563 = c[0]; 
return ({ Arr* t278639 = array(7); t278639->push(listed({TX(15695), TX(15696), TX(15016)})); spread(t278639, (truthy(get(get(x_114563, NM(116), SITE(186232)), NM(100), SITE(186233))) ? listed({listed({TX(15695), TX(15697), TX(15016)})}) : listed({listed({TX(2), TX(15698)}), listed({TX(15695), TX(15699), TX(15700)})}))); t278639->push(listed({TX(248), TX(15701)})); t278639->push(listed({TX(2), TX(15702)})); t278639->push(listed({TX(248), TX(14043)})); t278639->push(listed({TX(2), TX(15703)})); spread(t278639, (truthy(({ const Value t278641[] = {x_114563}; call(G.moved_5668, undefined, t278641, uint32_t(1)); })) ? ({ Arr* t278640 = array(6); t278640->push(listed({TX(15695), TX(15704), TX(15705)})); t278640->push(listed({TX(2), TX(15706)})); spread(t278640, (equal(get(get(get(x_114563, NM(103), SITE(186234)), NM(2197), SITE(186235)), NM(101), SITE(186236)), TX(3238)) ? listed({listed({TX(15695), TX(15707), TX(15708)}), listed({TX(2649), TX(15709), TX(15708)}), listed({TX(2), TX(15710)})}) : listed({listed({TX(15695), TX(15711), TX(15226)})}))); t278640->push(listed({TX(3492), TX(15712), TX(15713)})); t278640->push(listed({TX(2649), TX(15714), TX(15713)})); t278640->push(listed({TX(2), TX(15715)})); Value{t278640}; }) : listed({listed({TX(15695), TX(15716), TX(15717)}), listed({TX(2), TX(15718)}), listed({TX(15695), TX(15719), TX(15076)}), listed({TX(2), TX(15720), TX(15721)}), listed({TX(3492), TX(15722), TX(3248)}), listed({TX(2), TX(15723), TX(15724)}), listed({TX(3492), TX(15725), TX(3248)}), listed({TX(2649), TX(15726), TX(138)})}))); Value{t278639}; });
}
// none 171829
Value w20253(const Call& c) { Globals& G = *now_; (void)c;     Value x_114573 = c[0]; Value D11_114574 = c[1]; 
Value was_114575 = ({ const Value t278650[] = {x_114573}; call(G.moved_5668, undefined, t278650, uint32_t(1)); });
if (!truthy(get(get(get(x_114573, NM(103), SITE(186251)), NM(2197), SITE(186252)), NM(101), SITE(186253)))) {
(void)({ const Value t278651 = TX(3239); set(get(get(x_114573, NM(103), SITE(186254)), NM(2197), SITE(186255)), NM(101), t278651, SITE(186256)); t278651; });
}
if (!truthy(was_114575)) {
(void)({ const Value t278652 = D11_114574; ({ const Value t278653[] = {get(x_114573, NM(103), SITE(186257))}; invoke(t278652, NM(2729), SITE(186258), t278653, uint32_t(1)); }); });
}
return (truthy(was_114575) ? TX(15738) : glue({TX(15739), G.FOOT4_5663, TX(15740)}));
}
// tease 171841
Value w20255(const Call& c) { (void)c;      
return TX(15743);
}
// none 171863
Value w20261(const Call& c) { (void)c;      
return TX(15788);
}
// open8 172006
Value w20311(const Call& c) { (void)c;     Value x_114624 = c[0]; 
return ({ const Value t278680 = listed({TX(3237), TX(2593)}); ({ const Value t278681[] = {({ Value t278683; t278683 = ({ const Value t278684 = get(get(x_114624, NM(103), SITE(186373)), NM(2197), SITE(186374)); if (t278684.none()) goto L278682; get(t278684, NM(101), SITE(186375)); }); L278682: t278683; })}; invoke(t278680, NM(443), SITE(186376), t278681, uint32_t(1)); }); });
}
// ok 172261
Value w20331(const Call& c) { (void)c;     Value q2_114647 = c[0]; 
return get(q2_114647, NM(2256), SITE(186404));
}
// fuelBill 173056
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114923 = c[0]; Value car3_114924 = c[1]; Value km_114925 = c[2]; Value land2_114926 = c[3]; 
return Value(Jround(({ double t279191 = ((num(km_114925) * num(({ const Value t279189[] = {get(car3_114924, NM(495), SITE(186707))}; call(G.thirst2_5858, undefined, t279189, uint32_t(1)); }))) / 100.0); (t279191 * num(({ const Value t279190[] = {s2_114923, land2_114926}; call(G.fuelPrice_5857, undefined, t279190, uint32_t(2)); }))); })));
}
// ok 173439
Value w20528(const Call& c) { (void)c;     Value s2_114994 = c[0]; 
return Value((Jmod(num(get(s2_114994, NM(2121), SITE(186810))), 2.0) == 0.0));
}
// ok 173458
Value w20591(const Call& c) { (void)c;     Value s2_115031 = c[0]; 
return ({ const bool t279371 = ((!truthy(get(s2_115031, NM(2269), SITE(186874))) && !truthy(get(s2_115031, NM(2270), SITE(186875)))) && less(get(s2_115031, NM(2173), SITE(186876)), Value(0.0), 1)); !t279371 ? Value(t279371) : ({ const Value t279369 = get(s2_115031, NM(1508), SITE(186877)); ({ const Value t279370[] = {Value(function(w20592, "", 1, {s2_115031}, 2))}; invoke(t279369, NM(73), SITE(186878), t279370, uint32_t(1)); }); }); });
}
// function 173604
Value w20612(const Call& c) { (void)c;   const Value id_115062 = c.fn->held_()[0];  Value x_115064 = c[0]; 
return Value(({ Value t279443 = get(x_115064, NM(80), SITE(186928)); equal(t279443, Value(num(id_115062))); }));
}
// finalName 174383
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value i_115342 = c[0]; Value f3_115343 = c[1]; 
Value w_115344 = (truthy(({ const Value t280606[] = {i_115342}; call(G.bikey_5734, undefined, t280606, uint32_t(1)); })) ? (equal(({ const Value t280605[] = {i_115342}; call(G.bodyOf_127, undefined, t280605, uint32_t(1)); }), Value(12.0)) ? TX(16213) : TX(16214)) : TX(2));
return (truthy(w_115344) ? element(made(SHAPE(2831), {add(TX(16215), w_115344), add(TX(16216), w_115344), add(TX(16217), w_115344)}), f3_115343) : element(made(SHAPE(2831), {TX(16218), TX(16219), TX(16220)}), f3_115343));
}
// guestFor 174506
Value w20731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115386 = c[0]; 
Value l_115387 = ({ Arr* t280680 = array(4); t280680->push(Value(23.0)); t280680->push(Value(5.0)); t280680->push(Value(8.0)); spread(t280680, ({ const Value t280684 = ({ Arr* t280681 = array(2); spread(t280681, ({ const Value t280682 = G.GROUPC_5924; ({ const Value t280683[] = {Value(1.0)}; invoke(t280682, NM(74), SITE(187874), t280683, uint32_t(1)); }); })); t280681->push(Value(44.0)); Value{t280681}; }); ({ const Value t280685[] = {Value(function(w20732, "", 1, {}, 2))}; invoke(t280684, NM(70), SITE(187875), t280685, uint32_t(1)); }); })); Value{t280680}; });
return ({ const Value t280689 = element(l_115387, double(i32(({ Value t280688 = ({ Value t280687 = ({ Value t280686 = get(s2_115386, NM(492), SITE(187876)); add(t280686, Value((num(get(s2_115386, NM(678), SITE(187877))) * 2.0))); }); add(t280687, Value((less(get(s2_115386, NM(2121), SITE(187878)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t280688), num(lengthOf(l_115387, SITE(187879)))); })) | i32(0.0))); !t280689.none() ? t280689 : Value(23.0); });
}
// function 176019
Value w20985(const Call& c) { (void)c;   const Value k_115915 = c.fn->held_()[0];  Value x2_115917 = c[0]; 
return ({ const bool t282725 = !truthy(get(x2_115917, NM(2236), SITE(190064))); !t282725 ? Value(t282725) : ({ const Value t282723 = get(x2_115917, NM(4), SITE(190065)); ({ const Value t282724[] = {k_115915}; invoke(t282723, NM(443), SITE(190066), t282724, uint32_t(1)); }); }); });
}
// function 177320
Value w21126(const Call& c) { (void)c;     Value p3_116280 = c[0]; 
(void)({ const Value t283648 = p3_116280; ({ const Value t283649[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16805)}; invoke(t283648, NM(61), SITE(191119), t283649, uint32_t(5)); }); });
(void)({ const Value t283650 = p3_116280; ({ const Value t283651[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2926), {TX(4284), TX(308), Value(0.0)})}; invoke(t283650, NM(1137), SITE(191120), t283651, uint32_t(5)); }); });
(void)({ const Value t283652 = p3_116280; ({ const Value t283653[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4218), Value(0.006)}; invoke(t283652, NM(117), SITE(191121), t283653, uint32_t(3)); }); });
(void)({ const Value t283654 = p3_116280; ({ const Value t283655[] = {TX(16806), Value(0.33), Value(0.23), Value(0.05), TX(4218)}; invoke(t283654, NM(174), SITE(191122), t283655, uint32_t(5)); }); });
(void)({ const Value t283656 = p3_116280; ({ const Value t283657[] = {Value(0.02), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t283656, NM(171), SITE(191123), t283657, uint32_t(5)); }); });
(void)({ const Value t283658 = p3_116280; ({ const Value t283659[] = {Value(0.4), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t283658, NM(171), SITE(191124), t283659, uint32_t(5)); }); });
return undefined;
}
// BEAM 177422
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6066);
}
// LOW 177428
Value w21152(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6062);
}
// mixc16 178124
Value w21231(const Call& c) { (void)c;     Value a2_116491 = c[0]; Value b_116492 = c[1]; Value u_116493 = c[2]; 
return ({ const Value t284191 = a2_116491; ({ const Value t284192[] = {Value(function(w21232, "", 2, {b_116492, u_116493}, 2))}; invoke(t284191, NM(16), SITE(191426), t284192, uint32_t(1)); }); });
}
// things17 178331
Value w21275(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116623 = c[0]; 
Value V5_116624 = get(shop2_116623, NM(789), SITE(191683)); Value P15_116625 = get(shop2_116623, NM(142), SITE(191684)); Value s2_116626 = ({ const Value t284466 = get(shop2_116623, NM(76), SITE(191685)); truthy(t284466) ? t284466 : Value(object()); }); Value l_116627 = listed({made(SHAPE(2931), {TX(16925), ({ const Value t284467 = V5_116624; ({ const Value t284468[] = {Value((num(get(P15_116625, NM(2423), SITE(191686))) - 0.36))}; invoke(t284467, NM(477), SITE(191687), t284468, uint32_t(1)); }); }), ({ Value t284469 = get(V5_116624, NM(8), SITE(191688)); add(t284469, Value((0.14 * num(get(V5_116624, NM(152), SITE(191689)))))); }), Value((0.74 * num(get(V5_116624, NM(152), SITE(191690))))), Value((0.4 * num(get(V5_116624, NM(152), SITE(191691)))))}), made(SHAPE(2931), {TX(1242), ({ const Value t284470 = V5_116624; ({ const Value t284471[] = {Value((num(get(P15_116625, NM(1795), SITE(191692))) - 0.8))}; invoke(t284470, NM(477), SITE(191693), t284471, uint32_t(1)); }); }), Value(({ Value t284473 = get(V5_116624, NM(481), SITE(191694)); (num(t284473) - ({ double t284472 = (G.HIGH8_6061 - 0.3); (t284472 * num(get(V5_116624, NM(152), SITE(191695)))); })); })), Value((1.6 * num(get(V5_116624, NM(152), SITE(191696))))), Value((0.4 * num(get(V5_116624, NM(152), SITE(191697)))))})});
(void)({ const Value t284474 = get(P15_116625, NM(197), SITE(191698)); ({ const Value t284475[] = {Value(function(w21276, "", 2, {l_116627, V5_116624}, 2))}; invoke(t284474, NM(21), SITE(191699), t284475, uint32_t(1)); }); });
if (truthy(({ const bool t284476 = equal(get(s2_116626, NM(2430), SITE(191700)), TX(1562)); !t284476 ? Value(t284476) : get(s2_116626, NM(160), SITE(191701)); }))) {
(void)({ const Value t284477 = l_116627; ({ const Value t284478[] = {made(SHAPE(2931), {TX(1366), ({ const Value t284479 = V5_116624; ({ const Value t284480[] = {Value((num(element(get(s2_116626, NM(160), SITE(191702)), 0.0)) - 0.28))}; invoke(t284479, NM(477), SITE(191703), t284480, uint32_t(1)); }); }), Value(({ Value t284483 = get(V5_116624, NM(8), SITE(191704)); (num(t284483) - ({ Value t284482 = add(({ Value t284481 = element(get(s2_116626, NM(160), SITE(191705)), 1.0); add(t284481, Value(G.DECK3_6065)); }), Value(0.3)); (num(t284482) * num(get(V5_116624, NM(152), SITE(191706)))); })); })), Value((0.56 * num(get(V5_116624, NM(152), SITE(191707))))), Value((0.34 * num(get(V5_116624, NM(152), SITE(191708)))))})}; invoke(t284477, NM(2), SITE(191709), t284478, uint32_t(1)); }); });
}
return l_116627;
}
// function 178435
Value w21286(const Call& c) { (void)c;   const Value i_116645 = c.fn->held_()[0]; const Value s2_116651 = c.fn->held_()[1];  Value p2_116658 = c[0]; 
return f2035(p2_116658, i_116645, ({ Obj* t284531 = object(2); t284531->put(NM(239), Value(0.0)); copyInto(t284531, s2_116651); Value{t284531}; }));
}
// function 179062
Value w21399(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116793 = c.fn->held_()[0]; const Value P15_116795 = c.fn->held_()[1]; const double L5_116798 = num(c.fn->held_()[2]); const double u_116794 = num(c.fn->held_()[3]);  Value p_116801 = c[0]; 
return ({ const Value t284946 = p_116801; ({ const Value t284947[] = {({ Value t284948 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t284948, Jmod(std::floor((num(get(c2_116793, NM(174), SITE(192041))) / 27.0)), 5.0)); }), ({ const Value t284949[] = {Value((num(get(P15_116795, NM(12), SITE(192042))) - 2.6)), add(add(get(P15_116795, NM(12), SITE(192043)), Value(L5_116798)), Value(1.0)), Value(u_116794)}; call(G.mix22_6123, undefined, t284949, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1871), {Value(0.0), Value(1.0), Value((u_116794 * 60.0))})}; invoke(t284946, NM(1137), SITE(192044), t284947, uint32_t(5)); }); });
}
// function 179161
Value w21418(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116860 = c[0]; 
const Value t285102 = c2_116860; needObject(t285102); Value P15_116861 = get(t285102, NM(876), SITE(192201)); Value V5_116862 = get(t285102, NM(789), SITE(192202)); Value s2_116863 = get(c2_116860, NM(103), SITE(192203));
if (equal(get(s2_116863, NM(1460), SITE(192204)), TX(4369))) {
{ Box* n3_116864 = box(Value(0.0));
for (bool t285103 = false;; t285103 = true) { if (t285103) { n3_116864 = box(n3_116864->v); (n3_116864->v = Value((num(n3_116864->v) + 1.0)));
 } if (!less(n3_116864->v, Value(5.0), 0)) break;
{
const Value t285105 = listOf(({ Value t285104 = get(c2_116860, NM(174), SITE(192205)); f418(t285104, Value(0.09), n3_116864->v, Value(7.0)); })); Value u_116865 = element(t285105, 0.0); Value r4_116866 = element(t285105, 1.0); Value a2_116867 = ({ Value t285110 = ({ const Value t285106[] = {get(P15_116861, NM(12), SITE(192206)), get(P15_116861, NM(595), SITE(192207)), Value(({ double t285108 = (num(({ const Value t285107[] = {Value(1.0)}; call(r4_116866, undefined, t285107, uint32_t(1)); })) * 0.8); (t285108 + (num(u_116865) * 0.2)); }))}; call(G.mix22_6123, undefined, t285106, uint32_t(3)); }); add(t285110, Value((0.2 * std::sin(num(({ Value t285109 = get(c2_116860, NM(174), SITE(192208)); add(t285109, n3_116864->v); })))))); }); double y_116868 = (3.4 * (1.0 - num(u_116865)));
(void)({ const Value t285111 = get(c2_116860, NM(124), SITE(192209)); ({ const Value t285112[] = {({ const Value t285113 = c2_116860; ({ const Value t285114[] = {a2_116867}; invoke(t285113, NM(477), SITE(192210), t285114, uint32_t(1)); }); }), Value(({ Value t285115 = get(V5_116862, NM(8), SITE(192211)); (num(t285115) - (y_116868 * num(get(V5_116862, NM(152), SITE(192212))))); })), Value(function(w21419, "", 1, {r4_116866, c2_116860, Value(reinterpret_cast<uint64_t>(n3_116864), 0)}, 2))}; invoke(t285111, NM(81), SITE(192213), t285112, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// homeOf 179218
Value w21431(const Call& c) { (void)c;     Value s2_116895 = c[0]; 
return made(SHAPE(2948), {Value(Jround(num(({ const Value t285161 = get(s2_116895, NM(260), SITE(192250)); !t285161.none() ? t285161 : Value(25.0); })))), ({ Obj* t285162 = object(1); copyInto(t285162, get(s2_116895, NM(38), SITE(192251))); Value{t285162}; }), lengthOf(({ const Value t285163 = get(s2_116895, NM(2279), SITE(192252)); truthy(t285163) ? t285163 : Value(array()); }), SITE(192253)), lengthOf(({ const Value t285164 = global(NM(50), SITE(192254)); ({ const Value t285165[] = {({ const Value t285166 = get(s2_116895, NM(1215), SITE(192255)); truthy(t285166) ? t285166 : Value(object()); })}; invoke(t285164, NM(112), SITE(192256), t285165, uint32_t(1)); }); }), SITE(192257)), ({ const Value t285171 = ({ const Value t285170 = ({ Value t285168; t285168 = ({ const Value t285169 = get(s2_116895, NM(364), SITE(192258)); if (t285169.none()) goto L285167; get(t285169, NM(2184), SITE(192259)); }); L285167: t285168; }); truthy(t285170) ? t285170 : Value(array()); }); ({ const Value t285172[] = {Value(function(w21432, "", 1, {}, 2))}; invoke(t285171, NM(16), SITE(192260), t285172, uint32_t(1)); }); }), ({ const Value t285177 = ({ const Value t285176 = ({ Value t285174; t285174 = ({ const Value t285175 = get(s2_116895, NM(364), SITE(192261)); if (t285175.none()) goto L285173; get(t285175, NM(1477), SITE(192262)); }); L285173: t285174; }); truthy(t285176) ? t285176 : Value(array()); }); ({ const Value t285178[] = {Value(function(w21433, "", 1, {}, 2))}; invoke(t285177, NM(16), SITE(192263), t285178, uint32_t(1)); }); }), ({ const Value t285183 = ({ Value t285180; t285180 = lengthOf(({ const Value t285181 = get(s2_116895, NM(1508), SITE(192264)); if (t285181.none()) goto L285179; ({ const Value t285182[] = {Value(function(w21434, "", 1, {}, 2))}; invoke(t285181, NM(70), SITE(192265), t285182, uint32_t(1)); }); }), SITE(192266)); L285179: t285180; }); truthy(t285183) ? t285183 : Value(0.0); })});
}
// function 182279
Value w21758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117744 = c[0]; 
Value w_117745 = ({ const Value t287354[] = {TX(3158), get(get(c2_117744, NM(876), SITE(193659)), NM(715), SITE(193660))}; construct(G.Way2_6036, t287354, uint32_t(2)); });
(void)({ const Value t287361 = ({ const Value t287359 = ({ const Value t287357 = ({ const Value t287355 = w_117745; ({ const Value t287356[] = {Value(1.0)}; invoke(t287355, NM(169), SITE(193661), t287356, uint32_t(1)); }); }); ({ const Value t287358[] = {TX(1183), Value(6.4), made(SHAPE(181), {TX(498)})}; invoke(t287357, NM(1131), SITE(193662), t287358, uint32_t(3)); }); }); ({ const Value t287360[] = {TX(1237), Value(1.6)}; invoke(t287359, NM(1131), SITE(193663), t287360, uint32_t(2)); }); }); invoke(t287361, NM(101), SITE(193664), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117745, NM(174), SITE(193665)), listed({listed({Value(1.2), TX(3158), TX(498)})}), Value(array()), Value(function(w21759, "at", 1, {w_117745}, 2))});
}
// function 182350
Value w21781(const Call& c) { (void)c;   const Value t0_117809 = c.fn->held_()[0];  Value q2_117810 = c[0]; 
return listed({Value((num(add(t0_117809, q2_117810)) - 0.02)), TX(1077), Value(0.0), Value(0.2)});
}
// function 182419
Value w21798(const Call& c) { (void)c;     Value p2_117869 = c[0]; 
return ({ const Value t287678 = p2_117869; ({ const Value t287679[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287678, NM(239), SITE(193928), t287679, uint32_t(3)); }); });
}
// function 182430
Value w21804(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117875 = c.fn->held_()[0];  Value p2_117880 = c[0]; 
return ({ const Value t287701[] = {p2_117880, made(SHAPE(2924), {t_117875, Value((less(t_117875, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2459, undefined, t287701, uint32_t(2)); });
}
// clock4 182879
Value w21890(const Call& c) { (void)c;      
return Value((num(({ const Value t288311 = global(NM(218), SITE(194466)); invoke(t288311, NM(219), SITE(194467), nullptr, uint32_t(0)); })) / 1000.0));
}
// h 183553
Value w21975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t289219 = ({ const Value t289218 = ({ Value t289213; t289213 = ({ const Value t289214 = get(self, NM(103), SITE(195354)); if (t289214.none()) goto L289212; get(t289214, NM(140), SITE(195355)); }); L289212: t289213; }); truthy(t289218) ? t289218 : ({ Value t289216; t289216 = ({ const Value t289217 = get(self, NM(111), SITE(195356)); if (t289217.none()) goto L289215; element(t289217, 1.0); }); L289215: t289216; }); }); truthy(t289219) ? t289219 : Value(0.0); });
}
// function 183996
Value w22062(const Call& c) { (void)c;   const Value id_118588 = c.fn->held_()[0];  Value q2_118595 = c[0]; 
return Value(({ Value t290154 = get(q2_118595, NM(80), SITE(196289)); equal(t290154, ({ const Value t290153[] = {id_118588}; call(global(NM(414), SITE(196290)), undefined, t290153, uint32_t(1)); })); }));
}
// function 184017
Value w22067(const Call& c) { (void)c;   const Value room9_118599 = c.fn->held_()[0];  Value b_118600 = c[0]; 
return ({ const Value t290169 = b_118600; ({ const Value t290170[] = {TX(5170), Value(equal(get(get(b_118600, NM(105), SITE(196307)), NM(673), SITE(196308)), room9_118599))}; invoke(t290169, NM(106), SITE(196309), t290170, uint32_t(2)); }); });
}
// cam 185089
Value w22239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119104 = c[0]; 
return made(SHAPE(287), {Value((0.62 + (0.1 * std::sin((num(get(c2_119104, NM(790), SITE(197142))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t291284[] = {get(c2_119104, NM(174), SITE(197143)), Value(4.2), Value(9.0)}; call(G.st3_6395, undefined, t291284, uint32_t(3)); })))))});
}
// rag 186433
Value f22396(double i_119852) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t293392[] = {Value(7.0), Value(i_119852)}; call(G.hash_268, undefined, t293392, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t293393[] = {Value(8.0), Value(i_119852)}; call(G.hash_268, undefined, t293393, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t293394[] = {Value(9.0), Value(i_119852)}; call(G.hash_268, undefined, t293394, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 187102
Value w22498(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120169 = c.fn->held_()[0]; const double f3_120173 = num(c.fn->held_()[1]); const double g_120174 = num(c.fn->held_()[2]); const Value y02_120170 = c.fn->held_()[3]; const Value w_120171 = c.fn->held_()[4]; const Value h4_120172 = c.fn->held_()[5];  Value p2_120176 = c[0]; 
(void)({ const Value t294211 = p2_120176; ({ const Value t294212[] = {Value((((num(a2_120169) - f3_120173) - g_120174) + 0.006)), Value((((num(y02_120170) - f3_120173) - g_120174) - 0.008)), add(w_120171, Value((2.0 * (f3_120173 + g_120174)))), add(h4_120172, Value((2.0 * (f3_120173 + g_120174)))), TX(17795), Value(0.0)}; invoke(t294211, NM(61), SITE(199395), t294212, uint32_t(6)); }); });
(void)({ const Value t294213 = p2_120176; ({ const Value t294214[] = {Value(((num(a2_120169) - f3_120173) - g_120174)), Value((num(y02_120170) - f3_120173)), add(w_120171, Value((2.0 * (f3_120173 + g_120174)))), add(add(h4_120172, Value((2.0 * f3_120173))), Value(g_120174)), TX(17614), G.INK20_6498, Value(0.0), Value(0.002)}; invoke(t294213, NM(61), SITE(199396), t294214, uint32_t(8)); }); });
(void)({ const Value t294215 = p2_120176; ({ const Value t294216[] = {Value((num(a2_120169) - g_120174)), Value((num(y02_120170) - g_120174)), add(w_120171, Value((2.0 * g_120174))), add(h4_120172, Value((2.0 * g_120174))), TX(17615), G.INK20_6498, Value(0.0), Value(0.002)}; invoke(t294215, NM(61), SITE(199397), t294216, uint32_t(8)); }); });
(void)({ const Value t294217 = p2_120176; ({ const Value t294218[] = {Value((num(a2_120169) - g_120174)), add(add(y02_120170, h4_120172), Value((g_120174 * 0.6))), add(w_120171, Value((2.0 * g_120174))), Value((g_120174 * 0.4)), TX(17618), Value(0.0)}; invoke(t294217, NM(61), SITE(199398), t294218, uint32_t(6)); }); });
(void)({ const Value t294219 = p2_120176; ({ const Value t294220[] = {add(add(a2_120169, w_120171), Value((g_120174 * 0.25))), add(y02_120170, Value((num(h4_120172) * 0.46))), Value((g_120174 * 0.5)), Value(0.03), TX(17553), G.INK20_6498, Value(0.0), Value(0.0014)}; invoke(t294219, NM(61), SITE(199399), t294220, uint32_t(8)); }); });
(void)({ const Value t294221 = p2_120176; ({ const Value t294222[] = {add(add(a2_120169, w_120171), Value((g_120174 * 0.3))), Value((num(add(y02_120170, Value((num(h4_120172) * 0.46)))) - 0.045)), Value((g_120174 * 0.36)), Value(0.055), TX(432), G.INK20_6498, Value(0.003), Value(0.0014)}; invoke(t294221, NM(61), SITE(199400), t294222, uint32_t(8)); }); });
(void)({ const Value t294223 = p2_120176; ({ const Value t294224[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17758), Value(0.0)}; invoke(t294223, NM(61), SITE(199401), t294224, uint32_t(6)); }); });
(void)({ const Value t294225 = self; ({ const Value t294226[] = {p2_120176}; invoke(t294225, NM(1867), SITE(199402), t294226, uint32_t(1)); }); });
(void)({ const Value t294227 = self; ({ const Value t294228[] = {p2_120176}; invoke(t294227, NM(4438), SITE(199403), t294228, uint32_t(1)); }); });
(void)({ const Value t294229 = p2_120176; ({ const Value t294230[] = {element(G.NAIL_6507, 0.0), element(G.NAIL_6507, 1.0), Value(0.005), TX(12099), G.INK20_6498, Value(0.0014)}; invoke(t294229, NM(171), SITE(199404), t294230, uint32_t(6)); }); });
(void)({ const Value t294231 = p2_120176; ({ const Value t294232[] = {Value((((num(a2_120169) - f3_120173) - g_120174) - 0.012)), Value((((num(y02_120170) - f3_120173) - g_120174) - 0.006)), add(add(w_120171, Value((2.0 * (f3_120173 + g_120174)))), Value(0.024)), Value(0.02), TX(17617), G.INK20_6498, Value(0.002), Value(0.0018)}; invoke(t294231, NM(61), SITE(199405), t294232, uint32_t(8)); }); });
(void)({ const Value t294233 = p2_120176; ({ const Value t294234[] = {Value(0.66), Value(0.0), Value(function(w22499, "", 1, {}, 2))}; invoke(t294233, NM(664), SITE(199406), t294234, uint32_t(3)); }); });
return undefined;
}
// function 187173
Value w22510(const Call& c) { (void)c;   const Value z_120219 = c.fn->held_()[0]; const Value top3_120224 = c.fn->held_()[1];  Value o2_120230 = c[0]; 
return Value(less(({ Value t294350 = ({ Value t294349 = element(z_120219, o2_120230); add(t294349, element(z_120219, add(o2_120230, Value(1.0)))); }); add(t294350, element(z_120219, add(o2_120230, Value(2.0)))); }), top3_120224, 3));
}
// heardpump 187865
Value w22606(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120643 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.4), TX(14532), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14533), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14534), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5030), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22607, "back", 3, {q2_120643}, 2)), Value(function(w22608, "live", 2, {q2_120643}, 2))});
}
// function 187891
Value w22610(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120648 = c.fn->held_()[0];  Value p2_120658 = c[0]; 
return ({ const Value t295337[] = {p2_120658, Value(2.2), TX(1088), made(SHAPE(1200), {t_120648, TX(497)})}; call(G.man2_6530, undefined, t295337, uint32_t(4)); });
}
// back 187975
Value w22626(const Call& c) { Globals& G = *now_; (void)c;     Value p_120703 = c[0]; 
(void)({ const Value t295394[] = {p_120703, Value(1.5), Value(0.42)}; call(G.board9_6552, undefined, t295394, uint32_t(3)); });
(void)({ const double t295395 = 0.4; set(get(p_120703, NM(7), SITE(199949)), NM(30), Value(t295395), SITE(199950)); t295395; });
(void)({ const Value t295396 = p_120703; ({ const Value t295397[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t295396, NM(275), SITE(199951), t295397, uint32_t(7)); }); });
(void)({ const double t295398 = 1.0; set(get(p_120703, NM(7), SITE(199952)), NM(30), Value(t295398), SITE(199953)); t295398; });
(void)({ const Value t295399 = p_120703; ({ const Value t295400[] = {Value(1.27), Value(0.1), Value(function(w22627, "", 1, {}, 2))}; invoke(t295399, NM(664), SITE(199954), t295400, uint32_t(3)); }); });
(void)({ const Value t295401 = p_120703; ({ const Value t295402[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4470), Value(0.004)}; invoke(t295401, NM(117), SITE(199955), t295402, uint32_t(3)); }); });
(void)({ const Value t295403 = p_120703; ({ const Value t295404[] = {Value(0.4), Value(0.07), Value(function(w22628, "", 1, {}, 2)), Value(0.25)}; invoke(t295403, NM(664), SITE(199956), t295404, uint32_t(4)); }); });
return undefined;
}
// function 188484
Value w22710(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120922 = c[0]; 
(void)({ const Value t296100 = p2_120922; ({ const Value t296101[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18026), G.INK21_6520, Value(0.01)}; invoke(t296100, NM(61), SITE(200214), t296101, uint32_t(7)); }); });
(void)({ const Value t296102 = p2_120922; ({ const Value t296103[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296102, NM(61), SITE(200215), t296103, uint32_t(7)); }); });
return undefined;
}
// patch5 188986
Value w22768(const Call& c) { Globals& G = *now_; (void)c;     Value p_121082 = c[0]; Value a2_121083 = c[1]; Value b_121084 = c[2]; Value r4_121085 = c[3]; Value c2_121086 = c[4]; Value old3_121087 = c[5]; 
(void)({ const Value t296500 = p_121082; ({ const Value t296501[] = {a2_121083, b_121084, r4_121085, (truthy(old3_121087) ? TX(18090) : TX(12296)), (truthy(old3_121087) ? TX(18091) : G.INK4_2401), Value(0.003)}; invoke(t296500, NM(171), SITE(200479), t296501, uint32_t(6)); }); });
(void)({ const Value t296502 = p_121082; ({ const Value t296503[] = {a2_121083, b_121084, Value((num(r4_121085) * 0.74)), c2_121086, Value(0.0)}; invoke(t296502, NM(171), SITE(200480), t296503, uint32_t(5)); }); });
(void)({ const Value t296504 = p_121082; ({ const Value t296505[] = {Value((num(a2_121083) - (num(r4_121085) * 0.3))), Value((num(b_121084) - (num(r4_121085) * 0.42))), Value((num(r4_121085) * 0.2)), Value((num(r4_121085) * 0.86)), (truthy(old3_121087) ? TX(18092) : TX(18093)), Value(0.0)}; invoke(t296504, NM(61), SITE(200481), t296505, uint32_t(6)); }); });
(void)({ const Value t296506 = p_121082; ({ const Value t296507[] = {Value((num(a2_121083) - (num(r4_121085) * 0.06))), add(b_121084, Value((num(r4_121085) * 0.16))), Value((num(r4_121085) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121087) ? TX(18092) : TX(18093)), Value((num(r4_121085) * 0.17))}; invoke(t296506, NM(275), SITE(200482), t296507, uint32_t(7)); }); });
if (truthy(old3_121087)) {
{
(void)({ const Value t296508 = p_121082; ({ const Value t296509[] = {listed({listed({Value((num(a2_121083) - (num(r4_121085) * 0.6))), Value((num(b_121084) - (num(r4_121085) * 0.3)))}), listed({add(a2_121083, Value((num(r4_121085) * 0.1))), Value((num(b_121084) - (num(r4_121085) * 0.62)))})}), TX(18094), Value(0.004)}; invoke(t296508, NM(117), SITE(200483), t296509, uint32_t(3)); }); });
(void)({ const Value t296510 = p_121082; ({ const Value t296511[] = {listed({listed({add(a2_121083, Value((num(r4_121085) * 0.3))), add(b_121084, Value((num(r4_121085) * 0.55)))}), listed({add(a2_121083, Value((num(r4_121085) * 0.6))), add(b_121084, Value((num(r4_121085) * 0.2)))})}), TX(18095), Value(0.004)}; invoke(t296510, NM(117), SITE(200484), t296511, uint32_t(3)); }); });
}
}
return undefined;
}
// railbroke 189924
Value w22926(const Call& c) { (void)c;      
return f6784(0.0);
}
// live 190803
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value p_122044 = c[0]; Value t_122045 = c[1]; Value q3_122046 = c[2]; 
(void)({ double t299057 = (num(({ const Value t299056[] = {q3_122046, Value(1.2)}; call(G.pit2_6623, undefined, t299056, uint32_t(2)); })) - 0.02); f6771(p_122044, TX(18528), 0.44, Value(t299057), 1.2, made(SHAPE(3196), {t_122045, TX(2299), TX(3002), Value(0.16), TX(4956), Value(1.0), Value(1.0)})); });
(void)({ Value t299059 = ({ const Value t299058[] = {q3_122046, Value(1.2)}; call(G.pit2_6623, undefined, t299058, uint32_t(2)); }); f6771(p_122044, TX(50), 1.56, t299059, 1.2, made(SHAPE(3197), {t_122045, TX(4997), Value((-1.0)), TX(4835), Value(0.6), Value(0.6)})); });
for (Walk t299060(listed({Value(0.05), Value(0.15), Value(0.25)})); t299060.next();) { Value b_122047 = t299060.now();
(void)({ const Value t299061 = p_122044; ({ const Value t299062[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122046, NM(542), SITE(201631))) * num(b_122047)))}), listed({Value(2.2), Value((num(get(q3_122046, NM(542), SITE(201632))) * num(b_122047)))})}), TX(4353), Value(0.022)}; invoke(t299061, NM(570), SITE(201633), t299062, uint32_t(3)); }); });
}
(void)({ const Value t299063 = p_122044; ({ const Value t299064[] = {listed({listed({Value(0.06), Value((num(get(q3_122046, NM(542), SITE(201634))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122046, NM(542), SITE(201635))) * 0.25))})}), TX(1900), Value(0.018)}; invoke(t299063, NM(570), SITE(201636), t299064, uint32_t(3)); }); });
for (Walk t299065(listed({Value(0.04), Value(1.96)})); t299065.next();) { Value a2_122048 = t299065.now();
(void)({ const Value t299066 = p_122044; ({ const Value t299067[] = {listed({listed({a2_122048, Value((-0.1))}), listed({a2_122048, Value((num(get(q3_122046, NM(542), SITE(201637))) * 0.3))})}), TX(4470), Value(0.036)}; invoke(t299066, NM(570), SITE(201638), t299067, uint32_t(3)); }); });
}
(void)({ const Value t299068 = TX(18529); set(get(p_122044, NM(7), SITE(201639)), NM(27), t299068, SITE(201640)); t299068; });
(void)({ const Value t299069 = get(p_122044, NM(7), SITE(201641)); ({ const Value t299070[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122046, NM(542), SITE(201642)), Value(0.3))}; invoke(t299069, NM(46), SITE(201643), t299070, uint32_t(4)); }); });
return undefined;
}
// live 190846
Value w23099(const Call& c) { Globals& G = *now_; (void)c;     Value p_122075 = c[0]; Value t_122076 = c[1]; Value q3_122077 = c[2]; 
double y_122078 = (num(get(q3_122077, NM(542), SITE(201674))) / 2.0);
{ double i_122079 = 0.0;
for (; (i_122079 < 16.0); (i_122079 = (i_122079 + 1.0))) {
{
double a2_122080 = ((-0.04) + (i_122079 * 0.062)); double b_122081 = (((y_122078 + 0.22) + (0.012 * num(({ const Value t299141[] = {Value((i_122079 * 1.7))}; call(G.sin12_6578, undefined, t299141, uint32_t(1)); })))) - (((a2_122080 > 0.4) && (a2_122080 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t299142 = p_122075; ({ const Value t299143[] = {Value(a2_122080), Value(b_122081), Value(0.036), Value((truthy(Jmod(i_122079, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6575, Value(0.013)}; invoke(t299142, NM(549), SITE(201675), t299143, uint32_t(7)); }); });
(void)({ const Value t299144 = p_122075; ({ const Value t299145[] = {Value(a2_122080), Value(b_122081), Value(0.036), Value((truthy(Jmod(i_122079, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4353), Value(0.008)}; invoke(t299144, NM(549), SITE(201676), t299145, uint32_t(7)); }); });
}
} }
(void)({ double t299148 = (0.72 - (0.02 * num(({ const Value t299146[] = {q3_122077, t_122076, Value(0.4), Value(1.2)}; call(G.since_6624, undefined, t299146, uint32_t(4)); })))); f6779(p_122075, TX(925), Value(t299148), Value((y_122078 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t299147 = object(2); copyInto(t299147, get(G.CUFF_6628, NM(4306), SITE(201677))); t299147->put(NM(370), Value((-1.0))); Value{t299147}; })); });
(void)({ const Value t299149 = p_122075; ({ const Value t299150[] = {Value((0.18 + (0.02 * num(({ const Value t299151[] = {Value((num(t_122076) * 0.4))}; call(G.sin12_6578, undefined, t299151, uint32_t(1)); }))))), Value((y_122078 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t299149, NM(549), SITE(201678), t299150, uint32_t(6)); }); });
return undefined;
}
// function 191181
Value w23172(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122302 = c[0]; 
(void)({ const Value t299645 = p3_122302; ({ const Value t299646[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17375), G.INK22_6575, Value(0.002)}; invoke(t299645, NM(171), SITE(201915), t299646, uint32_t(6)); }); });
(void)({ const Value t299647 = p3_122302; ({ const Value t299648[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18608), G.INK22_6575, Value(0.001)}; invoke(t299647, NM(171), SITE(201916), t299648, uint32_t(6)); }); });
(void)({ const Value t299649 = p3_122302; ({ const Value t299650[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17375), G.INK22_6575, Value(0.0018)}; invoke(t299649, NM(124), SITE(201917), t299650, uint32_t(4)); }); });
for (Walk t299651(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t299651.next();) { Value b_122303 = t299651.now();
(void)({ const Value t299652 = p3_122302; ({ const Value t299653[] = {listed({listed({Value(0.008), b_122303}), listed({Value(0.016), Value((num(b_122303) - 0.004))}), listed({Value(0.008), Value((num(b_122303) - 0.009))})}), TX(17375), G.INK22_6575, Value(0.0014)}; invoke(t299652, NM(124), SITE(201918), t299653, uint32_t(4)); }); });
}
return undefined;
}
// clock6 191631
Value w23229(const Call& c) { (void)c;     Value t_122449 = c[0]; Value t300246 = c[1]; if (t300246.undef()) t300246 = Value(1.0); Value d_122450 = t300246; 
return (looseEqual(t_122449, null) ? TX(2) : glue({Value(std::floor((num(t_122449) / 60.0))), TX(115), (truthy(d_122450) ? ({ const Value t300249 = ({ const Value t300247 = Value(Jmod(num(t_122449), 60.0)); ({ const Value t300248[] = {d_122450}; invoke(t300247, NM(437), SITE(202529), t300248, uint32_t(1)); }); }); ({ const Value t300250[] = {add(Value(3.0), d_122450), TX(10)}; invoke(t300249, NM(1194), SITE(202530), t300250, uint32_t(2)); }); }) : ({ const Value t300251 = Value(toStr(Value(std::floor(Jmod(num(t_122449), 60.0))))); ({ const Value t300252[] = {Value(2.0), TX(10)}; invoke(t300251, NM(1194), SITE(202531), t300252, uint32_t(2)); }); }))}));
}
// pic 191700
Value w23257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122530 = c[0]; Value kind3_122531 = c[1]; Value t300429 = c[2]; if (t300429.undef()) t300429 = Value(object()); Value more8_122532 = t300429; 
return (truthy(get(get(self, NM(296), SITE(202686)), NM(4454), SITE(202687))) ? ({ const Value t300430 = get(self, NM(296), SITE(202684)); ({ const Value t300431[] = {kind3_122531, v_122530, more8_122532}; invoke(t300430, NM(4454), SITE(202685), t300431, uint32_t(3)); }); }) : TX(2));
}
// j 192222
double f23359(double a2_122916, double k_122917, Value t_122911) { Globals& G = *now_; if (missing(k_122917)) k_122917 = 1.0; 
return ((0.008 * k_122917) * num(({ const Value t301252[] = {Value(((num(t_122911) * 9.0) + a2_122916))}; call(G.sin13_6661, undefined, t301252, uint32_t(1)); })));
}
// back 192322
Value w23370(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122944 = c.fn->held_()[0];  Value p_122946 = c[0]; 
(void)({ const Value t301354[] = {p_122946, Value((-0.1)), Value(2.7), add(W9_122944, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6674, undefined, t301354, uint32_t(6)); });
return undefined;
}
// bake 192417
Value w23390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122991 = get(self, NM(704), SITE(203261)); Value W9_122992 = get(E2_122991, NM(4), SITE(203262)); const Value t301475 = listOf(({ const Value t301473 = self; ({ const Value t301474[] = {Value(G.HIGH15_6663), Value(0.0)}; invoke(t301473, NM(2796), SITE(203263), t301474, uint32_t(2)); }); })); Value b_122993 = element(t301475, 0.0); Value l_122994 = element(t301475, 1.0); double M7_122995 = ({ const double t301476 = (num(get(get(self, NM(186), SITE(203264)), NM(29), SITE(203265))) / num(W9_122992)); set(self, NM(1416), Value(t301476), SITE(203266)); t301476; });
(void)({ const double t301478 = Jround(({ Value t301477 = get(get(self, NM(186), SITE(203267)), NM(42), SITE(203268)); (num(t301477) - (num(get(E2_122991, NM(433), SITE(203269))) * M7_122995)); })); set(self, NM(368), Value(t301478), SITE(203270)); t301478; });
double h4_122996 = ({ double t301479 = (num(get(get(self, NM(186), SITE(203271)), NM(42), SITE(203272))) / M7_122995); (t301479 - num(get(E2_122991, NM(433), SITE(203273)))); });
(void)({ const Value t301483 = ({ const Value t301480[] = {({ const Value t301481 = b_122993; ({ const Value t301482[] = {TX(20)}; invoke(t301481, NM(43), SITE(203274), t301482, uint32_t(1)); }); }), Value(M7_122995)}; construct(G.Pen10_6656, t301480, uint32_t(2)); }); ({ const Value t301484[] = {Value(0.0), get(self, NM(368), SITE(203275)), Value(function(w23391, "", 1, {E2_122991, W9_122992, Value(h4_122996)}, 2))}; invoke(t301483, NM(81), SITE(203276), t301484, uint32_t(3)); }); });
Value y_122997 = ({ const Value t301485 = l_122994; ({ const Value t301486[] = {TX(20)}; invoke(t301485, NM(43), SITE(203277), t301486, uint32_t(1)); }); });
(void)({ const Value t301487 = glue({TX(470), get(E2_122991, NM(1243), SITE(203278)), TX(22)}); set(y_122997, NM(27), t301487, SITE(203279)); t301487; });
(void)({ const Value t301488 = y_122997; ({ const Value t301489[] = {Value(0.0), Value(0.0), get(l_122994, NM(29), SITE(203280)), get(l_122994, NM(42), SITE(203281))}; invoke(t301488, NM(46), SITE(203282), t301489, uint32_t(4)); }); });
(void)({ const Value t301490 = TX(742); set(y_122997, NM(517), t301490, SITE(203283)); t301490; });
for (Walk t301491(({ const Value t301493 = get(E2_122991, NM(197), SITE(203284)); truthy(t301493) ? t301493 : Value(array()); })); t301491.next();) { const Value t301492 = listOf(t301491.now()); Value a2_122999 = element(t301492, 0.0); Value b2_123000 = element(t301492, 1.0); Value r4_123001 = element(t301492, 2.0); Value q2_123002 = element(t301492, 3.0); Value c2_123003 = element(t301492, 4.0); Value al_123004 = element(t301492, 5.0);
(void)({ double t301495 = (num(a2_122999) * M7_122995); double t301496 = ({ Value t301494 = get(self, NM(368), SITE(203285)); (num(t301494) - (num(b2_123000) * M7_122995)); }); double t301497 = (num(r4_123001) * M7_122995); f2028(y_122997, Value(t301495), Value(t301496), Value(t301497), Value((num(q2_123002) * M7_122995)), c2_123003, al_123004); });
}
return undefined;
}
// near14 192447
Value w23398(const Call& c) { (void)c;     Value v_123015 = c[0]; 
return ({ const Value t301525 = Value((less(v_123015, Value(1000.0), 3) ? (Jround((num(v_123015) / 1000.0)) * 1000.0) : (less(v_123015, Value(100.0), 3) ? (Jround((num(v_123015) / 10.0)) * 10.0) : Jround(num(v_123015))))); ({ const Value t301526[] = {TX(2041)}; invoke(t301525, NM(1576), SITE(203312), t301526, uint32_t(1)); }); });
}
// stands4 194471
Value w23739(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6763, NM(1221), SITE(206021)), TX(3062)) && !G.shut2_6778) && (std::fabs(num(({ const Value t304165 = get(get(G.host4_6744, NM(219), SITE(206022)), NM(1991), SITE(206023)); truthy(t304165) ? t304165 : Value(0.0); }))) < 1.0)));
}
// function 194851
Value w23808(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123697 = c.fn->held_()[0];   
(void)call(G.togThree_6966, undefined, nullptr, uint32_t(0));
if (!equal(q2_123697, TX(5176))) {
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195405
Value w23938(const Call& c) { (void)c;     Value e_123890 = c[0]; 
return glue({get(e_123890, NM(91), SITE(206984)), TX(2834), get(e_123890, NM(736), SITE(206985)), TX(67), get(e_123890, NM(678), SITE(206986))});
}
// function 195476
Value w23973(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7044, NM(1158), SITE(207142)))) {
(void)call(G.untag_7048, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// car 196096
Value w24052(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(495), SITE(207610));
}
// saved 196181
Value w24069(const Call& c) { Globals& G = *now_; (void)c;     Value i_124038 = c[0]; 
return ({ const Value t306042 = G.store4_5146; ({ const Value t306043[] = {add(TX(14247), i_124038), Value(object())}; invoke(t306042, NM(75), SITE(207636), t306043, uint32_t(2)); }); });
}
// function 196735
Value w24212(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306600 = ({ const Value t306598 = ({ const Value t306595[] = {Value(1.0)}; call(G.across3_7148, undefined, t306595, uint32_t(1)); }); truthy(t306598) ? t306598 : ({ const Value t306597 = call(G.still12_7147, undefined, nullptr, uint32_t(0)); !truthy(t306597) ? t306597 : ({ const Value t306596[] = {Value(1.0)}; call(G.turn7_7149, undefined, t306596, uint32_t(1)); }); }); }); truthy(t306600) ? t306600 : ({ const bool t306599 = equal(get(G.S43_6763, NM(603), SITE(208082)), TX(3062)); !t306599 ? Value(t306599) : call(G.togDemo_6972, undefined, nullptr, uint32_t(0)); }); });
}
// topped 197075
Value w24238(const Call& c) { Globals& G = *now_; (void)c;     Value t_124218 = c[0]; 
Value now4_124219 = ({ const Value t306813 = global(NM(218), SITE(208264)); invoke(t306813, NM(219), SITE(208265), nullptr, uint32_t(0)); }); Value on14_124220 = ({ const Value t306821 = ({ const Value t306820 = ({ const Value t306818 = ({ const Value t306817 = ({ const Value t306816 = ({ const Value t306815 = ({ const Value t306814 = get(get(G.S43_6763, NM(2537), SITE(208266)), NM(63), SITE(208267)); !truthy(t306814) ? t306814 : Value(!equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t306815) ? t306815 : Value(!truthy(get(get(G.S43_6763, NM(1137), SITE(208268)), NM(411), SITE(208269)))); }); !truthy(t306816) ? t306816 : Value(less(get(t_124218, NM(2006), SITE(208270)), Value(0.0), 1)); }); !truthy(t306817) ? t306817 : Value(less(get(G.S43_6763, NM(2026), SITE(208271)), Value(0.5), 1)); }); !truthy(t306818) ? t306818 : Value(less(get(t_124218, NM(38), SITE(208272)), Value(0.0), 1)); }); !truthy(t306820) ? t306820 : Value(({ Value t306819 = get(t_124218, NM(38), SITE(208273)); less(t306819, lengthOf(get(get(G.S43_6763, NM(1137), SITE(208274)), NM(2025), SITE(208275)), SITE(208276)), 0); })); }); !truthy(t306821) ? t306821 : Value(!truthy(get(t_124218, NM(2596), SITE(208277)))); });
if (!truthy(on14_124220)) {
{
if ((((num(now4_124219) - num(G.topAt2_7176)) > 400.0) && !less(get(t_124218, NM(2006), SITE(208278)), Value(0.0), 1))) {
(void)(G.topAt2_7176 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t306822 = G.topAt2_7176; if (!truthy(t306822)) { t306822 = now4_124219; G.topAt2_7176 = t306822; } t306822; });
return Value(((num(now4_124219) - num(G.topAt2_7176)) > 700.0));
}
// function 197501
Value w24245(const Call& c) { Globals& G = *now_; (void)c;     Value e_124239 = c[0]; 
Value l_124240 = ({ const Value t306889 = get(e_124239, NM(702), SITE(208340)); truthy(t306889) ? t306889 : Value(0.0); }); Value k_124241 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124240);
(void)({ const Value t306890[] = {get(G.WARM_37, NM(2162), SITE(208342))}; call(global(NM(1327), SITE(208341)), undefined, t306890, uint32_t(1)); });
if (less(k_124241, get(G.WARM_37, NM(152), SITE(208343)), 2)) {
(void)({ const Value t306891 = k_124241; set(G.WARM_37, NM(152), t306891, SITE(208344)); t306891; });
} else {
(void)({ Value t306894 = G.WARM_37; ({ const Value t306893 = ({ const Value t306892[] = {Value(function(w24246, "", 0, {k_124241}, 2)), Value(60000.0)}; call(global(NM(223), SITE(208345)), undefined, t306892, uint32_t(2)); }); set(t306894, NM(2162), t306893, SITE(208346)); t306893; }); });
}
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f70, "loads.js:42 t"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)w409, "townfolk.js:76 function"},
{(const void*)f424, "trains.js:18 metroAt"},
{(const void*)w447, "mould.js:22 function"},
{(const void*)f448, "mould.js:23 glows"}, {(const void*)w448, "mould.js:23 glows"},
{(const void*)w455, "mould.js:31 plant"},
{(const void*)w599, "alpsview.js:121 at19"},
{(const void*)f643, "germanyland.js:136 shopfront"},
{(const void*)w725, "road.js:161 function"},
{(const void*)f781, "road.js:53 headingAt"},
{(const void*)f799, "road.js:201 sky3"}, {(const void*)w799, "road.js:201 sky3"},
{(const void*)f846, "roadfine.js:49 bust"},
{(const void*)f883, "roadkit.js:23 marksAt"},
{(const void*)f1080, "fauna.js:188 mane"},
{(const void*)w1209, "stationkinds.js:138 function"},
{(const void*)f1229, "roadstop.js:22 slab4"}, {(const void*)w1229, "roadstop.js:22 slab4"},
{(const void*)g1334, "stationlocal.js:56 function"}, {(const void*)w1334, "stationlocal.js:56 function"},
{(const void*)w1421, "stationlocal.js:110 function"},
{(const void*)g1422, "stationlocal.js:111 function"}, {(const void*)w1422, "stationlocal.js:111 function"},
{(const void*)g1651, "stationwild.js:62 function"}, {(const void*)w1651, "stationwild.js:62 function"},
{(const void*)w1708, "stationrest.js:58 function"},
{(const void*)g1733, "stationrest.js:70 function"}, {(const void*)w1733, "stationrest.js:70 function"},
{(const void*)g1746, "stationrest.js:74 function"}, {(const void*)w1746, "stationrest.js:74 function"},
{(const void*)w1795, "stationmoonrest.js:41 function"},
{(const void*)g1817, "stationmoon.js:9 bound"}, {(const void*)w1817, "stationmoon.js:9 bound"},
{(const void*)w2032, "weatherview.js:22 function"},
{(const void*)f2035, "shopthings.js:70 engine"}, {(const void*)w2035, "shopthings.js:70 engine"},
{(const void*)f2097, "groundwork.js:11 low9"},
{(const void*)w2111, "roaddust.js:10 verge2"},
{(const void*)w2127, "roadpaint.js:30 function"},
{(const void*)w2165, "roadpaint.js:69 function"},
{(const void*)f2175, "roadpaint.js:75 filled3"},
{(const void*)f2224, "light.js:86 r4"},
{(const void*)f2266, "roadview.js:254 top3"},
{(const void*)f2306, "roadview.js:400 band7"},
{(const void*)f2349, "roadview.js:478 ln"},
{(const void*)f2417, "roadview.js:589 mat5"}, {(const void*)w2417, "roadview.js:589 mat5"},
{(const void*)f2429, "roadview.js:620 sunk"},
{(const void*)f2451, "roadview.js:656 dim15"}, {(const void*)w2451, "roadview.js:656 dim15"},
{(const void*)f2723, "alpsvillage.js:33 piste"}, {(const void*)w2723, "alpsvillage.js:33 piste"},
{(const void*)w2809, "nevadaview.js:320 function"},
{(const void*)w2831, "nevadaland.js:46 function"},
{(const void*)f2924, "nevadacanyon.js:62 parapet"},
{(const void*)f2951, "nevadacity.js:155 foot8"},
{(const void*)w2978, "africahouses.js:31 front"},
{(const void*)f2999, "africaview.js:87 dark5"},
{(const void*)f3000, "africaview.js:87 name"},
{(const void*)f3050, "stalls.js:46 smoke3"},
{(const void*)f3216, "africaplaces.js:45 at19"},
{(const void*)f3310, "floridaview.js:340 conch"}, {(const void*)w3310, "floridaview.js:340 conch"},
{(const void*)f3382, "moonlock.js:52 soon2"},
{(const void*)w3464, "mooncity.js:97 function"},
{(const void*)w3509, "mooncity.js:129 function"},
{(const void*)w3528, "mooncity.js:150 function"},
{(const void*)f3532, "mooncity.js:172 garden"},
{(const void*)f3569, "mooncity.js:203 pave"},
{(const void*)w3572, "mooncity.js:211 function"},
{(const void*)w3665, "moonlockview.js:107 function"},
{(const void*)f3702, "dreamview.js:38 r4"},
{(const void*)w3715, "dreamview.js:58 r"},
{(const void*)f3742, "dreamview.js:175 door5"},
{(const void*)f3874, "japantokyo.js:176 up6"},
{(const void*)f3897, "japantokyo.js:217 area6"},
{(const void*)f3978, "japansights.js:89 ledwall"}, {(const void*)w3978, "japansights.js:89 ledwall"},
{(const void*)f3991, "japanplaces.js:11 W9"},
{(const void*)w4059, "coarse.js:79 function"},
{(const void*)f4073, "bridges.js:11 build3"},
{(const void*)f4128, "earth.js:68 land"},
{(const void*)w4148, "earth.js:82 function"},
{(const void*)f4199, "gorge.js:12 lump"},
{(const void*)f4271, "sown.js:34 q2"}, {(const void*)w4271, "sown.js:34 q2"},
{(const void*)w4311, "craters.js:12 function"},
{(const void*)f4345, "steam.js:5 vapour"},
{(const void*)w4363, "gallery.js:21 function"},
{(const void*)w4618, "form3.js:113 function"},
{(const void*)w4645, "form3.js:158 function"},
{(const void*)f4656, "form3.js:119 skin4"},
{(const void*)f4669, "form3.js:134 uv"}, {(const void*)w4669, "form3.js:134 uv"},
{(const void*)w4714, "form3.js:202 function"},
{(const void*)f4733, "houses.js:22 slope2"},
{(const void*)w4797, "storypeople.js:21 kiosk"},
{(const void*)f4807, "storypeople.js:36 P15"},
{(const void*)f5354, "scene.js:111 rolled"},
{(const void*)w5467, "stage.js:15 function"},
{(const void*)w5475, "board.js:27 function"},
{(const void*)f5476, "board.js:27 long4"},
{(const void*)f5516, "board.js:139 tile"},
{(const void*)f5642, "builder.js:59 restOf"},
{(const void*)w5743, "careerroad.js:64 function"},
{(const void*)w5793, "career.js:353 function"},
{(const void*)w5868, "career.js:695 function"},
{(const void*)w5924, "career.js:843 function"},
{(const void*)w5958, "career.js:904 function"},
{(const void*)w6041, "shoprudy.js:31 function"},
{(const void*)w6138, "shopunder.js:47 function"},
{(const void*)w6139, "shopunder.js:47 function"},
{(const void*)w6142, "shopunder.js:49 view"},
{(const void*)w6207, "shopollie.js:132 function"},
{(const void*)f6266, "shophome.js:13 plan8"}, {(const void*)w6266, "shophome.js:13 plan8"},
{(const void*)w6307, "shophome.js:64 function"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)w6314, "shophome.js:67 function"},
{(const void*)w6325, "shophome.js:72 function"},
{(const void*)w6489, "shopshed.js:272 function"},
{(const void*)w6516, "shopshed.js:296 function"},
{(const void*)w6552, "shopacts.js:23 function"},
{(const void*)f6575, "shopacts.js:52 small10"},
{(const void*)w6610, "shopacts.js:98 function"},
{(const void*)w6654, "shoplife.js:73 function"},
{(const void*)f6678, "shopdeal.js:63 round13"},
{(const void*)w6693, "shopdeal.js:91 function"},
{(const void*)f6795, "careerfield.js:9 kw"},
{(const void*)f6909, "main.js:790 picture4"},
{(const void*)w6913, "main.js:811 function"},
{(const void*)w7004, "draw.js:125 function"},
{(const void*)w7012, "draw.js:170 there"},
{(const void*)w7172, "dials2.js:37 live"},
{(const void*)w7216, "dials2.js:159 function"},
{(const void*)w7225, "dials2.js:183 function"},
{(const void*)w7237, "dials2.js:218 function"},
{(const void*)w7376, "dials.js:73 function"},
{(const void*)w7476, "dials.js:248 back"},
{(const void*)w7492, "dials.js:289 live"},
{(const void*)w7761, "clocks.js:257 function"},
{(const void*)w7834, "report.js:42 function"},
{(const void*)w7854, "ready.js:18 step"},
{(const void*)w7856, "ready.js:21 function"},
{(const void*)w7879, "leafwork.js:14 span2"},
{(const void*)w7880, "leafwork.js:72 turnOf"},
{(const void*)w7905, "motion.js:27 place"},
{(const void*)w7946, "wipers.js:10 own"},
{(const void*)w7980, "paint.js:107 other"},
{(const void*)f8028, "threewheel.js:13 p"},
{(const void*)w8068, "threewheel.js:71 function"},
{(const void*)w8113, "traffic.js:105 back"},
{(const void*)w8162, "traffic.js:215 first"},
{(const void*)w8173, "traffic.js:232 nose"},
{(const void*)w8250, "traffic.js:360 nose"},
{(const void*)w8295, "traffic.js:445 stacks"},
{(const void*)w8323, "traffic.js:492 over"},
{(const void*)w8337, "traffic.js:510 face"},
{(const void*)w8439, "traffic.js:667 nose"},
{(const void*)w8758, "young.js:424 dash"},
{(const void*)w8804, "bikes.js:14 draw"},
{(const void*)w8965, "icons.js:431 dash"},
{(const void*)f8967, "icons.js:442 s2"},
{(const void*)w9054, "cars3.js:459 function"},
{(const void*)w9055, "cars2.js:3 lens2"},
{(const void*)w9106, "groupc.js:13 rgb5"},
{(const void*)w9154, "hoods.js:47 draw"},
{(const void*)w9222, "room.js:26 d"},
{(const void*)w9326, "cars3.js:8 door"},
{(const void*)w9457, "townside.js:30 function"},
{(const void*)w9508, "flow.js:20 constructor"},
{(const void*)w9536, "many.js:27 function"},
{(const void*)w9564, "water.js:57 function"},
{(const void*)w9602, "germanyview.js:71 frisian"},
{(const void*)f9627, "germanyview.js:93 at19"},
{(const void*)w9663, "germanchurches.js:61 heartOf"},
{(const void*)f9686, "germanydom.js:42 at19"},
{(const void*)f9710, "germanydom.js:67 zu"},
{(const void*)w9742, "pumproofs.js:26 kindOf2"},
{(const void*)w9759, "pumproofs.js:39 function"},
{(const void*)w9804, "germanystation.js:59 function"},
{(const void*)w9808, "germanystation.js:67 roof"},
{(const void*)f9845, "alpsview.js:37 at19"},
{(const void*)w9938, "alpsview.js:160 krampus"},
{(const void*)w10116, "germanyland.js:170 wet2"},
{(const void*)w10138, "germanyregions.js:23 species"},
{(const void*)w10146, "germanyregions.js:53 species"},
{(const void*)w10151, "germanylittles.js:4 one5"},
{(const void*)w10181, "germanylittles.js:56 brassband"},
{(const void*)w10244, "bends.js:9 rampOf"},
{(const void*)w10305, "roadfine.js:56 row2"},
{(const void*)w10376, "roadhorn.js:68 function"},
{(const void*)w10405, "roadfast.js:34 beside"},
{(const void*)w10448, "roadclose.js:34 ahead"},
{(const void*)w10560, "roadhand.js:56 ask"},
{(const void*)w10673, "traffic.js:68 walls"},
{(const void*)w10715, "traffic.js:185 function"},
{(const void*)w10868, "figure.js:15 hips"},
{(const void*)w10920, "figure.js:68 clap"},
{(const void*)w11037, "wildkin.js:139 hare"},
{(const void*)w11039, "roadbeasts.js:28 ready2"},
{(const void*)w11142, "moonsuit.js:18 hx2"},
{(const void*)w11203, "stationkinds.js:89 function"},
{(const void*)w11247, "roadstop.js:111 r"},
{(const void*)w11289, "roadstop.js:189 pieces"},
{(const void*)g11312, "stationlocal.js:11 function"}, {(const void*)w11312, "stationlocal.js:11 function"},
{(const void*)g11374, "stationplays.js:80 function"}, {(const void*)w11374, "stationplays.js:80 function"},
{(const void*)g11386, "stationplays.js:88 function"}, {(const void*)w11386, "stationplays.js:88 function"},
{(const void*)w11417, "stationplays.js:107 function"},
{(const void*)g11456, "stationplays.js:128 function"}, {(const void*)w11456, "stationplays.js:128 function"},
{(const void*)w11483, "stationlife.js:50 look"},
{(const void*)w11536, "stationlife.js:112 function"},
{(const void*)w11544, "stationlife.js:126 function"},
{(const void*)f11754, "roadherd.js:47 cost"},
{(const void*)w11767, "shopwrecks.js:1 field"},
{(const void*)w11815, "shopthings.js:1 jacket"},
{(const void*)w11853, "cloudpaint.js:64 function"},
{(const void*)w12013, "wild.js:17 when"},
{(const void*)w12102, "weatherview.js:42 bend"},
{(const void*)w12259, "shopthings.js:138 gears"},
{(const void*)w12310, "shopwrecks.js:107 state"},
{(const void*)w12338, "cropforms.js:9 function"},
{(const void*)w12373, "roaddust.js:77 function"},
{(const void*)w12426, "light.js:157 limitMag"},
{(const void*)w12546, "alpssights.js:37 isola"},
{(const void*)w12600, "alpsvillage.js:12 terrace2"},
{(const void*)w12609, "alpsvillage.js:18 ropeOf"},
{(const void*)w12663, "alpsland.js:23 function"},
{(const void*)w12720, "alpsregions.js:41 function"},
{(const void*)w12758, "alpslittles.js:51 milkbench"},
{(const void*)w12789, "alps.js:29 species"},
{(const void*)w12818, "nevadaview.js:12 pen4"},
{(const void*)w13014, "nevadaland.js:30 utahjuniper"},
{(const void*)w13028, "nevadaland.js:101 function"},
{(const void*)w13062, "nevadaregions.js:6 fall"},
{(const void*)w13198, "nevadasights.js:102 huntlodge"},
{(const void*)w13219, "nevadasights.js:128 function"},
{(const void*)w13253, "nevadasights.js:161 function"},
{(const void*)w13258, "nevadalittles.js:9 chair"},
{(const void*)w13489, "nevada.js:47 species"},
{(const void*)w13710, "africaview.js:34 shops"},
{(const void*)w13716, "africaview.js:39 function"},
{(const void*)w13977, "asiaview.js:253 pagoda"},
{(const void*)w14131, "asiaplaces.js:185 function"},
{(const void*)w14153, "asiaplaces.js:206 kampung"},
{(const void*)w14330, "africa.js:14 function"},
{(const void*)w14414, "asiabazaar.js:30 function"},
{(const void*)w14447, "asiabazaar.js:71 function"},
{(const void*)w14621, "floridaview.js:221 lounger"},
{(const void*)w14694, "floridaview.js:349 function"},
{(const void*)w14879, "floridaplaces.js:290 blackbear"},
{(const void*)w14960, "florida.js:76 function"},
{(const void*)w15001, "moonlock.js:29 stateOf"},
{(const void*)w15010, "moonplace.js:17 function"},
{(const void*)w15013, "moonplace.js:26 underAt"},
{(const void*)f15024, "moonplace.js:42 out10"},
{(const void*)w15114, "moontown.js:54 stall"},
{(const void*)w15116, "moontown.js:56 swing"},
{(const void*)w15120, "moontown.js:60 pong"},
{(const void*)w15228, "mooncity.js:127 a"},
{(const void*)w15395, "dreamview.js:105 r"},
{(const void*)w15445, "dreamview.js:192 function"},
{(const void*)w15665, "japanplaces.js:42 sawmill"},
{(const void*)w15725, "japanroad.js:13 posts"},
{(const void*)w15773, "japanlittles.js:70 hasa"},
{(const void*)w15801, "japanlittles.js:96 nobori"},
{(const void*)w15861, "japancars.js:33 lark"},
{(const void*)w15907, "japan.js:25 SHORE2"},
{(const void*)w15981, "stamps.js:22 draw5"},
{(const void*)w16051, "earth.js:32 fanOf"},
{(const void*)w16097, "roofs.js:35 paint"},
{(const void*)f16117, "roofs.js:68 on14"},
{(const void*)f16119, "roofs.js:70 f3"},
{(const void*)w16190, "rails.js:68 metro"},
{(const void*)f16201, "rails.js:77 wheels2"},
{(const void*)w16348, "sites.js:194 up"},
{(const void*)w16382, "sites.js:284 up"},
{(const void*)f16409, "stop.js:14 a2"}, {(const void*)w16409, "stop.js:14 a2"},
{(const void*)w16427, "backs.js:15 backsOf"},
{(const void*)w16432, "close.js:13 shade"},
{(const void*)w16473, "moon.js:25 function"},
{(const void*)w16658, "moon.js:161 function"},
{(const void*)w16677, "moon.js:167 function"},
{(const void*)w16766, "form3.js:104 lamplit"},
{(const void*)w16810, "lineup.js:5 clamp12"},
{(const void*)w16852, "cast.js:33 stands5"},
{(const void*)w16877, "skyline.js:8 asia"},
{(const void*)w16887, "scene.js:11 outer"},
{(const void*)w16920, "scene.js:59 function"},
{(const void*)w16969, "scene.js:157 function"},
{(const void*)w17090, "scene.js:270 structures"},
{(const void*)f17092, "scene.js:272 strip6"},
{(const void*)w17102, "scene.js:283 function"},
{(const void*)w17148, "scene.js:327 wooded"},
{(const void*)w17225, "scene.js:439 throws"},
{(const void*)f17233, "scene.js:453 pt"},
{(const void*)w17366, "out.js:29 function"},
{(const void*)w17370, "out.js:36 at13"},
{(const void*)w17451, "mirror.js:43 full"},
{(const void*)w17605, "others.js:50 function"},
{(const void*)w17744, "view.js:116 function"},
{(const void*)w17775, "view.js:189 function"},
{(const void*)w17807, "cab.js:44 constructor"},
{(const void*)w17828, "cab.js:79 function"},
{(const void*)w17904, "scene.js:122 hand"},
{(const void*)w17931, "scene.js:151 beckon"},
{(const void*)f17988, "scene.js:384 see3"},
{(const void*)w18017, "scene.js:520 laid"},
{(const void*)w18105, "crash.js:111 steam"},
{(const void*)w18436, "eveningroad.js:6 KIND13"},
{(const void*)w18442, "eveningroad.js:15 want"},
{(const void*)w18455, "eveningroad.js:42 card"},
{(const void*)w18493, "evening.js:102 news"},
{(const void*)w18515, "crowd.js:67 function"},
{(const void*)w18555, "crowd.js:228 may"},
{(const void*)w18637, "surroundlife.js:35 function"},
{(const void*)w18704, "surroundlife.js:105 function"},
{(const void*)w18739, "surroundlife.js:143 function"},
{(const void*)w18770, "surroundlife.js:175 function"},
{(const void*)w18794, "surroundlife.js:199 function"},
{(const void*)w18835, "surround.js:6 up4"},
{(const void*)w18914, "surround.js:116 function"},
{(const void*)w19363, "stage.js:131 straps"},
{(const void*)w19448, "venue.js:119 function"},
{(const void*)w19474, "venue.js:150 roam"},
{(const void*)w19518, "board.js:23 well"},
{(const void*)w19546, "board.js:136 function"},
{(const void*)w19591, "roadaid.js:71 stop2"},
{(const void*)w19697, "tour.js:53 slope"},
{(const void*)w19754, "tour.js:197 low"},
{(const void*)w19788, "tour.js:256 function"},
{(const void*)w19810, "tour.js:295 function"},
{(const void*)w19853, "hello.js:26 function"},
{(const void*)w19931, "pad.js:54 function"},
{(const void*)w19962, "rumble.js:41 function"},
{(const void*)w20002, "heat.js:37 function"},
{(const void*)w20111, "story.js:147 ask"},
{(const void*)w20229, "story.js:350 none"},
{(const void*)w20248, "story.js:377 lines"},
{(const void*)w20253, "story.js:387 none"},
{(const void*)w20255, "story.js:391 tease"},
{(const void*)w20261, "story.js:405 none"},
{(const void*)w20311, "story.js:505 open8"},
{(const void*)w20331, "roadwords.js:31 ok"},
{(const void*)w20478, "career.js:347 fuelBill"},
{(const void*)w20528, "career.js:489 ok"},
{(const void*)w20591, "career.js:505 ok"},
{(const void*)w20612, "career.js:555 function"},
{(const void*)w20708, "career.js:647 finalName"},
{(const void*)w20731, "career.js:697 guestFor"},
{(const void*)w20985, "careerrun.js:76 function"},
{(const void*)w21126, "shopmarta.js:50 function"},
{(const void*)w21146, "shopollie.js:1 BEAM"},
{(const void*)w21152, "shopollie.js:1 LOW"},
{(const void*)w21231, "shopollie.js:87 mixc16"},
{(const void*)w21275, "shopollie.js:125 things17"},
{(const void*)w21286, "shopollie.js:148 function"},
{(const void*)w21399, "shopdrive.js:59 function"},
{(const void*)w21418, "shopdrive.js:67 function"},
{(const void*)w21431, "shophome.js:8 homeOf"},
{(const void*)w21758, "shoplife.js:24 function"},
{(const void*)w21781, "shoplife.js:31 function"},
{(const void*)w21798, "shoplife.js:36 function"},
{(const void*)w21804, "shoplife.js:37 function"},
{(const void*)w21890, "shopvoice.js:75 clock4"},
{(const void*)w21975, "shop.js:56 h"},
{(const void*)w22062, "shopview.js:25 function"},
{(const void*)w22067, "shopview.js:30 function"},
{(const void*)w22239, "firstplaces.js:61 cam"},
{(const void*)f22396, "firstevening.js:176 rag"},
{(const void*)w22498, "lastweek.js:30 function"},
{(const void*)w22510, "lastweek.js:54 function"},
{(const void*)w22606, "weekcard.js:104 heardpump"},
{(const void*)w22610, "weekcard.js:108 function"},
{(const void*)w22626, "weekcard.js:119 back"},
{(const void*)w22710, "weekcard.js:175 function"},
{(const void*)w22768, "storynear.js:85 patch5"},
{(const void*)w22926, "storyart.js:125 railbroke"},
{(const void*)w23088, "storyart.js:203 live"},
{(const void*)w23099, "storyart.js:207 live"},
{(const void*)w23172, "storyart.js:231 function"},
{(const void*)w23229, "roadpages.js:8 clock6"},
{(const void*)w23257, "roadpages.js:37 pic"},
{(const void*)f23359, "roadcards.js:87 j"},
{(const void*)w23370, "roadcards.js:100 back"},
{(const void*)w23390, "roadcards.js:114 bake"},
{(const void*)w23398, "careerview.js:11 near14"},
{(const void*)w23739, "main.js:273 stands4"},
{(const void*)w23808, "main.js:315 function"},
{(const void*)w23938, "main.js:434 function"},
{(const void*)w23973, "main.js:461 function"},
{(const void*)w24052, "main.js:543 car"},
{(const void*)w24069, "main.js:552 saved"},
{(const void*)w24212, "main.js:640 function"},
{(const void*)w24238, "main.js:694 topped"},
{(const void*)w24245, "main.js:785 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
