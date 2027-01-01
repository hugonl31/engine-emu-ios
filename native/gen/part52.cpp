#include "game.hpp"
// inside2 10178
double f60(Value w_9082, Value s2_9083) { Globals& G = *now_; 
double k_9084 = 0.0;
for (Walk t711(({ const Value t712 = w_9082; ({ const Value t713[] = {Value((num(s2_9083) - 20.0)), add(s2_9083, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9085 = t711.now();
if (!truthy(get(t_9085, NM(102), SITE(351)))) {
(void)(k_9084 = ({ double t717 = k_9084; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9083) - num(get(t_9085, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9083) - num(get(t_9085, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9082, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9084 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9082; ({ const Value t720[] = {Value((num(s2_9083) - 20.0)), add(s2_9083, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9086 = t718.now();
(void)(k_9084 = ({ double t724 = k_9084; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9083) - num(get(g_9086, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9083) - num(get(g_9086, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9084;
}
// PARTS 16216
Value f148(Value k_9589, Value rear2_9590, Value land2_9591) { Globals& G = *now_; 
if (equal(k_9589, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9590; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9589, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9590)) ? rear2_9590 : TX(178))});
}
if (equal(k_9589, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9589, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9589, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9590; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9590; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9589, TX(190)) && equal(land2_9591, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9589, ({ const Value t2013 = element(G.TOWS_571, k_9589); truthy(t2013) ? t2013 : null; })});
}
// edge8 19796
Value f196(Value p_10043, Value o_10039, Value c2_10036) { 
if (!truthy(get(o_10039, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10039, NM(49), SITE(1307)); set(c2_10036, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10039, NM(4), SITE(1309))) * 2.0); set(c2_10036, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10036; ({ const Value t2778[] = {p_10043}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// f3 23626
Value f263(Value x_10556, Value y_10557, double c2_10553, double d_10554) { 
return listed({Value(({ double t3685 = (num(x_10556) * c2_10553); (t3685 - (num(y_10557) * d_10554)); })), Value(({ double t3686 = (num(x_10556) * d_10554); (t3686 + (num(y_10557) * c2_10553)); }))});
}
// folkIn 37874
Value f384(Value w_11321, Value a2_11322, Value b_11323, Value time_11324, Value q2_11325) { Globals& G = *now_; if (missing(q2_11325)) q2_11325 = Value(object()); 
Value out10_11326 = Value(array()); Value land2_11327 = get(w_11321, NM(104), SITE(3619));
if (truthy(({ const bool t5926 = equal(get(land2_11327, NM(80), SITE(3620)), TX(191)); t5926 ? Value(t5926) : get(w_11321, NM(482), SITE(3621)); }))) {
return out10_11326;
}
Value built3_11328 = ({ double t5927 = (num(a2_11322) - 400.0); f383(w_11321, Value(t5927), add(b_11323, Value(400.0))); });
{ double f3_11329 = (std::floor((num(a2_11322) / G.FIELD2_1034)) - 2.0);
for (; ({ double t5929 = f3_11329; (t5929 <= (std::floor((num(b_11323) / G.FIELD2_1034)) + 2.0)); }); (f3_11329 = (f3_11329 + 1.0))) {
{
double s0_11330 = ({ double t5930 = f3_11329; (t5930 * G.FIELD2_1034); });
if ((s0_11330 < 0.0)) {
continue;
}
Value c2_11331 = ({ const Value t5931 = w_11321; ({ const Value t5932[] = {Value(s0_11330)}; invoke(t5931, NM(480), SITE(3622), t5932, uint32_t(1)); }); }); Value R6_11332 = get(c2_11331, NM(329), SITE(3623));
if (!truthy(({ Value t5934; t5934 = ({ const Value t5935 = R6_11332; if (t5935.none()) goto L5933; get(t5935, NM(487), SITE(3624)); }); L5933: t5934; }))) {
continue;
}
double n0_11333 = ({ double t5946 = ({ double t5944 = ({ double t5942 = (1.6 * num(({ const Value t5937 = ({ Value t5936 = G.MANY2_1036; element(t5936, get(c2_11331, NM(199), SITE(3625))); }); !t5937.none() ? t5937 : Value(2.8); }))); (t5942 * num(({ const Value t5938[] = {({ const Value t5939 = get(q2_11325, NM(488), SITE(3626)); !t5939.none() ? t5939 : Value(13.0); }), ({ const Value t5940 = G.LATE3_1037; ({ const Value t5941[] = {get(c2_11331, NM(199), SITE(3627))}; invoke(t5940, NM(84), SITE(3628), t5941, uint32_t(1)); }); })}; call(G.busy2_1038, undefined, t5938, uint32_t(2)); }))); }); (t5944 * (1.0 - (0.6 * num(({ const Value t5943 = get(q2_11325, NM(489), SITE(3629)); truthy(t5943) ? t5943 : Value(0.0); }))))); }); (t5946 * (less(({ const Value t5945 = get(q2_11325, NM(490), SITE(3630)); !t5945.none() ? t5945 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t5947((truthy(get(q2_11325, NM(491), SITE(3631))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t5947.next();) { Value side8_11334 = t5947.now();
{
double e_11335 = (less(side8_11334, Value(0.0), 1) ? 40.0 : 0.0); Value h0_11336 = ({ const Value t5948[] = {get(w_11321, NM(492), SITE(3632)), Value((5200.0 + e_11335)), Value(f3_11329)}; call(G.hash_268, undefined, t5948, uint32_t(3)); }); double n3_11337 = std::floor(num(({ double t5950 = (n0_11333 * (0.35 + (1.3 * num(h0_11336)))); add(Value(t5950), ({ const Value t5949[] = {get(w_11321, NM(492), SITE(3633)), Value((5201.0 + e_11335)), Value(f3_11329)}; call(G.hash_268, undefined, t5949, uint32_t(3)); })); })));
{ double j_11338 = 0.0;
for (; (j_11338 < n3_11337); (j_11338 = (j_11338 + 1.0))) {
(void)({ double t5952 = f3_11329; f387(w_11321, c2_11331, t5952, j_11338, side8_11334, time_11324, a2_11322, b_11323, q2_11325, out10_11326, built3_11328); });
} }
}
}
}
} }
return (truthy(get(q2_11325, NM(424), SITE(3634))) ? out10_11326 : f385(out10_11326));
}
// function 40342
Value w530(const Call& c) { (void)c;   const Value c2_12357 = c.fn->held_()[0];  Value p_12416 = c[0]; Value i_12417 = c[1]; 
return ({ const Value t7700 = c2_12357; const Value t7701 = element(t7700, (truthy(i_12417) ? TX(257) : TX(258))); ({ const Value t7702[] = {element(p_12416, 2.0), element(p_12416, 3.0)}; call(t7701, t7700, t7702, uint32_t(2)); }); });
}
// X 42797
Value f591(double a2_12909, Value x_12886, Value m3_12888) { 
return add(x_12886, Value((a2_12909 * num(m3_12888))));
}
// trend 48629
Value w676(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13529 = c.fn->held_()[0]; const Value Ha_13530 = c.fn->held_()[1]; const Value Hb_13531 = c.fn->held_()[2]; const double bulge_13608 = num(c.fn->held_()[3]);  Value x2_13609 = c[0]; 
double u_13610 = (num(x2_13609) / num(L5_13529));
return add(({ const Value t10434[] = {Ha_13530, Hb_13531, ({ const Value t10435[] = {Value(u_13610)}; call(G.S2_266, undefined, t10435, uint32_t(1)); })}; call(G.mix3_265, undefined, t10434, uint32_t(3)); }), Value((((bulge_13608 * u_13610) * (1.0 - u_13610)) * 2.0)));
}
// journey 48558
Value f746(Value j_13896, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
return f741(journeys9_13466->v, j_13896, Value(function(w747, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0), j_13896, Value(reinterpret_cast<uint64_t>(seed2_13456), 0)}, 2)), 6.0);
}
// q2 49212
double f827(Value a2_14157) { Globals& G = *now_; 
return ({ double t11055 = Jmod(num(a2_14157), 360.0); (t11055 * G.RAD4_1466); });
}
// function 56983
Value w951(const Call& c) { (void)c;   const Value kit5_15219 = c.fn->held_()[0]; const Value o_15189 = c.fn->held_()[1]; const Value Lh_15228 = c.fn->held_()[2];   
return f962(kit5_15219, get(o_15189, NM(885), SITE(8832)), Lh_15228, true, undefined);
}
// case 57443
Value w988(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value o_15359 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ double t13986 = (num(x_15361) - 0.2); double t13987 = (num(y_15362) - 0.42); f963(Value(t13986), Value(t13987), 0.42, 0.34, ({ const Value t13984[] = {({ const Value t13985 = get(o_15359, NM(512), SITE(9116)); truthy(t13985) ? t13985 : TX(821); })}; call(tint4_15353, undefined, t13984, uint32_t(1)); }), undefined, area6_15356); });
(void)f964(listed({listed({Value((num(x_15361) - 0.06)), Value((num(y_15362) - 0.08))}), listed({x_15361, y_15362}), listed({add(x_15361, Value(0.06)), Value((num(y_15362) - 0.08))})}), 0.02, undefined, line10_15354, c2_15350, w_15351);
return undefined;
}
// guitar 57598
Value w1031(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value L5_15349 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
Value a2_15413 = listed({add(element(S44_15358, 0.0), Value(0.02)), Value((num(element(S44_15358, 1.0)) - 0.42))}); Value b_15414 = L5_15349;
(void)({ Value t14152 = listed({a2_15413, listed({add(element(b_15414, 0.0), Value(0.16)), add(element(b_15414, 1.0), Value(0.08))})}); f964(t14152, 0.05, ({ const Value t14151[] = {TX(866)}; call(tint4_15353, undefined, t14151, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14153[] = {add(element(a2_15413, 0.0), Value(0.02)), add(element(a2_15413, 1.0), Value(0.0)), Value(0.17), ({ const Value t14154[] = {({ const Value t14155 = get(o_15359, NM(512), SITE(9140)); truthy(t14155) ? t14155 : TX(867); })}; call(tint4_15353, undefined, t14154, uint32_t(1)); })}; call(disc2_15357, undefined, t14153, uint32_t(4)); });
(void)({ const Value t14156[] = {add(element(a2_15413, 0.0), Value(0.17)), add(element(a2_15413, 1.0), Value(0.06)), Value(0.125), ({ const Value t14157[] = {({ const Value t14158 = get(o_15359, NM(512), SITE(9141)); truthy(t14158) ? t14158 : TX(867); })}; call(tint4_15353, undefined, t14157, uint32_t(1)); })}; call(disc2_15357, undefined, t14156, uint32_t(4)); });
(void)({ const Value t14159[] = {add(element(a2_15413, 0.0), Value(0.11)), add(element(a2_15413, 1.0), Value(0.04)), Value(0.045), ({ const Value t14160[] = {TX(868)}; call(tint4_15353, undefined, t14160, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14159, uint32_t(5)); });
return undefined;
}
// stinger 57637
Value w1039(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14211 = listed({listed({Value((num(x_15361) - 0.05)), Value((num(y_15362) - 0.04))}), listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.02))})}); f964(t14211, 0.045, ({ const Value t14210[] = {TX(514)}; call(tint4_15353, undefined, t14210, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14213 = listed({listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.16)), Value((num(y_15362) - 0.02))})}); f964(t14213, 0.022, ({ const Value t14212[] = {TX(876)}; call(tint4_15353, undefined, t14212, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// headAt 58094
Value f1067(Value f3_15582, Box* c2_15442, Value N8_15509, Value face7_15516, double squeeze2_15515, double hs_15507, Value ha_15510) { 
(void)({ const Value t14795 = c2_15442->v; invoke(t14795, NM(35), SITE(9413), nullptr, uint32_t(0)); });
(void)({ const Value t14796 = c2_15442->v; ({ const Value t14797[] = {element(N8_15509, 0.0), element(N8_15509, 1.0)}; invoke(t14796, NM(187), SITE(9414), t14797, uint32_t(2)); }); });
if (truthy(face7_15516)) {
{
(void)({ const Value t14798 = c2_15442->v; ({ const Value t14799[] = {Value(0.03), Value(0.02)}; invoke(t14798, NM(187), SITE(9415), t14799, uint32_t(2)); }); });
(void)({ const Value t14800 = c2_15442->v; ({ const Value t14801[] = {Value((squeeze2_15515 * hs_15507)), Value(hs_15507)}; invoke(t14800, NM(188), SITE(9416), t14801, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t14802 = c2_15442->v; ({ const Value t14803[] = {ha_15510}; invoke(t14802, NM(279), SITE(9417), t14803, uint32_t(1)); }); });
(void)({ const Value t14804 = c2_15442->v; ({ const Value t14805[] = {Value((hs_15507 * squeeze2_15515)), Value(hs_15507)}; invoke(t14804, NM(188), SITE(9418), t14805, uint32_t(2)); }); });
}
}
(void)call(f3_15582, undefined, nullptr, uint32_t(0));
(void)({ const Value t14806 = c2_15442->v; invoke(t14806, NM(40), SITE(9419), nullptr, uint32_t(0)); });
return undefined;
}
// function 61904
Value w1208(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16695 = num(c.fn->held_()[0]);  Value v_16699 = c[0]; 
return ({ const Value t18810[] = {Value(255.0), Value((num(v_16699) * light5_16695))}; call(G.min7_2059, undefined, t18810, uint32_t(2)); });
}
// function 64137
Value w1354(const Call& c) { (void)c;   const Value S44_17467 = c.fn->held_()[0];  Value a2_17470 = c[0]; Value i_17471 = c[1]; 
return ({ const Value t20675 = a2_17470; ({ const Value t20676[] = {Value(({ Value t20677 = get(S44_17467, NM(7), SITE(13026)); (num(t20677) - (num(i_17471) * 0.9)); })), get(S44_17467, NM(493), SITE(13027)), made(SHAPE(271), {Value(1.7)})}; invoke(t20675, NM(1131), SITE(13028), t20676, uint32_t(3)); }); });
}
// function 64228
Value w1370(const Call& c) { (void)c;     Value a2_17512 = c[0]; 
return Value(({ const double t20894 = (-1.0); set(a2_17512, NM(370), Value(t20894), SITE(13177)); t20894; }));
}
// function 64314
Value w1394(const Call& c) { (void)c;   const Value L5_17544 = c.fn->held_()[0];  Value a2_17553 = c[0]; Value i_17554 = c[1]; 
(void)({ const double t21097 = 1.0; set(a2_17553, NM(370), Value(t21097), SITE(13306)); t21097; });
(void)({ const Value t21099 = ({ const Value t21098 = element(element(L5_17544, i_17554), 1.0); set(a2_17553, NM(723), t21098, SITE(13307)); t21098; }); set(a2_17553, NM(361), t21099, SITE(13308)); t21099; });
return undefined;
}
// function 64438
Value w1417(const Call& c) { (void)c;     Value b_17596 = c[0]; 
return Value(({ const double t21362 = (-1.0); set(b_17596, NM(370), Value(t21362), SITE(13479)); t21362; }));
}
// function 64847
static Sleeper g1485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17734 = c.fn->held_()[0]; const Value S44_17727 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22207 = d_17734; ({ const Value t22208[] = {add(element(get(S44_17727, NM(603), SITE(14091)), 1.0), Value(7.0)), get(d_17734, NM(493), SITE(14092)), made(SHAPE(271), {Value(0.9)})}; invoke(t22207, NM(1131), SITE(14093), t22208, uint32_t(3)); }); })});
(void)({ const bool t22209 = true; set(d_17734, NM(1139), Value(t22209), SITE(14094)); t22209; });
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65306
Value w1560(const Call& c) { (void)c;     Value q2_17892 = c[0]; 
return Value(equal(get(q2_17892, NM(1147), SITE(14768)), TX(1573)));
}
// function 66924
static Sleeper g1744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18344 = c[0]; 
Value a2_18345 = ({ const Value t26607 = S44_18344; ({ const Value t26608[] = {({ const Value t26609 = S44_18344; ({ const Value t26610[] = {TX(53), TX(1118), TX(1342)}; invoke(t26609, NM(1132), SITE(17018), t26610, uint32_t(3)); }); }), ({ const Value t26611 = S44_18344; ({ const Value t26612[] = {TX(13), TX(9)}; invoke(t26611, NM(1132), SITE(17019), t26612, uint32_t(2)); }); })}; invoke(t26607, NM(1133), SITE(17020), t26608, uint32_t(2)); }); });
(void)({ const Value t26613 = ({ 0.0; undefined; }); set(a2_18345, NM(84), t26613, SITE(17021)); t26613; });
(void)({ const Value t26614 = TX(1678); set(a2_18345, NM(891), t26614, SITE(17022)); t26614; });
(void)(co_await Each{({ const Value t26615 = a2_18345; ({ const Value t26616[] = {get(S44_18344, NM(7), SITE(17023)), get(S44_18344, NM(493), SITE(17024))}; invoke(t26615, NM(1131), SITE(17025), t26616, uint32_t(2)); }); })});
Value e_18346 = ({ const Value t26617 = S44_18344; ({ const Value t26618[] = {TX(1679), add(get(S44_18344, NM(7), SITE(17026)), Value(0.75)), Value((num(get(S44_18344, NM(493), SITE(17027))) - 0.04)), made(SHAPE(346), {TX(2)})}; invoke(t26617, NM(411), SITE(17028), t26618, uint32_t(4)); }); }); Value s2_18347 = ({ const Value t26619 = S44_18344; ({ const Value t26620[] = {TX(1497), get(S44_18344, NM(7), SITE(17029)), add(get(S44_18344, NM(493), SITE(17030)), Value(0.03))}; invoke(t26619, NM(411), SITE(17031), t26620, uint32_t(3)); }); });
(void)({ const double t26621 = 1.0; set(a2_18345, NM(370), Value(t26621), SITE(17032)); t26621; });
(void)({ const Value t26622 = TX(1320); set(a2_18345, NM(723), t26622, SITE(17033)); t26622; });
Value o_18348 = (truthy(({ const Value t26625 = S44_18344; ({ const Value t26626[] = {Value(0.6)}; invoke(t26625, NM(124), SITE(17035), t26626, uint32_t(1)); }); })) ? ({ const Value t26623 = S44_18344; ({ const Value t26624[] = {TX(1131), TX(13)}; invoke(t26623, NM(1133), SITE(17034), t26624, uint32_t(2)); }); }) : null);
if (truthy(o_18348)) {
(void)({ const Value t26627 = S44_18344; ({ const Value t26628[] = {({ const Value t26629 = Value(function(w1745, "", 0, {S44_18344, o_18348}, 0)); call(t26629, undefined, nullptr, uint32_t(0)); })}; invoke(t26627, NM(453), SITE(17036), t26628, uint32_t(1)); }); });
}
{ double i_18349 = 0.0;
for (; (i_18349 < 6.0); (i_18349 = (i_18349 + 1.0))) {
{
(void)(co_await Each{({ const Value t26631 = a2_18345; ({ const Value t26632[] = {TX(1464), ({ const Value t26633 = S44_18344; ({ const Value t26634[] = {Value(5.0), Value(8.0)}; invoke(t26633, NM(126), SITE(17037), t26634, uint32_t(2)); }); }), made(SHAPE(182), {TX(1389)})}; invoke(t26631, NM(1135), SITE(17038), t26632, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26635 = a2_18345; ({ const Value t26636[] = {TX(1320), ({ const Value t26637 = S44_18344; ({ const Value t26638[] = {Value(2.0), Value(4.0)}; invoke(t26637, NM(126), SITE(17039), t26638, uint32_t(2)); }); })}; invoke(t26635, NM(1135), SITE(17040), t26636, uint32_t(2)); }); })});
}
} }
(void)({ const double t26639 = 0.0; set(a2_18345, NM(723), Value(t26639), SITE(17041)); t26639; });
(void)(co_await Each{({ const Value t26640 = a2_18345; ({ const Value t26641[] = {TX(1209), Value(3.0)}; invoke(t26640, NM(1135), SITE(17042), t26641, uint32_t(2)); }); })});
(void)({ const bool t26643 = ({ const bool t26642 = true; set(s2_18347, NM(1139), Value(t26642), SITE(17043)); t26642; }); set(e_18346, NM(1139), Value(t26643), SITE(17044)); t26643; });
(void)(co_await Each{({ const Value t26644 = a2_18345; invoke(t26644, NM(143), SITE(17045), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67066
Value w1755(const Call& c) { (void)c;     Value a2_18383 = c[0]; 
return ({ const Value t26908 = a2_18383; ({ const Value t26909[] = {TX(1364), Value(3.0)}; invoke(t26908, NM(1135), SITE(17232), t26909, uint32_t(2)); }); });
}
// function 67764
Value w1827(const Call& c) { (void)c;     Value q2_18621 = c[0]; 
return get(q2_18621, NM(1077), SITE(18142));
}
// function 69267
Value w1882(const Call& c) { (void)c;     Value a2_18796 = c[0]; 
return ({ const Value t29419 = a2_18796; ({ const Value t29420[] = {Value(1.0)}; invoke(t29419, NM(143), SITE(18860), t29420, uint32_t(1)); }); });
}
// function 76797
Value w2046(const Call& c) { (void)c;     Value p_20458 = c[0]; 
return element(p_20458, 1.0);
}
// blown 78672
Value f2068(Value p_20553, Value s2_20554) { Globals& G = *now_; if (missing(s2_20554)) s2_20554 = Value(object()); 
(void)f2051(p_20553, Value(1.0), made(SHAPE(404), {Value(0.0), TX(1888)}));
double a2_20555 = (-0.36); Value t_20556 = ({ const Value t33105 = get(s2_20554, NM(174), SITE(21348)); truthy(t33105) ? t33105 : Value(0.0); }); Value on14_20557 = get(s2_20554, NM(617), SITE(21349));
{ double q2_20560 = 0.0;
for (; (q2_20560 < 4.0); (q2_20560 = (q2_20560 + 1.0))) {
{
double x_20561 = ((a2_20555 + 0.1) + (q2_20560 * 0.125));
(void)({ const Value t33107 = p_20553; ({ const Value t33108[] = {glue({TX(89), Value((x_20561 + 0.03)), TX(1849), Value((x_20561 + 0.02)), TX(1889), Value((x_20561 - 0.05)), TX(1890), Value((x_20561 - 0.13)), TX(1891), Value((x_20561 - 0.16)), TX(1892)}), Value(0.0), G.INK5_2482, Value(0.062)}; invoke(t33107, NM(550), SITE(21350), t33108, uint32_t(4)); }); });
(void)({ const Value t33109 = p_20553; ({ const Value t33110[] = {glue({TX(89), Value((x_20561 + 0.03)), TX(1849), Value((x_20561 + 0.02)), TX(1889), Value((x_20561 - 0.05)), TX(1890), Value((x_20561 - 0.13)), TX(1891), Value((x_20561 - 0.16)), TX(1892)}), Value(0.0), TX(1893), Value(0.046)}; invoke(t33109, NM(550), SITE(21351), t33110, uint32_t(4)); }); });
(void)({ const Value t33111 = p_20553; ({ const Value t33112[] = {Value((x_20561 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1894), G.INK5_2482, Value(0.003)}; invoke(t33111, NM(549), SITE(21352), t33112, uint32_t(7)); }); });
if (truthy(({ const Value t33114 = on14_20557; !truthy(t33114) ? t33114 : Value((std::sin(({ double t33113 = (num(t_20556) * 40.0); (t33113 + (q2_20560 * 9.0)); })) > 0.1)); }))) {
{
double h4_20562 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33115 = (num(t_20556) * 53.0); (t33115 + (q2_20560 * 5.0)); })))));
(void)({ const Value t33116 = p_20553; ({ const Value t33117[] = {glue({TX(89), Value((x_20561 - 0.185)), TX(1895), Value((x_20561 - 0.2)), TX(67), Value((0.45 + (h4_20562 * 0.6))), TX(67), Value((x_20561 - 0.19)), TX(67), Value((0.45 + h4_20562)), TX(393), Value((x_20561 - 0.15)), TX(67), Value((0.45 + (h4_20562 * 0.6))), TX(67), Value((x_20561 - 0.14)), TX(1896)}), TX(1897), Value(0.0)}; invoke(t33116, NM(550), SITE(21353), t33117, uint32_t(3)); }); });
(void)({ const Value t33118 = p_20553; ({ const Value t33119[] = {glue({TX(89), Value((x_20561 - 0.175)), TX(1895), Value((x_20561 - 0.18)), TX(67), Value((0.45 + (h4_20562 * 0.4))), TX(67), Value((x_20561 - 0.175)), TX(67), Value((0.45 + (h4_20562 * 0.6))), TX(393), Value((x_20561 - 0.155)), TX(67), Value((0.45 + (h4_20562 * 0.4))), TX(67), Value((x_20561 - 0.15)), TX(1896)}), TX(1898), Value(0.0)}; invoke(t33118, NM(550), SITE(21354), t33119, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33120 = p_20553; ({ const Value t33121[] = {Value((a2_20555 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33122 = p_20553; ({ const Value t33123[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1830)}), listed({Value(0.6), TX(1899)}), listed({Value(1.0), TX(1900)})}; invoke(t33122, NM(127), SITE(21355), t33123, uint32_t(7)); }); }), G.INK5_2482, Value(0.025)}; invoke(t33120, NM(61), SITE(21356), t33121, uint32_t(7)); }); });
{ double e_20563 = 0.0;
for (; (e_20563 < 8.0); (e_20563 = (e_20563 + 1.0))) {
(void)({ const Value t33125 = p_20553; ({ const Value t33126[] = {listed({listed({Value(((a2_20555 + 0.1) + (e_20563 * 0.062))), Value(0.515)}), listed({Value(((a2_20555 + 0.1) + (e_20563 * 0.062))), Value(0.685)})}), TX(1901), Value(0.009)}; invoke(t33125, NM(117), SITE(21357), t33126, uint32_t(3)); }); });
} }
(void)({ const Value t33127 = p_20553; ({ const Value t33128[] = {Value((a2_20555 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1840)}; invoke(t33127, NM(61), SITE(21358), t33128, uint32_t(5)); }); });
(void)({ const Value t33129 = p_20553; ({ const Value t33130[] = {glue({TX(89), Value((a2_20555 + 0.14)), TX(1902), Value((a2_20555 + 0.12)), TX(1903), Value((a2_20555 + 0.3)), TX(1904), Value((a2_20555 + 0.56)), TX(1905), Value((a2_20555 + 0.58)), TX(1906)}), TX(1832), G.INK5_2482, Value(0.012)}; invoke(t33129, NM(550), SITE(21359), t33130, uint32_t(4)); }); });
(void)({ const Value t33131 = p_20553; ({ const Value t33132[] = {glue({TX(89), Value((a2_20555 + 0.16)), TX(1907), Value((a2_20555 + 0.16)), TX(1908), Value((a2_20555 + 0.3)), TX(1909)}), Value(0.0), TX(1910), Value(0.012)}; invoke(t33131, NM(550), SITE(21360), t33132, uint32_t(4)); }); });
(void)({ const Value t33133 = p_20553; ({ const Value t33134[] = {Value((a2_20555 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1839)}; invoke(t33133, NM(61), SITE(21361), t33134, uint32_t(5)); }); });
for (Walk t33135(listed({Value(0.795), Value(0.855), Value(0.915)})); t33135.next();) { Value y_20564 = t33135.now();
(void)({ const Value t33136 = p_20553; ({ const Value t33137[] = {Value((a2_20555 + 0.562)), y_20564, Value(0.021), TX(1864), G.INK5_2482, Value(0.003)}; invoke(t33136, NM(171), SITE(21362), t33137, uint32_t(6)); }); });
}
(void)({ const Value t33138 = p_20553; ({ const Value t33139[] = {listed({listed({Value((a2_20555 + 0.54)), Value(0.752)}), listed({Value((a2_20555 + 0.67)), Value(0.752)}), listed({Value((a2_20555 + 0.585)), Value(0.79)})}), TX(1911), TX(1912), Value(0.004)}; invoke(t33138, NM(124), SITE(21363), t33139, uint32_t(4)); }); });
for (Walk t33140(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33140.next();) { const Value t33141 = listOf(t33140.now()); Value x_20565 = element(t33141, 0.0); Value y_20566 = element(t33141, 1.0);
(void)({ const Value t33142 = p_20553; ({ const Value t33143[] = {add(Value(a2_20555), x_20565), y_20566, Value(0.003), TX(1912), Value(0.0)}; invoke(t33142, NM(171), SITE(21364), t33143, uint32_t(5)); }); });
}
double b_20558 = 0.385;
(void)({ const Value t33144 = p_20553; ({ const Value t33145[] = {Value((b_20558 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1913), G.INK5_2482, Value(0.035)}; invoke(t33144, NM(61), SITE(21365), t33145, uint32_t(7)); }); });
{ double y_20567 = 0.16;
for (; (y_20567 < 0.61); (void)(y_20567 = (y_20567 + 0.03))) {
(void)({ const Value t33147 = p_20553; ({ const Value t33148[] = {listed({listed({Value((b_20558 - 0.018)), Value(({ double t33149 = y_20567; (t33149 + (truthy(on14_20557) ? Jmod((num(t_20556) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20558 + 0.048)), Value(({ double t33150 = y_20567; (t33150 + (truthy(on14_20557) ? Jmod((num(t_20556) * 3.0), 0.03) : 0.0)); }))})}), TX(1914), Value(0.007)}; invoke(t33147, NM(117), SITE(21366), t33148, uint32_t(3)); }); });
} }
for (Walk t33151(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33151.next();) { const Value t33152 = listOf(t33151.now()); Value y_20568 = element(t33152, 0.0); Value r4_20569 = element(t33152, 1.0);
(void)({ const Value t33153 = p_20553; ({ const Value t33154[] = {Value((b_20558 - 0.03)), Value((num(y_20568) - num(r4_20569))), Value(0.09), Value((num(r4_20569) * 2.0)), TX(1864), G.INK5_2482, Value(0.015)}; invoke(t33153, NM(61), SITE(21367), t33154, uint32_t(7)); }); });
}
if (!equal(get(s2_20554, NM(1396), SITE(21368)), Value(0.0))) {
(void)({ const Value t33155 = p_20553; ({ const Value t33156[] = {Value((b_20558 + 0.03)), Value(0.42), Value(function(w2069, "", 1, {}, 2))}; invoke(t33155, NM(664), SITE(21369), t33156, uint32_t(3)); }); });
}
(void)({ const Value t33157 = p_20553; ({ const Value t33158[] = {Value((a2_20555 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1879), Value(0.0)}; invoke(t33157, NM(61), SITE(21370), t33158, uint32_t(6)); }); });
Value R6_20559 = ({ const Value t33159[] = {Value(8.0)}; call(G.rng_2483, undefined, t33159, uint32_t(1)); });
{ double n3_20572 = 0.0;
for (; (n3_20572 < 12.0); (n3_20572 = (n3_20572 + 1.0))) {
{
double x_20573 = ((a2_20555 + 0.06) + (num(call(R6_20559, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20574 = (0.275 + (num(call(R6_20559, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33161 = p_20553; ({ const Value t33162[] = {listed({listed({Value(x_20573), Value(y_20574)}), listed({Value(((x_20573 + 0.02) + (num(call(R6_20559, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20574 + ((num(call(R6_20559, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1915), Value(0.0025)}; invoke(t33161, NM(117), SITE(21371), t33162, uint32_t(3)); }); });
}
} }
(void)({ const Value t33163[] = {p_20553, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2490, undefined, t33163, uint32_t(3)); });
(void)({ const Value t33164 = p_20553; ({ const Value t33165[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1868), Value(0.0), Value(0.008)}; invoke(t33164, NM(61), SITE(21372), t33165, uint32_t(7)); }); });
(void)({ const Value t33166 = p_20553; ({ const Value t33167[] = {TX(1916), Value(0.0), TX(1868), Value(0.007)}; invoke(t33166, NM(550), SITE(21373), t33167, uint32_t(4)); }); });
if ((({ Value t33168 = get(p_20553, NM(152), SITE(21374)); (num(t33168) * num(get(G.Pen2_2417, NM(493), SITE(21375)))); }) > 190.0)) {
(void)({ const Value t33169 = p_20553; ({ const Value t33170[] = {TX(1917), Value((-0.025)), Value(0.132), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t33169, NM(174), SITE(21376), t33170, uint32_t(7)); }); });
}
return undefined;
}
Value w2068(const Call& c) { (void)c;  return Value(f2068(c[0], c[1])); }
// heap5 79383
double f2110(Value X_20869, Value sd_20666) { Globals& G = *now_; 
return ({ double t33748 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33746[] = {sd_20666, Value(1080.0), Value((num(X_20869) / 4.3))}; call(G.noise_269, undefined, t33746, uint32_t(3)); }))))); (t33748 + (0.16 * Jmax(0.0, num(({ const Value t33747[] = {sd_20666, Value(1081.0), Value((num(X_20869) / 1.3))}; call(G.noise_269, undefined, t33747, uint32_t(3)); }))))); });
}
// function 80256
Value w2209(const Call& c) { (void)c;   const Value Q6_21264 = c.fn->held_()[0];  Value i_21420 = c[0]; 
return Value(f2207(element(Q6_21264, i_21420)));
}
// rimmed2 81340
Value f2272(Value K2_22098, Value ink2_22099, Value a2_22100) { Globals& G = *now_; 
const Value t35841 = K2_22098; needObject(t35841); Value c2_22101 = get(t35841, NM(186), SITE(22828)); Value L5_22102 = get(t35841, NM(207), SITE(22829)); Value css12_22103 = get(t35841, NM(555), SITE(22830)); Value mixc18_22104 = get(t35841, NM(556), SITE(22831)); Value box11_22105 = get(t35841, NM(476), SITE(22832)); Value right2_22106 = get(t35841, NM(595), SITE(22833));
if (less(get(L5_22102, NM(68), SITE(22834)), Value(0.02), 0)) {
return ({ const Value t35842[] = {ink2_22099, a2_22100}; call(css12_22103, undefined, t35842, uint32_t(2)); });
}
Value g_22107 = ({ const Value t35843 = c2_22101; ({ const Value t35844[] = {get(box11_22105, NM(7), SITE(22835)), Value(0.0), right2_22106, Value(0.0)}; invoke(t35843, NM(301), SITE(22836), t35844, uint32_t(4)); }); }); Value S44_22108 = get(L5_22102, NM(271), SITE(22837));
{ double i_22109 = 0.0;
for (; (i_22109 <= 2.0); (i_22109 = (i_22109 + 1.0))) {
(void)({ const Value t35846 = g_22107; ({ const Value t35847[] = {Value((i_22109 / 2.0)), ({ const Value t35848[] = {({ const Value t35849[] = {ink2_22099, get(L5_22102, NM(349), SITE(22838)), Value(({ Value t35852 = get(L5_22102, NM(68), SITE(22839)); (num(t35852) * num(({ const Value t35850[] = {Value((0.35 + ({ double t35851 = (0.45 * num(S44_22108)); (t35851 * (i_22109 - 1.0)); })))}; call(G.clamp4_264, undefined, t35850, uint32_t(1)); }))); }))}; call(mixc18_22104, undefined, t35849, uint32_t(3)); }), a2_22100}; call(css12_22103, undefined, t35848, uint32_t(2)); })}; invoke(t35846, NM(45), SITE(22840), t35847, uint32_t(2)); }); });
} }
return g_22107;
}
// down5 83236
Value f2320(Value j_22781, double u_22782, double i0_22702, double dx_22701, Value way4_22753, Value from4_22708, Value world_22127, double n3_22699, Value x02_22704, Box* SP_22228, Box* PX_22161, Value z2_22716, Value Y2_22705, Box* PY_22162, Value R6_22709, Box* land2_22143, Box* f3_22146, Value z_22700, Value R22_22718, double dx2_22717, double G23_22760, Box* carX_22156, Box* s2_22148, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double X_22783 = (num(add(Value(i0_22702), j_22781)) * dx_22701); Value own10_22784 = ({ const Value t38130[] = {Value(f2317(X_22783, j_22781, way4_22753, R6_22709, land2_22143, n3_22699, f3_22146, i0_22702, dx_22701, z_22700, z2_22716, R22_22718, dx2_22717, world_22127)), Value(0.12), Value((num(from4_22708) * 0.8))}; call(G.ease_267, undefined, t38130, uint32_t(3)); }); double k2_22785 = ({ double t38133 = ({ double t38131 = (u_22782 * num(own10_22784)); (t38131 * (0.62 + (0.38 * num(f2319(X_22783, G23_22760, way4_22753, R6_22709, land2_22143, n3_22699, f3_22146, dx_22701, z_22700, z2_22716, R22_22718, dx2_22717, world_22127))))); }); (t38133 * (1.0 + (0.22 * num(({ const Value t38132[] = {get(world_22127, NM(492), SITE(24365)), Value((1747.0 + n3_22699)), Value((X_22783 / 7.0))}; call(G.noise_269, undefined, t38132, uint32_t(3)); }))))); });
return listed({({ const Value t38134[] = {add(x02_22704, Value((num(j_22781) * num(SP_22228->v)))), f2588(Value(X_22783), z2_22716, carX_22156, s2_22148, f3_22146, dz_22138), Value(k2_22785)}; call(G.mix3_265, undefined, t38134, uint32_t(3)); }), ({ const Value t38135[] = {element(Y2_22705, j_22781), Value(({ Value t38136 = element(Y2_22705, j_22781); Jmax(num(t38136), f2589(f2314(X_22783, R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127), z2_22716, yh_22158, H0_22155, f3_22146, dz_22138)); })), Value(k2_22785)}; call(G.mix3_265, undefined, t38135, uint32_t(3)); })});
}
// function 83579
Value w2348(const Call& c) { Globals& G = *now_; (void)c;   const double q0_23009 = num(c.fn->held_()[0]); const double w2_23010 = num(c.fn->held_()[1]); Box* e_23024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_23012 = num(c.fn->held_()[3]); const Value world_22127 = c.fn->held_()[4]; const Value zz_23008 = c.fn->held_()[5];  Value k2_23026 = c[0]; Value i_23027 = c[1]; 
double X_23028 = (num(add(Value(q0_23009), i_23027)) * w2_23010);
return Value((less(k2_23026, Value(0.0), 1) ? ({ double t38623 = ((num(k2_23026) * (truthy(e_23024->v) ? 0.66 : 1.0)) * tall2_23012); (t38623 * Jmax(0.0, ({ double t38622 = (2.1 + (1.5 * num(({ const Value t38620[] = {get(world_22127, NM(492), SITE(24607)), add(Value(780.0), e_23024->v), add(Value((X_23028 / 11.0)), zz_23008)}; call(G.noise_269, undefined, t38620, uint32_t(3)); })))); (t38622 + (0.9 * num(({ const Value t38621[] = {get(world_22127, NM(492), SITE(24608)), add(Value(782.0), e_23024->v), add(Value((X_23028 / 2.7)), zz_23008)}; call(G.noise_269, undefined, t38621, uint32_t(3)); })))); }))); }) : 0.0));
}
// in_ 83748
Value f2367(double u_23160, Value at__23126, Value n3_23104, Value E2_23113, Box* land2_22143, Value b_23109, double turn9_23117, Box* f3_22146, Box* dz_22138, Box* WX_22184, Value FRONT5_22275) { Globals& G = *now_; 
Value p__23161 = f2366(Value(u_23160), n3_23104, E2_23113, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275);
return ({ const Value t38899 = p__23161; !truthy(t38899) ? t38899 : ({ const Value t38897 = get(G.ROCK_2638, NM(117), SITE(24718)); ({ const Value t38898[] = {Value(function(w2368, "", 1, {p__23161}, 2))}; invoke(t38897, NM(73), SITE(24719), t38898, uint32_t(1)); }); }); });
}
// dim15 83831
Value f2378(Value o_23225, Box* tone3_22226, Value z_23193, Box* L5_22183, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
return ({ const Value t39044[] = {({ const Value t39045[] = {f2609(z_23193, ({ const Value t39046 = L5_22183->v; ({ const Value t39047[] = {o_23225}; invoke(t39046, NM(193), SITE(24804), t39047, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(24805)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(24806)))))))}; call(G.mixc3_2567, undefined, t39045, uint32_t(3)); })}; call(G.css2_2566, undefined, t39044, uint32_t(1)); });
}
// self2 86321
Value f2560(Box* lamps4_22196, Box* highK_22194, Box* here3_22153, Box* own9_22133, Box* len3_22144, Box* PX_22161, Box* zMe_22391, Value world_22127, Box* PY_22162, Box* lampK_22193, Box* thick_22202, Box* glare2_22200, Box* L5_22183, Box* me_22392, Box* c2_22125, Box* myX_22404, Box* carY_22403, Box* vel_22134, Box* stopK_22195, Box* WX_22184, Box* bored_22150, Value st6_22128, Box* T6_22389, Box* v_22135, Box* pitch_22405, Box* mine7_22409, Box* out10_22390, Box* time_22140, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* bore2_22190, Box* SOFT11_22186, Box* onGround_22189, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Value box11_22126, Box* right2_22160, Box* land2_22143, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here__22181, Box* sky3_22164, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233, Box* eye5_22154) { Globals& G = *now_; 
if (truthy(lamps4_22196->v)) {
{
double reach9_24513 = ({ Value t42624 = ({ const Value t42623[] = {Value(75.0), Value(120.0), highK_22194->v}; call(G.mix3_265, undefined, t42623, uint32_t(3)); }); Jmin(num(t42624), (14.0 + (0.9 * num(get(here3_22153->v, NM(531), SITE(26980)))))); }); Value X_24514 = add(own9_22133->v, Value((num(len3_22144->v) * 0.46))); Value fx2_24515 = f2588(X_24514, zMe_22391->v, carX_22156, s2_22148, f3_22146, dz_22138); Value X3_24516 = add(X_24514, Value(20.0)); Value H02_24517 = ({ const Value t42625 = world_22127; ({ const Value t42626[] = {X_24514}; invoke(t42625, NM(42), SITE(26981), t42626, uint32_t(1)); }); });
double air__24519 = ({ double t42636 = ({ double t42629 = ({ double t42627 = (Jmax(num(lampK_22193->v), num(highK_22194->v)) * (1.0 + (0.6 * num(highK_22194->v)))); (t42627 * (0.03 + (0.42 * num(thick_22202->v)))); }); (t42629 * num(({ const Value t42628[] = {Value(0.3), Value(1.0), glare2_22200->v}; call(G.mix3_265, undefined, t42628, uint32_t(3)); }))); }); (t42636 * (truthy(({ const Value t42635 = get(L5_22183->v, NM(1468), SITE(26982)); !truthy(t42635) ? t42635 : Value(!truthy(({ Value t42631; t42631 = ({ const Value t42632 = get(world_22127, NM(104), SITE(26983)); const Value t42633 = get(t42632, NM(634), SITE(26984)); if (t42633.none()) goto L42630; ({ const Value t42634[] = {world_22127, X_24514}; call(t42633, t42632, t42634, uint32_t(2)); }); }); L42630: t42631; }))); })) ? 0.0 : 1.0)); }); double hi_24520 = ((num(({ const Value t42637[] = {Value(1.7), Value(3.6), highK_22194->v}; call(G.mix3_265, undefined, t42637, uint32_t(3)); })) * reach9_24513) / 75.0); double y02_24521 = f2589(add(H02_24517, Value(0.66)), zMe_22391->v, yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ double t42638 = (reach9_24513 * num(me_22392->v)); double t42639 = (hi_24520 * num(me_22392->v)); f2559(fx2_24515, y02_24521, Value(1.0), t42638, t42639, (f2561(num(zMe_22391->v), PY_22162, world_22127, X3_24516, H02_24517, PX_22161, X_24514, yh_22158, H0_22155, f3_22146, dz_22138, carX_22156, s2_22148) - std::atan(((hi_24520 - 0.9) / (reach9_24513 / 2.0)))), (air__24519 * 1.5), undefined, c2_22125); });
}
}

(void)f2538(myX_22404->v, num(carY_22403->v), (num(len3_22144->v) * num(me_22392->v)), zMe_22391->v, undefined, f3_22146, dz_22138, world_22127, L5_22183, bore2_22190, SOFT11_22186, onGround_22189, s2_22148, carX_22156, PX_22161, PY_22162, c2_22125, yh_22158, H0_22155);
(void)({ Value t42641; t42641 = ({ const Value t42642 = get(world_22127, NM(104), SITE(26985)); const Value t42643 = get(t42642, NM(1584), SITE(26986)); if (t42643.none()) goto L42640; ({ const Value t42644[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), made(SHAPE(489), {own9_22133->v, vel_22134->v, Value(1.0), len3_22144->v, Value(true)}), myX_22404->v, carY_22403->v, me_22392->v, zMe_22391->v}; call(t42643, t42642, t42644, uint32_t(6)); }); }); L42640: t42641; });
if (truthy(lamps4_22196->v)) {
(void)({ Value t42645 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t42646 = add(myX_22404->v, Value(((num(len3_22144->v) * 0.47) * num(me_22392->v)))); double t42647 = (num(carY_22403->v) - (0.66 * num(me_22392->v))); double t42648 = (4.0 * num(me_22392->v)); Value t42649 = G.LAMP4_2645; f2267(t42645, t42646, t42647, t42648, t42649, ((0.7 * Jmax(num(lampK_22193->v), num(highK_22194->v))) * (0.2 + (0.8 * num(glare2_22200->v))))); });
}
if (less(stopK_22195->v, Value(0.01), 1)) {
(void)({ Value t42650 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); double t42651 = (num(myX_22404->v) - ((num(len3_22144->v) * 0.485) * num(me_22392->v))); f2270(t42650, t42651, num(carY_22403->v), num(me_22392->v), stopK_22195->v, get(here3_22153->v, NM(754), SITE(26987))); });
}
if (truthy(({ const Value t42652 = WX_22184->v; !truthy(t42652) ? t42652 : Value(((truthy(bored_22150->v) ? f60(world_22127, own9_22133->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42653 = WX_22184->v; ({ const Value t42654[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), myX_22404->v, carY_22403->v, me_22392->v, len3_22144->v}; invoke(t42653, NM(1587), SITE(26988), t42654, uint32_t(5)); }); });
}
if (truthy(get(st6_22128, NM(1141), SITE(26989)))) {
{
(void)({ const Value t42655 = c2_22125->v; invoke(t42655, NM(35), SITE(26990), nullptr, uint32_t(0)); });
(void)f2542(Value(1.0), Value((num(get(T6_22389->v, NM(1588), SITE(26991))) * 3.7)), v_22135->v, myX_22404->v, num(carY_22403->v), undefined, c2_22125, eye5_22154);
(void)({ const Value t42656[] = {Value(function(w2563, "", 0, {st6_22128, Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(myX_22404), 0), Value(reinterpret_cast<uint64_t>(carY_22403), 0), Value(reinterpret_cast<uint64_t>(me_22392), 0), Value(reinterpret_cast<uint64_t>(pitch_22405), 0), Value(reinterpret_cast<uint64_t>(mine7_22409), 0)}, 2))}; call(G.plain2_1087, undefined, t42656, uint32_t(1)); });
(void)({ const Value t42657 = c2_22125->v; invoke(t42657, NM(40), SITE(26992), nullptr, uint32_t(0)); });
}
}
if (less(highK_22194->v, Value(0.01), 1)) {
(void)({ Value t42658 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t42659 = add(myX_22404->v, Value(((num(len3_22144->v) * 0.475) * num(me_22392->v)))); f2269(t42658, t42659, (num(carY_22403->v) - (0.66 * num(me_22392->v))), num(me_22392->v), highK_22194->v); });
}
if (truthy(({ const Value t42663 = ({ const bool t42662 = !equal(get(st6_22128, NM(449), SITE(26993)), Value(false)); !t42662 ? Value(t42662) : ({ const Value t42661 = ({ const Value t42660 = get(st6_22128, NM(1051), SITE(26994)); truthy(t42660) ? t42660 : Value(((!truthy(get(st6_22128, NM(442), SITE(26995))) && less(out10_22390->v, Value((-0.6)), 0)) && less(v_22135->v, Value(8.0), 0))); }); truthy(t42661) ? t42661 : Value(((std::fabs((num(get(T6_22389->v, NM(792), SITE(26996))) - num(out10_22390->v))) > 0.12) && less(v_22135->v, Value(1.0), 1))); }); }); !truthy(t42663) ? t42663 : Value((Jmod(num(time_22140->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42664 = c2_22125->v; invoke(t42664, NM(35), SITE(26997), nullptr, uint32_t(0)); });
(void)({ const Value t42665 = c2_22125->v; ({ const Value t42666[] = {myX_22404->v, carY_22403->v}; invoke(t42665, NM(187), SITE(26998), t42666, uint32_t(2)); }); });
(void)({ const Value t42667 = c2_22125->v; ({ const Value t42668[] = {Value((-num(pitch_22405->v)))}; invoke(t42667, NM(279), SITE(26999), t42668, uint32_t(1)); }); });
(void)({ Value t42671 = c2_22125->v; ({ const Value t42670 = ({ const Value t42669[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2566, undefined, t42669, uint32_t(1)); }); set(t42671, NM(27), t42670, SITE(27000)); t42670; }); });
(void)({ const Value t42672 = c2_22125->v; ({ const Value t42673[] = {Value((((-num(len3_22144->v)) * 0.485) * num(me_22392->v))), Value(((-0.72) * num(me_22392->v))), Value(2.2), Value(2.0)}; invoke(t42672, NM(46), SITE(27001), t42673, uint32_t(4)); }); });
(void)({ const Value t42674 = c2_22125->v; ({ const Value t42675[] = {Value(((num(len3_22144->v) * 0.47) * num(me_22392->v))), Value(((-0.66) * num(me_22392->v))), Value(2.2), Value(2.0)}; invoke(t42674, NM(46), SITE(27002), t42675, uint32_t(4)); }); });
(void)({ const Value t42676 = c2_22125->v; invoke(t42676, NM(40), SITE(27003), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2560(const Call& c) { (void)c; Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22391 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22127 = c.fn->held_()[7]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22392 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22404 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22403 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22195 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22128 = c.fn->held_()[21]; Box* T6_22389 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22405 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22409 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22390 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22190 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22189 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22126 = c.fn->held_()[44]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22154 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2560(lamps4_22196, highK_22194, here3_22153, own9_22133, len3_22144, PX_22161, zMe_22391, world_22127, PY_22162, lampK_22193, thick_22202, glare2_22200, L5_22183, me_22392, c2_22125, myX_22404, carY_22403, vel_22134, stopK_22195, WX_22184, bored_22150, st6_22128, T6_22389, v_22135, pitch_22405, mine7_22409, out10_22390, time_22140, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, bore2_22190, SOFT11_22186, onGround_22189, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here__22181, sky3_22164, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233, eye5_22154)); }
// function 86436
Value w2570(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24586 = c[0]; 
return Value(({ Value t43123 = get(q3_24586, NM(442), SITE(27247)); equal(t43123, get(G.BAY2_1980, NM(1589), SITE(27248))); }));
}
// function 82202
Value w2625(const Call& c) { (void)c;   const Value mk_24826 = c.fn->held_()[0]; const Value st6_22128 = c.fn->held_()[1]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24830 = c[0]; 
Value K2_24831 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value P16_24832 = ({ Value t43290; t43290 = ({ const Value t43291 = mk_24826; if (t43291.none()) goto L43289; ({ const Value t43292[] = {K2_24831}; call(t43291, undefined, t43292, uint32_t(1)); }); }); L43289: t43290; });
for (Walk t43293(l_24830); t43293.next();) { Value f4_24833 = t43293.now();
(void)({ const Value t43294[] = {K2_24831, P16_24832}; call(f4_24833, undefined, t43294, uint32_t(2)); });
}
return undefined;
}
// function 82749
Value w2649(const Call& c) { (void)c;   Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22126 = c.fn->held_()[2]; Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24955 = c[0]; Value i_24956 = c[1]; Value l_24957 = c[2]; 
return Value(((equal(({ const Value t43495 = l_24957; ({ const Value t43496[] = {b_24955}; invoke(t43495, NM(229), SITE(27469), t43496, uint32_t(1)); }); }), i_24956) && ({ Value t43499 = ({ Value t43497 = get(b_24955, NM(103), SITE(27470)); add(t43497, get(b_24955, NM(295), SITE(27471))); }); less(t43499, Value((num(s2_22148->v) - (({ double t43498 = ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(27472)))) + 60.0); (t43498 * num(add(get(b_24955, NM(57), SITE(27473)), dz_22138->v))); }) / num(f3_22146->v)))), 1); })) && ({ double t43502 = ({ Value t43500 = get(b_24955, NM(103), SITE(27474)); (num(t43500) - num(get(b_24955, NM(295), SITE(27475)))); }); less(Value(t43502), add(s2_22148->v, Value((({ double t43501 = ((num(right2_22160->v) - num(carX_22156->v)) + 60.0); (t43501 * num(add(get(b_24955, NM(57), SITE(27476)), dz_22138->v))); }) / num(f3_22146->v)))), 0); })));
}
// function 85477
Value w2686(const Call& c) { (void)c;   const double X_25167 = num(c.fn->held_()[0]);  Value q2_25168 = c[0]; 
return Value(((equal(get(q2_25168, NM(93), SITE(27540)), TX(42)) && less(Value(X_25167), get(q2_25168, NM(60), SITE(27541)), 1)) && less(Value(X_25167), get(q2_25168, NM(129), SITE(27542)), 0)));
}
// hot3 85900
double f2693(Value X_25189, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* own9_22133, Box* highK_22194) { Globals& G = *now_; 
return (truthy(lamps4_22196->v) ? ({ double t43657 = Jmin(1.3, ({ double t43655 = ({ double t43653 = (num(lampK_22193->v) * (0.25 + (0.75 * num(glare2_22200->v)))); (t43653 * std::exp(((-Jmax(0.0, ((num(X_25189) - num(own9_22133->v)) - 3.0))) / 70.0))); }); (t43655 + ({ double t43654 = (0.6 * num(highK_22194->v)); (t43654 * std::exp(((-Jmax(0.0, ((num(X_25189) - num(own9_22133->v)) - 3.0))) / 130.0))); })); })); (t43657 * num(({ const Value t43656[] = {Value((num(X_25189) - num(own9_22133->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43656, uint32_t(3)); }))); }) : 0.0);
}
Value w2693(const Call& c) { (void)c; Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2693(c[0], lamps4_22196, lampK_22193, glare2_22200, own9_22133, highK_22194)); }
// function 97223
Value w2983(const Call& c) { (void)c;   const Value K2_27011 = c.fn->held_()[0];  Value X_27039 = c[0]; 
return listed({Value((num(X_27039) - num(get(K2_27011, NM(103), SITE(30086))))), Value((({ double t47592 = f2980(X_27039, K2_27011); (t47592 + f2978(X_27039, K2_27011)); }) - 1.5))});
}
// function 100210
Value w3073(const Call& c) { (void)c;   const Value n3_27740 = c.fn->held_()[0];  Value q2_27750 = c[0]; 
return ({ const double t49025 = Jmod(num(n3_27740), num(q2_27750)); truthy(t49025) ? Value(t49025) : Value(equal(q2_27750, Value(1.0))); });
}
// bad 101744
Value f3153(Value X_28350, Value world_28333) { 
return ({ const Value t50322 = world_28333; ({ const Value t50323[] = {X_28350, Value(function(w3154, "", 1, {}, 2))}; invoke(t50322, NM(267), SITE(31726), t50323, uint32_t(2)); }); });
}
// function 103800
Value w3195(const Call& c) { (void)c;      
return null;
}
// function 112332
Value w3368(const Call& c) { (void)c;   const Value w_30397 = c.fn->held_()[0];  Value __30426 = c[0]; Value e_30427 = c[1]; 
return listed({listed({Value(((num(e_30427) * num(w_30397)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30427) * num(w_30397)) / 16.0)), Value(5.0)})});
}
// r4 117016
Value f3437(double n3_30956, Value Q6_30941, Value z_30942, Box* i_30950) { Globals& G = *now_; 
return ({ const Value t56091[] = {get(Q6_30941, NM(492), SITE(34986)), Value((7120.0 + n3_30956)), Value(double(i32(num(z_30942)) | i32(0.0))), i_30950->v}; call(G.hash_268, undefined, t56091, uint32_t(4)); });
}
// t 117275
Value f3462(Value q2_31173, Value K2_31163, Value n3_31171) { Globals& G = *now_; 
Value v_31174 = ({ const Value t56564[] = {q2_31173}; call(G.hx5_3692, undefined, t56564, uint32_t(1)); });
return ({ const Value t56565 = K2_31163; ({ const Value t56566[] = {({ const Value t56567 = K2_31163; ({ const Value t56568[] = {({ const Value t56569 = K2_31163; ({ const Value t56570[] = {({ const Value t56571 = get(K2_31163, NM(207), SITE(35313)); ({ const Value t56572[] = {v_31174}; invoke(t56571, NM(193), SITE(35314), t56572, uint32_t(1)); }); }), listed({Value(((num(element(v_31174, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31174, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31174, 2.0)) * 0.68) + 3.0))}), n3_31171}; invoke(t56569, NM(556), SITE(35315), t56570, uint32_t(3)); }); }), get(get(K2_31163, NM(207), SITE(35316)), NM(104), SITE(35317)), Value(0.06)}; invoke(t56567, NM(556), SITE(35318), t56568, uint32_t(3)); }); })}; invoke(t56565, NM(555), SITE(35319), t56566, uint32_t(1)); }); });
}
Value w3462(const Call& c) { (void)c; const Value K2_31163 = c.fn->held_()[0]; const Value n3_31171 = c.fn->held_()[1]; return Value(f3462(c[0], K2_31163, n3_31171)); }
// t 117625
Value f3513(Value q2_31397, Value K2_31389) { 
return ({ const Value t57100 = K2_31389; ({ const Value t57101[] = {({ const Value t57102 = K2_31389; ({ const Value t57103[] = {({ const Value t57104 = get(K2_31389, NM(207), SITE(35629)); ({ const Value t57105[] = {q2_31397}; invoke(t57104, NM(193), SITE(35630), t57105, uint32_t(1)); }); }), get(get(K2_31389, NM(207), SITE(35631)), NM(104), SITE(35632)), Value(0.1)}; invoke(t57102, NM(556), SITE(35633), t57103, uint32_t(3)); }); })}; invoke(t57100, NM(555), SITE(35634), t57101, uint32_t(1)); }); });
}
// r4 119084
Value f3655(double q3_32411, Value w_32384, Value e_32391, Box* i_32403) { Globals& G = *now_; 
return ({ const Value t59377[] = {get(w_32384, NM(492), SITE(37048)), Value((7995.0 + q3_32411)), ({ double t59378 = (num(get(e_32391, NM(126), SITE(37049))) * 64.0); add(Value(t59378), i_32403->v); })}; call(G.hash_268, undefined, t59377, uint32_t(3)); });
}
// function 120670
Value w3710(const Call& c) { (void)c;   Box* q2_32836 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32837 = c[0]; Value e_32838 = c[1]; 
return listed({Value(((-24.6) + (num(e_32838) * 0.54))), Value(({ double t60463 = (0.02 + (num(q2_32836->v) * 0.035)); (t60463 + (0.012 * std::sin(num(({ double t60462 = (num(e_32838) * 0.9); add(Value(t60462), q2_32836->v); }))))); }))});
}
// half6 123147
Value f3829(double h4_33783) { Globals& G = *now_; 
return ((h4_33783 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33783 / 145.0)), 1.7)) + 11.0)) : ((h4_33783 < 250.0) ? ({ const Value t62331[] = {Value(9.0), Value(3.6), Value(((h4_33783 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62331, uint32_t(3)); }) : ({ const Value t62332[] = {Value(2.6), Value(0.8), Value(((h4_33783 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62332, uint32_t(3)); })));
}
// function 123766
Value w3901(const Call& c) { (void)c;   const double G23_34237 = num(c.fn->held_()[0]);  Value e_34257 = c[0]; 
return listed({listed({Value(0.0), e_34257}), listed({Value(G23_34237), e_34257})});
}
// nearwall 126163
Value f4022(Value K2_35234) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66342 = get(K2_35234, NM(646), SITE(40726)); element(t66342, get(K2_35234, NM(647), SITE(40727))); }), NM(1248), SITE(40728))) && !truthy(get(({ Value t66343 = get(K2_35234, NM(646), SITE(40729)); element(t66343, get(K2_35234, NM(649), SITE(40730))); }), NM(1248), SITE(40731))))) {
return undefined;
}
(void)f4019(K2_35234, 1.0, Value(23.4));
Value F6_35235 = ({ const Value t66344[] = {K2_35234}; call(G.near6_3183, undefined, t66344, uint32_t(1)); }); double z_35236 = 23.4; const Value t66345 = K2_35234; needObject(t66345); Value c2_35237 = get(t66345, NM(186), SITE(40732)); Value PX_35238 = get(t66345, NM(592), SITE(40733)); Value PY_35239 = get(t66345, NM(593), SITE(40734)); Value world_35240 = get(t66345, NM(500), SITE(40735));
for (Walk t66346(({ const Value t66348[] = {K2_35234, Value(10.0), Value(function(w4023, "", 1, {K2_35234}, 2))}; call(G.runs2_4056, undefined, t66348, uint32_t(3)); })); t66346.next();) { const Value t66347 = listOf(t66346.now()); Value a2_35242 = element(t66347, 0.0); Value b_35243 = element(t66347, 1.0);
{
(void)({ const Value t66349 = c2_35237; invoke(t66349, NM(119), SITE(40736), nullptr, uint32_t(0)); });
{ Value X_35244 = a2_35242;
for (; less(X_35244, b_35243, 2); (void)(X_35244 = add(X_35244, Value(10.0)))) {
(void)({ const Value t66351 = c2_35237; ({ const Value t66352[] = {({ const Value t66353[] = {X_35244, Value(z_35236)}; call(PX_35238, undefined, t66353, uint32_t(2)); }), ({ const Value t66354[] = {add(({ const Value t66355 = world_35240; ({ const Value t66356[] = {X_35244}; invoke(t66355, NM(42), SITE(40737), t66356, uint32_t(1)); }); }), Value(0.62)), Value(z_35236)}; call(PY_35239, undefined, t66354, uint32_t(2)); })}; invoke(t66351, NM(276), SITE(40738), t66352, uint32_t(2)); }); });
} }
(void)({ const Value t66357 = c2_35237; ({ const Value t66358[] = {({ const Value t66359[] = {b_35243, Value(z_35236)}; call(PX_35238, undefined, t66359, uint32_t(2)); }), add(get(K2_35234, NM(591), SITE(40739)), Value(6.0))}; invoke(t66357, NM(276), SITE(40740), t66358, uint32_t(2)); }); });
(void)({ const Value t66360 = c2_35237; ({ const Value t66361[] = {({ const Value t66362[] = {a2_35242, Value(z_35236)}; call(PX_35238, undefined, t66362, uint32_t(2)); }), add(get(K2_35234, NM(591), SITE(40741)), Value(6.0))}; invoke(t66360, NM(276), SITE(40742), t66361, uint32_t(2)); }); });
(void)({ const Value t66363 = c2_35237; invoke(t66363, NM(277), SITE(40743), nullptr, uint32_t(0)); });
(void)({ const Value t66365 = ({ const Value t66364[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35235, undefined, t66364, uint32_t(1)); }); set(c2_35237, NM(27), t66365, SITE(40744)); t66365; });
(void)({ const Value t66366 = c2_35237; invoke(t66366, NM(204), SITE(40745), nullptr, uint32_t(0)); });
for (Walk t66367(listed({listed({a2_35242, Value((-1.0))}), listed({b_35243, Value(1.0)})})); t66367.next();) { const Value t66368 = listOf(t66367.now()); Value q2_35245 = element(t66368, 0.0); Value d_35246 = element(t66368, 1.0);
if ((less(({ const Value t66369[] = {K2_35234, add(q2_35245, Value((6.0 * num(d_35246))))}; call(G.deckAt2_4055, undefined, t66369, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66370[] = {K2_35234, add(q2_35245, Value((6.0 * num(d_35246))))}; call(G.deckAt2_4055, undefined, t66370, uint32_t(2)); })))) {
{
Value h4_35247 = ({ const Value t66371 = world_35240; ({ const Value t66372[] = {q2_35245}; invoke(t66371, NM(42), SITE(40746), t66372, uint32_t(1)); }); });
(void)({ const Value t66373 = c2_35237; invoke(t66373, NM(119), SITE(40747), nullptr, uint32_t(0)); });
(void)({ const Value t66374 = c2_35237; ({ const Value t66375[] = {({ const Value t66376[] = {q2_35245, Value(z_35236)}; call(PX_35238, undefined, t66376, uint32_t(2)); }), ({ const Value t66377[] = {add(h4_35247, Value(0.62)), Value(z_35236)}; call(PY_35239, undefined, t66377, uint32_t(2)); })}; invoke(t66374, NM(326), SITE(40748), t66375, uint32_t(2)); }); });
(void)({ const Value t66378 = c2_35237; ({ const Value t66379[] = {({ const Value t66380[] = {add(q2_35245, Value((1.6 * num(d_35246)))), Value(z_35236)}; call(PX_35238, undefined, t66380, uint32_t(2)); }), ({ const Value t66381[] = {add(h4_35247, Value(0.62)), Value(z_35236)}; call(PY_35239, undefined, t66381, uint32_t(2)); })}; invoke(t66378, NM(276), SITE(40749), t66379, uint32_t(2)); }); });
(void)({ const Value t66382 = c2_35237; ({ const Value t66383[] = {({ const Value t66384[] = {add(q2_35245, Value((13.0 * num(d_35246)))), Value(z_35236)}; call(PX_35238, undefined, t66384, uint32_t(2)); }), ({ const Value t66385[] = {Value((num(h4_35247) - 4.4)), Value(z_35236)}; call(PY_35239, undefined, t66385, uint32_t(2)); })}; invoke(t66382, NM(276), SITE(40750), t66383, uint32_t(2)); }); });
(void)({ const Value t66386 = c2_35237; ({ const Value t66387[] = {({ const Value t66388[] = {q2_35245, Value(z_35236)}; call(PX_35238, undefined, t66388, uint32_t(2)); }), ({ const Value t66389[] = {Value((num(h4_35247) - 4.4)), Value(z_35236)}; call(PY_35239, undefined, t66389, uint32_t(2)); })}; invoke(t66386, NM(276), SITE(40751), t66387, uint32_t(2)); }); });
(void)({ const Value t66390 = c2_35237; invoke(t66390, NM(277), SITE(40752), nullptr, uint32_t(0)); });
(void)({ const Value t66391 = c2_35237; invoke(t66391, NM(204), SITE(40753), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66392[] = {K2_35234, a2_35242, b_35243, Value(z_35236), Value(0.5), Value(0.62), ({ const Value t66393[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35235, undefined, t66393, uint32_t(1)); })}; call(G.band5_4057, undefined, t66392, uint32_t(7)); });
(void)({ const Value t66394[] = {K2_35234, a2_35242, b_35243, Value(z_35236), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66395 = K2_35234; ({ const Value t66396[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66397[] = {get(K2_35234, NM(645), SITE(40754))}; call(G.clamp4_264, undefined, t66397, uint32_t(1)); }))))))}; invoke(t66395, NM(555), SITE(40755), t66396, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4058, undefined, t66394, uint32_t(9)); });
}
}
return undefined;
}
// function 127545
Value w4039(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35378 = c.fn->held_()[0]; const Value K2_35376 = c.fn->held_()[1]; const Value n3_35377 = c.fn->held_()[2]; const Value i0_35379 = c.fn->held_()[3]; const Value N8_35380 = c.fn->held_()[4]; const Value x02_35381 = c.fn->held_()[5]; const Value dx_35382 = c.fn->held_()[6]; const Value SP_35383 = c.fn->held_()[7]; const Value Y_35384 = c.fn->held_()[8]; const Value A3_35385 = c.fn->held_()[9]; const Value B14_35386 = c.fn->held_()[10];   
if (truthy(({ const bool t66720 = equal(z_35378, Value(15000.0)); !t66720 ? Value(t66720) : ({ const Value t66719 = f4038(TX(2558), A3_35385, B14_35386); truthy(t66719) ? t66719 : f4038(TX(2559), A3_35385, B14_35386); }); }))) {
(void)f3765(K2_35376);
}
if (truthy(({ const bool t66721 = (less(z_35378, Value(1800.0), 2) && less(z_35378, Value(480.0), 1)); !t66721 ? Value(t66721) : f4038(TX(2560), A3_35385, B14_35386); }))) {
(void)f3789(K2_35376, n3_35377, z_35378, i0_35379, N8_35380, x02_35381, dx_35382, SP_35383, Y_35384);
}
if (truthy(({ const Value t66724 = ({ const Value t66723 = element(G.FIELD4_4094, z_35378); truthy(t66723) ? t66723 : Value((equal(z_35378, Value(53.0)) && less(({ const Value t66722[] = {get(K2_35376, NM(500), SITE(40950)), get(K2_35376, NM(103), SITE(40951)), Value((-1.0))}; call(G.tarAt_1498, undefined, t66722, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66724) ? t66724 : f4038(TX(2182), A3_35385, B14_35386); }))) {
(void)f3773(K2_35376, n3_35377, z_35378, i0_35379, N8_35380, x02_35381, dx_35382, SP_35383, Y_35384);
}
if (truthy(({ const Value t66725 = element(G.FIELD4_4094, z_35378); !truthy(t66725) ? t66725 : f4038(TX(1289), A3_35385, B14_35386); }))) {
(void)f3780(K2_35376, n3_35377, z_35378, i0_35379, N8_35380, x02_35381, dx_35382, SP_35383, Y_35384);
}
return undefined;
}
// leaf4 129236
Value f4044(Value q2_35457) { 
return ({ const Value t66825 = ({ const Value t66822 = ({ const Value t66820 = q2_35457; !truthy(t66820) ? t66820 : Value(({ Value t66819 = element(q2_35457, 1.0); less(t66819, Value((num(element(q2_35457, 0.0)) * 1.12)), 1); })); }); !truthy(t66822) ? t66822 : Value(({ Value t66821 = element(q2_35457, 1.0); less(t66821, Value((num(element(q2_35457, 2.0)) * 1.3)), 1); })); }); !truthy(t66825) ? t66825 : Value(less(({ Value t66824 = ({ Value t66823 = element(q2_35457, 0.0); add(t66823, element(q2_35457, 1.0)); }); add(t66824, element(q2_35457, 2.0)); }), Value(330.0), 0)); });
}
// sh4 129483
Value f4081(Value c2_35716, double k_35717) { 
return listed({Value((num(element(c2_35716, 0.0)) * k_35717)), Value((num(element(c2_35716, 1.0)) * k_35717)), Value((num(element(c2_35716, 2.0)) * k_35717))});
}
// land 129967
Value f4147(Value sc_36224, Value L5_36225, Value l_36226, Value K2_36227, Value side8_36228, Value o_36229, double j_36230) { 
Value W9_36231 = get(o_36229, NM(997), SITE(41753)); double wood5_36232 = ({ Value t68008 = get(element(K2_36227, 0.0), NM(334), SITE(41754)); Value t68009 = get(element(K2_36227, 1.0), NM(334), SITE(41755)); Value t68010 = get(element(K2_36227, 2.0), NM(334), SITE(41756)); Jmax(Jmax(Jmax(num(t68008), num(t68009)), num(t68010)), num(get(element(K2_36227, 3.0), NM(334), SITE(41757)))); }); Value R6_36233 = get(get(element(K2_36227, 0.0), NM(794), SITE(41758)), NM(329), SITE(41759));
if (truthy(get(o_36229, NM(891), SITE(41760)))) {
{
(void)f4140(L5_36225, l_36226, 0.0, Value(function(w4148, "", 0, {o_36229}, 2)), W9_36231, undefined, undefined);
return undefined;
}
}
if (((((j_36230 == 0.0) && !truthy(get(o_36229, NM(159), SITE(41761)))) && !truthy(({ Value t68013 = ({ Value t68012 = ({ Value t68011 = get(element(K2_36227, 0.0), NM(1738), SITE(41762)); add(t68011, get(element(K2_36227, 1.0), NM(1738), SITE(41763))); }); add(t68012, get(element(K2_36227, 2.0), NM(1738), SITE(41764))); }); add(t68013, get(element(K2_36227, 3.0), NM(1738), SITE(41765))); }))) || ((((((j_36230 == 1.0) && !truthy(get(o_36229, NM(159), SITE(41766)))) && !truthy(get(element(K2_36227, 0.0), NM(1738), SITE(41767)))) && !truthy(get(element(K2_36227, 1.0), NM(1738), SITE(41768)))) && !truthy(get(element(K2_36227, 2.0), NM(1738), SITE(41769)))) && !truthy(get(element(K2_36227, 3.0), NM(1738), SITE(41770)))))) {
{
(void)({ Value t68014 = Value(function(w4149, "", 1, {sc_36224}, 2)); Value t68015 = Value(function(w4150, "", 1, {sc_36224}, 2)); f4140(L5_36225, l_36226, 0.0, t68014, W9_36231, t68015, Value(function(w4151, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36234 = ({ Value t68018 = ({ Value t68017 = ({ Value t68016 = get(element(K2_36227, 0.0), NM(1738), SITE(41771)); add(t68016, get(element(K2_36227, 1.0), NM(1738), SITE(41772))); }); add(t68017, get(element(K2_36227, 2.0), NM(1738), SITE(41773))); }); add(t68018, get(element(K2_36227, 3.0), NM(1738), SITE(41774))); });
if (truthy(P15_36234)) {
{
Value c2_36243 = get(o_36229, NM(1529), SITE(41775)); Value W10_36244 = get(o_36229, NM(212), SITE(41776)); Value tiled2_36245 = ({ const Value t68022 = ({ const Value t68021 = ({ const Value t68020 = ({ const Value t68019 = get(o_36229, NM(1800), SITE(41777)); !truthy(t68019) ? t68019 : Value(less(get(element(l_36226, 0.0), NM(550), SITE(41778)), Value(9.0), 0)); }); !truthy(t68020) ? t68020 : Value(less(get(element(l_36226, 1.0), NM(550), SITE(41779)), Value(9.1), 0)); }); !truthy(t68021) ? t68021 : Value(less(get(element(l_36226, 2.0), NM(550), SITE(41780)), Value(9.1), 0)); }); !truthy(t68022) ? t68022 : Value(less(get(element(l_36226, 3.0), NM(550), SITE(41781)), Value(9.1), 0)); });

if (equal(P15_36234, Value(4.0))) {
{
(void)({ double t68023 = (truthy(tiled2_36245) ? 5.0 : 0.0); f4140(L5_36225, l_36226, t68023, Value(function(w4153, "", 1, {sc_36224, tiled2_36245, Value(j_36230), c2_36243}, 2)), W10_36244, undefined, undefined); });
return undefined;
}
}
(void)({ double t68024 = (truthy(tiled2_36245) ? 5.0 : 20.0); Value t68025 = Value(function(w4154, "", 1, {sc_36224}, 2)); Value t68026 = Value(function(w4155, "", 1, {sc_36224, tiled2_36245, Value(j_36230), c2_36243}, 2)); f4140(L5_36225, l_36226, t68024, t68025, W10_36244, t68026, Value(function(w4156, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36235 = (equal(get(get(get(sc_36224, NM(4), SITE(41782)), NM(104), SITE(41783)), NM(80), SITE(41784)), TX(509)) || equal(get(get(get(sc_36224, NM(4), SITE(41785)), NM(104), SITE(41786)), NM(80), SITE(41787)), TX(560))); Value damp_36236 = ({ const Value t68033 = ({ const Value t68032 = ({ const Value t68031 = ({ const Value t68030 = ({ const Value t68029 = ({ const Value t68028 = ({ const bool t68027 = wet7_36235; !t68027 ? Value(t68027) : get(o_36229, NM(285), SITE(41788)); }); !truthy(t68028) ? t68028 : get(o_36229, NM(1794), SITE(41789)); }); !truthy(t68029) ? t68029 : Value(!truthy(get(sc_36224, NM(606), SITE(41790)))); }); !truthy(t68030) ? t68030 : Value(!truthy(get(element(K2_36227, 0.0), NM(586), SITE(41791)))); }); !truthy(t68031) ? t68031 : Value(!truthy(get(element(K2_36227, 1.0), NM(586), SITE(41792)))); }); !truthy(t68032) ? t68032 : Value(!truthy(get(element(K2_36227, 2.0), NM(586), SITE(41793)))); }); !truthy(t68033) ? t68033 : Value(!truthy(get(element(K2_36227, 3.0), NM(586), SITE(41794)))); });
if (truthy(({ const Value t68037 = damp_36236; !truthy(t68037) ? t68037 : Value(less(({ Value t68036 = ({ Value t68035 = ({ Value t68034 = get(element(K2_36227, 0.0), NM(61), SITE(41795)); add(t68034, get(element(K2_36227, 1.0), NM(61), SITE(41796))); }); add(t68035, get(element(K2_36227, 2.0), NM(61), SITE(41797))); }); add(t68036, get(element(K2_36227, 3.0), NM(61), SITE(41798))); }), Value(2.2), 1)); }))) {
{
(void)f4187(sc_36224, L5_36225, l_36226, o_36229, W9_36231, Value(function(w4157, "", 1, {sc_36224}, 2)));
return undefined;
}
}
if (truthy(({ const bool t68042 = (wood5_36232 > 0.12); t68042 ? Value(t68042) : ({ const Value t68041 = damp_36236; !truthy(t68041) ? t68041 : Value(((wood5_36232 + ({ Value t68038 = get(element(K2_36227, 0.0), NM(1409), SITE(41799)); Value t68039 = get(element(K2_36227, 1.0), NM(1409), SITE(41800)); Value t68040 = get(element(K2_36227, 2.0), NM(1409), SITE(41801)); Jmax(Jmax(Jmax(num(t68038), num(t68039)), num(t68040)), num(get(element(K2_36227, 3.0), NM(1409), SITE(41802)))); })) > 0.03)); }); }))) {
{
(void)({ Value t68043 = (wet7_36235 ? Value(function(w4158, "", 1, {damp_36236, sc_36224}, 2)) : Value(function(w4159, "", 1, {sc_36224}, 2))); Value t68044 = Value(function(w4160, "", 1, {K2_36227, sc_36224}, 2)); f4140(L5_36225, l_36226, 4.0, t68043, W9_36231, t68044, Value(function(w4161, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36233, NM(1638), SITE(41803)), TX(2137)) && !truthy(get(sc_36224, NM(606), SITE(41804)))) && !(({ Value t68049 = ({ const Value t68045 = get(element(l_36226, 0.0), NM(296), SITE(41805)); truthy(t68045) ? t68045 : Value(0.0); }); Value t68050 = ({ const Value t68046 = get(element(l_36226, 1.0), NM(296), SITE(41806)); truthy(t68046) ? t68046 : Value(0.0); }); Value t68051 = ({ const Value t68047 = get(element(l_36226, 2.0), NM(296), SITE(41807)); truthy(t68047) ? t68047 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68049), num(t68050)), num(t68051)), num(({ const Value t68048 = get(element(l_36226, 3.0), NM(296), SITE(41808)); truthy(t68048) ? t68048 : Value(0.0); }))); }) > 0.3)) && less(({ Value t68054 = ({ Value t68053 = ({ Value t68052 = get(element(l_36226, 0.0), NM(550), SITE(41809)); add(t68052, get(element(l_36226, 1.0), NM(550), SITE(41810))); }); add(t68053, get(element(l_36226, 2.0), NM(550), SITE(41811))); }); add(t68054, get(element(l_36226, 3.0), NM(550), SITE(41812))); }), Value(40.0), 1))) {
{
Value wall6_36259 = f4186(o_36229, l_36226);
if ((less(wall6_36259, Value(0.0), 1) || (({ Value t68055 = get(element(K2_36227, 0.0), NM(61), SITE(41813)); Value t68056 = get(element(K2_36227, 1.0), NM(61), SITE(41814)); Value t68057 = get(element(K2_36227, 2.0), NM(61), SITE(41815)); Jmax(Jmax(Jmax(num(t68055), num(t68056)), num(t68057)), num(get(element(K2_36227, 3.0), NM(61), SITE(41816)))); }) > 0.02))) {
{
(void)({ Value t68058 = Value(function(w4162, "", 1, {sc_36224, wall6_36259}, 2)); Value t68059 = Value(function(w4163, "", 1, {o_36229, sc_36224}, 2)); Value t68060 = Value(function(w4164, "", 1, {sc_36224}, 2)); f4140(L5_36225, l_36226, 6.0, t68058, t68059, t68060, Value(function(w4165, "", 1, {wall6_36259}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t68079 = ({ const Value t68063 = ({ const Value t68061 = get(o_36229, NM(285), SITE(41817)); !truthy(t68061) ? t68061 : Value(!truthy(get(sc_36224, NM(606), SITE(41818)))); }); !truthy(t68063) ? t68063 : Value(!truthy(({ const Value t68062 = get(element(K2_36227, 0.0), NM(586), SITE(41819)); !truthy(t68062) ? t68062 : get(get(element(K2_36227, 0.0), NM(586), SITE(41820)), NM(869), SITE(41821)); }))); }); !truthy(t68079) ? t68079 : Value((truthy(get(o_36229, NM(1794), SITE(41842))) ? ((({ Value t68064 = get(element(K2_36227, 0.0), NM(61), SITE(41822)); Value t68065 = get(element(K2_36227, 1.0), NM(61), SITE(41823)); Value t68066 = get(element(K2_36227, 2.0), NM(61), SITE(41824)); Jmax(Jmax(Jmax(num(t68064), num(t68065)), num(t68066)), num(get(element(K2_36227, 3.0), NM(61), SITE(41825)))); }) > 0.003) && (less(({ Value t68069 = ({ Value t68068 = ({ Value t68067 = get(element(K2_36227, 0.0), NM(296), SITE(41826)); add(t68067, get(element(K2_36227, 1.0), NM(296), SITE(41827))); }); add(t68068, get(element(K2_36227, 2.0), NM(296), SITE(41828))); }); add(t68069, get(element(K2_36227, 3.0), NM(296), SITE(41829))); }), Value(1.0), 1) || (({ Value t68070 = get(element(K2_36227, 0.0), NM(700), SITE(41830)); Value t68071 = get(element(K2_36227, 1.0), NM(700), SITE(41831)); Value t68072 = get(element(K2_36227, 2.0), NM(700), SITE(41832)); Jmax(Jmax(Jmax(num(t68070), num(t68071)), num(t68072)), num(get(element(K2_36227, 3.0), NM(700), SITE(41833)))); }) > 0.6))) : ((({ Value t68073 = get(element(K2_36227, 0.0), NM(61), SITE(41834)); Value t68074 = get(element(K2_36227, 1.0), NM(61), SITE(41835)); Value t68075 = get(element(K2_36227, 2.0), NM(61), SITE(41836)); Jmax(Jmax(Jmax(num(t68073), num(t68074)), num(t68075)), num(get(element(K2_36227, 3.0), NM(61), SITE(41837)))); }) > 0.3) && (({ Value t68076 = get(element(K2_36227, 0.0), NM(700), SITE(41838)); Value t68077 = get(element(K2_36227, 1.0), NM(700), SITE(41839)); Value t68078 = get(element(K2_36227, 2.0), NM(700), SITE(41840)); Jmax(Jmax(Jmax(num(t68076), num(t68077)), num(t68078)), num(get(element(K2_36227, 3.0), NM(700), SITE(41841)))); }) > 0.8)))); }))) {
{
(void)f4187(sc_36224, L5_36225, l_36226, o_36229, W9_36231, undefined);
return undefined;
}
}
Value f3_36237 = get(element(K2_36227, 0.0), NM(116), SITE(41843));
if (((!equal(get(element(K2_36227, 1.0), NM(116), SITE(41844)), f3_36237) || !equal(get(element(K2_36227, 2.0), NM(116), SITE(41845)), f3_36237)) || !equal(get(element(K2_36227, 3.0), NM(116), SITE(41846)), f3_36237))) {
{
Box* I2_36264 = box(f3_36237); double most2_36265 = 0.0;
for (Walk t68080(K2_36227); t68080.next();) { Value k_36273 = t68080.now();
{
double n3_36274 = 0.0;
for (Walk t68081(K2_36227); t68081.next();) { Value q2_36275 = t68081.now();
if (({ Value t68082 = get(q2_36275, NM(116), SITE(41847)); equal(t68082, get(k_36273, NM(116), SITE(41848))); })) {
(n3_36274 = (n3_36274 + 1.0));
}
}
if (({ double t68083 = n3_36274; (t68083 > most2_36265); })) {
{
(void)(most2_36265 = n3_36274);
(void)(I2_36264->v = get(k_36273, NM(116), SITE(41849)));
}
}
}
}
Box* near14_36266 = box(null);
for (Walk t68084(K2_36227); t68084.next();) { Value k_36276 = t68084.now();
if (({ Value t68085 = get(k_36276, NM(116), SITE(41850)); equal(t68085, I2_36264->v); })) {
(void)(near14_36266->v = k_36276);
}
}
Box* far8_36267 = box(null);
for (Walk t68086(K2_36227); t68086.next();) { Value k_36277 = t68086.now();
if (({ Value t68087 = get(k_36277, NM(116), SITE(41851)); !equal(t68087, I2_36264->v); })) {
(void)(far8_36267->v = k_36277);
}
}
Value A3_36269 = ({ const Value t68088 = get(near14_36266->v, NM(586), SITE(41852)); truthy(t68088) ? t68088 : get(far8_36267->v, NM(586), SITE(41853)); }); Value own9_36270 = ({ const Value t68089 = l_36226; ({ const Value t68090[] = {Value(function(w4167, "", 1, {A3_36269}, 2))}; invoke(t68089, NM(208), SITE(41854), t68090, uint32_t(1)); }); }); Value fine2_36271 = ({ const Value t68095 = ({ const Value t68094 = ({ const Value t68092 = A3_36269; !truthy(t68092) ? t68092 : Value(({ Value t68091 = get(A3_36269, NM(117), SITE(41855)); !equal(t68091, ({ 0.0; undefined; })); })); }); !truthy(t68094) ? t68094 : Value(({ Value t68093 = get(A3_36269, NM(61), SITE(41856)); !equal(t68093, ({ 0.0; undefined; })); })); }); !truthy(t68095) ? t68095 : Value(!truthy(get(A3_36269, NM(855), SITE(41857)))); }); Value S44_36272 = (truthy(fine2_36271) ? ({ const Value t68096 = Value(function(w4168, "", 0, {own9_36270, A3_36269, Value(reinterpret_cast<uint64_t>(near14_36266), 0), l_36226}, 2)); call(t68096, undefined, nullptr, uint32_t(0)); }) : ({ const Value t68097 = l_36226; ({ const Value t68098[] = {Value(function(w4171, "", 2, {l_36226, Value(reinterpret_cast<uint64_t>(I2_36264), 0)}, 2))}; invoke(t68097, NM(16), SITE(41858), t68098, uint32_t(1)); }); }));
(void)({ Value t68099 = Value(function(w4172, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36264), 0), Value(reinterpret_cast<uint64_t>(near14_36266), 0), sc_36224}, 2)); Value t68100 = Value(function(w4173, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36264), 0), Value(reinterpret_cast<uint64_t>(far8_36267), 0), sc_36224}, 2)); f4140(L5_36225, l_36226, 20.0, t68099, W9_36231, t68100, Value(function(w4174, "", 2, {S44_36272}, 2))); });
return undefined;
}
}
Value F6_36238 = get(element(K2_36227, 0.0), NM(586), SITE(41859)); double r4_36239 = ({ Value t68101 = get(element(K2_36227, 0.0), NM(61), SITE(41860)); Value t68102 = get(element(K2_36227, 1.0), NM(61), SITE(41861)); Value t68103 = get(element(K2_36227, 2.0), NM(61), SITE(41862)); Jmax(Jmax(Jmax(num(t68101), num(t68102)), num(t68103)), num(get(element(K2_36227, 3.0), NM(61), SITE(41863)))); });
if (truthy(({ const Value t68105 = ({ const Value t68104 = F6_36238; !truthy(t68104) ? t68104 : get(F6_36238, NM(855), SITE(41864)); }); !truthy(t68105) ? t68105 : Value((r4_36239 < 0.75)); }))) {
{
(void)({ Value t68106 = Value(function(w4175, "", 1, {sc_36224}, 2)); f4140(L5_36225, l_36226, 7.0, t68106, (truthy(get(F6_36238, NM(993), SITE(41865))) ? Value(function(w4176, "", 1, {o_36229, F6_36238}, 2)) : Value(function(w4177, "", 1, {o_36229, F6_36238, sc_36224}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t68119 = ({ const Value t68115 = ({ const Value t68107 = get(R6_36233, NM(1638), SITE(41866)); !truthy(t68107) ? t68107 : Value((r4_36239 > 0.02)); }); !truthy(t68115) ? t68115 : Value(!(({ Value t68112 = ({ const Value t68108 = get(element(l_36226, 0.0), NM(296), SITE(41867)); truthy(t68108) ? t68108 : Value(0.0); }); Value t68113 = ({ const Value t68109 = get(element(l_36226, 1.0), NM(296), SITE(41868)); truthy(t68109) ? t68109 : Value(0.0); }); Value t68114 = ({ const Value t68110 = get(element(l_36226, 2.0), NM(296), SITE(41869)); truthy(t68110) ? t68110 : Value(0.0); }); Jmax(Jmax(Jmax(num(t68112), num(t68113)), num(t68114)), num(({ const Value t68111 = get(element(l_36226, 3.0), NM(296), SITE(41870)); truthy(t68111) ? t68111 : Value(0.0); }))); }) > 0.3)); }); !truthy(t68119) ? t68119 : Value(less(({ Value t68118 = ({ Value t68117 = ({ Value t68116 = get(element(l_36226, 0.0), NM(550), SITE(41871)); add(t68116, get(element(l_36226, 1.0), NM(550), SITE(41872))); }); add(t68117, get(element(l_36226, 2.0), NM(550), SITE(41873))); }); add(t68118, get(element(l_36226, 3.0), NM(550), SITE(41874))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t68120 = Value(function(w4178, "", 1, {sc_36224}, 2)); Value t68121 = Value(function(w4179, "", 1, {o_36229}, 2)); Value t68122 = Value(function(w4180, "", 1, {sc_36224}, 2)); f4140(L5_36225, l_36226, 6.0, t68120, t68121, t68122, Value(function(w4181, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36239 > 0.003)) {
(void)({ Value t68123 = Value(function(w4182, "", 1, {sc_36224}, 2)); Value t68124 = Value(function(w4183, "", 1, {sc_36224}, 2)); f4140(L5_36225, l_36226, 0.0, t68123, W9_36231, t68124, Value(function(w4184, "", 1, {}, 2))); });
} else {
(void)f4140(L5_36225, l_36226, 0.0, Value(function(w4185, "", 1, {sc_36224}, 2)), W9_36231, undefined, undefined);
}
return undefined;
}
// function 130250
Value w4219(const Call& c) { (void)c;   const Value sc_36518 = c.fn->held_()[0]; const double X_36523 = num(c.fn->held_()[1]); const double z_36524 = num(c.fn->held_()[2]); const Value side8_36521 = c.fn->held_()[3];  Value v_36552 = c[0]; Value i_36553 = c[1]; 
return Value((({ double t68558 = (0.72 * num(v_36552)); (t68558 + (0.28 * num(element(({ const Value t68556 = sc_36518; ({ const Value t68557[] = {Value(X_36523), Value(z_36524), side8_36521}; invoke(t68556, NM(1538), SITE(42279), t68557, uint32_t(3)); }); }), i_36553)))); }) * 0.94));
}
// f3 132133
Value f4387(double t2_37934, Value yy_37935, Value hh_37936, Value a2_37915, Value b_37916, Value side8_37900, Value out10_37789) { 
return ({ Value t70826 = f4384(a2_37915, Value(Jmin(num(yy_37935), num(hh_37936))), MISSING, side8_37900, out10_37789); f4385(t70826, f4384(b_37916, Value(Jmin(num(yy_37935), num(hh_37936))), MISSING, side8_37900, out10_37789), t2_37934); });
}
// blob3 132523
Value f4432(double x_38347, double y_38348, double rx_38349, double ry_38350, Value col_38351, Value L5_38316) { 
return ({ const Value t71501 = L5_38316; ({ const Value t71502[] = {listed({Value(1.0), listed({Value(x_38347), Value(y_38348), Value(rx_38349), Value(ry_38350)}), Value(0.0), col_38351})}; invoke(t71501, NM(2), SITE(44036), t71502, uint32_t(1)); }); });
}
// put7 135004
Value f4499(Value p_38797, double nx_38798, double nz_38799, double h4_38800, Value c2_38801, Value V5_38780) { 
return ({ const Value t72174 = V5_38780; ({ const Value t72175[] = {element(p_38797, 0.0), element(p_38797, 1.0), element(p_38797, 2.0), Value(nx_38798), Value(nz_38799), Value(h4_38800), c2_38801}; invoke(t72174, NM(2), SITE(44288), t72175, uint32_t(7)); }); });
}
// function 135246
Value w4532(const Call& c) { Globals& G = *now_; (void)c;     Value v_39032 = c[0]; Value n3_39033 = c[1]; 
return ({ const Value t72449[] = {v_39032, element(G.AIR7_4429, n3_39033), Value(0.06)}; call(G.mix3_265, undefined, t72449, uint32_t(3)); });
}
// faces2 137787
Value f4619(Value f3_39689, Value card5_39690, Value put7_39691, Value tone3_39692, Value V5_39693, Value cut3_39694) { Globals& G = *now_; if (missing(V5_39693)) V5_39693 = construct(G.Walls_4519, nullptr, uint32_t(0)); if (missing(cut3_39694)) cut3_39694 = null; 
Value c0_39695 = (truthy(cut3_39694) ? element(cut3_39694, 0.0) : Value((-1000000000.0))); Value c1_39696 = (truthy(cut3_39694) ? element(cut3_39694, 1.0) : Value(1000000000.0));
double W9_39699 = ({ Value t73846 = get(card5_39690, NM(322), SITE(45601)); (num(t73846) - num(get(card5_39690, NM(321), SITE(45602)))); }); double T6_39700 = ({ Value t73847 = get(card5_39690, NM(369), SITE(45603)); (num(t73847) - num(get(card5_39690, NM(368), SITE(45604)))); }); Value U2_39701 = Value(function(w4624, "U2", 2, {card5_39690, Value(W9_39699), Value(T6_39700)}, 2));
for (Walk t73848(get(f3_39689, NM(117), SITE(45605))); t73848.next();) { Value s2_39711 = t73848.now();
{
Box* at19_39717 = box();
Box* ex_39718 = box();
Box* eb_39719 = box();
Box* col_39722 = box();
Box* B14_39723 = box();
Box* D11_39724 = box();
Box* over25_39729 = box();
Value roof6_39712 = Value(function(w4625, "roof6", 2, {c0_39695, c1_39696, s2_39711, Value(reinterpret_cast<uint64_t>(D11_39724), 0), Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(col_39722), 0), tone3_39692, Value(reinterpret_cast<uint64_t>(over25_39729), 0), cut3_39694, card5_39690, Value(reinterpret_cast<uint64_t>(ex_39718), 0), Value(reinterpret_cast<uint64_t>(eb_39719), 0), U2_39701, V5_39693, Value(reinterpret_cast<uint64_t>(at19_39717), 0), f3_39689}, 0)); Value hull32_39713 = Value(function(w4635, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), s2_39711, Value(reinterpret_cast<uint64_t>(col_39722), 0), U2_39701, Value(reinterpret_cast<uint64_t>(ex_39718), 0), Value(reinterpret_cast<uint64_t>(eb_39719), 0), V5_39693, Value(reinterpret_cast<uint64_t>(at19_39717), 0)}, 0)); Value ring7_39714 = Value(function(w4641, "ring7", 4, {s2_39711, Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), Value(reinterpret_cast<uint64_t>(ex_39718), 0), Value(reinterpret_cast<uint64_t>(eb_39719), 0), V5_39693, Value(reinterpret_cast<uint64_t>(at19_39717), 0)}, 0)); Value round14_39715 = Value(function(w4643, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), tone3_39692, U2_39701, card5_39690, V5_39693, Value(reinterpret_cast<uint64_t>(at19_39717), 0), Value(W9_39699), Value(T6_39700), Value(reinterpret_cast<uint64_t>(ex_39718), 0), Value(reinterpret_cast<uint64_t>(eb_39719), 0)}, 0));
if ((less(get(s2_39711, NM(321), SITE(45606)), c1_39696, 3) || less(get(s2_39711, NM(322), SITE(45607)), c0_39695, 2))) {
continue;
}
Value P15_39716 = ({ const Value t73849[] = {s2_39711}; call(put7_39691, undefined, t73849, uint32_t(1)); });
if (!truthy(P15_39716)) {
continue;
}
const Value t73850 = P15_39716; needObject(t73850); at19_39717->v = get(t73850, NM(81), SITE(45608)); ex_39718->v = get(t73850, NM(1880), SITE(45609)); eb_39719->v = get(t73850, NM(1881), SITE(45610)); col_39722->v = ({ const Value t73855 = f4656(s2_39711, card5_39690, tone3_39692); truthy(t73855) ? t73855 : (truthy(get(tone3_39692, NM(607), SITE(45617))) ? get(tone3_39692, NM(621), SITE(45611)) : ({ const Value t73851 = tone3_39692; ({ const Value t73852[] = {({ Value t73853 = get(s2_39711, NM(321), SITE(45612)); add(t73853, Value((0.12 * num(get(s2_39711, NM(4), SITE(45613)))))); }), ({ Value t73854 = get(s2_39711, NM(368), SITE(45614)); add(t73854, Value((0.4 * num(get(s2_39711, NM(140), SITE(45615)))))); })}; invoke(t73851, NM(1132), SITE(45616), t73852, uint32_t(2)); }); })); }); B14_39723->v = get(s2_39711, NM(129), SITE(45618)); D11_39724->v = get(s2_39711, NM(1079), SITE(45619)); Value r4_39725 = get(s2_39711, NM(565), SITE(45620)); Value side8_39726 = ({ const Value t73856[] = {s2_39711, col_39722->v, tone3_39692}; call(G.flank3_4523, undefined, t73856, uint32_t(3)); }); Value rc_39727 = (truthy(r4_39725) ? ({ const Value t73861 = f4656(r4_39725, card5_39690, tone3_39692); truthy(t73861) ? t73861 : ({ const Value t73857 = tone3_39692; ({ const Value t73858[] = {Value((num(({ Value t73859 = get(r4_39725, NM(321), SITE(45621)); add(t73859, get(r4_39725, NM(322), SITE(45622))); })) / 2.0)), ({ Value t73860 = get(r4_39725, NM(368), SITE(45623)); add(t73860, Value((0.3 * num(get(r4_39725, NM(140), SITE(45624)))))); })}; invoke(t73857, NM(1132), SITE(45625), t73858, uint32_t(2)); }); }); }) : ({ const Value t73871 = ({ Value t73863; t73863 = ({ const Value t73864 = get(s2_39711, NM(1270), SITE(45626)); if (t73864.none()) goto L73862; get(t73864, NM(186), SITE(45627)); }); L73862: t73863; }); truthy(t73871) ? t73871 : (truthy(({ const Value t73870 = ({ const Value t73866 = get(s2_39711, NM(1876), SITE(45629)); !truthy(t73866) ? t73866 : get(tone3_39692, NM(1775), SITE(45630)); }); !truthy(t73870) ? t73870 : Value(({ Value t73869 = ({ const Value t73867[] = {col_39722->v}; call(G.lum_4502, undefined, t73867, uint32_t(1)); }); less(t73869, Value((1.3 * num(({ const Value t73868[] = {get(tone3_39692, NM(1775), SITE(45631))}; call(G.lum_4502, undefined, t73868, uint32_t(1)); })))), 1); })); })) ? get(tone3_39692, NM(1775), SITE(45628)) : ({ const Value t73865[] = {col_39722->v, Value(0.72)}; call(G.dark4_4530, undefined, t73865, uint32_t(2)); })); }));

over25_39729->v = Value(array());

if (truthy(({ const Value t73872 = cut3_39694; !truthy(t73872) ? t73872 : Value(!equal(get(s2_39711, NM(83), SITE(45632)), TX(2613))); }))) {
{
double m3_39913 = (num(({ Value t73873 = get(s2_39711, NM(321), SITE(45633)); add(t73873, get(s2_39711, NM(322), SITE(45634))); })) / 2.0);
if ((less(Value(m3_39913), c0_39695, 0) || less(Value(m3_39913), c1_39696, 3))) {
continue;
}
}
}
if (equal(get(s2_39711, NM(83), SITE(45635)), TX(143))) {
{
(void)({ const Value t73874[] = {get(s2_39711, NM(124), SITE(45636)), s2_39711, get(s2_39711, NM(570), SITE(45637))}; call(round14_39715, undefined, t73874, uint32_t(3)); });
if (truthy(get(P15_39716, NM(1126), SITE(45638)))) {
{
Value g_39914 = ({ const Value t73875[] = {get(s2_39711, NM(124), SITE(45639)), add(get(s2_39711, NM(368), SITE(45640)), Value(0.1))}; call(G.span5_4499, undefined, t73875, uint32_t(2)); });
if (truthy(g_39914)) {
(void)({ const Value t73876[] = {Value(({ Value t73877 = element(g_39914, 1.0); (num(t73877) - num(element(g_39914, 0.0))); })), Value(({ Value t73878 = get(s2_39711, NM(368), SITE(45641)); (num(t73878) - num(get(P15_39716, NM(1126), SITE(45642)))); })), get(s2_39711, NM(368), SITE(45643)), (truthy(get(P15_39716, NM(619), SITE(45647))) ? ({ const Value t73879[] = {({ const Value t73880 = get(s2_39711, NM(186), SITE(45644)); truthy(t73880) ? t73880 : get(tone3_39692, NM(1108), SITE(45645)); }), Value(0.8)}; call(G.dark4_4530, undefined, t73879, uint32_t(2)); }) : get(tone3_39692, NM(1108), SITE(45646)))}; call(ring7_39714, undefined, t73876, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39711, NM(83), SITE(45648)), TX(2614))) {
(void)call(hull32_39713, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39711, NM(83), SITE(45649)), TX(1081))) {
{
Value g_39915 = ({ const Value t73881[] = {({ const double t73883 = (({ Value t73882 = get(s2_39711, NM(4), SITE(45650)); (num(t73882) - num(get(s2_39711, NM(13), SITE(45651)))); }) / 2.0); truthy(t73883) ? Value(t73883) : get(s2_39711, NM(4), SITE(45652)); }), Value(0.0), Value((num(D11_39724->v) / 2.0))}; call(G.clamp4_264, undefined, t73881, uint32_t(3)); });
(void)({ const Value t73884[] = {({ Obj* t73885 = object(4); copyInto(t73885, s2_39711); t73885->put(NM(538), Value(({ Value t73886 = get(s2_39711, NM(538), SITE(45653)); Jmax(num(t73886), (0.36 * num(get(s2_39711, NM(140), SITE(45654))))); }))); t73885->put(NM(1865), Value(({ Value t73887 = get(s2_39711, NM(1865), SITE(45655)); Jmax(num(t73887), (0.36 * num(get(s2_39711, NM(140), SITE(45656))))); }))); t73885->put(NM(158), g_39915); Value{t73885}; }), null}; call(roof6_39712, undefined, t73884, uint32_t(2)); });
Value e_39916 = ({ const Value t73890 = ({ const Value t73888 = f4620(get(s2_39711, NM(124), SITE(45657)), cut3_39694, c0_39695, c1_39696); !truthy(t73888) ? t73888 : Value(less(get(P15_39716, NM(1126), SITE(45658)), Value(0.3), 1)); }); !truthy(t73890) ? t73890 : ({ const Value t73889[] = {get(s2_39711, NM(124), SITE(45659)), add(get(s2_39711, NM(368), SITE(45660)), Value(0.15))}; call(G.span5_4499, undefined, t73889, uint32_t(2)); }); });
if (truthy(e_39916)) {
{
Value d_39917 = get(P15_39716, NM(1126), SITE(45661)); double w_39918 = (0.8 * num(d_39917)); Value y12_39919 = add(get(s2_39711, NM(368), SITE(45662)), Value(0.05)); double y_39920 = (num(y12_39919) - num(d_39917)); Value c2_39921 = ({ const Value t73891 = get(tone3_39692, NM(561), SITE(45663)); truthy(t73891) ? t73891 : col_39722->v; }); double k_39922 = 0.62; double h4_39923 = 0.78; Value l_39924 = listed({listed({element(e_39916, 0.0), B14_39723->v}), listed({element(e_39916, 1.0), B14_39723->v}), listed({element(e_39916, 1.0), add(B14_39723->v, D11_39724->v)}), listed({element(e_39916, 0.0), add(B14_39723->v, D11_39724->v)})}); Value o_39925 = listed({listed({Value((num(element(e_39916, 0.0)) - w_39918)), Value((num(B14_39723->v) - w_39918))}), listed({add(element(e_39916, 1.0), Value(w_39918)), Value((num(B14_39723->v) - w_39918))}), listed({add(element(e_39916, 1.0), Value(w_39918)), add(add(B14_39723->v, D11_39724->v), Value(w_39918))}), listed({Value((num(element(e_39916, 0.0)) - w_39918)), add(add(B14_39723->v, D11_39724->v), Value(w_39918))})}); Value N8_39926 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39927 = box(Value(0.0));
for (bool t73892 = false;; t73892 = true) { if (t73892) { i_39927 = box(i_39927->v); (i_39927->v = Value((num(i_39927->v) + 1.0)));
 } if (!less(i_39927->v, Value(4.0), 0)) break;
{
double j_39928 = Jmod(num(add(i_39927->v, Value(1.0))), 4.0);
(void)({ Value t73894 = listed({listed({element(element(l_39924, i_39927->v), 0.0), y12_39919, element(element(l_39924, i_39927->v), 1.0)}), listed({element(element(l_39924, j_39928), 0.0), y12_39919, element(element(l_39924, j_39928), 1.0)}), listed({element(element(o_39925, j_39928), 0.0), Value(y_39920), element(element(o_39925, j_39928), 1.0)}), listed({element(element(o_39925, i_39927->v), 0.0), Value(y_39920), element(element(o_39925, i_39927->v), 1.0)})}); double t73895 = G.ROOF6_4526; Value t73896 = ({ double t73893 = (num(element(element(N8_39926, i_39927->v), 0.0)) * h4_39923); f4654(Value(t73893), k_39922, (num(element(element(N8_39926, i_39927->v), 1.0)) * h4_39923), ex_39718, eb_39719); }); f4657(t73894, t73895, c2_39921, t73896, Value(function(w4661, "", 3, {Value(reinterpret_cast<uint64_t>(i_39927), 0)}, 2)), undefined, V5_39693, at19_39717); });
}
} }
}
}
}
} else {
{
Box* blind_39944 = box();
Value p0_39932 = f4620(get(s2_39711, NM(124), SITE(45664)), cut3_39694, c0_39695, c1_39696);
if (!truthy(p0_39932)) {
continue;
}
Value p_39933 = ({ const Value t73897[] = {p0_39932}; call(G.ccw_4513, undefined, t73897, uint32_t(1)); });
if (!truthy(get(s2_39711, NM(1876), SITE(45665)))) {
(void)({ Value t73899 = Value(function(w4662, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39723), 0)}, 2)); Value t73900 = f4654(Value(0.0), 0.0, (-1.0), ex_39718, eb_39719); f4659(p0_39932, t73899, t73900, ({ const Value t73898 = get(s2_39711, NM(186), SITE(45666)); truthy(t73898) ? t73898 : col_39722->v; }), U2_39701, over25_39729, s2_39711, f3_39689, V5_39693, at19_39717); });
}
for (Walk t73901(({ const Value t73902[] = {p_39933}; call(G.pieces2_4517, undefined, t73902, uint32_t(1)); })); t73901.next();) { Value e2_39946 = t73901.now();
(void)({ Value t73906 = ({ const Value t73903 = e2_39946; ({ const Value t73904[] = {Value(function(w4663, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0)}, 2))}; invoke(t73903, NM(16), SITE(45667), t73904, uint32_t(1)); }); }); double t73907 = G.PLAIN6_4527; Value t73908 = ({ const Value t73905[] = {col_39722->v, Value(0.9)}; call(G.dark4_4530, undefined, t73905, uint32_t(2)); }); f4657(t73906, t73907, t73908, f4654(Value(0.0), 0.0, 1.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
Value e_39934 = get(s2_39711, NM(569), SITE(45668)); bool tall2_39935 = (equal(get(s2_39711, NM(1870), SITE(45669)), TX(1987)) || (!truthy(get(s2_39711, NM(424), SITE(45670))) && (((less(get(s2_39711, NM(1054), SITE(45671)), Value(2.0), 1) && less(get(s2_39711, NM(4), SITE(45672)), Value(4.0), 1)) && less(D11_39724->v, Value(3.0), 1)) || (((((!truthy(r4_39725) && !truthy(get(s2_39711, NM(1270), SITE(45673)))) && ({ Value t73909 = get(s2_39711, NM(13), SITE(45674)); less(t73909, Value((0.8 * num(get(s2_39711, NM(433), SITE(45675))))), 1); })) && ((less(lengthOf(e_39934, SITE(45676)), Value(9.0), 1) || (less(get(s2_39711, NM(140), SITE(45677)), Value(14.0), 1) && less(get(s2_39711, NM(1713), SITE(45678)), Value(6.0), 1))) || (less(get(s2_39711, NM(140), SITE(45679)), Value(30.0), 1) && less(get(s2_39711, NM(4), SITE(45680)), Value(10.0), 1)))) && less(get(s2_39711, NM(4), SITE(45681)), Value(4.0), 1)) && !truthy(({ const Value t73910 = get(f3_39689, NM(117), SITE(45682)); ({ const Value t73911[] = {Value(function(w4664, "", 1, {s2_39711, Value(reinterpret_cast<uint64_t>(B14_39723), 0)}, 2))}; invoke(t73910, NM(73), SITE(45683), t73911, uint32_t(1)); }); }))))));
const Value t73912 = (((!tall2_39935 && less(lengthOf(e_39934, SITE(45684)), Value(1.0), 1)) && less(D11_39724->v, Value(3.0), 1)) ? f4606(s2_39711, D11_39724->v) : G.BARE5_4521); needObject(t73912); Value win3_39936 = get(t73912, NM(154), SITE(45685)); Value y02_39937 = get(t73912, NM(368), SITE(45686)); Value dy_39938 = get(t73912, NM(558), SITE(45687)); Value nc_39939 = get(t73912, NM(1879), SITE(45688));
Value mute_39940 = Value(array());
if (tall2_39935) {
{
for (Walk t73913(({ const Value t73915 = get(f3_39689, NM(554), SITE(45689)); truthy(t73915) ? t73915 : Value(array()); })); t73913.next();) { const Value t73914 = listOf(t73913.now()); Value x_39949 = element(t73914, 0.0); Value y_39950 = element(t73914, 1.0); Value h4_39951 = element(t73914, 2.0);
if ((((less(x_39949, Value((num(get(s2_39711, NM(321), SITE(45690))) - 0.2)), 1) && less(x_39949, add(get(s2_39711, NM(322), SITE(45691)), Value(0.2)), 0)) && less(y_39950, Value((num(get(s2_39711, NM(368), SITE(45692))) - 0.2)), 1)) && less(y_39950, add(get(s2_39711, NM(369), SITE(45693)), Value(0.2)), 0))) {
(void)({ const Value t73916 = mute_39940; ({ const Value t73917[] = {listed({Value((less(y_39950, add(get(s2_39711, NM(368), SITE(45694)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_39950) - (1.1 * num(h4_39951))) - 0.15))), add(add(y_39950, Value((1.1 * num(h4_39951)))), Value(0.15))})}; invoke(t73916, NM(2), SITE(45695), t73917, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73918 = mute_39940; ({ const Value t73919[] = {Value(function(w4665, "", 2, {}, 2))}; invoke(t73918, NM(78), SITE(45696), t73919, uint32_t(1)); }); });

Value wall6_39942 = Value(function(w4667, "wall6", 3, {side8_39726, mute_39940, Value(reinterpret_cast<uint64_t>(blind_39944), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), Value(reinterpret_cast<uint64_t>(ex_39718), 0), Value(reinterpret_cast<uint64_t>(eb_39719), 0), Value(tall2_39935), Value(reinterpret_cast<uint64_t>(B14_39723), 0), s2_39711, U2_39701, c0_39695, c1_39696, win3_39936, nc_39939, y02_39937, dy_39938, V5_39693, Value(reinterpret_cast<uint64_t>(at19_39717), 0), f3_39689, tone3_39692, card5_39690, Value(W9_39699), Value(T6_39700)}, 2));

blind_39944->v = Value((((((((((((!truthy(win3_39936) && !tall2_39935) && !truthy(get(s2_39711, NM(1876), SITE(45697)))) && !truthy(get(P15_39716, NM(619), SITE(45698)))) && less(get(s2_39711, NM(1713), SITE(45699)), Value(3.0), 1)) && less(get(s2_39711, NM(368), SITE(45700)), Value(1.0), 0)) && less(get(s2_39711, NM(140), SITE(45701)), Value(2.6), 1)) && less(get(s2_39711, NM(140), SITE(45702)), Value(8.5), 0)) && less(get(s2_39711, NM(4), SITE(45703)), Value(4.0), 1)) && less(get(s2_39711, NM(4), SITE(45704)), Value(30.0), 0)) && less(D11_39724->v, Value(5.0), 1)) && less(D11_39724->v, Value(30.0), 0)));
{ double i_40026 = 0.0;
for (; ({ double t73921 = i_40026; less(Value(t73921), lengthOf(p_39933, SITE(45705)), 0); }); (i_40026 = (i_40026 + 1.0))) {
{
Value a2_40027 = element(p_39933, i_40026); Value b_40028 = element(p_39933, ({ double t73922 = (i_40026 + 1.0); Jmod(t73922, num(lengthOf(p_39933, SITE(45706)))); })); double dx_40029 = ({ Value t73923 = element(b_40028, 0.0); (num(t73923) - num(element(a2_40027, 0.0))); }); double dy__40030 = ({ Value t73924 = element(b_40028, 1.0); (num(t73924) - num(element(a2_40027, 1.0))); }); double g_40031 = Jhypot(dx_40029, dy__40030);
if (truthy(({ const bool t73925 = (g_40031 < 0.03); t73925 ? Value(t73925) : f4623(a2_40027, b_40028, cut3_39694, c0_39695, c1_39696); }))) {
continue;
}
double nx_40032 = (dy__40030 / g_40031); double ny_40033 = ((-dx_40029) / g_40031); Value q2_40034 = listed({listed({element(a2_40027, 0.0), element(a2_40027, 1.0), B14_39723->v}), listed({element(a2_40027, 0.0), element(a2_40027, 1.0), add(B14_39723->v, D11_39724->v)}), listed({element(b_40028, 0.0), element(b_40028, 1.0), add(B14_39723->v, D11_39724->v)}), listed({element(b_40028, 0.0), element(b_40028, 1.0), B14_39723->v})});
if (less(({ const Value t73926[] = {Value(nx_40032)}; call(G.abs10_4497, undefined, t73926, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40035 = (truthy(({ const Value t73934 = ({ const Value t73932 = ({ const Value t73930 = ({ const Value t73928 = r4_39725; !truthy(t73928) ? t73928 : Value(!equal(get(r4_39725, NM(83), SITE(45709)), TX(143))); }); !truthy(t73930) ? t73930 : Value(({ Value t73929 = get(r4_39725, NM(158), SITE(45710)); equal(t73929, ({ 0.0; undefined; })); })); }); !truthy(t73932) ? t73932 : Value(({ Value t73931 = get(r4_39725, NM(368), SITE(45711)); less(t73931, add(get(s2_39711, NM(368), SITE(45712)), Value(1.0)), 1); })); }); !truthy(t73934) ? t73934 : ({ const Value t73933[] = {r4_39725, Value((nx_40032 > 0.0))}; call(G.hips_4531, undefined, t73933, uint32_t(2)); }); })) ? f4666(q2_40034, Value(({ Value t73927 = get(s2_39711, NM(369), SITE(45707)); Jmin(num(t73927), num(add(get(r4_39725, NM(368), SITE(45708)), Value(0.02)))); })), (-1.0)) : q2_40034);
if (truthy(e2_40035)) {
(void)f4667(e2_40035, element(a2_40027, 0.0), Value(Jsign(nx_40032)), side8_39726, mute_39940, blind_39944, D11_39724, ex_39718, eb_39719, tall2_39935, B14_39723, s2_39711, U2_39701, c0_39695, c1_39696, win3_39936, nc_39939, y02_39937, dy_39938, V5_39693, at19_39717, f3_39689, tone3_39692, card5_39690, W9_39699, T6_39700);
}
}
} else {
if ((ny_40033 < 0.0)) {
{
if ((less(({ const Value t73935[] = {Value(nx_40032)}; call(G.abs10_4497, undefined, t73935, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39711, NM(368), SITE(45713)), Value(1.4), 1) && !truthy(get(s2_39711, NM(176), SITE(45714)))))) {
(void)({ double t73937 = G.PLAIN6_4527; Value t73938 = ({ const Value t73936[] = {col_39722->v, Value(0.5)}; call(G.dark4_4530, undefined, t73936, uint32_t(2)); }); f4657(q2_40034, t73937, t73938, f4654(Value(nx_40032), ny_40033, 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
}
} else {
if (truthy(({ const Value t73939 = r4_39725; !truthy(t73939) ? t73939 : Value((ny_40033 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39711, NM(1270), SITE(45715)))) {
continue;
} else {
(void)({ double t73942 = ((ny_40033 > 0.97) ? G.PLAIN6_4527 : G.ROOF6_4526); Value t73943 = ({ const Value t73941 = get(tone3_39692, NM(561), SITE(45716)); truthy(t73941) ? t73941 : ((ny_40033 > 0.97) ? (less(get(s2_39711, NM(4), SITE(45718)), Value(2.0), 0) ? ({ const Value t73940[] = {col_39722->v, Value(0.8)}; call(G.dark4_4530, undefined, t73940, uint32_t(2)); }) : get(tone3_39692, NM(212), SITE(45717))) : rc_39727); }); Value t73944 = f4654(Value(nx_40032), ny_40033, 0.0, ex_39718, eb_39719); f4657(q2_40034, t73942, t73943, t73944, Value(function(w4682, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39723), 0)}, 2)), undefined, V5_39693, at19_39717); });
}
}
}
}
}
} }
if (truthy(get(s2_39711, NM(1270), SITE(45719)))) {
{
Value t_40039 = get(s2_39711, NM(1270), SITE(45720)); double o_40040 = 0.45; double xm_40042 = (num(({ Value t73945 = get(s2_39711, NM(321), SITE(45721)); add(t73945, get(s2_39711, NM(322), SITE(45722))); })) / 2.0); Value top3_40043 = get(t_40039, NM(369), SITE(45723)); Value C7_40044 = ({ const Value t73946 = get(tone3_39692, NM(561), SITE(45724)); truthy(t73946) ? t73946 : rc_39727; });
Value ax2_40045 = Value(xm_40042);
for (Walk t73947(get(t_40039, NM(124), SITE(45725))); t73947.next();) { Value q2_40051 = t73947.now();
if (({ Value t73948 = element(q2_40051, 1.0); less(t73948, Value((num(top3_40043) - 0.02)), 1); })) {
(void)(ax2_40045 = element(q2_40051, 0.0));
}
}
Value ax0_40046 = ax2_40045;
for (Walk t73949(listed({listed({get(t_40039, NM(321), SITE(45726)), Value((-1.0))}), listed({get(t_40039, NM(322), SITE(45727)), Value(1.0)})})); t73949.next();) { const Value t73950 = listOf(t73949.now()); Value xx_40052 = element(t73950, 0.0); Value sx_40053 = element(t73950, 1.0);
{
Box* x_40054 = box(xx_40052); Value ax3_40055 = ax0_40046; Value top4_40056 = get(t_40039, NM(369), SITE(45728)); Box* y_40057 = box(Value(f4683(x_40054->v, true, t_40039)));

if ((less(Value(({ Value t73951 = x_40054->v; Jmax(num(t73951), num(ax3_40055)); })), c0_39695, 2) || less(Value(({ Value t73952 = x_40054->v; Jmin(num(t73952), num(ax3_40055)); })), c1_39696, 3))) {
continue;
}
{
Value v_40063 = ({ const Value t73953[] = {ax3_40055, c0_39695, c1_39696}; call(G.clamp4_264, undefined, t73953, uint32_t(3)); }); Value w_40064 = ({ const Value t73954[] = {x_40054->v, c0_39695, c1_39696}; call(G.clamp4_264, undefined, t73954, uint32_t(3)); });
(void)(top4_40056 = f4684(v_40063, xx_40052, t_40039, ax0_40046));
(void)(y_40057->v = f4684(w_40064, xx_40052, t_40039, ax0_40046));
(void)(ax3_40055 = v_40063);
(void)(x_40054->v = w_40064);
}
double g_40059 = ({ const double t73958 = ({ double t73957 = ({ Value t73955 = top4_40056; (num(t73955) - num(y_40057->v)); }); Jhypot(t73957, ({ Value t73956 = ax3_40055; (num(t73956) - num(x_40054->v)); })); }); truthy(t73958) ? t73958 : 1.0; }); Value n3_40060 = ({ double t73962 = ((num(sx_40053) * ({ Value t73959 = top4_40056; (num(t73959) - num(y_40057->v)); })) / g_40059); f4654(Value(t73962), (num(({ const Value t73960[] = {Value(({ Value t73961 = ax3_40055; (num(t73961) - num(x_40054->v)); }))}; call(G.abs10_4497, undefined, t73960, uint32_t(1)); })) / g_40059), 0.0, ex_39718, eb_39719); }); double th2_40061 = 0.22;
(void)({ Value t73963 = listed({listed({x_40054->v, y_40057->v, Value((num(B14_39723->v) - o_40040))}), listed({x_40054->v, y_40057->v, add(add(B14_39723->v, D11_39724->v), Value(o_40040))}), listed({ax3_40055, top4_40056, add(add(B14_39723->v, D11_39724->v), Value(o_40040))}), listed({ax3_40055, top4_40056, Value((num(B14_39723->v) - o_40040))})}); double t73964 = G.ROOF6_4526; f4657(t73963, t73964, C7_40044, n3_40060, Value(function(w4685, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(x_40054), 0), Value(reinterpret_cast<uint64_t>(y_40057), 0)}, 2)), undefined, V5_39693, at19_39717); });
(void)({ Value t73966 = listed({listed({x_40054->v, Value((num(y_40057->v) - th2_40061)), Value((num(B14_39723->v) - o_40040))}), listed({x_40054->v, Value((num(y_40057->v) - th2_40061)), add(add(B14_39723->v, D11_39724->v), Value(o_40040))}), listed({ax3_40055, Value((num(top4_40056) - th2_40061)), add(add(B14_39723->v, D11_39724->v), Value(o_40040))}), listed({ax3_40055, Value((num(top4_40056) - th2_40061)), Value((num(B14_39723->v) - o_40040))})}); double t73967 = G.PLAIN6_4527; Value t73968 = ({ const Value t73965[] = {rc_39727, Value(0.5)}; call(G.dark4_4530, undefined, t73965, uint32_t(2)); }); f4657(t73966, t73967, t73968, f4654(Value(0.0), (-1.0), 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
(void)({ Value t73970 = listed({listed({x_40054->v, Value((num(y_40057->v) - th2_40061)), Value((num(B14_39723->v) - o_40040))}), listed({x_40054->v, y_40057->v, Value((num(B14_39723->v) - o_40040))}), listed({x_40054->v, y_40057->v, add(add(B14_39723->v, D11_39724->v), Value(o_40040))}), listed({x_40054->v, Value((num(y_40057->v) - th2_40061)), add(add(B14_39723->v, D11_39724->v), Value(o_40040))})}); double t73971 = G.PLAIN6_4527; Value t73972 = ({ const Value t73969[] = {rc_39727, Value(0.8)}; call(G.dark4_4530, undefined, t73969, uint32_t(2)); }); f4657(t73970, t73971, t73972, f4654(sx_40053, 0.0, 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
}
{
Value q2_40068 = f4620(get(t_40039, NM(124), SITE(45729)), cut3_39694, c0_39695, c1_39696);
if (truthy(q2_40068)) {
(void)({ Value t73973 = Value(function(w4686, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(o_40040)}, 2)); f4659(q2_40068, t73973, f4654(Value(0.0), 0.0, (-1.0), ex_39718, eb_39719), rc_39727, U2_39701, over25_39729, s2_39711, f3_39689, V5_39693, at19_39717); });
}
}
if ((less(get(t_40039, NM(321), SITE(45730)), c0_39695, 1) && less(get(t_40039, NM(322), SITE(45731)), c1_39696, 0))) {
(void)({ Value t73977 = ({ const Value t73975 = ({ const Value t73974[] = {listed({listed({get(t_40039, NM(321), SITE(45732)), Value(f4683(get(t_40039, NM(321), SITE(45733)), true, t_40039))}), listed({ax2_40045, top3_40043}), listed({get(t_40039, NM(322), SITE(45734)), Value(f4683(get(t_40039, NM(322), SITE(45735)), true, t_40039))}), listed({ax2_40045, Value((num(top3_40043) - 0.3))})})}; call(G.ccw_4513, undefined, t73974, uint32_t(1)); }); ({ const Value t73976[] = {Value(function(w4687, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), Value(o_40040)}, 2))}; invoke(t73975, NM(16), SITE(45736), t73976, uint32_t(1)); }); }); double t73978 = G.PLAIN6_4527; f4657(t73977, t73978, rc_39727, f4654(Value(0.0), 0.0, 1.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
}
}
if (truthy(r4_39725)) {
(void)({ const Value t73979[] = {r4_39725, wall6_39942}; call(roof6_39712, undefined, t73979, uint32_t(2)); });
}
if (less(get(P15_39716, NM(1126), SITE(45737)), Value(0.05), 1)) {
{
Value y12_40070 = add(get(s2_39711, NM(368), SITE(45738)), Value(0.02)); double y_40071 = (num(y12_40070) - num(get(P15_39716, NM(1126), SITE(45739)))); Value c2_40072 = (truthy(get(P15_39716, NM(619), SITE(45743))) ? ({ const Value t73980[] = {({ const Value t73981 = get(s2_39711, NM(186), SITE(45740)); truthy(t73981) ? t73981 : get(tone3_39692, NM(1108), SITE(45741)); }), Value(0.8)}; call(G.dark4_4530, undefined, t73980, uint32_t(2)); }) : get(tone3_39692, NM(1108), SITE(45742))); Value g_40073 = ({ const Value t73984 = ({ const Value t73983 = ({ const Value t73982[] = {get(s2_39711, NM(124), SITE(45744)), add(get(s2_39711, NM(368), SITE(45745)), Value(0.15))}; call(G.span5_4499, undefined, t73982, uint32_t(2)); }); truthy(t73983) ? t73983 : listed({get(s2_39711, NM(321), SITE(45746)), get(s2_39711, NM(322), SITE(45747))}); }); ({ const Value t73985[] = {Value(function(w4688, "", 1, {c0_39695, c1_39696}, 2))}; invoke(t73984, NM(16), SITE(45748), t73985, uint32_t(1)); }); });
(void)({ Value t73986 = listed({listed({element(g_40073, 0.0), Value(y_40071), B14_39723->v}), listed({element(g_40073, 1.0), Value(y_40071), B14_39723->v}), listed({element(g_40073, 1.0), y12_40070, B14_39723->v}), listed({element(g_40073, 0.0), y12_40070, B14_39723->v})}); double t73987 = G.PLAIN6_4527; f4657(t73986, t73987, c2_40072, f4654(Value(0.0), 0.0, (-1.0), ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
for (Walk t73988(listed({listed({element(g_40073, 0.0), Value((-1.0))}), listed({element(g_40073, 1.0), Value(1.0)})})); t73988.next();) { const Value t73989 = listOf(t73988.now()); Value x_40075 = element(t73989, 0.0); Value sx_40076 = element(t73989, 1.0);
if ((less(x_40075, c0_39695, 1) && less(x_40075, c1_39696, 0))) {
(void)({ Value t73990 = listed({listed({x_40075, Value(y_40071), B14_39723->v}), listed({x_40075, Value(y_40071), add(B14_39723->v, D11_39724->v)}), listed({x_40075, y12_40070, add(B14_39723->v, D11_39724->v)}), listed({x_40075, y12_40070, B14_39723->v})}); double t73991 = G.PLAIN6_4527; f4657(t73990, t73991, c2_40072, f4654(sx_40076, 0.0, 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
}
(void)({ Value t73992 = listed({listed({element(g_40073, 0.0), Value(y_40071), add(B14_39723->v, D11_39724->v)}), listed({element(g_40073, 1.0), Value(y_40071), add(B14_39723->v, D11_39724->v)}), listed({element(g_40073, 1.0), y12_40070, add(B14_39723->v, D11_39724->v)}), listed({element(g_40073, 0.0), y12_40070, add(B14_39723->v, D11_39724->v)})}); double t73993 = G.PLAIN6_4527; f4657(t73992, t73993, c2_40072, f4654(Value(0.0), 0.0, 1.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
}
}
}
}
}
if (truthy(({ const Value t73994 = r4_39725; !truthy(t73994) ? t73994 : Value(equal(get(r4_39725, NM(83), SITE(45749)), TX(143))); }))) {
{
(void)({ const double t73995 = 0.0; set(over25_39729->v, NM(82), Value(t73995), SITE(45750)); t73995; });
(void)({ const Value t73996[] = {get(r4_39725, NM(124), SITE(45751)), r4_39725, Value(false)}; call(round14_39715, undefined, t73996, uint32_t(3)); });
}
}
}
}
return V5_39693;
}
// ring7 137853
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39711 = c.fn->held_()[0]; Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39718 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39719 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39693 = c.fn->held_()[5]; Box* at19_39717 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39815 = c[0]; Value y02_39816 = c[1]; Value y12_39817 = c[2]; Value c2_39818 = c[3]; 
double N8_39819 = 12.0; double x_39820 = (num(({ Value t74139 = get(s2_39711, NM(321), SITE(45838)); add(t74139, get(s2_39711, NM(322), SITE(45839))); })) / 2.0); Value z_39821 = add(B14_39723->v, Value((num(D11_39724->v) / 2.0)));
{ double e_39822 = 0.0;
for (; (e_39822 < N8_39819); (e_39822 = (e_39822 + 1.0))) {
{
double a2_39823 = ((e_39822 / N8_39819) * 6.2832); double b_39824 = (((e_39822 + 1.0) / N8_39819) * 6.2832); Value n3_39826 = f4654(Value(std::sin(((a2_39823 + b_39824) / 2.0))), 0.0, (-std::cos(((a2_39823 + b_39824) / 2.0))), ex_39718, eb_39719);
(void)({ Value t74141 = listed({f4642(a2_39823, y02_39816, x_39820, w_39815, z_39821), f4642(b_39824, y02_39816, x_39820, w_39815, z_39821), f4642(b_39824, y12_39817, x_39820, w_39815, z_39821), f4642(a2_39823, y12_39817, x_39820, w_39815, z_39821)}); f4657(t74141, G.PLAIN6_4527, c2_39818, n3_39826, undefined, undefined, V5_39693, at19_39717); });
}
} }
return undefined;
}
// function 138359
Value w4726(const Call& c) { (void)c;     Value s2_40287 = c[0]; 
return Value(!truthy(get(s2_40287, NM(176), SITE(46322))));
}
// ds 138398
double f4732(Value x_40346, Value b_40347, Value sg_40305, double cs2_40314, double sn_40315) { 
return ({ double t74845 = (less(sg_40305, Value(0.0), 0) ? (num(x_40346) * cs2_40314) : ((-num(x_40346)) * cs2_40314)); (t74845 + (num(b_40347) * sn_40315)); });
}
// body 138533
Value w4759(const Call& c) { (void)c;   const Value lots_40472 = c.fn->held_()[0]; const Value out10_40461 = c.fn->held_()[1]; const Value at19_40470 = c.fn->held_()[2]; const double sg_40464 = num(c.fn->held_()[3]); const Value walk6_40466 = c.fn->held_()[4]; const Value sc_40459 = c.fn->held_()[5]; const Value off3_40463 = c.fn->held_()[6]; const Value mid6_40462 = c.fn->held_()[7]; const Value cols3_40468 = c.fn->held_()[8];  Value s2_40494 = c[0]; 
Value u_40495 = s2_40494;
while (truthy(get(u_40495, NM(176), SITE(46526)))) {
(void)(u_40495 = get(u_40495, NM(176), SITE(46527)));
}
Value e_40496 = ({ const Value t74977 = ({ const Value t74975 = lots_40472; ({ const Value t74976[] = {get(u_40495, NM(1314), SITE(46528))}; invoke(t74975, NM(75), SITE(46529), t74976, uint32_t(1)); }); }); truthy(t74977) ? t74977 : listed({Value(0.0), Value(0.0), f4757(Value(0.0), Value(0.0), walk6_40466, sc_40459, off3_40463, mid6_40462, sg_40464, cols3_40468, out10_40461), f4757(Value(0.0), Value(0.0), walk6_40466, sc_40459, off3_40463, mid6_40462, sg_40464, cols3_40468, out10_40461)}); }); Value p_40497 = f4755(Value((num(({ Value t74978 = get(s2_40494, NM(321), SITE(46530)); add(t74978, get(s2_40494, NM(322), SITE(46531))); })) / 2.0)), cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461); double y02_40498 = ({ Value t74979 = element(e_40496, 3.0); (num(t74979) - num(get(out10_40461, NM(8), SITE(46532)))); });
return made(SHAPE(711), {Value(function(w4760, "at", 3, {at19_40470, Value(y02_40498), off3_40463, cols3_40468, sc_40459, mid6_40462, Value(sg_40464), out10_40461}, 2)), listed({Value(((-sg_40464) * num(get(p_40497, NM(126), SITE(46533))))), Value((sg_40464 * num(get(p_40497, NM(186), SITE(46534)))))}), listed({get(p_40497, NM(186), SITE(46535)), get(p_40497, NM(126), SITE(46536))}), Value((truthy(({ const Value t74983 = ({ const Value t74982 = get(s2_40494, NM(176), SITE(46538)); truthy(t74982) ? t74982 : Value(equal(get(s2_40494, NM(1870), SITE(46539)), TX(2611))); }); truthy(t74983) ? t74983 : Value(equal(get(s2_40494, NM(1870), SITE(46540)), TX(2299))); })) ? 0.0 : ({ double t74981 = (({ Value t74980 = element(e_40496, 3.0); (num(t74980) - num(element(e_40496, 2.0))); }) + 0.3); (t74981 + Jmax(0.0, num(get(s2_40494, NM(368), SITE(46537))))); })))});
}
// ring7 138554
Value f4764(double more8_40526, double y_40527, double n3_40514, double cx_40515, Value at19_40511, Value f3_40510, double cb_40516) { 
return ({ const Value t75008 = global(NM(122), SITE(46559)); ({ const Value t75009[] = {made(SHAPE(6), {Value(n3_40514)}), Value(function(w4765, "", 2, {Value(n3_40514), Value(more8_40526), Value(cx_40515), at19_40511, f3_40510, Value(y_40527), Value(cb_40516)}, 2))}; invoke(t75008, NM(123), SITE(46560), t75009, uint32_t(2)); }); });
}
// function 139376
Value w4805(const Call& c) { (void)c;     Value f3_40816 = c[0]; Value i_40817 = c[1]; 
return ({ const Value t75691 = i_40817; set(f3_40816, NM(495), t75691, SITE(47098)); t75691; });
}
// function 143987
Value w5008(const Call& c) { (void)c;   const Value base11_42099 = c.fn->held_()[0];  Value __42127 = c[0]; Value i_42128 = c[1]; 
return add(base11_42099, i_42128);
}
// draw 144212
Value w5055(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42381 = c.fn->held_()[0]; const Value A3_42394 = c.fn->held_()[1];  Value c2_42398 = c[0]; Value k_42399 = c[1]; 
(void)({ const Value t78112 = c2_42398; invoke(t78112, NM(35), SITE(48550), nullptr, uint32_t(0)); });
(void)({ Value t78114 = get(o_42381, NM(1514), SITE(48551)); double t78115 = (((-num(get(A3_42394, NM(394), SITE(48552)))) * 100.0) * num(k_42399)); double t78116 = (100.0 * num(k_42399)); f301(c2_42398, t78114, Value(t78115), Value(0.0), Value(t78116), made(SHAPE(756), {Value(1.0), get(o_42381, NM(193), SITE(48553)), Value(function(w5056, "tone", 1, {}, 2)), TX(740), Value(false), Value(true), Value(!truthy(get(o_42381, NM(172), SITE(48554)))), (equal(get(o_42381, NM(1514), SITE(48555)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42381, NM(680), SITE(48559))) ? ({ const Value t78113[] = {get(o_42381, NM(1514), SITE(48556)), get(get(o_42381, NM(193), SITE(48557)), NM(186), SITE(48558))}; call(G.racer_729, undefined, t78113, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78117 = c2_42398; invoke(t78117, NM(40), SITE(48560), nullptr, uint32_t(0)); });
return undefined;
}
// function 144373
Value w5092(const Call& c) { (void)c;   const Value s2_42573 = c.fn->held_()[0];  const Value t79220 = listOf(c[0]); Value a2_42577 = element(t79220, 0.0); Value b_42578 = element(t79220, 1.0); Value i_42579 = c[1]; 
return listed({add(a2_42577, Value((truthy(a2_42577) ? 3.0 : 0.0))), add(b_42578, Value((less(i_42579, Value((num(lengthOf(s2_42573, SITE(49207))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 144743
Value w5158(const Call& c) { (void)c;     Value v_42931 = c[0]; Value q2_42932 = c[1]; 
return add(v_42931, element(get(q2_42932, NM(124), SITE(49352)), 1.0));
}
// theirs 156573
Value f5433(Value net5_44767, Value cars6_44768, Value shape12_44769) { Globals& G = *now_; 
Value i_44770 = get(net5_44767, NM(2028), SITE(51201));
if ((looseEqual(i_44770, null) || !truthy(element(cars6_44768, i_44770)))) {
return null;
}
Value kind3_44771 = ({ const Value t82403[] = {i_44770}; call(shape12_44769, undefined, t82403, uint32_t(1)); }); Value pos_44772 = Value(array()); Value tape2_44773 = ({ const Value t82404[] = {pos_44772, Value(10.0), Value(3.0)}; construct(G.Tape_5174, t82404, uint32_t(3)); }); Value coat3_44774 = ({ const Value t82405[] = {kind3_44771, ({ const Value t82406 = net5_44767; ({ const Value t82407[] = {TX(2590)}; invoke(t82406, NM(2029), SITE(51202), t82407, uint32_t(1)); }); })}; call(G.coatOf_5182, undefined, t82405, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44770, get(net5_44767, NM(2030), SITE(51203)), kind3_44771, coat3_44774, pos_44772, get(net5_44767, NM(732), SITE(51204)), Value(function(w5434, "now", 1, {net5_44767, tape2_44773, kind3_44771, coat3_44774}, 0))});
}
// real2 170153
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45547 = restArgs(c, 0); 
if (G.REAL2_5622) {
{
for (Walk t83855(({ const Value t83856 = lists_45547; invoke(t83856, NM(212), SITE(52395), nullptr, uint32_t(0)); })); t83855.next();) { Value c2_45548 = t83855.now();
if (truthy(({ Value t83857 = G.NAMES12_5623; element(t83857, get(c2_45548, NM(495), SITE(52396))); }))) {
{
for (Walk t83858(listed({get(c2_45548, NM(735), SITE(52397)), get(c2_45548, NM(1270), SITE(52398))})); t83858.next();) { Value v_45549 = t83858.now();
if (truthy(v_45549)) {
(void)({ const Value t83860 = ({ Value t83859 = G.NAMES12_5623; element(t83859, get(c2_45548, NM(495), SITE(52399))); }); set(v_45549, NM(91), t83860, SITE(52400)); t83860; });
}
}
}
}
}
}
}
return undefined;
}
// over25 171516
Value f5562(Value s2_45726, Value k_45727) { 
(void)({ const Value t84121 = ({ const Value t84120 = get(s2_45726, NM(2157), SITE(52729)); Value t84119 = get(t84120, NM(2162), SITE(52727)); if (!truthy(t84119)) { t84119 = Value(array()); set(t84120, NM(2162), t84119, SITE(52728)); } t84119; }); ({ const Value t84122[] = {k_45727}; invoke(t84121, NM(2), SITE(52730), t84122, uint32_t(1)); }); });
(void)({ const Value t84123 = null; set(get(s2_45726, NM(2157), SITE(52731)), NM(2160), t84123, SITE(52732)); t84123; });
return undefined;
}
// function 173206
Value w5764(const Call& c) { (void)c;     Value d_46351 = c[0]; 
return get(d_46351, NM(2023), SITE(54368));
}
// atThePump 173694
Value f5801(Value s2_46505, Value car3_46506) { Globals& G = *now_; 
Value now4_46507 = ({ const Value t86160[] = {s2_46505}; call(G.stamp2_5842, undefined, t86160, uint32_t(1)); }); Value about2_46508 = ({ const Value t86163 = ({ const Value t86161 = global(NM(50), SITE(54659)); ({ const Value t86162[] = {G.RIVALS_5792}; invoke(t86161, NM(112), SITE(54660), t86162, uint32_t(1)); }); }); ({ const Value t86164[] = {Value(function(w5802, "", 1, {s2_46505, now4_46507}, 2))}; invoke(t86163, NM(70), SITE(54661), t86164, uint32_t(1)); }); }); Value l_46509 = Value(array());
if ((((!truthy(get(car3_46506, NM(2181), SITE(54662))) && !truthy(get(s2_46505, NM(2283), SITE(54663)))) && !truthy(get(s2_46505, NM(2284), SITE(54664)))) && less(get(s2_46505, NM(2187), SITE(54665)), Value(0.0), 1))) {
{
Value id_46513 = ({ const Value t86165[] = {s2_46505, ({ const Value t86166 = about2_46508; ({ const Value t86167[] = {Value(function(w5803, "", 1, {s2_46505, now4_46507, car3_46506}, 2))}; invoke(t86166, NM(70), SITE(54666), t86167, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86165, uint32_t(2)); });
if (truthy(id_46513)) {
(void)({ const Value t86168 = l_46509; ({ const Value t86169[] = {made(SHAPE(924), {TX(3369), id_46513, f5842(s2_46505, id_46513, car3_46506)})}; invoke(t86168, NM(2), SITE(54667), t86169, uint32_t(1)); }); });
}
}
}
{
Value id_46516 = ({ const Value t86170[] = {s2_46505, ({ const Value t86171 = about2_46508; ({ const Value t86172[] = {Value(function(w5805, "", 1, {s2_46505}, 2))}; invoke(t86171, NM(70), SITE(54668), t86172, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86170, uint32_t(2)); });
if (truthy(id_46516)) {
(void)({ const Value t86173 = l_46509; ({ const Value t86174[] = {made(SHAPE(925), {TX(3370), id_46516})}; invoke(t86173, NM(2), SITE(54669), t86174, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46505, NM(695), SITE(54670)), SITE(54671)), Value(2.0), 0)) {
{
Value j_46518 = f5795(s2_46505, undefined);
if (truthy(j_46518)) {
(void)({ const Value t86175 = l_46509; ({ const Value t86176[] = {made(SHAPE(926), {TX(3371), j_46518})}; invoke(t86175, NM(2), SITE(54672), t86176, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46505, NM(1314), SITE(54673)), SITE(54674)), Value(7.0), 0)) {
{
Value i_46519 = ({ const Value t86177[] = {s2_46505, ({ const Value t86182 = ({ const Value t86180 = ({ const Value t86178 = global(NM(50), SITE(54675)); ({ const Value t86179[] = {G.CARS6_5739}; invoke(t86178, NM(112), SITE(54676), t86179, uint32_t(1)); }); }); ({ const Value t86181[] = {global(NM(305), SITE(54677))}; invoke(t86180, NM(16), SITE(54678), t86181, uint32_t(1)); }); }); ({ const Value t86183[] = {Value(function(w5806, "", 1, {s2_46505}, 2))}; invoke(t86182, NM(70), SITE(54679), t86183, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86177, uint32_t(2)); }); Value c2_46520 = f5822(s2_46505, i_46519, undefined);
(void)({ const Value t86186 = ({ const Value t86184[] = {Value(({ double t86185 = (f5776(get(c2_46520, NM(1141), SITE(54680))) * 0.97); Jmax(t86185, (num(get(c2_46520, NM(774), SITE(54681))) * 0.9)); }))}; call(G.round52_5729, undefined, t86184, uint32_t(1)); }); set(c2_46520, NM(774), t86186, SITE(54682)); t86186; });
(void)({ const Value t86187 = TX(3372); set(c2_46520, NM(2296), t86187, SITE(54683)); t86187; });
(void)({ const Value t86188 = TX(3373); set(c2_46520, NM(123), t86188, SITE(54684)); t86188; });
(void)({ const Value t86189 = add(now4_46507, Value(1.0)); set(c2_46520, NM(1086), t86189, SITE(54685)); t86189; });
(void)({ const Value t86190 = l_46509; ({ const Value t86191[] = {made(SHAPE(889), {TX(3374), c2_46520})}; invoke(t86190, NM(2), SITE(54686), t86191, uint32_t(1)); }); });
}
}
if (less(({ const Value t86192 = get(car3_46506, NM(2200), SITE(54687)); truthy(t86192) ? t86192 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t86193 = l_46509; ({ const Value t86194[] = {made(SHAPE(230), {TX(3375)})}; invoke(t86193, NM(2), SITE(54688), t86194, uint32_t(1)); }); });
}
if (truthy(({ const Value t86199 = ({ const Value t86197 = ({ const Value t86195[] = {car3_46506}; call(G.hornOf_5856, undefined, t86195, uint32_t(1)); }); !truthy(t86197) ? t86197 : Value(less(get(({ const Value t86196[] = {get(car3_46506, NM(1012), SITE(54689))}; call(G.hornAt_5855, undefined, t86196, uint32_t(1)); }), NM(743), SITE(54690)), Value(60.0), 3)); }); !truthy(t86199) ? t86199 : Value(!truthy(({ Value t86198 = get(s2_46505, NM(2157), SITE(54691)); element(t86198, add(TX(774), get(s2_46505, NM(678), SITE(54692)))); }))); }))) {
(void)({ const Value t86200 = l_46509; ({ const Value t86201[] = {made(SHAPE(230), {TX(3376)}), made(SHAPE(230), {TX(3376)})}; invoke(t86200, NM(2), SITE(54693), t86201, uint32_t(2)); }); });
}
Value q2_46510 = ({ const Value t86202[] = {s2_46505, l_46509}; call(G.pick4_5733, undefined, t86202, uint32_t(2)); });
if (!truthy(q2_46510)) {
return undefined;
}
Value r4_46511 = ({ Value t86203 = G.RIVALS_5792; element(t86203, get(q2_46510, NM(80), SITE(54694))); });
(void)({ const Value t86218 = ({ Obj* t86204 = object(6); copyInto(t86204, q2_46510); t86204->put(NM(80), ({ const Value t86205 = get(q2_46510, NM(80), SITE(54695)); truthy(t86205) ? t86205 : null; })); t86204->put(NM(107), ({ Value t86209 = made(SHAPE(927), {glue({({ Value t86207; t86207 = ({ const Value t86208 = r4_46511; if (t86208.none()) goto L86206; get(t86208, NM(126), SITE(54696)); }); L86206: t86207; }), TX(3377)}), TX(3378), TX(3379), TX(3380), TX(3381), TX(3382)}); element(t86209, get(q2_46510, NM(152), SITE(54697))); })); t86204->put(NM(39), ({ const Value t86210 = made(SHAPE(927), {Value(function(w5807, "prace", 0, {r4_46511, car3_46506, q2_46510}, 2)), Value(function(w5808, "ptip", 0, {r4_46511}, 2)), Value(function(w5809, "pjob", 0, {q2_46510}, 2)), Value(function(w5810, "pcar", 0, {q2_46510}, 2)), Value(function(w5811, "phood", 0, {}, 2)), Value(function(w5812, "phorn", 0, {car3_46506}, 2))}); const Value t86211 = element(t86210, get(q2_46510, NM(152), SITE(54698))); call(t86211, t86210, nullptr, uint32_t(0)); })); t86204->put(NM(60), ({ Value t86216 = made(SHAPE(927), {listed({TX(3383), TX(3384)}), listed({TX(3385), glue({TX(3386), ({ const Value t86212[] = {({ Value t86214; t86214 = ({ const Value t86215 = r4_46511; if (t86215.none()) goto L86213; get(t86215, NM(126), SITE(54699)); }); L86213: t86214; })}; call(G.short_5888, undefined, t86212, uint32_t(1)); }), TX(3387)})}), listed({TX(3388), TX(3389)}), listed({TX(3390), TX(3391)}), listed({TX(3392), TX(3393)}), listed({TX(3394), TX(3395)})}); element(t86216, get(q2_46510, NM(152), SITE(54700))); })); t86204->put(NM(129), ({ Value t86217 = made(SHAPE(927), {listed({TX(3396), TX(3397)}), listed({TX(3398), TX(3397)}), listed({TX(3399), TX(3397)}), listed({TX(3400), TX(3397)}), listed({TX(3400), TX(3401)}), listed({TX(3402), TX(3397)})}); element(t86217, get(q2_46510, NM(152), SITE(54701))); })); Value{t86204}; }); set(s2_46505, NM(244), t86218, SITE(54702)); t86218; });
return undefined;
}
// function 174081
Value w5855(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46681 = c.fn->held_()[0]; const Value s2_46680 = c.fn->held_()[1];  Value k2_46687 = c[0]; 
return ({ const bool t86814 = (!truthy(get(element(G.SITS4_5908, k2_46687), NM(695), SITE(55248))) && !truthy(({ const Value t86810 = seen4_46681; ({ const Value t86811[] = {k2_46687}; invoke(t86810, NM(443), SITE(55249), t86811, uint32_t(1)); }); }))); !t86814 ? Value(t86814) : ({ const Value t86812 = element(G.SITS4_5908, k2_46687); ({ const Value t86813[] = {s2_46680}; invoke(t86812, NM(1332), SITE(55250), t86813, uint32_t(1)); }); }); });
}
// clear2 174125
Value f5861(Value p_46722, Value car3_46710) { 
return ({ const Value t86919 = ({ const Value t86917 = get(car3_46710, NM(2146), SITE(55345)); ({ const Value t86918[] = {Value(function(w5862, "", 1, {p_46722}, 2))}; invoke(t86917, NM(70), SITE(55346), t86918, uint32_t(1)); }); }); set(car3_46710, NM(2146), t86919, SITE(55347)); t86919; });
}
// function 176079
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_47104 = c.fn->held_()[0]; const Value s2_47103 = c.fn->held_()[1];  Value q2_47125 = c[0]; 
Value m3_47126 = (truthy(get(q2_47125, NM(1123), SITE(57295))) ? listed({made(SHAPE(945), {TX(2)})}) : ({ const Value t88813 = refs_47104; ({ const Value t88814[] = {Value(function(w5973, "", 1, {s2_47103, q2_47125}, 2))}; invoke(t88813, NM(16), SITE(57294), t88814, uint32_t(1)); }); })); Value good2_47127 = ({ const Value t88819 = ({ const Value t88815 = m3_47126; ({ const Value t88816[] = {Value(function(w5974, "", 1, {}, 2))}; invoke(t88815, NM(208), SITE(57296), t88816, uint32_t(1)); }); }); truthy(t88819) ? t88819 : ({ const Value t88817 = m3_47126; ({ const Value t88818[] = {Value(function(w5975, "", 1, {}, 2))}; invoke(t88817, NM(208), SITE(57297), t88818, uint32_t(1)); }); }); }); double fast_47128 = (truthy(({ const Value t88828 = get(q2_47125, NM(2341), SITE(57303)); !truthy(t88828) ? t88828 : ({ Value t88826; t88826 = ({ const Value t88827 = good2_47127; if (t88827.none()) goto L88825; get(t88827, NM(1141), SITE(57304)); }); L88825: t88826; }); })) ? ({ double t88824 = f5777(get(good2_47127, NM(1141), SITE(57298)), undefined, undefined); (t88824 / num(({ const Value t88820 = global(NM(14), SITE(57299)); ({ Arr* t88821 = array(1); spread(t88821, ({ const Value t88822 = get(q2_47125, NM(1512), SITE(57300)); ({ const Value t88823[] = {Value(function(w5976, "", 1, {}, 2))}; invoke(t88822, NM(16), SITE(57301), t88823, uint32_t(1)); }); })); const Value t88821r = invoke(t88820, NM(134), SITE(57302), t88821->a, uint32_t(t88821->n)); keep(t88821); t88821r; }); }))); }) : 1.0);
return made(SHAPE(983), {q2_47125, (truthy(good2_47127) ? TX(2) : ({ const Value t88835 = element(({ const Value t88833 = ({ const Value t88831 = ({ const Value t88829 = m3_47126; ({ const Value t88830[] = {Value(function(w5977, "", 1, {}, 2))}; invoke(t88829, NM(16), SITE(57305), t88830, uint32_t(1)); }); }); ({ const Value t88832[] = {Value(function(w5978, "", 1, {}, 2))}; invoke(t88831, NM(70), SITE(57306), t88832, uint32_t(1)); }); }); ({ const Value t88834[] = {Value(function(w5979, "", 2, {}, 2))}; invoke(t88833, NM(78), SITE(57307), t88834, uint32_t(1)); }); }), 0.0); truthy(t88835) ? t88835 : TX(3967); })), (truthy(good2_47127) ? ({ const Value t88836 = get(good2_47127, NM(2343), SITE(57308)); !t88836.none() ? t88836 : Value(0.0); }) : ({ Value t88838 = get(q2_47125, NM(2248), SITE(57309)); add(t88838, ({ const Value t88837 = get(q2_47125, NM(2269), SITE(57310)); truthy(t88837) ? t88837 : Value(0.0); })); })), ({ const Value t88841 = ({ const Value t88840 = ({ const Value t88839 = get(q2_47125, NM(2341), SITE(57311)); !truthy(t88839) ? t88839 : Value((fast_47128 >= 1.04)); }); !truthy(t88840) ? t88840 : Value(!truthy(get(q2_47125, NM(2304), SITE(57312)))); }); !truthy(t88841) ? t88841 : Value(!truthy(get(q2_47125, NM(211), SITE(57313)))); }), Value(({ double t88853 = ({ double t88852 = ({ Value t88848 = ({ Value t88847 = ({ Value t88844 = ({ const Value t88842[] = {q2_47125}; call(G.RANK_5974, undefined, t88842, uint32_t(1)); }); add(t88844, Value((truthy(({ const Value t88843 = get(q2_47125, NM(2341), SITE(57314)); !truthy(t88843) ? t88843 : Value(less(get(get(s2_47103, NM(2103), SITE(57315)), NM(1172), SITE(57316)), Value(2.0), 1)); })) ? ((fast_47128 < 1.015) ? 5.0 : ((fast_47128 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88847, Value((truthy(({ const Value t88846 = get(q2_47125, NM(2309), SITE(57317)); !truthy(t88846) ? t88846 : get(({ Value t88845 = get(s2_47103, NM(2288), SITE(57318)); element(t88845, get(q2_47125, NM(2309), SITE(57319))); }), NM(2310), SITE(57320)); })) ? 0.5 : 0.0))); }); (num(t88848) - (equal(get(q2_47125, NM(221), SITE(57321)), TX(3602)) ? 1.0 : 0.0)); }); (t88852 + (truthy(({ const Value t88851 = get(q2_47125, NM(1576), SITE(57322)); !truthy(t88851) ? t88851 : ({ const Value t88849 = refs_47104; ({ const Value t88850[] = {Value(function(w5980, "", 1, {s2_47103, q2_47125}, 2))}; invoke(t88849, NM(73), SITE(57323), t88850, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88853 - (((equal(get(q2_47125, NM(83), SITE(57324)), TX(3580)) && !truthy(get(q2_47125, NM(1576), SITE(57325)))) && less(get(s2_47103, NM(91), SITE(57326)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 176080
Value w5975(const Call& c) { (void)c;     Value x_47131 = c[0]; 
return ({ const Value t88859 = ({ Value t88855; t88855 = ({ const Value t88856 = get(x_47131, NM(2122), SITE(57329)); if (t88856.none()) goto L88854; lengthOf(t88856, SITE(57330)); }); L88854: t88855; }); !truthy(t88859) ? t88859 : ({ const Value t88857 = regex(TX(3968), ""); ({ const Value t88858[] = {get(x_47131, NM(442), SITE(57331))}; invoke(t88857, NM(72), SITE(57332), t88858, uint32_t(1)); }); }); });
}
// function 176092
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47103 = c.fn->held_()[0];  Value c2_47155 = c[0]; 
return ({ const Value t88879[] = {s2_47103, ({ Obj* t88880 = object(1); copyInto(t88880, c2_47155); Value{t88880}; })}; call(G.guard_5987, undefined, t88879, uint32_t(2)); });
}
// function 176100
Value w5996(const Call& c) { (void)c;   const Value s2_47103 = c.fn->held_()[0];  Value g_47158 = c[0]; 
return ({ Obj* t88886 = object(2); copyInto(t88886, g_47158); t88886->put(NM(2182), ({ const Value t88887 = get(g_47158, NM(2182), SITE(57368)); ({ const Value t88888[] = {Value(function(w5997, "", 1, {s2_47103}, 2))}; invoke(t88887, NM(16), SITE(57369), t88888, uint32_t(1)); }); })); Value{t88886}; });
}
// function 177194
Value w6043(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47395 = c[0]; 
return ({ const Value t89462 = p2_47395; ({ const Value t89463[] = {Value(0.21), Value(0.62), Value(function(w6044, "", 1, {s2_47353}, 2)), Value((-0.035))}; invoke(t89462, NM(664), SITE(57758), t89463, uint32_t(4)); }); });
}
// function 178592
Value w6175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47838 = c[0]; 
(void)({ const Value t90432 = p2_47838; ({ const Value t90433[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4339)}; invoke(t90432, NM(61), SITE(58348), t90433, uint32_t(5)); }); });
(void)({ const Value t90434 = p2_47838; ({ const Value t90435[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4340), Value(0.008)}; invoke(t90434, NM(117), SITE(58349), t90435, uint32_t(3)); }); });
Box* a2_47839 = box(Value(0.07));
(void)({ const Value t90438 = ({ const Value t90436 = G.SIZES2_6107; ({ const Value t90437[] = {listed({Value(0.112)})}; invoke(t90436, NM(358), SITE(58350), t90437, uint32_t(1)); }); }); ({ const Value t90439[] = {Value(function(w6176, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47839), 0), p2_47838}, 2))}; invoke(t90438, NM(21), SITE(58351), t90439, uint32_t(1)); }); });
return undefined;
}
// function 178628
Value w6181(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47851 = c[0]; 
(void)({ const Value t90480 = p2_47851; ({ const Value t90481[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6080 - 0.74)), ({ const Value t90482 = p2_47851; ({ const Value t90483[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4355)}), listed({Value(0.35), TX(4356)}), listed({Value(1.0), TX(4357)})}; invoke(t90482, NM(127), SITE(58369), t90483, uint32_t(7)); }); }), Value(0.0)}; invoke(t90480, NM(61), SITE(58370), t90481, uint32_t(6)); }); });
for (Walk t90484(listed({Value(1.5), Value(2.4)})); t90484.next();) { Value y_47852 = t90484.now();
(void)({ const Value t90485 = p2_47851; ({ const Value t90486[] = {Value((-0.075)), y_47852, Value(0.15), Value(0.04), TX(4358)}; invoke(t90485, NM(61), SITE(58371), t90486, uint32_t(5)); }); });
}
(void)({ const Value t90487 = p2_47851; ({ const Value t90488[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1840)}; invoke(t90487, NM(61), SITE(58372), t90488, uint32_t(5)); }); });
return undefined;
}
// idle2 178981
Value f6200(Value t_47900, Value P15_47901, Value s2_47902) { 
Value l_47903 = listed({listed({TX(1121), made(SHAPE(185), {TX(1074), TX(4382)})}), listed({TX(1381), made(SHAPE(182), {TX(1139)})}), listed({TX(1209)}), listed({TX(500), made(SHAPE(182), {TX(1227)})}), listed({TX(499)}), listed({TX(1507)}), listed({TX(1442)})}); double q2_47904 = (num(t_47900) / 7.4); double i_47905 = std::floor(q2_47904); const Value t90619 = listOf(element(l_47903, ({ Value t90618 = add(Value((i_47905 * 3.0)), ({ const Value t90617 = get(s2_47902, NM(126), SITE(58423)); truthy(t90617) ? t90617 : Value(0.0); })); Jmod(num(t90618), num(lengthOf(l_47903, SITE(58424)))); }))); Value pose4_47906 = element(t90619, 0.0); Value o_47907 = element(t90619, 1.0);
return ({ Obj* t90620 = object(6); t90620->put(NM(425), TX(3159)); t90620->put(NM(7), get(P15_47901, NM(715), SITE(58425))); t90620->put(NM(361), pose4_47906); t90620->put(NM(174), Value(((q2_47904 - i_47905) * 7.4))); t90620->put(NM(370), Value(1.0)); copyInto(t90620, o_47907); Value{t90620}; });
}
Value w6200(const Call& c) { (void)c;  return Value(f6200(c[0], c[1], c[2])); }
// act3 179086
Value f6225(Value id_47997, Value c2_47998, Value ACTS3_47999) { Globals& G = *now_; 
Value G23_48000 = get(c2_47998, NM(703), SITE(58527));
if (truthy(get(G23_48000, NM(461), SITE(58528)))) {
return null;
}
if (!truthy(({ const Value t90774[] = {G23_48000}; call(G.fits_6093, undefined, t90774, uint32_t(1)); }))) {
return f6115(id_47997, c2_47998, ACTS3_47999);
}
Value up6_48001 = ({ const Value t90775[] = {G23_48000}; call(G.raised_6126, undefined, t90775, uint32_t(1)); }); Value on__48002 = ({ Obj* t90776 = object(2); copyInto(t90776, c2_47998); t90776->put(NM(703), up6_48001); Value{t90776}; });
if ((equal(id_47997, TX(3005)) || equal(id_47997, TX(3006)))) {
return f6214(c2_47998, id_47997);
}
if ((equal(id_47997, TX(1563)) || equal(id_47997, TX(3019)))) {
return (truthy(get(G23_48000, NM(1934), SITE(58529))) ? ({ const Value t90777[] = {({ const Value t90778 = ACTS3_47999; const Value t90779 = element(t90778, id_47997); ({ const Value t90780[] = {({ Obj* t90781 = object(2); copyInto(t90781, c2_47998); t90781->put(NM(425), TX(3160)); Value{t90781}; })}; call(t90779, t90778, t90780, uint32_t(1)); }); })}; call(G.mine4_6127, undefined, t90777, uint32_t(1)); }) : ({ const Value t90782 = (equal(id_47997, TX(1563)) ? G.engine2_8367 : G.swap2_8368); ({ const Value t90783[] = {c2_47998}; call(t90782, undefined, t90783, uint32_t(1)); }); }));
}
if (equal(id_47997, TX(4239))) {
{
Value a2_48003 = ({ const Value t90784[] = {({ const Value t90785 = ACTS3_47999; ({ const Value t90786[] = {({ Obj* t90787 = object(3); copyInto(t90787, c2_47998); t90787->put(NM(425), TX(3160)); t90787->put(NM(703), ({ Obj* t90788 = object(2); copyInto(t90788, G23_48000); t90788->put(NM(2418), ({ Value t90789 = get(G23_48000, NM(2418), SITE(58530)); add(t90789, Value(G.DECK3_6084)); })); Value{t90788}; })); Value{t90787}; })}; invoke(t90785, NM(2429), SITE(58531), t90786, uint32_t(1)); }); })}; call(G.mine4_6127, undefined, t90784, uint32_t(1)); });
return a2_48003;
}
}
if (equal(id_47997, TX(4240))) {
return ({ const Value t90790[] = {({ const Value t90791 = ACTS3_47999; ({ const Value t90792[] = {({ Obj* t90793 = object(2); copyInto(t90793, c2_47998); t90793->put(NM(425), TX(3160)); Value{t90793}; })}; invoke(t90791, NM(313), SITE(58532), t90792, uint32_t(1)); }); })}; call(G.mine4_6127, undefined, t90790, uint32_t(1)); });
}
if ((equal(id_47997, TX(3302)) || equal(id_47997, TX(4394)))) {
return ({ const Value t90794[] = {({ const Value t90795 = ACTS3_47999; const Value t90796 = element(t90795, id_47997); ({ const Value t90797[] = {({ Obj* t90798 = object(3); copyInto(t90798, c2_47998); t90798->put(NM(425), TX(3160)); t90798->put(NM(145), Value(0.6)); Value{t90798}; })}; call(t90796, t90795, t90797, uint32_t(1)); }); }), made(SHAPE(1033), {Value(0.5)})}; call(G.mine4_6127, undefined, t90794, uint32_t(2)); });
}
if (equal(id_47997, TX(913))) {
{
double h4_48004 = 0.45; Value a2_48005 = ({ const Value t90799 = ACTS3_47999; ({ const Value t90800[] = {({ Obj* t90801 = object(2); copyInto(t90801, c2_47998); t90801->put(NM(703), ({ Obj* t90802 = object(2); copyInto(t90802, G23_48000); t90802->put(NM(796), add(get(G23_48000, NM(796), SITE(58533)), Value(h4_48004))); Value{t90802}; })); Value{t90801}; })}; invoke(t90799, NM(895), SITE(58534), t90800, uint32_t(1)); }); });
return ({ Obj* t90803 = object(2); copyInto(t90803, a2_48005); t90803->put(NM(81), Value(function(w6226, "at", 1, {a2_48005, Value(h4_48004)}, 2))); Value{t90803}; });
}
}
return (truthy(element(ACTS3_47999, id_47997)) ? ({ const Value t90804 = ACTS3_47999; const Value t90805 = element(t90804, id_47997); ({ const Value t90806[] = {on__48002}; call(t90805, t90804, t90806, uint32_t(1)); }); }) : null);
}
Value w6225(const Call& c) { (void)c;  return Value(f6225(c[0], c[1], c[2])); }
// function 179430
Value w6243(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value D11_48038 = c.fn->held_()[1];  Value p2_48092 = c[0]; 
(void)({ const Value t91052 = p2_48092; ({ const Value t91053[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t91054[] = {get(D11_48038, NM(328), SITE(58697))}; call(dim15_48040, undefined, t91054, uint32_t(1)); })}; invoke(t91052, NM(61), SITE(58698), t91053, uint32_t(5)); }); });
(void)({ const Value t91055 = p2_48092; ({ const Value t91056[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t91057[] = {get(D11_48038, NM(328), SITE(58699))}; call(dim15_48040, undefined, t91057, uint32_t(1)); })}; invoke(t91055, NM(61), SITE(58700), t91056, uint32_t(5)); }); });
return undefined;
}
// function 179494
Value w6253(const Call& c) { (void)c;   const double W9_48052 = num(c.fn->held_()[0]); const Value dim15_48040 = c.fn->held_()[1]; const Value D11_48038 = c.fn->held_()[2];  Value p2_48119 = c[0]; 
(void)({ const Value t91165 = p2_48119; ({ const Value t91166[] = {Value((-0.7)), Value(0.0), Value((W9_48052 + 1.4)), Value(2.62), ({ const Value t91167[] = {get(D11_48038, NM(621), SITE(58741))}; call(dim15_48040, undefined, t91167, uint32_t(1)); })}; invoke(t91165, NM(61), SITE(58742), t91166, uint32_t(5)); }); });
(void)({ const Value t91168 = p2_48119; ({ const Value t91169[] = {Value((-0.8)), Value(2.62), Value((W9_48052 + 1.6)), Value(0.14), ({ const Value t91170[] = {TX(4435)}; call(dim15_48040, undefined, t91170, uint32_t(1)); })}; invoke(t91168, NM(61), SITE(58743), t91169, uint32_t(5)); }); });
for (Walk t91171(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t91171.next();) { const Value t91172 = listOf(t91171.now()); Value n3_48120 = element(t91172, 0.0); Value a2_48121 = element(t91172, 1.0);
{
(void)({ const Value t91173 = p2_48119; ({ const Value t91174[] = {Value((num(a2_48121) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t91175[] = {TX(4436)}; call(dim15_48040, undefined, t91175, uint32_t(1)); })}; invoke(t91173, NM(61), SITE(58744), t91174, uint32_t(5)); }); });
(void)({ const Value t91176 = p2_48119; ({ const Value t91177[] = {a2_48121, Value(0.02), Value(1.66), Value(2.03), ({ const Value t91178[] = {element(listed({TX(4437), get(D11_48038, NM(1078), SITE(58745)), TX(4438)}), n3_48120)}; call(dim15_48040, undefined, t91178, uint32_t(1)); })}; invoke(t91176, NM(61), SITE(58746), t91177, uint32_t(5)); }); });
{ double y_48122 = 0.16;
for (; (y_48122 < 2.0); (void)(y_48122 = (y_48122 + 0.16))) {
(void)({ const Value t91180 = p2_48119; ({ const Value t91181[] = {listed({listed({a2_48121, Value(y_48122)}), listed({add(a2_48121, Value(1.66)), Value(y_48122)})}), TX(4439), Value(0.012)}; invoke(t91180, NM(117), SITE(58747), t91181, uint32_t(3)); }); });
} }
(void)({ const Value t91182 = p2_48119; ({ const Value t91183[] = {add(a2_48121, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t91184[] = {TX(1864)}; call(dim15_48040, undefined, t91184, uint32_t(1)); })}; invoke(t91182, NM(61), SITE(58748), t91183, uint32_t(5)); }); });
if (!equal(n3_48120, Value(1.0))) {
(void)({ const Value t91185 = p2_48119; ({ const Value t91186[] = {Value(toStr(add(Value(16.0), n3_48120))), add(a2_48121, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t91187[] = {TX(2720)}; call(dim15_48040, undefined, t91187, uint32_t(1)); })}; invoke(t91185, NM(174), SITE(58749), t91186, uint32_t(5)); }); });
}
}
}
(void)({ const Value t91188 = p2_48119; ({ const Value t91189[] = {TX(4440), Value(2.4), Value(1.62), Value(0.1), ({ const Value t91190[] = {TX(2720)}; call(dim15_48040, undefined, t91190, uint32_t(1)); })}; invoke(t91188, NM(174), SITE(58750), t91189, uint32_t(5)); }); });
(void)({ const Value t91191 = p2_48119; ({ const Value t91192[] = {TX(4441), Value(2.4), Value(1.5), Value(0.1), ({ const Value t91193[] = {TX(4442)}; call(dim15_48040, undefined, t91193, uint32_t(1)); })}; invoke(t91191, NM(174), SITE(58751), t91192, uint32_t(5)); }); });
return undefined;
}
// function 180355
Value w6328(const Call& c) { (void)c;     Value p2_48306 = c[0]; 
return ({ const Value t91935 = p2_48306; ({ const Value t91936[] = {Value(0.0), Value(0.0), Value(function(w6329, "", 1, {}, 2))}; invoke(t91935, NM(664), SITE(59123), t91936, uint32_t(3)); }); });
}
// X 180803
double f6346(double q2_48360, double a2_48357) { 
return ((a2_48357 + 0.1) + (q2_48360 * 0.135));
}
// function 181646
Value w6437(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48625 = c.fn->held_()[0]; const Value X_48617 = c.fn->held_()[1];  Value p_48639 = c[0]; 
if (less(t_48625, Value(12.0), 1)) {
(void)({ const Value t92701[] = {p_48639, Value(((num(X_48617) - 0.3) - 0.27)), Value((less(t_48625, Value(14.4), 1) ? 1.12 : 1.32)), t_48625}; call(G.baked_6248, undefined, t92701, uint32_t(4)); });
}
return undefined;
}
// fx 181658
Value w6442(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48643 = c.fn->held_()[0]; const Value t_48651 = c.fn->held_()[1]; const double len3_48646 = num(c.fn->held_()[2]); const double dx_48652 = num(c.fn->held_()[3]);  Value x__48655 = c[0]; Value V5_48656 = c[1]; 
return ({ const Value t92715[] = {x__48655, V5_48656, G23_48643, t_48651, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92716[] = {t_48651, Value(6.0), Value(len3_48646)}; call(G.S37_6214, undefined, t92716, uint32_t(3)); })))))), Value(dx_48652)}; call(G.fumes2_6247, undefined, t92715, uint32_t(6)); });
}
// function 182362
Value w6619(const Call& c) { (void)c;   const Value t_49289 = c.fn->held_()[0]; const Value hx7_49292 = c.fn->held_()[1]; const Value hy2_49293 = c.fn->held_()[2]; const bool gas_49287 = truthy(c.fn->held_()[3]);  Value p_49294 = c[0]; 
if (less(t_49289, Value(1.62), 0)) {
(void)({ const Value t93874 = p_49294; ({ const Value t93875[] = {hx7_49292, hy2_49293, Value(function(w6620, "", 1, {Value(gas_49287)}, 2))}; invoke(t93874, NM(664), SITE(60308), t93875, uint32_t(3)); }); });
}
return undefined;
}
// function 184792
Value w6681(const Call& c) { (void)c;     Value l_49581 = c[0]; 
return ({ const Value t94377 = global(NM(14), SITE(60655)); ({ Arr* t94378 = array(1); spread(t94378, ({ const Value t94379 = l_49581; ({ const Value t94380[] = {Value(function(w6682, "", 1, {}, 2))}; invoke(t94379, NM(16), SITE(60656), t94380, uint32_t(1)); }); })); const Value t94378r = invoke(t94377, NM(134), SITE(60657), t94378->a, uint32_t(t94378->n)); keep(t94378); t94378r; }); });
}
// set8 194802
Value f6851(Value v_50264, Value key7_50260, Value el2_50259) { Globals& G = *now_; 
(void)({ const Value t96026 = v_50264; put(G.S43_6782, key7_50260, t96026); t96026; });
(void)({ const Value t96027 = get(el2_50259, NM(18), SITE(62139)); ({ const Value t96028[] = {TX(3232), Value(less(v_50264, Value(0.0), 1))}; invoke(t96027, NM(19), SITE(62140), t96028, uint32_t(2)); }); });
(void)({ Value t96030 = get(get(el2_50259, NM(2572), SITE(62141)), NM(22), SITE(62142)); ({ const Value t96029 = add(Value((num(v_50264) * 100.0)), TX(5113)); set(t96030, NM(42), t96029, SITE(62143)); t96029; }); });
(void)({ const Value t96031 = el2_50259; ({ const Value t96032[] = {TX(5114), Value(Jround((num(v_50264) * 100.0)))}; invoke(t96031, NM(106), SITE(62144), t96032, uint32_t(2)); }); });
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6851(const Call& c) { (void)c; const Value key7_50260 = c.fn->held_()[0]; const Value el2_50259 = c.fn->held_()[1]; return Value(f6851(c[0], key7_50260, el2_50259)); }
// reach 27
Value w6946(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// flank 907
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value w_50922 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(65105))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2578), SITE(65104))) ? ({ const Value t98879[] = {Value((num(w_50922) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98879, uint32_t(3)); }) : (truthy(({ const Value t98881 = get(G.low_68, NM(2578), SITE(65103)); !truthy(t98881) ? t98881 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98880[] = {Value((num(w_50922) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98880, uint32_t(3)); }) : Value(0.0)))));
}
// worn4 1011
Value w7095(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__50994 = c.fn->held_()[0]; const Value x_50998 = c.fn->held_()[1]; const Value grey2_50982 = c.fn->held_()[2]; const Value G23_50978 = c.fn->held_()[3];  Value l_51013 = c[0]; Value y_51014 = c[1]; 
Value X_51015 = l_51013;
for (Walk t99151(worn__50994); t99151.next();) { const Value t99152 = listOf(t99151.now()); Value n3_51016 = element(t99152, 0.0); Value q2_51017 = element(t99152, 1.0);
{
(void)({ const Value t99153 = self; ({ const Value t99154[] = {x_50998, n3_51016, X_51015, y_51014, q2_51017, grey2_50982, get(G23_50978, NM(2058), SITE(65420))}; invoke(t99153, NM(2250), SITE(65421), t99154, uint32_t(7)); }); });
(void)(X_51015 = ({ Value t99155 = X_51015; add(t99155, Value((truthy(get(G23_50978, NM(2058), SITE(65422))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// function 1117
Value w7108(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_51063 = num(c.fn->held_()[0]); const double foot8_51067 = num(c.fn->held_()[1]); const Value b_51083 = c.fn->held_()[2]; const double fs_51066 = num(c.fn->held_()[3]); const double over25_51068 = num(c.fn->held_()[4]); const Value cw_51062 = c.fn->held_()[5]; const Value row9_51061 = c.fn->held_()[6]; const Value h4_51059 = c.fn->held_()[7]; const double L5_51060 = num(c.fn->held_()[8]); const Value w_51058 = c.fn->held_()[9]; const double y02_51064 = num(c.fn->held_()[10]);  Value c2_51084 = c[0]; Value i_51085 = c[1]; 
const Value t99233 = listOf(f7103(i_51085, row9_51061, cw_51062, h4_51059, ch2_51063, L5_51060, w_51058, y02_51064)); Value px3_51086 = element(t99233, 0.0); Value py2_51087 = element(t99233, 1.0); double y_51088 = (num(add(py2_51087, Value(ch2_51063))) - foot8_51067);
(void)({ const Value t99234[] = {b_51083, element(c2_51084, 1.0), px3_51086, Value(((y_51088 - (fs_51066 * 0.82)) - over25_51068)), Value(13.0)}; call(G.label_60, undefined, t99234, uint32_t(5)); });
(void)({ const Value t99236 = ({ const Value t99235[] = {Value(12.0)}; call(G.F_31, undefined, t99235, uint32_t(1)); }); set(b_51083, NM(26), t99236, SITE(65489)); t99236; });
(void)({ const Value t99237 = get(G.C_30, NM(215), SITE(65490)); set(b_51083, NM(27), t99237, SITE(65491)); t99237; });
(void)({ const Value t99238 = TX(9); set(b_51083, NM(31), t99238, SITE(65492)); t99238; });
(void)({ const Value t99239 = b_51083; ({ const Value t99240[] = {element(c2_51084, 2.0), Value((num(add(px3_51086, cw_51062)) - 2.0)), Value((y_51088 - 6.0))}; invoke(t99239, NM(33), SITE(65493), t99240, uint32_t(3)); }); });
(void)({ const Value t99241 = TX(13); set(b_51083, NM(31), t99241, SITE(65494)); t99241; });
(void)({ const Value t99242 = get(G.C_30, NM(49), SITE(65495)); set(b_51083, NM(27), t99242, SITE(65496)); t99242; });
(void)({ const Value t99243 = b_51083; ({ const Value t99244[] = {px3_51086, Value(y_51088), cw_51062, Value(2.0)}; invoke(t99243, NM(46), SITE(65497), t99244, uint32_t(4)); }); });
{ double k_51089 = 0.0;
for (; (k_51089 <= 10.0); (k_51089 = (k_51089 + 1.0))) {
{
(void)({ const Value t99246 = (truthy(Jmod(k_51089, 5.0)) ? TX(5437) : TX(2925)); set(b_51083, NM(27), t99246, SITE(65498)); t99246; });
(void)({ const Value t99247 = b_51083; ({ const Value t99248[] = {add(px3_51086, Value((({ double t99249 = (num(cw_51062) - 1.0); (t99249 * k_51089); }) / 10.0))), Value((y_51088 + 2.0)), Value(1.0), Value((truthy(Jmod(k_51089, 5.0)) ? 2.0 : 4.0))}; invoke(t99247, NM(46), SITE(65499), t99248, uint32_t(4)); }); });
}
} }
return undefined;
}
// wear 1154
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51113 = restArgs(c, 0); 
(void)({ Arr* t99281 = array(1); spread(t99281, a2_51113); const Value t99281r = call(G.wear_112, undefined, t99281->a, uint32_t(t99281->n)); keep(t99281); t99281r; });
return undefined;
}
// back 2884
Value w7273(const Call& c) { (void)c; Value self = c.self;  const Value U2_51353 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value SANS3_51356 = c.fn->held_()[2];  Value p_52167 = c[0]; Value S44_52168 = c[1]; Value D11_52169 = c[2]; 
Value Y_52170 = TX(5958); Value A3_52171 = TX(5959); Value W9_52172 = TX(2683);
(void)({ const Value t101839 = p_52167; ({ const Value t101840[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101841 = p_52167; ({ const Value t101842[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5693), TX(5960), TX(5961)}; invoke(t101841, NM(335), SITE(67168), t101842, uint32_t(7)); }); }), TX(5594), Value(1.2)}; invoke(t101839, NM(476), SITE(67169), t101840, uint32_t(8)); }); });
for (Walk t101843(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101843.next();) { const Value t101844 = listOf(t101843.now()); Value a2_52179 = element(t101844, 0.0); Value b_52180 = element(t101844, 1.0);
(void)({ const Value t101845 = p_52167; ({ const Value t101846[] = {a2_52179, b_52180, Value(3.8), add(a2_52179, b_52180)}; invoke(t101845, NM(2758), SITE(67170), t101846, uint32_t(4)); }); });
}
(void)({ const Value t101847 = p_52167; ({ const Value t101848[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101849 = p_52167; ({ const Value t101850[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5962), TX(5644)}; invoke(t101849, NM(335), SITE(67171), t101850, uint32_t(6)); }); })}; invoke(t101847, NM(349), SITE(67172), t101848, uint32_t(4)); }); });
(void)({ const Value t101851 = p_52167; ({ const Value t101852[] = {Value(76.0), Value(2.0), Value(91.0), TX(5603)}; invoke(t101851, NM(349), SITE(67173), t101852, uint32_t(4)); }); });
(void)({ const Value t101853 = p_52167; ({ const Value t101854[] = {Value(76.0), Value(2.0), Value(88.0), TX(5518), TX(5889)}; invoke(t101853, NM(914), SITE(67174), t101854, uint32_t(5)); }); });
(void)({ const Value t101855 = p_52167; ({ const Value t101856[] = {S44_52168, get(S44_52168, NM(24), SITE(67175)), get(S44_52168, NM(130), SITE(67176)), Value(84.0), Value(5.0), TX(5963)}; invoke(t101855, NM(1116), SITE(67177), t101856, uint32_t(6)); }); });
(void)({ const Value t101857 = p_52167; ({ const Value t101858[] = {S44_52168, Value(84.0), made(SHAPE(1326), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52170, Y_52170, TX(5964)}), Value(5.0), TX(5794)})}; invoke(t101857, NM(2747), SITE(67178), t101858, uint32_t(3)); }); });
(void)({ const Value t101859 = p_52167; ({ const Value t101860[] = {S44_52168, Value(60.0), Value(17.0), Y_52170, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.14), Value(1.0)}), TX(5891)})}; invoke(t101859, NM(2748), SITE(67179), t101860, uint32_t(5)); }); });
(void)({ const Value t101861 = p_52167; ({ const Value t101862[] = {add(TX(5583), get(S44_52168, NM(2749), SITE(67180))), Value(76.0), Value((-26.0)), Value(7.0), TX(5965), made(SHAPE(1301), {Value(54.0)})}; invoke(t101861, NM(440), SITE(67181), t101862, uint32_t(6)); }); });
(void)({ const Value t101863 = p_52167; ({ const Value t101864[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5966), TX(5967), Value(1.0)}; invoke(t101863, NM(154), SITE(67182), t101864, uint32_t(8)); }); });
if (!truthy(get(p_52167, NM(2348), SITE(67183)))) {
(void)({ const Value t101865 = p_52167; ({ const Value t101866[] = {get(U2_51353, NM(126), SITE(67184)), Value(100.0), Value(62.0), Value(6.4), TX(5968), made(SHAPE(186), {Value(5.0)})}; invoke(t101865, NM(440), SITE(67185), t101866, uint32_t(6)); }); });
}
(void)({ const Value t101867 = p_52167; ({ const Value t101868[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101869 = p_52167; ({ const Value t101870[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5962), TX(5644)}; invoke(t101869, NM(335), SITE(67186), t101870, uint32_t(6)); }); })}; invoke(t101867, NM(349), SITE(67187), t101868, uint32_t(4)); }); });
(void)({ const Value t101871 = p_52167; ({ const Value t101872[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5603)}; invoke(t101871, NM(349), SITE(67188), t101872, uint32_t(4)); }); });
(void)({ const Value t101873 = p_52167; ({ const Value t101874[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5518), TX(5889)}; invoke(t101873, NM(914), SITE(67189), t101874, uint32_t(5)); }); });
{ double k_52181 = 0.0;
for (; (k_52181 <= 20.0); (k_52181 = (k_52181 + 1.0))) {
{
Value w_52182 = ({ const Value t101876[] = {Value(((-60.0) + (12.0 * k_52181)))}; call(clk2_51342, undefined, t101876, uint32_t(1)); }); double c2_52183 = std::cos(num(w_52182)); double s2_52184 = std::sin(num(w_52182)); bool b_52185 = (Jmod(k_52181, 5.0) == 0.0);
(void)({ const Value t101877 = p_52167; ({ const Value t101878[] = {((k_52181 > 13.0) ? TX(5963) : A3_52171), Value((b_52185 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52183 * 49.0))), Value(((-30.0) + (s2_52184 * 49.0))), Value(((-120.0) + (c2_52183 * (b_52185 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52184 * (b_52185 ? 40.0 : 44.0))))}; invoke(t101877, NM(49), SITE(67190), t101878, uint32_t(6)); }); });
if (b_52185) {
(void)({ const Value t101879 = p_52167; ({ const Value t101880[] = {({ Value t101881 = listed({TX(10), TX(5969), TX(4904), TX(5970), TX(5971)}); element(t101881, (k_52181 / 5.0)); }), Value(((-120.0) + (c2_52183 * 29.0))), Value(((-30.0) + (s2_52184 * 29.0))), Value(11.0), A3_52171, ({ Obj* t101882 = object(2); copyInto(t101882, SANS3_51356); t101882->put(NM(1961), Value(20.0)); Value{t101882}; })}; invoke(t101879, NM(2746), SITE(67191), t101880, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101883 = p_52167; ({ const Value t101884[] = {TX(3364), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5972)}; invoke(t101883, NM(440), SITE(67192), t101884, uint32_t(5)); }); });
for (Walk t101885(listed({listed({Value((-150.0)), Value(5.0), TX(5494)}), listed({Value((-92.0)), Value(5.0), TX(5973)})})); t101885.next();) { const Value t101886 = listOf(t101885.now()); Value x_52186 = element(t101886, 0.0); Value n3_52187 = element(t101886, 1.0); Value l_52188 = element(t101886, 2.0);
{
(void)({ const Value t101887 = p_52167; ({ const Value t101888[] = {x_52186, Value(62.0), Value(27.0), ({ const Value t101889 = p_52167; ({ const Value t101890[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5962), TX(5644)}; invoke(t101889, NM(335), SITE(67193), t101890, uint32_t(6)); }); })}; invoke(t101887, NM(349), SITE(67194), t101888, uint32_t(4)); }); });
(void)({ const Value t101891 = p_52167; ({ const Value t101892[] = {x_52186, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1330), {n3_52187, l_52188, W9_52172, TX(5543), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101891, NM(461), SITE(67195), t101892, uint32_t(6)); }); });
}
}
(void)({ const Value t101893 = p_52167; ({ const Value t101894[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5966), TX(5967), Value(1.0)}; invoke(t101893, NM(476), SITE(67196), t101894, uint32_t(8)); }); });
(void)f7274(TX(5974), Value((-44.0)), Value((-42.0)), 38.0, p_52167);
for (Walk t101895(get(self, NM(207), SITE(67197))); t101895.next();) { const Value t101896 = listOf(t101895.now()); Value x_52189 = element(t101896, 0.0); Value y_52190 = element(t101896, 1.0); Value s2_52191 = element(t101896, 3.0);
(void)f7274(s2_52191, x_52189, add(y_52190, Value(15.4)), 38.0, p_52167);
}
(void)({ const Value t101897 = p_52167; ({ const Value t101898[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5966), TX(5967), Value(1.0)}; invoke(t101897, NM(476), SITE(67198), t101898, uint32_t(8)); }); });
return undefined;
}
// function 3295
Value w7310(const Call& c) { (void)c;   const Value p_52422 = c.fn->held_()[0];  const Value t102513 = listOf(c[0]); Value c2_52434 = element(t102513, 0.0); Value on14_52435 = element(t102513, 1.0); Value i_52436 = c[1]; 
return ({ const Value t102514 = p_52422; ({ const Value t102515[] = {Value(((-22.0) + (num(i_52436) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52435) ? c2_52434 : TX(5801))}; invoke(t102514, NM(476), SITE(67550), t102515, uint32_t(6)); }); });
}
// oilP 5004
Value w7442(const Call& c) { (void)c;     Value t_53232 = c[0]; 
return Value((num(({ const Value t104044 = get(t_53232, NM(2710), SITE(68531)); truthy(t104044) ? t104044 : Value(0.0); })) / 8.0));
}
// back 6751
Value w7607(const Call& c) { (void)c;     Value p_54001 = c[0]; Value S44_54002 = c[1]; Value D11_54003 = c[2]; 
(void)({ const Value t106638 = p_54001; ({ const Value t106639[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6652), TX(6653), Value(21.0)}; invoke(t106638, NM(53), SITE(70197), t106639, uint32_t(8)); }); });
(void)({ const Value t106640 = p_54001; ({ const Value t106641[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6654), Value(1.2)}; invoke(t106640, NM(476), SITE(70198), t106641, uint32_t(8)); }); });
for (Walk t106642(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106642.next();) { const Value t106643 = listOf(t106642.now()); Value l_54006 = element(t106643, 0.0); Value w_54007 = element(t106643, 1.0);
{
(void)({ const Value t106644 = p_54001; ({ const Value t106645[] = {l_54006, Value((-72.0)), w_54007, Value(144.0), Value(9.0), TX(6655), TX(6656), Value(1.4)}; invoke(t106644, NM(476), SITE(70199), t106645, uint32_t(8)); }); });
(void)({ const Value t106646 = p_54001; ({ const Value t106647[] = {add(l_54006, Value(5.0)), Value((-67.0)), Value((num(w_54007) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106648 = p_54001; ({ const Value t106649[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6657), TX(6658), TX(6657)}; invoke(t106648, NM(335), SITE(70200), t106649, uint32_t(7)); }); }), TX(6659)}; invoke(t106646, NM(476), SITE(70201), t106647, uint32_t(7)); }); });
(void)({ const Value t106650 = get(p_54001, NM(7), SITE(70202)); invoke(t106650, NM(35), SITE(70203), nullptr, uint32_t(0)); });
(void)({ const Value t106651 = get(p_54001, NM(7), SITE(70204)); invoke(t106651, NM(121), SITE(70205), nullptr, uint32_t(0)); });
(void)({ const double t106652 = 0.35; set(get(p_54001, NM(7), SITE(70206)), NM(30), Value(t106652), SITE(70207)); t106652; });
{ double y_54008 = (-66.0);
for (; (y_54008 < 67.0); (void)(y_54008 = (y_54008 + 2.4))) {
(void)({ const Value t106654 = p_54001; ({ const Value t106655[] = {l_54006, Value(y_54008), w_54007, Value(0.8), TX(15)}; invoke(t106654, NM(120), SITE(70208), t106655, uint32_t(5)); }); });
} }
(void)({ const Value t106656 = get(p_54001, NM(7), SITE(70209)); invoke(t106656, NM(40), SITE(70210), nullptr, uint32_t(0)); });
}
}
double n3_54004 = ({ Value t106657 = get(S44_54002, NM(130), SITE(70211)); (num(t106657) / num(get(S44_54002, NM(2769), SITE(70212)))); }); double e_54005 = ((((108.0 / n3_54004) * num(get(p_54001, NM(152), SITE(70213)))) < 9.6) ? 2.0 : 1.0);
{ double i_54009 = 0.0;
for (; (i_54009 <= n3_54004); (void)(i_54009 = (i_54009 + e_54005))) {
(void)({ const Value t106659 = p_54001; ({ const Value t106660[] = {Value(toStr(Value(({ double t106662 = ({ double t106661 = i_54009; (t106661 * num(get(S44_54002, NM(2769), SITE(70214)))); }); (t106662 / num(get(S44_54002, NM(2749), SITE(70215)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_54009) / n3_54004))), Value(8.4), (({ double t106664 = ({ double t106663 = i_54009; (t106663 * num(get(S44_54002, NM(2769), SITE(70216)))); }); less(Value(t106664), get(S44_54002, NM(24), SITE(70217)), 3); }) ? TX(6660) : TX(6661)), made(SHAPE(1375), {TX(5978), Value(700.0), TX(9)})}; invoke(t106659, NM(39), SITE(70218), t106660, uint32_t(6)); }); });
} }
(void)({ const Value t106665 = TX(6662); set(get(p_54001, NM(7), SITE(70219)), NM(289), t106665, SITE(70220)); t106665; });
(void)({ const double t106666 = 1.0; set(get(p_54001, NM(7), SITE(70221)), NM(290), Value(t106666), SITE(70222)); t106666; });
(void)({ const Value t106667 = get(p_54001, NM(7), SITE(70223)); ({ const Value t106668[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106667, NM(637), SITE(70224), t106668, uint32_t(4)); }); });
(void)({ const Value t106669 = p_54001; ({ const Value t106670[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106671 = get(S44_54002, NM(24), SITE(70225)); (num(t106671) / num(get(S44_54002, NM(130), SITE(70226)))); })))), TX(6660)}; invoke(t106669, NM(120), SITE(70227), t106670, uint32_t(5)); }); });
return undefined;
}
// setCar 6952
Value w7623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54074 = c[0]; Value t106892 = c[1]; if (t106892.undef()) t106892 = Value(1.0); Value limiter_54075 = t106892; 
(void)({ const Value t106893 = car3_54074; set(self, NM(1141), t106893, SITE(70377)); t106893; });
(void)({ const Value t106894 = limiter_54075; set(self, NM(2778), t106894, SITE(70378)); t106894; });
Value D11_54076 = ({ const Value t106901 = (truthy(get(self, NM(424), SITE(70381))) ? G.PLAIN_172 : ({ const Value t106900 = ({ const Value t106899 = ({ const Value t106895 = G.EXTRA_176; ({ const Value t106896[] = {Value(function(w7624, "", 1, {self}, 2))}; invoke(t106895, NM(208), SITE(70379), t106896, uint32_t(1)); }); }); truthy(t106899) ? t106899 : ({ Value t106898 = G.DIALS_174; element(t106898, ({ const Value t106897[] = {get(car3_54074, NM(495), SITE(70380))}; call(G.bodyOf_127, undefined, t106897, uint32_t(1)); })); }); }); truthy(t106900) ? t106900 : G.PLAIN_172; })); set(self, NM(550), t106901, SITE(70382)); t106901; }); Value red_54077 = get(car3_54074, NM(2006), SITE(70383));
Value major_54078 = ({ const Value t106907 = ({ Value t106903; t106903 = ({ const Value t106904 = D11_54076; const Value t106905 = get(t106904, NM(2769), SITE(70384)); if (t106905.none()) goto L106902; ({ const Value t106906[] = {red_54077}; call(t106905, t106904, t106906, uint32_t(1)); }); }); L106902: t106903; }); truthy(t106907) ? t106907 : Value((less(red_54077, Value(12500.0), 1) ? 2000.0 : (less(red_54077, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_54079 = ({ const Value t106908 = get(D11_54076, NM(1630), SITE(70385)); truthy(t106908) ? t106908 : Value((less(red_54077, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_54080 = (truthy(({ const bool t106911 = ({ Value t106910 = ({ const Value t106909[] = {get(car3_54074, NM(495), SITE(70386))}; call(G.bodyOf_127, undefined, t106909, uint32_t(1)); }); !equal(t106910, get(car3_54074, NM(495), SITE(70387))); }); !t106911 ? Value(t106911) : Value(Jmod(num(major_54078), num(by3_54079))); })) ? Value(100.0) : by3_54079); Value max13_54081 = ({ const Value t106917 = ({ Value t106913; t106913 = ({ const Value t106914 = D11_54076; const Value t106915 = get(t106914, NM(130), SITE(70388)); if (t106915.none()) goto L106912; ({ const Value t106916[] = {red_54077, limiter_54075}; call(t106915, t106914, t106916, uint32_t(2)); }); }); L106912: t106913; }); truthy(t106917) ? t106917 : Value((std::ceil(((num(red_54077) * Jmax(1.1, (num(limiter_54075) * 1.05))) / num(major_54078))) * num(major_54078))); }); Value sc_54082 = ({ const Value t106918 = get(D11_54076, NM(1249), SITE(70389)); truthy(t106918) ? t106918 : Value(object()); });
(void)({ const Value t106928 = ({ Obj* t106919 = object(11); t106919->put(NM(7), Value(0.0)); t106919->put(NM(8), Value(0.0)); t106919->put(NM(61), Value(80.0)); t106919->put(NM(2744), Value((-130.0))); t106919->put(NM(2745), Value(130.0)); copyInto(t106919, sc_54082); t106919->put(NM(708), ({ const Value t106925 = ({ Value t106921; t106921 = ({ const Value t106922 = sc_54082; const Value t106923 = get(t106922, NM(708), SITE(70390)); if (t106923.none()) goto L106920; ({ const Value t106924[] = {red_54077}; call(t106923, t106922, t106924, uint32_t(1)); }); }); L106920: t106921; }); truthy(t106925) ? t106925 : null; })); t106919->put(NM(2769), major_54078); t106919->put(NM(2749), mult_54080); t106919->put(NM(130), max13_54081); t106919->put(NM(24), ({ const Value t106927 = ({ Value t106926 = G.RED_185; element(t106926, get(car3_54074, NM(495), SITE(70391))); }); truthy(t106927) ? t106927 : red_54077; })); Value{t106919}; }); set(self, NM(846), t106928, SITE(70392)); t106928; });
(void)({ const Value t106929 = max13_54081; set(self, NM(130), t106929, SITE(70393)); t106929; });
(void)({ const bool t106930 = true; set(get(self, NM(103), SITE(70394)), NM(2579), Value(t106930), SITE(70395)); t106930; });
(void)({ const double t106931 = 0.0; set(self, NM(298), Value(t106931), SITE(70396)); t106931; });
(void)({ const Value t106932 = get(self, NM(989), SITE(70397)); invoke(t106932, NM(530), SITE(70398), nullptr, uint32_t(0)); });
(void)({ const Value t106933 = get(self, NM(814), SITE(70399)); set(self, NM(610), t106933, SITE(70400)); t106933; });
(void)({ const Value t106934 = get(self, NM(424), SITE(70401)); set(self, NM(2779), t106934, SITE(70402)); t106934; });
return undefined;
}
// S 7516
Value w7686(const Call& c) { (void)c;     Value k_54426 = c[0]; Value x_54427 = c[1]; Value y_54428 = c[2]; Value r4_54429 = c[3]; Value o_54430 = c[4]; 
return ({ Obj* t107690 = object(5); t107690->put(NM(152), k_54426); t107690->put(NM(7), x_54427); t107690->put(NM(8), y_54428); t107690->put(NM(61), r4_54429); copyInto(t107690, o_54430); Value{t107690}; });
}
// a2 7763
Value f7711(double f3_54557) { Globals& G = *now_; 
return ({ const Value t107908[] = {({ const Value t107909[] = {Value((-92.0)), Value(92.0), Value(f3_54557)}; call(G.mix2_189, undefined, t107909, uint32_t(3)); })}; call(G.rad_190, undefined, t107908, uint32_t(1)); });
}
// on 7852
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value p_54572 = c[0]; Value v_54573 = c[1]; Value t_54574 = c[2]; Value c2_54575 = c[3]; Value D11_54576 = c[4]; 

(void)f7717(v_54573, p_54572);
if (truthy(get(D11_54576, NM(484), SITE(71452)))) {
return undefined;
}
double q2_54579 = ({ Value t107923 = get(v_54573, NM(0), SITE(71453)); (num(t107923) / num(get(v_54573, NM(130), SITE(71454)))); }); double R6_54580 = 9.2;
(void)({ const Value t107924 = p_54572; ({ const Value t107925[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6752)}; invoke(t107924, NM(48), SITE(71455), t107925, uint32_t(5)); }); });
(void)({ const Value t107926[] = {p_54572, Value(0.0), Value(0.0), Value((R6_54580 - 0.9)), Value(R6_54580), f7719(({ Value t107927 = get(v_54573, NM(24), SITE(71456)); (num(t107927) / num(get(v_54573, NM(130), SITE(71457)))); })), f7719(1.0), TX(5879)}; call(G.wedge_217, undefined, t107926, uint32_t(8)); });
{ double i_54590 = 0.0;
for (; ({ double t107929 = i_54590; (t107929 <= (num(get(v_54573, NM(130), SITE(71458))) / 500.0)); }); (i_54590 = (i_54590 + 1.0))) {
{
Value g2_54591 = f7719(({ double t107930 = (i_54590 * 500.0); (t107930 / num(get(v_54573, NM(130), SITE(71459)))); })); double C8_54592 = std::cos(num(g2_54591)); double s3_54593 = std::sin(num(g2_54591)); bool b_54594 = (Jmod(i_54590, 2.0) == 0.0);
(void)({ const Value t107931 = p_54572; ({ const Value t107932[] = {(({ double t107933 = (i_54590 * 500.0); less(Value(t107933), get(v_54573, NM(24), SITE(71460)), 3); }) ? TX(6733) : TX(6228)), Value((b_54594 ? 0.32 : 0.18)), Value((C8_54592 * R6_54580)), Value((s3_54593 * R6_54580)), Value((C8_54592 * (R6_54580 - (b_54594 ? 1.3 : 0.9)))), Value((s3_54593 * (R6_54580 - (b_54594 ? 1.3 : 0.9))))}; invoke(t107931, NM(49), SITE(71461), t107932, uint32_t(6)); }); });
if (b_54594) {
(void)({ const Value t107934 = p_54572; ({ const Value t107935[] = {Value((i_54590 / 2.0)), Value((C8_54592 * 6.8)), Value((s3_54593 * 6.8)), Value(1.35), (({ double t107936 = (i_54590 * 500.0); less(Value(t107936), get(v_54573, NM(24), SITE(71462)), 3); }) ? TX(6733) : TX(6228)), G.LEAN_203}; invoke(t107934, NM(2680), SITE(71463), t107935, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t107937 = p_54572; ({ const Value t107938[] = {get(v_54573, NM(38), SITE(71464)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t107939 = get(v_54573, NM(0), SITE(71465)); less(t107939, get(v_54573, NM(24), SITE(71466)), 1); }) ? TX(6225) : TX(309)), G.LEAN_203}; invoke(t107937, NM(2680), SITE(71467), t107938, uint32_t(6)); }); });
(void)({ const Value t107940 = p_54572; ({ const Value t107941[] = {get(v_54573, NM(1114), SITE(71468)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t107940, NM(2680), SITE(71469), t107941, uint32_t(6)); }); });
(void)({ const Value t107942 = p_54572; ({ const Value t107943[] = {get(G.U_21, NM(126), SITE(71470)), Value(0.0), Value(5.7), Value(1.0), TX(1868)}; invoke(t107942, NM(2790), SITE(71471), t107943, uint32_t(5)); }); });
Value g_54581 = f7719(q2_54579); double C7_54582 = std::cos(num(g_54581)); double s2_54583 = std::sin(num(g_54581));
(void)({ const Value t107944 = p_54572; ({ const Value t107945[] = {TX(5654), Value(0.5), Value((C7_54582 * 4.6)), Value((s2_54583 * 4.6)), Value((C7_54582 * 8.9)), Value((s2_54583 * 8.9))}; invoke(t107944, NM(49), SITE(71472), t107945, uint32_t(6)); }); });
return undefined;
}
// reach 8001
Value w7727(const Call& c) { Globals& G = *now_; (void)c;     Value i_54616 = c[0]; 
Value l_54617 = ({ const Value t108023 = ({ const Value t108022[] = {i_54616}; call(G.norm_225, undefined, t108022, uint32_t(1)); }); ({ const Value t108024[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t108023, NM(70), SITE(71532), t108024, uint32_t(1)); }); });
return (truthy(lengthOf(l_54617, SITE(71539))) ? listed({({ const Value t108025 = global(NM(14), SITE(71533)); ({ Arr* t108026 = array(1); spread(t108026, ({ const Value t108027 = l_54617; ({ const Value t108028[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t108027, NM(16), SITE(71534), t108028, uint32_t(1)); }); })); const Value t108026r = invoke(t108025, NM(134), SITE(71535), t108026->a, uint32_t(t108026->n)); keep(t108026); t108026r; }); }), ({ const Value t108029 = global(NM(14), SITE(71536)); ({ Arr* t108030 = array(1); spread(t108030, ({ const Value t108031 = l_54617; ({ const Value t108032[] = {Value(function(w7731, "", 1, {}, 2))}; invoke(t108031, NM(16), SITE(71537), t108032, uint32_t(1)); }); })); const Value t108030r = invoke(t108029, NM(130), SITE(71538), t108030->a, uint32_t(t108030->n)); keep(t108030); t108030r; }); })}) : null);
}
// paint 8138
Value w7761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54721 = c[0]; const Value t108230 = c[1]; needObject(t108230); Value tone3_54722 = get(t108230, NM(372), SITE(71765)); Value t108231 = get(t108230, NM(524), SITE(71766)); if (t108231.undef()) t108231 = Value(0.0); Value glow4_54723 = t108231; Value t108232 = get(t108230, NM(220), SITE(71767)); if (t108232.undef()) t108232 = Value(1.0); Value on14_54724 = t108232; Value kc_54725 = get(t108230, NM(2788), SITE(71768)); Value k_54726 = get(t108230, NM(152), SITE(71769)); Value hid_54727 = get(t108230, NM(1876), SITE(71770)); 
Value p_54728 = get(self, NM(124), SITE(71771));
(void)({ const Value t108233 = x_54721; set(p_54728, NM(7), t108233, SITE(71772)); t108233; });
(void)({ const Value t108234 = k_54726; set(p_54728, NM(152), t108234, SITE(71773)); t108234; });
(void)({ const Value t108235 = kc_54725; set(p_54728, NM(2788), t108235, SITE(71774)); t108235; });
(void)({ const Value t108236 = self; invoke(t108236, NM(1082), SITE(71775), nullptr, uint32_t(0)); });
Value ink2_54730 = Value(function(w7764, "ink2", 3, {tone3_54722, glow4_54723}, 2));
(void)({ const Value t108237 = Value(array()); set(self, NM(1307), t108237, SITE(71776)); t108237; });
for (Walk t108238(get(self, NM(207), SITE(71777))); t108238.next();) { Value c2_54740 = t108238.now();
{
if (truthy(({ Value t108240; t108240 = ({ const Value t108241 = hid_54727; if (t108241.none()) goto L108239; ({ const Value t108242[] = {c2_54740}; call(t108241, undefined, t108242, uint32_t(1)); }); }); L108239: t108240; }))) {
continue;
}
if (truthy(get(c2_54740, NM(150), SITE(71778)))) {
{
(void)({ const Value t108246 = listed({f7764(({ const Value t108243 = get(c2_54740, NM(442), SITE(71779)); truthy(t108243) ? t108243 : TX(451); }), undefined, undefined, tone3_54722, glow4_54723), ({ Value t108245 = ({ const Value t108244 = get(c2_54740, NM(635), SITE(71780)); truthy(t108244) ? t108244 : TX(451); }); f7764(t108245, get(c2_54740, NM(635), SITE(71781)), undefined, tone3_54722, glow4_54723); })}); set(c2_54740, NM(1284), t108246, SITE(71782)); t108246; });
continue;
}
}
const Value t108247 = c2_54740; needObject(t108247); Value X_54741 = get(t108247, NM(7), SITE(71783)); Value Y_54742 = get(t108247, NM(560), SITE(71784)); Value r4_54743 = get(t108247, NM(61), SITE(71785)); Value I2_54744 = ({ const Value t108249 = ({ Value t108248 = get(c2_54740, NM(190), SITE(71786)); f7764(t108248, get(c2_54740, NM(126), SITE(71787)), undefined, tone3_54722, glow4_54723); }); set(c2_54740, NM(1298), t108249, SITE(71788)); t108249; }); Value N8_54745 = ({ const Value t108250 = get(c2_54740, NM(126), SITE(71789)); truthy(t108250) ? t108250 : (truthy(get(c2_54740, NM(2794), SITE(71791))) ? null : get(c2_54740, NM(190), SITE(71790))); }); Value F6_54746 = get(c2_54740, NM(2794), SITE(71792));
(void)({ const Value t108254 = listed({({ Value t108252 = get(c2_54740, NM(2795), SITE(71793)); f7764(t108252, (truthy(glow4_54723) ? ({ const Value t108251 = get(c2_54740, NM(2796), SITE(71794)); truthy(t108251) ? t108251 : get(c2_54740, NM(2795), SITE(71795)); }) : null), undefined, tone3_54722, glow4_54723); }), f7764((truthy(({ const Value t108253 = get(c2_54740, NM(2794), SITE(71796)); truthy(t108253) ? t108253 : Value(equal(get(c2_54740, NM(2795), SITE(71797)), TX(5772))); })) ? TX(676) : TX(4429)), undefined, undefined, tone3_54722, glow4_54723), I2_54744}); set(c2_54740, NM(1284), t108254, SITE(71798)); t108254; });
Value face7_54747 = Value(function(w7765, "face7", 2, {x_54721, X_54741, Y_54742, r4_54743, ink2_54730, F6_54746, tone3_54722, glow4_54723}, 2));
if (equal(get(c2_54740, NM(152), SITE(71799)), TX(6759))) {
{
if (truthy(get(c2_54740, NM(228), SITE(71800)))) {
(void)({ const Value t108256 = (less(glow4_54723, Value(0.02), 1) ? ({ Value t108255 = element(get(c2_54740, NM(228), SITE(71801)), 0.0); f7764(t108255, element(get(c2_54740, NM(228), SITE(71802)), 1.0), undefined, tone3_54722, glow4_54723); }) : Value(0.0)); set(c2_54740, NM(158), t108256, SITE(71803)); t108256; });
}
if (!equal(get(c2_54740, NM(635), SITE(71804)), Value(0.0))) {
{
(void)({ const Value t108257 = p_54728; ({ const Value t108258[] = {Value((num(X_54741) - (num(get(c2_54740, NM(4), SITE(71805))) / 2.0))), Value((num(Y_54742) - (num(get(c2_54740, NM(140), SITE(71806))) / 2.0))), get(c2_54740, NM(4), SITE(71807)), get(c2_54740, NM(140), SITE(71808)), Value(0.5), (truthy(get(c2_54740, NM(635), SITE(71813))) ? (truthy(on14_54724) ? ({ Value t108260 = get(c2_54740, NM(635), SITE(71809)); f7764(t108260, ({ const Value t108259 = get(c2_54740, NM(2797), SITE(71810)); truthy(t108259) ? t108259 : get(c2_54740, NM(635), SITE(71811)); }), undefined, tone3_54722, glow4_54723); }) : f7764(get(c2_54740, NM(442), SITE(71812)), undefined, undefined, tone3_54722, glow4_54723)) : f7764(TX(6230), undefined, undefined, tone3_54722, glow4_54723))}; invoke(t108257, NM(476), SITE(71814), t108258, uint32_t(6)); }); });
(void)({ Value t108262 = get(p_54728, NM(7), SITE(71815)); ({ const Value t108261 = f7764(TX(6761), undefined, undefined, tone3_54722, glow4_54723); set(t108262, NM(289), t108261, SITE(71816)); t108261; }); });
(void)({ const double t108263 = 0.15; set(get(p_54728, NM(7), SITE(71817)), NM(290), Value(t108263), SITE(71818)); t108263; });
(void)({ const Value t108264 = get(p_54728, NM(7), SITE(71819)); invoke(t108264, NM(291), SITE(71820), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54740, NM(152), SITE(71821)), TX(6760))) {
{
(void)({ const Value t108265 = self; ({ const Value t108266[] = {p_54728, c2_54740, ink2_54730, on14_54724}; invoke(t108265, NM(2771), SITE(71822), t108266, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54740, NM(476), SITE(71823)))) {
{
(void)({ const Value t108267 = p_54728; ({ const Value t108268[] = {Value((num(X_54741) - (num(element(get(c2_54740, NM(476), SITE(71824)), 0.0)) / 2.0))), Value((num(Y_54742) - (num(element(get(c2_54740, NM(476), SITE(71825)), 1.0)) / 2.0))), element(get(c2_54740, NM(476), SITE(71826)), 0.0), element(get(c2_54740, NM(476), SITE(71827)), 1.0), Value(0.5), ({ Value t108272 = element(get(c2_54740, NM(186), SITE(71828)), 1.0); f7764(t108272, ({ Value t108270; t108270 = ({ const Value t108271 = F6_54746; if (t108271.none()) goto L108269; element(t108271, 1.0); }); L108269: t108270; }), undefined, tone3_54722, glow4_54723); })}; invoke(t108267, NM(476), SITE(71829), t108268, uint32_t(6)); }); });
(void)({ const Value t108273 = f7764(TX(5914), undefined, undefined, tone3_54722, glow4_54723); set(x_54721, NM(289), t108273, SITE(71830)); t108273; });
(void)({ const double t108274 = 0.15; set(x_54721, NM(290), Value(t108274), SITE(71831)); t108274; });
(void)({ const Value t108275 = x_54721; invoke(t108275, NM(291), SITE(71832), nullptr, uint32_t(0)); });
(void)({ const Value t108276 = x_54721; invoke(t108276, NM(35), SITE(71833), nullptr, uint32_t(0)); });
(void)({ const Value t108277 = p_54728; ({ const Value t108278[] = {listed({Value((num(X_54741) - (num(element(get(c2_54740, NM(476), SITE(71834)), 0.0)) / 2.0))), Value((num(Y_54742) - (num(element(get(c2_54740, NM(476), SITE(71835)), 1.0)) / 2.0))), add(X_54741, Value((num(element(get(c2_54740, NM(476), SITE(71836)), 0.0)) / 2.0))), Value((num(Y_54742) - (num(element(get(c2_54740, NM(476), SITE(71837)), 1.0)) / 2.0))), add(X_54741, Value((num(element(get(c2_54740, NM(476), SITE(71838)), 0.0)) / 2.0))), add(Y_54742, Value((num(element(get(c2_54740, NM(476), SITE(71839)), 1.0)) / 2.0))), Value((num(X_54741) - (num(element(get(c2_54740, NM(476), SITE(71840)), 0.0)) / 2.0))), add(Y_54742, Value((num(element(get(c2_54740, NM(476), SITE(71841)), 1.0)) / 2.0)))})}; invoke(t108277, NM(314), SITE(71842), t108278, uint32_t(1)); }); });
(void)({ const Value t108279 = x_54721; invoke(t108279, NM(121), SITE(71843), nullptr, uint32_t(0)); });
(void)({ const Value t108280 = self; ({ const Value t108281[] = {p_54728, c2_54740, ink2_54730}; invoke(t108280, NM(188), SITE(71844), t108281, uint32_t(3)); }); });
(void)({ const Value t108282 = x_54721; invoke(t108282, NM(40), SITE(71845), nullptr, uint32_t(0)); });
if (((num(kc_54725) * num(element(get(c2_54740, NM(476), SITE(71846)), 1.0))) > 15.0)) {
(void)({ const Value t108283 = self; ({ const Value t108284[] = {p_54728, c2_54740, ink2_54730}; invoke(t108283, NM(738), SITE(71847), t108284, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54740, NM(294), SITE(71848))) && !truthy(get(c2_54740, NM(1268), SITE(71849))))) {
{
if (equal(get(c2_54740, NM(68), SITE(71850)), TX(116))) {
{
Value g_54751 = ({ const Value t108285 = x_54721; ({ const Value t108286[] = {Value((num(X_54741) - (num(r4_54743) * 0.6))), Value((num(Y_54742) - num(r4_54743))), add(X_54741, Value((num(r4_54743) * 0.6))), add(Y_54742, r4_54743)}; invoke(t108285, NM(301), SITE(71851), t108286, uint32_t(4)); }); });
(void)({ const Value t108287 = listed({listed({Value(0.0), TX(6762)}), listed({Value(0.24), TX(5856)}), listed({Value(0.45), TX(5923)}), listed({Value(0.6), TX(6351)}), listed({Value(0.8), TX(6763)}), listed({Value(1.0), TX(6764)})}); ({ const Value t108288[] = {Value(function(w7766, "", 1, {g_54751, ink2_54730, tone3_54722, glow4_54723}, 2))}; invoke(t108287, NM(21), SITE(71852), t108288, uint32_t(1)); }); });
(void)({ const Value t108289 = p_54728; ({ const Value t108290[] = {X_54741, Y_54742, Value((num(r4_54743) * 1.12)), g_54751}; invoke(t108289, NM(349), SITE(71853), t108290, uint32_t(4)); }); });
(void)({ const Value t108291 = p_54728; ({ const Value t108292[] = {X_54741, Y_54742, Value((num(r4_54743) * 1.02)), f7764(TX(5543), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108291, NM(349), SITE(71854), t108292, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54740, NM(68), SITE(71855)), TX(128)) || equal(get(c2_54740, NM(68), SITE(71856)), TX(6765)))) {
{
Value g_54754 = ({ const Value t108293 = x_54721; ({ const Value t108294[] = {X_54741, Value((num(Y_54742) - num(r4_54743))), X_54741, add(Y_54742, r4_54743)}; invoke(t108293, NM(301), SITE(71857), t108294, uint32_t(4)); }); });
(void)({ const Value t108295 = listed({listed({Value(0.0), TX(6766)}), listed({Value(0.5), TX(5523)}), listed({Value(1.0), TX(6767)})}); ({ const Value t108296[] = {Value(function(w7767, "", 1, {g_54754, ink2_54730, tone3_54722, glow4_54723}, 2))}; invoke(t108295, NM(21), SITE(71858), t108296, uint32_t(1)); }); });
(void)({ const Value t108297 = p_54728; ({ const Value t108298[] = {X_54741, Y_54742, Value((num(r4_54743) * (equal(get(c2_54740, NM(68), SITE(71859)), TX(6765)) ? 1.045 : 1.07))), g_54754}; invoke(t108297, NM(349), SITE(71860), t108298, uint32_t(4)); }); });
(void)({ const Value t108299 = p_54728; ({ const Value t108300[] = {X_54741, Y_54742, Value((num(r4_54743) * 0.995)), f7764(TX(5526), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108299, NM(349), SITE(71861), t108300, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54740, NM(68), SITE(71862)), TX(70))) {
{
(void)({ const Value t108301 = p_54728; ({ const Value t108302[] = {X_54741, Y_54742, Value((num(r4_54743) * 1.06)), f7764(TX(5526), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108301, NM(349), SITE(71863), t108302, uint32_t(4)); }); });
(void)({ const Value t108303 = p_54728; ({ const Value t108304[] = {X_54741, Y_54742, Value((num(r4_54743) * 1.045)), Value((num(r4_54743) * 0.025)), f7764(TX(5720), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108303, NM(48), SITE(71864), t108304, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54740, NM(68), SITE(71865)), TX(6768))) {
{
(void)({ const Value t108305 = p_54728; ({ const Value t108306[] = {X_54741, Y_54742, Value((num(r4_54743) * 1.05)), f7764(TX(5526), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108305, NM(349), SITE(71866), t108306, uint32_t(4)); }); });
(void)({ const Value t108307 = p_54728; ({ const Value t108308[] = {X_54741, Y_54742, Value((num(r4_54743) * 1.03)), Value(({ double t108309 = (num(r4_54743) * 0.03); Jmax(t108309, (0.8 / num(kc_54725))); })), f7764(TX(6769), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108307, NM(48), SITE(71867), t108308, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108310 = p_54728; ({ const Value t108311[] = {X_54741, Y_54742, r4_54743, ({ Arr* t108312 = array(1); spread(t108312, get(c2_54740, NM(186), SITE(71868))); const Value t108312r = call(face7_54747, undefined, t108312->a, uint32_t(t108312->n)); keep(t108312); t108312r; })}; invoke(t108310, NM(349), SITE(71869), t108311, uint32_t(4)); }); });
if (equal(get(c2_54740, NM(68), SITE(71870)), TX(965))) {
(void)({ const Value t108313 = p_54728; ({ const Value t108314[] = {X_54741, Y_54742, r4_54743, Value(Jmax(0.14, (0.7 / num(kc_54725)))), f7764(TX(6770), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108313, NM(48), SITE(71871), t108314, uint32_t(5)); }); });
}
if (truthy(get(c2_54740, NM(295), SITE(71872)))) {
{
(void)({ const Value t108315 = x_54721; invoke(t108315, NM(35), SITE(71873), nullptr, uint32_t(0)); });
(void)({ const Value t108316 = x_54721; invoke(t108316, NM(119), SITE(71874), nullptr, uint32_t(0)); });
(void)({ const Value t108317 = x_54721; ({ const Value t108318[] = {X_54741, Y_54742, Value((num(r4_54743) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108317, NM(275), SITE(71875), t108318, uint32_t(5)); }); });
(void)({ const Value t108319 = x_54721; invoke(t108319, NM(121), SITE(71876), nullptr, uint32_t(0)); });
(void)({ const Value t108320 = p_54728; ({ const Value t108321[] = {Value((num(X_54741) - num(r4_54743))), add(Y_54742, Value((num(r4_54743) * 0.25))), Value((2.0 * num(r4_54743))), r4_54743, f7764(get(c2_54740, NM(295), SITE(71877)), undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108320, NM(120), SITE(71878), t108321, uint32_t(5)); }); });
(void)({ const Value t108322 = x_54721; invoke(t108322, NM(40), SITE(71879), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54740, NM(152), SITE(71880)), TX(5438))) {
{
{ double i_54758 = 0.0;
for (; (i_54758 < 12.0); (i_54758 = (i_54758 + 1.0))) {
{
double a2_54759 = (({ double t108324 = i_54758; (t108324 * G.TAU3_187); }) / 12.0); double C7_54760 = std::cos(a2_54759); double s2_54761 = std::sin(a2_54759); double w_54762 = ({ double t108325 = (num(r4_54743) * (truthy(Jmod(i_54758, 3.0)) ? 0.035 : 0.06)); Jmax(t108325, (0.7 / num(kc_54725))); });
(void)({ const Value t108326 = p_54728; ({ const Value t108327[] = {I2_54744, Value(w_54762), add(X_54741, Value(((C7_54760 * num(r4_54743)) * 0.92))), add(Y_54742, Value(((s2_54761 * num(r4_54743)) * 0.92))), add(X_54741, Value(({ double t108328 = (C7_54760 * num(r4_54743)); (t108328 * (truthy(Jmod(i_54758, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54742, Value(({ double t108329 = (s2_54761 * num(r4_54743)); (t108329 * (truthy(Jmod(i_54758, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108326, NM(49), SITE(71881), t108327, uint32_t(6)); }); });
}
} }
double h4_54757 = (5.2 / num(kc_54725));
if ((h4_54757 < (num(r4_54743) * 0.34))) {
for (Walk t108330(listed({listed({TX(6771), Value((-90.0))}), listed({TX(6772), Value(0.0)}), listed({TX(5510), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108330.next();) { const Value t108331 = listOf(t108330.now()); Value s2_54763 = element(t108331, 0.0); Value a2_54764 = element(t108331, 1.0);
(void)({ const Value t108332 = self; ({ const Value t108333[] = {p_54728, s2_54763, add(X_54741, Value(({ double t108334 = std::cos(((num(a2_54764) * M_PI) / 180.0)); (t108334 * ((num(r4_54743) * 0.7) - (h4_54757 * 0.55))); }))), add(Y_54742, Value(({ double t108335 = std::sin(((num(a2_54764) * M_PI) / 180.0)); (t108335 * ((num(r4_54743) * 0.7) - (h4_54757 * 0.55))); }))), Value(h4_54757), I2_54744, get(c2_54740, NM(268), SITE(71882))}; invoke(t108332, NM(1901), SITE(71883), t108333, uint32_t(7)); }); });
}
}
(void)({ const Value t108336 = self; ({ const Value t108337[] = {x_54721, c2_54740}; invoke(t108336, NM(718), SITE(71884), t108337, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54740, NM(152), SITE(71885)), TX(1105))) {
continue;
}
if (truthy(get(c2_54740, NM(2190), SITE(71886)))) {
(void)({ const Value t108338 = self; ({ const Value t108339[] = {p_54728, c2_54740, ink2_54730, on14_54724}; invoke(t108338, NM(2305), SITE(71887), t108339, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108340 = self; ({ const Value t108341[] = {p_54728, c2_54740, ink2_54730}; invoke(t108340, NM(188), SITE(71888), t108341, uint32_t(3)); }); });
(void)({ const Value t108342 = self; ({ const Value t108343[] = {p_54728, c2_54740, ink2_54730}; invoke(t108342, NM(738), SITE(71889), t108343, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54740, NM(294), SITE(71890))) && !truthy(get(c2_54740, NM(1268), SITE(71891)))) && !equal(get(c2_54740, NM(68), SITE(71892)), TX(965)))) {
(void)({ const Value t108344 = self; ({ const Value t108345[] = {x_54721, c2_54740}; invoke(t108344, NM(718), SITE(71893), t108345, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 8639
Value w7815(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55034 = c[0]; 
return ({ const Value t109081 = self; ({ const Value t109082[] = {TX(5298), t_55034}; invoke(t109081, NM(2831), SITE(72584), t109082, uint32_t(2)); }); });
}
// constructor 10238
Value w7951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110542 = 0.0; set(self, NM(1225), Value(t110542), SITE(73741)); t110542; });
(void)({ const bool t110543 = false; set(self, NM(1892), Value(t110543), SITE(73742)); t110543; });
(void)({ const double t110544 = 0.0; set(self, NM(81), Value(t110544), SITE(73743)); t110544; });
(void)({ const bool t110545 = false; set(self, NM(158), Value(t110545), SITE(73744)); t110545; });
(void)({ const double t110546 = 0.0; set(self, NM(174), Value(t110546), SITE(73745)); t110546; });
(void)({ const double t110547 = 0.0; set(self, NM(1131), Value(t110547), SITE(73746)); t110547; });
(void)({ const double t110548 = 0.0; set(self, NM(723), Value(t110548), SITE(73747)); t110548; });
(void)({ const double t110549 = 0.0; set(self, NM(754), Value(t110549), SITE(73748)); t110549; });
(void)({ const double t110550 = 0.0; set(self, NM(1802), Value(t110550), SITE(73749)); t110550; });
(void)({ const double t110551 = 0.0; set(self, NM(2879), Value(t110551), SITE(73750)); t110551; });
(void)({ const Value t110552 = element(G.WAY_358, 2.0); set(self, NM(474), t110552, SITE(73751)); t110552; });
(void)({ const double t110553 = 9.0; set(self, NM(2250), Value(t110553), SITE(73752)); t110553; });
(void)({ const double t110554 = 99.0; set(self, NM(446), Value(t110554), SITE(73753)); t110554; });
return self;
}
// ov 10658
Value w7998(const Call& c) { (void)c;     Value x_55930 = c[0]; Value y_55931 = c[1]; Value a2_55932 = c[2]; Value t110935 = c[3]; if (t110935.undef()) t110935 = a2_55932; Value b_55933 = t110935; 
return glue({TX(89), Value((num(x_55930) - num(a2_55932))), TX(1), y_55931, TX(6901), a2_55932, TX(1), b_55933, TX(2757), add(x_55930, a2_55932), TX(1), y_55931, TX(6901), a2_55932, TX(1), b_55933, TX(2757), Value((num(x_55930) - num(a2_55932))), TX(1), y_55931, TX(91)});
}
// function 11061
Value w8041(const Call& c) { (void)c;   const double N8_56140 = num(c.fn->held_()[0]); const Value w_56135 = c.fn->held_()[1]; const Value y_56134 = c.fn->held_()[2]; const Value up6_56136 = c.fn->held_()[3];  Value __56146 = c[0]; Value i_56147 = c[1]; 
return f8040((((num(i_56147) / N8_56140) * 2.0) - 1.0), w_56135, y_56134, up6_56136);
}
// function 11196
Value w8060(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56187 = c.fn->held_()[0];  Value s2_56202 = c[0]; 
return ({ const Value t111389[] = {K2_56187, Value((-92.0)), Value(21.0), Value((num(s2_56202) * 53.0)), Value(10.0), TX(6927)}; call(G.roll_435, undefined, t111389, uint32_t(6)); });
}
// function 11275
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56218 = c.fn->held_()[0];  Value s2_56222 = c[0]; 
return ({ const Value t111466 = K2_56218; ({ const Value t111467[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56222) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56222) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111466, NM(570), SITE(74134), t111467, uint32_t(5)); }); });
}
// nose 11788
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56370 = c[0]; 
(void)({ Value t111864 = ({ const Value t111863[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111863, uint32_t(4)); }); f97(P15_56370, t111864, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111865 = P15_56370; ({ const Value t111866[] = {({ const Value t111867[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111867, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111865, NM(128), SITE(74244), t111866, uint32_t(4)); }); });
(void)({ const Value t111868 = P15_56370; ({ const Value t111869[] = {TX(143), ({ const Value t111870[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111870, uint32_t(4)); })}; invoke(t111868, NM(133), SITE(74245), t111869, uint32_t(2)); }); });
Value d_56371 = ({ const Value t111871[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111871, uint32_t(7)); });
(void)({ const Value t111872[] = {P15_56370, d_56371, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111872, uint32_t(4)); });
{ double x_56372 = 4.0;
for (; (x_56372 < 38.0); (void)(x_56372 = (x_56372 + 5.0))) {
(void)({ const Value t111874 = P15_56370; ({ const Value t111875[] = {glue({TX(89), Value(x_56372), TX(6957), Value((x_56372 + 1.2)), TX(6958)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111874, NM(128), SITE(74246), t111875, uint32_t(4)); }); });
} }
(void)({ const Value t111876 = P15_56370; ({ const Value t111877[] = {d_56371, Value(1.1), TX(152), Value(0.85)}; invoke(t111876, NM(117), SITE(74247), t111877, uint32_t(4)); }); });
(void)({ const Value t111878[] = {P15_56370, ({ const Value t111879[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111879, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111878, uint32_t(4)); });
(void)({ const Value t111880 = P15_56370; ({ const Value t111881[] = {({ const Value t111882[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111882, uint32_t(4)); }), TX(70)}; invoke(t111880, NM(129), SITE(74248), t111881, uint32_t(2)); }); });
(void)f107(P15_56370, 70.0, 32.0, 3.4);
return undefined;
}
// kindsOf 18494
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value i_57760 = c[0]; 
return ({ const Value t121143 = G.kinds_599; const Value t121144 = i_57760; Value t121142 = element(t121143, t121144); if (t121142.none()) { t121142 = ({ const Value t121145 = global(NM(50), SITE(77316)); ({ const Value t121146[] = {({ const Value t121152 = ({ const Value t121150 = ({ const Value t121148 = ({ const Value t121147 = element(G.KIND3_598, i_57760); truthy(t121147) ? t121147 : TX(2); }); ({ const Value t121149[] = {regex(TX(244), "")}; invoke(t121148, NM(20), SITE(77317), t121149, uint32_t(1)); }); }); ({ const Value t121151[] = {global(NM(332), SITE(77318))}; invoke(t121150, NM(70), SITE(77319), t121151, uint32_t(1)); }); }); ({ const Value t121153[] = {Value(function(w8534, "", 1, {i_57760}, 2))}; invoke(t121152, NM(16), SITE(77320), t121153, uint32_t(1)); }); })}; invoke(t121145, NM(1384), SITE(77321), t121146, uint32_t(1)); }); }); put(t121143, t121144, t121142); } t121142; });
}
// lineTo 18510
Value w8538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57765 = c[0]; Value y_57766 = c[1]; 
if (!truthy(get(self, NM(806), SITE(77332)))) {
return ({ const Value t121163 = self; ({ const Value t121164[] = {x_57765, y_57766}; invoke(t121163, NM(326), SITE(77333), t121164, uint32_t(2)); }); });
}
const Value t121165 = listOf(get(self, NM(81), SITE(77334))); Value a2_57767 = element(t121165, 0.0); Value b_57768 = element(t121165, 1.0); double n3_57769 = Jmax(1.0, std::ceil((({ double t121166 = (num(x_57765) - num(a2_57767)); Jhypot(t121166, (num(y_57766) - num(b_57768))); }) / 3.0)));
{ double e_57770 = 1.0;
for (; (e_57770 <= n3_57769); (e_57770 = (e_57770 + 1.0))) {
(void)({ const Value t121168 = get(self, NM(806), SITE(77335)); ({ const Value t121169[] = {listed({add(a2_57767, Value((({ double t121170 = (num(x_57765) - num(a2_57767)); (t121170 * e_57770); }) / n3_57769))), add(b_57768, Value((({ double t121171 = (num(y_57766) - num(b_57768)); (t121171 * e_57770); }) / n3_57769)))})}; invoke(t121168, NM(2), SITE(77336), t121169, uint32_t(1)); }); });
} }
return undefined;
}
// function 20038
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58015 = c.fn->held_()[0]; const Value bare6_58018 = c.fn->held_()[1]; const Value at19_58016 = c.fn->held_()[2]; const Value front7_58017 = c.fn->held_()[3];   
return ({ const Value t121609[] = {S44_58015, bare6_58018, at19_58016, front7_58017}; call(G.end_662, undefined, t121609, uint32_t(4)); });
}
// racer 24047
Value w8698(const Call& c) { Globals& G = *now_; (void)c;     Value i_58240 = c[0]; Value coat3_58241 = c[1]; Value bare6_58242 = c[2]; 
return ({ Obj* t122128 = object(4); t122128->put(NM(284), TX(8176)); t122128->put(NM(283), TX(8177)); t122128->put(NM(297), (truthy(bare6_58242) ? null : TX(438))); copyInto(t122128, ({ const Value t122129[] = {i_58240, coat3_58241}; call(G.dress_726, undefined, t122129, uint32_t(2)); })); Value{t122128}; });
}
// draw 27384
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58737 = c[0]; Value s2_58738 = c[1]; 
for (Walk t126159(({ const Value t126160[] = {s2_58738}; call(G.rows_785, undefined, t126160, uint32_t(1)); })); t126159.next();) { Value q2_58739 = t126159.now();
{
if (truthy(get(q2_58739, NM(200), SITE(79221)))) {
{
(void)({ const Value t126161 = P15_58737; invoke(t126161, NM(200), SITE(79222), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58740 = equal(get(q2_58739, NM(2236), SITE(79223)), TX(2973));
for (Walk t126162(get(q2_58739, NM(798), SITE(79224))); t126162.next();) { Value g_58741 = t126162.now();
{
const Value t126163 = g_58741; needObject(t126163); Value d_58742 = get(t126163, NM(550), SITE(79225)); Value x02_58743 = get(t126163, NM(321), SITE(79226)); Value x12_58744 = get(t126163, NM(322), SITE(79227)); Value y02_58745 = get(t126163, NM(368), SITE(79228)); Value y12_58746 = get(t126163, NM(369), SITE(79229));
if (truthy(get(q2_58739, NM(133), SITE(79230)))) {
{
(void)({ const Value t126164 = P15_58737; ({ const Value t126165[] = {get(q2_58739, NM(478), SITE(79231)), d_58742, ({ Value t126166 = G.LENS_787; element(t126166, get(q2_58739, NM(478), SITE(79232))); })}; invoke(t126164, NM(133), SITE(79233), t126165, uint32_t(3)); }); });
if (two11_58740) {
(void)({ const Value t126167 = P15_58737; ({ const Value t126168[] = {d_58742, Value(0.3), TX(70), Value(0.6)}; invoke(t126167, NM(128), SITE(79234), t126168, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58747 = (equal(get(q2_58739, NM(478), SITE(79235)), TX(120)) || equal(get(q2_58739, NM(478), SITE(79236)), TX(117))); const Value t126172 = listOf(({ const Value t126171 = ({ Value t126169 = G.MADE_781; element(t126169, get(q2_58739, NM(478), SITE(79237))); }); truthy(t126171) ? t126171 : listed({(equal(element(get(q2_58739, NM(478), SITE(79241)), 0.0), TX(1788)) ? ({ const Value t126170[] = {get(q2_58739, NM(478), SITE(79238))}; call(G.hex_780, undefined, t126170, uint32_t(1)); }) : (equal(get(q2_58739, NM(478), SITE(79240)), TX(117)) ? TX(165) : get(q2_58739, NM(478), SITE(79239)))), TX(70), Value((paint4_58747 ? 0.42 : 0.45)), Value((paint4_58747 ? 0.34 : 0.25))}); })); Value c2_58748 = element(t126172, 0.0); Value foot8_58749 = element(t126172, 1.0); Value a2_58750 = element(t126172, 2.0); Value b_58751 = element(t126172, 3.0);
if (truthy(get(q2_58739, NM(4), SITE(79242)))) {
{
Value l_58754 = (two11_58740 ? TX(7380) : TX(2562));
if (less(get(q2_58739, NM(4), SITE(79243)), Value(0.7), 0)) {
{
(void)({ const Value t126173 = P15_58737; const Value t126174 = element(t126173, l_58754); ({ const Value t126175[] = {d_58742, get(q2_58739, NM(4), SITE(79244)), c2_58748, Value(1.0)}; call(t126174, t126173, t126175, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t126176 = P15_58737; const Value t126177 = element(t126176, l_58754); ({ const Value t126178[] = {d_58742, add(get(q2_58739, NM(4), SITE(79245)), Value(0.5)), TX(70), Value(0.65)}; call(t126177, t126176, t126178, uint32_t(4)); }); });
(void)({ const Value t126179 = P15_58737; const Value t126180 = element(t126179, l_58754); ({ const Value t126181[] = {d_58742, get(q2_58739, NM(4), SITE(79246)), c2_58748, Value(1.0)}; call(t126180, t126179, t126181, uint32_t(4)); }); });
(void)({ const Value t126182 = P15_58737; const Value t126183 = element(t126182, l_58754); ({ const Value t126184[] = {d_58742, Value((num(get(q2_58739, NM(4), SITE(79247))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58751)))}; call(t126183, t126182, t126184, uint32_t(4)); }); });
continue;
}
}
Value f3_58752 = (two11_58740 ? TX(74) : TX(250)); bool glass3_58753 = equal(get(q2_58739, NM(478), SITE(79248)), TX(118));
(void)({ const Value t126185 = P15_58737; const Value t126186 = element(t126185, f3_58752); ({ const Value t126187[] = {d_58742, c2_58748, Value((glass3_58753 ? 0.42 : 1.0))}; call(t126186, t126185, t126187, uint32_t(3)); }); });
if (truthy(get(q2_58739, NM(271), SITE(79249)))) {
{
Value t_58755 = listed({listed({Value(0.0), foot8_58749, a2_58750}), listed({Value(0.22), foot8_58749, Value((num(a2_58750) * 0.2))}), listed({Value(0.36), TX(92), b_58751}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58749, Value((num(a2_58750) * 0.35))}), listed({Value(1.0), foot8_58749, a2_58750})});
(void)({ const Value t126188 = P15_58737; ({ const Value t126189[] = {d_58742, x02_58743, x12_58744, t_58755}; invoke(t126188, NM(131), SITE(79250), t126189, uint32_t(4)); }); });
if (two11_58740) {
{
(void)({ const Value t126190 = get(P15_58737, NM(186), SITE(79251)); invoke(t126190, NM(35), SITE(79252), nullptr, uint32_t(0)); });
(void)({ const Value t126191 = get(P15_58737, NM(186), SITE(79253)); ({ const Value t126192[] = {Value((-1.0)), Value(1.0)}; invoke(t126191, NM(188), SITE(79254), t126192, uint32_t(2)); }); });
(void)({ const Value t126193 = P15_58737; ({ const Value t126194[] = {d_58742, x02_58743, x12_58744, t_58755}; invoke(t126193, NM(131), SITE(79255), t126194, uint32_t(4)); }); });
(void)({ const Value t126195 = get(P15_58737, NM(186), SITE(79256)); invoke(t126195, NM(40), SITE(79257), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t126196 = P15_58737; const Value t126197 = element(t126196, (two11_58740 ? TX(8890) : TX(199))); ({ const Value t126198[] = {d_58742, y02_58745, y12_58746, listed({listed({Value(0.0), foot8_58749, a2_58750}), listed({Value(0.5), foot8_58749, Value((num(a2_58750) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58751) * 0.1))}), listed({Value(1.0), TX(92), b_58751})})}; call(t126197, t126196, t126198, uint32_t(4)); }); });
}
(void)({ const Value t126199 = P15_58737; const Value t126200 = element(t126199, (two11_58740 ? TX(7380) : TX(2562))); ({ const Value t126201[] = {d_58742, Value(0.38), (glass3_58753 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t126200, t126199, t126201, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// pane4 29780
Value w8927(const Call& c) { (void)c;     Value P15_59340 = c[0]; Value frame5_59341 = c[1]; Value glass3_59342 = c[2]; Value y02_59343 = c[3]; Value y12_59344 = c[4]; 
(void)({ const Value t129410 = P15_59340; ({ const Value t129411[] = {frame5_59341, TX(70)}; invoke(t129410, NM(116), SITE(80509), t129411, uint32_t(2)); }); });
(void)({ const Value t129412 = P15_59340; ({ const Value t129413[] = {glass3_59342, y02_59343, y12_59344, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129412, NM(127), SITE(80510), t129413, uint32_t(4)); }); });
return undefined;
}
// dash 31737
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59851 = c[0]; 
Value T6_59852 = TX(10185);
(void)({ const Value t132704 = P15_59851; ({ const Value t132705[] = {T6_59852, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132704, NM(116), SITE(81789), t132705, uint32_t(2)); }); });
(void)({ const Value t132706 = P15_59851; ({ const Value t132707[] = {TX(10186), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132706, NM(127), SITE(81790), t132707, uint32_t(4)); }); });
Value A3_59853 = TX(10187);
(void)({ const Value t132708[] = {P15_59851, A3_59853, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132708, uint32_t(6)); });
(void)({ const Value t132709 = P15_59851; ({ const Value t132710[] = {A3_59853, Value(0.5), TX(152), Value(0.85)}; invoke(t132709, NM(117), SITE(81791), t132710, uint32_t(4)); }); });
for (Walk t132711(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132711.next();) { const Value t132712 = listOf(t132711.now()); Value x_59856 = element(t132712, 0.0); Value y_59857 = element(t132712, 1.0);
{
(void)({ const Value t132713 = P15_59851; ({ const Value t132714[] = {({ const Value t132715[] = {x_59856, y_59857, Value(0.5)}; call(G.ell_805, undefined, t132715, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132713, NM(116), SITE(81792), t132714, uint32_t(2)); }); });
(void)({ const Value t132716 = P15_59851; ({ const Value t132717[] = {({ const Value t132718[] = {x_59856, y_59857, Value(0.5)}; call(G.ell_805, undefined, t132718, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132716, NM(117), SITE(81793), t132717, uint32_t(4)); }); });
}
}
for (Walk t132719(listed({Value((-42.0)), Value((-37.2))})); t132719.next();) { Value x_59858 = t132719.now();
{
(void)({ const Value t132720[] = {P15_59851, x_59858, Value((-26.0))}; call(G.rocker_872, undefined, t132720, uint32_t(3)); });
}
}
(void)({ const Value t132721 = P15_59851; ({ const Value t132722[] = {({ const Value t132723[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132723, uint32_t(5)); }), TX(70)}; invoke(t132721, NM(116), SITE(81794), t132722, uint32_t(2)); }); });
(void)({ const Value t132724 = P15_59851; ({ const Value t132725[] = {({ const Value t132726[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132726, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132724, NM(116), SITE(81795), t132725, uint32_t(2)); }); });
(void)({ const Value t132727 = P15_59851; ({ const Value t132728[] = {({ const Value t132729[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132729, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132727, NM(117), SITE(81796), t132728, uint32_t(4)); }); });
(void)({ const Value t132730[] = {P15_59851, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132730, uint32_t(3)); });
(void)({ const Value t132731[] = {P15_59851, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132731, uint32_t(5)); });
(void)({ const Value t132732[] = {P15_59851, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132732, uint32_t(5)); });
Value B14_59854 = TX(10188); Value G23_59855 = TX(10189);
(void)({ const Value t132733[] = {P15_59851, B14_59854, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132733, uint32_t(6)); });
(void)({ const Value t132734[] = {P15_59851, G23_59855, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132734, uint32_t(6)); });
(void)({ const Value t132735 = P15_59851; ({ const Value t132736[] = {G23_59855, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132735, NM(127), SITE(81797), t132736, uint32_t(4)); }); });
(void)({ const Value t132737 = P15_59851; ({ const Value t132738[] = {TX(10190), Value(0.5), TX(152), Value(0.8)}; invoke(t132737, NM(117), SITE(81798), t132738, uint32_t(4)); }); });
(void)({ const Value t132739 = P15_59851; ({ const Value t132740[] = {({ const Value t132741[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132741, uint32_t(5)); }), TX(70)}; invoke(t132739, NM(116), SITE(81799), t132740, uint32_t(2)); }); });
(void)({ const Value t132742 = P15_59851; ({ const Value t132743[] = {({ const Value t132744[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132744, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132742, NM(117), SITE(81800), t132743, uint32_t(4)); }); });
(void)({ const Value t132745 = P15_59851; ({ const Value t132746[] = {({ const Value t132747[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132747, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132745, NM(116), SITE(81801), t132746, uint32_t(2)); }); });
(void)({ const Value t132748 = P15_59851; ({ const Value t132749[] = {TX(10191), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132748, NM(117), SITE(81802), t132749, uint32_t(4)); }); });
{ double i_59859 = 0.0;
for (; (i_59859 < 5.0); (i_59859 = (i_59859 + 1.0))) {
(void)({ const Value t132751 = P15_59851; ({ const Value t132752[] = {({ const Value t132753[] = {Value((30.8 + (i_59859 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132753, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132751, NM(116), SITE(81803), t132752, uint32_t(2)); }); });
} }
for (Walk t132754(listed({Value(27.8), Value(41.4)})); t132754.next();) { Value x_59860 = t132754.now();
{
(void)({ const Value t132755 = P15_59851; ({ const Value t132756[] = {({ const Value t132757[] = {x_59860, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132757, uint32_t(5)); }), TX(152)}; invoke(t132755, NM(116), SITE(81804), t132756, uint32_t(2)); }); });
(void)({ const Value t132758 = P15_59851; ({ const Value t132759[] = {glue({TX(89), x_59860, TX(10192)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132758, NM(117), SITE(81805), t132759, uint32_t(4)); }); });
}
}
(void)({ const Value t132760 = P15_59851; ({ const Value t132761[] = {TX(10193), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132760, NM(116), SITE(81806), t132761, uint32_t(2)); }); });
(void)({ const Value t132762 = P15_59851; ({ const Value t132763[] = {TX(10194), Value(0.4), TX(70), Value(0.8)}; invoke(t132762, NM(117), SITE(81807), t132763, uint32_t(4)); }); });
(void)({ const Value t132764[] = {P15_59851, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132764, uint32_t(7)); });
(void)({ const Value t132765[] = {P15_59851, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132765, uint32_t(7)); });
(void)({ const Value t132766 = P15_59851; ({ const Value t132767[] = {TX(10195), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132766, NM(116), SITE(81808), t132767, uint32_t(2)); }); });
(void)({ const Value t132768 = P15_59851; ({ const Value t132769[] = {TX(10196), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132768, NM(127), SITE(81809), t132769, uint32_t(4)); }); });
(void)({ const Value t132770 = P15_59851; ({ const Value t132771[] = {TX(10197), Value(0.4), TX(70), Value(0.8)}; invoke(t132770, NM(117), SITE(81810), t132771, uint32_t(4)); }); });
(void)({ const Value t132772 = P15_59851; ({ const Value t132773[] = {({ const Value t132774[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132774, uint32_t(3)); }), TX(152)}; invoke(t132772, NM(116), SITE(81811), t132773, uint32_t(2)); }); });
(void)({ const Value t132775 = P15_59851; ({ const Value t132776[] = {({ const Value t132777[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132777, uint32_t(3)); }), TX(70)}; invoke(t132775, NM(116), SITE(81812), t132776, uint32_t(2)); }); });
(void)({ const Value t132778 = P15_59851; ({ const Value t132779[] = {TX(10198), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132778, NM(127), SITE(81813), t132779, uint32_t(4)); }); });
(void)({ const Value t132780 = P15_59851; ({ const Value t132781[] = {({ const Value t132782[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132782, uint32_t(3)); }), TX(70)}; invoke(t132780, NM(116), SITE(81814), t132781, uint32_t(2)); }); });
(void)({ const Value t132783 = P15_59851; ({ const Value t132784[] = {({ const Value t132785[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132785, uint32_t(3)); }), TX(152)}; invoke(t132783, NM(116), SITE(81815), t132784, uint32_t(2)); }); });
(void)({ const Value t132786 = P15_59851; ({ const Value t132787[] = {TX(10199), Value(0.3), TX(70), Value(0.9)}; invoke(t132786, NM(117), SITE(81816), t132787, uint32_t(4)); }); });
(void)({ const Value t132788[] = {P15_59851, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132788, uint32_t(5)); });
return undefined;
}
// draw 33861
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60370 = c[0]; 
(void)({ const Value t136605[] = {P15_60370, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136605, uint32_t(3)); });
Value c2_60371 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136606(listed({Value((-1.0)), Value(1.0)})); t136606.next();) { Value k_60373 = t136606.now();
{
(void)({ const Value t136607[] = {P15_60370, listed({listed({Value((num(k_60373) * 6.0)), Value(2.6)}), listed({Value((num(k_60373) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60371}; call(G.spoke2_749, undefined, t136607, uint32_t(5)); });
(void)({ const Value t136608[] = {P15_60370, listed({listed({Value((num(k_60373) * 6.0)), Value((-5.0))}), listed({Value((num(k_60373) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60371}; call(G.spoke2_749, undefined, t136608, uint32_t(5)); });
}
}
(void)({ const Value t136609[] = {P15_60370, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136609, uint32_t(4)); });
Value h4_60372 = ({ const Value t136610[] = {TX(10943)}; call(G.half_737, undefined, t136610, uint32_t(1)); });
(void)({ const Value t136611 = P15_60370; ({ const Value t136612[] = {h4_60372, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136611, NM(127), SITE(83254), t136612, uint32_t(4)); }); });
(void)({ const Value t136613 = P15_60370; ({ const Value t136614[] = {h4_60372, Value(0.45), TX(70), Value(0.8)}; invoke(t136613, NM(117), SITE(83255), t136614, uint32_t(4)); }); });
(void)({ const Value t136615 = P15_60370; ({ const Value t136616[] = {({ const Value t136617[] = {TX(10944)}; call(G.arch_738, undefined, t136617, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136615, NM(117), SITE(83256), t136616, uint32_t(4)); }); });
return undefined;
}
// front 34303
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60474 = c[0]; 
(void)({ const Value t137476 = P15_60474; ({ const Value t137477[] = {({ const Value t137478[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137478, uint32_t(4)); }), TX(70)}; invoke(t137476, NM(116), SITE(83541), t137477, uint32_t(2)); }); });
(void)({ const Value t137479 = P15_60474; ({ const Value t137480[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137479, NM(150), SITE(83542), t137480, uint32_t(3)); }); });
(void)({ const Value t137481[] = {P15_60474, ({ const Value t137482[] = {G.E54f_901}; call(G.half_737, undefined, t137482, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137481, uint32_t(6)); });
Value T6_60475 = ({ const Value t137483[] = {TX(11080)}; call(G.half_737, undefined, t137483, uint32_t(1)); });
(void)({ const Value t137484 = P15_60474; ({ const Value t137485[] = {T6_60475, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137484, NM(116), SITE(83543), t137485, uint32_t(2)); }); });
(void)({ const Value t137486 = P15_60474; ({ const Value t137487[] = {T6_60475, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137486, NM(127), SITE(83544), t137487, uint32_t(4)); }); });
(void)({ const Value t137488[] = {P15_60474, ({ const Value t137489[] = {TX(11081)}; call(G.half_737, undefined, t137489, uint32_t(1)); }), ({ const Value t137490[] = {TX(11082)}; call(G.half_737, undefined, t137490, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137488, uint32_t(5)); });
(void)({ const Value t137491 = P15_60474; ({ const Value t137492[] = {({ const Value t137493[] = {TX(11083)}; call(G.run2_740, undefined, t137493, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137491, NM(117), SITE(83545), t137492, uint32_t(4)); }); });
(void)({ const Value t137494 = P15_60474; ({ const Value t137495[] = {({ const Value t137496[] = {TX(11084)}; call(G.run2_740, undefined, t137496, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137494, NM(117), SITE(83546), t137495, uint32_t(4)); }); });
(void)({ const Value t137497 = P15_60474; ({ const Value t137498[] = {({ const Value t137499[] = {TX(11085)}; call(G.half_737, undefined, t137499, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137497, NM(127), SITE(83547), t137498, uint32_t(4)); }); });
(void)({ const Value t137500 = P15_60474; ({ const Value t137501[] = {({ const Value t137502[] = {TX(11086)}; call(G.shut_739, undefined, t137502, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137500, NM(135), SITE(83548), t137501, uint32_t(4)); }); });
(void)({ const Value t137503 = P15_60474; ({ const Value t137504[] = {({ const Value t137505[] = {TX(11087)}; call(G.arch_738, undefined, t137505, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137503, NM(117), SITE(83549), t137504, uint32_t(4)); }); });
(void)({ const Value t137506 = P15_60474; ({ const Value t137507[] = {({ const Value t137508[] = {TX(11088)}; call(G.run2_740, undefined, t137508, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137506, NM(128), SITE(83550), t137507, uint32_t(4)); }); });
Value lid6_60476 = ({ const Value t137509[] = {TX(11089)}; call(G.shut_739, undefined, t137509, uint32_t(1)); });
if (truthy(({ const Value t137510[] = {P15_60474}; call(G.LIT2_752, undefined, t137510, uint32_t(1)); }))) {
{
(void)({ const Value t137511 = P15_60474; ({ const Value t137512[] = {({ const Value t137513[] = {TX(11090)}; call(G.shut_739, undefined, t137513, uint32_t(1)); }), TX(70)}; invoke(t137511, NM(129), SITE(83551), t137512, uint32_t(2)); }); });
(void)({ const Value t137514 = P15_60474; ({ const Value t137515[] = {({ const Value t137516[] = {TX(11091)}; call(G.shut_739, undefined, t137516, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137514, NM(135), SITE(83552), t137515, uint32_t(4)); }); });
for (Walk t137517(listed({Value(49.6), Value(63.0)})); t137517.next();) { Value x_60479 = t137517.now();
{
(void)({ const Value t137518 = P15_60474; ({ const Value t137519[] = {({ const Value t137520[] = {x_60479, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137520, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137518, NM(129), SITE(83553), t137519, uint32_t(2)); }); });
(void)({ const Value t137521 = P15_60474; ({ const Value t137522[] = {TX(117), ({ const Value t137523[] = {x_60479, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137523, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137521, NM(133), SITE(83554), t137522, uint32_t(3)); }); });
}
}
(void)({ const Value t137524 = P15_60474; ({ const Value t137525[] = {({ const Value t137526[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137526, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137524, NM(128), SITE(83555), t137525, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137527 = P15_60474; ({ const Value t137528[] = {lid6_60476, Value(0.45), TX(123), Value(0.8)}; invoke(t137527, NM(128), SITE(83556), t137528, uint32_t(4)); }); });
(void)({ const Value t137529 = P15_60474; ({ const Value t137530[] = {lid6_60476, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137529, NM(135), SITE(83557), t137530, uint32_t(4)); }); });
(void)({ Value t137532; t137532 = ({ const Value t137533 = get(get(P15_60474, NM(171), SITE(83558)), NM(742), SITE(83559)); if (t137533.none()) goto L137531; ({ const Value t137534[] = {made(SHAPE(1463), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137533, NM(2), SITE(83560), t137534, uint32_t(1)); }); }); L137531: t137532; });
}
}
(void)({ const Value t137535 = P15_60474; ({ const Value t137536[] = {({ const Value t137537[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137537, uint32_t(4)); }), TX(70)}; invoke(t137535, NM(129), SITE(83561), t137536, uint32_t(2)); }); });
Value L5_60477 = ({ const Value t137538[] = {TX(11092)}; call(G.shut_739, undefined, t137538, uint32_t(1)); });
(void)({ const Value t137539 = P15_60474; ({ const Value t137540[] = {L5_60477, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137539, NM(129), SITE(83562), t137540, uint32_t(2)); }); });
(void)({ const Value t137541 = P15_60474; ({ const Value t137542[] = {TX(7019), ({ const Value t137543[] = {TX(11093)}; call(G.shut_739, undefined, t137543, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137541, NM(133), SITE(83563), t137542, uint32_t(3)); }); });
(void)({ const Value t137544 = P15_60474; ({ const Value t137545[] = {TX(143), ({ const Value t137546[] = {TX(11094)}; call(G.shut_739, undefined, t137546, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137544, NM(133), SITE(83564), t137545, uint32_t(3)); }); });
{ double x_60480 = 45.0;
for (; (x_60480 < 74.0); (void)(x_60480 = (x_60480 + 3.0))) {
(void)({ const Value t137548 = P15_60474; ({ const Value t137549[] = {glue({TX(89), Value(x_60480), TX(11095)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137548, NM(128), SITE(83565), t137549, uint32_t(4)); }); });
} }
(void)({ const Value t137550 = P15_60474; ({ const Value t137551[] = {L5_60477, Value(0.4), TX(123), Value(0.85)}; invoke(t137550, NM(128), SITE(83566), t137551, uint32_t(4)); }); });
(void)({ const Value t137552 = P15_60474; ({ const Value t137553[] = {({ const Value t137554[] = {TX(11096)}; call(G.half_737, undefined, t137554, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137552, NM(127), SITE(83567), t137553, uint32_t(4)); }); });
(void)({ const Value t137555 = P15_60474; ({ const Value t137556[] = {({ const Value t137557[] = {TX(11097)}; call(G.arch_738, undefined, t137557, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137555, NM(117), SITE(83568), t137556, uint32_t(4)); }); });
(void)({ const Value t137558 = P15_60474; ({ const Value t137559[] = {({ const Value t137560[] = {TX(11098)}; call(G.half_737, undefined, t137560, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137558, NM(127), SITE(83569), t137559, uint32_t(4)); }); });
(void)({ const Value t137561 = P15_60474; ({ const Value t137562[] = {({ const Value t137563[] = {TX(11099)}; call(G.half_737, undefined, t137563, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137561, NM(116), SITE(83570), t137562, uint32_t(2)); }); });
for (Walk t137564(listed({Value(26.6), Value(31.0)})); t137564.next();) { Value y_60481 = t137564.now();
(void)({ const Value t137565 = P15_60474; ({ const Value t137566[] = {glue({TX(9701), y_60481, TX(11100)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137565, NM(117), SITE(83571), t137566, uint32_t(4)); }); });
}
(void)({ const Value t137567 = P15_60474; ({ const Value t137568[] = {({ const Value t137569[] = {TX(11099)}; call(G.half_737, undefined, t137569, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137567, NM(117), SITE(83572), t137568, uint32_t(4)); }); });
(void)({ const Value t137570 = P15_60474; ({ const Value t137571[] = {({ const Value t137572[] = {TX(11101)}; call(G.shut_739, undefined, t137572, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137570, NM(129), SITE(83573), t137571, uint32_t(2)); }); });
(void)({ const Value t137573 = P15_60474; ({ const Value t137574[] = {({ const Value t137575[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137575, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137573, NM(129), SITE(83574), t137574, uint32_t(2)); }); });
{ double x_60482 = 46.0;
for (; (x_60482 < 58.0); (void)(x_60482 = (x_60482 + 2.6))) {
(void)({ const Value t137577 = P15_60474; ({ const Value t137578[] = {glue({TX(89), Value(x_60482), TX(11102)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137577, NM(128), SITE(83575), t137578, uint32_t(4)); }); });
} }
(void)({ const Value t137579 = P15_60474; ({ const Value t137580[] = {({ const Value t137581[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137581, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137579, NM(128), SITE(83576), t137580, uint32_t(4)); }); });
Value lip_60478 = ({ const Value t137582[] = {TX(11103)}; call(G.half_737, undefined, t137582, uint32_t(1)); });
(void)({ const Value t137583 = P15_60474; ({ const Value t137584[] = {lip_60478, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137583, NM(116), SITE(83577), t137584, uint32_t(2)); }); });
(void)({ const Value t137585 = P15_60474; ({ const Value t137586[] = {lip_60478, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137585, NM(127), SITE(83578), t137586, uint32_t(4)); }); });
(void)({ const Value t137587 = P15_60474; ({ const Value t137588[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137587, NM(136), SITE(83579), t137588, uint32_t(4)); }); });
(void)({ const Value t137589 = P15_60474; ({ const Value t137590[] = {({ const Value t137591[] = {TX(11104)}; call(G.run2_740, undefined, t137591, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137589, NM(128), SITE(83580), t137590, uint32_t(4)); }); });
return undefined;
}
// front 34510
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60534 = c[0]; 
Value T6_60535 = ({ const Value t137856[] = {P15_60534}; call(G.top_909, undefined, t137856, uint32_t(1)); }); Value S44_60536 = get(get(P15_60534, NM(171), SITE(83689)), NM(328), SITE(83690));
(void)({ const Value t137857 = P15_60534; ({ const Value t137858[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137857, NM(150), SITE(83691), t137858, uint32_t(3)); }); });
if (!truthy(get(get(P15_60534, NM(171), SITE(83692)), NM(1189), SITE(83693)))) {
{
(void)({ const Value t137859 = P15_60534; ({ const Value t137860[] = {TX(11143), T6_60535}; invoke(t137859, NM(129), SITE(83694), t137860, uint32_t(2)); }); });
Value W9_60544 = TX(11144);
(void)({ const Value t137861 = P15_60534; ({ const Value t137862[] = {W9_60544, TX(120)}; invoke(t137861, NM(116), SITE(83695), t137862, uint32_t(2)); }); });
(void)({ const Value t137863 = P15_60534; ({ const Value t137864[] = {W9_60544, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137863, NM(127), SITE(83696), t137864, uint32_t(4)); }); });
}
}
Value H7_60537 = ({ const Value t137865[] = {TX(11145)}; call(G.half_737, undefined, t137865, uint32_t(1)); });
(void)({ const Value t137866 = P15_60534; ({ const Value t137867[] = {H7_60537, T6_60535}; invoke(t137866, NM(116), SITE(83697), t137867, uint32_t(2)); }); });
(void)({ const Value t137868 = P15_60534; ({ const Value t137869[] = {H7_60537, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137868, NM(127), SITE(83698), t137869, uint32_t(4)); }); });
(void)({ const Value t137870 = P15_60534; ({ const Value t137871[] = {({ const Value t137872[] = {TX(11146)}; call(G.shut_739, undefined, t137872, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137870, NM(129), SITE(83699), t137871, uint32_t(2)); }); });
for (Walk t137873(listed({Value(66.0), Value(72.0), Value(78.0)})); t137873.next();) { Value x_60545 = t137873.now();
(void)({ const Value t137874 = P15_60534; ({ const Value t137875[] = {glue({TX(89), x_60545, TX(11147)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137874, NM(128), SITE(83700), t137875, uint32_t(4)); }); });
}
Value B14_60538 = ({ const Value t137876[] = {TX(11148)}; call(G.half_737, undefined, t137876, uint32_t(1)); });
(void)({ const Value t137877 = P15_60534; ({ const Value t137878[] = {B14_60538, T6_60535}; invoke(t137877, NM(116), SITE(83701), t137878, uint32_t(2)); }); });
(void)({ const Value t137879 = P15_60534; ({ const Value t137880[] = {B14_60538, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137879, NM(127), SITE(83702), t137880, uint32_t(4)); }); });
(void)({ const Value t137881 = P15_60534; ({ const Value t137882[] = {B14_60538, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137881, NM(131), SITE(83703), t137882, uint32_t(4)); }); });
Value F6_60539 = ({ const Value t137883[] = {TX(11149)}; call(G.half_737, undefined, t137883, uint32_t(1)); }); Value g_60540 = ({ const Value t137884[] = {TX(11150)}; call(G.half_737, undefined, t137884, uint32_t(1)); });
(void)({ const Value t137885[] = {P15_60534, F6_60539, g_60540, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137885, uint32_t(5)); });
(void)({ const Value t137886 = P15_60534; ({ const Value t137887[] = {({ const Value t137888[] = {TX(11151)}; call(G.shut_739, undefined, t137888, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137886, NM(127), SITE(83704), t137887, uint32_t(4)); }); });
(void)({ const Value t137889 = P15_60534; ({ const Value t137890[] = {({ const Value t137891[] = {TX(11152)}; call(G.run2_740, undefined, t137891, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137889, NM(117), SITE(83705), t137890, uint32_t(4)); }); });
(void)({ const Value t137892 = P15_60534; ({ const Value t137893[] = {({ const Value t137894[] = {TX(11153)}; call(G.run2_740, undefined, t137894, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137892, NM(117), SITE(83706), t137893, uint32_t(4)); }); });
(void)({ const Value t137895 = P15_60534; ({ const Value t137896[] = {({ const Value t137897[] = {TX(11154)}; call(G.half_737, undefined, t137897, uint32_t(1)); }), T6_60535}; invoke(t137895, NM(116), SITE(83707), t137896, uint32_t(2)); }); });
(void)({ const Value t137898 = P15_60534; ({ const Value t137899[] = {({ const Value t137900[] = {TX(11154)}; call(G.half_737, undefined, t137900, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137898, NM(127), SITE(83708), t137899, uint32_t(4)); }); });
(void)({ const Value t137901 = P15_60534; ({ const Value t137902[] = {({ const Value t137903[] = {TX(11155)}; call(G.shut_739, undefined, t137903, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137901, NM(129), SITE(83709), t137902, uint32_t(3)); }); });
for (Walk t137904(listed({Value(1.0), Value((-1.0))})); t137904.next();) { Value s2_60546 = t137904.now();
{
(void)({ const Value t137905 = P15_60534; ({ const Value t137906[] = {({ const Value t137907[] = {glue({Value((num(s2_60546) * 58.0)), TX(11156), Value((num(s2_60546) * 66.0)), TX(11157), Value((num(s2_60546) * 60.0)), TX(11158), Value((num(s2_60546) * 58.0)), TX(11159), Value((num(s2_60546) * 50.0)), TX(11159), Value((num(s2_60546) * 50.0)), TX(11160)})}; call(G.shut_739, undefined, t137907, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137905, NM(127), SITE(83710), t137906, uint32_t(4)); }); });
}
}
(void)({ const Value t137908 = P15_60534; ({ const Value t137909[] = {({ const Value t137910[] = {TX(11161)}; call(G.run2_740, undefined, t137910, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137908, NM(117), SITE(83711), t137909, uint32_t(4)); }); });
Value C7_60541 = ({ const Value t137911[] = {TX(11162)}; call(G.shut_739, undefined, t137911, uint32_t(1)); });
(void)({ const Value t137912 = P15_60534; ({ const Value t137913[] = {C7_60541, TX(120)}; invoke(t137912, NM(129), SITE(83712), t137913, uint32_t(2)); }); });
(void)({ const Value t137914 = P15_60534; ({ const Value t137915[] = {C7_60541, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137914, NM(135), SITE(83713), t137915, uint32_t(4)); }); });
if (truthy(S44_60536)) {
{
(void)({ const Value t137916 = P15_60534; ({ const Value t137917[] = {({ const Value t137918[] = {TX(11163)}; call(G.run2_740, undefined, t137918, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137916, NM(128), SITE(83714), t137917, uint32_t(3)); }); });
(void)({ const Value t137919 = P15_60534; ({ const Value t137920[] = {({ const Value t137921[] = {TX(11164)}; call(G.run2_740, undefined, t137921, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t137919, NM(128), SITE(83715), t137920, uint32_t(3)); }); });
(void)({ const Value t137922 = P15_60534; ({ const Value t137923[] = {({ const Value t137924[] = {TX(11165)}; call(G.run2_740, undefined, t137924, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137922, NM(128), SITE(83716), t137923, uint32_t(3)); }); });
}
}
Value K2_60542 = ({ const Value t137925[] = {TX(11166)}; call(G.shut_739, undefined, t137925, uint32_t(1)); });
(void)({ const Value t137926 = P15_60534; ({ const Value t137927[] = {K2_60542, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t137926, NM(129), SITE(83717), t137927, uint32_t(2)); }); });
(void)({ const Value t137928 = P15_60534; ({ const Value t137929[] = {K2_60542, Value(0.5), TX(123), Value(0.7)}; invoke(t137928, NM(128), SITE(83718), t137929, uint32_t(4)); }); });
(void)({ const Value t137930 = P15_60534; ({ const Value t137931[] = {K2_60542, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t137930, NM(135), SITE(83719), t137931, uint32_t(4)); }); });
Value L5_60543 = ({ const Value t137932[] = {TX(11167)}; call(G.shut_739, undefined, t137932, uint32_t(1)); });
(void)({ const Value t137933 = P15_60534; ({ const Value t137934[] = {L5_60543, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t137933, NM(129), SITE(83720), t137934, uint32_t(2)); }); });
(void)({ const Value t137935 = P15_60534; ({ const Value t137936[] = {L5_60543, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137935, NM(135), SITE(83721), t137936, uint32_t(4)); }); });
for (Walk t137937(listed({Value(71.8), Value(87.0)})); t137937.next();) { Value x_60547 = t137937.now();
{
(void)({ const Value t137938 = P15_60534; ({ const Value t137939[] = {({ const Value t137940[] = {x_60547, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t137940, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t137938, NM(129), SITE(83722), t137939, uint32_t(2)); }); });
(void)({ const Value t137941 = P15_60534; ({ const Value t137942[] = {({ const Value t137943[] = {x_60547, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t137943, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t137941, NM(129), SITE(83723), t137942, uint32_t(2)); }); });
(void)({ const Value t137944 = P15_60534; ({ const Value t137945[] = {TX(117), ({ const Value t137946[] = {x_60547, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137946, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t137944, NM(133), SITE(83724), t137945, uint32_t(3)); }); });
(void)({ const Value t137947 = P15_60534; ({ const Value t137948[] = {({ const Value t137949[] = {x_60547, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137949, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137947, NM(135), SITE(83725), t137948, uint32_t(4)); }); });
(void)({ const Value t137950 = P15_60534; ({ const Value t137951[] = {glue({TX(89), Value((num(x_60547) - 3.0)), TX(11168), x_60547, TX(11169), add(x_60547, Value(3.0)), TX(11170)}), Value(0.25), TX(129), Value(0.5)}; invoke(t137950, NM(128), SITE(83726), t137951, uint32_t(4)); }); });
}
}
(void)({ const Value t137952 = P15_60534; ({ const Value t137953[] = {TX(143), ({ const Value t137954[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t137954, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t137952, NM(133), SITE(83727), t137953, uint32_t(3)); }); });
(void)({ const Value t137955 = P15_60534; ({ const Value t137956[] = {({ const Value t137957[] = {TX(11171)}; call(G.shut_739, undefined, t137957, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137955, NM(135), SITE(83728), t137956, uint32_t(4)); }); });
(void)({ const Value t137958 = P15_60534; ({ const Value t137959[] = {L5_60543, Value(0.5), TX(70), Value(0.85)}; invoke(t137958, NM(128), SITE(83729), t137959, uint32_t(4)); }); });
(void)({ const Value t137960 = P15_60534; ({ const Value t137961[] = {({ const Value t137962[] = {TX(11172)}; call(G.half_737, undefined, t137962, uint32_t(1)); }), T6_60535}; invoke(t137960, NM(116), SITE(83730), t137961, uint32_t(2)); }); });
(void)({ const Value t137963 = P15_60534; ({ const Value t137964[] = {({ const Value t137965[] = {TX(11173)}; call(G.half_737, undefined, t137965, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137963, NM(127), SITE(83731), t137964, uint32_t(4)); }); });
(void)({ const Value t137966 = P15_60534; ({ const Value t137967[] = {({ const Value t137968[] = {TX(11174)}; call(G.half_737, undefined, t137968, uint32_t(1)); }), TX(70)}; invoke(t137966, NM(116), SITE(83732), t137967, uint32_t(2)); }); });
(void)({ const Value t137969 = P15_60534; ({ const Value t137970[] = {({ const Value t137971[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t137971, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t137969, NM(116), SITE(83733), t137970, uint32_t(2)); }); });
(void)({ const Value t137972 = P15_60534; ({ const Value t137973[] = {({ const Value t137974[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t137974, uint32_t(4)); }), TX(70)}; invoke(t137972, NM(116), SITE(83734), t137973, uint32_t(2)); }); });
return undefined;
}
// rear 34656
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60569 = c[0]; 
(void)({ const Value t138109 = P15_60569; ({ const Value t138110[] = {({ const Value t138111[] = {TX(11200)}; call(G.half_737, undefined, t138111, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t138109, NM(116), SITE(83776), t138110, uint32_t(2)); }); });
(void)({ const Value t138112 = P15_60569; ({ const Value t138113[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t138112, NM(150), SITE(83777), t138113, uint32_t(3)); }); });
for (Walk t138114(listed({Value(1.0), Value((-1.0))})); t138114.next();) { Value s2_60574 = t138114.now();
{
Value d_60575 = ({ const Value t138115[] = {glue({Value((num(s2_60574) * 17.0)), TX(11201), Value((num(s2_60574) * 21.0)), TX(11202), Value((num(s2_60574) * 57.0)), TX(11125), Value((num(s2_60574) * 59.0)), TX(11203)})}; call(G.shut_739, undefined, t138115, uint32_t(1)); });
(void)({ const Value t138116 = P15_60569; ({ const Value t138117[] = {d_60575, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t138116, NM(127), SITE(83778), t138117, uint32_t(4)); }); });
}
}
(void)({ const Value t138118 = P15_60569; ({ const Value t138119[] = {TX(11204), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t138118, NM(128), SITE(83779), t138119, uint32_t(4)); }); });
Value G23_60570 = ({ const Value t138120[] = {TX(11205)}; call(G.half_737, undefined, t138120, uint32_t(1)); });
(void)({ const Value t138121 = P15_60569; ({ const Value t138122[] = {G23_60570, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t138121, NM(116), SITE(83780), t138122, uint32_t(2)); }); });
(void)({ const Value t138123 = P15_60569; ({ const Value t138124[] = {G23_60570, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t138123, NM(127), SITE(83781), t138124, uint32_t(4)); }); });
(void)({ const Value t138125 = P15_60569; ({ const Value t138126[] = {G23_60570, Value(0.5), TX(70), Value(0.8)}; invoke(t138125, NM(117), SITE(83782), t138126, uint32_t(4)); }); });
(void)({ const Value t138127 = P15_60569; ({ const Value t138128[] = {({ const Value t138129[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t138129, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t138127, NM(116), SITE(83783), t138128, uint32_t(2)); }); });
(void)({ const Value t138130 = P15_60569; ({ const Value t138131[] = {({ const Value t138132[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t138132, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t138130, NM(117), SITE(83784), t138131, uint32_t(4)); }); });
for (Walk t138133(listed({Value((-6.8)), Value(6.8)})); t138133.next();) { Value x_60576 = t138133.now();
for (Walk t138134(listed({Value(26.4), Value(34.6)})); t138134.next();) { Value y_60577 = t138134.now();
(void)({ const Value t138135 = P15_60569; ({ const Value t138136[] = {({ const Value t138137[] = {x_60576, y_60577, Value(0.8)}; call(G.ov4_741, undefined, t138137, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138135, NM(116), SITE(83785), t138136, uint32_t(2)); }); });
}
}
(void)({ const Value t138138 = P15_60569; ({ const Value t138139[] = {TX(11206), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t138138, NM(128), SITE(83786), t138139, uint32_t(4)); }); });
(void)({ const Value t138140 = P15_60569; ({ const Value t138141[] = {TX(11207), Value(0.5), TX(92), Value(0.3)}; invoke(t138140, NM(128), SITE(83787), t138141, uint32_t(4)); }); });
(void)({ const Value t138142 = P15_60569; ({ const Value t138143[] = {TX(11208), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t138142, NM(128), SITE(83788), t138143, uint32_t(4)); }); });
Value C7_60571 = ({ const Value t138144[] = {TX(11209)}; call(G.shut_739, undefined, t138144, uint32_t(1)); });
(void)({ const Value t138145 = P15_60569; ({ const Value t138146[] = {C7_60571, TX(120)}; invoke(t138145, NM(129), SITE(83789), t138146, uint32_t(2)); }); });
(void)({ const Value t138147 = P15_60569; ({ const Value t138148[] = {C7_60571, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t138147, NM(135), SITE(83790), t138148, uint32_t(4)); }); });
(void)({ const Value t138149 = P15_60569; ({ const Value t138150[] = {({ const Value t138151[] = {TX(11210)}; call(G.run2_740, undefined, t138151, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t138149, NM(128), SITE(83791), t138150, uint32_t(4)); }); });
Value D11_60572 = ({ const Value t138152[] = {TX(11211)}; call(G.half_737, undefined, t138152, uint32_t(1)); });
(void)({ const Value t138153 = P15_60569; ({ const Value t138154[] = {D11_60572, TX(120)}; invoke(t138153, NM(116), SITE(83792), t138154, uint32_t(2)); }); });
(void)({ const Value t138155 = P15_60569; ({ const Value t138156[] = {D11_60572, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t138155, NM(127), SITE(83793), t138156, uint32_t(4)); }); });
(void)({ const Value t138157 = P15_60569; ({ const Value t138158[] = {D11_60572, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t138157, NM(131), SITE(83794), t138158, uint32_t(4)); }); });
(void)({ const Value t138159 = P15_60569; ({ const Value t138160[] = {({ const Value t138161[] = {TX(11212)}; call(G.run2_740, undefined, t138161, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t138159, NM(117), SITE(83795), t138160, uint32_t(4)); }); });
(void)({ const Value t138162 = P15_60569; ({ const Value t138163[] = {({ const Value t138164[] = {TX(11213)}; call(G.run2_740, undefined, t138164, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t138162, NM(117), SITE(83796), t138163, uint32_t(4)); }); });
Value L5_60573 = ({ const Value t138165[] = {TX(11214)}; call(G.half_737, undefined, t138165, uint32_t(1)); });
(void)({ const Value t138166 = P15_60569; ({ const Value t138167[] = {L5_60573, TX(120)}; invoke(t138166, NM(116), SITE(83797), t138167, uint32_t(2)); }); });
(void)({ const Value t138168 = P15_60569; ({ const Value t138169[] = {L5_60573, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138168, NM(127), SITE(83798), t138169, uint32_t(4)); }); });
(void)({ const Value t138170 = P15_60569; ({ const Value t138171[] = {({ const Value t138172[] = {TX(11215)}; call(G.run2_740, undefined, t138172, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t138170, NM(117), SITE(83799), t138171, uint32_t(4)); }); });
(void)({ const Value t138173 = P15_60569; ({ const Value t138174[] = {({ const Value t138175[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t138175, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t138173, NM(129), SITE(83800), t138174, uint32_t(2)); }); });
(void)({ const Value t138176 = P15_60569; ({ const Value t138177[] = {TX(60), ({ const Value t138178[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t138178, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t138176, NM(133), SITE(83801), t138177, uint32_t(3)); }); });
(void)({ const Value t138179 = P15_60569; ({ const Value t138180[] = {TX(143), ({ const Value t138181[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t138181, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t138179, NM(133), SITE(83802), t138180, uint32_t(3)); }); });
(void)({ const Value t138182 = P15_60569; ({ const Value t138183[] = {({ const Value t138184[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t138184, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t138182, NM(128), SITE(83803), t138183, uint32_t(4)); }); });
(void)({ const Value t138185 = P15_60569; ({ const Value t138186[] = {({ const Value t138187[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t138187, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138185, NM(135), SITE(83804), t138186, uint32_t(4)); }); });
(void)({ const Value t138188 = P15_60569; ({ const Value t138189[] = {({ const Value t138190[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t138190, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138188, NM(116), SITE(83805), t138189, uint32_t(2)); }); });
(void)({ const Value t138191 = P15_60569; ({ const Value t138192[] = {TX(1798), ({ const Value t138193[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t138193, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t138191, NM(133), SITE(83806), t138192, uint32_t(3)); }); });
if (!truthy(get(get(P15_60569, NM(171), SITE(83807)), NM(1189), SITE(83808)))) {
{
(void)({ const Value t138194 = P15_60569; ({ const Value t138195[] = {TX(11216), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t138194, NM(116), SITE(83809), t138195, uint32_t(2)); }); });
Value W9_60578 = TX(11217);
(void)({ const Value t138196 = P15_60569; ({ const Value t138197[] = {W9_60578, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138196, NM(116), SITE(83810), t138197, uint32_t(2)); }); });
(void)({ const Value t138198 = P15_60569; ({ const Value t138199[] = {W9_60578, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138198, NM(127), SITE(83811), t138199, uint32_t(4)); }); });
(void)({ const Value t138200 = P15_60569; ({ const Value t138201[] = {TX(11218), Value(0.5), TX(70), Value(0.8)}; invoke(t138200, NM(117), SITE(83812), t138201, uint32_t(4)); }); });
(void)({ const Value t138202 = P15_60569; ({ const Value t138203[] = {TX(11219), TX(120)}; invoke(t138202, NM(129), SITE(83813), t138203, uint32_t(2)); }); });
}
}
return undefined;
}
// wing2 35057
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60685 = c[0]; Value x02_60686 = c[1]; Value x12_60687 = c[2]; Value y02_60688 = c[3]; Value y12_60689 = c[4]; Value h4_60690 = c[5]; Value s2_60691 = c[6]; Value t138817 = c[7]; if (t138817.undef()) t138817 = Value(object()); Value o_60692 = t138817; 
return ({ const Value t138818[] = {P15_60685, x02_60686, x12_60687, y02_60688, y12_60689, h4_60690, s2_60691, ({ Obj* t138819 = object(2); t138819->put(NM(81), Value(1.0)); copyInto(t138819, o_60692); Value{t138819}; })}; call(G.swell_923, undefined, t138818, uint32_t(8)); });
}
// function 35612
Value w9218(const Call& c) { (void)c;     Value t_61135 = c[0]; 
const Value t139805 = listOf(({ const Value t139803 = ({ const Value t139801 = ({ const Value t139799 = t_61135; ({ const Value t139800[] = {TX(253), TX(2)}; invoke(t139799, NM(1659), SITE(84212), t139800, uint32_t(2)); }); }); ({ const Value t139802[] = {TX(1)}; invoke(t139801, NM(20), SITE(84213), t139802, uint32_t(1)); }); }); ({ const Value t139804[] = {global(NM(305), SITE(84214))}; invoke(t139803, NM(16), SITE(84215), t139804, uint32_t(1)); }); })); Value x_61136 = element(t139805, 0.0); Value y_61137 = element(t139805, 1.0);
return listed({x_61136, y_61137, ({ const Value t139806 = t_61135; ({ const Value t139807[] = {TX(253)}; invoke(t139806, NM(202), SITE(84216), t139807, uint32_t(1)); }); })});
}
// crank4 36860
Value w9331(const Call& c) { (void)c;     Value D11_61588 = c[0]; Value b_61589 = c[1]; Value h4_61590 = c[2]; Value x_61591 = c[3]; Value y_61592 = c[4]; Value t141527 = c[5]; if (t141527.undef()) t141527 = TX(152); Value col_61593 = t141527; Value t141528 = c[6]; if (t141528.undef()) t141528 = TX(70); Value tip2_61594 = t141528; 
(void)({ const Value t141529 = D11_61588; ({ const Value t141530[] = {({ const Value t141531 = D11_61588; ({ const Value t141532[] = {b_61589, h4_61590, Value(2.4)}; invoke(t141531, NM(15), SITE(85065), t141532, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141529, NM(116), SITE(85066), t141530, uint32_t(4)); }); });
(void)({ const Value t141533 = D11_61588; ({ const Value t141534[] = {({ const Value t141535 = D11_61588; ({ const Value t141536[] = {b_61589, h4_61590, Value(2.4)}; invoke(t141535, NM(15), SITE(85067), t141536, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141533, NM(48), SITE(85068), t141534, uint32_t(5)); }); });
(void)({ const Value t141537 = D11_61588; ({ const Value t141538[] = {listed({listed({b_61589, h4_61590}), listed({add(b_61589, x_61591), add(h4_61590, y_61592)})}), Value(1.7), col_61593, Value(1.0), Value(3.0)}; invoke(t141537, NM(117), SITE(85069), t141538, uint32_t(5)); }); });
(void)({ const Value t141539 = D11_61588; ({ const Value t141540[] = {listed({listed({Value((num(b_61589) - 0.3)), h4_61590}), listed({Value((num(add(b_61589, x_61591)) - 0.3)), add(h4_61590, y_61592)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141539, NM(117), SITE(85070), t141540, uint32_t(5)); }); });
(void)({ const Value t141541 = D11_61588; ({ const Value t141542[] = {({ const Value t141543 = D11_61588; ({ const Value t141544[] = {add(b_61589, x_61591), add(h4_61590, y_61592), Value(2.0)}; invoke(t141543, NM(15), SITE(85071), t141544, uint32_t(3)); }); }), tip2_61594, Value(1.0), Value(6.0)}; invoke(t141541, NM(116), SITE(85072), t141542, uint32_t(4)); }); });
(void)({ const Value t141545 = D11_61588; ({ const Value t141546[] = {({ const Value t141547 = D11_61588; ({ const Value t141548[] = {add(b_61589, x_61591), add(h4_61590, y_61592), Value(2.0)}; invoke(t141547, NM(15), SITE(85073), t141548, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141545, NM(48), SITE(85074), t141546, uint32_t(5)); }); });
return undefined;
}
// id 37611
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value p_61791 = c[0]; 
return ({ const Value t142292[] = {Value((Jround((num(p_61791) * 58.2)) * 100.0)), TX(2883)}; call(G.dots_994, undefined, t142292, uint32_t(2)); });
}
// script 37651
Value w9396(const Call& c) { (void)c;     Value t_61814 = c[0]; 
{ double i_61815 = 0.0;
for (; ({ double t142315 = i_61815; less(Value(t142315), lengthOf(t_61814, SITE(85463)), 0); }); (i_61815 = (i_61815 + 1.0))) {
{
Value c2_61816 = ({ const Value t142316 = t_61814; ({ const Value t142317[] = {Value(i_61815)}; invoke(t142316, NM(513), SITE(85464), t142317, uint32_t(1)); }); });
if ((less(c2_61816, Value(1536.0), 3) && less(c2_61816, Value(1792.0), 0))) {
return TX(11591);
}
if ((less(c2_61816, Value(2304.0), 3) && less(c2_61816, Value(2432.0), 0))) {
return TX(11592);
}
if ((less(c2_61816, Value(3584.0), 3) && less(c2_61816, Value(3712.0), 0))) {
return TX(1274);
}
if ((less(c2_61816, Value(4096.0), 3) && less(c2_61816, Value(4256.0), 0))) {
return TX(11593);
}
if ((less(c2_61816, Value(6016.0), 3) && less(c2_61816, Value(6144.0), 0))) {
return TX(762);
}
}
} }
return TX(2);
}
// function 37910
Value w9415(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_61878 = c.fn->held_()[0]; const Value b_61879 = c.fn->held_()[1];  Value i_61880 = c[0]; 
return Value((((equal(get(i_61880, NM(83), SITE(85559)), TX(54)) || equal(get(i_61880, NM(83), SITE(85560)), TX(55))) && ({ Value t142405 = get(i_61880, NM(103), SITE(85561)); less(t142405, Value((num(a2_61878) - G.APART_1042)), 1); })) && ({ Value t142406 = get(i_61880, NM(103), SITE(85562)); less(t142406, add(b_61879, Value(G.APART_1042)), 0); })));
}
// rotate 38333
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61933 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142488 = get(G.P_1053, NM(279), SITE(85619)); ({ const Value t142489[] = {self, a2_61933}; invoke(t142488, NM(516), SITE(85620), t142489, uint32_t(2)); }); });
return undefined;
}
// n 38938
Value w9517(const Call& c) { (void)c;     Value r4_62333 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t143164[] = {Value(4.0)}; call(r4_62333, undefined, t143164, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// function 40545
Value w9601(const Call& c) { (void)c;     Value p_62691 = c[0]; Value q2_62692 = c[1]; 
return Value(({ Value t143748 = element(q2_62692, 1.0); (num(t143748) - num(element(p_62691, 1.0))); }));
}
// blackfarm 40662
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62772 = c[0]; Value i_62773 = c[1]; Value T6_62774 = c[2]; 
const Value t144016 = T6_62774; needObject(t144016); Value r4_62775 = get(t144016, NM(61), SITE(86775)); double m3_62776 = (num(get(T6_62774, NM(302), SITE(86776))) * 1.05); double dir_62777 = (less(({ const Value t144017[] = {Value(1.0)}; call(r4_62775, undefined, t144017, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62778 = ({ const Value t144018[] = {K2_62772, get(T6_62774, NM(477), SITE(86777)), add(get(T6_62774, NM(8), SITE(86778)), Value(1.0)), Value(m3_62776), get(T6_62774, NM(49), SITE(86779)), Value(dir_62777)}; call(G.pen_1193, undefined, t144018, uint32_t(6)); }); Value wood5_62779 = ({ const Value t144019 = T6_62774; ({ const Value t144020[] = {({ Value t144022 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t144022, double(i32((num(({ const Value t144021[] = {Value(2.0)}; call(r4_62775, undefined, t144021, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t144019, NM(559), SITE(86780), t144020, uint32_t(1)); }); }); Value roof6_62780 = (less(get(K2_62772, NM(613), SITE(86783)), Value(0.4), 1) ? ({ const Value t144023 = T6_62774; ({ const Value t144024[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t144023, NM(559), SITE(86781), t144024, uint32_t(1)); }); }) : ({ const Value t144025 = T6_62774; ({ const Value t144026[] = {({ Value t144028 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t144028, double(i32((num(({ const Value t144027[] = {Value(3.0)}; call(r4_62775, undefined, t144027, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t144025, NM(559), SITE(86782), t144026, uint32_t(1)); }); })); double w_62781 = 24.0; Value white2_62782 = ({ const Value t144029 = T6_62774; ({ const Value t144030[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t144029, NM(559), SITE(86784), t144030, uint32_t(1)); }); });
(void)({ const double t144031 = ((m3_62776 > 2.5) ? 1.0 : 0.8); set(get(K2_62772, NM(186), SITE(86785)), NM(290), Value(t144031), SITE(86786)); t144031; });
(void)({ const Value t144032 = P15_62778; ({ const Value t144033[] = {Value(0.0), Value((-0.5)), Value(w_62781), Value(2.8), white2_62782}; invoke(t144032, NM(476), SITE(86787), t144033, uint32_t(5)); }); });
(void)({ const Value t144034 = P15_62778; ({ const Value t144035[] = {Value(0.0), Value(2.3), Value(w_62781), Value(5.4), wood5_62779}; invoke(t144034, NM(476), SITE(86788), t144035, uint32_t(5)); }); });
if ((m3_62776 > 1.4)) {
{
{ double f3_62783 = 0.0;
for (; (f3_62783 < 2.0); (f3_62783 = (f3_62783 + 1.0))) {
{ double e_62784 = 0.0;
for (; (e_62784 < 4.0); (e_62784 = (e_62784 + 1.0))) {
{ double q2_62785 = 0.0;
for (; (q2_62785 < 2.0); (q2_62785 = (q2_62785 + 1.0))) {
(void)({ const Value t144039 = P15_62778; ({ const Value t144040[] = {Value(({ double t144041 = (1.5 + (e_62784 * 3.1)); (t144041 + (q2_62785 * 1.05)); })), Value((3.0 + (f3_62783 * 2.6))), Value(0.85), Value(1.0), ({ const Value t144042[] = {K2_62772, ({ const Value t144043[] = {get(i_62773, NM(492), SITE(86789)), Value(f3_62783), Value(e_62784)}; call(G.hash_268, undefined, t144043, uint32_t(3)); })}; call(G.pane5_1194, undefined, t144042, uint32_t(2)); }), Value((m3_62776 > 3.0))}; invoke(t144039, NM(476), SITE(86790), t144040, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t144044 = P15_62778; ({ const Value t144045[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t144046 = T6_62774; ({ const Value t144047[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t144046, NM(559), SITE(86791), t144047, uint32_t(1)); }); })}; invoke(t144044, NM(476), SITE(86792), t144045, uint32_t(5)); }); });
if ((less(get(K2_62772, NM(613), SITE(86793)), Value(0.3), 0) && less(get(get(K2_62772, NM(207), SITE(86794)), NM(576), SITE(86795)), Value(0.1), 1))) {
(void)({ const Value t144048 = P15_62778; ({ const Value t144049[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t144050 = T6_62774; ({ const Value t144051[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t144050, NM(559), SITE(86796), t144051, uint32_t(1)); }); }), Value(false)}; invoke(t144048, NM(476), SITE(86797), t144049, uint32_t(6)); }); });
}
{ double e_62786 = 0.0;
for (; (e_62786 < 4.0); (e_62786 = (e_62786 + 1.0))) {
(void)({ const Value t144053 = P15_62778; ({ const Value t144054[] = {Value((1.8 + (e_62786 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t144055[] = {K2_62772, ({ const Value t144056[] = {get(i_62773, NM(492), SITE(86798)), Value(7.0), Value(e_62786)}; call(G.hash_268, undefined, t144056, uint32_t(3)); })}; call(G.pane5_1194, undefined, t144055, uint32_t(2)); }), Value(false)}; invoke(t144053, NM(476), SITE(86799), t144054, uint32_t(6)); }); });
} }
(void)({ const Value t144057 = P15_62778; ({ const Value t144058[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t144059 = T6_62774; ({ const Value t144060[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t144059, NM(559), SITE(86800), t144060, uint32_t(1)); }); })}; invoke(t144057, NM(476), SITE(86801), t144058, uint32_t(5)); }); });
}
}
(void)({ const Value t144061 = P15_62778; ({ const Value t144062[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62781 - 4.0)), Value(13.6)}), listed({Value((w_62781 + 1.2)), Value(8.6)}), listed({Value((w_62781 + 3.0)), Value(3.4)}), listed({Value((w_62781 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62780}; invoke(t144061, NM(562), SITE(86802), t144062, uint32_t(2)); }); });
if ((m3_62776 > 1.6)) {
(void)({ const Value t144063 = P15_62778; ({ const Value t144064[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62781 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62781 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62781 - 1.8)), Value(11.6)})})}), ({ const Value t144065 = K2_62772; ({ const Value t144066[] = {({ const Value t144067 = K2_62772; ({ const Value t144068[] = {get(get(K2_62772, NM(207), SITE(86803)), NM(104), SITE(86804)), G.BLACK5_1191, Value(0.4)}; invoke(t144067, NM(556), SITE(86805), t144068, uint32_t(3)); }); }), Value(0.28)}; invoke(t144065, NM(555), SITE(86806), t144066, uint32_t(2)); }); }), Value(0.6)}; invoke(t144063, NM(210), SITE(86807), t144064, uint32_t(3)); }); });
}
(void)({ const Value t144069 = P15_62778; ({ const Value t144070[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t144071 = T6_62774; ({ const Value t144072[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t144071, NM(559), SITE(86808), t144072, uint32_t(1)); }); })}; invoke(t144069, NM(476), SITE(86809), t144070, uint32_t(5)); }); });
if (less(({ const Value t144073[] = {Value(5.0)}; call(r4_62775, undefined, t144073, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t144074 = P15_62778; ({ const Value t144075[] = {Value((w_62781 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62779}; invoke(t144074, NM(476), SITE(86810), t144075, uint32_t(5)); }); });
(void)({ const Value t144076 = P15_62778; ({ const Value t144077[] = {listed({listed({Value((w_62781 + 5.0)), Value(2.8)}), listed({Value((w_62781 + 8.5)), Value(5.4)}), listed({Value((w_62781 + 12.0)), Value(2.8)})}), roof6_62780}; invoke(t144076, NM(562), SITE(86811), t144077, uint32_t(2)); }); });
}
}
if (less(({ const Value t144078[] = {Value(6.0)}; call(r4_62775, undefined, t144078, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62787 = 0.0;
for (; (e_62787 < 3.0); (e_62787 = (e_62787 + 1.0))) {
(void)({ const Value t144080 = get(K2_62772, NM(186), SITE(86812)); ({ const Value t144081[] = {({ const Value t144082 = P15_62778; ({ const Value t144083[] = {Value(((-7.0) + (e_62787 * 1.5)))}; invoke(t144082, NM(477), SITE(86813), t144083, uint32_t(1)); }); }), ({ const Value t144084 = P15_62778; ({ const Value t144085[] = {Value(1.1)}; invoke(t144084, NM(560), SITE(86814), t144085, uint32_t(1)); }); }), Value((m3_62776 * 1.3)), Value((m3_62776 * 1.1))}; invoke(t144080, NM(46), SITE(86815), t144081, uint32_t(4)); }); });
} }
}
return undefined;
}
// stationhall 41797
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63410 = c[0]; Value i_63411 = c[1]; Value T6_63412 = c[2]; 
Value P15_63413 = f477(K2_63410, T6_63412, made(SHAPE(1531), {Value(1.0)})); double W9_63414 = 92.0; double H7_63415 = 24.0; Value gl_63416 = ({ const Value t145562 = K2_63410; ({ const Value t145563[] = {({ const Value t145564 = K2_63410; ({ const Value t145565[] = {({ const Value t145566 = K2_63410; ({ const Value t145567[] = {({ const Value t145568 = get(K2_63410, NM(207), SITE(87738)); ({ const Value t145569[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t145568, NM(193), SITE(87739), t145569, uint32_t(1)); }); }), get(get(K2_63410, NM(207), SITE(87740)), NM(579), SITE(87741)), Value(0.3)}; invoke(t145566, NM(556), SITE(87742), t145567, uint32_t(3)); }); }), G.WARM4_1157, Value((0.35 * num(({ const Value t145570 = get(K2_63410, NM(207), SITE(87743)); ({ const Value t145571[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145570, NM(220), SITE(87744), t145571, uint32_t(4)); }); }))))}; invoke(t145564, NM(556), SITE(87745), t145565, uint32_t(3)); }); }), Value(0.96)}; invoke(t145562, NM(555), SITE(87746), t145563, uint32_t(2)); }); }); Value q2_63417 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t145572 = P15_63413; ({ const Value t145573[] = {Value((-W9_63414)), Value((-2.0)), Value((2.0 * W9_63414)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t145572, NM(476), SITE(87747), t145573, uint32_t(5)); }); });
{ double e_63419 = 0.0;
for (; (e_63419 < 12.0); (e_63419 = (e_63419 + 1.0))) {
(void)({ const Value t145575 = P15_63413; ({ const Value t145576[] = {listed({listed({Value((((-W9_63414) + 4.0) + (e_63419 * 15.4))), Value(0.0)}), listed({Value((((-W9_63414) + 4.0) + (e_63419 * 15.4))), Value(2.7)}), listed({Value((((-W9_63414) + 4.7) + (e_63419 * 15.4))), Value(4.0)}), listed({Value((((-W9_63414) + 6.4) + (e_63419 * 15.4))), Value(5.0)}), listed({Value((((-W9_63414) + 8.5) + (e_63419 * 15.4))), Value(5.3)}), listed({Value((((-W9_63414) + 10.6) + (e_63419 * 15.4))), Value(5.0)}), listed({Value((((-W9_63414) + 12.3) + (e_63419 * 15.4))), Value(4.0)}), listed({Value((((-W9_63414) + 13.0) + (e_63419 * 15.4))), Value(2.7)}), listed({Value((((-W9_63414) + 13.0) + (e_63419 * 15.4))), Value(0.0)})}), ({ const Value t145577 = K2_63410; ({ const Value t145578[] = {({ const Value t145579 = K2_63410; ({ const Value t145580[] = {({ const Value t145581 = get(K2_63410, NM(207), SITE(87748)); ({ const Value t145582[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t145581, NM(193), SITE(87749), t145582, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t145583 = get(K2_63410, NM(207), SITE(87750)); ({ const Value t145584[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t145583, NM(220), SITE(87751), t145584, uint32_t(4)); }); }))))}; invoke(t145579, NM(556), SITE(87752), t145580, uint32_t(3)); }); })}; invoke(t145577, NM(555), SITE(87753), t145578, uint32_t(1)); }); })}; invoke(t145575, NM(562), SITE(87754), t145576, uint32_t(2)); }); });
} }
for (Walk t145585(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t145585.next();) { const Value t145586 = listOf(t145585.now()); Value v_63420 = element(t145586, 0.0); Value k_63421 = element(t145586, 1.0);
{
Value x_63422 = ({ const Value t145587[] = {K2_63410, v_63420, Value(9.0), add(k_63421, Value((num(get(i_63411, NM(492), SITE(87755))) * 0.01))), Value((less(k_63421, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t145587, uint32_t(5)); });
{ double e_63423 = 0.0;
for (; (e_63423 < 7.0); (e_63423 = (e_63423 + 1.0))) {
{
Value a2_63424 = add(x_63422, Value(((e_63423 - 3.5) * 25.0)));
if ((std::fabs(num(a2_63424)) > 330.0)) {
continue;
}
bool red_63425 = less(k_63421, Value(0.5), 0);
(void)({ const Value t145589 = P15_63413; ({ const Value t145590[] = {a2_63424, Value(5.6), Value(24.4), Value(3.9), (red_63425 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t145589, NM(476), SITE(87756), t145590, uint32_t(5)); }); });
(void)({ const Value t145591 = P15_63413; ({ const Value t145592[] = {a2_63424, Value(6.2), Value(24.4), Value(0.5), (red_63425 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t145591, NM(476), SITE(87757), t145592, uint32_t(6)); }); });
(void)({ const Value t145593 = P15_63413; ({ const Value t145594[] = {add(a2_63424, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(514), {Value(1.0)})}; invoke(t145593, NM(569), SITE(87758), t145594, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t145595 = P15_63413; ({ const Value t145596[] = {listed({listed({Value((-W9_63414)), Value(9.8)}), listed({Value((-W9_63414)), Value(15.0)}), listed({Value(((-W9_63414) + 3.0)), Value(20.0)}), listed({Value(((-W9_63414) + 8.0)), Value(H7_63415)}), listed({Value((W9_63414 - 8.0)), Value(H7_63415)}), listed({Value((W9_63414 - 3.0)), Value(20.0)}), listed({Value(W9_63414), Value(15.0)}), listed({Value(W9_63414), Value(9.8)})}), gl_63416}; invoke(t145595, NM(562), SITE(87759), t145596, uint32_t(2)); }); });
(void)({ const Value t145597 = P15_63413; ({ const Value t145598[] = {listed({listed({Value(((-W9_63414) + 6.0)), Value(H7_63415)}), listed({Value(((-W9_63414) + 9.0)), Value((H7_63415 + 3.0))}), listed({Value((W9_63414 - 9.0)), Value((H7_63415 + 3.0))}), listed({Value((W9_63414 - 6.0)), Value(H7_63415)})}), ({ const Value t145599 = P15_63413; ({ const Value t145600[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t145599, NM(565), SITE(87760), t145600, uint32_t(1)); }); })}; invoke(t145597, NM(562), SITE(87761), t145598, uint32_t(2)); }); });
Value l_63418 = Value(array());
{ double e_63426 = 0.0;
for (; (e_63426 <= 20.0); (e_63426 = (e_63426 + 1.0))) {
{
double a2_63427 = ((-W9_63414) + ((e_63426 * W9_63414) / 10.0));
(void)({ const Value t145602 = l_63418; ({ const Value t145603[] = {listed({listed({Value(a2_63427), Value(9.8)}), listed({Value(a2_63427), Value(15.4)}), listed({({ const Value t145604[] = {Value(a2_63427), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t145604, uint32_t(3)); }), Value(H7_63415)})})}; invoke(t145602, NM(2), SITE(87762), t145603, uint32_t(1)); }); });
}
} }
(void)({ const Value t145605 = l_63418; ({ const Value t145606[] = {listed({listed({Value((-W9_63414)), Value(13.0)}), listed({Value(W9_63414), Value(13.0)})}), listed({listed({Value(((-W9_63414) + 1.6)), Value(17.6)}), listed({Value((W9_63414 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_63414) + 5.0)), Value(21.4)}), listed({Value((W9_63414 - 5.0)), Value(21.4)})})}; invoke(t145605, NM(2), SITE(87763), t145606, uint32_t(3)); }); });
(void)({ const Value t145607 = P15_63413; ({ const Value t145608[] = {l_63418, q2_63417, Value(Jmax(1.0, (0.34 * num(get(T6_63412, NM(302), SITE(87764))))))}; invoke(t145607, NM(210), SITE(87765), t145608, uint32_t(3)); }); });
(void)({ const Value t145609 = P15_63413; ({ const Value t145610[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t145611 = K2_63410; ({ const Value t145612[] = {({ const Value t145613 = K2_63410; ({ const Value t145614[] = {({ const Value t145615 = K2_63410; ({ const Value t145616[] = {get(i_63411, NM(493), SITE(87766)), ({ const Value t145617 = get(K2_63410, NM(207), SITE(87767)); ({ const Value t145618[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145617, NM(193), SITE(87768), t145618, uint32_t(1)); }); })}; invoke(t145615, NM(372), SITE(87769), t145616, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t145619 = get(K2_63410, NM(207), SITE(87770)); ({ const Value t145620[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145619, NM(220), SITE(87771), t145620, uint32_t(4)); }); }))))}; invoke(t145613, NM(556), SITE(87772), t145614, uint32_t(3)); }); })}; invoke(t145611, NM(555), SITE(87773), t145612, uint32_t(1)); }); })}; invoke(t145609, NM(349), SITE(87774), t145610, uint32_t(4)); }); });
(void)({ const Value t145621 = P15_63413; ({ const Value t145622[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t145623 = (num(get(get(K2_63410, NM(268), SITE(87775)), NM(174), SITE(87776))) / 12.0); (t145623 * G.TAU8_1155); })) * 1.4)), Value((28.6 + (std::cos(({ double t145624 = (num(get(get(K2_63410, NM(268), SITE(87777)), NM(174), SITE(87778))) / 12.0); (t145624 * G.TAU8_1155); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t145625 = get(get(K2_63410, NM(268), SITE(87779)), NM(174), SITE(87780)); (num(t145625) * G.TAU8_1155); })) * 2.1)), Value((28.6 + (std::cos(({ Value t145626 = get(get(K2_63410, NM(268), SITE(87781)), NM(174), SITE(87782)); (num(t145626) * G.TAU8_1155); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t145621, NM(210), SITE(87783), t145622, uint32_t(3)); }); });
(void)({ const Value t145627 = P15_63413; ({ const Value t145628[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_1157, Value(0.22)}; invoke(t145627, NM(572), SITE(87784), t145628, uint32_t(5)); }); });
return undefined;
}
// near2 42640
Value w9837(const Call& c) { (void)c;     Value K2_63912 = c[0]; 
return ({ const Value t147020 = global(NM(50), SITE(88651)); ({ const Value t147021[] = {Value(function(w9838, "", 1, {K2_63912}, 2)), made(SHAPE(587), {Value(function(w9839, "sun", 1, {K2_63912}, 2))})}; invoke(t147020, NM(55), SITE(88652), t147021, uint32_t(2)); }); });
}
// snowblower 44267
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64661 = c[0]; Value q2_64662 = c[1]; Value T6_64663 = c[2]; 
const Value t149281 = K2_64661; needObject(t149281); Value c2_64664 = get(t149281, NM(186), SITE(90333)); Value css12_64665 = get(t149281, NM(555), SITE(90334)); Value L5_64666 = get(t149281, NM(207), SITE(90335)); Value a2_64667 = ({ const Value t149282[] = {K2_64661, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t149283 = T6_64663; ({ const Value t149284[] = {Value(1.0)}; invoke(t149283, NM(61), SITE(90336), t149284, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149282, uint32_t(5)); }); Value X_64668 = ({ Value t149285 = get(q2_64662, NM(103), SITE(90337)); add(t149285, get(a2_64667, NM(7), SITE(90338))); });
(void)({ const Value t149286 = K2_64661; ({ const Value t149287[] = {made(SHAPE(1555), {TX(180), X_64668, get(a2_64667, NM(370), SITE(90339)), Value(0.7), Value(4.0), TX(11727), get(a2_64667, NM(474), SITE(90340)), Value(less(get(L5_64666, NM(630), SITE(90341)), Value(1.5), 1))}), get(q2_64662, NM(493), SITE(90342)), get(T6_64663, NM(1563), SITE(90343))}; invoke(t149286, NM(1601), SITE(90344), t149287, uint32_t(3)); }); });
const Value t149290 = listOf(({ const Value t149288 = T6_64663; ({ const Value t149289[] = {add(X_64668, Value((num(get(a2_64667, NM(370), SITE(90345))) * 2.4)))}; invoke(t149288, NM(81), SITE(90346), t149289, uint32_t(1)); }); })); Value x_64669 = element(t149290, 0.0); Value y_64670 = element(t149290, 1.0); Value m3_64671 = get(T6_64663, NM(302), SITE(90347));
{ double e_64672 = 0.0;
for (; (e_64672 < 22.0); (e_64672 = (e_64672 + 1.0))) {
{
Value u_64673 = ({ Value t149292 = get(K2_64661, NM(502), SITE(90348)); f417(t149292, 0.9, e_64672, Value(22.0), undefined); });
(void)({ Value t149296 = add(x_64669, Value((((num(get(a2_64667, NM(370), SITE(90349))) * num(u_64673)) * 8.0) * num(m3_64671)))); double t149297 = (num(y_64670) - ((1.0 + ({ double t149293 = (num(u_64673) * 10.0); (t149293 * (1.0 - num(u_64673))); })) * num(m3_64671))); double t149298 = ((0.22 + (num(u_64673) * 1.1)) * num(m3_64671)); Value t149299 = ({ const Value t149294 = K2_64661; ({ const Value t149295[] = {get(L5_64666, NM(579), SITE(90350)), G.WHITE6_1339, Value(0.6)}; invoke(t149294, NM(556), SITE(90351), t149295, uint32_t(3)); }); }); double t149300 = (0.7 * (1.0 - (num(u_64673) * 0.8))); f425(c2_64664, t149296, Value(t149297), t149298, t149299, Value(t149300), Value(e_64672)); });
}
} }
(void)({ css12_64665; undefined; });
return undefined;
}
// function 45086
Value w9991(const Call& c) { (void)c;     Value e_65020 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_65020)}), listed({Value(12.8), add(Value(12.8), e_65020)})});
}
// needle 45359
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65180 = c[0]; Value i_65181 = c[1]; Value T6_65182 = c[2]; 
double g_65183 = Jmax(1.3, (0.9 / num(get(T6_65182, NM(302), SITE(91276))))); Value P15_65184 = f477(K2_65180, T6_65182, made(SHAPE(965), {Value(g_65183)})); Value rock3_65185 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_65186 = 5.0;
{ double e_65187 = 0.0;
for (; (e_65187 < n3_65186); (e_65187 = (e_65187 + 1.0))) {
{
double a2_65188 = ({ double t150801 = ((e_65187 - 2.0) * 27.0); (t150801 + (12.0 * num(({ const Value t150799 = T6_65182; ({ const Value t150800[] = {Value(1.0), Value(e_65187)}; invoke(t150799, NM(61), SITE(91277), t150800, uint32_t(2)); }); })))); }); double h4_65189 = (40.0 + ({ double t150804 = (42.0 * num(({ const Value t150802 = T6_65182; ({ const Value t150803[] = {Value(2.0), Value(e_65187)}; invoke(t150802, NM(61), SITE(91278), t150803, uint32_t(2)); }); }))); (t150804 * std::sin((((e_65187 + 0.7) / 5.4) * M_PI))); })); double w_65190 = (11.0 + (9.0 * num(({ const Value t150805 = T6_65182; ({ const Value t150806[] = {Value(3.0), Value(e_65187)}; invoke(t150805, NM(61), SITE(91279), t150806, uint32_t(2)); }); })))); Value l_65191 = listed({listed({Value((a2_65188 - (w_65190 * 0.8))), Value((-8.0))})});
{ double q2_65192 = 0.0;
for (; (q2_65192 <= 8.0); (q2_65192 = (q2_65192 + 1.0))) {
(void)({ const Value t150808 = l_65191; ({ const Value t150809[] = {listed({Value((a2_65188 - (w_65190 * ({ double t150812 = (0.5 - (0.16 * (q2_65192 / 8.0))); (t150812 + (0.12 * num(({ const Value t150810 = T6_65182; ({ const Value t150811[] = {Value((20.0 + q2_65192)), Value(e_65187)}; invoke(t150810, NM(61), SITE(91280), t150811, uint32_t(2)); }); })))); })))), Value(((h4_65189 * q2_65192) / 8.0))})}; invoke(t150808, NM(2), SITE(91281), t150809, uint32_t(1)); }); });
} }
{ double q2_65193 = 8.0;
for (; (q2_65193 >= 0.0); (q2_65193 = (q2_65193 - 1.0))) {
(void)({ const Value t150814 = l_65191; ({ const Value t150815[] = {listed({Value((a2_65188 + (w_65190 * ({ double t150818 = (0.46 - (0.12 * (q2_65193 / 8.0))); (t150818 + (0.14 * num(({ const Value t150816 = T6_65182; ({ const Value t150817[] = {Value((30.0 + q2_65193)), Value(e_65187)}; invoke(t150816, NM(61), SITE(91282), t150817, uint32_t(2)); }); })))); })))), Value(((h4_65189 * q2_65193) / 8.0))})}; invoke(t150814, NM(2), SITE(91283), t150815, uint32_t(1)); }); });
} }
(void)({ const Value t150819 = l_65191; ({ const Value t150820[] = {listed({Value((a2_65188 + (w_65190 * 0.8))), Value((-8.0))})}; invoke(t150819, NM(2), SITE(91284), t150820, uint32_t(1)); }); });
(void)({ const Value t150821 = P15_65184; ({ const Value t150822[] = {l_65191, rock3_65185}; invoke(t150821, NM(562), SITE(91285), t150822, uint32_t(2)); }); });
(void)({ const Value t150823 = P15_65184; ({ const Value t150824[] = {({ const Value t150827 = ({ const Value t150825 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150826[] = {Value(function(w10010, "", 1, {Value(a2_65188), Value(w_65190), Value(h4_65189)}, 2))}; invoke(t150825, NM(16), SITE(91286), t150826, uint32_t(1)); }); }); ({ const Value t150828[] = {listed({listed({listed({Value((a2_65188 + (w_65190 * 0.08))), Value((h4_65189 * 0.95))}), listed({Value((a2_65188 + (w_65190 * 0.14))), Value((h4_65189 * 0.1))})})})}; invoke(t150827, NM(358), SITE(91287), t150828, uint32_t(1)); }); }), ({ const Value t150829 = K2_65180; ({ const Value t150830[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150829, NM(555), SITE(91288), t150830, uint32_t(2)); }); }), Value(0.8)}; invoke(t150823, NM(210), SITE(91289), t150824, uint32_t(3)); }); });
(void)({ const Value t150831 = P15_65184; ({ const Value t150832[] = {listed({listed({Value((a2_65188 + (w_65190 * 0.12))), Value(h4_65189)}), listed({Value((a2_65188 + (w_65190 * 0.4))), Value(h4_65189)}), listed({Value((a2_65188 + (w_65190 * 0.5))), Value(0.0)}), listed({Value((a2_65188 + (w_65190 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150831, NM(215), SITE(91290), t150832, uint32_t(2)); }); });
if (((less(get(get(K2_65180, NM(207), SITE(91291)), NM(630), SITE(91292)), Value(0.0), 1) && less(get(get(K2_65180, NM(501), SITE(91293)), NM(489), SITE(91294)), Value(0.05), 0)) && (e_65187 < 2.0))) {
{
double u_65195 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150833 = (num(get(K2_65180, NM(502), SITE(91295))) * 0.008); (t150833 + e_65187); }))))); double y_65196 = (h4_65189 * u_65195);
(void)({ const Value t150834 = P15_65184; ({ const Value t150835[] = {listed({listed({listed({Value((a2_65188 - (w_65190 * 0.2))), Value(h4_65189)}), listed({Value((a2_65188 - (w_65190 * 0.3))), Value(y_65196)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150834, NM(210), SITE(91296), t150835, uint32_t(3)); }); });
(void)({ const Value t150836 = P15_65184; ({ const Value t150837[] = {Value((a2_65188 - (w_65190 * 0.34))), Value(y_65196), Value(1.0), Value(1.7), ({ Value t150838 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150838, e_65187); }), Value(false)}; invoke(t150836, NM(476), SITE(91297), t150837, uint32_t(6)); }); });
(void)({ const Value t150839 = P15_65184; ({ const Value t150840[] = {Value((a2_65188 - (w_65190 * 0.3))), Value(h4_65189), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150839, NM(476), SITE(91298), t150840, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150841[] = {K2_65180, P15_65184, Value(104.0), Value(15.0), get(i_65181, NM(492), SITE(91299))}; call(G.skirt_1377, undefined, t150841, uint32_t(5)); });
return undefined;
}
// paddle 45379
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65197 = c[0]; Value i_65198 = c[1]; Value T6_65199 = c[2]; 
Value A3_65200 = ({ const Value t150842[] = {K2_65197, i_65198, T6_65199, Value(4.0), Value(520.0)}; call(G.afloat_1375, undefined, t150842, uint32_t(5)); });
if (!truthy(A3_65200)) {
return undefined;
}
Value P15_65201 = ({ Value t150843 = get(A3_65200, NM(790), SITE(91300)); f477(K2_65197, t150843, made(SHAPE(273), {get(A3_65200, NM(370), SITE(91301))})); });
(void)({ const Value t150844[] = {K2_65197, P15_65201, Value((-31.0)), Value(34.0)}; call(G.wake2_1374, undefined, t150844, uint32_t(4)); });
(void)({ const Value t150845 = P15_65201; ({ const Value t150846[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150845, NM(562), SITE(91302), t150846, uint32_t(2)); }); });
(void)({ const Value t150847 = P15_65201; ({ const Value t150848[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_65200, NM(302), SITE(91303))))))}; invoke(t150847, NM(210), SITE(91304), t150848, uint32_t(3)); }); });
(void)({ const Value t150849 = P15_65201; ({ const Value t150850[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150849, NM(476), SITE(91305), t150850, uint32_t(5)); }); });
(void)({ const Value t150851 = P15_65201; ({ const Value t150852[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_65198, NM(492), SITE(91306)), made(SHAPE(514), {Value(1.0)})}; invoke(t150851, NM(569), SITE(91307), t150852, uint32_t(10)); }); });
(void)({ const Value t150853 = P15_65201; ({ const Value t150854[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150853, NM(476), SITE(91308), t150854, uint32_t(5)); }); });
(void)({ const Value t150855 = P15_65201; ({ const Value t150856[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_65201, NM(190), SITE(91309)), Value(0.8)}; invoke(t150855, NM(210), SITE(91310), t150856, uint32_t(3)); }); });
(void)({ const Value t150857 = P15_65201; ({ const Value t150858[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150857, NM(562), SITE(91311), t150858, uint32_t(2)); }); });
(void)({ const Value t150859 = P15_65201; ({ const Value t150860[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150859, NM(562), SITE(91312), t150860, uint32_t(2)); }); });
Value l_65202 = Value(array());
{ double e_65203 = 0.0;
for (; (e_65203 < 7.0); (e_65203 = (e_65203 + 1.0))) {
{
double u_65204 = ((e_65203 / 6.0) * M_PI);
(void)({ const Value t150862 = l_65202; ({ const Value t150863[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_65204) * 4.2))), Value((1.2 + (std::sin(u_65204) * 3.6)))})})}; invoke(t150862, NM(2), SITE(91313), t150863, uint32_t(1)); }); });
}
} }
(void)({ const Value t150864 = P15_65201; ({ const Value t150865[] = {l_65202, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150864, NM(210), SITE(91314), t150865, uint32_t(3)); }); });
(void)({ const Value t150866 = P15_65201; ({ const Value t150867[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150866, NM(476), SITE(91315), t150867, uint32_t(5)); }); });
(void)({ const Value t150868 = P15_65201; ({ const Value t150869[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150868, NM(476), SITE(91316), t150869, uint32_t(5)); }); });
(void)({ const Value t150870 = P15_65201; ({ const Value t150871[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150870, NM(476), SITE(91317), t150871, uint32_t(6)); }); });
(void)({ const Value t150872 = P15_65201; ({ const Value t150873[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150872, NM(573), SITE(91318), t150873, uint32_t(8)); }); });
{ double e_65205 = 0.0;
for (; (e_65205 < 13.0); (e_65205 = (e_65205 + 1.0))) {
if (((less(({ const Value t150875 = T6_65199; ({ const Value t150876[] = {Value(5.0), Value(e_65205)}; invoke(t150875, NM(61), SITE(91319), t150876, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_65197, NM(501), SITE(91320)), NM(489), SITE(91321)), Value(0.1), 0)) && less(get(get(K2_65197, NM(207), SITE(91322)), NM(630), SITE(91323)), Value((-3.0)), 1))) {
(void)({ const Value t150877 = P15_65201; ({ const Value t150878[] = {Value(((-23.0) + (e_65205 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150879 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150879, Jmod(e_65205, 4.0)); }), Value(false)}; invoke(t150877, NM(476), SITE(91324), t150878, uint32_t(6)); }); });
}
} }
(void)({ const Value t150880 = P15_65201; ({ const Value t150881[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_65201, NM(190), SITE(91325)), Value(0.8)}; invoke(t150880, NM(210), SITE(91326), t150881, uint32_t(3)); }); });
(void)({ const Value t150882[] = {K2_65197, P15_65201, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1168, undefined, t150882, uint32_t(5)); });
return undefined;
}
// function 46780
Value w10131(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65947 = c.fn->held_()[0];  Value K2_65948 = c[0]; Value i_65949 = c[1]; Value T6_65950 = c[2]; 
if ((!truthy(({ const Value t152783[] = {K2_65948}; call(G.dug_1431, undefined, t152783, uint32_t(1)); })) || less(({ const Value t152784[] = {K2_65948, i_65949}; call(G.inPit_1430, undefined, t152784, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152785 = G.sights3_1378; const Value t152786 = element(t152785, k_65947); ({ const Value t152787[] = {K2_65948, i_65949, T6_65950}; call(t152786, t152785, t152787, uint32_t(3)); }); });
} else {
if (less(({ const Value t152788[] = {K2_65948, i_65949}; call(G.inPit_1430, undefined, t152788, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152789 = G.sights3_1378; ({ Arr* t152790 = array(2); t152790->push(K2_65948); spread(t152790, ({ const Value t152791[] = {K2_65948, i_65949, T6_65950, Value((520.0 + (90.0 * num(({ const Value t152792 = T6_65950; ({ const Value t152793[] = {Value(40.0)}; invoke(t152792, NM(61), SITE(92488), t152793, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152791, uint32_t(4)); })); const Value t152790r = invoke(t152789, NM(2941), SITE(92489), t152790->a, uint32_t(t152790->n)); keep(t152790); t152790r; }); });
}
}
return undefined;
}
// blossom 46788
Value w10133(const Call& c) { (void)c;     Value e_65952 = c[0]; 
return Value(less(get(e_65952, NM(1479), SITE(92490)), Value(0.3), 1));
}
// bikes 47411
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66093 = c[0]; Value q2_66094 = c[1]; Value T6_66095 = c[2]; 
Value P15_66096 = f477(K2_66093, T6_66095, undefined);
(void)({ const Value t153073 = P15_66096; ({ const Value t153074[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_66096, NM(190), SITE(92679)), Value(1.2)}; invoke(t153073, NM(210), SITE(92680), t153074, uint32_t(3)); }); });
{ double e_66097 = 0.0;
for (; (e_66097 < 7.0); (e_66097 = (e_66097 + 1.0))) {
{
double a2_66098 = ((-3.6) + (e_66097 * 1.2));
(void)({ const Value t153076 = P15_66096; ({ const Value t153077[] = {Value((a2_66098 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t153076, NM(349), SITE(92681), t153077, uint32_t(4)); }); });
(void)({ const Value t153078 = P15_66096; ({ const Value t153079[] = {Value((a2_66098 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t153078, NM(349), SITE(92682), t153079, uint32_t(4)); }); });
(void)({ const Value t153080 = P15_66096; ({ const Value t153081[] = {listed({listed({listed({Value((a2_66098 - 0.3)), Value(0.34)}), listed({Value(a2_66098), Value(0.8)}), listed({Value((a2_66098 + 0.45)), Value(0.8)}), listed({Value((a2_66098 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_66098), Value(0.8)}), listed({Value((a2_66098 + 0.2)), Value(0.34)}), listed({Value((a2_66098 + 0.45)), Value(0.8)})})}), ({ Value t153082 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t153082, Jmod(e_66097, 3.0)); }), Value(1.2)}; invoke(t153080, NM(210), SITE(92683), t153081, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153085 = ({ const Value t153083[] = {K2_66093}; call(G.out_1443, undefined, t153083, uint32_t(1)); }); !truthy(t153085) ? t153085 : ({ const Value t153084[] = {K2_66093}; call(G.warm3_1444, undefined, t153084, uint32_t(1)); }); }))) {
{
Value g_66099 = ({ const Value t153086[] = {K2_66093, Value(60.0), Value(4.2), Value((num(({ const Value t153087 = T6_66095; ({ const Value t153088[] = {Value(1.0)}; invoke(t153087, NM(61), SITE(92684), t153088, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153086, uint32_t(4)); });
(void)({ const Value t153089[] = {K2_66093, q2_66094, ({ Value t153090 = get(q2_66094, NM(103), SITE(92685)); add(t153090, get(g_66099, NM(7), SITE(92686))); }), get(g_66099, NM(370), SITE(92687)), get(g_66099, NM(474), SITE(92688)), Value(1.0)}; call(G.cyc_1446, undefined, t153089, uint32_t(6)); });
(void)({ const Value t153091[] = {K2_66093, q2_66094, Value(({ Value t153093 = ({ Value t153092 = get(q2_66094, NM(103), SITE(92689)); add(t153092, get(g_66099, NM(7), SITE(92690))); }); (num(t153093) - (num(get(g_66099, NM(370), SITE(92691))) * 3.0)); })), get(g_66099, NM(370), SITE(92692)), get(g_66099, NM(474), SITE(92693)), Value(2.0)}; call(G.cyc_1446, undefined, t153091, uint32_t(6)); });
}
}
return undefined;
}
// beergarden 47500
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66142 = c[0]; Value q2_66143 = c[1]; Value T6_66144 = c[2]; 
Value P15_66145 = f477(K2_66142, T6_66144, undefined);
(void)({ const Value t153198 = P15_66145; ({ const Value t153199[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t153198, NM(574), SITE(92762), t153199, uint32_t(5)); }); });
(void)({ const Value t153200 = P15_66145; ({ const Value t153201[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t153200, NM(574), SITE(92763), t153201, uint32_t(5)); }); });
{ double e_66146 = 0.0;
for (; (e_66146 < 4.0); (e_66146 = (e_66146 + 1.0))) {
(void)({ const Value t153203[] = {P15_66145, Value(((-6.6) + (e_66146 * 3.6))), Value(2.2)}; call(G.table_1449, undefined, t153203, uint32_t(3)); });
} }
if ((!truthy(({ const Value t153204[] = {K2_66142}; call(G.warm3_1444, undefined, t153204, uint32_t(1)); })) || less(get(get(K2_66142, NM(501), SITE(92764)), NM(489), SITE(92765)), Value(0.2), 1))) {
return undefined;
}
for (Walk t153205(listed({Value((-3.6)), Value(3.6)})); t153205.next();) { Value a2_66147 = t153205.now();
(void)({ const Value t153206[] = {P15_66145, a2_66147, Value(2.9), Value(1.7), ({ Value t153207 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t153207, (less(a2_66147, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1448, undefined, t153206, uint32_t(5)); });
}
if (less(get(get(K2_66142, NM(207), SITE(92766)), NM(630), SITE(92767)), Value((-9.0)), 1)) {
{
{ double e_66149 = 0.0;
for (; (e_66149 < 8.0); (e_66149 = (e_66149 + 1.0))) {
if (less(({ const Value t153209 = T6_66144; ({ const Value t153210[] = {Value((e_66149 + 3.0))}; invoke(t153209, NM(61), SITE(92768), t153210, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t153211[] = {K2_66142, q2_66143, Value(((-7.0) + (e_66149 * 1.85))), made(SHAPE(1588), {TX(1320), Value((truthy(double(i32(e_66149) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_66149, 3.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; })), Value(((e_66149 == 4.0) ? 2.0 : 0.0)), TX(11760)}), Value(e_66149)}; call(G.one5_1445, undefined, t153211, uint32_t(5)); });
}
} }
Value g_66148 = ({ const Value t153212[] = {K2_66142, Value(6.0), Value(0.9), ({ const Value t153213 = T6_66144; ({ const Value t153214[] = {Value(1.0)}; invoke(t153213, NM(61), SITE(92769), t153214, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t153212, uint32_t(4)); });
(void)({ const Value t153215 = K2_66142; ({ const Value t153216[] = {({ Value t153217 = get(q2_66143, NM(103), SITE(92770)); add(t153217, get(g_66148, NM(7), SITE(92771))); }), get(q2_66143, NM(493), SITE(92772)), made(SHAPE(1589), {TX(814), TX(11761), TX(522), TX(1074), Value((num(get(g_66148, NM(474), SITE(92773))) * 4.4)), get(g_66148, NM(370), SITE(92774))})}; invoke(t153215, NM(505), SITE(92775), t153216, uint32_t(3)); }); });
{ double e_66150 = 0.0;
for (; (e_66150 < 4.0); (e_66150 = (e_66150 + 1.0))) {
(void)({ const Value t153219 = P15_66145; ({ const Value t153220[] = {Value(((-6.0) + (e_66150 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t153219, NM(564), SITE(92776), t153220, uint32_t(6)); }); });
} }
}
}
{ double e_66151 = 0.0;
for (; (e_66151 <= 16.0); (e_66151 = (e_66151 + 1.0))) {
(void)({ const Value t153222 = P15_66145; ({ const Value t153223[] = {Value(((-8.0) + e_66151)), Value((3.7 + (0.5 * std::cos((e_66151 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t153222, NM(133), SITE(92777), t153223, uint32_t(6)); }); });
} }
return undefined;
}
// two5 49434
Value w10280(const Call& c) { (void)c;     Value o_66622 = c[0]; 
return Value((truthy(get(o_66622, NM(1514), SITE(93412))) ? (((equal(get(o_66622, NM(152), SITE(93405)), Value(12.0)) || equal(get(o_66622, NM(152), SITE(93406)), Value(13.0))) || equal(get(o_66622, NM(152), SITE(93407)), Value(14.0))) || equal(get(o_66622, NM(152), SITE(93408)), Value(20.0))) : ((equal(get(o_66622, NM(152), SITE(93409)), TX(259)) || equal(get(o_66622, NM(152), SITE(93410)), TX(1614))) || equal(get(o_66622, NM(152), SITE(93411)), TX(2164)))));
}
// honk 50662
Value w10364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66826 = c[0]; Value how_66827 = c[1]; Value why_66828 = c[2]; 
Value c2_66829 = ({ const Value t154715[] = {o_66826}; call(G.classOf_1615, undefined, t154715, uint32_t(1)); });
if (truthy(({ const Value t154716 = G.SILENT_1614; ({ const Value t154717[] = {get(o_66826, NM(152), SITE(93628))}; invoke(t154716, NM(84), SITE(93629), t154717, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_66830 = ({ const Value t154721 = ({ Value t154719; t154719 = ({ const Value t154720 = get(get(self, NM(1257), SITE(93630)), NM(1670), SITE(93631)); if (t154720.none()) goto L154718; element(t154720, c2_66829); }); L154718: t154719; }); truthy(t154721) ? t154721 : element(G.SETS_1612, c2_66829); });
Value name_66831 = element(own9_66830, ({ Value t154722 = get(o_66826, NM(80), SITE(93632)); Jmod(num(t154722), num(lengthOf(own9_66830, SITE(93633)))); }));
if (({ Value t154723 = name_66831; equal(t154723, get(self, NM(1290), SITE(93634))); })) {
(void)(name_66831 = element(own9_66830, ({ Value t154724 = add(get(o_66826, NM(80), SITE(93635)), Value(1.0)); Jmod(num(t154724), num(lengthOf(own9_66830, SITE(93636)))); })));
}
if (({ Value t154725 = name_66831; equal(t154725, get(self, NM(1290), SITE(93637))); })) {
return Value(false);
}
if (truthy(({ const Value t154729 = ({ const bool t154728 = (equal(c2_66829, TX(766)) && equal(how_66827, Value(G.LONG2_1620))); !t154728 ? Value(t154728) : ({ const Value t154726 = own9_66830; ({ const Value t154727[] = {TX(11811)}; invoke(t154726, NM(443), SITE(93638), t154727, uint32_t(1)); }); }); }); !truthy(t154729) ? t154729 : Value(!equal(get(self, NM(1290), SITE(93639)), TX(11811))); }))) {
(void)(name_66831 = TX(11811));
}
(void)({ const Value t154730 = name_66831; set(self, NM(1290), t154730, SITE(93640)); t154730; });
(void)({ Value t154733 = get(self, NM(1973), SITE(93642)); ({ const Value t154732 = add(({ const Value t154731 = element(get(self, NM(1973), SITE(93641)), why_66828); truthy(t154731) ? t154731 : Value(0.0); }), Value(1.0)); put(t154733, why_66828, t154732); t154732; }); });
(void)({ const Value t154734 = get(self, NM(790), SITE(93643)); ({ const Value t154735[] = {made(SHAPE(1612), {TX(751), ({ Value t154736 = G.number_1610; element(t154736, name_66831); }), name_66831, how_66827, Value(({ Value t154737 = get(o_66826, NM(103), SITE(93644)); (num(t154737) - num(get(get(self, NM(790), SITE(93645)), NM(103), SITE(93646)))); })), ({ const Value t154738 = self; ({ const Value t154739[] = {o_66826}; invoke(t154738, NM(271), SITE(93647), t154739, uint32_t(1)); }); }), Value(({ Value t154740 = get(o_66826, NM(296), SITE(93648)); (num(t154740) * num(get(o_66826, NM(370), SITE(93649)))); })), why_66828}), Value(true)}; invoke(t154734, NM(2), SITE(93650), t154735, uint32_t(2)); }); });
return Value(true);
}
// rest 51608
Value w10439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67159 = c[0]; Value t_67160 = c[1]; 
Value T6_67161 = get(self, NM(790), SITE(94603)); Value S44_67162 = get(self, NM(2979), SITE(94604)); Value M7_67163 = get(self, NM(855), SITE(94605)); Value here3_67165 = ({ const Value t155654[] = {get(T6_67161, NM(117), SITE(94606))}; construct(global(NM(306), SITE(94607)), t155654, uint32_t(1)); }); Value drop4_67166 = Value(function(w10441, "drop4", 1, {M7_67163, t_67160, self}, 2));
for (Walk t155655(({ const Value t155656 = M7_67163; invoke(t155656, NM(112), SITE(94608), nullptr, uint32_t(0)); })); t155655.next();) { Value o_67170 = t155655.now();
if (truthy(({ const Value t155663 = ({ const Value t155662 = ({ const bool t155659 = !truthy(({ const Value t155657 = here3_67165; ({ const Value t155658[] = {o_67170}; invoke(t155657, NM(84), SITE(94609), t155658, uint32_t(1)); }); })); t155659 ? Value(t155659) : get(o_67170, NM(780), SITE(94610)); }); truthy(t155662) ? t155662 : ({ const Value t155660 = S44_67162; ({ const Value t155661[] = {o_67170}; invoke(t155660, NM(84), SITE(94611), t155661, uint32_t(1)); }); }); }); truthy(t155663) ? t155663 : Value((f10440(o_67170, T6_67161) > 470.0)); }))) {
(void)({ const Value t155664[] = {o_67170}; call(drop4_67166, undefined, t155664, uint32_t(1)); });
}
}
Value wait_67167 = ({ const Value t155667 = ({ const Value t155665 = get(T6_67161, NM(117), SITE(94612)); ({ const Value t155666[] = {Value(function(w10442, "", 1, {S44_67162, M7_67163, T6_67161}, 2))}; invoke(t155665, NM(70), SITE(94613), t155666, uint32_t(1)); }); }); ({ const Value t155668[] = {Value(function(w10443, "", 2, {T6_67161}, 2))}; invoke(t155667, NM(78), SITE(94614), t155668, uint32_t(1)); }); });
(void)({ const Value t155671 = ({ const Value t155669 = get(self, NM(12), SITE(94615)); ({ const Value t155670[] = {Value(function(w10444, "", 1, {out10_67159, t_67160, self}, 2))}; invoke(t155669, NM(70), SITE(94616), t155670, uint32_t(1)); }); }); set(self, NM(12), t155671, SITE(94617)); t155671; });
for (Walk t155672(wait_67167); t155672.next();) { Value o_67175 = t155672.now();
{
if (!truthy(lengthOf(get(self, NM(735), SITE(94618)), SITE(94619)))) {
{
Value far8_67176 = null;
for (Walk t155673(({ const Value t155674 = M7_67163; invoke(t155674, NM(112), SITE(94620), nullptr, uint32_t(0)); })); t155673.next();) { Value q2_67177 = t155673.now();
if ((!truthy(far8_67176) || ({ double t155675 = f10440(q2_67177, T6_67161); (t155675 > f10440(far8_67176, T6_67161)); }))) {
(void)(far8_67176 = q2_67177);
}
}
if (truthy(({ const Value t155677 = far8_67176; !truthy(t155677) ? t155677 : Value(({ double t155676 = f10440(far8_67176, T6_67161); (t155676 > (f10440(o_67175, T6_67161) + 40.0)); })); }))) {
(void)({ const Value t155678[] = {far8_67176}; call(drop4_67166, undefined, t155678, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t155679 = M7_67163; ({ const Value t155680[] = {o_67175, ({ const Value t155681 = get(self, NM(735), SITE(94621)); invoke(t155681, NM(224), SITE(94622), nullptr, uint32_t(0)); })}; invoke(t155679, NM(76), SITE(94623), t155680, uint32_t(2)); }); });
}
}
for (Walk t155682(M7_67163); t155682.next();) { const Value t155683 = listOf(t155682.now()); Value o_67178 = element(t155683, 0.0); Value id_67179 = element(t155683, 1.0);
{
double full_67180 = ({ Value t155684 = get(o_67178, NM(835), SITE(94624)); (num(t155684) / Jmax(5.0, num(get(o_67178, NM(296), SITE(94625))))); }); Value pull2_67181 = ({ Value t155687 = ({ const Value t155685 = get(o_67178, NM(60), SITE(94626)); truthy(t155685) ? t155685 : Value(0.0); }); add(t155687, Value((full_67180 * Jpow(({ Value t155686 = get(o_67178, NM(296), SITE(94627)); (num(t155686) / num(get(o_67178, NM(13), SITE(94628)))); }), 3.0)))); });
(void)({ const Value t155688 = out10_67159; ({ const Value t155689[] = {made(SHAPE(1628), {id_67179, ({ const Value t155690[] = {o_67178}; call(G.rush_1617, undefined, t155690, uint32_t(1)); }), Value(({ Value t155691 = get(o_67178, NM(103), SITE(94629)); (num(t155691) - num(get(T6_67161, NM(103), SITE(94630)))); })), ({ const Value t155692 = get(T6_67161, NM(1450), SITE(94631)); ({ const Value t155693[] = {o_67178}; invoke(t155692, NM(271), SITE(94632), t155693, uint32_t(1)); }); }), Value(({ Value t155694 = get(o_67178, NM(296), SITE(94633)); (num(t155694) * num(get(o_67178, NM(370), SITE(94634)))); })), ({ const Value t155695[] = {Value((num(pull2_67181) / full_67180)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155695, uint32_t(3)); })})}; invoke(t155688, NM(2), SITE(94635), t155689, uint32_t(1)); }); });
}
}
return undefined;
}
// rate 52431
Value w10510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67533 = c[0]; 
return Value(({ double t156629 = ({ double t156627 = (1.25 * num(get(self, NM(183), SITE(95685)))); (t156627 * (truthy(get(o_67533, NM(834), SITE(95686))) ? 0.78 : 1.0)); }); Jmin(t156629, num(({ const Value t156628[] = {o_67533}; call(G.slide_1707, undefined, t156628, uint32_t(1)); }))); }));
}
// band 53080
Value w10573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67909 = c[0]; 
Value w_67910 = ({ const Value t157473 = self; ({ const Value t157474[] = {o_67909}; invoke(t157473, NM(1121), SITE(96469), t157474, uint32_t(1)); }); });
return (truthy(({ const Value t157478 = w_67910; !truthy(t157478) ? t157478 : Value(less(element(w_67910, 0.0), Value(4.0), 0)); })) ? ({ Obj* t157475 = object(4); t157475->put(NM(806), get(self, NM(790), SITE(96470))); copyInto(t157475, ({ const Value t157476 = self; ({ const Value t157477[] = {element(w_67910, 0.0), element(w_67910, 1.0)}; invoke(t157476, NM(1270), SITE(96471), t157477, uint32_t(2)); }); })); t157475->put(NM(1241), element(w_67910, 0.0)); t157475->put(NM(1242), element(w_67910, 1.0)); Value{t157475}; }) : null);
}
// times 56073
Value w10754(const Call& c) { (void)c;     Value c2_69044 = c[0]; Value k_69045 = c[1]; 
return listed({Value((num(element(c2_69044, 0.0)) * num(k_69045))), Value((num(element(c2_69044, 1.0)) * num(k_69045))), Value((num(element(c2_69044, 2.0)) * num(k_69045)))});
}
// function 56091
Value w10760(const Call& c) { (void)c;     Value a2_69055 = c[0]; Value c2_69056 = c[1]; 
return Value(double(i32(num(({ double t161326 = (num(a2_69055) * 31.0); add(Value(t161326), ({ const Value t161324 = c2_69056; ({ const Value t161325[] = {Value(0.0)}; invoke(t161324, NM(513), SITE(100878), t161325, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 56309
Value w10819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69172 = num(c.fn->held_()[0]); const Value someLane_69186 = c.fn->held_()[1]; const Value on14_69198 = c.fn->held_()[2]; const Value area6_69178 = c.fn->held_()[3]; const Value w_69170 = c.fn->held_()[4]; const bool fresh5_69193 = truthy(c.fn->held_()[5]); const Value D11_69195 = c.fn->held_()[6]; const Value free4_69180 = c.fn->held_()[7]; const Value N8_69173 = c.fn->held_()[8]; const Value out10_69169 = c.fn->held_()[9];  Value h4_69313 = c[0]; 
double l_69314 = (16.0 + (55.0 * num(({ const Value t161807[] = {Value(0.0)}; call(h4_69313, undefined, t161807, uint32_t(1)); })))); double X_69315 = (S03_69172 + (({ Value t161809 = ({ const Value t161808[] = {Value(1.0)}; call(h4_69313, undefined, t161808, uint32_t(1)); }); (num(t161809) * G.CELL6_1813); }) * 0.5)); double c2_69316 = f10807(Value(X_69315), ({ const Value t161810[] = {Value(2.0)}; call(h4_69313, undefined, t161810, uint32_t(1)); }), w_69170); double o_69317 = (c2_69316 + ((num(({ const Value t161811[] = {Value(3.0)}; call(h4_69313, undefined, t161811, uint32_t(1)); })) - 0.5) * 1.9)); double u_69318 = (0.28 + (0.18 * num(({ const Value t161812[] = {Value(4.0)}; call(h4_69313, undefined, t161812, uint32_t(1)); })))); Value f3_69319 = f10813(Value((num(({ const Value t161813[] = {Value(5.0)}; call(h4_69313, undefined, t161813, uint32_t(1)); })) * 0.8)), fresh5_69193, D11_69195);
if ((!truthy(f10814(Value(X_69315), Value((X_69315 + l_69314)), free4_69180, N8_69173)) || equal(({ const Value t161814 = self; ({ const Value t161815[] = {Value(X_69315), Value(1.0), Value(0.0)}; invoke(t161814, NM(776), SITE(101129), t161815, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69320 = add(Value(2.0), ({ const Value t161816[] = {Value((l_69314 / 10.0))}; call(G.floor_1820, undefined, t161816, uint32_t(1)); })); Value up6_69321 = Value(array()); Value back6_69322 = Value(array());
{ double i_69323 = 0.0;
for (; less(Value(i_69323), n3_69320, 2); (i_69323 = (i_69323 + 1.0))) {
{
double s2_69324 = (X_69315 + ((l_69314 * i_69323) / num(n3_69320)));
(void)({ const Value t161818 = up6_69321; ({ const Value t161819[] = {listed({Value(s2_69324), Value((o_69317 - u_69318))})}; invoke(t161818, NM(2), SITE(101130), t161819, uint32_t(1)); }); });
(void)({ const Value t161820 = back6_69322; ({ const Value t161821[] = {listed({Value(s2_69324), Value((o_69317 + u_69318))})}; invoke(t161820, NM(1185), SITE(101131), t161821, uint32_t(1)); }); });
}
} }
(void)({ Value t161823 = ({ Arr* t161822 = array(2); spread(t161822, up6_69321); spread(t161822, back6_69322); Value{t161822}; }); f10797(t161823, f3_69319, made(SHAPE(1688), {Value(0.7), Value(l_69314)}), out10_69169); });
return undefined;
}
// skids 56402
Value w10832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69402 = c[0]; Value S03_69403 = c[1]; Value K2_69404 = c[2]; Value throwN_69405 = c[3]; Value on14_69406 = c[4]; Value line10_69407 = c[5]; Value someLane_69408 = c[6]; 
(void)({ const Value t161967[] = {get(K2_69404, NM(3120), SITE(101152)), Value(10.0), Value(function(w10833, "", 1, {S03_69403, someLane_69408, on14_69406, line10_69407, self}, 2))}; call(throwN_69405, undefined, t161967, uint32_t(3)); });
return undefined;
}
// dab 56435
Value w10835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69438 = c[0]; Value o_69439 = c[1]; Value r4_69440 = c[2]; Value long4_69441 = c[3]; Value id_69442 = c[4]; 
Value c2_69443 = Value(array()); Value p_69444 = Value(array()); double n3_69445 = 7.0;
{ double i_69446 = 0.0;
for (; (i_69446 < n3_69445); (i_69446 = (i_69446 + 1.0))) {
{
double a2_69447 = ((({ double t162028 = i_69446; (t162028 + (0.3 * num(({ const Value t162026 = self; ({ const Value t162027[] = {Value(204.0), id_69442, Value(i_69446)}; invoke(t162026, NM(140), SITE(101167), t162027, uint32_t(3)); }); })))); }) / n3_69445) * 6.283); double q2_69448 = (num(r4_69440) * (0.74 + (0.42 * num(({ const Value t162029 = self; ({ const Value t162030[] = {Value(205.0), id_69442, Value(i_69446)}; invoke(t162029, NM(140), SITE(101168), t162030, uint32_t(3)); }); })))));
(void)({ const Value t162031 = c2_69443; ({ const Value t162032[] = {listed({add(X_69438, Value(((std::cos(a2_69447) * q2_69448) * num(long4_69441)))), add(o_69439, Value((num(({ const Value t162033[] = {Value(a2_69447)}; call(G.sin2_1825, undefined, t162033, uint32_t(1)); })) * q2_69448)))})}; invoke(t162031, NM(2), SITE(101169), t162032, uint32_t(1)); }); });
}
} }
{ Box* i_69449 = box(Value(0.0));
for (bool t162034 = false;; t162034 = true) { if (t162034) { i_69449 = box(i_69449->v); (i_69449->v = Value((num(i_69449->v) + 1.0)));
 } if (!less(i_69449->v, Value(n3_69445), 0)) break;
{
Value a2_69450 = element(c2_69443, i_69449->v); Value b_69451 = element(c2_69443, Jmod(num(add(i_69449->v, Value(1.0))), n3_69445));
for (Walk t162035(listed({Value(0.2), Value(0.5), Value(0.8)})); t162035.next();) { Value u_69452 = t162035.now();
(void)({ const Value t162036 = p_69444; ({ const Value t162037[] = {(equal(u_69452, Value(0.5)) ? ({ const Value t162038 = a2_69450; ({ const Value t162039[] = {Value(function(w10836, "", 2, {b_69451, c2_69443, Value(reinterpret_cast<uint64_t>(i_69449), 0), Value(n3_69445)}, 2))}; invoke(t162038, NM(16), SITE(101170), t162039, uint32_t(1)); }); }) : ({ const Value t162040 = a2_69450; ({ const Value t162041[] = {Value(function(w10837, "", 2, {b_69451, u_69452, c2_69443, Value(reinterpret_cast<uint64_t>(i_69449), 0), Value(n3_69445)}, 2))}; invoke(t162040, NM(16), SITE(101171), t162041, uint32_t(1)); }); }))}; invoke(t162036, NM(2), SITE(101172), t162037, uint32_t(1)); }); });
}
}
} }
return p_69444;
}
// spot 61632
Value w11186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70487 = c[0]; 
Value p_70488 = get(self, NM(124), SITE(102253)); Value l_70489 = ({ const Value t164017 = ({ const Value t164015 = get(p_70488, NM(1082), SITE(102254)); ({ const Value t164016[] = {Value(function(w11187, "", 1, {}, 2))}; invoke(t164015, NM(70), SITE(102255), t164016, uint32_t(1)); }); }); ({ const Value t164018[] = {Value(function(w11188, "", 1, {}, 2))}; invoke(t164017, NM(16), SITE(102256), t164018, uint32_t(1)); }); });
if (truthy(get(p_70488, NM(703), SITE(102257)))) {
{ Value x_70493 = add(element(get(p_70488, NM(703), SITE(102258)), 0.0), Value(0.3));
for (; ({ Value t164020 = x_70493; less(t164020, element(get(p_70488, NM(703), SITE(102259)), 1.0), 0); }); (void)(x_70493 = add(x_70493, Value(0.9)))) {
(void)({ const Value t164021 = l_70489; ({ const Value t164022[] = {made(SHAPE(275), {x_70493, get(G.IN_2068, NM(149), SITE(102260)), TX(596)}), made(SHAPE(275), {x_70493, get(G.IN_2068, NM(158), SITE(102261)), TX(596)})}; invoke(t164021, NM(2), SITE(102262), t164022, uint32_t(2)); }); });
} }
}
Value f3_70490 = ({ const Value t164023 = l_70489; ({ const Value t164024[] = {Value(function(w11189, "", 1, {self}, 2))}; invoke(t164023, NM(70), SITE(102263), t164024, uint32_t(1)); }); });
return ({ const Value t164025 = S44_70487; ({ const Value t164026[] = {(truthy(lengthOf(f3_70490, SITE(102264))) ? f3_70490 : l_70489)}; invoke(t164025, NM(1132), SITE(102265), t164026, uint32_t(1)); }); });
}
// function 62361
Value w11228(const Call& c) { (void)c;     Value __70723 = c[0]; Value e_70724 = c[1]; 
double x_70725 = ((-7.6) + (num(e_70724) * 0.53)); double y_70726 = (2.5 + (Jmod((num(e_70724) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70725), Value(y_70726)}), listed({Value((x_70725 + 0.1)), Value((y_70726 + 0.45))})});
}
// at19 62603
Value f11246(double u_70832, double w_70833, Value x_70821, double s2_70825, double l_70827, double f3_70826, Value h4_70822, double up6_70828, double d_70829) { 
return listed({add(add(x_70821, Value(0.28)), Value((((s2_70825 * l_70827) * u_70832) * (1.0 - ((0.18 * u_70832) * f3_70826))))), Value(((num(add(h4_70822, Value((up6_70828 * u_70832)))) - ((d_70829 * u_70832) * u_70832)) - w_70833))});
}
// function 63001
Value w11267(const Call& c) { (void)c;     Value y_70913 = c[0]; 
return listed({listed({Value((-5.2)), y_70913}), listed({Value((-1.8)), y_70913})});
}
// function 63315
Value w11307(const Call& c) { (void)c;   const double gone2_71083 = num(c.fn->held_()[0]);  Value e_71084 = c[0]; 
return Value(less(get(e_71084, NM(81), SITE(103850)), Value((gone2_71083 - 0.4)), 1));
}
// function 70729
Value w11660(const Call& c) { (void)c;     Value v_72189 = c[0]; 
return ({ const Value t170910 = ({ const Value t170908 = Value(Jround((num(v_72189) * 0.62))); ({ const Value t170909[] = {Value(16.0)}; invoke(t170908, NM(1197), SITE(107617), t170909, uint32_t(1)); }); }); ({ const Value t170911[] = {Value(2.0), TX(10)}; invoke(t170910, NM(1198), SITE(107618), t170911, uint32_t(2)); }); });
}
// poly 70757
Value w11665(const Call& c) { (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value line10_72195 = c.fn->held_()[3]; const Value x_72192 = c.fn->held_()[4]; const Value m3_72194 = c.fn->held_()[5]; const Value d_72197 = c.fn->held_()[6]; const Value y_72193 = c.fn->held_()[7];  Value p_72208 = c[0]; Value col_72209 = c[1]; Value t170924 = c[2]; if (t170924.undef()) t170924 = Value(true); Value ink2_72210 = t170924; 
(void)({ const Value t170925 = c2_72196; invoke(t170925, NM(119), SITE(107628), nullptr, uint32_t(0)); });
(void)({ const Value t170926 = p_72208; ({ const Value t170927[] = {Value(function(w11666, "", 2, {c2_72196, X_72198, Y_72199, x_72192, m3_72194, d_72197, y_72193}, 2))}; invoke(t170926, NM(21), SITE(107629), t170927, uint32_t(1)); }); });
(void)({ const Value t170928 = c2_72196; invoke(t170928, NM(277), SITE(107630), nullptr, uint32_t(0)); });
if (truthy(col_72209)) {
{
(void)({ const Value t170929 = col_72209; set(c2_72196, NM(27), t170929, SITE(107631)); t170929; });
(void)({ const Value t170930 = c2_72196; invoke(t170930, NM(204), SITE(107632), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72210)) {
{
(void)({ const Value t170931 = line10_72195; set(c2_72196, NM(289), t170931, SITE(107633)); t170931; });
(void)({ const double t170932 = 0.8; set(c2_72196, NM(290), Value(t170932), SITE(107634)); t170932; });
(void)({ const Value t170933 = c2_72196; invoke(t170933, NM(291), SITE(107635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 70782
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value m3_72194 = c.fn->held_()[3]; const Value x_72192 = c.fn->held_()[4]; const Value d_72197 = c.fn->held_()[5]; const Value y_72193 = c.fn->held_()[6];  Value p_72219 = c[0]; Value col_72220 = c[1]; Value t170947 = c[2]; if (t170947.undef()) t170947 = Value(0.03); Value w_72221 = t170947; 
(void)({ const Value t170948 = c2_72196; invoke(t170948, NM(119), SITE(107643), nullptr, uint32_t(0)); });
(void)({ const Value t170949 = p_72219; ({ const Value t170950[] = {Value(function(w11669, "", 2, {c2_72196, X_72198, Y_72199, x_72192, m3_72194, d_72197, y_72193}, 2))}; invoke(t170949, NM(21), SITE(107644), t170950, uint32_t(1)); }); });
(void)({ const Value t170951 = col_72220; set(c2_72196, NM(289), t170951, SITE(107645)); t170951; });
(void)({ const Value t170953 = ({ const Value t170952[] = {Value(1.0), Value((num(w_72221) * num(m3_72194)))}; call(G.max9_2201, undefined, t170952, uint32_t(2)); }); set(c2_72196, NM(290), t170953, SITE(107646)); t170953; });
(void)({ const Value t170954 = TX(225); set(c2_72196, NM(325), t170954, SITE(107647)); t170954; });
(void)({ const Value t170955 = c2_72196; invoke(t170955, NM(291), SITE(107648), nullptr, uint32_t(0)); });
return undefined;
}
// box 70936
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72434 = c[0]; Value a2_72435 = c[1]; Value x_72436 = c[2]; Value y_72437 = c[3]; Value m3_72438 = c[4]; Value t_72439 = c[5]; Value line10_72440 = c[6]; 
return ({ const Value t171212 = ({ const Value t171211[] = {K2_72434, a2_72435, x_72436, y_72437, m3_72438, line10_72440}; call(G.pen2_2224, undefined, t171211, uint32_t(6)); }); ({ const Value t171213[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t171214[] = {TX(885)}; call(t_72439, undefined, t171214, uint32_t(1)); })}; invoke(t171212, NM(476), SITE(107755), t171213, uint32_t(5)); }); });
}
// guitarcase 70943
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72463 = c[0]; Value a2_72464 = c[1]; Value x_72465 = c[2]; Value y_72466 = c[3]; Value m3_72467 = c[4]; Value t_72468 = c[5]; Value line10_72469 = c[6]; 
Value P15_72470 = ({ const Value t171230[] = {K2_72463, a2_72464, x_72465, y_72466, m3_72467, line10_72469}; call(G.pen2_2224, undefined, t171230, uint32_t(6)); });
(void)({ const Value t171231 = P15_72470; ({ const Value t171232[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t171233[] = {TX(514)}; call(t_72468, undefined, t171233, uint32_t(1)); })}; invoke(t171231, NM(581), SITE(107762), t171232, uint32_t(2)); }); });
if (truthy(get(a2_72464, NM(3145), SITE(107763)))) {
{ double i_72471 = 0.0;
for (; ({ double t171236 = i_72471; less(Value(t171236), ({ const Value t171235[] = {Value(5.0), get(a2_72464, NM(3145), SITE(107764))}; call(G.min9_2200, undefined, t171235, uint32_t(2)); }), 0); }); (i_72471 = (i_72471 + 1.0))) {
(void)({ const Value t171237 = P15_72470; ({ const Value t171238[] = {Value(((-0.3) + (i_72471 * 0.14))), Value(0.13), Value(0.025), ({ const Value t171239[] = {TX(778)}; call(t_72468, undefined, t171239, uint32_t(1)); }), Value(false)}; invoke(t171237, NM(349), SITE(107765), t171238, uint32_t(5)); }); });
} }
}
return undefined;
}
// jet 71583
Value w11751(const Call& c) { (void)c;     Value c2_72837 = c[0]; Value x_72838 = c[1]; Value y_72839 = c[2]; Value m3_72840 = c[3]; Value d_72841 = c[4]; Value o_72842 = c[5]; 
double k_72843 = Jmax(num(m3_72840), 0.55);
(void)({ const Value t172202 = c2_72837; invoke(t172202, NM(35), SITE(108435), nullptr, uint32_t(0)); });
(void)({ const Value t172203 = c2_72837; ({ const Value t172204[] = {x_72838, y_72839}; invoke(t172203, NM(187), SITE(108436), t172204, uint32_t(2)); }); });
(void)({ const Value t172205 = c2_72837; ({ const Value t172206[] = {Value((num(d_72841) * k_72843)), Value(k_72843)}; invoke(t172205, NM(188), SITE(108437), t172206, uint32_t(2)); }); });
(void)({ const Value t172209 = ({ const Value t172207 = o_72842; ({ const Value t172208[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t172207, NM(178), SITE(108438), t172208, uint32_t(1)); }); }); set(c2_72837, NM(27), t172209, SITE(108439)); t172209; });
(void)({ const Value t172210 = c2_72837; invoke(t172210, NM(119), SITE(108440), nullptr, uint32_t(0)); });
(void)({ const Value t172211 = c2_72837; ({ const Value t172212[] = {Value(8.0), Value(0.0)}; invoke(t172211, NM(326), SITE(108441), t172212, uint32_t(2)); }); });
(void)({ const Value t172213 = c2_72837; ({ const Value t172214[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t172213, NM(327), SITE(108442), t172214, uint32_t(4)); }); });
(void)({ const Value t172215 = c2_72837; ({ const Value t172216[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t172215, NM(327), SITE(108443), t172216, uint32_t(4)); }); });
(void)({ const Value t172217 = c2_72837; ({ const Value t172218[] = {Value((-3.6)), Value((-0.8))}; invoke(t172217, NM(276), SITE(108444), t172218, uint32_t(2)); }); });
(void)({ const Value t172219 = c2_72837; ({ const Value t172220[] = {Value((-5.9)), Value((-3.1))}; invoke(t172219, NM(276), SITE(108445), t172220, uint32_t(2)); }); });
(void)({ const Value t172221 = c2_72837; ({ const Value t172222[] = {Value((-7.2)), Value((-3.1))}; invoke(t172221, NM(276), SITE(108446), t172222, uint32_t(2)); }); });
(void)({ const Value t172223 = c2_72837; ({ const Value t172224[] = {Value((-6.6)), Value((-0.6))}; invoke(t172223, NM(276), SITE(108447), t172224, uint32_t(2)); }); });
(void)({ const Value t172225 = c2_72837; ({ const Value t172226[] = {Value((-7.4)), Value((-0.5))}; invoke(t172225, NM(276), SITE(108448), t172226, uint32_t(2)); }); });
(void)({ const Value t172227 = c2_72837; ({ const Value t172228[] = {Value((-7.4)), Value(0.4)}; invoke(t172227, NM(276), SITE(108449), t172228, uint32_t(2)); }); });
(void)({ const Value t172229 = c2_72837; ({ const Value t172230[] = {Value((-1.0)), Value(0.9)}; invoke(t172229, NM(276), SITE(108450), t172230, uint32_t(2)); }); });
(void)({ const Value t172231 = c2_72837; ({ const Value t172232[] = {Value(2.6), Value(0.85)}; invoke(t172231, NM(276), SITE(108451), t172232, uint32_t(2)); }); });
(void)({ const Value t172233 = c2_72837; ({ const Value t172234[] = {Value(3.1), Value(0.4)}; invoke(t172233, NM(276), SITE(108452), t172234, uint32_t(2)); }); });
(void)({ const Value t172235 = c2_72837; invoke(t172235, NM(277), SITE(108453), nullptr, uint32_t(0)); });
(void)({ const Value t172236 = c2_72837; invoke(t172236, NM(204), SITE(108454), nullptr, uint32_t(0)); });
(void)({ const Value t172239 = ({ const Value t172237 = o_72842; ({ const Value t172238[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t172237, NM(178), SITE(108455), t172238, uint32_t(1)); }); }); set(c2_72837, NM(27), t172239, SITE(108456)); t172239; });
(void)({ const Value t172240 = c2_72837; invoke(t172240, NM(119), SITE(108457), nullptr, uint32_t(0)); });
(void)({ const Value t172241 = c2_72837; ({ const Value t172242[] = {Value(4.5), Value((-0.68))}; invoke(t172241, NM(326), SITE(108458), t172242, uint32_t(2)); }); });
(void)({ const Value t172243 = c2_72837; ({ const Value t172244[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t172243, NM(327), SITE(108459), t172244, uint32_t(4)); }); });
(void)({ const Value t172245 = c2_72837; invoke(t172245, NM(277), SITE(108460), nullptr, uint32_t(0)); });
(void)({ const Value t172246 = c2_72837; invoke(t172246, NM(204), SITE(108461), nullptr, uint32_t(0)); });
(void)({ const Value t172247 = c2_72837; invoke(t172247, NM(119), SITE(108462), nullptr, uint32_t(0)); });
(void)({ const Value t172248 = c2_72837; ({ const Value t172249[] = {Value(1.4), Value(0.1)}; invoke(t172248, NM(326), SITE(108463), t172249, uint32_t(2)); }); });
(void)({ const Value t172250 = c2_72837; ({ const Value t172251[] = {Value((-3.6)), Value(0.28)}; invoke(t172250, NM(276), SITE(108464), t172251, uint32_t(2)); }); });
(void)({ const Value t172252 = c2_72837; ({ const Value t172253[] = {Value((-3.8)), Value(0.1)}; invoke(t172252, NM(276), SITE(108465), t172253, uint32_t(2)); }); });
(void)({ const Value t172254 = c2_72837; invoke(t172254, NM(277), SITE(108466), nullptr, uint32_t(0)); });
(void)({ const Value t172255 = c2_72837; invoke(t172255, NM(204), SITE(108467), nullptr, uint32_t(0)); });
(void)({ const Value t172256 = c2_72837; invoke(t172256, NM(40), SITE(108468), nullptr, uint32_t(0)); });
return undefined;
}
// net 71632
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72849 = c[0]; Value x12_72850 = c[1]; Value y02_72851 = c[2]; Value y12_72852 = c[3]; Value g_72853 = c[4]; Value sd_72854 = c[5]; 
Value t_72855 = TX(2);
{ double j_72856 = 0.0; Value y_72857 = y02_72851;
for (; less(y_72857, y12_72852, 0); (void)(y_72857 = ({ Value t172264 = y_72857; add(t172264, Value((num(g_72853) * 0.86))); })), (j_72856 = (j_72856 + 1.0))) {
{ double i_72858 = 0.0; Value x_72859 = add(x02_72849, Value(((double(i32(j_72856) & i32(1.0)) * num(g_72853)) / 2.0)));
for (; less(x_72859, x12_72850, 0); (void)(x_72859 = add(x_72859, g_72853)), (i_72858 = (i_72858 + 1.0))) {
{
Value p_72860 = TX(2);
{ double e_72861 = 0.0;
for (; (e_72861 < 6.0); (e_72861 = (e_72861 + 1.0))) {
{
double a2_72862 = ((({ double t172268 = e_72861; (t172268 * G.TAU22_2234); }) / 6.0) + 0.5); double r4_72863 = (num(g_72853) * (0.41 + (0.12 * num(({ const Value t172269[] = {sd_72854, Value(i_72858), Value(j_72856), Value(e_72861)}; call(G.hash_268, undefined, t172269, uint32_t(4)); })))));
(void)(p_72860 = ({ Value t172279 = p_72860; add(t172279, ({ Value t172278 = add(({ Value t172275 = (truthy(e_72861) ? TX(473) : TX(89)); add(t172275, ({ const Value t172273 = ({ Value t172272 = add(x_72859, Value((std::cos(a2_72862) * r4_72863))); add(t172272, Value(({ double t172271 = (num(g_72853) * 0.12); (t172271 * (num(({ const Value t172270[] = {sd_72854, Value(i_72858), Value(j_72856)}; call(G.hash_268, undefined, t172270, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t172274[] = {Value(3.0)}; invoke(t172273, NM(437), SITE(108475), t172274, uint32_t(1)); }); })); }), TX(67)); add(t172278, ({ const Value t172276 = add(y_72857, Value((std::sin(a2_72862) * r4_72863))); ({ const Value t172277[] = {Value(3.0)}; invoke(t172276, NM(437), SITE(108476), t172277, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_72855 = ({ Value t172280 = t_72855; add(t172280, add(p_72860, TX(4007))); }));
}
} }
} }
return t_72855;
}
// FIRES 72777
Value w11806(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2434;
}
// dog 72796
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2467;
}
// perlin 72844
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73049 = c[0]; Value seed2_73050 = c[1]; 
Value g_73051 = ({ const Value t172650[] = {Value(((num(P15_73049) * num(P15_73049)) * 2.0))}; construct(global(NM(205), SITE(108860)), t172650, uint32_t(1)); });
{ double i_73052 = 0.0;
for (; ({ double t172652 = i_73052; (t172652 < (num(P15_73049) * num(P15_73049))); }); (i_73052 = (i_73052 + 1.0))) {
{
double a2_73053 = ({ double t172654 = G.TAU24_2266; (t172654 * num(({ const Value t172653[] = {seed2_73050, P15_73049, Value(i_73052)}; call(G.hash_268, undefined, t172653, uint32_t(3)); }))); });
(void)({ const double t172655 = std::cos(a2_73053); put(g_73051, Value((i_73052 * 2.0)), Value(t172655)); t172655; });
(void)({ const double t172656 = std::sin(a2_73053); put(g_73051, Value(((i_73052 * 2.0) + 1.0)), Value(t172656)); t172656; });
}
} }
return Value(function(w11866, "", 2, {P15_73049, g_73051}, 2));
}
// function 72864
Value w11869(const Call& c) { (void)c;   const Value P15_73068 = c.fn->held_()[0]; const Value g_73070 = c.fn->held_()[1];  Value x_73072 = c[0]; Value y_73073 = c[1]; 
(void)(x_73072 = Value((num(x_73072) * num(P15_73068))));
(void)(y_73073 = Value((num(y_73073) * num(P15_73068))));
double i_73074 = std::floor(num(x_73072)); double j_73075 = std::floor(num(y_73073));
double m3_73076 = 9.0;
{ double b_73077 = (-1.0);
for (; (b_73077 < 2.0); (b_73077 = (b_73077 + 1.0))) {
{ double a2_73078 = (-1.0);
for (; (a2_73078 < 2.0); (a2_73078 = (a2_73078 + 1.0))) {
{
double o_73079 = (({ double t172670 = (Jmod(num(add(Value((j_73075 + b_73077)), P15_73068)), num(P15_73068)) * num(P15_73068)); (t172670 + Jmod(num(add(Value((i_73074 + a2_73078)), P15_73068)), num(P15_73068))); }) * 2.0); double dx_73080 = ({ Value t172672 = ({ double t172671 = (i_73074 + a2_73078); add(Value(t172671), element(g_73070, o_73079)); }); (num(t172672) - num(x_73072)); }); double dy_73081 = ({ Value t172674 = ({ double t172673 = (j_73075 + b_73077); add(Value(t172673), element(g_73070, (o_73079 + 1.0))); }); (num(t172674) - num(y_73073)); }); double d_73082 = ((dx_73080 * dx_73080) + (dy_73081 * dy_73081));
if ((d_73082 < m3_73076)) {
(void)(m3_73076 = d_73082);
}
}
} }
} }
return Value(m3_73076);
}
// rad 73506
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73656 = c[0]; Value ph_73657 = c[1]; Value r4_73658 = c[2]; 
Value a2_73659 = ({ const Value t173468[] = {Value((-0.3)), Value(0.3)}; call(r4_73658, undefined, t173468, uint32_t(2)); }); double ca_73660 = std::cos(num(a2_73659)); double sa_73661 = std::sin(num(a2_73659)); Value k_73662 = ({ const Value t173469[] = {Value(1.6), Value(2.4)}; call(r4_73658, undefined, t173469, uint32_t(2)); }); Value s0_73663 = ({ const Value t173470[] = {s2_73656, Value(7.0)}; call(G.hash_268, undefined, t173470, uint32_t(2)); }); Value s1_73664 = ({ const Value t173471[] = {s2_73656, Value(8.0)}; call(G.hash_268, undefined, t173471, uint32_t(2)); }); double feather2_73665 = ({ Value t173473 = ({ const Value t173472[] = {Value(0.6), Value(1.3)}; call(r4_73658, undefined, t173472, uint32_t(2)); }); (num(t173473) * (less(call(r4_73658, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11927, "", 3, {s0_73663, s1_73664, Value(sa_73661), Value(ca_73660), k_73662, s2_73656, ph_73657, Value(feather2_73665)}, 2));
}
// function 76970
Value w12139(const Call& c) { (void)c;     Value v_74786 = c[0]; 
return Value((num(v_74786) / 100.0));
}
// mix7 77692
Value w12184(const Call& c) { (void)c;     Value a2_75545 = c[0]; Value b_75546 = c[1]; Value u_75547 = c[2]; 
return add(a2_75545, Value(((num(b_75546) - num(a2_75545)) * num(u_75547))));
}
// pizza 78280
Value w12246(const Call& c) { (void)c;     Value p_75791 = c[0]; Value t178929 = c[1]; if (t178929.undef()) t178929 = Value(object()); Value s2_75792 = t178929; 
(void)({ const Value t178930 = p_75791; ({ const Value t178931[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12129)}; invoke(t178930, NM(61), SITE(113490), t178931, uint32_t(5)); }); });
if (truthy(get(s2_75792, NM(137), SITE(113491)))) {
{
(void)({ const Value t178932 = p_75791; ({ const Value t178933[] = {Value(0.33), Value(0.036), Value(function(w12247, "", 1, {}, 2)), Value(1.92)}; invoke(t178932, NM(664), SITE(113492), t178933, uint32_t(4)); }); });
Value n3_75793 = ({ const Value t178934 = get(s2_75792, NM(12), SITE(113493)); !t178934.none() ? t178934 : Value(3.0); });
{ double i_75795 = 0.0;
for (; less(Value(i_75795), n3_75793, 0); (i_75795 = (i_75795 + 1.0))) {
{
(void)({ const Value t178936 = p_75791; ({ const Value t178937[] = {listed({listed({Value((0.03 + (i_75795 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75795 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75795 * 0.09))), Value(0.055)})}), TX(12130)}; invoke(t178936, NM(124), SITE(113494), t178937, uint32_t(2)); }); });
(void)({ const Value t178938 = p_75791; ({ const Value t178939[] = {Value((0.075 + (i_75795 * 0.09))), Value(0.046), Value(0.007), TX(12131), Value(0.0)}; invoke(t178938, NM(171), SITE(113495), t178939, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t178940 = p_75791; ({ const Value t178941[] = {TX(12132), Value(0.165), Value(0.008), Value(0.026), TX(3995)}; invoke(t178940, NM(174), SITE(113496), t178941, uint32_t(5)); }); });
}
return undefined;
}
// function 79085
Value w12360(const Call& c) { (void)c;     Value l_76148 = c[0]; 
return ({ const Value t179793 = ({ const Value t179791 = l_76148; ({ const Value t179792[] = {Value(function(w12361, "", 1, {}, 2))}; invoke(t179791, NM(70), SITE(113946), t179792, uint32_t(1)); }); }); ({ const Value t179794[] = {Value(function(w12362, "", 1, {}, 2))}; invoke(t179793, NM(16), SITE(113947), t179794, uint32_t(1)); }); });
}
// lerp3 80931
Value w12443(const Call& c) { (void)c;     Value a2_76628 = c[0]; Value b_76629 = c[1]; Value t_76630 = c[2]; 
return listed({({ Value t180645 = element(a2_76628, 0.0); add(t180645, Value((({ Value t180644 = element(b_76629, 0.0); (num(t180644) - num(element(a2_76628, 0.0))); }) * num(t_76630)))); }), ({ Value t180647 = element(a2_76628, 1.0); add(t180647, Value((({ Value t180646 = element(b_76629, 1.0); (num(t180646) - num(element(a2_76628, 1.0))); }) * num(t_76630)))); }), ({ Value t180649 = element(a2_76628, 2.0); add(t180649, Value((({ Value t180648 = element(b_76629, 2.0); (num(t180648) - num(element(a2_76628, 2.0))); }) * num(t_76630)))); })});
}
// dodges 82102
Value w12547(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t181879 = G.fine__2698; !equal(t181879, ({ 0.0; undefined; })); })) {
return G.fine__2698;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2698 = Value(true));
}
{ try {
Value e_77215 = ({ const Value t181881 = global(NM(5), SITE(115274)); ({ const Value t181882[] = {TX(19)}; invoke(t181881, NM(41), SITE(115275), t181882, uint32_t(1)); }); });
(void)({ const double t181884 = ({ const double t181883 = 512.0; set(e_77215, NM(42), Value(t181883), SITE(115276)); t181883; }); set(e_77215, NM(29), Value(t181884), SITE(115277)); t181884; });
Value x_77216 = ({ const Value t181885 = e_77215; ({ const Value t181886[] = {TX(20)}; invoke(t181885, NM(43), SITE(115278), t181886, uint32_t(1)); }); }); Value g_77217 = ({ const Value t181887 = x_77216; ({ const Value t181888[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t181887, NM(301), SITE(115279), t181888, uint32_t(4)); }); });
(void)({ const Value t181889 = g_77217; ({ const Value t181890[] = {Value(0.0), TX(313)}; invoke(t181889, NM(45), SITE(115280), t181890, uint32_t(2)); }); });
(void)({ const Value t181891 = g_77217; ({ const Value t181892[] = {Value(0.5), TX(313)}; invoke(t181891, NM(45), SITE(115281), t181892, uint32_t(2)); }); });
(void)({ const Value t181893 = g_77217; ({ const Value t181894[] = {Value(0.5), TX(15)}; invoke(t181893, NM(45), SITE(115282), t181894, uint32_t(2)); }); });
(void)({ const Value t181895 = g_77217; ({ const Value t181896[] = {Value(1.0), TX(15)}; invoke(t181895, NM(45), SITE(115283), t181896, uint32_t(2)); }); });
(void)({ const Value t181897 = TX(12332); set(x_77216, NM(27), t181897, SITE(115284)); t181897; });
(void)({ const Value t181898 = x_77216; ({ const Value t181899[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181898, NM(46), SITE(115285), t181899, uint32_t(4)); }); });
(void)({ const Value t181900 = TX(2066); set(x_77216, NM(517), t181900, SITE(115286)); t181900; });
(void)({ const Value t181901 = g_77217; set(x_77216, NM(27), t181901, SITE(115287)); t181901; });
(void)({ const Value t181902 = x_77216; ({ const Value t181903[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181902, NM(46), SITE(115288), t181903, uint32_t(4)); }); });
Value a2_77218 = element(get(({ const Value t181904 = x_77216; ({ const Value t181905[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181904, NM(242), SITE(115289), t181905, uint32_t(4)); }); }), NM(235), SITE(115290)), 0.0); Value b_77219 = element(get(({ const Value t181906 = x_77216; ({ const Value t181907[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181906, NM(242), SITE(115291), t181907, uint32_t(4)); }); }), NM(235), SITE(115292)), 0.0);
(void)(G.fine__2698 = Value(((std::fabs((num(a2_77218) - 120.0)) < 5.0) && (std::fabs((num(b_77219) - 60.0)) < 3.0))));
(void)({ const double t181909 = ({ const double t181908 = 0.0; set(e_77215, NM(42), Value(t181908), SITE(115293)); t181908; }); set(e_77215, NM(29), Value(t181909), SITE(115294)); t181909; });
}
 catch (Thrown& t181880) { (void)t181880; 
(void)(G.fine__2698 = Value(false));
} }
return G.fine__2698;
}
// function 87636
Value w12600(const Call& c) { (void)c;     Value __77671 = c[0]; Value e_77672 = c[1]; 
return listed({Value(((-134.0) + (num(e_77672) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77672)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// mat5 88316
Value f12685(Value q2_78102, Value a2_78103, Value css12_78097, Value mixc18_78098, Value K2_78095, Value z_78096, Value L5_78099, double dark5_78100) { if (missing(a2_78103)) a2_78103 = Value(1.0); 
return ({ const Value t184192[] = {({ const Value t184193[] = {({ const Value t184194 = K2_78095; ({ const Value t184195[] = {z_78096, ({ const Value t184196 = L5_78099; ({ const Value t184197[] = {q2_78102}; invoke(t184196, NM(193), SITE(116661), t184197, uint32_t(1)); }); })}; invoke(t184194, NM(372), SITE(116662), t184195, uint32_t(2)); }); }), get(L5_78099, NM(104), SITE(116663)), Value(dark5_78100)}; call(mixc18_78098, undefined, t184193, uint32_t(3)); }), a2_78103}; call(css12_78097, undefined, t184192, uint32_t(2)); });
}
Value w12685(const Call& c) { (void)c; const Value css12_78097 = c.fn->held_()[0]; const Value mixc18_78098 = c.fn->held_()[1]; const Value K2_78095 = c.fn->held_()[2]; const Value z_78096 = c.fn->held_()[3]; const Value L5_78099 = c.fn->held_()[4]; const double dark5_78100 = num(c.fn->held_()[5]); return Value(f12685(c[0], c[1], css12_78097, mixc18_78098, K2_78095, z_78096, L5_78099, dark5_78100)); }
// up6 88419
Value f12707(double i_78208, Value Y_78140, Value D11_78191, Box* e_78203, double R6_78193) { 
return ({ Value t184412 = element(Y_78140, i_78208); add(t184412, Value((({ Value t184411 = element(D11_78191, i_78208); (num(t184411) * num(e_78203->v)); }) / R6_78193))); });
}
// engadin 88516
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78226 = c[0]; Value x_78227 = c[1]; Value y_78228 = c[2]; Value m3_78229 = c[3]; Value o_78230 = c[4]; 
Value r4_78231 = Value(function(w12713, "r4", 1, {o_78230}, 2)); Value P15_78232 = f477(K2_78226, made(SHAPE(88), {x_78227, y_78228, m3_78229, ({ const Value t184448[] = {K2_78226}; call(G.near_1192, undefined, t184448, uint32_t(1)); }), get(K2_78226, NM(190), SITE(116835)), r4_78231}), undefined); Value w_78233 = get(o_78230, NM(4), SITE(116836)); double H7_78234 = (8.6 + (2.4 * num(f12713(Value(1.0), o_78230)))); Value wall6_78235 = ({ Value t184449 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t184449, double(i32((num(f12713(Value(2.0), o_78230)) * 4.0)) | i32(0.0))); }); Value dark5_78236 = ({ const Value t184450 = wall6_78235; ({ const Value t184451[] = {Value(function(w12714, "", 1, {}, 2))}; invoke(t184450, NM(16), SITE(116837), t184451, uint32_t(1)); }); }); double rise_78237 = (num(w_78233) * 0.2);
(void)({ const Value t184452 = P15_78232; ({ const Value t184453[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78234)}), listed({Value((num(w_78233) / 2.0)), Value((H7_78234 + rise_78237))}), listed({w_78233, Value(H7_78234)}), listed({w_78233, Value((-0.3))})}), wall6_78235}; invoke(t184452, NM(562), SITE(116838), t184453, uint32_t(2)); }); });
if (less(m3_78229, Value(3.0), 1)) {
{
Value l_78243 = Value(array());
for (Walk t184454(listed({Value(0.35), Value((num(w_78233) - 1.25))})); t184454.next();) { Value a3_78244 = t184454.now();
{ double e_78245 = 0.0;
for (; (e_78245 < ((H7_78234 / 0.9) - 1.0)); (e_78245 = (e_78245 + 1.0))) {
{
(void)({ const Value t184456 = l_78243; ({ const Value t184457[] = {listed({listed({a3_78244, Value((0.3 + (e_78245 * 0.9)))}), listed({add(a3_78244, Value(0.9)), Value((0.3 + (e_78245 * 0.9)))}), listed({add(a3_78244, Value(0.9)), Value((1.2 + (e_78245 * 0.9)))}), listed({a3_78244, Value((1.2 + (e_78245 * 0.9)))}), listed({a3_78244, Value((0.3 + (e_78245 * 0.9)))})}), listed({listed({a3_78244, Value((0.3 + (e_78245 * 0.9)))}), listed({add(a3_78244, Value(0.9)), Value((1.2 + (e_78245 * 0.9)))})})}; invoke(t184456, NM(2), SITE(116839), t184457, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t184458 = P15_78232; ({ const Value t184459[] = {l_78243, dark5_78236, Value(0.8)}; invoke(t184458, NM(210), SITE(116840), t184459, uint32_t(3)); }); });
(void)({ const Value t184460 = P15_78232; ({ const Value t184461[] = {listed({({ const Value t184462 = global(NM(122), SITE(116841)); ({ const Value t184463[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12715, "", 2, {w_78233, Value(H7_78234)}, 2))}; invoke(t184462, NM(123), SITE(116842), t184463, uint32_t(2)); }); })}), dark5_78236, Value(0.9)}; invoke(t184460, NM(210), SITE(116843), t184461, uint32_t(3)); }); });
(void)({ const Value t184464 = P15_78232; ({ const Value t184465[] = {Value((num(w_78233) / 2.0)), Value((H7_78234 + (rise_78237 * 0.3))), Value(0.75), null}; invoke(t184464, NM(349), SITE(116844), t184465, uint32_t(4)); }); });
(void)({ const Value t184466 = P15_78232; ({ const Value t184467[] = {({ const Value t184468 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t184469[] = {Value(function(w12716, "", 1, {w_78233, Value(H7_78234), Value(rise_78237)}, 2))}; invoke(t184468, NM(16), SITE(116845), t184469, uint32_t(1)); }); }), dark5_78236, Value(0.8)}; invoke(t184466, NM(210), SITE(116846), t184467, uint32_t(3)); }); });
}
}
double nx_78238 = Jmax(3.0, Jround((num(w_78233) / 3.2))); double d_78239 = ((num(w_78233) - 3.0) / nx_78238);
{ double f3_78249 = 0.0;
for (; (f3_78249 < 3.0); (f3_78249 = (f3_78249 + 1.0))) {
{ double e_78250 = 0.0;
for (; (e_78250 < nx_78238); (e_78250 = (e_78250 + 1.0))) {
{
if (truthy(({ const bool t184474 = !truthy(f3_78249); !t184474 ? Value(t184474) : ({ const bool t184473 = (e_78250 == 1.0); t184473 ? Value(t184473) : ({ const bool t184472 = (e_78250 == (nx_78238 - 1.0)); !t184472 ? Value(t184472) : get(o_78230, NM(636), SITE(116847)); }); }); }))) {
continue;
}
double a3_78251 = (1.5 + (d_78239 * (e_78250 + 0.5))); double b_78252 = (1.1 + (f3_78249 * 2.75));
(void)({ const Value t184475 = P15_78232; ({ const Value t184476[] = {listed({listed({Value((a3_78251 - 0.85)), Value((b_78252 - 0.3))}), listed({Value((a3_78251 - 0.85)), Value((b_78252 + 1.35))}), listed({Value((a3_78251 + 0.85)), Value((b_78252 + 1.35))}), listed({Value((a3_78251 + 0.85)), Value((b_78252 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78229, Value(3.0), 1))}; invoke(t184475, NM(562), SITE(116848), t184476, uint32_t(3)); }); });
(void)({ const Value t184477 = P15_78232; ({ const Value t184478[] = {listed({listed({Value((a3_78251 - 0.85)), Value((b_78252 - 0.3))}), listed({Value((a3_78251 - 0.48)), Value(b_78252)}), listed({Value((a3_78251 - 0.48)), Value((b_78252 + 1.05))}), listed({Value((a3_78251 - 0.85)), Value((b_78252 + 1.35))})}), dark5_78236, Value(false)}; invoke(t184477, NM(562), SITE(116849), t184478, uint32_t(3)); }); });
(void)({ const Value t184479 = P15_78232; ({ const Value t184480[] = {Value((a3_78251 - 0.48)), Value(b_78252), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t184482 = ({ Value t184481 = get(o_78230, NM(492), SITE(116850)); add(t184481, Value((f3_78249 * 9.0))); }); add(t184482, Value(e_78250)); })}; invoke(t184479, NM(569), SITE(116851), t184480, uint32_t(9)); }); });
if (truthy(({ const Value t184486 = ({ const Value t184484 = ({ const double t184483 = f3_78249; !truthy(t184483) ? Value(t184483) : Value(less(get(K2_78226, NM(613), SITE(116852)), Value(0.3), 0)); }); !truthy(t184484) ? t184484 : Value(less(get(get(K2_78226, NM(207), SITE(116853)), NM(576), SITE(116854)), Value(0.1), 1)); }); !truthy(t184486) ? t184486 : Value(less(f12713(Value(({ double t184485 = (20.0 + e_78250); (t184485 + (f3_78249 * 9.0)); })), o_78230), Value(0.5), 0)); }))) {
(void)({ const Value t184487 = P15_78232; ({ const Value t184488[] = {Value((a3_78251 - 0.6)), Value((b_78252 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t184487, NM(476), SITE(116855), t184488, uint32_t(6)); }); });
}
}
} }
} }
double a2_78240 = (1.5 + (d_78239 * 1.5));
(void)({ const Value t184489 = P15_78232; ({ const Value t184490[] = {listed({listed({Value((a2_78240 - 1.3)), Value(0.0)}), listed({Value((a2_78240 - 1.3)), Value(2.1)}), listed({Value((a2_78240 - 0.8)), Value(2.9)}), listed({Value(a2_78240), Value(3.2)}), listed({Value((a2_78240 + 0.8)), Value(2.9)}), listed({Value((a2_78240 + 1.3)), Value(2.1)}), listed({Value((a2_78240 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t184489, NM(562), SITE(116856), t184490, uint32_t(2)); }); });
(void)({ const Value t184491 = P15_78232; ({ const Value t184492[] = {listed({listed({listed({Value(a2_78240), Value(0.0)}), listed({Value(a2_78240), Value(3.2)})})}), get(P15_78232, NM(190), SITE(116857)), Value(0.9)}; invoke(t184491, NM(210), SITE(116858), t184492, uint32_t(3)); }); });
(void)({ const Value t184493 = P15_78232; ({ const Value t184494[] = {listed({listed({Value((-1.0)), Value((H7_78234 - (1.0 * 0.4)))}), listed({Value((num(w_78233) / 2.0)), Value(((H7_78234 + rise_78237) + 0.1))}), listed({add(w_78233, Value(1.0)), Value((H7_78234 - 0.4))}), listed({add(w_78233, Value(1.0)), Value(H7_78234)}), listed({Value((num(w_78233) / 2.0)), Value(((H7_78234 + rise_78237) + 0.6))}), listed({Value((-1.0)), Value(H7_78234)})}), ({ const Value t184495 = P15_78232; ({ const Value t184496[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184495, NM(565), SITE(116859), t184496, uint32_t(1)); }); })}; invoke(t184493, NM(562), SITE(116860), t184494, uint32_t(2)); }); });
if (less(f12713(Value(5.0), o_78230), Value(0.7), 0)) {
(void)({ const Value t184497 = P15_78232; ({ const Value t184498[] = {Value((num(w_78233) * 0.68)), Value((H7_78234 + (rise_78237 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184497, NM(476), SITE(116861), t184498, uint32_t(5)); }); });
}
if (truthy(get(o_78230, NM(636), SITE(116862)))) {
(void)({ const Value t184499[] = {K2_78226, P15_78232, ({ Value t184500 = get(get(G.DIALECT_1412, NM(1530), SITE(116863)), NM(3286), SITE(116864)); element(t184500, Jmod((Jmod(num(get(o_78230, NM(653), SITE(116865))), 7.0) + 7.0), 7.0)); }), w_78233, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2777, undefined, t184499, uint32_t(6)); });
}
return undefined;
}
// species 88763
Value w12738(const Call& c) { (void)c;     Value r4_78309 = c[0]; 
return (less(r4_78309, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78309, Value(0.8), 0) ? listed({TX(1979), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// Y 89831
double f12845(Value b_78734, Value y_78726, Value m3_78727) { 
return (num(y_78726) - (num(b_78734) * num(m3_78727)));
}
Value w12845(const Call& c) { (void)c; const Value y_78726 = c.fn->held_()[0]; const Value m3_78727 = c.fn->held_()[1]; return Value(f12845(c[0], y_78726, m3_78727)); }
// function 90532
Value w12900(const Call& c) { (void)c;     Value b_79008 = c[0]; 
return listed({listed({Value((-9.7)), b_79008}), listed({Value(9.7), b_79008})});
}
// cutColor 91578
Value w12995(const Call& c) { (void)c;     Value col_79618 = c[0]; 
Value q2_79619 = ({ const Value t188015 = col_79618; ({ const Value t188016[] = {regex(TX(12602), "g")}; invoke(t188015, NM(309), SITE(119073), t188016, uint32_t(1)); }); });
return ({ const Value t188019 = q2_79619; !truthy(t188019) ? t188019 : Value((({ double t188018 = ({ double t188017 = num(element(q2_79619, 0.0)); (t188017 + num(element(q2_79619, 1.0))); }); (t188018 + num(element(q2_79619, 2.0))); }) > 330.0)); });
}
// flat5 91686
Value w13017(const Call& c) { (void)c;     Value r4_79706 = c[0]; Value rough_79707 = c[1]; 
return Value(function(w13018, "", 5, {rough_79707, r4_79706}, 2));
}
// function 92328
Value w13064(const Call& c) { (void)c;   const Value town2_79910 = c.fn->held_()[0];  Value K2_79911 = c[0]; Value l_79912 = c[1]; Value T6_79913 = c[2]; 
for (Walk t188517(l_79912); t188517.next();) { Value p_79914 = t188517.now();
(void)({ const Value t188518 = K2_79911; ({ const Value t188519[] = {glue({TX(12609), get(T6_79913, NM(493), SITE(119311)), TX(115), get(T6_79913, NM(127), SITE(119312)), TX(115), get(p_79914, NM(495), SITE(119313))}), get(p_79914, NM(7), SITE(119314)), get(p_79914, NM(8), SITE(119315)), get(T6_79913, NM(302), SITE(119316)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13065, "", 2, {p_79914, T6_79913, town2_79910}, 2)), Value(function(w13067, "", 1, {p_79914, T6_79913}, 2))}; invoke(t188518, NM(400), SITE(119317), t188519, uint32_t(7)); }); });
}
return undefined;
}
// function 94254
Value w13206(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80552 = c.fn->held_()[0]; const Value T6_80554 = c.fn->held_()[1]; const Value i_80553 = c.fn->held_()[2];   
Value P15_80555 = ({ const Value t189953[] = {K2_80552, T6_80554}; call(G.kit3_2990, undefined, t189953, uint32_t(2)); });
(void)({ const Value t189954 = P15_80555; ({ const Value t189955[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t189954, NM(562), SITE(120176), t189955, uint32_t(2)); }); });
(void)({ const Value t189956 = P15_80555; ({ const Value t189957[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t189958 = P15_80555; ({ const Value t189959[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t189958, NM(565), SITE(120177), t189959, uint32_t(1)); }); })}; invoke(t189956, NM(562), SITE(120178), t189957, uint32_t(2)); }); });
(void)({ const Value t189960 = P15_80555; ({ const Value t189961[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t189962 = K2_80552; ({ const Value t189963[] = {({ const Value t189964 = K2_80552; ({ const Value t189965[] = {({ const Value t189966 = get(K2_80552, NM(207), SITE(120179)); ({ const Value t189967[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t189966, NM(193), SITE(120180), t189967, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t189968 = get(K2_80552, NM(207), SITE(120181)); ({ const Value t189969[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t189968, NM(220), SITE(120182), t189969, uint32_t(4)); }); }))))}; invoke(t189964, NM(556), SITE(120183), t189965, uint32_t(3)); }); })}; invoke(t189962, NM(555), SITE(120184), t189963, uint32_t(1)); }); })}; invoke(t189960, NM(562), SITE(120185), t189961, uint32_t(2)); }); });
(void)({ const Value t189970 = P15_80555; ({ const Value t189971[] = {({ const Value t189972 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t189973[] = {Value(function(w13207, "", 1, {}, 2))}; invoke(t189972, NM(16), SITE(120186), t189973, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t189970, NM(210), SITE(120187), t189971, uint32_t(3)); }); });
(void)({ const Value t189974 = P15_80555; ({ const Value t189975[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t189974, NM(562), SITE(120188), t189975, uint32_t(2)); }); });
(void)({ const Value t189976 = P15_80555; ({ const Value t189977[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t189976, NM(210), SITE(120189), t189977, uint32_t(3)); }); });
(void)({ const Value t189978 = P15_80555; ({ const Value t189979[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80553, NM(492), SITE(120190))}; invoke(t189978, NM(569), SITE(120191), t189979, uint32_t(9)); }); });
for (Walk t189980(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t189980.next();) { Value a2_80557 = t189980.now();
(void)({ const Value t189981[] = {P15_80555, a2_80557, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80557)) & i32(15.0)))}; call(G.palm2_2715, undefined, t189981, uint32_t(5)); });
}
return undefined;
}
// fire 95190
Value w13306(const Call& c) { (void)c;     Value K2_81160 = c[0]; Value P15_81161 = c[1]; Value a2_81162 = c[2]; Value b_81163 = c[3]; Value t191605 = c[4]; if (t191605.undef()) t191605 = Value(1.0); Value k_81164 = t191605; 
(void)({ const Value t191606 = P15_81161; ({ const Value t191607[] = {listed({listed({listed({Value((num(a2_81162) - (0.5 * num(k_81164)))), b_81163}), listed({add(a2_81162, Value((0.5 * num(k_81164)))), add(b_81163, Value((0.2 * num(k_81164))))})}), listed({listed({add(a2_81162, Value((0.5 * num(k_81164)))), b_81163}), listed({Value((num(a2_81162) - (0.5 * num(k_81164)))), add(b_81163, Value((0.2 * num(k_81164))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191606, NM(210), SITE(121202), t191607, uint32_t(3)); }); });
if (less(get(get(K2_81160, NM(501), SITE(121203)), NM(489), SITE(121204)), Value(0.4), 1)) {
return undefined;
}
double f3_81165 = (num(get(K2_81160, NM(502), SITE(121205))) * 7.0);
(void)({ const Value t191608 = P15_81161; ({ const Value t191609[] = {a2_81162, add(b_81163, Value(0.5)), Value((4.5 * num(k_81164))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_81160, NM(207), SITE(121206)), NM(65), SITE(121207)))))) * (1.0 + (0.1 * std::sin(f3_81165)))))}; invoke(t191608, NM(572), SITE(121208), t191609, uint32_t(5)); }); });
(void)({ const Value t191610 = P15_81161; ({ const Value t191611[] = {listed({listed({Value((num(a2_81162) - (0.36 * num(k_81164)))), add(b_81163, Value(0.1))}), listed({Value((num(a2_81162) - (0.18 * num(k_81164)))), add(b_81163, Value(((0.7 + (0.1 * std::sin(f3_81165))) * num(k_81164))))}), listed({a2_81162, add(b_81163, Value(((0.45 + (0.1 * std::sin((f3_81165 * 1.3)))) * num(k_81164))))}), listed({add(a2_81162, Value((0.12 * num(k_81164)))), add(b_81163, Value(((0.95 + (0.14 * std::sin((f3_81165 * 0.8)))) * num(k_81164))))}), listed({add(a2_81162, Value((0.36 * num(k_81164)))), add(b_81163, Value(0.1))})}), ({ const Value t191612 = K2_81160; ({ const Value t191613[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191612, NM(555), SITE(121209), t191613, uint32_t(2)); }); }), Value(false)}; invoke(t191610, NM(562), SITE(121210), t191611, uint32_t(3)); }); });
(void)({ const Value t191614 = P15_81161; ({ const Value t191615[] = {a2_81162, add(b_81163, Value((1.1 * num(k_81164)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191614, NM(573), SITE(121211), t191615, uint32_t(7)); }); });
return undefined;
}
// r 95209
Value w13309(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_81174 = c.fn->held_()[0]; Box* e_81178 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_81179 = c[0]; 
return ({ const Value t191653[] = {get(q2_81174, NM(495), SITE(121232)), e_81178->v, add(k_81179, Value(40.0))}; call(G.hash_268, undefined, t191653, uint32_t(3)); });
}
// haultruck 95994
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81642 = c[0]; Value q2_81643 = c[1]; Value T6_81644 = c[2]; 
Value P15_81645 = f477(K2_81642, T6_81644, made(SHAPE(273), {Value((less(({ const Value t192800 = T6_81644; ({ const Value t192801[] = {Value(1.0)}; invoke(t192800, NM(61), SITE(121943), t192801, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192802 = T6_81644; ({ const Value t192803[] = {get(T6_81644, NM(7), SITE(121944)), get(T6_81644, NM(8), SITE(121945)), Value(7.0)}; invoke(t192802, NM(239), SITE(121946), t192803, uint32_t(3)); }); });
(void)f2945(P15_81645, Value(0.0), 0.0, 1.0, less(({ const Value t192804 = T6_81644; ({ const Value t192805[] = {Value(2.0)}; invoke(t192804, NM(61), SITE(121947), t192805, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t192806[] = {K2_81642}; call(G.out5_3013, undefined, t192806, uint32_t(1)); }))) {
{
(void)({ const Value t192807[] = {K2_81642, q2_81643, Value((8.4 * num(get(P15_81645, NM(370), SITE(121948))))), made(SHAPE(2000), {Value((-num(get(P15_81645, NM(370), SITE(121949))))), Value(4.0), TX(12946), TX(12947)})}; call(G.one7_3016, undefined, t192807, uint32_t(4)); });
if (less(({ const Value t192808 = T6_81644; ({ const Value t192809[] = {Value(3.0)}; invoke(t192808, NM(61), SITE(121950), t192809, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192810[] = {K2_81642, q2_81643, Value((9.4 * num(get(P15_81645, NM(370), SITE(121951))))), made(SHAPE(2002), {Value((-num(get(P15_81645, NM(370), SITE(121952))))), Value(4.0), TX(12859), TX(12948), TX(498)}), Value(1.0)}; call(G.one7_3016, undefined, t192810, uint32_t(5)); });
}
}
}
return undefined;
}
// farmstand 96151
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81751 = c[0]; Value q2_81752 = c[1]; Value T6_81753 = c[2]; 
Value P15_81754 = f477(K2_81751, T6_81753, undefined);
(void)({ const Value t193060 = P15_81754; ({ const Value t193061[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t193060, NM(210), SITE(122104), t193061, uint32_t(3)); }); });
(void)({ const Value t193062 = P15_81754; ({ const Value t193063[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t193062, NM(562), SITE(122105), t193063, uint32_t(2)); }); });
(void)({ const Value t193064[] = {P15_81754, Value((-2.2)), Value(4.4)}; call(G.table5_3024, undefined, t193064, uint32_t(3)); });
{ double e_81755 = 0.0;
for (; (e_81755 < 6.0); (e_81755 = (e_81755 + 1.0))) {
(void)({ const Value t193066 = P15_81754; ({ const Value t193067[] = {Value(((-1.9) + (e_81755 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t193066, NM(564), SITE(122106), t193067, uint32_t(6)); }); });
} }
{ double e_81756 = 0.0;
for (; (e_81756 < 6.0); (e_81756 = (e_81756 + 1.0))) {
(void)({ const Value t193069 = P15_81754; ({ const Value t193070[] = {Value((0.4 + (e_81756 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t193069, NM(476), SITE(122107), t193070, uint32_t(6)); }); });
} }
(void)({ const Value t193071 = P15_81754; ({ const Value t193072[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t193071, NM(564), SITE(122108), t193072, uint32_t(6)); }); });
(void)({ const Value t193073[] = {P15_81754, TX(12962), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3022, undefined, t193073, uint32_t(7)); });
if (truthy(({ const Value t193074[] = {K2_81751}; call(G.out5_3013, undefined, t193074, uint32_t(1)); }))) {
{
(void)({ const Value t193075[] = {K2_81751, q2_81752, Value((-3.2)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11779)})}; call(G.one7_3016, undefined, t193075, uint32_t(4)); });
(void)({ const Value t193076[] = {K2_81751, q2_81752, Value(2.9), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t193076, uint32_t(5)); });
}
}
return undefined;
}
// blowntire 96327
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81860 = c[0]; Value q2_81861 = c[1]; Value T6_81862 = c[2]; 
Value P15_81863 = f477(K2_81860, T6_81862, undefined);
(void)({ const Value t193382[] = {K2_81860, q2_81861, Value(0.0), TX(139), Value(4.6), ({ Value t193383 = G.PAINT2_3020; element(t193383, Jmod(std::fabs(num(get(q2_81861, NM(495), SITE(122315)))), 7.0)); })}; call(G.lying2_3021, undefined, t193382, uint32_t(6)); });
(void)({ const Value t193384 = P15_81863; ({ const Value t193385[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193384, NM(349), SITE(122316), t193385, uint32_t(4)); }); });
(void)({ const Value t193386 = P15_81863; ({ const Value t193387[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t193386, NM(210), SITE(122317), t193387, uint32_t(3)); }); });
(void)({ const Value t193388[] = {K2_81860, q2_81861, Value((-2.6)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3016, undefined, t193388, uint32_t(4)); });
(void)({ const Value t193389[] = {K2_81860, q2_81861, Value(5.2), made(SHAPE(56), {TX(498), Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t193389, uint32_t(5)); });
return undefined;
}
// leg3 96600
Value f13460(double s2_82045, Value P15_82035, Value K2_82032, Value i_82033, Value q2_82037) { Globals& G = *now_; 
Value o_82046 = ({ const Value t193864[] = {Value(8.0), Value(function(w13461, "", 1, {Value(s2_82045)}, 2))}; call(G.ring2_3041, undefined, t193864, uint32_t(2)); }); Value n3_82047 = ({ const Value t193865[] = {Value(8.0), Value(function(w13462, "", 1, {Value(s2_82045)}, 2))}; call(G.ring2_3041, undefined, t193865, uint32_t(2)); });
(void)({ const Value t193866 = P15_82035; ({ const Value t193867[] = {({ Arr* t193868 = array(2); spread(t193868, o_82046); spread(t193868, ({ const Value t193870 = ({ const Value t193869 = n3_82047; invoke(t193869, NM(74), SITE(122607), nullptr, uint32_t(0)); }); invoke(t193870, NM(59), SITE(122608), nullptr, uint32_t(0)); })); Value{t193868}; }), ({ const Value t193871 = K2_82032; ({ const Value t193872[] = {({ const Value t193873 = K2_82032; ({ const Value t193874[] = {({ const Value t193875 = K2_82032; ({ const Value t193876[] = {get(i_82033, NM(493), SITE(122609)), ({ const Value t193877 = get(K2_82032, NM(207), SITE(122610)); ({ const Value t193878[] = {q2_82037}; invoke(t193877, NM(193), SITE(122611), t193878, uint32_t(1)); }); })}; invoke(t193875, NM(372), SITE(122612), t193876, uint32_t(2)); }); }), get(get(K2_82032, NM(207), SITE(122613)), NM(104), SITE(122614)), Value(0.3)}; invoke(t193873, NM(556), SITE(122615), t193874, uint32_t(3)); }); }), Value(0.34)}; invoke(t193871, NM(555), SITE(122616), t193872, uint32_t(2)); }); }), Value(false)}; invoke(t193866, NM(562), SITE(122617), t193867, uint32_t(3)); }); });
(void)({ const Value t193879 = P15_82035; ({ const Value t193880[] = {o_82046, n3_82047, Value(9.0), q2_82037, Value(1.0)}; invoke(t193879, NM(571), SITE(122618), t193880, uint32_t(5)); }); });
return undefined;
}
// arc2 96679
Value f13470(double u_82099, double W9_82085, double vx_82087, double vy_82088) { Globals& G = *now_; 
return ({ const Value t194138[] = {Value(16.0), Value(function(w13471, "", 1, {Value(W9_82085), Value(u_82099), Value(vx_82087), Value(vy_82088)}, 2))}; call(G.ring2_3041, undefined, t194138, uint32_t(2)); });
}
// protea 97873
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82614 = c[0]; 
Value L5_82615 = Value(array()); Value W9_82616 = Value(array());
{ double i_82617 = 0.0;
for (; (i_82617 < 6.0); (i_82617 = (i_82617 + 1.0))) {
{
double a2_82618 = ((-1.0) + ((2.0 * i_82617) / 5.0)); double x_82619 = (std::sin(a2_82618) * 0.5); double y_82620 = (0.4 + ((std::cos(a2_82618) * 0.34) * (0.8 + (0.4 * num(({ const Value t194926[] = {s2_82614, Value(i_82617)}; call(G.hash_268, undefined, t194926, uint32_t(2)); }))))));
(void)({ const Value t194927 = L5_82615; ({ const Value t194928[] = {({ const Value t194929[] = {Value(({ double t194930 = (num(s2_82614) * 5.0); (t194930 + i_82617); })), Value(x_82619), Value(y_82620), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3068, undefined, t194929, uint32_t(7)); })}; invoke(t194927, NM(2), SITE(123149), t194928, uint32_t(1)); }); });
if (less(({ const Value t194931[] = {s2_82614, Value(i_82617), Value(7.0)}; call(G.hash_268, undefined, t194931, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t194932 = W9_82616; ({ const Value t194933[] = {listed({listed({Value((x_82619 - 0.05)), Value((y_82620 + 0.14))}), listed({Value((x_82619 - 0.07)), Value((y_82620 + 0.25))}), listed({Value(x_82619), Value((y_82620 + 0.3))}), listed({Value((x_82619 + 0.07)), Value((y_82620 + 0.25))}), listed({Value((x_82619 + 0.05)), Value((y_82620 + 0.14))})})}; invoke(t194932, NM(2), SITE(123150), t194933, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194934[] = {L5_82615, W9_82616}; call(G.many2_3066, undefined, t194934, uint32_t(2)); });
}
// jacaranda 97886
Value w13569(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194947[] = {Value(5.0), Value(function(w13570, "", 1, {}, 2))}; call(G.set6_3065, undefined, t194947, uint32_t(2)); });
}
// floor5 97926
Value w13587(const Call& c) { (void)c;     Value K2_82648 = c[0]; Value X_82649 = c[1]; Value z_82650 = c[2]; 
return ({ Value t194990 = ({ const Value t194984 = K2_82648; ({ const Value t194985[] = {(less(z_82650, Value(52.0), 0) ? ({ const Value t194986 = get(K2_82648, NM(500), SITE(123165)); ({ const Value t194987[] = {X_82649}; invoke(t194986, NM(42), SITE(123166), t194987, uint32_t(1)); }); }) : ({ const Value t194988 = get(K2_82648, NM(104), SITE(123167)); ({ const Value t194989[] = {X_82649, z_82650}; invoke(t194988, NM(81), SITE(123168), t194989, uint32_t(2)); }); })), z_82650}; invoke(t194984, NM(593), SITE(123169), t194985, uint32_t(2)); }); }); add(t194990, Value((less(z_82650, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// function 98239
Value w13614(const Call& c) { (void)c;     Value __82787 = c[0]; Value j_82788 = c[1]; 
return ((equal(j_82788, Value(1.0)) || equal(j_82788, Value(4.0))) ? TX(1605) : TX(1604));
}
// waterfall 99322
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83566 = c[0]; Value i_83567 = c[1]; Value T6_83568 = c[2]; 
if (!truthy(({ const Value t197483[] = {K2_83566, i_83567, Value((-130.0)), Value(130.0)}; call(G.wide2_3130, undefined, t197483, uint32_t(4)); }))) {
return undefined;
}
const Value t197484 = K2_83566; needObject(t197484); Value c2_83569 = get(t197484, NM(186), SITE(124825)); Value L5_83570 = get(t197484, NM(207), SITE(124826)); Value css12_83571 = get(t197484, NM(555), SITE(124827)); const Value t197485 = T6_83568; needObject(t197485); Value m3_83572 = get(t197485, NM(302), SITE(124828)); Value X_83573 = get(t197485, NM(477), SITE(124829)); Value r4_83574 = get(t197485, NM(61), SITE(124830)); double y_83575 = ({ Value t197489 = get(T6_83568, NM(8), SITE(124831)); Jmin(num(t197489), num(({ const Value t197486 = K2_83566; ({ const Value t197487[] = {Value(({ Value t197488 = get(K2_83566, NM(857), SITE(124832)); (num(t197488) - (0.11 * num(get(i_83567, NM(493), SITE(124833))))); })), get(i_83567, NM(493), SITE(124834))}; invoke(t197486, NM(593), SITE(124835), t197487, uint32_t(2)); }); }))); }); double h4_83576 = (70.0 + (70.0 * num(({ const Value t197490[] = {Value(1.0)}; call(r4_83574, undefined, t197490, uint32_t(1)); })))); double w_83577 = (90.0 + (50.0 * num(({ const Value t197491[] = {Value(2.0)}; call(r4_83574, undefined, t197491, uint32_t(1)); })))); double full_83578 = (0.4 + (0.6 * num(({ const Value t197492[] = {K2_83566}; call(G.green2_3139, undefined, t197492, uint32_t(1)); })))); double n3_83580 = 18.0;
(void)({ const Value t197493 = c2_83569; invoke(t197493, NM(119), SITE(124836), nullptr, uint32_t(0)); });
{ double e_83585 = 0.0;
for (; (e_83585 <= n3_83580); (e_83585 = (e_83585 + 1.0))) {
{
double a2_83586 = (((e_83585 / n3_83580) * 2.0) - 1.0);
(void)({ const Value t197495 = c2_83569; ({ const Value t197496[] = {add(X_83573, Value((((a2_83586 * w_83577) * ((std::fabs(a2_83586) > 0.98) ? 1.22 : 1.0)) * num(m3_83572)))), Value((y_83575 - (((std::fabs(a2_83586) > 0.98) ? 0.0 : f13768(a2_83586, h4_83576, i_83567)) * num(m3_83572))))}; invoke(t197495, NM(276), SITE(124837), t197496, uint32_t(2)); }); });
}
} }
(void)({ const Value t197497 = c2_83569; ({ const Value t197498[] = {add(X_83573, Value(((w_83577 * 1.5) * num(m3_83572)))), Value((y_83575 + (40.0 * num(m3_83572))))}; invoke(t197497, NM(276), SITE(124838), t197498, uint32_t(2)); }); });
(void)({ const Value t197499 = c2_83569; ({ const Value t197500[] = {Value((num(X_83573) - ((w_83577 * 1.5) * num(m3_83572)))), Value((y_83575 + (40.0 * num(m3_83572))))}; invoke(t197499, NM(276), SITE(124839), t197500, uint32_t(2)); }); });
(void)({ const Value t197501 = c2_83569; invoke(t197501, NM(277), SITE(124840), nullptr, uint32_t(0)); });
(void)({ const Value t197507 = ({ const Value t197502 = T6_83568; ({ const Value t197503[] = {({ const Value t197504 = K2_83566; ({ const Value t197505[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t197506[] = {K2_83566}; call(G.green2_3139, undefined, t197506, uint32_t(1)); }))))}; invoke(t197504, NM(556), SITE(124841), t197505, uint32_t(3)); }); })}; invoke(t197502, NM(559), SITE(124842), t197503, uint32_t(1)); }); }); set(c2_83569, NM(27), t197507, SITE(124843)); t197507; });
(void)({ const Value t197508 = c2_83569; invoke(t197508, NM(204), SITE(124844), nullptr, uint32_t(0)); });
(void)({ const Value t197509 = c2_83569; invoke(t197509, NM(35), SITE(124845), nullptr, uint32_t(0)); });
(void)({ const Value t197510 = c2_83569; invoke(t197510, NM(121), SITE(124846), nullptr, uint32_t(0)); });
{ double q2_83587 = 0.0;
for (; (q2_83587 < 5.0); (q2_83587 = (q2_83587 + 1.0))) {
{
(void)({ const Value t197512 = c2_83569; invoke(t197512, NM(119), SITE(124847), nullptr, uint32_t(0)); });
double b_83588 = (0.16 + (q2_83587 * 0.2));
{ double e_83589 = 0.0;
for (; (e_83589 <= n3_83580); (e_83589 = (e_83589 + 1.0))) {
{
double a2_83590 = (((e_83589 / n3_83580) * 2.0) - 1.0);
(void)({ const Value t197514 = c2_83569; const Value t197515 = element(t197514, (truthy(e_83589) ? TX(257) : TX(258))); ({ const Value t197516[] = {add(X_83573, Value((((a2_83590 * w_83577) * 1.3) * num(m3_83572)))), Value((y_83575 - (({ double t197519 = (f13768(a2_83590, h4_83576, i_83567) * b_83588); (t197519 + (2.0 * num(({ const Value t197517[] = {({ Value t197518 = get(i_83567, NM(492), SITE(124848)); add(t197518, Value(q2_83587)); }), Value(9.0), Value((a2_83590 * 8.0))}; call(G.noise_269, undefined, t197517, uint32_t(3)); })))); }) * num(m3_83572))))}; call(t197515, t197514, t197516, uint32_t(2)); }); });
}
} }
(void)({ const Value t197521 = ({ const Value t197520[] = {G.BLACK10_3099, Value(0.16)}; call(css12_83571, undefined, t197520, uint32_t(2)); }); set(c2_83569, NM(289), t197521, SITE(124849)); t197521; });
(void)({ const double t197522 = (((truthy(double(i32(q2_83587) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83572)) + 0.5); set(c2_83569, NM(290), Value(t197522), SITE(124850)); t197522; });
(void)({ const Value t197523 = c2_83569; invoke(t197523, NM(291), SITE(124851), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197524 = c2_83569; invoke(t197524, NM(40), SITE(124852), nullptr, uint32_t(0)); });
(void)({ const Value t197525 = c2_83569; invoke(t197525, NM(119), SITE(124853), nullptr, uint32_t(0)); });
{ double e_83591 = 0.0;
for (; (e_83591 <= 26.0); (e_83591 = (e_83591 + 1.0))) {
{
double a2_83592 = (((e_83591 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197527 = c2_83569; ({ const Value t197528[] = {add(X_83573, Value((((a2_83592 * w_83577) * 1.5) * num(m3_83572)))), Value((y_83575 - (((18.0 + (9.0 * num(({ const Value t197529[] = {get(i_83567, NM(492), SITE(124854)), Value(e_83591)}; call(G.hash_268, undefined, t197529, uint32_t(2)); })))) * (1.0 - (a2_83592 * a2_83592))) * num(m3_83572))))}; invoke(t197527, NM(276), SITE(124855), t197528, uint32_t(2)); }); });
}
} }
(void)({ const Value t197530 = c2_83569; ({ const Value t197531[] = {add(X_83573, Value(((w_83577 * 3.4) * num(m3_83572)))), Value((y_83575 + (40.0 * num(m3_83572))))}; invoke(t197530, NM(276), SITE(124856), t197531, uint32_t(2)); }); });
(void)({ const Value t197532 = c2_83569; ({ const Value t197533[] = {add(X_83573, Value(((w_83577 * 5.0) * num(m3_83572)))), Value((y_83575 + (90.0 * num(m3_83572))))}; invoke(t197532, NM(276), SITE(124857), t197533, uint32_t(2)); }); });
(void)({ const Value t197534 = c2_83569; ({ const Value t197535[] = {Value((num(X_83573) - ((w_83577 * 5.0) * num(m3_83572)))), Value((y_83575 + (90.0 * num(m3_83572))))}; invoke(t197534, NM(276), SITE(124858), t197535, uint32_t(2)); }); });
(void)({ const Value t197536 = c2_83569; ({ const Value t197537[] = {Value((num(X_83573) - ((w_83577 * 3.4) * num(m3_83572)))), Value((y_83575 + (40.0 * num(m3_83572))))}; invoke(t197536, NM(276), SITE(124859), t197537, uint32_t(2)); }); });
(void)({ const Value t197538 = c2_83569; invoke(t197538, NM(277), SITE(124860), nullptr, uint32_t(0)); });
(void)({ const Value t197544 = ({ const Value t197539 = T6_83568; ({ const Value t197540[] = {({ const Value t197541 = K2_83566; ({ const Value t197542[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197543[] = {K2_83566}; call(G.green2_3139, undefined, t197543, uint32_t(1)); })))))}; invoke(t197541, NM(556), SITE(124861), t197542, uint32_t(3)); }); })}; invoke(t197539, NM(559), SITE(124862), t197540, uint32_t(1)); }); }); set(c2_83569, NM(27), t197544, SITE(124863)); t197544; });
(void)({ const Value t197545 = c2_83569; invoke(t197545, NM(204), SITE(124864), nullptr, uint32_t(0)); });
double H7_83581 = f13768(0.0, h4_83576, i_83567); Value white2_83582 = ({ const Value t197546[] = {({ const Value t197547 = K2_83566; ({ const Value t197548[] = {({ const Value t197549 = K2_83566; ({ const Value t197550[] = {get(L5_83570, NM(579), SITE(124865)), get(L5_83570, NM(104), SITE(124866)), Value(0.4)}; invoke(t197549, NM(556), SITE(124867), t197550, uint32_t(3)); }); }), G.WHITE12_3097, Value((0.06 + (0.81 * num(get(L5_83570, NM(576), SITE(124868))))))}; invoke(t197547, NM(556), SITE(124869), t197548, uint32_t(3)); }); }), Value(0.92)}; call(css12_83571, undefined, t197546, uint32_t(2)); }); double W9_83583 = Jmax(1.3, ((4.0 * num(m3_83572)) * full_83578));
(void)({ const Value t197551 = TX(225); set(c2_83569, NM(325), t197551, SITE(124870)); t197551; });
(void)({ const Value t197552 = white2_83582; set(c2_83569, NM(289), t197552, SITE(124871)); t197552; });
(void)({ const double t197553 = W9_83583; set(c2_83569, NM(290), Value(t197553), SITE(124872)); t197553; });
(void)({ const Value t197554 = c2_83569; invoke(t197554, NM(119), SITE(124873), nullptr, uint32_t(0)); });
(void)({ const Value t197555 = c2_83569; ({ const Value t197556[] = {X_83573, Value((y_83575 - (H7_83581 * num(m3_83572))))}; invoke(t197555, NM(326), SITE(124874), t197556, uint32_t(2)); }); });
{
double q2_83593 = (((less(({ const Value t197557[] = {Value(7.0)}; call(r4_83574, undefined, t197557, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83572)); double yb_83594 = (y_83575 - ((H7_83581 * 0.55) * num(m3_83572)));
(void)({ const Value t197558 = c2_83569; ({ const Value t197559[] = {X_83573, Value((yb_83594 - ((H7_83581 * 0.2) * num(m3_83572)))), add(X_83573, Value((q2_83593 * 0.5))), Value(yb_83594)}; invoke(t197558, NM(327), SITE(124875), t197559, uint32_t(4)); }); });
(void)({ const Value t197560 = c2_83569; ({ const Value t197561[] = {add(X_83573, Value(q2_83593)), Value((yb_83594 + ((H7_83581 * 0.2) * num(m3_83572)))), add(X_83573, Value((0.8 * num(m3_83572)))), Value((y_83575 - (14.0 * num(m3_83572))))}; invoke(t197560, NM(327), SITE(124876), t197561, uint32_t(4)); }); });
}
(void)({ const Value t197562 = c2_83569; invoke(t197562, NM(291), SITE(124877), nullptr, uint32_t(0)); });
(void)({ const double t197563 = (W9_83583 * 0.45); set(c2_83569, NM(290), Value(t197563), SITE(124878)); t197563; });
(void)({ const Value t197567 = ({ const Value t197564[] = {({ const Value t197565 = K2_83566; ({ const Value t197566[] = {get(L5_83570, NM(579), SITE(124879)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197565, NM(556), SITE(124880), t197566, uint32_t(3)); }); }), Value(0.7)}; call(css12_83571, undefined, t197564, uint32_t(2)); }); set(c2_83569, NM(289), t197567, SITE(124881)); t197567; });
(void)({ const Value t197568 = c2_83569; ({ const Value t197569[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197568, NM(445), SITE(124882), t197569, uint32_t(1)); }); });
(void)({ const double t197570 = ((-num(get(K2_83566, NM(502), SITE(124883)))) * 22.0); set(c2_83569, NM(3325), Value(t197570), SITE(124884)); t197570; });
(void)({ const Value t197571 = c2_83569; invoke(t197571, NM(119), SITE(124885), nullptr, uint32_t(0)); });
(void)({ const Value t197572 = c2_83569; ({ const Value t197573[] = {X_83573, Value((y_83575 - (H7_83581 * num(m3_83572))))}; invoke(t197572, NM(326), SITE(124886), t197573, uint32_t(2)); }); });
(void)({ const Value t197574 = c2_83569; ({ const Value t197575[] = {add(X_83573, Value((0.8 * num(m3_83572)))), Value((y_83575 - (14.0 * num(m3_83572))))}; invoke(t197574, NM(276), SITE(124887), t197575, uint32_t(2)); }); });
(void)({ const Value t197576 = c2_83569; invoke(t197576, NM(291), SITE(124888), nullptr, uint32_t(0)); });
(void)({ const Value t197577 = c2_83569; ({ const Value t197578[] = {Value(array())}; invoke(t197577, NM(445), SITE(124889), t197578, uint32_t(1)); }); });
(void)({ const Value t197579 = TX(241); set(c2_83569, NM(325), t197579, SITE(124890)); t197579; });
{ double e_83595 = 0.0;
for (; (e_83595 < 7.0); (e_83595 = (e_83595 + 1.0))) {
{
Value u_83596 = ({ Value t197581 = get(K2_83566, NM(502), SITE(124891)); f417(t197581, 0.12, e_83595, Value(7.0), undefined); });
(void)({ const Value t197585 = ({ const Value t197582[] = {({ const Value t197583 = K2_83566; ({ const Value t197584[] = {get(L5_83570, NM(579), SITE(124892)), G.WHITE12_3097, Value((0.06 + (0.54 * num(get(L5_83570, NM(576), SITE(124893))))))}; invoke(t197583, NM(556), SITE(124894), t197584, uint32_t(3)); }); }), Value(((0.22 * full_83578) * (1.0 - num(u_83596))))}; call(css12_83571, undefined, t197582, uint32_t(2)); }); set(c2_83569, NM(27), t197585, SITE(124895)); t197585; });
(void)({ const Value t197586 = c2_83569; invoke(t197586, NM(119), SITE(124896), nullptr, uint32_t(0)); });
(void)({ const Value t197587 = c2_83569; ({ const Value t197588[] = {add(X_83573, Value((((e_83595 - 3.0) * 4.0) * num(m3_83572)))), Value((y_83575 - ((12.0 + (num(u_83596) * 24.0)) * num(m3_83572)))), Value(((5.0 + (8.0 * num(u_83596))) * num(m3_83572))), Value(0.0), Value(G.TAU39_3096)}; invoke(t197587, NM(275), SITE(124897), t197588, uint32_t(5)); }); });
(void)({ const Value t197589 = c2_83569; invoke(t197589, NM(204), SITE(124898), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100231
Value w13833(const Call& c) { (void)c;   const Value S44_83892 = c.fn->held_()[0]; const Value x_83893 = c.fn->held_()[1]; const Value e_83894 = c.fn->held_()[2];   
const Value t198454 = S44_83892; needObject(t198454); Value K2_83895 = get(t198454, NM(1199), SITE(125428)); Value r4_83896 = get(t198454, NM(61), SITE(125429));
if (less(({ const Value t198455[] = {Value(70.0)}; call(r4_83896, undefined, t198455, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t198458 = add(get(S44_83892, NM(477), SITE(125430)), x_83893); Value t198459 = add(get(S44_83892, NM(493), SITE(125431)), Value(0.4)); Value t198460 = add(get(S44_83892, NM(495), SITE(125432)), e_83894); f3003(K2_83895, t198458, t198459, t198460, made(SHAPE(56), {(less(({ const Value t198456[] = {Value(71.0)}; call(r4_83896, undefined, t198456, uint32_t(1)); }), Value(0.3), 0) ? TX(1076) : TX(500)), Value((less(({ const Value t198457[] = {Value(72.0)}; call(r4_83896, undefined, t198457, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t198461 = S44_83892; ({ const Value t198462[] = {x_83893, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t198463[] = {Value(72.0)}; call(r4_83896, undefined, t198463, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t198464[] = {Value(71.0)}; call(r4_83896, undefined, t198464, uint32_t(1)); }), Value(0.4), 0) ? TX(1076) : TX(500))}), e_83894}; invoke(t198461, NM(505), SITE(125433), t198462, uint32_t(3)); }); });
}
return undefined;
}
// hens 100352
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83959 = c[0]; 
const Value t198636 = S44_83959; needObject(t198636); Value P15_83960 = get(t198636, NM(876), SITE(125525)); Value mat5_83961 = get(t198636, NM(559), SITE(125526)); Value K2_83962 = get(t198636, NM(1199), SITE(125527)); Value cane2_83963 = ({ const Value t198637[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_83961, undefined, t198637, uint32_t(1)); });
(void)({ const Value t198638[] = {S44_83959, Value(0.2), ({ const Value t198639 = S44_83959; ({ const Value t198640[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198639, NM(1132), SITE(125528), t198640, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t198638, uint32_t(3)); });
(void)({ const Value t198641 = S44_83959; ({ const Value t198642[] = {Value(function(w13856, "", 0, {P15_83960, K2_83962, S44_83959, cane2_83963, mat5_83961}, 2))}; invoke(t198641, NM(233), SITE(125529), t198642, uint32_t(1)); }); });
(void)({ const Value t198643[] = {S44_83959, Value(0.6)}; call(G.seller_3164, undefined, t198643, uint32_t(2)); });
(void)({ const Value t198644[] = {S44_83959, listed({Value((-2.4))})}; call(G.buyers_3165, undefined, t198644, uint32_t(2)); });
return undefined;
}
// function 100747
Value w13904(const Call& c) { (void)c;   const Value K2_84113 = c.fn->held_()[0];  Value q2_84114 = c[0]; 
return ({ const Value t199185 = K2_84113; ({ const Value t199186[] = {({ const Value t199187 = K2_84113; ({ const Value t199188[] = {({ const Value t199189 = get(K2_84113, NM(207), SITE(125856)); ({ const Value t199190[] = {q2_84114}; invoke(t199189, NM(193), SITE(125857), t199190, uint32_t(1)); }); }), get(get(K2_84113, NM(207), SITE(125858)), NM(104), SITE(125859)), Value(0.14)}; invoke(t199187, NM(556), SITE(125860), t199188, uint32_t(3)); }); })}; invoke(t199185, NM(555), SITE(125861), t199186, uint32_t(1)); }); });
}
// function 100866
Value w13924(const Call& c) { (void)c;   const Value f3_84204 = c.fn->held_()[0];  Value __84205 = c[0]; Value i_84206 = c[1]; 
return ({ const Value t199364[] = {add(i_84206, Value(1.0))}; call(f3_84204, undefined, t199364, uint32_t(1)); });
}
// bamboo 100951
Value w13935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84290 = c[0]; 
Value m3_84291 = Value(array());
{ double i_84293 = 0.0;
for (; (i_84293 < 9.0); (i_84293 = (i_84293 + 1.0))) {
{
double u_84294 = (((i_84293 / 8.0) * 2.0) - 1.0); double a2_84295 = ((u_84294 * 0.34) + (0.1 * (num(({ const Value t199466[] = {s2_84290, Value(i_84293)}; call(G.hash_268, undefined, t199466, uint32_t(2)); })) - 0.5))); double L5_84296 = (0.78 + (0.22 * num(({ const Value t199467[] = {s2_84290, Value(i_84293), Value(2.0)}; call(G.hash_268, undefined, t199467, uint32_t(3)); })))); double x12_84297 = ((std::sin(a2_84295) * L5_84296) * 0.7); double y12_84298 = ((std::cos(a2_84295) * L5_84296) * 0.78); double x2_84299 = ((x12_84297 + (u_84294 * 0.17)) + (0.06 * (num(({ const Value t199468[] = {s2_84290, Value(i_84293), Value(5.0)}; call(G.hash_268, undefined, t199468, uint32_t(3)); })) - 0.5))); double y2_84300 = (y12_84298 + 0.1);
(void)({ const Value t199469 = m3_84291; ({ const Value t199470[] = {({ const Value t199471[] = {Value((u_84294 * 0.06)), Value(0.0), Value(x12_84297), Value(y12_84298), Value(0.008), Value(0.006)}; call(G.stick3_3196, undefined, t199471, uint32_t(6)); }), ({ const Value t199472[] = {Value(x12_84297), Value(y12_84298), Value(x2_84299), Value(y2_84300), Value(0.006), Value(0.003)}; call(G.stick3_3196, undefined, t199472, uint32_t(6)); })}; invoke(t199469, NM(2), SITE(125999), t199470, uint32_t(2)); }); });
{ double e_84301 = 0.0;
for (; (e_84301 < 4.0); (e_84301 = (e_84301 + 1.0))) {
{
double v_84302 = (0.45 + (0.18 * e_84301)); Value px3_84303 = ({ const Value t199474[] = {Value((u_84294 * 0.06)), Value(x12_84297), Value(v_84302)}; call(G.mix3_265, undefined, t199474, uint32_t(3)); }); double py2_84304 = (y12_84298 * v_84302);
(void)({ const Value t199475 = m3_84291; ({ const Value t199476[] = {({ const Value t199477[] = {Value(({ double t199479 = ({ double t199478 = (num(s2_84290) * 9.0); (t199478 + (i_84293 * 5.0)); }); (t199479 + e_84301); })), add(px3_84303, Value((0.06 * (num(({ const Value t199480[] = {s2_84290, Value(i_84293), Value((e_84301 + 9.0))}; call(G.hash_268, undefined, t199480, uint32_t(3)); })) - 0.5)))), Value((py2_84304 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3199, undefined, t199477, uint32_t(7)); })}; invoke(t199475, NM(2), SITE(126000), t199476, uint32_t(1)); }); });
}
} }
(void)({ const Value t199481 = m3_84291; ({ const Value t199482[] = {({ const Value t199483[] = {Value(({ double t199484 = (num(s2_84290) * 7.0); (t199484 + i_84293); })), Value((x2_84299 * 0.95)), Value((y2_84300 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3199, undefined, t199483, uint32_t(7)); })}; invoke(t199481, NM(2), SITE(126001), t199482, uint32_t(1)); }); });
}
} }
Value g_84292 = ({ const Value t199485[] = {m3_84291}; call(G.many3_3195, undefined, t199485, uint32_t(1)); });
(void)({ const double t199486 = 14.0; set(g_84292, NM(56), Value(t199486), SITE(126002)); t199486; });
(void)({ const Value t199487 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84292, NM(57), t199487, SITE(126003)); t199487; });
return g_84292;
}
// monks 102765
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85211 = c[0]; Value q2_85212 = c[1]; Value T6_85213 = c[2]; 
Value of4_85214 = ({ const Value t201988[] = {get(K2_85211, NM(500), SITE(127549)), get(q2_85212, NM(103), SITE(127550))}; call(G.peopleAt_991, undefined, t201988, uint32_t(2)); }); bool viet_85215 = (equal(of4_85214, TX(1273)) && !equal(get(({ const Value t201989 = get(K2_85211, NM(500), SITE(127551)); ({ const Value t201990[] = {get(q2_85212, NM(103), SITE(127552))}; invoke(t201989, NM(480), SITE(127553), t201990, uint32_t(1)); }); }), NM(199), SITE(127554)), TX(2100))); Value robe_85216 = (equal(of4_85214, TX(1276)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_85215 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_85217 = (4.0 + double(i32((num(({ const Value t201991 = T6_85213; ({ const Value t201992[] = {Value(1.0)}; invoke(t201991, NM(61), SITE(127555), t201992, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_85218 = (less(({ const Value t201993 = T6_85213; ({ const Value t201994[] = {Value(2.0)}; invoke(t201993, NM(61), SITE(127556), t201994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85219 = (Jmod(({ double t201997 = (num(get(K2_85211, NM(502), SITE(127557))) * 0.8); (t201997 + (num(({ const Value t201995 = T6_85213; ({ const Value t201996[] = {Value(3.0)}; invoke(t201995, NM(61), SITE(127558), t201996, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_85215) {
(void)({ const Value t201998 = K2_85211; ({ const Value t201999[] = {get(q2_85212, NM(103), SITE(127559)), add(get(q2_85212, NM(493), SITE(127560)), Value(0.8)), ({ Obj* t202000 = object(3); copyInto(t202000, ({ const Value t202001 = K2_85211; ({ const Value t202002[] = {get(q2_85212, NM(495), SITE(127561))}; invoke(t202001, NM(631), SITE(127562), t202002, uint32_t(1)); }); })); t202000->put(NM(361), TX(530)); t202000->put(NM(370), Value((-dir_85218))); Value{t202000}; })}; invoke(t201998, NM(505), SITE(127563), t201999, uint32_t(3)); }); });
}
{ double j_85220 = 0.0;
for (; (j_85220 < n3_85217); (j_85220 = (j_85220 + 1.0))) {
{
Value X_85221 = ({ Value t202004 = get(q2_85212, NM(103), SITE(127564)); add(t202004, Value((dir_85218 * (u_85219 - (j_85220 * 1.5))))); }); double k_85222 = ((j_85220 > (n3_85217 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t202005 = K2_85211; ({ const Value t202006[] = {X_85221, get(q2_85212, NM(493), SITE(127565)), made(SHAPE(2082), {(equal(of4_85214, TX(1276)) ? TX(13135) : (viet_85215 ? TX(12536) : TX(13136))), (equal(of4_85214, TX(1276)) ? TX(13137) : (viet_85215 ? TX(13138) : TX(13139))), TX(13140), TX(13140), Value(((u_85219 * 4.0) + j_85220)), Value(dir_85218), Value(k_85222)})}; invoke(t202005, NM(505), SITE(127566), t202006, uint32_t(3)); }); });
const Value t202008 = listOf(({ const Value t202007[] = {K2_85211, X_85221, get(q2_85212, NM(493), SITE(127567))}; call(G.foot4_3237, undefined, t202007, uint32_t(3)); })); Value x_85223 = element(t202008, 0.0); Value y_85224 = element(t202008, 1.0); Value m3_85225 = element(t202008, 2.0); Value P15_85226 = ({ const Value t202009[] = {K2_85211, x_85223, y_85224, Value((num(m3_85225) * k_85222)), get(T6_85213, NM(190), SITE(127568)), Value(dir_85218)}; call(G.pen5_3186, undefined, t202009, uint32_t(6)); });
if (less(m3_85225, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202010 = P15_85226; ({ const Value t202011[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_85219 * 4.0) + j_85220)))))})}), ({ const Value t202012 = T6_85213; ({ const Value t202013[] = {robe_85216}; invoke(t202012, NM(204), SITE(127569), t202013, uint32_t(1)); }); })}; invoke(t202010, NM(562), SITE(127570), t202011, uint32_t(2)); }); });
(void)({ const Value t202014 = P15_85226; ({ const Value t202015[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t202016 = K2_85211; ({ const Value t202017[] = {G.BLACK12_3178, Value(0.25)}; invoke(t202016, NM(555), SITE(127571), t202017, uint32_t(2)); }); }), Value(0.8)}; invoke(t202014, NM(210), SITE(127572), t202015, uint32_t(3)); }); });
if (!viet_85215) {
(void)({ const Value t202018 = P15_85226; ({ const Value t202019[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t202020 = T6_85213; ({ const Value t202021[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t202020, NM(204), SITE(127573), t202021, uint32_t(1)); }); }), Value(true)}; invoke(t202018, NM(349), SITE(127574), t202019, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// egrets 102814
Value w14064(const Call& c) { (void)c;     Value K2_85258 = c[0]; Value q2_85259 = c[1]; Value T6_85260 = c[2]; 
double n3_85261 = (4.0 + double(i32((num(({ const Value t202101 = T6_85260; ({ const Value t202102[] = {Value(1.0)}; invoke(t202101, NM(61), SITE(127621), t202102, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85262 = 0.0;
for (; (j_85262 < n3_85261); (j_85262 = (j_85262 + 1.0))) {
(void)({ const Value t202104 = K2_85258; ({ const Value t202105[] = {TX(13141), ({ Value t202108 = get(q2_85259, NM(103), SITE(127622)); add(t202108, Value(((num(({ const Value t202106 = T6_85260; ({ const Value t202107[] = {Value((3.0 + j_85262))}; invoke(t202106, NM(61), SITE(127623), t202107, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t202111 = get(q2_85259, NM(493), SITE(127624)); (num(t202111) - (2.0 * num(({ const Value t202109 = T6_85260; ({ const Value t202110[] = {Value((14.0 + j_85262))}; invoke(t202109, NM(61), SITE(127625), t202110, uint32_t(1)); }); })))); })), made(SHAPE(1547), {Value((less(({ const Value t202112 = T6_85260; ({ const Value t202113[] = {Value((20.0 + j_85262))}; invoke(t202112, NM(61), SITE(127626), t202113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13147), ((std::sin(({ double t202114 = (num(get(K2_85258, NM(502), SITE(127628))) * 0.3); (t202114 + (j_85262 * 2.0)); })) > 0.7) ? Value((num(get(K2_85258, NM(502), SITE(127627))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t202104, NM(1156), SITE(127629), t202105, uint32_t(4)); }); });
} }
return undefined;
}
// jeeps 104404
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85825 = c[0]; Value i_85826 = c[1]; Value T6_85827 = c[2]; 
const Value t203726 = T6_85827; needObject(t203726); Value r4_85828 = get(t203726, NM(61), SITE(128692)); Value H7_85829 = Value(function(w14146, "H7", 1, {K2_85825, i_85826}, 2)); double n3_85830 = (5.0 + double(i32((num(({ const Value t203727[] = {Value(1.0)}; call(r4_85828, undefined, t203727, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_85831 = ({ const Value t203728[] = {K2_85825, T6_85827}; call(G.P0_3266, undefined, t203728, uint32_t(2)); });
{ double e_85833 = 0.0;
for (; (e_85833 < n3_85830); (e_85833 = (e_85833 + 1.0))) {
(void)({ const Value t203730 = K2_85825; ({ const Value t203731[] = {made(SHAPE(521), {TX(186), Value(({ double t203732 = (num(get(i_85826, NM(103), SITE(128693))) - 13.0); (t203732 + (e_85833 * 5.6)); })), Value((less(({ const Value t203733[] = {Value(2.0)}; call(r4_85828, undefined, t203733, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t203735 = listed({TX(13169), TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(11766)}); element(t203735, Jmod(num(({ double t203734 = e_85833; add(Value(t203734), get(i_85826, NM(492), SITE(128694))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_85826, NM(493), SITE(128695)), H7_85829}; invoke(t203730, NM(1601), SITE(128696), t203731, uint32_t(3)); }); });
} }
(void)({ const Value t203736 = P15_85831; ({ const Value t203737[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t203738 = T6_85827; ({ const Value t203739[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t203738, NM(559), SITE(128697), t203739, uint32_t(1)); }); })}; invoke(t203736, NM(562), SITE(128698), t203737, uint32_t(2)); }); });
(void)({ const Value t203740 = P15_85831; ({ const Value t203741[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t203742 = T6_85827; ({ const Value t203743[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t203742, NM(559), SITE(128699), t203743, uint32_t(1)); }); })}; invoke(t203740, NM(476), SITE(128700), t203741, uint32_t(5)); }); });
(void)({ const Value t203744 = K2_85825; ({ const Value t203745[] = {Value((num(get(i_85826, NM(103), SITE(128701))) - 19.0)), Value((num(get(i_85826, NM(493), SITE(128702))) - 0.6)), ({ Obj* t203746 = object(3); copyInto(t203746, ({ const Value t203747 = K2_85825; ({ const Value t203748[] = {get(i_85826, NM(492), SITE(128703))}; invoke(t203747, NM(631), SITE(128704), t203748, uint32_t(1)); }); })); t203746->put(NM(84), TX(1074)); t203746->put(NM(370), Value((-1.0))); Value{t203746}; })}; invoke(t203744, NM(505), SITE(128705), t203745, uint32_t(3)); }); });
{ double e_85834 = 0.0;
for (; (e_85834 < 2.0); (e_85834 = (e_85834 + 1.0))) {
(void)({ const Value t203750 = K2_85825; ({ const Value t203751[] = {Value(({ double t203752 = (num(get(i_85826, NM(103), SITE(128706))) - 15.5); (t203752 + (e_85834 * 1.2)); })), Value((num(get(i_85826, NM(493), SITE(128707))) - 1.4)), ({ Obj* t203753 = object(3); copyInto(t203753, ({ const Value t203754 = K2_85825; ({ const Value t203755[] = {({ Value t203756 = add(get(i_85826, NM(492), SITE(128708)), Value(2.0)); add(t203756, Value(e_85834)); })}; invoke(t203754, NM(631), SITE(128709), t203755, uint32_t(1)); }); })); t203753->put(NM(361), (truthy(e_85834) ? TX(1413) : TX(500))); t203753->put(NM(370), Value(1.0)); Value{t203753}; })}; invoke(t203750, NM(505), SITE(128710), t203751, uint32_t(3)); }); });
} }
if (less(get(get(K2_85825, NM(207), SITE(128711)), NM(65), SITE(128712)), Value(0.01), 1)) {
(void)({ const Value t203757[] = {K2_85825, P15_85831, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3263, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t203757, uint32_t(6)); });
}
return undefined;
}
// function 104580
Value w14162(const Call& c) { (void)c;   const double u_85966 = num(c.fn->held_()[0]);  Value y_85974 = c[0]; 
double q2_85975 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_85974) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_85975) * u_85966)), Value((num(y_85974) * u_85966))}), listed({Value((q2_85975 * u_85966)), Value((num(y_85974) * u_85966))})});
}
// sulphur 104926
Value w14193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86228 = c[0]; Value q2_86229 = c[1]; Value T6_86230 = c[2]; 
double n3_86231 = (2.0 + double(i32((num(({ const Value t204932 = T6_86230; ({ const Value t204933[] = {Value(1.0)}; invoke(t204932, NM(61), SITE(129398), t204933, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86232 = (less(({ const Value t204934 = T6_86230; ({ const Value t204935[] = {Value(2.0)}; invoke(t204934, NM(61), SITE(129399), t204935, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86233 = (Jmod((Jmod(({ double t204938 = (num(get(K2_86228, NM(502), SITE(129400))) * 0.9); (t204938 + (num(({ const Value t204936 = T6_86230; ({ const Value t204937[] = {Value(3.0)}; invoke(t204936, NM(61), SITE(129401), t204937, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86234 = 0.0;
for (; (j_86234 < n3_86231); (j_86234 = (j_86234 + 1.0))) {
{
Value X_86235 = ({ Value t204940 = get(q2_86229, NM(103), SITE(129402)); add(t204940, Value((dir_86232 * (u_86233 - (j_86234 * 3.6))))); }); Value a2_86236 = get(get(K2_86228, NM(186), SITE(129403)), NM(30), SITE(129404));
(void)({ Value t204943 = get(K2_86228, NM(186), SITE(129405)); ({ const double t204942 = (num(a2_86236) * num(({ const Value t204941[] = {Value(std::fabs(u_86233)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t204941, uint32_t(3)); }))); set(t204943, NM(30), Value(t204942), SITE(129406)); t204942; }); });
(void)({ const Value t204944 = K2_86228; ({ const Value t204945[] = {X_86235, get(q2_86229, NM(493), SITE(129407)), ({ Obj* t204946 = object(3); copyInto(t204946, ({ const Value t204947 = K2_86228; ({ const Value t204948[] = {({ Value t204949 = get(q2_86229, NM(495), SITE(129408)); add(t204949, Value(j_86234)); })}; invoke(t204947, NM(631), SITE(129409), t204948, uint32_t(1)); }); })); t204946->put(NM(496), Value(((u_86233 * 4.0) + j_86234))); t204946->put(NM(370), Value(dir_86232)); Value{t204946}; })}; invoke(t204944, NM(505), SITE(129410), t204945, uint32_t(3)); }); });
const Value t204951 = listOf(({ const Value t204950[] = {K2_86228, X_86235, get(q2_86229, NM(493), SITE(129411))}; call(G.foot4_3237, undefined, t204950, uint32_t(3)); })); Value x_86237 = element(t204951, 0.0); Value y_86238 = element(t204951, 1.0); Value m3_86239 = element(t204951, 2.0); Value P15_86240 = ({ const Value t204952[] = {K2_86228, x_86237, y_86238, m3_86239, get(T6_86230, NM(190), SITE(129412)), Value(dir_86232)}; call(G.pen5_3186, undefined, t204952, uint32_t(6)); }); double b_86241 = (0.05 * std::sin(((u_86233 * 8.0) + j_86234)));
if (less(m3_86239, Value(3.0), 1)) {
{
(void)({ const Value t204953 = P15_86240; ({ const Value t204954[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86241))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86241))})}), null, ({ const Value t204955 = T6_86230; ({ const Value t204956[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t204955, NM(204), SITE(129413), t204956, uint32_t(1)); }); })}; invoke(t204953, NM(747), SITE(129414), t204954, uint32_t(3)); }); });
for (Walk t204957(listed({Value((-1.0)), Value(1.0)})); t204957.next();) { Value d_86242 = t204957.now();
{
(void)({ const Value t204958 = P15_86240; ({ const Value t204959[] = {listed({listed({listed({d_86242, Value((1.3 + b_86241))}), listed({Value((num(d_86242) - 0.24)), Value((0.6 + b_86241))})}), listed({listed({d_86242, Value((1.3 + b_86241))}), listed({add(d_86242, Value(0.24)), Value((0.6 + b_86241))})})}), get(T6_86230, NM(190), SITE(129415)), Value(0.7)}; invoke(t204958, NM(210), SITE(129416), t204959, uint32_t(3)); }); });
(void)({ const Value t204960 = P15_86240; ({ const Value t204961[] = {listed({listed({Value((num(d_86242) - 0.3)), Value((0.62 + b_86241))}), listed({Value((num(d_86242) - 0.22)), Value((0.24 + b_86241))}), listed({add(d_86242, Value(0.22)), Value((0.24 + b_86241))}), listed({add(d_86242, Value(0.3)), Value((0.62 + b_86241))})}), ({ const Value t204962 = T6_86230; ({ const Value t204963[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t204962, NM(204), SITE(129417), t204963, uint32_t(1)); }); })}; invoke(t204960, NM(562), SITE(129418), t204961, uint32_t(2)); }); });
(void)({ const Value t204964 = P15_86240; ({ const Value t204965[] = {({ const Value t204966[] = {add(get(q2_86229, NM(495), SITE(129419)), d_86242), d_86242, Value((0.74 + b_86241)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3199, undefined, t204966, uint32_t(7)); }), ({ const Value t204967 = T6_86230; ({ const Value t204968[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t204967, NM(204), SITE(129420), t204968, uint32_t(1)); }); })}; invoke(t204964, NM(562), SITE(129421), t204965, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t204969 = a2_86236; set(get(K2_86228, NM(186), SITE(129422)), NM(30), t204969, SITE(129423)); t204969; });
}
} }
return undefined;
}
// cabbages 104945
Value w14194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86243 = c[0]; Value q2_86244 = c[1]; Value T6_86245 = c[2]; 
Value f3_86246 = get(T6_86245, NM(204), SITE(129424)); const Value t204970 = K2_86243; needObject(t204970); Value c2_86247 = get(t204970, NM(186), SITE(129425));
{ double j_86249 = 5.0;
for (; (j_86249 >= 0.0); (j_86249 = (j_86249 - 1.0))) {
{
Value z_86250 = ({ Value t204972 = get(q2_86244, NM(493), SITE(129426)); add(t204972, Value((j_86249 * 1.5))); }); const Value t204974 = listOf(({ const Value t204973[] = {K2_86243, get(q2_86244, NM(103), SITE(129427)), z_86250}; call(G.foot4_3237, undefined, t204973, uint32_t(3)); })); Value x_86251 = element(t204974, 0.0); Value y_86252 = element(t204974, 1.0); Value m3_86253 = element(t204974, 2.0); bool on14_86254 = (Jmod(j_86249, 3.0) == 2.0); double w_86255 = (9.0 - (0.3 * j_86249));
(void)({ const Value t204976 = ({ const Value t204975[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86246, undefined, t204975, uint32_t(1)); }); set(c2_86247, NM(27), t204976, SITE(129428)); t204976; });
(void)({ const Value t204977 = c2_86247; ({ const Value t204978[] = {Value((num(x_86251) - (w_86255 * num(m3_86253)))), Value((num(y_86252) - (0.16 * num(m3_86253)))), Value(((w_86255 * 2.0) * num(m3_86253))), Value(((0.3 * num(m3_86253)) + 1.0))}; invoke(t204977, NM(46), SITE(129429), t204978, uint32_t(4)); }); });
(void)({ const Value t204979 = c2_86247; invoke(t204979, NM(119), SITE(129430), nullptr, uint32_t(0)); });
{ double e_86256 = 0.0;
for (; (e_86256 < 26.0); (e_86256 = (e_86256 + 1.0))) {
{
Value px3_86257 = add(x_86251, Value(((((-w_86255) + 0.4) + ((e_86256 * ((2.0 * w_86255) - 0.8)) / 25.0)) * num(m3_86253))));
if (on14_86254) {
{
(void)({ const Value t204981 = c2_86247; ({ const Value t204982[] = {px3_86257, y_86252}; invoke(t204981, NM(326), SITE(129431), t204982, uint32_t(2)); }); });
(void)({ const Value t204983 = c2_86247; ({ const Value t204984[] = {Value((num(px3_86257) - (0.1 * num(m3_86253)))), Value((num(y_86252) - (0.5 * num(m3_86253))))}; invoke(t204983, NM(276), SITE(129432), t204984, uint32_t(2)); }); });
(void)({ const Value t204985 = c2_86247; ({ const Value t204986[] = {px3_86257, y_86252}; invoke(t204985, NM(326), SITE(129433), t204986, uint32_t(2)); }); });
(void)({ const Value t204987 = c2_86247; ({ const Value t204988[] = {add(px3_86257, Value((0.12 * num(m3_86253)))), Value((num(y_86252) - (0.46 * num(m3_86253))))}; invoke(t204987, NM(276), SITE(129434), t204988, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t204989 = c2_86247; ({ const Value t204990[] = {add(px3_86257, Value((0.26 * num(m3_86253)))), Value((num(y_86252) - (0.16 * num(m3_86253))))}; invoke(t204989, NM(326), SITE(129435), t204990, uint32_t(2)); }); });
(void)({ const Value t204991 = c2_86247; ({ const Value t204992[] = {px3_86257, Value((num(y_86252) - (0.16 * num(m3_86253)))), Value((0.26 * num(m3_86253))), Value((0.18 * num(m3_86253))), Value(0.0), Value(0.0), Value(G.TAU42_3261)}; invoke(t204991, NM(324), SITE(129436), t204992, uint32_t(7)); }); });
}
}
}
} }
if (on14_86254) {
{
(void)({ const Value t204994 = ({ const Value t204993[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86246, undefined, t204993, uint32_t(1)); }); set(c2_86247, NM(289), t204994, SITE(129437)); t204994; });
(void)({ const double t204995 = Jmax(1.0, (0.07 * num(m3_86253))); set(c2_86247, NM(290), Value(t204995), SITE(129438)); t204995; });
(void)({ const Value t204996 = c2_86247; invoke(t204996, NM(291), SITE(129439), nullptr, uint32_t(0)); });
(void)({ const double t204997 = 0.9; set(c2_86247, NM(290), Value(t204997), SITE(129440)); t204997; });
}
} else {
{
(void)({ const Value t204999 = ({ const Value t204998[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86246, undefined, t204998, uint32_t(1)); }); set(c2_86247, NM(27), t204999, SITE(129441)); t204999; });
(void)({ const Value t205000 = c2_86247; invoke(t205000, NM(204), SITE(129442), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86258 = 0.0;
for (; (e_86258 < 2.0); (e_86258 = (e_86258 + 1.0))) {
(void)({ const Value t205002[] = {K2_86243, Value(({ double t205003 = (num(get(q2_86244, NM(103), SITE(129443))) - 4.0); (t205003 + (e_86258 * 7.0)); })), Value((num(get(q2_86244, NM(493), SITE(129444))) - 0.4)), ({ Value t205004 = get(q2_86244, NM(495), SITE(129445)); add(t205004, Value(e_86258)); }), made(SHAPE(56), {TX(1076), Value((truthy(e_86258) ? (-1.0) : 1.0))})}; call(G.farmer_3239, undefined, t205002, uint32_t(5)); });
} }
Value P15_86248 = ({ const Value t205005[] = {K2_86243, ({ Value t205006 = get(T6_86245, NM(7), SITE(129446)); add(t205006, Value((1.2 * num(get(T6_86245, NM(302), SITE(129447)))))); }), get(T6_86245, NM(8), SITE(129448)), get(T6_86245, NM(302), SITE(129449)), get(T6_86245, NM(190), SITE(129450))}; call(G.pen5_3186, undefined, t205005, uint32_t(5)); });
(void)({ const Value t205007 = P15_86248; ({ const Value t205008[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t205009[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86246, undefined, t205009, uint32_t(1)); })}; invoke(t205007, NM(747), SITE(129451), t205008, uint32_t(2)); }); });
(void)({ const Value t205010 = P15_86248; ({ const Value t205011[] = {({ const Value t205012[] = {get(q2_86244, NM(495), SITE(129452)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t205012, uint32_t(7)); }), ({ const Value t205013[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86246, undefined, t205013, uint32_t(1)); })}; invoke(t205010, NM(562), SITE(129453), t205011, uint32_t(2)); }); });
return undefined;
}
// function 105946
Value w14260(const Call& c) { (void)c;     Value __86697 = c[0]; Value e_86698 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86698) * 2.0)))}), listed({Value((134.0 - (num(e_86698) * 13.0))), Value(15.0)})});
}
// function 106252
Value w14292(const Call& c) { (void)c;   const Value K2_86932 = c.fn->held_()[0]; const Value i_86933 = c.fn->held_()[1];   
(void)({ const Value t206899 = K2_86932; ({ const Value t206900[] = {Value((num(get(i_86933, NM(103), SITE(130552))) - 3.0)), Value((num(get(i_86933, NM(493), SITE(130553))) - 1.2)), ({ Obj* t206901 = object(3); copyInto(t206901, ({ const Value t206902 = K2_86932; ({ const Value t206903[] = {get(i_86933, NM(492), SITE(130554))}; invoke(t206902, NM(631), SITE(130555), t206903, uint32_t(1)); }); })); t206901->put(NM(361), TX(1076)); t206901->put(NM(370), Value(1.0)); Value{t206901}; })}; invoke(t206899, NM(505), SITE(130556), t206900, uint32_t(3)); }); });
(void)({ const Value t206904 = K2_86932; ({ const Value t206905[] = {add(get(i_86933, NM(103), SITE(130557)), Value(4.6)), Value((num(get(i_86933, NM(493), SITE(130558))) - 1.2)), ({ Obj* t206906 = object(3); copyInto(t206906, ({ const Value t206907 = K2_86932; ({ const Value t206908[] = {add(get(i_86933, NM(492), SITE(130559)), Value(1.0))}; invoke(t206907, NM(631), SITE(130560), t206908, uint32_t(1)); }); })); t206906->put(NM(361), TX(1076)); t206906->put(NM(370), Value((-1.0))); Value{t206906}; })}; invoke(t206904, NM(505), SITE(130561), t206905, uint32_t(3)); }); });
(void)({ const Value t206909 = K2_86932; ({ const Value t206910[] = {add(get(i_86933, NM(103), SITE(130562)), Value(13.6)), Value((num(get(i_86933, NM(493), SITE(130563))) - 1.0)), ({ Obj* t206911 = object(4); copyInto(t206911, ({ const Value t206912 = K2_86932; ({ const Value t206913[] = {add(get(i_86933, NM(492), SITE(130564)), Value(2.0))}; invoke(t206912, NM(631), SITE(130565), t206913, uint32_t(1)); }); })); t206911->put(NM(361), TX(1320)); t206911->put(NM(801), TX(2171)); t206911->put(NM(370), Value((-1.0))); Value{t206911}; })}; invoke(t206909, NM(505), SITE(130566), t206910, uint32_t(3)); }); });
return undefined;
}
// function 106921
Value w14373(const Call& c) { (void)c;     Value q2_87404 = c[0]; 
return Value(!equal(element(q2_87404, 0.0), TX(13209)));
}
// function 108111
Value w14423(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87484 = c.fn->held_()[0]; const Value K2_87487 = c.fn->held_()[1];   
{ double e_87488 = 0.0;
for (; (e_87488 < 5.0); (e_87488 = (e_87488 + 1.0))) {
{
double x_87489 = ((-1.55) + (e_87488 * 0.7));
(void)f3066(S44_87484, x_87489, 0.04, 0.64, 0.16, undefined);
(void)({ double t208198 = (0.24 + (0.14 * num(({ const Value t208194 = S44_87484; ({ const Value t208195[] = {Value((20.0 + e_87488))}; invoke(t208194, NM(61), SITE(131322), t208195, uint32_t(1)); }); })))); Value t208199 = ({ Value t208197 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t208197, Jmod(double(i32(num(({ double t208196 = e_87488; add(Value(t208196), get(S44_87484, NM(495), SITE(131323))); }))) & i32(31.0)), 5.0)); }); f3064(S44_87484, x_87489, 0.18, 0.56, t208198, t208199, 5.0, (e_87488 * 7.0)); });
}
} }
(void)({ const Value t208200[] = {K2_87487, add(get(S44_87484, NM(477), SITE(131324)), Value(2.2)), add(get(S44_87484, NM(493), SITE(131325)), Value(0.2)), Value(double(i32(num(get(S44_87484, NM(495), SITE(131326)))) & i32(4095.0))), made(SHAPE(1581), {Value((-1.0)), TX(1320)})}; call(G.farmer_3239, undefined, t208200, uint32_t(5)); });
return undefined;
}
// cane 108158
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87504 = c[0]; 
const Value t208265 = S44_87504; needObject(t208265); Value P15_87505 = get(t208265, NM(876), SITE(131365)); Value mat5_87506 = get(t208265, NM(559), SITE(131366)); Value K2_87507 = get(t208265, NM(1199), SITE(131367));
(void)({ const Value t208266[] = {S44_87504, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3373, undefined, t208266, uint32_t(4)); });
(void)({ const Value t208267 = P15_87505; ({ const Value t208268[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t208269[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87506, undefined, t208269, uint32_t(1)); })}; invoke(t208267, NM(476), SITE(131368), t208268, uint32_t(5)); }); });
(void)({ const Value t208270 = P15_87505; ({ const Value t208271[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t208272[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87506, undefined, t208272, uint32_t(1)); })}; invoke(t208270, NM(349), SITE(131369), t208271, uint32_t(4)); }); });
(void)({ const Value t208273 = P15_87505; ({ const Value t208274[] = {({ const Value t208275 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t208276[] = {Value(function(w14429, "", 1, {K2_87507, S44_87504}, 2))}; invoke(t208275, NM(16), SITE(131370), t208276, uint32_t(1)); }); }), get(S44_87504, NM(190), SITE(131371)), Value(1.0)}; invoke(t208273, NM(210), SITE(131372), t208274, uint32_t(3)); }); });
(void)({ const Value t208277 = S44_87504; ({ const Value t208278[] = {Value(function(w14430, "", 0, {P15_87505, S44_87504, mat5_87506}, 2))}; invoke(t208277, NM(233), SITE(131373), t208278, uint32_t(1)); }); });
(void)({ const Value t208279[] = {S44_87504, Value(0.1), ({ const Value t208280 = S44_87504; ({ const Value t208281[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t208280, NM(1132), SITE(131374), t208281, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.6)})}; call(G.sunshade_7700, undefined, t208279, uint32_t(4)); });
(void)({ const Value t208282[] = {S44_87504, listed({Value(0.5)})}; call(G.buyers2_3371, undefined, t208282, uint32_t(2)); });
return undefined;
}
// function 108167
Value w14430(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87505 = c.fn->held_()[0]; const Value S44_87504 = c.fn->held_()[1]; const Value mat5_87506 = c.fn->held_()[2];   
(void)({ const Value t208285 = P15_87505; ({ const Value t208286[] = {({ const Value t208287 = global(NM(122), SITE(131377)); ({ const Value t208288[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14431, "", 2, {S44_87504}, 2))}; invoke(t208287, NM(123), SITE(131378), t208288, uint32_t(2)); }); }), ({ const Value t208289[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87506, undefined, t208289, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87504, NM(302), SITE(131379))))))}; invoke(t208285, NM(210), SITE(131380), t208286, uint32_t(3)); }); });
(void)({ const Value t208290 = P15_87505; ({ const Value t208291[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t208292[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87506, undefined, t208292, uint32_t(1)); })}; invoke(t208290, NM(476), SITE(131381), t208291, uint32_t(5)); }); });
(void)({ const Value t208293 = S44_87504; ({ const Value t208294[] = {Value((-1.3)), made(SHAPE(2072), {Value(0.1), TX(1076), Value(1.0)})}; invoke(t208293, NM(505), SITE(131382), t208294, uint32_t(2)); }); });
(void)({ const Value t208295[] = {S44_87504, Value(2.6), Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(1074)})}; call(G.sit_3369, undefined, t208295, uint32_t(4)); });
return undefined;
}
// species 109171
Value w14525(const Call& c) { (void)c;     Value r4_87809 = c[0]; 
return (less(r4_87809, Value(0.6), 0) ? listed({TX(13316), Value(14.0), Value(28.0)}) : (less(r4_87809, Value(0.8), 0) ? listed({TX(13317), Value(10.0), Value(18.0)}) : listed({TX(13318), Value(6.0), Value(12.0)})));
}
// col 109963
Value f14582(Value d_88028, Value css12_88015, Value K2_88011, Value L5_88016) { 
return ({ const Value t209400[] = {({ const Value t209401 = K2_88011; ({ const Value t209402[] = {({ const Value t209403 = K2_88011; ({ const Value t209404[] = {d_88028, ({ const Value t209405 = L5_88016; ({ const Value t209406[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t209405, NM(193), SITE(131978), t209406, uint32_t(1)); }); })}; invoke(t209403, NM(372), SITE(131979), t209404, uint32_t(2)); }); }), get(L5_88016, NM(104), SITE(131980)), Value(0.1)}; invoke(t209401, NM(556), SITE(131981), t209402, uint32_t(3)); }); })}; call(css12_88015, undefined, t209400, uint32_t(1)); });
}
// X 110027
Value w14583(const Call& c) { (void)c;   const Value x_88049 = c.fn->held_()[0];   
return x_88049;
}
// function 110251
Value w14602(const Call& c) { (void)c;     Value x_88248 = c[0]; 
return listed({listed({x_88248, Value(5.4)}), listed({x_88248, Value(9.0)})});
}
// doyOf2 111792
Value w14733(const Call& c) { (void)c;     Value K2_89144 = c[0]; 
return Value(Jmod(num(({ Value t212896 = get(get(K2_89144, NM(500), SITE(134196)), NM(629), SITE(134197)); add(t212896, Value((num(get(get(K2_89144, NM(268), SITE(134198)), NM(174), SITE(134199))) / 24.0))); })), 365.0));
}
// buildsite 112590
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89404 = c[0]; Value i_89405 = c[1]; Value T6_89406 = c[2]; 
Value P15_89407 = ({ const Value t213481[] = {K2_89404, i_89405, T6_89406}; call(G.PT3_3497, undefined, t213481, uint32_t(3)); }); const Value t213482 = T6_89406; needObject(t213482); Value mat5_89408 = get(t213482, NM(559), SITE(134499)); Value r4_89409 = get(t213482, NM(61), SITE(134500)); Value con_89410 = ({ const Value t213483[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89408, undefined, t213483, uint32_t(1)); }); double done2_89411 = (11.0 + double(i32((num(({ const Value t213484[] = {Value(1.0)}; call(r4_89409, undefined, t213484, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89412 = 24.0;
(void)({ const Value t213485 = P15_89407; ({ const Value t213486[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89412 * 3.4)), ({ const Value t213487[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89408, undefined, t213487, uint32_t(1)); })}; invoke(t213485, NM(476), SITE(134501), t213486, uint32_t(5)); }); });
(void)({ const Value t213488[] = {K2_89404, P15_89407, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89412 * 3.4) - 7.0)), Value(7.0), Value((n3_89412 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89405, NM(492), SITE(134502)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3505, undefined, t213488, uint32_t(12)); });
(void)({ const Value t213489 = P15_89407; ({ const Value t213490[] = {({ const Value t213491 = global(NM(122), SITE(134503)); ({ const Value t213492[] = {made(SHAPE(6), {Value((n3_89412 - 2.0))}), Value(function(w14774, "", 2, {}, 2))}; invoke(t213491, NM(123), SITE(134504), t213492, uint32_t(2)); }); }), ({ const Value t213493[] = {G.CREAM5_3495}; call(mat5_89408, undefined, t213493, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89407, NM(302), SITE(134505))))))}; invoke(t213489, NM(210), SITE(134506), t213490, uint32_t(3)); }); });
{ double e_89420 = 0.0;
for (; (e_89420 < done2_89411); (e_89420 = (e_89420 + 1.0))) {
{
double y_89421 = (e_89420 * 3.4);
(void)({ const Value t213495 = P15_89407; ({ const Value t213496[] = {Value(6.0), Value((y_89421 + 3.0)), Value(24.0), Value(0.45), con_89410}; invoke(t213495, NM(476), SITE(134507), t213496, uint32_t(5)); }); });
(void)({ const Value t213497 = P15_89407; ({ const Value t213498[] = {({ const Value t213499 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213500[] = {Value(function(w14775, "", 1, {Value(y_89421)}, 2))}; invoke(t213499, NM(16), SITE(134508), t213500, uint32_t(1)); }); }), con_89410, Value(Jmax(1.2, (0.7 * num(get(P15_89407, NM(302), SITE(134509))))))}; invoke(t213497, NM(210), SITE(134510), t213498, uint32_t(3)); }); });
if ((e_89420 < (done2_89411 - 5.0))) {
(void)({ const Value t213501 = P15_89407; ({ const Value t213502[] = {Value(6.4), Value((y_89421 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213503 = K2_89404; ({ const Value t213504[] = {({ const Value t213505 = K2_89404; ({ const Value t213506[] = {({ const Value t213507 = get(K2_89404, NM(207), SITE(134511)); ({ const Value t213508[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213507, NM(193), SITE(134512), t213508, uint32_t(1)); }); }), get(get(K2_89404, NM(207), SITE(134513)), NM(579), SITE(134514)), Value(0.2)}; invoke(t213505, NM(556), SITE(134515), t213506, uint32_t(3)); }); })}; invoke(t213503, NM(555), SITE(134516), t213504, uint32_t(1)); }); }), Value(false)}; invoke(t213501, NM(476), SITE(134517), t213502, uint32_t(6)); }); });
} else {
if ((e_89420 < (done2_89411 - 2.0))) {
(void)({ const Value t213509 = P15_89407; ({ const Value t213510[] = {Value(6.2), Value((y_89421 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213511[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89408, undefined, t213511, uint32_t(1)); }), Value(false)}; invoke(t213509, NM(476), SITE(134518), t213510, uint32_t(6)); }); });
}
}
}
} }
double X_89413 = 34.0; double H7_89414 = ((done2_89411 * 3.4) + 24.0); Value crane3_89415 = ({ const Value t213512[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89408, undefined, t213512, uint32_t(1)); });
(void)({ const Value t213513 = P15_89407; ({ const Value t213514[] = {({ Arr* t213515 = array(3); t213515->push(listed({listed({Value((X_89413 - 0.9)), Value(0.0)}), listed({Value((X_89413 - 0.9)), Value(H7_89414)})})); t213515->push(listed({listed({Value((X_89413 + 0.9)), Value(0.0)}), listed({Value((X_89413 + 0.9)), Value(H7_89414)})})); spread(t213515, ({ const Value t213516 = global(NM(122), SITE(134519)); ({ const Value t213517[] = {made(SHAPE(6), {Value(double(i32((H7_89414 / 3.0)) | i32(0.0)))}), Value(function(w14776, "", 2, {Value(X_89413)}, 2))}; invoke(t213516, NM(123), SITE(134520), t213517, uint32_t(2)); }); })); Value{t213515}; }), crane3_89415, Value(1.0)}; invoke(t213513, NM(210), SITE(134521), t213514, uint32_t(3)); }); });
double g_89416 = (1.0 + (0.16 * std::sin(num(({ double t213518 = (num(get(K2_89404, NM(502), SITE(134522))) * 0.05); add(Value(t213518), get(i_89405, NM(492), SITE(134523))); }))))); double a2_89417 = (X_89413 - (44.0 * g_89416));
(void)({ const Value t213519 = P15_89407; ({ const Value t213520[] = {listed({listed({listed({Value(a2_89417), Value(H7_89414)}), listed({Value((X_89413 + 13.0)), Value(H7_89414)})}), listed({listed({Value(a2_89417), Value(H7_89414)}), listed({Value(X_89413), Value((H7_89414 + 7.0))})}), listed({listed({Value((X_89413 + 13.0)), Value(H7_89414)}), listed({Value(X_89413), Value((H7_89414 + 7.0))})}), listed({listed({Value(X_89413), Value(H7_89414)}), listed({Value(X_89413), Value((H7_89414 + 7.0))})}), listed({listed({Value(a2_89417), Value((H7_89414 + 1.4))}), listed({Value(X_89413), Value((H7_89414 + 1.4))})})}), crane3_89415, Value(1.4)}; invoke(t213519, NM(210), SITE(134524), t213520, uint32_t(3)); }); });
(void)({ const Value t213521 = P15_89407; ({ const Value t213522[] = {Value((X_89413 + 9.0)), Value((H7_89414 - 3.0)), Value(4.0), Value(3.0), con_89410}; invoke(t213521, NM(476), SITE(134525), t213522, uint32_t(5)); }); });
(void)({ const Value t213523 = P15_89407; ({ const Value t213524[] = {listed({listed({listed({Value((a2_89417 + 14.0)), Value(H7_89414)}), listed({Value((a2_89417 + 14.0)), Value(((H7_89414 - 16.0) - (6.0 * std::sin((num(get(K2_89404, NM(502), SITE(134526))) * 0.1)))))})})}), ({ const Value t213525[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89408, undefined, t213525, uint32_t(1)); }), Value(0.8)}; invoke(t213523, NM(210), SITE(134527), t213524, uint32_t(3)); }); });
(void)({ const Value t213526 = P15_89407; ({ const Value t213527[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213528[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89408, undefined, t213528, uint32_t(1)); })}; invoke(t213526, NM(476), SITE(134528), t213527, uint32_t(5)); }); });
(void)({ const Value t213529 = P15_89407; ({ const Value t213530[] = {TX(13456), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213531 = K2_89404; ({ const Value t213532[] = {G.WHITE18_3488, Value(0.95)}; invoke(t213531, NM(555), SITE(134529), t213532, uint32_t(2)); }); })}; invoke(t213529, NM(39), SITE(134530), t213530, uint32_t(5)); }); });
(void)({ const Value t213533[] = {K2_89404, P15_89407, listed({listed({Value(X_89413), Value((H7_89414 + 7.0))}), listed({Value(a2_89417), Value(H7_89414)}), listed({Value((X_89413 + 13.0)), Value(H7_89414)})}), G.RED15_3491}; call(G.lampRow_3246, undefined, t213533, uint32_t(4)); });
(void)({ const Value t213534[] = {K2_89404, P15_89407, ({ const Value t213535 = global(NM(122), SITE(134531)); ({ const Value t213536[] = {made(SHAPE(6), {Value(done2_89411)}), Value(function(w14777, "", 2, {}, 2))}; invoke(t213535, NM(123), SITE(134532), t213536, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3246, undefined, t213534, uint32_t(4)); });
return undefined;
}
// at19 113007
Value w14811(const Call& c) { (void)c;   const Value K2_89671 = c.fn->held_()[0]; const Value X_89679 = c.fn->held_()[1]; const Value H7_89683 = c.fn->held_()[2];  Value a2_89695 = c[0]; Value z_89696 = c[1]; 
return listed({({ const Value t214521 = K2_89671; ({ const Value t214522[] = {add(X_89679, a2_89695), z_89696}; invoke(t214521, NM(592), SITE(135043), t214522, uint32_t(2)); }); }), add(({ const Value t214523 = K2_89671; ({ const Value t214524[] = {H7_89683, z_89696}; invoke(t214523, NM(593), SITE(135044), t214524, uint32_t(2)); }); }), Value(1.0))});
}
// peanuts 113897
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90345 = c[0]; Value q2_90346 = c[1]; Value T6_90347 = c[2]; 
Value P15_90348 = ({ const Value t216516[] = {K2_90345, T6_90347}; call(G.S02_3538, undefined, t216516, uint32_t(2)); }); Value f3_90349 = get(T6_90347, NM(204), SITE(136115));
(void)({ const Value t216517 = T6_90347; ({ const Value t216518[] = {get(T6_90347, NM(7), SITE(136116)), get(T6_90347, NM(8), SITE(136117)), Value(2.0)}; invoke(t216517, NM(239), SITE(136118), t216518, uint32_t(3)); }); });
(void)({ const Value t216519 = P15_90348; ({ const Value t216520[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216521[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90349, undefined, t216521, uint32_t(1)); })}; invoke(t216519, NM(562), SITE(136119), t216520, uint32_t(2)); }); });
(void)({ const Value t216522 = P15_90348; ({ const Value t216523[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216524[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90349, undefined, t216524, uint32_t(1)); }), Value(1.2)}; invoke(t216522, NM(210), SITE(136120), t216523, uint32_t(3)); }); });
(void)({ const Value t216525 = P15_90348; ({ const Value t216526[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216527[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90349, undefined, t216527, uint32_t(1)); })}; invoke(t216525, NM(747), SITE(136121), t216526, uint32_t(2)); }); });
(void)({ const Value t216528 = P15_90348; ({ const Value t216529[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216530[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90349, undefined, t216530, uint32_t(1)); }), Value(1.4)}; invoke(t216528, NM(210), SITE(136122), t216529, uint32_t(3)); }); });
{ double e_90350 = 0.0;
for (; (e_90350 < 4.0); (e_90350 = (e_90350 + 1.0))) {
{
Value u_90351 = ({ Value t216532 = get(K2_90345, NM(502), SITE(136123)); f417(t216532, 0.3, e_90350, Value(4.0), undefined); });
(void)({ Value t216541 = get(K2_90345, NM(186), SITE(136124)); Value t216542 = ({ const Value t216533 = P15_90348; ({ const Value t216534[] = {Value((0.2 * std::sin(({ double t216535 = (e_90350 * 3.0); (t216535 + (num(u_90351) * 3.0)); }))))}; invoke(t216533, NM(477), SITE(136125), t216534, uint32_t(1)); }); }); Value t216543 = ({ const Value t216536 = P15_90348; ({ const Value t216537[] = {Value((1.15 + (num(u_90351) * 1.4)))}; invoke(t216536, NM(560), SITE(136126), t216537, uint32_t(1)); }); }); double t216544 = ({ double t216538 = (0.16 + (0.4 * num(u_90351))); (t216538 * num(get(T6_90347, NM(302), SITE(136127)))); }); Value t216545 = ({ const Value t216539 = K2_90345; ({ const Value t216540[] = {get(get(K2_90345, NM(207), SITE(136128)), NM(579), SITE(136129)), G.WHITE18_3488, Value(((0.6 * num(get(get(K2_90345, NM(207), SITE(136130)), NM(576), SITE(136131)))) + 0.2))}; invoke(t216539, NM(556), SITE(136132), t216540, uint32_t(3)); }); }); double t216546 = (0.4 * (1.0 - num(u_90351))); f425(t216541, t216542, t216543, t216544, t216545, Value(t216546), Value(e_90350)); });
}
} }
(void)({ const Value t216547 = K2_90345; ({ const Value t216548[] = {add(get(q2_90346, NM(103), SITE(136133)), Value(1.1)), get(q2_90346, NM(493), SITE(136134)), ({ Obj* t216549 = object(3); copyInto(t216549, ({ const Value t216550 = K2_90345; ({ const Value t216551[] = {get(q2_90346, NM(495), SITE(136135))}; invoke(t216550, NM(631), SITE(136136), t216551, uint32_t(1)); }); })); t216549->put(NM(361), TX(1076)); t216549->put(NM(370), Value((-1.0))); Value{t216549}; })}; invoke(t216547, NM(505), SITE(136137), t216548, uint32_t(3)); }); });
(void)({ const Value t216552 = P15_90348; ({ const Value t216553[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216554[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90349, undefined, t216554, uint32_t(1)); })}; invoke(t216552, NM(476), SITE(136138), t216553, uint32_t(5)); }); });
(void)({ const Value t216555 = P15_90348; ({ const Value t216556[] = {TX(13489), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216557[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90349, undefined, t216557, uint32_t(1)); })}; invoke(t216555, NM(39), SITE(136139), t216556, uint32_t(5)); }); });
(void)({ const Value t216558 = P15_90348; ({ const Value t216559[] = {TX(13490), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216560[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90349, undefined, t216560, uint32_t(1)); })}; invoke(t216558, NM(39), SITE(136140), t216559, uint32_t(5)); }); });
return undefined;
}
// old 116350
Value w15131(const Call& c) { (void)c;     Value r4_91240 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91240))));
}
// spanIn 119106
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91723 = c[0]; Value a2_91724 = c[1]; Value b_91725 = c[2]; 
return Value(((({ Value t219210 = ({ const Value t219208 = K2_91723; ({ const Value t219209[] = {b_91725, G.Z1_3760}; invoke(t219208, NM(592), SITE(137729), t219209, uint32_t(2)); }); }); less(t219210, Value((num(get(get(K2_91723, NM(476), SITE(137730)), NM(7), SITE(137731))) - 60.0)), 1); }) && ({ Value t219213 = ({ const Value t219211 = K2_91723; ({ const Value t219212[] = {a2_91724, G.Z1_3760}; invoke(t219211, NM(592), SITE(137732), t219212, uint32_t(2)); }); }); less(t219213, add(get(K2_91723, NM(595), SITE(137733)), Value(60.0)), 0); })) || (({ Value t219216 = ({ const Value t219214 = K2_91723; ({ const Value t219215[] = {b_91725, G.Z0_3759}; invoke(t219214, NM(592), SITE(137734), t219215, uint32_t(2)); }); }); less(t219216, Value((num(get(get(K2_91723, NM(476), SITE(137735)), NM(7), SITE(137736))) - 60.0)), 1); }) && ({ Value t219219 = ({ const Value t219217 = K2_91723; ({ const Value t219218[] = {a2_91724, G.Z0_3759}; invoke(t219217, NM(592), SITE(137737), t219218, uint32_t(2)); }); }); less(t219219, add(get(K2_91723, NM(595), SITE(137738)), Value(60.0)), 0); }))));
}
// hexa 119431
Value w15309(const Call& c) { (void)c;     Value v_91837 = c[0]; 
return (equal(Value(kindOf(v_91837)), TX(523)) ? ({ const Value t219531 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219532[] = {Value(function(w15310, "", 1, {v_91837}, 2))}; invoke(t219531, NM(16), SITE(137869), t219532, uint32_t(1)); }); }) : v_91837);
}
// sunmast 119931
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91994 = c[0]; Value i_91995 = c[1]; Value T6_91996 = c[2]; 
Value P15_91997 = ({ const Value t219871[] = {K2_91994, i_91995, T6_91996}; call(G.begin2_3850, undefined, t219871, uint32_t(3)); }); Value mat5_91998 = ({ const Value t219872[] = {K2_91994, T6_91996}; call(G.matOf_3867, undefined, t219872, uint32_t(2)); }); double n3_91999 = (3.0 + Jmod(num(get(i_91995, NM(492), SITE(138071))), 3.0));
{ double e_92000 = 0.0;
for (; (e_92000 < n3_91999); (e_92000 = (e_92000 + 1.0))) {
{
double x_92001 = ((e_92000 - ((n3_91999 - 1.0) / 2.0)) * 27.0); double h4_92002 = (24.0 + (5.0 * num(({ const Value t219874[] = {get(i_91995, NM(492), SITE(138072)), Value(e_92000)}; call(G.hash_268, undefined, t219874, uint32_t(2)); })))); double a2_92003 = (0.35 + (0.65 * std::fabs(std::cos(({ double t219878 = ({ Value t219877 = get(get(get(K2_91994, NM(602), SITE(138073)), NM(575), SITE(138074)), NM(608), SITE(138075)); (num(t219877) - num(({ const Value t219875 = get(K2_91994, NM(500), SITE(138076)); ({ const Value t219876[] = {get(i_91995, NM(103), SITE(138077))}; invoke(t219875, NM(694), SITE(138078), t219876, uint32_t(1)); }); }))); }); (t219878 + (e_92000 * 0.04)); }))))); double w_92004 = (4.4 * a2_92003);
(void)({ const Value t219879 = P15_91997; ({ const Value t219880[] = {listed({listed({listed({Value((x_92001 - 3.4)), Value(0.0)}), listed({Value(x_92001), Value(4.0)})}), listed({listed({Value((x_92001 + 3.4)), Value(0.0)}), listed({Value(x_92001), Value(4.0)})}), listed({listed({Value(x_92001), Value(0.0)}), listed({Value(x_92001), Value((h4_92002 + 1.4))})})}), ({ const Value t219881[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_91998, undefined, t219881, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91997, NM(302), SITE(138079))))))}; invoke(t219879, NM(210), SITE(138080), t219880, uint32_t(3)); }); });
(void)({ const Value t219882 = P15_91997; ({ const Value t219883[] = {Value((x_92001 - w_92004)), Value(5.4), Value((2.0 * w_92004)), Value((h4_92002 - 5.4)), ({ const Value t219884[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_91998, undefined, t219884, uint32_t(1)); })}; invoke(t219882, NM(476), SITE(138081), t219883, uint32_t(5)); }); });
Value l_92005 = listed({listed({listed({Value(x_92001), Value(5.4)}), listed({Value(x_92001), Value(h4_92002)})})});
{ double y_92006 = 8.0;
for (; (y_92006 < h4_92002); (void)(y_92006 = (y_92006 + 3.0))) {
(void)({ const Value t219886 = l_92005; ({ const Value t219887[] = {listed({listed({Value((x_92001 - w_92004)), Value(y_92006)}), listed({Value((x_92001 + w_92004)), Value(y_92006)})})}; invoke(t219886, NM(2), SITE(138082), t219887, uint32_t(1)); }); });
} }
(void)({ const Value t219888 = P15_91997; ({ const Value t219889[] = {l_92005, ({ const Value t219890[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_91998, undefined, t219890, uint32_t(1)); }), Value(0.7)}; invoke(t219888, NM(210), SITE(138083), t219889, uint32_t(3)); }); });
if (less(get(get(K2_91994, NM(207), SITE(138084)), NM(585), SITE(138085)), Value(0.1), 1)) {
{
(void)({ const Value t219891 = get(K2_91994, NM(186), SITE(138086)); const Value t219893 = get(t219891, NM(30), SITE(138087)); const double t219894 = (num(t219893) * (0.3 * num(get(get(K2_91994, NM(207), SITE(138088)), NM(585), SITE(138089))))); set(t219891, NM(30), Value(t219894), SITE(138090)); t219894; });
(void)({ const Value t219895 = P15_91997; ({ const Value t219896[] = {listed({listed({Value((x_92001 - w_92004)), Value(9.0)}), listed({Value((x_92001 + w_92004)), Value(14.0)}), listed({Value((x_92001 + w_92004)), Value(19.0)}), listed({Value((x_92001 - w_92004)), Value(14.0)})}), ({ const Value t219897[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_91998, undefined, t219897, uint32_t(1)); }), Value(false)}; invoke(t219895, NM(562), SITE(138091), t219896, uint32_t(3)); }); });
(void)({ const Value t219898 = get(K2_91994, NM(186), SITE(138092)); const Value t219900 = get(t219898, NM(30), SITE(138093)); const double t219901 = (num(t219900) / (0.3 * num(get(get(K2_91994, NM(207), SITE(138094)), NM(585), SITE(138095))))); set(t219898, NM(30), Value(t219901), SITE(138096)); t219901; });
}
}
(void)({ const Value t219902[] = {K2_91994, P15_91997, Value(x_92001), Value((h4_92002 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_92000 * 0.7))}; call(G.blinker_3868, undefined, t219902, uint32_t(7)); });
}
} }
return undefined;
}
// function 120348
Value w15372(const Call& c) { (void)c;     Value v_92203 = c[0]; 
return Value(Jmin(255.0, (num(v_92203) * 1.25)));
}
// quay3 124868
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93735 = c[0]; Value P15_93736 = c[1]; Value w_93737 = c[2]; Value T6_93738 = c[3]; Value s2_93739 = c[4]; 
(void)({ const Value t223687 = P15_93736; ({ const Value t223688[] = {Value((-num(w_93737))), Value((-9.0)), Value((2.0 * num(w_93737))), Value(11.0), ({ const Value t223689 = T6_93738; ({ const Value t223690[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t223689, NM(559), SITE(140135), t223690, uint32_t(1)); }); })}; invoke(t223687, NM(476), SITE(140136), t223688, uint32_t(5)); }); });
(void)({ const Value t223691 = P15_93736; ({ const Value t223692[] = {Value((-num(w_93737))), Value(0.6), Value((2.0 * num(w_93737))), Value(1.6), ({ const Value t223693 = T6_93738; ({ const Value t223694[] = {(equal(s2_93739, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t223693, NM(559), SITE(140137), t223694, uint32_t(1)); }); }), Value(false)}; invoke(t223691, NM(476), SITE(140138), t223692, uint32_t(6)); }); });
if (!equal(s2_93739, ({ 0.0; undefined; }))) {
{
{ double e_93740 = 0.0;
for (; (e_93740 < 14.0); (e_93740 = (e_93740 + 1.0))) {
if ((std::fabs((e_93740 - 6.5)) > 2.4)) {
(void)({ const Value t223696[] = {K2_93735, P15_93736, Value(({ double t223698 = ((-num(w_93737)) + 8.0); (t223698 + (({ double t223697 = e_93740; (t223697 * ((2.0 * num(w_93737)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t223699[] = {s2_93739, Value(e_93740)}; call(G.hash_268, undefined, t223699, uint32_t(2)); }))))), TX(2445), Value(Jmod(e_93740, 6.0)), null, Value(1.6)}; call(G.grow2_3957, undefined, t223696, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// fishharbour 125618
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94129 = c[0]; Value i_94130 = c[1]; Value T6_94131 = c[2]; 
Value y02_94132 = ({ const Value t224867 = K2_94129; ({ const Value t224868[] = {Value(0.0), get(i_94130, NM(493), SITE(140748))}; invoke(t224867, NM(593), SITE(140749), t224868, uint32_t(2)); }); }); Value P15_94133 = ({ const Value t224869[] = {K2_94129, get(T6_94131, NM(477), SITE(140750)), y02_94132, get(T6_94131, NM(302), SITE(140751)), get(T6_94131, NM(49), SITE(140752))}; call(G.pen6_3907, undefined, t224869, uint32_t(5)); }); Value f3_94134 = ({ const Value t224870[] = {K2_94129}; call(G.near6_3183, undefined, t224870, uint32_t(1)); }); Value s2_94135 = get(i_94130, NM(492), SITE(140753));
(void)({ const Value t224871 = P15_94133; ({ const Value t224872[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t224873[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_94134, undefined, t224873, uint32_t(1)); })}; invoke(t224871, NM(476), SITE(140754), t224872, uint32_t(5)); }); });
{ double e_94136 = 0.0;
for (; (e_94136 < 24.0); (e_94136 = (e_94136 + 1.0))) {
(void)({ const Value t224875[] = {P15_94133, Value((((-60.0) + (e_94136 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_94136) & i32(1.0))))), ({ const Value t224876[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_94134, undefined, t224876, uint32_t(1)); })}; call(G.tetra_4045, undefined, t224875, uint32_t(4)); });
} }
(void)({ const Value t224877 = P15_94133; ({ const Value t224878[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t224879[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_94134, undefined, t224879, uint32_t(1)); })}; invoke(t224877, NM(476), SITE(140755), t224878, uint32_t(5)); }); });
(void)({ const Value t224880 = P15_94133; ({ const Value t224881[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t224882 = K2_94129; ({ const Value t224883[] = {({ const Value t224884 = K2_94129; ({ const Value t224885[] = {({ const Value t224886 = get(K2_94129, NM(207), SITE(140756)); ({ const Value t224887[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t224886, NM(193), SITE(140757), t224887, uint32_t(1)); }); }), G.RED17_3900, Value(({ Value t224889 = ({ const Value t224888[] = {K2_94129}; call(G.eve3_3916, undefined, t224888, uint32_t(1)); }); (num(t224889) * ((std::sin((num(get(K2_94129, NM(502), SITE(140758))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t224884, NM(556), SITE(140759), t224885, uint32_t(3)); }); })}; invoke(t224882, NM(555), SITE(140760), t224883, uint32_t(1)); }); })}; invoke(t224880, NM(349), SITE(140761), t224881, uint32_t(4)); }); });
if ((less(({ const Value t224890[] = {K2_94129}; call(G.eve3_3916, undefined, t224890, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_94129, NM(502), SITE(140762))) * 1.4)) > 0.2))) {
(void)({ const Value t224891[] = {K2_94129, ({ const Value t224892 = P15_94133; ({ const Value t224893[] = {Value(49.0)}; invoke(t224892, NM(477), SITE(140763), t224893, uint32_t(1)); }); }), ({ const Value t224894 = P15_94133; ({ const Value t224895[] = {Value(8.6)}; invoke(t224894, NM(560), SITE(140764), t224895, uint32_t(1)); }); }), Value((8.0 * num(get(P15_94133, NM(302), SITE(140765))))), G.RED17_3900, Value(0.5)}; call(G.glow3_3187, undefined, t224891, uint32_t(6)); });
}
{ double e_94137 = 0.0;
for (; (e_94137 < 6.0); (e_94137 = (e_94137 + 1.0))) {
{
double z_94138 = ({ double t224897 = (num(get(i_94130, NM(493), SITE(140766))) - 7.0); (t224897 - (2.0 * double(i32(e_94137) & i32(1.0)))); }); double m3_94139 = ({ Value t224898 = get(K2_94129, NM(116), SITE(140767)); (num(t224898) / num(add(Value(z_94138), get(K2_94129, NM(587), SITE(140768))))); }); Value Q6_94140 = ({ const Value t224899[] = {K2_94129, ({ const Value t224900 = K2_94129; ({ const Value t224901[] = {Value(({ double t224905 = ({ double t224902 = (num(get(i_94130, NM(103), SITE(140769))) - 36.0); (t224902 + (e_94137 * 13.0)); }); (t224905 + (3.0 * num(({ const Value t224903 = T6_94131; ({ const Value t224904[] = {Value(e_94137)}; invoke(t224903, NM(61), SITE(140770), t224904, uint32_t(1)); }); })))); })), Value(z_94138)}; invoke(t224900, NM(592), SITE(140771), t224901, uint32_t(2)); }); }), Value(({ Value t224909 = ({ const Value t224906 = K2_94129; ({ const Value t224907[] = {Value(0.0), Value(z_94138)}; invoke(t224906, NM(593), SITE(140772), t224907, uint32_t(2)); }); }); (num(t224909) - ((0.1 * std::sin(({ double t224908 = (num(get(K2_94129, NM(502), SITE(140773))) * 0.8); (t224908 + e_94137); }))) * m3_94139)); })), Value(m3_94139), get(T6_94131, NM(49), SITE(140774)), Value((truthy(double(i32(e_94137) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3907, undefined, t224899, uint32_t(6)); });
(void)({ const Value t224910[] = {K2_94129, Q6_94140, add(Value(e_94137), s2_94135), f3_94134}; call(G.boat3_4044, undefined, t224910, uint32_t(4)); });
}
} }
(void)({ const Value t224911 = P15_94133; ({ const Value t224912[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t224913[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_94134, undefined, t224913, uint32_t(1)); }), Value(1.8)}; invoke(t224911, NM(210), SITE(140775), t224912, uint32_t(3)); }); });
return undefined;
}
// steamfield 125812
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94265 = c[0]; Value i_94266 = c[1]; Value T6_94267 = c[2]; 
Value P15_94268 = ({ const Value t225354[] = {K2_94265, T6_94267}; call(G.at10_4024, undefined, t225354, uint32_t(2)); }); Value f3_94269 = ({ const Value t225355[] = {K2_94265}; call(G.near6_3183, undefined, t225355, uint32_t(1)); }); Value s2_94270 = get(i_94266, NM(492), SITE(141008));
(void)({ const Value t225356 = P15_94268; ({ const Value t225357[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t225358[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94269, undefined, t225358, uint32_t(1)); })}; invoke(t225356, NM(562), SITE(141009), t225357, uint32_t(2)); }); });
{ double e_94271 = 0.0;
for (; (e_94271 < 8.0); (e_94271 = (e_94271 + 1.0))) {
{
double a2_94272 = ((-18.0) + (e_94271 * 5.0));
(void)({ const Value t225360 = P15_94268; ({ const Value t225361[] = {Value(a2_94272), Value(0.5), Value(4.2), Value(0.5), ({ const Value t225362[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94269, undefined, t225362, uint32_t(1)); })}; invoke(t225360, NM(476), SITE(141010), t225361, uint32_t(5)); }); });
(void)({ const Value t225363 = P15_94268; ({ const Value t225364[] = {Value((a2_94272 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t225365 = K2_94265; ({ const Value t225366[] = {({ const Value t225367 = K2_94265; ({ const Value t225368[] = {get(get(K2_94265, NM(207), SITE(141011)), NM(579), SITE(141012)), ({ const Value t225369 = get(K2_94265, NM(207), SITE(141013)); ({ const Value t225370[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t225369, NM(193), SITE(141014), t225370, uint32_t(1)); }); }), Value(0.5)}; invoke(t225367, NM(556), SITE(141015), t225368, uint32_t(3)); }); })}; invoke(t225365, NM(555), SITE(141016), t225366, uint32_t(1)); }); }), Value(false)}; invoke(t225363, NM(476), SITE(141017), t225364, uint32_t(6)); }); });
}
} }
{ double e_94273 = 0.0;
for (; (e_94273 < 6.0); (e_94273 = (e_94273 + 1.0))) {
(void)({ const Value t225372[] = {K2_94265, P15_94268, Value(((-17.0) + (e_94273 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94270, Value((e_94273 * 3.0)))}; call(G.steam_3965, undefined, t225372, uint32_t(8)); });
} }
(void)({ const Value t225373 = P15_94268; ({ const Value t225374[] = {({ Arr* t225375 = array(3); t225375->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t225375->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t225375, ({ const Value t225376 = global(NM(122), SITE(141018)); ({ const Value t225377[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15727, "", 2, {}, 2))}; invoke(t225376, NM(123), SITE(141019), t225377, uint32_t(2)); }); })); Value{t225375}; }), ({ const Value t225378[] = {element(G.WOOD5_4013, 0.0)}; call(f3_94269, undefined, t225378, uint32_t(1)); }), Value(1.3)}; invoke(t225373, NM(210), SITE(141020), t225374, uint32_t(3)); }); });
for (Walk t225379(listed({Value((-23.0)), Value(23.0)})); t225379.next();) { Value a2_94276 = t225379.now();
(void)({ const Value t225380[] = {K2_94265, P15_94268, a2_94276, Value(2.2)}; call(G.lantern_4018, undefined, t225380, uint32_t(4)); });
}
(void)({ const Value t225381[] = {K2_94265, P15_94268, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13719), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3922, undefined, t225381, uint32_t(9)); });
(void)({ const Value t225382 = P15_94268; ({ const Value t225383[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t225384[] = {element(G.WOOD5_4013, 1.0)}; call(f3_94269, undefined, t225384, uint32_t(1)); }), Value(1.6)}; invoke(t225382, NM(210), SITE(141021), t225383, uint32_t(3)); }); });
if (less(({ const Value t225385[] = {K2_94265}; call(G.eve3_3916, undefined, t225385, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225386[] = {K2_94265, P15_94268, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3921, undefined, t225386, uint32_t(8)); });
}
(void)({ const Value t225387[] = {K2_94265, get(i_94266, NM(103), SITE(141022)), Value((num(get(i_94266, NM(493), SITE(141023))) - 1.0)), Value(5.0), s2_94270, Value(34.0), made(SHAPE(249), {TX(13720), TX(13720)})}; call(G.crowd3_4026, undefined, t225387, uint32_t(7)); });
return undefined;
}
// couple 126986
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95017 = c[0]; Value q2_95018 = c[1]; Value T6_95019 = c[2]; 
Value P15_95020 = ({ const Value t227484[] = {K2_95017, T6_95019}; call(G.at11_4063, undefined, t227484, uint32_t(2)); });
(void)({ const Value t227485 = P15_95020; ({ const Value t227486[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t227488 = ({ const Value t227487[] = {K2_95017}; call(G.near6_3183, undefined, t227487, uint32_t(1)); }); ({ const Value t227489[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t227488, undefined, t227489, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_95020, NM(302), SITE(142223))))))}; invoke(t227485, NM(210), SITE(142224), t227486, uint32_t(3)); }); });
(void)({ const Value t227490 = K2_95017; ({ const Value t227491[] = {Value((num(get(q2_95018, NM(103), SITE(142225))) - 0.3)), get(q2_95018, NM(493), SITE(142226)), ({ Obj* t227492 = object(3); copyInto(t227492, ({ const Value t227493 = K2_95017; ({ const Value t227494[] = {get(q2_95018, NM(495), SITE(142227))}; invoke(t227493, NM(631), SITE(142228), t227494, uint32_t(1)); }); })); t227492->put(NM(361), TX(1320)); t227492->put(NM(370), Value(1.0)); Value{t227492}; })}; invoke(t227490, NM(505), SITE(142229), t227491, uint32_t(3)); }); });
(void)({ const Value t227495 = K2_95017; ({ const Value t227496[] = {add(get(q2_95018, NM(103), SITE(142230)), Value(0.35)), get(q2_95018, NM(493), SITE(142231)), ({ Obj* t227497 = object(3); copyInto(t227497, ({ const Value t227498 = K2_95017; ({ const Value t227499[] = {add(get(q2_95018, NM(495), SITE(142232)), Value(47.0))}; invoke(t227498, NM(631), SITE(142233), t227499, uint32_t(1)); }); })); t227497->put(NM(361), TX(1320)); t227497->put(NM(370), Value((-1.0))); Value{t227497}; })}; invoke(t227495, NM(505), SITE(142234), t227496, uint32_t(3)); }); });
return undefined;
}
// deckbox 127116
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95121 = c[0]; Value q2_95122 = c[1]; Value T6_95123 = c[2]; 
Value P15_95124 = ({ const Value t227749[] = {K2_95121, T6_95123}; call(G.at11_4063, undefined, t227749, uint32_t(2)); }); Value f3_95125 = ({ const Value t227750[] = {K2_95121}; call(G.near6_3183, undefined, t227750, uint32_t(1)); }); Value k_95126 = ({ const Value t227751[] = {get(q2_95122, NM(495), SITE(142361)), Value(3.0)}; call(G.mod2_3970, undefined, t227751, uint32_t(2)); });
if (equal(k_95126, Value(0.0))) {
{
(void)({ const Value t227752 = P15_95124; ({ const Value t227753[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t227754[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_95125, undefined, t227754, uint32_t(1)); })}; invoke(t227752, NM(476), SITE(142362), t227753, uint32_t(5)); }); });
(void)({ const Value t227755 = P15_95124; ({ const Value t227756[] = {TX(13798), Value(0.0), Value(0.36), Value(0.5), ({ const Value t227757[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_95125, undefined, t227757, uint32_t(1)); })}; invoke(t227755, NM(39), SITE(142363), t227756, uint32_t(5)); }); });
(void)({ const Value t227758 = P15_95124; ({ const Value t227759[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t227760 = K2_95121; ({ const Value t227761[] = {({ const Value t227762 = K2_95121; ({ const Value t227763[] = {({ const Value t227764 = get(K2_95121, NM(207), SITE(142364)); ({ const Value t227765[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t227764, NM(193), SITE(142365), t227765, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t227766[] = {K2_95121}; call(G.eve3_3916, undefined, t227766, uint32_t(1)); })}; invoke(t227762, NM(556), SITE(142366), t227763, uint32_t(3)); }); })}; invoke(t227760, NM(555), SITE(142367), t227761, uint32_t(1)); }); })}; invoke(t227758, NM(476), SITE(142368), t227759, uint32_t(5)); }); });
(void)({ const Value t227767 = P15_95124; ({ const Value t227768[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t227769[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95125, undefined, t227769, uint32_t(1)); }), Value(false)}; invoke(t227767, NM(562), SITE(142369), t227768, uint32_t(3)); }); });
}
} else {
if (equal(k_95126, Value(1.0))) {
{
(void)({ const Value t227770 = P15_95124; ({ const Value t227771[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t227772[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_95125, undefined, t227772, uint32_t(1)); })}; invoke(t227770, NM(476), SITE(142370), t227771, uint32_t(5)); }); });
(void)({ const Value t227773 = P15_95124; ({ const Value t227774[] = {TX(13799), Value(0.0), Value(1.3), Value(0.34), ({ const Value t227775[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_95125, undefined, t227775, uint32_t(1)); })}; invoke(t227773, NM(39), SITE(142371), t227774, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t227776[] = {K2_95121, P15_95124, Value(0.0), Value(3.2)}; call(G.mast3_4072, undefined, t227776, uint32_t(4)); });
(void)({ const Value t227777[] = {K2_95121, P15_95124, Value(0.0), Value(3.0), ({ const Value t227778[] = {K2_95121, get(q2_95122, NM(103), SITE(142372))}; call(G.limitOf_4075, undefined, t227778, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4071, undefined, t227777, uint32_t(6)); });
}
}
}
return undefined;
}
// P29 127343
Value w15884(const Call& c) { (void)c;     Value t_95294 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95294 : ({ const Value t228207[] = {t_95294}; construct(global(NM(274), SITE(142598)), t228207, uint32_t(1)); }));
}
// glide 128493
Value w15961(const Call& c) { Globals& G = *now_; (void)c;     Value d_95555 = c[0]; 
return Value((less(d_95555, Value(G.PLAIN4_4150), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95555) - G.PLAIN4_4150)))));
}
// true 128524
Value w15965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95567 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142798)), NM(3385), SITE(142799)))) {
return ({ const Value t228637[] = {get(get(self, NM(4), SITE(142800)), NM(3385), SITE(142801)), s2_95567}; call(G.curved_4162, undefined, t228637, uint32_t(2)); });
}
if (({ Value t228638 = get(get(self, NM(4), SITE(142802)), NM(707), SITE(142803)); !equal(t228638, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142804)), NM(707), SITE(142805));
}
Value c2_95568 = ({ const Value t228639 = get(self, NM(4), SITE(142806)); ({ const Value t228640[] = {s2_95567}; invoke(t228639, NM(480), SITE(142807), t228640, uint32_t(1)); }); });
return element(({ const Value t228641 = c2_95568; ({ const Value t228642[] = {Value((num(s2_95567) - num(get(c2_95568, NM(486), SITE(142808)))))}; invoke(t228641, NM(708), SITE(142809), t228642, uint32_t(1)); }); }), 1.0);
}
// sheet 128819
Value w15996(const Call& c) { (void)c;     Value w_95750 = c[0]; Value h4_95751 = c[1]; 
Value k_95752 = ({ const Value t229073 = global(NM(5), SITE(143083)); ({ const Value t229074[] = {TX(19)}; invoke(t229073, NM(41), SITE(143084), t229074, uint32_t(1)); }); });
(void)({ const Value t229075 = w_95750; set(k_95752, NM(29), t229075, SITE(143085)); t229075; });
(void)({ const Value t229076 = h4_95751; set(k_95752, NM(42), t229076, SITE(143086)); t229076; });
return ({ const Value t229077 = k_95752; ({ const Value t229078[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t229077, NM(43), SITE(143087), t229078, uint32_t(2)); }); });
}
// horns 133378
Value w16307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97510 = c[0]; Value d_97511 = c[1]; Value t231808 = c[2]; if (t231808.undef()) t231808 = Value(4.6); Value h4_97512 = t231808; Value t231809 = c[3]; if (t231809.undef()) t231809 = Value(2.0); Value n3_97513 = t231809; 
(void)({ const Value t231810 = self; ({ const Value t231811[] = {X_97510, d_97511}; invoke(t231810, NM(81), SITE(144739), t231811, uint32_t(2)); }); });
(void)({ const Value t231812 = self; ({ const Value t231813[] = {X_97510, d_97511, Value(0.0), h4_97512, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t231812, NM(725), SITE(144740), t231813, uint32_t(6)); }); });
{ double i_97514 = 0.0;
for (; less(Value(i_97514), n3_97513, 0); (i_97514 = (i_97514 + 1.0))) {
{
double e_97515 = (truthy(double(i32(i_97514) & i32(1.0))) ? 1.0 : (-1.0)); double y_97516 = ({ double t231815 = (num(h4_97512) - 0.35); (t231815 - (i_97514 * 0.42)); });
(void)({ const Value t231816 = self; ({ const Value t231817[] = {listed({listed({X_97510, Value((y_97516 - 0.09)), d_97511}), listed({add(X_97510, Value((e_97515 * 0.75))), Value((y_97516 - 0.34)), Value((num(d_97511) - 0.35))}), listed({add(X_97510, Value((e_97515 * 0.75))), Value((y_97516 + 0.34)), Value((num(d_97511) - 0.35))}), listed({X_97510, Value((y_97516 + 0.09)), d_97511})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t231816, NM(169), SITE(144741), t231817, uint32_t(2)); }); });
(void)({ const Value t231818 = self; ({ const Value t231819[] = {add(X_97510, Value((e_97515 * 0.76))), Value(y_97516), Value(0.35), Value((num(d_97511) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231818, NM(349), SITE(144742), t231819, uint32_t(5)); }); });
if (truthy(get(self, NM(1850), SITE(144743)))) {
(void)({ const Value t231820 = self; ({ const Value t231821[] = {add(X_97510, Value((e_97515 * 0.77))), Value((num(d_97511) - 0.7)), Value((num(d_97511) - 0.02)), Value((y_97516 - 0.33)), Value((y_97516 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231820, NM(271), SITE(144744), t231821, uint32_t(6)); }); });
}
(void)({ const Value t231822 = self; ({ const Value t231823[] = {Value((num(add(X_97510, Value((e_97515 * 0.02)))) - 0.1)), add(add(X_97510, Value((e_97515 * 0.02))), Value(0.1)), Value((num(d_97511) - 0.1)), add(d_97511, Value(0.1)), Value((y_97516 - 0.14)), Value((y_97516 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t231822, NM(476), SITE(144745), t231823, uint32_t(7)); }); });
}
} }
return undefined;
}
// one11 134691
Value f16405(double a2_98103, double l_98104, double w_98105) { 
double s2_98106 = std::sin(a2_98103); double c2_98107 = std::cos(a2_98103);
return ({ const Value t233603 = listed({listed({Value((-0.16)), Value((-w_98105))}), listed({Value((-0.16)), Value(w_98105)}), listed({Value(l_98104), Value((w_98105 * 0.6))}), listed({Value(l_98104), Value(((-w_98105) * 0.6))})}); ({ const Value t233604[] = {Value(function(w16406, "", 1, {Value(s2_98106), Value(c2_98107)}, 2))}; invoke(t233603, NM(16), SITE(145632), t233604, uint32_t(1)); }); });
}
// paint 135163
Value w16418(const Call& c) { (void)c;   const Value K2_98136 = c.fn->held_()[0]; const Value B14_98163 = c.fn->held_()[1]; const Value kind3_98153 = c.fn->held_()[2]; const Value v_98148 = c.fn->held_()[3]; const Value o_98156 = c.fn->held_()[4];   
(void)({ const double t233727 = 1.0; set(get(K2_98136, NM(186), SITE(145721)), NM(30), Value(t233727), SITE(145722)); t233727; });
if (truthy(B14_98163)) { (void)({ const Value t233728 = K2_98136; ({ const Value t233729[] = {kind3_98153, get(K2_98136, NM(103), SITE(145723)), get(v_98148, NM(493), SITE(145724)), o_98156}; invoke(t233728, NM(1156), SITE(145725), t233729, uint32_t(4)); }); });
 } else { (void)({ const Value t233730 = K2_98136; ({ const Value t233731[] = {get(K2_98136, NM(103), SITE(145726)), get(v_98148, NM(493), SITE(145727)), o_98156}; invoke(t233730, NM(505), SITE(145728), t233731, uint32_t(3)); }); });
 }
return undefined;
}
// linesOf 136001
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value w_98453 = c[0]; Value q2_98454 = c[1]; Value side8_98455 = c[2]; 
Value m3_98456 = ({ const Value t234250 = G.LINES3_4490; ({ const Value t234251[] = {w_98453}; invoke(t234250, NM(75), SITE(146084), t234251, uint32_t(1)); }); });
if (!truthy(m3_98456)) {
(void)({ const Value t234252 = G.LINES3_4490; ({ const Value t234253[] = {w_98453, (m3_98456 = construct(global(NM(679), SITE(146085)), nullptr, uint32_t(0)))}; invoke(t234252, NM(76), SITE(146086), t234253, uint32_t(2)); }); });
}
Value id_98457 = add(({ Value t234256 = (({ Value t234254 = get(q2_98454, NM(60), SITE(146087)); !equal(t234254, ({ 0.0; undefined; })); }) ? TX(2089) : TX(392)); add(t234256, Value(Jround(num(({ const Value t234255 = get(q2_98454, NM(60), SITE(146088)); !t234255.none() ? t234255 : get(q2_98454, NM(103), SITE(146089)); }))))); }), side8_98455);
Box* l_98458 = box(({ const Value t234257 = m3_98456; ({ const Value t234258[] = {id_98457}; invoke(t234257, NM(75), SITE(146090), t234258, uint32_t(1)); }); }));
if (!truthy(l_98458->v)) {
{
Value Q6_98459 = ({ const Value t234259[] = {w_98453, q2_98454, side8_98455}; call(G.place32_3735, undefined, t234259, uint32_t(3)); }); Value mid6_98460 = (({ Value t234261 = get(q2_98454, NM(60), SITE(146094)); !equal(t234261, ({ 0.0; undefined; })); }) ? Value((num(({ Value t234260 = get(q2_98454, NM(60), SITE(146091)); add(t234260, get(q2_98454, NM(129), SITE(146092))); })) / 2.0)) : get(q2_98454, NM(331), SITE(146093)));
(void)(l_98458->v = made(SHAPE(2280), {Q6_98459, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t234262 = add(mid6_98460, Value(1.0)); f3616(w_98453, Q6_98459, mid6_98460, t234262, Value(function(w16486, "", 2, {Value(reinterpret_cast<uint64_t>(l_98458), 0)}, 2)), undefined); });
if (less(get(m3_98456, NM(111), SITE(146095)), Value(60.0), 1)) {
(void)({ const Value t234263 = m3_98456; invoke(t234263, NM(530), SITE(146096), nullptr, uint32_t(0)); });
}
(void)({ const Value t234264 = m3_98456; ({ const Value t234265[] = {id_98457, l_98458->v}; invoke(t234264, NM(76), SITE(146097), t234265, uint32_t(2)); }); });
}
}
return l_98458->v;
}
// function 136156
Value w16517(const Call& c) { (void)c;     Value v_98608 = c[0]; Value i_98609 = c[1]; Value q2_98610 = c[2]; 
return Value((!truthy(i_98609) || ((num(v_98608) - num(element(q2_98610, (num(i_98609) - 1.0)))) > 0.2)));
}
// function 136469
Value w16590(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_98937 = c.fn->held_()[0]; const Value S110_98938 = c.fn->held_()[1]; const Value F6_98930 = c.fn->held_()[2]; const Value r0_98945 = c.fn->held_()[3]; const Value L5_98929 = c.fn->held_()[4]; const Value pt_98931 = c.fn->held_()[5]; const double l0_98944 = num(c.fn->held_()[6]); const double H7_98941 = num(c.fn->held_()[7]); const Value fine2_98935 = c.fn->held_()[8]; const Value sc_98928 = c.fn->held_()[9]; const Value at19_98946 = c.fn->held_()[10]; const bool glass3_98943 = truthy(c.fn->held_()[11]); const Value q2_98927 = c.fn->held_()[12];  Value g_98994 = c[0]; Value n3_98995 = c[1]; 
if ((less(g_98994, S03_98937, 0) || less(g_98994, S110_98938, 3))) {
return undefined;
}
Value f3_98996 = ({ const Value t235086[] = {Value((num(g_98994) - 0.6))}; call(F6_98930, undefined, t235086, uint32_t(1)); }); Value e_98997 = ({ const Value t235087[] = {add(g_98994, Value(0.6))}; call(F6_98930, undefined, t235087, uint32_t(1)); }); double jl_98998 = (-7.7); Value jr_98999 = add(get(f3_98996, NM(1072), SITE(146570)), Value(0.7)); double G23_99000 = 5.6; Value c2_99001 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_99002 = f16576(f3_98996);
for (Walk t235088(listed({listed({f3_98996, Value(1.0)}), listed({e_98997, Value(0.94)})})); t235088.next();) { const Value t235089 = listOf(t235088.now()); Value p_99004 = element(t235089, 0.0); Value s2_99005 = element(t235089, 1.0);
{

(void)f16591(Value(l0_98944), Value(jl_98998), 0.0, H7_98941, c2_99001, L5_98929, pt_98931, p_99004, s2_99005);
(void)f16591(jr_98999, rr2_99002, 0.0, H7_98941, c2_99001, L5_98929, pt_98931, p_99004, s2_99005);
(void)f16591(Value(jl_98998), jr_98999, G23_99000, H7_98941, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_98929, pt_98931, p_99004, s2_99005);
}
}
for (Walk t235090(listed({listed({Value(jl_98998), Value(0.0), Value(jl_98998), Value(G23_99000), Value(0.7)}), listed({jr_98999, Value(0.0), jr_98999, Value(G23_99000), Value(0.62)}), listed({Value(jl_98998), Value(G23_99000), jr_98999, Value(G23_99000), Value(0.42)})})); t235090.next();) { const Value t235091 = listOf(t235090.now()); Value x02_99012 = element(t235091, 0.0); Value y02_99013 = element(t235091, 1.0); Value x12_99014 = element(t235091, 2.0); Value y12_99015 = element(t235091, 3.0); Value s2_99016 = element(t235091, 4.0);
(void)({ const Value t235092 = L5_98929; ({ const Value t235093[] = {({ const Value t235094[] = {f3_98996, x02_99012, y02_99013}; call(pt_98931, undefined, t235094, uint32_t(3)); }), ({ const Value t235095[] = {e_98997, x02_99012, y02_99013}; call(pt_98931, undefined, t235095, uint32_t(3)); }), ({ const Value t235096[] = {e_98997, x12_99014, y12_99015}; call(pt_98931, undefined, t235096, uint32_t(3)); }), ({ const Value t235097[] = {f3_98996, x12_99014, y12_99015}; call(pt_98931, undefined, t235097, uint32_t(3)); }), ({ const Value t235098[] = {c2_99001, s2_99016}; call(G.dim12_4477, undefined, t235098, uint32_t(2)); }), Value(18.0)}; invoke(t235092, NM(1069), SITE(146571), t235093, uint32_t(6)); }); });
}

(void)f16592((-0.9), 0.9, jl_98998, jr_98999, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_98930, g_98994, L5_98929, pt_98931);
(void)f16592((-0.33), 0.33, jl_98998, jr_98999, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_98930, g_98994, L5_98929, pt_98931);
if (truthy(fine2_98935)) {
{
{ double x_99025 = jl_98998;
for (; ({ double t235100 = x_99025; (t235100 < (num(jr_98999) - 0.3)); }); (void)(x_99025 = (x_99025 + 1.2))) {
{
(void)({ double t235101 = x_99025; double t235102 = Jmin(num(jr_98999), (x_99025 + 0.6)); f16592((-0.9), (-0.5), t235101, Value(t235102), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98930, g_98994, L5_98929, pt_98931); });
(void)({ double t235103 = Jmin(num(jr_98999), (x_99025 + 0.6)); double t235104 = Jmin(num(jr_98999), (x_99025 + 1.2)); f16592(0.5, 0.9, t235103, Value(t235104), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98930, g_98994, L5_98929, pt_98931); });
}
} }
}
}
(void)({ const Value t235105 = sc_98928; ({ const Value t235106[] = {L5_98929, ({ const Value t235107[] = {Value((num(g_98994) - 0.98))}; call(F6_98930, undefined, t235107, uint32_t(1)); }), at19_98946, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t235105, NM(1068), SITE(146572), t235106, uint32_t(10)); }); });
(void)({ const Value t235108 = sc_98928; ({ const Value t235109[] = {L5_98929, ({ const Value t235110[] = {Value((num(g_98994) - 0.9))}; call(F6_98930, undefined, t235110, uint32_t(1)); }), at19_98946, Value((num(jr_98999) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t235108, NM(1068), SITE(146573), t235109, uint32_t(10)); }); });
if (glass3_98943) {
{
double h1_99026 = 9.9; double lo_99027 = (-8.85); Value ro_99028 = add(get(f3_98996, NM(1072), SITE(146574)), Value(1.85)); Value p_99029 = ({ const Value t235111[] = {Value((num(g_98994) - 1.5))}; call(F6_98930, undefined, t235111, uint32_t(1)); }); Value r4_99030 = ({ const Value t235112[] = {add(g_98994, Value(1.5))}; call(F6_98930, undefined, t235112, uint32_t(1)); }); Value W9_99031 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t235113(listed({p_99029, r4_99030})); t235113.next();) { Value m3_99036 = t235113.now();
{
(void)({ Value t235114 = listed({m3_99036, Value(lo_99027), Value(7.6)}); f16593(t235114, listed({m3_99036, ro_99028}), W9_99031, L5_98929, pt_98931, h1_99026); });
(void)({ const Value t235115 = L5_98929; ({ const Value t235116[] = {({ const Value t235117[] = {m3_99036, Value(lo_99027), Value((-1.6))}; call(pt_98931, undefined, t235117, uint32_t(3)); }), ({ const Value t235118[] = {m3_99036, Value((lo_99027 + 0.32)), Value((-1.6))}; call(pt_98931, undefined, t235118, uint32_t(3)); }), ({ const Value t235119[] = {m3_99036, Value((lo_99027 + 0.32)), Value(7.7)}; call(pt_98931, undefined, t235119, uint32_t(3)); }), ({ const Value t235120[] = {m3_99036, Value(lo_99027), Value(7.7)}; call(pt_98931, undefined, t235120, uint32_t(3)); }), W9_99031, Value(3.0)}; invoke(t235115, NM(1069), SITE(146575), t235116, uint32_t(6)); }); });
(void)({ const Value t235121 = L5_98929; ({ const Value t235122[] = {({ const Value t235123[] = {m3_99036, Value((num(ro_99028) - 0.32)), Value((-1.6))}; call(pt_98931, undefined, t235123, uint32_t(3)); }), ({ const Value t235124[] = {m3_99036, ro_99028, Value((-1.6))}; call(pt_98931, undefined, t235124, uint32_t(3)); }), ({ const Value t235125[] = {m3_99036, ro_99028, Value(7.7)}; call(pt_98931, undefined, t235125, uint32_t(3)); }), ({ const Value t235126[] = {m3_99036, Value((num(ro_99028) - 0.32)), Value(7.7)}; call(pt_98931, undefined, t235126, uint32_t(3)); }), W9_99031, Value(3.0)}; invoke(t235121, NM(1069), SITE(146576), t235122, uint32_t(6)); }); });
}
}
(void)({ Value t235128 = listed({p_99029, Value(lo_99027), Value((-1.6))}); Value t235129 = listed({r4_99030, Value(lo_99027)}); f16593(t235128, t235129, ({ const Value t235127[] = {W9_99031, Value(0.84)}; call(G.dim12_4477, undefined, t235127, uint32_t(2)); }), L5_98929, pt_98931, h1_99026); });
(void)({ Value t235131 = listed({p_99029, ro_99028, Value((-1.6))}); Value t235132 = listed({r4_99030, ro_99028}); f16593(t235131, t235132, ({ const Value t235130[] = {W9_99031, Value(0.74)}; call(G.dim12_4477, undefined, t235130, uint32_t(2)); }), L5_98929, pt_98931, h1_99026); });
(void)({ const Value t235133 = L5_98929; ({ const Value t235134[] = {({ const Value t235135[] = {p_99029, Value(lo_99027), Value(h1_99026)}; call(pt_98931, undefined, t235135, uint32_t(3)); }), ({ const Value t235136[] = {p_99029, ro_99028, Value(h1_99026)}; call(pt_98931, undefined, t235136, uint32_t(3)); }), ({ const Value t235137[] = {r4_99030, ro_99028, Value(h1_99026)}; call(pt_98931, undefined, t235137, uint32_t(3)); }), ({ const Value t235138[] = {r4_99030, Value(lo_99027), Value(h1_99026)}; call(pt_98931, undefined, t235138, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t235133, NM(1069), SITE(146577), t235134, uint32_t(6)); }); });
for (Walk t235139(listed({p_99029, r4_99030})); t235139.next();) { Value m3_99037 = t235139.now();
{
Value m22_99038 = ({ const Value t235140[] = {({ Value t235141 = get(m3_99037, NM(103), SITE(146578)); add(t235141, Value((equal(m3_99037, p_99029) ? (-0.03) : 0.03))); })}; call(F6_98930, undefined, t235140, uint32_t(1)); });
(void)({ const Value t235142 = L5_98929; ({ const Value t235143[] = {({ const Value t235144[] = {m22_99038, Value(lo_99027), Value(7.95)}; call(pt_98931, undefined, t235144, uint32_t(3)); }), ({ const Value t235145[] = {m22_99038, ro_99028, Value(7.95)}; call(pt_98931, undefined, t235145, uint32_t(3)); }), ({ const Value t235146[] = {m22_99038, ro_99028, Value(8.25)}; call(pt_98931, undefined, t235146, uint32_t(3)); }), ({ const Value t235147[] = {m22_99038, Value(lo_99027), Value(8.25)}; call(pt_98931, undefined, t235147, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t235142, NM(1069), SITE(146579), t235143, uint32_t(6)); }); });
}
}
if ((({ Value t235148 = get(q2_98927, NM(271), SITE(146580)); equal(t235148, Value((truthy(n3_98995) ? (-1.0) : 1.0))); }) && (equal(n3_98995, Value(0.0)) || equal(n3_98995, Value((num(lengthOf(get(q2_98927, NM(1715), SITE(146581)), SITE(146582))) - 1.0)))))) {
{
Value s2_99039 = (truthy(n3_98995) ? r4_99030 : p_99029);
(void)({ const Value t235149 = sc_98928; ({ const Value t235150[] = {L5_98929, s2_99039, at19_98946, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99026), Value(3.0)}; invoke(t235149, NM(1068), SITE(146583), t235150, uint32_t(10)); }); });
(void)({ const Value t235151 = sc_98928; ({ const Value t235152[] = {L5_98929, s2_99039, at19_98946, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99026), Value(3.0)}; invoke(t235151, NM(1068), SITE(146584), t235152, uint32_t(10)); }); });
(void)({ const Value t235153 = L5_98929; ({ const Value t235154[] = {({ const Value t235155[] = {s2_99039, Value((-5.8)), Value(10.2)}; call(pt_98931, undefined, t235155, uint32_t(3)); }), ({ const Value t235156[] = {s2_99039, Value(0.6), Value(10.2)}; call(pt_98931, undefined, t235156, uint32_t(3)); }), ({ const Value t235157[] = {s2_99039, Value(0.6), Value(11.25)}; call(pt_98931, undefined, t235157, uint32_t(3)); }), ({ const Value t235158[] = {s2_99039, Value((-5.8)), Value(11.25)}; call(pt_98931, undefined, t235158, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t235153, NM(1069), SITE(146585), t235154, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// street 136613
Value w16624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99202 = c[0]; Value q2_99203 = c[1]; Value a2_99204 = c[2]; Value b_99205 = c[3]; Value U2_99206 = c[4]; Value stopNear_99207 = c[5]; 
const Value t235344 = k_99202; needObject(t235344); Value sc_99208 = get(t235344, NM(1249), SITE(146693)); Value L5_99209 = get(t235344, NM(207), SITE(146694)); Value F6_99210 = get(t235344, NM(586), SITE(146695)); Value pt_99211 = get(t235344, NM(3439), SITE(146696)); Value out10_99212 = get(t235344, NM(143), SITE(146697)); Value fine2_99213 = get(t235344, NM(285), SITE(146698));
if (!truthy(fine2_99213)) {
return undefined;
}
bool hall5_99214 = ({ Value t235345 = get(q2_99203, NM(60), SITE(146699)); !equal(t235345, ({ 0.0; undefined; })); }); Value kind3_99215 = (hall5_99214 ? get(q2_99203, NM(83), SITE(146700)) : TX(273)); Value col_99216 = ({ const Value t235346 = element(made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99215); truthy(t235346) ? t235346 : G.WARM21_3636; }); Value steel_99217 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99218 = Value(function(w16625, "at19", 3, {pt_99211}, 2)); Value w_99219 = get(self, NM(4), SITE(146701)); Value st6_99220 = ({ const Value t235347[] = {made(SHAPE(1942), {w_99219}), ({ const Value t235348[] = {w_99219, q2_99203, Value((-1.0))}; call(G.place32_3735, undefined, t235348, uint32_t(3)); })}; call(G.lookAt_3737, undefined, t235347, uint32_t(2)); });
{ Box* s2_99226 = box(Value((std::ceil((num(a2_99204) / 32.0)) * 32.0)));
for (bool t235349 = false;; t235349 = true) { if (t235349) { s2_99226 = box(s2_99226->v); (void)(s2_99226->v = add(s2_99226->v, Value(32.0)));
 } if (!less(s2_99226->v, b_99205, 0)) break;
{
if (truthy(({ const bool t235357 = (({ Value t235351 = s2_99226->v; less(t235351, add(({ const Value t235350 = get(q2_99203, NM(60), SITE(146702)); !t235350.none() ? t235350 : get(q2_99203, NM(103), SITE(146703)); }), Value(14.0)), 0); }) || ({ Value t235353 = s2_99226->v; less(t235353, Value((num(({ const Value t235352 = get(q2_99203, NM(129), SITE(146704)); !t235352.none() ? t235352 : get(q2_99203, NM(101), SITE(146705)); })) - 14.0)), 1); })); t235357 ? Value(t235357) : ({ const Value t235355 = ({ const Value t235354[] = {w_99219, Value((num(s2_99226->v) - 4.0)), add(s2_99226->v, Value(4.0))}; call(G.locksNear_3602, undefined, t235354, uint32_t(3)); }); ({ const Value t235356[] = {Value(function(w16626, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99226), 0)}, 2))}; invoke(t235355, NM(73), SITE(146706), t235356, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99227 = ({ const Value t235358[] = {s2_99226->v}; call(F6_99210, undefined, t235358, uint32_t(1)); });
for (Walk t235359(listed({Value((-1.0)), Value(1.0)})); t235359.next();) { Value side8_99229 = t235359.now();
{
if (truthy(({ const bool t235361 = less(side8_99229, Value(0.0), 1); !t235361 ? Value(t235361) : ({ const Value t235360[] = {s2_99226->v}; call(stopNear_99207, undefined, t235360, uint32_t(1)); }); }))) {
continue;
}
Value o_99230 = ({ const Value t235362 = self; ({ const Value t235363[] = {side8_99229, p_99227, Value(37.3)}; invoke(t235362, NM(677), SITE(146707), t235363, uint32_t(3)); }); }); double e_99231 = (-num(side8_99229));
(void)({ const Value t235364 = sc_99208; ({ const Value t235365[] = {L5_99209, p_99227, at19_99218, o_99230, Value(0.15), Value(6.4), Value(0.15), steel_99217, Value(0.0), add(U2_99206, Value(3.0))}; invoke(t235364, NM(1068), SITE(146708), t235365, uint32_t(10)); }); });
(void)({ const Value t235366 = sc_99208; ({ const Value t235367[] = {L5_99209, p_99227, at19_99218, add(o_99230, Value((e_99231 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99217, Value(6.4), add(U2_99206, Value(3.0))}; invoke(t235366, NM(1068), SITE(146709), t235367, uint32_t(10)); }); });
(void)({ const Value t235368 = sc_99208; ({ const Value t235369[] = {L5_99209, p_99227, at19_99218, add(o_99230, Value((e_99231 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99206, Value(3.0))}; invoke(t235368, NM(1068), SITE(146710), t235369, uint32_t(10)); }); });
(void)({ const Value t235370 = L5_99209; ({ const Value t235371[] = {({ const Value t235372[] = {p_99227, add(o_99230, Value((e_99231 * 0.9))), Value(6.29)}; call(pt_99211, undefined, t235372, uint32_t(3)); }), ({ const Value t235373[] = {p_99227, add(o_99230, Value((e_99231 * 2.2))), Value(6.29)}; call(pt_99211, undefined, t235373, uint32_t(3)); }), ({ const Value t235374[] = {({ const Value t235375[] = {add(s2_99226->v, Value(0.34))}; call(F6_99210, undefined, t235375, uint32_t(1)); }), add(o_99230, Value((e_99231 * 2.2))), Value(6.29)}; call(pt_99211, undefined, t235374, uint32_t(3)); }), ({ const Value t235376[] = {({ const Value t235377[] = {add(s2_99226->v, Value(0.34))}; call(F6_99210, undefined, t235377, uint32_t(1)); }), add(o_99230, Value((e_99231 * 0.9))), Value(6.29)}; call(pt_99211, undefined, t235376, uint32_t(3)); }), col_99216, Value(17.0)}; invoke(t235370, NM(1069), SITE(146711), t235371, uint32_t(6)); }); });
(void)({ const Value t235378 = get(out10_99212, NM(197), SITE(146712)); ({ const Value t235379[] = {made(SHAPE(675), {({ const Value t235380[] = {p_99227, add(o_99230, Value((e_99231 * 1.5))), Value(6.2)}; call(pt_99211, undefined, t235380, uint32_t(3)); }), Value(3.2), ({ const Value t235381 = col_99216; ({ const Value t235382[] = {Value(function(w16627, "", 1, {}, 2))}; invoke(t235381, NM(16), SITE(146713), t235382, uint32_t(1)); }); }), Value(0.75), Value(({ double t235383 = (Jround((num(s2_99226->v) / 32.0)) * 2.0); (t235383 + (less(side8_99229, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t235384[] = {p_99227, add(o_99230, Value((e_99231 * 1.5))), Value(0.12)}; call(pt_99211, undefined, t235384, uint32_t(3)); })})}; invoke(t235378, NM(2), SITE(146714), t235379, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99220, NM(1487), SITE(146715)))) {
return undefined;
}
Value A3_99221 = ({ const Value t235385 = get(q2_99203, NM(60), SITE(146716)); !t235385.none() ? t235385 : get(q2_99203, NM(103), SITE(146717)); }); Value B14_99222 = ({ const Value t235386 = get(q2_99203, NM(129), SITE(146718)); !t235386.none() ? t235386 : get(q2_99203, NM(101), SITE(146719)); });
{ double s2_99233 = (std::ceil((num(get(out10_99212, NM(103), SITE(146720))) / 50.0)) * 50.0);
for (; ({ double t235389 = s2_99233; less(Value(t235389), ({ Value t235388 = get(out10_99212, NM(103), SITE(146721)); add(t235388, get(out10_99212, NM(85), SITE(146722))); }), 0); }); (void)(s2_99233 = (s2_99233 + 50.0))) {
{
if ((({ double t235390 = (s2_99233 + 50.0); less(Value(t235390), add(A3_99221, Value(4.0)), 0); }) || ({ double t235391 = s2_99233; (t235391 > (num(B14_99222) - 4.0)); }))) {
continue;
}
for (Walk t235392(listed({Value((-1.0)), Value(1.0)})); t235392.next();) { Value side8_99234 = t235392.now();
if ((less(side8_99234, Value(0.0), 0) || !truthy(({ const Value t235393[] = {Value((s2_99233 + 25.0))}; call(stopNear_99207, undefined, t235393, uint32_t(1)); })))) {
(void)({ const Value t235394 = get(out10_99212, NM(663), SITE(146723)); ({ const Value t235395[] = {made(SHAPE(2289), {TX(132), q2_99203, Value(s2_99233), side8_99234, Value(1.0), Value(24.4), Value((hall5_99214 ? 11.0 : 3.0))})}; invoke(t235394, NM(2), SITE(146724), t235395, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 136834
Value w16705(const Call& c) { (void)c;   const Value s2_99568 = c.fn->held_()[0];  Value p_99575 = c[0]; Value q2_99576 = c[1]; 
return Value(({ Value t235826 = ({ const Value t235822 = p_99575; ({ const Value t235823[] = {s2_99568}; invoke(t235822, NM(57), SITE(147058), t235823, uint32_t(1)); }); }); (num(t235826) - num(({ const Value t235824 = q2_99576; ({ const Value t235825[] = {s2_99568}; invoke(t235824, NM(57), SITE(147059), t235825, uint32_t(1)); }); }))); }));
}
// between4 138945
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100076 = c[0]; Value b_100077 = c[1]; 
return add(a2_100076, Value(({ double t236645 = (num(b_100077) - num(a2_100076)); (t236645 * num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)))); })));
}
// florida 140693
Value w16893(const Call& c) { (void)c;     Value R6_100295 = c[0]; 
return (truthy(get(R6_100295, NM(1700), SITE(148203))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 141022
Value w16926(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100375 = c.fn->held_()[0]; const Value gl_100369 = c.fn->held_()[1];   
double w_100376 = 96.0; Value c2_100377 = ({ const Value t237453 = global(NM(5), SITE(148382)); ({ const Value t237454[] = {TX(19)}; invoke(t237453, NM(41), SITE(148383), t237454, uint32_t(1)); }); });
(void)({ const double t237455 = (G.FANS_4358 * w_100376); set(c2_100377, NM(29), Value(t237455), SITE(148384)); t237455; });
(void)({ const double t237456 = ((G.FRAMES_4359 * 2.0) * w_100376); set(c2_100377, NM(42), Value(t237456), SITE(148385)); t237456; });
(void)({ Value t237459 = ({ const Value t237457 = c2_100377; ({ const Value t237458[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t237457, NM(43), SITE(148386), t237458, uint32_t(2)); }); }); f4441(t237459, w_100376, Value(function(w16927, "", 1, {}, 2)), who3_100375); });
Value t_100378 = ({ const Value t237460 = gl_100369; ({ const Value t237461[] = {get(c2_100377, NM(29), SITE(148387)), get(c2_100377, NM(42), SITE(148388))}; invoke(t237460, NM(1438), SITE(148389), t237461, uint32_t(2)); }); });
(void)({ const Value t237462 = gl_100369; ({ const Value t237463[] = {t_100378, c2_100377}; invoke(t237462, NM(204), SITE(148390), t237463, uint32_t(2)); }); });
return t_100378;
}
// drop 141033
Value w16928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t237464(listed({get(self, NM(450), SITE(148391)), get(self, NM(62), SITE(148392)), get(self, NM(53), SITE(148393))})); t237464.next();) { Value m3_100380 = t237464.now();
{
for (Walk t237465(({ const Value t237466 = m3_100380; invoke(t237466, NM(1415), SITE(148394), nullptr, uint32_t(0)); })); t237465.next();) { Value q2_100381 = t237465.now();
(void)({ const Value t237467 = self; ({ const Value t237468[] = {q2_100381}; invoke(t237467, NM(735), SITE(148395), t237468, uint32_t(1)); }); });
}
(void)({ const Value t237469 = m3_100380; invoke(t237469, NM(530), SITE(148396), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1572), SITE(148397)))) {
{
(void)({ const Value t237470 = self; ({ const Value t237471[] = {get(get(self, NM(1572), SITE(148398)), NM(806), SITE(148399))}; invoke(t237470, NM(735), SITE(148400), t237471, uint32_t(1)); }); });
(void)({ const Value t237472 = null; set(self, NM(1572), t237472, SITE(148401)); t237472; });
}
}
for (Walk t237473(({ const Value t237474 = get(self, NM(721), SITE(148402)); invoke(t237474, NM(1415), SITE(148403), nullptr, uint32_t(0)); })); t237473.next();) { Value q2_100382 = t237473.now();
{
(void)({ Value t237476; t237476 = ({ const Value t237477 = get(q2_100382, NM(1821), SITE(148404)); if (t237477.none()) goto L237475; invoke(t237477, NM(735), SITE(148405), nullptr, uint32_t(0)); }); L237475: t237476; });
(void)({ const Value t237478 = get(self, NM(522), SITE(148406)); ({ const Value t237479[] = {get(q2_100382, NM(713), SITE(148407))}; invoke(t237478, NM(735), SITE(148408), t237479, uint32_t(1)); }); });
(void)({ const Value t237480 = get(self, NM(522), SITE(148409)); ({ const Value t237481[] = {get(q2_100382, NM(302), SITE(148410))}; invoke(t237480, NM(735), SITE(148411), t237481, uint32_t(1)); }); });
}
}
(void)({ const Value t237482 = get(self, NM(721), SITE(148412)); invoke(t237482, NM(530), SITE(148413), nullptr, uint32_t(0)); });
return undefined;
}
// now 141067
Value w16930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100385 = c[0]; 
return (equal(Value(kindOf(q2_100385)), TX(543)) ? ({ const Value t237514[] = {get(self, NM(614), SITE(148454))}; call(q2_100385, undefined, t237514, uint32_t(1)); }) : q2_100385);
}
// function 141681
Value w17023(const Call& c) { (void)c;     Value g_100974 = c[0]; 
return Value(less(get(g_100974, NM(493), SITE(149631)), Value(420.0), 2));
}
// function 141737
Value w17027(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_100981 = c.fn->held_()[0]; const Value side8_100979 = c.fn->held_()[1]; const Value at19_100940 = c.fn->held_()[2]; const Value oy_100918 = c.fn->held_()[3];  Value p_101014 = c[0]; Value i_101015 = c[1]; 
Value l_101016 = element(col_100981, i_101015); Value q2_101017 = element(l_101016, (num(lengthOf(l_101016, SITE(149722))) - 1.0)); Value e_101018 = (less(side8_100979, Value(0.0), 0) ? get(p_101014, NM(1070), SITE(149723)) : get(p_101014, NM(1788), SITE(149724))); double o02_101019 = std::fabs(num(({ const Value t239070[] = {p_101014, Value((num(side8_100979) * num(add(e_101018, get(q2_101017, NM(550), SITE(149725))))))}; call(G.bow2_4163, undefined, t239070, uint32_t(2)); }))); Value u0_101020 = ({ const Value t239071[] = {Value((num(add(e_101018, get(q2_101017, NM(550), SITE(149726)))) - o02_101019)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t239071, uint32_t(3)); }); Value low9_101021 = ((less(u0_101020, Value(0.02), 1) && equal(get(q2_101017, NM(754), SITE(149733)), null)) ? ({ const Value t239072 = self; ({ const Value t239073[] = {p_101014, side8_100979, Value(o02_101019), (truthy(get(self, NM(606), SITE(149731))) ? Value((num(get(p_101014, NM(542), SITE(149727))) - 30.0)) : ({ const Value t239074 = self; ({ const Value t239075[] = {get(p_101014, NM(103), SITE(149728)), add(e_101018, get(q2_101017, NM(550), SITE(149729)))}; invoke(t239074, NM(3484), SITE(149730), t239075, uint32_t(2)); }); }))}; invoke(t239072, NM(3505), SITE(149732), t239073, uint32_t(4)); }); }) : Value(0.0)); Value deep4_101022 = ((!equal(get(q2_101017, NM(754), SITE(149737)), null) || !less(u0_101020, Value(0.02), 1)) ? get(q2_101017, NM(140), SITE(149734)) : ({ const Value t239076[] = {get(q2_101017, NM(140), SITE(149735)), Value(Jmin(num(get(q2_101017, NM(140), SITE(149736))), num(low9_101021))), u0_101020}; call(G.mix3_265, undefined, t239076, uint32_t(3)); }));
if (truthy(({ const Value t239079 = ({ const Value t239078 = ({ const Value t239077 = get(self, NM(606), SITE(149738)); !truthy(t239077) ? t239077 : Value(!truthy(get(p_101014, NM(1795), SITE(149739)))); }); !truthy(t239078) ? t239078 : Value(less(u0_101020, Value(0.02), 1)); }); !truthy(t239079) ? t239079 : Value(less(deep4_101022, Value((num(get(q2_101017, NM(140), SITE(149740))) - 4.0)), 0)); }))) {
{ double j_101023 = 1.0;
for (; ({ double t239081 = j_101023; less(Value(t239081), lengthOf(l_101016, SITE(149741)), 0); }); (j_101023 = (j_101023 + 1.0))) {
{
Value g_101024 = element(l_101016, j_101023); double r4_101025 = std::fabs(num(({ const Value t239082[] = {p_101014, Value((num(side8_100979) * num(add(e_101018, get(g_101024, NM(550), SITE(149742))))))}; call(G.bow2_4163, undefined, t239082, uint32_t(2)); }))); Value u_101026 = ({ const Value t239083[] = {Value(r4_101025), Value(Jmax((0.4 * o02_101019), Jmin(460.0, (0.85 * o02_101019)))), Value((0.98 * o02_101019))}; call(G.ease_267, undefined, t239083, uint32_t(3)); });
if (less(u_101026, Value(0.0), 1)) {
{
(void)({ const Value t239085 = ({ const Value t239084[] = {get(g_101024, NM(140), SITE(149743)), Value(Jmin(num(get(g_101024, NM(140), SITE(149744))), num(deep4_101022))), u_101026}; call(G.mix3_265, undefined, t239084, uint32_t(3)); }); set(g_101024, NM(140), t239085, SITE(149745)); t239085; });
(void)({ const Value t239087 = ({ double t239086 = (num(side8_100979) * num(add(e_101018, get(g_101024, NM(550), SITE(149746))))); f17020(p_101014, Value(t239086), get(g_101024, NM(140), SITE(149747)), oy_100918); }); set(g_101024, NM(124), t239087, SITE(149748)); t239087; });
}
}
}
} }
}
(void)({ const Value t239088 = l_101016; ({ const Value t239089[] = {({ Obj* t239090 = object(6); copyInto(t239090, q2_101017); t239090->put(NM(124), f17020(p_101014, Value((num(side8_100979) * num(add(e_101018, get(q2_101017, NM(550), SITE(149749)))))), deep4_101022, oy_100918)); t239090->put(NM(140), deep4_101022); t239090->put(NM(550), add(get(q2_101017, NM(550), SITE(149750)), Value(1.0))); t239090->put(NM(334), Value(0.0)); t239090->put(NM(1268), Value((less(u0_101020, Value(0.02), 1) && equal(get(q2_101017, NM(754), SITE(149751)), null)))); Value{t239090}; })}; invoke(t239088, NM(2), SITE(149752), t239089, uint32_t(1)); }); });
for (Walk t239091(listed({Value(4900.0), Value(7200.0)})); t239091.next();) { Value d_101027 = t239091.now();
{
double u_101028 = (1.0 - num(({ const Value t239092[] = {Value(((std::fabs(num(({ const Value t239093[] = {p_101014, Value((num(side8_100979) * num(add(e_101018, d_101027))))}; call(G.bow2_4163, undefined, t239093, uint32_t(2)); }))) - o02_101019) / 900.0))}; call(G.clamp4_264, undefined, t239092, uint32_t(1)); }))); Value h4_101029 = (!equal(get(q2_101017, NM(754), SITE(149761)), null) ? get(q2_101017, NM(140), SITE(149753)) : (less(u0_101020, Value(0.02), 1) ? Value(Jmin(num(deep4_101022), num(({ const Value t239094[] = {Value(({ double t239095 = (num(get(p_101014, NM(542), SITE(149754))) - 30.0); Jmin(t239095, num(get(q2_101017, NM(140), SITE(149755)))); })), get(q2_101017, NM(140), SITE(149756)), Value(u_101028)}; call(G.mix3_265, undefined, t239094, uint32_t(3)); })))) : ({ const Value t239096 = self; ({ const Value t239097[] = {p_101014, side8_100979, add(e_101018, d_101027), Value(Jmin(num(deep4_101022), num(({ const Value t239098[] = {Value(({ double t239099 = (num(get(p_101014, NM(542), SITE(149757))) - 30.0); Jmin(t239099, num(get(q2_101017, NM(140), SITE(149758)))); })), get(q2_101017, NM(140), SITE(149759)), Value(u_101028)}; call(G.mix3_265, undefined, t239098, uint32_t(3)); }))))}; invoke(t239096, NM(3107), SITE(149760), t239097, uint32_t(4)); }); }))); double o_101030 = (num(side8_100979) * num(add(e_101018, d_101027)));
(void)({ const Value t239100 = l_101016; ({ const Value t239101[] = {({ Obj* t239102 = object(6); copyInto(t239102, q2_101017); t239102->put(NM(124), (less(u0_101020, Value(0.02), 1) ? listed({({ Value t239103 = get(p_101014, NM(7), SITE(149762)); add(t239103, Value((num(get(p_101014, NM(186), SITE(149763))) * o_101030))); }), Value((num(h4_101029) - num(oy_100918))), ({ Value t239104 = get(p_101014, NM(493), SITE(149764)); add(t239104, Value((num(get(p_101014, NM(126), SITE(149765))) * o_101030))); })}) : f17020(p_101014, Value(o_101030), h4_101029, oy_100918))); t239102->put(NM(140), h4_101029); t239102->put(NM(550), d_101027); t239102->put(NM(1268), Value((less(u0_101020, Value(0.02), 1) && equal(get(q2_101017, NM(754), SITE(149766)), null)))); t239102->put(NM(334), Value(({ Value t239105 = get(q2_101017, NM(334), SITE(149767)); (num(t239105) * (((u_101028 > 0.0) && less(u0_101020, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t239102}; })}; invoke(t239100, NM(2), SITE(149768), t239101, uint32_t(1)); }); });
}
}
return undefined;
}
// W9 141873
Value f17050(Value e_101132, Value ctx_100986, Value side8_100979) { 
return listed({({ const Value t239146 = ctx_100986; ({ const Value t239147[] = {e_101132}; invoke(t239146, NM(7), SITE(149811), t239147, uint32_t(1)); }); }), Value((num(side8_100979) * num(get(e_101132, NM(493), SITE(149812)))))});
}
// function 142253
Value w17120(const Call& c) { (void)c;   const Value X_101442 = c.fn->held_()[0];  Value t_101445 = c[0]; 
return Value((less(X_101442, get(t_101445, NM(103), SITE(150250)), 1) && less(X_101442, get(t_101445, NM(101), SITE(150251)), 0)));
}
// function 142297
Value w17134(const Call& c) { (void)c;     Value i_101494 = c[0]; 
return Value(equal(get(i_101494, NM(83), SITE(150390)), TX(495)));
}
// f3 142333
Value w17148(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101478 = c.fn->held_()[0]; const Value o_101511 = c.fn->held_()[1];  Value X_101545 = c[0]; 
Value p_101546 = ({ const Value t239898[] = {X_101545}; call(C7_101478, undefined, t239898, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t239899 = self; ({ const Value t239900[] = {p_101546, ({ const Value t239901[] = {p_101546}; call(o_101511, undefined, t239901, uint32_t(1)); })}; invoke(t239899, NM(1934), SITE(150434), t239900, uint32_t(2)); }); })) - 0.15)));
}
// over 142460
Value w17167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101676 = c[0]; Value X_101677 = c[1]; 
return Value(({ Value t240083 = ({ const Value t240079 = self; ({ const Value t240080[] = {p_101676, Value((-1.0)), add(get(p_101676, NM(1070), SITE(150605)), Value(0.01)), X_101677}; invoke(t240079, NM(1268), SITE(150606), t240080, uint32_t(4)); }); }); Jmin(num(t240083), num(({ const Value t240081 = self; ({ const Value t240082[] = {p_101676, Value(1.0), add(get(p_101676, NM(1788), SITE(150607)), Value(0.01)), X_101677}; invoke(t240081, NM(1268), SITE(150608), t240082, uint32_t(4)); }); }))); }));
}
// at19 143178
Value f17257(Value o3_102401, Value y_102402, Value p_102394, Value out10_102352) { Globals& G = *now_; 
Value v_102403 = ({ const Value t241533[] = {p_102394, o3_102401}; call(G.lay3_4159, undefined, t241533, uint32_t(2)); });
return listed({({ Value t241534 = get(p_102394, NM(7), SITE(152212)); add(t241534, element(v_102403, 0.0)); }), add(Value(({ Value t241535 = get(p_102394, NM(542), SITE(152213)); (num(t241535) - num(get(out10_102352, NM(8), SITE(152214)))); })), y_102402), ({ Value t241536 = get(p_102394, NM(493), SITE(152215)); add(t241536, element(v_102403, 1.0)); })});
}
// aero 145345
Value w17403(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103016 = c[0]; const Value t243000 = c[1]; needObject(t243000); Value len3_103017 = get(t243000, NM(85), SITE(153526)); Value top3_103018 = get(t243000, NM(13), SITE(153527)); Value tail4_103019 = c[2]; 
double z_103020 = (num(len3_103017) - 6.0); double y_103021 = 79.0;
(void)({ top3_103018; undefined; });
(void)({ const Value t243001 = s2_103016; ({ const Value t243002[] = {listed({listed({Value(0.0), Value(y_103021), Value((z_103020 - 14.0))}), listed({Value(0.0), Value(y_103021), Value((z_103020 + 12.0))})}), Value(24.0), TX(597), made(SHAPE(1117), {Value(18.0)})}; invoke(t243001, NM(945), SITE(153528), t243002, uint32_t(4)); }); });
(void)({ const Value t243003 = s2_103016; ({ const Value t243004[] = {listed({listed({Value(0.0), Value(y_103021), Value((z_103020 + 10.0))}), listed({Value(0.0), Value(y_103021), Value((z_103020 + 22.0))}), listed({Value(0.0), Value(y_103021), Value((z_103020 + 42.0))}), listed({Value(0.0), Value(y_103021), Value((z_103020 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1117), {Value(16.0)})}; invoke(t243003, NM(945), SITE(153529), t243004, uint32_t(4)); }); });
(void)({ const Value t243005 = s2_103016; ({ const Value t243006[] = {listed({listed({Value(0.0), Value(y_103021), Value((z_103020 + 44.0))}), listed({Value(0.0), Value(y_103021), Value((z_103020 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1117), {Value(10.0)})}; invoke(t243005, NM(945), SITE(153530), t243006, uint32_t(4)); }); });
{ double q2_103026 = 0.0;
for (; (q2_103026 < 9.0); (q2_103026 = (q2_103026 + 1.0))) {
{
double a2_103027 = (({ double t243008 = q2_103026; (t243008 * G.TAU60_4757); }) / 9.0); Value D11_103028 = listed({Value(std::sin(a2_103027)), Value(std::cos(a2_103027)), Value(0.0)}); Value X_103029 = listed({Value(std::cos(a2_103027)), Value((-std::sin(a2_103027))), Value(0.0)});
(void)({ const Value t243009 = s2_103016; ({ const Value t243010[] = {listed({f17404(20.0, 0.0, 0.0, D11_103028, X_103029, y_103021, z_103020), f17404(46.0, 0.0, 0.0, D11_103028, X_103029, y_103021, z_103020)}), Value(10.6), TX(13930), made(SHAPE(2368), {Value(10.0), Value(true), Value(false)})}; invoke(t243009, NM(945), SITE(153531), t243010, uint32_t(4)); }); });
(void)({ const Value t243011 = s2_103016; ({ const Value t243012[] = {listed({f17404(45.0, 0.0, 0.0, D11_103028, X_103029, y_103021, z_103020), f17404(52.0, 0.0, 0.0, D11_103028, X_103029, y_103021, z_103020), f17404(61.0, 0.0, 0.0, D11_103028, X_103029, y_103021, z_103020)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1117), {Value(10.0)})}; invoke(t243011, NM(945), SITE(153532), t243012, uint32_t(4)); }); });
for (Walk t243013(listed({Value((-1.0)), Value(1.0)})); t243013.next();) { Value e_103036 = t243013.now();
{
(void)({ const Value t243014 = s2_103016; ({ const Value t243015[] = {listed({f17404(18.0, (num(e_103036) * 3.5), 15.0, D11_103028, X_103029, y_103021, z_103020), f17404(60.0, (num(e_103036) * 8.0), 9.0, D11_103028, X_103029, y_103021, z_103020)}), Value(1.1), TX(13931), made(SHAPE(1117), {Value(5.0)})}; invoke(t243014, NM(945), SITE(153533), t243015, uint32_t(4)); }); });
(void)({ const Value t243016 = s2_103016; ({ const Value t243017[] = {listed({f17404(58.0, (num(e_103036) * 8.0), 3.0, D11_103028, X_103029, y_103021, z_103020), f17404(66.0, (num(e_103036) * 8.0), 3.0, D11_103028, X_103029, y_103021, z_103020)}), Value(3.8), TX(13931), made(SHAPE(1117), {Value(7.0)})}; invoke(t243016, NM(945), SITE(153534), t243017, uint32_t(4)); }); });
}
}
(void)({ const Value t243018 = s2_103016; ({ const Value t243019[] = {listed({f17404(19.0, 11.0, (-8.0), D11_103028, X_103029, y_103021, z_103020), f17404(36.0, 14.0, (-13.0), D11_103028, X_103029, y_103021, z_103020), f17404(52.0, 9.0, (-11.0), D11_103028, X_103029, y_103021, z_103020)}), Value(2.7), TX(1953), made(SHAPE(2369), {Value(6.0), Value(false)})}; invoke(t243018, NM(945), SITE(153535), t243019, uint32_t(4)); }); });
}
} }
Value r0_103022 = ({ const Value t243020[] = {Value(0.14), tail4_103019}; call(G.at13_4765, undefined, t243020, uint32_t(2)); }); Value r12_103023 = ({ const Value t243021[] = {Value(1.18), tail4_103019}; call(G.at13_4765, undefined, t243021, uint32_t(2)); }); double n3_103024 = 6.0; Value L5_103025 = ({ const Value t243022 = global(NM(122), SITE(153536)); ({ const Value t243023[] = {made(SHAPE(6), {Value((n3_103024 + 1.0))}), Value(function(w17406, "", 2, {Value(n3_103024), r0_103022, r12_103023}, 2))}; invoke(t243022, NM(123), SITE(153537), t243023, uint32_t(2)); }); });
(void)({ const Value t243024 = s2_103016; ({ const Value t243025[] = {L5_103025, TX(120)}; invoke(t243024, NM(3564), SITE(153538), t243025, uint32_t(2)); }); });
for (Walk t243026(listed({Value(0.36), Value(0.96)})); t243026.next();) { Value x_103041 = t243026.now();
{
Value Z7_103042 = ({ const Value t243027[] = {x_103041, tail4_103019}; call(G.at13_4765, undefined, t243027, uint32_t(2)); }); double h4_103043 = 153.6;
(void)({ const Value t243028 = s2_103016; ({ const Value t243029[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_103042}), listed({Value((-52.0)), Value(147.0), Z7_103042}), listed({Value((-24.0)), Value(h4_103043), Z7_103042}), listed({Value(24.0), Value(h4_103043), Z7_103042}), listed({Value(52.0), Value(147.0), Z7_103042}), listed({Value(74.0), Value(118.0), Z7_103042})}), Value(0.8), TX(13932), made(SHAPE(1117), {Value(5.0)})}; invoke(t243028, NM(945), SITE(153539), t243029, uint32_t(4)); }); });
}
}
return undefined;
}
// carries 145493
Value w17418(const Call& c) { Globals& G = *now_; (void)c;     Value o_103092 = c[0]; Value land2_103093 = c[1]; 
return (truthy(({ const Value t243092 = ({ const Value t243090 = ({ const Value t243089 = ({ const bool t243088 = (!equal(get(o_103092, NM(152), SITE(153559)), TX(1614)) || !equal(land2_103093, TX(509))); t243088 ? Value(t243088) : get(o_103092, NM(172), SITE(153560)); }); truthy(t243089) ? t243089 : get(o_103092, NM(442), SITE(153561)); }); truthy(t243090) ? t243090 : get(o_103092, NM(1690), SITE(153562)); }); truthy(t243092) ? t243092 : Value(({ Value t243091 = get(o_103092, NM(80), SITE(153563)); equal(t243091, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_103092, NM(297), SITE(153558))) ? TX(88) : ({ const Value t243087[] = {Value(std::fabs(num(get(o_103092, NM(80), SITE(153557)))))}; call(G.hauls_398, undefined, t243087, uint32_t(1)); })));
}
// css6 148400
Value w17666(const Call& c) { (void)c;     Value c2_104464 = c[0]; Value t246697 = c[1]; if (t246697.undef()) t246697 = Value(1.0); Value a2_104465 = t246697; 
return glue({TX(218), Value(double(i32(num(element(c2_104464, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104464, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104464, 2.0))) | i32(0.0))), TX(1), a2_104465, TX(22)});
}
// after 148739
Value w17674(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104527 = c[0]; 
Value T6_104528 = get(L5_104527, NM(1438), SITE(156885));
{ double i_104529 = 0.0;
for (; ({ double t246818 = i_104529; less(Value(t246818), lengthOf(T6_104528, SITE(156886)), 0); }); (void)(i_104529 = (i_104529 + 4.0))) {
{
(void)({ double t246820 = i_104529; ({ const Value t246819 = element(G.DARK15_4943, 0.0); put(T6_104528, Value(t246820), t246819); t246819; }); });
(void)({ double t246822 = (i_104529 + 1.0); ({ const Value t246821 = element(G.DARK15_4943, 1.0); put(T6_104528, Value(t246822), t246821); t246821; }); });
(void)({ double t246824 = (i_104529 + 2.0); ({ const Value t246823 = element(G.DARK15_4943, 2.0); put(T6_104528, Value(t246824), t246823); t246823; }); });
}
} }
(void)({ const Value t246825 = G.FAR12_4944; set(L5_104527, NM(579), t246825, SITE(156887)); t246825; });
(void)({ const Value t246826 = G.DARK15_4943; set(L5_104527, NM(13), t246826, SITE(156888)); t246826; });
(void)({ const Value t246827 = G.DARK15_4943; set(L5_104527, NM(159), t246827, SITE(156889)); t246827; });
(void)({ const Value t246828 = G.FAR12_4944; set(L5_104527, NM(524), t246828, SITE(156890)); t246828; });
(void)({ const Value t246829 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104527, NM(104), t246829, SITE(156891)); t246829; });
(void)({ const Value t246830 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104527, NM(49), t246830, SITE(156892)); t246830; });
(void)({ const Value t246831 = G.FAR12_4944; set(L5_104527, NM(57), t246831, SITE(156893)); t246831; });
(void)({ const Value t246832 = Value(function(w17675, "", 0, {}, 2)); set(L5_104527, NM(626), t246832, SITE(156894)); t246832; });
(void)({ const Value t246833 = Value(function(w17676, "", 0, {}, 2)); set(L5_104527, NM(1442), t246833, SITE(156895)); t246833; });
(void)({ const Value t246834 = Value(function(w17677, "", 0, {}, 2)); set(L5_104527, NM(602), t246834, SITE(156896)); t246834; });
(void)({ const Value t246835 = Value(function(w17678, "", 0, {}, 2)); set(L5_104527, NM(533), t246835, SITE(156897)); t246835; });
(void)({ const Value t246836 = Value(function(w17679, "", 1, {}, 2)); set(L5_104527, NM(193), t246836, SITE(156898)); t246836; });
(void)({ const Value t246837 = Value(function(w17680, "", 1, {}, 2)); set(L5_104527, NM(66), t246837, SITE(156899)); t246837; });
(void)({ const Value t246838 = Value(function(w17681, "", 1, {}, 2)); set(L5_104527, NM(239), t246838, SITE(156900)); t246838; });
(void)({ const Value t246839 = get(L5_104527, NM(193), SITE(156901)); set(L5_104527, NM(651), t246839, SITE(156902)); t246839; });
(void)({ const double t246840 = 0.3; set(L5_104527, NM(576), Value(t246840), SITE(156903)); t246840; });
(void)({ const double t246841 = 0.7; set(L5_104527, NM(607), Value(t246841), SITE(156904)); t246841; });
(void)({ const double t246842 = 0.62; set(L5_104527, NM(65), Value(t246842), SITE(156905)); t246842; });
(void)({ const double t246843 = (-4.0); set(L5_104527, NM(630), Value(t246843), SITE(156906)); t246843; });
(void)({ const double t246844 = (-4.0); set(L5_104527, NM(605), Value(t246844), SITE(156907)); t246844; });
(void)({ const double t246858 = ({ const double t246857 = ({ const double t246856 = ({ const double t246855 = ({ const double t246854 = ({ const double t246853 = ({ const double t246852 = ({ const double t246851 = ({ const double t246850 = ({ const double t246849 = ({ const double t246848 = ({ const double t246847 = ({ const double t246846 = ({ const double t246845 = 0.0; set(L5_104527, NM(561), Value(t246845), SITE(156908)); t246845; }); set(L5_104527, NM(1436), Value(t246846), SITE(156909)); t246846; }); set(L5_104527, NM(1444), Value(t246847), SITE(156910)); t246847; }); set(L5_104527, NM(859), Value(t246848), SITE(156911)); t246848; }); set(L5_104527, NM(359), Value(t246849), SITE(156912)); t246849; }); set(L5_104527, NM(227), Value(t246850), SITE(156913)); t246850; }); set(L5_104527, NM(1250), Value(t246851), SITE(156914)); t246851; }); set(L5_104527, NM(68), Value(t246852), SITE(156915)); t246852; }); set(L5_104527, NM(1435), Value(t246853), SITE(156916)); t246853; }); set(L5_104527, NM(606), Value(t246854), SITE(156917)); t246854; }); set(L5_104527, NM(863), Value(t246855), SITE(156918)); t246855; }); set(L5_104527, NM(1443), Value(t246856), SITE(156919)); t246856; }); set(L5_104527, NM(585), Value(t246857), SITE(156920)); t246857; }); set(L5_104527, NM(575), Value(t246858), SITE(156921)); t246858; });
(void)({ const Value t246859 = listed({Value(0.0), Value(0.0)}); set(L5_104527, NM(1322), t246859, SITE(156922)); t246859; });
(void)({ const Value t246860 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104527, NM(349), t246860, SITE(156923)); t246860; });
(void)({ const double t246861 = 0.55; set(L5_104527, NM(563), Value(t246861), SITE(156924)); t246861; });
(void)({ const Value t246862 = made(SHAPE(418), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104527, NM(234), t246862, SITE(156925)); t246862; });
(void)({ G.mixc3_2567; undefined; });
return undefined;
}
// gl2 148776
Value w17682(const Call& c) { (void)c;     Value A3_104533 = c[0]; 
return ((less(({ Value t246867; t246867 = ({ const Value t246868 = get(get(A3_104533, NM(522), SITE(156929)), NM(3588), SITE(156930)); if (t246868.none()) goto L246866; get(t246868, NM(3585), SITE(156931)); }); L246866: t246867; }), Value(0.02), 1) && ({ Value t246869 = get(get(get(A3_104533, NM(522), SITE(156932)), NM(3588), SITE(156933)), NM(3584), SITE(156934)); !equal(t246869, get(get(get(A3_104533, NM(522), SITE(156935)), NM(3588), SITE(156936)), NM(66), SITE(156937))); })) ? get(get(get(A3_104533, NM(522), SITE(156926)), NM(3588), SITE(156927)), NM(3584), SITE(156928)) : null);
}
// function 149178
Value w17725(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104688 = c.fn->held_()[0]; const Value s2_104692 = c.fn->held_()[1]; const Value back6_104704 = c.fn->held_()[2]; const Value wet__104736 = c.fn->held_()[3];   
return f5307(self, st6_104688, (({ Value t247992 = get(st6_104688, NM(3645), SITE(157964)); !equal(t247992, ({ 0.0; undefined; })); }) ? (num(s2_104692) - 300.0) : ((num(s2_104692) - num(back6_104704)) - 4.0)), wet__104736);
}
// function 149523
Value w17768(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_104937 = c.fn->held_()[0]; const Value K2_104930 = c.fn->held_()[1]; const Value L5_104931 = c.fn->held_()[2]; const Value s2_104933 = c.fn->held_()[3]; const Value time_104936 = c.fn->held_()[4];   
return f5316(self, C7_104937, K2_104930, L5_104931, s2_104933, time_104936);
}
// P15 149538
Value f17770(Value p_104988, Value O2_104985) { 
return listed({({ Value t248501 = element(p_104988, 0.0); add(t248501, element(O2_104985, 0.0)); }), ({ Value t248502 = element(p_104988, 1.0); add(t248502, element(O2_104985, 1.0)); }), ({ Value t248503 = element(p_104988, 2.0); add(t248503, element(O2_104985, 2.0)); })});
}
// seatOf2 150029
Value w17829(const Call& c) { (void)c;     Value P15_105387 = c[0]; Value i_105388 = c[1]; 
Value h4_105389 = element(made(SHAPE(2439), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105388);
if (!truthy(h4_105389)) {
return undefined;
}
const Value t249211 = listOf(h4_105389); Value w_105390 = element(t249211, 0.0); Value y_105391 = element(t249211, 1.0);
(void)({ const Value t249212 = P15_105387; ({ const Value t249213[] = {glue({TX(89), Value((-num(w_105390))), TX(1), y_105391, TX(124), Value(((-num(w_105390)) * 0.6)), TX(1), add(y_105391, Value(1.6)), TX(67), Value((num(w_105390) * 0.6)), TX(1), add(y_105391, Value(1.6)), TX(67), w_105390, TX(1), y_105391, TX(69), add(w_105390, Value(3.0)), TX(14017), Value(((-num(w_105390)) - 3.0)), TX(14018)}), y_105391, Value((num(y_105391) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t249212, NM(127), SITE(158994), t249213, uint32_t(4)); }); });
return undefined;
}
// skin 150072
Value w17835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105403 = c[0]; Value D11_105404 = c[1]; Value mid6_105405 = c[2]; Value box11_105406 = c[3]; 
Value key7_105407 = ({ const Value t249243 = listed({get(q2_105403, NM(1141), SITE(159014)), get(q2_105403, NM(152), SITE(159015)), mid6_105405, get(q2_105403, NM(852), SITE(159016)), get(box11_105406, NM(7), SITE(159017)), get(box11_105406, NM(8), SITE(159018)), get(box11_105406, NM(4), SITE(159019)), get(box11_105406, NM(140), SITE(159020))}); invoke(t249243, NM(17), SITE(159021), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3718), SITE(159022)), key7_105407)) {
{
(void)({ const Value t249244 = key7_105407; set(self, NM(3718), t249244, SITE(159023)); t249244; });
Value p_105408 = ({ const Value t249245 = construct(global(NM(274), SITE(159024)), nullptr, uint32_t(0)); set(self, NM(3719), t249245, SITE(159025)); t249245; }); Value X_105409 = add(get(box11_105406, NM(7), SITE(159026)), mid6_105405); Value Y_105410 = ({ Value t249246 = get(box11_105406, NM(8), SITE(159027)); add(t249246, get(q2_105403, NM(852), SITE(159028))); }); Value k_105411 = get(q2_105403, NM(152), SITE(159029));
(void)({ const Value t249247 = p_105408; ({ const Value t249248[] = {get(box11_105406, NM(7), SITE(159030)), get(box11_105406, NM(8), SITE(159031)), get(box11_105406, NM(4), SITE(159032)), get(box11_105406, NM(140), SITE(159033))}; invoke(t249247, NM(120), SITE(159034), t249248, uint32_t(4)); }); });
for (Walk t249249(get(get(self, NM(2370), SITE(159035)), NM(207), SITE(159036))); t249249.next();) { Value c2_105412 = t249249.now();
{
if (truthy(get(c2_105412, NM(150), SITE(159037)))) {
continue;
}
if (truthy(get(c2_105412, NM(4), SITE(159038)))) {
{
(void)({ const Value t249250 = p_105408; ({ const Value t249251[] = {add(X_105409, Value((({ Value t249252 = get(c2_105412, NM(7), SITE(159039)); (num(t249252) - (num(get(c2_105412, NM(4), SITE(159040))) / 2.0)); }) * num(k_105411)))), add(Y_105410, Value((({ Value t249253 = get(c2_105412, NM(560), SITE(159041)); (num(t249253) - (num(get(c2_105412, NM(140), SITE(159042))) / 2.0)); }) * num(k_105411)))), Value((num(get(c2_105412, NM(4), SITE(159043))) * num(k_105411))), Value((num(get(c2_105412, NM(140), SITE(159044))) * num(k_105411)))}; invoke(t249250, NM(120), SITE(159045), t249251, uint32_t(4)); }); });
continue;
}
}
double r4_105413 = ((num(({ const Value t249254 = get(c2_105412, NM(61), SITE(159046)); truthy(t249254) ? t249254 : Value(1.0); })) * 1.04) * num(k_105411));
(void)({ const Value t249255 = p_105408; ({ const Value t249256[] = {add(add(X_105409, Value((num(get(c2_105412, NM(7), SITE(159047))) * num(k_105411)))), Value(r4_105413)), add(Y_105410, Value((num(get(c2_105412, NM(560), SITE(159048))) * num(k_105411))))}; invoke(t249255, NM(326), SITE(159049), t249256, uint32_t(2)); }); });
(void)({ const Value t249257 = p_105408; ({ const Value t249258[] = {add(X_105409, Value((num(get(c2_105412, NM(7), SITE(159050))) * num(k_105411)))), add(Y_105410, Value((num(get(c2_105412, NM(560), SITE(159051))) * num(k_105411)))), Value(r4_105413), Value(0.0), Value(7.0)}; invoke(t249257, NM(275), SITE(159052), t249258, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3719), SITE(159053));
}
// function 150288
Value w17847(const Call& c) { (void)c;     Value g_105530 = c[0]; 
return Value(!truthy(get(g_105530, NM(150), SITE(159623))));
}
// clamp16 150359
Value w17855(const Call& c) { (void)c;     Value x_105558 = c[0]; Value t249786 = c[1]; if (t249786.undef()) t249786 = Value(0.0); Value a2_105559 = t249786; Value t249787 = c[2]; if (t249787.undef()) t249787 = Value(1.0); Value b_105560 = t249787; 
return (less(x_105558, a2_105559, 0) ? a2_105559 : (less(x_105558, b_105560, 1) ? b_105560 : x_105558));
}
// R6 150648
Value f17874(double r4_105728, Value A3_105704, double cb_105710, double sb_105711) { 
return listed({add(get(A3_105704, NM(125), SITE(159952)), Value((cb_105710 * r4_105728))), add(get(A3_105704, NM(4), SITE(159953)), Value((sb_105711 * r4_105728)))});
}
// smooth2 151420
Value w17926(const Call& c) { (void)c;     Value T6_106090 = c[0]; Value i_106091 = c[1]; Value f3_106092 = c[2]; 
double n3_106093 = (num(lengthOf(T6_106090, SITE(160435))) - 1.0); Value b_106094 = element(T6_106090, i_106091); Value c2_106095 = element(T6_106090, Jmin(n3_106093, num(add(i_106091, Value(1.0))))); Value a2_106096 = (truthy(i_106091) ? element(T6_106090, (num(i_106091) - 1.0)) : b_106094); Value d_106097 = element(T6_106090, Jmin(n3_106093, num(add(i_106091, Value(2.0)))));
return add(b_106094, Value(({ double t250798 = (0.5 * num(f3_106092)); (t250798 * ({ double t250797 = (num(c2_106095) - num(a2_106096)); (t250797 + (num(f3_106092) * ({ double t250796 = (({ double t250795 = ({ double t250794 = (2.0 * num(a2_106096)); (t250794 - (5.0 * num(b_106094))); }); (t250795 + (4.0 * num(c2_106095))); }) - num(d_106097)); (t250796 + (num(f3_106092) * (num(add(Value((3.0 * (num(b_106094) - num(c2_106095)))), d_106097)) - num(a2_106096)))); }))); })); })));
}
// sit 151655
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value o_106187 = c[0]; Value u_106188 = c[1]; 
(void)({ const Value t251029[] = {o_106187, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t251030 = (9.0 * std::sin((num(u_106188) * 3.4))); (t251030 * ((less(u_106188, Value(0.5), 1) && less(u_106188, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14029), TX(14029)}; call(G.pose3_5052, undefined, t251029, uint32_t(6)); });
(void)({ const double t251031 = 0.62; put(o_106187, Value(3.0), Value(t251031)); t251031; });
(void)({ const double t251032 = G.AN_5032; put(o_106187, Value(4.0), Value(t251032)); t251032; });
(void)({ const double t251033 = (34.0 * G.D6_5013); put(o_106187, Value(5.0), Value(t251033)); t251033; });
(void)({ const double t251034 = 0.44; put(o_106187, Value(6.0), Value(t251034)); t251034; });
(void)({ const double t251035 = G.AN_5032; put(o_106187, Value(7.0), Value(t251035)); t251035; });
(void)({ const double t251036 = (6.0 * G.D6_5013); put(o_106187, Value(8.0), Value(t251036)); t251036; });
return undefined;
}
// turn5 152138
Value w17972(const Call& c) { (void)c;     Value to2_106260 = c[0]; Value t251251 = c[1]; if (t251251.undef()) t251251 = Value(0.45); Value d_106261 = t251251; 
return made(SHAPE(2455), {TX(143), to2_106260, d_106261});
}
// function 153585
Value w18065(const Call& c) { (void)c;   const Value lh_106978 = c.fn->held_()[0];  Value p_106987 = c[0]; 
return Value(less(element(p_106987, 1.0), lh_106978, 3));
}
// function 153667
Value w18078(const Call& c) { (void)c;   const Value T6_107035 = c.fn->held_()[0]; const Value B14_107036 = c.fn->held_()[1];  Value q2_107040 = c[0]; 
return listed({q2_107040, ({ const Value t253825[] = {element(B14_107036, q2_107040)}; call(T6_107035, undefined, t253825, uint32_t(1)); })});
}
// function 154872
Value w18169(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107688 = c.fn->held_()[0]; const Value b_107690 = c.fn->held_()[1]; const Value r4_107689 = c.fn->held_()[2];  Value v_107692 = c[0]; const Value t255437 = listOf(c[1]); Value x_107693 = element(t255437, 0.0); Value y_107694 = element(t255437, 1.0); Value q2_107695 = element(t255437, 2.0); 
return ((((less(add(y_107694, Value((num(q2_107695) * 0.97))), t_107688, 1) && less(Value((num(y_107694) - num(q2_107695))), b_107690, 0)) && less(add(x_107693, q2_107695), v_107692, 1)) && less(Value((num(x_107693) - num(q2_107695))), r4_107689, 0)) ? Value(Jmax(num(v_107692), num(add(add(x_107693, Value(std::sqrt(Jmax(0.0, ({ double t255439 = (num(q2_107695) * num(q2_107695)); (t255439 - Jpow(Jmax(0.0, (num(({ const Value t255438[] = {y_107694, t_107688, b_107690}; call(G.clamp21_5105, undefined, t255438, uint32_t(3)); })) - num(y_107694))), 2.0)); }))))), Value(6.0))))) : v_107692);
}
// overlook 155153
Value w18201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_107834 = c[0]; Value t_107835 = c[1]; Value dt_107836 = c[2]; Value w_107837 = c[3]; Value k0_107838 = c[4]; 
Value c2_107839 = (truthy(({ Value t255955; t255955 = ({ const Value t255956 = get(self, NM(3859), SITE(164904)); if (t255956.none()) goto L255954; get(t255956, NM(501), SITE(164905)); }); L255954: t255955; })) ? get(get(self, NM(3859), SITE(164902)), NM(234), SITE(164903)) : null); double to2_107840 = (truthy(({ const Value t255962 = ({ const Value t255960 = ({ Value t255958; t255958 = ({ const Value t255959 = c2_107839; if (t255959.none()) goto L255957; get(t255959, NM(2204), SITE(164906)); }); L255957: t255958; }); !truthy(t255960) ? t255960 : Value(!less(get(t_107835, NM(1913), SITE(164907)), Value(0.0), 1)); }); !truthy(t255962) ? t255962 : Value(less(({ const Value t255961 = get(t_107835, NM(1912), SITE(164908)); truthy(t255961) ? t255961 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_107841 = ({ const Value t255963 = get(self, NM(3832), SITE(164909)); truthy(t255963) ? t255963 : Value(0.0); }); double u_107842 = ({ const double t255964 = (less(Value(to2_107840), o_107841, 1) ? Jmin(1.0, num(add(o_107841, Value((num(dt_107836) * 0.9))))) : Jmax(0.0, (num(o_107841) - (num(dt_107836) * 0.9)))); set(self, NM(3832), Value(t255964), SITE(164910)); t255964; });
if (((u_107842 <= 0.0) || !truthy(({ Value t255966; t255966 = ({ const Value t255967 = c2_107839; if (t255967.none()) goto L255965; get(t255967, NM(81), SITE(164911)); }); L255965: t255966; })))) {
return cam_107834;
}
double e_107843 = ((u_107842 * u_107842) * (3.0 - (2.0 * u_107842)));
return ({ Obj* t255968 = object(4); copyInto(t255968, cam_107834); t255968->put(NM(81), f18202(get(cam_107834, NM(81), SITE(164912)), Value(0.28), e_107843)); t255968->put(NM(3750), ({ Value t255970 = get(cam_107834, NM(3750), SITE(164913)); f18202(t255970, ({ const Value t255969 = get(t_107835, NM(1912), SITE(164914)); truthy(t255969) ? t255969 : Value(0.0); }), e_107843); })); t255968->put(NM(1457), ({ Value t255972 = get(cam_107834, NM(1457), SITE(164915)); f18202(t255972, Value(Jmax(0.6, Jmin(1.1, (({ double t255971 = (0.4 * num(w_107837)); (t255971 / num(get(c2_107839, NM(81), SITE(164916)))); }) / num(k0_107838))))), e_107843); })); Value{t255968}; });
}
// draw 155159
Value w18203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107847 = c[0]; Value rival_107848 = c[1]; Value dt_107849 = c[2]; 
(void)({ const Value t255973 = get(self, NM(103), SITE(164917)); ({ const Value t255974[] = {Value(!truthy(({ Value t255976; t255976 = ({ const Value t255977 = get(self, NM(1600), SITE(164918)); if (t255977.none()) goto L255975; get(t255977, NM(280), SITE(164919)); }); L255975: t255976; })))}; invoke(t255973, NM(2648), SITE(164920), t255974, uint32_t(1)); }); });
{ Finally fin_255978([&] {
(void)({ const Value t255979 = get(self, NM(103), SITE(164921)); invoke(t255979, NM(101), SITE(164922), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t255980 = self; ({ const Value t255981[] = {t_107847, rival_107848, dt_107849}; invoke(t255980, NM(193), SITE(164923), t255981, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155592
Value w18224(const Call& c) { (void)c;   const Value air_108051 = c.fn->held_()[0]; const Value x_108044 = c.fn->held_()[1]; const Value FIN_108048 = c.fn->held_()[2]; const Value end2_108047 = c.fn->held_()[3]; const double P15_108053 = num(c.fn->held_()[4]); const double W9_108054 = num(c.fn->held_()[5]);  Value y_108065 = c[0]; Value l_108066 = c[1]; 
(void)({ const Value t256932 = (truthy(air_108051) ? TX(14113) : TX(792)); set(x_108044, NM(27), t256932, SITE(165904)); t256932; });
(void)({ const Value t256933 = x_108044; ({ const Value t256934[] = {Value(f18222(Value(0.0), P15_108053, FIN_108048, end2_108047, W9_108054)), y_108065, Value(({ double t256935 = f18222(FIN_108048, P15_108053, FIN_108048, end2_108047, W9_108054); (t256935 - f18222(Value(0.0), P15_108053, FIN_108048, end2_108047, W9_108054)); })), Value(1.0)}; invoke(t256933, NM(46), SITE(165905), t256934, uint32_t(4)); }); });
{ double p_108067 = f18222(FIN_108048, P15_108053, FIN_108048, end2_108047, W9_108054);
for (; ({ double t256937 = p_108067; (t256937 < f18222(end2_108047, P15_108053, FIN_108048, end2_108047, W9_108054)); }); (void)(p_108067 = (p_108067 + 7.0))) {
(void)({ const Value t256938 = x_108044; ({ const Value t256939[] = {Value(p_108067), y_108065, Value(3.0), Value(1.0)}; invoke(t256938, NM(46), SITE(165906), t256939, uint32_t(4)); }); });
} }
return undefined;
}
// function 155827
Value w18239(const Call& c) { (void)c;     Value c2_108130 = c[0]; 
return Value(equal(get(get(c2_108130, NM(1270), SITE(166046)), NM(3876), SITE(166047)), Value(5.0)));
}
// naming 156259
Value w18317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108285 = ({ Value t257640 = get(get(self, NM(3866), SITE(166588)), NM(1512), SITE(166589)); element(t257640, get(self, NM(495), SITE(166590))); }); Value s2_108286 = get(c2_108285, NM(1270), SITE(166591)); Value el2_108287 = ({ const Value t257641 = get(self, NM(476), SITE(166592)); ({ const Value t257642[] = {TX(14247)}; invoke(t257641, NM(2585), SITE(166593), t257642, uint32_t(1)); }); });
(void)({ const Value t257646 = glue({TX(14248), Value(G.LONG9_5151), TX(14249), ({ const Value t257643[] = {get(s2_108286, NM(91), SITE(166594))}; call(G.h_5156, undefined, t257643, uint32_t(1)); }), TX(14250), ({ const Value t257644[] = {({ const Value t257645[] = {get(c2_108285, NM(495), SITE(166595))}; call(G.own7_5154, undefined, t257645, uint32_t(1)); })}; call(G.h_5156, undefined, t257644, uint32_t(1)); }), TX(5097)}); set(el2_108287, NM(108), t257646, SITE(166596)); t257646; });
Value f3_108288 = get(el2_108287, NM(2616), SITE(166597));
Box* over25_108289 = box(Value(false));
(void)({ const Value t257647 = f3_108288; invoke(t257647, NM(3750), SITE(166598), nullptr, uint32_t(0)); });
(void)({ const Value t257648 = f3_108288; invoke(t257648, NM(3904), SITE(166599), nullptr, uint32_t(0)); });
Value done2_108290 = Value(function(w18318, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108289), 0), c2_108285, f3_108288, self}, 2));
(void)({ const Value t257649 = Value(function(w18319, "", 1, {done2_108290}, 2)); set(f3_108288, NM(3905), t257649, SITE(166600)); t257649; });
(void)({ const Value t257650 = Value(function(w18320, "", 0, {done2_108290}, 2)); set(f3_108288, NM(2619), t257650, SITE(166601)); t257650; });
return undefined;
}
// add 156504
Value w18343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108367 = c[0]; Value v_108368 = c[1]; Value most2_108369 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(166792)), SITE(166793)), most2_108369, 0) && less(t_108367, Value(({ Value t257829 = lengthOf(get(self, NM(117), SITE(166794)), SITE(166795)); (num(t257829) / num(get(self, NM(1629), SITE(166796)))); })), 3))) {
{
double w_108370 = ({ Value t257830 = lengthOf(get(self, NM(117), SITE(166797)), SITE(166798)); (num(t257830) / num(get(self, NM(1629), SITE(166799)))); }); double f3_108371 = (((equal(get(self, NM(174), SITE(166802)), null) || less(t_108367, get(self, NM(174), SITE(166803)), 2)) || less(get(self, NM(174), SITE(166804)), Value(w_108370), 1)) ? 1.0 : ({ double t257831 = (w_108370 - num(get(self, NM(174), SITE(166800)))); (t257831 / (num(t_108367) - num(get(self, NM(174), SITE(166801))))); }));
(void)({ const Value t257832 = get(self, NM(117), SITE(166805)); ({ const Value t257833[] = {Value(num(({ const Value t257835 = (equal(get(self, NM(174), SITE(166808)), null) ? v_108368 : ({ Value t257834 = get(self, NM(296), SITE(166806)); add(t257834, Value(((num(v_108368) - num(get(self, NM(296), SITE(166807)))) * f3_108371))); })); ({ const Value t257836[] = {get(self, NM(2774), SITE(166809))}; invoke(t257835, NM(437), SITE(166810), t257836, uint32_t(1)); }); })))}; invoke(t257832, NM(2), SITE(166811), t257833, uint32_t(1)); }); });
}
}
(void)({ const Value t257837 = t_108367; set(self, NM(174), t257837, SITE(166812)); t257837; });
(void)({ const Value t257838 = v_108368; set(self, NM(296), t257838, SITE(166813)); t257838; });
return undefined;
}
// function 159956
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value e_109580 = c[0]; 
return Value((({ Value t262067 = ({ const Value t262064[] = {e_109580, TX(11887), TX(2105), TX(1255)}; call(G.at16_5343, undefined, t262064, uint32_t(4)); }); (num(t262067) * num(({ const Value t262065 = e_109580; ({ const Value t262066[] = {Value(0.0), Value(6.0)}; invoke(t262065, NM(651), SITE(170858), t262066, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160008
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109629 = c[0]; 
return Value((({ Value t262392 = ({ const Value t262388[] = {e_109629, TX(14454)}; call(G.at16_5343, undefined, t262388, uint32_t(2)); }); (num(t262392) * num(({ Value t262391 = ({ Value t262390 = ({ Value t262389 = get(e_109629, NM(426), SITE(171009)); add(t262389, Value((0.8 * num(get(e_109629, NM(607), SITE(171010)))))); }); add(t262390, Value((0.5 * num(get(e_109629, NM(4076), SITE(171011)))))); }); add(t262391, Value((0.25 * num(get(e_109629, NM(576), SITE(171012)))))); }))); }) * 0.8));
}
// function 160143
Value w18850(const Call& c) { Globals& G = *now_; (void)c;     Value e_109750 = c[0]; 
return Value(({ Value t263186 = get(e_109750, NM(1063), SITE(171386)); (num(t263186) * num(({ const Value t263184 = ({ const Value t263183[] = {Value(8.6), Value(16.4)}; call(G.run6_5360, undefined, t263183, uint32_t(2)); }); ({ const Value t263185[] = {e_109750}; call(t263184, undefined, t263185, uint32_t(1)); }); }))); }));
}
// function 160162
Value w18865(const Call& c) { Globals& G = *now_; (void)c;     Value e_109765 = c[0]; 
return ({ const Value t263199 = ({ const Value t263198[] = {Value(18.0), Value(22.0)}; call(G.run6_5360, undefined, t263198, uint32_t(2)); }); ({ const Value t263200[] = {e_109765}; call(t263199, undefined, t263200, uint32_t(1)); }); });
}
// function 160252
Value w18909(const Call& c) { (void)c;     Value e_109814 = c[0]; 
return Value((({ double t263531 = ({ bool t263528 = equal(get(e_109814, NM(650), SITE(171553)), TX(11894)); (double(t263528) * num(({ const Value t263526 = e_109814; ({ const Value t263527[] = {Value((-3.0)), Value(2.0)}; invoke(t263526, NM(651), SITE(171554), t263527, uint32_t(2)); }); }))); }); (t263531 * num(({ const Value t263529 = e_109814; ({ const Value t263530[] = {Value(105.0), Value(245.0)}; invoke(t263529, NM(678), SITE(171555), t263530, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160340
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value e_109899 = c[0]; 
return Value(({ double t264110 = ({ double t264107 = ({ Value t264104 = ({ const Value t264101 = e_109899; ({ const Value t264102[] = {Value(150.0), Value(262.0)}; invoke(t264101, NM(678), SITE(171873), t264102, uint32_t(2)); }); }); (num(t264104) * num(({ const Value t264103[] = {get(e_109899, NM(490), SITE(171874)), Value(26.0), Value(32.0)}; call(G.up4_5363, undefined, t264103, uint32_t(3)); }))); }); (t264107 * num(({ const Value t264105 = e_109899; ({ const Value t264106[] = {Value(12.0), Value(25.0)}; invoke(t264105, NM(651), SITE(171875), t264106, uint32_t(2)); }); }))); }); (t264110 * num(({ const Value t264108 = e_109899; ({ const Value t264109[] = {TX(14439), TX(636)}; invoke(t264108, NM(81), SITE(171876), t264109, uint32_t(2)); }); }))); }));
}
// function 160340
Value w18995(const Call& c) { Globals& G = *now_; (void)c;     Value e_109900 = c[0]; 
return Value(({ double t264119 = ({ double t264116 = ({ Value t264114 = ({ const Value t264111 = e_109900; ({ const Value t264112[] = {Value(140.0), Value(300.0)}; invoke(t264111, NM(678), SITE(171877), t264112, uint32_t(2)); }); }); (num(t264114) * num(({ Value t264113 = get(e_109900, NM(607), SITE(171878)); add(t264113, Value((0.7 * num(get(e_109900, NM(426), SITE(171879)))))); }))); }); (t264116 * num(({ const Value t264115[] = {get(e_109900, NM(490), SITE(171880)), Value(12.0), Value(18.0)}; call(G.up4_5363, undefined, t264115, uint32_t(3)); }))); }); (t264119 * num(({ const Value t264117 = e_109900; ({ const Value t264118[] = {TX(14439), TX(492), TX(636), TX(26)}; invoke(t264117, NM(81), SITE(171881), t264118, uint32_t(4)); }); }))); }));
}
// function 160344
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value e_109914 = c[0]; 
return Value(({ double t264215 = ({ double t264212 = ({ Value t264209 = ({ const Value t264206 = e_109914; ({ const Value t264207[] = {Value(140.0), Value(280.0)}; invoke(t264206, NM(678), SITE(171931), t264207, uint32_t(2)); }); }); (num(t264209) * num(({ const Value t264208[] = {get(e_109914, NM(490), SITE(171932)), Value(24.0), Value(30.0)}; call(G.up4_5363, undefined, t264208, uint32_t(3)); }))); }); (t264212 * num(({ const Value t264210 = e_109914; ({ const Value t264211[] = {Value(6.0), Value(20.0)}; invoke(t264210, NM(651), SITE(171933), t264211, uint32_t(2)); }); }))); }); (t264215 * num(({ const Value t264213 = e_109914; ({ const Value t264214[] = {TX(2238), TX(14445), TX(492)}; invoke(t264213, NM(81), SITE(171934), t264214, uint32_t(3)); }); }))); }));
}
// function 160650
Value w19053(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_110045 = c.fn->held_()[0];  Value k2_110056 = c[0]; 
return listed({({ Value t264869 = ({ const Value t264867[] = {k2_110056}; call(old3_110045, undefined, t264867, uint32_t(1)); }); add(t264869, Value((20.0 * num(({ const Value t264868 = self; invoke(t264868, NM(1387), SITE(172541), nullptr, uint32_t(0)); }))))); }), k2_110056});
}
// sing 161463
static Sleeper g19146(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110426 = c[0]; 
if (!truthy(({ const Value t266167 = self; invoke(t266167, NM(1015), SITE(173747), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t266168 = self; invoke(t266168, NM(3784), SITE(173748), nullptr, uint32_t(0)); });
Value c2_110427 = get(self, NM(2219), SITE(173749)); Value t0_110428 = get(self, NM(174), SITE(173750)); Value buf2_110429 = (co_await Wait{({ const Value t266169 = self; ({ const Value t266170[] = {add(TX(14535), get(m3_110426, NM(152), SITE(173751)))}; invoke(t266169, NM(4060), SITE(173752), t266170, uint32_t(1)); }); })});
if (truthy(({ const Value t266171 = get(m3_110426, NM(2372), SITE(173753)); truthy(t266171) ? t266171 : Value(!equal(get(self, NM(219), SITE(173754)), m3_110426)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110429) || !equal(c2_110427, get(self, NM(2219), SITE(173755))))) {
{
(void)({ const Value t266172 = null; set(self, NM(219), t266172, SITE(173756)); t266172; });
(void)({ const Value t266173 = add(get(self, NM(174), SITE(173757)), Value(15.0)); set(self, NM(4129), t266173, SITE(173758)); t266173; });
co_return undefined;
}
}
Value s2_110430 = ({ const Value t266174 = c2_110427; invoke(t266174, NM(4061), SITE(173759), nullptr, uint32_t(0)); }); Value g_110431 = ({ const Value t266175 = c2_110427; invoke(t266175, NM(4056), SITE(173760), nullptr, uint32_t(0)); }); Value a2_110432 = add(get(c2_110427, NM(4038), SITE(173761)), Value(0.02));
(void)({ const double t266178 = ({ double t266177 = (num(({ Value t266176 = get(m3_110426, NM(81), SITE(173762)); add(t266176, get(self, NM(174), SITE(173763))); })) - num(t0_110428)); Jmin(t266177, (num(get(buf2_110429, NM(4065), SITE(173764))) - 5.0)); }); set(m3_110426, NM(81), Value(t266178), SITE(173765)); t266178; });
(void)({ const double t266181 = ({ Value t266180 = ({ Value t266179 = get(self, NM(174), SITE(173766)); add(t266179, get(buf2_110429, NM(4065), SITE(173767))); }); (num(t266180) - num(get(m3_110426, NM(81), SITE(173768)))); }); set(m3_110426, NM(428), Value(t266181), SITE(173769)); t266181; });
(void)({ const Value t266182 = buf2_110429; set(s2_110430, NM(1785), t266182, SITE(173770)); t266182; });
(void)({ const Value t266183 = get(g_110431, NM(870), SITE(173771)); ({ const Value t266184[] = {Value(0.0), a2_110432}; invoke(t266183, NM(4063), SITE(173772), t266184, uint32_t(2)); }); });
(void)({ const Value t266185 = get(g_110431, NM(870), SITE(173773)); ({ const Value t266186[] = {Value(1.0), add(a2_110432, Value(0.25))}; invoke(t266185, NM(4064), SITE(173774), t266186, uint32_t(2)); }); });
(void)({ const Value t266187 = get(get(self, NM(328), SITE(173775)), NM(870), SITE(173776)); ({ const Value t266188[] = {({ const Value t266189[] = {({ const Value t266191 = get(({ Value t266190 = get(self, NM(4115), SITE(173777)); element(t266190, get(m3_110426, NM(152), SITE(173778))); }), NM(1118), SITE(173779)); truthy(t266191) ? t266191 : Value(0.0); })}; call(G.db2_5376, undefined, t266189, uint32_t(1)); }), a2_110432}; invoke(t266187, NM(4063), SITE(173780), t266188, uint32_t(2)); }); });
(void)({ const Value t266192 = s2_110430; ({ const Value t266193[] = {g_110431}; invoke(t266192, NM(4048), SITE(173781), t266193, uint32_t(1)); }); });
(void)({ const Value t266194 = g_110431; ({ const Value t266195[] = {get(self, NM(1012), SITE(173782))}; invoke(t266194, NM(4048), SITE(173783), t266195, uint32_t(1)); }); });
(void)({ const Value t266196 = Value(function(w19147, "", 0, {g_110431, s2_110430}, 2)); set(s2_110430, NM(4068), t266196, SITE(173784)); t266196; });
(void)({ const Value t266197 = s2_110430; ({ const Value t266198[] = {a2_110432, get(m3_110426, NM(81), SITE(173785))}; invoke(t266197, NM(1143), SITE(173786), t266198, uint32_t(2)); }); });
(void)({ const Value t266199 = get(self, NM(174), SITE(173787)); set(m3_110426, NM(4131), t266199, SITE(173788)); t266199; });
(void)({ const Value t266200 = s2_110430; set(m3_110426, NM(1061), t266200, SITE(173789)); t266200; });
(void)({ const Value t266201 = g_110431; set(m3_110426, NM(870), t266201, SITE(173790)); t266201; });
co_return undefined;
}
Value w19146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// airs 162002
Value w19197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110655 = c[0]; 
Box* r4_110656 = box(Value(271.0));

Value out10_110661 = Value(function(w19202, "out10", 1, {self}, 2));
Value air_110662 = f19199(7.0, Value(function(w19203, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110656), 0)}, 2)), c2_110655); Value dry6_110663 = f19199(11.3, Value(function(w19204, "", 2, {c2_110655, Value(reinterpret_cast<uint64_t>(r4_110656), 0)}, 2)), c2_110655);
Value hi_110664 = f19200(TX(14430), 260.0, c2_110655); Value lo_110665 = f19200(TX(14429), 1150.0, c2_110655); Value split4_110666 = ({ const Value t266983 = c2_110655; ({ const Value t266984[] = {Value(2.0)}; invoke(t266983, NM(4159), SITE(174570), t266984, uint32_t(1)); }); }); Value join2_110667 = ({ const Value t266985 = c2_110655; ({ const Value t266986[] = {Value(2.0)}; invoke(t266985, NM(4055), SITE(174571), t266986, uint32_t(1)); }); }); Value l_110668 = f19201(c2_110655); Value R6_110669 = f19201(c2_110655);
(void)({ const Value t266987 = air_110662; ({ const Value t266988[] = {hi_110664}; invoke(t266987, NM(4048), SITE(174572), t266988, uint32_t(1)); }); });
(void)({ const Value t266989 = hi_110664; ({ const Value t266990[] = {lo_110665}; invoke(t266989, NM(4048), SITE(174573), t266990, uint32_t(1)); }); });
(void)({ const Value t266991 = lo_110665; ({ const Value t266992[] = {split4_110666}; invoke(t266991, NM(4048), SITE(174574), t266992, uint32_t(1)); }); });
(void)({ const Value t266993 = split4_110666; ({ const Value t266994[] = {l_110668, Value(0.0)}; invoke(t266993, NM(4048), SITE(174575), t266994, uint32_t(2)); }); });
(void)({ const Value t266995 = split4_110666; ({ const Value t266996[] = {R6_110669, Value(1.0)}; invoke(t266995, NM(4048), SITE(174576), t266996, uint32_t(2)); }); });
(void)({ const Value t266997 = l_110668; ({ const Value t266998[] = {join2_110667, Value(0.0), Value(0.0)}; invoke(t266997, NM(4048), SITE(174577), t266998, uint32_t(3)); }); });
(void)({ const Value t266999 = R6_110669; ({ const Value t267000[] = {join2_110667, Value(0.0), Value(1.0)}; invoke(t266999, NM(4048), SITE(174578), t267000, uint32_t(3)); }); });
(void)({ const Value t267001 = join2_110667; ({ const Value t267002[] = {get(self, NM(2392), SITE(174579))}; invoke(t267001, NM(4048), SITE(174580), t267002, uint32_t(1)); }); });
Value deep4_110670 = f19200(TX(14430), 42.0, c2_110655); Value deeper_110671 = f19200(TX(14429), 150.0, c2_110655); Value low9_110672 = ({ const Value t267003[] = {f19201(c2_110655)}; call(out10_110661, undefined, t267003, uint32_t(1)); });
(void)({ const Value t267004 = air_110662; ({ const Value t267005[] = {deep4_110670}; invoke(t267004, NM(4048), SITE(174581), t267005, uint32_t(1)); }); });
(void)({ const Value t267006 = deep4_110670; ({ const Value t267007[] = {deeper_110671}; invoke(t267006, NM(4048), SITE(174582), t267007, uint32_t(1)); }); });
(void)({ const Value t267008 = deeper_110671; ({ const Value t267009[] = {low9_110672}; invoke(t267008, NM(4048), SITE(174583), t267009, uint32_t(1)); }); });
Value top3_110673 = f19200(TX(14430), 1900.0, c2_110655); Value soft9_110674 = f19200(TX(14429), 6200.0, c2_110655); Value g_110675 = ({ const Value t267010[] = {f19201(c2_110655)}; call(out10_110661, undefined, t267010, uint32_t(1)); });
(void)({ const Value t267011 = dry6_110663; ({ const Value t267012[] = {top3_110673}; invoke(t267011, NM(4048), SITE(174584), t267012, uint32_t(1)); }); });
(void)({ const Value t267013 = top3_110673; ({ const Value t267014[] = {soft9_110674}; invoke(t267013, NM(4048), SITE(174585), t267014, uint32_t(1)); }); });
(void)({ const Value t267015 = soft9_110674; ({ const Value t267016[] = {g_110675}; invoke(t267015, NM(4048), SITE(174586), t267016, uint32_t(1)); }); });
return made(SHAPE(2646), {c2_110655, hi_110664, lo_110665, l_110668, R6_110669, low9_110672, g_110675});
}
// lay 164155
Value w19449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111658 = c[0]; 
Value G23_111659 = get(self, NM(640), SITE(177188)); Value S44_111660 = ({ const Value t270101 = self; Value t270100 = get(t270101, NM(2252), SITE(177189)); if (!truthy(t270100)) { t270100 = Value(object()); set(t270101, NM(2252), t270100, SITE(177190)); } t270100; });
for (Walk t270102(listed({listed({Value(110.0), get(G23_111659, NM(176), SITE(177191))}), listed({Value(111.0), get(G23_111659, NM(590), SITE(177192))}), listed({Value(118.0), get(G23_111659, NM(183), SITE(177193))}), listed({Value(119.0), get(G23_111659, NM(2021), SITE(177194))}), listed({Value(120.0), get(G23_111659, NM(2020), SITE(177195))}), listed({Value(121.0), get(G23_111659, NM(3910), SITE(177196))}), listed({Value(123.0), ({ const Value t270107 = ({ Value t270105; t270105 = ({ const Value t270106 = get(G23_111659, NM(1852), SITE(177197)); if (t270106.none()) goto L270104; element(t270106, 0.0); }); L270104: t270105; }); truthy(t270107) ? t270107 : Value(0.0); })}), listed({Value(124.0), ({ const Value t270111 = ({ Value t270109; t270109 = ({ const Value t270110 = get(G23_111659, NM(1852), SITE(177198)); if (t270110.none()) goto L270108; element(t270110, 1.0); }); L270108: t270109; }); truthy(t270111) ? t270111 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t270113; t270113 = ({ const Value t270114 = get(self, NM(234), SITE(177199)); if (t270114.none()) goto L270112; get(t270114, NM(1136), SITE(177200)); }); L270112: t270113; })) ? 1.0 : 0.0))})})); t270102.next();) { const Value t270103 = listOf(t270102.now()); Value k_111661 = element(t270103, 0.0); Value v_111662 = element(t270103, 1.0);
if (!equal(element(S44_111660, k_111661), v_111662)) {
{
(void)({ const Value t270115 = v_111662; put(S44_111660, k_111661, t270115); t270115; });
(void)({ const Value t270116[] = {k_111661, v_111662}; call(send2_111658, undefined, t270116, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t270118 = get(G23_111659, NM(590), SITE(177201)); !truthy(t270118) ? t270118 : Value((std::fabs(num(({ const Value t270117 = get(self, NM(1114), SITE(177202)); truthy(t270117) ? t270117 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111663 = (num(({ const Value t270119 = get(self, NM(81), SITE(177203)); truthy(t270119) ? t270119 : Value(0.0); })) - 0.9);
(void)({ const Value t270120[] = {Value(112.0), Value(({ Value t270123 = get(G23_111659, NM(590), SITE(177204)); (num(t270123) - ({ Value t270122 = ({ double t270121 = Jmod(x_111663, num(get(G23_111659, NM(590), SITE(177205)))); add(Value(t270121), get(G23_111659, NM(590), SITE(177206))); }); Jmod(num(t270122), num(get(G23_111659, NM(590), SITE(177207)))); })); }))}; call(send2_111658, undefined, t270120, uint32_t(2)); });
}
}
return undefined;
}
// Y 164644
Value f19514(Value o_112115, Value at19_112104, Value y02_112094, Value y12_112095) { Globals& G = *now_; 
return (less(o_112115, Value((-3.7)), 0) ? ({ const Value t271120[] = {({ Value t271122 = element(at19_112104, 0.0); add(t271122, Value((({ Value t271121 = add(o_112115, Value(3.7)); (num(t271121) * (num(element(at19_112104, 0.0)) - num(y02_112094))); }) / 3.25))); }), y02_112094, y12_112095}; call(G.clamp4_264, undefined, t271120, uint32_t(3)); }) : ({ const Value t271123[] = {({ Value t271125 = element(at19_112104, 1.0); add(t271125, Value(((num(o_112115) * ({ Value t271124 = element(at19_112104, 1.0); (num(t271124) - num(element(at19_112104, 0.0))); })) / 3.7))); }), y02_112094, y12_112095}; call(G.clamp4_264, undefined, t271123, uint32_t(3)); }));
}
// constructor 165679
Value w19611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271948 = self; invoke(t271948, NM(530), SITE(178891), nullptr, uint32_t(0)); });
return self;
}
// fresh 167341
Value w19733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274281 = Value(object()); set(self, NM(400), t274281, SITE(181124)); t274281; });
(void)({ const double t274282 = 0.0; set(self, NM(2601), Value(t274282), SITE(181125)); t274282; });
(void)({ const double t274283 = 1200.0; set(self, NM(1912), Value(t274283), SITE(181126)); t274283; });
(void)({ const Value t274284 = null; set(self, NM(500), t274284, SITE(181127)); t274284; });
(void)({ const Value t274285 = self; ({ const Value t274286[] = {Value(true)}; invoke(t274285, NM(35), SITE(181128), t274286, uint32_t(1)); }); });
return undefined;
}
// depart 167434
Value w19741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_113201 = get(self, NM(715), SITE(181321));
if (!truthy(H7_113201)) {
return undefined;
}
(void)({ const Value t274406 = ({ const Value t274405 = null; set(self, NM(1123), t274405, SITE(181322)); t274405; }); set(self, NM(715), t274406, SITE(181323)); t274406; });
(void)({ const Value t274407 = global(NM(50), SITE(181324)); ({ const Value t274408[] = {self, H7_113201, made(SHAPE(2741), {null, null})}; invoke(t274407, NM(55), SITE(181325), t274408, uint32_t(3)); }); });
(void)({ const Value t274409 = self; invoke(t274409, NM(137), SITE(181326), nullptr, uint32_t(0)); });
return undefined;
}
// function 168179
Value w19812(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113493 = c.fn->held_()[0];  Value k_113499 = c[0]; 
return ({ const Value t275710[] = {k_113499, get(R_2_113493, NM(2020), SITE(182941)), get(get(R_2_113493, NM(273), SITE(182942)), NM(186), SITE(182943)), Value(0.86)}; call(G.carries2_5250, undefined, t275710, uint32_t(4)); });
}
// how 168784
Value w19881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t276689 = ({ Value t276688 = G.FEEL2_5580; element(t276688, get(self, NM(2200), SITE(184057))); }); truthy(t276689) ? t276689 : element(G.FEEL2_5580, 0.0); });
}
// down5 169102
Value w19916(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113961 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113978 = c[0]; 
if (truthy(f3_113961->v)) {
return undefined;
}
(void)(f3_113961->v = made(SHAPE(2774), {get(e_113978, NM(2574), SITE(184340)), get(e_113978, NM(2569), SITE(184341)), get(e_113978, NM(2570), SITE(184342)), get(self, NM(81), SITE(184343)), Value(false), Value(0.0), get(e_113978, NM(2569), SITE(184344)), ({ const Value t277061 = global(NM(218), SITE(184345)); invoke(t277061, NM(219), SITE(184346), nullptr, uint32_t(0)); })}));
(void)({ const bool t277062 = false; set(self, NM(4028), Value(t277062), SITE(184347)); t277062; });
return undefined;
}
// function 169886
Value w20000(const Call& c) { (void)c;      
return undefined;
}
// app 169923
Value w20003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t278030; t278030 = ({ const Value t278032 = ({ const Value t278031 = get(global(NM(421), SITE(185238)), NM(2811), SITE(185239)); if (t278031.none()) goto L278029; get(t278031, NM(2812), SITE(185240)); }); if (t278032.none()) goto L278029; get(t278032, NM(4305), SITE(185241)); }); L278029: t278030; });
}
// comes 171736
Value w20102(const Call& c) { (void)c;     Value x_114758 = c[0]; 
return Value((!!truthy(get(get(x_114758, NM(116), SITE(186915)), NM(2229), SITE(186916))) && !equal(get(get(get(x_114758, NM(103), SITE(186917)), NM(2211), SITE(186918)), NM(101), SITE(186919)), TX(3239))));
}
// ask 171757
Value w20105(const Call& c) { (void)c;      
return listed({TX(14935), listed({listed({TX(9), TX(14936), TX(14937)}), listed({TX(14938), TX(14939), TX(14940)})})});
}
// log 171762
Value w20108(const Call& c) { (void)c;     Value x_114763 = c[0]; Value k_114764 = c[1]; 
return glue({TX(14944), (equal(k_114764, TX(9)) ? TX(14945) : TX(14946)), TX(14947)});
}
// none 172123
Value w20218(const Call& c) { (void)c;      
return TX(15398);
}
// tease 172271
Value w20267(const Call& c) { (void)c;      
return TX(15565);
}
// lines 172272
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value x_114906 = c[0]; 
return ({ Arr* t279619 = array(14); t279619->push(listed({TX(2), TX(15566)})); t279619->push(listed({TX(3159), TX(15567), TX(2579)})); t279619->push(listed({TX(15115), TX(15568), TX(15118)})); t279619->push(listed({TX(2649), TX(15569), TX(5318)})); t279619->push(listed({TX(15115), TX(15570), TX(15534)})); spread(t279619, (truthy(({ const Value t279620[] = {x_114906}; call(G.told2_5685, undefined, t279620, uint32_t(1)); })) ? listed({listed({TX(2), TX(15571), TX(15572)}), listed({TX(3234), TX(15573), TX(15574)})}) : Value(array()))); t279619->push(listed({TX(2), TX(15575), TX(15162)})); t279619->push(listed({TX(3051), TX(15576), TX(15159)})); t279619->push(listed({TX(2), TX(15577)})); t279619->push(listed({TX(248), TX(3052)})); t279619->push(listed({TX(2), TX(15578)})); t279619->push(listed({TX(15115), TX(15579), TX(15580)})); t279619->push(listed({TX(2649), TX(15581), TX(15124)})); t279619->push(listed({TX(15115), TX(15582), TX(15118)})); Value{t279619}; });
}
// only 172528
Value w20332(const Call& c) { (void)c;     Value x_114983 = c[0]; 
return get(get(x_114983, NM(116), SITE(187214)), NM(2232), SITE(187215));
}
// function 173485
Value w20474(const Call& c) { (void)c;     Value l_115198 = c[0]; 
return get(l_115198, NM(2104), SITE(187453));
}
// function 173508
Value w20484(const Call& c) { (void)c;     Value q2_115225 = c[0]; 
return Value(!truthy(get(q2_115225, NM(126), SITE(187487))));
}
// win 173987
Value w20563(const Call& c) { (void)c;      
return made(SHAPE(2826), {TX(264), Value(1.0), TX(15950)});
}
// classFor 173999
Value w20567(const Call& c) { (void)c;     Value s2_115360 = c[0]; 
Value c2_115361 = ({ const Value t280300 = element(({ const Value t280298 = ({ const Value t280296 = ({ const Value t280294 = get(s2_115360, NM(1512), SITE(187676)); ({ const Value t280295[] = {Value(function(w20568, "", 1, {}, 2))}; invoke(t280294, NM(70), SITE(187677), t280295, uint32_t(1)); }); }); ({ const Value t280297[] = {Value(function(w20569, "", 1, {}, 2))}; invoke(t280296, NM(16), SITE(187678), t280297, uint32_t(1)); }); }); ({ const Value t280299[] = {Value(function(w20570, "", 2, {}, 2))}; invoke(t280298, NM(78), SITE(187679), t280299, uint32_t(1)); }); }), 0.0); !t280300.none() ? t280300 : Value(15.0); });
return (less(c2_115361, Value(11.6), 0) ? TX(3893) : (less(c2_115361, Value(13.6), 0) ? TX(3654) : TX(15954)));
}
// spray 174281
Value w20680(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115480 = c[0]; Value id_115481 = c[1]; Value v_115482 = c[2]; 
(void)({ const Value t280569[] = {s2_115480}; call(G.free2_5916, undefined, t280569, uint32_t(1)); });
Value c2_115483 = ({ const Value t280570[] = {s2_115480, id_115481}; call(G.own8_5843, undefined, t280570, uint32_t(2)); });
(void)({ const Value t280571[] = {({ const Value t280575 = ({ const Value t280572 = c2_115483; !truthy(t280572) ? t280572 : Value(!truthy(get(c2_115483, NM(2147), SITE(187911)))); }); !truthy(t280575) ? t280575 : Value(({ Value t280574 = get(c2_115483, NM(143), SITE(187912)); less(t280574, ({ const Value t280573[] = {s2_115480}; call(G.stamp2_5842, undefined, t280573, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5915, undefined, t280571, uint32_t(2)); });
(void)({ const Value t280576[] = {(equal(Value(kindOf(v_115482)), TX(1960)) ? element(({ Value t280577 = G.PAINTS_371; element(t280577, get(c2_115483, NM(495), SITE(187913))); }), v_115482) : (truthy(({ const Value t280583 = v_115482; ({ const Value t280584[] = {TX(4767)}; invoke(t280583, NM(201), SITE(187916), t280584, uint32_t(1)); }); })) ? ({ Value t280580 = G.WILD_374; element(t280580, ({ const Value t280578 = v_115482; ({ const Value t280579[] = {Value(2.0)}; invoke(t280578, NM(74), SITE(187914), t280579, uint32_t(1)); }); })); }) : ({ const Value t280581 = G.PLAIN2_376; ({ const Value t280582[] = {Value(function(w20681, "", 1, {v_115482}, 2))}; invoke(t280581, NM(73), SITE(187915), t280582, uint32_t(1)); }); }))), TX(16022)}; call(G.need2_5915, undefined, t280576, uint32_t(2)); });
(void)({ const Value t280585[] = {Value(!equal(v_115482, ({ const Value t280586[] = {c2_115483}; call(G.coatOf2_5818, undefined, t280586, uint32_t(1)); }))), TX(16023)}; call(G.need2_5915, undefined, t280585, uint32_t(2)); });
Value p_115484 = ({ const Value t280587[] = {get(c2_115483, NM(495), SITE(187917)), v_115482}; call(G.sprayPrice_5819, undefined, t280587, uint32_t(2)); }); Value n3_115485 = get(({ const Value t280588[] = {get(c2_115483, NM(495), SITE(187918)), v_115482}; call(G.paintOf_378, undefined, t280588, uint32_t(2)); }), NM(126), SITE(187919));
(void)({ const Value t280589[] = {s2_115480, p_115484}; call(G.cash_5918, undefined, t280589, uint32_t(2)); });
(void)f5772(s2_115480, Value((-num(p_115484))), TX(557));
(void)({ const Value t280590 = v_115482; set(c2_115483, NM(1227), t280590, SITE(187920)); t280590; });
(void)({ const Value t280591[] = {s2_115480, TX(16024), get(c2_115483, NM(495), SITE(187921)), n3_115485, listed({TX(557), TX(3244)}), Value(6.0), Value(false)}; call(G.show3_5912, undefined, t280591, uint32_t(7)); });
(void)({ const Value t280592[] = {s2_115480, (truthy(({ const bool t280599 = equal(Value(kindOf(v_115482)), TX(523)); !t280599 ? Value(t280599) : ({ const Value t280597 = v_115482; ({ const Value t280598[] = {TX(4767)}; invoke(t280597, NM(201), SITE(187925), t280598, uint32_t(1)); }); }); })) ? glue({({ const Value t280593[] = {get(c2_115483, NM(495), SITE(187922))}; call(G.The_5750, undefined, t280593, uint32_t(1)); }), TX(16025), n3_115485, TX(16026)}) : glue({({ const Value t280594[] = {get(c2_115483, NM(495), SITE(187923))}; call(G.The_5750, undefined, t280594, uint32_t(1)); }), TX(16027), ({ const Value t280595 = n3_115485; invoke(t280595, NM(2207), SITE(187924), nullptr, uint32_t(0)); }), TX(16028), ({ const Value t280596[] = {p_115484}; call(G.money_5728, undefined, t280596, uint32_t(1)); }), TX(16029)}))}; call(G.note_5805, undefined, t280592, uint32_t(2)); });
return undefined;
}
// skyAt 175045
Value w20772(const Call& c) { Globals& G = *now_; (void)c;     Value e_115742 = c[0]; 
Value k_115743 = get(e_115742, NM(602), SITE(188720));
return ({ const Value t281656 = k_115743; !truthy(t281656) ? t281656 : made(SHAPE(619), {(truthy(get(e_115742, NM(754), SITE(188722))) ? TX(12041) : get(k_115743, NM(4), SITE(188721))), ({ const Value t281652[] = {Value(Jmod(num(({ Value t281655 = get(k_115743, NM(140), SITE(188723)); add(t281655, Value(({ Value t281654 = get(k_115743, NM(681), SITE(188724)); (num(t281654) * num((truthy(get(e_115742, NM(1172), SITE(188731))) ? Value(({ double t281653 = Jmax(0.0, (num(get(e_115742, NM(15), SITE(188725))) - 1.0)); (t281653 + (((equal(get(e_115742, NM(1225), SITE(188726)), TX(3355)) && less(get(e_115742, NM(2339), SITE(188727)), Value(1.0), 0)) && !truthy(get(e_115742, NM(1441), SITE(188728)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_115742, NM(2103), SITE(188729)), SITE(188730))))); }))); })), 24.0))}; call(G.r2_5725, undefined, t281652, uint32_t(1)); })}); });
}
// kms 176132
Value w20828(const Call& c) { (void)c;     Value v_115863 = c[0]; 
return glue({({ const Value t281899 = Value((less(v_115863, Value(20.0), 0) ? (Jround((num(v_115863) * 10.0)) / 10.0) : Jround(num(v_115863)))); ({ const Value t281900[] = {TX(2041)}; invoke(t281899, NM(1581), SITE(188970), t281900, uint32_t(1)); }); }), TX(2036)});
}
// function 176245
Value w20877(const Call& c) { Globals& G = *now_; (void)c;     Value k_115981 = c[0]; 
return ({ const Value t282513[] = {element(({ const Value t282514 = G.ROADDO_5869; ({ const Value t282515[] = {Value(function(w20878, "", 1, {k_115981}, 2))}; invoke(t282514, NM(208), SITE(189611), t282515, uint32_t(1)); }); }), 1.0)}; call(G.low6_5803, undefined, t282513, uint32_t(1)); });
}
// function 176353
Value w20972(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116135 = c.fn->held_()[0];  Value v_116142 = c[0]; 
return ({ const Value t283274[] = {(less(v_116142, get(get(s2_116135, NM(2189), SITE(190378)), NM(12), SITE(190379)), 3) ? TX(16695) : glue({TX(16696), ({ const Value t283275[] = {v_116142}; call(G.money_5728, undefined, t283275, uint32_t(1)); })})), listed({TX(16697), v_116142}), made(SHAPE(2889), {v_116142, (less(v_116142, get(get(s2_116135, NM(2189), SITE(190380)), NM(12), SITE(190381)), 3) ? TX(16698) : TX(16699))})}; call(G.ch_5985, undefined, t283274, uint32_t(3)); });
}
// function 177343
Value w21085(const Call& c) { (void)c;     Value p2_116398 = c[0]; 
(void)({ const Value t283992 = p2_116398; ({ const Value t283993[] = {Value((-0.37)), Value((-0.28)), Value(function(w21086, "", 1, {}, 2))}; invoke(t283992, NM(664), SITE(191312), t283993, uint32_t(3)); }); });
(void)({ const Value t283994 = p2_116398; ({ const Value t283995[] = {Value(0.0), Value(0.0), Value(0.012), TX(1888)}; invoke(t283994, NM(171), SITE(191313), t283995, uint32_t(4)); }); });
return undefined;
}
// function 177389
Value w21101(const Call& c) { (void)c;     Value c2_116432 = c[0]; 
if (equal(get(get(c2_116432, NM(103), SITE(191397)), NM(2407), SITE(191398)), TX(4126))) {
return undefined;
}
(void)({ const Value t284074 = c2_116432; ({ const Value t284075[] = {TX(4105), Value(function(w21102, "", 1, {c2_116432}, 2))}; invoke(t284074, NM(2444), SITE(191399), t284075, uint32_t(2)); }); });
return undefined;
}
// function 177400
Value w21104(const Call& c) { (void)c;     Value c2_116437 = c[0]; 
return ({ const Value t284085 = c2_116437; ({ const Value t284086[] = {TX(4091), Value(function(w21105, "", 1, {c2_116437}, 2))}; invoke(t284085, NM(2444), SITE(191404), t284086, uint32_t(2)); }); });
}
// blow2 177987
Value w21185(const Call& c) { (void)c;     Value t_116679 = c[0]; Value hits2_116680 = c[1]; Value a2_116681 = c[2]; 
return Value((num(a2_116681) * num(({ const Value t284696 = global(NM(14), SITE(192017)); ({ Arr* t284697 = array(2); t284697->push(Value(1.0)); spread(t284697, ({ const Value t284698 = hits2_116680; ({ const Value t284699[] = {Value(function(w21186, "", 1, {t_116679}, 2))}; invoke(t284698, NM(16), SITE(192018), t284699, uint32_t(1)); }); })); const Value t284697r = invoke(t284696, NM(134), SITE(192019), t284697->a, uint32_t(t284697->n)); keep(t284697); t284697r; }); }))));
}
// covered 178357
Value w21258(const Call& c) { Globals& G = *now_; (void)c;     Value p_116787 = c[0]; Value t284961 = c[1]; if (t284961.undef()) t284961 = Value(object()); Value s2_116788 = t284961; 
(void)({ const Value t284962 = p_116787; ({ const Value t284963[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t284962, NM(239), SITE(192182), t284963, uint32_t(3)); }); });
for (Walk t284964(listed({Value(0.24), Value(0.92)})); t284964.next();) { Value a2_116789 = t284964.now();
{
(void)({ const Value t284965 = p_116787; ({ const Value t284966[] = {listed({listed({a2_116789, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4377), Value(0.05)}; invoke(t284965, NM(570), SITE(192183), t284966, uint32_t(3)); }); });
(void)({ const Value t284967 = p_116787; ({ const Value t284968[] = {a2_116789, Value(0.04), Value(0.04), G.IRON_6091}; invoke(t284967, NM(171), SITE(192184), t284968, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116788, NM(294), SITE(192185)))) {
{
(void)({ const Value t284969 = p_116787; ({ const Value t284970[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4377), Value(0.07)}; invoke(t284969, NM(570), SITE(192186), t284970, uint32_t(3)); }); });
(void)({ const Value t284971 = p_116787; ({ const Value t284972[] = {Value(0.58), Value(0.92), Value(function(w21259, "", 1, {}, 2))}; invoke(t284971, NM(664), SITE(192187), t284972, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t284973 = p_116787; ({ const Value t284974[] = {TX(16840), ({ const Value t284975 = p_116787; ({ const Value t284976[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16841)}), listed({Value(0.5), G.SHEET3_6090}), listed({Value(1.0), TX(6496)})}; invoke(t284975, NM(127), SITE(192188), t284976, uint32_t(7)); }); })}; invoke(t284973, NM(550), SITE(192189), t284974, uint32_t(2)); }); });
(void)({ const Value t284977[] = {p_116787, listed({TX(16842), TX(16843), TX(16844), TX(16845), TX(16846)})}; call(G.folds_6100, undefined, t284977, uint32_t(2)); });
(void)({ const Value t284978 = p_116787; ({ const Value t284979[] = {Value(0.58), Value(0.9), Value(function(w21260, "", 1, {}, 2)), Value(0.03)}; invoke(t284978, NM(664), SITE(192190), t284979, uint32_t(4)); }); });
return undefined;
}
// piston 179997
Value w21507(const Call& c) { (void)c;     Value p_117332 = c[0]; 
(void)({ const Value t286419 = p_117332; ({ const Value t286420[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t286419, NM(61), SITE(193271), t286420, uint32_t(5)); }); });
(void)({ const Value t286421 = p_117332; ({ const Value t286422[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t286423 = p_117332; ({ const Value t286424[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4289)}), listed({Value(0.4), TX(4458)}), listed({Value(1.0), TX(17034)})}; invoke(t286423, NM(127), SITE(193272), t286424, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t286421, NM(61), SITE(193273), t286422, uint32_t(7)); }); });
for (Walk t286425(listed({Value(0.1), Value(0.088), Value(0.076)})); t286425.next();) { Value y_117333 = t286425.now();
(void)({ const Value t286426 = p_117332; ({ const Value t286427[] = {listed({listed({Value(0.02), y_117333}), listed({Value(0.176), y_117333})}), TX(662), Value(0.004)}; invoke(t286426, NM(117), SITE(193274), t286427, uint32_t(3)); }); });
}
(void)({ const Value t286428 = p_117332; ({ const Value t286429[] = {Value(0.098), Value(0.052), Value(0.018), TX(662)}; invoke(t286428, NM(171), SITE(193275), t286429, uint32_t(4)); }); });
(void)({ const Value t286430 = p_117332; ({ const Value t286431[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17035), Value(0.008)}; invoke(t286430, NM(117), SITE(193276), t286431, uint32_t(3)); }); });
(void)({ const Value t286432 = p_117332; ({ const Value t286433[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17035), Value(0.006)}; invoke(t286432, NM(117), SITE(193277), t286433, uint32_t(3)); }); });
(void)({ const Value t286434 = p_117332; ({ const Value t286435[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4425)}; invoke(t286434, NM(549), SITE(193278), t286435, uint32_t(5)); }); });
(void)({ const Value t286436 = p_117332; ({ const Value t286437[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4447), Value(1.0), Value(0.008)}; invoke(t286436, NM(61), SITE(193279), t286437, uint32_t(7)); }); });
(void)({ const Value t286438 = p_117332; ({ const Value t286439[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4447), Value(0.007)}; invoke(t286438, NM(275), SITE(193280), t286439, uint32_t(7)); }); });
(void)({ const Value t286440 = p_117332; ({ const Value t286441[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t286440, NM(61), SITE(193281), t286441, uint32_t(7)); }); });
(void)({ const Value t286442 = p_117332; ({ const Value t286443[] = {TX(17036), Value(0.26), Value(0.063), Value(0.026), TX(4616)}; invoke(t286442, NM(174), SITE(193282), t286443, uint32_t(5)); }); });
(void)({ const Value t286444 = p_117332; ({ const Value t286445[] = {TX(17037), Value(0.26), Value(0.034), Value(0.026), TX(4616)}; invoke(t286444, NM(174), SITE(193283), t286445, uint32_t(5)); }); });
return undefined;
}
// state 181118
Value w21661(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// offer 181320
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value d_117840 = c[0]; 
return made(SHAPE(2970), {(truthy(({ const Value t287898[] = {d_117840}; call(G.kin4_6218, undefined, t287898, uint32_t(1)); })) ? TX(3068) : TX(3069)), listed({({ Obj* t287899 = object(6); copyInto(t287899, d_117840); t287899->put(NM(673), TX(2385)); t287899->put(NM(1140), TX(3335)); t287899->put(NM(488), Value(18.4)); t287899->put(NM(754), Value(0.0)); t287899->put(NM(1107), Value(function(w21698, "play", 1, {d_117840}, 0))); Value{t287899}; })})});
}
// lean5 182197
Value w21761(const Call& c) { (void)c;     Value G23_118009 = c[0]; 
return (equal(get(G23_118009, NM(83), SITE(194414)), TX(772)) ? add(get(G23_118009, NM(2148), SITE(194405)), Value(0.5)) : Value((truthy(({ const Value t288191 = get(G23_118009, NM(148), SITE(194411)); !truthy(t288191) ? t288191 : ({ const Value t288190 = get(G23_118009, NM(1934), SITE(194412)); truthy(t288190) ? t288190 : Value(less(get(G23_118009, NM(2148), SITE(194413)), Value(0.4), 1)); }); })) ? (num(get(G23_118009, NM(394), SITE(194406))) - 0.2) : (truthy(get(G23_118009, NM(148), SITE(194410))) ? (num(get(G23_118009, NM(2148), SITE(194407))) - 0.55) : ({ double t288189 = (num(get(G23_118009, NM(166), SITE(194408))) - 0.15); Jmin(t288189, num(add(get(G23_118009, NM(2148), SITE(194409)), Value(0.62)))); })))));
}
// at 183075
Value w21866(const Call& c) { (void)c;   const Value h4_118285 = c.fn->held_()[0]; const Value k_118284 = c.fn->held_()[1];  Value t_118288 = c[0]; 
return made(SHAPE(2949), {({ const Value t288807 = h4_118285; ({ const Value t288808[] = {t_118288}; invoke(t288807, NM(81), SITE(194898), t288808, uint32_t(1)); }); }), listed({({ const Value t288809 = k_118284; ({ const Value t288810[] = {t_118288}; invoke(t288809, NM(81), SITE(194899), t288810, uint32_t(1)); }); })})});
}
// function 183154
Value w21887(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118350 = c[0]; 
const Value t288967 = c2_118350; needObject(t288967); Value P15_118351 = get(t288967, NM(876), SITE(195029)); Value G23_118352 = get(t288967, NM(703), SITE(195030)); double d_118353 = (truthy(get(G23_118352, NM(148), SITE(195031))) ? 1.0 : (-1.0)); Value x_118354 = add(get(G23_118352, NM(186), SITE(195032)), Value((d_118353 * 0.95))); double b_118355 = 1.0; double UP3_118356 = 3.62; double t1_118357 = (b_118355 + UP3_118356); Value w_118358 = ({ const Value t288968[] = {TX(3160), get(P15_118351, NM(715), SITE(195033))}; construct(G.Way2_6055, t288968, uint32_t(2)); });
(void)({ const Value t288975 = ({ const Value t288973 = ({ const Value t288971 = ({ const Value t288969 = w_118358; ({ const Value t288970[] = {Value((-1.0))}; invoke(t288969, NM(169), SITE(195034), t288970, uint32_t(1)); }); }); ({ const Value t288972[] = {TX(4391), Value((t1_118357 + 0.3)), made(SHAPE(182), {TX(31)})}; invoke(t288971, NM(1135), SITE(195035), t288972, uint32_t(3)); }); }); ({ const Value t288974[] = {add(x_118354, Value(0.5)), Value(1.2)}; invoke(t288973, NM(1131), SITE(195036), t288974, uint32_t(2)); }); }); ({ const Value t288976[] = {Value((-1.0))}; invoke(t288975, NM(169), SITE(195037), t288976, uint32_t(1)); }); });
(void)({ const Value t288983 = ({ const Value t288981 = ({ const Value t288979 = ({ const Value t288977 = w_118358; ({ const Value t288978[] = {TX(117), Value(2.8), made(SHAPE(182), {TX(11937)})}; invoke(t288977, NM(1135), SITE(195038), t288978, uint32_t(3)); }); }); ({ const Value t288980[] = {TX(1209), Value(0.6)}; invoke(t288979, NM(1135), SITE(195039), t288980, uint32_t(2)); }); }); ({ const Value t288982[] = {get(P15_118351, NM(715), SITE(195040)), Value(1.2)}; invoke(t288981, NM(1131), SITE(195041), t288982, uint32_t(2)); }); }); ({ const Value t288984[] = {Value((-1.0))}; invoke(t288983, NM(169), SITE(195042), t288984, uint32_t(1)); }); });
Value t3_118359 = add(get(w_118358, NM(174), SITE(195043)), Value(0.3)); double DOWN4_118360 = 2.4;
(void)({ const Value t288987 = ({ const Value t288985 = w_118358; ({ const Value t288986[] = {TX(4391), Value((DOWN4_118360 + 1.1)), made(SHAPE(182), {TX(31)})}; invoke(t288985, NM(1135), SITE(195044), t288986, uint32_t(3)); }); }); invoke(t288987, NM(101), SITE(195045), nullptr, uint32_t(0)); });

return made(SHAPE(2938), {get(w_118358, NM(174), SITE(195046)), Value(array()), listed({listed({Value(b_118355), TX(4727), Value(0.0), Value(0.5)}), listed({add(t3_118359, Value(0.15)), TX(4242), Value(0.0), Value(0.5), Value((num(add(t3_118359, Value(DOWN4_118360))) - 0.08))})}), Value(function(w21889, "at", 1, {w_118358, Value(b_118355), Value(UP3_118356), t3_118359, Value(DOWN4_118360)}, 2))});
}
// function 183164
Value w21891(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118365 = c[0]; 
const Value t288994 = c2_118365; needObject(t288994); Value P15_118366 = get(t288994, NM(876), SITE(195052)); double x_118367 = (num(get(get(get(P15_118366, NM(81), SITE(195053)), NM(875), SITE(195054)), NM(7), SITE(195055))) - 0.22); Value k_118368 = ({ const Value t288995[] = {TX(1399), Value((num(get(P15_118366, NM(12), SITE(195056))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288995, uint32_t(3)); }); Value h4_118369 = ({ const Value t288996[] = {TX(3160), get(P15_118366, NM(715), SITE(195057))}; construct(G.Way2_6055, t288996, uint32_t(2)); });
(void)({ const Value t288999 = ({ const Value t288997 = k_118368; ({ const Value t288998[] = {Value(x_118367), Value(1.1)}; invoke(t288997, NM(1131), SITE(195058), t288998, uint32_t(2)); }); }); ({ const Value t289000[] = {Value(1.0)}; invoke(t288999, NM(169), SITE(195059), t289000, uint32_t(1)); }); });
Value t0_118370 = get(k_118368, NM(174), SITE(195060));
(void)({ const Value t289007 = ({ const Value t289005 = ({ const Value t289003 = ({ const Value t289001 = k_118368; ({ const Value t289002[] = {TX(4391), Value(4.6), made(SHAPE(182), {TX(4241)})}; invoke(t289001, NM(1135), SITE(195061), t289002, uint32_t(3)); }); }); ({ const Value t289004[] = {TX(1261), Value(2.6)}; invoke(t289003, NM(1135), SITE(195062), t289004, uint32_t(2)); }); }); ({ const Value t289006[] = {Value((num(get(P15_118366, NM(12), SITE(195063))) - 0.5)), Value(1.2)}; invoke(t289005, NM(1131), SITE(195064), t289006, uint32_t(2)); }); }); ({ const Value t289008[] = {Value(1.0)}; invoke(t289007, NM(101), SITE(195065), t289008, uint32_t(1)); }); });
return made(SHAPE(2938), {get(k_118368, NM(174), SITE(195066)), listed({listed({Value(((((x_118367 - num(get(P15_118366, NM(12), SITE(195067)))) + 0.5) / 1.1) + 4.8)), TX(1399), TX(17270)})}), ({ const Value t289012 = ({ const Value t289010 = ({ const Value t289009[] = {add(t0_118370, Value(0.1)), add(t0_118370, Value(4.5))}; call(G.backs2_6050, undefined, t289009, uint32_t(2)); }); ({ const Value t289011[] = {Value(function(w21892, "", 2, {}, 2))}; invoke(t289010, NM(70), SITE(195068), t289011, uint32_t(1)); }); }); ({ const Value t289013[] = {Value(function(w21893, "", 1, {}, 2))}; invoke(t289012, NM(16), SITE(195069), t289013, uint32_t(1)); }); }), Value(function(w21894, "at", 1, {k_118368, Value(x_118367), t0_118370}, 2))});
}
// function 183797
Value w21981(const Call& c) { (void)c;   const Value v_118580 = c.fn->held_()[0]; const Value s2_118585 = c.fn->held_()[1]; const Value g_118583 = c.fn->held_()[2]; const Value p_118584 = c.fn->held_()[3];   
(void)({ const bool t289661 = true; set(v_118580, NM(1139), Value(t289661), SITE(195640)); t289661; });
for (Walk t289662(listed({s2_118585, g_118583, p_118584})); t289662.next();) { Value q2_118591 = t289662.now();
{ try {
(void)({ Value t289665; t289665 = ({ const Value t289666 = q2_118591; if (t289666.none()) goto L289664; invoke(t289666, NM(3898), SITE(195641), nullptr, uint32_t(0)); }); L289664: t289665; });
}
 catch (Thrown& t289663) { (void)t289663; 
} }
}
return undefined;
}
// function 184016
Value w22003(const Call& c) { (void)c;     Value l_118649 = c[0]; 
return element(l_118649, 2.0);
}
// at19 184504
Value f22086(Value m3_118928, Value y_118929, Value f3_118930, Value p_118919, Value X_118922, Value B14_118925, Value k_118926) { 
return ({ const Value t290995 = p_118919; ({ const Value t290996[] = {({ const Value t290997[] = {m3_118928}; call(X_118922, undefined, t290997, uint32_t(1)); }), Value((num(B14_118925) - (num(y_118929) * num(k_118926)))), f3_118930}; invoke(t290995, NM(81), SITE(197034), t290996, uint32_t(3)); }); });
}
Value w22086(const Call& c) { (void)c; const Value p_118919 = c.fn->held_()[0]; const Value X_118922 = c.fn->held_()[1]; const Value B14_118925 = c.fn->held_()[2]; const Value k_118926 = c.fn->held_()[3]; return Value(f22086(c[0], c[1], c[2], p_118919, X_118922, B14_118925, k_118926)); }
// on11 184738
Value w22144(const Call& c) { (void)c;     Value t_119045 = c[0]; Value a2_119046 = c[1]; Value b_119047 = c[2]; 
return Value((less(t_119045, a2_119046, 3) && less(t_119045, b_119047, 0)));
}
// settle 186485
Value w22392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293480 = ({ const Value t293479 = self; invoke(t293479, NM(792), SITE(198829), nullptr, uint32_t(0)); }); set(self, NM(1460), t293480, SITE(198830)); t293480; });
(void)({ const double t293481 = 1.0; set(get(self, NM(446), SITE(198831)), NM(829), Value(t293481), SITE(198832)); t293481; });
for (Walk t293482(listed({TX(3345), TX(3343), TX(3344)})); t293482.next();) { Value k_119857 = t293482.now();
(void)({ Value t293484 = get(self, NM(4006), SITE(198834)); ({ const double t293483 = (equal(k_119857, get(self, NM(220), SITE(198833))) ? 1.0 : 0.0); put(t293484, k_119857, Value(t293483)); t293483; }); });
}
(void)({ const Value t293485 = self; ({ const Value t293486[] = {Value(true)}; invoke(t293485, NM(4452), SITE(198835), t293486, uint32_t(1)); }); });
return undefined;
}
// function 188419
Value w22644(const Call& c) { Globals& G = *now_; (void)c;   const double f3_121002 = num(c.fn->held_()[0]);  Value p2_121003 = c[0]; 
(void)({ const Value t296262 = p2_121003; ({ const Value t296263[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17917), G.INK21_6539, Value(0.004)}; invoke(t296262, NM(61), SITE(200779), t296263, uint32_t(7)); }); });
(void)({ const Value t296264 = p2_121003; ({ const Value t296265[] = {Value(0.25), Value(0.27), Value(function(w22645, "", 1, {}, 2))}; invoke(t296264, NM(664), SITE(200780), t296265, uint32_t(3)); }); });
(void)({ const Value t296266 = p2_121003; ({ const Value t296267[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1840), G.INK21_6539}; invoke(t296266, NM(61), SITE(200781), t296267, uint32_t(6)); }); });
(void)({ const Value t296268 = p2_121003; ({ const Value t296269[] = {Value(0.25), Value(0.21), Value(function(w22647, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t296268, NM(664), SITE(200782), t296269, uint32_t(6)); }); });
(void)({ const Value t296270[] = {p2_121003, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6573, undefined, t296270, uint32_t(5)); });
{ double i_121006 = 0.0;
for (; (i_121006 < 8.0); (i_121006 = (i_121006 + 1.0))) {
if ((!(i_121006 == 2.0) && !(i_121006 == 5.0))) {
(void)({ const Value t296272 = p2_121003; ({ const Value t296273[] = {Value((0.0 + (i_121006 * 0.0625))), Value(0.0), Value(function(w22648, "", 1, {}, 2)), Value((f3_121002 * num(add(Value(0.6), ({ const Value t296274[] = {Value(i_121006), Value(5.0)}; call(G.hash_268, undefined, t296274, uint32_t(2)); })))))}; invoke(t296272, NM(664), SITE(200783), t296273, uint32_t(4)); }); });
}
} }
(void)({ const Value t296275 = p2_121003; ({ const Value t296276[] = {Value(0.25), Value(0.485), Value(0.014), TX(17829), G.INK21_6539, Value(0.004)}; invoke(t296275, NM(171), SITE(200784), t296276, uint32_t(6)); }); });
return undefined;
}
// function 188704
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121128 = c[0]; 
(void)({ const Value t296563 = p2_121128; ({ const Value t296564[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17835), G.INK21_6539, Value(0.01)}; invoke(t296563, NM(61), SITE(200922), t296564, uint32_t(7)); }); });
{ double i_121129 = 0.0;
for (; (i_121129 < 5.0); (i_121129 = (i_121129 + 1.0))) {
{
(void)({ const Value t296566 = p2_121128; ({ const Value t296567[] = {listed({listed({Value(((-0.07) + (i_121129 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_121129 * 0.04))), Value(0.27)})}), TX(17828), Value(0.008)}; invoke(t296566, NM(117), SITE(200923), t296567, uint32_t(3)); }); });
(void)({ const Value t296568 = p2_121128; ({ const Value t296569[] = {Value(((-0.08) + (i_121129 * 0.04))), Value(0.28), Value(0.022), ({ Value t296570 = listed({TX(17102), TX(17414), TX(17837), TX(17942), TX(17836)}); element(t296570, i_121129); }), G.INK21_6539, Value(0.003)}; invoke(t296568, NM(171), SITE(200924), t296569, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 188891
Value w22726(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121207 = c.fn->held_()[0];  Value p2_121210 = c[0]; 
(void)({ const Value t296792 = p2_121210; ({ const Value t296793[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t296792, NM(239), SITE(200999), t296793, uint32_t(3)); }); });
(void)({ const Value t296794[] = {p2_121210, Value(3.0)}; call(G.lying_2426, undefined, t296794, uint32_t(2)); });
(void)({ const Value t296795 = p2_121210; ({ const Value t296796[] = {Value(0.72), Value(0.0), Value(function(w22727, "", 1, {}, 2))}; invoke(t296795, NM(664), SITE(201000), t296796, uint32_t(3)); }); });
if (less(u_121207, Value(1.0), 0)) {
(void)({ const Value t296797 = p2_121210; ({ const Value t296798[] = {Value(1.0), Value(function(w22728, "", 0, {}, 2))}; invoke(t296797, NM(1195), SITE(201001), t296798, uint32_t(2)); }); });
}
Value a2_121211 = ({ const Value t296799[] = {Value((-0.4)), Value(0.6), u_121207}; call(G.mix37_6541, undefined, t296799, uint32_t(3)); });
(void)({ const Value t296800 = p2_121210; ({ const Value t296801[] = {glue({TX(89), a2_121211, TX(4739), add(a2_121211, Value(0.03)), TX(67), ({ const Value t296802[] = {Value(0.64), Value(0.6), u_121207}; call(G.mix37_6541, undefined, t296802, uint32_t(3)); }), TX(67), add(a2_121211, ({ const Value t296803[] = {Value(0.35), Value(0.22), u_121207}; call(G.mix37_6541, undefined, t296803, uint32_t(3)); })), TX(17973), ({ const Value t296804[] = {Value(0.75), Value(1.0), u_121207}; call(G.mix37_6541, undefined, t296804, uint32_t(3)); }), TX(17974), ({ const Value t296805[] = {Value(1.1), Value(1.2), u_121207}; call(G.mix37_6541, undefined, t296805, uint32_t(3)); }), TX(67), ({ const Value t296806[] = {Value(0.68), Value(0.74), u_121207}; call(G.mix37_6541, undefined, t296806, uint32_t(3)); }), TX(67), ({ const Value t296807[] = {Value(1.12), Value(1.52), u_121207}; call(G.mix37_6541, undefined, t296807, uint32_t(3)); }), TX(67), ({ const Value t296808[] = {Value(0.4), Value(0.86), u_121207}; call(G.mix37_6541, undefined, t296808, uint32_t(3)); }), TX(473), ({ const Value t296809[] = {Value(1.14), Value(1.5), u_121207}; call(G.mix37_6541, undefined, t296809, uint32_t(3)); }), TX(67), ({ const Value t296810[] = {Value(0.2), Value(0.7), u_121207}; call(G.mix37_6541, undefined, t296810, uint32_t(3)); }), TX(17975), ({ const Value t296811[] = {Value(0.1), Value(0.4), u_121207}; call(G.mix37_6541, undefined, t296811, uint32_t(3)); }), TX(17976), ({ const Value t296812[] = {Value(0.7), Value(0.9), u_121207}; call(G.mix37_6541, undefined, t296812, uint32_t(3)); }), TX(4739), ({ const Value t296813[] = {Value(0.4), Value(0.8), u_121207}; call(G.mix37_6541, undefined, t296813, uint32_t(3)); }), TX(1919), ({ const Value t296814[] = {Value(0.2), Value(0.72), u_121207}; call(G.mix37_6541, undefined, t296814, uint32_t(3)); }), TX(4739), ({ const Value t296815[] = {Value((-0.1)), Value(0.66), u_121207}; call(G.mix37_6541, undefined, t296815, uint32_t(3)); }), TX(17977), a2_121211, TX(17978)}), TX(17979), G.INK21_6539, Value(0.02)}; invoke(t296800, NM(550), SITE(201002), t296801, uint32_t(4)); }); });
for (Walk t296816(listed({Value(0.8), Value(0.95), Value(1.05)})); t296816.next();) { Value b_121213 = t296816.now();
(void)({ const Value t296817 = p2_121210; ({ const Value t296818[] = {listed({listed({b_121213, Value(0.08)}), listed({Value((num(b_121213) - 0.03)), Value(0.5)})}), TX(17980), Value(0.015)}; invoke(t296817, NM(117), SITE(201003), t296818, uint32_t(3)); }); });
}
return undefined;
}
// magnet 190095
Value w22897(const Call& c) { Globals& G = *now_; (void)c;     Value p_121763 = c[0]; Value a2_121764 = c[1]; Value b_121765 = c[2]; Value c2_121766 = c[3]; 
(void)({ const Value t298177 = p_121763; ({ const Value t298178[] = {a2_121764, b_121765, Value(0.011), c2_121766, G.INK22_6594, Value(0.001)}; invoke(t298177, NM(171), SITE(201686), t298178, uint32_t(6)); }); });
(void)({ const Value t298179 = p_121763; ({ const Value t298180[] = {Value((num(a2_121764) - 0.003)), add(b_121765, Value(0.003)), Value(0.004), TX(6437), Value(0.0)}; invoke(t298179, NM(171), SITE(201687), t298180, uint32_t(5)); }); });
return undefined;
}
// function 190126
Value w22904(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121774 = c[0]; 
(void)({ const Value t298220 = p2_121774; ({ const Value t298221[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18152), G.INK22_6594, Value(0.003), Value(0.001)}; invoke(t298220, NM(61), SITE(201702), t298221, uint32_t(8)); }); });
(void)({ const Value t298222 = p2_121774; ({ const Value t298223[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t298222, NM(61), SITE(201703), t298223, uint32_t(6)); }); });
return undefined;
}
// over 190626
Value w22995(const Call& c) { (void)c;     Value p_121977 = c[0]; 
(void)({ const Value t298937 = p_121977; ({ const Value t298938[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4785), Value(0.015)}; invoke(t298937, NM(117), SITE(201992), t298938, uint32_t(3)); }); });
(void)({ const Value t298939 = p_121977; ({ const Value t298940[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298939, NM(524), SITE(201993), t298940, uint32_t(5)); }); });
(void)({ const Value t298941 = p_121977; ({ const Value t298942[] = {Value(1.6), Value(2.36), Value(0.045), TX(17547), Value(0.0)}; invoke(t298941, NM(171), SITE(201994), t298942, uint32_t(5)); }); });
return undefined;
}
// function 190777
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122033 = c[0]; 
return ({ const Value t299138[] = {p2_122033, Value(2.0)}; call(G.lying_2426, undefined, t299138, uint32_t(2)); });
}
// back 191112
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value p_122220 = c[0]; Value w_122221 = c[1]; Value h4_122222 = c[2]; 
(void)({ const Value t299553[] = {p_122220, w_122221, h4_122222, made(SHAPE(3191), {Value(0.34), listed({TX(18437), TX(18438)}), listed({TX(18439), TX(18440)}), TX(18441), TX(18442), Value(0.0), Value(16.0)})}; call(G.FAR15_6646, undefined, t299553, uint32_t(4)); });
(void)({ const Value t299554[] = {p_122220, w_122221, TX(18368), Value((num(h4_122222) * 0.3))}; call(G.tarmac2_6560, undefined, t299554, uint32_t(4)); });
(void)({ const Value t299555 = p_122220; ({ const Value t299556[] = {Value((-0.1)), Value((-0.12)), add(w_122221, Value(0.2)), Value(0.05), TX(18443), Value(0.0)}; invoke(t299555, NM(61), SITE(202279), t299556, uint32_t(6)); }); });
return undefined;
}
// live 191374
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p_122397 = c[0]; Value t_122398 = c[1]; Value q3_122399 = c[2]; 
bool old3_122400 = equal(get(q3_122399, NM(91), SITE(202482)), TX(15318)); double b_122401 = (num(({ const Value t300009[] = {q3_122399, Value(1.12)}; call(G.pit2_6642, undefined, t300009, uint32_t(2)); })) - 0.1); double need3_122402 = (old3_122400 ? 0.0 : (num(t_122398) * 6.0)); bool look7_122403 = (equal(get(q3_122399, NM(1132), SITE(202483)), TX(14993)) && less(({ const Value t300010[] = {q3_122399, t_122398}; call(G.now3_6644, undefined, t300010, uint32_t(2)); }), Value(5.0), 0));
(void)f6776(p_122397, TX(14928), ((old3_122400 || look7_122403) ? 1.5 : 1.28), Value((b_122401 - 0.02)), 1.0, made(SHAPE(3200), {t_122398, TX(1375), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t300011[] = {Value(need3_122402)}; call(G.sin12_6597, undefined, t300011, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t300012[] = {Value(need3_122402)}; call(G.cos11_6598, undefined, t300012, uint32_t(1)); })))))}), TX(5016), TX(5016), Value(function(w23132, "what", 2, {}, 2)), ({ const Value t300013 = q3_122399; ({ const Value t300014[] = {TX(14928), t_122398}; invoke(t300013, NM(2514), SITE(202484), t300014, uint32_t(2)); }); }), ((old3_122400 && !truthy(({ const Value t300015 = q3_122399; ({ const Value t300016[] = {TX(14928), t_122398}; invoke(t300015, NM(2514), SITE(202485), t300016, uint32_t(2)); }); }))) ? TX(2) : TX(3002)), Value(((old3_122400 || look7_122403) ? (-1.0) : 1.0))}));
(void)f6776(p_122397, TX(2650), 0.52, Value(b_122401), 1.12, made(SHAPE(3201), {t_122398, TX(1375), listed({Value(0.2), Value((-0.34))}), Value(function(w23133, "what", 2, {}, 2)), ({ const Value t300017 = q3_122399; ({ const Value t300018[] = {TX(2650), t_122398}; invoke(t300017, NM(2514), SITE(202486), t300018, uint32_t(2)); }); }), ((old3_122400 && !truthy(get(q3_122399, NM(1132), SITE(202487)))) ? TX(3002) : TX(2)), (equal(get(q3_122399, NM(1132), SITE(202488)), TX(1320)) ? TX(4957) : (old3_122400 ? TX(4956) : TX(2))), Value((old3_122400 ? 1.0 : 0.0))}));
(void)({ const Value t300019[] = {p_122397, t_122398, Value((0.52 + 0.36)), Value((b_122401 - 0.28)), Value(3.0)}; call(G.steam3_6557, undefined, t300019, uint32_t(5)); });
(void)({ const Value t300020 = p_122397; ({ const Value t300021[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122399, NM(542), SITE(202489))) * 0.13)), (truthy(get(q3_122399, NM(267), SITE(202490))) ? TX(18516) : TX(18516)), G.INK22_6594, Value(0.0), Value(0.004)}; invoke(t300020, NM(61), SITE(202491), t300021, uint32_t(8)); }); });
(void)({ const Value t300022 = p_122397; ({ const Value t300023[] = {Value((-0.1)), Value(((num(get(q3_122399, NM(542), SITE(202492))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4785), Value(0.0)}; invoke(t300022, NM(61), SITE(202493), t300023, uint32_t(6)); }); });
return undefined;
}
// live 191433
Value w23144(const Call& c) { Globals& G = *now_; (void)c;     Value p_122435 = c[0]; Value t_122436 = c[1]; Value q3_122437 = c[2]; 
double y_122438 = (num(get(q3_122437, NM(542), SITE(202538))) * 0.22); bool fence_122439 = (equal(get(q3_122437, NM(1132), SITE(202539)), TX(14029)) && less(({ const Value t300106[] = {q3_122437, t_122436}; call(G.now3_6644, undefined, t300106, uint32_t(2)); }), Value(0.4), 1)); Value what_122440 = (equal(get(q3_122437, NM(1132), SITE(202540)), TX(13891)) ? ({ const Value t300107[] = {({ const Value t300108[] = {q3_122437, t_122436}; call(G.now3_6644, undefined, t300108, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6496, undefined, t300107, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300109[] = {p_122435, Value(1.24), Value((y_122438 - 0.1)), Value((-0.12)), Value(function(w23145, "", 1, {}, 2))}; call(G.slipOf_6654, undefined, t300109, uint32_t(5)); });
(void)({ double t300115 = (num(({ const Value t300110[] = {q3_122437, Value(1.25)}; call(G.pit2_6642, undefined, t300110, uint32_t(2)); })) - 0.04); f6776(p_122435, TX(2649), 0.56, Value(t300115), 1.25, made(SHAPE(3204), {t_122436, TX(1375), (fence_122439 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4984), (fence_122439 ? Value(0.0) : Value(function(w23146, "", 2, {}, 2))), ({ const Value t300111 = q3_122437; ({ const Value t300112[] = {TX(2649), t_122436}; invoke(t300111, NM(2514), SITE(202541), t300112, uint32_t(2)); }); }), (fence_122439 ? TX(2) : (truthy(({ const Value t300113 = q3_122437; ({ const Value t300114[] = {TX(2649), t_122436}; invoke(t300113, NM(2514), SITE(202542), t300114, uint32_t(2)); }); })) ? TX(2) : TX(3002))), Value((truthy(what_122440) ? 1.0 : (-0.2))), (truthy(what_122440) ? TX(4957) : TX(4956)), Value((fence_122439 ? (-0.06) : 0.05))})); });
if (truthy(what_122440)) {
(void)({ const Value t300116 = p_122435; ({ const Value t300117[] = {Value(1.52), Value(((y_122438 - 0.02) + (0.3 * (1.0 - num(what_122440))))), Value(function(w23148, "", 1, {}, 2))}; invoke(t300116, NM(664), SITE(202543), t300117, uint32_t(3)); }); });
}
(void)({ const Value t300118[] = {p_122435, t_122436, Value(0.98), Value((num(get(q3_122437, NM(542), SITE(202544))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6591, undefined, t300118, uint32_t(6)); });
return undefined;
}
// function 191497
Value w23160(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122487 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122488 = c[0]; 
(void)({ const Value t300214 = p2_122488; ({ const Value t300215[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t300216 = listed({TX(18195), TX(18387), TX(17421), TX(18540)}); element(t300216, i_122487->v); }), G.INK22_6594, Value(0.002), Value(0.0018)}; invoke(t300214, NM(61), SITE(202590), t300215, uint32_t(8)); }); });
if (!truthy(i_122487->v)) {
{
(void)({ const Value t300217 = p2_122488; ({ const Value t300218[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18541), G.INK22_6594, Value(0.0018)}; invoke(t300217, NM(124), SITE(202591), t300218, uint32_t(4)); }); });
(void)({ const Value t300219 = p2_122488; ({ const Value t300220[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18542), G.INK22_6594, Value(0.0), Value(0.0014)}; invoke(t300219, NM(61), SITE(202592), t300220, uint32_t(8)); }); });
(void)({ const Value t300221 = p2_122488; ({ const Value t300222[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18195), Value(0.0)}; invoke(t300221, NM(124), SITE(202593), t300222, uint32_t(3)); }); });
(void)({ const Value t300223 = p2_122488; ({ const Value t300224[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18543), Value(0.0018)}; invoke(t300223, NM(117), SITE(202594), t300224, uint32_t(3)); }); });
(void)({ const Value t300225[] = {p2_122488, TX(18544), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18193)}; call(G.hand5_6638, undefined, t300225, uint32_t(6)); });
}
}
return undefined;
}
// function 191524
Value w23168(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122505 = c.fn->held_()[0];  Value p2_122506 = c[0]; 
(void)({ const Value t300249 = p2_122506; ({ const Value t300250[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18121), G.INK22_6594, Value(0.003), Value(0.002)}; invoke(t300249, NM(61), SITE(202606), t300250, uint32_t(8)); }); });
if (equal(get(q3_122505, NM(1132), SITE(202607)), TX(3058))) {
{
(void)({ const Value t300251 = p2_122506; ({ const Value t300252[] = {TX(18549), Value(0.0), Value(0.15), Value(0.044), TX(4132)}; invoke(t300251, NM(174), SITE(202608), t300252, uint32_t(5)); }); });
for (Walk t300253(listed({listed({Value(0.0), TX(18550)}), listed({Value(1.0), TX(18551)}), listed({Value(2.0), TX(18552)}), listed({Value(3.0), TX(18246)})})); t300253.next();) { const Value t300254 = listOf(t300253.now()); Value i_122507 = element(t300254, 0.0); Value s2_122508 = element(t300254, 1.0);
{
(void)({ const Value t300255 = p2_122506; ({ const Value t300256[] = {s2_122508, Value((-0.13)), Value((0.09 - (num(i_122507) * 0.05))), Value(0.03), TX(17731), TX(13)}; invoke(t300255, NM(174), SITE(202609), t300256, uint32_t(6)); }); });
(void)({ const Value t300257 = p2_122506; ({ const Value t300258[] = {TX(18553), Value(0.13), Value((0.09 - (num(i_122507) * 0.05))), Value(0.03), TX(17731), TX(9)}; invoke(t300257, NM(174), SITE(202610), t300258, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t300259 = p2_122506; ({ const Value t300260[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17731), Value(0.003)}; invoke(t300259, NM(117), SITE(202611), t300260, uint32_t(3)); }); });
(void)({ const Value t300261 = p2_122506; ({ const Value t300262[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17731), Value(0.003)}; invoke(t300261, NM(117), SITE(202612), t300262, uint32_t(3)); }); });
for (Walk t300263(listed({listed({Value((-0.02)), TX(18223), TX(17731)}), listed({Value(0.09), TX(18554), TX(4132)})})); t300263.next();) { const Value t300264 = listOf(t300263.now()); Value a2_122509 = element(t300264, 0.0); Value s2_122510 = element(t300264, 1.0); Value c2_122511 = element(t300264, 2.0);
{
(void)({ const Value t300265 = p2_122506; ({ const Value t300266[] = {listed({listed({a2_122509, Value(0.06)}), listed({a2_122509, Value((-0.09))})}), c2_122511, Value(0.004)}; invoke(t300265, NM(117), SITE(202613), t300266, uint32_t(3)); }); });
(void)({ const Value t300267[] = {p2_122506, s2_122510, Value((num(a2_122509) - 0.022)), Value(0.075), Value(0.026), c2_122511}; call(G.hand5_6638, undefined, t300267, uint32_t(6)); });
}
}
(void)({ const Value t300268 = p2_122506; ({ const Value t300269[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4132), Value(0.0025)}; invoke(t300268, NM(117), SITE(202614), t300269, uint32_t(3)); }); });
(void)({ const Value t300270 = p2_122506; ({ const Value t300271[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4132), Value(0.0025)}; invoke(t300270, NM(117), SITE(202615), t300271, uint32_t(3)); }); });
(void)({ const Value t300272[] = {p2_122506, TX(18555), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18193)}; call(G.hand5_6638, undefined, t300272, uint32_t(6)); });
(void)({ const Value t300273[] = {p2_122506, TX(18556), Value(0.03), Value((-0.13)), Value(0.026), TX(18193)}; call(G.hand5_6638, undefined, t300273, uint32_t(6)); });
(void)({ const Value t300274 = p2_122506; ({ const Value t300275[] = {Value((-0.09)), Value(0.13), Value(function(w23169, "", 1, {}, 2))}; invoke(t300274, NM(664), SITE(202616), t300275, uint32_t(3)); }); });
if (equal(get(q3_122505, NM(1132), SITE(202617)), TX(3238))) {
{
(void)({ const Value t300276 = p2_122506; ({ const Value t300277[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18193), Value(0.003)}; invoke(t300276, NM(275), SITE(202618), t300277, uint32_t(7)); }); });
{ double i_122513 = 0.0;
for (; (i_122513 < 5.0); (i_122513 = (i_122513 + 1.0))) {
(void)({ const Value t300279 = p2_122506; ({ const Value t300280[] = {listed({listed({Value((0.04 + (i_122513 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122513 * 0.024))), Value(0.105)})}), TX(18193), Value(0.0025)}; invoke(t300279, NM(117), SITE(202619), t300280, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122505, NM(1132), SITE(202620)), TX(3237))) {
{
(void)({ const Value t300281 = p2_122506; ({ const Value t300282[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18205), Value(0.003)}; invoke(t300281, NM(171), SITE(202621), t300282, uint32_t(6)); }); });
{ double i_122514 = 0.0;
for (; (i_122514 < 8.0); (i_122514 = (i_122514 + 1.0))) {
(void)({ const Value t300284 = p2_122506; ({ const Value t300285[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t300286[] = {Value((i_122514 * 0.785))}; call(G.cos11_6598, undefined, t300286, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t300287[] = {Value((i_122514 * 0.785))}; call(G.sin12_6597, undefined, t300287, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t300288[] = {Value((i_122514 * 0.785))}; call(G.cos11_6598, undefined, t300288, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t300289[] = {Value((i_122514 * 0.785))}; call(G.sin12_6597, undefined, t300289, uint32_t(1)); })))))})}), TX(18205), Value(0.003)}; invoke(t300284, NM(117), SITE(202622), t300285, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122505, NM(1132), SITE(202623)), TX(2593))) {
{
(void)({ const Value t300290[] = {p2_122506, TX(15342), Value(0.03), Value(0.14), Value(0.034), TX(18205)}; call(G.hand5_6638, undefined, t300290, uint32_t(6)); });
(void)({ const Value t300291 = p2_122506; ({ const Value t300292[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18205), Value(0.003)}; invoke(t300291, NM(117), SITE(202624), t300292, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191587
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122537 = c[0]; 
(void)({ const Value t300363 = p2_122537; ({ const Value t300364[] = {TX(18564), TX(4032), G.INK22_6594, Value(0.003)}; invoke(t300363, NM(550), SITE(202660), t300364, uint32_t(4)); }); });
{ double i_122538 = 0.0;
for (; (i_122538 < 4.0); (i_122538 = (i_122538 + 1.0))) {
(void)({ const Value t300366 = p2_122537; ({ const Value t300367[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122538 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122538 * 0.022)))})}), TX(18565), Value(0.004)}; invoke(t300366, NM(117), SITE(202661), t300367, uint32_t(3)); }); });
} }
return undefined;
}
// function 191775
Value w23218(const Call& c) { Globals& G = *now_; (void)c;     Value p_122664 = c[0]; Value w_122665 = c[1]; Value h4_122666 = c[2]; 
(void)({ const Value t300630[] = {p_122664, w_122665, h4_122666, made(SHAPE(3215), {Value(0.5), Value(0.12)})}; call(G.FAR15_6646, undefined, t300630, uint32_t(4)); });
return undefined;
}
// function 192794
Value w23403(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123271 = c[0]; 
return ({ const Value t302218[] = {p3_123271, made(SHAPE(1035), {TX(18815)})}; call(G.mug_2453, undefined, t302218, uint32_t(2)); });
}
// draw 193043
Value w23445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(204176)))) {
(void)({ const Value t302520 = self; invoke(t302520, NM(4454), SITE(204177), nullptr, uint32_t(0)); });
}
Value E2_123386 = get(self, NM(704), SITE(204178)); Value x_123387 = get(self, NM(7), SITE(204179)); Value t_123388 = ({ const Value t302521 = self; invoke(t302521, NM(219), SITE(204180), nullptr, uint32_t(0)); }); Value p_123389 = ({ const Value t302522[] = {x_123387, get(self, NM(1420), SITE(204181))}; construct(G.Pen10_6675, t302522, uint32_t(2)); }); Value at19_123390 = Value(function(w23446, "at19", 1, {p_123389, self}, 2));
(void)({ const Value t302523 = x_123387; ({ const Value t302524[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t302523, NM(118), SITE(204182), t302524, uint32_t(6)); }); });
(void)({ const Value t302525 = TX(524); set(x_123387, NM(517), t302525, SITE(204183)); t302525; });
(void)({ const double t302526 = 1.0; set(x_123387, NM(30), Value(t302526), SITE(204184)); t302526; });
(void)({ const Value t302527 = x_123387; ({ const Value t302528[] = {get(self, NM(481), SITE(204185)), Value(0.0), Value(0.0)}; invoke(t302527, NM(47), SITE(204186), t302528, uint32_t(3)); }); });
(void)({ const Value t302529[] = {Value(function(w23447, "", 1, {E2_123386, t_123388}, 2))}; call(at19_123390, undefined, t302529, uint32_t(1)); });
(void)({ const Value t302530 = TX(2067); set(x_123387, NM(517), t302530, SITE(204187)); t302530; });
(void)({ const Value t302531 = x_123387; ({ const Value t302532[] = {get(self, NM(189), SITE(204188)), Value(0.0), Value(0.0)}; invoke(t302531, NM(47), SITE(204189), t302532, uint32_t(3)); }); });
(void)({ const Value t302533 = TX(524); set(x_123387, NM(517), t302533, SITE(204190)); t302533; });
if (truthy(get(E2_123386, NM(159), SITE(204191)))) {
(void)({ const Value t302534[] = {Value(function(w23448, "", 1, {E2_123386, t_123388}, 2))}; call(at19_123390, undefined, t302534, uint32_t(1)); });
}
return undefined;
}
// function 193176
Value w23479(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123431 = c.fn->held_()[0]; const Value app_123416 = c.fn->held_()[1];  Value e_123432 = c[0]; 
Value b_123433 = ({ Value t302683; t302683 = ({ const Value t302684 = get(e_123432, NM(3885), SITE(204316)); const Value t302685 = get(t302684, NM(2613), SITE(204317)); if (t302685.none()) goto L302682; ({ const Value t302686[] = {TX(18885)}; call(t302685, t302684, t302686, uint32_t(1)); }); }); L302682: t302683; });
if (truthy(({ const Value t302687 = b_123433; truthy(t302687) ? t302687 : Value(!equal(n3_123431, TX(5108))); }))) {
(void)({ Value t302689; t302689 = ({ const Value t302690 = app_123416; const Value t302691 = get(t302690, NM(4479), SITE(204318)); if (t302691.none()) goto L302688; ({ const Value t302692[] = {Value(equal(n3_123431, TX(5108)))}; call(t302691, t302690, t302692, uint32_t(1)); }); }); L302688: t302689; });
}
Value o_123434 = ({ Value t302694; t302694 = ({ const Value t302695 = get(e_123432, NM(3885), SITE(204319)); const Value t302696 = get(t302695, NM(2613), SITE(204320)); if (t302696.none()) goto L302693; ({ const Value t302697[] = {TX(18886)}; call(t302696, t302695, t302697, uint32_t(1)); }); }); L302693: t302694; });
if (truthy(({ const Value t302698 = o_123434; truthy(t302698) ? t302698 : Value(!equal(n3_123431, TX(5108))); }))) {
(void)({ Value t302700; t302700 = ({ const Value t302701 = get(G.Runs_6007, NM(219), SITE(204321)); if (t302701.none()) goto L302699; ({ const Value t302702[] = {Value((equal(n3_123431, TX(5108)) ? num(get(get(o_123434, NM(105), SITE(204322)), NM(1012), SITE(204323))) : 0.0))}; invoke(t302701, NM(2954), SITE(204324), t302702, uint32_t(1)); }); }); L302699: t302700; });
}
return undefined;
}
// function 193572
Value w23526(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123515 = c.fn->held_()[0];  Value c2_123526 = c[0]; 
return ({ const Value t303268 = get(e_123515, NM(39), SITE(205031)); ({ const Value t303269[] = {({ const Value t303270[] = {get(c2_123526, NM(495), SITE(205032))}; call(G.ours2_5748, undefined, t303270, uint32_t(1)); })}; invoke(t303268, NM(443), SITE(205033), t303269, uint32_t(1)); }); });
}
// function 193589
Value w23546(const Call& c) { (void)c;     Value a2_123566 = c[0]; Value q2_123567 = c[1]; 
return add(a2_123566, element(q2_123567, 1.0));
}
// evening 193637
Value w23562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t303471 = std::floor((chance() * 1000000000.0)); set(self, NM(492), Value(t303471), SITE(205217)); t303471; });
Value u_123603 = ({ const Value t303472 = self; ({ const Value t303473[] = {TX(3345)}; invoke(t303472, NM(4030), SITE(205218), t303473, uint32_t(1)); }); }); Value l_123604 = get(({ const Value t303474 = self; ({ const Value t303475[] = {TX(3343)}; invoke(t303474, NM(4030), SITE(205219), t303475, uint32_t(1)); }); }), NM(1314), SITE(205220)); Value signed2_123605 = get(({ const Value t303476 = self; ({ const Value t303477[] = {TX(3344)}; invoke(t303476, NM(4030), SITE(205221), t303477, uint32_t(1)); }); }), NM(1314), SITE(205222)); Value own9_123607 = element(get(u_123603, NM(1512), SITE(205223)), 0.0); Value quick2_123608 = ({ Value t303479; t303479 = ({ const Value t303482 = ({ const Value t303480 = signed2_123605; ({ const Value t303481[] = {Value(function(w23564, "", 1, {}, 2))}; invoke(t303480, NM(208), SITE(205224), t303481, uint32_t(1)); }); }); if (t303482.none()) goto L303478; get(t303482, NM(1141), SITE(205225)); }); L303478: t303479; }); Value all6_123609 = ({ const Value t303483 = get(get(self, NM(3866), SITE(205226)), NM(292), SITE(205227)); truthy(t303483) ? t303483 : get(get(self, NM(3866), SITE(205228)), NM(1512), SITE(205229)); });
(void)({ const Value t303484 = get(self, NM(4476), SITE(205230)); ({ const Value t303485[] = {made(SHAPE(3266), {G.STARTS_5804, ({ Obj* t303486 = object(2); copyInto(t303486, f23563(own9_123607)); t303486->put(NM(2510), f5905(u_123603, own9_123607)); Value{t303486}; }), ({ const Value t303487 = l_123604; ({ const Value t303488[] = {Value(function(w23565, "", 1, {}, 2))}; invoke(t303487, NM(16), SITE(205231), t303488, uint32_t(1)); }); }), (truthy(quick2_123608) ? f23563(quick2_123608) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), Value(function(w23566, "info", 1, {all6_123609}, 2))})}; invoke(t303484, NM(716), SITE(205232), t303485, uint32_t(1)); }); });
return undefined;
}
// steps 193736
Value w23613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_123710 = c[0]; 
Value c2_123711 = ({ const Value t303879 = ({ Value t303876; t303876 = ({ const Value t303877 = get(self, NM(3866), SITE(205620)); const Value t303878 = get(t303877, NM(4450), SITE(205621)); if (t303878.none()) goto L303875; call(t303878, t303877, nullptr, uint32_t(0)); }); L303875: t303876; }); truthy(t303879) ? t303879 : Value(object()); }); Value it_123712 = ({ const Value t303880[] = {get(get(r4_123710, NM(1141), SITE(205622)), NM(495), SITE(205623))}; call(G.ride5_5754, undefined, t303880, uint32_t(1)); }); bool foot8_123713 = equal(get(c2_123711, NM(476), SITE(205624)), Value(2.0)); Value keys4_123714 = get(c2_123711, NM(112), SITE(205625)); Value k_123715 = (truthy(keys4_123714) ? Value(function(w23614, "", 1, {keys4_123714}, 2)) : Value(function(w23615, "", 0, {}, 2))); bool pro2_123716 = equal(get(r4_123710, NM(574), SITE(205626)), TX(3654)); bool shift_123717 = less(get(c2_123711, NM(476), SITE(205627)), Value(0.0), 1); Value live3_123718 = ({ Value t303882; t303882 = get(({ const Value t303884 = ({ Value t303883 = G.LEVELS3_4796; element(t303883, get(r4_123710, NM(702), SITE(205628))); }); if (t303884.none()) goto L303881; get(t303884, NM(76), SITE(205629)); }), NM(1015), SITE(205630)); L303881: t303882; }); Value l_123719 = ({ Arr* t303885 = array(6); spread(t303885, (truthy(live3_123718) ? listed({listed({TX(4878), glue({TX(19027), (equal(get(c2_123711, NM(476), SITE(205631)), Value(2.0)) ? glue({TX(19028), ({ const Value t303886[] = {TX(286)}; call(k_123715, undefined, t303886, uint32_t(1)); }), TX(19029)}) : TX(2))})})}) : Value(array()))); t303885->push(listed({TX(14422), glue({TX(19030), ({ const Value t303887[] = {TX(14422)}; call(k_123715, undefined, t303887, uint32_t(1)); }), TX(19031)})})); spread(t303885, (truthy(get(c2_123711, NM(49), SITE(205633))) ? listed({listed({TX(2004), glue({TX(19032), (foot8_123713 ? glue({TX(19033), ({ const Value t303888[] = {TX(286)}; call(k_123715, undefined, t303888, uint32_t(1)); }), TX(19034)}) : glue({TX(19035), ({ const Value t303889[] = {TX(5216)}; call(k_123715, undefined, t303889, uint32_t(1)); }), TX(19036)})), (equal(get(c2_123711, NM(1579), SITE(205632)), Value(2.0)) ? glue({TX(19037), it_123712, TX(19038)}) : glue({TX(19039), (equal(it_123712, TX(772)) ? TX(13899) : TX(11813)), TX(2883)}))})})}) : Value(array()))); t303885->push(listed({TX(60), glue({TX(19040), ({ const Value t303890[] = {TX(5217)}; call(k_123715, undefined, t303890, uint32_t(1)); }), TX(19041), ({ const Value t303891[] = {TX(5216)}; call(k_123715, undefined, t303891, uint32_t(1)); }), TX(19042), it_123712, TX(67), (truthy(get(c2_123711, NM(49), SITE(205634))) ? TX(19043) : TX(19044)), TX(19045), (foot8_123713 ? (truthy(get(c2_123711, NM(49), SITE(205635))) ? TX(19046) : glue({TX(19047), ({ const Value t303892[] = {TX(286)}; call(k_123715, undefined, t303892, uint32_t(1)); }), TX(19048)})) : TX(2))})})); t303885->push(listed({TX(2896), glue({TX(19049), (pro2_123716 ? TX(19050) : TX(19051)), TX(19052), (foot8_123713 ? glue({TX(19053)}) : TX(2))})})); t303885->push(listed({TX(2645), glue({(shift_123717 ? glue({TX(19054), ({ const Value t303893[] = {TX(286)}; call(k_123715, undefined, t303893, uint32_t(1)); }), TX(19055), (foot8_123713 ? TX(19056) : TX(2)), TX(3038)}) : TX(2)), TX(19057), (!truthy(({ const Value t303894[] = {get(r4_123710, NM(702), SITE(205636))}; call(G.stopsFor_4799, undefined, t303894, uint32_t(1)); })) ? TX(2) : glue({TX(19058), it_123712, TX(19059)})), TX(2883)})})); Value{t303885}; });
return glue({TX(19060), ({ const Value t303897 = ({ const Value t303895 = l_123719; ({ const Value t303896[] = {Value(function(w23616, "", 1, {keys4_123714, c2_123711, Value(shift_123717), self}, 2))}; invoke(t303895, NM(16), SITE(205637), t303896, uint32_t(1)); }); }); ({ const Value t303898[] = {TX(2)}; invoke(t303897, NM(17), SITE(205638), t303898, uint32_t(1)); }); }), TX(2848)});
}
// function 194420
Value w23740(const Call& c) { Globals& G = *now_; (void)c;     Value e_123940 = c[0]; Value a2_123941 = c[1]; Value b_123942 = c[2]; 
if (equal(get(G.S43_6782, NM(1225), SITE(206389)), TX(3062))) {
(void)({ const Value t304624 = G.tour_7099; ({ const Value t304625[] = {e_123940, a2_123941, b_123942}; invoke(t304624, NM(2254), SITE(206390), t304625, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6782, NM(1225), SITE(206391)), TX(2385))) {
(void)({ const Value t304626 = G.stage_6775; ({ const Value t304627[] = {e_123940, a2_123941, b_123942}; invoke(t304626, NM(2254), SITE(206392), t304627, uint32_t(3)); }); });
} else {
(void)({ const Value t304628 = G.strip5_6774; ({ const Value t304629[] = {e_123940, a2_123941, b_123942}; invoke(t304628, NM(2254), SITE(206393), t304629, uint32_t(3)); }); });
}
}
(void)({ const Value t304630 = G.stand8_6765; ({ const Value t304631[] = {e_123940, made(SHAPE(1649), {a2_123941, b_123942})}; invoke(t304630, NM(220), SITE(206394), t304631, uint32_t(2)); }); });
Value r4_123943 = get(G.S43_6782, NM(617), SITE(206395));
{ const Value t304632 = e_123940; int t304633 = -1; if (t304633 < 0 && equal(t304632, Value(1.0))) t304633 = 0; if (t304633 < 0 && equal(t304632, Value(2.0))) t304633 = 1; if (t304633 < 0 && equal(t304632, Value(3.0))) t304633 = 2; if (t304633 < 0 && equal(t304632, Value(4.0))) t304633 = 3; if (t304633 < 0 && equal(t304632, Value(5.0))) t304633 = 4; if (t304633 < 0 && equal(t304632, Value(6.0))) t304633 = 5; if (t304633 < 0 && equal(t304632, Value(7.0))) t304633 = 6; if (t304633 < 0 && equal(t304632, Value(9.0))) t304633 = 7; if (t304633 < 0 && equal(t304632, Value(10.0))) t304633 = 8; if (t304633 < 0 && equal(t304632, Value(11.0))) t304633 = 9; if (t304633 < 0 && equal(t304632, Value(12.0))) t304633 = 10; if (t304633 < 0 && equal(t304632, Value(13.0))) t304633 = 11; if (t304633 < 0 && equal(t304632, Value(14.0))) t304633 = 12; if (t304633 < 0 && equal(t304632, Value(15.0))) t304633 = 13; if (t304633 < 0 && equal(t304632, Value(16.0))) t304633 = 14; if (t304633 < 0 && equal(t304632, Value(17.0))) t304633 = 15; if (t304633 < 0 && equal(t304632, Value(18.0))) t304633 = 16; if (t304633 < 0 && equal(t304632, Value(19.0))) t304633 = 17; if (t304633 < 0 && equal(t304632, Value(21.0))) t304633 = 18; if (t304633 < 0 && equal(t304632, Value(22.0))) t304633 = 19; if (t304633 < 0 && equal(t304632, Value(23.0))) t304633 = 20; if (t304633 < 0 && equal(t304632, Value(24.0))) t304633 = 21; if (t304633 < 0 && equal(t304632, Value(25.0))) t304633 = 22; if (t304633 < 0 && equal(t304632, Value(26.0))) t304633 = 23; if (t304633 < 0 && equal(t304632, Value(28.0))) t304633 = 24; if (t304633 < 0 && equal(t304632, Value(29.0))) t304633 = 25; if (t304633 < 0 && equal(t304632, Value(30.0))) t304633 = 26; if (t304633 < 0 && equal(t304632, Value(31.0))) t304633 = 27; if (t304633 < 0 && equal(t304632, Value(20.0))) t304633 = 28; switch (t304633) {
case 0: {
if (((less(get(get(G.host4_6763, NM(219), SITE(206396)), NM(38), SITE(206397)), Value(0.0), 0) || less(a2_123941, Value(3.0), 1)) || !less(get(get(G.host4_6763, NM(219), SITE(206398)), NM(2542), SITE(206399)), Value(0.0), 1))) {
{
(void)({ const Value t304634[] = {Value(10.0)}; call(G.buzz_6821, undefined, t304634, uint32_t(1)); });
break;
}
}
(void)({ const Value t304635 = get(r4_123943, NM(2282), SITE(206400)); ({ const Value t304636[] = {listed({a2_123941, b_123942})}; invoke(t304635, NM(2), SITE(206401), t304636, uint32_t(1)); }); });
if (truthy(({ const bool t304641 = less(lengthOf(get(r4_123943, NM(2282), SITE(206402)), SITE(206403)), Value(2.0), 1); !t304641 ? Value(t304641) : ({ const Value t304639 = ({ const Value t304637 = get(r4_123943, NM(2282), SITE(206404)); ({ const Value t304638[] = {Value((-3.0))}; invoke(t304637, NM(74), SITE(206405), t304638, uint32_t(1)); }); }); ({ const Value t304640[] = {Value(function(w23741, "", 1, {}, 2))}; invoke(t304639, NM(597), SITE(206406), t304640, uint32_t(1)); }); }); }))) {
(void)({ const Value t304642 = G.pa_6764; ({ const Value t304643[] = {Value(0.0), TX(3651)}; invoke(t304642, NM(1177), SITE(206407), t304643, uint32_t(2)); }); });
}
if (truthy(({ const Value t304644 = get(get(G.S43_6782, NM(2547), SITE(206408)), NM(189), SITE(206409)); truthy(t304644) ? t304644 : get(get(G.S43_6782, NM(2547), SITE(206410)), NM(63), SITE(206411)); }))) {
(void)({ const Value t304645[] = {element(listed({glue({TX(19171), Value(double(i32(num(b_123942)) | i32(0.0)))}), glue({TX(19172), Value(double(i32(num(b_123942)) | i32(0.0)))}), glue({TX(19173), Value(double(i32(num(b_123942)) | i32(0.0)))}), glue({TX(19174), Value(double(i32(num(b_123942)) | i32(0.0)))})}), a2_123941), (equal(a2_123941, Value(3.0)) ? TX(3061) : (equal(a2_123941, Value(2.0)) ? TX(2) : TX(5298))), Value(900.0)}; call(G.say4_8482, undefined, t304645, uint32_t(3)); });
}
(void)({ const Value t304646[] = {Value((equal(a2_123941, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6821, undefined, t304646, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6782, NM(680), SITE(206412)))) {
({ const Value t304647 = get(G.S43_6782, NM(680), SITE(206413)); const Value t304649 = get(t304647, NM(2061), SITE(206414)); const double t304650 = (num(t304649) + 1.0); set(t304647, NM(2061), Value(t304650), SITE(206415)); t304650; });
}
(void)({ const Value t304651 = get(r4_123943, NM(1884), SITE(206416)); ({ const Value t304652[] = {TX(19175)}; invoke(t304651, NM(2), SITE(206417), t304652, uint32_t(1)); }); });
(void)({ const Value t304653 = G.pa_6764; ({ const Value t304654[] = {Value(1.0), TX(14685)}; invoke(t304653, NM(1177), SITE(206418), t304654, uint32_t(2)); }); });
(void)({ const Value t304655[] = {TX(19176), TX(3030), Value(1400.0)}; call(G.say4_8482, undefined, t304655, uint32_t(3)); });
(void)({ const Value t304656[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6821, undefined, t304656, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t304657 = get(r4_123943, NM(1884), SITE(206419)); ({ const Value t304658[] = {TX(19177)}; invoke(t304657, NM(2), SITE(206420), t304658, uint32_t(1)); }); });
(void)({ const Value t304659 = G.pa_6764; ({ const Value t304660[] = {Value(0.0), TX(4828)}; invoke(t304659, NM(1177), SITE(206421), t304660, uint32_t(2)); }); });
(void)({ const Value t304661[] = {TX(19178), TX(3030), Value(1400.0)}; call(G.say4_8482, undefined, t304661, uint32_t(3)); });
(void)({ const Value t304662[] = {Value(80.0)}; call(G.buzz_6821, undefined, t304662, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t304664 = add(({ const Value t304663 = get(r4_123943, NM(1852), SITE(206422)); truthy(t304663) ? t304663 : Value(0.0); }), Value(1.0)); set(r4_123943, NM(1852), t304664, SITE(206423)); t304664; });
if (equal(get(r4_123943, NM(1852), SITE(206424)), Value(3.0))) {
(void)({ const Value t304665 = G.pa_6764; ({ const Value t304666[] = {Value(0.0), TX(3356)}; invoke(t304665, NM(1177), SITE(206425), t304666, uint32_t(2)); }); });
}
(void)({ const Value t304667[] = {(less(get(get(G.host4_6763, NM(219), SITE(206426)), NM(2303), SITE(206427)), Value(0.1), 1) ? TX(19179) : TX(19180)), TX(5298), Value(700.0)}; call(G.say4_8482, undefined, t304667, uint32_t(3)); });
break;
}
case 4: {
{
Value w_123945 = ({ const Value t304668 = element(listed({TX(2), TX(19181), TX(19182), TX(19183), TX(2), TX(19184)}), b_123942); truthy(t304668) ? t304668 : TX(19185); });
(void)({ const Value t304669 = get(r4_123943, NM(1884), SITE(206428)); ({ const Value t304670[] = {glue({TX(19186), w_123945, TX(2860), Value(double(i32(num(a2_123941)) | i32(0.0))), TX(2828)})}; invoke(t304669, NM(2), SITE(206429), t304670, uint32_t(1)); }); });
(void)({ const Value t304671[] = {glue({TX(19186), w_123945}), TX(3030), Value(4000.0)}; call(G.say4_8482, undefined, t304671, uint32_t(3)); });
(void)({ const Value t304672[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6826, undefined, t304672, uint32_t(2)); });
(void)({ const Value t304673 = G.pa_6764; ({ const Value t304674[] = {Value(2.0), Value(0.5), (equal(b_123942, Value(2.0)) ? TX(1597) : (equal(b_123942, Value(3.0)) ? TX(4815) : TX(82)))}; invoke(t304673, NM(1177), SITE(206430), t304674, uint32_t(3)); }); });
(void)({ const Value t304675[] = {Value(400.0)}; call(G.buzz_6821, undefined, t304675, uint32_t(1)); });
(void)({ const double t304676 = 1.0; set(G.strip5_6774, NM(2449), Value(t304676), SITE(206431)); t304676; });
if (equal(get(G.S43_6782, NM(1225), SITE(206432)), TX(52))) {
(void)({ const Value t304677[] = {Value(function(w23742, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(206433)), undefined, t304677, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_123946 = ({ const Value t304678 = element(listed({TX(2), TX(19187), TX(19188), TX(19189)}), b_123942); truthy(t304678) ? t304678 : TX(19190); });
(void)({ const Value t304679 = get(r4_123943, NM(1884), SITE(206434)); ({ const Value t304680[] = {w_123946}; invoke(t304679, NM(2), SITE(206435), t304680, uint32_t(1)); }); });
(void)({ const Value t304681[] = {w_123946, TX(3030), Value(4000.0)}; call(G.say4_8482, undefined, t304681, uint32_t(3)); });
(void)({ const Value t304682[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6826, undefined, t304682, uint32_t(2)); });
(void)({ const Value t304683 = G.pa_6764; ({ const Value t304684[] = {Value(2.0), Value(0.4), (equal(b_123942, Value(2.0)) ? TX(14073) : (equal(b_123942, Value(3.0)) ? TX(3006) : TX(178)))}; invoke(t304683, NM(1177), SITE(206436), t304684, uint32_t(3)); }); });
(void)({ const Value t304685[] = {Value(300.0)}; call(G.buzz_6821, undefined, t304685, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t304686 = G.pa_6764; ({ const Value t304687[] = {Value(2.0), (truthy(get(G.S43_6782, NM(2561), SITE(206437))) ? TX(14398) : TX(19191))}; invoke(t304686, NM(1177), SITE(206438), t304687, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t304688[] = {TX(14639), TX(3061), Value(700.0)}; call(G.say4_8482, undefined, t304688, uint32_t(3)); });
(void)({ const Value t304689[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6826, undefined, t304689, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t304690[] = {TX(19192), TX(3030), Value(2500.0)}; call(G.say4_8482, undefined, t304690, uint32_t(3)); });
(void)({ const Value t304691[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6826, undefined, t304691, uint32_t(2)); });
(void)({ const Value t304692 = G.pa_6764; ({ const Value t304693[] = {Value(2.0), TX(3503)}; invoke(t304692, NM(1177), SITE(206439), t304693, uint32_t(2)); }); });
(void)({ const Value t304694[] = {Value(200.0)}; call(G.buzz_6821, undefined, t304694, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t304696 = get(r4_123943, NM(2559), SITE(206440)); double t304697 = std::floor((num(a2_123941) / 1000.0)); ({ const Value t304695 = listed({b_123942, Value(Jmod(num(a2_123941), 1000.0))}); put(t304696, Value(t304697), t304695); t304695; }); });
{
double k_123947 = std::floor((num(a2_123941) / 1000.0)); Value o_123948 = ({ Value t304699; t304699 = ({ const Value t304702 = ({ const Value t304701 = ({ const Value t304700[] = {get(G.S43_6782, NM(495), SITE(206441))}; call(G.best_6813, undefined, t304700, uint32_t(1)); }); if (t304701.none()) goto L304698; get(t304701, NM(2559), SITE(206442)); }); if (t304702.none()) goto L304698; element(t304702, k_123947); }); L304698: t304699; });
if (truthy(({ const bool t304703 = (k_123947 == 1.0); !t304703 ? Value(t304703) : o_123948; }))) {
(void)({ const Value t304704 = G.pa_6764; ({ const Value t304705[] = {Value(0.0), Value(0.1), (less(b_123942, element(o_123948, 0.0), 0) ? TX(19193) : (less(b_123942, add(element(o_123948, 0.0), Value(0.12)), 1) ? TX(19194) : TX(5327)))}; invoke(t304704, NM(1177), SITE(206443), t304705, uint32_t(3)); }); });
}
}
if (({ Value t304707 = element(({ Value t304706 = G.SPLITS_26; element(t304706, std::floor((num(a2_123941) / 1000.0))); }), 1.0); less(t304707, Value((num(get(get(get(G.S43_6782, NM(1141), SITE(206444)), NM(1561), SITE(206445)), NM(1853), SITE(206446))) - 1.0)), 0); })) {
(void)({ const Value t304708[] = {glue({element(({ Value t304709 = G.SPLITS_26; element(t304709, std::floor((num(a2_123941) / 1000.0))); }), 0.0), TX(19195), ({ const Value t304710[] = {b_123942}; call(G.f2_6822, undefined, t304710, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8482, undefined, t304708, uint32_t(3)); });
}
if ((less(a2_123941, Value(1000.0), 0) && !truthy(get(get(G.host4_6763, NM(219), SITE(206447)), NM(1911), SITE(206448))))) {
{
Value rt_123949 = get(get(G.host4_6763, NM(219), SITE(206449)), NM(1596), SITE(206450));
(void)({ const Value t304711 = G.pa_6764; ({ const Value t304712[] = {Value(1.0), (less(rt_123949, Value(0.12), 0) ? TX(19196) : (less(rt_123949, Value(0.6), 1) ? TX(3556) : TX(2896)))}; invoke(t304711, NM(1177), SITE(206451), t304712, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t304713 = a2_123941; set(r4_123943, NM(2104), t304713, SITE(206452)); t304713; });
(void)({ const Value t304714 = b_123942; set(r4_123943, NM(2023), t304714, SITE(206453)); t304714; });
(void)({ const Value t304715[] = {glue({({ const Value t304716[] = {a2_123941}; call(G.f2_6822, undefined, t304716, uint32_t(1)); }), TX(14200), ({ const Value t304717 = G.U_21; ({ const Value t304718[] = {b_123942, Value(1.0)}; invoke(t304717, NM(296), SITE(206454), t304718, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(206455)), (truthy(get(get(G.S43_6782, NM(2547), SITE(206456)), NM(63), SITE(206457))) ? TX(19197) : TX(2))}), TX(3061), Value(1800.0)}; call(G.say4_8482, undefined, t304715, uint32_t(3)); });
(void)f6841(a2_123941, b_123942);
break;
}
case 11: {
(void)({ const Value t304719[] = {TX(19198), TX(3061), Value(1400.0)}; call(G.say4_8482, undefined, t304719, uint32_t(3)); });
(void)({ const Value t304720 = G.pa_6764; ({ const Value t304721[] = {Value(0.0), TX(3365)}; invoke(t304720, NM(1177), SITE(206458), t304721, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t304722 = get(r4_123943, NM(1884), SITE(206459)); ({ const Value t304723[] = {glue({TX(19199), ({ const Value t304724 = G.U_21; ({ const Value t304725[] = {a2_123941}; invoke(t304724, NM(296), SITE(206460), t304725, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206461))})}; invoke(t304722, NM(2), SITE(206462), t304723, uint32_t(1)); }); });
(void)({ const Value t304726[] = {TX(19200), TX(3030), Value(2500.0)}; call(G.say4_8482, undefined, t304726, uint32_t(3)); });
(void)({ const Value t304727 = G.pa_6764; ({ const Value t304728[] = {Value(2.0), TX(14403)}; invoke(t304727, NM(1177), SITE(206463), t304728, uint32_t(2)); }); });
(void)({ const Value t304729[] = {Value(200.0)}; call(G.buzz_6821, undefined, t304729, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t304730 = a2_123941; set(r4_123943, NM(2209), t304730, SITE(206464)); t304730; });
(void)({ Value t304732 = G.strip5_6774; ({ const double t304731 = Jmin(1.6, (num(a2_123941) / 60.0)); set(t304732, NM(2449), Value(t304731), SITE(206465)); t304731; }); });
(void)({ const Value t304733[] = {Value(500.0)}; call(G.buzz_6821, undefined, t304733, uint32_t(1)); });
(void)({ const Value t304734[] = {glue({TX(3674), ({ const Value t304735 = G.U_21; ({ const Value t304736[] = {a2_123941}; invoke(t304735, NM(296), SITE(206466), t304736, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206467))}), TX(3030), Value(4000.0)}; call(G.say4_8482, undefined, t304734, uint32_t(3)); });
(void)({ const Value t304737[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6826, undefined, t304737, uint32_t(2)); });
if (less(a2_123941, Value(25.0), 1)) {
(void)({ const Value t304738 = G.pa_6764; ({ const Value t304739[] = {Value(2.0), Value(0.7), TX(13563)}; invoke(t304738, NM(1177), SITE(206468), t304739, uint32_t(3)); }); });
} else {
(void)({ const Value t304740 = G.pa_6764; ({ const Value t304741[] = {Value(1.0), Value(0.4), TX(8150)}; invoke(t304740, NM(1177), SITE(206469), t304741, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t304742 = b_123942; set(r4_123943, NM(12), t304742, SITE(206470)); t304742; });
if (!looseEqual(get(r4_123943, NM(2104), SITE(206471)), null)) {
{
if (less(b_123942, Value(8.0), 0)) {
(void)({ const Value t304743 = G.pa_6764; ({ const Value t304744[] = {Value(1.0), TX(1125)}; invoke(t304743, NM(1177), SITE(206472), t304744, uint32_t(2)); }); });
} else {
(void)({ const Value t304745 = G.pa_6764; ({ const Value t304746[] = {Value(0.0), TX(2895)}; invoke(t304745, NM(1177), SITE(206473), t304746, uint32_t(2)); }); });
}
(void)({ const Value t304747[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6826, undefined, t304747, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t304748 = G.pa_6764; ({ const Value t304749[] = {Value(0.0), TX(14400)}; invoke(t304748, NM(1177), SITE(206474), t304749, uint32_t(2)); }); });
(void)({ const Value t304750[] = {glue({TX(19201), Value(double(i32(num(a2_123941)) | i32(0.0)))}), TX(3030), Value(2000.0)}; call(G.say4_8482, undefined, t304750, uint32_t(3)); });
(void)({ const Value t304751[] = {Value(150.0)}; call(G.buzz_6821, undefined, t304751, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t304752[] = {({ const Value t304754 = ({ Value t304753 = listed({TX(19202), (equal(get(G.S43_6782, NM(495), SITE(206475)), Value(0.0)) ? TX(19203) : TX(19204)), TX(19205), TX(19206)}); element(t304753, double(i32(num(a2_123941)) | i32(0.0))); }); truthy(t304754) ? t304754 : TX(19202); }), TX(5298), Value((less(a2_123941, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8482, undefined, t304752, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t304755 = G.pa_6764; ({ const Value t304756[] = {Value(0.0), TX(4820)}; invoke(t304755, NM(1177), SITE(206476), t304756, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t304757[] = {Value(30.0)}; call(G.buzz_6821, undefined, t304757, uint32_t(1)); });
if (equal(get(G.S43_6782, NM(1225), SITE(206477)), TX(52))) {
(void)({ const Value t304758 = G.pa_6764; ({ const Value t304759[] = {Value(0.0), Value(0.6), (truthy(({ Value t304761; t304761 = ({ const Value t304762 = get(G.S43_6782, NM(2250), SITE(206478)); if (t304762.none()) goto L304760; get(t304762, NM(1840), SITE(206479)); }); L304760: t304761; })) ? TX(19207) : TX(3026))}; invoke(t304758, NM(1177), SITE(206480), t304759, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6763, NM(219), SITE(206481)), NM(2595), SITE(206482)), Value(0.02), 0) && equal(get(G.S43_6782, NM(1225), SITE(206483)), TX(3062)))) {
{
(void)({ const Value t304763[] = {G.DRY4_7194, TX(3030), Value(3500.0)}; call(G.say4_8482, undefined, t304763, uint32_t(3)); });
(void)({ const Value t304764[] = {Value(60.0)}; call(G.buzz_6821, undefined, t304764, uint32_t(1)); });
break;
}
}
{
Value g_123950 = get(get(G.host4_6763, NM(219), SITE(206484)), NM(38), SITE(206485)); Value how_123951 = ({ const Value t304766 = ({ const Value t304765[] = {g_123950}; call(G.stuckIn_7193, undefined, t304765, uint32_t(1)); }); truthy(t304766) ? t304766 : TX(14842); });
(void)({ const Value t304767[] = {(less(g_123950, Value(0.0), 0) ? glue({TX(19208), how_123951}) : (less(g_123950, Value(1.0), 1) ? glue({TX(19209), g_123950, ({ const Value t304768 = element(listed({TX(2), TX(1115), TX(14632), TX(14633)}), g_123950); truthy(t304768) ? t304768 : TX(1274); }), TX(3038), how_123951}) : glue({TX(19210), how_123951}))), TX(3030), Value(3200.0)}; call(G.say4_8482, undefined, t304767, uint32_t(3)); });
(void)({ const Value t304769[] = {Value(60.0)}; call(G.buzz_6821, undefined, t304769, uint32_t(1)); });
}
(void)({ const double t304772 = 1.0; set(({ const Value t304771 = G.S43_6782; Value t304770 = get(t304771, NM(2250), SITE(206486)); if (!truthy(t304770)) { t304770 = Value(object()); set(t304771, NM(2250), t304770, SITE(206487)); } t304770; }), NM(1840), Value(t304772), SITE(206488)); t304772; });
if (equal(get(G.S43_6782, NM(1225), SITE(206489)), TX(52))) {
(void)({ const Value t304773 = G.pa_6764; ({ const Value t304774[] = {Value(1.0), TX(12665)}; invoke(t304773, NM(1177), SITE(206490), t304774, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t304775 = get(r4_123943, NM(1884), SITE(206491)); ({ const Value t304776[] = {TX(5289)}; invoke(t304775, NM(2), SITE(206492), t304776, uint32_t(1)); }); });
(void)({ const Value t304777[] = {(equal(get(G.S43_6782, NM(1225), SITE(206493)), TX(3062)) ? G.DRY4_7194 : TX(5289)), TX(3030), Value(3500.0)}; call(G.say4_8482, undefined, t304777, uint32_t(3)); });
if (equal(get(G.S43_6782, NM(1225), SITE(206494)), TX(52))) {
(void)({ const Value t304778 = G.pa_6764; ({ const Value t304779[] = {Value(1.0), TX(14405)}; invoke(t304778, NM(1177), SITE(206495), t304779, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t304780 = get(r4_123943, NM(1884), SITE(206496)); ({ const Value t304781[] = {glue({TX(19211), ({ const Value t304782 = G.U_21; ({ const Value t304783[] = {a2_123941}; invoke(t304782, NM(296), SITE(206497), t304783, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206498))})}; invoke(t304780, NM(2), SITE(206499), t304781, uint32_t(1)); }); });
(void)({ const Value t304784[] = {((({ Value t304786 = ({ const Value t304785 = global(NM(218), SITE(206502)); invoke(t304785, NM(219), SITE(206503), nullptr, uint32_t(0)); }); (num(t304786) - num(get(G.locked_6823, NM(220), SITE(206504)))); }) < 1500.0) ? TX(19212) : (truthy(get(get(G.S43_6782, NM(2547), SITE(206500)), NM(63), SITE(206501))) ? TX(19213) : TX(19214))), TX(3030), Value(3500.0)}; call(G.say4_8482, undefined, t304784, uint32_t(3)); });
(void)({ const Value t304787[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6821, undefined, t304787, uint32_t(1)); });
(void)({ const double t304788 = 0.8; set(G.strip5_6774, NM(2449), Value(t304788), SITE(206505)); t304788; });
(void)({ const Value t304789[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6826, undefined, t304789, uint32_t(2)); });
(void)({ const Value t304790 = G.pa_6764; ({ const Value t304791[] = {Value(2.0), Value(0.4), TX(14404)}; invoke(t304790, NM(1177), SITE(206506), t304791, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t304792 = get(r4_123943, NM(1884), SITE(206507)); ({ const Value t304793[] = {TX(19215)}; invoke(t304792, NM(2), SITE(206508), t304793, uint32_t(1)); }); });
(void)({ const Value t304794[] = {TX(19216), TX(3030), Value(3500.0)}; call(G.say4_8482, undefined, t304794, uint32_t(3)); });
(void)({ const Value t304795[] = {Value(250.0)}; call(G.buzz_6821, undefined, t304795, uint32_t(1)); });
(void)({ const Value t304796[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6826, undefined, t304796, uint32_t(2)); });
(void)({ const Value t304797 = G.pa_6764; ({ const Value t304798[] = {Value(2.0), Value(0.5), TX(2875)}; invoke(t304797, NM(1177), SITE(206509), t304798, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t304799 = get(r4_123943, NM(1884), SITE(206510)); ({ const Value t304800[] = {TX(19217)}; invoke(t304799, NM(2), SITE(206511), t304800, uint32_t(1)); }); });
(void)({ const Value t304801[] = {TX(19218), TX(3030), Value(3000.0)}; call(G.say4_8482, undefined, t304801, uint32_t(3)); });
(void)({ const Value t304802[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6826, undefined, t304802, uint32_t(2)); });
(void)({ const Value t304803 = G.pa_6764; ({ const Value t304804[] = {Value(1.0), Value(0.4), TX(2935)}; invoke(t304803, NM(1177), SITE(206512), t304804, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6782, NM(1225), SITE(206513)), TX(52)) || (equal(get(G.S43_6782, NM(1225), SITE(206514)), TX(3062)) && less(get(get(G.host4_6763, NM(219), SITE(206515)), NM(2626), SITE(206516)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t304805[] = {glue({TX(19219), ({ const Value t304806 = G.U_21; ({ const Value t304807[] = {TX(5323), get(get(G.host4_6763, NM(219), SITE(206517)), NM(2595), SITE(206518)), Value(1.0)}; invoke(t304806, NM(103), SITE(206519), t304807, uint32_t(3)); }); })}), TX(5298), Value(3000.0)}; call(G.say4_8482, undefined, t304805, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t304808[] = {(less(b_123942, Value(1.0), 1) ? TX(5331) : (truthy(({ const Value t304809 = G.BIKE_6878; ({ const Value t304810[] = {get(G.S43_6782, NM(495), SITE(206520))}; invoke(t304809, NM(443), SITE(206521), t304810, uint32_t(1)); }); })) ? TX(19220) : (less(b_123942, Value(0.0), 1) ? TX(19221) : TX(19222)))), TX(5298), Value(1500.0)}; call(G.say4_8482, undefined, t304808, uint32_t(3)); });
(void)({ const Value t304811[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6821, undefined, t304811, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t304812[] = {TX(19223), TX(5298), Value(1800.0)}; call(G.say4_8482, undefined, t304812, uint32_t(3)); });
(void)({ const Value t304813[] = {Value(60.0)}; call(G.buzz_6821, undefined, t304813, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t304814[] = {TX(19224), TX(3061), Value(1200.0)}; call(G.say4_8482, undefined, t304814, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t304815 = get(r4_123943, NM(1884), SITE(206522)); ({ const Value t304816[] = {TX(19225)}; invoke(t304815, NM(2), SITE(206523), t304816, uint32_t(1)); }); });
(void)({ const Value t304817[] = {TX(19226), TX(3030), Value(1800.0)}; call(G.say4_8482, undefined, t304817, uint32_t(3)); });
(void)({ const double t304818 = 0.4; set(G.strip5_6774, NM(2449), Value(t304818), SITE(206524)); t304818; });
(void)({ const Value t304819 = G.pa_6764; ({ const Value t304820[] = {Value(1.0), TX(14402)}; invoke(t304819, NM(1177), SITE(206525), t304820, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// warmth 194611
Value w23743(const Call& c) { (void)c;     Value t_123952 = c[0]; 
return Value((({ Value t304826 = get(t_123952, NM(2633), SITE(206529)); less(t304826, ({ const Value t304825 = get(t_123952, NM(2634), SITE(206530)); !t304825.none() ? t304825 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t304824 = get(t_123952, NM(2633), SITE(206527)); less(t304824, ({ const Value t304823 = get(t_123952, NM(3813), SITE(206528)); !t304823.none() ? t304823 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// helped 194775
Value w23755(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123972 = c[0]; 
if ((!truthy(a2_123972) && !truthy(G.aided_6833))) {
return undefined;
}
Value was_123973 = G.aided_6833;
(void)(G.aided_6833 = (truthy(({ Value t304952; t304952 = ({ const Value t304953 = a2_123972; if (t304953.none()) goto L304951; get(t304953, NM(485), SITE(206662)); }); L304951: t304952; })) ? a2_123972 : null));
if (truthy(({ const Value t304954 = G.aided_6833; truthy(t304954) ? t304954 : was_123973; }))) {
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
}
for (Walk t304955(({ const Value t304959 = ({ Value t304957; t304957 = ({ const Value t304958 = a2_123972; if (t304958.none()) goto L304956; get(t304958, NM(2204), SITE(206663)); }); L304956: t304957; }); truthy(t304959) ? t304959 : Value(array()); })); t304955.next();) { Value k_123974 = t304955.now();
if (equal(k_123974, TX(13491))) { if (!truthy(G.handOn_6881)) { (void)(G.handSelf_6884 = true);
(void)({ const Value t304960[] = {Value(true)}; call(G.takes2_6894, undefined, t304960, uint32_t(1)); });
(void)({ const Value t304961[] = {Value(true)}; call(G.hand6_6885, undefined, t304961, uint32_t(1)); });
 }
 } else { if (((equal(k_123974, TX(3142)) || equal(k_123974, TX(5219))) || equal(k_123974, TX(5041)))) { (void)({ const Value t304962 = G.host4_6763; ({ const Value t304963[] = {TX(5219), made(SHAPE(119), {(equal(k_123974, TX(3142)) ? Value(Jmax(50.0, num(get(get(G.host4_6763, NM(219), SITE(206664)), NM(1992), SITE(206665))))) : ({ const Value t304964 = get(a2_123972, NM(1992), SITE(206666)); truthy(t304964) ? t304964 : Value(0.0); }))})}; invoke(t304962, NM(2538), SITE(206667), t304963, uint32_t(2)); }); });
 } else { (void)({ const Value t304965 = G.host4_6763; ({ const Value t304966[] = {TX(5199), made(SHAPE(119), {Value((equal(k_123974, TX(3002)) ? (-1.0) : (equal(k_123974, TX(286)) ? 1.0 : 0.0)))})}; invoke(t304965, NM(2538), SITE(206668), t304966, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 195065
Value w23789(const Call& c) { Globals& G = *now_; (void)c;     Value v_124023 = c[0]; 
if (truthy(call(G.pro_6867, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6871 = ((!truthy(v_124023) && less(get(get(G.host4_6763, NM(219), SITE(206897)), NM(38), SITE(206898)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// showBuild 195584
Value w23885(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124102 = c[0]; 
Value q2_124103 = ((equal(get(G.S43_6782, NM(603), SITE(207315)), TX(3062)) && equal(get(G.S43_6782, NM(1225), SITE(207316)), TX(3062))) ? ({ const Value t305639 = G.tour_7099; invoke(t305639, NM(1718), SITE(207311), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6782, NM(603), SITE(207313)), TX(52)) && equal(get(G.S43_6782, NM(1225), SITE(207314)), TX(52))) ? ({ const Value t305640 = G.strip5_6774; invoke(t305640, NM(1718), SITE(207312), nullptr, uint32_t(0)); }) : null));
bool race2_124104 = (equal(get(G.S43_6782, NM(1225), SITE(207317)), TX(3062)) && !!truthy(get(G.tour_7099, NM(2539), SITE(207318))));
if (truthy(({ const bool t305644 = race2_124104; !t305644 ? Value(t305644) : ({ Value t305642; t305642 = ({ const Value t305643 = q2_124103; if (t305643.none()) goto L305641; get(t305643, NM(2867), SITE(207319)); }); L305641: t305642; }); }))) {
{
Value why_124109 = get(q2_124103, NM(2867), SITE(207320));
(void)(q2_124103 = made(SHAPE(2384), {G.START_252}));
(void)({ const Value t305645[] = {why_124109}; call(G.no3D_6972, undefined, t305645, uint32_t(1)); });
}
}
Value r4_124105 = ({ const Value t305646 = G.wait3_6976; ({ const Value t305647[] = {q2_124103, dt_124102}; invoke(t305646, NM(681), SITE(207321), t305647, uint32_t(2)); }); }); Value B14_124106 = G.build32_6977;
if (race2_124104) {
{
if (truthy(get(r4_124105, NM(1877), SITE(207322)))) {
{
(void)({ const Value t305648 = G.wait3_6976; invoke(t305648, NM(442), SITE(207323), nullptr, uint32_t(0)); });
(void)call(G.no3D_6972, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_124105, NM(1877), SITE(207324)))) {
{
(void)({ const Value t305649 = G.wait3_6976; ({ const Value t305650[] = {TX(19268)}; invoke(t305649, NM(1177), SITE(207325), t305650, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t305655 = !race2_124104; !t305655 ? Value(t305655) : ({ const Value t305654 = ({ Value t305652; t305652 = ({ const Value t305653 = q2_124103; if (t305653.none()) goto L305651; get(t305653, NM(2867), SITE(207326)); }); L305651: t305652; }); truthy(t305654) ? t305654 : get(r4_124105, NM(1877), SITE(207327)); }); }))) {
{
if (({ Value t305659 = ({ Value t305657; t305657 = ({ const Value t305658 = q2_124103; if (t305658.none()) goto L305656; get(t305658, NM(2867), SITE(207328)); }); L305656: t305657; }); equal(t305659, G.CANNOT_255); })) {
{
(void)({ const Value t305660 = G.tour_7099; ({ const Value t305661[] = {Value(false)}; invoke(t305660, NM(1095), SITE(207329), t305661, uint32_t(1)); }); });
(void)({ const Value t305662 = TX(2); set(G.tour_7099, NM(2602), t305662, SITE(207330)); t305662; });
}
} else {
(void)({ const Value t305663 = G.tour_7099; ({ const Value t305664[] = {({ const Value t305668 = ({ Value t305666; t305666 = ({ const Value t305667 = q2_124103; if (t305667.none()) goto L305665; get(t305667, NM(2867), SITE(207331)); }); L305665: t305666; }); truthy(t305668) ? t305668 : glue({TX(19269), Value(Jround((100.0 * num(get(r4_124105, NM(152), SITE(207332)))))), TX(19270), get(r4_124105, NM(39), SITE(207333))}); })}; invoke(t305663, NM(4510), SITE(207334), t305664, uint32_t(1)); }); });
}
(void)f6871();
}
}
Value k_124107 = (truthy(get(r4_124105, NM(1136), SITE(207337))) ? add(({ const Value t305669 = Value((num(get(r4_124105, NM(152), SITE(207335))) * 100.0)); ({ const Value t305670[] = {Value(1.0)}; invoke(t305669, NM(437), SITE(207336), t305670, uint32_t(1)); }); }), TX(5113)) : TX(2)); Value cls_124108 = (truthy(get(r4_124105, NM(233), SITE(207339))) ? (truthy(get(r4_124105, NM(2867), SITE(207338))) ? TX(19271) : TX(767)) : TX(2));
if (truthy(({ const bool t305672 = ({ Value t305671 = get(B14_124106, NM(39), SITE(207340)); !equal(t305671, get(r4_124105, NM(39), SITE(207341))); }); !t305672 ? Value(t305672) : get(r4_124105, NM(39), SITE(207342)); }))) {
(void)({ Value t305675 = get(get(B14_124106, NM(605), SITE(207345)), NM(2616), SITE(207346)); ({ const Value t305674 = ({ const Value t305673 = get(r4_124105, NM(39), SITE(207343)); set(B14_124106, NM(39), t305673, SITE(207344)); t305673; }); set(t305675, NM(109), t305674, SITE(207347)); t305674; }); });
}
if (!equal(get(B14_124106, NM(152), SITE(207348)), k_124107)) {
{
(void)({ const Value t305676 = k_124107; set(B14_124106, NM(152), t305676, SITE(207349)); t305676; });
if (truthy(k_124107)) {
(void)({ const Value t305677 = get(get(B14_124106, NM(605), SITE(207350)), NM(22), SITE(207351)); ({ const Value t305678[] = {TX(19272), k_124107}; invoke(t305677, NM(23), SITE(207352), t305678, uint32_t(2)); }); });
}
for (Walk t305679(listed({TX(5175), TX(5176)})); t305679.next();) { Value e_124110 = t305679.now();
{
Value b_124111 = ({ const Value t305680[] = {e_124110}; call(G.__6755, undefined, t305680, uint32_t(1)); });
if (truthy(k_124107)) {
{
(void)({ const double t305681 = 1.0; set(get(b_124111, NM(105), SITE(207353)), NM(818), Value(t305681), SITE(207354)); t305681; });
(void)({ const Value t305682 = get(b_124111, NM(22), SITE(207355)); ({ const Value t305683[] = {TX(19272), k_124107}; invoke(t305682, NM(23), SITE(207356), t305683, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_124111, NM(105), SITE(207357)), NM(818));
}
}
}
}
}
if (!equal(get(B14_124106, NM(2309), SITE(207358)), cls_124108)) {
{
(void)({ Value t305686 = get(B14_124106, NM(605), SITE(207360)); ({ const Value t305685 = ({ const Value t305684 = cls_124108; set(B14_124106, NM(2309), t305684, SITE(207359)); t305684; }); set(t305686, NM(2565), t305685, SITE(207361)); t305685; }); });
(void)({ const Value t305687 = get(G.body2_6756, NM(18), SITE(207362)); ({ const Value t305688[] = {TX(19273), Value(!!truthy(cls_124108))}; invoke(t305687, NM(19), SITE(207363), t305688, uint32_t(2)); }); });
}
}
if (truthy(cls_124108)) {
{
(void)({ const Value t305689[] = {get(B14_124106, NM(605), SITE(207364))}; call(G.atLine_6969, undefined, t305689, uint32_t(1)); });
Value c2_124112 = (equal(get(G.S43_6782, NM(603), SITE(207366)), TX(3062)) ? get(G.tour_7099, NM(1063), SITE(207365)) : null);
if ((less(({ Value t305691; t305691 = ({ const Value t305692 = c2_124112; if (t305692.none()) goto L305690; get(t305692, NM(152), SITE(207367)); }); L305690: t305691; }), Value(0.5), 1) && !truthy(get(r4_124105, NM(2867), SITE(207368))))) {
{
Value b_124113 = ({ const Value t305694 = ({ const Value t305693[] = {TX(5125)}; call(G.__6755, undefined, t305693, uint32_t(1)); }); invoke(t305694, NM(11), SITE(207369), nullptr, uint32_t(0)); });
(void)({ Value t305697 = get(get(B14_124106, NM(605), SITE(207372)), NM(22), SITE(207373)); ({ const Value t305696 = add(Value(Jround(num(({ Value t305695 = get(b_124113, NM(12), SITE(207370)); add(t305695, Value((num(get(b_124113, NM(29), SITE(207371))) / 2.0))); })))), TX(8)); set(t305697, NM(12), t305696, SITE(207374)); t305696; }); });
(void)({ const Value t305698 = TX(307); set(get(get(B14_124106, NM(605), SITE(207375)), NM(22), SITE(207376)), NM(2095), t305698, SITE(207377)); t305698; });
(void)({ Value t305701 = get(get(B14_124106, NM(605), SITE(207380)), NM(22), SITE(207381)); ({ const Value t305700 = add(Value(Jround(num(({ Value t305699 = get(b_124113, NM(13), SITE(207378)); add(t305699, get(c2_124112, NM(58), SITE(207379))); })))), TX(8)); set(t305701, NM(13), t305700, SITE(207382)); t305700; }); });
}
}
}
}
return undefined;
}
// function 195772
Value w23904(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6988, undefined, nullptr, uint32_t(0));
(void)({ const Value t305755[] = {glue({TX(19285), (truthy(get(call(G.ruled2_6866, undefined, nullptr, uint32_t(0)), NM(2051), SITE(207452))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6994, undefined, t305755, uint32_t(1)); });
return undefined;
}
// feet3 196097
Value w24017(const Call& c) { Globals& G = *now_; (void)c;     Value t306417 = c[0]; if (t306417.undef()) t306417 = ({ const Value t306418 = G.store4_5148; ({ const Value t306419[] = {TX(31), Value(object())}; invoke(t306418, NM(75), SITE(208013), t306419, uint32_t(2)); }); }); Value c2_124310 = t306417; 
return ({ const Value t306420 = get(c2_124310, NM(2622), SITE(208014)); truthy(t306420) ? t306420 : Value((equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 196174
Value w24045(const Call& c) { Globals& G = *now_; (void)c;     Value k_124335 = c[0]; 
return Value(({ Value t306540 = element(get(G.S43_6782, NM(829), SITE(208101)), k_124335); equal(t306540, element(G.MIX3_6778, k_124335)); }));
}
// controls 196174
Value w24049(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306560 = ({ const Value t306554 = ({ const Value t306552 = global(NM(50), SITE(208129)); ({ const Value t306553[] = {G.CONTROLS_6780}; invoke(t306552, NM(112), SITE(208130), t306553, uint32_t(1)); }); }); ({ const Value t306555[] = {Value(function(w24050, "", 1, {}, 2))}; invoke(t306554, NM(597), SITE(208131), t306555, uint32_t(1)); }); }); !truthy(t306560) ? t306560 : Value(!truthy(lengthOf(({ const Value t306556 = global(NM(50), SITE(208132)); ({ const Value t306557[] = {({ const Value t306558 = G.store4_5148; ({ const Value t306559[] = {TX(31), Value(object())}; invoke(t306558, NM(75), SITE(208133), t306559, uint32_t(2)); }); })}; invoke(t306556, NM(112), SITE(208134), t306557, uint32_t(1)); }); }), SITE(208135)))); });
}
// heat 196806
Value w24117(const Call& c) { Globals& G = *now_; (void)c;     Value o_124404 = c[0]; 
return ({ const Value t307035[] = {o_124404}; call(G.startHeat_8507, undefined, t307035, uint32_t(1)); });
}
// here2 197240
Value w24191(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124499 = call(G.things20_7141, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t307422 = G.focusOn_7142; !truthy(t307422) ? t307422 : ({ const Value t307420 = l_124499; ({ const Value t307421[] = {G.focusOn_7142}; invoke(t307420, NM(443), SITE(208870), t307421, uint32_t(1)); }); }); })) ? G.focusOn_7142 : null);
}
// across3 197274
Value w24210(const Call& c) { Globals& G = *now_; (void)c;     Value d_124524 = c[0]; 
return ({ const Value t307532 = ({ const Value t307526 = G.tour_7099; ({ const Value t307527[] = {TX(1396), d_124524}; invoke(t307526, NM(761), SITE(208921), t307527, uint32_t(2)); }); }); truthy(t307532) ? t307532 : ({ const Value t307531 = ({ const bool t307528 = equal(get(G.S43_6782, NM(603), SITE(208922)), TX(3062)); !t307528 ? Value(t307528) : call(G.still12_7165, undefined, nullptr, uint32_t(0)); }); !truthy(t307531) ? t307531 : Value(({ ({ const Value t307529 = G.tour_7099; ({ const Value t307530[] = {d_124524}; invoke(t307529, NM(2623), SITE(208923), t307530, uint32_t(1)); }); }); (true); })); }); });
}
// ask2 198346
Value f24292(Box* t0_124614, Box* every2_124616, Box* id_124615, Box* ask2_124617) { Globals& G = *now_; 
Value n3_124618 = ({ const Value t307933 = global(NM(218), SITE(209293)); invoke(t307933, NM(219), SITE(209294), nullptr, uint32_t(0)); }); double dt_124619 = Jmin(0.1, ((num(n3_124618) - num(t0_124614->v)) / 1000.0));
(void)(t0_124614->v = n3_124618);
if (truthy(({ const Value t307934 = get(G.S43_6782, NM(1141), SITE(209295)); !truthy(t307934) ? t307934 : Value(!truthy(get(global(NM(5), SITE(209296)), NM(1162), SITE(209297)))); }))) {
{
(void)({ const Value t307935 = G.pad2_7170; ({ const Value t307936[] = {Value(dt_124619)}; invoke(t307935, NM(4534), SITE(209298), t307936, uint32_t(1)); }); });
if (truthy(get(G.pad2_7170, NM(220), SITE(209299)))) {
{
(void)call(G.footwork_7071, undefined, nullptr, uint32_t(0));
(void)({ Value t307940 = G.rum_7169; ({ const Value t307939 = ({ const Value t307938 = ({ Value t307937 = G.POWER3_5620; element(t307937, get(get(G.S43_6782, NM(2576), SITE(209300)), NM(3619), SITE(209301))); }); !t307938.none() ? t307938 : Value(1.0); }); set(t307940, NM(449), t307939, SITE(209302)); t307939; }); });
bool road7_124621 = equal(get(G.S43_6782, NM(1225), SITE(209303)), TX(3062));
(void)({ const Value t307941 = G.rum_7169; ({ const Value t307942[] = {get(G.host4_6763, NM(219), SITE(209304)), Value(dt_124619), made(SHAPE(3304), {({ const Value t307945 = get(G.S43_6782, NM(2557), SITE(209305)); !truthy(t307945) ? t307945 : ({ const Value t307943 = listed({TX(3062), TX(52), TX(2385)}); ({ const Value t307944[] = {get(G.S43_6782, NM(603), SITE(209306))}; invoke(t307943, NM(443), SITE(209307), t307944, uint32_t(1)); }); }); }), (road7_124621 ? get(G.tour_7099, NM(2200), SITE(209308)) : null)})}; invoke(t307941, NM(681), SITE(209309), t307942, uint32_t(3)); }); });
if (truthy(({ const bool t307946 = road7_124621; !t307946 ? Value(t307946) : get(G.tour_7099, NM(2200), SITE(209310)); }))) {
(void)({ const bool t307947 = false; set(get(G.tour_7099, NM(2200), SITE(209311)), NM(590), Value(t307947), SITE(209312)); t307947; });
}
}
}
}
}
double e_124620 = (truthy(({ const Value t307948 = get(G.pad2_7170, NM(220), SITE(209313)); !truthy(t307948) ? t307948 : Value(!truthy(get(global(NM(5), SITE(209314)), NM(1162), SITE(209315)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124620), every2_124616->v)) {
{
(void)({ const Value t307949[] = {id_124615->v}; call(global(NM(2555), SITE(209316)), undefined, t307949, uint32_t(1)); });
(void)(id_124615->v = ({ const Value t307950[] = {ask2_124617->v, (every2_124616->v = Value(e_124620))}; call(global(NM(2558), SITE(209317)), undefined, t307950, uint32_t(2)); }));
}
}
return undefined;
}
Value w24292(const Call& c) { (void)c; Box* t0_124614 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124616 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124615 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124617 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24292(t0_124614, every2_124616, id_124615, ask2_124617)); }
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)f196, "bones.js:53 edge8"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f384, "townfolk.js:15 folkIn"},
{(const void*)w530, "waterface.js:36 function"},
{(const void*)f591, "alpsview.js:27 X"},
{(const void*)w676, "road.js:66 trend"},
{(const void*)f746, "road.js:26 journey"},
{(const void*)f827, "road.js:236 q2"},
{(const void*)w951, "figure.js:164 function"},
{(const void*)w988, "figure.js:208 case"},
{(const void*)w1031, "figure.js:213 guitar"},
{(const void*)w1039, "figure.js:214 stinger"},
{(const void*)f1067, "fauna.js:156 headAt"},
{(const void*)w1208, "stationroom.js:83 function"},
{(const void*)w1354, "stationlocal.js:58 function"},
{(const void*)w1370, "stationlocal.js:65 function"},
{(const void*)w1394, "stationlocal.js:81 function"},
{(const void*)w1417, "stationlocal.js:95 function"},
{(const void*)g1485, "stationlocal.js:134 function"}, {(const void*)w1485, "stationlocal.js:134 function"},
{(const void*)w1560, "stationwild.js:19 function"},
{(const void*)g1744, "stationrest.js:66 function"}, {(const void*)w1744, "stationrest.js:66 function"},
{(const void*)w1755, "stationrest.js:71 function"},
{(const void*)w1827, "stationplays.js:42 function"},
{(const void*)w1882, "stationmoon.js:30 function"},
{(const void*)w2046, "weatherview.js:22 function"},
{(const void*)f2068, "shopwrecks.js:46 blown"}, {(const void*)w2068, "shopwrecks.js:46 blown"},
{(const void*)f2110, "roadcut.js:50 heap5"},
{(const void*)w2209, "roadpaint.js:86 function"},
{(const void*)f2272, "lightview.js:38 rimmed2"},
{(const void*)f2320, "roadview.js:397 down5"},
{(const void*)w2348, "roadview.js:456 function"},
{(const void*)f2367, "roadview.js:487 in_"},
{(const void*)f2378, "roadview.js:497 dim15"},
{(const void*)f2560, "roadview.js:849 self2"}, {(const void*)w2560, "roadview.js:849 self2"},
{(const void*)w2570, "roadview.js:877 function"},
{(const void*)w2625, "roadview.js:220 function"},
{(const void*)w2649, "roadview.js:319 function"},
{(const void*)w2686, "roadview.js:709 function"},
{(const void*)f2693, "roadview.js:775 hot3"}, {(const void*)w2693, "roadview.js:775 hot3"},
{(const void*)w2983, "nevadacity.js:161 function"},
{(const void*)w3073, "stalls.js:55 function"},
{(const void*)f3153, "asiaview.js:202 bad"},
{(const void*)w3195, "asiaplaces.js:72 function"},
{(const void*)w3368, "floridaplaces.js:118 function"},
{(const void*)f3437, "mooncity.js:31 r4"},
{(const void*)f3462, "mooncity.js:63 t"}, {(const void*)w3462, "mooncity.js:63 t"},
{(const void*)f3513, "mooncity.js:116 t"},
{(const void*)f3655, "moonsky.js:87 r4"},
{(const void*)w3710, "moonrest.js:40 function"},
{(const void*)f3829, "japantokyo.js:72 half6"},
{(const void*)w3901, "japantokyo.js:193 function"},
{(const void*)f4022, "japanroad.js:31 nearwall"},
{(const void*)w4039, "japanview.js:12 function"},
{(const void*)f4044, "stamps.js:73 leaf4"},
{(const void*)f4081, "coarse.js:89 sh4"},
{(const void*)f4147, "earth.js:68 land"},
{(const void*)w4219, "gorge.js:13 function"},
{(const void*)f4387, "portal.js:54 f3"},
{(const void*)f4432, "fans.js:32 blob3"},
{(const void*)f4499, "mend.js:15 put7"},
{(const void*)w4532, "canyon.js:30 function"},
{(const void*)f4619, "form3.js:112 faces2"},
{(const void*)w4641, "form3.js:156 ring7"},
{(const void*)w4726, "houses.js:13 function"},
{(const void*)f4732, "houses.js:16 ds"},
{(const void*)w4759, "houses.js:43 body"},
{(const void*)f4764, "houses.js:47 ring7"},
{(const void*)w4805, "storypeople.js:35 function"},
{(const void*)w5008, "skin.js:11 function"},
{(const void*)w5055, "solid.js:8 draw"},
{(const void*)w5092, "solid.js:39 function"},
{(const void*)w5158, "solid.js:80 function"},
{(const void*)f5433, "together.js:12 theirs"},
{(const void*)w5536, "realnames.js:20 real2"},
{(const void*)f5562, "builder.js:63 over25"},
{(const void*)w5764, "career.js:75 function"},
{(const void*)f5801, "career.js:359 atThePump"},
{(const void*)w5855, "career.js:508 function"},
{(const void*)f5861, "career.js:535 clear2"},
{(const void*)w5972, "career.js:929 function"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w5993, "career.js:935 function"},
{(const void*)w5996, "career.js:937 function"},
{(const void*)w6043, "shoprudy.js:31 function"},
{(const void*)w6175, "shopollie.js:69 function"},
{(const void*)w6181, "shopollie.js:72 function"},
{(const void*)f6200, "shopollie.js:127 idle2"}, {(const void*)w6200, "shopollie.js:127 idle2"},
{(const void*)f6225, "shopollie.js:168 act3"}, {(const void*)w6225, "shopollie.js:168 act3"},
{(const void*)w6243, "shopdrive.js:37 function"},
{(const void*)w6253, "shopdrive.js:42 function"},
{(const void*)w6328, "shophome.js:71 function"},
{(const void*)f6346, "shopshed.js:11 X"},
{(const void*)w6437, "shopshed.js:219 function"},
{(const void*)w6442, "shopshed.js:226 fx"},
{(const void*)w6619, "shopacts.js:105 function"},
{(const void*)w6681, "shopdeal.js:27 function"},
{(const void*)f6851, "main.js:223 set8"}, {(const void*)w6851, "main.js:223 set8"},
{(const void*)w6946, "clocks.js:1 reach"},
{(const void*)w7064, "draw.js:241 flank"},
{(const void*)w7095, "draw.js:269 worn4"},
{(const void*)w7108, "draw.js:294 function"},
{(const void*)w7112, "draw.js:301 wear"},
{(const void*)w7273, "dials2.js:294 back"},
{(const void*)w7310, "dials2.js:377 function"},
{(const void*)w7442, "dials.js:151 oilP"},
{(const void*)w7607, "dials.js:448 back"},
{(const void*)w7623, "dials.js:487 setCar"},
{(const void*)w7686, "clocks.js:27 S"},
{(const void*)f7711, "clocks.js:115 a2"},
{(const void*)w7716, "clocks.js:153 on"},
{(const void*)w7727, "clocks.js:213 reach"},
{(const void*)w7761, "clocks.js:247 paint"},
{(const void*)w7815, "report.js:17 function"},
{(const void*)w7951, "wipers.js:8 constructor"},
{(const void*)w7998, "loads.js:17 ov"},
{(const void*)w8041, "threewheel.js:21 function"},
{(const void*)w8060, "threewheel.js:49 function"},
{(const void*)w8071, "threewheel.js:65 function"},
{(const void*)w8118, "traffic.js:102 nose"},
{(const void*)w8533, "carlines.js:66 kindsOf"},
{(const void*)w8538, "carlines.js:69 lineTo"},
{(const void*)w8620, "dusk.js:41 function"},
{(const void*)w8698, "carart.js:1507 racer"},
{(const void*)w8810, "bikes.js:14 draw"},
{(const void*)w8927, "icons.js:11 pane4"},
{(const void*)w9018, "cars3.js:83 dash"},
{(const void*)w9088, "cars2.js:260 draw"},
{(const void*)w9100, "cars2.js:410 front"},
{(const void*)w9117, "groupc.js:35 front"},
{(const void*)w9121, "groupc.js:83 rear"},
{(const void*)w9133, "hoods.js:7 wing2"},
{(const void*)w9218, "room.js:10 function"},
{(const void*)w9331, "cars3.js:2 crank4"},
{(const void*)w9383, "peoples.js:21 id"},
{(const void*)w9396, "peoples.js:48 script"},
{(const void*)w9415, "townfolk.js:29 function"},
{(const void*)w9438, "form.js:43 rotate"},
{(const void*)w9517, "trains.js:6 n"},
{(const void*)w9601, "germanyview.js:29 function"},
{(const void*)w9606, "germanyview.js:62 blackfarm"},
{(const void*)w9718, "germanydom.js:77 stationhall"},
{(const void*)w9837, "alpsview.js:7 near2"},
{(const void*)w9951, "alpsview.js:167 snowblower"},
{(const void*)w9991, "germanysights.js:77 function"},
{(const void*)w10009, "germanysights.js:104 needle"},
{(const void*)w10011, "germanysights.js:106 paddle"},
{(const void*)w10131, "germanyland.js:178 function"},
{(const void*)w10133, "germanyregions.js:7 blossom"},
{(const void*)w10176, "germanylittles.js:36 bikes"},
{(const void*)w10183, "germanylittles.js:50 beergarden"},
{(const void*)w10280, "roadlean.js:8 two5"},
{(const void*)w10364, "roadhorn.js:21 honk"},
{(const void*)w10439, "roadfast.js:80 rest"},
{(const void*)w10510, "roadroom.js:17 rate"},
{(const void*)w10573, "roadhand.js:76 band"},
{(const void*)w10754, "roadage.js:42 times"},
{(const void*)w10760, "roadage.js:49 function"},
{(const void*)w10819, "roadage.js:116 function"},
{(const void*)w10832, "roadage.js:141 skids"},
{(const void*)w10835, "roadage.js:146 dab"},
{(const void*)w11186, "stationroom.js:26 spot"},
{(const void*)w11228, "stationkinds.js:89 function"},
{(const void*)f11246, "stationkinds.js:151 at19"},
{(const void*)w11267, "roadstop.js:98 function"},
{(const void*)w11307, "roadstop.js:174 function"},
{(const void*)w11660, "stationlife.js:242 function"},
{(const void*)w11665, "stationlife.js:247 poly"},
{(const void*)w11668, "stationlife.js:248 line"},
{(const void*)w11695, "stationlife.js:263 box"},
{(const void*)w11699, "stationlife.js:263 guitarcase"},
{(const void*)w11751, "roadsky.js:77 jet"},
{(const void*)w11754, "africabeasts.js:8 net"},
{(const void*)w11806, "shopthings.js:1 FIRES"},
{(const void*)w11825, "shopthings.js:1 dog"},
{(const void*)w11865, "cloudpaint.js:10 perlin"},
{(const void*)w11869, "cloudpaint.js:11 function"},
{(const void*)w11926, "cloudpaint.js:199 rad"},
{(const void*)w12139, "weatherview.js:69 function"},
{(const void*)w12184, "shopthings.js:5 mix7"},
{(const void*)w12246, "shopthings.js:106 pizza"},
{(const void*)w12360, "cropforms.js:9 function"},
{(const void*)w12443, "light.js:143 lerp3"},
{(const void*)w12547, "roadview.js:188 dodges"},
{(const void*)w12600, "alpssights.js:82 function"},
{(const void*)f12685, "alpsland.js:22 mat5"}, {(const void*)w12685, "alpsland.js:22 mat5"},
{(const void*)f12707, "alpsland.js:42 up6"},
{(const void*)w12712, "alpsland.js:70 engadin"},
{(const void*)w12738, "alpsregions.js:24 species"},
{(const void*)f12845, "nevadaview.js:12 Y"}, {(const void*)w12845, "nevadaview.js:12 Y"},
{(const void*)w12900, "nevadaview.js:169 function"},
{(const void*)w12995, "nevadaview.js:342 cutColor"},
{(const void*)w13017, "nevadaland.js:9 flat5"},
{(const void*)w13064, "nevadaland.js:142 function"},
{(const void*)w13206, "nevadasights.js:81 function"},
{(const void*)w13306, "nevadalittles.js:25 fire"},
{(const void*)w13309, "nevadalittles.js:27 r"},
{(const void*)w13397, "nevadalittles.js:141 haultruck"},
{(const void*)w13415, "nevadalittles.js:164 farmstand"},
{(const void*)w13434, "nevadalittles.js:190 blowntire"},
{(const void*)f13460, "nevadacity.js:51 leg3"},
{(const void*)f13470, "nevadacity.js:65 arc2"},
{(const void*)w13556, "africaplants.js:33 protea"},
{(const void*)w13569, "africaplants.js:35 jacaranda"},
{(const void*)w13587, "africahouses.js:10 floor5"},
{(const void*)w13614, "africalittles.js:33 function"},
{(const void*)w13767, "africaview.js:64 waterfall"},
{(const void*)w13833, "africamarket.js:5 function"},
{(const void*)w13855, "africamarket.js:23 hens"},
{(const void*)w13904, "asiaview.js:9 function"},
{(const void*)w13924, "asiaview.js:33 function"},
{(const void*)w13935, "asiaview.js:45 bamboo"},
{(const void*)w14060, "asiaview.js:366 monks"},
{(const void*)w14064, "asiaview.js:373 egrets"},
{(const void*)w14145, "asiaplaces.js:172 jeeps"},
{(const void*)w14162, "asiaplaces.js:191 function"},
{(const void*)w14193, "asiaplaces.js:225 sulphur"},
{(const void*)w14194, "asiaplaces.js:227 cabbages"},
{(const void*)w14260, "africaplaces.js:138 function"},
{(const void*)w14292, "africaplaces.js:172 function"},
{(const void*)w14373, "africa.js:56 function"},
{(const void*)w14423, "asiabazaar.js:17 function"},
{(const void*)w14428, "asiabazaar.js:23 cane"},
{(const void*)w14430, "asiabazaar.js:23 function"},
{(const void*)w14525, "asia.js:99 species"},
{(const void*)f14582, "floridaview.js:137 col"},
{(const void*)w14583, "floridaview.js:142 X"},
{(const void*)w14602, "floridaview.js:166 function"},
{(const void*)w14733, "floridaplaces.js:9 doyOf2"},
{(const void*)w14773, "floridaplaces.js:158 buildsite"},
{(const void*)w14811, "floridaplaces.js:197 at19"},
{(const void*)w14908, "floridaplaces.js:294 peanuts"},
{(const void*)w15131, "moontown.js:46 old"},
{(const void*)w15288, "moonlockview.js:12 spanIn"},
{(const void*)w15309, "moonlockview.js:60 hexa"},
{(const void*)w15346, "moonsights.js:20 sunmast"},
{(const void*)w15372, "moonstation.js:41 function"},
{(const void*)w15659, "japansights.js:78 quay3"},
{(const void*)w15707, "japanplaces.js:62 fishharbour"},
{(const void*)w15726, "japanplaces.js:79 steamfield"},
{(const void*)w15842, "japanlittles.js:113 couple"},
{(const void*)w15856, "japanlittles.js:127 deckbox"},
{(const void*)w15884, "japancars.js:6 P29"},
{(const void*)w15961, "track.js:9 glide"},
{(const void*)w15965, "track.js:15 true"},
{(const void*)w15996, "stamps.js:5 sheet"},
{(const void*)w16307, "sites.js:106 horns"},
{(const void*)f16405, "sites.js:306 one11"},
{(const void*)w16418, "alive.js:18 paint"},
{(const void*)w16485, "moon.js:17 linesOf"},
{(const void*)w16517, "moon.js:51 function"},
{(const void*)w16590, "moon.js:116 function"},
{(const void*)w16624, "moon.js:144 street"},
{(const void*)w16705, "moon.js:174 function"},
{(const void*)w16847, "loose.js:5 between4"},
{(const void*)w16893, "skyline.js:5 florida"},
{(const void*)w16926, "scene.js:45 function"},
{(const void*)w16928, "scene.js:46 drop"},
{(const void*)w16930, "scene.js:48 now"},
{(const void*)w17023, "scene.js:196 function"},
{(const void*)w17027, "scene.js:201 function"},
{(const void*)f17050, "scene.js:212 W9"},
{(const void*)w17120, "scene.js:283 function"},
{(const void*)w17134, "scene.js:294 function"},
{(const void*)w17148, "scene.js:299 f3"},
{(const void*)w17167, "scene.js:325 over"},
{(const void*)f17257, "scene.js:458 at19"},
{(const void*)w17403, "out.js:52 aero"},
{(const void*)w17418, "fleet.js:14 carries"},
{(const void*)w17666, "rear.js:35 css6"},
{(const void*)w17674, "hall.js:7 after"},
{(const void*)w17682, "view.js:4 gl2"},
{(const void*)w17725, "view.js:68 function"},
{(const void*)w17768, "view.js:123 function"},
{(const void*)f17770, "view.js:127 P15"},
{(const void*)w17829, "cab.js:35 seatOf2"},
{(const void*)w17835, "cab.js:49 skin"},
{(const void*)w17847, "cab.js:75 function"},
{(const void*)w17855, "glass.js:7 clamp16"},
{(const void*)f17874, "glass.js:57 R6"},
{(const void*)w17926, "scene.js:101 smooth2"},
{(const void*)w17957, "scene.js:153 sit"},
{(const void*)w17972, "scene.js:250 turn5"},
{(const void*)w18065, "scene.js:605 function"},
{(const void*)w18078, "scene.js:620 function"},
{(const void*)w18169, "ride.js:57 function"},
{(const void*)w18201, "strip.js:38 overlook"},
{(const void*)w18203, "strip.js:39 draw"},
{(const void*)w18224, "strip.js:102 function"},
{(const void*)w18239, "order.js:4 function"},
{(const void*)w18317, "garage.js:69 naming"},
{(const void*)w18343, "rival.js:18 add"},
{(const void*)w18683, "surroundlife.js:48 function"},
{(const void*)w18732, "surroundlife.js:99 function"},
{(const void*)w18850, "surroundlife.js:210 function"},
{(const void*)w18865, "surroundlife.js:212 function"},
{(const void*)w18909, "surround.js:75 function"},
{(const void*)w18994, "surround.js:162 function"},
{(const void*)w18995, "surround.js:162 function"},
{(const void*)w19009, "surround.js:166 function"},
{(const void*)w19053, "surround.js:231 function"},
{(const void*)g19146, "station.js:131 sing"}, {(const void*)w19146, "station.js:131 sing"},
{(const void*)w19197, "station.js:224 airs"},
{(const void*)w19449, "venue.js:61 lay"},
{(const void*)f19514, "venue.js:156 Y"},
{(const void*)w19611, "roadaid.js:10 constructor"},
{(const void*)w19733, "tour.js:31 fresh"},
{(const void*)w19741, "tour.js:45 depart"},
{(const void*)w19812, "tour.js:222 function"},
{(const void*)w19881, "tilt.js:20 how"},
{(const void*)w19916, "hello.js:33 down5"},
{(const void*)w20000, "pad.js:82 function"},
{(const void*)w20003, "rumble.js:8 app"},
{(const void*)w20102, "story.js:24 comes"},
{(const void*)w20105, "story.js:37 ask"},
{(const void*)w20108, "story.js:40 log"},
{(const void*)w20218, "story.js:249 none"},
{(const void*)w20267, "story.js:326 tease"},
{(const void*)w20268, "story.js:327 lines"},
{(const void*)w20332, "story.js:435 only"},
{(const void*)w20474, "career.js:240 function"},
{(const void*)w20484, "career.js:247 function"},
{(const void*)w20563, "career.js:462 win"},
{(const void*)w20567, "career.js:466 classFor"},
{(const void*)w20680, "career.js:561 spray"},
{(const void*)w20772, "career.js:667 skyAt"},
{(const void*)w20828, "career.js:956 kms"},
{(const void*)w20877, "career.js:1009 function"},
{(const void*)w20972, "career.js:1056 function"},
{(const void*)w21085, "shoprudy.js:61 function"},
{(const void*)w21101, "shoprudy.js:68 function"},
{(const void*)w21104, "shoprudy.js:69 function"},
{(const void*)w21185, "shopway.js:17 blow2"},
{(const void*)w21258, "shopollie.js:35 covered"},
{(const void*)w21507, "shophome.js:34 piston"},
{(const void*)w21661, "shopshed.js:66 state"},
{(const void*)w21697, "shopshed.js:107 offer"},
{(const void*)w21761, "shopacts.js:43 lean5"},
{(const void*)w21866, "shoplife.js:40 at"},
{(const void*)w21887, "shoplife.js:48 function"},
{(const void*)w21891, "shoplife.js:49 function"},
{(const void*)w21981, "shopsound.js:51 function"},
{(const void*)w22003, "shop.js:30 function"},
{(const void*)f22086, "shop.js:111 at19"}, {(const void*)w22086, "shop.js:111 at19"},
{(const void*)w22144, "shopdeal.js:6 on11"},
{(const void*)w22392, "firstevening.js:74 settle"},
{(const void*)w22644, "weekcard.js:95 function"},
{(const void*)w22694, "weekcard.js:127 function"},
{(const void*)w22726, "weekcard.js:147 function"},
{(const void*)w22897, "storyart.js:86 magnet"},
{(const void*)w22904, "storyart.js:91 function"},
{(const void*)w22995, "storyart.js:132 over"},
{(const void*)w23017, "storyart.js:142 function"},
{(const void*)w23076, "storyart.js:181 back"},
{(const void*)w23131, "storyart.js:199 live"},
{(const void*)w23144, "storyart.js:205 live"},
{(const void*)w23160, "storyart.js:209 function"},
{(const void*)w23168, "storyart.js:212 function"},
{(const void*)w23174, "storyart.js:214 function"},
{(const void*)w23218, "storyart.js:230 function"},
{(const void*)w23403, "roadcards.js:81 function"},
{(const void*)w23445, "roadcards.js:118 draw"},
{(const void*)w23479, "careerview.js:73 function"},
{(const void*)w23526, "careerview.js:146 function"},
{(const void*)w23546, "careerview.js:158 function"},
{(const void*)w23562, "careerview.js:180 evening"},
{(const void*)w23613, "careerview.js:229 steps"},
{(const void*)w23740, "main.js:134 function"},
{(const void*)w23743, "main.js:168 warmth"},
{(const void*)w23755, "main.js:213 helped"},
{(const void*)w23789, "main.js:268 function"},
{(const void*)w23885, "main.js:330 showBuild"},
{(const void*)w23904, "main.js:352 function"},
{(const void*)w24017, "main.js:459 feet3"},
{(const void*)w24045, "main.js:473 function"},
{(const void*)w24049, "main.js:473 controls"},
{(const void*)w24117, "main.js:551 heat"},
{(const void*)w24191, "main.js:620 here2"},
{(const void*)w24210, "main.js:629 across3"},
{(const void*)f24292, "main.js:819 ask2"}, {(const void*)w24292, "main.js:819 ask2"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
