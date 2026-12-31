#include "game.hpp"
// function 10020
Value w49(const Call& c) { (void)c;   const double X_7930 = num(c.fn->held_()[0]);  Value q2_7940 = c[0]; 
return Value((std::fabs((num(get(q2_7940, NM(78), SITE(415))) - X_7930)) < 200.0));
}
// ellipse 11037
Value w130(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1];  Value x_8518 = c[0]; Value y_8519 = c[1]; Value r_8520 = c[2]; Value s2_8521 = c[3]; Value t_8522 = c[4]; Value a2_8523 = c[5]; Value b_8524 = c[6]; Value q2_8525 = c[7]; 
(void)({ const Value t1273 = get(get(NEW_8443->v, NM(181), SITE(872)), NM(132), SITE(873)); ({ const Value t1274[] = {self, x_8518, y_8519, r_8520, s2_8521, t_8522, a2_8523, b_8524, q2_8525}; invoke(t1273, NM(237), SITE(874), t1274, uint32_t(9)); }); });
(void)({ const Value t1275 = get(own9_8432, NM(181), SITE(875)); ({ const Value t1276[] = {self, x_8518, y_8519, r_8520, s2_8521, t_8522, a2_8523, b_8524, q2_8525}; invoke(t1275, NM(237), SITE(876), t1276, uint32_t(9)); }); });
return undefined;
}
// function 11079
Value w136(const Call& c) { (void)c; Value self = c.self;  Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; const Value k_8560 = c.fn->held_()[2];   
(void)(M7_8433->v = null);
return ({ const Value t1311 = element(own9_8432, k_8560); ({ const Value t1312[] = {self, argumentsOf(c)}; invoke(t1311, NM(239), SITE(893), t1312, uint32_t(2)); }); });
}
// function 12185
Value w194(const Call& c) { (void)c;   const Value k_9077 = c.fn->held_()[0]; const Value b_9056 = c.fn->held_()[1]; const Value W9_9076 = c.fn->held_()[2];   
Value l_9095 = Value(array()); double n3_9096 = (truthy(get(k_9077, NM(362), SITE(1609))) ? 110.0 : 64.0);
{ double e_9097 = (-n3_9096);
for (; (e_9097 <= n3_9096); (e_9097 = (e_9097 + 1.0))) {
{
Value X_9098 = ({ Value t2376 = get(b_9056, NM(78), SITE(1610)); add(t2376, Value((({ double t2375 = (e_9097 / n3_9096); (t2375 * num(get(b_9056, NM(371), SITE(1611)))); }) * 0.9999))); }); Value S37_9099 = ({ const Value t2377 = W9_9076; ({ const Value t2378[] = {b_9056, X_9098}; invoke(t2377, NM(373), SITE(1612), t2378, uint32_t(2)); }); });
if (truthy(S37_9099)) {
(void)({ const Value t2379 = l_9095; ({ const Value t2380[] = {listed({X_9098, element(S37_9099, 0.0), element(S37_9099, 1.0)})}; invoke(t2379, NM(2), SITE(1613), t2380, uint32_t(1)); }); });
}
}
} }
return l_9095;
}
// regionOf 20875
Value f447(Value s2_10680, Box* REG_10108, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
return element(REG_10108->v, get(f436(s2_10680, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141), NM(120), SITE(3606)));
}
Value w447(const Call& c) { (void)c; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f447(c[0], REG_10108, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 20908
Value w462(const Call& c) { (void)c;     Value R5_10726 = c[0]; 
return get(R5_10726, NM(302), SITE(3635));
}
// seek 20987
Value w472(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10757 = c[0]; Value from3_10758 = c[1]; 
{ double j_10759 = std::floor((num(from3_10758) / G.J2_803)); double n3_10760 = 0.0;
for (; (n3_10760 < 60.0); (j_10759 = (j_10759 + 1.0)), (n3_10760 = (n3_10760 + 1.0))) {
for (Walk t5633(f399(Value(j_10759), journeys9_10115, JOURNEYS_10109, seed2_10105)); t5633.next();) { Value c2_10761 = t5633.now();
if ((equal(get(c2_10761, NM(120), SITE(3661)), type_10757) && less(get(c2_10761, NM(129), SITE(3662)), from3_10758, 1))) {
return get(c2_10761, NM(129), SITE(3663));
}
}
} }
return null;
}
// function 21503
Value w507(const Call& c) { (void)c;     Value v_11083 = c[0]; 
return Value((num(v_11083) * 0.84));
}
// crown3 26424
Value f634(Value q2_12099, Value lit7_12044, Value ctx_12009, double W9_12034, Value lv_12022, double fin2_12024, double u_12035, Value base10_12037, Value P15_12026, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016) { 
for (Walk t8034(lit7_12044); t8034.next();) { Value l_12100 = t8034.now();
(void)({ double t8036 = (((W9_12034 * 0.5) + (equal(lv_12022, Value(2.0)) ? (1.1 + (0.3 * fin2_12024)) : 0.8)) / u_12035); Value t8037 = element(l_12100, 0.0); Value t8038 = element(l_12100, 1.0); Value t8039 = f632(l_12100, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_12009, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016); f511(ctx_12009, q2_12099, t8036, t8037, t8038, t8039, ({ double t8035 = (num(base10_12037) * num(element(l_12100, 2.0))); (t8035 * (truthy(get(P15_12026, NM(688), SITE(5178))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 27460
Value w681(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0];  Value e_12374 = c[0]; Value n3_12375 = c[1]; 
return ({ const Value t9306 = ctx_12009; const Value t9307 = element(t9306, (truthy(n3_12375) ? TX(116) : TX(117))); ({ Arr* t9308 = array(1); spread(t9308, e_12374); const Value t9308r = call(t9307, t9306, t9308->a, uint32_t(t9308->n)); keep(t9308); t9308r; }); });
}
// at15 33011
double f762(double u_13140, Value e_13115, Value f3_13116, Value Z6_13114) { 
return ({ double t11048 = (num(e_13115) * num(f3_13116)); (t11048 * ({ double t11047 = (1.0 / num(add(Z6_13114, Value(u_13140)))); (t11047 - (1.0 / num(Z6_13114))); })); });
}
// paper 33966
Value w833(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11909 = (num(x_13335) - 0.02); double t11910 = (num(y_13336) - 0.04); f795(Value(t11909), Value(t11910), 0.2, 0.26, ({ const Value t11908[] = {TX(707)}; call(tint4_13327, undefined, t11908, uint32_t(1)); }), undefined, area5_13330); });
}
// handfan 34022
Value w849(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3];   
(void)({ const Value t11964[] = {listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.14))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.24))}), listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.2))})}), it_13337}; call(area5_13330, undefined, t11964, uint32_t(2)); });
return undefined;
}
// function 34857
Value w914(const Call& c) { (void)c;   const Value R5_13471 = c.fn->held_()[0];  Value p2_13674 = c[0]; 
return ({ Arr* t13082 = array(1); spread(t13082, p2_13674); const Value t13082r = call(R5_13471, undefined, t13082->a, uint32_t(t13082->n)); keep(t13082); t13082r; });
}
// shopCard 39003
Value f1078(Value K_14921, Value i_14922, double shop2_14923, Value level2_14924, Value hush2_14925) { Globals& G = *now_; 
const Value t17090 = K_14921; needObject(t17090); Value css12_14926 = get(t17090, NM(263), SITE(11138)); Value mixc17_14927 = get(t17090, NM(264), SITE(11139)); Value L3_14928 = get(t17090, NM(192), SITE(11140)); Value line9_14929 = get(t17090, NM(49), SITE(11141)); Value c2_14930 = get(t17090, NM(160), SITE(11142)); Value world_14931 = get(t17090, NM(150), SITE(11143)); Value ink2_14932 = ({ const Value t17091[] = {({ const Value t17092[] = {line9_14929, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_14927, undefined, t17092, uint32_t(3)); }), Value(0.9)}; call(css12_14926, undefined, t17091, uint32_t(2)); }); Value box10_14933 = f1065(K_14921, i_14922, ink2_14932, level2_14924); Value look7_14934 = ({ const Value t17093 = get(get(world_14931, NM(79), SITE(11144)), NM(552), SITE(11145)); truthy(t17093) ? t17093 : Value(object()); }); Value own9_14935 = ({ const Value t17098 = ({ const Value t17097 = ({ Value t17095 = G.LOOK3_1436; element(t17095, ({ const Value t17094[] = {get(get(world_14931, NM(79), SITE(11146)), NM(50), SITE(11147)), i_14922}; call(G.kindOf_641, undefined, t17094, uint32_t(2)); })); }); truthy(t17097) ? t17097 : ({ Value t17096 = G.LOOK3_1436; element(t17096, get(i_14922, NM(122), SITE(11148))); }); }); truthy(t17098) ? t17098 : get(G.LOOK3_1436, NM(552), SITE(11149)); }); Value T5_14936 = ({ const Value t17099[] = {K_14921, i_14922, look7_14934, ink2_14932}; call(G.tint_1421, undefined, t17099, uint32_t(4)); });
(void)({ const Value t17100 = Value(function(w1079, "", 1, {world_14931, i_14922, K_14921, T5_14936, box10_14933, hush2_14925}, 2)); set(T5_14936, NM(446), t17100, SITE(11150)); t17100; });
(void)({ const bool t17101 = !equal(level2_14924, ({ 0.0; undefined; })); set(T5_14936, NM(425), Value(t17101), SITE(11151)); t17101; });
(void)({ const Value t17102 = c2_14930; invoke(t17102, NM(35), SITE(11152), nullptr, uint32_t(0)); });
if (truthy(shop2_14923)) {
(void)({ const Value t17107 = ({ const Value t17106 = ({ const Value t17105 = ({ Value t17104 = G.KINDS4_1413; element(t17104, ({ const Value t17103[] = {get(get(world_14931, NM(79), SITE(11153)), NM(50), SITE(11154)), i_14922}; call(G.kindOf_641, undefined, t17103, uint32_t(2)); })); }); truthy(t17105) ? t17105 : get(look7_14934, NM(388), SITE(11155)); }); truthy(t17106) ? t17106 : get(own9_14935, NM(388), SITE(11156)); }); ({ const Value t17108[] = {K_14921, i_14922, ({ const Value t17109[] = {get(G.AT2_1418, NM(388), SITE(11157))}; call(box10_14933, undefined, t17109, uint32_t(1)); }), T5_14936}; call(t17107, undefined, t17108, uint32_t(4)); }); });
} else {
(void)({ const Value t17111 = ({ const Value t17110 = get(look7_14934, NM(508), SITE(11158)); truthy(t17110) ? t17110 : G.price_6601; }); ({ const Value t17112[] = {K_14921, i_14922, ({ const Value t17113[] = {Value(26.3)}; call(box10_14933, undefined, t17113, uint32_t(1)); }), T5_14936, Value((-58.0))}; call(t17111, undefined, t17112, uint32_t(5)); }); });
}
(void)({ const Value t17114 = c2_14930; invoke(t17114, NM(40), SITE(11159), nullptr, uint32_t(0)); });
return undefined;
}
// stay 39744
Value f1112(Value key7_15119, Value z_15120, double x02_15121, Value x12_15122, double up6_15123, Value draw4_15124, double side7_15125, Value box10_15103, Value out10_15104, Value c2_15095, Value K_15093, Value i_15094, Value ink2_15102) { if (missing(side7_15125)) side7_15125 = 0.5; 
Value B13_15126 = ({ const Value t17551[] = {z_15120}; call(box10_15103, undefined, t17551, uint32_t(1)); }); double x_15127 = (num(add(Value(x02_15121), x12_15122)) / 2.0); double w_15128 = (((num(x12_15122) - x02_15121) / 2.0) + side7_15125);
if (truthy(({ const Value t17552 = B13_15126; ({ const Value t17553[] = {Value((x02_15121 - side7_15125)), add(x12_15122, Value(side7_15125))}; invoke(t17552, NM(1023), SITE(11485), t17553, uint32_t(2)); }); }))) {
(void)({ const Value t17554 = out10_15104; ({ const Value t17555[] = {listed({z_15120, Value(function(w1113, "", 0, {c2_15095, K_15093, i_15094, key7_15119, B13_15126, Value(x_15127), Value(w_15128), Value(up6_15123), draw4_15124, ink2_15102, z_15120}, 2))})}; invoke(t17554, NM(2), SITE(11486), t17555, uint32_t(1)); }); });
}
return undefined;
}
// function 40497
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15429 = c[0]; 
Value s2_15430 = ({ const Value t18784 = S37_15429; ({ const Value t18785[] = {Value((-1.0)), Value(1.0)}; invoke(t18784, NM(1063), SITE(12151), t18785, uint32_t(2)); }); }); Value f3_15431 = ({ const Value t18786 = S37_15429; ({ const Value t18787[] = {TX(789), null, made(SHAPE(243), {(less(s2_15430, Value(0.0), 1) ? Value((num(element(get(S37_15429, NM(348), SITE(12152)), 0.0)) - 1.0)) : add(element(get(S37_15429, NM(348), SITE(12153)), 1.0), Value(1.0))), get(S37_15429, NM(139), SITE(12154)), TX(1298)})}; invoke(t18786, NM(1065), SITE(12155), t18787, uint32_t(3)); }); }); Value b_15432 = ({ const Value t18788 = S37_15429; ({ const Value t18789[] = {TX(654), get(S37_15429, NM(7), SITE(12156)), get(S37_15429, NM(139), SITE(12157))}; invoke(t18788, NM(684), SITE(12158), t18789, uint32_t(3)); }); });
(void)({ const Value t18790 = s2_15430; set(f3_15431, NM(145), t18790, SITE(12159)); t18790; });
(void)(co_await Each{({ const Value t18791 = f3_15431; ({ const Value t18792[] = {Value(({ Value t18793 = get(S37_15429, NM(7), SITE(12160)); (num(t18793) - (num(s2_15430) * 1.5)); })), get(S37_15429, NM(139), SITE(12161)), made(SHAPE(229), {Value(0.9)})}; invoke(t18791, NM(1062), SITE(12162), t18792, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18794 = S37_15429; ({ const Value t18795[] = {Value(2.0)}; invoke(t18794, NM(1001), SITE(12163), t18795, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18796 = f3_15431; ({ const Value t18797[] = {Value(({ Value t18798 = get(S37_15429, NM(7), SITE(12164)); (num(t18798) - (num(s2_15430) * 0.4)); })), get(S37_15429, NM(139), SITE(12165)), made(SHAPE(229), {Value(0.4)})}; invoke(t18796, NM(1062), SITE(12166), t18797, uint32_t(3)); }); })});
(void)({ const double t18799 = 1.0; set(f3_15431, NM(916), Value(t18799), SITE(12167)); t18799; });
(void)({ const Value t18800 = S37_15429; ({ const Value t18801[] = {TX(1299), Value((-26.0)), f3_15431}; invoke(t18800, NM(1048), SITE(12168), t18801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18802 = S37_15429; ({ const Value t18803[] = {({ const Value t18804 = S37_15429; ({ const Value t18805[] = {Value(5.0), Value(10.0)}; invoke(t18804, NM(146), SITE(12169), t18805, uint32_t(2)); }); })}; invoke(t18802, NM(1001), SITE(12170), t18803, uint32_t(1)); }); })});
(void)({ const double t18806 = 0.0; set(f3_15431, NM(916), Value(t18806), SITE(12171)); t18806; });
(void)({ const bool t18807 = true; set(b_15432, NM(1070), Value(t18807), SITE(12172)); t18807; });
(void)(co_await Each{({ const Value t18808 = f3_15431; ({ const Value t18809[] = {(less(s2_15430, Value(0.0), 1) ? add(element(get(S37_15429, NM(348), SITE(12173)), 1.0), Value(1.0)) : Value((num(element(get(S37_15429, NM(348), SITE(12174)), 0.0)) - 1.0))), get(S37_15429, NM(139), SITE(12175)), made(SHAPE(229), {Value(3.0)})}; invoke(t18808, NM(1062), SITE(12176), t18809, uint32_t(3)); }); })});
(void)({ const bool t18810 = true; set(f3_15431, NM(1070), Value(t18810), SITE(12177)); t18810; });
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40904
Value w1271(const Call& c) { (void)c;   const Value S37_15562 = c.fn->held_()[0]; const Value T5_15564 = c.fn->held_()[1];  Value i_15568 = c[0]; 
return ({ const Value t19672 = S37_15562; ({ const Value t19673[] = {element(T5_15564, 0.0), null, made(SHAPE(246), {({ Value t19674 = add(get(S37_15562, NM(7), SITE(12781)), Value(1.2)); add(t19674, Value((num(i_15568) * 0.3))); }), Value((num(get(S37_15562, NM(139), SITE(12782))) - 0.06))})}; invoke(t19672, NM(1065), SITE(12783), t19673, uint32_t(3)); }); });
}
// function 40938
Value w1277(const Call& c) { (void)c;     Value a2_15580 = c[0]; 
return ({ const Value t19715 = a2_15580; ({ const Value t19716[] = {TX(1113), Value(2.0)}; invoke(t19715, NM(1066), SITE(12808), t19716, uint32_t(2)); }); });
}
// function 41148
static Sleeper g1314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_15656 = c.fn->held_()[0]; const Value s2_15655 = c.fn->held_()[1]; const Value S37_15654 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20174 = o_15656; ({ const Value t20175[] = {(less(s2_15655, Value(0.0), 1) ? Value((num(element(get(S37_15654, NM(348), SITE(13141)), 0.0)) - 3.0)) : add(element(get(S37_15654, NM(348), SITE(13142)), 1.0), Value(3.0))), get(S37_15654, NM(139), SITE(13143)), made(SHAPE(229), {Value(4.6)})}; invoke(t20174, NM(1062), SITE(13144), t20175, uint32_t(3)); }); })});
(void)({ const bool t20176 = true; set(o_15656, NM(1070), Value(t20176), SITE(13145)); t20176; });
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41871
Value w1420(const Call& c) { (void)c;     Value a2_15899 = c[0]; 
return Value(({ const bool t21946 = true; set(a2_15899, NM(1093), Value(t21946), SITE(14299)); t21946; }));
}
// function 42848
Value w1518(const Call& c) { (void)c;   const Value S37_16126 = c.fn->held_()[0];  Value __16129 = c[0]; Value i_16130 = c[1]; 
Value a2_16131 = ({ const Value t23714 = S37_16126; ({ const Value t23715[] = {({ const Value t23716 = S37_16126; ({ const Value t23717[] = {TX(1219), TX(995), TX(1045), TX(1219), TX(1042)}; invoke(t23716, NM(1063), SITE(15496), t23717, uint32_t(5)); }); }), TX(13)}; invoke(t23714, NM(1064), SITE(15497), t23715, uint32_t(2)); }); });
(void)({ const Value t23718 = a2_16131; const Value t23720 = get(t23718, NM(7), SITE(15498)); const double t23721 = (num(t23720) - num(i_16130)); set(t23718, NM(7), Value(t23721), SITE(15499)); t23721; });
return a2_16131;
}
// function 43100
static Sleeper g1558(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16226 = c[0]; 
Value T5_16227 = ({ const Value t24293 = get(S37_16226, NM(1015), SITE(15869)); ({ const Value t24294[] = {S37_16226, get(S37_16226, NM(7), SITE(15870))}; invoke(t24293, NM(1100), SITE(15871), t24294, uint32_t(2)); }); });
if (!truthy(T5_16227)) {
co_return undefined;
}
const Value t24296 = listOf(({ const Value t24295[] = {T5_16227}; call(G.seats_1481, undefined, t24295, uint32_t(1)); })); Value p_16228 = element(t24296, 0.0); Value q2_16229 = element(t24296, 1.0); Value a2_16230 = ({ const Value t24297 = S37_16226; ({ const Value t24298[] = {({ const Value t24299 = S37_16226; ({ const Value t24300[] = {TX(1042), TX(996)}; invoke(t24299, NM(1063), SITE(15872), t24300, uint32_t(2)); }); }), TX(13)}; invoke(t24297, NM(1064), SITE(15873), t24298, uint32_t(2)); }); }); Value b_16231 = ({ const Value t24301 = S37_16226; ({ const Value t24302[] = {TX(1219), TX(13)}; invoke(t24301, NM(1064), SITE(15874), t24302, uint32_t(2)); }); });
(void)({ const Value t24303 = b_16231; const Value t24305 = get(t24303, NM(7), SITE(15875)); const double t24306 = (num(t24305) - 0.9); set(t24303, NM(7), Value(t24306), SITE(15876)); t24306; });
(void)(co_await Each{({ const Value t24307 = S37_16226; ({ const Value t24308[] = {({ const Value t24309 = a2_16230; ({ const Value t24310[] = {element(p_16228, 0.0), element(p_16228, 1.0)}; invoke(t24309, NM(1062), SITE(15877), t24310, uint32_t(2)); }); }), ({ const Value t24311 = b_16231; ({ const Value t24312[] = {element(q2_16229, 0.0), element(q2_16229, 1.0)}; invoke(t24311, NM(1062), SITE(15878), t24312, uint32_t(2)); }); })}; invoke(t24307, NM(300), SITE(15879), t24308, uint32_t(2)); }); })});
(void)({ const Value t24313 = element(p_16228, 2.0); set(a2_16230, NM(145), t24313, SITE(15880)); t24313; });
(void)({ const Value t24314 = element(q2_16229, 2.0); set(b_16231, NM(145), t24314, SITE(15881)); t24314; });
(void)({ const Value t24316 = ({ const Value t24315 = TX(1078); set(a2_16230, NM(144), t24315, SITE(15882)); t24315; }); set(a2_16230, NM(487), t24316, SITE(15883)); t24316; });
(void)({ const Value t24317 = TX(1077); set(a2_16230, NM(58), t24317, SITE(15884)); t24317; });
(void)({ const Value t24319 = ({ const Value t24318 = TX(1197); set(b_16231, NM(144), t24318, SITE(15885)); t24318; }); set(b_16231, NM(487), t24319, SITE(15886)); t24319; });
Value off3_16232 = ({ const Value t24320 = S37_16226; ({ const Value t24321[] = {TX(1077), a2_16230, Value((-19.0))}; invoke(t24320, NM(1079), SITE(15887), t24321, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24322 = b_16231; ({ const Value t24323[] = {TX(1342), Value(8.0)}; invoke(t24322, NM(1066), SITE(15888), t24323, uint32_t(2)); }); })});
Value c2_16233 = ({ const Value t24324 = S37_16226; ({ const Value t24325[] = {TX(1008), TX(9)}; invoke(t24324, NM(1064), SITE(15889), t24325, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24326 = c2_16233; ({ const Value t24327[] = {add(get(T5_16227, NM(7), SITE(15890)), Value(2.4)), Value(24.0)}; invoke(t24326, NM(1062), SITE(15891), t24327, uint32_t(2)); }); })});
(void)({ const double t24328 = (-1.0); set(c2_16233, NM(145), Value(t24328), SITE(15892)); t24328; });
(void)(co_await Each{({ const Value t24329 = c2_16233; ({ const Value t24330[] = {TX(1306), Value(6.0)}; invoke(t24329, NM(1066), SITE(15893), t24330, uint32_t(2)); }); })});
if (truthy(({ const Value t24331 = S37_16226; ({ const Value t24332[] = {Value(0.6)}; invoke(t24331, NM(254), SITE(15894), t24332, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24333 = c2_16233; ({ const Value t24334[] = {TX(1305), Value(9.0)}; invoke(t24333, NM(1066), SITE(15895), t24334, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24335 = c2_16233; ({ const Value t24336[] = {TX(1138), Value(1.6)}; invoke(t24335, NM(1066), SITE(15896), t24336, uint32_t(2)); }); })});
(void)({ const Value t24337 = S37_16226; ({ const Value t24338[] = {({ const Value t24339 = c2_16233; ({ const Value t24340[] = {Value(1.0)}; invoke(t24339, NM(581), SITE(15897), t24340, uint32_t(1)); }); })}; invoke(t24337, NM(343), SITE(15898), t24338, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24341 = b_16231; ({ const Value t24342[] = {TX(1197), ({ const Value t24343 = S37_16226; ({ const Value t24344[] = {Value(12.0), Value(26.0)}; invoke(t24343, NM(146), SITE(15899), t24344, uint32_t(2)); }); })}; invoke(t24341, NM(1066), SITE(15900), t24342, uint32_t(2)); }); })});
(void)call(off3_16232, undefined, nullptr, uint32_t(0));
(void)({ const Value t24345 = ({ 0.0; undefined; }); set(a2_16230, NM(58), t24345, SITE(15901)); t24345; });
(void)({ const double t24347 = ({ const double t24346 = 0.0; set(b_16231, NM(487), Value(t24346), SITE(15902)); t24346; }); set(a2_16230, NM(487), Value(t24347), SITE(15903)); t24347; });
(void)({ const Value t24348 = S37_16226; ({ const Value t24349[] = {TX(1297), Value((-24.0)), b_16231}; invoke(t24348, NM(1048), SITE(15904), t24349, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24350 = S37_16226; ({ const Value t24351[] = {({ const Value t24352 = a2_16230; ({ const Value t24353[] = {TX(1055), Value(2.0)}; invoke(t24352, NM(1066), SITE(15905), t24353, uint32_t(2)); }); }), ({ const Value t24354 = b_16231; ({ const Value t24355[] = {TX(1306), Value(2.0)}; invoke(t24354, NM(1066), SITE(15906), t24355, uint32_t(2)); }); })}; invoke(t24350, NM(300), SITE(15907), t24351, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24356 = S37_16226; ({ const Value t24357[] = {({ const Value t24358 = a2_16230; ({ const Value t24359[] = {Value((-1.0))}; invoke(t24358, NM(581), SITE(15908), t24359, uint32_t(1)); }); }), ({ const Value t24360 = b_16231; ({ const Value t24361[] = {Value((-1.0))}; invoke(t24360, NM(581), SITE(15909), t24361, uint32_t(1)); }); })}; invoke(t24356, NM(300), SITE(15910), t24357, uint32_t(2)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43559
Value w1599(const Call& c) { (void)c;     Value q2_16381 = c[0]; 
return Value(!truthy(get(q2_16381, NM(1004), SITE(16511))));
}
// tail3 48244
Value f1764(double T5_17052, Value q2_16980, Value c2_16974, double swing3_17001, Value run9_16988, bool moving_16987, Value o_16979) { 
if (truthy(get(q2_16980, NM(1142), SITE(18520)))) {
{
const Value t28122 = listOf(get(q2_16980, NM(1142), SITE(18521))); Value a2_17058 = element(t28122, 0.0); Value b_17059 = element(t28122, 1.0);
(void)({ const Value t28123 = c2_16974; invoke(t28123, NM(180), SITE(18522), nullptr, uint32_t(0)); });
(void)({ const Value t28124 = c2_16974; ({ const Value t28125[] = {a2_17058, b_17059}; invoke(t28124, NM(187), SITE(18523), t28125, uint32_t(2)); }); });
(void)({ const Value t28126 = c2_16974; ({ const Value t28127[] = {Value((num(a2_17058) - 0.1)), add(b_17059, Value(0.22)), Value((num(a2_17058) - 0.24)), add(b_17059, Value(0.1))}; invoke(t28126, NM(243), SITE(18524), t28127, uint32_t(4)); }); });
(void)({ const Value t28128 = c2_16974; ({ const Value t28129[] = {Value(((num(a2_17058) - 0.32) - (0.02 * swing3_17001))), Value((num(b_17059) - 0.32))}; invoke(t28128, NM(186), SITE(18525), t28129, uint32_t(2)); }); });
(void)({ const double t28130 = (0.045 + T5_17052); set(c2_16974, NM(183), Value(t28130), SITE(18526)); t28130; });
(void)({ const Value t28131 = c2_16974; invoke(t28131, NM(184), SITE(18527), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_16980, NM(153), SITE(18528)))) {
return undefined;
}
const Value t28132 = listOf(get(q2_16980, NM(153), SITE(18529))); Value X_17053 = element(t28132, 0.0); Value Y_17054 = element(t28132, 1.0); Value dx_17055 = element(t28132, 2.0); Value dy_17056 = element(t28132, 3.0); Value t_17057 = element(t28132, 4.0);
(void)({ const Value t28133 = c2_16974; invoke(t28133, NM(180), SITE(18530), nullptr, uint32_t(0)); });
(void)({ const Value t28134 = c2_16974; ({ const Value t28135[] = {X_17053, Y_17054}; invoke(t28134, NM(187), SITE(18531), t28135, uint32_t(2)); }); });
if (truthy(({ const Value t28137 = get(q2_16980, NM(664), SITE(18532)); !truthy(t28137) ? t28137 : ({ const Value t28136 = run9_16988; truthy(t28136) ? t28136 : Value((moving_16987 && !equal(get(o_16979, NM(652), SITE(18533)), Value(false)))); }); }))) {
{
(void)({ const Value t28138 = c2_16974; ({ const Value t28139[] = {add(X_17053, Value((num(element(get(q2_16980, NM(664), SITE(18534)), 0.0)) * 0.6))), add(Y_17054, Value((num(element(get(q2_16980, NM(664), SITE(18535)), 1.0)) * 0.8)))}; invoke(t28138, NM(186), SITE(18536), t28139, uint32_t(2)); }); });
(void)({ const Value t28140 = c2_16974; ({ const Value t28141[] = {add(X_17053, element(get(q2_16980, NM(664), SITE(18537)), 0.0)), add(Y_17054, element(get(q2_16980, NM(664), SITE(18538)), 1.0))}; invoke(t28140, NM(186), SITE(18539), t28141, uint32_t(2)); }); });
}
} else {
if (truthy(run9_16988)) {
(void)({ const Value t28142 = c2_16974; ({ const Value t28143[] = {Value((num(X_17053) - (0.2 * num(get(q2_16980, NM(455), SITE(18540)))))), add(Y_17054, Value(0.06)), Value((num(X_17053) - (0.42 * num(get(q2_16980, NM(455), SITE(18541)))))), Value((num(Y_17054) - (0.14 * num(get(q2_16980, NM(455), SITE(18542))))))}; invoke(t28142, NM(243), SITE(18543), t28143, uint32_t(4)); }); });
} else {
(void)({ const Value t28144 = c2_16974; ({ const Value t28145[] = {add(X_17053, Value((num(dx_17055) * 1.2))), add(Y_17054, Value((num(dy_17056) * 0.4))), add(add(X_17053, dx_17055), Value(((swing3_17001 * 0.16) * std::fabs(num(dy_17056))))), add(Y_17054, dy_17056)}; invoke(t28144, NM(243), SITE(18544), t28145, uint32_t(4)); }); });
}
}
(void)({ const Value t28146 = add(t_17057, Value(T5_17052)); set(c2_16974, NM(183), t28146, SITE(18545)); t28146; });
(void)({ const Value t28147 = c2_16974; invoke(t28147, NM(184), SITE(18546), nullptr, uint32_t(0)); });
return undefined;
}
// w 57161
Value f2066(double x_19663, double n3_19664) { 
double i_19665 = Jmin((n3_19664 - 2.0), std::floor(x_19663)); double t_19666 = (x_19663 - i_19665); double u_19667 = (1.0 - t_19666);
return listed({Value(i_19665), Value(((((-0.5) * t_19666) * u_19667) * u_19667)), Value((1.0 + ((t_19666 * t_19666) * ((1.5 * t_19666) - 2.5)))), Value((1.0 + ((u_19667 * u_19667) * ((1.5 * u_19667) - 2.5)))), Value(((((-0.5) * u_19667) * t_19666) * t_19666))});
}
// rimmed 57533
Value f2077(Value K_19873, Value ink2_19874, Value a2_19875) { Globals& G = *now_; 
const Value t33340 = K_19873; needObject(t33340); Value c2_19876 = get(t33340, NM(160), SITE(21488)); Value L3_19877 = get(t33340, NM(192), SITE(21489)); Value css12_19878 = get(t33340, NM(263), SITE(21490)); Value mixc17_19879 = get(t33340, NM(264), SITE(21491)); Value box10_19880 = get(t33340, NM(113), SITE(21492)); Value right_19881 = get(t33340, NM(327), SITE(21493));
if (less(get(L3_19877, NM(227), SITE(21494)), Value(0.02), 0)) {
return ({ const Value t33341[] = {ink2_19874, a2_19875}; call(css12_19878, undefined, t33341, uint32_t(2)); });
}
Value g_19882 = ({ const Value t33342 = c2_19876; ({ const Value t33343[] = {get(box10_19880, NM(7), SITE(21495)), Value(0.0), right_19881, Value(0.0)}; invoke(t33342, NM(295), SITE(21496), t33343, uint32_t(4)); }); }); Value S37_19883 = get(L3_19877, NM(115), SITE(21497));
{ double i_19884 = 0.0;
for (; (i_19884 <= 2.0); (i_19884 = (i_19884 + 1.0))) {
(void)({ const Value t33345 = g_19882; ({ const Value t33346[] = {Value((i_19884 / 2.0)), ({ const Value t33347[] = {({ const Value t33348[] = {ink2_19874, get(L3_19877, NM(262), SITE(21498)), Value(({ Value t33351 = get(L3_19877, NM(227), SITE(21499)); (num(t33351) * num(({ const Value t33349[] = {Value((0.35 + ({ double t33350 = (0.45 * num(S37_19883)); (t33350 * (i_19884 - 1.0)); })))}; call(G.clamp4_256, undefined, t33349, uint32_t(1)); }))); }))}; call(mixc17_19879, undefined, t33348, uint32_t(3)); }), a2_19875}; call(css12_19878, undefined, t33347, uint32_t(2)); })}; invoke(t33345, NM(45), SITE(21500), t33346, uint32_t(2)); }); });
} }
return g_19882;
}
// show4 59169
Value f2099(Value q2_20345, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Value MATS_19987, Value line__19997, Box* win3_19979, Box* c2_19900, Box* time_19915, Box* bot_19934, Box* big3_20004, Box* here3_19928, Box* land2_19918, Box* turn6_19917, Value box10_19901, Box* right_19935, Box* hour_19975, Box* k_19920, Box* rests_19904, Box* carX_19931, Box* s2_19923, Value st4_19903, Box* yh_19933, Box* H0_19930, Box* ground5_19993, Box* gone__19916, Box* keep4_20011, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* SOFT9_19960, Box* LEAFS2_19985, Box* WX_19958, Box* note2_20005, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { 
if (truthy(get(q2_20345, NM(334), SITE(22774)))) { (void)({ const Value t35174 = q2_20345; invoke(t35174, NM(334), SITE(22775), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_20345, NM(116), SITE(22776)))) { (void)f2213(q2_20345, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
 } else { (void)f2235(q2_20345, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
 }
 }
return undefined;
}
// p 59475
Value f2135(double d_20619, Value z_20620, Value H6_20621, Box* PX_19936, Value X_20613, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(add(X_20613, Value(d_20619)), z_20620, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(H6_20621, z_20620, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// span7 62285
Value f2350(double z2_22145, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* dz_19913, Box* f3_19921, Box* right_19935) { 
return listed({Value(((num(s2_19923->v) - (({ double t40223 = (num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(25643)))); (t40223 * num(add(Value(z2_22145), dz_19913->v))); }) / num(f3_19921->v))) - 1.0)), add(add(s2_19923->v, Value((({ double t40224 = (num(right_19935->v) - num(carX_19931->v)); (t40224 * num(add(Value(z2_22145), dz_19913->v))); }) / num(f3_19921->v)))), Value(1.0))});
}
// edge5 61210
Value f2448(Value z_22649, Value up6_22650, double M7_20037, Box* PX_19936, Box* X02_20035, double dX_20034, Box* PY_19937, Value P15_20038, Box* c2_19900, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { if (missing(up6_22650)) up6_22650 = Value(0.0); 
{ double i_22651 = 0.0;
for (; (i_22651 <= M7_20037); (i_22651 = (i_22651 + 1.0))) {
{
Value q2_22652 = f2447(i_22651, z_22649); Value x_22653 = f2364(add(X02_20035->v, Value((i_22651 * dX_20034))), q2_22652, carX_19931, s2_19923, f3_19921, dz_19913); double y_22654 = f2365(add(element(P15_20038, i_22651), up6_22650), q2_22652, yh_19933, H0_19930, f3_19921, dz_19913);
if (truthy(i_22651)) { (void)({ const Value t40667 = c2_19900->v; ({ const Value t40668[] = {x_22653, Value(y_22654)}; invoke(t40667, NM(186), SITE(25904), t40668, uint32_t(2)); }); });
 } else { (void)({ const Value t40669 = c2_19900->v; ({ const Value t40670[] = {x_22653, Value(y_22654)}; invoke(t40669, NM(187), SITE(25905), t40670, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2448(const Call& c) { (void)c; const double M7_20037 = num(c.fn->held_()[0]); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_20034 = num(c.fn->held_()[3]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_20038 = c.fn->held_()[5]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2448(c[0], c[1], M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); }
// back5 61215
Value f2449(Value z_22655, Value up6_22656, double M7_20037, Box* c2_19900, Box* PX_19936, Box* X02_20035, double dX_20034, Box* PY_19937, Value P15_20038, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { if (missing(up6_22656)) up6_22656 = Value(0.0); 
{ double i_22657 = M7_20037;
for (; (i_22657 >= 0.0); (i_22657 = (i_22657 - 1.0))) {
{
Value q2_22658 = f2447(i_22657, z_22655);
(void)({ const Value t40672 = c2_19900->v; ({ const Value t40673[] = {f2364(add(X02_20035->v, Value((i_22657 * dX_20034))), q2_22658, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(element(P15_20038, i_22657), up6_22656), q2_22658, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t40672, NM(186), SITE(25906), t40673, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2449(const Call& c) { (void)c; const double M7_20037 = num(c.fn->held_()[0]); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_20034 = num(c.fn->held_()[4]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_20038 = c.fn->held_()[6]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2449(c[0], c[1], M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); }
// at15 62703
Value f2485(double i_22899, Value H6_22863, double i0_22860, double R5_22859) { 
return element(H6_22863, ((i_22899 - i0_22860) + R5_22859));
}
// Yb 64340
double f2524(Value b_23072, Value y_23047, Value m3_23048) { 
return (num(y_23047) - (num(b_23072) * num(m3_23048)));
}
Value w2524(const Call& c) { (void)c; const Value y_23047 = c.fn->held_()[0]; const Value m3_23048 = c.fn->held_()[1]; return Value(f2524(c[0], y_23047, m3_23048)); }
// over7 66161
Value f2562(Value K_23328, Value n3_23329, Value z_23330, Value i0_23331, Value N8_23332, Value x02_23333, Value dx_23334, Value SP_23335, Value Y_23336) { Globals& G = *now_; 
Value A3_23337 = ({ Value t41947 = get(K_23328, NM(400), SITE(26829)); element(t41947, get(K_23328, NM(401), SITE(26830))); }); Value B13_23338 = ({ Value t41948 = get(K_23328, NM(400), SITE(26831)); element(t41948, get(K_23328, NM(403), SITE(26832))); }); const Value t41949 = K_23328; needObject(t41949); Value c2_23339 = get(t41949, NM(160), SITE(26833)); Value css12_23340 = get(t41949, NM(263), SITE(26834)); Value mixc17_23341 = get(t41949, NM(264), SITE(26835)); Value L3_23342 = get(t41949, NM(192), SITE(26836));
Value steep3_23343 = (less(z_23330, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t41953 = less(z_23330, Value(90.0), 1); !t41953 ? Value(t41953) : ({ const Value t41952 = get(A3_23337, NM(1415), SITE(26840)); truthy(t41952) ? t41952 : get(B13_23338, NM(1415), SITE(26841)); }); })) ? ({ const Value t41950 = get(K_23328, NM(150), SITE(26837)); ({ const Value t41951[] = {get(K_23328, NM(78), SITE(26838)), Value(function(w2563, "", 1, {}, 2))}; invoke(t41950, NM(329), SITE(26839), t41951, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_23330, Value(800.0), 1)) {
(void)f2564(Value(function(w2565, "", 0, {K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, SP_23335, Y_23336}, 2)), steep3_23343, c2_23339);
}
if (truthy(({ const Value t41955 = element(G.ROW3_2193, z_23330); !truthy(t41955) ? t41955 : ({ const Value t41954 = get(A3_23337, NM(1551), SITE(26842)); truthy(t41954) ? t41954 : get(B13_23338, NM(1551), SITE(26843)); }); }))) {
(void)f2556(K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335, Y_23336);
}
if (truthy(({ const bool t41957 = equal(z_23330, Value(1800.0)); !t41957 ? Value(t41957) : ({ const Value t41956 = get(A3_23337, NM(364), SITE(26844)); truthy(t41956) ? t41956 : get(B13_23338, NM(364), SITE(26845)); }); }))) {
{
(void)({ const Value t41958 = c2_23339; invoke(t41958, NM(180), SITE(26846), nullptr, uint32_t(0)); });
bool any2_23348 = false;
double G17_23349 = 9000.0; Value sd_23350 = get(get(K_23328, NM(150), SITE(26847)), NM(137), SITE(26848));
{ double i_23351 = (std::floor(((num(i0_23331) * num(dx_23334)) / G17_23349)) - 1.0);
for (; ({ double t41960 = i_23351; (t41960 <= std::ceil(((num(add(i0_23331, N8_23332)) * num(dx_23334)) / G17_23349))); }); (i_23351 = (i_23351 + 1.0))) {
{
double X_23352 = ((i_23351 + 0.5) * G17_23349);
if ((less(({ const Value t41961[] = {sd_23350, Value(1801.0), Value(i_23351)}; call(G.hash_260, undefined, t41961, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t41962 = get(K_23328, NM(150), SITE(26849)); ({ const Value t41963[] = {Value(X_23352), Value(function(w2566, "", 1, {}, 2))}; invoke(t41962, NM(329), SITE(26850), t41963, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_23353 = (2600.0 + (1800.0 * num(({ const Value t41964[] = {sd_23350, Value(1802.0), Value(i_23351)}; call(G.hash_260, undefined, t41964, uint32_t(3)); })))); Value xa_23354 = ({ const Value t41965 = K_23328; ({ const Value t41966[] = {Value((X_23352 - (w_23353 / 2.0))), z_23330}; invoke(t41965, NM(323), SITE(26851), t41966, uint32_t(2)); }); }); Value xb_23355 = ({ const Value t41967 = K_23328; ({ const Value t41968[] = {Value((X_23352 + (w_23353 / 2.0))), z_23330}; invoke(t41967, NM(323), SITE(26852), t41968, uint32_t(2)); }); });
if ((less(xb_23355, get(get(K_23328, NM(113), SITE(26853)), NM(7), SITE(26854)), 0) || less(xa_23354, get(K_23328, NM(327), SITE(26855)), 1))) {
continue;
}

{ double e_23359 = 0.0;
for (; (e_23359 <= 16.0); (e_23359 = (e_23359 + 1.0))) {
{
Value x_23360 = ({ const Value t41970[] = {xa_23354, xb_23355, Value((e_23359 / 16.0))}; call(G.mix3_257, undefined, t41970, uint32_t(3)); });
(void)({ const Value t41971 = c2_23339; const Value t41972 = element(t41971, (truthy(e_23359) ? TX(116) : TX(117))); ({ const Value t41973[] = {x_23360, Value((({ Value t41974 = f2567(x_23360, Y_23336, x02_23333, SP_23335, N8_23332); Jmax(num(t41974), num(add(get(K_23328, NM(776), SITE(26856)), Value(1.0)))); }) + 1.2))}; call(t41972, t41971, t41973, uint32_t(2)); }); });
}
} }
(void)({ const Value t41975 = c2_23339; ({ const Value t41976[] = {Value((num(xb_23355) - 14.0)), add(get(K_23328, NM(776), SITE(26857)), Value(9.0))}; invoke(t41975, NM(186), SITE(26858), t41976, uint32_t(2)); }); });
(void)({ const Value t41977 = c2_23339; ({ const Value t41978[] = {add(xa_23354, Value(22.0)), add(get(K_23328, NM(776), SITE(26859)), Value(9.0))}; invoke(t41977, NM(186), SITE(26860), t41978, uint32_t(2)); }); });
(void)({ const Value t41979 = c2_23339; invoke(t41979, NM(185), SITE(26861), nullptr, uint32_t(0)); });
(void)(any2_23348 = true);
}
} }
if (any2_23348) {
{
(void)({ const Value t41985 = ({ const Value t41980[] = {({ const Value t41981[] = {get(L3_23342, NM(79), SITE(26862)), ({ const Value t41982 = L3_23342; ({ const Value t41983[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t41982, NM(297), SITE(26863), t41983, uint32_t(1)); }); }), Value(({ double t41984 = (0.3 + (0.12 * num(get(L3_23342, NM(351), SITE(26864))))); (t41984 + (0.62 * num(get(L3_23342, NM(293), SITE(26865))))); }))}; call(mixc17_23341, undefined, t41981, uint32_t(3)); }), Value(0.82)}; call(css12_23340, undefined, t41980, uint32_t(2)); }); set(c2_23339, NM(27), t41985, SITE(26866)); t41985; });
(void)({ const Value t41986 = c2_23339; invoke(t41986, NM(182), SITE(26867), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t41988 = equal(z_23330, Value(260.0)); !t41988 ? Value(t41988) : ({ const Value t41987 = get(A3_23337, NM(625), SITE(26868)); truthy(t41987) ? t41987 : get(B13_23338, NM(625), SITE(26869)); }); }))) {
{
double m3_23361 = ({ Value t41989 = get(K_23328, NM(202), SITE(26870)); (num(t41989) / num(add(z_23330, get(K_23328, NM(314), SITE(26871))))); });
(void)({ const Value t41990 = c2_23339; invoke(t41990, NM(180), SITE(26872), nullptr, uint32_t(0)); });
Box* pen__23363 = box(Value(false));

(void)f2570((-0.6), pen__23363, N8_23332, i0_23331, dx_23334, c2_23339, x02_23333, SP_23335, Y_23336, m3_23361, K_23328);
(void)({ const Value t41996 = ({ const Value t41991[] = {({ const Value t41992 = K_23328; ({ const Value t41993[] = {z_23330, ({ const Value t41994 = L3_23342; ({ const Value t41995[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t41994, NM(297), SITE(26873), t41995, uint32_t(1)); }); })}; invoke(t41992, NM(313), SITE(26874), t41993, uint32_t(2)); }); }), Value(0.9)}; call(css12_23340, undefined, t41991, uint32_t(2)); }); set(c2_23339, NM(179), t41996, SITE(26875)); t41996; });
(void)({ const double t41997 = Jmax(1.6, (1.7 * m3_23361)); set(c2_23339, NM(183), Value(t41997), SITE(26876)); t41997; });
(void)({ const Value t41998 = c2_23339; invoke(t41998, NM(184), SITE(26877), nullptr, uint32_t(0)); });
(void)({ const Value t41999 = c2_23339; invoke(t41999, NM(180), SITE(26878), nullptr, uint32_t(0)); });
(void)f2570(0.45, pen__23363, N8_23332, i0_23331, dx_23334, c2_23339, x02_23333, SP_23335, Y_23336, m3_23361, K_23328);
(void)({ const Value t42002 = ({ const Value t42000[] = {({ const Value t42001[] = {get(K_23328, NM(49), SITE(26879)), get(L3_23342, NM(303), SITE(26880)), Value(0.3)}; call(mixc17_23341, undefined, t42001, uint32_t(3)); }), Value(0.7)}; call(css12_23340, undefined, t42000, uint32_t(2)); }); set(c2_23339, NM(179), t42002, SITE(26881)); t42002; });
(void)({ const double t42003 = 0.8; set(c2_23339, NM(183), Value(t42003), SITE(26882)); t42003; });
(void)({ const Value t42004 = c2_23339; invoke(t42004, NM(184), SITE(26883), nullptr, uint32_t(0)); });
(void)({ const Value t42005 = c2_23339; invoke(t42005, NM(180), SITE(26884), nullptr, uint32_t(0)); });
{ double i_23369 = std::floor(((num(i0_23331) * num(dx_23334)) / 48.0));
for (; ({ double t42007 = i_23369; (t42007 < ((num(add(i0_23331, N8_23332)) * num(dx_23334)) / 48.0)); }); (i_23369 = (i_23369 + 1.0))) {
{
double X_23370 = (i_23369 * 48.0);
if (!f2568(X_23370, K_23328)) {
continue;
}
Value x_23371 = ({ const Value t42008 = K_23328; ({ const Value t42009[] = {Value(X_23370), z_23330}; invoke(t42008, NM(323), SITE(26885), t42009, uint32_t(2)); }); }); Value y_23372 = element(Y_23336, ({ const Value t42010[] = {Value(Jround(((num(x_23371) - num(x02_23333)) / num(SP_23335)))), Value(0.0), Value((num(N8_23332) - 1.0))}; call(G.clamp4_256, undefined, t42010, uint32_t(3)); }));
(void)({ const Value t42011 = c2_23339; ({ const Value t42012[] = {x_23371, y_23372}; invoke(t42011, NM(187), SITE(26886), t42012, uint32_t(2)); }); });
(void)({ const Value t42013 = c2_23339; ({ const Value t42014[] = {x_23371, Value((num(y_23372) - (6.4 * m3_23361)))}; invoke(t42013, NM(186), SITE(26887), t42014, uint32_t(2)); }); });
(void)({ const Value t42015 = c2_23339; ({ const Value t42016[] = {Value((num(x_23371) - (1.2 * m3_23361))), Value((num(y_23372) - (5.9 * m3_23361)))}; invoke(t42015, NM(187), SITE(26888), t42016, uint32_t(2)); }); });
(void)({ const Value t42017 = c2_23339; ({ const Value t42018[] = {add(x_23371, Value((1.2 * m3_23361))), Value((num(y_23372) - (5.9 * m3_23361)))}; invoke(t42017, NM(186), SITE(26889), t42018, uint32_t(2)); }); });
}
} }
(void)({ const Value t42021 = ({ const Value t42019[] = {({ const Value t42020[] = {get(K_23328, NM(49), SITE(26890)), get(L3_23342, NM(303), SITE(26891)), Value(0.35)}; call(mixc17_23341, undefined, t42020, uint32_t(3)); }), Value(0.55)}; call(css12_23340, undefined, t42019, uint32_t(2)); }); set(c2_23339, NM(179), t42021, SITE(26892)); t42021; });
(void)({ const double t42022 = 0.8; set(c2_23339, NM(183), Value(t42022), SITE(26893)); t42022; });
(void)({ const Value t42023 = c2_23339; invoke(t42023, NM(184), SITE(26894), nullptr, uint32_t(0)); });
}
}
if (((less(z_23330, Value(900.0), 0) && less(z_23330, Value(90.0), 1)) && less(get(L3_23342, NM(293), SITE(26895)), Value(0.05), 1))) {
(void)f2564(Value(function(w2571, "", 0, {K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335, Y_23336}, 2)), steep3_23343, c2_23339);
}
if (truthy(({ const Value t42030 = ({ const Value t42029 = ({ const Value t42027 = ({ const Value t42026 = ({ const Value t42025 = ({ const bool t42024 = equal(z_23330, Value(68.0)); !t42024 ? Value(t42024) : get(A3_23337, NM(509), SITE(26896)); }); !truthy(t42025) ? t42025 : Value(!truthy(get(A3_23337, NM(130), SITE(26897)))); }); !truthy(t42026) ? t42026 : Value(!truthy(get(A3_23337, NM(444), SITE(26898)))); }); !truthy(t42027) ? t42027 : Value(!truthy(get(A3_23337, NM(448), SITE(26899)))); }); !truthy(t42029) ? t42029 : Value(!truthy(get(({ Value t42028 = get(K_23328, NM(400), SITE(26900)); element(t42028, get(K_23328, NM(403), SITE(26901))); }), NM(448), SITE(26902)))); }); !truthy(t42030) ? t42030 : Value(!truthy(get(K_23328, NM(441), SITE(26903)))); }))) {
(void)f2577(K_23328, Y_23336, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335);
}
return undefined;
}
Value w2562(const Call& c) { (void)c;  return Value(f2562(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// skyline2 68138
Value f2651(Value K_23967, Value zr_23968) { Globals& G = *now_; 
const Value t43197 = K_23967; needObject(t43197); Value world_23969 = get(t43197, NM(150), SITE(27585)); Value sd_23970 = get(world_23969, NM(137), SITE(27586)); Value on13_23971 = ({ const Value t43198[] = {K_23967, TX(1990)}; call(G.share3_2231, undefined, t43198, uint32_t(2)); }); Value towns2_23972 = ({ const Value t43199 = get(K_23967, NM(218), SITE(27587)); ({ const Value t43200[] = {Value(function(w2652, "", 1, {}, 2))}; invoke(t43199, NM(53), SITE(27588), t43200, uint32_t(1)); }); }); Value great__23973 = ({ const Value t43201 = towns2_23972; ({ const Value t43202[] = {Value(function(w2653, "", 1, {K_23967}, 2))}; invoke(t43201, NM(501), SITE(27589), t43202, uint32_t(1)); }); });
Value set__23975 = (equal(zr_23968, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_23968, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t43203(set__23975); t43203.next();) { const Value t43204 = listOf(t43203.now()); Value z_23983 = element(t43204, 0.0); Value G17_23984 = element(t43204, 1.0); Value lo_23985 = element(t43204, 2.0); Value hi_23986 = element(t43204, 3.0); Value w0_23987 = element(t43204, 4.0); Value w1_23988 = element(t43204, 5.0); Value p_23989 = element(t43204, 6.0);
{
double m3_23990 = ({ Value t43205 = get(K_23967, NM(202), SITE(27590)); (num(t43205) / num(add(z_23983, get(K_23967, NM(314), SITE(27591))))); }); Value xl_23991 = ({ const Value t43206 = K_23967; ({ const Value t43207[] = {get(K_23967, NM(78), SITE(27592)), z_23983}; invoke(t43206, NM(323), SITE(27593), t43207, uint32_t(2)); }); }); double a2_23992 = (std::floor((({ Value t43208 = get(K_23967, NM(78), SITE(27594)); (num(t43208) - ((num(xl_23991) - num(get(get(K_23967, NM(113), SITE(27595)), NM(7), SITE(27596)))) / m3_23990)); }) / num(G17_23984))) - 2.0); double b_23993 = (std::ceil((num(({ Value t43209 = get(K_23967, NM(78), SITE(27597)); add(t43209, Value(((num(get(K_23967, NM(327), SITE(27598))) - num(xl_23991)) / m3_23990))); })) / num(G17_23984))) + 1.0);
{ Box* g_23994 = box(Value(a2_23992));
for (bool t43210 = false;; t43210 = true) { if (t43210) { g_23994 = box(g_23994->v); (g_23994->v = Value((num(g_23994->v) + 1.0)));
 } if (!less(g_23994->v, Value(b_23993), 2)) break;
{
Value r_23995 = Value(function(w2657, "r", 1, {sd_23970, zr_23968, Value(reinterpret_cast<uint64_t>(g_23994), 0)}, 2)); double X_23996 = (num(({ Value t43211 = g_23994->v; add(t43211, Value((0.24 * num(f2657(Value(1.0), sd_23970, zr_23968, g_23994))))); })) * num(G17_23984)); Value W9_23997 = ({ const Value t43212[] = {w0_23987, w1_23988, f2657(Value(2.0), sd_23970, zr_23968, g_23994)}; call(G.mix3_257, undefined, t43212, uint32_t(3)); }); Value H6_23998 = ({ const Value t43213[] = {lo_23985, hi_23986, Value(Jpow(num(f2657(Value(3.0), sd_23970, zr_23968, g_23994)), 1.3))}; call(G.mix3_257, undefined, t43213, uint32_t(3)); });
if ((((less(f2657(Value(0.0), sd_23970, zr_23968, g_23994), p_23989, 1) || less(({ const Value t43214[] = {Value((X_23996 + (num(W9_23997) / 2.0)))}; call(on13_23971, undefined, t43214, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t43215 = towns2_23972; ({ const Value t43216[] = {Value(function(w2658, "", 1, {Value(X_23996), W9_23997}, 2))}; invoke(t43215, NM(56), SITE(27599), t43216, uint32_t(1)); }); }))) || !f2654(X_23996, W9_23997, z_23983, great__23973, K_23967))) {
continue;
}
Value x_23999 = ({ const Value t43217 = K_23967; ({ const Value t43218[] = {Value(X_23996), z_23983}; invoke(t43217, NM(323), SITE(27600), t43218, uint32_t(2)); }); }); Value y_24000 = add(({ const Value t43219 = K_23967; ({ const Value t43220[] = {({ const Value t43221 = get(K_23967, NM(79), SITE(27601)); ({ const Value t43222[] = {Value((X_23996 + (num(W9_23997) / 2.0))), z_23983}; invoke(t43221, NM(54), SITE(27602), t43222, uint32_t(2)); }); }), z_23983}; invoke(t43219, NM(324), SITE(27603), t43220, uint32_t(2)); }); }), Value(2.0));
if ((less(x_23999, add(get(K_23967, NM(327), SITE(27604)), Value(20.0)), 1) || ({ Value t43223 = add(x_23999, Value((num(W9_23997) * m3_23990))); less(t43223, Value((num(get(get(K_23967, NM(113), SITE(27605)), NM(7), SITE(27606))) - 20.0)), 0); }))) {
continue;
}
double s2_24001 = double(i32(num(add(Value((num(g_23994->v) * 13.0)), zr_23968))) & i32(1023.0));
(void)({ const Value t43224 = K_23967; ({ const Value t43225[] = {glue({TX(1597), zr_23968, TX(129), g_23994->v}), x_23999, y_24000, Value(m3_23990), listed({Value((-2.0)), add(H6_23998, Value(6.0)), add(W9_23997, Value(3.0)), Value((equal(zr_23968, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2659, "", 2, {zr_23968, W9_23997, H6_23998, Value(s2_24001), world_23969, Value(X_23996), towns2_23972, G17_23984, Value(reinterpret_cast<uint64_t>(g_23994), 0), sd_23970}, 2)), Value(function(w2660, "", 1, {x_23999, y_24000, Value(m3_23990), z_23983, r_23995}, 2))}; invoke(t43224, NM(673), SITE(27607), t43225, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 75877
Value w2815(const Call& c) { (void)c;   const Value area5_25078 = c.fn->held_()[0]; const Value P15_25074 = c.fn->held_()[1]; const double m3_25071 = num(c.fn->held_()[2]);  Value l_25083 = c[0]; Value f3_25084 = c[1]; Value t45741 = c[2]; if (t45741.undef()) t45741 = Value(true); Value s2_25085 = t45741; 
Value a2_25086 = Value(1000000000.0); Value b_25087 = Value((-1000000000.0)); Value c2_25088 = Value(1000000000.0); Value d_25089 = Value((-1000000000.0));
if (truthy(s2_25085)) {
for (Walk t45742(l_25083); t45742.next();) { Value p_25090 = t45742.now();
{
if (({ Value t45743 = element(p_25090, 0.0); less(t45743, a2_25086, 0); })) {
(void)(a2_25086 = element(p_25090, 0.0));
}
if (({ Value t45744 = element(p_25090, 0.0); less(t45744, b_25087, 1); })) {
(void)(b_25087 = element(p_25090, 0.0));
}
if (({ Value t45745 = element(p_25090, 1.0); less(t45745, c2_25088, 0); })) {
(void)(c2_25088 = element(p_25090, 1.0));
}
if (({ Value t45746 = element(p_25090, 1.0); less(t45746, d_25089, 1); })) {
(void)(d_25089 = element(p_25090, 1.0));
}
}
}
}
(void)({ const Value t45747 = area5_25078; ({ const Value t45748[] = {P15_25074, l_25083, f3_25084, ({ const Value t45752 = s2_25085; !truthy(t45752) ? t45752 : Value(((({ double t45751 = ({ Value t45749 = b_25087; (num(t45749) - num(a2_25086)); }); Jmax(t45751, ({ Value t45750 = d_25089; (num(t45750) - num(c2_25088)); })); }) * m3_25071) > 8.0)); })}; invoke(t45747, NM(237), SITE(29142), t45748, uint32_t(4)); }); });
return undefined;
}
// function 76501
Value w2848(const Call& c) { (void)c;   const double X_25294 = num(c.fn->held_()[0]);  Value q2_25298 = c[0]; 
return Value(((equal(get(q2_25298, NM(57), SITE(29390)), TX(61)) && less(Value(X_25294), add(get(q2_25298, NM(78), SITE(29391)), Value(30.0)), 1)) && (X_25294 < (num(get(q2_25298, NM(76), SITE(29392))) - 40.0))));
}
// stilt 77492
Value f2914(Value K_25798, Value P15_25799, double a2_25800, double w_25801, double up6_25802, Value r_25803, double u_25804, Value mat5_25805, Value o_25806) { Globals& G = *now_; if (missing(o_25806)) o_25806 = Value(object()); 
Value wood4_25807 = ({ const Value t47131[] = {({ Value t47133 = G.TEAK_2556; element(t47133, double(i32((num(({ const Value t47132[] = {Value(u_25804)}; call(r_25803, undefined, t47132, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25805, undefined, t47131, uint32_t(1)); }); Value old3_25808 = ({ const Value t47134[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_25805, undefined, t47134, uint32_t(1)); }); Value roof5_25809 = ({ const Value t47135[] = {(less(({ const Value t47139[] = {Value((u_25804 + 1.0))}; call(r_25803, undefined, t47139, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t47137 = G.TIN3_2555; element(t47137, double(i32((num(({ const Value t47136[] = {Value((u_25804 + 2.0))}; call(r_25803, undefined, t47136, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t47138[] = {Value((u_25804 + 1.0))}; call(r_25803, undefined, t47138, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_25805, undefined, t47135, uint32_t(1)); }); double h4_25810 = (2.3 + (0.4 * num(({ const Value t47140[] = {Value((u_25804 + 3.0))}; call(r_25803, undefined, t47140, uint32_t(1)); })))); Value paint4_25811 = (less(({ const Value t47144[] = {Value((u_25804 + 4.0))}; call(r_25803, undefined, t47144, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t47141[] = {({ Value t47143 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t47143, double(i32((num(({ const Value t47142[] = {Value((u_25804 + 5.0))}; call(r_25803, undefined, t47142, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25805, undefined, t47141, uint32_t(1)); }) : wood4_25807); Value down5_25812 = ({ const Value t47145 = get(o_25806, NM(919), SITE(29991)); truthy(t47145) ? t47145 : Value(0.0); }); Value l_25813 = Value(array()); double n3_25814 = Jmax(2.0, Jround((w_25801 / 2.2)));
{ double e_25815 = 0.0;
for (; (e_25815 <= n3_25814); (e_25815 = (e_25815 + 1.0))) {
(void)({ const Value t47147 = l_25813; ({ const Value t47148[] = {listed({listed({Value((a2_25800 + ((w_25801 * e_25815) / n3_25814))), Value((-num(down5_25812)))}), listed({Value(({ double t47150 = (a2_25800 + ((w_25801 * e_25815) / n3_25814)); (t47150 + (0.05 * (num(({ const Value t47149[] = {Value(((u_25804 + 6.0) + e_25815))}; call(r_25803, undefined, t47149, uint32_t(1)); })) - 0.5))); })), Value(up6_25802)})})}; invoke(t47147, NM(2), SITE(29992), t47148, uint32_t(1)); }); });
} }
(void)({ const Value t47151 = P15_25799; ({ const Value t47152[] = {l_25813, old3_25808, Value(Jmax(1.0, (0.16 * num(get(P15_25799, NM(265), SITE(29993))))))}; invoke(t47151, NM(276), SITE(29994), t47152, uint32_t(3)); }); });
if (((up6_25802 > 1.6) && less(get(P15_25799, NM(265), SITE(29995)), Value(2.0), 1))) {
(void)({ const Value t47153 = P15_25799; ({ const Value t47154[] = {listed({listed({listed({Value(a2_25800), Value((up6_25802 * 0.3))}), listed({Value((a2_25800 + (w_25801 / n3_25814))), Value((up6_25802 * 0.95))})}), listed({listed({Value((a2_25800 + w_25801)), Value((up6_25802 * 0.3))}), listed({Value(((a2_25800 + w_25801) - (w_25801 / n3_25814))), Value((up6_25802 * 0.95))})})}), old3_25808, Value(0.8)}; invoke(t47153, NM(276), SITE(29996), t47154, uint32_t(3)); }); });
}
(void)({ const Value t47155 = P15_25799; ({ const Value t47156[] = {Value((a2_25800 - 0.5)), Value((up6_25802 - 0.16)), Value((w_25801 + 1.0)), Value(0.26), old3_25808}; invoke(t47155, NM(113), SITE(29997), t47156, uint32_t(5)); }); });
(void)({ const Value t47157 = P15_25799; ({ const Value t47158[] = {add(Value(a2_25800), ({ const Value t47159 = get(o_25806, NM(1596), SITE(29998)); !t47159.none() ? t47159 : Value(1.6); })), Value((up6_25802 + 0.1)), Value((w_25801 - num(({ const Value t47160 = get(o_25806, NM(1596), SITE(29999)); !t47160.none() ? t47160 : Value(1.6); })))), Value(h4_25810), paint4_25811}; invoke(t47157, NM(113), SITE(30000), t47158, uint32_t(5)); }); });
if (less(get(P15_25799, NM(265), SITE(30001)), Value(3.0), 1)) {
{
Value b_25816 = Value(array());
{ double y_25817 = (up6_25802 + 0.5);
for (; (y_25817 < (up6_25802 + h4_25810)); (void)(y_25817 = (y_25817 + 0.42))) {
(void)({ const Value t47162 = b_25816; ({ const Value t47163[] = {listed({listed({Value((a2_25800 + 1.6)), Value(y_25817)}), listed({Value((a2_25800 + w_25801)), Value(y_25817)})})}; invoke(t47162, NM(2), SITE(30002), t47163, uint32_t(1)); }); });
} }
(void)({ const Value t47164 = P15_25799; ({ const Value t47165[] = {b_25816, ({ const Value t47166 = K_25798; ({ const Value t47167[] = {G.BLACK11_2505, Value(0.15)}; invoke(t47166, NM(263), SITE(30003), t47167, uint32_t(2)); }); }), Value(0.6)}; invoke(t47164, NM(276), SITE(30004), t47165, uint32_t(3)); }); });
}
}
(void)({ const Value t47168 = P15_25799; ({ const Value t47169[] = {Value((a2_25800 + (w_25801 * 0.44))), Value((up6_25802 + 0.1)), Value(0.8), Value(1.8), ({ const Value t47170[] = {K_25798, ({ const Value t47171[] = {Value((u_25804 + 12.0))}; call(r_25803, undefined, t47171, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t47170, uint32_t(3)); })}; invoke(t47168, NM(113), SITE(30005), t47169, uint32_t(5)); }); });
(void)({ const Value t47172 = P15_25799; ({ const Value t47173[] = {Value((a2_25800 + (w_25801 * 0.7))), Value((up6_25802 + 0.9)), Value(0.9), Value(0.9), ({ const Value t47174[] = {K_25798, ({ const Value t47175[] = {Value((u_25804 + 13.0))}; call(r_25803, undefined, t47175, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t47174, uint32_t(3)); })}; invoke(t47172, NM(113), SITE(30006), t47173, uint32_t(5)); }); });
(void)({ const Value t47176 = P15_25799; ({ const Value t47177[] = {listed({listed({listed({Value((a2_25800 - 0.4)), Value((up6_25802 + 0.95))}), listed({Value((a2_25800 + 1.6)), Value((up6_25802 + 0.95))})}), listed({listed({Value((a2_25800 - 0.3)), Value(up6_25802)}), listed({Value((a2_25800 - 0.3)), Value((up6_25802 + h4_25810))})}), listed({listed({Value((a2_25800 + 0.6)), Value(up6_25802)}), listed({Value((a2_25800 + 0.6)), Value((up6_25802 + 0.95))})})}), old3_25808, Value(Jmax(0.8, (0.09 * num(get(P15_25799, NM(265), SITE(30007))))))}; invoke(t47176, NM(276), SITE(30008), t47177, uint32_t(3)); }); });
if (less(({ const Value t47178[] = {Value((u_25804 + 7.0))}; call(r_25803, undefined, t47178, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47179 = P15_25799; ({ const Value t47180[] = {listed({listed({Value((a2_25800 - 0.9)), Value(((up6_25802 + h4_25810) - 0.1))}), listed({Value((a2_25800 - 0.1)), Value(((up6_25802 + h4_25810) + 1.5))}), listed({Value(((a2_25800 + w_25801) + 0.1)), Value(((up6_25802 + h4_25810) + 1.5))}), listed({Value(((a2_25800 + w_25801) + 0.9)), Value(((up6_25802 + h4_25810) - 0.1))})}), roof5_25809}; invoke(t47179, NM(275), SITE(30009), t47180, uint32_t(2)); }); });
} else {
(void)({ const Value t47181 = P15_25799; ({ const Value t47182[] = {listed({listed({Value((a2_25800 - 0.8)), Value(((up6_25802 + h4_25810) - 0.2))}), listed({Value((a2_25800 + (w_25801 / 2.0))), Value(((up6_25802 + h4_25810) + 1.9))}), listed({Value(((a2_25800 + w_25801) + 0.8)), Value(((up6_25802 + h4_25810) - 0.2))})}), roof5_25809}; invoke(t47181, NM(275), SITE(30010), t47182, uint32_t(2)); }); });
}
if (less(get(P15_25799, NM(265), SITE(30011)), Value(3.0), 1)) {
{
Value b_25818 = Value(array());
{ double e_25819 = 1.0;
for (; (e_25819 < 8.0); (e_25819 = (e_25819 + 1.0))) {
(void)({ const Value t47184 = b_25818; ({ const Value t47185[] = {listed({listed({({ const Value t47186[] = {Value((a2_25800 - 0.8)), Value(((a2_25800 + w_25801) + 0.8)), Value((e_25819 / 8.0))}; call(G.mix3_257, undefined, t47186, uint32_t(3)); }), Value((up6_25802 + h4_25810))}), listed({({ const Value t47187[] = {Value((a2_25800 - 0.1)), Value(((a2_25800 + w_25801) + 0.1)), Value((e_25819 / 8.0))}; call(G.mix3_257, undefined, t47187, uint32_t(3)); }), Value(((up6_25802 + h4_25810) + 1.3))})})}; invoke(t47184, NM(2), SITE(30012), t47185, uint32_t(1)); }); });
} }
if (less(({ const Value t47188[] = {Value((u_25804 + 7.0))}; call(r_25803, undefined, t47188, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47189 = P15_25799; ({ const Value t47190[] = {b_25818, ({ const Value t47191 = K_25798; ({ const Value t47192[] = {G.BLACK11_2505, Value(0.14)}; invoke(t47191, NM(263), SITE(30013), t47192, uint32_t(2)); }); }), Value(0.6)}; invoke(t47189, NM(276), SITE(30014), t47190, uint32_t(3)); }); });
}
}
}
if (((up6_25802 > 1.0) && !truthy(down5_25812))) {
{
(void)({ const Value t47193 = P15_25799; ({ const Value t47194[] = {listed({listed({listed({Value((a2_25800 - 0.4)), Value(0.0)}), listed({Value((a2_25800 + 0.5)), Value(up6_25802)})}), listed({listed({Value((a2_25800 + 0.1)), Value(0.0)}), listed({Value((a2_25800 + 1.0)), Value(up6_25802)})}), listed({listed({Value((a2_25800 - 0.15)), Value((up6_25802 * 0.3))}), listed({Value((a2_25800 + 0.35)), Value((up6_25802 * 0.3))})}), listed({listed({Value((a2_25800 + 0.15)), Value((up6_25802 * 0.62))}), listed({Value((a2_25800 + 0.68)), Value((up6_25802 * 0.62))})})}), old3_25808, Value(1.0)}; invoke(t47193, NM(276), SITE(30015), t47194, uint32_t(3)); }); });
}
}
return undefined;
}
// function 81060
Value w2992(const Call& c) { (void)c;   const Value world_26541 = c.fn->held_()[0]; const Value K_26528 = c.fn->held_()[1];  Value q2_26557 = c[0]; 
return Value((less(f2991(q2_26557, world_26541, K_26528), Value(6000.0), 0) ? 1.0 : 0.0));
}
// r 85349
Value f3043(double e_27028, Value world_27007, Value n3_26992, Box* i_27019) { Globals& G = *now_; 
return ({ const Value t49888[] = {get(world_27007, NM(137), SITE(31448)), Value(((1660.0 + e_27028) + (num(n3_26992) * 9.0))), i_27019->v}; call(G.hash_260, undefined, t49888, uint32_t(3)); });
}
// function 85394
Value w3046(const Call& c) { (void)c;     Value b_27065 = c[0]; 
return ({ const Value t49966 = get(b_27065, NM(399), SITE(31510)); !truthy(t49966) ? t49966 : Value(less(get(b_27065, NM(59), SITE(31511)), Value(1450.0), 1)); });
}
// function 85445
Value w3052(const Call& c) { (void)c;   const Value c2_27086 = c.fn->held_()[0]; const Value PX_27090 = c.fn->held_()[1]; const double z1_27098 = num(c.fn->held_()[2]); const Value PY_27091 = c.fn->held_()[3]; const Value K_27085 = c.fn->held_()[4]; const Value world_27092 = c.fn->held_()[5];  Value X_27112 = c[0]; Value i_27113 = c[1]; 
return ({ const Value t50037 = c2_27086; const Value t50038 = element(t50037, (truthy(i_27113) ? TX(116) : TX(117))); ({ const Value t50039[] = {({ const Value t50040[] = {X_27112, Value(z1_27098)}; call(PX_27090, undefined, t50040, uint32_t(2)); }), ({ const Value t50041[] = {f3049(X_27112, K_27085, world_27092), Value(z1_27098)}; call(PY_27091, undefined, t50041, uint32_t(2)); })}; call(t50038, t50037, t50039, uint32_t(2)); }); });
}
// run9 87165
Value f3075(double G17_27358, bool kind3_27359, Value draw4_27360, Value s2_27346, Value PX_27342, double z_27350, Value box10_27341, double m3_27351, Value right_27340, Value world_27339, Value K_27338, Value c2_27349, Value ink2_27353, Value clearOf_27348, Value around2_27347, Value wide4_27355, Value PY_27343, Value mat5_27352) { Globals& G = *now_; 
double a2_27361 = (std::floor(((num(s2_27346) - ((({ Value t50450 = ({ const Value t50449[] = {s2_27346, Value(z_27350)}; call(PX_27342, undefined, t50449, uint32_t(2)); }); (num(t50450) - num(get(box10_27341, NM(7), SITE(31867)))); }) + 60.0) / m3_27351)) / G17_27358)) - 1.0); double b_27362 = std::ceil((num(add(s2_27346, Value((((num(right_27340) - num(({ const Value t50451[] = {s2_27346, Value(z_27350)}; call(PX_27342, undefined, t50451, uint32_t(2)); }))) + 40.0) / m3_27351)))) / G17_27358));
{ Box* i_27363 = box(Value(a2_27361));
for (bool t50452 = false;; t50452 = true) { if (t50452) { i_27363 = box(i_27363->v); (i_27363->v = Value((num(i_27363->v) + 1.0)));
 } if (!less(i_27363->v, Value(b_27362), 2)) break;
{
double X_27364 = (num(i_27363->v) * G17_27358); Value r_27365 = Value(function(w3076, "r", 1, {world_27339, Value(reinterpret_cast<uint64_t>(i_27363), 0)}, 2)); Value t_27366 = ({ const Value t50453[] = {K_27338, Value(X_27364), Value((X_27364 + G17_27358))}; call(G.homeAt_374, undefined, t50453, uint32_t(3)); });
(void)({ const double t50454 = 0.9; set(c2_27349, NM(183), Value(t50454), SITE(31868)); t50454; });
(void)({ const Value t50455 = ink2_27353; set(c2_27349, NM(179), t50455, SITE(31869)); t50455; });
if (truthy(({ const bool t50459 = (((!truthy(t_27366) || !(f3074((X_27364 + (G17_27358 / 2.0)), world_27339) == kind3_27359)) || less(f3076(Value(0.0), world_27339, i_27363), Value(0.93), 1)) || !truthy(({ const Value t50456[] = {Value((X_27364 + (G17_27358 / 2.0))), Value(26.0)}; call(clearOf_27348, undefined, t50456, uint32_t(2)); }))); t50459 ? Value(t50459) : ({ const Value t50457 = around2_27347; ({ const Value t50458[] = {Value(function(w3077, "", 1, {Value(X_27364), Value(G17_27358), wide4_27355}, 2))}; invoke(t50457, NM(56), SITE(31870), t50458, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t50460[] = {K_27338, ({ const Value t50461[] = {K_27338, ({ const Value t50462[] = {Value(X_27364), Value(z_27350)}; call(PX_27342, undefined, t50462, uint32_t(2)); }), add(({ const Value t50463[] = {({ const Value t50464 = world_27339; ({ const Value t50465[] = {Value((X_27364 + (G17_27358 / 2.0)))}; invoke(t50464, NM(42), SITE(31871), t50465, uint32_t(1)); }); }), Value(z_27350)}; call(PY_27343, undefined, t50463, uint32_t(2)); }), Value(2.0)), Value(m3_27351), ink2_27353}; call(G.pen5_2513, undefined, t50461, uint32_t(5)); }), r_27365, mat5_27352, i_27363->v, Value(G17_27358), Value(X_27364)}; call(draw4_27360, undefined, t50460, uint32_t(7)); });
}
} }
return undefined;
}
// conch 87262
Value f3087(Value K_27450, Value P15_27451, Value r_27452, Value mat5_27453, Value i_27454, Value G17_27455, Value X_27456) { Globals& G = *now_; 
const Value t50644 = K_27450; needObject(t50644); Value L3_27457 = get(t50644, NM(192), SITE(31952)); double a2_27458 = 1.0; double w_27459 = (7.0 + (2.6 * num(({ const Value t50645[] = {Value(1.0)}; call(r_27452, undefined, t50645, uint32_t(1)); })))); bool two8_27460 = less(({ const Value t50646[] = {Value(2.0)}; call(r_27452, undefined, t50646, uint32_t(1)); }), Value(0.6), 0); Value wall5_27461 = ({ const Value t50647[] = {({ Value t50649 = G.CONCH_2757; element(t50649, double(i32((num(({ const Value t50648[] = {Value(3.0)}; call(r_27452, undefined, t50648, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27453, undefined, t50647, uint32_t(1)); }); Value white2_27462 = ({ const Value t50650[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27453, undefined, t50650, uint32_t(1)); }); Value sh3_27463 = ({ const Value t50651[] = {({ Value t50653 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t50653, double(i32((num(({ const Value t50652[] = {Value(4.0)}; call(r_27452, undefined, t50652, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27453, undefined, t50651, uint32_t(1)); }); Value tin_27464 = ({ const Value t50654[] = {({ Value t50656 = G.TIN4_2756; element(t50656, double(i32((num(({ const Value t50655[] = {Value(5.0)}; call(r_27452, undefined, t50655, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_27453, undefined, t50654, uint32_t(1)); }); double top3_27465 = (two8_27460 ? 7.0 : 4.0); bool big3_27466 = less(get(P15_27451, NM(265), SITE(31953)), Value(4.0), 1);
(void)({ const Value t50657 = P15_27451; ({ const Value t50658[] = {({ const Value t50659 = listed({Value((a2_27458 + 0.4)), Value((a2_27458 + (w_27459 / 2.0))), Value(((a2_27458 + w_27459) - 0.4))}); ({ const Value t50660[] = {Value(function(w3088, "", 1, {}, 2))}; invoke(t50659, NM(16), SITE(31954), t50660, uint32_t(1)); }); }), ({ const Value t50661[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_27453, undefined, t50661, uint32_t(1)); }), Value(2.4)}; invoke(t50657, NM(276), SITE(31955), t50658, uint32_t(3)); }); });
(void)({ const Value t50662 = P15_27451; ({ const Value t50663[] = {Value(a2_27458), Value(0.8), Value(w_27459), Value((top3_27465 - 0.8)), wall5_27461}; invoke(t50662, NM(113), SITE(31956), t50663, uint32_t(5)); }); });
if (big3_27466) {
(void)({ const Value t50664 = P15_27451; ({ const Value t50665[] = {({ const Value t50666 = global(NM(175), SITE(31957)); ({ const Value t50667[] = {made(SHAPE(12), {Value(double(i32(((top3_27465 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3089, "", 2, {Value(a2_27458), Value(w_27459)}, 2))}; invoke(t50666, NM(131), SITE(31958), t50667, uint32_t(2)); }); }), ({ const Value t50668 = K_27450; ({ const Value t50669[] = {G.BLACK14_2749, Value(0.1)}; invoke(t50668, NM(263), SITE(31959), t50669, uint32_t(2)); }); }), Value(0.7)}; invoke(t50664, NM(276), SITE(31960), t50665, uint32_t(3)); }); });
}
if (less(({ const Value t50670[] = {Value(6.0)}; call(r_27452, undefined, t50670, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t50671 = P15_27451; ({ const Value t50672[] = {listed({listed({Value((a2_27458 - 0.6)), Value((top3_27465 - 0.1))}), listed({Value((a2_27458 + (w_27459 / 2.0))), Value((top3_27465 + 3.1))}), listed({Value(((a2_27458 + w_27459) + 0.6)), Value((top3_27465 - 0.1))})}), tin_27464}; invoke(t50671, NM(275), SITE(31961), t50672, uint32_t(2)); }); });
 } else { (void)({ const Value t50673 = P15_27451; ({ const Value t50674[] = {listed({listed({Value((a2_27458 - 0.6)), Value((top3_27465 - 0.1))}), listed({Value((a2_27458 + (w_27459 * 0.24))), Value((top3_27465 + 2.3))}), listed({Value((a2_27458 + (w_27459 * 0.76))), Value((top3_27465 + 2.3))}), listed({Value(((a2_27458 + w_27459) + 0.6)), Value((top3_27465 - 0.1))})}), tin_27464}; invoke(t50673, NM(275), SITE(31962), t50674, uint32_t(2)); }); });
 }
if (less(({ const Value t50675[] = {Value(6.0)}; call(r_27452, undefined, t50675, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50676 = P15_27451; ({ const Value t50677[] = {listed({listed({Value((a2_27458 + 0.5)), Value(top3_27465)}), listed({Value((a2_27458 + (w_27459 / 2.0))), Value((top3_27465 + 2.5))}), listed({Value(((a2_27458 + w_27459) - 0.5)), Value(top3_27465)})}), wall5_27461}; invoke(t50676, NM(275), SITE(31963), t50677, uint32_t(2)); }); });
(void)({ const Value t50678 = P15_27451; ({ const Value t50679[] = {Value((a2_27458 + (w_27459 / 2.0))), Value((top3_27465 + 1.0)), Value(0.4), ({ const Value t50680[] = {K_27450, ({ const Value t50681[] = {Value(7.0)}; call(r_27452, undefined, t50681, uint32_t(1)); })}; call(G.pane3_2512, undefined, t50680, uint32_t(2)); })}; invoke(t50678, NM(262), SITE(31964), t50679, uint32_t(4)); }); });
}
} else {
(void)({ const Value t50682 = P15_27451; ({ const Value t50683[] = {Value((a2_27458 + (w_27459 * 0.4))), Value((top3_27465 + 2.2)), Value((w_27459 * 0.2)), Value(0.8), white2_27462}; invoke(t50682, NM(113), SITE(31965), t50683, uint32_t(5)); }); });
}
{ double e_27471 = 0.0;
for (; (e_27471 < (two8_27460 ? 2.0 : 1.0)); (e_27471 = (e_27471 + 1.0))) {
{
double y_27472 = (0.8 + (e_27471 * 3.1));
for (Walk t50685(listed({Value(0.14), Value(0.66)})); t50685.next();) { Value u_27473 = t50685.now();
{
double x_27474 = (a2_27458 + (w_27459 * num(u_27473)));
(void)({ const Value t50686 = P15_27451; ({ const Value t50687[] = {Value(x_27474), Value((y_27472 + 0.7)), Value(1.2), Value(1.7), ({ const Value t50688[] = {K_27450, ({ const Value t50689[] = {i_27454, Value(e_27471), Value(double(i32((num(u_27473) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t50689, uint32_t(3)); })}; call(G.pane3_2512, undefined, t50688, uint32_t(2)); }), Value(big3_27466)}; invoke(t50686, NM(113), SITE(31966), t50687, uint32_t(6)); }); });
(void)({ const Value t50690 = P15_27451; ({ const Value t50691[] = {Value((x_27474 - 0.55)), Value((y_27472 + 0.7)), Value(0.45), Value(1.7), sh3_27463, Value(big3_27466)}; invoke(t50690, NM(113), SITE(31967), t50691, uint32_t(6)); }); });
(void)({ const Value t50692 = P15_27451; ({ const Value t50693[] = {Value((x_27474 + 1.3)), Value((y_27472 + 0.7)), Value(0.45), Value(1.7), sh3_27463, Value(big3_27466)}; invoke(t50692, NM(113), SITE(31968), t50693, uint32_t(6)); }); });
}
}
(void)({ const Value t50694 = P15_27451; ({ const Value t50695[] = {Value(((a2_27458 + (w_27459 / 2.0)) - 0.5)), Value((y_27472 + 0.1)), Value(1.0), Value(2.3), (truthy(e_27471) ? ({ const Value t50696[] = {K_27450, ({ const Value t50697[] = {Value(8.0)}; call(r_27452, undefined, t50697, uint32_t(1)); })}; call(G.pane3_2512, undefined, t50696, uint32_t(2)); }) : sh3_27463)}; invoke(t50694, NM(113), SITE(31969), t50695, uint32_t(5)); }); });
}
} }
Value posts3_27467 = ({ const Value t50698 = global(NM(175), SITE(31970)); ({ const Value t50699[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3090, "", 2, {Value(a2_27458), Value(w_27459)}, 2))}; invoke(t50698, NM(131), SITE(31971), t50699, uint32_t(2)); }); });
(void)({ const Value t50700 = P15_27451; ({ const Value t50701[] = {Value((a2_27458 - 0.8)), Value(0.6), Value((w_27459 + 1.6)), Value(0.26), white2_27462}; invoke(t50700, NM(113), SITE(31972), t50701, uint32_t(5)); }); });
{ double e_27477 = 0.0;
for (; (e_27477 < (two8_27460 ? 2.0 : 1.0)); (e_27477 = (e_27477 + 1.0))) {
{
double y_27478 = (0.8 + (e_27477 * 3.1));
(void)({ const Value t50703 = P15_27451; ({ const Value t50704[] = {({ const Value t50705 = posts3_27467; ({ const Value t50706[] = {Value(function(w3091, "", 1, {Value(y_27478)}, 2))}; invoke(t50705, NM(16), SITE(31973), t50706, uint32_t(1)); }); }), white2_27462, Value(Jmax(1.3, (0.16 * num(get(P15_27451, NM(265), SITE(31974))))))}; invoke(t50703, NM(276), SITE(31975), t50704, uint32_t(3)); }); });
(void)({ const Value t50707 = P15_27451; ({ const Value t50708[] = {({ Arr* t50709 = array(2); t50709->push(listed({listed({Value((a2_27458 - 0.5)), Value((y_27478 + 0.95))}), listed({Value(((a2_27458 + w_27459) + 0.5)), Value((y_27478 + 0.95))})})); spread(t50709, (big3_27466 ? ({ const Value t50710 = global(NM(175), SITE(31976)); ({ const Value t50711[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3092, "", 2, {Value(a2_27458), Value(w_27459), Value(y_27478)}, 2))}; invoke(t50710, NM(131), SITE(31977), t50711, uint32_t(2)); }); }) : Value(array()))); Value{t50709}; }), white2_27462, Value(0.9)}; invoke(t50707, NM(276), SITE(31978), t50708, uint32_t(3)); }); });
(void)({ const Value t50712 = P15_27451; ({ const Value t50713[] = {Value((a2_27458 - 0.8)), Value((y_27478 + 2.85)), Value((w_27459 + 1.6)), Value(0.26), white2_27462}; invoke(t50712, NM(113), SITE(31979), t50713, uint32_t(5)); }); });
if (big3_27466) {
(void)({ const Value t50714 = P15_27451; ({ const Value t50715[] = {({ const Value t50718 = ({ const Value t50716 = posts3_27467; ({ const Value t50717[] = {Value(0.0), Value(4.0)}; invoke(t50716, NM(232), SITE(31980), t50717, uint32_t(2)); }); }); ({ const Value t50719[] = {Value(function(w3093, "", 1, {Value(y_27478), Value(w_27459)}, 2))}; invoke(t50718, NM(501), SITE(31981), t50719, uint32_t(1)); }); }), white2_27462, Value(1.0)}; invoke(t50714, NM(276), SITE(31982), t50715, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t50720 = P15_27451; ({ const Value t50721[] = {listed({listed({Value(((a2_27458 + (w_27459 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_27458 + (w_27459 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_27458 + (w_27459 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_27458 + (w_27459 / 2.0)) + 1.0)), Value(0.0)})}), white2_27462}; invoke(t50720, NM(275), SITE(31983), t50721, uint32_t(2)); }); });
(void)({ const Value t50722[] = {K_27450, P15_27451, listed({listed({Value((a2_27458 + (w_27459 / 2.0))), Value(3.3)})}), G.WARM17_2748, ({ const Value t50723 = L3_27457; ({ const Value t50724[] = {({ const Value t50725[] = {Value(9.0)}; call(r_27452, undefined, t50725, uint32_t(1)); }), Value(0.4)}; invoke(t50723, NM(299), SITE(31984), t50724, uint32_t(2)); }); })}; call(G.lampRow_2569, undefined, t50722, uint32_t(5)); });
(void)({ const Value t50726 = P15_27451; ({ const Value t50727[] = {({ Arr* t50728 = array(3); t50728->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G17_27455) - 0.6)), Value(0.75)})})); t50728->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G17_27455) - 0.6)), Value(0.3)})})); spread(t50728, ({ const Value t50729 = global(NM(175), SITE(31985)); ({ const Value t50730[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3094, "", 2, {G17_27455}, 2))}; invoke(t50729, NM(131), SITE(31986), t50730, uint32_t(2)); }); })); Value{t50728}; }), white2_27462, Value(1.1)}; invoke(t50726, NM(276), SITE(31987), t50727, uint32_t(3)); }); });
if (less(({ const Value t50731[] = {Value(10.0)}; call(r_27452, undefined, t50731, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_27485 = ((a2_27458 + w_27459) + 1.35); double h4_27486 = (0.85 + (0.35 * num(({ const Value t50732[] = {Value(30.0)}; call(r_27452, undefined, t50732, uint32_t(1)); }))));
(void)({ const Value t50733 = P15_27451; ({ const Value t50734[] = {({ const Value t50735[] = {Value(double(i32(num(i_27454)) & i32(255.0))), Value(x_27485), Value(h4_27486), Value(1.25), Value(h4_27486), Value(23.0), Value(0.2)}; call(G.blob2_2527, undefined, t50735, uint32_t(7)); }), ({ const Value t50736[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_27453, undefined, t50736, uint32_t(1)); }), Value(false)}; invoke(t50733, NM(275), SITE(31988), t50734, uint32_t(3)); }); });
(void)({ const Value t50737[] = {P15_27451, Value(double(i32((num(i_27454) * 5.0)) & i32(1023.0))), Value(x_27485), Value((h4_27486 + 0.1)), Value(0.95), Value((h4_27486 * 0.75)), ({ const Value t50738[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_27453, undefined, t50738, uint32_t(1)); }), ({ const Value t50739[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_27453, undefined, t50739, uint32_t(1)); })}; call(G.bloom_2526, undefined, t50737, uint32_t(8)); });
}
}
if (less(({ const Value t50740[] = {Value(11.0)}; call(r_27452, undefined, t50740, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t50744 = (7.0 + (4.0 * num(({ const Value t50741[] = {Value(12.0)}; call(r_27452, undefined, t50741, uint32_t(1)); })))); double t50745 = (num(i_27454) * 3.0); Value t50746 = ({ const Value t50742[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27453, undefined, t50742, uint32_t(1)); }); f3061(K_27450, P15_27451, Value(((a2_27458 + w_27459) + 2.0)), Value(t50744), Value(t50745), t50746, (less(({ const Value t50743[] = {Value(13.0)}; call(r_27452, undefined, t50743, uint32_t(1)); }), Value(0.6), 0) ? TX(2123) : TX(2134))); });
}
if ((less(({ const Value t50747[] = {Value(14.0)}; call(r_27452, undefined, t50747, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_27457, NM(224), SITE(31989)), Value(0.8), 0))) {
(void)({ const Value t50748 = K_27450; ({ const Value t50749[] = {add(add(X_27456, Value(a2_27458)), Value(2.0)), Value(58.6), ({ Obj* t50750 = object(2); copyInto(t50750, ({ const Value t50751 = K_27450; ({ const Value t50752[] = {i_27454}; invoke(t50751, NM(379), SITE(31990), t50752, uint32_t(1)); }); })); t50750->put(NM(144), TX(1197)); Value{t50750}; })}; invoke(t50748, NM(157), SITE(31991), t50749, uint32_t(3)); }); });
}
return undefined;
}
Value w3087(const Call& c) { (void)c;  return Value(f3087(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// bayblock 87833
Value f3114(Value K_27713, Value P15_27714, Value r_27715, Value mat5_27716, Value i_27717, Value W9_27718, Value X_27719) { Globals& G = *now_; 
const Value t51132 = K_27713; needObject(t51132); Value L3_27720 = get(t51132, NM(192), SITE(32219)); Value walls2_27721 = ({ const Value t51136 = ({ const Value t51133[] = {get(K_27713, NM(150), SITE(32220)), ({ const Value t51135 = ({ const Value t51134[] = {K_27713, X_27719}; call(G.townAt_433, undefined, t51134, uint32_t(2)); }); truthy(t51135) ? t51135 : made(SHAPE(480), {Value(0.0), Value(100000.0)}); }), W9_27718, Value(2.0), Value(5.0)}; call(G.once_432, undefined, t51133, uint32_t(5)); }); ({ const Value t51137[] = {i_27717}; invoke(t51136, NM(383), SITE(32221), t51137, uint32_t(1)); }); }); Value u_27722 = (less(walls2_27721, Value(0.0), 3) ? Value(0.8) : ({ const Value t51138[] = {Value(1.0)}; call(r_27715, undefined, t51138, uint32_t(1)); })); double w_27723 = (num(W9_27718) - 2.6); bool big3_27724 = less(get(P15_27714, NM(265), SITE(32222)), Value(3.0), 1);
if (less(u_27722, Value(0.34), 0)) {
{
double fl_27729 = (15.0 + double(i32((num(({ const Value t51139[] = {Value(2.0)}; call(r_27715, undefined, t51139, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_27730 = 10.0; double h4_27731 = (fl_27729 * 3.2); Value wall5_27732 = ({ const Value t51140[] = {({ Value t51143 = G.PASTEL_2751; element(t51143, ({ Value t51142 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t51142, double(i32((num(({ const Value t51141[] = {Value(3.0)}; call(r_27715, undefined, t51141, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_27716, undefined, t51140, uint32_t(1)); }); Value pale2_27733 = ({ const Value t51144[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51144, uint32_t(1)); }); double a2_27734 = 1.6; double ww_27735 = (w_27723 - 3.2); double n3_27736 = (3.0 + double(i32((num(({ const Value t51145[] = {Value(4.0)}; call(r_27715, undefined, t51145, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3115(y02_27730, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_27714, w_27723, mat5_27716, K_27713, L3_27720, i_27717);
(void)({ const Value t51146 = P15_27714; ({ const Value t51147[] = {Value(a2_27734), Value(y02_27730), Value(ww_27735), Value(h4_27731), wall5_27732}; invoke(t51146, NM(113), SITE(32223), t51147, uint32_t(5)); }); });
(void)({ const Value t51148 = P15_27714; ({ const Value t51149[] = {listed({listed({Value((a2_27734 + (ww_27735 * 0.86))), Value(y02_27730)}), listed({Value((a2_27734 + (ww_27735 * 0.86))), Value((y02_27730 + h4_27731))}), listed({Value((a2_27734 + ww_27735)), Value((y02_27730 + h4_27731))}), listed({Value((a2_27734 + ww_27735)), Value(y02_27730)})}), ({ const Value t51150[] = {K_27713, Value(0.1)}; call(G.dark2_2824, undefined, t51150, uint32_t(2)); }), Value(false)}; invoke(t51148, NM(275), SITE(32224), t51149, uint32_t(3)); }); });
(void)({ const Value t51151[] = {K_27713, P15_27714, Value((a2_27734 + 0.5)), Value(y02_27730), Value((ww_27735 - 1.0)), Value(h4_27731), Value((n3_27736 * 2.0)), Value(fl_27729), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_27717)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2831, undefined, t51151, uint32_t(12)); });
if ((big3_27724 || (h4_27731 > 0.0))) {
{
Value l_27737 = Value(array());
{ double e_27738 = 1.0;
for (; (e_27738 <= fl_27729); (e_27738 = (e_27738 + 1.0))) {
for (Walk t51153((less(({ const Value t51154[] = {Value(5.0)}; call(r_27715, undefined, t51154, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t51153.next();) { Value k_27739 = t51153.now();
{
double len2_27740 = (less(({ const Value t51155[] = {Value(5.0)}; call(r_27715, undefined, t51155, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t51156 = l_27737; ({ const Value t51157[] = {listed({listed({Value((a2_27734 + (ww_27735 * num(k_27739)))), Value(((y02_27730 + (e_27738 * 3.2)) - 2.9))}), listed({Value((a2_27734 + (ww_27735 * num(add(k_27739, Value(len2_27740)))))), Value(((y02_27730 + (e_27738 * 3.2)) - 2.9))})})}; invoke(t51156, NM(2), SITE(32225), t51157, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t51158 = P15_27714; ({ const Value t51159[] = {l_27737, pale2_27733, Value(Jmax(1.1, (0.55 * num(get(P15_27714, NM(265), SITE(32226))))))}; invoke(t51158, NM(276), SITE(32227), t51159, uint32_t(3)); }); });
}
}
(void)({ const Value t51160 = P15_27714; ({ const Value t51161[] = {Value((a2_27734 - 0.4)), Value((y02_27730 + h4_27731)), Value((ww_27735 + 0.8)), Value(0.9), pale2_27733}; invoke(t51160, NM(113), SITE(32228), t51161, uint32_t(5)); }); });
if (less(({ const Value t51162[] = {Value(6.0)}; call(r_27715, undefined, t51162, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51163 = P15_27714; ({ const Value t51164[] = {listed({listed({Value((a2_27734 + (ww_27735 * 0.3))), Value(((y02_27730 + h4_27731) + 0.9))}), listed({Value((a2_27734 + (ww_27735 * 0.3))), Value(((y02_27730 + h4_27731) + 6.0))}), listed({Value((a2_27734 + (ww_27735 * 0.62))), Value(((y02_27730 + h4_27731) + 8.0))}), listed({Value((a2_27734 + (ww_27735 * 0.7))), Value(((y02_27730 + h4_27731) + 0.9))})}), wall5_27732}; invoke(t51163, NM(275), SITE(32229), t51164, uint32_t(2)); }); });
} else {
(void)({ const Value t51165 = P15_27714; ({ const Value t51166[] = {listed({listed({Value(a2_27734), Value(((y02_27730 + h4_27731) + 0.9))}), listed({Value((a2_27734 + (ww_27735 * 0.5))), Value(((y02_27730 + h4_27731) + 8.0)), Value((a2_27734 + ww_27735)), Value(((y02_27730 + h4_27731) + 0.9))})}), pale2_27733}; invoke(t51165, NM(513), SITE(32230), t51166, uint32_t(2)); }); });
}
for (Walk t51167(listed({Value(0.12), Value(0.5), Value(0.88)})); t51167.next();) { Value e_27741 = t51167.now();
(void)({ Value t51174 = ({ const Value t51168[] = {K_27713, ({ const Value t51169 = P15_27714; ({ const Value t51170[] = {Value(0.0)}; invoke(t51169, NM(114), SITE(32231), t51170, uint32_t(1)); }); }), ({ const Value t51171 = P15_27714; ({ const Value t51172[] = {Value(y02_27730)}; invoke(t51171, NM(271), SITE(32232), t51172, uint32_t(1)); }); }), get(P15_27714, NM(265), SITE(32233)), get(P15_27714, NM(269), SITE(32234))}; call(G.pen5_2513, undefined, t51168, uint32_t(5)); }); double t51175 = (w_27723 * num(e_27741)); double t51176 = double(i32(num(add(i_27717, Value((num(e_27741) * 9.0))))) | i32(0.0)); f3061(K_27713, t51174, Value(t51175), Value(5.0), Value(t51176), ({ const Value t51173[] = {G.LEAF2_2818}; call(mat5_27716, undefined, t51173, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_27722, Value(0.56), 0)) {
{
double h4_27742 = (62.0 + (34.0 * num(({ const Value t51177[] = {Value(2.0)}; call(r_27715, undefined, t51177, uint32_t(1)); })))); Value col_27743 = ({ Value t51179 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t51179, double(i32((num(({ const Value t51178[] = {Value(3.0)}; call(r_27715, undefined, t51178, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_27744 = ({ Value t51182 = G.NEON3_2508; element(t51182, ({ Value t51181 = listed({TX(2140), TX(2141), TX(2142), TX(2143)}); element(t51181, double(i32((num(({ const Value t51180[] = {Value(4.0)}; call(r_27715, undefined, t51180, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_27745 = less(({ const Value t51183[] = {Value(5.0)}; call(r_27715, undefined, t51183, uint32_t(1)); }), Value(0.5), 0); double a2_27746 = 1.4; double b_27747 = (w_27723 - 1.4);
(void)({ const Value t51184 = P15_27714; ({ const Value t51185[] = {Value(0.0), Value(0.0), Value(w_27723), Value(6.0), ({ const Value t51186[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_27716, undefined, t51186, uint32_t(1)); })}; invoke(t51184, NM(113), SITE(32235), t51185, uint32_t(5)); }); });
(void)({ const Value t51187 = P15_27714; ({ const Value t51188[] = {Value(1.0), Value(0.1), Value((w_27723 - 2.0)), Value(4.6), ({ const Value t51189[] = {K_27713, Value(0.2)}; call(G.glass_2830, undefined, t51189, uint32_t(2)); })}; invoke(t51187, NM(113), SITE(32236), t51188, uint32_t(5)); }); });
(void)({ double t51192 = ((num(i_27717) * 3.0) + 1.0); f282(K_27713, P15_27714, Value(1.0), 0.1, (w_27723 - 2.0), 4.6, Value(t51192), ({ const Value t51190 = L3_27720; ({ const Value t51191[] = {Value(0.2), Value(0.7)}; invoke(t51190, NM(299), SITE(32237), t51191, uint32_t(2)); }); })); });
Value l_27748 = (form2_27745 ? listed({listed({Value(a2_27746), Value(6.0)}), listed({Value(a2_27746), Value(h4_27742)}), listed({Value(b_27747), Value((h4_27742 + 9.0))}), listed({Value(b_27747), Value(6.0)})}) : listed({listed({Value(a2_27746), Value(6.0)}), listed({Value((a2_27746 + 1.0)), Value((h4_27742 * 0.6))}), listed({Value((a2_27746 + 2.6)), Value(h4_27742)}), listed({Value((b_27747 - 2.6)), Value(h4_27742)}), listed({Value((b_27747 - 1.0)), Value((h4_27742 * 0.6))}), listed({Value(b_27747), Value(6.0)})}));
(void)({ const Value t51193 = P15_27714; ({ const Value t51194[] = {l_27748, ({ const Value t51195[] = {col_27743}; call(mat5_27716, undefined, t51195, uint32_t(1)); })}; invoke(t51193, NM(275), SITE(32238), t51194, uint32_t(2)); }); });
(void)({ const Value t51196[] = {K_27713, P15_27714, Value((a2_27746 + 2.8)), Value(7.0), Value(((b_27747 - a2_27746) - 5.6)), Value((h4_27742 - 9.0)), Value(7.0), Value(double(i32((h4_27742 / 3.8)) | i32(0.0))), ({ const Value t51197 = K_27713; ({ const Value t51198[] = {col_27743, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t51197, NM(264), SITE(32239), t51198, uint32_t(3)); }); }), Value(double(i32(num(i_27717)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2831, undefined, t51196, uint32_t(12)); });
(void)({ const Value t51199 = P15_27714; ({ const Value t51200[] = {listed({listed({Value((b_27747 - (form2_27745 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_27747 - (form2_27745 ? 3.0 : 4.4))), Value((h4_27742 * 0.6))}), listed({Value((b_27747 - (form2_27745 ? 3.0 : 5.6))), Value((h4_27742 + (form2_27745 ? 7.4 : 0.0)))}), (form2_27745 ? listed({Value(b_27747), Value((h4_27742 + 9.0))}) : listed({Value((b_27747 - 2.6)), Value(h4_27742)})), (form2_27745 ? listed({Value(b_27747), Value((h4_27742 * 0.5))}) : listed({Value((b_27747 - 1.0)), Value((h4_27742 * 0.6))})), listed({Value(b_27747), Value(6.0)})}), ({ const Value t51201[] = {K_27713, Value(0.14)}; call(G.dark2_2824, undefined, t51201, uint32_t(2)); }), Value(false)}; invoke(t51199, NM(275), SITE(32240), t51200, uint32_t(3)); }); });
(void)({ const Value t51202[] = {K_27713, P15_27714, listed({(form2_27745 ? listed({listed({Value(a2_27746), Value((h4_27742 + 0.4))}), listed({Value(b_27747), Value((h4_27742 + 9.4))})}) : listed({listed({Value((a2_27746 + 2.6)), Value((h4_27742 + 0.4))}), listed({Value((b_27747 - 2.6)), Value((h4_27742 + 0.4))})})), listed({listed({Value(a2_27746), Value(6.2)}), (form2_27745 ? listed({Value(a2_27746), Value(h4_27742)}) : listed({Value((a2_27746 + 1.0)), Value((h4_27742 * 0.6))}))})}), q2_27744, Value(1.4), ({ const Value t51203 = L3_27720; ({ const Value t51204[] = {({ const Value t51205[] = {Value(6.0)}; call(r_27715, undefined, t51205, uint32_t(1)); }), Value(0.7)}; invoke(t51203, NM(299), SITE(32241), t51204, uint32_t(2)); }); })}; call(G.tube4_2515, undefined, t51202, uint32_t(6)); });
}
} else {
if (less(u_27722, Value(0.72), 0)) {
{
double fl_27749 = (5.0 + double(i32((num(({ const Value t51206[] = {Value(2.0)}; call(r_27715, undefined, t51206, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall5_27750 = ({ const Value t51207[] = {({ Value t51209 = G.PASTEL_2751; element(t51209, double(i32((num(({ const Value t51208[] = {Value(3.0)}; call(r_27715, undefined, t51208, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51207, uint32_t(1)); }); Value t2_27751 = ({ const Value t51210[] = {({ Value t51212 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t51212, double(i32((num(({ const Value t51211[] = {Value(4.0)}; call(r_27715, undefined, t51211, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51210, uint32_t(1)); }); double h4_27752 = (4.0 + (fl_27749 * 3.1));
(void)({ const Value t51213 = P15_27714; ({ const Value t51214[] = {Value(0.0), Value(0.0), Value(w_27723), Value(h4_27752), wall5_27750}; invoke(t51213, NM(113), SITE(32242), t51214, uint32_t(5)); }); });
(void)({ const Value t51215 = P15_27714; ({ const Value t51216[] = {Value((w_27723 * 0.08)), Value(0.0), Value((w_27723 * 0.84)), Value(3.3), ({ const Value t51217[] = {K_27713, Value(0.25)}; call(G.glass_2830, undefined, t51217, uint32_t(2)); })}; invoke(t51215, NM(113), SITE(32243), t51216, uint32_t(5)); }); });
(void)({ double t51220 = ((num(i_27717) * 3.0) + 2.0); f282(K_27713, P15_27714, Value((w_27723 * 0.08)), 0.0, (w_27723 * 0.84), 3.3, Value(t51220), ({ const Value t51218 = L3_27720; ({ const Value t51219[] = {Value(0.25), Value(0.7)}; invoke(t51218, NM(299), SITE(32244), t51219, uint32_t(2)); }); })); });
{ double e_27753 = 0.0;
for (; (e_27753 < fl_27749); (e_27753 = (e_27753 + 1.0))) {
{
(void)({ const Value t51222 = P15_27714; ({ const Value t51223[] = {Value((w_27723 * 0.3)), Value((4.6 + (e_27753 * 3.1))), Value((w_27723 * 0.66)), Value(1.5), ({ const Value t51224[] = {K_27713, ({ const Value t51225[] = {i_27717, Value(e_27753), Value(1.0)}; call(G.hash_260, undefined, t51225, uint32_t(3)); })}; call(G.pane3_2512, undefined, t51224, uint32_t(2)); })}; invoke(t51222, NM(113), SITE(32245), t51223, uint32_t(5)); }); });
(void)({ const Value t51226 = P15_27714; ({ const Value t51227[] = {Value((w_27723 * 0.3)), Value((6.2 + (e_27753 * 3.1))), Value((w_27723 * 0.68)), Value(0.3), ({ const Value t51228[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51228, uint32_t(1)); }), Value(false)}; invoke(t51226, NM(113), SITE(32246), t51227, uint32_t(6)); }); });
}
} }
(void)({ const Value t51229 = P15_27714; ({ const Value t51230[] = {Value((w_27723 * 0.08)), Value(3.6), Value((w_27723 * 0.16)), Value((h4_27752 - 0.8)), t2_27751}; invoke(t51229, NM(113), SITE(32247), t51230, uint32_t(5)); }); });
if (big3_27724) {
{ double e_27754 = 0.0;
for (; (e_27754 < (fl_27749 * 3.0)); (e_27754 = (e_27754 + 1.0))) {
(void)({ const Value t51232 = P15_27714; ({ const Value t51233[] = {Value(((w_27723 * 0.12) + (Jmod(e_27754, 3.0) * 0.9))), Value((4.6 + (double(i32((e_27754 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t51234[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51234, uint32_t(1)); }), Value(false)}; invoke(t51232, NM(113), SITE(32248), t51233, uint32_t(6)); }); });
} }
}
(void)({ const Value t51235 = P15_27714; ({ const Value t51236[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_27723 * 0.2)), Value(4.5)}), listed({Value((w_27723 * 0.4)), Value(3.6)}), listed({Value((w_27723 * 0.6)), Value(4.5)}), listed({Value((w_27723 * 0.8)), Value(3.6)}), listed({Value((w_27723 + 0.4)), Value(4.3)})})}), ({ const Value t51237[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51237, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_27714, NM(265), SITE(32249))))))}; invoke(t51235, NM(276), SITE(32250), t51236, uint32_t(3)); }); });
(void)({ const Value t51238[] = {K_27713, P15_27714, ({ Value t51240 = listed({TX(2144), TX(2145), TX(2146), TX(2147)}); element(t51240, double(i32((num(({ const Value t51239[] = {Value(5.0)}; call(r_27715, undefined, t51239, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_27723 * 0.6)), Value((h4_27752 + 0.5)), Value(1.8), get(G.NEON3_2508, NM(1574), SITE(32251)), Value(1.0)}; call(G.neonText2_2516, undefined, t51238, uint32_t(8)); });
}
} else {
if (less(u_27722, Value(0.86), 0)) {
{
double h4_27755 = 17.0;
(void)f3115(h4_27755, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_27714, w_27723, mat5_27716, K_27713, L3_27720, i_27717);
double a2_27756 = 1.2; double b_27757 = (w_27723 - 2.4);
(void)({ const Value t51241 = P15_27714; ({ const Value t51242[] = {Value(a2_27756), Value(4.0), Value(b_27757), Value(12.0), ({ const Value t51243[] = {({ Value t51245 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t51245, double(i32((num(({ const Value t51244[] = {Value(2.0)}; call(r_27715, undefined, t51244, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51243, uint32_t(1)); })}; invoke(t51241, NM(113), SITE(32252), t51242, uint32_t(5)); }); });
if (less(walls2_27721, Value(0.0), 0)) {
{
Value q1_27758 = ({ const Value t51246[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_27716, undefined, t51246, uint32_t(1)); }); Value q2_27759 = ({ const Value t51247[] = {({ Value t51249 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t51249, double(i32((num(({ const Value t51248[] = {Value(4.0)}; call(r_27715, undefined, t51248, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51247, uint32_t(1)); }); double o_27760 = Jmod((Jmod(num(i_27717), 4.0) + 4.0), 4.0);
if ((o_27760 == 0.0)) {
{ double e_27761 = 0.0;
for (; (e_27761 < 5.0); (e_27761 = (e_27761 + 1.0))) {
(void)({ const Value t51251 = P15_27714; ({ const Value t51252[] = {({ const Value t51253 = listed({listed({Value((a2_27756 + (b_27757 * (0.02 + (e_27761 * 0.19))))), Value(4.0)}), listed({Value((a2_27756 + (b_27757 * (0.1 + (e_27761 * 0.19))))), Value(4.0)}), listed({Value((a2_27756 + (b_27757 * (0.24 + (e_27761 * 0.19))))), Value(16.0)}), listed({Value((a2_27756 + (b_27757 * (0.16 + (e_27761 * 0.19))))), Value(16.0)})}); ({ const Value t51254[] = {Value(function(w3116, "", 1, {Value(a2_27756), Value(b_27757)}, 2))}; invoke(t51253, NM(16), SITE(32253), t51254, uint32_t(1)); }); }), (truthy(double(i32(e_27761) & i32(1.0))) ? q1_27758 : q2_27759), Value(false)}; invoke(t51251, NM(275), SITE(32254), t51252, uint32_t(3)); }); });
} }
} else {
if ((o_27760 == 1.0)) {
{ double e_27764 = 0.0;
for (; (e_27764 < 12.0); (e_27764 = (e_27764 + 1.0))) {
(void)({ const Value t51256 = P15_27714; ({ const Value t51257[] = {Value((a2_27756 + (b_27757 * (0.1 + (0.16 * Jmod(e_27764, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_27764 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t51258 = e_27764; (t51258 + double(i32((e_27764 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_27758 : q2_27759), Value(false)}; invoke(t51256, NM(262), SITE(32255), t51257, uint32_t(5)); }); });
} }
} else {
if ((o_27760 == 2.0)) {
{ Box* v_27765 = box(Value(0.0));
for (bool t51259 = false;; t51259 = true) { if (t51259) { v_27765 = box(v_27765->v); (v_27765->v = Value((num(v_27765->v) + 1.0)));
 } if (!less(v_27765->v, Value(3.0), 0)) break;
(void)({ const Value t51260 = P15_27714; ({ const Value t51261[] = {listed({({ const Value t51262 = global(NM(175), SITE(32256)); ({ const Value t51263[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3117, "", 2, {Value(a2_27756), Value(b_27757), Value(reinterpret_cast<uint64_t>(v_27765), 0)}, 2))}; invoke(t51262, NM(131), SITE(32257), t51263, uint32_t(2)); }); })}), (truthy(double(i32(num(v_27765->v)) & i32(1.0))) ? q1_27758 : q2_27759), Value(Jmax(1.6, (0.9 * num(get(P15_27714, NM(265), SITE(32258))))))}; invoke(t51260, NM(276), SITE(32259), t51261, uint32_t(3)); }); });
} }
} else {
{ double e_27768 = 0.0;
for (; (e_27768 < 7.0); (e_27768 = (e_27768 + 1.0))) {
(void)({ const Value t51265 = P15_27714; ({ const Value t51266[] = {listed({listed({Value((a2_27756 + ((b_27757 * e_27768) / 7.0))), Value(4.0)}), listed({Value((a2_27756 + ((b_27757 * (e_27768 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t51267[] = {Value((30.0 + e_27768))}; call(r_27715, undefined, t51267, uint32_t(1)); })))))}), listed({Value((a2_27756 + ((b_27757 * (e_27768 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_27768) & i32(1.0))) ? q1_27758 : q2_27759), Value(false)}; invoke(t51265, NM(275), SITE(32260), t51266, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_27721)) {
{
(void)({ const Value t51268 = P15_27714; ({ const Value t51269[] = {Value((a2_27756 + (b_27757 * 0.7))), Value(11.8), Value(2.6), ({ const Value t51270[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_27716, undefined, t51270, uint32_t(1)); }), Value(false)}; invoke(t51268, NM(262), SITE(32261), t51269, uint32_t(5)); }); });
{ double e_27769 = 0.0;
for (; (e_27769 < 5.0); (e_27769 = (e_27769 + 1.0))) {
(void)({ const Value t51272 = P15_27714; ({ const Value t51273[] = {listed({listed({Value((a2_27756 + (b_27757 * (0.06 + (0.17 * e_27769))))), Value(4.2)}), listed({Value((a2_27756 + (b_27757 * (0.1 + (0.17 * e_27769))))), Value((7.0 + (Jmod(e_27769, 2.0) * 2.0))), Value((a2_27756 + (b_27757 * (0.2 + (0.17 * e_27769))))), Value(4.2)})}), ({ const Value t51274[] = {({ Value t51275 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t51275, double(i32(e_27769) & i32(1.0))); })}; call(mat5_27716, undefined, t51274, uint32_t(1)); }), Value(false)}; invoke(t51272, NM(513), SITE(32262), t51273, uint32_t(3)); }); });
} }
(void)f3061(K_27713, P15_27714, Value((a2_27756 + 3.6)), Value(9.4), i_27717, ({ const Value t51276[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_27716, undefined, t51276, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t51277 = P15_27714; ({ const Value t51278[] = {listed({listed({Value((a2_27756 + 2.0)), Value(6.0)}), listed({Value((a2_27756 + 5.0)), Value(14.0), Value((a2_27756 + 9.0)), Value(10.0)}), listed({Value((a2_27756 + 13.0)), Value(6.0), Value((a2_27756 + 16.0)), Value(13.0)}), listed({Value((a2_27756 + 12.0)), Value(8.0), Value((a2_27756 + 9.0)), Value(8.0)}), listed({Value((a2_27756 + 5.0)), Value(9.0), Value((a2_27756 + 2.0)), Value(6.0)})}), ({ const Value t51279[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27716, undefined, t51279, uint32_t(1)); }), Value(false)}; invoke(t51277, NM(513), SITE(32263), t51278, uint32_t(3)); }); });
(void)({ const Value t51280 = P15_27714; ({ const Value t51281[] = {Value((a2_27756 + 16.0)), Value(13.0), Value(1.2), ({ const Value t51282[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27716, undefined, t51282, uint32_t(1)); }), Value(false)}; invoke(t51280, NM(262), SITE(32264), t51281, uint32_t(5)); }); });
(void)({ const Value t51283 = P15_27714; ({ const Value t51284[] = {listed({listed({Value((a2_27756 + 16.8)), Value(13.4)}), listed({Value((a2_27756 + 18.6)), Value(12.6)}), listed({Value((a2_27756 + 16.9)), Value(12.2)})}), ({ const Value t51285[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_27716, undefined, t51285, uint32_t(1)); }), Value(false)}; invoke(t51283, NM(275), SITE(32265), t51284, uint32_t(3)); }); });
(void)({ const Value t51286 = P15_27714; ({ const Value t51287[] = {listed({listed({listed({Value((a2_27756 + 8.0)), Value(7.8)}), listed({Value((a2_27756 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_27756 + 9.6)), Value(7.8)}), listed({Value((a2_27756 + 9.6)), Value(4.2)})})}), ({ const Value t51288[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27716, undefined, t51288, uint32_t(1)); }), Value(2.0)}; invoke(t51286, NM(276), SITE(32266), t51287, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t51289(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t51289.next();) { const Value t51290 = listOf(t51289.now()); Value e_27770 = element(t51290, 0.0); Value k_27771 = element(t51290, 1.0);
(void)({ double t51293 = (9.0 + (3.0 * num(({ const Value t51291[] = {add(Value(20.0), k_27771)}; call(r_27715, undefined, t51291, uint32_t(1)); })))); Value t51294 = add(Value((num(i_27717) * 3.0)), k_27771); Value t51295 = ({ const Value t51292[] = {G.LEAF2_2818}; call(mat5_27716, undefined, t51292, uint32_t(1)); }); f3061(K_27713, P15_27714, e_27770, Value(t51293), t51294, t51295, (equal(k_27771, Value(1.0)) ? TX(2124) : TX(2123))); });
}
for (Walk t51296(listed({Value(4.0), Value(12.6)})); t51296.next();) { Value a2_27772 = t51296.now();
{
Value q2_27773 = ({ const Value t51298 = ({ Value t51297 = G.SHADE_2754; element(t51297, double(i32(Jmod(double(i32(num(add(Value((num(i_27717) * 5.0)), a2_27772))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t51298) ? t51298 : element(G.SHADE_2754, 0.0); });
(void)({ const Value t51299 = P15_27714; ({ const Value t51300[] = {a2_27772, Value(0.5), Value(6.0), Value(2.5), ({ const Value t51301[] = {q2_27773}; call(mat5_27716, undefined, t51301, uint32_t(1)); })}; invoke(t51299, NM(113), SITE(32267), t51300, uint32_t(5)); }); });
(void)({ const Value t51302 = P15_27714; ({ const Value t51303[] = {add(a2_27772, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t51304 = K_27713; ({ const Value t51305[] = {({ const Value t51306 = K_27713; ({ const Value t51307[] = {({ const Value t51308 = L3_27720; ({ const Value t51309[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t51308, NM(297), SITE(32268), t51309, uint32_t(1)); }); }), G.WARM18_2815, Value((0.8 * num(get(L3_27720, NM(224), SITE(32269)))))}; invoke(t51306, NM(264), SITE(32270), t51307, uint32_t(3)); }); })}; invoke(t51304, NM(263), SITE(32271), t51305, uint32_t(1)); }); })}; invoke(t51302, NM(113), SITE(32272), t51303, uint32_t(5)); }); });
(void)({ const Value t51310 = P15_27714; ({ const Value t51311[] = {listed({listed({add(a2_27772, Value(0.8)), Value(2.4)}), listed({add(a2_27772, Value(0.5)), Value(3.0)}), listed({add(a2_27772, Value(4.6)), Value(3.0)}), listed({add(a2_27772, Value(4.4)), Value(2.4)})}), ({ const Value t51312[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51312, uint32_t(1)); })}; invoke(t51310, NM(275), SITE(32273), t51311, uint32_t(2)); }); });
for (Walk t51313(listed({Value(1.2), Value(4.8)})); t51313.next();) { Value x_27774 = t51313.now();
(void)({ const Value t51314 = P15_27714; ({ const Value t51315[] = {add(a2_27772, x_27774), Value(0.45), Value(0.45), ({ const Value t51316[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_27716, undefined, t51316, uint32_t(1)); })}; invoke(t51314, NM(262), SITE(32274), t51315, uint32_t(4)); }); });
}
(void)({ const Value t51317 = P15_27714; ({ const Value t51318[] = {({ Value t51319 = listed({TX(2148), TX(2149), TX(2150), TX(2151)}); element(t51319, double(i32(double(i32(num(add(i_27717, a2_27772))) | i32(0.0))) & i32(3.0))); }), add(a2_27772, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t51320[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27716, undefined, t51320, uint32_t(1)); })}; invoke(t51317, NM(39), SITE(32275), t51318, uint32_t(5)); }); });
if (less(get(get(K_27713, NM(152), SITE(32276)), NM(153), SITE(32277)), Value(9.0), 1)) {
(void)({ const Value t51321[] = {K_27713, add(add(X_27719, a2_27772), Value(2.6)), Value(double(i32(num(add(i_27717, a2_27772))) | i32(0.0))), made(SHAPE(231), {Value(1.0)})}; call(G.person2_2855, undefined, t51321, uint32_t(4)); });
}
}
}
(void)({ const Value t51322[] = {K_27713, P15_27714, ({ const Value t51323 = global(NM(175), SITE(32278)); ({ const Value t51324[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3118, "", 2, {}, 2))}; invoke(t51323, NM(131), SITE(32279), t51324, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(1.0)}; call(G.lampRow_2569, undefined, t51322, uint32_t(6)); });
}
}
}
}
}
if ((less(u_27722, Value(0.86), 0) && less(({ const Value t51325[] = {Value(9.0)}; call(r_27715, undefined, t51325, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t51328 = (8.0 + (3.0 * num(({ const Value t51326[] = {Value(10.0)}; call(r_27715, undefined, t51326, uint32_t(1)); })))); double t51329 = ((num(i_27717) * 5.0) + 1.0); f3061(K_27713, P15_27714, Value((w_27723 + 1.2)), Value(t51328), Value(t51329), ({ const Value t51327[] = {G.LEAF2_2818}; call(mat5_27716, undefined, t51327, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
Value w3114(const Call& c) { (void)c;  return Value(f3114(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 92735
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28415 = c.fn->held_()[0];  Value B13_28417 = c[0]; 
return ({ const Value t52945 = G.TOWER2_2979; const Value t52946 = element(t52945, get(D10_28415, NM(57), SITE(33287))); ({ const Value t52947[] = {B13_28417, get(D10_28415, NM(4), SITE(33288)), get(D10_28415, NM(203), SITE(33289)), get(D10_28415, NM(1636), SITE(33290))}; call(t52946, t52945, t52947, uint32_t(4)); }); });
}
// y 92753
Value f3204(double X_28441, Value K_28428, Value Q6_28429, double drop4_28432, Value z_28430) { 
return ({ const Value t53006 = K_28428; ({ const Value t53007[] = {Value((num(({ const Value t53008 = Q6_28429; ({ const Value t53009[] = {Value(X_28441)}; invoke(t53008, NM(392), SITE(33323), t53009, uint32_t(1)); }); })) - drop4_28432)), z_28430}; invoke(t53006, NM(324), SITE(33324), t53007, uint32_t(2)); }); });
}
// look 93289
Value w3263(const Call& c) { (void)c;     Value id_28790 = c[0]; 
return ({ Obj* t53841 = object(6); copyInto(t53841, f3216(id_28790)); t53841->put(NM(94), ({ Value t53842 = listed({TX(2205), TX(2206), TX(2191)}); element(t53842, Jmod(num(id_28790), 3.0)); })); t53841->put(NM(95), Value(0.0)); t53841->put(NM(167), Value(0.0)); t53841->put(NM(169), Value(0.0)); t53841->put(NM(164), Value(0.97)); Value{t53841}; });
}
// table8 93310
Value f3270(Value K_28813, Value Q6_28814, double X_28815, double z_28816, bool taken_28817) { Globals& G = *now_; 
if (truthy(get(K_28813, NM(1632), SITE(33878)))) {
return undefined;
}
double m3_28818 = ({ Value t53880 = get(K_28813, NM(202), SITE(33879)); (num(t53880) / num(add(Value(z_28816), get(K_28813, NM(314), SITE(33880))))); }); Value P15_28819 = ({ const Value t53881[] = {K_28813, ({ const Value t53882 = K_28813; ({ const Value t53883[] = {Value(X_28815), Value(z_28816)}; invoke(t53882, NM(323), SITE(33881), t53883, uint32_t(2)); }); }), ({ const Value t53884 = K_28813; ({ const Value t53885[] = {add(({ const Value t53886 = Q6_28814; ({ const Value t53887[] = {Value(X_28815)}; invoke(t53886, NM(392), SITE(33882), t53887, uint32_t(1)); }); }), Value(0.3)), Value(z_28816)}; invoke(t53884, NM(324), SITE(33883), t53885, uint32_t(2)); }); }), Value(m3_28818), ({ const Value t53888 = K_28813; ({ const Value t53889[] = {get(K_28813, NM(49), SITE(33884)), Value(0.6)}; invoke(t53888, NM(263), SITE(33885), t53889, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t53881, uint32_t(5)); });
(void)({ const double t53890 = 0.8; set(get(K_28813, NM(160), SITE(33886)), NM(183), Value(t53890), SITE(33887)); t53890; });
for (Walk t53891(listed({Value((-1.0)), Value(1.0)})); t53891.next();) { Value s2_28822 = t53891.now();
(void)({ const Value t53892 = P15_28819; ({ const Value t53893[] = {listed({listed({listed({Value((num(s2_28822) * 0.75)), Value(0.0)}), listed({Value((num(s2_28822) * 0.75)), Value(0.46)}), listed({Value((num(s2_28822) * 1.02)), Value(0.46)}), listed({Value((num(s2_28822) * 1.06)), Value(0.95)})})}), f3271(listed({Value(170.0), Value(150.0), Value(120.0)}), K_28813), Value(Jmax(1.0, (0.06 * m3_28818)))}; invoke(t53892, NM(276), SITE(33888), t53893, uint32_t(3)); }); });
}
if (taken_28817) {
{
double id_28823 = std::floor((num(({ const Value t53894[] = {Value(double(i32((X_28815 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t53894, uint32_t(2)); })) * 1000000.0));
(void)f3219(K_28813, Value((X_28815 - 0.8)), Value(z_28816), ({ Obj* t53895 = object(5); copyInto(t53895, f3216(Value(id_28823))); t53895->put(NM(144), element(listed({TX(1341), TX(1342), TX(1497)}), Jmod(id_28823, 3.0))); t53895->put(NM(145), Value(1.0)); t53895->put(NM(167), Value(0.0)); t53895->put(NM(50), Value(id_28823)); Value{t53895}; }), -0.0);
if (truthy(Jmod(id_28823, 4.0))) {
(void)f3219(K_28813, Value((X_28815 + 0.8)), Value(z_28816), ({ Obj* t53896 = object(5); copyInto(t53896, f3216(Value((id_28823 + 3.0)))); t53896->put(NM(144), element(listed({TX(1342), TX(1341)}), Jmod(id_28823, 2.0))); t53896->put(NM(145), Value((-1.0))); t53896->put(NM(167), Value(0.0)); t53896->put(NM(50), Value((id_28823 + 2.0))); Value{t53896}; }), 0.0);
}
}
}
(void)({ const Value t53897 = P15_28819; ({ const Value t53898[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3271(listed({Value(206.0), Value(196.0), Value(176.0)}), K_28813), Value(true)}; invoke(t53897, NM(113), SITE(33889), t53898, uint32_t(6)); }); });
(void)({ const Value t53899 = P15_28819; ({ const Value t53900[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3271(listed({Value(120.0), Value(126.0), Value(130.0)}), K_28813), Value(Jmax(1.0, (0.07 * m3_28818)))}; invoke(t53899, NM(276), SITE(33890), t53900, uint32_t(3)); }); });
return undefined;
}
// at15 98147
double f3528(double i_30697, double n3_30693, double R5_30692) { 
double q2_30698 = (((i_30697 / n3_30693) * 2.0) - 1.0);
return ((Jsign(q2_30698) * Jpow(std::fabs(q2_30698), 1.9)) * R5_30692);
}
// run9 98305
Value f3539(Value f3_30823, Value N8_30789, Value ok2_30807) { 
Value l_30824 = Value(array());
{ double i_30825 = 0.0;
for (; less(Value(i_30825), N8_30789, 2); (i_30825 = (i_30825 + 1.0))) {
{
if ((less(Value(i_30825), N8_30789, 0) && less(element(ok2_30807, i_30825), Value(0.5), 1))) {
(void)({ const Value t58392 = l_30824; ({ const Value t58393[] = {Value(i_30825)}; invoke(t58392, NM(2), SITE(36629), t58393, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_30824, SITE(36630)), Value(2.0), 1)) {
(void)({ const Value t58394[] = {l_30824}; call(f3_30823, undefined, t58394, uint32_t(1)); });
}
(void)(l_30824 = Value(array()));
}
}
}
} }
return undefined;
}
// r 98506
Value f3560(double e_31004, Value sd_30991, Value n3_30976, Box* i_30994) { Globals& G = *now_; 
return ({ const Value t58726[] = {sd_30991, Value(((3560.0 + (num(n3_30976) * 10.0)) + e_31004)), i_30994->v}; call(G.hash_260, undefined, t58726, uint32_t(3)); });
}
// slimtower 98852
Value f3587(Value K_31208, double X_31209, double D10_31210) { Globals& G = *now_; if (missing(D10_31210)) D10_31210 = 2500.0; 
const Value t59117 = K_31208; needObject(t59117); Value L3_31211 = get(t59117, NM(192), SITE(37093)); Value mixc17_31212 = get(t59117, NM(264), SITE(37094)); Value css12_31213 = get(t59117, NM(263), SITE(37095)); Value tone3_31214 = get(t59117, NM(313), SITE(37096)); Value c2_31215 = get(t59117, NM(160), SITE(37097)); double m3_31216 = ({ Value t59118 = get(K_31208, NM(202), SITE(37098)); (num(t59118) / num(add(Value(D10_31210), get(K_31208, NM(314), SITE(37099))))); }); Value x_31217 = ({ const Value t59119 = K_31208; ({ const Value t59120[] = {Value(X_31209), Value(D10_31210)}; invoke(t59119, NM(323), SITE(37100), t59120, uint32_t(2)); }); });
if ((less(x_31217, Value((num(get(get(K_31208, NM(113), SITE(37101)), NM(7), SITE(37102))) - (60.0 * m3_31216))), 0) || less(x_31217, add(get(K_31208, NM(327), SITE(37103)), Value((60.0 * m3_31216))), 1))) {
return undefined;
}
Value n3_31218 = ({ const Value t59121[] = {K_31208}; call(G.eve3_3242, undefined, t59121, uint32_t(1)); }); Value P15_31219 = ({ const Value t59122[] = {K_31208, x_31217, ({ const Value t59123 = K_31208; ({ const Value t59124[] = {Value((num(({ const Value t59125 = get(K_31208, NM(150), SITE(37104)); ({ const Value t59126[] = {Value(X_31209)}; invoke(t59125, NM(42), SITE(37105), t59126, uint32_t(1)); }); })) - 4.0)), Value(D10_31210)}; invoke(t59123, NM(324), SITE(37106), t59124, uint32_t(2)); }); }), Value(m3_31216), TX(382)}; call(G.pen6_3233, undefined, t59122, uint32_t(5)); }); double day17_31220 = double(i32(std::floor(num(({ Value t59127 = get(get(K_31208, NM(150), SITE(37107)), NM(377), SITE(37108)); add(t59127, Value((num(get(get(K_31208, NM(152), SITE(37109)), NM(153), SITE(37110))) / 24.0))); })))) & i32(1.0)); Value col_31221 = (truthy(day17_31220) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_31222 = ({ const Value t59128[] = {({ const Value t59129[] = {({ const Value t59130[] = {Value(D10_31210), ({ const Value t59131 = L3_31211; ({ const Value t59132[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t59131, NM(297), SITE(37111), t59132, uint32_t(1)); }); })}; call(tone3_31214, undefined, t59130, uint32_t(2)); }), get(L3_31211, NM(79), SITE(37112)), Value((0.34 * (1.0 - num(get(L3_31211, NM(293), SITE(37113))))))}; call(mixc17_31212, undefined, t59129, uint32_t(3)); }), col_31221, Value((0.62 * num(n3_31218)))}; call(mixc17_31212, undefined, t59128, uint32_t(3)); }); Value sx_31224 = get(get(get(K_31208, NM(347), SITE(37114)), NM(292), SITE(37115)), NM(353), SITE(37116)); Value l_31225 = Value(array());
if (less(n3_31218, Value(0.05), 1)) {
(void)({ const Value t59133[] = {K_31208, x_31217, ({ const Value t59134 = P15_31219; ({ const Value t59135[] = {Value(330.0)}; invoke(t59134, NM(271), SITE(37117), t59135, uint32_t(1)); }); }), Value((230.0 * m3_31216)), col_31221, Value((0.26 * num(n3_31218)))}; call(G.glow3_2514, undefined, t59133, uint32_t(6)); });
}
{ double h4_31230 = 0.0;
for (; (h4_31230 <= 497.0); (void)(h4_31230 = (h4_31230 + 41.4))) {
(void)({ const Value t59137 = l_31225; ({ const Value t59138[] = {listed({Value((-num(f3588(h4_31230)))), Value(h4_31230)})}; invoke(t59137, NM(2), SITE(37118), t59138, uint32_t(1)); }); });
} }
{ double h4_31231 = 497.0;
for (; (h4_31231 >= (-1.0)); (void)(h4_31231 = (h4_31231 - 41.4))) {
(void)({ const Value t59140 = l_31225; ({ const Value t59141[] = {listed({f3588(Jmax(0.0, h4_31231)), Value(h4_31231)})}; invoke(t59140, NM(2), SITE(37119), t59141, uint32_t(1)); }); });
} }
Value g_31226 = ({ const Value t59142 = c2_31215; ({ const Value t59143[] = {Value((num(x_31217) - (26.0 * m3_31216))), Value(0.0), add(x_31217, Value((26.0 * m3_31216))), Value(0.0)}; invoke(t59142, NM(295), SITE(37120), t59143, uint32_t(4)); }); }); double s2_31227 = std::sin((num(sx_31224) - (num(({ const Value t59144 = get(K_31208, NM(150), SITE(37121)); ({ const Value t59145[] = {get(K_31208, NM(78), SITE(37122))}; invoke(t59144, NM(438), SITE(37123), t59145, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t59146 = g_31226; ({ const Value t59147[] = {Value(((s2_31227 > 0.0) ? 1.0 : 0.0)), ({ const Value t59148[] = {({ const Value t59149[] = {body3_31222, G.WHITE24_3222, Value((0.24 * num(get(L3_31211, NM(293), SITE(37124)))))}; call(mixc17_31212, undefined, t59149, uint32_t(3)); })}; call(css12_31213, undefined, t59148, uint32_t(1)); })}; invoke(t59146, NM(45), SITE(37125), t59147, uint32_t(2)); }); });
(void)({ const Value t59150 = g_31226; ({ const Value t59151[] = {Value(((s2_31227 > 0.0) ? 0.0 : 1.0)), ({ const Value t59152[] = {({ const Value t59153[] = {body3_31222, get(L3_31211, NM(79), SITE(37126)), Value(0.34)}; call(mixc17_31212, undefined, t59153, uint32_t(3)); })}; call(css12_31213, undefined, t59152, uint32_t(1)); })}; invoke(t59150, NM(45), SITE(37127), t59151, uint32_t(2)); }); });
(void)({ const Value t59154 = P15_31219; ({ const Value t59155[] = {l_31225, g_31226, Value(false)}; invoke(t59154, NM(275), SITE(37128), t59155, uint32_t(3)); }); });
Value net4_31228 = Value(array());
{ double h4_31232 = 6.0;
for (; (h4_31232 < 490.0); (void)(h4_31232 = (h4_31232 + 24.0))) {
{
Value a2_31233 = f3588(h4_31232); Value b_31234 = f3588((h4_31232 + 24.0));
(void)({ const Value t59157 = net4_31228; ({ const Value t59158[] = {listed({listed({Value((-num(a2_31233))), Value(h4_31232)}), listed({Value((num(a2_31233) * 0.1)), Value((h4_31232 + 24.0))})}), listed({listed({Value(((-num(a2_31233)) * 0.1)), Value(h4_31232)}), listed({b_31234, Value((h4_31232 + 24.0))})}), listed({listed({a2_31233, Value(h4_31232)}), listed({Value(((-num(a2_31233)) * 0.1)), Value((h4_31232 + 24.0))})}), listed({listed({Value((num(a2_31233) * 0.1)), Value(h4_31232)}), listed({Value((-num(b_31234))), Value((h4_31232 + 24.0))})})}; invoke(t59157, NM(2), SITE(37129), t59158, uint32_t(4)); }); });
}
} }
(void)({ const Value t59159 = P15_31219; ({ const Value t59160[] = {net4_31228, ({ const Value t59161[] = {({ const Value t59162[] = {body3_31222, get(L3_31211, NM(79), SITE(37130)), Value(0.4)}; call(mixc17_31212, undefined, t59162, uint32_t(3)); }), Value(0.5)}; call(css12_31213, undefined, t59161, uint32_t(2)); }), Value(0.55)}; invoke(t59159, NM(276), SITE(37131), t59160, uint32_t(3)); }); });
(void)({ const Value t59163 = P15_31219; ({ const Value t59164[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t59165[] = {({ const Value t59166[] = {body3_31222, G.WHITE24_3222, Value((0.3 * num(get(L3_31211, NM(293), SITE(37132)))))}; call(mixc17_31212, undefined, t59166, uint32_t(3)); })}; call(css12_31213, undefined, t59165, uint32_t(1)); }), Value(false)}; invoke(t59163, NM(275), SITE(37133), t59164, uint32_t(3)); }); });
(void)({ const Value t59167 = P15_31219; ({ const Value t59168[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t59169[] = {({ const Value t59170[] = {body3_31222, G.WHITE24_3222, Value((0.3 * num(get(L3_31211, NM(293), SITE(37134)))))}; call(mixc17_31212, undefined, t59170, uint32_t(3)); })}; call(css12_31213, undefined, t59169, uint32_t(1)); }), Value(false)}; invoke(t59167, NM(275), SITE(37135), t59168, uint32_t(3)); }); });
(void)({ const Value t59171 = P15_31219; ({ const Value t59172[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t59173[] = {({ const Value t59174[] = {({ const Value t59175[] = {({ const Value t59176 = L3_31211; ({ const Value t59177[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t59176, NM(297), SITE(37136), t59177, uint32_t(1)); }); }), get(L3_31211, NM(303), SITE(37137)), Value(0.4)}; call(mixc17_31212, undefined, t59175, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_31218}; call(mixc17_31212, undefined, t59174, uint32_t(3)); })}; call(css12_31213, undefined, t59173, uint32_t(1)); }), Value(false)}; invoke(t59171, NM(113), SITE(37138), t59172, uint32_t(6)); }); });
(void)({ const Value t59178 = P15_31219; ({ const Value t59179[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t59180[] = {({ const Value t59181[] = {body3_31222, get(L3_31211, NM(79), SITE(37139)), Value(0.1)}; call(mixc17_31212, undefined, t59181, uint32_t(3)); })}; call(css12_31213, undefined, t59180, uint32_t(1)); }), Value(false)}; invoke(t59178, NM(275), SITE(37140), t59179, uint32_t(3)); }); });
if (less(n3_31218, Value(0.05), 1)) {
for (Walk t59182(listed({Value(634.0), Value(497.0)})); t59182.next();) { Value h4_31235 = t59182.now();
{
(void)({ const Value t59184 = ({ const Value t59183[] = {G.WHITE24_3222, Value((num(n3_31218) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_31208, NM(154), SITE(37141))) * 2.0)), 2.0)))))}; call(css12_31213, undefined, t59183, uint32_t(2)); }); set(c2_31215, NM(27), t59184, SITE(37142)); t59184; });
(void)({ const Value t59185 = c2_31215; ({ const Value t59186[] = {Value((num(x_31217) - 0.9)), Value((num(({ const Value t59187 = P15_31219; ({ const Value t59188[] = {h4_31235}; invoke(t59187, NM(271), SITE(37143), t59188, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t59185, NM(46), SITE(37144), t59186, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 98977
Value w3599(const Call& c) { (void)c;     Value v_31313 = c[0]; 
return Value((num(v_31313) * 0.7));
}
// function 99554
Value w3663(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31719 = c.fn->held_()[0]; const Value P15_31720 = c.fn->held_()[1]; const Value G17_31723 = c.fn->held_()[2]; const double n3_31726 = num(c.fn->held_()[3]); const Value X_31724 = c.fn->held_()[4]; const Value r_31721 = c.fn->held_()[5];   
return ({ const Value t60583[] = {K_31719, P15_31720, Value((num(G17_31723) * 0.5)), Value((num(G17_31723) * 0.46)), Value((n3_31726 + 1.0)), X_31724, Value((6.0 + double(i32((num(({ const Value t60584[] = {Value(4.0)}; call(r_31721, undefined, t60584, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3322, undefined, t60583, uint32_t(7)); });
}
// landmark2 99726
Value f3687(Value K_31874) { Globals& G = *now_; 
Value q2_31875 = ({ const Value t60880[] = {K_31874, get(K_31874, NM(78), SITE(37889))}; call(G.lookAt2_3299, undefined, t60880, uint32_t(2)); });
if ((((!truthy(q2_31875) || !equal(get(q2_31875, NM(122), SITE(37890)), TX(647))) || (std::fabs(({ Value t60881 = get(q2_31875, NM(620), SITE(37891)); (num(t60881) - num(get(K_31874, NM(78), SITE(37892)))); })) > 70.0)) || !truthy(G.hall2_3335))) {
return undefined;
}
(void)({ const Value t60882[] = {K_31874, get(q2_31875, NM(620), SITE(37893))}; call(G.hall2_3335, undefined, t60882, uint32_t(2)); });
return undefined;
}
// function 99929
Value w3704(const Call& c) { (void)c;   const double a2_31963 = num(c.fn->held_()[0]); const double w_31964 = num(c.fn->held_()[1]);  Value __31985 = c[0]; Value e_31986 = c[1]; 
return listed({listed({Value(((a2_31963 + 0.5) + ((num(e_31986) * w_31964) * 0.055))), Value(0.0)}), listed({Value(((a2_31963 + 0.62) + ((num(e_31986) * w_31964) * 0.055))), Value(1.0)})});
}
// f3 102986
Value f3788(Value q2_32709, double d_32710, Value K_32693) { Globals& G = *now_; if (missing(d_32710)) d_32710 = 0.3; 
return ({ const Value t63410 = K_32693; ({ const Value t63411[] = {({ const Value t63412 = K_32693; ({ const Value t63413[] = {({ const Value t63414 = get(K_32693, NM(192), SITE(39121)); ({ const Value t63415[] = {q2_32709}; invoke(t63414, NM(297), SITE(39122), t63415, uint32_t(1)); }); }), G.BLACK20_3225, Value(d_32710)}; invoke(t63412, NM(264), SITE(39123), t63413, uint32_t(3)); }); })}; invoke(t63410, NM(263), SITE(39124), t63411, uint32_t(1)); }); });
}
// slopes 104784
double f3806(Value sc_32857, Value X_32858, Value z_32859, Value h4_32860, Value side7_32861) { Globals& G = *now_; 
Value w_32862 = get(sc_32857, NM(4), SITE(39180)); Value id_32863 = get(get(w_32862, NM(79), SITE(39181)), NM(50), SITE(39182));
if ((!equal(id_32863, TX(146)) && !equal(id_32863, TX(43)))) {
return 0.0;
}
Value p_32864 = ({ const Value t63578 = w_32862; ({ const Value t63579[] = {X_32858, Value(function(w3807, "", 1, {}, 2))}; invoke(t63578, NM(329), SITE(39183), t63579, uint32_t(2)); }); });
if (less(p_32864, Value(0.05), 0)) {
return 0.0;
}
Value n3_32865 = ({ const Value t63580[] = {z_32859}; call(G.rowOf2_3489, undefined, t63580, uint32_t(1)); }); Value sd_32866 = get(w_32862, NM(137), SITE(39184)); Value x_32867 = add(X_32858, Value((less(side7_32861, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_32863, TX(43))) {
return (less(z_32859, Value(260.0), 0) ? 0.0 : ({ Value t63588 = ({ const Value t63581[] = {Value((num(add(({ Value t63584 = ({ const Value t63582[] = {sd_32866, add(Value(1700.0), n3_32865), Value((num(x_32867) / (num(z_32859) * 0.34)))}; call(G.noise_261, undefined, t63582, uint32_t(3)); }); add(t63584, Value((0.5 * num(({ const Value t63583[] = {sd_32866, add(Value(1705.0), n3_32865), Value((num(x_32867) / (num(z_32859) * 0.1)))}; call(G.noise_261, undefined, t63583, uint32_t(3)); }))))); }), p_32864)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t63581, uint32_t(3)); }); (num(t63588) * num(({ const Value t63585[] = {Value((num(h4_32860) - num(({ const Value t63586 = w_32862; ({ const Value t63587[] = {X_32858}; invoke(t63586, NM(42), SITE(39185), t63587, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_259, undefined, t63585, uint32_t(3)); }))); }));
}
double g_32868 = ({ double t63591 = (num(({ const Value t63589[] = {sd_32866, add(Value(3580.0), n3_32865), Value((num(x_32867) / 90.0))}; call(G.noise_261, undefined, t63589, uint32_t(3)); })) * 0.7); (t63591 + (num(({ const Value t63590[] = {sd_32866, add(Value(3581.0), n3_32865), Value((num(x_32867) / 26.0))}; call(G.noise_261, undefined, t63590, uint32_t(3)); })) * 0.3)); });
return ({ double t63598 = ({ Value t63596 = ({ const Value t63592[] = {Value(((num(h4_32860) - num(({ const Value t63593 = w_32862; ({ const Value t63594[] = {X_32858}; invoke(t63593, NM(42), SITE(39186), t63594, uint32_t(1)); }); }))) + (7.0 * g_32868))), Value(3.5), Value(9.0)}; call(G.ease_259, undefined, t63592, uint32_t(3)); }); (num(t63596) * num(({ const Value t63595[] = {add(p_32864, Value((g_32868 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_259, undefined, t63595, uint32_t(3)); }))); }); (t63598 * num(({ const Value t63597[] = {z_32859, Value(88.0), Value(130.0)}; call(G.ease_259, undefined, t63597, uint32_t(3)); }))); });
}
// things16 105205
Value f3863(Value sc_33407, Value S03_33408, Value S110_33409) { 
double a2_33410 = (num(S03_33408) - 8.0); Value b_33411 = add(S110_33409, Value(8.0)); Value ch2_33412 = ({ const Value t64397 = get(sc_33407, NM(4), SITE(39641)); ({ const Value t64398[] = {add(S03_33408, Value(50.0))}; invoke(t64397, NM(118), SITE(39642), t64398, uint32_t(1)); }); }); Value m3_33413 = ({ Value t64399 = get(ch2_33412, NM(129), SITE(39643)); add(t64399, get(ch2_33412, NM(76), SITE(39644))); }); Value z_33414 = listed({Value(36.0), Value(47.5)});
return ({ const Value t64409 = ({ Arr* t64400 = array(2); spread(t64400, ({ const Value t64403 = ({ const Value t64401 = get(sc_33407, NM(152), SITE(39645)); ({ const Value t64402[] = {Value(a2_33410), b_33411}; invoke(t64401, NM(1713), SITE(39646), t64402, uint32_t(2)); }); }); ({ const Value t64404[] = {Value(function(w3864, "", 1, {z_33414}, 2))}; invoke(t64403, NM(16), SITE(39647), t64404, uint32_t(1)); }); })); spread(t64400, ({ const Value t64407 = ({ const Value t64405 = get(sc_33407, NM(152), SITE(39648)); ({ const Value t64406[] = {Value((num(m3_33413) - num(b_33411))), Value((num(m3_33413) - a2_33410))}; invoke(t64405, NM(1713), SITE(39649), t64406, uint32_t(2)); }); }); ({ const Value t64408[] = {Value(function(w3865, "", 1, {m3_33413, z_33414}, 2))}; invoke(t64407, NM(16), SITE(39650), t64408, uint32_t(1)); }); })); Value{t64400}; }); ({ const Value t64410[] = {Value(function(w3866, "", 1, {}, 2))}; invoke(t64409, NM(53), SITE(39651), t64410, uint32_t(1)); }); });
}
// function 105723
Value w3960(const Call& c) { (void)c;   const Value A3_34014 = c.fn->held_()[0];  Value e_34025 = c[0]; 
return ({ const Value t65482 = get(get(e_34025, NM(1130), SITE(40475)), NM(312), SITE(40476)); !truthy(t65482) ? t65482 : Value(({ Value t65481 = get(get(get(e_34025, NM(1130), SITE(40477)), NM(312), SITE(40478)), NM(50), SITE(40479)); equal(t65481, ({ Value t65479; t65479 = ({ const Value t65480 = A3_34014; if (t65480.none()) goto L65478; get(t65480, NM(50), SITE(40480)); }); L65478: t65479; })); })); });
}
// function 107421
Value w4106(const Call& c) { (void)c;   const Value e_35048 = c.fn->held_()[0]; const Value s2_35049 = c.fn->held_()[1];  Value h4_35050 = c[0]; 
return Value((equal(get(h4_35050, NM(115), SITE(41484)), e_35048) && (std::fabs((num(get(h4_35050, NM(114), SITE(41485))) - num(s2_35049))) < 2.6)));
}
// each4 109728
Value f4138(double d_35339, double e_35340, Value fn_35341, Value a2_35322, Value b_35323) { 
{ Box* i_35342 = box(Value((std::floor((num(a2_35322) / d_35339)) - 1.0)));
for (bool t67596 = false;; t67596 = true) { if (t67596) { i_35342 = box(i_35342->v); (i_35342->v = Value((num(i_35342->v) + 1.0)));
 } if (!less(Value((num(i_35342->v) * d_35339)), b_35323, 0)) break;
(void)({ const Value t67597[] = {i_35342->v, Value((num(i_35342->v) * d_35339)), Value(function(w4139, "", 0, {Value(reinterpret_cast<uint64_t>(i_35342), 0), Value(e_35340)}, 2))}; call(fn_35341, undefined, t67597, uint32_t(3)); });
} }
return undefined;
}
// function 109947
Value w4175(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35572 = c[0]; Value X_35573 = c[1]; Value h4_35574 = c[2]; 
Value o_35575 = ({ Value t67841 = listed({add(L3_35326, Value(0.2)), Value((-2.2)), Value((num(R5_35327) - 1.2))}); element(t67841, double(i32((num(({ const Value t67840[] = {Value(0.0)}; call(h4_35574, undefined, t67840, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_35576 = listed({X_35573, o_35575});
{ double k_35577 = 0.0;
for (; (k_35577 < 3.0); (k_35577 = (k_35577 + 1.0))) {
{
Value t_35578 = listed({({ Value t67844 = add(element(p_35576, 0.0), Value(1.0)); add(t67844, Value((1.4 * num(({ const Value t67843[] = {Value(1.0), Value(k_35577)}; call(h4_35574, undefined, t67843, uint32_t(2)); }))))); }), add(o_35575, Value((1.3 * num(({ const Value t67845[] = {Value(2.0), Value(k_35577)}; call(h4_35574, undefined, t67845, uint32_t(2)); })))))});
(void)({ const Value t67846 = out10_35325; ({ const Value t67847[] = {made(SHAPE(617), {listed({p_35576, t_35578}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t67846, NM(2), SITE(41717), t67847, uint32_t(1)); }); });
(void)(p_35576 = t_35578);
}
} }
if (less(({ const Value t67848[] = {Value(4.0)}; call(h4_35574, undefined, t67848, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t67852 = add(L3_35326, Value((9.0 * num(({ const Value t67849[] = {Value(5.0)}; call(h4_35574, undefined, t67849, uint32_t(1)); }))))); double t67853 = (2.0 + (2.0 * num(({ const Value t67850[] = {Value(6.0)}; call(h4_35574, undefined, t67850, uint32_t(1)); })))); double t67854 = (0.6 + (0.5 * num(({ const Value t67851[] = {Value(7.0)}; call(h4_35574, undefined, t67851, uint32_t(1)); })))); f4137(X_35573, t67852, t67853, t67854, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_35325); });
}
return undefined;
}
// shape8 112256
Value f4255(Value notes_36299, Value H6_36300) { Globals& G = *now_; if (missing(H6_36300)) H6_36300 = Value(object()); 
Value G17_36301 = get(H6_36300, NM(392), SITE(42239));
Value l_36302 = Value(array()); Value L3_36303 = ({ const Value t68920 = notes_36299; ({ const Value t68921[] = {Value(function(w4256, "", 1, {H6_36300}, 2))}; invoke(t68920, NM(53), SITE(42240), t68921, uint32_t(1)); }); });
for (Walk t68922(L3_36303); t68922.next();) { Value q2_36309 = t68922.now();
{
(void)({ const double t68929 = (truthy(G17_36301) ? ({ Value t68927 = ({ const Value t68923[] = {get(q2_36309, NM(255), SITE(42241))}; call(G17_36301, undefined, t68923, uint32_t(1)); }); Value t68928 = ({ const Value t68924[] = {Value((num(({ Value t68925 = get(q2_36309, NM(255), SITE(42242)); add(t68925, get(q2_36309, NM(256), SITE(42243))); })) / 2.0))}; call(G17_36301, undefined, t68924, uint32_t(1)); }); Jmax(Jmax(num(t68927), num(t68928)), num(({ const Value t68926[] = {get(q2_36309, NM(256), SITE(42244))}; call(G17_36301, undefined, t68926, uint32_t(1)); }))); }) : 0.0); set(q2_36309, NM(266), Value(t68929), SITE(42245)); t68929; });
(void)({ const Value t68940 = ({ const bool t68939 = !truthy(get(H6_36300, NM(72), SITE(42246))); !t68939 ? Value(t68939) : ({ const Value t68938 = ({ const Value t68932 = ({ const Value t68930[] = {get(q2_36309, NM(160), SITE(42247))}; call(G.green3_3794, undefined, t68930, uint32_t(1)); }); !truthy(t68932) ? t68932 : ({ const Value t68931 = get(q2_36309, NM(15), SITE(42248)); truthy(t68931) ? t68931 : Value(less(lengthOf(get(q2_36309, NM(254), SITE(42249)), SITE(42250)), Value(14.0), 1)); }); }); truthy(t68938) ? t68938 : ({ const Value t68937 = ({ const Value t68934 = ({ const Value t68933[] = {get(q2_36309, NM(160), SITE(42251))}; call(G.leafy__3795, undefined, t68933, uint32_t(1)); }); !truthy(t68934) ? t68934 : Value(less(get(q2_36309, NM(4), SITE(42252)), Value(14.0), 0)); }); !truthy(t68937) ? t68937 : ({ const bool t68936 = less(lengthOf(get(q2_36309, NM(254), SITE(42253)), SITE(42254)), Value(5.0), 1); t68936 ? Value(t68936) : ({ const Value t68935 = get(q2_36309, NM(15), SITE(42255)); !truthy(t68935) ? t68935 : Value(less(get(q2_36309, NM(257), SITE(42256)), Value(1.0), 1)); }); }); }); }); }); set(q2_36309, NM(999), t68940, SITE(42257)); t68940; });
(void)({ const Value t68949 = ({ const Value t68948 = ({ const Value t68944 = ({ const Value t68942 = ({ const Value t68941[] = {get(q2_36309, NM(160), SITE(42258))}; call(G.green3_3794, undefined, t68941, uint32_t(1)); }); !truthy(t68942) ? t68942 : Value(less(get(q2_36309, NM(203), SITE(42259)), Value(1.2), 0)); }); !truthy(t68944) ? t68944 : Value(({ Value t68943 = get(q2_36309, NM(257), SITE(42260)); less(t68943, add(get(q2_36309, NM(266), SITE(42261)), Value(0.6)), 0); })); }); truthy(t68948) ? t68948 : Value(((((((({ Value t68945 = get(q2_36309, NM(4), SITE(42262)); less(t68945, Value((5.0 * num(get(q2_36309, NM(203), SITE(42263))))), 1); }) && ({ Value t68946 = get(q2_36309, NM(257), SITE(42264)); less(t68946, add(get(q2_36309, NM(266), SITE(42265)), Value(0.8)), 0); })) && less(get(q2_36309, NM(203), SITE(42266)), Value(5.0), 0)) && less(lengthOf(get(q2_36309, NM(254), SITE(42267)), SITE(42268)), Value(9.0), 0)) && less(get(q2_36309, NM(182), SITE(42269)), Value(0.97), 0)) && ({ Value t68947 = get(q2_36309, NM(258), SITE(42270)); less(t68947, add(get(q2_36309, NM(266), SITE(42271)), Value(5.0)), 0); })) && !truthy(get(H6_36300, NM(479), SITE(42272))))); }); set(q2_36309, NM(1314), t68949, SITE(42273)); t68949; });
Value t_36310 = ({ const Value t68950[] = {get(q2_36309, NM(254), SITE(42274)), ({ Value t68951 = get(q2_36309, NM(257), SITE(42275)); add(t68951, Value((num(get(q2_36309, NM(203), SITE(42276))) * 0.93))); })}; call(G.span5_3789, undefined, t68950, uint32_t(2)); }); Value b_36311 = ({ const Value t68952[] = {get(q2_36309, NM(254), SITE(42277)), ({ Value t68953 = get(q2_36309, NM(257), SITE(42278)); add(t68953, Value((num(get(q2_36309, NM(203), SITE(42279))) * 0.07))); })}; call(G.span5_3789, undefined, t68952, uint32_t(2)); });
(void)({ const double t68955 = (truthy(t_36310) ? ({ Value t68954 = element(t_36310, 1.0); (num(t68954) - num(element(t_36310, 0.0))); }) : 0.0); set(q2_36309, NM(13), Value(t68955), SITE(42280)); t68955; });
(void)({ const Value t68957 = (truthy(b_36311) ? Value(({ Value t68956 = element(b_36311, 1.0); (num(t68956) - num(element(b_36311, 0.0))); })) : get(q2_36309, NM(4), SITE(42281))); set(q2_36309, NM(479), t68957, SITE(42282)); t68957; });
(void)({ const double t68959 = (truthy(t_36310) ? ({ Value t68958 = element(t_36310, 0.0); (num(t68958) - num(get(q2_36309, NM(255), SITE(42283)))); }) : (num(get(q2_36309, NM(4), SITE(42284))) / 2.0)); set(q2_36309, NM(215), Value(t68959), SITE(42285)); t68959; });
(void)({ const double t68961 = (truthy(t_36310) ? ({ Value t68960 = get(q2_36309, NM(256), SITE(42286)); (num(t68960) - num(element(t_36310, 1.0))); }) : (num(get(q2_36309, NM(4), SITE(42287))) / 2.0)); set(q2_36309, NM(1772), Value(t68961), SITE(42288)); t68961; });
}
}

Value roofs_36305 = construct(global(NM(423), SITE(42289)), nullptr, uint32_t(0));
if (!truthy(get(H6_36300, NM(1773), SITE(42290)))) {
(void)({ const Value t68962 = L3_36303; ({ const Value t68963[] = {Value(function(w4258, "", 2, {notes_36299, L3_36303, roofs_36305}, 2))}; invoke(t68962, NM(21), SITE(42291), t68963, uint32_t(1)); }); });
}

for (Walk t68964(L3_36303); t68964.next();) { Value q2_36334 = t68964.now();
{
if (truthy(({ const Value t68966 = ({ const Value t68965 = get(q2_36334, NM(1774), SITE(42292)); truthy(t68965) ? t68965 : get(q2_36334, NM(999), SITE(42293)); }); truthy(t68966) ? t68966 : get(q2_36334, NM(1314), SITE(42294)); }))) {
continue;
}
Value roof5_36335 = ({ const Value t68967 = roofs_36305; ({ const Value t68968[] = {q2_36334}; invoke(t68967, NM(197), SITE(42295), t68968, uint32_t(1)); }); }); double mid5_36336 = (num(({ Value t68969 = get(q2_36334, NM(255), SITE(42296)); add(t68969, get(q2_36334, NM(256), SITE(42297))); })) / 2.0); bool foot8_36337 = (({ Value t68972 = get(q2_36334, NM(257), SITE(42298)); less(t68972, ({ Value t68971 = get(q2_36334, NM(266), SITE(42299)); add(t68971, ({ const Value t68970 = get(H6_36300, NM(209), SITE(42300)); !t68970.none() ? t68970 : Value(1.35); })); }), 0); }) || ((((((({ Value t68973 = get(H6_36300, NM(209), SITE(42301)); equal(t68973, ({ 0.0; undefined; })); }) && ({ Value t68974 = get(q2_36334, NM(257), SITE(42302)); less(t68974, add(get(q2_36334, NM(266), SITE(42303)), Value(3.4)), 0); })) && less(get(q2_36334, NM(203), SITE(42304)), Value(4.0), 1)) && less(get(q2_36334, NM(4), SITE(42305)), Value(4.0), 1)) && !truthy(get(q2_36334, NM(1775), SITE(42306)))) && f4257(q2_36334)) && !truthy(({ const Value t68975 = l_36302; ({ const Value t68976[] = {Value(function(w4262, "", 1, {q2_36334}, 2))}; invoke(t68975, NM(56), SITE(42307), t68976, uint32_t(1)); }); }))));
if (truthy(get(q2_36334, NM(1775), SITE(42308)))) {
{
Value s2_36342 = ({ const Value t68977[] = {q2_36334, null, TX(2489)}; call(G.make4_3799, undefined, t68977, uint32_t(3)); });
(void)({ const bool t68978 = true; set(s2_36342, NM(631), Value(t68978), SITE(42309)); t68978; });
(void)({ const Value t68979 = l_36302; ({ const Value t68980[] = {s2_36342}; invoke(t68979, NM(2), SITE(42310), t68980, uint32_t(1)); }); });
continue;
}
}
Value on13_36338 = ({ const Value t68981 = l_36302; ({ const Value t68982[] = {Value(function(w4263, "", 1, {q2_36334, Value(mid5_36336)}, 2))}; invoke(t68981, NM(1776), SITE(42311), t68982, uint32_t(1)); }); });
if (truthy(({ const Value t68985 = on13_36338; !truthy(t68985) ? t68985 : Value(!truthy(({ const Value t68984 = ({ const Value t68983 = roof5_36335; !truthy(t68983) ? t68983 : Value(foot8_36337); }); !truthy(t68984) ? t68984 : Value(less(get(q2_36334, NM(4), SITE(42312)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_36334, NM(4), SITE(42313)), Value(0.25), 1) && less(get(q2_36334, NM(4), SITE(42314)), Value(4.0), 0)) && less(get(q2_36334, NM(203), SITE(42315)), Value(0.4), 1)) && less(get(q2_36334, NM(203), SITE(42316)), Value(3.4), 0)) && less(lengthOf(get(q2_36334, NM(254), SITE(42317)), SITE(42318)), Value(7.0), 0)) && ({ Value t68986 = get(q2_36334, NM(4), SITE(42319)); less(t68986, Value((num(get(on13_36338, NM(4), SITE(42320))) * 0.6)), 0); })) && less(({ const Value t68987[] = {get(q2_36334, NM(160), SITE(42321)), get(on13_36338, NM(160), SITE(42322))}; call(G.far4_3793, undefined, t68987, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_36334, NM(182), SITE(42323)), Value(0.8), 1)) && !({ Value t68988 = get(q2_36334, NM(257), SITE(42324)); less(t68988, add(get(on13_36338, NM(257), SITE(42325)), Value(0.35)), 0); }))) {
(void)({ const Value t68989 = get(on13_36338, NM(284), SITE(42326)); ({ const Value t68990[] = {q2_36334}; invoke(t68989, NM(2), SITE(42327), t68990, uint32_t(1)); }); });
}
if (((({ Value t68991 = get(q2_36334, NM(4), SITE(42328)); less(t68991, Value((0.8 * num(get(on13_36338, NM(4), SITE(42329))))), 1); }) && ({ Value t68992 = get(q2_36334, NM(203), SITE(42330)); less(t68992, Value((0.4 * num(get(on13_36338, NM(203), SITE(42331))))), 0); })) && less(get(q2_36334, NM(182), SITE(42332)), Value(0.9), 1))) {
(void)({ const Value t68994 = add(({ const Value t68993 = get(on13_36338, NM(986), SITE(42333)); truthy(t68993) ? t68993 : Value(0.0); }), Value(1.0)); set(on13_36338, NM(986), t68994, SITE(42334)); t68994; });
}
({ const Value t68995 = on13_36338; const Value t68997 = get(t68995, NM(1620), SITE(42335)); const double t68998 = (num(t68997) + 1.0); set(t68995, NM(1620), Value(t68998), SITE(42336)); t68998; });
continue;
}
}
if (((less(get(q2_36334, NM(182), SITE(42337)), Value(0.5), 0) && less(lengthOf(get(q2_36334, NM(254), SITE(42338)), SITE(42339)), Value(4.0), 1)) && less(get(q2_36334, NM(4), SITE(42340)), Value(2.0), 1))) {
{
Value s2_36344 = ({ const Value t68999 = l_36302; ({ const Value t69000[] = {Value(function(w4264, "", 1, {q2_36334}, 2))}; invoke(t68999, NM(1776), SITE(42341), t69000, uint32_t(1)); }); });
if (truthy(({ const Value t69001 = s2_36344; !truthy(t69001) ? t69001 : Value(!truthy(get(s2_36344, NM(1205), SITE(42342)))); }))) {
{
(void)({ const Value t69002 = q2_36334; set(s2_36344, NM(1205), t69002, SITE(42343)); t69002; });
continue;
}
}
}
}
if (foot8_36337) {
{
if (!f4257(q2_36334)) {
{
if ((((less(get(q2_36334, NM(4), SITE(42344)), Value(0.9), 1) && less(get(q2_36334, NM(4), SITE(42345)), Value(2.2), 0)) && less(get(q2_36334, NM(203), SITE(42346)), Value(5.0), 1)) && less(get(q2_36334, NM(182), SITE(42347)), Value(0.5), 1))) {
(void)({ const Value t69003 = l_36302; ({ const Value t69004[] = {({ const Value t69005[] = {q2_36334, null, TX(1863)}; call(G.make4_3799, undefined, t69005, uint32_t(3)); })}; invoke(t69003, NM(2), SITE(42348), t69004, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t69006 = l_36302; ({ const Value t69007[] = {({ const Value t69008[] = {q2_36334, roof5_36335, TX(70)}; call(G.make4_3799, undefined, t69008, uint32_t(3)); })}; invoke(t69006, NM(2), SITE(42349), t69007, uint32_t(1)); }); });
continue;
}
}
Value under14_36339 = ({ const Value t69009 = l_36302; ({ const Value t69010[] = {Value(function(w4265, "", 1, {q2_36334}, 2))}; invoke(t69009, NM(1776), SITE(42350), t69010, uint32_t(1)); }); });
const Value t69011 = listOf(f4261(mid5_36336, l_36302)); Value t_36340 = element(t69011, 0.0);
if (truthy(({ const Value t69016 = ({ const Value t69015 = ({ const Value t69012 = under14_36339; !truthy(t69012) ? t69012 : Value(less(get(q2_36334, NM(4), SITE(42351)), Value(0.35), 1)); }); !truthy(t69015) ? t69015 : Value((less(get(q2_36334, NM(203), SITE(42352)), Value(0.5), 1) || ((less(get(q2_36334, NM(203), SITE(42353)), Value(0.4999), 1) && ({ Value t69013 = get(H6_36300, NM(15), SITE(42354)); !equal(t69013, ({ 0.0; undefined; })); })) && ({ Value t69014 = get(under14_36339, NM(203), SITE(42355)); less(t69014, get(H6_36300, NM(15), SITE(42356)), 3); })))); }); !truthy(t69016) ? t69016 : Value(less(get(q2_36334, NM(182), SITE(42357)), Value(0.4), 1)); }))) {
{
if ((({ Value t69017 = get(q2_36334, NM(258), SITE(42358)); less(t69017, Value((num(t_36340) - 0.15)), 0); }) && !truthy(({ const Value t69022 = ({ const Value t69020 = ({ const Value t69019 = ({ const Value t69018 = get(under14_36339, NM(279), SITE(42359)); !truthy(t69018) ? t69018 : Value(less(get(q2_36334, NM(4), SITE(42360)), Value(0.8), 1)); }); !truthy(t69019) ? t69019 : Value(less(get(q2_36334, NM(4), SITE(42361)), Value(7.0), 0)); }); !truthy(t69020) ? t69020 : Value(less(get(q2_36334, NM(203), SITE(42362)), Value(0.7), 1)); }); !truthy(t69022) ? t69022 : Value(({ Value t69021 = get(q2_36334, NM(258), SITE(42363)); less(t69021, add(get(under14_36339, NM(258), SITE(42364)), Value(0.3)), 1); })); })))) {
{
({ const Value t69023 = under14_36339; const Value t69025 = get(t69023, NM(1620), SITE(42365)); const double t69026 = (num(t69025) + 1.0); set(t69023, NM(1620), Value(t69026), SITE(42366)); t69026; });
continue;
}
}
if (((((((((!truthy(get(under14_36339, NM(279), SITE(42367))) && equal(lengthOf(get(q2_36334, NM(254), SITE(42368)), SITE(42369)), Value(4.0))) && equal(lengthOf(get(under14_36339, NM(254), SITE(42370)), SITE(42371)), Value(4.0))) && less(get(q2_36334, NM(182), SITE(42372)), Value(0.97), 1)) && less(get(under14_36339, NM(182), SITE(42373)), Value(0.97), 1)) && less(({ const Value t69027[] = {Value(({ Value t69028 = get(q2_36334, NM(255), SITE(42374)); (num(t69028) - num(get(under14_36339, NM(255), SITE(42375)))); }))}; call(G.abs10_3787, undefined, t69027, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69029[] = {Value(({ Value t69030 = get(q2_36334, NM(256), SITE(42376)); (num(t69030) - num(get(under14_36339, NM(256), SITE(42377)))); }))}; call(G.abs10_3787, undefined, t69029, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69031[] = {Value(({ Value t69032 = get(q2_36334, NM(257), SITE(42378)); (num(t69032) - num(get(under14_36339, NM(258), SITE(42379)))); }))}; call(G.abs10_3787, undefined, t69031, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t69033[] = {get(q2_36334, NM(160), SITE(42380)), get(under14_36339, NM(160), SITE(42381))}; call(G.far4_3793, undefined, t69033, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t69034 = under14_36339; needObject(t69034); Value x02_36348 = get(t69034, NM(255), SITE(42382)); Value x12_36349 = get(t69034, NM(256), SITE(42383)); Value y02_36350 = get(t69034, NM(257), SITE(42384));
(void)({ const Value t69035 = listed({listed({x02_36348, y02_36350}), listed({x12_36349, y02_36350}), listed({x12_36349, get(q2_36334, NM(258), SITE(42385))}), listed({x02_36348, get(q2_36334, NM(258), SITE(42386))})}); set(under14_36339, NM(254), t69035, SITE(42387)); t69035; });
(void)({ const Value t69036 = get(q2_36334, NM(258), SITE(42388)); set(under14_36339, NM(258), t69036, SITE(42389)); t69036; });
(void)({ const double t69037 = (num(get(q2_36334, NM(258), SITE(42390))) - num(y02_36350)); set(under14_36339, NM(203), Value(t69037), SITE(42391)); t69037; });
(void)({ const double t69039 = ({ Value t69038 = get(under14_36339, NM(4), SITE(42392)); (num(t69038) * num(get(under14_36339, NM(203), SITE(42393)))); }); set(under14_36339, NM(766), Value(t69039), SITE(42394)); t69039; });
(void)({ const Value t69041 = add(({ const Value t69040 = get(under14_36339, NM(986), SITE(42395)); truthy(t69040) ? t69040 : Value(0.0); }), Value(1.0)); set(under14_36339, NM(986), t69041, SITE(42396)); t69041; });
if (truthy(roof5_36335)) {
(void)({ const Value t69042 = roof5_36335; set(under14_36339, NM(279), t69042, SITE(42397)); t69042; });
}
continue;
}
}
Value s2_36347 = ({ const Value t69043[] = {q2_36334, roof5_36335, TX(2490)}; call(G.make4_3799, undefined, t69043, uint32_t(3)); });
(void)({ const Value t69044 = under14_36339; set(s2_36347, NM(1019), t69044, SITE(42398)); t69044; });
(void)({ const Value t69045 = l_36302; ({ const Value t69046[] = {s2_36347}; invoke(t69045, NM(2), SITE(42399), t69046, uint32_t(1)); }); });
continue;
}
}
{
Value s2_36351 = ({ const bool t69049 = (((!truthy(under14_36339) && equal(lengthOf(get(q2_36334, NM(254), SITE(42400)), SITE(42401)), Value(4.0))) && less(get(q2_36334, NM(203), SITE(42402)), Value(2.0), 1)) && less(get(q2_36334, NM(4), SITE(42403)), Value(4.0), 1)); !t69049 ? Value(t69049) : ({ const Value t69047 = l_36302; ({ const Value t69048[] = {Value(function(w4266, "", 1, {q2_36334}, 2))}; invoke(t69047, NM(1776), SITE(42404), t69048, uint32_t(1)); }); }); });
if (truthy(s2_36351)) {
{
(void)({ const Value t69050 = listed({listed({get(q2_36334, NM(255), SITE(42405)), get(s2_36351, NM(258), SITE(42406))}), listed({get(q2_36334, NM(256), SITE(42407)), get(s2_36351, NM(258), SITE(42408))}), listed({get(q2_36334, NM(256), SITE(42409)), get(q2_36334, NM(258), SITE(42410))}), listed({get(q2_36334, NM(255), SITE(42411)), get(q2_36334, NM(258), SITE(42412))})}); set(q2_36334, NM(254), t69050, SITE(42413)); t69050; });
(void)({ const Value t69051 = get(s2_36351, NM(258), SITE(42414)); set(q2_36334, NM(257), t69051, SITE(42415)); t69051; });
(void)({ const double t69053 = ({ Value t69052 = get(q2_36334, NM(258), SITE(42416)); (num(t69052) - num(get(q2_36334, NM(257), SITE(42417)))); }); set(q2_36334, NM(203), Value(t69053), SITE(42418)); t69053; });
Value e_36353 = ({ const Value t69054[] = {q2_36334, null, TX(2490)}; call(G.make4_3799, undefined, t69054, uint32_t(3)); });
(void)({ const Value t69055 = s2_36351; set(e_36353, NM(1019), t69055, SITE(42419)); t69055; });
(void)({ const Value t69056 = l_36302; ({ const Value t69057[] = {e_36353}; invoke(t69056, NM(2), SITE(42420), t69057, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_36334, NM(203), SITE(42421)), Value(2.6), 1) && less(get(q2_36334, NM(4), SITE(42422)), Value(2.4), 1)) && ({ Value t69058 = get(q2_36334, NM(4), SITE(42423)); less(t69058, Value((1.45 * num(get(q2_36334, NM(203), SITE(42424))))), 0); })) && less(get(q2_36334, NM(182), SITE(42425)), Value(0.55), 1)) && !truthy(get(H6_36300, NM(631), SITE(42426))))) {
{
(void)({ const Value t69059 = l_36302; ({ const Value t69060[] = {({ const Value t69061[] = {q2_36334, roof5_36335, TX(2186)}; call(G.make4_3799, undefined, t69061, uint32_t(3)); })}; invoke(t69059, NM(2), SITE(42427), t69060, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t69065 = ((less(get(q2_36334, NM(4), SITE(42428)), Value(1.4), 1) && ({ Value t69062 = get(q2_36334, NM(203), SITE(42429)); less(t69062, Value((truthy(get(H6_36300, NM(631), SITE(42430))) ? 0.3 : 0.8)), 1); })) && ({ Value t69063 = get(q2_36334, NM(182), SITE(42431)); less(t69063, Value((truthy(get(H6_36300, NM(631), SITE(42432))) ? 0.3 : 0.6)), 1); })); !t69065 ? Value(t69065) : ({ const Value t69064 = get(H6_36300, NM(631), SITE(42433)); truthy(t69064) ? t69064 : Value(!truthy(get(q2_36334, NM(15), SITE(42434)))); }); }))) {
{
Value s2_36354 = ({ const Value t69066[] = {q2_36334, null, TX(2489)}; call(G.make4_3799, undefined, t69066, uint32_t(3)); });
(void)({ const bool t69067 = true; set(s2_36354, NM(631), Value(t69067), SITE(42435)); t69067; });
(void)({ const Value t69068 = l_36302; ({ const Value t69069[] = {s2_36354}; invoke(t69068, NM(2), SITE(42436), t69069, uint32_t(1)); }); });
}
}
}
}
if (({ Value t69071 = lengthOf(l_36302, SITE(42437)); less(t69071, ({ const Value t69070 = get(H6_36300, NM(3), SITE(42438)); truthy(t69070) ? t69070 : Value(64.0); }), 1); })) {
{
Value base10_36355 = ({ const Value t69072[] = {({ const Value t69073 = l_36302; ({ const Value t69074[] = {Value(function(w4267, "", 1, {}, 2))}; invoke(t69073, NM(16), SITE(42439), t69074, uint32_t(1)); }); })}; construct(global(NM(483), SITE(42440)), t69072, uint32_t(1)); }); Value k_36356 = ({ const Value t69079 = ({ const Value t69077 = ({ const Value t69075 = l_36302; ({ const Value t69076[] = {Value(function(w4268, "", 1, {base10_36355}, 2))}; invoke(t69075, NM(53), SITE(42441), t69076, uint32_t(1)); }); }); ({ const Value t69078[] = {Value(function(w4269, "", 2, {}, 2))}; invoke(t69077, NM(68), SITE(42442), t69078, uint32_t(1)); }); }); ({ const Value t69080[] = {Value(0.0), Value(({ Value t69082 = lengthOf(l_36302, SITE(42443)); (num(t69082) - num(({ const Value t69081 = get(H6_36300, NM(3), SITE(42444)); truthy(t69081) ? t69081 : Value(64.0); }))); }))}; invoke(t69079, NM(232), SITE(42445), t69080, uint32_t(2)); }); });
Value out10_36357 = ({ const Value t69083[] = {k_36356}; construct(global(NM(483), SITE(42446)), t69083, uint32_t(1)); });
{ Value i_36362 = lengthOf(l_36302, SITE(42447));
for (; truthy(({ const double t69085 = num(i_36362); i_36362 = Value((t69085 - 1.0)); t69085; })); ) {
if (truthy(({ const Value t69086 = out10_36357; ({ const Value t69087[] = {element(l_36302, i_36362)}; invoke(t69086, NM(58), SITE(42448), t69087, uint32_t(1)); }); }))) {
(void)({ const Value t69088 = l_36302; ({ const Value t69089[] = {i_36362, Value(1.0)}; invoke(t69088, NM(344), SITE(42449), t69089, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_36300, NM(138), SITE(42450)))) {
{
for (Walk t69090(l_36302); t69090.next();) { Value s2_36363 = t69090.now();
if ((equal(get(s2_36363, NM(1777), SITE(42451)), TX(70)) && less(get(s2_36363, NM(257), SITE(42452)), Value(0.5), 1))) {
{
Value q2_36364 = ({ const Value t69091 = l_36302; ({ const Value t69092[] = {Value(function(w4270, "", 1, {s2_36363}, 2))}; invoke(t69091, NM(381), SITE(42453), t69092, uint32_t(1)); }); });
if (truthy(q2_36364)) {
{
(void)({ const Value t69093 = TX(2490); set(s2_36363, NM(1777), t69093, SITE(42454)); t69093; });
(void)({ const Value t69094 = q2_36364; set(s2_36363, NM(1019), t69094, SITE(42455)); t69094; });
}
}
}
}
}
}
}
for (Walk t69095(l_36302); t69095.next();) { Value s2_36366 = t69095.now();
{
(void)f4271(s2_36366, H6_36300);
(void)({ const Value t69096 = get(H6_36300, NM(138), SITE(42456)); set(s2_36366, NM(138), t69096, SITE(42457)); t69096; });
}
}
if (!truthy(get(H6_36300, NM(1006), SITE(42458)))) {
{ Value i_36367 = lengthOf(l_36302, SITE(42459));
for (; truthy(({ const double t69098 = num(i_36367); i_36367 = Value((t69098 - 1.0)); t69098; })); ) {
{
Value s2_36368 = element(l_36302, i_36367); Value u_36369 = get(s2_36368, NM(1019), SITE(42460));
if (truthy(({ const Value t69104 = ({ const Value t69103 = ({ const Value t69101 = ({ const Value t69099 = u_36369; !truthy(t69099) ? t69099 : Value(!truthy(get(u_36369, NM(279), SITE(42461)))); }); !truthy(t69101) ? t69101 : Value(({ Value t69100 = get(s2_36368, NM(1006), SITE(42462)); less(t69100, get(u_36369, NM(1006), SITE(42463)), 1); })); }); !truthy(t69103) ? t69103 : Value(({ Value t69102 = get(s2_36368, NM(4), SITE(42464)); less(t69102, Value((0.82 * num(get(u_36369, NM(4), SITE(42465))))), 1); })); }); !truthy(t69104) ? t69104 : Value(equal(get(u_36369, NM(57), SITE(42466)), TX(2491))); }))) {
(void)({ const Value t69105 = get(s2_36368, NM(1006), SITE(42467)); set(u_36369, NM(1006), t69105, SITE(42468)); t69105; });
}
}
} }
}
for (Walk t69106(l_36302); t69106.next();) { Value s2_36370 = t69106.now();
if (equal(get(s2_36370, NM(1777), SITE(42469)), TX(2490))) {
(void)f4283(s2_36370);
}
}
(void)f4284(l_36302);
if (truthy(get(H6_36300, NM(1778), SITE(42470)))) {
{
for (Walk t69107(l_36302); t69107.next();) { Value s2_36371 = t69107.now();
if (equal(get(s2_36371, NM(1777), SITE(42471)), TX(1863))) {
{
(void)({ const Value t69109 = ({ const Value t69108[] = {get(s2_36371, NM(127), SITE(42472)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t69108, uint32_t(3)); }); set(s2_36371, NM(127), t69109, SITE(42473)); t69109; });
(void)({ const double t69111 = ({ Value t69110 = get(H6_36300, NM(1778), SITE(42474)); (num(t69110) - num(get(s2_36371, NM(127), SITE(42475)))); }); set(s2_36371, NM(1006), Value(t69111), SITE(42476)); t69111; });
}
}
}
}
}
for (Walk t69112(({ const Value t69113 = l_36302; invoke(t69113, NM(232), SITE(42477), nullptr, uint32_t(0)); })); t69112.next();) { Value s2_36372 = t69112.now();
{
Value a2_36373 = f4272(s2_36372);
if (truthy(a2_36373)) {
(void)({ const Value t69114 = l_36302; ({ const Value t69115[] = {a2_36373}; invoke(t69114, NM(2), SITE(42478), t69115, uint32_t(1)); }); });
}
}
}
(void)f4273(l_36302);
Value f3_36307 = made(SHAPE(634), {l_36302, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t69116(l_36302); t69116.next();) { Value s2_36374 = t69116.now();
{
(void)({ const double t69118 = ({ Value t69117 = get(f3_36307, NM(255), SITE(42479)); Jmin(num(t69117), num(get(s2_36374, NM(255), SITE(42480)))); }); set(f3_36307, NM(255), Value(t69118), SITE(42481)); t69118; });
(void)({ const double t69120 = ({ Value t69119 = get(f3_36307, NM(256), SITE(42482)); Jmax(num(t69119), num(get(s2_36374, NM(256), SITE(42483)))); }); set(f3_36307, NM(256), Value(t69120), SITE(42484)); t69120; });
(void)({ const double t69122 = ({ Value t69121 = get(f3_36307, NM(1779), SITE(42485)); Jmin(num(t69121), num(get(s2_36374, NM(127), SITE(42486)))); }); set(f3_36307, NM(1779), Value(t69122), SITE(42487)); t69122; });
(void)({ const double t69125 = ({ Value t69124 = get(f3_36307, NM(1780), SITE(42488)); Jmax(num(t69124), num(({ Value t69123 = get(s2_36374, NM(127), SITE(42489)); add(t69123, get(s2_36374, NM(1006), SITE(42490))); }))); }); set(f3_36307, NM(1780), Value(t69125), SITE(42491)); t69125; });
}
}
return f3_36307;
}
// uv 112864
Value f4336(Value t_36669, double y2_36670, Value w2_36671, Value U2_36514, double xs_36645, Value tube7_36644, Value card4_36503, double W9_36512, double T5_36513) { 
double k_36672 = (std::fabs((Jmod((Jmod(((num(t_36669) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_36672 = (-k_36672));
return f4309(Value((xs_36645 + (((truthy(tube7_36644) ? ((-0.04) + (0.15 * k_36672)) : ((0.97 * k_36672) * 0.5)) * 2.0) * num(w2_36671)))), Value(y2_36670), card4_36503, W9_36512, T5_36513);
}
// yard 113502
Value f4439(Value sc_37272, Value i_37273, Value out10_37274, Value mid5_37275, Value off3_37276, double sg_37277, Value doors4_37278, Value walk6_37279) { Globals& G = *now_; 
Value f3_37280 = get(i_37273, NM(409), SITE(43997)); Value cols3_37281 = construct(global(NM(423), SITE(43998)), nullptr, uint32_t(0)); Value at15_37283 = Value(function(w4441, "at15", 2, {off3_37276, cols3_37281, sc_37272, mid5_37275, Value(sg_37277), out10_37274}, 2));
(void)f4410(f3_37280);
Value lots_37285 = construct(global(NM(423), SITE(43999)), nullptr, uint32_t(0));
for (Walk t70699(get(f3_37280, NM(204), SITE(44000))); t70699.next();) { Value s2_37297 = t70699.now();
if (!truthy(get(s2_37297, NM(1019), SITE(44001)))) {
{
Value e_37298 = ({ const Value t70700 = lots_37285; ({ const Value t70701[] = {get(s2_37297, NM(1793), SITE(44002))}; invoke(t70700, NM(197), SITE(44003), t70701, uint32_t(1)); }); });
if (!truthy(e_37298)) {
(void)({ const Value t70702 = lots_37285; ({ const Value t70703[] = {get(s2_37297, NM(1793), SITE(44004)), (e_37298 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t70702, NM(200), SITE(44005), t70703, uint32_t(2)); }); });
}
(void)({ Value t70706 = e_37298; ({ const double t70705 = ({ Value t70704 = element(e_37298, 0.0); Jmin(num(t70704), num(get(s2_37297, NM(255), SITE(44006)))); }); put(t70706, Value(0.0), Value(t70705)); t70705; }); });
(void)({ Value t70709 = e_37298; ({ const double t70708 = ({ Value t70707 = element(e_37298, 1.0); Jmax(num(t70707), num(get(s2_37297, NM(256), SITE(44007)))); }); put(t70709, Value(1.0), Value(t70708)); t70708; }); });
for (Walk t70710(listed({Value(0.0), Value(0.5), Value(1.0)})); t70710.next();) { Value u_37299 = t70710.now();
for (Walk t70711(listed({Value(0.0), Value(0.5), Value(1.0)})); t70711.next();) { Value v_37300 = t70711.now();
{
Value x_37301 = ({ const Value t70712[] = {get(s2_37297, NM(255), SITE(44008)), get(s2_37297, NM(256), SITE(44009)), u_37299}; call(G.mix3_257, undefined, t70712, uint32_t(3)); }); Value b_37302 = ({ Value t70713 = get(s2_37297, NM(127), SITE(44010)); add(t70713, Value((num(get(s2_37297, NM(1006), SITE(44011))) * num(v_37300)))); }); Value p_37303 = f4440(x_37301, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
(void)({ Value t70719 = e_37298; ({ const double t70718 = ({ Value t70716 = element(e_37298, 2.0); Value t70717 = f4442(x_37301, b_37302, walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274); Jmin(Jmin(num(t70716), num(t70717)), num(({ const Value t70714 = sc_37272; ({ const Value t70715[] = {p_37303, Value(1.0), add(off3_37276, b_37302), Value((num(mid5_37275) - (sg_37277 * num(x_37301))))}; invoke(t70714, NM(1203), SITE(44012), t70715, uint32_t(4)); }); }))); }); put(t70719, Value(2.0), Value(t70718)); t70718; }); });
}
}
}
}
}
}
for (Walk t70720(({ const Value t70721 = lots_37285; invoke(t70721, NM(1333), SITE(44013), nullptr, uint32_t(0)); })); t70720.next();) { Value e_37304 = t70720.now();
{
Value d_37305 = ({ const Value t70722 = doors4_37278; ({ const Value t70723[] = {Value(function(w4443, "", 1, {e_37304}, 2))}; invoke(t70722, NM(381), SITE(44014), t70723, uint32_t(1)); }); });
(void)({ const Value t70726 = f4442(({ const Value t70725 = d_37305; !t70725.none() ? t70725 : Value((num(({ Value t70724 = element(e_37304, 0.0); add(t70724, element(e_37304, 1.0)); })) / 2.0)); }), Value(0.0), walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274); put(e_37304, Value(3.0), t70726); t70726; });
}
}
Value p0_37286 = f4440(Value(0.0), cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
return made(SHAPE(644), {off3_37276, listed({get(p0_37286, NM(160), SITE(44015)), get(p0_37286, NM(146), SITE(44016))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_37277) * num(get(p0_37286, NM(146), SITE(44017))))), Value((sg_37277 * num(get(p0_37286, NM(160), SITE(44018)))))}), listed({get(p0_37286, NM(160), SITE(44019)), get(p0_37286, NM(146), SITE(44020))}), Value(function(w4444, "body", 1, {lots_37285, out10_37274, at15_37283, Value(sg_37277), walk6_37279, sc_37272, off3_37276, mid5_37275, cols3_37281}, 2)), at15_37283, Value(function(w4446, "sheet", 3, {at15_37283, f3_37280, lots_37285, out10_37274, off3_37276, cols3_37281, sc_37272, mid5_37275, Value(sg_37277), walk6_37279}, 2))});
}
// function 114252
Value w4480(const Call& c) { (void)c;   const Value X_37558 = c.fn->held_()[0]; const double u_37561 = num(c.fn->held_()[1]); const Value d_37559 = c.fn->held_()[2]; const double v_37562 = num(c.fn->held_()[3]);  const Value t71242 = listOf(c[0]); Value x_37565 = element(t71242, 0.0); Value y_37566 = element(t71242, 1.0); Value e_37567 = element(t71242, 2.0); 
return listed({Value(({ Value t71243 = add(X_37558, Value(((num(x_37565) - num(X_37558)) * u_37561))); (num(t71243) - ((num(e_37567) - num(d_37559)) * v_37562)); })), y_37566, ({ Value t71244 = add(d_37559, Value(((num(x_37565) - num(X_37558)) * v_37562))); add(t71244, Value(((num(e_37567) - num(d_37559)) * u_37561))); })});
}
// Y 114359
double f4493(Value y_37639, Value d_37640, Value V5_37619) { 
return ({ double t71427 = ({ Value t71425 = get(V5_37619, NM(8), SITE(44567)); (num(t71425) - ({ Value t71424 = get(V5_37619, NM(802), SITE(44568)); (num(t71424) * (1.0 - f4492(d_37640))); })); }); (t71427 - ({ double t71426 = (num(y_37639) * num(get(V5_37619, NM(265), SITE(44569)))); (t71426 * f4492(d_37640)); })); });
}
// function 114787
Value w4526(const Call& c) { (void)c;   const Value S37_37738 = c.fn->held_()[0]; const Value out10_37722 = c.fn->held_()[1]; Box* n3_37765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_37764 = c.fn->held_()[3]; const double a2_37725 = num(c.fn->held_()[4]); const Value b_37726 = c.fn->held_()[5]; const Value cache2_37727 = c.fn->held_()[6]; const Value sc_37720 = c.fn->held_()[7]; const Value S03_37724 = c.fn->held_()[8];  Value e_37790 = c[0]; Value i_37791 = c[1]; 
if (truthy(({ const bool t71980 = f4537(get(e_37790, NM(114), SITE(44812)), a2_37725, b_37726); !t71980 ? Value(t71980) : ({ const Value t71979 = ({ const bool t71978 = !truthy(get(e_37790, NM(93), SITE(44813))); t71978 ? Value(t71978) : get(S37_37738, NM(279), SITE(44814)); }); truthy(t71979) ? t71979 : Value((Jmod(num(i_37791), 2.0) == 0.0)); }); }))) {
(void)({ const Value t71981 = get(out10_37722, NM(288), SITE(44815)); ({ const Value t71982[] = {({ Obj* t71983 = object(7); t71983->put(NM(254), ({ Value t71984 = get(e_37790, NM(114), SITE(44816)); Value t71985 = f4521(get(e_37790, NM(248), SITE(44817)), s2_37764); f4535(t71984, t71985, get(e_37790, NM(8), SITE(44818)), out10_37722, cache2_37727, sc_37720, S03_37724); })); t71983->put(NM(158), get(e_37790, NM(158), SITE(44819))); t71983->put(NM(160), get(e_37790, NM(160), SITE(44820))); t71983->put(NM(126), get(e_37790, NM(126), SITE(44821))); t71983->put(NM(214), add(Value((num(n3_37765->v) * 2.0)), s2_37764)); copyInto(t71983, get(e_37790, NM(1652), SITE(44822))); copyInto(t71983, (truthy(get(e_37790, NM(1727), SITE(44826))) ? made(SHAPE(656), {({ Value t71987 = get(e_37790, NM(114), SITE(44823)); f4535(t71987, f4521(Value(({ Value t71986 = get(e_37790, NM(248), SITE(44824)); (num(t71986) - num(get(e_37790, NM(1727), SITE(44825)))); })), s2_37764), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724); })}) : Value(object()))); Value{t71983}; })}; invoke(t71981, NM(2), SITE(44827), t71982, uint32_t(1)); }); });
}
return undefined;
}
// tone 118834
Value w4719(const Call& c) { (void)c;     Value q2_39001 = c[0]; 
return q2_39001;
}
// bare6 119051
Value f4754(Value z_39180, Value Ol_39089, Value len2_39081) { Globals& G = *now_; 
return element(({ const Value t74576 = Ol_39089; ({ const Value t74577[] = {({ const Value t74578[] = {z_39180, Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74578, uint32_t(3)); })}; invoke(t74576, NM(54), SITE(46421), t74577, uint32_t(1)); }); }), 0.0);
}
// function 119534
Value w4860(const Call& c) { (void)c;     Value q2_39807 = c[0]; 
return Value((num(element(q2_39807, 1.0)) * 2.0));
}
// function 119666
Value w4885(const Call& c) { (void)c;   Box* topH_39116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_39081 = c.fn->held_()[1]; const Value m3_39983 = c.fn->held_()[2]; const Value liftH_39114 = c.fn->held_()[3]; const Value Ol_39089 = c.fn->held_()[4];  Value __39987 = c[0]; Value i_39988 = c[1]; 
return Value((num(f4883(((num(i_39988) * 5.0) + 0.5), topH_39116, len2_39081, m3_39983, liftH_39114, Ol_39089)) / 100.0));
}
// sit2 119697
Value f4889(double x02_40000, double y02_40001, double dir_40002, Value kind3_40003, Value V5_39120, Value len2_39081, Value E2_39069) { 
{ double s2_40004 = 0.0;
for (; (s2_40004 < 26.0); (s2_40004 = (s2_40004 + 1.0))) {
for (Walk t75121(listed({Value(0.0), Value(0.02), Value((-0.02))})); t75121.next();) { Value dy_40005 = t75121.now();
{
double x_40006 = Jmax(0.0, (std::fabs(x02_40000) - (s2_40004 * 0.015))); double y_40007 = (y02_40001 + (num(dy_40005) * ((s2_40004 > 3.0) ? 2.0 : 1.0)));
Value z_40008 = null;
{ double i_40009 = 0.0;
for (; ({ double t75123 = i_40009; less(Value(t75123), lengthOf(V5_39120, SITE(46658)), 0); }); (void)(i_40009 = (i_40009 + 30.0))) {
{
Value ax2_40010 = element(V5_39120, i_40009); Value ay2_40011 = element(V5_39120, (i_40009 + 1.0)); Value bx3_40012 = element(V5_39120, (i_40009 + 10.0)); Value by3_40013 = element(V5_39120, (i_40009 + 11.0)); Value cx_40014 = element(V5_39120, (i_40009 + 20.0)); Value cy_40015 = element(V5_39120, (i_40009 + 21.0));
if (((((Jmax(Jmax(num(ax2_40010), num(bx3_40012)), num(cx_40014)) < x_40006) || (Jmin(Jmin(num(ax2_40010), num(bx3_40012)), num(cx_40014)) > x_40006)) || (Jmax(Jmax(num(ay2_40011), num(by3_40013)), num(cy_40015)) < y_40007)) || (Jmin(Jmin(num(ay2_40011), num(by3_40013)), num(cy_40015)) > y_40007))) {
continue;
}
double D10_40016 = ({ double t75126 = ({ double t75124 = (num(by3_40013) - num(cy_40015)); (t75124 * (num(ax2_40010) - num(cx_40014))); }); (t75126 + ({ double t75125 = (num(cx_40014) - num(bx3_40012)); (t75125 * (num(ay2_40011) - num(cy_40015))); })); });
if ((std::fabs(D10_40016) < 1e-7)) {
continue;
}
double u_40017 = (({ double t75129 = ({ double t75127 = (num(by3_40013) - num(cy_40015)); (t75127 * (x_40006 - num(cx_40014))); }); (t75129 + ({ double t75128 = (num(cx_40014) - num(bx3_40012)); (t75128 * (y_40007 - num(cy_40015))); })); }) / D10_40016); double v_40018 = (({ double t75132 = ({ double t75130 = (num(cy_40015) - num(ay2_40011)); (t75130 * (x_40006 - num(cx_40014))); }); (t75132 + ({ double t75131 = (num(ax2_40010) - num(cx_40014)); (t75131 * (y_40007 - num(cy_40015))); })); }) / D10_40016);
if ((((u_40017 < 0.0) || (v_40018 < 0.0)) || ((u_40017 + v_40018) > 1.0))) {
continue;
}
double Z6_40019 = ({ double t75134 = ({ double t75133 = (u_40017 * num(element(V5_39120, (i_40009 + 2.0)))); (t75133 + (v_40018 * num(element(V5_39120, (i_40009 + 12.0))))); }); (t75134 + (((1.0 - u_40017) - v_40018) * num(element(V5_39120, (i_40009 + 22.0))))); });
if ((equal(z_40008, null) || (((Z6_40019 - num(z_40008)) * dir_40002) > 0.0))) {
(void)(z_40008 = Value(Z6_40019));
}
}
} }
if ((!equal(z_40008, null) && ({ double t75135 = (num(z_40008) * dir_40002); (t75135 > (equal(kind3_40003, TX(362)) ? ((-num(len2_39081)) / 200.0) : ((num(len2_39081) / 200.0) - 1.2))); }))) {
return listed({Value(x_40006), Value(y_40007), z_40008});
}
if (truthy(({ const bool t75136 = (!truthy(s2_40004) && equal(dy_40005, Value(0.0))); !t75136 ? Value(t75136) : get(E2_39069, NM(573), SITE(46659)); }))) {
return listed({Value(x_40006), Value(y_40007), Value(((dir_40002 * num(len2_39081)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_40000)), Value(y02_40001), Value(((dir_40002 * num(len2_39081)) / 200.0))});
}
// longnose 122755
Value f4950(Value P15_40283, Value col_40284, Value o_40285) { Globals& G = *now_; if (missing(o_40285)) o_40285 = Value(object()); 
Value top3_40286 = ({ const Value t75923 = get(o_40285, NM(13), SITE(47025)); !t75923.none() ? t75923 : Value(300.0); });
(void)({ const Value t75924 = P15_40283; ({ const Value t75925[] = {({ const Value t75926[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4025, undefined, t75926, uint32_t(5)); }), TX(363)}; invoke(t75924, NM(127), SITE(47026), t75925, uint32_t(2)); }); });
(void)({ const Value t75927 = P15_40283; ({ const Value t75928[] = {({ const Value t75929[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4025, undefined, t75929, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t75927, NM(1869), SITE(47027), t75928, uint32_t(4)); }); });
(void)({ const Value t75930 = P15_40283; ({ const Value t75931[] = {({ const Value t75932[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4025, undefined, t75932, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t75930, NM(570), SITE(47028), t75931, uint32_t(4)); }); });
for (Walk t75933(listed({Value(168.0), Value(208.0)})); t75933.next();) { Value y_40294 = t75933.now();
(void)({ const Value t75934 = P15_40283; ({ const Value t75935[] = {glue({TX(2613), y_40294, TX(2614), y_40294}), Value(1.6), TX(242), Value(0.5)}; invoke(t75934, NM(570), SITE(47029), t75935, uint32_t(4)); }); });
}
Value c2_40287 = ({ const Value t75936[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_40286) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_40286, Value(8.0)}), listed({Value((-70.0)), top3_40286, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_40286) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_4024, undefined, t75936, uint32_t(8)); });
(void)({ const Value t75937 = P15_40283; ({ const Value t75938[] = {c2_40287, col_40284}; invoke(t75937, NM(202), SITE(47030), t75938, uint32_t(2)); }); });
(void)({ const Value t75939 = P15_40283; ({ const Value t75940[] = {c2_40287, Value(120.0), top3_40286, listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.4), G.SH_4033, Value(0.0)}), listed({Value(0.85), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75939, NM(266), SITE(47031), t75940, uint32_t(4)); }); });
(void)({ const Value t75941 = P15_40283; ({ const Value t75942[] = {c2_40287, Value(0.6), TX(2576), Value(0.6)}; invoke(t75941, NM(204), SITE(47032), t75942, uint32_t(4)); }); });
(void)({ Value t75943 = listed({Value(236.0), Value(82.0), Value((num(top3_40286) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4930(P15_40283, t75943, made(SHAPE(702), {Value(0.0), Value(2.4)})); });
(void)({ const Value t75944 = P15_40283; ({ const Value t75945[] = {glue({TX(2615), Value((num(top3_40286) - 21.0))}), Value(4.0), col_40284, Value(1.0)}; invoke(t75944, NM(204), SITE(47033), t75945, uint32_t(4)); }); });
(void)({ const Value t75946 = P15_40283; ({ const Value t75947[] = {TX(2616), Value(1.1), TX(242), Value(0.9)}; invoke(t75946, NM(570), SITE(47034), t75947, uint32_t(4)); }); });
Value v_40288 = ({ const Value t75948[] = {Value((num(top3_40286) - 30.0)), Value(84.0), Value((num(top3_40286) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_4027, undefined, t75948, uint32_t(7)); });
(void)({ const Value t75949 = P15_40283; ({ const Value t75950[] = {v_40288, TX(363)}; invoke(t75949, NM(202), SITE(47035), t75950, uint32_t(2)); }); });
(void)({ const Value t75951 = P15_40283; ({ const Value t75952[] = {v_40288, Value((num(top3_40286) - 30.0)), Value((num(top3_40286) - 13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t75951, NM(266), SITE(47036), t75952, uint32_t(4)); }); });
for (Walk t75953(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t75953.next();) { Value x_40295 = t75953.now();
(void)({ const Value t75954 = P15_40283; ({ const Value t75955[] = {({ const Value t75956[] = {Value((num(x_40295) - 4.0)), Value((num(top3_40286) - 1.0)), add(x_40295, Value(4.0)), add(top3_40286, Value(5.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75956, uint32_t(5)); }), TX(365)}; invoke(t75954, NM(202), SITE(47037), t75955, uint32_t(2)); }); });
}
Value f3_40289 = ({ const Value t75957[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_4024, undefined, t75957, uint32_t(6)); });
(void)({ const Value t75958 = P15_40283; ({ const Value t75959[] = {f3_40289, col_40284}; invoke(t75958, NM(127), SITE(47038), t75959, uint32_t(2)); }); });
(void)({ const Value t75960 = P15_40283; ({ const Value t75961[] = {f3_40289, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_4033, Value(0.6)}), listed({Value(0.4), G.SH_4033, Value(0.1)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t75960, NM(1869), SITE(47039), t75961, uint32_t(4)); }); });
(void)({ const Value t75962 = P15_40283; ({ const Value t75963[] = {f3_40289, Value(0.6), TX(2576), Value(0.7)}; invoke(t75962, NM(570), SITE(47040), t75963, uint32_t(4)); }); });
Value h4_40290 = ({ const Value t75964[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t75964, uint32_t(7)); });
(void)({ const Value t75965 = P15_40283; ({ const Value t75966[] = {h4_40290, col_40284}; invoke(t75965, NM(202), SITE(47041), t75966, uint32_t(2)); }); });
(void)({ const Value t75967 = P15_40283; ({ const Value t75968[] = {h4_40290, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.2), G.SH_4033, Value(0.0)}), listed({Value(0.8), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.45)})})}; invoke(t75967, NM(1868), SITE(47042), t75968, uint32_t(4)); }); });
(void)({ const Value t75969 = P15_40283; ({ const Value t75970[] = {h4_40290, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t75969, NM(266), SITE(47043), t75970, uint32_t(4)); }); });
(void)({ const Value t75971 = P15_40283; ({ const Value t75972[] = {h4_40290, Value(0.6), TX(2576), Value(0.7)}; invoke(t75971, NM(204), SITE(47044), t75972, uint32_t(4)); }); });
Value g_40291 = ({ const Value t75973[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_4027, undefined, t75973, uint32_t(7)); });
(void)({ const Value t75974 = P15_40283; ({ const Value t75975[] = {g_40291, TX(363)}; invoke(t75974, NM(202), SITE(47045), t75975, uint32_t(2)); }); });
(void)({ const Value t75976[] = {P15_40283, ({ const Value t75977[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t75977, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_4050, undefined, t75976, uint32_t(4)); });
{ double x_40296 = 4.0;
for (; (x_40296 < 42.0); (void)(x_40296 = (x_40296 + 5.0))) {
(void)({ const Value t75979 = P15_40283; ({ const Value t75980[] = {glue({TX(260), Value(x_40296), TX(2617), ({ const Value t75981[] = {Value((x_40296 * 0.84))}; call(G.N4_4022, undefined, t75981, uint32_t(1)); }), TX(2618)}), Value(1.5), TX(2619), Value(0.8)}; invoke(t75979, NM(570), SITE(47046), t75980, uint32_t(4)); }); });
} }
(void)({ const Value t75982 = P15_40283; ({ const Value t75983[] = {g_40291, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75982, NM(266), SITE(47047), t75983, uint32_t(4)); }); });
(void)({ const Value t75984 = P15_40283; ({ const Value t75985[] = {g_40291, Value(0.8), TX(242), Value(0.6)}; invoke(t75984, NM(204), SITE(47048), t75985, uint32_t(4)); }); });
(void)({ const Value t75986 = P15_40283; ({ const Value t75987[] = {({ const Value t75988[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4025, undefined, t75988, uint32_t(5)); }), TX(363)}; invoke(t75986, NM(127), SITE(47049), t75987, uint32_t(2)); }); });
(void)({ const Value t75989 = P15_40283; ({ const Value t75990[] = {({ const Value t75991[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4025, undefined, t75991, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t75989, NM(570), SITE(47050), t75990, uint32_t(4)); }); });
(void)({ const Value t75992 = P15_40283; ({ const Value t75993[] = {TX(212), ({ const Value t75994[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx2_4025, undefined, t75994, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t75992, NM(287), SITE(47051), t75993, uint32_t(3)); }); });
(void)({ const Value t75995 = P15_40283; ({ const Value t75996[] = {TX(1937), ({ const Value t75997[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx2_4025, undefined, t75997, uint32_t(5)); })}; invoke(t75995, NM(287), SITE(47052), t75996, uint32_t(2)); }); });
Value b_40292 = ({ const Value t75998[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_4024, undefined, t75998, uint32_t(4)); });
(void)({ const Value t75999 = P15_40283; ({ const Value t76000[] = {b_40292, TX(363)}; invoke(t75999, NM(202), SITE(47053), t76000, uint32_t(2)); }); });
(void)({ const Value t76001 = P15_40283; ({ const Value t76002[] = {b_40292, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.35), TX(242), Value(0.15)}), listed({Value(0.55), TX(263), Value(0.5)}), listed({Value(0.72), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.55)})})}; invoke(t76001, NM(266), SITE(47054), t76002, uint32_t(4)); }); });
(void)({ const Value t76003 = P15_40283; ({ const Value t76004[] = {b_40292, Value(0.8), TX(242), Value(0.6)}; invoke(t76003, NM(204), SITE(47055), t76004, uint32_t(4)); }); });
(void)({ const Value t76005 = P15_40283; ({ const Value t76006[] = {({ const Value t76007[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov2_4026, undefined, t76007, uint32_t(3)); }), TX(242)}; invoke(t76005, NM(127), SITE(47056), t76006, uint32_t(2)); }); });
(void)f4922(P15_40283, 74.0, 62.0, 4.6);
(void)({ const Value t76008 = P15_40283; ({ const Value t76009[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t76008, NM(631), SITE(47057), t76009, uint32_t(4)); }); });
for (Walk t76010(listed({Value(28.0)})); t76010.next();) { Value x_40297 = t76010.now();
(void)({ const Value t76011 = P15_40283; ({ const Value t76012[] = {({ const Value t76013[] = {Value((num(x_40297) - 5.0)), Value(46.0), add(x_40297, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx2_4025, undefined, t76013, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t76011, NM(127), SITE(47058), t76012, uint32_t(3)); }); });
}
(void)({ const Value t76014 = P15_40283; ({ const Value t76015[] = {TX(2620), Value(1.8), TX(363), Value(1.0)}; invoke(t76014, NM(570), SITE(47059), t76015, uint32_t(4)); }); });
Value m3_40293 = ({ const Value t76016[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx2_4025, undefined, t76016, uint32_t(5)); });
(void)({ const Value t76017 = P15_40283; ({ const Value t76018[] = {m3_40293, TX(363)}; invoke(t76017, NM(127), SITE(47060), t76018, uint32_t(2)); }); });
(void)({ const Value t76019 = P15_40283; ({ const Value t76020[] = {m3_40293, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t76019, NM(1869), SITE(47061), t76020, uint32_t(4)); }); });
(void)({ const Value t76021 = P15_40283; ({ const Value t76022[] = {m3_40293, Value(0.5), TX(242), Value(0.6)}; invoke(t76021, NM(570), SITE(47062), t76022, uint32_t(4)); }); });
return undefined;
}
// at15 140020
Value f5035(double v_40919, Value l_40907, Value r_40909, Value a2_40906, Value b_40908) { 
return add(l_40907, Value(({ double t77384 = ({ double t77382 = (num(r_40909) - num(l_40907)); (t77382 * (v_40919 - num(a2_40906))); }); (t77384 / ({ const double t77383 = (num(b_40908) - num(a2_40906)); truthy(t77383) ? t77383 : 1.0; })); })));
}
// dim15 143527
Value f5053(Value c2_41041, Value k_41042) { 
return ({ const Value t77650 = c2_41041; ({ const Value t77651[] = {Value(function(w5054, "", 1, {k_41042}, 2))}; invoke(t77650, NM(16), SITE(48141), t77651, uint32_t(1)); }); });
}
// function 148997
Value w5132(const Call& c) { (void)c;   const Value q2_41593 = c.fn->held_()[0];  Value a2_41596 = c[0]; Value v_41597 = c[1]; Value i_41598 = c[2]; 
return add(a2_41596, Value((num(v_41597) * num(element(q2_41593, i_41598)))));
}
// stepOf 158810
Value w5284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42184 = c[0]; 
return ({ const Value t79969 = get(c2_42184, NM(478), SITE(49988)); !truthy(t79969) ? t79969 : ({ const Value t79967 = get(({ Value t79966 = G.KITS_122; element(t79966, get(get(c2_42184, NM(478), SITE(49989)), NM(164), SITE(49990))); }), NM(789), SITE(49991)); ({ const Value t79968[] = {Value(function(w5285, "", 1, {c2_42184}, 2))}; invoke(t79967, NM(381), SITE(49992), t79968, uint32_t(1)); }); }); });
}
// phood 160579
Value w5377(const Call& c) { (void)c;      
return TX(3161);
}
// function 160813
Value w5410(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42630 = c.fn->held_()[0];  Value c2_42634 = c[0]; 
return ({ const Value t81265 = ({ const Value t81264[] = {s2_42630, c2_42634}; call(G.ready6_5171, undefined, t81264, uint32_t(2)); }); !truthy(t81265) ? t81265 : Value(!truthy(get(c2_42634, NM(2009), SITE(51130)))); });
}
// function 160976
Value w5426(const Call& c) { (void)c;   const Value what_42704 = c.fn->held_()[0];  Value x_42714 = c[0]; 
return Value(equal(get(x_42714, NM(202), SITE(51331)), what_42704));
}
// story 162669
Value f5505(Value s2_43010, Value e_43011, Value car3_43012, Value got_43013) { Globals& G = *now_; 
Value beat3_43014 = ({ const Value t82844 = ({ const Value t82842 = get(e_43011, NM(969), SITE(52778)); ({ const Value t82843[] = {Value(function(w5506, "", 1, {}, 2))}; invoke(t82842, NM(53), SITE(52779), t82843, uint32_t(1)); }); }); ({ const Value t82845[] = {Value(function(w5507, "", 1, {s2_43010}, 2))}; invoke(t82844, NM(16), SITE(52780), t82845, uint32_t(1)); }); }); Value who3_43015 = (truthy(lengthOf(beat3_43014, SITE(52786))) ? glue({TX(3574), (less(lengthOf(beat3_43014, SITE(52785)), Value(2.0), 1) ? ({ Value t82852 = add(({ const Value t82848 = ({ const Value t82846 = beat3_43014; ({ const Value t82847[] = {Value(0.0), Value((-1.0))}; invoke(t82846, NM(232), SITE(52781), t82847, uint32_t(2)); }); }); ({ const Value t82849[] = {TX(2753)}; invoke(t82848, NM(17), SITE(52782), t82849, uint32_t(1)); }); }), TX(3575)); add(t82852, ({ const Value t82850 = beat3_43014; ({ const Value t82851[] = {Value((-1.0))}; invoke(t82850, NM(54), SITE(52783), t82851, uint32_t(1)); }); })); }) : ({ const Value t82853 = beat3_43014; ({ const Value t82854[] = {TX(3575)}; invoke(t82853, NM(17), SITE(52784), t82854, uint32_t(1)); }); }))}) : TX(2)); Value o_43016 = get(e_43011, NM(1236), SITE(52787)); Value opp_43017 = ({ const Value t82856 = get(e_43011, NM(2178), SITE(52788)); !truthy(t82856) ? t82856 : ({ const Value t82855[] = {s2_43010, get(e_43011, NM(2178), SITE(52789))}; call(G.nameOf_5179, undefined, t82855, uint32_t(2)); }); }); Value t_43018 = ({ const Value t82859 = ({ const Value t82857 = get(e_43011, NM(1993), SITE(52790)); ({ const Value t82858[] = {Value((-1.0))}; invoke(t82857, NM(54), SITE(52791), t82858, uint32_t(1)); }); }); truthy(t82859) ? t82859 : Value(object()); }); Value whose2_43019 = (truthy(get(e_43011, NM(61), SITE(52801))) ? glue({TX(3544), get(({ Value t82860 = G.RIVALS_5123; element(t82860, get(e_43011, NM(1098), SITE(52792))); }), NM(146), SITE(52793)), TX(3152), ({ const Value t82861[] = {get(car3_43012, NM(141), SITE(52794))}; call(G.carName_5076, undefined, t82861, uint32_t(1)); })}) : (truthy(get(car3_43012, NM(2030), SITE(52800))) ? glue({TX(3576), ({ const Value t82862[] = {get(car3_43012, NM(141), SITE(52795))}; call(G.carName_5076, undefined, t82862, uint32_t(1)); })}) : (({ Value t82865 = get(get(s2_43010, NM(2006), SITE(52797)), NM(2229), SITE(52798)); !equal(t82865, get(car3_43012, NM(50), SITE(52799))); }) ? glue({TX(3544), ({ const Value t82863[] = {get(car3_43012, NM(141), SITE(52796)), ({ const Value t82864[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82864, uint32_t(2)); })}; call(G.the_5080, undefined, t82863, uint32_t(2)); })}) : TX(2)))); Value title_43020 = add((equal(get(e_43011, NM(57), SITE(52812)), TX(856)) ? glue({get(({ Value t82866 = G.CLASSES_5106; element(t82866, get(e_43011, NM(2136), SITE(52802))); }), NM(65), SITE(52803)), TX(3577), Value((num(get(s2_43010, NM(1981), SITE(52804))) / 2.0))}) : (equal(get(e_43011, NM(57), SITE(52811)), TX(3327)) ? get(e_43011, NM(65), SITE(52805)) : (equal(get(e_43011, NM(57), SITE(52810)), TX(3098)) ? get(e_43011, NM(65), SITE(52806)) : glue({TX(3314), ({ const Value t82868 = get(({ Value t82867 = G.GROUPS2_5108; element(t82867, get(e_43011, NM(2171), SITE(52807))); }), NM(65), SITE(52808)); invoke(t82868, NM(2058), SITE(52809), nullptr, uint32_t(0)); })})))), whose2_43019);
if (!truthy(get(car3_43012, NM(2030), SITE(52813)))) {
(void)({ Value t82870 = get(s2_43010, NM(2006), SITE(52815)); ({ const Value t82869 = get(car3_43012, NM(50), SITE(52814)); set(t82870, NM(2229), t82869, SITE(52816)); t82869; }); });
}
Value first3_43021 = (truthy(get(e_43011, NM(2198), SITE(52818))) ? glue({TX(3578), get(e_43011, NM(2198), SITE(52817)), TX(3579), ({ const Value t82871[] = {who3_43015}; call(G.low6_5134, undefined, t82871, uint32_t(1)); })}) : who3_43015);
Value m3_43022 = (truthy(({ const Value t82873[] = {get(e_43011, NM(2178), SITE(52821))}; call(G.isRival_5177, undefined, t82873, uint32_t(1)); })) ? ({ Value t82872 = get(s2_43010, NM(2029), SITE(52819)); element(t82872, get(e_43011, NM(2178), SITE(52820))); }) : null); Value bent2_43023 = (truthy(({ Value t82879; t82879 = ({ const Value t82880 = get(e_43011, NM(2060), SITE(52825)); if (t82880.none()) goto L82878; get(t82880, NM(1344), SITE(52826)); }); L82878: t82879; })) ? (truthy(get(e_43011, NM(1070), SITE(52824))) ? glue({TX(3580), ({ const Value t82874[] = {get(car3_43012, NM(141), SITE(52822)), ({ const Value t82875[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82875, uint32_t(2)); })}; call(G.The_5081, undefined, t82874, uint32_t(2)); }), TX(3581)}) : glue({TX(3582), ({ const Value t82876[] = {get(car3_43012, NM(141), SITE(52823)), ({ const Value t82877[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82877, uint32_t(2)); })}; call(G.The_5081, undefined, t82876, uint32_t(2)); }), TX(3583)})) : TX(2)); Value again4_43024 = (truthy(({ const Value t82886 = ({ const Value t82885 = m3_43022; !truthy(t82885) ? t82885 : Value(!truthy(get(e_43011, NM(2201), SITE(52829)))); }); !truthy(t82886) ? t82886 : Value(less(get(m3_43022, NM(362), SITE(52830)), Value((-3.0)), 2)); })) ? glue({TX(3584), ({ const Value t82882 = ({ Value t82881 = G.WORD2_5288; element(t82881, (-num(get(m3_43022, NM(362), SITE(52827))))); }); truthy(t82882) ? t82882 : TX(3585); }), TX(3586), ({ const Value t82883[] = {({ Value t82884 = G.RIVALS_5123; element(t82884, get(e_43011, NM(2178), SITE(52828))); })}; call(G.him_5130, undefined, t82883, uint32_t(1)); }), TX(2873)}) : TX(2));
if (truthy(get(e_43011, NM(2201), SITE(52831)))) {
{
Value end2_43031 = ({ const Value t82887[] = {s2_43010, TX(341), listed({TX(3587), TX(3588), TX(3589), TX(3590)})}; call(G.say3_5068, undefined, t82887, uint32_t(3)); }); Value last4_43032 = ({ const Value t82888[] = {s2_43010, TX(3591), listed({({ const Value t82889[] = {get(car3_43012, NM(141), SITE(52832)), TX(3592), TX(3593)}; call(G.by2_5087, undefined, t82889, uint32_t(3)); }), TX(3594), TX(3595), TX(3596), TX(3597)})}; call(G.say3_5068, undefined, t82888, uint32_t(3)); });
return glue({title_43020, TX(2834), first3_43021, TX(2834), (truthy(bent2_43023) ? TX(3587) : end2_43031), TX(231), ({ const Value t82890[] = {got_43013}; call(G.money_5059, undefined, t82890, uint32_t(1)); }), (truthy(get(e_43011, NM(61), SITE(52833))) ? TX(3598) : TX(2)), TX(2834), ({ const Value t82891 = bent2_43023; truthy(t82891) ? t82891 : last4_43032; })});
}
}
Value end_43025 = (!truthy(o_43016) ? (truthy(get(e_43011, NM(2225), SITE(52840))) ? TX(3599) : (truthy(get(e_43011, NM(2010), SITE(52839))) ? (truthy(get(e_43011, NM(1478), SITE(52838))) ? glue({TX(3600), ({ const Value t82892[] = {get(car3_43012, NM(141), SITE(52834))}; call(G.ride5_5085, undefined, t82892, uint32_t(1)); }), TX(3601)}) : (truthy(({ const Value t82895 = get(e_43011, NM(2117), SITE(52836)); ({ const Value t82896[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t82895, NM(56), SITE(52837), t82896, uint32_t(1)); }); })) ? TX(3602) : glue({({ const Value t82893[] = {get(car3_43012, NM(141), SITE(52835)), ({ const Value t82894[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82894, uint32_t(2)); })}; call(G.The_5081, undefined, t82893, uint32_t(2)); }), TX(3603)}))) : TX(2))) : (truthy(get(o_43016, NM(299), SITE(52856))) ? (truthy(get(e_43011, NM(2060), SITE(52843))) ? TX(3604) : (truthy(({ const Value t82897 = get(e_43011, NM(2010), SITE(52841)); truthy(t82897) ? t82897 : Value(equal(get(e_43011, NM(1820), SITE(52842)), TX(3414))); })) ? TX(3605) : TX(3606))) : ({ Value t82909 = made(SHAPE(857), {glue({TX(3607), opp_43017, TX(3608), ({ const Value t82898[] = {get(o_43016, NM(2134), SITE(52844)), Value(3.0)}; call(G.sec5_5061, undefined, t82898, uint32_t(2)); })}), glue({opp_43017, TX(3609)}), glue({({ const Value t82899[] = {get(car3_43012, NM(141), SITE(52845)), ({ const Value t82900[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82900, uint32_t(2)); })}; call(G.the_5080, undefined, t82899, uint32_t(2)); }), TX(3610), opp_43017}), glue({TX(3611), ({ const Value t82901[] = {({ const Value t82902 = get(t_43018, NM(2130), SITE(52846)); !t82902.none() ? t82902 : Value(0.0); })}; call(G.sec5_5061, undefined, t82901, uint32_t(1)); }), TX(3482), ({ const Value t82903[] = {get(t_43018, NM(2132), SITE(52847))}; call(G.an_5062, undefined, t82903, uint32_t(1)); }), TX(3612), opp_43017, TX(3613), ({ const Value t82904[] = {get(o_43016, NM(2134), SITE(52848)), Value(3.0)}; call(G.sec5_5061, undefined, t82904, uint32_t(2)); })}), glue({TX(3614), opp_43017}), (less(get(o_43016, NM(2134), SITE(52854)), Value(0.02), 0) ? glue({TX(3615), opp_43017, TX(3616), ({ const Value t82905[] = {get(o_43016, NM(2134), SITE(52849)), Value(3.0)}; call(G.sec5_5061, undefined, t82905, uint32_t(2)); }), TX(2753), ({ const Value t82906[] = {get(o_43016, NM(2134), SITE(52850)), t_43018, e_43011}; call(G.gapText_5289, undefined, t82906, uint32_t(3)); })}) : (less(get(o_43016, NM(2134), SITE(52853)), Value(0.1), 0) ? glue({TX(3615), opp_43017, TX(3616), ({ const Value t82907[] = {get(o_43016, NM(2134), SITE(52851))}; call(G.sec5_5061, undefined, t82907, uint32_t(1)); })}) : glue({opp_43017, TX(3617), ({ const Value t82908[] = {get(o_43016, NM(2134), SITE(52852))}; call(G.sec5_5061, undefined, t82908, uint32_t(1)); }), TX(3618)})))}); element(t82909, get(o_43016, NM(2133), SITE(52855))); })));
Value wall5_43026 = (truthy(({ const Value t82911 = ({ const Value t82910 = get(e_43011, NM(2060), SITE(52858)); !truthy(t82910) ? t82910 : o_43016; }); !truthy(t82911) ? t82911 : Value(!truthy(get(o_43016, NM(299), SITE(52859)))); })) ? glue({TX(3619), (truthy(get(e_43011, NM(1070), SITE(52857))) ? TX(3620) : TX(2))}) : TX(2)); Value tail3_43027 = (truthy(got_43013) ? glue({TX(231), ({ const Value t82912[] = {got_43013}; call(G.money_5059, undefined, t82912, uint32_t(1)); }), (truthy(get(e_43011, NM(61), SITE(52860))) ? TX(3598) : TX(2)), TX(2873)}) : TX(2));
if (truthy(({ const bool t82913 = !truthy(o_43016); t82913 ? Value(t82913) : get(o_43016, NM(299), SITE(52861)); }))) {
return glue({title_43020, TX(2834), (truthy(first3_43021) ? add(first3_43021, TX(2834)) : TX(2)), end_43025, tail3_43027});
}
Value after_43028 = ((!truthy(who3_43015) && !truthy(get(e_43011, NM(2198), SITE(52868)))) ? ({ const Value t82914[] = {s2_43010, TX(2815), (equal(get(e_43011, NM(1810), SITE(52867)), TX(223)) ? listed({TX(2), TX(3621), TX(3622)}) : listed({TX(2), (truthy(({ Value t82916; t82916 = ({ const Value t82917 = get(e_43011, NM(347), SITE(52862)); if (t82917.none()) goto L82915; get(t82917, NM(134), SITE(52863)); }); L82915: t82916; })) ? TX(2) : TX(3623)), TX(3624), (equal(get(e_43011, NM(1103), SITE(52866)), Value(4.0)) ? (less(({ const Value t82921 = ({ Value t82919; t82919 = ({ const Value t82920 = get(e_43011, NM(347), SITE(52864)); if (t82920.none()) goto L82918; get(t82920, NM(203), SITE(52865)); }); L82918: t82919; }); !t82921.none() ? t82921 : Value(9.0); }), Value(13.0), 0) ? TX(3625) : TX(3626)) : TX(3627)), TX(2)}))}; call(G.say3_5068, undefined, t82914, uint32_t(3)); }) : TX(2));
return glue({title_43020, TX(2834), (truthy(get(e_43011, NM(2198), SITE(52872))) ? ({ Value t82924 = ({ const Value t82922[] = {s2_43010, TX(3628), listed({glue({TX(3629), get(e_43011, NM(2198), SITE(52869)), TX(3630)}), glue({get(e_43011, NM(2198), SITE(52870)), TX(3631)}), glue({TX(3578), get(e_43011, NM(2198), SITE(52871)), TX(3632)})})}; call(G.say3_5068, undefined, t82922, uint32_t(3)); }); add(t82924, (truthy(who3_43015) ? glue({TX(2753), ({ const Value t82923[] = {who3_43015}; call(G.low6_5134, undefined, t82923, uint32_t(1)); }), TX(3633), end_43025}) : glue({TX(3634), end_43025}))); }) : (truthy(who3_43015) ? glue({who3_43015, TX(3633), end_43025}) : ({ const Value t82925[] = {end_43025}; call(G.cap3_5133, undefined, t82925, uint32_t(1)); }))), TX(2873), tail3_43027, again4_43024, ({ const Value t82926 = wall5_43026; truthy(t82926) ? t82926 : after_43028; })});
}
// firstRace 162945
Value f5564(Value s2_43152) { Globals& G = *now_; 
Value d_43153 = f5534(s2_43152); Value c2_43154 = get(d_43153, NM(1072), SITE(53348)); Value m3_43155 = ({ Value t83456 = element(get(get(element(get(d_43153, NM(2237), SITE(53349)), 1.0), NM(2085), SITE(53350)), NM(534), SITE(53351)), 1.0); f5443(s2_43152, t83456, (equal(get(s2_43152, NM(2105), SITE(53353)), c2_43154) ? TX(3361) : ({ Value t83454; t83454 = ({ const Value t83455 = c2_43154; if (t83455.none()) goto L83453; get(t83455, NM(50), SITE(53352)); }); L83453: t83454; }))); }); Value need3_43156 = (truthy(({ const Value t83457 = regex(TX(3727), ""); ({ const Value t83458[] = {get(m3_43155, NM(706), SITE(53355))}; invoke(t83457, NM(231), SITE(53356), t83458, uint32_t(1)); }); })) ? get(m3_43155, NM(1968), SITE(53354)) : Value(array())); Value it_43157 = glue({TX(3734), ({ const Value t83459[] = {({ Value t83461; t83461 = ({ const Value t83462 = c2_43154; if (t83462.none()) goto L83460; get(t83462, NM(141), SITE(53357)); }); L83460: t83461; })}; call(G.ride5_5085, undefined, t83459, uint32_t(1)); })});
return (truthy(lengthOf(need3_43156, SITE(53361))) ? glue({it_43157, TX(3735), ({ const Value t83465 = ({ const Value t83463 = need3_43156; ({ const Value t83464[] = {Value(function(w5565, "", 1, {}, 2))}; invoke(t83463, NM(16), SITE(53358), t83464, uint32_t(1)); }); }); ({ const Value t83466[] = {TX(3575)}; invoke(t83465, NM(17), SITE(53359), t83466, uint32_t(1)); }); }), TX(2753), ({ const Value t83467[] = {({ const Value t83468[] = {({ const Value t83469 = need3_43156; ({ const Value t83470[] = {Value(function(w5566, "", 1, {}, 2))}; invoke(t83469, NM(16), SITE(53360), t83470, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t83468, uint32_t(1)); })}; call(G.money_5059, undefined, t83467, uint32_t(1)); }), TX(2873)}) : glue({it_43157, TX(3736)}));
}
// function 163977
Value w5617(const Call& c) { (void)c;     Value p2_43400 = c[0]; 
(void)({ const Value t84045 = p2_43400; ({ const Value t84046[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3905)}; invoke(t84045, NM(158), SITE(53749), t84046, uint32_t(5)); }); });
for (Walk t84047(listed({Value(0.12), Value(1.1)})); t84047.next();) { Value a2_43401 = t84047.now();
(void)({ const Value t84048 = p2_43400; ({ const Value t84049[] = {listed({listed({a2_43401, Value(0.0)}), listed({a2_43401, Value((-0.16))}), listed({add(a2_43401, Value(0.001)), Value(0.0)})}), TX(1723), Value(0.02)}; invoke(t84048, NM(204), SITE(53750), t84049, uint32_t(3)); }); });
}
return undefined;
}
// M7 164518
Value f5661(Value q2_43535, double left_43524) { 
return add(Value(left_43524), q2_43535);
}
// function 164878
Value w5687(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43622 = truthy(c.fn->held_()[0]); const Value t_43624 = c.fn->held_()[1];  Value p2_43634 = c[0]; 
return (clu_43622 ? ({ const Value t84541[] = {p2_43634, made(SHAPE(894), {Value(less(t_43624, Value(2.6), 1))})}; call(G.clutch_1786, undefined, t84541, uint32_t(2)); }) : ({ const Value t84542[] = {p2_43634}; call(G.gears_1823, undefined, t84542, uint32_t(1)); }));
}
// function 165507
Value w5757(const Call& c) { (void)c;   const Value d_43857 = c.fn->held_()[0];  Value q2_43866 = c[0]; 
return Value((num(q2_43866) * (0.2 + (0.8 * num(d_43857)))));
}
// function 165753
Value w5768(const Call& c) { (void)c;     Value p2_43911 = c[0]; 
(void)({ const Value t85196 = p2_43911; ({ const Value t85197[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4144)}; invoke(t85196, NM(158), SITE(54433), t85197, uint32_t(5)); }); });
(void)({ const Value t85198 = p2_43911; ({ const Value t85199[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4145), Value(0.006)}; invoke(t85198, NM(204), SITE(54434), t85199, uint32_t(3)); }); });
(void)({ const Value t85200 = p2_43911; ({ const Value t85201[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4138), Value(0.0)}; invoke(t85200, NM(158), SITE(54435), t85201, uint32_t(6)); }); });
(void)({ const Value t85202 = p2_43911; ({ const Value t85203[] = {TX(4146), Value(0.11), Value(0.02), Value(0.017), TX(4070)}; invoke(t85202, NM(153), SITE(54436), t85203, uint32_t(5)); }); });
return undefined;
}
// function 165776
Value w5778(const Call& c) { (void)c;   const Value t_43908 = c.fn->held_()[0];  Value p3_43925 = c[0]; 
(void)({ const Value t85226 = p3_43925; ({ const Value t85227[] = {Value(0.0), Value(0.0), Value(function(w5779, "", 1, {t_43908}, 2)), Value(0.0), Value(1.1)}; invoke(t85226, NM(458), SITE(54448), t85227, uint32_t(5)); }); });
(void)({ const Value t85228 = p3_43925; ({ const Value t85229[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t85228, NM(240), SITE(54449), t85229, uint32_t(5)); }); });
return undefined;
}
// function 165802
Value w5782(const Call& c) { (void)c;   const Value X_43931 = c.fn->held_()[0]; const Value y_43939 = c.fn->held_()[1]; const Value G17_43929 = c.fn->held_()[2]; const double down5_43938 = num(c.fn->held_()[3]); const Value show4_43940 = c.fn->held_()[4]; const Value hx7_43944 = c.fn->held_()[5]; const double dir_43935 = num(c.fn->held_()[6]); const Value hy2_43945 = c.fn->held_()[7]; const bool clu_43936 = truthy(c.fn->held_()[8]); const bool fresh4_43942 = truthy(c.fn->held_()[9]); const double nose2_43941 = num(c.fn->held_()[10]); const Value t_43937 = c.fn->held_()[11];  Value p_43946 = c[0]; 
(void)({ const Value t85254 = p_43946; ({ const Value t85255[] = {X_43931, Value(0.0), Value(function(w5783, "", 1, {y_43939}, 2))}; invoke(t85254, NM(458), SITE(54461), t85255, uint32_t(3)); }); });
(void)({ const Value t85256 = p_43946; ({ const Value t85257[] = {X_43931, y_43939, Value(function(w5784, "", 1, {G17_43929, Value(down5_43938)}, 2)), Value(0.0), get(G17_43929, NM(2256), SITE(54462)), Value(1.0)}; invoke(t85256, NM(458), SITE(54463), t85257, uint32_t(6)); }); });
if (truthy(show4_43940)) {
(void)({ const Value t85258 = p_43946; ({ const Value t85259[] = {add(hx7_43944, Value((dir_43935 * 0.04))), add(hy2_43945, Value(0.02)), Value(function(w5785, "", 1, {Value(clu_43936), Value(fresh4_43942)}, 2)), Value((clu_43936 ? 0.0 : (0.25 * dir_43935))), Value((clu_43936 ? 1.15 : 0.9))}; invoke(t85258, NM(458), SITE(54464), t85259, uint32_t(5)); }); });
}
if (truthy(({ const Value t85261 = ({ const Value t85260 = show4_43940; !truthy(t85260) ? t85260 : Value((nose2_43941 > 0.5)); }); !truthy(t85261) ? t85261 : Value(!clu_43936); }))) {
{ double n3_43950 = 0.0;
for (; (n3_43950 < 3.0); (n3_43950 = (n3_43950 + 1.0))) {
(void)({ const Value t85263 = p_43946; ({ const Value t85264[] = {listed({listed({add(hx7_43944, Value((dir_43935 * (0.02 + (n3_43950 * 0.03))))), add(hy2_43945, Value(0.06))}), listed({add(hx7_43944, Value((dir_43935 * (0.03 + (n3_43950 * 0.03))))), ({ Value t85266 = add(hy2_43945, Value(0.1)); add(t85266, Value((0.02 * std::sin(({ double t85265 = (num(t_43937) * 6.0); (t85265 + n3_43950); }))))); })})}), TX(4153), Value(0.006)}; invoke(t85263, NM(204), SITE(54465), t85264, uint32_t(3)); }); });
} }
}
return undefined;
}
// view 165840
Value w5789(const Call& c) { (void)c;   const Value near13_43975 = c.fn->held_()[0]; const Value all6_43976 = c.fn->held_()[1];  Value t_43977 = c[0]; 
return (less(t_43977, Value(8.7), 0) ? near13_43975 : all6_43976);
}
// function 166136
Value w5798(const Call& c) { (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const bool sn_44036 = truthy(c.fn->held_()[2]); const Value d_44031 = c.fn->held_()[3]; const Value R5_44029 = c.fn->held_()[4]; const Value hz_44037 = c.fn->held_()[5];  Value p2_44047 = c[0]; 
Value roofs_44048 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4171)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4172)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4173)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4171)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4172)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4173)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4171)})});
for (Walk t85493(roofs_44048); t85493.next();) { const Value t85494 = listOf(t85493.now()); Value a2_44050 = element(t85494, 0.0); Value b_44051 = element(t85494, 1.0); Value z_44052 = element(t85494, 2.0); Value c2_44053 = element(t85494, 3.0);
if (less(a2_44050, Value(L3_44035), 0)) {
{
(void)({ const Value t85495 = p2_44047; ({ const Value t85496[] = {a2_44050, Value(0.0), b_44051, Value((num(z_44052) * 0.62)), ({ const Value t85497[] = {c2_44053}; call(dim15_44032, undefined, t85497, uint32_t(1)); }), Value(0.0)}; invoke(t85495, NM(158), SITE(54607), t85496, uint32_t(6)); }); });
(void)({ const Value t85498 = p2_44047; ({ const Value t85499[] = {listed({listed({Value((num(a2_44050) - 0.1)), Value((num(z_44052) * 0.62))}), listed({add(a2_44050, Value((num(b_44051) * 0.5))), z_44052}), listed({add(add(a2_44050, b_44051), Value(0.1)), Value((num(z_44052) * 0.62))})}), ({ const Value t85500[] = {(sn_44036 ? TX(4174) : TX(4175))}; call(dim15_44032, undefined, t85500, uint32_t(1)); }), Value(0.0)}; invoke(t85498, NM(254), SITE(54608), t85499, uint32_t(3)); }); });
{ double n3_44054 = 0.0;
for (; (n3_44054 < 2.0); (n3_44054 = (n3_44054 + 1.0))) {
(void)({ const Value t85502 = p2_44047; ({ const Value t85503[] = {({ Value t85505 = add(a2_44050, Value(0.2)); add(t85505, Value(({ double t85504 = n3_44054; (t85504 * (num(b_44051) - 0.65)); }))); }), Value((num(z_44052) * 0.3)), Value(0.22), Value(0.26), ((less(d_44031, Value(0.5), 0) && less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3844) : ({ const Value t85506[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_44032, undefined, t85506, uint32_t(1)); })), Value(0.0)}; invoke(t85502, NM(158), SITE(54609), t85503, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_44049 = (equal(hz_44037, TX(4132)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_44037, TX(4133)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_44037, TX(4130)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_44055 = 0.0;
for (; (a2_44055 < L3_44035); (void)(a2_44055 = (a2_44055 + 0.16))) {
{
double y_44056 = ({ double t85508 = (0.88 + (0.05 * std::sin((a2_44055 * 9.0)))); (t85508 + (0.04 * num(call(R5_44029, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t85509 = p2_44047; ({ const Value t85510[] = {Value(a2_44055), Value((y_44056 - 0.1)), Value(0.14), ({ const Value t85511[] = {({ const Value t85512 = leaf4_44049; ({ const Value t85513[] = {Value(function(w5799, "", 1, {R5_44029}, 2))}; invoke(t85512, NM(16), SITE(54610), t85513, uint32_t(1)); }); })}; call(dim15_44032, undefined, t85511, uint32_t(1)); }), Value(0.0)}; invoke(t85509, NM(143), SITE(54611), t85510, uint32_t(5)); }); });
}
} }
(void)({ const Value t85514 = p2_44047; ({ const Value t85515[] = {Value(0.0), Value(0.0), Value(L3_44035), Value(0.82), ({ const Value t85516[] = {({ const Value t85517 = leaf4_44049; ({ const Value t85518[] = {Value(function(w5800, "", 1, {}, 2))}; invoke(t85517, NM(16), SITE(54612), t85518, uint32_t(1)); }); })}; call(dim15_44032, undefined, t85516, uint32_t(1)); }), Value(0.0)}; invoke(t85514, NM(158), SITE(54613), t85515, uint32_t(6)); }); });
{ double n3_44059 = 0.0;
for (; (n3_44059 < (L3_44035 * 12.0)); (n3_44059 = (n3_44059 + 1.0))) {
(void)({ const Value t85520 = p2_44047; ({ const Value t85521[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * L3_44035)), Value((0.1 + (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))))), ({ const Value t85522[] = {({ const Value t85523 = leaf4_44049; ({ const Value t85524[] = {Value(function(w5801, "", 1, {R5_44029}, 2))}; invoke(t85523, NM(16), SITE(54614), t85524, uint32_t(1)); }); })}; call(dim15_44032, undefined, t85522, uint32_t(1)); }), Value(0.0)}; invoke(t85520, NM(143), SITE(54615), t85521, uint32_t(5)); }); });
} }
if (sn_44036) {
{ double a2_44061 = 0.0;
for (; (a2_44061 < L3_44035); (void)(a2_44061 = (a2_44061 + 0.16))) {
(void)({ const Value t85526 = p2_44047; ({ const Value t85527[] = {Value(a2_44061), Value((0.86 + (0.05 * std::sin((a2_44061 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t85528[] = {TX(4141)}; call(dim15_44032, undefined, t85528, uint32_t(1)); }), Value(0.0)}; invoke(t85526, NM(247), SITE(54616), t85527, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 166290
Value w5824(const Call& c) { Globals& G = *now_; (void)c;     Value p3_44121 = c[0]; 
return ({ const Value t85788[] = {p3_44121}; call(G.silencer_1788, undefined, t85788, uint32_t(1)); });
}
// put7 166604
Value f5838(Value id_44167, double x_44168, double y_44169, Value on13_44170, Value more8_44171, Value W9_44163) { Globals& G = *now_; 
const Value t86009 = listOf(({ const Value t86008 = ({ const Value t86007 = ({ Value t86000; t86000 = ({ const Value t86001 = more8_44171; if (t86001.none()) goto L85999; get(t86001, NM(198), SITE(54827)); }); L85999: t86000; }); truthy(t86007) ? t86007 : ({ Value t86006 = G.SIZE6_5494; element(t86006, ({ const Value t86005 = ({ Value t86003; t86003 = ({ const Value t86004 = more8_44171; if (t86004.none()) goto L86002; get(t86004, NM(2244), SITE(54828)); }); L86002: t86003; }); truthy(t86005) ? t86005 : id_44167; })); }); }); truthy(t86008) ? t86008 : listed({Value(0.3), Value(0.3)}); })); Value w_44172 = element(t86009, 0.0); Value h5_44173 = element(t86009, 1.0);
(void)({ const Value t86010 = W9_44163; ({ const Value t86011[] = {({ Obj* t86012 = object(7); t86012->put(NM(50), id_44167); t86012->put(NM(7), Value(x_44168)); t86012->put(NM(8), Value(y_44169)); t86012->put(NM(4), w_44172); t86012->put(NM(203), h5_44173); t86012->put(NM(132), on13_44170); copyInto(t86012, more8_44171); Value{t86012}; })}; invoke(t86010, NM(2), SITE(54829), t86011, uint32_t(1)); }); });
return undefined;
}
// function 167369
Value w5906(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p2_44332 = c[0]; 
(void)({ const Value t86582 = p2_44332; ({ const Value t86583[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t86582, NM(341), SITE(55164), t86583, uint32_t(3)); }); });
(void)({ const Value t86584 = p2_44332; ({ const Value t86585[] = {TX(4401), TX(4402)}; invoke(t86584, NM(248), SITE(55165), t86585, uint32_t(2)); }); });
{ double n3_44333 = 0.0;
for (; (n3_44333 < 12.0); (n3_44333 = (n3_44333 + 1.0))) {
{
double q2_44334 = (M_PI * (0.12 + (n3_44333 * 0.066)));
(void)({ const Value t86587 = p2_44332; ({ const Value t86588[] = {listed({listed({Value((std::cos(q2_44334) * 0.08)), Value((0.02 + (std::sin(q2_44334) * 0.08)))}), listed({Value((std::cos(q2_44334) * 0.115)), Value((0.02 + (std::sin(q2_44334) * 0.115)))})}), TX(4403), Value(0.006)}; invoke(t86587, NM(204), SITE(55166), t86588, uint32_t(3)); }); });
}
} }
(void)({ const Value t86589 = p2_44332; ({ const Value t86590[] = {Value(0.12), Value(0.022), Value(0.009), TX(4404), Value(0.0)}; invoke(t86589, NM(143), SITE(55167), t86590, uint32_t(5)); }); });
(void)({ const Value t86591 = p2_44332; ({ const Value t86592[] = {Value(0.085), Value(0.045), Value(0.005), TX(4404), Value(0.0)}; invoke(t86591, NM(143), SITE(55168), t86592, uint32_t(5)); }); });
for (Walk t86593(listed({Value((-0.05)), Value(0.04)})); t86593.next();) { Value d_44335 = t86593.now();
(void)({ const Value t86594 = p2_44332; ({ const Value t86595[] = {listed({listed({d_44335, Value(0.012)}), listed({add(d_44335, Value((0.015 * std::sin(({ double t86596 = (num(t_44317) * 9.0); (t86596 + (num(d_44335) * 50.0)); }))))), Value(0.0)})}), TX(4405), Value(0.01)}; invoke(t86594, NM(204), SITE(55169), t86595, uint32_t(3)); }); });
}
return undefined;
}
// function 168121
Value w5930(const Call& c) { (void)c;     Value p2_44424 = c[0]; 
(void)({ const Value t86822 = p2_44424; ({ const Value t86823[] = {TX(4436), TX(4427)}; invoke(t86822, NM(248), SITE(55268), t86823, uint32_t(2)); }); });
(void)({ const Value t86824 = p2_44424; ({ const Value t86825[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4428), Value(0.02)}; invoke(t86824, NM(204), SITE(55269), t86825, uint32_t(3)); }); });
return undefined;
}
// loses 168448
Value f6017(Value c2_44677, Value d_44678) { 
const Value t87315 = c2_44677; needObject(t87315); Value P15_44679 = get(t87315, NM(794), SITE(55578)); Value G17_44680 = get(t87315, NM(452), SITE(55579)); double t0_44682 = 2.6; double x02_44683 = (num(({ double t87316 = f6018(Value(t0_44682)); add(Value(t87316), get(G17_44680, NM(665), SITE(55580))); })) - 0.3); double len2_44685 = 12.0; Value end_44686 = f6019(Value(99.0), x02_44683, G17_44680, t0_44682);
return made(SHAPE(960), {Value(len2_44685), listed({Value(0.6)}), Value((len2_44685 - 0.2)), Value(function(w6020, "view", 1, {P15_44679, end_44686, G17_44680}, 2)), listed({listed({Value(8.4), TX(4406), TX(4478)})}), listed({listed({Value(t0_44682), TX(344), Value(5.0), Value(0.3)}), listed({Value((t0_44682 + 0.28)), TX(4472), Value(3.0), Value(0.5)}), listed({Value((t0_44682 + 0.29)), TX(4007), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1458)})}), Value(function(w6021, "at", 1, {G17_44680, P15_44679, Value(t0_44682), d_44678, Value(x02_44683)}, 0))});
}
Value w6017(const Call& c) { (void)c;  return Value(f6017(c[0], c[1])); }
// landed 168504
Value f6037(Value c2_44739) { 
const Value t87438 = c2_44739; needObject(t87438); Value P15_44740 = get(t87438, NM(794), SITE(55681)); Value G17_44741 = get(t87438, NM(452), SITE(55682)); Value X_44742 = add(get(P15_44740, NM(160), SITE(55683)), Value(1.0)); double hit3_44743 = 2.6; double half__44744 = 7.4; double len2_44745 = 14.4;
return made(SHAPE(929), {Value(len2_44745), listed({Value(half__44744)}), Value(function(w6039, "view", 1, {Value(half__44744), P15_44740}, 2)), Value(array()), listed({listed({Value(0.0), TX(4483), Value(0.0), Value(0.6), Value(hit3_44743)}), listed({Value(hit3_44743), TX(4484), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1297), Value(3.0)}), listed({Value((half__44744 + 0.3)), TX(4488), Value(0.0), Value(0.5), Value(len2_44745)}), listed({Value((half__44744 + 2.28)), TX(4489), Value(0.0), Value(0.7), Value((half__44744 + 4.2))})}), Value(function(w6040, "at", 1, {Value(half__44744), P15_44740, X_44742, Value(hit3_44743)}, 0))});
}
Value w6037(const Call& c) { (void)c;  return Value(f6037(c[0])); }
// function 168949
Value w6133(const Call& c) { (void)c;   const double R5_45106 = num(c.fn->held_()[0]);  Value p2_45118 = c[0]; 
return ({ const Value t88158 = p2_45118; ({ const Value t88159[] = {Value(0.0), Value(R5_45106), Value(0.4)}; invoke(t88158, NM(341), SITE(56141), t88159, uint32_t(3)); }); });
}
// bottle 169102
Value f6179(Value c2_45263) { Globals& G = *now_; 
const Value t88388 = c2_45263; needObject(t88388); Value G17_45264 = get(t88388, NM(452), SITE(56259)); Value x02_45265 = add(element(get(G17_45264, NM(1005), SITE(56260)), 0.0), Value(0.12)); double sx_45266 = ({ Value t88389 = add(element(get(G17_45264, NM(1005), SITE(56261)), 0.0), Value(0.78)); Jmin(num(t88389), (num(element(get(G17_45264, NM(1005), SITE(56262)), 1.0)) - 0.28)); }); Value y_45267 = add(get(G17_45264, NM(713), SITE(56263)), Value(0.1));
return made(SHAPE(891), {TX(4580), listed({Value(sx_45266), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_45263, NM(696), SITE(56264)), TX(4580)})}), ({ Arr* t88390 = array(4); t88390->push(listed({Value(0.06), TX(1458)})); t88390->push(listed({Value(1.36), TX(4007), Value((-7.0))})); spread(t88390, ({ const Value t88391[] = {({ const Value t88392[] = {Value(1.62), Value(3.2)}; call(G.backs2_5379, undefined, t88392, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88391, uint32_t(2)); })); t88390->push(listed({Value(3.83), TX(1397)})); Value{t88390}; }), Value(function(w6180, "at", 1, {x02_45265, Value(sx_45266), y_45267, c2_45263}, 0))});
}
// finer 183
Value w6505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_46469 = (truthy(get(self, NM(2514), SITE(59749))) ? get(self, NM(565), SITE(59747)) : get(self, NM(13), SITE(59748)));
return (truthy(get(self, NM(2513), SITE(59754))) ? cap4_46469 : Value(({ double t92046 = ({ double t92045 = Jmin(num(cap4_46469), num(get(self, NM(1586), SITE(59750)))); Jmax(t92045, (num(cap4_46469) * num(get(self, NM(164), SITE(59751))))); }); (t92046 * num((truthy(get(self, NM(2514), SITE(59753))) ? get(G.WARM_37, NM(164), SITE(59752)) : Value(1.0)))); })));
}
// told 952
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46834 = c[0]; Value n3_46835 = c[1]; Value l_46836 = c[2]; Value y_46837 = c[3]; Value v_46838 = c[4]; Value grey2_46839 = c[5]; Value close3_46840 = c[6]; 
(void)({ const Value t92994[] = {x_46834, n3_46835, l_46836, y_46837, Value(11.5), grey2_46839}; call(G.label_55, undefined, t92994, uint32_t(6)); });
(void)({ Value t92996 = add(l_46836, Value((truthy(close3_46840) ? 21.0 : 25.0))); Value t92997 = ({ const Value t92995[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t92995, uint32_t(2)); }); f4(x_46834, Value(std::ceil(num(v_46838))), t92996, y_46837, t92997, (less(v_46838, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(60627)) : (less(v_46838, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60628)) : get(G.C_30, NM(24), SITE(60629)))), TX(13)); });
return undefined;
}
// function 1510
Value w6693(const Call& c) { (void)c;   const double room8_47308 = num(c.fn->held_()[0]); const Value top3_47303 = c.fn->held_()[1]; const double h4_47307 = num(c.fn->held_()[2]);  Value e_47310 = c[0]; 
return Value(((room8_47308 / (num(top3_47303) / num(e_47310))) > (2.25 * h4_47307)));
}
// live 2368
Value w6756(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47720 = c[0]; Value S37_47721 = c[1]; Value D10_47722 = c[2]; Value v_47723 = c[3]; 
Value t_47724 = get(v_47723, NM(153), SITE(62124)); Value N8_47725 = TX(5579); Value hub2_47726 = TX(1796);
(void)({ const Value t95070 = listed({({ const Value t95068[] = {t_47724, D10_47722}; call(fuel2_47198, undefined, t95068, uint32_t(2)); }), ({ const Value t95069[] = {t_47724}; call(water5_47197, undefined, t95069, uint32_t(1)); })}); ({ const Value t95071[] = {Value(function(w6757, "", 2, {p_47720, clk2_47192, clamp54_47194, N8_47725, hub2_47726, self}, 2))}; invoke(t95070, NM(21), SITE(62125), t95071, uint32_t(1)); }); });
(void)({ const Value t95077 = listed({listed({TX(5569), ({ const Value t95072 = get(v_47723, NM(132), SITE(62126)); !truthy(t95072) ? t95072 : Value(!truthy(get(t_47724, NM(2391), SITE(62127)))); })}), listed({TX(5569), ({ const Value t95075 = ({ const Value t95073 = get(v_47723, NM(132), SITE(62128)); !truthy(t95073) ? t95073 : get(t_47724, NM(2391), SITE(62129)); }); !truthy(t95075) ? t95075 : Value(less(({ const Value t95074 = get(t_47724, NM(2541), SITE(62130)); truthy(t95074) ? t95074 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95076 = get(v_47723, NM(132), SITE(62131)); !truthy(t95076) ? t95076 : Value(!!truthy(get(t_47724, NM(2542), SITE(62132)))); })}), listed({TX(5569), Value(!!truthy(get(t_47724, NM(681), SITE(62133))))})}); ({ const Value t95078[] = {Value(function(w6758, "", 2, {p_47720}, 2))}; invoke(t95077, NM(21), SITE(62134), t95078, uint32_t(1)); }); });
(void)f6680(p_47720, get(v_47723, NM(1045), SITE(62135)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t95079 = p_47720; ({ const Value t95080[] = {get(v_47723, NM(38), SITE(62136)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t95081 = v_47723; ({ const Value t95082[] = {TX(5572), TX(5580)}; invoke(t95081, NM(269), SITE(62137), t95082, uint32_t(2)); }); }), ({ Obj* t95083 = object(2); copyInto(t95083, SANS3_47206); t95083->put(NM(2433), Value(14.0)); Value{t95083}; })}; invoke(t95079, NM(2582), SITE(62138), t95080, uint32_t(6)); }); });
for (Walk t95084(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t95086[] = {Value(((-128.0) + (256.0 * num(f6685(v_47723, f6681(D10_47722, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95086, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t95087 = p_47720; ({ const Value t95088[] = {S37_47721, get(v_47723, NM(0), SITE(62139))}; invoke(t95087, NM(1425), SITE(62140), t95088, uint32_t(2)); }); })})})); t95084.next();) { const Value t95085 = listOf(t95084.now()); Value X_47734 = element(t95085, 0.0); Value y_47735 = element(t95085, 1.0); Value L3_47736 = element(t95085, 2.0); Value w_47737 = element(t95085, 3.0);
{
(void)({ const Value t95089 = p_47720; ({ const Value t95090[] = {X_47734, y_47735, w_47737, TX(5302), L3_47736, Value(3.0), N8_47725, Value(0.0)}; invoke(t95089, NM(681), SITE(62141), t95090, uint32_t(8)); }); });
(void)({ const Value t95091 = p_47720; ({ const Value t95092[] = {X_47734, y_47735, Value(9.0), hub2_47726}; invoke(t95091, NM(262), SITE(62142), t95092, uint32_t(4)); }); });
(void)({ const Value t95093 = p_47720; ({ const Value t95094[] = {X_47734, y_47735, Value(9.0), Value(0.9), TX(5581)}; invoke(t95093, NM(48), SITE(62143), t95094, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2441
Value w6762(const Call& c) { (void)c;   const Value p_47755 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value W9_47761 = c.fn->held_()[2];  const Value t95211 = listOf(c[0]); Value X_47765 = element(t95211, 0.0); Value f3_47766 = element(t95211, 1.0); Value q2_47767 = element(t95211, 2.0); Value d_47768 = element(t95211, 3.0); 
return ({ const Value t95212 = p_47755; ({ const Value t95213[] = {Value((num(X_47765) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t95214[] = {f3_47766}; call(clamp54_47194, undefined, t95214, uint32_t(1)); })))), Value(5.0), ((less(d_47768, Value(0.0), 0) ? less(f3_47766, q2_47767, 0) : less(f3_47766, q2_47767, 1)) ? TX(5593) : W9_47761)}; invoke(t95212, NM(245), SITE(62214), t95213, uint32_t(5)); }); });
}
// max 3080
Value w6816(const Call& c) { (void)c;      
return Value(9000.0);
}
// pump 4201
Value w6874(const Call& c) { (void)c;     Value p_48519 = c[0]; Value x_48520 = c[1]; Value y_48521 = c[2]; Value h4_48522 = c[3]; Value c2_48523 = c[4]; Value w_48524 = c[5]; 
double q2_48525 = (num(h4_48522) / 2.0);
(void)({ const Value t96974 = p_48519; ({ const Value t96975[] = {c2_48523, w_48524, Value((num(x_48520) - (q2_48525 * 0.62))), add(y_48521, Value(q2_48525)), add(x_48520, Value((q2_48525 * 0.3))), add(y_48521, Value(q2_48525))}; invoke(t96974, NM(49), SITE(63227), t96975, uint32_t(6)); }); });
(void)({ const Value t96976 = get(p_48519, NM(7), SITE(63228)); ({ const Value t96977[] = {Value((num(x_48520) - (q2_48525 * 0.5))), Value((num(y_48521) - q2_48525)), Value((q2_48525 * 0.68)), Value((q2_48525 * 2.0))}; invoke(t96976, NM(389), SITE(63229), t96977, uint32_t(4)); }); });
(void)({ const Value t96978 = p_48519; ({ const Value t96979[] = {c2_48523, w_48524, Value((num(x_48520) - (q2_48525 * 0.5))), Value((num(y_48521) - (q2_48525 * 0.2))), add(x_48520, Value((q2_48525 * 0.18))), Value((num(y_48521) - (q2_48525 * 0.2)))}; invoke(t96978, NM(49), SITE(63230), t96979, uint32_t(6)); }); });
(void)({ const Value t96980 = p_48519; ({ const Value t96981[] = {c2_48523, w_48524, add(x_48520, Value((q2_48525 * 0.18))), Value((num(y_48521) - (q2_48525 * 0.1))), add(x_48520, Value((q2_48525 * 0.5))), y_48521, add(x_48520, Value((q2_48525 * 0.5))), add(y_48521, Value((q2_48525 * 0.6))), add(x_48520, Value((q2_48525 * 0.82))), add(y_48521, Value((q2_48525 * 0.6))), add(x_48520, Value((q2_48525 * 0.82))), Value((num(y_48521) - (q2_48525 * 0.45))), add(x_48520, Value((q2_48525 * 0.45))), Value((num(y_48521) - (q2_48525 * 0.85)))}; invoke(t96980, NM(49), SITE(63231), t96981, uint32_t(14)); }); });
return undefined;
}
// function 4560
Value w6912(const Call& c) { (void)c;   const Value g_48797 = c.fn->held_()[0];  Value s2_48798 = c[0]; 
return ({ const Value t97401 = g_48797; ({ Arr* t97402 = array(1); spread(t97402, s2_48798); const Value t97402r = invoke(t97401, NM(45), SITE(63520), t97402->a, uint32_t(t97402->n)); keep(t97402); t97402r; }); });
}
// weave 4857
Value w6957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// front 5633
Value w7018(const Call& c) { Globals& G = *now_; (void)c;     Value p_49347 = c[0]; Value S37_49348 = c[1]; 
Value R5_49349 = get(S37_49348, NM(24), SITE(64582));
(void)({ const double t99062 = 0.9; set(get(p_49347, NM(7), SITE(64583)), NM(30), Value(t99062), SITE(64584)); t99062; });
(void)({ const Value t99063 = p_49347; ({ const Value t99064[] = {S37_49348, Value((num(R5_49349) * 0.54)), Value((num(R5_49349) * 0.86)), Value(81.6), Value(4.4), TX(6129)}; invoke(t99063, NM(1047), SITE(64585), t99064, uint32_t(6)); }); });
(void)({ const Value t99065 = p_49347; ({ const Value t99066[] = {S37_49348, Value((num(R5_49349) * 0.86)), R5_49349, Value(81.6), Value(4.4), TX(6130)}; invoke(t99065, NM(1047), SITE(64586), t99066, uint32_t(6)); }); });
Value a2_49350 = ({ const Value t99067 = p_49347; ({ const Value t99068[] = {S37_49348, R5_49349}; invoke(t99067, NM(1425), SITE(64587), t99068, uint32_t(2)); }); }); double c2_49351 = std::cos(num(a2_49350)); double s2_49352 = std::sin(num(a2_49350));
(void)({ const Value t99069 = p_49347; ({ const Value t99070[] = {TX(6131), Value(4.4), Value((c2_49351 * 64.0)), Value((s2_49352 * 64.0)), Value((c2_49351 * 84.0)), Value((s2_49352 * 84.0))}; invoke(t99069, NM(49), SITE(64588), t99070, uint32_t(6)); }); });
Value b_49353 = ({ const Value t99071[] = {Value((-149.0))}; call(G.clk_129, undefined, t99071, uint32_t(1)); }); double d_49354 = std::cos(num(b_49353)); double e_49355 = std::sin(num(b_49353));
(void)({ const Value t99072 = p_49347; ({ const Value t99073[] = {TX(6132), Value(2.6), Value((d_49354 * 78.0)), Value((e_49355 * 78.0)), Value((d_49354 * 92.0)), Value((e_49355 * 92.0))}; invoke(t99072, NM(49), SITE(64589), t99073, uint32_t(6)); }); });
(void)({ const double t99074 = 1.0; set(get(p_49347, NM(7), SITE(64590)), NM(30), Value(t99074), SITE(64591)); t99074; });
return undefined;
}
// cell 6323
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49673 = c[0]; Value m3_49674 = c[1]; Value f3_49675 = c[2]; Value c2_49676 = c[3]; Value t100047 = c[4]; if (t100047.undef()) t100047 = Value(26.0); Value n3_49677 = t100047; 
const Value t100050 = listOf(({ const Value t100048 = self; ({ const Value t100049[] = {m3_49674, f3_49675}; invoke(t100048, NM(794), SITE(65215), t100049, uint32_t(2)); }); })); Value x_49678 = element(t100050, 0.0); Value y_49679 = element(t100050, 1.0); Value w_49680 = ({ const Value t100051[] = {Value(20.0), Value(9.0), f3_49675}; call(G.mix_130, undefined, t100051, uint32_t(3)); }); double h4_49681 = ((100.0 / num(n3_49677)) * 0.74);
(void)({ const Value t100052 = p_49673; ({ const Value t100053[] = {listed({Value((num(x_49678) - ({ double t100054 = (num(w_49680) / 2.0); (t100054 * (less(m3_49674, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_49679, Value((h4_49681 / 2.0))), add(x_49678, Value((num(w_49680) / 2.0))), add(y_49679, Value((h4_49681 / 2.0))), Value(({ Value t100055 = add(x_49678, Value((num(w_49680) / 2.0))); (num(t100055) - ((num(m3_49674) * h4_49681) * 0.6)); })), Value((num(y_49679) - (h4_49681 / 2.0))), Value(({ double t100056 = (num(x_49678) - (num(w_49680) / 2.0)); (t100056 - ((num(m3_49674) * h4_49681) * 0.6)); })), Value((num(y_49679) - (h4_49681 / 2.0)))})}; invoke(t100052, NM(274), SITE(65216), t100053, uint32_t(1)); }); });
(void)({ const Value t100057 = c2_49676; set(get(p_49673, NM(7), SITE(65217)), NM(27), t100057, SITE(65218)); t100057; });
(void)({ const Value t100058 = get(p_49673, NM(7), SITE(65219)); invoke(t100058, NM(182), SITE(65220), nullptr, uint32_t(0)); });
return undefined;
}
// wear 7168
Value w7169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50108 = c[0]; Value a2_50109 = restArgs(c, 1); 
(void)({ const Value t101234 = x_50108; invoke(t101234, NM(35), SITE(66286), nullptr, uint32_t(0)); });
(void)({ const Value t101235 = TX(1951); set(x_50108, NM(37), t101235, SITE(66287)); t101235; });
(void)({ const double t101236 = (4.0 * num(get(get(self, NM(78), SITE(66288)), NM(248), SITE(66289)))); set(x_50108, NM(25), Value(t101236), SITE(66290)); t101236; });
(void)({ Arr* t101237 = array(2); t101237->push(x_50108); spread(t101237, a2_50109); const Value t101237r = call(G.wear_104, undefined, t101237->a, uint32_t(t101237->n)); keep(t101237); t101237r; });
(void)({ const Value t101238 = x_50108; invoke(t101238, NM(40), SITE(66291), nullptr, uint32_t(0)); });
return undefined;
}
// bar 7375
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value p_50242 = c[0]; Value x_50243 = c[1]; Value y_50244 = c[2]; Value w_50245 = c[3]; Value h4_50246 = c[4]; Value f3_50247 = c[5]; Value on13_50248 = c[6]; Value t101476 = c[7]; if (t101476.undef()) t101476 = TX(2702); Value off3_50249 = t101476; 
(void)({ const Value t101477 = p_50242; ({ const Value t101478[] = {x_50243, y_50244, w_50245, h4_50246, off3_50249}; invoke(t101477, NM(245), SITE(66530), t101478, uint32_t(5)); }); });
(void)({ const Value t101479 = p_50242; ({ const Value t101480[] = {x_50243, y_50244, Value((num(w_50245) * num(({ const Value t101481[] = {f3_50247}; call(G.clamp3_180, undefined, t101481, uint32_t(1)); })))), h4_50246, on13_50248}; invoke(t101479, NM(245), SITE(66531), t101480, uint32_t(5)); }); });
return undefined;
}
// on 7469
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value p_50302 = c[0]; Value v_50303 = c[1]; Value t_50304 = c[2]; Value c2_50305 = c[3]; Value D10_50306 = c[4]; 
if (truthy(get(D10_50306, NM(125), SITE(66596)))) {
{
(void)({ const Value t101559 = p_50302; ({ const Value t101560[] = {get(v_50303, NM(1045), SITE(66597)), Value(20.0), Value((-2.6)), Value(4.0), TX(5934), G.LEAN_195}; invoke(t101559, NM(2508), SITE(66598), t101560, uint32_t(6)); }); });
(void)({ const Value t101561 = p_50302; ({ const Value t101562[] = {get(G.U_21, NM(146), SITE(66599)), Value(20.0), Value(1.6), Value(1.15), TX(6444)}; invoke(t101561, NM(2626), SITE(66600), t101562, uint32_t(5)); }); });
(void)({ const Value t101563[] = {p_50302, v_50303, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6445), TX(6443), Value(3.1)}; call(G.TEMPS_208, undefined, t101563, uint32_t(8)); });
(void)({ const Value t101564 = D10_50306; ({ const Value t101565[] = {p_50302, TX(5173), Value(20.0), Value(5.4), Value(1.25), TX(6444)}; invoke(t101564, NM(585), SITE(66601), t101565, uint32_t(6)); }); });
return undefined;
}
}
double r_50307 = 9.2; double y_50308 = (-0.4); double q2_50310 = ({ Value t101566 = get(v_50303, NM(0), SITE(66602)); (num(t101566) / num(get(v_50303, NM(251), SITE(66603)))); });
(void)({ const Value t101567[] = {p_50302, Value(0.0), Value(y_50308), Value(7.9), Value(9.1), f7217(0.0), f7217(({ Value t101568 = get(v_50303, NM(24), SITE(66604)); (num(t101568) / num(get(v_50303, NM(251), SITE(66605)))); })), TX(488)}; call(G.wedge_209, undefined, t101567, uint32_t(8)); });
(void)({ const Value t101569[] = {p_50302, Value(0.0), Value(y_50308), Value(7.9), Value(9.1), f7217(({ Value t101570 = get(v_50303, NM(24), SITE(66606)); (num(t101570) / num(get(v_50303, NM(251), SITE(66607)))); })), f7217(1.0), TX(6446)}; call(G.wedge_209, undefined, t101569, uint32_t(8)); });
if ((q2_50310 > 0.004)) {
(void)({ const Value t101571[] = {p_50302, Value(0.0), Value(y_50308), Value(7.9), Value(9.1), f7217(0.0), f7217(q2_50310), (({ Value t101572 = get(v_50303, NM(0), SITE(66608)); less(t101572, get(v_50303, NM(24), SITE(66609)), 1); }) ? TX(5943) : TX(5946))}; call(G.wedge_209, undefined, t101571, uint32_t(8)); });
}
{ double i_50312 = 0.0;
for (; ({ double t101574 = i_50312; (t101574 <= (num(get(v_50303, NM(251), SITE(66610))) / 1000.0)); }); (i_50312 = (i_50312 + 1.0))) {
{
Value g_50313 = f7217(({ double t101575 = (i_50312 * 1000.0); (t101575 / num(get(v_50303, NM(251), SITE(66611)))); })); double C6_50314 = std::cos(num(g_50313)); double s2_50315 = std::sin(num(g_50313));
(void)({ const Value t101576 = p_50302; ({ const Value t101577[] = {TX(456), Value(0.28), Value((C6_50314 * 7.8)), Value((y_50308 + (s2_50315 * 7.8))), Value((C6_50314 * 9.2)), Value((y_50308 + (s2_50315 * 9.2)))}; invoke(t101576, NM(49), SITE(66612), t101577, uint32_t(6)); }); });
(void)({ const Value t101578 = p_50302; ({ const Value t101579[] = {Value(i_50312), Value((C6_50314 * 6.7)), Value((y_50308 + (s2_50315 * 6.7))), Value(1.05), (({ double t101580 = (i_50312 * 1000.0); less(Value(t101580), get(v_50303, NM(24), SITE(66613)), 3); }) ? TX(5363) : TX(3828)), G.LEAN_195}; invoke(t101578, NM(2508), SITE(66614), t101579, uint32_t(6)); }); });
}
} }
(void)({ const Value t101581 = p_50302; ({ const Value t101582[] = {get(v_50303, NM(38), SITE(66615)), Value(0.0), Value((y_50308 - 0.2)), Value(5.4), TX(5901), made(SHAPE(1188), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t101581, NM(2508), SITE(66616), t101582, uint32_t(6)); }); });
(void)({ const Value t101583 = p_50302; ({ const Value t101584[] = {get(v_50303, NM(1045), SITE(66617)), Value(19.0), Value((-2.6)), Value(4.0), TX(5934), G.LEAN_195}; invoke(t101583, NM(2508), SITE(66618), t101584, uint32_t(6)); }); });
(void)({ const Value t101585 = p_50302; ({ const Value t101586[] = {get(G.U_21, NM(146), SITE(66619)), Value(19.0), Value(1.6), Value(1.15), TX(6444)}; invoke(t101585, NM(2626), SITE(66620), t101586, uint32_t(5)); }); });
(void)({ const Value t101587[] = {p_50302, v_50303, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6445), TX(6443), Value(3.1)}; call(G.TEMPS_208, undefined, t101587, uint32_t(8)); });
(void)({ const Value t101588 = D10_50306; ({ const Value t101589[] = {p_50302, TX(5173), Value(19.0), Value(5.4), Value(1.25), TX(6444)}; invoke(t101588, NM(585), SITE(66621), t101589, uint32_t(6)); }); });
return undefined;
}
// function 7708
Value w7234(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50383 = c.fn->held_()[0];  const Value t101733 = listOf(c[0]); Value k_50395 = element(t101733, 0.0); Value f3_50396 = element(t101733, 1.0); Value hot3_50397 = element(t101733, 2.0); Value m3_50398 = element(t101733, 3.0); 
double x_50399 = (num(m3_50398) * 13.6);
(void)({ const Value t101734 = p_50383; ({ const Value t101735[] = {k_50395, Value(x_50399), Value(6.6), Value(1.5), (truthy(hot3_50397) ? TX(6438) : TX(1751))}; invoke(t101734, NM(1540), SITE(66747), t101735, uint32_t(5)); }); });
(void)({ const Value t101736 = p_50383; ({ const Value t101737[] = {Value((x_50399 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2702)}; invoke(t101736, NM(245), SITE(66748), t101737, uint32_t(5)); }); });
(void)({ const Value t101738 = p_50383; ({ const Value t101739[] = {Value((x_50399 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t101740[] = {f3_50396}; call(G.clamp3_180, undefined, t101740, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t101741[] = {f3_50396}; call(G.clamp3_180, undefined, t101741, uint32_t(1)); })))), (truthy(hot3_50397) ? TX(6438) : TX(3828))}; invoke(t101738, NM(245), SITE(66749), t101739, uint32_t(5)); }); });
return undefined;
}
// norm 7839
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value i_50418 = c[0]; 
Value P15_50419 = element(G.PANELS_216, i_50418);
if (!truthy(P15_50419)) {
return Value(array());
}
const Value t101789 = P15_50419; needObject(t101789); Value list5_50420 = get(t101789, NM(75), SITE(66783)); Value look7_50421 = restOf(t101789, {NM(75)});
return ({ const Value t101790 = list5_50420; ({ const Value t101791[] = {Value(function(w7239, "", 1, {look7_50421}, 2))}; invoke(t101790, NM(16), SITE(66784), t101791, uint32_t(1)); }); });
}
// push 8541
Value w7343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50860 = c[0]; 
(void)({ const Value t102920 = get(self, NM(775), SITE(67897)); ({ const Value t102921[] = {({ Obj* t102922 = object(3); t102922->put(NM(141), Value(({ const Value t102923 = self; const Value t102925 = get(t102923, NM(146), SITE(67898)); const double t102926 = (num(t102925) + 1.0); set(t102923, NM(146), Value(t102926), SITE(67899)); t102926; }))); t102922->put(NM(153), ({ const Value t102927 = global(NM(541), SITE(67900)); invoke(t102927, NM(577), SITE(67901), nullptr, uint32_t(0)); })); copyInto(t102922, o_50860); Value{t102922}; })}; invoke(t102920, NM(2), SITE(67902), t102921, uint32_t(1)); }); });
if (({ Value t102928 = lengthOf(get(self, NM(775), SITE(67903)), SITE(67904)); less(t102928, Value(G.MOST_233), 1); })) {
(void)({ const Value t102929 = get(self, NM(775), SITE(67905)); ({ const Value t102930[] = {Value(0.0), Value(({ Value t102931 = lengthOf(get(self, NM(775), SITE(67906)), SITE(67907)); (num(t102931) - G.MOST_233); }))}; invoke(t102929, NM(344), SITE(67908), t102930, uint32_t(2)); }); });
}
return undefined;
}
// constructor 8686
Value w7364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103155 = null; set(self, NM(153), t103155, SITE(68141)); t103155; });
(void)({ const double t103156 = 0.0; set(self, NM(2481), Value(t103156), SITE(68142)); t103156; });
(void)({ const double t103157 = 0.0; set(self, NM(1311), Value(t103157), SITE(68143)); t103157; });
(void)({ const double t103158 = 0.0; set(self, NM(794), Value(t103158), SITE(68144)); t103158; });
(void)({ const Value t103159 = Value(array()); set(self, NM(486), t103159, SITE(68145)); t103159; });
(void)({ const double t103160 = 0.0; set(self, NM(1041), Value(t103160), SITE(68146)); t103160; });
return self;
}
// constructor 8770
Value w7373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103223 = self; invoke(t103223, NM(706), SITE(68207), nullptr, uint32_t(0)); });
(void)({ const Value t103224 = TX(2); set(self, NM(2707), t103224, SITE(68208)); t103224; });
(void)({ const double t103225 = 0.0; set(self, NM(12), Value(t103225), SITE(68209)); t103225; });
return self;
}
// patch6 8847
Value f7387(Value cx_51002, Value cy_51003, double rx_51004, double ry_51005, Value c2_51006, double s2_51007, Value x_50979, double a2_50987) { Globals& G = *now_; 
(void)({ const Value t103383 = x_50979; invoke(t103383, NM(35), SITE(68322), nullptr, uint32_t(0)); });
(void)({ const Value t103384 = x_50979; ({ const Value t103385[] = {cx_51002, cy_51003}; invoke(t103384, NM(201), SITE(68323), t103385, uint32_t(2)); }); });
(void)({ const Value t103386 = x_50979; ({ const Value t103387[] = {Value(1.0), Value((ry_51005 / rx_51004))}; invoke(t103386, NM(176), SITE(68324), t103387, uint32_t(2)); }); });
Value w_51008 = ({ const Value t103388 = x_50979; ({ const Value t103389[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_51004)}; invoke(t103388, NM(44), SITE(68325), t103389, uint32_t(6)); }); });
(void)({ const Value t103390 = w_51008; ({ const Value t103391[] = {Value(0.0), ({ const Value t103392[] = {c2_51006, Value((s2_51007 * a2_50987))}; call(G.rgb2_253, undefined, t103392, uint32_t(2)); })}; invoke(t103390, NM(45), SITE(68326), t103391, uint32_t(2)); }); });
(void)({ const Value t103393 = w_51008; ({ const Value t103394[] = {Value(0.45), ({ const Value t103395[] = {c2_51006, Value(((s2_51007 * a2_50987) * 0.62))}; call(G.rgb2_253, undefined, t103395, uint32_t(2)); })}; invoke(t103393, NM(45), SITE(68327), t103394, uint32_t(2)); }); });
(void)({ const Value t103396 = w_51008; ({ const Value t103397[] = {Value(1.0), ({ const Value t103398[] = {c2_51006, Value(0.0)}; call(G.rgb2_253, undefined, t103398, uint32_t(2)); })}; invoke(t103396, NM(45), SITE(68328), t103397, uint32_t(2)); }); });
(void)({ const Value t103399 = w_51008; set(x_50979, NM(27), t103399, SITE(68329)); t103399; });
(void)({ const Value t103400 = x_50979; ({ const Value t103401[] = {Value((-rx_51004)), Value((-rx_51004)), Value((rx_51004 * 2.0)), Value((rx_51004 * 2.0))}; invoke(t103400, NM(46), SITE(68330), t103401, uint32_t(4)); }); });
(void)({ const Value t103402 = x_50979; invoke(t103402, NM(40), SITE(68331), nullptr, uint32_t(0)); });
return undefined;
}
// soften 9097
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51105 = c[0]; Value css12_51106 = c[1]; Value poly2_51107 = c[2]; Value l_51108 = c[3]; Value soft9_51109 = c[4]; Value paint4_51110 = c[5]; Value name_51111 = c[6]; 
if (!truthy(({ const Value t103517 = G.POINTED_313; ({ const Value t103518[] = {name_51111}; invoke(t103517, NM(231), SITE(68383), t103518, uint32_t(1)); }); }))) {
{
for (Walk t103519((less(soft9_51109, Value(9.0), 1) ? G.MANY_312 : G.FEW2_311)); t103519.next();) { const Value t103520 = listOf(t103519.now()); Value e_51113 = element(t103520, 0.0); Value a2_51114 = element(t103520, 1.0);
{
(void)({ const Value t103521 = c2_51105; invoke(t103521, NM(180), SITE(68384), nullptr, uint32_t(0)); });
{ double i_51115 = 0.0;
for (; ({ double t103523 = i_51115; less(Value(t103523), lengthOf(l_51108, SITE(68385)), 0); }); (void)(i_51115 = (i_51115 + 5.0))) {
(void)({ const Value t103524[] = {c2_51105, element(l_51108, i_51115), element(l_51108, (i_51115 + 1.0)), element(l_51108, (i_51115 + 2.0)), element(l_51108, (i_51115 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t103525 = (num(e_51113) * num(soft9_51109)); (t103525 / ((num(element(l_51108, (i_51115 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_51107, undefined, t103524, uint32_t(6)); });
} }
(void)({ const Value t103527 = ({ const Value t103526[] = {paint4_51110, a2_51114}; call(css12_51106, undefined, t103526, uint32_t(2)); }); set(c2_51105, NM(27), t103527, SITE(68386)); t103527; });
(void)({ const Value t103528 = c2_51105; invoke(t103528, NM(182), SITE(68387), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_51112 = ({ const Value t103529[] = {Value((std::ceil((num(soft9_51109) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_256, undefined, t103529, uint32_t(3)); });
{ double k_51116 = 0.0;
for (; less(Value(k_51116), n3_51112, 0); (k_51116 = (k_51116 + 1.0))) {
{
double e_51117 = ({ double t103531 = (truthy(double(i32(k_51116) & i32(1.0))) ? 1.0 : (-1.0)); (t103531 * (0.5 - (((k_51116 + 0.5) / 2.0) / num(n3_51112)))); });
(void)({ const Value t103532 = c2_51105; invoke(t103532, NM(180), SITE(68388), nullptr, uint32_t(0)); });
{ double i_51118 = 0.0;
for (; ({ double t103534 = i_51118; less(Value(t103534), lengthOf(l_51108, SITE(68389)), 0); }); (void)(i_51118 = (i_51118 + 5.0))) {
(void)({ const Value t103535[] = {c2_51105, element(l_51108, i_51118), ({ Value t103536 = element(l_51108, (i_51118 + 1.0)); add(t103536, Value(((e_51117 * num(soft9_51109)) * 1.25))); }), element(l_51108, (i_51118 + 2.0)), element(l_51108, (i_51118 + 3.0))}; call(poly2_51107, undefined, t103535, uint32_t(5)); });
} }
(void)({ const Value t103539 = ({ const Value t103537[] = {paint4_51110, ({ const Value t103538[] = {Value((((1.15 - (2.0 * std::fabs(e_51117))) * 3.6) / num(n3_51112))), Value(0.08), Value(0.8)}; call(G.clamp4_256, undefined, t103538, uint32_t(3)); })}; call(css12_51106, undefined, t103537, uint32_t(2)); }); set(c2_51105, NM(27), t103539, SITE(68390)); t103539; });
(void)({ const Value t103540 = c2_51105; invoke(t103540, NM(182), SITE(68391), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 9599
Value w7452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51488 = c.fn->held_()[0]; const Value k_51486 = c.fn->held_()[1];  Value q2_51489 = c[0]; Value i_51490 = c[1]; 
return add(q2_51489, Value(((({ Value t104262 = element(c2_51488, i_51490); (num(t104262) * num(element(G.LAMPS_322, i_51490))); }) - num(q2_51489)) * num(k_51486))));
}
// roundRect 11727
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51860 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104765 = get(G.P2_472, NM(1544), SITE(69331)); ({ const Value t104766[] = {self, l_51860}; invoke(t104765, NM(239), SITE(69332), t104766, uint32_t(2)); }); });
return undefined;
}
// resetTransform 11754
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104775 = get(G.P2_472, NM(2721), SITE(69341)); ({ const Value t104776[] = {self}; invoke(t104775, NM(237), SITE(69342), t104776, uint32_t(1)); }); });
return undefined;
}
// kindAt 13213
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value K_52534 = c[0]; Value z_52535 = c[1]; Value g_52536 = c[2]; Value G17_52537 = c[3]; 
Value type_52538 = get(({ const Value t106415 = get(K_52534, NM(150), SITE(70443)); ({ const Value t106416[] = {Value((num(add(g_52536, Value(0.5))) * num(G17_52537)))}; invoke(t106415, NM(118), SITE(70444), t106416, uint32_t(1)); }); }), NM(120), SITE(70445)); Value p_52539 = element(G.PLACES_570, type_52538);
return (truthy(({ const Value t106421 = p_52539; !truthy(t106421) ? t106421 : ({ const Value t106419 = element(p_52539, 0.0); ({ const Value t106420[] = {z_52535}; invoke(t106419, NM(306), SITE(70447), t106420, uint32_t(1)); }); }); })) ? ({ Value t106417 = get(K_52534, NM(150), SITE(70446)); Value t106418 = element(p_52539, 0.0); f224(t106417, type_52538, t106418, element(p_52539, 1.0), z_52535, g_52536, G17_52537); }) : null);
}
// german 13966
Value w7754(const Call& c) { Globals& G = *now_; (void)c;     Value i_52920 = c[0]; 
if (equal(get(i_52920, NM(122), SITE(71092)), TX(140))) {
return ((Jmod(num(({ const Value t107376 = get(i_52920, NM(506), SITE(71094)); !t107376.none() ? t107376 : ({ const Value t107375 = get(i_52920, NM(137), SITE(71095)); truthy(t107375) ? t107375 : Value(0.0); }); })), 3.0) == 0.0) ? TX(141) : ({ const Value t107374 = ({ Value t107373 = G.AGE_619; element(t107373, get(i_52920, NM(404), SITE(71093))); }); truthy(t107374) ? t107374 : TX(6624); }));
}
Value u_52921 = ({ const Value t107377[] = {({ const Value t107378 = get(i_52920, NM(137), SITE(71096)); truthy(t107378) ? t107378 : Value(0.0); }), Value(91.0)}; call(G.hash_260, undefined, t107377, uint32_t(2)); }); bool odd3_52922 = !(Jmod(num(({ const Value t107380 = get(i_52920, NM(506), SITE(71097)); !t107380.none() ? t107380 : ({ const Value t107379 = get(i_52920, NM(137), SITE(71098)); truthy(t107379) ? t107379 : Value(0.0); }); })), 2.0) == 0.0); Value t_52923 = ({ const Value t107381 = G.STREETS_618; ({ const Value t107382[] = {get(i_52920, NM(404), SITE(71099))}; invoke(t107381, NM(58), SITE(71100), t107382, uint32_t(1)); }); }); Value l_52924 = ({ const Value t107383 = G.LOWLAND_616; ({ const Value t107384[] = {get(i_52920, NM(404), SITE(71101))}; invoke(t107383, NM(58), SITE(71102), t107384, uint32_t(1)); }); });
if (odd3_52922) {
return (truthy(({ const bool t107385 = less(u_52921, Value(0.85), 0); t107385 ? Value(t107385) : get(i_52920, NM(486), SITE(71103)); })) ? TX(148) : TX(2));
}
double c2_52925 = (truthy(({ const Value t107388 = t_52923; truthy(t107388) ? t107388 : ({ const Value t107386 = G.STEEP_617; ({ const Value t107387[] = {get(i_52920, NM(404), SITE(71104))}; invoke(t107386, NM(58), SITE(71105), t107387, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_52924) ? 0.7 : 0.35)); double f3_52926 = (truthy(c2_52925) ? (truthy(l_52924) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t107389 = less(u_52921, Value(f3_52926), 0); t107389 ? Value(t107389) : get(i_52920, NM(486), SITE(71106)); })) ? TX(149) : (less(u_52921, Value((f3_52926 + c2_52925)), 0) ? TX(139) : TX(2)));
}
// h 13983
Value w7759(const Call& c) { (void)c;     Value o_52934 = c[0]; 
return Value((4.1 + ((16.6 - num(o_52934)) * 0.087)));
}
// function 14035
Value w7793(const Call& c) { (void)c;      
return Value(4.97);
}
// rect 14122
Value w7806(const Call& c) { (void)c;   const Value B13_52990 = c.fn->held_()[0]; const Value y_53007 = c.fn->held_()[1];  Value x_53038 = c[0]; Value u_53039 = c[1]; Value w_53040 = c[2]; Value h4_53041 = c[3]; Value f3_53042 = c[4]; Value s2_53043 = c[5]; 
return ({ const Value t107655 = B13_52990; ({ const Value t107656[] = {Value((3.0 + (num(x_53038) * 1.5))), ({ Value t107657 = add(y_53007, Value(0.2)); add(t107657, Value((num(u_53039) * 1.5))); }), Value((num(w_53040) * 1.5)), Value((num(h4_53041) * 1.5)), f3_53042, s2_53043}; invoke(t107655, NM(245), SITE(71268), t107656, uint32_t(6)); }); });
}
// waterfall 15105
Value w7913(const Call& c) { Globals& G = *now_; (void)c;     Value K_53607 = c[0]; Value i_53608 = c[1]; Value T5_53609 = c[2]; 
const Value t109168 = K_53607; needObject(t109168); Value c2_53610 = get(t109168, NM(160), SITE(72247)); Value css12_53611 = get(t109168, NM(263), SITE(72248)); Value L3_53612 = get(t109168, NM(192), SITE(72249)); const Value t109169 = T5_53609; needObject(t109169); Value m3_53613 = get(t109169, NM(265), SITE(72250)); Value X_53614 = get(t109169, NM(114), SITE(72251)); Value y_53615 = get(t109169, NM(8), SITE(72252)); Value r_53616 = get(t109169, NM(158), SITE(72253)); double h4_53617 = (44.0 + (40.0 * num(({ const Value t109170[] = {Value(1.0)}; call(r_53616, undefined, t109170, uint32_t(1)); })))); double w_53618 = (85.0 + (55.0 * num(({ const Value t109171[] = {Value(2.0)}; call(r_53616, undefined, t109171, uint32_t(1)); })))); Value foot8_53621 = Value(function(w7916, "foot8", 1, {i_53608, K_53607, Value(w_53618)}, 2)); double n3_53622 = 16.0;
Value wood4_53624 = ({ const Value t109172 = T5_53609; ({ const Value t109173[] = {(less(get(K_53607, NM(358), SITE(72254)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t109172, NM(270), SITE(72255), t109173, uint32_t(1)); }); });
(void)({ const Value t109174 = c2_53610; invoke(t109174, NM(180), SITE(72256), nullptr, uint32_t(0)); });
(void)f7917(Value(function(w7918, "", 1, {i_53608, K_53607, Value(w_53618), Value(h4_53617)}, 2)), 1.0, n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)f7917(Value(function(w7919, "", 1, {K_53607, i_53608, Value(w_53618)}, 2)), (-1.0), n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)({ const Value t109175 = c2_53610; invoke(t109175, NM(185), SITE(72257), nullptr, uint32_t(0)); });
(void)({ const Value t109176 = wood4_53624; set(c2_53610, NM(27), t109176, SITE(72258)); t109176; });
(void)({ const Value t109177 = c2_53610; invoke(t109177, NM(182), SITE(72259), nullptr, uint32_t(0)); });
(void)({ const Value t109178 = get(T5_53609, NM(49), SITE(72260)); set(c2_53610, NM(179), t109178, SITE(72261)); t109178; });
(void)({ const double t109179 = 0.7; set(c2_53610, NM(183), Value(t109179), SITE(72262)); t109179; });
(void)({ const Value t109180 = c2_53610; invoke(t109180, NM(35), SITE(72263), nullptr, uint32_t(0)); });
(void)({ const Value t109181 = c2_53610; const Value t109183 = get(t109181, NM(30), SITE(72264)); const double t109184 = (num(t109183) * 0.5); set(t109181, NM(30), Value(t109184), SITE(72265)); t109184; });
(void)({ const Value t109185 = c2_53610; invoke(t109185, NM(184), SITE(72266), nullptr, uint32_t(0)); });
(void)({ const Value t109186 = c2_53610; invoke(t109186, NM(40), SITE(72267), nullptr, uint32_t(0)); });
(void)({ const Value t109187 = c2_53610; invoke(t109187, NM(180), SITE(72268), nullptr, uint32_t(0)); });
(void)f7917(Value(function(w7920, "", 1, {foot8_53621, Value(h4_53617), i_53608, K_53607, Value(w_53618)}, 2)), 1.0, n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)f7917(foot8_53621, (-1.0), n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)({ const Value t109188 = c2_53610; invoke(t109188, NM(185), SITE(72269), nullptr, uint32_t(0)); });
(void)({ const Value t109191 = ({ const Value t109189 = T5_53609; ({ const Value t109190[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t109189, NM(270), SITE(72270), t109190, uint32_t(1)); }); }); set(c2_53610, NM(27), t109191, SITE(72271)); t109191; });
(void)({ const Value t109192 = c2_53610; invoke(t109192, NM(182), SITE(72272), nullptr, uint32_t(0)); });
(void)({ const Value t109193 = c2_53610; invoke(t109193, NM(35), SITE(72273), nullptr, uint32_t(0)); });
(void)({ const Value t109194 = c2_53610; invoke(t109194, NM(317), SITE(72274), nullptr, uint32_t(0)); });
(void)({ const Value t109200 = ({ const Value t109195[] = {({ const Value t109196 = K_53607; ({ const Value t109197[] = {({ const Value t109198 = L3_53612; ({ const Value t109199[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t109198, NM(297), SITE(72275), t109199, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t109196, NM(264), SITE(72276), t109197, uint32_t(3)); }); }), Value(0.55)}; call(css12_53611, undefined, t109195, uint32_t(2)); }); set(c2_53610, NM(179), t109200, SITE(72277)); t109200; });
(void)({ const double t109201 = Jmax(0.6, (0.5 * num(m3_53613))); set(c2_53610, NM(183), Value(t109201), SITE(72278)); t109201; });
(void)({ const Value t109202 = TX(91); set(c2_53610, NM(177), t109202, SITE(72279)); t109202; });
(void)({ const Value t109203 = c2_53610; invoke(t109203, NM(180), SITE(72280), nullptr, uint32_t(0)); });
{ double e_53642 = 0.0;
for (; (e_53642 < 26.0); (e_53642 = (e_53642 + 1.0))) {
{
double a2_53643 = ((num(({ const Value t109205[] = {Value(3.0), Value(e_53642)}; call(r_53616, undefined, t109205, uint32_t(2)); })) - 0.5) * 2.0); double b_53644 = ({ double t109207 = f7914(Value(a2_53643), h4_53617, i_53608); (t109207 * (0.3 + (0.7 * num(({ const Value t109206[] = {Value(4.0), Value(e_53642)}; call(r_53616, undefined, t109206, uint32_t(2)); }))))); }); double d_53645 = (6.0 + (12.0 * num(({ const Value t109208[] = {Value(5.0), Value(e_53642)}; call(r_53616, undefined, t109208, uint32_t(2)); }))));
double x_53646 = (a2_53643 * w_53618);
(void)({ const Value t109209 = c2_53610; ({ const Value t109210[] = {add(X_53614, Value((x_53646 * num(m3_53613)))), Value((num(y_53615) - (b_53644 * num(m3_53613))))}; invoke(t109209, NM(187), SITE(72281), t109210, uint32_t(2)); }); });
{ double k_53647 = 1.0;
for (; (k_53647 < 4.0); (k_53647 = (k_53647 + 1.0))) {
{
(void)(x_53646 = ({ double t109213 = x_53646; (t109213 + (2.2 * (num(({ const Value t109212[] = {Value((20.0 + k_53647)), Value(e_53642)}; call(r_53616, undefined, t109212, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t109214 = c2_53610; ({ const Value t109215[] = {add(X_53614, Value((x_53646 * num(m3_53613)))), Value((num(y_53615) - ((b_53644 - ((d_53645 * k_53647) / 3.0)) * num(m3_53613))))}; invoke(t109214, NM(186), SITE(72282), t109215, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109216 = c2_53610; invoke(t109216, NM(184), SITE(72283), nullptr, uint32_t(0)); });
(void)({ const Value t109218 = ({ const Value t109217[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_53611, undefined, t109217, uint32_t(2)); }); set(c2_53610, NM(27), t109218, SITE(72284)); t109218; });
{ double e_53648 = 0.0;
for (; (e_53648 < 6.0); (e_53648 = (e_53648 + 1.0))) {
{
double a2_53649 = ({ double t109221 = ((-1.0) + (e_53648 / 3.0)); (t109221 + (0.1 * num(({ const Value t109220[] = {Value(30.0), Value(e_53648)}; call(r_53616, undefined, t109220, uint32_t(2)); })))); }); double b_53650 = f7914(Value(a2_53649), h4_53617, i_53608);
(void)({ const Value t109222 = c2_53610; invoke(t109222, NM(180), SITE(72285), nullptr, uint32_t(0)); });
(void)({ const Value t109223 = c2_53610; ({ const Value t109224[] = {add(X_53614, Value(((a2_53649 * w_53618) * num(m3_53613)))), Value((num(y_53615) - (b_53650 * num(m3_53613))))}; invoke(t109223, NM(187), SITE(72286), t109224, uint32_t(2)); }); });
(void)({ const Value t109225 = c2_53610; ({ const Value t109226[] = {add(X_53614, Value((((a2_53649 * w_53618) + 9.0) * num(m3_53613)))), Value((num(y_53615) - ((b_53650 - 7.0) * num(m3_53613))))}; invoke(t109225, NM(186), SITE(72287), t109226, uint32_t(2)); }); });
(void)({ const Value t109227 = c2_53610; ({ const Value t109228[] = {add(X_53614, Value(((((a2_53649 * w_53618) + 6.0) + (8.0 * num(({ const Value t109229[] = {Value(31.0), Value(e_53648)}; call(r_53616, undefined, t109229, uint32_t(2)); })))) * num(m3_53613)))), add(y_53615, Value((2.0 * num(m3_53613))))}; invoke(t109227, NM(186), SITE(72288), t109228, uint32_t(2)); }); });
(void)({ const Value t109230 = c2_53610; ({ const Value t109231[] = {add(X_53614, Value((((a2_53649 * w_53618) - 4.0) * num(m3_53613)))), add(y_53615, Value((2.0 * num(m3_53613))))}; invoke(t109230, NM(186), SITE(72289), t109231, uint32_t(2)); }); });
(void)({ const Value t109232 = c2_53610; invoke(t109232, NM(185), SITE(72290), nullptr, uint32_t(0)); });
(void)({ const Value t109233 = c2_53610; invoke(t109233, NM(182), SITE(72291), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109234 = c2_53610; invoke(t109234, NM(40), SITE(72292), nullptr, uint32_t(0)); });
if (less(get(K_53607, NM(358), SITE(72293)), Value(0.4), 1)) {
{
Value Q6_53651 = f139(K_53607, T5_53609, undefined); Value l_53652 = Value(array());
{ double e_53653 = 1.0;
for (; (e_53653 < 20.0); (e_53653 = (e_53653 + 1.0))) {
{
double a2_53654 = ((e_53653 / 10.0) - 1.0);
if (({ double t109236 = f7914(Value(a2_53654), h4_53617, i_53608); (t109236 > (f7915(Value(a2_53654), K_53607, i_53608, w_53618) + 9.0)); })) {
(void)({ const Value t109237 = l_53652; ({ const Value t109238[] = {listed({Value((a2_53654 * w_53618)), Value(({ double t109240 = f7914(Value(a2_53654), h4_53617, i_53608); (t109240 + ((11.0 + (7.0 * std::fabs(num(({ const Value t109239[] = {get(i_53608, NM(137), SITE(72294)), Value(9.0), Value((a2_53654 * 9.0))}; call(G.noise_261, undefined, t109239, uint32_t(3)); }))))) * (1.0 - (a2_53654 * a2_53654)))); }))})}; invoke(t109237, NM(2), SITE(72295), t109238, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t109241[] = {K_53607, Q6_53651, l_53652, Value(function(w7921, "", 1, {r_53616}, 2))}; call(G.cap_691, undefined, t109241, uint32_t(4)); });
}
}
Value fir2_53625 = get(get(K_53607, NM(304), SITE(72296)), NM(395), SITE(72297));
(void)({ const Value t109242 = c2_53610; invoke(t109242, NM(180), SITE(72298), nullptr, uint32_t(0)); });
{ double e_53656 = 0.0;
for (; (e_53656 < 15.0); (e_53656 = (e_53656 + 1.0))) {
{
double a2_53657 = ({ double t109245 = ((-1.02) + (e_53656 / 7.0)); (t109245 + (0.08 * num(({ const Value t109244[] = {Value(40.0), Value(e_53656)}; call(r_53616, undefined, t109244, uint32_t(2)); })))); });
if ((std::fabs(((a2_53657 * w_53618) - 3.0)) > 11.0)) {
(void)({ const Value t109246 = K_53607; ({ const Value t109247[] = {c2_53610, element(fir2_53625, Jmod(e_53656, 5.0)), add(X_53614, Value(((a2_53657 * w_53618) * num(m3_53613)))), Value((num(y_53615) - ((f7915(Value(a2_53657), K_53607, i_53608, w_53618) - 0.5) * num(m3_53613)))), Value(((9.0 + (9.0 * num(({ const Value t109248[] = {Value(41.0), Value(e_53656)}; call(r_53616, undefined, t109248, uint32_t(2)); })))) * num(m3_53613)))}; invoke(t109246, NM(307), SITE(72299), t109247, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t109249 = wood4_53624; set(c2_53610, NM(27), t109249, SITE(72300)); t109249; });
(void)({ const Value t109250 = c2_53610; invoke(t109250, NM(182), SITE(72301), nullptr, uint32_t(0)); });
(void)({ const Value t109251 = get(T5_53609, NM(49), SITE(72302)); set(c2_53610, NM(179), t109251, SITE(72303)); t109251; });
(void)({ const double t109252 = 0.6; set(c2_53610, NM(183), Value(t109252), SITE(72304)); t109252; });
(void)({ const Value t109253 = c2_53610; invoke(t109253, NM(35), SITE(72305), nullptr, uint32_t(0)); });
(void)({ const Value t109254 = c2_53610; const Value t109256 = get(t109254, NM(30), SITE(72306)); const double t109257 = (num(t109256) * 0.5); set(t109254, NM(30), Value(t109257), SITE(72307)); t109257; });
(void)({ const Value t109258 = c2_53610; invoke(t109258, NM(184), SITE(72308), nullptr, uint32_t(0)); });
(void)({ const Value t109259 = c2_53610; invoke(t109259, NM(40), SITE(72309), nullptr, uint32_t(0)); });
bool ice_53626 = less(get(K_53607, NM(358), SITE(72310)), Value(0.6), 1); double W9_53627 = Jmax(1.6, (3.4 * num(m3_53613))); Value white2_53628 = ({ const Value t109260[] = {({ const Value t109261 = K_53607; ({ const Value t109262[] = {get(L3_53612, NM(303), SITE(72311)), G.WHITE5_677, Value((0.25 + (0.62 * num(get(L3_53612, NM(293), SITE(72312))))))}; invoke(t109261, NM(264), SITE(72313), t109262, uint32_t(3)); }); }), Value((ice_53626 ? 0.95 : 0.85))}; call(css12_53611, undefined, t109260, uint32_t(2)); }); double H6_53629 = f7914(Value(0.0), h4_53617, i_53608); double k__53630 = (W9_53627 / num(m3_53613));
(void)({ const Value t109263 = white2_53628; set(c2_53610, NM(27), t109263, SITE(72314)); t109263; });
(void)f7922((-1.0), (H6_53629 + 0.5), (H6_53629 * 0.5), (k__53630 * 0.4), (k__53630 * 0.9), c2_53610, X_53614, r_53616, m3_53613, y_53615);
(void)({ const Value t109264 = c2_53610; invoke(t109264, NM(180), SITE(72315), nullptr, uint32_t(0)); });
(void)({ const Value t109265 = c2_53610; ({ const Value t109266[] = {add(X_53614, Value((((-1.0) - (k__53630 * 0.5)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.51) * num(m3_53613))))}; invoke(t109265, NM(187), SITE(72316), t109266, uint32_t(2)); }); });
(void)({ const Value t109267 = c2_53610; ({ const Value t109268[] = {add(X_53614, Value((((-1.0) + (k__53630 * 0.5)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.52) * num(m3_53613))))}; invoke(t109267, NM(186), SITE(72317), t109268, uint32_t(2)); }); });
(void)({ const Value t109269 = c2_53610; ({ const Value t109270[] = {add(X_53614, Value(((3.0 + (k__53630 * 0.4)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.485) * num(m3_53613))))}; invoke(t109269, NM(186), SITE(72318), t109270, uint32_t(2)); }); });
(void)({ const Value t109271 = c2_53610; ({ const Value t109272[] = {add(X_53614, Value(((3.0 + (k__53630 * 0.4)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.44) * num(m3_53613))))}; invoke(t109271, NM(186), SITE(72319), t109272, uint32_t(2)); }); });
(void)({ const Value t109273 = c2_53610; ({ const Value t109274[] = {add(X_53614, Value(((3.0 - (k__53630 * 0.4)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.45) * num(m3_53613))))}; invoke(t109273, NM(186), SITE(72320), t109274, uint32_t(2)); }); });
(void)({ const Value t109275 = c2_53610; invoke(t109275, NM(185), SITE(72321), nullptr, uint32_t(0)); });
(void)({ const Value t109276 = c2_53610; invoke(t109276, NM(182), SITE(72322), nullptr, uint32_t(0)); });
(void)f7922(3.0, (H6_53629 * 0.49), 0.0, (k__53630 * 0.7), (k__53630 * 1.7), c2_53610, X_53614, r_53616, m3_53613, y_53615);
if (!ice_53626) {
{
(void)({ const double t109277 = Jmax(0.6, (0.35 * num(m3_53613))); set(c2_53610, NM(183), Value(t109277), SITE(72323)); t109277; });
(void)({ const Value t109281 = ({ const Value t109278[] = {({ const Value t109279 = K_53607; ({ const Value t109280[] = {get(L3_53612, NM(303), SITE(72324)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t109279, NM(264), SITE(72325), t109280, uint32_t(3)); }); }), Value(0.5)}; call(css12_53611, undefined, t109278, uint32_t(2)); }); set(c2_53610, NM(179), t109281, SITE(72326)); t109281; });
(void)({ const Value t109282 = c2_53610; invoke(t109282, NM(180), SITE(72327), nullptr, uint32_t(0)); });
{ double e_53668 = 0.0;
for (; (e_53668 < 9.0); (e_53668 = (e_53668 + 1.0))) {
{
Value q2_53669 = ({ Value t109284 = get(K_53607, NM(154), SITE(72328)); f61(t109284, 0.5, e_53668, Value(9.0), undefined); }); bool lo_53670 = (Jmod(e_53668, 3.0) == 0.0); double b_53671 = (lo_53670 ? (H6_53629 * (1.0 - (0.46 * num(q2_53669)))) : ((H6_53629 * 0.47) * (1.0 - num(q2_53669)))); double a2_53672 = (lo_53670 ? (-1.0) : (3.0 + ({ double t109286 = ((num(({ const Value t109285[] = {Value(52.0), Value(e_53668)}; call(r_53616, undefined, t109285, uint32_t(2)); })) - 0.5) * k__53630); (t109286 * num(add(Value(0.6), q2_53669))); })));
(void)({ const Value t109287 = c2_53610; ({ const Value t109288[] = {add(X_53614, Value((a2_53672 * num(m3_53613)))), Value((num(y_53615) - (b_53671 * num(m3_53613))))}; invoke(t109287, NM(187), SITE(72329), t109288, uint32_t(2)); }); });
(void)({ const Value t109289 = c2_53610; ({ const Value t109290[] = {add(X_53614, Value((a2_53672 * num(m3_53613)))), Value((num(y_53615) - (Jmax(0.0, (b_53671 - (H6_53629 * 0.06))) * num(m3_53613))))}; invoke(t109289, NM(186), SITE(72330), t109290, uint32_t(2)); }); });
}
} }
(void)({ const Value t109291 = c2_53610; invoke(t109291, NM(184), SITE(72331), nullptr, uint32_t(0)); });
Value mist5_53667 = ({ const Value t109292 = K_53607; ({ const Value t109293[] = {get(L3_53612, NM(303), SITE(72332)), G.WHITE5_677, Value(0.6)}; invoke(t109292, NM(264), SITE(72333), t109293, uint32_t(3)); }); });
{ double e_53673 = 0.0;
for (; (e_53673 < 7.0); (e_53673 = (e_53673 + 1.0))) {
{
Value q2_53674 = ({ Value t109295 = get(K_53607, NM(154), SITE(72334)); f61(t109295, 0.16, e_53673, Value(7.0), undefined); }); Value x_53675 = add(X_53614, Value(((3.0 + ((e_53673 - 3.0) * 2.4)) * num(m3_53613)))); double yy_53676 = (num(y_53615) - ((1.0 + (num(q2_53674) * 11.0)) * num(m3_53613))); double R5_53677 = ((3.0 + (num(q2_53674) * 7.0)) * num(m3_53613));
(void)({ double t109296 = (0.3 * std::sin((M_PI * num(q2_53674)))); f69(c2_53610, x_53675, Value(yy_53676), (R5_53677 * 1.4), mist5_53667, Value(t109296), Value(e_53673)); });
}
} }
}
}
return undefined;
}
// high4 15272
double f7926(double u_53707, Value i_53699) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_53707)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t109456[] = {get(i_53699, NM(137), SITE(72451)), Value(4.0), Value((u_53707 * 5.0))}; call(G.noise_261, undefined, t109456, uint32_t(3)); }))) * (1.0 - (u_53707 * u_53707))));
}
// marterl 15468
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value K_53754 = c[0]; Value q2_53755 = c[1]; Value T5_53756 = c[2]; 
const Value t109525 = K_53754; needObject(t109525); Value c2_53757 = get(t109525, NM(160), SITE(72505)); Value L3_53758 = get(t109525, NM(192), SITE(72506)); Value css12_53759 = get(t109525, NM(263), SITE(72507)); const Value t109526 = T5_53756; needObject(t109526); Value x_53760 = get(t109526, NM(7), SITE(72508)); Value y_53761 = get(t109526, NM(8), SITE(72509)); Value m3_53762 = get(t109526, NM(265), SITE(72510)); Value fill_53763 = get(t109526, NM(182), SITE(72511)); Value ink2_53764 = get(t109526, NM(269), SITE(72512));
(void)({ const Value t109527 = ink2_53764; set(c2_53757, NM(179), t109527, SITE(72513)); t109527; });
(void)({ const double t109528 = 1.0; set(c2_53757, NM(183), Value(t109528), SITE(72514)); t109528; });
(void)({ const Value t109529 = T5_53756; ({ const Value t109530[] = {x_53760, y_53761, Value(0.5)}; invoke(t109529, NM(341), SITE(72515), t109530, uint32_t(3)); }); });
(void)({ const Value t109532 = ({ const Value t109531[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_53763, undefined, t109531, uint32_t(1)); }); set(c2_53757, NM(27), t109532, SITE(72516)); t109532; });
(void)({ const Value t109533 = c2_53757; invoke(t109533, NM(180), SITE(72517), nullptr, uint32_t(0)); });
(void)({ const Value t109534 = c2_53757; ({ const Value t109535[] = {Value((num(x_53760) - (0.1 * num(m3_53762)))), Value((num(y_53761) - (2.95 * num(m3_53762)))), Value((0.2 * num(m3_53762))), Value((2.95 * num(m3_53762)))}; invoke(t109534, NM(245), SITE(72518), t109535, uint32_t(4)); }); });
(void)({ const Value t109536 = c2_53757; invoke(t109536, NM(182), SITE(72519), nullptr, uint32_t(0)); });
(void)({ const Value t109537 = c2_53757; invoke(t109537, NM(180), SITE(72520), nullptr, uint32_t(0)); });
(void)({ const Value t109538 = c2_53757; ({ const Value t109539[] = {Value((num(x_53760) - (0.62 * num(m3_53762)))), Value((num(y_53761) - (2.35 * num(m3_53762))))}; invoke(t109538, NM(187), SITE(72521), t109539, uint32_t(2)); }); });
(void)({ const Value t109540 = c2_53757; ({ const Value t109541[] = {x_53760, Value((num(y_53761) - (2.9 * num(m3_53762))))}; invoke(t109540, NM(186), SITE(72522), t109541, uint32_t(2)); }); });
(void)({ const Value t109542 = c2_53757; ({ const Value t109543[] = {add(x_53760, Value((0.62 * num(m3_53762)))), Value((num(y_53761) - (2.35 * num(m3_53762))))}; invoke(t109542, NM(186), SITE(72523), t109543, uint32_t(2)); }); });
(void)({ const Value t109544 = c2_53757; ({ const Value t109545[] = {add(x_53760, Value((0.5 * num(m3_53762)))), Value((num(y_53761) - (1.3 * num(m3_53762))))}; invoke(t109544, NM(186), SITE(72524), t109545, uint32_t(2)); }); });
(void)({ const Value t109546 = c2_53757; ({ const Value t109547[] = {Value((num(x_53760) - (0.5 * num(m3_53762)))), Value((num(y_53761) - (1.3 * num(m3_53762))))}; invoke(t109546, NM(186), SITE(72525), t109547, uint32_t(2)); }); });
(void)({ const Value t109548 = c2_53757; invoke(t109548, NM(185), SITE(72526), nullptr, uint32_t(0)); });
(void)({ const Value t109549 = c2_53757; invoke(t109549, NM(182), SITE(72527), nullptr, uint32_t(0)); });
(void)({ const Value t109550 = c2_53757; invoke(t109550, NM(184), SITE(72528), nullptr, uint32_t(0)); });
(void)({ const Value t109551 = c2_53757; invoke(t109551, NM(180), SITE(72529), nullptr, uint32_t(0)); });
(void)({ const Value t109552 = c2_53757; ({ const Value t109553[] = {Value((num(x_53760) - (0.85 * num(m3_53762)))), Value((num(y_53761) - (2.3 * num(m3_53762))))}; invoke(t109552, NM(187), SITE(72530), t109553, uint32_t(2)); }); });
(void)({ const Value t109554 = c2_53757; ({ const Value t109555[] = {x_53760, Value((num(y_53761) - (3.1 * num(m3_53762))))}; invoke(t109554, NM(186), SITE(72531), t109555, uint32_t(2)); }); });
(void)({ const Value t109556 = c2_53757; ({ const Value t109557[] = {add(x_53760, Value((0.85 * num(m3_53762)))), Value((num(y_53761) - (2.3 * num(m3_53762))))}; invoke(t109556, NM(186), SITE(72532), t109557, uint32_t(2)); }); });
(void)({ const Value t109558 = c2_53757; ({ const Value t109559[] = {add(x_53760, Value((0.74 * num(m3_53762)))), Value((num(y_53761) - (2.16 * num(m3_53762))))}; invoke(t109558, NM(186), SITE(72533), t109559, uint32_t(2)); }); });
(void)({ const Value t109560 = c2_53757; ({ const Value t109561[] = {x_53760, Value((num(y_53761) - (2.86 * num(m3_53762))))}; invoke(t109560, NM(186), SITE(72534), t109561, uint32_t(2)); }); });
(void)({ const Value t109562 = c2_53757; ({ const Value t109563[] = {Value((num(x_53760) - (0.74 * num(m3_53762)))), Value((num(y_53761) - (2.16 * num(m3_53762))))}; invoke(t109562, NM(186), SITE(72535), t109563, uint32_t(2)); }); });
(void)({ const Value t109564 = c2_53757; invoke(t109564, NM(185), SITE(72536), nullptr, uint32_t(0)); });
(void)({ const Value t109567 = (less(get(K_53754, NM(358), SITE(72537)), Value(0.4), 1) ? ({ const Value t109565[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_53763, undefined, t109565, uint32_t(1)); }) : ({ const Value t109566[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_53763, undefined, t109566, uint32_t(1)); })); set(c2_53757, NM(27), t109567, SITE(72538)); t109567; });
(void)({ const Value t109568 = c2_53757; invoke(t109568, NM(182), SITE(72539), nullptr, uint32_t(0)); });
(void)({ const Value t109569 = c2_53757; invoke(t109569, NM(184), SITE(72540), nullptr, uint32_t(0)); });
(void)({ const Value t109571 = ({ const Value t109570[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_53763, undefined, t109570, uint32_t(1)); }); set(c2_53757, NM(179), t109571, SITE(72541)); t109571; });
(void)({ const double t109572 = Jmax(1.0, (0.1 * num(m3_53762))); set(c2_53757, NM(183), Value(t109572), SITE(72542)); t109572; });
(void)({ const Value t109573 = c2_53757; invoke(t109573, NM(180), SITE(72543), nullptr, uint32_t(0)); });
(void)({ const Value t109574 = c2_53757; ({ const Value t109575[] = {x_53760, Value((num(y_53761) - (1.35 * num(m3_53762))))}; invoke(t109574, NM(187), SITE(72544), t109575, uint32_t(2)); }); });
(void)({ const Value t109576 = c2_53757; ({ const Value t109577[] = {x_53760, Value((num(y_53761) - (2.3 * num(m3_53762))))}; invoke(t109576, NM(186), SITE(72545), t109577, uint32_t(2)); }); });
(void)({ const Value t109578 = c2_53757; ({ const Value t109579[] = {Value((num(x_53760) - (0.36 * num(m3_53762)))), Value((num(y_53761) - (2.1 * num(m3_53762))))}; invoke(t109578, NM(187), SITE(72546), t109579, uint32_t(2)); }); });
(void)({ const Value t109580 = c2_53757; ({ const Value t109581[] = {add(x_53760, Value((0.36 * num(m3_53762)))), Value((num(y_53761) - (2.1 * num(m3_53762))))}; invoke(t109580, NM(186), SITE(72547), t109581, uint32_t(2)); }); });
(void)({ const Value t109582 = c2_53757; invoke(t109582, NM(184), SITE(72548), nullptr, uint32_t(0)); });
if (less(get(K_53754, NM(358), SITE(72549)), Value(0.4), 0)) {
{
(void)({ const Value t109584 = ({ const Value t109583[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_53763, undefined, t109583, uint32_t(1)); }); set(c2_53757, NM(27), t109584, SITE(72550)); t109584; });
{ double e_53765 = (-2.0);
for (; (e_53765 < 3.0); (e_53765 = (e_53765 + 1.0))) {
{
(void)({ const Value t109586 = c2_53757; invoke(t109586, NM(180), SITE(72551), nullptr, uint32_t(0)); });
(void)({ const Value t109587 = c2_53757; ({ const Value t109588[] = {add(x_53760, Value(((e_53765 * 0.13) * num(m3_53762)))), Value((num(y_53761) - ((1.2 + (double(i32(e_53765) & i32(1.0)) * 0.1)) * num(m3_53762)))), Value((0.09 * num(m3_53762))), Value(0.0), Value(G.TAU11_676)}; invoke(t109587, NM(196), SITE(72552), t109588, uint32_t(5)); }); });
(void)({ const Value t109589 = c2_53757; invoke(t109589, NM(182), SITE(72553), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_53758, NM(224), SITE(72554)), Value(0.01), 1)) {
{
(void)({ const Value t109593 = ({ const Value t109590[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t109591 = L3_53758; ({ const Value t109592[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109591, NM(132), SITE(72555), t109592, uint32_t(4)); }); }))))}; call(css12_53759, undefined, t109590, uint32_t(2)); }); set(c2_53757, NM(27), t109593, SITE(72556)); t109593; });
(void)({ const Value t109594 = c2_53757; ({ const Value t109595[] = {Value((num(x_53760) - 1.0)), Value((num(y_53761) - (1.5 * num(m3_53762)))), Value(2.0), Value(2.0)}; invoke(t109594, NM(46), SITE(72557), t109595, uint32_t(4)); }); });
}
}
return undefined;
}
// cooling 16504
Value w7980(const Call& c) { (void)c;     Value P15_54121 = c[0]; Value a2_54122 = c[1]; Value w_54123 = c[2]; Value h4_54124 = c[3]; Value s2_54125 = c[4]; Value al_54126 = c[5]; 
Value l_54127 = Value(array()); double n3_54128 = 14.0;
{ double e_54130 = 0.0;
for (; (e_54130 <= n3_54128); (e_54130 = (e_54130 + 1.0))) {
{
double u_54131 = (e_54130 / n3_54128); double q2_54132 = (0.5 * (0.62 + (0.38 * Jpow(((u_54131 - 0.74) / 0.74), 2.0))));
(void)({ const Value t110950 = l_54127; ({ const Value t110951[] = {listed({Value((u_54131 * num(h4_54124))), Value(q2_54132)})}; invoke(t110950, NM(2), SITE(73610), t110951, uint32_t(1)); }); });
}
} }

(void)({ const Value t110952 = P15_54121; ({ const Value t110953[] = {({ Arr* t110954 = array(2); spread(t110954, f7981((-1.0), l_54127, a2_54122, w_54123)); spread(t110954, ({ const Value t110955 = f7981(1.0, l_54127, a2_54122, w_54123); invoke(t110955, NM(222), SITE(73611), nullptr, uint32_t(0)); })); Value{t110954}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t110952, NM(275), SITE(73612), t110953, uint32_t(3)); }); });
(void)({ const Value t110956 = P15_54121; ({ const Value t110957[] = {({ Arr* t110958 = array(2); spread(t110958, f7981(1.0, l_54127, a2_54122, w_54123)); spread(t110958, ({ const Value t110961 = ({ const Value t110959 = f7981(1.0, l_54127, a2_54122, w_54123); ({ const Value t110960[] = {Value(function(w7983, "", 1, {a2_54122}, 2))}; invoke(t110959, NM(16), SITE(73613), t110960, uint32_t(1)); }); }); invoke(t110961, NM(222), SITE(73614), nullptr, uint32_t(0)); })); Value{t110958}; }), Value(0.15)}; invoke(t110956, NM(280), SITE(73615), t110957, uint32_t(2)); }); });
(void)({ const Value t110962 = P15_54121; ({ const Value t110963[] = {listed({f7981((-1.0), l_54127, a2_54122, w_54123), f7981(1.0, l_54127, a2_54122, w_54123), listed({listed({Value((num(a2_54122) - (num(element(element(l_54127, n3_54128), 1.0)) * num(w_54123)))), h4_54124}), listed({add(a2_54122, Value((num(element(element(l_54127, n3_54128), 1.0)) * num(w_54123)))), h4_54124})})})}; invoke(t110962, NM(276), SITE(73616), t110963, uint32_t(1)); }); });
(void)({ const Value t110964 = P15_54121; ({ const Value t110965[] = {a2_54122, add(h4_54124, Value(2.0)), Value((num(w_54123) * 0.24)), Value((num(w_54123) * 0.62)), Value((num(h4_54124) * 1.5)), al_54126, Value(13.0)}; invoke(t110964, NM(290), SITE(73617), t110965, uint32_t(7)); }); });
return undefined;
}
// heap 16620
Value w7992(const Call& c) { (void)c;     Value K_54222 = c[0]; Value i_54223 = c[1]; Value T5_54224 = c[2]; 
Value P15_54225 = f139(K_54222, T5_54224, made(SHAPE(1325), {Value(1.0), Value(0.0)})); double h4_54226 = (62.0 + (26.0 * num(({ const Value t111139 = T5_54224; ({ const Value t111140[] = {Value(1.0)}; invoke(t111139, NM(158), SITE(73711), t111140, uint32_t(1)); }); })))); double W9_54227 = (270.0 + (90.0 * num(({ const Value t111141 = T5_54224; ({ const Value t111142[] = {Value(2.0)}; invoke(t111141, NM(158), SITE(73712), t111142, uint32_t(1)); }); })))); Value l_54228 = listed({listed({Value((-W9_54227)), Value((-14.0))}), listed({Value(((-W9_54227) * 0.72)), Value((h4_54226 * 0.28))}), listed({Value(((-W9_54227) * 0.55)), Value((h4_54226 * 0.3))}), listed({Value(((-W9_54227) * 0.3)), Value((h4_54226 * 0.82))}), listed({Value(((-W9_54227) * 0.2)), Value((h4_54226 * 0.97))}), listed({Value((-20.0)), Value(h4_54226)}), listed({Value((W9_54227 * 0.16)), Value(h4_54226)}), listed({Value((W9_54227 * 0.34)), Value((h4_54226 * 0.7))}), listed({Value((W9_54227 * 0.5)), Value((h4_54226 * 0.66))}), listed({Value((W9_54227 * 0.76)), Value((h4_54226 * 0.2))}), listed({Value(W9_54227), Value((-14.0))})});
(void)({ const Value t111143 = P15_54225; ({ const Value t111144[] = {l_54228, ({ const Value t111145 = K_54222; ({ const Value t111146[] = {({ const Value t111147 = K_54222; ({ const Value t111148[] = {({ const Value t111149 = K_54222; ({ const Value t111150[] = {get(i_54223, NM(139), SITE(73713)), ({ const Value t111151 = K_54222; ({ const Value t111152[] = {({ const Value t111153 = get(K_54222, NM(192), SITE(73714)); ({ const Value t111154[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t111153, NM(297), SITE(73715), t111154, uint32_t(1)); }); })}; invoke(t111151, NM(310), SITE(73716), t111152, uint32_t(1)); }); })}; invoke(t111149, NM(313), SITE(73717), t111150, uint32_t(2)); }); }), get(get(K_54222, NM(192), SITE(73718)), NM(79), SITE(73719)), Value((0.5 * (1.0 - num(get(get(K_54222, NM(192), SITE(73720)), NM(293), SITE(73721))))))}; invoke(t111147, NM(264), SITE(73722), t111148, uint32_t(3)); }); })}; invoke(t111145, NM(263), SITE(73723), t111146, uint32_t(1)); }); })}; invoke(t111143, NM(275), SITE(73724), t111144, uint32_t(2)); }); });
(void)({ const Value t111155 = P15_54225; ({ const Value t111156[] = {listed({listed({Value((W9_54227 * 0.16)), Value(h4_54226)}), listed({Value((W9_54227 * 0.34)), Value((h4_54226 * 0.7))}), listed({Value((W9_54227 * 0.5)), Value((h4_54226 * 0.66))}), listed({Value((W9_54227 * 0.76)), Value((h4_54226 * 0.2))}), listed({Value(W9_54227), Value((-14.0))}), listed({Value((W9_54227 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t111155, NM(280), SITE(73725), t111156, uint32_t(2)); }); });
(void)({ const Value t111157 = P15_54225; ({ const Value t111158[] = {listed({listed({listed({Value(((-W9_54227) * 0.72)), Value((h4_54226 * 0.2))}), listed({Value(((-W9_54227) * 0.1)), Value((h4_54226 * 0.5))}), listed({Value((W9_54227 * 0.3)), Value((h4_54226 * 0.5))})}), listed({listed({Value((W9_54227 * 0.5)), Value((h4_54226 * 0.4))}), listed({Value(((-W9_54227) * 0.05)), Value((h4_54226 * 0.72))}), listed({Value(((-W9_54227) * 0.2)), Value((h4_54226 * 0.95))})})}), ({ const Value t111159 = K_54222; ({ const Value t111160[] = {({ const Value t111161 = K_54222; ({ const Value t111162[] = {get(i_54223, NM(139), SITE(73726)), ({ const Value t111163 = get(K_54222, NM(192), SITE(73727)); ({ const Value t111164[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t111163, NM(297), SITE(73728), t111164, uint32_t(1)); }); })}; invoke(t111161, NM(313), SITE(73729), t111162, uint32_t(2)); }); }), Value(0.8)}; invoke(t111159, NM(263), SITE(73730), t111160, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T5_54224, NM(265), SITE(73731))))))}; invoke(t111157, NM(276), SITE(73732), t111158, uint32_t(3)); }); });
double k_54229 = double(i32((num(({ const Value t111165 = T5_54224; ({ const Value t111166[] = {Value(3.0)}; invoke(t111165, NM(158), SITE(73733), t111166, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_54230 = (-6.0);
if ((k_54229 == 0.0)) {
{
(void)({ const Value t111167 = P15_54225; ({ const Value t111168[] = {listed({listed({Value((a2_54230 - 28.0)), Value(h4_54226)}), listed({Value(a2_54230), Value((h4_54226 + 50.0))})}), listed({listed({Value((a2_54230 + 28.0)), Value(h4_54226)}), listed({Value(a2_54230), Value((h4_54226 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t111167, NM(286), SITE(73734), t111168, uint32_t(5)); }); });
(void)({ const Value t111169 = P15_54225; ({ const Value t111170[] = {listed({listed({listed({Value((a2_54230 - 28.0)), Value(h4_54226)}), listed({Value(a2_54230), Value((h4_54226 + 50.0))}), listed({Value((a2_54230 + 28.0)), Value(h4_54226)}), listed({Value((a2_54230 - 28.0)), Value(h4_54226)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T5_54224, NM(265), SITE(73735))))))}; invoke(t111169, NM(276), SITE(73736), t111170, uint32_t(3)); }); });
}
} else {
if ((k_54229 == 1.0)) {
{
(void)({ const Value t111171 = P15_54225; ({ const Value t111172[] = {listed({listed({Value((a2_54230 - 8.0)), Value((h4_54226 - 2.0))}), listed({Value((a2_54230 - 8.6)), Value((h4_54226 + 15.0))}), listed({Value((a2_54230 + 8.0)), Value((h4_54226 + 14.0))}), listed({Value((a2_54230 + 8.4)), Value((h4_54226 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t111171, NM(275), SITE(73737), t111172, uint32_t(2)); }); });
}
} else {
{
Value q2_54231 = Value(array());
{ double e_54232 = 0.0;
for (; (e_54232 <= 26.0); (e_54232 = (e_54232 + 1.0))) {
{
double u_54233 = (e_54232 / 26.0);
(void)({ const Value t111174 = q2_54231; ({ const Value t111175[] = {listed({Value(((a2_54230 - 21.0) + (42.0 * u_54233))), Value(((h4_54226 + 3.0) + ((15.0 * std::fabs(std::sin((u_54233 * 7.2)))) * (0.4 + (0.6 * u_54233)))))})}; invoke(t111174, NM(2), SITE(73738), t111175, uint32_t(1)); }); });
}
} }
(void)({ const Value t111176 = P15_54225; ({ const Value t111177[] = {listed({q2_54231, ({ const Value t111178 = q2_54231; ({ const Value t111179[] = {Value(function(w7993, "", 1, {}, 2))}; invoke(t111178, NM(16), SITE(73739), t111179, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54224, NM(265), SITE(73740))))))}; invoke(t111176, NM(276), SITE(73741), t111177, uint32_t(3)); }); });
(void)({ const Value t111180 = P15_54225; ({ const Value t111181[] = {listed({listed({listed({Value((a2_54230 - 14.0)), Value(h4_54226)}), listed({Value((a2_54230 - 14.0)), Value((h4_54226 + 11.0))})}), listed({listed({Value((a2_54230 + 2.0)), Value(h4_54226)}), listed({Value((a2_54230 + 2.0)), Value((h4_54226 + 10.0))})}), listed({listed({Value((a2_54230 + 17.0)), Value(h4_54226)}), listed({Value((a2_54230 + 17.0)), Value((h4_54226 + 15.0))})})}), get(P15_54225, NM(269), SITE(73742)), Value(0.7)}; invoke(t111180, NM(276), SITE(73743), t111181, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_54222, NM(192), SITE(73744)), NM(378), SITE(73745)), Value((-4.0)), 1) && less(get(T5_54224, NM(265), SITE(73746)), Value(0.3), 1))) {
{ double e_54236 = 0.0;
for (; (e_54236 < 5.0); (e_54236 = (e_54236 + 1.0))) {
{
(void)({ Value t111187 = get(K_54222, NM(160), SITE(73748)); ({ const Value t111186 = ({ const Value t111183 = T5_54224; ({ const Value t111184[] = {({ Value t111185 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t111185, Jmod(e_54236, 3.0)); })}; invoke(t111183, NM(270), SITE(73747), t111184, uint32_t(1)); }); }); set(t111187, NM(27), t111186, SITE(73749)); t111186; }); });
(void)({ const Value t111188 = get(K_54222, NM(160), SITE(73750)); ({ const Value t111189[] = {({ const Value t111190 = P15_54225; ({ const Value t111191[] = {Value(({ double t111193 = ((-40.0) + (e_54236 * 13.0)); (t111193 + (5.0 * std::sin(({ double t111192 = (num(get(K_54222, NM(154), SITE(73751))) * 0.05); (t111192 + (e_54236 * 2.0)); })))); }))}; invoke(t111190, NM(114), SITE(73752), t111191, uint32_t(1)); }); }), ({ const Value t111194 = P15_54225; ({ const Value t111195[] = {Value((h4_54226 + 1.8))}; invoke(t111194, NM(271), SITE(73753), t111195, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T5_54224, NM(265), SITE(73754)))))), Value(Jmax(1.5, (1.8 * num(get(T5_54224, NM(265), SITE(73755))))))}; invoke(t111188, NM(46), SITE(73756), t111189, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t111196 = P15_54225; ({ const Value t111197[] = {Value(a2_54230), Value((h4_54226 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t111196, NM(289), SITE(73757), t111197, uint32_t(5)); }); });
return undefined;
}
// sailboats 17302
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value K_54611 = c[0]; Value i_54612 = c[1]; Value T5_54613 = c[2]; 
Value R5_54614 = ({ const Value t112361[] = {K_54611}; call(G.river2_708, undefined, t112361, uint32_t(1)); });
if ((!truthy(R5_54614) || less(get(get(K_54611, NM(192), SITE(74441)), NM(224), SITE(74442)), Value(0.97), 1))) {
return undefined;
}
double n3_54615 = (3.0 + double(i32((num(({ const Value t112362 = T5_54613; ({ const Value t112363[] = {Value(1.0)}; invoke(t112362, NM(158), SITE(74443), t112363, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_54616 = (1.0 - num(({ const Value t112364[] = {get(get(K_54611, NM(192), SITE(74444)), NM(224), SITE(74445)), Value(0.45), Value(0.95)}; call(G.ease_259, undefined, t112364, uint32_t(3)); })));
{ double e_54617 = 0.0;
for (; (e_54617 < n3_54615); (e_54617 = (e_54617 + 1.0))) {
{
Value z_54618 = ({ Value t112369 = get(i_54612, NM(139), SITE(74446)); add(t112369, Value(({ double t112368 = (22.0 * (num(({ const Value t112366 = T5_54613; ({ const Value t112367[] = {Value(2.0), Value(e_54617)}; invoke(t112366, NM(158), SITE(74447), t112367, uint32_t(2)); }); })) - 0.3)); (t112368 * Jmod(e_54617, 3.0)); }))); }); Value g_54619 = ({ const Value t112370[] = {K_54611, Value((60.0 + (40.0 * num(({ const Value t112371 = T5_54613; ({ const Value t112372[] = {Value(3.0), Value(e_54617)}; invoke(t112371, NM(158), SITE(74448), t112372, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t112373 = T5_54613; ({ const Value t112374[] = {Value(4.0), Value(e_54617)}; invoke(t112373, NM(158), SITE(74449), t112374, uint32_t(2)); }); })), Value((num(({ const Value t112375 = T5_54613; ({ const Value t112376[] = {Value(5.0), Value(e_54617)}; invoke(t112375, NM(158), SITE(74450), t112376, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_467, undefined, t112370, uint32_t(4)); }); Value X_54620 = ({ Value t112378 = ({ Value t112377 = get(i_54612, NM(78), SITE(74451)); add(t112377, Value(((e_54617 - (n3_54615 / 2.0)) * 26.0))); }); add(t112378, get(g_54619, NM(7), SITE(74452))); });
if (({ Value t112381 = ({ const Value t112379 = get(K_54611, NM(79), SITE(74453)); ({ const Value t112380[] = {X_54620, z_54618}; invoke(t112379, NM(54), SITE(74454), t112380, uint32_t(2)); }); }); less(t112381, Value((num(get(R5_54614, NM(449), SITE(74455))) - 0.4)), 1); })) {
continue;
}
double m3_54621 = ({ Value t112382 = get(K_54611, NM(202), SITE(74456)); (num(t112382) / num(add(z_54618, get(K_54611, NM(314), SITE(74457))))); }); Value P15_54622 = ({ Value t112388 = ({ Obj* t112383 = object(4); copyInto(t112383, T5_54613); t112383->put(NM(114), ({ const Value t112384 = K_54611; ({ const Value t112385[] = {X_54620, z_54618}; invoke(t112384, NM(323), SITE(74458), t112385, uint32_t(2)); }); })); t112383->put(NM(8), ({ const Value t112386 = K_54611; ({ const Value t112387[] = {get(R5_54614, NM(449), SITE(74459)), z_54618}; invoke(t112386, NM(324), SITE(74460), t112387, uint32_t(2)); }); })); t112383->put(NM(265), Value(m3_54621)); Value{t112383}; }); f139(K_54611, t112388, made(SHAPE(231), {get(g_54619, NM(145), SITE(74461))})); }); double h4_54623 = (8.0 + (3.0 * num(({ const Value t112389 = T5_54613; ({ const Value t112390[] = {Value(6.0), Value(e_54617)}; invoke(t112389, NM(158), SITE(74462), t112390, uint32_t(2)); }); })))); Value q2_54624 = (less(({ const Value t112392 = T5_54613; ({ const Value t112393[] = {Value(7.0), Value(e_54617)}; invoke(t112392, NM(158), SITE(74463), t112393, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t112391 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t112391, double(i32(e_54617) & i32(1.0))); })); double lean5_54625 = ((0.06 * Jmin(12.0, num(({ const Value t112394 = get(get(K_54611, NM(151), SITE(74464)), NM(345), SITE(74465)); truthy(t112394) ? t112394 : Value(3.0); })))) * 0.5);
(void)({ const Value t112395 = get(K_54611, NM(160), SITE(74466)); invoke(t112395, NM(35), SITE(74467), nullptr, uint32_t(0)); });
(void)({ const Value t112396 = get(K_54611, NM(160), SITE(74468)); const Value t112398 = get(t112396, NM(30), SITE(74469)); const double t112399 = (num(t112398) * (0.25 + (0.75 * calm2_54616))); set(t112396, NM(30), Value(t112399), SITE(74470)); t112399; });
(void)({ const Value t112400 = P15_54622; ({ const Value t112401[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112400, NM(275), SITE(74471), t112401, uint32_t(2)); }); });
(void)({ const Value t112402 = P15_54622; ({ const Value t112403[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_54625 * 3.0))), Value(h4_54623)})})}), get(P15_54622, NM(269), SITE(74472)), Value(Jmax(0.8, (0.12 * m3_54621)))}; invoke(t112402, NM(276), SITE(74473), t112403, uint32_t(3)); }); });
(void)({ const Value t112404 = P15_54622; ({ const Value t112405[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_54625 * 3.0))), Value((h4_54623 - 0.2))}), listed({Value((-1.6)), Value((h4_54623 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_54624}; invoke(t112404, NM(275), SITE(74474), t112405, uint32_t(2)); }); });
(void)({ const Value t112406 = P15_54622; ({ const Value t112407[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_54625 * 2.6))), Value((h4_54623 * 0.82))}), listed({Value(2.2), Value((h4_54623 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_54624}; invoke(t112406, NM(275), SITE(74475), t112407, uint32_t(2)); }); });
(void)({ const Value t112408 = get(K_54611, NM(160), SITE(74476)); invoke(t112408, NM(40), SITE(74477), nullptr, uint32_t(0)); });
(void)({ const Value t112409[] = {K_54611, P15_54622, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_471, undefined, t112409, uint32_t(5)); });
}
} }
return undefined;
}
// whitegate 19346
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value K_55519 = c[0]; Value q2_55520 = c[1]; Value T5_55521 = c[2]; 
Value P15_55522 = f139(K_55519, T5_55521, undefined); Value w_55523 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_55524 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t114588(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t114588.next();) { Value a2_55525 = t114588.now();
(void)({ const Value t114589 = P15_55522; ({ const Value t114590[] = {Value((num(a2_55525) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_55525, Value(2.4)) || equal(a2_55525, Value((-2.6)))) ? 4.0 : 3.4)), w_55523}; invoke(t114589, NM(113), SITE(75824), t114590, uint32_t(5)); }); });
}
(void)({ const Value t114591 = P15_55522; ({ const Value t114592[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_55523}; invoke(t114591, NM(275), SITE(75825), t114592, uint32_t(2)); }); });
(void)({ const Value t114593 = P15_55522; ({ const Value t114594[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_55524}; invoke(t114593, NM(113), SITE(75826), t114594, uint32_t(5)); }); });
(void)({ const Value t114595 = P15_55522; ({ const Value t114596[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_55524}; invoke(t114595, NM(113), SITE(75827), t114596, uint32_t(5)); }); });
(void)({ const Value t114597 = P15_55522; ({ const Value t114598[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_55523, Value(1.2)}; invoke(t114597, NM(276), SITE(75828), t114598, uint32_t(3)); }); });
(void)({ const Value t114599 = P15_55522; ({ const Value t114600[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t114599, NM(262), SITE(75829), t114600, uint32_t(4)); }); });
if (less(get(K_55519, NM(305), SITE(75830)), Value(0.4), 0)) {
(void)({ const Value t114601[] = {P15_55522, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_788, undefined, t114601, uint32_t(7)); });
(void)({ const Value t114602[] = {P15_55522, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_788, undefined, t114602, uint32_t(7)); });
}
return undefined;
}
// rod 21374
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56104 = c[0]; Value w_56105 = c[1]; Value h4_56106 = c[2]; 
(void)({ const Value t115928 = P15_56104; ({ const Value t115929[] = {({ const Value t115930[] = {Value((-9.0)), Value((-9.0)), add(w_56105, Value(9.0)), add(h4_56106, Value(9.0))}; call(G.bx_861, undefined, t115930, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t115928, NM(202), SITE(76553), t115929, uint32_t(2)); }); });
return undefined;
}
// split2 23284
Value w8392(const Call& c) { (void)c;     Value t_56406 = c[0]; 
return ({ const Value t116468 = ({ const Value t116466 = ({ const Value t116464 = ({ const Value t116461 = Value(array()); ({ const Value t116462[] = {({ const Value t116463 = t_56406; truthy(t116463) ? t116463 : Value(array()); })}; invoke(t116461, NM(413), SITE(76799), t116462, uint32_t(1)); }); }); ({ const Value t116465[] = {Value(function(w8393, "", 1, {}, 2))}; invoke(t116464, NM(501), SITE(76800), t116465, uint32_t(1)); }); }); ({ const Value t116467[] = {Value(function(w8394, "", 1, {}, 2))}; invoke(t116466, NM(16), SITE(76801), t116467, uint32_t(1)); }); }); ({ const Value t116469[] = {global(NM(531), SITE(76802))}; invoke(t116468, NM(53), SITE(76803), t116469, uint32_t(1)); }); });
}
// function 28061
Value w8481(const Call& c) { (void)c;     Value i_56661 = c[0]; 
return glue({TX(260), Value(((-10.7) + (num(i_56661) * 1.36))), TX(6868)});
}
// skis 28150
Value w8493(const Call& c) { (void)c;     Value c2_56679 = c[0]; Value a2_56680 = c[1]; Value b_56681 = c[2]; Value y_56682 = c[3]; 
for (Walk t117025(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t117025.next();) { const Value t117026 = listOf(t117025.now()); Value u_56683 = element(t117026, 0.0); Value d_56684 = element(t117026, 1.0);
{
(void)({ const Value t117027 = c2_56679; ({ const Value t117028[] = {add(Value((num(a2_56680) - 0.1)), d_56684), add(add(y_56682, Value(0.1)), u_56683)}; invoke(t117027, NM(187), SITE(77106), t117028, uint32_t(2)); }); });
(void)({ const Value t117029 = c2_56679; ({ const Value t117030[] = {Value((num(add(b_56681, Value(0.25))) - num(d_56684))), add(add(y_56682, Value(0.1)), u_56683)}; invoke(t117029, NM(186), SITE(77107), t117030, uint32_t(2)); }); });
(void)({ const Value t117031 = c2_56679; ({ const Value t117032[] = {Value((num(add(b_56681, Value(0.4))) - num(d_56684))), add(add(y_56682, Value(0.1)), u_56683), Value((num(add(b_56681, Value(0.46))) - num(d_56684))), add(add(y_56682, Value(0.2)), u_56683)}; invoke(t117031, NM(243), SITE(77108), t117032, uint32_t(4)); }); });
}
}
(void)({ const Value t117033 = c2_56679; ({ const Value t117034[] = {add(a2_56680, Value(0.3)), y_56682}; invoke(t117033, NM(187), SITE(77109), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = c2_56679; ({ const Value t117036[] = {add(a2_56680, Value(0.3)), add(y_56682, Value(0.26))}; invoke(t117035, NM(186), SITE(77110), t117036, uint32_t(2)); }); });
(void)({ const Value t117037 = c2_56679; ({ const Value t117038[] = {Value((num(b_56681) - 0.2)), y_56682}; invoke(t117037, NM(187), SITE(77111), t117038, uint32_t(2)); }); });
(void)({ const Value t117039 = c2_56679; ({ const Value t117040[] = {Value((num(b_56681) - 0.2)), add(y_56682, Value(0.26))}; invoke(t117039, NM(186), SITE(77112), t117040, uint32_t(2)); }); });
return undefined;
}
// hexOf 28527
Value w8501(const Call& c) { (void)c;     Value h4_56722 = c[0]; 
return ({ const Value t117127 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t117128[] = {Value(function(w8502, "", 1, {h4_56722}, 2))}; invoke(t117127, NM(16), SITE(77156), t117128, uint32_t(1)); }); });
}
// turn 30277
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57323 = c[0]; 
Value T5_57324 = get(self, NM(562), SITE(78934));
for (Walk t118787(get(T5_57324, NM(204), SITE(78935))); t118787.next();) { Value o_57325 = t118787.now();
if ((!truthy(get(o_57325, NM(553), SITE(78936))) && (std::fabs(({ Value t118788 = get(o_57325, NM(78), SITE(78937)); (num(t118788) - num(get(T5_57324, NM(78), SITE(78938)))); })) < 190.0))) {
{
(void)f742(T5_57324, o_57325, dt_57323);
(void)({ Value t118790 = get(o_57325, NM(773), SITE(78940)); ({ const Value t118789 = get(T5_57324, NM(154), SITE(78939)); set(t118790, NM(54), t118789, SITE(78941)); t118789; }); });
}
}
}
(void)({ Value t118794 = ({ const Value t118792 = T5_57324; Value t118791 = get(t118792, NM(773), SITE(78942)); if (!truthy(t118791)) { t118791 = Value(object()); set(t118792, NM(773), t118791, SITE(78943)); } t118791; }); Value t118795 = get(T5_57324, NM(78), SITE(78944)); Value t118796 = get(({ const Value t118793[] = {T5_57324}; call(G.mine2_1126, undefined, t118793, uint32_t(1)); }), NM(8), SITE(78945)); f741(t118794, t118795, t118796, Value(1.0), (0.28 * num(get(T5_57324, NM(59), SITE(78946)))), dt_57323, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// headon 30560
Value w8672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57515 = c[0]; Value z_57516 = c[1]; Value mid5_57517 = c[2]; 
Value T5_57518 = get(self, NM(562), SITE(79283));
if ((!equal(get(self, NM(322), SITE(79284)), o_57515) || ({ Value t119160 = add(z_57516, ({ const Value t119159[] = {o_57515}; call(G.halfOf_1136, undefined, t119159, uint32_t(1)); })); less(t119160, add(mid5_57517, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_57519 = add(({ double t119170 = Jmin(12.0, ({ double t119165 = Jmax(0.0, ({ double t119163 = ({ Value t119161 = get(o_57515, NM(78), SITE(79285)); (num(t119161) - num(get(T5_57518, NM(78), SITE(79286)))); }); (t119163 + (num(({ Value t119162 = get(o_57515, NM(59), SITE(79287)); add(t119162, get(T5_57518, NM(59), SITE(79288))); })) / 2.0)); })); (t119165 / Jmax(1.0, ({ Value t119164 = get(T5_57518, NM(188), SITE(79289)); (num(t119164) - num(get(o_57515, NM(188), SITE(79290)))); }))); })); add(Value(t119170), ({ const Value t119166 = self; ({ const Value t119167[] = {o_57515, Value((num(z_57516) - num(({ const Value t119168 = self; ({ const Value t119169[] = {o_57515}; invoke(t119168, NM(139), SITE(79291), t119169, uint32_t(1)); }); }))))}; invoke(t119166, NM(2593), SITE(79292), t119167, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t119171 = get(T5_57518, NM(204), SITE(79293)); ({ const Value t119172[] = {Value(function(w8673, "", 1, {o_57515, back5_57519}, 2))}; invoke(t119171, NM(56), SITE(79294), t119172, uint32_t(1)); }); });
}
// wrong 30704
Value w8696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(164), SITE(79472)), null) || ({ Value t119381 = get(get(self, NM(562), SITE(79473)), NM(581), SITE(79474)); less(t119381, Value((num(({ const Value t119380 = ({ Value t119378; t119378 = ({ const Value t119379 = get(self, NM(726), SITE(79475)); if (t119379.none()) goto L119377; get(t119379, NM(146), SITE(79476)); }); L119377: t119378; }); !t119380.none() ? t119380 : get(self, NM(146), SITE(79477)); })) - 0.5)), 1); })));
}
// ahead 30729
Value w8699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_57621 = c[0]; Value t119404 = c[1]; if (t119404.undef()) t119404 = Value(1.0); Value secs2_57622 = t119404; 
return Value((Jmax(110.0, (std::fabs(num(v_57621)) * 6.5)) * num(secs2_57622)));
}
// ok2 30902
bool f8710(Value c3_57711, double top3_57701, Value no_57700, Value me_57683) { 
if ((less(c3_57711, Value((-0.1)), 0) || less(c3_57711, Value(top3_57701), 1))) {
return false;
}
{ double i_57712 = 0.0;
for (; ({ double t119704 = i_57712; less(Value(t119704), lengthOf(no_57700, SITE(79816)), 0); }); (void)(i_57712 = (i_57712 + 3.0))) {
{
if ((less(c3_57711, add(element(no_57700, i_57712), Value(0.000001)), 1) && less(c3_57711, Value((num(element(no_57700, (i_57712 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_57683, add(element(no_57700, i_57712), Value(0.05)), 2) && less(c3_57711, Value((num(element(no_57700, (i_57712 + 1.0))) - 0.000001)), 3)) && ({ Value t119705 = element(no_57700, (i_57712 + 2.0)); less(t119705, Value((((num(element(no_57700, (i_57712 + 1.0))) - num(me_57683)) / 1.6) + 0.15)), 0); })) || ((less(me_57683, Value((num(element(no_57700, (i_57712 + 1.0))) - 0.05)), 3) && less(c3_57711, add(element(no_57700, i_57712), Value(0.000001)), 2)) && ({ Value t119706 = element(no_57700, (i_57712 + 2.0)); less(t119706, Value((((num(me_57683) - num(element(no_57700, i_57712))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// phone 33066
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value t_58572 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t122568[] = {Value((num(t_58572) * 7.0))}; call(G.sin2_1192, undefined, t122568, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// steady 33275
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value t_58715 = c[0]; 
return made(SHAPE(1482), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t122811[] = {Value((num(t_58715) * 3.0))}; call(G.sin2_1192, undefined, t122811, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// dome 36918
Value w9010(const Call& c) { (void)c;     Value s2_58952 = c[0]; 
Value n3_58953 = ({ const Value t123203 = ({ const Value t123202 = ({ const Value t123200 = s2_58952; ({ const Value t123201[] = {regex(TX(6925), "g")}; invoke(t123200, NM(598), SITE(83275), t123201, uint32_t(1)); }); }); truthy(t123202) ? t123202 : Value(array()); }); ({ const Value t123204[] = {global(NM(597), SITE(83276))}; invoke(t123203, NM(16), SITE(83277), t123204, uint32_t(1)); }); }); Value l_58954 = Value(array());
{ double i_58959 = 0.0;
for (; ({ double t123206 = (i_58959 + 1.0); less(Value(t123206), lengthOf(n3_58953, SITE(83278)), 0); }); (void)(i_58959 = (i_58959 + 2.0))) {
if (less(element(n3_58953, (i_58959 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t123207 = l_58954; ({ const Value t123208[] = {listed({element(n3_58953, i_58959), element(n3_58953, (i_58959 + 1.0))})}; invoke(t123207, NM(2), SITE(83279), t123208, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_58954, SITE(83280)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_58955 = ({ const Value t123209 = l_58954; ({ const Value t123210[] = {Value(function(w9011, "", 1, {}, 2))}; invoke(t123209, NM(16), SITE(83281), t123210, uint32_t(1)); }); }); Value b_58956 = ({ const Value t123211 = l_58954; ({ const Value t123212[] = {Value(function(w9012, "", 1, {}, 2))}; invoke(t123211, NM(16), SITE(83282), t123212, uint32_t(1)); }); }); double X_58957 = (num(({ Value t123217 = ({ const Value t123213 = global(NM(14), SITE(83283)); ({ Arr* t123214 = array(1); spread(t123214, a2_58955); const Value t123214r = invoke(t123213, NM(252), SITE(83284), t123214->a, uint32_t(t123214->n)); keep(t123214); t123214r; }); }); add(t123217, ({ const Value t123215 = global(NM(14), SITE(83285)); ({ Arr* t123216 = array(1); spread(t123216, a2_58955); const Value t123216r = invoke(t123215, NM(251), SITE(83286), t123216->a, uint32_t(t123216->n)); keep(t123216); t123216r; }); })); })) / 2.0); double Y_58958 = (num(({ Value t123222 = ({ const Value t123218 = global(NM(14), SITE(83287)); ({ Arr* t123219 = array(1); spread(t123219, b_58956); const Value t123219r = invoke(t123218, NM(252), SITE(83288), t123219->a, uint32_t(t123219->n)); keep(t123219); t123219r; }); }); add(t123222, ({ const Value t123220 = global(NM(14), SITE(83289)); ({ Arr* t123221 = array(1); spread(t123221, b_58956); const Value t123221r = invoke(t123220, NM(251), SITE(83290), t123221->a, uint32_t(t123221->n)); keep(t123221); t123221r; }); })); })) / 2.0);
return listed({Value(X_58957), Value(Y_58958), Value(((num(({ const Value t123223 = global(NM(14), SITE(83291)); ({ Arr* t123224 = array(1); spread(t123224, ({ const Value t123225 = l_58954; ({ const Value t123226[] = {Value(function(w9013, "", 1, {Value(X_58957), Value(Y_58958)}, 2))}; invoke(t123225, NM(16), SITE(83292), t123226, uint32_t(1)); }); })); const Value t123224r = invoke(t123223, NM(251), SITE(83293), t123224->a, uint32_t(t123224->n)); keep(t123224); t123224r; }); })) * 0.9) + 0.012))});
}
// cap4 37415
Value w9046(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_59104 = c.fn->held_()[0];  Value X_59108 = c[0]; Value d_59109 = c[1]; 
return Value((!truthy(({ const Value t123470 = self; ({ const Value t123471[] = {Value(std::floor(({ Value t123472 = add(X_59108, d_59109); (num(t123472) / G.STEP3_1321); }))), side7_59104}; invoke(t123470, NM(132), SITE(83473), t123471, uint32_t(2)); }); })) && !equal(({ const Value t123473 = self; ({ const Value t123474[] = {add(X_59108, d_59109), side7_59104}; invoke(t123473, NM(410), SITE(83474), t123474, uint32_t(2)); }); }), TX(65))));
}
// function 37773
Value w9098(const Call& c) { (void)c;   const Value v_59295 = c.fn->held_()[0];  Value i_59296 = c[0]; 
return ({ const Value t123878[] = {({ const Value t123879 = v_59295; ({ const Value t123880[] = {i_59296, add(i_59296, Value(2.0))}; invoke(t123879, NM(232), SITE(83772), t123880, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(83771)), undefined, t123878, uint32_t(2)); });
}
// past 39464
bool f9230(Value q2_59909, Value hit3_59880, Value g_59859) { 
return (!truthy(get(q2_59909, NM(1002), SITE(85389))) || ({ Value t126099 = get(q2_59909, NM(499), SITE(85390)); less(t126099, Value(({ double t126098 = ({ double t126097 = (truthy(hit3_59880) ? ({ Value t126096 = ({ Value t126095 = get(get(hit3_59880, NM(113), SITE(85391)), NM(7), SITE(85392)); add(t126095, get(get(hit3_59880, NM(113), SITE(85393)), NM(126), SITE(85394))); }); (num(t126096) - num(get(g_59859, NM(78), SITE(85395)))); }) : 5.0); (t126097 + (num(get(g_59859, NM(59), SITE(85396))) / 2.0)); }); (t126098 + (truthy(get(get(q2_59909, NM(1002), SITE(85397)), NM(367), SITE(85398))) ? 4.0 : 1.0)); })), 1); }));
}
// function 42724
Value w9307(const Call& c) { (void)c;     Value a2_60148 = c[0]; 
(void)({ const double t126982 = 0.0; set(a2_60148, NM(487), Value(t126982), SITE(86074)); t126982; });
(void)({ const Value t126983 = TX(70); set(a2_60148, NM(144), t126983, SITE(86075)); t126983; });
return undefined;
}
// function 44270
static Sleeper g9333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60212 = c[0]; 
(void)({ const Value t127247 = S37_60212; ({ const Value t127248[] = {TX(1897), get(S37_60212, NM(7), SITE(86281)), add(get(S37_60212, NM(139), SITE(86282)), Value(0.1))}; invoke(t127247, NM(684), SITE(86283), t127248, uint32_t(3)); }); });
Value side7_60213 = ({ const Value t127249 = S37_60212; ({ const Value t127250[] = {TX(13), TX(9)}; invoke(t127249, NM(1063), SITE(86284), t127250, uint32_t(2)); }); }); Value a2_60214 = ({ const Value t127251 = S37_60212; ({ const Value t127252[] = {({ const Value t127253 = S37_60212; ({ const Value t127254[] = {TX(40), TX(996)}; invoke(t127253, NM(1063), SITE(86285), t127254, uint32_t(2)); }); }), side7_60213}; invoke(t127251, NM(1064), SITE(86286), t127252, uint32_t(2)); }); }); Value b_60215 = ({ const Value t127255 = S37_60212; ({ const Value t127256[] = {({ const Value t127257 = S37_60212; ({ const Value t127258[] = {TX(995), TX(1219)}; invoke(t127257, NM(1063), SITE(86287), t127258, uint32_t(2)); }); }), side7_60213}; invoke(t127255, NM(1064), SITE(86288), t127256, uint32_t(2)); }); });
(void)({ const Value t127259 = b_60215; const Value t127261 = get(t127259, NM(7), SITE(86289)); const double t127262 = (num(t127261) - (num(get(b_60215, NM(145), SITE(86290))) * 0.9)); set(t127259, NM(7), Value(t127262), SITE(86291)); t127262; });
(void)(co_await Each{({ const Value t127263 = S37_60212; ({ const Value t127264[] = {({ const Value t127265 = a2_60214; ({ const Value t127266[] = {Value((num(get(S37_60212, NM(7), SITE(86292))) - 0.45)), get(S37_60212, NM(139), SITE(86293))}; invoke(t127265, NM(1062), SITE(86294), t127266, uint32_t(2)); }); }), ({ const Value t127267 = b_60215; ({ const Value t127268[] = {add(get(S37_60212, NM(7), SITE(86295)), Value(0.35)), get(S37_60212, NM(139), SITE(86296))}; invoke(t127267, NM(1062), SITE(86297), t127268, uint32_t(2)); }); })}; invoke(t127263, NM(300), SITE(86298), t127264, uint32_t(2)); }); })});
(void)({ const double t127270 = ({ const double t127269 = 1.0; set(b_60215, NM(145), Value(t127269), SITE(86299)); t127269; }); set(a2_60214, NM(145), Value(t127270), SITE(86300)); t127270; });
(void)({ const Value t127272 = ({ const Value t127271 = TX(1197); set(b_60215, NM(487), t127271, SITE(86301)); t127271; }); set(a2_60214, NM(487), t127272, SITE(86302)); t127272; });
{ double i_60216 = 0.0;
for (; (i_60216 < 4.0); (i_60216 = (i_60216 + 1.0))) {
{
(void)(co_await Each{({ const Value t127274 = S37_60212; ({ const Value t127275[] = {({ const Value t127276 = a2_60214; ({ const Value t127277[] = {({ const Value t127278 = S37_60212; ({ const Value t127279[] = {TX(1342), TX(1197), TX(1497), TX(1341)}; invoke(t127278, NM(1063), SITE(86303), t127279, uint32_t(4)); }); }), ({ const Value t127280 = S37_60212; ({ const Value t127281[] = {Value(5.0), Value(9.0)}; invoke(t127280, NM(146), SITE(86304), t127281, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t127282 = S37_60212; ({ const Value t127283[] = {TX(1000), TX(949)}; invoke(t127282, NM(1063), SITE(86305), t127283, uint32_t(2)); }); })})}; invoke(t127276, NM(1066), SITE(86306), t127277, uint32_t(3)); }); }), ({ const Value t127284 = b_60215; ({ const Value t127285[] = {({ const Value t127286 = S37_60212; ({ const Value t127287[] = {TX(1342), TX(1197), TX(1497)}; invoke(t127286, NM(1063), SITE(86307), t127287, uint32_t(3)); }); }), ({ const Value t127288 = S37_60212; ({ const Value t127289[] = {Value(5.0), Value(9.0)}; invoke(t127288, NM(146), SITE(86308), t127289, uint32_t(2)); }); })}; invoke(t127284, NM(1066), SITE(86309), t127285, uint32_t(2)); }); })}; invoke(t127274, NM(300), SITE(86310), t127275, uint32_t(2)); }); })});
if (truthy(({ const Value t127290 = S37_60212; ({ const Value t127291[] = {Value(0.3)}; invoke(t127290, NM(254), SITE(86311), t127291, uint32_t(1)); }); }))) {
(void)({ const Value t127292 = S37_60212; ({ const Value t127293[] = {TX(1366), Value((-24.0)), b_60215}; invoke(t127292, NM(1048), SITE(86312), t127293, uint32_t(3)); }); });
}
}
} }
(void)({ const double t127295 = ({ const double t127294 = 0.0; set(b_60215, NM(487), Value(t127294), SITE(86313)); t127294; }); set(a2_60214, NM(487), Value(t127295), SITE(86314)); t127295; });
(void)(co_await Each{({ const Value t127296 = S37_60212; ({ const Value t127297[] = {({ const Value t127298 = a2_60214; invoke(t127298, NM(581), SITE(86315), nullptr, uint32_t(0)); }), ({ const Value t127299 = b_60215; invoke(t127299, NM(581), SITE(86316), nullptr, uint32_t(0)); })}; invoke(t127296, NM(300), SITE(86317), t127297, uint32_t(2)); }); })});
co_return undefined;
}
Value w9333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 45158
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value p_60450 = c[0]; Value N8_60451 = c[1]; 
return (truthy(get(N8_60451, NM(522), SITE(87575))) ? ({ const bool t129087 = !truthy(get(p_60450, NM(1061), SITE(87562))); !t129087 ? Value(t129087) : ({ const Value t129086 = ({ const Value t129075 = get(p_60450, NM(351), SITE(87563)); truthy(t129075) ? t129075 : ({ Value t129072; t129072 = ({ const Value t129073 = get(p_60450, NM(1046), SITE(87564)); if (t129073.none()) goto L129071; ({ const Value t129074[] = {TX(64)}; invoke(t129073, NM(306), SITE(87565), t129074, uint32_t(1)); }); }); L129071: t129072; }); }); truthy(t129086) ? t129086 : ({ const bool t129085 = (!truthy(get(p_60450, NM(1046), SITE(87566))) && !truthy(({ const Value t129076 = G.AWAY_1503; ({ const Value t129077[] = {get(p_60450, NM(50), SITE(87567))}; invoke(t129076, NM(58), SITE(87568), t129077, uint32_t(1)); }); }))); !t129085 ? Value(t129085) : ({ const bool t129084 = !truthy(({ Value t129079; t129079 = ({ const Value t129080 = get(p_60450, NM(1091), SITE(87569)); if (t129080.none()) goto L129078; ({ const Value t129081[] = {TX(64)}; invoke(t129080, NM(306), SITE(87570), t129081, uint32_t(1)); }); }); L129078: t129079; })); t129084 ? Value(t129084) : ({ const Value t129082 = G.AIRY_1502; ({ const Value t129083[] = {get(p_60450, NM(50), SITE(87571))}; invoke(t129082, NM(58), SITE(87572), t129083, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_60450, NM(351), SITE(87573))) && !truthy(get(p_60450, NM(522), SITE(87574))))));
}
// own4 45699
Value w9419(const Call& c) { (void)c;     Value a2_60466 = c[0]; Value b_60467 = c[1]; 
return Value(({ Value t129103 = get(a2_60466, NM(766), SITE(87585)); equal(t129103, get(b_60467, NM(766), SITE(87586))); }));
}
// q2 46144
Value w9454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_60614 = c[0]; 
return element(l_60614, double(i32(({ Value t129605 = ({ const Value t129604 = self; invoke(t129604, NM(158), SITE(88012), nullptr, uint32_t(0)); }); (num(t129605) * num(lengthOf(l_60614, SITE(88013)))); })) | i32(0.0)));
}
// n3 46645
double f9525(double a2_60821, double b_60822, Value R5_60812) { 
return (a2_60821 + ((b_60822 - a2_60821) * num(call(R5_60812, undefined, nullptr, uint32_t(0)))));
}
// pen2 46939
Value w9590(const Call& c) { (void)c;     Value K_61031 = c[0]; Value a2_61032 = c[1]; Value x_61033 = c[2]; Value y_61034 = c[3]; Value m3_61035 = c[4]; Value line9_61036 = c[5]; 
Value c2_61037 = get(K_61031, NM(160), SITE(89168)); Value d_61038 = ({ const Value t130825 = get(a2_61032, NM(145), SITE(89169)); truthy(t130825) ? t130825 : Value(1.0); }); Value X_61039 = Value(function(w9591, "X", 1, {x_61033, m3_61035, d_61038}, 2)); Value Y_61040 = Value(function(w9592, "Y", 1, {y_61034, m3_61035}, 2));
return made(SHAPE(1553), {c2_61037, X_61039, Y_61040, m3_61035, Value(function(w9593, "box", 5, {c2_61037, X_61039, Y_61040, m3_61035, line9_61036, x_61033, d_61038, y_61034}, 0)), Value(function(w9594, "poly", 2, {c2_61037, X_61039, Y_61040, line9_61036, x_61033, m3_61035, d_61038, y_61034}, 0)), Value(function(w9596, "disc", 4, {c2_61037, X_61039, Y_61040, m3_61035, line9_61036, x_61033, d_61038, y_61034}, 0)), Value(function(w9597, "line", 2, {c2_61037, X_61039, Y_61040, m3_61035, x_61033, d_61038, y_61034}, 0)), Value(function(w9599, "oval", 5, {c2_61037, X_61039, Y_61040, m3_61035, x_61033, d_61038, y_61034}, 0))});
}
// function 46984
Value w9598(const Call& c) { (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value x_61033 = c.fn->held_()[3]; const Value m3_61035 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  const Value t130869 = listOf(c[0]); Value u_61063 = element(t130869, 0.0); Value v_61064 = element(t130869, 1.0); Value i_61065 = c[1]; 
return ({ const Value t130870 = c2_61037; const Value t130871 = element(t130870, (truthy(i_61065) ? TX(116) : TX(117))); ({ const Value t130872[] = {f9591(u_61063, x_61033, m3_61035, d_61038), Value(f9592(v_61064, y_61034, m3_61035))}; call(t130871, t130870, t130872, uint32_t(2)); }); });
}
// bench 47108
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value K_61220 = c[0]; Value a2_61221 = c[1]; Value x_61222 = c[2]; Value y_61223 = c[3]; Value m3_61224 = c[4]; Value t_61225 = c[5]; Value line9_61226 = c[6]; 
Value P15_61227 = ({ const Value t131075[] = {K_61220, a2_61221, x_61222, y_61223, m3_61224, line9_61226}; call(G.pen2_1554, undefined, t131075, uint32_t(6)); }); Value q2_61228 = ({ const Value t131076[] = {TX(7047)}; call(t_61225, undefined, t131076, uint32_t(1)); });
(void)({ const Value t131077 = P15_61227; ({ const Value t131078[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_61228}; invoke(t131077, NM(113), SITE(89284), t131078, uint32_t(5)); }); });
(void)({ const Value t131079 = P15_61227; ({ const Value t131080[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_61228, Value(0.06)}; invoke(t131079, NM(49), SITE(89285), t131080, uint32_t(3)); }); });
(void)({ const Value t131081 = P15_61227; ({ const Value t131082[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_61228, Value(0.06)}; invoke(t131081, NM(49), SITE(89286), t131082, uint32_t(3)); }); });
return undefined;
}
// gearbox 48996
Value w9762(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1785;
}
// silencer 49017
Value w9783(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1788;
}
// make 49235
Value w9836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62015 = c[0]; 
Value out10_62016 = Value(array()); Value w_62017 = get(self, NM(4), SITE(90567)); Value K_62018 = get(self, NM(1130), SITE(90568)); double S03_62019 = (num(j_62015) * G.CELL7_1594); Value N8_62020 = ({ const Value t132799 = self; ({ const Value t132800[] = {Value((S03_62019 + 1.0))}; invoke(t132799, NM(1399), SITE(90569), t132800, uint32_t(1)); }); }); bool stony_62021 = equal(get(self, NM(50), SITE(90570)), TX(64)); double busy3_62022 = ({ double t132806 = (0.35 + (1.3 * Jpow(num(({ const Value t132801 = self; ({ const Value t132802[] = {Value(50.0), ({ const Value t132803[] = {Value((num(j_62015) / 5.0))}; call(G.floor4_1599, undefined, t132803, uint32_t(1)); })}; invoke(t132801, NM(203), SITE(90571), t132802, uint32_t(2)); }); })), 1.4))); (t132806 + (0.3 * num(({ const Value t132804 = self; ({ const Value t132805[] = {Value(51.0), j_62015}; invoke(t132804, NM(203), SITE(90572), t132805, uint32_t(2)); }); })))); }); Value region2_62023 = ({ const Value t132807 = w_62017; ({ const Value t132808[] = {Value((S03_62019 + 25.0))}; invoke(t132807, NM(433), SITE(90573), t132808, uint32_t(1)); }); }); Value town2_62024 = ({ const Value t132809 = get(region2_62023, NM(130), SITE(90574)); !truthy(t132809) ? t132809 : Value(!truthy(get(region2_62023, NM(1019), SITE(90575)))); });
Value area5_62025 = Value(function(w9837, "area5", 2, {out10_62016}, 2)); Value line9_62026 = Value(function(w9838, "line9", 3, {out10_62016}, 2));
Value free4_62027 = Value(function(w9839, "free4", 2, {self}, 2)); Value near13_62028 = Value(function(w9840, "near13", 1, {w_62017}, 2)); Value far7_62029 = Value(function(w9841, "far7", 1, {w_62017}, 2));
Value throwN_62031 = Value(function(w9844, "throwN", 3, {Value(busy3_62022), j_62015, self}, 2));
Value someLane_62033 = Value(function(w9847, "someLane", 2, {w_62017}, 2));
{ double X_62084 = S03_62019;
for (; ({ double t132812 = X_62084; (t132812 < (S03_62019 + G.CELL7_1594)); }); (void)(X_62084 = ({ double t132810 = X_62084; (t132810 + G.STEP5_1595); }))) {
{
Value p_62085 = ({ const Value t132813 = self; ({ const Value t132814[] = {Value((X_62084 - 1.0))}; invoke(t132813, NM(122), SITE(90576), t132814, uint32_t(1)); }); }); Value q2_62086 = ({ const Value t132815 = self; ({ const Value t132816[] = {Value((X_62084 + 1.0))}; invoke(t132815, NM(122), SITE(90577), t132816, uint32_t(1)); }); });
if (((((({ Value t132817 = get(p_62085, NM(214), SITE(90578)); !equal(t132817, get(q2_62086, NM(214), SITE(90579))); }) && !equal(get(p_62085, NM(57), SITE(90580)), TX(29))) && !equal(get(q2_62086, NM(57), SITE(90581)), TX(29))) && !equal(get(p_62085, NM(57), SITE(90582)), TX(227))) && !equal(get(q2_62086, NM(57), SITE(90583)), TX(227)))) {
{
Value Q6_62087 = ({ const Value t132818 = w_62017; ({ const Value t132819[] = {Value(X_62084)}; invoke(t132818, NM(147), SITE(90584), t132819, uint32_t(1)); }); }); bool div_62088 = less(get(Q6_62087, NM(535), SITE(90585)), Value(0.5), 1);
(void)({ Value t132821 = listed({listed({Value(X_62084), Value(f9840(Value(X_62084), w_62017))}), listed({Value(X_62084), Value((div_62088 ? (({ double t132820 = G.LANE_264; (t132820 * (num(get(Q6_62087, NM(146), SITE(90586))) - 0.5)); }) + 0.2) : f9841(Value(X_62084), w_62017)))})}); f9838(t132821, Value(0.055), Value(0.5), made(SHAPE(1571), {Value(1.0), Value(1.0)}), out10_62016); });
}
}
if (less(get(({ const Value t132822 = w_62017; ({ const Value t132823[] = {Value(X_62084)}; invoke(t132822, NM(147), SITE(90587), t132823, uint32_t(1)); }); }), NM(535), SITE(90588)), Value(0.5), 1)) {
{
Value c2_62089 = ({ const Value t132824 = self; ({ const Value t132825[] = {Value((X_62084 - 1.0)), Value((-1.0))}; invoke(t132824, NM(122), SITE(90589), t132825, uint32_t(2)); }); }); Value d_62090 = ({ const Value t132826 = self; ({ const Value t132827[] = {Value((X_62084 + 1.0)), Value((-1.0))}; invoke(t132826, NM(122), SITE(90590), t132827, uint32_t(2)); }); });
if (((({ Value t132828 = get(c2_62089, NM(214), SITE(90591)); !equal(t132828, get(d_62090, NM(214), SITE(90592))); }) && !equal(get(c2_62089, NM(57), SITE(90593)), TX(29))) && !equal(get(d_62090, NM(57), SITE(90594)), TX(29)))) {
(void)({ Value t132833 = listed({listed({Value(X_62084), Value((({ Value t132832 = ({ const Value t132829[] = {({ const Value t132830 = w_62017; ({ const Value t132831[] = {Value(X_62084)}; invoke(t132830, NM(147), SITE(90595), t132831, uint32_t(1)); }); })}; call(G.base_271, undefined, t132829, uint32_t(1)); }); (num(t132832) - G.OURS_265); }) - 2.2))}), listed({Value(X_62084), Value(f9841(Value(X_62084), w_62017))})}); f9838(t132833, Value(0.055), Value(0.5), made(SHAPE(1572), {Value(1.0)}), out10_62016); });
}
}
}
}
} }
for (Walk t132834(get(N8_62020, NM(1711), SITE(90596))); t132834.next();) { Value b_62091 = t132834.now();
for (Walk t132835(listed({listed({Value(({ double t132840 = ({ Value t132839 = ({ const Value t132837[] = {Value(({ double t132838 = (num(get(b_62091, NM(78), SITE(90597))) - 5.0); (t132838 / G.STEP5_1595); }))}; call(G.floor4_1599, undefined, t132837, uint32_t(1)); }); (num(t132839) * G.STEP5_1595); }); (t132840 + G.STEP5_1595); })), Value(1.0)}), listed({Value(({ double t132842 = std::ceil(({ double t132841 = (num(get(b_62091, NM(76), SITE(90598))) - 5.0); (t132841 / G.STEP5_1595); })); (t132842 * G.STEP5_1595); })), Value((-1.0))})})); t132835.next();) { const Value t132836 = listOf(t132835.now()); Value X_62092 = element(t132836, 0.0); Value d_62093 = element(t132836, 1.0);
if ((less(X_62092, Value(S03_62019), 3) && less(X_62092, Value((S03_62019 + G.CELL7_1594)), 0))) {
{
(void)({ Value t132843 = listed({listed({X_62092, Value(f9840(X_62092, w_62017))}), listed({X_62092, Value(f9841(X_62092, w_62017))})}); f9838(t132843, Value(0.16), Value(0.42), made(SHAPE(1571), {Value(1.0), Value(1.0)}), out10_62016); });
(void)({ Value t132844 = listed({listed({add(X_62092, Value((0.22 * num(d_62093)))), Value(f9840(X_62092, w_62017))}), listed({add(X_62092, Value((0.22 * num(d_62093)))), Value(f9841(X_62092, w_62017))})}); f9838(t132844, Value(0.05), Value(1.35), made(SHAPE(1572), {Value(1.0)}), out10_62016); });
}
}
}
}
Value pit3_62034 = Value(function(w9848, "pit3", 4, {j_62015, out10_62016, area5_62025, self}, 2));

Value k0_62037 = ({ const Value t132845 = self; ({ const Value t132846[] = {Value((S03_62019 + 25.0))}; invoke(t132845, NM(122), SITE(90599), t132846, uint32_t(1)); }); });
if (equal(get(k0_62037, NM(57), SITE(90600)), TX(227))) {
return out10_62016;
}
if (equal(get(k0_62037, NM(57), SITE(90601)), TX(29))) {
{
(void)({ const Value t132847 = self; ({ const Value t132848[] = {j_62015, Value(S03_62019), k0_62037, throwN_62031, area5_62025, line9_62026, near13_62028, far7_62029}; invoke(t132847, NM(1314), SITE(90602), t132848, uint32_t(8)); }); });
return out10_62016;
}
}
bool slabs2_62038 = (equal(get(k0_62037, NM(57), SITE(90603)), TX(33)) || equal(get(k0_62037, NM(57), SITE(90604)), TX(1836))); Value rate_62039 = get(k0_62037, NM(1627), SITE(90605)); bool fresh4_62040 = equal(get(k0_62037, NM(57), SITE(90606)), TX(4999)); bool plain11_62041 = (!equal(get(k0_62037, NM(57), SITE(90607)), TX(2189)) && !equal(get(k0_62037, NM(57), SITE(90608)), TX(1684))); Value D10_62042 = get(K_62018, NM(224), SITE(90609)); Value tar5_62043 = (slabs2_62038 ? Value(0.66) : D10_62042);
Value on13_62045 = Value(function(w9854, "on13", 2, {free4_62027, N8_62020}, 2));
if (stony_62021) {
return ({ ({ const Value t132849 = self; ({ const Value t132850[] = {j_62015, Value(S03_62019), k0_62037, throwN_62031, area5_62025, line9_62026, near13_62028, far7_62029, on13_62045}; invoke(t132849, NM(351), SITE(90610), t132850, uint32_t(9)); }); }); (out10_62016); });
}
if (slabs2_62038) {
{
(void)({ const Value t132851[] = {Value((2.2 * num(rate_62039))), Value(0.0), Value(function(w9855, "", 1, {Value(S03_62019), someLane_62033, on13_62045, k0_62037, area5_62025, w_62017, free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132851, uint32_t(3)); });
(void)({ const Value t132852[] = {Value((1.6 * num(rate_62039))), Value(1.0), Value(function(w9856, "", 1, {Value(S03_62019), someLane_62033, on13_62045, area5_62025, w_62017, free4_62027, N8_62020, out10_62016}, 2))}; call(throwN_62031, undefined, t132852, uint32_t(3)); });
}
} else {
{
(void)({ const Value t132853[] = {Value(({ double t132854 = (num(get(K_62018, NM(128), SITE(90611))) * num(rate_62039)); (t132854 * (truthy(town2_62024) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9857, "", 1, {Value(S03_62019), someLane_62033, on13_62045, area5_62025, w_62017, free4_62027, N8_62020, Value(fresh4_62040), D10_62042, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132853, uint32_t(3)); });
(void)({ const Value t132855[] = {Value((plain11_62041 ? ({ double t132858 = ({ Value t132857 = get(K_62018, NM(2940), SITE(90612)); (num(t132857) * num(({ const Value t132856[] = {rate_62039, Value(0.2)}; call(G.max9_1602, undefined, t132856, uint32_t(2)); }))); }); (t132858 * (truthy(town2_62024) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9858, "", 1, {Value(S03_62019), on13_62045, w_62017, near13_62028, far7_62029, area5_62025, free4_62027, N8_62020, Value(fresh4_62040), D10_62042, out10_62016}, 2))}; call(throwN_62031, undefined, t132855, uint32_t(3)); });
(void)({ const Value t132859[] = {Value((plain11_62041 ? ({ double t132862 = ({ Value t132861 = get(K_62018, NM(96), SITE(90613)); (num(t132861) * num(({ const Value t132860[] = {rate_62039, Value(0.3)}; call(G.max9_1602, undefined, t132860, uint32_t(2)); }))); }); (t132862 * (truthy(town2_62024) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9859, "", 1, {Value(S03_62019), someLane_62033, on13_62045, area5_62025, w_62017, Value(fresh4_62040), D10_62042, free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132859, uint32_t(3)); });
(void)({ const Value t132863[] = {Value((plain11_62041 ? (num(get(K_62018, NM(2941), SITE(90614))) * num(rate_62039)) : 0.0)), Value(3.0), Value(function(w9860, "", 2, {Value(S03_62019), someLane_62033, on13_62045, pit3_62034, D10_62042, w_62017, free4_62027, N8_62020}, 2))}; call(throwN_62031, undefined, t132863, uint32_t(3)); });
double sick_62136 = (truthy(({ const Value t132867 = get(K_62018, NM(641), SITE(90618)); !truthy(t132867) ? t132867 : Value(less(rate_62039, Value(0.7), 1)); })) ? ({ Value t132866 = get(K_62018, NM(641), SITE(90615)); (num(t132866) * num((equal(get(self, NM(50), SITE(90617)), TX(79)) ? ({ const Value t132864 = w_62017; ({ const Value t132865[] = {Value((S03_62019 + 25.0)), Value(function(w9862, "", 1, {}, 2))}; invoke(t132864, NM(329), SITE(90616), t132865, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t132868[] = {Value((plain11_62041 ? (sick_62136 * num(rate_62039)) : 0.0)), Value(4.0), Value(function(w9863, "", 1, {Value(S03_62019), far7_62029, near13_62028, someLane_62033, on13_62045, j_62015, pit3_62034, w_62017, free4_62027, N8_62020, self}, 2))}; call(throwN_62031, undefined, t132868, uint32_t(3)); });
double wide4_62137 = (equal(get(self, NM(50), SITE(90619)), TX(35)) ? 0.085 : 0.065);
(void)({ const Value t132869[] = {Value((plain11_62041 ? (num(get(K_62018, NM(1871), SITE(90620))) * num(rate_62039)) : 0.0)), Value(5.0), Value(function(w9865, "", 1, {Value(S03_62019), on13_62045, w_62017, far7_62029, near13_62028, j_62015, line9_62026, Value(wide4_62137), free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132869, uint32_t(3)); });
(void)({ const Value t132870[] = {Value((plain11_62041 ? (num(get(K_62018, NM(394), SITE(90621))) * num(rate_62039)) : 0.0)), Value(6.0), Value(function(w9866, "", 1, {Value(S03_62019), someLane_62033, on13_62045, j_62015, line9_62026, Value(wide4_62137), w_62017, free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132870, uint32_t(3)); });
bool rail3_62138 = less(get(({ const Value t132871 = w_62017; ({ const Value t132872[] = {Value((S03_62019 + 25.0))}; invoke(t132871, NM(147), SITE(90622), t132872, uint32_t(1)); }); }), NM(535), SITE(90623)), Value(0.3), 1);
(void)({ const Value t132873[] = {Value((((plain11_62041 && !truthy(town2_62024)) && !rail3_62138) ? (num(({ const Value t132874 = get(K_62018, NM(208), SITE(90624)); truthy(t132874) ? t132874 : Value(0.0); })) * num(rate_62039)) : 0.0)), Value(7.0), Value(function(w9867, "", 1, {Value(S03_62019), on13_62045, free4_62027, N8_62020, near13_62028, far7_62029, pit3_62034, self}, 2))}; call(throwN_62031, undefined, t132873, uint32_t(3)); });
}
}
{
bool rail3_62209 = less(get(({ const Value t132875 = w_62017; ({ const Value t132876[] = {Value((S03_62019 + 25.0))}; invoke(t132875, NM(147), SITE(90625), t132876, uint32_t(1)); }); }), NM(535), SITE(90626)), Value(0.3), 1); double dry6_62210 = 1.0;
if (truthy(({ const Value t132878 = ({ const Value t132877 = get(K_62018, NM(210), SITE(90627)); !truthy(t132877) ? t132877 : Value(plain11_62041); }); !truthy(t132878) ? t132878 : Value(!truthy(town2_62024)); }))) {
(void)({ const Value t132879[] = {Value((({ Value t132880 = get(K_62018, NM(210), SITE(90628)); (num(t132880) * (0.4 + (num(rate_62039) * 0.5))); }) * (rail3_62209 ? 0.4 : 1.0))), Value(8.0), Value(function(w9868, "", 1, {Value(S03_62019), on13_62045, Value(dry6_62210), free4_62027, N8_62020, near13_62028, far7_62029, pit3_62034, self}, 2))}; call(throwN_62031, undefined, t132879, uint32_t(3)); });
}
}
if (less(({ const Value t132881 = get(K_62018, NM(2271), SITE(90629)); truthy(t132881) ? t132881 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_62215 = Value(function(w9869, "drip2", 4, {Value(S03_62019), pit3_62034, Value(slabs2_62038), self}, 2)); Value much2_62216 = ({ const Value t132882[] = {Value(1.0), Value((0.45 + (num(get(K_62018, NM(2271), SITE(90630))) * 0.3)))}; call(G.min9_1601, undefined, t132882, uint32_t(2)); });
for (Walk t132883(get(N8_62020, NM(73), SITE(90631))); t132883.next();) { Value i_62224 = t132883.now();
for (Walk t132884(listed({Value(1.0), Value((-1.0))})); t132884.next();) { Value side7_62225 = t132884.now();
{
Value Q6_62226 = ({ const Value t132885 = w_62017; ({ const Value t132886[] = {get(i_62224, NM(78), SITE(90632))}; invoke(t132885, NM(147), SITE(90633), t132886, uint32_t(1)); }); });
{ double l_62227 = 0.0;
for (; ({ double t132889 = l_62227; less(Value(t132889), ({ const Value t132888[] = {Q6_62226, side7_62225}; call(G.lanesOf_276, undefined, t132888, uint32_t(2)); }), 0); }); (l_62227 = (l_62227 + 1.0))) {
{
Value o_62228 = ({ const Value t132890 = self; ({ const Value t132891[] = {get(i_62224, NM(78), SITE(90634)), side7_62225, Value(l_62227)}; invoke(t132890, NM(549), SITE(90635), t132891, uint32_t(3)); }); });
if (!equal(o_62228, null)) {
{ double e_62229 = 0.0;
for (; (e_62229 < 4.0); (e_62229 = (e_62229 + 1.0))) {
{ double p_62230 = 0.0;
for (; (p_62230 < 2.0); (p_62230 = (p_62230 + 1.0))) {
(void)({ const Value t132894[] = {Value(({ Value t132896 = get(i_62224, NM(78), SITE(90636)); (num(t132896) - (num(side7_62225) * ({ double t132895 = (10.4 + (6.6 * e_62229)); (t132895 + (1.5 * p_62230)); }))); })), o_62228, Value((num(much2_62216) * (1.0 - (0.2 * e_62229)))), Value(({ double t132899 = ({ double t132898 = ({ double t132897 = (l_62227 * 8.0); (t132897 + (e_62229 * 2.0)); }); (t132898 + p_62230); }); (t132899 + (less(side7_62225, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_62215, undefined, t132894, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t132900(get(N8_62020, NM(1085), SITE(90637))); t132900.next();) { Value i_62231 = t132900.now();
{ double e_62232 = 0.0;
for (; (e_62232 < 5.0); (e_62232 = (e_62232 + 1.0))) {
(void)({ const Value t132902[] = {Value(({ double t132904 = (({ Value t132903 = get(i_62231, NM(78), SITE(90638)); (num(t132903) - num(get(G.STOP_813, NM(131), SITE(90639)))); }) - 24.0); (t132904 + (6.0 * e_62232)); })), Value(0.0), Value((num(much2_62216) * 0.55)), Value((200.0 + e_62232))}; call(drip2_62215, undefined, t132902, uint32_t(4)); });
} }
}
}
}
for (Walk t132905(({ const Value t132906 = w_62017; ({ const Value t132907[] = {Value((S03_62019 - 90.0)), Value(((S03_62019 + G.CELL7_1594) + 90.0))}; invoke(t132906, NM(431), SITE(90640), t132907, uint32_t(2)); }); })); t132905.next();) { Value t_62233 = t132905.now();
if (equal(get(t_62233, NM(67), SITE(90641)), TX(29))) {
for (Walk t132908(listed({listed({get(t_62233, NM(127), SITE(90642)), Value(1.0)}), listed({get(t_62233, NM(126), SITE(90643)), Value((-1.0))})})); t132908.next();) { const Value t132909 = listOf(t132908.now()); Value X02_62234 = element(t132909, 0.0); Value d_62235 = element(t132909, 1.0);
for (Walk t132910(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t132910.next();) { Value u_62236 = t132910.now();
{ Box* e_62237 = box(Value(0.0)); double m3_62238 = 0.0;
for (bool t132911 = false;; t132911 = true) { if (t132911) { e_62237 = box(e_62237->v); (e_62237->v = Value((num(e_62237->v) + 1.0)));
 } if (!less(e_62237->v, Value(7.0), 0)) break;
{
Value h4_62239 = Value(function(w9871, "h4", 1, {X02_62234, Value(reinterpret_cast<uint64_t>(e_62237), 0), u_62236, d_62235, self}, 2)); double l_62240 = (6.0 + (4.0 * num(({ const Value t132912[] = {Value(0.0)}; call(h4_62239, undefined, t132912, uint32_t(1)); })))); Value X_62241 = add(X02_62234, Value((num(d_62235) * ((m3_62238 + (l_62240 / 2.0)) + 0.2)))); Value o_62242 = (less(d_62235, Value(0.0), 1) ? Value(0.0) : ({ const Value t132913 = self; ({ const Value t132914[] = {X_62241, Value((-1.0)), Value(0.0)}; invoke(t132913, NM(549), SITE(90644), t132914, uint32_t(3)); }); }));
(void)(m3_62238 = ({ double t132915 = m3_62238; (t132915 + (l_62240 * (0.8 + (0.14 * num(e_62237->v))))); }));
if ((((equal(o_62242, null) || less(X_62241, Value(S03_62019), 0)) || less(X_62241, Value((S03_62019 + G.CELL7_1594)), 3)) || equal(get(({ const Value t132916 = self; ({ const Value t132917[] = {X_62241}; invoke(t132916, NM(122), SITE(90645), t132917, uint32_t(1)); }); }), NM(57), SITE(90646)), TX(29)))) {
continue;
}
double r_62243 = (0.24 - (0.012 * num(e_62237->v))); double v_62244 = (less(({ const Value t132918[] = {Value(1.0)}; call(h4_62239, undefined, t132918, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t132919[] = {Value(3.0), X_62241, add(o_62242, u_62236), listed({Value(0.0), Value(0.0), Value(r_62243), Value((l_62240 * 0.3)), Value((0.05 * v_62244)), Value((l_62240 * 0.24)), Value((r_62243 * 0.8)), Value((l_62240 * 0.2)), Value(((-0.05) * v_62244)), Value(((-l_62240) * 0.22)), Value((r_62243 * 0.85)), Value((l_62240 * 0.22)), Value(0.03), Value(((l_62240 * 0.4) * v_62244)), Value((r_62243 * 0.5)), Value((l_62240 * 0.12))}), made(SHAPE(1573), {Value((0.95 * (1.0 - (num(e_62237->v) / 7.5))))})}; call(pit3_62034, undefined, t132919, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t132920 = self; ({ const Value t132921[] = {j_62015, Value(S03_62019), K_62018, throwN_62031, on13_62045, line9_62026, someLane_62033}; invoke(t132920, NM(2942), SITE(90647), t132921, uint32_t(7)); }); });
(void)({ const Value t132922 = self; ({ const Value t132923[] = {N8_62020, Value(S03_62019), line9_62026, area5_62025}; invoke(t132922, NM(958), SITE(90648), t132923, uint32_t(4)); }); });
return out10_62016;
}
// function 49347
Value w9863(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value far7_62029 = c.fn->held_()[1]; const Value near13_62028 = c.fn->held_()[2]; const Value someLane_62033 = c.fn->held_()[3]; const Value on13_62045 = c.fn->held_()[4]; const Value j_62015 = c.fn->held_()[5]; const Value pit3_62034 = c.fn->held_()[6]; const Value w_62017 = c.fn->held_()[7]; const Value free4_62027 = c.fn->held_()[8]; const Value N8_62020 = c.fn->held_()[9];  Value h4_62177 = c[0]; 
double X_62178 = (S03_62019 + ({ Value t133105 = ({ const Value t133104[] = {Value(0.0)}; call(h4_62177, undefined, t133104, uint32_t(1)); }); (num(t133105) * G.CELL7_1594); })); bool side7_62179 = less(({ const Value t133106[] = {Value(1.0)}; call(h4_62177, undefined, t133106, uint32_t(1)); }), Value(0.36), 0); double o_62180 = (side7_62179 ? (less(({ const Value t133107[] = {Value(2.0)}; call(h4_62177, undefined, t133107, uint32_t(1)); }), Value(0.5), 0) ? (f9841(Value(X_62178), w_62017) - 0.75) : (f9840(Value(X_62178), w_62017) + 0.62)) : ({ double t133113 = f9847(Value(X_62178), ({ const Value t133108[] = {Value(2.0)}; call(h4_62177, undefined, t133108, uint32_t(1)); }), w_62017); (t133113 + ({ double t133112 = ({ double t133110 = (less(({ const Value t133109[] = {Value(3.0)}; call(h4_62177, undefined, t133109, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133110 * G.TRACK_289); }); (t133112 * (0.92 + (0.16 * num(({ const Value t133111[] = {Value(4.0)}; call(h4_62177, undefined, t133111, uint32_t(1)); }))))); })); })); Value n3_62181 = add(Value(1.0), ({ const Value t133114[] = {Value((3.3 * Jpow(num(({ const Value t133115[] = {Value(5.0)}; call(h4_62177, undefined, t133115, uint32_t(1)); })), 1.3)))}; call(G.floor4_1599, undefined, t133114, uint32_t(1)); }));
if (!truthy(f9854(Value((X_62178 - 4.0)), Value((X_62178 + 9.0)), free4_62027, N8_62020))) {
return undefined;
}
double at15_62182 = X_62178;
{ Box* e_62183 = box(Value(0.0));
for (bool t133116 = false;; t133116 = true) { if (t133116) { e_62183 = box(e_62183->v); (e_62183->v = Value((num(e_62183->v) + 1.0)));
 } if (!less(e_62183->v, n3_62181, 0)) break;
{
Value g_62184 = Value(function(w9864, "g", 1, {j_62015, Value(reinterpret_cast<uint64_t>(e_62183), 0), h4_62177, self}, 2)); double r_62185 = ((truthy(e_62183->v) ? (0.15 + (0.17 * num(({ const Value t133117[] = {Value(0.0)}; call(g_62184, undefined, t133117, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t133118[] = {Value(0.0)}; call(g_62184, undefined, t133118, uint32_t(1)); }))))) * (side7_62179 ? 1.15 : 1.0)); double long4_62186 = (1.05 + (0.75 * num(({ const Value t133119[] = {Value(1.0)}; call(g_62184, undefined, t133119, uint32_t(1)); }))));
if (truthy(e_62183->v)) {
(void)(at15_62182 = ({ double t133121 = at15_62182; (t133121 + ((0.55 + (r_62185 * long4_62186)) + (1.0 * num(({ const Value t133120[] = {Value(2.0)}; call(g_62184, undefined, t133120, uint32_t(1)); }))))); }));
}
(void)({ const Value t133122[] = {Value(0.0), Value(at15_62182), Value((o_62180 + (truthy(e_62183->v) ? ((num(({ const Value t133123[] = {Value(3.0)}; call(g_62184, undefined, t133123, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f9851(g_62184, r_62185, long4_62186), made(SHAPE(1579), {Value(((0.04 + (0.11 * r_62185)) + (0.02 * num(({ const Value t133124[] = {Value(4.0)}; call(g_62184, undefined, t133124, uint32_t(1)); }))))), ({ const Value t133125[] = {Value(((r_62185 - 0.24) * 3.2))}; call(G.clamp4_256, undefined, t133125, uint32_t(1)); }), ({ double t133126 = ((num(j_62015) * 16.0) + 8.0); add(Value(t133126), e_62183->v); })})}; call(pit3_62034, undefined, t133122, uint32_t(5)); });
(void)(at15_62182 = (at15_62182 + (r_62185 * long4_62186)));
}
} }
return undefined;
}
// arc 49982
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62634 = c[0]; Value seed2_62635 = c[1]; Value ph_62636 = c[2]; 
Value r_62637 = ({ const Value t133838[] = {seed2_62635, Value(19.0)}; call(G.dice3_1638, undefined, t133838, uint32_t(2)); }); Value s2_62638 = ({ const Value t133839[] = {seed2_62635, Value(6.0)}; call(G.hash_260, undefined, t133839, uint32_t(2)); }); double mid5_62639 = (num(W9_62634) * num(({ const Value t133840[] = {Value(0.35), Value(0.65)}; call(r_62637, undefined, t133840, uint32_t(2)); }))); Value bow4_62640 = ({ const Value t133841[] = {Value(0.24), Value(0.36)}; call(r_62637, undefined, t133841, uint32_t(2)); }); Value tilt2_62641 = ({ const Value t133842[] = {Value((-0.1)), Value(0.1)}; call(r_62637, undefined, t133842, uint32_t(2)); }); Value steps3_62642 = ({ const Value t133843[] = {Value(2.2), Value(3.4)}; call(r_62637, undefined, t133843, uint32_t(2)); });
return Value(function(w9934, "", 2, {Value(mid5_62639), W9_62634, s2_62638, ph_62636, bow4_62640, tilt2_62641, steps3_62642}, 2));
}
// now2 50333
Value w9970(const Call& c) { (void)c;      
return ({ const Value t134315 = global(NM(576), SITE(90866)); invoke(t134315, NM(577), SITE(90867), nullptr, uint32_t(0)); });
}
// make6 50856
Value w9993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_63113 = c.fn->held_()[0]; const Value cw_63114 = c.fn->held_()[1]; const Value ch2_63115 = c.fn->held_()[2]; const Value seed2_63116 = c.fn->held_()[3]; const Value p_63117 = c.fn->held_()[4];  Value key8_63124 = c[0]; Value ph_63125 = c[1]; 
Value q3_63126 = made(SHAPE(1601), {key8_63124, kind3_63113, cw_63114, ch2_63115, seed2_63116, p_63117, null, null, ph_63125, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t134537 = G.LOOK5_1683; element(t134537, element(G.KIN2_1684, kind3_63113)); })});
(void)({ const Value t134538 = get(self, NM(467), SITE(91086)); ({ const Value t134539[] = {key8_63124, q3_63126}; invoke(t134538, NM(200), SITE(91087), t134539, uint32_t(2)); }); });
return q3_63126;
}
// function 50939
Value w9997(const Call& c) { (void)c;     Value __63141 = c[0]; Value i_63142 = c[1]; 
return Value((Jmod(num(i_63142), 32.0) == 0.0));
}
// step 51857
Value w10038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63348 = c[0]; Value t135410 = c[1]; if (t135410.undef()) t135410 = Value(object()); const Value t135411 = t135410; needObject(t135411); Value t135412 = get(t135411, NM(78), SITE(91982)); if (t135412.undef()) t135412 = Value(0.0); Value s2_63349 = t135412; Value t135413 = get(t135411, NM(188), SITE(91983)); if (t135413.undef()) t135413 = Value(0.0); Value v_63350 = t135413; Value t135414 = get(t135411, NM(153), SITE(91984)); if (t135414.undef()) t135414 = Value(12.0); Value t_63351 = t135414; Value t135415 = get(t135411, NM(1627), SITE(91985)); if (t135415.undef()) t135415 = Value(1.0); Value rate_63352 = t135415; Value t135416 = get(t135411, NM(115), SITE(91986)); if (t135416.undef()) t135416 = Value(0.0); Value side7_63353 = t135416; 
if (truthy(get(self, NM(305), SITE(91987)))) {
{
(void)({ const Value t135419 = ({ const Value t135417 = get(self, NM(150), SITE(91988)); ({ const Value t135418[] = {s2_63349, t_63351}; invoke(t135417, NM(54), SITE(91989), t135418, uint32_t(2)); }); }); set(self, NM(1311), t135419, SITE(91990)); t135419; });
return get(self, NM(1311), SITE(91991));
}
}
(void)(dt_63348 = ({ const Value t135420[] = {dt_63348, Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t135420, uint32_t(3)); }));
{
double e_63359 = (truthy(get(self, NM(1313), SITE(91992))) ? 1.0 : (1.0 - std::exp(((-num(dt_63348)) / 0.9)))); Value k_63360 = get(self, NM(57), SITE(91993));
for (Keys t135421(get(self, NM(2955), SITE(91994))); t135421.next();) { Value q2_63361 = t135421.now();
(void)({ const Value t135422 = get(self, NM(2955), SITE(91995)); const Value t135423 = q2_63361; const Value t135424 = element(t135422, t135423); const Value t135425 = add(t135424, Value((({ Value t135426 = element(get(self, NM(125), SITE(91996)), q2_63361); (num(t135426) - num(element(get(self, NM(2955), SITE(91997)), q2_63361))); }) * e_63359))); put(t135422, t135423, t135425); t135425; });
}
if (truthy(k_63360)) {
(void)({ const Value t135427 = get(self, NM(2964), SITE(91998)); const Value t135428 = Value(0.0); const Value t135429 = element(t135427, t135428); const Value t135430 = add(t135429, Value(({ double t135432 = ({ Value t135431 = element(get(element(G.SKIES_1671, k_63360), NM(160), SITE(91999)), 0.0); (num(t135431) - num(element(get(self, NM(2964), SITE(92000)), 0.0))); }); (t135432 * (less(element(get(self, NM(2964), SITE(92001)), 1.0), Value(0.001), 0) ? 1.0 : e_63359)); }))); put(t135427, t135428, t135430); t135430; });
}
(void)({ const Value t135433 = get(self, NM(2964), SITE(92002)); const Value t135434 = Value(1.0); const Value t135435 = element(t135433, t135434); const Value t135436 = add(t135435, Value((({ double t135437 = (truthy(k_63360) ? 1.0 : 0.0); (t135437 - num(element(get(self, NM(2964), SITE(92003)), 1.0))); }) * e_63359))); put(t135433, t135434, t135436); t135436; });
}
(void)({ const Value t135438 = self; const Value t135440 = get(t135438, NM(154), SITE(92004)); const Value t135441 = add(t135440, dt_63348); set(t135438, NM(154), t135441, SITE(92005)); t135441; });
(void)({ const Value t135442 = self; const Value t135444 = get(t135442, NM(1173), SITE(92006)); const Value t135445 = add(t135444, dt_63348); set(t135442, NM(1173), t135445, SITE(92007)); t135445; });
double way3_63354 = (num(s2_63349) - num(get(self, NM(78), SITE(92008))));
(void)({ const Value t135446 = s2_63349; set(self, NM(78), t135446, SITE(92009)); t135446; });
(void)({ const Value t135447 = t_63351; set(self, NM(153), t135447, SITE(92010)); t135447; });
(void)({ const Value t135448 = v_63350; set(self, NM(188), t135448, SITE(92011)); t135448; });
if (less(get(self, NM(569), SITE(92012)), Value(1.0), 0)) {
(void)({ const double t135451 = Jmin(1.0, num(({ Value t135450 = get(self, NM(569), SITE(92013)); add(t135450, Value(({ Value t135449 = dt_63348; (num(t135449) / num(get(self, NM(189), SITE(92014)))); }))); }))); set(self, NM(569), Value(t135451), SITE(92015)); t135451; });
}
(void)({ const double t135453 = Jmax(0.0, ({ Value t135452 = get(self, NM(1090), SITE(92016)); (num(t135452) - num(dt_63348)); })); set(self, NM(1090), Value(t135453), SITE(92017)); t135453; });
(void)({ const Value t135454 = self; ({ const Value t135455[] = {dt_63348, Value(way3_63354)}; invoke(t135454, NM(2987), SITE(92018), t135455, uint32_t(2)); }); });
Value o_63355 = ({ const Value t135456 = get(self, NM(150), SITE(92019)); ({ const Value t135457[] = {s2_63349, t_63351}; invoke(t135456, NM(54), SITE(92020), t135457, uint32_t(2)); }); });
Value R5_63356 = ({ const Value t135461 = ({ Value t135459; t135459 = ({ const Value t135460 = get(get(self, NM(79), SITE(92021)), NM(419), SITE(92022)); if (t135460.none()) goto L135458; element(t135460, get(o_63355, NM(404), SITE(92023))); }); L135458: t135459; }); truthy(t135461) ? t135461 : Value(object()); });
(void)({ const double t135462 = (truthy(get(R5_63356, NM(509), SITE(92024))) ? 1.0 : 0.0); set(self, NM(509), Value(t135462), SITE(92025)); t135462; });
(void)({ const Value t135464 = (equal(get(self, NM(577), SITE(92029)), TX(3294)) ? get(o_63355, NM(135), SITE(92026)) : ({ const Value t135463 = get(self, NM(2512), SITE(92027)); !t135463.none() ? t135463 : get(o_63355, NM(135), SITE(92028)); })); set(self, NM(2512), t135464, SITE(92030)); t135464; });
(void)({ const Value t135466 = ({ const Value t135465 = get(o_63355, NM(1664), SITE(92031)); !t135465.none() ? t135465 : get(o_63355, NM(135), SITE(92032)); }); set(self, NM(538), t135466, SITE(92033)); t135466; });
if (({ Value t135467 = get(self, NM(2962), SITE(92034)); equal(t135467, Value(G.RANDOM_1698)); })) {
{
if (truthy(get(self, NM(2970), SITE(92035)))) {
{
(void)({ const Value t135468 = self; ({ const Value t135469[] = {(equal(get(self, NM(2970), SITE(92037)), Value(1.0)) ? Value(0.0) : get(self, NM(2970), SITE(92036)))}; invoke(t135468, NM(1224), SITE(92038), t135469, uint32_t(1)); }); });
(void)(o_63355 = ({ const Value t135470 = get(self, NM(150), SITE(92039)); ({ const Value t135471[] = {s2_63349, t_63351}; invoke(t135470, NM(54), SITE(92040), t135471, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135472 = self; ({ const Value t135473[] = {dt_63348, rate_63352}; invoke(t135472, NM(1741), SITE(92041), t135473, uint32_t(2)); }); });
}
}
}
(void)({ const Value t135474 = self; ({ const Value t135475[] = {dt_63348, o_63355}; invoke(t135474, NM(2988), SITE(92042), t135475, uint32_t(2)); }); });
if (truthy(get(self, NM(1313), SITE(92043)))) {
{
(void)({ const bool t135476 = false; set(self, NM(1313), Value(t135476), SITE(92044)); t135476; });
for (Keys t135477(get(self, NM(392), SITE(92045))); t135477.next();) { Value k_63362 = t135477.now();
(void)({ const double t135478 = 0.0; put(get(self, NM(392), SITE(92046)), k_63362, Value(t135478)); t135478; });
}
{ double i_63363 = 0.0;
for (; (i_63363 < 160.0); (i_63363 = (i_63363 + 1.0))) {
(void)({ const Value t135480 = self; ({ const Value t135481[] = {Value(3.0), o_63355, Value(12.0)}; invoke(t135480, NM(2989), SITE(92047), t135481, uint32_t(3)); }); });
} }
(void)(o_63355 = ({ const Value t135482 = get(self, NM(150), SITE(92048)); ({ const Value t135483[] = {s2_63349, t_63351}; invoke(t135482, NM(54), SITE(92049), t135483, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135484 = self; ({ const Value t135485[] = {Value(({ Value t135486 = dt_63348; (num(t135486) * (less(get(self, NM(1090), SITE(92050)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_63355, rate_63352}; invoke(t135484, NM(2989), SITE(92051), t135485, uint32_t(3)); }); });
}
{
Value F7_63364 = get(self, NM(1425), SITE(92052));
(void)({ const double t135487 = Jmax(0.2, num(get(F7_63364, NM(302), SITE(92053)))); set(self, NM(1308), Value(t135487), SITE(92054)); t135487; });
(void)({ const double t135488 = (0.62 * (0.22 + (0.4 * num(get(F7_63364, NM(1292), SITE(92055)))))); set(self, NM(1827), Value(t135488), SITE(92056)); t135488; });
(void)({ const double t135489 = Jmax(4.0, num(get(F7_63364, NM(302), SITE(92057)))); set(self, NM(362), Value(t135489), SITE(92058)); t135489; });
(void)({ const double t135491 = ({ Value t135490 = get(o_63355, NM(145), SITE(92059)); (num(t135490) - num(get(o_63355, NM(438), SITE(92060)))); }); set(self, NM(131), Value(t135491), SITE(92061)); t135491; });
}
(void)({ const Value t135492 = o_63355; set(self, NM(1311), t135492, SITE(92062)); t135492; });
double a2_63357 = ({ Value t135493 = get(o_63355, NM(134), SITE(92063)); (num(t135493) * (1.0 - num(get(o_63355, NM(1036), SITE(92064))))); }); double b_63358 = ({ Value t135494 = get(o_63355, NM(134), SITE(92065)); (num(t135494) * num(get(o_63355, NM(1036), SITE(92066)))); });
(void)({ const Value t135495 = get(o_63355, NM(205), SITE(92067)); set(self, NM(1023), t135495, SITE(92068)); t135495; });
(void)({ const Value t135503 = ({ const Value t135496[] = {Value((1.0 - ({ double t135502 = ({ double t135501 = ({ double t135499 = ({ double t135497 = (((1.0 - (0.17 * Jpow(a2_63357, 1.2))) * (1.0 - (0.3 * b_63358))) * (1.0 - (0.26 * num(get(o_63355, NM(1307), SITE(92069)))))); (t135497 * (1.0 - (0.2 * num(get(o_63355, NM(2959), SITE(92070)))))); }); (t135499 * (1.0 - (0.3 * num(({ const Value t135498[] = {get(o_63355, NM(1217), SITE(92071)), Value(0.35), Value(1.0)}; call(G.ease_259, undefined, t135498, uint32_t(3)); }))))); }); (t135501 * (1.0 - (0.45 * (1.0 - num(({ const Value t135500[] = {get(o_63355, NM(205), SITE(92072)), Value(60.0), Value(420.0)}; call(G.ease_259, undefined, t135500, uint32_t(3)); })))))); }); (t135502 * (1.0 - (0.1 * num(get(o_63355, NM(1291), SITE(92073)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t135496, uint32_t(3)); }); set(self, NM(512), t135503, SITE(92074)); t135503; });
(void)({ const Value t135504 = self; const Value t135506 = get(t135504, NM(2828), SITE(92075)); const Value t135507 = add(t135506, Value(({ double t135510 = ({ Value t135509 = ({ const Value t135508[] = {Value((num(get(o_63355, NM(115), SITE(92076))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t135508, uint32_t(3)); }); (num(t135509) - num(get(self, NM(2828), SITE(92077)))); }); (t135510 * (1.0 - std::exp(((-num(dt_63348)) * 2.2)))); }))); set(t135504, NM(2828), t135507, SITE(92078)); t135507; });
(void)({ const Value t135513 = ({ const Value t135511 = self; ({ const Value t135512[] = {s2_63349, side7_63353}; invoke(t135511, NM(1019), SITE(92079), t135512, uint32_t(2)); }); }); set(self, NM(2990), t135513, SITE(92080)); t135513; });
return o_63355;
}
// glass 53404
Value w10165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_64055 = c[0]; 
Value key7_64056 = (truthy(get(o_64055, NM(1433), SITE(93765))) ? add(TX(244), get(o_64055, NM(164), SITE(93762))) : ({ Value t137592 = get(o_64055, NM(164), SITE(93763)); add(t137592, ({ const Value t137591 = get(o_64055, NM(727), SITE(93764)); truthy(t137591) ? t137591 : TX(2); })); }));
Value g_64057 = ({ const Value t137593 = G.GLASS5_1753; ({ const Value t137594[] = {key7_64056}; invoke(t137593, NM(197), SITE(93766), t137594, uint32_t(1)); }); });
if (({ Value t137595 = g_64057; !equal(t137595, ({ 0.0; undefined; })); })) {
return g_64057;
}
(void)(g_64057 = null);
if (truthy(get(o_64055, NM(1433), SITE(93767)))) {
{
Value a2_64058 = ({ Value t137596 = G.ART_971; element(t137596, get(o_64055, NM(164), SITE(93768))); });
if (truthy(a2_64058)) {
{
double mid5_64059 = (num(({ Value t137597 = get(a2_64058, NM(716), SITE(93769)); add(t137597, get(a2_64058, NM(665), SITE(93770))); })) / 2.0); Value P15_64060 = Value(array());
for (Walk t137598(({ const Value t137599 = Value(array()); ({ const Value t137600[] = {({ const Value t137601 = get(a2_64058, NM(296), SITE(93771)); truthy(t137601) ? t137601 : Value(array()); })}; invoke(t137599, NM(413), SITE(93772), t137600, uint32_t(1)); }); })); t137598.next();) { Value t_64061 = t137598.now();
(void)({ const Value t137602 = P15_64060; ({ const Value t137603[] = {({ const Value t137606 = ({ const Value t137604 = t_64061; ({ const Value t137605[] = {regex(TX(335), "g")}; invoke(t137604, NM(598), SITE(93773), t137605, uint32_t(1)); }); }); ({ const Value t137607[] = {Value(function(w10166, "", 1, {}, 2))}; invoke(t137606, NM(16), SITE(93774), t137607, uint32_t(1)); }); })}; invoke(t137602, NM(2), SITE(93775), t137603, uint32_t(1)); }); });
}
(void)(g_64057 = made(SHAPE(1624), {f1857(P15_64060, Value(mid5_64059)), listed({Value((num(get(get(a2_64058, NM(746), SITE(93776)), NM(7), SITE(93777))) - mid5_64059)), Value((num(get(get(a2_64058, NM(746), SITE(93778)), NM(8), SITE(93779))) - 0.12))}), listed({Value(((num(get(a2_64058, NM(716), SITE(93780))) - mid5_64059) - 0.12))})}));
}
}
}
} else {
{
Value q2_64064 = ({ Value t137608 = get(o_64055, NM(164), SITE(93781)); f704(t137608, get(o_64055, NM(727), SITE(93782))); }); Value F7_64065 = ({ Value t137610; t137610 = ({ const Value t137611 = q2_64064; if (t137611.none()) goto L137609; get(t137611, NM(387), SITE(93783)); }); L137609: t137610; }); Value last4_64066 = ({ Value t137613; t137613 = ({ Value t137615 = ({ const Value t137614 = q2_64064; if (t137614.none()) goto L137612; get(t137614, NM(715), SITE(93784)); }); element(t137615, (num(lengthOf(get(q2_64064, NM(715), SITE(93785)), SITE(93786))) - 1.0)); }); L137612: t137613; });
if (truthy(F7_64065)) {
{
Value P15_64067 = Value(array());
Value x_64068 = Value(0.0); Value y_64069 = Value(0.0);
for (Walk t137616(({ const Value t137619 = ({ const Value t137618 = get(F7_64065, NM(2749), SITE(93787)); truthy(t137618) ? t137618 : TX(2); }); ({ const Value t137620[] = {regex(TX(6926), "g")}; invoke(t137619, NM(2342), SITE(93788), t137620, uint32_t(1)); }); })); t137616.next();) { const Value t137617 = listOf(t137616.now()); Value k_64071 = element(t137617, 1.0); Value n3_64072 = element(t137617, 2.0);
{
Value v_64073 = ({ const Value t137624 = ({ const Value t137623 = ({ const Value t137621 = n3_64072; ({ const Value t137622[] = {regex(TX(7123), "g")}; invoke(t137621, NM(598), SITE(93789), t137622, uint32_t(1)); }); }); truthy(t137623) ? t137623 : Value(array()); }); ({ const Value t137625[] = {global(NM(597), SITE(93790))}; invoke(t137624, NM(16), SITE(93791), t137625, uint32_t(1)); }); });
if (equal(k_64071, TX(260))) {
(void)({ const Value t137626 = P15_64067; ({ const Value t137627[] = {Value(array())}; invoke(t137626, NM(2), SITE(93792), t137627, uint32_t(1)); }); });
}
if (equal(k_64071, TX(1970))) {
(void)(x_64068 = element(v_64073, 0.0));
} else {
if (equal(k_64071, TX(1709))) {
(void)(y_64069 = element(v_64073, 0.0));
} else {
{
(void)(x_64068 = element(v_64073, (num(lengthOf(v_64073, SITE(93793))) - 2.0)));
(void)(y_64069 = element(v_64073, (num(lengthOf(v_64073, SITE(93794))) - 1.0)));
}
}
}
(void)({ Value t137629; t137629 = ({ const Value t137630 = element(P15_64067, (num(lengthOf(P15_64067, SITE(93795))) - 1.0)); if (t137630.none()) goto L137628; ({ const Value t137631[] = {listed({x_64068, y_64069})}; invoke(t137630, NM(2), SITE(93796), t137631, uint32_t(1)); }); }); L137628: t137629; });
}
}
Value off3_64070 = (!equal(last4_64066, F7_64065) ? element(get(F7_64065, NM(463), SITE(93797)), 0.0) : Value(0.0));
(void)(g_64057 = made(SHAPE(1624), {f1857(P15_64067, get(q2_64064, NM(620), SITE(93798))), ({ const Value t137633 = get(last4_64066, NM(665), SITE(93799)); !truthy(t137633) ? t137633 : listed({Value(({ Value t137632 = add(element(get(last4_64066, NM(665), SITE(93800)), 0.0), off3_64070); (num(t137632) - num(get(q2_64064, NM(620), SITE(93801)))); })), Value((num(element(get(last4_64066, NM(665), SITE(93802)), 1.0)) - 0.12))}); }), listed({Value((({ Value t137634 = get(F7_64065, NM(716), SITE(93803)); (num(t137634) - num(get(q2_64064, NM(620), SITE(93804)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t137635 = G.GLASS5_1753; ({ const Value t137636[] = {key7_64056, g_64057}; invoke(t137635, NM(200), SITE(93805), t137636, uint32_t(2)); }); });
return g_64057;
}
// function 53413
Value w10166(const Call& c) { (void)c;     Value p_64062 = c[0]; 
return ({ const Value t137639 = ({ const Value t137637 = p_64062; ({ const Value t137638[] = {TX(1)}; invoke(t137637, NM(20), SITE(93806), t137638, uint32_t(1)); }); }); ({ const Value t137640[] = {Value(function(w10167, "", 1, {}, 2))}; invoke(t137639, NM(16), SITE(93807), t137640, uint32_t(1)); }); });
}
// wrap2 53889
double f10201(double v_64516, double from4_64517, double n3_64518) { 
return (from4_64517 + Jmod((Jmod((v_64516 - from4_64517), n3_64518) + n3_64518), n3_64518));
}
// d 54287
Value w10230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_64896 = c[0]; Value f3_64897 = c[1]; Value t139003 = c[2]; if (t139003.undef()) t139003 = Value(1.0); Value s2_64898 = t139003; Value lw_64899 = c[3]; 
Value x_64900 = get(self, NM(7), SITE(94938)); Value q2_64901 = ({ const Value t139004[] = {d_64896}; call(G.P22_1763, undefined, t139004, uint32_t(1)); });
if (truthy(f3_64897)) {
{
(void)({ const Value t139005 = f3_64897; set(x_64900, NM(27), t139005, SITE(94939)); t139005; });
(void)({ const Value t139006 = x_64900; ({ const Value t139007[] = {q2_64901}; invoke(t139006, NM(182), SITE(94940), t139007, uint32_t(1)); }); });
}
}
if (truthy(s2_64898)) {
{
(void)({ const Value t139008 = (equal(s2_64898, Value(1.0)) ? G.INK4_1760 : s2_64898); set(x_64900, NM(179), t139008, SITE(94941)); t139008; });
(void)({ const Value t139011 = ({ const Value t139009 = self; ({ const Value t139010[] = {lw_64899}; invoke(t139009, NM(4), SITE(94942), t139010, uint32_t(1)); }); }); set(x_64900, NM(183), t139011, SITE(94943)); t139011; });
(void)({ const Value t139012 = x_64900; ({ const Value t139013[] = {q2_64901}; invoke(t139012, NM(184), SITE(94944), t139013, uint32_t(1)); }); });
}
}
return undefined;
}
// bench 54669
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value p_65045 = c[0]; Value t139412 = c[1]; if (t139412.undef()) t139412 = Value(object()); Value s2_65046 = t139412; 
(void)({ const Value t139413 = p_65045; ({ const Value t139414[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t139413, NM(341), SITE(95167), t139414, uint32_t(3)); }); });
for (Walk t139415(listed({Value(0.06), Value(1.46)})); t139415.next();) { Value a2_65047 = t139415.now();
(void)({ const Value t139416 = p_65045; ({ const Value t139417[] = {a2_65047, Value(0.0), Value(0.08), Value(0.8), G.OLD_1768}; invoke(t139416, NM(158), SITE(95168), t139417, uint32_t(5)); }); });
}
(void)({ const Value t139418 = p_65045; ({ const Value t139419[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7172)}; invoke(t139418, NM(158), SITE(95169), t139419, uint32_t(5)); }); });
(void)({ const Value t139420 = p_65045; ({ const Value t139421[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t139422 = p_65045; ({ const Value t139423[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7173)}), listed({Value(1.0), TX(4305)})}; invoke(t139422, NM(266), SITE(95170), t139423, uint32_t(6)); }); })}; invoke(t139420, NM(158), SITE(95171), t139421, uint32_t(5)); }); });
for (Walk t139424(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t139424.next();) { const Value t139425 = listOf(t139424.now()); Value a2_65048 = element(t139425, 0.0); Value b_65049 = element(t139425, 1.0);
(void)({ const Value t139426 = p_65045; ({ const Value t139427[] = {listed({listed({a2_65048, Value(0.868)}), listed({b_65049, Value(0.866)})}), TX(7174), Value(0.012)}; invoke(t139426, NM(204), SITE(95172), t139427, uint32_t(3)); }); });
}
(void)({ const Value t139428 = p_65045; ({ const Value t139429[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3905)}; invoke(t139428, NM(158), SITE(95173), t139429, uint32_t(5)); }); });
(void)({ const Value t139430 = p_65045; ({ const Value t139431[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1770}; invoke(t139430, NM(143), SITE(95174), t139431, uint32_t(4)); }); });
return undefined;
}
// function 54765
Value w10278(const Call& c) { (void)c;   const Value s2_65078 = c.fn->held_()[0];  Value p2_65082 = c[0]; 
Value q2_65083 = ({ const Value t139560 = get(s2_65078, NM(2490), SITE(95247)); !t139560.none() ? t139560 : Value(0.7); }); Value u_65084 = get(s2_65078, NM(153), SITE(95248));
(void)({ const Value t139561 = p2_65082; ({ const Value t139562[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7204), Value(0.0)}; invoke(t139561, NM(158), SITE(95249), t139562, uint32_t(6)); }); });
(void)({ const Value t139563 = p2_65082; ({ const Value t139564[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7205), Value(0.0)}; invoke(t139563, NM(158), SITE(95250), t139564, uint32_t(6)); }); });
(void)({ const Value t139565 = p2_65082; ({ const Value t139566[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7206), Value(0.0)}; invoke(t139565, NM(158), SITE(95251), t139566, uint32_t(6)); }); });
{ double n3_65089 = 0.0;
for (; (n3_65089 < 9.0); (n3_65089 = (n3_65089 + 1.0))) {
{
double X_65090 = ((0.05 + Jmod((Jmod(({ double t139568 = (n3_65089 * 0.06); (t139568 - (num(u_65084) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t139569 = p2_65082; ({ const Value t139570[] = {Value(X_65090), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_65089) & i32(1.0))) ? TX(1718) : TX(1715)), Value(0.0)}; invoke(t139569, NM(158), SITE(95252), t139570, uint32_t(6)); }); });
}
} }
(void)({ const Value t139571 = p2_65082; ({ const Value t139572[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7207), Value(0.006)}; invoke(t139571, NM(204), SITE(95253), t139572, uint32_t(3)); }); });
double a2_65085 = (0.16 + (0.03 * std::sin((num(u_65084) * 0.7)))); double b_65086 = (0.15 + (0.04 * std::sin(((num(u_65084) * 0.53) + 1.0))));
(void)({ const Value t139573 = p2_65082; ({ const Value t139574[] = {({ const Value t139575 = get(s2_65078, NM(127), SITE(95254)); !t139575.none() ? t139575 : Value(36.0); }), Value(b_65086), Value(0.2), Value(0.055), made(SHAPE(1630), {({ const Value t139576 = get(s2_65078, NM(3026), SITE(95255)); !t139576.none() ? t139576 : Value(0.0); }), Value(1.0), Value(((-num(u_65084)) * 30.0))})}; invoke(t139573, NM(1072), SITE(95256), t139574, uint32_t(5)); }); });
(void)({ const Value t139577 = p2_65082; ({ const Value t139578[] = {({ const Value t139579 = get(s2_65078, NM(126), SITE(95257)); !t139579.none() ? t139579 : Value(0.0); }), Value(a2_65085), Value(0.125), Value(0.068), made(SHAPE(1630), {({ const Value t139580 = get(s2_65078, NM(2946), SITE(95258)); !t139580.none() ? t139580 : Value(0.0); }), Value(1.0), Value(((-num(u_65084)) * 30.0))})}; invoke(t139577, NM(1072), SITE(95259), t139578, uint32_t(5)); }); });
if (truthy(get(s2_65078, NM(125), SITE(95260)))) {
{
(void)({ const Value t139581 = p2_65082; ({ const Value t139582[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7208), Value(0.0)}; invoke(t139581, NM(158), SITE(95261), t139582, uint32_t(6)); }); });
(void)({ const Value t139583 = p2_65082; ({ const Value t139584[] = {get(s2_65078, NM(125), SITE(95262)), Value(0.16), Value(0.355), Value(0.036), TX(402)}; invoke(t139583, NM(153), SITE(95263), t139584, uint32_t(5)); }); });
}
}
double bad_65087 = (1.0 - num(q2_65083));
{ double n3_65091 = 0.0;
for (; (n3_65091 < (70.0 * bad_65087)); (n3_65091 = (n3_65091 + 1.0))) {
{
double r_65092 = Jmod(std::fabs((std::sin(({ double t139586 = (n3_65091 * 91.7); (t139586 + (std::floor((num(u_65084) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_65093 = Jmod(std::fabs((std::sin(({ double t139587 = (n3_65091 * 47.3); (t139587 + (std::floor((num(u_65084) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t139588 = p2_65082; ({ const Value t139589[] = {Value((0.05 + (r_65092 * 0.39))), Value((0.095 + (z_65093 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_65091) & i32(1.0))) ? TX(7209) : TX(7210)), Value(0.0)}; invoke(t139588, NM(158), SITE(95264), t139589, uint32_t(6)); }); });
}
} }
double y_65088 = (0.095 + (0.31 - Jmod((num(u_65084) * (0.05 + (0.2 * bad_65087))), 0.31)));
(void)({ const Value t139590 = p2_65082; ({ const Value t139591[] = {Value(0.05), Value(y_65088), Value(0.39), Value((0.02 + (0.03 * bad_65087))), TX(5500), Value(0.0)}; invoke(t139590, NM(158), SITE(95265), t139591, uint32_t(6)); }); });
if (less(get(p2_65082, NM(164), SITE(95266)), Value(55.0), 1)) {
{ double n3_65094 = 0.0;
for (; (n3_65094 < 15.0); (n3_65094 = (n3_65094 + 1.0))) {
(void)({ const Value t139593 = p2_65082; ({ const Value t139594[] = {Value(0.05), Value((0.1 + (n3_65094 * 0.0205))), Value(0.39), Value(0.006), TX(820), Value(0.0)}; invoke(t139593, NM(158), SITE(95267), t139594, uint32_t(6)); }); });
} }
}
return undefined;
}
// put7 55902
Value w10391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_65410 = c.fn->held_()[0]; const Value dir_65416 = c.fn->held_()[1]; const Value rnd5_65419 = c.fn->held_()[2]; const Value ds_65413 = c.fn->held_()[3]; const Value col_65415 = c.fn->held_()[4];  Value o_65427 = c[0]; 
if (({ Value t140383 = lengthOf(get(self, NM(204), SITE(95693)), SITE(95694)); less(t140383, Value((G.MOST8_1872 + 190.0)), 0); })) {
(void)({ const Value t140384 = get(self, NM(204), SITE(95695)); ({ const Value t140385[] = {({ Obj* t140386 = object(10); t140386->put(NM(114), Value((num(X_65410) - ((num(dir_65416) * num(call(rnd5_65419, undefined, nullptr, uint32_t(0)))) * num(ds_65413))))); t140386->put(NM(203), Value((0.06 + (0.1 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))); t140386->put(NM(153), Value(0.0)); t140386->put(NM(1344), Value(false)); t140386->put(NM(57), TX(7382)); t140386->put(NM(194), col_65415); t140386->put(NM(266), call(rnd5_65419, undefined, nullptr, uint32_t(0))); t140386->put(NM(146), Value(Jmod(({ const Value t140387 = self; const double t140389 = num(get(t140387, NM(146), SITE(95696))); const double t140390 = (t140389 + 1.0); set(t140387, NM(146), Value(t140390), SITE(95697)); t140389; }), 3.0))); t140386->put(NM(78), Value(1.0)); copyInto(t140386, o_65427); Value{t140386}; })}; invoke(t140384, NM(2), SITE(95698), t140385, uint32_t(1)); }); });
}
return undefined;
}
// clear 57327
Value w10463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t141048(get(self, NM(265), SITE(96143))); t141048.next();) { const Value t141049 = listOf(t141048.now()); Value k_65790 = element(t141049, 0.0); Value e_65791 = element(t141049, 1.0);
(void)({ const Value t141050 = self; ({ const Value t141051[] = {k_65790, e_65791}; invoke(t141050, NM(1057), SITE(96144), t141051, uint32_t(2)); }); });
}
return undefined;
}
// h4 63783
Value f10620(Value q2_66912, Value T5_66907, Value p_66908) { Globals& G = *now_; 
return ({ const Value t143758[] = {({ double t143759 = (num(get(T5_66907, NM(266), SITE(97812))) * 7.0); add(Value(t143759), get(p_66908, NM(141), SITE(97813))); }), Value(double(i32(num(get(T5_66907, NM(139), SITE(97814)))) | i32(0.0))), q2_66912}; call(G.hash_260, undefined, t143758, uint32_t(3)); });
}
Value w10620(const Call& c) { (void)c; const Value T5_66907 = c.fn->held_()[0]; const Value p_66908 = c.fn->held_()[1]; return Value(f10620(c[0], T5_66907, p_66908)); }
// open2 64136
Value w10662(const Call& c) { (void)c;     Value e_67105 = c[0]; 
return Value((less(get(e_67105, NM(358), SITE(98162)), Value(0.25), 0) && less(get(e_67105, NM(224), SITE(98163)), Value(0.6), 0)));
}
// heartsOf2 64456
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value world_67345 = c[0]; Value t_67346 = c[1]; 
if (({ Value t144735 = get(t_67346, NM(2739), SITE(98397)); equal(t144735, ({ 0.0; undefined; })); })) {
(void)({ const Value t144737 = ({ const Value t144736[] = {world_67345, t_67346}; call(G.middle_2107, undefined, t144736, uint32_t(2)); }); set(t_67346, NM(2739), t144737, SITE(98398)); t144737; });
}
return (truthy(get(t_67346, NM(2739), SITE(98400))) ? listed({get(t_67346, NM(2739), SITE(98399))}) : Value(array()));
}
// chest 64547
Value w10723(const Call& c) { (void)c;     Value e_67364 = c[0]; 
return Value((less(get(e_67364, NM(359), SITE(98433)), Value(270.0), 1) && less(get(e_67364, NM(359), SITE(98434)), Value(358.0), 0)));
}
// disc 65761
Value w10843(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_67810 = c.fn->held_()[0]; const Value X_67811 = c.fn->held_()[1]; const Value Y_67812 = c.fn->held_()[2]; const Value m3_67807 = c.fn->held_()[3]; const Value ink2_67808 = c.fn->held_()[4]; const Value x_67805 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value a2_67831 = c[0]; Value b_67832 = c[1]; Value r_67833 = c[2]; Value f3_67834 = c[3]; Value s2_67835 = c[4]; 
(void)({ const Value t145742 = c2_67810; invoke(t145742, NM(180), SITE(99041), nullptr, uint32_t(0)); });
(void)({ const Value t145743 = c2_67810; ({ const Value t145744[] = {f10838(a2_67831, x_67805, m3_67807, dir_67809), Value(f10839(b_67832, y_67806, m3_67807)), Value((num(r_67833) * num(m3_67807))), Value(0.0), Value(G.TAU35_2157)}; invoke(t145743, NM(196), SITE(99042), t145744, uint32_t(5)); }); });
if (truthy(f3_67834)) {
{
(void)({ const Value t145745 = f3_67834; set(c2_67810, NM(27), t145745, SITE(99043)); t145745; });
(void)({ const Value t145746 = c2_67810; invoke(t145746, NM(182), SITE(99044), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67835)) {
{
(void)({ const Value t145747 = ink2_67808; set(c2_67810, NM(179), t145747, SITE(99045)); t145747; });
(void)({ const Value t145748 = c2_67810; invoke(t145748, NM(184), SITE(99046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 66631
Value w10903(const Call& c) { (void)c;     Value a2_68196 = c[0]; 
return listed({listed({a2_68196, Value(0.0)}), listed({a2_68196, Value(2.6)})});
}
// function 66955
Value w10936(const Call& c) { (void)c;   const double breath_68389 = num(c.fn->held_()[0]);  Value p_68398 = c[0]; 
return listed({element(p_68398, 0.0), add(element(p_68398, 1.0), Value(breath_68389))});
}
// room 67469
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value i_68684 = c[0]; 
return (equal(({ const Value t148246[] = {TX(35), i_68684}; call(G.kindOf_641, undefined, t148246, uint32_t(2)); }), TX(145)) ? G.SWEPTROOM_2217 : made(SHAPE(1677), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(99)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// function 67533
Value w11001(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_68724 = c.fn->held_()[0]; const Value off3_68723 = c.fn->held_()[1]; const Value b_68720 = c.fn->held_()[2]; const double on13_68722 = num(c.fn->held_()[3]);  Value q2_68727 = c[0]; Value i_68728 = c[1]; 
return ({ const Value t148406[] = {({ const Value t148407[] = {q2_68727, element(dry6_68724, i_68728), ({ const Value t148408[] = {off3_68723}; call(G.clamp4_256, undefined, t148408, uint32_t(1)); })}; call(G.mix3_257, undefined, t148407, uint32_t(3)); }), element(b_68720, i_68728), Value(on13_68722)}; call(G.mix3_257, undefined, t148406, uint32_t(3)); });
}
// slickrock 67560
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value X_68765 = c[0]; Value z_68766 = c[1]; Value base10_68767 = c[2]; Value k_68768 = c[3]; Value sd_68769 = c[4]; 
double off3_68770 = Jmax(0.0, (num(z_68766) - 36.0)); Value q2_68771 = ({ const Value t148432[] = {sd_68769, add(Value(1440.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.16) + 50.0)))}; call(G.noise_261, undefined, t148432, uint32_t(3)); }); Value R5_68772 = ({ const Value t148433[] = {sd_68769, add(Value(1430.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t148433, uint32_t(3)); });
if (less(z_68766, Value(400.0), 0)) {
return Value(({ Value t148436 = ({ Value t148434 = add(base10_68767, Value((off3_68770 * (0.012 + (0.03 * num(R5_68772)))))); add(t148434, Value(((0.6 + (off3_68770 * 0.012)) * num(q2_68771)))); }); (num(t148436) - (1.6 * num(({ const Value t148435[] = {Value(off3_68770), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t148435, uint32_t(3)); })))); }));
}
Value H6_68773 = ({ const Value t148437 = element(G.WALL_2227, z_68766); !t148437.none() ? t148437 : Value((less(z_68766, Value(700.0), 0) ? 17.0 : (less(z_68766, Value(1300.0), 0) ? 40.0 : (less(z_68766, Value(2600.0), 0) ? 92.0 : (less(z_68766, Value(5000.0), 0) ? 170.0 : (less(z_68766, Value(9000.0), 0) ? 260.0 : (less(z_68766, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_68774 = ({ const Value t148438[] = {sd_68769, X_68765, z_68766}; call(G.mesa2_2226, undefined, t148438, uint32_t(3)); }); double up6_68775 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t148439[] = {sd_68769, add(Value(1764.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.7) + 200.0)))}; call(G.noise_261, undefined, t148439, uint32_t(3)); })))));
return ({ Value t148445 = ({ Value t148442 = ({ Value t148441 = ({ Value t148440 = add(base10_68767, Value((off3_68770 * 0.01))); add(t148440, Value((6.0 * num(R5_68772)))); }); add(t148441, Value((1.6 * num(q2_68771)))); }); add(t148442, Value(((num(H6_68773) * num(M7_68774)) * up6_68775))); }); add(t148445, Value((({ double t148444 = (num(H6_68773) * 0.12); (t148444 * Jmax(0.0, num(({ const Value t148443[] = {sd_68769, add(Value(1766.0), k_68768), Value((num(X_68765) / ((num(z_68766) * 0.06) + 20.0)))}; call(G.noise_261, undefined, t148443, uint32_t(3)); })))); }) * num(M7_68774)))); });
}
// share 67923
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68879 = c.fn->held_()[0]; const Value sd_68888 = c.fn->held_()[1]; const Value n3_68880 = c.fn->held_()[2]; const Value z_68881 = c.fn->held_()[3];  Value X_68897 = c[0]; 
return Value(({ Value t148596 = ({ const Value t148592 = ({ const Value t148591[] = {K_68879, TX(6487)}; call(G.share3_2231, undefined, t148591, uint32_t(2)); }); ({ const Value t148593[] = {X_68897}; call(t148592, undefined, t148593, uint32_t(1)); }); }); (num(t148596) * num(({ const Value t148594[] = {({ const Value t148595[] = {sd_68888, add(Value(1757.0), n3_68880), Value((num(X_68897) / (num(z_68881) * 0.5)))}; call(G.noise_261, undefined, t148595, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_259, undefined, t148594, uint32_t(3)); }))); }));
}
// natbridge 69698
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_69396 = c[0]; Value i_69397 = c[1]; Value T5_69398 = c[2]; 
Value m3_69399 = get(T5_69398, NM(265), SITE(101302)); Value P15_69400 = ({ const Value t149515[] = {K_69396, T5_69398, made(SHAPE(1332), {({ const Value t149516 = K_69396; ({ const Value t149517[] = {Value(0.8), m3_69399}; invoke(t149516, NM(34), SITE(101303), t149517, uint32_t(2)); }); }), Value((less(({ const Value t149518 = T5_69398; ({ const Value t149519[] = {Value(1.0)}; invoke(t149518, NM(158), SITE(101304), t149519, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149515, uint32_t(3)); }); Value c2_69401 = get(K_69396, NM(160), SITE(101305)); Value out10_69402 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_69403 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_69404 = ({ const Value t149520[] = {K_69396}; call(G.dusk2_2192, undefined, t149520, uint32_t(1)); });
(void)({ const Value t149521 = c2_69401; invoke(t149521, NM(180), SITE(101306), nullptr, uint32_t(0)); });
(void)({ const Value t149522 = out10_69402; ({ const Value t149523[] = {Value(function(w11161, "", 2, {c2_69401, P15_69400}, 2))}; invoke(t149522, NM(21), SITE(101307), t149523, uint32_t(1)); }); });
(void)({ const Value t149524 = hole5_69403; ({ const Value t149525[] = {Value(function(w11162, "", 1, {c2_69401, P15_69400}, 2))}; invoke(t149524, NM(21), SITE(101308), t149525, uint32_t(1)); }); });
(void)({ const Value t149526 = c2_69401; invoke(t149526, NM(185), SITE(101309), nullptr, uint32_t(0)); });
(void)({ const Value t149531 = ({ const Value t149527 = P15_69400; ({ const Value t149528[] = {({ const Value t149529 = K_69396; ({ const Value t149530[] = {G.RED10_2319, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_69404)))}; invoke(t149529, NM(264), SITE(101310), t149530, uint32_t(3)); }); })}; invoke(t149527, NM(194), SITE(101311), t149528, uint32_t(1)); }); }); set(c2_69401, NM(27), t149531, SITE(101312)); t149531; });
(void)({ const Value t149532 = c2_69401; invoke(t149532, NM(182), SITE(101313), nullptr, uint32_t(0)); });
(void)({ const double t149533 = 0.9; set(c2_69401, NM(183), Value(t149533), SITE(101314)); t149533; });
(void)({ const Value t149534 = c2_69401; invoke(t149534, NM(184), SITE(101315), nullptr, uint32_t(0)); });
(void)({ const Value t149535 = c2_69401; invoke(t149535, NM(35), SITE(101316), nullptr, uint32_t(0)); });
(void)({ const Value t149536 = c2_69401; invoke(t149536, NM(317), SITE(101317), nullptr, uint32_t(0)); });
{ double e_69408 = 0.0;
for (; (e_69408 < 7.0); (e_69408 = (e_69408 + 1.0))) {
{
double b_69409 = ((-4.0) + (e_69408 * 7.4));
(void)({ const Value t149538 = P15_69400; ({ const Value t149539[] = {listed({listed({Value((-106.0)), Value(b_69409)}), listed({Value((-40.0)), Value((b_69409 + 1.5))}), listed({Value(30.0), Value((b_69409 + 0.6))}), listed({Value(108.0), Value((b_69409 + 2.0))}), listed({Value(108.0), Value((b_69409 + 4.2))}), listed({Value(20.0), Value((b_69409 + 3.0))}), listed({Value((-50.0)), Value((b_69409 + 3.6))}), listed({Value((-106.0)), Value((b_69409 + 2.0))})}), ({ const Value t149540 = K_69396; ({ const Value t149541[] = {({ const Value t149542 = get(K_69396, NM(192), SITE(101318)); ({ const Value t149543[] = {(truthy(double(i32(e_69408) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t149542, NM(297), SITE(101319), t149543, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_69396, NM(192), SITE(101320)), NM(293), SITE(101321)))))))}; invoke(t149540, NM(263), SITE(101322), t149541, uint32_t(2)); }); }), Value(false)}; invoke(t149538, NM(275), SITE(101323), t149539, uint32_t(3)); }); });
}
} }
(void)({ const Value t149544 = P15_69400; ({ const Value t149545[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t149544, NM(280), SITE(101324), t149545, uint32_t(2)); }); });
(void)({ const Value t149546 = c2_69401; invoke(t149546, NM(40), SITE(101325), nullptr, uint32_t(0)); });
(void)({ const Value t149547 = P15_69400; ({ const Value t149548[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t149549 = K_69396; ({ const Value t149550[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149549, NM(310), SITE(101326), t149550, uint32_t(2)); }); }), Value(false)}; invoke(t149547, NM(275), SITE(101327), t149548, uint32_t(3)); }); });
(void)({ const Value t149551 = P15_69400; ({ const Value t149552[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t149553 = K_69396; ({ const Value t149554[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149553, NM(310), SITE(101328), t149554, uint32_t(2)); }); }), Value(false)}; invoke(t149551, NM(275), SITE(101329), t149552, uint32_t(3)); }); });
{ double e_69410 = 0.0;
for (; (e_69410 < 5.0); (e_69410 = (e_69410 + 1.0))) {
(void)({ const Value t149556 = P15_69400; ({ const Value t149557[] = {Value(({ double t149559 = ((-34.0) + (e_69410 * 17.0)); (t149559 + (5.0 * num(({ const Value t149558[] = {get(i_69397, NM(137), SITE(101330)), Value(e_69410)}; call(G.hash_260, undefined, t149558, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t149560[] = {get(i_69397, NM(137), SITE(101331)), Value(e_69410), Value(1.0)}; call(G.hash_260, undefined, t149560, uint32_t(3)); }))))), TX(91), Value(e_69410)}; invoke(t149556, NM(291), SITE(101332), t149557, uint32_t(5)); }); });
} }
return undefined;
}
// guitar 71148
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_70315 = c[0]; Value q2_70316 = c[1]; Value T5_70317 = c[2]; 
Value P15_70318 = f139(K_70315, T5_70317, undefined);
(void)({ const Value t152071[] = {P15_70318, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_70316, NM(141), SITE(102911))}; call(G.rockOf_2354, undefined, t152071, uint32_t(6)); });
(void)({ const Value t152072[] = {K_70315, q2_70316, Value(0.0), made(SHAPE(1723), {Value(1.0), TX(1078), TX(1077), Value(1.0), Value(2.0), TX(7944)})}; call(G.doer_2345, undefined, t152072, uint32_t(4)); });
(void)({ const Value t152073[] = {K_70315, q2_70316, Value(2.6), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152073, uint32_t(5)); });
if (less(get(get(K_70315, NM(192), SITE(102912)), NM(224), SITE(102913)), Value(0.5), 1)) {
(void)({ const Value t152074[] = {K_70315, P15_70318, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2355, undefined, t152074, uint32_t(5)); });
}
return undefined;
}
// swimmers 71538
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_70541 = c[0]; Value q2_70542 = c[1]; Value T5_70543 = c[2]; 
if (!truthy(({ const Value t152623[] = {K_70541, q2_70542}; call(G.byWater_2338, undefined, t152623, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t152624[] = {K_70541}; call(G.out5_2340, undefined, t152624, uint32_t(1)); }))) {
return undefined;
}
Value P15_70544 = f139(K_70541, T5_70543, undefined);
{ double e_70545 = 0.0;
for (; (e_70545 < 3.0); (e_70545 = (e_70545 + 1.0))) {
{
(void)({ const Value t152626 = P15_70544; ({ const Value t152627[] = {Value(((-4.0) + (e_70545 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t152628 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t152628, e_70545); }), Value(false)}; invoke(t152626, NM(113), SITE(103244), t152627, uint32_t(6)); }); });
(void)({ const Value t152629[] = {K_70541, q2_70542, Value(((-3.0) + (e_70545 * 2.7))), made(SHAPE(1746), {((e_70545 == 1.0) ? TX(1291) : TX(1197)), TX(7968), Value((truthy(double(i32(e_70545) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_70545)}; call(G.one4_2343, undefined, t152629, uint32_t(5)); });
}
} }
(void)({ const Value t152630 = K_70541; ({ const Value t152631[] = {add(get(q2_70542, NM(78), SITE(103245)), Value(5.0)), get(q2_70542, NM(139), SITE(103246)), ({ const Value t152632[] = {K_70541, get(q2_70542, NM(141), SITE(103247)), made(SHAPE(1747), {Value(1.0), TX(7969), TX(1291)})}; call(G.kids_469, undefined, t152632, uint32_t(3)); })}; invoke(t152630, NM(157), SITE(103248), t152631, uint32_t(3)); }); });
(void)({ const Value t152633 = P15_70544; ({ const Value t152634[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t152633, NM(262), SITE(103249), t152634, uint32_t(4)); }); });
(void)({ const Value t152635 = P15_70544; ({ const Value t152636[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t152635, NM(262), SITE(103250), t152636, uint32_t(5)); }); });
return undefined;
}
// function 73659
Value w11548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71647 = c[0]; 
return ({ const Value t155120[] = {add(s2_71647, Value(20.0)), made(SHAPE(1773), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2401, undefined, t155120, uint32_t(2)); });
}
// function 74652
Value w11699(const Call& c) { (void)c;     Value a2_72310 = c[0]; Value b_72311 = c[1]; 
return Value(({ Value t156685 = element(b_72311, 1.0); (num(t156685) - num(element(a2_72310, 1.0))); }));
}
// baobab 74661
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K_72312 = c[0]; Value i_72313 = c[1]; Value T5_72314 = c[2]; 
if (!truthy(({ const Value t156690[] = {K_72312, i_72313, Value((-14.0)), Value(14.0)}; call(G.wide2_2457, undefined, t156690, uint32_t(4)); }))) {
return undefined;
}
Value P15_72315 = ({ const Value t156691[] = {K_72312, i_72313, T5_72314}; call(G.at6_2456, undefined, t156691, uint32_t(3)); }); double h4_72316 = (11.0 + (4.0 * num(({ const Value t156692 = T5_72314; ({ const Value t156693[] = {Value(1.0)}; invoke(t156692, NM(158), SITE(105630), t156693, uint32_t(1)); }); })))); double w_72317 = (2.1 + (0.8 * num(({ const Value t156694 = T5_72314; ({ const Value t156695[] = {Value(2.0)}; invoke(t156694, NM(158), SITE(105631), t156695, uint32_t(1)); }); })))); Value bark2_72318 = ({ const Value t156696 = T5_72314; ({ const Value t156697[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t156696, NM(270), SITE(105632), t156697, uint32_t(1)); }); }); Value ends4_72320 = Value(array());
(void)({ Value t156699; t156699 = ({ const Value t156700 = T5_72314; const Value t156701 = get(t156700, NM(341), SITE(105633)); if (t156701.none()) goto L156698; ({ const Value t156702[] = {({ const Value t156703 = P15_72315; ({ const Value t156704[] = {Value(0.0)}; invoke(t156703, NM(114), SITE(105634), t156704, uint32_t(1)); }); }), ({ const Value t156705 = P15_72315; ({ const Value t156706[] = {Value(0.0)}; invoke(t156705, NM(271), SITE(105635), t156706, uint32_t(1)); }); }), Value(4.0)}; call(t156701, t156700, t156702, uint32_t(3)); }); }); L156698: t156699; });
for (Walk t156707(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t156707.next();) { Value a2_72331 = t156707.now();
(void)f11702(((num(a2_72331) * w_72317) * 0.62), (h4_72316 * 0.56), a2_72331, ((h4_72316 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_72331))))), 0.62, 2.0, P15_72315, bark2_72318, T5_72314, ends4_72320);
}
(void)({ const Value t156708 = P15_72315; ({ const Value t156709[] = {listed({listed({Value(((-w_72317) * 1.3)), Value(0.0)}), listed({Value((-w_72317)), Value((h4_72316 * 0.06))}), listed({Value(((-w_72317) * 0.92)), Value((h4_72316 * 0.2))}), listed({Value(((-w_72317) * 0.98)), Value((h4_72316 * 0.36))}), listed({Value(((-w_72317) * 0.8)), Value((h4_72316 * 0.5))}), listed({Value(((-w_72317) * 0.5)), Value((h4_72316 * 0.6))}), listed({Value(((-w_72317) * 0.16)), Value((h4_72316 * 0.57))}), listed({Value((w_72317 * 0.2)), Value((h4_72316 * 0.61))}), listed({Value((w_72317 * 0.58)), Value((h4_72316 * 0.57))}), listed({Value((w_72317 * 0.84)), Value((h4_72316 * 0.48))}), listed({Value((w_72317 * 1.02)), Value((h4_72316 * 0.33))}), listed({Value((w_72317 * 0.94)), Value((h4_72316 * 0.16))}), listed({Value((w_72317 * 1.04)), Value((h4_72316 * 0.05))}), listed({Value((w_72317 * 1.36)), Value(0.0)})}), bark2_72318}; invoke(t156708, NM(275), SITE(105636), t156709, uint32_t(2)); }); });
(void)({ const Value t156710 = P15_72315; ({ const Value t156711[] = {listed({listed({Value((w_72317 * 0.3)), Value(0.0)}), listed({Value((w_72317 * 0.42)), Value((h4_72316 * 0.3))}), listed({Value((w_72317 * 0.34)), Value((h4_72316 * 0.59))}), listed({Value((w_72317 * 0.58)), Value((h4_72316 * 0.57))}), listed({Value((w_72317 * 0.84)), Value((h4_72316 * 0.48))}), listed({Value((w_72317 * 1.02)), Value((h4_72316 * 0.33))}), listed({Value((w_72317 * 0.94)), Value((h4_72316 * 0.16))}), listed({Value((w_72317 * 1.04)), Value((h4_72316 * 0.05))}), listed({Value((w_72317 * 1.36)), Value(0.0)})}), ({ const Value t156712 = K_72312; ({ const Value t156713[] = {G.BLACK9_2426, Value(0.14)}; invoke(t156712, NM(263), SITE(105637), t156713, uint32_t(2)); }); }), Value(false)}; invoke(t156710, NM(275), SITE(105638), t156711, uint32_t(3)); }); });
if (less(get(P15_72315, NM(265), SITE(105639)), Value(3.0), 1)) {
(void)({ const Value t156714 = P15_72315; ({ const Value t156715[] = {({ const Value t156716 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t156717[] = {Value(function(w11703, "", 1, {Value(w_72317), Value(h4_72316)}, 2))}; invoke(t156716, NM(16), SITE(105640), t156717, uint32_t(1)); }); }), ({ const Value t156718 = K_72312; ({ const Value t156719[] = {G.BLACK9_2426, Value(0.2)}; invoke(t156718, NM(263), SITE(105641), t156719, uint32_t(2)); }); }), Value(0.8)}; invoke(t156714, NM(276), SITE(105642), t156715, uint32_t(3)); }); });
}
Value g_72321 = ({ const Value t156720[] = {K_72312}; call(G.green_2466, undefined, t156720, uint32_t(1)); });
if (less(g_72321, Value(0.15), 1)) {
{
for (Walk t156721(ends4_72320); t156721.next();) { const Value t156722 = listOf(t156721.now()); Value a2_72333 = element(t156722, 0.0); Value b_72334 = element(t156722, 1.0);
if (less(b_72334, Value((h4_72316 * 0.74)), 1)) {
{
(void)({ const Value t156723 = P15_72315; ({ const Value t156724[] = {listed({listed({Value((num(a2_72333) - 1.1)), b_72334}), listed({Value((num(a2_72333) - 0.7)), add(b_72334, Value(0.7))}), listed({a2_72333, add(b_72334, Value(0.9))}), listed({add(a2_72333, Value(0.8)), add(b_72334, Value(0.6))}), listed({add(a2_72333, Value(1.1)), b_72334}), listed({a2_72333, Value((num(b_72334) - 0.3))})}), ({ const Value t156725 = T5_72314; ({ const Value t156726[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_72321)))}; invoke(t156725, NM(270), SITE(105643), t156726, uint32_t(2)); }); }), Value(false)}; invoke(t156723, NM(275), SITE(105644), t156724, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t156727 = K_72312; ({ const Value t156728[] = {Value((num(get(i_72313, NM(78), SITE(105645))) - 3.4)), Value((num(get(i_72313, NM(139), SITE(105646))) - 1.0)), ({ Obj* t156729 = object(3); copyInto(t156729, ({ const Value t156730 = K_72312; ({ const Value t156731[] = {Value(Jmod(num(get(i_72313, NM(137), SITE(105647))), 97.0))}; invoke(t156730, NM(379), SITE(105648), t156731, uint32_t(1)); }); })); t156729->put(NM(144), TX(1197)); t156729->put(NM(718), TX(2055)); Value{t156729}; })}; invoke(t156727, NM(157), SITE(105649), t156728, uint32_t(3)); }); });
(void)({ const Value t156732 = K_72312; ({ const Value t156733[] = {Value((num(get(i_72313, NM(78), SITE(105650))) - 4.6)), Value((num(get(i_72313, NM(139), SITE(105651))) - 1.0)), ({ Obj* t156734 = object(4); copyInto(t156734, ({ const Value t156735 = K_72312; ({ const Value t156736[] = {Value(Jmod(num(get(i_72313, NM(137), SITE(105652))), 91.0))}; invoke(t156735, NM(379), SITE(105653), t156736, uint32_t(1)); }); })); t156734->put(NM(144), TX(1197)); t156734->put(NM(718), TX(2055)); t156734->put(NM(145), Value(1.0)); Value{t156734}; })}; invoke(t156732, NM(157), SITE(105654), t156733, uint32_t(3)); }); });
return undefined;
}
// buddha 77727
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K_73665 = c[0]; Value i_73666 = c[1]; Value T5_73667 = c[2]; 
const Value t160452 = T5_73667; needObject(t160452); Value r_73668 = get(t160452, NM(158), SITE(107988)); double m3_73669 = (num(get(T5_73667, NM(265), SITE(107989))) * 1.5); Value P15_73670 = ({ const Value t160453[] = {K_73665, get(T5_73667, NM(114), SITE(107990)), add(get(T5_73667, NM(8), SITE(107991)), Value(2.0)), Value(m3_73669), get(T5_73667, NM(49), SITE(107992))}; call(G.pen5_2513, undefined, t160453, uint32_t(5)); }); Value q2_73671 = ({ const Value t160454 = T5_73667; ({ const Value t160455[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t160454, NM(270), SITE(107993), t160455, uint32_t(1)); }); }); const Value t160456 = K_73665; needObject(t160456); Value c2_73672 = get(t160456, NM(160), SITE(107994));
(void)({ const double t160457 = 0.9; set(c2_73672, NM(183), Value(t160457), SITE(107995)); t160457; });
(void)({ const Value t160458 = P15_73670; ({ const Value t160459[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t160460 = T5_73667; ({ const Value t160461[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t160460, NM(270), SITE(107996), t160461, uint32_t(1)); }); })}; invoke(t160458, NM(113), SITE(107997), t160459, uint32_t(5)); }); });
(void)({ const Value t160462 = P15_73670; ({ const Value t160463[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_73671}; invoke(t160462, NM(513), SITE(107998), t160463, uint32_t(2)); }); });
{
Value curls_73673 = ({ const Value t160464 = T5_73667; ({ const Value t160465[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t160464, NM(270), SITE(107999), t160465, uint32_t(1)); }); }); Value dk_73674 = ({ const Value t160466 = K_73665; ({ const Value t160467[] = {G.BLACK11_2505, Value(0.34)}; invoke(t160466, NM(263), SITE(108000), t160467, uint32_t(2)); }); });
(void)({ const Value t160468 = P15_73670; ({ const Value t160469[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_73673}; invoke(t160468, NM(513), SITE(108001), t160469, uint32_t(2)); }); });
for (Walk t160470(listed({Value((-1.0)), Value(1.0)})); t160470.next();) { Value d_73675 = t160470.now();
{
(void)({ const Value t160471 = P15_73670; ({ const Value t160472[] = {listed({listed({Value((num(d_73675) * 2.6)), Value(23.9)}), listed({Value((num(d_73675) * 3.2)), Value(23.4), Value((num(d_73675) * 2.95)), Value(21.2)}), listed({Value((num(d_73675) * 2.6)), Value(20.6), Value((num(d_73675) * 2.45)), Value(21.6)})}), q2_73671}; invoke(t160471, NM(513), SITE(108002), t160472, uint32_t(2)); }); });
if ((m3_73669 > 1.2)) {
(void)({ const Value t160473 = P15_73670; ({ const Value t160474[] = {listed({listed({Value((num(d_73675) * 0.55)), Value(23.1)}), listed({Value((num(d_73675) * 1.15)), Value(22.7), Value((num(d_73675) * 1.8)), Value(23.2)})}), null, dk_73674}; invoke(t160473, NM(513), SITE(108003), t160474, uint32_t(3)); }); });
}
if ((m3_73669 > 1.2)) {
(void)({ const Value t160475 = P15_73670; ({ const Value t160476[] = {listed({listed({Value((num(d_73675) * 0.4)), Value(23.8)}), listed({Value((num(d_73675) * 1.1)), Value(24.4), Value((num(d_73675) * 1.95)), Value(23.8)})}), null, dk_73674}; invoke(t160475, NM(513), SITE(108004), t160476, uint32_t(3)); }); });
}
}
}
if ((m3_73669 > 1.2)) {
{
(void)({ const Value t160477 = P15_73670; ({ const Value t160478[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_73674}; invoke(t160477, NM(513), SITE(108005), t160478, uint32_t(3)); }); });
(void)({ const Value t160479 = P15_73670; ({ const Value t160480[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_73674, Value(0.8)}; invoke(t160479, NM(276), SITE(108006), t160480, uint32_t(3)); }); });
}
}
}
if ((m3_73669 > 0.7)) {
(void)({ const Value t160481 = P15_73670; ({ const Value t160482[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t160483 = K_73665; ({ const Value t160484[] = {G.BLACK11_2505, Value(0.28)}; invoke(t160483, NM(263), SITE(108007), t160484, uint32_t(2)); }); }), Value(0.8)}; invoke(t160481, NM(276), SITE(108008), t160482, uint32_t(3)); }); });
}
if (less(get(get(K_73665, NM(192), SITE(108009)), NM(224), SITE(108010)), Value(0.01), 1)) {
{
(void)({ const Value t160485[] = {K_73665, ({ const Value t160486 = P15_73670; ({ const Value t160487[] = {Value(0.0)}; invoke(t160486, NM(114), SITE(108011), t160487, uint32_t(1)); }); }), ({ const Value t160488 = P15_73670; ({ const Value t160489[] = {Value(15.0)}; invoke(t160488, NM(271), SITE(108012), t160489, uint32_t(1)); }); }), Value((20.0 * m3_73669)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_73665, NM(192), SITE(108013)), NM(224), SITE(108014)))))}; call(G.glow3_2514, undefined, t160485, uint32_t(6)); });
(void)({ const Value t160492 = ({ const Value t160490 = K_73665; ({ const Value t160491[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_73665, NM(192), SITE(108015)), NM(224), SITE(108016)))))}; invoke(t160490, NM(263), SITE(108017), t160491, uint32_t(2)); }); }); set(c2_73672, NM(27), t160492, SITE(108018)); t160492; });
(void)({ const Value t160493 = c2_73672; ({ const Value t160494[] = {({ const Value t160495 = P15_73670; ({ const Value t160496[] = {Value((-6.0))}; invoke(t160495, NM(114), SITE(108019), t160496, uint32_t(1)); }); }), ({ const Value t160497 = P15_73670; ({ const Value t160498[] = {Value(26.0)}; invoke(t160497, NM(271), SITE(108020), t160498, uint32_t(1)); }); }), Value((12.0 * m3_73669)), Value((22.0 * m3_73669))}; invoke(t160493, NM(46), SITE(108021), t160494, uint32_t(4)); }); });
}
}
(void)({ r_73668; undefined; });
return undefined;
}
// stall 78251
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value K_74041 = c[0]; Value q2_74042 = c[1]; Value T5_74043 = c[2]; 
const Value t161705 = T5_74043; needObject(t161705); Value r_74044 = get(t161705, NM(158), SITE(108779)); Value m3_74045 = get(t161705, NM(265), SITE(108780)); Value P15_74046 = ({ const Value t161706[] = {K_74041, get(T5_74043, NM(7), SITE(108781)), get(T5_74043, NM(8), SITE(108782)), m3_74045, get(T5_74043, NM(269), SITE(108783))}; call(G.pen5_2513, undefined, t161706, uint32_t(5)); }); Value f3_74047 = get(T5_74043, NM(182), SITE(108784)); const Value t161707 = K_74041; needObject(t161707); Value L3_74048 = get(t161707, NM(192), SITE(108785)); Value blue2_74049 = (less(({ const Value t161708[] = {Value(1.0)}; call(r_74044, undefined, t161708, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t161709 = T5_74043; ({ const Value t161710[] = {get(T5_74043, NM(7), SITE(108786)), get(T5_74043, NM(8), SITE(108787)), Value(2.0)}; invoke(t161709, NM(341), SITE(108788), t161710, uint32_t(3)); }); });
(void)({ const double t161711 = 0.9; set(get(K_74041, NM(160), SITE(108789)), NM(183), Value(t161711), SITE(108790)); t161711; });
(void)({ const Value t161712 = P15_74046; ({ const Value t161713[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t161714[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_74047, undefined, t161714, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_74045))))}; invoke(t161712, NM(276), SITE(108791), t161713, uint32_t(3)); }); });
(void)({ const Value t161715[] = {K_74041, P15_74046, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t161716[] = {blue2_74049}; call(f3_74047, undefined, t161716, uint32_t(1)); })}; call(G.tarp2_2573, undefined, t161715, uint32_t(6)); });
(void)({ const Value t161717 = K_74041; ({ const Value t161718[] = {add(get(q2_74042, NM(78), SITE(108792)), Value(0.4)), add(get(q2_74042, NM(139), SITE(108793)), Value(0.4)), ({ Obj* t161719 = object(3); copyInto(t161719, ({ const Value t161720 = K_74041; ({ const Value t161721[] = {get(q2_74042, NM(141), SITE(108794))}; invoke(t161720, NM(379), SITE(108795), t161721, uint32_t(1)); }); })); t161719->put(NM(144), TX(70)); t161719->put(NM(145), Value((-1.0))); Value{t161719}; })}; invoke(t161717, NM(157), SITE(108796), t161718, uint32_t(3)); }); });
if (equal(({ const Value t161722[] = {get(K_74041, NM(150), SITE(108797)), get(q2_74042, NM(78), SITE(108798))}; call(G.peopleAt_338, undefined, t161722, uint32_t(2)); }), TX(1150))) {
(void)({ const Value t161723[] = {K_74041, ({ const Value t161724 = K_74041; ({ const Value t161725[] = {add(get(q2_74042, NM(78), SITE(108799)), Value(0.4)), add(get(q2_74042, NM(139), SITE(108800)), Value(0.4))}; invoke(t161724, NM(323), SITE(108801), t161725, uint32_t(2)); }); }), get(T5_74043, NM(8), SITE(108802)), m3_74045, Value(1.74), Value(0.27)}; call(G.cone4_2558, undefined, t161723, uint32_t(6)); });
}
(void)({ const Value t161726 = P15_74046; ({ const Value t161727[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t161728[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_74047, undefined, t161728, uint32_t(1)); })}; invoke(t161726, NM(113), SITE(108803), t161727, uint32_t(5)); }); });
{ double j_74050 = 0.0;
for (; (j_74050 < 4.0); (j_74050 = (j_74050 + 1.0))) {
for (Walk t161730(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t161730.next();) { const Value t161731 = listOf(t161730.now()); Value a2_74051 = element(t161731, 0.0); Value b_74052 = element(t161731, 1.0);
(void)({ const Value t161732 = P15_74046; ({ const Value t161733[] = {add(Value(((-1.55) + (j_74050 * 0.8))), a2_74051), add(Value(0.84), b_74052), Value(0.1), ({ const Value t161734[] = {({ Value t161736 = G.FRUIT3_2571; element(t161736, Jmod(num(({ double t161735 = j_74050; add(Value(t161735), get(q2_74042, NM(141), SITE(108804))); })), 5.0)); })}; call(f3_74047, undefined, t161734, uint32_t(1)); }), Value(less(m3_74045, Value(14.0), 1))}; invoke(t161732, NM(262), SITE(108805), t161733, uint32_t(5)); }); });
}
} }
if (less(({ const Value t161737[] = {Value(2.0)}; call(r_74044, undefined, t161737, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_74053 = 0.0;
for (; (e_74053 < 5.0); (e_74053 = (e_74053 + 1.0))) {
(void)({ const Value t161739 = P15_74046; ({ const Value t161740[] = {Value(((-2.7) + (e_74053 * 0.2))), Value((0.16 + (double(i32(e_74053) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t161741[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_74047, undefined, t161741, uint32_t(1)); }), Value(less(m3_74045, Value(14.0), 1))}; invoke(t161739, NM(262), SITE(108806), t161740, uint32_t(5)); }); });
} }
}
if (less(get(L3_74048, NM(224), SITE(108807)), Value(0.01), 1)) {
(void)({ const Value t161742[] = {K_74041, P15_74046, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2504, Value(1.0), Value(1.8)}; call(G.lampRow_2569, undefined, t161742, uint32_t(6)); });
}
if (less(({ const Value t161743[] = {Value(3.0)}; call(r_74044, undefined, t161743, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161744[] = {K_74041, add(get(q2_74042, NM(78), SITE(108808)), Value(3.6)), get(q2_74042, NM(139), SITE(108809)), get(q2_74042, NM(141), SITE(108810))}; call(G.scoot_2576, undefined, t161744, uint32_t(4)); });
}
return undefined;
}
// toddy 79180
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74531 = c[0]; 
double b_74532 = ((num(({ const Value t163075[] = {s2_74531, Value(1.0)}; call(G.hash_260, undefined, t163075, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_74533 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_74532)), Value(0.4)}), listed({Value(((-0.013) + b_74532)), Value(0.84)}), listed({Value((0.013 + b_74532)), Value(0.84)}), listed({Value((0.012 + b_74532)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_74534 = listed({bark2_74533, ({ const Value t163076[] = {s2_74531, Value(b_74532), Value(0.87), Value(0.13)}; call(G.fan_2593, undefined, t163076, uint32_t(4)); }), ({ const Value t163077[] = {add(s2_74531, Value(3.0)), Value((b_74532 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2593, undefined, t163077, uint32_t(5)); }), ({ const Value t163078[] = {add(s2_74531, Value(5.0)), Value((b_74532 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2593, undefined, t163078, uint32_t(5)); })}); Value g_74535 = ({ const Value t163079[] = {m3_74534}; call(G.many3_2523, undefined, t163079, uint32_t(1)); });
(void)({ const Value t163080 = bark2_74533; set(g_74535, NM(230), t163080, SITE(109784)); t163080; });
(void)({ const double t163081 = 13.0; set(g_74535, NM(1459), Value(t163081), SITE(109785)); t163081; });
(void)({ const Value t163082 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_74532)), Value(0.74)}), listed({Value(((-0.12) + b_74532)), Value(0.8)}), listed({Value(((-0.11) + b_74532)), Value(0.92)}), listed({Value(b_74532), Value(1.0)}), listed({Value((0.11 + b_74532)), Value(0.92)}), listed({Value((0.12 + b_74532)), Value(0.8)}), listed({Value((0.012 + b_74532)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_74535, NM(363), t163082, SITE(109786)); t163082; });
return g_74535;
}
// longtails 79946
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74704 = c[0]; Value i_74705 = c[1]; Value T5_74706 = c[2]; 
const Value t163503 = T5_74706; needObject(t163503); Value r_74707 = get(t163503, NM(158), SITE(110014)); const Value t163504 = K_74704; needObject(t163504); Value c2_74708 = get(t163504, NM(160), SITE(110015)); double n3_74709 = (3.0 + double(i32((num(({ const Value t163505[] = {Value(1.0)}; call(r_74707, undefined, t163505, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_74710 = 0.0;
for (; (j_74710 < n3_74709); (j_74710 = (j_74710 + 1.0))) {
{
Value z_74711 = ({ Value t163507 = get(i_74705, NM(139), SITE(110016)); add(t163507, Value((Jmod(j_74710, 2.0) * 9.0))); }); double m3_74712 = ({ Value t163508 = get(K_74704, NM(202), SITE(110017)); (num(t163508) / num(add(z_74711, get(K_74704, NM(314), SITE(110018))))); }); Value P15_74713 = ({ const Value t163509[] = {K_74704, ({ const Value t163510 = K_74704; ({ const Value t163511[] = {({ Value t163512 = get(i_74705, NM(78), SITE(110019)); add(t163512, Value(((j_74710 - (n3_74709 / 2.0)) * 12.5))); }), z_74711}; invoke(t163510, NM(323), SITE(110020), t163511, uint32_t(2)); }); }), ({ Value t163516 = ({ const Value t163513 = K_74704; ({ const Value t163514[] = {Value(0.0), z_74711}; invoke(t163513, NM(324), SITE(110021), t163514, uint32_t(2)); }); }); add(t163516, Value((0.5 * std::sin(({ double t163515 = (num(get(K_74704, NM(154), SITE(110022))) * 0.9); (t163515 + (j_74710 * 2.0)); }))))); }), Value(m3_74712), get(T5_74706, NM(49), SITE(110023)), Value((less(({ const Value t163517[] = {Value(9.0)}; call(r_74707, undefined, t163517, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t163509, uint32_t(6)); }); Value q2_74714 = ({ const Value t163518 = T5_74706; ({ const Value t163519[] = {({ Value t163521 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t163521, double(i32((num(({ const Value t163520[] = {Value((10.0 + j_74710))}; call(r_74707, undefined, t163520, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t163518, NM(270), SITE(110024), t163519, uint32_t(1)); }); });
(void)({ const double t163522 = 0.9; set(c2_74708, NM(183), Value(t163522), SITE(110025)); t163522; });
(void)({ const Value t163523[] = {K_74704, ({ const Value t163524 = P15_74713; ({ const Value t163525[] = {Value(0.0)}; invoke(t163524, NM(114), SITE(110026), t163525, uint32_t(1)); }); }), ({ const Value t163526 = P15_74713; ({ const Value t163527[] = {Value(0.0)}; invoke(t163526, NM(271), SITE(110027), t163527, uint32_t(1)); }); }), Value((9.0 * m3_74712)), Value((0.7 * m3_74712))}; call(G.mirrorOf_2566, undefined, t163523, uint32_t(5)); });
(void)({ const Value t163528 = P15_74713; ({ const Value t163529[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_74714}; invoke(t163528, NM(513), SITE(110028), t163529, uint32_t(2)); }); });
(void)({ const Value t163530 = P15_74713; ({ const Value t163531[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t163532 = T5_74706; ({ const Value t163533[] = {({ Value t163534 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t163534, Jmod(j_74710, 3.0)); })}; invoke(t163532, NM(270), SITE(110029), t163533, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_74712)))}; invoke(t163530, NM(276), SITE(110030), t163531, uint32_t(3)); }); });
(void)({ const Value t163535 = P15_74713; ({ const Value t163536[] = {({ const Value t163537 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t163538[] = {Value(function(w12107, "", 1, {}, 2))}; invoke(t163537, NM(16), SITE(110031), t163538, uint32_t(1)); }); }), ({ const Value t163539 = T5_74706; ({ const Value t163540[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163539, NM(270), SITE(110032), t163540, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_74712)))}; invoke(t163535, NM(276), SITE(110033), t163536, uint32_t(3)); }); });
(void)({ const Value t163541 = P15_74713; ({ const Value t163542[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t163543 = T5_74706; ({ const Value t163544[] = {({ Value t163546 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t163546, double(i32((num(({ const Value t163545[] = {Value((20.0 + j_74710))}; call(r_74707, undefined, t163545, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163543, NM(270), SITE(110034), t163544, uint32_t(1)); }); })}; invoke(t163541, NM(513), SITE(110035), t163542, uint32_t(2)); }); });
(void)({ const Value t163547 = P15_74713; ({ const Value t163548[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T5_74706, NM(49), SITE(110036)), Value(1.1)}; invoke(t163547, NM(276), SITE(110037), t163548, uint32_t(3)); }); });
(void)({ const Value t163549 = P15_74713; ({ const Value t163550[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t163551 = T5_74706; ({ const Value t163552[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t163551, NM(270), SITE(110038), t163552, uint32_t(1)); }); })}; invoke(t163549, NM(113), SITE(110039), t163550, uint32_t(5)); }); });
{ double e_74716 = 0.0;
for (; (e_74716 < 3.0); (e_74716 = (e_74716 + 1.0))) {
(void)({ const Value t163554 = P15_74713; ({ const Value t163555[] = {listed({listed({Value((5.8 - (e_74716 * 0.16))), Value((2.9 - (e_74716 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_74716 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t163557 = ({ double t163556 = (num(get(K_74704, NM(154), SITE(110040))) * 2.2); (t163556 + e_74716); }); (t163557 + j_74710); }))))), Value((1.7 - (e_74716 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_74716 * 0.2)))}), listed({Value((6.1 - (e_74716 * 0.16))), Value((2.9 - (e_74716 * 0.34)))})}), ({ const Value t163558 = T5_74706; ({ const Value t163559[] = {({ Value t163560 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t163560, e_74716); })}; invoke(t163558, NM(270), SITE(110041), t163559, uint32_t(1)); }); }), Value(false)}; invoke(t163554, NM(513), SITE(110042), t163555, uint32_t(3)); }); });
} }
if ((less(get(get(K_74704, NM(192), SITE(110043)), NM(224), SITE(110044)), Value(0.01), 1) && (Jmod(j_74710, 2.0) == 0.0))) {
(void)({ const Value t163561[] = {K_74704, P15_74713, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2586, Value(0.8), Value(1.8)}; call(G.lampRow_2569, undefined, t163561, uint32_t(6)); });
}
}
} }
return undefined;
}
// roll 80959
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75435 = c[0]; Value k_75436 = c[1]; Value X_75437 = c[2]; Value z_75438 = c[3]; 
return Value(({ double t165694 = ({ double t165692 = (num(({ const Value t165690[] = {sd_75435, k_75436, Value((num(X_75437) / ((num(z_75438) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t165690, uint32_t(3)); })) * 0.6); (t165692 + (num(({ const Value t165691[] = {sd_75435, add(k_75436, Value(40.0)), Value((num(X_75437) / ((num(z_75438) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t165691, uint32_t(3)); })) * 0.28)); }); (t165694 + (num(({ const Value t165693[] = {sd_75435, add(k_75436, Value(80.0)), Value((num(X_75437) / ((num(z_75438) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t165693, uint32_t(3)); })) * 0.12)); }));
}
// seaweed 81932
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value K_75907 = c[0]; Value i_75908 = c[1]; Value T5_75909 = c[2]; 
const Value t167022 = K_75907; needObject(t167022); Value c2_75910 = get(t167022, NM(160), SITE(112071));
{ double j_75911 = 0.0;
for (; (j_75911 < 4.0); (j_75911 = (j_75911 + 1.0))) {
{
Value z_75912 = ({ Value t167024 = get(i_75908, NM(139), SITE(112072)); add(t167024, Value((j_75911 * 9.0))); }); double m3_75913 = ({ Value t167025 = get(K_75907, NM(202), SITE(112073)); (num(t167025) / num(add(z_75912, get(K_75907, NM(314), SITE(112074))))); }); Value y_75914 = ({ const Value t167026 = K_75907; ({ const Value t167027[] = {Value(0.0), z_75912}; invoke(t167026, NM(324), SITE(112075), t167027, uint32_t(2)); }); });
(void)({ const Value t167028 = c2_75910; invoke(t167028, NM(180), SITE(112076), nullptr, uint32_t(0)); });
{ double e_75915 = (-14.0);
for (; (e_75915 <= 14.0); (e_75915 = (e_75915 + 1.0))) {
{
Value x_75916 = ({ const Value t167030 = K_75907; ({ const Value t167031[] = {({ Value t167033 = ({ Value t167032 = get(i_75908, NM(78), SITE(112077)); add(t167032, Value((e_75915 * 3.0))); }); add(t167033, Value((double(i32(j_75911) & i32(1.0)) * 1.5))); }), z_75912}; invoke(t167030, NM(323), SITE(112078), t167031, uint32_t(2)); }); });
(void)({ const Value t167034 = c2_75910; ({ const Value t167035[] = {x_75916, y_75914}; invoke(t167034, NM(187), SITE(112079), t167035, uint32_t(2)); }); });
(void)({ const Value t167036 = c2_75910; ({ const Value t167037[] = {x_75916, Value((num(y_75914) - (0.7 * m3_75913)))}; invoke(t167036, NM(186), SITE(112080), t167037, uint32_t(2)); }); });
}
} }
(void)({ const Value t167040 = ({ const Value t167038 = T5_75909; ({ const Value t167039[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t167038, NM(270), SITE(112081), t167039, uint32_t(1)); }); }); set(c2_75910, NM(179), t167040, SITE(112082)); t167040; });
(void)({ const double t167041 = Jmax(0.8, (0.08 * m3_75913)); set(c2_75910, NM(183), Value(t167041), SITE(112083)); t167041; });
(void)({ const Value t167042 = c2_75910; invoke(t167042, NM(184), SITE(112084), nullptr, uint32_t(0)); });
(void)({ const Value t167043 = c2_75910; invoke(t167043, NM(180), SITE(112085), nullptr, uint32_t(0)); });
(void)({ const Value t167044 = c2_75910; ({ const Value t167045[] = {({ const Value t167046 = K_75907; ({ const Value t167047[] = {Value((num(get(i_75908, NM(78), SITE(112086))) - 42.0)), z_75912}; invoke(t167046, NM(323), SITE(112087), t167047, uint32_t(2)); }); }), Value((num(y_75914) - (0.3 * m3_75913)))}; invoke(t167044, NM(187), SITE(112088), t167045, uint32_t(2)); }); });
(void)({ const Value t167048 = c2_75910; ({ const Value t167049[] = {({ const Value t167050 = K_75907; ({ const Value t167051[] = {add(get(i_75908, NM(78), SITE(112089)), Value(42.0)), z_75912}; invoke(t167050, NM(323), SITE(112090), t167051, uint32_t(2)); }); }), Value((num(y_75914) - (0.3 * m3_75913)))}; invoke(t167048, NM(186), SITE(112091), t167049, uint32_t(2)); }); });
(void)({ const Value t167054 = ({ const Value t167052 = T5_75909; ({ const Value t167053[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t167052, NM(270), SITE(112092), t167053, uint32_t(1)); }); }); set(c2_75910, NM(179), t167054, SITE(112093)); t167054; });
(void)({ const double t167055 = Jmax(1.0, (0.24 * m3_75913)); set(c2_75910, NM(183), Value(t167055), SITE(112094)); t167055; });
(void)({ const Value t167056 = c2_75910; invoke(t167056, NM(184), SITE(112095), nullptr, uint32_t(0)); });
if ((less(({ const Value t167057[] = {K_75907, ({ Value t167058 = get(i_75908, NM(137), SITE(112096)); add(t167058, Value(j_75911)); })}; call(G.day10_2419, undefined, t167057, uint32_t(2)); }), Value(0.4), 1) && (m3_75913 > 2.0))) {
{
double X_75917 = ({ double t167059 = (num(get(i_75908, NM(78), SITE(112097))) - 24.0); (t167059 + (j_75911 * 15.0)); }); Value q2_75918 = ({ const Value t167060 = T5_75909; ({ const Value t167061[] = {({ Value t167063 = G.STRONG_2427; element(t167063, Jmod(num(({ double t167062 = (j_75911 * 2.0); add(Value(t167062), get(i_75908, NM(137), SITE(112098))); })), 7.0)); })}; invoke(t167060, NM(270), SITE(112099), t167061, uint32_t(1)); }); }); Value P15_75919 = ({ const Value t167064[] = {K_75907, ({ const Value t167065 = K_75907; ({ const Value t167066[] = {Value(X_75917), z_75912}; invoke(t167065, NM(323), SITE(112100), t167066, uint32_t(2)); }); }), y_75914, Value(m3_75913), get(T5_75909, NM(49), SITE(112101)), Value((truthy(double(i32(j_75911) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t167064, uint32_t(6)); });
(void)({ const Value t167067 = P15_75919; ({ const Value t167068[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_75918}; invoke(t167067, NM(275), SITE(112102), t167068, uint32_t(2)); }); });
(void)({ const Value t167069 = P15_75919; ({ const Value t167070[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t167071 = T5_75909; ({ const Value t167072[] = {({ Value t167074 = G.STRONG_2427; element(t167074, Jmod(num(({ double t167073 = ((j_75911 * 2.0) + 3.0); add(Value(t167073), get(i_75908, NM(137), SITE(112103))); })), 7.0)); })}; invoke(t167071, NM(270), SITE(112104), t167072, uint32_t(1)); }); })}; invoke(t167069, NM(275), SITE(112105), t167070, uint32_t(2)); }); });
(void)({ const Value t167075 = P15_75919; ({ const Value t167076[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t167077 = T5_75909; ({ const Value t167078[] = {({ Value t167079 = G.STRONG_2427; element(t167079, Jmod((j_75911 + 5.0), 7.0)); })}; invoke(t167077, NM(270), SITE(112106), t167078, uint32_t(1)); }); })}; invoke(t167075, NM(262), SITE(112107), t167076, uint32_t(4)); }); });
(void)({ const Value t167080 = P15_75919; ({ const Value t167081[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t167082 = T5_75909; ({ const Value t167083[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t167082, NM(270), SITE(112108), t167083, uint32_t(1)); }); }), Value(1.2)}; invoke(t167080, NM(276), SITE(112109), t167081, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// dryDay2 82402
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value e_76259 = c[0]; 
return ({ const Value t168025 = ({ const Value t168024[] = {e_76259}; call(G.day11_2664, undefined, t168024, uint32_t(1)); }); !truthy(t168025) ? t168025 : Value(less(get(get(e_76259, NM(151), SITE(112722)), NM(134), SITE(112723)), Value(0.1), 0)); });
}
// snowline 83289
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value d_76395 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t168153[] = {Value(std::fabs((Jmod(num(add(d_76395, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_259, undefined, t168153, uint32_t(3)); })))));
}
// function 84095
Value w12442(const Call& c) { (void)c;     Value __76611 = c[0]; Value e_76612 = c[1]; 
return listed({Value(((-30.0) + (num(e_76612) * 6.0))), Value(6.8)});
}
// ground 84316
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value d_76760 = c[0]; 
return ({ const Value t169041[] = {d_76760}; call(G.rice_2520, undefined, t169041, uint32_t(1)); });
}
// walk2 85098
Value w12516(const Call& c) { (void)c;     Value K_76830 = c[0]; Value x_76831 = c[1]; Value z_76832 = c[2]; Value seed2_76833 = c[3]; Value dir_76834 = c[4]; Value u_76835 = c[5]; Value t169131 = c[6]; if (t169131.undef()) t169131 = Value(object()); Value o_76836 = t169131; 
return ({ const Value t169132 = K_76830; ({ const Value t169133[] = {add(x_76831, Value((num(dir_76834) * num(u_76835)))), z_76832, ({ Obj* t169134 = object(4); copyInto(t169134, ({ const Value t169135 = K_76830; ({ const Value t169136[] = {seed2_76833}; invoke(t169135, NM(379), SITE(113307), t169136, uint32_t(1)); }); })); t169134->put(NM(145), dir_76834); t169134->put(NM(142), Value((num(add(Value((num(get(K_76830, NM(154), SITE(113308))) * 1.15)), seed2_76833)) * 4.6))); copyInto(t169134, o_76836); Value{t169134}; })}; invoke(t169132, NM(157), SITE(113309), t169133, uint32_t(3)); }); });
}
// sabal 85125
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76857 = c[0]; 
double lean5_76858 = ((num(({ const Value t169171[] = {s2_76857, Value(1.0)}; call(G.hash_260, undefined, t169171, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_76859 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_76858 + 0.02)), Value(0.8)}), listed({Value((lean5_76858 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_76860 = listed({bark2_76859});
{ double i_76862 = 0.0;
for (; (i_76862 < 13.0); (i_76862 = (i_76862 + 1.0))) {
{
Value a2_76863 = ({ Value t169175 = ({ const Value t169173[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_76862 / 12.0))}; call(G.mix3_257, undefined, t169173, uint32_t(3)); }); add(t169175, Value((0.12 * (num(({ const Value t169174[] = {s2_76857, Value(i_76862)}; call(G.hash_260, undefined, t169174, uint32_t(2)); })) - 0.5)))); }); double L3_76864 = (0.17 + (0.05 * num(({ const Value t169176[] = {s2_76857, Value(i_76862), Value(3.0)}; call(G.hash_260, undefined, t169176, uint32_t(3)); })))); double x_76865 = (lean5_76858 + ((std::cos(num(a2_76863)) * L3_76864) * 0.55)); double y_76866 = (0.8 + ((std::sin(num(a2_76863)) * L3_76864) * 0.55)); Value fan3_76867 = listed({listed({Value(lean5_76858), Value(0.8)})});
{ double e_76868 = 0.0;
for (; (e_76868 <= 6.0); (e_76868 = (e_76868 + 1.0))) {
{
Value b_76869 = add(a2_76863, Value(((e_76868 - 3.0) * 0.2))); double r_76870 = (L3_76864 * (truthy(double(i32(e_76868) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t169178 = fan3_76867; ({ const Value t169179[] = {listed({Value((x_76865 + ((std::cos(num(b_76869)) * r_76870) * 0.6))), Value(((y_76866 + ((std::sin(num(b_76869)) * r_76870) * 0.6)) - ((0.02 * std::fabs((e_76868 - 3.0))) * 0.3)))})}; invoke(t169178, NM(2), SITE(113337), t169179, uint32_t(1)); }); });
}
} }
(void)({ const Value t169180 = m3_76860; ({ const Value t169181[] = {fan3_76867}; invoke(t169180, NM(2), SITE(113338), t169181, uint32_t(1)); }); });
}
} }
Value g_76861 = ({ const Value t169182[] = {m3_76860}; call(G.many3_2523, undefined, t169182, uint32_t(1)); });
(void)({ const Value t169183 = bark2_76859; set(g_76861, NM(230), t169183, SITE(113339)); t169183; });
(void)({ const double t169184 = 14.0; set(g_76861, NM(1459), Value(t169184), SITE(113340)); t169184; });
(void)({ const Value t169185 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_76858 - 0.02)), Value(0.66)}), listed({Value((lean5_76858 - 0.16)), Value(0.7)}), listed({Value((lean5_76858 - 0.18)), Value(0.86)}), listed({Value(lean5_76858), Value(1.0)}), listed({Value((lean5_76858 + 0.18)), Value(0.87)}), listed({Value((lean5_76858 + 0.16)), Value(0.7)}), listed({Value((lean5_76858 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_76861, NM(363), t169185, SITE(113341)); t169185; });
return g_76861;
}
// sawgrass 85248
Value w12539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169323[] = {G.sawgrass_2774}; call(G.soft4_2776, undefined, t169323, uint32_t(1)); });
}
// cruiser 85718
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_77031 = c[0]; Value i_77032 = c[1]; Value T5_77033 = c[2]; 
const Value t169531 = T5_77033; needObject(t169531); Value r_77034 = get(t169531, NM(158), SITE(113491)); const Value t169535 = listOf(({ const Value t169532[] = {({ Value t169534 = get(K_77031, NM(154), SITE(113492)); add(t169534, Value((num(({ const Value t169533[] = {Value(2.0)}; call(r_77034, undefined, t169533, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2311, undefined, t169532, uint32_t(4)); })); Value u_77035 = element(t169535, 0.0); Value off3_77036 = element(t169535, 1.0); Value h4_77037 = element(t169535, 2.0); Value z_77038 = add(get(i_77032, NM(139), SITE(113493)), off3_77036); double m3_77039 = Jmax(({ Value t169536 = get(K_77031, NM(202), SITE(113494)); (num(t169536) / num(add(z_77038, get(K_77031, NM(314), SITE(113495))))); }), 0.05); Value P15_77040 = ({ const Value t169537[] = {K_77031, ({ const Value t169538 = K_77031; ({ const Value t169539[] = {add(get(i_77032, NM(78), SITE(113496)), u_77035), z_77038}; invoke(t169538, NM(323), SITE(113497), t169539, uint32_t(2)); }); }), add(({ const Value t169540 = K_77031; ({ const Value t169541[] = {Value(0.0), z_77038}; invoke(t169540, NM(324), SITE(113498), t169541, uint32_t(2)); }); }), Value(0.5)), Value((m3_77039 * 1.25)), get(T5_77033, NM(49), SITE(113499)), ({ const Value t169542[] = {h4_77037, Value(0.14)}; call(G.broad_2313, undefined, t169542, uint32_t(2)); })}; call(G.pen5_2513, undefined, t169537, uint32_t(6)); }); const Value t169543 = K_77031; needObject(t169543); Value c2_77041 = get(t169543, NM(160), SITE(113500)); Value q2_77042 = ({ const Value t169544 = T5_77033; ({ const Value t169545[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t169544, NM(270), SITE(113501), t169545, uint32_t(1)); }); });
if ((({ double t169551 = ({ Value t169550 = ({ const Value t169546 = P15_77040; ({ const Value t169547[] = {Value(170.0)}; invoke(t169546, NM(114), SITE(113502), t169547, uint32_t(1)); }); }); Jmax(num(t169550), num(({ const Value t169548 = P15_77040; ({ const Value t169549[] = {Value((-170.0))}; invoke(t169548, NM(114), SITE(113503), t169549, uint32_t(1)); }); }))); }); less(Value(t169551), get(get(K_77031, NM(113), SITE(113504)), NM(7), SITE(113505)), 0); }) || ({ double t169557 = ({ Value t169556 = ({ const Value t169552 = P15_77040; ({ const Value t169553[] = {Value(170.0)}; invoke(t169552, NM(114), SITE(113506), t169553, uint32_t(1)); }); }); Jmin(num(t169556), num(({ const Value t169554 = P15_77040; ({ const Value t169555[] = {Value((-170.0))}; invoke(t169554, NM(114), SITE(113507), t169555, uint32_t(1)); }); }))); }); less(Value(t169557), get(K_77031, NM(327), SITE(113508)), 1); }))) {
return undefined;
}
(void)({ const double t169558 = 0.8; set(c2_77041, NM(183), Value(t169558), SITE(113509)); t169558; });
(void)({ const Value t169559 = P15_77040; ({ const Value t169560[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_77042}; invoke(t169559, NM(513), SITE(113510), t169560, uint32_t(2)); }); });
(void)({ const Value t169561 = P15_77040; ({ const Value t169562[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_77042}; invoke(t169561, NM(275), SITE(113511), t169562, uint32_t(2)); }); });
(void)({ const Value t169563 = P15_77040; ({ const Value t169564[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_77042}; invoke(t169563, NM(113), SITE(113512), t169564, uint32_t(5)); }); });
(void)({ const Value t169565 = P15_77040; ({ const Value t169566[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t169567 = T5_77033; ({ const Value t169568[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t169567, NM(270), SITE(113513), t169568, uint32_t(1)); }); })}; invoke(t169565, NM(275), SITE(113514), t169566, uint32_t(2)); }); });
(void)({ const Value t169569 = P15_77040; ({ const Value t169570[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_77042}; invoke(t169569, NM(113), SITE(113515), t169570, uint32_t(5)); }); });
(void)({ const Value t169571 = P15_77040; ({ const Value t169572[] = {({ const Value t169573 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t169574[] = {Value(function(w12558, "", 1, {}, 2))}; invoke(t169573, NM(16), SITE(113516), t169574, uint32_t(1)); }); }), ({ const Value t169575 = K_77031; ({ const Value t169576[] = {get(K_77031, NM(49), SITE(113517)), Value(0.45)}; invoke(t169575, NM(263), SITE(113518), t169576, uint32_t(2)); }); }), Value(0.7)}; invoke(t169571, NM(276), SITE(113519), t169572, uint32_t(3)); }); });
(void)({ const Value t169577 = P15_77040; ({ const Value t169578[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t169579 = T5_77033; ({ const Value t169580[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t169579, NM(270), SITE(113520), t169580, uint32_t(1)); }); }), Value(false)}; invoke(t169577, NM(113), SITE(113521), t169578, uint32_t(6)); }); });
if (less(get(get(K_77031, NM(192), SITE(113522)), NM(224), SITE(113523)), Value(0.01), 1)) {
{ double y_77044 = 0.0;
for (; (y_77044 < 6.0); (y_77044 = (y_77044 + 1.0))) {
{ double x_77045 = 0.0;
for (; (x_77045 < 34.0); (x_77045 = (x_77045 + 1.0))) {
{
double on13_77046 = ({ Value t169587 = ({ const Value t169583 = get(K_77031, NM(192), SITE(113524)); ({ const Value t169584[] = {({ const Value t169585[] = {get(i_77032, NM(137), SITE(113525)), Value(x_77045), Value(y_77044)}; call(G.hash_260, undefined, t169585, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t169583, NM(132), SITE(113526), t169584, uint32_t(4)); }); }); (num(t169587) * (less(({ const Value t169586[] = {Value(x_77045), Value(y_77044), get(i_77032, NM(137), SITE(113527))}; call(G.hash_260, undefined, t169586, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_77046 > 0.02)) {
{
(void)({ const Value t169590 = ({ const Value t169588 = K_77031; ({ const Value t169589[] = {G.WARM17_2748, Value((0.9 * on13_77046))}; invoke(t169588, NM(263), SITE(113528), t169589, uint32_t(2)); }); }); set(c2_77041, NM(27), t169590, SITE(113529)); t169590; });
(void)({ const Value t169591 = c2_77041; ({ const Value t169592[] = {({ const Value t169593 = P15_77040; ({ const Value t169594[] = {Value(((-136.0) + (x_77045 * 6.6)))}; invoke(t169593, NM(114), SITE(113530), t169594, uint32_t(1)); }); }), ({ const Value t169595 = P15_77040; ({ const Value t169596[] = {Value((17.0 + (y_77044 * 4.6)))}; invoke(t169595, NM(271), SITE(113531), t169596, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t169591, NM(46), SITE(113532), t169592, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_77031, NM(192), SITE(113533)), NM(224), SITE(113534)), Value(0.2), 1)) {
(void)({ const Value t169597[] = {K_77031, ({ const Value t169598 = P15_77040; ({ const Value t169599[] = {Value(0.0)}; invoke(t169598, NM(114), SITE(113535), t169599, uint32_t(1)); }); }), ({ const Value t169600 = P15_77040; ({ const Value t169601[] = {Value(24.0)}; invoke(t169600, NM(271), SITE(113536), t169601, uint32_t(1)); }); }), Value((150.0 * m3_77039)), G.WARM17_2748, Value((0.22 * num(get(get(K_77031, NM(192), SITE(113537)), NM(224), SITE(113538)))))}; call(G.glow3_2514, undefined, t169597, uint32_t(6)); });
}
(void)({ const double t169602 = 1.0; set(c2_77041, NM(30), Value(t169602), SITE(113539)); t169602; });
return undefined;
}
// function 88669
Value w12778(const Call& c) { (void)c;   const Value d_78634 = c.fn->held_()[0];  Value __78635 = c[0]; Value e_78636 = c[1]; 
return listed({listed({Value((num(d_78634) * (1.3 + (num(e_78636) * 0.5)))), Value(0.4)}), listed({Value((num(d_78634) * (1.3 + (num(e_78636) * 0.5)))), Value((2.94 - (num(e_78636) * 0.06)))})});
}
// species 90097
Value w12933(const Call& c) { (void)c;     Value r_79516 = c[0]; 
return (less(r_79516, Value(0.6), 0) ? listed({TX(2123), Value(8.0), Value(13.0)}) : (less(r_79516, Value(0.85), 0) ? listed({TX(2124), Value(11.0), Value(16.0)}) : listed({TX(2134), Value(6.0), Value(9.0)})));
}
// KIOSK 93066
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80560 = c[0]; Value w_80561 = c[1]; Value h4_80562 = c[2]; Value sd_80563 = c[3]; 
Value q2_80564 = ({ Value t179077 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t179077, Jmod(num(sd_80563), 3.0)); });
(void)({ const Value t179078 = B13_80560; ({ const Value t179079[] = {Value(((-num(w_80561)) / 2.0)), Value(0.0), w_80561, Value(1.1), q2_80564}; invoke(t179078, NM(113), SITE(119055), t179079, uint32_t(5)); }); });
(void)({ const Value t179080 = B13_80560; ({ const Value t179081[] = {Value((((-num(w_80561)) / 2.0) + 0.1)), Value(1.1), Value((num(w_80561) - 0.2)), Value(1.2), ({ const Value t179082 = B13_80560; ({ const Value t179083[] = {G.WARM20_2962, Value(0.95), Value(0.4)}; invoke(t179082, NM(132), SITE(119056), t179083, uint32_t(3)); }); }), Value(0.5)}; invoke(t179080, NM(113), SITE(119057), t179081, uint32_t(6)); }); });
(void)({ const Value t179084 = B13_80560; ({ const Value t179085[] = {listed({listed({Value((((-num(w_80561)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_80561)) / 2.0)), Value(2.9)}), listed({Value((num(w_80561) / 2.0)), Value(2.9)}), listed({Value(((num(w_80561) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2969, 2.0)}; invoke(t179084, NM(275), SITE(119058), t179085, uint32_t(2)); }); });
{ double i_80565 = 0.0;
for (; (i_80565 < 6.0); (i_80565 = (i_80565 + 1.0))) {
(void)({ const Value t179087 = B13_80560; ({ const Value t179088[] = {Value(({ double t179090 = (((-num(w_80561)) / 2.0) + 0.4); (t179090 + (({ double t179089 = i_80565; (t179089 * (num(w_80561) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t179091 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t179091, double(i32(num(add(Value(i_80565), sd_80563))) & i32(3.0))); })}; invoke(t179087, NM(262), SITE(119059), t179088, uint32_t(4)); }); });
} }
(void)({ const Value t179092 = B13_80560; ({ const Value t179093[] = {({ Value t179094 = listed({TX(7345), TX(8684), TX(6946)}); element(t179094, Jmod(num(sd_80563), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_80560, NM(146), SITE(119060))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t179092, NM(39), SITE(119061), t179093, uint32_t(5)); }); });
return undefined;
}
// racks 94926
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80772 = c[0]; Value w_80773 = c[1]; Value h4_80774 = c[2]; Value sd_80775 = c[3]; 
(void)({ const Value t179532[] = {B13_80772, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3101, undefined, t179532, uint32_t(3)); });
(void)({ const Value t179533 = B13_80772; ({ const Value t179534[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179533, NM(113), SITE(119325), t179534, uint32_t(5)); }); });
(void)({ const Value t179535 = B13_80772; ({ const Value t179536[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179535, NM(113), SITE(119326), t179536, uint32_t(5)); }); });
(void)({ const Value t179537 = B13_80772; ({ const Value t179538[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t179537, NM(49), SITE(119327), t179538, uint32_t(3)); }); });
Value C6_80776 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_80777 = 0.0;
for (; (i_80777 < 9.0); (i_80777 = (i_80777 + 1.0))) {
{
if (less(({ const Value t179540[] = {sd_80775, Value(7.0), Value(i_80777)}; call(G.hash_260, undefined, t179540, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_80778 = ((-4.7) + (i_80777 * 1.16)); Value q2_80779 = element(C6_80776, Jmod(num(add(sd_80775, Value((i_80777 * 3.0)))), 7.0)); double k_80780 = (less(({ const Value t179541[] = {sd_80775, Value(9.0), Value(i_80777)}; call(G.hash_260, undefined, t179541, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t179542 = B13_80772; ({ const Value t179543[] = {listed({listed({Value(x_80778), Value(3.5)}), listed({Value(x_80778), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t179542, NM(49), SITE(119328), t179543, uint32_t(3)); }); });
(void)({ const Value t179544 = B13_80772; ({ const Value t179545[] = {listed({listed({Value((x_80778 - (0.3 * k_80780))), Value(3.3)}), listed({Value((x_80778 - (0.4 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 - (0.24 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 - (0.2 * k_80780))), Value((3.3 - (0.7 * k_80780)))}), listed({Value((x_80778 - (0.2 * k_80780))), Value((3.3 - (1.9 * k_80780)))}), listed({Value((x_80778 - 0.02)), Value((3.3 - (1.9 * k_80780)))}), listed({Value(x_80778), Value((3.3 - (1.1 * k_80780)))}), listed({Value((x_80778 + 0.02)), Value((3.3 - (1.9 * k_80780)))}), listed({Value((x_80778 + (0.2 * k_80780))), Value((3.3 - (1.9 * k_80780)))}), listed({Value((x_80778 + (0.2 * k_80780))), Value((3.3 - (0.7 * k_80780)))}), listed({Value((x_80778 + (0.24 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 + (0.4 * k_80780))), Value((3.3 - (0.8 * k_80780)))}), listed({Value((x_80778 + (0.3 * k_80780))), Value(3.3)})}), q2_80779, Value(0.3)}; invoke(t179544, NM(275), SITE(119329), t179545, uint32_t(3)); }); });
(void)({ const Value t179546 = B13_80772; ({ const Value t179547[] = {Value(x_80778), Value(1.3), Value(0.19), (truthy(get(B13_80772, NM(146), SITE(119330))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t179546, NM(262), SITE(119331), t179547, uint32_t(5)); }); });
(void)({ const Value t179548 = B13_80772; ({ const Value t179549[] = {Value((x_80778 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179548, NM(113), SITE(119332), t179549, uint32_t(5)); }); });
(void)({ const Value t179550 = B13_80772; ({ const Value t179551[] = {Value((x_80778 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t179550, NM(113), SITE(119333), t179551, uint32_t(5)); }); });
}
} }
(void)({ const Value t179552 = B13_80772; ({ const Value t179553[] = {(less(sd_80775, Value(15.0), 1) ? TX(8699) : (less(sd_80775, Value(7.0), 1) ? TX(8700) : TX(8701))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179552, NM(39), SITE(119334), t179553, uint32_t(5)); }); });
(void)({ const Value t179554 = B13_80772; ({ const Value t179555[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_80775, Value(0.8)}; invoke(t179554, NM(72), SITE(119335), t179555, uint32_t(6)); }); });
(void)({ const Value t179556[] = {B13_80772, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3100, undefined, t179556, uint32_t(2)); });
return undefined;
}
// room4 96381
Value w13367(const Call& c) { (void)c;     Value c2_81334 = c[0]; Value x_81335 = c[1]; 
Value s2_81336 = add(get(c2_81334, NM(129), SITE(120241)), x_81335); Value t_81337 = get(c2_81334, NM(1019), SITE(120242)); Value d_81338 = get(c2_81334, NM(992), SITE(120243));
if (truthy(({ Value t181159; t181159 = ({ const Value t181162 = ({ const Value t181161 = ({ const Value t181160 = t_81337; truthy(t181160) ? t181160 : d_81338; }); if (t181161.none()) goto L181158; get(t181161, NM(3121), SITE(120244)); }); ({ const Value t181163[] = {Value(function(w13368, "", 1, {s2_81336}, 2))}; invoke(t181162, NM(56), SITE(120245), t181163, uint32_t(1)); }); }); L181158: t181159; }))) {
return Value(false);
}
if (truthy(({ const Value t181165 = ({ const Value t181164 = t_81337; !truthy(t181164) ? t181164 : Value(less(s2_81336, Value((num(get(t_81337, NM(78), SITE(120246))) - 300.0)), 1)); }); !truthy(t181165) ? t181165 : Value(less(s2_81336, add(get(t_81337, NM(76), SITE(120247)), Value(300.0)), 0)); }))) {
return ({ const Value t181166 = get(t_81337, NM(77), SITE(120248)); ({ const Value t181167[] = {Value(function(w13369, "", 1, {s2_81336}, 2))}; invoke(t181166, NM(56), SITE(120249), t181167, uint32_t(1)); }); });
}
if (truthy(({ const Value t181169 = ({ const Value t181168 = d_81338; !truthy(t181168) ? t181168 : Value(less(s2_81336, Value((num(get(d_81338, NM(78), SITE(120250))) - 300.0)), 1)); }); !truthy(t181169) ? t181169 : Value(less(s2_81336, add(get(d_81338, NM(76), SITE(120251)), Value(300.0)), 0)); }))) {
return Value((({ double t181170 = (num(s2_81336) - 190.0); less(Value(t181170), get(d_81338, NM(78), SITE(120252)), 1); }) && ({ Value t181171 = add(s2_81336, Value(190.0)); less(t181171, get(d_81338, NM(76), SITE(120253)), 0); })));
}
return Value(true);
}
// highland 97402
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value X_81779 = c[0]; Value z_81780 = c[1]; Value base10_81781 = c[2]; Value k_81782 = c[3]; Value sd_81783 = c[4]; 
double u_81784 = ({ double t182277 = ({ double t182275 = (num(({ const Value t182273[] = {sd_81783, k_81782, Value((num(X_81779) / ((num(z_81780) * 0.5) + 260.0)))}; call(G.noise_261, undefined, t182273, uint32_t(3)); })) * 0.74); (t182275 + (num(({ const Value t182274[] = {sd_81783, add(k_81782, Value(40.0)), Value((num(X_81779) / ((num(z_81780) * 0.19) + 90.0)))}; call(G.noise_261, undefined, t182274, uint32_t(3)); })) * 0.24)); }); (t182277 + (0.03 * num(({ const Value t182276[] = {sd_81783, add(k_81782, Value(80.0)), Value((num(X_81779) / ((num(z_81780) * 0.05) + 30.0)))}; call(G.noise_261, undefined, t182276, uint32_t(3)); })))); });
return Value(({ double t182286 = ({ double t182281 = (num(base10_81781) - 0.5); (t182281 - ({ double t182280 = (5.0 * num(({ const Value t182278[] = {z_81780, Value(62.0), Value(180.0)}; call(G.ease_259, undefined, t182278, uint32_t(3)); }))); (t182280 * (1.0 - num(({ const Value t182279[] = {z_81780, Value(300.0), Value(900.0)}; call(G.ease_259, undefined, t182279, uint32_t(3)); })))); })); }); (t182286 + (({ Value t182285 = ({ const Value t182282[] = {z_81780}; call(G.upTo_3209, undefined, t182282, uint32_t(1)); }); (num(t182285) * num(({ const Value t182283[] = {({ const Value t182284[] = {Value(u_81784), Value((-0.42)), Value(0.62)}; call(G.ease_259, undefined, t182284, uint32_t(3)); })}; call(G.S12_3206, undefined, t182283, uint32_t(1)); }))); }) * 0.95)); }));
}
// halo4 97765
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value K_81911 = c[0]; Value P15_81912 = c[1]; Value a2_81913 = c[2]; Value b_81914 = c[3]; Value w_81915 = c[4]; Value h4_81916 = c[5]; Value q2_81917 = c[6]; Value al_81918 = c[7]; 
double n3_81919 = (num(({ const Value t182485[] = {K_81911}; call(G.eve3_3242, undefined, t182485, uint32_t(1)); })) * num(al_81918));
if ((n3_81919 < 0.03)) {
return undefined;
}
const Value t182486 = K_81911; needObject(t182486); Value c2_81920 = get(t182486, NM(160), SITE(121048)); double r_81921 = (Jmax(num(w_81915), num(h4_81916)) * num(get(P15_81912, NM(265), SITE(121049))));
if ((r_81921 < 7.0)) {
return undefined;
}
(void)({ const Value t182487 = c2_81920; invoke(t182487, NM(35), SITE(121050), nullptr, uint32_t(0)); });
(void)({ const Value t182488 = c2_81920; ({ const Value t182489[] = {({ const Value t182490 = P15_81912; ({ const Value t182491[] = {add(a2_81913, Value((num(w_81915) / 2.0)))}; invoke(t182490, NM(114), SITE(121051), t182491, uint32_t(1)); }); }), ({ const Value t182492 = P15_81912; ({ const Value t182493[] = {add(b_81914, Value((num(h4_81916) / 2.0)))}; invoke(t182492, NM(271), SITE(121052), t182493, uint32_t(1)); }); })}; invoke(t182488, NM(201), SITE(121053), t182489, uint32_t(2)); }); });
(void)({ const Value t182494 = c2_81920; ({ const Value t182495[] = {Value((less(w_81915, h4_81916, 3) ? 1.0 : Jmax(0.35, ((num(w_81915) / num(h4_81916)) * 1.6)))), Value((less(w_81915, h4_81916, 3) ? Jmax(0.35, ((num(h4_81916) / num(w_81915)) * 1.6)) : 1.0))}; invoke(t182494, NM(176), SITE(121054), t182495, uint32_t(2)); }); });
(void)({ const Value t182496[] = {K_81911, Value((r_81921 * 0.85)), q2_81917, Value(n3_81919)}; call(G.soft6_3246, undefined, t182496, uint32_t(4)); });
(void)({ const Value t182497 = c2_81920; invoke(t182497, NM(40), SITE(121055), nullptr, uint32_t(0)); });
return undefined;
}
// pair 99193
Value w13577(const Call& c) { (void)c;     Value K_82451 = c[0]; Value X_82452 = c[1]; Value G17_82453 = c[2]; Value p_82454 = c[3]; Value q2_82455 = c[4]; 
if (({ Value t183385 = add(X_82452, Value((num(G17_82453) / 2.0))); less(t183385, get(K_82451, NM(78), SITE(121461)), 0); })) {
{
(void)call(p_82454, undefined, nullptr, uint32_t(0));
(void)call(q2_82455, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_82455, undefined, nullptr, uint32_t(0));
(void)call(p_82454, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 99247
Value w13589(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183422[] = {K_82482, P15_82483, Value(0.0), Value((num(G17_82486) * 0.5)), Value(n3_82489), X_82487}; call(G.townhouse2_3327, undefined, t183422, uint32_t(6)); });
}
// sobaya 100901
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K_82816 = c[0]; Value i_82817 = c[1]; Value T5_82818 = c[2]; 
Value P15_82819 = ({ const Value t184102[] = {K_82816, T5_82818}; call(G.at7_3349, undefined, t184102, uint32_t(2)); }); Value f3_82820 = ({ const Value t184103[] = {K_82816}; call(G.near6_2510, undefined, t184103, uint32_t(1)); }); Value s2_82821 = get(i_82817, NM(137), SITE(121824)); Value wood4_82822 = ({ const Value t184104[] = {({ Value t184106 = G.WOOD4_3338; element(t184106, ({ const Value t184105[] = {s2_82821, Value(3.0)}; call(G.mod2_3296, undefined, t184105, uint32_t(2)); })); })}; call(f3_82820, undefined, t184104, uint32_t(1)); }); Value t_82823 = ({ const Value t184107[] = {K_82816}; call(G.hourOf_3231, undefined, t184107, uint32_t(1)); }); bool open11_82824 = (less(t_82823, Value(10.5), 1) && less(t_82823, Value(20.5), 0));
(void)({ const Value t184108 = P15_82819; ({ const Value t184109[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t184110[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_82820, undefined, t184110, uint32_t(1)); })}; invoke(t184108, NM(113), SITE(121825), t184109, uint32_t(5)); }); });
(void)({ const Value t184111[] = {K_82816, P15_82819, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_82822, s2_82821}; call(G.lattice2_3342, undefined, t184111, uint32_t(8)); });
(void)({ const Value t184112[] = {K_82816, P15_82819, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_82822, add(s2_82821, Value(1.0))}; call(G.lattice2_3342, undefined, t184112, uint32_t(8)); });
(void)({ const Value t184113 = P15_82819; ({ const Value t184114[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t184115 = K_82816; ({ const Value t184116[] = {({ const Value t184117 = K_82816; ({ const Value t184118[] = {({ const Value t184119 = get(K_82816, NM(192), SITE(121826)); ({ const Value t184120[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t184119, NM(297), SITE(121827), t184120, uint32_t(1)); }); }), G.WARM24_3223, Value((open11_82824 ? ((0.85 * num(({ const Value t184121[] = {K_82816}; call(G.eve3_3242, undefined, t184121, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t184117, NM(264), SITE(121828), t184118, uint32_t(3)); }); })}; invoke(t184115, NM(263), SITE(121829), t184116, uint32_t(1)); }); })}; invoke(t184113, NM(113), SITE(121830), t184114, uint32_t(5)); }); });
if (open11_82824) {
(void)({ const Value t184122[] = {K_82816, P15_82819, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2290)}; call(G.noren_3256, undefined, t184122, uint32_t(8)); });
}
(void)({ const Value t184123[] = {K_82816, P15_82819, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t184124[] = {(less(({ const Value t184127 = T5_82818; ({ const Value t184128[] = {Value(1.0)}; invoke(t184127, NM(158), SITE(121831), t184128, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3364 : ({ Value t184126 = G.TILE5_3337; element(t184126, ({ const Value t184125[] = {s2_82821, Value(3.0)}; call(G.mod2_3296, undefined, t184125, uint32_t(2)); })); }))}; call(f3_82820, undefined, t184124, uint32_t(1)); }), made(SHAPE(1970), {Value(1.2), Value(less(({ const Value t184129 = T5_82818; ({ const Value t184130[] = {Value(1.0)}; invoke(t184129, NM(158), SITE(121832), t184130, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3251, undefined, t184123, uint32_t(8)); });
(void)({ const Value t184131[] = {K_82816, P15_82819, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2309), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(556), {Value((open11_82824 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3248, undefined, t184131, uint32_t(9)); });
(void)({ const Value t184132[] = {K_82816, P15_82819, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2290), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(567), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_82824 ? 1.0 : 0.1))})}; call(G.pole_3355, undefined, t184132, uint32_t(9)); });
{ double e_82825 = 0.0;
for (; (e_82825 < 3.0); (e_82825 = (e_82825 + 1.0))) {
(void)({ double t184136 = ((-9.0) - (e_82825 * 1.3)); Value t184137 = ({ Value t184134 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t184134, e_82825); }); f3741(K_82816, P15_82819, t184136, 2.9, t184137, ({ Value t184135 = listed({TX(2290), TX(8760), TX(8761)}); element(t184135, e_82825); }), undefined); });
} }
(void)f3600(K_82816, P15_82819, Value(7.6), s2_82821, MISSING);
(void)({ const Value t184138[] = {K_82816, P15_82819, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8762), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_82824 ? 1.0 : 0.0))}; call(G.chochin_3255, undefined, t184138, uint32_t(10)); });
if (open11_82824) {
{
{ double e_82826 = 0.0;
for (; (e_82826 < 3.0); (e_82826 = (e_82826 + 1.0))) {
if (less(({ const Value t184140 = T5_82818; ({ const Value t184141[] = {Value((10.0 + e_82826))}; invoke(t184140, NM(158), SITE(121833), t184141, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t184142[] = {K_82816, Value(({ double t184143 = (num(get(i_82817, NM(78), SITE(121834))) - 8.0); (t184143 + (e_82826 * 6.0)); })), Value((num(get(i_82817, NM(139), SITE(121835))) - 3.4)), ({ Value t184145 = listed({TX(2324), TX(2325), TX(2417), TX(2327)}); element(t184145, ({ const Value t184144[] = {add(s2_82821, Value(e_82826)), Value(4.0)}; call(G.mod2_3296, undefined, t184144, uint32_t(2)); })); }), Value((truthy(double(i32(e_82826) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_82821, Value(e_82826))}; call(G.park3_3352, undefined, t184142, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// toriipath 101015
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K_82901 = c[0]; Value i_82902 = c[1]; Value T5_82903 = c[2]; 
Value P15_82904 = ({ const Value t184368[] = {K_82901, T5_82903}; call(G.at7_3349, undefined, t184368, uint32_t(2)); }); Value s2_82905 = get(i_82902, NM(137), SITE(121946)); Value f3_82906 = ({ const Value t184369[] = {K_82901}; call(G.near6_2510, undefined, t184369, uint32_t(1)); }); double n3_82907 = 26.0; double dir_82908 = (less(({ const Value t184370 = T5_82903; ({ const Value t184371[] = {Value(1.0)}; invoke(t184370, NM(158), SITE(121947), t184371, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t184372[] = {K_82901, P15_82904, listed({listed({Value((-20.0)), Value(20.0), TX(2401)}), listed({Value((-13.0)), Value(24.0), TX(2401)}), listed({Value((-5.0)), Value(21.0), TX(2401)}), listed({Value(4.0), Value(25.0), TX(2401)}), listed({Value(12.0), Value(22.0), TX(2401)}), listed({Value(20.0), Value(19.0), TX(2401)})}), s2_82905}; call(G.trees_3354, undefined, t184372, uint32_t(4)); });

(void)({ const Value t184373 = P15_82904; ({ const Value t184374[] = {({ Arr* t184375 = array(4); t184375->push(listed({Value((num(element(f13654(Value(0.0), dir_82908), 0.0)) - (dir_82908 * 3.0))), Value((-1.0))})); spread(t184375, ({ const Value t184376 = global(NM(175), SITE(121948)); ({ const Value t184377[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13655, "", 2, {Value(dir_82908)}, 2))}; invoke(t184376, NM(131), SITE(121949), t184377, uint32_t(2)); }); })); t184375->push(listed({add(element(f13654(Value(1.0), dir_82908), 0.0), Value((dir_82908 * 4.0))), Value(10.6)})); t184375->push(listed({add(element(f13654(Value(1.0), dir_82908), 0.0), Value((dir_82908 * 9.0))), Value(8.0), add(element(f13654(Value(1.0), dir_82908), 0.0), Value((dir_82908 * 13.0))), Value((-1.0))})); Value{t184375}; }), ({ const Value t184378[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_82906, undefined, t184378, uint32_t(1)); })}; invoke(t184373, NM(513), SITE(121950), t184374, uint32_t(2)); }); });
(void)({ const Value t184379 = P15_82904; ({ const Value t184380[] = {listed({({ const Value t184381 = global(NM(175), SITE(121951)); ({ const Value t184382[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13656, "", 2, {Value(dir_82908)}, 2))}; invoke(t184381, NM(131), SITE(121952), t184382, uint32_t(2)); }); })}), ({ const Value t184383[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_82906, undefined, t184383, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_82904, NM(265), SITE(121953))))))}; invoke(t184379, NM(276), SITE(121954), t184380, uint32_t(3)); }); });
{ double e_82915 = n3_82907;
for (; (e_82915 >= 0.0); (e_82915 = (e_82915 - 1.0))) {
{
const Value t184385 = listOf(f13654(Value((e_82915 / n3_82907)), dir_82908)); Value x_82916 = element(t184385, 0.0); Value y_82917 = element(t184385, 1.0); Value h4_82918 = ({ const Value t184386[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_82915 / n3_82907)))}; call(G.mix3_257, undefined, t184386, uint32_t(3)); });
(void)({ const Value t184387 = get(K_82901, NM(160), SITE(121955)); invoke(t184387, NM(35), SITE(121956), nullptr, uint32_t(0)); });
(void)({ const Value t184388 = get(K_82901, NM(160), SITE(121957)); ({ const Value t184389[] = {Value(0.0), Value(({ double t184390 = (-num(y_82917)); (t184390 * num(get(P15_82904, NM(265), SITE(121958)))); }))}; invoke(t184388, NM(201), SITE(121959), t184389, uint32_t(2)); }); });
(void)({ const Value t184391[] = {K_82901, P15_82904, x_82916, h4_82918, ((Jmod(e_82915, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3227), made(SHAPE(1973), {Value(1.0)})}; call(G.torii_3253, undefined, t184391, uint32_t(6)); });
(void)({ const Value t184392 = get(K_82901, NM(160), SITE(121960)); invoke(t184392, NM(40), SITE(121961), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t184393[] = {K_82901, P15_82904, Value((num(element(f13654(Value(0.0), dir_82908), 0.0)) - (dir_82908 * 4.4))), Value(1.0)}; call(G.foxes_3375, undefined, t184393, uint32_t(4)); });
if (less(({ const Value t184394[] = {K_82901}; call(G.eve3_3242, undefined, t184394, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t184395(listed({Value(0.1), Value(0.35), Value(0.6)})); t184395.next();) { Value u_82919 = t184395.now();
{
const Value t184396 = listOf(f13654(u_82919, dir_82908)); Value x_82920 = element(t184396, 0.0); Value y_82921 = element(t184396, 1.0);
(void)({ const Value t184397[] = {K_82901, ({ const Value t184398 = P15_82904; ({ const Value t184399[] = {x_82920}; invoke(t184398, NM(114), SITE(121962), t184399, uint32_t(1)); }); }), ({ const Value t184400 = P15_82904; ({ const Value t184401[] = {add(y_82921, Value(2.4))}; invoke(t184400, NM(271), SITE(121963), t184401, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82904, NM(265), SITE(121964))))), G.WARM24_3223, Value((0.4 * num(({ const Value t184402[] = {K_82901}; call(G.eve3_3242, undefined, t184402, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t184397, uint32_t(6)); });
}
}
}
if (less(get(get(K_82901, NM(192), SITE(121965)), NM(293), SITE(121966)), Value(0.3), 1)) {
(void)({ const Value t184403[] = {K_82901, ({ Value t184404 = get(i_82902, NM(78), SITE(121967)); add(t184404, element(f13654(Value(0.0), dir_82908), 0.0)); }), Value((num(get(i_82902, NM(139), SITE(121968))) - 0.4)), Value(2.0), s2_82905, Value(5.0), made(SHAPE(140), {TX(950)})}; call(G.crowd_3351, undefined, t184403, uint32_t(7)); });
}
return undefined;
}
// draw 103343
Value w13874(const Call& c) { (void)c;     Value K_84361 = c[0]; 
(void)f3709(K_84361);
(void)f3679(K_84361, Value(true));
(void)f3685(K_84361);
return undefined;
}
// room 104192
Value w13933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_84558 = c[0]; Value after_84559 = c[1]; 
for (Walk t188848(listed({TX(6964), TX(3766), TX(6920), TX(8892)})); t188848.next();) { Value k_84560 = t188848.now();
{
Value b_84561 = ({ const Value t188849[] = {add(add(lengthOf(element(self, k_84560), SITE(124363)), before2_84558), after_84559)}; construct(global(NM(451), SITE(124364)), t188849, uint32_t(1)); });
(void)({ const Value t188850 = b_84561; ({ const Value t188851[] = {element(self, k_84560), before2_84558}; invoke(t188850, NM(200), SITE(124365), t188851, uint32_t(2)); }); });
(void)({ const Value t188852 = b_84561; put(self, k_84560, t188852); t188852; });
}
}
(void)({ const Value t188853 = self; const Value t188855 = get(t188853, NM(143), SITE(124366)); const Value t188856 = add(t188855, before2_84558); set(t188853, NM(143), t188856, SITE(124367)); t188856; });
return undefined;
}
// at 104200
Value w13934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84562 = c[0]; Value t188857 = c[1]; if (t188857.undef()) t188857 = Value(object()); Value o_84563 = t188857; 
double u_84564 = ({ double t188858 = (num(s2_84562) - num(get(self, NM(129), SITE(124368)))); (t188858 / G.STEP9_3466); });
double n3_84565 = std::floor(u_84564);
if (less(Value((n3_84565 + 2.0)), get(self, NM(146), SITE(124369)), 1)) {
(void)({ const Value t188859 = self; ({ const Value t188860[] = {Value((n3_84565 + 60.0))}; invoke(t188859, NM(1456), SITE(124370), t188860, uint32_t(1)); }); });
}
if (less(Value(n3_84565), get(self, NM(265), SITE(124371)), 2)) {
(void)({ const Value t188861 = self; ({ const Value t188862[] = {Value((n3_84565 - 60.0))}; invoke(t188861, NM(653), SITE(124372), t188862, uint32_t(1)); }); });
}
(void)(u_84564 = (u_84564 - n3_84565));
Value i_84566 = add(Value(n3_84565), get(self, NM(143), SITE(124373)));
(void)({ const Value t188867 = ({ Value t188866 = element(get(self, NM(114), SITE(124374)), i_84566); add(t188866, Value(({ double t188865 = ({ Value t188864 = ({ Value t188863 = get(self, NM(114), SITE(124375)); element(t188863, add(i_84566, Value(1.0))); }); (num(t188864) - num(element(get(self, NM(114), SITE(124376)), i_84566))); }); (t188865 * u_84564); }))); }); set(o_84563, NM(7), t188867, SITE(124377)); t188867; });
(void)({ const Value t188872 = ({ Value t188871 = element(get(self, NM(787), SITE(124378)), i_84566); add(t188871, Value(({ double t188870 = ({ Value t188869 = ({ Value t188868 = get(self, NM(787), SITE(124379)); element(t188868, add(i_84566, Value(1.0))); }); (num(t188869) - num(element(get(self, NM(787), SITE(124380)), i_84566))); }); (t188870 * u_84564); }))); }); set(o_84563, NM(139), t188872, SITE(124381)); t188872; });
(void)({ const Value t188877 = ({ Value t188876 = element(get(self, NM(1425), SITE(124382)), i_84566); add(t188876, Value(({ double t188875 = ({ Value t188874 = ({ Value t188873 = get(self, NM(1425), SITE(124383)); element(t188873, add(i_84566, Value(1.0))); }); (num(t188874) - num(element(get(self, NM(1425), SITE(124384)), i_84566))); }); (t188875 * u_84564); }))); }); set(o_84563, NM(126), t188877, SITE(124385)); t188877; });
(void)({ const Value t188878 = element(get(self, NM(1130), SITE(124386)), i_84566); set(o_84563, NM(164), t188878, SITE(124387)); t188878; });
(void)({ const Value t188881 = ({ const Value t188879 = get(self, NM(4), SITE(124388)); ({ const Value t188880[] = {s2_84562}; invoke(t188879, NM(42), SITE(124389), t188880, uint32_t(1)); }); }); set(o_84563, NM(8), t188881, SITE(124390)); t188881; });
return o_84563;
}
// function 104382
Value w13963(const Call& c) { (void)c;   const Value k2_84701 = c.fn->held_()[0]; const Value ox2_84699 = c.fn->held_()[1]; const Value m4_84698 = c.fn->held_()[2];  Value X_84710 = c[0]; 
return Value((((num(X_84710) / num(k2_84701)) - num(ox2_84699)) / num(m4_84698)));
}
// function 104595
Value w13986(const Call& c) { (void)c;   const Value id_84800 = c.fn->held_()[0]; const Value v_84801 = c.fn->held_()[1];   
return made(SHAPE(362), {id_84800, v_84801});
}
// tube 106246
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value l_85377 = c[0]; 
double s2_85378 = (-2.6);
(void)({ const Value t190105[] = {l_85377, Value(s2_85378), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_3577, undefined, t190105, uint32_t(7)); });
for (Walk t190106(listed({Value(6.5), Value(9.5)})); t190106.next();) { Value y_85379 = t190106.now();
(void)({ const Value t190107[] = {l_85377, Value(s2_85378), Value(27.6), y_85379, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_3577, undefined, t190107, uint32_t(8)); });
}
(void)({ const Value t190108[] = {l_85377, Value(s2_85378), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_3577, undefined, t190108, uint32_t(8)); });
return undefined;
}
// hasWord 106323
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value w_85407 = c[0]; Value i_85408 = c[1]; 
return Value(!!truthy(({ const Value t190141[] = {w_85407, i_85408}; call(G.wordFor_3586, undefined, t190141, uint32_t(2)); })));
}
// bar 107868
Value w14192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85876 = c[0]; Value y02_85877 = c[1]; Value d0_85878 = c[2]; Value X12_85879 = c[3]; Value y12_85880 = c[4]; Value d1_85881 = c[5]; Value w_85882 = c[6]; Value c2_85883 = c[7]; Value k_85884 = c[8]; 
(void)({ const Value t190744 = self; ({ const Value t190745[] = {listed({listed({X02_85876, y02_85877, d0_85878}), listed({X12_85879, y12_85880, d1_85881}), listed({X12_85879, add(y12_85880, w_85882), d1_85881}), listed({X02_85876, add(y02_85877, w_85882), d0_85878})}), c2_85883, k_85884}; invoke(t190744, NM(801), SITE(125651), t190745, uint32_t(3)); }); });
return undefined;
}
// palm 108485
Value w14251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86358 = c[0]; Value d_86359 = c[1]; Value h4_86360 = c[2]; 
(void)({ const Value t191746 = self; ({ const Value t191747[] = {X_86358, d_86359}; invoke(t191746, NM(54), SITE(126123), t191747, uint32_t(2)); }); });
double lean5_86361 = (0.8 * (num(({ const Value t191748 = self; invoke(t191748, NM(158), SITE(126124), nullptr, uint32_t(0)); })) - 0.5)); Value T5_86362 = add(X_86358, Value(((lean5_86361 * num(h4_86360)) * 0.3)));
{ double i_86363 = 0.0;
for (; (i_86363 < 4.0); (i_86363 = (i_86363 + 1.0))) {
{
double u_86364 = (i_86363 / 4.0); double v_86365 = ((i_86363 + 1.0) / 4.0); double w_86366 = (0.17 - (0.02 * i_86363));
(void)({ const Value t191750 = self; ({ const Value t191751[] = {listed({listed({Value((num(f14252(u_86364, X_86358, lean5_86361, h4_86360)) - w_86366)), Value((num(h4_86360) * u_86364)), d_86359}), listed({add(f14252(u_86364, X_86358, lean5_86361, h4_86360), Value(w_86366)), Value((num(h4_86360) * u_86364)), d_86359}), listed({add(f14252(v_86365, X_86358, lean5_86361, h4_86360), Value((w_86366 * 0.9))), Value((num(h4_86360) * v_86365)), d_86359}), listed({Value((num(f14252(v_86365, X_86358, lean5_86361, h4_86360)) - (w_86366 * 0.9))), Value((num(h4_86360) * v_86365)), d_86359})}), ({ const Value t191752[] = {get(G.C2_3670, NM(230), SITE(126125)), Value((truthy(double(i32(i_86363) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim8_3669, undefined, t191752, uint32_t(2)); })}; invoke(t191750, NM(801), SITE(126126), t191751, uint32_t(2)); }); });
}
} }
{ double i_86369 = 0.0;
for (; (i_86369 < 9.0); (i_86369 = (i_86369 + 1.0))) {
{
double a2_86370 = ((((i_86369 / 9.0) * M_PI) * 2.0) + 0.3); double L3_86371 = (2.1 + (0.5 * num(({ const Value t191754 = self; invoke(t191754, NM(158), SITE(126127), nullptr, uint32_t(0)); })))); double x_86372 = (std::cos(a2_86370) * L3_86371); double z_86373 = ((std::sin(a2_86370) * L3_86371) * 0.8); double up6_86374 = (0.35 + (0.3 * num(({ const Value t191755 = self; invoke(t191755, NM(158), SITE(126128), nullptr, uint32_t(0)); })))); double dn_86375 = (0.5 + (0.5 * num(({ const Value t191756 = self; invoke(t191756, NM(158), SITE(126129), nullptr, uint32_t(0)); })))); double w_86376 = 0.26; Value c2_86377 = ({ const Value t191757[] = {get(G.C2_3670, NM(999), SITE(126130)), Value((0.8 + (0.35 * num(({ const Value t191758 = self; invoke(t191758, NM(158), SITE(126131), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191757, uint32_t(2)); });
(void)({ const Value t191759 = self; ({ const Value t191760[] = {listed({listed({T5_86362, h4_86360, d_86359}), listed({add(T5_86362, Value((x_86372 * 0.5))), Value((num(add(h4_86360, Value(up6_86374))) - w_86376)), add(d_86359, Value((z_86373 * 0.5)))}), listed({add(T5_86362, Value((x_86372 * 0.55))), add(add(h4_86360, Value(up6_86374)), Value((w_86376 * 0.7))), add(d_86359, Value((z_86373 * 0.55)))}), listed({T5_86362, add(h4_86360, Value(0.12)), d_86359})}), c2_86377, Value(3.0), Value(1.0)}; invoke(t191759, NM(801), SITE(126132), t191760, uint32_t(4)); }); });
(void)({ const Value t191761 = self; ({ const Value t191762[] = {listed({listed({add(T5_86362, Value((x_86372 * 0.5))), Value((num(add(h4_86360, Value(up6_86374))) - w_86376)), add(d_86359, Value((z_86373 * 0.5)))}), listed({add(T5_86362, Value(x_86372)), Value(((num(add(h4_86360, Value(up6_86374))) - dn_86375) - 0.3)), add(d_86359, Value(z_86373))}), listed({add(T5_86362, Value(x_86372)), Value(((num(add(h4_86360, Value(up6_86374))) - dn_86375) - 0.2)), add(d_86359, Value(z_86373))}), listed({add(T5_86362, Value((x_86372 * 0.55))), add(add(h4_86360, Value(up6_86374)), Value((w_86376 * 0.7))), add(d_86359, Value((z_86373 * 0.55)))})}), ({ const Value t191763[] = {c2_86377, Value(0.88)}; call(G.dim8_3669, undefined, t191763, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191761, NM(801), SITE(126133), t191762, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 109294
Value w14324(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86799 = c[0]; 
return ({ const Value t193096 = K_86744; ({ const Value t193097[] = {a2_86799, Value(5.0), Value(3.0), Value(2.0)}; invoke(t193096, NM(3199), SITE(126770), t193097, uint32_t(4)); }); });
}
// function 109423
Value w14335(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86841 = c.fn->held_()[0]; const Value K_86833 = c.fn->held_()[1]; const Value wallc_86837 = c.fn->held_()[2]; const Value ZONES_86839 = c.fn->held_()[3];  Value x_86844 = c[0]; Value i_86845 = c[1]; 
if (less(x_86844, end_86841, 1)) {
return undefined;
}
for (Walk t193291(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t193291.next();) { const Value t193292 = listOf(t193291.now()); Value d_86846 = element(t193292, 0.0); Value w_86847 = element(t193292, 1.0);
{
(void)({ const Value t193293 = K_86833; ({ const Value t193294[] = {x_86844, d_86846}; invoke(t193293, NM(54), SITE(126872), t193294, uint32_t(2)); }); });
(void)({ const Value t193295 = K_86833; ({ const Value t193296[] = {Value((num(x_86844) - (num(w_86847) / 2.0))), add(x_86844, Value((num(w_86847) / 2.0))), d_86846, add(d_86846, w_86847), Value(0.0), get(get(K_86833, NM(1810), SITE(126873)), NM(279), SITE(126874)), wallc_86837}; invoke(t193295, NM(113), SITE(126875), t193296, uint32_t(7)); }); });
if (less(d_86846, Value(7.0), 0)) {
{
(void)({ const Value t193297 = K_86833; ({ const Value t193298[] = {Value(((num(x_86844) - (num(w_86847) / 2.0)) - 0.01)), add(add(x_86844, Value((num(w_86847) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_86846) - 0.012)), f14334(x_86844, ZONES_86839)}; invoke(t193297, NM(367), SITE(126876), t193298, uint32_t(6)); }); });
(void)({ const Value t193299 = K_86833; ({ const Value t193300[] = {Value(((num(x_86844) - (num(w_86847) / 2.0)) - 0.012)), d_86846, add(d_86846, w_86847), Value(0.12), Value(1.25), ({ const Value t193301[] = {f14334(x_86844, ZONES_86839), Value(0.9)}; call(G.dim8_3669, undefined, t193301, uint32_t(2)); })}; invoke(t193299, NM(115), SITE(126877), t193300, uint32_t(6)); }); });
}
}
if (less(d_86846, Value(1.0), 0)) {
{
Value t_86848 = ({ const Value t193302 = Value(toStr(Value(Jmod((Jmod(num(i_86845), 100.0) + 100.0), 100.0)))); ({ const Value t193303[] = {Value(2.0), TX(10)}; invoke(t193302, NM(1129), SITE(126878), t193303, uint32_t(2)); }); });
(void)({ const Value t193304 = K_86833; ({ const Value t193305[] = {t_86848, x_86844, Value(1.42), Value((num(d_86846) - 0.015)), Value(0.34), get(G.C2_3670, NM(358), SITE(126879))}; invoke(t193304, NM(1808), SITE(126880), t193305, uint32_t(6)); }); });
(void)({ const Value t193306 = K_86833; ({ const Value t193307[] = {t_86848, Value(((num(x_86844) - (num(w_86847) / 2.0)) - 0.015)), Value(2.15), add(d_86846, Value((num(w_86847) / 2.0))), Value(0.4), get(G.C2_3670, NM(358), SITE(126881)), made(SHAPE(2025), {Value(1.0)})}; invoke(t193306, NM(1808), SITE(126882), t193307, uint32_t(7)); }); });
if ((less(x_86844, Value((-10.0)), 1) && less(x_86844, add(get(K_86833, NM(312), SITE(126883)), Value(60.0)), 0))) {
{
{ double j_86849 = 0.0;
for (; (j_86849 < 4.0); (j_86849 = (j_86849 + 1.0))) {
{
(void)({ const Value t193309 = K_86833; ({ const Value t193310[] = {Value((num(x_86844) - 0.62)), Value((({ double t193311 = (num(x_86844) - 0.02); (t193311 - (num(w_86847) / 2.0)); }) + 0.3)), Value((num(d_86846) - 0.1)), add(d_86846, Value(0.62)), Value((j_86849 * 0.22)), Value(((j_86849 * 0.22) + 0.2)), (truthy(double(i32(j_86849) & i32(1.0))) ? ({ const Value t193312[] = {get(G.C2_3670, NM(905), SITE(126884)), Value(1.35)}; call(G.dim8_3669, undefined, t193312, uint32_t(2)); }) : ({ const Value t193313[] = {get(G.C2_3670, NM(358), SITE(126885)), Value(0.82)}; call(G.dim8_3669, undefined, t193313, uint32_t(2)); }))}; invoke(t193309, NM(113), SITE(126886), t193310, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// four 109998
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86912 = c[0]; Value b_86913 = c[1]; Value c2_86914 = c[2]; Value d_86915 = c[3]; 
(void)({ const Value t193448 = G.dv_3701; ({ const Value t193449[] = {Value(0.0), ({ const Value t193450[] = {a2_86912}; call(G.B9_3700, undefined, t193450, uint32_t(1)); })}; invoke(t193448, NM(3202), SITE(126971), t193449, uint32_t(2)); }); });
(void)({ const Value t193451 = G.dv_3701; ({ const Value t193452[] = {Value(1.0), ({ const Value t193453[] = {b_86913}; call(G.B9_3700, undefined, t193453, uint32_t(1)); })}; invoke(t193451, NM(3202), SITE(126972), t193452, uint32_t(2)); }); });
(void)({ const Value t193454 = G.dv_3701; ({ const Value t193455[] = {Value(2.0), ({ const Value t193456[] = {c2_86914}; call(G.B9_3700, undefined, t193456, uint32_t(1)); })}; invoke(t193454, NM(3202), SITE(126973), t193455, uint32_t(2)); }); });
(void)({ const Value t193457 = G.dv_3701; ({ const Value t193458[] = {Value(3.0), Value(({ const double t193460 = double(i32(num(({ const Value t193459[] = {d_86915}; call(G.B9_3700, undefined, t193459, uint32_t(1)); }))) & i32(254.0)); truthy(t193460) ? t193460 : 1.0; }))}; invoke(t193457, NM(3202), SITE(126974), t193458, uint32_t(2)); }); });
return ({ const Value t193461 = G.dv_3701; ({ const Value t193462[] = {Value(0.0), Value(true)}; invoke(t193461, NM(3203), SITE(126975), t193462, uint32_t(2)); }); });
}
// plain 111069
Value w14435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87282 = c[0]; 
if (truthy(get(t_87282, NM(77), SITE(127480)))) {
return t_87282;
}
Value q2_87283 = ({ const Value t194101 = ({ const Value t194100 = self; Value t194099 = get(t194100, NM(101), SITE(127481)); if (!truthy(t194099)) { t194099 = construct(global(NM(3211), SITE(127483)), nullptr, uint32_t(0)); set(t194100, NM(101), t194099, SITE(127482)); } t194099; }); ({ const Value t194102[] = {t_87282}; invoke(t194101, NM(197), SITE(127484), t194102, uint32_t(1)); }); });
if (!truthy(q2_87283)) {
(void)({ const Value t194103 = get(self, NM(101), SITE(127485)); ({ const Value t194104[] = {t_87282, (q2_87283 = ({ const Value t194105 = global(NM(51), SITE(127486)); ({ const Value t194106[] = {({ const Value t194107 = global(NM(51), SITE(127487)); ({ const Value t194108[] = {t_87282}; invoke(t194107, NM(1525), SITE(127488), t194108, uint32_t(1)); }); }), made(SHAPE(2037), {Value(array()), Value(Jmod(Jround(num(get(t_87282, NM(78), SITE(127489)))), 3.0))})}; invoke(t194105, NM(454), SITE(127490), t194106, uint32_t(2)); }); }))}; invoke(t194103, NM(200), SITE(127491), t194104, uint32_t(2)); }); });
}
return q2_87283;
}
// mix9 113910
Value w14780(const Call& c) { (void)c;     Value a2_88856 = c[0]; Value b_88857 = c[1]; Value f3_88858 = c[2]; 
return add(a2_88856, Value(((num(b_88857) - num(a2_88856)) * num(f3_88858))));
}
// put7 116707
Value f15006(Value p_89967, Value u_89968, Value lights3_89696, Value V5_89695, Value at15_89689, Value race_89960, double lap2_89962, Value off3_89693, Value w_89662, Value P15_89674, Box* i_89958, Value step4_89659, Value M7_89675, Value C6_89963, Value oy_89667) { Globals& G = *now_; 
double o_89969 = (less(u_89968, Value(0.0), 0) ? ({ double t198856 = (-num(get(p_89967, NM(1698), SITE(131104)))); (t198856 * (-num(u_89968))); }) : (num(get(p_89967, NM(1699), SITE(131105))) * num(u_89968))); double base10_89970 = (30.0 - num(({ const Value t198857[] = {get(p_89967, NM(726), SITE(131106))}; call(G.nearOf_274, undefined, t198857, uint32_t(1)); }))); Value li_89971 = ({ const Value t198858 = lights3_89696; ({ const Value t198859[] = {Value(function(w15007, "", 1, {p_89967}, 2))}; invoke(t198858, NM(381), SITE(131107), t198859, uint32_t(1)); }); });
(void)({ const Value t198860 = V5_89695; ({ Arr* t198861 = array(18); spread(t198861, f14949(p_89967, Value(o_89969), get(p_89967, NM(221), SITE(131108)), oy_89667)); t198861->push(Value(o_89969)); t198861->push(Value((truthy(race_89960) ? ({ Value t198862 = get(p_89967, NM(78), SITE(131109)); (num(t198862) - num(get(race_89960, NM(78), SITE(131110)))); }) : (num(get(p_89967, NM(78), SITE(131111))) - lap2_89962)))); t198861->push(get(get(p_89967, NM(726), SITE(131112)), NM(146), SITE(131113))); t198861->push(get(get(p_89967, NM(726), SITE(131114)), NM(265), SITE(131115))); t198861->push(get(get(p_89967, NM(726), SITE(131116)), NM(1345), SITE(131117))); t198861->push(get(get(p_89967, NM(726), SITE(131118)), NM(535), SITE(131119))); t198861->push(get(get(p_89967, NM(726), SITE(131120)), NM(1344), SITE(131121))); t198861->push(get(get(p_89967, NM(726), SITE(131122)), NM(363), SITE(131123))); t198861->push(get(get(p_89967, NM(726), SITE(131124)), NM(620), SITE(131125))); t198861->push((truthy(({ const Value t198863 = lengthOf(off3_89693, SITE(131128)); !truthy(t198863) ? t198863 : f15002(p_89967, off3_89693); })) ? Value(3.0) : get(get(p_89967, NM(726), SITE(131126)), NM(208), SITE(131127)))); t198861->push((truthy(race_89960) ? get(race_89960, NM(1763), SITE(131129)) : Value((truthy(({ const Value t198864 = w_89662; ({ const Value t198865[] = {get(p_89967, NM(78), SITE(131130))}; invoke(t198864, NM(430), SITE(131131), t198865, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t198861->push((truthy(race_89960) ? ({ const Value t198866 = get(get(w_89662, NM(1810), SITE(131132)), NM(67), SITE(131133)); !t198866.none() ? t198866 : Value(3.0); }) : Value(f15005(({ Value t198867 = get(element(P15_89674, i_89958->v), NM(78), SITE(131134)); add(t198867, Value((num(step4_89659) / 2.0))); }), w_89662)))); t198861->push(Value((truthy(li_89971) ? ({ Value t198868 = add(Value(50.0), get(p_89967, NM(78), SITE(131135))); (num(t198868) - num(get(li_89971, NM(78), SITE(131136)))); }) : 0.0))); t198861->push((truthy(get(p_89967, NM(1710), SITE(131144))) ? (truthy(({ Value t198871; t198871 = ({ const Value t198872 = M7_89675; if (t198872.none()) goto L198870; get(t198872, NM(153), SITE(131139)); }); L198870: t198871; })) ? ({ const Value t198869[] = {get(M7_89675, NM(153), SITE(131137)), get(p_89967, NM(78), SITE(131138))}; call(G.share7_3783, undefined, t198869, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t198876; t198876 = ({ const Value t198878 = ({ const Value t198877 = M7_89675; if (t198877.none()) goto L198875; get(t198877, NM(3121), SITE(131142)); }); ({ const Value t198879[] = {Value(function(w15008, "", 1, {p_89967}, 2))}; invoke(t198878, NM(56), SITE(131143), t198879, uint32_t(1)); }); }); L198875: t198876; })) ? 0.5 : (truthy(({ const bool t198874 = !truthy(get(p_89967, NM(1710), SITE(131140))); !t198874 ? Value(t198874) : ({ const Value t198873[] = {w_89662, get(p_89967, NM(78), SITE(131141))}; call(G.roofed_3606, undefined, t198873, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t198861->push(element(C6_89963, 0.0)); t198861->push(element(C6_89963, 1.0)); t198861->push(element(C6_89963, 2.0)); const Value t198861r = invoke(t198860, NM(2), SITE(131145), t198861->a, uint32_t(t198861->n)); keep(t198861); t198861r; }); });
(void)({ base10_89970; undefined; });
return undefined;
}
// function 116737
Value w15013(const Call& c) { (void)c;     Value i_89983 = c[0]; 
return Value((equal(get(i_89983, NM(57), SITE(131168)), TX(61)) && !truthy(get(i_89983, NM(125), SITE(131169)))));
}
// function 117413
Value w15130(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90627 = c.fn->held_()[0];  Value p2_90678 = c[0]; Value o_90679 = c[1]; Value X_90680 = c[2]; 
return ({ const Value t200530 = self; ({ const Value t200531[] = {p2_90678, get(i_90627, NM(115), SITE(132771)), Value(std::fabs(num(o_90679))), X_90680}; invoke(t200530, NM(1203), SITE(132772), t200531, uint32_t(4)); }); });
}
// pt 117692
Value w15155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_90881 = c.fn->held_()[0];  Value X_90903 = c[0]; Value o_90904 = c[1]; Value h4_90905 = c[2]; 
Value p_90906 = ({ const Value t200806 = self; ({ const Value t200807[] = {X_90903, out10_90881}; invoke(t200806, NM(194), SITE(133125), t200807, uint32_t(2)); }); }); Value l_90907 = ({ const Value t200808[] = {p_90906, o_90904}; call(G.bow2_3475, undefined, t200808, uint32_t(2)); });
return listed({({ Value t200809 = get(p_90906, NM(7), SITE(133126)); add(t200809, Value((num(get(p_90906, NM(160), SITE(133127))) * num(l_90907)))); }), Value((num(h4_90905) - num(get(out10_90881, NM(8), SITE(133128))))), ({ Value t200810 = get(p_90906, NM(139), SITE(133129)); add(t200810, Value((num(get(p_90906, NM(146), SITE(133130))) * num(l_90907)))); })});
}
// pt 117838
Value f15180(Value v_91121, double y_91122, Value P15_91117, Value O2_91118, Value i_91061, Value out10_91062) { Globals& G = *now_; 
Value o3_91123 = ({ const Value t201113[] = {P15_91117, add(O2_91118, Value((num(get(i_91061, NM(115), SITE(133393))) * num(v_91121))))}; call(G.bow2_3475, undefined, t201113, uint32_t(2)); });
return listed({({ Value t201114 = get(P15_91117, NM(7), SITE(133394)); add(t201114, Value((num(get(P15_91117, NM(160), SITE(133395))) * num(o3_91123)))); }), Value((({ Value t201115 = get(P15_91117, NM(221), SITE(133396)); (num(t201115) - num(get(out10_91062, NM(8), SITE(133397)))); }) + y_91122)), ({ Value t201116 = get(P15_91117, NM(139), SITE(133398)); add(t201116, Value((num(get(P15_91117, NM(146), SITE(133399))) * num(o3_91123)))); })});
}
// show 118186
Value w15208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91260 = c[0]; 
(void)({ const Value t201572 = get(self, NM(1875), SITE(133917)); set(q2_91260, NM(564), t201572, SITE(133918)); t201572; });
(void)({ const Value t201573 = self; ({ const Value t201574[] = {q2_91260}; invoke(t201573, NM(1485), SITE(133919), t201574, uint32_t(1)); }); });
(void)({ const Value t201577 = ({ const Value t201575 = get(self, NM(1358), SITE(133920)); ({ const Value t201576[] = {get(q2_91260, NM(2372), SITE(133921))}; invoke(t201575, NM(197), SITE(133922), t201576, uint32_t(1)); }); }); set(q2_91260, NM(203), t201577, SITE(133923)); t201577; });
(void)({ const double t201578 = 0.0; set(self, NM(2785), Value(t201578), SITE(133924)); t201578; });
if (truthy(get(self, NM(3323), SITE(133925)))) {
{
(void)({ const bool t201579 = false; set(self, NM(3323), Value(t201579), SITE(133926)); t201579; });
(void)({ const bool t201580 = true; set(self, NM(3313), Value(t201580), SITE(133927)); t201580; });
}
}
if (!truthy(element(get(self, NM(164), SITE(133928)), 0.0))) {
{
(void)({ const Value t201581 = q2_91260; put(get(self, NM(164), SITE(133929)), Value(0.0), t201581); t201581; });
(void)({ const double t201582 = 1.0; set(self, NM(153), Value(t201582), SITE(133930)); t201582; });
}
} else {
{
(void)({ const Value t201583 = q2_91260; put(get(self, NM(164), SITE(133931)), Value(1.0), t201583); t201583; });
(void)({ const double t201584 = 0.0; set(self, NM(153), Value(t201584), SITE(133932)); t201584; });
}
}
(void)({ const double t201585 = 0.0; set(self, NM(1173), Value(t201585), SITE(133933)); t201585; });
return undefined;
}
// keip 121690
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91948 = c[0]; Value y_91949 = c[1]; Value t204333 = c[2]; if (t204333.undef()) t204333 = Value(0.0); Value x_91950 = t204333; 
return ({ const Value t204334[] = {P15_91948, y_91949, TX(644), x_91950, G.KEI_4044}; call(G.plate5_7256, undefined, t204334, uint32_t(5)); });
}
// back 122656
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92108 = c[0]; 
(void)f4932(P15_92108, 117.0, 114.0, 364.0, made(SHAPE(2127), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t205141[] = {P15_92108, ({ const Value t205142[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4025, undefined, t205142, uint32_t(5)); }), Value(function(w15498, "", 0, {P15_92108}, 2))}; call(G.inside9_4032, undefined, t205141, uint32_t(3)); });
(void)({ const Value t205143 = P15_92108; ({ const Value t205144[] = {({ const Value t205145[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4025, undefined, t205145, uint32_t(5)); }), Value(2.4), TX(363), Value(0.9)}; invoke(t205143, NM(204), SITE(135326), t205144, uint32_t(4)); }); });
(void)({ const Value t205146 = P15_92108; ({ const Value t205147[] = {TX(9188), Value(1.4), TX(242), Value(0.7)}; invoke(t205146, NM(204), SITE(135327), t205147, uint32_t(4)); }); });
{ double x_92116 = 10.0;
for (; (x_92116 < 120.0); (void)(x_92116 = (x_92116 + 20.0))) {
(void)({ const Value t205149 = P15_92108; ({ const Value t205150[] = {({ const Value t205151[] = {Value(x_92116), Value(368.0), Value(2.6)}; call(G.ov2_4026, undefined, t205151, uint32_t(3)); }), TX(365)}; invoke(t205149, NM(127), SITE(135328), t205150, uint32_t(2)); }); });
} }
{ double y_92117 = 122.0;
for (; (y_92117 < 360.0); (void)(y_92117 = (y_92117 + 20.0))) {
(void)({ const Value t205153 = P15_92108; ({ const Value t205154[] = {({ const Value t205155[] = {Value(120.6), Value(y_92117), Value(2.2)}; call(G.ov2_4026, undefined, t205155, uint32_t(3)); }), TX(365)}; invoke(t205153, NM(127), SITE(135329), t205154, uint32_t(2)); }); });
} }
Value d_92109 = ({ const Value t205156[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx2_4025, undefined, t205156, uint32_t(5)); });
(void)({ const Value t205157 = P15_92108; ({ const Value t205158[] = {d_92109, TX(363)}; invoke(t205157, NM(202), SITE(135330), t205158, uint32_t(2)); }); });
(void)({ const Value t205159 = P15_92108; ({ const Value t205160[] = {d_92109, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(263), Value(0.3)}), listed({Value(0.55), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t205159, NM(266), SITE(135331), t205160, uint32_t(4)); }); });
for (Walk t205161(listed({Value(58.0), Value(80.0), Value(102.0)})); t205161.next();) { Value x_92118 = t205161.now();
(void)f4911(P15_92108, (equal(x_92118, Value(58.0)) ? TX(2595) : (equal(x_92118, Value(80.0)) ? TX(1937) : TX(47))), x_92118, 86.0, 8.4, TX(2581), undefined);
}
{ double x_92119 = 10.0;
for (; (x_92119 < 120.0); (void)(x_92119 = (x_92119 + 16.0))) {
(void)({ const Value t205163 = P15_92108; ({ const Value t205164[] = {({ const Value t205165[] = {Value(x_92119), Value(67.0), Value(2.4)}; call(G.ov2_4026, undefined, t205165, uint32_t(3)); }), TX(46)}; invoke(t205163, NM(127), SITE(135332), t205164, uint32_t(2)); }); });
} }
(void)({ const Value t205166 = P15_92108; ({ const Value t205167[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t205166, NM(631), SITE(135333), t205167, uint32_t(4)); }); });
(void)({ const Value t205168 = P15_92108; ({ const Value t205169[] = {({ const Value t205170[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx2_4025, undefined, t205170, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t205168, NM(202), SITE(135334), t205169, uint32_t(2)); }); });
Value m3_92110 = ({ const Value t205171[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_4024, undefined, t205171, uint32_t(4)); });
(void)({ const Value t205172 = P15_92108; ({ const Value t205173[] = {m3_92110, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t205172, NM(127), SITE(135335), t205173, uint32_t(2)); }); });
(void)({ const Value t205174 = P15_92108; ({ const Value t205175[] = {m3_92110, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t205174, NM(1869), SITE(135336), t205175, uint32_t(4)); }); });
(void)({ const Value t205176 = P15_92108; ({ const Value t205177[] = {TX(9189), Value(1.4), TX(363), Value(0.7)}; invoke(t205176, NM(570), SITE(135337), t205177, uint32_t(4)); }); });
return undefined;
}
// first 122858
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92154 = c[0]; 
(void)({ const Value t205327 = P15_92154; ({ const Value t205328[] = {TX(9196), Value(2.6), TX(2619), Value(1.0)}; invoke(t205327, NM(204), SITE(135384), t205328, uint32_t(4)); }); });
(void)({ const Value t205329 = P15_92154; ({ const Value t205330[] = {({ const Value t205331[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx2_4025, undefined, t205331, uint32_t(4)); }), TX(2581)}; invoke(t205329, NM(127), SITE(135385), t205330, uint32_t(2)); }); });
return undefined;
}
// function 124762
Value w15665(const Call& c) { (void)c;     Value v_92539 = c[0]; 
return Value((std::fabs(num(get(v_92539, NM(7), SITE(136168)))) > 0.01));
}
// function 127021
Value w15768(const Call& c) { (void)c;     Value p_93233 = c[0]; 
return element(p_93233, 1.0);
}
// draw 129256
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93637 = c[0]; 
(void)({ const Value t216771 = P15_93637; ({ const Value t216772[] = {TX(11095), Value(1.6), TX(242), Value(1.0)}; invoke(t216771, NM(570), SITE(139275), t216772, uint32_t(4)); }); });
(void)({ const Value t216773 = P15_93637; ({ const Value t216774[] = {({ const Value t216775[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov3_4185, undefined, t216775, uint32_t(4)); }), TX(242)}; invoke(t216773, NM(127), SITE(139276), t216774, uint32_t(2)); }); });
(void)({ const Value t216776 = P15_93637; ({ const Value t216777[] = {({ const Value t216778[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov3_4185, undefined, t216778, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t216776, NM(727), SITE(139277), t216777, uint32_t(4)); }); });
(void)({ const Value t216779[] = {P15_93637, ({ const Value t216780[] = {TX(11096)}; call(G.run4_4184, undefined, t216780, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_4207, undefined, t216779, uint32_t(5)); });
(void)({ const Value t216781[] = {P15_93637, ({ const Value t216782[] = {TX(11097)}; call(G.run4_4184, undefined, t216782, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4207, undefined, t216781, uint32_t(5)); });
(void)({ const Value t216783 = P15_93637; ({ const Value t216784[] = {({ const Value t216785[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_4186, undefined, t216785, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216783, NM(127), SITE(139278), t216784, uint32_t(2)); }); });
(void)({ const Value t216786 = P15_93637; ({ const Value t216787[] = {({ const Value t216788[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov3_4185, undefined, t216788, uint32_t(3)); }), TX(46), Value(0.8)}; invoke(t216786, NM(127), SITE(139279), t216787, uint32_t(3)); }); });
(void)({ const Value t216789 = P15_93637; ({ const Value t216790[] = {({ const Value t216791[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_4186, undefined, t216791, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216789, NM(127), SITE(139280), t216790, uint32_t(2)); }); });
(void)({ const Value t216792[] = {P15_93637, TX(11098), Value(5.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216792, uint32_t(5)); });
return undefined;
}
// bonnet 130760
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94013 = c[0]; 
Value T5_94014 = (truthy(get(get(P15_94013, NM(143), SITE(140273)), NM(611), SITE(140274))) ? TX(2632) : TX(387)); Value N8_94015 = TX(11653);
(void)({ const Value t219232 = P15_94013; ({ const Value t219233[] = {N8_94015}; invoke(t219232, NM(202), SITE(140275), t219233, uint32_t(1)); }); });
(void)({ const Value t219234 = P15_94013; ({ const Value t219235[] = {N8_94015, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t219234, NM(266), SITE(140276), t219235, uint32_t(4)); }); });
(void)({ const Value t219236 = P15_94013; ({ const Value t219237[] = {TX(11654), T5_94014}; invoke(t219236, NM(202), SITE(140277), t219237, uint32_t(2)); }); });
(void)({ const Value t219238 = P15_94013; ({ const Value t219239[] = {TX(11655), T5_94014}; invoke(t219238, NM(202), SITE(140278), t219239, uint32_t(2)); }); });
(void)({ const Value t219240 = P15_94013; ({ const Value t219241[] = {TX(11656), Value(0.4), TX(2576), Value(0.6)}; invoke(t219240, NM(204), SITE(140279), t219241, uint32_t(4)); }); });
for (Walk t219242(listed({Value(34.6), Value((-86.6))})); t219242.next();) { Value x_94016 = t219242.now();
{
(void)({ const Value t219243 = P15_94013; ({ const Value t219244[] = {glue({TX(260), Value((num(x_94016) - 0.7)), TX(11657), add(x_94016, Value(0.7)), TX(11657), add(x_94016, Value(0.5)), TX(11658), Value((num(x_94016) - 0.5)), TX(11659)})}; invoke(t219243, NM(202), SITE(140280), t219244, uint32_t(1)); }); });
(void)({ const Value t219245 = P15_94013; ({ const Value t219246[] = {({ const Value t219247[] = {x_94016, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4235, undefined, t219247, uint32_t(5)); })}; invoke(t219245, NM(202), SITE(140281), t219246, uint32_t(1)); }); });
(void)({ const Value t219248 = P15_94013; ({ const Value t219249[] = {({ const Value t219250[] = {x_94016, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_4235, undefined, t219250, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219248, NM(202), SITE(140282), t219249, uint32_t(2)); }); });
(void)({ const Value t219251 = P15_94013; ({ const Value t219252[] = {({ const Value t219253[] = {x_94016, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4235, undefined, t219253, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t219251, NM(204), SITE(140283), t219252, uint32_t(4)); }); });
}
}
(void)({ const Value t219254 = P15_94013; ({ const Value t219255[] = {TX(11660), Value(0.9), TX(242), Value(1.0)}; invoke(t219254, NM(204), SITE(140284), t219255, uint32_t(4)); }); });
return undefined;
}
// dash 131057
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94168 = c[0]; 
(void)({ const Value t219754[] = {P15_94168, TX(11725), Value((-27.0)), Value((-14.4))}; call(G.lid3_4278, undefined, t219754, uint32_t(4)); });
(void)({ const Value t219755 = P15_94168; ({ const Value t219756[] = {TX(11726), TX(242)}; invoke(t219755, NM(202), SITE(140471), t219756, uint32_t(2)); }); });
(void)({ const Value t219757 = P15_94168; ({ const Value t219758[] = {TX(11727), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t219757, NM(266), SITE(140472), t219758, uint32_t(4)); }); });
(void)({ const Value t219759[] = {P15_94168, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4275, undefined, t219759, uint32_t(6)); });
(void)({ const Value t219760 = P15_94168; ({ const Value t219761[] = {TX(11728), Value(0.5), TX(242), Value(0.8)}; invoke(t219760, NM(204), SITE(140473), t219761, uint32_t(4)); }); });
(void)({ const Value t219762[] = {P15_94168, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4276, undefined, t219762, uint32_t(4)); });
(void)({ const Value t219763 = P15_94168; ({ const Value t219764[] = {TX(11729), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219763, NM(202), SITE(140474), t219764, uint32_t(2)); }); });
(void)({ const Value t219765 = P15_94168; ({ const Value t219766[] = {TX(11730), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t219765, NM(204), SITE(140475), t219766, uint32_t(4)); }); });
(void)({ const Value t219767[] = {P15_94168, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4275, undefined, t219767, uint32_t(6)); });
(void)({ const Value t219768[] = {P15_94168, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4275, undefined, t219768, uint32_t(6)); });
(void)({ const Value t219769 = P15_94168; ({ const Value t219770[] = {({ const Value t219771[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4266, undefined, t219771, uint32_t(5)); }), TX(242)}; invoke(t219769, NM(202), SITE(140476), t219770, uint32_t(2)); }); });
(void)({ const Value t219772 = P15_94168; ({ const Value t219773[] = {({ const Value t219774[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4266, undefined, t219774, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t219772, NM(202), SITE(140477), t219773, uint32_t(3)); }); });
(void)({ const Value t219775 = P15_94168; ({ const Value t219776[] = {({ const Value t219777[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4266, undefined, t219777, uint32_t(5)); }), TX(242)}; invoke(t219775, NM(202), SITE(140478), t219776, uint32_t(2)); }); });
for (Walk t219778(listed({Value(53.0), Value(55.6), Value(58.2)})); t219778.next();) { Value x_94169 = t219778.now();
for (Walk t219779(listed({Value((-37.8)), Value((-35.6))})); t219779.next();) { Value y_94170 = t219779.now();
(void)({ const Value t219780 = P15_94168; ({ const Value t219781[] = {({ const Value t219782[] = {x_94169, y_94170, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4266, undefined, t219782, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t219780, NM(202), SITE(140479), t219781, uint32_t(2)); }); });
}
}
for (Walk t219783(listed({Value(33.6), Value(45.0), Value(56.4)})); t219783.next();) { Value x_94171 = t219783.now();
(void)({ const Value t219784[] = {P15_94168, x_94171, Value((-44.6)), Value(2.8)}; call(G.knob_4276, undefined, t219784, uint32_t(4)); });
}
(void)({ const Value t219785 = P15_94168; ({ const Value t219786[] = {TX(11731), Value(0.5), TX(242), Value(0.8)}; invoke(t219785, NM(204), SITE(140480), t219786, uint32_t(4)); }); });
(void)({ const Value t219787[] = {P15_94168, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4275, undefined, t219787, uint32_t(6)); });
(void)({ const Value t219788[] = {P15_94168, Value(34.0), Value(17.6)}; call(G.mirror8_4279, undefined, t219788, uint32_t(3)); });
return undefined;
}
// dash 131512
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94230 = c[0]; 
(void)({ const Value t220585[] = {P15_94230, TX(11893), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4278, undefined, t220585, uint32_t(6)); });
(void)({ const Value t220586 = P15_94230; ({ const Value t220587[] = {TX(11894), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t220586, NM(266), SITE(140784), t220587, uint32_t(4)); }); });
(void)({ const Value t220588 = P15_94230; ({ const Value t220589[] = {({ const Value t220590[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4266, undefined, t220590, uint32_t(5)); }), TX(242)}; invoke(t220588, NM(202), SITE(140785), t220589, uint32_t(2)); }); });
{ double i_94232 = 0.0;
for (; (i_94232 < 11.0); (i_94232 = (i_94232 + 1.0))) {
for (Walk t220592(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t220592.next();) { Value y_94233 = t220592.now();
(void)({ const Value t220593 = P15_94230; ({ const Value t220594[] = {({ const Value t220595[] = {Value((39.8 + (i_94232 * 1.36))), y_94233, Value(0.34)}; call(G.el_4267, undefined, t220595, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t220593, NM(202), SITE(140786), t220594, uint32_t(2)); }); });
}
} }
Value b_94231 = TX(11895);
(void)({ const Value t220596 = P15_94230; ({ const Value t220597[] = {b_94231, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t220596, NM(202), SITE(140787), t220597, uint32_t(2)); }); });
(void)({ const Value t220598 = P15_94230; ({ const Value t220599[] = {b_94231, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t220598, NM(266), SITE(140788), t220599, uint32_t(4)); }); });
(void)({ const Value t220600 = P15_94230; ({ const Value t220601[] = {b_94231, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t220600, NM(204), SITE(140789), t220601, uint32_t(4)); }); });
for (Walk t220602(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t220602.next();) { Value x_94234 = t220602.now();
{
(void)({ const Value t220603 = P15_94230; ({ const Value t220604[] = {({ const Value t220605[] = {x_94234, Value((-40.6)), Value(1.5)}; call(G.el_4267, undefined, t220605, uint32_t(3)); }), TX(242)}; invoke(t220603, NM(202), SITE(140790), t220604, uint32_t(2)); }); });
(void)({ const Value t220606 = P15_94230; ({ const Value t220607[] = {({ const Value t220608[] = {x_94234, Value((-40.4)), Value(0.9)}; call(G.el_4267, undefined, t220608, uint32_t(3)); }), TX(363)}; invoke(t220606, NM(202), SITE(140791), t220607, uint32_t(2)); }); });
}
}
(void)({ const Value t220609 = P15_94230; ({ const Value t220610[] = {({ const Value t220611[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4267, undefined, t220611, uint32_t(3)); }), TX(2602)}; invoke(t220609, NM(202), SITE(140792), t220610, uint32_t(2)); }); });
(void)({ const Value t220612 = P15_94230; ({ const Value t220613[] = {({ const Value t220614[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4267, undefined, t220614, uint32_t(3)); }), TX(242)}; invoke(t220612, NM(202), SITE(140793), t220613, uint32_t(2)); }); });
(void)({ const Value t220615 = P15_94230; ({ const Value t220616[] = {TX(11896), Value(0.5), TX(242), Value(0.8)}; invoke(t220615, NM(204), SITE(140794), t220616, uint32_t(4)); }); });
(void)({ const Value t220617[] = {P15_94230, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4279, undefined, t220617, uint32_t(5)); });
return undefined;
}
// X 133622
Value f16040(double y_94799, double f3_94800) { 
Value o_94801 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_94802 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_94803 = (truthy(f3_94800) ? o_94801 : i_94802);
double k_94804 = 0.0;
while ((({ double t224192 = k_94804; (t224192 < (num(lengthOf(t_94803, SITE(142208))) - 2.0)); }) && less(Value(y_94799), element(element(t_94803, (k_94804 + 1.0)), 0.0), 1))) {
(k_94804 = (k_94804 + 1.0));
}
const Value t224193 = listOf(listed({element(t_94803, k_94804), element(t_94803, (k_94804 + 1.0))})); Value a2_94805 = element(t224193, 0.0); Value b_94806 = element(t224193, 1.0);
return ({ Value t224198 = element(a2_94805, 1.0); add(t224198, Value(({ double t224197 = ({ double t224195 = ({ Value t224194 = element(b_94806, 1.0); (num(t224194) - num(element(a2_94805, 1.0))); }); (t224195 * (y_94799 - num(element(a2_94805, 0.0)))); }); (t224197 / ({ Value t224196 = element(b_94806, 0.0); (num(t224196) - num(element(a2_94805, 0.0))); })); }))); });
}
// p 134019
Value f16053(double r_94927, double t_94928, double c2_94923, double s2_94924) { 
return glue({({ const Value t224876 = Value(((r_94927 * c2_94923) - (t_94928 * s2_94924))); ({ const Value t224877[] = {Value(2.0)}; invoke(t224876, NM(195), SITE(142470), t224877, uint32_t(1)); }); }), TX(1), ({ const Value t224878 = Value(((r_94927 * s2_94924) + (t_94928 * c2_94923))); ({ const Value t224879[] = {Value(2.0)}; invoke(t224878, NM(195), SITE(142471), t224879, uint32_t(1)); }); })});
}
// plain9 136244
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95533 = c[0]; Value L3_95534 = c[1]; Value X_95535 = c[2]; Value t229101 = c[3]; if (t229101.undef()) t229101 = Value(object()); Value o_95536 = t229101; 
const Value t229103 = listOf(({ const Value t229102[] = {P15_95533, L3_95534, X_95535, o_95536}; call(G.gap2_4355, undefined, t229102, uint32_t(4)); })); Value x_95537 = element(t229103, 0.0); Value y_95538 = element(t229103, 1.0); double a2_95539 = (num(x_95537) * num(({ const Value t229104 = get(o_95536, NM(2579), SITE(143957)); !t229104.none() ? t229104 : Value(0.66); }))); double b_95540 = (num(x_95537) * num(({ const Value t229105 = get(o_95536, NM(1779), SITE(143958)); !t229105.none() ? t229105 : Value(0.46); }))); Value q2_95541 = ({ const Value t229106 = get(o_95536, NM(257), SITE(143959)); !t229106.none() ? t229106 : Value(0.0); });
if (truthy(({ const Value t229107 = get(o_95536, NM(13), SITE(143960)); truthy(t229107) ? t229107 : get(get(P15_95533, NM(143), SITE(143961)), NM(409), SITE(143962)); }))) {
(void)({ const Value t229108[] = {P15_95533, ({ const Value t229109[] = {Value(a2_95539), q2_95541, Value(b_95540), Value((num(y_95538) - 2.0)), ({ const Value t229110 = get(o_95536, NM(3342), SITE(143963)); truthy(t229110) ? t229110 : Value(0.0); })}; call(G.between4_4366, undefined, t229109, uint32_t(5)); }), q2_95541, y_95538, ({ const Value t229111 = get(o_95536, NM(13), SITE(143964)); truthy(t229111) ? t229111 : Value(0.05); })}; call(G.raise_4358, undefined, t229108, uint32_t(5)); });
}
(void)({ const Value t229112[] = {P15_95533, ({ const Value t229113[] = {Value(a2_95539), q2_95541, Value(b_95540), Value((num(y_95538) - 2.0)), ({ const Value t229114 = get(o_95536, NM(3342), SITE(143965)); truthy(t229114) ? t229114 : Value(0.0); })}; call(G.two7_4364, undefined, t229113, uint32_t(5)); }), ({ const Value t229115 = get(o_95536, NM(202), SITE(143966)); !t229115.none() ? t229115 : Value(0.3); })}; call(G.fold_4357, undefined, t229112, uint32_t(3)); });
if (truthy(get(o_95536, NM(3343), SITE(143967)))) {
(void)({ const Value t229116[] = {P15_95533, Value((num(x_95537) * 0.42)), get(o_95536, NM(3343), SITE(143968))}; call(G.jets_4363, undefined, t229116, uint32_t(3)); });
}
return listed({x_95537, y_95538});
}
// step 137150
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230320 = c[0]; if (t230320.undef()) t230320 = Value(10.0); Value budget_96147 = t230320; Value t230321 = c[1]; if (t230321.undef()) t230321 = Value(3.0); Value most2_96148 = t230321; 
if (truthy(get(self, NM(1995), SITE(144368)))) {
{
Value j_96159 = get(self, NM(1995), SITE(144369)); Value r_96160 = ({ const Value t230322 = get(j_96159, NM(2772), SITE(144370)); invoke(t230322, NM(526), SITE(144371), nullptr, uint32_t(0)); });
if (truthy(get(r_96160, NM(1004), SITE(144372)))) {
{
(void)({ const Value t230323 = null; set(self, NM(1995), t230323, SITE(144373)); t230323; });
(void)({ const Value t230324 = self; ({ const Value t230325[] = {TX(1597), get(j_96159, NM(146), SITE(144374)), get(r_96160, NM(527), SITE(144375))}; invoke(t230324, NM(1108), SITE(144376), t230325, uint32_t(3)); }); });
(void)({ const Value t230326 = get(self, NM(339), SITE(144377)); invoke(t230326, NM(720), SITE(144378), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_96160, NM(527), SITE(144379)))) {
(void)({ const Value t230327 = self; ({ const Value t230328[] = {TX(13508), get(j_96159, NM(146), SITE(144380)), get(r_96160, NM(527), SITE(144381))}; invoke(t230327, NM(1108), SITE(144382), t230328, uint32_t(3)); }); });
}
}
}
}
Value l_96149 = ({ const Value t230329 = get(self, NM(1431), SITE(144383)); truthy(t230329) ? t230329 : Value(array()); }); Value own9_96150 = ({ const Value t230330 = l_96149; ({ const Value t230331[] = {Value(function(w16293, "", 1, {}, 2))}; invoke(t230330, NM(471), SITE(144384), t230331, uint32_t(1)); }); }); Value car3_96151 = Value(function(w16294, "car3", 1, {l_96149, self}, 2));
if (less(own9_96150, Value(0.0), 3)) {
return ({ const Value t230332[] = {own9_96150}; call(car3_96151, undefined, t230332, uint32_t(1)); });
}
if (truthy(({ const Value t230334 = lengthOf(l_96149, SITE(144385)); !truthy(t230334) ? t230334 : Value(({ const bool t230333 = !truthy(get(self, NM(391), SITE(144386))); set(self, NM(391), Value(t230333), SITE(144387)); t230333; })); }))) {
return ({ const Value t230335[] = {Value(0.0)}; call(car3_96151, undefined, t230335, uint32_t(1)); });
}
Value q2_96152 = get(self, NM(726), SITE(144388));
if ((!truthy(q2_96152) || !truthy(get(self, NM(1889), SITE(144389))))) {
return (truthy(lengthOf(l_96149, SITE(144391))) ? ({ const Value t230336[] = {Value(0.0)}; call(car3_96151, undefined, t230336, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1995), SITE(144390)))));
}
Value st4_96153 = get(self, NM(3349), SITE(144392));
(void)({ const Value t230337 = get(q2_96152, NM(153), SITE(144393)); set(st4_96153, NM(133), t230337, SITE(144394)); t230337; });
(void)({ const Value t230338 = get(q2_96152, NM(154), SITE(144395)); set(st4_96153, NM(154), t230338, SITE(144396)); t230338; });
(void)({ const Value t230339 = get(q2_96152, NM(78), SITE(144397)); set(st4_96153, NM(54), t230339, SITE(144398)); t230339; });
(void)({ const Value t230340 = get(q2_96152, NM(225), SITE(144399)); set(st4_96153, NM(225), t230340, SITE(144400)); t230340; });
if (!equal(get(self, NM(3350), SITE(144401)), q2_96152)) {
{
(void)({ const Value t230341 = q2_96152; set(self, NM(3350), t230341, SITE(144402)); t230341; });
(void)({ const Value t230342 = st4_96153; ({ const Value t230343[] = {get(q2_96152, NM(78), SITE(144403))}; invoke(t230342, NM(3351), SITE(144404), t230343, uint32_t(1)); }); });
}
}
Value sc_96154 = ({ const Value t230345 = self; Value t230344 = get(t230345, NM(2067), SITE(144405)); if (!truthy(t230344)) { t230344 = ({ const Value t230346[] = {get(self, NM(339), SITE(144407)), get(self, NM(4), SITE(144408)), get(self, NM(1471), SITE(144409)), st4_96153, get(q2_96152, NM(78), SITE(144410))}; construct(G.Scene2_3987, t230346, uint32_t(5)); }); set(t230345, NM(2067), t230344, SITE(144406)); } t230344; });
(void)({ const Value t230347 = get(q2_96152, NM(358), SITE(144411)); set(sc_96154, NM(358), t230347, SITE(144412)); t230347; });
(void)({ const Value t230348 = get(q2_96152, NM(359), SITE(144413)); set(sc_96154, NM(359), t230348, SITE(144414)); t230348; });
(void)({ const Value t230349 = get(q2_96152, NM(109), SITE(144415)); set(sc_96154, NM(109), t230349, SITE(144416)); t230349; });
double lead_96155 = (less(get(q2_96152, NM(188), SITE(144419)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_96152, NM(188), SITE(144417))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_96152, NM(188), SITE(144418)))) * 1.6)));
if (truthy(({ const Value t230356 = get(self, NM(3352), SITE(144420)); !truthy(t230356) ? t230356 : Value(((({ double t230354 = ({ double t230352 = std::fabs(({ Value t230350 = element(get(self, NM(3352), SITE(144421)), 0.0); (num(t230350) - num(element(get(q2_96152, NM(225), SITE(144422)), 0.0))); })); (t230352 + std::fabs(({ Value t230351 = element(get(self, NM(3352), SITE(144423)), 1.0); (num(t230351) - num(element(get(q2_96152, NM(225), SITE(144424)), 1.0))); }))); }); (t230354 + std::fabs(({ Value t230353 = element(get(self, NM(3352), SITE(144425)), 2.0); (num(t230353) - num(element(get(q2_96152, NM(225), SITE(144426)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t230355 = get(self, NM(3353), SITE(144427)); (num(t230355) - num(get(q2_96152, NM(224), SITE(144428)))); })) > 0.14))); }))) {
{
(void)({ const Value t230357 = sc_96154; invoke(t230357, NM(3307), SITE(144429), nullptr, uint32_t(0)); });
(void)({ const Value t230358 = null; set(self, NM(3352), t230358, SITE(144430)); t230358; });
}
}
if (!truthy(get(self, NM(3352), SITE(144431)))) {
{
(void)({ const Value t230359 = get(q2_96152, NM(225), SITE(144432)); set(self, NM(3352), t230359, SITE(144433)); t230359; });
(void)({ const Value t230360 = get(q2_96152, NM(224), SITE(144434)); set(self, NM(3353), t230360, SITE(144435)); t230360; });
}
}
Value t0_96156 = ({ const Value t230361 = global(NM(576), SITE(144436)); invoke(t230361, NM(577), SITE(144437), nullptr, uint32_t(0)); });
Value n3_96157 = Value(0.0); Value m3_96158 = undefined;
do {
{
(void)(m3_96158 = (truthy(({ const Value t230364 = sc_96154; ({ const Value t230365[] = {get(q2_96152, NM(78), SITE(144440)), Value(lead_96155)}; invoke(t230364, NM(305), SITE(144441), t230365, uint32_t(2)); }); })) ? ({ const Value t230362 = sc_96154; ({ const Value t230363[] = {get(q2_96152, NM(78), SITE(144438)), Value(1.0), budget_96147, Value(lead_96155)}; invoke(t230362, NM(1225), SITE(144439), t230363, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t230366 = m3_96158; if (!truthy(t230366)) { t230366 = ({ const Value t230367 = sc_96154; ({ const Value t230368[] = {get(q2_96152, NM(78), SITE(144442)), Value(1.0), Value(lead_96155)}; invoke(t230367, NM(2384), SITE(144443), t230368, uint32_t(3)); }); }); m3_96158 = t230366; } t230366; });
if (!truthy(m3_96158)) {
(void)(m3_96158 = ({ Value t230371 = m3_96158; add(t230371, ({ const Value t230369 = sc_96154; ({ const Value t230370[] = {get(q2_96152, NM(78), SITE(144444)), Value(2.0), budget_96147, Value(lead_96155)}; invoke(t230369, NM(1225), SITE(144445), t230370, uint32_t(4)); }); })); }));
}
if (!truthy(m3_96158)) {
(void)(m3_96158 = ({ Value t230374 = m3_96158; add(t230374, ({ const Value t230372 = sc_96154; ({ const Value t230373[] = {get(q2_96152, NM(78), SITE(144446))}; invoke(t230372, NM(3074), SITE(144447), t230373, uint32_t(1)); }); })); }));
}
(void)(n3_96157 = ({ Value t230375 = n3_96157; add(t230375, m3_96158); }));
}
} while (truthy(({ const Value t230378 = ({ const Value t230377 = m3_96158; !truthy(t230377) ? t230377 : Value(less(Value((num(({ const Value t230376 = global(NM(576), SITE(144448)); invoke(t230376, NM(577), SITE(144449), nullptr, uint32_t(0)); })) - num(t0_96156))), budget_96147, 0)); }); !truthy(t230378) ? t230378 : Value(less(n3_96157, most2_96148, 0)); })));
(void)({ const Value t230379 = self; ({ const Value t230380[] = {sc_96154}; invoke(t230379, NM(2190), SITE(144450), t230380, uint32_t(1)); }); });
return Value(((less(n3_96157, Value(0.0), 1) || less(lengthOf(l_96149, SITE(144451)), Value(0.0), 1)) || !!truthy(get(self, NM(1995), SITE(144452)))));
}
// function 137159
Value w16293(const Call& c) { (void)c;     Value c2_96161 = c[0]; 
return get(c2_96161, NM(34), SITE(144453));
}
// function 137270
Value w16305(const Call& c) { (void)c;   const Value n3_96191 = c.fn->held_()[0]; Box* on13_96194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_96193 = c.fn->held_()[2]; const Value q2_96192 = c.fn->held_()[3];  Value e_96195 = c[0]; 
for (Walk t230485(get(e_96195, NM(587), SITE(144598))); t230485.next();) { Value m3_96196 = t230485.now();
{
if (equal(element(m3_96196, 0.0), TX(239))) {
(void)(on13_96194->v = Value(equal(element(m3_96196, 1.0), n3_96191)));
} else {
if (truthy(on13_96194->v)) {
{
if (truthy(up6_96193)) {
(void)({ const bool t230486 = true; set(m3_96196, NM(664), Value(t230486), SITE(144599)); t230486; });
}
(void)({ const Value t230487 = q2_96192; ({ const Value t230488[] = {m3_96196}; invoke(t230487, NM(2), SITE(144600), t230488, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// done 137520
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96256 = c[0]; Value t230808 = c[1]; if (t230808.undef()) t230808 = Value(260.0); Value far7_96257 = t230808; 
{ double k_96258 = std::floor(((num(s2_96256) - 30.0) / 100.0));
for (; ({ double t230810 = k_96258; (t230810 < std::floor((num(add(s2_96256, far7_96257)) / 100.0))); }); (k_96258 = (k_96258 + 1.0))) {
{
Value q2_96259 = ({ const Value t230811 = get(self, NM(218), SITE(144921)); ({ const Value t230812[] = {Value(k_96258)}; invoke(t230811, NM(197), SITE(144922), t230812, uint32_t(1)); }); });
if (!truthy(q2_96259)) {
return Value(false);
}
double n3_96260 = 0.0;
for (Walk t230813(get(q2_96259, NM(467), SITE(144923))); t230813.next();) { Value i_96261 = t230813.now();
if (!equal(i_96261, ({ 0.0; undefined; }))) {
(n3_96260 = (n3_96260 + 1.0));
}
}
if (({ double t230815 = n3_96260; less(Value(t230815), ({ const Value t230814 = get(q2_96259, NM(146), SITE(144924)); truthy(t230814) ? t230814 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// full 137531
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96262 = c[0]; Value t230816 = c[1]; if (t230816.undef()) t230816 = Value(1500.0); Value far7_96263 = t230816; 
double b_96264 = (less(far7_96263, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_96265 = std::floor(((num(s2_96262) - b_96264) / 100.0));
for (; ({ double t230818 = k_96265; (t230818 < std::floor((num(add(s2_96262, far7_96263)) / 100.0))); }); (k_96265 = (k_96265 + 1.0))) {
if (!truthy(({ const Value t230819 = get(self, NM(218), SITE(144925)); ({ const Value t230820[] = {Value(k_96265)}; invoke(t230819, NM(58), SITE(144926), t230820, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_96266 = std::floor(((num(s2_96262) - b_96264) / 200.0));
for (; ({ double t230822 = k_96266; (t230822 < std::floor((num(add(s2_96262, far7_96263)) / 200.0))); }); (k_96266 = (k_96266 + 1.0))) {
if (!truthy(({ const Value t230823 = get(self, NM(785), SITE(144927)); ({ const Value t230824[] = {Value(k_96266)}; invoke(t230823, NM(58), SITE(144928), t230824, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t230826; t230826 = element(({ const Value t230827 = get(self, NM(347), SITE(144929)); if (t230827.none()) goto L230825; get(t230827, NM(164), SITE(144930)); }), 0.0); L230825: t230826; })));
}
// function 137944
Value w16386(const Call& c) { (void)c;   const Value s2_96532 = c.fn->held_()[0];  Value h4_96535 = c[0]; 
return Value((less(s2_96532, get(h4_96535, NM(126), SITE(145363)), 1) && less(s2_96532, Value((num(get(h4_96535, NM(127), SITE(145364))) - 100.0)), 0)));
}
// gates 138024
Value w16397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_96583 = get(self, NM(1425), SITE(145462)); Value gl_96584 = get(self, NM(339), SITE(145463)); Value s2_96585 = get(A3_96583, NM(1235), SITE(145464)); Value w_96586 = get(self, NM(4), SITE(145465)); Value l_96587 = ({ const Value t231446 = ({ const Value t231444 = ({ const Value t231443[] = {w_96586, Value((num(s2_96585) - 40.0)), add(s2_96585, Value(1500.0))}; call(G.locksNear_2928, undefined, t231443, uint32_t(3)); }); ({ const Value t231445[] = {Value(function(w16398, "", 2, {}, 2))}; invoke(t231444, NM(68), SITE(145466), t231445, uint32_t(1)); }); }); set(self, NM(75), t231446, SITE(145467)); t231446; });
if (!truthy(lengthOf(l_96587, SITE(145468)))) {
return undefined;
}
Value t_96588 = ({ const Value t231447 = self; invoke(t231447, NM(1203), SITE(145469), nullptr, uint32_t(0)); }); Value v_96589 = get(self, NM(1125), SITE(145470));
Box* n3_96590 = box(Value(0.0));

double paints_96592 = 0.0;
for (Walk t231448(l_96587); t231448.next();) { Value q2_96607 = t231448.now();
{
Value S37_96608 = ({ const Value t231449[] = {w_96586, q2_96607}; call(G.lockState_2935, undefined, t231449, uint32_t(2)); }); double jr_96609 = ((30.0 - num(({ const Value t231450[] = {({ const Value t231451 = w_96586; ({ const Value t231452[] = {get(q2_96607, NM(126), SITE(145471))}; invoke(t231451, NM(147), SITE(145472), t231452, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231450, uint32_t(1)); }))) + 0.7); double jl_96610 = (-7.7); double T5_96611 = 0.27; bool first3_96612 = equal(q2_96607, ({ const Value t231453 = l_96587; ({ const Value t231454[] = {Value((-1.0))}; invoke(t231453, NM(54), SITE(145473), t231454, uint32_t(1)); }); }));
if ((first3_96612 && ((num(get(q2_96607, NM(126), SITE(145474))) - num(s2_96585)) < 500.0))) {
{
if (({ Value t231455 = get(self, NM(329), SITE(145475)); !equal(t231455, get(q2_96607, NM(50), SITE(145476))); })) {
{
(void)({ const Value t231456 = get(q2_96607, NM(50), SITE(145477)); set(self, NM(329), t231456, SITE(145478)); t231456; });
(void)({ const Value t231457 = get(self, NM(261), SITE(145479)); invoke(t231457, NM(199), SITE(145480), nullptr, uint32_t(0)); });
}
}
Value all6_96613 = ({ const Value t231459 = self; Value t231458 = get(t231459, NM(1474), SITE(145481)); if (!truthy(t231458)) { t231458 = construct(global(NM(423), SITE(145483)), nullptr, uint32_t(0)); set(t231459, NM(1474), t231458, SITE(145482)); } t231458; });
Value list5_96614 = ({ const Value t231460 = all6_96613; ({ const Value t231461[] = {get(q2_96607, NM(50), SITE(145484))}; invoke(t231460, NM(197), SITE(145485), t231461, uint32_t(1)); }); });
if (!truthy(list5_96614)) {
{
(void)({ const Value t231462 = all6_96613; invoke(t231462, NM(199), SITE(145486), nullptr, uint32_t(0)); });
(void)({ const Value t231463 = all6_96613; ({ const Value t231464[] = {get(q2_96607, NM(50), SITE(145487)), (list5_96614 = ({ const Value t231465 = f3448(q2_96607); ({ const Value t231466[] = {Value(function(w16400, "", 1, {}, 2))}; invoke(t231465, NM(53), SITE(145488), t231466, uint32_t(1)); }); }))}; invoke(t231463, NM(200), SITE(145489), t231464, uint32_t(2)); }); });
}
}
for (Walk t231467(list5_96614); t231467.next();) { Value e_96616 = t231467.now();
{
if (({ Value t231468 = get(e_96616, NM(114), SITE(145490)); less(t231468, Value((num(s2_96585) - 30.0)), 0); })) {
continue;
}
double col_96617 = (equal(get(e_96616, NM(164), SITE(145491)), TX(2243)) ? 0.0 : 1.0); Value box10_96618 = ({ Value t231469 = G.BOARD3_3120; element(t231469, get(e_96616, NM(164), SITE(145492))); }); double W9_96619 = 512.0; double H6_96620 = 176.0; Value word4_96621 = ({ const Value t231470[] = {q2_96607, S37_96608, get(e_96616, NM(141), SITE(145493)), get(e_96616, NM(164), SITE(145494)), get(A3_96583, NM(1311), SITE(145495))}; call(G.boardWord_3121, undefined, t231470, uint32_t(5)); }); Value id_96622 = ({ Value t231471 = get(e_96616, NM(164), SITE(145496)); add(t231471, get(e_96616, NM(141), SITE(145497))); }); double d_96623 = std::fabs((num(get(e_96616, NM(114), SITE(145498))) - num(s2_96585)));
if ((!equal(({ const Value t231472 = get(self, NM(261), SITE(145499)); ({ const Value t231473[] = {id_96622}; invoke(t231472, NM(197), SITE(145500), t231473, uint32_t(1)); }); }), word4_96621) && (!truthy(({ const Value t231474 = get(self, NM(261), SITE(145501)); ({ const Value t231475[] = {id_96622}; invoke(t231474, NM(58), SITE(145502), t231475, uint32_t(1)); }); })) || (((paints_96592 < 2.0) && (d_96623 < 160.0)) && ({ double t231476 = Jmod(num(get(A3_96583, NM(146), SITE(145503))), 4.0); (t231476 == double(i32(num(get(e_96616, NM(141), SITE(145504)))) & i32(3.0))); }))))) {
{
(void)({ const Value t231477 = get(self, NM(261), SITE(145505)); ({ const Value t231478[] = {id_96622, word4_96621}; invoke(t231477, NM(200), SITE(145506), t231478, uint32_t(2)); }); });
(paints_96592 = (paints_96592 + 1.0));
Value c2_96633 = get(self, NM(160), SITE(145507));
(void)({ const double t231479 = W9_96619; set(get(c2_96633, NM(1535), SITE(145508)), NM(29), Value(t231479), SITE(145509)); t231479; });
(void)({ const double t231480 = H6_96620; set(get(c2_96633, NM(1535), SITE(145510)), NM(42), Value(t231480), SITE(145511)); t231480; });
(void)({ const Value t231481 = c2_96633; ({ const Value t231482[] = {Value((W9_96619 / ({ Value t231483 = element(box10_96618, 2.0); (num(t231483) - num(element(box10_96618, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_96620) / ({ Value t231484 = element(box10_96618, 3.0); (num(t231484) - num(element(box10_96618, 1.0))); }))), Value(({ double t231486 = ((-num(element(box10_96618, 0.0))) * W9_96619); (t231486 / ({ Value t231485 = element(box10_96618, 2.0); (num(t231485) - num(element(box10_96618, 0.0))); })); })), Value(({ double t231488 = (num(element(box10_96618, 3.0)) * H6_96620); (t231488 / ({ Value t231487 = element(box10_96618, 3.0); (num(t231487) - num(element(box10_96618, 1.0))); })); }))}; invoke(t231481, NM(568), SITE(145512), t231482, uint32_t(6)); }); });
(void)({ Value t231490 = ({ const Value t231489[] = {c2_96633, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2972, t231489, uint32_t(3)); }); Value t231491 = get(e_96616, NM(141), SITE(145513)); Value t231492 = get(e_96616, NM(164), SITE(145514)); f3455(t231490, w_96586, q2_96607, S37_96608, t231491, t231492, get(A3_96583, NM(1311), SITE(145515))); });
(void)({ const Value t231493 = gl_96584; ({ const Value t231494[] = {t_96588, get(c2_96633, NM(1535), SITE(145516)), Value((col_96617 * 512.0)), Value((num(get(e_96616, NM(141), SITE(145517))) * 184.0)), Value(false)}; invoke(t231493, NM(182), SITE(145518), t231494, uint32_t(5)); }); });
(void)({ const bool t231495 = true; set(self, NM(2430), Value(t231495), SITE(145519)); t231495; });
}
}
double u0_96624 = (((col_96617 * 512.0) + 1.0) / 1024.0); double u1_96625 = (((col_96617 * 512.0) + 511.0) / 1024.0); double v0_96626 = (((num(get(e_96616, NM(141), SITE(145520))) * 184.0) + 175.0) / 1024.0); double v1_96627 = (((num(get(e_96616, NM(141), SITE(145521))) * 184.0) + 1.0) / 1024.0); double k_96628 = (num(get(e_96616, NM(924), SITE(145522))) / 12.0); Value a2_96629 = ({ Value t231496 = get(e_96616, NM(114), SITE(145523)); add(t231496, Value((num(element(box10_96618, 0.0)) * k_96628))); }); Value b_96630 = ({ Value t231497 = get(e_96616, NM(114), SITE(145524)); add(t231497, Value((num(element(box10_96618, 2.0)) * k_96628))); });
(void)({ Value t231506 = ({ const Value t231498 = self; ({ const Value t231499[] = {a2_96629, Value((jl_96610 - 0.46)), element(box10_96618, 1.0)}; invoke(t231498, NM(54), SITE(145525), t231499, uint32_t(3)); }); }); Value t231507 = ({ const Value t231500 = self; ({ const Value t231501[] = {b_96630, Value((jl_96610 - 0.46)), element(box10_96618, 1.0)}; invoke(t231500, NM(54), SITE(145526), t231501, uint32_t(3)); }); }); Value t231508 = ({ const Value t231502 = self; ({ const Value t231503[] = {b_96630, Value((jl_96610 - 0.46)), element(box10_96618, 3.0)}; invoke(t231502, NM(54), SITE(145527), t231503, uint32_t(3)); }); }); f16399(t231506, t231507, t231508, ({ const Value t231504 = self; ({ const Value t231505[] = {a2_96629, Value((jl_96610 - 0.46)), element(box10_96618, 3.0)}; invoke(t231504, NM(54), SITE(145528), t231505, uint32_t(3)); }); }), u0_96624, v0_96626, u1_96625, v1_96627, 0.96, n3_96590, v_96589); });
double a22_96631 = ({ Value t231509 = get(e_96616, NM(114), SITE(145529)); (num(t231509) - (num(element(box10_96618, 2.0)) * k_96628)); }); double b2_96632 = ({ Value t231510 = get(e_96616, NM(114), SITE(145530)); (num(t231510) - (num(element(box10_96618, 0.0)) * k_96628)); });
(void)({ Value t231519 = ({ const Value t231511 = self; ({ const Value t231512[] = {Value(b2_96632), Value((jr_96609 + 0.46)), element(box10_96618, 1.0)}; invoke(t231511, NM(54), SITE(145531), t231512, uint32_t(3)); }); }); Value t231520 = ({ const Value t231513 = self; ({ const Value t231514[] = {Value(a22_96631), Value((jr_96609 + 0.46)), element(box10_96618, 1.0)}; invoke(t231513, NM(54), SITE(145532), t231514, uint32_t(3)); }); }); Value t231521 = ({ const Value t231515 = self; ({ const Value t231516[] = {Value(a22_96631), Value((jr_96609 + 0.46)), element(box10_96618, 3.0)}; invoke(t231515, NM(54), SITE(145533), t231516, uint32_t(3)); }); }); f16399(t231519, t231520, t231521, ({ const Value t231517 = self; ({ const Value t231518[] = {Value(b2_96632), Value((jr_96609 + 0.46)), element(box10_96618, 3.0)}; invoke(t231517, NM(54), SITE(145534), t231518, uint32_t(3)); }); }), u0_96624, v0_96626, u1_96625, v1_96627, 0.96, n3_96590, v_96589); });
}
}
}
}
{ Value k_96634 = lengthOf(get(q2_96607, NM(1622), SITE(145535)), SITE(145536));
for (; truthy(({ const double t231523 = num(k_96634); k_96634 = Value((t231523 - 1.0)); t231523; })); ) {
{
Value g_96635 = ({ Value t231524 = get(q2_96607, NM(1622), SITE(145537)); element(t231524, k_96634); }); Value o_96636 = ({ Value t231525 = get(S37_96608, NM(143), SITE(145538)); element(t231525, k_96634); }); double up6_96637 = (2.8 * num(o_96636));
if ((less(o_96636, Value(0.999), 1) || less(g_96635, Value((num(s2_96585) - 30.0)), 0))) {
continue;
}
double inner2_96638 = (truthy(({ const Value t231528 = get(q2_96607, NM(115), SITE(145539)); !truthy(t231528) ? t231528 : Value(equal(({ const Value t231526[] = {q2_96607, Value(({ double t231527 = (num(get(q2_96607, NM(1623), SITE(145540))) - 1.0); Jmin(t231527, num(k_96634)); }))}; call(G.role_3097, undefined, t231526, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_96639 = (((inner2_96638 * 512.0) + 1.0) / 1024.0); double U1_96640 = (((inner2_96638 * 512.0) + 511.0) / 1024.0);
for (Walk t231529((less(g_96635, s2_96585, 1) ? listed({Value(T5_96611), Value((-T5_96611))}) : listed({Value((-T5_96611)), Value(T5_96611)}))); t231529.next();) { Value d_96643 = t231529.now();
for (Walk t231530(listed({listed({Value(up6_96637), Value(2.8), Value((-up6_96637))}), listed({Value(2.8), Value((5.6 - up6_96637)), Value(up6_96637)})})); t231530.next();) { const Value t231531 = listOf(t231530.now()); Value y02_96644 = element(t231531, 0.0); Value y12_96645 = element(t231531, 1.0); Value dy_96646 = element(t231531, 2.0);
if (((num(y12_96645) - num(y02_96644)) > 0.01)) {
(void)({ Value t231540 = ({ const Value t231532 = self; ({ const Value t231533[] = {add(g_96635, d_96643), Value(jl_96610), add(y02_96644, dy_96646)}; invoke(t231532, NM(54), SITE(145541), t231533, uint32_t(3)); }); }); Value t231541 = ({ const Value t231534 = self; ({ const Value t231535[] = {add(g_96635, d_96643), Value(jr_96609), add(y02_96644, dy_96646)}; invoke(t231534, NM(54), SITE(145542), t231535, uint32_t(3)); }); }); Value t231542 = ({ const Value t231536 = self; ({ const Value t231537[] = {add(g_96635, d_96643), Value(jr_96609), add(y12_96645, dy_96646)}; invoke(t231536, NM(54), SITE(145543), t231537, uint32_t(3)); }); }); Value t231543 = ({ const Value t231538 = self; ({ const Value t231539[] = {add(g_96635, d_96643), Value(jl_96610), add(y12_96645, dy_96646)}; invoke(t231538, NM(54), SITE(145544), t231539, uint32_t(3)); }); }); double t231544 = f16401(y02_96644); double t231545 = f16401(y12_96645); f16399(t231540, t231541, t231542, t231543, U0_96639, t231544, U1_96640, t231545, (less(d_96643, Value(0.0), 0) ? 0.95 : 0.82), n3_96590, v_96589); });
}
}
}
for (Walk t231546(listed({Value((2.8 - up6_96637)), Value((2.8 + up6_96637))})); t231546.next();) { Value y_96647 = t231546.now();
if (less(o_96636, Value(0.004), 1)) {
(void)({ Value t231555 = ({ const Value t231547 = self; ({ const Value t231548[] = {Value((num(g_96635) - T5_96611)), Value(jl_96610), y_96647}; invoke(t231547, NM(54), SITE(145545), t231548, uint32_t(3)); }); }); Value t231556 = ({ const Value t231549 = self; ({ const Value t231550[] = {Value((num(g_96635) - T5_96611)), Value(jr_96609), y_96647}; invoke(t231549, NM(54), SITE(145546), t231550, uint32_t(3)); }); }); Value t231557 = ({ const Value t231551 = self; ({ const Value t231552[] = {add(g_96635, Value(T5_96611)), Value(jr_96609), y_96647}; invoke(t231551, NM(54), SITE(145547), t231552, uint32_t(3)); }); }); Value t231558 = ({ const Value t231553 = self; ({ const Value t231554[] = {add(g_96635, Value(T5_96611)), Value(jl_96610), y_96647}; invoke(t231553, NM(54), SITE(145548), t231554, uint32_t(3)); }); }); double t231559 = f16401(Value(2.72)); f16399(t231555, t231556, t231557, t231558, (U0_96639 + 0.01), t231559, (U0_96639 + 0.012), f16401(Value(2.7)), 0.9, n3_96590, v_96589); });
}
}
}
} }
}
}
if (truthy(({ const Value t231560 = get(self, NM(2430), SITE(145549)); !truthy(t231560) ? t231560 : Value((Jmod(num(get(A3_96583, NM(146), SITE(145550))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t231561 = gl_96584; ({ const Value t231562[] = {t_96588}; invoke(t231561, NM(3172), SITE(145551), t231562, uint32_t(1)); }); });
(void)({ const bool t231563 = false; set(self, NM(2430), Value(t231563), SITE(145552)); t231563; });
}
}
if (truthy(n3_96590->v)) {
{
(void)({ const Value t231564 = gl_96584; ({ const Value t231565[] = {t_96588}; invoke(t231564, NM(1063), SITE(145553), t231565, uint32_t(1)); }); });
(void)({ const Value t231566 = gl_96584; ({ const Value t231567[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231566, NM(200), SITE(145554), t231567, uint32_t(2)); }); });
(void)({ const Value t231568 = gl_96584; ({ const Value t231569[] = {TX(8683), v_96589, n3_96590->v}; invoke(t231568, NM(942), SITE(145555), t231569, uint32_t(3)); }); });
}
}
return undefined;
}
// trail 140285
Value w16553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97595 = c[0]; Value r_97596 = c[1]; Value c2_97597 = c[2]; Value a2_97598 = c[3]; Value d_97599 = c[4]; 
Value l_97600 = get(self, NM(3418), SITE(147631)); Value i_97601 = get(self, NM(3422), SITE(147632));
if ((({ Value t234030 = add(i_97601, Value(54.0)); less(t234030, lengthOf(l_97600, SITE(147633)), 1); }) || less(a2_97598, Value(0.01), 0))) {
return undefined;
}
Value e_97602 = get(self, NM(954), SITE(147634)); Value A3_97603 = listed({Value(({ Value t234031 = element(p_97595, 0.0); (num(t234031) - num(element(e_97602, 0.0))); })), Value(({ Value t234032 = element(p_97595, 1.0); (num(t234032) - num(element(e_97602, 1.0))); })), Value(({ Value t234033 = element(p_97595, 2.0); (num(t234033) - num(element(e_97602, 2.0))); }))}); double n3_97604 = ({ Value t234034 = element(d_97599, 0.0); Value t234035 = element(d_97599, 1.0); Jhypot({num(t234034), num(t234035), num(element(d_97599, 2.0))}); });
if (((n3_97604 < 0.3) || (({ double t234038 = ({ Value t234036 = element(A3_97603, 0.0); (num(t234036) * num(element(get(self, NM(1733), SITE(147635)), 0.0))); }); (t234038 + ({ Value t234037 = element(A3_97603, 2.0); (num(t234037) * num(element(get(self, NM(1733), SITE(147636)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_97605 = listed({({ Value t234039 = element(A3_97603, 0.0); add(t234039, Value((num(element(d_97599, 0.0)) / 2.0))); }), ({ Value t234040 = element(A3_97603, 1.0); add(t234040, Value((num(element(d_97599, 1.0)) / 2.0))); }), ({ Value t234041 = element(A3_97603, 2.0); add(t234041, Value((num(element(d_97599, 2.0)) / 2.0))); })});
Value X_97606 = listed({Value(({ double t234044 = ({ Value t234042 = element(d_97599, 1.0); (num(t234042) * num(element(m3_97605, 2.0))); }); (t234044 - ({ Value t234043 = element(d_97599, 2.0); (num(t234043) * num(element(m3_97605, 1.0))); })); })), Value(({ double t234047 = ({ Value t234045 = element(d_97599, 2.0); (num(t234045) * num(element(m3_97605, 0.0))); }); (t234047 - ({ Value t234046 = element(d_97599, 0.0); (num(t234046) * num(element(m3_97605, 2.0))); })); })), Value(({ double t234050 = ({ Value t234048 = element(d_97599, 0.0); (num(t234048) * num(element(m3_97605, 1.0))); }); (t234050 - ({ Value t234049 = element(d_97599, 1.0); (num(t234049) * num(element(m3_97605, 0.0))); })); }))});
double q2_97607 = (num(r_97596) / Jmax(0.000001, ({ Value t234051 = element(X_97606, 0.0); Value t234052 = element(X_97606, 1.0); Jhypot({num(t234051), num(t234052), num(element(X_97606, 2.0))}); })));
(void)(X_97606 = ({ const Value t234053 = X_97606; ({ const Value t234054[] = {Value(function(w16554, "", 1, {Value(q2_97607)}, 2))}; invoke(t234053, NM(16), SITE(147637), t234054, uint32_t(1)); }); }));
Value j_97608 = i_97601;
for (Walk t234055(G.CORN2_4562); t234055.next();) { const Value t234056 = listOf(t234055.now()); Value u_97610 = element(t234056, 0.0); Value v_97611 = element(t234056, 1.0);
{
double t_97612 = (less(v_97611, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_97613 = 0.0;
for (; (k_97613 < 3.0); (k_97613 = (k_97613 + 1.0))) {
(void)({ double t234063 = ({ const double t234061 = num(j_97608); j_97608 = Value((t234061 + 1.0)); t234061; }); ({ const Value t234062 = ({ Value t234060 = ({ Value t234059 = element(A3_97603, k_97613); add(t234059, Value((num(({ Value t234058 = X_97606; element(t234058, k_97613); })) * num(u_97610)))); }); add(t234060, Value((num(element(d_97599, k_97613)) * t_97612))); }); put(l_97600, Value(t234063), t234062); t234062; }); });
} }
(void)({ const Value t234065 = u_97610; put(l_97600, Value(({ const double t234064 = num(j_97608); j_97608 = Value((t234064 + 1.0)); t234064; })), t234065); t234065; });
(void)({ const double t234067 = 0.0; put(l_97600, Value(({ const double t234066 = num(j_97608); j_97608 = Value((t234066 + 1.0)); t234066; })), Value(t234067)); t234067; });
(void)({ double t234070 = ({ const double t234068 = num(j_97608); j_97608 = Value((t234068 + 1.0)); t234068; }); ({ const Value t234069 = element(c2_97597, 0.0); put(l_97600, Value(t234070), t234069); t234069; }); });
(void)({ double t234073 = ({ const double t234071 = num(j_97608); j_97608 = Value((t234071 + 1.0)); t234071; }); ({ const Value t234072 = element(c2_97597, 1.0); put(l_97600, Value(t234073), t234072); t234072; }); });
(void)({ double t234076 = ({ const double t234074 = num(j_97608); j_97608 = Value((t234074 + 1.0)); t234074; }); ({ const Value t234075 = element(c2_97597, 2.0); put(l_97600, Value(t234076), t234075); t234075; }); });
(void)({ const Value t234078 = (truthy(t_97612) ? Value(0.0) : a2_97598); put(l_97600, Value(({ const double t234077 = num(j_97608); j_97608 = Value((t234077 + 1.0)); t234077; })), t234078); t234078; });
}
}
(void)({ const Value t234079 = j_97608; set(self, NM(3422), t234079, SITE(147638)); t234079; });
return undefined;
}
// function 140496
Value w16568(const Call& c) { (void)c;     Value a2_97748 = c[0]; Value b_97749 = c[1]; 
return Value(({ Value t234896 = get(b_97749, NM(78), SITE(148445)); (num(t234896) - num(get(a2_97748, NM(78), SITE(148446)))); }));
}
// function 141075
Value w16628(const Call& c) { (void)c;     Value l2_98085 = c[0]; 
return Value(equal(get(l2_98085, NM(57), SITE(149161)), TX(212)));
}
// door 141521
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98483 = c[0]; 
(void)({ const Value t236429 = D10_98483; ({ const Value t236430[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t236429, NM(204), SITE(149571), t236430, uint32_t(4)); }); });
(void)({ const Value t236431 = D10_98483; ({ const Value t236432[] = {({ const Value t236433 = D10_98483; ({ const Value t236434[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236433, NM(113), SITE(149572), t236434, uint32_t(5)); }); }), TX(242)}; invoke(t236431, NM(202), SITE(149573), t236432, uint32_t(2)); }); });
(void)({ const Value t236435 = D10_98483; ({ const Value t236436[] = {({ const Value t236437 = D10_98483; ({ const Value t236438[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236437, NM(113), SITE(149574), t236438, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t236435, NM(48), SITE(149575), t236436, uint32_t(4)); }); });
(void)({ const Value t236439 = D10_98483; ({ const Value t236440[] = {({ const Value t236441 = D10_98483; ({ const Value t236442[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t236441, NM(113), SITE(149576), t236442, uint32_t(5)); }); }), TX(363), Value(0.85), Value(1.2)}; invoke(t236439, NM(202), SITE(149577), t236440, uint32_t(4)); }); });
(void)({ const Value t236443 = D10_98483; ({ const Value t236444[] = {({ const Value t236445 = D10_98483; ({ const Value t236446[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t236445, NM(113), SITE(149578), t236446, uint32_t(5)); }); }), TX(46), Value(0.8), Value(1.2)}; invoke(t236443, NM(202), SITE(149579), t236444, uint32_t(4)); }); });
(void)({ const Value t236447 = D10_98483; ({ const Value t236448[] = {TX(13592), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t236447, NM(204), SITE(149580), t236448, uint32_t(5)); }); });
(void)({ const Value t236449 = D10_98483; ({ const Value t236450[] = {TX(13593), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t236449, NM(204), SITE(149581), t236450, uint32_t(5)); }); });
(void)({ const Value t236451 = D10_98483; ({ const Value t236452[] = {TX(13594), Value(0.4), TX(242), Value(0.7)}; invoke(t236451, NM(48), SITE(149582), t236452, uint32_t(4)); }); });
(void)({ const Value t236453[] = {D10_98483, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4571, undefined, t236453, uint32_t(4)); });
return undefined;
}
// after 142211
Value w16740(const Call& c) { (void)c;     Value D10_98608 = c[0]; Value P15_98609 = c[1]; Value far7_98610 = c[2]; 

if (truthy(far7_98610)) {
return f16741(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_98609, D10_98608);
}
(void)f16741(listed({({ const Value t237302 = D10_98608; ({ const Value t237303[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t237302, NM(54), SITE(149984), t237303, uint32_t(3)); }); }), ({ const Value t237304 = D10_98608; ({ const Value t237305[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t237304, NM(54), SITE(149985), t237305, uint32_t(3)); }); })}), 3.4, P15_98609, D10_98608);
(void)f16741(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_98609, D10_98608);
return undefined;
}
// m3 143951
Value f16871(Value s2_99190) { 
return (truthy(s2_99190) ? ({ const Value t239197 = ({ const Value t239195 = s2_99190; ({ const Value t239196[] = {TX(231)}; invoke(t239195, NM(20), SITE(151360), t239196, uint32_t(1)); }); }); ({ const Value t239198[] = {Value(function(w16872, "", 1, {}, 2))}; invoke(t239197, NM(16), SITE(151361), t239198, uint32_t(1)); }); }) : null);
}
// smooth2 143978
Value w16878(const Call& c) { (void)c;     Value T5_99198 = c[0]; Value i_99199 = c[1]; Value f3_99200 = c[2]; 
double n3_99201 = (num(lengthOf(T5_99198, SITE(151364))) - 1.0); Value b_99202 = element(T5_99198, i_99199); Value c2_99203 = element(T5_99198, Jmin(n3_99201, num(add(i_99199, Value(1.0))))); Value a2_99204 = (truthy(i_99199) ? element(T5_99198, (num(i_99199) - 1.0)) : b_99202); Value d_99205 = element(T5_99198, Jmin(n3_99201, num(add(i_99199, Value(2.0)))));
return add(b_99202, Value(({ double t239207 = (0.5 * num(f3_99200)); (t239207 * ({ double t239206 = (num(c2_99203) - num(a2_99204)); (t239206 + (num(f3_99200) * ({ double t239205 = (({ double t239204 = ({ double t239203 = (2.0 * num(a2_99204)); (t239203 - (5.0 * num(b_99202))); }); (t239204 + (4.0 * num(c2_99203))); }) - num(d_99205)); (t239205 + (num(f3_99200) * (num(add(Value((3.0 * (num(b_99202) - num(c2_99203)))), d_99205)) - num(a2_99204)))); }))); })); })));
}
// skip 144823
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239828 = self; invoke(t239828, NM(2492), SITE(151745), nullptr, uint32_t(0)); });
Value c2_99414 = get(self, NM(1380), SITE(151746));
(void)({ const double t239829 = 1.0; set(c2_99414, NM(1377), Value(t239829), SITE(151747)); t239829; });
(void)({ const double t239830 = 0.36; set(c2_99414, NM(54), Value(t239830), SITE(151748)); t239830; });
(void)({ const double t239831 = 0.0; set(c2_99414, NM(706), Value(t239831), SITE(151749)); t239831; });
(void)({ const Value t239832 = get(self, NM(716), SITE(151750)); set(c2_99414, NM(3521), t239832, SITE(151751)); t239832; });
return undefined;
}
// burns 145011
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99491 = c[0]; 
return Value(((!!truthy(get(self, NM(2060), SITE(152034))) && less(get(get(self, NM(2060), SITE(152035)), NM(1344), SITE(152036)), Value(0.55), 1)) && less(({ const Value t240112 = get(t_99491, NM(2447), SITE(152037)); !t240112.none() ? t240112 : Value(5.0); }), Value(0.05), 1)));
}
// marshal 145042
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99509 = c[0]; 
Value a2_99510 = ({ const Value t240175[] = {TX(2694), x_99509, Value(1.0)}; construct(G.Actor2_4687, t240175, uint32_t(3)); });
(void)({ const Value t240176 = get(self, NM(161), SITE(152081)); ({ const Value t240177[] = {a2_99510}; invoke(t240176, NM(2), SITE(152082), t240177, uint32_t(1)); }); });
return a2_99510;
}
// wreck 145894
Value w17004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99932 = c[0]; Value ox_99933 = c[1]; Value y_99934 = c[2]; Value k_99935 = c[3]; Value c2_99936 = c[4]; Value o_99937 = c[5]; 
if (less(get(c2_99936, NM(153), SITE(153375)), Value(2.6), 0)) {
{
(void)({ const Value t241748 = self; ({ const Value t241749[] = {x_99932, ox_99933, y_99934, k_99935, c2_99936, o_99937}; invoke(t241748, NM(1906), SITE(153376), t241749, uint32_t(6)); }); });
return undefined;
}
}
Value g_99938 = get(self, NM(3236), SITE(153377)); Value q2_99939 = ({ const Value t241751 = get(({ const Value t241750 = x_99932; invoke(t241750, NM(246), SITE(153378), nullptr, uint32_t(0)); }), NM(126), SITE(153379)); truthy(t241751) ? t241751 : Value(1.0); }); double W9_99940 = std::ceil(((({ Value t241752 = get(g_99938, NM(716), SITE(153380)); (num(t241752) - num(get(g_99938, NM(665), SITE(153381)))); }) + 1.0) * num(k_99935))); double H6_99941 = std::ceil((num(add(get(g_99938, NM(455), SITE(153382)), Value(1.0))) * num(k_99935)));
Value p_99942 = get(self, NM(2490), SITE(153383));
if (!truthy(p_99942)) {
{
(void)(p_99942 = ({ const Value t241755 = ({ const Value t241753 = global(NM(5), SITE(153384)); ({ const Value t241754[] = {TX(19)}; invoke(t241753, NM(41), SITE(153385), t241754, uint32_t(1)); }); }); set(self, NM(2490), t241755, SITE(153386)); t241755; }));
(void)({ const double t241756 = 0.0; set(p_99942, NM(164), Value(t241756), SITE(153387)); t241756; });
}
}
if ((((std::fabs(((num(get(p_99942, NM(164), SITE(153388))) / num(k_99935)) - 1.0)) > 0.004) || !equal(get(p_99942, NM(726), SITE(153389)), q2_99939)) || !equal(get(p_99942, NM(329), SITE(153390)), c2_99936))) {
{
(void)({ Value t241758 = p_99942; ({ const double t241757 = (W9_99940 * num(q2_99939)); set(t241758, NM(29), Value(t241757), SITE(153391)); t241757; }); });
(void)({ Value t241760 = p_99942; ({ const double t241759 = (H6_99941 * num(q2_99939)); set(t241760, NM(42), Value(t241759), SITE(153392)); t241759; }); });
(void)({ const Value t241761 = k_99935; set(p_99942, NM(164), t241761, SITE(153393)); t241761; });
(void)({ const Value t241762 = q2_99939; set(p_99942, NM(726), t241762, SITE(153394)); t241762; });
(void)({ const Value t241763 = c2_99936; set(p_99942, NM(329), t241763, SITE(153395)); t241763; });
Value z_99943 = ({ const Value t241764 = p_99942; ({ const Value t241765[] = {TX(20)}; invoke(t241764, NM(43), SITE(153396), t241765, uint32_t(1)); }); });
(void)({ const Value t241766 = z_99943; ({ const Value t241767[] = {q2_99939, q2_99939}; invoke(t241766, NM(176), SITE(153397), t241767, uint32_t(2)); }); });
(void)({ const Value t241768 = self; ({ const Value t241769[] = {z_99943, Value(((0.5 - num(get(g_99938, NM(665), SITE(153398)))) * num(k_99935))), Value((H6_99941 - 4.0)), k_99935, c2_99936, o_99937}; invoke(t241768, NM(1906), SITE(153399), t241769, uint32_t(6)); }); });
}
}
(void)({ const Value t241770 = x_99932; ({ const Value t241771[] = {p_99942, Value((Jround(((num(ox_99933) - ((0.5 - num(get(g_99938, NM(665), SITE(153400)))) * num(k_99935))) * num(q2_99939))) / num(q2_99939))), Value((Jround((((num(y_99934) - H6_99941) + 4.0) * num(q2_99939))) / num(q2_99939))), Value((num(get(p_99942, NM(29), SITE(153401))) / num(q2_99939))), Value((num(get(p_99942, NM(42), SITE(153402))) / num(q2_99939)))}; invoke(t241770, NM(47), SITE(153403), t241771, uint32_t(5)); }); });
return undefined;
}
// rider 147147
Value w17093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100737 = c[0]; Value q2_100738 = c[1]; Value lit7_100739 = c[2]; 
Value a2_100740 = ({ Value t243674; t243674 = ({ const Value t243675 = get(self, NM(539), SITE(155054)); if (t243675.none()) goto L243673; get(t243675, NM(1692), SITE(155055)); }); L243673: t243674; });
if (((!truthy(a2_100740) || !equal(get(get(self, NM(160), SITE(155056)), NM(57), SITE(155057)), TX(1555))) || !truthy(get(get(self, NM(539), SITE(155058)), NM(2060), SITE(155059))))) {
return undefined;
}
double m3_100741 = 88.0; double W9_100742 = 192.0; double H6_100743 = 224.0; Value h4_100744 = get(({ const Value t243676 = get(A3_100737, NM(1471), SITE(155060)); ({ const Value t243677[] = {({ Value t243678 = get(q2_100738, NM(54), SITE(155061)); add(t243678, get(a2_100740, NM(7), SITE(155062))); }), Value(object())}; invoke(t243676, NM(54), SITE(155063), t243677, uint32_t(2)); }); }), NM(126), SITE(155064)); double turn6_100745 = ({ Value t243679 = add(Value(((-M_PI) / 2.0)), h4_100744); (num(t243679) - num(get(A3_100737, NM(767), SITE(155065)))); });
(void)({ const Value t243680 = self; ({ const Value t243681[] = {A3_100737, TX(996), Value(W9_100742), Value(H6_100743), Value(m3_100741), Value(function(w17094, "", 1, {a2_100740, Value(turn6_100745), Value(W9_100742), Value(H6_100743), Value(m3_100741)}, 2)), ({ const Value t243682 = self; ({ const Value t243683[] = {A3_100737, q2_100738, Value(({ Value t243685 = get(a2_100740, NM(7), SITE(155066)); Jmin(num(t243685), num(({ const Value t243684 = self; invoke(t243684, NM(1085), SITE(155067), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(254), SITE(155068)), NM(115), SITE(155069))) * 0.5)), Value(((-10.0) / m3_100741))}; invoke(t243682, NM(54), SITE(155070), t243683, uint32_t(5)); }); }), ({ const Value t243686 = lit7_100739; ({ const Value t243687[] = {Value(function(w17095, "", 1, {}, 2))}; invoke(t243686, NM(16), SITE(155071), t243687, uint32_t(1)); }); })}; invoke(t243680, NM(1730), SITE(155072), t243681, uint32_t(8)); }); });
return undefined;
}
// function 147151
Value w17094(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100740 = c.fn->held_()[0]; const double turn6_100745 = num(c.fn->held_()[1]); const double W9_100742 = num(c.fn->held_()[2]); const double H6_100743 = num(c.fn->held_()[3]); const double m3_100741 = num(c.fn->held_()[4]);  Value c2_100746 = c[0]; 
Value f3_100747 = get(a2_100740, NM(801), SITE(155073)); Value L3_100748 = get(a2_100740, NM(122), SITE(155074)); Value hm_100749 = get(a2_100740, NM(599), SITE(155075));
(void)({ const Value t243688 = add(f3_100747, Value(turn6_100745)); set(a2_100740, NM(801), t243688, SITE(155076)); t243688; });
(void)({ const Value t243689 = get(a2_100740, NM(119), SITE(155077)); set(a2_100740, NM(122), t243689, SITE(155078)); t243689; });
(void)({ const Value t243690 = G.people7_4705; ({ const Value t243691[] = {c2_100746, Value((W9_100742 / 2.0)), Value((H6_100743 - 10.0)), Value(m3_100741), a2_100740}; invoke(t243690, NM(1523), SITE(155079), t243691, uint32_t(5)); }); });
(void)({ const Value t243692 = f3_100747; set(a2_100740, NM(801), t243692, SITE(155080)); t243692; });
(void)({ const Value t243693 = L3_100748; set(a2_100740, NM(122), t243693, SITE(155081)); t243693; });
(void)({ const Value t243694 = hm_100749; set(a2_100740, NM(599), t243694, SITE(155082)); t243694; });
return undefined;
}
// function 147521
Value w17136(const Call& c) { (void)c;   const Value h4_100875 = c.fn->held_()[0];  Value n3_100877 = c[0]; 
return ({ const Value t244140[] = {({ const Value t244141 = h4_100875; ({ const Value t244142[] = {n3_100877, add(n3_100877, Value(2.0))}; invoke(t244141, NM(232), SITE(155582), t244142, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(155581)), undefined, t244140, uint32_t(2)); });
}
// X 147789
double f17165(Value m3_101044, double eye4_101006, double k_101005) { 
return ((num(m3_101044) - eye4_101006) * k_101005);
}
Value w17165(const Call& c) { (void)c; const double eye4_101006 = num(c.fn->held_()[0]); const double k_101005 = num(c.fn->held_()[1]); return Value(f17165(c[0], eye4_101006, k_101005)); }
// function 148351
Value w17202(const Call& c) { (void)c;   const Value c2_101232 = c.fn->held_()[0];  Value h4_101233 = c[0]; 
return ({ const Value t245346 = h4_101233; const Value t245347 = element(t245346, Value(1.0)); ({ const Value t245348[] = {c2_101232}; call(t245347, t245346, t245348, uint32_t(1)); }); });
}
// now 148395
Value w17218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245399 = ({ const Value t245397 = get(G.D8_4777, NM(75), SITE(156831)); ({ const Value t245398[] = {Value(function(w17219, "", 1, {}, 2))}; invoke(t245397, NM(381), SITE(156832), t245398, uint32_t(1)); }); }); truthy(t245399) ? t245399 : element(get(G.D8_4777, NM(75), SITE(156833)), 0.0); });
}
// all5 148463
Value w17230(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245490 = G.store4_4778; ({ const Value t245491[] = {TX(2784), Value(object())}; invoke(t245490, NM(197), SITE(156916), t245491, uint32_t(2)); }); });
}
// function 148712
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_101366 = c.fn->held_()[0]; Box* was_101367 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_101368 = ({ Value t245796 = add(get(t2_101366, NM(3625), SITE(157242)), TX(2564)); add(t245796, get(t2_101366, NM(3671), SITE(157243))); });
if (truthy(({ const bool t245797 = !equal(now4_101368, was_101367->v); !t245797 ? Value(t245797) : get(t2_101366, NM(3625), SITE(157244)); }))) {
{
(void)(was_101367->v = now4_101368);
(void)({ const Value t245798 = self; invoke(t245798, NM(115), SITE(157245), nullptr, uint32_t(0)); });
(void)({ Value t245800; t245800 = ({ const Value t245803 = ({ const Value t245801 = get(self, NM(75), SITE(157246)); ({ const Value t245802[] = {TX(13981)}; invoke(t245801, NM(2437), SITE(157247), t245802, uint32_t(1)); }); }); if (t245803.none()) goto L245799; ({ const Value t245804[] = {made(SHAPE(2333), {TX(13982), TX(11)})}; invoke(t245803, NM(3667), SITE(157248), t245804, uint32_t(1)); }); }); L245799: t245800; });
}
}
return undefined;
}
// function 150227
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value e_101872 = c[0]; 
return Value((({ Value t248110 = ({ const Value t248107[] = {e_101872, TX(14153), TX(14155), TX(2130), TX(63)}; call(G.at13_4830, undefined, t248107, uint32_t(5)); }); (num(t248110) * num(({ const Value t248108 = e_101872; ({ const Value t248109[] = {Value(0.0), Value(5.0)}; invoke(t248108, NM(405), SITE(159262), t248109, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150232
Value w17479(const Call& c) { Globals& G = *now_; (void)c;     Value e_101877 = c[0]; 
return Value((({ Value t248145 = ({ Value t248142 = ({ const Value t248139 = e_101877; ({ const Value t248140[] = {TX(14151)}; invoke(t248139, NM(54), SITE(159275), t248140, uint32_t(1)); }); }); add(t248142, ({ const Value t248141[] = {e_101877, TX(14152)}; call(G.at13_4830, undefined, t248141, uint32_t(2)); })); }); (num(t248145) * num(({ Value t248144 = ({ Value t248143 = get(e_101877, NM(293), SITE(159276)); add(t248143, get(e_101877, NM(3774), SITE(159277))); }); add(t248144, Value((0.2 * num(get(e_101877, NM(352), SITE(159278)))))); }))); }) * 0.7));
}
// function 150379
Value w17613(const Call& c) { Globals& G = *now_; (void)c;     Value e_102014 = c[0]; 
return Value(({ Value t249038 = ({ const Value t249036[] = {e_102014}; call(G.eve5_4846, undefined, t249036, uint32_t(1)); }); (num(t249038) * num(({ const Value t249037[] = {e_102014}; call(G.dry5_4844, undefined, t249037, uint32_t(1)); }))); }));
}
// function 150559
Value w17733(const Call& c) { (void)c;     Value e_102139 = c[0]; 
return Value(({ double t249760 = ({ Value t249757 = ({ const Value t249754 = e_102139; ({ const Value t249755[] = {TX(1934), TX(3405), TX(1845)}; invoke(t249754, NM(54), SITE(160076), t249755, uint32_t(3)); }); }); (num(t249757) * num(({ Value t249756 = get(e_102139, NM(352), SITE(160077)); add(t249756, Value((0.6 * num(get(e_102139, NM(3774), SITE(160078)))))); }))); }); (t249760 * num(({ const Value t249758 = e_102139; ({ const Value t249759[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t249758, NM(422), SITE(160079), t249759, uint32_t(3)); }); }))); }));
}
// function 151452
Value w17884(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102592 = c[0]; 
return ({ const Value t251660 = self; ({ const Value t251661[] = {k2_102592}; invoke(t251660, NM(2890), SITE(161726), t251661, uint32_t(1)); }); });
}
// function 151569
Value w17894(const Call& c) { (void)c;     Value p_102642 = c[0]; 
return Value(!equal(get(p_102642, NM(2171), SITE(161901)), TX(238)));
}
// pick 151683
Value w17901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_102668 = ({ const Value t251969 = self; Value t251968 = get(t251969, NM(1976), SITE(162016)); if (!truthy(t251968)) { t251968 = Value(object()); set(t251969, NM(1976), t251968, SITE(162017)); } t251968; }); Value L3_102669 = ({ const Value t251972 = ({ const Value t251970 = global(NM(51), SITE(162018)); ({ const Value t251971[] = {get(self, NM(3816), SITE(162019))}; invoke(t251970, NM(469), SITE(162020), t251971, uint32_t(1)); }); }); ({ const Value t251973[] = {Value(function(w17902, "", 1, {self}, 2))}; invoke(t251972, NM(53), SITE(162021), t251973, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102669, SITE(162022)))) {
return null;
}
Value old3_102670 = ({ const Value t251974 = L3_102669; ({ const Value t251975[] = {Value(function(w17903, "", 1, {H6_102668}, 2))}; invoke(t251974, NM(53), SITE(162023), t251975, uint32_t(1)); }); }); double base10_102671 = num((truthy(lengthOf(old3_102670, SITE(162027))) ? ({ const Value t251976 = global(NM(14), SITE(162024)); ({ Arr* t251977 = array(1); spread(t251977, ({ const Value t251978 = old3_102670; ({ const Value t251979[] = {Value(function(w17904, "", 1, {H6_102668}, 2))}; invoke(t251978, NM(16), SITE(162025), t251979, uint32_t(1)); }); })); const Value t251977r = invoke(t251976, NM(252), SITE(162026), t251977->a, uint32_t(t251977->n)); keep(t251977); t251977r; }); }) : Value(0.0)));
for (Walk t251980(L3_102669); t251980.next();) { Value k2_102682 = t251980.now();
(void)({ const Value t251982 = H6_102668; const Value t251983 = k2_102682; Value t251981 = element(t251982, t251983); if (!truthy(t251981)) { t251981 = listed({Value(base10_102671), Value(0.0)}); put(t251982, t251983, t251981); } t251981; });
}
double few2_102672 = num(({ const Value t251984 = global(NM(14), SITE(162028)); ({ Arr* t251985 = array(1); spread(t251985, ({ const Value t251986 = L3_102669; ({ const Value t251987[] = {Value(function(w17905, "", 1, {H6_102668}, 2))}; invoke(t251986, NM(16), SITE(162029), t251987, uint32_t(1)); }); })); const Value t251985r = invoke(t251984, NM(252), SITE(162030), t251985->a, uint32_t(t251985->n)); keep(t251985); t251985r; }); })); Value late3_102673 = ({ const Value t251993 = ({ const Value t251991 = ({ const Value t251989 = ({ Arr* t251988 = array(1); spread(t251988, L3_102669); Value{t251988}; }); ({ const Value t251990[] = {Value(function(w17906, "", 1, {H6_102668}, 2))}; invoke(t251989, NM(53), SITE(162031), t251990, uint32_t(1)); }); }); ({ const Value t251992[] = {Value(function(w17907, "", 2, {H6_102668}, 2))}; invoke(t251991, NM(68), SITE(162032), t251992, uint32_t(1)); }); }); ({ const Value t251994[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_102669, SITE(162033))) / 3.0)) | i32(0.0))))}; invoke(t251993, NM(232), SITE(162034), t251994, uint32_t(2)); }); }); Value F7_102674 = ({ const Value t251995 = L3_102669; ({ const Value t251996[] = {Value(function(w17908, "", 1, {H6_102668, Value(few2_102672)}, 2))}; invoke(t251995, NM(53), SITE(162035), t251996, uint32_t(1)); }); }); Value G17_102675 = ({ const Value t251997 = F7_102674; ({ const Value t251998[] = {Value(function(w17909, "", 1, {late3_102673}, 2))}; invoke(t251997, NM(53), SITE(162036), t251998, uint32_t(1)); }); }); Value N8_102676 = ({ const Value t251999 = F7_102674; ({ const Value t252000[] = {Value(function(w17910, "", 1, {late3_102673}, 2))}; invoke(t251999, NM(53), SITE(162037), t252000, uint32_t(1)); }); });
Value from3_102677 = (truthy(lengthOf(G17_102675, SITE(162039))) ? G17_102675 : (truthy(lengthOf(N8_102676, SITE(162038))) ? N8_102676 : F7_102674)); Value k_102678 = element(from3_102677, double(i32(({ Value t252002 = ({ const Value t252001 = self; invoke(t252001, NM(1305), SITE(162040), nullptr, uint32_t(0)); }); (num(t252002) * num(lengthOf(from3_102677, SITE(162041)))); })) | i32(0.0)));
(void)({ const Value t252005 = listed({Value((few2_102672 + 1.0)), ({ const Value t252004 = add(({ const Value t252003 = get(H6_102668, NM(54), SITE(162042)); truthy(t252003) ? t252003 : Value(0.0); }), Value(1.0)); set(H6_102668, NM(54), t252004, SITE(162043)); t252004; })}); put(H6_102668, k_102678, t252005); t252005; });
(void)({ Value t252007; t252007 = ({ const Value t252008 = self; const Value t252009 = get(t252008, NM(2935), SITE(162044)); if (t252009.none()) goto L252006; ({ const Value t252010[] = {H6_102668}; call(t252009, t252008, t252010, uint32_t(1)); }); }); L252006: t252007; });
return k_102678;
}
// filter 152265
Value f17966(Value type_102953, double f3_102954, Value c2_102922) { 
Value q2_102955 = ({ const Value t252893 = c2_102922; invoke(t252893, NM(3754), SITE(162913), nullptr, uint32_t(0)); });
(void)({ const Value t252894 = type_102953; set(q2_102955, NM(120), t252894, SITE(162914)); t252894; });
(void)({ const double t252895 = f3_102954; set(get(q2_102955, NM(3755), SITE(162915)), NM(527), Value(t252895), SITE(162916)); t252895; });
(void)({ const double t252896 = (-6.0); set(get(q2_102955, NM(1191), SITE(162917)), NM(527), Value(t252896), SITE(162918)); t252896; });
return q2_102955;
}
// function 153106
Value w18117(const Call& c) { (void)c;   const Value d_103381 = c.fn->held_()[0];  Value n3_103382 = c[0]; Value q2_103383 = c[1]; 
return Value((((num(n3_103382) * num(element(get(d_103381, NM(0), SITE(163994)), q2_103383))) * M_PI) / 30000.0));
}
// function 154695
Value w18251(const Call& c) { (void)c;     Value a2_104170 = c[0]; Value b_104171 = c[1]; 
return Value(({ Value t256517 = element(b_104171, 1.0); (num(t256517) - num(element(a2_104170, 1.0))); }));
}
// lefty 156076
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1760), SITE(167855))) && !!truthy(get(self, NM(150), SITE(167856)))) && equal(get(get(get(self, NM(150), SITE(167857)), NM(79), SITE(167858)), NM(115), SITE(167859)), TX(13))) && !truthy(get(get(self, NM(150), SITE(167860)), NM(123), SITE(167861)))));
}
// code 157162
Value w18501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105362 = c[0]; 
if (less(get(self, NM(146), SITE(169933)), Value(16.0), 0)) {
(void)({ const Value t260125 = self; invoke(t260125, NM(1652), SITE(169934), nullptr, uint32_t(0)); });
}
Value q2_105363 = ({ Value t260129 = get(t_105362, NM(1361), SITE(169935)); element(t260129, ({ double t260128 = ({ Value t260127 = get(self, NM(3031), SITE(169936)); double(i32(num(t260127)) >> (u32(({ Value t260126 = get(self, NM(146), SITE(169937)); (num(t260126) - G.QUICK2_4985); })) & 31)); }); double(i32(t260128) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_4985) & 31))) - 1.0))); })); });
if (less(q2_105363, Value(0.0), 3)) {
{
(void)({ const Value t260130 = self; const Value t260132 = get(t260130, NM(146), SITE(169938)); const double t260133 = (num(t260132) - double(i32(num(q2_105363)) >> (u32(8.0) & 31))); set(t260130, NM(146), Value(t260133), SITE(169939)); t260133; });
return Value(double(i32(num(q2_105363)) & i32(255.0)));
}
}
{ double k_105364 = (G.QUICK2_4985 + 1.0);
for (; (k_105364 <= 16.0); (k_105364 = (k_105364 + 1.0))) {
{
double v_105365 = ({ double t260137 = ({ Value t260136 = get(self, NM(3031), SITE(169940)); double(i32(num(t260136)) >> (u32(({ Value t260135 = get(self, NM(146), SITE(169941)); (num(t260135) - k_105364); })) & 31)); }); double(i32(t260137) & i32((double(int32_t(u32(1.0) << (u32(k_105364) & 31))) - 1.0))); });
if ((less(({ Value t260138 = get(t_105362, NM(3), SITE(169942)); element(t260138, k_105364); }), Value(0.0), 3) && less(Value(v_105365), ({ Value t260139 = get(t_105362, NM(3), SITE(169943)); element(t260139, k_105364); }), 2))) {
{
(void)({ const Value t260140 = self; const Value t260142 = get(t260140, NM(146), SITE(169944)); const double t260143 = (num(t260142) - k_105364); set(t260140, NM(146), Value(t260143), SITE(169945)); t260143; });
return ({ Value t260147 = get(t_105362, NM(1947), SITE(169946)); element(t260147, ({ Value t260146 = add(({ Value t260144 = get(t_105362, NM(131), SITE(169947)); element(t260144, k_105364); }), Value(v_105365)); (num(t260146) - num(({ Value t260145 = get(t_105362, NM(486), SITE(169948)); element(t260145, k_105364); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t260148[] = {TX(14438)}; construct(global(NM(1528), SITE(169949)), t260148, uint32_t(1)); })};
}
// clamp28 157275
Value w18507(const Call& c) { (void)c;     Value v_105451 = c[0]; Value t260260 = c[1]; if (t260260.undef()) t260260 = Value(0.0); Value a2_105452 = t260260; Value t260261 = c[2]; if (t260261.undef()) t260261 = Value(1.0); Value b_105453 = t260261; 
return (less(v_105451, a2_105452, 0) ? a2_105452 : (less(v_105451, b_105453, 1) ? b_105453 : v_105451));
}
// codes 157855
Value w18567(const Call& c) { (void)c;     Value s2_105706 = c[0]; 
return (truthy(s2_105706) ? ({ const Value t260934 = s2_105706; ({ const Value t260935[] = {TX(1)}; invoke(t260934, NM(20), SITE(170635), t260935, uint32_t(1)); }); }) : Value(array()));
}
// function 158031
Value w18597(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105766 = c.fn->held_()[0];  Value c2_105772 = c[0]; 
return ({ const Value t261169 = self; ({ const Value t261170[] = {p_105766, c2_105772}; invoke(t261169, NM(1664), SITE(170843), t261170, uint32_t(2)); }); });
}
// function 158211
Value w18614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_105831 = c[0]; 
return Value(({ Value t261371 = get(h4_105831, NM(127), SITE(171017)); less(t261371, get(self, NM(562), SITE(171018)), 1); }));
}
// tease 158854
Value w18632(const Call& c) { (void)c;      
return TX(14571);
}
// then 159516
Value w18824(const Call& c) { (void)c;     Value x_106036 = c[0]; Value k_106037 = c[1]; 
return (equal(k_106037, TX(2215)) ? listed({listed({TX(2), TX(15341)}), listed({TX(327), TX(15342)}), listed({TX(2), TX(15343)})}) : listed({listed({TX(2), TX(15344)})}));
}
// log 159524
Value w18826(const Call& c) { (void)c;     Value x_106041 = c[0]; Value k_106042 = c[1]; 
return (equal(k_106042, TX(2215)) ? TX(15345) : TX(15346));
}
// kindOf7 160084
Value w18934(const Call& c) { Globals& G = *now_; (void)c;     Value i_106181 = c[0]; 
return ({ const Value t261672 = ({ Value t261670; t261670 = ({ const Value t261671 = element(G.CARS4_5070, i_106181); if (t261671.none()) goto L261669; get(t261671, NM(57), SITE(171447)); }); L261669: t261670; }); truthy(t261672) ? t261672 : TX(2596); });
}
// edgeOf4 160188
Value w18952(const Call& c) { Globals& G = *now_; (void)c;     Value id_106208 = c[0]; Value m3_106209 = c[1]; Value s2_106210 = c[2]; 
return Value(({ double t261729 = ({ double t261727 = (num(element(G.EDGE5_5124, id_106208)) - 0.08); (t261727 + (0.07 * num(({ const Value t261726 = get(m3_106209, NM(2226), SITE(171474)); truthy(t261726) ? t261726 : Value(0.0); })))); }); (t261729 + (0.02 * Jmin(6.0, num(({ const Value t261728 = get(get(s2_106210, NM(2006), SITE(171475)), NM(1582), SITE(171476)); truthy(t261728) ? t261728 : Value(0.0); }))))); }));
}
// sellsFor 160739
Value w19072(const Call& c) { Globals& G = *now_; (void)c;     Value i_106420 = c[0]; Value l_106421 = c[1]; 
Value c2_106422 = element(G.CARS4_5070, i_106420); Value b_106423 = ({ const Value t262129[] = {i_106420}; call(G.bodyOf_119, undefined, t262129, uint32_t(1)); });
return ({ const bool t262133 = !truthy(element(l_106421, 2.0)); t262133 ? Value(t262133) : ({ const Value t262130 = l_106421; const Value t262131 = element(t262130, Value(2.0)); ({ const Value t262132[] = {made(SHAPE(2548), {b_106423, get(c2_106422, NM(57), SITE(171761)), get(c2_106422, NM(422), SITE(171762)), Value(less(get(c2_106422, NM(1998), SITE(171763)), Value(0.0), 1))})}; call(t262131, t262130, t262132, uint32_t(1)); }); }); });
}
// function 160753
Value w19075(const Call& c) { (void)c;     Value x_106428 = c[0]; 
return Value(!equal(x_106428, TX(64)));
}
// scene 161486
Value w19235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106705 = c[0]; Value id_106706 = c[1]; Value t263025 = c[2]; if (t263025.undef()) t263025 = TX(13578); Value k_106707 = t263025; 
(void)({ const Value t263026[] = {s2_106705}; call(G.free2_5247, undefined, t263026, uint32_t(1)); });
(void)({ const Value t263027[] = {({ const Value t263030 = get(s2_106705, NM(2062), SITE(172412)); !truthy(t263030) ? t263030 : Value(equal(({ const Value t263028 = G.TALE_5326; ({ const Value t263029[] = {s2_106705}; invoke(t263028, NM(2066), SITE(172413), t263029, uint32_t(1)); }); }), id_106706)); }), TX(15759)}; call(G.need2_5246, undefined, t263027, uint32_t(2)); });
Value q2_106708 = get(({ const Value t263031 = G.TALE_5326; ({ const Value t263032[] = {s2_106705, id_106706}; invoke(t263031, NM(2067), SITE(172414), t263032, uint32_t(2)); }); }), NM(547), SITE(172415));
if (truthy(q2_106708)) {
{
Value c2_106709 = ({ const Value t263033 = get(q2_106708, NM(2031), SITE(172416)); ({ const Value t263034[] = {Value(function(w19236, "", 1, {k_106707}, 2))}; invoke(t263033, NM(381), SITE(172417), t263034, uint32_t(1)); }); });
(void)({ const Value t263035[] = {c2_106709, TX(15760)}; call(G.need2_5246, undefined, t263035, uint32_t(2)); });
(void)({ const Value t263036[] = {Value(!truthy(get(c2_106709, NM(706), SITE(172418)))), get(c2_106709, NM(706), SITE(172419))}; call(G.need2_5246, undefined, t263036, uint32_t(2)); });
}
}
(void)({ const Value t263037 = G.TALE_5326; ({ const Value t263038[] = {s2_106705, id_106706, k_106707}; invoke(t263037, NM(1982), SITE(172420), t263038, uint32_t(3)); }); });
return undefined;
}
// go 162970
Value w19347(const Call& c) { (void)c;     Value label2_106954 = c[0]; Value to2_106955 = c[1]; Value t263776 = c[2]; if (t263776.undef()) t263776 = Value(object()); Value x_106956 = t263776; 
return ({ Obj* t263777 = object(4); t263777->put(NM(2032), label2_106954); t263777->put(NM(534), to2_106955); t263777->put(NM(507), TX(2)); copyInto(t263777, x_106956); Value{t263777}; });
}
// function 163108
Value w19430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value t_107128 = c[0]; Value n3_107129 = c[1]; 
return ({ const Value t264788[] = {glue({({ const Value t264789[] = {get(c2_107101, NM(141), SITE(174104)), get(t_107128, NM(57), SITE(174105))}; call(G.tyreName_5090, undefined, t264789, uint32_t(2)); }), TX(16236)}), listed({TX(2814), get(c2_107101, NM(50), SITE(174106)), n3_107129}), made(SHAPE(753), {glue({Value(Jround(num(get(t_107128, NM(12), SITE(174107))))), TX(16237)})})}; call(G.ch_5316, undefined, t264788, uint32_t(3)); });
}
// function 164602
Value w19651(const Call& c) { (void)c;     Value c2_107653 = c[0]; 
Value w_107654 = get(get(c2_107653, NM(1530), SITE(175799)), NM(367), SITE(175800));
(void)({ const Value t266300 = get(c2_107653, NM(1530), SITE(175801)); ({ Arr* t266301 = array(3); t266301->push(get(c2_107653, NM(7), SITE(175802))); t266301->push(made(SHAPE(2650), {({ const Value t266302 = get(get(c2_107653, NM(78), SITE(175803)), NM(0), SITE(175804)); truthy(t266302) ? t266302 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_107653, NM(78), SITE(175805)), NM(362), SITE(175806))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t266301, w_107654); const Value t266301r = invoke(t266300, NM(2033), SITE(175807), t266301->a, uint32_t(t266301->n)); keep(t266301); t266301r; }); });
const Value t266303 = listOf(w_107654); Value a2_107655 = element(t266303, 0.0); Value b_107656 = element(t266303, 1.0); Value W9_107657 = element(t266303, 2.0); Value H6_107658 = element(t266303, 3.0); double u_107659 = (Jmod(num(get(c2_107653, NM(153), SITE(175808))), 9.0) / 7.0);
if (truthy(get(get(c2_107653, NM(78), SITE(175809)), NM(4049), SITE(175810)))) {
{
(void)({ const Value t266304 = TX(16450); set(get(c2_107653, NM(7), SITE(175811)), NM(27), t266304, SITE(175812)); t266304; });
(void)({ const Value t266305 = get(c2_107653, NM(7), SITE(175813)); ({ const Value t266306[] = {add(a2_107655, Value(3.0)), add(b_107656, Value(3.0)), Value((num(W9_107657) - 6.0)), Value(17.0)}; invoke(t266305, NM(46), SITE(175814), t266306, uint32_t(4)); }); });
(void)({ const Value t266307 = get(c2_107653, NM(254), SITE(175815)); ({ const Value t266308[] = {add(a2_107655, Value((num(W9_107657) / 2.0))), add(b_107656, Value(15.0)), Value(function(w19652, "", 1, {c2_107653}, 2))}; invoke(t266307, NM(54), SITE(175816), t266308, uint32_t(3)); }); });
}
}
if ((u_107659 < 1.0)) {
{
(void)({ const Value t266309 = TX(16451); set(get(c2_107653, NM(7), SITE(175817)), NM(27), t266309, SITE(175818)); t266309; });
(void)({ const Value t266310 = get(c2_107653, NM(7), SITE(175819)); ({ const Value t266311[] = {({ Value t266312 = add(a2_107655, Value(6.0)); add(t266312, Value(((num(W9_107657) - 12.0) * u_107659))); }), add(b_107656, Value(22.0)), Value(1.4), Value((num(H6_107658) - 36.0))}; invoke(t266310, NM(46), SITE(175820), t266311, uint32_t(4)); }); });
}
}
return undefined;
}
// plan 164824
Value w19719(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7443;
}
// stove 165071
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value p_107808 = c[0]; Value t_107809 = c[1]; Value t266626 = c[2]; if (t266626.undef()) t266626 = Value(object()); Value s2_107810 = t266626; 
double f3_107811 = (0.7 + ({ double t266627 = (0.3 * std::sin((num(t_107809) * 7.0))); (t266627 * std::sin((num(t_107809) * 4.3))); }));
(void)({ const Value t266628 = p_107808; ({ const Value t266629[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t266628, NM(341), SITE(176105), t266629, uint32_t(3)); }); });
for (Walk t266630(listed({Value(0.07), Value(0.35)})); t266630.next();) { Value a2_107812 = t266630.now();
(void)({ const Value t266631 = p_107808; ({ const Value t266632[] = {listed({listed({a2_107812, Value(0.0)}), listed({add(a2_107812, Value((less(a2_107812, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5420, Value(0.035)}; invoke(t266631, NM(204), SITE(176106), t266632, uint32_t(3)); }); });
}
(void)({ const Value t266633 = p_107808; ({ const Value t266634[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5420}; invoke(t266633, NM(158), SITE(176107), t266634, uint32_t(5)); }); });
(void)({ const Value t266635 = p_107808; ({ const Value t266636[] = {TX(16482), ({ const Value t266637 = p_107808; ({ const Value t266638[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16483)}), listed({Value(0.35), TX(16484)}), listed({Value(1.0), TX(5333)})}; invoke(t266637, NM(266), SITE(176108), t266638, uint32_t(7)); }); })}; invoke(t266635, NM(248), SITE(176109), t266636, uint32_t(2)); }); });
(void)({ const Value t266639 = p_107808; ({ const Value t266640[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16485)}; invoke(t266639, NM(158), SITE(176110), t266640, uint32_t(5)); }); });
(void)({ const Value t266641 = p_107808; ({ const Value t266642[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5525)}; invoke(t266641, NM(158), SITE(176111), t266642, uint32_t(5)); }); });
(void)({ const Value t266643 = p_107808; ({ const Value t266644[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16486)}; invoke(t266643, NM(158), SITE(176112), t266644, uint32_t(5)); }); });
(void)({ const Value t266645 = p_107808; ({ const Value t266646[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16487), Value(1.0), Value(0.02)}; invoke(t266645, NM(158), SITE(176113), t266646, uint32_t(7)); }); });
{ double n3_107813 = 0.0;
for (; (n3_107813 < 4.0); (n3_107813 = (n3_107813 + 1.0))) {
(void)({ const Value t266648 = p_107808; ({ const Value t266649[] = {Value((0.145 + (n3_107813 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(422), Value(double(i32((130.0 + (60.0 * f3_107811))) | i32(0.0))), TX(16488), Value((0.6 + (0.4 * f3_107811))), TX(22)}), Value(0.0)}; invoke(t266648, NM(158), SITE(176114), t266649, uint32_t(6)); }); });
} }
(void)({ const Value t266650 = p_107808; ({ const Value t266651[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5417}; invoke(t266650, NM(143), SITE(176115), t266651, uint32_t(4)); }); });
(void)({ const Value t266652 = p_107808; ({ const Value t266653[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4127), Value(0.008)}; invoke(t266652, NM(204), SITE(176116), t266653, uint32_t(3)); }); });
(void)({ const Value t266654 = p_107808; ({ const Value t266655[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_107811))}; invoke(t266654, NM(240), SITE(176117), t266655, uint32_t(5)); }); });
return undefined;
}
// function 165575
Value w19789(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107938 = c.fn->held_()[0];  Value p_107939 = c[0]; 
Value d_107940 = ({ const Value t267010[] = {Value(({ double t267012 = num(({ const Value t267011 = get(get(c2_107938, NM(78), SITE(176317)), NM(2299), SITE(176318)); truthy(t267011) ? t267011 : construct(global(NM(541), SITE(176319)), nullptr, uint32_t(0)); })); (t267012 + (truthy(get(get(c2_107938, NM(78), SITE(176320)), NM(327), SITE(176321))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(541), SITE(176322)), t267010, uint32_t(1)); }); double a2_107941 = (std::sin((num(get(c2_107938, NM(153), SITE(176323))) * M_PI)) * 0.16); Value m3_107942 = ({ Value t267015 = ({ const Value t267013 = d_107940; invoke(t267013, NM(1304), SITE(176324), nullptr, uint32_t(0)); }); add(t267015, Value((num(({ const Value t267014 = d_107940; invoke(t267014, NM(3878), SITE(176325), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t267016 = p_107939; ({ const Value t267017[] = {Value(0.21), Value(0.36), Value(function(w19791, "", 1, {}, 2)), Value(a2_107941)}; invoke(t267016, NM(458), SITE(176326), t267017, uint32_t(4)); }); });
{ double n3_107948 = 0.0;
for (; (n3_107948 < 12.0); (n3_107948 = (n3_107948 + 1.0))) {
(void)({ const Value t267019 = p_107939; ({ const Value t267020[] = {listed({listed({Value((0.21 + (std::sin((({ double t267021 = n3_107948; (t267021 * num(G.TAU71_5400)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t267022 = n3_107948; (t267022 * num(G.TAU71_5400)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t267023 = n3_107948; (t267023 * num(G.TAU71_5400)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t267024 = n3_107948; (t267024 * num(G.TAU71_5400)); }) / 12.0)) * 0.146)))})}), G.INK11_5404, Value((truthy(Jmod(n3_107948, 3.0)) ? 0.006 : 0.012))}; invoke(t267019, NM(204), SITE(176327), t267020, uint32_t(3)); }); });
} }
(void)f19790((({ double t267026 = Jmod(num(({ const Value t267025 = d_107940; invoke(t267025, NM(1303), SITE(176328), nullptr, uint32_t(0)); })), 12.0); (t267026 + (num(m3_107942) / 60.0)); }) / 12.0), 0.085, 0.014, p_107939);
(void)f19790((num(m3_107942) / 60.0), 0.13, 0.009, p_107939);
(void)({ const Value t267027 = p_107939; ({ const Value t267028[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5404, Value(0.0)}; invoke(t267027, NM(143), SITE(176329), t267028, uint32_t(5)); }); });
(void)({ const Value t267029 = p_107939; ({ const Value t267030[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4068), TX(4069), Value(0.004)}; invoke(t267029, NM(158), SITE(176330), t267030, uint32_t(7)); }); });
(void)({ const Value t267031 = p_107939; ({ const Value t267032[] = {(truthy(get(get(c2_107938, NM(78), SITE(176331)), NM(327), SITE(176332))) ? TX(16556) : TX(16557)), Value(0.21), Value((-0.057)), Value(0.028), TX(4070)}; invoke(t267031, NM(153), SITE(176333), t267032, uint32_t(5)); }); });
return undefined;
}
// function 165890
Value w19849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108108 = c[0]; 
const Value t267349 = c2_108108; needObject(t267349); Value P15_108109 = get(t267349, NM(794), SITE(176607)); double x_108110 = (num(get(get(get(P15_108109, NM(54), SITE(176608)), NM(2282), SITE(176609)), NM(7), SITE(176610))) - 0.1); Value w_108111 = ({ const Value t267350[] = {TX(2957), get(P15_108109, NM(476), SITE(176611)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t267350, uint32_t(3)); });
(void)({ const Value t267353 = ({ const Value t267351 = w_108111; ({ const Value t267352[] = {Value(x_108110), Value(1.0)}; invoke(t267351, NM(1062), SITE(176612), t267352, uint32_t(2)); }); }); ({ const Value t267354[] = {Value(1.0)}; invoke(t267353, NM(801), SITE(176613), t267354, uint32_t(1)); }); });
Value t0_108112 = get(w_108111, NM(153), SITE(176614));
(void)({ const Value t267363 = ({ const Value t267361 = ({ const Value t267359 = ({ const Value t267357 = ({ const Value t267355 = w_108111; ({ const Value t267356[] = {TX(800), Value(1.4), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t267355, NM(1066), SITE(176615), t267356, uint32_t(3)); }); }); ({ const Value t267358[] = {TX(1258), Value(2.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t267357, NM(1066), SITE(176616), t267358, uint32_t(3)); }); }); ({ const Value t267360[] = {TX(1320), Value(1.4)}; invoke(t267359, NM(1066), SITE(176617), t267360, uint32_t(2)); }); }); ({ const Value t267362[] = {get(P15_108109, NM(476), SITE(176618)), Value(1.0)}; invoke(t267361, NM(1062), SITE(176619), t267362, uint32_t(2)); }); }); invoke(t267363, NM(76), SITE(176620), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108111, NM(153), SITE(176621)), listed({listed({add(t0_108112, Value(3.2)), TX(2957), TX(16582)})}), listed({listed({add(t0_108112, Value(4.0)), TX(4475), Value((-8.0))})}), Value(function(w19850, "at", 1, {w_108111, t0_108112, Value(x_108110)}, 2))});
}
// at 165980
Value w19880(const Call& c) { (void)c;   const Value h4_108175 = c.fn->held_()[0]; const Value k_108174 = c.fn->held_()[1];  Value t_108177 = c[0]; 
return made(SHAPE(2671), {({ const Value t267587 = h4_108175; ({ const Value t267588[] = {t_108177}; invoke(t267587, NM(54), SITE(176772), t267588, uint32_t(1)); }); }), listed({({ const Value t267589 = k_108174; ({ const Value t267590[] = {t_108177}; invoke(t267589, NM(54), SITE(176773), t267590, uint32_t(1)); }); })})});
}
// function 167225
Value w20035(const Call& c) { (void)c;     Value c2_108465 = c[0]; 
return ({ const Value t268431 = c2_108465; ({ const Value t268432[] = {TX(4255), Value(function(w20036, "", 1, {c2_108465}, 2))}; invoke(t268431, NM(2286), SITE(177386), t268432, uint32_t(2)); }); });
}
// function 167233
Value w20041(const Call& c) { (void)c;   const double u_108470 = num(c.fn->held_()[0]);  Value p_108473 = c[0]; 
return ({ const Value t268450 = p_108473; ({ const Value t268451[] = {Value(0.0), Value(0.0), Value(function(w20042, "", 1, {Value(u_108470)}, 2))}; invoke(t268450, NM(458), SITE(177417), t268451, uint32_t(3)); }); });
}
// plan 167953
Value w20166(const Call& c) { (void)c;     Value i_108788 = c[0]; Value wide4_108789 = c[1]; Value G17_108790 = c[2]; 
return made(SHAPE(1631), {Value(array()), Value(object()), get(G17_108790, NM(160), SITE(178060)), Value((num(get(G17_108790, NM(160), SITE(178061))) - 2.2)), add(get(G17_108790, NM(160), SITE(178062)), Value(2.2)), Value((num(get(G17_108790, NM(160), SITE(178063))) - 2.6)), Value((num(get(G17_108790, NM(160), SITE(178064))) - 1.35))});
}
// function 168093
Value w20198(const Call& c) { (void)c;   const Value who3_108891 = c.fn->held_()[0];  Value l_108899 = c[0]; Value n3_108900 = c[1]; 
return listed({Value((1.6 + (num(n3_108900) * 3.4))), who3_108891, l_108899});
}
// gearbox 169256
Value w20274(const Call& c) { (void)c;     Value c2_109098 = c[0]; 
return f6161(c2_109098, TX(2800));
}
// paint 169256
Value w20277(const Call& c) { (void)c;     Value c2_109101 = c[0]; 
return f6096(c2_109101);
}
// function 169554
Value w20279(const Call& c) { (void)c;     Value l_109104 = c[0]; 
return listed({element(l_109104, 0.0), l_109104});
}
// function 170894
Value w20516(const Call& c) { (void)c;   const Value q2_109734 = c.fn->held_()[0]; const Value now4_109731 = c.fn->held_()[1];   
return Value(({ Value t271949 = element(q2_109734, 4.0); (num(t271949) - num(call(now4_109731, undefined, nullptr, uint32_t(0)))); }));
}
// has10 171527
Value f20644(Value f3_110097, Value car3_110094) { 
return ({ const Value t273151 = get(car3_110094, NM(1992), SITE(181359)); ({ const Value t273152[] = {Value(function(w20645, "", 1, {f3_110097}, 2))}; invoke(t273151, NM(56), SITE(181360), t273152, uint32_t(1)); }); });
}
// trophy 171840
Value w20701(const Call& c) { Globals& G = *now_; (void)c;     Value p_110239 = c[0]; Value h4_110240 = c[1]; Value t273361 = c[2]; if (t273361.undef()) t273361 = Value(object()); Value o_110241 = t273361; 
(void)({ const Value t273362 = p_110239; ({ const Value t273363[] = {Value(((-0.2) * num(h4_110240))), Value(0.0), Value((0.4 * num(h4_110240))), Value((0.16 * num(h4_110240))), TX(4329), G.INK16_5712, Value(0.006)}; invoke(t273362, NM(158), SITE(181533), t273363, uint32_t(7)); }); });
(void)({ const Value t273364 = p_110239; ({ const Value t273365[] = {Value(((-0.13) * num(h4_110240))), Value((0.05 * num(h4_110240))), Value((0.26 * num(h4_110240))), Value((0.07 * num(h4_110240))), TX(3922), Value(0.0)}; invoke(t273364, NM(158), SITE(181534), t273365, uint32_t(6)); }); });
(void)({ const Value t273366 = p_110239; ({ const Value t273367[] = {Value(((-0.045) * num(h4_110240))), Value((0.16 * num(h4_110240))), Value((0.09 * num(h4_110240))), Value((0.16 * num(h4_110240))), TX(16683), G.INK16_5712, Value(0.005)}; invoke(t273366, NM(158), SITE(181535), t273367, uint32_t(7)); }); });
for (Walk t273368(listed({Value((-1.0)), Value(1.0)})); t273368.next();) { Value d_110242 = t273368.now();
(void)({ const Value t273369 = p_110239; ({ const Value t273370[] = {Value(((num(d_110242) * 0.25) * num(h4_110240))), Value((0.62 * num(h4_110240))), Value((0.11 * num(h4_110240))), Value(0.0), G.TAU80_5708, TX(3922), Value((0.035 * num(h4_110240)))}; invoke(t273369, NM(196), SITE(181536), t273370, uint32_t(7)); }); });
}
(void)({ const Value t273371 = p_110239; ({ const Value t273372[] = {glue({TX(260), Value(((-0.27) * num(h4_110240))), TX(231), Value((0.86 * num(h4_110240))), TX(462), Value(((-0.26) * num(h4_110240))), TX(231), Value((0.34 * num(h4_110240))), TX(16762), Value((0.31 * num(h4_110240))), TX(462), Value((0.26 * num(h4_110240))), TX(231), Value((0.34 * num(h4_110240))), TX(231), Value((0.27 * num(h4_110240))), TX(231), Value((0.86 * num(h4_110240))), TX(3766)}), ({ const Value t273373 = p_110239; ({ const Value t273374[] = {Value(((-0.27) * num(h4_110240))), Value(0.0), Value((0.27 * num(h4_110240))), Value(0.0), listed({Value(0.0), TX(16681)}), listed({Value(0.35), TX(17031)}), listed({Value(0.6), TX(17030)}), listed({Value(1.0), TX(16681)})}; invoke(t273373, NM(266), SITE(181537), t273374, uint32_t(8)); }); })}; invoke(t273371, NM(248), SITE(181538), t273372, uint32_t(2)); }); });
(void)({ const Value t273375 = p_110239; ({ const Value t273376[] = {({ const Value t273377 = get(o_110241, NM(39), SITE(181539)); truthy(t273377) ? t273377 : TX(4667); }), Value(0.0), Value((0.52 * num(h4_110240))), Value((0.17 * num(h4_110240))), TX(16684), TX(11), Value(600.0)}; invoke(t273375, NM(153), SITE(181540), t273376, uint32_t(7)); }); });
if (!truthy(get(o_110241, NM(399), SITE(181541)))) {
(void)({ const Value t273378 = p_110239; ({ const Value t273379[] = {Value(0.0), Value((0.86 * num(h4_110240))), Value(function(w20702, "", 1, {h4_110240}, 2))}; invoke(t273378, NM(458), SITE(181542), t273379, uint32_t(3)); }); });
}
return undefined;
}
// base 172338
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value p_110452 = c[0]; Value b_110453 = c[1]; 
Value R5_110454 = ({ const Value t273905[] = {Value(23.0)}; call(G.rng7_5744, undefined, t273905, uint32_t(1)); });
(void)({ const Value t273906[] = {p_110452, b_110453}; call(G.sky_5755, undefined, t273906, uint32_t(2)); });
for (Walk t273907(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17080), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17081), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17082), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17083), Value(1.6)})})); t273907.next();) { const Value t273908 = listOf(t273907.now()); Value a2_110455 = element(t273908, 0.0); Value w_110456 = element(t273908, 1.0); Value h4_110457 = element(t273908, 2.0); Value c2_110458 = element(t273908, 3.0); Value r_110459 = element(t273908, 4.0);
{
(void)({ const Value t273909 = p_110452; ({ const Value t273910[] = {a2_110455, Value(0.0), w_110456, h4_110457, c2_110458, Value(0.0)}; invoke(t273909, NM(158), SITE(181933), t273910, uint32_t(6)); }); });
(void)({ const Value t273911 = p_110452; ({ const Value t273912[] = {listed({listed({Value((num(a2_110455) - 0.25)), Value((num(h4_110457) - 0.05))}), listed({add(a2_110455, Value((num(w_110456) * 0.5))), add(h4_110457, r_110459)}), listed({add(add(a2_110455, w_110456), Value(0.25)), Value((num(h4_110457) - 0.05))})}), TX(17084), Value(0.0)}; invoke(t273911, NM(254), SITE(181934), t273912, uint32_t(3)); }); });
(void)({ const Value t273913 = p_110452; ({ const Value t273914[] = {add(a2_110455, Value((num(w_110456) * 0.68))), add(h4_110457, Value((num(r_110459) * 0.35))), Value(0.34), Value((num(r_110459) * 0.75)), TX(17085), Value(0.0)}; invoke(t273913, NM(158), SITE(181935), t273914, uint32_t(6)); }); });
for (Walk t273915(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t273915.next();) { const Value t273916 = listOf(t273915.now()); Value u_110460 = element(t273916, 0.0); Value y_110461 = element(t273916, 1.0);
(void)({ const Value t273917 = p_110452; ({ const Value t273918[] = {add(a2_110455, Value((num(w_110456) * num(u_110460)))), Value((num(h4_110457) * 0.32)), Value(0.62), Value((num(y_110461) * 0.8)), TX(17086), Value(0.0)}; invoke(t273917, NM(158), SITE(181936), t273918, uint32_t(6)); }); });
}
}
}
(void)({ const Value t273919 = p_110452; ({ const Value t273920[] = {element(b_110453, 0.0), Value(0.0), Value(({ Value t273921 = element(b_110453, 1.0); (num(t273921) - num(element(b_110453, 0.0))); })), Value(1.0), TX(17087), Value(0.0)}; invoke(t273919, NM(158), SITE(181937), t273920, uint32_t(6)); }); });
{ Value a2_110462 = element(b_110453, 0.0);
for (; ({ Value t273923 = a2_110462; less(t273923, element(b_110453, 1.0), 0); }); (void)(a2_110462 = add(a2_110462, Value(0.2)))) {
{
(void)({ const Value t273924 = p_110452; ({ const Value t273925[] = {a2_110462, Value(({ double t273926 = (1.0 + (0.07 * std::sin((num(a2_110462) * 3.0)))); (t273926 + (0.06 * num(call(R5_110454, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t273927 = listed({TX(17087), TX(17088), TX(17089)}); element(t273927, double(i32((num(call(R5_110454, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t273924, NM(143), SITE(181938), t273925, uint32_t(5)); }); });
}
} }
{ double i_110463 = 0.0;
for (; ({ double t273930 = i_110463; (t273930 < (({ Value t273929 = element(b_110453, 1.0); (num(t273929) - num(element(b_110453, 0.0))); }) * 14.0)); }); (i_110463 = (i_110463 + 1.0))) {
(void)({ const Value t273931 = p_110452; ({ const Value t273932[] = {({ const Value t273933[] = {element(b_110453, 0.0), element(b_110453, 1.0), call(R5_110454, undefined, nullptr, uint32_t(0))}; call(G.mix34_5741, undefined, t273933, uint32_t(3)); }), Value((0.1 + (num(call(R5_110454, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R5_110454, undefined, nullptr, uint32_t(0)))))), (less(call(R5_110454, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17090) : TX(17091)), Value(0.0)}; invoke(t273931, NM(143), SITE(181939), t273932, uint32_t(5)); }); });
} }
(void)({ const Value t273934[] = {p_110452, b_110453, Value(0.12), TX(17092), TX(17093), R5_110454, Value(16.0)}; call(G.wet6_5756, undefined, t273934, uint32_t(7)); });
(void)({ const Value t273935[] = {p_110452, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_5757, undefined, t273935, uint32_t(2)); });
(void)({ const Value t273936[] = {p_110452, Value((-1.55)), Value(0.0), Value(6.2), R5_110454}; call(G.tree5_5758, undefined, t273936, uint32_t(5)); });
if (less(element(b_110453, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t273937[] = {p_110452, Value((-7.9)), Value(0.0), Value(5.0), R5_110454}; call(G.tree5_5758, undefined, t273937, uint32_t(5)); });
}
(void)({ const Value t273938 = p_110452; ({ const Value t273939[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1723), Value(0.09)}; invoke(t273938, NM(285), SITE(181940), t273939, uint32_t(3)); }); });
(void)({ const Value t273940 = p_110452; ({ const Value t273941[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1723), Value(0.06)}; invoke(t273940, NM(285), SITE(181941), t273941, uint32_t(3)); }); });
(void)({ const Value t273942 = p_110452; ({ const Value t273943[] = {TX(17094), TX(17095)}; invoke(t273942, NM(248), SITE(181942), t273943, uint32_t(2)); }); });
for (Walk t273944(listed({Value(0.55), Value(1.05)})); t273944.next();) { Value y_110464 = t273944.now();
(void)({ const Value t273945 = p_110452; ({ const Value t273946[] = {listed({listed({element(b_110453, 0.0), Value((num(y_110464) - 0.15))}), listed({element(b_110453, 1.0), Value((num(y_110464) - 0.15))})}), TX(17096), Value(0.05)}; invoke(t273945, NM(204), SITE(181943), t273946, uint32_t(3)); }); });
}
{ double a2_110465 = std::ceil(num(element(b_110453, 0.0)));
for (; ({ double t273948 = a2_110465; less(Value(t273948), element(b_110453, 1.0), 0); }); (void)(a2_110465 = (a2_110465 + 1.5))) {
(void)({ const Value t273949 = p_110452; ({ const Value t273950[] = {Value(a2_110465), Value((-0.1)), Value(0.1), Value(1.15), TX(17096), Value(1.0)}; invoke(t273949, NM(158), SITE(181944), t273950, uint32_t(6)); }); });
} }
return undefined;
}
// function 173352
Value w20904(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110964 = c.fn->held_()[0]; const Value b_110965 = c.fn->held_()[1];  Value p2_110973 = c[0]; 
return ({ const Value t275375 = q2_110964; ({ const Value t275376[] = {p2_110973, b_110965, get(self, NM(248), SITE(182962))}; invoke(t275375, NM(119), SITE(182963), t275376, uint32_t(3)); }); });
}
// plant 173628
Value w20917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275826 = self; needObject(t275826); Value x_111124 = get(t275826, NM(7), SITE(183414)); Value L3_111125 = get(t275826, NM(192), SITE(183415)); Value T5_111126 = get(t275826, NM(562), SITE(183416)); Value P15_111127 = get(L3_111125, NM(2749), SITE(183417)); Value r_111128 = get(L3_111125, NM(446), SITE(183418)); Value p_111129 = ({ const Value t275827[] = {x_111124, r_111128}; construct(G.Pen5_5793, t275827, uint32_t(2)); });
(void)({ const Value t275828 = p_111129; ({ const Value t275829[] = {Value(({ Value t275832 = ({ Value t275830 = get(P15_111127, NM(7), SITE(183419)); add(t275830, get(P15_111127, NM(4), SITE(183420))); }); (num(t275832) - (num(r_111128) * (({ Value t275831 = get(get(L3_111125, NM(2749), SITE(183421)), NM(4), SITE(183422)); less(t275831, Value((num(get(get(L3_111125, NM(2749), SITE(183423)), NM(203), SITE(183424))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t275834 = ({ Value t275833 = get(P15_111127, NM(8), SITE(183425)); add(t275833, get(P15_111127, NM(203), SITE(183426))); }); add(t275834, Value((num(r_111128) * 0.046))); }), Value(function(w20918, "", 1, {T5_111126}, 2))}; invoke(t275828, NM(54), SITE(183427), t275829, uint32_t(3)); }); });
return undefined;
}
// bar2 174902
Value w21106(const Call& c) { (void)c;     Value p_111917 = c[0]; Value w_111918 = c[1]; Value y02_111919 = c[2]; 
(void)({ const Value t277641 = p_111917; ({ const Value t277642[] = {Value((-0.1)), Value((num(y02_111919) - 0.1)), add(w_111918, Value(0.2)), Value(((0.99 - num(y02_111919)) + 0.06)), ({ const Value t277643 = p_111917; ({ const Value t277644[] = {Value(0.0), y02_111919, Value(0.0), Value(0.95), listed({Value(0.0), TX(17507)}), listed({Value(1.0), TX(17508)})}; invoke(t277643, NM(266), SITE(184584), t277644, uint32_t(6)); }); }), Value(0.0)}; invoke(t277641, NM(158), SITE(184585), t277642, uint32_t(6)); }); });
{ double a2_111920 = 0.5;
for (; less(Value(a2_111920), w_111918, 0); (void)(a2_111920 = (a2_111920 + 0.72))) {
(void)({ const Value t277646 = p_111917; ({ const Value t277647[] = {listed({listed({Value(a2_111920), y02_111919}), listed({Value(a2_111920), Value(0.93)})}), TX(17509), Value(0.012)}; invoke(t277646, NM(204), SITE(184586), t277647, uint32_t(3)); }); });
} }
(void)({ const Value t277648 = p_111917; ({ const Value t277649[] = {Value((-0.1)), Value(0.93), add(w_111918, Value(0.2)), Value(0.06), ({ const Value t277650 = p_111917; ({ const Value t277651[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17510)}), listed({Value(1.0), TX(17511)})}; invoke(t277650, NM(266), SITE(184587), t277651, uint32_t(6)); }); })}; invoke(t277648, NM(158), SITE(184588), t277649, uint32_t(5)); }); });
return undefined;
}
// function 175238
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112069 = c[0]; 
return ({ const Value t278076[] = {p3_112069, made(SHAPE(921), {TX(1824)})}; call(G.mug_1800, undefined, t278076, uint32_t(2)); });
}
// pjob 175347
Value w21176(const Call& c) { (void)c;     Value q2_112129 = c[0]; 
return made(SHAPE(2828), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17586), listed({listed({Value(1.2), TX(1016), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4475), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4475), Value((-5.0)), Value(0.6)})}), Value(function(w21177, "back", 1, {}, 2)), Value(function(w21180, "live", 2, {q2_112129}, 2))});
}
// function 175679
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112266 = c[0]; 
(void)({ const Value t278597[] = {p2_112266, Value(0.3)}; call(G.boxstand_1775, undefined, t278597, uint32_t(2)); });
return undefined;
}
// function 176035
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value p4_112423 = c[0]; 
(void)({ const Value t279117 = p4_112423; ({ const Value t279118[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17722), G.INK21_5868, Value(0.0025)}; invoke(t279117, NM(247), SITE(185155), t279118, uint32_t(7)); }); });
for (Walk t279119(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t279119.next();) { Value y_112424 = t279119.now();
(void)({ const Value t279120 = p4_112423; ({ const Value t279121[] = {Value(0.0), Value((num(y_112424) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17723), Value(0.002)}; invoke(t279120, NM(196), SITE(185156), t279121, uint32_t(7)); }); });
}
(void)({ const Value t279122 = p4_112423; ({ const Value t279123[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17724), Value(0.006)}; invoke(t279122, NM(204), SITE(185157), t279123, uint32_t(3)); }); });
return undefined;
}
// draw 176149
Value w21311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(185285)))) {
(void)({ const Value t279237 = self; invoke(t279237, NM(4131), SITE(185286), nullptr, uint32_t(0)); });
}
Value E2_112480 = get(self, NM(453), SITE(185287)); Value x_112481 = get(self, NM(7), SITE(185288)); Value t_112482 = ({ const Value t279238 = self; invoke(t279238, NM(577), SITE(185289), nullptr, uint32_t(0)); }); Value p_112483 = ({ const Value t279239[] = {x_112481, get(self, NM(1338), SITE(185290))}; construct(G.Pen8_5866, t279239, uint32_t(2)); }); Value at15_112484 = Value(function(w21312, "at15", 1, {p_112483, self}, 2));
(void)({ const Value t279240 = x_112481; ({ const Value t279241[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t279240, NM(568), SITE(185291), t279241, uint32_t(6)); }); });
(void)({ const Value t279242 = x_112481; ({ const Value t279243[] = {get(self, NM(119), SITE(185292)), Value(0.0), Value(0.0)}; invoke(t279242, NM(47), SITE(185293), t279243, uint32_t(3)); }); });
(void)({ const Value t279244[] = {Value(function(w21313, "", 1, {E2_112480, t_112482}, 2))}; call(at15_112484, undefined, t279244, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(794), SITE(185294)), NM(681), SITE(185295)), SITE(185296)))) {
(void)({ const Value t279245[] = {Value(function(w21314, "", 1, {self}, 2))}; call(at15_112484, undefined, t279245, uint32_t(1)); });
}
if (truthy(get(E2_112480, NM(876), SITE(185297)))) {
(void)({ const Value t279246 = self; ({ const Value t279247[] = {get(self, NM(242), SITE(185298)), ({ const Value t279248 = E2_112480; ({ const Value t279249[] = {t_112482}; invoke(t279248, NM(876), SITE(185299), t279249, uint32_t(1)); }); })}; invoke(t279246, NM(287), SITE(185300), t279247, uint32_t(2)); }); });
}
(void)({ const Value t279250 = TX(1948); set(x_112481, NM(238), t279250, SITE(185301)); t279250; });
(void)({ const Value t279251 = x_112481; ({ const Value t279252[] = {get(self, NM(242), SITE(185302)), Value(0.0), Value(0.0)}; invoke(t279251, NM(47), SITE(185303), t279252, uint32_t(3)); }); });
(void)({ const Value t279253 = TX(110); set(x_112481, NM(238), t279253, SITE(185304)); t279253; });
if (truthy(get(E2_112480, NM(511), SITE(185305)))) {
(void)({ const Value t279254[] = {Value(function(w21315, "", 1, {E2_112480, t_112482}, 2))}; call(at15_112484, undefined, t279254, uint32_t(1)); });
}
return undefined;
}
// HALL4 176722
Value w21373(const Call& c) { (void)c;     Value kind3_112744 = c[0]; 
return made(SHAPE(1080), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4471), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w21374, "back", 4, {}, 2)), Value(function(w21377, "live", 3, {kind3_112744}, 2)), Value(function(w21378, "over", 1, {}, 2))});
}
// function 176757
Value w21380(const Call& c) { (void)c;   const Value s2_112766 = c.fn->held_()[0];  Value p2_112768 = c[0]; 
(void)({ const Value t279812 = p2_112768; ({ const Value t279813[] = {s2_112766, Value(0.25), Value(0.02), Value(0.2), TX(17833), TX(11), Value(500.0)}; invoke(t279812, NM(153), SITE(185577), t279813, uint32_t(7)); }); });
return undefined;
}
// back 176807
Value w21385(const Call& c) { Globals& G = *now_; (void)c;     Value p_112780 = c[0]; Value w_112781 = c[1]; Value h4_112782 = c[2]; 
(void)({ const Value t279853[] = {p_112780, w_112781, h4_112782, listed({TX(17840), TX(17841)}), made(SHAPE(2854), {TX(17793)})}; call(G.room6_5952, undefined, t279853, uint32_t(5)); });
(void)({ const Value t279854[] = {p_112780, Value((-0.1)), add(w_112781, Value(0.2)), Value(1.0), TX(17841), Value(0.2)}; call(G.planks3_5899, undefined, t279854, uint32_t(6)); });
(void)({ const Value t279855 = p_112780; ({ const Value t279856[] = {Value((-0.1)), Value(0.98), add(w_112781, Value(0.2)), Value(0.05), TX(17793)}; invoke(t279855, NM(158), SITE(185603), t279856, uint32_t(5)); }); });
(void)({ const Value t279857 = p_112780; ({ const Value t279858[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t279859 = p_112780; ({ const Value t279860[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17842)}), listed({Value(1.0), TX(17843)})}; invoke(t279859, NM(266), SITE(185604), t279860, uint32_t(6)); }); }), TX(17793), Value(0.0), Value(0.07)}; invoke(t279857, NM(158), SITE(185605), t279858, uint32_t(8)); }); });
for (Walk t279861(listed({Value(1.48), Value(2.62)})); t279861.next();) { Value a2_112783 = t279861.now();
(void)({ const Value t279862 = p_112780; ({ const Value t279863[] = {a2_112783, Value(1.2), Value(0.06), Value(1.1), TX(17793), Value(0.0)}; invoke(t279862, NM(158), SITE(185606), t279863, uint32_t(6)); }); });
}
{ double i_112784 = 0.0;
for (; (i_112784 < 9.0); (i_112784 = (i_112784 + 1.0))) {
(void)({ const Value t279865 = p_112780; ({ const Value t279866[] = {Value((0.6 + (i_112784 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t279867[] = {Value(i_112784)}; call(G.sin11_5926, undefined, t279867, uint32_t(1)); }))))), Value(0.022), TX(4187), Value(0.0)}; invoke(t279865, NM(143), SITE(185607), t279866, uint32_t(5)); }); });
} }
(void)({ const Value t279868 = p_112780; ({ const Value t279869[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17844), Value(0.0)}; invoke(t279868, NM(158), SITE(185608), t279869, uint32_t(6)); }); });
(void)({ const Value t279870[] = {p_112780, Value(0.9), Value(2.3)}; call(G.table9_5949, undefined, t279870, uint32_t(3)); });
(void)({ const Value t279871 = p_112780; ({ const Value t279872[] = {Value(1.2), Value(0.74), Value(function(w21386, "", 1, {}, 2))}; invoke(t279871, NM(458), SITE(185609), t279872, uint32_t(3)); }); });
(void)({ const Value t279873 = p_112780; ({ const Value t279874[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1756)}; invoke(t279873, NM(158), SITE(185610), t279874, uint32_t(5)); }); });
(void)({ const Value t279875 = p_112780; ({ const Value t279876[] = {Value(4.06), Value(1.0), Value(0.03), TX(17030)}; invoke(t279875, NM(143), SITE(185611), t279876, uint32_t(4)); }); });
(void)({ const Value t279877 = p_112780; ({ const Value t279878[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17780)}; invoke(t279877, NM(158), SITE(185612), t279878, uint32_t(5)); }); });
(void)({ const Value t279879 = p_112780; ({ const Value t279880[] = {TX(17845), Value(4.37), Value(1.62), Value(0.1), TX(17388)}; invoke(t279879, NM(153), SITE(185613), t279880, uint32_t(5)); }); });
(void)({ const Value t279881 = p_112780; ({ const Value t279882[] = {TX(17846), Value(4.37), Value(1.5), Value(0.075), TX(3893)}; invoke(t279881, NM(153), SITE(185614), t279882, uint32_t(5)); }); });
return undefined;
}
// stopped 176866
Value w21397(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279937[] = {made(SHAPE(2857), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5953, undefined, t279937, uint32_t(1)); });
}
// back 176971
Value w21418(const Call& c) { Globals& G = *now_; (void)c;     Value p_112856 = c[0]; Value w_112857 = c[1]; Value h4_112858 = c[2]; 
(void)({ const Value t280125[] = {p_112856, w_112857, h4_112858, made(SHAPE(2861), {listed({TX(4796), TX(17886)}), listed({TX(17887), TX(17888)}), TX(17889), TX(17890), Value(0.7), Value(0.2)})}; call(G.strip3_5960, undefined, t280125, uint32_t(4)); });
(void)({ const Value t280126[] = {p_112856, Value(4.5), Value(0.42)}; call(G.eye3_5937, undefined, t280126, uint32_t(3)); });
(void)({ const Value t280127[] = {p_112856, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5938, undefined, t280127, uint32_t(4)); });
(void)({ const Value t280128[] = {p_112856, w_112857, Value((-0.42)), TX(17838), TX(17839), Value(30.0)}; call(G.grass2_5931, undefined, t280128, uint32_t(6)); });
return undefined;
}
// over 177274
Value w21471(const Call& c) { (void)c;     Value p_112973 = c[0]; 
(void)({ const Value t280541 = p_112973; ({ const Value t280542[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t280541, NM(240), SITE(185890), t280542, uint32_t(5)); }); });
(void)({ const Value t280543 = p_112973; ({ const Value t280544[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280543, NM(240), SITE(185891), t280544, uint32_t(5)); }); });
return undefined;
}
// back 177284
Value w21473(const Call& c) { Globals& G = *now_; (void)c;     Value p_112974 = c[0]; Value w_112975 = c[1]; Value h4_112976 = c[2]; 
(void)({ const Value t280545[] = {p_112974, w_112975, h4_112976, ({ Obj* t280546 = object(5); copyInto(t280546, G.NIGHTFIELD_5965); t280546->put(NM(2369), Value(1.0)); t280546->put(NM(2370), Value(5.2)); t280546->put(NM(2371), Value(0.42)); t280546->put(NM(154), listed({Value(10.0), Value(0.0)})); Value{t280546}; })}; call(G.strip3_5960, undefined, t280545, uint32_t(4)); });
(void)({ const Value t280547 = p_112974; ({ const Value t280548[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17881), Value(0.0)}; invoke(t280547, NM(158), SITE(185892), t280548, uint32_t(6)); }); });
(void)({ const Value t280549 = p_112974; ({ const Value t280550[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5669), Value(0.05)}; invoke(t280549, NM(285), SITE(185893), t280550, uint32_t(3)); }); });
(void)({ const Value t280551 = p_112974; ({ const Value t280552[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5616), G.INK22_5923, Value(0.03)}; invoke(t280551, NM(158), SITE(185894), t280552, uint32_t(7)); }); });
{ double i_112977 = 0.0;
for (; (i_112977 < 4.0); (i_112977 = (i_112977 + 1.0))) {
(void)({ const Value t280554 = p_112974; ({ const Value t280555[] = {Value(4.42), Value((1.44 - (i_112977 * 0.15))), Value(0.045), ((i_112977 == 3.0) ? TX(17974) : TX(17975)), Value(0.0)}; invoke(t280554, NM(143), SITE(185895), t280555, uint32_t(5)); }); });
} }
return undefined;
}
// live 177318
Value w21480(const Call& c) { Globals& G = *now_; (void)c;     Value p_112988 = c[0]; Value t_112989 = c[1]; Value q3_112990 = c[2]; 
(void)({ const Value t280578[] = {p_112988, G.BERTS_5963, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14581), made(SHAPE(2824), {t_112989, TX(951), made(SHAPE(2883), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t280579[] = {Value((num(t_112989) * 6.0))}; call(G.sin11_5926, undefined, t280579, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t280580[] = {Value((num(t_112989) * 6.0))}; call(G.cos10_5927, undefined, t280580, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2527), ({ Obj* t280581 = object(2); t280581->put(NM(153), t_112989); copyInto(t280581, (truthy(({ const Value t280582 = q3_112990; ({ const Value t280583[] = {TX(2527), t_112989}; invoke(t280582, NM(2357), SITE(185907), t280583, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1342)}) : made(SHAPE(1683), {TX(1341), TX(949)}))); Value{t280581}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5951, undefined, t280578, uint32_t(6)); });
return undefined;
}
// pier 177581
Value w21521(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1139), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18035), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18036), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w21522, "back", 3, {}, 2)), Value(function(w21523, "live", 3, {}, 2)), Value(function(w21524, "over", 2, {}, 2))});
}
// function 177797
Value w21551(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_113196 = c.fn->held_()[0];  Value p2_113197 = c[0]; 
(void)({ const Value t281176 = p2_113197; ({ const Value t281177[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17804), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t281176, NM(158), SITE(186174), t281177, uint32_t(8)); }); });
(void)({ const Value t281178[] = {p2_113197}; call(f3_113196, undefined, t281178, uint32_t(1)); });
return undefined;
}
// function 177831
Value w21561(const Call& c) { (void)c;   const Value t_113224 = c.fn->held_()[0];  Value p2_113229 = c[0]; 
return ({ const Value t281229 = p2_113229; ({ const Value t281230[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2907), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_113224) * 40.0))})}; invoke(t281229, NM(1072), SITE(186198), t281230, uint32_t(5)); }); });
}
// function 178512
Value w21706(const Call& c) { Globals& G = *now_; (void)c;     Value p_113681 = c[0]; Value w_113682 = c[1]; Value h4_113683 = c[2]; 
(void)({ const Value t282338[] = {p_113681, Value((-0.1)), add(w_113682, Value(0.2)), add(h4_113683, Value(0.2)), TX(17101), Value(0.17)}; call(G.planks3_5899, undefined, t282338, uint32_t(6)); });
(void)({ const Value t282339 = p_113681; ({ const Value t282340[] = {Value((-0.1)), Value((num(h4_113683) * 0.94)), add(w_113682, Value(0.2)), Value(0.2), TX(17490), G.INK22_5923}; invoke(t282339, NM(158), SITE(186717), t282340, uint32_t(6)); }); });
return undefined;
}
// live 178515
Value w21707(const Call& c) { Globals& G = *now_; (void)c;     Value p_113684 = c[0]; Value t_113685 = c[1]; Value q3_113686 = c[2]; 
double y_113687 = (num(get(q3_113686, NM(221), SITE(186718))) * 0.47); double r_113688 = Jmin(0.42, (num(get(q3_113686, NM(221), SITE(186719))) * 0.4));
(void)({ const Value t282341 = p_113684; ({ const Value t282342[] = {Value(0.82), Value((y_113687 - 0.02)), Value((r_113688 * 1.02)), TX(18264), Value(0.0)}; invoke(t282341, NM(143), SITE(186720), t282342, uint32_t(5)); }); });
(void)({ const Value t282343[] = {p_113684, Value(0.8), Value(y_113687), Value(r_113688), Value(10.0), Value(0.0), made(SHAPE(2645), {(truthy(get(q3_113686, NM(553), SITE(186721))) ? Value(5.0) : t_113685)})}; call(G.clockface_5942, undefined, t282343, uint32_t(7)); });
(void)({ const Value t282344 = p_113684; ({ const Value t282345[] = {TX(8934), Value(0.8), Value((y_113687 - (r_113688 * 0.42))), Value((r_113688 * 0.16)), TX(17785), TX(11), Value(500.0)}; invoke(t282344, NM(153), SITE(186722), t282345, uint32_t(7)); }); });
(void)({ const Value t282346[] = {p_113684, t_113685, Value(1.24), Value((y_113687 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5920, undefined, t282346, uint32_t(6)); });
(void)({ const Value t282347[] = {p_113684, Value(((num(t_113685) * 0.8) + 5.0)), Value(0.42), Value((y_113687 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5920, undefined, t282347, uint32_t(6)); });
return undefined;
}
// function 180095
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value h4_114364 = c[0]; 
return ({ const Value t284897 = G.store4_4778; ({ const Value t284898[] = {TX(18618), h4_114364}; invoke(t284897, NM(200), SITE(189340), t284898, uint32_t(2)); }); });
}
// gearAuto 181193
Value w22151(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t285696 = !less(get(get(G.host3_6020, NM(577), SITE(190082)), NM(38), SITE(190083)), Value(0.0), 1); !t285696 ? Value(t285696) : get(G.S36_6039, NM(1812), SITE(190084)); }))) {
return call(G.down4_6194, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285697 = true; set(G.S36_6039, NM(1785), Value(t285697), SITE(190085)); t285697; });
(void)({ const Value t285698 = G.host3_6020; ({ const Value t285699[] = {TX(4961), made(SHAPE(67), {Value((less(get(get(G.host3_6020, NM(577), SITE(190086)), NM(38), SITE(190087)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t285698, NM(2387), SITE(190088), t285699, uint32_t(2)); }); });
return undefined;
}
// phase 181208
Value w22156(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285709 = get(get(G.host3_6020, NM(577), SITE(190096)), NM(1820), SITE(190097)); truthy(t285709) ? t285709 : Value(0.0); });
}
// function 181616
Value w22231(const Call& c) { (void)c;   const Value on13_114590 = c.fn->held_()[0];  Value q2_114591 = c[0]; 
return ({ const Value t286015 = ({ const Value t286011 = global(NM(175), SITE(190363)); ({ const Value t286012[] = {q2_114591}; invoke(t286011, NM(1504), SITE(190364), t286012, uint32_t(1)); }); }); !truthy(t286015) ? t286015 : ({ const Value t286013 = element(q2_114591, 1.0); ({ const Value t286014[] = {Value(function(w22232, "", 1, {on13_114590}, 2))}; invoke(t286013, NM(56), SITE(190365), t286014, uint32_t(1)); }); }); });
}
// function 181687
Value w22272(const Call& c) { (void)c;   const Value k_114661 = c.fn->held_()[0];  Value r_114665 = c[0]; 
return Value(equal(element(r_114665, 0.0), k_114661));
}
// key 182317
Value w22399(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287070 = ({ const Value t287069 = get(G.pad2_6356, NM(132), SITE(191275)); !truthy(t287069) ? t287069 : ({ const Value t287067 = G.pad2_6356; ({ const Value t287068[] = {get(get(G.pad2_6356, NM(16), SITE(191276)), NM(468), SITE(191277))}; invoke(t287067, NM(65), SITE(191278), t287068, uint32_t(1)); }); }); }); truthy(t287070) ? t287070 : TX(5068); });
}
// pick 182387
Value w22403(const Call& c) { Globals& G = *now_; (void)c;     Value i_114818 = c[0]; 
(void)({ const Value t287085 = i_114818; set(G.S36_6039, NM(141), t287085, SITE(191286)); t287085; });
(void)f6374(undefined);
(void)f6387();
return undefined;
}
// function 182591
Value w22487(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w49, "townfolk.js:50 function"},
{(const void*)w130, "mould.js:37 ellipse"},
{(const void*)w136, "mould.js:44 function"},
{(const void*)w194, "waterface.js:32 function"},
{(const void*)f447, "road.js:191 regionOf"}, {(const void*)w447, "road.js:191 regionOf"},
{(const void*)w462, "road.js:204 function"},
{(const void*)w472, "road.js:220 seek"},
{(const void*)w507, "loads.js:60 function"},
{(const void*)f634, "carart.js:1360 crown3"},
{(const void*)w681, "carart.js:1469 function"},
{(const void*)f762, "lampmap.js:16 at15"},
{(const void*)w833, "figure.js:211 paper"},
{(const void*)w849, "figure.js:212 handfan"},
{(const void*)w914, "fauna.js:189 function"},
{(const void*)f1078, "roadstop.js:44 shopCard"},
{(const void*)f1112, "restplace.js:41 stay"},
{(const void*)g1204, "stationlocal.js:76 function"}, {(const void*)w1204, "stationlocal.js:76 function"},
{(const void*)w1271, "stationlocal.js:124 function"},
{(const void*)w1277, "stationlocal.js:125 function"},
{(const void*)g1314, "stationlocal.js:144 function"}, {(const void*)w1314, "stationlocal.js:144 function"},
{(const void*)w1420, "stationwild.js:39 function"},
{(const void*)w1518, "stationrest.js:51 function"},
{(const void*)g1558, "stationrest.js:65 function"}, {(const void*)w1558, "stationrest.js:65 function"},
{(const void*)w1599, "stationmoonrest.js:30 function"},
{(const void*)f1764, "africabeasts.js:99 tail3"},
{(const void*)f2066, "light.js:167 w"},
{(const void*)f2077, "lightview.js:38 rimmed"},
{(const void*)f2099, "roadview.js:353 show4"},
{(const void*)f2135, "roadview.js:400 p"},
{(const void*)f2350, "roadview.js:809 span7"},
{(const void*)f2448, "roadview.js:626 edge5"}, {(const void*)w2448, "roadview.js:626 edge5"},
{(const void*)f2449, "roadview.js:626 back5"}, {(const void*)w2449, "roadview.js:626 back5"},
{(const void*)f2485, "roadview.js:866 at15"},
{(const void*)f2524, "alpsland.js:50 Yb"}, {(const void*)w2524, "alpsland.js:50 Yb"},
{(const void*)f2562, "nevadaview.js:110 over7"}, {(const void*)w2562, "nevadaview.js:110 over7"},
{(const void*)f2651, "nevadaland.js:128 skyline2"},
{(const void*)w2815, "stalls.js:27 function"},
{(const void*)w2848, "africamarket.js:90 function"},
{(const void*)f2914, "asiaview.js:195 stilt"},
{(const void*)w2992, "africaplaces.js:42 function"},
{(const void*)f3043, "floridaview.js:78 r"},
{(const void*)w3046, "floridaview.js:85 function"},
{(const void*)w3052, "floridaview.js:92 function"},
{(const void*)f3075, "floridaview.js:317 run9"},
{(const void*)f3087, "floridaview.js:341 conch"}, {(const void*)w3087, "floridaview.js:341 conch"},
{(const void*)f3114, "floridaplaces.js:91 bayblock"}, {(const void*)w3114, "floridaplaces.js:91 bayblock"},
{(const void*)w3201, "mooncity.js:38 function"},
{(const void*)f3204, "mooncity.js:42 y"},
{(const void*)w3263, "mooncity.js:111 look"},
{(const void*)f3270, "mooncity.js:116 table8"},
{(const void*)f3528, "japankit.js:128 at15"},
{(const void*)f3539, "japankit.js:155 run9"},
{(const void*)f3560, "japankit.js:184 r"},
{(const void*)f3587, "japantokyo.js:76 slimtower"},
{(const void*)w3599, "japantokyo.js:105 function"},
{(const void*)w3663, "japantokyo.js:204 function"},
{(const void*)f3687, "japantokyo.js:234 landmark2"},
{(const void*)w3704, "japantowns.js:30 function"},
{(const void*)f3788, "japancars.js:23 f3"},
{(const void*)f3806, "coarse.js:27 slopes"},
{(const void*)f3863, "gorge.js:62 things16"},
{(const void*)w3960, "earth.js:82 function"},
{(const void*)w4106, "borewall.js:55 function"},
{(const void*)f4138, "sites.js:312 each4"},
{(const void*)w4175, "sites.js:350 function"},
{(const void*)f4255, "form3.js:15 shape8"},
{(const void*)f4336, "form3.js:159 uv"},
{(const void*)f4439, "houses.js:40 yard"},
{(const void*)w4480, "storypeople.js:13 function"},
{(const void*)f4493, "storypeople.js:36 Y"},
{(const void*)w4526, "meet.js:44 function"},
{(const void*)w4719, "solid.js:12 tone"},
{(const void*)f4754, "solid.js:43 bare6"},
{(const void*)w4860, "solid.js:118 function"},
{(const void*)w4885, "solid.js:143 function"},
{(const void*)f4889, "solid.js:149 sit2"},
{(const void*)f4950, "traffic.js:446 longnose"},
{(const void*)f5035, "rear.js:63 at15"},
{(const void*)f5053, "fork.js:14 dim15"},
{(const void*)w5132, "rival.js:14 function"},
{(const void*)w5284, "builder.js:136 stepOf"},
{(const void*)w5377, "career.js:363 phood"},
{(const void*)w5410, "career.js:439 function"},
{(const void*)w5426, "career.js:533 function"},
{(const void*)f5505, "career.js:853 story"},
{(const void*)f5564, "career.js:934 firstRace"},
{(const void*)w5617, "shoprudy.js:34 function"},
{(const void*)f5661, "shopmarta.js:10 M7"},
{(const void*)w5687, "shopunder.js:19 function"},
{(const void*)w5757, "shopollie.js:89 function"},
{(const void*)w5768, "shopollie.js:129 function"},
{(const void*)w5778, "shopollie.js:132 function"},
{(const void*)w5782, "shopollie.js:144 function"},
{(const void*)w5789, "shopollie.js:161 view"},
{(const void*)w5798, "shopdrive.js:32 function"},
{(const void*)w5824, "shopdrive.js:42 function"},
{(const void*)f5838, "shophome.js:15 put7"},
{(const void*)w5906, "shophome.js:115 function"},
{(const void*)w5930, "shopshed.js:123 function"},
{(const void*)f6017, "shopshed.js:236 loses"}, {(const void*)w6017, "shopshed.js:236 loses"},
{(const void*)f6037, "shopshed.js:257 landed"}, {(const void*)w6037, "shopshed.js:257 landed"},
{(const void*)w6133, "shopacts.js:39 function"},
{(const void*)f6179, "shopacts.js:94 bottle"},
{(const void*)w6505, "draw.js:16 finer"},
{(const void*)w6614, "draw.js:253 told"},
{(const void*)w6693, "dials2.js:20 function"},
{(const void*)w6756, "dials2.js:193 live"},
{(const void*)w6762, "dials2.js:208 function"},
{(const void*)w6816, "dials2.js:344 max"},
{(const void*)w6874, "dials.js:24 pump"},
{(const void*)w6912, "dials.js:87 function"},
{(const void*)w6957, "dials.js:148 weave"},
{(const void*)w7018, "dials.js:304 front"},
{(const void*)w7086, "dials.js:413 cell"},
{(const void*)w7169, "dials.js:582 wear"},
{(const void*)w7203, "clocks.js:33 bar"},
{(const void*)w7216, "clocks.js:63 on"},
{(const void*)w7234, "clocks.js:154 function"},
{(const void*)w7238, "clocks.js:204 norm"},
{(const void*)w7343, "report.js:25 push"},
{(const void*)w7364, "beat.js:9 constructor"},
{(const void*)w7373, "ready.js:15 constructor"},
{(const void*)f7387, "ready.js:39 patch6"},
{(const void*)w7417, "motion.js:30 soften"},
{(const void*)w7452, "shelter.js:18 function"},
{(const void*)w7568, "form.js:43 roundRect"},
{(const void*)w7573, "form.js:44 resetTransform"},
{(const void*)w7688, "germanchurches.js:57 kindAt"},
{(const void*)w7754, "pumproofs.js:12 german"},
{(const void*)w7759, "pumproofs.js:20 h"},
{(const void*)w7793, "pumproofs.js:40 function"},
{(const void*)w7806, "pumproofs.js:70 rect"},
{(const void*)w7913, "alpsview.js:84 waterfall"},
{(const void*)f7926, "alpsview.js:103 high4"},
{(const void*)w7937, "alpsview.js:134 marterl"},
{(const void*)w7980, "germanysights.js:6 cooling"},
{(const void*)w7992, "germanysights.js:31 heap"},
{(const void*)w8033, "germanysights.js:110 sailboats"},
{(const void*)w8201, "germanylittles.js:45 whitegate"},
{(const void*)w8323, "loads.js:31 rod"},
{(const void*)w8392, "carpipes.js:18 split2"},
{(const void*)w8481, "roadcars.js:15 function"},
{(const void*)w8493, "roadcars.js:80 skis"},
{(const void*)w8501, "roadcars.js:137 hexOf"},
{(const void*)w8643, "roadsolid.js:37 turn"},
{(const void*)w8672, "roadroom.js:48 headon"},
{(const void*)w8696, "roadhand.js:17 wrong"},
{(const void*)w8699, "roadhand.js:21 ahead"},
{(const void*)f8710, "roadhand.js:52 ok2"},
{(const void*)w8839, "figure.js:16 phone"},
{(const void*)w8956, "figure.js:135 steady"},
{(const void*)w9010, "roadbeasts.js:31 dome"},
{(const void*)w9046, "roadside.js:59 cap4"},
{(const void*)w9098, "moonsuit.js:18 function"},
{(const void*)f9230, "roadstop.js:160 past"},
{(const void*)w9307, "stationrest.js:32 function"},
{(const void*)g9333, "stationplays.js:83 function"}, {(const void*)w9333, "stationplays.js:83 function"},
{(const void*)w9415, "stationmoon.js:6 moonFits"},
{(const void*)w9419, "stationway.js:34 own4"},
{(const void*)w9454, "stationlife.js:76 q2"},
{(const void*)f9525, "stationlife.js:167 n3"},
{(const void*)w9590, "stationlife.js:246 pen2"},
{(const void*)w9598, "stationlife.js:248 function"},
{(const void*)w9617, "stationlife.js:262 bench"},
{(const void*)w9762, "shopthings.js:1 gearbox"},
{(const void*)w9783, "shopthings.js:1 silencer"},
{(const void*)w9836, "roadage.js:86 make"},
{(const void*)w9863, "roadage.js:118 function"},
{(const void*)w9933, "cloudpaint.js:119 arc"},
{(const void*)w9970, "leaf.js:5 now2"},
{(const void*)w9993, "clouds.js:130 make6"},
{(const void*)w9997, "clouds.js:143 function"},
{(const void*)w10038, "weather.js:150 step"},
{(const void*)w10165, "weatherview.js:67 glass"},
{(const void*)w10166, "weatherview.js:69 function"},
{(const void*)f10201, "weatherview.js:152 wrap2"},
{(const void*)w10230, "shopthings.js:32 d"},
{(const void*)w10267, "shopthings.js:100 bench"},
{(const void*)w10278, "shopthings.js:110 function"},
{(const void*)w10391, "roaddust.js:28 put7"},
{(const void*)w10463, "stills.js:20 clear"},
{(const void*)f10620, "alpsvillage.js:12 h4"}, {(const void*)w10620, "alpsvillage.js:12 h4"},
{(const void*)w10662, "alpsvillage.js:83 open2"},
{(const void*)w10712, "alpsland.js:75 heartsOf2"},
{(const void*)w10723, "alpsregions.js:5 chest"},
{(const void*)w10843, "nevadaview.js:16 disc"},
{(const void*)w10903, "nevadaview.js:204 function"},
{(const void*)w10936, "nevadaview.js:257 function"},
{(const void*)w10988, "nevadaview.js:344 room"},
{(const void*)w11001, "nevadaland.js:6 function"},
{(const void*)w11008, "nevadaland.js:16 slickrock"},
{(const void*)w11038, "nevadaland.js:78 share"},
{(const void*)w11160, "nevadasights.js:47 natbridge"},
{(const void*)w11311, "nevadalittles.js:55 guitar"},
{(const void*)w11352, "nevadalittles.js:107 swimmers"},
{(const void*)w11548, "africaplants.js:32 function"},
{(const void*)w11699, "africaview.js:18 function"},
{(const void*)w11701, "africaview.js:20 baobab"},
{(const void*)w11983, "asiaview.js:240 buddha"},
{(const void*)w12020, "asiaview.js:311 stall"},
{(const void*)w12081, "asiaplaces.js:14 toddy"},
{(const void*)w12106, "asiaplaces.js:164 longtails"},
{(const void*)w12199, "africaplaces.js:17 roll"},
{(const void*)w12265, "africaplaces.js:174 seaweed"},
{(const void*)w12321, "africa.js:9 dryDay2"},
{(const void*)w12368, "africa.js:134 snowline"},
{(const void*)w12442, "asiabazaar.js:68 function"},
{(const void*)w12482, "asia.js:43 ground"},
{(const void*)w12516, "floridaview.js:15 walk2"},
{(const void*)w12520, "floridaview.js:21 sabal"},
{(const void*)w12539, "floridaview.js:31 sawgrass"},
{(const void*)w12557, "floridaview.js:145 cruiser"},
{(const void*)w12778, "floridaplaces.js:192 function"},
{(const void*)w12933, "florida.js:35 species"},
{(const void*)w13205, "mooncity.js:86 KIOSK"},
{(const void*)w13274, "moonlockview.js:27 racks"},
{(const void*)w13367, "moonrest.js:48 room4"},
{(const void*)w13447, "dream.js:12 highland"},
{(const void*)w13492, "japankit.js:48 halo4"},
{(const void*)w13577, "japantokyo.js:151 pair"},
{(const void*)w13589, "japantokyo.js:156 function"},
{(const void*)w13640, "japanplaces.js:30 sobaya"},
{(const void*)w13653, "japanplaces.js:40 toriipath"},
{(const void*)w13874, "japanview.js:37 draw"},
{(const void*)w13933, "track.js:26 room"},
{(const void*)w13934, "track.js:27 at"},
{(const void*)w13963, "stamps.js:24 function"},
{(const void*)w13986, "stamps.js:57 function"},
{(const void*)w14098, "roofs.js:114 tube"},
{(const void*)w14105, "roofs.js:142 hasWord"},
{(const void*)w14192, "sites.js:31 bar"},
{(const void*)w14251, "sites.js:116 palm"},
{(const void*)w14324, "sites.js:229 function"},
{(const void*)w14335, "sites.js:254 function"},
{(const void*)w14348, "mend.js:6 four"},
{(const void*)w14435, "moon.js:30 plain"},
{(const void*)w14780, "loose.js:4 mix9"},
{(const void*)f15006, "scene.js:225 put7"},
{(const void*)w15013, "scene.js:230 function"},
{(const void*)w15130, "scene.js:362 function"},
{(const void*)w15155, "scene.js:407 pt"},
{(const void*)f15180, "scene.js:438 pt"},
{(const void*)w15208, "sky.js:44 show"},
{(const void*)w15431, "traffic.js:298 keip"},
{(const void*)w15497, "traffic.js:434 back"},
{(const void*)w15511, "traffic.js:466 first"},
{(const void*)w15665, "eight.js:13 function"},
{(const void*)w15768, "young.js:33 function"},
{(const void*)w15847, "young.js:760 draw"},
{(const void*)w15914, "street.js:526 bonnet"},
{(const void*)w15945, "icons.js:103 dash"},
{(const void*)w15958, "icons.js:299 dash"},
{(const void*)f16040, "cars3.js:291 X"},
{(const void*)f16053, "cars3.js:398 p"},
{(const void*)w16151, "hoods.js:31 plain9"},
{(const void*)w16292, "maker.js:22 step"},
{(const void*)w16293, "maker.js:25 function"},
{(const void*)w16305, "mirror.js:5 function"},
{(const void*)w16327, "mirror.js:41 done"},
{(const void*)w16328, "mirror.js:43 full"},
{(const void*)w16386, "moonview.js:51 function"},
{(const void*)w16397, "moonview.js:71 gates"},
{(const void*)w16553, "view.js:27 trail"},
{(const void*)w16568, "view.js:57 function"},
{(const void*)w16628, "view.js:163 function"},
{(const void*)w16698, "young.js:15 door"},
{(const void*)w16740, "eight.js:94 after"},
{(const void*)f16871, "scene.js:87 m3"},
{(const void*)w16878, "scene.js:101 smooth2"},
{(const void*)w16939, "scene.js:284 skip"},
{(const void*)w16952, "scene.js:344 burns"},
{(const void*)w16958, "scene.js:357 marshal"},
{(const void*)w17004, "scene.js:568 wreck"},
{(const void*)w17093, "crash.js:122 rider"},
{(const void*)w17094, "crash.js:122 function"},
{(const void*)w17136, "ride.js:69 function"},
{(const void*)f17165, "strip.js:47 X"}, {(const void*)w17165, "strip.js:47 X"},
{(const void*)w17202, "order.js:7 function"},
{(const void*)w17218, "profile.js:12 now"},
{(const void*)w17230, "names.js:4 all5"},
{(const void*)w17265, "garage.js:62 function"},
{(const void*)w17474, "surroundlife.js:74 function"},
{(const void*)w17479, "surroundlife.js:79 function"},
{(const void*)w17613, "surroundlife.js:209 function"},
{(const void*)w17733, "surround.js:136 function"},
{(const void*)w17884, "station.js:76 function"},
{(const void*)w17894, "station.js:98 function"},
{(const void*)w17901, "station.js:125 pick"},
{(const void*)f17966, "station.js:226 filter"},
{(const void*)w18117, "stage.js:24 function"},
{(const void*)w18251, "venue.js:119 function"},
{(const void*)w18391, "tour.js:73 lefty"},
{(const void*)w18501, "jpg.js:29 code"},
{(const void*)w18507, "hello.js:6 clamp28"},
{(const void*)w18567, "pad.js:11 codes"},
{(const void*)w18597, "pad.js:58 function"},
{(const void*)w18614, "rumble.js:35 function"},
{(const void*)w18632, "story.js:29 tease"},
{(const void*)w18824, "story.js:369 then"},
{(const void*)w18826, "story.js:371 log"},
{(const void*)w18934, "career.js:81 kindOf7"},
{(const void*)w18952, "career.js:166 edgeOf4"},
{(const void*)w19072, "career.js:411 sellsFor"},
{(const void*)w19075, "career.js:416 function"},
{(const void*)w19235, "career.js:595 scene"},
{(const void*)w19347, "career.js:950 go"},
{(const void*)w19430, "career.js:1017 function"},
{(const void*)w19651, "shopmarta.js:33 function"},
{(const void*)w19719, "shopollie.js:1 plan"},
{(const void*)w19750, "shopollie.js:30 stove"},
{(const void*)w19789, "shopollie.js:102 function"},
{(const void*)w19849, "shopollie.js:178 function"},
{(const void*)w19880, "shopollie.js:185 at"},
{(const void*)w20035, "shophome.js:92 function"},
{(const void*)w20041, "shophome.js:94 function"},
{(const void*)w20166, "shopshed.js:80 plan"},
{(const void*)w20198, "shopshed.js:109 function"},
{(const void*)w20274, "shopacts.js:170 gearbox"},
{(const void*)w20277, "shopacts.js:170 paint"},
{(const void*)w20279, "shoplines.js:36 function"},
{(const void*)w20516, "shop.js:47 function"},
{(const void*)f20644, "shopdeal.js:16 has10"},
{(const void*)w20701, "shopbig.js:8 trophy"},
{(const void*)w20779, "firstplaces.js:30 base"},
{(const void*)w20904, "firstevening.js:97 function"},
{(const void*)w20917, "firstevening.js:142 plant"},
{(const void*)w21106, "weekcard.js:51 bar2"},
{(const void*)w21156, "weekcard.js:102 function"},
{(const void*)w21176, "weekcard.js:118 pjob"},
{(const void*)w21230, "weekcard.js:150 function"},
{(const void*)w21292, "weekcard.js:191 function"},
{(const void*)w21311, "weekcard.js:213 draw"},
{(const void*)w21373, "storyart.js:67 HALL4"},
{(const void*)w21380, "storyart.js:70 function"},
{(const void*)w21385, "storyart.js:78 back"},
{(const void*)w21397, "storyart.js:89 stopped"},
{(const void*)w21418, "storyart.js:95 back"},
{(const void*)w21471, "storyart.js:121 over"},
{(const void*)w21473, "storyart.js:122 back"},
{(const void*)w21480, "storyart.js:126 live"},
{(const void*)w21521, "storyart.js:143 pier"},
{(const void*)w21551, "storyart.js:167 function"},
{(const void*)w21561, "storyart.js:173 function"},
{(const void*)w21706, "storyart.js:227 function"},
{(const void*)w21707, "storyart.js:227 live"},
{(const void*)w22037, "main.js:92 function"},
{(const void*)w22151, "main.js:296 gearAuto"},
{(const void*)w22156, "main.js:298 phase"},
{(const void*)w22231, "main.js:374 function"},
{(const void*)w22272, "main.js:402 function"},
{(const void*)w22399, "main.js:515 key"},
{(const void*)w22403, "main.js:524 pick"},
{(const void*)w22487, "main.js:554 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
