#include "game.hpp"
// metroAt 9776
Value f67(Value a2_7869, Value b_7870, Value k_7871, Value time_7872) { Globals& G = *now_; 
double T5_7873 = 118.0; double u_7874 = Jmod((Jmod(num(add(time_7872, Value((num(k_7871) * 53.0)))), T5_7873) + T5_7873), T5_7873); double dir_7875 = (truthy(k_7871) ? (-1.0) : 1.0); double full_7876 = ({ Value t654 = get(G.METRO_367, NM(186), SITE(527)); (num(t654) * num(get(G.METRO_367, NM(187), SITE(528)))); }); double p_7877 = ({ double t657 = (num(({ const Value t655[] = {Value(u_7874), Value(0.0), Value(40.0)}; call(G.ease_227, undefined, t655, uint32_t(3)); })) * 0.5); (t657 + (num(({ const Value t656[] = {Value(u_7874), Value(62.0), Value(104.0)}; call(G.ease_227, undefined, t656, uint32_t(3)); })) * 0.5)); }); double way3_7878 = (p_7877 * ((num(b_7870) - num(a2_7869)) + full_7876));
return ((u_7874 > 106.0) ? null : made(SHAPE(14), {Value(dir_7875), Value(((dir_7875 > 0.0) ? (num(add(add(a2_7869, Value(20.0)), Value(way3_7878))) - full_7876) : ((num(b_7870) - 20.0) - way3_7878))), (truthy(k_7871) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 10501
Value w115(const Call& c) { (void)c;   const Value t_8276 = c.fn->held_()[0]; const Value o_8273 = c.fn->held_()[1]; const Value m3_8274 = c.fn->held_()[2]; const Value e_8275 = c.fn->held_()[3];  Value i_8277 = c[0]; 
return Value(({ double t1176 = ({ double t1174 = ({ double t1171 = Jpow((1.0 - num(t_8276)), 2.0); (t1171 * num(element(o_8273, i_8277))); }); (t1174 + ({ double t1173 = ({ double t1172 = (2.0 * num(t_8276)); (t1172 * (1.0 - num(t_8276))); }); (t1173 * num(element(m3_8274, i_8277))); })); }); (t1176 + ({ double t1175 = (num(t_8276) * num(t_8276)); (t1175 * num(element(e_8275, i_8277))); })); }));
}
// ruffle 11641
Value f180(Value K_8799, double a2_8800) { Globals& G = *now_; if (missing(a2_8800)) a2_8800 = 1.0; 
const Value t2074 = K_8799; needObject(t2074); Value c2_8801 = get(t2074, NM(154), SITE(1371)); Value css12_8802 = get(t2074, NM(248), SITE(1372)); Value mixc17_8803 = get(t2074, NM(249), SITE(1373)); Value L3_8804 = get(t2074, NM(186), SITE(1374)); Value here3_8805 = get(t2074, NM(145), SITE(1375)); Value r_8806 = ({ const Value t2075[] = {K_8799}; call(G.roughOf_483, undefined, t2075, uint32_t(1)); });
if (less(r_8806, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2079 = ({ const Value t2076[] = {({ const Value t2077[] = {({ const Value t2078[] = {get(L3_8804, NM(13), SITE(1376)), get(L3_8804, NM(289), SITE(1377)), Value((0.55 * num(get(here3_8805, NM(201), SITE(1378)))))}; call(mixc17_8803, undefined, t2078, uint32_t(3)); }), get(L3_8804, NM(78), SITE(1379)), Value(0.22)}; call(mixc17_8803, undefined, t2077, uint32_t(3)); }), Value(((0.42 * num(r_8806)) * a2_8800))}; call(css12_8802, undefined, t2076, uint32_t(2)); }); set(c2_8801, NM(25), t2079, SITE(1380)); t2079; });
(void)({ const Value t2080 = c2_8801; invoke(t2080, NM(176), SITE(1381), nullptr, uint32_t(0)); });
return undefined;
}
// man4 15962
Value f276(double x_9646, double y_9647, Value q2_9648, Value P15_9622, Value a2_9623, double b_9624, Value K_9621, Value L3_9629, Value on13_9628) { Globals& G = *now_; 
(void)({ const Value t3956 = P15_9622; ({ const Value t3957[] = {add(a2_9623, Value(x_9646)), Value(((b_9624 + y_9647) + 1.54)), Value(0.12), f272(G.SKIN2_665, MISSING, K_9621, L3_9629, on13_9628), Value(false)}; invoke(t3956, NM(246), SITE(2518), t3957, uint32_t(5)); }); });
(void)f275((x_9646 - 0.22), (y_9647 + 0.75), 0.44, 0.66, q2_9648, 0.6, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628);
if (!truthy(y_9647)) {
(void)f275((x_9646 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628);
}
return undefined;
}
// r 18005
Value f305(Value n3_9869, Value sd_9842, Box* g_9846, Box* e_9856) { Globals& G = *now_; 
return ({ const Value t4448[] = {sd_9842, add(Value(1745.0), n3_9869), ({ double t4449 = (num(g_9846->v) * 9.0); add(Value(t4449), e_9856->v); })}; call(G.hash_228, undefined, t4448, uint32_t(3)); });
}
Value w305(const Call& c) { (void)c; const Value sd_9842 = c.fn->held_()[0]; Box* g_9846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9856 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f305(c[0], sd_9842, g_9846, e_9856)); }
// drum 27205
Value w664(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value tint4_11572 = c.fn->held_()[1];   
return ({ const Value t8591[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8592[] = {TX(88)}; call(tint4_11572, undefined, t8592, uint32_t(1)); })}; call(area5_11575, undefined, t8591, uint32_t(2)); });
}
// box 27206
Value w665(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value o_11578 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4];   
return ({ Value t8595 = add(element(S37_11577, 0.0), Value(0.12)); double t8596 = (num(y_11581) - 0.06); f579(t8595, Value(t8596), 0.42, 0.34, ({ const Value t8593[] = {({ const Value t8594 = get(o_11578, NM(165), SITE(5748)); truthy(t8594) ? t8594 : TX(470); })}; call(tint4_11572, undefined, t8593, uint32_t(1)); }), undefined, area5_11575); });
}
// hump2 27983
Value f701(Value q2_11667, Box* c2_11661) { 
if ((!truthy(get(q2_11667, NM(62), SITE(6294))) && !truthy(get(q2_11667, NM(825), SITE(6295))))) {
return undefined;
}
(void)({ const Value t9576 = c2_11661->v; invoke(t9576, NM(174), SITE(6296), nullptr, uint32_t(0)); });
if (truthy(get(q2_11667, NM(62), SITE(6297)))) {
{
(void)({ const Value t9577 = c2_11661->v; ({ const Value t9578[] = {Value(0.16), Value(0.94)}; invoke(t9577, NM(181), SITE(6298), t9578, uint32_t(2)); }); });
(void)({ const Value t9579 = c2_11661->v; ({ const Value t9580[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9579, NM(227), SITE(6299), t9580, uint32_t(4)); }); });
(void)({ const Value t9581 = c2_11661->v; ({ const Value t9582[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9581, NM(227), SITE(6300), t9582, uint32_t(4)); }); });
(void)({ const Value t9583 = c2_11661->v; invoke(t9583, NM(179), SITE(6301), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11667, NM(825), SITE(6302)))) {
{
(void)({ const Value t9584 = c2_11661->v; ({ const Value t9585[] = {Value(0.4), Value(0.62)}; invoke(t9584, NM(181), SITE(6303), t9585, uint32_t(2)); }); });
(void)({ const Value t9586 = c2_11661->v; ({ const Value t9587[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9586, NM(227), SITE(6304), t9587, uint32_t(4)); }); });
(void)({ const Value t9588 = c2_11661->v; invoke(t9588, NM(179), SITE(6305), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29374
Value w743(const Call& c) { (void)c;   Box* c2_12231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_12246 = c.fn->held_()[1]; Box* A3_12266 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_12238 = c.fn->held_()[3]; const Value f3_12310 = c.fn->held_()[4];  Value g_12311 = c[0]; 
Value k_12312 = c2_12231->v;
(void)(A3_12266->v = (equal(g_12311, c2_12231->v) ? al_12246 : Value(1.0)));
(void)(c2_12231->v = g_12311);
(void)({ const Value t11281 = K_12238; ({ const Value t11282[] = {g_12311}; invoke(t11281, NM(126), SITE(7327), t11282, uint32_t(1)); }); });
(void)call(f3_12310, undefined, nullptr, uint32_t(0));
(void)(c2_12231->v = k_12312);
(void)({ const Value t11283 = K_12238; ({ const Value t11284[] = {k_12312}; invoke(t11283, NM(126), SITE(7328), t11284, uint32_t(1)); }); });
return undefined;
}
// function 33582
Value w992(const Call& c) { (void)c;   const Value L3_13681 = c.fn->held_()[0];  Value a2_13686 = c[0]; Value i_13687 = c[1]; 
return ({ const Value t15326 = element(element(L3_13681, i_13687), 0.0); set(a2_13686, NM(57), t15326, SITE(9856)); t15326; });
}
// function 33953
Value w1050(const Call& c) { (void)c;     Value a2_13804 = c[0]; 
return ({ const Value t16083 = TX(880); set(a2_13804, NM(57), t16083, SITE(10393)); t16083; });
}
// function 34145
Value w1089(const Call& c) { (void)c;   const Value S37_13876 = c.fn->held_()[0];  Value a2_13882 = c[0]; Value i_13883 = c[1]; 
return ({ const Value t16521 = a2_13882; ({ const Value t16522[] = {Value(({ Value t16523 = add(get(S37_13876, NM(7), SITE(10703)), Value(1.2)); (num(t16523) - (num(i_13883) * 0.8)); })), get(S37_13876, NM(133), SITE(10704))}; invoke(t16521, NM(945), SITE(10705), t16522, uint32_t(2)); }); });
}
// function 34525
Value w1149(const Call& c) { (void)c;     Value a2_14012 = c[0]; 
return ({ const Value t17389 = a2_14012; ({ const Value t17390[] = {TX(1030), Value(3.0)}; invoke(t17389, NM(949), SITE(11244), t17390, uint32_t(2)); }); });
}
// function 35511
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14254 = c[0]; 
Value L3_14255 = get(get(S37_14254, NM(966), SITE(12710)), NM(78), SITE(12711)); Value b_14256 = ({ const Value t19471 = S37_14254; ({ const Value t19472[] = {(equal(L3_14255, TX(34)) ? TX(1211) : (equal(L3_14255, TX(57)) ? TX(1212) : TX(492))), null, made(SHAPE(268), {Value((num(element(get(S37_14254, NM(337), SITE(12712)), 0.0)) - 3.0)), get(S37_14254, NM(133), SITE(12713)), Value(3.0), ({ const Value t19473 = S37_14254; ({ const Value t19474[] = {TX(1213), TX(1214), TX(1036)}; invoke(t19473, NM(946), SITE(12714), t19474, uint32_t(3)); }); })})}; invoke(t19471, NM(948), SITE(12715), t19472, uint32_t(3)); }); }); Value l_14257 = ({ const Value t19475[] = {S37_14254, TX(727), Value(3.0), TX(9)}; call(G.group2_1292, undefined, t19475, uint32_t(4)); });
(void)({ const Value t19476 = S37_14254; ({ const Value t19477[] = {TX(492), Value((-6.0)), b_14256}; invoke(t19476, NM(930), SITE(12716), t19477, uint32_t(3)); }); });
(void)({ const Value t19478 = S37_14254; ({ const Value t19479[] = {({ const Value t19480 = S37_14254; ({ Arr* t19481 = array(1); spread(t19481, ({ const Value t19482 = l_14257; ({ const Value t19483[] = {Value(function(w1258, "", 2, {S37_14254}, 2))}; invoke(t19482, NM(16), SITE(12717), t19483, uint32_t(1)); }); })); const Value t19481r = invoke(t19480, NM(285), SITE(12718), t19481->a, uint32_t(t19481->n)); keep(t19481); t19481r; }); })}; invoke(t19478, NM(332), SITE(12719), t19479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19484 = b_14256; ({ const Value t19485[] = {get(S37_14254, NM(7), SITE(12720)), get(S37_14254, NM(133), SITE(12721)), made(SHAPE(207), {Value(3.0)})}; invoke(t19484, NM(945), SITE(12722), t19485, uint32_t(3)); }); })});
(void)({ const Value t19486 = S37_14254; ({ const Value t19487[] = {TX(1042), Value((-8.0)), element(l_14257, 0.0)}; invoke(t19486, NM(930), SITE(12723), t19487, uint32_t(3)); }); });
(void)({ const Value t19488 = S37_14254; ({ const Value t19489[] = {({ const Value t19490 = S37_14254; ({ Arr* t19491 = array(1); spread(t19491, ({ const Value t19492 = l_14257; ({ const Value t19493[] = {Value(function(w1259, "", 1, {}, 2))}; invoke(t19492, NM(16), SITE(12724), t19493, uint32_t(1)); }); })); const Value t19491r = invoke(t19490, NM(285), SITE(12725), t19491->a, uint32_t(t19491->n)); keep(t19491); t19491r; }); })}; invoke(t19488, NM(332), SITE(12726), t19489, uint32_t(1)); }); });
(void)({ const double t19494 = 1.0; set(b_14256, NM(790), Value(t19494), SITE(12727)); t19494; });
(void)(co_await Each{({ const Value t19495 = S37_14254; ({ const Value t19496[] = {Value(4.0)}; invoke(t19495, NM(881), SITE(12728), t19496, uint32_t(1)); }); })});
(void)({ const double t19497 = 0.0; set(b_14256, NM(790), Value(t19497), SITE(12729)); t19497; });
Value m3_14258 = ({ const Value t19498 = S37_14254; ({ const Value t19499[] = {(equal(L3_14255, TX(34)) ? TX(804) : TX(39)), TX(12)}; invoke(t19498, NM(947), SITE(12730), t19499, uint32_t(2)); }); });
(void)({ const Value t19500 = (equal(L3_14255, TX(34)) ? TX(723) : TX(990)); set(m3_14258, NM(57), t19500, SITE(12731)); t19500; });
(void)(co_await Each{({ const Value t19501 = m3_14258; ({ const Value t19502[] = {Value((num(get(S37_14254, NM(7), SITE(12732))) - 3.0)), get(S37_14254, NM(133), SITE(12733)), made(SHAPE(218), {Value(true)})}; invoke(t19501, NM(945), SITE(12734), t19502, uint32_t(3)); }); })});
(void)({ const Value t19503 = S37_14254; ({ const Value t19504[] = {TX(782), Value((-10.0)), m3_14258}; invoke(t19503, NM(930), SITE(12735), t19504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19505 = m3_14258; ({ const Value t19506[] = {TX(835), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t19505, NM(949), SITE(12736), t19506, uint32_t(3)); }); })});
{ double i_14262 = 0.0;
for (; (i_14262 < 2.0); (i_14262 = (i_14262 + 1.0))) {
{
(void)(co_await Each{({ const Value t19508 = b_14256; ({ const Value t19509[] = {add(get(S37_14254, NM(7), SITE(12737)), Value(3.6)), get(S37_14254, NM(133), SITE(12738)), made(SHAPE(207), {Value(2.6)})}; invoke(t19508, NM(945), SITE(12739), t19509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19510 = m3_14258; ({ const Value t19511[] = {Value((num(get(b_14256, NM(7), SITE(12740))) - 1.7)), get(S37_14254, NM(133), SITE(12741)), made(SHAPE(218), {Value(true)})}; invoke(t19510, NM(945), SITE(12742), t19511, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19512 = b_14256; ({ const Value t19513[] = {Value((num(get(S37_14254, NM(7), SITE(12743))) - 1.0)), get(S37_14254, NM(133), SITE(12744)), made(SHAPE(207), {Value(2.0)})}; invoke(t19512, NM(945), SITE(12745), t19513, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19514 = m3_14258; ({ const Value t19515[] = {TX(983), Value(1.4)}; invoke(t19514, NM(949), SITE(12746), t19515, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t19516 = m3_14258; ({ const Value t19517[] = {TX(991), Value(1.2), made(SHAPE(209), {Value(1.0)})}; invoke(t19516, NM(949), SITE(12747), t19517, uint32_t(3)); }); })});
(void)({ const Value t19518 = ({ 0.0; undefined; }); set(m3_14258, NM(57), t19518, SITE(12748)); t19518; });
(void)({ const Value t19519 = m3_14258; set(b_14256, NM(984), t19519, SITE(12749)); t19519; });
(void)({ const bool t19520 = true; set(b_14256, NM(953), Value(t19520), SITE(12750)); t19520; });
(void)({ const double t19521 = 1.9; set(b_14256, NM(965), Value(t19521), SITE(12751)); t19521; });
(void)({ const double t19522 = 1.0; set(b_14256, NM(985), Value(t19522), SITE(12752)); t19522; });
(void)(co_await Each{({ const Value t19523 = m3_14258; ({ const Value t19524[] = {TX(725), Value(2.4)}; invoke(t19523, NM(949), SITE(12753), t19524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19525 = m3_14258; ({ const Value t19526[] = {Value((-1.0)), made(SHAPE(207), {Value(1.0)})}; invoke(t19525, NM(951), SITE(12754), t19526, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35996
Value w1317(const Call& c) { (void)c;     Value a2_14407 = c[0]; 
return ({ const Value t20403 = a2_14407; invoke(t20403, NM(951), SITE(13285), nullptr, uint32_t(0)); });
}
// function 36027
Value w1324(const Call& c) { (void)c;     Value a2_14423 = c[0]; 
return ({ const Value t20476 = a2_14423; ({ const Value t20477[] = {Value((-1.0))}; invoke(t20476, NM(951), SITE(13332), t20477, uint32_t(1)); }); });
}
// function 36753
static Sleeper g1406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14676 = c[0]; 
Value l_14677 = ({ const Value t22100[] = {S37_14676, listed({TX(39), TX(714), TX(943), TX(715)}), Value(3.0)}; call(G.group3_1303, undefined, t22100, uint32_t(3)); });
(void)(co_await Each{({ const Value t22101 = S37_14676; ({ Arr* t22102 = array(1); spread(t22102, ({ const Value t22103 = l_14677; ({ const Value t22104[] = {Value(function(w1407, "", 2, {S37_14676}, 2))}; invoke(t22103, NM(16), SITE(14378), t22104, uint32_t(1)); }); })); const Value t22102r = invoke(t22101, NM(285), SITE(14379), t22102->a, uint32_t(t22102->n)); keep(t22102); t22102r; }); })});
for (Walk t22105(listed({TX(775), TX(1096), TX(279), TX(1091)})); t22105.next();) { Value p_14680 = t22105.now();
(void)(co_await Each{({ const Value t22106 = S37_14676; ({ Arr* t22107 = array(1); spread(t22107, ({ const Value t22108 = l_14677; ({ const Value t22109[] = {Value(function(w1408, "", 2, {p_14680}, 2))}; invoke(t22108, NM(16), SITE(14380), t22109, uint32_t(1)); }); })); const Value t22107r = invoke(t22106, NM(285), SITE(14381), t22107->a, uint32_t(t22107->n)); keep(t22107); t22107r; }); })});
}
(void)(co_await Each{({ const Value t22110 = S37_14676; ({ Arr* t22111 = array(1); spread(t22111, ({ const Value t22112 = l_14677; ({ const Value t22113[] = {Value(function(w1409, "", 1, {S37_14676}, 2))}; invoke(t22112, NM(16), SITE(14382), t22113, uint32_t(1)); }); })); const Value t22111r = invoke(t22110, NM(285), SITE(14383), t22111->a, uint32_t(t22111->n)); keep(t22111); t22111r; }); })});
(void)({ const Value t22114 = S37_14676; ({ const Value t22115[] = {TX(1090), Value((-23.0)), element(l_14677, 1.0)}; invoke(t22114, NM(930), SITE(14384), t22115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22116 = S37_14676; ({ Arr* t22117 = array(1); spread(t22117, ({ const Value t22118 = l_14677; ({ const Value t22119[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t22118, NM(16), SITE(14385), t22119, uint32_t(1)); }); })); const Value t22117r = invoke(t22116, NM(285), SITE(14386), t22117->a, uint32_t(t22117->n)); keep(t22117); t22117r; }); })});
(void)(co_await Each{({ const Value t22120 = S37_14676; ({ Arr* t22121 = array(1); spread(t22121, ({ const Value t22122 = l_14677; ({ const Value t22123[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t22122, NM(16), SITE(14387), t22123, uint32_t(1)); }); })); const Value t22121r = invoke(t22120, NM(285), SITE(14388), t22121->a, uint32_t(t22121->n)); keep(t22121); t22121r; }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36762
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14686 = c[0]; 
Value a2_14687 = ({ const Value t22134 = S37_14686; ({ const Value t22135[] = {({ const Value t22136 = S37_14686; ({ const Value t22137[] = {TX(39), TX(765), TX(943)}; invoke(t22136, NM(946), SITE(14396), t22137, uint32_t(3)); }); }), TX(12)}; invoke(t22134, NM(947), SITE(14397), t22135, uint32_t(2)); }); });
(void)({ const Value t22138 = TX(1038); set(a2_14687, NM(57), t22138, SITE(14398)); t22138; });
(void)(co_await Each{({ const Value t22139 = a2_14687; ({ const Value t22140[] = {Value((num(get(S37_14686, NM(7), SITE(14399))) - 1.4)), get(S37_14686, NM(133), SITE(14400)), G.slow2_1301}; invoke(t22139, NM(945), SITE(14401), t22140, uint32_t(3)); }); })});
{ double i_14689 = 0.0;
for (; (i_14689 < 3.0); (i_14689 = (i_14689 + 1.0))) {
{
(void)(co_await Each{({ const Value t22142 = a2_14687; ({ const Value t22143[] = {TX(834), ({ const Value t22144 = S37_14686; ({ const Value t22145[] = {Value(3.0), Value(5.0)}; invoke(t22144, NM(140), SITE(14402), t22145, uint32_t(2)); }); })}; invoke(t22142, NM(949), SITE(14403), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22146 = a2_14687; ({ const Value t22147[] = {TX(725), Value(2.4)}; invoke(t22146, NM(949), SITE(14404), t22147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22148 = a2_14687; ({ const Value t22149[] = {({ Value t22152 = get(a2_14687, NM(7), SITE(14405)); add(t22152, ({ const Value t22150 = S37_14686; ({ const Value t22151[] = {Value(0.7), Value(1.2)}; invoke(t22150, NM(140), SITE(14406), t22151, uint32_t(2)); }); })); }), get(S37_14686, NM(133), SITE(14407)), G.slow2_1301}; invoke(t22148, NM(945), SITE(14408), t22149, uint32_t(3)); }); })});
}
} }
Value b_14688 = ({ const Value t22153 = S37_14686; ({ const Value t22154[] = {TX(1000), TX(9)}; invoke(t22153, NM(947), SITE(14409), t22154, uint32_t(2)); }); });
(void)({ const Value t22155 = ({ 0.0; undefined; }); set(b_14688, NM(57), t22155, SITE(14410)); t22155; });
(void)(co_await Each{({ const Value t22156 = b_14688; ({ const Value t22157[] = {add(get(a2_14687, NM(7), SITE(14411)), Value(1.1)), get(S37_14686, NM(133), SITE(14412)), G.slow2_1301}; invoke(t22156, NM(945), SITE(14413), t22157, uint32_t(3)); }); })});
(void)({ const double t22158 = (-1.0); set(b_14688, NM(139), Value(t22158), SITE(14414)); t22158; });
(void)({ const double t22159 = 1.0; set(a2_14687, NM(139), Value(t22159), SITE(14415)); t22159; });
(void)(co_await Each{({ const Value t22160 = S37_14686; ({ const Value t22161[] = {({ const Value t22162 = a2_14687; ({ const Value t22163[] = {TX(976), Value(4.0)}; invoke(t22162, NM(949), SITE(14416), t22163, uint32_t(2)); }); }), ({ const Value t22164 = b_14688; ({ const Value t22165[] = {TX(202), Value(4.0)}; invoke(t22164, NM(949), SITE(14417), t22165, uint32_t(2)); }); })}; invoke(t22160, NM(285), SITE(14418), t22161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22166 = b_14688; ({ const Value t22167[] = {TX(836), Value(1.6)}; invoke(t22166, NM(949), SITE(14419), t22167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22168 = S37_14686; ({ const Value t22169[] = {({ const Value t22170 = a2_14687; ({ const Value t22171[] = {Value(1.0), G.slow2_1301}; invoke(t22170, NM(951), SITE(14420), t22171, uint32_t(2)); }); }), ({ const Value t22172 = b_14688; ({ const Value t22173[] = {Value(1.0), G.slow2_1301}; invoke(t22172, NM(951), SITE(14421), t22173, uint32_t(2)); }); })}; invoke(t22168, NM(285), SITE(14422), t22169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38369
Value w1458(const Call& c) { (void)c;     Value a2_14876 = c[0]; 
return ({ const Value t23274 = a2_14876; ({ const Value t23275[] = {TX(725), Value(6.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23274, NM(949), SITE(15147), t23275, uint32_t(3)); }); });
}
// side7 38734
Value f1517(Value q2_15035) { Globals& G = *now_; 
return (less(q2_15035, Value((num(({ Value t23976 = get(G.H_1336, NM(120), SITE(15625)); add(t23976, get(G.H_1336, NM(121), SITE(15626))); })) / 2.0)), 0) ? get(G.H_1336, NM(120), SITE(15623)) : get(G.H_1336, NM(121), SITE(15624)));
}
// polish 47242
Value f1716(double turn5_16572, double bright3_16573, Value ctx_16370) { Globals& G = *now_; 
Value g_16574 = ({ const Value t27561 = ctx_16370; ({ const Value t27562[] = {Value(turn5_16572), Value(0.0), Value(0.0)}; invoke(t27561, NM(1148), SITE(18384), t27562, uint32_t(3)); }); }); double a3_16575 = (0.18 + (0.42 * bright3_16573));
{ double n3_16576 = 0.0;
for (; (n3_16576 <= 12.0); (n3_16576 = (n3_16576 + 1.0))) {
{
double v_16577 = ({ double t27566 = (std::cos(((({ double t27564 = (n3_16576 / 12.0); (t27564 * G.TAU23_1470); }) * 2.0) - 2.2)) * 0.75); (t27566 + (0.25 * std::cos((({ double t27565 = (n3_16576 / 12.0); (t27565 * G.TAU23_1470); }) - 1.6)))); });
(void)({ const Value t27567 = g_16574; ({ const Value t27568[] = {Value((n3_16576 / 12.0)), ((v_16577 > 0.0) ? glue({TX(1583), ({ const Value t27569 = Value((v_16577 * a3_16575)); ({ const Value t27570[] = {Value(3.0)}; invoke(t27569, NM(189), SITE(18385), t27570, uint32_t(1)); }); }), TX(21)}) : glue({TX(1584), ({ const Value t27571 = Value(((-v_16577) * 0.55)); ({ const Value t27572[] = {Value(3.0)}; invoke(t27571, NM(189), SITE(18386), t27572, uint32_t(1)); }); }), TX(21)}))}; invoke(t27567, NM(43), SITE(18387), t27568, uint32_t(2)); }); });
}
} }
return g_16574;
}
// lowFog 50437
Value f1792(Value K_17630, Value was_17631, Value z_17632) { Globals& G = *now_; 
Value H6_17633 = ({ const Value t29839 = G.heavens2_1623; ({ const Value t29840[] = {get(K_17630, NM(144), SITE(19615))}; invoke(t29839, NM(191), SITE(19616), t29840, uint32_t(1)); }); }); Value R4_17634 = ({ Value t29842; t29842 = ({ const Value t29843 = H6_17633; if (t29843.none()) goto L29841; get(t29843, NM(115), SITE(19617)); }); L29841: t29842; });
if (!truthy(R4_17634)) {
return undefined;
}
if (less(get(R4_17634, NM(321), SITE(19618)), Value(0.02), 1)) {
(void)f1794(K_17630, H6_17633, get(R4_17634, NM(321), SITE(19619)), was_17631, z_17632);
}
Value a2_17635 = get(R4_17634, NM(1175), SITE(19620));
if (((less(a2_17635, Value(0.03), 0) || less(z_17632, Value(140.0), 0)) || less(was_17631, Value(8000.0), 1))) {
return undefined;
}
const Value t29844 = K_17630; needObject(t29844); Value c2_17636 = get(t29844, NM(154), SITE(19621)); Value box10_17637 = get(t29844, NM(107), SITE(19622)); Value right_17638 = get(t29844, NM(315), SITE(19623)); Value L3_17639 = get(t29844, NM(186), SITE(19624)); Value s2_17640 = get(t29844, NM(77), SITE(19625)); Value PX_17641 = get(t29844, NM(311), SITE(19626)); Value PY_17642 = get(t29844, NM(312), SITE(19627)); Value f3_17643 = get(t29844, NM(196), SITE(19628)); Value dz_17644 = get(t29844, NM(300), SITE(19629)); Value world_17645 = get(t29844, NM(144), SITE(19630)); Value land2_17646 = get(t29844, NM(78), SITE(19631)); Value time_17647 = get(t29844, NM(148), SITE(19632)); Value here3_17648 = get(t29844, NM(145), SITE(19633)); double zz_17649 = std::sqrt((num(was_17631) * num(z_17632))); double m3_17650 = (num(f3_17643) / num(add(Value(zz_17649), dz_17644))); double G17_17651 = (190.0 + (zz_17649 * 0.55)); Value b_17652 = ({ const Value t29845[] = {s2_17640, Value(zz_17649)}; call(PX_17641, undefined, t29845, uint32_t(2)); }); double lo_17653 = (std::floor((num(add(s2_17640, Value(((num(get(box10_17637, NM(7), SITE(19634))) - num(b_17652)) / m3_17650)))) / G17_17651)) - 1.0); double hi_17654 = (std::ceil((num(add(s2_17640, Value(((num(right_17638) - num(b_17652)) / m3_17650)))) / G17_17651)) + 1.0);
{ Box* i_17655 = box(Value(lo_17653));
for (bool t29846 = false;; t29846 = true) { if (t29846) { i_17655 = box(i_17655->v); (i_17655->v = Value((num(i_17655->v) + 1.0)));
 } if (!less(i_17655->v, Value(hi_17654), 2)) break;
{
Value come_17657 = ({ const Value t29847[] = {Value((({ double t29848 = (num(a2_17635) * 1.15); (t29848 - num(f1793(0.0, H6_17633, i_17655, z_17632))); }) / 0.25))}; call(G.clamp4_224, undefined, t29847, uint32_t(1)); });
if (less(come_17657, Value(0.0), 2)) {
continue;
}
Value id_17658 = glue({z_17632, TX(119), i_17655->v});
Value q2_17659 = ({ const Value t29849 = get(H6_17633, NM(1233), SITE(19635)); ({ const Value t29850[] = {id_17658}; invoke(t29849, NM(191), SITE(19636), t29850, uint32_t(1)); }); });
if (({ Value t29851 = q2_17659; equal(t29851, ({ 0.0; undefined; })); })) {
{
double X_17667 = (num(({ Value t29852 = i_17655->v; add(t29852, f1793(1.0, H6_17633, i_17655, z_17632)); })) * G17_17651); double d_17668 = (50.0 + (zz_17649 * 0.16)); Value y2_17669 = ({ const Value t29853 = land2_17646; ({ const Value t29854[] = {Value(X_17667), Value(zz_17649)}; invoke(t29853, NM(53), SITE(19637), t29854, uint32_t(2)); }); }); double dip2_17670 = ((num(({ Value t29859 = ({ const Value t29855 = land2_17646; ({ const Value t29856[] = {Value((X_17667 - d_17668)), Value(zz_17649)}; invoke(t29855, NM(53), SITE(19638), t29856, uint32_t(2)); }); }); add(t29859, ({ const Value t29857 = land2_17646; ({ const Value t29858[] = {Value((X_17667 + d_17668)), Value(zz_17649)}; invoke(t29857, NM(53), SITE(19639), t29858, uint32_t(2)); }); })); })) / 2.0) - num(y2_17669));
(void)(q2_17659 = (less(y2_17669, Value(1.5), 0) ? listed({Value(X_17667), Value(Jmax(0.0, num(y2_17669))), Value(1.0)}) : ((dip2_17670 > (0.004 * zz_17649)) ? listed({Value(X_17667), y2_17669, ({ const Value t29860[] = {Value(dip2_17670), Value((0.004 * zz_17649)), Value((0.02 * zz_17649))}; call(G.ease_227, undefined, t29860, uint32_t(3)); })}) : (((std::fabs(dip2_17670) < (0.0025 * zz_17649)) && less(f1793(5.0, H6_17633, i_17655, z_17632), Value(0.4), 0)) ? listed({Value(X_17667), y2_17669, Value(0.8)}) : null))));
if (less(get(get(H6_17633, NM(1233), SITE(19640)), NM(192), SITE(19641)), Value(700.0), 1)) {
(void)({ const Value t29861 = get(H6_17633, NM(1233), SITE(19642)); invoke(t29861, NM(193), SITE(19643), nullptr, uint32_t(0)); });
}
(void)({ const Value t29862 = get(H6_17633, NM(1233), SITE(19644)); ({ const Value t29863[] = {id_17658, q2_17659}; invoke(t29862, NM(194), SITE(19645), t29863, uint32_t(2)); }); });
}
}
if (!truthy(q2_17659)) {
continue;
}
double W9_17660 = (((150.0 + (zz_17649 * 0.42)) * num(({ const Value t29864[] = {Value(0.7), Value(1.3), f1793(2.0, H6_17633, i_17655, z_17632)}; call(G.mix3_225, undefined, t29864, uint32_t(3)); }))) * m3_17650); double T5_17661 = (W9_17660 * num(({ const Value t29865[] = {Value(0.11), Value(0.17), f1793(3.0, H6_17633, i_17655, z_17632)}; call(G.mix3_225, undefined, t29865, uint32_t(3)); }))); Value x_17662 = ({ const Value t29866[] = {({ Value t29868 = element(q2_17659, 0.0); add(t29868, Value((std::sin(num(({ double t29867 = (num(time_17647) * 0.02); add(Value(t29867), i_17655->v); }))) * 12.0))); }), Value(zz_17649)}; call(PX_17641, undefined, t29866, uint32_t(2)); }); Value y_17663 = add(({ const Value t29869[] = {element(q2_17659, 1.0), Value(zz_17649)}; call(PY_17642, undefined, t29869, uint32_t(2)); }), Value((T5_17661 * 0.22)));
if ((({ Value t29870 = add(x_17662, Value((W9_17660 / 2.0))); less(t29870, get(box10_17637, NM(7), SITE(19646)), 0); }) || less(Value((num(x_17662) - (W9_17660 / 2.0))), right_17638, 1))) {
continue;
}
double e_17664 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_17655->v) * 7.0)), z_17632))), 6.0)); Value k_17665 = ({ const Value t29871 = H6_17633; ({ const Value t29872[] = {Value((-e_17664)), TX(1645), Value(256.0), Value(48.0), Value(((e_17664 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(350), {L3_17639, K_17630, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t29871, NM(191), SITE(19647), t29872, uint32_t(9)); }); });
if (!truthy(k_17665)) {
continue;
}
(void)({ const double t29879 = ({ double t29878 = ({ double t29875 = ({ double t29873 = (0.82 * num(come_17657)); (t29873 * num(element(q2_17659, 2.0))); }); (t29875 * num(({ const Value t29874[] = {Value((num(time_17647) - num(get(k_17665, NM(1230), SITE(19648))))), Value(0.0), Value(1.4)}; call(G.ease_227, undefined, t29874, uint32_t(3)); }))); }); (t29878 * (1.0 - num(({ const Value t29876[] = {({ const Value t29877 = get(here3_17648, NM(1175), SITE(19649)); truthy(t29877) ? t29877 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t29876, uint32_t(3)); })))); }); set(c2_17636, NM(45), Value(t29879), SITE(19650)); t29879; });
(void)({ const Value t29880 = c2_17636; ({ const Value t29881[] = {get(k_17665, NM(705), SITE(19651)), Value((num(x_17662) - (W9_17660 / 2.0))), Value((num(y_17663) - T5_17661)), Value(W9_17660), Value(T5_17661)}; invoke(t29880, NM(46), SITE(19652), t29881, uint32_t(5)); }); });
}
} }
(void)({ const double t29882 = 1.0; set(c2_17636, NM(45), Value(t29882), SITE(19653)); t29882; });
return undefined;
}
// liveAt 51175
Value f1801(Value place9_17738, Value done2_17739, Value get_17740, Value now4_17741) { Globals& G = *now_; if (missing(now4_17741)) now4_17741 = ({ const Value t29965 = global(NM(529), SITE(19718)); invoke(t29965, NM(966), SITE(19719), nullptr, uint32_t(0)); }); 
Value q2_17742 = ({ const Value t29966 = G.asked2_1654; ({ const Value t29967[] = {get(place9_17738, NM(64), SITE(19720))}; invoke(t29966, NM(191), SITE(19721), t29967, uint32_t(1)); }); });
if ((!truthy(q2_17742) || ({ double t29968 = (num(now4_17741) - num(get(q2_17742, NM(53), SITE(19722)))); (t29968 >= G.EVERY4_1638); }))) {
(void)({ const Value t29969 = G.asked2_1654; ({ const Value t29970[] = {get(place9_17738, NM(64), SITE(19723)), (q2_17742 = made(SHAPE(352), {now4_17741, ({ const Value t29971[] = {place9_17738, get_17740}; call(G.fetchLive_6510, undefined, t29971, uint32_t(2)); })}))}; invoke(t29969, NM(194), SITE(19724), t29970, uint32_t(2)); }); });
}
(void)({ const Value t29972 = get(q2_17742, NM(1244), SITE(19725)); ({ const Value t29973[] = {done2_17739}; invoke(t29972, NM(1245), SITE(19726), t29973, uint32_t(1)); }); });
return undefined;
}
// function 54609
Value w1869(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0]; const Value c2_17950 = c.fn->held_()[1]; const Value m3_17961 = c.fn->held_()[2]; const Value PX_17954 = c.fn->held_()[3]; const Value z_17960 = c.fn->held_()[4]; const Value PY_17955 = c.fn->held_()[5]; const Value world_17956 = c.fn->held_()[6];  Value X_18147 = c[0]; Value t_18148 = c[1]; Value i_18149 = c[2]; 
double v_18150 = ({ double t30935 = (num(t_18148) - 0.8); (t30935 * Jpow(num(({ const Value t30934[] = {sd_17971, Value(1062.0), i_18149}; call(G.hash_228, undefined, t30934, uint32_t(3)); })), 1.6)); }); double r_18151 = (0.14 + (0.26 * num(({ const Value t30936[] = {sd_17971, Value(1063.0), i_18149}; call(G.hash_228, undefined, t30936, uint32_t(3)); })))); const Value t30937 = listOf(f1861(X_18147, Value(v_18150), PX_17954, z_17960, m3_17961, PY_17955, world_17956)); Value x_18152 = element(t30937, 0.0); Value y_18153 = element(t30937, 1.0);
{ double e_18154 = (-2.0);
for (; (e_18154 <= 2.0); (e_18154 = (e_18154 + 1.0))) {
{
(void)({ const Value t30939 = c2_17950; ({ const Value t30940[] = {add(x_18152, Value(((((e_18154 * 0.35) - 0.1) * r_18151) * num(m3_17961)))), y_18153}; invoke(t30939, NM(181), SITE(20177), t30940, uint32_t(2)); }); });
(void)({ const Value t30941 = c2_17950; ({ const Value t30942[] = {add(x_18152, Value((((e_18154 * 0.62) * r_18151) * num(m3_17961)))), Value((num(y_18153) - (((1.1 - ({ double t30943 = (0.16 * e_18154); (t30943 * e_18154); })) * r_18151) * num(m3_17961))))}; invoke(t30941, NM(180), SITE(20178), t30942, uint32_t(2)); }); });
(void)({ const Value t30944 = c2_17950; ({ const Value t30945[] = {add(x_18152, Value(((((e_18154 * 0.35) + 0.1) * r_18151) * num(m3_17961)))), y_18153}; invoke(t30944, NM(180), SITE(20179), t30945, uint32_t(2)); }); });
}
} }
return undefined;
}
// end 58598
Value f2109(Value q2_20296, double mid5_20271, Box* land2_19430, Value b_20269, Box* PX_19448, Box* PY_19449, Value world_19414, Value FRONT3_19555, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
Value z_20297 = f2106(q2_20296, FRONT3_19555); Value lz_20298 = (less(q2_20296, lengthOf(G.Z3_1884, SITE(23024)), 0) ? z_20297 : Value(30.0)); Value X_20299 = add(Value(mid5_20271), ({ const Value t35729 = land2_19430->v; ({ const Value t35730[] = {b_20269, lz_20298, Value(0.0)}; invoke(t35729, NM(669), SITE(23025), t35730, uint32_t(3)); }); }));
return (({ Value t35740 = ({ const Value t35738 = land2_19430->v; ({ const Value t35739[] = {X_20299, lz_20298}; invoke(t35738, NM(321), SITE(23029), t35739, uint32_t(2)); }); }); less(t35740, Value((num(get(b_20269, NM(469), SITE(23030))) * 0.45)), 0); }) ? null : listed({f2318(X_20299, z_20297, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add((equal(lz_20298, z_20297) ? element(({ const Value t35731 = land2_19430->v; ({ const Value t35732[] = {X_20299, z_20297, add(Value(700.0), q2_20296)}; invoke(t35731, NM(40), SITE(23026), t35732, uint32_t(3)); }); }), 0.0) : Value(({ Value t35737 = ({ const Value t35733 = world_19414; ({ const Value t35734[] = {X_20299}; invoke(t35733, NM(40), SITE(23027), t35734, uint32_t(1)); }); }); (num(t35737) - num(({ const Value t35735 = land2_19430->v; ({ const Value t35736[] = {X_20299, Value(30.0)}; invoke(t35735, NM(321), SITE(23028), t35736, uint32_t(2)); }); }))); }))), Value(0.5)), z_20297, yh_19445, H0_19442, f3_19433, dz_19425))}));
}
// in_ 58635
Value f2114(double u_20320, Value at__20286, Value n3_20264, Value E2_20273, Box* land2_19430, Value b_20269, double turn6_20277, Box* f3_19433, Box* dz_19425, Box* WX_19470, Value FRONT3_19555) { Globals& G = *now_; 
Value p__20321 = f2113(Value(u_20320), n3_20264, E2_20273, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555);
return ({ const Value t35757 = p__20321; !truthy(t35757) ? t35757 : ({ const Value t35755 = get(G.ROCK_1886, NM(198), SITE(23033)); ({ const Value t35756[] = {Value(function(w2115, "", 1, {p__20321}, 2))}; invoke(t35755, NM(55), SITE(23034), t35756, uint32_t(1)); }); }); });
}
// r 59221
Value f2168(Value n3_20713, Value a2_20714, Value i_20696) { Globals& G = *now_; if (missing(a2_20714)) a2_20714 = Value(0.0); 
return ({ const Value t37255[] = {get(i_20696, NM(131), SITE(23926)), n3_20713, a2_20714}; call(G.hash_228, undefined, t37255, uint32_t(3)); });
}
Value w2168(const Call& c) { (void)c; const Value i_20696 = c.fn->held_()[0]; return Value(f2168(c[0], c[1], i_20696)); }
// shade8 59779
Value f2193(Value x2_20919, Value y2_20920, Value W9_20921, Box* L3_19469, Box* SOFT9_19472, Box* c2_19412, double m3_20905) { Globals& G = *now_; 
if (less(get(L3_19469->v, NM(277), SITE(24162)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t37686 = c2_19412->v; ({ const Value t37685 = ({ const Value t37682[] = {G.BLACK7_1894, ({ const Value t37683[] = {Value(({ double t37684 = (0.3 * num(get(L3_19469->v, NM(277), SITE(24163)))); (t37684 * num(get(SOFT9_19472->v, NM(32), SITE(24164)))); })), Value(5.0)}; call(G.each_387, undefined, t37683, uint32_t(2)); })}; call(G.css2_1815, undefined, t37682, uint32_t(2)); }); set(t37686, NM(25), t37685, SITE(24165)); t37685; }); });
{ double e_20922 = 0.0;
for (; (e_20922 < 5.0); (e_20922 = (e_20922 + 1.0))) {
{
double k2_20923 = (0.55 + (0.2 * e_20922));
(void)({ const Value t37688 = c2_19412->v; invoke(t37688, NM(174), SITE(24166), nullptr, uint32_t(0)); });
(void)({ const Value t37689 = c2_19412->v; ({ const Value t37690[] = {x2_20919, y2_20920, Value(((num(W9_20921) * m3_20905) * k2_20923)), Value((Jmax(1.0, ((num(W9_20921) * m3_20905) * 0.09)) * k2_20923)), Value(0.0), Value(0.0), Value(G.TAU34_1878)}; invoke(t37689, NM(175), SITE(24167), t37690, uint32_t(7)); }); });
(void)({ const Value t37691 = c2_19412->v; invoke(t37691, NM(176), SITE(24168), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_20905 = num(c.fn->held_()[3]); return Value(f2193(c[0], c[1], c[2], L3_19469, SOFT9_19472, c2_19412, m3_20905)); }
// guards 60374
Value f2226(Value world_19414, Box* land2_19430, Box* X02_19547, Box* X12_19548, Value rail3_19646, Box* f3_19433, Box* dz_19425, Box* smear_19513, Box* PX_19448, Box* PY_19449, Box* c2_19412, Box* along3_19630, Box* L3_19469, Box* pale2_19507, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442) { 
Value zf_21167 = Value(function(w2227, "zf", 1, {world_19414}, 2));
for (Walk t38194(({ const Value t38195 = get(land2_19430->v, NM(109), SITE(24473)); ({ const Value t38196[] = {Value((num(X02_19547->v) - 20.0)), add(X12_19548->v, Value(20.0)), Value((-1.0))}; invoke(t38195, NM(1476), SITE(24474), t38196, uint32_t(3)); }); })); t38194.next();) { Value g_21170 = t38194.now();
if (truthy(get(g_21170, NM(56), SITE(24475)))) { (void)f2228(g_21170, zf_21167, X02_19547, X12_19548, f3_19433, dz_19425, smear_19513, PX_19448, PY_19449, world_19414, c2_19412, along3_19630, L3_19469, carX_19443, s2_19435, yh_19445, H0_19442);
 } else { (void)({ Value t38197 = get(g_21170, NM(120), SITE(24476)); Value t38198 = get(g_21170, NM(121), SITE(24477)); f2240(t38197, t38198, zf_21167, Value(0.75), Value(1.0), get(g_21170, NM(665), SITE(24478)), X02_19547, X12_19548, f3_19433, dz_19425, c2_19412, along3_19630, PX_19448, PY_19449, world_19414, L3_19469, pale2_19507, smear_19513, carX_19443, s2_19435, yh_19445, H0_19442); });
 }
}
return undefined;
}
// slipNear 57738
Value f2369(double X_22009, Box* stop2_19560) { Globals& G = *now_; 
return (truthy(({ const Value t40203 = stop2_19560->v; !truthy(t40203) ? t40203 : Value(({ double t40202 = std::fabs((X_22009 - num(get(stop2_19560->v, NM(77), SITE(25661))))); less(Value(t40202), add(get(G.STOP_774, NM(125), SITE(25662)), Value(36.0)), 0); })); })) ? ({ const Value t40201[] = {Value((X_22009 - num(get(stop2_19560->v, NM(77), SITE(25660)))))}; call(G.verge_1170, undefined, t40201, uint32_t(1)); }) : Value(99.0));
}
// r 64944
Value f2511(double e_22777, Value sd_22760, Value n3_22747, Box* i_22767) { Globals& G = *now_; 
return ({ const Value t41462[] = {sd_22760, Value(((1700.0 + (num(n3_22747) * 20.0)) + e_22777)), i_22767->v}; call(G.hash_228, undefined, t41462, uint32_t(3)); });
}
// at15 65043
Value f2521(Value x_22869, Value Y_22847, Value x02_22844, Value SP_22846, Value N8_22843) { Globals& G = *now_; 
return element(Y_22847, ({ const Value t41665[] = {Value(Jround(((num(x_22869) - num(x02_22844)) / num(SP_22846)))), Value(0.0), Value((num(N8_22843) - 1.0))}; call(G.clamp4_224, undefined, t41665, uint32_t(3)); }));
}
// function 66570
Value w2565(const Call& c) { (void)c;   const Value c2_23145 = c.fn->held_()[0];  const Value t42317 = listOf(c[0]); Value x_23156 = element(t42317, 0.0); Value y_23157 = element(t42317, 1.0); Value e_23158 = c[1]; 
return ({ const Value t42318 = c2_23145; const Value t42319 = element(t42318, (truthy(e_23158) ? TX(106) : TX(107))); ({ const Value t42320[] = {x_23156, y_23157}; call(t42319, t42318, t42320, uint32_t(2)); }); });
}
// on13 71813
double f2677(double X_23954, Value K_23937, Value zr_23938) { 
Value w_23955 = get(K_23937, NM(144), SITE(28115)); Value c2_23956 = ({ const Value t44008 = w_23955; ({ const Value t44009[] = {Value(X_23954)}; invoke(t44008, NM(112), SITE(28116), t44009, uint32_t(1)); }); }); Value R4_23957 = ({ Value t44010 = get(K_23937, NM(389), SITE(28117)); element(t44010, get(c2_23956, NM(114), SITE(28118))); });
if (!truthy(get(R4_23957, NM(1564), SITE(28119)))) {
return 0.0;
}
if (less(get(R4_23957, NM(1564), SITE(28120)), zr_23938, 2)) {
return 1.0;
}
if (!truthy(get(R4_23957, NM(430), SITE(28121)))) {
return 0.0;
}
Value CITY3_23958 = listed({TX(38), TX(1969), TX(1953)}); double d_23959 = (truthy(({ const Value t44015 = CITY3_23958; ({ const Value t44016[] = {get(({ const Value t44017 = w_23955; ({ const Value t44018[] = {add(get(c2_23956, NM(75), SITE(28128)), Value(1.0))}; invoke(t44017, NM(112), SITE(28129), t44018, uint32_t(1)); }); }), NM(114), SITE(28130))}; invoke(t44015, NM(292), SITE(28131), t44016, uint32_t(1)); }); })) ? (num(get(c2_23956, NM(75), SITE(28122))) - X_23954) : (truthy(({ const Value t44011 = CITY3_23958; ({ const Value t44012[] = {get(({ const Value t44013 = w_23955; ({ const Value t44014[] = {Value((num(get(c2_23956, NM(123), SITE(28124))) - 1.0))}; invoke(t44013, NM(112), SITE(28125), t44014, uint32_t(1)); }); }), NM(114), SITE(28126))}; invoke(t44011, NM(292), SITE(28127), t44012, uint32_t(1)); }); })) ? (X_23954 - num(get(c2_23956, NM(123), SITE(28123)))) : 1000000000.0));
return (less(Value(d_23959), element(made(SHAPE(457), {Value(5200.0), Value(1700.0)}), zr_23938), 0) ? 1.0 : 0.0);
}
// foot8 71837
Value f2682(Value K3_23979, Value P16_23980, Value q3_23981, double H6_23965, double W9_23963) { Globals& G = *now_; 
return ({ const Value t44044[] = {K3_23979, P16_23980, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_23965 * 0.7))}), listed({Value(W9_23963), Value((H6_23965 * 0.7))}), listed({Value(W9_23963), Value(0.0)})}), q3_23981, Value(0.5)}; call(G.LIT3_2171, undefined, t44044, uint32_t(5)); });
}
// hung2 74827
Value f2781(Value S37_24705, double x_24706, double y_24707, double w_24708, double n3_24709, Value cols2_24710, double h4_24711) { Globals& G = *now_; if (missing(h4_24711)) h4_24711 = 0.8; 
const Value t45514 = S37_24705; needObject(t45514); Value P15_24712 = get(t45514, NM(663), SITE(29060)); Value mat5_24713 = get(t45514, NM(255), SITE(29061)); Value K_24714 = get(t45514, NM(1016), SITE(29062)); Value i_24715 = get(t45514, NM(135), SITE(29063));
{ double e_24716 = 0.0;
for (; (e_24716 < n3_24709); (e_24716 = (e_24716 + 1.0))) {
{
double a2_24717 = ((x_24706 - (w_24708 / 2.0)) + ((w_24708 * (e_24716 + 0.5)) / n3_24709)); double b_24718 = ((w_24708 / n3_24709) * 0.84); double s2_24719 = ({ double t45519 = (0.03 * std::sin(num(add(Value(({ double t45516 = (num(get(K_24714, NM(148), SITE(29064))) * 1.4); (t45516 + e_24716); })), i_24715)))); (t45519 * num(({ const Value t45517[] = {Value((num(({ const Value t45518 = get(get(K_24714, NM(145), SITE(29065)), NM(288), SITE(29066)); truthy(t45518) ? t45518 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_224, undefined, t45517, uint32_t(3)); }))); }); double hh_24720 = (h4_24711 * (0.8 + (0.35 * num(({ const Value t45520[] = {i_24715, Value(e_24716), Value(7.0)}; call(G.hash_228, undefined, t45520, uint32_t(3)); })))));
(void)({ const Value t45521 = P15_24712; ({ const Value t45522[] = {listed({listed({Value((a2_24717 - (b_24718 / 2.0))), Value(y_24707)}), listed({Value(((a2_24717 - (b_24718 / 2.0)) + s2_24719)), Value((y_24707 - hh_24720))}), listed({Value(((a2_24717 + (b_24718 / 2.0)) + s2_24719)), Value((y_24707 - hh_24720))}), listed({Value((a2_24717 + (b_24718 / 2.0))), Value(y_24707)})}), ({ const Value t45523[] = {element(cols2_24710, ({ double t45524 = double(i32(num(add(Value((e_24716 * 3.0)), i_24715))) & i32(1023.0)); Jmod(t45524, num(lengthOf(cols2_24710, SITE(29067)))); }))}; call(mat5_24713, undefined, t45523, uint32_t(1)); })}; invoke(t45521, NM(260), SITE(29068), t45522, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 78331
Value w2905(const Call& c) { (void)c;     Value q2_25750 = c[0]; 
return ({ const Value t47734 = get(q2_25750, NM(1594), SITE(30386)); truthy(t47734) ? t47734 : Value(0.0); });
}
// function 86045
Value w3025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26896 = c[0]; Value dim15_26897 = c[1]; Value put7_26898 = c[2]; 
(void)({ const Value t50139[] = {G.HEAP_2716, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_26898, undefined, t50139, uint32_t(2)); });
(void)({ const Value t50140[] = {G.TUB_2717, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_26898, undefined, t50140, uint32_t(2)); });
(void)({ const Value t50141 = c2_26896; invoke(t50141, NM(174), SITE(31710), nullptr, uint32_t(0)); });
{ double x_26899 = (-6.0);
for (; (x_26899 < 3.0); (void)(x_26899 = (x_26899 + 1.8))) {
{
(void)({ const Value t50143 = c2_26896; ({ const Value t50144[] = {Value(x_26899), Value(1.3)}; invoke(t50143, NM(181), SITE(31711), t50144, uint32_t(2)); }); });
(void)({ const Value t50145 = c2_26896; ({ const Value t50146[] = {Value(x_26899), Value(3.0)}; invoke(t50145, NM(180), SITE(31712), t50146, uint32_t(2)); }); });
}
} }
(void)({ const Value t50147 = c2_26896; invoke(t50147, NM(178), SITE(31713), nullptr, uint32_t(0)); });
return undefined;
}
// function 86055
Value w3026(const Call& c) { Globals& G = *now_; (void)c;   const Value o_26878 = c.fn->held_()[0]; const double id_26882 = num(c.fn->held_()[1]); const Value L3_26881 = c.fn->held_()[2]; const Value z_26879 = c.fn->held_()[3]; const Value K_26877 = c.fn->held_()[4];  Value c2_26900 = c[0]; Value dim15_26901 = c[1]; Value put7_26902 = c[2]; 
if (equal(get(o_26878, NM(158), SITE(31714)), TX(2095))) {
(void)({ const Value t50148[] = {G.SWOOSH_2718, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_26882, 3.0)), Value(false)}; call(put7_26902, undefined, t50148, uint32_t(3)); });
} else {
if (equal(get(o_26878, NM(158), SITE(31715)), TX(759))) {
{
(void)({ const Value t50149[] = {G.CONE_2720, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_26902, undefined, t50149, uint32_t(2)); });
(void)({ const Value t50150 = c2_26900; invoke(t50150, NM(174), SITE(31716), nullptr, uint32_t(0)); });
(void)({ const Value t50151 = c2_26900; ({ const Value t50152[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU43_2661)}; invoke(t50151, NM(190), SITE(31717), t50152, uint32_t(5)); }); });
(void)({ const Value t50154 = ({ const Value t50153[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_26901, undefined, t50153, uint32_t(1)); }); set(c2_26900, NM(25), t50154, SITE(31718)); t50154; });
(void)({ const Value t50155 = c2_26900; invoke(t50155, NM(176), SITE(31719), nullptr, uint32_t(0)); });
(void)({ const Value t50156 = c2_26900; invoke(t50156, NM(178), SITE(31720), nullptr, uint32_t(0)); });
(void)({ const Value t50157[] = {G.AWNING_2719, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_26902, undefined, t50157, uint32_t(2)); });
}
}
}
if ((less(get(L3_26881, NM(218), SITE(31721)), Value(0.01), 1) && equal(get(o_26878, NM(158), SITE(31722)), TX(2096)))) {
{
double px3_26903 = ({ double t50158 = (1.6 * num(add(z_26879, get(K_26877, NM(300), SITE(31723))))); (t50158 / num(get(K_26877, NM(196), SITE(31724)))); });
(void)({ const Value t50161 = ({ const Value t50159 = K_26877; ({ const Value t50160[] = {G.WARM17_2663, Value((0.9 * num(get(L3_26881, NM(218), SITE(31725)))))}; invoke(t50159, NM(248), SITE(31726), t50160, uint32_t(2)); }); }); set(c2_26900, NM(25), t50161, SITE(31727)); t50161; });
{ double x_26904 = (-4.0);
for (; (x_26904 <= 4.0); (void)(x_26904 = (x_26904 + 0.8))) {
(void)({ const Value t50163 = c2_26900; ({ const Value t50164[] = {Value(x_26904), Value(2.62), Value(px3_26903), Value(px3_26903)}; invoke(t50163, NM(44), SITE(31728), t50164, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// flush2 86638
Value f3061(Box* l_27198, Value run9_27197, Box* what_27199) { 
if (less(lengthOf(l_27198->v, SITE(32070)), Value(1.0), 1)) {
(void)({ const Value t50800 = run9_27197; ({ const Value t50801[] = {listed({what_27199->v, l_27198->v})}; invoke(t50800, NM(2), SITE(32071), t50801, uint32_t(1)); }); });
}
(void)(l_27198->v = Value(array()));
return undefined;
}
// function 86672
Value w3063(const Call& c) { (void)c;   const Value c2_27180 = c.fn->held_()[0];   
return ({ const Value t50803 = c2_27180; invoke(t50803, NM(176), SITE(32073), nullptr, uint32_t(0)); });
}
// function 86876
Value w3075(const Call& c) { (void)c;   const double a2_27374 = num(c.fn->held_()[0]); const double b_27375 = num(c.fn->held_()[1]);  Value __27376 = c[0]; Value e_27377 = c[1]; 
return listed({listed({Value((a2_27374 + ((num(e_27377) * (b_27375 - a2_27374)) / 14.0))), Value(3.3)}), listed({Value((a2_27374 + ((num(e_27377) * (b_27375 - a2_27374)) / 14.0))), Value(4.2)})});
}
// stamp 90375
Value f3127(Value key7_27785, Value w_27786, Value lo_27787, Value hi_27788, Value m3_27789, Value paint4_27790) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_27791 = ({ const Value t52301[] = {Value((num(m3_27789) * num(call(G.dpr_2891, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2892, undefined, t52301, uint32_t(1)); }); Value id_27792 = ({ Value t52304 = add(key7_27785, TX(529)); add(t52304, ({ const Value t52302 = q2_27791; ({ const Value t52303[] = {Value(2.0)}; invoke(t52302, NM(189), SITE(32917), t52303, uint32_t(1)); }); })); });
Value S37_27793 = ({ const Value t52305 = G.kept5_2888; ({ const Value t52306[] = {id_27792}; invoke(t52305, NM(191), SITE(32918), t52306, uint32_t(1)); }); });
if (truthy(S37_27793)) {
{
(void)({ const Value t52307 = G.kept5_2888; ({ const Value t52308[] = {id_27792}; invoke(t52307, NM(516), SITE(32919), t52308, uint32_t(1)); }); });
(void)({ const Value t52309 = G.kept5_2888; ({ const Value t52310[] = {id_27792, S37_27793}; invoke(t52309, NM(194), SITE(32920), t52310, uint32_t(2)); }); });
return S37_27793;
}
}
double W9_27794 = Jmax(2.0, (std::ceil((num(w_27786) * num(q2_27791))) + 2.0)); double H6_27795 = Jmax(2.0, (std::ceil(((num(hi_27788) - num(lo_27787)) * num(q2_27791))) + 2.0));
(void)(S37_27793 = made(SHAPE(486), {f3128(0.0, W9_27794, H6_27795, q2_27791, lo_27787, paint4_27790), f3128(1.0, W9_27794, H6_27795, q2_27791, lo_27787, paint4_27790), Value((W9_27794 / num(q2_27791))), add(Value(((H6_27795 - 1.0) / num(q2_27791))), lo_27787), Value((H6_27795 / num(q2_27791))), Value(((2.0 * W9_27794) * H6_27795))}));
({ const Value t52311 = G.stats_2890; const Value t52313 = get(t52311, NM(66), SITE(32921)); const double t52314 = (num(t52313) + 1.0); set(t52311, NM(66), Value(t52314), SITE(32922)); t52314; });
(void)({ const Value t52315 = G.kept5_2888; ({ const Value t52316[] = {id_27792, S37_27793}; invoke(t52315, NM(194), SITE(32923), t52316, uint32_t(2)); }); });
(void)(G.sum_2889 = ({ Value t52317 = G.sum_2889; add(t52317, get(S37_27793, NM(192), SITE(32924))); }));
for (Walk t52318(G.kept5_2888); t52318.next();) { const Value t52319 = listOf(t52318.now()); Value k_27800 = element(t52319, 0.0); Value o_27801 = element(t52319, 1.0);
{
if (({ Value t52320 = G.sum_2889; less(t52320, Value(G.LIM_2874), 0); })) {
break;
}
if (equal(o_27801, S37_27793)) {
break;
}
(void)({ const Value t52321 = G.kept5_2888; ({ const Value t52322[] = {k_27800}; invoke(t52321, NM(516), SITE(32925), t52322, uint32_t(1)); }); });
(void)(G.sum_2889 = Value(({ Value t52323 = G.sum_2889; (num(t52323) - num(get(o_27801, NM(192), SITE(32926)))); })));
}
}
return S37_27793;
}
// robots 92248
Value f3228(Value K_28399, Value Q5_28400, double z_28401, Value share8_28402) { Globals& G = *now_; 
if (truthy(get(K_28399, NM(1619), SITE(33806)))) {
return undefined;
}
const Value t53662 = K_28399; needObject(t53662); Value time_28403 = get(t53662, NM(148), SITE(33807)); double v_28404 = 1.9; double G17_28405 = 36.0; const Value t53664 = listOf(({ const Value t53663[] = {K_28399, Value(z_28401), Value(3.0)}; call(G.span3_2934, undefined, t53663, uint32_t(3)); })); Value x02_28406 = element(t53664, 0.0); Value x12_28407 = element(t53664, 1.0); double off3_28408 = (v_28404 * num(time_28403));
{ double i_28409 = (std::floor(((num(x02_28406) - off3_28408) / G17_28405)) - 1.0);
for (; ({ double t53666 = i_28409; (t53666 <= std::ceil(((num(x12_28407) - off3_28408) / G17_28405))); }); (i_28409 = (i_28409 + 1.0))) {
{
if (less(({ const Value t53667[] = {get(Q5_28400, NM(131), SITE(33808)), Value(7390.0), Value(i_28409)}; call(G.hash_228, undefined, t53667, uint32_t(3)); }), share8_28402, 1)) {
continue;
}
double X_28410 = ((i_28409 * G17_28405) + off3_28408);
if ((less(Value(X_28410), add(({ const Value t53668 = Q5_28400; ({ const Value t53669[] = {Value(z_28401)}; invoke(t53668, NM(120), SITE(33809), t53669, uint32_t(1)); }); }), Value(10.0)), 0) || (X_28410 > (num(({ const Value t53670 = Q5_28400; ({ const Value t53671[] = {Value(z_28401)}; invoke(t53670, NM(121), SITE(33810), t53671, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t53672 = K_28399; ({ const Value t53673[] = {made(SHAPE(503), {TX(2178), Value(double(i32(i_28409) & i32(7.0))), Value(X_28410), Value(1.0), Value(v_28404), Value(1.24), ({ Value t53674 = listed({TX(2179), TX(1376), TX(1382)}); element(t53674, Jmod(std::fabs(i_28409), 3.0)); }), Value(X_28410), Value(0.0)}), Value(z_28401), Value(function(w3229, "", 1, {K_28399}, 2))}; invoke(t53672, NM(1501), SITE(33811), t53673, uint32_t(3)); }); });
}
} }
return undefined;
}
// rails 92265
Value f3230(Value K_28412, Value Q5_28413, double z_28414, Value U2_28415) { 
if (truthy(get(K_28412, NM(1619), SITE(33814)))) {
{
(void)({ const Value t53677 = K_28412; ({ const Value t53678[] = {TX(2041), made(SHAPE(500), {Value(z_28414)})}; invoke(t53677, NM(1619), SITE(33815), t53678, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_28414), Value(function(w3231, "", 0, {K_28412, Value(z_28414), Q5_28413, U2_28415}, 2))})});
}
// y 92847
Value f3284(Value X_28808, Value K_28794, Value Q5_28795, double z_28796) { 
return ({ const Value t54813 = K_28794; ({ const Value t54814[] = {add(({ const Value t54815 = Q5_28795; ({ const Value t54816[] = {X_28808}; invoke(t54815, NM(381), SITE(34438), t54816, uint32_t(1)); }); }), Value(0.4)), Value(z_28796)}; invoke(t54813, NM(312), SITE(34439), t54814, uint32_t(2)); }); });
}
// function 93181
Value w3323(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_29039 = c.fn->held_()[1];  Value B13_29057 = c[0]; 
return ({ const Value t55346[] = {B13_29057, Value(2.6), Value(0.7), Value(f3319(8.0, i_29044, Q5_29039))}; call(G.PLANTER_2959, undefined, t55346, uint32_t(4)); });
}
// paint 93218
Value w3334(const Call& c) { (void)c;     Value q2_29087 = c[0]; 
return q2_29087;
}
// function 93941
Value w3370(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29436 = c.fn->held_()[0]; const double sd_29437 = num(c.fn->held_()[1]);  Value B13_29440 = c[0]; 
return ({ const Value t56039 = G.PANEL_3021; const Value t56040 = element(t56039, k_29436); ({ const Value t56041[] = {B13_29440, Value(12.0), Value(G.H3_3002), Value(sd_29437)}; call(t56040, t56039, t56041, uint32_t(4)); }); });
}
// lockAir 94312
Value f3400(Value K_29664) { Globals& G = *now_; 
for (Walk t56590(({ const Value t56591[] = {K_29664}; call(G.seen_3014, undefined, t56591, uint32_t(1)); })); t56590.next();) { Value q2_29665 = t56590.now();
{
Value S37_29666 = ({ const Value t56592[] = {get(K_29664, NM(144), SITE(35564)), q2_29665}; call(G.lockState_2850, undefined, t56592, uint32_t(2)); }); const Value t56593 = K_29664; needObject(t56593); Value f3_29667 = get(t56593, NM(196), SITE(35565)); Value dz_29668 = get(t56593, NM(300), SITE(35566)); Value time_29669 = get(t56593, NM(148), SITE(35567)); Value PX_29670 = get(t56593, NM(311), SITE(35568)); Value PY_29671 = get(t56593, NM(312), SITE(35569)); Value c2_29672 = get(t56593, NM(154), SITE(35570));
{ double i_29675 = 0.0;
for (; ({ double t56595 = i_29675; less(Value(t56595), get(q2_29665, NM(1610), SITE(35571)), 0); }); (i_29675 = (i_29675 + 1.0))) {
{
double d_29676 = std::fabs(num(({ Value t56596 = get(S37_29666, NM(232), SITE(35572)); element(t56596, i_29675); }))); Value p_29677 = ({ Value t56597 = get(S37_29666, NM(236), SITE(35573)); element(t56597, i_29675); }); double a2_29678 = ({ Value t56600 = ({ const Value t56598[] = {Value((d_29676 / 0.12))}; call(G.clamp4_224, undefined, t56598, uint32_t(1)); }); (num(t56600) * num(({ const Value t56599[] = {p_29677, Value(0.01), Value(0.12)}; call(G.ease_227, undefined, t56599, uint32_t(3)); }))); }); Value w_29679 = (truthy(get(q2_29665, NM(109), SITE(35575))) ? Value(0.0) : ({ Value t56601 = get(S37_29666, NM(1616), SITE(35574)); element(t56601, i_29675); }));
if (((a2_29678 < 0.03) && less(w_29679, Value(0.03), 0))) {
continue;
}
{ double X_29680 = (std::ceil(((({ Value t56604 = ({ Value t56603 = get(q2_29665, NM(1609), SITE(35576)); element(t56603, i_29675); }); Jmax(num(t56604), num(get(K_29664, NM(142), SITE(35577)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t56607 = X_29680; (t56607 < (({ Value t56606 = ({ Value t56605 = get(q2_29665, NM(1609), SITE(35578)); element(t56605, (i_29675 + 1.0)); }); Jmin(num(t56606), num(get(K_29664, NM(143), SITE(35579)))); }) + 2.0)); }); (void)(X_29680 = (X_29680 + 6.0))) {
{
if ((({ double t56609 = X_29680; less(Value(t56609), add(({ Value t56608 = get(q2_29665, NM(1609), SITE(35580)); element(t56608, i_29675); }), Value(2.0)), 0); }) || ({ double t56611 = X_29680; (t56611 > (num(({ Value t56610 = get(q2_29665, NM(1609), SITE(35581)); element(t56610, (i_29675 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_29681 = 0.0;
for (; (e_29681 < 3.0); (e_29681 = (e_29681 + 1.0))) {
{
Value u_29682 = ({ double t56614 = (truthy(get(q2_29665, NM(109), SITE(35582))) ? 0.42 : 1.3); double t56615 = e_29681; f60(time_29669, t56614, t56615, Value(3.0), ({ const Value t56613[] = {Value(X_29680), Value(3.0)}; call(G.hash_228, undefined, t56613, uint32_t(2)); })); }); double z_29683 = (36.5 - (6.0 * Jmod(num(({ double t56617 = e_29681; add(Value(t56617), ({ const Value t56616[] = {Value(X_29680), Value(5.0)}; call(G.hash_228, undefined, t56616, uint32_t(2)); })); })), 1.0))); double m3_29684 = (num(f3_29667) / num(add(Value(z_29683), dz_29668))); bool top3_29685 = (double(i32((X_29680 / 6.0)) & i32(1.0)) == 0.0); double h4_29686 = (top3_29685 ? ({ double t56618 = (G.H3_3002 - 0.3); (t56618 - (2.6 * num(u_29682))); }) : (0.2 + (1.8 * num(u_29682))));
(void)({ const Value t56619[] = {K_29664, ({ const Value t56620[] = {Value(({ double t56622 = X_29680; (t56622 + (((num(({ const Value t56621[] = {Value(X_29680), Value(e_29681)}; call(G.hash_228, undefined, t56621, uint32_t(2)); })) - 0.5) * 3.0) * num(u_29682))); })), Value(z_29683)}; call(PX_29670, undefined, t56620, uint32_t(2)); }), ({ const Value t56623[] = {add(f3401(Value(X_29680), K_29664), Value(h4_29686)), Value(z_29683)}; call(PY_29671, undefined, t56623, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_29682))) * m3_29684)), (truthy(get(q2_29665, NM(109), SITE(35583))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t56624 = (truthy(get(q2_29665, NM(109), SITE(35584))) ? (0.34 * a2_29678) : (0.42 * num(w_29679))); (t56624 * std::sin((M_PI * Jmin(1.0, ((num(u_29682) * 1.1) + 0.08))))); }))}; call(G.glow3_2430, undefined, t56619, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_29665, NM(109), SITE(35585)))) {
{ double k_29687 = 0.0;
for (; ({ double t56626 = k_29687; less(Value(t56626), lengthOf(get(q2_29665, NM(1609), SITE(35586)), SITE(35587)), 0); }); (k_29687 = (k_29687 + 1.0))) {
{
Value l_29688 = (truthy(k_29687) ? ({ Value t56627 = get(S37_29666, NM(236), SITE(35588)); element(t56627, (k_29687 - 1.0)); }) : Value((less(get(q2_29665, NM(109), SITE(35589)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_29689 = (({ double t56629 = k_29687; less(Value(t56629), get(q2_29665, NM(1610), SITE(35592)), 0); }) ? ({ Value t56628 = get(S37_29666, NM(236), SITE(35590)); element(t56628, k_29687); }) : Value((less(get(q2_29665, NM(109), SITE(35591)), Value(0.0), 1) ? 1.0 : 0.0))); double g_29690 = ({ double t56633 = ({ double t56631 = (num(l_29688) - num(r_29689)); (t56631 * Jmin(1.0, (num(({ Value t56630 = get(S37_29666, NM(137), SITE(35593)); element(t56630, k_29687); })) * 4.0))); }); (t56633 * (less(({ Value t56632 = get(S37_29666, NM(137), SITE(35594)); element(t56632, k_29687); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_29690) < 0.03)) {
continue;
}
Value X_29691 = ({ Value t56634 = get(q2_29665, NM(1609), SITE(35595)); element(t56634, k_29687); }); double dir_29692 = Jsign(g_29690);
if ((less(X_29691, Value((num(get(K_29664, NM(142), SITE(35596))) - 12.0)), 0) || less(X_29691, add(get(K_29664, NM(143), SITE(35597)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t56635 = c2_29672; invoke(t56635, NM(174), SITE(35598), nullptr, uint32_t(0)); });
{ double e_29693 = 0.0;
for (; (e_29693 < 14.0); (e_29693 = (e_29693 + 1.0))) {
{
const Value t56637 = listOf(f61(time_29669, Value(2.2), Value(e_29693), Value(29.0))); Value u_29694 = element(t56637, 0.0); Value r4_29695 = element(t56637, 1.0); double z_29696 = (29.0 + (8.0 * num(({ const Value t56638[] = {Value(e_29693), Value(7.0)}; call(G.hash_228, undefined, t56638, uint32_t(2)); })))); double h4_29697 = (0.3 + (4.0 * num(({ const Value t56639[] = {Value(1.0)}; call(r4_29695, undefined, t56639, uint32_t(1)); })))); Value x_29698 = add(X_29691, Value((dir_29692 * ((12.0 * num(u_29694)) - 3.0)))); double L3_29699 = (1.6 + (2.0 * num(({ const Value t56640[] = {Value(2.0)}; call(r4_29695, undefined, t56640, uint32_t(1)); }))));
(void)({ const Value t56641 = c2_29672; ({ const Value t56642[] = {({ const Value t56643[] = {x_29698, Value(z_29696)}; call(PX_29670, undefined, t56643, uint32_t(2)); }), ({ const Value t56644[] = {add(f3401(X_29691, K_29664), Value(h4_29697)), Value(z_29696)}; call(PY_29671, undefined, t56644, uint32_t(2)); })}; invoke(t56641, NM(181), SITE(35599), t56642, uint32_t(2)); }); });
(void)({ const Value t56645 = c2_29672; ({ const Value t56646[] = {({ const Value t56647[] = {add(x_29698, Value((dir_29692 * L3_29699))), Value(z_29696)}; call(PX_29670, undefined, t56647, uint32_t(2)); }), ({ const Value t56648[] = {add(f3401(X_29691, K_29664), Value(h4_29697)), Value(z_29696)}; call(PY_29671, undefined, t56648, uint32_t(2)); })}; invoke(t56645, NM(180), SITE(35600), t56646, uint32_t(2)); }); });
}
} }
(void)({ const Value t56652 = ({ const Value t56649 = K_29664; ({ const Value t56650[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t56651[] = {Value((std::fabs(g_29690) * 3.0))}; call(G.clamp4_224, undefined, t56651, uint32_t(1)); }))))}; invoke(t56649, NM(248), SITE(35601), t56650, uint32_t(2)); }); }); set(c2_29672, NM(173), t56652, SITE(35602)); t56652; });
(void)({ const double t56653 = 1.2; set(c2_29672, NM(177), Value(t56653), SITE(35603)); t56653; });
(void)({ const Value t56654 = c2_29672; invoke(t56654, NM(178), SITE(35604), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// r 96230
Value f3468(Value n3_30186, Value world_30162, Box* i_30181) { Globals& G = *now_; 
return ({ const Value t57690[] = {get(world_30162, NM(131), SITE(36276)), add(Value(3700.0), n3_30186), i_30181->v}; call(G.hash_228, undefined, t57690, uint32_t(3)); });
}
Value w3468(const Call& c) { (void)c; const Value world_30162 = c.fn->held_()[0]; Box* i_30181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3468(c[0], world_30162, i_30181)); }
// paddies2 97178
Value f3487(Value K_30300, Value n3_30301, Value z_30302, Value i0_30303, Value N8_30304, Value x02_30305, Value dx_30306, Value SP_30307, Value Y_30308) { Globals& G = *now_; 
const Value t57979 = K_30300; needObject(t57979); Value c2_30309 = get(t57979, NM(154), SITE(36459)); Value L3_30310 = get(t57979, NM(186), SITE(36460)); Value css12_30311 = get(t57979, NM(248), SITE(36461)); Value mixc17_30312 = get(t57979, NM(249), SITE(36462)); Value world_30313 = get(t57979, NM(144), SITE(36463)); Value land2_30314 = get(t57979, NM(78), SITE(36464)); Value PX_30315 = get(t57979, NM(311), SITE(36465)); Value PY_30316 = get(t57979, NM(312), SITE(36466)); Value tone3_30317 = get(t57979, NM(299), SITE(36467)); Value W9_30318 = element(G.PLOT2_3205, z_30302); Value z2_30319 = ({ Value t57980 = G.ROWS5_3145; element(t57980, add(n3_30301, Value(1.0))); }); Value sd_30320 = get(world_30313, NM(131), SITE(36468)); Value d0_30321 = ({ const Value t57981[] = {K_30300}; call(G.dayOf2_3147, undefined, t57981, uint32_t(1)); }); double dx2_30322 = ({ double t57982 = (num(get(K_30300, NM(1494), SITE(36469))) * num(z2_30319)); (t57982 / num(get(K_30300, NM(196), SITE(36470)))); }); Value bunds_30325 = Value(array()); Value rows4_30326 = Value(object()); double m3_30327 = ({ Value t57983 = get(K_30300, NM(196), SITE(36471)); (num(t57983) / num(add(z2_30319, get(K_30300, NM(300), SITE(36472))))); }); bool white2_30328 = less(get(K_30300, NM(347), SITE(36473)), Value(0.35), 1);
{ Box* i_30333 = box(Value((std::floor(((num(i0_30303) * num(dx_30306)) / num(W9_30318))) - 1.0))); double b_30334 = (std::ceil(((num(add(i0_30303, N8_30304)) * num(dx_30306)) / num(W9_30318))) + 1.0);
for (bool t57984 = false;; t57984 = true) { if (t57984) { i_30333 = box(i_30333->v); (i_30333->v = Value((num(i_30333->v) + 1.0)));
 } if (!less(i_30333->v, Value(b_30334), 2)) break;
{
double X_30336 = (num(({ Value t57985 = i_30333->v; add(t57985, Value((0.1 * num(f3490(9.0, sd_30320, i_30333, n3_30301))))); })) * num(W9_30318)); double xb_30337 = (num(({ Value t57987 = add(i_30333->v, Value(1.0)); add(t57987, Value((0.1 * num(({ const Value t57986[] = {sd_30320, Value(3409.0), add(i_30333->v, Value(1.0)), n3_30301}; call(G.hash_228, undefined, t57986, uint32_t(4)); }))))); })) * num(W9_30318)); Value kind3_30338 = ({ const Value t57988 = world_30313; ({ const Value t57989[] = {Value(((X_30336 + xb_30337) / 2.0)), Value(function(w3491, "", 1, {}, 2))}; invoke(t57988, NM(317), SITE(36474), t57989, uint32_t(2)); }); });
if ((((less(kind3_30338, Value(0.75), 0) || less(f3490(0.0, sd_30320, i_30333, n3_30301), Value(0.9), 1)) || less(({ const Value t57990 = land2_30314; ({ const Value t57991[] = {Value(X_30336), z_30302}; invoke(t57990, NM(321), SITE(36475), t57991, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t57997 = ({ Value t57996 = ({ const Value t57992 = land2_30314; ({ const Value t57993[] = {Value(((X_30336 + xb_30337) / 2.0)), z_30302}; invoke(t57992, NM(53), SITE(36476), t57993, uint32_t(2)); }); }); (num(t57996) - num(({ const Value t57994 = world_30313; ({ const Value t57995[] = {Value(X_30336)}; invoke(t57994, NM(40), SITE(36477), t57995, uint32_t(1)); }); }))); }); (t57997 > (5.0 + (3.0 * num(f3490(8.0, sd_30320, i_30333, n3_30301))))); }))) {
continue;
}
Value l1_30339 = ({ const Value t57998[] = {Value(X_30336), z_30302}; call(PX_30315, undefined, t57998, uint32_t(2)); }); Value r12_30340 = ({ const Value t57999[] = {Value(xb_30337), z_30302}; call(PX_30315, undefined, t57999, uint32_t(2)); }); Value l2_30341 = ({ const Value t58000[] = {Value(X_30336), z2_30319}; call(PX_30315, undefined, t58000, uint32_t(2)); }); Value r22_30342 = ({ const Value t58001[] = {Value(xb_30337), z2_30319}; call(PX_30315, undefined, t58001, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_30340), num(r22_30342))), get(get(K_30300, NM(107), SITE(36478)), NM(7), SITE(36479)), 0) || less(Value(Jmin(num(l1_30339), num(l2_30341))), get(K_30300, NM(315), SITE(36480)), 1))) {
continue;
}
Value ya_30343 = f3488(X_30336, dx_30306, i0_30303, N8_30304, Y_30308); Value yb_30344 = f3488(xb_30337, dx_30306, i0_30303, N8_30304, Y_30308); Value yc_30345 = f3489(X_30336, PY_30316, land2_30314, n3_30301, K_30300, dx2_30322, z2_30319); Value yd_30346 = f3489(xb_30337, PY_30316, land2_30314, n3_30301, K_30300, dx2_30322, z2_30319);
if ((less(yc_30345, add(ya_30343, Value(0.8)), 0) && less(yd_30346, add(yb_30344, Value(0.8)), 0))) {
continue;
}

const Value t58003 = listOf(({ const Value t58002[] = {add(d0_30321, Value(((num(f3490(1.0, sd_30320, i_30333, n3_30301)) - 0.5) * 16.0)))}; call(G.crop2_3153, undefined, t58002, uint32_t(1)); })); Value k_30349 = element(t58003, 0.0); Value u_30350 = element(t58003, 1.0);
if (less(f3490(7.0, sd_30320, i_30333, n3_30301), Value(0.1), 0)) {
(void)(k_30349 = TX(2245));
}
bool wet7_30351 = ((equal(k_30349, TX(61)) || equal(k_30349, TX(36))) || ((equal(k_30349, TX(2033)) && less(get(get(K_30300, NM(145), SITE(36481)), NM(508), SITE(36482)), Value(0.5), 1)) && less(f3490(2.0, sd_30320, i_30333, n3_30301), Value(0.4), 0)));
(void)f3493(c2_30309, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346);
if ((wet7_30351 && !white2_30328)) {
{
(void)({ const Value t58005 = ({ const Value t58004[] = {K_30300}; call(G.sheen_2462, undefined, t58004, uint32_t(1)); }); set(c2_30309, NM(25), t58005, SITE(36483)); t58005; });
(void)({ const Value t58006 = c2_30309; invoke(t58006, NM(176), SITE(36484), nullptr, uint32_t(0)); });
if (equal(k_30349, TX(36))) {
{
(void)({ const Value t58011 = ({ const Value t58007[] = {({ const Value t58008[] = {z_30302, ({ const Value t58009 = L3_30310; ({ const Value t58010[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t58009, NM(282), SITE(36485), t58010, uint32_t(1)); }); })}; call(tone3_30317, undefined, t58008, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_30350))))}; call(css12_30311, undefined, t58007, uint32_t(2)); }); set(c2_30309, NM(25), t58011, SITE(36486)); t58011; });
(void)({ const Value t58012 = c2_30309; invoke(t58012, NM(176), SITE(36487), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_30356 = (equal(k_30349, TX(2245)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_30349, TX(43)) ? ({ const Value t58013[] = {({ const Value t58014[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t58015[] = {u_30350, Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t58015, uint32_t(3)); })}; call(mixc17_30312, undefined, t58014, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t58017 = (num(({ const Value t58016[] = {u_30350, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t58016, uint32_t(3)); })) * 0.7); (t58017 + (num(f3490(3.0, sd_30320, i_30333, n3_30301)) * 0.12)); }))}; call(mixc17_30312, undefined, t58013, uint32_t(3)); }) : (equal(k_30349, TX(2032)) ? ({ const Value t58018[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t58019[] = {add(u_30350, Value((0.3 * (num(f3490(3.0, sd_30320, i_30333, n3_30301)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t58019, uint32_t(3)); })}; call(mixc17_30312, undefined, t58018, uint32_t(3)); }) : ({ const Value t58020[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3490(4.0, sd_30320, i_30333, n3_30301)}; call(mixc17_30312, undefined, t58020, uint32_t(3)); }))));
(void)({ const Value t58027 = ({ const Value t58021[] = {({ const Value t58022[] = {z_30302, ({ const Value t58023 = K_30300; ({ const Value t58024[] = {({ const Value t58025 = L3_30310; ({ const Value t58026[] = {q2_30356}; invoke(t58025, NM(282), SITE(36488), t58026, uint32_t(1)); }); }), Value(1.0)}; invoke(t58023, NM(296), SITE(36489), t58024, uint32_t(2)); }); })}; call(tone3_30317, undefined, t58022, uint32_t(2)); })}; call(css12_30311, undefined, t58021, uint32_t(1)); }); set(c2_30309, NM(25), t58027, SITE(36490)); t58027; });
(void)({ const Value t58028 = c2_30309; invoke(t58028, NM(176), SITE(36491), nullptr, uint32_t(0)); });
}
}
if (((less(z_30302, Value(260.0), 2) && less(get(L3_30310, NM(278), SITE(36492)), Value(0.05), 1)) && !white2_30328)) {
{
Value e1_30357 = ({ const Value t58029[] = {Value(Jround(({ double t58030 = (num(r22_30342) - num(l2_30341)); (t58030 / (equal(k_30349, TX(36)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_224, undefined, t58029, uint32_t(3)); }); Value G17_30358 = ({ const Value t58032 = rows4_30326; const Value t58033 = k_30349; Value t58031 = element(t58032, t58033); if (!truthy(t58031)) { t58031 = made(SHAPE(545), {({ Value t58034 = made(SHAPE(546), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t58034, k_30349); }), Value(array())}); put(t58032, t58033, t58031); } t58031; });
if (!equal(k_30349, TX(61))) {
{ double e_30359 = 1.0;
for (; less(Value(e_30359), e1_30357, 0); (e_30359 = (e_30359 + 1.0))) {
(void)({ const Value t58036 = get(G17_30358, NM(198), SITE(36493)); ({ const Value t58037[] = {listed({f3492((e_30359 / num(e1_30357)), 0.04, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346), f3492(({ double t58038 = (e_30359 / num(e1_30357)); (t58038 + (0.004 * (num(f3490(6.0, sd_30320, i_30333, n3_30301)) - 0.5))); }), 0.97, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)})}; invoke(t58036, NM(2), SITE(36494), t58037, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t58039 = bunds_30325; ({ const Value t58040[] = {listed({f3492(0.0, 0.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346), f3492(0.0, 1.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)}), listed({f3492(0.0, 1.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346), f3492(1.0, 1.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)})}; invoke(t58039, NM(2), SITE(36495), t58040, uint32_t(2)); }); });
}
} }
for (Keys t58041(rows4_30326); t58041.next();) { Value k_30360 = t58041.now();
{
Value q2_30361 = element(rows4_30326, k_30360);
(void)({ const Value t58042 = c2_30309; invoke(t58042, NM(174), SITE(36496), nullptr, uint32_t(0)); });
for (Walk t58043(get(q2_30361, NM(198), SITE(36497))); t58043.next();) { const Value t58044 = listOf(t58043.now()); Value a2_30362 = element(t58044, 0.0); Value b_30363 = element(t58044, 1.0);
{
(void)({ const Value t58045 = c2_30309; ({ const Value t58046[] = {element(a2_30362, 0.0), element(a2_30362, 1.0)}; invoke(t58045, NM(181), SITE(36498), t58046, uint32_t(2)); }); });
(void)({ const Value t58047 = c2_30309; ({ const Value t58048[] = {element(b_30363, 0.0), element(b_30363, 1.0)}; invoke(t58047, NM(180), SITE(36499), t58048, uint32_t(2)); }); });
}
}
if (equal(k_30360, TX(36))) {
(void)({ const Value t58049 = c2_30309; ({ const Value t58050[] = {listed({Value(1.3), Value(2.4)})}; invoke(t58049, NM(1153), SITE(36500), t58050, uint32_t(1)); }); });
}
if (equal(k_30360, TX(2033))) {
(void)({ const Value t58051 = c2_30309; ({ const Value t58052[] = {listed({Value(1.6), Value(1.8)})}; invoke(t58051, NM(1153), SITE(36501), t58052, uint32_t(1)); }); });
}
(void)({ const Value t58056 = ({ const Value t58053[] = {({ const Value t58054 = L3_30310; ({ const Value t58055[] = {get(q2_30361, NM(581), SITE(36502))}; invoke(t58054, NM(282), SITE(36503), t58055, uint32_t(1)); }); }), Value((equal(k_30360, TX(36)) ? 0.8 : 0.28))}; call(css12_30311, undefined, t58053, uint32_t(2)); }); set(c2_30309, NM(173), t58056, SITE(36504)); t58056; });
(void)({ const double t58057 = (equal(k_30360, TX(36)) ? 1.1 : 0.7); set(c2_30309, NM(177), Value(t58057), SITE(36505)); t58057; });
(void)({ const Value t58058 = c2_30309; invoke(t58058, NM(178), SITE(36506), nullptr, uint32_t(0)); });
(void)({ const Value t58059 = c2_30309; ({ const Value t58060[] = {Value(array())}; invoke(t58059, NM(1153), SITE(36507), t58060, uint32_t(1)); }); });
}
}
(void)({ const Value t58061 = c2_30309; invoke(t58061, NM(174), SITE(36508), nullptr, uint32_t(0)); });
for (Walk t58062(bunds_30325); t58062.next();) { const Value t58063 = listOf(t58062.now()); Value a2_30364 = element(t58063, 0.0); Value b_30365 = element(t58063, 1.0);
{
(void)({ const Value t58064 = c2_30309; ({ const Value t58065[] = {element(a2_30364, 0.0), element(a2_30364, 1.0)}; invoke(t58064, NM(181), SITE(36509), t58065, uint32_t(2)); }); });
(void)({ const Value t58066 = c2_30309; ({ const Value t58067[] = {element(b_30365, 0.0), element(b_30365, 1.0)}; invoke(t58066, NM(180), SITE(36510), t58067, uint32_t(2)); }); });
}
}
(void)({ const Value t58075 = ({ const Value t58068[] = {({ const Value t58069[] = {({ const Value t58070[] = {z_30302, ({ const Value t58071 = K_30300; ({ const Value t58072[] = {({ const Value t58073 = L3_30310; ({ const Value t58074[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t58073, NM(282), SITE(36511), t58074, uint32_t(1)); }); }), Value(1.0)}; invoke(t58071, NM(296), SITE(36512), t58072, uint32_t(2)); }); })}; call(tone3_30317, undefined, t58070, uint32_t(2)); }), get(L3_30310, NM(78), SITE(36513)), Value(0.2)}; call(mixc17_30312, undefined, t58069, uint32_t(3)); }), Value(0.95)}; call(css12_30311, undefined, t58068, uint32_t(2)); }); set(c2_30309, NM(173), t58075, SITE(36514)); t58075; });
(void)({ const Value t58077 = ({ const Value t58076[] = {Value((0.42 * m3_30327)), Value(0.8), Value(3.0)}; call(G.clamp4_224, undefined, t58076, uint32_t(3)); }); set(c2_30309, NM(177), t58077, SITE(36515)); t58077; });
(void)({ const Value t58078 = c2_30309; invoke(t58078, NM(178), SITE(36516), nullptr, uint32_t(0)); });
return undefined;
}
// function 97997
Value w3561(const Call& c) { (void)c;     Value v_30950 = c[0]; 
return Value((num(v_30950) * 0.55));
}
// r 98236
Value f3591(double n3_31110, Value s2_31098) { Globals& G = *now_; 
return ({ const Value t59854[] = {s2_31098, Value(n3_31110), Value(41.0)}; call(G.hash_228, undefined, t59854, uint32_t(3)); });
}
// h4 103834
Value f3790(double e_32671, Value sd_32629, double k_32643) { Globals& G = *now_; 
return ({ const Value t63632[] = {sd_32629, Value((763.0 + e_32671)), Value(k_32643)}; call(G.hash_228, undefined, t63632, uint32_t(3)); });
}
// V4 104428
Value f3879(Value x_33468, Value y_33469, Value sc_33396, Value side7_33399) { 
return ({ const Value t65036 = get(sc_33396, NM(78), SITE(40172)); ({ const Value t65037[] = {x_33468, y_33469, side7_33399}; invoke(t65036, NM(321), SITE(40173), t65037, uint32_t(3)); }); });
}
// function 104664
Value w3950(const Call& c) { (void)c;     Value e_33681 = c[0]; 
return ({ const Value t65348 = get(e_33681, NM(580), SITE(40564)); truthy(t65348) ? t65348 : Value(!equal(get(e_33681, NM(508), SITE(40565)), null)); });
}
// bar3 105082
Value f3977(double x_33916, double y_33917, double w_33918, double h4_33919, double d_33920, Value c3_33921, Value e_33905, Value a2_33891, Value dock_33888, Value L3_33886) { 
return f3975(listed({listed({Value(x_33916), Value(y_33917)}), listed({Value((x_33916 + w_33918)), Value(y_33917)}), listed({Value((x_33916 + w_33918)), Value((y_33917 + h4_33919))}), listed({Value(x_33916), Value((y_33917 + h4_33919))})}), d_33920, c3_33921, e_33905, a2_33891, dock_33888, L3_33886);
}
// block7 106054
double f4036(double s2_34397, Value t_34349, Value K_34353) { 
return std::floor(({ double t66893 = (s2_34397 - num(get(t_34349, NM(77), SITE(41381)))); (t66893 / num(get(K_34353, NM(308), SITE(41382)))); }));
}
// V4 106105
Value f4045(Value p_34454, Value u_34455, Value d_34456, Value out10_34348) { 
double r_34457 = f4044(p_34454); double k_34458 = (M_PI * num(u_34455));
return ({ double t66918 = ({ double t66917 = f4043(p_34454); (t66917 - ((r_34457 - num(d_34456)) * std::cos(k_34458))); }); f4032(p_34454, Value(t66918), Value((2.75 + ((2.95 - num(d_34456)) * Jpow(Jmax(0.0, std::sin(k_34458)), 0.92)))), out10_34348); });
}
// function 108637
Value w4107(const Call& c) { (void)c;   const Value X_34974 = c.fn->held_()[0]; const double n3_34982 = num(c.fn->held_()[1]); const double e_34984 = num(c.fn->held_()[2]); const Value o_34976 = c.fn->held_()[3]; const bool whole3_34981 = truthy(c.fn->held_()[4]); const Value h4_34979 = c.fn->held_()[5]; const double w_34977 = num(c.fn->held_()[6]);  Value u_34992 = c[0]; Value k_34993 = c[1]; 
return listed({({ Value t67451 = add(X_34974, u_34992); add(t67451, Value((equal(k_34993, Value(n3_34982)) ? e_34984 : (truthy(k_34993) ? 0.0 : ((-e_34984) * 0.5))))); }), add(o_34976, Value(f4106(k_34993, 0.0, whole3_34981, h4_34979, w_34977)))});
}
// function 108769
Value w4127(const Call& c) { (void)c;   const Value out10_34903 = c.fn->held_()[0];  Value i_35121 = c[0]; Value X_35122 = c[1]; 
if ((less(X_35122, Value(6.0), 0) && less(X_35122, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t67582(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t67582.next();) { const Value t67583 = listOf(t67582.now()); Value o_35123 = element(t67583, 0.0); Value g_35124 = element(t67583, 1.0);
{
Value c2_35125 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_35126 = add(X_35122, Value(9.0));
(void)({ const Value t67584 = out10_34903; ({ const Value t67585[] = {made(SHAPE(614), {listed({listed({x_35126, Value((num(o_35123) - 0.09))}), listed({add(x_35126, Value(1.9)), Value((num(o_35123) - 0.09))}), listed({add(x_35126, Value(1.9)), add(o_35123, Value(0.09))}), listed({x_35126, add(o_35123, Value(0.09))})}), c2_35125})}; invoke(t67584, NM(2), SITE(41642), t67585, uint32_t(1)); }); });
(void)({ const Value t67586 = out10_34903; ({ const Value t67587[] = {made(SHAPE(614), {listed({listed({add(x_35126, Value(1.9)), Value((num(o_35123) - 0.32))}), listed({add(x_35126, Value(3.0)), o_35123}), listed({add(x_35126, Value(3.0)), o_35123}), listed({add(x_35126, Value(1.9)), add(o_35123, Value(0.32))})}), c2_35125})}; invoke(t67586, NM(2), SITE(41643), t67587, uint32_t(1)); }); });
(void)({ g_35124; undefined; });
}
}
return undefined;
}
// paintBack 109567
Value f4208(Value K0_35859, Value i_35860, Value X_35861) { Globals& G = *now_; 
Value land2_35862 = get(get(K0_35859, NM(144), SITE(42146)), NM(78), SITE(42147)); Value zr_35863 = get(i_35860, NM(1761), SITE(42148)); Value z_35864 = get(i_35860, NM(133), SITE(42149)); double m3_35865 = ({ Value t68685 = get(K0_35859, NM(196), SITE(42150)); (num(t68685) / num(add(z_35864, get(K0_35859, NM(300), SITE(42151))))); }); Value x_35866 = ({ const Value t68686 = K0_35859; ({ const Value t68687[] = {X_35861, z_35864}; invoke(t68686, NM(311), SITE(42152), t68687, uint32_t(2)); }); }); double r_35867 = (((num(get(i_35860, NM(799), SITE(42153))) / 2.0) + 70.0) * m3_35865); Value K_35868 = ({ Obj* t68688 = object(6); copyInto(t68688, K0_35859); t68688->put(NM(310), get(i_35860, NM(310), SITE(42154))); t68688->put(NM(404), Value(true)); t68688->put(NM(1618), Value(less(get(i_35860, NM(109), SITE(42155)), Value(0.0), 1))); t68688->put(NM(107), ({ Obj* t68689 = object(3); copyInto(t68689, get(K0_35859, NM(107), SITE(42156))); t68689->put(NM(7), Value((num(x_35866) - r_35867))); t68689->put(NM(4), Value((2.0 * r_35867))); Value{t68689}; })); t68688->put(NM(315), add(x_35866, Value(r_35867))); Value{t68688}; }); double dx_35869 = ({ double t68690 = (num(get(K_35868, NM(1494), SITE(42157))) * num(zr_35863)); (t68690 / num(get(K_35868, NM(196), SITE(42158)))); }); double i0_35870 = (std::floor(((num(X_35861) - num(get(i_35860, NM(799), SITE(42159)))) / dx_35869)) - 1.0); double N8_35871 = (std::ceil(((2.0 * num(get(i_35860, NM(799), SITE(42160)))) / dx_35869)) + 4.0); Value Y_35872 = ({ const Value t68691[] = {Value((N8_35871 + 2.0))}; construct(global(NM(528), SITE(42161)), t68691, uint32_t(1)); });
{ double e_35873 = 0.0;
for (; (e_35873 < (N8_35871 + 2.0)); (e_35873 = (e_35873 + 1.0))) {
(void)({ double t68698 = e_35873; ({ const Value t68697 = ({ const Value t68693 = K_35868; ({ const Value t68694[] = {({ const Value t68695 = get(K_35868, NM(78), SITE(42162)); ({ const Value t68696[] = {Value(((i0_35870 + e_35873) * dx_35869)), zr_35863}; invoke(t68695, NM(53), SITE(42163), t68696, uint32_t(2)); }); }), zr_35863}; invoke(t68693, NM(312), SITE(42164), t68694, uint32_t(2)); }); }); put(Y_35872, Value(t68698), t68697); t68697; }); });
} }
(void)({ const Value t68702 = ({ const Value t68701 = ({ const Value t68700 = get(i_35860, NM(322), SITE(42165)); truthy(t68700) ? t68700 : ({ Value t68699 = G.DRAW_3657; element(t68699, get(land2_35862, NM(49), SITE(42166))); }); }); truthy(t68701) ? t68701 : get(land2_35862, NM(499), SITE(42167)); }); ({ const Value t68703[] = {K_35868, ({ const Value t68704 = G.Z5_3658; ({ const Value t68705[] = {zr_35863}; invoke(t68704, NM(372), SITE(42168), t68705, uint32_t(1)); }); }), zr_35863, Value(i0_35870), Value(N8_35871), ({ const Value t68706 = K_35868; ({ const Value t68707[] = {Value((i0_35870 * dx_35869)), zr_35863}; invoke(t68706, NM(311), SITE(42169), t68707, uint32_t(2)); }); }), Value(dx_35869), Value(({ double t68708 = (num(get(K_35868, NM(1494), SITE(42170))) * num(zr_35863)); (t68708 / num(add(zr_35863, get(K_35868, NM(300), SITE(42171))))); })), Y_35872}; call(t68702, undefined, t68703, uint32_t(9)); }); });
return undefined;
}
// skin3 111742
Value f4285(Value p_36257, Value b_36258, Value n3_36259, Value c2_36260, Value U2_36057, Box* over22_36085, Value s2_36067, Value f3_36045, Value V4_36049, Box* at15_36073) { Globals& G = *now_; 
Value l_36261 = ({ const Value t69753[] = {p_36257}; call(G.pieces2_3711, undefined, t69753, uint32_t(1)); }); Value gone2_36262 = Value(array());
for (Walk t69754(f4284(b_36258, over22_36085, s2_36067, f3_36045)); t69754.next();) { Value q2_36264 = t69754.now();
{
const Value t69756 = listOf(({ const Value t69755[] = {l_36261, q2_36264}; call(G.without3_3710, undefined, t69755, uint32_t(2)); })); Value a2_36265 = element(t69756, 0.0); Value g_36266 = element(t69756, 1.0);
(void)(l_36261 = a2_36265);
(void)({ const Value t69757 = gone2_36262; ({ Arr* t69758 = array(1); spread(t69758, g_36266); const Value t69758r = invoke(t69757, NM(2), SITE(43306), t69758->a, uint32_t(t69758->n)); keep(t69758); t69758r; }); });
}
}
Value z_36263 = Value(function(w4286, "z", 1, {b_36258}, 2));
for (Walk t69759(l_36261); t69759.next();) { Value q2_36268 = t69759.now();
(void)({ Value t69762 = ({ const Value t69760 = q2_36268; ({ const Value t69761[] = {z_36263}; invoke(t69760, NM(16), SITE(43307), t69761, uint32_t(1)); }); }); f4283(t69762, G.SKIN7_3715, c2_36260, n3_36259, U2_36057, undefined, V4_36049, at15_36073); });
}
for (Walk t69763(gone2_36262); t69763.next();) { Value q2_36269 = t69763.now();
(void)({ Value t69766 = ({ const Value t69764 = q2_36269; ({ const Value t69765[] = {z_36263}; invoke(t69764, NM(16), SITE(43308), t69765, uint32_t(1)); }); }); f4283(t69766, G.PLAIN5_3718, c2_36260, n3_36259, undefined, undefined, V4_36049, at15_36073); });
}
return undefined;
}
// deep4 111936
double f4333(Value p_36486, Value q2_36487) { 
return ({ double t70017 = f4332(p_36486, q2_36487); (t70017 + ({ double t70015 = (-f4332(p_36486, q2_36487)); double t70016 = ({ Value t70012 = f4331(p_36486, (num(({ Value t70011 = element(get(q2_36487, NM(7), SITE(43532)), 1.0); add(t70011, element(get(q2_36487, NM(7), SITE(43533)), 3.0)); })) / 2.0), q2_36487); (num(t70012) - num(f4329(q2_36487))); }); Jmax(Jmax(t70015, t70016), ({ Value t70014 = f4331(q2_36487, (num(({ Value t70013 = element(get(p_36486, NM(7), SITE(43534)), 1.0); add(t70013, element(get(p_36486, NM(7), SITE(43535)), 3.0)); })) / 2.0), p_36486); (num(t70014) - num(f4329(p_36486))); })); })); });
}
// sheet 112258
Value w4369(const Call& c) { (void)c;   const Value f3_36663 = c.fn->held_()[0]; const Value lots_36691 = c.fn->held_()[1]; const Value out10_36659 = c.fn->held_()[2]; const Value X_36682 = c.fn->held_()[3]; const Value ex_36688 = c.fn->held_()[4]; const Value eb_36689 = c.fn->held_()[5]; const Value Z6_36683 = c.fn->held_()[6]; const Value swim2_36662 = c.fn->held_()[7]; const Value sc_36657 = c.fn->held_()[8]; const Value i_36658 = c.fn->held_()[9]; const Value sg_36665 = c.fn->held_()[10]; const double cs2_36674 = num(c.fn->held_()[11]); const double sn_36675 = num(c.fn->held_()[12]);  Value x_36735 = c[0]; Value b_36736 = c[1]; Value low9_36737 = c[2]; 
Value q3_36738 = f4365(x_36735, b_36736, X_36682, ex_36688, eb_36689, Z6_36683);
Value y_36739 = Value(0.0);
if (truthy(low9_36737)) {
(void)(y_36739 = f4364(x_36735, b_36736, swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675));
} else {
{
Value s2_36740 = null;
for (Walk t70359(get(f3_36663, NM(198), SITE(43798))); t70359.next();) { Value e_36741 = t70359.now();
if (((less(x_36735, Value((num(get(e_36741, NM(237), SITE(43799))) - 1.0)), 1) && less(x_36735, add(get(e_36741, NM(238), SITE(43800)), Value(1.0)), 0)) && !truthy(({ const Value t70361 = s2_36740; !truthy(t70361) ? t70361 : Value(({ Value t70360 = get(s2_36740, NM(240), SITE(43801)); less(t70360, get(e_36741, NM(240), SITE(43802)), 1); })); })))) {
(void)(s2_36740 = e_36741);
}
}
(void)(y_36739 = ({ const Value t70368 = ({ const Value t70367 = s2_36740; !truthy(t70367) ? t70367 : ({ Value t70363; t70363 = ({ const Value t70366 = ({ const Value t70364 = lots_36691; ({ const Value t70365[] = {get(s2_36740, NM(1782), SITE(43803))}; invoke(t70364, NM(191), SITE(43804), t70365, uint32_t(1)); }); }); if (t70366.none()) goto L70362; element(t70366, 2.0); }); L70362: t70363; }); }); truthy(t70368) ? t70368 : f4364(x_36735, b_36736, swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675); }));
}
}
return listed({element(q3_36738, 0.0), Value(({ Value t70369 = y_36739; (num(t70369) - num(get(out10_36659, NM(8), SITE(43805)))); })), element(q3_36738, 1.0)});
}
// body 112361
Value w4389(const Call& c) { (void)c;   const Value lots_36832 = c.fn->held_()[0]; const Value out10_36821 = c.fn->held_()[1]; const Value at15_36830 = c.fn->held_()[2]; const double sg_36824 = num(c.fn->held_()[3]); const Value walk6_36826 = c.fn->held_()[4]; const Value sc_36819 = c.fn->held_()[5]; const Value off3_36823 = c.fn->held_()[6]; const Value mid5_36822 = c.fn->held_()[7]; const Value cols2_36828 = c.fn->held_()[8];  Value s2_36854 = c[0]; 
Value u_36855 = s2_36854;
while (truthy(get(u_36855, NM(900), SITE(43907)))) {
(void)(u_36855 = get(u_36855, NM(900), SITE(43908)));
}
Value e_36856 = ({ const Value t70471 = ({ const Value t70469 = lots_36832; ({ const Value t70470[] = {get(u_36855, NM(1782), SITE(43909))}; invoke(t70469, NM(191), SITE(43910), t70470, uint32_t(1)); }); }); truthy(t70471) ? t70471 : listed({Value(0.0), Value(0.0), f4387(Value(0.0), Value(0.0), walk6_36826, sc_36819, off3_36823, mid5_36822, sg_36824, cols2_36828, out10_36821), f4387(Value(0.0), Value(0.0), walk6_36826, sc_36819, off3_36823, mid5_36822, sg_36824, cols2_36828, out10_36821)}); }); Value p_36857 = f4385(Value((num(({ Value t70472 = get(s2_36854, NM(237), SITE(43911)); add(t70472, get(s2_36854, NM(238), SITE(43912))); })) / 2.0)), cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821); double y02_36858 = ({ Value t70473 = element(e_36856, 3.0); (num(t70473) - num(get(out10_36821, NM(8), SITE(43913)))); });
return made(SHAPE(641), {Value(function(w4390, "at", 3, {at15_36830, Value(y02_36858), off3_36823, cols2_36828, sc_36819, mid5_36822, Value(sg_36824), out10_36821}, 2)), listed({Value(((-sg_36824) * num(get(p_36857, NM(140), SITE(43914))))), Value((sg_36824 * num(get(p_36857, NM(154), SITE(43915)))))}), listed({get(p_36857, NM(154), SITE(43916)), get(p_36857, NM(140), SITE(43917))}), Value((truthy(({ const Value t70477 = ({ const Value t70476 = get(s2_36854, NM(900), SITE(43919)); truthy(t70476) ? t70476 : Value(equal(get(s2_36854, NM(1767), SITE(43920)), TX(2460))); }); truthy(t70477) ? t70477 : Value(equal(get(s2_36854, NM(1767), SITE(43921)), TX(2153))); })) ? 0.0 : ({ double t70475 = (({ Value t70474 = element(e_36856, 3.0); (num(t70474) - num(element(e_36856, 2.0))); }) + 0.3); (t70475 + Jmax(0.0, num(get(s2_36854, NM(239), SITE(43918))))); })))});
}
// pole2 113699
Value f4473(double o_37343, double h4_37344, double lean5_37345, Value L3_37243, Value F6_37259, Value bam_37336, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { 
for (Walk t71723(listed({Value(0.0), Value(0.13)})); t71723.next();) { Value e_37346 = t71723.now();
(void)({ const Value t71724 = L3_37243; ({ const Value t71725[] = {f4477(F6_37259, Value((num(add(Value(o_37343), e_37346)) - 0.05)), Value(0.0), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(F6_37259, add(add(Value(o_37343), e_37346), Value(0.05)), Value(0.0), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(F6_37259, add(add(add(Value(o_37343), e_37346), Value(0.05)), Value(lean5_37345)), Value(h4_37344), out10_37244, cache2_37249, sc_37242, S03_37246), f4477(F6_37259, Value(((num(add(Value(o_37343), e_37346)) - 0.05) + lean5_37345)), Value(h4_37344), out10_37244, cache2_37249, sc_37242, S03_37246), f4478(bam_37336, (truthy(e_37346) ? 0.84 : 1.0)), Value(3.0)}; invoke(t71724, NM(1650), SITE(44655), t71725, uint32_t(6)); }); });
}
return undefined;
}
// function 113902
Value w4507(const Call& c) { (void)c;   const Value H6_37619 = c.fn->held_()[0]; const double o0_37621 = num(c.fn->held_()[1]); const Value A3_37615 = c.fn->held_()[2]; const Value m3_37617 = c.fn->held_()[3]; const Value e_37620 = c.fn->held_()[4];  Value q2_37627 = c[0]; Value i_37628 = c[1]; 
(void)({ const Value t72039 = H6_37619; ({ Arr* t72040 = array(3); spread(t72040, ({ const Value t72041 = q2_37627; ({ const Value t72042[] = {Value(function(w4508, "", 1, {i_37628, Value(o0_37621), A3_37615, m3_37617, e_37620}, 2))}; invoke(t72041, NM(16), SITE(44895), t72042, uint32_t(1)); }); })); t72040->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72040->push(Value(3.0)); const Value t72040r = invoke(t72039, NM(1650), SITE(44896), t72040->a, uint32_t(t72040->n)); keep(t72040); t72040r; }); });
(void)({ const Value t72043 = H6_37619; ({ Arr* t72044 = array(3); spread(t72044, ({ const Value t72045 = q2_37627; ({ const Value t72046[] = {Value(function(w4509, "", 1, {Value(o0_37621), i_37628, A3_37615, m3_37617, e_37620}, 2))}; invoke(t72045, NM(16), SITE(44897), t72046, uint32_t(1)); }); })); t72044->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72044->push(Value(3.0)); const Value t72044r = invoke(t72043, NM(1650), SITE(44898), t72044->a, uint32_t(t72044->n)); keep(t72044); t72044r; }); });
return undefined;
}
// low9 114223
double f4550(Value X_37897, Value hh_37889, double H6_37873, Value a0_37885, Value b0_37886) { 
return ((f4547(X_37897, H6_37873, a0_37885, b0_37886) < 5.2) ? (-5.0) : (f4547(X_37897, H6_37873, a0_37885, b0_37886) - 1.6));
}
Value w4550(const Call& c) { (void)c; const Value hh_37889 = c.fn->held_()[0]; const double H6_37873 = num(c.fn->held_()[1]); const Value a0_37885 = c.fn->held_()[2]; const Value b0_37886 = c.fn->held_()[3]; return Value(f4550(c[0], hh_37889, H6_37873, a0_37885, b0_37886)); }
// l 117373
Value f4633(double least_38364, Value y02_38355, Value y12_38356, Value z_38360, double d_38361, Value trim__38290, Value two8_38275, Value body__38289, Value D10_38284, Value A3_38268, Value high4_38267, Value S37_38266) { 
Value o2_38365 = Value(array());
{ Box* y_38366 = box(y02_38355);
for (bool t73154 = false;; t73154 = true) { if (t73154) { y_38366 = box(y_38366->v); (void)(y_38366->v = add(y_38366->v, Value(0.5)));
 } if (!less(y_38366->v, y12_38356, 0)) break;
(void)({ const Value t73155 = o2_38365; ({ const Value t73156[] = {({ Value t73159 = ({ const Value t73157 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t73158[] = {Value(function(w4634, "", 1, {z_38360, Value(d_38361), Value(reinterpret_cast<uint64_t>(y_38366), 0), A3_38268, high4_38267, S37_38266}, 2))}; invoke(t73157, NM(16), SITE(45572), t73158, uint32_t(1)); }); }); f4626(t73159, f4623(y_38366->v, trim__38290, two8_38275, body__38289), Value(least_38364), D10_38284); })}; invoke(t73155, NM(2), SITE(45573), t73156, uint32_t(1)); }); });
} }
return o2_38365;
}
// outline2 117536
Value f4665(Value side7_38526, double high4_38527, Value c2_38528, double S37_38529, double kS_38530, double y02_38531, Value pipe6_38532) { Globals& G = *now_; 
double k_38533 = Jmin(2.0, (1400.0 / num(get(side7_38526, NM(58), SITE(45666))))); double W9_38534 = (std::ceil((num(get(side7_38526, NM(58), SITE(45667))) * k_38533)) + 8.0); double H6_38535 = (truthy(get(side7_38526, NM(119), SITE(45668))) ? (std::ceil(((high4_38527 + 60.0) * k_38533)) + 4.0) : (std::floor(((y02_38531 / kS_38530) * k_38533)) + 2.0)); Value d_38536 = ({ const Value t73238[] = {Value((W9_38534 * H6_38535))}; construct(global(NM(1165), SITE(45669)), t73238, uint32_t(1)); });
Value a4_38537 = undefined;
if (truthy(get(side7_38526, NM(119), SITE(45670)))) {
{
Value q2_38540 = ({ const Value t73239[] = {Value(W9_38534), Value(H6_38535)}; call(G.sheet5_3913, undefined, t73239, uint32_t(2)); });
(void)({ const Value t73240 = q2_38540; ({ const Value t73241[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_38535 - 2.0))}; invoke(t73240, NM(1069), SITE(45671), t73241, uint32_t(6)); }); });
(void)({ const Value t73242 = side7_38526; ({ const Value t73243[] = {q2_38540, Value(k_38533), Value(true)}; invoke(t73242, NM(322), SITE(45672), t73243, uint32_t(3)); }); });
(void)(a4_38537 = get(({ const Value t73244 = q2_38540; ({ const Value t73245[] = {Value(0.0), Value(0.0), Value(W9_38534), Value(H6_38535)}; invoke(t73244, NM(1070), SITE(45673), t73245, uint32_t(4)); }); }), NM(659), SITE(45674)));
{ double i_38541 = 0.0;
for (; ({ double t73247 = i_38541; less(Value(t73247), lengthOf(d_38536, SITE(45675)), 0); }); (i_38541 = (i_38541 + 1.0))) {
(void)({ double t73250 = i_38541; ({ const Value t73249 = ({ Value t73248 = a4_38537; element(t73248, ((i_38541 * 4.0) + 3.0)); }); put(d_38536, Value(t73250), t73249); t73249; }); });
} }
}
} else {
{
(void)(a4_38537 = get(({ const Value t73251 = c2_38528; ({ const Value t73252[] = {Value(0.0), Value(0.0), Value(S37_38529), Value((std::ceil(y02_38531) + 1.0))}; invoke(t73251, NM(1070), SITE(45676), t73252, uint32_t(4)); }); }), NM(659), SITE(45677)));
Value xs_38542 = ({ const Value t73253 = global(NM(169), SITE(45678)); ({ const Value t73254[] = {made(SHAPE(12), {Value(W9_38534)}), Value(function(w4666, "", 2, {Value(k_38533), Value(kS_38530), Value(S37_38529)}, 2))}; invoke(t73253, NM(125), SITE(45679), t73254, uint32_t(2)); }); });
{ double y_38545 = 0.0;
for (; (y_38545 < H6_38535); (y_38545 = (y_38545 + 1.0))) {
{
double Y_38546 = (num(({ const Value t73256[] = {Value(std::floor((y02_38531 - ((((H6_38535 - 2.5) - y_38545) / k_38533) * kS_38530)))), Value(0.0), Value(std::ceil(y02_38531))}; call(G.clamp4_224, undefined, t73256, uint32_t(3)); })) * S37_38529);
{ double x_38547 = 0.0;
for (; (x_38547 < W9_38534); (x_38547 = (x_38547 + 1.0))) {
(void)({ double t73261 = ({ double t73259 = (y_38545 * W9_38534); (t73259 + x_38547); }); ({ const Value t73260 = ({ Value t73258 = a4_38537; element(t73258, ((num(add(Value(Y_38546), element(xs_38542, x_38547))) * 4.0) + 3.0)); }); put(d_38536, Value(t73261), t73260); t73260; }); });
} }
}
} }
}
}
Value top3_38538 = Value(array()); Value low9_38539 = Value(array());
{ double x_38548 = 0.0;
for (; (x_38548 < W9_38534); (x_38548 = (x_38548 + 1.0))) {
{
Value runs5_38549 = Value(array());
double a2_38550 = (-1.0);
{ double y_38552 = 0.0;
for (; (y_38552 <= H6_38535); (y_38552 = (y_38552 + 1.0))) {
{
bool on13_38553 = ((y_38552 < H6_38535) && less(element(d_38536, ({ double t73264 = (y_38552 * W9_38534); (t73264 + x_38548); })), Value(150.0), 1));
if ((on13_38553 && (a2_38550 < 0.0))) {
(void)(a2_38550 = y_38552);
}
if ((!on13_38553 && (a2_38550 >= 0.0))) {
{
if ((({ double t73265 = y_38552; (t73265 - a2_38550); }) > 2.0)) {
(void)({ const Value t73266 = runs5_38549; ({ const Value t73267[] = {listed({Value(a2_38550), Value(y_38552)})}; invoke(t73266, NM(2), SITE(45680), t73267, uint32_t(1)); }); });
}
(void)(a2_38550 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_38549, SITE(45681)), Value(1.0), 1) && (f4667(({ const Value t73268 = runs5_38549; ({ const Value t73269[] = {Value((-1.0))}; invoke(t73268, NM(53), SITE(45682), t73269, uint32_t(1)); }); }), k_38533) < 9.0)) && (f4667(element(runs5_38549, 0.0), k_38533) > 3.0)) && less(Value((((H6_38535 - 2.0) - num(element(({ const Value t73270 = runs5_38549; ({ const Value t73271[] = {Value((-1.0))}; invoke(t73270, NM(53), SITE(45683), t73271, uint32_t(1)); }); }), 0.0))) / k_38533)), pipe6_38532, 0)) && (({ Value t73276 = element(({ const Value t73272 = runs5_38549; ({ const Value t73273[] = {Value((-1.0))}; invoke(t73272, NM(53), SITE(45684), t73273, uint32_t(1)); }); }), 0.0); (num(t73276) - num(element(({ const Value t73274 = runs5_38549; ({ const Value t73275[] = {Value((-2.0))}; invoke(t73274, NM(53), SITE(45685), t73275, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_38533)))) {
(void)({ const Value t73277 = runs5_38549; invoke(t73277, NM(217), SITE(45686), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_38549, SITE(45687)), Value(1.0), 1) && (f4667(element(runs5_38549, 1.0), k_38533) > 9.0)) && (({ Value t73278 = element(element(runs5_38549, 0.0), 1.0); (num(t73278) - num(element(element(runs5_38549, 0.0), 0.0))); }) < (15.0 * k_38533))) && (({ Value t73279 = element(element(runs5_38549, 1.0), 0.0); (num(t73279) - num(element(element(runs5_38549, 0.0), 1.0))); }) > (2.5 * k_38533)))) {
(void)({ const Value t73280 = runs5_38549; invoke(t73280, NM(257), SITE(45688), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_38549, SITE(45689)))) {
{
(void)({ const Value t73281 = top3_38538; ({ const Value t73282[] = {Value(0.0)}; invoke(t73281, NM(2), SITE(45690), t73282, uint32_t(1)); }); });
(void)({ const Value t73283 = low9_38539; ({ const Value t73284[] = {Value(0.0)}; invoke(t73283, NM(2), SITE(45691), t73284, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73285 = top3_38538; ({ const Value t73286[] = {Value((((H6_38535 - 2.0) - num(element(element(runs5_38549, 0.0), 0.0))) / k_38533))}; invoke(t73285, NM(2), SITE(45692), t73286, uint32_t(1)); }); });
(void)({ const Value t73287 = low9_38539; ({ const Value t73288[] = {Value((((H6_38535 - 2.0) - num(element(({ const Value t73289 = runs5_38549; ({ const Value t73290[] = {Value((-1.0))}; invoke(t73289, NM(53), SITE(45693), t73290, uint32_t(1)); }); }), 1.0))) / k_38533))}; invoke(t73287, NM(2), SITE(45694), t73288, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(681), {Value(function(w4668, "at", 1, {Value(k_38533), Value(W9_38534), top3_38538, low9_38539}, 2)), Value(function(w4669, "fine", 1, {Value(k_38533), Value(W9_38534), Value(H6_38535), top3_38538, d_38536}, 2)), Value(function(w4672, "inside", 3, {Value(H6_38535), Value(k_38533), Value(W9_38534), d_38536}, 2))});
}
// uH 117747
Value f4695(Value p_38701, Value xH_38627, double kH_38626, double S37_38597, double yH_38628, double zH_38624, double TT_38599) { 
return listed({Value((num(add(xH_38627, Value((num(element(p_38701, 0.0)) * kH_38626)))) / S37_38597)), Value(((yH_38628 - ((num(element(p_38701, 2.0)) - zH_38624) * kH_38626)) / TT_38599))});
}
Value w4695(const Call& c) { (void)c; const Value xH_38627 = c.fn->held_()[0]; const double kH_38626 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double yH_38628 = num(c.fn->held_()[3]); const double zH_38624 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]); return Value(f4695(c[0], xH_38627, kH_38626, S37_38597, yH_38628, zH_38624, TT_38599)); }
// plain_ 118151
Value f4789(Value q2_39203, Value put7_38643, Value V4_38642, Value len2_38603) { 
for (Walk t74695(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74695.next();) { Value e_39204 = t74695.now();
(void)({ Value t74696 = element(element(q2_39203, e_39204), 0.0); Value t74697 = listed({Value(0.0), Value(0.0)}); f4712(t74696, t74697, Value(1.0), Value(0.0), element(element(q2_39203, e_39204), 1.0), V4_38642, len2_38603); });
}
return undefined;
}
// screen3 119266
Value f4875(Value P15_39688, Value v_39689, Value side7_39690, Value o_39691) { Globals& G = *now_; if (missing(o_39691)) o_39691 = Value(object()); 
Value d_39692 = ({ Arr* t75266 = array(1); spread(t75266, v_39689); const Value t75266r = call(G.pan2_3925, undefined, t75266->a, uint32_t(t75266->n)); keep(t75266); t75266r; }); Value k_39693 = ({ const Value t75267 = get(o_39691, NM(77), SITE(46698)); truthy(t75267) ? t75267 : Value(0.9); });
(void)({ Value t75271 = element(v_39689, 0.0); Value t75272 = ({ Value t75269 = element(v_39689, 2.0); add(t75269, ({ const Value t75268 = element(v_39689, 6.0); truthy(t75268) ? t75268 : Value(0.0); })); }); f4843(P15_39688, d_39692, t75271, t75272, ({ const Value t75270 = get(o_39691, NM(196), SITE(46699)); !t75270.none() ? t75270 : Value(2.0); })); });
(void)({ const Value t75273[] = {P15_39688, d_39692, Value(function(w4876, "", 0, {o_39691, P15_39688, v_39689, k_39693, side7_39690}, 2))}; call(G.inside10_3930, undefined, t75273, uint32_t(3)); });
if (!equal(get(o_39691, NM(1866), SITE(46700)), Value(0.0))) {
(void)({ const Value t75274[] = {P15_39688, add(element(v_39689, 0.0), Value(1.6)), Value((num(element(v_39689, 1.0)) * 0.96))}; call(G.wipe2_3940, undefined, t75274, uint32_t(3)); });
}
return undefined;
}
// put7 136692
Value f4943(double X2_40077, double z2_40078, Value o_40079, Value side7_40057, Value w_40040, Value out10_40045, double id_40073, double dir_40069) { Globals& G = *now_; 
double near13_40080 = (less(side7_40057, Value(0.0), 0) ? (z2_40078 - 30.0) : (((30.0 - num(({ const Value t76241[] = {({ const Value t76242 = w_40040; ({ const Value t76243[] = {Value(X2_40077)}; invoke(t76242, NM(141), SITE(47150), t76243, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t76241, uint32_t(1)); }))) + z2_40078) - 35.6));
(void)({ const Value t76244 = out10_40045; ({ const Value t76245[] = {({ Obj* t76246 = object(7); t76246->put(NM(108), Value(X2_40077)); t76246->put(NM(109), side7_40057); t76246->put(NM(133), Value(z2_40078)); t76246->put(NM(137), Value((num(side7_40057) * near13_40080))); t76246->put(NM(135), Value(id_40073)); t76246->put(NM(139), Value(dir_40069)); copyInto(t76246, o_40079); Value{t76246}; })}; invoke(t76244, NM(2), SITE(47151), t76245, uint32_t(1)); }); });
return undefined;
}
// function 151003
Value w5087(const Call& c) { (void)c;   Box* n3_41141 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_41144 = c[0]; 
return Value((((((num(n3_41141->v) - num(g2_41144)) == 0.0) || ((num(n3_41141->v) - num(g2_41144)) == 3.0)) || ((num(n3_41141->v) - num(g2_41144)) == 4.0)) || ((num(n3_41141->v) - num(g2_41144)) > 5.0)));
}
// nearest 156444
Value f5103(Value from3_41230, Value list5_41231, Value dir_41232) { 
Value a2_41233 = ({ const Value t78588 = from3_41230; invoke(t78588, NM(11), SITE(48671), nullptr, uint32_t(0)); }); double ax2_41234 = (num(({ Value t78589 = get(a2_41233, NM(12), SITE(48672)); add(t78589, get(a2_41233, NM(315), SITE(48673))); })) / 2.0); double ay2_41235 = (num(({ Value t78590 = get(a2_41233, NM(13), SITE(48674)); add(t78590, get(a2_41233, NM(1933), SITE(48675))); })) / 2.0);
Value best2_41236 = null; double cost_41237 = 1000000000.0;
for (Walk t78591(list5_41231); t78591.next();) { Value e_41238 = t78591.now();
{
if (equal(e_41238, from3_41230)) {
continue;
}
Value b_41239 = ({ const Value t78592 = e_41238; invoke(t78592, NM(11), SITE(48676), nullptr, uint32_t(0)); }); double dx_41240 = ((num(({ Value t78593 = get(b_41239, NM(12), SITE(48677)); add(t78593, get(b_41239, NM(315), SITE(48678))); })) / 2.0) - ax2_41234); double dy_41241 = ((num(({ Value t78594 = get(b_41239, NM(13), SITE(48679)); add(t78594, get(b_41239, NM(1933), SITE(48680))); })) / 2.0) - ay2_41235); double gap3_41242 = (equal(dir_41232, TX(835)) ? ({ Value t78595 = get(a2_41233, NM(13), SITE(48681)); (num(t78595) - num(get(b_41239, NM(1933), SITE(48682)))); }) : (equal(dir_41232, TX(2770)) ? ({ Value t78596 = get(b_41239, NM(13), SITE(48683)); (num(t78596) - num(get(a2_41233, NM(1933), SITE(48684)))); }) : (equal(dir_41232, TX(12)) ? ({ Value t78597 = get(a2_41233, NM(12), SITE(48685)); (num(t78597) - num(get(b_41239, NM(315), SITE(48686)))); }) : ({ Value t78598 = get(b_41239, NM(12), SITE(48687)); (num(t78598) - num(get(a2_41233, NM(315), SITE(48688)))); }))));
if ((gap3_41242 < (-3.0))) {
continue;
}
double side7_41243 = ((equal(dir_41232, TX(835)) || equal(dir_41232, TX(2770))) ? ((Jmax(0.0, ({ double t78601 = ({ Value t78599 = get(a2_41233, NM(12), SITE(48689)); Jmax(num(t78599), num(get(b_41239, NM(12), SITE(48690)))); }); (t78601 - ({ Value t78600 = get(a2_41233, NM(315), SITE(48691)); Jmin(num(t78600), num(get(b_41239, NM(315), SITE(48692)))); })); })) * 2.0) + (std::fabs(dx_41240) * 0.2)) : ((Jmax(0.0, ({ double t78604 = ({ Value t78602 = get(a2_41233, NM(13), SITE(48693)); Jmax(num(t78602), num(get(b_41239, NM(13), SITE(48694)))); }); (t78604 - ({ Value t78603 = get(a2_41233, NM(1933), SITE(48695)); Jmin(num(t78603), num(get(b_41239, NM(1933), SITE(48696)))); })); })) * 6.0) + (std::fabs(dy_41241) * 0.3))); double c2_41244 = (Jmax(0.0, gap3_41242) + side7_41243);
if ((c2_41244 < cost_41237)) {
{
(void)(cost_41237 = c2_41244);
(void)(best2_41236 = e_41238);
}
}
}
}
return best2_41236;
}
// function 157108
Value w5133(const Call& c) { (void)c;   const Value c2_41418 = c.fn->held_()[0];  Value q2_41424 = c[0]; 
return Value(({ Value t78894 = get(q2_41424, NM(6), SITE(49083)); equal(t78894, get(c2_41418, NM(135), SITE(49084))); }));
}
// target 156727
Value f5163(Value k_41507, Value keep4_41508) { Globals& G = *now_; 
return (truthy(keep4_41508) ? get(element(G.KITS_94, k_41507), NM(1403), SITE(49338)) : get(element(G.KITS_94, k_41507), NM(956), SITE(49339)));
}
// slow5 158962
Value f5327(Value part2_42026, double v_42027, Value c2_41991) { 
(void)({ const double t80640 = ({ double t80639 = Jmin(num(element(c2_41991, part2_42026)), 2.0); Jmax(t80639, (num(element(c2_41991, part2_42026)) - v_42027)); }); put(c2_41991, part2_42026, Value(t80640)); t80640; });
return undefined;
}
// function 159143
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value k_42089 = c[0]; 
return ({ Value t80801; t80801 = ({ const Value t80802 = element(G.LAND2_5086, k_42089); if (t80802.none()) goto L80800; get(t80802, NM(1474), SITE(50820)); }); L80800: t80801; });
}
// skyFor 160235
Value f5376(Value s2_42197, Value q2_42198) { Globals& G = *now_; 
Value a2_42200 = ({ const Value t81087 = ({ Value t81085 = G.AWAY2_5146; element(t81085, get(q2_42198, NM(1797), SITE(51072))); }); truthy(t81087) ? t81087 : ({ Value t81086 = G.AWAY2_5146; element(t81086, get(q2_42198, NM(1474), SITE(51073))); }); }); const Value t81091 = listOf(({ const Value t81090 = ({ const Value t81089 = a2_42200; truthy(t81089) ? t81089 : ({ Value t81088 = G.HOURS4_5145; element(t81088, get(q2_42198, NM(56), SITE(51074))); }); }); truthy(t81090) ? t81090 : listed({Value(13.0), Value(1.0)}); })); Value h4_42201 = element(t81091, 0.0); Value step4_42202 = element(t81091, 1.0); Value x_42203 = f5377(1.0, s2_42197, q2_42198); Value lots_42204 = listed({listed({TX(3265), Value(0.36)}), listed({TX(3266), Value(0.28)}), listed({TX(3267), Value(0.14)}), listed({TX(3268), Value(0.12)}), listed({TX(3269), Value(0.1)})});
double k_42205 = 0.0; Value y_42206 = f5377(2.0, s2_42197, q2_42198);
while (((k_42205 < 4.0) && less((y_42206 = Value(({ Value t81092 = y_42206; (num(t81092) - num(element(element(lots_42204, k_42205), 1.0))); }))), Value(0.0), 1))) {
(k_42205 = (k_42205 + 1.0));
}
Value sky2_42207 = made(SHAPE(826), {({ const Value t81096 = ({ Value t81094; t81094 = ({ const Value t81095 = a2_42200; if (t81095.none()) goto L81093; element(t81095, 2.0); }); L81093: t81094; }); truthy(t81096) ? t81096 : element(element(lots_42204, k_42205), 0.0); }), ({ const Value t81097[] = {add(h4_42201, Value((0.8 * num(f5377(3.0, s2_42197, q2_42198)))))}; call(G.r2_4938, undefined, t81097, uint32_t(1)); }), step4_42202, TX(2)});
if ((equal(get(q2_42198, NM(56), SITE(51075)), TX(3270)) && equal(get(sky2_42207, NM(4), SITE(51076)), TX(3268)))) {
(void)({ const Value t81098 = TX(3265); set(sky2_42207, NM(4), t81098, SITE(51077)); t81098; });
}
if (truthy(({ const Value t81105 = ({ const Value t81102 = ({ const bool t81099 = equal(get(q2_42198, NM(208), SITE(51078)), TX(3271)); t81099 ? Value(t81099) : get(q2_42198, NM(1797), SITE(51079)); }); truthy(t81102) ? t81102 : ({ const Value t81100 = listed({TX(3270), TX(3272)}); ({ const Value t81101[] = {get(q2_42198, NM(56), SITE(51080))}; invoke(t81100, NM(292), SITE(51081), t81101, uint32_t(1)); }); }); }); truthy(t81105) ? t81105 : ({ const Value t81103 = listed({TX(34), TX(57)}); ({ const Value t81104[] = {get(q2_42198, NM(1474), SITE(51082))}; invoke(t81103, NM(292), SITE(51083), t81104, uint32_t(1)); }); }); }))) {
return sky2_42207;
}
if (equal(get(q2_42198, NM(56), SITE(51084)), TX(3273))) {
{
if (less(x_42203, Value(0.2), 0)) {
(void)({ const Value t81106 = TX(3274); set(sky2_42207, NM(128), t81106, SITE(51085)); t81106; });
}
return sky2_42207;
}
}
if (less(x_42203, Value(0.12), 0)) {
return ({ Obj* t81107 = object(5); copyInto(t81107, sky2_42207); t81107->put(NM(4), TX(3266)); t81107->put(NM(197), ({ const Value t81108[] = {Value((Jmax(num(h4_42201), 17.6) + (0.4 * num(f5377(4.0, s2_42197, q2_42198)))))}; call(G.r2_4938, undefined, t81108, uint32_t(1)); })); t81107->put(NM(413), Value(Jmin(num(step4_42202), 0.8))); t81107->put(NM(128), TX(3275)); Value{t81107}; });
}
if ((less(x_42203, Value(0.16), 0) && equal(get(q2_42198, NM(278), SITE(51086)), TX(3006)))) {
return ({ Obj* t81109 = object(3); copyInto(t81109, sky2_42207); t81109->put(NM(4), TX(3267)); t81109->put(NM(128), TX(3276)); Value{t81109}; });
}
return sky2_42207;
}
// won 160549
Value f5421(Value s2_42345) { 
return ({ const bool t81696 = equal(({ Value t81691; t81691 = ({ const Value t81692 = get(s2_42345, NM(2098), SITE(51694)); if (t81692.none()) goto L81690; get(t81692, NM(1807), SITE(51695)); }); L81690: t81691; }), TX(3377)); t81696 ? Value(t81696) : ({ Value t81694; t81694 = ({ const Value t81695 = get(s2_42345, NM(2098), SITE(51696)); if (t81695.none()) goto L81693; get(t81695, NM(2186), SITE(51697)); }); L81693: t81694; }); });
}
// function 160950
Value w5438(const Call& c) { (void)c;     Value x_42457 = c[0]; 
return Value(!looseEqual(get(x_42457, NM(2115), SITE(52481)), null));
}
// giveCoupe 161566
Value f5519(Value s2_42654) { Globals& G = *now_; 
if (truthy(({ const bool t83137 = !truthy(element(G.CARS4_4952, 59.0)); t83137 ? Value(t83137) : get(get(s2_42654, NM(2047), SITE(53188)), NM(2228), SITE(53189)); }))) {
return undefined;
}
(void)({ const double t83138 = 1.0; set(get(s2_42654, NM(2047), SITE(53190)), NM(2228), Value(t83138), SITE(53191)); t83138; });
Value c2_42655 = f5283(s2_42654, Value(59.0), Value(0.0));
(void)({ const Value t83139 = global(NM(50), SITE(53192)); ({ const Value t83140[] = {c2_42655, made(SHAPE(862), {TX(2499), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(794), {TX(3072), Value(88.0)})})}; invoke(t83139, NM(443), SITE(53193), t83140, uint32_t(2)); }); });
(void)({ const Value t83141 = get(s2_42654, NM(1417), SITE(53194)); ({ const Value t83142[] = {c2_42655}; invoke(t83141, NM(2), SITE(53195), t83142, uint32_t(1)); }); });
return undefined;
}
Value w5519(const Call& c) { (void)c;  return Value(f5519(c[0])); }
// sky2 161968
Value f5522(Value a2_42681, Value b_42682, Value p2_42672, double x02_42666, double y02_42667, double W9_42664, double H6_42665) { 
return ({ const Value t83307 = p2_42672; ({ const Value t83308[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), ({ const Value t83309 = p2_42672; ({ const Value t83310[] = {Value(0.0), Value(y02_42667), Value(0.0), Value((y02_42667 + H6_42665)), listed({Value(0.0), b_42682}), listed({Value(1.0), a2_42681})}; invoke(t83309, NM(251), SITE(53291), t83310, uint32_t(6)); }); }), Value(0.0)}; invoke(t83307, NM(152), SITE(53292), t83308, uint32_t(6)); }); });
}
// oil2 163269
Value f5637(Value c2_43119, Value ACTS3_43120) { Globals& G = *now_; 
Value a2_43121 = ({ const Value t84154 = ACTS3_43120; ({ const Value t84155[] = {({ Obj* t84156 = object(2); copyInto(t84156, c2_43119); t84156->put(NM(936), TX(2925)); Value{t84156}; })}; invoke(t84154, NM(2256), SITE(53831), t84155, uint32_t(1)); }); }); const Value t84157 = c2_43119; needObject(t84157); Value G17_43122 = get(t84157, NM(441), SITE(53832)); Value up6_43123 = ({ const Value t84158[] = {G17_43122}; call(G.heightFor_5277, undefined, t84158, uint32_t(1)); }); double cut3_43124 = 2.5; Value ex_43125 = ({ const Value t84159[] = {get(G17_43122, NM(1980), SITE(53833)), Value((num(get(G17_43122, NM(154), SITE(53834))) - 1.3)), add(get(G17_43122, NM(154), SITE(53835)), Value(1.3))}; call(G.clamp36_5270, undefined, t84159, uint32_t(3)); }); double d_43126 = (less(ex_43125, get(G17_43122, NM(154), SITE(53836)), 1) ? (-1.0) : 1.0); Value x_43127 = add(ex_43125, Value((d_43126 * 1.06))); Value y02_43128 = add(up6_43123, Value(Jmax(0.1, (num(get(G17_43122, NM(557), SITE(53837))) - 0.04))));
return ({ Obj* t84160 = object(4); copyInto(t84160, a2_43121); t84160->put(NM(337), Value(function(w5638, "view", 1, {Value(cut3_43124), ex_43125, Value(d_43126), a2_43121}, 2))); t84160->put(NM(261), ({ const Value t84161 = get(a2_43121, NM(261), SITE(53838)); ({ const Value t84162[] = {Value(function(w5639, "", 1, {c2_43119}, 2))}; invoke(t84161, NM(16), SITE(53839), t84162, uint32_t(1)); }); })); t84160->put(NM(53), Value(function(w5640, "at", 1, {Value(cut3_43124), a2_43121, c2_43119, x_43127, Value(d_43126), ex_43125, y02_43128, up6_43123}, 0))); Value{t84160}; });
}
// function 163703
Value w5682(const Call& c) { (void)c;     Value p2_43297 = c[0]; 
return ({ const Value t84551 = p2_43297; ({ const Value t84552[] = {Value(0.2), Value(0.28), Value(function(w5683, "", 1, {}, 2)), Value((-0.03))}; invoke(t84551, NM(447), SITE(54039), t84552, uint32_t(4)); }); });
}
// at 167048
Value w6037(const Call& c) { Globals& G = *now_; (void)c;   const double b_44362 = num(c.fn->held_()[0]); const double a2_44361 = num(c.fn->held_()[1]); const Value from3_44372 = c.fn->held_()[2]; const double go4_44367 = num(c.fn->held_()[3]); const double top3_44368 = num(c.fn->held_()[4]); const Value G17_44360 = c.fn->held_()[5]; const Value x02_44365 = c.fn->held_()[6]; const Value x12_44366 = c.fn->held_()[7]; const Value tall2_44371 = c.fn->held_()[8]; const double m3_44370 = num(c.fn->held_()[9]); const double c2_44363 = num(c.fn->held_()[10]); const double d_44364 = num(c.fn->held_()[11]); const double back5_44373 = num(c.fn->held_()[12]); const double low9_44369 = num(c.fn->held_()[13]);  Value t_44374 = c[0]; 
if (less(t_44374, Value(b_44362), 0)) {
{
Value u2_44377 = ({ const Value t87360[] = {Value(((num(t_44374) - a2_44361) / (b_44362 - a2_44361)))}; call(G.clamp41_5468, undefined, t87360, uint32_t(1)); }); Value x2_44378 = add(from3_44372, Value((go4_44367 * num(u2_44377))));
return made(SHAPE(982), {x2_44378, Value(top3_44368), Value(1.0), (less(t_44374, Value(a2_44361), 0) ? (less(get(G17_44360, NM(444), SITE(55637)), Value(2.1), 1) ? listed({listed({Value((num(x02_44365) - 0.3)), add(x12_44366, Value(0.3)), tall2_44371, add(get(G17_44360, NM(444), SITE(55636)), Value(0.3))})}) : Value(array())) : ({ Arr* t87361 = array(2); spread(t87361, (less(get(G17_44360, NM(444), SITE(55639)), Value(2.1), 1) ? listed({listed({Value((num(x02_44365) - 0.3)), add(x12_44366, Value(0.3)), tall2_44371, add(get(G17_44360, NM(444), SITE(55638)), Value(0.3))})}) : Value(array()))); t87361->push(listed({Value((num(x02_44365) - 0.3)), x2_44378, Value((m3_44370 - 0.08)), tall2_44371})); Value{t87361}; }))});
}
}
Value u_44375 = ({ const Value t87362[] = {Value(((num(t_44374) - c2_44363) / (d_44364 - c2_44363)))}; call(G.clamp41_5468, undefined, t87362, uint32_t(1)); }); double x_44376 = (back5_44373 + (go4_44367 * num(u_44375)));
return made(SHAPE(982), {Value(x_44376), Value(low9_44369), Value(0.0), (less(t_44374, Value(d_44364), 0) ? listed({listed({Value((num(x02_44365) - 0.3)), add(x12_44366, Value(0.3)), Value((m3_44370 - 0.08)), add(get(G17_44360, NM(444), SITE(55640)), Value(0.3))}), listed({Value((num(x02_44365) - 0.3)), Value(x_44376), Value((-0.2)), Value((m3_44370 + 0.06))})}) : null)});
}
// lamp7 167155
Value f6054(Value p_44473, Value X_44474, double y_44475, Value hot3_44476, Value G17_44477) { 
(void)({ const Value t87469 = p_44473; ({ const Value t87470[] = {X_44474, Value(0.0), Value(function(w6055, "", 1, {}, 2))}; invoke(t87469, NM(447), SITE(55734), t87470, uint32_t(3)); }); });
(void)({ const Value t87471 = p_44473; ({ const Value t87472[] = {listed({listed({Value((num(X_44474) - 0.42)), Value(0.075)}), listed({add(X_44474, Value(0.34)), Value(0.075)})}), TX(3939), Value(0.05)}; invoke(t87471, NM(270), SITE(55735), t87472, uint32_t(3)); }); });
for (Walk t87473(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t87473.next();) { Value q2_44479 = t87473.now();
(void)({ const Value t87474 = p_44473; ({ const Value t87475[] = {add(X_44474, q2_44479), Value(0.035), Value(0.035), TX(410)}; invoke(t87474, NM(137), SITE(55736), t87475, uint32_t(4)); }); });
}
(void)({ const Value t87476 = p_44473; ({ const Value t87477[] = {listed({listed({X_44474, Value(0.08)}), listed({X_44474, Value((y_44475 + 0.34))})}), TX(4459), Value(0.055)}; invoke(t87476, NM(270), SITE(55737), t87477, uint32_t(3)); }); });
(void)({ const Value t87478 = p_44473; ({ const Value t87479[] = {Value((num(X_44474) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1680), Value(1.0), Value(0.015)}; invoke(t87478, NM(152), SITE(55738), t87479, uint32_t(7)); }); });
(void)({ const Value t87480 = p_44473; ({ const Value t87481[] = {add(X_44474, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_44476, Value(0.5), 1) ? TX(4517) : TX(1616)), Value(0.5)}; invoke(t87480, NM(137), SITE(55739), t87481, uint32_t(5)); }); });
(void)({ const Value t87482 = p_44473; ({ const Value t87483[] = {listed({listed({add(X_44474, Value(0.16)), Value((y_44475 + 0.26))}), listed({X_44474, Value((y_44475 + 0.3))}), listed({Value((num(X_44474) - 0.95)), Value((y_44475 + 0.18))})}), TX(3939), Value(0.04)}; invoke(t87482, NM(270), SITE(55740), t87483, uint32_t(3)); }); });
(void)({ const Value t87484 = p_44473; ({ const Value t87485[] = {listed({listed({X_44474, Value((y_44475 - 0.12))}), listed({Value((num(X_44474) - 0.42)), Value((y_44475 + 0.2))})}), TX(1615), Value(0.022)}; invoke(t87484, NM(270), SITE(55741), t87485, uint32_t(3)); }); });
(void)({ const Value t87486 = p_44473; ({ const Value t87487[] = {listed({listed({Value((num(X_44474) - 1.05)), Value((y_44475 + 0.19))}), listed({Value((num(X_44474) - 1.05)), Value((y_44475 + 0.06))})}), TX(1687), Value(0.035)}; invoke(t87486, NM(270), SITE(55742), t87487, uint32_t(3)); }); });
(void)({ const Value t87488 = p_44473; ({ const Value t87489[] = {listed({listed({Value((num(X_44474) - 1.6)), Value((y_44475 + 0.09))}), listed({Value((num(X_44474) - 0.5)), Value((y_44475 + 0.09))}), listed({Value((num(X_44474) - 0.44)), Value((y_44475 - 0.03))}), listed({Value((num(X_44474) - 1.66)), Value((y_44475 - 0.03))})}), TX(4518)}; invoke(t87488, NM(236), SITE(55743), t87489, uint32_t(2)); }); });
(void)({ const Value t87490 = p_44473; ({ const Value t87491[] = {Value((num(X_44474) - 1.62)), Value((y_44475 - 0.055)), Value(1.14), Value(0.035), (less(hot3_44476, Value(0.05), 1) ? glue({TX(4519), Value(double(i32((120.0 + (90.0 * num(hot3_44476)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_44476)))) | i32(0.0))), TX(21)}) : TX(4520)), Value(0.6)}; invoke(t87490, NM(152), SITE(55744), t87491, uint32_t(6)); }); });
{ double n3_44480 = 0.0;
for (; (n3_44480 < 6.0); (n3_44480 = (n3_44480 + 1.0))) {
(void)({ const Value t87493 = p_44473; ({ const Value t87494[] = {listed({listed({Value(({ double t87495 = (num(X_44474) - 1.52); (t87495 + (n3_44480 * 0.19)); })), Value((y_44475 - 0.06))}), listed({Value(({ double t87496 = (num(X_44474) - 1.52); (t87496 + (n3_44480 * 0.19)); })), Value((y_44475 - 0.02))})}), TX(4521), Value(0.01)}; invoke(t87493, NM(198), SITE(55745), t87494, uint32_t(3)); }); });
} }
return undefined;
}
// function 167310
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const double R4_44577 = num(c.fn->held_()[0]);  Value p2_44590 = c[0]; 
return ({ const Value t87746[] = {p2_44590, made(SHAPE(1007), {Value(R4_44577), null})}; call(G.hub_1696, undefined, t87746, uint32_t(2)); });
}
// function 167426
Value w6109(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44677 = c.fn->held_()[0]; const double down5_44689 = num(c.fn->held_()[1]);  Value p3_44698 = c[0]; 
return ({ const Value t87911[] = {p3_44698, made(SHAPE(891), {get(G17_44677, NM(141), SITE(55966)), Value((down5_44689 > 0.5))})}; call(G.gearbox_1705, undefined, t87911, uint32_t(2)); });
}
// at 167480
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44746 = c.fn->held_()[0]; const Value mx_44749 = c.fn->held_()[1]; const Value d_44748 = c.fn->held_()[2]; const Value y_44751 = c.fn->held_()[3]; const bool gas_44750 = truthy(c.fn->held_()[4]);  Value t_44752 = c[0]; 
Value put7_44753 = ({ const Value t88007[] = {t_44752, Value(0.9), Value(1.6)}; call(G.S21_5483, undefined, t88007, uint32_t(3)); }); Value m3_44754 = ({ Value t88008 = get(c2_44746, NM(936), SITE(56008)); Value t88009 = listed({listed({Value(0.0), mx_44749, TX(4125)}), listed({Value(1.65), mx_44749, TX(1165), made(SHAPE(118), {TX(3975)})}), listed({Value(3.2), mx_44749, (equal(get(c2_44746, NM(936), SITE(56009)), TX(2929)) ? TX(861) : TX(4125))})}); f5622(t_44752, t88008, t88009, made(SHAPE(209), {Value((-num(d_44748)))})); }); Value hx7_44755 = ({ const Value t88010[] = {Value((num(mx_44749) - (num(d_44748) * 0.4))), Value((num(mx_44749) - (num(d_44748) * 0.54))), put7_44753}; call(G.mix27_5479, undefined, t88010, uint32_t(3)); }); Value hy2_44756 = ({ const Value t88011[] = {Value(1.34), Value((num(y_44751) - 0.12)), put7_44753}; call(G.mix27_5479, undefined, t88011, uint32_t(3)); });
if (less(t_44752, Value(1.65), 0)) {
(void)f5623(m3_44754, hx7_44755, hy2_44756, made(SHAPE(897), {Value(1.0)}));
} else {
if (less(t_44752, Value(3.2), 0)) {
{
(void)({ const Value t88012 = made(SHAPE(1021), {Value(0.6)}); set(m3_44754, NM(663), t88012, SITE(56010)); t88012; });
(void)({ double t88014 = (num(mx_44749) - (num(d_44748) * 0.5)); f5623(m3_44754, Value(t88014), add(y_44751, Value((0.03 * num(({ const Value t88013[] = {t_44752, Value(1.72)}; call(G.swing2_5260, undefined, t88013, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1011), {made(SHAPE(1012), {Value(({ Value t88017 = ({ const Value t88015[] = {t_44752, Value(0.06), Value(0.42)}; call(G.S21_5483, undefined, t88015, uint32_t(3)); }); (num(t88017) * (1.0 - num(({ const Value t88016[] = {t_44752, Value(3.5), Value(3.85)}; call(G.S21_5483, undefined, t88016, uint32_t(3)); })))); }))}), listed({m3_44754}), listed({Value(function(w6128, "", 1, {t_44752, hx7_44755, hy2_44756, Value(gas_44750)}, 2))})});
}
// function 170104
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45111 = c.fn->held_()[0]; const Value what_45109 = c.fn->held_()[1];  Value p_45114 = c[0]; 
return ({ const Value t88651[] = {p_45114, x_45111, Value(1.13), what_45109}; call(G.over21_5587, undefined, t88651, uint32_t(4)); });
}
// endTrial 178468
Value f6329(Value stop2_45597) { Globals& G = *now_; 
if (!truthy(G.trial_5950)) {
return undefined;
}
(void)({ const Value t89768[] = {G.trial_5950}; call(global(NM(2391), SITE(57449)), undefined, t89768, uint32_t(1)); });
(void)(G.trial_5950 = Value(0.0));
(void)({ const Value t89769 = G.host3_5902; ({ const Value t89770[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t89769, NM(2374), SITE(57450), t89770, uint32_t(2)); }); });
(void)({ const Value t89771 = G.host3_5902; ({ const Value t89772[] = {TX(4789), made(SHAPE(1100), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t89771, NM(2374), SITE(57451), t89772, uint32_t(2)); }); });
if (truthy(stop2_45597)) {
(void)({ const Value t89773 = G.host3_5902; ({ const Value t89774[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t89773, NM(2374), SITE(57452), t89774, uint32_t(2)); }); });
}
return undefined;
}
// set8 178953
Value f6347(Value v_45689, Value key7_45684, Value el2_45683) { Globals& G = *now_; 
(void)({ const Value t90067 = v_45689; put(G.S36_5921, key7_45684, t90067); t90067; });
(void)({ const Value t90068 = get(el2_45683, NM(18), SITE(57761)); ({ const Value t90069[] = {TX(3003), Value(less(v_45689, Value(0.0), 1))}; invoke(t90068, NM(19), SITE(57762), t90069, uint32_t(2)); }); });
(void)({ Value t90071 = get(get(el2_45683, NM(2411), SITE(57763)), NM(22), SITE(57764)); ({ const Value t90070 = add(Value((num(v_45689) * 100.0)), TX(4856)); set(t90071, NM(40), t90070, SITE(57765)); t90070; }); });
(void)({ const Value t90072 = el2_45683; ({ const Value t90073[] = {TX(4857), Value(Jround((num(v_45689) * 100.0)))}; invoke(t90072, NM(2412), SITE(57766), t90073, uint32_t(2)); }); });
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6347(const Call& c) { (void)c; const Value key7_45684 = c.fn->held_()[0]; const Value el2_45683 = c.fn->held_()[1]; return Value(f6347(c[0], key7_45684, el2_45683)); }
// function 178978
Value w6351(const Call& c) { (void)c;   Box* id_45685 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_45684 = c.fn->held_()[1]; const Value set8_45687 = c.fn->held_()[2]; const Value el2_45683 = c.fn->held_()[3];  Value e_45698 = c[0]; 
if (({ Value t90089 = get(e_45698, NM(2414), SITE(57783)); equal(t90089, id_45685->v); })) {
{
(void)(id_45685->v = null);
if (equal(key7_45684, TX(4858))) {
(void)f6352(Value(false));
}
(void)f6347(Value(0.0), key7_45684, el2_45683);
}
}
return undefined;
}
// function 300
Value w6450(const Call& c) { (void)c;   const Value F6_45936 = c.fn->held_()[0]; const Value k_45937 = c.fn->held_()[1];  Value e_45938 = c[0]; 
Value o_45939 = ({ Value t91685; t91685 = ({ const Value t91686 = get(F6_45936, NM(2253), SITE(59543)); if (t91686.none()) goto L91684; get(t91686, NM(119), SITE(59544)); }); L91684: t91685; });
if (!truthy(o_45939)) {
return undefined;
}
(void)({ const Value t91687 = Value(function(w6451, "", 1, {F6_45936}, 2)); set(o_45939, NM(2415), t91687, SITE(59545)); t91687; });
(void)({ const Value t91688 = get(e_45938, NM(2504), SITE(59546)); set(o_45939, NM(2505), t91688, SITE(59547)); t91688; });
(void)({ const Value t91689 = o_45939; ({ const Value t91690[] = {({ const Value t91691[] = {k_45937, made(SHAPE(1125), {Value(false), Value(true), get(e_45938, NM(2414), SITE(59548)), get(e_45938, NM(2507), SITE(59549)), get(e_45938, NM(2508), SITE(59550)), get(e_45938, NM(2408), SITE(59551)), get(e_45938, NM(2409), SITE(59552)), get(e_45938, NM(2509), SITE(59553)), get(e_45938, NM(2510), SITE(59554))})}; construct((truthy(({ const Value t91692 = k_45937; ({ const Value t91693[] = {TX(5084)}; invoke(t91692, NM(369), SITE(59557), t91693, uint32_t(1)); }); })) ? global(NM(2511), SITE(59555)) : global(NM(2512), SITE(59556))), t91691, uint32_t(2)); })}; invoke(t91689, NM(2513), SITE(59558), t91690, uint32_t(1)); }); });
(void)({ const double t91694 = 0.0; set(o_45939, NM(2505), Value(t91694), SITE(59559)); t91694; });
return undefined;
}
// constructor 507
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46018 = c[0]; 
(void)({ const Value t91923 = ({ const Value t91922[] = {el2_46018}; construct(G.Surface_48, t91922, uint32_t(1)); }); set(self, NM(77), t91923, SITE(59803)); t91923; });
(void)({ const Value t91924 = Value(object()); set(self, NM(2525), t91924, SITE(59804)); t91924; });
(void)({ const Value t91925 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t91925, SITE(59805)); t91925; });
return self;
}
// function 1038
Value w6558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_46325 = num(c.fn->held_()[0]); const Value w_46322 = c.fn->held_()[1]; const Value X_46326 = c.fn->held_()[2]; const Value t_46320 = c.fn->held_()[3]; const Value x_46321 = c.fn->held_()[4];  Value v_46364 = c[0]; Value k_46365 = c[1]; 
double y02_46366 = (H6_46325 * num(add(k_46365, Value(1.0)))); double py2_46367 = (y02_46366 - (num(({ const Value t92662[] = {Value((num(v_46364) / num(element(get(self, NM(13), SITE(60482)), k_46365))))}; call(G.clamp_34, undefined, t92662, uint32_t(1)); })) * (H6_46325 - 20.0))); double px3_46368 = Jmin(num(w_46322), num(({ const Value t92663[] = {get(t_46320, NM(0), SITE(60483))}; call(X_46326, undefined, t92663, uint32_t(1)); })));
(void)({ const Value t92664 = TX(2469); set(x_46321, NM(173), t92664, SITE(60484)); t92664; });
(void)({ const double t92665 = 1.0; set(x_46321, NM(177), Value(t92665), SITE(60485)); t92665; });
(void)({ const Value t92666 = x_46321; invoke(t92666, NM(174), SITE(60486), nullptr, uint32_t(0)); });
(void)({ const Value t92667 = x_46321; ({ const Value t92668[] = {Value(px3_46368), Value(y02_46366)}; invoke(t92667, NM(181), SITE(60487), t92668, uint32_t(2)); }); });
(void)({ const Value t92669 = x_46321; ({ const Value t92670[] = {Value(px3_46368), Value(py2_46367)}; invoke(t92669, NM(180), SITE(60488), t92670, uint32_t(2)); }); });
(void)({ const Value t92671 = x_46321; invoke(t92671, NM(178), SITE(60489), nullptr, uint32_t(0)); });
(void)({ const Value t92672 = get(G.C_30, NM(37), SITE(60490)); set(x_46321, NM(25), t92672, SITE(60491)); t92672; });
(void)({ const Value t92673 = x_46321; invoke(t92673, NM(174), SITE(60492), nullptr, uint32_t(0)); });
(void)({ const Value t92674 = x_46321; ({ const Value t92675[] = {Value(px3_46368), Value(py2_46367), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t92674, NM(190), SITE(60493), t92675, uint32_t(5)); }); });
(void)({ const Value t92676 = x_46321; invoke(t92676, NM(176), SITE(60494), nullptr, uint32_t(0)); });
return undefined;
}
// mph 1116
bool f6569(Value U2_46408) { 
return equal(get(U2_46408, NM(140), SITE(60554)), TX(699));
}
// function 2019
Value w6642(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46919 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_46924 = c.fn->held_()[3]; const Value hub2_46925 = c.fn->held_()[4];  Value f3_46926 = c[0]; Value i_46927 = c[1]; 
const Value t94054 = listOf(element(get(self, NM(1182), SITE(61320)), i_46927)); Value X_46928 = element(t94054, 0.0); Value y_46929 = element(t94054, 1.0);
(void)({ const Value t94055 = p_46919; ({ const Value t94056[] = {Value((num(X_46928) - 12.0)), y_46929, ({ const Value t94057[] = {Value((110.0 - (90.0 * num(({ const Value t94058[] = {f3_46926, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94058, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94057, uint32_t(1)); }), TX(5252), Value(33.0), Value(2.4), N8_46924, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t94055, NM(579), SITE(61321), t94056, uint32_t(9)); }); });
(void)({ const Value t94059 = p_46919; ({ const Value t94060[] = {Value((num(X_46928) - 12.0)), y_46929, Value(6.0), hub2_46925}; invoke(t94059, NM(246), SITE(61322), t94060, uint32_t(4)); }); });
return undefined;
}
// function 2523
Value w6683(const Call& c) { (void)c;   const Value p_47241 = c.fn->held_()[0]; const Value v_47244 = c.fn->held_()[1]; const Value on13_47249 = c.fn->held_()[2];  const Value t94846 = listOf(c[0]); Value x02_47250 = element(t94846, 0.0); Value y_47251 = element(t94846, 1.0); Value c2_47252 = element(t94846, 2.0); Value i_47253 = c[1]; 
Value x_47254 = (truthy(({ const bool t94847 = ((6.0 * num(get(p_47241, NM(158), SITE(61779)))) <= 5.0); !t94847 ? Value(t94847) : i_47253; })) ? Value((num(x02_47250) - 10.0)) : x02_47250);
(void)({ const Value t94848 = p_47241; ({ const Value t94849[] = {x_47254, y_47251, Value(8.6), TX(4568)}; invoke(t94848, NM(246), SITE(61780), t94849, uint32_t(4)); }); });
(void)({ const Value t94850 = p_47241; ({ const Value t94851[] = {x_47254, y_47251, Value(7.0), c2_47252, ({ const Value t94852 = get(v_47244, NM(225), SITE(61781)); truthy(t94852) ? t94852 : element(on13_47249, i_47253); }), TX(5670)}; invoke(t94850, NM(272), SITE(61782), t94851, uint32_t(6)); }); });
return undefined;
}
// point 4402
Value w6816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48140 = c[0]; Value py2_48141 = c[1]; Value r_48142 = c[2]; Value a0_48143 = c[3]; Value a1_48144 = c[4]; Value f3_48145 = c[5]; Value c2_48146 = c[6]; Value t96651 = c[7]; if (t96651.undef()) t96651 = Value(0.09); Value w_48147 = t96651; Value t96652 = c[8]; if (t96652.undef()) t96652 = Value(object()); Value o_48148 = t96652; 
(void)({ const Value t96653 = self; ({ const Value t96654[] = {px3_48140, py2_48141, ({ const Value t96655[] = {({ const Value t96656[] = {a0_48143, a1_48144, ({ const Value t96657[] = {f3_48145, Value((-0.02)), Value(1.02)}; call(G.clamp2_100, undefined, t96657, uint32_t(3)); })}; call(G.mix_102, undefined, t96656, uint32_t(3)); })}; call(G.clk_101, undefined, t96655, uint32_t(1)); }), ({ const Value t96658 = get(o_48148, NM(158), SITE(62896)); truthy(t96658) ? t96658 : TX(5223); }), Value((num(r_48142) * 0.76)), Value(((num(r_48142) * num(w_48147)) * 1.5)), c2_48146, Value((num(r_48142) * 0.16)), made(SHAPE(1169), {Value(less(r_48142, Value(24.0), 0))})}; invoke(t96653, NM(579), SITE(62897), t96654, uint32_t(9)); }); });
(void)({ const Value t96659 = self; ({ const Value t96660[] = {px3_48140, py2_48141, Value((num(r_48142) * 0.13)), ({ const Value t96661 = get(o_48148, NM(1102), SITE(62898)); truthy(t96661) ? t96661 : TX(5353); })}; invoke(t96659, NM(246), SITE(62899), t96660, uint32_t(4)); }); });
return undefined;
}
// back 4709
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value p_48325 = c[0]; Value S37_48326 = c[1]; 
for (Walk t97098(listed({Value((-1.0)), Value(1.0)})); t97098.next();) { Value m3_48327 = t97098.now();
{
(void)({ const Value t97099 = p_48325; ({ const Value t97100[] = {listed({Value((num(m3_48327) * 40.0)), Value((-52.0)), Value((num(m3_48327) * 134.0)), Value((-58.0)), Value((num(m3_48327) * 144.0)), Value((-46.0)), Value((num(m3_48327) * 138.0)), Value(64.0), Value((num(m3_48327) * 126.0)), Value(74.0), Value((num(m3_48327) * 40.0)), Value(80.0)}), Value(7.0), TX(5771), TX(5895), Value(1.2)}; invoke(t97099, NM(293), SITE(63179), t97100, uint32_t(5)); }); });
(void)({ const Value t97101 = p_48325; ({ const Value t97102[] = {listed({Value((num(m3_48327) * 48.0)), Value((-45.0)), Value((num(m3_48327) * 130.0)), Value((-51.0)), Value((num(m3_48327) * 137.0)), Value((-42.0)), Value((num(m3_48327) * 131.0)), Value(60.0), Value((num(m3_48327) * 121.0)), Value(67.0), Value((num(m3_48327) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t97103 = p_48325; ({ const Value t97104[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5896), TX(5897)}; invoke(t97103, NM(1092), SITE(63180), t97104, uint32_t(6)); }); })}; invoke(t97101, NM(293), SITE(63181), t97102, uint32_t(3)); }); });
}
}
(void)({ const Value t97105 = p_48325; ({ const Value t97106[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t97107 = p_48325; ({ const Value t97108[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5341), TX(5225), TX(5338)}; invoke(t97107, NM(1092), SITE(63182), t97108, uint32_t(7)); }); })}; invoke(t97105, NM(246), SITE(63183), t97106, uint32_t(4)); }); });
(void)({ const Value t97109 = p_48325; ({ const Value t97110[] = {Value(0.0), Value(0.0), Value(96.5), TX(4589)}; invoke(t97109, NM(246), SITE(63184), t97110, uint32_t(4)); }); });
(void)({ const Value t97111 = p_48325; ({ const Value t97112[] = {Value(0.0), Value(0.0), Value(87.0), TX(5898), TX(5899)}; invoke(t97111, NM(712), SITE(63185), t97112, uint32_t(5)); }); });
(void)({ const Value t97113 = p_48325; ({ const Value t97114[] = {S37_48326, get(S37_48326, NM(1126), SITE(63186)), get(S37_48326, NM(303), SITE(63187)), Value(83.0), Value(8.0), TX(5900)}; invoke(t97113, NM(929), SITE(63188), t97114, uint32_t(6)); }); });
(void)({ const Value t97115 = p_48325; ({ const Value t97116[] = {S37_48326, Value(86.0), made(SHAPE(1156), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1411), TX(1411), TX(5901)}), TX(5902)})}; invoke(t97115, NM(2566), SITE(63189), t97116, uint32_t(3)); }); });
(void)({ const Value t97117 = p_48325; ({ const Value t97118[] = {S37_48326, Value(64.0), Value(12.0), TX(288), made(SHAPE(1157), {G.WIDE_132, TX(5902)})}; invoke(t97117, NM(2567), SITE(63190), t97118, uint32_t(5)); }); });
(void)({ const Value t97119 = p_48325; ({ const Value t97120[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(288), ({ const Value t97121[] = {Value(190.0)}; call(G.clk_101, undefined, t97121, uint32_t(1)); }), ({ const Value t97122[] = {Value(440.0)}; call(G.clk_101, undefined, t97122, uint32_t(1)); })}; invoke(t97119, NM(47), SITE(63191), t97120, uint32_t(7)); }); });
(void)({ const Value t97123 = p_48325; ({ const Value t97124[] = {TX(5218), Value(28.0), Value((-14.0)), Value(8.0), TX(288), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t97123, NM(103), SITE(63192), t97124, uint32_t(6)); }); });
(void)({ const Value t97125 = p_48325; ({ const Value t97126[] = {add(TX(5220), get(S37_48326, NM(2568), SITE(63193))), Value(29.0), Value((-4.5)), Value(7.0), TX(288), made(SHAPE(1200), {TX(5663), Value(700.0), Value(27.0)})}; invoke(t97125, NM(103), SITE(63194), t97126, uint32_t(6)); }); });
(void)({ const Value t97127 = p_48325; ({ const Value t97128[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5903), TX(288), Value(1.2)}; invoke(t97127, NM(293), SITE(63195), t97128, uint32_t(5)); }); });
(void)({ const Value t97129 = p_48325; ({ const Value t97130[] = {TX(3880), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5904)}; invoke(t97129, NM(103), SITE(63196), t97130, uint32_t(5)); }); });
(void)({ const Value t97131 = p_48325; ({ const Value t97132[] = {TX(5180), Value((-118.0)), Value(14.0), Value(7.6), TX(5904)}; invoke(t97131, NM(103), SITE(63197), t97132, uint32_t(5)); }); });
return undefined;
}
// up 5201
Value w6897(const Call& c) { (void)c;     Value f3_48518 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_48518) * 1.5)))));
}
// hole5 5773
Value f6949(Value x_48785, Value y_48786, Value r_48787, Value p_48781) { 
(void)({ const Value t98711 = p_48781; ({ const Value t98712[] = {x_48785, y_48786, add(r_48787, Value(6.0)), ({ const Value t98713 = p_48781; ({ const Value t98714[] = {Value(0.0), Value(((num(y_48786) - num(r_48787)) - 6.0)), Value(0.0), add(add(y_48786, r_48787), Value(6.0)), TX(6209), TX(6208)}; invoke(t98713, NM(1092), SITE(64191), t98714, uint32_t(6)); }); })}; invoke(t98711, NM(246), SITE(64192), t98712, uint32_t(4)); }); });
(void)({ const Value t98715 = p_48781; ({ const Value t98716[] = {x_48785, y_48786, add(r_48787, Value(1.5)), TX(6207)}; invoke(t98715, NM(246), SITE(64193), t98716, uint32_t(4)); }); });
(void)({ const Value t98717 = p_48781; ({ const Value t98718[] = {x_48785, y_48786, r_48787, TX(6210), TX(6211)}; invoke(t98717, NM(712), SITE(64194), t98718, uint32_t(5)); }); });
return undefined;
}
// back 6016
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48899 = c[0]; Value S37_48900 = c[1]; 
(void)({ const Value t99054 = p_48899; ({ const Value t99055[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5441), TX(5971), Value(1.4)}; invoke(t99054, NM(293), SITE(64409), t99055, uint32_t(5)); }); });
(void)({ const Value t99056 = p_48899; ({ const Value t99057[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t99058 = p_48899; ({ const Value t99059[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6260), TX(6261)}; invoke(t99058, NM(1092), SITE(64410), t99059, uint32_t(6)); }); }), TX(6262)}; invoke(t99056, NM(293), SITE(64411), t99057, uint32_t(4)); }); });
for (Walk t99060(listed({Value((-1.0)), Value(1.0)})); t99060.next();) { Value m3_48903 = t99060.now();
(void)({ const Value t99061 = p_48899; ({ const Value t99062[] = {listed({Value((num(m3_48903) * 128.0)), Value((-80.0)), Value((num(m3_48903) * 104.0)), Value((-62.0)), Value((num(m3_48903) * 112.0)), Value(72.0), Value((num(m3_48903) * 118.0)), Value(90.0), Value((num(m3_48903) * 140.0)), Value(66.0)}), Value(0.0), TX(6263), TX(6264), Value(1.2)}; invoke(t99061, NM(293), SITE(64412), t99062, uint32_t(5)); }); });
}
(void)({ const Value t99063 = p_48899; ({ const Value t99064[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6265), TX(6264), Value(1.2)}; invoke(t99063, NM(293), SITE(64413), t99064, uint32_t(5)); }); });
(void)({ const Value t99065 = p_48899; ({ const Value t99066[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6266), TX(6264), Value(1.2)}; invoke(t99065, NM(293), SITE(64414), t99066, uint32_t(5)); }); });
(void)({ const Value t99067[] = {Value(40.0), Value(function(w6977, "", 2, {p_48899, S37_48900, self}, 2))}; call(G.rowOf_139, undefined, t99067, uint32_t(2)); });
double n3_48901 = ({ Value t99068 = get(S37_48900, NM(303), SITE(64415)); (num(t99068) / num(get(S37_48900, NM(2591), SITE(64416)))); }); Value e_48902 = ({ const Value t99069 = p_48899; ({ const Value t99070[] = {S37_48900, Value((192.0 / n3_48901)), Value(8.0)}; invoke(t99069, NM(319), SITE(64417), t99070, uint32_t(3)); }); });
{ Value i_48906 = Value(0.0);
for (; less(i_48906, Value(n3_48901), 2); (void)(i_48906 = add(i_48906, e_48902))) {
{
double f3_48907 = (num(i_48906) / n3_48901);
(void)({ const Value t99072 = p_48899; ({ const Value t99073[] = {Value(({ double t99075 = ({ Value t99074 = i_48906; (num(t99074) * num(get(S37_48900, NM(2591), SITE(64418)))); }); (t99075 / num(get(S37_48900, NM(2568), SITE(64419)))); })), ({ const Value t99076 = self; ({ const Value t99077[] = {Value(f3_48907)}; invoke(t99076, NM(108), SITE(64420), t99077, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t99079 = ({ Value t99078 = i_48906; (num(t99078) * num(get(S37_48900, NM(2591), SITE(64421)))); }); less(Value(t99079), get(S37_48900, NM(1126), SITE(64422)), 3); }) ? TX(6267) : TX(6268)), ({ Obj* t99080 = object(2); copyInto(t99080, G.SQUARE_133); t99080->put(NM(147), Value(0.12)); Value{t99080}; })}; invoke(t99072, NM(2565), SITE(64423), t99073, uint32_t(6)); }); });
}
} }
(void)({ const Value t99081 = p_48899; ({ const Value t99082[] = {add(TX(5220), get(S37_48900, NM(2568), SITE(64424))), Value(84.0), Value(21.0), Value(8.0), TX(6269)}; invoke(t99081, NM(103), SITE(64425), t99082, uint32_t(5)); }); });
return undefined;
}
// back 6063
Value w6984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48922 = c[0]; Value S37_48923 = c[1]; 
(void)({ const Value t99113 = p_48922; ({ const Value t99114[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5441), TX(6085), Value(1.4)}; invoke(t99113, NM(293), SITE(64453), t99114, uint32_t(5)); }); });
(void)({ const Value t99115 = p_48922; ({ const Value t99116[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6277), TX(6278)}; invoke(t99115, NM(107), SITE(64454), t99116, uint32_t(7)); }); });
(void)({ const Value t99117 = p_48922; ({ const Value t99118[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6277), TX(6278)}; invoke(t99117, NM(107), SITE(64455), t99118, uint32_t(7)); }); });
{ double i_48927 = 0.0;
for (; (i_48927 < 5.0); (i_48927 = (i_48927 + 1.0))) {
(void)({ const Value t99120 = p_48922; ({ const Value t99121[] = {TX(6279), Value(1.0), Value((-134.0)), Value((34.0 - (i_48927 * 24.0))), Value(22.0), Value((34.0 - (i_48927 * 24.0)))}; invoke(t99120, NM(48), SITE(64456), t99121, uint32_t(6)); }); });
} }
(void)({ const Value t99122[] = {Value(36.0), Value(function(w6985, "", 2, {p_48922, S37_48923, self}, 2))}; call(G.rowOf_139, undefined, t99122, uint32_t(2)); });
double n3_48924 = ({ Value t99123 = get(S37_48923, NM(303), SITE(64457)); (num(t99123) / num(get(S37_48923, NM(2591), SITE(64458)))); }); Value e_48925 = ({ const Value t99124 = p_48922; ({ const Value t99125[] = {S37_48923, Value((152.0 / n3_48924)), Value(9.6)}; invoke(t99124, NM(319), SITE(64459), t99125, uint32_t(3)); }); });
{ Value i_48930 = Value(0.0);
for (; less(i_48930, Value(n3_48924), 2); (void)(i_48930 = add(i_48930, e_48925))) {
(void)({ const Value t99127 = p_48922; ({ const Value t99128[] = {Value(({ double t99130 = ({ Value t99129 = i_48930; (num(t99129) * num(get(S37_48923, NM(2591), SITE(64460)))); }); (t99130 / num(get(S37_48923, NM(2568), SITE(64461)))); })), ({ const Value t99131[] = {({ const Value t99132 = self; ({ const Value t99133[] = {Value((num(i_48930) / n3_48924))}; invoke(t99132, NM(108), SITE(64462), t99133, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_100, undefined, t99131, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t99135 = ({ Value t99134 = i_48930; (num(t99134) * num(get(S37_48923, NM(2591), SITE(64463)))); }); less(Value(t99135), get(S37_48923, NM(1126), SITE(64464)), 3); }) ? TX(6280) : TX(6281)), ({ Obj* t99136 = object(2); copyInto(t99136, G.SQUARE_133); t99136->put(NM(147), Value(0.13)); Value{t99136}; })}; invoke(t99127, NM(2565), SITE(64465), t99128, uint32_t(6)); }); });
} }
Value x_48926 = get(p_48922, NM(7), SITE(64466));
(void)({ const Value t99137 = TX(6281); set(x_48926, NM(173), t99137, SITE(64467)); t99137; });
(void)({ const double t99138 = 1.4; set(x_48926, NM(177), Value(t99138), SITE(64468)); t99138; });
(void)({ const Value t99139 = x_48926; invoke(t99139, NM(174), SITE(64469), nullptr, uint32_t(0)); });
{ double i_48931 = 0.0;
for (; (i_48931 <= 40.0); (i_48931 = (i_48931 + 1.0))) {
(void)({ const Value t99141 = x_48926; ({ const Value t99142[] = {({ const Value t99143 = self; ({ const Value t99144[] = {Value((i_48931 / 40.0))}; invoke(t99143, NM(108), SITE(64470), t99144, uint32_t(1)); }); }), Value((num(({ const Value t99145 = self; ({ const Value t99146[] = {Value((i_48931 / 40.0))}; invoke(t99145, NM(550), SITE(64471), t99146, uint32_t(1)); }); })) - 3.0))}; invoke(t99141, NM(180), SITE(64472), t99142, uint32_t(2)); }); });
} }
(void)({ const Value t99147 = x_48926; invoke(t99147, NM(178), SITE(64473), nullptr, uint32_t(0)); });
(void)({ const Value t99148 = p_48922; ({ const Value t99149[] = {add(TX(5466), get(S37_48923, NM(2568), SITE(64474))), Value((-56.0)), Value(64.0), Value(7.8), TX(4205)}; invoke(t99148, NM(103), SITE(64475), t99149, uint32_t(5)); }); });
(void)({ const Value t99150 = p_48922; ({ const Value t99151[] = {TX(5417), Value(90.0), Value(62.0), Value(7.8), TX(4205)}; invoke(t99150, NM(103), SITE(64476), t99151, uint32_t(5)); }); });
(void)({ const Value t99152 = p_48922; ({ const Value t99153[] = {TX(6278), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t99152, NM(48), SITE(64477), t99153, uint32_t(6)); }); });
return undefined;
}
// v 6941
Value w7074(const Call& c) { (void)c;     Value t_49369 = c[0]; 
return ({ const Value t100316 = get(t_49369, NM(2379), SITE(65534)); !t100316.none() ? t100316 : Value(20.0); });
}
// num 6981
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49407 = c[0]; Value x_49408 = c[1]; Value y_49409 = c[2]; Value h4_49410 = c[3]; Value c2_49411 = c[4]; Value t100348 = c[5]; if (t100348.undef()) t100348 = G.DIN2_163; Value st4_49412 = t100348; 
return Value((({ double t100351 = (num(h4_49410) * num(get(self, NM(2608), SITE(65556)))); (t100351 < (G.LEAST2_161 * 0.98)); }) ? 0.0 : ({ ({ const Value t100349 = self; ({ const Value t100350[] = {s2_49407, x_49408, y_49409, h4_49410, c2_49411, st4_49412}; invoke(t100349, NM(2565), SITE(65555), t100350, uint32_t(6)); }); }); (1.0); })));
}
// units 7532
Value w7149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t100814 = get(self, NM(878), SITE(65998)); equal(t100814, ({ Value t100813 = get(G.U_21, NM(140), SITE(65999)); add(t100813, get(self, NM(208), SITE(66000))); })); })) {
return undefined;
}
(void)({ const Value t100816 = ({ Value t100815 = get(G.U_21, NM(140), SITE(66001)); add(t100815, get(self, NM(208), SITE(66002))); }); set(self, NM(878), t100816, SITE(66003)); t100816; });
bool mi_49657 = less(get(G.U_21, NM(158), SITE(66004)), Value(1.0), 0);
for (Walk t100817(get(self, NM(186), SITE(66005))); t100817.next();) { Value c2_49659 = t100817.now();
if (equal(get(c2_49659, NM(158), SITE(66006)), TX(5149))) {
{
const Value t100818 = listOf(get(c2_49659, NM(2609), SITE(66007))); Value a2_49660 = element(t100818, 0.0); Value b_49661 = element(t100818, 1.0); Value d_49662 = element(t100818, 2.0); Value e_49663 = element(t100818, 3.0);
(void)({ const Value t100819 = global(NM(50), SITE(66008)); ({ const Value t100820[] = {c2_49659, made(SHAPE(1246), {(mi_49657 ? d_49662 : a2_49660), (mi_49657 ? e_49663 : b_49661), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_49657 ? (equal(e_49663, Value(10.0)) ? 2.0 : 4.0) : (equal(b_49661, Value(40.0)) ? 4.0 : (truthy(get(c2_49659, NM(2613), SITE(66009))) ? 2.0 : 4.0))))})}; invoke(t100819, NM(443), SITE(66010), t100820, uint32_t(2)); }); });
}
}
}
Value s2_49658 = ({ const Value t100821 = get(self, NM(186), SITE(66011)); ({ const Value t100822[] = {Value(function(w7150, "", 1, {}, 2))}; invoke(t100821, NM(370), SITE(66012), t100822, uint32_t(1)); }); });
(void)({ const double t100823 = (mi_49657 ? 220.0 : 350.0); set(self, NM(630), Value(t100823), SITE(66013)); t100823; });
if (truthy(s2_49658)) {
(void)({ const Value t100824 = get(s2_49658, NM(654), SITE(66014)); set(self, NM(630), t100824, SITE(66015)); t100824; });
}
return undefined;
}
// function 8059
Value w7206(const Call& c) { (void)c;   const Value o_49984 = c.fn->held_()[0]; const Value f3_49983 = c.fn->held_()[1];  Value a2_49985 = restArgs(c, 0); 
(void)({ Arr* t101681 = array(1); spread(t101681, a2_49985); const Value t101681r = call(o_49984, undefined, t101681->a, uint32_t(t101681->n)); keep(t101681); t101681r; });
{ try {
(void)({ const Value t101683[] = {({ const Value t101686 = ({ const Value t101684 = a2_49985; ({ const Value t101685[] = {Value(function(w7207, "", 1, {}, 2))}; invoke(t101684, NM(16), SITE(66849), t101685, uint32_t(1)); }); }); ({ const Value t101687[] = {TX(220)}; invoke(t101686, NM(17), SITE(66850), t101687, uint32_t(1)); }); })}; call(f3_49983, undefined, t101683, uint32_t(1)); });
}
 catch (Thrown& t101682) { (void)t101682; 
} }
return undefined;
}
// now 8262
Value w7240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t101986 = get(G.TICK_208, NM(147), SITE(67138)); !t101986.none() ? t101986 : ({ const Value t101985 = global(NM(1058), SITE(67139)); invoke(t101985, NM(966), SITE(67140), nullptr, uint32_t(0)); }); });
}
// function 8346
Value w7250(const Call& c) { (void)c;   const Value v_50091 = c.fn->held_()[0];  const Value t102056 = listOf(c[0]); Value w_50095 = element(t102056, 0.0); Value g_50096 = element(t102056, 1.0); Value i_50097 = c[1]; 
return listed({w_50095, element(v_50091, i_50097), g_50096});
}
// wearAt 9293
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value w_50686 = c[0]; Value X_50687 = c[1]; 
Value t_50688 = ({ const Value t103165[] = {w_50686, X_50687}; call(G.typeAt_301, undefined, t103165, uint32_t(2)); }); Value k_50689 = ({ const Value t103166[] = {get(get(w_50686, NM(78), SITE(68019)), NM(49), SITE(68020)), t_50688}; call(G.peopleOf_297, undefined, t103166, uint32_t(2)); }); Value c2_50690 = element(G.CITY_321, t_50688);
Value n3_50691 = (truthy(({ const Value t103169 = c2_50690; !truthy(t103169) ? t103169 : ({ const Value t103167 = c2_50690; ({ const Value t103168[] = {k_50689}; invoke(t103167, NM(369), SITE(68021), t103168, uint32_t(1)); }); }); })) ? c2_50690 : k_50689);
return (truthy(element(G.WEAR_319, n3_50691)) ? n3_50691 : TX(2));
}
// busy 9462
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50730 = c[0]; Value late3_50731 = c[1]; 
double u_50732 = Jmod((Jmod(num(h4_50730), 24.0) + 24.0), 24.0); double day17_50733 = ({ Value t103219 = ({ const Value t103217[] = {Value(u_50732), Value(5.4), Value(9.0)}; call(G.ease_227, undefined, t103217, uint32_t(3)); }); (num(t103219) * (1.0 - num(({ const Value t103218[] = {Value(u_50732), Value(18.5), Value((truthy(late3_50731) ? 27.0 : 23.5))}; call(G.ease_227, undefined, t103218, uint32_t(3)); })))); }); double eve6_50734 = (truthy(late3_50731) ? ((num(({ const Value t103220[] = {Value(u_50732), Value(17.0), Value(20.5)}; call(G.ease_227, undefined, t103220, uint32_t(3)); })) * 0.5) + ((u_50732 < 3.0) ? (0.6 * (1.0 - (u_50732 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t103221[] = {Value(((0.05 + (0.95 * day17_50733)) + eve6_50734)), Value(0.04), Value(1.3)}; call(G.clamp4_224, undefined, t103221, uint32_t(3)); });
}
// arcTo 11205
Value w7442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50996 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103594 = get(G.P2_434, NM(2588), SITE(68332)); ({ const Value t103595[] = {self, l_50996}; invoke(t103594, NM(242), SITE(68333), t103595, uint32_t(2)); }); });
return undefined;
}
// function 13071
Value w7610(const Call& c) { (void)c;   const Value c2_51866 = c.fn->held_()[0];  Value v_51894 = c[0]; Value e_51895 = c[1]; 
return ({ const Value t105801 = c2_51866; const Value t105802 = element(t105801, (truthy(e_51895) ? TX(106) : TX(107))); ({ const Value t105803[] = {element(v_51894, 0.0), element(v_51894, 1.0)}; call(t105802, t105801, t105803, uint32_t(2)); }); });
}
// flat 13407
Value w7623(const Call& c) { (void)c;     Value y_52050 = c[0]; 
return Value(function(w7624, "", 0, {y_52050}, 2));
}
// shine 13644
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value K_52215 = c[0]; Value B13_52216 = c[1]; Value T5_52217 = c[2]; Value x_52218 = c[3]; Value y_52219 = c[4]; Value w_52220 = c[5]; Value h4_52221 = c[6]; 
return ({ const Value t106566 = B13_52216; ({ const Value t106567[] = {x_52218, y_52219, w_52220, h4_52221, ({ const Value t106568 = K_52215; ({ const Value t106569[] = {({ const Value t106570 = K_52215; ({ const Value t106571[] = {({ const Value t106572 = T5_52217; ({ const Value t106573[] = {G.CREAM2_583}; invoke(t106572, NM(663), SITE(70348), t106573, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K_52215, NM(186), SITE(70349)), NM(218), SITE(70350)))))}; invoke(t106570, NM(249), SITE(70351), t106571, uint32_t(3)); }); })}; invoke(t106568, NM(248), SITE(70352), t106569, uint32_t(1)); }); })}; invoke(t106566, NM(229), SITE(70353), t106567, uint32_t(5)); }); });
}
// shop 13823
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value K_52343 = c[0]; Value i_52344 = c[1]; Value B13_52345 = c[2]; Value T5_52346 = c[3]; 
Value P15_52347 = get(T5_52346, NM(663), SITE(70593)); const Value t107011 = K_52343; needObject(t107011); Value L3_52348 = get(t107011, NM(186), SITE(70594)); Value north_52350 = ({ const Value t107012 = G.NORTH2_635; ({ const Value t107013[] = {get(i_52344, NM(393), SITE(70595))}; invoke(t107012, NM(57), SITE(70596), t107013, uint32_t(1)); }); }); Value foot8_52351 = ({ const Value t107014[] = {(truthy(north_52350) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_52347, undefined, t107014, uint32_t(1)); }); Value wall5_52352 = ({ const Value t107015[] = {(truthy(north_52350) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_52347, undefined, t107015, uint32_t(1)); }); Value tile_52353 = ({ const Value t107016[] = {(truthy(north_52350) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_52347, undefined, t107016, uint32_t(1)); }); Value dark5_52354 = ({ const Value t107017[] = {(truthy(north_52350) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_52347, undefined, t107017, uint32_t(1)); });
(void)({ const Value t107018 = B13_52345; ({ const Value t107019[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall5_52352}; invoke(t107018, NM(229), SITE(70597), t107019, uint32_t(5)); }); });
(void)({ const Value t107020 = B13_52345; ({ const Value t107021[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_52351, Value(false)}; invoke(t107020, NM(229), SITE(70598), t107021, uint32_t(6)); }); });
for (Walk t107022(listed({Value((-9.0)), Value(13.1)})); t107022.next();) { Value x_52356 = t107022.now();
(void)({ const Value t107023 = B13_52345; ({ const Value t107024[] = {x_52356, Value(0.0), Value(0.9), Value(4.1), foot8_52351, Value(false)}; invoke(t107023, NM(229), SITE(70599), t107024, uint32_t(6)); }); });
}
{ double e_52357 = 0.0;
for (; (e_52357 < 18.0); (e_52357 = (e_52357 + 1.0))) {
(void)({ const Value t107026 = B13_52345; ({ const Value t107027[] = {Value(({ double t107028 = ((-8.7) + (e_52357 * 1.28)); (t107028 + (0.3 * Jmod(e_52357, 3.0))); })), Value((truthy(double(i32(e_52357) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_52357, 4.0)))), Value(0.28), ({ const Value t107029[] = {(truthy(north_52350) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_52357, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_52347, undefined, t107029, uint32_t(1)); }), Value(false)}; invoke(t107026, NM(229), SITE(70600), t107027, uint32_t(6)); }); });
} }
if (less(get(B13_52345, NM(250), SITE(70601)), Value(6.0), 1)) {
(void)({ const Value t107030 = B13_52345; ({ const Value t107031[] = {({ Arr* t107032 = array(3); t107032->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t107032, ({ const Value t107033 = global(NM(169), SITE(70602)); ({ const Value t107034[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7711, "", 2, {}, 2))}; invoke(t107033, NM(125), SITE(70603), t107034, uint32_t(2)); }); })); spread(t107032, ({ const Value t107035 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t107036[] = {Value(function(w7712, "", 1, {}, 2))}; invoke(t107035, NM(490), SITE(70604), t107036, uint32_t(1)); }); })); Value{t107032}; }), Value(0.6), Value(0.55)}; invoke(t107030, NM(261), SITE(70605), t107031, uint32_t(3)); }); });
}
(void)({ const Value t107037 = B13_52345; ({ const Value t107038[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile_52353}; invoke(t107037, NM(293), SITE(70606), t107038, uint32_t(2)); }); });
if (less(get(B13_52345, NM(250), SITE(70607)), Value(6.0), 1)) {
(void)({ const Value t107039 = B13_52345; ({ const Value t107040[] = {({ const Value t107041 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t107042[] = {Value(function(w7714, "", 1, {}, 2))}; invoke(t107041, NM(16), SITE(70608), t107042, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t107039, NM(261), SITE(70609), t107040, uint32_t(3)); }); });
}
(void)({ const Value t107043 = B13_52345; ({ const Value t107044[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t107045[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_52347, undefined, t107045, uint32_t(1)); })}; invoke(t107043, NM(229), SITE(70610), t107044, uint32_t(5)); }); });
(void)({ const Value t107046 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t107047[] = {Value(function(w7715, "", 2, {B13_52345, dark5_52354, wall5_52352, K_52343, P15_52347, L3_52348}, 2))}; invoke(t107046, NM(21), SITE(70611), t107047, uint32_t(1)); }); });
(void)({ const Value t107048 = T5_52346; ({ const Value t107049[] = {B13_52345}; invoke(t107048, NM(435), SITE(70612), t107049, uint32_t(1)); }); });
if (truthy(north_52350)) {
{
(void)({ const Value t107050 = B13_52345; ({ const Value t107051[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_52354}; invoke(t107050, NM(229), SITE(70613), t107051, uint32_t(5)); }); });
(void)({ const Value t107052 = B13_52345; ({ const Value t107053[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t107054[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_52347, undefined, t107054, uint32_t(1)); })}; invoke(t107052, NM(229), SITE(70614), t107053, uint32_t(5)); }); });
}
}
(void)({ const Value t107055[] = {K_52343, B13_52345, T5_52346, TX(125), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_629, undefined, t107055, uint32_t(8)); });
return undefined;
}
// lit7 13824
Value f7710(Value n3_52355, Value K_52343, Value P15_52347, Value L3_52348) { Globals& G = *now_; 
return ({ const Value t107056 = K_52343; ({ const Value t107057[] = {({ const Value t107058 = K_52343; ({ const Value t107059[] = {({ const Value t107060[] = {G.GLASS_626}; call(P15_52347, undefined, t107060, uint32_t(1)); }), G.WARM6_627, Value((0.85 * num(({ const Value t107061 = L3_52348; ({ const Value t107062[] = {Value((0.2 + (0.25 * num(n3_52355)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t107061, NM(126), SITE(70615), t107062, uint32_t(4)); }); }))))}; invoke(t107058, NM(249), SITE(70616), t107059, uint32_t(3)); }); })}; invoke(t107056, NM(248), SITE(70617), t107057, uint32_t(1)); }); });
}
// launch 16245
Value w7872(const Call& c) { Globals& G = *now_; (void)c;     Value K_53433 = c[0]; Value i_53434 = c[1]; Value T5_53435 = c[2]; 
Value A3_53436 = ({ const Value t110226[] = {K_53433, i_53434, T5_53435, Value(6.0), Value(620.0)}; call(G.afloat_674, undefined, t110226, uint32_t(5)); });
if (!truthy(A3_53436)) {
return undefined;
}
Value P15_53437 = ({ Value t110227 = get(A3_53436, NM(550), SITE(72877)); f128(K_53433, t110227, made(SHAPE(209), {get(A3_53436, NM(139), SITE(72878))})); }); bool f3_53438 = less(({ const Value t110228 = T5_53435; ({ const Value t110229[] = {Value(5.0)}; invoke(t110228, NM(152), SITE(72879), t110229, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t110230[] = {K_53433, P15_53437, Value((-14.0)), Value(24.0)}; call(G.wake2_673, undefined, t110230, uint32_t(4)); });
if (f3_53438) {
{
(void)({ const Value t110231 = P15_53437; ({ const Value t110232[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t110231, NM(260), SITE(72880), t110232, uint32_t(2)); }); });
(void)({ const Value t110233 = P15_53437; ({ const Value t110234[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t110233, NM(107), SITE(72881), t110234, uint32_t(5)); }); });
(void)({ const Value t110235 = P15_53437; ({ const Value t110236[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t110235, NM(107), SITE(72882), t110236, uint32_t(5)); }); });
(void)({ const Value t110237 = P15_53437; ({ const Value t110238[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_53434, NM(131), SITE(72883)), made(SHAPE(453), {Value(1.0)})}; invoke(t110237, NM(269), SITE(72884), t110238, uint32_t(10)); }); });
(void)({ const Value t110239 = P15_53437; ({ const Value t110240[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t110239, NM(107), SITE(72885), t110240, uint32_t(5)); }); });
{ double e_53439 = 0.0;
for (; (e_53439 < 9.0); (e_53439 = (e_53439 + 1.0))) {
if (((less(({ const Value t110242 = T5_53435; ({ const Value t110243[] = {Value(6.0), Value(e_53439)}; invoke(t110242, NM(152), SITE(72886), t110243, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_53433, NM(145), SITE(72887)), NM(128), SITE(72888)), Value(0.1), 0)) && less(get(get(K_53433, NM(186), SITE(72889)), NM(367), SITE(72890)), Value((-4.0)), 1))) {
(void)({ const Value t110244 = P15_53437; ({ const Value t110245[] = {Value(((-11.0) + (e_53439 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t110246 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t110246, Jmod(e_53439, 3.0)); }), Value(false)}; invoke(t110244, NM(107), SITE(72891), t110245, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t110247 = P15_53437; ({ const Value t110248[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t110247, NM(260), SITE(72892), t110248, uint32_t(2)); }); });
(void)({ const Value t110249 = P15_53437; ({ const Value t110250[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t110249, NM(107), SITE(72893), t110250, uint32_t(5)); }); });
(void)({ const Value t110251 = P15_53437; ({ const Value t110252[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t110251, NM(260), SITE(72894), t110252, uint32_t(2)); }); });
(void)({ const Value t110253 = P15_53437; ({ const Value t110254[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_53434, NM(131), SITE(72895)), made(SHAPE(453), {Value(1.0)})}; invoke(t110253, NM(269), SITE(72896), t110254, uint32_t(10)); }); });
(void)({ const Value t110255 = P15_53437; ({ const Value t110256[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_53437, NM(254), SITE(72897)), Value(0.8)}; invoke(t110255, NM(261), SITE(72898), t110256, uint32_t(3)); }); });
}
}
(void)({ const Value t110257[] = {K_53433, P15_53437, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_433, undefined, t110257, uint32_t(5)); });
return undefined;
}
// ropes 18927
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value K_54709 = c[0]; Value q2_54710 = c[1]; Value T5_54711 = c[2]; 
if (!truthy(({ const Value t113571[] = {K_54709}; call(G.out_742, undefined, t113571, uint32_t(1)); }))) {
return undefined;
}
Value g_54712 = ({ const Value t113572[] = {K_54709, Value(70.0), Value(1.15), Value((num(({ const Value t113573 = T5_54711; ({ const Value t113574[] = {Value(1.0)}; invoke(t113573, NM(152), SITE(74922), t113574, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113572, uint32_t(4)); });
{ double e_54713 = 0.0;
for (; (e_54713 < 2.0); (e_54713 = (e_54713 + 1.0))) {
(void)({ const Value t113576 = K_54709; ({ const Value t113577[] = {Value(({ Value t113580 = ({ Value t113578 = get(q2_54710, NM(77), SITE(74923)); add(t113578, get(g_54712, NM(7), SITE(74924))); }); (num(t113580) - (({ Value t113579 = get(g_54712, NM(139), SITE(74925)); (num(t113579) * e_54713); }) * 1.4)); })), get(q2_54710, NM(133), SITE(74926)), ({ Obj* t113581 = object(7); copyInto(t113581, ({ const Value t113582 = K_54709; ({ const Value t113583[] = {({ Value t113584 = get(q2_54710, NM(135), SITE(74927)); add(t113584, Value(e_54713)); })}; invoke(t113582, NM(368), SITE(74928), t113583, uint32_t(1)); }); })); t113581->put(NM(136), Value(({ double t113585 = (num(get(g_54712, NM(105), SITE(74929))) * 4.4); (t113585 + e_54713); }))); t113581->put(NM(139), get(g_54712, NM(139), SITE(74930))); t113581->put(NM(57), TX(76)); t113581->put(NM(163), ({ Value t113586 = listed({TX(6629), TX(1017)}); element(t113586, e_54713); })); t113581->put(NM(98), Value(4.0)); t113581->put(NM(99), ({ Value t113587 = listed({TX(6678), TX(6607)}); element(t113587, e_54713); })); Value{t113581}; })}; invoke(t113576, NM(151), SITE(74931), t113577, uint32_t(3)); }); });
} }
return undefined;
}
// roadworks 19306
Value w8113(const Call& c) { (void)c;     Value K_54939 = c[0]; Value q2_54940 = c[1]; Value T5_54941 = c[2]; 
Value P15_54942 = f128(K_54939, T5_54941, undefined);
{ double e_54943 = 0.0;
for (; (e_54943 < 7.0); (e_54943 = (e_54943 + 1.0))) {
{
double a2_54944 = ((-8.0) + (e_54943 * 2.6));
(void)({ const Value t114274 = P15_54942; ({ const Value t114275[] = {listed({listed({Value((a2_54944 - 0.24)), Value(0.0)}), listed({Value((a2_54944 - 0.06)), Value(0.7)}), listed({Value((a2_54944 + 0.06)), Value(0.7)}), listed({Value((a2_54944 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t114274, NM(260), SITE(75372), t114275, uint32_t(2)); }); });
(void)({ const Value t114276 = P15_54942; ({ const Value t114277[] = {Value((a2_54944 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t114276, NM(107), SITE(75373), t114277, uint32_t(6)); }); });
}
} }
(void)({ const Value t114278 = P15_54942; ({ const Value t114279[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t114278, NM(260), SITE(75374), t114279, uint32_t(2)); }); });
(void)({ const Value t114280 = P15_54942; ({ const Value t114281[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t114280, NM(107), SITE(75375), t114281, uint32_t(5)); }); });
(void)({ const Value t114282 = P15_54942; ({ const Value t114283[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t114282, NM(246), SITE(75376), t114283, uint32_t(4)); }); });
(void)({ const Value t114284 = P15_54942; ({ const Value t114285[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t114284, NM(246), SITE(75377), t114285, uint32_t(4)); }); });
(void)({ const Value t114286 = P15_54942; ({ const Value t114287[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_54942, NM(254), SITE(75378)), Value(1.4)}; invoke(t114286, NM(261), SITE(75379), t114287, uint32_t(3)); }); });
if (less(get(get(K_54939, NM(186), SITE(75380)), NM(367), SITE(75381)), Value((-3.0)), 1)) {
{ double e_54945 = 0.0;
for (; (e_54945 < 3.0); (e_54945 = (e_54945 + 1.0))) {
(void)({ const Value t114289 = K_54939; ({ const Value t114290[] = {Value(({ double t114291 = (num(get(q2_54940, NM(77), SITE(75382))) - 6.0); (t114291 + (e_54945 * 3.1)); })), get(q2_54940, NM(133), SITE(75383)), ({ Obj* t114292 = object(8); copyInto(t114292, ({ const Value t114293 = K_54939; ({ const Value t114294[] = {({ Value t114295 = get(q2_54940, NM(135), SITE(75384)); add(t114295, Value(e_54945)); })}; invoke(t114293, NM(368), SITE(75385), t114294, uint32_t(1)); }); })); t114292->put(NM(86), TX(6696)); t114292->put(NM(92), TX(6696)); t114292->put(NM(98), Value(4.0)); t114292->put(NM(99), TX(6697)); t114292->put(NM(138), ({ Value t114296 = listed({TX(666), TX(65), TX(666)}); element(t114296, e_54945); })); t114292->put(NM(57), ({ Value t114297 = listed({TX(667), TX(664), TX(990)}); element(t114297, e_54945); })); t114292->put(NM(139), Value((truthy(double(i32(e_54945) & i32(1.0))) ? (-1.0) : 1.0))); Value{t114292}; })}; invoke(t114289, NM(151), SITE(75386), t114290, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_54939, NM(148), SITE(75387))) * 6.0)) > 0.0)) {
(void)({ const Value t114298 = P15_54942; ({ const Value t114299[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t114298, NM(272), SITE(75388), t114299, uint32_t(6)); }); });
}
return undefined;
}
// meet 23579
Value w8369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55975 = c[0]; Value q2_55976 = c[1]; Value W9_55977 = c[2]; Value t116732 = c[3]; if (t116732.undef()) t116732 = Value(1.2); Value pad3_55978 = t116732; 
double d_55979 = ({ Value t116733 = get(q2_55976, NM(77), SITE(77640)); (num(t116733) - num(get(o_55975, NM(77), SITE(77641)))); }); double u_55980 = ({ double t116736 = ({ Value t116734 = get(q2_55976, NM(182), SITE(77642)); (num(t116734) * num(get(q2_55976, NM(139), SITE(77643)))); }); (t116736 - ({ Value t116735 = get(o_55975, NM(182), SITE(77644)); (num(t116735) * num(get(o_55975, NM(139), SITE(77645)))); })); }); Value L3_55981 = add(Value((num(({ Value t116737 = get(q2_55976, NM(58), SITE(77646)); add(t116737, get(o_55975, NM(58), SITE(77647))); })) / 2.0)), pad3_55978);
if ((std::fabs(u_55980) < 0.05)) {
return (less(Value(std::fabs(d_55979)), L3_55981, 0) ? listed({Value(0.0), W9_55977}) : null);
}
Value a2_55982 = Value((((-num(L3_55981)) - d_55979) / u_55980)); Value b_55983 = Value(((num(L3_55981) - d_55979) / u_55980));
if (({ Value t116738 = a2_55982; less(t116738, b_55983, 1); })) {
(void)({ const Value t116739 = listed({b_55983, a2_55982}); const Value t116740 = listOf(t116739); a2_55982 = element(t116740, 0.0); b_55983 = element(t116740, 1.0); t116739; });
}
return ((less(b_55983, Value(0.0), 0) || less(a2_55982, W9_55977, 1)) ? null : listed({Value(Jmax(0.0, num(a2_55982))), Value(Jmin(num(W9_55977), num(b_55983)))}));
}
// near 23962
Value w8411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56205 = c[0]; 
return Value(({ Value t117227 = add(({ Value t117226 = ({ const Value t117224[] = {o_56205}; call(G.halfOf_957, undefined, t117224, uint32_t(1)); }); add(t117226, ({ const Value t117225[] = {get(self, NM(550), SITE(78094))}; call(G.halfOf_957, undefined, t117225, uint32_t(1)); })); }), Value(0.2)); (num(t117227) / G.LANE_232); }));
}
// function 24152
Value w8427(const Call& c) { (void)c;   const Value o_56312 = c.fn->held_()[0]; const Value a2_56317 = c.fn->held_()[1]; const Value z_56318 = c.fn->held_()[2]; const Value h4_56316 = c.fn->held_()[3];  Value e2_56325 = c[0]; 
return Value(((({ Value t117562 = get(get(e2_56325, NM(581), SITE(78459)), NM(139), SITE(78460)); !equal(t117562, get(o_56312, NM(139), SITE(78461))); }) && !(({ double t117563 = (Jmin(num(a2_56317), num(z_56318)) - num(h4_56316)); less(Value(t117563), add(get(e2_56325, NM(121), SITE(78462)), Value(0.05)), 1); }) || ({ Value t117564 = add(Value(Jmax(num(a2_56317), num(z_56318))), h4_56316); less(t117564, Value((num(get(e2_56325, NM(120), SITE(78463))) - 0.05)), 0); }))) && !(({ double t117565 = (num(a2_56317) - num(h4_56316)); less(Value(t117565), get(e2_56325, NM(121), SITE(78464)), 1); }) || ({ Value t117566 = add(a2_56317, h4_56316); less(t117566, get(e2_56325, NM(120), SITE(78465)), 0); }))));
}
// slow 24466
Value w8441(const Call& c) { (void)c;     Value q2_56460 = c[0]; 
return Value(equal(get(q2_56460, NM(158), SITE(78970)), TX(2016)));
}
// takes 24830
Value w8479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56629 = c[0]; Value D10_56630 = c[1]; Value up6_56631 = c[2]; Value u0_56632 = c[3]; 
double acc_56633 = (less(get(o_56629, NM(58), SITE(79583)), Value(6.0), 1) ? 0.8 : 1.6); double w_56634 = Jmax(0.0, Jmin(num(up6_56631), num(u0_56632))); double t_56635 = ((num(up6_56631) - w_56634) / acc_56633); double x_56636 = ((num(add(up6_56631, Value(w_56634))) / 2.0) * t_56635); double T5_56637 = (less(Value(x_56636), D10_56630, 1) ? ((std::sqrt(((w_56634 * w_56634) + ((2.0 * acc_56633) * num(D10_56630)))) - w_56634) / acc_56633) : (t_56635 + ((num(D10_56630) - x_56636) / num(up6_56631))));
return listed({Value(T5_56637), Value((truthy(({ const Value t118621[] = {o_56629}; call(G.slimmer_982, undefined, t118621, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t118619[] = {made(SHAPE(1402), {get(o_56629, NM(58), SITE(79584)), ({ Value t118620 = get(o_56629, NM(182), SITE(79585)); add(t118620, Value((num(up6_56631) * 0.6))); })})}; call(G.slide_963, undefined, t118619, uint32_t(1)); }))))))))});
}
// comes 24882
Value w8488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56668 = c[0]; Value secs2_56669 = c[1]; 
Value E2_56670 = add(({ Value t118673 = ({ const Value t118671 = self; ({ const Value t118672[] = {o_56668}; invoke(t118671, NM(2853), SITE(79610), t118672, uint32_t(1)); }); }); add(t118673, Value((num(get(o_56668, NM(58), SITE(79611))) / 2.0))); }), Value(10.0));
return ({ const Value t118674 = get(self, NM(198), SITE(79612)); ({ const Value t118675[] = {Value(function(w8489, "", 1, {o_56668, secs2_56669, E2_56670}, 2))}; invoke(t118674, NM(55), SITE(79613), t118675, uint32_t(1)); }); });
}
// backache 26169
Value w8554(const Call& c) { Globals& G = *now_; (void)c;     Value t_57103 = c[0]; 
Value a2_57104 = ({ const Value t120241[] = {t_57103, Value(0.1), Value(0.8)}; call(G.ease2_1016, undefined, t120241, uint32_t(3)); });
return made(SHAPE(1419), {Value((num(({ const Value t120242[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t120243[] = {Value((num(t_57103) * 1.4))}; call(G.sin2_1006, undefined, t120243, uint32_t(1)); })))))}; call(G.mix4_1015, undefined, t120242, uint32_t(3)); })) * num(a2_57104))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// sip 26192
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value t_57117 = c[0]; 
Value u_57118 = ({ const Value t120258[] = {t_57117, Value(5.0), Value(2.0)}; call(G.tog_1017, undefined, t120258, uint32_t(3)); });
return made(SHAPE(1416), {({ const Value t120259[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_57118}; call(G.mid2_1018, undefined, t120259, uint32_t(3)); }), ({ const Value t120260[] = {G.E_1020, listed({Value(0.24), Value((-0.2))}), u_57118}; call(G.mid2_1018, undefined, t120260, uint32_t(3)); }), Value((0.16 * num(u_57118)))});
}
// sitguitar 26230
Value w8581(const Call& c) { Globals& G = *now_; (void)c;     Value t_57141 = c[0]; 
return made(SHAPE(1424), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t120302[] = {Value((num(t_57141) * 9.0))}; call(G.sin2_1006, undefined, t120302, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t120303[] = {Value((num(t_57141) * 2.0))}; call(G.sin2_1006, undefined, t120303, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t120304[] = {Value(0.0), ({ const Value t120305[] = {Value((num(t_57141) * 9.0))}; call(G.sin2_1006, undefined, t120305, uint32_t(1)); })}; call(G.max2_1009, undefined, t120304, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t120306[] = {Value((num(t_57141) * 4.5))}; call(G.sin2_1006, undefined, t120306, uint32_t(1)); })))))});
}
// fiddle 26231
Value w8582(const Call& c) { Globals& G = *now_; (void)c;     Value t_57142 = c[0]; 
return made(SHAPE(1432), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t120307[] = {Value((num(t_57142) * 8.0))}; call(G.sin2_1006, undefined, t120307, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t120308[] = {Value((num(t_57142) * 8.0))}; call(G.sin2_1006, undefined, t120308, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t120309[] = {Value((num(t_57142) * 4.0))}; call(G.sin2_1006, undefined, t120309, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t120310[] = {Value(0.0), ({ const Value t120311[] = {Value((num(t_57142) * 8.0))}; call(G.sin2_1006, undefined, t120311, uint32_t(1)); })}; call(G.max2_1009, undefined, t120310, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// listen 26347
Value w8658(const Call& c) { Globals& G = *now_; (void)c;     Value t_57226 = c[0]; 
return made(SHAPE(1421), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t120438[] = {Value((num(t_57226) * 2.0))}; call(G.sin2_1006, undefined, t120438, uint32_t(1)); })))))});
}
// own3 30241
Value w8717(const Call& c) { (void)c;     Value o_57499 = c[0]; 
Value q2_57500 = glue({({ const Value t120908 = get(o_57499, NM(49), SITE(81744)); !t120908.none() ? t120908 : TX(2); }), get(o_57499, NM(86), SITE(81745)), get(o_57499, NM(92), SITE(81746)), get(o_57499, NM(84), SITE(81747))});
double h4_57501 = 7.0;
{ double i_57502 = 0.0;
for (; ({ double t120910 = i_57502; less(Value(t120910), lengthOf(q2_57500, SITE(81748)), 0); }); (i_57502 = (i_57502 + 1.0))) {
(void)(h4_57501 = double(i32(num(({ double t120913 = (h4_57501 * 31.0); add(Value(t120913), ({ const Value t120911 = q2_57500; ({ const Value t120912[] = {Value(i_57502)}; invoke(t120911, NM(166), SITE(81749), t120912, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_57501) >> (u32(0.0) & 31)), 997.0));
}
// wet 30402
Value w8731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57532 = c[0]; Value side7_57533 = c[1]; 
if (less(side7_57533, Value(0.0), 1)) {
return Value(false);
}
Value w_57534 = get(self, NM(4), SITE(81782)); Value l_57535 = get(self, NM(78), SITE(81783)); const Value t120950 = listOf(({ const Value t120948 = w_57534; ({ const Value t120949[] = {X_57532}; invoke(t120948, NM(416), SITE(81784), t120949, uint32_t(1)); }); })); Value a2_57536 = element(t120950, 0.0); Value b_57537 = element(t120950, 1.0); Value t_57538 = element(t120950, 2.0); Value A3_57539 = element(get(l_57535, NM(389), SITE(81785)), a2_57536); Value B13_57540 = element(get(l_57535, NM(389), SITE(81786)), b_57537); Value h4_57541 = ({ const Value t120951 = l_57535; ({ const Value t120952[] = {X_57532, Value(54.0)}; invoke(t120951, NM(53), SITE(81787), t120952, uint32_t(2)); }); }); Value rv_57542 = ({ const Value t120953 = get(A3_57539, NM(437), SITE(81788)); truthy(t120953) ? t120953 : get(B13_57540, NM(437), SITE(81789)); });
return Value(!!truthy(({ const Value t120962 = ({ const Value t120956 = ({ const Value t120954 = rv_57542; !truthy(t120954) ? t120954 : Value(less(h4_57541, get(rv_57542, NM(438), SITE(81790)), 0)); }); truthy(t120956) ? t120956 : Value((less(({ double t120955 = (truthy(get(A3_57539, NM(477), SITE(81791))) ? (1.0 - num(t_57538)) : 0.0); add(Value(t120955), (truthy(get(B13_57540, NM(477), SITE(81792))) ? t_57538 : Value(0.0))); }), Value(0.4), 1) && less(h4_57541, Value(0.2), 0))); }); truthy(t120962) ? t120962 : ({ Value t120958; t120958 = ({ const Value t120959 = get(l_57535, NM(349), SITE(81793)); const Value t120960 = get(t120959, NM(508), SITE(81794)); if (t120960.none()) goto L120957; ({ const Value t120961[] = {X_57532, Value(54.0)}; call(t120960, t120959, t120961, uint32_t(2)); }); }); L120957: t120958; }); })));
}
// g 30440
Value w8734(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_57563 = c.fn->held_()[0]; const Value X_57555 = c.fn->held_()[1]; const Value side7_57556 = c.fn->held_()[2];  Value z_57568 = c[0]; 
return Value((num(H6_57563) - num(({ const Value t121022 = self; ({ const Value t121023[] = {X_57555, z_57568, side7_57556}; invoke(t121022, NM(381), SITE(81847), t121023, uint32_t(3)); }); }))));
}
// h4 30556
Value f8758(double e_57679, double i_57680, Value w_57676, Value side7_57674, Value town2_57675, Value n3_57673) { Globals& G = *now_; if (missing(i_57680)) i_57680 = 0.0; 
return ({ const Value t121280[] = {get(w_57676, NM(131), SITE(82015)), Value(({ double t121281 = ((1300.0 + e_57679) + (less(side7_57674, Value(0.0), 1) ? 40.0 : 0.0)); (t121281 + (truthy(town2_57675) ? 80.0 : 0.0)); })), n3_57673, Value(i_57680)}; call(G.hash_228, undefined, t121280, uint32_t(4)); });
}
// at15 31706
Value f8863(double u_58110, double v_58111, Value x_58106, Value d_58107, double a2_58108) { 
return listed({add(x_58106, Value((num(d_58107) * (u_58110 + (a2_58108 * v_58111))))), Value((0.26 + v_58111))});
}
// function 32377
Value w8906(const Call& c) { (void)c;     Value g_58297 = c[0]; 
return get(g_58297, NM(107), SITE(83215));
}
// function 32418
Value w8925(const Call& c) { (void)c;     Value q2_58358 = c[0]; 
return Value(equal(Value(kindOf(element(q2_58358, 0.0))), TX(104)));
}
// function 38892
Value w9124(const Call& c) { (void)c;   const Value s2_58995 = c.fn->held_()[0];  Value i_58996 = c[0]; 
return ({ const Value t126745[] = {({ const Value t126746 = s2_58995; ({ const Value t126747[] = {i_58996, add(i_58996, Value(2.0))}; invoke(t126746, NM(226), SITE(86015), t126747, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(86014)), undefined, t126745, uint32_t(2)); });
}
// snd 39394
Value w9184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59186 = c[0]; Value t127398 = c[1]; if (t127398.undef()) t127398 = Value((-14.0)); Value dB_59187 = t127398; Value t127399 = c[2]; if (t127399.undef()) t127399 = self; Value at15_59188 = t127399; Value t127400 = c[3]; if (t127400.undef()) t127400 = Value(0.0); Value wait_59189 = t127400; 
double dull_59190 = 0.0;
if (truthy(get(get(self, NM(896), SITE(86567)), NM(944), SITE(86568)))) {
{
(void)(dull_59190 = (truthy(({ const Value t127406 = ({ Value t127402; t127402 = ({ const Value t127403 = get(self, NM(919), SITE(86569)); if (t127403.none()) goto L127401; get(t127403, NM(119), SITE(86570)); }); L127401: t127402; }); !truthy(t127406) ? t127406 : ({ const Value t127404 = G.DULL_1357; ({ const Value t127405[] = {k_59186}; invoke(t127404, NM(57), SITE(86571), t127405, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_59190) && !truthy(({ const Value t127407 = G.RADIO_1358; ({ const Value t127408[] = {k_59186}; invoke(t127407, NM(57), SITE(86572), t127408, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_59187 = Value(({ Value t127409 = dB_59187; (num(t127409) - (truthy(dull_59190) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t127410 = get(get(self, NM(896), SITE(86573)), NM(951), SITE(86574)); ({ const Value t127411[] = {made(SHAPE(1504), {k_59186, dB_59187, ({ const Value t127415 = ({ Value t127413; t127413 = ({ const Value t127414 = at15_59188; if (t127414.none()) goto L127412; get(t127414, NM(7), SITE(86575)); }); L127412: t127413; }); !t127415.none() ? t127415 : get(self, NM(7), SITE(86576)); }), ({ const Value t127419 = ({ Value t127417; t127417 = ({ const Value t127418 = at15_59188; if (t127418.none()) goto L127416; get(t127418, NM(133), SITE(86577)); }); L127416: t127417; }); !t127419.none() ? t127419 : get(self, NM(133), SITE(86578)); }), wait_59189, Value(dull_59190)})}; invoke(t127410, NM(2), SITE(86579), t127411, uint32_t(1)); }); });
return undefined;
}
// step 39520
Value w9198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59248 = c[0]; 
Value dt_59249 = ({ const Value t127619[] = {Value(({ Value t127621 = get(st4_59248, NM(148), SITE(86761)); (num(t127621) - num(({ const Value t127620 = get(self, NM(148), SITE(86762)); !t127620.none() ? t127620 : get(st4_59248, NM(148), SITE(86763)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1350, undefined, t127619, uint32_t(3)); });
(void)({ const Value t127622 = get(st4_59248, NM(148), SITE(86764)); set(self, NM(148), t127622, SITE(86765)); t127622; });
(void)({ const Value t127623 = get(st4_59248, NM(956), SITE(86766)); set(self, NM(956), t127623, SITE(86767)); t127623; });
(void)({ const Value t127625 = ({ const Value t127624 = get(st4_59248, NM(966), SITE(86768)); truthy(t127624) ? t127624 : get(self, NM(966), SITE(86769)); }); set(self, NM(966), t127625, SITE(86770)); t127625; });
if (truthy(({ const Value t127627 = get(st4_59248, NM(956), SITE(86771)); !truthy(t127627) ? t127627 : Value(({ Value t127626 = get(get(st4_59248, NM(956), SITE(86772)), NM(77), SITE(86773)); !equal(t127626, get(self, NM(53), SITE(86774))); })); }))) {
{
(void)({ const Value t127628 = get(get(st4_59248, NM(956), SITE(86775)), NM(77), SITE(86776)); set(self, NM(53), t127628, SITE(86777)); t127628; });
(void)({ const Value t127630 = ({ const Value t127629[] = {get(self, NM(4), SITE(86778)), get(get(st4_59248, NM(956), SITE(86779)), NM(77), SITE(86780))}; call(G.wearAt_322, undefined, t127629, uint32_t(2)); }); set(self, NM(150), t127630, SITE(86781)); t127630; });
(void)({ const Value t127632 = (truthy(get(get(self, NM(4), SITE(86785)), NM(112), SITE(86786))) ? ({ const Value t127631[] = {get(self, NM(4), SITE(86782)), get(get(st4_59248, NM(956), SITE(86783)), NM(77), SITE(86784))}; call(G.peopleAt_302, undefined, t127631, uint32_t(2)); }) : TX(2)); set(self, NM(155), t127632, SITE(86787)); t127632; });
}
}
Value far7_59250 = ({ const Value t127633 = get(st4_59248, NM(337), SITE(86788)); !truthy(t127633) ? t127633 : Value((less(element(get(st4_59248, NM(337), SITE(86789)), 0.0), Value(45.0), 1) || less(element(get(st4_59248, NM(337), SITE(86790)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_59248, NM(337), SITE(86791)))) {
(void)({ const Value t127636 = (truthy(({ const bool t127635 = ({ Value t127634 = get(st4_59248, NM(832), SITE(86794)); equal(t127634, ({ 0.0; undefined; })); }); t127635 ? Value(t127635) : far7_59250; })) ? null : made(SHAPE(1508), {get(st4_59248, NM(832), SITE(86792)), get(st4_59248, NM(300), SITE(86793))})); set(self, NM(832), t127636, SITE(86795)); t127636; });
}
(void)({ const Value t127637 = (truthy(far7_59250) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_59248, NM(337), SITE(86796))); set(self, NM(337), t127637, SITE(86797)); t127637; });
(void)({ const Value t127640 = (truthy(({ const Value t127639 = get(st4_59248, NM(872), SITE(86799)); !truthy(t127639) ? t127639 : Value(less(({ const Value t127638[] = {get(get(st4_59248, NM(872), SITE(86800)), NM(7), SITE(86801))}; call(G.abs7_1346, undefined, t127638, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_59248, NM(872), SITE(86798)) : null); set(self, NM(872), t127640, SITE(86802)); t127640; });
(void)({ const Value t127643 = (truthy(({ const Value t127642 = get(st4_59248, NM(872), SITE(86804)); !truthy(t127642) ? t127642 : Value(less(({ const Value t127641[] = {get(get(st4_59248, NM(872), SITE(86805)), NM(7), SITE(86806))}; call(G.abs7_1346, undefined, t127641, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_59248, NM(872), SITE(86803)) : null); set(self, NM(2496), t127643, SITE(86807)); t127643; });
(void)({ const Value t127647 = (truthy(({ const Value t127646 = get(self, NM(2496), SITE(86809)); !truthy(t127646) ? t127646 : Value(less(({ const Value t127644[] = {({ const Value t127645 = get(st4_59248, NM(182), SITE(86810)); truthy(t127645) ? t127645 : Value(0.0); })}; call(G.abs7_1346, undefined, t127644, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_59248, NM(182), SITE(86808)) : Value(0.0)); set(self, NM(553), t127647, SITE(86811)); t127647; });
if (!truthy(get(st4_59248, NM(956), SITE(86812)))) {
{
if (truthy(({ const Value t127648 = lengthOf(get(self, NM(2913), SITE(86813)), SITE(86814)); truthy(t127648) ? t127648 : lengthOf(get(self, NM(12), SITE(86815)), SITE(86816)); }))) {
(void)({ const Value t127649 = self; invoke(t127649, NM(193), SITE(86817), nullptr, uint32_t(0)); });
}
(void)({ const Value t127650 = null; set(self, NM(1226), t127650, SITE(86818)); t127650; });
return undefined;
}
}
if (({ Value t127651 = get(self, NM(1226), SITE(86819)); !equal(t127651, get(get(st4_59248, NM(956), SITE(86820)), NM(77), SITE(86821))); })) {
{
(void)({ const Value t127652 = self; invoke(t127652, NM(193), SITE(86822), nullptr, uint32_t(0)); });
(void)({ const Value t127653 = get(get(st4_59248, NM(956), SITE(86823)), NM(77), SITE(86824)); set(self, NM(1226), t127653, SITE(86825)); t127653; });
(void)({ const double t127654 = 0.0; set(self, NM(2914), Value(t127654), SITE(86826)); t127654; });
(void)({ const Value t127655 = self; invoke(t127655, NM(959), SITE(86827), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_59249)) {
return undefined;
}
(void)({ const Value t127656 = self; const Value t127658 = get(t127656, NM(147), SITE(86828)); const Value t127659 = add(t127658, dt_59249); set(t127656, NM(147), t127659, SITE(86829)); t127659; });
if (truthy(get(st4_59248, NM(145), SITE(86830)))) {
(void)({ const Value t127660 = self; const Value t127662 = get(t127660, NM(2914), SITE(86831)); const Value t127663 = add(t127662, dt_59249); set(t127660, NM(2914), t127663, SITE(86832)); t127663; });
} else {
if (less(({ const Value t127664[] = {get(st4_59248, NM(182), SITE(86833))}; call(G.abs7_1346, undefined, t127664, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t127666 = ({ const Value t127665[] = {Value(0.0), Value((num(get(self, NM(2914), SITE(86834))) - num(dt_59249)))}; call(G.max8_1345, undefined, t127665, uint32_t(2)); }); set(self, NM(2914), t127666, SITE(86835)); t127666; });
}
}
for (Walk t127667(get(get(self, NM(1425), SITE(86836)), NM(198), SITE(86837))); t127667.next();) { Value g_59251 = t127667.now();
if (truthy(({ const Value t127668 = get(g_59251, NM(1299), SITE(86838)); !truthy(t127668) ? t127668 : Value(less(get(g_59251, NM(147), SITE(86839)), Value(0.8), 3)); }))) {
{
(void)({ const bool t127669 = false; set(g_59251, NM(1299), Value(t127669), SITE(86840)); t127669; });
(void)({ const Value t127673 = ({ const Value t127670[] = {({ const Value t127671 = get(self, NM(318), SITE(86841)); truthy(t127671) ? t127671 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t127672 = self; invoke(t127672, NM(1295), SITE(86842), nullptr, uint32_t(0)); })))))}; call(G.max8_1345, undefined, t127670, uint32_t(2)); }); set(self, NM(318), t127673, SITE(86843)); t127673; });
Value S37_59252 = ({ const Value t127674[] = {self, made(SHAPE(1509), {TX(6859), Value(0.0), Value(true)}), made(SHAPE(224), {Value(({ Value t127675 = get(g_59251, NM(77), SITE(86844)); (num(t127675) - num(get(get(st4_59248, NM(956), SITE(86845)), NM(77), SITE(86846)))); })), Value((30.0 - num(get(g_59251, NM(879), SITE(86847)))))})}; construct(G.Scene_1360, t127674, uint32_t(3)); });
(void)({ const Value t127676 = get(S37_59252, NM(1417), SITE(86848)); ({ const Value t127677[] = {g_59251}; invoke(t127676, NM(2), SITE(86849), t127677, uint32_t(1)); }); });
(void)({ const Value t127678 = S37_59252; set(g_59251, NM(2052), t127678, SITE(86850)); t127678; });
(void)({ const Value t127679 = self; ({ const Value t127680[] = {S37_59252, ({ const Value t127681[] = {S37_59252, ({ const Value t127682 = S37_59252; ({ const Value t127683[] = {g_59251}; invoke(t127682, NM(2909), SITE(86851), t127683, uint32_t(1)); }); })}; call(G.visit_6439, undefined, t127681, uint32_t(2)); })}; invoke(t127679, NM(351), SITE(86852), t127680, uint32_t(2)); }); });
}
}
}
{ Value i_59253 = lengthOf(get(self, NM(2913), SITE(86853)), SITE(86854));
for (; truthy(({ const double t127685 = num(i_59253); i_59253 = Value((t127685 - 1.0)); t127685; })); ) {
{
Value S37_59254 = ({ Value t127686 = get(self, NM(2913), SITE(86855)); element(t127686, i_59253); });
Value on13_59255 = undefined;
{ try {
(void)(on13_59255 = ({ const Value t127688 = S37_59254; ({ const Value t127689[] = {dt_59249}; invoke(t127688, NM(413), SITE(86856), t127689, uint32_t(1)); }); }));
}
 catch (Thrown& t127687) { (void)t127687; Value e_59256 = t127687.v;
(void)(on13_59255 = Value(false));
if (truthy(get(self, NM(2915), SITE(86857)))) {
throw Thrown{({ const Value t127690 = global(NM(50), SITE(86858)); ({ const Value t127691[] = {e_59256, made(SHAPE(1510), {get(get(S37_59254, NM(919), SITE(86859)), NM(49), SITE(86860))})}; invoke(t127690, NM(443), SITE(86861), t127691, uint32_t(2)); }); })};
}
(void)({ const Value t127692 = global(NM(2338), SITE(86862)); ({ const Value t127693[] = {TX(6860), get(get(S37_59254, NM(919), SITE(86863)), NM(49), SITE(86864)), e_59256}; invoke(t127692, NM(36), SITE(86865), t127693, uint32_t(3)); }); });
} }
if (!truthy(on13_59255)) {
(void)({ const Value t127694 = self; ({ const Value t127695[] = {S37_59254}; invoke(t127694, NM(75), SITE(86866), t127695, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(435), SITE(86867)))) {
{
(void)({ const Value t127696 = get(self, NM(435), SITE(86868)); ({ const Value t127697[] = {dt_59249}; invoke(t127696, NM(413), SITE(86869), t127697, uint32_t(1)); }); });
{ try {
(void)({ const Value t127699 = get(self, NM(2916), SITE(86870)); ({ const Value t127700[] = {dt_59249}; invoke(t127699, NM(413), SITE(86871), t127700, uint32_t(1)); }); });
}
 catch (Thrown& t127698) { (void)t127698; Value e_59257 = t127698.v;
if (truthy(get(self, NM(2915), SITE(86872)))) {
throw Thrown{({ const Value t127701 = global(NM(50), SITE(86873)); ({ const Value t127702[] = {e_59257, made(SHAPE(1510), {TX(1191)})}; invoke(t127701, NM(443), SITE(86874), t127702, uint32_t(2)); }); })};
}
(void)({ const Value t127703 = global(NM(2338), SITE(86875)); ({ const Value t127704[] = {TX(1191), e_59257}; invoke(t127703, NM(36), SITE(86876), t127704, uint32_t(2)); }); });
(void)({ const Value t127706 = ({ const Value t127705 = null; set(self, NM(435), t127705, SITE(86877)); t127705; }); set(self, NM(2916), t127706, SITE(86878)); t127706; });
} }
}
}
if (truthy(get(self, NM(553), SITE(86879)))) {
{
for (Walk t127707(get(self, NM(2913), SITE(86880))); t127707.next();) { Value S37_59258 = t127707.now();
for (Walk t127708(get(S37_59258, NM(198), SITE(86881))); t127708.next();) { Value a2_59259 = t127708.now();
if (truthy(({ const bool t127711 = ((((!truthy(get(a2_59259, NM(963), SITE(86882))) && !truthy(get(a2_59259, NM(447), SITE(86883)))) && !truthy(get(a2_59259, NM(979), SITE(86884)))) && !less(get(a2_59259, NM(665), SITE(86885)), Value(0.3), 1)) && !equal(get(a2_59259, NM(56), SITE(86886)), TX(674))); !t127711 ? Value(t127711) : ({ const Value t127709 = self; ({ const Value t127710[] = {get(a2_59259, NM(7), SITE(86887)), get(a2_59259, NM(133), SITE(86888))}; invoke(t127709, NM(2912), SITE(86889), t127710, uint32_t(2)); }); }); }))) {
{
double u_59260 = ({ Value t127714 = get(a2_59259, NM(133), SITE(86890)); (num(t127714) - num(({ const Value t127712 = self; ({ const Value t127713[] = {get(a2_59259, NM(7), SITE(86891))}; invoke(t127712, NM(537), SITE(86892), t127713, uint32_t(1)); }); }))); }); Value e_59261 = ({ const Value t127715[] = {Value(0.0), Value((({ Value t127718 = ({ const Value t127716[] = {Value(({ Value t127717 = get(a2_59259, NM(7), SITE(86893)); (num(t127717) - num(get(get(self, NM(2496), SITE(86894)), NM(7), SITE(86895)))); }))}; call(G.abs7_1346, undefined, t127716, uint32_t(1)); }); (num(t127718) - (num(get(get(self, NM(2496), SITE(86896)), NM(58), SITE(86897))) / 2.0)); }) - 0.6))}; call(G.max8_1345, undefined, t127715, uint32_t(2)); }); Value v_59262 = ({ const Value t127719[] = {Value(({ double t127723 = (1.45 - num(({ const Value t127720[] = {Value(u_59260)}; call(G.abs7_1346, undefined, t127720, uint32_t(1)); }))); (t127723 / num(({ const Value t127721[] = {Value(0.25), Value(((num(e_59261) / num(({ const Value t127722[] = {get(self, NM(553), SITE(86898))}; call(G.abs7_1346, undefined, t127722, uint32_t(1)); }))) - 0.3))}; call(G.max8_1345, undefined, t127721, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1350, undefined, t127719, uint32_t(3)); }); double q2_59263 = (num(v_59262) * num(dt_59249));
(void)({ const Value t127724 = a2_59259; const Value t127726 = get(t127724, NM(133), SITE(86899)); const Value t127727 = add(t127726, Value((((u_59260 < 0.0) ? (-1.0) : 1.0) * q2_59263))); set(t127724, NM(133), t127727, SITE(86900)); t127727; });
(void)({ const Value t127730 = ({ const Value t127728[] = {({ const Value t127729 = get(a2_59259, NM(2754), SITE(86901)); truthy(t127729) ? t127729 : Value(0.0); }), Value((num(dt_59249) * 1.5))}; call(G.max8_1345, undefined, t127728, uint32_t(2)); }); set(a2_59259, NM(2754), t127730, SITE(86902)); t127730; });
if (({ Value t127731 = get(a2_59259, NM(136), SITE(86903)); !equal(t127731, ({ 0.0; undefined; })); })) {
(void)({ const Value t127732 = a2_59259; ({ const Value t127733[] = {Value(q2_59263), v_59262}; invoke(t127732, NM(1775), SITE(86904), t127733, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t127736 = ({ const Value t127734 = get(self, NM(12), SITE(86905)); ({ const Value t127735[] = {Value(function(w9199, "", 1, {self}, 2))}; invoke(t127734, NM(52), SITE(86906), t127735, uint32_t(1)); }); }); set(self, NM(12), t127736, SITE(86907)); t127736; });
(void)({ const bool t127737 = false; set(get(self, NM(1425), SITE(86908)), NM(488), Value(t127737), SITE(86909)); t127737; });
if (truthy(({ const Value t127738 = get(st4_59248, NM(145), SITE(86910)); !truthy(t127738) ? t127738 : Value(less(get(self, NM(2914), SITE(86911)), Value(1.5), 1)); }))) {
(void)({ const Value t127739 = self; ({ const Value t127740[] = {dt_59249}; invoke(t127739, NM(1350), SITE(86912), t127740, uint32_t(1)); }); });
}
for (Walk t127741(get(self, NM(2913), SITE(86913))); t127741.next();) { Value S37_59265 = t127741.now();
for (Walk t127742(get(S37_59265, NM(198), SITE(86914))); t127742.next();) { Value a2_59266 = t127742.now();
if (!truthy(get(a2_59266, NM(2917), SITE(86915)))) {
{
(void)({ const double t127743 = 1.0; set(a2_59266, NM(2917), Value(t127743), SITE(86916)); t127743; });
if (truthy(({ const Value t127745 = ({ const Value t127744 = get(a2_59266, NM(963), SITE(86917)); truthy(t127744) ? t127744 : get(a2_59266, NM(447), SITE(86918)); }); truthy(t127745) ? t127745 : get(a2_59266, NM(979), SITE(86919)); }))) {
continue;
}
double sg_59267 = (({ Value t127747 = get(a2_59266, NM(7), SITE(86920)); less(t127747, Value((num(({ Value t127746 = element(get(self, NM(337), SITE(86921)), 0.0); add(t127746, element(get(self, NM(337), SITE(86922)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_59268 = 0.0;
for (; truthy(({ const bool t127751 = (n3_59268 < 20.0); !t127751 ? Value(t127751) : ({ const Value t127749 = get(get(self, NM(1425), SITE(86923)), NM(198), SITE(86924)); ({ const Value t127750[] = {Value(function(w9200, "", 1, {a2_59266, self}, 2))}; invoke(t127749, NM(55), SITE(86925), t127750, uint32_t(1)); }); }); })); (n3_59268 = (n3_59268 + 1.0))) {
(void)({ const Value t127752 = a2_59266; const Value t127754 = get(t127752, NM(7), SITE(86926)); const Value t127755 = add(t127754, Value((sg_59267 * 0.5))); set(t127752, NM(7), t127755, SITE(86927)); t127755; });
} }
}
}
}
}
return undefined;
}
// handcart 40315
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value K_59947 = c[0]; Value a2_59948 = c[1]; Value x_59949 = c[2]; Value y_59950 = c[3]; Value m3_59951 = c[4]; Value t_59952 = c[5]; Value line8_59953 = c[6]; 
Value P15_59954 = ({ const Value t128963[] = {K_59947, a2_59948, x_59949, y_59950, m3_59951, line8_59953}; call(G.pen2_1368, undefined, t128963, uint32_t(6)); });
(void)({ const Value t128964 = P15_59954; ({ const Value t128965[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t128966[] = {TX(755)}; call(t_59952, undefined, t128966, uint32_t(1)); }), Value(0.045)}; invoke(t128964, NM(48), SITE(87811), t128965, uint32_t(3)); }); });
(void)({ const Value t128967[] = {P15_59954, t_59952, Value((-0.08)), Value(0.12)}; call(G.wheel3_1369, undefined, t128967, uint32_t(4)); });
{ double i_59955 = 0.0;
for (; ({ double t128970 = i_59955; less(Value(t128970), ({ const Value t128969 = get(a2_59948, NM(140), SITE(87812)); truthy(t128969) ? t128969 : Value(3.0); }), 0); }); (i_59955 = (i_59955 + 1.0))) {
(void)({ const Value t128971 = P15_59954; ({ const Value t128972[] = {Value(((-0.08) + (i_59955 * 0.02))), Value((0.1 + (i_59955 * 0.31))), Value(0.4), Value(0.3), ({ const Value t128973[] = {({ Value t128974 = listed({TX(470), TX(49), TX(6901)}); element(t128974, Jmod(i_59955, 3.0)); })}; call(t_59952, undefined, t128973, uint32_t(1)); })}; invoke(t128971, NM(107), SITE(87813), t128972, uint32_t(5)); }); });
} }
return undefined;
}
// draw 43363
Value w9445(const Call& c) { (void)c;     Value x_60515 = c[0]; Value w_60516 = c[1]; Value h4_60517 = c[2]; Value r_60518 = c[3]; 
double W9_60519 = 160.0; double H6_60520 = Jround(((160.0 * num(h4_60517)) / num(w_60516))); Value o_60521 = ({ const Value t130382 = x_60515; ({ const Value t130383[] = {Value(W9_60519), Value(H6_60520)}; invoke(t130382, NM(658), SITE(88911), t130383, uint32_t(2)); }); }); Value q2_60522 = ({ const Value t130384 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t130385[] = {Value(function(w9446, "", 0, {r_60518}, 2))}; invoke(t130384, NM(16), SITE(88912), t130385, uint32_t(1)); }); });
{ double j_60524 = 0.0;
for (; (j_60524 < H6_60520); (j_60524 = (j_60524 + 1.0))) {
{ double i_60525 = 0.0;
for (; (i_60525 < W9_60519); (i_60525 = (i_60525 + 1.0))) {
{
double u_60526 = (i_60525 / 26.0); double v_60527 = (j_60524 / 26.0);
for (Walk t130388(q2_60522); t130388.next();) { const Value t130389 = listOf(t130388.now()); Value a2_60531 = element(t130389, 0.0); Value b_60532 = element(t130389, 1.0); Value c3_60533 = element(t130389, 2.0); Value d_60534 = element(t130389, 3.0);
{
double U2_60535 = ({ double t130390 = u_60526; (t130390 + (0.8 * std::sin(num(add(Value(((v_60527 * num(c3_60533)) * 1.4)), a2_60531))))); });
(void)(v_60527 = ({ double t130391 = v_60527; (t130391 + (0.8 * std::sin(num(add(Value(((u_60526 * num(d_60534)) * 1.4)), b_60532))))); }));
(void)(u_60526 = U2_60535);
}
}
double t_60528 = ({ double t130392 = (u_60526 * 0.55); (t130392 + (v_60527 * 0.4)); }); double k_60529 = (({ double t130393 = (j_60524 * W9_60519); (t130393 + i_60525); }) * 4.0); double dark5_60530 = (0.62 + (0.2 * std::sin(v_60527)));
(void)({ const double t130394 = ((255.0 * dark5_60530) * (0.36 + (0.34 * std::cos((6.283 * t_60528))))); put(get(o_60521, NM(659), SITE(88913)), Value(k_60529), Value(t130394)); t130394; });
(void)({ const double t130395 = ((255.0 * dark5_60530) * (0.36 + (0.34 * std::cos((6.283 * (t_60528 + 0.33)))))); put(get(o_60521, NM(659), SITE(88914)), Value((k_60529 + 1.0)), Value(t130395)); t130395; });
(void)({ const double t130396 = ((255.0 * dark5_60530) * (0.45 + (0.36 * std::cos((6.283 * (t_60528 + 0.62)))))); put(get(o_60521, NM(659), SITE(88915)), Value((k_60529 + 2.0)), Value(t130396)); t130396; });
(void)({ const double t130397 = 255.0; put(get(o_60521, NM(659), SITE(88916)), Value((k_60529 + 3.0)), Value(t130397)); t130397; });
}
} }
} }
Value c2_60523 = ({ const Value t130398 = global(NM(5), SITE(88917)); ({ const Value t130399[] = {TX(18)}; invoke(t130398, NM(39), SITE(88918), t130399, uint32_t(1)); }); });
(void)({ const double t130400 = W9_60519; set(c2_60523, NM(27), Value(t130400), SITE(88919)); t130400; });
(void)({ const double t130401 = H6_60520; set(c2_60523, NM(40), Value(t130401), SITE(88920)); t130401; });
(void)({ const Value t130404 = ({ const Value t130402 = c2_60523; ({ const Value t130403[] = {TX(19)}; invoke(t130402, NM(41), SITE(88921), t130403, uint32_t(1)); }); }); ({ const Value t130405[] = {o_60521, Value(0.0), Value(0.0)}; invoke(t130404, NM(660), SITE(88922), t130405, uint32_t(3)); }); });
(void)({ const Value t130406 = TX(1544); set(x_60515, NM(1137), t130406, SITE(88923)); t130406; });
(void)({ const Value t130407 = x_60515; ({ const Value t130408[] = {c2_60523, Value(0.0), Value(0.0), w_60516, h4_60517}; invoke(t130407, NM(46), SITE(88924), t130408, uint32_t(5)); }); });
return undefined;
}
// cu 48978
Value w9753(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61486 = c[0]; Value seed2_61487 = c[1]; Value r_61488 = c[2]; Value p_61489 = c[3]; 
Value l_61490 = Value(array()); Value look7_61491 = call(r_61488, undefined, nullptr, uint32_t(0)); double n3_61492 = (1.0 + double(i32(({ Value t132204 = call(r_61488, undefined, nullptr, uint32_t(0)); (num(t132204) * Jmax(2.4, (num(W9_61486) * 0.9))); })) | i32(0.0))); double foot8_61493 = 0.1;
if (truthy(({ Value t132206; t132206 = ({ const Value t132207 = p_61489; if (t132207.none()) goto L132205; get(t132207, NM(352), SITE(89718)); }); L132205: t132206; }))) {
{
double at15_61494 = (num(W9_61486) * 0.05);
while (({ double t132208 = at15_61494; (t132208 < (num(W9_61486) * 0.9)); })) {
{
double z_61495 = (0.16 / (1.0 - (num(call(r_61488, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_61496 = (z_61495 * num(({ const Value t132209[] = {Value(0.9), Value(1.5)}; call(r_61488, undefined, t132209, uint32_t(2)); }))); double x_61497 = (at15_61494 + wa_61496);
if (((x_61497 + wa_61496) > (num(W9_61486) * 0.96))) {
break;
}
(void)({ double t132213 = (z_61495 * num(({ const Value t132210[] = {Value(0.55), Value(0.95)}; call(r_61488, undefined, t132210, uint32_t(2)); }))); Value t132214 = ({ const Value t132211[] = {Value(1.6), Value(2.4)}; call(r_61488, undefined, t132211, uint32_t(2)); }); f1757(l_61490, r_61488, Value(x_61497), Value(foot8_61493), Value(t132213), wa_61496, t132214, ({ const Value t132212[] = {Value((-0.2)), Value(0.04)}; call(r_61488, undefined, t132212, uint32_t(2)); }), undefined); });
(void)({ const Value t132215[] = {l_61490, r_61488, Value((x_61497 - (wa_61496 * 1.1))), Value((x_61497 + (wa_61496 * 1.1))), Value(foot8_61493), Value((z_61495 * 0.22)), Value(5.0)}; call(G.bank2_1572, undefined, t132215, uint32_t(7)); });
(void)(at15_61494 = ((x_61497 + wa_61496) + (Jpow(num(({ const Value t132216[] = {Value(0.05), Value(1.0)}; call(r_61488, undefined, t132216, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_61490, made(SHAPE(1570), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_61493), Value(1.1)}), made(SHAPE(1572), {Value(foot8_61493), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_61498 = 0.0;
for (; (i_61498 < n3_61492); (i_61498 = (i_61498 + 1.0))) {
{
double u_61499 = (num(({ double t132219 = i_61498; add(Value(t132219), ({ const Value t132218[] = {Value(0.0), Value(1.0)}; call(r_61488, undefined, t132218, uint32_t(2)); })); })) / n3_61492); double k_61500 = ((i_61498 == double(i32(n3_61492) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t132220[] = {Value(0.22), Value(0.8)}; call(r_61488, undefined, t132220, uint32_t(2)); })), 1.3) + 0.1));
{
double at15_61501 = (num(W9_61486) * num(({ const Value t132221[] = {Value(0.18), Value(0.82), ((n3_61492 > 1.0) ? Value(u_61499) : ({ const Value t132222[] = {Value(0.42), Value(0.58)}; call(r_61488, undefined, t132222, uint32_t(2)); }))}; call(G.mix3_225, undefined, t132221, uint32_t(3)); }))); double t_61502 = (num(({ const Value t132223[] = {Value(0.34), Value(0.62)}; call(r_61488, undefined, t132223, uint32_t(2)); })) * k_61500); double wa_61503 = (({ double t132226 = ((num(W9_61486) * num(({ const Value t132224[] = {Value(0.2), Value(0.3)}; call(r_61488, undefined, t132224, uint32_t(2)); }))) / std::sqrt(n3_61492)); Jmin(t132226, num(({ const Value t132225[] = {Value(0.42), Value(0.62)}; call(r_61488, undefined, t132225, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_61500)));
(void)({ Value t132230 = ({ const Value t132227[] = {W9_61486, Value(at15_61501), Value(wa_61503)}; call(G.within2_1571, undefined, t132227, uint32_t(3)); }); Value t132231 = ({ const Value t132228[] = {Value(1.6), Value(2.4)}; call(r_61488, undefined, t132228, uint32_t(2)); }); f1757(l_61490, r_61488, t132230, Value(foot8_61493), Value(t_61502), wa_61503, t132231, ({ const Value t132229[] = {Value((-0.3)), Value(0.05)}; call(r_61488, undefined, t132229, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t132232[] = {l_61490, r_61488, Value((num(W9_61486) * num(({ const Value t132233[] = {Value(0.1), Value(0.2)}; call(r_61488, undefined, t132233, uint32_t(2)); })))), Value((num(W9_61486) * num(({ const Value t132234[] = {Value(0.8), Value(0.9)}; call(r_61488, undefined, t132234, uint32_t(2)); })))), Value(foot8_61493), ({ const Value t132235[] = {Value(0.12), Value(0.21)}; call(r_61488, undefined, t132235, uint32_t(2)); }), Value((std::ceil((num(W9_61486) * 7.0)) + 2.0))}; call(G.bank2_1572, undefined, t132232, uint32_t(7)); });
if (less(look7_61491, Value(0.5), 0)) {
{ double i_61504 = 0.0;
for (; (i_61504 < 3.0); (i_61504 = (i_61504 + 1.0))) {
(void)({ const Value t132237 = l_61490; ({ const Value t132238[] = {listed({Value((num(W9_61486) * num(({ const Value t132239[] = {Value(0.06), Value(0.94)}; call(r_61488, undefined, t132239, uint32_t(2)); })))), add(Value(foot8_61493), ({ const Value t132240[] = {Value(0.02), Value(0.12)}; call(r_61488, undefined, t132240, uint32_t(2)); })), Value(0.0), ({ const Value t132241[] = {Value(0.02), Value(0.045)}; call(r_61488, undefined, t132241, uint32_t(2)); })})}; invoke(t132237, NM(2), SITE(89719), t132238, uint32_t(1)); }); });
} }
}
return listed({l_61490, made(SHAPE(1570), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_61493), Value(1.35)}), made(SHAPE(1572), {Value(foot8_61493), Value(0.6), Value((0.6 + (0.5 * num(look7_61491)))), Value(0.5), Value(0.5)})});
}
// tow 49011
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61516 = c[0]; Value seed2_61517 = c[1]; Value r_61518 = c[2]; 
Value l_61519 = Value(array()); double foot8_61520 = 0.06; Value look7_61521 = call(r_61518, undefined, nullptr, uint32_t(0)); bool slim4_61522 = less(look7_61521, Value(0.3), 0); bool fat_61523 = less(look7_61521, Value(0.68), 1); Value big3_61524 = ({ const Value t132259[] = {Value(0.68), Value(0.88)}; call(r_61518, undefined, t132259, uint32_t(2)); }); double x_61525 = (num(W9_61516) * num(({ const Value t132260[] = {Value(0.42), Value(0.58)}; call(r_61518, undefined, t132260, uint32_t(2)); })));
(void)({ const Value t132261[] = {l_61519, r_61518, Value((num(W9_61516) * num(({ const Value t132262[] = {Value(0.05), Value(0.14)}; call(r_61518, undefined, t132262, uint32_t(2)); })))), Value((num(W9_61516) * num(({ const Value t132263[] = {Value(0.84), Value(0.95)}; call(r_61518, undefined, t132263, uint32_t(2)); })))), Value(foot8_61520), ({ const Value t132264[] = {Value(0.07), Value(0.13)}; call(r_61518, undefined, t132264, uint32_t(2)); }), Value(std::ceil((num(W9_61516) * 10.0)))}; call(G.bank2_1572, undefined, t132261, uint32_t(7)); });
(void)({ double t132269 = (num(W9_61516) * num((slim4_61522 ? ({ const Value t132265[] = {Value(0.15), Value(0.19)}; call(r_61518, undefined, t132265, uint32_t(2)); }) : (fat_61523 ? ({ const Value t132266[] = {Value(0.27), Value(0.33)}; call(r_61518, undefined, t132266, uint32_t(2)); }) : ({ const Value t132267[] = {Value(0.2), Value(0.26)}; call(r_61518, undefined, t132267, uint32_t(2)); }))))); double t132270 = (slim4_61522 ? 2.0 : (fat_61523 ? (4.0 + double(i32((num(call(r_61518, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1758(l_61519, r_61518, x_61525, foot8_61520, big3_61524, t132269, t132270, ({ const Value t132268[] = {Value((-0.22)), Value(0.03)}; call(r_61518, undefined, t132268, uint32_t(2)); }), W9_61516, MISSING); });
return listed({l_61519, made(SHAPE(1573), {Value(3.0), Value(7.0), Value(foot8_61520), Value(1.0)}), made(SHAPE(1574), {Value(foot8_61520), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 49268
Value w9784(const Call& c) { Globals& G = *now_; (void)c;   const double ca_61839 = num(c.fn->held_()[0]); const double sa_61840 = num(c.fn->held_()[1]); const Value s0_61841 = c.fn->held_()[2]; const Value s1_61842 = c.fn->held_()[3]; const Value ph_61836 = c.fn->held_()[4];  Value U2_61843 = c[0]; Value Z6_61844 = c[1]; Value lod_61845 = c[2]; 
double x_61846 = ({ double t132670 = (num(U2_61843) * ca_61839); (t132670 + (num(Z6_61844) * sa_61840)); }); double y_61847 = ({ double t132671 = ((-num(U2_61843)) * sa_61840); (t132671 + (num(Z6_61844) * ca_61839)); }); Value m3_61848 = ({ const Value t132672[] = {add(Value((x_61846 * 0.07)), s0_61841), ({ Value t132673 = add(Value((y_61847 * 0.16)), s1_61842); add(t132673, Value((num(ph_61836) * 0.004))); })}; call(G.fb_1562, undefined, t132672, uint32_t(2)); }); Value n3_61849 = ({ const Value t132674[] = {add(Value((x_61846 * 0.22)), s1_61842), Value(((y_61847 * 0.55) + (0.2 * num(m3_61848))))}; call(G.fb_1562, undefined, t132674, uint32_t(2)); }); Value f3_61850 = ({ const Value t132675[] = {Value((x_61846 * 0.8)), add(Value((y_61847 * 2.2)), s0_61841)}; call(G.fb_1562, undefined, t132675, uint32_t(2)); });
(void)(G.A_1564 = ({ const Value t132676[] = {Value(({ double t132677 = (0.8 + (0.38 * num(m3_61848))); (t132677 + ((0.22 * num(n3_61849)) * num(lod_61845))); }))}; call(G.clamp4_224, undefined, t132676, uint32_t(1)); }));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = ({ const Value t132678[] = {Value(({ double t132680 = ({ double t132679 = (0.4 + (0.6 * num(m3_61848))); (t132679 + ((0.42 * num(n3_61849)) * num(lod_61845))); }); (t132680 + ((0.12 * num(f3_61850)) * num(lod_61845))); }))}; call(G.clamp4_224, undefined, t132678, uint32_t(1)); }));
return undefined;
}
// veilOver 52360
Value w9977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62922 = c[0]; Value z_62923 = c[1]; 
const Value t135983 = K_62922; needObject(t135983); Value c2_62924 = get(t135983, NM(154), SITE(92495)); Value box10_62925 = get(t135983, NM(107), SITE(92496)); Value right_62926 = get(t135983, NM(315), SITE(92497)); Value css12_62927 = get(t135983, NM(248), SITE(92498)); Value L3_62928 = get(t135983, NM(186), SITE(92499)); Value yh_62929 = get(t135983, NM(642), SITE(92500)); Value bot_62930 = get(t135983, NM(309), SITE(92501)); Value here3_62931 = get(t135983, NM(145), SITE(92502)); double a2_62932 = (1.0 - std::exp(({ double t135984 = ((-2.1) * num(z_62923)); (t135984 / num(get(here3_62931, NM(199), SITE(92503)))); })));
if ((a2_62932 < 0.03)) {
return undefined;
}
Value g_62933 = ({ const Value t135985 = c2_62924; ({ const Value t135986[] = {Value(0.0), get(box10_62925, NM(8), SITE(92504)), Value(0.0), add(yh_62929, Value(2.0))}; invoke(t135985, NM(280), SITE(92505), t135986, uint32_t(4)); }); });
(void)({ const Value t135987 = g_62933; ({ const Value t135988[] = {Value(0.0), ({ const Value t135989[] = {get(L3_62928, NM(13), SITE(92506)), Value(a2_62932)}; call(css12_62927, undefined, t135989, uint32_t(2)); })}; invoke(t135987, NM(43), SITE(92507), t135988, uint32_t(2)); }); });
(void)({ const Value t135990 = g_62933; ({ const Value t135991[] = {Value(1.0), ({ const Value t135992[] = {get(L3_62928, NM(289), SITE(92508)), Value(a2_62932)}; call(css12_62927, undefined, t135992, uint32_t(2)); })}; invoke(t135990, NM(43), SITE(92509), t135991, uint32_t(2)); }); });
(void)({ const Value t135993 = g_62933; set(c2_62924, NM(25), t135993, SITE(92510)); t135993; });
(void)({ const Value t135994 = c2_62924; ({ const Value t135995[] = {get(box10_62925, NM(7), SITE(92511)), get(box10_62925, NM(8), SITE(92512)), Value((num(right_62926) - num(get(box10_62925, NM(7), SITE(92513))))), Value((num(bot_62930) - num(get(box10_62925, NM(8), SITE(92514)))))}; invoke(t135994, NM(44), SITE(92515), t135995, uint32_t(4)); }); });
return undefined;
}
// at 52888
Value w10023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_63403 = c.fn->held_()[0]; const Value dz_63404 = c.fn->held_()[1]; const Value o_63415 = c.fn->held_()[2]; const Value PX_63405 = c.fn->held_()[3]; const Value box10_63402 = c.fn->held_()[4]; const Value PY_63406 = c.fn->held_()[5]; const Value here3_63407 = c.fn->held_()[6]; const Value g_63410 = c.fn->held_()[7]; const Value own9_63409 = c.fn->held_()[8]; const double E2_63408 = num(c.fn->held_()[9]); const Value K_63401 = c.fn->held_()[10]; const Value c0_63411 = c.fn->held_()[11];  Value z_63424 = c[0]; Value a2_63425 = c[1]; Value id_63426 = c[2]; Value k_63427 = c[3]; Value sx_63428 = c[4]; Value sy_63429 = c[5]; 
double m3_63430 = ({ const double t136883 = (num(f3_63403) / num(add(z_63424, dz_63404))); set(o_63415, NM(250), Value(t136883), SITE(93329)); t136883; }); double W9_63431 = f10018(z_63424, box10_63402, E2_63408, f3_63403); double HH2_63432 = f10019(z_63424, box10_63402, E2_63408, f3_63403); double x02_63433 = f10021(z_63424, K_63401, box10_63402, c0_63411, dz_63404, f3_63403); double g0_63434 = ((num(add(Value(({ double t136884 = (num(a2_63425) * W9_63431); (t136884 - num(get(self, NM(1219), SITE(93330)))); })), sx_63428)) - x02_63433) / W9_63431); double j_63435 = std::floor(g0_63434); double X_63436 = (x02_63433 + ((g0_63434 - j_63435) * W9_63431)); Value b_63437 = ({ const Value t136885[] = {id_63426, Value(31.0), Value(j_63435)}; call(G.hash_228, undefined, t136885, uint32_t(3)); });
(void)({ const Value t136887 = ({ const Value t136886[] = {Value(X_63436), z_63424}; call(PX_63405, undefined, t136886, uint32_t(2)); }); set(o_63415, NM(7), t136887, SITE(93331)); t136887; });
if (({ Value t136889 = get(o_63415, NM(7), SITE(93332)); less(t136889, add(({ Value t136888 = get(box10_63402, NM(7), SITE(93333)); add(t136888, get(box10_63402, NM(4), SITE(93334))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_63438 = ({ const Value t136890[] = {Value(0.0), z_63424}; call(PY_63406, undefined, t136890, uint32_t(2)); }); double Y_63439 = ({ double t136893 = (({ double t136891 = (num(b_63437) * HH2_63432); (t136891 - (num(get(self, NM(1711), SITE(93335))) * num(k_63427))); }) - num(sy_63429)); f10020(t136893, ((({ double t136892 = (num(y02_63438) - num(get(box10_63402, NM(8), SITE(93336)))); (t136892 - num(get(box10_63402, NM(197), SITE(93337)))); }) / m3_63430) - 1.0), HH2_63432); });
if (less(Value(Y_63439), ({ Value t136894 = get(here3_63407, NM(40), SITE(93338)); add(t136894, Value((num(g_63410) * (X_63436 - num(own9_63409))))); }), 0)) {
return null;
}
(void)({ const Value t136896 = ({ const Value t136895[] = {Value(Y_63439), z_63424}; call(PY_63406, undefined, t136895, uint32_t(2)); }); set(o_63415, NM(8), t136896, SITE(93339)); t136896; });
return (({ Value t136897 = get(o_63415, NM(8), SITE(93340)); less(t136897, Value((num(get(box10_63402, NM(8), SITE(93341))) - 20.0)), 0); }) ? null : o_63415);
}
// tube 53214
Value w10043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63757 = c[0]; Value s2_63758 = c[1]; Value w_63759 = c[2]; 
(void)({ const Value t137379 = self; ({ const Value t137380[] = {q2_63757, G.INK4_1680, add(w_63759, Value((1.6 / num(get(self, NM(158), SITE(93682))))))}; invoke(t137379, NM(198), SITE(93683), t137380, uint32_t(3)); }); });
(void)({ const Value t137381 = self; ({ const Value t137382[] = {q2_63757, s2_63758, w_63759}; invoke(t137381, NM(198), SITE(93684), t137382, uint32_t(3)); }); });
return undefined;
}
// function 53734
Value w10097(const Call& c) { (void)c;   const Value s2_63972 = c.fn->held_()[0];  Value p2_63976 = c[0]; 
Value q2_63977 = ({ const Value t137974 = get(s2_63972, NM(2477), SITE(94019)); !t137974.none() ? t137974 : Value(0.7); }); Value u_63978 = get(s2_63972, NM(147), SITE(94020));
(void)({ const Value t137975 = p2_63976; ({ const Value t137976[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7136), Value(0.0)}; invoke(t137975, NM(152), SITE(94021), t137976, uint32_t(6)); }); });
(void)({ const Value t137977 = p2_63976; ({ const Value t137978[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7137), Value(0.0)}; invoke(t137977, NM(152), SITE(94022), t137978, uint32_t(6)); }); });
(void)({ const Value t137979 = p2_63976; ({ const Value t137980[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7138), Value(0.0)}; invoke(t137979, NM(152), SITE(94023), t137980, uint32_t(6)); }); });
{ double n3_63983 = 0.0;
for (; (n3_63983 < 9.0); (n3_63983 = (n3_63983 + 1.0))) {
{
double X_63984 = ((0.05 + Jmod((Jmod(({ double t137982 = (n3_63983 * 0.06); (t137982 - (num(u_63978) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t137983 = p2_63976; ({ const Value t137984[] = {Value(X_63984), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_63983) & i32(1.0))) ? TX(1682) : TX(1679)), Value(0.0)}; invoke(t137983, NM(152), SITE(94024), t137984, uint32_t(6)); }); });
}
} }
(void)({ const Value t137985 = p2_63976; ({ const Value t137986[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7139), Value(0.006)}; invoke(t137985, NM(198), SITE(94025), t137986, uint32_t(3)); }); });
double a2_63979 = (0.16 + (0.03 * std::sin((num(u_63978) * 0.7)))); double b_63980 = (0.15 + (0.04 * std::sin(((num(u_63978) * 0.53) + 1.0))));
(void)({ const Value t137987 = p2_63976; ({ const Value t137988[] = {({ const Value t137989 = get(s2_63972, NM(121), SITE(94026)); !t137989.none() ? t137989 : Value(36.0); }), Value(b_63980), Value(0.2), Value(0.055), made(SHAPE(1616), {({ const Value t137990 = get(s2_63972, NM(3008), SITE(94027)); !t137990.none() ? t137990 : Value(0.0); }), Value(1.0), Value(((-num(u_63978)) * 30.0))})}; invoke(t137987, NM(957), SITE(94028), t137988, uint32_t(5)); }); });
(void)({ const Value t137991 = p2_63976; ({ const Value t137992[] = {({ const Value t137993 = get(s2_63972, NM(120), SITE(94029)); !t137993.none() ? t137993 : Value(0.0); }), Value(a2_63979), Value(0.125), Value(0.068), made(SHAPE(1616), {({ const Value t137994 = get(s2_63972, NM(2930), SITE(94030)); !t137994.none() ? t137994 : Value(0.0); }), Value(1.0), Value(((-num(u_63978)) * 30.0))})}; invoke(t137991, NM(957), SITE(94031), t137992, uint32_t(5)); }); });
if (truthy(get(s2_63972, NM(119), SITE(94032)))) {
{
(void)({ const Value t137995 = p2_63976; ({ const Value t137996[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7140), Value(0.0)}; invoke(t137995, NM(152), SITE(94033), t137996, uint32_t(6)); }); });
(void)({ const Value t137997 = p2_63976; ({ const Value t137998[] = {get(s2_63972, NM(119), SITE(94034)), Value(0.16), Value(0.355), Value(0.036), TX(1513)}; invoke(t137997, NM(147), SITE(94035), t137998, uint32_t(5)); }); });
}
}
double bad_63981 = (1.0 - num(q2_63977));
{ double n3_63985 = 0.0;
for (; (n3_63985 < (70.0 * bad_63981)); (n3_63985 = (n3_63985 + 1.0))) {
{
double r_63986 = Jmod(std::fabs((std::sin(({ double t138000 = (n3_63985 * 91.7); (t138000 + (std::floor((num(u_63978) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_63987 = Jmod(std::fabs((std::sin(({ double t138001 = (n3_63985 * 47.3); (t138001 + (std::floor((num(u_63978) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t138002 = p2_63976; ({ const Value t138003[] = {Value((0.05 + (r_63986 * 0.39))), Value((0.095 + (z_63987 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_63985) & i32(1.0))) ? TX(7141) : TX(7142)), Value(0.0)}; invoke(t138002, NM(152), SITE(94036), t138003, uint32_t(6)); }); });
}
} }
double y_63982 = (0.095 + (0.31 - Jmod((num(u_63978) * (0.05 + (0.2 * bad_63981))), 0.31)));
(void)({ const Value t138004 = p2_63976; ({ const Value t138005[] = {Value(0.05), Value(y_63982), Value(0.39), Value((0.02 + (0.03 * bad_63981))), TX(5449), Value(0.0)}; invoke(t138004, NM(152), SITE(94037), t138005, uint32_t(6)); }); });
if (less(get(p2_63976, NM(158), SITE(94038)), Value(55.0), 1)) {
{ double n3_63988 = 0.0;
for (; (n3_63988 < 15.0); (n3_63988 = (n3_63988 + 1.0))) {
(void)({ const Value t138007 = p2_63976; ({ const Value t138008[] = {Value(0.05), Value((0.1 + (n3_63988 * 0.0205))), Value(0.39), Value(0.006), TX(532), Value(0.0)}; invoke(t138007, NM(152), SITE(94039), t138008, uint32_t(6)); }); });
} }
}
return undefined;
}
// rng 53964
Value w10135(const Call& c) { (void)c;     Box* s2_64096 = box(c[0]); 
return Value(function(w10136, "", 0, {Value(reinterpret_cast<uint64_t>(s2_64096), 0)}, 2));
}
// plume 54858
Value w10208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_64303 = c[0]; Value X_64304 = c[1]; Value z_64305 = c[2]; Value v_64306 = c[3]; Value ds_64307 = c[4]; Value much2_64308 = c[5]; Value col_64309 = c[6]; Value dir_64310 = c[7]; Value wide4_64311 = c[8]; Value first3_64312 = c[9]; 
Value rnd5_64313 = get(self, NM(1295), SITE(94460)); double a2_64314 = std::fabs(num(v_64306)); double q2_64315 = (num(({ const Value t138770[] = {Value(((a2_64314 - 2.0) / 13.0))}; call(G.clamp10_1789, undefined, t138770, uint32_t(1)); })) * num(much2_64308)); Value e_64316 = ({ const Value t138773 = ({ const Value t138771 = get(self, NM(2804), SITE(94461)); ({ const Value t138772[] = {add(TX(2440), who4_64303)}; invoke(t138771, NM(191), SITE(94462), t138772, uint32_t(1)); }); }); truthy(t138773) ? t138773 : listed({call(rnd5_64313, undefined, nullptr, uint32_t(0)), call(rnd5_64313, undefined, nullptr, uint32_t(0))}); });
if ((q2_64315 <= 0.0)) {
return undefined;
}
(void)({ const Value t138774 = e_64316; const Value t138775 = Value(0.0); const Value t138776 = element(t138774, t138775); const Value t138777 = add(t138776, Value(((3.2 * num(ds_64307)) * q2_64315))); put(t138774, t138775, t138777); t138777; });
(void)({ const Value t138778 = e_64316; const Value t138779 = Value(1.0); const Value t138780 = element(t138778, t138779); const Value t138781 = add(t138780, Value((((0.42 + (6.0 / Jmax(12.0, a2_64314))) * num(ds_64307)) * q2_64315))); put(t138778, t138779, t138781); t138781; });
(void)({ const Value t138782 = get(self, NM(2804), SITE(94463)); ({ const Value t138783[] = {add(TX(2440), who4_64303), e_64316}; invoke(t138782, NM(194), SITE(94464), t138783, uint32_t(2)); }); });
Value put7_64318 = Value(function(w10210, "put7", 1, {X_64304, dir_64310, rnd5_64313, ds_64307, col_64309, self}, 2));
{ double n3_64322 = f10209(0.0, e_64316, rnd5_64313);
for (; (({ const double t138785 = n3_64322; n3_64322 = (t138785 - 1.0); t138785; }) > 0.0); ) {
(void)({ const Value t138786[] = {made(SHAPE(1621), {add(z_64305, Value(({ double t138787 = ((less(call(rnd5_64313, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_64311)); (t138787 * (0.8 + (0.5 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_64306) * (0.1 + (0.25 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))), Value(({ double t138789 = (0.5 + (0.9 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))); (t138789 * num(({ const Value t138788[] = {Value((a2_64314 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1789, undefined, t138788, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_64314)) * (0.7 + (0.5 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_64314)), Value(1.6)})}; call(put7_64318, undefined, t138786, uint32_t(1)); });
} }
if (!truthy(first3_64312)) {
{ double n3_64323 = f10209(1.0, e_64316, rnd5_64313);
for (; (({ const double t138791 = n3_64323; n3_64323 = (t138791 - 1.0); t138791; }) > 0.0); ) {
(void)({ const Value t138792[] = {made(SHAPE(1621), {add(z_64305, Value((((num(call(rnd5_64313, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_64311)) * 2.4))), Value((num(v_64306) * (0.12 + (0.2 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_64314)), Value((2.0 + (1.2 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))})}; call(put7_64318, undefined, t138792, uint32_t(1)); });
} }
}
return undefined;
}
// function 55700
Value w10247(const Call& c) { Globals& G = *now_; (void)c;      
Value i_64580 = ({ const Value t139240 = G.SE_1807; ({ const Value t139241[] = {Value(G.NOON_1837)}; invoke(t139240, NM(372), SITE(94775), t139241, uint32_t(1)); }); }); double j_64581 = (num(i_64580) * 3.0);
return listed({element(G.LUX_1813, (j_64581 + 1.0)), element(G.LUX_1813, (j_64581 + 2.0)), ({ Value t139242 = G.SUN_1812; element(t139242, ((num(i_64580) * 12.0) + 1.0)); }), ({ Value t139243 = G.SUN_1812; element(t139243, ((num(i_64580) * 12.0) + 2.0)); })});
}
// function 55723
Value w10251(const Call& c) { (void)c;     Value r_64587 = c[0]; 
return element(r_64587, 0.0);
}
// function 57103
Value w10348(const Call& c) { (void)c;   Box* l_65135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_65139 = c[0]; Value b_65140 = c[1]; 
return Value(less(lengthOf(({ const Value t140427 = l_65135->v; ({ const Value t140428[] = {a3_65139, b_65140}; invoke(t140427, NM(1380), SITE(95519), t140428, uint32_t(2)); }); }), SITE(95520)), Value(0.0), 1));
}
// function 62250
Value w10397(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_65510 = c.fn->held_()[0]; const Value l_65511 = c.fn->held_()[1]; const Value d_65509 = c.fn->held_()[2]; const Value i_65494 = c.fn->held_()[3];  const Value t141452 = listOf(c[0]); Value a2_65517 = element(t141452, 0.0); Value b_65518 = element(t141452, 1.0); Value e_65519 = c[1]; 
const Value t141454 = listOf(element(at15_65510, ({ double t141453 = (num(lengthOf(at15_65510, SITE(96103))) - 1.0); Jmin(t141453, num(add(e_65519, Value(1.0)))); }))); Value a22_65520 = element(t141454, 0.0); Value b2_65521 = element(t141454, 1.0);
{ double q2_65522 = 0.0;
for (; (q2_65522 < 4.0); (q2_65522 = (q2_65522 + 1.0))) {
{
double u_65523 = (q2_65522 / 4.0);
(void)({ const Value t141456 = l_65511; ({ const Value t141457[] = {listed({Value((num(d_65509) * num(({ Value t141461 = ({ const Value t141458[] = {a2_65517, a22_65520, Value(u_65523)}; call(G.mix3_225, undefined, t141458, uint32_t(3)); }); add(t141461, Value((9.0 * (num(({ const Value t141459[] = {get(i_65494, NM(131), SITE(96104)), Value(({ double t141460 = (num(e_65519) * 4.0); (t141460 + q2_65522); })), d_65509}; call(G.hash_228, undefined, t141459, uint32_t(3)); })) - 0.5)))); })))), ({ Value t141465 = ({ const Value t141462[] = {b_65518, b2_65521, Value(u_65523)}; call(G.mix3_225, undefined, t141462, uint32_t(3)); }); add(t141465, Value((less(b_65518, Value(0.0), 1) ? (26.0 * (num(({ const Value t141463[] = {get(i_65494, NM(131), SITE(96105)), Value(({ double t141464 = (num(e_65519) * 4.0); (t141464 + q2_65522); })), add(d_65509, Value(7.0))}; call(G.hash_228, undefined, t141463, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t141456, NM(2), SITE(96106), t141457, uint32_t(1)); }); });
}
} }
return undefined;
}
// has 62682
Value w10439(const Call& c) { (void)c;     Value R4_65802 = c[0]; 
return get(R4_65802, NM(1534), SITE(96576));
}
// open2 63019
Value w10476(const Call& c) { (void)c;     Value e_65978 = c[0]; 
return Value((less(get(e_65978, NM(347), SITE(96911)), Value(0.25), 0) && less(get(e_65978, NM(218), SITE(96912)), Value(0.6), 0)));
}
// function 63154
Value w10506(const Call& c) { (void)c;     Value R4_66125 = c[0]; 
return Value((truthy(get(R4_66125, NM(1885), SITE(97060))) ? 1.0 : 0.0));
}
// function 63639
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value e_66264 = c[0]; 
return ({ const Value t143169 = ({ const Value t143168[] = {e_66264}; call(G.open3_2031, undefined, t143168, uint32_t(1)); }); !truthy(t143169) ? t143169 : Value(less(get(get(e_66264, NM(145), SITE(97217)), NM(40), SITE(97218)), Value(2150.0), 0)); });
}
// open4 64157
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value e_66567 = c[0]; 
return ({ const Value t143832 = ({ const Value t143830[] = {e_66567}; call(G.warm7_2056, undefined, t143830, uint32_t(1)); }); !truthy(t143832) ? t143832 : ({ const Value t143831[] = {e_66567}; call(G.day3_2058, undefined, t143831, uint32_t(1)); }); });
}
// bigboards 65702
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_67161 = c[0]; Value i_67162 = c[1]; Value T5_67163 = c[2]; 
const Value t145531 = T5_67163; needObject(t145531); Value r_67164 = get(t145531, NM(152), SITE(98591)); Value P15_67165 = ({ const Value t145532[] = {K_67161, get(T5_67163, NM(108), SITE(98592)), add(get(T5_67163, NM(8), SITE(98593)), Value(1.0)), get(T5_67163, NM(250), SITE(98594)), get(T5_67163, NM(48), SITE(98595))}; call(G.pen4_2081, undefined, t145532, uint32_t(5)); }); Value mat5_67166 = ({ const Value t145533[] = {K_67161}; call(G.near5_2079, undefined, t145533, uint32_t(1)); }); Value l_67167 = get(get(get(get(K_67161, NM(144), SITE(98596)), NM(78), SITE(98597)), NM(1462), SITE(98598)), NM(3053), SITE(98599));
(void)({ const double t145534 = 1.0; set(get(K_67161, NM(154), SITE(98600)), NM(177), Value(t145534), SITE(98601)); t145534; });
{ double j_67168 = 0.0;
for (; (j_67168 < 3.0); (j_67168 = (j_67168 + 1.0))) {
{
double a2_67169 = ((-30.0) + (j_67168 * 28.0)); Value col_67170 = ({ Value t145537 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t145537, double(i32((num(({ const Value t145536[] = {Value(j_67168)}; call(r_67164, undefined, t145536, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_67171 = less(({ Value t145538 = element(col_67170, 0.0); add(t145538, element(col_67170, 1.0)); }), Value(330.0), 1); Value t_67172 = element(l_67167, ({ Value t145540 = ({ Value t145539 = get(i_67162, NM(131), SITE(98602)); add(t145539, Value((j_67168 * 3.0))); }); Jmod(num(t145540), num(lengthOf(l_67167, SITE(98603)))); })); bool old3_67173 = less(({ const Value t145541[] = {Value((10.0 + j_67168))}; call(r_67164, undefined, t145541, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t145542 = P15_67165; ({ const Value t145543[] = {listed({listed({listed({Value((a2_67169 - 4.0)), Value(0.0)}), listed({Value((a2_67169 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_67169 + 4.0)), Value(0.0)}), listed({Value((a2_67169 + 4.0)), Value(3.0)})})}), ({ const Value t145544[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_67166, undefined, t145544, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T5_67163, NM(250), SITE(98604))))))}; invoke(t145542, NM(261), SITE(98605), t145543, uint32_t(3)); }); });
(void)({ const Value t145545 = P15_67165; ({ const Value t145546[] = {Value((a2_67169 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t145547[] = {(old3_67173 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_67170)}; call(mat5_67166, undefined, t145547, uint32_t(1)); })}; invoke(t145545, NM(107), SITE(98606), t145546, uint32_t(5)); }); });
if (old3_67173) {
{
(void)({ const Value t145548 = P15_67165; ({ const Value t145549[] = {listed({listed({Value((a2_67169 - 8.0)), Value(3.0)}), listed({Value((a2_67169 - 8.0)), Value(6.0)}), listed({Value((a2_67169 - 5.0)), Value(5.2)}), listed({Value((a2_67169 - 4.4)), Value(3.0)})}), ({ const Value t145550[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_67166, undefined, t145550, uint32_t(1)); }), Value(false)}; invoke(t145548, NM(260), SITE(98607), t145549, uint32_t(3)); }); });
(void)({ const Value t145551 = P15_67165; ({ const Value t145552[] = {TX(7509), Value(a2_67169), Value(5.1), Value(1.3), ({ const Value t145553 = K_67161; ({ const Value t145554[] = {G.BLACK8_2076, Value(0.4)}; invoke(t145553, NM(248), SITE(98608), t145554, uint32_t(2)); }); })}; invoke(t145551, NM(37), SITE(98609), t145552, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t145555 = P15_67165; ({ const Value t145556[] = {t_67172, Value(a2_67169), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_67172, SITE(98610)))))), ({ const Value t145557 = K_67161; ({ const Value t145558[] = {(lightc_67171 ? G.BLACK8_2076 : G.WHITE10_2074), Value(0.9)}; invoke(t145557, NM(248), SITE(98611), t145558, uint32_t(2)); }); })}; invoke(t145555, NM(37), SITE(98612), t145556, uint32_t(5)); }); });
if (less(({ const Value t145559[] = {Value((20.0 + j_67168))}; call(r_67164, undefined, t145559, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145560 = P15_67165; ({ const Value t145561[] = {({ Value t145563 = listed({TX(7510), TX(7511), TX(1884)}); element(t145563, double(i32((num(({ const Value t145562[] = {Value((30.0 + j_67168))}; call(r_67164, undefined, t145562, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_67169), Value(3.6), Value(0.85), ({ const Value t145564 = K_67161; ({ const Value t145565[] = {(lightc_67171 ? G.BLACK8_2076 : G.WHITE10_2074), Value(0.7)}; invoke(t145564, NM(248), SITE(98613), t145565, uint32_t(2)); }); })}; invoke(t145560, NM(37), SITE(98614), t145561, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_67161, NM(186), SITE(98615)), NM(218), SITE(98616)), Value(0.01), 1)) {
for (Walk t145566(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t145566.next();) { Value e_67174 = t145566.now();
{
(void)({ Value t145570 = get(K_67161, NM(154), SITE(98620)); ({ const Value t145569 = ({ const Value t145567 = K_67161; ({ const Value t145568[] = {G.WARM11_2075, get(get(K_67161, NM(186), SITE(98617)), NM(218), SITE(98618))}; invoke(t145567, NM(248), SITE(98619), t145568, uint32_t(2)); }); }); set(t145570, NM(25), t145569, SITE(98621)); t145569; }); });
(void)({ const Value t145571 = get(K_67161, NM(154), SITE(98622)); ({ const Value t145572[] = {({ const Value t145573 = P15_67165; ({ const Value t145574[] = {add(Value(a2_67169), e_67174)}; invoke(t145573, NM(108), SITE(98623), t145574, uint32_t(1)); }); }), ({ const Value t145575 = P15_67165; ({ const Value t145576[] = {Value(2.7)}; invoke(t145575, NM(256), SITE(98624), t145576, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t145571, NM(44), SITE(98625), t145572, uint32_t(4)); }); });
(void)({ const Value t145577[] = {K_67161, ({ const Value t145578 = P15_67165; ({ const Value t145579[] = {add(Value(a2_67169), e_67174)}; invoke(t145578, NM(108), SITE(98626), t145579, uint32_t(1)); }); }), ({ const Value t145580 = P15_67165; ({ const Value t145581[] = {Value(3.6)}; invoke(t145580, NM(256), SITE(98627), t145581, uint32_t(1)); }); }), Value((3.4 * num(get(T5_67163, NM(250), SITE(98628))))), G.WARM11_2075, Value((0.3 * num(get(get(K_67161, NM(186), SITE(98629)), NM(218), SITE(98630)))))}; call(G.glow2_2082, undefined, t145577, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// group5 66460
Value w10830(const Call& c) { (void)c;     Value l_67692 = c[0]; 
return ({ const Value t146832 = global(NM(50), SITE(99467)); ({ const Value t146833[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {l_67692})}; invoke(t146832, NM(443), SITE(99468), t146833, uint32_t(2)); }); });
}
// utah 66492
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67721 = c[0]; 
Value l_67722 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_67723 = 0.0;
for (; (e_67723 <= 16.0); (e_67723 = (e_67723 + 1.0))) {
{
double a2_67724 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_67723 / 16.0)))); double r_67725 = (0.8 + (0.3 * num(({ const Value t146874[] = {s2_67721, Value(e_67723)}; call(G.hash_228, undefined, t146874, uint32_t(2)); }))));
(void)({ const Value t146875 = l_67722; ({ const Value t146876[] = {listed({Value(((std::cos(a2_67724) * 0.42) * r_67725)), Value((0.52 + ((std::sin(a2_67724) * 0.48) * r_67725)))})}; invoke(t146875, NM(2), SITE(99477), t146876, uint32_t(1)); }); });
}
} }
(void)({ const Value t146877 = l_67722; ({ const Value t146878[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t146877, NM(2), SITE(99478), t146878, uint32_t(2)); }); });
return l_67722;
}
// function 67068
Value w10865(const Call& c) { Globals& G = *now_; (void)c;   const Value p_67829 = c.fn->held_()[0]; const Value T5_67828 = c.fn->held_()[1];  Value K2_67834 = c[0]; 
return ({ const Value t147081 = global(NM(50), SITE(99591)); ({ const Value t147082[] = {f128(K2_67834, made(SHAPE(38), {get(p_67829, NM(7), SITE(99592)), get(p_67829, NM(8), SITE(99593)), get(T5_67828, NM(250), SITE(99594)), ({ const Value t147083[] = {K2_67834, get(T5_67828, NM(133), SITE(99595))}; call(G.near23_2012, undefined, t147083, uint32_t(2)); }), get(T5_67828, NM(254), SITE(99596)), get(T5_67828, NM(152), SITE(99597))}), undefined), made(SHAPE(447), {K2_67834})}; invoke(t147081, NM(443), SITE(99598), t147082, uint32_t(2)); }); });
}
// day4 67283
Value w10879(const Call& c) { (void)c;     Value e_67877 = c[0]; 
return Value(less(get(e_67877, NM(218), SITE(99654)), Value(0.6), 0));
}
// species 68195
Value w10924(const Call& c) { (void)c;     Value r_67978 = c[0]; 
return (less(r_67978, Value(0.5), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_67978, Value(0.72), 0) ? listed({TX(7825), Value(2.0), Value(4.6)}) : (less(r_67978, Value(0.86), 0) ? listed({TX(7621), Value(0.6), Value(1.4)}) : listed({TX(114), Value(0.7), Value(2.8)}))));
}
// stampmill 68510
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_68230 = c[0]; Value i_68231 = c[1]; Value T5_68232 = c[2]; 
Value P15_68233 = ({ const Value t147789[] = {K_68230, T5_68232, made(SHAPE(209), {Value((less(({ const Value t147790 = T5_68232; ({ const Value t147791[] = {Value(1.0)}; invoke(t147790, NM(152), SITE(99991), t147791, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147789, uint32_t(3)); });
(void)({ const Value t147792 = P15_68233; ({ const Value t147793[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t147794 = K_68230; ({ const Value t147795[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t147794, NM(296), SITE(99992), t147795, uint32_t(2)); }); })}; invoke(t147792, NM(260), SITE(99993), t147793, uint32_t(2)); }); });
(void)({ const Value t147796[] = {K_68230, P15_68233, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2246, undefined, t147796, uint32_t(5)); });
{ double e_68234 = 0.0;
for (; (e_68234 < 4.0); (e_68234 = (e_68234 + 1.0))) {
{
double a2_68235 = ((-20.0) + (e_68234 * 9.0)); double b_68236 = (1.0 + (e_68234 * 5.0));
(void)({ const Value t147798 = P15_68233; ({ const Value t147799[] = {Value(a2_68235), Value((b_68236 - 2.0)), Value(10.0), Value(8.0), ({ Value t147800 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t147800, e_68234); })}; invoke(t147798, NM(107), SITE(99994), t147799, uint32_t(5)); }); });
(void)({ const Value t147801 = P15_68233; ({ const Value t147802[] = {listed({listed({Value((a2_68235 - 0.8)), Value((b_68236 + 5.0))}), listed({Value((a2_68235 - 0.8)), Value((b_68236 + 5.4))}), listed({Value((a2_68235 + 10.6)), Value((b_68236 + 8.8))}), listed({Value((a2_68235 + 10.6)), Value((b_68236 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t147801, NM(260), SITE(99995), t147802, uint32_t(2)); }); });
if (less(get(P15_68233, NM(250), SITE(99996)), Value(1.6), 1)) {
(void)({ const Value t147803 = P15_68233; ({ const Value t147804[] = {({ const Value t147805 = global(NM(169), SITE(99997)); ({ const Value t147806[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w10968, "", 2, {Value(a2_68235), Value(b_68236)}, 2))}; invoke(t147805, NM(125), SITE(99998), t147806, uint32_t(2)); }); }), ({ const Value t147807 = K_68230; ({ const Value t147808[] = {G.BLACK2_423, Value(0.2)}; invoke(t147807, NM(248), SITE(99999), t147808, uint32_t(2)); }); }), Value(0.6)}; invoke(t147803, NM(261), SITE(100000), t147804, uint32_t(3)); }); });
}
(void)({ const Value t147809 = P15_68233; ({ const Value t147810[] = {Value((a2_68235 + 2.0)), Value((b_68236 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t147811 = get(i_68231, NM(131), SITE(100001)); add(t147811, Value(e_68234)); }), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t147809, NM(269), SITE(100002), t147810, uint32_t(10)); }); });
}
} }
(void)({ const Value t147812 = P15_68233; ({ const Value t147813[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147812, NM(260), SITE(100003), t147813, uint32_t(2)); }); });
(void)({ const Value t147814 = P15_68233; ({ const Value t147815[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t147814, NM(261), SITE(100004), t147815, uint32_t(3)); }); });
(void)({ const Value t147816 = P15_68233; ({ const Value t147817[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t147816, NM(246), SITE(100005), t147817, uint32_t(4)); }); });
(void)({ const Value t147818 = P15_68233; ({ const Value t147819[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2237}; invoke(t147818, NM(107), SITE(100006), t147819, uint32_t(5)); }); });
return undefined;
}
// function 68641
Value w10980(const Call& c) { (void)c;     Value v_68320 = c[0]; 
return Value((num(v_68320) * 0.93));
}
// castlepark 68762
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_68390 = c[0]; Value i_68391 = c[1]; Value T5_68392 = c[2]; 
Value P15_68393 = ({ const Value t148261[] = {K_68390, T5_68392}; call(G.kit3_2233, undefined, t148261, uint32_t(2)); }); Value W9_68394 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t148262 = P15_68393; ({ const Value t148263[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_68394}; invoke(t148262, NM(107), SITE(100281), t148263, uint32_t(5)); }); });
(void)({ const Value t148264 = P15_68393; ({ const Value t148265[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_68391, NM(131), SITE(100282))}; invoke(t148264, NM(269), SITE(100283), t148265, uint32_t(9)); }); });
for (Walk t148266(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t148266.next();) { const Value t148267 = listOf(t148266.now()); Value a2_68399 = element(t148267, 0.0); Value w_68400 = element(t148267, 1.0); Value h4_68401 = element(t148267, 2.0); Value q2_68402 = element(t148267, 3.0);
{
(void)({ const Value t148268 = P15_68393; ({ const Value t148269[] = {a2_68399, Value((-20.0)), w_68400, add(h4_68401, Value(20.0)), W9_68394}; invoke(t148268, NM(107), SITE(100284), t148269, uint32_t(5)); }); });
(void)({ const Value t148270 = P15_68393; ({ const Value t148271[] = {add(a2_68399, Value((num(w_68400) * 0.66))), Value(0.0), Value((num(w_68400) * 0.34)), h4_68401, Value(0.14)}; invoke(t148270, NM(266), SITE(100285), t148271, uint32_t(5)); }); });
(void)({ const Value t148272 = P15_68393; ({ const Value t148273[] = {add(a2_68399, Value((num(w_68400) * 0.3))), Value((num(h4_68401) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_68400) * 0.4)), Value(4.0), add(get(i_68391, NM(131), SITE(100286)), a2_68399), made(SHAPE(453), {Value(1.0)})}; invoke(t148272, NM(269), SITE(100287), t148273, uint32_t(10)); }); });
(void)({ const Value t148274 = P15_68393; ({ const Value t148275[] = {Value((num(a2_68399) - 0.7)), Value((num(h4_68401) - 1.4)), add(w_68400, Value(1.4)), Value(1.6), W9_68394}; invoke(t148274, NM(107), SITE(100288), t148275, uint32_t(5)); }); });
(void)({ const Value t148276 = P15_68393; ({ const Value t148277[] = {listed({listed({Value((num(a2_68399) - 1.0)), h4_68401}), listed({add(a2_68399, Value((num(w_68400) / 2.0))), add(h4_68401, Value(17.0))}), listed({add(add(a2_68399, w_68400), Value(1.0)), h4_68401})}), q2_68402}; invoke(t148276, NM(260), SITE(100289), t148277, uint32_t(2)); }); });
(void)({ const Value t148278 = P15_68393; ({ const Value t148279[] = {listed({listed({a2_68399, Value(0.0)}), listed({a2_68399, h4_68401}), listed({add(a2_68399, w_68400), h4_68401}), listed({add(a2_68399, w_68400), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t148278, NM(267), SITE(100290), t148279, uint32_t(3)); }); });
}
}
Value l_68396 = Value(array()); Value s2_68397 = Value(array());
{ double a2_68404 = (-64.0);
for (; (a2_68404 <= 64.0); (void)(a2_68404 = (a2_68404 + 2.0))) {
(void)({ const Value t148281 = l_68396; ({ const Value t148282[] = {listed({Value(a2_68404), Value(f10990(a2_68404))})}; invoke(t148281, NM(2), SITE(100291), t148282, uint32_t(1)); }); });
} }
{ double a2_68405 = (-64.0);
for (; (a2_68405 <= 64.0); (void)(a2_68405 = (a2_68405 + 6.0))) {
(void)({ const Value t148284 = s2_68397; ({ const Value t148285[] = {listed({listed({Value(a2_68405), Value((-10.0))}), listed({Value(a2_68405), Value(f10990(a2_68405))})})}; invoke(t148284, NM(2), SITE(100292), t148285, uint32_t(1)); }); });
} }
(void)({ const Value t148286 = P15_68393; ({ const Value t148287[] = {s2_68397, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t148286, NM(261), SITE(100293), t148287, uint32_t(3)); }); });
(void)({ const Value t148288 = P15_68393; ({ const Value t148289[] = {listed({l_68396}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_68393, NM(250), SITE(100294))))))}; invoke(t148288, NM(261), SITE(100295), t148289, uint32_t(3)); }); });
Value X_68398 = ({ const Value t148290[] = {K_68390, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_428, undefined, t148290, uint32_t(5)); });
{ double e_68406 = 0.0;
for (; (e_68406 < 5.0); (e_68406 = (e_68406 + 1.0))) {
{
double a2_68407 = (num(X_68398) - (e_68406 * 2.6));
if ((std::fabs(a2_68407) < 63.0)) {
(void)({ const Value t148292 = P15_68393; ({ const Value t148293[] = {Value(a2_68407), Value((f10990(a2_68407) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t148292, NM(107), SITE(100296), t148293, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 69604
Value w11064(const Call& c) { (void)c;     Value a2_68886 = c[0]; 
return listed({listed({a2_68886, Value(0.0)}), listed({a2_68886, Value(8.4)})});
}
// boattrailer 70382
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value K_69388 = c[0]; Value q2_69389 = c[1]; Value T5_69390 = c[2]; 
Value P15_69391 = f128(K_69388, T5_69390, undefined);
(void)({ const Value t150949[] = {K_69388, q2_69389, Value(3.6), TX(2098), Value(4.9), ({ Value t150950 = G.PAINT2_2263; element(t150950, Jmod((std::fabs(num(get(q2_69389, NM(135), SITE(101970)))) + 2.0), 7.0)); })}; call(G.lying2_2264, undefined, t150949, uint32_t(6)); });
(void)({ const Value t150951 = P15_69391; ({ const Value t150952[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_69391, NM(254), SITE(101971)), Value(1.6)}; invoke(t150951, NM(261), SITE(101972), t150952, uint32_t(3)); }); });
(void)({ const Value t150953 = P15_69391; ({ const Value t150954[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150953, NM(246), SITE(101973), t150954, uint32_t(4)); }); });
(void)({ const Value t150955 = P15_69391; ({ const Value t150956[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t150955, NM(260), SITE(101974), t150956, uint32_t(2)); }); });
(void)({ const Value t150957 = P15_69391; ({ const Value t150958[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T5_69390, NM(250), SITE(101975))))))}; invoke(t150957, NM(261), SITE(101976), t150958, uint32_t(3)); }); });
(void)({ const Value t150959 = P15_69391; ({ const Value t150960[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t150959, NM(260), SITE(101977), t150960, uint32_t(2)); }); });
if (truthy(({ const Value t150961[] = {K_69388}; call(G.out5_2256, undefined, t150961, uint32_t(1)); }))) {
(void)({ const Value t150962[] = {K_69388, q2_69389, Value(6.8), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one4_2259, undefined, t150962, uint32_t(4)); });
}
return undefined;
}
// elk 70416
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value K_69402 = c[0]; Value q2_69403 = c[1]; Value T5_69404 = c[2]; 
(void)({ const Value t150995[] = {K_69402, q2_69403, TX(1878), Value((4.0 + double(i32((num(({ const Value t150996 = T5_69404; ({ const Value t150997[] = {Value(1.0)}; invoke(t150996, NM(152), SITE(101992), t150997, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1734), {TX(1877), listed({TX(7903), TX(7904)}), TX(7905), Value(1.22)})}; call(G.flock_2269, undefined, t150995, uint32_t(6)); });
return undefined;
}
// function 70994
Value w11233(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69776 = c.fn->held_()[0]; const Value i_69777 = c.fn->held_()[1]; const Value z_69778 = c.fn->held_()[2];  const Value t151934 = listOf(c[0]); Value d_69780 = element(t151934, 0.0); Value o_69781 = element(t151934, 1.0); Value e_69782 = c[1]; 
if (equal(get(o_69781, NM(138), SITE(102594)), TX(921))) {
(void)({ const Value t151935[] = {K_69776, add(get(i_69777, NM(77), SITE(102595)), d_69780), z_69778, ({ const Value t151936 = get(o_69781, NM(139), SITE(102596)); truthy(t151936) ? t151936 : Value(1.0); }), add(get(i_69777, NM(131), SITE(102597)), e_69782)}; call(G.chair_2253, undefined, t151935, uint32_t(5)); });
}
(void)({ const Value t151937 = K_69776; ({ const Value t151938[] = {add(get(i_69777, NM(77), SITE(102598)), d_69780), z_69778, ({ Obj* t151939 = object(2); copyInto(t151939, ({ const Value t151940 = K_69776; ({ const Value t151941[] = {({ Value t151942 = get(i_69777, NM(131), SITE(102599)); add(t151942, Value((num(e_69782) * 7.0))); })}; invoke(t151940, NM(368), SITE(102600), t151941, uint32_t(1)); }); })); copyInto(t151939, o_69781); Value{t151939}; })}; invoke(t151937, NM(151), SITE(102601), t151938, uint32_t(3)); }); });
return undefined;
}
// wash3 71002
Value w11236(const Call& c) { (void)c;     Value K_69793 = c[0]; Value P15_69794 = c[1]; Value l_69795 = c[2]; Value col_69796 = c[3]; Value t151953 = c[4]; if (t151953.undef()) t151953 = Value(0.5); Value al_69797 = t151953; 
double v_69798 = (num(get(get(K_69793, NM(186), SITE(102608)), NM(218), SITE(102609))) * num(al_69797));
if ((v_69798 < 0.02)) {
return undefined;
}
Value c2_69799 = get(K_69793, NM(154), SITE(102610));
double a0_69800 = 1000000000.0; double a1_69801 = (-1000000000.0);
for (Walk t151954(l_69795); t151954.next();) { const Value t151955 = listOf(t151954.now()); Value b_69803 = element(t151955, 1.0);
{
(void)(a0_69800 = Jmin(a0_69800, Jmax(0.0, num(b_69803))));
(void)(a1_69801 = Jmax(a1_69801, num(b_69803)));
}
}
Value g_69802 = ({ const Value t151956 = c2_69799; ({ const Value t151957[] = {Value(0.0), ({ const Value t151958 = P15_69794; ({ const Value t151959[] = {Value(a0_69800)}; invoke(t151958, NM(256), SITE(102611), t151959, uint32_t(1)); }); }), Value(0.0), ({ const Value t151960 = P15_69794; ({ const Value t151961[] = {Value(a1_69801)}; invoke(t151960, NM(256), SITE(102612), t151961, uint32_t(1)); }); })}; invoke(t151956, NM(280), SITE(102613), t151957, uint32_t(4)); }); });
(void)({ const Value t151962 = g_69802; ({ const Value t151963[] = {Value(0.0), ({ const Value t151964 = K_69793; ({ const Value t151965[] = {col_69796, Value(v_69798)}; invoke(t151964, NM(248), SITE(102614), t151965, uint32_t(2)); }); })}; invoke(t151962, NM(43), SITE(102615), t151963, uint32_t(2)); }); });
(void)({ const Value t151966 = g_69802; ({ const Value t151967[] = {Value(0.5), ({ const Value t151968 = K_69793; ({ const Value t151969[] = {col_69796, Value((v_69798 * 0.55))}; invoke(t151968, NM(248), SITE(102616), t151969, uint32_t(2)); }); })}; invoke(t151966, NM(43), SITE(102617), t151967, uint32_t(2)); }); });
(void)({ const Value t151970 = g_69802; ({ const Value t151971[] = {Value(1.0), ({ const Value t151972 = K_69793; ({ const Value t151973[] = {col_69796, Value((v_69798 * 0.22))}; invoke(t151972, NM(248), SITE(102618), t151973, uint32_t(2)); }); })}; invoke(t151970, NM(43), SITE(102619), t151971, uint32_t(2)); }); });
(void)({ const Value t151974 = P15_69794; ({ const Value t151975[] = {l_69795}; invoke(t151974, NM(259), SITE(102620), t151975, uint32_t(1)); }); });
(void)({ const Value t151976 = g_69802; set(c2_69799, NM(25), t151976, SITE(102621)); t151976; });
(void)({ const Value t151977 = c2_69799; invoke(t151977, NM(176), SITE(102622), nullptr, uint32_t(0)); });
return undefined;
}
// outlets 71450
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_70073 = c[0]; Value i_70074 = c[1]; Value T5_70075 = c[2]; 
Value P15_70076 = ({ const Value t152769[] = {K_70073, T5_70075}; call(G.kit4_2275, undefined, t152769, uint32_t(2)); }); Value q2_70077 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_70078 = 0.0;
for (; (e_70078 < 6.0); (e_70078 = (e_70078 + 1.0))) {
{
double a2_70079 = ((-48.0) + (e_70078 * 16.0)); double h4_70080 = (6.0 + (2.0 * num(({ const Value t152771[] = {get(i_70074, NM(131), SITE(103077)), Value(e_70078)}; call(G.hash_228, undefined, t152771, uint32_t(2)); }))));
(void)({ const Value t152772 = P15_70076; ({ const Value t152773[] = {Value(a2_70079), Value((-3.0)), Value(16.0), Value((h4_70080 + 3.0)), element(q2_70077, Jmod(e_70078, 3.0))}; invoke(t152772, NM(107), SITE(103078), t152773, uint32_t(5)); }); });
(void)({ const Value t152774 = P15_70076; ({ const Value t152775[] = {Value((a2_70079 - 0.3)), Value(h4_70080), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t152774, NM(107), SITE(103079), t152775, uint32_t(5)); }); });
(void)({ const Value t152776 = P15_70076; ({ const Value t152777[] = {Value((a2_70079 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t152778 = get(i_70074, NM(131), SITE(103080)); add(t152778, Value(e_70078)); }), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t152776, NM(269), SITE(103081), t152777, uint32_t(10)); }); });
(void)({ const Value t152779 = P15_70076; ({ const Value t152780[] = {({ Value t152782 = listed({TX(7976), TX(7977), TX(7978), TX(2122), TX(7979), TX(7980)}); element(t152782, Jmod(num(({ double t152781 = e_70078; add(Value(t152781), get(i_70074, NM(131), SITE(103082))); })), 6.0)); }), Value((a2_70079 + 8.0)), Value((h4_70080 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t152779, NM(37), SITE(103083), t152780, uint32_t(5)); }); });
}
} }
(void)({ const Value t152783 = P15_70076; ({ const Value t152784[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t152783, NM(107), SITE(103084), t152784, uint32_t(5)); }); });
(void)({ const Value t152785 = P15_70076; ({ const Value t152786[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t152787 = P15_70076; ({ const Value t152788[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t152787, NM(264), SITE(103085), t152788, uint32_t(1)); }); })}; invoke(t152785, NM(260), SITE(103086), t152786, uint32_t(2)); }); });
for (Walk t152789(listed({listed({Value((-34.0)), TX(2098), TX(2010)}), listed({Value((-27.0)), TX(2006), TX(402), Value((-1.0))}), listed({Value((-14.0)), TX(1338), TX(7493)}), listed({Value(8.0), TX(1002), TX(405)}), listed({Value(16.0), TX(2098), TX(2007), Value((-1.0))}), listed({Value(30.0), TX(2006), TX(6632)})})); t152789.next();) { const Value t152790 = listOf(t152789.now()); Value d_70081 = element(t152790, 0.0); Value k_70082 = element(t152790, 1.0); Value paint4_70083 = element(t152790, 2.0); Value dir_70084 = element(t152790, 3.0);
(void)({ const Value t152791 = K_70073; ({ const Value t152792[] = {made(SHAPE(460), {k_70082, add(get(i_70074, NM(77), SITE(103087)), d_70081), ({ const Value t152793 = dir_70084; truthy(t152793) ? t152793 : Value(1.0); }), Value(0.0), Value(4.7), paint4_70083, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70074, NM(133), SITE(103088))) - 1.0)), Value(function(w11272, "", 1, {K_70073, i_70074}, 2))}; invoke(t152791, NM(1501), SITE(103089), t152792, uint32_t(3)); }); });
}
for (Walk t152794(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t152794.next();) { Value a2_70086 = t152794.now();
(void)({ const Value t152795[] = {P15_70076, a2_70086, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_70086)) & i32(15.0)))}; call(G.palm2_1962, undefined, t152795, uint32_t(5)); });
}
return undefined;
}
// set6 72300
Value w11313(const Call& c) { (void)c;     Value n3_70259 = c[0]; Value f3_70260 = c[1]; 
return ({ const Value t153176 = global(NM(169), SITE(103344)); ({ const Value t153177[] = {made(SHAPE(12), {n3_70259}), Value(function(w11314, "", 2, {f3_70260}, 2))}; invoke(t153176, NM(125), SITE(103345), t153177, uint32_t(2)); }); });
}
// mopane 72439
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70427 = c[0]; 
Value L3_70429 = Value(array()); Value W9_70430 = Value(array());
{ double i_70432 = 0.0;
for (; (i_70432 < 5.0); (i_70432 = (i_70432 + 1.0))) {
{
double a2_70433 = ((-0.7) + ((1.4 * i_70432) / 4.0)); double x_70434 = (std::sin(a2_70433) * 0.6); double y_70435 = (0.5 + ((0.34 * std::cos(a2_70433)) * num(f11338((3.0 + i_70432), s2_70427))));
(void)({ const Value t153378 = W9_70430; ({ const Value t153379[] = {({ const Value t153380[] = {Value(0.0), Value(0.0), Value((x_70434 * 0.8)), Value(y_70435), Value(0.016), Value(0.008)}; call(G.stick2_2310, undefined, t153380, uint32_t(6)); })}; invoke(t153378, NM(2), SITE(103387), t153379, uint32_t(1)); }); });
(void)({ const Value t153381 = L3_70429; ({ const Value t153382[] = {({ const Value t153383[] = {Value(({ double t153384 = (num(s2_70427) * 5.0); (t153384 + i_70432); })), Value(x_70434), Value((y_70435 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11338((9.0 + i_70432), s2_70427))))), Value(12.0), Value(0.2)}; call(G.lobe_2311, undefined, t153383, uint32_t(7)); })}; invoke(t153381, NM(2), SITE(103388), t153382, uint32_t(1)); }); });
}
} }
return ({ const Value t153385[] = {({ const Value t153386[] = {L3_70429, W9_70430}; call(G.many2_2309, undefined, t153386, uint32_t(2)); }), G.ball2_2315}; call(G.far3_2313, undefined, t153385, uint32_t(2)); });
}
// function 72513
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70500 = c[0]; 
return ({ const Value t153464[] = {add(s2_70500, Value(60.0)), made(SHAPE(1759), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2317, undefined, t153464, uint32_t(2)); });
}
// aloe 72513
Value w11371(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153478[] = {Value(6.0), G.aloe_2329}; call(G.set6_2308, undefined, t153478, uint32_t(2)); });
}
// shops 73634
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71245 = c[0]; Value i_71246 = c[1]; Value T5_71247 = c[2]; 
if (!truthy(({ const Value t155312[] = {K_71245, i_71246, Value((-24.0)), Value(26.0)}; call(G.wide2_2373, undefined, t155312, uint32_t(4)); }))) {
return undefined;
}
double x_71248 = (-20.0);
{ Box* e_71249 = box(Value(0.0));
for (bool t155313 = false;; t155313 = true) { if (t155313) { e_71249 = box(e_71249->v); (e_71249->v = Value((num(e_71249->v) + 1.0)));
 } if (!less(e_71249->v, Value(4.0), 0)) break;
{
Value P15_71250 = ({ const Value t155314[] = {K_71245, i_71246, T5_71247, Value(x_71248)}; call(G.at6_2372, undefined, t155314, uint32_t(4)); }); double w_71251 = ({ Value t155316 = Value(function(w11527, "", 1, {i_71246, Value(reinterpret_cast<uint64_t>(e_71249), 0)}, 2)); Value t155317 = get(T5_71247, NM(255), SITE(104555)); Value t155318 = ({ Value t155315 = get(i_71246, NM(131), SITE(104556)); add(t155315, e_71249->v); }); f2729(K_71245, P15_71250, t155316, t155317, t155318, get(i_71246, NM(77), SITE(104557))); });
(void)(x_71248 = ({ double t155321 = x_71248; (t155321 + ((w_71251 + 1.4) + (2.0 * num(({ const Value t155319 = T5_71247; ({ const Value t155320[] = {add(e_71249->v, Value(5.0))}; invoke(t155319, NM(152), SITE(104558), t155320, uint32_t(1)); }); }))))); }));
}
} }
{ double j_71253 = 0.0;
for (; (j_71253 < 5.0); (j_71253 = (j_71253 + 1.0))) {
(void)({ const Value t155323 = K_71245; ({ const Value t155324[] = {Value(({ double t155328 = ({ double t155325 = (num(get(i_71246, NM(77), SITE(104559))) - 17.0); (t155325 + (j_71253 * 8.0)); }); (t155328 + (num(({ const Value t155326 = T5_71247; ({ const Value t155327[] = {Value((30.0 + j_71253))}; invoke(t155326, NM(152), SITE(104560), t155327, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_71246, NM(133), SITE(104561))) - 1.4)), ({ Obj* t155329 = object(3); copyInto(t155329, ({ const Value t155330 = K_71245; ({ const Value t155331[] = {Value(Jmod(num(({ Value t155332 = get(i_71246, NM(131), SITE(104562)); add(t155332, Value(j_71253)); })), 71.0))}; invoke(t155330, NM(368), SITE(104563), t155331, uint32_t(1)); }); })); t155329->put(NM(138), ({ Value t155333 = listed({TX(65), TX(921), TX(63), TX(65), TX(1015)}); element(t155333, j_71253); })); t155329->put(NM(139), Value((truthy(double(i32(j_71253) & i32(1.0))) ? (-1.0) : 1.0))); Value{t155329}; })}; invoke(t155323, NM(151), SITE(104564), t155324, uint32_t(3)); }); });
} }
(void)({ const Value t155334 = K_71245; ({ const Value t155335[] = {made(SHAPE(1799), {TX(1341), add(get(i_71246, NM(77), SITE(104565)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6636), Value(0.0), Value(1.0), Value(true), TX(8053)}), Value((num(get(i_71246, NM(133), SITE(104566))) - 2.5)), get(get(K_71245, NM(144), SITE(104567)), NM(40), SITE(104568))}; invoke(t155334, NM(1501), SITE(104569), t155335, uint32_t(3)); }); });
return undefined;
}
// function 74102
Value w11570(const Call& c) { (void)c;   const Value K_71528 = c.fn->held_()[0]; const Value i_71529 = c.fn->held_()[1];   
(void)({ const Value t156321 = K_71528; ({ const Value t156322[] = {TX(8032), add(get(i_71529, NM(77), SITE(105269)), Value(4.0)), Value((num(get(i_71529, NM(133), SITE(105270))) - 2.0)), made(SHAPE(1779), {Value((-1.0)), get(K_71528, NM(148), SITE(105271))})}; invoke(t156321, NM(973), SITE(105272), t156322, uint32_t(4)); }); });
return undefined;
}
// K_ 74820
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71763 = c[0]; Value a2_71764 = c[1]; 
return ({ const Value t156963 = get(S37_71763, NM(1016), SITE(105675)); ({ const Value t156964[] = {G.BLACK10_2391, a2_71764}; invoke(t156963, NM(248), SITE(105676), t156964, uint32_t(2)); }); });
}
// function 74879
Value w11626(const Call& c) { (void)c;   const Value l_71771 = c.fn->held_()[0]; const Value S37_71770 = c.fn->held_()[1];   
return ({ const Value t156982 = l_71771; ({ const Value t156983[] = {Value(function(w11627, "", 2, {S37_71770}, 2))}; invoke(t156982, NM(21), SITE(105685), t156983, uint32_t(1)); }); });
}
// function 75509
Value w11715(const Call& c) { (void)c;   const Value f3_72075 = c.fn->held_()[0];  Value __72076 = c[0]; Value i_72077 = c[1]; 
return ({ const Value t157873[] = {add(i_72077, Value(1.0))}; call(f3_72075, undefined, t157873, uint32_t(1)); });
}
// palm 75739
Value w11741(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158153[] = {Value(8.0), ({ const Value t158154[] = {G.palm4_2445}; call(G.mid3_2458, undefined, t158154, uint32_t(1)); })}; call(G.set7_2437, undefined, t158153, uint32_t(2)); });
}
// dhows 80812
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_74723 = c[0]; Value i_74724 = c[1]; Value T5_74725 = c[2]; 
const Value t165266 = K_74723; needObject(t165266); Value c2_74726 = get(t165266, NM(154), SITE(110736));
{ double j_74727 = 0.0;
for (; (j_74727 < 2.0); (j_74727 = (j_74727 + 1.0))) {
{
double v_74728 = (2.6 - (j_74727 * 0.6)); const Value t165273 = listOf(({ const Value t165268[] = {K_74723, ({ Value t165272 = ({ Value t165271 = get(K_74723, NM(148), SITE(110737)); add(t165271, Value((130.0 * num(({ const Value t165269 = T5_74725; ({ const Value t165270[] = {Value(91.0)}; invoke(t165269, NM(152), SITE(110738), t165270, uint32_t(1)); }); }))))); }); add(t165272, Value((j_74727 * 60.0))); }), Value(v_74728), Value(160.0), Value(14.0), Value(((j_74727 * 24.0) - 12.0))}; call(G.sail_2228, undefined, t165268, uint32_t(6)); })); Value u_74729 = element(t165273, 0.0); Value off3_74730 = element(t165273, 1.0); Value h4_74731 = element(t165273, 2.0); Value z_74732 = add(Value(({ Value t165277 = get(i_74724, NM(133), SITE(110739)); (num(t165277) * (truthy(({ Value t165275; t165275 = ({ const Value t165276 = get(K_74723, NM(146), SITE(110740)); if (t165276.none()) goto L165274; get(t165276, NM(1365), SITE(110741)); }); L165274: t165275; })) ? 1.0 : (1.0 + (0.3 * j_74727)))); })), off3_74730); Value dir_74733 = ({ const Value t165278[] = {h4_74731, Value(0.3)}; call(G.broad_2229, undefined, t165278, uint32_t(2)); }); double m3_74734 = ({ Value t165279 = get(K_74723, NM(196), SITE(110742)); (num(t165279) / num(add(z_74732, get(K_74723, NM(300), SITE(110743))))); }); Value x_74735 = ({ const Value t165280 = K_74723; ({ const Value t165281[] = {add(get(i_74724, NM(77), SITE(110744)), u_74729), z_74732}; invoke(t165280, NM(311), SITE(110745), t165281, uint32_t(2)); }); }); Value y_74736 = ({ const Value t165282 = K_74723; ({ const Value t165283[] = {Value(0.0), z_74732}; invoke(t165282, NM(312), SITE(110746), t165283, uint32_t(2)); }); }); Value P15_74737 = ({ const Value t165284[] = {K_74723, x_74735, y_74736, Value(m3_74734), get(T5_74725, NM(48), SITE(110747)), dir_74733}; call(G.pen5_2429, undefined, t165284, uint32_t(6)); }); Value g_74738 = get(c2_74726, NM(45), SITE(110748));
if ((less(x_74735, Value((num(get(get(K_74723, NM(107), SITE(110749)), NM(7), SITE(110750))) - (20.0 * m3_74734))), 0) || less(x_74735, add(get(K_74723, NM(315), SITE(110751)), Value((20.0 * m3_74734))), 1))) {
continue;
}
(void)({ const double t165285 = 0.9; set(c2_74726, NM(177), Value(t165285), SITE(110752)); t165285; });
(void)({ const Value t165286[] = {K_74723, x_74735, y_74736, Value((16.0 * m3_74734)), Value((2.0 * m3_74734)), Value(0.24)}; call(G.mirrorOf_2481, undefined, t165286, uint32_t(6)); });
(void)({ const Value t165287 = P15_74737; ({ const Value t165288[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t165289 = T5_74725; ({ const Value t165290[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t165289, NM(255), SITE(110753), t165290, uint32_t(1)); }); })}; invoke(t165287, NM(501), SITE(110754), t165288, uint32_t(2)); }); });
(void)({ const Value t165291 = P15_74737; ({ const Value t165292[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t165293 = T5_74725; ({ const Value t165294[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t165293, NM(255), SITE(110755), t165294, uint32_t(1)); }); }), Value(1.0)}; invoke(t165291, NM(261), SITE(110756), t165292, uint32_t(3)); }); });
(void)({ const Value t165295 = P15_74737; ({ const Value t165296[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t165297 = T5_74725; ({ const Value t165298[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t165297, NM(255), SITE(110757), t165298, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_74734)))}; invoke(t165295, NM(261), SITE(110758), t165296, uint32_t(3)); }); });
(void)({ const Value t165299 = P15_74737; ({ const Value t165300[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t165301 = T5_74725; ({ const Value t165302[] = {(truthy(j_74727) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t165301, NM(255), SITE(110759), t165302, uint32_t(1)); }); })}; invoke(t165299, NM(501), SITE(110760), t165300, uint32_t(2)); }); });
{ double e_74739 = 0.0;
for (; (e_74739 < 3.0); (e_74739 = (e_74739 + 1.0))) {
(void)({ const Value t165304 = P15_74737; ({ const Value t165305[] = {Value(((-4.0) + (e_74739 * 2.6))), Value(2.3), Value(0.28), ({ const Value t165306 = T5_74725; ({ const Value t165307[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t165306, NM(255), SITE(110761), t165307, uint32_t(1)); }); }), Value(false)}; invoke(t165304, NM(246), SITE(110762), t165305, uint32_t(5)); }); });
} }
if (less(get(get(K_74723, NM(186), SITE(110763)), NM(218), SITE(110764)), Value(0.01), 1)) {
(void)({ const Value t165308[] = {K_74723, P15_74737, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2541, Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t165308, uint32_t(6)); });
}
(void)({ const Value t165309 = g_74738; set(c2_74726, NM(45), t165309, SITE(110765)); t165309; });
}
} }
return undefined;
}
// hills2 81353
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value X_75159 = c[0]; Value z_75160 = c[1]; Value base10_75161 = c[2]; Value k_75162 = c[3]; Value sd_75163 = c[4]; 
Value n3_75164 = ({ const Value t166427[] = {sd_75163, k_75162, X_75159, z_75160}; call(G.roll2_2585, undefined, t166427, uint32_t(4)); }); double off3_75165 = Jmax(0.0, (num(z_75160) - 45.0));
return Value((num(({ Value t166434 = ({ Value t166431 = add(base10_75161, Value(((num(({ const Value t166428[] = {Value(off3_75165), Value(10.0), Value(220.0)}; call(G.ease_227, undefined, t166428, uint32_t(3)); })) * 7.0) * num(n3_75164)))); add(t166431, Value(({ Value t166430 = ({ const Value t166429[] = {z_75160, Value(120.0), Value(1800.0)}; call(G.ease_227, undefined, t166429, uint32_t(3)); }); (num(t166430) * (16.0 + (74.0 * num(add(n3_75164, Value(0.2)))))); }))); }); add(t166434, Value(({ Value t166433 = ({ const Value t166432[] = {z_75160, Value(1500.0), Value(15000.0)}; call(G.ease_227, undefined, t166432, uint32_t(3)); }); (num(t166433) * (120.0 + (330.0 * num(n3_75164)))); }))); })) - 1.2));
}
// function 82746
Value w12206(const Call& c) { (void)c;   const Value K_75315 = c.fn->held_()[0]; const Value S37_75312 = c.fn->held_()[1];  Value e_75316 = c[0]; 
double a2_75317 = ({ double t166722 = ({ double t166721 = (num(get(K_75315, NM(148), SITE(111609))) * 0.7); (t166721 * num(get(S37_75312, NM(951), SITE(111610)))); }); (t166722 + ((num(e_75316) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_75317)))), Value((1.55 - (0.32 * std::sin(a2_75317))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_75317)))), Value((1.55 + (0.32 * std::sin(a2_75317))))})});
}
// species 83332
Value w12291(const Call& c) { (void)c;     Value r_75606 = c[0]; 
return (less(r_75606, Value(0.44), 0) ? listed({TX(8310), Value(13.0), Value(25.0)}) : (less(r_75606, Value(0.6), 0) ? listed({TX(8311), Value(11.0), Value(18.0)}) : (less(r_75606, Value(0.74), 0) ? listed({TX(8309), Value(8.0), Value(14.0)}) : (less(r_75606, Value(0.86), 0) ? listed({TX(1092), Value(2.6), Value(5.0)}) : (less(r_75606, Value(0.94), 0) ? listed({TX(7597), Value(8.0), Value(14.0)}) : listed({TX(8312), Value(1.2), Value(2.6)}))))));
}
// function 85063
Value w12399(const Call& c) { (void)c;     Value x_76199 = c[0]; 
return listed({listed({x_76199, Value(19.6)}), listed({x_76199, Value(22.0)})});
}
// function 86221
Value w12497(const Call& c) { (void)c;   const Value g_76919 = c.fn->held_()[0];   
return call(g_76919, undefined, nullptr, uint32_t(0));
}
// function 87741
Value w12609(const Call& c) { (void)c;     Value x_77625 = c[0]; 
return listed({x_77625, Value((f12601(x_77625) + 6.0))});
}
// spongeboats 87769
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K_77642 = c[0]; Value i_77643 = c[1]; Value T5_77644 = c[2]; 
Value F6_77645 = ({ const Value t173288[] = {K_77642, i_77643, T5_77644}; call(G.float_2675, undefined, t173288, uint32_t(3)); }); Value P15_77646 = ({ const Value t173289[] = {K_77642, ({ const Value t173290 = F6_77645; ({ const Value t173291[] = {Value(0.0)}; invoke(t173290, NM(108), SITE(115454), t173291, uint32_t(1)); }); }), ({ const Value t173292 = F6_77645; ({ const Value t173293[] = {Value(1.0)}; invoke(t173292, NM(256), SITE(115455), t173293, uint32_t(1)); }); }), get(F6_77645, NM(250), SITE(115456)), get(T5_77644, NM(48), SITE(115457))}; call(G.pen5_2429, undefined, t173289, uint32_t(5)); }); const Value t173294 = T5_77644; needObject(t173294); Value mat5_77647 = get(t173294, NM(255), SITE(115458)); Value r_77648 = get(t173294, NM(152), SITE(115459));
(void)({ const Value t173295 = P15_77646; ({ const Value t173296[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t173297[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_77647, undefined, t173297, uint32_t(1)); })}; invoke(t173295, NM(107), SITE(115460), t173296, uint32_t(5)); }); });
(void)({ const Value t173298 = P15_77646; ({ const Value t173299[] = {({ const Value t173300[] = {P15_77646, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2777, undefined, t173300, uint32_t(6)); }), ({ const Value t173301[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_77647, undefined, t173301, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_77646, NM(250), SITE(115461))))))}; invoke(t173298, NM(261), SITE(115462), t173299, uint32_t(3)); }); });
{ double e_77649 = 0.0;
for (; (e_77649 < 3.0); (e_77649 = (e_77649 + 1.0))) {
{
Value z_77650 = add(get(i_77643, NM(133), SITE(115463)), Value(5.0)); double X_77651 = ({ double t173303 = (num(get(i_77643, NM(77), SITE(115464))) - 17.0); (t173303 + (e_77649 * 16.5)); }); Value Q5_77652 = ({ const Value t173304[] = {K_77642, ({ const Value t173305 = K_77642; ({ const Value t173306[] = {Value(X_77651), z_77650}; invoke(t173305, NM(311), SITE(115465), t173306, uint32_t(2)); }); }), ({ const Value t173307 = K_77642; ({ const Value t173308[] = {Value((0.07 * std::sin(({ double t173309 = (num(get(K_77642, NM(148), SITE(115466))) * 0.9); (t173309 + e_77649); })))), z_77650}; invoke(t173307, NM(312), SITE(115467), t173308, uint32_t(2)); }); }), Value(({ Value t173310 = get(K_77642, NM(196), SITE(115468)); (num(t173310) / num(add(z_77650, get(K_77642, NM(300), SITE(115469))))); })), get(T5_77644, NM(48), SITE(115470)), Value((truthy(double(i32(e_77649) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2429, undefined, t173304, uint32_t(6)); }); Value blue2_77653 = ({ const Value t173311[] = {({ Value t173313 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t173313, Jmod(num(({ double t173312 = e_77649; add(Value(t173312), get(i_77643, NM(131), SITE(115471))); })), 3.0)); })}; call(mat5_77647, undefined, t173311, uint32_t(1)); });
(void)({ const Value t173314 = Q5_77652; ({ const Value t173315[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t173316[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_77647, undefined, t173316, uint32_t(1)); })}; invoke(t173314, NM(501), SITE(115472), t173315, uint32_t(2)); }); });
(void)({ const Value t173317 = Q5_77652; ({ const Value t173318[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_77653, Value(false)}; invoke(t173317, NM(501), SITE(115473), t173318, uint32_t(3)); }); });
(void)({ const Value t173319 = Q5_77652; ({ const Value t173320[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t173321[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_77647, undefined, t173321, uint32_t(1)); })}; invoke(t173319, NM(107), SITE(115474), t173320, uint32_t(5)); }); });
(void)({ const Value t173322 = Q5_77652; ({ const Value t173323[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_77653}; invoke(t173322, NM(107), SITE(115475), t173323, uint32_t(5)); }); });
(void)({ const Value t173324 = Q5_77652; ({ const Value t173325[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t173326[] = {K_77642, Value(0.3)}; call(G.glass_2745, undefined, t173326, uint32_t(2)); })}; invoke(t173324, NM(107), SITE(115476), t173325, uint32_t(5)); }); });
(void)({ const Value t173327 = Q5_77652; ({ const Value t173328[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t173329[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_77647, undefined, t173329, uint32_t(1)); }), Value(1.7)}; invoke(t173327, NM(261), SITE(115477), t173328, uint32_t(3)); }); });
(void)({ const Value t173330 = Q5_77652; ({ const Value t173331[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t173332[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_77647, undefined, t173332, uint32_t(1)); }), Value(0.9)}; invoke(t173330, NM(261), SITE(115478), t173331, uint32_t(3)); }); });
{ double k_77654 = 0.0;
for (; (k_77654 < 9.0); (k_77654 = (k_77654 + 1.0))) {
(void)({ const Value t173334 = Q5_77652; ({ const Value t173335[] = {({ const Value t173336[] = {Value(double(i32(num(({ Value t173337 = get(i_77643, NM(131), SITE(115479)); add(t173337, Value(k_77654)); }))) & i32(1023.0))), Value(((-4.2) + (k_77654 * 0.66))), Value((5.3 + (k_77654 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2443, undefined, t173336, uint32_t(7)); }), ({ const Value t173338[] = {(truthy(double(i32(k_77654) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_77647, undefined, t173338, uint32_t(1)); }), Value(false)}; invoke(t173334, NM(260), SITE(115480), t173335, uint32_t(3)); }); });
} }
}
} }
{ double e_77655 = 0.0;
for (; (e_77655 < 10.0); (e_77655 = (e_77655 + 1.0))) {
(void)({ const Value t173340 = P15_77646; ({ const Value t173341[] = {({ const Value t173342[] = {Value(e_77655), Value((18.0 + (Jmod(e_77655, 4.0) * 1.0))), Value((1.4 + (double(i32(e_77655) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2443, undefined, t173342, uint32_t(7)); }), ({ const Value t173343[] = {(truthy(double(i32(e_77655) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_77647, undefined, t173343, uint32_t(1)); })}; invoke(t173340, NM(260), SITE(115481), t173341, uint32_t(2)); }); });
} }
if (truthy(({ const Value t173344[] = {K_77642}; call(G.day13_2742, undefined, t173344, uint32_t(1)); }))) {
{
(void)({ const Value t173345[] = {K_77642, P15_77646, Value(16.0), Value(1.1), ({ const Value t173346[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_77647, undefined, t173346, uint32_t(1)); }), ({ const Value t173347[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_77647, undefined, t173347, uint32_t(1)); }), Value(0.0)}; call(G.body_2747, undefined, t173345, uint32_t(7)); });
(void)({ const Value t173348[] = {K_77642, P15_77646, Value((-22.0)), Value(1.1), ({ const Value t173349[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_77647, undefined, t173349, uint32_t(1)); }), ({ const Value t173350[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77647, undefined, t173350, uint32_t(1)); }), Value(1.0)}; call(G.body_2747, undefined, t173348, uint32_t(7)); });
}
}
(void)({ const Value t173351[] = {K_77642, P15_77646, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t173351, uint32_t(6)); });
return undefined;
}
// species 89587
Value w12774(const Call& c) { (void)c;     Value r_78393 = c[0]; 
return (less(r_78393, Value(0.4), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : (less(r_78393, Value(0.66), 0) ? listed({TX(8512), Value(3.0), Value(5.5)}) : (less(r_78393, Value(0.86), 0) ? listed({TX(2090), Value(7.0), Value(11.0)}) : listed({TX(2092), Value(7.0), Value(11.0)}))));
}
// r 90477
Value f12858(double i_78722, Value sd_78719) { Globals& G = *now_; 
return ({ const Value t175942[] = {sd_78719, Value(3.0), Value(i_78722)}; call(G.hash_228, undefined, t175942, uint32_t(3)); });
}
// column 90537
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78765 = c[0]; Value w_78766 = c[1]; Value h4_78767 = c[2]; Value sd_78768 = c[3]; 
Value l_78770 = Value(array()); double n3_78771 = 26.0;
{ double i_78774 = 0.0;
for (; (i_78774 <= n3_78771); (i_78774 = (i_78774 + 1.0))) {
(void)({ const Value t176018 = l_78770; ({ const Value t176019[] = {listed({Value((-f12867((i_78774 / n3_78771), w_78766))), Value(((num(h4_78767) * i_78774) / n3_78771))})}; invoke(t176018, NM(2), SITE(117033), t176019, uint32_t(1)); }); });
} }
{ double i_78775 = n3_78771;
for (; (i_78775 >= 0.0); (i_78775 = (i_78775 - 1.0))) {
(void)({ const Value t176021 = l_78770; ({ const Value t176022[] = {listed({Value(f12867((i_78775 / n3_78771), w_78766)), Value(((num(h4_78767) * i_78775) / n3_78771))})}; invoke(t176021, NM(2), SITE(117034), t176022, uint32_t(1)); }); });
} }
(void)({ const Value t176023 = B13_78765; ({ const Value t176024[] = {l_78770, ({ Value t176025 = G.STONE3_2884; element(t176025, Jmod(num(sd_78768), 5.0)); })}; invoke(t176023, NM(260), SITE(117035), t176024, uint32_t(2)); }); });
Value c2_78772 = get(B13_78765, NM(154), SITE(117036));
(void)({ const Value t176026 = c2_78772; invoke(t176026, NM(31), SITE(117037), nullptr, uint32_t(0)); });
(void)({ const Value t176027 = B13_78765; ({ const Value t176028[] = {l_78770}; invoke(t176027, NM(259), SITE(117038), t176028, uint32_t(1)); }); });
(void)({ const Value t176029 = c2_78772; invoke(t176029, NM(179), SITE(117039), nullptr, uint32_t(0)); });
(void)({ const Value t176030 = c2_78772; invoke(t176030, NM(305), SITE(117040), nullptr, uint32_t(0)); });
(void)({ const Value t176031 = B13_78765; ({ const Value t176032[] = {Value((-num(w_78766))), w_78766, Value(6.0), Value((num(h4_78767) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_78768, Value(0.62)}; invoke(t176031, NM(1630), SITE(117041), t176032, uint32_t(10)); }); });
{ double y_78776 = 30.0;
for (; less(Value(y_78776), h4_78767, 0); (void)(y_78776 = (y_78776 + 34.0))) {
{
(void)({ const Value t176034 = B13_78765; ({ const Value t176035[] = {Value((-num(w_78766))), Value(y_78776), Value((2.0 * num(w_78766))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t176034, NM(107), SITE(117042), t176035, uint32_t(6)); }); });
(void)({ const Value t176036 = B13_78765; ({ const Value t176037[] = {Value((-num(w_78766))), Value((y_78776 + 0.3)), Value((2.0 * num(w_78766))), Value(3.0), add(sd_78768, Value(y_78776))}; invoke(t176036, NM(71), SITE(117043), t176037, uint32_t(5)); }); });
if (truthy(get(B13_78765, NM(140), SITE(117044)))) {
(void)({ const Value t176038 = B13_78765; ({ const Value t176039[] = {Value(0.0), Value((y_78776 + 3.0)), Value((num(w_78766) * 0.8)), G.WARM20_2877, Value(0.3)}; invoke(t176038, NM(329), SITE(117045), t176039, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t176040 = B13_78765; ({ const Value t176041[] = {Value(((-num(w_78766)) * 0.7)), Value(0.0), Value((num(w_78766) * 1.4)), h4_78767, Value(0.5)}; invoke(t176040, NM(15), SITE(117046), t176041, uint32_t(5)); }); });
(void)({ const Value t176042 = c2_78772; invoke(t176042, NM(38), SITE(117047), nullptr, uint32_t(0)); });
(void)({ const Value t176043 = B13_78765; ({ const Value t176044[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_78767, ({ const Value t176045 = B13_78765; ({ const Value t176046[] = {G.COOL2_2878, Value(0.5), Value(0.16)}; invoke(t176045, NM(126), SITE(117048), t176046, uint32_t(3)); }); }), Value(0.0)}; invoke(t176043, NM(107), SITE(117049), t176044, uint32_t(6)); }); });
return undefined;
}
// r 90579
Value f12871(double q2_78800, Value sd_78793, Box* i_78795) { Globals& G = *now_; 
return ({ const Value t176085[] = {sd_78793, Value((9.0 + q2_78800)), i_78795->v}; call(G.hash_228, undefined, t176085, uint32_t(3)); });
}
// old 90789
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78965 = c[0]; Value w_78966 = c[1]; Value h4_78967 = c[2]; Value sd_78968 = c[3]; Value n3_78969 = c[4]; 
for (Walk t176381(listed({Value(0.0), Value(1.0)})); t176381.next();) { Value s2_78970 = t176381.now();
{
double W9_78972 = 7.0; double x_78973 = ((-7.1) + (num(s2_78970) * 7.15)); double H6_78974 = ({ double t176382 = (num(h4_78967) - 2.6); (t176382 - (num(f12898(1.0, sd_78968, s2_78970)) * 1.4)); }); Value wall5_78975 = ({ Value t176383 = G.PLASTER3_2907; element(t176383, std::floor((6.0 * num(f12898(2.0, sd_78968, s2_78970))))); }); Value roof5_78976 = ({ Value t176384 = G.ROOFS4_2908; element(t176384, std::floor((4.0 * num(f12898(3.0, sd_78968, s2_78970))))); }); bool timber2_78977 = less(f12898(4.0, sd_78968, s2_78970), Value(0.45), 0);
if (less(f12898(5.0, sd_78968, s2_78970), Value(0.55), 0)) {
(void)({ const Value t176385[] = {B13_78965, listed({listed({Value((x_78973 - 0.2)), Value(H6_78974)}), listed({Value((x_78973 + (W9_78972 / 2.0))), Value((H6_78974 + 3.6))}), listed({Value(((x_78973 + W9_78972) + 0.2)), Value(H6_78974)})}), roof5_78976}; call(G.tiles2_2906, undefined, t176385, uint32_t(3)); });
} else {
{
(void)({ const Value t176386 = B13_78965; ({ const Value t176387[] = {listed({listed({Value(x_78973), Value(H6_78974)}), listed({Value(x_78973), Value((H6_78974 + 1.0))}), listed({Value((x_78973 + 1.1)), Value((H6_78974 + 1.0))}), listed({Value((x_78973 + 1.1)), Value((H6_78974 + 2.0))}), listed({Value((x_78973 + 2.2)), Value((H6_78974 + 2.0))}), listed({Value((x_78973 + 2.2)), Value((H6_78974 + 3.0))}), listed({Value(((x_78973 + W9_78972) - 2.2)), Value((H6_78974 + 3.0))}), listed({Value(((x_78973 + W9_78972) - 2.2)), Value((H6_78974 + 2.0))}), listed({Value(((x_78973 + W9_78972) - 1.1)), Value((H6_78974 + 2.0))}), listed({Value(((x_78973 + W9_78972) - 1.1)), Value((H6_78974 + 1.0))}), listed({Value((x_78973 + W9_78972)), Value((H6_78974 + 1.0))}), listed({Value((x_78973 + W9_78972)), Value(H6_78974)})}), wall5_78975}; invoke(t176386, NM(260), SITE(117182), t176387, uint32_t(2)); }); });
}
}
(void)({ const Value t176388 = B13_78965; ({ const Value t176389[] = {Value(x_78973), Value(0.0), Value(W9_78972), Value(H6_78974), wall5_78975}; invoke(t176388, NM(107), SITE(117183), t176389, uint32_t(5)); }); });
(void)({ const Value t176390[] = {B13_78965, Value(((x_78973 + (W9_78972 / 2.0)) - 0.55)), Value((H6_78974 + 0.6)), Value(1.1), Value(1.2), G.WARM20_2877, Value(less(f12898(6.0, sd_78968, s2_78970), Value(0.5), 0))}; call(G.win2_2904, undefined, t176390, uint32_t(7)); });
double f3_78978 = Jmax(1.0, Jround(((H6_78974 - 3.6) / 2.9))); double hh_78979 = ((H6_78974 - 3.6) / f3_78978);
{ double i_78981 = 0.0;
for (; (i_78981 < f3_78978); (i_78981 = (i_78981 + 1.0))) {
{ double e_78982 = 0.0;
for (; (e_78982 < 3.0); (e_78982 = (e_78982 + 1.0))) {
{
double X_78983 = ((x_78973 + 0.75) + (e_78982 * 2.1)); double Y_78984 = (4.3 + (i_78981 * hh_78979));
(void)({ const Value t176393[] = {B13_78965, Value(X_78983), Value(Y_78984), Value(1.25), Value(1.5), G.WARM20_2877, Value(less(f12898(({ double t176394 = (20.0 + (i_78981 * 3.0)); (t176394 + e_78982); }), sd_78968, s2_78970), Value(0.62), 0))}; call(G.win2_2904, undefined, t176393, uint32_t(7)); });
if (!timber2_78977) {
for (Walk t176395(listed({Value((-0.55)), Value(1.32)})); t176395.next();) { Value q2_78985 = t176395.now();
(void)({ const Value t176396 = B13_78965; ({ const Value t176397[] = {add(Value(X_78983), q2_78985), Value((Y_78984 - 0.05)), Value(0.42), Value(1.6), ({ Value t176398 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t176398, std::floor((3.0 * num(f12898(7.0, sd_78968, s2_78970))))); }), Value(0.4)}; invoke(t176396, NM(107), SITE(117184), t176397, uint32_t(6)); }); });
}
}
if (less(f12898(({ double t176399 = (40.0 + (i_78981 * 3.0)); (t176399 + e_78982); }), sd_78968, s2_78970), Value(0.4), 0)) {
(void)({ const Value t176400 = B13_78965; ({ const Value t176401[] = {Value((X_78983 - 0.1)), Value((Y_78984 - 0.4)), Value(1.5), Value(0.45), add(sd_78968, Value(e_78982)), Value(1.3)}; invoke(t176400, NM(71), SITE(117185), t176401, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_78977) {
{
{ double i_78986 = 0.0;
for (; (i_78986 <= f3_78978); (i_78986 = (i_78986 + 1.0))) {
(void)({ const Value t176403 = B13_78965; ({ const Value t176404[] = {Value(x_78973), Value(((3.6 + (i_78986 * hh_78979)) - 0.1)), Value(W9_78972), Value(0.22), G.TIMBER_2909, Value(0.3)}; invoke(t176403, NM(107), SITE(117186), t176404, uint32_t(6)); }); });
} }
{ double e_78987 = 0.0;
for (; (e_78987 < 4.0); (e_78987 = (e_78987 + 1.0))) {
(void)({ const Value t176406 = B13_78965; ({ const Value t176407[] = {Value((x_78973 + (e_78987 * 2.27))), Value(3.6), Value(0.2), Value((H6_78974 - 3.6)), G.TIMBER_2909, Value(0.3)}; invoke(t176406, NM(107), SITE(117187), t176407, uint32_t(6)); }); });
} }
(void)({ const Value t176408 = B13_78965; ({ const Value t176409[] = {listed({listed({Value((x_78973 + 0.2)), Value(3.7)}), listed({Value((x_78973 + 2.0)), Value((3.6 + hh_78979))})}), G.TIMBER_2909, Value(0.18)}; invoke(t176408, NM(48), SITE(117188), t176409, uint32_t(3)); }); });
(void)({ const Value t176410 = B13_78965; ({ const Value t176411[] = {listed({listed({Value(((x_78973 + W9_78972) - 0.2)), Value(3.7)}), listed({Value(((x_78973 + W9_78972) - 2.0)), Value((3.6 + hh_78979))})}), G.TIMBER_2909, Value(0.18)}; invoke(t176410, NM(48), SITE(117189), t176411, uint32_t(3)); }); });
}
}
if (less(f12898(8.0, sd_78968, s2_78970), Value(0.5), 0)) {
{
(void)({ const Value t176412 = B13_78965; ({ const Value t176413[] = {Value(x_78973), Value(0.0), Value(W9_78972), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t176412, NM(107), SITE(117190), t176413, uint32_t(6)); }); });
{ double e_78988 = 0.0;
for (; (e_78988 < 3.0); (e_78988 = (e_78988 + 1.0))) {
{
double X_78989 = ((x_78973 + 0.5) + (e_78988 * 2.15));
(void)({ const Value t176415 = B13_78965; ({ const Value t176416[] = {listed({listed({Value(X_78989), Value(0.0)}), listed({Value(X_78989), Value(2.0)}), listed({Value(X_78989), Value(3.1), Value((X_78989 + 0.85)), Value(3.1)}), listed({Value((X_78989 + 1.7)), Value(3.1), Value((X_78989 + 1.7)), Value(2.0)}), listed({Value((X_78989 + 1.7)), Value(0.0)})}), ({ const Value t176417 = B13_78965; ({ const Value t176418[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t176417, NM(126), SITE(117191), t176418, uint32_t(3)); }); }), Value(0.6)}; invoke(t176415, NM(260), SITE(117192), t176416, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t176419 = B13_78965; ({ const Value t176420[] = {Value((x_78973 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t176421 = B13_78965; ({ const Value t176422[] = {G.WARM20_2877, Value(0.95), Value(0.45)}; invoke(t176421, NM(126), SITE(117193), t176422, uint32_t(3)); }); }), Value(0.7)}; invoke(t176419, NM(107), SITE(117194), t176420, uint32_t(6)); }); });
{ double e_78990 = 0.0;
for (; (e_78990 < 7.0); (e_78990 = (e_78990 + 1.0))) {
(void)({ const Value t176424 = B13_78965; ({ const Value t176425[] = {Value(((x_78973 + 0.7) + (e_78990 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12898((60.0 + e_78990), sd_78968, s2_78970))))), ({ const Value t176426[] = {B13_78965, ({ Value t176427 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t176427, Jmod(e_78990, 4.0)); })}; call(G.dim_2903, undefined, t176426, uint32_t(2)); }), Value(0.0)}; invoke(t176424, NM(107), SITE(117195), t176425, uint32_t(6)); }); });
} }
(void)({ const Value t176428[] = {B13_78965, Value((x_78973 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2909}; call(G.door2_2905, undefined, t176428, uint32_t(5)); });
(void)({ const Value t176429 = B13_78965; ({ const Value t176430[] = {listed({listed({Value((x_78973 + 0.3)), Value(3.1)}), listed({Value((x_78973 + 0.1)), Value(2.6)}), listed({Value((x_78973 + 4.7)), Value(2.6)}), listed({Value((x_78973 + 4.5)), Value(3.1)})}), ({ Value t176431 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t176431, std::floor((3.0 * num(f12898(9.0, sd_78968, s2_78970))))); })}; invoke(t176429, NM(260), SITE(117196), t176430, uint32_t(2)); }); });
(void)({ const Value t176432 = B13_78965; ({ const Value t176433[] = {({ const Value t176434[] = {G.OLD2_2911, add(Value((num(n3_78969) * 2.0)), s2_78970)}; call(G.nameAt_2910, undefined, t176434, uint32_t(2)); }), Value((x_78973 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_78965, NM(140), SITE(117197))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t176432, NM(37), SITE(117198), t176433, uint32_t(5)); }); });
}
}
(void)({ const Value t176435 = B13_78965; ({ const Value t176436[] = {listed({listed({Value((x_78973 + 6.7)), Value(3.0)}), listed({Value((x_78973 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t176435, NM(48), SITE(117199), t176436, uint32_t(3)); }); });
(void)({ const Value t176437 = B13_78965; ({ const Value t176438[] = {Value((x_78973 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t176439 = B13_78965; ({ const Value t176440[] = {G.WARM20_2877, Value(1.0), Value(0.7)}; invoke(t176439, NM(126), SITE(117200), t176440, uint32_t(3)); }); }), Value(0.5)}; invoke(t176437, NM(107), SITE(117201), t176438, uint32_t(6)); }); });
if (truthy(get(B13_78965, NM(140), SITE(117202)))) {
(void)({ const Value t176441 = B13_78965; ({ const Value t176442[] = {Value((x_78973 + 6.7)), Value(2.7), Value(2.0), G.WARM20_2877, Value(0.5)}; invoke(t176441, NM(329), SITE(117203), t176442, uint32_t(5)); }); });
}
}
}
return undefined;
}
// boatup 91356
Value w12964(const Call& c) { (void)c;     Value E2_79283 = c[0]; 
(void)({ const Value t177210 = E2_79283; ({ const Value t177211[] = {TX(8614), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_79283, NM(135), SITE(117630)))) & i32(3.0)))}; invoke(t177210, NM(466), SITE(117631), t177211, uint32_t(6)); }); });
if (less(get(E2_79283, NM(950), SITE(117632)), Value(0.3), 1)) {
(void)({ const Value t177212 = E2_79283; ({ const Value t177213[] = {Value(1.0), Value((-1.6)), made(SHAPE(1889), {TX(202), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t177212, NM(936), SITE(117633), t177213, uint32_t(5)); }); });
}
return undefined;
}
// span 92295
Value w13026(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// round7 93348
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79512 = c[0]; Value r_79513 = c[1]; 
(void)({ const Value t177617 = c2_79512; invoke(t177617, NM(174), SITE(117944), nullptr, uint32_t(0)); });
(void)({ const Value t177618 = c2_79512; ({ const Value t177619[] = {Value(0.0), Value(0.0), r_79513, Value(0.0), Value(G.TAU49_2979)}; invoke(t177618, NM(190), SITE(117945), t177619, uint32_t(5)); }); });
return undefined;
}
// function 96089
Value w13227(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80493 = c.fn->held_()[0];  Value v_80498 = c[0]; 
return ({ const Value t180299 = ({ const Value t180298[] = {K_80493}; call(G.near6_2426, undefined, t180298, uint32_t(1)); }); ({ const Value t180300[] = {v_80498}; call(t180299, undefined, t180300, uint32_t(1)); }); });
}
// redbridge 100454
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value K_82092 = c[0]; Value i_82093 = c[1]; Value T5_82094 = c[2]; 
Value P15_82095 = ({ const Value t183841[] = {K_82092, T5_82094}; call(G.at7_3266, undefined, t183841, uint32_t(2)); }); Value f3_82096 = ({ const Value t183842[] = {K_82092}; call(G.near6_2426, undefined, t183842, uint32_t(1)); }); Value q2_82097 = ({ const Value t183843[] = {G.VERM_3144}; call(f3_82096, undefined, t183843, uint32_t(1)); }); Value s2_82098 = get(i_82093, NM(131), SITE(121266));
(void)({ const Value t183844 = P15_82095; ({ const Value t183845[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t183846 = K_82092; ({ const Value t183847[] = {({ const Value t183848 = K_82092; ({ const Value t183849[] = {get(get(K_82092, NM(186), SITE(121267)), NM(289), SITE(121268)), ({ const Value t183850 = get(K_82092, NM(186), SITE(121269)); ({ const Value t183851[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t183850, NM(282), SITE(121270), t183851, uint32_t(1)); }); }), Value(0.45)}; invoke(t183848, NM(249), SITE(121271), t183849, uint32_t(3)); }); })}; invoke(t183846, NM(248), SITE(121272), t183847, uint32_t(1)); }); }), Value(false)}; invoke(t183844, NM(260), SITE(121273), t183845, uint32_t(3)); }); });
for (Walk t183852(listed({Value((-1.0)), Value(1.0)})); t183852.next();) { Value d_82103 = t183852.now();
{
(void)({ const Value t183853 = P15_82095; ({ const Value t183854[] = {listed({listed({Value((num(d_82103) * 11.0)), Value((-0.6))}), listed({Value((num(d_82103) * 11.6)), Value(1.6)}), listed({Value((num(d_82103) * 17.0)), Value(2.0)}), listed({Value((num(d_82103) * 18.0)), Value((-0.6))})}), ({ const Value t183855[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_82096, undefined, t183855, uint32_t(1)); })}; invoke(t183853, NM(260), SITE(121274), t183854, uint32_t(2)); }); });
(void)({ const Value t183856[] = {K_82092, P15_82095, Value((num(d_82103) * 15.0)), Value(6.4), TX(2335), ({ const Value t183857[] = {add(s2_82098, d_82103), Value(6.0)}; call(G.mod2_3213, undefined, t183857, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3200, undefined, t183856, uint32_t(8)); });
}
}
(void)({ const Value t183858[] = {K_82092, P15_82095, Value((-14.6)), Value(14.6), Value((-1.9)), s2_82098, Value(13.0)}; call(G.rim_3289, undefined, t183858, uint32_t(7)); });
Value l_82100 = Value(array()); Value top3_82101 = Value(array());
{ double e_82104 = (-6.0);
for (; (e_82104 <= 6.0); (e_82104 = (e_82104 + 1.0))) {
{
double x_82105 = (e_82104 * 2.1);
(void)({ const Value t183860 = l_82100; ({ const Value t183861[] = {listed({listed({Value(x_82105), Value((f13502(Value(x_82105)) - 0.4))}), listed({Value(x_82105), Value((f13502(Value(x_82105)) + 1.3))})})}; invoke(t183860, NM(2), SITE(121275), t183861, uint32_t(1)); }); });
(void)({ const Value t183862 = top3_82101; ({ const Value t183863[] = {listed({Value(x_82105), Value((f13502(Value(x_82105)) + 1.1))})}; invoke(t183862, NM(2), SITE(121276), t183863, uint32_t(1)); }); });
}
} }
(void)({ const Value t183864 = P15_82095; ({ const Value t183865[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_82097, Value(Jmax(2.0, (0.4 * num(get(P15_82095, NM(250), SITE(121277))))))}; invoke(t183864, NM(261), SITE(121278), t183865, uint32_t(3)); }); });
(void)({ const Value t183866 = P15_82095; ({ const Value t183867[] = {listed({({ const Value t183868 = global(NM(169), SITE(121279)); ({ const Value t183869[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13503, "", 2, {}, 2))}; invoke(t183868, NM(125), SITE(121280), t183869, uint32_t(2)); }); })}), ({ const Value t183870[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_82096, undefined, t183870, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_82095, NM(250), SITE(121281))))))}; invoke(t183866, NM(261), SITE(121282), t183867, uint32_t(3)); }); });
(void)({ const Value t183871 = P15_82095; ({ const Value t183872[] = {({ Arr* t183873 = array(2); spread(t183873, l_82100); t183873->push(top3_82101); Value{t183873}; }), q2_82097, Value(Jmax(1.3, (0.17 * num(get(P15_82095, NM(250), SITE(121283))))))}; invoke(t183871, NM(261), SITE(121284), t183872, uint32_t(3)); }); });
for (Walk t183874(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t183874.next();) { Value x_82108 = t183874.now();
(void)({ const Value t183875 = P15_82095; ({ const Value t183876[] = {x_82108, Value((f13502(x_82108) + 1.45)), Value(0.2), ({ const Value t183877[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_82096, undefined, t183877, uint32_t(1)); }), Value(false)}; invoke(t183875, NM(246), SITE(121285), t183876, uint32_t(5)); }); });
}
{ double e_82109 = 0.0;
for (; (e_82109 < 2.0); (e_82109 = (e_82109 + 1.0))) {
{
const Value t183880 = listOf(({ const Value t183879[] = {get(K_82092, NM(148), SITE(121286)), Value(0.7), Value(24.0), Value(((12.0 * e_82109) + 5.0)), Value(3.0)}; call(G.way_3210, undefined, t183879, uint32_t(5)); })); Value u_82110 = element(t183880, 0.0); Value a2_82111 = element(t183880, 1.0); Value x_82112 = (truthy(e_82109) ? Value((-num(u_82110))) : u_82110); Value g_82113 = get(get(K_82092, NM(154), SITE(121287)), NM(45), SITE(121288));
(void)({ Value t183882 = get(K_82092, NM(154), SITE(121289)); ({ const double t183881 = (num(g_82113) * num(a2_82111)); set(t183882, NM(45), Value(t183881), SITE(121290)); t183881; }); });
(void)({ const Value t183883 = get(K_82092, NM(154), SITE(121291)); invoke(t183883, NM(31), SITE(121292), nullptr, uint32_t(0)); });
(void)({ const Value t183884 = get(K_82092, NM(154), SITE(121293)); ({ const Value t183885[] = {Value(0.0), Value(({ double t183886 = (-f13502(x_82112)); (t183886 * num(get(P15_82095, NM(250), SITE(121294)))); }))}; invoke(t183884, NM(195), SITE(121295), t183885, uint32_t(2)); }); });
(void)({ const Value t183887 = K_82092; ({ const Value t183888[] = {add(get(i_82093, NM(77), SITE(121296)), x_82112), get(i_82093, NM(133), SITE(121297)), ({ Obj* t183889 = object(5); copyInto(t183889, ({ const Value t183890 = K_82092; ({ const Value t183891[] = {add(s2_82098, Value(e_82109))}; invoke(t183890, NM(368), SITE(121298), t183891, uint32_t(1)); }); })); t183889->put(NM(86), TX(8723)); t183889->put(NM(92), TX(8723)); t183889->put(NM(139), Value((truthy(e_82109) ? (-1.0) : 1.0))); t183889->put(NM(136), Value(((num(u_82110) / 0.72) * M_PI))); Value{t183889}; })}; invoke(t183887, NM(151), SITE(121299), t183888, uint32_t(3)); }); });
(void)({ const Value t183892 = get(K_82092, NM(154), SITE(121300)); invoke(t183892, NM(38), SITE(121301), nullptr, uint32_t(0)); });
(void)({ const Value t183893 = g_82113; set(get(K_82092, NM(154), SITE(121302)), NM(45), t183893, SITE(121303)); t183893; });
}
} }
if (less(({ const Value t183894[] = {K_82092}; call(G.eve3_3159, undefined, t183894, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t183895(listed({Value((-9.0)), Value(9.0)})); t183895.next();) { Value x_82114 = t183895.now();
{
(void)({ const Value t183896[] = {K_82092, P15_82095, x_82114, Value((f13502(x_82114) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3172, undefined, t183896, uint32_t(7)); });
}
}
}
(void)({ const Value t183897[] = {K_82092, P15_82095, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_82098}; call(G.steam_3208, undefined, t183897, uint32_t(8)); });
return undefined;
}
// mast3 100875
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value K_82333 = c[0]; Value P15_82334 = c[1]; Value a2_82335 = c[2]; Value h4_82336 = c[3]; 
return ({ const Value t184376 = P15_82334; ({ const Value t184377[] = {listed({listed({listed({a2_82335, Value(0.0)}), listed({a2_82335, h4_82336})})}), ({ const Value t184379 = ({ const Value t184378[] = {K_82333}; call(G.near6_2426, undefined, t184378, uint32_t(1)); }); ({ const Value t184380[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t184379, undefined, t184380, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_82334, NM(250), SITE(121543))))))}; invoke(t184376, NM(261), SITE(121544), t184377, uint32_t(3)); }); });
}
// lake3 102354
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value X_83276 = c[0]; Value z_83277 = c[1]; Value base10_83278 = c[2]; Value k_83279 = c[3]; Value sd_83280 = c[4]; 
Value n3_83281 = ({ const Value t186943[] = {sd_83280, k_83279, X_83276, Value(((num(z_83277) * 0.42) + 230.0)), Value(((num(z_83277) * 0.15) + 70.0)), Value(((num(z_83277) * 0.05) + 22.0))}; call(G.N34_3354, undefined, t186943, uint32_t(6)); }); double S37_83282 = (84.0 + (16.0 * num(({ const Value t186944[] = {sd_83280, Value(620.0), Value((num(X_83276) / 700.0))}; call(G.noise_229, undefined, t186944, uint32_t(3)); }))));
if (less(z_83277, Value(S37_83282), 0)) {
return ({ Value t186947 = ({ const Value t186945[] = {Value((num(base10_83278) - 0.6)), Value(0.7), ({ const Value t186946[] = {z_83277, Value(66.0), Value((S37_83282 + 4.0))}; call(G.ease_227, undefined, t186946, uint32_t(3)); })}; call(G.mix3_225, undefined, t186945, uint32_t(3)); }); add(t186947, Value((0.2 * num(n3_83281)))); });
}
if (less(z_83277, Value(1500.0), 0)) {
{
double cape2_83283 = (less(z_83277, Value(400.0), 1) ? (num(({ const Value t186948[] = {sd_83280, add(k_83279, Value(200.0)), Value((num(X_83276) / ((num(z_83277) * 0.5) + 420.0)))}; call(G.noise_229, undefined, t186948, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_83283 > 0.0) ? (((1.0 - std::exp(((-cape2_83283) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_83281)))) : (-8.0)));
}
}
return Value(({ double t186951 = (14.0 + ({ double t186950 = (less(z_83277, Value(3000.0), 1) ? 150.0 : 90.0); (t186950 * num(({ const Value t186949[] = {sd_83280, add(k_83279, Value(100.0)), X_83276, Value(((num(z_83277) * 0.3) + 300.0))}; call(G.ribs2_3356, undefined, t186949, uint32_t(4)); }))); })); (t186951 + (less(z_83277, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// again 103377
Value w13771(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_83479 = c.fn->held_()[0]; const Value t_83484 = c.fn->held_()[1]; const Value out10_83474 = c.fn->held_()[2];  Value time_83558 = c[0]; 
(void)({ const Value t187414[] = {time_83558}; call(go4_83479, undefined, t187414, uint32_t(1)); });
(void)({ const Value t187415 = get(self, NM(327), SITE(123327)); ({ const Value t187416[] = {t_83484, get(out10_83474, NM(1523), SITE(123328))}; invoke(t187415, NM(176), SITE(123329), t187416, uint32_t(2)); }); });
return undefined;
}
// D10 105570
Value f13917(Value q2_84325, Value dx_84321, double n3_84323, Value dz_84322) { 
return listed({({ Value t188702 = element(q2_84325, 0.0); add(t188702, Value(((num(dx_84321) / n3_84323) * 2.6))); }), element(q2_84325, 1.0), ({ Value t188703 = element(q2_84325, 2.0); add(t188703, Value(((num(dz_84322) / n3_84323) * 2.6))); })});
}
// draw 105637
Value w13925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84379 = c[0]; Value K_84380 = c[1]; Value s2_84381 = c[2]; Value time_84382 = c[3]; 
Value M7_84383 = construct(global(NM(412), SITE(124110)), nullptr, uint32_t(0));
for (Walk t188715(({ const Value t188716 = get(get(A3_84379, NM(1721), SITE(124111)), NM(212), SITE(124112)); invoke(t188716, NM(1319), SITE(124113), nullptr, uint32_t(0)); })); t188715.next();) { Value q2_84387 = t188715.now();
for (Walk t188717(get(q2_84387, NM(456), SITE(124114))); t188717.next();) { Value i_84388 = t188717.now();
if (truthy(({ Value t188719; t188719 = ({ const Value t188721 = ({ const Value t188720 = i_84388; if (t188720.none()) goto L188718; get(t188720, NM(818), SITE(124115)); }); if (t188721.none()) goto L188718; get(t188721, NM(523), SITE(124116)); }); L188718: t188719; }))) {
{
Value e_84389 = ({ const Value t188722 = M7_84383; ({ const Value t188723[] = {get(get(i_84388, NM(818), SITE(124117)), NM(77), SITE(124118))}; invoke(t188722, NM(191), SITE(124119), t188723, uint32_t(1)); }); });
if (!truthy(e_84389)) {
(void)({ const Value t188724 = M7_84383; ({ const Value t188725[] = {get(get(i_84388, NM(818), SITE(124120)), NM(77), SITE(124121)), (e_84389 = made(SHAPE(1988), {get(i_84388, NM(818), SITE(124122)), construct(global(NM(412), SITE(124123)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(124124)), nullptr, uint32_t(0))}))}; invoke(t188724, NM(194), SITE(124125), t188725, uint32_t(2)); }); });
}
(void)({ const Value t188726 = get(e_84389, NM(197), SITE(124126)); ({ const Value t188727[] = {get(q2_84387, NM(158), SITE(124127)), get(get(i_84388, NM(818), SITE(124128)), NM(197), SITE(124129))}; invoke(t188726, NM(194), SITE(124130), t188727, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_84388, NM(818), SITE(124131)), NM(410), SITE(124132)), SITE(124133)))) {
(void)({ const Value t188728 = get(e_84389, NM(137), SITE(124134)); ({ const Value t188729[] = {get(q2_84387, NM(158), SITE(124135)), get(get(i_84388, NM(818), SITE(124136)), NM(410), SITE(124137))}; invoke(t188728, NM(194), SITE(124138), t188729, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_84383, NM(192), SITE(124139)))) {
return Value(0.0);
}
Value L3_84384 = get(self, NM(186), SITE(124140)); Value T5_84385 = get(A3_84379, NM(1459), SITE(124141)); Value E2_84386 = get(A3_84379, NM(832), SITE(124142));
(void)({ const double t188730 = 0.0; set(L3_84384, NM(140), Value(t188730), SITE(124143)); t188730; });
(void)({ const Value t188732 = ({ Arr* t188731 = array(1); spread(t188731, E2_84386); Value{t188731}; }); set(self, NM(832), t188732, SITE(124144)); t188732; });
(void)({ const Value t188733 = Value(array()); set(self, NM(273), t188733, SITE(124145)); t188733; });
(void)({ const Value t188735 = ({ const Value t188734[] = {get(get(K_84380, NM(186), SITE(124146)), NM(218), SITE(124147)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t188734, uint32_t(3)); }); set(self, NM(218), t188735, SITE(124148)); t188735; });
for (Walk t188736(({ const Value t188738 = M7_84383; invoke(t188738, NM(1319), SITE(124151), nullptr, uint32_t(0)); })); t188736.next();) { const Value t188737 = t188736.now(); needObject(t188737); Value l_84390 = get(t188737, NM(198), SITE(124149)); Value h4_84391 = get(t188737, NM(197), SITE(124150));
{
if (truthy(get(l_84390, NM(1829), SITE(124152)))) {
{
(void)({ const Value t188739 = self; ({ const Value t188740[] = {l_84390, ({ const Value t188741 = M7_84383; ({ const Value t188742[] = {get(l_84390, NM(77), SITE(124153))}; invoke(t188741, NM(191), SITE(124154), t188742, uint32_t(1)); }); }), T5_84385, E2_84386, s2_84381, time_84382}; invoke(t188739, NM(1829), SITE(124155), t188740, uint32_t(6)); }); });
continue;
}
}
Value t_84392 = f65(l_84390, time_84382);
if (!truthy(t_84392)) {
continue;
}
Value r_84393 = Value(function(w13926, "r", 1, {l_84390}, 2)); double len2_84394 = (num(get(t_84392, NM(184), SITE(124156))) - 0.8); Value o_84395 = ({ Value t188744 = get(l_84390, NM(410), SITE(124157)); add(t188744, Value((less(get(l_84390, NM(314), SITE(124160)), Value(4.0), 1) ? (({ Value t188743 = get(t_84392, NM(139), SITE(124158)); (num(t188743) * num(get(l_84390, NM(314), SITE(124159)))); }) * 0.46) : 0.0))); }); double end_84396 = (num(get(l_84390, NM(360), SITE(124161))) - 6.0);
{ double j_84407 = 0.0;
for (; ({ double t188746 = j_84407; less(Value(t188746), get(t_84392, NM(140), SITE(124162)), 0); }); (j_84407 = (j_84407 + 1.0))) {
{
double X_84408 = ({ Value t188749 = get(t_84392, NM(7), SITE(124163)); (num(t188749) - ({ double t188748 = ({ Value t188747 = get(t_84392, NM(139), SITE(124164)); (num(t188747) * (j_84407 + 0.5)); }); (t188748 * num(get(t_84392, NM(184), SITE(124165)))); })); });
if ((((X_84408 < (num(s2_84381) - 160.0)) || less(Value(X_84408), add(s2_84381, Value(2500.0)), 1)) || (std::fabs((X_84408 - num(get(l_84390, NM(77), SITE(124166))))) > end_84396))) {
continue;
}
Value f3_84409 = f13927((X_84408 + ((num(get(t_84392, NM(139), SITE(124167))) * len2_84394) / 2.0)), h4_84391, l_84390, end_84396, T5_84385, o_84395, E2_84386); Value b_84410 = f13927((X_84408 - ((num(get(t_84392, NM(139), SITE(124168))) * len2_84394) / 2.0)), h4_84391, l_84390, end_84396, T5_84385, o_84395, E2_84386);
if ((!truthy(f3_84409) || !truthy(b_84410))) {
continue;
}
(void)({ const Value t188750 = self; ({ const Value t188751[] = {get(l_84390, NM(110), SITE(124169)), Value(j_84407), get(t_84392, NM(140), SITE(124170)), f3_84409, b_84410, r_84393, Value((X_84408 - num(s2_84381))), get(l_84390, NM(131), SITE(124171))}; invoke(t188750, NM(2729), SITE(124172), t188751, uint32_t(8)); }); });
}
} }
}
}
return get(L3_84384, NM(140), SITE(124173));
}
// trolley 106846
Value w13985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84753 = c[0]; Value d_84754 = c[1]; 
(void)({ const Value t189188 = self; ({ const Value t189189[] = {X_84753, d_84754}; invoke(t189188, NM(53), SITE(124413), t189189, uint32_t(2)); }); });
Value c2_84755 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_84756 = 0.0;
for (; (i_84756 < 6.0); (i_84756 = (i_84756 + 1.0))) {
(void)({ const Value t189191 = self; ({ const Value t189192[] = {add(X_84753, Value((i_84756 * 0.15))), Value((0.5 - (0.015 * i_84756))), d_84754, add(X_84753, Value((i_84756 * 0.17))), Value(0.95), d_84754, Value(0.015), c2_84755}; invoke(t189191, NM(603), SITE(124414), t189192, uint32_t(8)); }); });
} }
for (Walk t189193(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t189193.next();) { Value y_84757 = t189193.now();
{
(void)({ const Value t189194 = self; ({ const Value t189195[] = {X_84753, y_84757, d_84754, add(X_84753, Value(0.88)), y_84757, d_84754, Value(0.018), c2_84755}; invoke(t189194, NM(603), SITE(124415), t189195, uint32_t(8)); }); });
(void)({ const Value t189196 = self; ({ const Value t189197[] = {X_84753, y_84757, add(d_84754, Value(0.5)), add(X_84753, Value(0.88)), y_84757, add(d_84754, Value(0.5)), Value(0.018), ({ const Value t189198[] = {c2_84755, Value(0.8)}; call(G.dim8_3573, undefined, t189198, uint32_t(2)); })}; invoke(t189196, NM(603), SITE(124416), t189197, uint32_t(8)); }); });
}
}
(void)({ const Value t189199 = self; ({ const Value t189200[] = {X_84753, Value(0.22), d_84754, add(X_84753, Value(0.85)), Value(0.22), d_84754, Value(0.025), c2_84755}; invoke(t189199, NM(603), SITE(124417), t189200, uint32_t(8)); }); });
(void)({ const Value t189201 = self; ({ const Value t189202[] = {X_84753, Value(0.22), d_84754, add(X_84753, Value(0.1)), Value(0.5), d_84754, Value(0.025), c2_84755}; invoke(t189201, NM(603), SITE(124418), t189202, uint32_t(8)); }); });
(void)({ const Value t189203 = self; ({ const Value t189204[] = {Value((num(X_84753) - 0.22)), Value(1.0), d_84754, X_84753, Value(0.92), d_84754, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t189203, NM(603), SITE(124419), t189204, uint32_t(8)); }); });
for (Walk t189205(listed({Value(0.05), Value(0.8)})); t189205.next();) { Value q2_84758 = t189205.now();
(void)({ const Value t189206 = self; ({ const Value t189207[] = {add(X_84753, q2_84758), Value(0.07), Value(0.07), d_84754, get(G.C2_3574, NM(779), SITE(124420))}; invoke(t189206, NM(246), SITE(124421), t189207, uint32_t(5)); }); });
}
return undefined;
}
// up 107991
Value w14090(const Call& c) { (void)c;      
return TX(8862);
}
// see3 109690
Value f14180(Value q2_85868, Box* see3_85863, Box* W9_85862) { 
if (truthy(get(q2_85868, NM(223), SITE(125866)))) {
return ({ const Value t192025 = get(q2_85868, NM(223), SITE(125867)); ({ const Value t192026[] = {see3_85863->v}; invoke(t192025, NM(21), SITE(125868), t192026, uint32_t(1)); }); });
}
for (Walk t192027(q2_85868); t192027.next();) { Value p_85869 = t192027.now();
(void)(W9_85862->v = Value(({ Value t192028 = W9_85862->v; double t192029 = (std::fabs(num(element(p_85869, 0.0))) * 2.2); Jmax(Jmax(num(t192028), t192029), (num(element(p_85869, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14180(const Call& c) { (void)c; Box* see3_85863 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_85862 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14180(c[0], see3_85863, W9_85862)); }
// free4 109759
bool f14187(Value s2_85922, Value tun_85906, Value bri_85907) { 
return (!truthy(({ const Value t192224 = tun_85906; ({ const Value t192225[] = {Value(function(w14188, "", 1, {s2_85922}, 2))}; invoke(t192224, NM(55), SITE(126007), t192225, uint32_t(1)); }); })) && !truthy(({ const Value t192226 = bri_85907; ({ const Value t192227[] = {Value(function(w14189, "", 1, {s2_85922}, 2))}; invoke(t192226, NM(55), SITE(126008), t192227, uint32_t(1)); }); })));
}
// RING 110073
Value w14246(const Call& c) { (void)c;     Value P15_86215 = c[0]; Value top3_86216 = c[1]; Value put7_86217 = c[2]; 
{ double j_86218 = 1.0;
for (; ({ double t192569 = (j_86218 + 2.0); less(Value(t192569), lengthOf(P15_86215, SITE(126320)), 0); }); (j_86218 = (j_86218 + 1.0))) {
(void)({ const Value t192570[] = {element(P15_86215, j_86218), element(P15_86215, (j_86218 + 1.0)), listed({element(element(P15_86215, (j_86218 + 1.0)), 0.0), top3_86216}), listed({element(element(P15_86215, j_86218), 0.0), top3_86216})}; call(put7_86217, undefined, t192570, uint32_t(4)); });
} }
return undefined;
}
// function 110289
Value w14300(const Call& c) { (void)c;   Box* s2_86519 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_86520 = c[0]; 
return Value((std::fabs((num(g_86520) - num(s2_86519->v))) < 1.1));
}
// Q5 110329
Value f14307(Value x02_86564, Value x12_86565, double y02_86566, double y12_86567, Value col_86568, Value L3_86486, Value pt_86488, Value p_86561, Value s2_86562) { Globals& G = *now_; 
return ({ const Value t193171 = L3_86486; ({ const Value t193172[] = {({ const Value t193173[] = {p_86561, x02_86564, Value(y02_86566)}; call(pt_86488, undefined, t193173, uint32_t(3)); }), ({ const Value t193174[] = {p_86561, x12_86565, Value(y02_86566)}; call(pt_86488, undefined, t193174, uint32_t(3)); }), ({ const Value t193175[] = {p_86561, x12_86565, Value(y12_86567)}; call(pt_86488, undefined, t193175, uint32_t(3)); }), ({ const Value t193176[] = {p_86561, x02_86564, Value(y12_86567)}; call(pt_86488, undefined, t193176, uint32_t(3)); }), ({ const Value t193177[] = {col_86568, s2_86562}; call(G.dim10_3671, undefined, t193177, uint32_t(2)); }), Value(18.0)}; invoke(t193171, NM(1650), SITE(126555), t193172, uint32_t(6)); }); });
}
// ground 110442
Value w14334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86729 = c[0]; Value l_86730 = c[1]; Value st4_86731 = c[2]; Value rows4_86732 = c[3]; Value deep4_86733 = c[4]; Value U2_86734 = c[5]; Value stopNear_86735 = c[6]; Value clip2_86736 = c[7]; 
const Value t193319 = k_86729; needObject(t193319); Value band6_86737 = get(t193319, NM(595), SITE(126636)); Value F6_86738 = get(t193319, NM(298), SITE(126637)); Value fine_86739 = get(t193319, NM(858), SITE(126638));
for (Walk t193320(listed({Value((-1.0)), Value(1.0)})); t193320.next();) { Value side7_86740 = t193320.now();
{
Value o_86741 = Value(function(w14335, "o", 1, {clip2_86736, side7_86740, k_86729}, 2)); Value pave2_86742 = get(st4_86731, NM(1633), SITE(126639)); Value lawn_86743 = ({ const Value t193321 = get(st4_86731, NM(916), SITE(126640)); truthy(t193321) ? t193321 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two8_86744 = ({ const Value t193322 = get(st4_86731, NM(1632), SITE(126641)); truthy(t193322) ? t193322 : lawn_86743; });
(void)({ const Value t193323[] = {l_86730, f14335(Value(35.6), clip2_86736, side7_86740, k_86729), Value(0.0), f14335(Value(36.0), clip2_86736, side7_86740, k_86729), Value(0.0), f14338(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_86740, stopNear_86735), add(U2_86734, Value(3.0))}; call(band6_86737, undefined, t193323, uint32_t(7)); });
(void)({ const Value t193324[] = {l_86730, f14335(Value(36.0), clip2_86736, side7_86740, k_86729), Value(0.0), f14335(Value(36.0), clip2_86736, side7_86740, k_86729), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_86734, Value(3.0))}; call(band6_86737, undefined, t193324, uint32_t(7)); });
(void)({ const Value t193325[] = {l_86730, f14335(Value(36.0), clip2_86736, side7_86740, k_86729), Value(0.1), f14335(Value(43.0), clip2_86736, side7_86740, k_86729), Value(0.1), f14338(pave2_86742, side7_86740, stopNear_86735), add(U2_86734, Value(5.0))}; call(band6_86737, undefined, t193325, uint32_t(7)); });
(void)({ const Value t193326[] = {l_86730, f14335(Value(43.0), clip2_86736, side7_86740, k_86729), Value(0.1), f14335(Value(50.5), clip2_86736, side7_86740, k_86729), Value(0.1), f14338(pave2_86742, side7_86740, stopNear_86735), add(U2_86734, Value(5.0))}; call(band6_86737, undefined, t193326, uint32_t(7)); });
(void)({ const Value t193327[] = {l_86730, f14335(Value(50.5), clip2_86736, side7_86740, k_86729), Value(0.1), f14335(Value(53.0), clip2_86736, side7_86740, k_86729), Value(0.08), f14338(two8_86744, side7_86740, stopNear_86735), add(U2_86734, Value((truthy(get(st4_86731, NM(1632), SITE(126642))) ? 5.0 : 0.0)))}; call(band6_86737, undefined, t193327, uint32_t(7)); });
(void)({ const Value t193328[] = {l_86730, f14335(Value(53.0), clip2_86736, side7_86740, k_86729), Value(0.08), f14335(Value(61.5), clip2_86736, side7_86740, k_86729), Value(0.02), f14338(lawn_86743, side7_86740, stopNear_86735), add(U2_86734, Value(((({ Value t193333 = ({ const Value t193329 = global(NM(14), SITE(126643)); ({ Arr* t193330 = array(1); spread(t193330, lawn_86743); const Value t193330r = invoke(t193329, NM(303), SITE(126644), t193330->a, uint32_t(t193330->n)); keep(t193330); t193330r; }); }); (num(t193333) - num(({ const Value t193331 = global(NM(14), SITE(126645)); ({ Arr* t193332 = array(1); spread(t193332, lawn_86743); const Value t193332r = invoke(t193331, NM(302), SITE(126646), t193332->a, uint32_t(t193332->n)); keep(t193332); t193332r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band6_86737, undefined, t193328, uint32_t(7)); });
(void)({ const Value t193334[] = {l_86730, f14335(Value(61.5), clip2_86736, side7_86740, k_86729), Value(0.02), f14335(Value(62.0), clip2_86736, side7_86740, k_86729), Value((-0.3)), lawn_86743, U2_86734}; call(band6_86737, undefined, t193334, uint32_t(7)); });
Value z_86746 = Value(62.0);
for (Walk t193335(rows4_86732); t193335.next();) { const Value t193336 = listOf(t193335.now()); Value z1_86755 = element(t193336, 0.0); Value q2_86756 = element(t193336, 1.0);
{
if (less(z1_86755, z_86746, 2)) {
continue;
}
double n3_86757 = (truthy(fine_86739) ? Jmax(1.0, Jround(((num(z1_86755) - num(z_86746)) / 60.0))) : 1.0);
if (truthy(q2_86756)) {
{ double e_86758 = 0.0;
for (; (e_86758 < n3_86757); (e_86758 = (e_86758 + 1.0))) {
(void)({ const Value t193338[] = {l_86730, f14335(({ const Value t193339[] = {z_86746, z1_86755, Value((e_86758 / n3_86757))}; call(G.mix3_225, undefined, t193339, uint32_t(3)); }), clip2_86736, side7_86740, k_86729), Value((-0.3)), f14335(({ const Value t193340[] = {z_86746, z1_86755, Value(((e_86758 + 1.0) / n3_86757))}; call(G.mix3_225, undefined, t193340, uint32_t(3)); }), clip2_86736, side7_86740, k_86729), Value((-0.3)), q2_86756, U2_86734}; call(band6_86737, undefined, t193338, uint32_t(7)); });
} }
} else {
(void)({ const Value t193341 = self; ({ const Value t193342[] = {k_86729, l_86730, o_86741, z_86746, z1_86755, U2_86734}; invoke(t193341, NM(1644), SITE(126647), t193342, uint32_t(6)); }); });
}
(void)(z_86746 = z1_86755);
if (less(z1_86755, deep4_86733, 3)) {
break;
}
}
}
(void)({ F6_86738; undefined; });
}
}
return undefined;
}
// work 110683
Value w14419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87124 = c[0]; Value s2_87125 = c[1]; Value budget_87126 = c[2]; 
Value t0_87127 = ({ const Value t193796 = global(NM(1058), SITE(126982)); invoke(t193796, NM(966), SITE(126983), nullptr, uint32_t(0)); });
double n3_87129 = 0.0;
if ((({ Value t193797 = get(self, NM(127), SITE(126984)); equal(t193797, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t193799 = get(self, NM(127), SITE(126985)); (num(t193799) - num(({ const Value t193798 = get(get(self, NM(146), SITE(126986)), NM(127), SITE(126987)); !t193798.none() ? t193798 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t193801 = ({ const Value t193800 = get(get(self, NM(146), SITE(126988)), NM(127), SITE(126989)); !t193800.none() ? t193800 : Value(13.0); }); set(self, NM(127), t193801, SITE(126990)); t193801; });
for (Walk t193802(({ const Value t193803 = get(self, NM(2631), SITE(126991)); invoke(t193803, NM(1319), SITE(126992), nullptr, uint32_t(0)); })); t193802.next();) { Value A3_87131 = t193802.now();
(void)({ const Value t193804 = A3_87131; invoke(t193804, NM(116), SITE(126993), nullptr, uint32_t(0)); });
}
}
}
Value l_87130 = ({ const Value t193807 = ({ Arr* t193805 = array(1); spread(t193805, ({ const Value t193806 = get(self, NM(2631), SITE(126994)); invoke(t193806, NM(1319), SITE(126995), nullptr, uint32_t(0)); })); Value{t193805}; }); ({ const Value t193808[] = {Value(function(w14421, "", 2, {s2_87125}, 2))}; invoke(t193807, NM(67), SITE(126996), t193808, uint32_t(1)); }); });
for (Walk t193809(l_87130); t193809.next();) { Value A3_87134 = t193809.now();
while ((!truthy(get(A3_87134, NM(1942), SITE(126997))) && f14420(t0_87127, budget_87126))) {
{
(void)({ const Value t193810 = A3_87134; invoke(t193810, NM(413), SITE(126998), nullptr, uint32_t(0)); });
(n3_87129 = (n3_87129 + 1.0));
}
}
}
for (Walk t193811(listed({get(sc_87124, NM(212), SITE(126999)), get(sc_87124, NM(314), SITE(127000))})); t193811.next();) { Value map_87135 = t193811.now();
for (Walk t193812(({ const Value t193813 = map_87135; invoke(t193813, NM(1319), SITE(127001), nullptr, uint32_t(0)); })); t193812.next();) { Value q2_87136 = t193812.now();
for (Walk t193814(get(q2_87136, NM(456), SITE(127002))); t193814.next();) { Value i_87137 = t193814.now();
if ((!truthy(get(i_87137, NM(885), SITE(127003))) && f14420(t0_87127, budget_87126))) {
{
if (truthy(({ const bool t193815 = equal(get(i_87137, NM(56), SITE(127004)), TX(2727)); !t193815 ? Value(t193815) : get(get(i_87137, NM(1411), SITE(127005)), NM(1942), SITE(127006)); }))) {
{
(void)({ const bool t193816 = true; set(i_87137, NM(885), Value(t193816), SITE(127007)); t193816; });
Value v_87138 = ({ const Value t193817 = get(i_87137, NM(1411), SITE(127008)); ({ const Value t193818[] = {sc_87124, q2_87136, i_87137}; invoke(t193817, NM(1784), SITE(127009), t193818, uint32_t(3)); }); });
if (truthy(lengthOf(v_87138, SITE(127010)))) {
{
(void)({ const Value t193819 = made(SHAPE(2029), {get(get(i_87137, NM(1411), SITE(127011)), NM(147), SITE(127012)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w14422, "free", 0, {}, 0))}); set(i_87137, NM(1720), t193819, SITE(127013)); t193819; });
(void)({ const Value t193823 = ({ const Value t193820 = get(self, NM(327), SITE(127014)); ({ const Value t193821[] = {TX(8616), ({ const Value t193822[] = {v_87138}; construct(global(NM(528), SITE(127015)), t193822, uint32_t(1)); })}; invoke(t193820, NM(1784), SITE(127016), t193821, uint32_t(2)); }); }); set(i_87137, NM(250), t193823, SITE(127017)); t193823; });
}
}
(n3_87129 = (n3_87129 + 1.0));
}
} else {
if ((equal(get(i_87137, NM(56), SITE(127018)), TX(356)) && equal(map_87135, get(sc_87124, NM(212), SITE(127019))))) {
{
(void)({ const Value t193824 = self; ({ const Value t193825[] = {sc_87124, q2_87136, i_87137}; invoke(t193824, NM(1526), SITE(127020), t193825, uint32_t(3)); }); });
(n3_87129 = (n3_87129 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t193826(l_87130); t193826.next();) { Value A3_87139 = t193826.now();
while (truthy(({ const Value t193831 = ({ const Value t193830 = get(A3_87139, NM(1942), SITE(127021)); !truthy(t193830) ? t193830 : ({ Value t193828; t193828 = ({ const Value t193829 = get(A3_87139, NM(1660), SITE(127022)); if (t193829.none()) goto L193827; lengthOf(t193829, SITE(127023)); }); L193827: t193828; }); }); !truthy(t193831) ? t193831 : Value(f14420(t0_87127, budget_87126)); }))) {
{
(void)({ const Value t193832 = A3_87139; invoke(t193832, NM(3207), SITE(127024), nullptr, uint32_t(0)); });
(n3_87129 = (n3_87129 + 1.0));
}
}
}
return Value(n3_87129);
}
// canopy 112454
Value w14531(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3819;
}
// inBri 115111
Value f14709(Value s2_88394, Value bri_88368) { 
return ({ const Value t196708 = bri_88368; ({ const Value t196709[] = {Value(function(w14710, "", 1, {s2_88394}, 2))}; invoke(t196708, NM(370), SITE(129415), t196709, uint32_t(1)); }); });
}
// function 115242
Value w14735(const Call& c) { (void)c;   const double NG_88377 = num(c.fn->held_()[0]); const Value col_88418 = c.fn->held_()[1]; const Value K_88489 = c.fn->held_()[2]; const Value fine_88350 = c.fn->held_()[3]; const Value D10_88349 = c.fn->held_()[4]; const Value side7_88416 = c.fn->held_()[5];  Value p_88501 = c[0]; Value i_88502 = c[1]; 
if ((less(i_88502, Value(3.0), 0) || less(i_88502, Value((NG_88377 - 3.0)), 1))) {
(void)f14731(p_88501, element(col_88418, i_88502), K_88489, fine_88350, D10_88349, side7_88416);
}
return undefined;
}
// function 115255
Value w14737(const Call& c) { (void)c;   const Value J4_88419 = c.fn->held_()[0];  Value q2_88511 = c[0]; Value j_88512 = c[1]; 
return ({ const bool t196894 = less(j_88512, J4_88419, 3); !t196894 ? Value(t196894) : get(get(q2_88511, NM(1016), SITE(129604)), NM(298), SITE(129605)); });
}
// function 115314
Value w14742(const Call& c) { Globals& G = *now_; (void)c;   const Value w_88351 = c.fn->held_()[0]; Box* j_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_88416 = c.fn->held_()[2];  Value v_88561 = c[0]; 
return Value((num(v_88561) * (0.93 + (0.13 * num(({ const Value t196899[] = {get(w_88351, NM(131), SITE(129615)), Value(84.0), j_88528->v, add(side7_88416, Value(1.0))}; call(G.hash_228, undefined, t196899, uint32_t(4)); }))))));
}
// B13 115581
Value f14797(Value q2_88754, double dx_88747, double dz_88748) { 
return listed({add(element(q2_88754, 0.0), Value(dx_88747)), element(q2_88754, 1.0), add(element(q2_88754, 2.0), Value(dz_88748))});
}
// step 116995
Value w14977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_89962 = c[0]; Value a2_89963 = c[1]; Value dt_89964 = c[2]; 
(void)({ const Value t199784 = self; ({ const Value t199785[] = {get(st4_89962, NM(77), SITE(132613)), a2_89963, dt_89964}; invoke(t199784, NM(1909), SITE(132614), t199785, uint32_t(3)); }); });
Value p_89965 = element(get(self, NM(158), SITE(132615)), 0.0); double far7_89966 = (truthy(p_89965) ? std::fabs(num(({ const Value t199786[] = {Value((num(a2_89963) - num(get(p_89965, NM(120), SITE(132616)))))}; call(G.wrap_3888, undefined, t199786, uint32_t(1)); }))) : 9.0); double room8_89967 = (truthy(p_89965) ? Jmax(0.12, (({ double t199788 = ({ double t199787 = (num(get(p_89965, NM(799), SITE(132617))) / 2.0); (t199787 / num(get(p_89965, NM(298), SITE(132618)))); }); (t199788 - num(get(self, NM(360), SITE(132619)))); }) * 0.7)) : 0.0);
(void)({ const Value t199789 = self; const Value t199791 = get(t199789, NM(1164), SITE(132620)); const Value t199792 = add(t199791, dt_89964); set(t199789, NM(1164), t199792, SITE(132621)); t199792; });
bool jump_89968 = ((({ Value t199793 = get(self, NM(1167), SITE(132622)); !equal(t199793, ({ 0.0; undefined; })); }) && ({ Value t199794 = get(st4_89962, NM(147), SITE(132623)); !equal(t199794, ({ 0.0; undefined; })); })) && ({ double t199798 = std::fabs(({ double t199797 = ({ Value t199795 = get(st4_89962, NM(147), SITE(132624)); (num(t199795) - num(get(self, NM(1167), SITE(132625)))); }); (t199797 - (24.0 * Jround((({ Value t199796 = get(st4_89962, NM(147), SITE(132626)); (num(t199796) - num(get(self, NM(1167), SITE(132627)))); }) / 24.0)))); })); (t199798 > (0.15 + (num(dt_89964) * 0.2))); }));
(void)({ const Value t199799 = get(st4_89962, NM(147), SITE(132628)); set(self, NM(1167), t199799, SITE(132629)); t199799; });
if (jump_89968) {
(void)({ const bool t199800 = true; set(self, NM(3290), Value(t199800), SITE(132630)); t199800; });
}
if (truthy(({ const Value t199801 = get(self, NM(3290), SITE(132631)); !truthy(t199801) ? t199801 : Value(less(get(self, NM(147), SITE(132632)), Value(1.0), 0)); }))) {
(void)({ const double t199802 = Jmin(num(get(self, NM(499), SITE(132633))), 1.0); set(self, NM(499), Value(t199802), SITE(132634)); t199802; });
}
if (less(get(self, NM(147), SITE(132635)), Value(1.0), 0)) {
{
(void)({ const double t199804 = Jmin(1.0, num(({ Value t199803 = get(self, NM(147), SITE(132636)); add(t199803, Value((num(dt_89964) / num(get(self, NM(499), SITE(132637)))))); }))); set(self, NM(147), Value(t199804), SITE(132638)); t199804; });
if (less(get(self, NM(147), SITE(132639)), Value(1.0), 3)) {
{
(void)({ const Value t199805 = listed({element(get(self, NM(158), SITE(132640)), 1.0), null}); set(self, NM(158), t199805, SITE(132641)); t199805; });
}
}
return undefined;
}
}
Value soon2_89969 = ({ const Value t199807 = p_89965; !truthy(t199807) ? t199807 : ({ const Value t199806 = get(self, NM(3290), SITE(132642)); truthy(t199806) ? t199806 : Value((far7_89966 > room8_89967)); }); }); Value late3_89970 = ({ const Value t199813 = ({ const Value t199811 = ({ const Value t199809 = p_89965; !truthy(t199809) ? t199809 : Value(({ Value t199808 = get(st4_89962, NM(147), SITE(132643)); !equal(t199808, ({ 0.0; undefined; })); })); }); !truthy(t199811) ? t199811 : Value(({ Value t199810 = get(self, NM(1166), SITE(132644)); !equal(t199810, ({ 0.0; undefined; })); })); }); !truthy(t199813) ? t199813 : Value((std::fabs((Jmod((({ Value t199812 = get(st4_89962, NM(147), SITE(132645)); (num(t199812) - num(get(self, NM(1166), SITE(132646)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_89971 = ({ const Value t199819 = ({ const Value t199816 = ({ const Value t199814 = p_89965; !truthy(t199814) ? t199814 : Value(less(get(self, NM(2359), SITE(132647)), Value(4.0), 1)); }); !truthy(t199816) ? t199816 : Value(({ Value t199815 = get(st4_89962, NM(201), SITE(132648)); !equal(t199815, ({ 0.0; undefined; })); })); }); !truthy(t199819) ? t199819 : Value((std::fabs(({ Value t199818 = get(st4_89962, NM(201), SITE(132649)); (num(t199818) - num(({ const Value t199817 = get(self, NM(201), SITE(132650)); !t199817.none() ? t199817 : get(st4_89962, NM(201), SITE(132651)); }))); })) > 0.2)); }); double way3_89972 = std::fabs(({ Value t199821 = get(st4_89962, NM(77), SITE(132652)); (num(t199821) - num(({ const Value t199820 = get(self, NM(77), SITE(132653)); !t199820.none() ? t199820 : get(st4_89962, NM(77), SITE(132654)); }))); })); bool on13_89973 = (({ Value t199822 = get(self, NM(1164), SITE(132655)); less(t199822, Value(G.GO2_3889), 1); }) || ((way3_89972 > G.WAY4_3890) && ({ Value t199823 = get(self, NM(2359), SITE(132656)); less(t199823, Value(G.SOON3_3891), 1); })));
(void)({ const Value t199825 = add(({ const Value t199824 = get(self, NM(2359), SITE(132657)); !t199824.none() ? t199824 : Value(0.0); }), dt_89964); set(self, NM(2359), t199825, SITE(132658)); t199825; });
if (truthy(({ const bool t199830 = !truthy(get(self, NM(2769), SITE(132659))); !t199830 ? Value(t199830) : ({ const Value t199829 = ({ const Value t199828 = ({ const Value t199827 = ({ const bool t199826 = !truthy(p_89965); t199826 ? Value(t199826) : soon2_89969; }); truthy(t199827) ? t199827 : swift_89971; }); truthy(t199828) ? t199828 : late3_89970; }); truthy(t199829) ? t199829 : Value(on13_89973); }); }))) {
{
(void)({ const Value t199831 = get(st4_89962, NM(201), SITE(132660)); set(self, NM(201), t199831, SITE(132661)); t199831; });
(void)({ const Value t199832 = get(st4_89962, NM(147), SITE(132662)); set(self, NM(1166), t199832, SITE(132663)); t199832; });
double pace5_89974 = (way3_89972 / Jmax(0.1, num(get(self, NM(2359), SITE(132664)))));
(void)({ const double t199834 = (truthy(soon2_89969) ? 1.2 : (truthy(late3_89970) ? 2.5 : (truthy(swift_89971) ? 4.0 : ({ double t199833 = (G.SOON3_3891 - 0.5); Jmax(t199833, Jmin(14.0, (G.WAY4_3890 / Jmax(1.0, pace5_89974)))); })))); set(self, NM(499), Value(t199834), SITE(132665)); t199834; });
(void)({ const double t199835 = 0.0; set(self, NM(2359), Value(t199835), SITE(132666)); t199835; });
(void)({ const Value t199836 = get(st4_89962, NM(77), SITE(132667)); set(self, NM(77), t199836, SITE(132668)); t199836; });
(void)({ const double t199841 = ({ const Value t199837 = self; const Value t199839 = get(t199837, NM(140), SITE(132669)); const double t199840 = (num(t199839) + 1.0); set(t199837, NM(140), Value(t199840), SITE(132670)); t199840; }); set(self, NM(2769), Value(t199841), SITE(132671)); t199841; });
(void)({ const bool t199842 = false; set(self, NM(3290), Value(t199842), SITE(132672)); t199842; });
Value k_89975 = ({ const Value t199844 = ({ const bool t199843 = !truthy(p_89965); !t199843 ? Value(t199843) : get(self, NM(1347), SITE(132673)); }); set(self, NM(3300), t199844, SITE(132674)); t199844; });
(void)({ const Value t199845 = self; ({ const Value t199846[] = {made(SHAPE(2099), {get(self, NM(2769), SITE(132675)), a2_89963, (truthy(k_89975) ? Value(double(i32(num(get(self, NM(799), SITE(132676)))) >> (u32(1.0) & 31))) : get(self, NM(799), SITE(132677))), (truthy(k_89975) ? Value(double(i32(num(get(self, NM(215), SITE(132678)))) >> (u32(1.0) & 31))) : get(self, NM(215), SITE(132679))), (truthy(k_89975) ? Value(({ double t199848 = ({ Value t199847 = get(self, NM(298), SITE(132680)); (num(t199847) * double(i32(num(get(self, NM(799), SITE(132681)))) >> (u32(1.0) & 31))); }); (t199848 / num(get(self, NM(799), SITE(132682)))); })) : get(self, NM(298), SITE(132683))), get(self, NM(1299), SITE(132684)), ({ const Value t199854 = ({ Arr* t199849 = array(1); spread(t199849, ({ const Value t199853 = ({ Value t199851; t199851 = ({ const Value t199852 = get(self, NM(3289), SITE(132685)); if (t199852.none()) goto L199850; invoke(t199852, NM(1319), SITE(132686), nullptr, uint32_t(0)); }); L199850: t199851; }); truthy(t199853) ? t199853 : Value(array()); })); Value{t199849}; }); ({ const Value t199855[] = {Value(function(w14978, "", 1, {}, 2))}; invoke(t199854, NM(490), SITE(132687), t199855, uint32_t(1)); }); }), st4_89962})}; invoke(t199845, NM(535), SITE(132688), t199846, uint32_t(1)); }); });
(void)({ const bool t199856 = false; set(self, NM(1299), Value(t199856), SITE(132689)); t199856; });
}
}
return undefined;
}
// g 117165
Value w15004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90082 = c[0]; Value y02_90083 = c[1]; Value y12_90084 = c[2]; Value stops2_90085 = c[3]; 
if (truthy(({ const Value t200072 = get(self, NM(1194), SITE(132868)); !truthy(t200072) ? t200072 : ({ const Value t200070 = stops2_90085; ({ const Value t200071[] = {Value(function(w15005, "", 1, {}, 2))}; invoke(t200070, NM(55), SITE(132869), t200071, uint32_t(1)); }); }); }))) {
(void)({ const Value t200074 = element(({ const Value t200073[] = {d_90082}; call(G.path3_3901, undefined, t200073, uint32_t(1)); }), 0.0); set(self, NM(84), t200074, SITE(132870)); t200074; });
}
(void)({ const Value t200075 = self; ({ const Value t200076[] = {element(({ const Value t200077[] = {d_90082}; call(G.path3_3901, undefined, t200077, uint32_t(1)); }), 0.0), ({ const Value t200078 = get(self, NM(154), SITE(132871)); ({ const Value t200079[] = {Value(0.0), y02_90083, Value(0.0), y12_90084}; invoke(t200078, NM(280), SITE(132872), t200079, uint32_t(4)); }); }), stops2_90085}; invoke(t200075, NM(3312), SITE(132873), t200076, uint32_t(3)); }); });
return undefined;
}
// bigear 119283
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90428 = c[0]; Value x_90429 = c[1]; Value y_90430 = c[2]; Value w_90431 = c[3]; Value h4_90432 = c[4]; Value back5_90433 = c[5]; Value t200959 = c[6]; if (t200959.undef()) t200959 = Value(6.0); Value arm3_90434 = t200959; 
(void)({ const Value t200960 = P15_90428; ({ const Value t200961[] = {glue({TX(1694), Value((num(x_90429) - 6.0)), TX(1), add(y_90430, Value((num(h4_90432) * 0.42))), TX(2547), add(add(x_90429, arm3_90434), Value(3.0)), TX(1), add(y_90430, Value((num(h4_90432) * 0.42)))}), Value(2.6), TX(2555), Value(1.0)}; invoke(t200960, NM(1855), SITE(133205), t200961, uint32_t(4)); }); });
(void)({ const Value t200962 = P15_90428; ({ const Value t200963[] = {glue({TX(1694), Value((num(x_90429) - 6.0)), TX(1), Value((num(y_90430) - (num(h4_90432) * 0.42))), TX(2547), add(add(x_90429, arm3_90434), Value(3.0)), TX(1), Value((num(y_90430) - (num(h4_90432) * 0.4)))}), Value(2.2), TX(2555), Value(1.0)}; invoke(t200962, NM(1855), SITE(133206), t200963, uint32_t(4)); }); });
Value d_90435 = ({ const Value t200964[] = {add(x_90429, arm3_90434), Value((num(y_90430) - (num(h4_90432) / 2.0))), add(add(x_90429, arm3_90434), w_90431), add(y_90430, Value((num(h4_90432) / 2.0))), Value(4.0)}; call(G.bx_3923, undefined, t200964, uint32_t(5)); });
(void)({ const Value t200965 = P15_90428; ({ const Value t200966[] = {d_90435, TX(2555)}; invoke(t200965, NM(121), SITE(133207), t200966, uint32_t(2)); }); });
if (truthy(back5_90433)) {
{
(void)({ const Value t200967 = P15_90428; ({ const Value t200968[] = {({ const Value t200969[] = {add(add(x_90429, arm3_90434), Value(2.0)), Value((num(y_90430) - (num(h4_90432) * 0.12))), Value((num(add(add(x_90429, arm3_90434), w_90431)) - 2.0)), Value((num(add(y_90430, Value((num(h4_90432) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3923, undefined, t200969, uint32_t(5)); }), Value((num(y_90430) - (num(h4_90432) * 0.12))), add(y_90430, Value((num(h4_90432) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t200967, NM(1856), SITE(133208), t200968, uint32_t(4)); }); });
(void)({ const Value t200970 = P15_90428; ({ const Value t200971[] = {({ const Value t200972[] = {add(add(x_90429, arm3_90434), Value(2.0)), Value(((num(y_90430) - (num(h4_90432) / 2.0)) + 2.4)), Value((num(add(add(x_90429, arm3_90434), w_90431)) - 2.0)), Value((num(y_90430) - (num(h4_90432) * 0.16))), Value(2.0)}; call(G.bx_3923, undefined, t200972, uint32_t(5)); }), Value((num(y_90430) - (num(h4_90432) / 2.0))), Value((num(y_90430) - (num(h4_90432) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t200970, NM(1856), SITE(133209), t200971, uint32_t(4)); }); });
}
} else {
(void)({ const Value t200973 = P15_90428; ({ const Value t200974[] = {d_90435, Value((num(y_90430) - (num(h4_90432) / 2.0))), add(y_90430, Value((num(h4_90432) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t200973, NM(1856), SITE(133210), t200974, uint32_t(4)); }); });
}
return undefined;
}
// back 119914
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90538 = c[0]; 
(void)({ const Value t201737[] = {P15_90538, ({ const Value t201738[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t201738, uint32_t(7)); }), Value(function(w15153, "", 0, {P15_90538}, 2))}; call(G.inside10_3930, undefined, t201737, uint32_t(3)); });
(void)({ const Value t201739[] = {P15_90538, TX(9037)}; call(G.line5_3946, undefined, t201739, uint32_t(2)); });
(void)({ const Value t201740[] = {P15_90538, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9038), Value(true), Value(1.6)}; call(G.lam_7076, undefined, t201740, uint32_t(5)); });
(void)({ const Value t201741 = P15_90538; ({ const Value t201742[] = {({ const Value t201743[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3923, undefined, t201743, uint32_t(5)); }), TX(2555)}; invoke(t201741, NM(196), SITE(133414), t201742, uint32_t(2)); }); });
(void)({ const Value t201744 = P15_90538; ({ const Value t201745[] = {TX(1475), ({ const Value t201746[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3923, undefined, t201746, uint32_t(5)); })}; invoke(t201744, NM(272), SITE(133415), t201745, uint32_t(2)); }); });
return undefined;
}
// back 121142
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90735 = c[0]; 
Value g_90736 = ({ const Value t202932[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3922, undefined, t202932, uint32_t(4)); });
(void)({ const Value t202933 = P15_90735; ({ const Value t202934[] = {g_90736, Value(1.4), TX(2550), Value(0.85)}; invoke(t202933, NM(198), SITE(133748), t202934, uint32_t(4)); }); });
(void)({ const Value t202935 = P15_90735; ({ const Value t202936[] = {g_90736, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t202935, NM(251), SITE(133749), t202936, uint32_t(4)); }); });
for (Walk t202937(listed({Value(0.0), Value(58.0)})); t202937.next();) { Value x_90737 = t202937.now();
{
(void)({ const Value t202938 = P15_90735; ({ const Value t202939[] = {({ const Value t202940[] = {Value((num(x_90737) - (truthy(x_90737) ? 4.0 : 0.0))), Value(120.0), add(x_90737, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3923, undefined, t202940, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t202938, NM(121), SITE(133750), t202939, uint32_t(3)); }); });
(void)({ const Value t202941 = P15_90735; ({ const Value t202942[] = {glue({TX(1694), add(x_90737, Value(4.0)), TX(9103), add(x_90737, Value(4.0)), TX(9104)}), Value(0.7), TX(1477), Value(0.5)}; invoke(t202941, NM(1855), SITE(133751), t202942, uint32_t(4)); }); });
}
}
for (Walk t202943(listed({Value(158.0), Value(214.0)})); t202943.next();) { Value y_90738 = t202943.now();
{
(void)({ const Value t202944 = P15_90735; ({ const Value t202945[] = {({ const Value t202946[] = {Value((-114.0)), y_90738, Value(114.0), add(y_90738, Value(7.0)), Value(1.0)}; call(G.bx_3923, undefined, t202946, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t202944, NM(196), SITE(133752), t202945, uint32_t(3)); }); });
(void)({ const Value t202947 = P15_90735; ({ const Value t202948[] = {glue({TX(9105), y_90738, TX(9106), y_90738}), Value(0.8), TX(1477), Value(0.45)}; invoke(t202947, NM(198), SITE(133753), t202948, uint32_t(4)); }); });
(void)({ const Value t202949 = P15_90735; ({ const Value t202950[] = {glue({TX(9105), add(y_90738, Value(7.0)), TX(9106), add(y_90738, Value(7.0))}), Value(0.6), TX(1409), Value(0.6)}; invoke(t202949, NM(198), SITE(133754), t202950, uint32_t(4)); }); });
}
}
(void)({ const Value t202951 = P15_90735; ({ const Value t202952[] = {({ const Value t202953[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3924, undefined, t202953, uint32_t(3)); }), TX(2576)}; invoke(t202951, NM(121), SITE(133755), t202952, uint32_t(2)); }); });
(void)({ const Value t202954 = P15_90735; ({ const Value t202955[] = {({ const Value t202956[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3924, undefined, t202956, uint32_t(3)); }), TX(1477)}; invoke(t202954, NM(121), SITE(133756), t202955, uint32_t(2)); }); });
(void)({ const Value t202957 = P15_90735; ({ const Value t202958[] = {({ const Value t202959[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3923, undefined, t202959, uint32_t(5)); }), TX(2576)}; invoke(t202957, NM(121), SITE(133757), t202958, uint32_t(2)); }); });
(void)({ const Value t202960 = P15_90735; ({ const Value t202961[] = {({ const Value t202962[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3923, undefined, t202962, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t202960, NM(251), SITE(133758), t202961, uint32_t(4)); }); });
(void)f4892(P15_90735, 104.0, undefined);
return undefined;
}
// nose 122682
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91057 = c[0]; 
(void)({ const Value t204854 = P15_91057; ({ const Value t204855[] = {({ const Value t204856[] = {({ const Value t204857[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3926, undefined, t204857, uint32_t(5)); })}; call(G.shell2_3928, undefined, t204856, uint32_t(1)); }), TX(1477), Value(0.34)}; invoke(t204854, NM(196), SITE(134393), t204855, uint32_t(3)); }); });
(void)({ const Value t204858 = P15_91057; ({ const Value t204859[] = {TX(9234), Value(3.6), TX(2594), Value(1.0)}; invoke(t204858, NM(1855), SITE(134394), t204859, uint32_t(4)); }); });
(void)({ const Value t204860[] = {P15_91057, Value(30.0), Value(12.0)}; call(G.tyre_4024, undefined, t204860, uint32_t(3)); });
Value f3_91058 = ({ const Value t204861[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3922, undefined, t204861, uint32_t(6)); });
(void)({ const Value t204862 = P15_91057; ({ const Value t204863[] = {f3_91058, TX(1499)}; invoke(t204862, NM(196), SITE(134395), t204863, uint32_t(2)); }); });
(void)({ const Value t204864 = P15_91057; ({ const Value t204865[] = {f3_91058, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204864, NM(251), SITE(134396), t204865, uint32_t(4)); }); });
(void)({ const Value t204866 = P15_91057; ({ const Value t204867[] = {f3_91058, Value(0.6), TX(2550), Value(0.7)}; invoke(t204866, NM(198), SITE(134397), t204867, uint32_t(4)); }); });
(void)({ const Value t204868 = P15_91057; ({ const Value t204869[] = {({ const Value t204870[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3924, undefined, t204870, uint32_t(4)); }), TX(1477)}; invoke(t204868, NM(196), SITE(134398), t204869, uint32_t(2)); }); });
(void)({ const Value t204871 = P15_91057; ({ const Value t204872[] = {TX(202), ({ const Value t204873[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3923, undefined, t204873, uint32_t(5)); })}; invoke(t204871, NM(272), SITE(134399), t204872, uint32_t(2)); }); });
(void)({ const Value t204874 = P15_91057; ({ const Value t204875[] = {TX(1905), ({ const Value t204876[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3924, undefined, t204876, uint32_t(4)); })}; invoke(t204874, NM(272), SITE(134400), t204875, uint32_t(2)); }); });
(void)({ const Value t204877 = P15_91057; ({ const Value t204878[] = {TX(9235), Value(3.0), TX(2555), Value(1.0)}; invoke(t204877, NM(198), SITE(134401), t204878, uint32_t(4)); }); });
if (!truthy(get(get(P15_91057, NM(137), SITE(134402)), NM(569), SITE(134403)))) {
{
(void)({ const Value t204879 = P15_91057; ({ const Value t204880[] = {TX(9236), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t204879, NM(1855), SITE(134404), t204880, uint32_t(4)); }); });
(void)({ const Value t204881 = P15_91057; ({ const Value t204882[] = {({ const Value t204883[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3924, undefined, t204883, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t204881, NM(121), SITE(134405), t204882, uint32_t(2)); }); });
}
}
return undefined;
}
// back 123341
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91177 = c[0]; 
Value e_91178 = ({ const Value t205533[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3924, undefined, t205533, uint32_t(4)); });
(void)({ const Value t205534 = P15_91177; ({ const Value t205535[] = {e_91178, Value(0.9), TX(2550), Value(0.6)}; invoke(t205534, NM(198), SITE(134587), t205535, uint32_t(4)); }); });
(void)({ const Value t205536 = P15_91177; ({ const Value t205537[] = {e_91178, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.45), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t205536, NM(251), SITE(134588), t205537, uint32_t(4)); }); });
(void)({ const Value t205538[] = {P15_91177, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3967, undefined, t205538, uint32_t(6)); });
Value m3_91179 = ({ const Value t205539[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3923, undefined, t205539, uint32_t(5)); });
(void)({ const Value t205540 = P15_91177; ({ const Value t205541[] = {m3_91179, TX(2576)}; invoke(t205540, NM(196), SITE(134589), t205541, uint32_t(2)); }); });
(void)({ const Value t205542 = P15_91177; ({ const Value t205543[] = {m3_91179, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t205542, NM(251), SITE(134590), t205543, uint32_t(4)); }); });
(void)({ const Value t205544 = P15_91177; ({ const Value t205545[] = {m3_91179, Value(0.7), TX(1477), Value(0.7)}; invoke(t205544, NM(198), SITE(134591), t205545, uint32_t(4)); }); });
for (Walk t205546(listed({Value((-17.0)), Value(17.0)})); t205546.next();) { Value x_91180 = t205546.now();
{
(void)({ const Value t205547 = P15_91177; ({ const Value t205548[] = {({ const Value t205549[] = {x_91180, Value(140.0), Value(11.0)}; call(G.ov_3924, undefined, t205549, uint32_t(3)); }), TX(2577)}; invoke(t205547, NM(196), SITE(134592), t205548, uint32_t(2)); }); });
(void)({ const Value t205550 = P15_91177; ({ const Value t205551[] = {({ const Value t205552[] = {x_91180, Value(140.0), Value(11.0)}; call(G.ov_3924, undefined, t205552, uint32_t(3)); }), Value(1.4), TX(1477), Value(0.7)}; invoke(t205550, NM(198), SITE(134593), t205551, uint32_t(4)); }); });
(void)({ const Value t205553 = P15_91177; ({ const Value t205554[] = {({ const Value t205555[] = {x_91180, Value(140.0), Value(4.0)}; call(G.ov_3924, undefined, t205555, uint32_t(3)); }), TX(1477)}; invoke(t205553, NM(196), SITE(134594), t205554, uint32_t(2)); }); });
}
}
(void)({ const Value t205556[] = {P15_91177, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4045, undefined, t205556, uint32_t(5)); });
(void)({ const Value t205557[] = {P15_91177, Value(112.0), Value(84.0)}; call(G.moontail_4043, undefined, t205557, uint32_t(3)); });
(void)({ const Value t205558 = P15_91177; ({ const Value t205559[] = {TX(1475), ({ const Value t205560[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3923, undefined, t205560, uint32_t(5)); })}; invoke(t205558, NM(272), SITE(134595), t205559, uint32_t(2)); }); });
return undefined;
}
// function 123496
Value w15437(const Call& c) { (void)c;     Value v_91211 = c[0]; 
return ({ Obj* t205672 = object(2); copyInto(t205672, v_91211); t205672->put(NM(7), Value((-num(get(v_91211, NM(7), SITE(134632)))))); Value{t205672}; });
}
// dash 123647
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91261 = c[0]; 
(void)({ const Value t205968 = P15_91261; ({ const Value t205969[] = {({ const Value t205970[] = {TX(9348)}; call(G.s_4052, undefined, t205970, uint32_t(1)); }), TX(2555)}; invoke(t205968, NM(196), SITE(134734), t205969, uint32_t(2)); }); });
(void)({ const Value t205971 = P15_91261; ({ const Value t205972[] = {({ const Value t205973[] = {TX(9349)}; call(G.s_4052, undefined, t205973, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t205971, NM(251), SITE(134735), t205972, uint32_t(4)); }); });
(void)({ const Value t205974 = P15_91261; ({ const Value t205975[] = {({ const Value t205976[] = {TX(9350)}; call(G.s_4052, undefined, t205976, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t205974, NM(196), SITE(134736), t205975, uint32_t(2)); }); });
(void)({ const Value t205977 = P15_91261; ({ const Value t205978[] = {({ const Value t205979[] = {TX(9350)}; call(G.s_4052, undefined, t205979, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t205977, NM(251), SITE(134737), t205978, uint32_t(4)); }); });
(void)({ const Value t205980 = P15_91261; ({ const Value t205981[] = {({ const Value t205982[] = {TX(9351)}; call(G.s_4052, undefined, t205982, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t205980, NM(198), SITE(134738), t205981, uint32_t(4)); }); });
(void)({ const Value t205983 = P15_91261; ({ const Value t205984[] = {({ const Value t205985[] = {TX(9352)}; call(G.s_4052, undefined, t205985, uint32_t(1)); }), TX(2594)}; invoke(t205983, NM(196), SITE(134739), t205984, uint32_t(2)); }); });
for (Walk t205986(listed({Value(28.6), Value(51.8)})); t205986.next();) { Value a2_91263 = t205986.now();
{
(void)({ const Value t205987 = P15_91261; ({ const Value t205988[] = {({ const Value t205989[] = {glue({a2_91263, TX(9353), add(a2_91263, Value(21.8)), TX(9353), add(a2_91263, Value(21.2)), TX(9354), add(a2_91263, Value(1.0)), TX(9355)})}; call(G.s_4052, undefined, t205989, uint32_t(1)); }), TX(1477)}; invoke(t205987, NM(196), SITE(134740), t205988, uint32_t(2)); }); });
{ double y_91264 = (-34.2);
for (; (y_91264 > (-41.0)); (void)(y_91264 = (y_91264 - 2.0))) {
(void)({ const Value t205991 = P15_91261; ({ const Value t205992[] = {glue({TX(1694), add(a2_91263, Value(0.8)), TX(1), Value(y_91264), TX(2547), add(a2_91263, Value(21.0)), TX(1), Value(y_91264)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t205991, NM(198), SITE(134741), t205992, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t205993 = P15_91261; ({ const Value t205994[] = {({ const Value t205995[] = {TX(9356)}; call(G.s_4052, undefined, t205995, uint32_t(1)); }), TX(1477)}; invoke(t205993, NM(196), SITE(134742), t205994, uint32_t(2)); }); });
(void)({ const Value t205996 = P15_91261; ({ const Value t205997[] = {({ const Value t205998[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_4056, undefined, t205998, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t205996, NM(196), SITE(134743), t205997, uint32_t(2)); }); });
(void)({ const Value t205999 = P15_91261; ({ const Value t206000[] = {({ const Value t206001[] = {TX(9357)}; call(G.s_4052, undefined, t206001, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t205999, NM(196), SITE(134744), t206000, uint32_t(2)); }); });
(void)({ const Value t206002 = P15_91261; ({ const Value t206003[] = {({ const Value t206004[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4055, undefined, t206004, uint32_t(3)); }), TX(2594)}; invoke(t206002, NM(196), SITE(134745), t206003, uint32_t(2)); }); });
(void)({ const Value t206005 = P15_91261; ({ const Value t206006[] = {({ const Value t206007[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4055, undefined, t206007, uint32_t(3)); }), TX(1477)}; invoke(t206005, NM(196), SITE(134746), t206006, uint32_t(2)); }); });
for (Walk t206008(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t206008.next();) { Value y_91265 = t206008.now();
(void)({ const Value t206009 = P15_91261; ({ const Value t206010[] = {glue({TX(1694), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_91265, Value(34.0))), 2.0))))), TX(1), y_91265, TX(9358), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_91265, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t206009, NM(198), SITE(134747), t206010, uint32_t(4)); }); });
}
Value F6_91262 = ({ const Value t206011[] = {TX(9359)}; call(G.m_4053, undefined, t206011, uint32_t(1)); });
(void)({ const Value t206012 = P15_91261; ({ const Value t206013[] = {F6_91262, TX(2555)}; invoke(t206012, NM(196), SITE(134748), t206013, uint32_t(2)); }); });
(void)({ const Value t206014 = P15_91261; ({ const Value t206015[] = {F6_91262, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t206014, NM(251), SITE(134749), t206015, uint32_t(4)); }); });
(void)({ const Value t206016 = P15_91261; ({ const Value t206017[] = {F6_91262, Value(0.4), TX(1477), Value(0.6)}; invoke(t206016, NM(198), SITE(134750), t206017, uint32_t(4)); }); });
(void)({ const Value t206018 = P15_91261; ({ const Value t206019[] = {({ const Value t206020[] = {TX(9360)}; call(G.s_4052, undefined, t206020, uint32_t(1)); }), TX(1477)}; invoke(t206018, NM(121), SITE(134751), t206019, uint32_t(2)); }); });
(void)({ const Value t206021 = P15_91261; ({ const Value t206022[] = {({ const Value t206023[] = {TX(9361)}; call(G.s_4052, undefined, t206023, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t206021, NM(196), SITE(134752), t206022, uint32_t(2)); }); });
(void)({ const Value t206024 = P15_91261; ({ const Value t206025[] = {({ const Value t206026[] = {TX(9362)}; call(G.s_4052, undefined, t206026, uint32_t(1)); }), TX(1477)}; invoke(t206024, NM(196), SITE(134753), t206025, uint32_t(2)); }); });
(void)({ const Value t206027 = P15_91261; ({ const Value t206028[] = {({ const Value t206029[] = {TX(9363)}; call(G.s_4052, undefined, t206029, uint32_t(1)); }), TX(1477)}; invoke(t206027, NM(196), SITE(134754), t206028, uint32_t(2)); }); });
(void)({ const Value t206030 = P15_91261; ({ const Value t206031[] = {({ const Value t206032[] = {TX(9364)}; call(G.s_4052, undefined, t206032, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t206030, NM(196), SITE(134755), t206031, uint32_t(2)); }); });
return undefined;
}
// rear 124706
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91508 = c[0]; 
Value T5_91509 = ({ const Value t208217[] = {({ const Value t208218 = G.S1_4064; ({ const Value t208219[] = {Value(3.0)}; invoke(t208218, NM(226), SITE(135501), t208219, uint32_t(1)); }); }), TX(9839)}; call(G.hull4_4054, undefined, t208217, uint32_t(2)); }); Value Q5_91510 = ({ const Value t208220[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4056, undefined, t208220, uint32_t(5)); });
(void)({ const Value t208221 = P15_91508; ({ const Value t208222[] = {({ const Value t208223[] = {G.S1_4064, TX(9840)}; call(G.hull4_4054, undefined, t208223, uint32_t(2)); }), TX(1477)}; invoke(t208221, NM(196), SITE(135502), t208222, uint32_t(2)); }); });
(void)({ const Value t208224 = P15_91508; ({ const Value t208225[] = {({ const Value t208226[] = {TX(9841)}; call(G.m_4053, undefined, t208226, uint32_t(1)); }), TX(2555)}; invoke(t208224, NM(196), SITE(135503), t208225, uint32_t(2)); }); });
(void)({ const Value t208227 = P15_91508; ({ const Value t208228[] = {({ const Value t208229[] = {TX(9842)}; call(G.m_4053, undefined, t208229, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208227, NM(196), SITE(135504), t208228, uint32_t(2)); }); });
(void)({ const Value t208230 = P15_91508; ({ const Value t208231[] = {({ const Value t208232[] = {TX(9842)}; call(G.m_4053, undefined, t208232, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t208230, NM(251), SITE(135505), t208231, uint32_t(4)); }); });
(void)({ const Value t208233 = P15_91508; ({ const Value t208234[] = {({ const Value t208235[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4055, undefined, t208235, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t208233, NM(196), SITE(135506), t208234, uint32_t(2)); }); });
(void)({ const Value t208236 = P15_91508; ({ const Value t208237[] = {({ const Value t208238[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4055, undefined, t208238, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t208236, NM(251), SITE(135507), t208237, uint32_t(4)); }); });
(void)({ const Value t208239 = P15_91508; ({ const Value t208240[] = {({ const Value t208241[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4055, undefined, t208241, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t208239, NM(198), SITE(135508), t208240, uint32_t(4)); }); });
{ double i_91514 = 0.0;
for (; (i_91514 < 10.0); (i_91514 = (i_91514 + 1.0))) {
(void)({ const Value t208243 = P15_91508; ({ const Value t208244[] = {({ const Value t208245[] = {Value((std::cos((i_91514 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_91514 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4055, undefined, t208245, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t208243, NM(196), SITE(135509), t208244, uint32_t(3)); }); });
} }
(void)({ const Value t208246 = P15_91508; ({ const Value t208247[] = {Q5_91510, TX(2596)}; invoke(t208246, NM(121), SITE(135510), t208247, uint32_t(2)); }); });
(void)({ const Value t208248 = P15_91508; ({ const Value t208249[] = {Q5_91510, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t208248, NM(1856), SITE(135511), t208249, uint32_t(4)); }); });
(void)({ const Value t208250 = P15_91508; ({ const Value t208251[] = {TX(9843), Value(0.4), TX(1477), Value(0.6)}; invoke(t208250, NM(1855), SITE(135512), t208251, uint32_t(4)); }); });
(void)({ const Value t208252 = P15_91508; ({ const Value t208253[] = {TX(9844), Value(0.4), TX(1477), Value(0.6)}; invoke(t208252, NM(1855), SITE(135513), t208253, uint32_t(4)); }); });
(void)({ const Value t208254 = P15_91508; ({ const Value t208255[] = {({ const Value t208256[] = {TX(9845)}; call(G.s_4052, undefined, t208256, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208254, NM(121), SITE(135514), t208255, uint32_t(2)); }); });
(void)({ const Value t208257 = P15_91508; ({ const Value t208258[] = {TX(9846), Value(2.0), TX(2576), Value(1.0)}; invoke(t208257, NM(1855), SITE(135515), t208258, uint32_t(4)); }); });
(void)({ const Value t208259 = P15_91508; ({ const Value t208260[] = {TX(9847), Value(0.5), TX(1628), Value(0.45)}; invoke(t208259, NM(1855), SITE(135516), t208260, uint32_t(4)); }); });
(void)({ const Value t208261 = P15_91508; ({ const Value t208262[] = {TX(9848), Value(1.6), TX(2576), Value(1.0)}; invoke(t208261, NM(198), SITE(135517), t208262, uint32_t(4)); }); });
(void)({ const Value t208263 = P15_91508; ({ const Value t208264[] = {({ const Value t208265[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_4056, undefined, t208265, uint32_t(5)); }), TX(1477)}; invoke(t208263, NM(121), SITE(135518), t208264, uint32_t(2)); }); });
(void)({ const Value t208266 = P15_91508; ({ const Value t208267[] = {TX(9849), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t208266, NM(1855), SITE(135519), t208267, uint32_t(4)); }); });
(void)({ const Value t208268 = P15_91508; ({ const Value t208269[] = {T5_91509}; invoke(t208268, NM(196), SITE(135520), t208269, uint32_t(1)); }); });
(void)({ const Value t208270[] = {P15_91508, T5_91509, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round11_4057, undefined, t208270, uint32_t(6)); });
(void)({ const Value t208271 = P15_91508; ({ const Value t208272[] = {({ const Value t208273[] = {TX(9850)}; call(G.s_4052, undefined, t208273, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.5), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.04)})})}; invoke(t208271, NM(1856), SITE(135521), t208272, uint32_t(4)); }); });
(void)({ const Value t208274 = P15_91508; ({ const Value t208275[] = {({ const Value t208276[] = {TX(9851)}; call(G.s_4052, undefined, t208276, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208274, NM(1856), SITE(135522), t208275, uint32_t(4)); }); });
Value W9_91511 = ({ const Value t208277[] = {TX(9852)}; call(G.m_4053, undefined, t208277, uint32_t(1)); }); Value V4_91512 = ({ const Value t208278[] = {TX(9853)}; call(G.m_4053, undefined, t208278, uint32_t(1)); });
(void)({ const Value t208279 = P15_91508; ({ const Value t208280[] = {W9_91511, TX(1477)}; invoke(t208279, NM(196), SITE(135523), t208280, uint32_t(2)); }); });
(void)({ const Value t208281 = P15_91508; ({ const Value t208282[] = {V4_91512, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t208281, NM(251), SITE(135524), t208282, uint32_t(4)); }); });
(void)({ const Value t208283 = P15_91508; ({ const Value t208284[] = {W9_91511, Value(0.4), TX(2550), Value(0.7)}; invoke(t208283, NM(198), SITE(135525), t208284, uint32_t(4)); }); });
(void)({ const Value t208285 = P15_91508; ({ const Value t208286[] = {({ const Value t208287[] = {TX(9854)}; call(G.s_4052, undefined, t208287, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t208285, NM(198), SITE(135526), t208286, uint32_t(4)); }); });
(void)({ const Value t208288[] = {P15_91508, T5_91509, Value(103.0), Value(109.0), TX(1409), Value(0.3)}; call(G.band4_4058, undefined, t208288, uint32_t(6)); });
(void)({ const Value t208289[] = {P15_91508, T5_91509, Value(109.0), Value(113.0), TX(1470), Value(0.22)}; call(G.band4_4058, undefined, t208289, uint32_t(6)); });
Value L3_91513 = ({ const Value t208290[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4055, undefined, t208290, uint32_t(4)); });
(void)({ const Value t208291 = P15_91508; ({ const Value t208292[] = {L3_91513, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(0.35), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t208291, NM(251), SITE(135527), t208292, uint32_t(4)); }); });
(void)({ const Value t208293 = P15_91508; ({ const Value t208294[] = {L3_91513, Value(0.7), TX(1470), Value(0.8)}; invoke(t208293, NM(198), SITE(135528), t208294, uint32_t(4)); }); });
(void)({ const Value t208295 = P15_91508; ({ const Value t208296[] = {({ const Value t208297[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4055, undefined, t208297, uint32_t(4)); }), Value(0.4), TX(1409), Value(0.45)}; invoke(t208295, NM(198), SITE(135529), t208296, uint32_t(4)); }); });
(void)({ const Value t208298 = P15_91508; ({ const Value t208299[] = {({ const Value t208300[] = {TX(9855)}; call(G.m_4053, undefined, t208300, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t208298, NM(251), SITE(135530), t208299, uint32_t(4)); }); });
(void)({ const Value t208301 = P15_91508; ({ const Value t208302[] = {({ const Value t208303[] = {TX(9856)}; call(G.s_4052, undefined, t208303, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t208301, NM(198), SITE(135531), t208302, uint32_t(4)); }); });
if (!truthy(get(get(P15_91508, NM(137), SITE(135532)), NM(1006), SITE(135533)))) {
{
Value C6_91515 = ({ const Value t208304[] = {TX(9857)}; call(G.m_4053, undefined, t208304, uint32_t(1)); });
(void)({ const Value t208305 = P15_91508; ({ const Value t208306[] = {C6_91515, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208305, NM(196), SITE(135534), t208306, uint32_t(2)); }); });
(void)({ const Value t208307 = P15_91508; ({ const Value t208308[] = {C6_91515, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t208307, NM(251), SITE(135535), t208308, uint32_t(4)); }); });
(void)({ const Value t208309 = P15_91508; ({ const Value t208310[] = {C6_91515, Value(0.4), TX(1477), Value(0.8)}; invoke(t208309, NM(198), SITE(135536), t208310, uint32_t(4)); }); });
(void)({ const Value t208311 = P15_91508; ({ const Value t208312[] = {({ const Value t208313[] = {TX(9858)}; call(G.s_4052, undefined, t208313, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t208311, NM(198), SITE(135537), t208312, uint32_t(4)); }); });
(void)({ const Value t208314 = P15_91508; ({ const Value t208315[] = {({ const Value t208316[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4056, undefined, t208316, uint32_t(5)); }), TX(45)}; invoke(t208314, NM(196), SITE(135538), t208315, uint32_t(2)); }); });
(void)({ const Value t208317 = P15_91508; ({ const Value t208318[] = {({ const Value t208319[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4056, undefined, t208319, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t208317, NM(251), SITE(135539), t208318, uint32_t(4)); }); });
(void)({ const Value t208320 = P15_91508; ({ const Value t208321[] = {({ const Value t208322[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4055, undefined, t208322, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t208320, NM(198), SITE(135540), t208321, uint32_t(4)); }); });
}
}
(void)({ const Value t208323 = P15_91508; ({ const Value t208324[] = {({ const Value t208325[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4055, undefined, t208325, uint32_t(3)); }), TX(1476)}; invoke(t208323, NM(121), SITE(135541), t208324, uint32_t(2)); }); });
(void)({ const Value t208326 = P15_91508; ({ const Value t208327[] = {({ const Value t208328[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4055, undefined, t208328, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t208326, NM(1855), SITE(135542), t208327, uint32_t(4)); }); });
(void)({ const Value t208329 = P15_91508; ({ const Value t208330[] = {TX(46), ({ const Value t208331[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4055, undefined, t208331, uint32_t(3)); })}; invoke(t208329, NM(272), SITE(135543), t208330, uint32_t(2)); }); });
(void)({ const Value t208332 = P15_91508; ({ const Value t208333[] = {({ const Value t208334[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4055, undefined, t208334, uint32_t(3)); }), Value(0.3), TX(8930), Value(0.9)}; invoke(t208332, NM(1855), SITE(135544), t208333, uint32_t(4)); }); });
return undefined;
}
// front 127098
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92140 = c[0]; 
(void)({ const Value t213144 = P15_92140; ({ const Value t213145[] = {({ const Value t213146[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_4082, undefined, t213146, uint32_t(4)); }), TX(1477)}; invoke(t213144, NM(196), SITE(137175), t213145, uint32_t(2)); }); });
(void)({ const Value t213147 = P15_92140; ({ const Value t213148[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t213147, NM(568), SITE(137176), t213148, uint32_t(3)); }); });
Value b_92141 = ({ const Value t213149[] = {TX(10753)}; call(G.half2_4077, undefined, t213149, uint32_t(1)); });
(void)({ const Value t213150[] = {P15_92140, b_92141, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4084, undefined, t213150, uint32_t(6)); });
(void)({ const Value t213151 = P15_92140; ({ const Value t213152[] = {({ const Value t213153[] = {TX(10754)}; call(G.half2_4077, undefined, t213153, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.25), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t213151, NM(251), SITE(137177), t213152, uint32_t(4)); }); });
(void)({ const Value t213154 = P15_92140; ({ const Value t213155[] = {({ const Value t213156[] = {TX(10755)}; call(G.arch2_4078, undefined, t213156, uint32_t(1)); }), Value(0.7), TX(1476), Value(0.55)}; invoke(t213154, NM(198), SITE(137178), t213155, uint32_t(4)); }); });
(void)({ const Value t213157[] = {P15_92140, ({ const Value t213158[] = {TX(10756)}; call(G.half2_4077, undefined, t213158, uint32_t(1)); }), ({ const Value t213159[] = {TX(10757)}; call(G.half2_4077, undefined, t213159, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_4086, undefined, t213157, uint32_t(5)); });
(void)({ const Value t213160 = P15_92140; ({ const Value t213161[] = {({ const Value t213162[] = {TX(10758)}; call(G.shut_4079, undefined, t213162, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t213160, NM(121), SITE(137179), t213161, uint32_t(3)); }); });
(void)({ const Value t213163 = P15_92140; ({ const Value t213164[] = {({ const Value t213165[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_4082, undefined, t213165, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t213163, NM(196), SITE(137180), t213164, uint32_t(3)); }); });
(void)({ const Value t213166 = P15_92140; ({ const Value t213167[] = {({ const Value t213168[] = {TX(10759)}; call(G.shut_4079, undefined, t213168, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.8)}; invoke(t213166, NM(198), SITE(137181), t213167, uint32_t(4)); }); });
(void)({ const Value t213169 = P15_92140; ({ const Value t213170[] = {({ const Value t213171[] = {TX(10760)}; call(G.run4_4080, undefined, t213171, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t213169, NM(198), SITE(137182), t213170, uint32_t(4)); }); });
(void)({ const Value t213172 = P15_92140; ({ const Value t213173[] = {({ const Value t213174[] = {TX(10761)}; call(G.run4_4080, undefined, t213174, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t213172, NM(198), SITE(137183), t213173, uint32_t(4)); }); });
(void)({ const Value t213175 = P15_92140; ({ const Value t213176[] = {({ const Value t213177[] = {TX(10762)}; call(G.half2_4077, undefined, t213177, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.12)}), listed({Value(0.5), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t213175, NM(251), SITE(137184), t213176, uint32_t(4)); }); });
(void)({ const Value t213178 = P15_92140; ({ const Value t213179[] = {({ const Value t213180[] = {TX(10763)}; call(G.arch2_4078, undefined, t213180, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t213178, NM(198), SITE(137185), t213179, uint32_t(4)); }); });
(void)({ const Value t213181 = P15_92140; ({ const Value t213182[] = {({ const Value t213183[] = {TX(10764)}; call(G.run4_4080, undefined, t213183, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t213181, NM(1855), SITE(137186), t213182, uint32_t(4)); }); });
(void)({ const Value t213184 = P15_92140; ({ const Value t213185[] = {({ const Value t213186[] = {TX(10765)}; call(G.arch2_4078, undefined, t213186, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t213184, NM(198), SITE(137187), t213185, uint32_t(4)); }); });
(void)({ const Value t213187 = P15_92140; ({ const Value t213188[] = {({ const Value t213189[] = {TX(10766)}; call(G.shut_4079, undefined, t213189, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t213187, NM(1856), SITE(137188), t213188, uint32_t(4)); }); });
(void)({ const Value t213190 = P15_92140; ({ const Value t213191[] = {({ const Value t213192[] = {TX(10767)}; call(G.half2_4077, undefined, t213192, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.06)})})}; invoke(t213190, NM(251), SITE(137189), t213191, uint32_t(4)); }); });
(void)({ const Value t213193 = P15_92140; ({ const Value t213194[] = {({ const Value t213195[] = {TX(10767)}; call(G.half2_4077, undefined, t213195, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t213193, NM(198), SITE(137190), t213194, uint32_t(4)); }); });
(void)({ const Value t213196 = P15_92140; ({ const Value t213197[] = {({ const Value t213198[] = {TX(10768)}; call(G.half2_4077, undefined, t213198, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t213196, NM(251), SITE(137191), t213197, uint32_t(4)); }); });
(void)({ const Value t213199 = P15_92140; ({ const Value t213200[] = {({ const Value t213201[] = {TX(10769)}; call(G.half2_4077, undefined, t213201, uint32_t(1)); }), TX(1477)}; invoke(t213199, NM(196), SITE(137192), t213200, uint32_t(2)); }); });
{ double y_92143 = 50.6;
for (; (y_92143 < 64.0); (void)(y_92143 = (y_92143 + 2.3))) {
(void)({ const Value t213203 = P15_92140; ({ const Value t213204[] = {glue({TX(1694), ({ const Value t213205[] = {Value(((-45.6) + ((y_92143 - 50.0) * 0.2)))}; call(G.R_4073, undefined, t213205, uint32_t(1)); }), TX(1), ({ const Value t213206[] = {Value(y_92143)}; call(G.R_4073, undefined, t213206, uint32_t(1)); }), TX(9358), ({ const Value t213207[] = {Value((45.6 - ((y_92143 - 50.0) * 0.2)))}; call(G.R_4073, undefined, t213207, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t213203, NM(198), SITE(137193), t213204, uint32_t(4)); }); });
} }
{ double x_92144 = 5.6;
for (; (x_92144 < 44.0); (void)(x_92144 = (x_92144 + 5.6))) {
(void)({ const Value t213209 = P15_92140; ({ const Value t213210[] = {glue({TX(1694), ({ const Value t213211[] = {Value(x_92144)}; call(G.R_4073, undefined, t213211, uint32_t(1)); }), TX(10770), ({ const Value t213212[] = {Value((x_92144 * 0.97))}; call(G.R_4073, undefined, t213212, uint32_t(1)); }), TX(10771)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t213209, NM(1855), SITE(137194), t213210, uint32_t(4)); }); });
} }
(void)({ const Value t213213 = P15_92140; ({ const Value t213214[] = {({ const Value t213215[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_4081, undefined, t213215, uint32_t(3)); }), TX(1409), Value(0.3)}; invoke(t213213, NM(121), SITE(137195), t213214, uint32_t(3)); }); });
(void)({ const Value t213216 = P15_92140; ({ const Value t213217[] = {({ const Value t213218[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_4081, undefined, t213218, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t213216, NM(1855), SITE(137196), t213217, uint32_t(4)); }); });
(void)({ const Value t213219 = P15_92140; ({ const Value t213220[] = {({ const Value t213221[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_4081, undefined, t213221, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213219, NM(1856), SITE(137197), t213220, uint32_t(4)); }); });
(void)({ const Value t213222 = P15_92140; ({ const Value t213223[] = {({ const Value t213224[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_4081, undefined, t213224, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t213222, NM(1855), SITE(137198), t213223, uint32_t(4)); }); });
(void)({ const Value t213225 = P15_92140; ({ const Value t213226[] = {TX(202), ({ const Value t213227[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_4081, undefined, t213227, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t213225, NM(272), SITE(137199), t213226, uint32_t(3)); }); });
(void)({ const Value t213228 = P15_92140; ({ const Value t213229[] = {({ const Value t213230[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_4081, undefined, t213230, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.26)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213228, NM(1856), SITE(137200), t213229, uint32_t(4)); }); });
for (Walk t213231(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t213231.next();) { Value x_92145 = t213231.now();
(void)({ const Value t213232 = P15_92140; ({ const Value t213233[] = {glue({TX(1694), x_92145, TX(1), ({ const Value t213234[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_92145) - 60.0), 2.0)))))}; call(G.R_4073, undefined, t213234, uint32_t(1)); }), TX(9698), ({ const Value t213235[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_92145) - 60.0), 2.0)))))}; call(G.R_4073, undefined, t213235, uint32_t(1)); })}), Value(0.22), TX(2555), Value(0.4)}; invoke(t213232, NM(1855), SITE(137201), t213233, uint32_t(4)); }); });
}
(void)({ const Value t213236 = P15_92140; ({ const Value t213237[] = {({ const Value t213238[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_4082, undefined, t213238, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t213236, NM(121), SITE(137202), t213237, uint32_t(3)); }); });
(void)({ const Value t213239 = P15_92140; ({ const Value t213240[] = {TX(1905), ({ const Value t213241[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_4082, undefined, t213241, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t213239, NM(272), SITE(137203), t213240, uint32_t(3)); }); });
Value u_92142 = ({ const Value t213242[] = {TX(10750)}; call(G.half2_4077, undefined, t213242, uint32_t(1)); });
(void)({ const Value t213243 = P15_92140; ({ const Value t213244[] = {u_92142, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t213243, NM(251), SITE(137204), t213244, uint32_t(4)); }); });
(void)({ const Value t213245 = P15_92140; ({ const Value t213246[] = {u_92142, Value(0.4), TX(1477), Value(0.7)}; invoke(t213245, NM(198), SITE(137205), t213246, uint32_t(4)); }); });
(void)({ const Value t213247 = P15_92140; ({ const Value t213248[] = {({ const Value t213249[] = {TX(10751)}; call(G.arch2_4078, undefined, t213249, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213247, NM(198), SITE(137206), t213248, uint32_t(4)); }); });
(void)({ const Value t213250 = P15_92140; ({ const Value t213251[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t213250, NM(600), SITE(137207), t213251, uint32_t(4)); }); });
(void)({ const Value t213252 = P15_92140; ({ const Value t213253[] = {({ const Value t213254[] = {TX(10772)}; call(G.run4_4080, undefined, t213254, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.65)}; invoke(t213252, NM(1855), SITE(137208), t213253, uint32_t(4)); }); });
return undefined;
}
// dash 129066
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92573 = c[0]; 
(void)({ const Value t216614 = P15_92573; ({ const Value t216615[] = {TX(11430), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t216614, NM(196), SITE(138444), t216615, uint32_t(2)); }); });
(void)({ const Value t216616 = P15_92573; ({ const Value t216617[] = {TX(11431), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t216616, NM(251), SITE(138445), t216617, uint32_t(4)); }); });
(void)({ const Value t216618 = P15_92573; ({ const Value t216619[] = {TX(11432), TX(1477)}; invoke(t216618, NM(196), SITE(138446), t216619, uint32_t(2)); }); });
(void)({ const Value t216620 = P15_92573; ({ const Value t216621[] = {TX(11433), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t216620, NM(198), SITE(138447), t216621, uint32_t(4)); }); });
(void)({ const Value t216622[] = {P15_92573, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4157, undefined, t216622, uint32_t(6)); });
Value M7_92574 = TX(11434);
(void)({ const Value t216623 = P15_92573; ({ const Value t216624[] = {M7_92574, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t216623, NM(196), SITE(138448), t216624, uint32_t(2)); }); });
(void)({ const Value t216625 = P15_92573; ({ const Value t216626[] = {M7_92574, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t216625, NM(251), SITE(138449), t216626, uint32_t(4)); }); });
(void)({ const Value t216627 = P15_92573; ({ const Value t216628[] = {M7_92574, Value(0.4), TX(1477), Value(0.7)}; invoke(t216627, NM(198), SITE(138450), t216628, uint32_t(4)); }); });
(void)({ const Value t216629[] = {P15_92573, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4157, undefined, t216629, uint32_t(6)); });
(void)({ const Value t216630[] = {P15_92573, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4157, undefined, t216630, uint32_t(6)); });
(void)({ const Value t216631 = P15_92573; ({ const Value t216632[] = {({ const Value t216633[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_4131, undefined, t216633, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t216631, NM(196), SITE(138451), t216632, uint32_t(3)); }); });
(void)({ const Value t216634 = P15_92573; ({ const Value t216635[] = {({ const Value t216636[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_4131, undefined, t216636, uint32_t(5)); }), TX(1477)}; invoke(t216634, NM(196), SITE(138452), t216635, uint32_t(2)); }); });
(void)({ const Value t216637 = P15_92573; ({ const Value t216638[] = {({ const Value t216639[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_4131, undefined, t216639, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t216637, NM(196), SITE(138453), t216638, uint32_t(2)); }); });
(void)({ const Value t216640 = P15_92573; ({ const Value t216641[] = {({ const Value t216642[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_4131, undefined, t216642, uint32_t(5)); }), TX(1477)}; invoke(t216640, NM(196), SITE(138454), t216641, uint32_t(2)); }); });
(void)({ const Value t216643 = P15_92573; ({ const Value t216644[] = {TX(11435), Value(0.5), TX(2577), Value(0.8)}; invoke(t216643, NM(198), SITE(138455), t216644, uint32_t(4)); }); });
(void)({ const Value t216645 = P15_92573; ({ const Value t216646[] = {({ const Value t216647[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4130, undefined, t216647, uint32_t(3)); }), TX(45)}; invoke(t216645, NM(196), SITE(138456), t216646, uint32_t(2)); }); });
for (Walk t216648(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t216648.next();) { Value y_92575 = t216648.now();
{
(void)({ const Value t216649 = P15_92573; ({ const Value t216650[] = {({ const Value t216651[] = {Value((-27.6)), y_92575, Value(2.2)}; call(G.ell_4130, undefined, t216651, uint32_t(3)); }), TX(1477)}; invoke(t216649, NM(196), SITE(138457), t216650, uint32_t(2)); }); });
(void)({ const Value t216652 = P15_92573; ({ const Value t216653[] = {({ const Value t216654[] = {Value((-27.6)), y_92575, Value(2.2)}; call(G.ell_4130, undefined, t216654, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.9)}; invoke(t216652, NM(198), SITE(138458), t216653, uint32_t(4)); }); });
(void)({ const Value t216655 = P15_92573; ({ const Value t216656[] = {glue({TX(11436), y_92575, TX(11437)}), Value(0.5), TX(1628), Value(0.9)}; invoke(t216655, NM(198), SITE(138459), t216656, uint32_t(4)); }); });
}
}
(void)({ const Value t216657[] = {P15_92573, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4157, undefined, t216657, uint32_t(6)); });
(void)({ const Value t216658 = P15_92573; ({ const Value t216659[] = {TX(11438), Value(0.5), TX(1477), Value(0.6)}; invoke(t216658, NM(198), SITE(138460), t216659, uint32_t(4)); }); });
(void)({ const Value t216660 = P15_92573; ({ const Value t216661[] = {TX(11439), TX(1477), Value(0.6)}; invoke(t216660, NM(196), SITE(138461), t216661, uint32_t(3)); }); });
(void)({ const Value t216662[] = {P15_92573, Value((-51.0)), Value(20.0)}; call(G.mirror7_4136, undefined, t216662, uint32_t(3)); });
return undefined;
}
// bonnet 133536
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93748 = c[0]; 
(void)({ const Value t224450[] = {P15_93748, get(get(P15_93748, NM(137), SITE(141468)), NM(1086), SITE(141469)), Value(function(w15852, "", 0, {P15_93748}, 2))}; call(G.dress7_4087, undefined, t224450, uint32_t(3)); });
return undefined;
}
// function 135752
Value w16039(const Call& c) { Globals& G = *now_; (void)c;   const double y_94743 = num(c.fn->held_()[0]);  const Value t228484 = listOf(c[0]); Value u_94774 = element(t228484, 0.0); 
return ({ const Value t228485[] = {Value(14.0), Value((y_94743 + 74.0)), Value((y_94743 + 95.0)), Value(f16035(u_94774)), Value(0.35)}; call(G.rounded_4278, undefined, t228485, uint32_t(5)); });
}
// shows 138050
Value w16232(const Call& c) { (void)c;     Value q2_95773 = c[0]; Value A3_95774 = c[1]; 
Value o_95775 = get(q2_95773, NM(137), SITE(145037)); Value e_95776 = get(A3_95774, NM(832), SITE(145038)); Value a2_95777 = get(q2_95773, NM(120), SITE(145039)); double back5_95778 = ({ double t231050 = (({ Value t231048 = element(e_95776, 0.0); (num(t231048) - num(get(q2_95773, NM(7), SITE(145040)))); }) * (-std::sin(num(a2_95777)))); (t231050 + (({ Value t231049 = element(e_95776, 2.0); (num(t231049) - num(get(q2_95773, NM(133), SITE(145041)))); }) * std::cos(num(a2_95777)))); });
return Value(((back5_95778 > (((-num(get(get(q2_95773, NM(236), SITE(145042)), NM(58), SITE(145043)))) / 2.0) - 0.5)) && (!truthy(o_95775) || ({ Value t231058 = get(q2_95773, NM(140), SITE(145044)); equal(t231058, Value((num(({ const Value t231057 = ({ Value t231052; t231052 = ({ const Value t231056 = ({ const Value t231055 = ({ const Value t231053 = get(get(A3_95774, NM(1721), SITE(145045)), NM(1417), SITE(145046)); ({ const Value t231054[] = {element(get(o_95775, NM(3376), SITE(145047)), 0.0)}; invoke(t231053, NM(191), SITE(145048), t231054, uint32_t(1)); }); }); if (t231055.none()) goto L231051; get(t231055, NM(560), SITE(145049)); }); if (t231056.none()) goto L231051; lengthOf(t231056, SITE(145050)); }); L231051: t231052; }); truthy(t231057) ? t231057 : Value(1.0); })) - 1.0))); }))));
}
// function 138298
Value w16258(const Call& c) { (void)c;     Box* s2_95968 = box(c[0]); 
return Value(function(w16259, "", 0, {Value(reinterpret_cast<uint64_t>(s2_95968), 0)}, 2));
}
// draw 139064
Value w16326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96323 = c[0]; Value box10_96324 = c[1]; Value st4_96325 = c[2]; 
const Value t232410 = box10_96324; needObject(t232410); Value w_96326 = get(t232410, NM(4), SITE(146179)); Value h4_96327 = get(t232410, NM(197), SITE(146180)); Value s2_96328 = get(st4_96325, NM(77), SITE(146181)); Value gl_96329 = get(self, NM(327), SITE(146182)); Value g_96330 = get(gl_96329, NM(251), SITE(146183)); Value T5_96331 = get(self, NM(1459), SITE(146184)); Value W9_96332 = get(self, NM(4), SITE(146185)); Value time_96333 = ({ const Value t232411 = get(st4_96325, NM(148), SITE(146186)); truthy(t232411) ? t232411 : Value(0.0); }); Value dt_96334 = ({ const Value t232412[] = {Value((num(time_96333) - num(get(self, NM(1297), SITE(146187))))), Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t232412, uint32_t(3)); });
(void)({ const Value t232413 = time_96333; set(self, NM(1297), t232413, SITE(146188)); t232413; });
if (truthy(({ const Value t232414 = gl_96329; invoke(t232414, NM(1151), SITE(146189), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_96335 = (std::fabs((num(s2_96328) - num(({ const Value t232415 = get(self, NM(1226), SITE(146190)); !t232415.none() ? t232415 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t232416 = s2_96328; set(self, NM(1226), t232416, SITE(146191)); t232416; });
if (less(time_96333, Value((num(({ const Value t232417 = get(self, NM(1154), SITE(146192)); !t232417.none() ? t232417 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t232418(({ const Value t232419[] = {self}; call(G.sc0_4434, undefined, t232419, uint32_t(1)); })); t232418.next();) { Value q2_96398 = t232418.now();
{
(void)({ const double t232420 = (-9.0); set(q2_96398, NM(1230), Value(t232420), SITE(146193)); t232420; });
if (truthy(get(q2_96398, NM(955), SITE(146194)))) {
(void)({ const double t232421 = (-9.0); set(q2_96398, NM(955), Value(t232421), SITE(146195)); t232421; });
}
}
}
}
(void)({ const Value t232422 = time_96333; set(self, NM(1154), t232422, SITE(146196)); t232422; });
if (truthy(({ const Value t232426 = ({ const Value t232425 = ({ const Value t232423 = T5_96331; ({ const Value t232424[] = {s2_96328}; invoke(t232423, NM(212), SITE(146197), t232424, uint32_t(1)); }); }); truthy(t232425) ? t232425 : Value(jumped_96335); }); truthy(t232426) ? t232426 : Value(!truthy(get(get(self, NM(1721), SITE(146198)), NM(1876), SITE(146199)))); }))) {
{
({ const Value t232427 = get(self, NM(1721), SITE(146200)); const Value t232429 = get(t232427, NM(1876), SITE(146201)); const double t232430 = (num(t232429) + 1.0); set(t232427, NM(1876), Value(t232430), SITE(146202)); t232430; });
(void)({ const Value t232431 = get(self, NM(1721), SITE(146203)); invoke(t232431, NM(193), SITE(146204), nullptr, uint32_t(0)); });
(void)({ const Value t232432 = listed({get(get(self, NM(1721), SITE(146205)), NM(1876), SITE(146206)), get(T5_96331, NM(123), SITE(146207))}); set(self, NM(2175), t232432, SITE(146208)); t232432; });
(void)({ const Value t232433 = get(self, NM(336), SITE(146209)); invoke(t232433, NM(2479), SITE(146210), nullptr, uint32_t(0)); });
(void)({ const Value t232434 = null; set(self, NM(632), t232434, SITE(146211)); t232434; });
}
}
bool cock_96336 = equal(get(st4_96325, NM(832), SITE(146212)), TX(13555)); bool hood_96337 = equal(get(st4_96325, NM(832), SITE(146213)), TX(2439)); bool in__96338 = (cock_96336 || hood_96337);
if (truthy(({ const Value t232435 = get(st4_96325, NM(818), SITE(146214)); !truthy(t232435) ? t232435 : Value(!truthy(get(st4_96325, NM(518), SITE(146215)))); }))) {
{
if ((!truthy(get(self, NM(1016), SITE(146216))) || jumped_96335)) {
(void)({ const Value t232436 = self; ({ const Value t232437[] = {({ Obj* t232438 = object(2); copyInto(t232438, st4_96325); t232438->put(NM(53), Value(0.5)); Value{t232438}; }), get(({ const Value t232439 = T5_96331; ({ const Value t232440[] = {s2_96328, Value(object())}; invoke(t232439, NM(53), SITE(146217), t232440, uint32_t(2)); }); }), NM(120), SITE(146218))}; invoke(t232436, NM(3395), SITE(146219), t232437, uint32_t(2)); }); });
}
(void)({ const Value t232441 = get(self, NM(1007), SITE(146220)); ({ const Value t232442[] = {self, get(self, NM(1016), SITE(146221)), st4_96325}; invoke(t232441, NM(413), SITE(146222), t232442, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(146223)), NM(117), SITE(146224)))) {
(void)({ const Value t232443 = get(self, NM(1441), SITE(146225)); ({ const Value t232444[] = {self, get(self, NM(1016), SITE(146226)), st4_96325}; invoke(t232443, NM(413), SITE(146227), t232444, uint32_t(3)); }); });
}
}
}
Box* hd_96339 = box(({ const bool t232448 = hood_96337; !t232448 ? Value(t232448) : ({ Value t232446; t232446 = get(({ const Value t232447 = get(get(self, NM(1007), SITE(146228)), NM(872), SITE(146229)); if (t232447.none()) goto L232445; get(t232447, NM(236), SITE(146230)); }), NM(1304), SITE(146231)); L232445: t232446; }); }));
if (truthy(({ Value t232450; t232450 = ({ const Value t232451 = hd_96339->v; if (t232451.none()) goto L232449; get(t232451, NM(420), SITE(146232)); }); L232449: t232450; }))) {
{
Value q2_96399 = ({ const Value t232452[] = {hd_96339->v, Value((({ double t232455 = ((1.0 - num(({ const Value t232453 = get(st4_96325, NM(3396), SITE(146233)); !t232453.none() ? t232453 : Value((less(w_96326, h4_96327, 1) ? 0.36 : 0.4)); }))) * num(h4_96327)); (t232455 / (num(({ const Value t232454 = get(st4_96325, NM(196), SITE(146234)); !t232454.none() ? t232454 : Value((less(w_96326, h4_96327, 1) ? (num(h4_96327) * 0.86) : (num(w_96326) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3918, undefined, t232452, uint32_t(2)); });
(void)(hd_96339->v = made(SHAPE(693), {element(q2_96399, 0.0), Value((num(element(q2_96399, 1.0)) - 0.34))}));
}
}
Value back5_96340 = (cock_96336 ? Value((-0.1)) : (hood_96337 ? (truthy(hd_96339->v) ? get(hd_96339->v, NM(133), SITE(146235)) : Value((-1.0))) : ({ double t232458 = (6.4 - (0.9 * num(({ const Value t232456 = get(st4_96325, NM(212), SITE(146236)); truthy(t232456) ? t232456 : Value(0.0); })))); add(Value(t232458), ({ const Value t232457 = get(st4_96325, NM(562), SITE(146237)); truthy(t232457) ? t232457 : Value(0.0); })); }))); Value side7_96341 = ({ Value t232466 = (truthy(get(st4_96325, NM(818), SITE(146241))) ? get(get(self, NM(1007), SITE(146238)), NM(109), SITE(146239)) : ({ const Value t232459 = get(st4_96325, NM(109), SITE(146240)); truthy(t232459) ? t232459 : Value(0.0); })); add(t232466, (cock_96336 ? Value(({ Value t232461 = ({ const Value t232460 = get(st4_96325, NM(567), SITE(146242)); truthy(t232460) ? t232460 : Value(0.0); }); (num(t232461) * (truthy(get(self, NM(12), SITE(146243))) ? (-1.0) : 1.0)); })) : ({ const Value t232465 = ({ Value t232463; t232463 = ({ const Value t232464 = hd_96339->v; if (t232464.none()) goto L232462; get(t232464, NM(7), SITE(146244)); }); L232462: t232463; }); truthy(t232465) ? t232465 : Value(0.0); }))); }); Value me_96342 = ({ const Value t232467 = T5_96331; ({ const Value t232468[] = {s2_96328, Value(object())}; invoke(t232467, NM(53), SITE(146245), t232468, uint32_t(2)); }); }); Value at15_96343 = ({ const Value t232469 = T5_96331; ({ const Value t232470[] = {Value((num(s2_96328) - num(back5_96340))), Value(object())}; invoke(t232469, NM(53), SITE(146246), t232470, uint32_t(2)); }); }); Value ahead3_96344 = ({ const Value t232471 = T5_96331; ({ const Value t232472[] = {add(s2_96328, Value(28.0)), Value(object())}; invoke(t232471, NM(53), SITE(146247), t232472, uint32_t(2)); }); }); Value up6_96345 = (cock_96336 ? ({ const Value t232473 = get(st4_96325, NM(444), SITE(146248)); truthy(t232473) ? t232473 : Value(1.12); }) : (hood_96337 ? ({ const Value t232474 = get(st4_96325, NM(3397), SITE(146249)); truthy(t232474) ? t232474 : (truthy(hd_96339->v) ? add(get(hd_96339->v, NM(8), SITE(146250)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t232475 = get(st4_96325, NM(675), SITE(146251)); truthy(t232475) ? t232475 : Value(0.0); })))); double gr_96346 = (({ Value t232480 = ({ const Value t232476 = W9_96332; ({ const Value t232477[] = {add(s2_96328, Value(40.0))}; invoke(t232476, NM(40), SITE(146252), t232477, uint32_t(1)); }); }); (num(t232480) - num(({ const Value t232478 = W9_96332; ({ const Value t232479[] = {Value((num(s2_96328) - 6.0))}; invoke(t232478, NM(40), SITE(146253), t232479, uint32_t(1)); }); }))); }) / 46.0); Value want_96347 = (in__96338 ? ({ Value t232481 = get(me_96342, NM(120), SITE(146254)); add(t232481, Value((truthy(get(st4_96325, NM(818), SITE(146257))) ? (num(get(get(self, NM(1007), SITE(146255)), NM(380), SITE(146256))) * 0.5) : 0.0))); }) : ({ const Value t232482[] = {get(me_96342, NM(120), SITE(146258)), get(ahead3_96344, NM(120), SITE(146259)), Value(0.6)}; call(G.mix3_225, undefined, t232482, uint32_t(3)); }));
(void)({ const Value t232486 = (({ Value t232485 = get(st4_96325, NM(3398), SITE(146264)); !equal(t232485, ({ 0.0; undefined; })); }) ? get(st4_96325, NM(3398), SITE(146260)) : (equal(get(self, NM(632), SITE(146263)), null) ? want_96347 : ({ Value t232484 = get(self, NM(632), SITE(146261)); add(t232484, Value(({ double t232483 = (num(want_96347) - num(get(self, NM(632), SITE(146262)))); (t232483 * (1.0 - std::exp(((-num(dt_96334)) * (in__96338 ? 9.0 : 5.0))))); }))); }))); set(self, NM(632), t232486, SITE(146265)); t232486; });
(void)({ const Value t232490 = ((({ Value t232489 = get(self, NM(1054), SITE(146268)); equal(t232489, ({ 0.0; undefined; })); }) || jumped_96335) ? Value(gr_96346) : ({ Value t232488 = get(self, NM(1054), SITE(146266)); add(t232488, Value(({ double t232487 = (gr_96346 - num(get(self, NM(1054), SITE(146267)))); (t232487 * (1.0 - std::exp(((-num(dt_96334)) * 3.0)))); }))); })); set(self, NM(1054), t232490, SITE(146269)); t232490; });
Value yard3_96348 = (truthy(get(st4_96325, NM(818), SITE(146271))) ? ({ const Value t232491 = get(st4_96325, NM(879), SITE(146270)); truthy(t232491) ? t232491 : Value(0.0); }) : Value(0.0)); Value off3_96349 = (in__96338 ? side7_96341 : Value(({ double t232492 = ((num(side7_96341) - num(yard3_96348)) * 0.82); (t232492 + (num(yard3_96348) * 1.05)); }))); Value eye4_96350 = ({ const Value t232501 = listed({({ Value t232493 = get(at15_96343, NM(7), SITE(146272)); add(t232493, Value((std::cos(num(get(at15_96343, NM(120), SITE(146273)))) * num(off3_96349)))); }), ({ Value t232499 = ({ Value t232497 = add(Value(({ Value t232495 = get(at15_96343, NM(8), SITE(146274)); Jmax(num(t232495), ({ Value t232494 = get(me_96342, NM(8), SITE(146275)); (num(t232494) - (gr_96346 * num(back5_96340))); })); })), up6_96345); add(t232497, ({ const Value t232496 = get(st4_96325, NM(167), SITE(146276)); truthy(t232496) ? t232496 : Value(0.0); })); }); add(t232499, (truthy(({ const bool t232498 = in__96338; !t232498 ? Value(t232498) : get(st4_96325, NM(818), SITE(146279)); })) ? get(get(self, NM(1007), SITE(146277)), NM(3378), SITE(146278)) : Value(0.0))); }), ({ Value t232500 = get(at15_96343, NM(133), SITE(146280)); add(t232500, Value((std::sin(num(get(at15_96343, NM(120), SITE(146281)))) * num(off3_96349)))); })}); set(self, NM(832), t232501, SITE(146282)); t232501; }); Value J4_96351 = ({ const Value t232504 = ({ const Value t232502 = self; ({ const Value t232503[] = {st4_96325, Value(cock_96336), Value(hood_96337), back5_96340, off3_96349, up6_96345}; invoke(t232502, NM(116), SITE(146283), t232503, uint32_t(6)); }); }); set(self, NM(2951), t232504, SITE(146284)); t232504; }); const Value t232505 = listOf(eye4_96350); Value ex_96352 = element(t232505, 0.0); Value ey_96353 = element(t232505, 1.0); Value ez_96354 = element(t232505, 2.0); Value pitch_96355 = ({ double t232508 = ({ double t232507 = (std::atan(num(get(self, NM(1054), SITE(146285)))) * 0.9); (t232507 + (truthy(({ const bool t232506 = in__96338; !t232506 ? Value(t232506) : get(st4_96325, NM(818), SITE(146288)); })) ? (num(get(get(self, NM(1007), SITE(146286)), NM(634), SITE(146287))) * 0.7) : 0.0)); }); add(Value(t232508), (truthy(J4_96351) ? get(J4_96351, NM(184), SITE(146289)) : Value(0.0))); }); double hy2_96356 = (num(({ const Value t232509 = get(st4_96325, NM(3396), SITE(146290)); !t232509.none() ? t232509 : Value((less(w_96326, h4_96327, 1) ? 0.36 : 0.4)); })) * num(h4_96327)); Value f3_96357 = ({ const Value t232515 = get(st4_96325, NM(196), SITE(146291)); !t232515.none() ? t232515 : Value(({ double t232514 = ({ double t232512 = (less(w_96326, h4_96327, 1) ? (num(h4_96327) * 0.86) : (num(w_96326) * 0.76)); (t232512 * (1.0 - (0.15 * num(({ const Value t232510[] = {Value(std::fabs(num(({ const Value t232511 = get(st4_96325, NM(182), SITE(146292)); truthy(t232511) ? t232511 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_227, undefined, t232510, uint32_t(3)); }))))); }); (t232514 * (1.0 + (0.28 * num(({ const Value t232513 = get(st4_96325, NM(212), SITE(146293)); truthy(t232513) ? t232513 : Value(0.0); }))))); })); }); Value yaw_96358 = ({ Value t232516 = get(self, NM(632), SITE(146294)); add(t232516, (truthy(J4_96351) ? get(J4_96351, NM(632), SITE(146295)) : Value(0.0))); });
(void)({ const Value t232517 = listed({Value(std::sin(num(yaw_96358))), Value(0.0), Value((-std::cos(num(yaw_96358))))}); set(self, NM(1723), t232517, SITE(146296)); t232517; });
(void)({ const Value t232518 = listed({Value(std::cos(num(yaw_96358))), Value(0.0), Value(std::sin(num(yaw_96358)))}); set(self, NM(1496), t232518, SITE(146297)); t232518; });
if ((!truthy(get(self, NM(1016), SITE(146298))) || jumped_96335)) {
(void)({ const Value t232519 = self; ({ const Value t232520[] = {({ Obj* t232521 = object(2); copyInto(t232521, st4_96325); t232521->put(NM(53), Value(0.5)); Value{t232521}; }), yaw_96358}; invoke(t232519, NM(3395), SITE(146299), t232520, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(140), SITE(146300))), 2.0) == 0.0)) {
(void)({ const Value t232522 = self; ({ const Value t232523[] = {({ Obj* t232524 = object(2); copyInto(t232524, st4_96325); t232524->put(NM(53), Value(0.5)); Value{t232524}; }), yaw_96358}; invoke(t232522, NM(3395), SITE(146301), t232523, uint32_t(2)); }); });
}
Value K_96359 = get(self, NM(1016), SITE(146302)); Value L3_96360 = get(K_96359, NM(186), SITE(146303)); Value here3_96361 = get(K_96359, NM(145), SITE(146304)); Value open__96362 = ({ const Value t232525 = get(K_96359, NM(951), SITE(146305)); truthy(t232525) ? t232525 : here3_96361; }); double kin3_96363 = f25(W9_96332, s2_96328); Value tar__96364 = (truthy(get(self, NM(340), SITE(146310))) ? get(K_96359, NM(347), SITE(146306)) : Value(({ double t232527 = (0.3 * num(get(K_96359, NM(347), SITE(146307)))); Jmax(t232527, Jmin(1.0, num(({ const Value t232526 = get(open__96362, NM(2970), SITE(146308)); !t232526.none() ? t232526 : get(K_96359, NM(347), SITE(146309)); })))); }))); Value visible_96365 = (truthy(get(here3_96361, NM(471), SITE(146314))) ? Value((1.0 / num(({ const Value t232528[] = {Value((1.0 / num(get(open__96362, NM(199), SITE(146311))))), Value((1.0 / num(get(here3_96361, NM(199), SITE(146312))))), Value(kin3_96363)}; call(G.mix3_225, undefined, t232528, uint32_t(3)); })))) : get(here3_96361, NM(199), SITE(146313))); Value wet__96366 = ({ const Value t232529 = get(open__96362, NM(508), SITE(146315)); truthy(t232529) ? t232529 : Value(0.0); });
({ const Value t232530 = self; const Value t232532 = get(t232530, NM(140), SITE(146316)); const double t232533 = (num(t232532) + 1.0); set(t232530, NM(140), Value(t232533), SITE(146317)); t232533; });
Value sc_96367 = get(self, NM(1721), SITE(146318)); Value lit7_96368 = ({ const Value t232534[] = {({ const Value t232535 = L3_96360; ({ const Value t232536[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t232535, NM(282), SITE(146319), t232536, uint32_t(1)); }); })}; call(G.unit2_4436, undefined, t232534, uint32_t(1)); });
if (truthy(({ const Value t232538 = ({ const Value t232537 = get(self, NM(2175), SITE(146320)); truthy(t232537) ? t232537 : Value((Jmod(num(get(self, NM(140), SITE(146321))), 6.0) == 1.0)); }); truthy(t232538) ? t232538 : get(st4_96325, NM(541), SITE(146322)); }))) {
{
Value q2_96400 = ({ const Value t232539 = self; ({ const Value t232540[] = {st4_96325}; invoke(t232539, NM(1099), SITE(146323), t232540, uint32_t(1)); }); });
(void)({ const Value t232541 = sc_96367; ({ const Value t232542[] = {({ Obj* t232543 = object(8); copyInto(t232543, q2_96400); t232543->put(NM(148), time_96333); t232543->put(NM(347), get(K_96359, NM(347), SITE(146324))); t232543->put(NM(348), get(K_96359, NM(348), SITE(146325))); t232543->put(NM(103), get(K_96359, NM(258), SITE(146326))); t232543->put(NM(219), lit7_96368); t232543->put(NM(218), get(L3_96360, NM(218), SITE(146327))); t232543->put(NM(2479), get(self, NM(2175), SITE(146328))); Value{t232543}; })}; invoke(t232541, NM(53), SITE(146329), t232542, uint32_t(1)); }); });
(void)({ const Value t232544 = null; set(self, NM(2175), t232544, SITE(146330)); t232544; });
}
}
Value dpr2_96369 = ({ const Value t232545 = get(st4_96325, NM(2646), SITE(146331)); truthy(t232545) ? t232545 : Value(Jmin(2.0, (num(get(get(c2_96323, NM(1523), SITE(146332)), NM(27), SITE(146333))) / Jmax(1.0, num(w_96326))))); }); double PW2_96370 = Jround((num(w_96326) * num(dpr2_96369))); double PH2_96371 = Jround((num(h4_96327) * num(dpr2_96369)));
if ((!equal(get(get(self, NM(661), SITE(146334)), NM(27), SITE(146335)), Value(PW2_96370)) || !equal(get(get(self, NM(661), SITE(146336)), NM(40), SITE(146337)), Value(PH2_96371)))) {
{
(void)({ const double t232546 = PW2_96370; set(get(self, NM(661), SITE(146338)), NM(27), Value(t232546), SITE(146339)); t232546; });
(void)({ const double t232547 = PH2_96371; set(get(self, NM(661), SITE(146340)), NM(40), Value(t232547), SITE(146341)); t232547; });
}
}
(void)({ const Value t232548 = g_96330; ({ const Value t232549[] = {Value(0.0), Value(0.0), Value(PW2_96370), Value(PH2_96371)}; invoke(t232548, NM(3293), SITE(146342), t232549, uint32_t(4)); }); });
(void)({ const Value t232550 = get(self, NM(336), SITE(146343)); ({ const Value t232551[] = {w_96326, h4_96327, f3_96357, dpr2_96369}; invoke(t232550, NM(192), SITE(146344), t232551, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3399), SITE(146345))) || !truthy(element(get(get(self, NM(336), SITE(146346)), NM(158), SITE(146347)), 0.0))) || jumped_96335)) {
(void)({ const Value t232552 = get(self, NM(336), SITE(146348)); ({ const Value t232553[] = {({ Obj* t232554 = object(3); copyInto(t232554, st4_96325); t232554->put(NM(58), Value(4.5)); t232554->put(NM(201), get(open__96362, NM(201), SITE(146349))); Value{t232554}; }), yaw_96358, dt_96334}; invoke(t232552, NM(413), SITE(146350), t232553, uint32_t(3)); }); });
}
if (truthy(({ const Value t232555 = get(st4_96325, NM(818), SITE(146351)); !truthy(t232555) ? t232555 : get(st4_96325, NM(957), SITE(146352)); }))) {
(void)({ const Value t232556 = get(self, NM(1721), SITE(146353)); ({ const Value t232557[] = {get(get(st4_96325, NM(957), SITE(146354)), NM(208), SITE(146355)), get(get(st4_96325, NM(957), SITE(146356)), NM(2271), SITE(146357))}; invoke(t232556, NM(957), SITE(146358), t232557, uint32_t(2)); }); });
}
if (truthy(get(st4_96325, NM(541), SITE(146359)))) {
(void)({ const Value t232558 = self; ({ const Value t232559[] = {get(st4_96325, NM(541), SITE(146360))}; invoke(t232558, NM(3400), SITE(146361), t232559, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_96325, NM(518), SITE(146362)))) {
(void)({ const Value t232560 = sc_96367; ({ const Value t232561[] = {Value((truthy(({ const bool t232562 = jumped_96335; t232562 ? Value(t232562) : get(self, NM(3399), SITE(146363)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3399), SITE(146364))) ? 11.0 : 5.0))}; invoke(t232560, NM(413), SITE(146365), t232561, uint32_t(3)); }); });
}
}
(void)({ const Value t232563 = null; set(gl_96329, NM(966), t232563, SITE(146366)); t232563; });
(void)({ const Value t232564 = get(self, NM(336), SITE(146367)); ({ const Value t232565[] = {gl_96329, get(sc_96367, NM(1344), SITE(146368)), get(st4_96325, NM(541), SITE(146369))}; invoke(t232564, NM(2464), SITE(146370), t232565, uint32_t(3)); }); });
(void)({ const Value t232566 = g_96330; ({ const Value t232567[] = {Value(0.0), Value(0.0), Value(PW2_96370), Value(PH2_96371)}; invoke(t232566, NM(3293), SITE(146371), t232567, uint32_t(4)); }); });
if (jumped_96335) {
{
(void)({ const Value t232569 = ({ const Value t232568 = global(NM(1058), SITE(146372)); invoke(t232568, NM(966), SITE(146373), nullptr, uint32_t(0)); }); set(self, NM(125), t232569, SITE(146374)); t232569; });
(void)({ const bool t232570 = true; set(self, NM(3399), Value(t232570), SITE(146375)); t232570; });
(void)({ const double t232571 = 0.0; set(self, NM(3401), Value(t232571), SITE(146376)); t232571; });
}
}
if (truthy(({ const bool t232581 = !truthy(get(st4_96325, NM(541), SITE(146377))); !t232581 ? Value(t232581) : ({ const bool t232580 = !truthy(({ const Value t232572 = sc_96367; ({ const Value t232573[] = {s2_96328, Value((truthy(get(self, NM(3399), SITE(146378))) ? 700.0 : 40.0))}; invoke(t232572, NM(542), SITE(146379), t232573, uint32_t(2)); }); })); t232580 ? Value(t232580) : ({ Value t232575; t232575 = ({ const Value t232576 = get(self, NM(340), SITE(146380)); if (t232576.none()) goto L232574; ({ const Value t232577[] = {s2_96328, Value(({ Value t232579 = ({ const Value t232578 = global(NM(1058), SITE(146381)); invoke(t232578, NM(966), SITE(146382), nullptr, uint32_t(0)); }); (num(t232579) - num(get(self, NM(125), SITE(146383)))); }))}; invoke(t232576, NM(1612), SITE(146384), t232577, uint32_t(2)); }); }); L232574: t232575; }); }); }))) {
return null;
}
if (truthy(({ const Value t232588 = ({ const Value t232585 = ({ const Value t232582 = get(self, NM(3399), SITE(146385)); !truthy(t232582) ? t232582 : Value(!truthy(get(st4_96325, NM(541), SITE(146386)))); }); !truthy(t232585) ? t232585 : Value(!truthy(({ const Value t232583 = sc_96367; ({ const Value t232584[] = {s2_96328}; invoke(t232583, NM(885), SITE(146387), t232584, uint32_t(1)); }); }))); }); !truthy(t232588) ? t232588 : Value((({ Value t232587 = ({ const Value t232586 = global(NM(1058), SITE(146388)); invoke(t232586, NM(966), SITE(146389), nullptr, uint32_t(0)); }); (num(t232587) - num(get(self, NM(125), SITE(146390)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t232589 = get(self, NM(3399), SITE(146391)); !truthy(t232589) ? t232589 : Value(!truthy(get(st4_96325, NM(541), SITE(146392)))); }))) {
{
Value now5_96401 = ({ const Value t232590 = global(NM(1058), SITE(146393)); invoke(t232590, NM(966), SITE(146394), nullptr, uint32_t(0)); }); Value n3_96402 = get(get(get(self, NM(1721), SITE(146395)), NM(352), SITE(146396)), NM(192), SITE(146397));
(void)({ const Value t232592 = self; Value t232591 = get(t232592, NM(3401), SITE(146398)); if (!truthy(t232591)) { t232591 = now5_96401; set(t232592, NM(3401), t232591, SITE(146399)); } t232591; });
if (!equal(n3_96402, get(self, NM(223), SITE(146400)))) {
{
(void)({ const Value t232593 = n3_96402; set(self, NM(223), t232593, SITE(146401)); t232593; });
(void)({ const Value t232594 = now5_96401; set(self, NM(3402), t232594, SITE(146402)); t232594; });
}
}
Value cars6_96403 = ({ const bool t232597 = !truthy(get(st4_96325, NM(818), SITE(146403))); t232597 ? Value(t232597) : ({ const Value t232595 = get(self, NM(1007), SITE(146404)); ({ const Value t232596[] = {self, s2_96328}; invoke(t232595, NM(535), SITE(146405), t232596, uint32_t(2)); }); }); });
if ((((num(now5_96401) - num(get(self, NM(3401), SITE(146406)))) < 1200.0) && (!truthy(cars6_96403) || ({ double t232598 = (num(now5_96401) - num(get(self, NM(3402), SITE(146407)))); (t232598 < (truthy(n3_96402) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t232599 = false; set(self, NM(3399), Value(t232599), SITE(146408)); t232599; });
(void)({ const double t232600 = 0.0; set(self, NM(3401), Value(t232600), SITE(146409)); t232600; });
Value hor_96372 = ({ const Value t232601[] = {get(L3_96360, NM(289), SITE(146410))}; call(G.unit2_4436, undefined, t232601, uint32_t(1)); }); double F6_96373 = ((2.0 * num(f3_96357)) / num(w_96326)); Value roll4_96374 = ({ Value t232605 = ({ Value t232604 = ({ const Value t232602 = get(st4_96325, NM(553), SITE(146411)); truthy(t232602) ? t232602 : Value(0.0); }); add(t232604, Value((truthy(({ const bool t232603 = in__96338; !t232603 ? Value(t232603) : get(st4_96325, NM(818), SITE(146414)); })) ? (num(get(get(self, NM(1007), SITE(146412)), NM(553), SITE(146413))) * 0.5) : 0.0))); }); add(t232605, (truthy(J4_96351) ? get(J4_96351, NM(553), SITE(146415)) : Value(0.0))); }); Value view10_96375 = ({ const Value t232606[] = {made(SHAPE(2212), {yaw_96358, pitch_96355, roll4_96374, Value(F6_96373), Value((num(w_96326) / num(h4_96327))), Value((1.0 - ((2.0 * hy2_96356) / num(h4_96327)))), Value((in__96338 ? 0.15 : 0.5))})}; call(G.lens3_7117, undefined, t232606, uint32_t(1)); }); double yh_96376 = (hy2_96356 + (std::tan(num(pitch_96355)) * num(f3_96357))); Value sunAz_96377 = get(get(get(K_96359, NM(336), SITE(146416)), NM(277), SITE(146417)), NM(342), SITE(146418)); Value white1_96378 = ({ const Value t232607[] = {({ const Value t232608 = L3_96360; ({ const Value t232609[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t232608, NM(282), SITE(146419), t232609, uint32_t(1)); }); })}; call(G.unit2_4436, undefined, t232607, uint32_t(1)); }); double glowK_96379 = ({ double t232613 = (num(get(L3_96360, NM(1349), SITE(146420))) * 0.9); (t232613 + ({ double t232612 = (0.25 * num(({ const Value t232610 = get(L3_96360, NM(297), SITE(146421)); truthy(t232610) ? t232610 : Value(0.0); }))); (t232612 * (1.0 - num(({ const Value t232611[] = {get(K_96359, NM(338), SITE(146422)), Value(12.0), Value(40.0)}; call(G.ease_227, undefined, t232611, uint32_t(3)); })))); })); });
(void)({ const double t232614 = 0.0; set(gl_96329, NM(2678), Value(t232614), SITE(146423)); t232614; });
(void)({ const Value t232615 = null; set(gl_96329, NM(966), t232615, SITE(146424)); t232615; });
if (truthy(get(st4_96325, NM(818), SITE(146425)))) {
{
(void)({ const bool t232616 = (cock_96336 || (hood_96337 && !truthy(hd_96339->v))); set(self, NM(3383), Value(t232616), SITE(146426)); t232616; });
(void)({ const Value t232617 = self; ({ const Value t232618[] = {TX(13557), Value(function(w16327, "", 0, {K_96359, s2_96328, st4_96325, self}, 2))}; invoke(t232617, NM(316), SITE(146427), t232618, uint32_t(2)); }); });
}
} else {
(void)({ const double t232619 = 0.0; set(get(get(self, NM(1007), SITE(146428)), NM(198), SITE(146429)), NM(54), Value(t232619), SITE(146430)); t232619; });
}
(void)({ const Value t232620 = get(self, NM(277), SITE(146431)); ({ const Value t232621[] = {self, K_96359, L3_96360, s2_96328, ({ const Value t232626 = ({ const Value t232622 = get(K_96359, NM(149), SITE(146432)); truthy(t232622) ? t232622 : get(here3_96361, NM(264), SITE(146433)); }); truthy(t232626) ? t232626 : ({ Value t232624; t232624 = ({ const Value t232625 = get(W9_96332, NM(1797), SITE(146434)); if (t232625.none()) goto L232623; get(t232625, NM(264), SITE(146435)); }); L232623: t232624; }); })}; invoke(t232620, NM(116), SITE(146436), t232621, uint32_t(5)); }); });
Value lamps3_96380 = ({ const Value t232627 = self; ({ const Value t232628[] = {K_96359, s2_96328, st4_96325, dt_96334, made(SHAPE(2213), {me_96342, side7_96341, Value(gr_96346)})}; invoke(t232627, NM(3403), SITE(146437), t232628, uint32_t(5)); }); });
(void)({ const Value t232629 = g_96330; ({ const Value t232630[] = {Value(0.0), Value(0.0), Value(PW2_96370), Value(PH2_96371)}; invoke(t232629, NM(3293), SITE(146438), t232630, uint32_t(4)); }); });
(void)({ const Value t232655 = ({ Obj* t232631 = object(19); t232631->put(NM(337), view10_96375); t232631->put(NM(1369), ({ const Value t232634 = get(L3_96360, NM(1369), SITE(146439)); truthy(t232634) ? t232634 : ({ const Value t232632 = G.NONE8_4443; ({ const Value t232633[] = {Value(0.0), Value(3.0)}; invoke(t232632, NM(226), SITE(146440), t232633, uint32_t(2)); }); }); })); t232631->put(NM(662), listed({ex_96352, ey_96353, ez_96354})); t232631->put(NM(219), ({ const Value t232635 = self; ({ const Value t232636[] = {L3_96360}; invoke(t232635, NM(3404), SITE(146441), t232636, uint32_t(1)); }); })); t232631->put(NM(3392), ({ const Value t232637 = self; ({ const Value t232638[] = {K_96359, L3_96360, here3_96361}; invoke(t232637, NM(918), SITE(146442), t232638, uint32_t(3)); }); })); t232631->put(NM(382), ({ Arr* t232639 = array(2); spread(t232639, hor_96372); t232639->push(Value(Jmax(30.0, num(visible_96365)))); Value{t232639}; })); t232631->put(NM(3343), ({ Arr* t232640 = array(2); spread(t232640, ({ const Value t232641[] = {({ const Value t232642 = get(L3_96360, NM(329), SITE(146443)); truthy(t232642) ? t232642 : get(L3_96360, NM(289), SITE(146444)); })}; call(G.unit2_4436, undefined, t232641, uint32_t(1)); })); t232640->push(Value((0.55 * num(get(L3_96360, NM(278), SITE(146445)))))); Value{t232640}; })); t232631->put(NM(329), listed({Value(std::sin(num(sunAz_96377))), Value((-std::cos(num(sunAz_96377)))), Value(glowK_96379), Value((truthy(get(self, NM(340), SITE(146447))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t232643 = get(open__96362, NM(201), SITE(146446)); truthy(t232643) ? t232643 : Value(0.0); })) - 0.55) / 0.4)))))})); t232631->put(NM(148), time_96333); t232631->put(NM(267), (truthy(get(W9_96332, NM(117), SITE(146457))) ? listed({Value(({ double t232648 = (truthy(({ Value t232645; t232645 = ({ const Value t232646 = get(W9_96332, NM(1797), SITE(146448)); if (t232646.none()) goto L232644; get(t232646, NM(264), SITE(146449)); }); L232644: t232645; })) ? 0.16 : 0.62); (t232648 * num(({ const Value t232647[] = {get(L3_96360, NM(218), SITE(146450)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t232647, uint32_t(3)); }))); })), Value(((num(get(get(W9_96332, NM(117), SITE(146451)), NM(77), SITE(146452))) - 40.0) - num(s2_96328))), Value((num(({ Value t232649 = get(get(W9_96332, NM(117), SITE(146453)), NM(77), SITE(146454)); add(t232649, get(get(W9_96332, NM(117), SITE(146455)), NM(75), SITE(146456))); })) - num(s2_96328)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t232631->put(NM(3346), white1_96378); t232631->put(NM(336), ({ const Value t232650[] = {({ const Value t232651 = L3_96360; ({ const Value t232652[] = {Value(0.0), Value(5.0)}; invoke(t232651, NM(336), SITE(146458), t232652, uint32_t(2)); }); })}; call(G.unit2_4436, undefined, t232650, uint32_t(1)); })); t232631->put(NM(13), ({ const Value t232653[] = {get(L3_96360, NM(13), SITE(146459))}; call(G.unit2_4436, undefined, t232653, uint32_t(1)); })); t232631->put(NM(246), ({ const Value t232654[] = {get(L3_96360, NM(246), SITE(146460))}; call(G.unit2_4436, undefined, t232654, uint32_t(1)); })); t232631->put(NM(291), Value(1.0)); t232631->put(NM(3342), Value((truthy(get(self, NM(340), SITE(146461))) ? 1.0 : 2.0))); t232631->put(NM(1836), Value(1.0)); copyInto(t232631, get(get(self, NM(277), SITE(146462)), NM(3363), SITE(146463))); copyInto(t232631, lamps3_96380); Value{t232631}; }); set(gl_96329, NM(3345), t232655, SITE(146464)); t232655; });
(void)({ const Value t232656 = null; set(gl_96329, NM(966), t232656, SITE(146465)); t232656; });
(void)({ Value t232658 = get(gl_96329, NM(3345), SITE(146468)); ({ const Value t232657 = get(get(gl_96329, NM(3345), SITE(146466)), NM(219), SITE(146467)); set(t232658, NM(3341), t232657, SITE(146469)); t232657; }); });
(void)({ const Value t232659 = get(self, NM(140), SITE(146470)); set(gl_96329, NM(2671), t232659, SITE(146471)); t232659; });
{
Value t_96404 = ({ const bool t232660 = hood_96337; !t232660 ? Value(t232660) : get(gl_96329, NM(3405), SITE(146472)); }); Value on13_96405 = ({ const Value t232663 = ({ const Value t232662 = t_96404; !truthy(t232662) ? t232662 : Value((({ Value t232661 = get(self, NM(140), SITE(146473)); (num(t232661) - num(get(t_96404, NM(53), SITE(146474)))); }) < 4.0)); }); !truthy(t232663) ? t232663 : Value(!truthy(get(self, NM(340), SITE(146475)))); });
(void)({ const Value t232664 = (truthy(on13_96405) ? listed({Value(1.0), Value((1.0 - ((yh_96376 - (0.004 * num(h4_96327))) / num(h4_96327)))), Value(Jmax(0.0, std::log2((PW2_96370 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE8_4443); set(self, NM(3406), t232664, SITE(146476)); t232664; });
if (truthy(on13_96405)) {
(void)({ const Value t232665 = gl_96329; ({ const Value t232666[] = {t_96404, Value(5.0)}; invoke(t232665, NM(946), SITE(146477), t232666, uint32_t(2)); }); });
}
}
(void)({ Value t232668; t232668 = ({ const Value t232669 = get(self, NM(340), SITE(146478)); if (t232669.none()) goto L232667; ({ const Value t232670[] = {get(gl_96329, NM(3345), SITE(146479)), K_96359, st4_96325, s2_96328}; invoke(t232669, NM(286), SITE(146480), t232670, uint32_t(4)); }); }); L232667: t232668; });
(void)({ const Value t232671 = g_96330; ({ Arr* t232672 = array(2); spread(t232672, hor_96372); t232672->push(Value(1.0)); const Value t232672r = invoke(t232671, NM(3368), SITE(146481), t232672->a, uint32_t(t232672->n)); keep(t232672); t232672r; }); });
(void)({ const Value t232673 = g_96330; ({ const Value t232674[] = {get(g_96330, NM(3294), SITE(146482))}; invoke(t232673, NM(1883), SITE(146483), t232674, uint32_t(1)); }); });
(void)({ const Value t232675 = g_96330; ({ const Value t232676[] = {Value(true)}; invoke(t232675, NM(1728), SITE(146484), t232676, uint32_t(1)); }); });
(void)({ const Value t232677 = g_96330; ({ const Value t232678[] = {Value(0.0)}; invoke(t232677, NM(3407), SITE(146485), t232678, uint32_t(1)); }); });
(void)({ const Value t232679 = g_96330; ({ const Value t232680[] = {Value(({ double t232682 = ({ Value t232681 = get(g_96330, NM(3373), SITE(146486)); double(i32(num(t232681)) | i32(num(get(g_96330, NM(3374), SITE(146487))))); }); double(i32(t232682) | i32(num(get(g_96330, NM(3408), SITE(146488))))); }))}; invoke(t232679, NM(193), SITE(146489), t232680, uint32_t(1)); }); });
(void)({ const Value t232683 = get(self, NM(336), SITE(146490)); ({ const Value t232684[] = {gl_96329, made(SHAPE(2214), {yaw_96358, f3_96357, w_96326, h4_96327, Value(yh_96376), roll4_96374, Value((1.0 - ((2.0 * hy2_96356) / num(h4_96327)))), hor_96372, Value((1.0 - num(({ const Value t232685[] = {visible_96365, Value(5000.0), Value(16000.0)}; call(G.ease_227, undefined, t232685, uint32_t(3)); })))), ({ const Value t232686[] = {visible_96365, Value(900.0), Value(4500.0)}; call(G.ease_227, undefined, t232686, uint32_t(3)); }), time_96333, get(L3_96360, NM(218), SITE(146491))})}; invoke(t232683, NM(322), SITE(146492), t232684, uint32_t(2)); }); });
(void)({ const Value t232687 = g_96330; ({ const Value t232688[] = {get(g_96330, NM(1726), SITE(146493))}; invoke(t232687, NM(1727), SITE(146494), t232688, uint32_t(1)); }); });
(void)({ const Value t232689 = g_96330; ({ const Value t232690[] = {get(g_96330, NM(3306), SITE(146495)), get(g_96330, NM(3307), SITE(146496))}; invoke(t232689, NM(3351), SITE(146497), t232690, uint32_t(2)); }); });
Value buried_96381 = ({ const Value t232692 = ({ const Value t232691 = get(K_96359, NM(149), SITE(146498)); !truthy(t232691) ? t232691 : get(here3_96361, NM(471), SITE(146499)); }); !truthy(t232692) ? t232692 : Value(((num(get(get(here3_96361, NM(471), SITE(146500)), NM(75), SITE(146501))) - num(s2_96328)) > 700.0)); });
(void)({ const Value t232693 = g_96330; ({ const Value t232694[] = {get(g_96330, NM(3296), SITE(146502))}; invoke(t232693, NM(1727), SITE(146503), t232694, uint32_t(1)); }); });
(void)({ const Value t232695 = g_96330; ({ const Value t232696[] = {get(g_96330, NM(3365), SITE(146504))}; invoke(t232695, NM(3366), SITE(146505), t232696, uint32_t(1)); }); });
(void)({ const Value t232697 = g_96330; ({ const Value t232698[] = {get(g_96330, NM(1726), SITE(146506))}; invoke(t232697, NM(1883), SITE(146507), t232698, uint32_t(1)); }); });
Value O2_96382 = Value(function(w16328, "O2", 1, {ex_96352, ey_96353, ez_96354}, 2));
(void)({ const Value t232699 = gl_96329; ({ const Value t232700[] = {TX(1813), made(SHAPE(2215), {view10_96375})}; invoke(t232699, NM(625), SITE(146508), t232700, uint32_t(2)); }); });
Value near13_96383 = ({ const Value t232705 = ({ const Value t232703 = ({ Arr* t232701 = array(1); spread(t232701, ({ const Value t232702 = get(sc_96367, NM(212), SITE(146509)); invoke(t232702, NM(1319), SITE(146510), nullptr, uint32_t(0)); })); Value{t232701}; }); ({ const Value t232704[] = {Value(function(w16329, "", 1, {s2_96328, back5_96340}, 2))}; invoke(t232703, NM(52), SITE(146511), t232704, uint32_t(1)); }); }); ({ const Value t232706[] = {Value(function(w16330, "", 2, {}, 2))}; invoke(t232705, NM(67), SITE(146512), t232706, uint32_t(1)); }); }); Value wide4_96384 = Value(array()); Value once3_96385 = ({ const Value t232707 = get(sc_96367, NM(1299), SITE(146513)); truthy(t232707) ? t232707 : get(st4_96325, NM(541), SITE(146514)); });
for (Walk t232708(({ const Value t232709 = get(sc_96367, NM(212), SITE(146515)); invoke(t232709, NM(1319), SITE(146516), nullptr, uint32_t(0)); })); t232708.next();) { Value q2_96410 = t232708.now();
(void)({ const double t232710 = 1.0; set(q2_96410, NM(1836), Value(t232710), SITE(146517)); t232710; });
}
for (Walk t232711(({ const Value t232712 = get(sc_96367, NM(314), SITE(146518)); invoke(t232712, NM(1319), SITE(146519), nullptr, uint32_t(0)); })); t232711.next();) { Value q2_96411 = t232711.now();
{
bool all6_96412 = true;
{ double k_96414 = 0.0;
for (; ({ double t232715 = k_96414; (t232715 < ({ double t232714 = G.DEEP4_3852; (t232714 / G.PIECE_3850); })); }); (k_96414 = (k_96414 + 1.0))) {
if ((!truthy(({ const Value t232716 = get(sc_96367, NM(212), SITE(146520)); ({ const Value t232717[] = {Value(({ double t232720 = ({ double t232719 = ({ Value t232718 = get(q2_96411, NM(158), SITE(146521)); (num(t232718) * G.DEEP4_3852); }); (t232719 / G.PIECE_3850); }); (t232720 + k_96414); }))}; invoke(t232716, NM(57), SITE(146522), t232717, uint32_t(1)); }); })) && ({ double t232725 = ({ double t232724 = (({ double t232723 = ({ double t232722 = ({ Value t232721 = get(q2_96411, NM(158), SITE(146523)); (num(t232721) * G.DEEP4_3852); }); (t232722 / G.PIECE_3850); }); (t232723 + k_96414); }) + 1.0); (t232724 * G.PIECE_3850); }); (t232725 > (num(s2_96328) - 40.0)); }))) {
(void)(all6_96412 = false);
}
} }
(void)({ const Value t232727 = q2_96411; Value t232726 = get(t232727, NM(1230), SITE(146524)); if (t232726.none()) { t232726 = (truthy(once3_96385) ? Value((-9.0)) : time_96333); set(t232727, NM(1230), t232726, SITE(146525)); } t232726; });
if (all6_96412) {
(void)({ const Value t232729 = q2_96411; Value t232728 = get(t232729, NM(955), SITE(146526)); if (t232728.none()) { t232728 = (truthy(once3_96385) ? Value((-9.0)) : time_96333); set(t232729, NM(955), t232728, SITE(146527)); } t232728; });
} else {
if ((({ Value t232730 = get(q2_96411, NM(955), SITE(146528)); !equal(t232730, ({ 0.0; undefined; })); }) && !truthy(get(q2_96411, NM(81), SITE(146529))))) {
{
(void)({ const Value t232731 = ({ 0.0; undefined; }); set(q2_96411, NM(955), t232731, SITE(146530)); t232731; });
(void)({ const double t232732 = (-9.0); set(q2_96411, NM(1230), Value(t232732), SITE(146531)); t232732; });
}
}
}
Value f4_96413 = (({ Value t232734 = get(q2_96411, NM(955), SITE(146533)); equal(t232734, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t232733[] = {Value(((num(time_96333) - num(get(q2_96411, NM(955), SITE(146532)))) / 1.2))}; call(G.clamp4_224, undefined, t232733, uint32_t(1)); }));
if (less(f4_96413, Value(1.0), 3)) {
{
if (truthy(get(q2_96411, NM(81), SITE(146534)))) {
(void)({ const Value t232735 = get(sc_96367, NM(314), SITE(146535)); ({ const Value t232736[] = {get(q2_96411, NM(158), SITE(146536))}; invoke(t232735, NM(516), SITE(146537), t232736, uint32_t(1)); }); });
}
continue;
}
}
{ double k_96415 = 0.0;
for (; ({ double t232739 = k_96415; (t232739 < ({ double t232738 = G.DEEP4_3852; (t232738 / G.PIECE_3850); })); }); (k_96415 = (k_96415 + 1.0))) {
{
Value n3_96416 = ({ const Value t232740 = get(sc_96367, NM(212), SITE(146538)); ({ const Value t232741[] = {Value(({ double t232744 = ({ double t232743 = ({ Value t232742 = get(q2_96411, NM(158), SITE(146539)); (num(t232742) * G.DEEP4_3852); }); (t232743 / G.PIECE_3850); }); (t232744 + k_96415); }))}; invoke(t232740, NM(191), SITE(146540), t232741, uint32_t(1)); }); });
if (truthy(n3_96416)) {
(void)({ const Value t232745 = f4_96413; set(n3_96416, NM(1836), t232745, SITE(146541)); t232745; });
}
}
} }
(void)({ const Value t232748 = (less(f4_96413, Value(0.0), 1) ? Value((-num(f4_96413))) : (({ Value t232747 = get(q2_96411, NM(955), SITE(146543)); !equal(t232747, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t232746[] = {Value(((num(time_96333) - num(get(q2_96411, NM(1230), SITE(146542)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_224, undefined, t232746, uint32_t(3)); }))); set(q2_96411, NM(1836), t232748, SITE(146544)); t232748; });
(void)({ const Value t232749 = wide4_96384; ({ const Value t232750[] = {q2_96411}; invoke(t232749, NM(2), SITE(146545), t232750, uint32_t(1)); }); });
}
}
(void)({ const bool t232751 = false; set(sc_96367, NM(1299), Value(t232751), SITE(146546)); t232751; });
Value wood4_96386 = ({ const Value t232756 = ({ const Value t232754 = ({ Arr* t232752 = array(1); spread(t232752, ({ const Value t232753 = get(sc_96367, NM(651), SITE(146547)); invoke(t232753, NM(1319), SITE(146548), nullptr, uint32_t(0)); })); Value{t232752}; }); ({ const Value t232755[] = {Value(function(w16331, "", 1, {s2_96328, back5_96340}, 2))}; invoke(t232754, NM(52), SITE(146549), t232755, uint32_t(1)); }); }); ({ const Value t232757[] = {Value(function(w16332, "", 2, {}, 2))}; invoke(t232756, NM(67), SITE(146550), t232757, uint32_t(1)); }); });
{ Value i_96420 = lengthOf(near13_96383, SITE(146551));
for (; truthy(({ const double t232759 = num(i_96420); i_96420 = Value((t232759 - 1.0)); t232759; })); ) {
{
Value q2_96421 = element(near13_96383, i_96420);
(void)({ const Value t232760 = gl_96329; ({ const Value t232761[] = {TX(351), f16328(q2_96421, ex_96352, ey_96353, ez_96354)}; invoke(t232760, NM(194), SITE(146552), t232761, uint32_t(2)); }); });
(void)({ const Value t232762 = gl_96329; ({ const Value t232763[] = {TX(2536), get(q2_96421, NM(1836), SITE(146553))}; invoke(t232762, NM(194), SITE(146554), t232763, uint32_t(2)); }); });
if (truthy(({ const Value t232765 = get(q2_96421, NM(1885), SITE(146555)); !truthy(t232765) ? t232765 : Value((({ double t232764 = (num(get(q2_96421, NM(7), SITE(146556))) - num(ex_96352)); Jhypot(t232764, (num(get(q2_96421, NM(133), SITE(146557))) - num(ez_96354))); }) > 800.0)); }))) {
(void)({ const Value t232766 = gl_96329; ({ const Value t232767[] = {get(q2_96421, NM(78), SITE(146558)), Value(0.0), Value(({ Value t232768 = get(get(q2_96421, NM(78), SITE(146559)), NM(140), SITE(146560)); (num(t232768) - num(get(q2_96421, NM(1885), SITE(146561)))); }))}; invoke(t232766, NM(322), SITE(146562), t232767, uint32_t(3)); }); });
} else {
(void)({ const Value t232769 = gl_96329; ({ const Value t232770[] = {get(q2_96421, NM(78), SITE(146563)), ({ const Value t232771 = get(q2_96421, NM(132), SITE(146564)); truthy(t232771) ? t232771 : Value(0.0); })}; invoke(t232769, NM(322), SITE(146565), t232770, uint32_t(2)); }); });
}
for (Walk t232772(get(q2_96421, NM(456), SITE(146566))); t232772.next();) { Value i2_96422 = t232772.now();
if (truthy(({ Value t232774; t232774 = ({ const Value t232775 = i2_96422; if (t232775.none()) goto L232773; get(t232775, NM(268), SITE(146567)); }); L232773: t232774; }))) {
(void)({ const Value t232776 = gl_96329; ({ const Value t232777[] = {get(i2_96422, NM(268), SITE(146568))}; invoke(t232776, NM(322), SITE(146569), t232777, uint32_t(1)); }); });
}
}
}
} }
for (Walk t232778(wide4_96384); t232778.next();) { Value q2_96423 = t232778.now();
{
(void)({ const Value t232779 = gl_96329; ({ const Value t232780[] = {TX(351), f16328(q2_96423, ex_96352, ey_96353, ez_96354)}; invoke(t232779, NM(194), SITE(146570), t232780, uint32_t(2)); }); });
(void)({ const Value t232781 = gl_96329; ({ const Value t232782[] = {TX(2536), get(q2_96423, NM(1836), SITE(146571))}; invoke(t232781, NM(194), SITE(146572), t232782, uint32_t(2)); }); });
(void)({ const Value t232783 = gl_96329; ({ const Value t232784[] = {get(q2_96423, NM(78), SITE(146573))}; invoke(t232783, NM(322), SITE(146574), t232784, uint32_t(1)); }); });
}
}
for (Walk t232785(({ const Value t232786 = get(sc_96367, NM(651), SITE(146575)); invoke(t232786, NM(1319), SITE(146576), nullptr, uint32_t(0)); })); t232785.next();) { Value q2_96424 = t232785.now();
if (truthy(({ const Value t232790 = ({ const Value t232788 = get(q2_96424, NM(78), SITE(146577)); !truthy(t232788) ? t232788 : Value(({ Value t232787 = get(q2_96424, NM(77), SITE(146578)); less(t232787, add(s2_96328, Value(1100.0)), 0); })); }); !truthy(t232790) ? t232790 : Value(({ Value t232789 = add(get(q2_96424, NM(77), SITE(146579)), Value(200.0)); less(t232789, Value(((num(s2_96328) - num(back5_96340)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t232791 = gl_96329; ({ const Value t232792[] = {TX(351), f16328(q2_96424, ex_96352, ey_96353, ez_96354)}; invoke(t232791, NM(194), SITE(146580), t232792, uint32_t(2)); }); });
(void)({ const Value t232793 = gl_96329; ({ const Value t232794[] = {TX(2536), Value(1.0)}; invoke(t232793, NM(194), SITE(146581), t232794, uint32_t(2)); }); });
(void)({ const Value t232795 = gl_96329; ({ const Value t232796[] = {get(q2_96424, NM(78), SITE(146582))}; invoke(t232795, NM(322), SITE(146583), t232796, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(340), SITE(146584)))) {
(void)({ const Value t232797 = self; ({ const Value t232798[] = {TX(354), Value(function(w16333, "", 0, {st4_96325, s2_96328, time_96333, self}, 2))}; invoke(t232797, NM(316), SITE(146585), t232798, uint32_t(2)); }); });
}
if (truthy(({ const bool t232801 = (!truthy(get(W9_96332, NM(117), SITE(146586))) && !truthy(get(self, NM(340), SITE(146587)))); !t232801 ? Value(t232801) : ({ const Value t232799 = self; ({ const Value t232800[] = {TX(13558), Value(function(w16334, "", 0, {K_96359, s2_96328, time_96333, self}, 2))}; invoke(t232799, NM(316), SITE(146588), t232800, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t232802 = gl_96329; ({ const Value t232803[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232802, NM(194), SITE(146589), t232803, uint32_t(2)); }); });
(void)({ const Value t232804 = gl_96329; ({ const Value t232805[] = {TX(2536), Value(1.0)}; invoke(t232804, NM(194), SITE(146590), t232805, uint32_t(2)); }); });
(void)({ const Value t232806 = gl_96329; ({ const Value t232807[] = {TX(1813), get(get(get(self, NM(3375), SITE(146591)), NM(186), SITE(146592)), NM(196), SITE(146593)), Value((num(get(get(get(self, NM(3375), SITE(146594)), NM(186), SITE(146595)), NM(140), SITE(146596))) * 7.0))}; invoke(t232806, NM(818), SITE(146597), t232807, uint32_t(3)); }); });
}
}
(void)({ const Value t232808 = gl_96329; ({ const Value t232809[] = {TX(2832), made(SHAPE(2216), {get(G.NAMED_4437, NM(347), SITE(146598)), wet__96366, Value((num(tar__96364) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t232808, NM(625), SITE(146599), t232809, uint32_t(2)); }); });
{
Value was_96425 = null;
for (Walk t232810(({ Arr* t232811 = array(2); spread(t232811, near13_96383); spread(t232811, wide4_96384); Value{t232811}; })); t232810.next();) { Value q2_96426 = t232810.now();
{
if (!truthy(get(q2_96426, NM(428), SITE(146600)))) {
continue;
}
Value M7_96427 = f519(W9_96332, ({ Value t232813 = get(q2_96426, NM(77), SITE(146601)); add(t232813, Value((num(({ const Value t232812 = get(q2_96426, NM(58), SITE(146602)); truthy(t232812) ? t232812 : Value(G.PIECE_3850); })) / 2.0))); }));
if (!equal(M7_96427, was_96425)) {
{
(void)(was_96425 = M7_96427);
(void)({ const Value t232814 = gl_96329; ({ const Value t232815[] = {TX(13559), ({ Value t232816 = G.NAMED_4437; element(t232816, get(M7_96427, NM(1326), SITE(146603))); })}; invoke(t232814, NM(194), SITE(146604), t232815, uint32_t(2)); }); });
(void)({ const Value t232817 = gl_96329; ({ const Value t232818[] = {TX(13560), ({ Value t232819 = G.NAMED_4437; element(t232819, get(M7_96427, NM(1006), SITE(146605))); })}; invoke(t232817, NM(194), SITE(146606), t232818, uint32_t(2)); }); });
(void)({ const Value t232820 = gl_96329; ({ const Value t232821[] = {TX(13561), ({ Value t232822 = G.NAMED_4437; element(t232822, get(M7_96427, NM(202), SITE(146607))); })}; invoke(t232820, NM(194), SITE(146608), t232821, uint32_t(2)); }); });
(void)({ const Value t232823 = gl_96329; ({ const Value t232824[] = {TX(13562), ({ Value t232825 = G.NAMED_4437; element(t232825, get(M7_96427, NM(1327), SITE(146609))); })}; invoke(t232823, NM(194), SITE(146610), t232824, uint32_t(2)); }); });
(void)({ const Value t232826 = gl_96329; ({ const Value t232827[] = {TX(6651), Value((truthy(get(M7_96427, NM(1325), SITE(146611))) ? 1.0 : 0.0))}; invoke(t232826, NM(194), SITE(146612), t232827, uint32_t(2)); }); });
(void)({ const Value t232828 = gl_96329; ({ const Value t232829[] = {TX(4633), Value((truthy(get(M7_96427, NM(71), SITE(146613))) ? 1.0 : 0.0))}; invoke(t232828, NM(194), SITE(146614), t232829, uint32_t(2)); }); });
(void)({ const Value t232830 = gl_96329; ({ const Value t232831[] = {TX(1470), Value((truthy(get(M7_96427, NM(830), SITE(146615))) ? 1.0 : 0.0))}; invoke(t232830, NM(194), SITE(146616), t232831, uint32_t(2)); }); });
(void)({ const Value t232832 = gl_96329; ({ const Value t232833[] = {TX(13563), ({ Arr* t232834 = array(2); spread(t232834, get(M7_96427, NM(537), SITE(146617))); spread(t232834, get(M7_96427, NM(580), SITE(146618))); Value{t232834}; })}; invoke(t232832, NM(194), SITE(146619), t232833, uint32_t(2)); }); });
}
}
(void)({ const Value t232835 = gl_96329; ({ const Value t232836[] = {TX(351), f16328(q2_96426, ex_96352, ey_96353, ez_96354)}; invoke(t232835, NM(194), SITE(146620), t232836, uint32_t(2)); }); });
(void)({ const Value t232837 = gl_96329; ({ const Value t232838[] = {TX(2536), get(q2_96426, NM(1836), SITE(146621))}; invoke(t232837, NM(194), SITE(146622), t232838, uint32_t(2)); }); });
(void)({ const Value t232839 = gl_96329; ({ const Value t232840[] = {get(q2_96426, NM(428), SITE(146623))}; invoke(t232839, NM(322), SITE(146624), t232840, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232841 = g_96330; ({ const Value t232842[] = {get(g_96330, NM(1726), SITE(146625))}; invoke(t232841, NM(1727), SITE(146626), t232842, uint32_t(1)); }); });
{
double cover3_96428 = (1.0 - (0.9 * num(({ const Value t232843[] = {Value(((num(tar__96364) * 1.4) - 0.2))}; call(G.clamp4_224, undefined, t232843, uint32_t(1)); }))));
if ((cover3_96428 > 0.1)) {
{
(void)({ const Value t232844 = g_96330; ({ const Value t232845[] = {get(g_96330, NM(3410), SITE(146627)), get(g_96330, NM(3411), SITE(146628)), get(g_96330, NM(3308), SITE(146629)), get(g_96330, NM(3306), SITE(146630))}; invoke(t232844, NM(3309), SITE(146631), t232845, uint32_t(4)); }); });
(void)({ const Value t232846 = g_96330; ({ const Value t232847[] = {Value(false)}; invoke(t232846, NM(1728), SITE(146632), t232847, uint32_t(1)); }); });
(void)({ const Value t232848 = g_96330; ({ const Value t232849[] = {get(g_96330, NM(1880), SITE(146633))}; invoke(t232848, NM(1727), SITE(146634), t232849, uint32_t(1)); }); });
(void)({ const Value t232850 = g_96330; ({ const Value t232851[] = {Value((-1.0)), Value((-2.0))}; invoke(t232850, NM(1881), SITE(146635), t232851, uint32_t(2)); }); });
double run9_96429 = (num(({ const Value t232852 = get(st4_96325, NM(182), SITE(146636)); truthy(t232852) ? t232852 : Value(0.0); })) * 0.01);
(void)({ const Value t232853 = gl_96329; ({ const Value t232854[] = {TX(2645), made(SHAPE(2217), {listed({Value((1.0 / (num(f3_96357) * num(dpr2_96369)))), Value((std::sin(num(get(me_96342, NM(120), SITE(146637)))) * run9_96429)), Value(((-std::cos(num(get(me_96342, NM(120), SITE(146638))))) * run9_96429)), Value((3.912 / Jmax(30.0, num(visible_96365))))}), Value(cover3_96428)})}; invoke(t232853, NM(625), SITE(146639), t232854, uint32_t(2)); }); });
for (Walk t232855(near13_96383); t232855.next();) { Value q2_96430 = t232855.now();
if (truthy(({ const Value t232857 = get(q2_96430, NM(2450), SITE(146640)); !truthy(t232857) ? t232857 : Value(({ Value t232856 = get(q2_96430, NM(77), SITE(146641)); less(t232856, add(s2_96328, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t232858 = gl_96329; ({ const Value t232859[] = {TX(351), f16328(q2_96430, ex_96352, ey_96353, ez_96354)}; invoke(t232858, NM(194), SITE(146642), t232859, uint32_t(2)); }); });
(void)({ const Value t232860 = gl_96329; ({ const Value t232861[] = {get(q2_96430, NM(2450), SITE(146643))}; invoke(t232860, NM(322), SITE(146644), t232861, uint32_t(1)); }); });
}
}
}
if (truthy(get(st4_96325, NM(1874), SITE(146645)))) {
(void)({ const Value t232862 = self; ({ const Value t232863[] = {TX(2596), Value(function(w16335, "", 0, {st4_96325, s2_96328, back5_96340, wet__96366, self}, 2))}; invoke(t232862, NM(316), SITE(146646), t232863, uint32_t(2)); }); });
}
(void)({ const Value t232864 = g_96330; ({ const Value t232865[] = {get(g_96330, NM(1880), SITE(146647))}; invoke(t232864, NM(1883), SITE(146648), t232865, uint32_t(1)); }); });
(void)({ const Value t232866 = g_96330; ({ const Value t232867[] = {Value(true)}; invoke(t232866, NM(1728), SITE(146649), t232867, uint32_t(1)); }); });
(void)({ const Value t232868 = g_96330; ({ const Value t232869[] = {get(g_96330, NM(3306), SITE(146650)), get(g_96330, NM(3307), SITE(146651))}; invoke(t232868, NM(3351), SITE(146652), t232869, uint32_t(2)); }); });
}
}
}
(void)({ const Value t232870 = self; ({ const Value t232871[] = {s2_96328}; invoke(t232870, NM(3413), SITE(146653), t232871, uint32_t(1)); }); });
if (less(wet__96366, Value(0.05), 1)) {
(void)({ const Value t232872 = self; ({ const Value t232873[] = {TX(2196), Value(function(w16336, "", 0, {s2_96328, back5_96340, here3_96361, open__96362, L3_96360, self}, 2))}; invoke(t232872, NM(316), SITE(146654), t232873, uint32_t(2)); }); });
} else {
(void)({ const Value t232874 = null; set(self, NM(1879), t232874, SITE(146655)); t232874; });
}
(void)({ const Value t232876 = ({ const Value t232875 = get(st4_96325, NM(182), SITE(146656)); truthy(t232875) ? t232875 : Value(0.0); }); set(self, NM(500), t232876, SITE(146657)); t232876; });
if (truthy(get(W9_96332, NM(117), SITE(146658)))) {
{
(void)f4488(self, st4_96325);
(void)({ const Value t232877 = self; ({ const Value t232878[] = {TX(13564), Value(function(w16337, "", 0, {st4_96325, self}, 2))}; invoke(t232877, NM(316), SITE(146659), t232878, uint32_t(2)); }); });
(void)({ const Value t232879 = self; ({ const Value t232880[] = {TX(13565), Value(function(w16338, "", 0, {st4_96325, self}, 2))}; invoke(t232879, NM(316), SITE(146660), t232880, uint32_t(2)); }); });
(void)f4493(self, st4_96325);
}
}
for (Walk t232881(({ const Value t232883 = get(st4_96325, NM(3414), SITE(146661)); truthy(t232883) ? t232883 : Value(array()); })); t232881.next();) { const Value t232882 = listOf(t232881.now()); Value w2_96431 = element(t232882, 0.0); Value q2_96432 = element(t232882, 1.0);
(void)({ const Value t232884 = w2_96431; ({ const Value t232885[] = {self, q2_96432, L3_96360, Value((((num(s2_96328) - num(get(q2_96432, NM(53), SITE(146662)))) - num(back5_96340)) - 3.0))}; invoke(t232884, NM(1040), SITE(146663), t232885, uint32_t(4)); }); });
}
(void)({ const Value t232886 = self; ({ const Value t232887[] = {near13_96383, (truthy(buried_96381) ? Value(array()) : ({ const Value t232890 = ({ Arr* t232888 = array(1); spread(t232888, ({ const Value t232889 = get(sc_96367, NM(352), SITE(146664)); invoke(t232889, NM(1319), SITE(146665), nullptr, uint32_t(0)); })); Value{t232888}; }); ({ const Value t232891[] = {Value(function(w16339, "", 1, {s2_96328}, 2))}; invoke(t232890, NM(52), SITE(146666), t232891, uint32_t(1)); }); })), K_96359, L3_96360, lit7_96368, O2_96382, Value((G.SEE2_3851 * 0.98)), get(self, NM(340), SITE(146667))}; invoke(t232886, NM(1004), SITE(146668), t232887, uint32_t(8)); }); });
if (truthy(get(st4_96325, NM(818), SITE(146669)))) {
(void)({ const Value t232892 = self; ({ const Value t232893[] = {TX(13566), Value(function(w16340, "", 0, {K_96359, L3_96360, self}, 2))}; invoke(t232892, NM(316), SITE(146670), t232893, uint32_t(2)); }); });
}
for (Walk t232894(({ const Value t232896 = get(st4_96325, NM(3414), SITE(146671)); truthy(t232896) ? t232896 : Value(array()); })); t232894.next();) { const Value t232895 = listOf(t232894.now()); Value w2_96434 = element(t232895, 0.0); Value q2_96435 = element(t232895, 1.0);
(void)({ const Value t232897 = w2_96434; ({ const Value t232898[] = {self, q2_96435}; invoke(t232897, NM(3013), SITE(146672), t232898, uint32_t(2)); }); });
}
(void)({ const Value t232899 = g_96330; ({ const Value t232900[] = {get(g_96330, NM(1726), SITE(146673))}; invoke(t232899, NM(1727), SITE(146674), t232900, uint32_t(1)); }); });
(void)({ const Value t232901 = get(K_96359, NM(149), SITE(146675)); set(self, NM(3415), t232901, SITE(146676)); t232901; });
(void)({ const Value t232902 = Value(array()); set(self, NM(479), t232902, SITE(146677)); t232902; });
{
Value on13_96436 = ({ const Value t232903[] = {get(L3_96360, NM(218), SITE(146678)), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t232903, uint32_t(3)); });
if (less(on13_96436, Value(0.02), 1)) {
{
for (Walk t232904(near13_96383); t232904.next();) { Value q2_96437 = t232904.now();
if (((num(get(q2_96437, NM(77), SITE(146679))) - num(s2_96328)) < 260.0)) {
{
for (Walk t232905(get(q2_96437, NM(273), SITE(146680))); t232905.next();) { Value l_96438 = t232905.now();
if (truthy(get(l_96438, NM(1717), SITE(146681)))) {
(void)({ const Value t232906 = get(self, NM(479), SITE(146682)); ({ const Value t232907[] = {listed({Value((num(({ Value t232908 = element(get(l_96438, NM(236), SITE(146683)), 0.0); add(t232908, get(q2_96437, NM(7), SITE(146684))); })) - num(ex_96352))), Value((num(({ Value t232909 = element(get(l_96438, NM(236), SITE(146685)), 1.0); add(t232909, get(q2_96437, NM(8), SITE(146686))); })) - num(ey_96353))), Value((num(({ Value t232910 = element(get(l_96438, NM(236), SITE(146687)), 2.0); add(t232910, get(q2_96437, NM(133), SITE(146688))); })) - num(ez_96354))), Value(({ double t232912 = (num(on13_96436) * Jmin(1.0, (num(get(l_96438, NM(120), SITE(146689))) / 0.7))); (t232912 * num(({ const Value t232911 = get(l_96438, NM(158), SITE(146690)); !t232911.none() ? t232911 : Value(1.0); }))); })), get(l_96438, NM(154), SITE(146691))})}; invoke(t232906, NM(2), SITE(146692), t232907, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t232913 = self; ({ const Value t232914[] = {s2_96328, K_96359}; invoke(t232913, NM(2260), SITE(146693), t232914, uint32_t(2)); }); });
if (truthy(get(st4_96325, NM(1064), SITE(146694)))) {
{
Value q2_96439 = ({ const Value t232915 = T5_96331; ({ const Value t232916[] = {s2_96328, Value(object())}; invoke(t232915, NM(53), SITE(146695), t232916, uint32_t(2)); }); });
(void)({ const Value t232917 = self; ({ const Value t232918[] = {get(get(st4_96325, NM(1064), SITE(146696)), NM(566), SITE(146697)), listed({({ Value t232919 = get(q2_96439, NM(7), SITE(146698)); add(t232919, Value((std::cos(num(get(q2_96439, NM(120), SITE(146699)))) * num(side7_96341)))); }), get(q2_96439, NM(8), SITE(146700)), ({ Value t232920 = get(q2_96439, NM(133), SITE(146701)); add(t232920, Value((std::sin(num(get(q2_96439, NM(120), SITE(146702)))) * num(side7_96341)))); })}), ({ Value t232922 = get(q2_96439, NM(120), SITE(146703)); add(t232922, ({ const Value t232921 = get(get(st4_96325, NM(1064), SITE(146704)), NM(120), SITE(146705)); truthy(t232921) ? t232921 : Value(0.0); })); }), Value(std::atan(gr_96346)), Value(0.0), listed({get(K_96359, NM(1337), SITE(146706)), ({ const Value t232923 = get(get(st4_96325, NM(1064), SITE(146707)), NM(564), SITE(146708)); truthy(t232923) ? t232923 : Value(0.0); }), get(K_96359, NM(1337), SITE(146709))}), K_96359, L3_96360}; invoke(t232917, NM(6), SITE(146710), t232918, uint32_t(8)); }); });
}
}
(void)({ const Value t232924 = gl_96329; ({ const Value t232925[] = {TX(2466), made(SHAPE(657), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3851 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t232924, NM(625), SITE(146711), t232925, uint32_t(2)); }); });

bool glowing_96388 = less(get(L3_96360, NM(218), SITE(146712)), Value(0.03), 1);
if (!truthy(buried_96381)) {
{
(void)f16343(Value(function(w16344, "", 1, {gl_96329, sc_96367, s2_96328, eye4_96350, lit7_96368, self}, 2)), glowing_96388, g_96330);
(void)({ const Value t232926 = gl_96329; ({ const Value t232927[] = {TX(549), listed({Value(0.0), Value(0.0)})}; invoke(t232926, NM(194), SITE(146713), t232927, uint32_t(2)); }); });
}
}
(void)({ const Value t232928 = gl_96329; ({ const Value t232929[] = {TX(3047), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t232928, NM(194), SITE(146714), t232929, uint32_t(2)); }); });
double thick_96390 = ((equal(get(get(get(self, NM(4), SITE(146715)), NM(78), SITE(146716)), NM(49), SITE(146717)), TX(136)) || equal(get(get(get(self, NM(4), SITE(146718)), NM(78), SITE(146719)), NM(49), SITE(146720)), TX(74))) ? 1.5 : 1.0);
(void)({ const Value t232930 = gl_96329; ({ const Value t232931[] = {TX(13517), listed({Value(thick_96390), Value(0.25), Value((G.TREES3_3855 * 0.96)), Value(((thick_96390 > 1.0) ? 3.0 : 0.0))})}; invoke(t232930, NM(194), SITE(146721), t232931, uint32_t(2)); }); });
if (truthy(get(sc_96367, NM(2690), SITE(146722)))) {
{
(void)({ const Value t232932 = gl_96329; ({ const Value t232933[] = {({ const Value t232934 = get(sc_96367, NM(1344), SITE(146723)); ({ const Value t232935[] = {get(sc_96367, NM(2690), SITE(146724))}; invoke(t232934, NM(191), SITE(146725), t232935, uint32_t(1)); }); })}; invoke(t232932, NM(946), SITE(146726), t232933, uint32_t(1)); }); });
for (Walk t232936(wood4_96386); t232936.next();) { Value q2_96450 = t232936.now();
{
(void)({ const Value t232937 = g_96330; ({ const Value t232938[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_96450, NM(77), SITE(146727))) - num(s2_96328)) < 160.0))}; invoke(t232937, NM(3416), SITE(146728), t232938, uint32_t(4)); }); });
(void)({ const Value t232939 = gl_96329; ({ const Value t232940[] = {TX(351), f16328(q2_96450, ex_96352, ey_96353, ez_96354)}; invoke(t232939, NM(194), SITE(146729), t232940, uint32_t(2)); }); });
Value few_96451 = ({ const Value t232941 = get(q2_96450, NM(923), SITE(146730)); truthy(t232941) ? t232941 : Value(0.0); });
if (truthy(({ const Value t232943 = few_96451; !truthy(t232943) ? t232943 : Value((({ double t232942 = (num(get(q2_96450, NM(7), SITE(146731))) - num(ex_96352)); Jhypot(t232942, (num(get(q2_96450, NM(133), SITE(146732))) - num(ez_96354))); }) > 880.0)); }))) {
(void)({ const Value t232944 = gl_96329; ({ const Value t232945[] = {get(q2_96450, NM(234), SITE(146733)), Value(0.0), few_96451}; invoke(t232944, NM(322), SITE(146734), t232945, uint32_t(3)); }); });
} else {
(void)({ const Value t232946 = gl_96329; ({ const Value t232947[] = {get(q2_96450, NM(234), SITE(146735)), few_96451, Value((num(get(get(q2_96450, NM(234), SITE(146736)), NM(140), SITE(146737))) - num(few_96451)))}; invoke(t232946, NM(322), SITE(146738), t232947, uint32_t(3)); }); });
}
}
}
(void)({ const Value t232948 = g_96330; ({ const Value t232949[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t232948, NM(3416), SITE(146739), t232949, uint32_t(4)); }); });
}
}
(void)({ Value t232951; t232951 = ({ const Value t232952 = get(self, NM(340), SITE(146740)); if (t232952.none()) goto L232950; ({ const Value t232953[] = {near13_96383, wide4_96384, O2_96382}; invoke(t232952, NM(352), SITE(146741), t232953, uint32_t(3)); }); }); L232950: t232951; });
if (truthy(get(self, NM(340), SITE(146742)))) {
{
(void)({ const Value t232954 = gl_96329; ({ const Value t232955[] = {TX(2466)}; invoke(t232954, NM(625), SITE(146743), t232955, uint32_t(1)); }); });
(void)({ const Value t232956 = gl_96329; ({ const Value t232957[] = {TX(13517), listed({Value(0.0), Value(0.0), Value((G.SEE2_3851 * 0.98)), Value(0.0)})}; invoke(t232956, NM(194), SITE(146744), t232957, uint32_t(2)); }); });
}
}
(void)f16343(Value(function(w16347, "", 1, {gl_96329, near13_96383, s2_96328, f3_96357, O2_96382, lit7_96368, ex_96352, ey_96353, ez_96354}, 2)), glowing_96388, g_96330);
(void)({ const Value t232958 = gl_96329; ({ const Value t232959[] = {TX(13517), listed({Value(0.0), Value(0.0), Value((G.SEE2_3851 * 0.98)), Value(0.0)})}; invoke(t232958, NM(194), SITE(146745), t232959, uint32_t(2)); }); });
(void)({ Value t232961; t232961 = ({ const Value t232962 = get(self, NM(340), SITE(146746)); if (t232962.none()) goto L232960; ({ const Value t232963[] = {near13_96383, wide4_96384, O2_96382}; invoke(t232962, NM(3417), SITE(146747), t232963, uint32_t(3)); }); }); L232960: t232961; });
(void)({ const Value t232964 = gl_96329; ({ const Value t232965[] = {TX(2466)}; invoke(t232964, NM(625), SITE(146748), t232965, uint32_t(1)); }); });
if (truthy(({ const Value t232966 = get(st4_96325, NM(818), SITE(146749)); !truthy(t232966) ? t232966 : Value(!truthy(get(W9_96332, NM(117), SITE(146750)))); }))) {
{
(void)({ const Value t232967 = gl_96329; ({ const Value t232968[] = {TX(3047), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t232967, NM(194), SITE(146751), t232968, uint32_t(2)); }); });
Value yard4_96457 = ({ const Value t232971 = ({ const Value t232969 = self; ({ const Value t232970[] = {TX(2893), Value(function(w16349, "", 0, {K_96359, st4_96325, s2_96328, self}, 2))}; invoke(t232969, NM(316), SITE(146752), t232970, uint32_t(2)); }); }); truthy(t232971) ? t232971 : Value(array()); }); Value alive2_96458 = ({ const Value t232974 = ({ const Value t232972 = self; ({ const Value t232973[] = {TX(4127), Value(function(w16350, "", 0, {K_96359, st4_96325, s2_96328, self}, 2))}; invoke(t232972, NM(316), SITE(146753), t232973, uint32_t(2)); }); }); truthy(t232974) ? t232974 : Value(array()); });
(void)({ const Value t232975 = self; ({ const Value t232976[] = {TX(1908), Value(function(w16351, "", 0, {K_96359, s2_96328, yard4_96457, alive2_96458, self}, 2))}; invoke(t232975, NM(316), SITE(146754), t232976, uint32_t(2)); }); });
(void)({ const Value t232977 = self; ({ const Value t232978[] = {TX(1866), Value(function(w16352, "", 0, {K_96359, st4_96325, s2_96328, self}, 2))}; invoke(t232977, NM(316), SITE(146755), t232978, uint32_t(2)); }); });
(void)({ const Value t232979 = self; ({ const Value t232980[] = {TX(13567), Value(function(w16353, "", 0, {st4_96325, lit7_96368, self}, 2))}; invoke(t232979, NM(316), SITE(146756), t232980, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232984 = get(st4_96325, NM(818), SITE(146757)); !truthy(t232984) ? t232984 : ({ Value t232982; t232982 = ({ const Value t232983 = get(st4_96325, NM(117), SITE(146758)); if (t232983.none()) goto L232981; get(t232983, NM(1065), SITE(146759)); }); L232981: t232982; }); }))) {
{
(void)({ const Value t232985 = gl_96329; ({ const Value t232986[] = {TX(3047), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t232985, NM(194), SITE(146760), t232986, uint32_t(2)); }); });
(void)({ const Value t232987 = self; ({ const Value t232988[] = {TX(13568), Value(function(w16354, "", 0, {st4_96325, K_96359, L3_96360, self}, 2))}; invoke(t232987, NM(316), SITE(146761), t232988, uint32_t(2)); }); });
(void)({ const Value t232989 = self; ({ const Value t232990[] = {TX(1123), Value(function(w16355, "", 0, {st4_96325, self}, 2))}; invoke(t232989, NM(316), SITE(146762), t232990, uint32_t(2)); }); });
}
}
Value fwd_96391 = listed({Value(std::sin(num(get(me_96342, NM(120), SITE(146763))))), Value(0.0), Value((-std::cos(num(get(me_96342, NM(120), SITE(146764))))))}); Value rgt_96392 = listed({Value(std::cos(num(get(me_96342, NM(120), SITE(146765))))), Value(0.0), Value(std::sin(num(get(me_96342, NM(120), SITE(146766)))))}); double gust2_96393 = (truthy(get(here3_96361, NM(471), SITE(146768))) ? 0.0 : (truthy(get(here3_96361, NM(264), SITE(146767))) ? 0.5 : 1.0)); Value wind_96394 = ({ const Value t232991 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t232992[] = {Value(function(w16356, "", 1, {Value(gust2_96393), here3_96361, fwd_96391, rgt_96392}, 2))}; invoke(t232991, NM(16), SITE(146769), t232992, uint32_t(1)); }); }); Value v_96395 = ({ const Value t232993 = get(st4_96325, NM(182), SITE(146770)); truthy(t232993) ? t232993 : Value(0.0); });
(void)({ const Value t232994 = gl_96329; ({ const Value t232995[] = {TX(1793), made(SHAPE(2218), {Value(0.0), Value(150.0), ({ const Value t232996 = wind_96394; ({ const Value t232997[] = {Value(function(w16357, "", 1, {}, 2))}; invoke(t232996, NM(16), SITE(146771), t232997, uint32_t(1)); }); })})}; invoke(t232994, NM(625), SITE(146772), t232995, uint32_t(2)); }); });
for (Walk t232998(near13_96383); t232998.next();) { Value q2_96461 = t232998.now();
if (truthy(({ const Value t233000 = get(q2_96461, NM(859), SITE(146773)); !truthy(t233000) ? t233000 : Value(({ Value t232999 = get(q2_96461, NM(77), SITE(146774)); less(t232999, add(s2_96328, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t233001 = gl_96329; ({ const Value t233002[] = {get(q2_96461, NM(3337), SITE(146775))}; invoke(t233001, NM(946), SITE(146776), t233002, uint32_t(1)); }); });
(void)({ const Value t233003 = gl_96329; ({ const Value t233004[] = {TX(351), f16328(q2_96461, ex_96352, ey_96353, ez_96354)}; invoke(t233003, NM(194), SITE(146777), t233004, uint32_t(2)); }); });
(void)({ const Value t233005 = gl_96329; ({ const Value t233006[] = {get(q2_96461, NM(859), SITE(146778))}; invoke(t233005, NM(322), SITE(146779), t233006, uint32_t(1)); }); });
}
}
}
if (truthy(get(W9_96332, NM(117), SITE(146780)))) {
{
(void)({ const Value t233007 = gl_96329; ({ const Value t233008[] = {TX(2529), made(SHAPE(2219), {Value(0.0), ({ const Value t233012 = ({ Value t233010; t233010 = ({ const Value t233011 = get(st4_96325, NM(117), SITE(146781)); if (t233011.none()) goto L233009; get(t233011, NM(1133), SITE(146782)); }); L233009: t233010; }); !t233012.none() ? t233012 : Value(0.2); })})}; invoke(t233007, NM(625), SITE(146783), t233008, uint32_t(2)); }); });
for (Walk t233013(near13_96383); t233013.next();) { Value q2_96462 = t233013.now();
if (truthy(({ const Value t233014 = get(q2_96462, NM(1480), SITE(146784)); !truthy(t233014) ? t233014 : get(q2_96462, NM(3338), SITE(146785)); }))) {
{
(void)({ const Value t233015 = gl_96329; ({ const Value t233016[] = {get(q2_96462, NM(3338), SITE(146786))}; invoke(t233015, NM(946), SITE(146787), t233016, uint32_t(1)); }); });
(void)({ const Value t233017 = gl_96329; ({ const Value t233018[] = {TX(351), f16328(q2_96462, ex_96352, ey_96353, ez_96354)}; invoke(t233017, NM(194), SITE(146788), t233018, uint32_t(2)); }); });
(void)({ const Value t233019 = gl_96329; ({ const Value t233020[] = {get(q2_96462, NM(1480), SITE(146789))}; invoke(t233019, NM(322), SITE(146790), t233020, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t233021 = get(st4_96325, NM(818), SITE(146791)); !truthy(t233021) ? t233021 : Value(!truthy(get(st4_96325, NM(518), SITE(146792)))); }))) {
(void)({ const Value t233022 = self; ({ const Value t233023[] = {K_96359, L3_96360, st4_96325, s2_96328, side7_96341, wind_96394, time_96333}; invoke(t233022, NM(3418), SITE(146793), t233023, uint32_t(7)); }); });
}
double px3_96396 = (1.0 / (num(f3_96357) * num(dpr2_96369)));
(void)({ const Value t233024 = get(self, NM(1711), SITE(146794)); ({ const Value t233025[] = {self, K_96359, L3_96360, made(SHAPE(2220), {eye4_96350, listed({Value((num(element(fwd_96391, 0.0)) * num(v_96395))), Value((num(v_96395) * gr_96346)), Value((num(element(fwd_96391, 2.0)) * num(v_96395)))}), wind_96394, dt_96334, Value(px3_96396), get(self, NM(1723), SITE(146795)), Value((num(add(get(me_96342, NM(8), SITE(146796)), Value(0.02))) - num(ey_96353))), Value(gr_96346), get(self, NM(3419), SITE(146797))})}; invoke(t233024, NM(322), SITE(146798), t233025, uint32_t(4)); }); });
(void)({ const Value t233026 = g_96330; ({ const Value t233027[] = {get(g_96330, NM(3348), SITE(146799))}; invoke(t233026, NM(1883), SITE(146800), t233027, uint32_t(1)); }); });
(void)({ const double t233028 = 0.0; set(self, NM(3393), Value(t233028), SITE(146801)); t233028; });
(void)({ const bool t233029 = !in__96338; set(self, NM(3384), Value(t233029), SITE(146802)); t233029; });
{
double k_96463 = (truthy(get(st4_96325, NM(818), SITE(146806))) ? ({ double t233035 = (truthy(({ Value t233033; t233033 = ({ const Value t233034 = get(W9_96332, NM(1797), SITE(146803)); if (t233034.none()) goto L233032; get(t233034, NM(264), SITE(146804)); }); L233032: t233033; })) ? (0.045 * num(({ const Value t233030[] = {v_96395, Value(9.0), Value(30.0)}; call(G.ease_227, undefined, t233030, uint32_t(3)); }))) : (0.17 * num(({ const Value t233031[] = {v_96395, Value(50.0), Value(90.0)}; call(G.ease_227, undefined, t233031, uint32_t(3)); })))); (t233035 * num(get(L3_96360, NM(218), SITE(146805)))); }) : 0.0);
(void)({ const double t233036 = k_96463; set(self, NM(399), Value(t233036), SITE(146807)); t233036; });
(void)({ const Value t233037 = ((k_96463 > 0.004) ? listed({Value(((num(element(fwd_96391, 0.0)) * num(v_96395)) * k_96463)), Value(((num(v_96395) * gr_96346) * k_96463)), Value(((num(element(fwd_96391, 2.0)) * num(v_96395)) * k_96463))}) : null); set(self, NM(851), t233037, SITE(146808)); t233037; });
}
(void)({ const Value t233038 = self; ({ const Value t233039[] = {near13_96383, K_96359, L3_96360, s2_96328, time_96333}; invoke(t233038, NM(72), SITE(146809), t233039, uint32_t(5)); }); });
(void)({ Value t233041; t233041 = ({ const Value t233042 = get(self, NM(340), SITE(146810)); if (t233042.none()) goto L233040; invoke(t233042, NM(1495), SITE(146811), nullptr, uint32_t(0)); }); L233040: t233041; });
if (truthy(get(W9_96332, NM(117), SITE(146812)))) {
(void)f4495(self, st4_96325);
}
for (Walk t233043(({ const Value t233045 = get(st4_96325, NM(3414), SITE(146813)); truthy(t233045) ? t233045 : Value(array()); })); t233043.next();) { const Value t233044 = listOf(t233043.now()); Value w2_96464 = element(t233044, 0.0); Value q2_96465 = element(t233044, 1.0);
(void)({ const Value t233046 = w2_96464; ({ const Value t233047[] = {self, q2_96465}; invoke(t233046, NM(3420), SITE(146814), t233047, uint32_t(2)); }); });
}
for (Walk t233048(({ const Value t233050 = get(get(self, NM(3375), SITE(146815)), NM(273), SITE(146816)); truthy(t233050) ? t233050 : Value(array()); })); t233048.next();) { const Value t233049 = listOf(t233048.now()); Value p_96466 = element(t233049, 0.0); Value c3_96467 = element(t233049, 1.0); Value a2_96468 = element(t233049, 2.0);
(void)({ const Value t233051 = self; ({ const Value t233052[] = {({ const Value t233053 = p_96466; ({ const Value t233054[] = {Value(function(w16358, "", 2, {self}, 2))}; invoke(t233053, NM(16), SITE(146817), t233054, uint32_t(1)); }); }), Value((1.1 + (({ Value t233055 = element(p_96466, 0.0); Jhypot(num(t233055), num(element(p_96466, 2.0))); }) * 0.006))), c3_96467, Value((num(a2_96468) * num(get(get(self, NM(3375), SITE(146818)), NM(218), SITE(146819)))))}; invoke(t233051, NM(853), SITE(146820), t233052, uint32_t(4)); }); });
}
if (truthy(get(st4_96325, NM(818), SITE(146821)))) {
(void)({ const Value t233056 = get(self, NM(1007), SITE(146822)); ({ const Value t233057[] = {self, K_96359, L3_96360, time_96333}; invoke(t233056, NM(329), SITE(146823), t233057, uint32_t(4)); }); });
}
(void)({ const Value t233058 = g_96330; ({ const Value t233059[] = {Value(false)}; invoke(t233058, NM(1728), SITE(146824), t233059, uint32_t(1)); }); });
(void)({ const Value t233060 = g_96330; ({ const Value t233061[] = {get(g_96330, NM(3306), SITE(146825)), get(g_96330, NM(3350), SITE(146826))}; invoke(t233060, NM(3351), SITE(146827), t233061, uint32_t(2)); }); });
(void)({ const Value t233062 = gl_96329; ({ const Value t233063[] = {TX(13519)}; invoke(t233062, NM(625), SITE(146828), t233063, uint32_t(1)); }); });
(void)({ const Value t233064 = g_96330; ({ const Value t233065[] = {element(get(get(get(get(gl_96329, NM(236), SITE(146829)), NM(329), SITE(146830)), NM(878), SITE(146831)), NM(53), SITE(146832)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233064, NM(1729), SITE(146833), t233065, uint32_t(4)); }); });
(void)({ const Value t233066 = gl_96329; ({ const Value t233067[] = {TX(13519), get(self, NM(3390), SITE(146834)), get(self, NM(3393), SITE(146835))}; invoke(t233066, NM(818), SITE(146836), t233067, uint32_t(3)); }); });
(void)({ const Value t233068 = g_96330; ({ const Value t233069[] = {Value(true)}; invoke(t233068, NM(1728), SITE(146837), t233069, uint32_t(1)); }); });
(void)({ const Value t233070 = g_96330; ({ const Value t233071[] = {get(g_96330, NM(3306), SITE(146838)), get(g_96330, NM(3307), SITE(146839))}; invoke(t233070, NM(3351), SITE(146840), t233071, uint32_t(2)); }); });
(void)({ const Value t233072 = self; ({ const Value t233073[] = {gl_96329, g_96330, made(SHAPE(2221), {v_96395, f3_96357, w_96326, h4_96327, Value(yh_96376), Value(gr_96346), up6_96345, Value((num(get(me_96342, NM(120), SITE(146841))) - num(yaw_96358))), ({ const Value t233075 = ({ const bool t233074 = !cock_96336; !t233074 ? Value(t233074) : get(st4_96325, NM(818), SITE(146842)); }); !truthy(t233075) ? t233075 : get(get(self, NM(1007), SITE(146843)), NM(872), SITE(146844)); }), ({ const bool t233076 = hood_96337; !t233076 ? Value(t233076) : hd_96339->v; }), K_96359, L3_96360})}; invoke(t233072, NM(351), SITE(146845), t233073, uint32_t(3)); }); });
if (truthy(({ const Value t233081 = ({ const Value t233080 = ({ Value t233078; t233078 = ({ const Value t233079 = get(W9_96332, NM(1797), SITE(146846)); if (t233079.none()) goto L233077; get(t233079, NM(264), SITE(146847)); }); L233077: t233078; }); !truthy(t233080) ? t233080 : Value(in__96338); }); !truthy(t233081) ? t233081 : get(st4_96325, NM(818), SITE(146848)); }))) {
(void)({ const Value t233082 = self; ({ const Value t233083[] = {TX(8864), Value(function(w16359, "", 0, {gl_96329, g_96330, s2_96328, me_96342, Value(hood_96337), Value(reinterpret_cast<uint64_t>(hd_96339), 0), Value(cock_96336), off3_96349, f3_96357, h4_96327, self}, 2))}; invoke(t233082, NM(316), SITE(146849), t233083, uint32_t(2)); }); });
}
if (truthy(get(W9_96332, NM(117), SITE(146850)))) {
{
(void)f4512(self, st4_96325, lit7_96368);
if (!in__96338) {
(void)f4515(self, st4_96325, lit7_96368);
}
}
}
for (Walk t233084(({ const Value t233086 = get(st4_96325, NM(3414), SITE(146851)); truthy(t233086) ? t233086 : Value(array()); })); t233084.next();) { const Value t233085 = listOf(t233084.now()); Value w2_96471 = element(t233085, 0.0); Value q2_96472 = element(t233085, 1.0);
{
(void)({ const Value t233087 = w2_96471; ({ const Value t233088[] = {self, q2_96472, time_96333, Value(in__96338)}; invoke(t233087, NM(833), SITE(146852), t233088, uint32_t(4)); }); });
if (!cock_96336) {
(void)({ const Value t233089 = w2_96471; ({ const Value t233090[] = {self, q2_96472, lit7_96368}; invoke(t233089, NM(596), SITE(146853), t233090, uint32_t(3)); }); });
}
}
}
(void)({ const Value t233091 = g_96330; ({ const Value t233092[] = {null}; invoke(t233091, NM(3297), SITE(146854), t233092, uint32_t(1)); }); });
(void)({ Value t233094; t233094 = ({ const Value t233095 = g_96330; const Value t233096 = get(t233095, NM(3421), SITE(146855)); if (t233096.none()) goto L233093; ({ const Value t233097[] = {get(g_96330, NM(3291), SITE(146856)), listed({get(g_96330, NM(3422), SITE(146857)), get(g_96330, NM(3423), SITE(146858))})}; call(t233096, t233095, t233097, uint32_t(2)); }); }); L233093: t233094; });
(void)({ Value t233100 = get(self, NM(661), SITE(146861)); ({ const Value t233099 = add(({ const Value t233098 = get(get(self, NM(661), SITE(146859)), NM(1011), SITE(146860)); truthy(t233098) ? t233098 : Value(0.0); }), Value(1.0)); set(t233100, NM(1011), t233099, SITE(146862)); t233099; }); });
if (truthy(({ const Value t233101 = get(st4_96325, NM(291), SITE(146863)); truthy(t233101) ? t233101 : Value(less(get(st4_96325, NM(639), SITE(146864)), Value(0.001), 2)); }))) {
(void)({ const Value t233102 = g_96330; invoke(t233102, NM(2675), SITE(146865), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t233103 = c2_96323; invoke(t233103, NM(31), SITE(146866), nullptr, uint32_t(0)); });
if (({ Value t233104 = get(st4_96325, NM(639), SITE(146867)); !equal(t233104, ({ 0.0; undefined; })); })) {
(void)({ const Value t233105 = get(st4_96325, NM(639), SITE(146868)); set(c2_96323, NM(45), t233105, SITE(146869)); t233105; });
}
(void)({ const bool t233106 = true; set(c2_96323, NM(1183), Value(t233106), SITE(146870)); t233106; });
if (truthy(get(self, NM(12), SITE(146871)))) {
{
(void)({ const Value t233107 = c2_96323; ({ const Value t233108[] = {add(Value((2.0 * num(get(box10_96324, NM(7), SITE(146872))))), w_96326), Value(0.0)}; invoke(t233107, NM(195), SITE(146873), t233108, uint32_t(2)); }); });
(void)({ const Value t233109 = c2_96323; ({ const Value t233110[] = {Value((-1.0)), Value(1.0)}; invoke(t233109, NM(170), SITE(146874), t233110, uint32_t(2)); }); });
}
}
(void)({ const Value t233111 = c2_96323; ({ const Value t233112[] = {get(self, NM(661), SITE(146875)), get(box10_96324, NM(7), SITE(146876)), get(box10_96324, NM(8), SITE(146877)), w_96326, h4_96327}; invoke(t233111, NM(46), SITE(146878), t233112, uint32_t(5)); }); });
(void)({ const Value t233113 = c2_96323; invoke(t233113, NM(38), SITE(146879), nullptr, uint32_t(0)); });
}
}
Value mixc17_96397 = get(K_96359, NM(249), SITE(146880));
if ((cock_96336 && (!truthy(get(self, NM(582), SITE(146881))) || (Jmod(num(get(self, NM(140), SITE(146882))), 20.0) == 0.0)))) {
(void)({ const Value t233116 = ({ const Value t233114 = self; ({ const Value t233115[] = {K_96359, L3_96360, s2_96328, tar__96364, visible_96365}; invoke(t233114, NM(3424), SITE(146883), t233115, uint32_t(5)); }); }); set(self, NM(582), t233116, SITE(146884)); t233116; });
}
if (cock_96336) {
(void)({ Value t233118 = get(self, NM(582), SITE(146886)); ({ const Value t233117 = (truthy(get(st4_96325, NM(818), SITE(146885))) ? f4961(self, K_96359, s2_96328, st4_96325) : null); set(t233118, NM(818), t233117, SITE(146887)); t233117; }); });
}
return made(SHAPE(2222), {here3_96361, (cock_96336 ? get(self, NM(582), SITE(146888)) : null), get(K_96359, NM(347), SITE(146889)), Value((num(w_96326) / 2.0)), Value((num(h4_96327) * 0.8)), Value((num(f3_96357) / num(back5_96340))), Value(false), null, L3_96360, Value(({ Value t233119 = get(K_96359, NM(1337), SITE(146890)); Jmax(num(t233119), num(get(K_96359, NM(1397), SITE(146891)))); })), get(K_96359, NM(1396), SITE(146892)), Value(function(w16360, "tone", 1, {}, 2)), TX(330), f3_96357, Value(yh_96376), Value(hy2_96356), get(gl_96329, NM(2678), SITE(146893)), mixc17_96397});
}
// function 139268
Value w16336(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_96328 = c.fn->held_()[0]; const Value back5_96340 = c.fn->held_()[1]; const Value here3_96361 = c.fn->held_()[2]; const Value open__96362 = c.fn->held_()[3]; const Value L3_96360 = c.fn->held_()[4];   
return ({ double t233136 = ((num(s2_96328) - num(back5_96340)) - 6.0); f4956(self, s2_96328, t233136, (truthy(get(here3_96361, NM(471), SITE(146914))) ? 0.0 : ({ Value t233135 = ({ const Value t233133 = get(open__96362, NM(128), SITE(146912)); truthy(t233133) ? t233133 : Value(0.0); }); (num(t233135) * (1.0 - num(({ const Value t233134 = get(open__96362, NM(918), SITE(146913)); truthy(t233134) ? t233134 : Value(0.0); })))); })), L3_96360); });
}
// function 139312
Value w16346(const Call& c) { (void)c;     Value a2_96445 = c[0]; Value b_96446 = c[1]; 
return Value(({ Value t233182 = get(b_96446, NM(133), SITE(146951)); (num(t233182) - num(get(a2_96445, NM(133), SITE(146952)))); }));
}
// list3 139884
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96819 = c[0]; 
Value v_96820 = ({ const Value t234012 = G.kept13_4447; ({ const Value t234013[] = {s2_96819}; invoke(t234012, NM(191), SITE(147661), t234013, uint32_t(1)); }); });
if (!truthy(v_96820)) {
(void)({ const Value t234014 = G.kept13_4447; ({ const Value t234015[] = {s2_96819, (v_96820 = ({ const Value t234019 = ({ const Value t234017 = ({ const Value t234016 = s2_96819; invoke(t234016, NM(1086), SITE(147662), nullptr, uint32_t(0)); }); ({ const Value t234018[] = {regex(TX(1442), "")}; invoke(t234017, NM(20), SITE(147663), t234018, uint32_t(1)); }); }); ({ const Value t234020[] = {Value(function(w16403, "", 1, {}, 2))}; invoke(t234019, NM(16), SITE(147664), t234020, uint32_t(1)); }); }))}; invoke(t234014, NM(194), SITE(147665), t234015, uint32_t(2)); }); });
}
return v_96820;
}
// crank3 140891
Value w16502(const Call& c) { (void)c;     Value D10_97234 = c[0]; Value b_97235 = c[1]; Value h4_97236 = c[2]; Value x_97237 = c[3]; Value y_97238 = c[4]; Value t235470 = c[5]; if (t235470.undef()) t235470 = TX(2594); Value col_97239 = t235470; Value t235471 = c[6]; if (t235471.undef()) t235471 = TX(1477); Value tip2_97240 = t235471; 
(void)({ const Value t235472 = D10_97234; ({ const Value t235473[] = {({ const Value t235474 = D10_97234; ({ const Value t235475[] = {b_97235, h4_97236, Value(2.4)}; invoke(t235474, NM(15), SITE(148388), t235475, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t235472, NM(196), SITE(148389), t235473, uint32_t(4)); }); });
(void)({ const Value t235476 = D10_97234; ({ const Value t235477[] = {({ const Value t235478 = D10_97234; ({ const Value t235479[] = {b_97235, h4_97236, Value(2.4)}; invoke(t235478, NM(15), SITE(148390), t235479, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t235476, NM(47), SITE(148391), t235477, uint32_t(5)); }); });
(void)({ const Value t235480 = D10_97234; ({ const Value t235481[] = {listed({listed({b_97235, h4_97236}), listed({add(b_97235, x_97237), add(h4_97236, y_97238)})}), Value(1.8), col_97239, Value(1.0), Value(3.0)}; invoke(t235480, NM(198), SITE(148392), t235481, uint32_t(5)); }); });
(void)({ const Value t235482 = D10_97234; ({ const Value t235483[] = {listed({listed({Value((num(b_97235) - 0.3)), h4_97236}), listed({Value((num(add(b_97235, x_97237)) - 0.3)), add(h4_97236, y_97238)})}), Value(0.3), TX(1628), Value(0.3), Value(3.0)}; invoke(t235482, NM(198), SITE(148393), t235483, uint32_t(5)); }); });
(void)({ const Value t235484 = D10_97234; ({ const Value t235485[] = {({ const Value t235486 = D10_97234; ({ const Value t235487[] = {add(b_97235, x_97237), add(h4_97236, y_97238), Value(2.0)}; invoke(t235486, NM(15), SITE(148394), t235487, uint32_t(3)); }); }), tip2_97240, Value(1.0), Value(6.0)}; invoke(t235484, NM(196), SITE(148395), t235485, uint32_t(4)); }); });
(void)({ const Value t235488 = D10_97234; ({ const Value t235489[] = {({ const Value t235490 = D10_97234; ({ const Value t235491[] = {add(b_97235, x_97237), add(h4_97236, y_97238), Value(2.0)}; invoke(t235490, NM(15), SITE(148396), t235491, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t235488, NM(47), SITE(148397), t235489, uint32_t(5)); }); });
return undefined;
}
// door 140911
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97243 = c[0]; 
(void)({ const Value t235493 = D10_97243; ({ const Value t235494[] = {TX(13715), Value(0.45), TX(1477), Value(0.75)}; invoke(t235493, NM(198), SITE(148398), t235494, uint32_t(4)); }); });
Value I2_97244 = TX(13716);
(void)({ const Value t235495 = D10_97243; ({ const Value t235496[] = {I2_97244, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t235495, NM(196), SITE(148399), t235496, uint32_t(2)); }); });
(void)({ const Value t235497 = D10_97243; ({ const Value t235498[] = {I2_97244, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t235497, NM(251), SITE(148400), t235498, uint32_t(2)); }); });
(void)({ const Value t235499 = D10_97243; ({ const Value t235500[] = {I2_97244, Value(0.4), TX(1477), Value(0.7)}; invoke(t235499, NM(47), SITE(148401), t235500, uint32_t(4)); }); });
(void)({ const Value t235501 = D10_97243; ({ const Value t235502[] = {({ const Value t235503 = D10_97243; ({ const Value t235504[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t235503, NM(107), SITE(148402), t235504, uint32_t(5)); }); }), TX(1477)}; invoke(t235501, NM(196), SITE(148403), t235502, uint32_t(2)); }); });
(void)({ const Value t235505 = D10_97243; ({ const Value t235506[] = {({ const Value t235507 = D10_97243; ({ const Value t235508[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t235507, NM(107), SITE(148404), t235508, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.3)}; invoke(t235505, NM(196), SITE(148405), t235506, uint32_t(4)); }); });
(void)({ const Value t235509 = D10_97243; ({ const Value t235510[] = {TX(13717), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t235509, NM(196), SITE(148406), t235510, uint32_t(4)); }); });
(void)({ const Value t235511 = D10_97243; ({ const Value t235512[] = {TX(13718), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t235511, NM(198), SITE(148407), t235512, uint32_t(5)); }); });
for (Walk t235513(listed({Value(13.0), Value(17.0)})); t235513.next();) { Value b_97245 = t235513.now();
(void)({ const Value t235514 = D10_97243; ({ const Value t235515[] = {({ const Value t235516 = D10_97243; ({ const Value t235517[] = {b_97245, Value(19.8), add(b_97245, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t235516, NM(107), SITE(148408), t235517, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t235514, NM(196), SITE(148409), t235515, uint32_t(4)); }); });
}
(void)({ const Value t235518[] = {D10_97243, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4463, undefined, t235518, uint32_t(4)); });
return undefined;
}
// fx 143079
Value w16685(const Call& c) { Globals& G = *now_; (void)c;     Value f3_97988 = c[0]; Value r_97989 = c[1]; 
return ({ Value t237824 = G.Fx_4575; add(t237824, Value(({ double t237823 = ({ double t237822 = (num(f3_97988) * G.Fc_4578); (t237822 - (num(r_97989) * G.Fs_4579)); }); (t237823 * num(G.Fk_4577)); }))); });
}
// call2 143350
Value w16692(const Call& c) { (void)c;     Value f3_98000 = c[0]; 
return made(SHAPE(2247), {TX(780), f3_98000});
}
// clip 143351
Value w16693(const Call& c) { (void)c;     Value x_98001 = c[0]; Value keys4_98002 = c[1]; Value first3_98003 = c[2]; 
return made(SHAPE(2248), {TX(13844), x_98001, keys4_98002, get(element(keys4_98002, (num(lengthOf(keys4_98002, SITE(149956))) - 1.0)), NM(147), SITE(149957)), first3_98003});
}
// sail 144395
Value w16766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98508 = c[0]; Value v_98509 = c[1]; 
Value c2_98510 = get(self, NM(1824), SITE(151519));
if (!truthy(c2_98510)) {
return undefined;
}
Value k_98511 = get(v_98509, NM(158), SITE(151520)); Value y_98512 = get(v_98509, NM(8), SITE(151521)); Value g_98513 = get(self, NM(3220), SITE(151522));
(void)({ const Value t239713 = get(G.C_30, NM(36), SITE(151523)); set(x_98508, NM(173), t239713, SITE(151524)); t239713; });
(void)({ const double t239714 = 1.2; set(x_98508, NM(177), Value(t239714), SITE(151525)); t239714; });
(void)({ const Value t239715 = TX(13862); set(x_98508, NM(25), t239715, SITE(151526)); t239715; });
if (truthy(get(c2_98510, NM(2152), SITE(151527)))) {
{
double r4_98525 = (0.9 * num(k_98511));
(void)({ const Value t239716 = x_98508; invoke(t239716, NM(31), SITE(151528), nullptr, uint32_t(0)); });
(void)({ const Value t239717 = x_98508; ({ const Value t239718[] = {({ const Value t239719 = v_98509; ({ const Value t239720[] = {get(c2_98510, NM(7), SITE(151529))}; invoke(t239719, NM(108), SITE(151530), t239720, uint32_t(1)); }); }), Value((num(y_98512) - (num(get(c2_98510, NM(8), SITE(151531))) * num(k_98511))))}; invoke(t239717, NM(195), SITE(151532), t239718, uint32_t(2)); }); });
(void)({ const Value t239721 = x_98508; ({ const Value t239722[] = {get(c2_98510, NM(120), SITE(151533))}; invoke(t239721, NM(583), SITE(151534), t239722, uint32_t(1)); }); });
(void)({ const Value t239723 = x_98508; invoke(t239723, NM(174), SITE(151535), nullptr, uint32_t(0)); });
{ double i_98526 = 0.0;
for (; (i_98526 <= 12.0); (i_98526 = (i_98526 + 1.0))) {
{
double a2_98527 = ((M_PI * i_98526) / 12.0); double f4_98528 = (1.0 + (0.14 * std::sin(({ double t239725 = (i_98526 * 2.4); (t239725 + (num(get(c2_98510, NM(147), SITE(151536))) * 6.0)); }))));
(void)({ const Value t239726 = x_98508; ({ const Value t239727[] = {Value((((-std::cos(a2_98527)) * r4_98525) * f4_98528)), Value((((((-std::sin(a2_98527)) * r4_98525) * 0.5) * f4_98528) + (truthy(Jmod(i_98526, 2.0)) ? (0.06 * num(k_98511)) : 0.0)))}; invoke(t239726, NM(180), SITE(151537), t239727, uint32_t(2)); }); });
}
} }
(void)({ const Value t239728 = x_98508; invoke(t239728, NM(179), SITE(151538), nullptr, uint32_t(0)); });
(void)({ const Value t239729 = x_98508; invoke(t239729, NM(176), SITE(151539), nullptr, uint32_t(0)); });
(void)({ const Value t239730 = x_98508; invoke(t239730, NM(178), SITE(151540), nullptr, uint32_t(0)); });
(void)({ const Value t239731 = x_98508; invoke(t239731, NM(174), SITE(151541), nullptr, uint32_t(0)); });
{ double i_98529 = (-1.0);
for (; (i_98529 < 2.0); (i_98529 = (i_98529 + 1.0))) {
{
(void)({ const Value t239733 = x_98508; ({ const Value t239734[] = {Value(((i_98529 * r4_98525) * 0.7)), Value(0.0)}; invoke(t239733, NM(181), SITE(151542), t239734, uint32_t(2)); }); });
(void)({ const Value t239735 = x_98508; ({ const Value t239736[] = {Value(({ double t239738 = ((i_98529 * r4_98525) * 0.3); (t239738 + ((std::sin(({ double t239737 = (num(get(c2_98510, NM(147), SITE(151543))) * 5.0); (t239737 + i_98529); })) * 0.2) * num(k_98511))); })), Value((r4_98525 * 0.7)), Value(({ double t239739 = (0.1 * num(k_98511)); (t239739 * i_98529); })), Value((r4_98525 * 1.3))}; invoke(t239735, NM(227), SITE(151544), t239736, uint32_t(4)); }); });
}
} }
(void)({ const double t239740 = 0.6; set(x_98508, NM(45), Value(t239740), SITE(151545)); t239740; });
(void)({ const Value t239741 = x_98508; invoke(t239741, NM(178), SITE(151546), nullptr, uint32_t(0)); });
(void)({ const Value t239742 = x_98508; invoke(t239742, NM(38), SITE(151547), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t239743 = self; ({ const Value t239744[] = {get(get(g_98513, NM(1824), SITE(151548)), NM(7), SITE(151549)), get(get(g_98513, NM(1824), SITE(151550)), NM(8), SITE(151551))}; invoke(t239743, NM(956), SITE(151552), t239744, uint32_t(2)); }); });
Value ax2_98514 = ({ const Value t239745 = v_98509; ({ const Value t239746[] = {({ Value t239747 = get(self, NM(237), SITE(151553)); add(t239747, get(self, NM(1869), SITE(151554))); })}; invoke(t239745, NM(108), SITE(151555), t239746, uint32_t(1)); }); }); double ay2_98515 = (num(y_98512) - (num(get(self, NM(3478), SITE(151556))) * num(k_98511))); double cx_98516 = (num(ax2_98514) - (num(get(c2_98510, NM(232), SITE(151557))) * num(k_98511))); Value f3_98517 = get(c2_98510, NM(542), SITE(151558)); double r_98518 = (Jmax(0.14, (num(get(c2_98510, NM(152), SITE(151559))) * num(f3_98517))) * num(k_98511)); double cy_98519 = ({ double t239748 = (num(y_98512) - (r_98518 * 0.3)); Jmin(t239748, (num(y_98512) - (num(get(c2_98510, NM(197), SITE(151560))) * num(k_98511)))); }); double tilt2_98520 = (num(get(c2_98510, NM(120), SITE(151561))) * 0.8); double deep4_98521 = (r_98518 * (0.55 + (0.25 * num(f3_98517)))); double flap_98522 = (((std::sin((num(get(self, NM(148), SITE(151562))) * 31.0)) * 0.03) * num(k_98511)) * num(f3_98517));
if ((less(f3_98517, Value(0.12), 0) && less(get(c2_98510, NM(147), SITE(151563)), Value(0.6), 1))) {
{
(void)({ const Value t239749 = x_98508; invoke(t239749, NM(174), SITE(151564), nullptr, uint32_t(0)); });
(void)({ const Value t239750 = x_98508; ({ const Value t239751[] = {ax2_98514, Value(ay2_98515)}; invoke(t239750, NM(181), SITE(151565), t239751, uint32_t(2)); }); });
(void)({ const Value t239752 = x_98508; ({ const Value t239753[] = {Value((num(ax2_98514) - (0.8 * num(k_98511)))), Value((num(y_98512) - 1.0)), Value((num(add(ax2_98514, Value(cx_98516))) / 2.0)), Value((num(y_98512) - 1.0))}; invoke(t239752, NM(227), SITE(151566), t239753, uint32_t(4)); }); });
(void)({ const Value t239754 = x_98508; ({ const Value t239755[] = {Value((cx_98516 + (0.5 * num(k_98511)))), Value((num(y_98512) - (0.05 * num(k_98511))))}; invoke(t239754, NM(180), SITE(151567), t239755, uint32_t(2)); }); });
(void)({ const Value t239756 = x_98508; invoke(t239756, NM(178), SITE(151568), nullptr, uint32_t(0)); });
(void)({ const Value t239757 = x_98508; invoke(t239757, NM(174), SITE(151569), nullptr, uint32_t(0)); });
(void)({ const Value t239758 = x_98508; ({ const Value t239759[] = {Value((cx_98516 - (0.9 * num(k_98511)))), Value((num(y_98512) - 1.0))}; invoke(t239758, NM(181), SITE(151570), t239759, uint32_t(2)); }); });
{ double i_98530 = 0.0;
for (; (i_98530 < 9.0); (i_98530 = (i_98530 + 1.0))) {
(void)({ const Value t239761 = x_98508; ({ const Value t239762[] = {Value((cx_98516 + (((-0.85) + (i_98530 * 0.18)) * num(k_98511)))), Value((num(y_98512) - ((0.1 + (0.13 * std::fabs(std::sin((i_98530 * 1.9))))) * num(k_98511)))), Value((cx_98516 + (((-0.75) + (i_98530 * 0.18)) * num(k_98511)))), Value((num(y_98512) - (0.03 * num(k_98511))))}; invoke(t239761, NM(227), SITE(151571), t239762, uint32_t(4)); }); });
} }
(void)({ const Value t239763 = x_98508; invoke(t239763, NM(179), SITE(151572), nullptr, uint32_t(0)); });
(void)({ const Value t239764 = x_98508; invoke(t239764, NM(176), SITE(151573), nullptr, uint32_t(0)); });
(void)({ const Value t239765 = x_98508; invoke(t239765, NM(178), SITE(151574), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t239766 = x_98508; invoke(t239766, NM(31), SITE(151575), nullptr, uint32_t(0)); });
(void)({ const Value t239767 = x_98508; ({ const Value t239768[] = {Value(cx_98516), Value(cy_98519)}; invoke(t239767, NM(195), SITE(151576), t239768, uint32_t(2)); }); });
(void)({ const Value t239769 = x_98508; ({ const Value t239770[] = {Value((-tilt2_98520))}; invoke(t239769, NM(583), SITE(151577), t239770, uint32_t(1)); }); });
(void)({ const Value t239771 = x_98508; invoke(t239771, NM(174), SITE(151578), nullptr, uint32_t(0)); });
(void)({ const Value t239772 = x_98508; ({ const Value t239773[] = {Value(0.0), Value((-r_98518))}; invoke(t239772, NM(181), SITE(151579), t239773, uint32_t(2)); }); });
(void)({ const Value t239774 = x_98508; ({ const Value t239775[] = {Value(((-deep4_98521) * 1.25)), Value((((-r_98518) * 1.02) + flap_98522)), Value(((-deep4_98521) * 1.25)), Value(((r_98518 * 1.02) + flap_98522)), Value(0.0), Value(r_98518)}; invoke(t239774, NM(228), SITE(151580), t239775, uint32_t(6)); }); });
(void)({ const Value t239776 = x_98508; ({ const Value t239777[] = {Value((deep4_98521 * 0.1)), Value(0.0), Value(0.0), Value((-r_98518))}; invoke(t239776, NM(227), SITE(151581), t239777, uint32_t(4)); }); });
(void)({ const Value t239778 = x_98508; invoke(t239778, NM(176), SITE(151582), nullptr, uint32_t(0)); });
(void)({ const Value t239779 = x_98508; invoke(t239779, NM(178), SITE(151583), nullptr, uint32_t(0)); });
(void)({ const double t239780 = 0.8; set(x_98508, NM(177), Value(t239780), SITE(151584)); t239780; });
(void)({ const double t239781 = 0.75; set(x_98508, NM(45), Value(t239781), SITE(151585)); t239781; });
(void)({ const Value t239782 = x_98508; invoke(t239782, NM(174), SITE(151586), nullptr, uint32_t(0)); });
{ double i_98531 = 0.0;
for (; (i_98531 < 3.0); (i_98531 = (i_98531 + 1.0))) {
{
Value q2_98532 = ({ Value t239784 = G.CANOPY_4599; element(t239784, i_98531); });
(void)({ const Value t239785 = x_98508; ({ const Value t239786[] = {Value(0.0), Value((r_98518 * num(q2_98532)))}; invoke(t239785, NM(181), SITE(151587), t239786, uint32_t(2)); }); });
(void)({ const Value t239787 = x_98508; ({ const Value t239788[] = {Value(((-deep4_98521) * 0.55)), Value(((r_98518 * num(q2_98532)) * 1.08)), Value((((-deep4_98521) * 0.92) * std::sqrt((1.0 - ((num(q2_98532) * num(q2_98532)) * 0.8))))), Value(((r_98518 * num(q2_98532)) * 0.75))}; invoke(t239787, NM(227), SITE(151588), t239788, uint32_t(4)); }); });
}
} }
(void)({ const Value t239789 = x_98508; invoke(t239789, NM(178), SITE(151589), nullptr, uint32_t(0)); });
(void)({ const Value t239790 = x_98508; invoke(t239790, NM(38), SITE(151590), nullptr, uint32_t(0)); });
(void)({ const double t239791 = 0.8; set(x_98508, NM(177), Value(t239791), SITE(151591)); t239791; });
(void)({ const Value t239792 = x_98508; invoke(t239792, NM(174), SITE(151592), nullptr, uint32_t(0)); });
Value jx_98523 = ({ const Value t239793[] = {Value(cx_98516), ax2_98514, Value(0.62)}; call(G.mix13_4530, undefined, t239793, uint32_t(3)); }); Value jy_98524 = ({ const Value t239794[] = {Value(cy_98519), Value(ay2_98515), Value(0.62)}; call(G.mix13_4530, undefined, t239794, uint32_t(3)); });
{ double i_98533 = 0.0;
for (; (i_98533 < 5.0); (i_98533 = (i_98533 + 1.0))) {
{
(void)({ const Value t239796 = x_98508; ({ const Value t239797[] = {Value((cx_98516 + ((std::sin(tilt2_98520) * r_98518) * num(({ Value t239798 = G.LINES3_4600; element(t239798, i_98533); }))))), Value((cy_98519 + ((r_98518 * num(({ Value t239799 = G.LINES3_4600; element(t239799, i_98533); }))) * std::cos(tilt2_98520))))}; invoke(t239796, NM(181), SITE(151593), t239797, uint32_t(2)); }); });
(void)({ const Value t239800 = x_98508; ({ const Value t239801[] = {jx_98523, jy_98524}; invoke(t239800, NM(180), SITE(151594), t239801, uint32_t(2)); }); });
}
} }
(void)({ const Value t239802 = x_98508; ({ const Value t239803[] = {jx_98523, jy_98524}; invoke(t239802, NM(181), SITE(151595), t239803, uint32_t(2)); }); });
(void)({ const Value t239804 = x_98508; ({ const Value t239805[] = {ax2_98514, Value(ay2_98515)}; invoke(t239804, NM(180), SITE(151596), t239805, uint32_t(2)); }); });
(void)({ const Value t239806 = x_98508; invoke(t239806, NM(178), SITE(151597), nullptr, uint32_t(0)); });
return undefined;
}
// setCar 146257
Value w16909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99536 = c[0]; Value car3_99537 = c[1]; Value track3_99538 = c[2]; 
if (truthy(get(self, NM(3594), SITE(154001)))) {
(void)({ const double t242338 = 0.0; set(get(self, NM(3594), SITE(154002)), NM(140), Value(t242338), SITE(154003)); t242338; });
}
(void)({ const Value t242339 = i_99536; set(self, NM(135), t242339, SITE(154004)); t242339; });
(void)({ const Value t242340 = car3_99537; set(self, NM(957), t242340, SITE(154005)); t242340; });
(void)({ const Value t242341 = track3_99538; set(self, NM(1459), t242341, SITE(154006)); t242341; });
(void)({ const Value t242343 = ({ const Value t242342[] = {i_99536}; call(G.shape10_4630, undefined, t242342, uint32_t(1)); }); set(self, NM(56), t242343, SITE(154007)); t242343; });
(void)({ const double t242344 = 0.0; set(self, NM(2277), Value(t242344), SITE(154008)); t242344; });
(void)({ const Value t242345 = get(self, NM(2052), SITE(154009)); ({ const Value t242346[] = {i_99536, ({ Obj* t242347 = object(2); copyInto(t242347, car3_99537); t242347->put(NM(1459), track3_99538); Value{t242347}; })}; invoke(t242345, NM(2371), SITE(154010), t242346, uint32_t(2)); }); });
return undefined;
}
// tree 146784
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99795 = c[0]; Value l_99796 = c[1]; Value r_99797 = c[2]; Value y_99798 = c[3]; Value H6_99799 = c[4]; Value t_99800 = c[5]; Value rival_99801 = c[6]; Value pos_99802 = c[7]; Value w_99803 = c[8]; Value h4_99804 = c[9]; 
if (truthy(({ const Value t243329 = get(self, NM(1500), SITE(154989)); !truthy(t243329) ? t243329 : ({ const Value t243327 = get(get(global(NM(5), SITE(154990)), NM(6), SITE(154991)), NM(18), SITE(154992)); ({ const Value t243328[] = {TX(4865)}; invoke(t243327, NM(2401), SITE(154993), t243328, uint32_t(1)); }); }); }))) {
(void)(H6_99799 = Value(({ Value t243334 = H6_99799; Value t243335 = (truthy(({ const bool t243331 = less(w_99803, h4_99804, 1); t243331 ? Value(t243331) : get(({ const Value t243330 = self; invoke(t243330, NM(283), SITE(154994), nullptr, uint32_t(0)); }), NM(2035), SITE(154995)); })) ? H6_99799 : Value(136.0)); Jmin(Jmin(num(t243334), num(t243335)), Jmax(88.0, ((num(({ const Value t243332 = get(self, NM(1500), SITE(154996)); ({ const Value t243333[] = {Value((num(r_99797) - (num(H6_99799) * 0.37))), r_99797}; invoke(t243332, NM(2344), SITE(154997), t243333, uint32_t(2)); }); })) - num(y_99798)) - 5.0))); })));
}
{
Value o_99809 = get(({ const Value t243336 = self; invoke(t243336, NM(283), SITE(154998), nullptr, uint32_t(0)); }), NM(499), SITE(154999));
if (less(o_99809, Value(0.0), 1)) {
(void)(H6_99799 = Value(({ Value t243337 = H6_99799; Jmin(num(t243337), Jmax(88.0, ((num(o_99809) - num(y_99798)) - 8.0))); })));
}
}
(void)({ const Value t243338 = listed({Value((num(r_99797) - (num(H6_99799) * 0.37))), y_99798, r_99797, add(y_99798, H6_99799)}); set(self, NM(2356), t243338, SITE(155000)); t243338; });
double W9_99805 = Jround((num(H6_99799) * 0.37)); bool up6_99806 = (equal(get(t_99800, NM(1807), SITE(155001)), Value(0.0)) && ({ Value t243339 = get(t_99800, NM(2451), SITE(155002)); !equal(t243339, ({ 0.0; undefined; })); })); double L3_99807 = ({ double t243347 = (num(r_99797) - W9_99805); Value t243348 = H6_99799; f4404(x_99795, t243347, y_99798, t243348, made(SHAPE(2309), {({ const Value t243340[] = {pos_99802, get(t_99800, NM(1807), SITE(155003)), get(t_99800, NM(1805), SITE(155004))}; call(G.beams2_3739, undefined, t243340, uint32_t(3)); }), (truthy(rival_99801) ? ({ const Value t243341[] = {get(rival_99801, NM(1806), SITE(155005)), get(t_99800, NM(1807), SITE(155006))}; call(G.beams2_3739, undefined, t243341, uint32_t(2)); }) : null), ({ const Value t243342 = get(t_99800, NM(276), SITE(155007)); truthy(t243342) ? t243342 : Value(0.0); }), get(self, NM(1789), SITE(155008)), Value((up6_99806 && !truthy(({ const bool t243346 = (equal(get(self, NM(1478), SITE(155009)), Value(2.0)) && !truthy(get(({ const Value t243343 = self; invoke(t243343, NM(283), SITE(155010), nullptr, uint32_t(0)); }), NM(314), SITE(155011)))); !t243346 ? Value(t243346) : ({ const Value t243344 = get(get(global(NM(5), SITE(155012)), NM(6), SITE(155013)), NM(18), SITE(155014)); ({ const Value t243345[] = {TX(4865)}; invoke(t243344, NM(2401), SITE(155015), t243345, uint32_t(1)); }); }); }))))})); });
(void)({ L3_99807; undefined; });
double slim4_99808 = (truthy(({ const bool t243350 = !truthy(get(({ const Value t243349 = self; invoke(t243349, NM(283), SITE(155016), nullptr, uint32_t(0)); }), NM(314), SITE(155017))); !t243350 ? Value(t243350) : get(self, NM(1750), SITE(155018)); })) ? 22.0 : 0.0);
if ((up6_99806 && equal(get(self, NM(1478), SITE(155019)), Value(2.0)))) {
(void)({ double t243356 = (num(add(l_99796, Value(142.0))) - slim4_99808); f4408(x_99795, t243356, ({ Value t243355 = add(y_99798, Value(24.0)); add(t243355, Value((truthy(({ const Value t243354 = get(({ const Value t243351 = self; invoke(t243351, NM(283), SITE(155020), nullptr, uint32_t(0)); }), NM(2035), SITE(155021)); !truthy(t243354) ? t243354 : ({ const Value t243353 = get(self, NM(1750), SITE(155022)); truthy(t243353) ? t243353 : Value(!truthy(get(({ const Value t243352 = self; invoke(t243352, NM(283), SITE(155023), nullptr, uint32_t(0)); }), NM(499), SITE(155024)))); }); })) ? 58.0 : (less(w_99803, h4_99804, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_99808), pos_99802); });
}
return undefined;
}
// function 147034
Value w16989(const Call& c) { Globals& G = *now_; (void)c;     Value k_99862 = c[0]; 
return listed({({ const Value t243497 = k_99862; ({ const Value t243498[] = {lengthOf(({ const Value t243499[] = {get(G.D8_4661, NM(966), SITE(155138))}; call(G.pre_4657, undefined, t243499, uint32_t(1)); }), SITE(155139))}; invoke(t243497, NM(226), SITE(155140), t243498, uint32_t(1)); }); }), ({ const Value t243500 = global(NM(3614), SITE(155141)); ({ const Value t243501[] = {k_99862}; invoke(t243500, NM(3615), SITE(155142), t243501, uint32_t(1)); }); })});
}
// start 148392
Value w17122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100249 = c[0]; 
if (((less(get(self, NM(3659), SITE(156651)), Value(0.5), 1) && !truthy(get(p_100249, NM(3673), SITE(156652)))) && less(get(p_100249, NM(3685), SITE(156653)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2201), SITE(156654)), Value(0.5), 1) && less(get(p_100249, NM(3685), SITE(156655)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t245078 = equal(get(p_100249, NM(3685), SITE(156656)), Value(0.0)); !t245078 ? Value(t245078) : lengthOf(get(self, NM(1382), SITE(156657)), SITE(156658)); }))) {
return undefined;
}
if (truthy(({ const Value t245085 = ({ const Value t245082 = ({ const Value t245079 = get(get(self, NM(966), SITE(156659)), NM(1232), SITE(156660)); !truthy(t245079) ? t245079 : Value(!truthy(get(get(self, NM(966), SITE(156661)), NM(2111), SITE(156662)))); }); !truthy(t245082) ? t245082 : Value(!truthy(({ const Value t245080 = G.SAD_4700; ({ const Value t245081[] = {get(get(p_100249, NM(154), SITE(156663)), NM(2156), SITE(156664))}; invoke(t245080, NM(57), SITE(156665), t245081, uint32_t(1)); }); }))); }); !truthy(t245085) ? t245085 : Value(!truthy(({ const Value t245083 = listed({TX(14095), TX(14097)}); ({ const Value t245084[] = {get(get(p_100249, NM(154), SITE(156666)), NM(2156), SITE(156667))}; invoke(t245083, NM(292), SITE(156668), t245084, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t245089 = ({ const Value t245086 = get(get(p_100249, NM(154), SITE(156669)), NM(936), SITE(156670)); !truthy(t245086) ? t245086 : Value(less(get(p_100249, NM(3685), SITE(156671)), Value(3.0), 0)); }); !truthy(t245089) ? t245089 : ({ const Value t245087 = self; ({ const Value t245088[] = {get(p_100249, NM(154), SITE(156672))}; invoke(t245087, NM(3699), SITE(156673), t245088, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t245093 = ({ const Value t245091 = ({ const Value t245090 = get(self, NM(3700), SITE(156674)); truthy(t245090) ? t245090 : Value(array()); }); ({ const Value t245092[] = {Value(function(w17123, "", 1, {self}, 2))}; invoke(t245091, NM(52), SITE(156675), t245092, uint32_t(1)); }); }); set(self, NM(3700), t245093, SITE(156676)); t245093; });
if ((less(get(p_100249, NM(3685), SITE(156677)), Value(2.0), 0) && ({ Value t245095 = lengthOf(get(self, NM(3700), SITE(156678)), SITE(156679)); less(t245095, ({ Value t245094 = listed({Value(9.0), Value(13.0)}); element(t245094, get(p_100249, NM(3685), SITE(156680))); }), 3); }))) {
return undefined;
}
Value many4_100250 = element(({ Value t245096 = G.KIND12_4698; element(t245096, get(get(p_100249, NM(154), SITE(156681)), NM(2156), SITE(156682))); }), 3.0); Value out10_100251 = Value(array()); bool shock_100252 = less(get(p_100249, NM(3685), SITE(156683)), Value(2.0), 1); Value young2_100253 = Value(function(w17124, "young2", 1, {Value(shock_100252), self}, 2)); Value same_100254 = ({ const Value t245099 = ({ const Value t245097 = get(self, NM(1382), SITE(156684)); ({ const Value t245098[] = {Value(function(w17125, "", 1, {many4_100250}, 2))}; invoke(t245097, NM(52), SITE(156685), t245098, uint32_t(1)); }); }); ({ const Value t245100[] = {Value(function(w17126, "", 2, {}, 2))}; invoke(t245099, NM(67), SITE(156686), t245100, uint32_t(1)); }); });
if (truthy(many4_100250)) {
for (Walk t245101(same_100254); t245101.next();) { Value v2_100261 = t245101.now();
{
if (({ Value t245106 = ({ const Value t245102 = G.SAD_4700; ({ const Value t245103[] = {get(v2_100261, NM(2156), SITE(156687))}; invoke(t245102, NM(57), SITE(156688), t245103, uint32_t(1)); }); }); !equal(t245106, ({ const Value t245104 = G.SAD_4700; ({ const Value t245105[] = {get(get(p_100249, NM(154), SITE(156689)), NM(2156), SITE(156690))}; invoke(t245104, NM(57), SITE(156691), t245105, uint32_t(1)); }); })); })) {
(void)({ const Value t245107 = out10_100251; ({ const Value t245108[] = {listed({v2_100261, Value(0.6)})}; invoke(t245107, NM(2), SITE(156692), t245108, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_100249, NM(2526), SITE(156693))) && ({ Value t245109 = get(v2_100261, NM(3685), SITE(156694)); less(t245109, get(p_100249, NM(3685), SITE(156695)), 0); }))) {
(void)({ const Value t245110 = out10_100251; ({ const Value t245111[] = {listed({v2_100261, Value((({ Value t245112 = get(v2_100261, NM(2156), SITE(156696)); equal(t245112, get(get(p_100249, NM(154), SITE(156697)), NM(2156), SITE(156698))); }) ? 0.95 : 0.7))})}; invoke(t245110, NM(2), SITE(156699), t245111, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t245114 = ({ Value t245113 = lengthOf(same_100254, SITE(156700)); (num(t245113) - num(lengthOf(out10_100251, SITE(156701)))); }); (t245114 >= (truthy(many4_100250) ? 3.0 : 2.0)); })) {
{
Value v2_100262 = ({ const Value t245115 = same_100254; ({ const Value t245116[] = {Value(function(w17127, "", 1, {out10_100251}, 2))}; invoke(t245115, NM(370), SITE(156702), t245116, uint32_t(1)); }); });
if (({ Value t245117 = get(v2_100262, NM(3685), SITE(156703)); less(t245117, get(p_100249, NM(3685), SITE(156704)), 1); })) {
return undefined;
}
(void)({ const Value t245118 = out10_100251; ({ const Value t245119[] = {listed({v2_100262, Value(0.5)})}; invoke(t245118, NM(2), SITE(156705), t245119, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245120 = out10_100251; ({ const Value t245121[] = {Value(function(w17129, "", 1, {young2_100253}, 2))}; invoke(t245120, NM(55), SITE(156706), t245121, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t245124 = get(p_100249, NM(2526), SITE(156707)); truthy(t245124) ? t245124 : Value(less(({ const Value t245123 = add(({ const Value t245122 = get(p_100249, NM(1668), SITE(156708)); truthy(t245122) ? t245122 : Value(0.0); }), Value(1.0)); set(p_100249, NM(1668), t245123, SITE(156709)); t245123; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t245125 = add(get(self, NM(147), SITE(156710)), Value(0.7)); set(p_100249, NM(53), t245125, SITE(156711)); t245125; });
(void)({ const Value t245126 = get(self, NM(463), SITE(156712)); ({ const Value t245127[] = {p_100249}; invoke(t245126, NM(2), SITE(156713), t245127, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t245128(out10_100251); t245128.next();) { const Value t245129 = listOf(t245128.now()); Value v2_100266 = element(t245129, 0.0); Value f3_100267 = element(t245129, 1.0);
(void)({ const Value t245130 = self; ({ const Value t245131[] = {v2_100266, f3_100267}; invoke(t245130, NM(940), SITE(156714), t245131, uint32_t(2)); }); });
}
Value v_100255 = made(SHAPE(2336), {get(get(p_100249, NM(154), SITE(156715)), NM(49), SITE(156716)), get(get(p_100249, NM(154), SITE(156717)), NM(2156), SITE(156718)), get(p_100249, NM(3685), SITE(156719)), many4_100250, get(self, NM(147), SITE(156720)), ({ Value t245134 = get(self, NM(147), SITE(156721)); add(t245134, Value(({ double t245133 = ({ Value t245132 = get(get(p_100249, NM(154), SITE(156722)), NM(58), SITE(156723)); (num(t245132) / num(get(p_100249, NM(1614), SITE(156724)))); }); Jmin(t245133, num(get(p_100249, NM(941), SITE(156725)))); }))); }), p_100249});
(void)({ const Value t245135 = get(self, NM(1382), SITE(156726)); ({ const Value t245136[] = {v_100255}; invoke(t245135, NM(2), SITE(156727), t245136, uint32_t(1)); }); });
(void)({ const Value t245137 = get(self, NM(3700), SITE(156728)); ({ const Value t245138[] = {get(self, NM(147), SITE(156729))}; invoke(t245137, NM(2), SITE(156730), t245138, uint32_t(1)); }); });
(void)({ Value t245140 = get(self, NM(3656), SITE(156732)); Value t245141 = get(v_100255, NM(49), SITE(156733)); ({ const Value t245139 = get(self, NM(147), SITE(156731)); put(t245140, t245141, t245139); t245139; }); });
if (truthy(get(get(p_100249, NM(154), SITE(156734)), NM(936), SITE(156735)))) {
{
(void)({ const Value t245142 = get(self, NM(3657), SITE(156736)); ({ const Value t245143[] = {get(self, NM(147), SITE(156737))}; invoke(t245142, NM(2), SITE(156738), t245143, uint32_t(1)); }); });
(void)({ Value t245145 = get(self, NM(2102), SITE(156740)); Value t245146 = get(get(p_100249, NM(154), SITE(156741)), NM(994), SITE(156742)); ({ const Value t245144 = get(self, NM(147), SITE(156739)); put(t245145, t245146, t245144); t245144; }); });
}
}
(void)({ Value t245148; t245148 = ({ const Value t245149 = self; const Value t245150 = get(t245149, NM(1977), SITE(156743)); if (t245150.none()) goto L245147; ({ const Value t245151[] = {made(SHAPE(2337), {get(self, NM(147), SITE(156744)), get(self, NM(351), SITE(156745)), get(v_100255, NM(49), SITE(156746)), get(v_100255, NM(2156), SITE(156747)), get(v_100255, NM(3685), SITE(156748)), get(get(p_100249, NM(154), SITE(156749)), NM(192), SITE(156750)), get(get(p_100249, NM(154), SITE(156751)), NM(1071), SITE(156752)), Value(({ Value t245152 = get(v_100255, NM(522), SITE(156753)); (num(t245152) - num(get(v_100255, NM(125), SITE(156754)))); })), get(p_100249, NM(931), SITE(156755)), get(self, NM(2698), SITE(156756)), get(self, NM(3659), SITE(156757)), get(self, NM(2201), SITE(156758)), get(p_100249, NM(2526), SITE(156759)), get(get(p_100249, NM(154), SITE(156760)), NM(936), SITE(156761)), get(get(p_100249, NM(154), SITE(156762)), NM(994), SITE(156763)), get(p_100249, NM(770), SITE(156764)), get(p_100249, NM(352), SITE(156765))})}; call(t245150, t245149, t245151, uint32_t(1)); }); }); L245147: t245148; });
(void)({ const Value t245153 = self; ({ const Value t245154[] = {v_100255}; invoke(t245153, NM(2179), SITE(156766), t245154, uint32_t(1)); }); });
return undefined;
}
// function 148919
Value w17327(const Call& c) { Globals& G = *now_; (void)c;     Value e_100557 = c[0]; 
return Value((({ double t246830 = ({ Value t246826 = ({ const Value t246823[] = {e_100557, TX(2080), TX(8066), TX(14139), TX(14168), TX(8097), TX(1950)}; call(G.at13_4714, undefined, t246823, uint32_t(7)); }); (num(t246826) * num(add(({ const Value t246824 = e_100557; ({ const Value t246825[] = {Value(1600.0)}; invoke(t246824, NM(212), SITE(157808), t246825, uint32_t(1)); }); }), Value(0.4)))); }); (t246830 * num(({ Value t246829 = ({ const Value t246827[] = {e_100557, Value(6.0), Value(9.0)}; call(G.hours_4715, undefined, t246827, uint32_t(3)); }); add(t246829, Value((0.8 * num(({ const Value t246828[] = {e_100557, Value(15.5), Value(18.4)}; call(G.hours_4715, undefined, t246828, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 149101
Value w17446(const Call& c) { (void)c;     Value e_100684 = c[0]; 
return Value(({ double t247500 = ({ double t247499 = ({ Value t247496 = ({ const Value t247492 = e_100684; ({ const Value t247493[] = {TX(92), TX(8070), TX(1849), TX(204), TX(1950), TX(1797), TX(56)}; invoke(t247492, NM(53), SITE(158149), t247493, uint32_t(7)); }); }); (num(t247496) * (truthy(({ const Value t247494 = e_100684; ({ const Value t247495[] = {TX(1794)}; invoke(t247494, NM(53), SITE(158150), t247495, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247499 * num(({ const Value t247497 = e_100684; ({ const Value t247498[] = {Value((-3.0)), Value(2.0)}; invoke(t247497, NM(394), SITE(158151), t247498, uint32_t(2)); }); }))); }); (t247500 * (truthy(get(e_100684, NM(3156), SITE(158152))) ? 0.5 : 1.4)); }));
}
// function 149106
Value w17451(const Call& c) { (void)c;     Value e_100689 = c[0]; 
return Value(({ double t247532 = ({ double t247531 = ({ Value t247528 = ({ const Value t247524 = e_100689; ({ const Value t247525[] = {TX(92), TX(1950), TX(1797)}; invoke(t247524, NM(53), SITE(158166), t247525, uint32_t(3)); }); }); (num(t247528) * (truthy(({ const Value t247526 = e_100689; ({ const Value t247527[] = {TX(1794)}; invoke(t247526, NM(53), SITE(158167), t247527, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247531 * num(({ const Value t247529 = e_100689; ({ const Value t247530[] = {Value(1.0), Value(6.0)}; invoke(t247529, NM(394), SITE(158168), t247530, uint32_t(2)); }); }))); }); (t247532 * (truthy(get(e_100689, NM(3156), SITE(158169))) ? 0.9 : 1.1)); }));
}
// noise 150021
Value w17643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t249638 = c[0]; if (t249638.undef()) t249638 = Value(object()); const Value t249639 = t249638; needObject(t249639); Value what_101173 = get(t249639, NM(110), SITE(159926)); Value t249640 = get(t249639, NM(1360), SITE(159927)); if (t249640.undef()) t249640 = Value(40.0); Value dist_101174 = t249640; Value t249641 = get(t249639, NM(770), SITE(159928)); if (t249641.undef()) t249641 = Value(0.0); Value pan3_101175 = t249641; Value t249642 = get(t249639, NM(438), SITE(159929)); if (t249642.undef()) t249642 = Value(1.0); Value level2_101176 = t249642; 
if (truthy(({ const Value t249646 = ({ const bool t249645 = (!truthy(get(self, NM(1942), SITE(159930))) || !truthy(what_101173)); t249645 ? Value(t249645) : ({ const Value t249643 = G.NOT_MINE_4759; ({ const Value t249644[] = {what_101173}; invoke(t249643, NM(57), SITE(159931), t249644, uint32_t(1)); }); }); }); truthy(t249646) ? t249646 : get(self, NM(944), SITE(159932)); }))) {
return Value(false);
}
if (equal(what_101173, TX(7040))) {
{
(void)({ const Value t249649 = ({ const Value t249647[] = {Value(({ const double t249648 = num(level2_101176); truthy(t249648) ? t249648 : 0.0; }))}; call(G.lim5_4746, undefined, t249647, uint32_t(1)); }); set(self, NM(128), t249649, SITE(159933)); t249649; });
(void)({ const Value t249650 = get(self, NM(147), SITE(159934)); set(self, NM(2998), t249650, SITE(159935)); t249650; });
return Value(true);
}
}
if (truthy(({ const bool t249651 = equal(what_101173, TX(1810)); !t249651 ? Value(t249651) : get(self, NM(1787), SITE(159936)); }))) {
{
(void)({ const Value t249652 = get(self, NM(3786), SITE(159937)); ({ const Value t249653[] = {Value((Jmax(80.0, num(dist_101174)) / G.SOUND_4749))}; invoke(t249652, NM(1192), SITE(159938), t249653, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_101173, TX(1810))) {
{
double d_101182 = Jmax(80.0, num(dist_101174)); Value k2_101183 = ((d_101182 < 900.0) ? TX(14214) : ((d_101182 < 2600.0) ? ({ Value t249655 = listed({TX(14215), TX(14216)}); element(t249655, double(i32((num(({ const Value t249654 = self; invoke(t249654, NM(1295), SITE(159939), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t249657 = listed({TX(14216), TX(14217)}); element(t249657, double(i32((num(({ const Value t249656 = self; invoke(t249656, NM(1295), SITE(159940), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_101182 > 16000.0) || ({ Value t249659 = get(self, NM(147), SITE(159941)); less(t249659, ({ const Value t249658 = get(get(self, NM(476), SITE(159942)), NM(1192), SITE(159943)); !t249658.none() ? t249658 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t249661 = get(self, NM(476), SITE(159945)); ({ const Value t249660 = add(get(self, NM(147), SITE(159944)), Value(3.0)); set(t249661, NM(1192), t249660, SITE(159946)); t249660; }); });
(void)({ const Value t249662 = get(self, NM(3786), SITE(159947)); ({ const Value t249663[] = {Value((d_101182 / G.SOUND_4749))}; invoke(t249662, NM(1192), SITE(159948), t249663, uint32_t(1)); }); });
(void)({ const Value t249664 = self; ({ const Value t249665[] = {k2_101183, Value((d_101182 / G.SOUND_4749)), Value((1.0 - (13.0 * std::log10((d_101182 / 300.0))))), made(SHAPE(2381), {Value((num(pan3_101175) * 0.5)), ({ const Value t249666[] = {Value((d_101182 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4746, undefined, t249666, uint32_t(3)); }), Value(2.0)})}; invoke(t249664, NM(3698), SITE(159949), t249665, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_101177 = element(G.SAYS_4756, what_101173);
if ((!truthy(q2_101177) || ({ Value t249668 = get(self, NM(147), SITE(159950)); less(t249668, ({ const Value t249667 = element(get(self, NM(476), SITE(159951)), what_101173); !t249667.none() ? t249667 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_101178 = ({ const Value t249669[] = {Value((1.15 - Jpow((num(get(self, NM(1891), SITE(159952))) / 95.0), 1.4)))}; call(G.lim5_4746, undefined, t249669, uint32_t(1)); });
if (less(by3_101178, Value(0.08), 0)) {
return Value(false);
}
Value all6_101179 = ({ const Value t249670 = element(q2_101177, 0.0); ({ const Value t249671[] = {Value(function(w17644, "", 1, {self}, 2))}; invoke(t249670, NM(490), SITE(159953), t249671, uint32_t(1)); }); }); Value L3_101180 = ({ const Value t249672 = all6_101179; ({ const Value t249673[] = {Value(function(w17645, "", 1, {all6_101179, what_101173, self}, 2))}; invoke(t249672, NM(52), SITE(159954), t249673, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101180, SITE(159955)))) {
return Value(false);
}
Value k_101181 = element(L3_101180, double(i32(({ Value t249675 = ({ const Value t249674 = self; invoke(t249674, NM(1295), SITE(159956), nullptr, uint32_t(0)); }); (num(t249675) * num(lengthOf(L3_101180, SITE(159957)))); })) | i32(0.0)));
(void)({ const Value t249678 = k_101181; put(({ const Value t249677 = self; Value t249676 = get(t249677, NM(1960), SITE(159958)); if (!truthy(t249676)) { t249676 = Value(object()); set(t249677, NM(1960), t249676, SITE(159959)); } t249676; }), what_101173, t249678); t249678; });
(void)({ Value t249683 = get(self, NM(476), SITE(159962)); ({ const Value t249682 = ({ Value t249681 = get(self, NM(147), SITE(159960)); add(t249681, Value(({ Value t249680 = element(q2_101177, 2.0); (num(t249680) * (0.8 + (0.6 * num(({ const Value t249679 = self; invoke(t249679, NM(1295), SITE(159961), nullptr, uint32_t(0)); }))))); }))); }); put(t249683, what_101173, t249682); t249682; }); });
(void)({ const Value t249684 = self; ({ const Value t249685[] = {k_101181, Value((0.05 + (0.2 * num(({ const Value t249686 = self; invoke(t249686, NM(1295), SITE(159963), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_101177, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_101174)) / 10.0)))) + (20.0 * std::log10(num(by3_101178))))), made(SHAPE(2382), {pan3_101175, dist_101174, Value((equal(what_101173, TX(7046)) ? 1.0 : 0.0)), Value(({ Value t249689 = ({ const Value t249687 = element(q2_101177, 3.0); truthy(t249687) ? t249687 : Value(1.0); }); (num(t249689) * (0.96 + (0.08 * num(({ const Value t249688 = self; invoke(t249688, NM(1295), SITE(159964), nullptr, uint32_t(0)); }))))); }))})}; invoke(t249684, NM(3698), SITE(159965), t249685, uint32_t(4)); }); });
return Value(true);
}
// any 150087
Value w17647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_101202 = c[0]; 
Value L3_101203 = ({ const Value t249754 = ({ const Value t249753 = self; Value t249752 = get(t249753, NM(3796), SITE(160021)); if (!truthy(t249752)) { t249752 = construct(global(NM(412), SITE(160023)), nullptr, uint32_t(0)); set(t249753, NM(3796), t249752, SITE(160022)); } t249752; }); ({ const Value t249755[] = {name_101202}; invoke(t249754, NM(191), SITE(160024), t249755, uint32_t(1)); }); });
if (!truthy(L3_101203)) {
(void)({ const Value t249756 = get(self, NM(3796), SITE(160025)); ({ const Value t249757[] = {name_101202, (L3_101203 = ({ const Value t249760 = ({ const Value t249758 = global(NM(50), SITE(160026)); ({ const Value t249759[] = {get(self, NM(3653), SITE(160027))}; invoke(t249758, NM(458), SITE(160028), t249759, uint32_t(1)); }); }); ({ const Value t249761[] = {Value(function(w17648, "", 1, {name_101202}, 2))}; invoke(t249760, NM(52), SITE(160029), t249761, uint32_t(1)); }); }))}; invoke(t249756, NM(194), SITE(160030), t249757, uint32_t(2)); }); });
}
return L3_101203;
}
// pick 150275
Value w17661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_101260 = ({ const Value t249999 = self; Value t249998 = get(t249999, NM(1960), SITE(160256)); if (!truthy(t249998)) { t249998 = Value(object()); set(t249999, NM(1960), t249998, SITE(160257)); } t249998; }); Value L3_101261 = ({ const Value t250002 = ({ const Value t250000 = global(NM(50), SITE(160258)); ({ const Value t250001[] = {get(self, NM(3782), SITE(160259))}; invoke(t250000, NM(458), SITE(160260), t250001, uint32_t(1)); }); }); ({ const Value t250003[] = {Value(function(w17662, "", 1, {self}, 2))}; invoke(t250002, NM(52), SITE(160261), t250003, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101261, SITE(160262)))) {
return null;
}
Value old3_101262 = ({ const Value t250004 = L3_101261; ({ const Value t250005[] = {Value(function(w17663, "", 1, {H6_101260}, 2))}; invoke(t250004, NM(52), SITE(160263), t250005, uint32_t(1)); }); }); double base10_101263 = num((truthy(lengthOf(old3_101262, SITE(160267))) ? ({ const Value t250006 = global(NM(14), SITE(160264)); ({ Arr* t250007 = array(1); spread(t250007, ({ const Value t250008 = old3_101262; ({ const Value t250009[] = {Value(function(w17664, "", 1, {H6_101260}, 2))}; invoke(t250008, NM(16), SITE(160265), t250009, uint32_t(1)); }); })); const Value t250007r = invoke(t250006, NM(302), SITE(160266), t250007->a, uint32_t(t250007->n)); keep(t250007); t250007r; }); }) : Value(0.0)));
for (Walk t250010(L3_101261); t250010.next();) { Value k2_101274 = t250010.now();
(void)({ const Value t250012 = H6_101260; const Value t250013 = k2_101274; Value t250011 = element(t250012, t250013); if (!truthy(t250011)) { t250011 = listed({Value(base10_101263), Value(0.0)}); put(t250012, t250013, t250011); } t250011; });
}
double few_101264 = num(({ const Value t250014 = global(NM(14), SITE(160268)); ({ Arr* t250015 = array(1); spread(t250015, ({ const Value t250016 = L3_101261; ({ const Value t250017[] = {Value(function(w17665, "", 1, {H6_101260}, 2))}; invoke(t250016, NM(16), SITE(160269), t250017, uint32_t(1)); }); })); const Value t250015r = invoke(t250014, NM(302), SITE(160270), t250015->a, uint32_t(t250015->n)); keep(t250015); t250015r; }); })); Value late3_101265 = ({ const Value t250023 = ({ const Value t250021 = ({ const Value t250019 = ({ Arr* t250018 = array(1); spread(t250018, L3_101261); Value{t250018}; }); ({ const Value t250020[] = {Value(function(w17666, "", 1, {H6_101260}, 2))}; invoke(t250019, NM(52), SITE(160271), t250020, uint32_t(1)); }); }); ({ const Value t250022[] = {Value(function(w17667, "", 2, {H6_101260}, 2))}; invoke(t250021, NM(67), SITE(160272), t250022, uint32_t(1)); }); }); ({ const Value t250024[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_101261, SITE(160273))) / 3.0)) | i32(0.0))))}; invoke(t250023, NM(226), SITE(160274), t250024, uint32_t(2)); }); }); Value F6_101266 = ({ const Value t250025 = L3_101261; ({ const Value t250026[] = {Value(function(w17668, "", 1, {H6_101260, Value(few_101264)}, 2))}; invoke(t250025, NM(52), SITE(160275), t250026, uint32_t(1)); }); }); Value G17_101267 = ({ const Value t250027 = F6_101266; ({ const Value t250028[] = {Value(function(w17669, "", 1, {late3_101265}, 2))}; invoke(t250027, NM(52), SITE(160276), t250028, uint32_t(1)); }); }); Value N8_101268 = ({ const Value t250029 = F6_101266; ({ const Value t250030[] = {Value(function(w17670, "", 1, {late3_101265}, 2))}; invoke(t250029, NM(52), SITE(160277), t250030, uint32_t(1)); }); });
Value from3_101269 = (truthy(lengthOf(G17_101267, SITE(160279))) ? G17_101267 : (truthy(lengthOf(N8_101268, SITE(160278))) ? N8_101268 : F6_101266)); Value k_101270 = element(from3_101269, double(i32(({ Value t250032 = ({ const Value t250031 = self; invoke(t250031, NM(1295), SITE(160280), nullptr, uint32_t(0)); }); (num(t250032) * num(lengthOf(from3_101269, SITE(160281)))); })) | i32(0.0)));
(void)({ const Value t250035 = listed({Value((few_101264 + 1.0)), ({ const Value t250034 = add(({ const Value t250033 = get(H6_101260, NM(53), SITE(160282)); truthy(t250033) ? t250033 : Value(0.0); }), Value(1.0)); set(H6_101260, NM(53), t250034, SITE(160283)); t250034; })}); put(H6_101260, k_101270, t250035); t250035; });
(void)({ Value t250037; t250037 = ({ const Value t250038 = self; const Value t250039 = get(t250038, NM(2918), SITE(160284)); if (t250039.none()) goto L250036; ({ const Value t250040[] = {H6_101260}; call(t250039, t250038, t250040, uint32_t(1)); }); }); L250036: t250037; });
return k_101270;
}
// rnd5 150840
double f17724(Box* r_101515) { 
return (num((r_101515->v = Value(double(i32((Jimul(num(r_101515->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// turn 151035
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251122 = c[0]; if (t251122.undef()) t251122 = Value(0.25); Value s2_101604 = t251122; 
if (truthy(({ const Value t251124 = get(self, NM(951), SITE(161357)); !truthy(t251124) ? t251124 : Value(({ Value t251123 = get(self, NM(2055), SITE(161358)); equal(t251123, get(get(self, NM(197), SITE(161359)), NM(2055), SITE(161360))); })); }))) {
{ try {
(void)({ const Value t251126 = get(get(self, NM(951), SITE(161361)), NM(657), SITE(161362)); ({ const Value t251127[] = {({ const Value t251128 = self; invoke(t251128, NM(657), SITE(161363), nullptr, uint32_t(0)); }), get(get(self, NM(2055), SITE(161364)), NM(3701), SITE(161365)), s2_101604}; invoke(t251126, NM(3703), SITE(161366), t251127, uint32_t(3)); }); });
(void)({ const Value t251129 = get(get(self, NM(356), SITE(161367)), NM(3721), SITE(161368)); ({ const Value t251130[] = {element(({ Value t251131 = G.PLACE3_4765; element(t251131, get(self, NM(755), SITE(161369))); }), 1.0), get(get(self, NM(2055), SITE(161370)), NM(3701), SITE(161371)), Value((num(s2_101604) / 3.0))}; invoke(t251129, NM(3703), SITE(161372), t251130, uint32_t(3)); }); });
}
 catch (Thrown& t251125) { (void)t251125; 
} }
}
return undefined;
}
// of3 151343
Value f17789(Value n3_101757, Value all6_101755) { 
return ({ const Value t251629 = all6_101755; ({ const Value t251630[] = {Value(function(w17790, "", 1, {n3_101757}, 2))}; invoke(t251629, NM(52), SITE(161802), t251630, uint32_t(1)); }); });
}
// function 151358
Value w17795(const Call& c) { (void)c;   Box* i_101772 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t251688 = listOf(c[0]); Value c2_101773 = element(t251688, 1.0); 
return Value(({ Value t251690 = ({ const Value t251689 = element(c2_101773, 5.0); truthy(t251689) ? t251689 : Value(0.0); }); equal(t251690, i_101772->v); }));
}
// figures 151578
Value w17865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_101943 = c[0]; Value kmh_101944 = c[1]; Value t252134 = c[2]; if (t252134.undef()) t252134 = Value(false); Value loud_101945 = t252134; Value t252135 = c[3]; if (t252135.undef()) t252135 = Value(false); Value calm2_101946 = t252135; 
double c2_101947 = Jround((num(sec7_101943) * 100.0)); double a2_101948 = std::floor((c2_101947 / 100.0)); double z_101949 = Jmod(c2_101947, 100.0); double v_101950 = Jround((num(kmh_101944) * num(get(G.U_21, NM(158), SITE(162169))))); Value unit3_101951 = (less(get(G.U_21, NM(158), SITE(162170)), Value(1.0), 0) ? TX(699) : TX(5149)); double h4_101952 = std::floor((v_101950 / 100.0)); Value ways2_101953 = Value(array());
Value sp_101954 = ((!(v_101950 >= 10.0) || (v_101950 >= 500.0)) ? null : (truthy(h4_101952) ? (truthy(Jmod(v_101950, 100.0)) ? listed({add(TX(563), Value(h4_101952)), add(TX(1445), Value(Jmod(v_101950, 100.0))), unit3_101951}) : listed({add(TX(563), Value(h4_101952)), TX(14246), unit3_101951})) : listed({TX(351), add(TX(1445), Value(v_101950)), unit3_101951}))); bool t_101955 = ((a2_101948 >= 1.0) && (a2_101948 <= 60.0));
if (truthy(({ const bool t252136 = t_101955; !t252136 ? Value(t252136) : sp_101954; }))) {
(void)({ const Value t252137 = ways2_101953; ({ const Value t252138[] = {({ Arr* t252139 = array(4); t252139->push(add(TX(1486), Value(a2_101948))); t252139->push(add(TX(1447), Value(z_101949))); t252139->push(Value(0.12)); spread(t252139, sp_101954); Value{t252139}; }), ({ Arr* t252140 = array(4); t252140->push(add(TX(1486), Value(a2_101948))); t252140->push(add(TX(1445), Value(z_101949))); t252140->push(Value(0.3)); spread(t252140, sp_101954); Value{t252140}; })}; invoke(t252137, NM(2), SITE(162171), t252138, uint32_t(2)); }); });
}
if (t_101955) {
(void)({ const Value t252141 = ways2_101953; ({ const Value t252142[] = {listed({add(TX(1486), Value(a2_101948)), add(TX(1445), Value(z_101949))})}; invoke(t252141, NM(2), SITE(162172), t252142, uint32_t(1)); }); });
}
return made(SHAPE(2416), {calm2_101946, (truthy(loud_101945) ? ways2_101953 : ({ Arr* t252143 = array(2); spread(t252143, ({ const Value t252144 = ways2_101953; ({ const Value t252145[] = {Value(function(w17866, "", 1, {}, 2))}; invoke(t252144, NM(16), SITE(162173), t252145, uint32_t(1)); }); })); spread(t252143, ways2_101953); Value{t252143}; }))});
}
// function 152174
Value w17907(const Call& c) { (void)c;   const Value X_102095 = c.fn->held_()[0];  Value a2_102177 = c[0]; 
return ({ const Value t252883[] = {get(a2_102177, NM(7), SITE(162835))}; call(X_102095, undefined, t252883, uint32_t(1)); });
}
// straps 152383
Value w17923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102268 = c[0]; 
const Value t253133 = get(self, NM(182), SITE(163030)); needObject(t253133); Value k_102269 = get(t253133, NM(158), SITE(163031)); Value X_102270 = get(t253133, NM(108), SITE(163032)); Value g_102271 = get(get(self, NM(182), SITE(163033)), NM(8), SITE(163034)); Value A3_102272 = ({ Value t253134 = G.ART_1499; element(t253134, get(self, NM(135), SITE(163035))); }); Value kind3_102273 = get(get(self, NM(2052), SITE(163036)), NM(56), SITE(163037)); Value ax2_102274 = get(A3_102272, NM(610), SITE(163038)); Value first3_102275 = element(ax2_102274, 0.0); Value end_102276 = ({ const Value t253135 = ax2_102274; ({ const Value t253136[] = {Value((-1.0))}; invoke(t253135, NM(53), SITE(163039), t253136, uint32_t(1)); }); }); double hold4_102277 = Jmin(0.3, (num(get(first3_102275, NM(152), SITE(163040))) * 0.95)); Value o_102278 = get(get(self, NM(2052), SITE(163041)), NM(237), SITE(163042)); Value u_102279 = get(self, NM(53), SITE(163043));
Value one9_102280 = Value(function(w17924, "one9", 4, {u_102279, X_102270, o_102278, g_102271, k_102269, x_102268, self}, 2));
if (equal(kind3_102273, TX(134))) {
{
(void)({ const Value t253137[] = {add(get(A3_102272, NM(563), SITE(163044)), Value(0.75)), Value(0.5), Value((num(get(A3_102272, NM(563), SITE(163045))) - 0.3))}; call(one9_102280, undefined, t253137, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t253138 = TX(706); set(x_102268, NM(172), t253138, SITE(163046)); t253138; });
if (equal(kind3_102273, TX(1279))) {
{
(void)({ const Value t253139[] = {Value((num(get(end_102276, NM(7), SITE(163047))) - 0.22)), Value((num(get(A3_102272, NM(40), SITE(163048))) * 0.74)), add(get(end_102276, NM(7), SITE(163049)), Value(0.62))}; call(one9_102280, undefined, t253139, uint32_t(3)); });
(void)({ const Value t253140[] = {Value((-0.12)), Value((num(get(A3_102272, NM(40), SITE(163050))) * 0.5)), Value((num(get(A3_102272, NM(563), SITE(163051))) - 0.45))}; call(one9_102280, undefined, t253140, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t253141[] = {Value(0.05), Value(hold4_102277), Value((num(get(A3_102272, NM(563), SITE(163052))) - 0.72)), Value(true)}; call(one9_102280, undefined, t253141, uint32_t(4)); });
(void)({ const Value t253142[] = {Value((-0.1)), Value(hold4_102277), Value((num(get(A3_102272, NM(563), SITE(163053))) - 0.52))}; call(one9_102280, undefined, t253142, uint32_t(3)); });
(void)({ const Value t253143[] = {Value((num(get(end_102276, NM(7), SITE(163054))) - 0.05)), Value(hold4_102277), add(get(A3_102272, NM(561), SITE(163055)), Value(0.5)), Value(true)}; call(one9_102280, undefined, t253143, uint32_t(4)); });
(void)({ const Value t253144[] = {add(get(end_102276, NM(7), SITE(163056)), Value(0.1)), Value(hold4_102277), add(get(A3_102272, NM(561), SITE(163057)), Value(0.32))}; call(one9_102280, undefined, t253144, uint32_t(3)); });
return undefined;
}
// part 153274
Value w18006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102748 = c[0]; Value finish2_102749 = c[1]; 
Value S37_102750 = get(get(self, NM(1016), SITE(164208)), NM(1797), SITE(164209)); Value key7_102751 = n3_102748;
Value M7_102752 = get(self, NM(1403), SITE(164210));
if (((!truthy(M7_102752) || !equal(get(M7_102752, NM(1797), SITE(164211)), S37_102750)) || !equal(get(M7_102752, NM(1753), SITE(164212)), finish2_102749))) {
{
(void)(M7_102752 = ({ const Value t254522 = construct(global(NM(412), SITE(164213)), nullptr, uint32_t(0)); set(self, NM(1403), t254522, SITE(164214)); t254522; }));
(void)({ const Value t254523 = S37_102750; set(M7_102752, NM(1797), t254523, SITE(164215)); t254523; });
(void)({ const Value t254524 = finish2_102749; set(M7_102752, NM(1753), t254524, SITE(164216)); t254524; });
}
}
Value q2_102753 = ({ const Value t254525 = M7_102752; ({ const Value t254526[] = {key7_102751}; invoke(t254525, NM(191), SITE(164217), t254526, uint32_t(1)); }); });
if (!truthy(q2_102753)) {
{
Value k_102754 = f4091(S37_102750, n3_102748, Value((-1.0)), finish2_102749, MISSING);
(void)({ const Value t254527 = get(k_102754, NM(196), SITE(164218)); ({ const Value t254528[] = {Value(function(w18007, "", 2, {}, 2))}; invoke(t254527, NM(21), SITE(164219), t254528, uint32_t(1)); }); });
Value l_102755 = ({ const Value t254529 = get(k_102754, NM(196), SITE(164220)); ({ const Value t254530[] = {Value(function(w18008, "", 2, {}, 2))}; invoke(t254529, NM(67), SITE(164221), t254530, uint32_t(1)); }); });
(void)(q2_102753 = made(SHAPE(2449), {({ const Value t254531 = l_102755; ({ const Value t254532[] = {Value(function(w18009, "", 1, {}, 2))}; invoke(t254531, NM(52), SITE(164222), t254532, uint32_t(1)); }); }), ({ const Value t254533 = l_102755; ({ const Value t254534[] = {Value(function(w18010, "", 1, {}, 2))}; invoke(t254533, NM(52), SITE(164223), t254534, uint32_t(1)); }); }), ({ const Value t254535 = get(k_102754, NM(151), SITE(164224)); ({ const Value t254536[] = {Value(function(w18011, "", 2, {}, 2))}; invoke(t254535, NM(67), SITE(164225), t254536, uint32_t(1)); }); }), get(k_102754, NM(273), SITE(164226)), get(k_102754, NM(1814), SITE(164227))}));
(void)({ const Value t254537 = M7_102752; ({ const Value t254538[] = {key7_102751, q2_102753}; invoke(t254537, NM(194), SITE(164228), t254538, uint32_t(2)); }); });
if (less(get(M7_102752, NM(192), SITE(164229)), Value(60.0), 1)) {
(void)({ const Value t254539 = M7_102752; ({ const Value t254540[] = {get(({ const Value t254542 = ({ const Value t254541 = M7_102752; invoke(t254541, NM(458), SITE(164230), nullptr, uint32_t(0)); }); invoke(t254542, NM(514), SITE(164231), nullptr, uint32_t(0)); }), NM(515), SITE(164232))}; invoke(t254539, NM(516), SITE(164233), t254540, uint32_t(1)); }); });
}
}
}
return q2_102753;
}
// fresh 154238
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255909 = Value(object()); set(self, NM(2102), t255909, SITE(165489)); t255909; });
return undefined;
}
// shine 154975
Value w18178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(273), SITE(166842))) ? (less(get(get(self, NM(273), SITE(166837)), NM(468), SITE(166838)), Value(0.3), 1) || less(get(get(self, NM(273), SITE(166839)), NM(444), SITE(166840)), Value(0.05), 1)) : !!truthy(get(self, NM(218), SITE(166841)))));
}
// wear 154982
Value w18179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103568 = restArgs(c, 0); 
(void)({ Arr* t256981 = array(1); spread(t256981, a2_103568); const Value t256981r = call(G.wear_76, undefined, t256981->a, uint32_t(t256981->n)); keep(t256981); t256981r; });
return undefined;
}
// function 155146
Value w18205(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_103641 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside13_103635 = c.fn->held_()[1]; Box* X_103728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_103721 = c.fn->held_()[3]; const Value W9_103725 = c.fn->held_()[4]; const Value soft9_103631 = c.fn->held_()[5]; const Value x_103608 = c.fn->held_()[6]; const double n3_103727 = num(c.fn->held_()[7]); const double e_103633 = num(c.fn->held_()[8]); Box* pour_103647 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_103648 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_103650 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_103726 = num(c.fn->held_()[12]);  const Value t257519 = listOf(c[0]); Value s2_103735 = element(t257519, 0.0); Value bright3_103736 = element(t257519, 2.0); Value sign4_103737 = element(t257519, 3.0); Value k_103738 = c[1]; 
if (truthy(({ const Value t257524 = ({ const bool t257520 = equal(sign4_103737, wedge2_103641->v); !t257520 ? Value(t257520) : inside13_103635; }); !truthy(t257524) ? t257524 : ({ const Value t257521 = get(self, NM(1500), SITE(167536)); ({ const Value t257522[] = {X_103728->v, Value((num(y2_103721) - 10.0)), ({ Value t257523 = X_103728->v; add(t257523, element(W9_103725, k_103738)); }), add(y2_103721, Value(1.0))}; invoke(t257521, NM(900), SITE(167537), t257522, uint32_t(4)); }); }); }))) {
(void)(s2_103735 = TX(2));
}
(void)({ const Value t257525 = (equal(Value(kindOf(bright3_103736)), TX(104)) ? bright3_103736 : (truthy(bright3_103736) ? get(G.C_30, NM(37), SITE(167538)) : soft9_103631)); set(x_103608, NM(25), t257525, SITE(167539)); t257525; });
if (equal(k_103738, Value(n3_103727))) {
{
(void)({ const Value t257526 = TX(9); set(x_103608, NM(28), t257526, SITE(167540)); t257526; });
(void)({ const Value t257527 = x_103608; ({ const Value t257528[] = {s2_103735, Value(e_103633), y2_103721}; invoke(t257527, NM(29), SITE(167541), t257528, uint32_t(3)); }); });
(void)({ const Value t257529 = TX(12); set(x_103608, NM(28), t257529, SITE(167542)); t257529; });
}
} else {
{
if (truthy(({ const Value t257530 = sign4_103737; !truthy(t257530) ? t257530 : s2_103735; }))) {
(void)({ const Value t257531[] = {X_103728->v, y2_103721}; call(sign4_103737, undefined, t257531, uint32_t(2)); });
}
if (truthy(({ const Value t257532 = pour_103647->v; !truthy(t257532) ? t257532 : Value(equal(s2_103735, fuel2_103648->v)); }))) {
{
(void)({ const Value t257533[] = {X_103728->v, y2_103721}; call(level2_103650->v, undefined, t257533, uint32_t(2)); });
(void)({ const Value t257534 = TX(14412); set(x_103608, NM(25), t257534, SITE(167543)); t257534; });
}
}
(void)({ const Value t257535 = x_103608; ({ const Value t257536[] = {s2_103735, ({ Value t257537 = X_103728->v; add(t257537, Value((truthy(sign4_103737) ? 16.0 : 0.0))); }), y2_103721}; invoke(t257535, NM(29), SITE(167544), t257536, uint32_t(3)); }); });
}
}
(void)(X_103728->v = ({ Value t257538 = X_103728->v; add(t257538, add(element(W9_103725, k_103738), Value((free4_103726 / n3_103727)))); }));
return undefined;
}
// function 155892
Value w18292(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104045 = c[0]; 
return ({ const Value t258268 = ({ Value t258267 = get(self, NM(3922), SITE(168158)); element(t258267, get(self, NM(1969), SITE(168159))); }); ({ const Value t258269[] = {glue({TX(14485), element(q2_104045, 0.0), TX(14084)})}; invoke(t258268, NM(2425), SITE(168160), t258269, uint32_t(1)); }); });
}
// function 156596
Value w18357(const Call& c) { (void)c;      
return undefined;
}
// lines 157313
Value w18401(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14673)}), listed({TX(3213), TX(14674), TX(14675)}), listed({TX(14587), TX(14676), TX(14677)}), listed({TX(3213), TX(14678), TX(14679)}), listed({TX(2931), TX(14680), TX(14681)}), listed({TX(3213), TX(14682), TX(6452)}), listed({TX(2), TX(14683)}), listed({TX(3213), TX(14684), TX(14685)}), listed({TX(3213), TX(14686), TX(14675)})});
}
// lines 157489
Value w18454(const Call& c) { Globals& G = *now_; (void)c;     Value x_104432 = c[0]; 
return listed({listed({TX(2), TX(14883)}), listed({TX(3005), TX(14884), TX(184)}), listed({TX(1446), TX(14885)}), listed({TX(3005), TX(14886), TX(184)}), listed({TX(3005), (truthy(({ const Value t259136[] = {x_104432}; call(G.signed_4917, undefined, t259136, uint32_t(1)); })) ? TX(14887) : TX(14888)), TX(14889)}), listed({TX(3005), TX(14890), TX(14891)}), listed({TX(3005), TX(14892), TX(3060)})});
}
// none 157950
Value w18584(const Call& c) { (void)c;      
return TX(15426);
}
// tease 157993
Value w18598(const Call& c) { (void)c;      
return TX(15485);
}
// lines 158014
Value w18609(const Call& c) { (void)c;      
return listed({listed({TX(3612), TX(15508), TX(14589)}), listed({TX(15509), TX(15510), TX(15511)}), listed({TX(2), TX(15512)}), listed({TX(15509), TX(15513), TX(15514)})});
}
// function 158069
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value x_104592 = c[0]; 
return ({ const Value t259261[] = {x_104592}; call(G.told2_4916, undefined, t259261, uint32_t(1)); });
}
// function 158071
Value w18623(const Call& c) { (void)c;     Value x_104594 = c[0]; 
return get(get(x_104594, NM(196), SITE(169203)), NM(2049), SITE(169204));
}
// own8 158727
Value w18747(const Call& c) { (void)c;     Value s2_104820 = c[0]; Value id_104821 = c[1]; 
return ({ const Value t259606 = get(s2_104820, NM(1417), SITE(169460)); ({ const Value t259607[] = {Value(function(w18748, "", 1, {id_104821}, 2))}; invoke(t259606, NM(370), SITE(169461), t259607, uint32_t(1)); }); });
}
// function 159437
Value w18925(const Call& c) { Globals& G = *now_; (void)c;     Value x_105036 = c[0]; 
return Value(equal(get(({ Value t260029 = G.FAULTS_4974; element(t260029, get(x_105036, NM(196), SITE(169781))); }), NM(1767), SITE(169782)), TX(2243)));
}
// rescue 159799
Value w18968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105192 = c[0]; 
(void)({ const Value t260645[] = {s2_105192}; call(G.free2_5129, undefined, t260645, uint32_t(1)); });
(void)({ const Value t260646[] = {Value(less(get(s2_105192, NM(1950), SITE(170196)), Value(0.0), 0)), TX(15727)}; call(G.need2_5128, undefined, t260646, uint32_t(2)); });
double v_105193 = ((-num(get(s2_105192, NM(1950), SITE(170197)))) + 500.0);
(void)({ const Value t260652 = ({ Obj* t260647 = object(3); copyInto(t260647, get(s2_105192, NM(2023), SITE(170198))); t260647->put(NM(12), add(({ const Value t260651 = ({ Value t260649; t260649 = ({ const Value t260650 = get(s2_105192, NM(2023), SITE(170199)); if (t260650.none()) goto L260648; get(t260650, NM(12), SITE(170200)); }); L260648: t260649; }); truthy(t260651) ? t260651 : Value(0.0); }), Value(Jround((v_105193 * 1.12))))); t260647->put(NM(1226), Value(v_105193)); Value{t260647}; }); set(s2_105192, NM(2023), t260652, SITE(170201)); t260652; });
(void)f5281(s2_105192, Value(v_105193), TX(3068));
(void)({ const Value t260653[] = {s2_105192, glue({({ const Value t260654[] = {Value(v_105193)}; call(G.money_4941, undefined, t260654, uint32_t(1)); }), TX(15728)}), TX(2799)}; call(G.note_5018, undefined, t260653, uint32_t(3)); });
return undefined;
}
// function 160217
Value w19024(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105322 = c.fn->held_()[0];  const Value t261202 = listOf(c[0]); Value k_105323 = element(t261202, 0.0); Value v_105324 = element(t261202, 1.0); 
return (equal(k_105323, TX(3646)) ? glue({TX(15862), get(f5362(s2_105322), NM(2087), SITE(170674)), TX(2709), ({ const Value t261203[] = {({ const Value t261204[] = {s2_105322}; call(G.shiftPay_5054, undefined, t261204, uint32_t(1)); })}; call(G.money_4941, undefined, t261203, uint32_t(1)); })}) : glue({({ const Value t261205[] = {k_105323}; call(G.cap3_5015, undefined, t261205, uint32_t(1)); }), TX(220), ({ const Value t261206[] = {v_105324}; call(G.plus_5020, undefined, t261206, uint32_t(1)); })}));
}
// function 161494
Value w19190(const Call& c) { (void)c;   const Value s2_105654 = c.fn->held_()[0];  Value key7_105658 = c[0]; 
return made(SHAPE(2598), {f5378(s2_105654, key7_105658), f5386(s2_105654, key7_105658, TX(3334))});
}
// HALF 163165
Value w19441(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_5294);
}
// LIVE 164387
Value w19642(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5408;
}
// function 164434
Value w19680(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106701 = c.fn->held_()[0]; const Value u_106702 = c.fn->held_()[1];  Value q2_106703 = c[0]; Value i_106704 = c[1]; 
return Value(double(i32(num(({ const Value t265349[] = {q2_106703, element(b_106701, i_106704), u_106702}; call(G.mix23_5353, undefined, t265349, uint32_t(3)); }))) | i32(0.0)));
}
// S18 164948
Value w19718(const Call& c) { Globals& G = *now_; (void)c;     Value t_106815 = c[0]; Value a2_106816 = c[1]; Value b_106817 = c[2]; 
return ({ const Value t265621[] = {Value(({ double t265622 = (num(t_106815) - num(a2_106816)); (t265622 / (num(b_106817) - num(a2_106816))); }))}; call(G.ease16_5374, undefined, t265621, uint32_t(1)); });
}
// cup 165103
Value w19743(const Call& c) { Globals& G = *now_; (void)c;     Value p_106874 = c[0]; Value n3_106875 = c[1]; 
(void)({ const Value t265830 = p_106874; ({ const Value t265831[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4303)}; invoke(t265830, NM(152), SITE(175052), t265831, uint32_t(5)); }); });
(void)({ const Value t265832 = p_106874; ({ const Value t265833[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3895), Value(0.0)}; invoke(t265832, NM(152), SITE(175053), t265833, uint32_t(6)); }); });
(void)({ const Value t265834 = p_106874; ({ const Value t265835[] = {TX(16666), ({ const Value t265836 = p_106874; ({ const Value t265837[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16667)}), listed({Value(0.4), TX(16668)}), listed({Value(1.0), TX(16669)})}; invoke(t265836, NM(251), SITE(175054), t265837, uint32_t(7)); }); })}; invoke(t265834, NM(232), SITE(175055), t265835, uint32_t(2)); }); });
for (Walk t265838(listed({Value((-1.0)), Value(1.0)})); t265838.next();) { Value d_106876 = t265838.now();
(void)({ const Value t265839 = p_106874; ({ const Value t265840[] = {Value((num(d_106876) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU74_5371, TX(3895), Value(0.009)}; invoke(t265839, NM(190), SITE(175056), t265840, uint32_t(7)); }); });
}
(void)({ const Value t265841 = p_106874; ({ const Value t265842[] = {Value(toStr(add(n3_106875, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16670)}; invoke(t265841, NM(147), SITE(175057), t265842, uint32_t(5)); }); });
return undefined;
}
// at 165891
Value w19844(const Call& c) { (void)c;   const Value w_107131 = c.fn->held_()[0];  Value t_107132 = c[0]; 
return made(SHAPE(2645), {({ const Value t266635 = w_107131; ({ const Value t266636[] = {t_107132}; invoke(t266635, NM(53), SITE(175626), t266636, uint32_t(1)); }); })});
}
// offer 166445
Value w19936(const Call& c) { Globals& G = *now_; (void)c;     Value d_107387 = c[0]; 
return made(SHAPE(2672), {(truthy(({ const Value t267340[] = {d_107387}; call(G.kin2_5429, undefined, t267340, uint32_t(1)); })) ? TX(2838) : TX(2839)), listed({({ Obj* t267341 = object(6); copyInto(t267341, d_107387); t267341->put(NM(435), TX(2243)); t267341->put(NM(956), TX(3379)); t267341->put(NM(127), Value(18.4)); t267341->put(NM(508), Value(0.0)); t267341->put(NM(919), Value(function(w19937, "play", 1, {d_107387}, 0))); Value{t267341}; })})});
}
// brought 166461
Value w19945(const Call& c) { (void)c;     Value d_107410 = c[0]; 
return made(SHAPE(2672), {TX(15181), listed({({ Obj* t267395 = object(6); copyInto(t267395, d_107410); t267395->put(NM(435), TX(2243)); t267395->put(NM(956), TX(3379)); t267395->put(NM(127), Value(3.4)); t267395->put(NM(508), Value(0.0)); t267395->put(NM(919), Value(function(w19946, "play", 1, {d_107410}, 2))); Value{t267395}; }), ({ Obj* t267396 = object(6); copyInto(t267396, d_107410); t267396->put(NM(435), TX(2243)); t267396->put(NM(956), TX(3379)); t267396->put(NM(127), Value(7.6)); t267396->put(NM(508), Value(0.0)); t267396->put(NM(919), Value(function(w19947, "play", 1, {d_107410}, 2))); Value{t267396}; })})});
}
// function 167044
Value w19989(const Call& c) { (void)c;   const Value c2_107508 = c.fn->held_()[0];  Value n3_107509 = c[0]; 
return ({ const Value t267567[] = {({ const Value t267568 = c2_107508; ({ const Value t267569[] = {n3_107509, add(n3_107509, Value(2.0))}; invoke(t267568, NM(226), SITE(176155), t267569, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(176154)), undefined, t267567, uint32_t(2)); });
}
// function 168251
Value w20118(const Call& c) { (void)c;   const Value x_107874 = c.fn->held_()[0]; const Value t_107878 = c.fn->held_()[1]; const Value t0_107876 = c.fn->held_()[2]; const bool shut3_107880 = truthy(c.fn->held_()[3]);  Value p_107881 = c[0]; 
return ({ const Value t268372 = p_107881; ({ const Value t268373[] = {Value((num(x_107874) - 0.5)), Value(0.0), Value(function(w20119, "", 1, {t_107878, t0_107876, Value(shut3_107880)}, 2))}; invoke(t268372, NM(447), SITE(176798), t268373, uint32_t(3)); }); });
}
// function 169670
Value w20336(const Call& c) { (void)c;     Value p2_108495 = c[0]; 
(void)({ const Value t270473 = p2_108495; ({ const Value t270474[] = {TX(16960), Value(0.0), TX(16961), Value(0.01)}; invoke(t270473, NM(232), SITE(178844), t270474, uint32_t(4)); }); });
(void)({ const Value t270475 = p2_108495; ({ const Value t270476[] = {TX(16962), Value(0.0), Value((-0.015)), Value(0.06), TX(16963)}; invoke(t270475, NM(147), SITE(178845), t270476, uint32_t(5)); }); });
return undefined;
}
// at 169751
Value w20357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_108526 = c[0]; 
return (truthy(({ const Value t270621 = ({ const Value t270620 = who4_108526; !truthy(t270620) ? t270620 : Value(!equal(who4_108526, TX(2925))); }); !truthy(t270621) ? t270621 : element(G.ROOM12_5554, who4_108526); })) ? who4_108526 : (truthy(({ const Value t270619 = get(G.ROOM12_5554, NM(465), SITE(178981)); !truthy(t270619) ? t270619 : Value((equal(who4_108526, TX(2925)) || equal(get(self, NM(435), SITE(178982)), TX(2930)))); })) ? TX(3379) : get(self, NM(435), SITE(178980))));
}
// trophy 170200
Value w20442(const Call& c) { Globals& G = *now_; (void)c;     Value p_108740 = c[0]; Value h4_108741 = c[1]; Value t271047 = c[2]; if (t271047.undef()) t271047 = Value(object()); Value o_108742 = t271047; 
(void)({ const Value t271048 = p_108740; ({ const Value t271049[] = {Value(((-0.2) * num(h4_108741))), Value(0.0), Value((0.4 * num(h4_108741))), Value((0.16 * num(h4_108741))), TX(4303), G.INK16_5594, Value(0.006)}; invoke(t271048, NM(152), SITE(179371), t271049, uint32_t(7)); }); });
(void)({ const Value t271050 = p_108740; ({ const Value t271051[] = {Value(((-0.13) * num(h4_108741))), Value((0.05 * num(h4_108741))), Value((0.26 * num(h4_108741))), Value((0.07 * num(h4_108741))), TX(3895), Value(0.0)}; invoke(t271050, NM(152), SITE(179372), t271051, uint32_t(6)); }); });
(void)({ const Value t271052 = p_108740; ({ const Value t271053[] = {Value(((-0.045) * num(h4_108741))), Value((0.16 * num(h4_108741))), Value((0.09 * num(h4_108741))), Value((0.16 * num(h4_108741))), TX(16669), G.INK16_5594, Value(0.005)}; invoke(t271052, NM(152), SITE(179373), t271053, uint32_t(7)); }); });
for (Walk t271054(listed({Value((-1.0)), Value(1.0)})); t271054.next();) { Value d_108743 = t271054.now();
(void)({ const Value t271055 = p_108740; ({ const Value t271056[] = {Value(((num(d_108743) * 0.25) * num(h4_108741))), Value((0.62 * num(h4_108741))), Value((0.11 * num(h4_108741))), Value(0.0), G.TAU81_5590, TX(3895), Value((0.035 * num(h4_108741)))}; invoke(t271055, NM(190), SITE(179374), t271056, uint32_t(7)); }); });
}
(void)({ const Value t271057 = p_108740; ({ const Value t271058[] = {glue({TX(1694), Value(((-0.27) * num(h4_108741))), TX(220), Value((0.86 * num(h4_108741))), TX(1578), Value(((-0.26) * num(h4_108741))), TX(220), Value((0.34 * num(h4_108741))), TX(16748), Value((0.31 * num(h4_108741))), TX(1578), Value((0.26 * num(h4_108741))), TX(220), Value((0.34 * num(h4_108741))), TX(220), Value((0.27 * num(h4_108741))), TX(220), Value((0.86 * num(h4_108741))), TX(3739)}), ({ const Value t271059 = p_108740; ({ const Value t271060[] = {Value(((-0.27) * num(h4_108741))), Value(0.0), Value((0.27 * num(h4_108741))), Value(0.0), listed({Value(0.0), TX(16667)}), listed({Value(0.35), TX(17018)}), listed({Value(0.6), TX(17017)}), listed({Value(1.0), TX(16667)})}; invoke(t271059, NM(251), SITE(179375), t271060, uint32_t(8)); }); })}; invoke(t271057, NM(232), SITE(179376), t271058, uint32_t(2)); }); });
(void)({ const Value t271061 = p_108740; ({ const Value t271062[] = {({ const Value t271063 = get(o_108742, NM(37), SITE(179377)); truthy(t271063) ? t271063 : TX(4641); }), Value(0.0), Value((0.52 * num(h4_108741))), Value((0.17 * num(h4_108741))), TX(16670), TX(11), Value(600.0)}; invoke(t271061, NM(147), SITE(179378), t271062, uint32_t(7)); }); });
if (!truthy(get(o_108742, NM(388), SITE(179379)))) {
(void)({ const Value t271064 = p_108740; ({ const Value t271065[] = {Value(0.0), Value((0.86 * num(h4_108741))), Value(function(w20443, "", 1, {h4_108741}, 2))}; invoke(t271064, NM(447), SITE(179380), t271065, uint32_t(3)); }); });
}
return undefined;
}
// function 170987
Value w20548(const Call& c) { (void)c;   const Value t_109104 = c.fn->held_()[0]; const Value ex_109108 = c.fn->held_()[1]; const Value p_109101 = c.fn->held_()[2];  const Value t272009 = listOf(c[0]); Value b_109134 = element(t272009, 0.0); Value d_109135 = element(t272009, 1.0); Value i_109136 = c[1]; 
{ double n3_109137 = 0.0;
for (; (n3_109137 < 7.0); (n3_109137 = (n3_109137 + 1.0))) {
(void)({ Value t272013 = ({ Value t272011 = add(b_109134, Value(0.12)); add(t272011, Value(((n3_109137 * num(d_109135)) / 7.0))); }); double t272014 = ({ double t272012 = n3_109137; (t272012 + (num(i_109136) * 9.0)); }); f20546(t272013, t272014, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_109104, ex_109108, p_109101); });
} }
return undefined;
}
// spots 171014
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109154 = c[0]; 
return ({ const Value t272025 = get(c2_109154, NM(232), SITE(179960)); Value t272024 = get(t272025, NM(828), SITE(179958)); if (!truthy(t272024)) { t272024 = ({ const Value t272026[] = {get(c2_109154, NM(232), SITE(179961))}; call(G.place7_5661, undefined, t272026, uint32_t(1)); }); set(t272025, NM(828), t272024, SITE(179959)); } t272024; });
}
// function 171071
Value w20562(const Call& c) { (void)c;     Value q2_109194 = c[0]; 
return ({ Value t272149 = get(q2_109194, NM(250), SITE(180034)); add(t272149, Value((num(lengthOf(get(q2_109194, NM(1411), SITE(180035)), SITE(180036))) * 0.28))); });
}
// truck2 171143
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value p_109243 = c[0]; Value o_109244 = c[1]; 
const Value t272266 = o_109244; needObject(t272266); Value lift6_109245 = get(t272266, NM(675), SITE(180108)); Value roll4_109246 = get(t272266, NM(553), SITE(180109)); Value Y_109247 = TX(17172);
(void)({ const Value t272267 = p_109243; ({ const Value t272268[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t272267, NM(330), SITE(180110), t272268, uint32_t(4)); }); });
(void)({ const Value t272269 = p_109243; ({ const Value t272270[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17173)}; invoke(t272269, NM(152), SITE(180111), t272270, uint32_t(5)); }); });
(void)({ const Value t272271 = p_109243; ({ const Value t272272[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_109245, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180112)))) + 0.32)), Value((num(lift6_109245) - 0.02))})}), TX(1687), Value(0.1)}; invoke(t272271, NM(270), SITE(180113), t272272, uint32_t(3)); }); });
(void)({ const Value t272273 = p_109243; ({ const Value t272274[] = {Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180114)))) - 0.36)), Value((num(lift6_109245) - 0.07)), Value(0.7), Value(0.07), TX(17174)}; invoke(t272273, NM(152), SITE(180115), t272274, uint32_t(5)); }); });
(void)({ const Value t272275 = p_109243; ({ const Value t272276[] = {listed({listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180116)))) + 0.28)), lift6_109245}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180117)))) + 0.36)), add(lift6_109245, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180118)))) + 0.42)), add(lift6_109245, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180119)))) + 0.36)), Value((num(lift6_109245) - 0.05))})}), TX(17174)}; invoke(t272275, NM(236), SITE(180120), t272276, uint32_t(2)); }); });
(void)({ const Value t272277 = p_109243; ({ const Value t272278[] = {listed({listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180121)))) - 0.28)), lift6_109245}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180122)))) - 0.37)), add(lift6_109245, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180123)))) - 0.42)), add(lift6_109245, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5669, NM(1027), SITE(180124)))) - 0.36)), Value((num(lift6_109245) - 0.05))})}), TX(17174)}; invoke(t272277, NM(236), SITE(180125), t272278, uint32_t(2)); }); });
(void)({ const Value t272279 = p_109243; ({ const Value t272280[] = {TX(17175), Y_109247}; invoke(t272279, NM(232), SITE(180126), t272280, uint32_t(2)); }); });
(void)({ const Value t272281 = p_109243; ({ const Value t272282[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17176), Value(0.02)}; invoke(t272281, NM(198), SITE(180127), t272282, uint32_t(3)); }); });
for (Walk t272283(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t272283.next();) { const Value t272284 = listOf(t272283.now()); Value a2_109253 = element(t272284, 0.0); Value w_109254 = element(t272284, 1.0);
{
(void)({ const Value t272285 = p_109243; ({ const Value t272286[] = {a2_109253, Value(0.92), w_109254, Value(0.38), TX(17177), TX(17178), Value(0.02), Value(0.012)}; invoke(t272285, NM(152), SITE(180128), t272286, uint32_t(8)); }); });
(void)({ const Value t272287 = p_109243; ({ const Value t272288[] = {Value((num(add(a2_109253, Value((num(w_109254) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17179), Value(0.0)}; invoke(t272287, NM(152), SITE(180129), t272288, uint32_t(6)); }); });
}
}
(void)({ const Value t272289 = p_109243; ({ const Value t272290[] = {TX(17180), TX(17181), Value(0.0)}; invoke(t272289, NM(232), SITE(180130), t272290, uint32_t(3)); }); });
(void)({ const Value t272291 = p_109243; ({ const Value t272292[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1687), Value(0.14)}; invoke(t272291, NM(270), SITE(180131), t272292, uint32_t(3)); }); });
(void)({ const Value t272293 = p_109243; ({ const Value t272294[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6044), Value(0.17)}; invoke(t272293, NM(270), SITE(180132), t272294, uint32_t(3)); }); });
(void)({ const Value t272295 = p_109243; ({ const Value t272296[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5568), Value(0.09)}; invoke(t272295, NM(270), SITE(180133), t272296, uint32_t(3)); }); });
(void)({ const Value t272297 = p_109243; ({ const Value t272298[] = {Value(0.15), Value(2.42), Value(0.1), TX(1687)}; invoke(t272297, NM(137), SITE(180134), t272298, uint32_t(4)); }); });
(void)({ const Value t272299 = p_109243; ({ const Value t272300[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4381), Value(0.022)}; invoke(t272299, NM(198), SITE(180135), t272300, uint32_t(3)); }); });
(void)({ const Value t272301 = p_109243; ({ const Value t272302[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6044), Value(0.035)}; invoke(t272301, NM(190), SITE(180136), t272302, uint32_t(7)); }); });
(void)({ const Value t272303 = p_109243; ({ const Value t272304[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5568), Value(1.0), Value(0.04)}; invoke(t272303, NM(152), SITE(180137), t272304, uint32_t(7)); }); });
(void)({ const Value t272305 = p_109243; ({ const Value t272306[] = {TX(17182), Y_109247}; invoke(t272305, NM(232), SITE(180138), t272306, uint32_t(2)); }); });
(void)({ const Value t272307 = p_109243; ({ const Value t272308[] = {TX(17183), TX(17184)}; invoke(t272307, NM(232), SITE(180139), t272308, uint32_t(2)); }); });
if (truthy(get(o_109244, NM(1131), SITE(180140)))) {
{
(void)({ const Value t272309 = p_109243; ({ const Value t272310[] = {TX(17185), TX(17156), Value(0.0)}; invoke(t272309, NM(232), SITE(180141), t272310, uint32_t(3)); }); });
(void)({ const Value t272311 = p_109243; ({ const Value t272312[] = {Value(4.24), Value(1.93), Value(0.115), TX(3877), Value(0.0)}; invoke(t272311, NM(137), SITE(180142), t272312, uint32_t(5)); }); });
(void)({ const Value t272313 = p_109243; ({ const Value t272314[] = {TX(17186), TX(17030), Value(0.0)}; invoke(t272313, NM(232), SITE(180143), t272314, uint32_t(3)); }); });
}
}
(void)({ const Value t272315 = p_109243; ({ const Value t272316[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17187), Value(0.018)}; invoke(t272315, NM(198), SITE(180144), t272316, uint32_t(3)); }); });
(void)({ const Value t272317 = p_109243; ({ const Value t272318[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4352), Value(0.0)}; invoke(t272317, NM(152), SITE(180145), t272318, uint32_t(6)); }); });
(void)({ const Value t272319 = p_109243; ({ const Value t272320[] = {TX(17188), Value(4.4), Value(1.2), Value(0.19), TX(17189)}; invoke(t272319, NM(147), SITE(180146), t272320, uint32_t(5)); }); });
(void)({ const Value t272321 = p_109243; ({ const Value t272322[] = {TX(17190), Value(4.4), Value(1.03), Value(0.11), TX(17189), TX(11), Value(600.0)}; invoke(t272321, NM(147), SITE(180147), t272322, uint32_t(7)); }); });
(void)({ const Value t272323 = p_109243; ({ const Value t272324[] = {TX(17191), TX(17181), Value(0.0)}; invoke(t272323, NM(232), SITE(180148), t272324, uint32_t(3)); }); });
(void)({ const Value t272325 = p_109243; ({ const Value t272326[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6044), Value(1.0), Value(0.03)}; invoke(t272325, NM(152), SITE(180149), t272326, uint32_t(7)); }); });
(void)({ const Value t272327 = p_109243; ({ const Value t272328[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_109244, NM(72), SITE(180150))) ? TX(17192) : TX(4518)), Value(1.0), Value(0.03)}; invoke(t272327, NM(152), SITE(180151), t272328, uint32_t(7)); }); });
(void)({ const Value t272329 = p_109243; ({ const Value t272330[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17193), Value(0.0)}; invoke(t272329, NM(152), SITE(180152), t272330, uint32_t(6)); }); });
(void)({ const Value t272331 = p_109243; ({ const Value t272332[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5568)}; invoke(t272331, NM(152), SITE(180153), t272332, uint32_t(5)); }); });
(void)({ const Value t272333 = p_109243; ({ const Value t272334[] = {TX(17194), TX(17195)}; invoke(t272333, NM(232), SITE(180154), t272334, uint32_t(2)); }); });
(void)({ const Value t272335 = p_109243; ({ const Value t272336[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_109244, NM(72), SITE(180155))) ? TX(5773) : TX(3866)), Value(0.0)}; invoke(t272335, NM(152), SITE(180156), t272336, uint32_t(6)); }); });
(void)f20579(get(G.TRUCK2_5669, NM(582), SITE(180157)), Value(1.0), p_109243, roll4_109246);
(void)f20579(get(G.TRUCK2_5669, NM(376), SITE(180158)), undefined, p_109243, roll4_109246);
return undefined;
}
// leave 171529
Value w20625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272778 = null; set(self, NM(1336), t272778, SITE(180493)); t272778; });
(void)({ const Value t272779 = self; invoke(t272779, NM(2166), SITE(180494), nullptr, uint32_t(0)); });
(void)({ Value t272781; t272781 = ({ const Value t272782 = self; const Value t272783 = get(t272782, NM(128), SITE(180495)); if (t272783.none()) goto L272780; call(t272783, t272782, nullptr, uint32_t(0)); }); L272780: t272781; });
(void)({ const Value t272784 = null; set(self, NM(128), t272784, SITE(180496)); t272784; });
(void)({ const Value t272785 = null; set(self, NM(126), t272785, SITE(180497)); t272785; });
(void)({ const Value t272786 = Value(object()); set(self, NM(4088), t272786, SITE(180498)); t272786; });
return undefined;
}
// function 172042
Value w20667(const Call& c) { Globals& G = *now_; (void)c;   Box* i_109679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_109681 = num(c.fn->held_()[1]); const double b_109682 = num(c.fn->held_()[2]);  Value v_109685 = c[0]; 
Value e_109686 = ({ double t273626 = (1.1 + (num(v_109685) * 6.9)); add(Value(t273626), ({ const Value t273625[] = {Value(2.0), i_109679->v}; call(G.hash_228, undefined, t273625, uint32_t(2)); })); });
return listed({Value((a2_109681 + (std::cos(num(e_109686)) * ({ double t273628 = (0.088 + (0.008 * num(({ const Value t273627[] = {Value(3.0), i_109679->v}; call(G.hash_228, undefined, t273627, uint32_t(2)); })))); (t273628 - (0.01 * num(v_109685))); })))), Value(({ double t273631 = (b_109682 + (std::sin(num(e_109686)) * ({ double t273630 = (0.078 + (0.01 * num(({ const Value t273629[] = {Value(4.0), i_109679->v}; call(G.hash_228, undefined, t273629, uint32_t(2)); })))); (t273630 - (0.007 * num(v_109685))); }))); (t273631 + (0.008 * (num(v_109685) - 0.5))); }))});
}
// function 172135
Value w20680(const Call& c) { Globals& G = *now_; (void)c;     Value p_109745 = c[0]; 
(void)({ const Value t273770 = p_109745; ({ const Value t273771[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_5676, G.INK18_5677, Value(0.0052)}; invoke(t273770, NM(190), SITE(181441), t273771, uint32_t(7)); }); });
(void)({ const Value t273772 = p_109745; ({ const Value t273773[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_5676, TX(2671), Value(0.003)}; invoke(t273772, NM(190), SITE(181442), t273773, uint32_t(7)); }); });
(void)({ const Value t273774 = p_109745; ({ const Value t273775[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7086), Value(0.005)}; invoke(t273774, NM(198), SITE(181443), t273775, uint32_t(3)); }); });
return undefined;
}
// heap 172151
Value w20683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109749 = c[0]; 
const Value t273795 = self; needObject(t273795); Value L3_109750 = get(t273795, NM(186), SITE(181453)); Value w_109751 = get(t273795, NM(4), SITE(181454)); Value low9_109752 = get(t273795, NM(468), SITE(181455)); Value k_109753 = get(L3_109750, NM(158), SITE(181456));
if (truthy(low9_109752)) {
return listed({({ Value t273796 = element(get(L3_109750, NM(1088), SITE(181457)), 1.0); add(t273796, Value((((num(s2_109749) - 2.0) * 0.168) * num(k_109753)))); }), add(({ Value t273802 = ({ Value t273798 = get(L3_109750, NM(550), SITE(181458)); add(t273798, Value(({ double t273797 = (0.036 * num(k_109753)); (t273797 * G.F5_5682); }))); }); add(t273802, Value((0.5 * ({ double t273801 = ({ Value t273799 = get(L3_109750, NM(13), SITE(181459)); (num(t273799) - num(get(L3_109750, NM(550), SITE(181460)))); }); (t273801 - ({ double t273800 = (0.066 * num(k_109753)); (t273800 * G.F5_5682); })); })))); }), Value(4.0))});
}
bool back5_109754 = less(s2_109749, Value(3.0), 0);
return (back5_109754 ? listed({Value(({ double t273803 = (num(w_109751) * 0.585); (t273803 + (((num(s2_109749) - 1.0) * 0.16) * num(k_109753))); })), add(({ Value t273805 = get(L3_109750, NM(550), SITE(181461)); add(t273805, Value(({ double t273804 = (0.045 * num(k_109753)); (t273804 * G.F5_5682); }))); }), Value(6.0))}) : listed({Value(({ double t273806 = (num(w_109751) * 0.585); (t273806 + (((num(s2_109749) - 3.5) * 0.16) * num(k_109753))); })), ({ Value t273810 = add(({ Value t273808 = get(L3_109750, NM(550), SITE(181462)); add(t273808, Value(({ double t273807 = (0.045 * num(k_109753)); (t273807 * G.F5_5682); }))); }), Value(8.0)); add(t273810, Value(({ double t273809 = (0.078 * num(k_109753)); (t273809 * G.F5_5682); }))); })}));
}
// function 172452
Value w20738(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_109917 = c.fn->held_()[0];   
return Value((num(till2_109917) - num(get(self, NM(147), SITE(181662)))));
}
// function 172683
Value w20770(const Call& c) { (void)c;     Value p2_110042 = c[0]; 
return ({ const Value t274497 = p2_110042; ({ const Value t274498[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t274497, NM(330), SITE(181938), t274498, uint32_t(4)); }); });
}
// function 172699
Value w20777(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_110056 = num(c.fn->held_()[0]); const double H6_110057 = num(c.fn->held_()[1]); const double r_110058 = num(c.fn->held_()[2]); const Value q2_110048 = c.fn->held_()[3]; const Value tip2_110055 = c.fn->held_()[4]; const Value arm3_110049 = c.fn->held_()[5];  Value p4_110063 = c[0]; 
return ({ const Value t274536 = p4_110063; ({ const Value t274537[] = {Value((-W9_110056)), Value(0.0), Value(function(w20778, "", 1, {Value(H6_110057), Value(W9_110056), Value(r_110058), q2_110048, tip2_110055, arm3_110049, self}, 2))}; invoke(t274536, NM(447), SITE(181959), t274537, uint32_t(3)); }); });
}
// count 172838
Value w20788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t274641 = get(self, NM(107), SITE(182053)); ({ const bool t274640 = !truthy(get(self, NM(950), SITE(182052))); set(t274641, NM(2445), Value(t274640), SITE(182054)); t274640; }); });
return undefined;
}
// function 172859
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110105 = c[0]; 
(void)({ const Value t274703 = p3_110105; ({ const Value t274704[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t274703, NM(330), SITE(182096), t274704, uint32_t(4)); }); });
(void)({ const Value t274705 = p3_110105; ({ const Value t274706[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5728, Value(0.0135)}; invoke(t274705, NM(190), SITE(182097), t274706, uint32_t(7)); }); });
(void)({ const Value t274707 = p3_110105; ({ const Value t274708[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17441), Value(0.009)}; invoke(t274707, NM(190), SITE(182098), t274708, uint32_t(7)); }); });
(void)({ const Value t274709 = p3_110105; ({ const Value t274710[] = {TX(17442), ({ const Value t274711 = p3_110105; ({ const Value t274712[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17316)}), listed({Value(0.4), TX(17443)}), listed({Value(1.0), TX(17444)})}; invoke(t274711, NM(251), SITE(182099), t274712, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t274709, NM(232), SITE(182100), t274710, uint32_t(4)); }); });
(void)({ const Value t274713 = p3_110105; ({ const Value t274714[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17445), G.INK20_5728, Value(0.0014)}; invoke(t274713, NM(231), SITE(182101), t274714, uint32_t(7)); }); });
(void)({ const Value t274715 = p3_110105; ({ const Value t274716[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17320), Value(0.0)}; invoke(t274715, NM(231), SITE(182102), t274716, uint32_t(6)); }); });
return undefined;
}
// walk4 173144
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value p_110297 = c[0]; Value t_110298 = c[1]; Value who4_110299 = c[2]; Value way3_110300 = c[3]; Value t275110 = c[4]; if (t275110.undef()) t275110 = Value(object()); Value o_110301 = t275110; 
double i_110302 = 0.0;
while ((({ double t275111 = i_110302; (t275111 < (num(lengthOf(way3_110300, SITE(182346))) - 2.0)); }) && less(element(element(way3_110300, (i_110302 + 1.0)), 0.0), t_110298, 2))) {
(i_110302 = (i_110302 + 1.0));
}
const Value t275112 = listOf(listed({element(way3_110300, i_110302), element(way3_110300, (i_110302 + 1.0))})); Value a2_110303 = element(t275112, 0.0); Value b_110304 = element(t275112, 1.0); Value u_110305 = ({ const Value t275113[] = {Value(({ double t275115 = (num(t_110298) - num(element(a2_110303, 0.0))); (t275115 / Jmax(0.001, ({ Value t275114 = element(b_110304, 0.0); (num(t275114) - num(element(a2_110303, 0.0))); }))); }))}; call(G.clamp52_5751, undefined, t275113, uint32_t(1)); }); Value x_110306 = ({ const Value t275116[] = {element(a2_110303, 1.0), element(b_110304, 1.0), u_110305}; call(G.mix38_5752, undefined, t275116, uint32_t(3)); }); bool on13_110307 = ((less(u_110305, Value(0.0), 1) && less(u_110305, Value(1.0), 0)) && (std::fabs(({ Value t275117 = element(a2_110303, 1.0); (num(t275117) - num(element(b_110304, 1.0))); })) > 0.05)); Value dir_110308 = ((((std::fabs(({ Value t275120 = element(a2_110303, 1.0); (num(t275120) - num(element(b_110304, 1.0))); })) > 0.05) && (on13_110307 || less(u_110305, Value(1.0), 3))) && !truthy(({ const bool t275121 = less(u_110305, Value(1.0), 3); !t275121 ? Value(t275121) : get(o_110301, NM(139), SITE(182348)); }))) ? Value(Jsign(({ Value t275118 = element(b_110304, 1.0); (num(t275118) - num(element(a2_110303, 1.0))); }))) : ({ const Value t275119 = get(o_110301, NM(139), SITE(182347)); truthy(t275119) ? t275119 : Value(1.0); }));
(void)({ const Value t275122[] = {p_110297, x_110306, who4_110299, ({ Obj* t275123 = object(4); t275123->put(NM(147), t_110298); copyInto(t275123, o_110301); t275123->put(NM(139), dir_110308); copyInto(t275123, (on13_110307 ? made(SHAPE(2780), {Value(((num(x_110306) * 4.8) * num(dir_110308))), Value((truthy(get(o_110301, NM(57), SITE(182349))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t275123}; })}; call(G.man2_5760, undefined, t275122, uint32_t(4)); });
return x_110306;
}
// back 173698
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value p_110619 = c[0]; Value w_110620 = c[1]; Value h4_110621 = c[2]; 
return ({ const Value t275843[] = {p_110619, w_110620, Value(0.6), Value(2.1)}; call(G.counter_5778, undefined, t275843, uint32_t(4)); });
}
// function 174468
Value w21043(const Call& c) { (void)c;     Value q2_110948 = c[0]; 
return element(q2_110948, 1.0);
}
// ridge8 174830
Value f21067(double n3_111047, double hi_111048, Value c3_111049, double k_111050, Value y_111043, Value w_111042, Value p_111041) { Globals& G = *now_; 
Value l_111051 = listed({listed({Value((-0.2)), Value((num(y_111043) - 0.3))})});
{ double i_111052 = 0.0;
for (; (i_111052 <= n3_111047); (i_111052 = (i_111052 + 1.0))) {
(void)({ const Value t277027 = l_111051; ({ const Value t277028[] = {listed({Value((({ double t277029 = (i_111052 / n3_111047); (t277029 * num(add(w_111042, Value(0.4)))); }) - 0.2)), add(y_111043, Value((hi_111048 * (0.35 + (0.65 * num(({ const Value t277030[] = {Value(k_111050), Value(i_111052)}; call(G.hash_228, undefined, t277030, uint32_t(2)); })))))))})}; invoke(t277027, NM(2), SITE(183187), t277028, uint32_t(1)); }); });
} }
(void)({ const Value t277031 = l_111051; ({ const Value t277032[] = {listed({add(w_111042, Value(0.2)), Value((num(y_111043) - 0.3))})}; invoke(t277031, NM(2), SITE(183188), t277032, uint32_t(1)); }); });
(void)({ const Value t277033 = p_111041; ({ const Value t277034[] = {l_111051, c3_111049, Value(0.0)}; invoke(t277033, NM(236), SITE(183189), t277034, uint32_t(3)); }); });
return undefined;
}
// function 175412
Value w21170(const Call& c) { Globals& G = *now_; (void)c;     Value p_111383 = c[0]; Value t_111384 = c[1]; 
double u_111385 = (Jmod(num(t_111384), 9.0) / 1.1);
if ((u_111385 < 1.0)) {
(void)({ const Value t277926[] = {p_111383, made(SHAPE(1085), {Value(6.0), Value(2.0)}), ({ const Value t277927[] = {Value((-3.0)), Value(9.0), Value(u_111385)}; call(G.mix39_5807, undefined, t277927, uint32_t(3)); }), Value(1.0), made(SHAPE(1087), {Value((num(t_111384) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5764, undefined, t277926, uint32_t(6)); });
}
return undefined;
}
// mick 175451
Value w21180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277961[] = {Value(false)}; call(G.SHED_5837, undefined, t277961, uint32_t(1)); });
}
// function 175585
Value w21201(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111449 = c[0]; 
(void)({ const Value t278165 = p2_111449; ({ const Value t278166[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17956), G.INK22_5805, Value(0.02)}; invoke(t278165, NM(152), SITE(183706), t278166, uint32_t(7)); }); });
(void)({ const Value t278167 = p2_111449; ({ const Value t278168[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17957)}; invoke(t278167, NM(152), SITE(183707), t278168, uint32_t(5)); }); });
(void)({ const Value t278169 = p2_111449; ({ const Value t278170[] = {Value(0.02), Value(0.45), Value(function(w21202, "", 1, {}, 2))}; invoke(t278169, NM(447), SITE(183708), t278170, uint32_t(3)); }); });
return undefined;
}
// back 175632
Value w21210(const Call& c) { Globals& G = *now_; (void)c;     Value p_111468 = c[0]; Value w_111469 = c[1]; Value h4_111470 = c[2]; 
(void)({ const Value t278226[] = {p_111468, w_111469, h4_111470, ({ Obj* t278227 = object(4); copyInto(t278227, G.NIGHTFIELD_5847); t278227->put(NM(2356), Value(4.4)); t278227->put(NM(2357), Value(0.5)); t278227->put(NM(148), listed({Value(10.0), Value(0.0)})); Value{t278227}; })}; call(G.strip3_5842, undefined, t278226, uint32_t(4)); });
(void)({ const Value t278228[] = {p_111468, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5823, undefined, t278228, uint32_t(4)); });
return undefined;
}
// outside 175669
Value w21219(const Call& c) { (void)c;     Value q2_111485 = c[0]; 
return made(SHAPE(2851), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4634), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1182), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17965), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w21220, "back", 3, {}, 2)), Value(function(w21221, "live", 3, {}, 2))});
}
// function 176321
Value w21331(const Call& c) { Globals& G = *now_; (void)c;     Value p_111817 = c[0]; Value w_111818 = c[1]; Value h4_111819 = c[2]; Value q3_111820 = c[3]; 
bool out10_111821 = less(({ Value t279142; t279142 = ({ const Value t279143 = get(q3_111820, NM(232), SITE(184143)); if (t279143.none()) goto L279141; get(t279143, NM(140), SITE(184144)); }); L279141: t279142; }), Value(20.0), 1);
(void)({ const Value t279144 = p_111817; ({ const Value t279145[] = {Value((-0.1)), Value((-0.1)), add(w_111818, Value(0.2)), add(h4_111819, Value(0.2)), TX(18112), Value(0.0)}; invoke(t279144, NM(152), SITE(184145), t279145, uint32_t(6)); }); });
(void)({ const Value t279146 = p_111817; ({ const Value t279147[] = {Value((-0.1)), Value((-0.1)), add(w_111818, Value(0.2)), Value((num(h4_111819) * 0.2)), ({ const Value t279148 = p_111817; ({ const Value t279149[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_111819) * 0.14)), listed({Value(0.0), TX(18113)}), listed({Value(1.0), TX(18114)})}; invoke(t279148, NM(251), SITE(184146), t279149, uint32_t(6)); }); }), Value(0.0)}; invoke(t279146, NM(152), SITE(184147), t279147, uint32_t(6)); }); });
(void)({ const Value t279150 = p_111817; ({ const Value t279151[] = {listed({listed({Value(0.06), Value((num(h4_111819) * 0.14))}), listed({Value(0.98), Value((num(h4_111819) * 0.14))}), listed({Value(0.98), Value((num(h4_111819) * 0.92))}), listed({Value(0.3), Value((num(h4_111819) * 0.92))})}), ({ const Value t279152 = p_111817; ({ const Value t279153[] = {Value(0.0), Value((num(h4_111819) * 0.14)), Value(0.6), h4_111819, listed({Value(0.0), TX(18115)}), listed({Value(0.6), TX(18116)}), listed({Value(1.0), TX(18117)})}; invoke(t279152, NM(251), SITE(184148), t279153, uint32_t(7)); }); }), G.INK22_5805, Value(0.008)}; invoke(t279150, NM(236), SITE(184149), t279151, uint32_t(4)); }); });
(void)({ const Value t279154 = p_111817; ({ const Value t279155[] = {listed({listed({Value(0.4), Value((num(h4_111819) * 0.16))}), listed({Value(0.55), Value((num(h4_111819) * 0.16))}), listed({Value(0.72), Value((num(h4_111819) * 0.9))}), listed({Value(0.57), Value((num(h4_111819) * 0.9))})}), TX(18118), Value(0.0)}; invoke(t279154, NM(236), SITE(184150), t279155, uint32_t(3)); }); });
(void)({ const Value t279156 = p_111817; ({ const Value t279157[] = {listed({listed({Value(0.0), Value((num(h4_111819) * 0.13))}), listed({Value(1.1), Value((num(h4_111819) * 0.13))}), listed({Value(1.1), Value((num(h4_111819) * 0.16))}), listed({Value(0.0), Value((num(h4_111819) * 0.16))})}), TX(257), Value(0.0)}; invoke(t279156, NM(236), SITE(184151), t279157, uint32_t(3)); }); });
for (Walk t279158(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t279158.next();) { const Value t279159 = listOf(t279158.now()); Value d_111822 = element(t279159, 0.0); Value al_111823 = element(t279159, 1.0);
(void)({ const Value t279160 = p_111817; ({ const Value t279161[] = {TX(17820), add(Value(0.56), d_111822), add(Value(((num(h4_111819) * 0.5) - 0.06)), d_111822), Value(0.25), glue({TX(18119), al_111823, TX(21)}), TX(11), Value(500.0)}; invoke(t279160, NM(147), SITE(184152), t279161, uint32_t(7)); }); });
}
{ double i_111824 = 0.0;
for (; (i_111824 < 70.0); (i_111824 = (i_111824 + 1.0))) {
(void)({ const Value t279163 = p_111817; ({ const Value t279164[] = {Value((0.36 + (0.42 * num(({ const Value t279165[] = {Value(i_111824), Value(1.0)}; call(G.hash_228, undefined, t279165, uint32_t(2)); }))))), Value(({ double t279167 = ((num(h4_111819) * 0.5) - 0.08); (t279167 + (0.22 * num(({ const Value t279166[] = {Value(i_111824), Value(2.0)}; call(G.hash_228, undefined, t279166, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18120), Value(0.0)}; invoke(t279163, NM(152), SITE(184153), t279164, uint32_t(6)); }); });
} }
{ double i_111825 = 0.0;
for (; (i_111825 < 14.0); (i_111825 = (i_111825 + 1.0))) {
(void)({ const Value t279169 = p_111817; ({ const Value t279170[] = {Value((0.38 + (0.36 * num(({ const Value t279171[] = {Value(i_111825), Value(7.0)}; call(G.hash_228, undefined, t279171, uint32_t(2)); }))))), Value(({ double t279173 = ((num(h4_111819) * 0.5) - 0.08); (t279173 - (0.08 * num(({ const Value t279172[] = {Value(i_111825), Value(8.0)}; call(G.hash_228, undefined, t279172, uint32_t(2)); })))); })), Value(0.0022), TX(18121), Value(0.0)}; invoke(t279169, NM(137), SITE(184154), t279170, uint32_t(5)); }); });
} }
if (out10_111821) {
{
(void)({ const Value t279174 = p_111817; ({ const Value t279175[] = {Value(0.72), Value((num(h4_111819) * 0.02)), Value(0.16), Value(0.05), TX(1712), G.INK22_5805, Value(0.02)}; invoke(t279174, NM(152), SITE(184155), t279175, uint32_t(7)); }); });
(void)({ const Value t279176 = p_111817; ({ const Value t279177[] = {Value(0.8), Value(((num(h4_111819) * 0.02) + 0.025)), Value(0.014), TX(257)}; invoke(t279176, NM(137), SITE(184156), t279177, uint32_t(4)); }); });
}
}
return undefined;
}
// live 176523
Value w21375(const Call& c) { Globals& G = *now_; (void)c;     Value p_111960 = c[0]; Value t_111961 = c[1]; Value q3_111962 = c[2]; 
double y_111963 = (num(get(q3_111962, NM(215), SITE(184301))) * 0.44);
(void)({ const Value t279489 = p_111960; ({ const Value t279490[] = {Value((-0.1)), Value(y_111963), Value(function(w21376, "", 1, {}, 2)), Value(0.02)}; invoke(t279489, NM(447), SITE(184302), t279490, uint32_t(4)); }); });
(void)({ const Value t279491 = p_111960; ({ const Value t279492[] = {listed({listed({Value(0.4), Value((y_111963 + 0.07))}), listed({Value(0.405), Value((num(get(q3_111962, NM(215), SITE(184303))) * 0.7))})}), TX(4066), Value(0.012)}; invoke(t279491, NM(198), SITE(184304), t279492, uint32_t(3)); }); });
(void)f6293(p_111960, TX(4753), Value(0.14), Value((y_111963 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5857, NM(2049), SITE(184305)));
(void)({ const Value t279493 = p_111960; ({ const Value t279494[] = {listed({listed({Value((-0.1)), Value((y_111963 - 0.32))}), listed({Value(0.12), Value((y_111963 - 0.19))}), listed({Value(0.1), Value((y_111963 - 0.1))}), listed({Value((-0.1)), Value((y_111963 - 0.16))})}), TX(4732), G.INK22_5805, Value(0.003)}; invoke(t279493, NM(236), SITE(184306), t279494, uint32_t(4)); }); });
(void)f6293(p_111960, TX(4753), Value(0.62), Value((y_111963 + 0.24)), Value(0.64), 1.0, ({ Obj* t279495 = object(2); copyInto(t279495, get(G.CUFF_5857, NM(2049), SITE(184307))); t279495->put(NM(139), Value((-1.0))); Value{t279495}; }));
(void)({ const Value t279496 = p_111960; ({ const Value t279497[] = {Value(0.415), Value(((num(get(q3_111962, NM(215), SITE(184308))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4066), G.INK22_5805, Value(0.002), Value(0.001)}; invoke(t279496, NM(152), SITE(184309), t279497, uint32_t(8)); }); });
(void)({ const Value t279498[] = {p_111960, t_111961, Value(0.9), get(q3_111962, NM(215), SITE(184310)), Value(26.0)}; call(G.drops_5827, undefined, t279498, uint32_t(5)); });
return undefined;
}
// twohold 176780
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112117 = c[0]; 
return ({ const Value t279888[] = {Value(2.1), Value(0.0), Value(function(w21427, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17999), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21429, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279888, uint32_t(4)); });
}
// function 176815
Value w21437(const Call& c) { Globals& G = *now_; (void)c;   const Value u_112152 = c.fn->held_()[0];  Value p2_112153 = c[0]; 
(void)({ const Value t279942 = p2_112153; ({ const Value t279943[] = {Value(((-0.085) + (0.05 * num(u_112152)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18144), G.INK22_5805, Value(0.002), Value(0.0018)}; invoke(t279942, NM(152), SITE(184510), t279943, uint32_t(8)); }); });
(void)({ const Value t279944 = p2_112153; ({ const Value t279945[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_112152)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_112152)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_112152)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_112152)))), Value((-0.018))})}), TX(18239), G.INK22_5805, Value(0.0014)}; invoke(t279944, NM(236), SITE(184511), t279945, uint32_t(4)); }); });
(void)({ const Value t279946 = p2_112153; ({ const Value t279947[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_112152)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_112152)))), Value(0.02)})}), TX(18240), Value(0.004)}; invoke(t279946, NM(198), SITE(184512), t279947, uint32_t(3)); }); });
(void)({ const Value t279948 = p2_112153; ({ const Value t279949[] = {Value((0.008 + (0.05 * num(u_112152)))), Value(0.006), Value(function(w21438, "", 1, {}, 2)), Value(0.12)}; invoke(t279948, NM(447), SITE(184513), t279949, uint32_t(4)); }); });
(void)({ const Value t279950 = p2_112153; ({ const Value t279951[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17852), G.INK22_5805, Value(0.003), Value(0.002)}; invoke(t279950, NM(152), SITE(184514), t279951, uint32_t(8)); }); });
(void)({ const Value t279952 = p2_112153; ({ const Value t279953[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17770), G.INK22_5805, Value(0.002), Value(0.001)}; invoke(t279952, NM(152), SITE(184515), t279953, uint32_t(8)); }); });
(void)({ const Value t279954 = p2_112153; ({ const Value t279955[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17852), Value(0.0)}; invoke(t279954, NM(236), SITE(184516), t279955, uint32_t(3)); }); });
return undefined;
}
// pits 177914
Value w21644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112609 = c[0]; 
Value e_112610 = get(get(self, NM(77), SITE(186326)), NM(2098), SITE(186327)); Value out10_112611 = listed({({ const Value t281743 = self; invoke(t281743, NM(2136), SITE(186328), nullptr, uint32_t(0)); })}); Value main_112612 = ({ const Value t281748 = ({ const Value t281746 = ({ const Value t281744 = get(v_112609, NM(2019), SITE(186329)); ({ const Value t281745[] = {Value(function(w21645, "", 1, {}, 2))}; invoke(t281744, NM(52), SITE(186330), t281745, uint32_t(1)); }); }); ({ const Value t281747[] = {Value(function(w21646, "", 1, {}, 2))}; invoke(t281746, NM(490), SITE(186331), t281747, uint32_t(1)); }); }); ({ const Value t281749[] = {Value(function(w21647, "", 1, {}, 2))}; invoke(t281748, NM(370), SITE(186332), t281749, uint32_t(1)); }); });
if (truthy(get(v_112609, NM(37), SITE(186333)))) {
(void)({ const Value t281750 = out10_112611; ({ const Value t281751[] = {glue({TX(18414), ({ const Value t281752[] = {get(v_112609, NM(37), SITE(186334))}; call(G.h3_5881, undefined, t281752, uint32_t(1)); }), TX(2695)})}; invoke(t281750, NM(2), SITE(186335), t281751, uint32_t(1)); }); });
}
Value say6_112613 = (truthy(({ const Value t281755 = ({ const Value t281753 = listed({TX(3377), TX(3386), TX(3387)}); ({ const Value t281754[] = {get(e_112610, NM(1807), SITE(186338))}; invoke(t281753, NM(292), SITE(186339), t281754, uint32_t(1)); }); }); truthy(t281755) ? t281755 : get(e_112610, NM(2177), SITE(186340)); })) ? get(e_112610, NM(2177), SITE(186336)) : get(e_112610, NM(2176), SITE(186337)));
if (truthy(({ const Value t281756 = say6_112613; !truthy(t281756) ? t281756 : get(e_112610, NM(2163), SITE(186341)); }))) {
{
(void)({ const Value t281757 = out10_112611; ({ const Value t281758[] = {({ const Value t281759 = self; ({ const Value t281760[] = {get(e_112610, NM(2163), SITE(186342)), say6_112613}; invoke(t281759, NM(222), SITE(186343), t281760, uint32_t(2)); }); })}; invoke(t281757, NM(2), SITE(186344), t281758, uint32_t(1)); }); });
(void)({ Value t281762; t281762 = ({ const Value t281763 = get(get(self, NM(3602), SITE(186345)), NM(2220), SITE(186346)); if (t281763.none()) goto L281761; ({ const Value t281764[] = {TX(6818), get(e_112610, NM(2163), SITE(186347)), say6_112613}; invoke(t281763, NM(1142), SITE(186348), t281764, uint32_t(3)); }); }); L281761: t281762; });
}
}
(void)({ const Value t281765 = out10_112611; ({ const Value t281766[] = {({ const Value t281767 = self; ({ const Value t281768[] = {({ const Value t281769 = get(v_112609, NM(1897), SITE(186349)); ({ const Value t281770[] = {Value(function(w21648, "", 1, {}, 2))}; invoke(t281769, NM(52), SITE(186350), t281770, uint32_t(1)); }); })}; invoke(t281767, NM(1897), SITE(186351), t281768, uint32_t(1)); }); })}; invoke(t281765, NM(2), SITE(186352), t281766, uint32_t(1)); }); });
if (truthy(({ const Value t281771 = listed({TX(3377), TX(3386), TX(3387)}); ({ const Value t281772[] = {get(e_112610, NM(1807), SITE(186353))}; invoke(t281771, NM(292), SITE(186354), t281772, uint32_t(1)); }); }))) {
{
Value l_112620 = get(element(get(v_112609, NM(2019), SITE(186355)), 0.0), NM(2016), SITE(186356)); Value m3_112621 = ({ const Value t281775 = ({ const Value t281773 = l_112620; ({ const Value t281774[] = {Value(function(w21649, "", 1, {}, 2))}; invoke(t281773, NM(370), SITE(186357), t281774, uint32_t(1)); }); }); truthy(t281775) ? t281775 : element(l_112620, 0.0); }); Value o_112622 = ({ const Value t281776 = l_112620; ({ const Value t281777[] = {Value(function(w21650, "", 1, {m3_112621}, 2))}; invoke(t281776, NM(52), SITE(186358), t281777, uint32_t(1)); }); });
return made(SHAPE(2942), {get(v_112609, NM(2002), SITE(186359)), get(e_112610, NM(64), SITE(186360)), ({ const Value t281778 = out10_112611; ({ const Value t281779[] = {TX(2)}; invoke(t281778, NM(17), SITE(186361), t281779, uint32_t(1)); }); }), ({ Value t281788 = ({ const Value t281782 = ({ const Value t281780 = o_112622; ({ const Value t281781[] = {Value(function(w21651, "", 1, {self}, 2))}; invoke(t281780, NM(16), SITE(186362), t281781, uint32_t(1)); }); }); ({ const Value t281783[] = {TX(2)}; invoke(t281782, NM(17), SITE(186363), t281783, uint32_t(1)); }); }); add(t281788, ({ const Value t281784 = self; ({ const Value t281785[] = {m3_112621, ((equal(element(get(m3_112621, NM(949), SITE(186365)), 0.0), TX(3379)) && !truthy(({ const Value t281786 = regex(TX(1), ""); ({ const Value t281787[] = {get(m3_112621, NM(495), SITE(186366))}; invoke(t281786, NM(225), SITE(186367), t281787, uint32_t(1)); }); }))) ? TX(2) : get(m3_112621, NM(495), SITE(186364)))}; invoke(t281784, NM(2025), SITE(186368), t281785, uint32_t(2)); }); })); })});
}
}
Value foot8_112614 = TX(2);
Value home2_112615 = ({ const Value t281791 = ({ const Value t281789 = get(v_112609, NM(2019), SITE(186369)); ({ const Value t281790[] = {Value(function(w21652, "", 1, {}, 2))}; invoke(t281789, NM(490), SITE(186370), t281790, uint32_t(1)); }); }); ({ const Value t281792[] = {Value(function(w21653, "", 1, {}, 2))}; invoke(t281791, NM(370), SITE(186371), t281792, uint32_t(1)); }); });
for (Walk t281793(get(v_112609, NM(2019), SITE(186372))); t281793.next();) { Value g_112628 = t281793.now();
{
if (truthy(get(g_112628, NM(2117), SITE(186373)))) {
{
(void)({ const Value t281795 = self; Value t281794 = get(t281795, NM(2117), SITE(186374)); if (t281794.none()) { t281794 = ({ const Value t281799 = get(({ const Value t281798 = ({ const Value t281796 = get(g_112628, NM(2016), SITE(186376)); ({ const Value t281797[] = {Value(function(w21654, "", 1, {}, 2))}; invoke(t281796, NM(370), SITE(186377), t281797, uint32_t(1)); }); }); truthy(t281798) ? t281798 : Value(object()); }), NM(2117), SITE(186378)); !t281799.none() ? t281799 : get(get(g_112628, NM(2117), SITE(186379)), NM(515), SITE(186380)); }); set(t281795, NM(2117), t281794, SITE(186375)); } t281794; });
Value q2_112630 = get(self, NM(2117), SITE(186381)); Value near13_112631 = ({ const Value t281800 = get(g_112628, NM(2016), SITE(186382)); ({ const Value t281801[] = {Value(function(w21655, "", 2, {q2_112630}, 2))}; invoke(t281800, NM(459), SITE(186383), t281801, uint32_t(1)); }); });
(void)({ const Value t281802 = out10_112611; ({ const Value t281803[] = {glue({TX(18430), get(g_112628, NM(126), SITE(186384)), TX(18395), ({ const Value t281804[] = {get(g_112628, NM(37), SITE(186385))}; call(G.h3_5881, undefined, t281804, uint32_t(1)); }), TX(18431), ({ const Value t281805 = q2_112630; ({ const Value t281806[] = {Value(2.0)}; invoke(t281805, NM(189), SITE(186386), t281806, uint32_t(1)); }); }), TX(18432), ({ const Value t281809 = ({ const Value t281807 = get(g_112628, NM(2016), SITE(186387)); ({ const Value t281808[] = {Value(function(w21656, "", 1, {q2_112630}, 2))}; invoke(t281807, NM(16), SITE(186388), t281808, uint32_t(1)); }); }); ({ const Value t281810[] = {TX(2)}; invoke(t281809, NM(17), SITE(186389), t281810, uint32_t(1)); }); }), TX(18433), ({ const Value t281811[] = {get(near13_112631, NM(495), SITE(186390))}; call(G.h3_5881, undefined, t281811, uint32_t(1)); }), TX(18434)})}; invoke(t281802, NM(2), SITE(186391), t281803, uint32_t(1)); }); });
(void)(foot8_112614 = glue({TX(18435), (truthy(main_112612) ? TX(18436) : TX(4831)), TX(18437), ({ const Value t281812 = q2_112630; ({ const Value t281813[] = {Value(2.0)}; invoke(t281812, NM(189), SITE(186392), t281813, uint32_t(1)); }); }), TX(15734), get(g_112628, NM(126), SITE(186393)), TX(14037), (truthy(main_112612) ? ({ const Value t281814 = self; ({ const Value t281815[] = {main_112612, TX(18438)}; invoke(t281814, NM(2025), SITE(186394), t281815, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_112628, NM(135), SITE(186395)), null)) {
{
(void)({ const Value t281816 = out10_112611; ({ const Value t281817[] = {glue({TX(18439), ({ const Value t281818[] = {g_112628}; call(G.pic2_5874, undefined, t281818, uint32_t(1)); }), TX(18440), ({ const Value t281819[] = {get(g_112628, NM(2002), SITE(186396))}; call(G.h3_5881, undefined, t281819, uint32_t(1)); }), TX(18395), ({ const Value t281820[] = {get(g_112628, NM(37), SITE(186397))}; call(G.h3_5881, undefined, t281820, uint32_t(1)); }), TX(18434)})}; invoke(t281816, NM(2), SITE(186398), t281817, uint32_t(1)); }); });
continue;
}
}
Value l_112629 = ({ const Value t281821 = get(g_112628, NM(2016), SITE(186399)); ({ const Value t281822[] = {Value(function(w21657, "", 1, {main_112612, home2_112615}, 2))}; invoke(t281821, NM(52), SITE(186400), t281822, uint32_t(1)); }); });
if (truthy(get(g_112628, NM(2180), SITE(186401)))) {
{
(void)({ const Value t281823 = out10_112611; ({ const Value t281824[] = {({ const Value t281825 = self; ({ const Value t281826[] = {TX(2777), TX(18441), TX(2), TX(2), Value(function(w21658, "", 0, {l_112629, self}, 2))}; invoke(t281825, NM(4129), SITE(186402), t281826, uint32_t(5)); }); })}; invoke(t281823, NM(2), SITE(186403), t281824, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t281832 = get(g_112628, NM(2002), SITE(186404)); !truthy(t281832) ? t281832 : ({ const Value t281831 = lengthOf(l_112629, SITE(186405)); truthy(t281831) ? t281831 : ({ const Value t281830 = ({ const Value t281829 = get(g_112628, NM(37), SITE(186406)); !truthy(t281829) ? t281829 : ({ const Value t281827 = get(g_112628, NM(2016), SITE(186407)); ({ const Value t281828[] = {main_112612}; invoke(t281827, NM(292), SITE(186408), t281828, uint32_t(1)); }); }); }); !truthy(t281830) ? t281830 : Value(less(lengthOf(get(v_112609, NM(2019), SITE(186409)), SITE(186410)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t281833 = out10_112611; ({ const Value t281834[] = {({ const Value t281835 = self; ({ const Value t281836[] = {g_112628, l_112629}; invoke(t281835, NM(107), SITE(186411), t281836, uint32_t(2)); }); })}; invoke(t281833, NM(2), SITE(186412), t281834, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t281837 = !truthy(foot8_112614); !t281837 ? Value(t281837) : main_112612; }))) {
(void)(foot8_112614 = ({ const Value t281838 = self; ({ const Value t281839[] = {main_112612}; invoke(t281838, NM(2025), SITE(186413), t281839, uint32_t(1)); }); }));
}
return made(SHAPE(2942), {get(v_112609, NM(2002), SITE(186414)), ({ const Value t281840[] = {get(self, NM(77), SITE(186415))}; call(G.dayOf3_5186, undefined, t281840, uint32_t(1)); }), ({ Value t281845 = ({ const Value t281841 = out10_112611; ({ const Value t281842[] = {TX(2)}; invoke(t281841, NM(17), SITE(186416), t281842, uint32_t(1)); }); }); add(t281845, (truthy(home2_112615) ? glue({TX(18384), ({ const Value t281843 = self; ({ const Value t281844[] = {home2_112615}; invoke(t281843, NM(1404), SITE(186417), t281844, uint32_t(1)); }); }), TX(2740)}) : TX(2))); }), foot8_112614});
}
// function 177924
Value w21649(const Call& c) { (void)c;     Value c2_112623 = c[0]; 
return get(c2_112623, NM(2025), SITE(186421));
}
// line 177951
Value w21660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112638 = c[0]; 
Value r_112639 = get(v_112638, NM(351), SITE(186440)); Value t_112640 = get(r_112639, NM(2046), SITE(186441)); Value me_112641 = get(get(r_112639, NM(957), SITE(186442)), NM(135), SITE(186443)); Value side7_112642 = Value(function(w21661, "side7", 5, {r_112639}, 2));
double lead_112643 = (truthy(t_112640) ? ({ Value t281866 = get(get(r_112639, NM(881), SITE(186444)), NM(2122), SITE(186445)); (num(t281866) - num(get(get(r_112639, NM(881), SITE(186446)), NM(2046), SITE(186447)))); }) : 0.0);
bool help_112645 = (!truthy(t_112640) && !truthy(({ const Value t281867 = self; invoke(t281867, NM(1940), SITE(186448), nullptr, uint32_t(0)); })));
return made(SHAPE(2942), {(truthy(t_112640) ? TX(16055) : (help_112645 ? TX(18444) : TX(16083))), get(get(get(self, NM(77), SITE(186449)), NM(2098), SITE(186450)), NM(64), SITE(186451)), glue({(help_112645 ? TX(2) : ({ const Value t281868 = self; invoke(t281868, NM(2136), SITE(186452), nullptr, uint32_t(0)); })), (truthy(t_112640) ? glue({TX(18445), ({ const Value t281869[] = {get(r_112639, NM(957), SITE(186453)), TX(3084), get(r_112639, NM(2117), SITE(186454)), ((lead_112643 > 0.0) ? glue({TX(18446), ({ const Value t281870 = Value(lead_112643); ({ const Value t281871[] = {Value(2.0)}; invoke(t281870, NM(189), SITE(186455), t281871, uint32_t(1)); }); }), TX(18447)}) : ((lead_112643 < 0.0) ? glue({TX(18448), ({ const Value t281872 = Value((-lead_112643)); ({ const Value t281873[] = {Value(2.0)}; invoke(t281872, NM(189), SITE(186456), t281873, uint32_t(1)); }); }), TX(18449)}) : TX(18450))), get(get(r_112639, NM(957), SITE(186457)), NM(64), SITE(186458))}; call(side7_112642, undefined, t281869, uint32_t(5)); }), ({ const Value t281874[] = {made(SHAPE(2944), {get(t_112640, NM(135), SITE(186459)), get(t_112640, NM(64), SITE(186460))}), get(t_112640, NM(64), SITE(186461)), get(t_112640, NM(2117), SITE(186462)), ({ Value t281875 = get(get(r_112639, NM(881), SITE(186463)), NM(2046), SITE(186464)); f21662(t281875, get(get(r_112639, NM(881), SITE(186465)), NM(2122), SITE(186466)), lead_112643); }), ({ const Value t281876[] = {get(t_112640, NM(135), SITE(186467))}; call(G.carName_4958, undefined, t281876, uint32_t(1)); })}; call(side7_112642, undefined, t281874, uint32_t(5)); }), TX(2740)}) : (help_112645 ? glue({TX(18451), ({ const Value t281877[] = {get(r_112639, NM(957), SITE(186468))}; call(G.pic2_5874, undefined, t281877, uint32_t(1)); }), TX(2740), ({ const Value t281878 = self; ({ const Value t281879[] = {r_112639}; invoke(t281878, NM(656), SITE(186469), t281879, uint32_t(1)); }); }), TX(18414), ({ const Value t281880[] = {({ const Value t281881[] = {get(self, NM(77), SITE(186470)), r_112639}; call(G.briefing_5194, undefined, t281881, uint32_t(2)); })}; call(G.h3_5881, undefined, t281880, uint32_t(1)); }), TX(18434)}) : glue({TX(18452), ({ const Value t281882[] = {get(r_112639, NM(957), SITE(186471))}; call(G.pic2_5874, undefined, t281882, uint32_t(1)); }), TX(2740)}))), (help_112645 ? TX(2) : glue({TX(18414), ({ const Value t281883[] = {({ const Value t281884[] = {get(self, NM(77), SITE(186472)), r_112639}; call(G.briefing_5194, undefined, t281884, uint32_t(2)); })}; call(G.h3_5881, undefined, t281883, uint32_t(1)); }), TX(2695)})), (truthy(t_112640) ? ({ const Value t281885 = self; invoke(t281885, NM(2443), SITE(186473), nullptr, uint32_t(0)); }) : TX(2))}), TX(18453)});
}
// function 178225
Value w21747(const Call& c) { (void)c;     Value t_112830 = c[0]; 
return ({ Obj* t282444 = object(2); copyInto(t282444, t_112830); t282444->put(NM(936), Value(double(equal(get(t_112830, NM(936), SITE(187004)), Value(1.0))))); Value{t282444}; });
}
// live2 179213
Value w21833(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5921, NM(2383), SITE(187696)), NM(818), SITE(187697))));
}
// function 179894
Value w21955(const Call& c) { (void)c;     Value c2_113059 = c[0]; 
return glue({TX(13951), ({ const Value t283644 = c2_113059; ({ const Value t283645[] = {Value(0.0)}; invoke(t283644, NM(166), SITE(188195), t283645, uint32_t(1)); }); }), TX(1441)});
}
// level 179903
Value w21961(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18784), ({ const Value t283688 = ({ const Value t283686 = G.LEVELS3_4304; ({ const Value t283687[] = {Value(function(w21962, "", 2, {}, 2))}; invoke(t283686, NM(16), SITE(188246), t283687, uint32_t(1)); }); }); ({ const Value t283689[] = {TX(2)}; invoke(t283688, NM(17), SITE(188247), t283689, uint32_t(1)); }); }), TX(2740), (truthy(lengthOf(({ const Value t283691[] = {get(G.S36_5921, NM(438), SITE(188251)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.changed_4305, undefined, t283691, uint32_t(2)); }), SITE(188252))) ? glue({TX(18785), get(G.S36_5921, NM(438), SITE(188248)), TX(18786), get(({ Value t283690 = G.LEVELS3_4304; element(t283690, get(G.S36_5921, NM(438), SITE(188249))); }), NM(64), SITE(188250)), TX(18787)}) : TX(2)), TX(18788)});
}
// way2 179956
Value w21995(const Call& c) { Globals& G = *now_; (void)c;     Value w_113120 = c[0]; 
return glue({TX(18989), w_113120, TX(18990), element(G.TURN2_6147, w_113120), TX(18991)});
}
// function 180169
Value w22052(const Call& c) { Globals& G = *now_; (void)c;   const Value b_113176 = c.fn->held_()[0];  Value t_113192 = c[0]; 
if (truthy(({ const Value t284371 = G.drivers_4664; ({ const Value t284372[] = {t_113192}; invoke(t284371, NM(4151), SITE(188839), t284372, uint32_t(1)); }); }))) {
(void)({ const Value t284373 = global(NM(2636), SITE(188840)); invoke(t284373, NM(4134), SITE(188841), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t284374 = TX(19102); set(b_113176, NM(2373), t284374, SITE(188842)); t284374; });
}
return undefined;
}
// function 180283
Value w22056(const Call& c) { Globals& G = *now_; (void)c;     Value e_113198 = c[0]; 
if ((equal(get(get(e_113198, NM(3624), SITE(188847)), NM(49), SITE(188848)), TX(19103)) && !truthy(get(get(e_113198, NM(3624), SITE(188849)), NM(515), SITE(188850))))) {
{
(void)({ Value t284380 = get(e_113198, NM(3624), SITE(188856)); ({ const Value t284379 = (truthy(({ const Value t284377 = regex(TX(18773), ""); ({ const Value t284378[] = {get(get(G.drivers_4664, NM(966), SITE(188853)), NM(64), SITE(188854))}; invoke(t284377, NM(225), SITE(188855), t284378, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4664, NM(966), SITE(188851)), NM(64), SITE(188852))); set(t284380, NM(515), t284379, SITE(188857)); t284379; }); });
(void)({ Value t284382 = get(e_113198, NM(3624), SITE(188860)); ({ const Value t284381 = get(get(G.drivers_4664, NM(966), SITE(188858)), NM(64), SITE(188859)); set(t284382, NM(4152), t284381, SITE(188861)); t284381; }); });
}
}
return undefined;
}
// hear 180511
Value w22096(const Call& c) { Globals& G = *now_; (void)c;     Value car3_113222 = c[0]; Value broke_113223 = c[1]; 
return ({ const Value t284457 = G.runs4_6175; ({ const Value t284458[] = {car3_113222, broke_113223}; invoke(t284457, NM(2032), SITE(188950), t284458, uint32_t(2)); }); });
}
// still11 180626
Value w22126(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5902, NM(966), SITE(189042)), NM(1891), SITE(189043)), Value(3.0), 0) && !((equal(get(G.S36_5921, NM(1047), SITE(189044)), TX(38)) && less(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 180658
Value w22141(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6076, undefined, nullptr, uint32_t(0));
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f67, "trains.js:18 metroAt"},
{(const void*)w115, "mould.js:23 function"},
{(const void*)f180, "waterface.js:25 ruffle"},
{(const void*)f276, "window.js:21 man4"},
{(const void*)f305, "germanyland.js:152 r"}, {(const void*)w305, "germanyland.js:152 r"},
{(const void*)w664, "figure.js:215 drum"},
{(const void*)w665, "figure.js:215 box"},
{(const void*)f701, "fauna.js:194 hump2"},
{(const void*)w743, "wildkin.js:55 function"},
{(const void*)w992, "stationlocal.js:81 function"},
{(const void*)w1050, "stationlocal.js:123 function"},
{(const void*)w1089, "stationlocal.js:139 function"},
{(const void*)w1149, "stationwild.js:17 function"},
{(const void*)g1257, "stationwild.js:60 function"}, {(const void*)w1257, "stationwild.js:60 function"},
{(const void*)w1317, "stationrest.js:56 function"},
{(const void*)w1324, "stationrest.js:58 function"},
{(const void*)g1406, "stationmoonrest.js:41 function"}, {(const void*)w1406, "stationmoonrest.js:41 function"},
{(const void*)g1412, "stationmoonrest.js:42 function"}, {(const void*)w1412, "stationmoonrest.js:42 function"},
{(const void*)w1458, "stationmoon.js:20 function"},
{(const void*)f1517, "stationway.js:30 side7"},
{(const void*)f1716, "carart.js:1409 polish"},
{(const void*)f1792, "clouds.js:244 lowFog"},
{(const void*)f1801, "weather.js:225 liveAt"},
{(const void*)w1869, "roadcut.js:46 function"},
{(const void*)f2109, "roadview.js:429 end"},
{(const void*)f2114, "roadview.js:440 in_"},
{(const void*)f2168, "roadview.js:526 r"}, {(const void*)w2168, "roadview.js:526 r"},
{(const void*)f2193, "roadview.js:572 shade8"}, {(const void*)w2193, "roadview.js:572 shade8"},
{(const void*)f2226, "roadview.js:668 guards"},
{(const void*)f2369, "roadview.js:295 slipNear"},
{(const void*)f2511, "nevadaview.js:95 r"},
{(const void*)f2521, "nevadaview.js:113 at15"},
{(const void*)w2565, "nevadaland.js:46 function"},
{(const void*)f2677, "nevadacity.js:153 on13"},
{(const void*)f2682, "nevadacity.js:155 foot8"},
{(const void*)f2781, "stalls.js:45 hung2"},
{(const void*)w2905, "asiaplaces.js:71 function"},
{(const void*)w3025, "floridaview.js:307 function"},
{(const void*)w3026, "floridaview.js:308 function"},
{(const void*)f3061, "floridaplaces.js:71 flush2"},
{(const void*)w3063, "floridaplaces.js:74 function"},
{(const void*)w3075, "floridaplaces.js:107 function"},
{(const void*)f3127, "moonstamp.js:36 stamp"},
{(const void*)f3228, "mooncity.js:118 robots"},
{(const void*)f3230, "mooncity.js:125 rails"},
{(const void*)f3284, "mooncity.js:186 y"},
{(const void*)w3323, "mooncity.js:231 function"},
{(const void*)w3334, "mooncity.js:247 paint"},
{(const void*)w3370, "moonlockview.js:42 function"},
{(const void*)f3400, "moonlockview.js:110 lockAir"},
{(const void*)f3468, "dreamview.js:171 r"}, {(const void*)w3468, "dreamview.js:171 r"},
{(const void*)f3487, "japankit.js:140 paddies2"},
{(const void*)w3561, "japantokyo.js:124 function"},
{(const void*)f3591, "japantokyo.js:164 r"},
{(const void*)f3790, "coarse.js:83 h4"},
{(const void*)f3879, "earth.js:35 V4"},
{(const void*)w3950, "earth.js:92 function"},
{(const void*)f3977, "roofs.js:97 bar3"},
{(const void*)f4036, "borewall.js:8 block7"},
{(const void*)f4045, "borewall.js:28 V4"},
{(const void*)w4107, "sites.js:318 function"},
{(const void*)w4127, "sites.js:342 function"},
{(const void*)f4208, "backs.js:17 paintBack"},
{(const void*)f4285, "form3.js:112 skin3"},
{(const void*)f4333, "form3.js:170 deep4"},
{(const void*)w4369, "houses.js:23 sheet"},
{(const void*)w4389, "houses.js:43 body"},
{(const void*)f4473, "meet.js:68 pole2"},
{(const void*)w4507, "meet.js:111 function"},
{(const void*)f4550, "tokyo.js:34 low9"}, {(const void*)w4550, "tokyo.js:34 low9"},
{(const void*)f4633, "skin.js:26 l"},
{(const void*)f4665, "solid.js:16 outline2"},
{(const void*)f4695, "solid.js:43 uH"}, {(const void*)w4695, "solid.js:43 uH"},
{(const void*)f4789, "solid.js:97 plain_"},
{(const void*)f4875, "traffic.js:156 screen3"},
{(const void*)f4943, "moonview.js:32 put7"},
{(const void*)w5087, "radio.js:23 function"},
{(const void*)f5103, "pad.js:66 nearest"},
{(const void*)w5133, "builder.js:102 function"},
{(const void*)f5163, "builder.js:15 target"},
{(const void*)f5327, "career.js:375 slow5"},
{(const void*)w5350, "career.js:426 function"},
{(const void*)f5376, "career.js:657 skyFor"},
{(const void*)f5421, "career.js:757 won"},
{(const void*)w5438, "career.js:837 function"},
{(const void*)f5519, "career.js:1061 giveCoupe"}, {(const void*)w5519, "career.js:1061 giveCoupe"},
{(const void*)f5522, "shopcal.js:10 sky2"},
{(const void*)f5637, "shopunder.js:31 oil2"},
{(const void*)w5682, "shopollie.js:68 function"},
{(const void*)w6037, "shoppaint.js:12 at"},
{(const void*)f6054, "shoppaint.js:51 lamp7"},
{(const void*)w6077, "shopacts.js:39 function"},
{(const void*)w6109, "shopacts.js:76 function"},
{(const void*)w6127, "shopacts.js:103 at"},
{(const void*)w6202, "shopdeal.js:84 function"},
{(const void*)f6329, "main.js:98 endTrial"},
{(const void*)f6347, "main.js:211 set8"}, {(const void*)w6347, "main.js:211 set8"},
{(const void*)w6351, "main.js:214 function"},
{(const void*)w6450, "draw.js:39 function"},
{(const void*)w6476, "draw.js:112 constructor"},
{(const void*)w6558, "draw.js:269 function"},
{(const void*)f6569, "dials2.js:12 mph"},
{(const void*)w6642, "dials2.js:193 function"},
{(const void*)w6683, "dials2.js:303 function"},
{(const void*)w6816, "dials.js:125 point"},
{(const void*)w6867, "dials.js:196 back"},
{(const void*)w6897, "dials.js:288 up"},
{(const void*)f6949, "dials.js:387 hole5"},
{(const void*)w6976, "dials.js:418 back"},
{(const void*)w6984, "dials.js:424 back"},
{(const void*)w7074, "clocks.js:18 v"},
{(const void*)w7086, "clocks.js:37 num"},
{(const void*)w7149, "clocks.js:231 units"},
{(const void*)w7206, "report.js:16 function"},
{(const void*)w7240, "beat.js:6 now"},
{(const void*)w7250, "ready.js:12 function"},
{(const void*)w7358, "peoples.js:68 wearAt"},
{(const void*)w7370, "townfolk.js:12 busy"},
{(const void*)w7442, "form.js:43 arcTo"},
{(const void*)w7610, "germanydom.js:66 function"},
{(const void*)w7623, "slabs.js:4 flat"},
{(const void*)w7686, "germanystation.js:17 shine"},
{(const void*)w7709, "germanystation.js:68 shop"},
{(const void*)f7710, "germanystation.js:69 lit7"},
{(const void*)w7872, "germanysights.js:58 launch"},
{(const void*)w8082, "germanylittles.js:61 ropes"},
{(const void*)w8113, "germanylittles.js:109 roadworks"},
{(const void*)w8369, "roadroom.js:26 meet"},
{(const void*)w8411, "roadhand.js:42 near"},
{(const void*)w8427, "roadhand.js:84 function"},
{(const void*)w8441, "roadround.js:5 slow"},
{(const void*)w8479, "traffic.js:59 takes"},
{(const void*)w8488, "traffic.js:78 comes"},
{(const void*)w8554, "figure.js:32 backache"},
{(const void*)w8564, "figure.js:43 sip"},
{(const void*)w8581, "figure.js:60 sitguitar"},
{(const void*)w8582, "figure.js:61 fiddle"},
{(const void*)w8658, "figure.js:138 listen"},
{(const void*)w8717, "roadbeasts.js:61 own3"},
{(const void*)w8731, "roadside.js:31 wet"},
{(const void*)w8734, "roadside.js:42 g"},
{(const void*)f8758, "roadside.js:85 h4"},
{(const void*)f8863, "stationkinds.js:104 at15"},
{(const void*)w8906, "roadstop.js:121 function"},
{(const void*)w8925, "roadstop.js:137 function"},
{(const void*)w9124, "stationlife.js:17 function"},
{(const void*)w9184, "stationlife.js:108 snd"},
{(const void*)w9198, "stationlife.js:129 step"},
{(const void*)w9344, "stationlife.js:264 handcart"},
{(const void*)w9445, "paint.js:76 draw"},
{(const void*)w9753, "cloudpaint.js:86 cu"},
{(const void*)w9755, "cloudpaint.js:90 tow"},
{(const void*)w9784, "cloudpaint.js:167 function"},
{(const void*)w9977, "weatherview.js:52 veilOver"},
{(const void*)w10023, "weatherview.js:147 at"},
{(const void*)w10043, "shopthings.js:27 tube"},
{(const void*)w10097, "shopthings.js:110 function"},
{(const void*)w10135, "shopwrecks.js:4 rng"},
{(const void*)w10208, "roaddust.js:26 plume"},
{(const void*)w10247, "light.js:33 function"},
{(const void*)w10251, "light.js:51 function"},
{(const void*)w10348, "roadview.js:164 function"},
{(const void*)w10397, "alpssights.js:65 function"},
{(const void*)w10439, "alpsvillage.js:16 has"},
{(const void*)w10476, "alpsvillage.js:83 open2"},
{(const void*)w10506, "alpsland.js:29 function"},
{(const void*)w10552, "alpsregions.js:41 function"},
{(const void*)w10613, "alps.js:4 open4"},
{(const void*)w10731, "nevadaview.js:234 bigboards"},
{(const void*)w10830, "nevadaland.js:26 group5"},
{(const void*)w10835, "nevadaland.js:30 utah"},
{(const void*)w10865, "nevadaland.js:143 function"},
{(const void*)w10879, "nevadaregions.js:6 day4"},
{(const void*)w10924, "nevadathird.js:26 species"},
{(const void*)w10967, "nevadasights.js:42 stampmill"},
{(const void*)w10980, "nevadasights.js:55 function"},
{(const void*)w10989, "nevadasights.js:68 castlepark"},
{(const void*)w11064, "nevadasights.js:155 function"},
{(const void*)w11158, "nevadalittles.js:106 boattrailer"},
{(const void*)w11162, "nevadalittles.js:111 elk"},
{(const void*)w11233, "nevadacity.js:7 function"},
{(const void*)w11236, "nevadacity.js:10 wash3"},
{(const void*)w11271, "nevadacity.js:84 outlets"},
{(const void*)w11313, "africaplants.js:3 set6"},
{(const void*)w11337, "africaplants.js:23 mopane"},
{(const void*)w11359, "africaplants.js:32 function"},
{(const void*)w11371, "africaplants.js:32 aloe"},
{(const void*)w11526, "africaview.js:34 shops"},
{(const void*)w11570, "africaview.js:73 function"},
{(const void*)w11622, "stalls.js:42 K_"},
{(const void*)w11626, "africamarket.js:6 function"},
{(const void*)w11715, "asiaview.js:33 function"},
{(const void*)w11741, "asiaview.js:61 palm"},
{(const void*)w12066, "africaplaces.js:170 dhows"},
{(const void*)w12136, "africa.js:22 hills2"},
{(const void*)w12206, "asiabazaar.js:23 function"},
{(const void*)w12291, "asia.js:54 species"},
{(const void*)w12399, "floridaview.js:189 function"},
{(const void*)w12497, "floridaview.js:350 function"},
{(const void*)w12609, "floridaplaces.js:209 function"},
{(const void*)w12612, "floridaplaces.js:213 spongeboats"},
{(const void*)w12774, "florida.js:98 species"},
{(const void*)f12858, "moonstamp.js:58 r"},
{(const void*)w12866, "moonstamp.js:66 column"},
{(const void*)f12871, "moonstamp.js:70 r"},
{(const void*)w12897, "moontown.js:30 old"},
{(const void*)w12964, "moontown.js:110 boatup"},
{(const void*)w13026, "mooncity.js:127 span"},
{(const void*)w13056, "moonsky.js:38 round7"},
{(const void*)w13227, "dreamview.js:145 function"},
{(const void*)w13501, "japanplaces.js:81 redbridge"},
{(const void*)w13538, "japanlittles.js:30 mast3"},
{(const void*)w13701, "japan.js:23 lake3"},
{(const void*)w13771, "stamps.js:34 again"},
{(const void*)f13917, "rails.js:34 D10"},
{(const void*)w13925, "rails.js:57 draw"},
{(const void*)w13985, "sites.js:49 trolley"},
{(const void*)w14090, "sites.js:206 up"},
{(const void*)f14180, "close.js:19 see3"}, {(const void*)w14180, "close.js:19 see3"},
{(const void*)f14187, "close.js:23 free4"},
{(const void*)w14246, "moon.js:67 RING"},
{(const void*)w14300, "moon.js:113 function"},
{(const void*)f14307, "moon.js:117 Q5"},
{(const void*)w14334, "moon.js:138 ground"},
{(const void*)w14419, "moon.js:172 work"},
{(const void*)w14531, "meet.js:1 canopy"},
{(const void*)f14709, "scene.js:160 inBri"},
{(const void*)w14735, "scene.js:176 function"},
{(const void*)w14737, "scene.js:178 function"},
{(const void*)w14742, "scene.js:181 function"},
{(const void*)f14797, "scene.js:232 B13"},
{(const void*)w14977, "sky.js:55 step"},
{(const void*)w15004, "pen.js:30 g"},
{(const void*)w15110, "traffic.js:160 bigear"},
{(const void*)w15152, "traffic.js:249 back"},
{(const void*)w15249, "traffic.js:410 back"},
{(const void*)w15355, "traffic.js:597 nose"},
{(const void*)w15418, "traffic.js:670 back"},
{(const void*)w15437, "eight.js:13 function"},
{(const void*)w15447, "eight.js:80 dash"},
{(const void*)w15480, "eight.js:449 rear"},
{(const void*)w15587, "young.js:509 front"},
{(const void*)w15667, "street.js:357 dash"},
{(const void*)w15851, "cars2.js:190 bonnet"},
{(const void*)w16039, "out.js:65 function"},
{(const void*)w16232, "others.js:17 shows"},
{(const void*)w16258, "fall.js:5 function"},
{(const void*)w16326, "view.js:35 draw"},
{(const void*)w16336, "view.js:62 function"},
{(const void*)w16346, "view.js:72 function"},
{(const void*)w16402, "room.js:10 list3"},
{(const void*)w16502, "icons.js:3 crank3"},
{(const void*)w16504, "icons.js:10 door"},
{(const void*)w16685, "scene.js:201 fx"},
{(const void*)w16692, "scene.js:252 call2"},
{(const void*)w16693, "scene.js:252 clip"},
{(const void*)w16766, "scene.js:550 sail"},
{(const void*)w16909, "strip.js:14 setCar"},
{(const void*)w16945, "strip.js:104 tree"},
{(const void*)w16989, "profile.js:18 function"},
{(const void*)w17122, "crowd.js:238 start"},
{(const void*)w17327, "surroundlife.js:172 function"},
{(const void*)w17446, "surround.js:87 function"},
{(const void*)w17451, "surround.js:92 function"},
{(const void*)w17643, "station.js:72 noise"},
{(const void*)w17647, "station.js:85 any"},
{(const void*)w17661, "station.js:125 pick"},
{(const void*)f17724, "station.js:225 rnd5"},
{(const void*)w17741, "radio.js:31 turn"},
{(const void*)f17789, "announcer.js:62 of3"},
{(const void*)w17795, "announcer.js:64 function"},
{(const void*)w17865, "announcer.js:122 figures"},
{(const void*)w17907, "stage.js:107 function"},
{(const void*)w17923, "stage.js:131 straps"},
{(const void*)w18006, "venue.js:119 part"},
{(const void*)w18106, "roadfeel.js:8 fresh"},
{(const void*)w18178, "tour.js:158 shine"},
{(const void*)w18179, "tour.js:162 wear"},
{(const void*)w18205, "tour.js:200 function"},
{(const void*)w18292, "hello.js:53 function"},
{(const void*)w18357, "rumble.js:41 function"},
{(const void*)w18401, "story.js:87 lines"},
{(const void*)w18454, "story.js:185 lines"},
{(const void*)w18584, "story.js:405 none"},
{(const void*)w18598, "story.js:430 tease"},
{(const void*)w18609, "story.js:441 lines"},
{(const void*)w18621, "story.js:479 function"},
{(const void*)w18623, "story.js:481 function"},
{(const void*)w18747, "career.js:249 own8"},
{(const void*)w18925, "career.js:553 function"},
{(const void*)w18968, "career.js:589 rescue"},
{(const void*)w19024, "career.js:647 function"},
{(const void*)w19190, "career.js:1029 function"},
{(const void*)w19441, "shopollie.js:1 HALF"},
{(const void*)w19642, "shophome.js:1 LIVE"},
{(const void*)w19680, "shopdrive.js:6 function"},
{(const void*)w19718, "shophome.js:5 S18"},
{(const void*)w19743, "shophome.js:32 cup"},
{(const void*)w19844, "shophome.js:141 at"},
{(const void*)w19936, "shopshed.js:107 offer"},
{(const void*)w19945, "shopshed.js:113 brought"},
{(const void*)w19989, "shoppaint.js:8 function"},
{(const void*)w20118, "shoplife.js:45 function"},
{(const void*)w20336, "shop.js:116 function"},
{(const void*)w20357, "shopview.js:29 at"},
{(const void*)w20442, "shopbig.js:8 trophy"},
{(const void*)w20548, "firstplaces.js:93 function"},
{(const void*)w20553, "firstplaces.js:103 spots"},
{(const void*)w20562, "firstplaces.js:117 function"},
{(const void*)w20578, "firstplaces.js:134 truck2"},
{(const void*)w20625, "firstevening.js:55 leave"},
{(const void*)w20667, "firstevening.js:151 function"},
{(const void*)w20680, "firstevening.js:169 function"},
{(const void*)w20683, "firstevening.js:172 heap"},
{(const void*)w20738, "tin.js:51 function"},
{(const void*)w20770, "tin.js:104 function"},
{(const void*)w20777, "tin.js:110 function"},
{(const void*)w20788, "lastweek.js:26 count"},
{(const void*)w20791, "lastweek.js:34 function"},
{(const void*)w20827, "weekcard.js:26 walk4"},
{(const void*)w20915, "weekcard.js:115 back"},
{(const void*)w21043, "weekcard.js:200 function"},
{(const void*)f21067, "storyart.js:21 ridge8"},
{(const void*)w21170, "storyart.js:100 function"},
{(const void*)w21180, "storyart.js:105 mick"},
{(const void*)w21201, "storyart.js:119 function"},
{(const void*)w21210, "storyart.js:121 back"},
{(const void*)w21219, "storyart.js:125 outside"},
{(const void*)w21331, "storyart.js:187 function"},
{(const void*)w21375, "storyart.js:200 live"},
{(const void*)w21426, "storyart.js:218 twohold"},
{(const void*)w21437, "storyart.js:221 function"},
{(const void*)w21644, "careerview.js:196 pits"},
{(const void*)w21649, "careerview.js:198 function"},
{(const void*)w21660, "careerview.js:207 line"},
{(const void*)w21747, "main.js:33 function"},
{(const void*)w21833, "main.js:258 live2"},
{(const void*)w21955, "main.js:357 function"},
{(const void*)w21961, "main.js:366 level"},
{(const void*)w21995, "main.js:389 way2"},
{(const void*)w22052, "main.js:433 function"},
{(const void*)w22056, "main.js:443 function"},
{(const void*)w22096, "main.js:480 hear"},
{(const void*)w22126, "main.js:498 still11"},
{(const void*)w22141, "main.js:502 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
