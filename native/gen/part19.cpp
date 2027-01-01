#include "game.hpp"
// lam 11385
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9259 = c[0]; const Value t943 = listOf(c[1]); Value a2_9260 = element(t943, 0.0); Value b_9261 = element(t943, 1.0); Value c2_9262 = element(t943, 2.0); Value d_9263 = element(t943, 3.0); Value parts5_9264 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9265 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9266 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9267 = t946; 
(void)({ const Value t947 = P15_9259; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9260, b_9261, c2_9262, d_9263}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9266}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9267}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9259; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9260, b_9261, c2_9262, d_9263}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9266}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9267, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9268 = ({ const Value t959 = ({ const Value t957 = parts5_9264; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9269 = ({ const Value t961 = l_9268; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9271 = 0.0;
for (Walk t963(l_9268); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9279 = element(t964, 0.0); Value n3_9280 = element(t964, 1.0);
{
double t0_9281 = ({ double t965 = t_9271; (t965 + (truthy(t_9271) ? 0.012 : 0.0)); }); double t1_9282 = (t_9271 = ({ double t966 = t_9271; (t966 + (num(n3_9280) / num(all6_9269))); })); Value q2_9283 = (truthy(up6_9265) ? listed({f92(0.0, t0_9281, a2_9260, b_9261, d_9263, c2_9262), f92(1.0, t0_9281, a2_9260, b_9261, d_9263, c2_9262), f92(1.0, t1_9282, a2_9260, b_9261, d_9263, c2_9262), f92(0.0, t1_9282, a2_9260, b_9261, d_9263, c2_9262)}) : listed({f92(t0_9281, 0.0, a2_9260, b_9261, d_9263, c2_9262), f92(t1_9282, 0.0, a2_9260, b_9261, d_9263, c2_9262), f92(t1_9282, 1.0, a2_9260, b_9261, d_9263, c2_9262), f92(t0_9281, 1.0, a2_9260, b_9261, d_9263, c2_9262)})); Value e_9284 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9283; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9266}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9279, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9259; ({ const Value t971[] = {k_9279, e_9284}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9259}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9286 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9283; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9287 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9283; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9259; ({ const Value t982[] = {e_9284, Value(y02_9286), Value(y12_9287), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// PARTS 16220
Value f148(Value k_9565, Value rear2_9566, Value land2_9567) { Globals& G = *now_; 
if (equal(k_9565, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9566; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9565, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9566)) ? rear2_9566 : TX(178))});
}
if (equal(k_9565, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9565, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9565, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9566; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9566; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9565, TX(190)) && equal(land2_9567, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9565, ({ const Value t2013 = element(G.TOWS_571, k_9565); truthy(t2013) ? t2013 : null; })});
}
// function 19704
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_9963 = c.fn->held_()[0]; const Value s2_9958 = c.fn->held_()[1]; const Value B14_9959 = c.fn->held_()[2]; const Value out10_9966 = c.fn->held_()[3];  Value k_9973 = c[0]; Value n3_9974 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_9963, listed({({ const Value t2694 = get(s2_9958, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_9959, NM(259), SITE(1216))) * num(k_9973)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_9958, NM(260), SITE(1221))) ? element(get(s2_9958, NM(260), SITE(1217)), n3_9974) : listed({element(get(s2_9958, NM(183), SITE(1218)), 0.0), element(get(s2_9958, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_9958, NM(183), SITE(1220)), 2.0)) * num(k_9973)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_9973) * num(out10_9966)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// function 23621
Value w261(const Call& c) { (void)c;     Value t_10522 = c[0]; 
return ({ const Value t3683 = t_10522; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// of4 23934
Value f295(Value k_10707, Value F6_10705) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10705; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10707}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// function 25217
Value w356(const Call& c) { (void)c;   const Value ctx_10721 = c.fn->held_()[0]; const Value rgb12_10759 = c.fn->held_()[1]; const Value base11_10749 = c.fn->held_()[2]; const double fin2_10736 = num(c.fn->held_()[3]); const double u_10747 = num(c.fn->held_()[4]);  Value q2_11108 = c[0]; 
return f323(q2_11108, 1.0, ctx_10721, rgb12_10759, base11_10749, fin2_10736, u_10747);
}
// h4 37969
Value f397(double e_11401, Value w_11384, Value side8_11398, Box* i_11392) { Globals& G = *now_; 
return ({ const Value t6080[] = {get(w_11384, NM(492), SITE(3729)), Value(((5600.0 + e_11401) + (less(side8_11398, Value(0.0), 1) ? 40.0 : 0.0))), i_11392->v}; call(G.hash_268, undefined, t6080, uint32_t(3)); });
}
// function 38404
Value w414(const Call& c) { (void)c;     Value v_11513 = c[0]; 
return Value(double(i32(num(v_11513)) | i32(0.0)));
}
// moveTo 39488
Value w460(const Call& c) { (void)c; Value self = c.self;  Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1]; Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11801 = c[0]; Value y_11802 = c[1]; 
(void)(cur_11749->v = null);
(void)f454(self, x_11801, y_11802, undefined, cur_11749, subs_11748, M7_11747);
(void)({ const Value t6616 = get(own9_11746, NM(326), SITE(4144)); ({ const Value t6617[] = {self, x_11801, y_11802}; invoke(t6616, NM(516), SITE(4145), t6617, uint32_t(3)); }); });
return undefined;
}
// function 46520
Value w639(const Call& c) { (void)c;     Value v_13279 = c[0]; 
return Value((num(v_13279) * 0.7));
}
// place9 48782
bool f687(Value x2_13674, Value len3_13675, double gap3_13676, Value L5_13505, Value taken2_13545) { 
double a2_13677 = ((num(x2_13674) - (num(len3_13675) / 2.0)) - gap3_13676); Value b_13678 = add(add(x2_13674, Value((num(len3_13675) / 2.0))), Value(gap3_13676));
if (truthy(({ const bool t10521 = ((a2_13677 < 150.0) || less(b_13678, Value((num(L5_13505) - 150.0)), 1)); t10521 ? Value(t10521) : ({ const Value t10519 = taken2_13545; ({ const Value t10520[] = {Value(function(w688, "", 1, {Value(a2_13677), b_13678}, 2))}; invoke(t10519, NM(73), SITE(6515), t10520, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10522 = taken2_13545; ({ const Value t10523[] = {listed({Value(a2_13677), b_13678})}; invoke(t10522, NM(2), SITE(6516), t10523, uint32_t(1)); }); });
return true;
}
// again4 48855
Value f707(Value what_13734, Value x2_13735, Value put__13557) { 
return ({ const Value t10600 = put__13557; ({ const Value t10601[] = {Value(function(w708, "", 1, {what_13734, x2_13735}, 2))}; invoke(t10600, NM(73), SITE(6574), t10601, uint32_t(1)); }); });
}
// near15 48573
Value f752(Value id_13887, Box* N8_13450, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
double j_13888 = std::floor((num(id_13887) / num(N8_13450->v))); double i_13889 = (num(id_13887) - (j_13888 * num(N8_13450->v))); Value l_13890 = f746(Value(j_13888), journeys9_13442, JOURNEYS_13436, seed2_13432);
return (((i_13889 < 0.0) || less(Value(i_13889), lengthOf(l_13890, SITE(6712)), 3)) ? null : element(l_13890, i_13889));
}
// sky 49201
Value w825(const Call& c) { (void)c;   const Value year_13441 = c.fn->held_()[0]; Box* day0_13440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13439 = num(c.fn->held_()[2]);  Value t_14101 = c[0]; 
return f826(year_13441, day0_13440->v, t_14101, lat2_13439, MISSING, MISSING);
}
// at19 58568
Value f1094(double t_15712, Value crest3_15487) { 
double u_15713 = (1.0 - t_15712);
return listed({Value(({ double t15345 = ({ double t15344 = ((u_15713 * u_15713) * num(element(crest3_15487, 0.0))); (t15344 + (((2.0 * u_15713) * t_15712) * num(element(crest3_15487, 2.0)))); }); (t15345 + ((t_15712 * t_15712) * num(element(crest3_15487, 4.0)))); })), Value(({ double t15347 = ({ double t15346 = ((u_15713 * u_15713) * num(element(crest3_15487, 1.0))); (t15346 + (((2.0 * u_15713) * t_15712) * num(element(crest3_15487, 3.0)))); }); (t15347 + ((t_15712 * t_15712) * num(element(crest3_15487, 5.0)))); }))});
}
// person 60676
Value f1148(Value c2_16286, Value x_16287, Value y_16288, Value m3_16289, Value o_16290) { Globals& G = *now_; if (missing(o_16290)) o_16290 = Value(object()); 
Value n3_16291 = ({ const Value t17814 = get(o_16290, NM(1062), SITE(11290)); !t17814.none() ? t17814 : ({ const Value t17813[] = {o_16290}; call(G.own4_1962, undefined, t17813, uint32_t(1)); }); }); bool going2_16292 = ({ Value t17815 = get(o_16290, NM(496), SITE(11291)); !equal(t17815, ({ 0.0; undefined; })); }); Value has10_16293 = (({ Value t17818 = get(o_16290, NM(84), SITE(11294)); isIn(t17818, G.HAS_1961); }) ? ({ Value t17816 = G.HAS_1961; element(t17816, get(o_16290, NM(84), SITE(11292))); }) : ({ const Value t17817 = get(o_16290, NM(84), SITE(11293)); truthy(t17817) ? t17817 : ({ 0.0; undefined; }); })); Value q2_16294 = ({ Obj* t17819 = object(4); copyInto(t17819, o_16290); t17819->put(NM(84), has10_16293); t17819->put(NM(510), ((equal(get(o_16290, NM(84), SITE(11296)), TX(511)) || equal(get(o_16290, NM(84), SITE(11297)), TX(1070))) ? ({ const Value t17820 = get(o_16290, NM(510), SITE(11295)); truthy(t17820) ? t17820 : TX(1069); }) : ({ 0.0; undefined; }))); t17819->put(NM(502), ({ Value t17822 = ({ const Value t17821 = get(o_16290, NM(502), SITE(11298)); truthy(t17821) ? t17821 : Value(0.0); }); add(t17822, Value((num(n3_16291) * 0.37))); })); Value{t17819}; });
if ((equal(get(o_16290, NM(361), SITE(11299)), TX(501)) || going2_16292)) {
(void)({ const Value t17823 = TX(500); set(q2_16294, NM(361), t17823, SITE(11300)); t17823; });
} else {
if ((!truthy(get(o_16290, NM(361), SITE(11301))) || equal(get(o_16290, NM(361), SITE(11302)), TX(500)))) {
(void)({ const Value t17826 = (equal(get(o_16290, NM(84), SITE(11308)), TX(1075)) ? TX(1071) : (equal(get(o_16290, NM(84), SITE(11307)), TX(1074)) ? TX(1072) : (equal(get(o_16290, NM(84), SITE(11306)), TX(774)) ? TX(1073) : (truthy(({ const Value t17825 = get(o_16290, NM(84), SITE(11304)); truthy(t17825) ? t17825 : get(o_16290, NM(511), SITE(11305)); })) ? TX(500) : ({ Value t17824 = G.IDLE_1960; element(t17824, Jmod(num(n3_16291), num(lengthOf(G.IDLE_1960, SITE(11303))))); }))))); set(q2_16294, NM(361), t17826, SITE(11309)); t17826; });
} else {
if ((equal(get(o_16290, NM(361), SITE(11310)), TX(1076)) && equal(get(o_16290, NM(84), SITE(11311)), TX(1077)))) {
(void)({ const Value t17827 = TX(617); set(q2_16294, NM(361), t17827, SITE(11312)); t17827; });
}
}
}
if (truthy(get(o_16290, NM(1063), SITE(11313)))) {
(void)({ const Value t17829 = ({ const Value t17828 = listed({Value(0.08), Value(0.37)}); set(q2_16294, NM(881), t17828, SITE(11314)); t17828; }); set(q2_16294, NM(183), t17829, SITE(11315)); t17829; });
} else {
if (truthy(get(o_16290, NM(511), SITE(11316)))) {
(void)({ const Value t17830 = listed({Value(0.2), Value((-0.15))}); set(q2_16294, NM(183), t17830, SITE(11317)); t17830; });
} else {
if (truthy(get(o_16290, NM(214), SITE(11318)))) {
(void)({ const Value t17831 = listed({Value(0.48), Value((-0.12))}); set(q2_16294, NM(183), t17831, SITE(11319)); t17831; });
} else {
if (equal(get(o_16290, NM(84), SITE(11320)), TX(1078))) {
(void)({ const Value t17832 = listed({Value(0.28), Value(0.2)}); set(q2_16294, NM(183), t17832, SITE(11321)); t17832; });
} else {
if ((equal(get(o_16290, NM(84), SITE(11322)), TX(774)) && going2_16292)) {
(void)({ const Value t17833 = listed({Value(0.3), Value(0.14)}); set(q2_16294, NM(183), t17833, SITE(11323)); t17833; });
}
}
}
}
}
(void)f931(c2_16286, x_16287, y_16288, m3_16289, q2_16294);
return undefined;
}
Value w1148(const Call& c) { (void)c;  return Value(f1148(c[0], c[1], c[2], c[3], c[4])); }
// function 63505
Value w1312(const Call& c) { (void)c;     Value v_17262 = c[0]; 
return Value((num(v_17262) * 0.82));
}
// playground 63557
Value f1320(Value K2_17294, Value B14_17295, Value P15_17296, Value r4_17297) { Globals& G = *now_; 
Value wood5_17298 = ({ const Value t20054[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17296, undefined, t20054, uint32_t(1)); }); Value red_17299 = ({ const Value t20055[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17296, undefined, t20055, uint32_t(1)); }); double a2_17300 = ({ double t20062 = std::sin((num(get(K2_17294, NM(502), SITE(12761))) * 1.9)); (t20062 * num(({ const Value t20056[] = {Value((num(({ const Value t20061 = ({ const Value t20060 = ({ Value t20058; t20058 = ({ const Value t20059 = get(get(K2_17294, NM(501), SITE(12762)), NM(578), SITE(12763)); if (t20059.none()) goto L20057; get(t20059, NM(1110), SITE(12764)); }); L20057: t20058; }); !t20060.none() ? t20060 : get(get(K2_17294, NM(501), SITE(12765)), NM(578), SITE(12766)); }); !t20061.none() ? t20061 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20056, uint32_t(3)); }))); });
(void)({ const Value t20063 = B14_17295; ({ const Value t20064[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17295, NM(302), SITE(12767)))))), Value(1.0), wood5_17298}; invoke(t20063, NM(210), SITE(12768), t20064, uint32_t(4)); }); });
for (Walk t20065(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20065.next();) { const Value t20066 = listOf(t20065.now()); Value x_17301 = element(t20066, 0.0); Value k_17302 = element(t20066, 1.0);
{
Value X_17303 = add(x_17301, Value((1.7 * std::sin((a2_17300 * num(k_17302)))))); double Y_17304 = (2.2 - (1.7 * std::cos((a2_17300 * num(k_17302)))));
(void)({ const Value t20067 = B14_17295; ({ const Value t20068[] = {listed({listed({listed({Value((num(x_17301) - 0.14)), Value(2.2)}), listed({Value((num(X_17303) - 0.14)), Value(Y_17304)})}), listed({listed({add(x_17301, Value(0.14)), Value(2.2)}), listed({add(X_17303, Value(0.14)), Value(Y_17304)})})}), Value(1.0), Value(0.8)}; invoke(t20067, NM(210), SITE(12769), t20068, uint32_t(3)); }); });
(void)({ const Value t20069 = B14_17295; ({ const Value t20070[] = {Value((num(X_17303) - 0.22)), Value((Y_17304 - 0.04)), Value(0.44), Value(0.07), red_17299}; invoke(t20069, NM(120), SITE(12770), t20070, uint32_t(5)); }); });
}
}
(void)({ const Value t20071 = B14_17295; ({ const Value t20072[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17298, Value(false)}; invoke(t20071, NM(120), SITE(12771), t20072, uint32_t(6)); }); });
(void)({ const Value t20073 = B14_17295; ({ const Value t20074[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17298, Value(false)}; invoke(t20073, NM(120), SITE(12772), t20074, uint32_t(6)); }); });
(void)({ const Value t20075 = B14_17295; ({ const Value t20076[] = {({ const Value t20077 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20078[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20077, NM(16), SITE(12773), t20078, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20075, NM(210), SITE(12774), t20076, uint32_t(3)); }); });
(void)({ const Value t20079 = B14_17295; ({ const Value t20080[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17299}; invoke(t20079, NM(581), SITE(12775), t20080, uint32_t(2)); }); });
(void)({ r4_17297; undefined; });
return undefined;
}
// function 64230
Value w1400(const Call& c) { (void)c;   const Value S44_17487 = c.fn->held_()[0];  Value b_17490 = c[0]; Value i_17491 = c[1]; 
return ({ const Value t21249 = b_17490; ({ const Value t21250[] = {({ Value t21251 = add(get(S44_17487, NM(7), SITE(13424)), Value(1.2)); add(t21251, Value((num(i_17491) * 0.7))); }), get(S44_17487, NM(493), SITE(13425)), made(SHAPE(281), {Value(true)})}; invoke(t21249, NM(1127), SITE(13426), t21250, uint32_t(3)); }); });
}
// function 64516
static Sleeper g1443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17579 = c[0]; 
Value l_17580 = ({ const Value t21814[] = {S44_17579, listed({TX(1165), TX(1342), TX(1119)}), Value(3.0)}; call(G.group2_2133, undefined, t21814, uint32_t(3)); });
(void)(co_await Each{({ const Value t21815 = S44_17579; ({ Arr* t21816 = array(1); spread(t21816, ({ const Value t21817 = l_17580; ({ const Value t21818[] = {Value(function(w1444, "", 2, {S44_17579}, 2))}; invoke(t21817, NM(16), SITE(13843), t21818, uint32_t(1)); }); })); const Value t21816r = invoke(t21815, NM(292), SITE(13844), t21816->a, uint32_t(t21816->n)); keep(t21816); t21816r; }); })});
(void)({ const double t21819 = (-1.0); set(element(l_17580, 0.0), NM(370), Value(t21819), SITE(13845)); t21819; });
(void)({ const double t21820 = 1.0; set(element(l_17580, 1.0), NM(370), Value(t21820), SITE(13846)); t21820; });
{ double r4_17583 = 0.0;
for (; (r4_17583 < 4.0); (r4_17583 = (r4_17583 + 1.0))) {
{
Value s2_17584 = element(l_17580, Jmod(r4_17583, 3.0));
(void)(co_await Each{({ const Value t21822 = S44_17579; ({ Arr* t21823 = array(1); spread(t21823, ({ const Value t21824 = l_17580; ({ const Value t21825[] = {Value(function(w1445, "", 1, {s2_17584, S44_17579}, 2))}; invoke(t21824, NM(16), SITE(13847), t21825, uint32_t(1)); }); })); const Value t21823r = invoke(t21822, NM(292), SITE(13848), t21823->a, uint32_t(t21823->n)); keep(t21823); t21823r; }); })});
if (truthy(({ const Value t21826 = S44_17579; ({ const Value t21827[] = {Value(0.6)}; invoke(t21826, NM(124), SITE(13849), t21827, uint32_t(1)); }); }))) {
(void)({ const Value t21828 = S44_17579; ({ const Value t21829[] = {({ const Value t21830 = S44_17579; ({ const Value t21831[] = {TX(1388), TX(1488)}; invoke(t21830, NM(1128), SITE(13850), t21831, uint32_t(2)); }); }), Value((-18.0)), element(l_17580, Jmod((r4_17583 + 1.0), 3.0))}; invoke(t21828, NM(1113), SITE(13851), t21829, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21832 = S44_17579; ({ const Value t21833[] = {TX(1419), Value((-16.0)), element(l_17580, 1.0)}; invoke(t21832, NM(1113), SITE(13852), t21833, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21834 = S44_17579; ({ Arr* t21835 = array(1); spread(t21835, ({ const Value t21836 = l_17580; ({ const Value t21837[] = {Value(function(w1446, "", 1, {}, 2))}; invoke(t21836, NM(16), SITE(13853), t21837, uint32_t(1)); }); })); const Value t21835r = invoke(t21834, NM(292), SITE(13854), t21835->a, uint32_t(t21835->n)); keep(t21835); t21835r; }); })});
(void)(co_await Each{({ const Value t21838 = S44_17579; ({ Arr* t21839 = array(1); spread(t21839, ({ const Value t21840 = l_17580; ({ const Value t21841[] = {Value(function(w1447, "", 1, {}, 2))}; invoke(t21840, NM(16), SITE(13855), t21841, uint32_t(1)); }); })); const Value t21839r = invoke(t21838, NM(292), SITE(13856), t21839->a, uint32_t(t21839->n)); keep(t21839); t21839r; }); })});
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65103
static Sleeper g1548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17792 = c[0]; 
Value a2_17793 = ({ const Value t23180 = S44_17792; ({ const Value t23181[] = {TX(1168), TX(13)}; invoke(t23180, NM(1129), SITE(14720), t23181, uint32_t(2)); }); }); Value k_17794 = ({ const Value t23182 = S44_17792; ({ const Value t23183[] = {TX(1574), TX(13)}; invoke(t23182, NM(1129), SITE(14721), t23183, uint32_t(2)); }); }); Value m3_17795 = ({ const Value t23184 = S44_17792; ({ const Value t23185[] = {({ const Value t23186 = S44_17792; ({ const Value t23187[] = {TX(1119), TX(1342)}; invoke(t23186, NM(1128), SITE(14722), t23187, uint32_t(2)); }); }), TX(13)}; invoke(t23184, NM(1129), SITE(14723), t23185, uint32_t(2)); }); });
(void)({ const Value t23188 = m3_17795; const Value t23190 = get(t23188, NM(7), SITE(14724)); const double t23191 = (num(t23190) - 1.4); set(t23188, NM(7), Value(t23191), SITE(14725)); t23191; });
(void)(co_await Each{({ const Value t23192 = S44_17792; ({ const Value t23193[] = {({ const Value t23194 = a2_17793; ({ const Value t23195[] = {Value((num(get(S44_17792, NM(7), SITE(14726))) - 0.8)), get(S44_17792, NM(493), SITE(14727))}; invoke(t23194, NM(1127), SITE(14728), t23195, uint32_t(2)); }); }), ({ const Value t23196 = k_17794; ({ const Value t23197[] = {add(get(S44_17792, NM(7), SITE(14729)), Value(0.7)), get(S44_17792, NM(493), SITE(14730))}; invoke(t23196, NM(1127), SITE(14731), t23197, uint32_t(2)); }); }), ({ const Value t23198 = m3_17795; ({ const Value t23199[] = {Value((num(get(S44_17792, NM(7), SITE(14732))) - 2.0)), get(S44_17792, NM(493), SITE(14733))}; invoke(t23198, NM(1127), SITE(14734), t23199, uint32_t(2)); }); })}; invoke(t23192, NM(292), SITE(14735), t23193, uint32_t(3)); }); })});
(void)({ const double t23200 = 1.0; set(a2_17793, NM(370), Value(t23200), SITE(14736)); t23200; });
Value b_17796 = ({ const Value t23201 = S44_17792; ({ const Value t23202[] = {TX(1575), get(a2_17793, NM(7), SITE(14737)), Value((num(get(S44_17792, NM(493), SITE(14738))) - 0.1)), made(SHAPE(320), {Value(3.0), Value(1.0)})}; invoke(t23201, NM(411), SITE(14739), t23202, uint32_t(4)); }); });
(void)({ const Value t23203 = S44_17792; ({ const Value t23204[] = {({ const Value t23205 = m3_17795; ({ const Value t23206[] = {TX(498), Value(14.0), made(SHAPE(181), {TX(498)})}; invoke(t23205, NM(1131), SITE(14740), t23206, uint32_t(3)); }); })}; invoke(t23203, NM(453), SITE(14741), t23204, uint32_t(1)); }); });
(void)({ const Value t23207 = S44_17792; ({ const Value t23208[] = {({ const Value t23209 = a2_17793; ({ const Value t23210[] = {TX(1375), Value(14.0)}; invoke(t23209, NM(1131), SITE(14742), t23210, uint32_t(2)); }); })}; invoke(t23207, NM(453), SITE(14743), t23208, uint32_t(1)); }); });
{ double i_17797 = 0.0;
for (; (i_17797 < 5.0); (i_17797 = (i_17797 + 1.0))) {
{
(void)(co_await Each{({ const Value t23212 = k_17794; ({ const Value t23213[] = {({ Value t23216 = get(S44_17792, NM(7), SITE(14744)); add(t23216, ({ const Value t23214 = S44_17792; ({ const Value t23215[] = {Value(0.2), Value(2.2)}; invoke(t23214, NM(126), SITE(14745), t23215, uint32_t(2)); }); })); }), get(S44_17792, NM(493), SITE(14746)), made(SHAPE(281), {Value(true)})}; invoke(t23212, NM(1127), SITE(14747), t23213, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23217 = k_17794; ({ const Value t23218[] = {TX(1404), ({ const Value t23219 = S44_17792; ({ const Value t23220[] = {Value(1.2), Value(2.2)}; invoke(t23219, NM(126), SITE(14748), t23220, uint32_t(2)); }); })}; invoke(t23217, NM(1131), SITE(14749), t23218, uint32_t(2)); }); })});
if (truthy(({ const Value t23221 = S44_17792; ({ const Value t23222[] = {Value(0.5)}; invoke(t23221, NM(124), SITE(14750), t23222, uint32_t(1)); }); }))) {
(void)({ const Value t23223 = S44_17792; ({ const Value t23224[] = {TX(1412), Value((-18.0)), k_17794}; invoke(t23223, NM(1113), SITE(14751), t23224, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23225 = true; set(b_17796, NM(1135), Value(t23225), SITE(14752)); t23225; });
(void)(co_await Each{({ const Value t23226 = S44_17792; ({ const Value t23227[] = {({ const Value t23228 = a2_17793; ({ const Value t23229[] = {Value(1.0)}; invoke(t23228, NM(143), SITE(14753), t23229, uint32_t(1)); }); }), ({ const Value t23230 = k_17794; ({ const Value t23231[] = {Value(1.0)}; invoke(t23230, NM(143), SITE(14754), t23231, uint32_t(1)); }); }), ({ const Value t23232 = m3_17795; ({ const Value t23233[] = {Value(1.0)}; invoke(t23232, NM(143), SITE(14755), t23233, uint32_t(1)); }); })}; invoke(t23226, NM(292), SITE(14756), t23227, uint32_t(3)); }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65443
Value w1582(const Call& c) { (void)c;     Value a2_17895 = c[0]; 
return Value(({ const double t24063 = 0.0; set(a2_17895, NM(896), Value(t24063), SITE(15328)); t24063; }));
}
// function 66437
Value w1687(const Call& c) { (void)c;   const Value S44_18132 = c.fn->held_()[0];  Value __18135 = c[0]; Value i_18136 = c[1]; 
Value a2_18137 = ({ const Value t25849 = S44_18132; ({ const Value t25850[] = {({ const Value t25851 = S44_18132; ({ const Value t25852[] = {TX(1342), TX(1118), TX(1168), TX(1342), TX(1165)}; invoke(t25851, NM(1128), SITE(16551), t25852, uint32_t(5)); }); }), TX(13)}; invoke(t25849, NM(1129), SITE(16552), t25850, uint32_t(2)); }); });
(void)({ const Value t25853 = a2_18137; const Value t25855 = get(t25853, NM(7), SITE(16553)); const double t25856 = (num(t25855) - num(i_18136)); set(t25853, NM(7), Value(t25856), SITE(16554)); t25856; });
return a2_18137;
}
// function 66662
Value w1723(const Call& c) { (void)c;   const Value b_18212 = c.fn->held_()[0];  Value a2_18222 = c[0]; Value i_18223 = c[1]; 
(void)({ Value t26384 = element(b_18212, i_18223); ({ const Value t26383 = ({ Value t26382 = get(a2_18222, NM(7), SITE(16887)); add(t26382, Value((num(get(a2_18222, NM(370), SITE(16888))) * 0.5))); }); set(t26384, NM(7), t26383, SITE(16889)); t26383; }); });
(void)({ Value t26386 = element(b_18212, i_18223); ({ const Value t26385 = get(a2_18222, NM(370), SITE(16890)); set(t26386, NM(370), t26385, SITE(16891)); t26385; }); });
return undefined;
}
// function 66689
static Sleeper g1727(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18232 = c[0]; 
Value T6_18233 = ({ const Value t26428 = get(S44_18232, NM(1083), SITE(16924)); ({ const Value t26429[] = {S44_18232, get(S44_18232, NM(7), SITE(16925))}; invoke(t26428, NM(1165), SITE(16926), t26429, uint32_t(2)); }); });
if (!truthy(T6_18233)) {
co_return undefined;
}
const Value t26431 = listOf(({ const Value t26430[] = {T6_18233}; call(G.seats2_2139, undefined, t26430, uint32_t(1)); })); Value p_18234 = element(t26431, 0.0); Value q2_18235 = element(t26431, 1.0); Value a2_18236 = ({ const Value t26432 = S44_18232; ({ const Value t26433[] = {({ const Value t26434 = S44_18232; ({ const Value t26435[] = {TX(1165), TX(1119)}; invoke(t26434, NM(1128), SITE(16927), t26435, uint32_t(2)); }); }), TX(13)}; invoke(t26432, NM(1129), SITE(16928), t26433, uint32_t(2)); }); }); Value b_18237 = ({ const Value t26436 = S44_18232; ({ const Value t26437[] = {TX(1342), TX(13)}; invoke(t26436, NM(1129), SITE(16929), t26437, uint32_t(2)); }); });
(void)({ const Value t26438 = b_18237; const Value t26440 = get(t26438, NM(7), SITE(16930)); const double t26441 = (num(t26440) - 0.9); set(t26438, NM(7), Value(t26441), SITE(16931)); t26441; });
(void)(co_await Each{({ const Value t26442 = S44_18232; ({ const Value t26443[] = {({ const Value t26444 = a2_18236; ({ const Value t26445[] = {element(p_18234, 0.0), element(p_18234, 1.0)}; invoke(t26444, NM(1127), SITE(16932), t26445, uint32_t(2)); }); }), ({ const Value t26446 = b_18237; ({ const Value t26447[] = {element(q2_18235, 0.0), element(q2_18235, 1.0)}; invoke(t26446, NM(1127), SITE(16933), t26447, uint32_t(2)); }); })}; invoke(t26442, NM(292), SITE(16934), t26443, uint32_t(2)); }); })});
(void)({ const Value t26448 = element(p_18234, 2.0); set(a2_18236, NM(370), t26448, SITE(16935)); t26448; });
(void)({ const Value t26449 = element(q2_18235, 2.0); set(b_18237, NM(370), t26449, SITE(16936)); t26449; });
(void)({ const Value t26451 = ({ const Value t26450 = TX(1201); set(a2_18236, NM(361), t26450, SITE(16937)); t26450; }); set(a2_18236, NM(723), t26451, SITE(16938)); t26451; });
(void)({ const Value t26452 = TX(1200); set(a2_18236, NM(84), t26452, SITE(16939)); t26452; });
(void)({ const Value t26454 = ({ const Value t26453 = TX(1320); set(b_18237, NM(361), t26453, SITE(16940)); t26453; }); set(b_18237, NM(723), t26454, SITE(16941)); t26454; });
Value off3_18238 = ({ const Value t26455 = S44_18232; ({ const Value t26456[] = {TX(1200), a2_18236, Value((-19.0))}; invoke(t26455, NM(1144), SITE(16942), t26456, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26457 = b_18237; ({ const Value t26458[] = {TX(1464), Value(8.0)}; invoke(t26457, NM(1131), SITE(16943), t26458, uint32_t(2)); }); })});
Value c2_18239 = ({ const Value t26459 = S44_18232; ({ const Value t26460[] = {TX(1131), TX(9)}; invoke(t26459, NM(1129), SITE(16944), t26460, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26461 = c2_18239; ({ const Value t26462[] = {add(get(T6_18233, NM(7), SITE(16945)), Value(2.4)), Value(24.0)}; invoke(t26461, NM(1127), SITE(16946), t26462, uint32_t(2)); }); })});
(void)({ const double t26463 = (-1.0); set(c2_18239, NM(370), Value(t26463), SITE(16947)); t26463; });
(void)(co_await Each{({ const Value t26464 = c2_18239; ({ const Value t26465[] = {TX(1428), Value(6.0)}; invoke(t26464, NM(1131), SITE(16948), t26465, uint32_t(2)); }); })});
if (truthy(({ const Value t26466 = S44_18232; ({ const Value t26467[] = {Value(0.6)}; invoke(t26466, NM(124), SITE(16949), t26467, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26468 = c2_18239; ({ const Value t26469[] = {TX(1427), Value(9.0)}; invoke(t26468, NM(1131), SITE(16950), t26469, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26470 = c2_18239; ({ const Value t26471[] = {TX(1261), Value(1.6)}; invoke(t26470, NM(1131), SITE(16951), t26471, uint32_t(2)); }); })});
(void)({ const Value t26472 = S44_18232; ({ const Value t26473[] = {({ const Value t26474 = c2_18239; ({ const Value t26475[] = {Value(1.0)}; invoke(t26474, NM(143), SITE(16952), t26475, uint32_t(1)); }); })}; invoke(t26472, NM(453), SITE(16953), t26473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26476 = b_18237; ({ const Value t26477[] = {TX(1320), ({ const Value t26478 = S44_18232; ({ const Value t26479[] = {Value(12.0), Value(26.0)}; invoke(t26478, NM(126), SITE(16954), t26479, uint32_t(2)); }); })}; invoke(t26476, NM(1131), SITE(16955), t26477, uint32_t(2)); }); })});
(void)call(off3_18238, undefined, nullptr, uint32_t(0));
(void)({ const Value t26480 = ({ 0.0; undefined; }); set(a2_18236, NM(84), t26480, SITE(16956)); t26480; });
(void)({ const double t26482 = ({ const double t26481 = 0.0; set(b_18237, NM(723), Value(t26481), SITE(16957)); t26481; }); set(a2_18236, NM(723), Value(t26482), SITE(16958)); t26482; });
(void)({ const Value t26483 = S44_18232; ({ const Value t26484[] = {TX(1419), Value((-24.0)), b_18237}; invoke(t26483, NM(1113), SITE(16959), t26484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26485 = S44_18232; ({ const Value t26486[] = {({ const Value t26487 = a2_18236; ({ const Value t26488[] = {TX(1178), Value(2.0)}; invoke(t26487, NM(1131), SITE(16960), t26488, uint32_t(2)); }); }), ({ const Value t26489 = b_18237; ({ const Value t26490[] = {TX(1428), Value(2.0)}; invoke(t26489, NM(1131), SITE(16961), t26490, uint32_t(2)); }); })}; invoke(t26485, NM(292), SITE(16962), t26486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491 = S44_18232; ({ const Value t26492[] = {({ const Value t26493 = a2_18236; ({ const Value t26494[] = {Value((-1.0))}; invoke(t26493, NM(143), SITE(16963), t26494, uint32_t(1)); }); }), ({ const Value t26495 = b_18237; ({ const Value t26496[] = {Value((-1.0))}; invoke(t26495, NM(143), SITE(16964), t26496, uint32_t(1)); }); })}; invoke(t26491, NM(292), SITE(16965), t26492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67274
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18434 = c[0]; 
return ({ const Value t27756 = a2_18434; ({ const Value t27757[] = {Value((-1.0)), G.slow2_2145}; invoke(t27756, NM(143), SITE(17771), t27757, uint32_t(2)); }); });
}
// function 68955
Value w1851(const Call& c) { (void)c;   const Value S44_18647 = c.fn->held_()[0];  Value a2_18650 = c[0]; Value i_18651 = c[1]; 
return ({ const Value t29074 = a2_18650; ({ const Value t29075[] = {Value(({ double t29076 = (num(get(S44_18647, NM(7), SITE(18640))) - 1.8); (t29076 + (num(i_18651) * 1.2)); })), get(S44_18647, NM(493), SITE(18641))}; invoke(t29074, NM(1127), SITE(18642), t29075, uint32_t(2)); }); });
}
// function 69109
Value w1879(const Call& c) { (void)c;   const Value S44_18715 = c.fn->held_()[0];  Value a2_18723 = c[0]; 
return ({ const Value t29453 = a2_18723; ({ const Value t29454[] = {({ const Value t29455 = S44_18715; ({ const Value t29456[] = {TX(1133), TX(1179), TX(1178)}; invoke(t29455, NM(1128), SITE(18898), t29456, uint32_t(3)); }); }), Value(2.6)}; invoke(t29453, NM(1131), SITE(18899), t29454, uint32_t(2)); }); });
}
// function 78423
Value w2043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20423 = c[0]; 
return ({ const Value t32935[] = {p2_20423, Value(0.052)}; call(G.spud_2479, undefined, t32935, uint32_t(2)); });
}
// function 78961
Value w2076(const Call& c) { (void)c;   const Value c2_20541 = c.fn->held_()[0];  Value p_20600 = c[0]; Value i_20601 = c[1]; 
return ({ const Value t33519 = c2_20541; const Value t33520 = element(t33519, (truthy(i_20601) ? TX(257) : TX(258))); ({ const Value t33521[] = {element(p_20600, 0.0), element(p_20600, 1.0)}; call(t33520, t33519, t33521, uint32_t(2)); }); });
}
// function 79003
Value w2080(const Call& c) { (void)c;   const double X_20632 = num(c.fn->held_()[0]);  const Value t33538 = listOf(c[0]); Value d_20639 = element(t33538, 0.0); Value v_20640 = element(t33538, 1.0); 
return listed({add(Value(X_20632), d_20639), v_20640});
}
// tuft4 79283
Value f2107(Value p_20893, Value x_20894, Value y_20895, Value k_20896, bool light5_20897, Value o_20771, Value c2_20772) { Globals& G = *now_; 
double N8_20898 = (2.0 + double(i32((num(get(p_20893, NM(632), SITE(21704))) * 4.0)) | i32(0.0)));
{ double g_20899 = 0.0;
for (; (g_20899 < N8_20898); (g_20899 = (g_20899 + 1.0))) {
{
if (!(less(({ const Value t33807[] = {get(p_20893, NM(495), SITE(21705)), Value((60.0 + g_20899))}; call(G.hash_268, undefined, t33807, uint32_t(2)); }), Value(0.45), 0) == light5_20897)) {
continue;
}
Value X_20900 = add(x_20894, Value((((num(({ const Value t33808[] = {get(p_20893, NM(495), SITE(21706)), Value((64.0 + g_20899))}; call(G.hash_268, undefined, t33808, uint32_t(2)); })) - 0.5) * 5.0) * num(k_20896)))); Value Y_20901 = add(y_20895, Value((((num(({ const Value t33809[] = {get(p_20893, NM(495), SITE(21707)), Value((68.0 + g_20899))}; call(G.hash_268, undefined, t33809, uint32_t(2)); })) - 0.5) * 0.9) * num(k_20896)))); double h4_20902 = (({ Value t33811 = get(o_20771, NM(226), SITE(21708)); (num(t33811) * (0.6 + (0.7 * num(({ const Value t33810[] = {get(p_20893, NM(495), SITE(21709)), Value((72.0 + g_20899))}; call(G.hash_268, undefined, t33810, uint32_t(2)); }))))); }) * num(k_20896));
if ((h4_20902 < 1.4)) {
continue;
}
{ double e_20903 = (-1.0);
for (; (e_20903 <= 1.0); (e_20903 = (e_20903 + 1.0))) {
{
double w_20904 = (h4_20902 * 0.17);
(void)({ const Value t33813 = c2_20772; ({ const Value t33814[] = {Value((num(add(X_20900, Value(((e_20903 * w_20904) * 1.2)))) - w_20904)), Y_20901}; invoke(t33813, NM(326), SITE(21710), t33814, uint32_t(2)); }); });
(void)({ const Value t33815 = c2_20772; ({ const Value t33816[] = {({ Value t33817 = add(X_20900, Value(((e_20903 * h4_20902) * 0.5))); add(t33817, Value((num(get(o_20771, NM(245), SITE(21711))) * h4_20902))); }), Value((num(Y_20901) - (h4_20902 * (1.0 - ({ double t33818 = (0.25 * e_20903); (t33818 * e_20903); })))))}; invoke(t33815, NM(276), SITE(21712), t33816, uint32_t(2)); }); });
(void)({ const Value t33819 = c2_20772; ({ const Value t33820[] = {add(add(X_20900, Value(((e_20903 * w_20904) * 1.2))), Value(w_20904)), Y_20901}; invoke(t33819, NM(276), SITE(21713), t33820, uint32_t(2)); }); });
(void)({ const Value t33821 = c2_20772; invoke(t33821, NM(277), SITE(21714), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 79302
Value w2109(const Call& c) { (void)c;   const Value o_20771 = c.fn->held_()[0]; const Value c2_20772 = c.fn->held_()[1];  Value p_20909 = c[0]; Value x_20910 = c[1]; Value y_20911 = c[2]; Value k_20912 = c[3]; 
if (equal(get(p_20909, NM(152), SITE(21717)), TX(85))) {
(void)f2107(p_20909, x_20910, y_20911, k_20912, true, o_20771, c2_20772);
}
return undefined;
}
// function 79826
Value w2134(const Call& c) { (void)c;   const Value z_21055 = c.fn->held_()[0]; const Value e_21054 = c.fn->held_()[1];  Value X_21056 = c[0]; 
return Value((num(add(({ const Value t34108[] = {X_21056}; call(z_21055, undefined, t34108, uint32_t(1)); }), e_21054)) - 0.3));
}
// e 80007
double f2176(Value i_21277, Value Q6_21160) { 
return Jmax(0.16, (num(get(element(Q6_21160, i_21277), NM(1422), SITE(22198))) * 0.36));
}
// up6 82894
Value f2289(Value i_22537, Value k2_22538, Box* PX_22057, Box* X0_22157, double dX_22156, Value za_22527, Box* PY_22058, double m3_22529, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value P15_22160, Value V5_22161, Box* yh_22054, Box* H0_22051, Value way4_22522, Value world_22023) { if (missing(k2_22538)) k2_22538 = Value(0.0); 
return listed({f2571(add(X0_22157->v, Value((num(i_22537) * dX_22156))), za_22527, carX_22052, s2_22044, f3_22042, dz_22034), Value(({ double t37764 = (f2572(Value(f2287(i_22537, P15_22160, V5_22161)), za_22527, yh_22054, H0_22051, f3_22042, dz_22034) - 1.0); (t37764 - ({ double t37763 = ((m3_22529 * num(k2_22538)) * 0.6); (t37763 * f2288(i_22537, way4_22522, X0_22157, dX_22156, world_22023, P15_22160, V5_22161)); })); }))});
}
// function 83351
Value w2330(const Call& c) { (void)c;   Box* e_22895 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_22900 = c[0]; 
return Value((num(v2_22900) * (truthy(e_22895->v) ? 1.14 : 0.8)));
}
// pave2 83676
Value f2365(Value t_23132, Box* X0_22157, double dX_22156, double M7_22159, Value P15_22160, Box* X1_22158, Box* along4_22253, Value world_22023, Box* frost_22112, Box* L5_22079, Box* FARS2_22152, Box* c2_22021, Box* PX_22057, Box* PY_22058, Box* smear_22123, Box* line10_22118, Box* snowy7_22111, Box* white2_22073, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double a2_23134 = ({ double t38943 = (num(X0_22157->v) - 12.0); Jmax(t38943, num(add(get(t_23132, NM(103), SITE(24758)), Value(60.0)))); }); double b_23135 = ({ Value t38944 = add(X1_22158->v, Value(12.0)); Jmin(num(t38944), (num(get(t_23132, NM(101), SITE(24759))) - 80.0)); });
if ((b_23135 <= a2_23134)) {
return undefined;
}
Value XS_23136 = f2458(Value(a2_23134), Value(b_23135), Value(5.0)); double n3_23137 = (num(lengthOf(XS_23136, SITE(24760))) - 1.0); double z0_23138 = 60.5; Value yd_23139 = ({ const Value t38948 = get(get(({ const Value t38945 = world_22023; ({ const Value t38946[] = {Value((num(({ Value t38947 = get(t_23132, NM(103), SITE(24761)); add(t38947, get(t_23132, NM(101), SITE(24762))); })) / 2.0))}; invoke(t38945, NM(480), SITE(24763), t38946, uint32_t(1)); }); }), NM(329), SITE(24764)), NM(1525), SITE(24765)); !t38948.none() ? t38948 : get(get(world_22023, NM(104), SITE(24766)), NM(1525), SITE(24767)); }); Value q2_23140 = f2588(({ const Value t38949 = L5_22079->v; ({ const Value t38950[] = {({ const Value t38951 = yd_23139; truthy(t38951) ? t38951 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t38949, NM(193), SITE(24768), t38950, uint32_t(1)); }); }), Value(0.7), snowy7_22111, white2_22073); Value z1_23141 = add(FARS2_22152->v, Value(0.4));
(void)({ const Value t38952 = c2_22021->v; invoke(t38952, NM(119), SITE(24769), nullptr, uint32_t(0)); });
{ double i_23145 = 0.0;
for (; (i_23145 <= n3_23137); (i_23145 = (i_23145 + 1.0))) {
{
Value X_23146 = element(XS_23136, i_23145);
(void)({ const Value t38954 = c2_22021->v; ({ const Value t38955[] = {f2571(X_23146, Value(z0_23138), carX_22052, s2_22044, f3_22042, dz_22034), Value((f2572(f2366(X_23146, X0_22157, dX_22156, M7_22159, P15_22160), Value(z0_23138), yh_22054, H0_22051, f3_22042, dz_22034) + 1.5))}; invoke(t38954, NM(276), SITE(24770), t38955, uint32_t(2)); }); });
}
} }
{ double i_23147 = n3_23137;
for (; (i_23147 >= 0.0); (i_23147 = (i_23147 - 1.0))) {
{
Value X_23148 = element(XS_23136, i_23147);
(void)({ const Value t38957 = c2_22021->v; ({ const Value t38958[] = {f2571(X_23148, z1_23141, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(f2366(X_23148, X0_22157, dX_22156, M7_22159, P15_22160), z1_23141, yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t38957, NM(276), SITE(24771), t38958, uint32_t(2)); }); });
}
} }
(void)({ const Value t38959 = c2_22021->v; invoke(t38959, NM(277), SITE(24772), nullptr, uint32_t(0)); });
(void)({ Value t38963 = c2_22021->v; ({ const Value t38962 = ({ const Value t38960[] = {({ const Value t38961[] = {q2_23140, get(L5_22079->v, NM(104), SITE(24773)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(24774))))))}; call(G.mixc3_2555, undefined, t38961, uint32_t(3)); })}; call(G.css2_2554, undefined, t38960, uint32_t(1)); }); set(t38963, NM(27), t38962, SITE(24775)); t38962; }); });
(void)({ const Value t38964[] = {Value(function(w2367, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t38964, uint32_t(1)); });
if (truthy(yd_23139)) {
return undefined;
}
(void)({ const Value t38965 = c2_22021->v; invoke(t38965, NM(119), SITE(24776), nullptr, uint32_t(0)); });
{ double X_23149 = (std::ceil((a2_23134 / 3.0)) * 3.0);
for (; (X_23149 < b_23135); (void)(X_23149 = (X_23149 + 3.0))) {
{
(void)({ const Value t38967 = c2_22021->v; ({ const Value t38968[] = {f2571(Value(X_23149), Value(z0_23138), carX_22052, s2_22044, f3_22042, dz_22034), Value((f2572(f2366(Value(X_23149), X0_22157, dX_22156, M7_22159, P15_22160), Value(z0_23138), yh_22054, H0_22051, f3_22042, dz_22034) + 1.5))}; invoke(t38967, NM(326), SITE(24777), t38968, uint32_t(2)); }); });
(void)({ const Value t38969 = c2_22021->v; ({ const Value t38970[] = {f2571(Value(X_23149), z1_23141, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(f2366(Value(X_23149), X0_22157, dX_22156, M7_22159, P15_22160), z1_23141, yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t38969, NM(276), SITE(24778), t38970, uint32_t(2)); }); });
}
} }
for (Walk t38971(listed({Value(52.0), Value(45.0), Value(40.0)})); t38971.next();) { Value z_23150 = t38971.now();
{ double i_23151 = 0.0;
for (; (i_23151 <= n3_23137); (i_23151 = (i_23151 + 1.0))) {
{
Value X_23152 = element(XS_23136, i_23151);
(void)({ const Value t38973 = c2_22021->v; const Value t38974 = element(t38973, (truthy(i_23151) ? TX(257) : TX(258))); ({ const Value t38975[] = {f2571(X_23152, z_23150, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(f2366(X_23152, X0_22157, dX_22156, M7_22159, P15_22160), z_23150, yh_22054, H0_22051, f3_22042, dz_22034))}; call(t38974, t38973, t38975, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38979 = c2_22021->v; ({ const Value t38978 = ({ const Value t38976[] = {G.BLACK8_2634, Value((0.13 * (1.0 - num(({ const Value t38977[] = {Value(((num(smear_22123->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t38977, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t38976, uint32_t(2)); }); set(t38979, NM(289), t38978, SITE(24779)); t38978; }); });
(void)({ const double t38980 = 0.7; set(c2_22021->v, NM(290), Value(t38980), SITE(24780)); t38980; });
(void)({ const Value t38981 = c2_22021->v; invoke(t38981, NM(291), SITE(24781), nullptr, uint32_t(0)); });
(void)({ const Value t38982 = c2_22021->v; invoke(t38982, NM(119), SITE(24782), nullptr, uint32_t(0)); });
{ double i_23153 = 0.0;
for (; (i_23153 <= n3_23137); (i_23153 = (i_23153 + 1.0))) {
{
Value X_23154 = element(XS_23136, i_23153);
(void)({ const Value t38984 = c2_22021->v; const Value t38985 = element(t38984, (truthy(i_23153) ? TX(257) : TX(258))); ({ const Value t38986[] = {f2571(X_23154, z1_23141, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add(f2366(X_23154, X0_22157, dX_22156, M7_22159, P15_22160), Value(0.12)), z1_23141, yh_22054, H0_22051, f3_22042, dz_22034))}; call(t38985, t38984, t38986, uint32_t(2)); }); });
}
} }
(void)({ Value t38990 = c2_22021->v; ({ const Value t38989 = ({ const Value t38987[] = {({ const Value t38988[] = {line10_22118->v, get(L5_22079->v, NM(104), SITE(24783)), Value(0.3)}; call(G.mixc3_2555, undefined, t38988, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t38987, uint32_t(2)); }); set(t38990, NM(289), t38989, SITE(24784)); t38989; }); });
(void)({ const double t38991 = 1.2; set(c2_22021->v, NM(290), Value(t38991), SITE(24785)); t38991; });
(void)({ const Value t38992 = c2_22021->v; invoke(t38992, NM(291), SITE(24786), nullptr, uint32_t(0)); });
return undefined;
}
// function 84091
Value w2400(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39661 = c2_22021->v; invoke(t39661, NM(204), SITE(25204), nullptr, uint32_t(0)); });
}
// top3 84157
Value f2412(double i_23469, Value world_22023, double gap3_23458, Box* PX_22057, double z_23453, Box* RG_22035, Value st6_22024, Box* land2_22039, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, bool pole3_23454, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double X_23470 = ((i_23469 + (0.15 * num(({ const Value t39784[] = {get(world_22023, NM(492), SITE(25276)), Value(640.0), Value(i_23469)}; call(G.hash_268, undefined, t39784, uint32_t(3)); })))) * gap3_23458); Value x_23471 = f2571(Value(X_23470), Value(z_23453), carX_22052, s2_22044, f3_22042, dz_22034); Value G22_23472 = ({ const Value t39787 = element(RG_22035->v, get(({ const Value t39785 = world_22023; ({ const Value t39786[] = {Value(X_23470), get(st6_22024, NM(174), SITE(25277))}; invoke(t39785, NM(81), SITE(25278), t39786, uint32_t(2)); }); }), NM(650), SITE(25279))); truthy(t39787) ? t39787 : Value(object()); }); Value H7_23473 = ({ const Value t39788 = land2_22039->v; ({ const Value t39789[] = {Value(X_23470), Value(z_23453)}; invoke(t39788, NM(81), SITE(25280), t39789, uint32_t(2)); }); }); Value dry7_23474 = ({ const Value t39797 = ({ const Value t39792 = f2411(X_23470, world_22023, pole3_23454, st6_22024); !truthy(t39792) ? t39792 : Value(!truthy(({ const Value t39790 = get(land2_22039->v, NM(615), SITE(25281)); ({ const Value t39791[] = {Value(X_23470), Value(z_23453)}; invoke(t39790, NM(754), SITE(25282), t39791, uint32_t(2)); }); }))); }); !truthy(t39797) ? t39797 : Value(less(H7_23473, (truthy(get(G22_23472, NM(724), SITE(25288))) ? Value((Jmax(0.0, num(({ const Value t39796 = ({ Value t39794; t39794 = ({ const Value t39795 = get(G22_23472, NM(701), SITE(25283)); if (t39795.none()) goto L39793; get(t39795, NM(702), SITE(25284)); }); L39793: t39794; }); truthy(t39796) ? t39796 : Value(0.0); }))) + 0.5)) : (truthy(get(G22_23472, NM(701), SITE(25287))) ? add(get(get(G22_23472, NM(701), SITE(25285)), NM(702), SITE(25286)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23471, Value((f2572(H7_23473, Value(z_23453), yh_22054, H0_22051, f3_22042, dz_22034) + 1.0)), Value(X_23470), dry7_23474});
}
// done2 84221
Value f2421(Box* c2_22021) { 
(void)({ const Value t40437 = c2_22021->v; invoke(t40437, NM(204), SITE(25657), nullptr, uint32_t(0)); });
(void)({ const Value t40438 = c2_22021->v; invoke(t40438, NM(291), SITE(25658), nullptr, uint32_t(0)); });
return undefined;
}
Value w2421(const Call& c) { (void)c; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2421(c2_22021)); }
// little_ 84772
Value f2438(Value q2_23703, Box* f3_22042, Box* dz_22034, Box* PX_22057, Box* PY_22058, Value world_22023, Box* land2_22039, Box* line10_22118, Box* airy2_22120, Box* tone3_22122, Box* L5_22079, Box* c2_22021, Box* SOFT11_22082, Box* herd_22250, Box* time_22036, Box* here3_22049, Box* dust2_22251, Box* veh_22292, Box* turn8_22038, Box* white2_22073, Box* blinkOn_22252, Box* folk4_22246, Box* looks_22245, Box* RG_22035, Box* v_22031, Box* s2_22044, Box* frost_22112, Box* LEAFS2_22107, Box* stroll2_22247, Value st6_22024, Box* carX_22052, Box* yh_22054, Box* H0_22051, Box* keep4_22133, Box* big4_22126, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* lives_22242, Box* animal_22248, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129, Box* WX_22080, Box* note2_22127, Box* rests_22025, Box* gone__22037, Box* snowy7_22111, Box* mo_22028, Box* need3_22087, Box* LIT6_22164, Box* facing_22066, Box* w_22026) { Globals& G = *now_; 
const Value t40628 = q2_23703; needObject(t40628); Value z_23704 = get(t40628, NM(493), SITE(25748)); Value r4_23705 = get(t40628, NM(61), SITE(25749)); Value name_23706 = get(t40628, NM(91), SITE(25750)); double m3_23707 = (num(f3_22042->v) / num(add(z_23704, dz_22034->v))); Value X_23708 = get(q2_23703, NM(103), SITE(25751)); Value at19_23709 = Value(function(w2439, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22057), 0), z_23704, Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2)); Value ink2_23710 = ({ const Value t40629[] = {line10_22118->v, Value((0.66 * (1.0 - (f2590(z_23704, st6_22024, here3_22049) * 0.8))))}; call(G.css2_2554, undefined, t40629, uint32_t(2)); }); Value fill_23711 = Value(function(w2440, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_23704, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); const Value t40631 = listOf((truthy(({ const bool t40630 = less(z_23704, Value(52.0), 3); !t40630 ? Value(t40630) : element(G.SPAN2_2662, name_23706); })) ? listed({f2571(X_23708, z_23704, carX_22052, s2_22044, f3_22042, dz_22034), Value((f2572(f2414(name_23706, X_23708, z_23704, st6_22024, land2_22039), z_23704, yh_22054, H0_22051, f3_22042, dz_22034) + 1.0))}) : f2439(X_23708, PX_22057, z_23704, PY_22058, world_22023, land2_22039, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051))); Value x_23712 = element(t40631, 0.0); Value y_23713 = element(t40631, 1.0);
(void)({ const Value t40632 = c2_22021->v; invoke(t40632, NM(35), SITE(25752), nullptr, uint32_t(0)); });
Value shade10_23714 = Value(function(w2441, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(m3_23707)}, 2)); Value put7_23715 = Value(function(w2442, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(m3_23707), ink2_23710, fill_23711, Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_23704, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); Value field5_23716 = Value(function(w2443, "field5", 1, {z_23704, world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0)}, 2)); Value own10_23717 = ({ Value t40634; t40634 = ({ const Value t40635 = get(get(world_22023, NM(104), SITE(25753)), NM(1557), SITE(25754)); if (t40635.none()) goto L40633; element(t40635, name_23706); }); L40633: t40634; });
if (truthy(own10_23717)) {
(void)({ const Value t40636[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), q2_23703, made(SHAPE(474), {x_23712, y_23713, Value(m3_23707), X_23708, z_23704, r4_23705, at19_23709, ink2_23710, fill_23711, shade10_23714, put7_23715, field5_23716})}; call(own10_23717, undefined, t40636, uint32_t(3)); });
} else {
if (equal(name_23706, TX(2002))) {
{
double n3_23732 = double(i32((4.0 + (num(({ const Value t40637[] = {Value(1.0)}; call(r4_23705, undefined, t40637, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23733 = 0.0;
for (; (j_23733 < n3_23732); (j_23733 = (j_23733 + 1.0))) {
{
const Value t40641 = listOf(f2439(({ Value t40640 = add(X_23708, Value(((j_23733 - (n3_23732 / 2.0)) * 7.0))); add(t40640, Value((4.0 * num(({ const Value t40639[] = {Value(971.0), Value(j_23733), get(q2_23703, NM(495), SITE(25755))}; call(G.hash_268, undefined, t40639, uint32_t(3)); }))))); }), PX_22057, z_23704, PY_22058, world_22023, land2_22039, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); Value x12_23734 = element(t40641, 0.0); Value y12_23735 = element(t40641, 1.0);
bool side8_23736 = less(({ const Value t40642[] = {Value(972.0), Value(j_23733), get(q2_23703, NM(495), SITE(25756))}; call(G.hash_268, undefined, t40642, uint32_t(3)); }), Value(0.45), 0); Value straw3_23737 = ({ Value t40643 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40643, double(i32(j_23733) & i32(1.0))); });
(void)f2441(x12_23734, y12_23735, Value((side8_23736 ? 0.75 : 0.7)), L5_22079, SOFT11_22082, c2_22021, m3_23707);
(void)f2442((side8_23736 ? TX(2003) : TX(2004)), x12_23734, y12_23735, straw3_23737, undefined, c2_22021, m3_23707, ink2_23710, fill_23711, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049);
}
} }
}
} else {
if (truthy(element(G.HERD_2673, name_23706))) {
(void)f2454(q2_23703, name_23706, undefined, L5_22079, c2_22021, WX_22080, here3_22049, time_22036, s2_22044, v_22031, land2_22039, animal_22248, lampK_22089, glare2_22096, PX_22057, PY_22058, f3_22042, dz_22034, note2_22127, box11_22022, right2_22056, world_22023, tone3_22122, airy2_22120, line10_22118, carX_22052, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
} else {
if (equal(name_23706, TX(180))) {
{
double T7_23738 = 66.0; double u_23739 = Jmod(num(({ double t40645 = (num(time_22036->v) / T7_23738); add(Value(t40645), ({ const Value t40644[] = {Value(1.0)}; call(r4_23705, undefined, t40644, uint32_t(1)); })); })), 2.0); double on14_23740 = ((u_23739 < 1.0) ? u_23739 : (2.0 - u_23739)); double dir_23741 = ((u_23739 < 1.0) ? 1.0 : (-1.0)); double X12_23742 = ((num(X_23708) - 90.0) + (180.0 * on14_23740));
if (less(get(here3_22049->v, NM(754), SITE(25757)), Value(0.3), 0)) {
(void)f2456(Value((X12_23742 - (dir_23741 * 2.5))), field5_23716, z_23704, Value(dir_23741), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22042, dz_22034, time_22036, c2_22021, PX_22057, PY_22058, tone3_22122, L5_22079, here3_22049, carX_22052, s2_22044, yh_22054, H0_22051, ground8_22115, airy2_22120, st6_22024);
}
(void)f2528(made(SHAPE(475), {(less(({ const Value t40646[] = {Value(3.0)}; call(r4_23705, undefined, t40646, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40647[] = {Value(3.0)}; call(r4_23705, undefined, t40647, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23742), Value(dir_23741), Value(2.7), Value(5.0), (less(({ const Value t40648[] = {Value(2.0)}; call(r4_23705, undefined, t40648, uint32_t(1)); }), Value(0.5), 0) ? TX(2005) : TX(2006)), Value((180.0 * on14_23740)), Value(1.0)}), z_23704, field5_23716, undefined, note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
}
} else {
if (equal(name_23706, TX(1821))) {
{
double u_23743 = Jmod(num(({ double t40650 = (num(time_22036->v) / 95.0); add(Value(t40650), ({ const Value t40649[] = {Value(1.0)}; call(r4_23705, undefined, t40649, uint32_t(1)); })); })), 2.0); double dir_23744 = ((u_23743 < 1.0) ? 1.0 : (-1.0)); double X12_23745 = (num(add(X_23708, Value((((u_23743 < 1.0) ? u_23743 : (2.0 - u_23743)) * 640.0)))) - 320.0);
(void)f2456(Value((X12_23745 - (dir_23744 * 2.0))), field5_23716, z_23704, Value(dir_23744), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22042, dz_22034, time_22036, c2_22021, PX_22057, PY_22058, tone3_22122, L5_22079, here3_22049, carX_22052, s2_22044, yh_22054, H0_22051, ground8_22115, airy2_22120, st6_22024);
(void)f2528(made(SHAPE(476), {TX(1735), Value(X12_23745), Value(dir_23744), Value(6.7), Value(5.2), TX(2007), Value((640.0 * ((u_23743 < 1.0) ? u_23743 : (2.0 - u_23743))))}), z_23704, field5_23716, undefined, note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
}
} else {
if (equal(name_23706, TX(1421))) {
{
double u_23746 = Jmod(num(({ Value t40652 = add(TX(1421), Value(double(i32((num(({ const Value t40651[] = {Value(1.0)}; call(r4_23705, undefined, t40651, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2570(t40652, Value((1.2 + (0.35 * num(get(here3_22049->v, NM(600), SITE(25758)))))), gone__22037); })), 340.0); const Value t40653 = listOf(f2439(Value((num(add(X_23708, Value(170.0))) - u_23746)), PX_22057, z_23704, PY_22058, world_22023, land2_22039, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); Value x12_23747 = element(t40653, 0.0); Value y12_23748 = element(t40653, 1.0);
if (less(get(here3_22049->v, NM(754), SITE(25759)), Value(0.3), 0)) {
{
double hop2_23749 = (std::fabs(std::sin((u_23746 * 1.1))) * 0.45); double R6_23750 = (0.45 * m3_23707);
(void)f2441(x12_23747, y12_23748, Value((0.42 * (1.0 - (0.5 * hop2_23749)))), L5_22079, SOFT11_22082, c2_22021, m3_23707);
(void)({ const Value t40654 = c2_22021->v; ({ const Value t40655[] = {x12_23747, Value(((num(y12_23748) - (hop2_23749 * m3_23707)) - R6_23750))}; invoke(t40654, NM(187), SITE(25760), t40655, uint32_t(2)); }); });
(void)({ const Value t40656 = c2_22021->v; ({ const Value t40657[] = {Value(((-u_23746) / 0.45))}; invoke(t40656, NM(279), SITE(25761), t40657, uint32_t(1)); }); });
(void)({ Value t40659 = c2_22021->v; ({ const Value t40658 = f2440(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40659, NM(289), t40658, SITE(25762)); t40658; }); });
(void)({ const double t40660 = 0.8; set(c2_22021->v, NM(290), Value(t40660), SITE(25763)); t40660; });
(void)({ const Value t40661 = c2_22021->v; invoke(t40661, NM(119), SITE(25764), nullptr, uint32_t(0)); });
{ double j_23751 = 0.0;
for (; (j_23751 < 7.0); (j_23751 = (j_23751 + 1.0))) {
{
double a2_23752 = (j_23751 * 0.9);
(void)({ const Value t40663 = c2_22021->v; ({ const Value t40664[] = {Value((std::cos(a2_23752) * R6_23750)), Value((std::sin(a2_23752) * R6_23750))}; invoke(t40663, NM(326), SITE(25765), t40664, uint32_t(2)); }); });
(void)({ const Value t40665 = c2_22021->v; ({ const Value t40666[] = {Value(((std::sin(j_23751) * R6_23750) * 0.7)), Value(((std::cos((j_23751 * 2.0)) * R6_23750) * 0.7)), Value((std::cos((a2_23752 + 2.4)) * R6_23750)), Value((std::sin((a2_23752 + 2.4)) * R6_23750))}; invoke(t40665, NM(327), SITE(25766), t40666, uint32_t(4)); }); });
}
} }
(void)({ const Value t40667 = c2_22021->v; ({ const Value t40668[] = {Value(0.0), Value(0.0), Value((R6_23750 * 0.9)), Value(0.0), Value(G.TAU35_2617)}; invoke(t40667, NM(275), SITE(25767), t40668, uint32_t(5)); }); });
(void)({ const Value t40669 = c2_22021->v; invoke(t40669, NM(291), SITE(25768), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23706, TX(2008))) {
{
(void)f2441(x_23712, y_23713, Value(3.0), L5_22079, SOFT11_22082, c2_22021, m3_23707);
(void)f2442(TX(2008), x_23712, y_23713, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22021, m3_23707, ink2_23710, fill_23711, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049);
double a2_23753 = (std::sin(({ double t40671 = (num(time_22036->v) * 0.9); (t40671 + (num(({ const Value t40670[] = {Value(1.0)}; call(r4_23705, undefined, t40670, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23754 = std::sin(a2_23753); double K2_23755 = std::cos(a2_23753);
(void)({ const Value t40672 = ink2_23710; set(c2_22021->v, NM(289), t40672, SITE(25769)); t40672; });
(void)({ const double t40673 = Jmax(1.2, (0.28 * m3_23707)); set(c2_22021->v, NM(290), Value(t40673), SITE(25770)); t40673; });
(void)({ const Value t40674 = c2_22021->v; invoke(t40674, NM(119), SITE(25771), nullptr, uint32_t(0)); });
(void)({ const Value t40675 = c2_22021->v; ({ Arr* t40676 = array(1); spread(t40676, f2444((-1.9), 0.0, x_23712, K2_23755, S44_23754, m3_23707, y_23713)); const Value t40676r = invoke(t40675, NM(326), SITE(25772), t40676->a, uint32_t(t40676->n)); keep(t40676); t40676r; }); });
(void)({ const Value t40677 = c2_22021->v; ({ Arr* t40678 = array(1); spread(t40678, f2444(2.3, 0.0, x_23712, K2_23755, S44_23754, m3_23707, y_23713)); const Value t40678r = invoke(t40677, NM(276), SITE(25773), t40678->a, uint32_t(t40678->n)); keep(t40678); t40678r; }); });
(void)({ const Value t40679 = c2_22021->v; invoke(t40679, NM(291), SITE(25774), nullptr, uint32_t(0)); });
(void)({ const double t40680 = 1.0; set(c2_22021->v, NM(290), Value(t40680), SITE(25775)); t40680; });
(void)({ Value t40682 = c2_22021->v; ({ const Value t40681 = f2440(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40682, NM(27), t40681, SITE(25776)); t40681; }); });
(void)({ const Value t40683 = c2_22021->v; invoke(t40683, NM(119), SITE(25777), nullptr, uint32_t(0)); });
(void)({ const Value t40684 = c2_22021->v; ({ Arr* t40685 = array(1); spread(t40685, f2444(2.2, 0.8, x_23712, K2_23755, S44_23754, m3_23707, y_23713)); const Value t40685r = invoke(t40684, NM(326), SITE(25778), t40685->a, uint32_t(t40685->n)); keep(t40685); t40685r; }); });
(void)({ const Value t40686 = c2_22021->v; ({ Arr* t40687 = array(2); spread(t40687, f2444(3.1, 0.0, x_23712, K2_23755, S44_23754, m3_23707, y_23713)); spread(t40687, f2444(2.2, (-1.1), x_23712, K2_23755, S44_23754, m3_23707, y_23713)); const Value t40687r = invoke(t40686, NM(327), SITE(25779), t40687->a, uint32_t(t40687->n)); keep(t40687); t40687r; }); });
(void)({ const Value t40688 = c2_22021->v; invoke(t40688, NM(277), SITE(25780), nullptr, uint32_t(0)); });
(void)({ const Value t40689 = c2_22021->v; invoke(t40689, NM(204), SITE(25781), nullptr, uint32_t(0)); });
(void)({ const Value t40690 = c2_22021->v; invoke(t40690, NM(291), SITE(25782), nullptr, uint32_t(0)); });
Value e_23757 = f2444(2.65, (-0.4), x_23712, K2_23755, S44_23754, m3_23707, y_23713);
(void)({ const Value t40691 = c2_22021->v; invoke(t40691, NM(119), SITE(25783), nullptr, uint32_t(0)); });
(void)({ const Value t40692 = c2_22021->v; ({ const Value t40693[] = {add(x_23712, Value((2.65 * m3_23707))), element(e_23757, 1.0)}; invoke(t40692, NM(326), SITE(25784), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = c2_22021->v; ({ const Value t40695[] = {add(x_23712, Value((2.65 * m3_23707))), y_23713}; invoke(t40694, NM(276), SITE(25785), t40695, uint32_t(2)); }); });
Value b_23758 = f2444((-1.8), 0.0, x_23712, K2_23755, S44_23754, m3_23707, y_23713);
(void)({ const Value t40696 = c2_22021->v; ({ const Value t40697[] = {element(b_23758, 0.0), element(b_23758, 1.0)}; invoke(t40696, NM(326), SITE(25786), t40697, uint32_t(2)); }); });
(void)({ const Value t40698 = c2_22021->v; ({ const Value t40699[] = {Value((num(x_23712) - (1.65 * m3_23707))), Value((num(y_23713) - (1.5 * m3_23707)))}; invoke(t40698, NM(276), SITE(25787), t40699, uint32_t(2)); }); });
(void)({ const Value t40700 = c2_22021->v; invoke(t40700, NM(291), SITE(25788), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23706, TX(2009))) {
{
(void)f2442(TX(2009), x_23712, y_23713, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22021, m3_23707, ink2_23710, fill_23711, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049);
(void)({ const Value t40701 = ink2_23710; set(c2_22021->v, NM(289), t40701, SITE(25789)); t40701; });
(void)({ const double t40702 = 0.8; set(c2_22021->v, NM(290), Value(t40702), SITE(25790)); t40702; });
(void)({ const Value t40703 = c2_22021->v; invoke(t40703, NM(119), SITE(25791), nullptr, uint32_t(0)); });
Value t_23761 = f2570(TX(2010), Value((num(({ const Value t40704[] = {get(here3_22049->v, NM(600), SITE(25792)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40704, uint32_t(3)); })) * 0.35)), gone__22037);
{ double j_23762 = 0.0;
for (; (j_23762 < 9.0); (j_23762 = (j_23762 + 1.0))) {
{
Value a2_23763 = add(t_23761, Value((({ double t40706 = j_23762; (t40706 * G.TAU35_2617); }) / 9.0)));
(void)({ const Value t40707 = c2_22021->v; ({ const Value t40708[] = {x_23712, Value((num(y_23713) - (8.2 * m3_23707)))}; invoke(t40707, NM(326), SITE(25793), t40708, uint32_t(2)); }); });
(void)({ const Value t40709 = c2_22021->v; ({ const Value t40710[] = {add(x_23712, Value(((std::cos(num(a2_23763)) * 1.5) * m3_23707))), Value((num(y_23713) - ((8.2 + (std::sin(num(a2_23763)) * 1.7)) * m3_23707)))}; invoke(t40709, NM(276), SITE(25794), t40710, uint32_t(2)); }); });
}
} }
(void)({ const Value t40711 = c2_22021->v; ({ const Value t40712[] = {x_23712, Value((num(y_23713) - (8.2 * m3_23707)))}; invoke(t40711, NM(326), SITE(25795), t40712, uint32_t(2)); }); });
(void)({ const Value t40713 = c2_22021->v; ({ const Value t40714[] = {Value((num(x_23712) - (2.2 * m3_23707))), Value((num(y_23713) - (8.2 * m3_23707)))}; invoke(t40713, NM(276), SITE(25796), t40714, uint32_t(2)); }); });
(void)({ const Value t40715 = c2_22021->v; ({ const Value t40716[] = {Value((num(x_23712) - (2.2 * m3_23707))), Value((num(y_23713) - (8.7 * m3_23707)))}; invoke(t40715, NM(326), SITE(25797), t40716, uint32_t(2)); }); });
(void)({ const Value t40717 = c2_22021->v; ({ const Value t40718[] = {Value((num(x_23712) - (3.0 * m3_23707))), Value((num(y_23713) - (8.9 * m3_23707)))}; invoke(t40717, NM(276), SITE(25798), t40718, uint32_t(2)); }); });
(void)({ const Value t40719 = c2_22021->v; ({ const Value t40720[] = {Value((num(x_23712) - (3.0 * m3_23707))), Value((num(y_23713) - (7.5 * m3_23707)))}; invoke(t40719, NM(276), SITE(25799), t40720, uint32_t(2)); }); });
(void)({ const Value t40721 = c2_22021->v; ({ const Value t40722[] = {Value((num(x_23712) - (2.2 * m3_23707))), Value((num(y_23713) - (7.7 * m3_23707)))}; invoke(t40721, NM(276), SITE(25800), t40722, uint32_t(2)); }); });
(void)({ const Value t40723 = c2_22021->v; invoke(t40723, NM(277), SITE(25801), nullptr, uint32_t(0)); });
(void)({ const Value t40724 = c2_22021->v; invoke(t40724, NM(291), SITE(25802), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23706, TX(2011))) {
{
Value B15_23764 = ({ const Value t40725 = get(get(world_22023, NM(104), SITE(25803)), NM(1559), SITE(25804)); truthy(t40725) ? t40725 : Value(object()); }); Value l_23765 = ({ const Value t40727 = ({ const Value t40726 = element(B15_23764, get(here3_22049->v, NM(650), SITE(25805))); truthy(t40726) ? t40726 : element(B15_23764, TX(2)); }); truthy(t40727) ? t40727 : listed({TX(2012)}); }); Value t_23766 = element(l_23765, double(i32(({ Value t40729 = ({ const Value t40728[] = {get(world_22023, NM(492), SITE(25806)), get(q2_23703, NM(495), SITE(25807)), Value(5.0)}; call(G.spread_2677, undefined, t40728, uint32_t(3)); }); (num(t40729) * num(lengthOf(l_23765, SITE(25808)))); })) | i32(0.0)));
(void)({ Value t40731 = c2_22021->v; ({ const Value t40730 = f2440(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40731, NM(27), t40730, SITE(25809)); t40730; }); });
for (Walk t40732(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40732.next();) { Value u_23767 = t40732.now();
(void)({ const Value t40733 = c2_22021->v; ({ const Value t40734[] = {add(x_23712, Value(((num(u_23767) - 0.13) * m3_23707))), Value((num(y_23713) - (2.5 * m3_23707))), Value((0.26 * m3_23707)), Value((2.55 * m3_23707))}; invoke(t40733, NM(46), SITE(25810), t40734, uint32_t(4)); }); });
}
(void)f2442(TX(2011), x_23712, y_23713, ({ Value t40736 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40736, double(i32((num(({ const Value t40735[] = {Value(2.0)}; call(r4_23705, undefined, t40735, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22021, m3_23707, ink2_23710, fill_23711, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049);
(void)({ Value t40739 = c2_22021->v; ({ const Value t40738 = ({ const Value t40737[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23707)), ((8.4 * m3_23707) / (num(lengthOf(t_23766, SITE(25811))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40737, uint32_t(2)); }); set(t40739, NM(26), t40738, SITE(25812)); t40738; }); });
(void)({ const Value t40740 = TX(11); set(c2_22021->v, NM(31), t40740, SITE(25813)); t40740; });
(void)({ Value t40743 = c2_22021->v; ({ const Value t40742 = ({ const Value t40741[] = {G.WHITE10_2631, Value((0.5 + (0.4 * num(get(L5_22079->v, NM(576), SITE(25814))))))}; call(G.css2_2554, undefined, t40741, uint32_t(2)); }); set(t40743, NM(27), t40742, SITE(25815)); t40742; }); });
(void)({ const Value t40744 = c2_22021->v; ({ const Value t40745[] = {t_23766, x_23712, Value((num(y_23713) - (3.45 * m3_23707)))}; invoke(t40744, NM(33), SITE(25816), t40745, uint32_t(3)); }); });
(void)({ const Value t40746 = TX(13); set(c2_22021->v, NM(31), t40746, SITE(25817)); t40746; });
}
} else {
if (equal(name_23706, TX(2013))) {
{
Value l_23768 = ({ const Value t40747 = get(get(get(world_22023, NM(104), SITE(25818)), NM(827), SITE(25819)), NM(1516), SITE(25820)); truthy(t40747) ? t40747 : G.PARK_2678; }); Value K_2_23769 = ({ Value t40750 = G.PARKED2_2679; element(t40750, double(i32(({ Value t40749 = ({ const Value t40748[] = {get(world_22023, NM(492), SITE(25821)), get(q2_23703, NM(495), SITE(25822)), Value(6.0)}; call(G.spread_2677, undefined, t40748, uint32_t(3)); }); (num(t40749) * num(lengthOf(G.PARKED2_2679, SITE(25823)))); })) | i32(0.0))); }); Value k2_23770 = (equal(l_23768, G.PARK_2678) ? K_2_23769 : element(element(l_23768, double(i32(({ Value t40752 = ({ const Value t40751[] = {get(world_22023, NM(492), SITE(25824)), get(q2_23703, NM(495), SITE(25825)), Value(6.0)}; call(G.spread_2677, undefined, t40751, uint32_t(3)); }); (num(t40752) * num(lengthOf(l_23768, SITE(25826)))); })) | i32(0.0))), 0.0)); Value len__23771 = get(f852(k2_23770, undefined), NM(85), SITE(25827)); Value P16_23772 = get(get(get(world_22023, NM(104), SITE(25828)), NM(827), SITE(25829)), NM(193), SITE(25830));
(void)({ Value t40769 = made(SHAPE(477), {k2_23770, X_23708, Value((less(({ const Value t40753[] = {Value(1.0)}; call(r4_23705, undefined, t40753, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23771, element(P16_23772, double(i32(({ Value t40755 = ({ const Value t40754[] = {Value(2.0)}; call(r4_23705, undefined, t40754, uint32_t(1)); }); (num(t40755) * num(lengthOf(P16_23772, SITE(25831)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40766 = less(({ const Value t40762[] = {Value(7.0)}; call(r4_23705, undefined, t40762, uint32_t(1)); }), Value(0.3), 0); !t40766 ? Value(t40766) : ({ Value t40764; t40764 = ({ const Value t40765 = get(get(get(world_22023, NM(104), SITE(25841)), NM(827), SITE(25842)), NM(1560), SITE(25843)); if (t40765.none()) goto L40763; element(t40765, k2_23770); }); L40763: t40764; }); })) ? element(element(element(element(get(get(get(world_22023, NM(104), SITE(25832)), NM(827), SITE(25833)), NM(1560), SITE(25834)), k2_23770), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22023, NM(104), SITE(25838)), NM(827), SITE(25839)), NM(1560), SITE(25840)))), TX(543)) && less(({ const Value t40761[] = {Value(7.0)}; call(r4_23705, undefined, t40761, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40757; t40757 = element(element(({ const Value t40760 = ({ const Value t40758 = get(get(world_22023, NM(104), SITE(25835)), NM(827), SITE(25836)); ({ const Value t40759[] = {k2_23770, made(SHAPE(478), {white2_22073->v})}; invoke(t40758, NM(1560), SITE(25837), t40759, uint32_t(2)); }); }); if (t40760.none()) goto L40756; element(t40760, 0.0); }), 0.0), 0.0); L40756: t40757; }) : null)), Value((({ Value t40768 = get(L5_22079->v, NM(630), SITE(25844)); less(t40768, Value((1.0 - (4.0 * num(({ const Value t40767[] = {Value(13.0)}; call(r4_23705, undefined, t40767, uint32_t(1)); }))))), 0); }) && f2457(Value(1.1), time_22036))), Value(1.0)}); f2528(t40769, z_23704, get(world_22023, NM(42), SITE(25845)), undefined, note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129); });
double out__23773 = (1.0 - num(({ const Value t40770[] = {get(L5_22079->v, NM(630), SITE(25846)), ({ const Value t40771[] = {Value(12.0)}; call(r4_23705, undefined, t40771, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40770, uint32_t(5)); })));
if ((less(({ const Value t40772[] = {Value(4.0)}; call(r4_23705, undefined, t40772, uint32_t(1)); }), Value(0.6), 0) && (out__23773 > 0.0))) {
{
(void)({ const double t40773 = out__23773; set(c2_22021->v, NM(30), Value(t40773), SITE(25847)); t40773; });
Value pose4_23774 = ({ Value t40775 = listed({TX(498), TX(500), TX(1075), TX(1074)}); element(t40775, double(i32((num(({ const Value t40774[] = {Value(5.0)}; call(r4_23705, undefined, t40774, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40780 = ({ Value t40777 = add(add(X_23708, Value((num(len__23771) / 2.0))), Value(1.2)); add(t40777, ({ const Value t40776[] = {Value(6.0)}; call(r4_23705, undefined, t40776, uint32_t(1)); })); }); f2447(t40780, z_23704, ({ Obj* t40778 = object(4); copyInto(t40778, f2445(get(q2_23703, NM(495), SITE(25848)), world_22023, s2_22044, here3_22049)); t40778->put(NM(361), (equal(pose4_23774, TX(498)) ? TX(498) : TX(500))); t40778->put(NM(84), ((equal(pose4_23774, TX(1075)) || equal(pose4_23774, TX(1074))) ? pose4_23774 : ({ 0.0; undefined; }))); t40778->put(NM(370), Value((less(({ const Value t40779[] = {Value(6.0)}; call(r4_23705, undefined, t40779, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40778}; }), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, time_22036, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
if (less(({ const Value t40781[] = {Value(8.0)}; call(r4_23705, undefined, t40781, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40784 = ((num(X_23708) - (num(len__23771) / 2.0)) - 1.6); f2447(Value(t40784), z_23704, ({ Obj* t40782 = object(3); copyInto(t40782, f2445(add(get(q2_23703, NM(495), SITE(25849)), Value(7.0)), world_22023, s2_22044, here3_22049)); t40782->put(NM(152), Value((less(({ const Value t40783[] = {Value(9.0)}; call(r4_23705, undefined, t40783, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40782->put(NM(370), Value(1.0)); Value{t40782}; }), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, time_22036, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
}
}
}
}
} else {
if (equal(name_23706, TX(755))) {
{
Value arid_23775 = get(element(RG_22035->v, get(here3_22049->v, NM(650), SITE(25850))), NM(744), SITE(25851)); Value fast_23776 = ({ const Value t40787 = ({ const Value t40786 = get(here3_22049->v, NM(733), SITE(25852)); !truthy(t40786) ? t40786 : Value(({ double t40785 = (num(v_22031->v) * 3.6); (t40785 > (num(get(here3_22049->v, NM(733), SITE(25853))) * 1.12)); })); }); !truthy(t40787) ? t40787 : Value((std::fabs((num(s2_22044->v) - num(X_23708))) < 130.0)); });
(void)({ Value t40791 = ({ Obj* t40788 = object(8); copyInto(t40788, ({ const Value t40789[] = {get(get(land2_22039->v, NM(827), SITE(25854)), NM(790), SITE(25855)), ({ const Value t40790[] = {world_22023, X_23708}; call(G.policeAt_1650, undefined, t40790, uint32_t(2)); })}; call(G.cop_1674, undefined, t40789, uint32_t(2)); })); t40788->put(NM(103), X_23708); t40788->put(NM(370), Value(1.0)); t40788->put(NM(296), Value(0.0)); t40788->put(NM(85), Value(4.7)); t40788->put(NM(374), Value(0.0)); t40788->put(NM(822), fast_23776); t40788->put(NM(442), Value(1.0)); Value{t40788}; }); f2528(t40791, z_23704, get(world_22023, NM(42), SITE(25856)), undefined, note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129); });
if (truthy(fast_23776)) {
{
Value X__23779 = add(x_23712, Value((0.3 * m3_23707))); Value g_23780 = ({ const Value t40792 = c2_22021->v; ({ const Value t40793[] = {X__23779, Value((num(y_23713) - (1.5 * m3_23707))), Value(0.0), X__23779, Value((num(y_23713) - (1.5 * m3_23707))), Value((5.0 * m3_23707))}; invoke(t40792, NM(44), SITE(25857), t40793, uint32_t(6)); }); });
(void)({ const Value t40794 = g_23780; ({ const Value t40795[] = {Value(0.0), ({ const Value t40796[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2554, undefined, t40796, uint32_t(2)); })}; invoke(t40794, NM(45), SITE(25858), t40795, uint32_t(2)); }); });
(void)({ const Value t40797 = g_23780; ({ const Value t40798[] = {Value(1.0), ({ const Value t40799[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2554, undefined, t40799, uint32_t(2)); })}; invoke(t40797, NM(45), SITE(25859), t40798, uint32_t(2)); }); });
(void)({ const Value t40800 = g_23780; set(c2_22021->v, NM(27), t40800, SITE(25860)); t40800; });
(void)({ const Value t40801 = c2_22021->v; ({ const Value t40802[] = {Value((num(x_23712) - (5.0 * m3_23707))), Value((num(y_23713) - (7.0 * m3_23707))), Value((11.0 * m3_23707)), Value((8.0 * m3_23707))}; invoke(t40801, NM(46), SITE(25861), t40802, uint32_t(4)); }); });
}
}
Value n3_23777 = (truthy(arid_23775) ? TX(2014) : TX(24)); Value b_23778 = ({ Value t40804 = element(G.SHAPES2_2661, n3_23777); element(t40804, double(i32((num(({ const Value t40803[] = {Value(3.0)}; call(r4_23705, undefined, t40803, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40805 = c2_22021->v; invoke(t40805, NM(119), SITE(25862), nullptr, uint32_t(0)); });
(void)({ const Value t40806[] = {c2_22021->v, b_23778, Value((num(x_23712) - (2.6 * m3_23707))), add(y_23713, Value(1.5)), Value((2.3 * m3_23707)), Value(1.1)}; call(G.poly_2672, undefined, t40806, uint32_t(6)); });
(void)({ const Value t40807[] = {c2_22021->v, b_23778, Value((num(x_23712) - (0.9 * m3_23707))), add(y_23713, Value(1.5)), Value((1.2 * m3_23707)), Value(1.2)}; call(G.poly_2672, undefined, t40807, uint32_t(6)); });
(void)({ Value t40812 = c2_22021->v; ({ const Value t40811 = ({ const Value t40808[] = {f2588(({ const Value t40809 = L5_22079->v; ({ const Value t40810[] = {element(LEAFS2_22107->v, n3_23777)}; invoke(t40809, NM(193), SITE(25863), t40810, uint32_t(1)); }); }), Value(0.5), snowy7_22111, white2_22073)}; call(G.css2_2554, undefined, t40808, uint32_t(1)); }); set(t40812, NM(27), t40811, SITE(25864)); t40811; }); });
(void)({ const Value t40813 = c2_22021->v; invoke(t40813, NM(204), SITE(25865), nullptr, uint32_t(0)); });
(void)({ Value t40816 = c2_22021->v; ({ const Value t40815 = ({ const Value t40814[] = {line10_22118->v, Value(0.4)}; call(G.css2_2554, undefined, t40814, uint32_t(2)); }); set(t40816, NM(289), t40815, SITE(25866)); t40815; }); });
(void)({ const double t40817 = 0.8; set(c2_22021->v, NM(290), Value(t40817), SITE(25867)); t40817; });
(void)({ const Value t40818 = c2_22021->v; invoke(t40818, NM(291), SITE(25868), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23706, TX(2015))) {
{
double out__23781 = (1.0 - num(({ const Value t40819[] = {get(L5_22079->v, NM(630), SITE(25869)), ({ const Value t40820[] = {Value(12.0)}; call(r4_23705, undefined, t40820, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40819, uint32_t(5)); })));
(void)({ const double t40821 = out__23781; set(c2_22021->v, NM(30), Value(t40821), SITE(25870)); t40821; });
if ((out__23781 > 0.0)) {
(void)({ Value t40828 = ({ Obj* t40822 = object(4); copyInto(t40822, f2445(get(q2_23703, NM(495), SITE(25871)), world_22023, s2_22044, here3_22049)); t40822->put(NM(84), ({ Value t40824 = listed({TX(511), TX(1389), TX(1070), ({ 0.0; undefined; })}); element(t40824, double(i32((num(({ const Value t40823[] = {Value(2.0)}; call(r4_23705, undefined, t40823, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t40822->put(NM(297), Value((less(({ const Value t40825[] = {Value(5.0)}; call(r4_23705, undefined, t40825, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t40822->put(NM(469), TX(1380)); Value{t40822}; }); Value t40829 = (less(({ const Value t40826[] = {Value(3.0)}; call(r4_23705, undefined, t40826, uint32_t(1)); }), Value(0.35), 0) ? TX(966) : null); f2449(q2_23703, Value(60.0), Value(1.3), t40828, t40829, (less(({ const Value t40827[] = {Value(4.0)}; call(r4_23705, undefined, t40827, uint32_t(1)); }), Value(0.5), 0) ? f2445(add(get(q2_23703, NM(495), SITE(25872)), Value(3.0)), world_22023, s2_22044, here3_22049) : null), time_22036, folk4_22246, animal_22248, note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, lives_22242, herd_22250, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
}
}
} else {
{
(void)f2441(x_23712, y_23713, Value((equal(name_23706, TX(2017)) ? 2.0 : (equal(name_23706, TX(2016)) ? 2.3 : 0.8))), L5_22079, SOFT11_22082, c2_22021, m3_23707);
(void)f2442(name_23706, x_23712, y_23713, ({ const Value t40830 = element(made(SHAPE(479), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23706); truthy(t40830) ? t40830 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22021, m3_23707, ink2_23710, fill_23711, tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049);
double out__23782 = (1.0 - num(({ const Value t40831[] = {get(L5_22079->v, NM(630), SITE(25873)), ({ const Value t40832[] = {Value(12.0)}; call(r4_23705, undefined, t40832, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40831, uint32_t(5)); })));
if (((equal(name_23706, TX(2018)) && less(({ const Value t40833[] = {Value(1.0)}; call(r4_23705, undefined, t40833, uint32_t(1)); }), Value(0.55), 0)) && (out__23782 > 0.0))) {
(void)({ const double t40834 = out__23782; set(c2_22021->v, NM(30), Value(t40834), SITE(25874)); t40834; });
(void)({ double t40836 = (num(X_23708) - 0.3); f2447(Value(t40836), z_23704, ({ Obj* t40835 = object(2); copyInto(t40835, f2445(get(q2_23703, NM(495), SITE(25875)), world_22023, s2_22044, here3_22049)); t40835->put(NM(361), TX(1320)); Value{t40835}; }), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, WX_22080, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, line10_22118, airy2_22120, time_22036, carX_22052, s2_22044, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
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
(void)({ const Value t40837 = c2_22021->v; invoke(t40837, NM(40), SITE(25876), nullptr, uint32_t(0)); });
return undefined;
}
// fill 84773
Value f2440(Value o_23719, Value a2_23720, Box* tone3_22122, Value z_23704, Box* L5_22079, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(a2_23720)) a2_23720 = Value(1.0); 
return ({ const Value t40842[] = {({ const Value t40843[] = {f2592(z_23704, ({ const Value t40844 = L5_22079->v; ({ const Value t40845[] = {o_23719}; invoke(t40844, NM(193), SITE(25879), t40845, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25880)), Value((0.35 * num(get(L5_22079->v, NM(65), SITE(25881)))))}; call(G.mixc3_2555, undefined, t40843, uint32_t(3)); }), a2_23720}; call(G.css2_2554, undefined, t40842, uint32_t(2)); });
}
Value w2440(const Call& c) { (void)c; Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23704 = c.fn->held_()[1]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22024 = c.fn->held_()[5]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2440(c[0], c[1], tone3_22122, z_23704, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); }
// dust2 84993
Value f2456(Value X_23860, Value H7_23861, Value z_23862, Value dir_23863, Value n3_23864, Value long4_23865, Value tall2_23866, Value a0_23867, Value fast_23868, Box* f3_22042, Box* dz_22034, Box* time_22036, Box* c2_22021, Box* PX_22057, Box* PY_22058, Box* tone3_22122, Box* L5_22079, Box* here3_22049, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Box* ground8_22115, Box* airy2_22120, Value st6_22024) { Globals& G = *now_; if (missing(fast_23868)) fast_23868 = Value(5.0); 
double m3_23869 = (num(f3_22042->v) / num(add(z_23862, dz_22034->v)));
{ double j_23870 = 0.0;
for (; less(Value(j_23870), n3_23864, 0); (j_23870 = (j_23870 + 1.0))) {
{
double go4_23871 = ({ double t41061 = ((num(time_22036->v) * num(fast_23868)) / num(long4_23865)); (t41061 + (j_23870 / num(n3_23864))); }); Value a2_23872 = ({ Value t41064 = ({ const Value t41062[] = {Value(go4_23871)}; call(G.frac__2684, undefined, t41062, uint32_t(1)); }); add(t41064, Value((((num(({ const Value t41063[] = {Value(j_23870), Value(78.0), Value(std::floor(go4_23871))}; call(G.hash_268, undefined, t41063, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_23864)))); });
if ((less(a2_23872, Value(0.0), 0) || less(a2_23872, Value(1.0), 1))) {
continue;
}
double X12_23873 = (num(X_23860) - ((num(dir_23863) * num(a2_23872)) * num(long4_23865)));
double r4_23874 = (({ double t41066 = Jmin(0.9, (0.12 + (num(tall2_23866) * 0.5))); (t41066 + ({ double t41065 = (num(tall2_23866) * 0.7); (t41065 * Jpow(num(a2_23872), 0.7)); })); }) * m3_23869);
for (Walk t41067(listed({Value(0.0), Value(1.0), Value(2.0)})); t41067.next();) { Value e_23875 = t41067.now();
(void)({ Value t41078 = c2_22021->v; double t41079 = ({ Value t41068 = f2571(Value(X12_23873), z_23862, carX_22052, s2_22044, f3_22042, dz_22034); (num(t41068) - (((((num(dir_23863) * num(e_23875)) * num(long4_23865)) / num(n3_23864)) / 3.0) * m3_23869)); }); double t41080 = ({ double t41072 = f2572(({ const Value t41069[] = {Value(X12_23873)}; call(H7_23861, undefined, t41069, uint32_t(1)); }), z_23862, yh_22054, H0_22051, f3_22042, dz_22034); (t41072 - Jmax((r4_23874 * 0.72), ((0.35 + ({ double t41071 = (num(a2_23872) * num(tall2_23866)); (t41071 * (0.55 + (0.5 * num(({ const Value t41070[] = {Value(j_23870), e_23875, Value(77.0)}; call(G.hash_268, undefined, t41070, uint32_t(3)); }))))); })) * m3_23869))); }); double t41081 = (r4_23874 * (1.0 - (0.14 * num(e_23875)))); Value t41082 = ({ const Value t41073[] = {f2592(z_23862, undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), ({ const Value t41074[] = {get(L5_22079->v, NM(579), SITE(26024)), G.WARM11_2630, Value(0.15)}; call(G.mixc3_2555, undefined, t41074, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t41073, uint32_t(3)); }); double t41083 = ({ double t41077 = ({ double t41076 = ({ double t41075 = (num(a0_23867) * 0.85); (t41075 * (1.0 - num(a2_23872))); }); (t41076 * Jmin(1.0, (num(a2_23872) * 14.0))); }); (t41077 * (1.0 - num(get(here3_22049->v, NM(754), SITE(26025))))); }); f425(t41078, Value(t41079), Value(t41080), t41081, t41082, Value(t41083), add(Value(j_23870), e_23875)); });
}
}
} }
return undefined;
}
Value w2456(const Call& c) { (void)c; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22024 = c.fn->held_()[15]; return Value(f2456(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22042, dz_22034, time_22036, c2_22021, PX_22057, PY_22058, tone3_22122, L5_22079, here3_22049, carX_22052, s2_22044, yh_22054, H0_22051, ground8_22115, airy2_22120, st6_22024)); }
// more8 86006
Value f2533(Value art2_24364, Box* c2_22021, Value o_24340, Box* PX_22057, Value z_24341, Box* PY_22058, Value H7_24342, double m3_24344, Box* L5_22079, Box* time_22036, Value ink2_24350, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, double kin6_24345, Box* tone3_22122, double lit__24346, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { 
return ({ Value t42452 = c2_22021->v; Value t42453 = f2571(get(o_24340, NM(103), SITE(26887)), z_24341, carX_22052, s2_22044, f3_22042, dz_22034); double t42454 = f2572(({ const Value t42448[] = {get(o_24340, NM(103), SITE(26888))}; call(H7_24342, undefined, t42448, uint32_t(1)); }), z_24341, yh_22054, H0_22051, f3_22042, dz_22034); double t42455 = std::atan((({ Value t42451 = ({ const Value t42449[] = {add(get(o_24340, NM(103), SITE(26889)), Value(1.0))}; call(H7_24342, undefined, t42449, uint32_t(1)); }); (num(t42451) - num(({ const Value t42450[] = {Value((num(get(o_24340, NM(103), SITE(26890))) - 1.0))}; call(H7_24342, undefined, t42450, uint32_t(1)); }))); }) / 2.0)); Value t42456 = get(L5_22079->v, NM(65), SITE(26891)); f874(t42452, o_24340, t42453, t42454, m3_24344, t42455, t42456, time_22036->v, art2_24364, ink2_24350, Value(function(w2534, "", 1, {Value(kin6_24345), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_24341, Value(reinterpret_cast<uint64_t>(L5_22079), 0), o_24340, Value(lit__24346), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2))); });
}
// function 86113
Value w2546(const Call& c) { (void)c;   const Value st6_22024 = c.fn->held_()[0]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22298 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22297 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22299 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22303 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42569 = st6_22024; ({ const Value t42570[] = {c2_22021->v, myX_22298->v, carY_22297->v, me_22286->v, pitch_22299->v, mine7_22303->v}; invoke(t42569, NM(1137), SITE(26941), t42570, uint32_t(6)); }); });
}
// skip 86198
bool f2551(double X_24469, double z2_24470, Value world_22023, Value V5_22161, Box* X0_22157, double dX_22156, double M7_22159, Value bridges_22174, Box* tunnels_22175, bool town2_24446, Box* near15_22173, Value side__24449, Box* stop2_22177) { Globals& G = *now_; if (missing(z2_24470)) z2_24470 = 0.0; 
if (truthy(({ const Value t42990 = ({ const Value t42987 = ({ const Value t42981 = f2554(X_24469, z2_24470, town2_24446, side__24449); truthy(t42981) ? t42981 : Value((z2_24470 > (num(f2627(X_24469, stop2_22177)) - 0.5))); }); truthy(t42987) ? t42987 : ({ Value t42983; t42983 = ({ const Value t42984 = get(world_22023, NM(104), SITE(27166)); const Value t42985 = get(t42984, NM(634), SITE(27167)); if (t42985.none()) goto L42982; ({ const Value t42986[] = {world_22023, Value(X_24469)}; call(t42985, t42984, t42986, uint32_t(2)); }); }); L42982: t42983; }); }); truthy(t42990) ? t42990 : ({ const Value t42989 = get(get(world_22023, NM(104), SITE(27168)), NM(64), SITE(27169)); !truthy(t42989) ? t42989 : Value(less(element(V5_22161, ({ const Value t42988[] = {Value(Jround(((X_24469 - num(X0_22157->v)) / dX_22156))), Value(0.0), Value(M7_22159)}; call(G.clamp4_264, undefined, t42988, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t42991(bridges_22174); t42991.next();) { Value b2_24471 = t42991.now();
if (((X_24469 > (num(get(b2_24471, NM(103), SITE(27170))) - 1.0)) && less(Value(X_24469), add(get(b2_24471, NM(101), SITE(27171)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t42992(tunnels_22175->v); t42992.next();) { Value t_24472 = t42992.now();
if (((X_24469 > (num(get(t_24472, NM(103), SITE(27172))) - 8.0)) && less(Value(X_24469), add(get(t_24472, NM(101), SITE(27173)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24446) {
{
for (Walk t42993(near15_22173->v); t42993.next();) { Value i_24473 = t42993.now();
if ((equal(get(i_24473, NM(83), SITE(27174)), TX(644)) && (std::fabs((X_24469 - num(get(i_24473, NM(103), SITE(27175))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// dry6 81939
Value f2589(Value q2_24675, Value world_22023, Box* bare6_22070, Box* doy_22068, Box* here3_22049) { Globals& G = *now_; 
return (truthy(get(get(world_22023, NM(104), SITE(27222)), NM(1064), SITE(27223))) ? q2_24675 : ({ const Value t43100[] = {get(get(world_22023, NM(104), SITE(27219)), NM(80), SITE(27220)), ({ const Value t43101[] = {q2_24675, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22070->v) * 0.3))}; call(G.mixc3_2555, undefined, t43101, uint32_t(3)); }), doy_22068->v, get(here3_22049->v, NM(42), SITE(27221))}; call(G.straw2_1510, undefined, t43100, uint32_t(4)); }));
}
Value w2589(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2589(c[0], world_22023, bare6_22070, doy_22068, here3_22049)); }
// keep 81966
Value w2598(const Call& c) { (void)c;   Box* K2_24692 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24695 = c[0]; Value x_24696 = c[1]; Value y_24697 = c[2]; Value m3_24698 = c[3]; Value b_24699 = c[4]; Value f4_24700 = c[5]; Value mk_24701 = c[6]; 
return ({ const Value t43127[] = {K2_24692->v, ({ Value t43129; t43129 = ({ const Value t43130 = mk_24701; if (t43130.none()) goto L43128; ({ const Value t43131[] = {K2_24692->v}; call(t43130, undefined, t43131, uint32_t(1)); }); }); L43128: t43129; })}; call(f4_24700, undefined, t43127, uint32_t(2)); });
}
// get 81969
Value w2600(const Call& c) { (void)c;   Box* moves_24689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24689->v = Value(true));
return time_22036->v;
}
// function 82548
Value w2637(const Call& c) { (void)c;   const Value st6_22024 = c.fn->held_()[0]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22022 = c.fn->held_()[9]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22023 = c.fn->held_()[11]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24854 = c[0]; 
return made(SHAPE(436), {Value((num(get(b_24854, NM(450), SITE(27423))) * 0.985)), Value(function(w2638, "draw", 0, {b_24854, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))});
}
// function 86075
Value w2683(const Call& c) { (void)c;   const Value world_22023 = c.fn->held_()[0]; const Value g_25098 = c.fn->held_()[1]; const Value st6_22024 = c.fn->held_()[2]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22022 = c.fn->held_()[11]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43542; t43542 = ({ const Value t43543 = get(world_22023, NM(104), SITE(27491)); const Value t43544 = get(t43543, NM(1498), SITE(27492)); if (t43544.none()) goto L43541; ({ const Value t43545[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), g_25098, Value(true)}; call(t43544, t43543, t43545, uint32_t(3)); }); }); L43541: t43542; });
}
// function 86654
Value w2717(const Call& c) { (void)c;   const Value marks5_25225 = c.fn->held_()[0]; const double per_25220 = num(c.fn->held_()[1]);  Value q2_25296 = c[0]; 
return ({ const Value t43967 = get(q2_25296, NM(1622), SITE(27885)); !truthy(t43967) ? t43967 : Value(f2707(q2_25296, marks5_25225, per_25220)); });
}
// dark5 99329
bool f2999(Value c2_27186) { 
return less(({ Value t48068 = ({ Value t48067 = element(c2_27186, 0.0); add(t48067, element(c2_27186, 1.0)); }); add(t48068, element(c2_27186, 2.0)); }), Value(470.0), 0);
}
// function 99335
Value w3003(const Call& c) { (void)c;     Value __27195 = c[0]; Value e_27196 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27196) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27196) * 0.35))), Value(2.6)})});
}
// seen4 101342
bool f3114(Value q2_28077, Value K2_28034, double W9_28056) { 
return (({ Value t49914 = element(q2_28077, 0.0); less(t49914, Value((num(get(get(K2_28034, NM(476), SITE(31474)), NM(7), SITE(31475))) - (W9_28056 * 1.5))), 1); }) && ({ Value t49915 = element(q2_28077, 0.0); less(t49915, add(get(K2_28034, NM(595), SITE(31476)), Value((W9_28056 * 1.5))), 0); }));
}
// mat5 105331
Value f3229(Value q2_29170, Value K2_29157, Value z_29165) { 
return ({ const Value t52155 = K2_29157; ({ const Value t52156[] = {({ const Value t52157 = K2_29157; ({ const Value t52158[] = {({ const Value t52159 = K2_29157; ({ const Value t52160[] = {z_29165, ({ const Value t52161 = get(K2_29157, NM(207), SITE(32714)); ({ const Value t52162[] = {q2_29170}; invoke(t52161, NM(193), SITE(32715), t52162, uint32_t(1)); }); })}; invoke(t52159, NM(372), SITE(32716), t52160, uint32_t(2)); }); }), get(get(K2_29157, NM(207), SITE(32717)), NM(104), SITE(32718)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29157, NM(207), SITE(32719)), NM(576), SITE(32720)))))))}; invoke(t52157, NM(556), SITE(32721), t52158, uint32_t(3)); }); })}; invoke(t52155, NM(555), SITE(32722), t52156, uint32_t(1)); }); });
}
Value w3229(const Call& c) { (void)c; const Value K2_29157 = c.fn->held_()[0]; const Value z_29165 = c.fn->held_()[1]; return Value(f3229(c[0], K2_29157, z_29165)); }
// done2 111762
Value f3325(Box* l_30049, Value c2_30030, Value PX_30034, double z1_30042, Value PY_30035, Value K2_30029, double z0_30043, Value css12_30031, Value mixc18_30032, Value L5_30033, Value sky3_30048) { Globals& G = *now_; 
if (less(lengthOf(l_30049->v, SITE(33766)), Value(2.0), 0)) {
{
(void)(l_30049->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53976 = c2_30030; invoke(t53976, NM(119), SITE(33767), nullptr, uint32_t(0)); });
(void)({ const Value t53977 = l_30049->v; ({ const Value t53978[] = {Value(function(w3326, "", 2, {c2_30030, PX_30034, Value(z1_30042), PY_30035, K2_30029}, 2))}; invoke(t53977, NM(21), SITE(33768), t53978, uint32_t(1)); }); });
for (Walk t53979(({ const Value t53981 = ({ const Value t53980 = l_30049->v; invoke(t53980, NM(74), SITE(33769), nullptr, uint32_t(0)); }); invoke(t53981, NM(59), SITE(33770), nullptr, uint32_t(0)); })); t53979.next();) { Value X_30055 = t53979.now();
(void)({ const Value t53982 = c2_30030; ({ const Value t53983[] = {({ const Value t53984[] = {X_30055, Value(z0_30043)}; call(PX_30034, undefined, t53984, uint32_t(2)); }), add(({ const Value t53985[] = {({ const Value t53986[] = {K2_30029, X_30055}; call(G.levOf_3513, undefined, t53986, uint32_t(2)); }), Value(z0_30043)}; call(PY_30035, undefined, t53985, uint32_t(2)); }), Value(1.0))}; invoke(t53982, NM(276), SITE(33771), t53983, uint32_t(2)); }); });
}
(void)({ const Value t53987 = c2_30030; invoke(t53987, NM(277), SITE(33772), nullptr, uint32_t(0)); });
Value g_30052 = ({ const Value t53988 = c2_30030; ({ const Value t53989[] = {Value(0.0), ({ const Value t53990[] = {({ const Value t53991[] = {K2_30029, element(l_30049->v, 0.0)}; call(G.levOf_3513, undefined, t53991, uint32_t(2)); }), Value(z1_30042)}; call(PY_30035, undefined, t53990, uint32_t(2)); }), Value(0.0), ({ const Value t53992[] = {({ const Value t53993[] = {K2_30029, element(l_30049->v, 0.0)}; call(G.levOf_3513, undefined, t53993, uint32_t(2)); }), Value(z0_30043)}; call(PY_30035, undefined, t53992, uint32_t(2)); })}; invoke(t53988, NM(301), SITE(33773), t53989, uint32_t(4)); }); });
(void)({ const Value t53994 = g_30052; ({ const Value t53995[] = {Value(0.0), ({ const Value t53996[] = {({ const Value t53997[] = {({ const Value t53998[] = {({ const Value t53999 = L5_30033; ({ const Value t54000[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t53999, NM(193), SITE(33774), t54000, uint32_t(1)); }); }), sky3_30048, Value(0.24)}; call(mixc18_30032, undefined, t53998, uint32_t(3)); }), get(L5_30033, NM(104), SITE(33775)), Value(0.25)}; call(mixc18_30032, undefined, t53997, uint32_t(3)); })}; call(css12_30031, undefined, t53996, uint32_t(1)); })}; invoke(t53994, NM(45), SITE(33776), t53995, uint32_t(2)); }); });
(void)({ const Value t54001 = g_30052; ({ const Value t54002[] = {Value(0.3), ({ const Value t54003[] = {({ const Value t54004[] = {({ const Value t54005 = L5_30033; ({ const Value t54006[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54005, NM(193), SITE(33777), t54006, uint32_t(1)); }); }), sky3_30048, Value(0.16)}; call(mixc18_30032, undefined, t54004, uint32_t(3)); })}; call(css12_30031, undefined, t54003, uint32_t(1)); })}; invoke(t54001, NM(45), SITE(33778), t54002, uint32_t(2)); }); });
(void)({ const Value t54007 = g_30052; ({ const Value t54008[] = {Value(1.0), ({ const Value t54009[] = {({ const Value t54010[] = {({ const Value t54011 = L5_30033; ({ const Value t54012[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54011, NM(193), SITE(33779), t54012, uint32_t(1)); }); }), sky3_30048, Value(0.12)}; call(mixc18_30032, undefined, t54010, uint32_t(3)); })}; call(css12_30031, undefined, t54009, uint32_t(1)); })}; invoke(t54007, NM(45), SITE(33780), t54008, uint32_t(2)); }); });
(void)({ const Value t54013 = g_30052; set(c2_30030, NM(27), t54013, SITE(33781)); t54013; });
(void)({ const Value t54014 = c2_30030; invoke(t54014, NM(204), SITE(33782), nullptr, uint32_t(0)); });
(void)(l_30049->v = Value(array()));
return undefined;
}
// h4 118703
Value f3630(double i_32193, Value C7_32166) { Globals& G = *now_; 
return ({ const Value t59061[] = {get(C7_32166, NM(80), SITE(36860)), Value(i_32193)}; call(G.hash_268, undefined, t59061, uint32_t(2)); });
}
// function 123076
Value w3824(const Call& c) { (void)c;     Value v_33785 = c[0]; 
return Value((num(v_33785) * 0.7));
}
// villa_ 123384
Value f3858(Value K2_33985, Value P15_33986, Value a2_33987, Value w_33988, Value s2_33989, Value X_33990) { Globals& G = *now_; 
const Value t63093 = K2_33985; needObject(t63093); Value L5_33991 = get(t63093, NM(207), SITE(39111)); Value f3_33992 = ({ const Value t63094[] = {K2_33985}; call(G.near6_3171, undefined, t63094, uint32_t(1)); }); double b_33994 = (num(w_33988) * 0.62); Value ti_33995 = ({ Value t63095 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63095, double(i32((num(f3859(1.0, s2_33989)) * 4.0)) | i32(0.0))); }); Value tile2_33996 = ({ const Value t63096[] = {({ Value t63097 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63097, double(i32((num(f3859(2.0, s2_33989)) * 4.0)) | i32(0.0))); })}; call(f3_33992, undefined, t63096, uint32_t(1)); }); Value x_33997 = ({ Value t63099 = add(a2_33987, Value(0.5)); add(t63099, Value(({ double t63098 = ((num(w_33988) - b_33994) - 1.0); (t63098 * (less(f3859(3.0, s2_33989), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_33998 = 2.9;
(void)({ const Value t63100[] = {K2_33985, P15_33986, X_33990, x_33997, Value(b_33994), Value(5.7), Value(G.FZ_3957), Value(8.0), ({ const Value t63101[] = {({ const Value t63102 = ti_33995; ({ const Value t63103[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t63102, NM(16), SITE(39112), t63103, uint32_t(1)); }); })}; call(f3_33992, undefined, t63101, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63100, uint32_t(9)); });
(void)({ const Value t63104 = P15_33986; ({ const Value t63105[] = {x_33997, Value(0.0), Value(b_33994), Value(5.7), ({ const Value t63106[] = {ti_33995}; call(f3_33992, undefined, t63106, uint32_t(1)); })}; invoke(t63104, NM(476), SITE(39113), t63105, uint32_t(5)); }); });
(void)({ const Value t63107 = P15_33986; ({ const Value t63108[] = {Value((num(x_33997) - 0.6)), Value((y_33998 - 0.1)), Value((b_33994 + 1.2)), Value(0.2), ({ const Value t63109[] = {({ const Value t63110 = ti_33995; ({ const Value t63111[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t63110, NM(16), SITE(39114), t63111, uint32_t(1)); }); })}; call(f3_33992, undefined, t63109, uint32_t(1)); })}; invoke(t63107, NM(476), SITE(39115), t63108, uint32_t(5)); }); });
(void)({ const Value t63112 = P15_33986; ({ const Value t63113[] = {listed({listed({Value((num(x_33997) - 0.8)), Value(y_33998)}), listed({Value((num(x_33997) - 0.1)), Value((y_33998 + 0.7))}), listed({add(add(x_33997, Value(b_33994)), Value(0.1)), Value((y_33998 + 0.7))}), listed({add(add(x_33997, Value(b_33994)), Value(0.8)), Value(y_33998)})}), tile2_33996}; invoke(t63112, NM(562), SITE(39116), t63113, uint32_t(2)); }); });
(void)({ const Value t63114[] = {K2_33985, P15_33986, add(x_33997, Value(0.5)), Value(0.2), Value((b_33994 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_33989, made(SHAPE(615), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3911, undefined, t63114, uint32_t(10)); });
(void)({ const Value t63115[] = {K2_33985, P15_33986, add(x_33997, Value(0.5)), Value(3.4), Value((b_33994 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_33989, Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3911, undefined, t63115, uint32_t(10)); });
(void)({ const Value t63116 = P15_33986; ({ const Value t63117[] = {add(x_33997, Value((b_33994 * 0.3))), Value((y_33998 + 0.7)), Value((b_33994 * 0.6)), Value(0.8), ({ const Value t63118[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_33992, undefined, t63118, uint32_t(1)); })}; invoke(t63116, NM(476), SITE(39117), t63117, uint32_t(5)); }); });
if (((less(get(get(K2_33985, NM(501), SITE(39118)), NM(489), SITE(39119)), Value(0.05), 0) && less(get(L5_33991, NM(576), SITE(39120)), Value(0.4), 1)) && less(f3859(4.0, s2_33989), Value(0.6), 0))) {
{
(void)({ const Value t63119 = P15_33986; ({ const Value t63120[] = {add(x_33997, Value((b_33994 * 0.36))), Value((y_33998 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63121[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_33992, undefined, t63121, uint32_t(1)); }), Value(false)}; invoke(t63119, NM(476), SITE(39121), t63120, uint32_t(6)); }); });
(void)({ const Value t63122 = P15_33986; ({ const Value t63123[] = {add(add(x_33997, Value((b_33994 * 0.36))), Value(1.6)), Value((y_33998 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63124[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_33992, undefined, t63124, uint32_t(1)); }), Value(false)}; invoke(t63122, NM(476), SITE(39122), t63123, uint32_t(6)); }); });
}
}
(void)({ const Value t63125[] = {K2_33985, P15_33986, add(x_33997, Value((b_33994 / 2.0))), Value(b_33994), Value(5.6), Value(2.1), tile2_33996, made(SHAPE(621), {(less(f3859(5.0, s2_33989), Value(0.6), 0) ? TX(607) : TX(603)), Value(0.8), Value(0.5)})}; call(G.roof4_3913, undefined, t63125, uint32_t(8)); });
Value cx_33999 = (less(f3859(3.0, s2_33989), Value(0.5), 0) ? add(a2_33987, Value(((num(w_33988) - b_33994) / 2.0))) : add(({ Value t63126 = add(a2_33987, Value(b_33994)); add(t63126, Value(((num(w_33988) - b_33994) / 2.0))); }), Value(0.3)));
if (less(f3859(6.0, s2_33989), Value(0.6), 0)) {
{
(void)({ const Value t63127 = K2_33985; ({ const Value t63128[] = {made(SHAPE(562), {(less(f3859(7.0, s2_33989), Value(0.5), 0) ? TX(2437) : TX(2438)), s2_33989, add(X_33990, cx_33999), Value((less(f3859(8.0, s2_33989), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63129 = get(get(get(get(K2_33985, NM(500), SITE(39123)), NM(104), SITE(39124)), NM(827), SITE(39125)), NM(193), SITE(39126)); element(t63129, double(i32((num(f3859(9.0, s2_33989)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.4)), Value(function(w3862, "", 1, {K2_33985}, 2))}; invoke(t63127, NM(1596), SITE(39127), t63128, uint32_t(3)); }); });
(void)({ const Value t63130 = P15_33986; ({ const Value t63131[] = {listed({listed({listed({Value((num(cx_33999) - 1.7)), Value(0.0)}), listed({Value((num(cx_33999) - 1.7)), Value(2.3)}), listed({add(cx_33999, Value(1.9)), Value(2.5)})})}), ({ const Value t63132[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_33992, undefined, t63132, uint32_t(1)); }), Value(1.6)}; invoke(t63130, NM(210), SITE(39128), t63131, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63133[] = {K2_33985, P15_33986, cx_33999, Value(4.6), TX(2439), ({ const Value t63134[] = {s2_33989, Value(6.0)}; call(G.mod2_3958, undefined, t63134, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63133, uint32_t(6)); });
}
Value l_34000 = ({ const Value t63135[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_33992, undefined, t63135, uint32_t(1)); });
(void)({ const Value t63136 = P15_33986; ({ const Value t63137[] = {Value((num(a2_33987) - 0.2)), Value(0.0), Value((num(w_33988) * 0.4)), Value(1.2), l_34000}; invoke(t63136, NM(476), SITE(39129), t63137, uint32_t(5)); }); });
(void)({ const Value t63138 = P15_33986; ({ const Value t63139[] = {listed({listed({listed({Value((num(a2_33987) - 0.2)), Value(0.4)}), listed({Value(({ double t63140 = (num(a2_33987) - 0.2); (t63140 + (num(w_33988) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_33987) - 0.2)), Value(0.8)}), listed({Value(({ double t63141 = (num(a2_33987) - 0.2); (t63141 + (num(w_33988) * 0.4)); })), Value(0.8)})})}), ({ const Value t63142[] = {K2_33985, Value(0.16)}; call(G.shade9_3912, undefined, t63142, uint32_t(2)); }), Value(0.6)}; invoke(t63138, NM(210), SITE(39130), t63139, uint32_t(3)); }); });
{ double e_34005 = 0.0;
for (; (e_34005 < 3.0); (e_34005 = (e_34005 + 1.0))) {
(void)({ const Value t63144 = P15_33986; ({ const Value t63145[] = {({ const Value t63146[] = {Value(({ double t63147 = (num(s2_33989) * 5.0); (t63147 + e_34005); })), ({ Value t63148 = add(a2_33987, Value(0.5)); add(t63148, Value((e_34005 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t63146, uint32_t(7)); }), ({ const Value t63149[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_33992, undefined, t63149, uint32_t(1)); }), Value(false)}; invoke(t63144, NM(562), SITE(39131), t63145, uint32_t(3)); }); });
} }
return undefined;
}
Value w3858(const Call& c) { (void)c;  return Value(f3858(c[0], c[1], c[2], c[3], c[4], c[5])); }
// posthouse 124034
Value f3930(Value K2_34459, Value P15_34460, double a2_34461, double w_34462, double s2_34463, Value X_34464) { Globals& G = *now_; 
Value f3_34465 = ({ const Value t64244[] = {K2_34459}; call(G.near6_3171, undefined, t64244, uint32_t(1)); }); Value wood5_34467 = ({ const Value t64245[] = {({ Value t64246 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64246, double(i32((num(f3931(1.0, s2_34463)) * 3.0)) | i32(0.0))); })}; call(f3_34465, undefined, t64245, uint32_t(1)); }); Value t_34468 = ({ const Value t64247[] = {K2_34459}; call(G.hourOf_3893, undefined, t64247, uint32_t(1)); }); bool open11_34469 = (less(t_34468, Value(7.5), 1) && less(t_34468, Value(20.0), 0)); double y12_34470 = 2.75; double y2_34471 = 5.3;
(void)({ const Value t64248 = P15_34460; ({ const Value t64249[] = {Value((a2_34461 + 0.3)), Value(0.0), Value((w_34462 - 0.6)), Value(y12_34470), ({ const Value t64250[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34465, undefined, t64250, uint32_t(1)); })}; invoke(t64248, NM(476), SITE(39722), t64249, uint32_t(5)); }); });
(void)({ const Value t64251[] = {K2_34459, P15_34460, Value((a2_34461 + 0.5)), Value(0.3), Value((w_34462 * 0.4)), Value(2.05), wood5_34467, Value(s2_34463)}; call(G.lattice2_4005, undefined, t64251, uint32_t(8)); });
if ((open11_34469 && less(f3931(2.0, s2_34463), Value(0.7), 0))) {
{
(void)({ const Value t64252 = P15_34460; ({ const Value t64253[] = {Value((a2_34461 + (w_34462 * 0.5))), Value(0.1), Value((w_34462 * 0.4)), Value(2.2), ({ const Value t64254 = K2_34459; ({ const Value t64255[] = {({ const Value t64256 = K2_34459; ({ const Value t64257[] = {({ const Value t64258 = get(K2_34459, NM(207), SITE(39723)); ({ const Value t64259[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64258, NM(193), SITE(39724), t64259, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.8 * num(({ const Value t64260[] = {K2_34459}; call(G.eve3_3904, undefined, t64260, uint32_t(1)); }))) + 0.1))}; invoke(t64256, NM(556), SITE(39725), t64257, uint32_t(3)); }); })}; invoke(t64254, NM(555), SITE(39726), t64255, uint32_t(1)); }); })}; invoke(t64252, NM(476), SITE(39727), t64253, uint32_t(5)); }); });
{ double e_34474 = 0.0;
for (; (e_34474 < 4.0); (e_34474 = (e_34474 + 1.0))) {
(void)({ const Value t64262 = P15_34460; ({ const Value t64263[] = {Value(((a2_34461 + (w_34462 * 0.52)) + ((e_34474 * w_34462) * 0.09))), Value(0.1), Value((w_34462 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64264[] = {Value(s2_34463), Value(e_34474)}; call(G.hash_268, undefined, t64264, uint32_t(2)); }))))), ({ const Value t64265[] = {({ Value t64266 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64266, e_34474); })}; call(f3_34465, undefined, t64265, uint32_t(1)); }), Value(false)}; invoke(t64262, NM(476), SITE(39728), t64263, uint32_t(6)); }); });
} }
(void)({ const Value t64267[] = {K2_34459, P15_34460, Value((a2_34461 + (w_34462 * 0.5))), Value(2.4), Value((w_34462 * 0.4)), Value(0.7), ({ Value t64268 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64268, double(i32((num(f3931(3.0, s2_34463)) * 3.0)) | i32(0.0))); }), ({ const Value t64269[] = {listed({TX(2403), TX(2460), TX(2459), TX(2461), TX(2462), TX(2463)}), Value(s2_34463)}; call(G.turnOf2_3956, undefined, t64269, uint32_t(2)); })}; call(G.noren_3918, undefined, t64267, uint32_t(8)); });
}
} else {
(void)({ const Value t64270[] = {K2_34459, P15_34460, Value((a2_34461 + (w_34462 * 0.5))), Value(0.3), Value((w_34462 * 0.4)), Value(2.05), Value(5.0), Value(s2_34463), wood5_34467}; call(G.shoji_4004, undefined, t64270, uint32_t(9)); });
}
(void)({ const Value t64271 = P15_34460; ({ const Value t64272[] = {Value((a2_34461 - 0.1)), Value(y12_34470), Value((w_34462 + 0.2)), Value((y2_34471 - y12_34470)), ({ const Value t64273[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34465, undefined, t64273, uint32_t(1)); })}; invoke(t64271, NM(476), SITE(39729), t64272, uint32_t(5)); }); });
(void)({ const Value t64274 = P15_34460; ({ const Value t64275[] = {Value((a2_34461 - 0.2)), Value((y12_34470 - 0.1)), Value((w_34462 + 0.4)), Value(0.24), wood5_34467}; invoke(t64274, NM(476), SITE(39730), t64275, uint32_t(5)); }); });
(void)({ const Value t64276[] = {K2_34459, P15_34460, Value((a2_34461 + 0.2)), Value((y12_34470 + 0.5)), Value((w_34462 - 0.4)), Value(1.35), wood5_34467, Value((s2_34463 + 3.0)), Value(0.22)}; call(G.lattice2_4005, undefined, t64276, uint32_t(9)); });
(void)({ const Value t64277 = P15_34460; ({ const Value t64278[] = {listed({listed({listed({Value((a2_34461 - 0.15)), Value((y12_34470 + 0.55))}), listed({Value(((a2_34461 + w_34462) + 0.15)), Value((y12_34470 + 0.55))})})}), wood5_34467, Value(1.6)}; invoke(t64277, NM(210), SITE(39731), t64278, uint32_t(3)); }); });
Value top3_34472 = ({ const Value t64279[] = {({ const Value t64280 = K2_34459; ({ const Value t64281[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3931(5.0, s2_34463), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64280, NM(556), SITE(39732), t64281, uint32_t(3)); }); })}; call(f3_34465, undefined, t64279, uint32_t(1)); });
(void)({ const Value t64282[] = {K2_34459, P15_34460, Value((a2_34461 + (w_34462 / 2.0))), Value(w_34462), Value(y2_34471), Value(1.8), top3_34472, made(SHAPE(633), {TX(603), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3913, undefined, t64282, uint32_t(8)); });
if ((less(f3931(5.0, s2_34463), Value(0.5), 0) && less(get(P15_34460, NM(302), SITE(39733)), Value(4.0), 1))) {
{ double e_34475 = 0.0;
for (; (e_34475 < 10.0); (e_34475 = (e_34475 + 1.0))) {
(void)({ const Value t64284 = P15_34460; ({ const Value t64285[] = {({ const Value t64286[] = {Value((s2_34463 + e_34475)), Value((a2_34461 + (w_34462 * (0.06 + (0.098 * e_34475))))), Value(((y2_34471 + 0.45) + (0.62 * double(i32(e_34475) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3187, undefined, t64286, uint32_t(7)); }), ({ const Value t64287[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34465, undefined, t64287, uint32_t(1)); }), Value(false)}; invoke(t64284, NM(562), SITE(39734), t64285, uint32_t(3)); }); });
} }
}
if (less(f3931(6.0, s2_34463), Value(0.8), 0)) {
{
(void)({ const Value t64288 = P15_34460; ({ const Value t64289[] = {Value((a2_34461 + (w_34462 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64290 = K2_34459; ({ const Value t64291[] = {({ const Value t64292 = K2_34459; ({ const Value t64293[] = {({ const Value t64294 = get(K2_34459, NM(207), SITE(39735)); ({ const Value t64295[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64294, NM(193), SITE(39736), t64295, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64296[] = {K2_34459}; call(G.eve3_3904, undefined, t64296, uint32_t(1)); })}; invoke(t64292, NM(556), SITE(39737), t64293, uint32_t(3)); }); })}; invoke(t64290, NM(555), SITE(39738), t64291, uint32_t(1)); }); })}; invoke(t64288, NM(476), SITE(39739), t64289, uint32_t(5)); }); });
(void)({ const Value t64297[] = {K2_34459, P15_34460, ({ const Value t64298[] = {listed({TX(2464), TX(2460), TX(2465)}), f3931(7.0, s2_34463)}; call(G.pickOf3_3959, undefined, t64298, uint32_t(2)); }), Value(((a2_34461 + (w_34462 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64299 = K2_34459; ({ const Value t64300[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64299, NM(555), SITE(39740), t64300, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t64297, uint32_t(7)); });
if (less(({ const Value t64301[] = {K2_34459}; call(G.eve3_3904, undefined, t64301, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64302[] = {K2_34459, ({ const Value t64303 = P15_34460; ({ const Value t64304[] = {Value((a2_34461 + (w_34462 * 0.48)))}; invoke(t64303, NM(477), SITE(39741), t64304, uint32_t(1)); }); }), ({ const Value t64305 = P15_34460; ({ const Value t64306[] = {Value(1.9)}; invoke(t64305, NM(560), SITE(39742), t64306, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34460, NM(302), SITE(39743))))), G.WARM25_3885, Value((0.45 * num(({ const Value t64307[] = {K2_34459}; call(G.eve3_3904, undefined, t64307, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t64302, uint32_t(6)); });
}
}
}
if (less(f3931(8.0, s2_34463), Value(0.3), 0)) {
{
(void)({ const Value t64308 = P15_34460; ({ const Value t64309[] = {Value((a2_34461 + (w_34462 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64310[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34465, undefined, t64310, uint32_t(1)); })}; invoke(t64308, NM(476), SITE(39744), t64309, uint32_t(5)); }); });
{ double e_34476 = 0.0;
for (; (e_34476 < 4.0); (e_34476 = (e_34476 + 1.0))) {
(void)({ const Value t64312 = P15_34460; ({ const Value t64313[] = {({ const Value t64314[] = {Value(((s2_34463 * 3.0) + e_34476)), Value((((a2_34461 + (w_34462 * 0.1)) + 0.2) + (e_34476 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t64314, uint32_t(7)); }), ({ const Value t64315[] = {(truthy(double(i32(e_34476) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34465, undefined, t64315, uint32_t(1)); }), Value(false)}; invoke(t64312, NM(562), SITE(39745), t64313, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// strip6 129492
Value f4100(Value a2_35893, Value b2_35894, Box* last4_35856, Value now4_35870, Value L5_35830, Value m3_35885) { 
for (Walk t67399(listed({listed({last4_35856->v, a2_35893}), listed({last4_35856->v, b2_35894}), listed({now4_35870, b2_35894}), listed({last4_35856->v, a2_35893}), listed({now4_35870, b2_35894}), listed({now4_35870, a2_35893})})); t67399.next();) { const Value t67400 = listOf(t67399.now()); Value t_35895 = element(t67400, 0.0); Value k_35896 = element(t67400, 1.0);
(void)f4099(t_35895, k_35896, L5_35830, m3_35885);
}
return undefined;
}
// pt 129506
Value f4102(Value X_35909, Value o_35910, Value y_35911, Value C7_35906, Value sc_35897, Value out10_35899) { Globals& G = *now_; 
Value p_35912 = ({ const Value t67443 = C7_35906; ({ const Value t67444[] = {X_35909}; invoke(t67443, NM(75), SITE(41351), t67444, uint32_t(1)); }); });
if (!truthy(p_35912)) {
(void)({ const Value t67445 = C7_35906; ({ const Value t67446[] = {X_35909, (p_35912 = ({ const Value t67447 = sc_35897; ({ const Value t67448[] = {X_35909, out10_35899}; invoke(t67447, NM(178), SITE(41352), t67448, uint32_t(2)); }); }))}; invoke(t67445, NM(76), SITE(41353), t67446, uint32_t(2)); }); });
}
Value v_35913 = ({ const Value t67449[] = {p_35912, o_35910}; call(G.lay3_4147, undefined, t67449, uint32_t(2)); });
return listed({({ Value t67450 = get(p_35912, NM(7), SITE(41354)); add(t67450, element(v_35913, 0.0)); }), Value((num(y_35911) - num(get(out10_35899, NM(8), SITE(41355))))), ({ Value t67451 = get(p_35912, NM(493), SITE(41356)); add(t67451, element(v_35913, 1.0)); })});
}
// function 129726
Value w4125(const Call& c) { (void)c;     Value e_36107 = c[0]; 
return get(e_36107, NM(1195), SITE(41674));
}
// function 129831
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36192 = c[0]; 
return ({ const Value t68067[] = {sc_36110, get(e_36192, NM(1195), SITE(41920))}; call(G.A__4208, undefined, t68067, uint32_t(2)); });
}
// q2 130426
Value f4270(Value v_37046, Value A3_37033, Value along4_37036, Value u_37042, Value road7_37038, Value o_37043, Value dir_37044) { 
return listed({({ Value t69416 = ({ Value t69415 = ({ Value t69414 = element(A3_37033, 0.0); add(t69414, Value((num(element(along4_37036, 0.0)) * num(u_37042)))); }); add(t69415, Value((num(element(road7_37038, 0.0)) * num(o_37043)))); }); add(t69416, Value((num(element(dir_37044, 0.0)) * num(v_37046)))); }), ({ Value t69417 = element(A3_37033, 1.0); add(t69417, Value((num(element(along4_37036, 1.0)) * num(u_37042)))); }), ({ Value t69420 = ({ Value t69419 = ({ Value t69418 = element(A3_37033, 2.0); add(t69418, Value((num(element(along4_37036, 2.0)) * num(u_37042)))); }); add(t69419, Value((num(element(road7_37038, 1.0)) * num(o_37043)))); }); add(t69420, Value((num(element(dir_37044, 1.0)) * num(v_37046)))); })});
}
Value w4270(const Call& c) { (void)c; const Value A3_37033 = c.fn->held_()[0]; const Value along4_37036 = c.fn->held_()[1]; const Value u_37042 = c.fn->held_()[2]; const Value road7_37038 = c.fn->held_()[3]; const Value o_37043 = c.fn->held_()[4]; const Value dir_37044 = c.fn->held_()[5]; return Value(f4270(c[0], A3_37033, along4_37036, u_37042, road7_37038, o_37043, dir_37044)); }
// function 130606
Value w4307(const Call& c) { (void)c;     Value q2_37296 = c[0]; 
return Value((truthy(get(q2_37296, NM(487), SITE(43182))) ? 1.0 : 0.0));
}
// function 137191
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39487 = c.fn->held_()[0]; const double mid6_39489 = num(c.fn->held_()[1]);  Value s2_39496 = c[0]; 
return ({ const bool t73434 = (((({ Value t73426 = get(q2_39487, NM(321), SITE(45113)); less(t73426, Value((num(get(s2_39496, NM(321), SITE(45114))) - 0.35)), 1); }) && ({ Value t73427 = get(q2_39487, NM(322), SITE(45115)); less(t73427, add(get(s2_39496, NM(322), SITE(45116)), Value(0.35)), 0); })) && ({ Value t73428 = get(q2_39487, NM(368), SITE(45117)); less(t73428, Value((num(get(s2_39496, NM(368), SITE(45118))) - 0.5)), 1); })) && ({ Value t73429 = get(q2_39487, NM(369), SITE(45119)); less(t73429, add(get(s2_39496, NM(369), SITE(45120)), Value(0.25)), 0); })); !t73434 ? Value(t73434) : ({ const Value t73430[] = {get(s2_39496, NM(124), SITE(45121)), ({ const Value t73431[] = {Value(mid6_39489), add(get(s2_39496, NM(321), SITE(45122)), Value(0.02)), Value((num(get(s2_39496, NM(322), SITE(45123))) - 0.02))}; call(G.clamp4_264, undefined, t73431, uint32_t(3)); }), Value(({ double t73433 = (num(({ Value t73432 = get(q2_39487, NM(368), SITE(45124)); add(t73432, get(q2_39487, NM(369), SITE(45125))); })) / 2.0); Jmin(t73433, (num(get(s2_39496, NM(369), SITE(45126))) - 0.05)); }))}; call(G.inside10_4500, undefined, t73430, uint32_t(3)); }); });
}
// function 137491
Value w4598(const Call& c) { (void)c;     Value q2_39604 = c[0]; 
return get(q2_39604, NM(129), SITE(45522));
}
// function 137718
Value w4647(const Call& c) { (void)c;   const Value p_39795 = c.fn->held_()[0]; const Value q2_39796 = c.fn->held_()[1];  Value y2_39821 = c[0]; 
return listed({y2_39821, Value(f4646(y2_39821, p_39795, q2_39796))});
}
// function 138033
Value w4708(const Call& c) { (void)c;   const Value g_40136 = c.fn->held_()[0]; const Value card5_40127 = c.fn->held_()[1]; const double k_40133 = num(c.fn->held_()[2]);  const Value t74647 = listOf(c[0]); Value x_40152 = element(t74647, 0.0); Value y_40153 = element(t74647, 1.0); Value i_40154 = c[1]; 
return ({ const Value t74648 = g_40136; const Value t74649 = element(t74648, (truthy(i_40154) ? TX(257) : TX(258))); ({ const Value t74650[] = {Value(((num(x_40152) - num(get(card5_40127, NM(321), SITE(46240)))) * k_40133)), Value(((num(get(card5_40127, NM(369), SITE(46241))) - num(y_40153)) * k_40133))}; call(t74649, t74648, t74650, uint32_t(2)); }); });
}
// box11 140155
Value f4904(double X0_41424, Value X1_41425, double o0_41426, Value o1_41427, double y02_41428, double y12_41429, Value c2_41430, Value mid6_41431, Value L5_41376, Value out10_41377, Value cache2_41382, Value sc_41375) { if (missing(mid6_41431)) mid6_41431 = Value(0.0); 
double i_41432 = (less(Value((num(add(Value(o0_41426), o1_41427)) / 2.0)), mid6_41431, 1) ? Jmin(o0_41426, num(o1_41427)) : Jmax(o0_41426, num(o1_41427)));
(void)f4902(Value(X0_41424), Value(X0_41424), Value(o0_41426), o1_41427, Value(y02_41428), Value(y12_41429), f4900(c2_41430, 0.88), MISSING, L5_41376, out10_41377, cache2_41382, sc_41375);
(void)f4902(Value(X0_41424), X1_41425, Value(i_41432), Value(i_41432), Value(y02_41428), Value(y12_41429), f4900(c2_41430, 0.74), MISSING, L5_41376, out10_41377, cache2_41382, sc_41375);
(void)f4903(Value(X0_41424), X1_41425, Value(o0_41426), o1_41427, y12_41429, f4900(c2_41430, 1.05), MISSING, L5_41376, out10_41377, cache2_41382, sc_41375);
if ((y02_41428 > 1.7)) {
(void)f4903(Value(X0_41424), X1_41425, Value(o0_41426), o1_41427, y02_41428, f4900(c2_41430, 0.5), MISSING, L5_41376, out10_41377, cache2_41382, sc_41375);
}
return undefined;
}
// split3 143841
Value f5010(Value poly2_42099, Value f3_42100) { 
Value v_42101 = ({ const Value t77703 = poly2_42099; ({ const Value t77704[] = {Value(function(w5011, "", 1, {f3_42100}, 2))}; invoke(t77703, NM(16), SITE(48278), t77704, uint32_t(1)); }); });
if (truthy(({ const Value t77705 = v_42101; ({ const Value t77706[] = {Value(function(w5012, "", 1, {}, 2))}; invoke(t77705, NM(597), SITE(48279), t77706, uint32_t(1)); }); }))) {
return listed({null, poly2_42099});
}
if (truthy(({ const Value t77707 = v_42101; ({ const Value t77708[] = {Value(function(w5013, "", 1, {}, 2))}; invoke(t77707, NM(597), SITE(48280), t77708, uint32_t(1)); }); }))) {
return listed({poly2_42099, null});
}
Value a2_42102 = Value(array()); Value b_42103 = Value(array());
(void)({ const Value t77709 = poly2_42099; ({ const Value t77710[] = {Value(function(w5014, "", 2, {poly2_42099, v_42101, a2_42102, b_42103}, 2))}; invoke(t77709, NM(21), SITE(48281), t77710, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42102, SITE(48282)), Value(2.0), 1) ? a2_42102 : null), (less(lengthOf(b_42103, SITE(48283)), Value(2.0), 1) ? b_42103 : null)});
}
// function 143896
Value w5030(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42192 = c.fn->held_()[1]; const Value l_42190 = c.fn->held_()[2]; const Value e_42196 = c.fn->held_()[3];  Value v_42198 = c[0]; Value i_42199 = c[1]; 
while ((({ Value t77977 = h4_42197->v; less(t77977, Value((num(lengthOf(have3_42192, SITE(48415))) - 1.0)), 0); }) && less(element(have3_42192, add(h4_42197->v, Value(1.0))), i_42199, 2))) {
(h4_42197->v = Value((num(h4_42197->v) + 1.0)));
}
Value a2_42200 = element(have3_42192, h4_42197->v); Value b_42201 = element(have3_42192, ({ double t77978 = (num(lengthOf(have3_42192, SITE(48416))) - 1.0); Jmin(t77978, num(add(h4_42197->v, Value(1.0)))); }));
return ((less(i_42199, a2_42200, 2) || equal(a2_42200, b_42201)) ? element(element(l_42190, a2_42200), e_42196) : ({ const Value t77979[] = {element(element(l_42190, a2_42200), e_42196), element(element(l_42190, b_42201), e_42196), Value(({ double t77980 = (num(i_42199) - num(a2_42200)); (t77980 / (num(b_42201) - num(a2_42200))); }))}; call(G.mix3_265, undefined, t77979, uint32_t(3)); }));
}
// at19 143917
Value f5031(Value z_42214, double d_42215, Value y02_42209, Value y12_42210, Value trim__42144, Value two11_42129, Value body__42143, Value D11_42138, Value A3_42122, Value high4_42121, Value S44_42120) { 
Value o_42217 = f5032(0.6, y02_42209, y12_42210, z_42214, d_42215, trim__42144, two11_42129, body__42143, D11_42138, A3_42122, high4_42121, S44_42120);
return f5026((({ Value t77983 = lengthOf(({ const Value t77981 = o_42217; ({ const Value t77982[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t77981, NM(70), SITE(48417), t77982, uint32_t(1)); }); }), SITE(48418)); less(t77983, Value((num(lengthOf(o_42217, SITE(48419))) * 0.3)), 1); }) ? o_42217 : f5032(0.16, y02_42209, y12_42210, z_42214, d_42215, trim__42144, two11_42129, body__42143, D11_42138, A3_42122, high4_42121, S44_42120)), 2.0);
}
// dim15 144077
Value f5058(Value c2_42377, double k_42378) { Globals& G = *now_; 
return ({ const Value t78098[] = {({ const Value t78100 = ({ const Value t78099[] = {c2_42377}; call(G.hex8_4751, undefined, t78099, uint32_t(1)); }); ({ const Value t78101[] = {Value(function(w5059, "", 1, {Value(k_42378)}, 2))}; invoke(t78100, NM(16), SITE(48546), t78101, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78098, uint32_t(1)); });
}
// function 144079
Value w5061(const Call& c) { (void)c;   const Value n3_42355 = c.fn->held_()[0]; const Value o_42347 = c.fn->held_()[1];  const Value t78105 = listOf(c[0]); Value J4_42382 = element(t78105, 0.0); Value z_42383 = element(t78105, 1.0); Value i_42384 = element(t78105, 2.0); Value wear6_42385 = element(t78105, 3.0); Value hat3_42386 = element(t78105, 4.0); 
Value q2_42387 = add(n3_42355, Value((num(i_42384) * 5.0))); Value sk_42388 = (truthy(({ const Value t78108 = listed({TX(679), TX(175)}); ({ const Value t78109[] = {get(o_42347, NM(83), SITE(48548))}; invoke(t78108, NM(443), SITE(48549), t78109, uint32_t(1)); }); })) ? ({ Value t78106 = listed({TX(2711), TX(2712), TX(2713)}); element(t78106, Jmod(num(q2_42387), 3.0)); }) : ({ Value t78107 = listed({TX(2706), TX(2713), TX(2714)}); element(t78107, Jmod(num(q2_42387), 3.0)); }));
return made(SHAPE(757), {J4_42382, z_42383, ({ const Value t78110 = hat3_42386; !t78110.none() ? t78110 : Value((truthy(wear6_42385) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78115 = wear6_42385; truthy(t78115) ? t78115 : made(SHAPE(758), {({ Value t78111 = listed({TX(2715), TX(2716), TX(2717)}); element(t78111, Jmod(num(q2_42387), 3.0)); }), TX(2693), ({ Value t78112 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2718), TX(2705)}); element(t78112, Jmod(num(q2_42387), 6.0)); }), ({ Value t78113 = listed({TX(2719), TX(2720), TX(2721)}); element(t78113, Jmod(num(q2_42387), 3.0)); }), TX(676), sk_42388, sk_42388, sk_42388, (truthy(Jmod(num(q2_42387), 3.0)) ? sk_42388 : TX(678)), ({ Value t78114 = listed({TX(2707), TX(2722), TX(2708)}); element(t78114, Jmod(num(q2_42387), 3.0)); })}); })});
}
// wideH 144312
double f5097(Value y_42572, double zH_42497, Value E2_42459, Value w_42472, Value len3_42474, Value Ol_42482) { Globals& G = *now_; 
Value z_42573 = add(Value(zH_42497), y_42572); Value t_42574 = f5096(z_42573, Ol_42482, len3_42474); Value s2_42575 = get(E2_42459, NM(141), SITE(49188));
Value q2_42576 = Value(0.0);
{ double i_42577 = 1.0;
for (; ({ double t79211 = i_42577; less(Value(t79211), lengthOf(s2_42575, SITE(49189)), 0); }); (i_42577 = (i_42577 + 1.0))) {
if (({ double t79212 = (num(t_42574) - 3.0); less(Value(t79212), element(element(s2_42575, i_42577), 1.0), 2); })) {
{
(void)(q2_42576 = ({ const Value t79213[] = {element(element(s2_42575, (i_42577 - 1.0)), 0.0), element(element(s2_42575, i_42577), 0.0), ({ const Value t79214[] = {Value(({ double t79217 = ({ double t79215 = (num(t_42574) - 3.0); (t79215 - num(element(element(s2_42575, (i_42577 - 1.0)), 1.0))); }); (t79217 / Jmax(0.01, ({ Value t79216 = element(element(s2_42575, i_42577), 1.0); (num(t79216) - num(element(element(s2_42575, (i_42577 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79214, uint32_t(1)); })}; call(G.mix3_265, undefined, t79213, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79220 = ({ const Value t79218 = q2_42576; truthy(t79218) ? t79218 : Value((num(w_42472) / 2.0)); }); (num(t79220) * num(({ const Value t79219[] = {get(E2_42459, NM(142), SITE(49190)), Value((num(z_42573) / num(len3_42474)))}; call(G.line6_4752, undefined, t79219, uint32_t(2)); }))); });
}
Value w5097(const Call& c) { (void)c; const double zH_42497 = num(c.fn->held_()[0]); const Value E2_42459 = c.fn->held_()[1]; const Value w_42472 = c.fn->held_()[2]; const Value len3_42474 = c.fn->held_()[3]; const Value Ol_42482 = c.fn->held_()[4]; return Value(f5097(c[0], zH_42497, E2_42459, w_42472, len3_42474, Ol_42482)); }
// function 144929
Value w5228(const Call& c) { (void)c;   const Value s2_43343 = c.fn->held_()[0]; const Value M_2_43327 = c.fn->held_()[1]; const double S44_42468 = num(c.fn->held_()[2]); const double TT_42470 = num(c.fn->held_()[3]);  Value p_43362 = c[0]; 
return listed({Value(((6.0 + (({ double t79759 = ({ double t79758 = (num(element(p_43362, 0.0)) * num(s2_43343)); (t79758 - num(get(M_2_43327, NM(7), SITE(49437)))); }); (t79759 / num(get(M_2_43327, NM(4), SITE(49438)))); }) * 6.0)) / S44_42468)), Value((((S44_42468 - 6.0) - (({ double t79761 = ({ Value t79760 = element(p_43362, 1.0); (num(t79760) - num(get(M_2_43327, NM(8), SITE(49439)))); }); (t79761 / num(get(M_2_43327, NM(140), SITE(49440)))); }) * 6.0)) / TT_42470))});
}
// line10 148172
Value f5316(Value Z7_43946, double d_43947, double h4_43948, Value b_43934, double z_43931) { if (missing(h4_43948)) h4_43948 = 0.07; 
return ({ const Value t80717 = b_43934; ({ const Value t80718[] = {Value((z_43931 - num(Z7_43946))), Value(h4_43948), Value(d_43947)}; invoke(t80717, NM(2), SITE(50087), t80718, uint32_t(3)); }); });
}
// function 150854
Value w5351(const Call& c) { (void)c;   const Value P15_44124 = c.fn->held_()[0]; const double e_44194 = num(c.fn->held_()[1]);  const Value t81292 = listOf(c[0]); Value z_44195 = element(t81292, 0.0); Value w_44196 = element(t81292, 1.0); Value h4_44197 = element(t81292, 2.0); 
return ({ const Value t81293[] = {Value((e_44194 * num(w_44196))), Value((num(h4_44197) - 0.012)), z_44195}; call(P15_44124, undefined, t81293, uint32_t(3)); });
}
// person4 151747
Value f5360(Value c2_44325, Value X_44326, Value ground8_44327, Value k_44328, Value a2_44329) { Globals& G = *now_; 
Value s2_44330 = get(a2_44329, NM(103), SITE(50589)); Value L5_44331 = get(a2_44329, NM(256), SITE(50590));
(void)(G.Fx_5058 = X_44326);
(void)(G.Fy_5059 = (num(ground8_44327) - (num(get(a2_44329, NM(8), SITE(50591))) * num(k_44328))));
(void)(G.Fk_5060 = k_44328);
(void)(G.Fc_5061 = std::cos(num(get(a2_44329, NM(169), SITE(50592)))));
(void)(G.Fs_5062 = std::sin(num(get(a2_44329, NM(169), SITE(50593)))));
double near15_44332 = ((G.Fc_5061 >= 0.0) ? 1.0 : 0.0); bool back6_44333 = (G.Fs_5062 < (-0.5)); bool thin4_44334 = less(k_44328, Value(14.0), 0); Value lean6_44335 = element(s2_44330, 1.0); double shx_44336 = (std::sin(num(lean6_44335)) * G.TR2_5033); Value shy_44337 = ({ Value t81460 = element(s2_44330, 0.0); add(t81460, Value((std::cos(num(lean6_44335)) * G.TR2_5033))); }); Value nod_44338 = ({ double t81461 = (num(lean6_44335) * 0.6); add(Value(t81461), element(s2_44330, 2.0)); }); double hx7_44339 = ((shx_44336 + (std::sin(num(lean6_44335)) * 0.1)) + (std::sin(num(nod_44338)) * 0.15)); Value hy2_44340 = add(add(shy_44337, Value(0.07)), Value((std::cos(num(nod_44338)) * 0.15))); Value far8_44341 = ((std::fabs(G.Fc_5061) < 0.5) ? get(L5_44331, NM(49), SITE(50594)) : TX(2773));
(void)({ const Value t81462 = c2_44325; invoke(t81462, NM(35), SITE(50595), nullptr, uint32_t(0)); });
(void)({ const Value t81464 = ({ const Value t81463 = TX(225); set(c2_44325, NM(303), t81463, SITE(50596)); t81463; }); set(c2_44325, NM(325), t81464, SITE(50597)); t81464; });
if (({ Value t81465 = get(a2_44329, NM(375), SITE(50598)); !equal(t81465, ({ 0.0; undefined; })); })) {
(void)({ const Value t81466 = c2_44325; const Value t81468 = get(t81466, NM(30), SITE(50599)); const double t81469 = (num(t81468) * num(get(a2_44329, NM(375), SITE(50600)))); set(t81466, NM(30), Value(t81469), SITE(50601)); t81469; });
}
(void)f5358(c2_44325, a2_44329, (1.0 - near15_44332), shx_44336, shy_44337, far8_44341);
if (back6_44333) {
(void)f5358(c2_44325, a2_44329, near15_44332, shx_44336, shy_44337, get(L5_44331, NM(49), SITE(50602)));
}
if (truthy(({ const Value t81470 = get(a2_44329, NM(84), SITE(50603)); !truthy(t81470) ? t81470 : Value((back6_44333 || ((equal(get(a2_44329, NM(84), SITE(50604)), TX(2774)) || equal(get(a2_44329, NM(84), SITE(50605)), TX(267))) && (near15_44332 == 1.0)))); }))) {
(void)f5365(c2_44325, a2_44329, k_44328);
}
(void)f5359(c2_44325, a2_44329, (1.0 - near15_44332), far8_44341);
(void)f5359(c2_44325, a2_44329, near15_44332, get(L5_44331, NM(49), SITE(50606)));
(void)({ double t81477 = (0.17 + (0.12 * std::fabs(G.Fs_5062))); Value t81478 = ({ const Value t81471[] = {Value(0.0), Value(0.0)}; call(G.fx_5063, undefined, t81471, uint32_t(2)); }); Value t81479 = ({ const Value t81472[] = {add(element(s2_44330, 0.0), Value(0.02))}; call(G.fy_5064, undefined, t81472, uint32_t(1)); }); Value t81480 = ({ const Value t81473[] = {Value((shx_44336 * 0.5)), Value(0.0)}; call(G.fx_5063, undefined, t81473, uint32_t(2)); }); Value t81481 = ({ const Value t81474[] = {Value((num(add(element(s2_44330, 0.0), shy_44337)) / 2.0))}; call(G.fy_5064, undefined, t81474, uint32_t(1)); }); Value t81482 = ({ const Value t81475[] = {Value(shx_44336), Value(0.0)}; call(G.fx_5063, undefined, t81475, uint32_t(2)); }); Value t81483 = ({ const Value t81476[] = {Value((num(shy_44337) - 0.08))}; call(G.fy_5064, undefined, t81476, uint32_t(1)); }); Value t81484 = get(L5_44331, NM(49), SITE(50607)); f5357(c2_44325, t81477, t81478, t81479, t81480, t81481, t81482, t81483, t81484, get(L5_44331, NM(204), SITE(50608))); });
if ((equal(get(a2_44329, NM(478), SITE(50609)), TX(2775)) && !thin4_44334)) {
{
(void)({ const Value t81485 = get(L5_44331, NM(297), SITE(50610)); set(c2_44325, NM(289), t81485, SITE(50611)); t81485; });
(void)({ const double t81486 = Jmax(1.0, (0.045 * num(k_44328))); set(c2_44325, NM(290), Value(t81486), SITE(50612)); t81486; });
(void)({ const Value t81487 = c2_44325; invoke(t81487, NM(119), SITE(50613), nullptr, uint32_t(0)); });
(void)({ const Value t81488 = c2_44325; ({ const Value t81489[] = {({ const Value t81490[] = {Value(((shx_44336 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5063, undefined, t81490, uint32_t(2)); }), ({ const Value t81491[] = {add(element(s2_44330, 0.0), Value(0.27))}; call(G.fy_5064, undefined, t81491, uint32_t(1)); })}; invoke(t81488, NM(326), SITE(50614), t81489, uint32_t(2)); }); });
(void)({ const Value t81492 = c2_44325; ({ const Value t81493[] = {({ const Value t81494[] = {Value(((shx_44336 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5063, undefined, t81494, uint32_t(2)); }), ({ const Value t81495[] = {add(element(s2_44330, 0.0), Value(0.27))}; call(G.fy_5064, undefined, t81495, uint32_t(1)); })}; invoke(t81492, NM(276), SITE(50615), t81493, uint32_t(2)); }); });
(void)({ const Value t81496 = c2_44325; invoke(t81496, NM(291), SITE(50616), nullptr, uint32_t(0)); });
}
}
Value HX_44342 = ({ const Value t81497[] = {Value(hx7_44339), Value(0.0)}; call(G.fx_5063, undefined, t81497, uint32_t(2)); }); Value HY_44343 = ({ const Value t81498[] = {hy2_44340}; call(G.fy_5064, undefined, t81498, uint32_t(1)); }); double R6_44344 = ({ double t81499 = (less(k_44328, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81499, ((truthy(get(a2_44329, NM(310), SITE(50617))) ? 0.148 : 0.112) * num(k_44328))); });
(void)({ const double t81500 = (less(k_44328, Value(11.0), 0) ? 0.7 : (thin4_44334 ? 1.0 : 1.2)); set(c2_44325, NM(290), Value(t81500), SITE(50618)); t81500; });
(void)({ const Value t81501 = get(L5_44331, NM(49), SITE(50619)); set(c2_44325, NM(289), t81501, SITE(50620)); t81501; });
(void)({ const Value t81503 = (truthy(({ const Value t81502 = get(a2_44329, NM(310), SITE(50623)); !truthy(t81502) ? t81502 : get(L5_44331, NM(198), SITE(50624)); })) ? get(L5_44331, NM(297), SITE(50621)) : get(L5_44331, NM(284), SITE(50622))); set(c2_44325, NM(27), t81503, SITE(50625)); t81503; });
(void)({ const Value t81504 = c2_44325; invoke(t81504, NM(119), SITE(50626), nullptr, uint32_t(0)); });
(void)({ const Value t81505 = c2_44325; ({ const Value t81506[] = {HX_44342, HY_44343, Value(R6_44344), Value(0.0), Value(G.TAU63_5010)}; invoke(t81505, NM(275), SITE(50627), t81506, uint32_t(5)); }); });
(void)({ const Value t81507 = c2_44325; invoke(t81507, NM(204), SITE(50628), nullptr, uint32_t(0)); });
(void)({ const Value t81508 = c2_44325; invoke(t81508, NM(291), SITE(50629), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44329, NM(310), SITE(50630))) && !thin4_44334)) {
{
double d_44345 = ((G.Fc_5061 < 0.0) ? M_PI : 0.0); double open11_44346 = (back6_44333 ? 0.0 : ((std::fabs(G.Fc_5061) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81509 = get(L5_44331, NM(283), SITE(50631)); set(c2_44325, NM(27), t81509, SITE(50632)); t81509; });
(void)({ const Value t81510 = c2_44325; invoke(t81510, NM(119), SITE(50633), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5061) > 0.5) && !back6_44333)) {
(void)({ const Value t81511 = c2_44325; ({ const Value t81512[] = {HX_44342, HY_44343, Value(R6_44344), Value((truthy(d_44345) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44345) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81511, NM(275), SITE(50634), t81512, uint32_t(5)); }); });
} else {
(void)({ const Value t81513 = c2_44325; ({ const Value t81514[] = {HX_44342, HY_44343, Value(R6_44344), Value((back6_44333 ? 0.0 : (M_PI + (0.25 * open11_44346)))), Value((back6_44333 ? G.TAU63_5010 : ((-0.25) * open11_44346)))}; invoke(t81513, NM(275), SITE(50635), t81514, uint32_t(5)); }); });
}
(void)({ const Value t81515 = c2_44325; invoke(t81515, NM(277), SITE(50636), nullptr, uint32_t(0)); });
(void)({ const Value t81516 = c2_44325; invoke(t81516, NM(204), SITE(50637), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81518 = ({ const Value t81517 = get(a2_44329, NM(310), SITE(50638)); !truthy(t81517) ? t81517 : Value(!thin4_44334); }); !truthy(t81518) ? t81518 : Value(!back6_44333); }))) {
{
(void)({ const Value t81519 = (truthy(get(L5_44331, NM(198), SITE(50640))) ? TX(2776) : get(L5_44331, NM(297), SITE(50639))); set(c2_44325, NM(27), t81519, SITE(50641)); t81519; });
(void)({ const Value t81520 = get(L5_44331, NM(49), SITE(50642)); set(c2_44325, NM(289), t81520, SITE(50643)); t81520; });
(void)({ const double t81521 = 0.9; set(c2_44325, NM(290), Value(t81521), SITE(50644)); t81521; });
(void)({ const Value t81522 = c2_44325; invoke(t81522, NM(35), SITE(50645), nullptr, uint32_t(0)); });
(void)({ const Value t81523 = c2_44325; ({ const Value t81524[] = {HX_44342, HY_44343}; invoke(t81523, NM(187), SITE(50646), t81524, uint32_t(2)); }); });
double d_44347 = ((G.Fc_5061 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81525 = c2_44325; ({ const Value t81526[] = {Value(({ double t81527 = (num(nod_44338) * d_44347); (t81527 * std::fabs(G.Fc_5061)); }))}; invoke(t81525, NM(279), SITE(50647), t81526, uint32_t(1)); }); });
(void)({ const Value t81528 = c2_44325; invoke(t81528, NM(119), SITE(50648), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44331, NM(198), SITE(50649)))) {
{
(void)({ const Value t81529 = c2_44325; ({ const Value t81530[] = {Value(0.0), Value(0.0), Value((R6_44344 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81529, NM(275), SITE(50650), t81530, uint32_t(5)); }); });
(void)({ const Value t81531 = c2_44325; invoke(t81531, NM(204), SITE(50651), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5061) > 0.5)) {
{
(void)({ const Value t81532 = c2_44325; ({ const Value t81533[] = {Value(((d_44347 * R6_44344) * 0.28)), Value(((-R6_44344) * 0.36))}; invoke(t81532, NM(326), SITE(50652), t81533, uint32_t(2)); }); });
(void)({ const Value t81534 = c2_44325; ({ const Value t81535[] = {Value(((d_44347 * R6_44344) * 0.92)), Value(((-R6_44344) * 0.3))}; invoke(t81534, NM(276), SITE(50653), t81535, uint32_t(2)); }); });
(void)({ const Value t81536 = c2_44325; ({ const Value t81537[] = {Value(((d_44347 * R6_44344) * 0.96)), Value((R6_44344 * 0.2))}; invoke(t81536, NM(276), SITE(50654), t81537, uint32_t(2)); }); });
(void)({ const Value t81538 = c2_44325; ({ const Value t81539[] = {Value(((d_44347 * R6_44344) * 0.34)), Value((R6_44344 * 0.24))}; invoke(t81538, NM(276), SITE(50655), t81539, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81540 = c2_44325; ({ const Value t81541[] = {Value((((-R6_44344) * 0.62) + ((G.Fc_5061 * R6_44344) * 0.3))), Value(((-R6_44344) * 0.36)), Value((R6_44344 * 1.24)), Value((R6_44344 * 0.56))}; invoke(t81540, NM(120), SITE(50656), t81541, uint32_t(4)); }); });
}
(void)({ const Value t81542 = c2_44325; invoke(t81542, NM(277), SITE(50657), nullptr, uint32_t(0)); });
(void)({ const Value t81543 = c2_44325; invoke(t81543, NM(204), SITE(50658), nullptr, uint32_t(0)); });
(void)({ const Value t81544 = c2_44325; invoke(t81544, NM(291), SITE(50659), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81545 = c2_44325; invoke(t81545, NM(40), SITE(50660), nullptr, uint32_t(0)); });
}
}
if (!back6_44333) {
{
(void)f5358(c2_44325, a2_44329, near15_44332, shx_44336, shy_44337, get(L5_44331, NM(49), SITE(50661)));
if ((std::fabs(G.Fc_5061) < 0.5)) {
(void)f5358(c2_44325, a2_44329, (1.0 - near15_44332), shx_44336, shy_44337, get(L5_44331, NM(49), SITE(50662)));
}
if (truthy(({ const Value t81546 = get(a2_44329, NM(84), SITE(50663)); !truthy(t81546) ? t81546 : Value(!((equal(get(a2_44329, NM(84), SITE(50664)), TX(2774)) || equal(get(a2_44329, NM(84), SITE(50665)), TX(267))) && (near15_44332 == 1.0))); }))) {
(void)f5365(c2_44325, a2_44329, k_44328);
}
}
}
(void)({ const Value t81547 = c2_44325; invoke(t81547, NM(40), SITE(50666), nullptr, uint32_t(0)); });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3], c[4])); }
// absorb 159810
double f5452(double f3_44969, Value T6_44970, Value hum2_44971) { if (missing(T6_44970)) T6_44970 = Value(15.0); if (missing(hum2_44971)) hum2_44971 = Value(65.0); 
Value K2_44972 = add(T6_44970, Value(273.15)); double r4_44973 = (num(K2_44972) / 293.15); double sat_44974 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_44972)), 1.261)) + 4.6151)); double h4_44975 = (num(hum2_44971) * sat_44974); double fO_44976 = (24.0 + (((40400.0 * h4_44975) * (0.02 + h4_44975)) / (0.391 + h4_44975))); double fN_44977 = (Jpow(r4_44973, (-0.5)) * (9.0 + ((280.0 * h4_44975) * std::exp(((-4.17) * (Jpow(r4_44973, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_44969) * f3_44969) * ((1.84e-11 * std::sqrt(r4_44973)) + (Jpow(r4_44973, (-2.5)) * ({ double t82737 = ((0.01275 * std::exp(((-2239.1) / num(K2_44972)))) / (fO_44976 + ((f3_44969 * f3_44969) / fO_44976))); (t82737 + ((0.1068 * std::exp(((-3352.0) / num(K2_44972)))) / (fN_44977 + ((f3_44969 * f3_44969) / fN_44977)))); }))));
}
// keeps 172229
Value w5703(const Call& c) { (void)c;   Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45896 = c.fn->held_()[1];  Value s2_46033 = c[0]; Value id_46034 = c[1]; 
return Value(((equal(id_46034, TX(3234)) && (f5687(s2_46033, D11_45896) > 2.0)) && ({ double t84974 = f5687(s2_46033, D11_45896); less(Value(t84974), add(({ const Value t84973 = ({ Value t84971; t84971 = ({ const Value t84972 = get(get(s2_46033, NM(2197), SITE(53646)), NM(142), SITE(53647)); if (t84972.none()) goto L84970; get(t84972, NM(2208), SITE(53648)); }); L84970: t84971; }); !t84973.none() ? t84973 : Value(11.0); }), Value(1.0)), 0); })));
}
// on14 172910
Value f5775(Value k_46309, Value mine7_46300, Value car3_46297, Value out10_46304) { 
if (truthy(({ const Value t85705 = mine7_46300; !truthy(t85705) ? t85705 : Value(!truthy(element(get(car3_46297, NM(2059), SITE(54332)), k_46309))); }))) {
(void)({ const Value t85706 = out10_46304; ({ const Value t85707[] = {k_46309}; invoke(t85706, NM(2), SITE(54333), t85707, uint32_t(1)); }); });
}
return undefined;
}
// function 174650
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46694 = c.fn->held_()[0];  Value x_46700 = c[0]; Value y_46701 = c[1]; 
return Value(({ Value t87107 = ({ const Value t87105[] = {element(get(e_46694, NM(2334), SITE(55578)), x_46700)}; call(G.isRival_5827, undefined, t87105, uint32_t(1)); }); (num(t87107) - num(({ const Value t87106[] = {element(get(e_46694, NM(2334), SITE(55579)), y_46701)}; call(G.isRival_5827, undefined, t87106, uint32_t(1)); }))); }));
}
// function 175222
Value w5935(const Call& c) { (void)c;     Value id_46914 = c[0]; 
return id_46914;
}
// function 175477
Value w5982(const Call& c) { (void)c;     Value x_47026 = c[0]; 
return element(x_47026, 1.0);
}
// floor9 176231
Value f6009(Value c2_47097, double h4_47098, Value p2_47086, double x02_47080, double y02_47081, double W9_47078) { if (missing(h4_47098)) h4_47098 = 0.062; 
return ({ const Value t88899 = p2_47086; ({ const Value t88900[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(h4_47098), c2_47097, Value(0.0)}; invoke(t88899, NM(61), SITE(57384), t88900, uint32_t(6)); }); });
}
// ground7 176652
Value f6072(Value x_47312, Value V5_47313, Value P15_47314, Value s2_47315, Value p_47316, Value R6_47317) { Globals& G = *now_; 
const Value t89291 = V5_47313; needObject(t89291); Value k_47318 = get(t89291, NM(152), SITE(57605)); Value X_47319 = get(t89291, NM(477), SITE(57606)); Value g_47320 = get(t89291, NM(8), SITE(57607)); Value w_47321 = get(t89291, NM(4), SITE(57608)); Value h4_47322 = get(t89291, NM(140), SITE(57609)); const Value t89292 = listOf(get(P15_47314, NM(648), SITE(57610))); Value a2_47323 = element(t89292, 0.0); Value b_47324 = element(t89292, 1.0);
Value G22_47325 = ({ const Value t89293 = x_47312; ({ const Value t89294[] = {Value(0.0), g_47320, Value(0.0), h4_47322}; invoke(t89293, NM(301), SITE(57611), t89294, uint32_t(4)); }); });
(void)({ const Value t89295 = G22_47325; ({ const Value t89296[] = {Value(0.0), TX(4167)}; invoke(t89295, NM(45), SITE(57612), t89296, uint32_t(2)); }); });
(void)({ const Value t89297 = G22_47325; ({ const Value t89298[] = {Value(0.5), TX(4168)}; invoke(t89297, NM(45), SITE(57613), t89298, uint32_t(2)); }); });
(void)({ const Value t89299 = G22_47325; ({ const Value t89300[] = {Value(1.0), TX(4169)}; invoke(t89299, NM(45), SITE(57614), t89300, uint32_t(2)); }); });
(void)({ const Value t89301 = G22_47325; set(x_47312, NM(27), t89301, SITE(57615)); t89301; });
(void)({ const Value t89302 = x_47312; ({ const Value t89303[] = {Value(0.0), g_47320, w_47321, Value((num(h4_47322) - num(g_47320)))}; invoke(t89302, NM(46), SITE(57616), t89303, uint32_t(4)); }); });
{ double n3_47327 = double(i32(((num(w_47321) * (num(h4_47322) - num(g_47320))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89305 = n3_47327; n3_47327 = (t89305 - 1.0); t89305; })); ) {
{
(void)({ const Value t89307 = ({ Value t89306 = listed({TX(4170), TX(4171), TX(4172)}); element(t89306, Jmod(n3_47327, 3.0)); }); set(x_47312, NM(27), t89307, SITE(57617)); t89307; });
double r4_47328 = (0.6 + (num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89308 = x_47312; ({ const Value t89309[] = {Value((num(call(R6_47317, undefined, nullptr, uint32_t(0))) * num(w_47321))), ({ Value t89311 = add(g_47320, Value((0.16 * num(k_47318)))); add(t89311, Value(({ Value t89310 = call(R6_47317, undefined, nullptr, uint32_t(0)); (num(t89310) * (num(h4_47322) - num(g_47320))); }))); }), Value((r4_47328 * 1.7)), Value(r4_47328)}; invoke(t89308, NM(46), SITE(57618), t89309, uint32_t(4)); }); });
}
} }
{ double n3_47329 = 0.0;
for (; (n3_47329 < 16.0); (n3_47329 = (n3_47329 + 1.0))) {
{
(void)({ const Value t89313 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4173)}); set(x_47312, NM(27), t89313, SITE(57619)); t89313; });
(void)({ const Value t89314 = x_47312; invoke(t89314, NM(119), SITE(57620), nullptr, uint32_t(0)); });
(void)({ const Value t89315 = x_47312; ({ const Value t89316[] = {Value((num(call(R6_47317, undefined, nullptr, uint32_t(0))) * num(w_47321))), add(g_47320, Value(((0.3 + (num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47318)))), Value(((0.02 + (num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47318))), Value(((0.015 + (num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47318))), call(R6_47317, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_5996}; invoke(t89315, NM(324), SITE(57621), t89316, uint32_t(7)); }); });
(void)({ const Value t89317 = x_47312; invoke(t89317, NM(204), SITE(57622), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89318 = (num(a2_47323) - 0.75); f6073(Value(t89318), 0.52, Value(function(w6075, "", 1, {}, 2)), 0.3, MISSING, p_47316, X_47319, g_47320, k_47318); });
(void)({ double t89319 = (num(a2_47323) - 1.35); f6073(Value(t89319), 0.95, Value(function(w6076, "", 1, {}, 2)), 1.2, MISSING, p_47316, X_47319, g_47320, k_47318); });
(void)({ Value t89320 = add(b_47324, Value(0.55)); f6073(t89320, 0.66, Value(function(w6077, "", 1, {}, 2)), (-0.7), MISSING, p_47316, X_47319, g_47320, k_47318); });
(void)({ Value t89321 = add(b_47324, Value(1.3)); f6073(t89321, 1.12, Value(function(w6078, "", 1, {}, 2)), MISSING, MISSING, p_47316, X_47319, g_47320, k_47318); });
if (equal(get(s2_47315, NM(2397), SITE(57623)), TX(1079))) {
(void)({ Value t89322 = add(b_47324, Value(0.95)); f6073(t89322, 0.4, Value(function(w6079, "", 1, {}, 2)), 1.1, MISSING, p_47316, X_47319, g_47320, k_47318); });
}
(void)(G22_47325 = ({ const Value t89323 = x_47312; ({ const Value t89324[] = {Value(0.0), g_47320, Value(0.0), add(g_47320, Value((0.16 * num(k_47318))))}; invoke(t89323, NM(301), SITE(57624), t89324, uint32_t(4)); }); }));
(void)({ const Value t89325 = G22_47325; ({ const Value t89326[] = {Value(0.0), TX(4174)}; invoke(t89325, NM(45), SITE(57625), t89326, uint32_t(2)); }); });
(void)({ const Value t89327 = G22_47325; ({ const Value t89328[] = {Value(1.0), TX(4175)}; invoke(t89327, NM(45), SITE(57626), t89328, uint32_t(2)); }); });
(void)({ const Value t89329 = G22_47325; set(x_47312, NM(27), t89329, SITE(57627)); t89329; });
(void)({ const Value t89330 = x_47312; ({ const Value t89331[] = {Value(0.0), g_47320, w_47321, Value((0.16 * num(k_47318)))}; invoke(t89330, NM(46), SITE(57628), t89331, uint32_t(4)); }); });
{ double n3_47346 = double(i32((num(w_47321) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89333 = n3_47346; n3_47346 = (t89333 - 1.0); t89333; })); ) {
{
(void)({ const Value t89334 = (truthy(double(i32(n3_47346) & i32(1.0))) ? TX(4176) : TX(4177)); set(x_47312, NM(27), t89334, SITE(57629)); t89334; });
(void)({ const Value t89335 = x_47312; ({ const Value t89336[] = {Value((num(call(R6_47317, undefined, nullptr, uint32_t(0))) * num(w_47321))), ({ Value t89337 = add(g_47320, Value(2.0)); add(t89337, Value(((num(call(R6_47317, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47318)))); }), Value(1.6), Value(1.0)}; invoke(t89335, NM(46), SITE(57630), t89336, uint32_t(4)); }); });
}
} }
(void)({ const Value t89338 = TX(4178); set(x_47312, NM(27), t89338, SITE(57631)); t89338; });
(void)({ const Value t89339 = x_47312; ({ const Value t89340[] = {Value(0.0), g_47320, w_47321, Value(1.0)}; invoke(t89339, NM(46), SITE(57632), t89340, uint32_t(4)); }); });
(void)({ const Value t89341 = p_47316; ({ const Value t89342[] = {({ const Value t89343[] = {a2_47323}; call(X_47319, undefined, t89343, uint32_t(1)); }), g_47320, Value(function(w6080, "", 1, {b_47324, a2_47323}, 2))}; invoke(t89341, NM(81), SITE(57633), t89342, uint32_t(3)); }); });
return undefined;
}
// outBelow 177566
Value f6136(Value c2_47573, Value what_47574, Value ACTS3_47575) { Globals& G = *now_; 
const Value t89811 = c2_47573; needObject(t89811); Value G22_47576 = get(t89811, NM(703), SITE(57958)); Value i1_47577 = ({ const Value t89812 = get(c2_47573, NM(2419), SITE(57959)); !t89812.none() ? t89812 : get(G22_47576, NM(495), SITE(57960)); }); Value i2_47578 = ({ const Value t89813 = get(c2_47573, NM(2420), SITE(57961)); !t89813.none() ? t89813 : get(G22_47576, NM(495), SITE(57962)); }); bool swap4_47579 = equal(what_47574, TX(3019)); double H7_47580 = ({ Value t89816 = element(({ const Value t89814[] = {i1_47577}; call(G.engineSize_2425, undefined, t89814, uint32_t(1)); }), 1.0); Jmax(num(t89816), num((swap4_47579 ? element(({ const Value t89815[] = {i2_47578}; call(G.engineSize_2425, undefined, t89815, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47581 = ({ const Value t89817[] = {G22_47576, Value(H7_47580)}; call(G.highFor_6051, undefined, t89817, uint32_t(2)); }); Value X_47582 = get(G22_47576, NM(2134), SITE(57963)); Value y02_47583 = add(up6_47581, Value(0.2)); double y12_47584 = 0.18; double end2_47585 = (num(get(G22_47576, NM(394), SITE(57964))) - 0.62); double mx_47586 = ((num(get(G22_47576, NM(394), SITE(57965))) - 0.62) - 0.86); Value a2_47587 = (swap4_47579 ? ({ const Value t89818 = ACTS3_47575; ({ const Value t89819[] = {({ Obj* t89820 = object(2); copyInto(t89820, c2_47573); t89820->put(NM(425), TX(3154)); Value{t89820}; })}; invoke(t89818, NM(1996), SITE(57966), t89819, uint32_t(1)); }); }) : null); double T1_47588 = (swap4_47579 ? 3.75 : 9.0);
Value at19_47589 = Value(function(w6137, "at19", 1, {Value(T1_47588), y02_47583, Value(y12_47584), Value(swap4_47579), X_47582, Value(end2_47585), c2_47573, Value(mx_47586), up6_47581, i1_47577, i2_47578}, 2));
if (!swap4_47579) {
return made(SHAPE(1007), {TX(1563), listed({add(get(G22_47576, NM(394), SITE(57967)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t89821 = get(c2_47573, NM(1473), SITE(57968)); truthy(t89821) ? t89821 : get(c2_47573, NM(425), SITE(57969)); }), TX(1563)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4248), Value(0.0), Value(0.5), Value(4.4)})}), at19_47589});
}
return ({ Obj* t89822 = object(6); copyInto(t89822, a2_47587); t89822->put(NM(2414), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t89822->put(NM(210), ({ const Value t89823 = get(a2_47587, NM(210), SITE(57970)); ({ const Value t89824[] = {Value(function(w6141, "", 1, {c2_47573}, 2))}; invoke(t89823, NM(16), SITE(57971), t89824, uint32_t(1)); }); })); t89822->put(NM(603), Value(function(w6142, "view", 1, {G22_47576, a2_47587}, 2))); t89822->put(NM(2412), ({ const Value t89825 = get(a2_47587, NM(2412), SITE(57972)); ({ const Value t89826[] = {Value(function(w6143, "", 1, {}, 2))}; invoke(t89825, NM(70), SITE(57973), t89826, uint32_t(1)); }); })); t89822->put(NM(81), Value(function(w6144, "at", 1, {at19_47589, a2_47587, c2_47573, Value(T1_47588), y02_47583, Value(y12_47584), Value(swap4_47579), X_47582, Value(end2_47585), Value(mx_47586), up6_47581, i1_47577, i2_47578}, 2))); Value{t89822}; });
}
// function 177574
Value w6139(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47592 = c.fn->held_()[0];  Value p2_47599 = c[0]; 
(void)({ const Value t89849 = p2_47599; ({ const Value t89850[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89849, NM(239), SITE(57978), t89850, uint32_t(3)); }); });
(void)({ const Value t89851[] = {p2_47599, Value(Jmax(0.14, (num(y_47592) - 0.035))), Value(0.3)}; call(G.jack_2419, undefined, t89851, uint32_t(3)); });
(void)({ const Value t89852[] = {p2_47599, Value(Jmax(0.14, (num(y_47592) - 0.035)))}; call(G.wood3_6048, undefined, t89852, uint32_t(2)); });
return undefined;
}
// fx 181143
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48634 = c.fn->held_()[0]; const double hit3_48628 = num(c.fn->held_()[1]); const Value X_48627 = c.fn->held_()[2];  Value x__48651 = c[0]; Value V5_48652 = c[1]; 
if (less(t_48634, Value((hit3_48628 + 1.4)), 0)) {
{ double n3_48653 = 0.0;
for (; (n3_48653 < 12.0); (n3_48653 = (n3_48653 + 1.0))) {
{
double q2_48654 = ((n3_48653 / 12.0) * hit3_48628); double u_48655 = ((num(t_48634) - q2_48654) / 1.5);
if (((u_48655 > 0.0) && (u_48655 < 1.0))) {
{
(void)({ Value t92647 = ({ const Value t92644 = V5_48652; ({ const Value t92645[] = {Value((num(add(X_48627, Value(f6467(Value(q2_48654), hit3_48628)))) - 0.6))}; invoke(t92644, NM(477), SITE(59525), t92645, uint32_t(1)); }); }); double t92648 = ({ Value t92646 = get(V5_48652, NM(8), SITE(59526)); (num(t92646) - ((0.1 + (u_48655 * 0.8)) * num(get(V5_48652, NM(152), SITE(59527))))); }); double t92649 = ((0.2 + (u_48655 * 0.6)) * num(get(V5_48652, NM(152), SITE(59528)))); Value t92650 = listed({Value(150.0), Value(120.0), Value(86.0)}); f425(x__48651, t92647, Value(t92648), t92649, t92650, Value((0.6 * (1.0 - u_48655))), Value(n3_48653)); });
if (truthy(Jmod(n3_48653, 2.0))) {
{
(void)({ const Value t92651 = G.SPUD__6232; set(x__48651, NM(27), t92651, SITE(59529)); t92651; });
(void)({ const Value t92652 = x__48651; invoke(t92652, NM(119), SITE(59530), nullptr, uint32_t(0)); });
(void)({ const Value t92653 = x__48651; ({ const Value t92654[] = {({ const Value t92655 = V5_48652; ({ const Value t92656[] = {({ Value t92657 = add(add(X_48627, Value(f6467(Value(q2_48654), hit3_48628))), Value((0.3 * u_48655))); add(t92657, Value((0.1 * Jmod(n3_48653, 3.0)))); })}; invoke(t92655, NM(477), SITE(59531), t92656, uint32_t(1)); }); }), Value(({ Value t92659 = get(V5_48652, NM(8), SITE(59532)); (num(t92659) - ({ double t92658 = ((((2.2 * u_48655) - ((2.3 * u_48655) * u_48655)) + 0.1) * (0.7 + (Jmod(n3_48653, 4.0) * 0.2))); (t92658 * num(get(V5_48652, NM(152), SITE(59533)))); })); })), Value((0.05 * num(get(V5_48652, NM(152), SITE(59534))))), Value(0.0), G.TAU76_6193}; invoke(t92653, NM(275), SITE(59535), t92654, uint32_t(5)); }); });
(void)({ const Value t92660 = x__48651; invoke(t92660, NM(204), SITE(59536), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 181166
Value w6485(const Call& c) { (void)c;   const Value P15_48657 = c.fn->held_()[0];  Value m3_48674 = c[0]; 
return ({ const Value t92689 = ({ const Value t92687 = m3_48674; !truthy(t92687) ? t92687 : Value(({ Value t92686 = get(m3_48674, NM(7), SITE(59561)); less(t92686, Value((num(get(P15_48657, NM(12), SITE(59562))) - 0.5)), 1); })); }); !truthy(t92689) ? t92689 : Value(({ Value t92688 = get(m3_48674, NM(7), SITE(59563)); less(t92688, add(get(P15_48657, NM(595), SITE(59564)), Value(0.4)), 0); })); });
}
// swapBelow 181855
Value f6634(Value c2_49253, Value i1_49254, Value i2_49255) { Globals& G = *now_; 
const Value t93738 = c2_49253; needObject(t93738); Value G22_49256 = get(t93738, NM(703), SITE(60191)); Value d_49257 = ({ const Value t93739[] = {G22_49256}; call(G.side7_6260, undefined, t93739, uint32_t(1)); }); double up6_49258 = (equal(get(c2_49253, NM(425), SITE(60192)), TX(3160)) ? 1.62 : 0.0); double F6_49259 = (truthy(up6_49258) ? 0.0 : (-G.DEEP5_6001)); Value X_49260 = get(G22_49256, NM(2134), SITE(60193)); double y02_49261 = (up6_49258 + 0.22); double y12_49262 = (F6_49259 + 0.98); double s2_49263 = ({ const double t93740 = Jsign((num(get(G22_49256, NM(186), SITE(60194))) - num(X_49260))); truthy(t93740) ? t93740 : 1.0; }); Value mx_49264 = add(X_49260, Value((s2_49263 * 0.62))); Value far8_49265 = (less(d_49257, Value(0.0), 1) ? get(G22_49256, NM(166), SITE(60195)) : get(G22_49256, NM(394), SITE(60196))); double away3_49266 = 1.05;
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6635, "view", 1, {X_49260, Value(s2_49263), Value(up6_49258), G22_49256}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49253, NM(425), SITE(60197)), TX(3019)}), listed({Value(8.7), get(c2_49253, NM(425), SITE(60198)), TX(3026)}), listed({Value(11.3), get(c2_49253, NM(425), SITE(60199)), TX(4393)})}), ({ Arr* t93741 = array(8); t93741->push(listed({Value(0.02), TX(4241)})); t93741->push(listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)})); t93741->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.54)})); t93741->push(listed({Value(3.86), TX(4248), Value(0.0), Value(0.5), Value(4.94)})); spread(t93741, ({ const Value t93742[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(650)}; call(G.cue_6035, undefined, t93742, uint32_t(2)); })); spread(t93741, ({ const Value t93743[] = {({ const Value t93744[] = {Value(6.72), Value(7.9)}; call(G.backs2_6031, undefined, t93744, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93743, uint32_t(2)); })); t93741->push(listed({Value(7.95), TX(4242), Value((-2.0)), Value(0.5), Value(8.44)})); t93741->push(listed({Value(11.4), TX(1236)})); Value{t93741}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6636, "at", 1, {c2_49253, d_49257, G22_49256, far8_49265, Value(y02_49261), Value(y12_49262), Value(s2_49263), Value(away3_49266), mx_49264, Value(F6_49259), X_49260, Value(up6_49258), i1_49254, i2_49255}, 0))});
}
// function 184391
Value w6693(const Call& c) { (void)c;   const Value G22_49532 = c.fn->held_()[0]; const Value d_49530 = c.fn->held_()[1]; const Value t_49545 = c.fn->held_()[2];  Value p2_49554 = c[0]; 
return f6669(p2_49554, G22_49532, get(d_49530, NM(302), SITE(60596)), t_49545);
}
// function 184435
Value w6706(const Call& c) { (void)c;   const Value q3_49598 = c.fn->held_()[0];  Value o2_49599 = c[0]; 
return Value(({ Value t94409 = get(o2_49599, NM(80), SITE(60689)); equal(t94409, get(q3_49598, NM(80), SITE(60690))); }));
}
// clock5 184526
Value f6734(Value c2_49692, Value d_49693) { 
const Value t94507 = c2_49692; needObject(t94507); Value P15_49694 = get(t94507, NM(876), SITE(60759)); double L5_49695 = ({ Value t94508 = get(P15_49694, NM(595), SITE(60760)); (num(t94508) - num(get(P15_49694, NM(12), SITE(60761)))); }); Value m3_49696 = add(add(get(P15_49694, NM(12), SITE(60762)), Value((L5_49695 * 0.56))), Value(0.45)); double len3_49697 = 5.0; double run9_49698 = 3.1;
return made(SHAPE(1180), {Value(len3_49697), Value(1.0), listed({m3_49696, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49698), TX(4897), Value(1.0)})}), Value(function(w6735, "at", 1, {Value(run9_49698), d_49693}, 2))});
}
Value w6734(const Call& c) { (void)c;  return Value(f6734(c[0], c[1])); }
// function 188935
Value w6772(const Call& c) { (void)c;   const Value f3_49882 = c.fn->held_()[0]; const Value c2_49889 = c.fn->held_()[1]; const Value d_49885 = c.fn->held_()[2]; const Value o_49881 = c.fn->held_()[3]; const double W9_49888 = num(c.fn->held_()[4]); const Value fat_49887 = c.fn->held_()[5]; const double lw_49890 = num(c.fn->held_()[6]); const double breath_49884 = num(c.fn->held_()[7]); const Value old3_49886 = c.fn->held_()[8]; const double sway2_49891 = num(c.fn->held_()[9]);  Value p2_49892 = c[0]; 

if (equal(get(o_49881, NM(257), SITE(61119)), TX(1396))) {
(void)f6773(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_49892, f3_49882);
}
if (truthy(({ const bool t94943 = equal(get(o_49881, NM(257), SITE(61120)), TX(1375)); !t94943 ? Value(t94943) : get(o_49881, NM(57), SITE(61121)); }))) {
{
(void)f6773(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_49881, NM(57), SITE(61122))}), p2_49892, f3_49882);
(void)({ Value t94946 = ({ const Value t94944 = get(o_49881, NM(2507), SITE(61123)); truthy(t94944) ? t94944 : TX(4984); }); Value t94947 = element(get(o_49881, NM(57), SITE(61124)), 0.0); Value t94948 = element(get(o_49881, NM(57), SITE(61125)), 1.0); Value t94949 = ({ const Value t94945 = get(o_49881, NM(2508), SITE(61126)); truthy(t94945) ? t94945 : Value(0.0); }); f6779(p2_49892, t94946, t94947, t94948, t94949, 1.0, made(SHAPE(1190), {get(f3_49882, NM(284), SITE(61127)), get(f3_49882, NM(1236), SITE(61128)), Value(0.0)})); });
}
}
(void)({ const Value t94950 = p2_49892; ({ const Value t94951[] = {Value(0.0), Value(0.0), Value(function(w6776, "", 1, {Value(W9_49888), fat_49887, c2_49889, Value(lw_49890), f3_49882}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_49884))}; invoke(t94950, NM(664), SITE(61129), t94951, uint32_t(6)); }); });
(void)({ const Value t94952 = p2_49892; ({ const Value t94953[] = {Value(((0.012 + (0.03 * num(old3_49886))) + (sway2_49891 * 0.4))), Value((0.165 - (0.02 * num(old3_49886)))), Value(function(w6777, "", 1, {f3_49882, o_49881, old3_49886, Value(sway2_49891)}, 2)), Value(0.0)}; invoke(t94952, NM(664), SITE(61130), t94953, uint32_t(4)); }); });
if (equal(get(f3_49882, NM(2509), SITE(61131)), TX(286))) {
{
(void)({ const Value t94954 = p2_49892; ({ const Value t94955[] = {TX(4985), c2_49889, Value(1.0), Value(lw_49890)}; invoke(t94954, NM(550), SITE(61132), t94955, uint32_t(4)); }); });
(void)({ const Value t94956 = p2_49892; ({ const Value t94957[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4986), Value(0.006)}; invoke(t94956, NM(117), SITE(61133), t94957, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49882, NM(2509), SITE(61134)), TX(2577))) {
(void)({ const Value t94958 = p2_49892; ({ const Value t94959[] = {TX(4987), (equal(c2_49889, get(f3_49882, NM(176), SITE(61137))) ? get(f3_49882, NM(65), SITE(61135)) : get(f3_49882, NM(176), SITE(61136))), Value(1.0), Value(0.003)}; invoke(t94958, NM(550), SITE(61138), t94959, uint32_t(4)); }); });
} else {
if (equal(get(f3_49882, NM(2509), SITE(61139)), TX(4988))) {
{
(void)({ const Value t94960 = p2_49892; ({ const Value t94961[] = {TX(4989), get(f3_49882, NM(176), SITE(61140)), Value(1.0), Value(0.003)}; invoke(t94960, NM(550), SITE(61141), t94961, uint32_t(4)); }); });
(void)({ const Value t94962 = p2_49892; ({ const Value t94963[] = {TX(4990), get(f3_49882, NM(65), SITE(61142)), Value(0.0)}; invoke(t94962, NM(550), SITE(61143), t94963, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49882, NM(2509), SITE(61144)), TX(225))) {
(void)({ const Value t94964 = p2_49892; ({ const Value t94965[] = {TX(4991), get(f3_49882, NM(65), SITE(61145)), Value(1.0), Value(0.003)}; invoke(t94964, NM(550), SITE(61146), t94965, uint32_t(4)); }); });
} else {
if (equal(get(f3_49882, NM(2509), SITE(61147)), TX(2591))) {
{
(void)({ const Value t94966 = p2_49892; ({ const Value t94967[] = {TX(4992), get(f3_49882, NM(65), SITE(61148)), Value(1.0), Value(lw_49890)}; invoke(t94966, NM(550), SITE(61149), t94967, uint32_t(4)); }); });
(void)({ const Value t94968 = p2_49892; ({ const Value t94969[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4993), Value(0.008)}; invoke(t94968, NM(117), SITE(61150), t94969, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t94970 = get(f3_49882, NM(2510), SITE(61151)); truthy(t94970) ? t94970 : get(o_49881, NM(2510), SITE(61152)); }))) {
{
(void)({ const Value t94971 = p2_49892; ({ const Value t94972[] = {TX(4994), TX(4995), Value(1.0), Value(0.0035)}; invoke(t94971, NM(550), SITE(61153), t94972, uint32_t(4)); }); });
for (Walk t94973(listed({Value((-0.28)), Value((-0.31))})); t94973.next();) { Value y_49905 = t94973.now();
(void)({ const Value t94974 = p2_49892; ({ const Value t94975[] = {listed({listed({Value(0.085), y_49905}), listed({Value(0.165), add(y_49905, Value(0.01))})}), TX(4996), Value(0.007)}; invoke(t94974, NM(117), SITE(61154), t94975, uint32_t(3)); }); });
}
}
}
Value S44_49895 = listed({Value(((-0.1) * W9_49888)), Value((-0.1))});
if (equal(get(o_49881, NM(257), SITE(61155)), TX(1396))) {
{
(void)f6774(listed({S44_49895, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_49892, c2_49889, f3_49882, d_49885);
(void)f6779(p2_49892, TX(606), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1191), {get(f3_49882, NM(284), SITE(61156)), get(f3_49882, NM(1236), SITE(61157))}));
}
} else {
if (equal(get(o_49881, NM(257), SITE(61158)), TX(4997))) {
{
(void)f6774(listed({S44_49895, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_49892, c2_49889, f3_49882, d_49885);
(void)({ const Value t94976 = p2_49892; ({ const Value t94977[] = {TX(4998), c2_49889, Value(0.0)}; invoke(t94976, NM(550), SITE(61159), t94977, uint32_t(3)); }); });
(void)({ const Value t94978 = p2_49892; ({ const Value t94979[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4999), Value(0.009)}; invoke(t94978, NM(117), SITE(61160), t94979, uint32_t(3)); }); });
}
} else {
if (equal(get(o_49881, NM(257), SITE(61161)), TX(1375))) {
{
Value h4_49906 = f6774(listed({S44_49895, ({ const Value t94980 = get(o_49881, NM(249), SITE(61162)); truthy(t94980) ? t94980 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_49881, NM(81), SITE(61163))}), MISSING, p2_49892, c2_49889, f3_49882, d_49885);
if (truthy(get(o_49881, NM(478), SITE(61164)))) {
(void)({ const Value t94981 = o_49881; ({ const Value t94982[] = {p2_49892, h4_49906}; invoke(t94981, NM(478), SITE(61165), t94982, uint32_t(2)); }); });
}
(void)({ Value t94985 = ({ const Value t94983 = get(o_49881, NM(1512), SITE(61166)); truthy(t94983) ? t94983 : TX(4984); }); Value t94986 = element(h4_49906, 0.0); Value t94987 = element(h4_49906, 1.0); Value t94988 = ({ const Value t94984 = get(o_49881, NM(878), SITE(61167)); truthy(t94984) ? t94984 : Value(0.0); }); f6779(p2_49892, t94985, t94986, t94987, t94988, 1.0, made(SHAPE(1191), {get(f3_49882, NM(284), SITE(61168)), get(f3_49882, NM(1236), SITE(61169))})); });
}
} else {
(void)f6774(listed({S44_49895, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_49892, c2_49889, f3_49882, d_49885);
}
}
}
return undefined;
}
// function 190305
Value w6786(const Call& c) { (void)c;     Value p2_49943 = c[0]; 
return ({ const Value t95066 = p2_49943; ({ const Value t95067[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95068 = p2_49943; ({ const Value t95069[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95068, NM(127), SITE(61209), t95069, uint32_t(7)); }); })}; invoke(t95066, NM(61), SITE(61210), t95067, uint32_t(5)); }); });
}
// function 840
Value w7049(const Call& c) { (void)c;   const Value had_50741 = c.fn->held_()[0];  Value c2_50742 = c[0]; 
return Value(!truthy(({ const Value t98507 = had_50741; ({ const Value t98508[] = {element(c2_50742, 0.0)}; invoke(t98507, NM(443), SITE(64844), t98508, uint32_t(1)); }); })));
}
// constructor 1452
Value w7145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51188 = c[0]; 
(void)({ const Value t99505 = ({ const Value t99504[] = {el2_51188}; construct(G.Surface_53, t99504, uint32_t(1)); }); set(self, NM(103), t99505, SITE(65750)); t99505; });
return self;
}
// function 1780
Value w7185(const Call& c) { (void)c;   const Value clamp64_51218 = c.fn->held_()[0]; const Value p_51421 = c.fn->held_()[1];  Value f3_51426 = c[0]; Value i_51427 = c[1]; 
double x_51428 = ({ double t99981 = ((-119.0) + (num(i_51427) * 66.0)); (t99981 + (40.0 * num(({ const Value t99980[] = {f3_51426}; call(clamp64_51218, undefined, t99980, uint32_t(1)); })))); });
(void)({ const Value t99982 = p_51421; ({ const Value t99983[] = {TX(5636), Value(2.4), Value(x_51428), Value(71.0), Value(x_51428), Value(83.0)}; invoke(t99982, NM(49), SITE(66045), t99983, uint32_t(6)); }); });
return undefined;
}
// function 2212
Value w7210(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51616 = c.fn->held_()[0]; const Value N8_51621 = c.fn->held_()[1];  Value f3_51625 = c[0]; Value i_51626 = c[1]; 
return ({ const Value t100608 = p_51616; ({ const Value t100609[] = {element(element(get(self, NM(1253), SITE(66408)), i_51626), 0.0), element(element(get(self, NM(1253), SITE(66409)), i_51626), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51625, N8_51621}; invoke(t100608, NM(2738), SITE(66410), t100609, uint32_t(7)); }); });
}
// back 2571
Value w7242(const Call& c) { (void)c;   const Value LEAN4_51232 = c.fn->held_()[0];  Value p_51848 = c[0]; Value S44_51849 = c[1]; Value D11_51850 = c[2]; 
Value W9_51851 = TX(4380);
(void)({ const Value t101100 = p_51848; ({ const Value t101101[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101102 = p_51848; ({ const Value t101103[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101102, NM(335), SITE(66703), t101103, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101100, NM(581), SITE(66704), t101101, uint32_t(5)); }); });
(void)({ const Value t101104 = p_51848; ({ const Value t101105[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101104, NM(581), SITE(66705), t101105, uint32_t(5)); }); });
(void)({ const Value t101106 = p_51848; ({ const Value t101107[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101106, NM(349), SITE(66706), t101107, uint32_t(4)); }); });
(void)({ const Value t101108 = p_51848; ({ const Value t101109[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101110 = p_51848; ({ const Value t101111[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101110, NM(312), SITE(66707), t101111, uint32_t(3)); }); })}; invoke(t101108, NM(48), SITE(66708), t101109, uint32_t(5)); }); });
(void)({ const Value t101112 = p_51848; ({ const Value t101113[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101112, NM(48), SITE(66709), t101113, uint32_t(5)); }); });
(void)({ const Value t101114 = p_51848; ({ const Value t101115[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101114, NM(914), SITE(66710), t101115, uint32_t(5)); }); });
(void)({ const Value t101116 = p_51848; ({ const Value t101117[] = {S44_51849, get(S44_51849, NM(24), SITE(66711)), get(S44_51849, NM(130), SITE(66712)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101116, NM(1112), SITE(66713), t101117, uint32_t(6)); }); });
(void)({ const Value t101118 = p_51848; ({ const Value t101119[] = {S44_51849, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_51851, TX(5881), W9_51851}), TX(5547)})}; invoke(t101118, NM(2733), SITE(66714), t101119, uint32_t(3)); }); });
(void)({ const Value t101120 = p_51848; ({ const Value t101121[] = {S44_51849, Value(64.0), Value(14.0), W9_51851, made(SHAPE(1296), {LEAN4_51232, TX(5531)})}; invoke(t101120, NM(2734), SITE(66715), t101121, uint32_t(5)); }); });
(void)({ const Value t101122 = p_51848; ({ const Value t101123[] = {add(add(TX(5534), get(S44_51849, NM(2735), SITE(66716))), TX(2828)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1299), {Value(52.0)})}; invoke(t101122, NM(440), SITE(66717), t101123, uint32_t(6)); }); });
for (Walk t101124(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101124.next();) { const Value t101125 = listOf(t101124.now()); Value x_51852 = element(t101125, 0.0); Value n3_51853 = element(t101125, 1.0);
{
(void)({ const Value t101126 = p_51848; ({ const Value t101127[] = {Value((num(x_51852) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101126, NM(476), SITE(66718), t101127, uint32_t(8)); }); });
(void)({ const Value t101128 = p_51848; ({ const Value t101129[] = {n3_51853, x_51852, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1299), {Value(28.0)})}; invoke(t101128, NM(440), SITE(66719), t101129, uint32_t(6)); }); });
{ double i_51854 = 1.0;
for (; (i_51854 < 4.0); (i_51854 = (i_51854 + 1.0))) {
(void)({ const Value t101131 = p_51848; ({ const Value t101132[] = {TX(5882), Value(1.0), Value((num(x_51852) - 9.0)), Value(((-24.0) + (i_51854 * 18.5))), Value((num(x_51852) - 6.0)), Value(((-24.0) + (i_51854 * 18.5)))}; invoke(t101131, NM(49), SITE(66720), t101132, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// T6 3153
Value f7290(double x_52203, double a2_52204, Value hot3_52205, bool big4_52206, Value clk2_51216, Value p_52193, Value Y_52196) { 
Value g_52207 = ({ const Value t102036[] = {Value(a2_52204)}; call(clk2_51216, undefined, t102036, uint32_t(1)); }); double c2_52208 = std::cos(num(g_52207)); double s2_52209 = std::sin(num(g_52207)); double q2_52210 = (big4_52206 ? 41.4 : 43.6);
(void)({ const Value t102037 = p_52193; ({ const Value t102038[] = {(truthy(hot3_52205) ? TX(6037) : Y_52196), Value((big4_52206 ? 3.2 : 2.0)), Value((x_52203 + (c2_52208 * 48.6))), Value((8.0 + (s2_52209 * 48.6))), Value((x_52203 + (c2_52208 * q2_52210))), Value((8.0 + (s2_52209 * q2_52210)))}; invoke(t102037, NM(49), SITE(67241), t102038, uint32_t(6)); }); });
return undefined;
}
// function 3550
Value w7330(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_52466 = c.fn->held_()[1]; const Value W9_52469 = c.fn->held_()[2]; const Value st6_52470 = c.fn->held_()[3];  const Value t102618 = listOf(c[0]); Value X_52481 = element(t102618, 0.0); Value y_52482 = element(t102618, 1.0); Value d_52483 = element(t102618, 2.0); Value a2_52484 = element(t102618, 3.0); Value b_52485 = element(t102618, 4.0); Value n3_52486 = element(t102618, 5.0); Value i_52487 = c[1]; 
{ double k_52488 = 0.0;
for (; (k_52488 <= 8.0); (k_52488 = (k_52488 + 1.0))) {
{
Value w_52489 = ({ const Value t102620[] = {Value((num(d_52483) * ((-6.0) + (12.0 * k_52488))))}; call(clk2_51216, undefined, t102620, uint32_t(1)); }); double c2_52490 = std::cos(num(w_52489)); double s2_52491 = std::sin(num(w_52489)); bool e_52492 = ((k_52488 == 0.0) || (k_52488 == 8.0));
(void)({ const Value t102621 = p_52466; ({ const Value t102622[] = {((truthy(i_52487) ? (k_52488 == 0.0) : (k_52488 == 8.0)) ? TX(6105) : W9_52469), Value((e_52492 ? 2.0 : (truthy(Jmod(k_52488, 4.0)) ? 0.8 : 1.6))), add(X_52481, Value((c2_52490 * 30.0))), add(y_52482, Value((s2_52491 * 30.0))), add(X_52481, Value((c2_52490 * ((e_52492 || (k_52488 == 4.0)) ? 24.0 : 27.0)))), add(y_52482, Value((s2_52491 * ((e_52492 || (k_52488 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102621, NM(49), SITE(67575), t102622, uint32_t(6)); }); });
}
} }
(void)({ const Value t102623 = p_52466; ({ const Value t102624[] = {b_52485, add(X_52481, Value((num(d_52483) * (-1.0)))), Value((num(y_52482) - 36.0)), Value(6.4), W9_52469, st6_52470}; invoke(t102623, NM(2732), SITE(67576), t102624, uint32_t(6)); }); });
(void)({ const Value t102625 = p_52466; ({ const Value t102626[] = {a2_52484, add(X_52481, Value((num(d_52483) * 36.0))), add(y_52482, Value(1.0)), Value(6.4), W9_52469, st6_52470}; invoke(t102625, NM(2732), SITE(67577), t102626, uint32_t(6)); }); });
(void)({ const Value t102627 = p_52466; ({ const Value t102628[] = {n3_52486, X_52481, add(y_52482, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1299), {Value(28.0)})}; invoke(t102627, NM(440), SITE(67578), t102628, uint32_t(6)); }); });
return undefined;
}
// bend 5809
Value w7500(const Call& c) { (void)c;     Value r4_53423 = c[0]; 
return (less(r4_53423, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 6453
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53721 = c[0]; Value S44_53722 = c[1]; Value D11_53723 = c[2]; 
(void)({ const Value t105948 = p_53721; ({ const Value t105949[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t105948, NM(581), SITE(69715), t105949, uint32_t(5)); }); });
(void)({ const Value t105950 = p_53721; ({ const Value t105951[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t105950, NM(476), SITE(69716), t105951, uint32_t(7)); }); });
(void)({ const Value t105952 = p_53721; ({ const Value t105953[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t105954 = p_53721; ({ const Value t105955[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t105954, NM(335), SITE(69717), t105955, uint32_t(6)); }); }), TX(4364)}; invoke(t105952, NM(581), SITE(69718), t105953, uint32_t(4)); }); });
(void)({ const Value t105956 = get(p_53721, NM(7), SITE(69719)); invoke(t105956, NM(35), SITE(69720), nullptr, uint32_t(0)); });
(void)({ const Value t105957 = get(p_53721, NM(7), SITE(69721)); invoke(t105957, NM(121), SITE(69722), nullptr, uint32_t(0)); });
for (Walk t105958(listed({Value((-1.0)), Value(1.0)})); t105958.next();) { Value m3_53726 = t105958.now();
(void)({ const Value t105959 = p_53721; ({ const Value t105960[] = {TX(6578), Value(1.4), Value((num(m3_53726) * 12.0)), Value((-32.0)), Value((num(m3_53726) * 66.0)), Value(92.0)}; invoke(t105959, NM(49), SITE(69723), t105960, uint32_t(6)); }); });
}
(void)({ const Value t105961 = p_53721; ({ const Value t105962[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t105961, NM(49), SITE(69724), t105962, uint32_t(6)); }); });
(void)({ const Value t105963 = get(p_53721, NM(7), SITE(69725)); invoke(t105963, NM(40), SITE(69726), nullptr, uint32_t(0)); });
(void)({ const Value t105964[] = {Value(26.0), Value(function(w7561, "", 2, {p_53721, S44_53722, self}, 2))}; call(G.rowOf_175, undefined, t105964, uint32_t(2)); });
(void)({ const Value t105965[] = {Value(14.0), Value(function(w7562, "", 2, {p_53721, self}, 2))}; call(G.rowOf_175, undefined, t105965, uint32_t(2)); });
double n3_53724 = ({ Value t105966 = get(S44_53722, NM(130), SITE(69727)); (num(t105966) / num(get(S44_53722, NM(2755), SITE(69728)))); }); double e_53725 = Jmax(num(({ const Value t105967 = p_53721; ({ const Value t105968[] = {S44_53722, Value((108.0 / n3_53724)), Value(9.0), Value(0.75)}; invoke(t105967, NM(597), SITE(69729), t105968, uint32_t(4)); }); })), 1.0);
{ double i_53731 = 0.0;
for (; (i_53731 <= n3_53724); (void)(i_53731 = (i_53731 + e_53725))) {
(void)({ const Value t105970 = p_53721; ({ const Value t105971[] = {Value(({ double t105973 = ({ double t105972 = i_53731; (t105972 * num(get(S44_53722, NM(2755), SITE(69730)))); }); (t105973 / num(get(S44_53722, NM(2735), SITE(69731)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53731 / n3_53724)))) - 13.0)), Value((79.0 - (98.0 * (i_53731 / n3_53724)))), Value(9.0), (({ double t105975 = ({ double t105974 = i_53731; (t105974 * num(get(S44_53722, NM(2755), SITE(69732)))); }); less(Value(t105975), get(S44_53722, NM(24), SITE(69733)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t105976 = object(2); copyInto(t105976, G.SQUARE_169); t105976->put(NM(265), Value(1.0)); Value{t105976}; })}; invoke(t105970, NM(2732), SITE(69734), t105971, uint32_t(6)); }); });
} }
(void)({ const Value t105977 = p_53721; ({ const Value t105978[] = {({ const Value t105979[] = {D11_53723}; call(G.two_160, undefined, t105979, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1299), {Value(32.0)})}; invoke(t105977, NM(440), SITE(69735), t105978, uint32_t(6)); }); });
return undefined;
}
// back 6615
Value w7585(const Call& c) { (void)c; Value self = c.self;    Value p_53811 = c[0]; Value S44_53812 = c[1]; 
(void)({ const Value t106175 = p_53811; ({ const Value t106176[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106177 = p_53811; ({ const Value t106178[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106177, NM(312), SITE(69874), t106178, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106175, NM(581), SITE(69875), t106176, uint32_t(5)); }); });
(void)({ const Value t106179 = p_53811; ({ const Value t106180[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106181 = p_53811; ({ const Value t106182[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106181, NM(335), SITE(69876), t106182, uint32_t(6)); }); }), TX(6623)}; invoke(t106179, NM(581), SITE(69877), t106180, uint32_t(4)); }); });
(void)({ const Value t106183 = p_53811; ({ const Value t106184[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106183, NM(476), SITE(69878), t106184, uint32_t(8)); }); });
double n3_53813 = ({ Value t106185 = get(S44_53812, NM(130), SITE(69879)); (num(t106185) / num(get(S44_53812, NM(2755), SITE(69880)))); });
(void)({ const Value t106186 = p_53811; ({ const Value t106187[] = {({ const Value t106188 = self; ({ const Value t106189[] = {Value(({ Value t106190 = get(S44_53812, NM(24), SITE(69881)); (num(t106190) / num(get(S44_53812, NM(130), SITE(69882)))); }))}; invoke(t106188, NM(477), SITE(69883), t106189, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106191 = self; ({ const Value t106192[] = {Value(({ Value t106193 = get(S44_53812, NM(24), SITE(69884)); (num(t106193) / num(get(S44_53812, NM(130), SITE(69885)))); }))}; invoke(t106191, NM(477), SITE(69886), t106192, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106186, NM(120), SITE(69887), t106187, uint32_t(5)); }); });
{ double i_53815 = 0.0;
for (; (i_53815 <= (n3_53813 * 5.0)); (i_53815 = (i_53815 + 1.0))) {
{
double f3_53816 = ((i_53815 / n3_53813) / 5.0); bool b_53817 = (Jmod(i_53815, 5.0) == 0.0);
(void)({ const Value t106195 = p_53811; ({ const Value t106196[] = {TX(6626), Value((b_53817 ? 2.4 : 1.1)), ({ const Value t106197 = self; ({ const Value t106198[] = {Value(f3_53816)}; invoke(t106197, NM(477), SITE(69888), t106198, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106199 = self; ({ const Value t106200[] = {Value(f3_53816)}; invoke(t106199, NM(477), SITE(69889), t106200, uint32_t(1)); }); }), Value((b_53817 ? (-25.0) : (-20.0)))}; invoke(t106195, NM(49), SITE(69890), t106196, uint32_t(6)); }); });
}
} }
Value e_53814 = ({ const Value t106201 = p_53811; ({ const Value t106202[] = {S44_53812, Value((264.0 / n3_53813)), Value(12.0), Value(1.02)}; invoke(t106201, NM(597), SITE(69891), t106202, uint32_t(4)); }); });
{ Value i_53818 = Value(0.0);
for (; less(i_53818, Value(n3_53813), 2); (void)(i_53818 = add(i_53818, e_53814))) {
(void)({ const Value t106204 = p_53811; ({ const Value t106205[] = {Value(({ double t106207 = ({ Value t106206 = i_53818; (num(t106206) * num(get(S44_53812, NM(2755), SITE(69892)))); }); (t106207 / num(get(S44_53812, NM(2735), SITE(69893)))); })), ({ const Value t106208 = self; ({ const Value t106209[] = {Value((num(i_53818) / n3_53813))}; invoke(t106208, NM(477), SITE(69894), t106209, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106211 = ((264.0 / n3_53813) * num(e_53814)); (t106211 / num(lengthOf(Value(toStr(Value(({ Value t106210 = get(S44_53812, NM(130), SITE(69895)); (num(t106210) / num(get(S44_53812, NM(2735), SITE(69896)))); })))), SITE(69897)))); }) * 0.92))), (({ double t106213 = ({ Value t106212 = i_53818; (num(t106212) * num(get(S44_53812, NM(2755), SITE(69898)))); }); less(Value(t106213), get(S44_53812, NM(24), SITE(69899)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1270), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106204, NM(2732), SITE(69900), t106205, uint32_t(6)); }); });
} }
(void)({ const Value t106214 = p_53811; ({ const Value t106215[] = {add(TX(6627), get(S44_53812, NM(2735), SITE(69901))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1371), {TX(5979)})}; invoke(t106214, NM(440), SITE(69902), t106215, uint32_t(6)); }); });
(void)({ const Value t106216 = p_53811; ({ const Value t106217[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4470)}; invoke(t106216, NM(476), SITE(69903), t106217, uint32_t(7)); }); });
(void)({ const Value t106218 = p_53811; ({ const Value t106219[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4470)}; invoke(t106218, NM(476), SITE(69904), t106219, uint32_t(7)); }); });
return undefined;
}
// at19 7251
Value f7643(Value r4_54138, Value D11_54128, Value S44_54129, Value rpm_54132, Value p_54127, Value rim4_54134, double size2_54136) { 
if (truthy(get(D11_54128, NM(1911), SITE(70772)))) {
return ({ const Value t107141 = D11_54128; ({ const Value t107142[] = {S44_54129, r4_54138, rpm_54132}; invoke(t107141, NM(1911), SITE(70773), t107142, uint32_t(3)); }); });
}
Value a2_54139 = ({ const Value t107143 = p_54127; ({ const Value t107144[] = {S44_54129, r4_54138}; invoke(t107143, NM(1502), SITE(70774), t107144, uint32_t(2)); }); }); double c2_54140 = std::cos(num(a2_54139)); double s2_54141 = std::sin(num(a2_54139)); Value R6_54142 = (truthy(rim4_54134) ? Value(({ Value t107146 = ({ const Value t107145 = get(D11_54128, NM(986), SITE(70775)); truthy(t107145) ? t107145 : add(get(S44_54129, NM(61), SITE(70776)), Value(3.0)); }); Jmin(num(t107146), (num(rim4_54134) - (size2_54136 * 1.6))); })) : ({ const Value t107147 = get(D11_54128, NM(986), SITE(70777)); truthy(t107147) ? t107147 : add(get(S44_54129, NM(61), SITE(70778)), Value(3.0)); }));
return listed({({ Value t107148 = get(S44_54129, NM(7), SITE(70779)); add(t107148, Value((c2_54140 * num(R6_54142)))); }), ({ Value t107149 = get(S44_54129, NM(8), SITE(70780)); add(t107149, Value((s2_54141 * num(R6_54142)))); }), Value(c2_54140), Value(s2_54141)});
}
// wear 7318
Value w7647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54171 = c[0]; Value a2_54172 = restArgs(c, 1); 
(void)({ const Value t107195 = x_54171; invoke(t107195, NM(35), SITE(70831), nullptr, uint32_t(0)); });
(void)({ const Value t107196 = TX(2070); set(x_54171, NM(37), t107196, SITE(70832)); t107196; });
(void)({ const double t107197 = (4.0 * num(get(get(self, NM(103), SITE(70833)), NM(550), SITE(70834)))); set(x_54171, NM(25), Value(t107197), SITE(70835)); t107197; });
(void)({ Arr* t107198 = array(2); t107198->push(x_54171); spread(t107198, a2_54172); const Value t107198r = call(G.wear_112, undefined, t107198->a, uint32_t(t107198->n)); keep(t107198); t107198r; });
(void)({ const Value t107199 = x_54171; invoke(t107199, NM(40), SITE(70836), nullptr, uint32_t(0)); });
return undefined;
}
// function 8080
Value w7746(const Call& c) { (void)c;   const Value gone2_54563 = c.fn->held_()[0];  Value c2_54565 = c[0]; 
return Value((equal(get(c2_54565, NM(152), SITE(71528)), TX(5464)) && !equal(c2_54565, gone2_54563)));
}
// function 8397
Value w7784(const Call& c) { (void)c;   const Value v_54796 = c.fn->held_()[0];  Value q2_54799 = c[0]; 
return Value(equal(element(q2_54799, 0.0), v_54796));
}
// needle 8467
Value w7788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54834 = c[0]; Value c2_54835 = c[1]; Value col_54836 = c[2]; Value a2_54837 = c[3]; 
Value x_54838 = get(p_54834, NM(7), SITE(72103)); Value r4_54839 = get(c2_54835, NM(61), SITE(72104)); Value X_54840 = ({ Value t108553 = get(c2_54835, NM(7), SITE(72105)); add(t108553, element(get(c2_54835, NM(442), SITE(72106)), 0.0)); }); Value Y_54841 = ({ Value t108554 = get(c2_54835, NM(560), SITE(72107)); add(t108554, element(get(c2_54835, NM(442), SITE(72108)), 1.0)); }); double L5_54842 = (truthy(get(c2_54835, NM(2176), SITE(72111))) ? (num(r4_54839) * (equal(get(c2_54835, NM(2793), SITE(72109)), TX(1389)) ? 0.84 : 0.87)) : (num(r4_54839) * num(({ const Value t108555 = get(c2_54835, NM(2790), SITE(72110)); truthy(t108555) ? t108555 : Value(0.74); })))); double T6_54843 = (equal(get(c2_54835, NM(350), SITE(72112)), Value(0.0)) ? 0.0 : (num(r4_54839) * 0.1)); double w_54844 = ({ double t108556 = (truthy(get(c2_54835, NM(2176), SITE(72114))) ? (num(r4_54839) * (equal(get(c2_54835, NM(2793), SITE(72113)), TX(1389)) ? 0.036 : 0.062)) : (num(r4_54839) * 0.085)); Jmax(t108556, (1.2 / num(get(p_54834, NM(2775), SITE(72115))))); }); double h4_54845 = (w_54844 / 2.0);
(void)({ const Value t108557 = x_54838; invoke(t108557, NM(35), SITE(72116), nullptr, uint32_t(0)); });
(void)({ const Value t108558 = x_54838; ({ const Value t108559[] = {X_54840, Y_54841}; invoke(t108558, NM(187), SITE(72117), t108559, uint32_t(2)); }); });
(void)({ const Value t108560 = x_54838; ({ const Value t108561[] = {a2_54837}; invoke(t108560, NM(279), SITE(72118), t108561, uint32_t(1)); }); });
(void)({ const Value t108562 = x_54838; invoke(t108562, NM(119), SITE(72119), nullptr, uint32_t(0)); });
if (equal(get(c2_54835, NM(2793), SITE(72120)), TX(1389))) {
(void)({ const Value t108563 = x_54838; ({ const Value t108564[] = {Value((-T6_54843)), Value((-h4_54845)), Value((L5_54842 + T6_54843)), Value(w_54844)}; invoke(t108563, NM(120), SITE(72121), t108564, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108565 = equal(get(c2_54835, NM(2793), SITE(72122)), TX(5613)); !t108565 ? Value(t108565) : get(c2_54835, NM(2176), SITE(72123)); }))) {
{
(void)({ const Value t108566 = x_54838; ({ const Value t108567[] = {Value((-T6_54843)), Value((-h4_54845))}; invoke(t108566, NM(326), SITE(72124), t108567, uint32_t(2)); }); });
(void)({ const Value t108568 = x_54838; ({ const Value t108569[] = {Value((L5_54842 * 0.58)), Value(((-h4_54845) * 0.45))}; invoke(t108568, NM(276), SITE(72125), t108569, uint32_t(2)); }); });
(void)({ const Value t108570 = x_54838; ({ const Value t108571[] = {Value((L5_54842 * 0.68)), Value(((-h4_54845) * 1.5))}; invoke(t108570, NM(276), SITE(72126), t108571, uint32_t(2)); }); });
(void)({ const Value t108572 = x_54838; ({ const Value t108573[] = {Value(L5_54842), Value(0.0)}; invoke(t108572, NM(276), SITE(72127), t108573, uint32_t(2)); }); });
(void)({ const Value t108574 = x_54838; ({ const Value t108575[] = {Value((L5_54842 * 0.68)), Value((h4_54845 * 1.5))}; invoke(t108574, NM(276), SITE(72128), t108575, uint32_t(2)); }); });
(void)({ const Value t108576 = x_54838; ({ const Value t108577[] = {Value((L5_54842 * 0.58)), Value((h4_54845 * 0.45))}; invoke(t108576, NM(276), SITE(72129), t108577, uint32_t(2)); }); });
(void)({ const Value t108578 = x_54838; ({ const Value t108579[] = {Value((-T6_54843)), Value(h4_54845)}; invoke(t108578, NM(276), SITE(72130), t108579, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108580 = x_54838; ({ const Value t108581[] = {Value((-T6_54843)), Value((-h4_54845))}; invoke(t108580, NM(326), SITE(72131), t108581, uint32_t(2)); }); });
(void)({ const Value t108582 = x_54838; ({ const Value t108583[] = {Value(L5_54842), Value(((-h4_54845) * 0.42))}; invoke(t108582, NM(276), SITE(72132), t108583, uint32_t(2)); }); });
(void)({ const Value t108584 = x_54838; ({ const Value t108585[] = {Value(L5_54842), Value((h4_54845 * 0.42))}; invoke(t108584, NM(276), SITE(72133), t108585, uint32_t(2)); }); });
(void)({ const Value t108586 = x_54838; ({ const Value t108587[] = {Value((-T6_54843)), Value(h4_54845)}; invoke(t108586, NM(276), SITE(72134), t108587, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108588 = x_54838; invoke(t108588, NM(277), SITE(72135), nullptr, uint32_t(0)); });
(void)({ const Value t108589 = col_54836; set(x_54838, NM(27), t108589, SITE(72136)); t108589; });
(void)({ const Value t108590 = x_54838; invoke(t108590, NM(204), SITE(72137), nullptr, uint32_t(0)); });
(void)({ const Value t108591 = x_54838; invoke(t108591, NM(40), SITE(72138), nullptr, uint32_t(0)); });
return undefined;
}
// function 8780
Value w7827(const Call& c) { (void)c;     const Value t109020 = listOf(c[0]); Value k_54949 = element(t109020, 0.0); Value v_54950 = element(t109020, 1.0); 
return add(k_54949, Value(Jround(num(v_54950))));
}
// r4 8988
double f7864(double n3_55061, Value seed2_55048) { 
double v_55062 = (std::sin(((num(seed2_55048) * 12.9898) + (n3_55061 * 78.233))) * 43758.5453);
return (v_55062 - std::floor(v_55062));
}
// near 10027
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55436 = c[0]; 
const Value t110037 = K2_55436; needObject(t110037); Value c2_55437 = get(t110037, NM(186), SITE(73367)); Value f3_55438 = get(t110037, NM(116), SITE(73368)); Value dz_55439 = get(t110037, NM(587), SITE(73369)); Value PX_55440 = get(t110037, NM(592), SITE(73370)); Value PY_55441 = get(t110037, NM(593), SITE(73371)); Value world_55442 = get(t110037, NM(500), SITE(73372)); Value s2_55443 = get(t110037, NM(103), SITE(73373)); Value L5_55444 = get(t110037, NM(207), SITE(73374)); Value css12_55445 = get(t110037, NM(555), SITE(73375)); Value mixc18_55446 = get(t110037, NM(556), SITE(73376)); Value bot_55447 = get(t110037, NM(591), SITE(73377)); Value box11_55448 = get(t110037, NM(476), SITE(73378)); Value right2_55449 = get(t110037, NM(595), SITE(73379)); Value here3_55450 = get(t110037, NM(501), SITE(73380)); double v_55451 = std::fabs(num(get(K2_55436, NM(296), SITE(73381)))); Value q2_55452 = ({ const Value t110038[] = {Value(v_55451), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110038, uint32_t(3)); });
if ((v_55451 > 14.0)) {
(void)({ const Value t110039 = self; ({ const Value t110040[] = {K2_55436, Value(({ Value t110042 = get(K2_55436, NM(1062), SITE(73382)); (num(t110042) - (({ double t110041 = Jsign(num(get(K2_55436, NM(1519), SITE(73383)))); (t110041 * num(get(K2_55436, NM(85), SITE(73384)))); }) * 0.5)); })), get(K2_55436, NM(1519), SITE(73385)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110039, NM(2865), SITE(73386), t110040, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73387)), SITE(73388)))) {
{ double n3_55463 = 0.0;
for (; (n3_55463 < 3.0); (n3_55463 = (n3_55463 + 1.0))) {
{
(void)({ const Value t110044 = c2_55437; invoke(t110044, NM(119), SITE(73389), nullptr, uint32_t(0)); });
bool any2_55464 = false;
for (Walk t110045(get(self, NM(117), SITE(73390))); t110045.next();) { Value l_55465 = t110045.now();
{
if (({ Value t110046 = get(l_55465, NM(186), SITE(73391)); !equal(t110046, Value(n3_55463)); })) {
continue;
}
double m3_55466 = (num(f3_55438) / num(add(get(l_55465, NM(493), SITE(73392)), dz_55439))); Value x_55467 = ({ const Value t110047[] = {get(l_55465, NM(477), SITE(73393)), get(l_55465, NM(493), SITE(73394))}; call(PX_55440, undefined, t110047, uint32_t(2)); }); Value y_55468 = ({ const Value t110048[] = {({ Value t110051 = ({ const Value t110049 = world_55442; ({ const Value t110050[] = {get(l_55465, NM(477), SITE(73395))}; invoke(t110049, NM(42), SITE(73396), t110050, uint32_t(1)); }); }); add(t110051, get(l_55465, NM(542), SITE(73397))); }), get(l_55465, NM(493), SITE(73398))}; call(PY_55441, undefined, t110048, uint32_t(2)); }); double r4_55469 = ({ double t110053 = ((0.11 * m3_55466) * Jmin(1.0, (num(get(l_55465, NM(174), SITE(73399))) * 6.0))); (t110053 * Jmin(1.0, (({ Value t110052 = get(l_55465, NM(101), SITE(73400)); (num(t110052) - num(get(l_55465, NM(174), SITE(73401)))); }) * 3.0))); }); double a2_55470 = (std::cos(num(get(l_55465, NM(60), SITE(73402)))) * r4_55469); double b_55471 = ((std::sin((num(get(l_55465, NM(60), SITE(73403))) * 0.7)) * r4_55469) * 0.8);
if ((less(x_55467, Value((num(get(box11_55448, NM(7), SITE(73404))) - 5.0)), 0) || less(x_55467, add(right2_55449, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110054 = c2_55437; ({ const Value t110055[] = {Value((num(x_55467) - a2_55470)), Value((num(y_55468) - b_55471))}; invoke(t110054, NM(326), SITE(73405), t110055, uint32_t(2)); }); });
(void)({ const Value t110056 = c2_55437; ({ const Value t110057[] = {add(x_55467, Value(a2_55470)), add(y_55468, Value(b_55471))}; invoke(t110056, NM(276), SITE(73406), t110057, uint32_t(2)); }); });
(void)(any2_55464 = true);
}
}
if (any2_55464) {
{
(void)({ const Value t110062 = ({ const Value t110058[] = {({ const Value t110059 = L5_55444; ({ const Value t110060[] = {({ Value t110061 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110061, n3_55463); })}; invoke(t110059, NM(193), SITE(73407), t110060, uint32_t(1)); }); }), Value(0.9)}; call(css12_55445, undefined, t110058, uint32_t(2)); }); set(c2_55437, NM(289), t110062, SITE(73408)); t110062; });
(void)({ const double t110063 = 1.5; set(c2_55437, NM(290), Value(t110063), SITE(73409)); t110063; });
(void)({ const Value t110064 = c2_55437; invoke(t110064, NM(291), SITE(73410), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110065 = (!truthy(get(self, NM(1579), SITE(73411))) || less(q2_55452, Value(0.02), 0)); t110065 ? Value(t110065) : get(here3_55450, NM(720), SITE(73412)); }))) {
return undefined;
}
Value RR_55453 = ({ Value t110066 = get(K2_55436, NM(646), SITE(73413)); element(t110066, get(here3_55450, NM(650), SITE(73414))); });
if (truthy(({ const Value t110067 = get(RR_55453, NM(487), SITE(73415)); truthy(t110067) ? t110067 : Value((std::fabs((num(dz_55439) - num(get(self, NM(158), SITE(73416))))) > 0.5)); }))) {
return undefined;
}
double sm_55454 = (v_55451 * 0.03); Value open11_55455 = Value(function(w7930, "open11", 1, {K2_55436, self}, 2)); double side8_55456 = (1.0 - (0.35 * num(get(K2_55436, NM(613), SITE(73417)))));
Value leaf4_55457 = ({ const Value t110068 = K2_55436; ({ const Value t110069[] = {({ const Value t110070 = L5_55444; ({ const Value t110071[] = {({ const Value t110072 = K2_55436; ({ const Value t110073[] = {({ const Value t110076 = ({ const Value t110074 = K2_55436; ({ const Value t110075[] = {get(RR_55453, NM(1529), SITE(73418))}; invoke(t110074, NM(219), SITE(73419), t110075, uint32_t(1)); }); }); truthy(t110076) ? t110076 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110072, NM(628), SITE(73420), t110073, uint32_t(1)); }); })}; invoke(t110070, NM(193), SITE(73421), t110071, uint32_t(1)); }); })}; invoke(t110068, NM(584), SITE(73422), t110069, uint32_t(1)); }); }); Value dark5_55458 = ({ const Value t110077[] = {leaf4_55457, G.BLACK_318, Value(0.34)}; call(mixc18_55446, undefined, t110077, uint32_t(3)); });
{ double e_55474 = 0.0;
for (; (e_55474 < 5.0); (e_55474 = (e_55474 + 1.0))) {
{
double z_55475 = (18.2 - (e_55474 * 2.1)); double m3_55476 = (num(f3_55438) / num(add(Value(z_55475), dz_55439))); Value y02_55477 = ({ const Value t110079[] = {({ const Value t110080 = world_55442; ({ const Value t110081[] = {s2_55443}; invoke(t110080, NM(42), SITE(73423), t110081, uint32_t(1)); }); }), Value(z_55475)}; call(PY_55441, undefined, t110079, uint32_t(2)); });
if (({ double t110082 = (num(y02_55477) - (0.5 * m3_55476)); less(Value(t110082), add(bot_55447, Value(3.0)), 1); })) {
break;
}
const Value t110083 = listOf(f7931(z_55475, s2_55443, PX_55440, box11_55448, dz_55439, f3_55438, right2_55449)); Value a2_55478 = element(t110083, 0.0); Value b_55479 = element(t110083, 1.0); double gap3_55480 = (0.9 + (0.34 * e_55474));
(void)({ const Value t110084 = c2_55437; invoke(t110084, NM(119), SITE(73424), nullptr, uint32_t(0)); });
{ double i_55481 = std::floor(((num(a2_55478) - sm_55454) / gap3_55480));
for (; ({ double t110086 = i_55481; (t110086 <= ((num(b_55479) / gap3_55480) + 1.0)); }); (i_55481 = (i_55481 + 1.0))) {
{
Value r4_55482 = ({ const Value t110087[] = {get(world_55442, NM(492), SITE(73425)), Value((1520.0 + e_55474)), Value(i_55481)}; call(G.hash_268, undefined, t110087, uint32_t(3)); });
if (less(r4_55482, Value(0.7), 1)) {
continue;
}
double X_55483 = (({ double t110088 = i_55481; (t110088 + (num(r4_55482) / 0.7)); }) * gap3_55480);
if ((!truthy(Jmod(i_55481, 9.0)) && !truthy(({ const Value t110089[] = {Value(X_55483)}; call(open11_55455, undefined, t110089, uint32_t(1)); })))) {
continue;
}
double y_55484 = ({ Value t110094 = ({ const Value t110090[] = {({ const Value t110091 = world_55442; ({ const Value t110092[] = {Value(X_55483)}; invoke(t110091, NM(42), SITE(73426), t110092, uint32_t(1)); }); }), Value(z_55475)}; call(PY_55441, undefined, t110090, uint32_t(2)); }); (num(t110094) - ((0.04 + (0.42 * num(({ const Value t110093[] = {get(world_55442, NM(492), SITE(73427)), Value((1526.0 + e_55474)), Value(i_55481)}; call(G.hash_268, undefined, t110093, uint32_t(3)); })))) * m3_55476)); }); double W9_55485 = (sm_55454 * (0.5 + (0.56 * num(({ const Value t110095[] = {get(world_55442, NM(492), SITE(73428)), Value((1523.0 + e_55474)), Value(i_55481)}; call(G.hash_268, undefined, t110095, uint32_t(3)); })))));
if (less(Value(y_55484), add(bot_55447, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110096 = c2_55437; ({ const Value t110097[] = {({ const Value t110098[] = {Value((X_55483 - W9_55485)), Value(z_55475)}; call(PX_55440, undefined, t110098, uint32_t(2)); }), Value((y_55484 - (({ Value t110103 = ({ const Value t110099 = world_55442; ({ const Value t110100[] = {Value((X_55483 - W9_55485))}; invoke(t110099, NM(42), SITE(73429), t110100, uint32_t(1)); }); }); (num(t110103) - num(({ const Value t110101 = world_55442; ({ const Value t110102[] = {Value(X_55483)}; invoke(t110101, NM(42), SITE(73430), t110102, uint32_t(1)); }); }))); }) * m3_55476)))}; invoke(t110096, NM(326), SITE(73431), t110097, uint32_t(2)); }); });
(void)({ const Value t110104 = c2_55437; ({ const Value t110105[] = {({ const Value t110106[] = {Value((X_55483 + W9_55485)), Value(z_55475)}; call(PX_55440, undefined, t110106, uint32_t(2)); }), Value((y_55484 - (({ Value t110111 = ({ const Value t110107 = world_55442; ({ const Value t110108[] = {Value((X_55483 + W9_55485))}; invoke(t110107, NM(42), SITE(73432), t110108, uint32_t(1)); }); }); (num(t110111) - num(({ const Value t110109 = world_55442; ({ const Value t110110[] = {Value(X_55483)}; invoke(t110109, NM(42), SITE(73433), t110110, uint32_t(1)); }); }))); }) * m3_55476)))}; invoke(t110104, NM(276), SITE(73434), t110105, uint32_t(2)); }); });
}
} }
(void)({ const Value t110114 = ({ const Value t110112[] = {(truthy(double(i32(e_55474) & i32(1.0))) ? dark5_55458 : ({ const Value t110113[] = {leaf4_55457, G.WHITE_319, Value((0.1 * num(get(L5_55444, NM(576), SITE(73435)))))}; call(mixc18_55446, undefined, t110113, uint32_t(3)); })), Value(((0.55 * num(q2_55452)) * side8_55456))}; call(css12_55445, undefined, t110112, uint32_t(2)); }); set(c2_55437, NM(289), t110114, SITE(73436)); t110114; });
(void)({ const double t110115 = (1.3 + (0.35 * e_55474)); set(c2_55437, NM(290), Value(t110115), SITE(73437)); t110115; });
(void)({ const Value t110116 = c2_55437; invoke(t110116, NM(291), SITE(73438), nullptr, uint32_t(0)); });
}
} }
Value trees4_55460 = ({ const Value t110117 = get(RR_55453, NM(552), SITE(73439)); truthy(t110117) ? t110117 : Value(0.0); });
Value low9_55462 = ({ const Value t110118[] = {Value(v_55451), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110118, uint32_t(3)); });
if (((((!truthy(get(get(world_55442, NM(104), SITE(73440)), NM(1064), SITE(73441))) && !truthy(get(RR_55453, NM(744), SITE(73442)))) && !truthy(get(RR_55453, NM(1408), SITE(73443)))) && less(trees4_55460, Value(0.05), 1)) && less(low9_55462, Value(0.02), 1))) {
{
const Value t110119 = listOf(f7931(14.0, s2_55443, PX_55440, box11_55448, dz_55439, f3_55438, right2_55449)); Value a2_55503 = element(t110119, 0.0); Value b_55504 = element(t110119, 1.0); double gap3_55505 = 19.0;
{ double i_55506 = std::floor((num(a2_55503) / gap3_55505));
for (; ({ double t110121 = i_55506; (t110121 <= (num(b_55504) / gap3_55505)); }); (i_55506 = (i_55506 + 1.0))) {
{
Value r4_55507 = ({ const Value t110122[] = {get(world_55442, NM(492), SITE(73444)), Value(1532.0), Value(i_55506)}; call(G.hash_268, undefined, t110122, uint32_t(3)); });
if (less(r4_55507, Value((0.1 + (0.6 * num(trees4_55460)))), 1)) {
continue;
}
(void)({ double t110129 = (num(({ double t110124 = i_55506; add(Value(t110124), ({ const Value t110123[] = {get(world_55442, NM(492), SITE(73445)), Value(1533.0), Value(i_55506)}; call(G.hash_268, undefined, t110123, uint32_t(3)); })); })) * gap3_55505); double t110130 = (13.5 + (3.5 * num(({ const Value t110125[] = {get(world_55442, NM(492), SITE(73446)), Value(1534.0), Value(i_55506)}; call(G.hash_268, undefined, t110125, uint32_t(3)); })))); double t110131 = (1.8 + (2.6 * num(({ const Value t110126[] = {get(world_55442, NM(492), SITE(73447)), Value(1535.0), Value(i_55506)}; call(G.hash_268, undefined, t110126, uint32_t(3)); })))); double t110132 = (0.7 + (0.9 * num(({ const Value t110127[] = {get(world_55442, NM(492), SITE(73448)), Value(1536.0), Value(i_55506)}; call(G.hash_268, undefined, t110127, uint32_t(3)); })))); Value t110133 = ({ const Value t110128[] = {leaf4_55457, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55507))))}; call(mixc18_55446, undefined, t110128, uint32_t(3)); }); f7932(t110129, t110130, t110131, t110132, t110133, (0.8 * num(low9_55462)), f3_55438, dz_55439, sm_55454, PX_55440, PY_55441, world_55442, q2_55452, box11_55448, right2_55449, open11_55455, c2_55437, css12_55445); });
}
} }
}
}
if (((less(get(here3_55450, NM(490), SITE(73449)), Value(12.0), 1) && less(get(here3_55450, NM(489), SITE(73450)), Value(0.05), 0)) && less(get(K2_55436, NM(294), SITE(73451)), Value(0.4), 0))) {
{
(void)({ const Value t110134 = c2_55437; invoke(t110134, NM(119), SITE(73452), nullptr, uint32_t(0)); });
const Value t110135 = listOf(f7931(9.0, s2_55443, PX_55440, box11_55448, dz_55439, f3_55438, right2_55449)); Value a2_55508 = element(t110135, 0.0); Value b_55509 = element(t110135, 1.0); double gap3_55510 = 7.0;
{ double i_55511 = std::floor((num(a2_55508) / gap3_55510));
for (; ({ double t110137 = i_55511; (t110137 <= (num(b_55509) / gap3_55510)); }); (i_55511 = (i_55511 + 1.0))) {
{
Value r4_55512 = ({ const Value t110138[] = {get(world_55442, NM(492), SITE(73453)), Value(1550.0), Value(i_55511)}; call(G.hash_268, undefined, t110138, uint32_t(3)); });
if (less(r4_55512, Value(0.07), 1)) {
continue;
}
double z_55513 = (8.0 + ((5.0 * num(r4_55512)) / 0.07)); double X_55514 = (num(({ double t110140 = i_55511; add(Value(t110140), ({ const Value t110139[] = {get(world_55442, NM(492), SITE(73454)), Value(1551.0), Value(i_55511)}; call(G.hash_268, undefined, t110139, uint32_t(3)); })); })) * gap3_55510); double m3_55515 = (num(f3_55438) / num(add(Value(z_55513), dz_55439))); Value x_55516 = ({ const Value t110141[] = {Value(X_55514), Value(z_55513)}; call(PX_55440, undefined, t110141, uint32_t(2)); }); Value y_55517 = ({ const Value t110142[] = {Value((num(get(K2_55436, NM(856), SITE(73455))) - 30.0)), bot_55447, ({ const Value t110143[] = {get(world_55442, NM(492), SITE(73456)), Value(1552.0), Value(i_55511)}; call(G.hash_268, undefined, t110143, uint32_t(3)); })}; call(G.mix3_265, undefined, t110142, uint32_t(3)); }); double l_55518 = ((sm_55454 * m3_55515) * 0.5);
(void)({ const Value t110144 = c2_55437; ({ const Value t110145[] = {Value((num(x_55516) - l_55518)), y_55517}; invoke(t110144, NM(326), SITE(73457), t110145, uint32_t(2)); }); });
(void)({ const Value t110146 = c2_55437; ({ const Value t110147[] = {add(x_55516, Value(l_55518)), add(y_55517, Value(((num(({ const Value t110148[] = {get(world_55442, NM(492), SITE(73458)), Value(1553.0), Value(i_55511)}; call(G.hash_268, undefined, t110148, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110146, NM(276), SITE(73459), t110147, uint32_t(2)); }); });
}
} }
(void)({ const Value t110152 = ({ const Value t110149[] = {({ const Value t110150[] = {get(L5_55444, NM(49), SITE(73460)), G.WHITE_319, Value(0.5)}; call(mixc18_55446, undefined, t110150, uint32_t(3)); }), Value(({ double t110151 = (0.17 * num(q2_55452)); (t110151 * (0.4 + (0.6 * num(get(L5_55444, NM(576), SITE(73461)))))); }))}; call(css12_55445, undefined, t110149, uint32_t(2)); }); set(c2_55437, NM(289), t110152, SITE(73462)); t110152; });
(void)({ const double t110153 = 1.0; set(c2_55437, NM(290), Value(t110153), SITE(73463)); t110153; });
(void)({ const Value t110154 = c2_55437; invoke(t110154, NM(291), SITE(73464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10694
Value w8000(const Call& c) { (void)c;   const double k_55842 = num(c.fn->held_()[0]);  Value v_55844 = c[0]; 
return Value(Jmin(255.0, (num(v_55844) * (k_55842 + 0.2))));
}
// front 11181
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56059 = c[0]; 
Value c2_56060 = ({ const Value t111065[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111065, uint32_t(4)); });
(void)({ const Value t111066 = P15_56059; ({ const Value t111067[] = {c2_56060, G.GREEN__427}; invoke(t111066, NM(116), SITE(73905), t111067, uint32_t(2)); }); });
(void)({ const Value t111068 = P15_56059; ({ const Value t111069[] = {({ const Value t111070[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111070, uint32_t(4)); }), G.GLASS__429}; invoke(t111068, NM(116), SITE(73906), t111069, uint32_t(2)); }); });
(void)({ const Value t111071 = P15_56059; ({ const Value t111072[] = {({ const Value t111073[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111073, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111071, NM(127), SITE(73907), t111072, uint32_t(4)); }); });
(void)({ const Value t111074 = P15_56059; ({ const Value t111075[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111074, NM(117), SITE(73908), t111075, uint32_t(4)); }); });
(void)({ const Value t111076[] = {P15_56059, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111076, uint32_t(3)); });
return undefined;
}
// arch4 11190
Value f8052(double w_56067, double y02_56068, double y12_56069, double r4_56070) { 
Value l_56071 = listed({listed({Value(w_56067), Value(y02_56068)})});
{ double i_56072 = 0.0;
for (; (i_56072 <= 5.0); (i_56072 = (i_56072 + 1.0))) {
{
double a2_56073 = (((i_56072 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111126 = l_56071; ({ const Value t111127[] = {listed({Value(((w_56067 - r4_56070) + (r4_56070 * std::cos(a2_56073)))), Value(((y12_56069 - r4_56070) + (r4_56070 * std::sin(a2_56073))))})}; invoke(t111126, NM(2), SITE(73924), t111127, uint32_t(1)); }); });
}
} }
return ({ const Value t111128 = l_56071; ({ const Value t111129[] = {({ const Value t111132 = ({ const Value t111131 = ({ const Value t111130 = l_56071; invoke(t111130, NM(74), SITE(73925), nullptr, uint32_t(0)); }); invoke(t111131, NM(59), SITE(73926), nullptr, uint32_t(0)); }); ({ const Value t111133[] = {Value(function(w8053, "", 1, {}, 2))}; invoke(t111132, NM(16), SITE(73927), t111133, uint32_t(1)); }); })}; invoke(t111128, NM(358), SITE(73928), t111129, uint32_t(1)); }); });
}
// back 11602
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56223 = c[0]; 
(void)({ const Value t111432[] = {P15_56223, TX(6936)}; call(G.line_468, undefined, t111432, uint32_t(2)); });
(void)({ const Value t111433 = P15_56223; ({ const Value t111434[] = {({ const Value t111435[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111435, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111433, NM(116), SITE(74007), t111434, uint32_t(3)); }); });
(void)({ const Value t111436[] = {P15_56223, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7231, undefined, t111436, uint32_t(5)); });
(void)({ const Value t111437 = P15_56223; ({ const Value t111438[] = {TX(287), ({ const Value t111439[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111439, uint32_t(5)); })}; invoke(t111437, NM(133), SITE(74008), t111438, uint32_t(2)); }); });
(void)({ const Value t111440 = P15_56223; ({ const Value t111441[] = {({ const Value t111442[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111442, uint32_t(5)); }), TX(119)}; invoke(t111440, NM(116), SITE(74009), t111441, uint32_t(2)); }); });
return undefined;
}
// over 12070
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56292 = c[0]; 
(void)({ const Value t111877 = P15_56292; ({ const Value t111878[] = {({ const Value t111879[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_445, undefined, t111879, uint32_t(5)); }), TX(152)}; invoke(t111877, NM(116), SITE(74145), t111878, uint32_t(2)); }); });
(void)({ Arr* t111880 = array(5); t111880->push(P15_56292); t111880->push(Value(50.0)); t111880->push(Value(152.0)); t111880->push(Value(163.0)); spread(t111880, (equal(get(get(P15_56292, NM(171), SITE(74148)), NM(813), SITE(74149)), TX(722)) ? get(G.LTS_482, NM(2874), SITE(74146)) : get(G.LTS_482, NM(2875), SITE(74147)))); const Value t111880r = call(G.beam_479, undefined, t111880->a, uint32_t(t111880->n)); keep(t111880); t111880r; });
return undefined;
}
// nose 12270
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56343 = c[0]; 
Value d_56344 = ({ const Value t112053[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112053, uint32_t(5)); });
(void)({ const Value t112054[] = {P15_56343, d_56344, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112054, uint32_t(4)); });
(void)({ const Value t112055[] = {P15_56343, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112055, uint32_t(9)); });
(void)({ Value t112057 = ({ const Value t112056[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112056, uint32_t(5)); }); f97(P15_56343, t112057, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112058 = P15_56343; ({ const Value t112059[] = {TX(143), ({ const Value t112060[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112060, uint32_t(5)); })}; invoke(t112058, NM(133), SITE(74198), t112059, uint32_t(2)); }); });
(void)({ const Value t112061 = P15_56343; ({ const Value t112062[] = {d_56344, Value(0.7), TX(119), Value(1.0)}; invoke(t112061, NM(117), SITE(74199), t112062, uint32_t(4)); }); });
(void)({ const Value t112063 = P15_56343; ({ const Value t112064[] = {({ const Value t112065[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112065, uint32_t(5)); }), TX(70)}; invoke(t112063, NM(129), SITE(74200), t112064, uint32_t(2)); }); });
(void)({ const Value t112066[] = {P15_56343, ({ const Value t112067[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112067, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112066, uint32_t(4)); });
return undefined;
}
// back 12881
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56435 = c[0]; 
(void)({ const Value t112770[] = {P15_56435, ({ const Value t112771[] = {G.OLDP_513}; call(G.shell_450, undefined, t112771, uint32_t(1)); }), Value(function(w8191, "", 0, {P15_56435}, 2))}; call(G.inside3_452, undefined, t112770, uint32_t(3)); });
for (Walk t112772(listed({Value(30.0)})); t112772.next();) { Value x_56436 = t112772.now();
(void)({ const Value t112773 = P15_56435; ({ const Value t112774[] = {glue({TX(89), x_56436, TX(6986), x_56436, TX(7037)}), Value(1.6), TX(119), Value(1.0)}; invoke(t112773, NM(128), SITE(74391), t112774, uint32_t(4)); }); });
}
(void)({ const Value t112775 = P15_56435; ({ const Value t112776[] = {TX(7038), Value(3.0), TX(119), Value(1.0)}; invoke(t112775, NM(117), SITE(74392), t112776, uint32_t(4)); }); });
(void)({ const Value t112777 = P15_56435; ({ const Value t112778[] = {TX(7039), Value(2.0), TX(119), Value(1.0)}; invoke(t112777, NM(117), SITE(74393), t112778, uint32_t(4)); }); });
(void)({ const Value t112779[] = {P15_56435, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7040), Value(true), Value(1.0), TX(119)}; call(G.lam_7231, undefined, t112779, uint32_t(6)); });
(void)({ const Value t112780 = P15_56435; ({ const Value t112781[] = {({ const Value t112782[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t112782, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112780, NM(117), SITE(74394), t112781, uint32_t(4)); }); });
for (Walk t112783(listed({Value(72.0), Value(100.0)})); t112783.next();) { Value y_56437 = t112783.now();
(void)({ const Value t112784 = P15_56435; ({ const Value t112785[] = {glue({TX(7041), y_56437, TX(7042), y_56437}), Value(0.8), TX(123), Value(0.55)}; invoke(t112784, NM(117), SITE(74395), t112785, uint32_t(4)); }); });
}
(void)({ const Value t112786 = P15_56435; ({ const Value t112787[] = {({ const Value t112788[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t112788, uint32_t(5)); }), TX(119)}; invoke(t112786, NM(129), SITE(74396), t112787, uint32_t(2)); }); });
(void)({ const Value t112789 = P15_56435; ({ const Value t112790[] = {({ const Value t112791[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t112791, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t112789, NM(127), SITE(74397), t112790, uint32_t(4)); }); });
return undefined;
}
// first 12915
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56443 = c[0]; Value back6_56444 = c[1]; 
Value t_56445 = TX(7047);
if (truthy(back6_56444)) {
(void)({ const Value t112818[] = {P15_56443, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112818, uint32_t(7)); });
}
(void)({ const Value t112819 = P15_56443; ({ const Value t112820[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t112819, NM(128), SITE(74406), t112820, uint32_t(4)); }); });
Value men_56446 = (truthy(back6_56444) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56447 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t112821 = men_56446; ({ const Value t112822[] = {Value(function(w8194, "", 2, {P15_56443, back6_56444, hats_56447}, 2))}; invoke(t112821, NM(21), SITE(74407), t112822, uint32_t(1)); }); });
if (truthy(back6_56444)) {
for (Walk t112823(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t112823.next();) { Value x_56453 = t112823.now();
{
(void)({ const Value t112824 = P15_56443; ({ const Value t112825[] = {({ const Value t112826[] = {Value((num(x_56453) - 22.0)), Value(136.0), add(x_56453, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112826, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t112824, NM(116), SITE(74408), t112825, uint32_t(2)); }); });
(void)({ const Value t112827 = P15_56443; ({ const Value t112828[] = {({ const Value t112829[] = {Value((num(x_56453) - 22.0)), Value(136.0), add(x_56453, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112829, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t112827, NM(127), SITE(74409), t112828, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112830 = P15_56443; ({ const Value t112831[] = {t_56445, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t112830, NM(116), SITE(74410), t112831, uint32_t(2)); }); });
(void)({ const Value t112832 = P15_56443; ({ const Value t112833[] = {t_56445, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112832, NM(127), SITE(74411), t112833, uint32_t(4)); }); });
(void)({ const Value t112834 = P15_56443; ({ const Value t112835[] = {t_56445, Value(0.5), TX(70), Value(0.5)}; invoke(t112834, NM(117), SITE(74412), t112835, uint32_t(4)); }); });
return undefined;
}
// face 13056
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56475 = c[0]; 
(void)({ const Value t113029 = P15_56475; ({ const Value t113030[] = {({ const Value t113031[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113031, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113029, NM(116), SITE(74471), t113030, uint32_t(3)); }); });
(void)({ const Value t113032 = P15_56475; ({ const Value t113033[] = {({ const Value t113034[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113034, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113032, NM(116), SITE(74472), t113033, uint32_t(3)); }); });
return undefined;
}
// sheets 13502
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56526 = c[0]; Value y_56527 = c[1]; Value t113470 = c[2]; if (t113470.undef()) t113470 = Value(88.0); Value x_56528 = t113470; Value t113471 = c[3]; if (t113471.undef()) t113471 = Value(46.0); Value w_56529 = t113471; 
Value d_56530 = ({ const Value t113472[] = {Value((num(x_56528) - (num(w_56529) / 2.0))), y_56527, add(x_56528, Value((num(w_56529) / 2.0))), add(y_56527, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113472, uint32_t(5)); });
(void)({ const Value t113473 = P15_56526; ({ const Value t113474[] = {d_56530, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113473, NM(129), SITE(74588), t113474, uint32_t(2)); }); });
(void)({ const Value t113475 = P15_56526; ({ const Value t113476[] = {({ const Value t113477[] = {Value(((num(x_56528) - (num(w_56529) / 2.0)) + 1.4)), add(y_56527, Value(1.4)), Value((num(add(x_56528, Value((num(w_56529) / 2.0)))) - 1.4)), add(y_56527, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113477, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113475, NM(128), SITE(74589), t113476, uint32_t(4)); }); });
(void)({ const Value t113478 = P15_56526; ({ const Value t113479[] = {d_56530, y_56527, add(y_56527, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113478, NM(135), SITE(74590), t113479, uint32_t(4)); }); });
return undefined;
}
// back 13600
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56566 = c[0]; 
Value e_56567 = ({ const Value t113562[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113562, uint32_t(4)); });
(void)({ const Value t113563 = P15_56566; ({ const Value t113564[] = {e_56567, Value(0.9), TX(123), Value(0.6)}; invoke(t113563, NM(117), SITE(74611), t113564, uint32_t(4)); }); });
(void)({ const Value t113565 = P15_56566; ({ const Value t113566[] = {e_56567, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113565, NM(127), SITE(74612), t113566, uint32_t(4)); }); });
(void)({ const Value t113567 = P15_56566; ({ const Value t113568[] = {({ const Value t113569[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113569, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113567, NM(131), SITE(74613), t113568, uint32_t(4)); }); });
(void)({ const Value t113570[] = {P15_56566, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113570, uint32_t(6)); });
(void)({ const Value t113571 = P15_56566; ({ const Value t113572[] = {({ const Value t113573[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113573, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113571, NM(116), SITE(74614), t113572, uint32_t(2)); }); });
(void)({ const Value t113574 = P15_56566; ({ const Value t113575[] = {({ const Value t113576[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113576, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113574, NM(117), SITE(74615), t113575, uint32_t(4)); }); });
(void)({ const Value t113577 = P15_56566; ({ const Value t113578[] = {TX(7078), Value(1.6), TX(70), Value(0.9)}; invoke(t113577, NM(117), SITE(74616), t113578, uint32_t(4)); }); });
(void)({ const Value t113579 = P15_56566; ({ const Value t113580[] = {({ const Value t113581[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113581, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113579, NM(116), SITE(74617), t113580, uint32_t(2)); }); });
(void)({ const Value t113582 = P15_56566; ({ const Value t113583[] = {({ const Value t113584[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113584, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113582, NM(117), SITE(74618), t113583, uint32_t(4)); }); });
(void)({ const Value t113585 = P15_56566; ({ const Value t113586[] = {({ const Value t113587[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113587, uint32_t(3)); }), TX(129)}; invoke(t113585, NM(129), SITE(74619), t113586, uint32_t(2)); }); });
(void)({ const Value t113588 = P15_56566; ({ const Value t113589[] = {({ const Value t113590[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113590, uint32_t(3)); }), TX(70)}; invoke(t113588, NM(129), SITE(74620), t113589, uint32_t(2)); }); });
(void)({ const Value t113591 = P15_56566; ({ const Value t113592[] = {({ const Value t113593[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113593, uint32_t(5)); }), TX(128)}; invoke(t113591, NM(116), SITE(74621), t113592, uint32_t(2)); }); });
(void)({ const Value t113594 = P15_56566; ({ const Value t113595[] = {({ const Value t113596[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113596, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113594, NM(127), SITE(74622), t113595, uint32_t(4)); }); });
(void)({ const Value t113597 = P15_56566; ({ const Value t113598[] = {TX(7079), Value(0.7), TX(70), Value(0.7)}; invoke(t113597, NM(117), SITE(74623), t113598, uint32_t(4)); }); });
(void)({ const Value t113599 = P15_56566; ({ const Value t113600[] = {({ const Value t113601[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113601, uint32_t(3)); }), TX(129)}; invoke(t113599, NM(116), SITE(74624), t113600, uint32_t(2)); }); });
(void)({ const Value t113602 = P15_56566; ({ const Value t113603[] = {({ const Value t113604[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113604, uint32_t(3)); }), TX(129)}; invoke(t113602, NM(116), SITE(74625), t113603, uint32_t(2)); }); });
(void)f118(P15_56566, 118.0, undefined);
return undefined;
}
// first 14442
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56717 = c[0]; 
(void)({ const Value t114339[] = {P15_56717, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114339, uint32_t(4)); });
return undefined;
}
// function 15718
Value w8402(const Call& c) { Globals& G = *now_; (void)c;   const Value w_56982 = c.fn->held_()[0]; const Value y_56983 = c.fn->held_()[1]; const Value h4_56984 = c.fn->held_()[2]; const Value P15_56981 = c.fn->held_()[3];   
{ double i_56986 = 0.0;
for (; (i_56986 < 60.0); (i_56986 = (i_56986 + 1.0))) {
{
double x_56987 = (((Jmod((i_56986 * 73.0), 199.0) / 100.0) - 1.0) * num(w_56982)); Value q2_56988 = add(y_56983, Value(((Jmod((i_56986 * 47.0), 97.0) / 97.0) * num(h4_56984)))); double e_56989 = (4.0 + (Jmod(i_56986, 5.0) * 2.2));
(void)({ const Value t115910 = P15_56981; ({ const Value t115911[] = {({ const Value t115912[] = {listed({Value((x_56987 - e_56989)), Value((num(q2_56988) - (e_56989 * 0.5))), Value(1.0)}), listed({Value((x_56987 + (e_56989 * 0.8))), Value((num(q2_56988) - (e_56989 * 0.6))), Value(1.0)}), listed({Value((x_56987 + e_56989)), add(q2_56988, Value((e_56989 * 0.3))), Value(2.0)}), listed({Value(x_56987), add(q2_56988, Value((e_56989 * 0.7))), Value(2.0)}), listed({Value((x_56987 - (e_56989 * 0.9))), add(q2_56988, Value((e_56989 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t115912, uint32_t(5)); }), (truthy(Jmod(i_56986, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t115910, NM(116), SITE(75426), t115911, uint32_t(3)); }); });
}
} }
return undefined;
}
// lid 15749
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56992 = c[0]; 
(void)({ const Value t115927 = P15_56992; ({ const Value t115928[] = {({ const Value t115929[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115929, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115927, NM(116), SITE(75432), t115928, uint32_t(3)); }); });
return undefined;
}
// grown 19997
Value w8588(const Call& c) { (void)c;     Value l_57830 = c[0]; Value g_57831 = c[1]; 
return ({ const Value t121243 = l_57830; ({ const Value t121244[] = {Value(function(w8589, "", 1, {g_57831}, 2))}; invoke(t121243, NM(16), SITE(77363), t121244, uint32_t(1)); }); });
}
// function 20010
Value w8600(const Call& c) { (void)c;     Value q2_57861 = c[0]; 
return Value(equal(lengthOf(q2_57861, SITE(77383)), Value(2.0)));
}
// draw 27166
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58541 = c[0]; 
(void)({ const Value t125544 = P15_58541; ({ const Value t125545[] = {TX(8840), Value(1.0), TX(116), Value(1.0)}; invoke(t125544, NM(128), SITE(78902), t125545, uint32_t(4)); }); });
(void)({ const Value t125546 = P15_58541; ({ const Value t125547[] = {({ const Value t125548[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125548, uint32_t(4)); }), TX(116)}; invoke(t125546, NM(129), SITE(78903), t125547, uint32_t(2)); }); });
(void)({ const Value t125549 = P15_58541; ({ const Value t125550[] = {({ const Value t125551[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125551, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125549, NM(148), SITE(78904), t125550, uint32_t(4)); }); });
(void)({ const Value t125552 = P15_58541; ({ const Value t125553[] = {({ const Value t125554[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125554, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125552, NM(128), SITE(78905), t125553, uint32_t(4)); }); });
(void)({ const Value t125555[] = {P15_58541, ({ const Value t125556[] = {TX(8841)}; call(G.run2_740, undefined, t125556, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125555, uint32_t(5)); });
Value grip2_58542 = ({ const Value t125557[] = {TX(8842)}; call(G.half_737, undefined, t125557, uint32_t(1)); });
(void)({ const Value t125558 = P15_58541; ({ const Value t125559[] = {grip2_58542, TX(116)}; invoke(t125558, NM(116), SITE(78906), t125559, uint32_t(2)); }); });
(void)({ const Value t125560 = P15_58541; ({ const Value t125561[] = {grip2_58542, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125560, NM(127), SITE(78907), t125561, uint32_t(4)); }); });
(void)({ const Value t125562 = P15_58541; ({ const Value t125563[] = {grip2_58542, Value(0.4), TX(70), Value(0.65)}; invoke(t125562, NM(117), SITE(78908), t125563, uint32_t(4)); }); });
for (Walk t125564(listed({Value(0.6), Value(4.2)})); t125564.next();) { Value y_58543 = t125564.now();
{
(void)({ const Value t125565 = P15_58541; ({ const Value t125566[] = {({ const Value t125567[] = {Value(4.9), y_58543, Value(1.0)}; call(G.ov4_741, undefined, t125567, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125565, NM(129), SITE(78909), t125566, uint32_t(2)); }); });
(void)({ const Value t125568 = P15_58541; ({ const Value t125569[] = {({ const Value t125570[] = {Value(4.9), y_58543, Value(1.0)}; call(G.ov4_741, undefined, t125570, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125568, NM(128), SITE(78910), t125569, uint32_t(4)); }); });
(void)({ const Value t125571 = P15_58541; ({ const Value t125572[] = {({ const Value t125573[] = {Value(4.9), y_58543, Value(0.45)}; call(G.ov4_741, undefined, t125573, uint32_t(3)); }), TX(70)}; invoke(t125571, NM(129), SITE(78911), t125572, uint32_t(2)); }); });
}
}
(void)({ const Value t125574 = P15_58541; ({ const Value t125575[] = {({ const Value t125576[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125576, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125574, NM(116), SITE(78912), t125575, uint32_t(2)); }); });
(void)({ const Value t125577[] = {P15_58541, ({ const Value t125578[] = {TX(8843)}; call(G.run2_740, undefined, t125578, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125577, uint32_t(5)); });
(void)({ const Value t125579 = P15_58541; ({ const Value t125580[] = {({ const Value t125581[] = {TX(8844)}; call(G.shut_739, undefined, t125581, uint32_t(1)); }), TX(116)}; invoke(t125579, NM(129), SITE(78913), t125580, uint32_t(2)); }); });
(void)({ const Value t125582 = P15_58541; ({ const Value t125583[] = {({ const Value t125584[] = {TX(8844)}; call(G.shut_739, undefined, t125584, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125582, NM(128), SITE(78914), t125583, uint32_t(4)); }); });
(void)({ const Value t125585[] = {P15_58541, TX(8845), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125585, uint32_t(5)); });
(void)({ const Value t125586[] = {P15_58541, TX(8846), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125586, uint32_t(5)); });
return undefined;
}
// rows 27362
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58583 = c[0]; 
Value l_58584 = ({ const Value t125850 = G.read2_782; ({ const Value t125851[] = {s2_58583}; invoke(t125850, NM(75), SITE(79010), t125851, uint32_t(1)); }); });
if (truthy(l_58584)) {
return l_58584;
}
(void)(l_58584 = ({ const Value t125855 = ({ const Value t125853 = ({ const Value t125852 = s2_58583; invoke(t125852, NM(328), SITE(79011), nullptr, uint32_t(0)); }); ({ const Value t125854[] = {TX(2063)}; invoke(t125853, NM(20), SITE(79012), t125854, uint32_t(1)); }); }); ({ const Value t125856[] = {Value(function(w8799, "", 1, {}, 2))}; invoke(t125855, NM(16), SITE(79013), t125856, uint32_t(1)); }); }));
(void)({ const Value t125857 = G.read2_782; ({ const Value t125858[] = {s2_58583, l_58584}; invoke(t125857, NM(76), SITE(79014), t125858, uint32_t(2)); }); });
return l_58584;
}
// bodies 27532
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value i_58677 = c[0]; 
Value l_58678 = ({ const Value t126040 = G.standing_797; ({ const Value t126041[] = {i_58677}; invoke(t126040, NM(75), SITE(79108), t126041, uint32_t(1)); }); });
if (!truthy(l_58678)) {
(void)({ const Value t126042 = G.standing_797; ({ const Value t126043[] = {i_58677, (l_58678 = ({ const Value t126046 = ({ const Value t126044 = element(G.BARS_796, i_58677); ({ const Value t126045[] = {TX(2063)}; invoke(t126044, NM(20), SITE(79109), t126045, uint32_t(1)); }); }); ({ const Value t126047[] = {Value(function(w8814, "", 1, {}, 2))}; invoke(t126046, NM(16), SITE(79110), t126047, uint32_t(1)); }); }))}; invoke(t126042, NM(76), SITE(79111), t126043, uint32_t(2)); }); });
}
return l_58678;
}
// wood 31558
Value w8998(const Call& c) { (void)c;     Value P15_59640 = c[0]; Value d_59641 = c[1]; Value x02_59642 = c[2]; Value x12_59643 = c[3]; Value y02_59644 = c[4]; Value y12_59645 = c[5]; 
(void)({ const Value t132170 = P15_59640; ({ const Value t132171[] = {d_59641, y02_59644, y12_59645, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132170, NM(127), SITE(81491), t132171, uint32_t(4)); }); });
Value c2_59646 = get(P15_59640, NM(186), SITE(81492));
(void)({ const Value t132172 = c2_59646; invoke(t132172, NM(35), SITE(81493), nullptr, uint32_t(0)); });
(void)({ const Value t132173 = c2_59646; ({ const Value t132174[] = {({ const Value t132175[] = {d_59641}; construct(global(NM(274), SITE(81494)), t132175, uint32_t(1)); })}; invoke(t132173, NM(121), SITE(81495), t132174, uint32_t(1)); }); });
{ Value y_59647 = add(y02_59644, Value(0.5)); double i_59648 = 0.0;
for (; less(y_59647, y12_59645, 0); (void)(y_59647 = add(y_59647, Value(0.72))), (i_59648 = (i_59648 + 1.0))) {
(void)({ const Value t132177 = P15_59640; ({ const Value t132178[] = {glue({TX(89), x02_59642, TX(1), y_59647, TX(124), add(x02_59642, Value(((num(x12_59643) - num(x02_59642)) * 0.3))), TX(1), ({ Value t132179 = y_59647; add(t132179, Value((std::sin((i_59648 * 1.7)) * 0.7))); }), TX(67), add(x02_59642, Value(((num(x12_59643) - num(x02_59642)) * 0.7))), TX(1), Value(({ Value t132180 = y_59647; (num(t132180) - (std::cos((i_59648 * 2.3)) * 0.7)); })), TX(67), x12_59643, TX(1), ({ Value t132181 = y_59647; add(t132181, Value((std::sin(i_59648) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59648, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132177, NM(117), SITE(81496), t132178, uint32_t(4)); }); });
} }
(void)({ const Value t132182 = c2_59646; invoke(t132182, NM(40), SITE(81497), nullptr, uint32_t(0)); });
return undefined;
}
// draw 34237
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60336 = c[0]; 
(void)({ const Value t137097[] = {P15_60336, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137097, uint32_t(3)); });
Value c2_60337 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137098(listed({Value((-1.0)), Value(1.0)})); t137098.next();) { Value k_60339 = t137098.now();
{
(void)({ const Value t137099[] = {P15_60336, listed({listed({Value((num(k_60339) * 6.0)), Value(1.8)}), listed({Value((num(k_60339) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60337}; call(G.spoke2_749, undefined, t137099, uint32_t(5)); });
(void)({ const Value t137100 = P15_60336; ({ const Value t137101[] = {({ const Value t137102[] = {Value((num(k_60339) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137102, uint32_t(3)); }), TX(70)}; invoke(t137100, NM(116), SITE(83314), t137101, uint32_t(2)); }); });
}
}
(void)({ const Value t137103[] = {P15_60336, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60337}; call(G.spoke2_749, undefined, t137103, uint32_t(5)); });
(void)({ const Value t137104 = P15_60336; ({ const Value t137105[] = {({ const Value t137106[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137106, uint32_t(3)); }), TX(70)}; invoke(t137104, NM(116), SITE(83315), t137105, uint32_t(2)); }); });
(void)({ const Value t137107[] = {P15_60336, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137107, uint32_t(4)); });
Value h4_60338 = ({ const Value t137108[] = {TX(11059)}; call(G.shut_739, undefined, t137108, uint32_t(1)); });
(void)({ const Value t137109 = P15_60336; ({ const Value t137110[] = {h4_60338, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137109, NM(116), SITE(83316), t137110, uint32_t(2)); }); });
(void)({ const Value t137111 = P15_60336; ({ const Value t137112[] = {h4_60338, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137111, NM(127), SITE(83317), t137112, uint32_t(4)); }); });
(void)({ const Value t137113 = P15_60336; ({ const Value t137114[] = {h4_60338, Value(0.4), TX(70), Value(0.7)}; invoke(t137113, NM(117), SITE(83318), t137114, uint32_t(4)); }); });
(void)({ const Value t137115 = P15_60336; ({ const Value t137116[] = {({ const Value t137117[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137117, uint32_t(3)); }), TX(70)}; invoke(t137115, NM(116), SITE(83319), t137116, uint32_t(2)); }); });
(void)({ const Value t137118 = P15_60336; ({ const Value t137119[] = {({ const Value t137120[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137120, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137118, NM(117), SITE(83320), t137119, uint32_t(4)); }); });
return undefined;
}
// dash 34774
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60476 = c[0]; 
Value tube8_60477 = TX(11250);
(void)({ const Value t138069 = P15_60476; ({ const Value t138070[] = {tube8_60477, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138069, NM(117), SITE(83672), t138070, uint32_t(4)); }); });
(void)({ const Value t138071 = P15_60476; ({ const Value t138072[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138071, NM(117), SITE(83673), t138072, uint32_t(4)); }); });
(void)({ const Value t138073 = P15_60476; ({ const Value t138074[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138073, NM(117), SITE(83674), t138074, uint32_t(4)); }); });
(void)({ const Value t138075 = P15_60476; ({ const Value t138076[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138075, NM(116), SITE(83675), t138076, uint32_t(2)); }); });
(void)({ const Value t138077 = P15_60476; ({ const Value t138078[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138077, NM(116), SITE(83676), t138078, uint32_t(2)); }); });
Value A3_60478 = ({ const Value t138079[] = {TX(11255)}; call(G.shut_739, undefined, t138079, uint32_t(1)); });
(void)({ const Value t138080 = P15_60476; ({ const Value t138081[] = {A3_60478, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138080, NM(116), SITE(83677), t138081, uint32_t(2)); }); });
(void)({ const Value t138082 = P15_60476; ({ const Value t138083[] = {A3_60478, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138082, NM(127), SITE(83678), t138083, uint32_t(4)); }); });
(void)({ const Value t138084 = P15_60476; ({ const Value t138085[] = {({ const Value t138086[] = {TX(11256)}; call(G.run2_740, undefined, t138086, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138084, NM(117), SITE(83679), t138085, uint32_t(4)); }); });
{ double x_60483 = (-70.0);
for (; (x_60483 < 27.0); (void)(x_60483 = (x_60483 + 5.6))) {
{
(void)({ const Value t138088 = P15_60476; ({ const Value t138089[] = {({ const Value t138090[] = {Value(x_60483), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138090, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138088, NM(116), SITE(83680), t138089, uint32_t(2)); }); });
(void)({ const Value t138091 = P15_60476; ({ const Value t138092[] = {({ const Value t138093[] = {Value((x_60483 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138093, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138091, NM(116), SITE(83681), t138092, uint32_t(2)); }); });
}
} }
for (Walk t138094(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138094.next();) { const Value t138095 = listOf(t138094.now()); Value x_60484 = element(t138095, 0.0); Value y_60485 = element(t138095, 1.0);
(void)({ const Value t138096 = P15_60476; ({ const Value t138097[] = {({ const Value t138098[] = {x_60484, y_60485, Value(0.5)}; call(G.ov4_741, undefined, t138098, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138096, NM(116), SITE(83682), t138097, uint32_t(2)); }); });
}
(void)({ const Value t138099 = P15_60476; ({ const Value t138100[] = {({ const Value t138101[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138101, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138099, NM(116), SITE(83683), t138100, uint32_t(2)); }); });
(void)({ const Value t138102 = P15_60476; ({ const Value t138103[] = {({ const Value t138104[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138104, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138102, NM(127), SITE(83684), t138103, uint32_t(4)); }); });
{ double i_60486 = 0.0;
for (; (i_60486 < 6.0); (i_60486 = (i_60486 + 1.0))) {
{
double t_60487 = ((i_60486 * M_PI) / 3.0);
(void)({ const Value t138106 = P15_60476; ({ const Value t138107[] = {({ const Value t138108[] = {Value((30.6 + (std::cos(t_60487) * 2.7))), Value(((-42.8) + (std::sin(t_60487) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138108, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138106, NM(116), SITE(83685), t138107, uint32_t(2)); }); });
}
} }
(void)({ const Value t138109 = P15_60476; ({ const Value t138110[] = {({ const Value t138111[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138111, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138109, NM(116), SITE(83686), t138110, uint32_t(2)); }); });
Value H7_60479 = ({ const Value t138112[] = {TX(11257)}; call(G.shut_739, undefined, t138112, uint32_t(1)); });
(void)({ const Value t138113 = P15_60476; ({ const Value t138114[] = {H7_60479, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138113, NM(116), SITE(83687), t138114, uint32_t(2)); }); });
(void)({ const Value t138115 = P15_60476; ({ const Value t138116[] = {H7_60479, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138115, NM(127), SITE(83688), t138116, uint32_t(4)); }); });
(void)({ const Value t138117 = P15_60476; ({ const Value t138118[] = {({ const Value t138119[] = {TX(11258)}; call(G.run2_740, undefined, t138119, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138117, NM(117), SITE(83689), t138118, uint32_t(4)); }); });
Value X_60480 = ({ const Value t138120[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138120, uint32_t(5)); });
(void)({ const Value t138121 = P15_60476; ({ const Value t138122[] = {X_60480, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138121, NM(116), SITE(83690), t138122, uint32_t(2)); }); });
(void)({ const Value t138123 = P15_60476; ({ const Value t138124[] = {X_60480, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138123, NM(117), SITE(83691), t138124, uint32_t(4)); }); });
(void)({ const Value t138125 = P15_60476; ({ const Value t138126[] = {({ const Value t138127[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138127, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138125, NM(116), SITE(83692), t138126, uint32_t(2)); }); });
(void)({ const Value t138128 = P15_60476; ({ const Value t138129[] = {({ const Value t138130[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138130, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138128, NM(116), SITE(83693), t138129, uint32_t(2)); }); });
Value R6_60481 = ({ const Value t138131[] = {TX(11259)}; call(G.shut_739, undefined, t138131, uint32_t(1)); });
(void)({ const Value t138132 = P15_60476; ({ const Value t138133[] = {R6_60481, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138132, NM(116), SITE(83694), t138133, uint32_t(2)); }); });
(void)({ const Value t138134 = P15_60476; ({ const Value t138135[] = {R6_60481, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138134, NM(127), SITE(83695), t138135, uint32_t(4)); }); });
(void)({ const Value t138136[] = {P15_60476, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138136, uint32_t(5)); });
(void)({ const Value t138137[] = {P15_60476, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138137, uint32_t(5)); });
(void)({ const Value t138138[] = {P15_60476, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138138, uint32_t(5)); });
(void)({ const Value t138139[] = {P15_60476, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138139, uint32_t(5)); });
(void)({ const Value t138140[] = {P15_60476, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138140, uint32_t(5)); });
for (Walk t138141(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138141.next();) { Value x_60488 = t138141.now();
(void)({ const Value t138142[] = {P15_60476, x_60488, Value((-33.4))}; call(G.flick_912, undefined, t138142, uint32_t(3)); });
}
for (Walk t138143(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138143.next();) { const Value t138144 = listOf(t138143.now()); Value x_60489 = element(t138144, 0.0); Value y_60490 = element(t138144, 1.0); Value w_60491 = element(t138144, 2.0);
{
(void)({ const Value t138145 = P15_60476; ({ const Value t138146[] = {({ const Value t138147[] = {Value((num(x_60489) - (num(w_60491) / 2.0))), Value((num(y_60490) - 0.55)), w_60491, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138147, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138145, NM(116), SITE(83696), t138146, uint32_t(3)); }); });
(void)({ const Value t138148 = P15_60476; ({ const Value t138149[] = {glue({TX(89), Value(((num(x_60489) - (num(w_60491) / 2.0)) + 0.7)), TX(1), y_60490, TX(7341), Value((num(add(x_60489, Value((num(w_60491) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138148, NM(117), SITE(83697), t138149, uint32_t(4)); }); });
}
}
(void)({ const Value t138150[] = {P15_60476, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138150, uint32_t(2)); });
(void)({ const Value t138151 = P15_60476; ({ const Value t138152[] = {({ const Value t138153[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138153, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138151, NM(116), SITE(83698), t138152, uint32_t(2)); }); });
(void)({ const Value t138154 = P15_60476; ({ const Value t138155[] = {({ const Value t138156[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138156, uint32_t(3)); }), TX(70)}; invoke(t138154, NM(116), SITE(83699), t138155, uint32_t(2)); }); });
(void)({ const Value t138157 = P15_60476; ({ const Value t138158[] = {({ const Value t138159[] = {TX(11260)}; call(G.shut_739, undefined, t138159, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138157, NM(116), SITE(83700), t138158, uint32_t(2)); }); });
(void)({ const Value t138160 = P15_60476; ({ const Value t138161[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138160, NM(117), SITE(83701), t138161, uint32_t(4)); }); });
(void)({ const Value t138162 = P15_60476; ({ const Value t138163[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138162, NM(117), SITE(83702), t138163, uint32_t(4)); }); });
Value K2_60482 = ({ const Value t138164[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138164, uint32_t(5)); });
(void)({ const Value t138165 = P15_60476; ({ const Value t138166[] = {K2_60482, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138165, NM(116), SITE(83703), t138166, uint32_t(2)); }); });
(void)({ const Value t138167 = P15_60476; ({ const Value t138168[] = {K2_60482, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138167, NM(127), SITE(83704), t138168, uint32_t(4)); }); });
return undefined;
}
// list2 35614
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61007 = c[0]; 
Value v_61008 = ({ const Value t139536 = G.kept5_946; ({ const Value t139537[] = {s2_61007}; invoke(t139536, NM(75), SITE(84021), t139537, uint32_t(1)); }); });
if (!truthy(v_61008)) {
(void)({ const Value t139538 = G.kept5_946; ({ const Value t139539[] = {s2_61007, (v_61008 = ({ const Value t139543 = ({ const Value t139541 = ({ const Value t139540 = s2_61007; invoke(t139540, NM(328), SITE(84022), nullptr, uint32_t(0)); }); ({ const Value t139542[] = {regex(TX(244), "")}; invoke(t139541, NM(20), SITE(84023), t139542, uint32_t(1)); }); }); ({ const Value t139544[] = {Value(function(w9212, "", 1, {}, 2))}; invoke(t139543, NM(16), SITE(84024), t139544, uint32_t(1)); }); }))}; invoke(t139538, NM(76), SITE(84025), t139539, uint32_t(2)); }); });
}
return v_61008;
}
// post 35786
Value w9254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61207 = c[0]; Value u1_61208 = c[1]; Value v_61209 = c[2]; Value t139897 = c[3]; if (t139897.undef()) t139897 = Value(1.6); Value w_61210 = t139897; Value t139898 = c[4]; if (t139898.undef()) t139898 = TX(70); Value col_61211 = t139898; 
Value a2_61212 = ({ const Value t139899 = self; ({ const Value t139900[] = {u0_61207}; invoke(t139899, NM(13), SITE(84207), t139900, uint32_t(1)); }); }); const Value t139901 = listOf(get(get(self, NM(806), SITE(84208)), NM(191), SITE(84209))); Value vf_61213 = element(t139901, 1.0); Value vt_61214 = element(get(get(self, NM(806), SITE(84210)), NM(13), SITE(84211)), 1.0); Value fr_61215 = (truthy(get(get(self, NM(806), SITE(84214)), NM(386), SITE(84215))) ? element(get(get(self, NM(806), SITE(84212)), NM(386), SITE(84213)), 0.0) : Value(0.0));
double o_61216 = ({ double t139902 = (num(w_61210) * 0.5); (t139902 / num(get(self, NM(103), SITE(84216)))); }); double W9_61217 = (std::fabs(o_61216) + 0.3);
Value u_61218 = u1_61208; Value y_61219 = v_61209;
{ double i_61222 = 1.0;
for (; (i_61222 <= 240.0); (i_61222 = (i_61222 + 1.0))) {
{
Value n3_61223 = ({ const Value t139904[] = {a2_61212, v_61209, Value((i_61222 / 40.0))}; call(G.mix5_947, undefined, t139904, uint32_t(3)); }); Value x_61224 = ({ const Value t139905[] = {u0_61207, u1_61208, Value((i_61222 / 40.0))}; call(G.mix5_947, undefined, t139905, uint32_t(3)); });
(void)(u_61218 = x_61224);
(void)(y_61219 = n3_61223);
if ((({ Value t139909 = add(element(({ const Value t139906 = self; ({ const Value t139907[] = {Value(({ double t139908 = (num(n3_61223) - num(vf_61213)); (t139908 / (num(vt_61214) - num(vf_61213))); })), Value(1.0)}; invoke(t139906, NM(1071), SITE(84217), t139907, uint32_t(2)); }); }), 0.0), fr_61215); less(t139909, add(x_61224, Value(W9_61217)), 3); }) || less(n3_61223, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61219) - num(a2_61212)) < 6.0)) {
return undefined;
}
Value b_61220 = add(({ const Value t139910 = self; ({ const Value t139911[] = {Value((num(u0_61207) - o_61216))}; invoke(t139910, NM(13), SITE(84218), t139911, uint32_t(1)); }); }), Value(0.1)); Value d_61221 = add(({ const Value t139912 = self; ({ const Value t139913[] = {add(u0_61207, Value(o_61216))}; invoke(t139912, NM(13), SITE(84219), t139913, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t139914 = get(self, NM(876), SITE(84220)); ({ const Value t139915[] = {({ const Value t139916 = self; ({ const Value t139917[] = {listed({listed({Value((num(u0_61207) - o_61216)), b_61220, Value(true)}), listed({Value((num(u_61218) - o_61216)), y_61219, Value(true)}), listed({add(u_61218, Value(o_61216)), y_61219, Value(true)}), listed({add(u0_61207, Value(o_61216)), d_61221, Value(true)})})}; invoke(t139916, NM(124), SITE(84221), t139917, uint32_t(1)); }); }), col_61211}; invoke(t139914, NM(116), SITE(84222), t139915, uint32_t(2)); }); });
(void)({ const Value t139918 = get(self, NM(876), SITE(84223)); ({ const Value t139919[] = {({ const Value t139920 = self; ({ const Value t139921[] = {listed({listed({Value((num(u0_61207) - (o_61216 * 0.5))), add(b_61220, Value(0.2))}), listed({Value((num(u_61218) - (o_61216 * 0.5))), y_61219})}), Value(false)}; invoke(t139920, NM(124), SITE(84224), t139921, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t139918, NM(117), SITE(84225), t139919, uint32_t(4)); }); });
return undefined;
}
// lay 37459
Value w9349(const Call& c) { (void)c;     Value P15_61547 = c[0]; Value Q6_61548 = c[1]; 
Value M7_61549 = Value(array());
{ double i_61550 = 0.0;
for (; (i_61550 < 4.0); (i_61550 = (i_61550 + 1.0))) {
{
const Value t141837 = listOf(element(P15_61547, i_61550)); Value u_61551 = element(t141837, 0.0); Value w_61552 = element(t141837, 1.0); const Value t141838 = listOf(element(Q6_61548, i_61550)); Value x_61553 = element(t141838, 0.0); Value y_61554 = element(t141838, 1.0);
(void)({ const Value t141839 = M7_61549; ({ const Value t141840[] = {listed({u_61551, w_61552, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61551)) * num(x_61553))), Value(((-num(w_61552)) * num(x_61553))), x_61553}), listed({Value(0.0), Value(0.0), Value(0.0), u_61551, w_61552, Value(1.0), Value(((-num(u_61551)) * num(y_61554))), Value(((-num(w_61552)) * num(y_61554))), y_61554})}; invoke(t141839, NM(2), SITE(85157), t141840, uint32_t(2)); }); });
}
} }
{ double i_61555 = 0.0;
for (; (i_61555 < 8.0); (i_61555 = (i_61555 + 1.0))) {
{
double p_61556 = i_61555;
{ double j_61558 = (i_61555 + 1.0);
for (; (j_61558 < 8.0); (j_61558 = (j_61558 + 1.0))) {
if (({ double t141845 = std::fabs(num(({ Value t141843 = element(M7_61549, j_61558); element(t141843, i_61555); }))); (t141845 > std::fabs(num(({ Value t141844 = element(M7_61549, p_61556); element(t141844, i_61555); })))); })) {
(void)(p_61556 = j_61558);
}
} }
Value r4_61557 = element(M7_61549, p_61556);
(void)({ double t141847 = p_61556; ({ const Value t141846 = element(M7_61549, i_61555); put(M7_61549, Value(t141847), t141846); t141846; }); });
(void)({ const Value t141848 = r4_61557; put(M7_61549, Value(i_61555), t141848); t141848; });
{ double j_61559 = 0.0;
for (; (j_61559 < 8.0); (j_61559 = (j_61559 + 1.0))) {
if (({ double t141850 = j_61559; !(t141850 == i_61555); })) {
{
double f3_61560 = ({ Value t141852 = ({ Value t141851 = element(M7_61549, j_61559); element(t141851, i_61555); }); (num(t141852) / num(element(r4_61557, i_61555))); });
{ double n3_61561 = i_61555;
for (; (n3_61561 < 9.0); (n3_61561 = (n3_61561 + 1.0))) {
(void)({ const Value t141854 = element(M7_61549, j_61559); const Value t141855 = Value(n3_61561); const Value t141856 = element(t141854, t141855); const double t141857 = (num(t141856) - (f3_61560 * num(element(r4_61557, n3_61561)))); put(t141854, t141855, Value(t141857)); t141857; });
} }
}
}
} }
}
} }
return ({ const Value t141858 = M7_61549; ({ const Value t141859[] = {Value(function(w9350, "", 2, {}, 2))}; invoke(t141858, NM(16), SITE(85158), t141859, uint32_t(1)); }); });
}
// typeAt 37604
Value w9368(const Call& c) { (void)c;     Value w_61650 = c[0]; Value X_61651 = c[1]; 
Value c2_61652 = (truthy(get(w_61650, NM(480), SITE(85259))) ? ({ const Value t142019 = w_61650; ({ const Value t142020[] = {X_61651}; invoke(t142019, NM(480), SITE(85258), t142020, uint32_t(1)); }); }) : null);
return (truthy(c2_61652) ? get(c2_61652, NM(199), SITE(85260)) : TX(2));
}
// tukAt 37610
Value w9370(const Call& c) { Globals& G = *now_; (void)c;     Value w_61655 = c[0]; Value X_61656 = c[1]; 
return ({ const Value t142025 = ({ Value t142024 = G.TUK_992; element(t142024, ({ const Value t142023[] = {w_61655, X_61656}; call(G.peopleAt_991, undefined, t142023, uint32_t(2)); })); }); !t142025.none() ? t142025 : TX(2193); });
}
// see 38131
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value x_61758 = c[0]; Value y_61759 = c[1]; 
if (less(x_61758, G.x0_1056, 0)) {
(void)(G.x0_1056 = x_61758);
}
if (less(x_61758, G.x1_1058, 1)) {
(void)(G.x1_1058 = x_61758);
}
if (less(y_61759, G.y0_1057, 0)) {
(void)(G.y0_1057 = y_61759);
}
if (less(y_61759, G.y1_1059, 1)) {
(void)(G.y1_1059 = y_61759);
}
return undefined;
}
// put7 38609
Value f9468(Value k_61940, Value X_61941, double d_61942, double w_61943, double high4_61944, Value e_61945, Value l_61937, Value h4_61918) { Globals& G = *now_; 
return ({ const Value t142529 = l_61937; ({ const Value t142530[] = {made(SHAPE(1511), {k_61940, X_61941, Value(d_61942), Value(w_61943), Value(Jmin(high4_61944, (G.HIGH2_1092 * d_61942))), e_61945, ({ const Value t142531[] = {Value(1.0), lengthOf(l_61937, SITE(85629))}; call(h4_61918, undefined, t142531, uint32_t(2)); })})}; invoke(t142529, NM(2), SITE(85630), t142530, uint32_t(1)); }); });
}
// ball 39001
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62244 = c[0]; Value x_62245 = c[1]; Value y_62246 = c[2]; Value r4_62247 = c[3]; Value col_62248 = c[4]; Value a2_62249 = c[5]; Value n3_62250 = c[6]; 
Value M7_62251 = ({ const Value t142958 = c2_62244; invoke(t142958, NM(548), SITE(85992), nullptr, uint32_t(0)); }); double k_62252 = ({ Value t142959 = get(M7_62251, NM(60), SITE(85993)); Jhypot(num(t142959), num(get(M7_62251, NM(129), SITE(85994)))); }); Value X_62253 = ({ double t142961 = ({ double t142960 = (num(get(M7_62251, NM(60), SITE(85995))) * num(x_62245)); (t142960 + (num(get(M7_62251, NM(186), SITE(85996))) * num(y_62246))); }); add(Value(t142961), get(M7_62251, NM(549), SITE(85997))); }); Value Y_62254 = ({ double t142963 = ({ double t142962 = (num(get(M7_62251, NM(129), SITE(85998))) * num(x_62245)); (t142962 + (num(get(M7_62251, NM(550), SITE(85999))) * num(y_62246))); }); add(Value(t142963), get(M7_62251, NM(116), SITE(86000))); }); double R6_62255 = (num(r4_62247) * k_62252); double A3_62256 = (num(a2_62249) * num(get(c2_62244, NM(30), SITE(86001))));
if (truthy(({ const Value t142967 = ({ const Value t142964 = G.last_1112; !truthy(t142964) ? t142964 : Value((std::fabs((num(n3_62250) - num(get(G.last_1112, NM(126), SITE(86002))))) == 1.0)); }); !truthy(t142967) ? t142967 : Value(({ Value t142966 = ({ Value t142965 = G.list3_1111; element(t142965, (num(lengthOf(G.list3_1111, SITE(86003))) - 1.0)); }); equal(t142966, get(G.last_1112, NM(806), SITE(86004))); })); }))) {
{
Value q3_62258 = get(G.last_1112, NM(806), SITE(86005)); Value l_62259 = get(G.last_1112, NM(117), SITE(86006));
(void)({ const Value t142968 = l_62259; ({ const Value t142969[] = {listed({X_62253, Y_62254, Value(R6_62255)})}; invoke(t142968, NM(2), SITE(86007), t142969, uint32_t(1)); }); });
Value a0_62260 = element(l_62259, 0.0); Value b0_62261 = element(l_62259, 0.0);
for (Walk t142970(l_62259); t142970.next();) { Value p_62262 = t142970.now();
if (({ Value t142971 = element(p_62262, 2.0); less(t142971, element(a0_62260, 2.0), 0); })) {
(void)(a0_62260 = p_62262);
}
}
for (Walk t142972(l_62259); t142972.next();) { Value p_62263 = t142972.now();
if (({ double t142979 = ({ double t142975 = ({ Value t142973 = element(p_62263, 0.0); (num(t142973) - num(element(a0_62260, 0.0))); }); Jhypot(t142975, ({ Value t142974 = element(p_62263, 1.0); (num(t142974) - num(element(a0_62260, 1.0))); })); }); (t142979 > ({ double t142978 = ({ Value t142976 = element(b0_62261, 0.0); (num(t142976) - num(element(a0_62260, 0.0))); }); Jhypot(t142978, ({ Value t142977 = element(b0_62261, 1.0); (num(t142977) - num(element(a0_62260, 1.0))); })); })); })) {
(void)(b0_62261 = p_62263);
}
}
(void)({ const Value t142980 = element(a0_62260, 0.0); put(q3_62258, Value(0.0), t142980); t142980; });
(void)({ const Value t142981 = element(a0_62260, 1.0); put(q3_62258, Value(1.0), t142981); t142981; });
(void)({ const double t142983 = ({ Value t142982 = element(b0_62261, 0.0); (num(t142982) - num(element(a0_62260, 0.0))); }); put(q3_62258, Value(2.0), Value(t142983)); t142983; });
(void)({ const double t142985 = ({ Value t142984 = element(b0_62261, 1.0); (num(t142984) - num(element(a0_62260, 1.0))); }); put(q3_62258, Value(3.0), Value(t142985)); t142985; });
(void)({ const Value t142986 = element(a0_62260, 2.0); put(q3_62258, Value(4.0), t142986); t142986; });
(void)({ const double t142988 = ({ Value t142987 = element(a0_62260, 2.0); Jmax(num(t142987), num(element(b0_62261, 2.0))); }); put(q3_62258, Value(5.0), Value(t142988)); t142988; });
(void)({ const double t142989 = Jmax(num(element(q3_62258, 7.0)), A3_62256); put(q3_62258, Value(7.0), Value(t142989)); t142989; });
(void)({ const Value t142990 = n3_62250; set(G.last_1112, NM(126), t142990, SITE(86008)); t142990; });
return undefined;
}
}
Value q2_62257 = listed({X_62253, Y_62254, Value(0.0), Value(((-2.0) * R6_62255)), Value(R6_62255), Value((R6_62255 * 1.6)), col_62248, Value(A3_62256)});
(void)({ const Value t142991 = G.list3_1111; ({ const Value t142992[] = {q2_62257}; invoke(t142991, NM(2), SITE(86009), t142992, uint32_t(1)); }); });
(void)(G.last_1112 = made(SHAPE(1516), {n3_62250, q2_62257, listed({listed({X_62253, Y_62254, Value(R6_62255)})})}));
return undefined;
}
// function 39349
Value w9539(const Call& c) { (void)c;   const Value f3_62306 = c.fn->held_()[0];  Value i_62308 = c[0]; 
return ({ const Value t143051[] = {({ const Value t143052 = f3_62306; ({ const Value t143053[] = {i_62308, add(i_62308, Value(2.0))}; invoke(t143052, NM(74), SITE(86049), t143053, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86048)), undefined, t143051, uint32_t(2)); });
}
// matAt 41374
Value w9667(const Call& c) { (void)c;     Value K2_63042 = c[0]; Value z_63043 = c[1]; 
const Value t144765 = K2_63042; needObject(t144765); Value css12_63044 = get(t144765, NM(555), SITE(87193)); Value mixc18_63045 = get(t144765, NM(556), SITE(87194)); Value L5_63046 = get(t144765, NM(207), SITE(87195)); double dark5_63047 = (0.5 * (1.0 - num(get(L5_63046, NM(576), SITE(87196))))); Value mat5_63048 = Value(function(w9668, "mat5", 1, {css12_63044, mixc18_63045, K2_63042, z_63043, L5_63046, Value(dark5_63047)}, 2));
(void)({ const Value t144766 = Value(function(w9669, "", 1, {K2_63042, mat5_63048, css12_63044, mixc18_63045, z_63043, L5_63046, Value(dark5_63047)}, 2)); set(mat5_63048, NM(575), t144766, SITE(87197)); t144766; });
return mat5_63048;
}
// oldfront 41574
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63104 = c[0]; Value l_63105 = c[1]; Value T6_63106 = c[2]; 
Value p_63107 = element(l_63105, 0.0); Value P15_63108 = f477(K2_63104, made(SHAPE(88), {get(p_63107, NM(7), SITE(87294)), get(p_63107, NM(8), SITE(87295)), get(T6_63106, NM(302), SITE(87296)), ({ const Value t144926[] = {K2_63104, get(T6_63106, NM(493), SITE(87297))}; call(G.matAt_1241, undefined, t144926, uint32_t(2)); }), get(T6_63106, NM(190), SITE(87298)), get(T6_63106, NM(61), SITE(87299))}), undefined); double G22_63109 = 58.0;
double a2_63110 = 0.0; Box* e_63111 = box(Value(0.0));
if (less(({ const Value t144927 = T6_63106; ({ const Value t144928[] = {Value(3.0)}; invoke(t144927, NM(61), SITE(87300), t144928, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144929 = P15_63108; ({ const Value t144930[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144929, NM(574), SITE(87301), t144930, uint32_t(5)); }); });
(void)({ const Value t144931 = P15_63108; ({ const Value t144932[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144931, NM(574), SITE(87302), t144932, uint32_t(5)); }); });
(void)({ const Value t144933 = P15_63108; ({ const Value t144934[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144933, NM(574), SITE(87303), t144934, uint32_t(5)); }); });
(void)({ const Value t144935 = P15_63108; ({ const Value t144936[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144935, NM(574), SITE(87304), t144936, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_63110 < (G22_63109 - 6.0))) {
{
double w_63113 = ({ double t144937 = (G22_63109 - a2_63110); Jmin(t144937, (5.6 + (3.0 * num(f9682(1.0, T6_63106, e_63111))))); });
if (less(f9682(5.0, T6_63106, e_63111), Value(0.13), 0)) {
{
(void)({ double t144939 = a2_63110; double t144940 = Jmin((G22_63109 - a2_63110), 14.0); double t144941 = (15.0 + (4.0 * num(f9682(2.0, T6_63106, e_63111)))); double t144942 = double(i32(num(({ double t144938 = (num(get(T6_63106, NM(127), SITE(87305))) * 9.0); add(Value(t144938), e_63111->v); }))) & i32(1023.0)); f572(P15_63108, t144939, t144940, t144941, t144942, get(T6_63106, NM(302), SITE(87306)), undefined); });
(void)(a2_63110 = ({ double t144943 = a2_63110; (t144943 + Jmin((G22_63109 - a2_63110), 14.0)); }));
}
} else {
{
(void)({ double t144946 = a2_63110; double t144947 = (13.0 + (5.5 * num(f9682(2.0, T6_63106, e_63111)))); Value t144948 = ({ Value t144944 = G.TINTS_1249; element(t144944, double(i32((num(f9682(3.0, T6_63106, e_63111)) * 9.0)) | i32(0.0))); }); double t144949 = double(i32(num(({ double t144945 = (num(get(T6_63106, NM(127), SITE(87307))) * 13.0); add(Value(t144945), e_63111->v); }))) & i32(4095.0)); f570(P15_63108, t144946, w_63113, t144947, t144948, t144949, get(T6_63106, NM(302), SITE(87308))); });
(void)(a2_63110 = (a2_63110 + w_63113));
}
}
(e_63111->v = Value((num(e_63111->v) + 1.0)));
}
}
(void)({ const Value t144950 = P15_63108; ({ const Value t144951[] = {Value((-1.0)), Value((-6.0)), Value((G22_63109 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144950, NM(476), SITE(87309), t144951, uint32_t(5)); }); });
(void)({ const Value t144952 = P15_63108; ({ const Value t144953[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_1157, Value(0.2)}; invoke(t144952, NM(572), SITE(87310), t144953, uint32_t(5)); }); });
{ double q2_63115 = 0.0;
for (; (q2_63115 < 6.0); (q2_63115 = (q2_63115 + 1.0))) {
(void)({ const Value t144955 = P15_63108; ({ const Value t144956[] = {Value((3.0 + (q2_63115 * 10.0))), Value(2.6), Value(1.6), G.WARM4_1157, Value(0.9), Value((0.2 + (0.1 * q2_63115)))}; invoke(t144955, NM(133), SITE(87311), t144956, uint32_t(6)); }); });
} }
return undefined;
}
// r 41659
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63171 = c.fn->held_()[0]; Box* e_63172 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_63175 = c[0]; 
return ({ const Value t145084[] = {sd_63171, e_63172->v, add(q2_63175, Value(50.0))}; call(G.hash_268, undefined, t145084, uint32_t(3)); });
}
// function 42514
Value w9820(const Call& c) { (void)c;     Value __63727 = c[0]; Value e_63728 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63728) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63728) * 1.75))), Value(6.9)})});
}
// fountain 43676
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64258 = c[0]; Value q2_64259 = c[1]; Value T6_64260 = c[2]; 
const Value t147952 = K2_64258; needObject(t147952); Value c2_64261 = get(t147952, NM(186), SITE(89313)); Value css12_64262 = get(t147952, NM(555), SITE(89314)); Value L5_64263 = get(t147952, NM(207), SITE(89315)); const Value t147953 = T6_64260; needObject(t147953); Value x_64264 = get(t147953, NM(7), SITE(89316)); Value y_64265 = get(t147953, NM(8), SITE(89317)); Value m3_64266 = get(t147953, NM(302), SITE(89318)); Value fill_64267 = get(t147953, NM(204), SITE(89319)); Value ink2_64268 = get(t147953, NM(190), SITE(89320));
(void)({ const Value t147954 = T6_64260; ({ const Value t147955[] = {x_64264, y_64265, Value(1.6)}; invoke(t147954, NM(239), SITE(89321), t147955, uint32_t(3)); }); });
(void)({ const Value t147956 = ink2_64268; set(c2_64261, NM(289), t147956, SITE(89322)); t147956; });
(void)({ const double t147957 = 1.0; set(c2_64261, NM(290), Value(t147957), SITE(89323)); t147957; });
(void)({ const Value t147959 = ({ const Value t147958[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64267, undefined, t147958, uint32_t(1)); }); set(c2_64261, NM(27), t147959, SITE(89324)); t147959; });
(void)({ const Value t147960 = c2_64261; invoke(t147960, NM(119), SITE(89325), nullptr, uint32_t(0)); });
(void)({ const Value t147961 = c2_64261; ({ const Value t147962[] = {Value((num(x_64264) - (1.5 * num(m3_64266)))), Value((num(y_64265) - (0.75 * num(m3_64266))))}; invoke(t147961, NM(326), SITE(89326), t147962, uint32_t(2)); }); });
(void)({ const Value t147963 = c2_64261; ({ const Value t147964[] = {add(x_64264, Value((1.5 * num(m3_64266)))), Value((num(y_64265) - (0.75 * num(m3_64266))))}; invoke(t147963, NM(276), SITE(89327), t147964, uint32_t(2)); }); });
(void)({ const Value t147965 = c2_64261; ({ const Value t147966[] = {add(x_64264, Value((1.35 * num(m3_64266)))), y_64265}; invoke(t147965, NM(276), SITE(89328), t147966, uint32_t(2)); }); });
(void)({ const Value t147967 = c2_64261; ({ const Value t147968[] = {Value((num(x_64264) - (1.35 * num(m3_64266)))), y_64265}; invoke(t147967, NM(276), SITE(89329), t147968, uint32_t(2)); }); });
(void)({ const Value t147969 = c2_64261; invoke(t147969, NM(277), SITE(89330), nullptr, uint32_t(0)); });
(void)({ const Value t147970 = c2_64261; invoke(t147970, NM(204), SITE(89331), nullptr, uint32_t(0)); });
(void)({ const Value t147971 = c2_64261; invoke(t147971, NM(291), SITE(89332), nullptr, uint32_t(0)); });
(void)({ const Value t147972 = c2_64261; invoke(t147972, NM(119), SITE(89333), nullptr, uint32_t(0)); });
(void)({ const Value t147973 = c2_64261; ({ const Value t147974[] = {add(x_64264, Value((1.05 * num(m3_64266)))), Value((num(y_64265) - (1.9 * num(m3_64266)))), Value((0.26 * num(m3_64266))), Value((1.9 * num(m3_64266)))}; invoke(t147973, NM(120), SITE(89334), t147974, uint32_t(4)); }); });
(void)({ const Value t147975 = c2_64261; invoke(t147975, NM(204), SITE(89335), nullptr, uint32_t(0)); });
(void)({ const Value t147976 = c2_64261; invoke(t147976, NM(291), SITE(89336), nullptr, uint32_t(0)); });
if (less(get(K2_64258, NM(613), SITE(89337)), Value(0.8), 0)) {
{
(void)({ const Value t147980 = ({ const Value t147977[] = {({ const Value t147978 = K2_64258; ({ const Value t147979[] = {get(L5_64263, NM(579), SITE(89338)), G.WHITE6_1339, Value(0.5)}; invoke(t147978, NM(556), SITE(89339), t147979, uint32_t(3)); }); }), Value(0.9)}; call(css12_64262, undefined, t147977, uint32_t(2)); }); set(c2_64261, NM(289), t147980, SITE(89340)); t147980; });
(void)({ const double t147981 = Jmax(1.0, (0.07 * num(m3_64266))); set(c2_64261, NM(290), Value(t147981), SITE(89341)); t147981; });
(void)({ const Value t147982 = c2_64261; invoke(t147982, NM(119), SITE(89342), nullptr, uint32_t(0)); });
(void)({ const Value t147983 = c2_64261; ({ const Value t147984[] = {add(x_64264, Value((1.05 * num(m3_64266)))), Value((num(y_64265) - (1.5 * num(m3_64266))))}; invoke(t147983, NM(326), SITE(89343), t147984, uint32_t(2)); }); });
(void)({ const Value t147985 = c2_64261; ({ const Value t147986[] = {add(x_64264, Value((0.55 * num(m3_64266)))), Value((num(y_64265) - (1.55 * num(m3_64266)))), add(x_64264, Value((0.5 * num(m3_64266)))), Value((num(y_64265) - (0.75 * num(m3_64266))))}; invoke(t147985, NM(327), SITE(89344), t147986, uint32_t(4)); }); });
(void)({ const Value t147987 = c2_64261; invoke(t147987, NM(291), SITE(89345), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64258, NM(613), SITE(89346)), Value(0.4), 0)) {
{
(void)({ const Value t147989 = ({ const Value t147988[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64267, undefined, t147988, uint32_t(1)); }); set(c2_64261, NM(27), t147989, SITE(89347)); t147989; });
{ double e_64269 = 0.0;
for (; (e_64269 < 5.0); (e_64269 = (e_64269 + 1.0))) {
{
(void)({ const Value t147991 = c2_64261; invoke(t147991, NM(119), SITE(89348), nullptr, uint32_t(0)); });
(void)({ const Value t147992 = c2_64261; ({ const Value t147993[] = {add(x_64264, Value(((0.95 + (Jmod(e_64269, 3.0) * 0.16)) * num(m3_64266)))), Value((num(y_64265) - ((1.95 + (double(i32(e_64269) & i32(1.0)) * 0.1)) * num(m3_64266)))), Value((0.1 * num(m3_64266))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147992, NM(275), SITE(89349), t147993, uint32_t(5)); }); });
(void)({ const Value t147994 = c2_64261; invoke(t147994, NM(204), SITE(89350), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// sitter 50103
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66674 = c[0]; Value kind3_66675 = c[1]; 
Value k_66676 = ({ const Value t154409[] = {q2_66674, kind3_66675}; call(G.nameOf_1599, undefined, t154409, uint32_t(2)); });
return (truthy(({ const Value t154413 = ({ const Value t154411 = get(q2_66674, NM(127), SITE(93392)); !truthy(t154411) ? t154411 : Value(!truthy(get(q2_66674, NM(294), SITE(93393)))); }); !truthy(t154413) ? t154413 : Value(!truthy(({ const Value t154412[] = {k_66676}; call(G.manned_1569, undefined, t154412, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_66676, ({ const Value t154410[] = {k_66676, q2_66674}; call(G.closed_654, undefined, t154410, uint32_t(2)); })}) : null);
}
// honk 50666
Value w10358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66700 = c[0]; Value how_66701 = c[1]; Value why_66702 = c[2]; 
Value c2_66703 = ({ const Value t154461[] = {o_66700}; call(G.classOf_1615, undefined, t154461, uint32_t(1)); });
if (truthy(({ const Value t154462 = G.SILENT_1614; ({ const Value t154463[] = {get(o_66700, NM(152), SITE(93442))}; invoke(t154462, NM(84), SITE(93443), t154463, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_66704 = ({ const Value t154467 = ({ Value t154465; t154465 = ({ const Value t154466 = get(get(self, NM(1253), SITE(93444)), NM(1665), SITE(93445)); if (t154466.none()) goto L154464; element(t154466, c2_66703); }); L154464: t154465; }); truthy(t154467) ? t154467 : element(G.SETS_1612, c2_66703); });
Value name_66705 = element(own9_66704, ({ Value t154468 = get(o_66700, NM(80), SITE(93446)); Jmod(num(t154468), num(lengthOf(own9_66704, SITE(93447)))); }));
if (({ Value t154469 = name_66705; equal(t154469, get(self, NM(1286), SITE(93448))); })) {
(void)(name_66705 = element(own9_66704, ({ Value t154470 = add(get(o_66700, NM(80), SITE(93449)), Value(1.0)); Jmod(num(t154470), num(lengthOf(own9_66704, SITE(93450)))); })));
}
if (({ Value t154471 = name_66705; equal(t154471, get(self, NM(1286), SITE(93451))); })) {
return Value(false);
}
if (truthy(({ const Value t154475 = ({ const bool t154474 = (equal(c2_66703, TX(766)) && equal(how_66701, Value(G.LONG2_1620))); !t154474 ? Value(t154474) : ({ const Value t154472 = own9_66704; ({ const Value t154473[] = {TX(11812)}; invoke(t154472, NM(443), SITE(93452), t154473, uint32_t(1)); }); }); }); !truthy(t154475) ? t154475 : Value(!equal(get(self, NM(1286), SITE(93453)), TX(11812))); }))) {
(void)(name_66705 = TX(11812));
}
(void)({ const Value t154476 = name_66705; set(self, NM(1286), t154476, SITE(93454)); t154476; });
(void)({ Value t154479 = get(self, NM(1972), SITE(93456)); ({ const Value t154478 = add(({ const Value t154477 = element(get(self, NM(1972), SITE(93455)), why_66702); truthy(t154477) ? t154477 : Value(0.0); }), Value(1.0)); put(t154479, why_66702, t154478); t154478; }); });
(void)({ const Value t154480 = get(self, NM(790), SITE(93457)); ({ const Value t154481[] = {made(SHAPE(1610), {TX(751), ({ Value t154482 = G.number_1610; element(t154482, name_66705); }), name_66705, how_66701, Value(({ Value t154483 = get(o_66700, NM(103), SITE(93458)); (num(t154483) - num(get(get(self, NM(790), SITE(93459)), NM(103), SITE(93460)))); })), ({ const Value t154484 = self; ({ const Value t154485[] = {o_66700}; invoke(t154484, NM(271), SITE(93461), t154485, uint32_t(1)); }); }), Value(({ Value t154486 = get(o_66700, NM(296), SITE(93462)); (num(t154486) * num(get(o_66700, NM(370), SITE(93463)))); })), why_66702}), Value(true)}; invoke(t154480, NM(2), SITE(93464), t154481, uint32_t(2)); }); });
return Value(true);
}
// do 50805
Value w10369(const Call& c) { (void)c;     Value q2_66767 = c[0]; 
(void)({ const double t154704 = 0.7; set(q2_66767, NM(66), Value(t154704), SITE(93701)); t154704; });
return undefined;
}
// horn 50812
Value w10370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t154705 = self; needObject(t154705); Value Q6_66768 = get(t154705, NM(1253), SITE(93702)); Value T6_66769 = get(t154705, NM(790), SITE(93703)); Value A3_66770 = get(Q6_66768, NM(2122), SITE(93704)); Value s2_66771 = get(T6_66769, NM(103), SITE(93705));
(void)({ const double t154706 = Jmin(6.0, num(add(get(self, NM(2247), SITE(93706)), Value(1.0)))); set(self, NM(2247), Value(t154706), SITE(93707)); t154706; });
bool still13_66772 = less(get(self, NM(2247), SITE(93708)), Value(3.4), 1); Value l_66773 = ({ const Value t154709 = ({ const Value t154707 = get(T6_66769, NM(117), SITE(93709)); ({ const Value t154708[] = {Value(function(w10371, "", 1, {s2_66771}, 2))}; invoke(t154707, NM(70), SITE(93710), t154708, uint32_t(1)); }); }); ({ const Value t154710[] = {Value(function(w10372, "", 2, {s2_66771}, 2))}; invoke(t154709, NM(78), SITE(93711), t154710, uint32_t(1)); }); });
Box* n3_66774 = box(Value(0.0));
Value soon2_66775 = Value(function(w10373, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_66774), 0), self}, 2));
if (!still13_66772) {
(void)({ const Value t154711 = self; ({ const Value t154712[] = {Value(false)}; invoke(t154711, NM(774), SITE(93712), t154712, uint32_t(1)); }); });
}
if (still13_66772) {
return Value(0.0);
}
for (Walk t154713(l_66773); t154713.next();) { Value o_66781 = t154713.now();
{
Value c2_66782 = ({ const Value t154714[] = {o_66781}; call(G.classOf_1615, undefined, t154714, uint32_t(1)); }); Value r4_66783 = ({ const Value t154715 = self; invoke(t154715, NM(1383), SITE(93713), nullptr, uint32_t(0)); }); bool truck3_66784 = (equal(c2_66782, TX(766)) || equal(c2_66782, TX(2191)));
if (less(n3_66774->v, Value(2.0), 3)) {
break;
}
if (equal(c2_66782, TX(772))) {
{
(void)({ const double t154716 = 2.4; set(o_66781, NM(805), Value(t154716), SITE(93714)); t154716; });
(n3_66774->v = Value((num(n3_66774->v) + 1.0)));
if (less(r4_66783, get(A3_66770, NM(158), SITE(93715)), 0)) {
(void)({ const Value t154717[] = {o_66781, Value(function(w10374, "", 1, {self}, 2))}; call(soon2_66775, undefined, t154717, uint32_t(2)); });
}
continue;
}
}
if (({ Value t154719 = ({ const Value t154718 = self; invoke(t154718, NM(1383), SITE(93716), nullptr, uint32_t(0)); }); less(t154719, get(A3_66770, NM(399), SITE(93717)), 0); })) {
{
(n3_66774->v = Value((num(n3_66774->v) + 1.0)));
(void)({ const Value t154720[] = {o_66781, Value(function(w10375, "", 1, {}, 2))}; call(soon2_66775, undefined, t154720, uint32_t(2)); });
}
}
if (less(r4_66783, (truck3_66784 ? ({ const Value t154721 = get(A3_66770, NM(1838), SITE(93718)); !t154721.none() ? t154721 : get(A3_66770, NM(158), SITE(93719)); }) : get(A3_66770, NM(158), SITE(93720))), 0)) {
{
(n3_66774->v = Value((num(n3_66774->v) + 1.0)));
(void)({ const Value t154722[] = {o_66781, Value(function(w10376, "", 1, {Value(truck3_66784), A3_66770, self}, 2))}; call(soon2_66775, undefined, t154722, uint32_t(2)); });
}
}
}
}
return n3_66774->v;
}
// function 51485
Value w10414(const Call& c) { (void)c;     Value o_66958 = c[0]; 
return get(o_66958, NM(822), SITE(94258));
}
// y 52875
Value w10554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67700 = c[0]; Value t156952 = c[1]; if (t156952.undef()) t156952 = get(get(self, NM(790), SITE(96005)), NM(732), SITE(96006)); Value q2_67701 = t156952; 
return Value(({ Value t156954 = ({ const Value t156953[] = {q2_67701, out10_67700}; call(G.oursAt_297, undefined, t156953, uint32_t(2)); }); (num(t156954) / G.LANE_288); }));
}
// do 53231
Value w10576(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_67880 = c.fn->held_()[0]; const Value H7_67881 = c.fn->held_()[1]; const Value how_67877 = c.fn->held_()[2]; const Value why_67878 = c.fn->held_()[3];  Value q2_67882 = c[0]; 
if (truthy(({ const Value t157465 = beside8_67880; !truthy(t157465) ? t157465 : Value(({ Value t157464 = get(q2_67882, NM(103), SITE(96512)); less(t157464, Value(({ Value t157463 = get(get(self, NM(790), SITE(96513)), NM(103), SITE(96514)); (num(t157463) - (num(({ Value t157462 = get(q2_67882, NM(85), SITE(96515)); add(t157462, get(get(self, NM(790), SITE(96516)), NM(85), SITE(96517))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t157466 = H7_67881; ({ const Value t157467[] = {q2_67882, ({ const Value t157468 = H7_67881; ({ const Value t157469[] = {how_67877}; invoke(t157468, NM(1437), SITE(96518), t157469, uint32_t(1)); }); }), why_67878}; invoke(t157466, NM(2943), SITE(96519), t157467, uint32_t(3)); }); });
(void)({ const double t157470 = Jmax(num(get(q2_67882, NM(66), SITE(96520))), 0.7); set(q2_67882, NM(66), Value(t157470), SITE(96521)); t157470; });
return undefined;
}
// within2 54128
Value w10641(const Call& c) { (void)c;     Value d_68275 = c[0]; Value l_68276 = c[1]; 
return Value((({ Value t158778 = element(l_68276, 0.0); less(t158778, element(l_68276, 1.0), 2); }) ? (less(d_68275, element(l_68276, 0.0), 3) && less(d_68275, element(l_68276, 1.0), 2)) : (less(d_68275, element(l_68276, 0.0), 3) || less(d_68275, element(l_68276, 1.0), 2))));
}
// rnd 54237
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t158852[] = {get(get(self, NM(4), SITE(97997)), NM(492), SITE(97998)), Value(910.0), Value(({ const Value t158853 = self; const Value t158855 = get(t158853, NM(126), SITE(97999)); const double t158856 = (num(t158855) + 1.0); set(t158853, NM(126), Value(t158856), SITE(98000)); t158856; }))}; call(G.hash_268, undefined, t158852, uint32_t(3)); });
}
// times 56036
Value w10745(const Call& c) { (void)c;     Value c2_68897 = c[0]; Value k_68898 = c[1]; 
return listed({Value((num(element(c2_68897, 0.0)) * num(k_68898))), Value((num(element(c2_68897, 1.0)) * num(k_68898))), Value((num(element(c2_68897, 2.0)) * num(k_68898)))});
}
// function 56054
Value w10751(const Call& c) { (void)c;     Value a2_68908 = c[0]; Value c2_68909 = c[1]; 
return Value(double(i32(num(({ double t160987 = (num(a2_68908) * 31.0); add(Value(t160987), ({ const Value t160985 = c2_68909; ({ const Value t160986[] = {Value(0.0)}; invoke(t160985, NM(513), SITE(100623), t160986, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// things 56074
Value w10754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68918 = c[0]; 
Value k_68919 = ({ const Value t160996[] = {Value((num(s2_68918) / 1000.0))}; call(G.floor_1820, undefined, t160996, uint32_t(1)); });
return ({ const Value t160997 = self; ({ const Value t160998[] = {get(self, NM(1294), SITE(100629)), k_68919, Value(function(w10755, "", 0, {k_68919, self}, 2)), Value(40.0)}; invoke(t160997, NM(400), SITE(100630), t160998, uint32_t(4)); }); });
}
// marks 56159
Value w10785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69016 = c[0]; 
return ({ const Value t161177 = self; ({ const Value t161178[] = {get(self, NM(1416), SITE(100744)), j_69016, Value(function(w10786, "", 0, {j_69016, self}, 2)), Value(160.0)}; invoke(t161177, NM(400), SITE(100745), t161178, uint32_t(4)); }); });
}
// shrug 56674
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value t_69545 = c[0]; 
Value a2_69546 = ({ const Value t162140[] = {t_69545, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1853, undefined, t162140, uint32_t(4)); });
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_69546))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_69546))))}), Value(0.05)});
}
// function 57695
Value w10993(const Call& c) { (void)c;   const Value s2_69628 = c.fn->held_()[0];  Value i_69630 = c[0]; 
return ({ const Value t162280[] = {({ Value t162281 = element(s2_69628, i_69630); add(t162281, element(s2_69628, i_69630)); }), Value(16.0)}; call(global(NM(414), SITE(101041)), undefined, t162280, uint32_t(2)); });
}
// lit4 61920
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70345 = c[0]; Value T6_70346 = c[1]; Value n3_70347 = c[2]; Value t163900 = c[3]; if (t163900.undef()) t163900 = G.GLASS5_2060; Value q2_70348 = t163900; 
return ({ const Value t163901 = K2_70345; ({ const Value t163902[] = {({ const Value t163903 = T6_70346; ({ const Value t163904[] = {q2_70348}; invoke(t163903, NM(876), SITE(102199), t163904, uint32_t(1)); }); }), G.WARM9_2061, Value((0.85 * num(({ const Value t163905 = get(K2_70345, NM(207), SITE(102200)); ({ const Value t163906[] = {Value((0.2 + (0.3 * num(n3_70347)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t163905, NM(220), SITE(102201), t163906, uint32_t(4)); }); }))))}; invoke(t163901, NM(556), SITE(102202), t163902, uint32_t(3)); }); });
}
// function 62291
Value w11217(const Call& c) { (void)c;     Value __70596 = c[0]; Value e_70597 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70597) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70597) * 0.72))), Value(1.5)})});
}
// at19 62396
Value f11221(double u_70624, double w_70625, Value x_70613, double s2_70617, double l_70619, double f3_70618, Value h4_70614, double up6_70620, double d_70621) { 
return listed({add(add(x_70613, Value(0.28)), Value((((s2_70617 * l_70619) * u_70624) * (1.0 - ((0.18 * u_70624) * f3_70618))))), Value(((num(add(h4_70614, Value((up6_70620 * u_70624)))) - ((d_70621 * u_70624) * u_70624)) - w_70625))});
}
// function 62690
Value w11233(const Call& c) { (void)c;   const Value w_70650 = c.fn->held_()[0]; const Value th2_70649 = c.fn->held_()[1]; const Value q2_70651 = c.fn->held_()[2];  Value K2_70652 = c[0]; Value i_70653 = c[1]; Value B14_70654 = c[2]; Value T6_70655 = c[3]; Value box11_70656 = c[4]; 
const Value t164760 = K2_70652; needObject(t164760); Value css12_70657 = get(t164760, NM(555), SITE(102593)); Value L5_70658 = get(t164760, NM(207), SITE(102594)); Value c2_70659 = get(t164760, NM(186), SITE(102595)); Value F6_70660 = ({ const Value t164761[] = {Value(22.0)}; call(box11_70656, undefined, t164761, uint32_t(1)); }); double y_70661 = 4.75;
(void)({ const Value t164762 = c2_70659; invoke(t164762, NM(119), SITE(102596), nullptr, uint32_t(0)); });
(void)({ const Value t164763 = c2_70659; ({ const Value t164764[] = {({ const Value t164765 = B14_70654; ({ const Value t164766[] = {Value((-num(w_70650)))}; invoke(t164765, NM(477), SITE(102597), t164766, uint32_t(1)); }); }), ({ const Value t164767 = B14_70654; ({ const Value t164768[] = {Value(y_70661)}; invoke(t164767, NM(560), SITE(102598), t164768, uint32_t(1)); }); })}; invoke(t164763, NM(326), SITE(102599), t164764, uint32_t(2)); }); });
(void)({ const Value t164769 = c2_70659; ({ const Value t164770[] = {({ const Value t164771 = B14_70654; ({ const Value t164772[] = {w_70650}; invoke(t164771, NM(477), SITE(102600), t164772, uint32_t(1)); }); }), ({ const Value t164773 = B14_70654; ({ const Value t164774[] = {Value(y_70661)}; invoke(t164773, NM(560), SITE(102601), t164774, uint32_t(1)); }); })}; invoke(t164769, NM(276), SITE(102602), t164770, uint32_t(2)); }); });
(void)({ const Value t164775 = c2_70659; ({ const Value t164776[] = {({ const Value t164777 = F6_70660; ({ const Value t164778[] = {w_70650}; invoke(t164777, NM(477), SITE(102603), t164778, uint32_t(1)); }); }), ({ const Value t164779 = F6_70660; ({ const Value t164780[] = {Value(y_70661)}; invoke(t164779, NM(560), SITE(102604), t164780, uint32_t(1)); }); })}; invoke(t164775, NM(276), SITE(102605), t164776, uint32_t(2)); }); });
(void)({ const Value t164781 = c2_70659; ({ const Value t164782[] = {({ const Value t164783 = F6_70660; ({ const Value t164784[] = {Value((-num(w_70650)))}; invoke(t164783, NM(477), SITE(102606), t164784, uint32_t(1)); }); }), ({ const Value t164785 = F6_70660; ({ const Value t164786[] = {Value(y_70661)}; invoke(t164785, NM(560), SITE(102607), t164786, uint32_t(1)); }); })}; invoke(t164781, NM(276), SITE(102608), t164782, uint32_t(2)); }); });
(void)({ const Value t164787 = c2_70659; invoke(t164787, NM(277), SITE(102609), nullptr, uint32_t(0)); });
(void)({ const Value t164793 = ({ const Value t164788[] = {({ const Value t164789 = K2_70652; ({ const Value t164790[] = {({ const Value t164791 = T6_70655; ({ const Value t164792[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t164791, NM(876), SITE(102610), t164792, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_70658, NM(65), SITE(102611)))))}; invoke(t164789, NM(556), SITE(102612), t164790, uint32_t(3)); }); })}; call(css12_70657, undefined, t164788, uint32_t(1)); }); set(c2_70659, NM(27), t164793, SITE(102613)); t164793; });
(void)({ const Value t164794 = c2_70659; invoke(t164794, NM(204), SITE(102614), nullptr, uint32_t(0)); });
(void)({ const Value t164795 = B14_70654; ({ const Value t164796[] = {Value((-num(w_70650))), Value(y_70661), Value((2.0 * num(w_70650))), th2_70649, ({ const Value t164797 = T6_70655; ({ const Value t164798[] = {q2_70651}; invoke(t164797, NM(876), SITE(102615), t164798, uint32_t(1)); }); })}; invoke(t164795, NM(120), SITE(102616), t164796, uint32_t(5)); }); });
(void)({ const Value t164799 = B14_70654; ({ const Value t164800[] = {Value((-num(w_70650))), Value((y_70661 + (num(th2_70649) * 0.32))), Value((2.0 * num(w_70650))), Value((num(th2_70649) * 0.36)), ({ const Value t164801[] = {({ const Value t164802 = T6_70655; ({ const Value t164803[] = {get(T6_70655, NM(1079), SITE(102617))}; invoke(t164802, NM(876), SITE(102618), t164803, uint32_t(1)); }); })}; call(css12_70657, undefined, t164801, uint32_t(1)); }), Value(false)}; invoke(t164799, NM(120), SITE(102619), t164800, uint32_t(6)); }); });
if (less(get(L5_70658, NM(65), SITE(102620)), Value(0.01), 1)) {
{
(void)({ const Value t164807 = ({ const Value t164804[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t164805 = L5_70658; ({ const Value t164806[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t164805, NM(220), SITE(102621), t164806, uint32_t(4)); }); }))))}; call(css12_70657, undefined, t164804, uint32_t(2)); }); set(c2_70659, NM(27), t164807, SITE(102622)); t164807; });
(void)({ const Value t164808 = c2_70659; ({ const Value t164809[] = {({ const Value t164810 = B14_70654; ({ const Value t164811[] = {Value((-num(w_70650)))}; invoke(t164810, NM(477), SITE(102623), t164811, uint32_t(1)); }); }), Value((num(({ const Value t164812 = B14_70654; ({ const Value t164813[] = {Value(y_70661)}; invoke(t164812, NM(560), SITE(102624), t164813, uint32_t(1)); }); })) - 1.0)), Value(({ double t164814 = (2.0 * num(w_70650)); (t164814 * num(get(B14_70654, NM(302), SITE(102625)))); })), Value(1.4)}; invoke(t164808, NM(46), SITE(102626), t164809, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68108
static Sleeper g11396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71224 = c[0]; 
Value a2_71225 = ({ const Value t167319 = S44_71224; ({ const Value t167320[] = {TX(1131)}; invoke(t167319, NM(1129), SITE(104710), t167320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167321 = a2_71225; ({ const Value t167322[] = {get(S44_71224, NM(7), SITE(104711)), get(S44_71224, NM(493), SITE(104712))}; invoke(t167321, NM(1127), SITE(104713), t167322, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167323 = a2_71225; ({ const Value t167324[] = {TX(1381), ({ const Value t167325 = S44_71224; ({ const Value t167326[] = {Value(5.0), Value(9.0)}; invoke(t167325, NM(126), SITE(104714), t167326, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t167323, NM(1131), SITE(104715), t167324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167327 = a2_71225; ({ const Value t167328[] = {TX(925), Value(1.6)}; invoke(t167327, NM(1131), SITE(104716), t167328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167329 = a2_71225; ({ const Value t167330[] = {TX(925), Value(1.6), made(SHAPE(272), {Value((-num(get(a2_71225, NM(370), SITE(104717)))))})}; invoke(t167329, NM(1131), SITE(104718), t167330, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167331 = a2_71225; ({ const Value t167332[] = {TX(1442), Value(2.5), made(SHAPE(181), {TX(1663)})}; invoke(t167331, NM(1131), SITE(104719), t167332, uint32_t(3)); }); })});
if (truthy(({ const Value t167333 = S44_71224; ({ const Value t167334[] = {Value(0.6)}; invoke(t167333, NM(124), SITE(104720), t167334, uint32_t(1)); }); }))) {
{
Value b_71226 = ({ const Value t167335 = S44_71224; ({ const Value t167336[] = {({ const Value t167337 = S44_71224; ({ const Value t167338[] = {TX(53), TX(1119), TX(1118), TX(1363)}; invoke(t167337, NM(1128), SITE(104721), t167338, uint32_t(4)); }); })}; invoke(t167335, NM(1129), SITE(104722), t167336, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167339 = b_71226; ({ const Value t167340[] = {add(get(S44_71224, NM(7), SITE(104723)), Value(1.0)), get(S44_71224, NM(493), SITE(104724))}; invoke(t167339, NM(1127), SITE(104725), t167340, uint32_t(2)); }); })});
(void)({ const double t167341 = 1.0; set(a2_71225, NM(370), Value(t167341), SITE(104726)); t167341; });
(void)(co_await Each{({ const Value t167342 = b_71226; ({ const Value t167343[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167342, NM(1131), SITE(104727), t167343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167344 = S44_71224; ({ const Value t167345[] = {({ const Value t167346 = b_71226; ({ const Value t167347[] = {TX(925), Value(3.0), made(SHAPE(272), {({ const Value t167348 = S44_71224; ({ const Value t167349[] = {Value((-1.0)), Value(1.0)}; invoke(t167348, NM(1128), SITE(104728), t167349, uint32_t(2)); }); })})}; invoke(t167346, NM(1131), SITE(104729), t167347, uint32_t(3)); }); }), ({ const Value t167350 = a2_71225; ({ const Value t167351[] = {TX(1209), Value(3.0)}; invoke(t167350, NM(1131), SITE(104730), t167351, uint32_t(2)); }); })}; invoke(t167344, NM(292), SITE(104731), t167345, uint32_t(2)); }); })});
if (truthy(({ const Value t167352 = S44_71224; ({ const Value t167353[] = {Value(0.35)}; invoke(t167352, NM(124), SITE(104732), t167353, uint32_t(1)); }); }))) {
{
Value c2_71227 = ({ const Value t167354 = S44_71224; ({ const Value t167355[] = {TX(1131)}; invoke(t167354, NM(1129), SITE(104733), t167355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167356 = c2_71227; ({ const Value t167357[] = {add(get(S44_71224, NM(7), SITE(104734)), Value(2.0)), get(S44_71224, NM(493), SITE(104735))}; invoke(t167356, NM(1127), SITE(104736), t167357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167358 = S44_71224; ({ const Value t167359[] = {({ const Value t167360 = c2_71227; ({ const Value t167361[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-num(get(b_71226, NM(370), SITE(104737)))))})}; invoke(t167360, NM(1131), SITE(104738), t167361, uint32_t(3)); }); }), ({ const Value t167362 = b_71226; ({ const Value t167363[] = {TX(1379), Value(3.0)}; invoke(t167362, NM(1131), SITE(104739), t167363, uint32_t(2)); }); })}; invoke(t167358, NM(292), SITE(104740), t167359, uint32_t(2)); }); })});
(void)({ const Value t167364 = S44_71224; ({ const Value t167365[] = {({ const Value t167366 = c2_71227; invoke(t167366, NM(143), SITE(104741), nullptr, uint32_t(0)); })}; invoke(t167364, NM(453), SITE(104742), t167365, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167367 = S44_71224; ({ const Value t167368[] = {({ const Value t167369 = a2_71225; ({ const Value t167370[] = {TX(1564), Value(1.6)}; invoke(t167369, NM(1131), SITE(104743), t167370, uint32_t(2)); }); }), ({ const Value t167371 = b_71226; ({ const Value t167372[] = {TX(1564), Value(1.6)}; invoke(t167371, NM(1131), SITE(104744), t167372, uint32_t(2)); }); })}; invoke(t167367, NM(292), SITE(104745), t167368, uint32_t(2)); }); })});
(void)({ const Value t167373 = S44_71224; ({ const Value t167374[] = {({ const Value t167375 = b_71226; invoke(t167375, NM(143), SITE(104746), nullptr, uint32_t(0)); })}; invoke(t167373, NM(453), SITE(104747), t167374, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167376 = a2_71225; invoke(t167376, NM(143), SITE(104748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 68749
Value w11462(const Call& c) { (void)c;     Value S44_71403 = c[0]; Value who3_71404 = c[1]; Value n3_71405 = c[2]; Value t168675 = c[3]; if (t168675.undef()) t168675 = TX(13); Value from4_71406 = t168675; Value t168676 = c[4]; if (t168676.undef()) t168676 = Value(1.0); Value gap3_71407 = t168676; 
return ({ const Value t168677 = global(NM(122), SITE(105648)); ({ const Value t168678[] = {made(SHAPE(6), {n3_71405}), Value(function(w11463, "", 2, {S44_71403, who3_71404, from4_71406, gap3_71407}, 2))}; invoke(t168677, NM(123), SITE(105649), t168678, uint32_t(2)); }); });
}
// function 68749
Value w11463(const Call& c) { (void)c;   const Value S44_71403 = c.fn->held_()[0]; const Value who3_71404 = c.fn->held_()[1]; const Value from4_71406 = c.fn->held_()[2]; const Value gap3_71407 = c.fn->held_()[3];  Value __71408 = c[0]; Value i_71409 = c[1]; 
Value a2_71410 = ({ const Value t168679 = S44_71403; ({ const Value t168680[] = {(truthy(({ const Value t168683 = global(NM(122), SITE(105651)); ({ const Value t168684[] = {who3_71404}; invoke(t168683, NM(785), SITE(105652), t168684, uint32_t(1)); }); })) ? ({ const Value t168681 = S44_71403; ({ const Value t168682[] = {who3_71404}; invoke(t168681, NM(1128), SITE(105650), t168682, uint32_t(1)); }); }) : who3_71404), from4_71406}; invoke(t168679, NM(1129), SITE(105653), t168680, uint32_t(2)); }); });
(void)({ const Value t168685 = a2_71410; const Value t168687 = get(t168685, NM(7), SITE(105654)); const double t168688 = (num(t168687) - ((num(get(a2_71410, NM(370), SITE(105655))) * num(i_71409)) * num(gap3_71407))); set(t168685, NM(7), Value(t168688), SITE(105656)); t168688; });
return a2_71410;
}
// run 70127
Value w11549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71717 = c[0]; Value gen_71718 = c[1]; 
(void)({ const Value t169729 = get(self, NM(3147), SITE(106600)); ({ const Value t169730[] = {S44_71717}; invoke(t169729, NM(2), SITE(106601), t169730, uint32_t(1)); }); });
(void)({ const Value t169731 = get(self, NM(174), SITE(106602)); set(S44_71717, NM(123), t169731, SITE(106603)); t169731; });
Value q2_71719 = made(SHAPE(1787), {gen_71718, Value(false)});
if (!truthy(get(({ const Value t169732 = gen_71718; invoke(t169732, NM(113), SITE(106604), nullptr, uint32_t(0)); }), NM(1072), SITE(106605)))) {
(void)({ const Value t169733 = get(S44_71717, NM(1615), SITE(106606)); ({ const Value t169734[] = {q2_71719}; invoke(t169733, NM(2), SITE(106607), t169734, uint32_t(1)); }); });
}
(void)({ Value t169736; t169736 = ({ const Value t169737 = self; const Value t169738 = get(t169737, NM(2089), SITE(106608)); if (t169738.none()) goto L169735; ({ const Value t169739[] = {made(SHAPE(1795), {get(self, NM(174), SITE(106609)), get(get(S44_71717, NM(1103), SITE(106610)), NM(80), SITE(106611)), get(get(S44_71717, NM(1103), SITE(106612)), NM(61), SITE(106613))})}; call(t169738, t169737, t169739, uint32_t(1)); }); }); L169735: t169736; });
return undefined;
}
// covered 70332
Value w11597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71843 = c[0]; Value z_71844 = c[1]; Value half6_71845 = c[2]; 
Value E2_71846 = get(self, NM(287), SITE(106983));
if ((!truthy(E2_71846) || equal(get(get(self, NM(1136), SITE(106984)), NM(83), SITE(106985)), TX(55)))) {
return Value((truthy(({ const Value t170101 = ({ const Value t170100 = get(self, NM(1062), SITE(106993)); !truthy(t170100) ? t170100 : E2_71846; }); !truthy(t170101) ? t170101 : Value(less(z_71844, get(get(self, NM(1062), SITE(106994)), NM(493), SITE(106995)), 1)); })) ? (num(({ const Value t170098 = self; ({ const Value t170099[] = {x_71843, z_71844, half6_71845, get(get(self, NM(1062), SITE(106986)), NM(7), SITE(106987)), get(get(self, NM(1062), SITE(106988)), NM(493), SITE(106989)), Value((num(get(get(self, NM(1062), SITE(106990)), NM(85), SITE(106991))) / 2.0))}; invoke(t170098, NM(1499), SITE(106992), t170099, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_71847 = Value(0.0);
if (less(z_71844, Value(18.2), 1)) {
{ double q2_71848 = (-2.0);
for (; (q2_71848 < 3.0); (q2_71848 = (q2_71848 + 1.0))) {
(void)(c2_71847 = ({ const Value t170103[] = {c2_71847, ({ const Value t170104 = self; ({ const Value t170105[] = {x_71843, z_71844, half6_71845, Value((q2_71848 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170104, NM(1499), SITE(106996), t170105, uint32_t(6)); }); })}; call(G.max9_2189, undefined, t170103, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170106 = get(self, NM(1062), SITE(106997)); !truthy(t170106) ? t170106 : Value(less(z_71844, get(get(self, NM(1062), SITE(106998)), NM(493), SITE(106999)), 1)); }))) {
(void)(c2_71847 = ({ const Value t170107[] = {c2_71847, Value((0.6 * num(({ const Value t170108 = self; ({ const Value t170109[] = {x_71843, z_71844, half6_71845, get(get(self, NM(1062), SITE(107000)), NM(7), SITE(107001)), get(get(self, NM(1062), SITE(107002)), NM(493), SITE(107003)), Value(((num(get(get(self, NM(1062), SITE(107004)), NM(85), SITE(107005))) / 2.0) - 0.3))}; invoke(t170108, NM(1499), SITE(107006), t170109, uint32_t(6)); }); }))))}; call(G.max9_2189, undefined, t170107, uint32_t(2)); }));
}
return c2_71847;
}
// handcart 70842
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72391 = c[0]; Value a2_72392 = c[1]; Value x_72393 = c[2]; Value y_72394 = c[3]; Value m3_72395 = c[4]; Value t_72396 = c[5]; Value line10_72397 = c[6]; 
Value P15_72398 = ({ const Value t170933[] = {K2_72391, a2_72392, x_72393, y_72394, m3_72395, line10_72397}; call(G.pen2_2212, undefined, t170933, uint32_t(6)); });
(void)({ const Value t170934 = P15_72398; ({ const Value t170935[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t170936[] = {TX(1158)}; call(t_72396, undefined, t170936, uint32_t(1)); }), Value(0.045)}; invoke(t170934, NM(49), SITE(107484), t170935, uint32_t(3)); }); });
(void)({ const Value t170937[] = {P15_72398, t_72396, Value((-0.08)), Value(0.12)}; call(G.wheel3_2213, undefined, t170937, uint32_t(4)); });
{ double i_72399 = 0.0;
for (; ({ double t170940 = i_72399; less(Value(t170940), ({ const Value t170939 = get(a2_72392, NM(126), SITE(107485)); truthy(t170939) ? t170939 : Value(3.0); }), 0); }); (i_72399 = (i_72399 + 1.0))) {
(void)({ const Value t170941 = P15_72398; ({ const Value t170942[] = {Value(((-0.08) + (i_72399 * 0.02))), Value((0.1 + (i_72399 * 0.31))), Value(0.4), Value(0.3), ({ const Value t170943[] = {({ Value t170944 = listed({TX(885), TX(486), TX(12003)}); element(t170944, Jmod(i_72399, 3.0)); })}; call(t_72396, undefined, t170943, uint32_t(1)); })}; invoke(t170941, NM(476), SITE(107486), t170942, uint32_t(5)); }); });
} }
return undefined;
}
// function 72279
Value w11755(const Call& c) { (void)c;   const Value q2_72790 = c.fn->held_()[0]; const Value a2_72795 = c.fn->held_()[1]; const Value b_72796 = c.fn->held_()[2]; const Value K2_72774 = c.fn->held_()[3]; const double T6_72801 = num(c.fn->held_()[4]);  Value x_72804 = c[0]; Value y_72805 = c[1]; 
return Value(({ double t172107 = f11754(x_72804, q2_72790, a2_72795, b_72796, K2_72774, T6_72801); (t172107 - f11754(y_72805, q2_72790, a2_72795, b_72796, K2_72774, T6_72801)); }));
}
// fires 72596
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2424;
}
// function 73291
Value w11900(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73437 = c.fn->held_()[0]; const double ca_73435 = num(c.fn->held_()[1]); const double sa_73436 = num(c.fn->held_()[2]); const Value s1_73438 = c.fn->held_()[3]; const Value ph_73432 = c.fn->held_()[4];  Value U2_73439 = c[0]; Value Z7_73440 = c[1]; Value lod_73441 = c[2]; 
double b_73442 = (0.5 * num(({ const Value t172966[] = {add(Value((num(U2_73439) * 0.05)), s0_73437), Value((num(Z7_73440) * 0.05))}; call(G.fb_2264, undefined, t172966, uint32_t(2)); }))); double x_73443 = ({ double t172967 = (num(U2_73439) * ca_73435); (t172967 + (num(Z7_73440) * sa_73436)); }); double y_73444 = (({ double t172968 = ((-num(U2_73439)) * sa_73436); (t172968 + (num(Z7_73440) * ca_73435)); }) + b_73442); Value m3_73445 = ({ const Value t172969[] = {add(Value((x_73443 * 0.05)), s0_73437), ({ Value t172970 = add(Value((y_73444 * 0.15)), s1_73438); add(t172970, Value((num(ph_73432) * 0.003))); })}; call(G.fb_2264, undefined, t172969, uint32_t(2)); }); Value n3_73446 = ({ const Value t172971[] = {add(Value((x_73443 * 0.07)), s1_73438), Value((y_73444 * 0.62))}; call(G.fb_2264, undefined, t172971, uint32_t(2)); }); Value f3_73447 = ({ const Value t172972[] = {Value((x_73443 * 0.16)), add(Value((y_73444 * 1.9)), s0_73437)}; call(G.fb_2264, undefined, t172972, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172973[] = {Value(({ double t172975 = (0.46 + (0.75 * num(m3_73445))); (t172975 + (({ double t172974 = (0.42 * num(n3_73446)); (t172974 + (0.26 * num(f3_73447))); }) * num(lod_73441))); }))}; call(G.clamp4_264, undefined, t172973, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.25 * (1.0 - num(G.A_2266)))));
return undefined;
}
// function 74930
Value w11965(const Call& c) { (void)c;     Value a2_73760 = c[0]; Value e_73761 = c[1]; 
return add(a2_73760, element(e_73761, 1.0));
}
// when 75581
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74007 = c[0]; 
return Value(({ Value t174820 = ({ const Value t174819[] = {get(q2_74007, NM(268), SITE(110282)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t174819, uint32_t(3)); }); (num(t174820) * (1.0 - num(get(q2_74007, NM(561), SITE(110283))))); }));
}
// front 77179
Value w12144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74965 = c[0]; Value A3_74966 = c[1]; 
(void)({ const Value t177274 = self; ({ const Value t177275[] = {K2_74965}; invoke(t177274, NM(256), SITE(112308), t177275, uint32_t(1)); }); });
Value wipe3_74967 = get(get(K2_74965, NM(268), SITE(112309)), NM(180), SITE(112310));
if (truthy(({ const bool t177277 = ({ Value t177276 = get(get(K2_74965, NM(268), SITE(112311)), NM(83), SITE(112312)); !equal(t177276, ({ 0.0; undefined; })); }); !t177277 ? Value(t177277) : (truthy(wipe3_74967) ? get(wipe3_74967, NM(1127), SITE(112313)) : Value((!truthy(get(get(K2_74965, NM(501), SITE(112314)), NM(720), SITE(112315))) && less(get(get(K2_74965, NM(501), SITE(112316)), NM(489), SITE(112317)), Value(0.03), 1)))); }))) {
{
Value g_74989 = ({ const Value t177278 = self; ({ const Value t177279[] = {made(SHAPE(1866), {Value(true), get(get(K2_74965, NM(268), SITE(112318)), NM(83), SITE(112319))})}; invoke(t177278, NM(228), SITE(112320), t177279, uint32_t(1)); }); });
if (truthy(({ Value t177281; t177281 = ({ const Value t177282 = g_74989; if (t177282.none()) goto L177280; get(t177282, NM(4), SITE(112321)); }); L177280: t177281; }))) {
{
const Value t177283 = K2_74965; needObject(t177283); Value c3_74990 = get(t177283, NM(186), SITE(112322)); Value H7_74991 = get(get(self, NM(4), SITE(112323)), NM(42), SITE(112324));
(void)({ const Value t177284 = c3_74990; invoke(t177284, NM(35), SITE(112325), nullptr, uint32_t(0)); });
(void)({ const Value t177285 = c3_74990; ({ const Value t177286[] = {get(A3_74966, NM(1284), SITE(112326)), get(A3_74966, NM(1619), SITE(112327))}; invoke(t177285, NM(187), SITE(112328), t177286, uint32_t(2)); }); });
(void)({ const Value t177287 = c3_74990; ({ const Value t177288[] = {Value((-std::atan((({ Value t177291 = ({ const Value t177289[] = {add(get(K2_74965, NM(1062), SITE(112329)), Value(1.3))}; call(H7_74991, undefined, t177289, uint32_t(1)); }); (num(t177291) - num(({ const Value t177290[] = {Value((num(get(K2_74965, NM(1062), SITE(112330))) - 1.3))}; call(H7_74991, undefined, t177290, uint32_t(1)); }))); }) / 2.6))))}; invoke(t177287, NM(279), SITE(112331), t177288, uint32_t(1)); }); });
(void)({ const Value t177292 = get(self, NM(110), SITE(112332)); ({ const Value t177293[] = {K2_74965, get(g_74989, NM(4), SITE(112333)), get(A3_74966, NM(1062), SITE(112334)), (truthy(wipe3_74967) ? get(wipe3_74967, NM(81), SITE(112335)) : Value((0.5 + (0.5 * std::sin(({ Value t177296 = ({ const Value t177294 = get(self, NM(110), SITE(112336)); ({ const Value t177295[] = {get(K2_74965, NM(501), SITE(112337))}; invoke(t177294, NM(1039), SITE(112338), t177295, uint32_t(1)); }); }); (num(t177296) * G.TAU28_2389); })))))), (truthy(wipe3_74967) ? Value(1.0) : ({ const Value t177297[] = {get(get(K2_74965, NM(501), SITE(112339)), NM(489), SITE(112340)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t177297, uint32_t(3)); }))}; invoke(t177292, NM(3221), SITE(112341), t177293, uint32_t(5)); }); });
(void)({ const Value t177298 = c3_74990; invoke(t177298, NM(40), SITE(112342), nullptr, uint32_t(0)); });
}
}
}
}
const Value t177299 = K2_74965; needObject(t177299); Value c2_74968 = get(t177299, NM(186), SITE(112343)); Value box11_74969 = get(t177299, NM(476), SITE(112344)); Value t177300 = get(t177299, NM(4), SITE(112345)); if (t177300.undef()) t177300 = get(box11_74969, NM(4), SITE(112346)); Value w_74970 = t177300; Value right2_74971 = get(t177299, NM(595), SITE(112347)); Value css12_74972 = get(t177299, NM(555), SITE(112348)); Value mixc18_74973 = get(t177299, NM(556), SITE(112349)); Value L5_74974 = get(t177299, NM(207), SITE(112350)); Value here3_74975 = get(t177299, NM(501), SITE(112351)); Value f3_74976 = get(t177299, NM(116), SITE(112352)); Value dz_74977 = get(t177299, NM(587), SITE(112353)); Value time_74978 = get(t177299, NM(502), SITE(112354)); Value WHITE36_74979 = get(t177299, NM(1225), SITE(112355)); Value LAMP11_74980 = get(t177299, NM(1443), SITE(112356)); Value PX_74981 = get(t177299, NM(592), SITE(112357)); Value PY_74982 = get(t177299, NM(593), SITE(112358)); Value world_74983 = get(t177299, NM(500), SITE(112359)); Value bot_74984 = get(t177299, NM(591), SITE(112360)); Value yh_74985 = get(t177299, NM(856), SITE(112361)); Value h4_74986 = get(box11_74969, NM(140), SITE(112362)); Value W_2_74987 = get(box11_74969, NM(4), SITE(112363));
(void)({ w_74970; undefined; });
(void)({ const Value t177301 = self; ({ const Value t177302[] = {K2_74965, A3_74966}; invoke(t177301, NM(3232), SITE(112364), t177302, uint32_t(2)); }); });
Value V5_74988 = get(here3_74975, NM(531), SITE(112365));
if ((less(V5_74988, Value(1500.0), 0) && !truthy(get(here3_74975, NM(720), SITE(112366))))) {
{
Value k_74992 = ({ const Value t177303[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_74988)))))}; call(G.clamp4_264, undefined, t177303, uint32_t(1)); }); Value col_74993 = get(L5_74974, NM(579), SITE(112367));
Value g_74994 = ({ const Value t177304 = c2_74968; ({ const Value t177305[] = {get(box11_74969, NM(7), SITE(112368)), Value(0.0), right2_74971, Value(0.0)}; invoke(t177304, NM(301), SITE(112369), t177305, uint32_t(4)); }); });
Value near15_74995 = ({ const Value t177306[] = {Value((({ Value t177307 = get(A3_74966, NM(1284), SITE(112370)); (num(t177307) - num(get(box11_74969, NM(7), SITE(112371)))); }) / num(W_2_74987))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t177306, uint32_t(3)); });
(void)({ const Value t177308 = g_74994; ({ const Value t177309[] = {Value(0.0), ({ const Value t177310[] = {col_74993, Value((0.62 * num(k_74992)))}; call(css12_74972, undefined, t177310, uint32_t(2)); })}; invoke(t177308, NM(45), SITE(112372), t177309, uint32_t(2)); }); });
(void)({ const Value t177311 = g_74994; ({ const Value t177312[] = {Value(Jmax(0.0, (num(near15_74995) - 0.22))), ({ const Value t177313[] = {col_74993, Value((0.3 * num(k_74992)))}; call(css12_74972, undefined, t177313, uint32_t(2)); })}; invoke(t177311, NM(45), SITE(112373), t177312, uint32_t(2)); }); });
(void)({ const Value t177314 = g_74994; ({ const Value t177315[] = {near15_74995, ({ const Value t177316[] = {col_74993, Value((0.16 * num(k_74992)))}; call(css12_74972, undefined, t177316, uint32_t(2)); })}; invoke(t177314, NM(45), SITE(112374), t177315, uint32_t(2)); }); });
(void)({ const Value t177317 = g_74994; ({ const Value t177318[] = {Value(Jmin(1.0, num(add(near15_74995, Value(0.28))))), ({ const Value t177319[] = {col_74993, Value((0.36 * num(k_74992)))}; call(css12_74972, undefined, t177319, uint32_t(2)); })}; invoke(t177317, NM(45), SITE(112375), t177318, uint32_t(2)); }); });
(void)({ const Value t177320 = g_74994; ({ const Value t177321[] = {Value(1.0), ({ const Value t177322[] = {col_74993, Value((0.74 * num(k_74992)))}; call(css12_74972, undefined, t177322, uint32_t(2)); })}; invoke(t177320, NM(45), SITE(112376), t177321, uint32_t(2)); }); });
(void)({ const Value t177323 = g_74994; set(c2_74968, NM(27), t177323, SITE(112377)); t177323; });
(void)({ const Value t177324 = c2_74968; ({ const Value t177325[] = {get(box11_74969, NM(7), SITE(112378)), get(box11_74969, NM(8), SITE(112379)), W_2_74987, h4_74986}; invoke(t177324, NM(46), SITE(112380), t177325, uint32_t(4)); }); });
if (less(get(here3_74975, NM(899), SITE(112381)), Value(0.05), 1)) {
{
Value y_74996 = ({ const Value t177326 = get(K2_74965, NM(591), SITE(112382)); !t177326.none() ? t177326 : add(get(box11_74969, NM(8), SITE(112383)), h4_74986); }); Value y02_74997 = ({ const Value t177327[] = {get(here3_74975, NM(42), SITE(112384)), Value(27.5)}; call(PY_74982, undefined, t177327, uint32_t(2)); });
(void)({ const Value t177331 = ({ const Value t177328[] = {({ const Value t177329 = L5_74974; ({ const Value t177330[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177329, NM(193), SITE(112385), t177330, uint32_t(1)); }); }), Value((0.34 * num(get(here3_74975, NM(899), SITE(112386)))))}; call(css12_74972, undefined, t177328, uint32_t(2)); }); set(c2_74968, NM(27), t177331, SITE(112387)); t177331; });
(void)({ const Value t177332 = c2_74968; ({ const Value t177333[] = {get(box11_74969, NM(7), SITE(112388)), y02_74997, W_2_74987, Value(Jmax(0.0, (num(add(get(box11_74969, NM(8), SITE(112389)), h4_74986)) - num(y02_74997))))}; invoke(t177332, NM(46), SITE(112390), t177333, uint32_t(4)); }); });
(void)({ y_74996; undefined; });
}
}
if ((less(get(here3_74975, NM(1246), SITE(112391)), Value(0.2), 1) || less(get(here3_74975, NM(534), SITE(112392)), Value(0.1), 1))) {
{
Value lump2_74998 = (less(get(here3_74975, NM(534), SITE(112395)), Value(0.1), 1) ? get(here3_74975, NM(534), SITE(112393)) : ({ const Value t177334[] = {get(here3_74975, NM(1246), SITE(112394)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t177334, uint32_t(3)); })); Value col2_74999 = ({ const Value t177335[] = {get(L5_74974, NM(579), SITE(112396)), (less(get(here3_74975, NM(534), SITE(112398)), Value(0.1), 1) ? get(L5_74974, NM(13), SITE(112397)) : WHITE36_74979), Value((less(get(here3_74975, NM(534), SITE(112400)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_74974, NM(576), SITE(112399))))))}; call(mixc18_74973, undefined, t177335, uint32_t(3)); });
{ double i_75000 = 0.0;
for (; (i_75000 < 7.0); (i_75000 = (i_75000 + 1.0))) {
{
double G22_75001 = (80.0 + (50.0 * num(({ const Value t177337[] = {Value(26.0), Value(i_75000)}; call(G.hash_268, undefined, t177337, uint32_t(2)); })))); const Value t177342 = listOf(({ const Value t177338[] = {({ const Value t177339[] = {Value(22.0), Value(i_75000)}; call(G.hash_268, undefined, t177339, uint32_t(2)); }), Value(G22_75001), Value(({ Value t177341 = ({ Value t177340 = get(self, NM(103), SITE(112401)); add(t177340, Value((num(get(self, NM(1300), SITE(112402))) * 0.6))); }); (num(t177341) - (num(time_74978) * 0.4)); }))}; call(G.pass_2386, undefined, t177338, uint32_t(3)); })); Value d_75002 = element(t177342, 0.0); Value j_75003 = element(t177342, 1.0); double X_75004 = ((num(d_75002) - (G22_75001 / 2.0)) + 12.0); double z_75005 = (15.0 + (26.0 * num(({ const Value t177343[] = {Value(21.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177343, uint32_t(3)); })))); double m3_75006 = (num(f3_74976) / num(add(Value(z_75005), dz_74977))); Value x_75007 = add(get(A3_74966, NM(1284), SITE(112403)), Value((X_75004 * m3_75006))); Value y_75008 = ({ const Value t177344[] = {({ Value t177346 = add(get(here3_74975, NM(42), SITE(112404)), Value(1.2)); add(t177346, Value((2.6 * num(({ const Value t177345[] = {Value(23.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177345, uint32_t(3)); }))))); }), Value(z_75005)}; call(PY_74982, undefined, t177344, uint32_t(2)); });
(void)({ double t177349 = ((12.0 + (18.0 * num(({ const Value t177347[] = {Value(24.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177347, uint32_t(3)); })))) * m3_75006); double t177350 = ((1.4 + (2.6 * num(({ const Value t177348[] = {Value(25.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177348, uint32_t(3)); })))) * m3_75006); f2028(c2_74968, x_75007, y_75008, Value(t177349), Value(t177350), col2_74999, Value((0.3 * num(lump2_74998)))); });
}
} }
}
}
if (truthy(({ const Value t177351 = get(A3_74966, NM(197), SITE(112405)); !truthy(t177351) ? t177351 : Value(!truthy(get(K2_74965, NM(1590), SITE(112406)))); }))) {
{
Value x_75009 = ({ Value t177353 = get(A3_74966, NM(1284), SITE(112407)); add(t177353, Value(({ double t177352 = (num(get(A3_74966, NM(85), SITE(112408))) * 0.48); (t177352 * num(get(A3_74966, NM(1062), SITE(112409)))); }))); }); double y_75010 = ({ Value t177354 = get(A3_74966, NM(1619), SITE(112410)); (num(t177354) - (0.7 * num(get(A3_74966, NM(1062), SITE(112411))))); });
(void)({ Value t177356 = add(x_75009, Value((1.2 * num(get(A3_74966, NM(1062), SITE(112412)))))); double t177357 = (3.4 * num(get(A3_74966, NM(1062), SITE(112413)))); double t177358 = (1.8 * num(get(A3_74966, NM(1062), SITE(112414)))); f2028(c2_74968, t177356, Value(y_75010), Value(t177357), Value(t177358), LAMP11_74980, Value(({ double t177355 = (0.5 * num(k_74992)); (t177355 * (0.35 + (0.65 * num(get(L5_74974, NM(65), SITE(112415)))))); }))); });
for (Walk t177359(get(A3_74966, NM(1186), SITE(112416))); t177359.next();) { Value o_75011 = t177359.now();
if ((less(get(o_75011, NM(370), SITE(112417)), Value(0.0), 0) && !truthy(get(o_75011, NM(442), SITE(112418))))) {
{
Value z_75012 = ({ const Value t177360 = A3_74966; ({ const Value t177361[] = {o_75011}; invoke(t177360, NM(1517), SITE(112419), t177361, uint32_t(1)); }); }); double m3_75013 = (num(f3_74976) / num(add(z_75012, dz_74977)));
(void)({ Value t177368 = ({ const Value t177362[] = {Value(({ Value t177363 = get(o_75011, NM(103), SITE(112420)); (num(t177363) - (num(get(o_75011, NM(85), SITE(112421))) * 0.5)); })), z_75012}; call(PX_74981, undefined, t177362, uint32_t(2)); }); Value t177369 = ({ const Value t177364[] = {add(({ const Value t177365 = world_74983; ({ const Value t177366[] = {get(o_75011, NM(103), SITE(112422))}; invoke(t177365, NM(42), SITE(112423), t177366, uint32_t(1)); }); }), Value(0.7)), z_75012}; call(PY_74982, undefined, t177364, uint32_t(2)); }); f2028(c2_74968, t177368, t177369, Value((3.2 * m3_75013)), Value((2.0 * m3_75013)), LAMP11_74980, Value(({ double t177367 = (0.55 * num(k_74992)); (t177367 * (0.35 + (0.65 * num(get(L5_74974, NM(65), SITE(112424)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_74975, NM(720), SITE(112425)))) {
{
if (less(get(here3_74975, NM(489), SITE(112426)), Value(0.015), 1)) {
(void)({ const Value t177370 = self; ({ const Value t177371[] = {K2_74965, A3_74966}; invoke(t177370, NM(1982), SITE(112427), t177371, uint32_t(2)); }); });
}
if (less(get(here3_74975, NM(1368), SITE(112428)), Value(0.03), 1)) {
(void)({ const Value t177372 = self; ({ const Value t177373[] = {K2_74965, A3_74966}; invoke(t177372, NM(2909), SITE(112429), t177373, uint32_t(2)); }); });
}
if (less(get(here3_74975, NM(534), SITE(112430)), Value(0.06), 1)) {
(void)({ const Value t177374 = self; ({ const Value t177375[] = {K2_74965}; invoke(t177374, NM(3233), SITE(112431), t177375, uint32_t(1)); }); });
}
(void)({ const Value t177376 = self; ({ const Value t177377[] = {K2_74965, A3_74966}; invoke(t177376, NM(3234), SITE(112432), t177377, uint32_t(2)); }); });
}
}
return undefined;
}
// in 77557
Value w12165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75352 = c[0]; Value b_75353 = c[1]; Value f3_75354 = c[2]; Value t177859 = c[3]; if (t177859.undef()) t177859 = Value(0.0); Value rot_75355 = t177859; Value t177860 = c[4]; if (t177860.undef()) t177860 = Value(1.0); Value sx_75356 = t177860; Value t177861 = c[5]; if (t177861.undef()) t177861 = sx_75356; Value sy_75357 = t177861; 
Value x_75358 = get(self, NM(7), SITE(112789));
(void)({ const Value t177862 = x_75358; invoke(t177862, NM(35), SITE(112790), nullptr, uint32_t(0)); });
(void)({ const Value t177863 = x_75358; ({ const Value t177864[] = {a2_75352, b_75353}; invoke(t177863, NM(187), SITE(112791), t177864, uint32_t(2)); }); });
if (truthy(rot_75355)) {
(void)({ const Value t177865 = x_75358; ({ const Value t177866[] = {rot_75355}; invoke(t177865, NM(279), SITE(112792), t177866, uint32_t(1)); }); });
}
if ((!equal(sx_75356, Value(1.0)) || !equal(sy_75357, Value(1.0)))) {
(void)({ const Value t177867 = x_75358; ({ const Value t177868[] = {sx_75356, sy_75357}; invoke(t177867, NM(188), SITE(112793), t177868, uint32_t(2)); }); });
}
Value was_75359 = get(self, NM(152), SITE(112794));
(void)({ const Value t177869 = self; const Value t177871 = get(t177869, NM(152), SITE(112795)); const double t177872 = (num(t177871) * std::fabs(num(sx_75356))); set(t177869, NM(152), Value(t177872), SITE(112796)); t177872; });
(void)({ const Value t177873[] = {self}; call(f3_75354, undefined, t177873, uint32_t(1)); });
(void)({ const Value t177874 = was_75359; set(self, NM(152), t177874, SITE(112797)); t177874; });
(void)({ const Value t177875 = x_75358; invoke(t177875, NM(40), SITE(112798), nullptr, uint32_t(0)); });
return undefined;
}
// mug 78056
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value p_75578 = c[0]; Value t178413 = c[1]; if (t178413.undef()) t178413 = Value(object()); Value s2_75579 = t178413; 
(void)({ const Value t178414 = p_75578; ({ const Value t178415[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t178416 = get(s2_75579, NM(186), SITE(113107)); truthy(t178416) ? t178416 : TX(4165); }), Value(1.0), Value(0.008)}; invoke(t178414, NM(61), SITE(113108), t178415, uint32_t(7)); }); });
if (!equal(get(s2_75579, NM(2479), SITE(113109)), Value(0.0))) {
(void)({ const Value t178417 = p_75578; ({ const Value t178418[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178419 = get(s2_75579, NM(186), SITE(113110)); truthy(t178419) ? t178419 : TX(4165); }), Value(0.014)}; invoke(t178417, NM(275), SITE(113111), t178418, uint32_t(7)); }); });
}
if (truthy(get(s2_75579, NM(121), SITE(113112)))) {
{
(void)({ const Value t178420 = p_75578; ({ const Value t178421[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178422 = get(s2_75579, NM(186), SITE(113113)); truthy(t178422) ? t178422 : TX(4165); }), Value(0.014)}; invoke(t178420, NM(275), SITE(113114), t178421, uint32_t(7)); }); });
for (Walk t178423(listed({Value(0.017), Value(0.08)})); t178423.next();) { Value y_75580 = t178423.now();
{
(void)({ const Value t178424 = p_75578; ({ const Value t178425[] = {listed({listed({Value((-0.043)), y_75580}), listed({Value(0.05), y_75580})}), TX(461), Value(0.011)}; invoke(t178424, NM(117), SITE(113115), t178425, uint32_t(3)); }); });
(void)({ const Value t178426 = p_75578; ({ const Value t178427[] = {listed({listed({Value((-0.042)), add(y_75580, Value(0.002))}), listed({Value(0.05), add(y_75580, Value(0.002))})}), TX(4068), Value(0.005)}; invoke(t178426, NM(117), SITE(113116), t178427, uint32_t(3)); }); });
(void)({ const Value t178428 = p_75578; ({ const Value t178429[] = {Value((-0.014)), Value((num(y_75580) - 0.008)), Value(0.028), Value(0.016), TX(1864), Value(0.8)}; invoke(t178428, NM(61), SITE(113117), t178429, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75579, NM(2403), SITE(113118)))) {
(void)({ const Value t178430 = p_75578; ({ const Value t178431[] = {TX(12127), Value(0.0), Value(0.035), Value(0.03), G.RED8_2412}; invoke(t178430, NM(174), SITE(113119), t178431, uint32_t(5)); }); });
}
return undefined;
}
// pan2 78314
Value w12257(const Call& c) { (void)c;     Value p_75707 = c[0]; Value t178842 = c[1]; if (t178842.undef()) t178842 = Value(object()); Value s2_75708 = t178842; 
(void)({ const Value t178843 = p_75707; ({ const Value t178844[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t178843, NM(239), SITE(113352), t178844, uint32_t(3)); }); });
(void)({ const Value t178845 = p_75707; ({ const Value t178846[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1833)}; invoke(t178845, NM(124), SITE(113353), t178846, uint32_t(2)); }); });
if (truthy(get(s2_75708, NM(2418), SITE(113354)))) {
(void)({ const Value t178847 = p_75707; ({ const Value t178848[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12231), Value(0.0)}; invoke(t178847, NM(549), SITE(113355), t178848, uint32_t(6)); }); });
}
return undefined;
}
// gears 78326
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value p_75712 = c[0]; 
(void)({ const Value t178862 = p_75712; ({ const Value t178863[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178862, NM(570), SITE(113362), t178863, uint32_t(3)); }); });
(void)({ const Value t178864 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t178865[] = {Value(function(w12260, "", 1, {p_75712}, 2))}; invoke(t178864, NM(21), SITE(113363), t178865, uint32_t(1)); }); });
return undefined;
}
// leafNow 78915
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value name_75977 = c[0]; Value doy_75978 = c[1]; 
return (truthy(element(G.KIND11_2509, name_75977)) ? get(f2061(element(G.KIND11_2509, name_75977), doy_75978), NM(186), SITE(113587)) : null);
}
// function 79578
Value w12376(const Call& c) { (void)c;     Value v_76196 = c[0]; Value i_76197 = c[1]; 
return Value(Jmin(255.0, (num(v_76196) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76197)))));
}
// solid 81369
Value w12460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76636 = c[0]; 
Value w_76637 = get(self, NM(4), SITE(114457)); Value c2_76638 = ({ const Value t180670 = w_76637; ({ const Value t180671[] = {X_76636}; invoke(t180670, NM(480), SITE(114458), t180671, uint32_t(1)); }); }); double mid6_76639 = (num(({ Value t180672 = get(c2_76638, NM(486), SITE(114459)); add(t180672, get(c2_76638, NM(101), SITE(114460))); })) / 2.0); Value a2_76640 = get(({ const Value t180673 = w_76637; ({ const Value t180674[] = {Value((num(get(c2_76638, NM(486), SITE(114461))) - 1.0))}; invoke(t180673, NM(480), SITE(114462), t180674, uint32_t(1)); }); }), NM(199), SITE(114463)); Value b_76641 = get(({ const Value t180675 = w_76637; ({ const Value t180676[] = {add(get(c2_76638, NM(101), SITE(114464)), Value(1.0))}; invoke(t180675, NM(480), SITE(114465), t180676, uint32_t(1)); }); }), NM(199), SITE(114466));
return listed({a2_76640, b_76641, ({ const Value t180677[] = {X_76636, Value((mid6_76639 - 3000.0)), Value((mid6_76639 + 3000.0))}; call(G.ease_267, undefined, t180677, uint32_t(3)); })});
}
// cliffabbey 87551
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77542 = c[0]; Value i_77543 = c[1]; Value T6_77544 = c[2]; 
Value g_77545 = ({ const Value t182860 = K2_77542; ({ const Value t182861[] = {Value(0.55), get(T6_77544, NM(302), SITE(115797))}; invoke(t182860, NM(34), SITE(115798), t182861, uint32_t(2)); }); }); Value P15_77546 = f477(K2_77542, T6_77544, made(SHAPE(1565), {g_77545, Value((less(({ const Value t182862 = T6_77544; ({ const Value t182863[] = {Value(1.0)}; invoke(t182862, NM(61), SITE(115799), t182863, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77547 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77550 = 0.0;
for (; (e_77550 <= 30.0); (e_77550 = (e_77550 + 1.0))) {
{
double u_77551 = (e_77550 / 30.0);
(void)({ const Value t182865 = l_77547; ({ const Value t182866[] = {listed({Value((((-140.0) + (280.0 * u_77551)) + (5.0 * (num(({ const Value t182867[] = {get(i_77543, NM(492), SITE(115800)), Value(e_77550), Value(5.0)}; call(G.hash_268, undefined, t182867, uint32_t(3)); })) - 0.5)))), Value(({ double t182870 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77551))))) + (30.0 * num(({ const Value t182868[] = {get(i_77543, NM(492), SITE(115801)), Value(4.0), Value((u_77551 * 6.0))}; call(G.noise_269, undefined, t182868, uint32_t(3)); })))); (t182870 + (13.0 * (num(({ const Value t182869[] = {get(i_77543, NM(492), SITE(115802)), Value(e_77550)}; call(G.hash_268, undefined, t182869, uint32_t(2)); })) - 0.5))); }))})}; invoke(t182865, NM(2), SITE(115803), t182866, uint32_t(1)); }); });
}
} }
(void)({ const Value t182871 = l_77547; ({ const Value t182872[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t182871, NM(2), SITE(115804), t182872, uint32_t(1)); }); });
(void)({ const Value t182873 = P15_77546; ({ const Value t182874[] = {l_77547, ({ const Value t182875 = K2_77542; ({ const Value t182876[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t182875, NM(584), SITE(115805), t182876, uint32_t(2)); }); })}; invoke(t182873, NM(562), SITE(115806), t182874, uint32_t(2)); }); });
if (less(get(K2_77542, NM(613), SITE(115807)), Value(0.3), 1)) {
(void)({ const Value t182877[] = {K2_77542, P15_77546, ({ const Value t182878 = l_77547; ({ const Value t182879[] = {Value(2.0), Value((-2.0))}; invoke(t182878, NM(74), SITE(115808), t182879, uint32_t(2)); }); }), Value(function(w12585, "", 1, {i_77543, K2_77542}, 2))}; call(G.cap_1353, undefined, t182877, uint32_t(4)); });
}
Value v_77548 = Value(array());
{ double e_77553 = 0.0;
for (; (e_77553 < 16.0); (e_77553 = (e_77553 + 1.0))) {
{
double a2_77554 = ({ double t182882 = ((-110.0) + (e_77553 * 15.0)); (t182882 + (8.0 * num(({ const Value t182881[] = {get(i_77543, NM(492), SITE(115809)), Value(e_77553), Value(6.0)}; call(G.hash_268, undefined, t182881, uint32_t(3)); })))); }); double j_77555 = (Jround((((a2_77554 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77556 = ({ double t182884 = (num(element(element(l_77547, j_77555), 1.0)) - 8.0); Jmin(t182884, (66.0 + (80.0 * num(({ const Value t182883[] = {get(i_77543, NM(492), SITE(115810)), Value(e_77553), Value(2.0)}; call(G.hash_268, undefined, t182883, uint32_t(3)); }))))); }); double d_77557 = (14.0 + (18.0 * num(({ const Value t182885[] = {get(i_77543, NM(492), SITE(115811)), Value(e_77553), Value(7.0)}; call(G.hash_268, undefined, t182885, uint32_t(3)); }))));
if ((((a2_77554 < (-58.0)) || (a2_77554 > 60.0)) || ((b_77556 - d_77557) > 78.0))) {
(void)({ const Value t182886 = v_77548; ({ const Value t182887[] = {listed({listed({Value(a2_77554), Value(b_77556)}), listed({Value((a2_77554 + 1.5)), Value((b_77556 - (d_77557 * 0.5)))}), listed({Value(((a2_77554 + (6.0 * num(({ const Value t182888[] = {get(i_77543, NM(492), SITE(115812)), Value(e_77553), Value(8.0)}; call(G.hash_268, undefined, t182888, uint32_t(3)); })))) - 1.0)), Value((b_77556 - d_77557))})})}; invoke(t182886, NM(2), SITE(115813), t182887, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182889 = P15_77546; ({ const Value t182890[] = {v_77548, ({ const Value t182891 = K2_77542; ({ const Value t182892[] = {G.BLACK3_1158, Value(0.28)}; invoke(t182891, NM(555), SITE(115814), t182892, uint32_t(2)); }); }), Value(0.8)}; invoke(t182889, NM(210), SITE(115815), t182890, uint32_t(3)); }); });
Value w_77549 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t182893 = P15_77546; ({ const Value t182894[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77549}; invoke(t182893, NM(476), SITE(115816), t182894, uint32_t(5)); }); });
(void)({ const Value t182895 = P15_77546; ({ const Value t182896[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77543, NM(492), SITE(115817))}; invoke(t182895, NM(569), SITE(115818), t182896, uint32_t(9)); }); });
(void)({ const Value t182897 = P15_77546; ({ const Value t182898[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t182899 = P15_77546; ({ const Value t182900[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t182899, NM(565), SITE(115819), t182900, uint32_t(1)); }); })}; invoke(t182897, NM(562), SITE(115820), t182898, uint32_t(2)); }); });
(void)({ const Value t182901[] = {P15_77546, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77543, NM(492), SITE(115821)), Value(1.0), w_77549}; call(G.bell3_2706, undefined, t182901, uint32_t(8)); });
(void)({ const Value t182902 = P15_77546; ({ const Value t182903[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t182902, NM(562), SITE(115822), t182903, uint32_t(2)); }); });
(void)({ const Value t182904 = P15_77546; ({ const Value t182905[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t182904, NM(210), SITE(115823), t182905, uint32_t(3)); }); });
(void)({ const Value t182906 = P15_77546; ({ const Value t182907[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t182906, NM(567), SITE(115824), t182907, uint32_t(3)); }); });
{ double e_77558 = 0.0;
for (; (e_77558 < 14.0); (e_77558 = (e_77558 + 1.0))) {
(void)({ const Value t182909 = P15_77546; ({ const Value t182910[] = {Value(((-136.0) + (e_77558 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t182911 = T6_77544; ({ const Value t182912[] = {Value(8.0), Value(e_77558)}; invoke(t182911, NM(61), SITE(115825), t182912, uint32_t(2)); }); }))))), TX(537), Value(e_77558)}; invoke(t182909, NM(574), SITE(115826), t182910, uint32_t(5)); }); });
} }
return undefined;
}
// netboats 88713
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78156 = c[0]; Value q2_78157 = c[1]; Value T6_78158 = c[2]; 
Value P15_78159 = f477(K2_78156, T6_78158, undefined);
{ double e_78161 = 0.0;
for (; (e_78161 < 2.0); (e_78161 = (e_78161 + 1.0))) {
{
double a2_78162 = ((-5.0) + (e_78161 * 5.4)); Value c2_78163 = ({ Value t184142 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184142, Jmod(double(i32(num(({ double t184141 = e_78161; add(Value(t184141), get(q2_78157, NM(495), SITE(116627))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184143 = P15_78159; ({ const Value t184144[] = {listed({listed({Value((a2_78162 - 2.2)), Value(0.95)}), listed({Value((a2_78162 - 1.6)), Value(0.0)}), listed({Value((a2_78162 + 1.5)), Value(0.0)}), listed({Value((a2_78162 + 2.4)), Value(1.1)}), listed({Value((a2_78162 + 0.4)), Value(0.78)})}), c2_78163}; invoke(t184143, NM(562), SITE(116628), t184144, uint32_t(2)); }); });
(void)({ const Value t184145 = P15_78159; ({ const Value t184146[] = {listed({listed({listed({Value((a2_78162 - 2.1)), Value(0.82)}), listed({Value((a2_78162 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184145, NM(210), SITE(116629), t184146, uint32_t(3)); }); });
}
} }
(void)({ const Value t184147 = P15_78159; ({ const Value t184148[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184147, NM(210), SITE(116630), t184148, uint32_t(3)); }); });
Value l_78160 = Value(array());
{ double e_78164 = 0.0;
for (; (e_78164 <= 12.0); (e_78164 = (e_78164 + 1.0))) {
(void)({ const Value t184150 = l_78160; ({ const Value t184151[] = {listed({listed({Value((4.0 + (e_78164 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78164 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78164))))})})}; invoke(t184150, NM(2), SITE(116631), t184151, uint32_t(1)); }); });
} }
(void)({ const Value t184152 = P15_78159; ({ const Value t184153[] = {l_78160, ({ const Value t184154 = K2_78156; ({ const Value t184155[] = {({ const Value t184156 = get(K2_78156, NM(207), SITE(116632)); ({ const Value t184157[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184156, NM(193), SITE(116633), t184157, uint32_t(1)); }); }), Value(0.8)}; invoke(t184154, NM(555), SITE(116634), t184155, uint32_t(2)); }); }), Value(0.8)}; invoke(t184152, NM(210), SITE(116635), t184153, uint32_t(3)); }); });
if (truthy(({ const Value t184158[] = {K2_78156}; call(G.out4_2789, undefined, t184158, uint32_t(1)); }))) {
{
(void)({ const Value t184159[] = {K2_78156, q2_78157, Value(7.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(839)})}; call(G.one6_2792, undefined, t184159, uint32_t(4)); });
(void)({ const Value t184160 = K2_78156; ({ const Value t184161[] = {add(get(q2_78157, NM(103), SITE(116636)), Value(8.4)), get(q2_78157, NM(493), SITE(116637)), ({ const Value t184162[] = {K2_78156, get(q2_78157, NM(495), SITE(116638)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184162, uint32_t(3)); })}; invoke(t184160, NM(505), SITE(116639), t184161, uint32_t(3)); }); });
}
}
return undefined;
}
// snow 89189
Value w12787(const Call& c) { (void)c;     Value d_78435 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78435) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 89443
Value w12799(const Call& c) { (void)c;   const Value h4_78450 = c.fn->held_()[0]; const Value s2_78452 = c.fn->held_()[1];  Value e_78457 = c[0]; 
double u_78458 = ({ double t184802 = (0.3 + (0.15 * num(e_78457))); (t184802 + (0.05 * num(({ const Value t184801[] = {s2_78452, add(Value(20.0), e_78457)}; call(h4_78450, undefined, t184801, uint32_t(2)); })))); }); double w_78459 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78458)))))); double d_78460 = (less(({ const Value t184803[] = {s2_78452, add(Value(30.0), e_78457)}; call(h4_78450, undefined, t184803, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78459) * d_78460)), Value((u_78458 - 0.04))}), listed({Value((((-w_78459) * 0.7) * d_78460)), Value((u_78458 + 0.03))}), listed({Value(((w_78459 * 0.5) * d_78460)), Value((u_78458 + 0.045))}), listed({Value(((w_78459 * 0.1) * d_78460)), Value(u_78458)})});
}
// function 90431
Value w12883(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_78855 = c.fn->held_()[0]; const double h4_78857 = num(c.fn->held_()[1]); const double w_78856 = num(c.fn->held_()[2]); const Value css12_78851 = c.fn->held_()[3]; const Value L5_78853 = c.fn->held_()[4];  Value d_78862 = c[0]; Value share9_78863 = c[1]; 
return ({ const Value t185739 = P15_78855; ({ const Value t185740[] = {listed({listed({Value((num(d_78862) * (-6.0))), Value((h4_78857 - 13.0))}), listed({Value((num(d_78862) * (-70.0))), Value((h4_78857 - 4.0))}), listed({Value((num(d_78862) * (-84.0))), Value((h4_78857 - 6.0))}), listed({Value((num(d_78862) * (-150.0))), Value(26.0)}), listed({Value((num(d_78862) * (-w_78856))), Value(4.0)}), listed({Value((num(d_78862) * (-40.0))), Value(6.0)}), listed({Value((num(d_78862) * (-30.0))), Value(40.0)})}), ({ const Value t185741[] = {G.BLACK9_2820, Value(((0.26 * num(add(Value(0.3), get(L5_78853, NM(575), SITE(117508))))) * num(share9_78863)))}; call(css12_78851, undefined, t185741, uint32_t(2)); }), Value(false)}; invoke(t185739, NM(562), SITE(117509), t185740, uint32_t(3)); }); });
}
// reservoir 91438
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79459 = c[0]; Value X_79460 = c[1]; 
return Value(({ double t187719 = (520.0 + (300.0 * num(({ const Value t187717[] = {sd_79459, Value(1426.0), Value((num(X_79460) / 2600.0))}; call(G.noise_269, undefined, t187717, uint32_t(3)); })))); (t187719 + (60.0 * num(({ const Value t187718[] = {sd_79459, Value(1427.0), Value((num(X_79460) / 500.0))}; call(G.noise_269, undefined, t187718, uint32_t(3)); })))); }));
}
// slickrock 91468
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value X_79509 = c[0]; Value z_79510 = c[1]; Value base11_79511 = c[2]; Value k_79512 = c[3]; Value sd_79513 = c[4]; 
double off3_79514 = Jmax(0.0, (num(z_79510) - 36.0)); Value q2_79515 = ({ const Value t187758[] = {sd_79513, add(Value(1440.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t187758, uint32_t(3)); }); Value R6_79516 = ({ const Value t187759[] = {sd_79513, add(Value(1430.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187759, uint32_t(3)); });
if (less(z_79510, Value(400.0), 0)) {
return Value(({ Value t187762 = ({ Value t187760 = add(base11_79511, Value((off3_79514 * (0.012 + (0.03 * num(R6_79516)))))); add(t187760, Value(((0.6 + (off3_79514 * 0.012)) * num(q2_79515)))); }); (num(t187762) - (1.6 * num(({ const Value t187761[] = {Value(off3_79514), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187761, uint32_t(3)); })))); }));
}
Value H7_79517 = ({ const Value t187763 = element(G.WALL2_2889, z_79510); !t187763.none() ? t187763 : Value((less(z_79510, Value(700.0), 0) ? 17.0 : (less(z_79510, Value(1300.0), 0) ? 40.0 : (less(z_79510, Value(2600.0), 0) ? 92.0 : (less(z_79510, Value(5000.0), 0) ? 170.0 : (less(z_79510, Value(9000.0), 0) ? 260.0 : (less(z_79510, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79518 = ({ const Value t187764[] = {sd_79513, X_79509, z_79510}; call(G.mesa2_2888, undefined, t187764, uint32_t(3)); }); double up6_79519 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t187765[] = {sd_79513, add(Value(1764.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t187765, uint32_t(3)); })))));
return ({ Value t187771 = ({ Value t187768 = ({ Value t187767 = ({ Value t187766 = add(base11_79511, Value((off3_79514 * 0.01))); add(t187766, Value((6.0 * num(R6_79516)))); }); add(t187767, Value((1.6 * num(q2_79515)))); }); add(t187768, Value(((num(H7_79517) * num(M7_79518)) * up6_79519))); }); add(t187771, Value((({ double t187770 = (num(H7_79517) * 0.12); (t187770 * Jmax(0.0, num(({ const Value t187769[] = {sd_79513, add(Value(1766.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t187769, uint32_t(3)); })))); }) * num(M7_79518)))); });
}
// megachurch 94023
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80344 = c[0]; Value i_80345 = c[1]; Value T6_80346 = c[2]; 
(void)({ const Value t189457[] = {K2_80344, i_80345, Value(function(w13181, "", 0, {K2_80344, T6_80346, i_80345}, 2))}; call(G.rooted_2987, undefined, t189457, uint32_t(3)); });
(void)({ const Value t189458[] = {K2_80344, i_80345, Value(Jmax(53.0, (num(get(i_80345, NM(493), SITE(119805))) - 5.0))), ({ const Value t189459 = global(NM(122), SITE(119806)); ({ const Value t189460[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13183, "", 2, {i_80345}, 2))}; invoke(t189459, NM(123), SITE(119807), t189460, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189458, uint32_t(4)); });
return undefined;
}
// function 94481
Value w13220(const Call& c) { (void)c;     Value a2_80604 = c[0]; 
return listed({listed({Value((num(a2_80604) * 0.8)), Value(21.0)}), listed({Value((num(a2_80604) * 1.2)), Value(27.0)})});
}
// y 94533
double f13225(double u_80639) { 
return ((-40.0) + (250.0 * u_80639));
}
// flock 94941
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80929 = c[0]; Value q2_80930 = c[1]; Value k_80931 = c[2]; Value n3_80932 = c[3]; Value wide4_80933 = c[4]; Value t191076 = c[5]; if (t191076.undef()) t191076 = Value(object()); Value o_80934 = t191076; 
{ Box* e_80935 = box(Value(0.0));
for (bool t191077 = false;; t191077 = true) { if (t191077) { e_80935 = box(e_80935->v); (e_80935->v = Value((num(e_80935->v) + 1.0)));
 } if (!less(e_80935->v, n3_80932, 0)) break;
{
double t_80937 = ({ double t191079 = ({ Value t191078 = get(K2_80929, NM(502), SITE(120809)); (num(t191078) * (0.1 + (0.06 * num(f13279(1.0, q2_80930, e_80935))))); }); (t191079 + (num(f13279(2.0, q2_80930, e_80935)) * 9.0)); });
(void)({ const Value t191080 = K2_80929; ({ const Value t191081[] = {(truthy(({ const Value t191082 = get(o_80934, NM(177), SITE(120811)); !truthy(t191082) ? t191082 : e_80935->v; })) ? get(o_80934, NM(177), SITE(120810)) : k_80931), ({ Value t191084 = get(q2_80930, NM(103), SITE(120812)); add(t191084, Value(((((num(({ Value t191083 = add(e_80935->v, Value(0.5)); add(t191083, Value((0.6 * (num(f13279(3.0, q2_80930, e_80935)) - 0.5)))); })) / num(n3_80932)) - 0.5) * 2.0) * num(wide4_80933)))); }), get(q2_80930, NM(493), SITE(120813)), made(SHAPE(1960), {Value((less(f13279(4.0, q2_80930, e_80935), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_80934, NM(780), SITE(120814))) ? Value(0.0) : ({ const Value t191085[] = {Value(std::sin(t_80937)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191085, uint32_t(3)); })), ({ double t191087 = ({ Value t191086 = get(K2_80929, NM(502), SITE(120815)); (num(t191086) * num(add(Value(1.0), f13279(5.0, q2_80930, e_80935)))); }); add(Value(t191087), e_80935->v); }), ({ Value t191091 = ({ const Value t191088 = get(o_80934, NM(1032), SITE(120816)); truthy(t191088) ? t191088 : listed({TX(489)}); }); element(t191091, double(i32(({ Value t191090 = f13279(6.0, q2_80930, e_80935); (num(t191090) * num(lengthOf(({ const Value t191089 = get(o_80934, NM(1032), SITE(120817)); truthy(t191089) ? t191089 : listed({Value(1.0)}); }), SITE(120818)))); })) | i32(0.0))); }), get(o_80934, NM(986), SITE(120819)), Value(({ Value t191093 = ({ const Value t191092 = get(o_80934, NM(152), SITE(120820)); truthy(t191092) ? t191092 : Value(1.0); }); (num(t191093) * (0.88 + (0.2 * num(f13279(7.0, q2_80930, e_80935))))); })), TX(12877), get(o_80934, NM(1056), SITE(120821))})}; invoke(t191080, NM(1152), SITE(120822), t191081, uint32_t(4)); }); });
}
} }
return undefined;
}
// conjurer 95303
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81160 = c[0]; Value q2_81161 = c[1]; Value T6_81162 = c[2]; 
if (less(get(get(K2_81160, NM(501), SITE(121162)), NM(489), SITE(121163)), Value(0.3), 1)) {
return undefined;
}
Value P15_81163 = f477(K2_81160, T6_81162, undefined); double t_81164 = (num(get(K2_81160, NM(502), SITE(121164))) * 2.2);
(void)({ const Value t191606 = P15_81163; ({ const Value t191607[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t191606, NM(476), SITE(121165), t191607, uint32_t(5)); }); });
(void)({ const Value t191608[] = {K2_81160, q2_81161, Value((-1.1)), made(SHAPE(1977), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1076)})}; call(G.one7_3004, undefined, t191608, uint32_t(4)); });
{ double e_81165 = 0.0;
for (; (e_81165 < 4.0); (e_81165 = (e_81165 + 1.0))) {
{
double u_81166 = Jmod(((t_81164 / 4.0) + (e_81165 / 4.0)), 1.0);
(void)({ const Value t191610 = P15_81163; ({ const Value t191611[] = {Value(((-0.5) + (1.1 * u_81166))), Value((1.3 + ((3.4 * u_81166) * (1.0 - u_81166)))), Value(0.1), ({ Value t191612 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t191612, e_81165); }), Value(false)}; invoke(t191610, NM(349), SITE(121166), t191611, uint32_t(5)); }); });
}
} }
{ double e_81167 = 0.0;
for (; (e_81167 < 5.0); (e_81167 = (e_81167 + 1.0))) {
(void)({ const Value t191614[] = {K2_81160, q2_81161, Value((2.0 + (e_81167 * 0.8))), made(SHAPE(1978), {Value((-1.0)), Value(((e_81167 == 1.0) ? 0.7 : 1.0)), ((e_81167 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((2.0 + e_81167))}; call(G.one7_3004, undefined, t191614, uint32_t(5)); });
} }
return undefined;
}
// mascots 95323
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81172 = c[0]; Value q2_81173 = c[1]; Value T6_81174 = c[2]; 
if (less(get(get(K2_81172, NM(501), SITE(121170)), NM(489), SITE(121171)), Value(0.3), 1)) {
return undefined;
}
Value P15_81175 = f477(K2_81172, T6_81174, undefined); Value c2_81176 = ({ Value t191623 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t191623, Jmod(std::fabs(num(get(q2_81173, NM(495), SITE(121172)))), 3.0)); });
(void)({ const Value t191624 = P15_81175; ({ const Value t191625[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81176}; invoke(t191624, NM(562), SITE(121173), t191625, uint32_t(2)); }); });
(void)({ const Value t191626 = P15_81175; ({ const Value t191627[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81176}; invoke(t191626, NM(349), SITE(121174), t191627, uint32_t(4)); }); });
(void)({ const Value t191628 = P15_81175; ({ const Value t191629[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81176}; invoke(t191628, NM(349), SITE(121175), t191629, uint32_t(4)); }); });
(void)({ const Value t191630 = P15_81175; ({ const Value t191631[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81176}; invoke(t191630, NM(349), SITE(121176), t191631, uint32_t(4)); }); });
(void)({ const Value t191632 = P15_81175; ({ const Value t191633[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t191632, NM(564), SITE(121177), t191633, uint32_t(6)); }); });
(void)({ const Value t191634 = P15_81175; ({ const Value t191635[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t191634, NM(349), SITE(121178), t191635, uint32_t(5)); }); });
(void)({ const Value t191636 = P15_81175; ({ const Value t191637[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t191636, NM(476), SITE(121179), t191637, uint32_t(5)); }); });
(void)({ const Value t191638 = P15_81175; ({ const Value t191639[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t191638, NM(476), SITE(121180), t191639, uint32_t(5)); }); });
(void)({ const Value t191640 = P15_81175; ({ const Value t191641[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191640, NM(133), SITE(121181), t191641, uint32_t(6)); }); });
(void)({ const Value t191642 = P15_81175; ({ const Value t191643[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191642, NM(133), SITE(121182), t191643, uint32_t(6)); }); });
(void)({ const Value t191644[] = {K2_81172, q2_81173, Value(0.0), made(SHAPE(1979), {Value(0.7), Value(1.0), TX(1413)})}; call(G.one7_3004, undefined, t191644, uint32_t(4)); });
(void)({ const Value t191645[] = {K2_81172, q2_81173, Value(3.2), made(SHAPE(298), {TX(1075), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191645, uint32_t(5)); });
return undefined;
}
// shades 95499
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81270 = c[0]; Value q2_81271 = c[1]; Value T6_81272 = c[2]; 
if (!truthy(({ const Value t191912[] = {K2_81270, q2_81271}; call(G.byWater_2999, undefined, t191912, uint32_t(2)); }))) {
return undefined;
}
Value P15_81273 = f477(K2_81270, T6_81272, undefined);
if ((less(get(get(K2_81270, NM(501), SITE(121340)), NM(489), SITE(121341)), Value(0.3), 1) || !truthy(({ const Value t191913[] = {K2_81270}; call(G.day7_3003, undefined, t191913, uint32_t(1)); })))) {
return undefined;
}
{ double e_81274 = 0.0;
for (; (e_81274 < 3.0); (e_81274 = (e_81274 + 1.0))) {
{
(void)({ const Value t191915[] = {P15_81273, Value(((-5.0) + (e_81274 * 4.6))), Value(2.3), Value(1.4), ({ Value t191917 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t191917, Jmod(double(i32(num(({ double t191916 = e_81274; add(Value(t191916), get(q2_81271, NM(495), SITE(121342))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3011, undefined, t191915, uint32_t(5)); });
(void)({ const Value t191918[] = {K2_81270, q2_81271, Value(((-5.6) + (e_81274 * 4.6))), made(SHAPE(1598), {TX(1320), Value(1.0), TX(12911)}), Value(e_81274)}; call(G.one7_3004, undefined, t191918, uint32_t(5)); });
(void)({ const Value t191919 = P15_81273; ({ const Value t191920[] = {Value(((-4.2) + (e_81274 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t191919, NM(476), SITE(121343), t191920, uint32_t(5)); }); });
}
} }
(void)({ const Value t191921 = K2_81270; ({ const Value t191922[] = {add(get(q2_81271, NM(103), SITE(121344)), Value(7.0)), get(q2_81271, NM(493), SITE(121345)), ({ const Value t191923[] = {K2_81270, get(q2_81271, NM(495), SITE(121346)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.kids_1166, undefined, t191923, uint32_t(3)); })}; invoke(t191921, NM(505), SITE(121347), t191922, uint32_t(3)); }); });
return undefined;
}
// blackbear 95550
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81295 = c[0]; Value q2_81296 = c[1]; Value T6_81297 = c[2]; 
Value g_81298 = ({ const Value t191978[] = {K2_81295, Value(16.0), Value(0.5), ({ const Value t191979 = T6_81297; ({ const Value t191980[] = {Value(1.0)}; invoke(t191979, NM(61), SITE(121373), t191980, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191978, uint32_t(4)); }); double n3_81299 = (less(({ const Value t191981 = T6_81297; ({ const Value t191982[] = {Value(2.0)}; invoke(t191981, NM(61), SITE(121374), t191982, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t191983 = K2_81295; ({ const Value t191984[] = {TX(12720), ({ Value t191985 = get(q2_81296, NM(103), SITE(121375)); add(t191985, get(g_81298, NM(7), SITE(121376))); }), get(q2_81296, NM(493), SITE(121377)), made(SHAPE(1914), {({ const Value t191986 = get(g_81298, NM(370), SITE(121378)); truthy(t191986) ? t191986 : Value(1.0); }), Value((num(get(K2_81295, NM(502), SITE(121379))) * 2.2)), TX(12917)})}; invoke(t191983, NM(1152), SITE(121380), t191984, uint32_t(4)); }); });
{ double e_81300 = 0.0;
for (; (e_81300 < n3_81299); (e_81300 = (e_81300 + 1.0))) {
(void)({ const Value t191988 = K2_81295; ({ const Value t191989[] = {TX(12720), Value(({ Value t191993 = ({ Value t191990 = get(q2_81296, NM(103), SITE(121381)); add(t191990, get(g_81298, NM(7), SITE(121382))); }); (num(t191993) - ({ double t191992 = (2.2 + (e_81300 * 1.1)); (t191992 * num(({ const Value t191991 = get(g_81298, NM(370), SITE(121383)); truthy(t191991) ? t191991 : Value(1.0); }))); })); })), get(q2_81296, NM(493), SITE(121384)), made(SHAPE(1993), {({ const Value t191994 = get(g_81298, NM(370), SITE(121385)); truthy(t191994) ? t191994 : Value(1.0); }), Value(({ double t191995 = (num(get(K2_81295, NM(502), SITE(121386))) * 3.6); (t191995 + e_81300); })), TX(897), Value(0.5)})}; invoke(t191988, NM(1152), SITE(121387), t191989, uint32_t(4)); }); });
} }
return undefined;
}
// guardpost 95721
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81401 = c[0]; Value q2_81402 = c[1]; Value T6_81403 = c[2]; 
Value P15_81404 = f477(K2_81401, T6_81403, undefined);
(void)({ const Value t192237 = P15_81404; ({ const Value t192238[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t192237, NM(476), SITE(121529), t192238, uint32_t(5)); }); });
(void)({ const Value t192239 = P15_81404; ({ const Value t192240[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t192239, NM(476), SITE(121530), t192240, uint32_t(5)); }); });
(void)({ const Value t192241 = P15_81404; ({ const Value t192242[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81402, NM(495), SITE(121531)), made(SHAPE(513), {Value(1.0)})}; invoke(t192241, NM(569), SITE(121532), t192242, uint32_t(10)); }); });
(void)({ const Value t192243 = P15_81404; ({ const Value t192244[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81404, NM(190), SITE(121533)), Value(2.0)}; invoke(t192243, NM(210), SITE(121534), t192244, uint32_t(3)); }); });
{ double e_81406 = 0.0;
for (; (e_81406 < 7.0); (e_81406 = (e_81406 + 1.0))) {
(void)({ const Value t192246 = P15_81404; ({ const Value t192247[] = {Value((2.0 + (e_81406 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81406) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t192246, NM(476), SITE(121535), t192247, uint32_t(6)); }); });
} }
Value l_81405 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81407 = (-9.0);
for (; (a2_81407 <= (-2.0)); (void)(a2_81407 = (a2_81407 + 1.75))) {
(void)({ const Value t192249 = l_81405; ({ const Value t192250[] = {listed({listed({Value(a2_81407), Value(0.0)}), listed({Value(a2_81407), Value(2.2)}), listed({Value((a2_81407 - 0.3)), Value(2.5)})})}; invoke(t192249, NM(2), SITE(121536), t192250, uint32_t(1)); }); });
} }
(void)({ const Value t192251 = P15_81404; ({ const Value t192252[] = {l_81405, get(P15_81404, NM(190), SITE(121537)), Value(0.9)}; invoke(t192251, NM(210), SITE(121538), t192252, uint32_t(3)); }); });
(void)({ const Value t192253 = P15_81404; ({ const Value t192254[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t192253, NM(133), SITE(121539), t192254, uint32_t(4)); }); });
(void)({ const Value t192255[] = {K2_81401, q2_81402, Value(1.7), made(SHAPE(1973), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3004, undefined, t192255, uint32_t(4)); });
return undefined;
}
// r 96044
Value w13404(const Call& c) { (void)c;   const Value d_81627 = c.fn->held_()[0];   
return Value((less(d_81627, Value(0.0), 1) ? 0.0 : 0.9));
}
// kit4 96117
Value w13410(const Call& c) { (void)c;     Value K2_81656 = c[0]; Value T6_81657 = c[1]; Value o_81658 = c[2]; 
return ({ const Value t192898 = global(NM(50), SITE(121950)); ({ const Value t192899[] = {f477(K2_81656, T6_81657, o_81658), made(SHAPE(507), {K2_81656})}; invoke(t192898, NM(55), SITE(121951), t192899, uint32_t(2)); }); });
}
// c0 96387
Value f13432(Value P15_81827, Value q2_81829) { Globals& G = *now_; 
Value l_81834 = ({ const Value t193366[] = {Value(12.0), Value(function(w13433, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193366, uint32_t(2)); });
(void)({ const Value t193367 = P15_81827; ({ const Value t193368[] = {listed({l_81834}), q2_81829, Value(Jmax(1.4, (1.2 * num(get(P15_81827, NM(302), SITE(122237))))))}; invoke(t193367, NM(210), SITE(122238), t193368, uint32_t(3)); }); });
return undefined;
}
// function 96371
Value w13437(const Call& c) { Globals& G = *now_; (void)c;   const double s2_81837 = num(c.fn->held_()[0]);  Value u_81841 = c[0]; 
return listed({Value((s2_81837 * ({ Value t193391 = f13434((num(u_81841) * 56.0)); (num(t193391) - num(({ const Value t193390[] = {Value(11.0), Value(7.0), u_81841}; call(G.mix3_265, undefined, t193390, uint32_t(3)); }))); }))), Value(({ double t193392 = (num(u_81841) * 56.0); (t193392 - (truthy(u_81841) ? 0.0 : 8.0)); }))});
}
// sausage 97656
Value w13538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194449[] = {Value(5.0), Value(function(w13539, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194449, uint32_t(2)); });
}
// show 97678
Value w13560(const Call& c) { (void)c;     Value K2_82424 = c[0]; Value a2_82425 = c[1]; Value f3_82426 = c[2]; 
if (less(a2_82425, Value(0.01), 0)) {
return undefined;
}
const Value t194479 = K2_82424; needObject(t194479); Value c2_82427 = get(t194479, NM(186), SITE(122788)); Value o_82428 = get(c2_82427, NM(30), SITE(122789));
(void)({ const double t194480 = (num(o_82428) * num(a2_82425)); set(c2_82427, NM(30), Value(t194480), SITE(122790)); t194480; });
(void)call(f3_82426, undefined, nullptr, uint32_t(0));
(void)({ const Value t194481 = o_82428; set(c2_82427, NM(30), t194481, SITE(122791)); t194481; });
return undefined;
}
// table6 97977
Value w13581(const Call& c) { (void)c;     Value K2_82536 = c[0]; Value P15_82537 = c[1]; Value T6_82538 = c[2]; Value x_82539 = c[3]; Value w_82540 = c[4]; Value wood5_82541 = c[5]; 
(void)({ const Value t194634 = P15_82537; ({ const Value t194635[] = {Value((num(x_82539) - (num(w_82540) / 2.0))), Value(0.62), w_82540, Value(0.1), wood5_82541}; invoke(t194634, NM(476), SITE(122865), t194635, uint32_t(5)); }); });
(void)({ const Value t194636 = P15_82537; ({ const Value t194637[] = {listed({listed({listed({Value(((num(x_82539) - (num(w_82540) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82539) - (num(w_82540) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82539, Value((num(w_82540) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82539, Value((num(w_82540) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82541, Value(Jmax(1.2, (0.08 * num(get(P15_82537, NM(302), SITE(122866))))))}; invoke(t194636, NM(210), SITE(122867), t194637, uint32_t(3)); }); });
return undefined;
}
// each 98079
Value w13608(const Call& c) { (void)c;   const Value K2_82647 = c.fn->held_()[0];  Value j_82650 = c[0]; 
return made(SHAPE(2032), {Value(((std::sin(({ double t194816 = (num(get(K2_82647, NM(502), SITE(122975))) * 1.4); (t194816 + (num(j_82650) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 98099
Value w13616(const Call& c) { (void)c;     Value j_82671 = c[0]; 
return made(SHAPE(2036), {Value(equal(j_82671, Value(0.0)))});
}
// sheepfold 98883
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83227 = c[0]; Value i_83228 = c[1]; Value T6_83229 = c[2]; 
if (!truthy(({ const Value t196543[] = {K2_83227, i_83228, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196543, uint32_t(4)); }))) {
return undefined;
}
Value P15_83230 = ({ const Value t196544[] = {K2_83227, i_83228, T6_83229}; call(G.at9_3117, undefined, t196544, uint32_t(3)); }); Value s2_83231 = ({ const Value t196545 = T6_83229; ({ const Value t196546[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t196545, NM(559), SITE(124102), t196546, uint32_t(1)); }); });
(void)({ const Value t196547 = K2_83227; ({ const Value t196548[] = {made(SHAPE(2059), {get(i_83228, NM(103), SITE(124103)), add(get(i_83228, NM(493), SITE(124104)), Value(1.0)), get(i_83228, NM(492), SITE(124105)), get(T6_83229, NM(61), SITE(124106)), TX(1685)}), TX(1685), made(SHAPE(1544), {Value(9.0), Value(16.0)})}; invoke(t196547, NM(1570), SITE(124107), t196548, uint32_t(3)); }); });
Value l_83232 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83233 = 0.0;
for (; (e_83233 <= 22.0); (e_83233 = (e_83233 + 1.0))) {
(void)({ const Value t196550 = l_83232; ({ const Value t196551[] = {listed({Value(((-11.0) + e_83233)), Value((0.95 + (0.14 * num(({ const Value t196552[] = {get(i_83228, NM(492), SITE(124108)), Value(e_83233)}; call(G.hash_268, undefined, t196552, uint32_t(2)); })))))})}; invoke(t196550, NM(2), SITE(124109), t196551, uint32_t(1)); }); });
} }
(void)({ const Value t196553 = l_83232; ({ const Value t196554[] = {listed({Value(11.0), Value(0.0)})}; invoke(t196553, NM(2), SITE(124110), t196554, uint32_t(1)); }); });
(void)({ const Value t196555 = P15_83230; ({ const Value t196556[] = {l_83232, s2_83231}; invoke(t196555, NM(562), SITE(124111), t196556, uint32_t(2)); }); });
(void)({ const Value t196557 = P15_83230; ({ const Value t196558[] = {({ Arr* t196559 = array(2); t196559->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t196559, ({ const Value t196560 = global(NM(122), SITE(124112)); ({ const Value t196561[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13723, "", 2, {}, 2))}; invoke(t196560, NM(123), SITE(124113), t196561, uint32_t(2)); }); })); Value{t196559}; }), ({ const Value t196562[] = {K2_83227}; call(G.SKIRT_3114, undefined, t196562, uint32_t(1)); }), Value(0.7)}; invoke(t196557, NM(210), SITE(124114), t196558, uint32_t(3)); }); });
(void)({ const Value t196563[] = {K2_83227, P15_83230, get(T6_83229, NM(559), SITE(124115)), get(i_83228, NM(492), SITE(124116)), made(SHAPE(2060), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7655, undefined, t196563, uint32_t(5)); });
(void)({ const Value t196564 = K2_83227; ({ const Value t196565[] = {Value((num(get(i_83228, NM(103), SITE(124117))) - 13.0)), get(i_83228, NM(493), SITE(124118)), ({ Obj* t196566 = object(4); copyInto(t196566, ({ const Value t196567 = K2_83227; ({ const Value t196568[] = {Value(Jmod(num(get(i_83228, NM(492), SITE(124119))), 47.0))}; invoke(t196567, NM(631), SITE(124120), t196568, uint32_t(1)); }); })); t196566->put(NM(297), Value(2.0)); t196566->put(NM(469), TX(13084)); t196566->put(NM(84), TX(1389)); Value{t196566}; })}; invoke(t196564, NM(505), SITE(124121), t196565, uint32_t(3)); }); });
(void)({ const Value t196569 = K2_83227; ({ const Value t196570[] = {TX(966), Value((num(get(i_83228, NM(103), SITE(124122))) - 15.0)), get(i_83228, NM(493), SITE(124123)), made(SHAPE(1955), {Value(1.0), TX(13058), Value((num(get(K2_83227, NM(502), SITE(124124))) * 5.0))})}; invoke(t196569, NM(1152), SITE(124125), t196570, uint32_t(4)); }); });
return undefined;
}
// function 100060
Value w13821(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83718 = c.fn->held_()[0]; const Value P15_83719 = c.fn->held_()[1]; const Value mat5_83720 = c.fn->held_()[2];   
{ double e_83721 = 0.0;
for (; (e_83721 < 6.0); (e_83721 = (e_83721 + 1.0))) {
(void)({ double t198074 = ((-1.7) + (e_83721 * 0.68)); Value t198075 = ({ Value t198073 = G.GRAIN2_3149; element(t198073, Jmod(double(i32(num(({ double t198072 = e_83721; add(Value(t198072), get(S44_83718, NM(495), SITE(125116))); }))) & i32(7.0)), 5.0)); }); f3048(S44_83718, t198074, t198075, 0.62, (0.5 + (0.14 * double(i32(e_83721) & i32(1.0))))); });
} }
(void)({ const Value t198076 = P15_83719; ({ const Value t198077[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198078[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_83720, undefined, t198078, uint32_t(1)); })}; invoke(t198076, NM(476), SITE(125117), t198077, uint32_t(5)); }); });
return undefined;
}
// taro 100815
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84170 = c[0]; 
Value m3_84171 = Value(array()); double n3_84172 = 5.0;
{ double i_84173 = 0.0;
for (; (i_84173 < n3_84172); (i_84173 = (i_84173 + 1.0))) {
{
double u_84174 = (((i_84173 / (n3_84172 - 1.0)) * 2.0) - 1.0); double y_84175 = (0.5 + ((0.42 * num(({ const Value t199112[] = {s2_84170, Value(i_84173)}; call(G.hash_268, undefined, t199112, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84174))))); double x_84176 = (u_84174 * 0.52); double d_84177 = ((u_84174 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199113 = m3_84171; ({ const Value t199114[] = {({ const Value t199115[] = {Value(0.0), Value(0.0), Value((x_84176 * 0.9)), Value(y_84175), Value(0.014), Value(0.01)}; call(G.stick3_3184, undefined, t199115, uint32_t(6)); })}; invoke(t199113, NM(2), SITE(125664), t199114, uint32_t(1)); }); });
(void)({ const Value t199116 = m3_84171; ({ const Value t199117[] = {listed({listed({Value((x_84176 - (0.02 * d_84177))), Value((y_84175 + 0.1))}), listed({Value((x_84176 + (0.13 * d_84177))), Value((y_84175 + 0.11))}), listed({Value((x_84176 + (0.27 * d_84177))), Value((y_84175 - 0.04))}), listed({Value((x_84176 + (0.33 * d_84177))), Value((y_84175 - 0.24))}), listed({Value((x_84176 + (0.16 * d_84177))), Value((y_84175 - 0.14))}), listed({Value((x_84176 - (0.02 * d_84177))), Value((y_84175 - 0.1))}), listed({Value((x_84176 + (0.01 * d_84177))), Value(y_84175)})})}; invoke(t199116, NM(2), SITE(125665), t199117, uint32_t(1)); }); });
}
} }
return ({ const Value t199118[] = {m3_84171}; call(G.many3_3183, undefined, t199118, uint32_t(1)); });
}
// walkers 102835
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85240 = c[0]; Value q2_85241 = c[1]; Value T6_85242 = c[2]; 
const Value t202109 = T6_85242; needObject(t202109); Value r4_85243 = get(t202109, NM(61), SITE(127653)); double dir_85244 = (less(({ const Value t202110[] = {Value(1.0)}; call(r4_85243, undefined, t202110, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85245 = (Jmod(({ double t202112 = (num(get(K2_85240, NM(502), SITE(127654))) * 1.1); (t202112 + (num(({ const Value t202111[] = {Value(2.0)}; call(r4_85243, undefined, t202111, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85246 = add(get(q2_85241, NM(103), SITE(127655)), Value((dir_85244 * u_85245))); const Value t202114 = listOf(({ const Value t202113[] = {K2_85240, X_85246, get(q2_85241, NM(493), SITE(127656))}; call(G.foot4_3225, undefined, t202113, uint32_t(3)); })); Value x_85247 = element(t202114, 0.0); Value y_85248 = element(t202114, 1.0); Value m3_85249 = element(t202114, 2.0); Value P15_85250 = ({ const Value t202115[] = {K2_85240, x_85247, y_85248, m3_85249, get(T6_85242, NM(190), SITE(127657)), Value(dir_85244)}; call(G.pen5_3174, undefined, t202115, uint32_t(6)); }); Value f3_85251 = get(T6_85242, NM(204), SITE(127658)); double k_85252 = double(i32((num(({ const Value t202116[] = {Value(6.0)}; call(r4_85243, undefined, t202116, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202117[] = {Value(3.0)}; call(r4_85243, undefined, t202117, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202118[] = {K2_85240, X_85246, get(q2_85241, NM(493), SITE(127659)), get(q2_85241, NM(495), SITE(127660)), made(SHAPE(1548), {Value((u_85245 * 4.2)), Value(dir_85244)})}; call(G.farmer_3227, undefined, t202118, uint32_t(5)); });
if (less(m3_85249, Value(3.0), 1)) {
{
double b_85253 = (0.05 * std::sin((u_85245 * 8.4)));
(void)({ const Value t202119 = P15_85250; ({ const Value t202120[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85253))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85253))})}), null, ({ const Value t202121[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85251, undefined, t202121, uint32_t(1)); })}; invoke(t202119, NM(747), SITE(127661), t202120, uint32_t(3)); }); });
for (Walk t202122(listed({Value((-1.1)), Value(1.1)})); t202122.next();) { Value a2_85254 = t202122.now();
{
(void)({ const Value t202123 = P15_85250; ({ const Value t202124[] = {listed({listed({listed({a2_85254, Value((1.34 + b_85253))}), listed({Value((num(a2_85254) - 0.26)), Value((0.5 + b_85253))})}), listed({listed({a2_85254, Value((1.34 + b_85253))}), listed({add(a2_85254, Value(0.26)), Value((0.5 + b_85253))})})}), get(T6_85242, NM(190), SITE(127662)), Value(0.7)}; invoke(t202123, NM(210), SITE(127663), t202124, uint32_t(3)); }); });
(void)({ const Value t202125 = P15_85250; ({ const Value t202126[] = {listed({listed({Value((num(a2_85254) - 0.34)), Value((0.5 + b_85253))}), listed({a2_85254, Value((0.2 + b_85253)), add(a2_85254, Value(0.34)), Value((0.5 + b_85253))})}), ({ const Value t202127[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85251, undefined, t202127, uint32_t(1)); })}; invoke(t202125, NM(747), SITE(127664), t202126, uint32_t(2)); }); });
(void)({ const Value t202128 = P15_85250; ({ const Value t202129[] = {({ const Value t202130[] = {Value(k_85252), a2_85254, Value((0.56 + b_85253)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t202130, uint32_t(7)); }), ({ const Value t202131[] = {({ Value t202132 = G.FRUIT3_3236; element(t202132, Jmod((k_85252 + (less(a2_85254, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85251, undefined, t202131, uint32_t(1)); })}; invoke(t202128, NM(562), SITE(127665), t202129, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202133 = K2_85240; ({ const Value t202134[] = {X_85246, get(q2_85241, NM(493), SITE(127666)), ({ Obj* t202135 = object(4); copyInto(t202135, ({ const Value t202136 = K2_85240; ({ const Value t202137[] = {get(q2_85241, NM(495), SITE(127667))}; invoke(t202136, NM(631), SITE(127668), t202137, uint32_t(1)); }); })); t202135->put(NM(496), Value((u_85245 * 4.2))); t202135->put(NM(370), Value(dir_85244)); t202135->put(NM(84), (less(({ const Value t202138[] = {Value(4.0)}; call(r4_85243, undefined, t202138, uint32_t(1)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t202135}; })}; invoke(t202133, NM(505), SITE(127669), t202134, uint32_t(3)); }); });
if (less(({ const Value t202139[] = {Value(5.0)}; call(r4_85243, undefined, t202139, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202140 = K2_85240; ({ const Value t202141[] = {Value((num(X_85246) - (dir_85244 * 0.7))), get(q2_85241, NM(493), SITE(127670)), ({ Obj* t202142 = object(4); copyInto(t202142, ({ const Value t202143 = K2_85240; ({ const Value t202144[] = {add(get(q2_85241, NM(495), SITE(127671)), Value(3.0))}; invoke(t202143, NM(631), SITE(127672), t202144, uint32_t(1)); }); })); t202142->put(NM(496), Value((u_85245 * 6.0))); t202142->put(NM(370), Value(dir_85244)); t202142->put(NM(152), Value(0.62)); Value{t202142}; })}; invoke(t202140, NM(505), SITE(127673), t202141, uint32_t(3)); }); });
}
if (less(get(get(K2_85240, NM(501), SITE(127674)), NM(489), SITE(127675)), Value(0.15), 1)) {
{
(void)({ const Value t202145 = P15_85250; ({ const Value t202146[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202147[] = {element(G.FRUIT3_3236, k_85252)}; call(f3_85251, undefined, t202147, uint32_t(1)); })}; invoke(t202145, NM(747), SITE(127676), t202146, uint32_t(2)); }); });
(void)({ const Value t202148 = P15_85250; ({ const Value t202149[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202148, NM(210), SITE(127677), t202149, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// treefern 103310
Value w14088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202508[] = {Value(4.0), ({ const Value t202509[] = {G.treefern_3259}; call(G.mid3_3204, undefined, t202509, uint32_t(1)); })}; call(G.set7_3181, undefined, t202508, uint32_t(2)); });
}
// function 105053
Value w14197(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86252 = c.fn->held_()[0]; const Value l_86253 = c.fn->held_()[1]; const Value K2_86251 = c.fn->held_()[2]; const Value a2_86254 = c.fn->held_()[3];  Value d_86255 = c[0]; Value share9_86256 = c[1]; 
return ({ const Value t205078 = P15_86252; ({ const Value t205079[] = {({ const Value t205080 = l_86253; ({ const Value t205081[] = {Value(function(w14198, "", 1, {d_86255, P15_86252}, 2))}; invoke(t205080, NM(16), SITE(129471), t205081, uint32_t(1)); }); }), ({ const Value t205082[] = {K2_86251, Value(((num(a2_86254) * num(get(get(K2_86251, NM(207), SITE(129472)), NM(575), SITE(129473)))) * num(share9_86256)))}; call(G.shade8_3292, undefined, t205082, uint32_t(2)); }), Value(false)}; invoke(t205078, NM(562), SITE(129474), t205079, uint32_t(3)); }); });
}
// fishercots 105585
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86395 = c[0]; Value i_86396 = c[1]; Value T6_86397 = c[2]; 
const Value t205319 = T6_86397; needObject(t205319); Value r4_86398 = get(t205319, NM(61), SITE(129565)); Value P15_86399 = ({ const Value t205320[] = {K2_86395, T6_86397, ({ const Value t205321[] = {T6_86397}; call(G.flip2_3293, undefined, t205321, uint32_t(1)); })}; call(G.P02_3290, undefined, t205320, uint32_t(3)); }); Value w_86400 = ({ const Value t205322 = T6_86397; ({ const Value t205323[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205322, NM(559), SITE(129566), t205323, uint32_t(1)); }); }); Value th2_86401 = ({ const Value t205324 = T6_86397; ({ const Value t205325[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t205324, NM(559), SITE(129567), t205325, uint32_t(1)); }); });
{ double e_86402 = 0.0;
for (; (e_86402 < 5.0); (e_86402 = (e_86402 + 1.0))) {
{
double a2_86403 = ({ double t205328 = ((-26.0) + (e_86402 * 10.4)); (t205328 + (2.0 * num(({ const Value t205327[] = {Value(e_86402)}; call(r4_86398, undefined, t205327, uint32_t(1)); })))); }); double ww_86404 = (7.0 + (2.0 * num(({ const Value t205329[] = {Value((e_86402 + 10.0))}; call(r4_86398, undefined, t205329, uint32_t(1)); }))));
(void)({ const Value t205330 = P15_86399; ({ const Value t205331[] = {Value(a2_86403), Value(0.0), Value(ww_86404), Value(2.5), w_86400}; invoke(t205330, NM(476), SITE(129568), t205331, uint32_t(5)); }); });
(void)({ const Value t205332 = P15_86399; ({ const Value t205333[] = {listed({listed({Value((a2_86403 - 0.5)), Value(2.4)}), listed({Value((a2_86403 + 0.2)), Value(4.9)}), listed({Value(((a2_86403 + ww_86404) - 0.2)), Value(4.9)}), listed({Value(((a2_86403 + ww_86404) + 0.5)), Value(2.4)})}), th2_86401}; invoke(t205332, NM(562), SITE(129569), t205333, uint32_t(2)); }); });
(void)({ const Value t205334 = P15_86399; ({ const Value t205335[] = {Value((a2_86403 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86400}; invoke(t205334, NM(476), SITE(129570), t205335, uint32_t(5)); }); });
(void)({ const Value t205336 = P15_86399; ({ const Value t205337[] = {Value((a2_86403 + (ww_86404 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t205338 = T6_86397; ({ const Value t205339[] = {({ Value t205341 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t205341, double(i32((num(({ const Value t205340[] = {Value((e_86402 + 20.0))}; call(r4_86398, undefined, t205340, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t205338, NM(559), SITE(129571), t205339, uint32_t(1)); }); })}; invoke(t205336, NM(476), SITE(129572), t205337, uint32_t(5)); }); });
(void)({ const Value t205342 = P15_86399; ({ const Value t205343[] = {Value((a2_86403 + (ww_86404 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205344[] = {K2_86395, ({ const Value t205345[] = {Value((e_86402 + 30.0))}; call(r4_86398, undefined, t205345, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205344, uint32_t(3)); })}; invoke(t205342, NM(476), SITE(129573), t205343, uint32_t(5)); }); });
(void)({ const Value t205346 = P15_86399; ({ const Value t205347[] = {Value((a2_86403 + (ww_86404 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205348[] = {K2_86395, ({ const Value t205349[] = {Value((e_86402 + 40.0))}; call(r4_86398, undefined, t205349, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205348, uint32_t(3)); })}; invoke(t205346, NM(476), SITE(129574), t205347, uint32_t(5)); }); });
}
} }
{ double e_86405 = 0.0;
for (; (e_86405 < 3.0); (e_86405 = (e_86405 + 1.0))) {
{
Value Q6_86406 = ({ const Value t205351[] = {K2_86395, ({ const Value t205352 = K2_86395; ({ const Value t205353[] = {Value(({ double t205354 = (num(get(i_86396, NM(103), SITE(129575))) - 14.0); (t205354 + (e_86405 * 13.0)); })), Value((num(get(i_86396, NM(493), SITE(129576))) - 4.0))}; invoke(t205352, NM(592), SITE(129577), t205353, uint32_t(2)); }); }), add(({ const Value t205355 = K2_86395; ({ const Value t205356[] = {({ const Value t205357 = get(K2_86395, NM(104), SITE(129578)); ({ const Value t205358[] = {Value(({ double t205359 = (num(get(i_86396, NM(103), SITE(129579))) - 14.0); (t205359 + (e_86405 * 13.0)); })), Value((num(get(i_86396, NM(493), SITE(129580))) - 4.0))}; invoke(t205357, NM(81), SITE(129581), t205358, uint32_t(2)); }); }), Value((num(get(i_86396, NM(493), SITE(129582))) - 4.0))}; invoke(t205355, NM(593), SITE(129583), t205356, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t205361 = get(K2_86395, NM(116), SITE(129584)); (num(t205361) / num(({ double t205360 = (num(get(i_86396, NM(493), SITE(129585))) - 4.0); add(Value(t205360), get(K2_86395, NM(587), SITE(129586))); }))); })), get(T6_86397, NM(49), SITE(129587)), Value((truthy(double(i32(e_86405) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205351, uint32_t(6)); });
(void)({ const Value t205362[] = {K2_86395, Q6_86406, Value(0.0), Value(5.4), ({ const Value t205363 = T6_86397; ({ const Value t205364[] = {({ Value t205365 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t205365, e_86405); })}; invoke(t205363, NM(559), SITE(129588), t205364, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t205362, uint32_t(5)); });
(void)({ const Value t205366 = Q6_86406; ({ const Value t205367[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86400, Value(1.3)}; invoke(t205366, NM(210), SITE(129589), t205367, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106290
Value w14296(const Call& c) { (void)c;   const double n3_86917 = num(c.fn->held_()[0]); const Value K2_86911 = c.fn->held_()[1]; const Value q2_86912 = c.fn->held_()[2]; const double dir_86914 = num(c.fn->held_()[3]); const Value u_86915 = c.fn->held_()[4]; const Value S44_86918 = c.fn->held_()[5];   
{ double j_86919 = 0.0;
for (; (j_86919 < n3_86917); (j_86919 = (j_86919 + 1.0))) {
(void)({ const Value t206994 = K2_86911; ({ const Value t206995[] = {({ Value t206996 = get(q2_86912, NM(103), SITE(130543)); add(t206996, Value((dir_86914 * (num(u_86915) - (j_86919 * 1.5))))); }), ({ Value t206997 = get(q2_86912, NM(493), SITE(130544)); add(t206997, Value((double(i32(j_86919) & i32(1.0)) * 0.8))); }), ({ Obj* t206998 = object(7); copyInto(t206998, ({ const Value t206999 = K2_86911; ({ const Value t207000[] = {({ Value t207001 = get(q2_86912, NM(495), SITE(130545)); add(t207001, Value(j_86919)); })}; invoke(t206999, NM(631), SITE(130546), t207000, uint32_t(1)); }); })); t206998->put(NM(460), element(S44_86918, Jmod(double(i32(num(({ Value t207002 = get(q2_86912, NM(495), SITE(130547)); add(t207002, Value(j_86919)); }))) & i32(255.0)), 5.0))); t206998->put(NM(258), TX(1433)); t206998->put(NM(370), Value(dir_86914)); t206998->put(NM(496), Value(({ double t207003 = (num(u_86915) * 2.4); (t207003 + (j_86919 * 0.6)); }))); t206998->put(NM(617), Value(true)); t206998->put(NM(152), Value(0.98)); Value{t206998}; })}; invoke(t206994, NM(505), SITE(130548), t206995, uint32_t(3)); }); });
} }
return undefined;
}
// caravan 106312
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86927 = c[0]; Value q2_86928 = c[1]; Value T6_86929 = c[2]; 
double dir_86930 = (less(({ const Value t207040 = T6_86929; ({ const Value t207041[] = {Value(1.0)}; invoke(t207040, NM(61), SITE(130574), t207041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207043 = listOf(({ const Value t207042[] = {K2_86927, T6_86929, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t207042, uint32_t(4)); })); Value u_86931 = element(t207043, 0.0); Value a2_86932 = element(t207043, 1.0); double n3_86933 = (3.0 + double(i32((num(({ const Value t207044 = T6_86929; ({ const Value t207045[] = {Value(2.0)}; invoke(t207044, NM(61), SITE(130575), t207045, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_86934 = get(T6_86929, NM(204), SITE(130576));
(void)({ const Value t207046[] = {K2_86927, a2_86932, Value(function(w14299, "", 0, {K2_86927, q2_86928, Value(dir_86930), u_86931, Value(n3_86933), T6_86929, f3_86934}, 2))}; call(G.faded_3319, undefined, t207046, uint32_t(3)); });
return undefined;
}
// hot2 106503
Value w14325(const Call& c) { (void)c;     Value e_87085 = c[0]; 
return Value(((less(get(e_87085, NM(65), SITE(130852)), Value(0.3), 0) && less(get(e_87085, NM(604), SITE(130853)), Value(22.0), 1)) && less(get(get(e_87085, NM(501), SITE(130854)), NM(754), SITE(130855)), Value(0.2), 0)));
}
// P03 108158
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87415 = c[0]; Value T6_87416 = c[1]; Value i_87417 = c[2]; 
(void)({ const double t208090 = 0.9; set(get(K2_87415, NM(186), SITE(131190)), NM(290), Value(t208090), SITE(131191)); t208090; });
return ({ const Value t208091[] = {K2_87415, get(T6_87416, NM(477), SITE(131192)), add(({ const Value t208092 = K2_87415; ({ const Value t208093[] = {({ const Value t208094 = get(K2_87415, NM(500), SITE(131193)); ({ const Value t208095[] = {get(i_87417, NM(103), SITE(131194))}; invoke(t208094, NM(42), SITE(131195), t208095, uint32_t(1)); }); }), get(i_87417, NM(493), SITE(131196))}; invoke(t208092, NM(593), SITE(131197), t208093, uint32_t(2)); }); }), Value(1.0)), get(T6_87416, NM(302), SITE(131198)), get(T6_87416, NM(49), SITE(131199))}; call(G.pen5_3174, undefined, t208091, uint32_t(5)); });
}
// man4 110898
Value f14655(double a2_88649, double b_88650, Value col_88651, Value P15_88646, Value f3_88647, double m3_88645) { 
(void)({ const Value t211513 = P15_88646; ({ const Value t211514[] = {listed({listed({listed({Value(a2_88649), Value(b_88650)}), listed({Value(a2_88649), Value((b_88650 + 0.8))})})}), ({ const Value t211515[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88647, undefined, t211515, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_88645)))}; invoke(t211513, NM(210), SITE(133210), t211514, uint32_t(3)); }); });
(void)({ const Value t211516 = P15_88646; ({ const Value t211517[] = {listed({listed({listed({Value(a2_88649), Value((b_88650 + 0.8))}), listed({Value((a2_88649 + 0.05)), Value((b_88650 + 1.4))})})}), ({ const Value t211518[] = {col_88651}; call(f3_88647, undefined, t211518, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_88645)))}; invoke(t211516, NM(210), SITE(133211), t211517, uint32_t(3)); }); });
(void)({ const Value t211519 = P15_88646; ({ const Value t211520[] = {Value((a2_88649 + 0.06)), Value((b_88650 + 1.62)), Value(0.15), ({ const Value t211521[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_88647, undefined, t211521, uint32_t(1)); }), Value(false)}; invoke(t211519, NM(349), SITE(133212), t211520, uint32_t(5)); }); });
(void)({ const Value t211522 = P15_88646; ({ const Value t211523[] = {Value((a2_88649 - 0.16)), Value((b_88650 + 1.7)), Value(0.5), Value(0.08), ({ const Value t211524[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_88647, undefined, t211524, uint32_t(1)); }), Value(false)}; invoke(t211522, NM(476), SITE(133213), t211523, uint32_t(6)); }); });
return undefined;
}
// pelicanposts 110908
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88652 = c[0]; Value q2_88653 = c[1]; Value T6_88654 = c[2]; 
Value P15_88655 = ({ const Value t211525[] = {K2_88652, get(T6_88654, NM(7), SITE(133214)), ({ const Value t211526 = K2_88652; ({ const Value t211527[] = {Value(0.0), get(q2_88653, NM(493), SITE(133215))}; invoke(t211526, NM(593), SITE(133216), t211527, uint32_t(2)); }); }), get(T6_88654, NM(302), SITE(133217)), get(T6_88654, NM(190), SITE(133218))}; call(G.pen5_3174, undefined, t211525, uint32_t(5)); });
{ double j_88656 = 0.0;
for (; (j_88656 < 4.0); (j_88656 = (j_88656 + 1.0))) {
{
double a2_88657 = ((-3.6) + (j_88656 * 2.4)); double h4_88658 = (1.6 + (0.5 * num(({ const Value t211529 = T6_88654; ({ const Value t211530[] = {Value(j_88656)}; invoke(t211529, NM(61), SITE(133219), t211530, uint32_t(1)); }); }))));
(void)({ const Value t211531 = P15_88655; ({ const Value t211532[] = {Value((a2_88657 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_88658 + 0.6)), ({ const Value t211533 = T6_88654; ({ const Value t211534[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t211533, NM(204), SITE(133220), t211534, uint32_t(1)); }); })}; invoke(t211531, NM(476), SITE(133221), t211532, uint32_t(5)); }); });
if (less(({ const Value t211535 = T6_88654; ({ const Value t211536[] = {Value((10.0 + j_88656))}; invoke(t211535, NM(61), SITE(133222), t211536, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t211537 = K2_88652; ({ const Value t211538[] = {TX(1247), add(get(q2_88653, NM(103), SITE(133223)), Value(a2_88657)), get(q2_88653, NM(493), SITE(133224)), made(SHAPE(2116), {({ const Value t211539 = P15_88655; ({ const Value t211540[] = {Value(h4_88658)}; invoke(t211539, NM(560), SITE(133225), t211540, uint32_t(1)); }); }), Value((less(({ const Value t211541 = T6_88654; ({ const Value t211542[] = {Value((20.0 + j_88656))}; invoke(t211541, NM(61), SITE(133226), t211542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13417)})}; invoke(t211537, NM(1152), SITE(133227), t211538, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t211543 = P15_88655; ({ const Value t211544[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t211545 = T6_88654; ({ const Value t211546[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t211545, NM(204), SITE(133228), t211546, uint32_t(1)); }); }), Value(1.2)}; invoke(t211543, NM(210), SITE(133229), t211544, uint32_t(3)); }); });
return undefined;
}
// posthouses 112589
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89340 = c[0]; Value i_89341 = c[1]; Value T6_89342 = c[2]; 
Value P15_89343 = ({ const Value t213503[] = {K2_89340, T6_89342}; call(G.P04_3484, undefined, t213503, uint32_t(2)); }); Value mat5_89344 = get(T6_89342, NM(559), SITE(134393)); Value pale2_89345 = ({ const Value t213504[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89344, undefined, t213504, uint32_t(1)); });
{ Box* e_89346 = box(Value(0.0));
for (bool t213505 = false;; t213505 = true) { if (t213505) { e_89346 = box(e_89346->v); (e_89346->v = Value((num(e_89346->v) + 1.0)));
 } if (!less(e_89346->v, Value(5.0), 0)) break;
{
double a2_89348 = ((-46.0) + (num(e_89346->v) * 19.0)); double w_89349 = (11.0 + (3.0 * num(f14770(1.0, T6_89342, e_89346)))); Value wall6_89350 = ({ const Value t213506[] = {({ Value t213508 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t213508, Jmod(num(({ Value t213507 = get(i_89341, NM(492), SITE(134394)); add(t213507, Value((num(e_89346->v) * 5.0))); })), 6.0)); })}; call(mat5_89344, undefined, t213506, uint32_t(1)); }); Value roof6_89351 = ({ const Value t213509[] = {({ Value t213510 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t213510, double(i32((num(f14770(2.0, T6_89342, e_89346)) * 2.6)) | i32(0.0))); })}; call(mat5_89344, undefined, t213509, uint32_t(1)); }); bool three3_89352 = less(f14770(3.0, T6_89342, e_89346), Value(0.4), 0); double y02_89353 = 3.0;
(void)({ const Value t213511 = P15_89343; ({ const Value t213512[] = {({ const Value t213513[] = {P15_89343, Value((a2_89348 + 0.3)), Value(((a2_89348 + w_89349) - 0.3)), Value(4.0), Value(0.0), Value(y02_89353)}; call(G.rows__3524, undefined, t213513, uint32_t(6)); }), ({ const Value t213514[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89344, undefined, t213514, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89343, NM(302), SITE(134395))))))}; invoke(t213511, NM(210), SITE(134396), t213512, uint32_t(3)); }); });
if (less(f14770(4.0, T6_89342, e_89346), Value(0.7), 0)) {
(void)({ const Value t213515[] = {K2_89340, made(SHAPE(520), {({ Value t213516 = listed({TX(186), TX(265), TX(1735)}); element(t213516, double(i32((num(f14770(5.0, T6_89342, e_89346)) * 3.0)) | i32(0.0))); }), add(add(get(i_89341, NM(103), SITE(134397)), Value(a2_89348)), Value((w_89349 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t213517 = G.COATS5_3426; element(t213517, double(i32((num(f14770(6.0, T6_89342, e_89346)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89341, NM(493), SITE(134398)), Value(function(w14771, "", 1, {K2_89340, i_89341}, 2))}; call(G.park_3425, undefined, t213515, uint32_t(4)); });
}
double h4_89354 = (three3_89352 ? 9.0 : 6.0);
(void)({ const Value t213518 = P15_89343; ({ const Value t213519[] = {Value(a2_89348), Value(y02_89353), Value(w_89349), Value(h4_89354), wall6_89350}; invoke(t213518, NM(476), SITE(134399), t213519, uint32_t(5)); }); });
(void)({ const Value t213520 = P15_89343; ({ const Value t213521[] = {listed({listed({Value((a2_89348 - 0.8)), Value(((y02_89353 + h4_89354) - 0.1))}), listed({Value((a2_89348 + (w_89349 * 0.28))), Value(((y02_89353 + h4_89354) + 2.6))}), listed({Value((a2_89348 + (w_89349 * 0.72))), Value(((y02_89353 + h4_89354) + 2.6))}), listed({Value(((a2_89348 + w_89349) + 0.8)), Value(((y02_89353 + h4_89354) - 0.1))})}), roof6_89351}; invoke(t213520, NM(562), SITE(134400), t213521, uint32_t(2)); }); });
if (less(f14770(7.0, T6_89342, e_89346), Value(0.6), 0)) {
{
(void)({ const Value t213522 = P15_89343; ({ const Value t213523[] = {Value((a2_89348 + (w_89349 * 0.34))), Value(((y02_89353 + h4_89354) + 1.8)), Value((w_89349 * 0.32)), Value(2.8), wall6_89350}; invoke(t213522, NM(476), SITE(134401), t213523, uint32_t(5)); }); });
(void)({ const Value t213524 = P15_89343; ({ const Value t213525[] = {Value((a2_89348 + (w_89349 * 0.37))), Value(((y02_89353 + h4_89354) + 2.4)), Value((w_89349 * 0.26)), Value(1.3), ({ const Value t213526[] = {K2_89340, f14770(8.0, T6_89342, e_89346)}; call(G.pane7_3173, undefined, t213526, uint32_t(2)); })}; invoke(t213524, NM(476), SITE(134402), t213525, uint32_t(5)); }); });
(void)({ const Value t213527 = P15_89343; ({ const Value t213528[] = {listed({listed({Value((a2_89348 + (w_89349 * 0.28))), Value(((y02_89353 + h4_89354) + 4.5))}), listed({Value((a2_89348 + (w_89349 * 0.5))), Value(((y02_89353 + h4_89354) + 6.2))}), listed({Value((a2_89348 + (w_89349 * 0.72))), Value(((y02_89353 + h4_89354) + 4.5))})}), roof6_89351}; invoke(t213527, NM(562), SITE(134403), t213528, uint32_t(2)); }); });
}
}
{ double f3_89357 = 0.0;
for (; (f3_89357 < (h4_89354 / 3.0)); (f3_89357 = (f3_89357 + 1.0))) {
{
double y_89358 = (y02_89353 + (f3_89357 * 3.0));
for (Walk t213530(listed({Value(0.1), Value(0.4), Value(0.7)})); t213530.next();) { Value u_89359 = t213530.now();
(void)({ const Value t213531 = P15_89343; ({ const Value t213532[] = {Value((a2_89348 + (w_89349 * num(u_89359)))), Value((y_89358 + 0.4)), Value((w_89349 * 0.18)), Value(1.9), ({ const Value t213533[] = {K2_89340, ({ const Value t213534[] = {get(i_89341, NM(492), SITE(134404)), Value(({ double t213535 = (num(e_89346->v) * 9.0); (t213535 + f3_89357); })), Value(double(i32((num(u_89359) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213534, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213533, uint32_t(2)); })}; invoke(t213531, NM(476), SITE(134405), t213532, uint32_t(5)); }); });
}
(void)({ const Value t213536 = P15_89343; ({ const Value t213537[] = {Value((a2_89348 - 0.9)), Value((y_89358 - 0.1)), Value((w_89349 + 1.8)), Value(0.24), pale2_89345}; invoke(t213536, NM(476), SITE(134406), t213537, uint32_t(5)); }); });
(void)({ const Value t213538 = P15_89343; ({ const Value t213539[] = {({ Arr* t213540 = array(3); t213540->push(listed({listed({Value((a2_89348 - 0.8)), Value((y_89358 + 1.0))}), listed({Value(((a2_89348 + w_89349) + 0.8)), Value((y_89358 + 1.0))})})); spread(t213540, ({ const Value t213541[] = {P15_89343, Value((a2_89348 - 0.8)), Value(((a2_89348 + w_89349) + 0.8)), Value(4.0), Value(y_89358), Value((y_89358 + 2.7))}; call(G.rows__3524, undefined, t213541, uint32_t(6)); })); spread(t213540, (less(get(P15_89343, NM(302), SITE(134407)), Value(2.4), 1) ? ({ const Value t213542[] = {P15_89343, Value((a2_89348 - 0.8)), Value(((a2_89348 + w_89349) + 0.8)), Value(20.0), Value(y_89358), Value((y_89358 + 1.0))}; call(G.rows__3524, undefined, t213542, uint32_t(6)); }) : Value(array()))); Value{t213540}; }), pale2_89345, Value(1.0)}; invoke(t213538, NM(210), SITE(134408), t213539, uint32_t(3)); }); });
}
} }
(void)({ const Value t213543 = P15_89343; ({ const Value t213544[] = {listed({listed({listed({Value(((a2_89348 + w_89349) + 0.8)), Value(y02_89353)}), listed({Value(((a2_89348 + w_89349) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89348 + w_89349) + 0.8)), Value((y02_89353 + 1.0))}), listed({Value(((a2_89348 + w_89349) + 4.0)), Value(1.0)})})}), pale2_89345, Value(1.3)}; invoke(t213543, NM(210), SITE(134409), t213544, uint32_t(3)); }); });
if (less(f14770(9.0, T6_89342, e_89346), Value(0.7), 0)) {
(void)({ double t213547 = (6.0 + (3.0 * num(f14770(10.0, T6_89342, e_89346)))); Value t213548 = ({ Value t213545 = get(i_89341, NM(492), SITE(134410)); add(t213545, e_89346->v); }); f3284(K2_89340, P15_89343, Value(((a2_89348 + w_89349) + 4.6)), Value(t213547), t213548, ({ const Value t213546[] = {G.LEAF2_3480}; call(mat5_89344, undefined, t213546, uint32_t(1)); }), TX(2247)); });
}
}
} }
return undefined;
}
// function 112876
Value w14795(const Call& c) { (void)c;   const double H7_89551 = num(c.fn->held_()[0]);  Value __89556 = c[0]; Value e_89557 = c[1]; 
return listed({listed({f14793((num(e_89557) * 5.0), H7_89551), Value((num(e_89557) * 5.0))}), listed({Value((-num(f14793(((num(e_89557) * 5.0) + 5.0), H7_89551)))), Value(((num(e_89557) * 5.0) + 5.0))})});
}
// function 113255
Value w14840(const Call& c) { (void)c;     Value x_89841 = c[0]; 
return f14838(listed({listed({x_89841, Value(0.4)}), listed({x_89841, Value(13.0)})}));
}
// free 113787
Value w14893(const Call& c) { (void)c;     Value K2_90178 = c[0]; Value X_90179 = c[1]; Value w_90180 = c[2]; 
return ({ const Value t216120 = ({ const Value t216116 = K2_90178; ({ const Value t216117[] = {X_90179, w_90180}; invoke(t216116, NM(598), SITE(135795), t216117, uint32_t(2)); }); }); !truthy(t216120) ? t216120 : Value(!truthy(({ const Value t216118 = get(K2_90178, NM(450), SITE(135796)); ({ const Value t216119[] = {Value(function(w14894, "", 1, {X_90179, w_90180}, 2))}; invoke(t216118, NM(73), SITE(135797), t216119, uint32_t(1)); }); }))); });
}
// b 117466
Value w15229(const Call& c) { (void)c;      
return Value(100000000.0);
}
// function 118387
Value w15250(const Call& c) { (void)c;      
return Value(0.0);
}
// function 122116
Value w15535(const Call& c) { (void)c;     const Value t222328 = listOf(c[0]); Value k_93013 = element(t222328, 0.0); const Value t222329 = listOf(element(t222328, 1.0)); Value a2_93014 = element(t222329, 0.0); Value b_93015 = element(t222329, 1.0); 
return listed({k_93013, Value(function(w15536, "", 3, {a2_93014, b_93015, k_93013}, 2))});
}
// storehouse 124121
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93410 = c[0]; Value P15_93411 = c[1]; Value a2_93412 = c[2]; Value w_93413 = c[3]; Value s2_93414 = c[4]; 
Value f3_93415 = ({ const Value t222957[] = {K2_93410}; call(G.near6_3171, undefined, t222957, uint32_t(1)); });
(void)({ const Value t222958 = P15_93411; ({ const Value t222959[] = {a2_93412, Value(0.0), w_93413, Value(5.6), ({ const Value t222960[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93415, undefined, t222960, uint32_t(1)); })}; invoke(t222958, NM(476), SITE(139658), t222959, uint32_t(5)); }); });
(void)({ const Value t222961 = P15_93411; ({ const Value t222962[] = {a2_93412, Value(0.0), w_93413, Value(1.9), ({ const Value t222963[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93415, undefined, t222963, uint32_t(1)); })}; invoke(t222961, NM(476), SITE(139659), t222962, uint32_t(5)); }); });
if (less(get(P15_93411, NM(302), SITE(139660)), Value(4.0), 1)) {
{
Value l_93416 = Value(array());
{ double e_93417 = (-3.0);
for (; ({ double t222965 = e_93417; (t222965 < ((num(w_93413) / 0.8) + 1.0)); }); (e_93417 = (e_93417 + 1.0))) {
(void)({ const Value t222966 = l_93416; ({ const Value t222967[] = {listed({listed({({ const Value t222968[] = {add(a2_93412, Value((e_93417 * 0.8))), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222968, uint32_t(3)); }), ({ const Value t222969[] = {Value((num(a2_93412) - num(add(a2_93412, Value((e_93417 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222969, uint32_t(3)); })}), listed({({ const Value t222970[] = {add(add(a2_93412, Value((e_93417 * 0.8))), Value(1.9)), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222970, uint32_t(3)); }), ({ const Value t222971[] = {Value(({ Value t222972 = add(a2_93412, w_93413); (num(t222972) - num(add(a2_93412, Value((e_93417 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222971, uint32_t(3)); })})}), listed({listed({({ const Value t222973[] = {add(a2_93412, Value((e_93417 * 0.8))), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222973, uint32_t(3)); }), ({ const Value t222974[] = {Value((1.9 - Jmax(0.0, ((-e_93417) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222974, uint32_t(3)); })}), listed({({ const Value t222975[] = {add(add(a2_93412, Value((e_93417 * 0.8))), Value(1.9)), a2_93412, add(a2_93412, w_93413)}; call(G.clamp4_264, undefined, t222975, uint32_t(3)); }), ({ const Value t222976[] = {Value((1.9 - ({ Value t222977 = add(a2_93412, w_93413); (num(t222977) - num(add(a2_93412, Value((e_93417 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222976, uint32_t(3)); })})})}; invoke(t222966, NM(2), SITE(139661), t222967, uint32_t(2)); }); });
} }
(void)({ const Value t222978 = P15_93411; ({ const Value t222979[] = {l_93416, ({ const Value t222980[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93415, undefined, t222980, uint32_t(1)); }), Value(1.0)}; invoke(t222978, NM(210), SITE(139662), t222979, uint32_t(3)); }); });
}
}
(void)({ const Value t222981 = P15_93411; ({ const Value t222982[] = {add(a2_93412, Value((num(w_93413) * 0.38))), Value(0.0), Value((num(w_93413) * 0.24)), Value(2.6), ({ const Value t222983[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93415, undefined, t222983, uint32_t(1)); })}; invoke(t222981, NM(476), SITE(139663), t222982, uint32_t(5)); }); });
(void)({ const Value t222984 = P15_93411; ({ const Value t222985[] = {add(a2_93412, Value((num(w_93413) * 0.42))), Value(3.6), Value((num(w_93413) * 0.16)), Value(0.9), ({ const Value t222986[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93415, undefined, t222986, uint32_t(1)); })}; invoke(t222984, NM(476), SITE(139664), t222985, uint32_t(5)); }); });
(void)({ const Value t222987 = P15_93411; ({ const Value t222988[] = {add(a2_93412, Value((num(w_93413) * 0.32))), Value(3.5), Value((num(w_93413) * 0.09)), Value(1.1), ({ const Value t222989[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93415, undefined, t222989, uint32_t(1)); })}; invoke(t222987, NM(476), SITE(139665), t222988, uint32_t(5)); }); });
(void)({ const Value t222990 = P15_93411; ({ const Value t222991[] = {add(a2_93412, Value((num(w_93413) * 0.59))), Value(3.5), Value((num(w_93413) * 0.09)), Value(1.1), ({ const Value t222992[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93415, undefined, t222992, uint32_t(1)); })}; invoke(t222990, NM(476), SITE(139666), t222991, uint32_t(5)); }); });
(void)({ const Value t222993[] = {K2_93410, P15_93411, add(a2_93412, Value((num(w_93413) / 2.0))), w_93413, Value(5.5), Value(2.0), ({ const Value t222994[] = {({ Value t222996 = G.TILE5_4000; element(t222996, ({ const Value t222995[] = {s2_93414, Value(3.0)}; call(G.mod2_3958, undefined, t222995, uint32_t(2)); })); })}; call(f3_93415, undefined, t222994, uint32_t(1)); }), made(SHAPE(2209), {TX(603), Value(0.5)})}; call(G.roof4_3913, undefined, t222993, uint32_t(8)); });
return undefined;
}
// drivingrange 125018
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93643 = c[0]; Value i_93644 = c[1]; Value T6_93645 = c[2]; 
Value P15_93646 = ({ const Value t223536[] = {K2_93643, T6_93645}; call(G.at10_4012, undefined, t223536, uint32_t(2)); }); Value q2_93647 = get(T6_93645, NM(559), SITE(139964)); Value l_93648 = Value(array()); Value net5_93649 = Value(array());
{ double e_93650 = (-5.0);
for (; (e_93650 <= 5.0); (e_93650 = (e_93650 + 1.0))) {
(void)({ const Value t223538 = l_93648; ({ const Value t223539[] = {listed({listed({Value((e_93650 * 13.0)), Value(0.0)}), listed({Value((e_93650 * 13.0)), Value((28.0 - (({ double t223540 = (0.3 * e_93650); (t223540 * e_93650); }) * 0.4)))})})}; invoke(t223538, NM(2), SITE(139965), t223539, uint32_t(1)); }); });
} }
{ double y_93651 = 4.0;
for (; (y_93651 < 28.0); (void)(y_93651 = (y_93651 + 4.0))) {
(void)({ const Value t223542 = net5_93649; ({ const Value t223543[] = {listed({listed({Value((-65.0)), Value(y_93651)}), listed({Value(65.0), Value(y_93651)})})}; invoke(t223542, NM(2), SITE(139966), t223543, uint32_t(1)); }); });
} }
{ double e_93652 = (-20.0);
for (; (e_93652 <= 20.0); (e_93652 = (e_93652 + 1.0))) {
(void)({ const Value t223545 = net5_93649; ({ const Value t223546[] = {listed({listed({Value((e_93652 * 3.25)), Value(0.0)}), listed({Value((e_93652 * 3.25)), Value(27.4)})})}; invoke(t223545, NM(2), SITE(139967), t223546, uint32_t(1)); }); });
} }
(void)({ const Value t223547 = P15_93646; ({ const Value t223548[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t223549 = K2_93643; ({ const Value t223550[] = {({ const Value t223551 = K2_93643; ({ const Value t223552[] = {get(i_93644, NM(493), SITE(139968)), ({ const Value t223553 = get(K2_93643, NM(207), SITE(139969)); ({ const Value t223554[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t223553, NM(193), SITE(139970), t223554, uint32_t(1)); }); })}; invoke(t223551, NM(372), SITE(139971), t223552, uint32_t(2)); }); }), Value(0.28)}; invoke(t223549, NM(555), SITE(139972), t223550, uint32_t(2)); }); }), Value(false)}; invoke(t223547, NM(476), SITE(139973), t223548, uint32_t(6)); }); });
(void)({ const Value t223555 = P15_93646; ({ const Value t223556[] = {net5_93649, ({ const Value t223557 = K2_93643; ({ const Value t223558[] = {({ const Value t223559 = K2_93643; ({ const Value t223560[] = {get(i_93644, NM(493), SITE(139974)), ({ const Value t223561 = get(K2_93643, NM(207), SITE(139975)); ({ const Value t223562[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t223561, NM(193), SITE(139976), t223562, uint32_t(1)); }); })}; invoke(t223559, NM(372), SITE(139977), t223560, uint32_t(2)); }); }), Value(0.35)}; invoke(t223557, NM(555), SITE(139978), t223558, uint32_t(2)); }); }), Value(0.6)}; invoke(t223555, NM(210), SITE(139979), t223556, uint32_t(3)); }); });
(void)({ const Value t223563 = P15_93646; ({ const Value t223564[] = {l_93648, ({ const Value t223565[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_93647, undefined, t223565, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_93646, NM(302), SITE(139980))))))}; invoke(t223563, NM(210), SITE(139981), t223564, uint32_t(3)); }); });
(void)({ const Value t223566 = P15_93646; ({ const Value t223567[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t223568[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_93647, undefined, t223568, uint32_t(1)); })}; invoke(t223566, NM(476), SITE(139982), t223567, uint32_t(5)); }); });
(void)({ const Value t223569 = P15_93646; ({ const Value t223570[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t223571[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_93647, undefined, t223571, uint32_t(1)); }), Value(false)}; invoke(t223569, NM(476), SITE(139983), t223570, uint32_t(6)); }); });
(void)({ const Value t223572 = P15_93646; ({ const Value t223573[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t223574[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93647, undefined, t223574, uint32_t(1)); }), Value(false)}; invoke(t223572, NM(476), SITE(139984), t223573, uint32_t(6)); }); });
(void)({ const Value t223575 = P15_93646; ({ const Value t223576[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t223577[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93647, undefined, t223577, uint32_t(1)); }), Value(false)}; invoke(t223575, NM(476), SITE(139985), t223576, uint32_t(6)); }); });
(void)({ const Value t223578 = P15_93646; ({ const Value t223579[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t223580[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_93647, undefined, t223580, uint32_t(1)); })}; invoke(t223578, NM(39), SITE(139986), t223579, uint32_t(5)); }); });
if (((less(({ const Value t223581[] = {K2_93643}; call(G.eve3_3904, undefined, t223581, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t223582[] = {K2_93643}; call(G.hourOf_3893, undefined, t223582, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t223583[] = {K2_93643}; call(G.hourOf_3893, undefined, t223583, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t223584(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t223584.next();) { Value a2_93653 = t223584.now();
(void)({ const Value t223585 = T6_93645; ({ const Value t223586[] = {({ const Value t223587 = P15_93646; ({ const Value t223588[] = {a2_93653}; invoke(t223587, NM(477), SITE(139987), t223588, uint32_t(1)); }); }), ({ const Value t223589 = P15_93646; ({ const Value t223590[] = {Value(9.0)}; invoke(t223589, NM(560), SITE(139988), t223590, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t223585, NM(66), SITE(139989), t223586, uint32_t(4)); }); });
}
}
return undefined;
}
// lovehotel 125100
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93706 = c[0]; Value i_93707 = c[1]; Value T6_93708 = c[2]; 
Value P15_93709 = ({ const Value t223735[] = {K2_93706, T6_93708}; call(G.at10_4012, undefined, t223735, uint32_t(2)); }); Value f3_93710 = ({ const Value t223736[] = {K2_93706}; call(G.near6_3171, undefined, t223736, uint32_t(1)); }); Value s2_93711 = get(i_93707, NM(492), SITE(140067)); Value q2_93712 = ({ Value t223738 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t223738, ({ const Value t223737[] = {s2_93711, Value(3.0)}; call(G.mod2_3958, undefined, t223737, uint32_t(2)); })); }); Value wall6_93713 = ({ const Value t223739[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_93710, undefined, t223739, uint32_t(1)); }); Value top3_93714 = ({ const Value t223740[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_93710, undefined, t223740, uint32_t(1)); });
(void)({ const Value t223741 = P15_93709; ({ const Value t223742[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_93713}; invoke(t223741, NM(476), SITE(140068), t223742, uint32_t(5)); }); });
(void)({ const Value t223743[] = {K2_93706, P15_93709, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_93711, made(SHAPE(618), {Value(0.34), Value(0.5)})}; call(G.panes4_3911, undefined, t223743, uint32_t(10)); });
for (Walk t223744(listed({Value((-13.0)), Value(13.0)})); t223744.next();) { Value x_93715 = t223744.now();
{
(void)({ const Value t223745 = P15_93709; ({ const Value t223746[] = {Value((num(x_93715) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_93713}; invoke(t223745, NM(476), SITE(140069), t223746, uint32_t(5)); }); });
(void)({ const Value t223747 = P15_93709; ({ const Value t223748[] = {listed({listed({Value((num(x_93715) - 3.0)), Value(17.0)}), listed({x_93715, Value(24.0)}), listed({add(x_93715, Value(3.0)), Value(17.0)})}), top3_93714}; invoke(t223747, NM(562), SITE(140070), t223748, uint32_t(2)); }); });
}
}
(void)({ const Value t223749 = P15_93709; ({ const Value t223750[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_93713}; invoke(t223749, NM(476), SITE(140071), t223750, uint32_t(5)); }); });
(void)({ const Value t223751 = P15_93709; ({ const Value t223752[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_93714}; invoke(t223751, NM(562), SITE(140072), t223752, uint32_t(2)); }); });
{ double e_93716 = 0.0;
for (; (e_93716 < 8.0); (e_93716 = (e_93716 + 1.0))) {
(void)({ const Value t223754 = P15_93709; ({ const Value t223755[] = {Value(((-12.0) + (e_93716 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_93713, Value(false)}; invoke(t223754, NM(476), SITE(140073), t223755, uint32_t(6)); }); });
} }
(void)({ const Value t223756[] = {K2_93706, P15_93709, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_93712, Value(object())}; call(G.plate5_3910, undefined, t223756, uint32_t(9)); });
(void)({ const Value t223757[] = {K2_93706, P15_93709, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_93712, Value(1.4)}; call(G.tube6_3176, undefined, t223757, uint32_t(5)); });
return undefined;
}
// y 125187
double f15668(double u_93786, Value K2_93776) { 
return ((14.0 - (5.0 * std::sin((u_93786 * M_PI)))) + (0.2 * std::sin(((num(get(K2_93776, NM(502), SITE(140174))) * 0.9) + (u_93786 * 6.0)))));
}
// redbridge 125612
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94077 = c[0]; Value i_94078 = c[1]; Value T6_94079 = c[2]; 
Value P15_94080 = ({ const Value t224927[] = {K2_94077, T6_94079}; call(G.at10_4012, undefined, t224927, uint32_t(2)); }); Value f3_94081 = ({ const Value t224928[] = {K2_94077}; call(G.near6_3171, undefined, t224928, uint32_t(1)); }); Value q2_94082 = ({ const Value t224929[] = {G.VERM_3889}; call(f3_94081, undefined, t224929, uint32_t(1)); }); Value s2_94083 = get(i_94078, NM(492), SITE(140672));
(void)({ const Value t224930 = P15_94080; ({ const Value t224931[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t224932 = K2_94077; ({ const Value t224933[] = {({ const Value t224934 = K2_94077; ({ const Value t224935[] = {get(get(K2_94077, NM(207), SITE(140673)), NM(579), SITE(140674)), ({ const Value t224936 = get(K2_94077, NM(207), SITE(140675)); ({ const Value t224937[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t224936, NM(193), SITE(140676), t224937, uint32_t(1)); }); }), Value(0.45)}; invoke(t224934, NM(556), SITE(140677), t224935, uint32_t(3)); }); })}; invoke(t224932, NM(555), SITE(140678), t224933, uint32_t(1)); }); }), Value(false)}; invoke(t224930, NM(562), SITE(140679), t224931, uint32_t(3)); }); });
for (Walk t224938(listed({Value((-1.0)), Value(1.0)})); t224938.next();) { Value d_94088 = t224938.now();
{
(void)({ const Value t224939 = P15_94080; ({ const Value t224940[] = {listed({listed({Value((num(d_94088) * 11.0)), Value((-0.6))}), listed({Value((num(d_94088) * 11.6)), Value(1.6)}), listed({Value((num(d_94088) * 17.0)), Value(2.0)}), listed({Value((num(d_94088) * 18.0)), Value((-0.6))})}), ({ const Value t224941[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94081, undefined, t224941, uint32_t(1)); })}; invoke(t224939, NM(562), SITE(140680), t224940, uint32_t(2)); }); });
(void)({ const Value t224942[] = {K2_94077, P15_94080, Value((num(d_94088) * 15.0)), Value(6.4), TX(2477), ({ const Value t224943[] = {add(s2_94083, d_94088), Value(6.0)}; call(G.mod2_3958, undefined, t224943, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3945, undefined, t224942, uint32_t(8)); });
}
}
(void)({ const Value t224944[] = {K2_94077, P15_94080, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94083, Value(13.0)}; call(G.rim3_4035, undefined, t224944, uint32_t(7)); });
Value l_94085 = Value(array()); Value top3_94086 = Value(array());
{ double e_94089 = (-6.0);
for (; (e_94089 <= 6.0); (e_94089 = (e_94089 + 1.0))) {
{
double x_94090 = (e_94089 * 2.1);
(void)({ const Value t224946 = l_94085; ({ const Value t224947[] = {listed({listed({Value(x_94090), Value((f15705(Value(x_94090)) - 0.4))}), listed({Value(x_94090), Value((f15705(Value(x_94090)) + 1.3))})})}; invoke(t224946, NM(2), SITE(140681), t224947, uint32_t(1)); }); });
(void)({ const Value t224948 = top3_94086; ({ const Value t224949[] = {listed({Value(x_94090), Value((f15705(Value(x_94090)) + 1.1))})}; invoke(t224948, NM(2), SITE(140682), t224949, uint32_t(1)); }); });
}
} }
(void)({ const Value t224950 = P15_94080; ({ const Value t224951[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94082, Value(Jmax(2.0, (0.4 * num(get(P15_94080, NM(302), SITE(140683))))))}; invoke(t224950, NM(210), SITE(140684), t224951, uint32_t(3)); }); });
(void)({ const Value t224952 = P15_94080; ({ const Value t224953[] = {listed({({ const Value t224954 = global(NM(122), SITE(140685)); ({ const Value t224955[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15706, "", 2, {}, 2))}; invoke(t224954, NM(123), SITE(140686), t224955, uint32_t(2)); }); })}), ({ const Value t224956[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94081, undefined, t224956, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94080, NM(302), SITE(140687))))))}; invoke(t224952, NM(210), SITE(140688), t224953, uint32_t(3)); }); });
(void)({ const Value t224957 = P15_94080; ({ const Value t224958[] = {({ Arr* t224959 = array(2); spread(t224959, l_94085); t224959->push(top3_94086); Value{t224959}; }), q2_94082, Value(Jmax(1.3, (0.17 * num(get(P15_94080, NM(302), SITE(140689))))))}; invoke(t224957, NM(210), SITE(140690), t224958, uint32_t(3)); }); });
for (Walk t224960(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t224960.next();) { Value x_94093 = t224960.now();
(void)({ const Value t224961 = P15_94080; ({ const Value t224962[] = {x_94093, Value((f15705(x_94093) + 1.45)), Value(0.2), ({ const Value t224963[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94081, undefined, t224963, uint32_t(1)); }), Value(false)}; invoke(t224961, NM(349), SITE(140691), t224962, uint32_t(5)); }); });
}
{ double e_94094 = 0.0;
for (; (e_94094 < 2.0); (e_94094 = (e_94094 + 1.0))) {
{
const Value t224966 = listOf(({ const Value t224965[] = {get(K2_94077, NM(502), SITE(140692)), Value(0.7), Value(24.0), Value(((12.0 * e_94094) + 5.0)), Value(3.0)}; call(G.way_3955, undefined, t224965, uint32_t(5)); })); Value u_94095 = element(t224966, 0.0); Value a2_94096 = element(t224966, 1.0); Value x_94097 = (truthy(e_94094) ? Value((-num(u_94095))) : u_94095); Value g_94098 = get(get(K2_94077, NM(186), SITE(140693)), NM(30), SITE(140694));
(void)({ Value t224968 = get(K2_94077, NM(186), SITE(140695)); ({ const double t224967 = (num(g_94098) * num(a2_94096)); set(t224968, NM(30), Value(t224967), SITE(140696)); t224967; }); });
(void)({ const Value t224969 = get(K2_94077, NM(186), SITE(140697)); invoke(t224969, NM(35), SITE(140698), nullptr, uint32_t(0)); });
(void)({ const Value t224970 = get(K2_94077, NM(186), SITE(140699)); ({ const Value t224971[] = {Value(0.0), Value(({ double t224972 = (-f15705(x_94097)); (t224972 * num(get(P15_94080, NM(302), SITE(140700)))); }))}; invoke(t224970, NM(187), SITE(140701), t224971, uint32_t(2)); }); });
(void)({ const Value t224973 = K2_94077; ({ const Value t224974[] = {add(get(i_94078, NM(103), SITE(140702)), x_94097), get(i_94078, NM(493), SITE(140703)), ({ Obj* t224975 = object(5); copyInto(t224975, ({ const Value t224976 = K2_94077; ({ const Value t224977[] = {add(s2_94083, Value(e_94094))}; invoke(t224976, NM(631), SITE(140704), t224977, uint32_t(1)); }); })); t224975->put(NM(460), TX(13721)); t224975->put(NM(258), TX(13721)); t224975->put(NM(370), Value((truthy(e_94094) ? (-1.0) : 1.0))); t224975->put(NM(496), Value(((num(u_94095) / 0.72) * M_PI))); Value{t224975}; })}; invoke(t224973, NM(505), SITE(140705), t224974, uint32_t(3)); }); });
(void)({ const Value t224978 = get(K2_94077, NM(186), SITE(140706)); invoke(t224978, NM(40), SITE(140707), nullptr, uint32_t(0)); });
(void)({ const Value t224979 = g_94098; set(get(K2_94077, NM(186), SITE(140708)), NM(30), t224979, SITE(140709)); t224979; });
}
} }
if (less(({ const Value t224980[] = {K2_94077}; call(G.eve3_3904, undefined, t224980, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224981(listed({Value((-9.0)), Value(9.0)})); t224981.next();) { Value x_94099 = t224981.now();
{
(void)({ const Value t224982[] = {K2_94077, P15_94080, x_94099, Value((f15705(x_94099) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3917, undefined, t224982, uint32_t(7)); });
}
}
}
(void)({ const Value t224983[] = {K2_94077, P15_94080, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94083}; call(G.steam_3953, undefined, t224983, uint32_t(8)); });
return undefined;
}
// function 126032
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value v_94282 = c[0]; 
return ({ const Value t225384 = ({ const Value t225382 = Value(Jround(num(({ const Value t225381[] = {v_94282, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t225381, uint32_t(3)); })))); ({ const Value t225383[] = {Value(16.0)}; invoke(t225382, NM(1193), SITE(140915), t225383, uint32_t(1)); }); }); ({ const Value t225385[] = {Value(2.0), TX(10)}; invoke(t225384, NM(1194), SITE(140916), t225385, uint32_t(2)); }); });
}
// kimonos 126533
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94654 = c[0]; Value q2_94655 = c[1]; Value T6_94656 = c[2]; 
double n3_94657 = (1.0 + double(i32((num(({ const Value t226449 = T6_94656; ({ const Value t226450[] = {Value(3.0)}; invoke(t226449, NM(61), SITE(141514), t226450, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_94658 = ({ const Value t226451 = G.WHEN_3897; ({ const Value t226452[] = {({ const Value t226453[] = {K2_94654}; call(G.dayOf2_3892, undefined, t226453, uint32_t(1)); })}; invoke(t226451, NM(1780), SITE(141515), t226452, uint32_t(1)); }); }); bool still13_94659 = less(({ const Value t226454 = T6_94656; ({ const Value t226455[] = {Value(4.0)}; invoke(t226454, NM(61), SITE(141516), t226455, uint32_t(1)); }); }), Value(0.3), 0); bool par_94660 = ((less(get(get(K2_94654, NM(207), SITE(141517)), NM(576), SITE(141518)), Value(0.7), 1) && less(get(get(K2_94654, NM(501), SITE(141519)), NM(533), SITE(141520)), Value(0.5), 0)) && less(({ const Value t226456 = T6_94656; ({ const Value t226457[] = {Value(5.0)}; invoke(t226456, NM(61), SITE(141521), t226457, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_94661 = Value(function(w15793, "one11", 4, {K2_94654, q2_94655, summer3_94658, Value(par_94660), T6_94656}, 2));
if (still13_94659) {
{ double j_94669 = 0.0;
for (; (j_94669 < n3_94657); (j_94669 = (j_94669 + 1.0))) {
(void)({ Value t226460 = ({ Value t226459 = get(q2_94655, NM(103), SITE(141522)); add(t226459, Value((j_94669 * 0.9))); }); double t226461 = j_94669; f15793(t226460, Value(t226461), Value((truthy(double(i32(j_94669) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_94654, q2_94655, summer3_94658, par_94660, T6_94656); });
} }
} else {
(void)({ const Value t226462[] = {K2_94654, q2_94655, T6_94656, Value(n3_94657), Value(44.0), Value(0.75), one11_94661}; call(G.walkers3_4055, undefined, t226462, uint32_t(7)); });
}
return undefined;
}
// function 127586
Value w15912(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95305 = c.fn->held_()[0]; const Value X_95301 = c.fn->held_()[1];  Value q2_95312 = c[0]; 
return ({ const Value t228074[] = {({ const Value t228075[] = {sd_95305, Value(610.0), Value((num(add(X_95301, q2_95312)) / 1300.0))}; call(G.noise_269, undefined, t228075, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228074, uint32_t(3)); });
}
// function 128663
Value w15984(const Call& c) { (void)c;   const Value k2_95615 = c.fn->held_()[0]; const Value ox2_95613 = c.fn->held_()[1]; const Value m4_95612 = c.fn->held_()[2]; const Value oy2_95614 = c.fn->held_()[3]; const Value k22_95616 = c.fn->held_()[4];  const Value t228701 = listOf(c[0]); Value x_95617 = element(t228701, 0.0); Value y_95618 = element(t228701, 1.0); Value dx_95619 = element(t228701, 2.0); Value dy_95620 = element(t228701, 3.0); Value r0_95621 = element(t228701, 4.0); Value r12_95622 = element(t228701, 5.0); Value col_95623 = element(t228701, 6.0); Value al_95624 = element(t228701, 7.0); 
return listed({Value((((num(x_95617) / num(k2_95615)) - num(ox2_95613)) / num(m4_95612))), Value(((num(oy2_95614) - (num(y_95618) / num(k22_95616))) / num(m4_95612))), Value(((num(dx_95619) / num(k2_95615)) / num(m4_95612))), Value((((-num(dy_95620)) / num(k22_95616)) / num(m4_95612))), Value(((num(r0_95621) / num(k2_95615)) / num(m4_95612))), Value(((num(r12_95622) / num(k2_95615)) / num(m4_95612))), col_95623, al_95624});
}
// go4 128714
Value w15994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95593 = c.fn->held_()[0]; const Value at19_95564 = c.fn->held_()[1]; Box* text2_95597 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95578 = c.fn->held_()[3]; const double w_95580 = num(c.fn->held_()[4]); const Value j_95596 = c.fn->held_()[5]; const double h4_95581 = num(c.fn->held_()[6]); Box* m3_95569 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95594 = num(c.fn->held_()[8]); const double oy_95595 = num(c.fn->held_()[9]); const double kx2_95590 = num(c.fn->held_()[10]); const double ky2_95591 = num(c.fn->held_()[11]);  Value time_95650 = c[0]; 
(void)({ const Value t228747 = null; set(self, NM(1041), t228747, SITE(142866)); t228747; });
Value t2_95651 = get(self, NM(502), SITE(142867));
if (!equal(time_95650, ({ 0.0; undefined; }))) {
(void)({ const Value t228748 = time_95650; set(self, NM(502), t228748, SITE(142868)); t228748; });
}
(void)({ const Value t228749 = self; ({ const Value t228750[] = {Value(true)}; invoke(t228749, NM(121), SITE(142869), t228750, uint32_t(1)); }); });
Value own9_95652 = ({ const Value t228751 = global(NM(50), SITE(142870)); ({ const Value t228752[] = {out10_95593}; invoke(t228751, NM(543), SITE(142871), t228752, uint32_t(1)); }); }); bool left_95653 = ({ Value t228754 = ({ const Value t228753[] = {get(self, NM(4), SITE(142872))}; call(G.leftHand_4157, undefined, t228753, uint32_t(1)); }); !equal(t228754, Value(!!truthy(get(at19_95564, NM(639), SITE(142873))))); });
(void)({ const Value t228755 = f15995(TX(13824), text2_95597, left_95653, own9_95652, out10_95593); set(out10_95593, NM(33), t228755, SITE(142874)); t228755; });
(void)({ const Value t228756 = f15995(TX(13825), text2_95597, left_95653, own9_95652, out10_95593); set(out10_95593, NM(1895), t228756, SITE(142875)); t228756; });
{ Finally fin_228757([&] {
(void)eraseName(out10_95593, NM(33));
(void)eraseName(out10_95593, NM(1895));
(void)({ const Value t228758 = self; ({ const Value t228759[] = {Value(false)}; invoke(t228758, NM(121), SITE(142876), t228759, uint32_t(1)); }); });
(void)({ const Value t228760 = t2_95651; set(self, NM(502), t228760, SITE(142877)); t228760; });
});
{
(void)({ const Value t228761[] = {out10_95593, Value((w_95580 * num(j_95596))), Value((h4_95581 * num(j_95596))), Value((num(m3_95569->v) * num(j_95596))), Value((ox_95594 * num(j_95596))), Value((oy_95595 * num(j_95596))), Value((kx2_95590 / num(j_95596))), Value((ky2_95591 / num(j_95596))), get(at19_95564, NM(3382), SITE(142878))}; call(run9_95578, undefined, t228761, uint32_t(9)); });
}
}
return undefined;
}
// below3 130096
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value name_95900 = c[0]; Value d_95901 = c[1]; 
return (truthy(({ const Value t229179 = G.SHRUB_4236; ({ const Value t229180[] = {name_95900}; invoke(t229179, NM(84), SITE(143244), t229180, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4233, name_95900));
}
// p 130909
Value f16121(double x_96273, double y_96274, Value a2_96212, double s2_96225, double d_96267, double o_96226, Value g_96227) { 
return ({ const Value t229683[] = {Value((s2_96225 + d_96267)), Value((o_96226 + x_96273)), add(g_96227, Value(y_96274))}; call(a2_96212, undefined, t229683, uint32_t(3)); });
}
// function 131499
Value w16166(const Call& c) { (void)c;   const Value g_96482 = c.fn->held_()[0];  Value i_96491 = c[0]; 
return Value(({ Value t230010 = get(i_96491, NM(103), SITE(143668)); !equal(t230010, get(g_96482, NM(103), SITE(143669))); }));
}
// wheels2 131671
Value f16201(double h4_96681, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { Globals& G = *now_; 
for (Walk t230338(listed({Value(((-h4_96681) * 0.64)), Value((h4_96681 * 0.64))})); t230338.next();) { Value u_96724 = t230338.now();
(void)({ double t230339 = (num(u_96724) - 1.5); Value t230340 = add(u_96724, Value(1.5)); f16199(Value(t230339), t230340, 0.0, 1.0, 1.05, G.DARK9_4321, MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679); });
}
(void)f16199(Value(((-h4_96681) * 0.9)), Value((h4_96681 * 0.9)), 0.55, 1.0, 1.2, f16197(G.DARK9_4321, 0.8), MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
return undefined;
}
// styleOf 131879
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value w_96808 = c[0]; Value t_96809 = c[1]; 
Value id_96810 = get(get(w_96808, NM(104), SITE(143913)), NM(80), SITE(143914)); bool big4_96811 = less(get(({ const Value t230378 = w_96808; ({ const Value t230379[] = {get(t_96809, NM(103), SITE(143915))}; invoke(t230378, NM(497), SITE(143916), t230379, uint32_t(1)); }); }), NM(763), SITE(143917)), Value(0.5), 1);
return (equal(id_96810, TX(560)) ? get(G.BUILD3_4347, NM(1425), SITE(143918)) : (equal(id_96810, TX(48)) ? get(G.BUILD3_4347, NM(3393), SITE(143919)) : (equal(id_96810, TX(493)) ? get(G.BUILD3_4347, NM(3114), SITE(143920)) : (equal(id_96810, TX(509)) ? get(G.BUILD3_4347, NM(3394), SITE(143921)) : (big4_96811 ? get(G.BUILD3_4347, NM(3394), SITE(143922)) : (equal(id_96810, TX(56)) ? (less(({ const Value t230380[] = {get(w_96808, NM(492), SITE(143925)), Value(1210.0), Value(double(i32(num(get(t_96809, NM(103), SITE(143926)))) | i32(0.0)))}; call(G.hash_268, undefined, t230380, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4347, NM(3296), SITE(143923)) : get(G.BUILD3_4347, NM(3394), SITE(143924))) : (less(({ const Value t230381[] = {get(w_96808, NM(492), SITE(143929)), Value(1210.0), Value(double(i32(num(get(t_96809, NM(103), SITE(143930)))) | i32(0.0)))}; call(G.hash_268, undefined, t230381, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4347, NM(2921), SITE(143927)) : get(G.BUILD3_4347, NM(3394), SITE(143928)))))))));
}
// crop 133128
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97249 = c[0]; Value d_97250 = c[1]; Value w_97251 = c[2]; Value deep4_97252 = c[3]; Value high4_97253 = c[4]; Value c2_97254 = c[5]; 
(void)({ const Value t231166 = self; ({ const Value t231167[] = {add(X_97249, Value((num(w_97251) / 2.0))), add(d_97250, Value((num(deep4_97252) / 2.0)))}; invoke(t231166, NM(81), SITE(144312), t231167, uint32_t(2)); }); });
(void)({ const Value t231168 = self; ({ const Value t231169[] = {X_97249, add(X_97249, w_97251), d_97250, add(d_97250, deep4_97252), Value((-0.6)), high4_97253, ({ const Value t231170[] = {c2_97254, Value(0.9)}; call(G.dim10_4378, undefined, t231170, uint32_t(2)); })}; invoke(t231168, NM(476), SITE(144313), t231169, uint32_t(7)); }); });
(void)({ const Value t231171 = self; ({ const Value t231172[] = {X_97249, add(X_97249, w_97251), d_97250, add(d_97250, deep4_97252), add(high4_97253, Value(0.01)), add(high4_97253, Value(0.01)), c2_97254}; invoke(t231171, NM(700), SITE(144314), t231172, uint32_t(7)); }); });
if (less(high4_97253, Value(1.5), 1)) {
{ double i_97255 = 0.0;
for (; ({ double t231174 = i_97255; (t231174 < (num(w_97251) / 1.3)); }); (i_97255 = (i_97255 + 1.0))) {
(void)({ const Value t231175 = self; ({ const Value t231176[] = {listed({listed({add(X_97249, Value((i_97255 * 1.3))), Value((num(high4_97253) - 0.3)), Value((num(d_97250) - 0.05))}), listed({add(add(X_97249, Value((i_97255 * 1.3))), Value(0.5)), Value((num(high4_97253) - 0.3)), Value((num(d_97250) - 0.05))}), listed({add(add(X_97249, Value((i_97255 * 1.3))), Value(0.7)), add(high4_97253, Value(0.5)), Value((num(d_97250) - 0.05))}), listed({add(add(X_97249, Value((i_97255 * 1.3))), Value(0.2)), add(high4_97253, Value(0.3)), Value((num(d_97250) - 0.05))})}), ({ const Value t231177[] = {c2_97254, Value((truthy(double(i32(i_97255) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4378, undefined, t231177, uint32_t(2)); })}; invoke(t231175, NM(169), SITE(144315), t231176, uint32_t(2)); }); });
} }
}
return undefined;
}
// build 134255
Value w16376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97843 = c[0]; Value X_97844 = c[1]; Value near15_97845 = c[2]; Value s2_97846 = c[3]; 
Value wallc_97847 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_97848 = get(K2_97843, NM(126), SITE(145130)); Value ZONES_97849 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_97851 = add(get(K2_97843, NM(586), SITE(145131)), Value(206.0));
(void)({ const Value t232887 = K2_97843; ({ const Value t232888[] = {Value(8.0), Value(function(w16378, "", 2, {end2_97851, K2_97843, wallc_97847, ZONES_97849}, 2))}; invoke(t232887, NM(1170), SITE(145132), t232888, uint32_t(2)); }); });
(void)({ const Value t232889 = K2_97843; ({ const Value t232890[] = {add(X_97844, Value(13.0)), Value(8.0)}; invoke(t232889, NM(81), SITE(145133), t232890, uint32_t(2)); }); });
(void)({ const Value t232891 = K2_97843; ({ const Value t232892[] = {Value(8.0), Value(function(w16379, "", 3, {end2_97851, K2_97843, wallc_97847}, 2))}; invoke(t232891, NM(1170), SITE(145134), t232892, uint32_t(2)); }); });
(void)({ const Value t232893 = K2_97843; ({ const Value t232894[] = {add(X_97844, Value(13.0)), Value(0.0)}; invoke(t232893, NM(81), SITE(145135), t232894, uint32_t(2)); }); });
{ double x_97869 = (num(X_97844) - 4.0);
for (; ({ double t232896 = x_97869; (t232896 < Jmin(num(add(X_97844, Value(30.0))), num(end2_97851))); }); (void)(x_97869 = (x_97869 + 8.5))) {
{
double e_97870 = ({ double t232897 = (x_97869 + 8.5); Jmin(t232897, num(add(X_97844, Value(30.0)))); });
(void)({ const Value t232898 = K2_97843; ({ const Value t232899[] = {Value(x_97869), Value(e_97870), Value(0.0), get(get(K2_97843, NM(1902), SITE(145136)), NM(565), SITE(145137)), Value(17.0), ({ const Value t232900[] = {wallc_97847, Value(0.92)}; call(G.dim10_4378, undefined, t232900, uint32_t(2)); })}; invoke(t232898, NM(621), SITE(145138), t232899, uint32_t(6)); }); });
(void)({ const Value t232901 = K2_97843; ({ const Value t232902[] = {Value(x_97869), Value(e_97870), Value(1.0), Value(1.5), Value(16.97), f16377(Value(x_97869), ZONES_97849)}; invoke(t232901, NM(621), SITE(145139), t232902, uint32_t(6)); }); });
}
} }
(void)({ const Value t232903 = K2_97843; ({ const Value t232904[] = {Value((num(X_97844) - 4.0)), add(X_97844, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t232903, NM(621), SITE(145140), t232904, uint32_t(6)); }); });
(void)({ const Value t232905 = K2_97843; ({ const Value t232906[] = {Value((num(X_97844) - 4.0)), add(X_97844, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t232905, NM(621), SITE(145141), t232906, uint32_t(6)); }); });
if (((Jmod(num(n3_97848), 2.0) == 0.0) && less(X_97844, end2_97851, 0))) {
(void)({ const Value t232907 = K2_97843; ({ const Value t232908[] = {TX(13868), add(X_97844, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16377(X_97844, ZONES_97849), made(SHAPE(2267), {Value(0.2)})}; invoke(t232907, NM(1900), SITE(145142), t232908, uint32_t(7)); }); });
}
if (truthy(({ const double t232909 = Jmod(num(n3_97848), 2.0); !truthy(t232909) ? Value(t232909) : Value(less(X_97844, end2_97851, 0)); }))) {
{
(void)({ const Value t232910 = K2_97843; ({ const Value t232911[] = {add(X_97844, Value(6.0)), Value(16.0)}; invoke(t232910, NM(81), SITE(145143), t232911, uint32_t(2)); }); });
(void)({ const Value t232912 = K2_97843; ({ const Value t232913[] = {add(X_97844, Value(5.0)), add(X_97844, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t232912, NM(476), SITE(145144), t232913, uint32_t(7)); }); });
(void)({ const Value t232914 = K2_97843; ({ const Value t232915[] = {add(X_97844, Value(5.1)), add(X_97844, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t232914, NM(476), SITE(145145), t232915, uint32_t(7)); }); });
(void)({ const Value t232916 = K2_97843; ({ const Value t232917[] = {add(X_97844, Value(5.1)), add(X_97844, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t232916, NM(621), SITE(145146), t232917, uint32_t(7)); }); });
(void)({ const Value t232918 = K2_97843; ({ const Value t232919[] = {TX(13869), add(X_97844, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4379, NM(613), SITE(145147)), made(SHAPE(229), {Value(2.0)})}; invoke(t232918, NM(1900), SITE(145148), t232919, uint32_t(7)); }); });
(void)({ const Value t232920 = get(K2_97843, NM(197), SITE(145149)); ({ const Value t232921[] = {made(SHAPE(717), {add(X_97844, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t232920, NM(2), SITE(145150), t232921, uint32_t(1)); }); });
}
}
double who3_97852 = (less(near15_97845, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t232922(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t232922.next();) { const Value t232923 = listOf(t232922.now()); Value d_97871 = element(t232923, 0.0); Value k_97872 = element(t232923, 1.0);
{ double x_97873 = (num(X_97844) - 3.0);
for (; ({ double t232925 = x_97873; less(Value(t232925), add(X_97844, Value(29.0)), 0); }); (void)(x_97873 = (x_97873 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_97873 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t232926 = x_97873; (t232926 > (num(end2_97851) - 4.0)); }))) {
continue;
}
Value h4_97874 = ({ const Value t232927 = K2_97843; invoke(t232927, NM(61), SITE(145151), nullptr, uint32_t(0)); }); Value h22_97875 = ({ const Value t232928 = K2_97843; invoke(t232928, NM(61), SITE(145152), nullptr, uint32_t(0)); });
if (((less(d_97871, Value(2.0), 0) && (x_97873 > (-46.0))) && (x_97873 < 74.0))) {
continue;
}
if (less(h4_97874, Value((who3_97852 * (truthy(k_97872) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t232929 = K2_97843; ({ const Value t232930[] = {Value(x_97873), d_97871, ({ const Value t232931[] = {({ Value t232932 = G.CARS3_4382; element(t232932, double(i32((num(h22_97875) * num(lengthOf(G.CARS3_4382, SITE(145153))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4378, undefined, t232931, uint32_t(2)); }), Value(Jmod((num(h22_97875) * 7.0), 1.0))}; invoke(t232929, NM(166), SITE(145154), t232930, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t232933 = K2_97843; ({ const Value t232934[] = {add(X_97844, Value(13.0)), Value(1.0)}; invoke(t232933, NM(81), SITE(145155), t232934, uint32_t(2)); }); });
if ((less(X_97844, Value((-45.0)), 1) && less(X_97844, Value(90.0), 0))) {
{
for (Walk t232935(((((num(X_97844) - 3.0) < 24.5) && less(add(X_97844, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_97844) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_97844) - 3.0), 24.5)), add(X_97844, Value(29.0))})}) : listed({listed({Value((num(X_97844) - 3.0)), Value(Jmin(num(add(X_97844, Value(29.0))), 90.0))})}))); t232935.next();) { const Value t232936 = listOf(t232935.now()); Value a2_97876 = element(t232936, 0.0); Value b_97877 = element(t232936, 1.0);
if (less(b_97877, add(a2_97876, Value(1.0)), 1)) {
{
(void)({ const double t232937 = (0.46 * num(near15_97845)); set(K2_97843, NM(280), Value(t232937), SITE(145156)); t232937; });
(void)({ const Value t232938 = K2_97843; ({ const Value t232939[] = {a2_97876, b_97877, Value(1.5), Value(0.8)}; invoke(t232938, NM(1837), SITE(145157), t232939, uint32_t(4)); }); });
(void)({ const double t232940 = (0.2 * num(near15_97845)); set(K2_97843, NM(280), Value(t232940), SITE(145158)); t232940; });
(void)({ const Value t232941 = K2_97843; ({ const Value t232942[] = {a2_97876, b_97877, Value(2.3), Value(1.1), Value(0.3)}; invoke(t232941, NM(1837), SITE(145159), t232942, uint32_t(5)); }); });
}
}
}
(void)({ const double t232943 = 1.0; set(K2_97843, NM(280), Value(t232943), SITE(145160)); t232943; });
}
}
if ((less(s2_97846, Value(0.0), 0) && equal(n3_97848, Value(0.0)))) {
{
(void)({ const Value t232944 = K2_97843; ({ const Value t232945[] = {add(X_97844, Value(2.0)), Value(1.2)}; invoke(t232944, NM(81), SITE(145161), t232945, uint32_t(2)); }); });
(void)({ const Value t232946 = K2_97843; ({ const Value t232947[] = {add(X_97844, Value(1.6)), add(X_97844, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t232946, NM(476), SITE(145162), t232947, uint32_t(7)); }); });
(void)({ const Value t232948 = K2_97843; ({ const Value t232949[] = {add(X_97844, Value(1.7)), add(X_97844, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t232948, NM(621), SITE(145163), t232949, uint32_t(6)); }); });
(void)({ const Value t232950 = K2_97843; ({ const Value t232951[] = {add(X_97844, Value(1.7)), add(X_97844, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t232950, NM(621), SITE(145164), t232951, uint32_t(6)); }); });
(void)({ const Value t232952 = K2_97843; ({ const Value t232953[] = {add(X_97844, Value(2.3)), add(X_97844, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t232952, NM(621), SITE(145165), t232953, uint32_t(7)); }); });
(void)({ const Value t232954 = K2_97843; ({ const Value t232955[] = {add(X_97844, Value(1.75)), add(X_97844, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t232954, NM(476), SITE(145166), t232955, uint32_t(7)); }); });
(void)({ const Value t232956 = K2_97843; ({ const Value t232957[] = {add(X_97844, Value(1.77)), add(X_97844, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4379, NM(1847), SITE(145167))}; invoke(t232956, NM(621), SITE(145168), t232957, uint32_t(6)); }); });
(void)({ const Value t232958 = K2_97843; ({ const Value t232959[] = {add(X_97844, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t232958, NM(166), SITE(145169), t232959, uint32_t(4)); }); });
(void)({ const Value t232960 = K2_97843; ({ const Value t232961[] = {add(X_97844, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t232960, NM(166), SITE(145170), t232961, uint32_t(4)); }); });
}
}
if ((less(s2_97846, Value(0.0), 0) && equal(n3_97848, Value(1.0)))) {
{
(void)({ const Value t232962 = K2_97843; ({ const Value t232963[] = {add(X_97844, Value(9.0)), Value(3.0)}; invoke(t232962, NM(81), SITE(145171), t232963, uint32_t(2)); }); });
(void)({ const Value t232964 = K2_97843; ({ const Value t232965[] = {add(X_97844, Value(7.0)), add(X_97844, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232964, NM(476), SITE(145172), t232965, uint32_t(7)); }); });
(void)({ const Value t232966 = K2_97843; ({ const Value t232967[] = {add(X_97844, Value(7.0)), add(X_97844, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t232966, NM(621), SITE(145173), t232967, uint32_t(6)); }); });
(void)({ const Value t232968 = K2_97843; ({ const Value t232969[] = {add(X_97844, Value(7.1)), add(X_97844, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t232968, NM(621), SITE(145174), t232969, uint32_t(7)); }); });
for (Walk t232970(listed({Value(7.0), Value(8.8), Value(10.54)})); t232970.next();) { Value q2_97878 = t232970.now();
(void)({ const Value t232971 = K2_97843; ({ const Value t232972[] = {add(X_97844, q2_97878), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232971, NM(725), SITE(145175), t232972, uint32_t(6)); }); });
}
(void)({ const Value t232973 = K2_97843; ({ const Value t232974[] = {add(X_97844, Value(6.8)), add(X_97844, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t232973, NM(476), SITE(145176), t232974, uint32_t(7)); }); });
(void)({ const Value t232975 = K2_97843; ({ const Value t232976[] = {add(X_97844, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t232975, NM(1778), SITE(145177), t232976, uint32_t(4)); }); });
(void)({ const Value t232977 = K2_97843; ({ const Value t232978[] = {TX(4158), add(X_97844, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4379, NM(65), SITE(145178))}; invoke(t232977, NM(1900), SITE(145179), t232978, uint32_t(6)); }); });
(void)({ const Value t232979 = get(K2_97843, NM(197), SITE(145180)); ({ const Value t232980[] = {made(SHAPE(717), {add(X_97844, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t232979, NM(2), SITE(145181), t232980, uint32_t(1)); }); });
}
}
if ((less(s2_97846, Value(0.0), 1) && equal(n3_97848, Value(1.0)))) {
{
(void)({ const Value t232981 = K2_97843; ({ const Value t232982[] = {add(X_97844, Value(9.0)), Value(14.0)}; invoke(t232981, NM(81), SITE(145182), t232982, uint32_t(2)); }); });
(void)({ const Value t232983 = K2_97843; ({ const Value t232984[] = {add(X_97844, Value(5.0)), add(X_97844, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_97843, NM(1902), SITE(145183)), NM(565), SITE(145184)), ({ const Value t232985[] = {wallc_97847, Value(1.04)}; call(G.dim10_4378, undefined, t232985, uint32_t(2)); })}; invoke(t232983, NM(476), SITE(145185), t232984, uint32_t(7)); }); });
(void)({ const Value t232986 = K2_97843; ({ const Value t232987[] = {add(X_97844, Value(7.6)), add(X_97844, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t232986, NM(621), SITE(145186), t232987, uint32_t(6)); }); });
(void)({ const Value t232988 = K2_97843; ({ const Value t232989[] = {add(X_97844, Value(8.0)), add(X_97844, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t232988, NM(621), SITE(145187), t232989, uint32_t(7)); }); });
(void)({ const Value t232990 = K2_97843; ({ const Value t232991[] = {add(X_97844, Value(7.7)), add(X_97844, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145188))}; invoke(t232990, NM(621), SITE(145189), t232991, uint32_t(6)); }); });
(void)({ const Value t232992 = K2_97843; ({ const Value t232993[] = {add(X_97844, Value(9.9)), add(X_97844, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145190))}; invoke(t232992, NM(621), SITE(145191), t232993, uint32_t(6)); }); });
(void)({ const Value t232994 = K2_97843; ({ const Value t232995[] = {add(X_97844, Value(8.7)), add(X_97844, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t232994, NM(621), SITE(145192), t232995, uint32_t(7)); }); });
(void)({ const Value t232996 = K2_97843; ({ const Value t232997[] = {TX(13868), add(X_97844, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(229), {Value(2.0)})}; invoke(t232996, NM(1900), SITE(145193), t232997, uint32_t(7)); }); });
(void)({ const Value t232998 = get(K2_97843, NM(197), SITE(145194)); ({ const Value t232999[] = {made(SHAPE(717), {add(X_97844, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t232998, NM(2), SITE(145195), t232999, uint32_t(1)); }); });
}
}
if ((less(s2_97846, Value(0.0), 0) && equal(n3_97848, Value(2.0)))) {
(void)({ const Value t233000 = K2_97843; ({ const Value t233001[] = {add(X_97844, Value(3.4)), Value(8.8)}; invoke(t233000, NM(3415), SITE(145196), t233001, uint32_t(2)); }); });
}
if (((less(s2_97846, Value(0.0), 1) && (Jmod(num(n3_97848), 3.0) == 2.0)) && less(X_97844, Value((num(end2_97851) - 40.0)), 0))) {
{
(void)({ const Value t233002 = K2_97843; ({ const Value t233003[] = {add(X_97844, Value(12.0)), Value(13.0)}; invoke(t233002, NM(81), SITE(145197), t233003, uint32_t(2)); }); });
(void)({ const Value t233004 = K2_97843; ({ const Value t233005[] = {add(X_97844, Value(2.0)), add(X_97844, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233006[] = {wallc_97847, Value(0.8)}; call(G.dim10_4378, undefined, t233006, uint32_t(2)); })}; invoke(t233004, NM(700), SITE(145198), t233005, uint32_t(7)); }); });
(void)({ const Value t233007 = K2_97843; ({ const Value t233008[] = {listed({listed({add(X_97844, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_97844, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_97844, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_97844, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233009[] = {wallc_97847, Value(0.84)}; call(G.dim10_4378, undefined, t233009, uint32_t(2)); })}; invoke(t233007, NM(169), SITE(145199), t233008, uint32_t(2)); }); });
{ double i_97879 = 0.0;
for (; (i_97879 < 6.0); (i_97879 = (i_97879 + 1.0))) {
(void)({ const Value t233011 = K2_97843; ({ const Value t233012[] = {listed({listed({({ Value t233013 = add(X_97844, Value(3.0)); add(t233013, Value((i_97879 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233014 = add(X_97844, Value(4.7)); add(t233014, Value((i_97879 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233015 = add(X_97844, Value(4.7)); add(t233015, Value((i_97879 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233016 = add(X_97844, Value(3.0)); add(t233016, Value((i_97879 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_97879) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233011, NM(169), SITE(145200), t233012, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 135772
Value w16457(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98145 = c.fn->held_()[0]; Box* i_98202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98166 = c.fn->held_()[2]; const Value side8_98164 = c.fn->held_()[3];  Value v_98204 = c[0]; 
return Value((num(v_98204) * (0.9 + (0.3 * num(({ const Value t233761[] = {get(w_98145, NM(492), SITE(145716)), add(Value(6230.0), i_98202->v), s2_98166, side8_98164}; call(G.hash_268, undefined, t233761, uint32_t(4)); }))))));
}
// function 136292
Value w16566(const Call& c) { (void)c;   const Value r0_98748 = c.fn->held_()[0];  Value f3_98768 = c[0]; 
return add(f16556(f3_98768), Value(0.06));
}
// bar4 136334
Value f16572(double d0_98820, double d1_98821, double x02_98822, Value x12_98823, Value col_98824, double y_98825, Value F6_98733, Value g_98797, Value L5_98732, Value pt_98734) { 
Value p_98826 = ({ const Value t234693[] = {add(g_98797, Value(d0_98820))}; call(F6_98733, undefined, t234693, uint32_t(1)); }); Value r4_98827 = ({ const Value t234694[] = {add(g_98797, Value(d1_98821))}; call(F6_98733, undefined, t234694, uint32_t(1)); });
(void)({ const Value t234695 = L5_98732; ({ const Value t234696[] = {({ const Value t234697[] = {p_98826, Value(x02_98822), Value(y_98825)}; call(pt_98734, undefined, t234697, uint32_t(3)); }), ({ const Value t234698[] = {p_98826, x12_98823, Value(y_98825)}; call(pt_98734, undefined, t234698, uint32_t(3)); }), ({ const Value t234699[] = {r4_98827, x12_98823, Value(y_98825)}; call(pt_98734, undefined, t234699, uint32_t(3)); }), ({ const Value t234700[] = {r4_98827, Value(x02_98822), Value(y_98825)}; call(pt_98734, undefined, t234700, uint32_t(3)); }), col_98824, Value(18.0)}; invoke(t234695, NM(1749), SITE(146234), t234696, uint32_t(6)); }); });
return undefined;
}
// function 136647
Value w16676(const Call& c) { (void)c;   const Value h4_99306 = c.fn->held_()[0];  Value s2_99328 = c[0]; 
return Value((less(s2_99328, add(get(h4_99306, NM(60), SITE(146639)), Value(18.0)), 1) && less(s2_99328, Value((num(get(h4_99306, NM(129), SITE(146640))) - 18.0)), 0)));
}
// darkAt 136719
Value w16688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99387 = c[0]; 
Box* d_99388 = box(Value(0.0));
(void)({ const Value t235359 = get(self, NM(268), SITE(146710)); ({ const Value t235360[] = {s2_99387, Value(function(w16689, "", 1, {Value(reinterpret_cast<uint64_t>(d_99388), 0)}, 2))}; invoke(t235359, NM(1936), SITE(146711), t235360, uint32_t(2)); }); });
return d_99388->v;
}
// one11 136941
Value f16711(Value c3_99496, double n4_99497, Value d_99490) { Globals& G = *now_; 
(void)({ Value t235628 = get(c3_99496, NM(1618), SITE(147021)); ({ const Value t235627 = get(d_99490, NM(997), SITE(147020)); set(t235628, NM(29), t235627, SITE(147022)); t235627; }); });
(void)({ Value t235630 = get(c3_99496, NM(1618), SITE(147024)); ({ const Value t235629 = get(d_99490, NM(542), SITE(147023)); set(t235630, NM(42), t235629, SITE(147025)); t235629; }); });
(void)({ const Value t235631 = c3_99496; ({ const Value t235632[] = {get(d_99490, NM(806), SITE(147026)), Value(0.0), Value(0.0), Value((-num(get(d_99490, NM(806), SITE(147027))))), Value(({ double t235633 = (-num(element(get(d_99490, NM(476), SITE(147028)), 0.0))); (t235633 * num(get(d_99490, NM(806), SITE(147029)))); })), Value(({ Value t235634 = element(get(d_99490, NM(476), SITE(147030)), 3.0); (num(t235634) * num(get(d_99490, NM(806), SITE(147031)))); }))}; invoke(t235631, NM(118), SITE(147032), t235632, uint32_t(6)); }); });
{ try {
(void)({ const Value t235636 = d_99490; ({ const Value t235637[] = {({ const Value t235638[] = {c3_99496, Value(n4_99497), Value((1.0 / num(get(d_99490, NM(806), SITE(147033)))))}; construct(G.Brush_3634, t235638, uint32_t(3)); })}; invoke(t235636, NM(193), SITE(147034), t235637, uint32_t(1)); }); });
}
 catch (Thrown& t235635) { (void)t235635; 
} }
return undefined;
}
// P15 137030
Value f16730(Value f3_99598, Value o_99599, Value u_99600, Value out10_99585) { 
return listed({({ Value t235767 = get(f3_99598, NM(7), SITE(147151)); add(t235767, Value((num(get(f3_99598, NM(186), SITE(147152))) * num(o_99599)))); }), add(Value(({ Value t235768 = get(f3_99598, NM(542), SITE(147153)); (num(t235768) - num(get(out10_99585, NM(8), SITE(147154)))); })), u_99600), ({ Value t235769 = get(f3_99598, NM(493), SITE(147155)); add(t235769, Value((num(get(f3_99598, NM(126), SITE(147156))) * num(o_99599)))); })});
}
// middle2 137428
Value w16754(const Call& c) { Globals& G = *now_; (void)c;     Value p_99718 = c[0]; 
double a2_99719 = 0.0; double x_99720 = 0.0;
{ double i_99721 = 0.0; double j_99722 = (num(lengthOf(p_99718, SITE(147239))) - 1.0);
for (; ({ double t235882 = i_99721; less(Value(t235882), lengthOf(p_99718, SITE(147240)), 0); }); (void)(j_99722 = ({ const double t235880 = i_99721; i_99721 = (t235880 + 1.0); t235880; }))) {
{
double k_99723 = ({ double t235885 = ({ Value t235883 = element(element(p_99718, j_99722), 0.0); (num(t235883) * num(element(element(p_99718, i_99721), 1.0))); }); (t235885 - ({ Value t235884 = element(element(p_99718, i_99721), 0.0); (num(t235884) * num(element(element(p_99718, j_99722), 1.0))); })); });
(void)(a2_99719 = (a2_99719 + k_99723));
(void)(x_99720 = ({ double t235887 = x_99720; (t235887 + (num(({ Value t235886 = element(element(p_99718, j_99722), 0.0); add(t235886, element(element(p_99718, i_99721), 0.0)); })) * k_99723)); }));
}
} }
return (less(({ const Value t235889[] = {Value(a2_99719)}; call(G.abs10_4496, undefined, t235889, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_99718, 0.0), 0.0) : Value(({ double t235888 = (x_99720 / 3.0); (t235888 / a2_99719); })));
}
// BACK 138495
Value w16789(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4605);
}
// mix9 138520
Value w16811(const Call& c) { (void)c;     Value a2_99838 = c[0]; Value b_99839 = c[1]; Value t_99840 = c[2]; 
return add(a2_99838, Value(((num(b_99839) - num(a2_99838)) * num(t_99840))));
}
// folkOf 140282
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value w_100067 = c[0]; 
return ({ const Value t236746 = ({ Value t236743; t236743 = ({ const Value t236745 = ({ const Value t236744[] = {w_100067}; call(G.siteOf_4402, undefined, t236744, uint32_t(1)); }); if (t236745.none()) goto L236742; get(t236745, NM(505), SITE(147831)); }); L236742: t236743; }); truthy(t236746) ? t236746 : null; });
}
// nevada 140552
Value w16878(const Call& c) { (void)c;     Value K2_100107 = c[0]; Value n3_100108 = c[1]; Value z_100109 = c[2]; 
return f2945(K2_100107, z_100109);
}
// now 140922
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100188 = c[0]; 
return (equal(Value(kindOf(q2_100188)), TX(543)) ? ({ const Value t237041[] = {get(self, NM(614), SITE(148101))}; call(q2_100188, undefined, t237041, uint32_t(1)); }) : q2_100188);
}
// plant 142243
Value w17135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101395 = c[0]; Value S03_101396 = c[1]; const Value t239443 = c[2]; needObject(t239443); Value tun_101397 = get(t239443, NM(1793), SITE(150092)); Value bri_101398 = get(t239443, NM(1810), SITE(150093)); Value town2_101399 = get(t239443, NM(487), SITE(150094)); Value stops2_101400 = get(t239443, NM(1811), SITE(150095)); 
Value w_101401 = get(self, NM(4), SITE(150096)); Value st6_101402 = get(self, NM(268), SITE(150097)); Value all6_101403 = ({ const Value t239445 = out10_101395; Value t239444 = get(t239445, NM(292), SITE(150098)); if (!truthy(t239444)) { t239444 = Value(array()); set(t239445, NM(292), t239444, SITE(150099)); } t239444; }); Value S110_101404 = add(S03_101396, Value(100.0)); Value Z7_101405 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101406 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101407 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_101408 = get(st6_101402, NM(104), SITE(150100));
if (!truthy(land2_101408)) {
return undefined;
}
Value w2_101409 = get(st6_101402, NM(4), SITE(150101)); Value ch2_101410 = ({ const Value t239446 = w2_101409; ({ const Value t239447[] = {add(S03_101396, Value(50.0))}; invoke(t239446, NM(480), SITE(150102), t239447, uint32_t(1)); }); }); Value RGN_101412 = Value(function(w17137, "RGN", 1, {w_101401, self}, 2));
Value domes2_101413 = ({ const Value t239453 = ({ Value t239449; t239449 = ({ const Value t239452 = ({ const Value t239450 = get(self, NM(606), SITE(150103)); if (t239450.none()) goto L239448; ({ const Value t239451[] = {S03_101396, S110_101404}; invoke(t239450, NM(450), SITE(150104), t239451, uint32_t(2)); }); }); if (t239452.none()) goto L239448; get(t239452, NM(3424), SITE(150105)); }); L239448: t239449; }); truthy(t239453) ? t239453 : Value(array()); }); Value rl2_101414 = ({ const Value t239458 = ({ Value t239455; t239455 = ({ const Value t239456 = get(self, NM(342), SITE(150106)); if (t239456.none()) goto L239454; ({ const Value t239457[] = {S03_101396, S110_101404}; invoke(t239456, NM(450), SITE(150107), t239457, uint32_t(2)); }); }); L239454: t239455; }); truthy(t239458) ? t239458 : Value(array()); });
for (Walk t239459(listed({Value((-1.0)), Value(1.0)})); t239459.next();) { Value side8_101421 = t239459.now();
{ double r4_101422 = 0.0;
for (; (r4_101422 < 5.0); (r4_101422 = (r4_101422 + 1.0))) {
{
Value n3_101423 = element(n0_101407, r4_101422); Value z_101424 = element(Z7_101405, r4_101422); Value slot_101425 = element(S44_101406, r4_101422);
Value g_101426 = ({ const Value t239461 = st6_101402; ({ const Value t239462[] = {n3_101423, add(S03_101396, Value(50.0))}; invoke(t239461, NM(1805), SITE(150108), t239462, uint32_t(2)); }); });
if (!truthy(g_101426)) {
continue;
}
{ double i_101427 = std::ceil((num(S03_101396) / num(slot_101425)));
for (; less(Value((i_101427 * num(slot_101425))), S110_101404, 0); (i_101427 = (i_101427 + 1.0))) {
{ double e_101428 = 0.0;
for (; (e_101428 < 3.0); (e_101428 = (e_101428 + 1.0))) {
{
Value thick_101429 = ({ const Value t239465[] = {Value(((num(({ const Value t239466[] = {Value(f17136(i_101427, slot_101425))}; call(RGN_101412, undefined, t239466, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t239465, uint32_t(1)); }); bool more8_101430 = (e_101428 > 0.0);
if ((more8_101430 && less(({ const Value t239467[] = {get(w_101401, NM(492), SITE(150109)), Value(36.0), Value(i_101427), Value(({ double t239469 = ({ double t239468 = r4_101422; (t239468 + (7.0 * e_101428)); }); (t239469 + (less(side8_101421, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t239467, uint32_t(4)); }), thick_101429, 1))) {
continue;
}
double X0_101431 = ((i_101427 + 0.3) * num(slot_101425)); double mir2_101432 = ((less(side8_101421, Value(0.0), 1) || more8_101430) ? ({ double t239471 = Jround(((num(({ Value t239470 = get(ch2_101410, NM(486), SITE(150110)); add(t239470, get(ch2_101410, NM(101), SITE(150111))); })) - X0_101431) / num(slot_101425))); (t239471 + (e_101428 * 97.0)); }) : i_101427);
Value o_101433 = ({ const Value t239472[] = {Value(mir2_101432)}; call(g_101426, undefined, t239472, uint32_t(1)); });
if (!truthy(o_101433)) {
continue;
}
Value X_101434 = ((less(side8_101421, Value(0.0), 1) || more8_101430) ? Value((X0_101431 + ({ double t239475 = (num(slot_101425) * 0.6); (t239475 * num(({ const Value t239473[] = {get(w_101401, NM(492), SITE(150112)), Value(33.0), Value(i_101427), Value(({ double t239474 = r4_101422; (t239474 + (9.0 * e_101428)); }))}; call(G.hash_268, undefined, t239473, uint32_t(4)); }))); }))) : get(o_101433, NM(477), SITE(150113)));
if (truthy(({ const Value t239492 = ({ const Value t239488 = ({ const Value t239485 = ({ const Value t239482 = ({ const bool t239479 = (less(X_101434, S03_101396, 0) || less(X_101434, S110_101404, 3)); t239479 ? Value(t239479) : ({ const Value t239478 = get(self, NM(606), SITE(150114)); !truthy(t239478) ? t239478 : ({ const Value t239476 = get(out10_101395, NM(100), SITE(150115)); ({ const Value t239477[] = {Value(function(w17138, "", 1, {X_101434}, 2))}; invoke(t239476, NM(73), SITE(150116), t239477, uint32_t(1)); }); }); }); }); truthy(t239482) ? t239482 : ({ const Value t239480 = tun_101397; ({ const Value t239481[] = {Value(function(w17139, "", 1, {X_101434}, 2))}; invoke(t239480, NM(73), SITE(150117), t239481, uint32_t(1)); }); }); }); truthy(t239485) ? t239485 : ({ const Value t239483 = bri_101398; ({ const Value t239484[] = {Value(function(w17140, "", 1, {X_101434, z_101424}, 2))}; invoke(t239483, NM(73), SITE(150118), t239484, uint32_t(1)); }); }); }); truthy(t239488) ? t239488 : ({ const Value t239486 = stops2_101400; ({ const Value t239487[] = {Value(function(w17141, "", 1, {X_101434, side8_101421, z_101424}, 2))}; invoke(t239486, NM(73), SITE(150119), t239487, uint32_t(1)); }); }); }); truthy(t239492) ? t239492 : ({ const bool t239491 = (r4_101422 < 2.0); !t239491 ? Value(t239491) : ({ const Value t239489 = town2_101399; ({ const Value t239490[] = {Value(function(w17142, "", 1, {X_101434}, 2))}; invoke(t239489, NM(73), SITE(150120), t239490, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101435 = ({ const Value t239493 = self; ({ const Value t239494[] = {X_101434, out10_101395}; invoke(t239493, NM(178), SITE(150121), t239494, uint32_t(2)); }); }); double wide4_101436 = ((num(element(Z7_101405, (r4_101422 + 1.0))) - num(z_101424)) * 0.8); Value zz_101437 = add(z_101424, Value((wide4_101436 * num(({ const Value t239495[] = {get(w_101401, NM(492), SITE(150122)), Value((34.0 + (100.0 * e_101428))), Value(i_101427), Value(({ double t239496 = (r4_101422 * 2.0); (t239496 + (less(side8_101421, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t239495, uint32_t(4)); }))))); Value lat2_101438 = (less(side8_101421, Value(0.0), 0) ? Value((30.0 - num(zz_101437))) : ({ Value t239497 = get(p_101435, NM(1785), SITE(150123)); add(t239497, Value(Jmax(2.5, (num(zz_101437) - 47.5)))); }));
if (truthy(({ const Value t239500 = ({ const Value t239498 = get(w_101401, NM(482), SITE(150124)); !truthy(t239498) ? t239498 : Value((std::fabs(num(lat2_101438)) < 34.0)); }); !truthy(t239500) ? t239500 : ({ const Value t239499[] = {w_101401, X_101434}; call(G.near11_4615, undefined, t239499, uint32_t(2)); }); }))) {
continue;
}
Value zt_101439 = ({ const Value t239501 = self; ({ const Value t239502[] = {p_101435, lat2_101438}; invoke(t239501, NM(1807), SITE(150125), t239502, uint32_t(2)); }); }); Value h4_101440 = ({ const Value t239503 = self; ({ const Value t239504[] = {p_101435, side8_101421, Value(std::fabs(num(lat2_101438))), X_101434}; invoke(t239503, NM(1809), SITE(150126), t239504, uint32_t(4)); }); });
if (equal(h4_101440, null)) {
continue;
}
if (({ Value t239505 = f833(w_101401, X_101434, side8_101421); less(t239505, Value(((std::fabs(num(lat2_101438)) - num((less(side8_101421, Value(0.0), 0) ? get(p_101435, NM(1784), SITE(150127)) : get(p_101435, NM(1785), SITE(150128))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101462 = f2057(w_101401, X_101434, side8_101421);
if (truthy(({ const Value t239507 = C7_101462; !truthy(t239507) ? t239507 : Value(({ double t239506 = (std::fabs(num(lat2_101438)) - num((less(side8_101421, Value(0.0), 0) ? get(p_101435, NM(1784), SITE(150129)) : get(p_101435, NM(1785), SITE(150130))))); less(Value(t239506), add(get(get(C7_101462, NM(1195), SITE(150131)), NM(428), SITE(150132)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t239508 = domes2_101413; ({ const Value t239509[] = {Value(function(w17143, "", 1, {X_101434, side8_101421, zt_101439}, 2))}; invoke(t239508, NM(73), SITE(150133), t239509, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101421, Value(0.0), 0) && !equal(({ const Value t239510 = self; ({ const Value t239511[] = {X_101434, zt_101439, h4_101440}; invoke(t239510, NM(1592), SITE(150134), t239511, uint32_t(3)); }); }), null)) || less(h4_101440, Value((num(get(p_101435, NM(542), SITE(150135))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t239514 = ((std::fabs(num(lat2_101438)) > (equal(get(get(w_101401, NM(104), SITE(150136)), NM(80), SITE(150137)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(606), SITE(150138)))); !t239514 ? Value(t239514) : ({ const Value t239512 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t239513[] = {Value(function(w17144, "", 1, {X_101434, out10_101395, p_101435, side8_101421, lat2_101438, h4_101440, w_101401, self}, 2))}; invoke(t239512, NM(73), SITE(150139), t239513, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t239520 = (less(side8_101421, Value(0.0), 0) && ({ double t239515 = (-num(lat2_101438)); less(Value(t239515), add(get(p_101435, NM(1784), SITE(150140)), Value(3.0)), 0); })); t239520 ? Value(t239520) : ({ const Value t239519 = ({ const bool t239516 = less(side8_101421, Value(0.0), 0); !t239516 ? Value(t239516) : lengthOf(rl2_101414, SITE(150141)); }); !truthy(t239519) ? t239519 : Value(less(({ const Value t239517 = get(self, NM(342), SITE(150142)); ({ const Value t239518[] = {rl2_101414, X_101434, Value((30.0 - num(lat2_101438)))}; invoke(t239517, NM(530), SITE(150143), t239518, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101441 = ({ Value t239522 = (less(get(self, NM(613), SITE(150144)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239522, ({ const Value t239521 = get(st6_101402, NM(1460), SITE(150145)); truthy(t239521) ? t239521 : TX(2); })); }); Value q2_101442 = ({ const Value t239523 = st6_101402; ({ const Value t239524[] = {get(o_101433, NM(91), SITE(150146)), Value(std::floor((num(get(o_101433, NM(1128), SITE(150147))) * 4.0))), Value(double(i32(num(get(o_101433, NM(632), SITE(150148)))) & i32(1.0))), dress9_101441}; invoke(t239523, NM(574), SITE(150149), t239524, uint32_t(4)); }); }); double T6_101443 = ({ Value t239525 = get(o_101433, NM(227), SITE(150150)); (num(t239525) * ((r4_101422 < 2.0) ? 1.05 : 1.0)); }); double half6_101444 = ((T6_101443 * 0.5) / num(get(q2_101442, NM(111), SITE(150151)))); Value lb_101445 = ({ const Value t239526[] = {p_101435, lat2_101438}; call(G.lay3_4147, undefined, t239526, uint32_t(2)); }); Value x_101446 = ({ Value t239527 = get(p_101435, NM(7), SITE(150152)); add(t239527, element(lb_101445, 0.0)); }); Value zq_101447 = ({ Value t239528 = get(p_101435, NM(493), SITE(150153)); add(t239528, element(lb_101445, 1.0)); }); double y02_101448 = ({ double t239531 = ({ double t239529 = (num(h4_101440) - num(get(out10_101395, NM(8), SITE(150154)))); (t239529 - ((T6_101443 * 0.06) / num(get(q2_101442, NM(111), SITE(150155))))); }); (t239531 - (truthy(({ const bool t239530 = (std::fabs(num(lat2_101438)) > 60.0); t239530 ? Value(t239530) : get(self, NM(606), SITE(150156)); })) ? 0.5 : 0.3)); }); double y12_101449 = (y02_101448 + (T6_101443 / num(get(q2_101442, NM(111), SITE(150157))))); double fl_101450 = (less(({ const Value t239532[] = {get(w_101401, NM(492), SITE(150158)), Value(35.0), Value(i_101427), Value(r4_101422)}; call(G.hash_268, undefined, t239532, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101395, NM(1806), SITE(150159)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t239534 = add(({ const Value t239533 = get(out10_101395, NM(1806), SITE(150160)); truthy(t239533) ? t239533 : Value(0.0); }), Value(1.0)); set(out10_101395, NM(1806), t239534, SITE(150161)); t239534; });
Value a2_101451 = listed({Value((num(x_101446) - (num(get(p_101435, NM(186), SITE(150162))) * half6_101444))), Value(y02_101448), Value((num(zq_101447) - (num(get(p_101435, NM(126), SITE(150163))) * half6_101444)))}); Value b_101452 = listed({add(x_101446, Value((num(get(p_101435, NM(186), SITE(150164))) * half6_101444))), Value(y02_101448), add(zq_101447, Value((num(get(p_101435, NM(126), SITE(150165))) * half6_101444)))}); Value u0_101453 = add(get(q2_101442, NM(125), SITE(150166)), Value(((fl_101450 > 0.0) ? 0.001 : 0.124))); Value u1_101454 = add(get(q2_101442, NM(125), SITE(150167)), Value(((fl_101450 > 0.0) ? 0.124 : 0.001))); Value v0_101455 = add(get(q2_101442, NM(296), SITE(150168)), Value(0.124)); Value v1_101456 = add(get(q2_101442, NM(296), SITE(150169)), Value(0.001));
(void)({ const Value t239535 = all6_101403; ({ const Value t239536[] = {listed({X_101434, ({ Arr* t239537 = array(24); spread(t239537, a2_101451); t239537->push(u0_101453); t239537->push(v0_101455); spread(t239537, b_101452); t239537->push(u1_101454); t239537->push(v0_101455); t239537->push(element(b_101452, 0.0)); t239537->push(Value(y12_101449)); t239537->push(element(b_101452, 2.0)); t239537->push(u1_101454); t239537->push(v1_101456); spread(t239537, a2_101451); t239537->push(u0_101453); t239537->push(v0_101455); t239537->push(element(b_101452, 0.0)); t239537->push(Value(y12_101449)); t239537->push(element(b_101452, 2.0)); t239537->push(u1_101454); t239537->push(v1_101456); t239537->push(element(a2_101451, 0.0)); t239537->push(Value(y12_101449)); t239537->push(element(a2_101451, 2.0)); t239537->push(u0_101453); t239537->push(v1_101456); Value{t239537}; })})}; invoke(t239535, NM(2), SITE(150170), t239536, uint32_t(1)); }); });
if (((r4_101422 < 3.0) && !truthy(get(self, NM(606), SITE(150171))))) {
{
double o1_101466 = std::fabs(num(lat2_101438)); double g1_101467 = (num(({ const Value t239538[] = {Value((({ Value t239543 = ({ const Value t239539 = self; ({ const Value t239540[] = {p_101435, side8_101421, Value((o1_101466 + 3.0)), X_101434}; invoke(t239539, NM(1264), SITE(150172), t239540, uint32_t(4)); }); }); (num(t239543) - num(({ const Value t239541 = self; ({ const Value t239542[] = {p_101435, side8_101421, Value(Jmax((o1_101466 - 3.0), 0.1)), X_101434}; invoke(t239541, NM(1264), SITE(150173), t239542, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t239538, uint32_t(3)); })) * num(side8_101421)); Value g2_101468 = ({ const Value t239544[] = {Value((({ Value t239549 = ({ const Value t239545 = w_101401; ({ const Value t239546[] = {add(X_101434, Value(6.0))}; invoke(t239545, NM(42), SITE(150174), t239546, uint32_t(1)); }); }); (num(t239549) - num(({ const Value t239547 = w_101401; ({ const Value t239548[] = {Value((num(X_101434) - 6.0))}; invoke(t239547, NM(42), SITE(150175), t239548, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239544, uint32_t(3)); }); double gx_101469 = ({ double t239550 = (num(get(p_101435, NM(186), SITE(150176))) * g1_101467); (t239550 + (num(get(p_101435, NM(126), SITE(150177))) * num(g2_101468))); }); double gz_101470 = ({ double t239551 = (num(get(p_101435, NM(126), SITE(150178))) * g1_101467); (t239551 - (num(get(p_101435, NM(186), SITE(150179))) * num(g2_101468))); }); double y_101471 = (num(h4_101440) - num(get(out10_101395, NM(8), SITE(150180)))); Value V5_101472 = ({ const Value t239553 = out10_101395; Value t239552 = get(t239553, NM(1813), SITE(150181)); if (!truthy(t239552)) { t239552 = Value(array()); set(t239553, NM(1813), t239552, SITE(150182)); } t239552; });
for (Walk t239554(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239554.next();) { const Value t239555 = listOf(t239554.now()); Value m3_101473 = element(t239555, 0.0); Value t_101474 = element(t239555, 1.0);
(void)({ const Value t239556 = V5_101472; ({ const Value t239557[] = {x_101446, Value(y_101471), zq_101447, (less(m3_101473, Value(0.0), 0) ? u0_101453 : u1_101454), (truthy(t_101474) ? v1_101456 : v0_101455), Value((num(m3_101473) * half6_101444)), Value(({ double t239558 = (num(t_101474) * T6_101443); (t239558 / num(get(q2_101442, NM(111), SITE(150183)))); })), Value(gx_101469), Value(gz_101470)}; invoke(t239556, NM(2), SITE(150184), t239557, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t239559 = lengthOf(bri_101398, SITE(150185)); !truthy(t239559) ? t239559 : Value(!truthy(get(w_101401, NM(482), SITE(150186)))); }))) {
{
(void)({ const Value t239561 = out10_101395; Value t239560 = get(t239561, NM(1803), SITE(150187)); if (!truthy(t239560)) { t239560 = ({ const Value t239562[] = {Value(600.0)}; construct(G.Heap_4714, t239562, uint32_t(1)); }); set(t239561, NM(1803), t239560, SITE(150188)); } t239560; });
(void)f4210(self, out10_101395, S03_101396, S110_101404, all6_101403, bri_101398);
(void)f4207(self, out10_101395, S03_101396, S110_101404, bri_101398);
}
}
if (((equal(get(get(w_101401, NM(104), SITE(150189)), NM(80), SITE(150190)), TX(560)) || equal(get(get(w_101401, NM(104), SITE(150191)), NM(80), SITE(150192)), TX(509))) && !truthy(get(w_101401, NM(482), SITE(150193))))) {
{
Value on14_101475 = made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400});
if (equal(get(get(w_101401, NM(104), SITE(150194)), NM(80), SITE(150195)), TX(509))) {
{
(void)({ const Value t239564 = out10_101395; Value t239563 = get(t239564, NM(1803), SITE(150196)); if (!truthy(t239563)) { t239563 = ({ const Value t239565[] = {Value(600.0)}; construct(G.Heap_4714, t239565, uint32_t(1)); }); set(t239564, NM(1803), t239563, SITE(150197)); } t239563; });
(void)({ const Value t239566[] = {self, out10_101395, S03_101396, S110_101404, on14_101475, rl2_101414}; call(G.blocks3_8017, undefined, t239566, uint32_t(6)); });
}
}
(void)({ const Value t239567[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, on14_101475, rl2_101414}; call(G.brush2_8018, undefined, t239567, uint32_t(7)); });
(void)({ const Value t239568[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, on14_101475, rl2_101414}; call(G.mantle_8014, undefined, t239568, uint32_t(7)); });
}
}
if (!truthy(get(w_101401, NM(482), SITE(150198)))) {
{
(void)({ const Value t239569[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400}), rl2_101414}; call(G.scrub2_8020, undefined, t239569, uint32_t(7)); });
if (truthy(({ const bool t239570 = equal(get(get(w_101401, NM(104), SITE(150199)), NM(80), SITE(150200)), TX(493)); !t239570 ? Value(t239570) : lengthOf(bri_101398, SITE(150201)); }))) {
(void)f4258(self, out10_101395, S03_101396, S110_101404, all6_101403, bri_101398);
}
}
}
if (!truthy(get(w_101401, NM(482), SITE(150202)))) {
{
(void)({ const Value t239571[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400}), rl2_101414}; call(G.stand5_8019, undefined, t239571, uint32_t(7)); });
if ((equal(get(get(w_101401, NM(104), SITE(150203)), NM(80), SITE(150204)), TX(47)) || equal(get(get(w_101401, NM(104), SITE(150205)), NM(80), SITE(150206)), TX(49)))) {
(void)({ const Value t239573 = out10_101395; Value t239572 = get(t239573, NM(1803), SITE(150207)); if (!truthy(t239572)) { t239572 = ({ const Value t239574[] = {Value(600.0)}; construct(G.Heap_4714, t239574, uint32_t(1)); }); set(t239573, NM(1803), t239572, SITE(150208)); } t239572; });
}
(void)({ const Value t239575[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400})}; call(G.fruit2_8027, undefined, t239575, uint32_t(6)); });
}
}
if ((!truthy(get(w_101401, NM(482), SITE(150209))) && (equal(get(get(w_101401, NM(104), SITE(150216)), NM(80), SITE(150217)), TX(560)) ? less(({ const Value t239576 = w_101401; ({ const Value t239577[] = {add(S03_101396, Value(50.0)), Value(function(w17145, "", 1, {}, 2))}; invoke(t239576, NM(267), SITE(150210), t239577, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101401, NM(104), SITE(150211)), NM(80), SITE(150212)), TX(56)) || equal(get(get(w_101401, NM(104), SITE(150213)), NM(80), SITE(150214)), TX(49))) && less(({ const Value t239578 = w_101401; ({ const Value t239579[] = {add(S03_101396, Value(50.0)), Value(function(w17146, "", 1, {}, 2))}; invoke(t239578, NM(267), SITE(150215), t239579, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t239580 = self; ({ const Value t239581[] = {out10_101395, S03_101396, S110_101404, tun_101397, all6_101403}; invoke(t239580, NM(2432), SITE(150218), t239581, uint32_t(5)); }); });
}
if (truthy(({ const bool t239582 = !truthy(get(self, NM(606), SITE(150219))); !t239582 ? Value(t239582) : lengthOf(tun_101397, SITE(150220)); }))) {
(void)({ const Value t239583 = self; ({ const Value t239584[] = {out10_101395, S03_101396, S110_101404, tun_101397, all6_101403, RGN_101412, rl2_101414}; invoke(t239583, NM(3503), SITE(150221), t239584, uint32_t(7)); }); });
}
return undefined;
}
// function 142310
Value w17145(const Call& c) { (void)c;     Value q2_101476 = c[0]; 
return ({ const Value t239601 = get(q2_101476, NM(1109), SITE(150247)); truthy(t239601) ? t239601 : Value(0.0); });
}
// function 142601
Value w17188(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101712 = c.fn->held_()[0];  Value p2_101763 = c[0]; Value o_101764 = c[1]; Value X_101765 = c[2]; 
return ({ const Value t240477 = self; ({ const Value t240478[] = {p2_101763, get(i_101712, NM(271), SITE(151254)), Value(std::fabs(num(o_101764))), X_101765}; invoke(t240477, NM(1264), SITE(151255), t240478, uint32_t(4)); }); });
}
// function 143087
Value w17244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102245 = c[0]; 
return (truthy(({ const Value t241118 = self; ({ const Value t241119[] = {k_102245}; invoke(t241118, NM(2098), SITE(151902), t241119, uint32_t(1)); }); })) ? ({ const Value t241114 = self; ({ const Value t241115[] = {k_102245, Value(G.PIECE_4679), Value(10.0), ({ const Value t241116 = self; ({ const Value t241117[] = {k_102245}; invoke(t241116, NM(3477), SITE(151900), t241117, uint32_t(1)); }); }), Value(true)}; invoke(t241114, NM(3516), SITE(151901), t241115, uint32_t(5)); }); }) : null);
}
// rod 145142
Value w17363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102735 = c[0]; Value r4_102736 = c[1]; Value col_102737 = c[2]; Value t242398 = c[3]; if (t242398.undef()) t242398 = Value(object()); const Value t242399 = t242398; needObject(t242399); Value t242400 = get(t242399, NM(126), SITE(153101)); if (t242400.undef()) t242400 = Value(8.0); Value n3_102738 = t242400; Value t242401 = get(t242399, NM(225), SITE(153102)); if (t242401.undef()) t242401 = Value(true); Value ends4_102739 = t242401; Value t242402 = get(t242399, NM(3554), SITE(153103)); if (t242402.undef()) t242402 = Value(false); Value fins2_102740 = t242402; Value cap5_102741 = get(t242399, NM(440), SITE(153104)); 
Box* u_102742 = box(null);
Value R6_102743 = ({ const Value t242403 = l_102735; ({ const Value t242404[] = {Value(function(w17364, "", 2, {l_102735, Value(reinterpret_cast<uint64_t>(u_102742), 0), r4_102736, n3_102738}, 2))}; invoke(t242403, NM(16), SITE(153105), t242404, uint32_t(1)); }); });
{ double i_102754 = 0.0;
for (; ({ double t242406 = i_102754; (t242406 < (num(lengthOf(R6_102743, SITE(153106))) - 1.0)); }); (i_102754 = (i_102754 + 1.0))) {
{ double j_102755 = 0.0;
for (; less(Value(j_102755), n3_102738, 0); (j_102755 = (j_102755 + 1.0))) {
{
double k_102756 = Jmod((j_102755 + 1.0), num(n3_102738)); Value a2_102757 = element(R6_102743, i_102754); Value b_102758 = element(R6_102743, (i_102754 + 1.0)); Value uv_102759 = ({ const Value t242408 = fins2_102740; !truthy(t242408) ? t242408 : listed({listed({element(get(self, NM(1751), SITE(153107)), 0.0), element(get(self, NM(1751), SITE(153108)), 2.0)}), listed({element(get(self, NM(1751), SITE(153109)), 0.0), element(get(self, NM(1751), SITE(153110)), 2.0)}), listed({element(get(self, NM(1751), SITE(153111)), 1.0), element(get(self, NM(1751), SITE(153112)), 2.0)}), listed({element(get(self, NM(1751), SITE(153113)), 1.0), element(get(self, NM(1751), SITE(153114)), 2.0)})}); });
(void)({ const Value t242409 = self; ({ const Value t242410[] = {listed({({ const Value t242411[] = {get(a2_102757, NM(124), SITE(153115)), ({ Value t242412 = get(a2_102757, NM(117), SITE(153116)); element(t242412, j_102755); }), get(a2_102757, NM(806), SITE(153117))}; call(G.add10_4757, undefined, t242411, uint32_t(3)); }), ({ const Value t242413[] = {get(a2_102757, NM(124), SITE(153118)), element(get(a2_102757, NM(117), SITE(153119)), k_102756), get(a2_102757, NM(806), SITE(153120))}; call(G.add10_4757, undefined, t242413, uint32_t(3)); }), ({ const Value t242414[] = {get(b_102758, NM(124), SITE(153121)), element(get(b_102758, NM(117), SITE(153122)), k_102756), get(b_102758, NM(806), SITE(153123))}; call(G.add10_4757, undefined, t242414, uint32_t(3)); }), ({ const Value t242415[] = {get(b_102758, NM(124), SITE(153124)), ({ Value t242416 = get(b_102758, NM(117), SITE(153125)); element(t242416, j_102755); }), get(b_102758, NM(806), SITE(153126))}; call(G.add10_4757, undefined, t242415, uint32_t(3)); })}), listed({({ Value t242417 = get(a2_102757, NM(117), SITE(153127)); element(t242417, j_102755); }), element(get(a2_102757, NM(117), SITE(153128)), k_102756), element(get(b_102758, NM(117), SITE(153129)), k_102756), ({ Value t242418 = get(b_102758, NM(117), SITE(153130)); element(t242418, j_102755); })}), col_102737, ({ const Value t242419 = uv_102759; truthy(t242419) ? t242419 : ({ 0.0; undefined; }); })}; invoke(t242409, NM(1749), SITE(153131), t242410, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_102739)) {
for (Walk t242420(listed({listed({element(R6_102743, 0.0), Value((-1.0))}), listed({({ const Value t242422 = R6_102743; ({ const Value t242423[] = {Value((-1.0))}; invoke(t242422, NM(81), SITE(153132), t242423, uint32_t(1)); }); }), Value(1.0)})})); t242420.next();) { const Value t242421 = listOf(t242420.now()); Value e_102760 = element(t242421, 0.0); Value s2_102761 = element(t242421, 1.0);
{
Value f3_102762 = ({ const Value t242424 = get(e_102760, NM(550), SITE(153133)); ({ const Value t242425[] = {Value(function(w17368, "", 1, {s2_102761}, 2))}; invoke(t242424, NM(16), SITE(153134), t242425, uint32_t(1)); }); });
{ double j_102764 = 1.0;
for (; ({ double t242427 = j_102764; (t242427 < (num(n3_102738) - 1.0)); }); (j_102764 = (j_102764 + 1.0))) {
(void)({ const Value t242428 = self; ({ const Value t242429[] = {({ const Value t242430 = listed({Value(0.0), Value(j_102764), Value((j_102764 + 1.0))}); ({ const Value t242431[] = {Value(function(w17369, "", 1, {e_102760}, 2))}; invoke(t242430, NM(16), SITE(153135), t242431, uint32_t(1)); }); }), listed({f3_102762, f3_102762, f3_102762}), (truthy(({ const Value t242432 = cap5_102741; !truthy(t242432) ? t242432 : Value(less(s2_102761, Value(0.0), 1)); })) ? cap5_102741 : col_102737)}; invoke(t242428, NM(3552), SITE(153136), t242429, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242433 = self; invoke(t242433, NM(897), SITE(153137), nullptr, uint32_t(0)); });
return undefined;
}
// fill 145370
Value w17405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102906 = c[0]; Value canvas2_102907 = c[1]; Value t242651 = c[2]; if (t242651.undef()) t242651 = Value(0.0); Value x_102908 = t242651; Value t242652 = c[3]; if (t242652.undef()) t242652 = Value(0.0); Value y_102909 = t242652; Value t242653 = c[4]; if (t242653.undef()) t242653 = Value(true); Value mips_102910 = t242653; 
Value w_102911 = get(canvas2_102907, NM(29), SITE(153243)); Value h4_102912 = get(canvas2_102907, NM(42), SITE(153244)); Value c2_102913 = ({ const Value t242654 = canvas2_102907; ({ const Value t242655[] = {TX(20)}; invoke(t242654, NM(43), SITE(153245), t242655, uint32_t(1)); }); }); double row9_102914 = Jmax(1.0, std::floor((262144.0 / num(w_102911))));
{ double a2_102915 = 0.0;
for (; less(Value(a2_102915), h4_102912, 0); (void)(a2_102915 = (a2_102915 + row9_102914))) {
{
double n3_102916 = Jmin(row9_102914, (num(h4_102912) - a2_102915)); Value d_102917 = get(({ const Value t242657 = c2_102913; ({ const Value t242658[] = {Value(0.0), Value(a2_102915), w_102911, Value(n3_102916)}; invoke(t242657, NM(242), SITE(153246), t242658, uint32_t(4)); }); }), NM(235), SITE(153247)); Value u_102918 = ({ const Value t242659[] = {get(d_102917, NM(1781), SITE(153248))}; construct(global(NM(1782), SITE(153249)), t242659, uint32_t(1)); });
{ double i_102919 = 0.0; double j_102920 = 3.0;
for (; ({ double t242661 = i_102919; less(Value(t242661), lengthOf(u_102918, SITE(153250)), 0); }); (i_102919 = (i_102919 + 1.0)), (void)(j_102920 = (j_102920 + 4.0))) {
{
Value k_102921 = element(d_102917, j_102920);
if (equal(k_102921, Value(255.0))) {
continue;
}
if (equal(k_102921, Value(0.0))) {
{
(void)({ const double t242662 = 0.0; put(u_102918, Value(i_102919), Value(t242662)); t242662; });
continue;
}
}
(void)({ double t242664 = (j_102920 - 3.0); ({ const double t242663 = ((num(element(d_102917, (j_102920 - 3.0))) * num(k_102921)) / 255.0); put(d_102917, Value(t242664), Value(t242663)); t242663; }); });
(void)({ double t242666 = (j_102920 - 2.0); ({ const double t242665 = ((num(element(d_102917, (j_102920 - 2.0))) * num(k_102921)) / 255.0); put(d_102917, Value(t242666), Value(t242665)); t242665; }); });
(void)({ double t242668 = (j_102920 - 1.0); ({ const double t242667 = ((num(element(d_102917, (j_102920 - 1.0))) * num(k_102921)) / 255.0); put(d_102917, Value(t242668), Value(t242667)); t242667; }); });
}
} }
(void)({ const Value t242669 = self; ({ const Value t242670[] = {TX(530), get(t_102906, NM(80), SITE(153251)), ({ const Value t242671[] = {get(d_102917, NM(1781), SITE(153252))}; construct(global(NM(77), SITE(153253)), t242671, uint32_t(1)); }), w_102911, Value(n3_102916), x_102908, add(y_102909, Value(a2_102915))}; invoke(t242669, NM(1173), SITE(153254), t242670, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t242672 = get(t_102906, NM(3387), SITE(153255)); !truthy(t242672) ? t242672 : mips_102910; }))) {
(void)({ const Value t242673 = self; ({ const Value t242674[] = {TX(13937), get(t_102906, NM(80), SITE(153256))}; invoke(t242673, NM(1173), SITE(153257), t242674, uint32_t(2)); }); });
}
return undefined;
}
// get 145613
Value w17432(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102991 = c[0]; 
return ({ const Value t242963 = get(self, NM(171), SITE(153642)); ({ const Value t242964[] = {id_102991}; invoke(t242963, NM(75), SITE(153643), t242964, uint32_t(1)); }); });
}
// P15 146456
Value w17532(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103473 = num(c.fn->held_()[0]); const double jr_103472 = num(c.fn->held_()[1]);  Value x_103483 = c[0]; 
return listed({({ const Value t244139 = self; ({ const Value t244140[] = {x_103483, Value(jl_103473), Value(0.24)}; invoke(t244139, NM(81), SITE(154614), t244140, uint32_t(3)); }); }), ({ const Value t244141 = self; ({ const Value t244142[] = {x_103483, Value(jl_103473), Value(6.14)}; invoke(t244141, NM(81), SITE(154615), t244142, uint32_t(3)); }); }), ({ const Value t244143 = self; ({ const Value t244144[] = {x_103483, Value(jr_103472), Value(6.14)}; invoke(t244143, NM(81), SITE(154616), t244144, uint32_t(3)); }); }), ({ const Value t244145 = self; ({ const Value t244146[] = {x_103483, Value(jr_103472), Value(0.24)}; invoke(t244145, NM(81), SITE(154617), t244146, uint32_t(3)); }); })});
}
// H7 147778
Value f17598(Value X_103957, Value w_103948) { 
return ({ const Value t245634 = w_103948; ({ const Value t245635[] = {X_103957}; invoke(t245634, NM(42), SITE(155914), t245635, uint32_t(1)); }); });
}
Value w17598(const Call& c) { (void)c; const Value w_103948 = c.fn->held_()[0]; return Value(f17598(c[0], w_103948)); }
// matrix 148690
Value w17675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104370 = c[0]; 
double k__104371 = ({ double t246483 = (0.3 * num(({ const Value t246481 = get(L5_104370, NM(863), SITE(156671)); truthy(t246481) ? t246481 : Value(0.0); }))); (t246483 * (1.0 - (0.8 * num(({ const Value t246482 = get(L5_104370, NM(145), SITE(156672)); truthy(t246482) ? t246482 : Value(0.0); }))))); }); Value S44_104372 = (truthy(get(L5_104370, NM(524), SITE(156676))) ? ({ const Value t246484 = get(L5_104370, NM(579), SITE(156673)); ({ const Value t246485[] = {Value(function(w17676, "", 2, {L5_104370}, 2))}; invoke(t246484, NM(16), SITE(156674), t246485, uint32_t(1)); }); }) : get(L5_104370, NM(579), SITE(156675))); Value z_104374 = f17677(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104370, k__104371, S44_104372); Value m3_104375 = ({ const Value t246487 = self; Value t246486 = get(t246487, NM(66), SITE(156677)); if (!truthy(t246486)) { t246486 = ({ const Value t246488[] = {Value(16.0)}; construct(global(NM(205), SITE(156679)), t246488, uint32_t(1)); }); set(t246487, NM(66), t246486, SITE(156678)); } t246486; });
(void)({ const Value t246489 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t246490[] = {Value(function(w17679, "", 2, {z_104374, m3_104375, L5_104370, Value(k__104371), S44_104372}, 2))}; invoke(t246489, NM(21), SITE(156680), t246490, uint32_t(1)); }); });
{ double k_104385 = 0.0;
for (; (k_104385 < 3.0); (k_104385 = (k_104385 + 1.0))) {
(void)({ double t246493 = (12.0 + k_104385); ({ const double t246492 = (num(element(z_104374, k_104385)) / 255.0); put(m3_104375, Value(t246493), Value(t246492)); t246492; }); });
} }
(void)({ const double t246494 = 1.0; put(m3_104375, Value(15.0), Value(t246494)); t246494; });
return m3_104375;
}
// w 149207
double f17732(double i_104661, Value L5_104649) { 
return Jmin(1.0, num(({ const Value t247621 = L5_104649; ({ const Value t247622[] = {Value(((i_104661 + 0.5) / 6.0)), Value(0.55)}; invoke(t247621, NM(154), SITE(157691), t247622, uint32_t(2)); }); })));
}
// lights 149344
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104742 = c[0]; Value K2_104743 = c[1]; Value L5_104744 = c[2]; Value s2_104745 = c[3]; Value time_104746 = c[4]; 
Value red_104747 = ({ const Value t247870[] = {get(L5_104744, NM(65), SITE(157954)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247870, uint32_t(3)); });
if (less(red_104747, Value(0.02), 1)) {
{
for (Walk t247871(near15_104742); t247871.next();) { Value q2_104752 = t247871.now();
if (({ Value t247872 = get(q2_104752, NM(103), SITE(157955)); less(t247872, add(s2_104745, Value(1700.0)), 0); })) {
{
for (Walk t247873(get(q2_104752, NM(663), SITE(157956))); t247873.next();) { Value i_104753 = t247873.now();
if (truthy(({ Value t247875; t247875 = ({ const Value t247876 = i_104753; if (t247876.none()) goto L247874; get(t247876, NM(1887), SITE(157957)); }); L247874: t247875; }))) {
for (Walk t247877(get(i_104753, NM(1887), SITE(157958))); t247877.next();) { Value p_104754 = t247877.now();
{
Value x_104755 = ({ Value t247878 = get(q2_104752, NM(7), SITE(157959)); add(t247878, element(p_104754, 0.0)); }); Value y_104756 = ({ Value t247879 = get(q2_104752, NM(8), SITE(157960)); add(t247879, element(p_104754, 1.0)); }); Value z_104757 = ({ Value t247880 = get(q2_104752, NM(493), SITE(157961)); add(t247880, element(p_104754, 2.0)); }); double d_104758 = ({ double t247881 = (num(x_104755) - num(element(get(self, NM(287), SITE(157962)), 0.0))); Jhypot(t247881, (num(z_104757) - num(element(get(self, NM(287), SITE(157963)), 2.0)))); });
(void)({ const Value t247882 = self; ({ const Value t247883[] = {listed({x_104755, y_104756, z_104757}), Value((1.8 + (d_104758 * 0.0075))), G.BEACON_4949, Value(({ double t247886 = (num(red_104747) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t247884 = (num(time_104746) * 1.6); add(Value(t247884), get(i_104753, NM(477), SITE(157964))); }))), 2.0)))); (t247886 * (1.0 - num(({ const Value t247885[] = {Value(d_104758), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t247885, uint32_t(3)); })))); }))}; invoke(t247882, NM(1044), SITE(157965), t247883, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_104748 = get(L5_104744, NM(65), SITE(157966)); Value T6_104749 = get(self, NM(1556), SITE(157967)); Value h__104750 = get(get(self, NM(1195), SITE(157968)), NM(501), SITE(157969)); double moths_104751 = ((((((!truthy(get(self, NM(606), SITE(157974))) && less(dark5_104748, Value(0.5), 1)) && !truthy(get(h__104750, NM(720), SITE(157975)))) && !truthy(get(h__104750, NM(565), SITE(157976)))) && less(({ const Value t247895 = get(h__104750, NM(489), SITE(157977)); truthy(t247895) ? t247895 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1195), SITE(157978)), NM(613), SITE(157979)), Value(0.1), 0)) ? ({ Value t247894 = ({ const Value t247887[] = {({ const Value t247888 = get(h__104750, NM(490), SITE(157970)); !t247888.none() ? t247888 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t247887, uint32_t(3)); }); (num(t247894) * (1.0 - num(({ const Value t247889[] = {({ const Value t247893 = ({ Value t247891; t247891 = ({ const Value t247892 = get(get(self, NM(4), SITE(157971)), NM(693), SITE(157972)); if (t247892.none()) goto L247890; get(t247892, NM(1386), SITE(157973)); }); L247890: t247891; }); !t247893.none() ? t247893 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t247889, uint32_t(3)); })))); }) : 0.0);
for (Walk t247896(near15_104742); t247896.next();) { Value q2_104759 = t247896.now();
{
Value O2_104760 = listed({get(q2_104759, NM(7), SITE(157980)), get(q2_104759, NM(8), SITE(157981)), get(q2_104759, NM(493), SITE(157982))});
Value Q0_104762 = null;
for (Walk t247897(get(q2_104759, NM(197), SITE(157983))); t247897.next();) { Value l_104764 = t247897.now();
{
Value on14_104765 = (truthy(get(l_104764, NM(1832), SITE(157984))) ? Value(1.0) : ({ const Value t247898[] = {dark5_104748, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247898, uint32_t(3)); }));
if (less(on14_104765, Value(0.02), 0)) {
continue;
}
(void)({ const Value t247899 = self; ({ const Value t247900[] = {f17746(get(l_104764, NM(124), SITE(157985)), O2_104760), get(l_104764, NM(61), SITE(157986)), get(l_104764, NM(186), SITE(157987)), Value((num(get(l_104764, NM(60), SITE(157988))) * num(on14_104765)))}; invoke(t247899, NM(572), SITE(157989), t247900, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(157990)))) {
(void)({ const Value t247901 = self; ({ const Value t247902[] = {f17746(get(l_104764, NM(124), SITE(157991)), O2_104760), Value(Jmin(0.34, (num(get(l_104764, NM(61), SITE(157992))) * 0.3))), get(l_104764, NM(186), SITE(157993)), Value(((num(get(l_104764, NM(60), SITE(157994))) * num(on14_104765)) * 0.75)), get(self, NM(1042), SITE(157995))}; invoke(t247901, NM(1579), SITE(157996), t247902, uint32_t(5)); }); });
}
if (truthy(({ const Value t247903 = get(l_104764, NM(1817), SITE(157997)); !truthy(t247903) ? t247903 : Value((moths_104751 > 0.1)); }))) {
(void)({ const Value t247904 = self; ({ const Value t247905[] = {f17746(get(l_104764, NM(124), SITE(157998)), O2_104760), Value(moths_104751), time_104746, get(l_104764, NM(186), SITE(157999)), on14_104765}; invoke(t247904, NM(3668), SITE(158000), t247905, uint32_t(5)); }); });
}
if (truthy(({ const Value t247907 = get(l_104764, NM(1817), SITE(158001)); !truthy(t247907) ? t247907 : Value(!truthy(({ const Value t247906 = get(l_104764, NM(1816), SITE(158002)); !truthy(t247906) ? t247906 : Value(less(get(l_104764, NM(66), SITE(158003)), Value(0.98), 1)); }))); }))) {
{
Value S44_104766 = ({ Value t247908 = Q0_104762; if (!truthy(t247908)) { t247908 = ({ const Value t247909 = T6_104749; ({ const Value t247910[] = {get(q2_104759, NM(103), SITE(158004)), Value(object())}; invoke(t247909, NM(81), SITE(158005), t247910, uint32_t(2)); }); }); Q0_104762 = t247908; } t247908; }); Value sl_104767 = ({ const Value t247912 = l_104764; Value t247911 = get(t247912, NM(245), SITE(158006)); if (!truthy(t247911)) { t247911 = ({ const Value t247913 = Value(function(w17747, "", 0, {l_104764, S44_104766, T6_104749, q2_104759}, 2)); call(t247913, undefined, nullptr, uint32_t(0)); }); set(t247912, NM(245), t247911, SITE(158007)); } t247911; }); Value y_104768 = f17746(get(l_104764, NM(1817), SITE(158008)), O2_104760);
(void)({ const Value t247914 = y_104768; const Value t247915 = Value(1.0); const Value t247916 = element(t247914, t247915); const Value t247917 = add(t247916, Value(0.05)); put(t247914, t247915, t247917); t247917; });
(void)({ const Value t247918 = self; ({ const Value t247919[] = {y_104768, Value((truthy(get(l_104764, NM(3416), SITE(158009))) ? 4.6 : 9.0)), get(l_104764, NM(186), SITE(158010)), Value(({ double t247921 = (num(({ const Value t247920 = get(l_104764, NM(3416), SITE(158011)); !t247920.none() ? t247920 : Value(0.34); })) * num(on14_104765)); (t247921 * (truthy(get(l_104764, NM(1816), SITE(158013))) ? (1.0 - num(get(l_104764, NM(66), SITE(158012)))) : 1.0)); })), sl_104767}; invoke(t247918, NM(1044), SITE(158014), t247919, uint32_t(5)); }); });
if (truthy(get(l_104764, NM(228), SITE(158015)))) {
(void)({ const Value t247922 = self; ({ const Value t247923[] = {f17746(get(l_104764, NM(124), SITE(158016)), O2_104760), y_104768, get(l_104764, NM(186), SITE(158017)), on14_104765}; invoke(t247922, NM(216), SITE(158018), t247923, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t247924(get(q2_104759, NM(1088), SITE(158019))); t247924.next();) { Value p_104772 = t247924.now();
if ((less(get(K2_104743, NM(1428), SITE(158020)), Value(0.1), 1) && less(dark5_104748, Value(0.2), 1))) {
{
Value e_104773 = f17746(get(p_104772, NM(124), SITE(158021)), O2_104760); double d_104774 = ({ double t247927 = ({ Value t247925 = element(e_104773, 0.0); (num(t247925) - num(element(get(self, NM(287), SITE(158022)), 0.0))); }); Jhypot(t247927, ({ Value t247926 = element(e_104773, 2.0); (num(t247926) - num(element(get(self, NM(287), SITE(158023)), 2.0))); })); });
if (((d_104774 > 8.0) && (d_104774 < 260.0))) {
{
double a2_104775 = ({ double t247930 = ({ double t247928 = (0.9 * num(dark5_104748)); (t247928 * num(get(K2_104743, NM(1428), SITE(158024)))); }); (t247930 * (1.0 - num(({ const Value t247929[] = {Value(d_104774), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t247929, uint32_t(3)); })))); });
(void)({ const Value t247931 = self; ({ const Value t247932[] = {e_104773, add(({ const Value t247933 = get(p_104772, NM(61), SITE(158025)); truthy(t247933) ? t247933 : Value(0.16); }), Value((d_104774 * 0.0028))), ({ const Value t247934 = get(p_104772, NM(186), SITE(158026)); truthy(t247934) ? t247934 : G.CLEAR5_4948; }), Value(a2_104775)}; invoke(t247931, NM(1044), SITE(158027), t247932, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(158028)))) {
(void)({ const Value t247935 = self; ({ const Value t247936[] = {e_104773, Value((0.05 + (d_104774 * 0.0008))), ({ const Value t247937 = get(p_104772, NM(186), SITE(158029)); truthy(t247937) ? t247937 : G.CLEAR5_4948; }), Value((a2_104775 * 0.6)), get(self, NM(1042), SITE(158030))}; invoke(t247935, NM(1579), SITE(158031), t247936, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t247938(({ const Value t247939 = get(q2_104759, NM(3502), SITE(158032)); truthy(t247939) ? t247939 : Value(array()); })); t247938.next();) { Value m3_104776 = t247938.now();
{
Value n3_104777 = ({ const Value t247945 = ({ Value t247941; t247941 = ({ const Value t247942 = get(self, NM(4), SITE(158033)); const Value t247943 = get(t247942, NM(1774), SITE(158034)); if (t247943.none()) goto L247940; ({ const Value t247944[] = {get(m3_104776, NM(103), SITE(158035))}; call(t247943, t247942, t247944, uint32_t(1)); }); }); L247940: t247941; }); !t247945.none() ? t247945 : Value(0.0); });
(void)({ const Value t247946 = self; ({ const Value t247947[] = {f17746(element(get(m3_104776, NM(124), SITE(158036)), n3_104777), O2_104760), Value(0.55), ({ Value t247948 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t247948, (equal(n3_104777, Value(2.0)) ? 0.0 : (equal(n3_104777, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t247946, NM(572), SITE(158037), t247947, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_104745; undefined; });
(void)({ time_104746; undefined; });
return undefined;
}
// shade 149676
Value w17776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105047 = c[0]; Value turn8_105048 = c[1]; Value sh4_105049 = c[2]; Value k_105050 = c[3]; 
Value gl_105051 = get(self, NM(522), SITE(158436)); Value g_105052 = get(gl_105051, NM(127), SITE(158437)); Value l_105053 = get(self, NM(3624), SITE(158438)); double X_105054 = (num(get(sh4_105049, NM(4), SITE(158439))) * 0.66); double Z7_105055 = (num(get(sh4_105049, NM(85), SITE(158440))) * 0.56); Value C7_105056 = listed({Value(0.02), Value(0.022), Value(0.025), k_105050});
double j_105057 = 0.0;
for (Walk t248475(G.CORN2_4960); t248475.next();) { const Value t248476 = listOf(t248475.now()); Value u_105058 = element(t248476, 0.0); Value v_105059 = element(t248476, 1.0);
for (Walk t248477(listed({Value(0.0)})); t248477.next();) { Value q2_105060 = t248477.now();
{
double x_105061 = (num(u_105058) * X_105054); Value z_105062 = ({ double t248479 = (num(v_105059) * Z7_105055); add(Value(t248479), (less(v_105059, Value(0.0), 1) ? ({ const Value t248478 = get(sh4_105049, NM(394), SITE(158441)); truthy(t248478) ? t248478 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105060; undefined; });
(void)({ double t248484 = ({ const double t248482 = j_105057; j_105057 = (t248482 + 1.0); t248482; }); ({ const Value t248483 = ({ Value t248481 = ({ Value t248480 = element(at19_105047, 0.0); add(t248480, Value((num(element(turn8_105048, 0.0)) * x_105061))); }); add(t248481, Value((num(element(turn8_105048, 8.0)) * num(z_105062)))); }); put(l_105053, Value(t248484), t248483); t248483; }); });
(void)({ double t248489 = ({ const double t248487 = j_105057; j_105057 = (t248487 + 1.0); t248487; }); ({ const Value t248488 = ({ Value t248486 = ({ Value t248485 = add(element(at19_105047, 1.0), Value(0.03)); add(t248485, Value((num(element(turn8_105048, 1.0)) * x_105061))); }); add(t248486, Value((num(element(turn8_105048, 9.0)) * num(z_105062)))); }); put(l_105053, Value(t248489), t248488); t248488; }); });
(void)({ double t248494 = ({ const double t248492 = j_105057; j_105057 = (t248492 + 1.0); t248492; }); ({ const Value t248493 = ({ Value t248491 = ({ Value t248490 = element(at19_105047, 2.0); add(t248490, Value((num(element(turn8_105048, 2.0)) * x_105061))); }); add(t248491, Value((num(element(turn8_105048, 10.0)) * num(z_105062)))); }); put(l_105053, Value(t248494), t248493); t248493; }); });
(void)({ const Value t248496 = u_105058; put(l_105053, Value(({ const double t248495 = j_105057; j_105057 = (t248495 + 1.0); t248495; })), t248496); t248496; });
(void)({ const Value t248498 = v_105059; put(l_105053, Value(({ const double t248497 = j_105057; j_105057 = (t248497 + 1.0); t248497; })), t248498); t248498; });
for (Walk t248499(C7_105056); t248499.next();) { Value c2_105063 = t248499.now();
(void)({ const Value t248501 = c2_105063; put(l_105053, Value(({ const double t248500 = j_105057; j_105057 = (t248500 + 1.0); t248500; })), t248501); t248501; });
}
}
}
}
(void)({ const Value t248502 = g_105052; ({ const Value t248503[] = {Value(false)}; invoke(t248502, NM(1827), SITE(158442), t248503, uint32_t(1)); }); });
(void)({ const Value t248504 = gl_105051; ({ const Value t248505[] = {TX(2575)}; invoke(t248504, NM(839), SITE(158443), t248505, uint32_t(1)); }); });
(void)({ const Value t248506 = g_105052; ({ const Value t248507[] = {element(get(get(get(get(gl_105051, NM(124), SITE(158444)), NM(211), SITE(158445)), NM(125), SITE(158446)), NM(81), SITE(158447)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248506, NM(1828), SITE(158448), t248507, uint32_t(4)); }); });
(void)({ const Value t248508 = gl_105051; ({ const Value t248509[] = {TX(2575), l_105053, Value(j_105057)}; invoke(t248508, NM(1015), SITE(158449), t248509, uint32_t(3)); }); });
(void)({ const Value t248510 = gl_105051; ({ const Value t248511[] = {TX(2575), l_105053, Value(j_105057)}; invoke(t248510, NM(1015), SITE(158450), t248511, uint32_t(3)); }); });
(void)({ const Value t248512 = g_105052; ({ const Value t248513[] = {Value(true)}; invoke(t248512, NM(1827), SITE(158451), t248513, uint32_t(1)); }); });
return undefined;
}
// waveBoth 151322
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value o_105891 = c[0]; Value u_105892 = c[1]; 
(void)({ const Value t250287[] = {o_105891, Value(G.STAND2_5034), Value((-3.0)), Value((-10.0)), TX(1413), TX(1413)}; call(G.pose3_5050, undefined, t250287, uint32_t(6)); });
double s2_105893 = std::sin(((num(u_105892) * G.TAU63_5010) * 1.1));
(void)({ const Value t250288 = o_105891; const Value t250289 = Value(11.0); const Value t250290 = element(t250288, t250289); const Value t250291 = add(t250290, Value((0.14 * s2_105893))); put(t250288, t250289, t250291); t250291; });
(void)({ const Value t250292 = o_105891; const Value t250293 = Value(9.0); const Value t250294 = element(t250292, t250293); const Value t250295 = add(t250294, Value((0.14 * s2_105893))); put(t250292, t250293, t250295); t250295; });
(void)({ const double t250296 = 1.0; put(o_105891, Value(13.0), Value(t250296)); t250296; });
return undefined;
}
// can 151424
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value o_105940 = c[0]; Value u_105941 = c[1]; 
(void)({ const Value t250409[] = {o_105940, Value(G.STAND2_5034), Value(3.0), Value(16.0), TX(2299), TX(1375)}; call(G.pose3_5050, undefined, t250409, uint32_t(6)); });
(void)({ const Value t250410 = o_105940; const Value t250411 = Value(12.0); const Value t250412 = element(t250410, t250411); const Value t250413 = add(t250412, Value((0.04 * std::sin(((num(u_105941) * G.TAU63_5010) * 2.4))))); put(t250410, t250411, t250413); t250413; });
return undefined;
}
// call2 151958
Value w17950(const Call& c) { (void)c;     Value f3_106039 = c[0]; 
return made(SHAPE(2454), {TX(1183), f3_106039});
}
// exhale 152173
Value w17970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106113 = c[0]; Value life_106114 = c[1]; Value size2_106115 = c[2]; Value t250989 = c[3]; if (t250989.undef()) t250989 = Value(1.0); Value push_106116 = t250989; 
if (truthy(get(self, NM(1303), SITE(160529)))) {
{
double f3_106121 = (1.0 - num(({ const Value t250990[] = {Value(((num(({ const Value t250991 = get(self, NM(2364), SITE(160530)); truthy(t250991) ? t250991 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_5015, undefined, t250990, uint32_t(1)); })));
if (((f3_106121 <= 0.0) || less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(f3_106121), 1))) {
return undefined;
}
(void)(life_106114 = Value((num(life_106114) * (0.3 + (0.25 * f3_106121)))));
(void)(size2_106115 = Value((num(size2_106115) * (0.5 + (0.25 * f3_106121)))));
(void)(push_106116 = Value(1.6));
}
}
Value g_106117 = get(self, NM(3449), SITE(160531)); Value x_106118 = get(self, NM(321), SITE(160532)); bool up6_106119 = equal(get(self, NM(83), SITE(160533)), TX(766)); Value n3_106120 = lengthOf(get(g_106117, NM(1879), SITE(160534)), SITE(160535));
{ double i_106122 = (less(n3_106120, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(n3_106120))) | i32(0.0)) : 0.0); double k_106123 = 0.0;
for (; (k_106123 < Jmin(num(n3_106120), 2.0)); (k_106123 = (k_106123 + 1.0)), (void)(i_106122 = Jmod((i_106122 + 1.0), num(n3_106120)))) {
{
Value q2_106124 = ({ Value t250993 = get(g_106117, NM(1879), SITE(160536)); element(t250993, i_106122); });
(void)({ const Value t250994 = self; ({ const Value t250995[] = {get(q2_106124, NM(7), SITE(160537)), get(q2_106124, NM(8), SITE(160538))}; invoke(t250994, NM(1136), SITE(160539), t250995, uint32_t(2)); }); });
(void)({ const Value t250996 = self; ({ const Value t250997[] = {type_106113, add(x_106118, get(self, NM(185), SITE(160540))), get(self, NM(865), SITE(160541)), Value(({ Value t251000 = get(self, NM(296), SITE(160542)); (num(t251000) - ({ Value t250999 = (up6_106119 ? Value(0.3) : ({ const Value t250998[] = {Value(0.6), Value(1.6)}; call(G.between4_4565, undefined, t250998, uint32_t(2)); })); (num(t250999) * num(push_106116)); })); })), (up6_106119 ? Value(({ Value t251002 = ({ const Value t251001[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t251001, uint32_t(2)); }); (num(t251002) * num(push_106116)); })) : ({ const Value t251003[] = {Value(0.0), Value(0.35)}; call(G.between4_4565, undefined, t251003, uint32_t(2)); })), Value(({ Value t251005 = life_106114; (num(t251005) * num(({ const Value t251004[] = {Value(0.8), Value(1.2)}; call(G.between4_4565, undefined, t251004, uint32_t(2)); }))); })), size2_106115}; invoke(t250996, NM(1018), SITE(160543), t250997, uint32_t(7)); }); });
}
} }
return undefined;
}
// getUp 152287
Value w17979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106172 = c[0]; 
return listed({({ const Value t251194[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5030), Value(34.0)}), listed({Value(0.44), Value(G.AN_5030), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5056, undefined, t251194, uint32_t(10)); }), ({ const Value t251195[] = {Value((0.45 / num(w_106172))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5030), Value(0.0)}), listed({Value(0.3), Value(G.AN_5030), Value(0.0)}), TX(14026), TX(14030), Value(180.0)}; call(G.key3_5056, undefined, t251195, uint32_t(10)); }), ({ const Value t251196[] = {Value((1.0 / num(w_106172))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14026), TX(14026), Value(180.0)}; call(G.key3_5056, undefined, t251196, uint32_t(10)); }), ({ const Value t251197[] = {Value((1.6 / num(w_106172))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14026), TX(14027), Value(180.0)}; call(G.key3_5056, undefined, t251197, uint32_t(10)); }), ({ const Value t251198[] = {Value((2.1 / num(w_106172))), Value((-0.4)), Value(G.STAND2_5034), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5030), Value(0.0)}), listed({Value(0.0), Value(G.AN_5030), Value(0.0)}), TX(2299), TX(2299), Value(180.0)}; call(G.key3_5056, undefined, t251198, uint32_t(10)); })});
}
// function 153382
Value w18040(const Call& c) { (void)c;   const Value q2_106727 = c.fn->held_()[0];  Value p_106757 = c[0]; 
return Value(({ Value t253149 = element(p_106757, 1.0); less(t253149, add(get(q2_106727, NM(138), SITE(162366)), Value(0.01)), 1); }));
}
// follow 153840
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106940 = c[0]; Value along4_106941 = c[1]; Value dt_106942 = c[2]; 
Value c2_106943 = get(f3_106940, NM(2195), SITE(162830)); Value p_106944 = get(self, NM(124), SITE(162831)); Value C7_106945 = get(self, NM(186), SITE(162832)); Value ps_106946 = get(f3_106940, NM(2039), SITE(162833)); bool bike3_106947 = equal(get(C7_106945, NM(83), SITE(162834)), TX(772));
(void)({ const Value t253718 = f3_106940; set(self, NM(767), t253718, SITE(162835)); t253718; });
(void)({ const Value t253720 = ({ const Value t253719 = get(f3_106940, NM(1318), SITE(162836)); truthy(t253719) ? t253719 : Value(0.0); }); set(self, NM(1318), t253720, SITE(162837)); t253720; });
(void)({ const Value t253721 = global(NM(50), SITE(162838)); ({ const Value t253722[] = {p_106944, G.REST4_5096}; invoke(t253721, NM(55), SITE(162839), t253722, uint32_t(2)); }); });
if (truthy(c2_106943)) {
{
if (!equal(get(self, NM(83), SITE(162840)), TX(2787))) {
{
(void)({ const Value t253723 = TX(2787); set(self, NM(83), t253723, SITE(162841)); t253723; });
(void)({ const Value t253724 = get(c2_106943, NM(492), SITE(162842)); set(self, NM(492), t253724, SITE(162843)); t253724; });
(void)({ const double t253725 = (less(get(f3_106940, NM(441), SITE(162845)), Value(0.0), 1) ? (less(element(get(c2_106943, NM(492), SITE(162844)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253725), SITE(162846)); t253725; });
}
}
if ((less(get(f3_106940, NM(441), SITE(162847)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(162848))))) {
(void)({ const double t253726 = (less(element(get(c2_106943, NM(492), SITE(162849)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t253726), SITE(162850)); t253726; });
}
(void)({ const Value t253727 = get(c2_106943, NM(174), SITE(162851)); set(self, NM(174), t253727, SITE(162852)); t253727; });
(void)({ const Value t253728 = get(c2_106943, NM(203), SITE(162853)); set(self, NM(203), t253728, SITE(162854)); t253728; });
(void)({ const Value t253729 = c2_106943; set(self, NM(196), t253729, SITE(162855)); t253729; });
(void)({ const Value t253730 = along4_106941; set(p_106944, NM(642), t253730, SITE(162856)); t253730; });
(void)({ const Value t253732 = ({ const Value t253731 = get(c2_106943, NM(116), SITE(162857)); truthy(t253731) ? t253731 : Value(0.0); }); set(p_106944, NM(1990), t253732, SITE(162858)); t253732; });
(void)({ const Value t253733 = self; ({ const Value t253734[] = {p_106944, get(c2_106943, NM(174), SITE(162859)), get(c2_106943, NM(203), SITE(162860)), Value((-num(get(ps_106946, NM(882), SITE(162861))))), ({ const Value t253735 = get(ps_106946, NM(3737), SITE(162862)); truthy(t253735) ? t253735 : Value(0.0); }), ({ const Value t253736 = get(c2_106943, NM(2910), SITE(162863)); truthy(t253736) ? t253736 : Value(0.0); })}; invoke(t253733, NM(875), SITE(162864), t253734, uint32_t(6)); }); });
(void)({ const bool t253738 = (truthy(({ const bool t253737 = bike3_106947; !t253737 ? Value(t253737) : get(c2_106943, NM(2163), SITE(162869)); })) ? less(get(c2_106943, NM(174), SITE(162865)), Value(1.5), 1) : (less(lengthOf(get(f3_106940, NM(200), SITE(162866)), SITE(162867)), Value(0.0), 1) || less(get(c2_106943, NM(174), SITE(162868)), Value(3.2), 1))); set(self, NM(159), Value(t253738), SITE(162870)); t253738; });
return undefined;
}
}
(void)({ const Value t253739 = null; set(self, NM(196), t253739, SITE(162871)); t253739; });
Value w_106948 = ({ const Value t253740 = get(ps_106946, NM(376), SITE(162872)); truthy(t253740) ? t253740 : Value(0.0); });
if (less(w_106948, Value(0.003), 1)) {
(void)({ const Value t253741 = self; ({ const Value t253742[] = {p_106944, w_106948, get(C7_106945, NM(148), SITE(162873))}; invoke(t253741, NM(245), SITE(162874), t253742, uint32_t(3)); }); });
}
if (truthy(({ const Value t253743 = get(f3_106940, NM(2245), SITE(162875)); !truthy(t253743) ? t253743 : Value(less(get(f3_106940, NM(296), SITE(162876)), Value(2.0), 1)); }))) {
{
Value b_106950 = get(f3_106940, NM(2245), SITE(162877)); double a2_106951 = ({ double t253745 = (0.055 * num(({ const Value t253744[] = {Value((num(get(f3_106940, NM(296), SITE(162878))) / 28.0))}; call(G.clamp20_5088, undefined, t253744, uint32_t(1)); }))); (t253745 * std::exp(((-num(get(b_106950, NM(174), SITE(162879)))) * 1.0))); }); double q2_106952 = (({ Value t253746 = get(b_106950, NM(174), SITE(162880)); (num(t253746) * G.TAU64_5091); }) * 1.05);
(void)({ const double t253747 = (a2_106951 * std::sin(q2_106952)); set(p_106944, NM(847), Value(t253747), SITE(162881)); t253747; });
(void)({ const double t253748 = ((((-1.9) * a2_106951) * std::sin((q2_106952 - 0.9))) - (((1.9 * a2_106951) * std::sin(0.9)) * std::exp(((-num(get(b_106950, NM(174), SITE(162882)))) * 3.0)))); set(p_106944, NM(271), Value(t253748), SITE(162883)); t253748; });
(void)({ const double t253750 = ((num(({ const Value t253749 = get(ps_106946, NM(3738), SITE(162884)); truthy(t253749) ? t253749 : Value(0.0); })) * 0.5) + ((a2_106951 * 0.5) * std::sin((q2_106952 + 0.6)))); set(p_106944, NM(374), Value(t253750), SITE(162885)); t253750; });
(void)({ const Value t253751 = p_106944; const Value t253753 = get(t253751, NM(145), SITE(162886)); const double t253754 = (num(t253753) - (num(({ const Value t253755 = get(ps_106946, NM(3738), SITE(162887)); truthy(t253755) ? t253755 : Value(0.0); })) * 0.5)); set(t253751, NM(145), Value(t253754), SITE(162888)); t253754; });
(void)({ const Value t253756 = TX(11934); set(self, NM(83), t253756, SITE(162889)); t253756; });
(void)({ const Value t253757 = get(b_106950, NM(174), SITE(162890)); set(self, NM(174), t253757, SITE(162891)); t253757; });
}
} else {
{
(void)({ const Value t253758 = (truthy(get(f3_106940, NM(2058), SITE(162893))) ? TX(1563) : (truthy(get(f3_106940, NM(476), SITE(162892))) ? TX(14074) : TX(2))); set(self, NM(83), t253758, SITE(162894)); t253758; });
(void)({ const Value t253759 = (truthy(get(f3_106940, NM(2058), SITE(162900))) ? get(get(f3_106940, NM(2058), SITE(162895)), NM(174), SITE(162896)) : (truthy(get(f3_106940, NM(476), SITE(162899))) ? get(get(f3_106940, NM(476), SITE(162897)), NM(174), SITE(162898)) : Value((-1.0)))); set(self, NM(174), t253759, SITE(162901)); t253759; });
}
}
Value M7_106949 = ({ const Value t253761 = self; Value t253760 = get(t253761, NM(147), SITE(162902)); if (!truthy(t253760)) { t253760 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(t253761, NM(147), t253760, SITE(162903)); } t253760; });
if (truthy(({ const Value t253765 = ({ const Value t253764 = ({ const Value t253763 = ({ const Value t253762 = get(f3_106940, NM(476), SITE(162904)); !truthy(t253762) ? t253762 : Value(equal(get(get(f3_106940, NM(476), SITE(162905)), NM(1221), SITE(162906)), Value(2.0))); }); !truthy(t253763) ? t253763 : Value(!truthy(get(get(f3_106940, NM(476), SITE(162907)), NM(3770), SITE(162908)))); }); !truthy(t253764) ? t253764 : Value(less(get(get(f3_106940, NM(476), SITE(162909)), NM(174), SITE(162910)), Value(3.0), 0)); }); !truthy(t253765) ? t253765 : Value(less(get(f3_106940, NM(296), SITE(162911)), Value(1.5), 1)); }))) {
{ Value i_106953 = ({ const Value t253767 = M7_106949; ({ const Value t253768[] = {Value(0.0), Value((60.0 * num(({ const Value t253769[] = {Value((num(get(f3_106940, NM(296), SITE(162912))) / 20.0))}; call(G.clamp20_5088, undefined, t253769, uint32_t(1)); })))), dt_106942}; invoke(t253767, NM(669), SITE(162913), t253768, uint32_t(3)); }); });
for (; truthy(({ const double t253770 = num(i_106953); i_106953 = Value((t253770 - 1.0)); t253770; })); ) {
(void)({ const Value t253771 = M7_106949; ({ const Value t253772[] = {Value(({ double t253775 = (num(get(f3_106940, NM(321), SITE(162914))) - 0.2); (t253775 - (num(({ const Value t253773[] = {({ Value t253774 = get(M7_106949, NM(3446), SITE(162915)); add(t253774, i_106953); })}; call(G.rand_5094, undefined, t253773, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t253778 = get(f3_106940, NM(296), SITE(162916)); (num(t253778) * (0.55 + (0.4 * num(({ const Value t253776[] = {({ double t253777 = (num(get(M7_106949, NM(3446), SITE(162917))) * 3.0); add(Value(t253777), i_106953); })}; call(G.rand_5094, undefined, t253776, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t253779[] = {({ double t253780 = (num(get(M7_106949, NM(3446), SITE(162918))) * 7.0); add(Value(t253780), i_106953); })}; call(G.rand_5094, undefined, t253779, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t253781[] = {({ double t253782 = (num(get(M7_106949, NM(3446), SITE(162919))) * 5.0); add(Value(t253782), i_106953); })}; call(G.rand_5094, undefined, t253781, uint32_t(1)); })))))}; invoke(t253771, NM(3454), SITE(162920), t253772, uint32_t(5)); }); });
} }
}
(void)({ const double t253783 = 0.0; set(M7_106949, NM(578), Value(t253783), SITE(162921)); t253783; });
(void)({ const Value t253784 = get(f3_106940, NM(3449), SITE(162922)); set(M7_106949, NM(3449), t253784, SITE(162923)); t253784; });
(void)({ const Value t253785 = M7_106949; ({ const Value t253786[] = {dt_106942}; invoke(t253785, NM(2729), SITE(162924), t253786, uint32_t(1)); }); });
(void)({ const double t253787 = 0.0; set(self, NM(203), Value(t253787), SITE(162925)); t253787; });
(void)({ const bool t253788 = false; set(self, NM(159), Value(t253788), SITE(162926)); t253788; });
return undefined;
}
// crush 154162
Value w18093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107147 = c[0]; 
Value f3_107148 = get(get(self, NM(124), SITE(163357)), NM(1990), SITE(163358));
if (truthy(({ const bool t254262 = less(f3_107148, Value(0.01), 0); t254262 ? Value(t254262) : get(sh4_107147, NM(212), SITE(163359)); }))) {
return null;
}
double nose2_107149 = ((-num(get(sh4_107147, NM(85), SITE(163360)))) / 2.0); double l_107150 = ({ double t254263 = (num(get(sh4_107147, NM(85), SITE(163361))) * 0.27); Jmax(t254263, (num(f3_107148) * 1.6)); }); Value o_107151 = ({ const Value t254265 = self; Value t254264 = get(t254265, NM(1761), SITE(163362)); if (!truthy(t254264)) { t254264 = made(SHAPE(1647), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t254265, NM(1761), t254264, SITE(163363)); } t254264; });
(void)({ const double t254266 = (nose2_107149 + l_107150); put(get(o_107151, NM(60), SITE(163364)), Value(0.0), Value(t254266)); t254266; });
(void)({ const Value t254267 = f3_107148; put(get(o_107151, NM(60), SITE(163365)), Value(1.0), t254267); t254267; });
(void)({ Value t254269 = get(o_107151, NM(60), SITE(163367)); ({ const double t254268 = (num(element(get(self, NM(492), SITE(163366)), 5.0)) * 9.0); put(t254269, Value(2.0), Value(t254268)); t254268; }); });
(void)({ Value t254271 = get(o_107151, NM(60), SITE(163369)); ({ const Value t254270 = get(self, NM(441), SITE(163368)); put(t254271, Value(3.0), t254270); t254270; }); });
(void)({ Value t254278 = get(o_107151, NM(129), SITE(163375)); ({ const Value t254277 = (truthy(({ Value t254275; t254275 = ({ const Value t254276 = get(sh4_107147, NM(236), SITE(163373)); if (t254276.none()) goto L254274; lengthOf(t254276, SITE(163374)); }); L254274: t254275; })) ? ({ const Value t254272 = global(NM(14), SITE(163370)); ({ Arr* t254273 = array(1); spread(t254273, get(sh4_107147, NM(236), SITE(163371))); const Value t254273r = invoke(t254272, NM(134), SITE(163372), t254273->a, uint32_t(t254273->n)); keep(t254273); t254273r; }); }) : Value((nose2_107149 + 0.8))); put(t254278, Value(0.0), t254277); t254277; }); });
(void)({ Value t254280 = get(o_107151, NM(129), SITE(163378)); ({ const Value t254279 = get(get(self, NM(186), SITE(163376)), NM(61), SITE(163377)); put(t254280, Value(1.0), t254279); t254279; }); });
(void)({ const double t254281 = nose2_107149; put(get(o_107151, NM(129), SITE(163379)), Value(2.0), Value(t254281)); t254281; });
(void)({ Value t254283 = get(o_107151, NM(129), SITE(163381)); ({ const Value t254282 = get(sh4_107147, NM(140), SITE(163380)); put(t254283, Value(3.0), t254282); t254282; }); });
return o_107151;
}
// function 154667
Value w18140(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107444 = c.fn->held_()[0]; const Value r4_107445 = c.fn->held_()[1];  Value v_107446 = c[0]; const Value t254861 = listOf(c[1]); Value x_107447 = element(t254861, 0.0); Value y_107448 = element(t254861, 1.0); Value q2_107449 = element(t254861, 2.0); 
double d_107450 = std::fabs((num(({ const Value t254862[] = {x_107447, l_107444, r4_107445}; call(G.clamp21_5103, undefined, t254862, uint32_t(3)); })) - num(x_107447)));
return (less(Value(d_107450), q2_107449, 0) ? Value(Jmin(num(v_107446), (num(y_107448) - std::sqrt(((num(q2_107449) * num(q2_107449)) - (d_107450 * d_107450)))))) : v_107446);
}
// function 155693
Value w18241(const Call& c) { (void)c;   const Value id_107929 = c.fn->held_()[0];  Value p_107930 = c[0]; 
return Value(equal(get(p_107930, NM(80), SITE(165657)), id_107929));
}
// choose 158180
Value w18469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108805 = c[0]; 
bool mine7_108806 = (equal(v_108805, TX(14297)) || equal(v_108805, TX(14299)));
if (equal(get(self, NM(2526), SITE(168167)), v_108805)) {
return Value(true);
}
if (truthy(get(self, NM(2526), SITE(168168)))) {
(void)({ const Value t259171 = self; invoke(t259171, NM(101), SITE(168169), nullptr, uint32_t(0)); });
}
if ((!mine7_108806 || !truthy(call(G.net3_5176, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t259172 = v_108805; set(self, NM(2526), t259172, SITE(168170)); t259172; });
(void)({ const Value t259173 = self; invoke(t259173, NM(1139), SITE(168171), nullptr, uint32_t(0)); });
return Value(true);
}
// here 158598
Value w18512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259666 = ({ const Value t259665 = ({ const Value t259664 = self; invoke(t259664, NM(3994), SITE(168834), nullptr, uint32_t(0)); }); !truthy(t259665) ? t259665 : Value(equal(get(self, NM(1221), SITE(168835)), TX(52))); }); !truthy(t259666) ? t259666 : Value(less(get(self, NM(3981), SITE(168836)), Value(0.0), 1)); });
}
// hours 159547
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value e_109272 = c[0]; Value a2_109273 = c[1]; Value b_109274 = c[2]; Value t261097 = c[3]; if (t261097.undef()) t261097 = Value(0.25); Value f3_109275 = t261097; 
return Value(({ Value t261100 = ({ const Value t261098[] = {get(e_109272, NM(488), SITE(170198)), Value((num(a2_109273) - num(f3_109275))), a2_109273}; call(G.up3_5324, undefined, t261098, uint32_t(3)); }); (num(t261100) * (1.0 - num(({ const Value t261099[] = {get(e_109272, NM(488), SITE(170199)), b_109274, add(b_109274, f3_109275)}; call(G.up3_5324, undefined, t261099, uint32_t(3)); })))); }));
}
// function 159589
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value e_109315 = c[0]; 
return Value(({ double t261411 = ({ Value t261408 = ({ const Value t261406[] = {e_109315, TX(11894)}; call(G.at16_5326, undefined, t261406, uint32_t(2)); }); (num(t261408) * num(({ Value t261407 = get(e_109315, NM(607), SITE(170355)); add(t261407, Value((0.5 * num(get(e_109315, NM(426), SITE(170356)))))); }))); }); (t261411 * num(({ const Value t261409 = e_109315; ({ const Value t261410[] = {Value(95.0), Value(215.0)}; invoke(t261409, NM(678), SITE(170357), t261410, uint32_t(2)); }); }))); }));
}
// function 159593
Value w18651(const Call& c) { Globals& G = *now_; (void)c;     Value e_109319 = c[0]; 
return Value(({ double t261434 = ({ Value t261431 = ({ const Value t261428[] = {e_109319, TX(2104), TX(2105), TX(11887)}; call(G.at16_5326, undefined, t261428, uint32_t(4)); }); (num(t261431) * num(({ const Value t261429 = e_109319; ({ const Value t261430[] = {Value((-1.0)), Value(4.0)}; invoke(t261429, NM(651), SITE(170365), t261430, uint32_t(2)); }); }))); }); (t261434 * (0.5 + (0.5 * num(({ const Value t261432 = e_109319; ({ const Value t261433[] = {Value(20.0), Value(190.0)}; invoke(t261432, NM(678), SITE(170366), t261433, uint32_t(2)); }); }))))); }));
}
// function 159851
Value w18840(const Call& c) { (void)c;     Value e_109516 = c[0]; 
return Value(({ double t262611 = ({ Value t262608 = ({ const Value t262602 = e_109516; ({ const Value t262603[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262602, NM(81), SITE(170909), t262603, uint32_t(4)); }); }); (num(t262608) * ({ double t262607 = ({ double t262605 = ({ double t262604 = (num(get(e_109516, NM(426), SITE(170910))) * 2.6); (t262604 + (num(get(e_109516, NM(4064), SITE(170911))) * 2.2)); }); (t262605 + (0.25 * num(get(e_109516, NM(576), SITE(170912))))); }); (t262607 + ({ double t262606 = (truthy(get(e_109516, NM(1441), SITE(170913))) ? 0.9 : 0.0); (t262606 * num(get(e_109516, NM(576), SITE(170914)))); })); })); }); (t262611 * num(({ const Value t262609 = e_109516; ({ const Value t262610[] = {Value(60.0), Value(200.0)}; invoke(t262609, NM(678), SITE(170915), t262610, uint32_t(2)); }); }))); }));
}
// function 159932
Value w18917(const Call& c) { (void)c;     Value e_109593 = c[0]; 
return Value((({ Value t263145 = ({ const Value t263141 = e_109593; ({ const Value t263142[] = {TX(34)}; invoke(t263141, NM(81), SITE(171202), t263142, uint32_t(1)); }); }); (num(t263145) * ({ double t263144 = (num(get(e_109593, NM(4064), SITE(171203))) * 1.8); (t263144 + ({ double t263143 = (0.5 * num(get(e_109593, NM(4065), SITE(171204)))); (t263143 * num(get(e_109593, NM(576), SITE(171205)))); })); })); }) * 1.2));
}
// function 159947
Value w18930(const Call& c) { (void)c;     Value e_109606 = c[0]; 
return Value(({ double t263234 = ({ double t263233 = ({ Value t263230 = ({ const Value t263226 = e_109606; ({ const Value t263227[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t263226, NM(678), SITE(171251), t263227, uint32_t(3)); }); }); (num(t263230) * ({ double t263229 = ({ double t263228 = (num(get(e_109606, NM(426), SITE(171252))) * 1.8); (t263228 + (num(get(e_109606, NM(4064), SITE(171253))) * 1.4)); }); (t263229 + (0.25 * num(get(e_109606, NM(489), SITE(171254))))); })); }); (t263233 * num(({ const Value t263231 = e_109606; ({ const Value t263232[] = {TX(2054), TX(496)}; invoke(t263231, NM(81), SITE(171255), t263232, uint32_t(2)); }); }))); }); (t263234 * double(less(get(e_109606, NM(490), SITE(171256)), Value(17.0), 1))); }));
}
// trains 160575
Value w19056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109954 = c[0]; 
Value time_109955 = get(o_109954, NM(502), SITE(172499));
if ((looseEqual(time_109955, null) || !truthy(get(self, NM(721), SITE(172500))))) {
return undefined;
}
Value e_109956 = get(self, NM(549), SITE(172501)); Value now4_109957 = construct(global(NM(306), SITE(172502)), nullptr, uint32_t(0));
for (Walk t264721(get(self, NM(721), SITE(172503))); t264721.next();) { Value i_109958 = t264721.now();
{
if (truthy(({ const bool t264723 = equal(get(i_109958, NM(478), SITE(172504)), TX(14517)); !t264723 ? Value(t264723) : get(({ const Value t264722[] = {i_109958, time_109955}; call(G.gateAt_1105, undefined, t264722, uint32_t(2)); }), NM(220), SITE(172505)); }))) {
{
Value id2_109971 = add(TX(1990), Value(double(i32(num(get(i_109958, NM(103), SITE(172506)))) | i32(0.0))));
(void)({ const Value t264726 = ({ const Value t264724 = now4_109957; ({ const Value t264725[] = {add(id2_109971, TX(14420))}; invoke(t264724, NM(307), SITE(172507), t264725, uint32_t(1)); }); }); ({ const Value t264727[] = {id2_109971}; invoke(t264726, NM(307), SITE(172508), t264727, uint32_t(1)); }); });
(void)({ const Value t264730 = ({ const Value t264728[] = {({ const Value t264729 = get(self, NM(4067), SITE(172509)); invoke(t264729, NM(112), SITE(172510), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172511)), t264728, uint32_t(1)); }); set(self, NM(446), t264730, SITE(172512)); t264730; });
(void)({ const Value t264731 = self; ({ const Value t264732[] = {add(id2_109971, TX(14420)), TX(14518), get(i_109958, NM(103), SITE(172513)), Value((num(get(i_109958, NM(493), SITE(172514))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(303), {Value(3.0)})}; invoke(t264731, NM(4097), SITE(172515), t264732, uint32_t(7)); }); });
(void)({ const Value t264733 = self; ({ const Value t264734[] = {id2_109971, TX(14519), get(i_109958, NM(103), SITE(172516)), add(get(i_109958, NM(493), SITE(172517)), Value(7.0)), Value(100.0), ({ const Value t264735[] = {get(({ const Value t264736[] = {i_109958, time_109955}; call(G.gateAt_1105, undefined, t264736, uint32_t(2)); }), NM(174), SITE(172518)), Value(13.0), Value(18.0)}; call(G.up4_5346, undefined, t264735, uint32_t(3)); }), made(SHAPE(2606), {Value(3.0), Value(70.0)})}; invoke(t264733, NM(4097), SITE(172519), t264734, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t264737 = listed({TX(1990), TX(12615), TX(12393), TX(13829), TX(13828), TX(2389)}); ({ const Value t264738[] = {get(i_109958, NM(478), SITE(172520))}; invoke(t264737, NM(443), SITE(172521), t264738, uint32_t(1)); }); }))) {
continue;
}
Value T6_109959 = f422(i_109958, time_109955);
if (!truthy(T6_109959)) {
continue;
}
Value way4_109960 = get(T6_109959, NM(370), SITE(172522)); double tail4_109961 = ({ Value t264739 = get(T6_109959, NM(7), SITE(172523)); (num(t264739) - (num(way4_109960) * num(get(T6_109959, NM(85), SITE(172524))))); }); double a2_109962 = Jmin(num(get(T6_109959, NM(7), SITE(172525))), tail4_109961); double b_109963 = Jmax(num(get(T6_109959, NM(7), SITE(172526))), tail4_109961); Value near15_109964 = ({ const Value t264740[] = {get(self, NM(1911), SITE(172527)), Value(a2_109962), Value(b_109963)}; call(G.lim4_5345, undefined, t264740, uint32_t(3)); }); double out10_109965 = (1.0 - num(({ const Value t264741[] = {Value(std::fabs((num(near15_109964) - num(get(i_109958, NM(103), SITE(172528)))))), Value(((num(get(T6_109959, NM(527), SITE(172529))) / 2.0) - 460.0)), Value(((num(get(T6_109959, NM(527), SITE(172530))) / 2.0) - 60.0))}; call(G.up4_5346, undefined, t264741, uint32_t(3)); })));
if ((out10_109965 <= 0.0)) {
continue;
}
Value id_109966 = ({ Value t264742 = get(i_109958, NM(478), SITE(172531)); add(t264742, Value(double(i32(num(get(i_109958, NM(103), SITE(172532)))) | i32(0.0)))); }); Value L5_109967 = ({ Value t264743 = made(SHAPE(2607), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t264743, get(i_109958, NM(478), SITE(172533))); });
(void)({ const Value t264744 = now4_109957; ({ const Value t264745[] = {id_109966}; invoke(t264744, NM(307), SITE(172534), t264745, uint32_t(1)); }); });
(void)({ const Value t264748 = ({ const Value t264746[] = {({ const Value t264747 = get(self, NM(4067), SITE(172535)); invoke(t264747, NM(112), SITE(172536), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172537)), t264746, uint32_t(1)); }); set(self, NM(446), t264748, SITE(172538)); t264748; });
(void)({ const Value t264749 = self; ({ const Value t264750[] = {id_109966, ((equal(get(i_109958, NM(478), SITE(172539)), TX(12615)) || equal(get(i_109958, NM(478), SITE(172540)), TX(13829))) ? TX(12615) : TX(14519)), near15_109964, get(i_109958, NM(493), SITE(172541)), L5_109967, Value(out10_109965), made(SHAPE(2608), {(equal(near15_109964, get(T6_109959, NM(7), SITE(172543))) ? get(T6_109959, NM(296), SITE(172542)) : Value(0.0)), Value(Jmin(num(get(T6_109959, NM(85), SITE(172544))), 300.0)), Value(3.0)})}; invoke(t264749, NM(4097), SITE(172545), t264750, uint32_t(7)); }); });
if (equal(get(i_109958, NM(478), SITE(172546)), TX(12615))) {
(void)({ const Value t264751 = self; ({ const Value t264752[] = {add(id_109966, TX(14520)), TX(14520), Value(({ Value t264753 = get(T6_109959, NM(7), SITE(172547)); (num(t264753) - (num(way4_109960) * 25.0)); })), get(i_109958, NM(493), SITE(172548)), Value(107.0), Value(out10_109965), made(SHAPE(2608), {get(T6_109959, NM(296), SITE(172549)), Value(60.0), Value(4.0)})}; invoke(t264751, NM(4097), SITE(172550), t264752, uint32_t(7)); }); });
(void)({ const Value t264754 = now4_109957; ({ const Value t264755[] = {add(id_109966, TX(14520))}; invoke(t264754, NM(307), SITE(172551), t264755, uint32_t(1)); }); });
}
if (equal(get(i_109958, NM(478), SITE(172552)), TX(2389))) {
{
Value X_109972 = ({ const Value t264759 = ({ const Value t264756 = get(self, NM(721), SITE(172553)); ({ const Value t264757[] = {Value(function(w19057, "", 1, {i_109958, T6_109959}, 2))}; invoke(t264756, NM(208), SITE(172554), t264757, uint32_t(1)); }); }); truthy(t264759) ? t264759 : (less(({ const Value t264758[] = {get(i_109958, NM(492), SITE(172557)), Value(62.0)}; call(G.hash_268, undefined, t264758, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1959), {add(get(i_109958, NM(103), SITE(172555)), Value(60.0)), get(i_109958, NM(493), SITE(172556))}) : null); });
if (truthy(({ const Value t264761 = X_109972; !truthy(t264761) ? t264761 : Value((std::fabs(({ Value t264760 = get(T6_109959, NM(7), SITE(172558)); (num(t264760) - num(get(X_109972, NM(103), SITE(172559)))); })) < 420.0)); }))) {
(void)({ const Value t264762 = self; ({ const Value t264763[] = {add(id_109966, TX(14420)), TX(14518), get(X_109972, NM(103), SITE(172560)), get(X_109972, NM(493), SITE(172561)), Value(96.0), Value(out10_109965), made(SHAPE(303), {Value(3.0)})}; invoke(t264762, NM(4097), SITE(172562), t264763, uint32_t(7)); }); });
(void)({ const Value t264764 = now4_109957; ({ const Value t264765[] = {add(id_109966, TX(14420))}; invoke(t264764, NM(307), SITE(172563), t264765, uint32_t(1)); }); });
}
}
}
double gap3_109968 = (equal(get(i_109958, NM(478), SITE(172564)), TX(12615)) ? 1900.0 : 2900.0); double q2_109969 = std::floor((((num(get(T6_109959, NM(7), SITE(172565))) * num(way4_109960)) + 300.0) / gap3_109968)); Value key7_109970 = add(id_109966, TX(975));
if (({ Value t264766 = element(get(self, NM(2190), SITE(172566)), key7_109970); equal(t264766, ({ 0.0; undefined; })); })) {
(void)({ const double t264767 = q2_109969; put(get(self, NM(2190), SITE(172567)), key7_109970, Value(t264767)); t264767; });
} else {
if (!equal(Value(q2_109969), element(get(self, NM(2190), SITE(172568)), key7_109970))) {
{
(void)({ const double t264768 = q2_109969; put(get(self, NM(2190), SITE(172569)), key7_109970, Value(t264768)); t264768; });
Value name_109974 = (equal(get(i_109958, NM(478), SITE(172571)), TX(12615)) ? TX(14521) : (equal(get(i_109958, NM(478), SITE(172570)), TX(12393)) ? TX(14522) : null)); Value B14_109975 = (truthy(name_109974) ? ({ const Value t264769 = self; ({ const Value t264770[] = {name_109974}; invoke(t264769, NM(4089), SITE(172572), t264770, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t264771 = lengthOf(B14_109975, SITE(172573)); !truthy(t264771) ? t264771 : Value((out10_109965 > 0.5)); }))) {
{
Value k_109976 = element(B14_109975, ({ double t264774 = double(i32(({ Value t264773 = ({ const Value t264772[] = {get(i_109958, NM(492), SITE(172574)), Value(60.0)}; call(G.hash_268, undefined, t264772, uint32_t(2)); }); (num(t264773) * num(lengthOf(B14_109975, SITE(172575)))); })) | i32(0.0)); Jmod(t264774, num(lengthOf(B14_109975, SITE(172576)))); }));
(void)({ const Value t264775 = get(self, NM(171), SITE(172577)); ({ const Value t264776[] = {made(SHAPE(2609), {k_109976, name_109974, get(T6_109959, NM(7), SITE(172578)), get(i_109958, NM(493), SITE(172579)), Value(4.0), get(T6_109959, NM(296), SITE(172580)), ({ const Value t264777 = self; ({ const Value t264778[] = {Value((equal(name_109974, TX(14521)) ? 134.0 : 122.0)), get(T6_109959, NM(7), SITE(172581)), get(i_109958, NM(493), SITE(172582)), Value(4.0)}; invoke(t264777, NM(4088), SITE(172583), t264778, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t264779[] = {get(i_109958, NM(492), SITE(172584)), Value(61.0)}; call(G.hash_268, undefined, t264779, uint32_t(2)); }))))), Value(2.0)})}; invoke(t264775, NM(1103), SITE(172585), t264776, uint32_t(1)); }); });
(void)({ Value t264781; t264781 = ({ const Value t264782 = self; const Value t264783 = get(t264782, NM(2089), SITE(172586)); if (t264783.none()) goto L264780; ({ const Value t264784[] = {made(SHAPE(2610), {get(self, NM(174), SITE(172587)), k_109976, name_109974, ({ const Value t264785 = self; ({ const Value t264786[] = {Value(134.0), get(T6_109959, NM(7), SITE(172588)), get(i_109958, NM(493), SITE(172589)), Value(4.0)}; invoke(t264785, NM(4088), SITE(172590), t264786, uint32_t(4)); }); }), Value(({ Value t264787 = get(T6_109959, NM(7), SITE(172591)); (num(t264787) - num(get(self, NM(1911), SITE(172592)))); })), get(i_109958, NM(493), SITE(172593)), get(e_109956, NM(1991), SITE(172594))})}; call(t264783, t264782, t264784, uint32_t(1)); }); }); L264780: t264781; });
}
}
}
}
}
}
}
for (Walk t264788(({ Arr* t264789 = array(1); spread(t264789, ({ const Value t264790 = get(self, NM(4067), SITE(172595)); invoke(t264790, NM(112), SITE(172596), nullptr, uint32_t(0)); })); Value{t264789}; })); t264788.next();) { Value id_109977 = t264788.now();
if (truthy(({ const Value t264795 = ({ const Value t264791 = regex(TX(14500), ""); ({ const Value t264792[] = {id_109977}; invoke(t264791, NM(72), SITE(172597), t264792, uint32_t(1)); }); }); !truthy(t264795) ? t264795 : Value(!truthy(({ const Value t264793 = now4_109957; ({ const Value t264794[] = {id_109977}; invoke(t264793, NM(84), SITE(172598), t264794, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264796 = get(self, NM(4067), SITE(172599)); ({ const Value t264797[] = {id_109977}; invoke(t264796, NM(115), SITE(172600), t264797, uint32_t(1)); }); });
}
}
return undefined;
}
// function 160598
Value w19057(const Call& c) { (void)c;   const Value i_109958 = c.fn->held_()[0]; const Value T6_109959 = c.fn->held_()[1];  Value q3_109973 = c[0]; 
return Value(((equal(get(q3_109973, NM(478), SITE(172601)), TX(14517)) && ({ double t264799 = std::fabs(({ Value t264798 = get(q3_109973, NM(103), SITE(172602)); (num(t264798) - num(get(i_109958, NM(103), SITE(172603)))); })); (t264799 < (num(get(T6_109959, NM(527), SITE(172604))) / 2.0)); })) && ({ Value t264800 = get(q3_109973, NM(493), SITE(172605)); less(t264800, Value((num(get(i_109958, NM(493), SITE(172606))) - 60.0)), 1); })));
}
// guests 160987
Value w19097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110115 = c[0]; Value state4_110116 = c[1]; 
if (truthy(({ const Value t265348 = get(self, NM(1126), SITE(173095)); truthy(t265348) ? t265348 : Value(less(get(self, NM(450), SITE(173096)), Value(0.1), 0)); }))) {
{
(void)({ const Value t265349 = get(self, NM(1508), SITE(173097)); invoke(t265349, NM(530), SITE(173098), nullptr, uint32_t(0)); });
(void)({ const Value t265350 = null; set(self, NM(484), t265350, SITE(173099)); t265350; });
return undefined;
}
}
if (truthy(list5_110115)) {
{
for (Walk t265351(list5_110115); t265351.next();) { Value g_110122 = t265351.now();
{
Box* q2_110123 = box(({ const Value t265352 = get(self, NM(1508), SITE(173100)); ({ const Value t265353[] = {g_110122}; invoke(t265352, NM(75), SITE(173101), t265353, uint32_t(1)); }); }));
if (!truthy(q2_110123->v)) {
(void)({ const Value t265354 = get(self, NM(1508), SITE(173102)); ({ const Value t265355[] = {g_110122, (q2_110123->v = made(SHAPE(2626), {Value((less(({ const Value t265356 = self; invoke(t265356, NM(1383), SITE(173103), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t265357 = self; invoke(t265357, NM(1383), SITE(173104), nullptr, uint32_t(0)); }))))}))}; invoke(t265354, NM(76), SITE(173105), t265355, uint32_t(2)); }); });
}
Value C8_110124 = Value(function(w19098, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110123), 0), self}, 2));
if (((!truthy(get(q2_110123->v, NM(664), SITE(173106))) && less(get(g_110122, NM(296), SITE(173107)), Value(9.0), 0)) && less(get(g_110122, NM(174), SITE(173108)), Value(0.0), 0))) {
{
(void)({ const bool t265358 = true; set(q2_110123->v, NM(664), Value(t265358), SITE(173109)); t265358; });
(void)({ const Value t265359[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C8_110124, undefined, t265359, uint32_t(3)); });
}
}
if (truthy(get(g_110122, NM(2202), SITE(173110)))) {
(void)({ Value t265364 = q2_110123->v; ({ const bool t265363 = ({ Value t265362 = q2_110123->v; ({ const bool t265361 = ({ const bool t265360 = true; set(q2_110123->v, NM(442), Value(t265360), SITE(173111)); t265360; }); set(t265362, NM(636), Value(t265361), SITE(173112)); t265361; }); }); set(t265364, NM(143), Value(t265363), SITE(173113)); t265363; }); });
}
if (((!truthy(get(q2_110123->v, NM(143), SITE(173114))) && less(get(g_110122, NM(174), SITE(173115)), Value(0.6), 1)) && !truthy(get(g_110122, NM(1135), SITE(173116))))) {
{
(void)({ const bool t265365 = true; set(q2_110123->v, NM(143), Value(t265365), SITE(173117)); t265365; });
(void)({ const Value t265366[] = {TX(1580), Value(0.0), Value((-14.0))}; call(C8_110124, undefined, t265366, uint32_t(3)); });
(void)({ const Value t265367[] = {(less(({ const Value t265368 = self; invoke(t265368, NM(1383), SITE(173118), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), add(Value(1.4), ({ const Value t265369 = self; invoke(t265369, NM(1383), SITE(173119), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110124, undefined, t265367, uint32_t(3)); });
}
}
if (truthy(({ const Value t265373 = ({ const Value t265372 = ({ const Value t265370 = get(q2_110123->v, NM(143), SITE(173120)); !truthy(t265370) ? t265370 : Value(!truthy(get(q2_110123->v, NM(636), SITE(173121)))); }); !truthy(t265372) ? t265372 : Value(({ Value t265371 = get(g_110122, NM(174), SITE(173122)); less(t265371, add(Value(24.0), get(q2_110123->v, NM(550), SITE(173123))), 1); })); }); !truthy(t265373) ? t265373 : Value(!truthy(get(g_110122, NM(1135), SITE(173124)))); }))) {
{
(void)({ const bool t265374 = true; set(q2_110123->v, NM(636), Value(t265374), SITE(173125)); t265374; });
if (less(({ const Value t265375 = self; invoke(t265375, NM(1383), SITE(173126), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t265376 = self; ({ const Value t265377[] = {TX(1589), Value(0.0), Value((-20.0)), made(SHAPE(2574), {Value(0.5), Value(0.3)})}; invoke(t265376, NM(4023), SITE(173127), t265377, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t265378 = !truthy(get(q2_110123->v, NM(442), SITE(173128))); !t265378 ? Value(t265378) : get(g_110122, NM(1135), SITE(173129)); }))) {
{
(void)({ const bool t265379 = true; set(q2_110123->v, NM(442), Value(t265379), SITE(173130)); t265379; });
(void)({ const Value t265380[] = {(less(({ const Value t265381 = self; invoke(t265381, NM(1383), SITE(173131), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), Value(0.0), Value((-12.0))}; call(C8_110124, undefined, t265380, uint32_t(3)); });
(void)({ const Value t265382[] = {TX(1597), Value(0.9), Value((-14.0))}; call(C8_110124, undefined, t265382, uint32_t(3)); });
(void)({ const Value t265383[] = {TX(5030), Value(2.6), Value((-14.0))}; call(C8_110124, undefined, t265383, uint32_t(3)); });
}
}
}
}
for (Walk t265384(({ const Value t265385 = get(self, NM(1508), SITE(173132)); invoke(t265385, NM(112), SITE(173133), nullptr, uint32_t(0)); })); t265384.next();) { Value g_110128 = t265384.now();
if (!truthy(({ const Value t265386 = list5_110115; ({ const Value t265387[] = {g_110128}; invoke(t265386, NM(443), SITE(173134), t265387, uint32_t(1)); }); }))) {
(void)({ const Value t265388 = get(self, NM(1508), SITE(173135)); ({ const Value t265389[] = {g_110128}; invoke(t265388, NM(115), SITE(173136), t265389, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110117 = (equal(state4_110116, TX(530)) || equal(state4_110116, TX(1104)));
if ((busy3_110117 && !truthy(get(self, NM(484), SITE(173137))))) {
(void)({ const Value t265392 = made(SHAPE(2627), {({ Value t265391 = add(get(self, NM(174), SITE(173138)), Value(6.0)); add(t265391, Value((6.0 * num(({ const Value t265390 = self; invoke(t265390, NM(1383), SITE(173139), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(484), t265392, SITE(173140)); t265392; });
}
Value o_110118 = get(self, NM(484), SITE(173141));
if ((((!truthy(o_110118) || !busy3_110117) || ({ Value t265393 = get(self, NM(174), SITE(173142)); less(t265393, get(o_110118, NM(113), SITE(173143)), 0); })) || less(get(o_110118, NM(126), SITE(173144)), Value(3.0), 1))) {
return undefined;
}
({ const Value t265394 = o_110118; const Value t265396 = get(t265394, NM(126), SITE(173145)); const double t265397 = (num(t265396) + 1.0); set(t265394, NM(126), Value(t265397), SITE(173146)); t265397; });
(void)({ const Value t265400 = ({ Value t265399 = add(get(self, NM(174), SITE(173147)), Value(16.0)); add(t265399, Value((30.0 * num(({ const Value t265398 = self; invoke(t265398, NM(1383), SITE(173148), nullptr, uint32_t(0)); }))))); }); set(o_110118, NM(113), t265400, SITE(173149)); t265400; });
double side8_110119 = (less(({ const Value t265401 = self; invoke(t265401, NM(1383), SITE(173150), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110120 = Value(function(w19099, "C7", 3, {Value(side8_110119), self}, 2)); double stay_110121 = (18.0 + (40.0 * num(({ const Value t265402 = self; invoke(t265402, NM(1383), SITE(173151), nullptr, uint32_t(0)); }))));
(void)({ const Value t265403[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C7_110120, undefined, t265403, uint32_t(3)); });
(void)({ const Value t265404[] = {TX(1580), Value(6.6), Value((-14.0))}; call(C7_110120, undefined, t265404, uint32_t(3)); });
(void)({ const Value t265405[] = {TX(1519), Value(8.4), Value((-12.0))}; call(C7_110120, undefined, t265405, uint32_t(3)); });
if (less(({ const Value t265406 = self; invoke(t265406, NM(1383), SITE(173152), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t265407 = self; ({ const Value t265408[] = {TX(1589), Value(14.0), Value((-20.0)), made(SHAPE(2628), {Value(0.5), Value(0.3), TX(3636)})}; invoke(t265407, NM(4023), SITE(173153), t265408, uint32_t(4)); }); });
}
(void)({ const Value t265409[] = {TX(1618), Value(stay_110121), Value((-12.0))}; call(C7_110120, undefined, t265409, uint32_t(3)); });
(void)({ const Value t265410[] = {TX(1597), Value((stay_110121 + 0.9)), Value((-14.0))}; call(C7_110120, undefined, t265410, uint32_t(3)); });
(void)({ const Value t265411[] = {TX(5030), Value((stay_110121 + 2.6)), Value((-14.0))}; call(C7_110120, undefined, t265411, uint32_t(3)); });
return undefined;
}
// step 161865
Value w19190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_110499 = c[0]; 
if (!equal(on14_110499, Value(!!truthy(get(self, NM(220), SITE(174361)))))) {
{
(void)({ const Value t266642 = on14_110499; set(self, NM(220), t266642, SITE(174362)); t266642; });
(void)({ const Value t266643 = self; ({ const Value t266644[] = {Value((truthy(on14_110499) ? 0.5 : 0.12))}; invoke(t266643, NM(639), SITE(174363), t266644, uint32_t(1)); }); });
(void)({ const Value t266646 = ({ const Value t266645 = self; invoke(t266645, NM(2212), SITE(174364), nullptr, uint32_t(0)); }); set(self, NM(12), t266646, SITE(174365)); t266646; });
}
}
Value ok2_110500 = ({ const Value t266648 = ({ const Value t266647 = get(get(self, NM(140), SITE(174366)), NM(2205), SITE(174367)); !truthy(t266647) ? t266647 : Value(equal(get(get(get(self, NM(140), SITE(174368)), NM(2205), SITE(174369)), NM(777), SITE(174370)), TX(14432))); }); !truthy(t266648) ? t266648 : Value(less(get(self, NM(702), SITE(174371)), Value(0.0), 1)); });
if (truthy(({ const Value t266652 = get(self, NM(219), SITE(174372)); !truthy(t266652) ? t266652 : Value(((!truthy(ok2_110500) || ({ Value t266649 = get(get(self, NM(219), SITE(174373)), NM(2205), SITE(174374)); !equal(t266649, get(get(self, NM(140), SITE(174375)), NM(2205), SITE(174376))); })) || (!truthy(on14_110499) && (({ Value t266651 = ({ const Value t266650 = self; invoke(t266650, NM(2212), SITE(174377), nullptr, uint32_t(0)); }); (num(t266651) - num(get(self, NM(12), SITE(174378)))); }) > 6.0)))); }))) {
return ({ const Value t266653 = self; invoke(t266653, NM(1150), SITE(174379), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_110499) || !truthy(ok2_110500)) || ({ Value t266655 = ({ const Value t266654 = self; invoke(t266654, NM(2212), SITE(174380), nullptr, uint32_t(0)); }); less(t266655, get(self, NM(1683), SITE(174381)), 0); }))) {
{
if (truthy(on14_110499)) {
return undefined;
}
(void)({ const double t266659 = ({ Value t266658 = ({ const Value t266656 = get(self, NM(12), SITE(174382)); !t266656.none() ? t266656 : Value(0.0); }); Jmin(num(t266658), num(({ const Value t266657 = self; invoke(t266657, NM(2212), SITE(174383), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t266659), SITE(174384)); t266659; });
return undefined;
}
}
(void)({ const Value t266661 = ({ const Value t266660 = self; invoke(t266660, NM(2212), SITE(174385), nullptr, uint32_t(0)); }); set(self, NM(12), t266661, SITE(174386)); t266661; });
if (!truthy(get(self, NM(100), SITE(174387)))) {
{
(void)({ const Value t266662 = self; invoke(t266662, NM(818), SITE(174388), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_110501 = ({ const Value t266663 = self; invoke(t266663, NM(756), SITE(174389), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(174396))) ? ({ Value t266664 = get(a2_110501, NM(81), SITE(174390)); less(t266664, Value((num(get(get(a2_110501, NM(806), SITE(174391)), NM(103), SITE(174392))) - 3.0)), 0); }) : ({ Value t266665 = get(a2_110501, NM(806), SITE(174393)); !equal(t266665, get(get(self, NM(219), SITE(174394)), NM(806), SITE(174395))); }))) {
(void)({ const Value t266666 = self; ({ const Value t266667[] = {get(a2_110501, NM(806), SITE(174397))}; invoke(t266666, NM(1103), SITE(174398), t266667, uint32_t(1)); }); });
}
return undefined;
}
// function 162342
Value w19296(const Call& c) { (void)c;     Value x_110799 = c[0]; Value y_110800 = c[1]; 
return Value((({ Value t267534 = get(element(x_110799, 1.0), NM(91), SITE(175065)); less(t267534, get(element(y_110800, 1.0), NM(91), SITE(175066)), 0); }) ? (-1.0) : 1.0));
}
// go4 162581
Value f19325(Value to2_110894, double v_110895) { if (missing(v_110895)) v_110895 = 1.25; 
return made(SHAPE(2657), {to2_110894, Value(v_110895)});
}
// box11 163441
Value f19376(Value a2_111267, double b_111268, double c2_111269, double d_111270, Value f3_111271, double lw_111272, Value x_111256) { Globals& G = *now_; if (missing(lw_111272)) lw_111272 = 0.9; 
(void)({ const Value t268969 = x_111256; invoke(t268969, NM(119), SITE(176255), nullptr, uint32_t(0)); });
(void)({ const Value t268970 = x_111256; ({ const Value t268971[] = {a2_111267, Value(b_111268), Value(c2_111269), Value(d_111270)}; invoke(t268970, NM(120), SITE(176256), t268971, uint32_t(4)); }); });
(void)({ const Value t268972 = f3_111271; set(x_111256, NM(27), t268972, SITE(176257)); t268972; });
(void)({ const Value t268973 = x_111256; invoke(t268973, NM(204), SITE(176258), nullptr, uint32_t(0)); });
if (truthy(lw_111272)) {
{
(void)({ const Value t268974 = G.INK8_5404; set(x_111256, NM(289), t268974, SITE(176259)); t268974; });
(void)({ const double t268975 = lw_111272; set(x_111256, NM(290), Value(t268975), SITE(176260)); t268975; });
(void)({ const Value t268976 = x_111256; invoke(t268976, NM(291), SITE(176261), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dry 163801
Value w19416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111401 = get(self, NM(501), SITE(176713));
return ({ const Value t269481 = ({ const Value t269480 = get(self, NM(1259), SITE(176714)); truthy(t269480) ? t269480 : Value(!truthy(h4_111401)); }); truthy(t269481) ? t269481 : Value(!((((((less(get(h4_111401, NM(489), SITE(176715)), Value(0.02), 1) || less(get(h4_111401, NM(754), SITE(176716)), Value(0.13), 1)) || less(get(h4_111401, NM(1385), SITE(176717)), Value(0.02), 1)) || less(get(h4_111401, NM(3172), SITE(176718)), Value(0.02), 1)) || less(get(h4_111401, NM(1368), SITE(176719)), Value(0.02), 1)) || less(get(h4_111401, NM(1278), SITE(176720)), Value(0.1), 1)) || less(get(h4_111401, NM(578), SITE(176721)), Value((-4.0)), 0))); });
}
// lamp8 164003
Value f19443(Value q2_111603, Value L5_111527, Value lit8_111531, double hazy2_111535) { Globals& G = *now_; 
return ({ const Value t269968[] = {({ const Value t269969[] = {({ const Value t269970[] = {({ const Value t269971 = L5_111527; ({ const Value t269972[] = {({ const Value t269973[] = {q2_111603, Value(0.86)}; call(G.dim14_5424, undefined, t269973, uint32_t(2)); })}; invoke(t269971, NM(193), SITE(177146), t269972, uint32_t(1)); }); }), q2_111603, lit8_111531}; call(G.mixc3_2555, undefined, t269970, uint32_t(3)); }), get(L5_111527, NM(579), SITE(177147)), Value(hazy2_111535)}; call(G.mixc3_2555, undefined, t269969, uint32_t(3)); })}; call(G.css2_2554, undefined, t269968, uint32_t(1)); });
}
// flat12 164349
Value w19492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_111917 = c[0]; 
return ({ const Value t270585[] = {({ const Value t270586 = self; ({ const Value t270587[] = {q2_111917}; invoke(t270586, NM(3170), SITE(177667), t270587, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270585, uint32_t(1)); });
}
// function 164392
Value w19498(const Call& c) { (void)c;   const Value c2_111895 = c.fn->held_()[0]; const Value finish2_111892 = c.fn->held_()[1]; const double m3_111912 = num(c.fn->held_()[2]); const double foot8_111911 = num(c.fn->held_()[3]); const Value box11_111896 = c.fn->held_()[4]; const Value K2_111894 = c.fn->held_()[5]; const Value s2_111898 = c.fn->held_()[6]; const Value k_111893 = c.fn->held_()[7];  const Value t270601 = listOf(c[0]); Value a2_111939 = element(t270601, 0.0); Value b_111940 = element(t270601, 1.0); Value i_111941 = c[1]; 
return (truthy(i_111941) ? ({ const Value t270602 = c2_111895; ({ Arr* t270603 = array(1); spread(t270603, f19496(a2_111939, b_111940, finish2_111892, m3_111912, foot8_111911, box11_111896, K2_111894, s2_111898, k_111893)); const Value t270603r = invoke(t270602, NM(276), SITE(177676), t270603->a, uint32_t(t270603->n)); keep(t270603); t270603r; }); }) : ({ const Value t270604 = c2_111895; ({ Arr* t270605 = array(1); spread(t270605, f19496(a2_111939, b_111940, finish2_111892, m3_111912, foot8_111911, box11_111896, K2_111894, s2_111898, k_111893)); const Value t270605r = invoke(t270604, NM(326), SITE(177677), t270605->a, uint32_t(t270605->n)); keep(t270605); t270605r; }); }));
}
// far6 164507
Value w19512(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112007 = c[0]; 
return Value((num(m3_112007) / (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// function 166732
Value w19684(const Call& c) { (void)c;   const Value door5_112802 = c.fn->held_()[0]; const Value q2_112811 = c.fn->held_()[1];  Value a2_112813 = c[0]; Value i_112814 = c[1]; 
return add(a2_112813, Value((equal(i_112814, door5_112802) ? 0.0 : (truthy(({ const Value t273316 = ({ const Value t273313 = ({ const Value t273310 = regex(TX(14679), ""); ({ const Value t273311[] = {get(i_112814, NM(83), SITE(180291))}; invoke(t273310, NM(72), SITE(180292), t273311, uint32_t(1)); }); }); !truthy(t273313) ? t273313 : Value(({ Value t273312 = get(i_112814, NM(103), SITE(180293)); less(t273312, add(q2_112811, Value(60.0)), 0); })); }); !truthy(t273316) ? t273316 : Value(({ Value t273315 = ({ const Value t273314 = get(i_112814, NM(101), SITE(180294)); !t273314.none() ? t273314 : get(i_112814, NM(103), SITE(180295)); }); less(t273315, Value((num(q2_112811) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t273309 = ({ const Value t273307 = ({ const Value t273304 = regex(TX(14678), ""); ({ const Value t273305[] = {get(i_112814, NM(83), SITE(180287))}; invoke(t273304, NM(72), SITE(180288), t273305, uint32_t(1)); }); }); !truthy(t273307) ? t273307 : Value(({ Value t273306 = get(i_112814, NM(103), SITE(180289)); less(t273306, Value((num(q2_112811) - 80.0)), 1); })); }); !truthy(t273309) ? t273309 : Value(({ Value t273308 = get(i_112814, NM(103), SITE(180290)); less(t273308, add(q2_112811, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// blind 166969
Value w19706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_112852 = ({ Value t273582; t273582 = ({ const Value t273584 = ({ const Value t273583 = get(self, NM(2529), SITE(180678)); if (t273583.none()) goto L273581; get(t273583, NM(219), SITE(180679)); }); if (t273584.none()) goto L273581; get(t273584, NM(1912), SITE(180680)); }); L273581: t273582; });
return Value(((equal(p_112852, TX(2896)) || equal(p_112852, TX(2895))) && !truthy(({ const Value t273592 = ({ Value t273586; t273586 = ({ const Value t273588 = ({ const Value t273587 = self; invoke(t273587, NM(1713), SITE(180681), nullptr, uint32_t(0)); }); if (t273588.none()) goto L273585; get(t273588, NM(220), SITE(180682)); }); L273585: t273586; }); !truthy(t273592) ? t273592 : Value(!less(({ Value t273590; t273590 = ({ const Value t273591 = get(self, NM(1063), SITE(180683)); if (t273591.none()) goto L273589; get(t273591, NM(152), SITE(180684)); }); L273589: t273590; }), Value(0.05), 1)); }))));
}
// line 167526
Value w19756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113073 = c[0]; Value e_113074 = c[1]; Value y_113075 = c[2]; Value m3_113076 = c[3]; 
Value cab3_113077 = ({ const Value t274517 = ({ const Value t274515 = get(get(global(NM(5), SITE(181840)), NM(6), SITE(181841)), NM(18), SITE(181842)); ({ const Value t274516[] = {TX(5117)}; invoke(t274515, NM(2082), SITE(181843), t274516, uint32_t(1)); }); }); !truthy(t274517) ? t274517 : get(self, NM(1595), SITE(181844)); }); Value x_113078 = (truthy(cab3_113077) ? Value(({ double t274520 = (num(e_113074) - 210.0); Jmin(t274520, num(({ const Value t274518 = get(self, NM(1595), SITE(181845)); ({ const Value t274519[] = {l_113073, Value((num(y_113075) - 17.0)), e_113074, y_113075, Value(1.0)}; invoke(t274518, NM(735), SITE(181846), t274519, uint32_t(5)); }); }))); })) : l_113073);
return made(SHAPE(2511), {x_113078, Value((num(e_113074) - num(x_113078))), y_113075, Value((num(e_113074) - num((truthy(m3_113076) ? (truthy(cab3_113077) ? Value(Jmin(num(x_113078), num(({ const Value t274521 = get(self, NM(1595), SITE(181847)); ({ const Value t274522[] = {m3_113076, Value((num(y_113075) - 17.0)), x_113078, y_113075, Value(1.0)}; invoke(t274521, NM(735), SITE(181848), t274522, uint32_t(5)); }); })))) : m3_113076) : x_113078))))});
}
// function 168269
Value w19836(const Call& c) { (void)c;   const Value b_113436 = c.fn->held_()[0]; Box* i_113449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_113465 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_113468 = c[0]; 
return Value(({ Value t275762 = get(q2_113468, NM(80), SITE(183250)); equal(t275762, element(b_113436, ({ Value t275761 = add(i_113449->v, Value(1.0)); add(t275761, Value((num(k_113465->v) * 2.0))); }))); }));
}
// no 169050
Value w19920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t276656 = self; invoke(t276656, NM(2161), SITE(184018), nullptr, uint32_t(0)); }))));
}
// function 169168
Value w19940(const Call& c) { (void)c;     Value b_113892 = c[0]; Value i_113893 = c[1]; 
return (truthy(({ const Value t276888 = get(b_113892, NM(3025), SITE(184229)); truthy(t276888) ? t276888 : Value(less(get(b_113892, NM(114), SITE(184230)), Value(0.3), 1)); })) ? i_113893 : Value((-1.0)));
}
// function 169438
Value w19964(const Call& c) { (void)c;      
return undefined;
}
// log 171220
Value w20076(const Call& c) { (void)c;     Value x_114404 = c[0]; Value k_114405 = c[1]; 
return (equal(k_114405, TX(1679)) ? TX(15033) : TX(15034));
}
// then 171343
Value w20114(const Call& c) { (void)c;     Value x_114435 = c[0]; Value k_114436 = c[1]; 
return ({ Arr* t278532 = array(4); spread(t278532, (equal(k_114436, TX(15165)) ? listed({listed({TX(3051), TX(15171), TX(15172)}), listed({TX(2), TX(15173)}), listed({TX(3051), TX(15174), TX(15160)})}) : listed({listed({TX(2), TX(15175)}), listed({TX(3051), TX(15176), TX(15160)}), listed({TX(3051), TX(15177), TX(15160)})}))); t278532->push(listed({TX(248), TX(637)})); t278532->push(listed({TX(2), TX(15178)})); t278532->push(listed({TX(15179), TX(15180), TX(15181)})); Value{t278532}; });
}
// log 171618
Value w20205(const Call& c) { (void)c;     Value x_114516 = c[0]; Value k_114517 = c[1]; 
return glue({TX(15521), (equal(k_114517, TX(3231)) ? TX(15522) : TX(15523))});
}
// none 171950
Value w20295(const Call& c) { (void)c;      
return TX(15894);
}
// groundOf 172867
Value w20416(const Call& c) { (void)c;     Value e_114806 = c[0]; 
return (truthy(({ Value t278936; t278936 = ({ const Value t278937 = e_114806; if (t278937.none()) goto L278935; get(t278937, NM(754), SITE(186537)); }); L278935: t278936; })) ? TX(14618) : ({ const Value t278934 = ({ Value t278929; t278929 = ({ const Value t278930 = e_114806; if (t278930.none()) goto L278928; get(t278930, NM(640), SITE(186535)); }); L278928: t278929; }); truthy(t278934) ? t278934 : (truthy(({ Value t278932; t278932 = ({ const Value t278933 = e_114806; if (t278933.none()) goto L278931; get(t278933, NM(57), SITE(186536)); }); L278931: t278932; })) ? TX(3991) : TX(2)); }));
}
// show 173374
Value w20511(const Call& c) { (void)c;     Value s2_114972 = c[0]; Value t279256 = c[1]; if (t279256.undef()) t279256 = Value(4.0); Value n3_114973 = t279256; 
return made(SHAPE(2821), {TX(767), n3_114973, glue({TX(15949), n3_114973, TX(15950)}), Value(true)});
}
// title 173441
Value w20528(const Call& c) { (void)c;      
return TX(15959);
}
// sponsor 174007
Value w20664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115234 = c[0]; Value k_115235 = c[1]; 
(void)({ const Value t280101[] = {s2_115234}; call(G.free2_5897, undefined, t280101, uint32_t(1)); });
Value o_115236 = ({ Value t280102 = get(s2_115234, NM(2144), SITE(187367)); element(t280102, num(k_115235)); });
(void)({ const Value t280103[] = {({ const Value t280104 = o_115236; !truthy(t280104) ? t280104 : Value(less(lengthOf(get(s2_115234, NM(2145), SITE(187368)), SITE(187369)), Value(2.0), 0)); }), TX(16107)}; call(G.need2_5896, undefined, t280103, uint32_t(2)); });
(void)({ const Value t280105 = get(s2_115234, NM(2145), SITE(187370)); ({ const Value t280106[] = {o_115236}; invoke(t280105, NM(2), SITE(187371), t280106, uint32_t(1)); }); });
(void)({ const Value t280107 = Value(array()); set(s2_115234, NM(2144), t280107, SITE(187372)); t280107; });
(void)f5767(s2_115234, get(o_115236, NM(145), SITE(187373)), TX(3504));
(void)({ const Value t280108[] = {s2_115234, glue({({ const Value t280109[] = {get(o_115236, NM(1625), SITE(187374))}; call(G.cap3_5783, undefined, t280109, uint32_t(1)); }), TX(16108), ({ const Value t280115 = ({ Value t280114 = made(SHAPE(2807), {TX(12533), TX(15915)}); element(t280114, ({ const Value t280110[] = {({ Value t280112; t280112 = ({ const Value t280113 = element(get(s2_115234, NM(1508), SITE(187375)), 0.0); if (t280113.none()) goto L280111; get(t280113, NM(495), SITE(187376)); }); L280111: t280112; })}; call(G.kindOf8_5733, undefined, t280110, uint32_t(1)); })); }); truthy(t280115) ? t280115 : TX(78); }), TX(16109), (truthy(({ const Value t280117 = regex(TX(16111), ""); ({ const Value t280118[] = {get(o_115236, NM(39), SITE(187379))}; invoke(t280117, NM(72), SITE(187380), t280118, uint32_t(1)); }); })) ? get(o_115236, NM(39), SITE(187377)) : add(TX(16110), ({ const Value t280116[] = {get(o_115236, NM(39), SITE(187378))}; call(G.low6_5784, undefined, t280116, uint32_t(1)); }))), TX(16112), get(o_115236, NM(1081), SITE(187381)), TX(16113), ({ const Value t280119[] = {get(o_115236, NM(145), SITE(187382))}; call(G.money_5709, undefined, t280119, uint32_t(1)); }), TX(16114), ({ const Value t280120[] = {Value(({ Value t280121 = get(o_115236, NM(1075), SITE(187383)); (num(t280121) - num(get(o_115236, NM(145), SITE(187384)))); }))}; call(G.money_5709, undefined, t280120, uint32_t(1)); }), TX(16115)})}; call(G.note_5786, undefined, t280108, uint32_t(2)); });
return undefined;
}
// function 175549
Value w20792(const Call& c) { (void)c;   const Value s2_115506 = c.fn->held_()[0]; const Value x_115514 = c.fn->held_()[1];  Value r4_115515 = c[0]; 
Value m3_115516 = f5872(s2_115506, get(x_115514, NM(152), SITE(188237)), r4_115515);
return Value((!truthy(get(m3_115516, NM(442), SITE(188238))) || !truthy(({ const Value t281035 = regex(TX(16304), ""); ({ const Value t281036[] = {get(m3_115516, NM(442), SITE(188239))}; invoke(t281035, NM(72), SITE(188240), t281036, uint32_t(1)); }); }))));
}
// mixc15 176387
Value w21024(const Call& c) { (void)c;     Value a2_116005 = c[0]; Value b_116006 = c[1]; Value u_116007 = c[2]; 
return ({ const Value t282955 = a2_116005; ({ const Value t282956[] = {Value(function(w21025, "", 2, {b_116006, u_116007}, 2))}; invoke(t282955, NM(16), SITE(190403), t282956, uint32_t(1)); }); });
}
// pumping 176842
Value w21069(const Call& c) { (void)c;     Value t_116096 = c[0]; Value s2_116097 = c[1]; 
return (({ Value t283139 = get(s2_116097, NM(804), SITE(190612)); !equal(t283139, ({ 0.0; undefined; })); }) ? get(s2_116097, NM(804), SITE(190611)) : Value((Jmod(num(t_116096), 53.0) > 43.0)));
}
// Hall 176847
Value w21070(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6021;
}
// things 177454
Value w21177(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6105;
}
// covered 177745
Value w21207(const Call& c) { Globals& G = *now_; (void)c;     Value p_116409 = c[0]; Value t283939 = c[1]; if (t283939.undef()) t283939 = Value(object()); Value s2_116410 = t283939; 
(void)({ const Value t283940 = p_116409; ({ const Value t283941[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t283940, NM(239), SITE(191281), t283941, uint32_t(3)); }); });
for (Walk t283942(listed({Value(0.24), Value(0.92)})); t283942.next();) { Value a2_116411 = t283942.now();
{
(void)({ const Value t283943 = p_116409; ({ const Value t283944[] = {listed({listed({a2_116411, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4377), Value(0.05)}; invoke(t283943, NM(570), SITE(191282), t283944, uint32_t(3)); }); });
(void)({ const Value t283945 = p_116409; ({ const Value t283946[] = {a2_116411, Value(0.04), Value(0.04), G.IRON_6072}; invoke(t283945, NM(171), SITE(191283), t283946, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116410, NM(294), SITE(191284)))) {
{
(void)({ const Value t283947 = p_116409; ({ const Value t283948[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4377), Value(0.07)}; invoke(t283947, NM(570), SITE(191285), t283948, uint32_t(3)); }); });
(void)({ const Value t283949 = p_116409; ({ const Value t283950[] = {Value(0.58), Value(0.92), Value(function(w21208, "", 1, {}, 2))}; invoke(t283949, NM(664), SITE(191286), t283950, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t283951 = p_116409; ({ const Value t283952[] = {TX(16841), ({ const Value t283953 = p_116409; ({ const Value t283954[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16842)}), listed({Value(0.5), G.SHEET3_6071}), listed({Value(1.0), TX(6497)})}; invoke(t283953, NM(127), SITE(191287), t283954, uint32_t(7)); }); })}; invoke(t283951, NM(550), SITE(191288), t283952, uint32_t(2)); }); });
(void)({ const Value t283955[] = {p_116409, listed({TX(16843), TX(16844), TX(16845), TX(16846), TX(16847)})}; call(G.folds_6081, undefined, t283955, uint32_t(2)); });
(void)({ const Value t283956 = p_116409; ({ const Value t283957[] = {Value(0.58), Value(0.9), Value(function(w21209, "", 1, {}, 2)), Value(0.03)}; invoke(t283956, NM(664), SITE(191289), t283957, uint32_t(4)); }); });
return undefined;
}
// function 178111
Value w21230(const Call& c) { (void)c;   const Value up6_116485 = c.fn->held_()[0]; const Value deck4_116487 = c.fn->held_()[1]; const Value G22_116484 = c.fn->held_()[2];  Value p2_116489 = c[0]; 
Value h4_116490 = ({ double t284174 = (num(up6_116485) - num(deck4_116487)); add(Value(t284174), get(G22_116484, NM(796), SITE(191405))); });
(void)({ const Value t284175 = p2_116489; ({ const Value t284176[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16900)}; invoke(t284175, NM(61), SITE(191406), t284176, uint32_t(5)); }); });
(void)({ const Value t284177 = p2_116489; ({ const Value t284178[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_116490) * 0.55)), TX(4289)}; invoke(t284177, NM(61), SITE(191407), t284178, uint32_t(5)); }); });
(void)({ const Value t284179 = p2_116489; ({ const Value t284180[] = {Value((-0.02)), Value((num(h4_116490) * 0.5)), Value(0.04), Value(((num(h4_116490) * 0.5) - 0.03)), TX(16901)}; invoke(t284179, NM(61), SITE(191408), t284180, uint32_t(5)); }); });
(void)({ const Value t284181 = p2_116489; ({ const Value t284182[] = {Value((-0.06)), Value((num(h4_116490) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t284181, NM(61), SITE(191409), t284182, uint32_t(5)); }); });
return undefined;
}
// function 178535
Value w21308(const Call& c) { (void)c;   const Value P15_116697 = c.fn->held_()[0];  Value p_116701 = c[0]; 
return ({ const Value t284643 = p_116701; ({ const Value t284644[] = {Value((num(get(P15_116697, NM(715), SITE(191798))) - 0.3)), Value(1.2), Value(function(w21309, "", 1, {}, 2))}; invoke(t284643, NM(664), SITE(191799), t284644, uint32_t(3)); }); });
}
// function 178588
Value w21327(const Call& c) { (void)c;   const Value P15_116737 = c.fn->held_()[0]; const Value t_116740 = c.fn->held_()[1];  Value p_116741 = c[0]; 
return ({ const Value t284760 = p_116741; ({ const Value t284761[] = {add(get(P15_116737, NM(715), SITE(191884)), Value(0.36)), Value(1.5), Value(function(w21328, "", 1, {t_116740}, 2))}; invoke(t284760, NM(664), SITE(191885), t284761, uint32_t(3)); }); });
}
// function 179213
Value w21431(const Call& c) { (void)c;   Box* s2_116896 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116896->v = Value(Jmod((num(s2_116896->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179440
Value w21463(const Call& c) { (void)c;     Value p2_116975 = c[0]; 
for (Walk t285494(listed({Value((-0.2)), Value(0.22)})); t285494.next();) { Value a2_116976 = t285494.now();
(void)({ const Value t285495 = p2_116975; ({ const Value t285496[] = {a2_116976, Value(0.08), Value(0.08), TX(652)}; invoke(t285495, NM(171), SITE(192422), t285496, uint32_t(4)); }); });
}
(void)({ const Value t285497 = p2_116975; ({ const Value t285498[] = {TX(17053), TX(4218)}; invoke(t285497, NM(550), SITE(192423), t285498, uint32_t(2)); }); });
(void)({ const Value t285499 = p2_116975; ({ const Value t285500[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4290)}; invoke(t285499, NM(61), SITE(192424), t285500, uint32_t(5)); }); });
(void)({ const Value t285501 = p2_116975; ({ const Value t285502[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(652)}; invoke(t285501, NM(61), SITE(192425), t285502, uint32_t(5)); }); });
{ double n3_116977 = 0.0;
for (; (n3_116977 < 4.0); (n3_116977 = (n3_116977 + 1.0))) {
(void)({ const Value t285504 = p2_116975; ({ const Value t285505[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_116977 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_116977 * 0.03)))})}), TX(17039), Value(0.008)}; invoke(t285504, NM(117), SITE(192426), t285505, uint32_t(3)); }); });
} }
(void)({ const Value t285506 = p2_116975; ({ const Value t285507[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1900), Value(0.022)}; invoke(t285506, NM(570), SITE(192427), t285507, uint32_t(3)); }); });
(void)({ const Value t285508 = p2_116975; ({ const Value t285509[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(652)}; invoke(t285508, NM(171), SITE(192428), t285509, uint32_t(4)); }); });
return undefined;
}
// play 180724
Value w21656(const Call& c) { (void)c;   const Value d_117485 = c.fn->held_()[0];  Value c2_117486 = c[0]; 
return f6386(c2_117486, d_117485);
}
// function 180816
Value w21673(const Call& c) { (void)c;     Value p3_117508 = c[0]; 
return f6346(p3_117508, made(SHAPE(2967), {Value(0.0)}));
}
// function 180829
Value w21678(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117522 = c.fn->held_()[0]; const Value t_117523 = c.fn->held_()[1]; const Value run9_117524 = c.fn->held_()[2];  Value p_117525 = c[0]; 
return ({ const Value t286993[] = {p_117525, Value((num(get(G22_117522, NM(394), SITE(193406))) - 0.3)), made(SHAPE(1020), {t_117523, run9_117524})}; call(G.dropped_6222, undefined, t286993, uint32_t(3)); });
}
// function 182226
Value w21743(const Call& c) { (void)c;     Value p2_117706 = c[0]; 
return ({ const Value t287247 = p2_117706; ({ const Value t287248[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t287247, NM(61), SITE(193564), t287248, uint32_t(7)); }); });
}
// at 182323
Value w21772(const Call& c) { (void)c;   const double stop2_117780 = num(c.fn->held_()[0]); const Value P15_117774 = c.fn->held_()[1]; const Value w_117779 = c.fn->held_()[2]; const Value r4_117776 = c.fn->held_()[3]; const Value G22_117775 = c.fn->held_()[4]; const Value a2_117777 = c.fn->held_()[5]; const Value c2_117773 = c.fn->held_()[6]; const double v_117778 = num(c.fn->held_()[7]);  Value t_117784 = c[0]; 
double back6_117785 = ((({ double t287444 = Jmin((stop2_117780 - 0.5), (num(get(P15_117774, NM(595), SITE(193724))) - 0.9)); (t287444 - num(get(P15_117774, NM(715), SITE(193725)))); }) / 1.9) + 1.9); Value m3_117786 = ({ const Value t287445 = w_117779; ({ const Value t287446[] = {t_117784}; invoke(t287445, NM(81), SITE(193726), t287446, uint32_t(1)); }); }); double x_117787 = (less(t_117784, Value(back6_117785), 0) ? Jmin(num(f21771(t_117784, a2_117777, v_117778)), stop2_117780) : Jmin(stop2_117780, ((num(get(m3_117786, NM(7), SITE(193727))) - 0.1) - num(r4_117776)))); bool gone2_117788 = less(t_117784, Value((num(get(w_117779, NM(174), SITE(193728))) - 0.1)), 1);
if ((({ Value t287447 = get(m3_117786, NM(496), SITE(193729)); !equal(t287447, ({ 0.0; undefined; })); }) && less(t_117784, Value(back6_117785), 1))) {
{
(void)({ const double t287448 = (-1.0); set(m3_117786, NM(370), Value(t287448), SITE(193730)); t287448; });
(void)({ const double t287449 = 1.0; set(m3_117786, NM(400), Value(t287449), SITE(193731)); t287449; });
(void)({ const Value t287450 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_117786, NM(876), t287450, SITE(193732)); t287450; });
}
}
return made(SHAPE(2942), {m3_117786, (gone2_117788 ? Value(array()) : listed({Value(function(w21773, "", 1, {Value(x_117787), r4_117776, G22_117775, a2_117777, c2_117773}, 2))}))});
}
// function 182470
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117916 = c[0]; 
const Value t287807 = c2_117916; needObject(t287807); Value P15_117917 = get(t287807, NM(876), SITE(194014)); Value g_117918 = ({ const Value t287808[] = {get(c2_117916, NM(1119), SITE(194015)), Value((num(get(P15_117917, NM(12), SITE(194016))) - 0.5))}; construct(G.Way2_6036, t287808, uint32_t(2)); }); Value h4_117919 = ({ const Value t287809[] = {TX(3160), get(P15_117917, NM(715), SITE(194017))}; construct(G.Way2_6036, t287809, uint32_t(2)); }); Value a2_117920 = get(P15_117917, NM(4391), SITE(194018));
(void)({ const Value t287812 = ({ const Value t287810 = g_117918; ({ const Value t287811[] = {a2_117920, Value(1.35)}; invoke(t287810, NM(1127), SITE(194019), t287811, uint32_t(2)); }); }); ({ const Value t287813[] = {Value(1.0)}; invoke(t287812, NM(169), SITE(194020), t287813, uint32_t(1)); }); });
Value t0_117921 = get(g_117918, NM(174), SITE(194021));
(void)({ const Value t287822 = ({ const Value t287820 = ({ const Value t287818 = ({ const Value t287816 = ({ const Value t287814 = g_117918; ({ const Value t287815[] = {TX(497), Value(3.0)}; invoke(t287814, NM(1131), SITE(194022), t287815, uint32_t(2)); }); }); ({ const Value t287817[] = {TX(1382), Value(0.8)}; invoke(t287816, NM(1131), SITE(194023), t287817, uint32_t(2)); }); }); ({ const Value t287819[] = {TX(1195), Value(3.0)}; invoke(t287818, NM(1131), SITE(194024), t287819, uint32_t(2)); }); }); ({ const Value t287821[] = {Value((num(get(P15_117917, NM(12), SITE(194025))) - 0.5)), Value(1.35)}; invoke(t287820, NM(1127), SITE(194026), t287821, uint32_t(2)); }); }); ({ const Value t287823[] = {Value(1.0)}; invoke(t287822, NM(101), SITE(194027), t287823, uint32_t(1)); }); });
(void)({ const Value t287832 = ({ const Value t287830 = ({ const Value t287828 = ({ const Value t287826 = ({ const Value t287824 = h4_117919; ({ const Value t287825[] = {Value((num(t0_117921) - 0.3))}; invoke(t287824, NM(1142), SITE(194028), t287825, uint32_t(1)); }); }); ({ const Value t287827[] = {Value((-1.0))}; invoke(t287826, NM(169), SITE(194029), t287827, uint32_t(1)); }); }); ({ const Value t287829[] = {TX(1396), Value(3.0)}; invoke(t287828, NM(1131), SITE(194030), t287829, uint32_t(2)); }); }); ({ const Value t287831[] = {TX(1376), Value(4.2), made(SHAPE(184), {TX(4620), TX(877)})}; invoke(t287830, NM(1131), SITE(194031), t287831, uint32_t(3)); }); }); invoke(t287832, NM(101), SITE(194032), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t287833[] = {g_117918, h4_117919}; call(G.long2_6283, undefined, t287833, uint32_t(2)); }), listed({listed({add(t0_117921, Value(0.2)), TX(3636), TX(17241)}), listed({add(t0_117921, Value(3.2)), TX(3160), TX(17266)})}), Value(array()), Value(function(w21819, "at", 1, {h4_117919, g_117918}, 2))});
}
// function 182565
Value w21845(const Call& c) { Globals& G = *now_; (void)c;     Value k_118000 = c[0]; 
return Value(equal(element(element(G.STORIES3_6284, k_118000), 0.0), TX(3160)));
}
// function 183520
Value w21968(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_118304 = c.fn->held_()[0];   
return ({ Value t289172 = get(r4_118304, NM(125), SITE(195290)); add(t289172, get(self, NM(4408), SITE(195291))); });
}
// function 184281
Value w22121(const Call& c) { (void)c;     Value p3_118747 = c[0]; 
(void)({ const Value t290502 = p3_118747; ({ const Value t290503[] = {Value(0.0), Value(0.1), Value(0.13), TX(1913)}; invoke(t290502, NM(171), SITE(196605), t290503, uint32_t(4)); }); });
(void)({ const Value t290504 = p3_118747; ({ const Value t290505[] = {Value(0.0), Value(0.1), Value(0.06), TX(1900)}; invoke(t290504, NM(171), SITE(196606), t290505, uint32_t(4)); }); });
return undefined;
}
// function 184428
Value w22144(const Call& c) { (void)c;   const Value d_118793 = c.fn->held_()[0];  Value c2_118794 = c[0]; 
return f6689(c2_118794, d_118793);
}
// walkRound 184858
Value w22205(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118932 = c[0]; Value id_118933 = c[1]; 
Value l_118934 = ({ const Value t291008 = get(s2_118932, NM(1310), SITE(197014)); ({ const Value t291009[] = {Value(function(w22206, "", 1, {id_118933}, 2))}; invoke(t291008, NM(208), SITE(197015), t291009, uint32_t(1)); }); });
return (truthy(l_118934) ? made(SHAPE(1094), {TX(225), ({ const Value t291010[] = {s2_118932, l_118934, G.coatOf2_5799}; call(G.dataOf_6359, undefined, t291010, uint32_t(3)); })}) : null);
}
// skip 185756
Value w22332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(197761))) || ({ Value t292282 = get(self, NM(174), SITE(197762)); less(t292282, ({ Value t292281 = G.END_6457; element(t292281, get(self, NM(220), SITE(197763))); }), 3); }))) {
return undefined;
}
(void)({ Value t292284; t292284 = ({ const Value t292285 = get(get(self, NM(3851), SITE(197764)), NM(1113), SITE(197765)); if (t292285.none()) goto L292283; invoke(t292285, NM(4401), SITE(197766), nullptr, uint32_t(0)); }); L292283: t292284; });
(void)({ const Value t292287 = ({ Value t292286 = G.END_6457; element(t292286, get(self, NM(220), SITE(197767))); }); set(self, NM(174), t292287, SITE(197768)); t292287; });
(void)({ const double t292288 = 99.0; set(self, NM(4023), Value(t292288), SITE(197769)); t292288; });
if ((equal(get(self, NM(220), SITE(197770)), TX(3345)) && !truthy(get(self, NM(617), SITE(197771))))) {
{
(void)({ const bool t292289 = true; set(self, NM(617), Value(t292289), SITE(197772)); t292289; });
(void)({ const double t292290 = (G.START5_6419 + 0.4); set(self, NM(4430), Value(t292290), SITE(197773)); t292290; });
(void)({ const double t292291 = 6.0; set(self, NM(2364), Value(t292291), SITE(197774)); t292291; });
}
}
(void)({ const bool t292292 = true; set(self, NM(1390), Value(t292292), SITE(197775)); t292292; });
(void)({ const Value t292293 = self; invoke(t292293, NM(2169), SITE(197776), nullptr, uint32_t(0)); });
return undefined;
}
// outside 187207
Value w22514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120248 = c[0]; 
const Value t294397 = self; needObject(t294397); Value k_120249 = get(t294397, NM(152), SITE(199468)); Value g_120250 = get(t294397, NM(127), SITE(199469)); Value t_120251 = get(t294397, NM(174), SITE(199470)); Value P15_120252 = get(t294397, NM(876), SITE(199471)); const Value t294398 = listOf(G.PANE3_6503); Value a2_120253 = element(t294398, 0.0); Value y02_120254 = element(t294398, 1.0); Value pw_120255 = element(t294398, 2.0); Value ph_120256 = element(t294398, 3.0); double X_120257 = Jround((num(a2_120253) * num(k_120249))); double Y_120258 = Jround(({ Value t294399 = get(self, NM(368), SITE(199472)); (num(t294399) - (num(add(y02_120254, ph_120256)) * num(k_120249))); })); Value w_120259 = get(get(self, NM(294), SITE(199473)), NM(29), SITE(199474)); Value h4_120260 = get(get(self, NM(294), SITE(199475)), NM(42), SITE(199476)); Value fall3_120261 = (truthy(({ const Value t294401 = get(self, NM(780), SITE(199477)); truthy(t294401) ? t294401 : Value(!truthy(get(self, NM(1132), SITE(199478)))); })) ? Value(1.0) : ({ const Value t294400[] = {t_120251, Value(1.6), Value(7.6)}; call(G.st5_6477, undefined, t294400, uint32_t(3)); })); double X0_120262 = (X_120257 + (num(w_120259) / 2.0)); double Y0_120263 = ({ Value t294402 = add(Value(Y_120258), h4_120260); (num(t294402) - (G.DOWN3_6505 * num(g_120250))); }); Value live3_120264 = get(self, NM(1132), SITE(199479));
(void)({ const Value t294403 = x_120248; invoke(t294403, NM(35), SITE(199480), nullptr, uint32_t(0)); });
(void)({ const Value t294404 = x_120248; invoke(t294404, NM(119), SITE(199481), nullptr, uint32_t(0)); });
(void)({ const Value t294405 = x_120248; ({ const Value t294406[] = {Value(X_120257), Value(Y_120258), w_120259, h4_120260}; invoke(t294405, NM(120), SITE(199482), t294406, uint32_t(4)); }); });
(void)({ const Value t294407 = x_120248; invoke(t294407, NM(121), SITE(199483), nullptr, uint32_t(0)); });
(void)({ const Value t294408 = x_120248; ({ const Value t294409[] = {get(self, NM(294), SITE(199484)), Value(X_120257), Value(Y_120258)}; invoke(t294408, NM(47), SITE(199485), t294409, uint32_t(3)); }); });
(void)({ const Value t294410 = fall3_120261; set(x_120248, NM(30), t294410, SITE(199486)); t294410; });
(void)({ const Value t294411 = x_120248; ({ const Value t294412[] = {get(self, NM(561), SITE(199487)), Value(X_120257), Value(Y_120258)}; invoke(t294411, NM(47), SITE(199488), t294412, uint32_t(3)); }); });
(void)({ const double t294413 = 1.0; set(x_120248, NM(30), Value(t294413), SITE(199489)); t294413; });
double n3_120265 = 6.0; double W9_120266 = (std::ceil((num(w_120259) / n3_120265)) + 3.0); double H7_120267 = (std::ceil((num(h4_120260) / n3_120265)) + 3.0); Value m3_120268 = ({ const Value t294415 = self; Value t294414 = get(t294415, NM(65), SITE(199490)); if (!truthy(t294414)) { t294414 = ({ const Value t294416 = global(NM(5), SITE(199492)); ({ const Value t294417[] = {TX(19)}; invoke(t294416, NM(41), SITE(199493), t294417, uint32_t(1)); }); }); set(t294415, NM(65), t294414, SITE(199491)); } t294414; });
if ((!equal(get(m3_120268, NM(29), SITE(199494)), Value(W9_120266)) || !equal(get(m3_120268, NM(42), SITE(199495)), Value(H7_120267)))) {
{
(void)({ const double t294418 = W9_120266; set(m3_120268, NM(29), Value(t294418), SITE(199496)); t294418; });
(void)({ const double t294419 = H7_120267; set(m3_120268, NM(42), Value(t294419), SITE(199497)); t294419; });
}
}
Value y_120269 = ({ const Value t294420 = m3_120268; ({ const Value t294421[] = {TX(20)}; invoke(t294420, NM(43), SITE(199498), t294421, uint32_t(1)); }); }); Value e_120270 = (truthy(live3_120264) ? ({ const Value t294422[] = {t_120251, Value(0.2), Value(5.0)}; call(G.st5_6477, undefined, t294422, uint32_t(3)); }) : Value(1.0)); Value on14_120271 = (truthy(live3_120264) ? ({ const Value t294423[] = {t_120251, Value(2.2), Value(2.9)}; call(G.st5_6477, undefined, t294423, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t294424 = TX(524); set(y_120269, NM(517), t294424, SITE(199499)); t294424; });
(void)({ const Value t294427 = glue({TX(470), ({ const Value t294425 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t294426[] = {Value(function(w22515, "", 1, {e_120270}, 2))}; invoke(t294425, NM(16), SITE(199500), t294426, uint32_t(1)); }); }), TX(22)}); set(y_120269, NM(27), t294427, SITE(199501)); t294427; });
(void)({ const Value t294428 = y_120269; ({ const Value t294429[] = {Value(0.0), Value(0.0), Value(W9_120266), Value(H7_120267)}; invoke(t294428, NM(46), SITE(199502), t294429, uint32_t(4)); }); });
(void)({ const Value t294430 = TX(742); set(y_120269, NM(517), t294430, SITE(199503)); t294430; });

for (Walk t294431(({ const Value t294433 = get(G.PLACES8_6442, NM(3217), SITE(199504)); ({ const Value t294434[] = {Value(object())}; invoke(t294433, NM(197), SITE(199505), t294434, uint32_t(1)); }); })); t294431.next();) { const Value t294432 = listOf(t294431.now()); Value u_120283 = element(t294432, 0.0); Value v_120284 = element(t294432, 1.0); Value rx_120285 = element(t294432, 2.0); Value ry_120286 = element(t294432, 3.0); Value col_120287 = element(t294432, 4.0); Value al_120288 = element(t294432, 5.0);
(void)f22516(u_120283, v_120284, rx_120285, ry_120286, col_120287, ((num(al_120288) * num(on14_120271)) * 0.9), y_120269, X0_120262, g_120250, X_120257, n3_120265, Y0_120263, Y_120258);
}
Value fire4_120273 = (truthy(({ const Value t294439 = live3_120264; !truthy(t294439) ? t294439 : Value(!looseEqual(get(P15_120252, NM(1318), SITE(199508)), null)); })) ? ({ const Value t294437 = ({ const Value t294435 = G.FIRE_6516; ({ const Value t294436[] = {Value(function(w22517, "", 1, {t_120251, P15_120252}, 2))}; invoke(t294435, NM(16), SITE(199506), t294436, uint32_t(1)); }); }); ({ const Value t294438[] = {Value(function(w22518, "", 1, {}, 2))}; invoke(t294437, NM(70), SITE(199507), t294438, uint32_t(1)); }); }) : Value(array()));
for (Walk t294440(fire4_120273); t294440.next();) { const Value t294441 = listOf(t294440.now()); Value u_120291 = element(t294441, 0.0); const Value t294442 = listOf(element(t294441, 1.0)); Value fx2_120292 = element(t294442, 1.0); Value fy2_120293 = element(t294442, 2.0); Value r4_120294 = element(t294442, 3.0); Value col_120295 = element(t294442, 4.0);
{
double q2_120296 = ({ Value t294445 = ({ const Value t294443[] = {u_120291, Value(0.0), Value(0.14)}; call(G.st5_6477, undefined, t294443, uint32_t(3)); }); (num(t294445) * (1.0 - num(({ const Value t294444[] = {u_120291, Value(0.3), Value(2.1)}; call(G.st5_6477, undefined, t294444, uint32_t(3)); })))); });
(void)({ double t294446 = (3.4 * num(r4_120294)); f22516(fx2_120292, fy2_120293, Value(t294446), Value((3.0 * num(r4_120294))), col_120295, (0.4 * q2_120296), y_120269, X0_120262, g_120250, X_120257, n3_120265, Y0_120263, Y_120258); });
(void)f22516(fx2_120292, Value(0.0), Value((4.0 * num(r4_120294))), Value(0.9), col_120295, (0.3 * q2_120296), y_120269, X0_120262, g_120250, X_120257, n3_120265, Y0_120263, Y_120258);
}
}
(void)({ const Value t294447 = TX(2067); set(x_120248, NM(517), t294447, SITE(199509)); t294447; });
(void)({ const Value t294448 = x_120248; ({ const Value t294449[] = {m3_120268, Value(0.0), Value(0.0), Value(W9_120266), Value(H7_120267), Value((X_120257 - n3_120265)), Value((Y_120258 - n3_120265)), Value((W9_120266 * n3_120265)), Value((H7_120267 * n3_120265))}; invoke(t294448, NM(47), SITE(199510), t294449, uint32_t(9)); }); });
(void)({ const Value t294450 = TX(524); set(x_120248, NM(517), t294450, SITE(199511)); t294450; });
Value p_120274 = ({ const Value t294451[] = {x_120248, g_120250}; construct(G.Pen7_6496, t294451, uint32_t(2)); });
(void)({ const Value t294452 = p_120274; ({ const Value t294453[] = {Value(X0_120262), Value(Y0_120263), Value(function(w22519, "", 1, {on14_120271}, 2))}; invoke(t294452, NM(81), SITE(199512), t294453, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_120273, SITE(199513)))) {
{
Value c2_120299 = ({ const Value t294455 = self; Value t294454 = get(t294455, NM(3659), SITE(199514)); if (!truthy(t294454)) { t294454 = ({ const Value t294456 = global(NM(5), SITE(199516)); ({ const Value t294457[] = {TX(19)}; invoke(t294456, NM(41), SITE(199517), t294457, uint32_t(1)); }); }); set(t294455, NM(3659), t294454, SITE(199515)); } t294454; });
if ((!equal(get(c2_120299, NM(29), SITE(199518)), w_120259) || !equal(get(c2_120299, NM(42), SITE(199519)), h4_120260))) {
{
(void)({ const Value t294458 = w_120259; set(c2_120299, NM(29), t294458, SITE(199520)); t294458; });
(void)({ const Value t294459 = h4_120260; set(c2_120299, NM(42), t294459, SITE(199521)); t294459; });
}
}
Value y2_120300 = ({ const Value t294460 = c2_120299; ({ const Value t294461[] = {TX(20)}; invoke(t294460, NM(43), SITE(199522), t294461, uint32_t(1)); }); });
(void)({ const Value t294462 = y2_120300; ({ const Value t294463[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294462, NM(118), SITE(199523), t294463, uint32_t(6)); }); });
(void)({ const Value t294464 = TX(524); set(y2_120300, NM(517), t294464, SITE(199524)); t294464; });
(void)({ const Value t294465 = y2_120300; ({ const Value t294466[] = {Value(0.0), Value(0.0), w_120259, h4_120260}; invoke(t294465, NM(1927), SITE(199525), t294466, uint32_t(4)); }); });
(void)({ const Value t294468 = ({ const Value t294467[] = {y2_120300, g_120250}; construct(G.Pen7_6496, t294467, uint32_t(2)); }); ({ const Value t294469[] = {Value((num(w_120259) / 2.0)), Value((num(h4_120260) - (G.DOWN3_6505 * num(g_120250)))), Value(function(w22521, "", 1, {fire4_120273, self}, 2))}; invoke(t294468, NM(81), SITE(199526), t294469, uint32_t(3)); }); });
(void)({ const Value t294470 = y2_120300; ({ const Value t294471[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294470, NM(118), SITE(199527), t294471, uint32_t(6)); }); });
(void)({ const Value t294472 = TX(2616); set(y2_120300, NM(517), t294472, SITE(199528)); t294472; });
(void)({ const Value t294473 = y2_120300; ({ const Value t294474[] = {get(self, NM(149), SITE(199529)), Value(0.0), Value(0.0)}; invoke(t294473, NM(47), SITE(199530), t294474, uint32_t(3)); }); });
(void)({ const Value t294475 = x_120248; ({ const Value t294476[] = {c2_120299, Value(X_120257), Value(Y_120258)}; invoke(t294475, NM(47), SITE(199531), t294476, uint32_t(3)); }); });
}
}
if (truthy(live3_120264)) {
{
double many4_120304 = 74.0; double come_120305 = ({ Value t294479 = ({ const Value t294477[] = {t_120251, Value(1.1), Value(3.6)}; call(G.st5_6477, undefined, t294477, uint32_t(3)); }); (num(t294479) * (1.0 - num(({ const Value t294478[] = {t_120251, Value((num(get(P15_120252, NM(101), SITE(199532))) - 2.2)), Value((num(get(P15_120252, NM(101), SITE(199533))) - 0.2))}; call(G.st5_6477, undefined, t294478, uint32_t(3)); })))); });
(void)({ const Value t294480 = TX(17809); set(x_120248, NM(27), t294480, SITE(199534)); t294480; });
{ double j_120306 = 0.0;
for (; (j_120306 < many4_120304); (j_120306 = (j_120306 + 1.0))) {
{
bool near15_120307 = (Jmod(j_120306, 3.0) == 0.0); const Value t294482 = listOf(f418(t_120251, Value((near15_120307 ? 0.2 : 0.13)), Value(j_120306), Value(71.0))); Value u_120308 = element(t294482, 0.0); Value r4_120309 = element(t294482, 1.0); double size2_120310 = ((((near15_120307 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t294483[] = {Value(3.0)}; call(r4_120309, undefined, t294483, uint32_t(1)); }))))) * num(w_120259)) / 200.0); Value show4_120311 = ({ const Value t294484[] = {Value(((come_120305 * many4_120304) - Jmod((j_120306 * 29.0), many4_120304)))}; call(G.clamp60_6499, undefined, t294484, uint32_t(1)); });
if (less(show4_120311, Value(0.0), 2)) {
continue;
}
(void)({ const double t294486 = ({ double t294485 = ((near15_120307 ? 0.95 : 0.7) * num(show4_120311)); (t294485 * Jmin(1.0, ((1.0 - num(u_120308)) * 9.0))); }); set(x_120248, NM(30), Value(t294486), SITE(199535)); t294486; });
(void)({ const Value t294487 = x_120248; invoke(t294487, NM(119), SITE(199536), nullptr, uint32_t(0)); });
(void)({ const Value t294488 = x_120248; ({ const Value t294489[] = {Value(({ double t294495 = (X_120257 + (((num(({ const Value t294490[] = {Value(1.0)}; call(r4_120309, undefined, t294490, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120259))); (t294495 + ({ double t294494 = (((4.0 + (5.0 * num(({ const Value t294491[] = {Value(2.0)}; call(r4_120309, undefined, t294491, uint32_t(1)); })))) * num(w_120259)) / 200.0); (t294494 * std::sin(({ double t294493 = (num(t_120251) * num(add(Value(0.8), ({ const Value t294492[] = {Value(4.0)}; call(r4_120309, undefined, t294492, uint32_t(1)); })))); (t294493 + j_120306); }))); })); })), Value(((Y_120258 + (num(u_120308) * (num(h4_120260) * (near15_120307 ? 1.02 : 0.86)))) - 3.0)), Value(size2_120310), Value(0.0), G.TAU86_6497}; invoke(t294488, NM(275), SITE(199537), t294489, uint32_t(5)); }); });
(void)({ const Value t294496 = x_120248; invoke(t294496, NM(204), SITE(199538), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294497 = 1.0; set(x_120248, NM(30), Value(t294497), SITE(199539)); t294497; });
}
}
(void)({ const Value t294498 = x_120248; invoke(t294498, NM(40), SITE(199540), nullptr, uint32_t(0)); });
return undefined;
}
// back 187715
Value w22578(const Call& c) { (void)c;     Value p_120590 = c[0]; 
(void)({ const Value t295139 = p_120590; ({ const Value t295140[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4469)}; invoke(t295139, NM(61), SITE(199836), t295140, uint32_t(5)); }); });
return undefined;
}
// function 187813
Value w22597(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120629 = c[0]; 
return ({ const Value t295256 = p3_120629; ({ const Value t295257[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4303), G.INK21_6520, Value(0.0), Value(0.004)}; invoke(t295256, NM(61), SITE(199884), t295257, uint32_t(8)); }); });
}
// function 188117
Value w22649(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120764 = c[0]; 
(void)({ const Value t295569 = p3_120764; ({ const Value t295570[] = {TX(17944), TX(5519)}; invoke(t295569, NM(550), SITE(200029), t295570, uint32_t(2)); }); });
(void)({ const Value t295571 = p3_120764; ({ const Value t295572[] = {Value(0.0), Value(0.0), Value(0.2), TX(4353)}; invoke(t295571, NM(171), SITE(200030), t295572, uint32_t(4)); }); });
(void)({ const Value t295573 = p3_120764; ({ const Value t295574[] = {Value(0.0), Value(0.0), Value(0.05), TX(1840)}; invoke(t295573, NM(171), SITE(200031), t295574, uint32_t(4)); }); });
{ double i_120765 = 0.0;
for (; (i_120765 < 5.0); (i_120765 = (i_120765 + 1.0))) {
(void)({ const Value t295576 = p3_120764; ({ const Value t295577[] = {Value(0.0), Value(0.0), Value(function(w22650, "", 1, {}, 2)), Value((({ double t295578 = i_120765; (t295578 * num(G.TAU87_6519)); }) / 5.0))}; invoke(t295576, NM(664), SITE(200032), t295577, uint32_t(4)); }); });
} }
(void)({ const Value t295579 = p3_120764; ({ const Value t295580[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17945), Value(0.022)}; invoke(t295579, NM(117), SITE(200033), t295580, uint32_t(3)); }); });
(void)({ const Value t295581 = p3_120764; ({ const Value t295582[] = {Value(0.175), Value(0.365), Value(0.018), TX(17945), G.INK21_6520, Value(0.006)}; invoke(t295581, NM(171), SITE(200034), t295582, uint32_t(6)); }); });
return undefined;
}
// function 188582
Value w22725(const Call& c) { (void)c;     Value p3_120964 = c[0]; 
return f6346(p3_120964, undefined);
}
// back 188640
Value w22736(const Call& c) { Globals& G = *now_; (void)c;     Value p_120979 = c[0]; 
(void)({ const Value t296272[] = {p_120979, Value(1.5), Value(0.42)}; call(G.board9_6552, undefined, t296272, uint32_t(3)); });
(void)({ const Value t296273 = p_120979; ({ const Value t296274[] = {Value(0.115), Value(0.3), Value(function(w22737, "", 1, {}, 2))}; invoke(t296273, NM(664), SITE(200269), t296274, uint32_t(3)); }); });
return undefined;
}
// eye4 189125
Value w22782(const Call& c) { Globals& G = *now_; (void)c;     Value p_121159 = c[0]; Value a2_121160 = c[1]; Value y_121161 = c[2]; Value t296617 = c[3]; if (t296617.undef()) t296617 = Value(object()); Value o_121162 = t296617; 
(void)({ const Value t296618 = p_121159; ({ const Value t296619[] = {Value((num(a2_121160) - 0.035)), y_121161, Value(0.07), Value(0.5), TX(1840)}; invoke(t296618, NM(61), SITE(200506), t296619, uint32_t(5)); }); });
(void)({ const Value t296620 = p_121159; ({ const Value t296621[] = {Value((num(a2_121160) - 0.13)), add(y_121161, Value(0.5)), Value(0.26), Value(0.17), TX(4785), G.INK22_6575, Value(0.02)}; invoke(t296620, NM(61), SITE(200507), t296621, uint32_t(7)); }); });
(void)({ const Value t296622 = p_121159; ({ const Value t296623[] = {add(a2_121160, Value(0.06)), add(y_121161, Value(0.585)), Value(0.045), TX(18113)}; invoke(t296622, NM(171), SITE(200508), t296623, uint32_t(4)); }); });
(void)({ const Value t296624 = p_121159; ({ const Value t296625[] = {add(a2_121160, Value(0.06)), add(y_121161, Value(0.585)), Value(0.022), (equal(get(o_121162, NM(220), SITE(200509)), Value(0.0)) ? TX(18114) : TX(6105)), Value(0.0)}; invoke(t296624, NM(171), SITE(200510), t296625, uint32_t(5)); }); });
return undefined;
}
// pennant 189150
Value w22786(const Call& c) { (void)c;     Value p_121176 = c[0]; Value a2_121177 = c[1]; Value y_121178 = c[2]; Value s2_121179 = c[3]; Value t_121180 = c[4]; 
return ({ const Value t296660 = p_121176; ({ const Value t296661[] = {a2_121177, add(y_121178, Value((5.28 * num(s2_121179)))), Value(function(w22787, "", 1, {t_121180}, 2)), Value(0.0), s2_121179}; invoke(t296660, NM(664), SITE(200532), t296661, uint32_t(5)); }); });
}
// function 189300
Value w22815(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121303 = c[0]; 
return ({ const Value t296943[] = {p2_121303}; call(G.pegboard_2440, undefined, t296943, uint32_t(1)); });
}
// over 189376
Value w22829(const Call& c) { (void)c;     Value p_121338 = c[0]; 
return ({ const Value t297028 = p_121338; ({ const Value t297029[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t297028, NM(524), SITE(200714), t297029, uint32_t(5)); }); });
}
// back 189676
Value w22882(const Call& c) { Globals& G = *now_; (void)c;     Value p_121461 = c[0]; Value w_121462 = c[1]; Value h4_121463 = c[2]; 
(void)({ const Value t297458[] = {p_121461, w_121462, h4_121463, made(SHAPE(3137), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18252), TX(18253)})})}; call(G.strip3_6612, undefined, t297458, uint32_t(4)); });
(void)({ const Value t297459[] = {p_121461, w_121462, Value((-0.36)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6583, undefined, t297459, uint32_t(6)); });
return undefined;
}
// garage 189816
Value w22908(const Call& c) { (void)c;     Value q2_121511 = c[0]; 
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2108), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4496), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22909, "back", 3, {}, 2)), Value(function(w22910, "live", 3, {}, 2)), Value(function(w22914, "over", 3, {}, 2))});
}
// live 189915
Value w22925(const Call& c) { Globals& G = *now_; (void)c;     Value p_121554 = c[0]; Value t_121555 = c[1]; Value q2_121556 = c[2]; 
Value s2_121557 = ({ const Value t297778 = q2_121556; ({ const Value t297779[] = {TX(772)}; invoke(t297778, NM(2517), SITE(201037), t297779, uint32_t(1)); }); }); double a2_121558 = (less(s2_121557, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t297780[] = {(truthy(({ const Value t297781 = get(q2_121556, NM(780), SITE(201038)); truthy(t297781) ? t297781 : get(q2_121556, NM(1820), SITE(201039)); })) ? Value(9.0) : t_121555), Value(0.2), Value(1.8)}; call(G.st5_6477, undefined, t297780, uint32_t(3)); }))))) : (truthy(get(q2_121556, NM(780), SITE(201040))) ? 5.4 : (3.1 + ((2.6 * num(s2_121557)) * num(s2_121557)))));
if (less(s2_121557, Value(0.0), 3)) {
(void)({ const Value t297782 = p_121554; ({ const Value t297783[] = {Value(4.42), Value(0.99), Value(0.05), TX(18318), Value(0.0)}; invoke(t297782, NM(171), SITE(201041), t297783, uint32_t(5)); }); });
}
if ((a2_121558 < 9.0)) {
{
(void)({ const Value t297784[] = {p_121554, made(SHAPE(1199), {Value(14.0), Value(1.0)}), Value(a2_121558), Value(1.0), made(SHAPE(3152), {Value(1.0), Value((a2_121558 * 3.0)), Value(false)})}; call(G.auto_6534, undefined, t297784, uint32_t(5)); });
(void)({ const Value t297785 = q2_121556; ({ const Value t297786[] = {p_121554, t_121555, TX(3234), Value((a2_121558 - 0.2)), made(SHAPE(3153), {Value(1.0), Value(1.0), (less(s2_121557, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1320), Value(0.0), made(SHAPE(1731), {Value(0.47), Value((less(s2_121557, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t297785, NM(2190), SITE(201042), t297786, uint32_t(6)); }); });
(void)({ const Value t297787 = p_121554; ({ const Value t297788[] = {Value((a2_121558 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t297787, NM(524), SITE(201043), t297788, uint32_t(6)); }); });
}
}
return undefined;
}
// home 189993
Value w22938(const Call& c) { (void)c;      
return made(SHAPE(3121), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4713), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18341), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w22939, "back", 4, {}, 2)), Value(function(w22942, "live", 3, {}, 2)), Value(function(w22944, "over", 1, {}, 2))});
}
// function 190515
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value p_121851 = c[0]; Value w_121852 = c[1]; Value h4_121853 = c[2]; 
(void)({ const Value t298554 = p_121851; ({ const Value t298555[] = {Value((-0.1)), Value((-0.1)), add(w_121852, Value(0.2)), add(h4_121853, Value(0.2)), TX(18238), Value(0.0)}; invoke(t298554, NM(61), SITE(201387), t298555, uint32_t(6)); }); });
for (Walk t298556(listed({Value(0.12), Value(0.56)})); t298556.next();) { Value a2_121854 = t298556.now();
(void)({ const Value t298557 = p_121851; ({ const Value t298558[] = {a2_121854, Value((num(h4_121853) * 0.42)), Value(0.34), h4_121853, TX(18447), G.INK22_6575, Value(0.01), Value(0.003)}; invoke(t298557, NM(61), SITE(201388), t298558, uint32_t(8)); }); });
}
(void)({ const Value t298559 = p_121851; ({ const Value t298560[] = {Value((-0.1)), Value((-0.1)), add(w_121852, Value(0.2)), Value((num(h4_121853) * 0.4)), ({ const Value t298561 = p_121851; ({ const Value t298562[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121853) * 0.3)), listed({Value(0.0), TX(18337)}), listed({Value(1.0), TX(18448)})}; invoke(t298561, NM(127), SITE(201389), t298562, uint32_t(6)); }); }), G.INK22_6575}; invoke(t298559, NM(61), SITE(201390), t298560, uint32_t(6)); }); });
(void)({ const Value t298563 = p_121851; ({ const Value t298564[] = {listed({listed({Value((-0.1)), Value((num(h4_121853) * 0.1))}), listed({add(w_121852, Value(0.1)), Value((num(h4_121853) * 0.1))}), listed({add(w_121852, Value(0.1)), Value((num(h4_121853) * 0.17))}), listed({Value((-0.1)), Value((num(h4_121853) * 0.17))})}), TX(18449), Value(0.0)}; invoke(t298563, NM(124), SITE(201391), t298564, uint32_t(3)); }); });
return undefined;
}
// live 190545
Value w23035(const Call& c) { Globals& G = *now_; (void)c;     Value p_121864 = c[0]; Value t_121865 = c[1]; Value q3_121866 = c[2]; 
double y_121867 = (num(get(q3_121866, NM(542), SITE(201410))) / 2.0); Value u_121868 = (equal(get(q3_121866, NM(1128), SITE(201411)), TX(1679)) ? ({ const Value t298601[] = {q3_121866, ({ const Value t298602[] = {q3_121866, t_121865}; call(G.now3_6625, undefined, t298602, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6624, undefined, t298601, uint32_t(4)); }) : Value(0.0)); Value no_121869 = (equal(get(q3_121866, NM(1128), SITE(201412)), TX(3058)) ? ({ const Value t298603[] = {({ const Value t298604[] = {q3_121866, t_121865}; call(G.now3_6625, undefined, t298604, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6477, undefined, t298603, uint32_t(3)); }) : Value(0.0)); double x_121870 = (0.25 + (0.095 * num(u_121868)));
if (less(u_121868, Value(0.0), 1)) {
{
(void)({ const Value t298605 = get(p_121864, NM(7), SITE(201413)); invoke(t298605, NM(119), SITE(201414), nullptr, uint32_t(0)); });
{ double i_121873 = 0.0;
for (; ({ double t298607 = i_121873; (t298607 <= (40.0 * num(u_121868))); }); (i_121873 = (i_121873 + 1.0))) {
{
double a3_121874 = (0.25 + ((0.095 * i_121873) / 40.0)); double b2_121875 = ({ double t298613 = ((y_121867 - 0.03) + ((i_121873 < 6.0) ? (0.016 * num(({ const Value t298608[] = {Value((i_121873 * 0.55))}; call(G.sin12_6578, undefined, t298608, uint32_t(1)); }))) : ({ double t298612 = ({ double t298611 = (0.0065 * num(({ const Value t298609[] = {Value((i_121873 * 0.95))}; call(G.sin12_6578, undefined, t298609, uint32_t(1)); }))); (t298611 + (0.004 * num(({ const Value t298610[] = {Value((i_121873 * 0.37))}; call(G.sin12_6578, undefined, t298610, uint32_t(1)); })))); }); (t298612 + (((i_121873 > 24.0) && (i_121873 < 28.0)) ? 0.012 : 0.0)); }))); (t298613 - ((0.003 * i_121873) / 40.0)); });
(void)({ const Value t298614 = get(p_121864, NM(7), SITE(201415)); const Value t298615 = element(t298614, (truthy(i_121873) ? TX(257) : TX(258))); ({ const Value t298616[] = {Value(a3_121874), Value(b2_121875)}; call(t298615, t298614, t298616, uint32_t(2)); }); });
}
} }
(void)({ const Value t298617 = TX(18456); set(get(p_121864, NM(7), SITE(201416)), NM(289), t298617, SITE(201417)); t298617; });
(void)({ Value t298621 = get(p_121864, NM(7), SITE(201419)); ({ const Value t298620 = ({ const Value t298618 = p_121864; ({ const Value t298619[] = {Value(0.0022)}; invoke(t298618, NM(4), SITE(201418), t298619, uint32_t(1)); }); }); set(t298621, NM(290), t298620, SITE(201420)); t298620; }); });
(void)({ const Value t298622 = get(p_121864, NM(7), SITE(201421)); invoke(t298622, NM(291), SITE(201422), nullptr, uint32_t(0)); });
}
}
double a2_121871 = ((x_121870 + 0.002) + (0.16 * num(no_121869))); double b_121872 = ({ double t298624 = ((y_121867 - 0.03) - (0.06 * num(no_121869))); (t298624 + (0.006 * num(({ const Value t298623[] = {Value((num(t_121865) * ((less(u_121868, Value(0.0), 1) && less(u_121868, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6578, undefined, t298623, uint32_t(1)); })))); });
(void)f6779(p_121864, TX(5016), Value((a2_121871 + 0.115)), Value((b_121872 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t298625 = object(2); copyInto(t298625, get(G.CUFF_6628, NM(2296), SITE(201423))); t298625->put(NM(370), Value((-1.0))); Value{t298625}; }));
(void)({ const Value t298626 = p_121864; ({ const Value t298627[] = {listed({listed({Value(a2_121871), Value(b_121872)}), listed({Value((a2_121871 + 0.03)), Value((b_121872 + 0.03))}), listed({Value((a2_121871 + 0.075)), Value((b_121872 + 0.085))})}), TX(17830), Value(0.0075)}; invoke(t298626, NM(570), SITE(201424), t298627, uint32_t(3)); }); });
(void)({ const Value t298628 = p_121864; ({ const Value t298629[] = {listed({listed({Value((a2_121871 - 0.0015)), Value((b_121872 - 0.002))}), listed({Value((a2_121871 + 0.008)), Value((b_121872 + 0.003))}), listed({Value((a2_121871 + 0.003)), Value((b_121872 + 0.008))})}), TX(1864), G.INK22_6575, Value(0.0008)}; invoke(t298628, NM(124), SITE(201425), t298629, uint32_t(4)); }); });
return undefined;
}
// function 190722
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121988 = c[0]; 
return ({ const Value t298936 = p2_121988; ({ const Value t298937[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18510), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t298936, NM(61), SITE(201560), t298937, uint32_t(8)); }); });
}
// function 191897
Value w23291(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122698 = c.fn->held_()[0];  Value p2_122699 = c[0]; 
(void)({ const Value t300797 = p2_122699; ({ const Value t300798[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18778), TX(18779), Value(0.014)}; invoke(t300797, NM(124), SITE(202964), t300798, uint32_t(4)); }); });
(void)({ const Value t300799 = p2_122699; ({ const Value t300800[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4996), Value(0.0)}; invoke(t300799, NM(124), SITE(202965), t300800, uint32_t(3)); }); });
(void)({ const Value t300801 = p2_122699; ({ const Value t300802[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18780), TX(18779), Value(0.012)}; invoke(t300801, NM(61), SITE(202966), t300802, uint32_t(7)); }); });
{ double i_122700 = 0.0;
for (; (i_122700 < 6.0); (i_122700 = (i_122700 + 1.0))) {
(void)({ const Value t300804 = p2_122699; ({ const Value t300805[] = {Value(((-0.8) + (i_122700 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18120), Value(0.0)}; invoke(t300804, NM(61), SITE(202967), t300805, uint32_t(6)); }); });
} }
(void)({ const Value t300806 = p2_122699; ({ const Value t300807[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18778), TX(18779), Value(0.012)}; invoke(t300806, NM(61), SITE(202968), t300807, uint32_t(7)); }); });
(void)({ const Value t300808 = p2_122699; ({ const Value t300809[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18120), Value(0.0)}; invoke(t300808, NM(61), SITE(202969), t300809, uint32_t(6)); }); });
(void)({ const Value t300810 = p2_122699; ({ const Value t300811[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18781), TX(18779), Value(0.012)}; invoke(t300810, NM(61), SITE(202970), t300811, uint32_t(7)); }); });
(void)({ const Value t300812 = p2_122699; ({ const Value t300813[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1840), Value(0.02)}; invoke(t300812, NM(117), SITE(202971), t300813, uint32_t(3)); }); });
(void)({ const Value t300814 = p2_122699; ({ const Value t300815[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t300816[] = {Value((num(t_122698) * 4.0))}; call(G.sin13_6661, undefined, t300816, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18765), Value(0.0)}; invoke(t300814, NM(124), SITE(202972), t300815, uint32_t(3)); }); });
return undefined;
}
// function 192519
Value w23415(const Call& c) { (void)c;     Value r4_123039 = c[0]; 
return (truthy(get(r4_123039, NM(1328), SITE(203386))) ? ({ const Value t301626 = r4_123039; invoke(t301626, NM(1329), SITE(203385), nullptr, uint32_t(0)); }) : null);
}
// tell 192619
Value w23434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123061 = c[0]; 
Value g_123062 = f5905(was_123061, get(self, NM(103), SITE(203491)));
if (truthy(g_123062)) {
(void)({ Value t301725; t301725 = ({ const Value t301726 = get(self, NM(3851), SITE(203492)); const Value t301727 = get(t301726, NM(2343), SITE(203493)); if (t301727.none()) goto L301724; ({ const Value t301728[] = {g_123062}; call(t301727, t301726, t301728, uint32_t(1)); }); }); L301724: t301725; });
}
return undefined;
}
// function 193073
Value w23541(const Call& c) { (void)c;     Value g_123290 = c[0]; 
return Value(!truthy(get(g_123290, NM(2291), SITE(204649))));
}
// tick 193578
Value w23664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t303501 = !truthy(get(self, NM(2967), SITE(205374))); t303501 ? Value(t303501) : get(global(NM(5), SITE(205375)), NM(1158), SITE(205376)); }))) {
return undefined;
}
Value t_123532 = get(G.host4_6744, NM(219), SITE(205377)); Value still13_123533 = ({ const bool t303503 = ((!less(get(t_123532, NM(2532), SITE(205378)), Value(0.0), 1) && !(std::fabs(num(get(t_123532, NM(1991), SITE(205379)))) > 1.0)) && !truthy(get(G.S43_6763, NM(680), SITE(205380)))); !t303503 ? Value(t303503) : get(({ const Value t303502[] = {TX(19162)}; call(G.__6736, undefined, t303502, uint32_t(1)); }), NM(1158), SITE(205381)); });
if (truthy(({ const Value t303506 = still13_123533; !truthy(t303506) ? t303506 : Value(less(({ const Value t303505 = add(({ const Value t303504 = get(self, NM(989), SITE(205382)); truthy(t303504) ? t303504 : Value(0.0); }), Value(1.0)); set(self, NM(989), t303505, SITE(205383)); t303505; }), Value(2.0), 1)); }))) {
{
(void)f6822();
(void)({ const Value t303507 = global(NM(2801), SITE(205384)); invoke(t303507, NM(4482), SITE(205385), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_123533)) {
{
(void)({ const double t303508 = 0.0; set(self, NM(989), Value(t303508), SITE(205386)); t303508; });
if (truthy(({ const Value t303510 = ({ const bool t303509 = !truthy(get(self, NM(2236), SITE(205387))); !t303509 ? Value(t303509) : get(G.S43_6763, NM(2547), SITE(205388)); }); !truthy(t303510) ? t303510 : Value(!(std::fabs(num(get(t_123532, NM(1991), SITE(205389)))) > 1.0)); }))) {
{
(void)({ const bool t303511 = true; set(self, NM(2236), Value(t303511), SITE(205390)); t303511; });
(void)({ const Value t303512[] = {TX(19163), TX(3061), Value(5000.0)}; call(G.say4_8458, undefined, t303512, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// oldBest 193710
Value w23679(const Call& c) { Globals& G = *now_; (void)c;     Value i_123543 = c[0]; 
return ({ const Value t303555 = ({ const Value t303553 = ({ const Value t303551 = ({ const Value t303550[] = {i_123543}; call(G.listsOf_5655, undefined, t303550, uint32_t(1)); }); ({ const Value t303552[] = {Value(1.0)}; invoke(t303551, NM(74), SITE(205435), t303552, uint32_t(1)); }); }); ({ const Value t303554[] = {Value(function(w23680, "", 1, {i_123543}, 2))}; invoke(t303553, NM(16), SITE(205436), t303554, uint32_t(1)); }); }); ({ const Value t303556[] = {global(NM(332), SITE(205437))}; invoke(t303555, NM(70), SITE(205438), t303556, uint32_t(1)); }); });
}
// muchKey 195022
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(603), SITE(206487)), TX(3062)) ? TX(19275) : (equal(get(G.S43_6763, NM(603), SITE(206486)), TX(52)) ? TX(19276) : TX(2)));
}
// noCruise 195092
Value w23837(const Call& c) { Globals& G = *now_; (void)c;     Value t_123737 = c[0]; 
return (truthy(get(get(G.S43_6763, NM(1137), SITE(206501)), NM(411), SITE(206502))) ? TX(2) : (!less(get(t_123737, NM(2532), SITE(206500)), Value(0.0), 1) ? TX(19279) : ((less(get(t_123737, NM(38), SITE(206497)), Value(0.0), 0) || (equal(get(t_123737, NM(38), SITE(206498)), Value(0.0)) && !truthy(get(t_123737, NM(2596), SITE(206499))))) ? TX(19280) : ((Jround(num(get(t_123737, NM(1991), SITE(206496)))) < 20.0) ? glue({TX(19281), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(206493)))))), TX(67), get(G.U_21, NM(126), SITE(206494)), TX(2978)}) : (less(get(G.S43_6763, NM(392), SITE(206495)), Value(0.02), 1) ? TX(19282) : TX(2))))));
}
// placeRow 195356
Value w23900(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304944[] = {TX(5043), TX(2898), ({ Arr* t304945 = array(2); t304945->push(listed({TX(2), TX(19348)})); spread(t304945, ({ const Value t304946 = G.WHERES_6764; ({ const Value t304947[] = {Value(function(w23901, "", 1, {}, 2))}; invoke(t304946, NM(16), SITE(206707), t304947, uint32_t(1)); }); })); Value{t304945}; }), get(G.S43_6763, NM(1902), SITE(206708)), add(({ const Value t304950 = ({ const Value t304948 = G.WHERES_6764; ({ const Value t304949[] = {Value(function(w23902, "", 1, {}, 2))}; invoke(t304948, NM(16), SITE(206709), t304949, uint32_t(1)); }); }); ({ const Value t304951[] = {TX(3038)}; invoke(t304950, NM(17), SITE(206710), t304951, uint32_t(1)); }); }), TX(19349))}; call(G.ask_7010, undefined, t304944, uint32_t(5)); });
}
// function 195401
Value w23928(const Call& c) { (void)c;     Value e_123877 = c[0]; 
return glue({get(e_123877, NM(91), SITE(206944)), TX(2834), get(e_123877, NM(736), SITE(206945)), TX(67), get(e_123877, NM(678), SITE(206946))});
}
// learn2 195439
Value w23958(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305351 = get(G.body2_6737, NM(18), SITE(207068)); ({ const Value t305352[] = {TX(19686), Value(({ Value t305355 = ({ const Value t305353 = G.store4_5146; ({ const Value t305354[] = {TX(5259), Value(0.0)}; invoke(t305353, NM(75), SITE(207069), t305354, uint32_t(2)); }); }); less(t305355, Value(G.LEARN_7041), 0); }))}; invoke(t305351, NM(19), SITE(207070), t305352, uint32_t(2)); }); });
}
// display 195559
Value w23994(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305529 = ({ const bool t305524 = (((((((((({ Value t305521 = get(get(G.tour_7080, NM(76), SITE(207196)), NM(682), SITE(207197)); equal(t305521, get(G.TOUR_5544, NM(682), SITE(207198))); }) && !truthy(get(get(G.S43_6763, NM(233), SITE(207199)), NM(1077), SITE(207200)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207201)), NM(424), SITE(207202)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207203)), NM(2291), SITE(207204)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207205)), NM(189), SITE(207206)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207207)), NM(271), SITE(207208)))) && equal(get(get(G.S43_6763, NM(233), SITE(207209)), NM(2573), SITE(207210)), Value(2.0))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207211)), NM(91), SITE(207212)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207213)), NM(4497), SITE(207214)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207215)), NM(4496), SITE(207216)))); !t305524 ? Value(t305524) : ({ const Value t305522 = G.TOUCH_7058; ({ const Value t305523[] = {Value(function(w23995, "", 1, {}, 2))}; invoke(t305522, NM(597), SITE(207217), t305523, uint32_t(1)); }); }); }); !truthy(t305529) ? t305529 : ({ const Value t305527 = ({ const Value t305525 = global(NM(50), SITE(207218)); ({ const Value t305526[] = {G.SPEED2_323}; invoke(t305525, NM(112), SITE(207219), t305526, uint32_t(1)); }); }); ({ const Value t305528[] = {Value(function(w23996, "", 1, {}, 2))}; invoke(t305527, NM(597), SITE(207220), t305528, uint32_t(1)); }); }); });
}
// runs 196189
Value w24080(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t306043; t306043 = ({ const Value t306044 = get(G.S43_6763, NM(680), SITE(207650)); if (t306044.none()) goto L306042; get(t306044, NM(2179), SITE(207651)); }); L306042: t306043; })) && less(get(get(G.host4_6744, NM(219), SITE(207652)), NM(2532), SITE(207653)), Value(0.0), 1)));
}
// function 196453
Value w24125(const Call& c) { Globals& G = *now_; (void)c;     Value e_124094 = c[0]; 
if (truthy(({ const Value t306235 = ({ const Value t306234 = ({ const Value t306233 = ({ Value t306229; t306229 = ({ const Value t306230 = get(e_124094, NM(3870), SITE(207836)); const Value t306231 = get(t306230, NM(2568), SITE(207837)); if (t306231.none()) goto L306228; ({ const Value t306232[] = {TX(5213)}; call(t306231, t306230, t306232, uint32_t(1)); }); }); L306228: t306229; }); truthy(t306233) ? t306233 : get(e_124094, NM(4510), SITE(207838)); }); truthy(t306234) ? t306234 : get(e_124094, NM(4511), SITE(207839)); }); truthy(t306235) ? t306235 : get(e_124094, NM(4512), SITE(207840)); }))) {
return undefined;
}
Value k_124095 = get(e_124094, NM(1371), SITE(207841));
if (truthy(({ const Value t306236 = listed({TX(19745), TX(19746), TX(14828), TX(14826), TX(19666)}); ({ const Value t306237[] = {k_124095}; invoke(t306236, NM(443), SITE(207842), t306237, uint32_t(1)); }); }))) {
(void)({ const Value t306238 = e_124094; invoke(t306238, NM(2563), SITE(207843), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t306239 = G.held5_7118; ({ const Value t306240[] = {k_124095}; invoke(t306239, NM(84), SITE(207844), t306240, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t306241 = G.held5_7118; ({ const Value t306242[] = {k_124095}; invoke(t306241, NM(307), SITE(207845), t306242, uint32_t(1)); }); });
if (truthy(G.hello_6984)) {
return ({ const Value t306243 = G.hello_6984; ({ const Value t306244[] = {k_124095}; invoke(t306243, NM(221), SITE(207846), t306244, uint32_t(1)); }); });
}
if (truthy(({ const bool t306245 = !truthy(get(G.S43_6763, NM(2547), SITE(207847))); t306245 ? Value(t306245) : call(G.away2_7077, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t306246[] = {k_124095}; call(G.wheelKey_7117, undefined, t306246, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124095, TX(19747)) || equal(k_124095, TX(19745)))) {
(void)({ const Value t306247[] = {Value(1.0)}; call(G.setGas_6831, undefined, t306247, uint32_t(1)); });
} else {
if ((equal(k_124095, TX(19748)) || equal(k_124095, TX(19746)))) {
(void)({ const Value t306248[] = {Value((truthy(get(e_124094, NM(4513), SITE(207848))) ? 1.0 : 0.8))}; call(G.setBrake_6832, undefined, t306248, uint32_t(1)); });
} else {
if ((equal(k_124095, TX(19749)) || equal(k_124095, TX(14826)))) {
(void)call(G.upDown_6857, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124095, TX(19750)) || equal(k_124095, TX(14828)))) {
(void)call(G.downDown_6936, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19666))) {
(void)call(G.aDown_6919, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19751))) {
{
(void)(G.byKey2_6855 = 1.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124095, TX(19752))) {
(void)({ const Value t306249 = G.host4_6744; ({ const Value t306250[] = {TX(3365)}; invoke(t306249, NM(2528), SITE(207849), t306250, uint32_t(1)); }); });
} else {
if (equal(k_124095, TX(19753))) {
(void)call(G.handDown_6877, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19754))) {
(void)({ const Value t306251[] = {Value(true)}; call(G.horn2_6889, undefined, t306251, uint32_t(1)); });
} else {
if ((equal(k_124095, TX(19755)) && equal(get(G.S43_6763, NM(603), SITE(207850)), TX(3062)))) {
(void)f6874();
} else {
if (equal(k_124095, TX(19756))) {
(void)call(G.lampDown_6903, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19757))) {
(void)call(G.togLights_6905, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19758))) {
(void)call(G.cycWipe_6899, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(14829))) {
(void)({ const Value t306252 = G.tour_7080; ({ const Value t306253[] = {Value((-1.0))}; invoke(t306252, NM(2613), SITE(207851), t306253, uint32_t(1)); }); });
} else {
if (equal(k_124095, TX(14827))) {
(void)({ const Value t306254 = G.tour_7080; ({ const Value t306255[] = {Value(1.0)}; invoke(t306254, NM(2613), SITE(207852), t306255, uint32_t(1)); }); });
} else {
if ((equal(k_124095, TX(19759)) && equal(get(G.S43_6763, NM(1221), SITE(207853)), TX(52)))) {
(void)f6843();
} else {
if (equal(k_124095, TX(19760))) {
(void)call(G.cycBox_6968, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19761))) {
(void)call(G.togTc_6969, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19762))) {
(void)call(G.togAbs_6970, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19763))) {
(void)({ const Value t306256[] = {Value(!less(get(get(G.host4_6744, NM(219), SITE(207854)), NM(449), SITE(207855)), Value(0.0), 1))}; call(G.power_6916, undefined, t306256, uint32_t(1)); });
} else {
if (equal(k_124095, TX(19764))) {
{
if (!less(get(get(G.host4_6744, NM(219), SITE(207856)), NM(449), SITE(207857)), Value(0.0), 1)) {
(void)({ const Value t306257[] = {Value(true)}; call(G.power_6916, undefined, t306257, uint32_t(1)); });
}
(void)({ const Value t306258[] = {Value(true)}; call(G.crank7_6924, undefined, t306258, uint32_t(1)); });
}
} else {
if (equal(k_124095, TX(19765))) {
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19766))) {
(void)call(G.nextMuch_6962, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19767))) {
(void)call(G.togThree_6966, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t306260 = ({ const bool t306259 = equal(get(G.S43_6763, NM(603), SITE(207858)), TX(3062)); !t306259 ? Value(t306259) : get(G.tour_7080, NM(1849), SITE(207859)); }); !truthy(t306260) ? t306260 : Value((equal(k_124095, TX(14824)) || equal(k_124095, TX(14825)))); }))) {
(void)({ const Value t306261 = G.tour_7080; ({ const Value t306262[] = {Value((equal(k_124095, TX(14825)) ? 1.0 : (-1.0)))}; invoke(t306261, NM(2613), SITE(207860), t306262, uint32_t(1)); }); });
} else {
if ((equal(k_124095, TX(19768)) && !equal(get(G.S43_6763, NM(1221), SITE(207861)), TX(52)))) {
(void)call(G.togDemo_6972, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124095, TX(19769))) {
(void)({ const Value t306263[] = {Value(1.0)}; call(G.next2_6943, undefined, t306263, uint32_t(1)); });
} else {
if (equal(k_124095, TX(19770))) {
(void)({ const Value t306264[] = {Value((-1.0))}; call(G.next2_6943, undefined, t306264, uint32_t(1)); });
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
// course 197832
Value w24257(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t306941[] = {get(G.pick6_7090, NM(104), SITE(208424))}; call(G.chosenIn_7094, undefined, t306941, uint32_t(1)); }), NM(80), SITE(208425));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w87, "traffic.js:25 lam"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)f397, "townfolk.js:50 h4"},
{(const void*)w414, "form.js:50 function"},
{(const void*)w460, "mould.js:34 moveTo"},
{(const void*)w639, "germanyland.js:128 function"},
{(const void*)f687, "road.js:122 place9"},
{(const void*)f707, "road.js:143 again4"},
{(const void*)f752, "road.js:31 near15"},
{(const void*)w825, "road.js:222 sky"},
{(const void*)f1094, "fauna.js:213 at19"},
{(const void*)f1148, "roadbeasts.js:64 person"}, {(const void*)w1148, "roadbeasts.js:64 person"},
{(const void*)w1312, "restplace.js:76 function"},
{(const void*)f1320, "restplace.js:86 playground"},
{(const void*)w1400, "stationlocal.js:95 function"},
{(const void*)g1443, "stationlocal.js:125 function"}, {(const void*)w1443, "stationlocal.js:125 function"},
{(const void*)g1548, "stationwild.js:20 function"}, {(const void*)w1548, "stationwild.js:20 function"},
{(const void*)w1582, "stationwild.js:39 function"},
{(const void*)w1687, "stationrest.js:51 function"},
{(const void*)w1723, "stationrest.js:63 function"},
{(const void*)g1727, "stationrest.js:65 function"}, {(const void*)w1727, "stationrest.js:65 function"},
{(const void*)w1789, "stationmoonrest.js:40 function"},
{(const void*)w1851, "stationmoon.js:25 function"},
{(const void*)w1879, "stationmoon.js:33 function"},
{(const void*)w2043, "shopwrecks.js:31 function"},
{(const void*)w2076, "roadcut.js:21 function"},
{(const void*)w2080, "roadcut.js:30 function"},
{(const void*)f2107, "groundwork.js:24 tuft4"},
{(const void*)w2109, "groundwork.js:25 function"},
{(const void*)w2134, "roadpaint.js:38 function"},
{(const void*)f2176, "roadpaint.js:75 e"},
{(const void*)f2289, "roadview.js:379 up6"},
{(const void*)w2330, "roadview.js:447 function"},
{(const void*)f2365, "roadview.js:504 pave2"},
{(const void*)w2400, "roadview.js:570 function"},
{(const void*)f2412, "roadview.js:579 top3"},
{(const void*)f2421, "roadview.js:590 done2"}, {(const void*)w2421, "roadview.js:590 done2"},
{(const void*)f2438, "roadview.js:633 little_"},
{(const void*)f2440, "roadview.js:634 fill"}, {(const void*)w2440, "roadview.js:634 fill"},
{(const void*)f2456, "roadview.js:664 dust2"}, {(const void*)w2456, "roadview.js:664 dust2"},
{(const void*)f2533, "roadview.js:827 more8"},
{(const void*)w2546, "roadview.js:854 function"},
{(const void*)f2551, "roadview.js:875 skip"},
{(const void*)f2589, "roadview.js:206 dry6"}, {(const void*)w2589, "roadview.js:206 dry6"},
{(const void*)w2598, "roadview.js:218 keep"},
{(const void*)w2600, "roadview.js:218 get"},
{(const void*)w2637, "roadview.js:320 function"},
{(const void*)w2683, "roadview.js:839 function"},
{(const void*)w2717, "roadview.js:955 function"},
{(const void*)f2999, "africaview.js:87 dark5"},
{(const void*)w3003, "africaview.js:88 function"},
{(const void*)f3114, "asiaview.js:172 seen4"},
{(const void*)f3229, "africaplaces.js:76 mat5"}, {(const void*)w3229, "africaplaces.js:76 mat5"},
{(const void*)f3325, "floridaplaces.js:63 done2"},
{(const void*)f3630, "moonsky.js:68 h4"},
{(const void*)w3824, "japantokyo.js:105 function"},
{(const void*)f3858, "japantokyo.js:164 villa_"}, {(const void*)w3858, "japantokyo.js:164 villa_"},
{(const void*)f3930, "japantowns.js:31 posthouse"},
{(const void*)f4100, "bridges.js:49 strip6"},
{(const void*)f4102, "bridges.js:53 pt"},
{(const void*)w4125, "earth.js:65 function"},
{(const void*)w4166, "earth.js:86 function"},
{(const void*)f4270, "sown.js:31 q2"}, {(const void*)w4270, "sown.js:31 q2"},
{(const void*)w4307, "craters.js:9 function"},
{(const void*)w4575, "form3.js:26 function"},
{(const void*)w4598, "form3.js:84 function"},
{(const void*)w4647, "form3.js:158 function"},
{(const void*)w4708, "form3.js:197 function"},
{(const void*)f4904, "gate.js:28 box11"},
{(const void*)f5010, "skin.js:15 split3"},
{(const void*)w5030, "skin.js:22 function"},
{(const void*)f5031, "skin.js:26 at19"},
{(const void*)f5058, "solid.js:10 dim15"},
{(const void*)w5061, "solid.js:12 function"},
{(const void*)f5097, "solid.js:45 wideH"}, {(const void*)w5097, "solid.js:45 wideH"},
{(const void*)w5228, "solid.js:141 function"},
{(const void*)f5316, "rear.js:23 line10"},
{(const void*)w5351, "fork.js:28 function"},
{(const void*)f5360, "scene.js:213 person4"}, {(const void*)w5360, "scene.js:213 person4"},
{(const void*)f5452, "surround.js:10 absorb"},
{(const void*)w5703, "story.js:588 keeps"},
{(const void*)f5775, "career.js:258 on14"},
{(const void*)w5891, "career.js:733 function"},
{(const void*)w5935, "career.js:860 function"},
{(const void*)w5982, "career.js:932 function"},
{(const void*)f6009, "shopcal.js:10 floor9"},
{(const void*)f6072, "shoprudy.js:45 ground7"},
{(const void*)f6136, "shopunder.js:44 outBelow"},
{(const void*)w6139, "shopunder.js:47 function"},
{(const void*)w6479, "shopshed.js:263 fx"},
{(const void*)w6485, "shopshed.js:272 function"},
{(const void*)f6634, "shopacts.js:156 swapBelow"},
{(const void*)w6693, "shopdeal.js:91 function"},
{(const void*)w6706, "shopdeal.js:113 function"},
{(const void*)f6734, "shopbig.js:39 clock5"}, {(const void*)w6734, "shopbig.js:39 clock5"},
{(const void*)w6772, "storynear.js:69 function"},
{(const void*)w6786, "storyart.js:153 function"},
{(const void*)w7049, "draw.js:225 function"},
{(const void*)w7145, "draw.js:376 constructor"},
{(const void*)w7185, "dials2.js:64 function"},
{(const void*)w7210, "dials2.js:145 function"},
{(const void*)w7242, "dials2.js:225 back"},
{(const void*)f7290, "dials2.js:348 T6"},
{(const void*)w7330, "dials2.js:437 function"},
{(const void*)w7500, "dials.js:307 bend"},
{(const void*)w7560, "dials.js:410 back"},
{(const void*)w7585, "dials.js:430 back"},
{(const void*)f7643, "dials.js:567 at19"},
{(const void*)w7647, "dials.js:582 wear"},
{(const void*)w7746, "clocks.js:233 function"},
{(const void*)w7784, "clocks.js:308 function"},
{(const void*)w7788, "clocks.js:323 needle"},
{(const void*)w7827, "report.js:37 function"},
{(const void*)f7864, "ready.js:36 r4"},
{(const void*)w7929, "motion.js:117 near"},
{(const void*)w8000, "loads.js:24 function"},
{(const void*)w8050, "threewheel.js:46 front"},
{(const void*)f8052, "threewheel.js:48 arch4"},
{(const void*)w8098, "traffic.js:78 back"},
{(const void*)w8136, "traffic.js:144 over"},
{(const void*)w8150, "traffic.js:182 nose"},
{(const void*)w8190, "traffic.js:263 back"},
{(const void*)w8193, "traffic.js:267 first"},
{(const void*)w8203, "traffic.js:278 face"},
{(const void*)w8236, "traffic.js:341 sheets"},
{(const void*)w8249, "traffic.js:360 back"},
{(const void*)w8307, "traffic.js:469 first"},
{(const void*)w8402, "traffic.js:629 function"},
{(const void*)w8404, "traffic.js:634 lid"},
{(const void*)w8588, "dusk.js:19 grown"},
{(const void*)w8600, "dusk.js:26 function"},
{(const void*)w8782, "young.js:619 draw"},
{(const void*)w8798, "bikes.js:12 rows"},
{(const void*)w8813, "bikes.js:95 bodies"},
{(const void*)w8998, "cars3.js:7 wood"},
{(const void*)w9092, "cars2.js:385 draw"},
{(const void*)w9118, "groupc.js:122 dash"},
{(const void*)w9211, "room.js:10 list2"},
{(const void*)w9254, "room.js:62 post"},
{(const void*)w9349, "blades.js:22 lay"},
{(const void*)w9368, "peoples.js:14 typeAt"},
{(const void*)w9370, "peoples.js:17 tukAt"},
{(const void*)w9412, "form.js:6 see"},
{(const void*)f9468, "townside.js:42 put7"},
{(const void*)w9522, "puff.js:14 ball"},
{(const void*)w9539, "mould.js:8 function"},
{(const void*)w9667, "germanydom.js:6 matAt"},
{(const void*)w9681, "germanydom.js:36 oldfront"},
{(const void*)w9697, "germanydom.js:54 r"},
{(const void*)w9820, "germanystation.js:82 function"},
{(const void*)w9913, "alpsview.js:136 fountain"},
{(const void*)w10342, "roadcars.js:92 sitter"},
{(const void*)w10358, "roadhorn.js:21 honk"},
{(const void*)w10369, "roadhorn.js:62 do"},
{(const void*)w10370, "roadhorn.js:65 horn"},
{(const void*)w10414, "roadfast.js:55 function"},
{(const void*)w10554, "roadhand.js:48 y"},
{(const void*)w10576, "roadhand.js:108 do"},
{(const void*)w10641, "roadcount.js:30 within2"},
{(const void*)w10648, "traffic.js:20 rnd"},
{(const void*)w10745, "roadage.js:42 times"},
{(const void*)w10751, "roadage.js:49 function"},
{(const void*)w10754, "roadage.js:53 things"},
{(const void*)w10785, "roadage.js:85 marks"},
{(const void*)w10925, "figure.js:73 shrug"},
{(const void*)w10993, "fauna.js:10 function"},
{(const void*)w11181, "stationkinds.js:19 lit4"},
{(const void*)w11217, "stationkinds.js:129 function"},
{(const void*)f11221, "stationkinds.js:151 at19"},
{(const void*)w11233, "roadstop.js:74 function"},
{(const void*)g11396, "stationplays.js:94 function"}, {(const void*)w11396, "stationplays.js:94 function"},
{(const void*)w11462, "stationmoon.js:7 group5"},
{(const void*)w11463, "stationmoon.js:7 function"},
{(const void*)w11549, "stationlife.js:140 run"},
{(const void*)w11597, "stationlife.js:192 covered"},
{(const void*)w11691, "stationlife.js:264 handcart"},
{(const void*)w11755, "roadherd.js:47 function"},
{(const void*)w11807, "shopthings.js:1 fires"},
{(const void*)w11900, "cloudpaint.js:197 function"},
{(const void*)w11965, "weather.js:84 function"},
{(const void*)w12012, "wild.js:16 when"},
{(const void*)w12144, "weatherview.js:138 front"},
{(const void*)w12165, "shopthings.js:22 in"},
{(const void*)w12219, "shopthings.js:104 mug"},
{(const void*)w12257, "shopthings.js:136 pan2"},
{(const void*)w12259, "shopthings.js:138 gears"},
{(const void*)w12346, "cropforms.js:20 leafNow"},
{(const void*)w12376, "roaddust.js:78 function"},
{(const void*)w12460, "roadview.js:75 solid"},
{(const void*)w12584, "alpssights.js:100 cliffabbey"},
{(const void*)w12736, "alpslittles.js:15 netboats"},
{(const void*)w12787, "alps.js:21 snow"},
{(const void*)w12799, "alps.js:65 function"},
{(const void*)w12883, "nevadaview.js:194 function"},
{(const void*)w12983, "nevadaland.js:4 reservoir"},
{(const void*)w12995, "nevadaland.js:16 slickrock"},
{(const void*)w13180, "nevadasights.js:81 megachurch"},
{(const void*)w13220, "nevadasights.js:128 function"},
{(const void*)f13225, "nevadasights.js:133 y"},
{(const void*)w13278, "nevadalittles.js:23 flock"},
{(const void*)w13319, "nevadalittles.js:83 conjurer"},
{(const void*)w13321, "nevadalittles.js:86 mascots"},
{(const void*)w13338, "nevadalittles.js:105 shades"},
{(const void*)w13345, "nevadalittles.js:113 blackbear"},
{(const void*)w13366, "nevadalittles.js:135 guardpost"},
{(const void*)w13404, "nevadalittles.js:181 r"},
{(const void*)w13410, "nevadacity.js:5 kit4"},
{(const void*)f13432, "nevadacity.js:51 c0"},
{(const void*)w13437, "nevadacity.js:51 function"},
{(const void*)w13538, "africaplants.js:35 sausage"},
{(const void*)w13560, "africahouses.js:6 show"},
{(const void*)w13581, "africalittles.js:22 table6"},
{(const void*)w13608, "africalittles.js:43 each"},
{(const void*)w13616, "africalittles.js:47 each"},
{(const void*)w13722, "africaview.js:46 sheepfold"},
{(const void*)w13821, "africamarket.js:15 function"},
{(const void*)w13922, "asiaview.js:54 taro"},
{(const void*)w14059, "asiaview.js:406 walkers"},
{(const void*)w14088, "asiaplaces.js:16 treefern"},
{(const void*)w14197, "africaplaces.js:8 function"},
{(const void*)w14223, "africaplaces.js:126 fishercots"},
{(const void*)w14296, "africaplaces.js:209 function"},
{(const void*)w14298, "africaplaces.js:213 caravan"},
{(const void*)w14325, "africa.js:9 hot2"},
{(const void*)w14442, "asiabazaar.js:63 P03"},
{(const void*)f14655, "floridaview.js:256 man4"},
{(const void*)w14656, "floridaview.js:257 pelicanposts"},
{(const void*)w14769, "floridaplaces.js:179 posthouses"},
{(const void*)w14795, "floridaplaces.js:206 function"},
{(const void*)w14840, "floridaplaces.js:240 function"},
{(const void*)w14893, "floridacity.js:9 free"},
{(const void*)w15229, "mooncity.js:127 b"},
{(const void*)w15250, "mooncity.js:244 function"},
{(const void*)w15535, "japankit.js:105 function"},
{(const void*)w15618, "japantowns.js:43 storehouse"},
{(const void*)w15647, "japanplaces.js:31 drivingrange"},
{(const void*)w15658, "japanplaces.js:38 lovehotel"},
{(const void*)f15668, "japanplaces.js:43 y"},
{(const void*)w15704, "japanplaces.js:81 redbridge"},
{(const void*)w15735, "japanlittles.js:19 function"},
{(const void*)w15792, "japanlittles.js:89 kimonos"},
{(const void*)w15912, "japan.js:32 function"},
{(const void*)w15984, "stamps.js:22 function"},
{(const void*)w15994, "stamps.js:30 go4"},
{(const void*)w16067, "gorge.js:31 below3"},
{(const void*)f16121, "roofs.js:70 p"},
{(const void*)w16166, "rails.js:19 function"},
{(const void*)f16201, "rails.js:77 wheels2"},
{(const void*)w16213, "portal.js:28 styleOf"},
{(const void*)w16280, "sites.js:94 crop"},
{(const void*)w16376, "sites.js:251 build"},
{(const void*)w16457, "close.js:31 function"},
{(const void*)w16566, "moon.js:114 function"},
{(const void*)f16572, "moon.js:119 bar4"},
{(const void*)w16676, "moon.js:167 function"},
{(const void*)w16688, "moon.js:180 darkAt"},
{(const void*)f16711, "moon.js:217 one11"},
{(const void*)f16730, "moon.js:238 P15"},
{(const void*)w16754, "form3.js:71 middle2"},
{(const void*)w16789, "meet.js:1 BACK"},
{(const void*)w16811, "lineup.js:5 mix9"},
{(const void*)w16863, "gate.js:48 folkOf"},
{(const void*)w16878, "skyline.js:8 nevada"},
{(const void*)w16910, "scene.js:48 now"},
{(const void*)w17135, "scene.js:309 plant"},
{(const void*)w17145, "scene.js:321 function"},
{(const void*)w17188, "scene.js:379 function"},
{(const void*)w17244, "scene.js:466 function"},
{(const void*)w17363, "out.js:28 rod"},
{(const void*)w17405, "maker.js:8 fill"},
{(const void*)w17432, "mirror.js:11 get"},
{(const void*)w17532, "moonview.js:90 P15"},
{(const void*)f17598, "others.js:41 H7"}, {(const void*)w17598, "others.js:41 H7"},
{(const void*)w17675, "view.js:20 matrix"},
{(const void*)f17732, "view.js:93 w"},
{(const void*)w17745, "view.js:118 lights"},
{(const void*)w17776, "view.js:193 shade"},
{(const void*)w17909, "scene.js:129 waveBoth"},
{(const void*)w17926, "scene.js:146 can"},
{(const void*)w17950, "scene.js:250 call2"},
{(const void*)w17970, "scene.js:312 exhale"},
{(const void*)w17979, "scene.js:352 getUp"},
{(const void*)w18040, "scene.js:605 function"},
{(const void*)w18077, "crash.js:18 follow"},
{(const void*)w18093, "crash.js:84 crush"},
{(const void*)w18140, "ride.js:51 function"},
{(const void*)w18241, "profile.js:14 function"},
{(const void*)w18469, "evening.js:30 choose"},
{(const void*)w18512, "crowd.js:58 here"},
{(const void*)w18609, "surroundlife.js:7 hours"},
{(const void*)w18647, "surroundlife.js:46 function"},
{(const void*)w18651, "surroundlife.js:50 function"},
{(const void*)w18840, "surround.js:39 function"},
{(const void*)w18917, "surround.js:119 function"},
{(const void*)w18930, "surround.js:133 function"},
{(const void*)w19056, "surround.js:290 trains"},
{(const void*)w19057, "surround.js:293 function"},
{(const void*)w19097, "station.js:104 guests"},
{(const void*)w19190, "radio.js:40 step"},
{(const void*)w19296, "announcer.js:113 function"},
{(const void*)f19325, "stage.js:45 go4"},
{(const void*)f19376, "stage.js:160 box11"},
{(const void*)w19416, "venue.js:64 dry"},
{(const void*)f19443, "venue.js:108 lamp8"},
{(const void*)w19492, "venue.js:164 flat12"},
{(const void*)w19498, "venue.js:168 function"},
{(const void*)w19512, "board.js:11 far6"},
{(const void*)w19684, "tour.js:28 function"},
{(const void*)w19706, "tour.js:71 blind"},
{(const void*)w19756, "tour.js:210 line"},
{(const void*)w19836, "jpg.js:20 function"},
{(const void*)w19920, "pad.js:35 no"},
{(const void*)w19940, "pad.js:63 function"},
{(const void*)w19964, "rumble.js:41 function"},
{(const void*)w20076, "story.js:81 log"},
{(const void*)w20114, "story.js:148 then"},
{(const void*)w20205, "story.js:307 log"},
{(const void*)w20295, "story.js:448 none"},
{(const void*)w20416, "career.js:236 groundOf"},
{(const void*)w20511, "career.js:461 show"},
{(const void*)w20528, "career.js:488 title"},
{(const void*)w20664, "career.js:594 sponsor"},
{(const void*)w20792, "career.js:970 function"},
{(const void*)w21024, "shopyard.js:4 mixc15"},
{(const void*)w21069, "shoprudy.js:76 pumping"},
{(const void*)w21070, "shopmarta.js:1 Hall"},
{(const void*)w21177, "shopollie.js:1 things"},
{(const void*)w21207, "shopollie.js:35 covered"},
{(const void*)w21230, "shopollie.js:85 function"},
{(const void*)w21308, "shopollie.js:180 function"},
{(const void*)w21327, "shopollie.js:184 function"},
{(const void*)w21431, "shophome.js:5 function"},
{(const void*)w21463, "shophome.js:39 function"},
{(const void*)w21656, "shopshed.js:113 play"},
{(const void*)w21673, "shopshed.js:156 function"},
{(const void*)w21678, "shopshed.js:161 function"},
{(const void*)w21743, "shoplife.js:20 function"},
{(const void*)w21772, "shoplife.js:28 at"},
{(const void*)w21818, "shoplife.js:42 function"},
{(const void*)w21845, "shoplife.js:52 function"},
{(const void*)w21968, "shop.js:48 function"},
{(const void*)w22121, "shopdeal.js:54 function"},
{(const void*)w22144, "shopdeal.js:106 function"},
{(const void*)w22205, "shopfilm.js:55 walkRound"},
{(const void*)w22332, "firstevening.js:52 skip"},
{(const void*)w22514, "lastweek.js:62 outside"},
{(const void*)w22578, "weekcard.js:81 back"},
{(const void*)w22597, "weekcard.js:95 function"},
{(const void*)w22649, "weekcard.js:131 function"},
{(const void*)w22725, "weekcard.js:182 function"},
{(const void*)w22736, "weekcard.js:189 back"},
{(const void*)w22782, "storyart.js:28 eye4"},
{(const void*)w22786, "storyart.js:32 pennant"},
{(const void*)w22815, "storyart.js:60 function"},
{(const void*)w22829, "storyart.js:69 over"},
{(const void*)w22882, "storyart.js:102 back"},
{(const void*)w22908, "storyart.js:118 garage"},
{(const void*)w22925, "storyart.js:124 live"},
{(const void*)w22938, "storyart.js:132 home"},
{(const void*)w23030, "storyart.js:182 function"},
{(const void*)w23035, "storyart.js:184 live"},
{(const void*)w23070, "storyart.js:196 function"},
{(const void*)w23291, "roadcards.js:37 function"},
{(const void*)w23415, "careerview.js:70 function"},
{(const void*)w23434, "careerview.js:82 tell"},
{(const void*)w23541, "careerview.js:210 function"},
{(const void*)w23664, "main.js:87 tick"},
{(const void*)w23679, "main.js:113 oldBest"},
{(const void*)w23834, "main.js:335 muchKey"},
{(const void*)w23837, "main.js:346 noCruise"},
{(const void*)w23900, "main.js:412 placeRow"},
{(const void*)w23928, "main.js:430 function"},
{(const void*)w23958, "main.js:453 learn2"},
{(const void*)w23994, "main.js:473 display"},
{(const void*)w24080, "main.js:552 runs"},
{(const void*)w24125, "main.js:593 function"},
{(const void*)w24257, "main.js:830 course"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
