#include "game.hpp"
// speak 262
Value f2(Value spot7_8573, Value el2_8574) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8573; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8573; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8575 = (truthy(spot7_8573) ? glue({get(spot7_8573, NM(7), SITE(11)), TX(1), get(spot7_8573, NM(4), SITE(12)), TX(1), get(spot7_8573, NM(8), SITE(13)), TX(1), get(spot7_8573, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8575, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8575);
Value B14_8576 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8577 = ({ const Value t25 = spot7_8573; !truthy(t25) ? t25 : ({ const Value t24 = el2_8574; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8578 = (truthy(spot7_8573) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8577, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8573, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8573, NM(4), SITE(23)))); })), get(spot7_8573, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8577, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8573, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8573, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8573, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8578, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8578);
(void)({ const Value t35 = get(B14_8576, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8573))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8573)) {
(void)({ const Value t39 = ({ const Value t37 = k_8578; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8576}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 11384
Value w90(const Call& c) { (void)c;     Value q2_9331 = c[0]; 
return ({ const Value t985 = q2_9331; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// function 12105
Value w114(const Call& c) { (void)c;   const Value q2_9416 = c.fn->held_()[0]; const Value P15_9424 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9416; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9424}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// run9 16240
Value f152(double i_9635, Value side8_9636, Value shut3_9626, Value p_9625, Value n3_9627) { 
Value a2_9637 = f150((i_9635 - 1.0), shut3_9626, p_9625, n3_9627); Value b_9638 = f150(i_9635, shut3_9626, p_9625, n3_9627); Value c2_9639 = f150((i_9635 + 1.0), shut3_9626, p_9625, n3_9627);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9638, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9637)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9639)); }))) {
return null;
}
double u_9640 = f151(a2_9637, b_9638); double v_9641 = f151(b_9638, c2_9639); double x_9642 = (({ Value t2046 = get(c2_9639, NM(7), SITE(928)); (num(t2046) - num(get(a2_9637, NM(7), SITE(929)))); }) / (u_9640 + v_9641)); double y_9643 = (({ Value t2047 = get(c2_9639, NM(8), SITE(930)); (num(t2047) - num(get(a2_9637, NM(8), SITE(931)))); }) / (u_9640 + v_9641));
return listed({Value(x_9642), Value(y_9643)});
}
// function 23546
Value w251(const Call& c) { (void)c;     Value t_10500 = c[0]; 
return ({ const Value t3509 = t_10500; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// moveTo 23627
Value w264(const Call& c) { (void)c;   const Value o_10591 = c.fn->held_()[0]; const double c2_10586 = num(c.fn->held_()[1]); const double d_10587 = num(c.fn->held_()[2]);  Value x_10593 = c[0]; Value y_10594 = c[1]; 
return ({ const Value t3687 = o_10591; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10593, y_10594, c2_10586, d_10587)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// f3 23653
Value f274(Value r4_10639, Value w_10640, double c2_10636, double s2_10637) { 
return listed({Value(({ double t3787 = (num(r4_10639) * c2_10636); (t3787 - (num(w_10640) * s2_10637)); })), Value(({ double t3788 = (num(r4_10639) * s2_10637); (t3788 + (num(w_10640) * c2_10636)); }))});
}
// function 23897
Value w287(const Call& c) { (void)c;     Value e_10738 = c[0]; 
return element(e_10738, 1.0);
}
// function 37309
Value w370(const Call& c) { (void)c;   const double s2_11272 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11279 = element(t5782, 0.0); Value v_11280 = element(t5782, 1.0); 
return listed({Value((num(u_11279) * s2_11272)), v_11280});
}
// beginPath 37865
Value w399(const Call& c) { (void)c; Value self = c.self;  Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told6_11380 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11376 = c.fn->held_()[3];   
(void)(subs_11378->v = Value(array()));
(void)(cur_11379->v = null);
(void)(told6_11380->v = Value(false));
(void)({ const Value t5970 = get(own9_11376, NM(119), SITE(3606)); ({ const Value t5971[] = {self}; invoke(t5970, NM(467), SITE(3607), t5971, uint32_t(1)); }); });
return undefined;
}
// rect 37912
Value w409(const Call& c) { (void)c; Value self = c.self;  Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1]; Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11470 = c[0]; Value y_11471 = c[1]; Value w_11472 = c[2]; Value h4_11473 = c[3]; 
(void)(cur_11379->v = null);
for (Walk t6027(listed({listed({x_11470, y_11471}), listed({add(x_11470, w_11472), y_11471}), listed({add(x_11470, w_11472), add(y_11471, h4_11473)}), listed({x_11470, add(y_11471, h4_11473)})})); t6027.next();) { const Value t6028 = listOf(t6027.now()); Value e_11474 = element(t6028, 0.0); Value g_11475 = element(t6028, 1.0);
(void)f394(self, e_11474, g_11475, undefined, cur_11379, subs_11378, M7_11377);
}
(void)(cur_11379->v = null);
(void)({ const Value t6029 = get(own9_11376, NM(120), SITE(3640)); ({ const Value t6030[] = {self, x_11470, y_11471, w_11472, h4_11473}; invoke(t6029, NM(467), SITE(3641), t6030, uint32_t(5)); }); });
return undefined;
}
// lane2 39062
Value f466(Value K2_11892) { Globals& G = *now_; 
if (truthy(get(K2_11892, NM(543), SITE(4108)))) {
return get(K2_11892, NM(543), SITE(4109));
}
const Value t6800 = K2_11892; needObject(t6800); Value sky3_11893 = get(t6800, NM(544), SITE(4110)); Value here3_11894 = get(t6800, NM(504), SITE(4111)); Value L5_11895 = get(t6800, NM(207), SITE(4112)); Value box11_11896 = get(t6800, NM(488), SITE(4113)); Value right3_11897 = get(t6800, NM(526), SITE(4114)); Value f3_11898 = get(t6800, NM(116), SITE(4115)); Value view10_11899 = get(t6800, NM(545), SITE(4116)); Value sunEl_11900 = get(t6800, NM(546), SITE(4117)); double w_11901 = (num(right3_11897) - num(get(box11_11896, NM(7), SITE(4118)))); Value s2_11903 = ({ Value t6803 = get(sky3_11893, NM(501), SITE(4119)); f467(t6803, (0.8 * num(({ const Value t6801[] = {Value(({ Value t6802 = get(get(sky3_11893, NM(501), SITE(4120)), NM(547), SITE(4121)); (num(t6802) / G.RAD3_1090); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t6801, uint32_t(3)); }))), view10_11899, box11_11896, w_11901, f3_11898, K2_11892, here3_11894); }); Value m3_11904 = ({ Value t6807 = get(sky3_11893, NM(548), SITE(4122)); f467(t6807, ({ double t6806 = ({ Value t6804 = get(get(sky3_11893, NM(548), SITE(4123)), NM(66), SITE(4124)); (num(t6804) * num(get(L5_11895, NM(549), SITE(4125)))); }); (t6806 * num(({ const Value t6805[] = {get(get(sky3_11893, NM(548), SITE(4126)), NM(547), SITE(4127)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t6805, uint32_t(3)); }))); }), view10_11899, box11_11896, w_11901, f3_11898, K2_11892, here3_11894); });
return ({ const Value t6808 = made(SHAPE(62), {s2_11903, m3_11904}); set(K2_11892, NM(543), t6808, SITE(4128)); t6808; });
}
// function 41635
Value w531(const Call& c) { (void)c;     Value x_12478 = c[0]; 
double y_12479 = (less(x_12478, Value((-1.2)), 0) ? (num(add(x_12478, Value(4.5))) * 0.636) : (less(x_12478, Value(1.2), 1) ? ((4.5 - num(x_12478)) * 0.636) : 2.1));
return listed({listed({x_12478, Value(y_12479)}), listed({x_12478, Value((y_12479 + 0.95))})});
}
// owner 47652
Value f731(Value j_13665, Value key7_13666, Box* owners_13180, Box* seed2_13153, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157) { 
return ({ Value t10408 = add(j_13665, key7_13666); f694(owners_13180->v, t10408, Value(function(w732, "", 0, {j_13665, key7_13666, Value(reinterpret_cast<uint64_t>(seed2_13153), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0)}, 2)), 900.0); });
}
// ahead3 48221
Value f769(Value s2_13795, Value kind4_13796, Value max13_13797, Value list5_13217, Box* land3_13155, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; if (missing(max13_13797)) max13_13797 = Value((200.0 * G.KM_1410)); 
{ Value a2_13798 = s2_13795;
for (; ({ Value t10582 = a2_13798; less(t10582, add(s2_13795, max13_13797), 0); }); (void)(a2_13798 = ({ Value t10580 = a2_13798; add(t10580, Value((40.0 * G.KM_1410))); }))) {
{
Value l_13799 = ({ const Value t10585 = ({ Value t10584 = a2_13798; f766(t10584, ({ Value t10583 = a2_13798; add(t10583, Value((40.0 * G.KM_1410))); }), kind4_13796, land3_13155, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); }); ({ const Value t10586[] = {Value(function(w770, "", 1, {s2_13795}, 2))}; invoke(t10585, NM(208), SITE(6569), t10586, uint32_t(1)); }); });
if (truthy(l_13799)) {
return l_13799;
}
}
} }
return null;
}
Value w769(const Call& c) { (void)c; const Value list5_13217 = c.fn->held_()[0]; Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f769(c[0], c[1], c[2], list5_13217, land3_13155, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// dot4 51079
Value f897(Value x_14795, Value y_14796, Value col_14797, double sx_14798, double sy_14799, Value c2_14739, double px3_14763) { 
(void)({ const Value t12270 = col_14797; set(c2_14739, NM(27), t12270, SITE(7883)); t12270; });
(void)({ const Value t12271 = c2_14739; ({ const Value t12272[] = {Value((num(x_14795) - ((sx_14798 * px3_14763) / 2.0))), Value((num(y_14796) - ((sy_14799 * px3_14763) / 2.0))), Value((sx_14798 * px3_14763)), Value((sy_14799 * px3_14763))}; invoke(t12271, NM(46), SITE(7884), t12272, uint32_t(4)); }); });
return undefined;
}
// melon 58267
Value w1008(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3];   
return ({ const Value t14339[] = {listed({listed({Value((num(x_15594) - 0.1)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.14)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.02)), Value((num(y_15595) - 0.06))})}), ({ const Value t14340[] = {TX(817)}; call(tint4_15586, undefined, t14340, uint32_t(1)); })}; call(area6_15589, undefined, t14339, uint32_t(2)); });
}
// rag 58323
Value w1024(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4];   
return ({ const Value t14400[] = {listed({listed({Value((num(x_15594) - 0.02)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.1)), add(y_15595, Value(0.04))}), listed({add(x_15594, Value(0.08)), Value((num(y_15595) - 0.1))}), listed({Value((num(x_15594) - 0.03)), Value((num(y_15595) - 0.08))})}), ({ const Value t14401[] = {({ const Value t14402 = get(o_15592, NM(792), SITE(9376)); truthy(t14402) ? t14402 : TX(834); })}; call(tint4_15586, undefined, t14401, uint32_t(1)); })}; call(area6_15589, undefined, t14400, uint32_t(2)); });
}
// crate 58516
Value w1078(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4]; const Value area6_15589 = c.fn->held_()[5];   
(void)({ Value t14642 = add(element(S44_15591, 0.0), Value(0.1)); double t14643 = (num(y_15595) - 0.04); f991(t14642, Value(t14643), 0.46, 0.28, ({ const Value t14641[] = {TX(890)}; call(tint4_15586, undefined, t14641, uint32_t(1)); }), undefined, area6_15589); });
{ double i_15653 = 0.0;
for (; (i_15653 < 4.0); (i_15653 = (i_15653 + 1.0))) {
(void)({ const Value t14645[] = {({ Value t14646 = add(element(S44_15591, 0.0), Value(0.17)); add(t14646, Value((i_15653 * 0.1))); }), add(y_15595, Value(0.26)), Value(0.055), ({ const Value t14647[] = {({ const Value t14649 = get(o_15592, NM(792), SITE(9401)); truthy(t14649) ? t14649 : ({ Value t14648 = listed({TX(867), TX(891)}); element(t14648, double(i32(i_15653) & i32(1.0))); }); })}; call(tint4_15586, undefined, t14647, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14645, uint32_t(5)); });
} }
return undefined;
}
// function 62030
Value w1203(const Call& c) { (void)c;     Value v_16733 = c[0]; 
return Value((num(v_16733) * 0.8));
}
// function 64339
Value w1367(const Call& c) { (void)c;   const Value S44_17548 = c.fn->held_()[0];  Value a2_17552 = c[0]; Value i_17553 = c[1]; 
return ({ const Value t20913 = a2_17552; ({ const Value t20914[] = {Value(({ double t20915 = (num(get(S44_17548, NM(7), SITE(13201))) - 3.0); (t20915 + (num(i_17553) * 3.0)); })), get(S44_17548, NM(522), SITE(13202))}; invoke(t20913, NM(1136), SITE(13203), t20914, uint32_t(2)); }); });
}
// function 64828
Value w1453(const Call& c) { (void)c;   const Value S44_17717 = c.fn->held_()[0];  Value a2_17723 = c[0]; Value i_17724 = c[1]; 
return ({ const Value t21916 = a2_17723; ({ const Value t21917[] = {Value((num(get(S44_17717, NM(7), SITE(13896))) - num(i_17724))), get(S44_17717, NM(522), SITE(13897)), made(SHAPE(271), {Value(0.8)})}; invoke(t21916, NM(1136), SITE(13898), t21917, uint32_t(3)); }); });
}
// function 64869
Value w1462(const Call& c) { (void)c;   const Value S44_17738 = c.fn->held_()[0];  Value a2_17740 = c[0]; Value i_17741 = c[1]; 
return ({ const Value t22016 = a2_17740; ({ const Value t22017[] = {add(Value((num(get(S44_17738, NM(7), SITE(13965))) - 1.0)), i_17741), get(S44_17738, NM(522), SITE(13966))}; invoke(t22016, NM(1136), SITE(13967), t22017, uint32_t(2)); }); });
}
// function 65854
static Sleeper g1613(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18042 = c.fn->held_()[0]; Box* c2_18046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_18044 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24271 = S44_18042; ({ const Value t24272[] = {Value(0.4)}; invoke(t24271, NM(859), SITE(15475), t24272, uint32_t(1)); }); })});
(void)({ const bool t24273 = false; set(c2_18046->v, NM(1167), Value(t24273), SITE(15476)); t24273; });
if (truthy(get(c2_18046->v, NM(638), SITE(15477)))) {
(void)(co_await Each{({ const Value t24274 = c2_18046->v; ({ const Value t24275[] = {D11_18044, get(G.Z_2175, NM(784), SITE(15478)), made(SHAPE(282), {Value(true)})}; invoke(t24274, NM(1136), SITE(15479), t24275, uint32_t(3)); }); })});
}
(void)({ const Value t24276 = D11_18044; set(c2_18046->v, NM(7), t24276, SITE(15480)); t24276; });
(void)({ Value t24278 = c2_18046->v; ({ const Value t24277 = get(G.Z_2175, NM(784), SITE(15481)); set(t24278, NM(522), t24277, SITE(15482)); t24277; }); });
(void)({ const double t24279 = (-1.0); set(c2_18046->v, NM(370), Value(t24279), SITE(15483)); t24279; });
co_return undefined;
}
Value w1613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66553
Value w1686(const Call& c) { (void)c;     Value a2_18229 = c[0]; 
return ({ const Value t25662 = a2_18229; ({ const Value t25663[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t25662, NM(143), SITE(16457), t25663, uint32_t(2)); }); });
}
// function 69199
Value w1853(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18781 = c[0]; 
return ({ const Value t28993 = a2_18781; ({ const Value t28994[] = {Value(1.0), G.slow3_2187}; invoke(t28993, NM(143), SITE(18575), t28994, uint32_t(2)); }); });
}
// function 69423
Value w1889(const Call& c) { (void)c;     Value a2_18859 = c[0]; Value i_18860 = c[1]; 
return ({ const Value t29531 = a2_18859; ({ const Value t29532[] = {(truthy(double(i32(num(i_18860)) & i32(1.0))) ? TX(1075) : TX(637)), Value(7.0), made(SHAPE(182), {(truthy(double(i32(num(i_18860)) & i32(1.0))) ? TX(1079) : ({ 0.0; undefined; }))})}; invoke(t29531, NM(1140), SITE(18945), t29532, uint32_t(3)); }); });
}
// tone 72758
Value w1965(const Call& c) { (void)c;   const Value dark5_19291 = c.fn->held_()[0];   
return dark5_19291;
}
// is 74081
Value f1996(Value k_19972, Value R6_19938) { 
return (truthy(get(R6_19938, NM(1290), SITE(20566))) ? ({ const Value t32063 = R6_19938; ({ const Value t32064[] = {k_19972}; invoke(t32063, NM(1290), SITE(20565), t32064, uint32_t(1)); }); }) : Value((truthy(element(R6_19938, k_19972)) ? 1.0 : 0.0)));
}
// fetchLive 75790
static Sleeper g2029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20394 = c[0]; Value t32664 = c[1]; if (t32664.undef()) t32664 = get(global(NM(421), SITE(21136)), NM(1329), SITE(21137)); Value get_20395 = t32664; 
{ bool t32667 = false; Value t32666; try {
Value u_20396 = glue({TX(1815), get(place9_20394, NM(651), SITE(21138)), TX(1816), get(place9_20394, NM(1330), SITE(21139)), TX(1817)}); Value stop2_20397 = construct(global(NM(1331), SITE(21140)), nullptr, uint32_t(0)); Value k_20398 = ({ const Value t32668[] = {Value(function(w2030, "", 0, {stop2_20397}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21141)), undefined, t32668, uint32_t(2)); }); Value r4_20399 = (co_await Wait{({ const Value t32669[] = {u_20396, made(SHAPE(394), {get(stop2_20397, NM(1332), SITE(21142)), TX(1818), TX(1819)})}; call(get_20395, undefined, t32669, uint32_t(2)); })});
(void)({ const Value t32670[] = {k_20398}; call(global(NM(1335), SITE(21143)), undefined, t32670, uint32_t(1)); });
if (!truthy(get(r4_20399, NM(1336), SITE(21144)))) {
co_return null;
}
Value d_20400 = (co_await Wait{({ const Value t32671 = r4_20399; invoke(t32671, NM(1337), SITE(21145), nullptr, uint32_t(0)); })});
co_return f2032(d_20400);
}
 catch (Thrown& t32665) { t32667 = true; t32666 = t32665.v; } if (t32667) { 
co_return null;
} }
}
Value w2029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79628
Value w2123(const Call& c) { (void)c;   const Value c2_20931 = c.fn->held_()[0];  Value p_21044 = c[0]; Value x_21045 = c[1]; Value y_21046 = c[2]; Value k_21047 = c[3]; 
if (equal(get(p_21044, NM(152), SITE(21810)), TX(25))) {
(void)f2122(p_21044, x_21045, y_21046, k_21047, 0.0, c2_20931);
}
return undefined;
}
// mid6 80381
double f2199(Value q2_21448) { Globals& G = *now_; 
return ({ double t34679 = ({ double t34678 = G.OURS_289; (t34678 + ({ double t34677 = G.LANE_288; (t34677 * (num(get(q2_21448, NM(126), SITE(22327))) - 0.5)); })); }); (t34679 + (num(get(q2_21448, NM(1430), SITE(22328))) / 2.0)); });
}
Value w2199(const Call& c) { (void)c;  return Value(f2199(c[0])); }
// drawRoad 82283
Value f2281(Value c2_22187_p, Value box11_22188, Value world_22189, Value st6_22190) { Globals& G = *now_; Box* c2_22187 = box(c2_22187_p); Box* rests_22191 = box();
Box* w_22192 = box();
Box* mo_22194 = box();
Box* own9_22195 = box();
Box* vel_22196 = box();
Box* v_22197 = box();
Box* dz_22200 = box();
Box* RG_22201 = box();
Box* time_22202 = box();
Box* gone__22203 = box();
Box* turn8_22204 = box();
Box* land3_22205 = box();
Box* len3_22206 = box();
Box* k_22207 = box();
Box* f3_22208 = box();
Box* s2_22210 = box();
Box* bored_22212 = box();
Box* here3_22215 = box();
Box* eye5_22216 = box();
Box* H0_22217 = box();
Box* carX_22218 = box();
Box* yh_22220 = box();
Box* bot_22221 = box();
Box* right3_22222 = box();
Box* PX_22223 = box();
Box* PY_22224 = box();
Box* view10_22225 = box();
Box* sky3_22226 = box();
Box* sunEl_22227 = box();
Box* sunD_22228 = box();
Box* sunX_22229 = box();
Box* behind6_22230 = box();
Box* facing_22232 = box();
Box* doy_22234 = box();
Box* autumn2_22235 = box();
Box* bare6_22236 = box();
Box* snow2_22237 = box();
Box* white2_22239 = box();
Box* ra_22240 = box();
Box* rb_22241 = box();
Box* rt_22242 = box();
Box* here__22243 = box();
Box* L5_22245 = box();
Box* WX_22246 = box();
Box* SUN2_22247 = box();
Box* SOFT11_22248 = box();
Box* CASTS_22249 = box();
Box* ROW8_22250 = box();
Box* onGround_22251 = box();
Box* bore2_22252 = box();
Box* need3_22253 = box();
Box* lampK_22255 = box();
Box* highK_22256 = box();
Box* stopK_22257 = box();
Box* lamps4_22258 = box();
Box* glare2_22262 = box();
Box* hour_22263 = box();
Box* thick_22264 = box();
Box* win3_22267 = box();
Box* now5_22270 = box();
Box* LEAFS2_22273 = box();
Box* GOLDS_22274 = box();
Box* snowy7_22277 = box();
Box* frost_22278 = box();
Box* dry6_22279 = box();
Box* ground9_22281 = box();
Box* rock3_22282 = box();
Box* pale2_22283 = box();
Box* line10_22284 = box();
Box* airy2_22286 = box();
Box* tone3_22288 = box();
Box* smear_22289 = box();
Box* SP_22290 = box();
Box* dew_22291 = box();
Box* big4_22292 = box();
Box* note2_22293 = box();
Box* kit__22295 = box();
Box* keep4_22299 = box();
Box* water5_22304 = box();
Box* inTunnel_22305 = box();
Box* seaNow_22313 = box();
Box* FARS2_22318 = box();
Box* motor_22319 = box();
Box* X0_22323 = box();
Box* X1_22324 = box();
Box* LIT6_22330 = box();
Box* near14_22339 = box();
Box* tunnels_22341 = box();
Box* stations_22342 = box();
Box* stop2_22343 = box();
Box* blocked_22345 = box();
Box* clearOf_22346 = box();
Box* Y_22355 = box();
Box* B14_22356 = box();
Box* hot3_22439 = box();
Box* long4_22441 = box();
Box* offAt_22442 = box();
Box* T6_22451 = box();
Box* out10_22452 = box();
Box* zMe_22453 = box();
Box* me_22454 = box();
Box* stage2_22464 = box();
Box* carY_22465 = box();
Box* myX_22466 = box();
Box* pitch_22467 = box();
Box* mine7_22471 = box();
Box* across4_22371 = box();
Box* lives_22408 = box();
Box* looks_22411 = box();
Box* folk4_22412 = box();
Box* stroll2_22413 = box();
Box* animal_22414 = box();
Box* herd_22416 = box();
Box* dust2_22417 = box();
Box* blinkOn_22418 = box();
Box* along4_22419 = box();
Box* board10_22445 = box();
Box* ride6_22458 = box();
Box* veh_22460 = box();
Box* headlamp_22462 = box();
across4_22371->v = Value(function(w2334, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 0));
Value forest_22378 = Value(function(w2347, "forest", 6, {world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(Y_22355), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(B14_22356), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(SP_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(snowy7_22277), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 0));
Value fronts14_22391 = Value(function(w2388, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), world_22189, Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
Value trees4_22397 = Value(function(w2402, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), world_22189, Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(blocked_22345), 0), st6_22190, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22274), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(SUN2_22247), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(onGround_22251), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(CASTS_22249), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22273), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(sunD_22228), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(ROW8_22250), 0), Value(reinterpret_cast<uint64_t>(tunnels_22341), 0), Value(reinterpret_cast<uint64_t>(stations_22342), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(snowy7_22277), 0), Value(reinterpret_cast<uint64_t>(behind6_22230), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0)}, 0));
Value rested_22406 = Value(function(w2451, "rested", 3, {world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0)}, 0));
lives_22408->v = Value(function(w2456, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(rests_22191), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22273), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), st6_22190, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(gone__22203), 0), Value(reinterpret_cast<uint64_t>(snowy7_22277), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0)}, 0));
looks_22411->v = Value(function(w2465, "looks", 1, {world_22189, Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 0));
folk4_22412->v = Value(function(w2467, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
stroll2_22413->v = Value(function(w2469, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
animal_22414->v = Value(function(w2470, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
herd_22416->v = Value(function(w2474, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(note2_22293), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
dust2_22417->v = Value(function(w2476, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190}, 0));
blinkOn_22418->v = Value(function(w2477, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22202), 0)}, 0));
along4_22419->v = Value(function(w2478, "along4", 3, {}, 0));
Value rail4_22435 = Value(function(w2508, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 0));
Value posts3_22443 = Value(function(w2527, "posts3", 2, {Value(reinterpret_cast<uint64_t>(offAt_22442), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), world_22189, Value(reinterpret_cast<uint64_t>(blocked_22345), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(stop2_22343), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(hot3_22439), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(long4_22441), 0), Value(reinterpret_cast<uint64_t>(stage2_22464), 0), Value(reinterpret_cast<uint64_t>(tunnels_22341), 0), Value(reinterpret_cast<uint64_t>(stations_22342), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(highK_22256), 0)}, 0));
board10_22445->v = Value(function(w2532, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 0));
Value laneTxt_22446 = Value(function(w2533, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 0));
Value sign4_22447 = Value(function(w2534, "sign4", 2, {world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(board10_22445), 0), st6_22190, Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
ride6_22458->v = Value(function(w2547, "ride6", 2, {world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(bore2_22252), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(onGround_22251), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(eye5_22216), 0), Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(rests_22191), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0)}, 0));
veh_22460->v = Value(function(w2549, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(rests_22191), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), world_22189, Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 0));
headlamp_22462->v = Value(function(w2562, "headlamp", 8, {world_22189, Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 0));
Value self2_22472 = Value(function(w2564, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(highK_22256), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(zMe_22453), 0), world_22189, Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(me_22454), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(myX_22466), 0), Value(reinterpret_cast<uint64_t>(carY_22465), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(stopK_22257), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(bored_22212), 0), st6_22190, Value(reinterpret_cast<uint64_t>(T6_22451), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(pitch_22467), 0), Value(reinterpret_cast<uint64_t>(mine7_22471), 0), Value(reinterpret_cast<uint64_t>(out10_22452), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(bore2_22252), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(onGround_22251), 0), Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(eye5_22216), 0)}, 0));
const Value t35953 = box11_22188; needObject(t35953); w_22192->v = get(t35953, NM(4), SITE(22939)); Value h4_22193 = get(t35953, NM(140), SITE(22940)); mo_22194->v = (truthy(({ Value t35955; t35955 = ({ const Value t35956 = get(st6_22190, NM(1460), SITE(22942)); if (t35956.none()) goto L35954; get(t35956, NM(220), SITE(22943)); }); L35954: t35955; })) ? get(st6_22190, NM(1460), SITE(22941)) : null); own9_22195->v = get(st6_22190, NM(103), SITE(22944)); vel_22196->v = ({ const Value t35957 = get(st6_22190, NM(296), SITE(22945)); truthy(t35957) ? t35957 : Value(0.0); }); v_22197->v = Value(std::fabs(num(vel_22196->v))); Value off3_22198 = ({ const Value t35958 = get(st6_22190, NM(442), SITE(22946)); truthy(t35958) ? t35958 : Value(0.0); }); Value nearer_22199 = ({ const Value t35959 = get(st6_22190, NM(450), SITE(22947)); truthy(t35959) ? t35959 : Value(0.0); }); dz_22200->v = Value((num(add(off3_22198, (truthy(mo_22194->v) ? get(mo_22194->v, NM(158), SITE(22948)) : Value(0.0)))) - num(nearer_22199))); RG_22201->v = get(get(world_22189, NM(104), SITE(22949)), NM(649), SITE(22950)); time_22202->v = ({ const Value t35960 = get(st6_22190, NM(507), SITE(22951)); truthy(t35960) ? t35960 : Value(0.0); }); gone__22203->v = ({ const Value t35963 = ({ const Value t35962 = world_22189; Value t35961 = get(t35962, NM(1144), SITE(22952)); if (!truthy(t35961)) { t35961 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t35962, NM(1144), t35961, SITE(22953)); } t35961; }); ({ const Value t35964[] = {({ const Value t35965 = get(st6_22190, NM(507), SITE(22954)); truthy(t35965) ? t35965 : Value(0.0); })}; invoke(t35963, NM(428), SITE(22955), t35964, uint32_t(1)); }); }); turn8_22204->v = Value(function(w2591, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22203), 0)}, 2)); land3_22205->v = ({ const Value t35966 = global(NM(50), SITE(22956)); ({ const Value t35967[] = {({ const Value t35968[] = {world_22189}; call(G.landOf_2691, undefined, t35968, uint32_t(1)); }), made(SHAPE(425), {({ const Value t35969 = get(st6_22190, NM(507), SITE(22957)); truthy(t35969) ? t35969 : Value(0.0); })})}; invoke(t35966, NM(55), SITE(22958), t35967, uint32_t(2)); }); }); len3_22206->v = ({ const Value t35970 = get(st6_22190, NM(85), SITE(22959)); truthy(t35970) ? t35970 : Value(4.5); }); k_22207->v = Value(({ Value t35976 = ({ const Value t35974 = get(st6_22190, NM(188), SITE(22960)); truthy(t35974) ? t35974 : Value(({ Value t35972 = ({ const Value t35971[] = {Value((num(w_22192->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35971, uint32_t(3)); }); double t35973 = (num(h4_22193) / 11.5); Jmin(Jmin(num(t35972), t35973), ((num(w_22192->v) * 0.5) / num(len3_22206->v))); })); }); (num(t35976) * num(({ const Value t35975 = get(st6_22190, NM(1461), SITE(22961)); truthy(t35975) ? t35975 : Value(1.0); }))); })); f3_22208->v = Value((num(k_22207->v) * num(G.D5_2647))); double aim3_22209 = (num(({ Value t35977 = G.D5_2647; add(t35977, (truthy(mo_22194->v) ? get(mo_22194->v, NM(158), SITE(22962)) : Value(0.0))); })) - num(nearer_22199)); s2_22210->v = ({ double t35984 = ({ double t35982 = (num(own9_22195->v) - num((truthy(mo_22194->v) ? ({ Value t35980 = ({ const Value t35978 = mo_22194->v; ({ const Value t35979[] = {w_22192->v, Value((num(f3_22208->v) / aim3_22209))}; invoke(t35978, NM(1462), SITE(22963), t35979, uint32_t(2)); }); }); add(t35980, Value((num(get(mo_22194->v, NM(482), SITE(22964))) / num(k_22207->v)))); }) : Value(0.0)))); (t35982 + ((((0.5 - num(({ const Value t35981 = get(st6_22190, NM(81), SITE(22965)); truthy(t35981) ? t35981 : Value(0.34); }))) * num(w_22192->v)) * aim3_22209) / num(f3_22208->v))); }); add(Value(t35984), ({ const Value t35983 = get(st6_22190, NM(256), SITE(22966)); truthy(t35983) ? t35983 : Value(0.0); })); });
Value place9_22211 = ({ const Value t35985 = world_22189; ({ const Value t35986[] = {own9_22195->v, get(st6_22190, NM(174), SITE(22967))}; invoke(t35985, NM(81), SITE(22968), t35986, uint32_t(2)); }); }); bored_22212->v = get(place9_22211, NM(695), SITE(22969)); Value beside8_22213 = ({ const Value t35988 = bored_22212->v; !truthy(t35988) ? t35988 : (({ double t35987 = (num(own9_22195->v) - num(get(bored_22212->v, NM(103), SITE(22972)))); (t35987 < (num(get(bored_22212->v, NM(101), SITE(22973))) - num(own9_22195->v))); }) ? Value((num(get(bored_22212->v, NM(103), SITE(22970))) - 1.0)) : add(get(bored_22212->v, NM(101), SITE(22971)), Value(1.0))); }); Value deep4_22214 = ({ const Value t35992 = ({ const Value t35990 = bored_22212->v; !truthy(t35990) ? t35990 : Value((({ Value t35989 = get(st6_22190, NM(103), SITE(22974)); (num(t35989) - num(get(bored_22212->v, NM(103), SITE(22975)))); }) > 40.0)); }); !truthy(t35992) ? t35992 : Value((({ Value t35991 = get(bored_22212->v, NM(101), SITE(22976)); (num(t35991) - num(get(st6_22190, NM(103), SITE(22977)))); }) > 50.0)); }); here3_22215->v = (truthy(({ const Value t35998 = ({ const Value t35997 = ({ const Value t35996 = bored_22212->v; !truthy(t35996) ? t35996 : Value(!truthy(deep4_22214)); }); !truthy(t35997) ? t35997 : Value(!truthy(get(st6_22190, NM(1463), SITE(22980)))); }); !truthy(t35998) ? t35998 : Value(!truthy(get(bored_22212->v, NM(102), SITE(22981)))); })) ? ({ const Value t35993[] = {place9_22211, ({ const Value t35994 = world_22189; ({ const Value t35995[] = {beside8_22213, get(st6_22190, NM(174), SITE(22978))}; invoke(t35994, NM(81), SITE(22979), t35995, uint32_t(2)); }); })}; call(G.airOf_2713, undefined, t35993, uint32_t(2)); }) : place9_22211); eye5_22216->v = ({ const Value t36002 = ({ Value t36000; t36000 = ({ const Value t36001 = get(get(world_22189, NM(104), SITE(22982)), NM(1464), SITE(22983)); if (t36001.none()) goto L35999; get(t36001, NM(287), SITE(22984)); }); L35999: t36000; }); truthy(t36002) ? t36002 : get(G.CAM_2643, NM(287), SITE(22985)); }); H0_22217->v = ({ Value t36003 = add(get(here3_22215->v, NM(42), SITE(22986)), eye5_22216->v); add(t36003, Value((truthy(mo_22194->v) ? (num(get(mo_22194->v, NM(483), SITE(22987))) / num(k_22207->v)) : 0.0))); }); carX_22218->v = ({ Value t36006 = ({ Value t36004 = get(box11_22188, NM(7), SITE(22988)); add(t36004, Value((num(w_22192->v) / 2.0))); }); add(t36006, ({ const Value t36005 = get(st6_22190, NM(987), SITE(22989)); truthy(t36005) ? t36005 : Value(0.0); })); }); Value roadY_22219 = ({ Value t36012 = get(box11_22188, NM(8), SITE(22990)); add(t36012, Value((num(h4_22193) * num(({ const Value t36011 = ({ const Value t36010 = get(st6_22190, NM(433), SITE(22991)); truthy(t36010) ? t36010 : ({ Value t36008; t36008 = ({ const Value t36009 = get(get(world_22189, NM(104), SITE(22992)), NM(1464), SITE(22993)); if (t36009.none()) goto L36007; get(t36009, NM(433), SITE(22994)); }); L36007: t36008; }); }); truthy(t36011) ? t36011 : Value(0.8); }))))); }); yh_22220->v = Value((num(roadY_22219) - (num(k_22207->v) * num(eye5_22216->v)))); bot_22221->v = ({ Value t36014 = add(get(box11_22188, NM(8), SITE(22995)), h4_22193); add(t36014, ({ const Value t36013 = get(box11_22188, NM(394), SITE(22996)); truthy(t36013) ? t36013 : Value(0.0); })); }); right3_22222->v = add(get(box11_22188, NM(7), SITE(22997)), w_22192->v);
PX_22223->v = Value(function(w2592, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0)}, 2)); PY_22224->v = Value(function(w2593, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0)}, 2)); view10_22225->v = ({ const Value t36017 = get(st6_22190, NM(545), SITE(22998)); !t36017.none() ? t36017 : Value((num(({ const Value t36015 = world_22189; ({ const Value t36016[] = {s2_22210->v}; invoke(t36015, NM(669), SITE(22999), t36016, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22226->v = ({ const Value t36019 = (({ Value t36018 = get(st6_22190, NM(545), SITE(23000)); equal(t36018, ({ 0.0; undefined; })); }) ? G.swing_2629 : G.real_2630); ({ const Value t36020[] = {({ const Value t36021 = world_22189; ({ const Value t36022[] = {get(st6_22190, NM(174), SITE(23001))}; invoke(t36021, NM(544), SITE(23002), t36022, uint32_t(1)); }); }), view10_22225->v}; call(t36019, undefined, t36020, uint32_t(2)); }); }); sunEl_22227->v = Value(({ Value t36023 = get(get(sky3_22226->v, NM(501), SITE(23003)), NM(547), SITE(23004)); (num(t36023) / G.RAD8_2642); }));
sunD_22228->v = ({ const Value t36024 = Value(function(w2594, "", 1, {}, 2)); ({ const Value t36025[] = {Value((num(get(get(sky3_22226->v, NM(501), SITE(23005)), NM(550), SITE(23006))) - num(view10_22225->v)))}; call(t36024, undefined, t36025, uint32_t(1)); }); }); sunX_22229->v = ({ Value t36028 = ({ Value t36026 = get(box11_22188, NM(7), SITE(23007)); add(t36026, Value((num(w_22192->v) / 2.0))); }); add(t36028, Value((num(f3_22208->v) * num((truthy(get(st6_22190, NM(15), SITE(23008))) ? sunD_22228->v : Value(std::tan(num(({ const Value t36027[] = {sunD_22228->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t36027, uint32_t(3)); }))))))))); }); behind6_22230->v = ((std::fabs(num(sunD_22228->v)) > 1.57) ? ({ const Value t36029[] = {Value(std::fabs(std::sin(num(sunD_22228->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t36029, uint32_t(3)); }) : Value(1.0)); facing_22232->v = Value((1.0 - num(({ const Value t36030[] = {Value(std::fabs(num(sunD_22228->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t36030, uint32_t(3)); }))));
doy_22234->v = Value(Jmod(num(({ Value t36031 = get(world_22189, NM(576), SITE(23009)); add(t36031, Value((num(get(st6_22190, NM(174), SITE(23010))) / 24.0))); })), 365.0)); autumn2_22235->v = Value((truthy(get(get(world_22189, NM(104), SITE(23011)), NM(1465), SITE(23012))) ? 0.0 : ({ Value t36034 = ({ const Value t36032[] = {doy_22234->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t36032, uint32_t(3)); }); (num(t36034) * (1.0 - num(({ const Value t36033[] = {doy_22234->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t36033, uint32_t(3)); })))); }))); bare6_22236->v = Value((truthy(get(get(world_22189, NM(104), SITE(23013)), NM(1465), SITE(23014))) ? 0.0 : ({ Value t36037 = ({ const Value t36035[] = {doy_22234->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t36035, uint32_t(3)); }); Jmax(num(t36037), (1.0 - num(({ const Value t36036[] = {doy_22234->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t36036, uint32_t(3)); })))); })));
snow2_22237->v = ({ const Value t36038[] = {get(world_22189, NM(104), SITE(23015)), doy_22234->v}; call(G.snowAt_1420, undefined, t36038, uint32_t(2)); }); double cap5_22238 = Jmin(num(snow2_22237->v), num(({ const Value t36039 = get(get(world_22189, NM(104), SITE(23016)), NM(874), SITE(23017)); truthy(t36039) ? t36039 : Value(9000000000.0); }))); white2_22239->v = Value(({ double t36047 = ({ Value t36042 = ({ const Value t36040[] = {get(here3_22215->v, NM(42), SITE(23018)), Value((num(snow2_22237->v) - 160.0)), add(snow2_22237->v, Value(120.0))}; call(G.ease_267, undefined, t36040, uint32_t(3)); }); (num(t36042) * (1.0 - num(({ const Value t36041[] = {get(here3_22215->v, NM(608), SITE(23019)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t36041, uint32_t(3)); })))); }); Jmax(t36047, num(({ const Value t36046 = get(here3_22215->v, NM(1078), SITE(23020)); !t36046.none() ? t36046 : Value(({ Value t36045 = ({ const Value t36043[] = {get(here3_22215->v, NM(542), SITE(23021)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t36043, uint32_t(3)); }); (num(t36045) * num(({ const Value t36044[] = {Value((1.6 - num(get(here3_22215->v, NM(608), SITE(23022))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t36044, uint32_t(3)); }))); })); }))); }));
const Value t36050 = listOf(({ const Value t36048 = world_22189; ({ const Value t36049[] = {s2_22210->v}; invoke(t36048, NM(658), SITE(23023), t36049, uint32_t(1)); }); })); ra_22240->v = element(t36050, 0.0); rb_22241->v = element(t36050, 1.0); rt_22242->v = element(t36050, 2.0); here__22243->v = (truthy(bored_22212->v) ? ({ const Value t36051 = world_22189; ({ const Value t36052[] = {beside8_22213, get(st6_22190, NM(174), SITE(23024))}; invoke(t36051, NM(81), SITE(23025), t36052, uint32_t(2)); }); }) : here3_22215->v);
L5_22245->v = ({ const Value t36053 = get(land3_22205->v, NM(133), SITE(23026)); ({ const Value t36054[] = {made(SHAPE(426), {get(st6_22190, NM(15), SITE(23027)), sunEl_22227->v, ({ const Value t36055 = Value(function(w2598, "", 1, {}, 2)); ({ const Value t36056[] = {Value((num(get(get(sky3_22226->v, NM(501), SITE(23028)), NM(550), SITE(23029))) - num(view10_22225->v)))}; call(t36055, undefined, t36056, uint32_t(1)); }); }), ({ const Value t36057[] = {sky3_22226->v}; call(G.halfOf2_2631, undefined, t36057, uint32_t(1)); }), Value((less(get(get(sky3_22226->v, NM(548), SITE(23034)), NM(547), SITE(23035)), Value(0.0), 1) ? ({ Value t36059 = get(get(sky3_22226->v, NM(548), SITE(23030)), NM(66), SITE(23031)); (num(t36059) * num(({ const Value t36058[] = {get(get(sky3_22226->v, NM(548), SITE(23032)), NM(547), SITE(23033)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t36058, uint32_t(3)); }))); }) : 0.0)), get(st6_22190, NM(174), SITE(23036)), get(world_22189, NM(516), SITE(23037)), Value(({ Value t36065 = get(here__22243->v, NM(551), SITE(23038)); (num(t36065) * (1.0 - (0.5 * num(({ const Value t36060[] = {({ Value t36062; t36062 = ({ const Value t36064 = get(({ const Value t36063[] = {world_22189}; call(G.heavenOf_2359, undefined, t36063, uint32_t(1)); }), NM(329), SITE(23039)); if (t36064.none()) goto L36061; get(t36064, NM(60), SITE(23040)); }); L36061: t36062; })}; call(G.openOf_2323, undefined, t36060, uint32_t(1)); }))))); })), get(here__22243->v, NM(612), SITE(23041)), get(here__22243->v, NM(542), SITE(23042)), get(here__22243->v, NM(564), SITE(23043)), get(here__22243->v, NM(729), SITE(23044)), get(here__22243->v, NM(730), SITE(23045)), get(here__22243->v, NM(795), SITE(23046)), get(here__22243->v, NM(359), SITE(23047)), ({ const Value t36066[] = {here__22243->v}; call(G.heavyOf_2419, undefined, t36066, uint32_t(1)); }), (({ Value t36069 = get(here__22243->v, NM(1376), SITE(23050)); equal(t36069, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t36067[] = {Value(({ double t36068 = (num(get(here__22243->v, NM(1376), SITE(23048))) * 0.8); (t36068 + (num(get(here__22243->v, NM(1466), SITE(23049))) * 0.6)); }))}; call(G.clamp4_264, undefined, t36067, uint32_t(1)); })), get(here__22243->v, NM(1111), SITE(23051)), ({ const Value t36070[] = {world_22189, s2_22210->v, get(st6_22190, NM(174), SITE(23052)), Value((num(get(get(sky3_22226->v, NM(501), SITE(23053)), NM(550), SITE(23054))) - num(view10_22225->v))), sunEl_22227->v, here__22243->v}; call(G.spotOf_2689, undefined, t36070, uint32_t(6)); }), white2_22239->v, f2597(TX(486), RG_22201, ra_22240, rt_22242, rb_22241), f2597(TX(1802), RG_22201, ra_22240, rt_22242, rb_22241), Value(((num(w_22192->v) / 2.0) / num(f3_22208->v))), Value(((num(yh_22220->v) - num(get(box11_22188, NM(8), SITE(23055)))) / num(f3_22208->v))), (truthy(get(get(world_22189, NM(104), SITE(23061)), NM(683), SITE(23062))) ? ({ const Value t36071 = get(world_22189, NM(104), SITE(23056)); ({ const Value t36072[] = {ra_22240->v, rb_22241->v, rt_22242->v, s2_22210->v, world_22189, get(st6_22190, NM(174), SITE(23057))}; invoke(t36071, NM(683), SITE(23058), t36072, uint32_t(6)); }); }) : get(get(world_22189, NM(104), SITE(23059)), NM(189), SITE(23060)))})}; invoke(t36053, NM(75), SITE(23063), t36054, uint32_t(1)); }); }); WX_22246->v = f2052(world_22189, here3_22215->v, L5_22245->v, time_22202->v, s2_22210->v);
SUN2_22247->v = ({ Value t36074 = get(L5_22245->v, NM(234), SITE(23064)); f856(t36074, ({ const Value t36073[] = {Value(4.5), Value(7.5), get(L5_22245->v, NM(1447), SITE(23065))}; call(G.mix3_265, undefined, t36073, uint32_t(3)); })); }); SOFT11_22248->v = f851(here__22243->v, Value((truthy(get(get(world_22189, NM(104), SITE(23066)), NM(1079), SITE(23067))) ? 1.0 : 0.0))); CASTS_22249->v = Value(array()); ROW8_22250->v = Value(object()); onGround_22251->v = Value(function(w2599, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land3_22205), 0), world_22189}, 2));
bore2_22252->v = ({ const Value t36077 = ({ const Value t36075 = world_22189; ({ const Value t36076[] = {Value((num(own9_22195->v) - 40.0)), add(own9_22195->v, Value(4.0)), TX(61)}; invoke(t36075, NM(100), SITE(23068), t36076, uint32_t(3)); }); }); ({ const Value t36078[] = {Value(function(w2600, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22195), 0)}, 2)), Value(0.0)}; invoke(t36077, NM(132), SITE(23069), t36078, uint32_t(2)); }); }); need3_22253->v = Value(({ Value t36083 = ({ const Value t36079[] = {get(here3_22215->v, NM(542), SITE(23070)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t36079, uint32_t(3)); }); Value t36084 = ({ const Value t36080[] = {get(L5_22245->v, NM(1255), SITE(23071)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t36080, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t36083), num(t36084)), num(({ const Value t36081[] = {({ const Value t36082 = get(here3_22215->v, NM(564), SITE(23072)); truthy(t36082) ? t36082 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t36081, uint32_t(3)); }))), num(bore2_22252->v)); })); double auto3_22254 = Jmax(num(({ const Value t36085[] = {get(L5_22245->v, NM(577), SITE(23073)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2614, undefined, t36085, uint32_t(5)); })), num(need3_22253->v)); lampK_22255->v = (truthy(({ const Value t36089 = get(st6_22190, NM(197), SITE(23078)); !truthy(t36089) ? t36089 : Value(({ Value t36088 = get(get(st6_22190, NM(197), SITE(23079)), NM(433), SITE(23080)); !equal(t36088, ({ 0.0; undefined; })); })); })) ? ({ const Value t36086[] = {get(get(st6_22190, NM(197), SITE(23074)), NM(433), SITE(23075))}; call(G.clamp4_264, undefined, t36086, uint32_t(1)); }) : Value((({ Value t36087 = get(st6_22190, NM(98), SITE(23077)); equal(t36087, ({ 0.0; undefined; })); }) ? auto3_22254 : num(get(st6_22190, NM(98), SITE(23076)))))); highK_22256->v = ({ const Value t36090[] = {({ const Value t36094 = ({ Value t36092; t36092 = ({ const Value t36093 = get(st6_22190, NM(197), SITE(23081)); if (t36093.none()) goto L36091; get(t36093, NM(227), SITE(23082)); }); L36091: t36092; }); truthy(t36094) ? t36094 : Value(0.0); })}; call(G.clamp4_264, undefined, t36090, uint32_t(1)); }); stopK_22257->v = ({ const Value t36095[] = {({ const Value t36099 = ({ Value t36097; t36097 = ({ const Value t36098 = get(st6_22190, NM(197), SITE(23083)); if (t36098.none()) goto L36096; get(t36098, NM(392), SITE(23084)); }); L36096: t36097; }); truthy(t36099) ? t36099 : Value(0.0); })}; call(G.clamp4_264, undefined, t36095, uint32_t(1)); }); lamps4_22258->v = Value((less(lampK_22255->v, Value(0.02), 1) || less(highK_22256->v, Value(0.02), 1))); Value dim__22259 = ({ const Value t36102 = ({ const Value t36100 = world_22189; ({ const Value t36101[] = {Value((num(own9_22195->v) - 40.0)), add(own9_22195->v, Value(4.0)), TX(61)}; invoke(t36100, NM(100), SITE(23085), t36101, uint32_t(3)); }); }); ({ const Value t36103[] = {Value(function(w2601, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22195), 0)}, 2)), Value(0.0)}; invoke(t36102, NM(132), SITE(23086), t36103, uint32_t(2)); }); }); Value ground__22260 = ({ const Value t36104 = L5_22245->v; ({ const Value t36105[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t36104, NM(193), SITE(23087), t36105, uint32_t(1)); }); }); double beam__22261 = ({ Value t36109 = get(L5_22245->v, NM(489), SITE(23088)); Jmax(num(t36109), (0.72 * (1.0 - num(({ const Value t36106[] = {Value((num(({ Value t36108 = ({ Value t36107 = element(ground__22260, 0.0); add(t36107, element(ground__22260, 1.0)); }); add(t36108, element(ground__22260, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t36106, uint32_t(3)); }))))); }); glare2_22262->v = ({ const Value t36110[] = {Value(beam__22261), Value(Jmax(beam__22261, 0.4)), Value((num(bore2_22252->v) * num(dim__22259)))}; call(G.mix3_265, undefined, t36110, uint32_t(3)); }); hour_22263->v = Value(Jmod((Jmod(num(get(st6_22190, NM(174), SITE(23089))), 24.0) + 24.0), 24.0)); thick_22264->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22215->v, NM(730), SITE(23090))))) * 55.0)))); win3_22267->v = get(L5_22245->v, NM(154), SITE(23091));
(void)({ const Value t36111 = hour_22263->v; set(L5_22245->v, NM(633), t36111, SITE(23092)); t36111; });
(void)({ const Value t36116 = ({ const Value t36112[] = {get(get(world_22189, NM(104), SITE(23093)), NM(80), SITE(23094)), doy_22234->v, sunEl_22227->v, here3_22215->v, ({ const Value t36113[] = {({ const Value t36114 = get(element(RG_22201->v, ra_22240->v), NM(677), SITE(23095)); truthy(t36114) ? t36114 : Value(0.0); }), ({ const Value t36115 = get(element(RG_22201->v, rb_22241->v), NM(677), SITE(23096)); truthy(t36115) ? t36115 : Value(0.0); }), rt_22242->v}; call(G.mix3_265, undefined, t36113, uint32_t(3)); })}; call(G.lushOf_1598, undefined, t36112, uint32_t(5)); }); set(L5_22245->v, NM(1467), t36116, SITE(23097)); t36116; });

Value rill_22269 = ({ const Value t36121 = ({ Value t36118; t36118 = ({ const Value t36120 = ({ const Value t36119 = get(element(RG_22201->v, ra_22240->v), NM(676), SITE(23098)); truthy(t36119) ? t36119 : get(element(RG_22201->v, rb_22241->v), NM(676), SITE(23099)); }); if (t36120.none()) goto L36117; get(t36120, NM(677), SITE(23100)); }); L36117: t36118; }); truthy(t36121) ? t36121 : Value(0.0); }); now5_22270->v = Value(function(w2605, "now5", 1, {Value(reinterpret_cast<uint64_t>(doy_22234), 0)}, 2)); LEAFS2_22273->v = (truthy(get(get(world_22189, NM(104), SITE(23105)), NM(1468), SITE(23106))) ? ({ const Value t36122 = get(world_22189, NM(104), SITE(23101)); ({ const Value t36123[] = {get(land3_22205->v, NM(1082), SITE(23102)), doy_22234->v}; invoke(t36122, NM(1468), SITE(23103), t36123, uint32_t(2)); }); }) : get(land3_22205->v, NM(1082), SITE(23104))); GOLDS_22274->v = get(land3_22205->v, NM(1116), SITE(23107)); Value MATS_22275 = get(land3_22205->v, NM(484), SITE(23108)); Value SNOW2_22276 = ({ const Value t36124 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t36125[] = {Value(function(w2608, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2))}; invoke(t36124, NM(16), SITE(23109), t36125, uint32_t(1)); }); }); snowy7_22277->v = (less(white2_22239->v, Value(0.01), 1) ? ({ const Value t36126[] = {({ const Value t36127[] = {get(L5_22245->v, NM(104), SITE(23110)), SNOW2_22276, Value(({ double t36128 = (0.22 + (0.16 * num(get(L5_22245->v, NM(548), SITE(23111))))); (t36128 + (0.62 * num(get(L5_22245->v, NM(502), SITE(23112))))); }))}; call(G.mixc3_2579, undefined, t36127, uint32_t(3)); }), ({ const Value t36129[] = {get(L5_22245->v, NM(13), SITE(23113)), get(L5_22245->v, NM(506), SITE(23114)), Value(0.6)}; call(G.mixc3_2579, undefined, t36129, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22245->v, NM(502), SITE(23115))))))}; call(G.mixc3_2579, undefined, t36126, uint32_t(3)); }) : null); frost_22278->v = Value(function(w2609, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22277), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0)}, 2)); dry6_22279->v = Value(function(w2610, "dry6", 1, {world_22189, Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2));
Value hill2_22280 = (truthy(({ const Value t36135 = get(element(RG_22201->v, ra_22240->v), NM(1469), SITE(23121)); truthy(t36135) ? t36135 : get(element(RG_22201->v, rb_22241->v), NM(1469), SITE(23122)); })) ? f2609(f2604(({ const Value t36130 = L5_22245->v; ({ const Value t36131[] = {({ const Value t36132[] = {f2605(({ const Value t36133 = get(element(RG_22201->v, ra_22240->v), NM(1469), SITE(23116)); truthy(t36133) ? t36133 : get(element(RG_22201->v, ra_22240->v), NM(611), SITE(23117)); }), doy_22234), f2605(({ const Value t36134 = get(element(RG_22201->v, rb_22241->v), NM(1469), SITE(23118)); truthy(t36134) ? t36134 : get(element(RG_22201->v, rb_22241->v), NM(611), SITE(23119)); }), doy_22234), rt_22242->v}; call(G.mixc3_2579, undefined, t36132, uint32_t(3)); })}; invoke(t36130, NM(193), SITE(23120), t36131, uint32_t(1)); }); }), L5_22245), Value(0.7), snowy7_22277, white2_22239) : null); ground9_22281->v = f2609(f2604(({ const Value t36136 = L5_22245->v; ({ const Value t36137[] = {f2610(f2606(TX(1083), now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234), world_22189, bare6_22236, doy_22234, here3_22215)}; invoke(t36136, NM(193), SITE(23123), t36137, uint32_t(1)); }); }), L5_22245), Value(1.08), snowy7_22277, white2_22239); rock3_22282->v = f2609(({ const Value t36138 = L5_22245->v; ({ const Value t36139[] = {f2606(TX(1969), now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234)}; invoke(t36138, NM(193), SITE(23124), t36139, uint32_t(1)); }); }), Value(0.35), snowy7_22277, white2_22239); pale2_22283->v = ({ const Value t36140[] = {get(L5_22245->v, NM(49), SITE(23125)), G.WHITE10_2655, Value((0.12 * num(get(L5_22245->v, NM(502), SITE(23126)))))}; call(G.mixc3_2579, undefined, t36140, uint32_t(3)); }); line10_22284->v = ({ const Value t36141[] = {({ const Value t36142[] = {ground9_22281->v, ({ const Value t36143 = L5_22245->v; ({ const Value t36144[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t36143, NM(193), SITE(23127), t36144, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2579, undefined, t36142, uint32_t(3)); }), G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t36141, uint32_t(3)); }); Value line__22285 = (truthy(get(get(world_22189, NM(104), SITE(23128)), NM(1079), SITE(23129))) ? ({ const Value t36145[] = {line10_22284->v, pale2_22283->v, Value(0.42)}; call(G.mixc3_2579, undefined, t36145, uint32_t(3)); }) : line10_22284->v);
airy2_22286->v = Value(function(w2611, "airy2", 1, {st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); tone3_22288->v = Value(function(w2613, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); smear_22289->v = Value((num(v_22197->v) * 0.03));
SP_22290->v = Value(G.STEP8_2649);
dew_22291->v = Value((truthy(get(here3_22215->v, NM(695), SITE(23131))) ? 0.0 : ({ double t36149 = (1.0 - num(f2597(TX(1970), RG_22201, ra_22240, rt_22242, rb_22241))); (t36149 * num(({ const Value t36146[] = {({ Value t36148 = f2267(made(SHAPE(427), {L5_22245->v, here3_22215->v, world_22189, st6_22190, RG_22201->v})); add(t36148, Value((0.8 * num(({ const Value t36147 = get(here3_22215->v, NM(1285), SITE(23130)); truthy(t36147) ? t36147 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t36146, uint32_t(1)); }))); })));
(void)({ const Value t36150 = land3_22205->v; ({ const Value t36151[] = {s2_22210->v}; invoke(t36150, NM(1470), SITE(23132), t36151, uint32_t(1)); }); });
if (!truthy(get(st6_22190, NM(1463), SITE(23133)))) {
(void)({ const Value t36152 = land3_22205->v; ({ const Value t36153[] = {f3_22208->v}; invoke(t36152, NM(188), SITE(23134), t36153, uint32_t(1)); }); });
}
(void)({ const Value t36154 = c2_22187->v; invoke(t36154, NM(35), SITE(23135), nullptr, uint32_t(0)); });
(void)({ const Value t36155 = c2_22187->v; invoke(t36155, NM(119), SITE(23136), nullptr, uint32_t(0)); });
(void)({ const Value t36156 = c2_22187->v; ({ const Value t36157[] = {get(box11_22188, NM(7), SITE(23137)), get(box11_22188, NM(8), SITE(23138)), w_22192->v, Value((num(bot_22221->v) - num(get(box11_22188, NM(8), SITE(23139)))))}; invoke(t36156, NM(120), SITE(23140), t36157, uint32_t(4)); }); });
(void)({ const Value t36158 = c2_22187->v; invoke(t36158, NM(121), SITE(23141), nullptr, uint32_t(0)); });
(void)({ const Value t36159 = TX(225); set(c2_22187->v, NM(303), t36159, SITE(23142)); t36159; });
(void)({ const Value t36160 = TX(241); set(c2_22187->v, NM(325), t36160, SITE(23143)); t36160; });
big4_22292->v = Value(function(w2614, "big4", 3, {st6_22190, Value(reinterpret_cast<uint64_t>(f3_22208), 0)}, 2));
note2_22293->v = null; Value CLOD2_22294 = null; kit__22295->v = null;

Value STILL2_22297 = (((!truthy(get(st6_22190, NM(1463), SITE(23146))) && (!truthy(get(st6_22190, NM(382), SITE(23147))) || equal(get(st6_22190, NM(382), SITE(23148)), TX(1971)))) && !truthy(get(st6_22190, NM(1398), SITE(23149)))) ? ({ const Value t36162 = land3_22205->v; Value t36161 = get(t36162, NM(1471), SITE(23144)); if (!truthy(t36161)) { t36161 = construct(G.Stills_2637, nullptr, uint32_t(0)); set(t36162, NM(1471), t36161, SITE(23145)); } t36161; }) : null);
if (truthy(STILL2_22297)) {
{
Value q2_24855 = ({ const Value t36163 = c2_22187->v; invoke(t36163, NM(471), SITE(23150), nullptr, uint32_t(0)); }); Value p_24856 = ({ const Value t36164 = L5_22245->v; ({ const Value t36165[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t36164, NM(193), SITE(23151), t36165, uint32_t(1)); }); });
(void)({ const Value t36166 = STILL2_22297; ({ const Value t36167[] = {(less(({ Value t36174; t36174 = ({ const Value t36175 = q2_24855; if (t36175.none()) goto L36173; get(t36175, NM(60), SITE(23155)); }); L36173: t36174; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t36168 = get(global(NM(421), SITE(23152)), NM(422), SITE(23153)); truthy(t36168) ? t36168 : Value(1.0); })))) : ({ const Value t36172 = ({ Value t36170; t36170 = ({ const Value t36171 = q2_24855; if (t36171.none()) goto L36169; get(t36171, NM(60), SITE(23154)); }); L36169: t36170; }); truthy(t36172) ? t36172 : Value(1.0); })), ({ Arr* t36176 = array(12); spread(t36176, p_24856); spread(t36176, get(L5_22245->v, NM(104), SITE(23156))); spread(t36176, get(L5_22245->v, NM(506), SITE(23157))); spread(t36176, get(L5_22245->v, NM(57), SITE(23158))); t36176->push(Value((num(get(L5_22245->v, NM(65), SITE(23159))) * 200.0))); t36176->push(Value((num(get(L5_22245->v, NM(1447), SITE(23160))) * 120.0))); t36176->push(Value((num(({ const Value t36177 = get(L5_22245->v, NM(271), SITE(23161)); truthy(t36177) ? t36177 : Value(0.0); })) * 50.0))); t36176->push(Value((num(white2_22239->v) * 200.0))); t36176->push(Value((num(hour_22263->v) * 100.0))); t36176->push(Value((num(get(L5_22245->v, NM(489), SITE(23162))) * 60.0))); t36176->push(Value((num(({ const Value t36178 = get(L5_22245->v, NM(1472), SITE(23163)); truthy(t36178) ? t36178 : Value(0.0); })) * 100.0))); t36176->push(Value((({ double t36179 = (num(sunX_22229->v) - num(carX_22218->v)); (t36179 * num(get(L5_22245->v, NM(1447), SITE(23164)))); }) * 0.1))); Value{t36176}; })}; invoke(t36166, NM(1293), SITE(23165), t36167, uint32_t(2)); }); });
}
}
Value still_2_22298 = Value(function(w2616, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2));
keep4_22299->v = Value(function(w2626, "keep4", 7, {STILL2_22297, Value(reinterpret_cast<uint64_t>(c2_22187), 0), still_2_22298, box11_22188, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2));
Value seaAt_22301 = Value(function(w2631, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land3_22205), 0), world_22189, Value(reinterpret_cast<uint64_t>(RG_22201), 0)}, 2));
Box* coasts_22302 = box(get(land3_22205->v, NM(1473), SITE(23166)));
if ((!truthy(coasts_22302->v) || (std::fabs((num(get(coasts_22302->v, NM(103), SITE(23167))) - num(s2_22210->v))) > 6000.0))) {
{
double S03_24903 = (std::floor((num(s2_22210->v) / 150.0)) * 150.0); Value l_24904 = Value(array()); Value gaps_24905 = Value(array()); bool first4_24906 = f2630(Value((S03_24903 - 42000.0)), world_22189, RG_22201);
bool was_24907 = first4_24906;
{ double q2_24908 = (S03_24903 - 41850.0);
for (; (q2_24908 <= (S03_24903 + 42000.0)); (void)(q2_24908 = (q2_24908 + 150.0))) {
{
bool on14_24909 = f2630(Value(q2_24908), world_22189, RG_22201);
if (!(on14_24909 == was_24907)) {
{
double a2_24910 = (q2_24908 - 150.0); double b_24911 = q2_24908;
{ double i_24912 = 0.0;
for (; (i_24912 < 8.0); (i_24912 = (i_24912 + 1.0))) {
{
double m3_24913 = (({ double t36182 = a2_24910; (t36182 + b_24911); }) / 2.0);
if (({ bool t36183 = f2630(Value(m3_24913), world_22189, RG_22201); (t36183 == was_24907); })) { (void)(a2_24910 = m3_24913);
 } else { (void)(b_24911 = m3_24913);
 }
}
} }
if (truthy(({ const Value t36186 = ({ const bool t36184 = on14_24909; !t36184 ? Value(t36184) : lengthOf(l_24904, SITE(23168)); }); !truthy(t36186) ? t36186 : Value((({ double t36185 = b_24911; (t36185 - num(element(l_24904, (num(lengthOf(l_24904, SITE(23169))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36187 = gaps_24905; ({ const Value t36188[] = {listed({Value((num(({ const Value t36189 = l_24904; invoke(t36189, NM(79), SITE(23170), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24911 + 2.0))})}; invoke(t36187, NM(2), SITE(23171), t36188, uint32_t(1)); }); });
} else {
(void)({ const Value t36190 = l_24904; ({ const Value t36191[] = {Value(b_24911)}; invoke(t36190, NM(2), SITE(23172), t36191, uint32_t(1)); }); });
}
(void)(was_24907 = on14_24909);
}
}
}
} }
(void)(coasts_22302->v = ({ const Value t36192 = made(SHAPE(428), {s2_22210->v, l_24904, gaps_24905}); set(land3_22205->v, NM(1473), t36192, SITE(23173)); t36192; }));
}
}

water5_22304->v = Value(false);
inTunnel_22305->v = ({ const bool t36193 = !equal(get(st6_22190, NM(382), SITE(23174)), TX(1721)); !t36193 ? Value(t36193) : deep4_22214; });
bool rowsOnly_22306 = equal(get(st6_22190, NM(382), SITE(23175)), TX(1972));
if (((!truthy(inTunnel_22305->v) && !truthy(get(st6_22190, NM(1463), SITE(23176)))) && !rowsOnly_22306)) {
{
Value g_24917 = undefined;
(void)({ Value t36196 = c2_22187->v; ({ const Value t36195 = ({ const Value t36194[] = {get(L5_22245->v, NM(506), SITE(23177))}; call(G.css2_2578, undefined, t36194, uint32_t(1)); }); set(t36196, NM(27), t36195, SITE(23178)); t36195; }); });
(void)({ const Value t36197 = c2_22187->v; ({ const Value t36198[] = {get(box11_22188, NM(7), SITE(23179)), Value((num(yh_22220->v) - 1.0)), w_22192->v, Value(((num(bot_22221->v) - num(yh_22220->v)) + 1.0))}; invoke(t36197, NM(46), SITE(23180), t36198, uint32_t(4)); }); });
(void)({ Value t36199 = c2_22187->v; Value t36200 = get(box11_22188, NM(7), SITE(23181)); Value t36201 = get(box11_22188, NM(8), SITE(23182)); double t36202 = (num(yh_22220->v) - num(get(box11_22188, NM(8), SITE(23183)))); f2266(t36199, L5_22245->v, t36200, t36201, w_22192->v, t36202, Value(equal(get(st6_22190, NM(382), SITE(23184)), TX(1721)))); });
Value cx_24918 = ({ Value t36203 = get(box11_22188, NM(7), SITE(23185)); add(t36203, Value((num(w_22192->v) * 0.5))); }); Value turn9_24919 = Value(function(w2633, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22225), 0), st6_22190, Value(reinterpret_cast<uint64_t>(w_22192), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), cx_24918, Value(reinterpret_cast<uint64_t>(yh_22220), 0)}, 2));
Value space2_24920 = ({ const Value t36204 = get(L5_22245->v, NM(1472), SITE(23186)); truthy(t36204) ? t36204 : Value(0.0); }); Value faint_24921 = ({ const Value t36205[] = {({ const Value t36206[] = {L5_22245->v}; call(G.limitMag_2621, undefined, t36206, uint32_t(1)); }), Value(7.0), space2_24920}; call(G.mix3_265, undefined, t36205, uint32_t(3)); }); double clear2_24922 = ({ double t36214 = (num(space2_24920) * num(({ const Value t36207[] = {Value(1.5), Value(0.42), get(L5_22245->v, NM(502), SITE(23187))}; call(G.mix3_265, undefined, t36207, uint32_t(3)); }))); Jmax(t36214, ({ double t36213 = ({ double t36211 = ({ double t36210 = ({ Value t36209 = get(L5_22245->v, NM(549), SITE(23188)); (num(t36209) * (1.0 - num(({ const Value t36208[] = {get(here3_22215->v, NM(551), SITE(23189)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36208, uint32_t(3)); })))); }); (t36210 * (1.0 - (0.6 * num(get(here3_22215->v, NM(612), SITE(23190)))))); }); (t36211 * (1.0 - (0.45 * num(get(L5_22245->v, NM(548), SITE(23191)))))); }); (t36213 * (1.0 - num(({ const Value t36212[] = {get(L5_22245->v, NM(1255), SITE(23192)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36212, uint32_t(3)); })))); })); });
if ((clear2_24922 > 0.01)) {
{
Value q2_24928 = ({ const Value t36216 = G.drawRoad_7659; Value t36215 = get(t36216, NM(544), SITE(23193)); if (!truthy(t36215)) { t36215 = made(SHAPE(429), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36216, NM(544), t36215, SITE(23194)); } t36215; }); Value at19_24929 = listed({get(sky3_22226->v, NM(748), SITE(23195)), view10_22225->v, w_22192->v, ({ Value t36217 = get(box11_22188, NM(7), SITE(23196)); add(t36217, Value((num(yh_22220->v) * 10000.0))); })});
if (truthy(({ const Value t36218 = at19_24929; ({ const Value t36219[] = {Value(function(w2634, "", 2, {q2_24928}, 2))}; invoke(t36218, NM(73), SITE(23197), t36219, uint32_t(1)); }); }))) {
{
(void)({ const Value t36220 = at19_24929; set(q2_24928, NM(81), t36220, SITE(23198)); t36220; });
(void)({ const double t36221 = 0.0; set(get(q2_24928, NM(117), SITE(23199)), NM(82), Value(t36221), SITE(23200)); t36221; });
for (Walk t36222(G.STARS_2664); t36222.next();) { const Value t36223 = listOf(t36222.now()); Value ra2_24932 = element(t36223, 0.0); Value de_24933 = element(t36223, 1.0); Value mag_24934 = element(t36223, 2.0);
{
Value a2_24935 = ({ const Value t36224[] = {Value(({ Value t36226 = get(sky3_22226->v, NM(748), SITE(23201)); (num(t36226) - ({ double t36225 = (num(ra2_24932) * 15.0); (t36225 * G.RAD8_2642); })); })), Value((num(de_24933) * G.RAD8_2642)), get(world_22189, NM(651), SITE(23202))}; call(G.altaz_1421, undefined, t36224, uint32_t(3)); });
if (less(get(a2_24935, NM(547), SITE(23203)), Value(0.02), 0)) {
continue;
}
Value p_24936 = ({ Value t36227 = get(a2_24935, NM(550), SITE(23204)); f2633(t36227, get(a2_24935, NM(547), SITE(23205)), view10_22225, st6_22190, w_22192, f3_22208, cx_24918, yh_22220); });
if (truthy(({ const Value t36232 = ({ const Value t36230 = ({ const Value t36229 = p_24936; !truthy(t36229) ? t36229 : Value(({ Value t36228 = element(p_24936, 0.0); less(t36228, get(box11_22188, NM(7), SITE(23206)), 1); })); }); !truthy(t36230) ? t36230 : Value(less(element(p_24936, 0.0), right3_22222->v, 0)); }); !truthy(t36232) ? t36232 : Value(({ Value t36231 = element(p_24936, 1.0); less(t36231, get(box11_22188, NM(8), SITE(23207)), 1); })); }))) {
(void)({ const Value t36233 = get(q2_24928, NM(117), SITE(23208)); ({ const Value t36234[] = {listed({element(p_24936, 0.0), element(p_24936, 1.0), Value(({ Value t36237 = ({ const Value t36235[] = {Value((1.06 - (num(mag_24934) * 0.155)))}; call(G.clamp4_264, undefined, t36235, uint32_t(1)); }); (num(t36237) * num(({ const Value t36236[] = {get(a2_24935, NM(547), SITE(23209)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36236, uint32_t(3)); }))); })), Value((less(mag_24934, Value(1.0), 0) ? 1.9 : (less(mag_24934, Value(2.3), 0) ? 1.5 : (less(mag_24934, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24934})}; invoke(t36233, NM(2), SITE(23210), t36234, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36238 = TX(1973); set(c2_22187->v, NM(27), t36238, SITE(23211)); t36238; });
for (Walk t36239(get(q2_24928, NM(117), SITE(23212))); t36239.next();) { const Value t36240 = listOf(t36239.now()); Value X_24937 = element(t36240, 0.0); Value Y2_24938 = element(t36240, 1.0); Value b_24939 = element(t36240, 2.0); Value r4_24940 = element(t36240, 3.0); Value mag_24941 = element(t36240, 4.0);
{
double a2_24942 = ({ double t36242 = (num(b_24939) * clear2_24922); (t36242 * num(({ const Value t36241[] = {Value(((num(faint_24921) - num(mag_24941)) / 1.6))}; call(G.clamp4_264, undefined, t36241, uint32_t(1)); }))); });
if ((a2_24942 < 0.02)) {
continue;
}
(void)({ const double t36243 = a2_24942; set(c2_22187->v, NM(30), Value(t36243), SITE(23213)); t36243; });
Value e_24943 = (truthy(space2_24920) ? Value((num(r4_24940) * 1.25)) : r4_24940);
(void)({ const Value t36244 = c2_22187->v; ({ const Value t36245[] = {Value((num(X_24937) - (num(e_24943) / 2.0))), Value((num(Y2_24938) - (num(e_24943) / 2.0))), e_24943, e_24943}; invoke(t36244, NM(46), SITE(23214), t36245, uint32_t(4)); }); });
}
}
(void)({ const double t36246 = 1.0; set(c2_22187->v, NM(30), Value(t36246), SITE(23215)); t36246; });
}
}

if (truthy(({ const bool t36247 = !truthy(get(get(world_22189, NM(104), SITE(23216)), NM(1079), SITE(23217))); !t36247 ? Value(t36247) : get(sky3_22226->v, NM(747), SITE(23218)); }))) {
for (Walk t36248(get(sky3_22226->v, NM(747), SITE(23219))); t36248.next();) { Value o_24963 = t36248.now();
{
if (less(get(o_24963, NM(547), SITE(23220)), Value(0.015), 0)) {
continue;
}
double a2_24964 = ({ double t36260 = ({ double t36258 = ({ double t36257 = ({ double t36255 = ({ double t36253 = (1.0 - (0.75 * num(({ const Value t36249[] = {sunEl_22227->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36249, uint32_t(3)); })))); (t36253 * num(({ const Value t36250[] = {Value((({ Value t36252 = ({ const Value t36251[] = {L5_22245->v}; call(G.limitMag_2621, undefined, t36251, uint32_t(1)); }); (num(t36252) - num(get(o_24963, NM(750), SITE(23221)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36250, uint32_t(1)); }))); }); (t36255 * (1.0 - num(({ const Value t36254[] = {get(here3_22215->v, NM(551), SITE(23222)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36254, uint32_t(3)); })))); }); (t36257 * (1.0 - num(({ const Value t36256[] = {get(L5_22245->v, NM(1255), SITE(23223)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36256, uint32_t(3)); })))); }); (t36258 * (1.0 - (0.5 * num(get(here3_22215->v, NM(612), SITE(23224)))))); }); (t36260 * num(({ const Value t36259[] = {get(o_24963, NM(547), SITE(23225)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36259, uint32_t(3)); }))); });
if ((a2_24964 < 0.03)) {
continue;
}
Value p_24965 = ({ Value t36261 = get(o_24963, NM(550), SITE(23226)); f2633(t36261, get(o_24963, NM(547), SITE(23227)), view10_22225, st6_22190, w_22192, f3_22208, cx_24918, yh_22220); });
if ((((!truthy(p_24965) || ({ Value t36262 = element(p_24965, 0.0); less(t36262, get(box11_22188, NM(7), SITE(23228)), 0); })) || less(element(p_24965, 0.0), right3_22222->v, 1)) || ({ Value t36263 = element(p_24965, 1.0); less(t36263, get(box11_22188, NM(8), SITE(23229)), 0); }))) {
continue;
}
Value r4_24966 = ({ const Value t36264[] = {Value((1.5 - (0.22 * num(get(o_24963, NM(750), SITE(23230)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36264, uint32_t(3)); });
if (less(get(o_24963, NM(750), SITE(23231)), Value((-1.5)), 0)) {
{
Value g2_24967 = ({ const Value t36265 = c2_22187->v; ({ const Value t36266[] = {element(p_24965, 0.0), element(p_24965, 1.0), Value(0.0), element(p_24965, 0.0), element(p_24965, 1.0), Value((num(r4_24966) * 5.0))}; invoke(t36265, NM(44), SITE(23232), t36266, uint32_t(6)); }); });
(void)({ const Value t36267 = g2_24967; ({ const Value t36268[] = {Value(0.0), ({ const Value t36269[] = {get(o_24963, NM(178), SITE(23233)), Value((0.34 * a2_24964))}; call(G.css2_2578, undefined, t36269, uint32_t(2)); })}; invoke(t36267, NM(45), SITE(23234), t36268, uint32_t(2)); }); });
(void)({ const Value t36270 = g2_24967; ({ const Value t36271[] = {Value(0.35), ({ const Value t36272[] = {get(o_24963, NM(178), SITE(23235)), Value((0.08 * a2_24964))}; call(G.css2_2578, undefined, t36272, uint32_t(2)); })}; invoke(t36270, NM(45), SITE(23236), t36271, uint32_t(2)); }); });
(void)({ const Value t36273 = g2_24967; ({ const Value t36274[] = {Value(1.0), ({ const Value t36275[] = {get(o_24963, NM(178), SITE(23237)), Value(0.0)}; call(G.css2_2578, undefined, t36275, uint32_t(2)); })}; invoke(t36273, NM(45), SITE(23238), t36274, uint32_t(2)); }); });
(void)({ const Value t36276 = g2_24967; set(c2_22187->v, NM(27), t36276, SITE(23239)); t36276; });
(void)({ const Value t36277 = c2_22187->v; ({ const Value t36278[] = {Value(({ Value t36279 = element(p_24965, 0.0); (num(t36279) - (num(r4_24966) * 5.0)); })), Value(({ Value t36280 = element(p_24965, 1.0); (num(t36280) - (num(r4_24966) * 5.0)); })), Value((num(r4_24966) * 10.0)), Value((num(r4_24966) * 10.0))}; invoke(t36277, NM(46), SITE(23240), t36278, uint32_t(4)); }); });
}
}
(void)({ Value t36283 = c2_22187->v; ({ const Value t36282 = ({ const Value t36281[] = {get(o_24963, NM(178), SITE(23241)), Value(a2_24964)}; call(G.css2_2578, undefined, t36281, uint32_t(2)); }); set(t36283, NM(27), t36282, SITE(23242)); t36282; }); });
(void)({ const Value t36284 = c2_22187->v; invoke(t36284, NM(119), SITE(23243), nullptr, uint32_t(0)); });
(void)({ const Value t36285 = c2_22187->v; ({ const Value t36286[] = {element(p_24965, 0.0), element(p_24965, 1.0), Value((num(r4_24966) * 0.62)), Value(0.0), Value(G.TAU35_2641)}; invoke(t36285, NM(275), SITE(23244), t36286, uint32_t(5)); }); });
(void)({ const Value t36287 = c2_22187->v; invoke(t36287, NM(204), SITE(23245), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22227->v, Value((-3.4)), 1)) {
(void)({ Value t36291 = get(sky3_22226->v, NM(501), SITE(23246)); f2635(t36291, ({ Value t36290 = ({ const Value t36288[] = {Value(5.5), Value(8.5), get(L5_22245->v, NM(879), SITE(23247))}; call(G.mix3_265, undefined, t36288, uint32_t(3)); }); (num(t36290) * num(({ const Value t36289[] = {Value(1.0), Value((num(k_22207->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36289, uint32_t(3)); }))); }), undefined, turn9_24919, box11_22188, k_22207, here3_22215, L5_22245, world_22189, sunEl_22227, c2_22187, view10_22225, st6_22190, w_22192, f3_22208, cx_24918, yh_22220, RG_22201, ra_22240, rt_22242, rb_22241); });
}
if (!truthy(get(get(world_22189, NM(104), SITE(23248)), NM(1079), SITE(23249)))) {
(void)f2635(get(sky3_22226->v, NM(548), SITE(23250)), 5.2, Value(true), turn9_24919, box11_22188, k_22207, here3_22215, L5_22245, world_22189, sunEl_22227, c2_22187, view10_22225, st6_22190, w_22192, f3_22208, cx_24918, yh_22220, RG_22201, ra_22240, rt_22242, rb_22241);
}
(void)f2282(world_22189, view10_22225, c2_22187, L5_22245, box11_22188, right3_22222, w_22192, yh_22220, f3_22208, dz_22200, s2_22210, st6_22190, time_22202, here__22243, sky3_22226, sunX_22229, sunEl_22227, carX_22218, here3_22215, k_22207, PX_22223, PY_22224, H0_22217);
(void)({ Value t36293 = made(SHAPE(430), {c2_22187->v, G.css2_2578, G.mixc3_2579, L5_22245->v, box11_22188, right3_22222->v, yh_22220->v, f3_22208->v, here3_22215->v, world_22189, st6_22190, time_22202->v, s2_22210->v, sky3_22226->v, view10_22225->v}); f1992(t36293, ({ const Value t36292[] = {world_22189}; call(G.heavenOf_2359, undefined, t36292, uint32_t(1)); })); });
(void)({ Value t36295; t36295 = ({ const Value t36296 = WX_22246->v; if (t36296.none()) goto L36294; ({ const Value t36297[] = {made(SHAPE(431), {c2_22187->v, box11_22188, right3_22222->v, f3_22208->v, s2_22210->v, st6_22190, G.css2_2578, G.mixc3_2579, L5_22245->v, yh_22220->v, here3_22215->v, PX_22223->v, line10_22284->v, G.WHITE10_2655})}; invoke(t36296, NM(544), SITE(23251), t36297, uint32_t(1)); }); }); L36294: t36295; });
(void)f2290(turn9_24919, clear2_24922, time_22202, world_22189, view10_22225, here3_22215, box11_22188, w_22192, f3_22208, st6_22190, yh_22220, L5_22245, c2_22187, h4_22193);
(void)({ Value t36299; t36299 = ({ const Value t36300 = get(world_22189, NM(104), SITE(23252)); const Value t36301 = get(t36300, NM(1474), SITE(23253)); if (t36301.none()) goto L36298; ({ const Value t36302[] = {made(SHAPE(432), {c2_22187->v, G.css2_2578, G.mixc3_2579, L5_22245->v, box11_22188, right3_22222->v, yh_22220->v, turn9_24919, sky3_22226->v, Value(clear2_24922), time_22202->v, here3_22215->v, world_22189, s2_22210->v, f3_22208->v, PX_22223->v, PY_22224->v, st6_22190})}; call(t36301, t36300, t36302, uint32_t(1)); }); }); L36298: t36299; });
(void)(water5_22304->v = Value(f2294(w_22192, f3_22208, seaAt_22301, s2_22210, world_22189, L5_22245, here3_22215, c2_22187, yh_22220, bot_22221, box11_22188, sunEl_22227, right3_22222, k_22207, pale2_22283, view10_22225, st6_22190, sky3_22226, PX_22223, PY_22224, dz_22200, time_22202, WX_22246, H0_22217, carX_22218)));
(void)f2292(turn9_24919, sky3_22226, here3_22215, L5_22245, sunEl_22227, world_22189, s2_22210, st6_22190, f3_22208, c2_22187);
Value bolt2_24924 = f2279(world_22189, land3_22205->v, time_22202->v, here3_22215->v);
if (truthy(bolt2_24924)) {
{
double lum2_24968 = ({ Value t36303 = get(bolt2_24924, NM(152), SITE(23254)); (num(t36303) * (1.0 - (num(get(bolt2_24924, NM(1458), SITE(23255))) / 11000.0))); });
(void)({ Value t36306 = c2_22187->v; ({ const Value t36305 = ({ const Value t36304[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24968))}; call(G.css2_2578, undefined, t36304, uint32_t(2)); }); set(t36306, NM(27), t36305, SITE(23256)); t36305; }); });
(void)({ const Value t36307 = c2_22187->v; ({ const Value t36308[] = {get(box11_22188, NM(7), SITE(23257)), get(box11_22188, NM(8), SITE(23258)), w_22192->v, h4_22193}; invoke(t36307, NM(46), SITE(23259), t36308, uint32_t(4)); }); });
if (less(get(bolt2_24924, NM(1458), SITE(23260)), Value(5200.0), 0)) {
{
Value X_24969 = ({ Value t36309 = get(box11_22188, NM(7), SITE(23261)); add(t36309, Value(((0.08 + (0.84 * num(get(bolt2_24924, NM(81), SITE(23262))))) * num(w_22192->v)))); }); Value Y2_24970 = get(box11_22188, NM(8), SITE(23263));
double foot8_24971 = (num(yh_22220->v) - 3.0);
(void)({ const Value t36310 = c2_22187->v; invoke(t36310, NM(119), SITE(23264), nullptr, uint32_t(0)); });
(void)({ const Value t36311 = c2_22187->v; ({ const Value t36312[] = {X_24969, Y2_24970}; invoke(t36311, NM(326), SITE(23265), t36312, uint32_t(2)); }); });
{ double i_24972 = 1.0;
for (; less(Y2_24970, Value(foot8_24971), 0); (i_24972 = (i_24972 + 1.0))) {
{
(void)(X_24969 = ({ Value t36315 = X_24969; add(t36315, Value(((num(({ const Value t36314[] = {get(world_22189, NM(516), SITE(23266)), Value(1310.0), get(bolt2_24924, NM(126), SITE(23267)), Value(i_24972)}; call(G.hash_268, undefined, t36314, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24970 = ({ Value t36317 = Y2_24970; add(t36317, Value((5.0 + (7.0 * num(({ const Value t36316[] = {get(world_22189, NM(516), SITE(23268)), Value(1311.0), get(bolt2_24924, NM(126), SITE(23269)), Value(i_24972)}; call(G.hash_268, undefined, t36316, uint32_t(4)); })))))); }));
(void)({ const Value t36318 = c2_22187->v; ({ const Value t36319[] = {X_24969, Value(Jmin(num(Y2_24970), foot8_24971))}; invoke(t36318, NM(276), SITE(23270), t36319, uint32_t(2)); }); });
if (less(({ const Value t36320[] = {get(world_22189, NM(516), SITE(23271)), Value(1312.0), get(bolt2_24924, NM(126), SITE(23272)), Value(i_24972)}; call(G.hash_268, undefined, t36320, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24973 = (less(({ const Value t36321[] = {get(world_22189, NM(516), SITE(23273)), Value(1313.0), get(bolt2_24924, NM(126), SITE(23274)), Value(i_24972)}; call(G.hash_268, undefined, t36321, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36322 = c2_22187->v; ({ const Value t36323[] = {add(X_24969, Value((d_24973 * 9.0))), add(Y2_24970, Value(7.0))}; invoke(t36322, NM(276), SITE(23275), t36323, uint32_t(2)); }); });
(void)({ const Value t36324 = c2_22187->v; ({ const Value t36325[] = {add(X_24969, Value((d_24973 * 13.0))), add(Y2_24970, Value(15.0))}; invoke(t36324, NM(276), SITE(23276), t36325, uint32_t(2)); }); });
(void)({ const Value t36326 = c2_22187->v; ({ const Value t36327[] = {X_24969, Y2_24970}; invoke(t36326, NM(326), SITE(23277), t36327, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36328 = TX(225); set(c2_22187->v, NM(303), t36328, SITE(23278)); t36328; });
(void)({ Value t36331 = c2_22187->v; ({ const Value t36330 = ({ const Value t36329[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24924, NM(152), SITE(23279)))))}; call(G.css2_2578, undefined, t36329, uint32_t(2)); }); set(t36331, NM(289), t36330, SITE(23280)); t36330; }); });
(void)({ const double t36332 = 4.0; set(c2_22187->v, NM(290), Value(t36332), SITE(23281)); t36332; });
(void)({ const Value t36333 = c2_22187->v; invoke(t36333, NM(291), SITE(23282), nullptr, uint32_t(0)); });
(void)({ Value t36336 = c2_22187->v; ({ const Value t36335 = ({ const Value t36334[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24924, NM(152), SITE(23283)))))}; call(G.css2_2578, undefined, t36334, uint32_t(2)); }); set(t36336, NM(289), t36335, SITE(23284)); t36335; }); });
(void)({ const double t36337 = 1.2; set(c2_22187->v, NM(290), Value(t36337), SITE(23285)); t36337; });
(void)({ const Value t36338 = c2_22187->v; invoke(t36338, NM(291), SITE(23286), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22190, NM(1463), SITE(23287))) && !rowsOnly_22306)) {
{
(void)({ Value t36341 = c2_22187->v; ({ const Value t36340 = ({ const Value t36339[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2578, undefined, t36339, uint32_t(1)); }); set(t36341, NM(27), t36340, SITE(23288)); t36340; }); });
(void)({ const Value t36342 = c2_22187->v; ({ const Value t36343[] = {get(box11_22188, NM(7), SITE(23289)), get(box11_22188, NM(8), SITE(23290)), w_22192->v, h4_22193}; invoke(t36342, NM(46), SITE(23291), t36343, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22190, NM(382), SITE(23292)), TX(1721))) {
{
(void)({ Value t36345; t36345 = ({ const Value t36346 = get(world_22189, NM(104), SITE(23293)); const Value t36347 = get(t36346, NM(1475), SITE(23294)); if (t36347.none()) goto L36344; ({ const Value t36348[] = {made(SHAPE(433), {c2_22187->v, G.css2_2578, G.mixc3_2579, L5_22245->v, here3_22215->v, yh_22220->v, box11_22188, world_22189, s2_22210->v})}; call(t36347, t36346, t36348, uint32_t(1)); }); }); L36344: t36345; });
(void)({ const Value t36349 = c2_22187->v; invoke(t36349, NM(40), SITE(23295), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22245->v, here3_22215->v, view10_22225->v, f3_22208->v, yh_22220->v});
}
}
seaNow_22313->v = Value((f2607(ra_22240->v, RG_22201) || (f2607(rb_22241->v, RG_22201) && less(rt_22242->v, Value(0.0), 1)))); Value lane3_22314 = ({ const Value t36350 = world_22189; ({ const Value t36351[] = {s2_22210->v}; invoke(t36350, NM(659), SITE(23296), t36351, uint32_t(1)); }); }); FARS2_22318->v = f2636(s2_22210->v, world_22189); motor_22319->v = Value(less(FARS2_22318->v, Value(41.0), 1));
Value DIRTY_22320 = ({ const Value t36353 = G.drawRoad_7659; Value t36352 = get(t36353, NM(1476), SITE(23297)); if (!truthy(t36352)) { t36352 = ({ const Value t36354[] = {Value(400.0)}; construct(global(NM(77), SITE(23299)), t36354, uint32_t(1)); }); set(t36353, NM(1476), t36352, SITE(23298)); } t36352; }); Value BLIND_22321 = ({ const Value t36356 = G.drawRoad_7659; Value t36355 = get(t36356, NM(1477), SITE(23300)); if (!truthy(t36355)) { t36355 = ({ const Value t36357[] = {Value(400.0)}; construct(global(NM(77), SITE(23302)), t36357, uint32_t(1)); }); set(t36356, NM(1477), t36355, SITE(23301)); } t36355; }); double dX_22322 = 1.6; X0_22323->v = Value((std::floor(((num(s2_22210->v) - (({ double t36358 = ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(23303)))) + 6.0); (t36358 * num(add(Value(G.MOST10_2653), dz_22200->v))); }) / num(f3_22208->v))) / dX_22322)) * dX_22322)); X1_22324->v = add(s2_22210->v, Value((({ double t36359 = ((num(right3_22222->v) - num(carX_22218->v)) + 6.0); (t36359 * num(add(Value(G.MOST10_2653), dz_22200->v))); }) / num(f3_22208->v)))); double M7_22325 = Jmin(398.0, std::ceil(((num(X1_22324->v) - num(X0_22323->v)) / dX_22322))); Value P15_22326 = ({ const Value t36361 = G.drawRoad_7659; Value t36360 = get(t36361, NM(124), SITE(23304)); if (!truthy(t36360)) { t36360 = ({ const Value t36362[] = {Value(400.0)}; construct(global(NM(205), SITE(23306)), t36362, uint32_t(1)); }); set(t36361, NM(124), t36360, SITE(23305)); } t36360; }); Value V5_22327 = ({ const Value t36364 = G.drawRoad_7659; Value t36363 = get(t36364, NM(296), SITE(23307)); if (!truthy(t36363)) { t36363 = ({ const Value t36365[] = {Value(400.0)}; construct(global(NM(205), SITE(23309)), t36365, uint32_t(1)); }); set(t36364, NM(296), t36363, SITE(23308)); } t36363; }); Value A3_22328 = ({ const Value t36367 = G.drawRoad_7659; Value t36366 = get(t36367, NM(1418), SITE(23310)); if (!truthy(t36366)) { t36366 = ({ const Value t36368[] = {Value(400.0)}; construct(global(NM(205), SITE(23312)), t36368, uint32_t(1)); }); set(t36367, NM(1418), t36366, SITE(23311)); } t36366; }); Value N__22329 = ({ const Value t36370 = G.drawRoad_7659; Value t36369 = get(t36370, NM(1478), SITE(23313)); if (!truthy(t36369)) { t36369 = ({ const Value t36371[] = {Value(400.0)}; construct(global(NM(205), SITE(23315)), t36371, uint32_t(1)); }); set(t36370, NM(1478), t36369, SITE(23314)); } t36369; });
LIT6_22330->v = Value((((!truthy(get(st6_22190, NM(1463), SITE(23318))) && less(get(L5_22245->v, NM(65), SITE(23319)), Value(0.05), 1)) && less(glare2_22262->v, Value(0.01), 1)) ? ({ double t36373 = (1.0 - (0.5 * num(get(L5_22245->v, NM(1255), SITE(23316))))); (t36373 * num(({ const Value t36372[] = {get(L5_22245->v, NM(65), SITE(23317)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36372, uint32_t(3)); }))); }) : 0.0));

Value Q__22336 = ({ const Value t36375 = G.drawRoad_7659; Value t36374 = get(t36375, NM(1479), SITE(23320)); if (!truthy(t36374)) { t36374 = Value(array()); set(t36375, NM(1479), t36374, SITE(23321)); } t36374; });
{ double i_24993 = 0.0;
for (; (i_24993 <= M7_22325); (i_24993 = (i_24993 + 1.0))) {
{
double X_24994 = num(add(X0_22323->v, Value((i_24993 * dX_22322)))); Value q2_24995 = ({ double t36380 = i_24993; ({ const Value t36379 = ({ const Value t36377 = world_22189; ({ const Value t36378[] = {Value(X_24994)}; invoke(t36377, NM(661), SITE(23322), t36378, uint32_t(1)); }); }); put(Q__22336, Value(t36380), t36379); t36379; }); });
(void)({ double t36384 = i_24993; ({ const Value t36383 = ({ const Value t36381 = world_22189; ({ const Value t36382[] = {Value(X_24994)}; invoke(t36381, NM(42), SITE(23323), t36382, uint32_t(1)); }); }); put(P15_22326, Value(t36384), t36383); t36383; }); });
(void)({ double t36388 = i_24993; ({ const Value t36387 = ({ const Value t36385 = land3_22205->v; ({ const Value t36386[] = {Value(X_24994), Value(30.0)}; invoke(t36385, NM(531), SITE(23324), t36386, uint32_t(2)); }); }); put(V5_22327, Value(t36388), t36387); t36387; }); });
(void)({ double t36391 = i_24993; ({ const Value t36390 = ({ const Value t36389[] = {q2_24995}; call(G.farOf_299, undefined, t36389, uint32_t(1)); }); put(A3_22328, Value(t36391), t36390); t36390; }); });
(void)({ double t36394 = i_24993; ({ const Value t36393 = ({ const Value t36392[] = {q2_24995}; call(G.nearOf_298, undefined, t36392, uint32_t(1)); }); put(N__22329, Value(t36394), t36393); t36393; }); });
}
} }
(void)({ const double t36395 = (M7_22325 + 1.0); set(Q__22336, NM(82), Value(t36395), SITE(23325)); t36395; });
Value FRONT5_22337 = add(element(A3_22328, double(i32(M7_22325) >> (u32(1.0) & 31))), Value(5.0));

(void)f2643(inTunnel_22305->v, L5_22245, c2_22187, st6_22190, w_22192);
near14_22339->v = ({ const Value t36396 = world_22189; ({ const Value t36397[] = {Value((num(X0_22323->v) - 2300.0)), add(X1_22324->v, Value(2300.0))}; invoke(t36396, NM(100), SITE(23326), t36397, uint32_t(2)); }); }); Value bridges_22340 = ({ const Value t36398 = near14_22339->v; ({ const Value t36399[] = {Value(function(w2644, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0)}, 2))}; invoke(t36398, NM(70), SITE(23327), t36399, uint32_t(1)); }); }); tunnels_22341->v = ({ const Value t36400 = near14_22339->v; ({ const Value t36401[] = {Value(function(w2645, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0)}, 2))}; invoke(t36400, NM(70), SITE(23328), t36401, uint32_t(1)); }); }); stations_22342->v = ({ const Value t36402 = near14_22339->v; ({ const Value t36403[] = {Value(function(w2646, "", 1, {}, 2))}; invoke(t36402, NM(70), SITE(23329), t36403, uint32_t(1)); }); }); stop2_22343->v = ({ const Value t36406 = ({ const Value t36404 = stations_22342->v; ({ const Value t36405[] = {Value(function(w2647, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0)}, 2))}; invoke(t36404, NM(208), SITE(23330), t36405, uint32_t(1)); }); }); truthy(t36406) ? t36406 : null; });
blocked_22345->v = Value(function(w2649, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22341), 0), Value(reinterpret_cast<uint64_t>(stations_22342), 0)}, 2)); clearOf_22346->v = Value(function(w2650, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near14_22339), 0)}, 2));
Value cuts2_22347 = (truthy(inTunnel_22305->v) ? Value(array()) : ({ const Value t36407 = land3_22205->v; ({ const Value t36408[] = {Value((num(X0_22323->v) - 20.0)), add(X1_22324->v, Value(20.0))}; invoke(t36407, NM(1480), SITE(23331), t36408, uint32_t(2)); }); }));
{
Value list5_25012 = get(land3_22205->v, NM(1481), SITE(23332));
for (Walk t36409(({ const Value t36410 = get(land3_22205->v, NM(589), SITE(23333)); truthy(t36410) ? t36410 : Value(array()); })); t36409.next();) { Value q2_25013 = t36409.now();
{
Value what_25014 = ({ const Value t36415 = ({ Value t36411 = G.VOICE2_2699; element(t36411, get(q2_25013, NM(91), SITE(23334))); }); truthy(t36415) ? t36415 : ({ Value t36413; t36413 = ({ const Value t36414 = get(get(world_22189, NM(104), SITE(23335)), NM(1482), SITE(23336)); if (t36414.none()) goto L36412; element(t36414, get(q2_25013, NM(91), SITE(23337))); }); L36412: t36413; }); });
if (((!truthy(what_25014) || (std::fabs((num(get(q2_25013, NM(103), SITE(23338))) - num(s2_22210->v))) > 85.0)) || less(get(L5_22245->v, NM(65), SITE(23339)), Value(0.6), 1))) {
continue;
}
Value t_25015 = ({ const Value t36416 = list5_25012; ({ const Value t36417[] = {get(q2_25013, NM(532), SITE(23340))}; invoke(t36416, NM(75), SITE(23341), t36417, uint32_t(1)); }); });
if (equal(t_25015, ({ 0.0; undefined; }))) {
{
if (less(get(list5_25012, NM(111), SITE(23342)), Value(60.0), 1)) {
(void)({ const Value t36418 = list5_25012; invoke(t36418, NM(478), SITE(23343), nullptr, uint32_t(0)); });
}
(void)({ const Value t36419 = list5_25012; ({ const Value t36420[] = {get(q2_25013, NM(532), SITE(23344)), add(time_22202->v, Value((6.0 * num(({ const Value t36421[] = {get(q2_25013, NM(532), SITE(23345)), Value((num(time_22202->v) * 10.0))}; call(G.hash_268, undefined, t36421, uint32_t(2)); })))))}; invoke(t36419, NM(76), SITE(23346), t36420, uint32_t(2)); }); });
}
} else {
if (less(time_22202->v, t_25015, 1)) {
{
(void)({ const Value t36422 = list5_25012; ({ const Value t36423[] = {get(q2_25013, NM(532), SITE(23347)), ({ Value t36425 = add(time_22202->v, Value(3.0)); add(t36425, Value((14.0 * num(({ const Value t36424[] = {get(q2_25013, NM(532), SITE(23348)), Value((num(time_22202->v) * 10.0))}; call(G.hash_268, undefined, t36424, uint32_t(2)); }))))); })}; invoke(t36422, NM(76), SITE(23349), t36423, uint32_t(2)); }); });
if (less(lengthOf(get(land3_22205->v, NM(1457), SITE(23350)), SITE(23351)), Value(12.0), 0)) {
(void)({ const Value t36426 = get(land3_22205->v, NM(1457), SITE(23352)); ({ const Value t36427[] = {made(SHAPE(423), {what_25014, get(q2_25013, NM(522), SITE(23353)), ({ const Value t36428[] = {Value(((num(get(q2_25013, NM(103), SITE(23354))) - num(s2_22210->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36428, uint32_t(3)); })})}; invoke(t36426, NM(2), SITE(23355), t36427, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22349 = (truthy(({ const Value t36439 = inTunnel_22305->v; truthy(t36439) ? t36439 : get(get(world_22189, NM(104), SITE(23363)), NM(1079), SITE(23364)); })) ? Value(array()) : ({ const Value t36437 = ({ const Value t36431 = ({ const Value t36429 = get(land3_22205->v, NM(561), SITE(23356)); ({ const Value t36430[] = {Value((num(X0_22323->v) - 200.0)), add(X1_22324->v, Value(200.0))}; invoke(t36429, NM(100), SITE(23357), t36430, uint32_t(2)); }); }); ({ const Value t36432[] = {({ const Value t36435 = ({ const Value t36433 = get(land3_22205->v, NM(561), SITE(23358)); ({ const Value t36434[] = {Value((num(s2_22210->v) - 14000.0)), add(s2_22210->v, Value(14000.0))}; invoke(t36433, NM(100), SITE(23359), t36434, uint32_t(2)); }); }); ({ const Value t36436[] = {Value(function(w2652, "", 1, {}, 2))}; invoke(t36435, NM(70), SITE(23360), t36436, uint32_t(1)); }); })}; invoke(t36431, NM(358), SITE(23361), t36432, uint32_t(1)); }); }); ({ const Value t36438[] = {Value(function(w2653, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), box11_22188, Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(right3_22222), 0)}, 2))}; invoke(t36437, NM(70), SITE(23362), t36438, uint32_t(1)); }); }));
(void)({ const double t36440 = 0.0; set(get(land3_22205->v, NM(555), SITE(23365)), NM(82), Value(t36440), SITE(23366)); t36440; });
Value held6_22350 = ({ const Value t36444 = ({ const bool t36441 = !truthy(inTunnel_22305->v); !t36441 ? Value(t36441) : water5_22304->v; }); !truthy(t36444) ? t36444 : ({ const Value t36442 = listed({ra_22240->v, rb_22241->v}); ({ const Value t36443[] = {Value(function(w2654, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22201), 0)}, 2))}; invoke(t36442, NM(208), SITE(23367), t36443, uint32_t(1)); }); }); });
Value small11_22351 = ({ const Value t36445 = (truthy(inTunnel_22305->v) ? Value(array()) : f2452(s2_22210, world_22189, RG_22201, land3_22205, motor_22319, PX_22223, box11_22188, f3_22208, dz_22200, right3_22222, clearOf_22346, L5_22245, white2_22239, here3_22215, bare6_22236, autumn2_22235, sunEl_22227, doy_22234, rested_22406, carX_22218, near14_22339, cuts2_22347, rill_22269, seaNow_22313)); set(land3_22205->v, NM(589), t36445, SITE(23368)); t36445; }); Value air_22352 = ({ const Value t36446 = get(land3_22205->v, NM(732), SITE(23369)); ({ const Value t36447[] = {made(SHAPE(435), {s2_22210->v, vel_22196->v, time_22202->v, get(L5_22245->v, NM(65), SITE(23370)), get(here3_22215->v, NM(542), SITE(23371)), get(here3_22215->v, NM(505), SITE(23372)), H0_22217->v, Value(((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(23373)))) / num(f3_22208->v))), Value(((num(right3_22222->v) - num(carX_22218->v)) / num(f3_22208->v))), Value((1.0 - num(bare6_22236->v))), autumn2_22235->v})}; invoke(t36446, NM(655), SITE(23374), t36447, uint32_t(1)); }); }); Value things21_22353 = (truthy(({ const Value t36466 = inTunnel_22305->v; truthy(t36466) ? t36466 : Value(rowsOnly_22306); })) ? Value(array()) : ({ const Value t36464 = ({ const Value t36454 = ({ const Value t36452 = ({ const Value t36450 = ({ const Value t36448 = world_22189; ({ const Value t36449[] = {Value((num(s2_22210->v) - 9000.0)), add(s2_22210->v, Value(16000.0)), TX(587)}; invoke(t36448, NM(100), SITE(23375), t36449, uint32_t(3)); }); }); ({ const Value t36451[] = {Value(function(w2655, "", 1, {Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(eye5_22216), 0)}, 2))}; invoke(t36450, NM(16), SITE(23376), t36451, uint32_t(1)); }); }); ({ const Value t36453[] = {Value(function(w2656, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22223), 0), world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0)}, 2))}; invoke(t36452, NM(70), SITE(23377), t36453, uint32_t(1)); }); }); ({ const Value t36455[] = {({ const Value t36456 = small11_22351; ({ const Value t36457[] = {Value(function(w2657, "", 1, {}, 2))}; invoke(t36456, NM(70), SITE(23378), t36457, uint32_t(1)); }); }), ({ const Value t36458 = air_22352; ({ const Value t36459[] = {made(SHAPE(436), {c2_22187->v, G.css2_2578, G.mixc3_2579, L5_22245->v, PX_22223->v, PY_22224->v, f3_22208->v, dz_22200->v, time_22202->v, here3_22215->v, line10_22284->v})}; invoke(t36458, NM(1484), SITE(23379), t36459, uint32_t(1)); }); }), (truthy(WX_22246->v) ? ({ const Value t36460 = WX_22246->v; ({ const Value t36461[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t36460, NM(1485), SITE(23380), t36461, uint32_t(1)); }); }) : Value(array())), ({ const Value t36462 = lakes2_22349; ({ const Value t36463[] = {Value(function(w2658, "", 1, {st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))}; invoke(t36462, NM(16), SITE(23381), t36463, uint32_t(1)); }); }), (truthy(held6_22350) ? listed({made(SHAPE(437), {Value(1490.0), Value(function(w2660, "draw", 0, {rill_22269, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))})}) : Value(array()))}; invoke(t36454, NM(358), SITE(23382), t36455, uint32_t(5)); }); }); ({ const Value t36465[] = {Value(function(w2661, "", 2, {}, 2))}; invoke(t36464, NM(78), SITE(23383), t36465, uint32_t(1)); }); }));
double nx_22354 = 0.0;
Y_22355->v = ({ const Value t36468 = G.drawRoad_7659; Value t36467 = get(t36468, NM(8), SITE(23384)); if (!truthy(t36467)) { t36467 = ({ const Value t36469[] = {Value(600.0)}; construct(global(NM(205), SITE(23386)), t36469, uint32_t(1)); }); set(t36468, NM(8), t36467, SITE(23385)); } t36467; }); B14_22356->v = ({ const Value t36471 = G.drawRoad_7659; Value t36470 = get(t36471, NM(129), SITE(23387)); if (!truthy(t36470)) { t36470 = ({ const Value t36472[] = {Value(600.0)}; construct(global(NM(205), SITE(23389)), t36472, uint32_t(1)); }); set(t36471, NM(129), t36470, SITE(23388)); } t36470; });
Value J4_22357 = ({ const Value t36474 = G.drawRoad_7659; Value t36473 = get(t36474, NM(580), SITE(23390)); if (!truthy(t36473)) { t36473 = ({ const Value t36475[] = {Value(600.0)}; construct(global(NM(77), SITE(23392)), t36475, uint32_t(1)); }); set(t36474, NM(580), t36473, SITE(23391)); } t36473; }); Value FAR17_22358 = ({ const Value t36477 = G.drawRoad_7659; Value t36476 = get(t36477, NM(57), SITE(23393)); if (!truthy(t36476)) { t36476 = ({ const Value t36478[] = {Value(600.0)}; construct(global(NM(205), SITE(23395)), t36478, uint32_t(1)); }); set(t36477, NM(57), t36476, SITE(23394)); } t36476; }); Value RIM3_22359 = ({ const Value t36480 = G.drawRoad_7659; Value t36479 = get(t36480, NM(68), SITE(23396)); if (!truthy(t36479)) { t36479 = ({ const Value t36481[] = {Value(600.0)}; construct(global(NM(205), SITE(23398)), t36481, uint32_t(1)); }); set(t36480, NM(68), t36479, SITE(23397)); } t36479; });


Value gone2_22362 = (truthy(get(get(world_22189, NM(104), SITE(23399)), NM(64), SITE(23400))) ? ({ const Value t36482[] = {f2597(TX(1974), RG_22201, ra_22240, rt_22242, rb_22241), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36482, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22190, NM(1463), SITE(23401)))) {
{
Value r4_25051 = ({ const Value t36483 = st6_22190; ({ const Value t36484[] = {({ Obj* t36485 = object(32); copyInto(t36485, f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); t36485->put(NM(104), land3_22205->v); t36485->put(NM(1485), things21_22353); t36485->put(NM(589), small11_22351); t36485->put(NM(1486), rested_22406); t36485->put(NM(1487), tunnels_22341->v); t36485->put(NM(694), bridges_22340); t36485->put(NM(1488), stations_22342->v); t36485->put(NM(1152), Value(function(w2664, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), MATS_22275, line__22285, Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), st6_22190, Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(gone__22203), 0), Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))); t36485->put(NM(1489), Value(function(w2665, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22191), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22273), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), st6_22190, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(gone__22203), 0), Value(reinterpret_cast<uint64_t>(snowy7_22277), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0)}, 2))); t36485->put(NM(626), sign4_22447); t36485->put(NM(1490), Value(function(w2666, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22445), 0), laneTxt_22446, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))); t36485->put(NM(475), trees4_22397); t36485->put(NM(1491), fronts14_22391); t36485->put(NM(1098), posts3_22443); t36485->put(NM(1492), G.SLOT_2688); t36485->put(NM(883), G.Z3_2648); t36485->put(NM(1493), land3_22205->v); t36485->put(NM(1494), CASTS_22249->v); t36485->put(NM(207), L5_22245->v); t36485->put(NM(372), tone3_22288->v); t36485->put(NM(1328), need3_22253->v); t36485->put(NM(1495), Value(auto3_22254)); t36485->put(NM(1496), highK_22256->v); t36485->put(NM(1497), LEAFS2_22273->v); t36485->put(NM(1498), GOLDS_22274->v); t36485->put(NM(1469), hill2_22280); t36485->put(NM(566), rock3_22282->v); t36485->put(NM(1408), seaNow_22313->v); t36485->put(NM(1409), rill_22269); t36485->put(NM(1111), snowy7_22277->v); t36485->put(NM(1499), Value(function(w2667, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(snowy7_22277), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0)}, 2))); Value{t36485}; })}; invoke(t36483, NM(1463), SITE(23402), t36484, uint32_t(1)); }); });
(void)f463();
(void)({ const Value t36486 = c2_22187->v; invoke(t36486, NM(40), SITE(23403), nullptr, uint32_t(0)); });
return r4_25051;
}
}

if ((!truthy(inTunnel_22305->v) || rowsOnly_22306)) {
{ Box* n3_25062 = box(Value(0.0));
for (bool t36487 = false;; t36487 = true) { if (t36487) { n3_25062 = box(n3_25062->v); (n3_25062->v = Value((num(n3_25062->v) + 1.0)));
 } if (!({ Value t36488 = n3_25062->v; less(t36488, lengthOf(G.Z3_2648, SITE(23404)), 0); })) break;
{
Value z_25063 = ({ Value t36489 = G.Z3_2648; element(t36489, n3_25062->v); }); double dx_25064 = ((G.STEP8_2649 * num(z_25063)) / num(f3_22208->v));
if ((rowsOnly_22306 && less(z_25063, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36490 = WX_22246->v; !truthy(t36490) ? t36490 : n3_25062->v; }))) {
(void)({ const Value t36491 = WX_22246->v; ({ const Value t36492[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), ({ Value t36493 = G.Z3_2648; element(t36493, (num(n3_25062->v) - 1.0)); }), z_25063}; invoke(t36491, NM(1500), SITE(23405), t36492, uint32_t(3)); }); });
}
(void)(SP_22290->v = Value(({ double t36494 = (G.STEP8_2649 * num(z_25063)); (t36494 / num(add(z_25063, dz_22200->v))); })));
double i0_25065 = (std::floor(((num(s2_22210->v) - ({ double t36495 = ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(23406)))) / num(f3_22208->v)); (t36495 * num(add(z_25063, dz_22200->v))); })) / dx_25064)) - 1.0); double N8_25066 = (std::ceil((num(w_22192->v) / num(SP_22290->v))) + 4.0); Value col_25067 = (truthy(({ const Value t36501 = hill2_22280; !truthy(t36501) ? t36501 : ({ const Value t36500 = ({ const bool t36497 = less(z_25063, Value(3000.0), 1); t36497 ? Value(t36497) : ({ const Value t36496 = get(element(RG_22201->v, ra_22240->v), NM(1501), SITE(23407)); !truthy(t36496) ? t36496 : Value(less(z_25063, Value(800.0), 1)); }); }); truthy(t36500) ? t36500 : ({ const Value t36499 = ({ const Value t36498 = get(element(RG_22201->v, ra_22240->v), NM(1416), SITE(23408)); truthy(t36498) ? t36498 : get(element(RG_22201->v, rb_22241->v), NM(1416), SITE(23409)); }); !truthy(t36499) ? t36499 : Value(less(z_25063, Value(200.0), 1)); }); }); })) ? f2613(z_25063, hill2_22280, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215) : f2613(z_25063, undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)); Value R6_25068 = ({ Value t36502 = get(land3_22205->v, NM(871), SITE(23410)); element(t36502, n3_25062->v); });
double wet7_25069 = 0.0; bool seen4_25070 = false; bool capped_25071 = false;
if (truthy(({ const Value t36503[] = {get(world_22189, NM(104), SITE(23411)), z_25063}; call(G.isMassif_1878, undefined, t36503, uint32_t(2)); }))) {
{
Value x03_25077 = f2592(Value((i0_25065 * dx_25064)), z_25063, carX_22218, s2_22210, f3_22208, dz_22200); Value r4_25078 = ({ Value t36504 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f934(t36504, num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, Y_22355->v); });
while ((({ double t36505 = nx_22354; less(Value(t36505), lengthOf(things21_22353, SITE(23412)), 0); }) && less(get(element(things21_22353, nx_22354), NM(522), SITE(23413)), z_25063, 3))) {
(void)f2304(element(things21_22353, ({ const double t36506 = nx_22354; nx_22354 = (t36506 + 1.0); t36506; })), f3_22208, dz_22200, PX_22223, PY_22224, world_22189, airy2_22286, tone3_22288, L5_22245, MATS_22275, line__22285, win3_22267, c2_22187, time_22202, bot_22221, big4_22292, here3_22215, land3_22205, turn8_22204, box11_22188, right3_22222, hour_22263, k_22207, rests_22191, carX_22218, s2_22210, st6_22190, yh_22220, H0_22217, ground9_22281, gone__22203, keep4_22299, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295, SOFT11_22248, LEAFS2_22273, WX_22246, note2_22293, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
(void)({ Value t36507 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t36508 = n3_25062->v; Value t36509 = SP_22290->v; f935(t36507, num(t36508), z_25063, r4_25078, i0_25065, N8_25066, x03_25077, num(t36509), Y_22355->v, add(bot_22221->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22349, SITE(23414)))) {
{
Value o_25079 = ({ const Value t36511 = ({ const Value t36514 = land3_22205->v; Value t36513 = get(t36514, NM(1316), SITE(23415)); if (!truthy(t36513)) { t36513 = Value(array()); set(t36514, NM(1316), t36513, SITE(23416)); } t36513; }); const Value t36512 = n3_25062->v; Value t36510 = element(t36511, t36512); if (!truthy(t36510)) { t36510 = made(SHAPE(438), {({ const Value t36515[] = {Value(600.0)}; construct(global(NM(205), SITE(23417)), t36515, uint32_t(1)); })}); put(t36511, t36512, t36510); } t36510; });
(void)({ const Value t36516 = z_25063; set(o_25079, NM(522), t36516, SITE(23418)); t36516; });
(void)({ const Value t36517 = x03_25077; set(o_25079, NM(321), t36517, SITE(23419)); t36517; });
(void)({ const Value t36518 = SP_22290->v; set(o_25079, NM(557), t36518, SITE(23420)); t36518; });
(void)({ const double t36519 = N8_25066; set(o_25079, NM(556), Value(t36519), SITE(23421)); t36519; });
(void)({ const double t36520 = i0_25065; set(o_25079, NM(558), Value(t36520), SITE(23422)); t36520; });
(void)({ const Value t36523 = f2613(z_25063, ({ const Value t36521 = L5_22245->v; ({ const Value t36522[] = {(less(z_25063, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36521, NM(193), SITE(23423), t36522, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); set(o_25079, NM(178), t36523, SITE(23424)); t36523; });
(void)({ const double t36524 = 0.0; set(o_25079, NM(500), Value(t36524), SITE(23425)); t36524; });
(void)({ const Value t36525 = get(o_25079, NM(485), SITE(23426)); ({ const Value t36526[] = {({ const Value t36527 = Y_22355->v; ({ const Value t36528[] = {Value(0.0), Value(N8_25066)}; invoke(t36527, NM(237), SITE(23427), t36528, uint32_t(2)); }); })}; invoke(t36525, NM(76), SITE(23428), t36526, uint32_t(1)); }); });
(void)({ const Value t36529 = get(land3_22205->v, NM(555), SITE(23429)); ({ const Value t36530[] = {o_25079}; invoke(t36529, NM(2), SITE(23430), t36530, uint32_t(1)); }); });
}
}
if (equal(n3_25062->v, Value(3.0))) {
{
(void)({ const Value t36531 = B14_22356->v; ({ const Value t36532[] = {add(bot_22221->v, Value(2.0)), Value(0.0), Value(N8_25066)}; invoke(t36531, NM(204), SITE(23431), t36532, uint32_t(3)); }); });
(void)f2379(num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, x03_25077, f3_22208, dz_22200, world_22189, land3_22205, B14_22356, Y_22355, PY_22224, water5_22304, seaAt_22301, rill_22269, win3_22267, airy2_22286, PX_22223, keep4_22299, c2_22187, tone3_22288, L5_22245, white2_22239, line10_22284, yh_22220, H0_22217, st6_22190, here3_22215, carX_22218, s2_22210, STILL2_22297, still_2_22298, box11_22188, ground9_22281, RG_22201, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
}
}
continue;
}
}
double under13_25072 = (truthy(rill_22269) ? (1.0 - num(({ const Value t36533[] = {Value((num(({ const Value t36534 = world_22189; ({ const Value t36535[] = {s2_22210->v}; invoke(t36534, NM(42), SITE(23432), t36535, uint32_t(1)); }); })) - num(rill_22269))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36533, uint32_t(3)); }))) : 0.0);
{ double i_25080 = 0.0;
for (; (i_25080 < N8_25066); (i_25080 = (i_25080 + 1.0))) {
{
Value q2_25081 = ({ const Value t36537 = land3_22205->v; ({ const Value t36538[] = {n3_25062->v, f3_22208->v, Value((i0_25065 + i_25080))}; invoke(t36537, NM(1502), SITE(23433), t36538, uint32_t(3)); }); }); Value H7_25082 = element(get(R6_25068, NM(140), SITE(23434)), q2_25081);
(void)({ double t36540 = i_25080; ({ const double t36539 = f2593(H7_25082, z_25063, yh_22220, H0_22217, f3_22208, dz_22200); put(Y_22355->v, Value(t36540), Value(t36539)); t36539; }); });
(void)({ double t36542 = i_25080; ({ const Value t36541 = add(bot_22221->v, Value(2.0)); put(B14_22356->v, Value(t36542), t36541); t36541; }); });
if (truthy(({ const Value t36545 = ({ const Value t36544 = ({ const Value t36543 = water5_22304->v; !truthy(t36543) ? t36543 : Value(less(z_25063, Value(200.0), 1)); }); !truthy(t36544) ? t36544 : lengthOf(get(coasts_22302->v, NM(117), SITE(23435)), SITE(23436)); }); !truthy(t36545) ? t36545 : Value(!f2631(Value(((i0_25065 + i_25080) * dx_25064)), land3_22205, world_22189, RG_22201)); }))) {
{
double o_25083 = ((i0_25065 + i_25080) * dx_25064); Value e_25084 = f2632(o_25083, s2_22210, coasts_22302);
if (!equal(e_25084, null)) {
(void)({ double t36552 = i_25080; ({ const double t36551 = ({ Value t36550 = element(Y_22355->v, i_25080); Jmax(num(t36550), ({ Value t36549 = add(bot_22221->v, Value(2.0)); Jmin(num(t36549), ({ Value t36548 = ({ const Value t36546 = rill_22269; truthy(t36546) ? t36546 : Value(0.0); }); f2593(t36548, Value(({ double t36547 = (num(z_25063) * (num(e_25084) - num(s2_22210->v))); (t36547 / (o_25083 - num(s2_22210->v))); })), yh_22220, H0_22217, f3_22208, dz_22200); })); })); }); put(B14_22356->v, Value(t36552), Value(t36551)); t36551; }); });
}
}
}
if (truthy(({ const Value t36555 = ({ const Value t36553 = water5_22304->v; !truthy(t36553) ? t36553 : Value(less(z_25063, Value(100.0), 1)); }); !truthy(t36555) ? t36555 : ({ const bool t36554 = (less(z_25063, Value(200.0), 1) && f2631(Value(((i0_25065 + i_25080) * dx_25064)), land3_22205, world_22189, RG_22201)); t36554 ? Value(t36554) : element(get(R6_25068, NM(699), SITE(23437)), q2_25081); }); }))) {
{
(void)({ double t36559 = i_25080; ({ const double t36558 = ({ Value t36557 = add(bot_22221->v, Value(2.0)); Jmin(num(t36557), ({ double t36556 = f2593((truthy(rill_22269) ? add(rill_22269, (truthy(WX_22246->v) ? get(WX_22246->v, NM(627), SITE(23438)) : Value(0.0))) : Value(0.0)), z_25063, yh_22220, H0_22217, f3_22208, dz_22200); Jmax(t36556, num(element(Y_22355->v, i_25080))); })); }); put(B14_22356->v, Value(t36559), Value(t36558)); t36558; }); });
(wet7_25069 = (wet7_25069 + 1.0));
}
}
if (truthy(element(get(R6_25068, NM(699), SITE(23439)), q2_25081))) {
{
(void)({ double t36562 = i_25080; ({ const double t36561 = ({ Value t36560 = add(bot_22221->v, Value(2.0)); Jmin(num(t36560), f2593((less(element(get(R6_25068, NM(699), SITE(23441)), q2_25081), Value(1.0), 1) ? add(rill_22269, (truthy(WX_22246->v) ? get(WX_22246->v, NM(627), SITE(23440)) : Value(0.0))) : Value(0.0)), z_25063, yh_22220, H0_22217, f3_22208, dz_22200)); }); put(B14_22356->v, Value(t36562), Value(t36561)); t36561; }); });
Value own10_25085 = element(Y_22355->v, i_25080);
if (({ Value t36563 = element(Y_22355->v, i_25080); less(t36563, element(B14_22356->v, i_25080), 1); })) {
(void)({ double t36565 = i_25080; ({ const Value t36564 = element(B14_22356->v, i_25080); put(Y_22355->v, Value(t36565), t36564); t36564; }); });
}
if (((under13_25072 > 0.0) && less(element(get(R6_25068, NM(699), SITE(23442)), q2_25081), Value(1.0), 1))) {
{
(void)({ double t36568 = i_25080; ({ const Value t36567 = ({ const Value t36566[] = {element(Y_22355->v, i_25080), own10_25085, Value(under13_25072)}; call(G.mix3_265, undefined, t36566, uint32_t(3)); }); put(Y_22355->v, Value(t36568), t36567); t36567; }); });
(void)({ double t36571 = i_25080; ({ const Value t36570 = ({ const Value t36569[] = {element(B14_22356->v, i_25080), add(bot_22221->v, Value(2.0)), Value(under13_25072)}; call(G.mix3_265, undefined, t36569, uint32_t(3)); }); put(B14_22356->v, Value(t36571), t36570); t36570; }); });
}
}
(wet7_25069 = (wet7_25069 + 1.0));
}
}
if (less(element(Y_22355->v, i_25080), bot_22221->v, 0)) {
(void)(seen4_25070 = true);
}
if (less(H7_25082, Value(cap5_22238), 1)) {
(void)(capped_25071 = true);
}
}
} }
(void)({ const Value t36572 = J4_22357; ({ const Value t36573[] = {Value(0.0), Value(0.0), Value(N8_25066)}; invoke(t36572, NM(204), SITE(23443), t36573, uint32_t(3)); }); });
(void)({ const Value t36574 = RIM3_22359; ({ const Value t36575[] = {Value(1000.0), Value(0.0), Value(N8_25066)}; invoke(t36574, NM(204), SITE(23444), t36575, uint32_t(3)); }); });
double close3_25073 = wet7_25069;
if ((!truthy(close3_25073) && less(z_25063, Value(8000.0), 0))) {
{
{ double q2_25086 = 3.0;
for (; ((q2_25086 <= 66.0) && !truthy(close3_25073)); (void)(q2_25086 = (q2_25086 + 7.0))) {
if (truthy(({ const Value t36583 = ({ Value t36579 = get(R6_25068, NM(699), SITE(23445)); element(t36579, ({ const Value t36577 = land3_22205->v; ({ const Value t36578[] = {n3_25062->v, f3_22208->v, Value((i0_25065 - q2_25086))}; invoke(t36577, NM(1502), SITE(23446), t36578, uint32_t(3)); }); })); }); truthy(t36583) ? t36583 : ({ Value t36582 = get(R6_25068, NM(699), SITE(23447)); element(t36582, ({ const Value t36580 = land3_22205->v; ({ const Value t36581[] = {n3_25062->v, f3_22208->v, Value(((i0_25065 + N8_25066) + q2_25086))}; invoke(t36580, NM(1502), SITE(23448), t36581, uint32_t(3)); }); })); }); }))) {
(void)(close3_25073 = 1.0);
}
} }
}
}
if (truthy(close3_25073)) {
{
Value lv_25087 = ({ const Value t36584 = rill_22269; truthy(t36584) ? t36584 : Value(0.0); }); double wl_25088 = f2593(lv_25087, z_25063, yh_22220, H0_22217, f3_22208, dz_22200); Value open11_25089 = Value(function(w2670, "open11", 1, {Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(n3_25062), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(i0_25065), R6_25068, lv_25087}, 2));
(void)f2663(open11_25089, N8_25066, undefined, undefined, FAR17_22358);
{ double i_25092 = 0.0;
for (; (i_25092 < N8_25066); (i_25092 = (i_25092 + 1.0))) {
{
double hi_25093 = (wl_25088 - num(element(Y_22355->v, i_25092)));
if (((hi_25093 < 2.5) || less(element(FAR17_22358, i_25092), Value(1.0), 0))) {
continue;
}
double u_25094 = ({ double t36589 = ({ Value t36586 = element(FAR17_22358, i_25092); (num(t36586) * num(SP_22290->v)); }); (t36589 / ({ double t36588 = (58.0 * num(SP_22290->v)); Jmin(t36588, ((hi_25093 * (1.3 + (0.5 * num(({ const Value t36587[] = {get(world_22189, NM(516), SITE(23449)), add(Value(1713.0), n3_25062->v), Value(((i0_25065 + i_25092) / 9.0))}; call(G.noise_269, undefined, t36587, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_25094 < 1.0)) {
(void)({ const double t36590 = (wl_25088 - (hi_25093 * std::sqrt((1.0 - ((1.0 - u_25094) * (1.0 - u_25094)))))); put(Y_22355->v, Value(i_25092), Value(t36590)); t36590; });
}
}
} }
}
}
if (truthy(({ const double t36592 = close3_25073; !truthy(t36592) ? Value(t36592) : Value(less(z_25063, Value((truthy(({ const Value t36591 = water5_22304->v; !truthy(t36591) ? t36591 : Value(!truthy(rill_22269)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_25095 = f2593(({ const Value t36593 = rill_22269; truthy(t36593) ? t36593 : Value(0.0); }), z_25063, yh_22220, H0_22217, f3_22208, dz_22200);
(void)f2663(Value(function(w2671, "", 1, {R6_25068, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(n3_25062), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(i0_25065)}, 2)), N8_25066, undefined, undefined, FAR17_22358);
{ double i_25097 = 0.0;
for (; (i_25097 < N8_25066); (i_25097 = (i_25097 + 1.0))) {
if ((less(element(FAR17_22358, i_25097), Value(0.0), 1) && less(element(FAR17_22358, i_25097), Value(100000000.0), 0))) {
(void)({ double t36605 = i_25097; ({ const double t36604 = ({ Value t36603 = element(Y_22355->v, i_25097); Jmax(num(t36603), ({ Value t36602 = element(B14_22356->v, i_25097); Jmin(num(t36602), ({ double t36601 = (sea0_25095 + ({ double t36598 = ({ double t36596 = ({ Value t36595 = element(FAR17_22358, i_25097); (num(t36595) * num(SP_22290->v)); }); (t36596 * (less(z_25063, Value(80.0), 0) ? 1.2 : (less(z_25063, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36598 * (1.0 + (0.4 * num(({ const Value t36597[] = {get(world_22189, NM(516), SITE(23450)), add(Value(1711.0), n3_25062->v), Value(((i0_25065 + i_25097) / 5.0))}; call(G.noise_269, undefined, t36597, uint32_t(3)); }))))); })); (t36601 + ({ double t36600 = (num(bot_22221->v) - sea0_25095); (t36600 * Jmax(under13_25072, num(({ const Value t36599[] = {element(FAR17_22358, i_25097), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36599, uint32_t(3)); })))); })); })); })); }); put(B14_22356->v, Value(t36605), Value(t36604)); t36604; }); });
}
} }
}
}
if (truthy(({ const Value t36608 = ({ const Value t36607 = ({ const Value t36606 = water5_22304->v; !truthy(t36606) ? t36606 : Value(!truthy(rill_22269)); }); !truthy(t36607) ? t36607 : Value(less(z_25063, Value(200.0), 1)); }); !truthy(t36608) ? t36608 : Value(close3_25073); }))) {
{
Value z2_25098 = ({ Value t36609 = G.Z3_2648; element(t36609, add(n3_25062->v, Value(1.0))); }); Value R22_25099 = ({ Value t36610 = get(land3_22205->v, NM(871), SITE(23451)); element(t36610, add(n3_25062->v, Value(1.0))); }); double X2_25100 = ((G.STEP8_2649 * num(z2_25098)) / num(f3_22208->v)); double foot8_25101 = f2593(Value(0.0), z2_25098, yh_22220, H0_22217, f3_22208, dz_22200);
double e2_25102 = ((1000.0 / ({ Value t36611 = f2592(Value(1000.0), z2_25098, carX_22218, s2_22210, f3_22208, dz_22200); (num(t36611) - num(f2592(Value(0.0), z2_25098, carX_22218, s2_22210, f3_22208, dz_22200))); })) / X2_25100); double u2_25103 = (({ Value t36612 = f2592(Value((i0_25065 * dx_25064)), z_25063, carX_22218, s2_22210, f3_22208, dz_22200); (num(t36612) - num(f2592(Value(0.0), z2_25098, carX_22218, s2_22210, f3_22208, dz_22200))); }) * e2_25102); double q2_25104 = (num(SP_22290->v) * e2_25102); Value wetter_25107 = Value(function(w2674, "wetter", 1, {R6_25068, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(n3_25062), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(i0_25065), R22_25099, Value(u2_25103), Value(q2_25104)}, 2));

(void)f2663(wetter_25107, N8_25066, FAR17_22358, Value(function(w2676, "", 2, {R22_25099, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(n3_25062), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(u2_25103), Value(q2_25104)}, 2)), FAR17_22358);
(void)f2662(wetter_25107, N8_25066, Value(function(w2677, "", 2, {R6_25068, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(n3_25062), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(i0_25065), Value(u2_25103), Value(q2_25104)}, 2)), RIM3_22359);
{ double i_25120 = 0.0;
for (; (i_25120 < N8_25066); (i_25120 = (i_25120 + 1.0))) {
if ((!truthy(({ Value t36616 = get(R6_25068, NM(699), SITE(23452)); element(t36616, ({ const Value t36614 = land3_22205->v; ({ const Value t36615[] = {n3_25062->v, f3_22208->v, Value((i0_25065 + i_25120))}; invoke(t36614, NM(1502), SITE(23453), t36615, uint32_t(3)); }); })); })) && less(element(FAR17_22358, i_25120), Value(0.0), 1))) {
{
Value own11_25121 = element(B14_22356->v, i_25120); double to2_25122 = Jmin(foot8_25101, num(({ Value t36622 = add(own11_25121, Value(({ double t36619 = ({ Value t36617 = element(FAR17_22358, i_25120); (num(t36617) * num(SP_22290->v)); }); (t36619 * (0.2 + (0.08 * num(({ const Value t36618[] = {get(world_22189, NM(516), SITE(23454)), add(Value(1712.0), n3_25062->v), Value(((i0_25065 + i_25120) / 5.0))}; call(G.noise_269, undefined, t36618, uint32_t(3)); }))))); }))); add(t36622, Value(({ double t36621 = Jmax(0.0, (foot8_25101 - num(own11_25121))); (t36621 * num(({ const Value t36620[] = {element(FAR17_22358, i_25120), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36620, uint32_t(3)); }))); }))); })));
if (less(Value(to2_25122), add(own11_25121, Value((less(element(FAR17_22358, i_25120), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36623 = to2_25122; put(B14_22356->v, Value(i_25120), Value(t36623)); t36623; });
(void)({ const double t36624 = 1.0; put(J4_22357, Value(i_25120), Value(t36624)); t36624; });
}
}
}
}
} }
}
}
Value x02_25074 = f2592(Value((i0_25065 * dx_25064)), z_25063, carX_22218, s2_22210, f3_22208, dz_22200);
while ((({ double t36625 = nx_22354; less(Value(t36625), lengthOf(things21_22353, SITE(23455)), 0); }) && ({ Value t36628 = get(element(things21_22353, nx_22354), NM(522), SITE(23456)); less(t36628, (truthy(({ const bool t36627 = equal(z_25063, Value(53.0)); !t36627 ? Value(t36627) : ({ const Value t36626 = get(element(RG_22201->v, ra_22240->v), NM(462), SITE(23457)); truthy(t36626) ? t36626 : get(element(RG_22201->v, rb_22241->v), NM(462), SITE(23458)); }); })) ? Value(60.5) : z_25063), 3); }))) {
(void)f2304(element(things21_22353, ({ const double t36629 = nx_22354; nx_22354 = (t36629 + 1.0); t36629; })), f3_22208, dz_22200, PX_22223, PY_22224, world_22189, airy2_22286, tone3_22288, L5_22245, MATS_22275, line__22285, win3_22267, c2_22187, time_22202, bot_22221, big4_22292, here3_22215, land3_22205, turn8_22204, box11_22188, right3_22222, hour_22263, k_22207, rests_22191, carX_22218, s2_22210, st6_22190, yh_22220, H0_22217, ground9_22281, gone__22203, keep4_22299, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295, SOFT11_22248, LEAFS2_22273, WX_22246, note2_22293, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
if (truthy(({ const Value t36631 = ({ const Value t36630 = lengthOf(lakes2_22349, SITE(23459)); truthy(t36630) ? t36630 : held6_22350; }); !truthy(t36631) ? t36631 : Value(less(z_25063, Value(160.0), 1)); }))) {
{
Value o_25123 = ({ const Value t36633 = ({ const Value t36636 = land3_22205->v; Value t36635 = get(t36636, NM(1316), SITE(23460)); if (!truthy(t36635)) { t36635 = Value(array()); set(t36636, NM(1316), t36635, SITE(23461)); } t36635; }); const Value t36634 = n3_25062->v; Value t36632 = element(t36633, t36634); if (!truthy(t36632)) { t36632 = made(SHAPE(438), {({ const Value t36637[] = {Value(600.0)}; construct(global(NM(205), SITE(23462)), t36637, uint32_t(1)); })}); put(t36633, t36634, t36632); } t36632; });
(void)({ const Value t36638 = z_25063; set(o_25123, NM(522), t36638, SITE(23463)); t36638; });
(void)({ const Value t36639 = x02_25074; set(o_25123, NM(321), t36639, SITE(23464)); t36639; });
(void)({ const Value t36640 = SP_22290->v; set(o_25123, NM(557), t36640, SITE(23465)); t36640; });
(void)({ const double t36641 = N8_25066; set(o_25123, NM(556), Value(t36641), SITE(23466)); t36641; });
(void)({ const double t36642 = i0_25065; set(o_25123, NM(558), Value(t36642), SITE(23467)); t36642; });
(void)({ const Value t36643 = f2613(z_25063, ground9_22281->v, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); set(o_25123, NM(178), t36643, SITE(23468)); t36643; });
(void)({ const double t36648 = (less(z_25063, Value(1900.0), 0) ? (9.0 * num(({ const Value t36644[] = {Value(((num(({ const Value t36645[] = {({ const Value t36646 = get(element(RG_22201->v, ra_22240->v), NM(475), SITE(23469)); truthy(t36646) ? t36646 : Value(0.0); }), ({ const Value t36647 = get(element(RG_22201->v, rb_22241->v), NM(475), SITE(23470)); truthy(t36647) ? t36647 : Value(0.0); }), rt_22242->v}; call(G.mix3_265, undefined, t36645, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36644, uint32_t(1)); }))) : 0.0); set(o_25123, NM(500), Value(t36648), SITE(23471)); t36648; });
(void)({ const Value t36649 = get(o_25123, NM(485), SITE(23472)); ({ const Value t36650[] = {({ const Value t36651 = Y_22355->v; ({ const Value t36652[] = {Value(0.0), Value(N8_25066)}; invoke(t36651, NM(237), SITE(23473), t36652, uint32_t(2)); }); })}; invoke(t36649, NM(76), SITE(23474), t36650, uint32_t(1)); }); });
(void)({ const Value t36653 = get(land3_22205->v, NM(555), SITE(23475)); ({ const Value t36654[] = {o_25123}; invoke(t36653, NM(2), SITE(23476), t36654, uint32_t(1)); }); });
}
}
if (!seen4_25070) {
{
double low9_25124 = 1000000000.0;
{ double i_25125 = 0.0;
for (; (i_25125 < N8_25066); (i_25125 = (i_25125 + 1.0))) {
(void)(low9_25124 = ({ double t36656 = low9_25124; Jmin(t36656, num(element(Y_22355->v, i_25125))); }));
} }
if ((less(z_25063, Value(900.0), 2) && !rowsOnly_22306)) {
{
bool tall2_25126 = less(Value(({ double t36658 = low9_25124; (t36658 - ({ double t36657 = (34.0 * num(f3_22208->v)); (t36657 / num(add(z_25063, dz_22200->v))); })); })), bot_22221->v, 0);
if ((tall2_25126 && less(n3_25062->v, Value(8.0), 0))) {
(void)f2379(num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, x02_25074, f3_22208, dz_22200, world_22189, land3_22205, B14_22356, Y_22355, PY_22224, water5_22304, seaAt_22301, rill_22269, win3_22267, airy2_22286, PX_22223, keep4_22299, c2_22187, tone3_22288, L5_22245, white2_22239, line10_22284, yh_22220, H0_22217, st6_22190, here3_22215, carX_22218, s2_22210, STILL2_22297, still_2_22298, box11_22188, ground9_22281, RG_22201, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
}
(void)f2668(num(n3_25062->v), z_25063, x02_25074, N8_25066, !tall2_25126, undefined, c2_22187, Y_22355, SP_22290, bot_22221, ROW8_22250, st6_22190, trees4_22397, world_22189, RG_22201, ra_22240, rb_22241, fronts14_22391, f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, smear_22289, WX_22246, land3_22205, blocked_22345, PX_22223, PY_22224, bare6_22236, GOLDS_22274, L5_22245, SUN2_22247, SOFT11_22248, onGround_22251, seaNow_22313, CASTS_22249, LEAFS2_22273, doy_22234, autumn2_22235, tone3_22288, frost_22278, ground9_22281, mo_22194, airy2_22286, sunD_22228, white2_22239, line10_22284, yh_22220, H0_22217, tunnels_22341, stations_22342, here3_22215, snowy7_22277, behind6_22230, sunX_22229, w_22192, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, X0_22323, X1_22324, pale2_22283, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, sunEl_22227, snow2_22237, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, FARS2_22318, motor_22319, across4_22371, dry6_22279, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
}
}
continue;
}
}
if ((less(z_25063, Value(1500.0), 1) && less(gone2_22362, Value(0.0), 1))) {
{
if (less(gone2_22362, Value(0.99), 1)) {
continue;
}
(void)({ Value t36660 = c2_22187->v; ({ const double t36659 = (1.0 - num(gone2_22362)); set(t36660, NM(30), Value(t36659), SITE(23477)); t36659; }); });
}
}
(void)({ const Value t36661 = c2_22187->v; invoke(t36661, NM(119), SITE(23478), nullptr, uint32_t(0)); });
(void)({ const Value t36662 = c2_22187->v; ({ const Value t36663[] = {x02_25074, element(Y_22355->v, 0.0)}; invoke(t36662, NM(326), SITE(23479), t36663, uint32_t(2)); }); });
{ double i_25127 = 1.0;
for (; (i_25127 < N8_25066); (i_25127 = (i_25127 + 1.0))) {
(void)({ const Value t36665 = c2_22187->v; ({ const Value t36666[] = {add(x02_25074, Value(({ double t36667 = i_25127; (t36667 * num(SP_22290->v)); }))), element(Y_22355->v, i_25127)}; invoke(t36665, NM(276), SITE(23480), t36666, uint32_t(2)); }); });
} }
if (truthy(close3_25073)) {
{ double i_25128 = (N8_25066 - 1.0);
for (; (i_25128 >= 0.0); (i_25128 = (i_25128 - 1.0))) {
(void)({ const Value t36669 = c2_22187->v; ({ const Value t36670[] = {add(x02_25074, Value(({ double t36671 = i_25128; (t36671 * num(SP_22290->v)); }))), element(B14_22356->v, i_25128)}; invoke(t36669, NM(276), SITE(23481), t36670, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36672 = c2_22187->v; ({ const Value t36673[] = {add(x02_25074, Value((N8_25066 * num(SP_22290->v)))), add(bot_22221->v, Value(2.0))}; invoke(t36672, NM(276), SITE(23482), t36673, uint32_t(2)); }); });
(void)({ const Value t36674 = c2_22187->v; ({ const Value t36675[] = {x02_25074, add(bot_22221->v, Value(2.0))}; invoke(t36674, NM(276), SITE(23483), t36675, uint32_t(2)); }); });
}
}
(void)({ const Value t36676 = c2_22187->v; invoke(t36676, NM(277), SITE(23484), nullptr, uint32_t(0)); });
Value melt_25075 = ((less(z_25063, Value(20000.0), 1) && !rowsOnly_22306) ? f2597(TX(1975), RG_22201, ra_22240, rt_22242, rb_22241) : Value(0.0));
if (less(melt_25075, Value(0.01), 1)) {
{
Value q2_25129 = f2613(z_25063, undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); double ya_25130 = f2593(Value(2545.0), z_25063, yh_22220, H0_22217, f3_22208, dz_22200); Value g_25131 = ({ const Value t36677 = c2_22187->v; ({ const Value t36678[] = {Value(0.0), Value((ya_25130 - (0.012 * num(f3_22208->v)))), Value(0.0), Value((ya_25130 + (0.02 * num(f3_22208->v))))}; invoke(t36677, NM(301), SITE(23485), t36678, uint32_t(4)); }); });
(void)({ const Value t36679 = g_25131; ({ const Value t36680[] = {Value(0.0), ({ const Value t36681[] = {q2_25129}; call(G.css2_2578, undefined, t36681, uint32_t(1)); })}; invoke(t36679, NM(45), SITE(23486), t36680, uint32_t(2)); }); });
(void)({ const Value t36682 = g_25131; ({ const Value t36683[] = {Value(0.375), ({ const Value t36684[] = {q2_25129, Value((1.0 - num(melt_25075)))}; call(G.css2_2578, undefined, t36684, uint32_t(2)); })}; invoke(t36682, NM(45), SITE(23487), t36683, uint32_t(2)); }); });
(void)({ const Value t36685 = g_25131; ({ const Value t36686[] = {Value(1.0), ({ const Value t36687[] = {q2_25129}; call(G.css2_2578, undefined, t36687, uint32_t(1)); })}; invoke(t36685, NM(45), SITE(23488), t36686, uint32_t(2)); }); });
(void)({ const Value t36688 = g_25131; set(c2_22187->v, NM(27), t36688, SITE(23489)); t36688; });
}
} else {
(void)({ Value t36694 = c2_22187->v; ({ const Value t36693 = ((less(z_25063, Value(400.0), 1) && (f2612(z_25063, airy2_22286, L5_22245, st6_22190, here3_22215) > 0.04)) ? f2334(z_25063, undefined, undefined, undefined, ground9_22281, c2_22187, box11_22188, right3_22222, L5_22245, w_22192, sunX_22229, airy2_22286, st6_22190, here3_22215) : (less(get(L5_22245->v, NM(879), SITE(23491)), Value(0.002), 1) ? f2334(z_25063, (truthy(({ const Value t36691 = hill2_22280; !truthy(t36691) ? t36691 : ({ const bool t36690 = less(z_25063, Value(3000.0), 1); t36690 ? Value(t36690) : ({ const Value t36689 = get(element(RG_22201->v, ra_22240->v), NM(1501), SITE(23490)); !truthy(t36689) ? t36689 : Value(less(z_25063, Value(800.0), 1)); }); }); })) ? hill2_22280 : ground9_22281->v), Value(true), undefined, ground9_22281, c2_22187, box11_22188, right3_22222, L5_22245, w_22192, sunX_22229, airy2_22286, st6_22190, here3_22215) : ({ const Value t36692[] = {col_25067}; call(G.css2_2578, undefined, t36692, uint32_t(1)); }))); set(t36694, NM(27), t36693, SITE(23492)); t36693; }); });
}
(void)({ const Value t36695 = c2_22187->v; invoke(t36695, NM(204), SITE(23493), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36699 = (less(z_25063, Value(1500.0), 0) && !truthy(get(get(world_22189, NM(104), SITE(23494)), NM(1079), SITE(23495)))); !t36699 ? Value(t36699) : ({ Value t36697; t36697 = ({ const Value t36698 = get(land3_22205->v, NM(1503), SITE(23496)); if (t36698.none()) goto L36696; lengthOf(t36698, SITE(23497)); }); L36696: t36697; }); }))) {
(void)f2317(num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, x02_25074, Y_22355->v, world_22189, land3_22205, FRONT5_22337, f3_22208, tone3_22288, frost_22278, L5_22245, c2_22187, SP_22290, dz_22200, PX_22223, PY_22224, box11_22188, right3_22222, sunD_22228, bot_22221, ground9_22281, rock3_22282, snowy7_22277, white2_22239, carX_22218, s2_22210, yh_22220, H0_22217, airy2_22286, st6_22190, here3_22215);
}
if ((capped_25071 && less(z_25063, Value(700.0), 1))) {
{
(void)({ const Value t36700 = c2_22187->v; invoke(t36700, NM(119), SITE(23498), nullptr, uint32_t(0)); });
(void)({ const Value t36701 = c2_22187->v; ({ const Value t36702[] = {x02_25074, element(Y_22355->v, 0.0)}; invoke(t36701, NM(326), SITE(23499), t36702, uint32_t(2)); }); });
{ double i_25132 = 1.0;
for (; (i_25132 < N8_25066); (i_25132 = (i_25132 + 1.0))) {
(void)({ const Value t36704 = c2_22187->v; ({ const Value t36705[] = {add(x02_25074, Value(({ double t36706 = i_25132; (t36706 * num(SP_22290->v)); }))), element(Y_22355->v, i_25132)}; invoke(t36704, NM(276), SITE(23500), t36705, uint32_t(2)); }); });
} }
{ double i_25133 = (N8_25066 - 1.0);
for (; (i_25133 >= 0.0); (i_25133 = (i_25133 - 1.0))) {
{
double j_25134 = (i0_25065 + i_25133); double ln_25135 = ({ double t36711 = f2593(Value((cap5_22238 + ({ double t36709 = (60.0 + ((12.0 * num(add(z_25063, dz_22200->v))) / num(f3_22208->v))); (t36709 * num(({ const Value t36708[] = {get(world_22189, NM(516), SITE(23501)), add(Value(730.0), n3_25062->v), Value((j_25134 / 9.0))}; call(G.noise_269, undefined, t36708, uint32_t(3)); }))); }))), z_25063, yh_22220, H0_22217, f3_22208, dz_22200); (t36711 + ((13.0 * (num(({ const Value t36710[] = {get(world_22189, NM(516), SITE(23502)), Value(731.0), Value(j_25134), n3_25062->v}; call(G.hash_268, undefined, t36710, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_25134) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36712 = c2_22187->v; ({ const Value t36713[] = {add(x02_25074, Value(({ double t36714 = i_25133; (t36714 * num(SP_22290->v)); }))), Value(({ Value t36715 = element(Y_22355->v, i_25133); Jmax(num(t36715), Jmin(ln_25135, num(element(B14_22356->v, i_25133)))); }))}; invoke(t36712, NM(276), SITE(23503), t36713, uint32_t(2)); }); });
}
} }
(void)({ Value t36721 = c2_22187->v; ({ const Value t36720 = ({ const Value t36716[] = {({ const Value t36717[] = {col_25067, ({ const Value t36718[] = {get(L5_22245->v, NM(49), SITE(23504)), G.WHITE10_2655, Value((0.25 + (0.5 * num(get(L5_22245->v, NM(502), SITE(23505))))))}; call(G.mixc3_2579, undefined, t36718, uint32_t(3)); }), Value(({ double t36719 = (0.26 + (0.34 * num(get(L5_22245->v, NM(502), SITE(23506))))); (t36719 * (1.0 - (f2611(z_25063, st6_22190, here3_22215) * 0.7))); }))}; call(G.mixc3_2579, undefined, t36717, uint32_t(3)); })}; call(G.css2_2578, undefined, t36716, uint32_t(1)); }); set(t36721, NM(27), t36720, SITE(23507)); t36720; }); });
(void)({ const Value t36722 = c2_22187->v; invoke(t36722, NM(204), SITE(23508), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36725 = ({ const bool t36724 = (less(z_25063, Value(200.0), 0) && less(z_25063, Value(60.0), 1)); !t36724 ? Value(t36724) : ({ Value t36723 = G.HEM_1489; element(t36723, get(get(world_22189, NM(104), SITE(23509)), NM(80), SITE(23510))); }); }); !truthy(t36725) ? t36725 : Value(!truthy(get(world_22189, NM(457), SITE(23511)))); }))) {
(void)f2349(z_25063, world_22189, land3_22205, f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, c2_22187, PX_22223, PY_22224, tone3_22288, frost_22278, L5_22245, yh_22220, H0_22217, snowy7_22277, white2_22239, ground9_22281, airy2_22286, st6_22190, here3_22215);
}
{
Value F_2_25136 = ({ const Value t36726 = get(element(RG_22201->v, ra_22240->v), NM(138), SITE(23512)); truthy(t36726) ? t36726 : get(element(RG_22201->v, rb_22241->v), NM(138), SITE(23513)); });
if (truthy(({ const Value t36727 = F_2_25136; !truthy(t36727) ? t36727 : Value(less(z_25063, Value(((less(get(element(RG_22201->v, ra_22240->v), NM(1115), SITE(23514)), Value(0.9), 1) && less(get(element(RG_22201->v, rb_22241->v), NM(1115), SITE(23515)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36728[] = {n3_25062->v, z_25063, Value(i0_25065), Value(N8_25066), x02_25074, (equal(Value(kindOf(element(F_2_25136, 2.0))), TX(505)) ? listed({element(F_2_25136, 0.0), element(F_2_25136, 1.0), f2605(element(F_2_25136, 2.0), doy_22234)}) : F_2_25136)}; call(forest_22378, undefined, t36728, uint32_t(6)); });
}
}
if (truthy(({ const Value t36730 = ({ const Value t36729 = get(element(RG_22201->v, ra_22240->v), NM(1504), SITE(23516)); truthy(t36729) ? t36729 : get(element(RG_22201->v, rb_22241->v), NM(1504), SITE(23517)); }); !truthy(t36730) ? t36730 : Value(less(z_25063, Value(700.0), 1)); }))) {
{
Value lim9_25137 = ({ const Value t36731 = get(element(RG_22201->v, ra_22240->v), NM(1504), SITE(23518)); truthy(t36731) ? t36731 : get(element(RG_22201->v, rb_22241->v), NM(1504), SITE(23519)); });
bool any2_25138 = false;
(void)({ const Value t36732 = c2_22187->v; invoke(t36732, NM(119), SITE(23520), nullptr, uint32_t(0)); });
(void)({ const Value t36733 = c2_22187->v; ({ const Value t36734[] = {x02_25074, element(Y_22355->v, 0.0)}; invoke(t36733, NM(326), SITE(23521), t36734, uint32_t(2)); }); });
{ double i_25139 = 1.0;
for (; (i_25139 < N8_25066); (i_25139 = (i_25139 + 1.0))) {
(void)({ const Value t36736 = c2_22187->v; ({ const Value t36737[] = {add(x02_25074, Value(({ double t36738 = i_25139; (t36738 * num(SP_22290->v)); }))), element(Y_22355->v, i_25139)}; invoke(t36736, NM(276), SITE(23522), t36737, uint32_t(2)); }); });
} }
{ double i_25140 = (N8_25066 - 1.0);
for (; (i_25140 >= 0.0); (i_25140 = (i_25140 - 1.0))) {
{
double j_25141 = (i0_25065 + i_25140); double y_25142 = f2593(({ Value t36742 = add(lim9_25137, Value((260.0 * num(({ const Value t36740[] = {get(world_22189, NM(516), SITE(23523)), add(Value(735.0), n3_25062->v), Value((j_25141 / 7.0))}; call(G.noise_269, undefined, t36740, uint32_t(3)); }))))); add(t36742, Value((60.0 * num(({ const Value t36741[] = {get(world_22189, NM(516), SITE(23524)), Value(736.0), Value(j_25141), n3_25062->v}; call(G.hash_268, undefined, t36741, uint32_t(4)); }))))); }), z_25063, yh_22220, H0_22217, f3_22208, dz_22200); double e_25143 = ({ Value t36743 = element(Y_22355->v, i_25140); Jmax(num(t36743), Jmin(y_25142, num(element(B14_22356->v, i_25140)))); });
if (less(Value(e_25143), add(element(Y_22355->v, i_25140), Value(1.0)), 1)) {
(void)(any2_25138 = true);
}
(void)({ const Value t36744 = c2_22187->v; ({ const Value t36745[] = {add(x02_25074, Value(({ double t36746 = i_25140; (t36746 * num(SP_22290->v)); }))), Value(e_25143)}; invoke(t36744, NM(276), SITE(23525), t36745, uint32_t(2)); }); });
}
} }
if (any2_25138) {
{
(void)({ Value t36751 = c2_22187->v; ({ const Value t36750 = ({ const Value t36747[] = {f2613(z_25063, ({ const Value t36748 = L5_22245->v; ({ const Value t36749[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36748, NM(193), SITE(23526), t36749, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), Value(0.8)}; call(G.css2_2578, undefined, t36747, uint32_t(2)); }); set(t36751, NM(27), t36750, SITE(23527)); t36750; }); });
(void)({ const Value t36752 = c2_22187->v; invoke(t36752, NM(204), SITE(23528), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_25063, Value(700.0), 1) && less(z_25063, Value(20000.0), 0))) {
{
Value k2_25144 = ({ const Value t36753[] = {f2597(TX(1099), RG_22201, ra_22240, rt_22242, rb_22241), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36753, uint32_t(3)); });
if (less(k2_25144, Value(0.01), 1)) {
(void)f2355(num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, x02_25074, col_25067, k2_25144, c2_22187, Y_22355, SP_22290, B14_22356, world_22189, airy2_22286, L5_22245, st6_22190, here3_22215);
}
}
}
if (truthy(({ const Value t36757 = ({ const Value t36755 = ({ const double t36754 = wet7_25069; !truthy(t36754) ? Value(t36754) : Value(!truthy(rill_22269)); }); !truthy(t36755) ? t36755 : Value(less(z_25063, Value(7600.0), 0)); }); !truthy(t36757) ? t36757 : Value(!truthy(({ const Value t36756 = get(element(RG_22201->v, ra_22240->v), NM(90), SITE(23529)); truthy(t36756) ? t36756 : get(element(RG_22201->v, rb_22241->v), NM(90), SITE(23530)); }))); }))) {
(void)f2357(num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, x02_25074, B14_22356, Y_22355, RIM3_22359, RG_22201, ra_22240, rb_22241, world_22189, c2_22187, SP_22290, airy2_22286, time_22202, L5_22245, f3_22208, dz_22200, tone3_22288, rock3_22282, J4_22357, ground9_22281, st6_22190, here3_22215);
}
if ((less(z_25063, Value(1000.0), 0) && less(get(L5_22245->v, NM(502), SITE(23531)), Value(0.001), 1))) {
(void)f2343(num(n3_25062->v), z_25063, i0_25065, N8_25066, x02_25074, dx_25064, FARS2_22318, world_22189, f3_22208, Y_22355, land3_22205, RG_22201, PX_22223, box11_22188, right3_22222, seaNow_22313, rill_22269, PY_22224, c2_22187, frost_22278, L5_22245, dry6_22279, now5_22270, doy_22234, across4_22371, tone3_22288, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217, bare6_22236, here3_22215, snowy7_22277, white2_22239, ground9_22281, w_22192, sunX_22229, airy2_22286, st6_22190);
}
if (((less(z_25063, Value(300.0), 0) && !truthy(get(get(world_22189, NM(104), SITE(23532)), NM(1079), SITE(23533)))) && !truthy(inTunnel_22305->v))) {
(void)({ Value t36761 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t36762 = n3_25062->v; Value t36763 = ({ const Value t36759 = ({ Value t36758 = G.Z3_2648; element(t36758, add(n3_25062->v, Value(1.0))); }); !t36759.none() ? t36759 : add(FARS2_22318->v, Value(1.2)); }); f2113(t36761, num(t36762), z_25063, t36763, ({ Value t36760 = CLOD2_22294; if (!truthy(t36760)) { t36760 = f2335(RG_22201, rt_22242, ra_22240, rb_22241, world_22189, frost_22278, L5_22245, dry6_22279, now5_22270, bare6_22236, carX_22218, rill_22269, ground9_22281, rock3_22282, here3_22215, autumn2_22235, doy_22234, snowy7_22277, white2_22239); CLOD2_22294 = t36760; } t36760; })); });
}
if ((((less(white2_22239->v, Value(0.6), 1) && less(z_25063, Value(500.0), 0)) && less(z_25063, Value(60.0), 1)) && less(get(L5_22245->v, NM(502), SITE(23534)), Value(0.1), 1))) {
(void)f2336(num(n3_25062->v), z_25063, f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, c2_22187, world_22189, PY_22224, land3_22205, PX_22223, L5_22245, white2_22239, yh_22220, H0_22217);
}
if (truthy(get(get(world_22189, NM(104), SITE(23535)), NM(159), SITE(23536)))) {
{
if ((under13_25072 > 0.0)) {
{
double hi_25145 = (-1000000000.0);
double j0_25146 = Jround((num(s2_22210->v) / dx_25064));
{ double q2_25148 = (-140.0);
for (; (q2_25148 <= 140.0); (q2_25148 = (q2_25148 + 1.0))) {
(void)(hi_25145 = ({ double t36768 = hi_25145; Jmax(t36768, num(({ Value t36767 = get(R6_25068, NM(140), SITE(23537)); element(t36767, ({ const Value t36765 = land3_22205->v; ({ const Value t36766[] = {n3_25062->v, f3_22208->v, Value((j0_25146 + q2_25148))}; invoke(t36765, NM(1502), SITE(23538), t36766, uint32_t(3)); }); })); }))); }));
} }
double top3_25147 = ({ double t36769 = f2593(Value(hi_25145), z_25063, yh_22220, H0_22217, f3_22208, dz_22200); Jmin(t36769, f2593(rill_22269, z_25063, yh_22220, H0_22217, f3_22208, dz_22200)); });
(void)({ const Value t36770 = c2_22187->v; invoke(t36770, NM(35), SITE(23539), nullptr, uint32_t(0)); });
(void)({ const Value t36771 = c2_22187->v; invoke(t36771, NM(119), SITE(23540), nullptr, uint32_t(0)); });
(void)({ const Value t36772 = c2_22187->v; ({ const Value t36773[] = {get(box11_22188, NM(7), SITE(23541)), Value(top3_25147), w_22192->v, Value((num(add(bot_22221->v, Value(2.0))) - top3_25147))}; invoke(t36772, NM(120), SITE(23542), t36773, uint32_t(4)); }); });
(void)({ const Value t36774 = c2_22187->v; invoke(t36774, NM(121), SITE(23543), nullptr, uint32_t(0)); });
(void)({ const Value t36775 = c2_22187->v; const Value t36777 = get(t36775, NM(30), SITE(23544)); const double t36778 = (num(t36777) * (1.0 - under13_25072)); set(t36775, NM(30), Value(t36778), SITE(23545)); t36778; });
}
}
(void)({ const Value t36779 = get(world_22189, NM(104), SITE(23546)); ({ const Value t36780[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), n3_25062->v, z_25063, Value(i0_25065), Value(N8_25066), x02_25074, Value(dx_25064), SP_22290->v, Y_22355->v}; invoke(t36779, NM(159), SITE(23547), t36780, uint32_t(9)); }); });
if ((under13_25072 > 0.0)) {
(void)({ const Value t36781 = c2_22187->v; invoke(t36781, NM(40), SITE(23548), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36782 = c2_22187->v; invoke(t36782, NM(119), SITE(23549), nullptr, uint32_t(0)); });
bool pen7_25076 = false;
{ double i_25149 = 0.0;
for (; (i_25149 < N8_25066); (i_25149 = (i_25149 + 1.0))) {
{
if ((({ Value t36784 = element(Y_22355->v, i_25149); less(t36784, Value((num(element(B14_22356->v, i_25149)) - 0.3)), 0); }) && (less(z_25063, Value(500.0), 1) || less(({ const Value t36785[] = {get(world_22189, NM(516), SITE(23550)), add(Value(740.0), n3_25062->v), Value(((i0_25065 + i_25149) / 16.0))}; call(G.noise_269, undefined, t36785, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_25076) {
(void)({ const Value t36786 = c2_22187->v; ({ const Value t36787[] = {add(x02_25074, Value(({ double t36788 = i_25149; (t36788 * num(SP_22290->v)); }))), element(Y_22355->v, i_25149)}; invoke(t36786, NM(276), SITE(23551), t36787, uint32_t(2)); }); });
} else {
(void)({ const Value t36789 = c2_22187->v; ({ const Value t36790[] = {add(x02_25074, Value(({ double t36791 = i_25149; (t36791 * num(SP_22290->v)); }))), element(Y_22355->v, i_25149)}; invoke(t36789, NM(326), SITE(23552), t36790, uint32_t(2)); }); });
}
(void)(pen7_25076 = true);
}
} else {
(void)(pen7_25076 = false);
}
}
} }
(void)({ Value t36799 = c2_22187->v; ({ const Value t36798 = ({ Value t36796 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t36797 = ({ const Value t36792[] = {line10_22284->v, get(L5_22245->v, NM(506), SITE(23553)), Value((f2611(z_25063, st6_22190, here3_22215) * 0.8))}; call(G.mixc3_2579, undefined, t36792, uint32_t(3)); }); f2276(t36796, t36797, ({ const Value t36793[] = {Value(({ double t36795 = (less(z_25063, Value(100.0), 0) ? 0.14 : 0.2); (t36795 * (1.0 - num(({ const Value t36794[] = {z_25063, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36794, uint32_t(3)); })))); })), Value(0.5), get(L5_22245->v, NM(68), SITE(23554))}; call(G.mix3_265, undefined, t36793, uint32_t(3)); })); }); set(t36799, NM(289), t36798, SITE(23555)); t36798; }); });
(void)({ Value t36801 = c2_22187->v; ({ const double t36800 = (less(z_25063, Value(300.0), 0) ? 0.8 : 0.9); set(t36801, NM(290), Value(t36800), SITE(23556)); t36800; }); });
(void)({ const Value t36802 = c2_22187->v; invoke(t36802, NM(291), SITE(23557), nullptr, uint32_t(0)); });
if (less(gone2_22362, Value(0.0), 1)) {
(void)({ const double t36803 = 1.0; set(c2_22187->v, NM(30), Value(t36803), SITE(23558)); t36803; });
}
if (((rowsOnly_22306 && less(z_25063, Value(9000.0), 1)) && !truthy(get(get(world_22189, NM(104), SITE(23559)), NM(1079), SITE(23560))))) {
{
(void)({ const Value t36804 = c2_22187->v; invoke(t36804, NM(35), SITE(23561), nullptr, uint32_t(0)); });
(void)({ const Value t36805 = c2_22187->v; invoke(t36805, NM(119), SITE(23562), nullptr, uint32_t(0)); });
(void)({ const Value t36806 = c2_22187->v; ({ const Value t36807[] = {x02_25074, element(Y_22355->v, 0.0)}; invoke(t36806, NM(326), SITE(23563), t36807, uint32_t(2)); }); });
{ double i_25151 = 1.0;
for (; (i_25151 < N8_25066); (i_25151 = (i_25151 + 1.0))) {
(void)({ const Value t36809 = c2_22187->v; ({ const Value t36810[] = {add(x02_25074, Value(({ double t36811 = i_25151; (t36811 * num(SP_22290->v)); }))), element(Y_22355->v, i_25151)}; invoke(t36809, NM(276), SITE(23564), t36810, uint32_t(2)); }); });
} }
(void)({ const Value t36812 = c2_22187->v; ({ const Value t36813[] = {add(x02_25074, Value((N8_25066 * num(SP_22290->v)))), add(bot_22221->v, Value(2.0))}; invoke(t36812, NM(276), SITE(23565), t36813, uint32_t(2)); }); });
(void)({ const Value t36814 = c2_22187->v; ({ const Value t36815[] = {x02_25074, add(bot_22221->v, Value(2.0))}; invoke(t36814, NM(276), SITE(23566), t36815, uint32_t(2)); }); });
(void)({ const Value t36816 = c2_22187->v; invoke(t36816, NM(277), SITE(23567), nullptr, uint32_t(0)); });
(void)({ const Value t36817 = c2_22187->v; invoke(t36817, NM(121), SITE(23568), nullptr, uint32_t(0)); });
Value g_25150 = ({ const Value t36818 = c2_22187->v; ({ const Value t36819[] = {Value(0.0), Value((num(yh_22220->v) - (0.05 * num(f3_22208->v)))), Value(0.0), yh_22220->v}; invoke(t36818, NM(301), SITE(23569), t36819, uint32_t(4)); }); });
for (Walk t36820(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36820.next();) { const Value t36821 = listOf(t36820.now()); Value u_25152 = element(t36821, 0.0); Value a2_25153 = element(t36821, 1.0);
(void)({ const Value t36822 = g_25150; ({ const Value t36823[] = {u_25152, ({ const Value t36824[] = {get(L5_22245->v, NM(57), SITE(23570)), a2_25153}; call(G.css2_2578, undefined, t36824, uint32_t(2)); })}; invoke(t36822, NM(45), SITE(23571), t36823, uint32_t(2)); }); });
}
(void)({ const Value t36825 = g_25150; set(c2_22187->v, NM(27), t36825, SITE(23572)); t36825; });
(void)({ const Value t36826 = c2_22187->v; ({ const Value t36827[] = {get(box11_22188, NM(7), SITE(23573)), Value((num(yh_22220->v) - (0.05 * num(f3_22208->v)))), w_22192->v, Value(({ double t36828 = (num(add(bot_22221->v, Value(2.0))) - num(yh_22220->v)); (t36828 + (0.05 * num(f3_22208->v))); }))}; invoke(t36826, NM(46), SITE(23574), t36827, uint32_t(4)); }); });
(void)({ const Value t36829 = c2_22187->v; invoke(t36829, NM(40), SITE(23575), nullptr, uint32_t(0)); });
}
}
if (((less(z_25063, Value(150.0), 2) && less(z_25063, Value(60.0), 1)) && !truthy(inTunnel_22305->v))) {
(void)({ Value t36831 = ({ Value t36830 = G.Z3_2648; element(t36830, add(n3_25062->v, Value(1.0))); }); Value t36832 = Value(function(w2678, "", 1, {Value(reinterpret_cast<uint64_t>(land3_22205), 0), z_25063}, 2)); f2341(z_25063, t36831, t36832, Value(function(w2679, "", 1, {z_25063, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(n3_25062), 0), world_22189}, 2)), near14_22339, box11_22188, right3_22222, c2_22187, tone3_22288, line10_22284, L5_22245, airy2_22286, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, frost_22278, snowy7_22277, white2_22239, ground9_22281, st6_22190, here3_22215); });
}
if (truthy(({ const Value t36834 = ({ const Value t36833 = get(element(RG_22201->v, ra_22240->v), NM(719), SITE(23576)); !truthy(t36833) ? t36833 : Value(less(z_25063, Value(1000.0), 1)); }); !truthy(t36834) ? t36834 : Value(less(z_25063, Value(4000.0), 0)); }))) {
(void)f2362(num(n3_25062->v), z_25063, N8_25066, x02_25074, here3_22215, sunEl_22227, L5_22245, c2_22187, s2_22210, world_22189, PX_22223, SP_22290, Y_22355, time_22202, yh_22220, carX_22218, f3_22208, dz_22200);
}
if ((less(n3_25062->v, Value(3.0), 3) && less(n3_25062->v, Value(8.0), 0))) {
(void)f2379(num(n3_25062->v), z_25063, dx_25064, i0_25065, N8_25066, x02_25074, f3_22208, dz_22200, world_22189, land3_22205, B14_22356, Y_22355, PY_22224, water5_22304, seaAt_22301, rill_22269, win3_22267, airy2_22286, PX_22223, keep4_22299, c2_22187, tone3_22288, L5_22245, white2_22239, line10_22284, yh_22220, H0_22217, st6_22190, here3_22215, carX_22218, s2_22210, STILL2_22297, still_2_22298, box11_22188, ground9_22281, RG_22201, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
}
if ((less(n3_25062->v, Value(4.0), 3) && less(n3_25062->v, Value(11.0), 2))) {
(void)f2364(n3_25062->v, Y_22355->v, x02_25074, N8_25066, MISSING, SP_22290, world_22189, land3_22205, PX_22223, PY_22224, box11_22188, right3_22222, water5_22304, seaAt_22301, f3_22208, dz_22200, WX_22246, s2_22210, carX_22218, FRONT5_22337, c2_22187, tone3_22288, frost_22278, L5_22245, yh_22220, H0_22217, snowy7_22277, white2_22239, ground9_22281, RG_22201, airy2_22286, st6_22190, here3_22215);
}
(void)({ Value t36835 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t36836 = n3_25062->v; f2268(t36835, num(t36836), z_25063, (num(dew_22291->v) * (1.0 - (wet7_25069 / N8_25066))), Y_22355->v, N8_25066); });
if (equal(z_25063, Value(260.0))) {
(void)f2332(1.0, inTunnel_22305, L5_22245, w_22192, yh_22220, here3_22215, sunX_22229, box11_22188, c2_22187, bot_22221);
}
if (equal(z_25063, Value(68.0))) {
(void)({ Value t36844 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2270(t36844, ({ double t36843 = ({ double t36842 = ({ double t36839 = (1.0 - (0.6 * num(f2597(TX(486), RG_22201, ra_22240, rt_22242, rb_22241)))); (t36839 * num(({ const Value t36837[] = {Value(((1.5 * num(({ const Value t36838[] = {get(element(RG_22201->v, ra_22240->v), NM(475), SITE(23577)), get(element(RG_22201->v, rb_22241->v), NM(475), SITE(23578)), rt_22242->v}; call(G.mix3_265, undefined, t36838, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36837, uint32_t(1)); }))); }); (t36842 * (1.0 - num(({ const Value t36840[] = {({ const Value t36841 = get(here3_22215->v, NM(564), SITE(23579)); truthy(t36841) ? t36841 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36840, uint32_t(3)); })))); }); (t36843 * (1.0 - num(f2597(TX(1802), RG_22201, ra_22240, rt_22242, rb_22241)))); })); });
}
(void)({ Value t36845 = n3_25062->v; f2668(num(t36845), z_25063, x02_25074, N8_25066, false, Value(function(w2680, "", 0, {world_22189, Value(reinterpret_cast<uint64_t>(n3_25062), 0), z_25063, Value(i0_25065), Value(N8_25066), x02_25074, Value(dx_25064), Value(reinterpret_cast<uint64_t>(SP_22290), 0), Value(reinterpret_cast<uint64_t>(Y_22355), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2)), c2_22187, Y_22355, SP_22290, bot_22221, ROW8_22250, st6_22190, trees4_22397, world_22189, RG_22201, ra_22240, rb_22241, fronts14_22391, f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, smear_22289, WX_22246, land3_22205, blocked_22345, PX_22223, PY_22224, bare6_22236, GOLDS_22274, L5_22245, SUN2_22247, SOFT11_22248, onGround_22251, seaNow_22313, CASTS_22249, LEAFS2_22273, doy_22234, autumn2_22235, tone3_22288, frost_22278, ground9_22281, mo_22194, airy2_22286, sunD_22228, white2_22239, line10_22284, yh_22220, H0_22217, tunnels_22341, stations_22342, here3_22215, snowy7_22277, behind6_22230, sunX_22229, w_22192, keep4_22299, big4_22292, turn8_22204, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, X0_22323, X1_22324, pale2_22283, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, sunEl_22227, snow2_22237, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, FARS2_22318, motor_22319, across4_22371, dry6_22279, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
}
} }
}
if (((rowsOnly_22306 && !truthy(get(get(world_22189, NM(104), SITE(23580)), NM(870), SITE(23581)))) && !truthy(get(get(world_22189, NM(104), SITE(23582)), NM(1079), SITE(23583))))) {
{
Value g_25156 = ({ const Value t36846 = c2_22187->v; ({ const Value t36847[] = {Value(0.0), add(yh_22220->v, Value((0.004 * num(f3_22208->v)))), Value(0.0), add(yh_22220->v, Value((0.02 * num(f3_22208->v))))}; invoke(t36846, NM(301), SITE(23584), t36847, uint32_t(4)); }); }); Value q2_25157 = ({ const Value t36848[] = {f2613(Value(7500.0), undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(57), SITE(23585)), Value(0.35)}; call(G.mixc3_2579, undefined, t36848, uint32_t(3)); });
(void)({ const Value t36849 = g_25156; ({ const Value t36850[] = {Value(0.0), ({ const Value t36851[] = {q2_25157, Value(0.0)}; call(G.css2_2578, undefined, t36851, uint32_t(2)); })}; invoke(t36849, NM(45), SITE(23586), t36850, uint32_t(2)); }); });
(void)({ const Value t36852 = g_25156; ({ const Value t36853[] = {Value(1.0), ({ const Value t36854[] = {q2_25157}; call(G.css2_2578, undefined, t36854, uint32_t(1)); })}; invoke(t36852, NM(45), SITE(23587), t36853, uint32_t(2)); }); });
(void)({ const Value t36855 = g_25156; set(c2_22187->v, NM(27), t36855, SITE(23588)); t36855; });
(void)({ const Value t36856 = c2_22187->v; ({ const Value t36857[] = {get(box11_22188, NM(7), SITE(23589)), add(yh_22220->v, Value((0.004 * num(f3_22208->v)))), w_22192->v, Value((num(add(bot_22221->v, Value(2.0))) - num(yh_22220->v)))}; invoke(t36856, NM(46), SITE(23590), t36857, uint32_t(4)); }); });
}
}
if (rowsOnly_22306) {
{
(void)f463();
(void)({ const Value t36858 = c2_22187->v; invoke(t36858, NM(40), SITE(23591), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22245->v, here3_22215->v, view10_22225->v, f3_22208->v, yh_22220->v});
}
}
(void)f2332(0.3, inTunnel_22305, L5_22245, w_22192, yh_22220, here3_22215, sunX_22229, box11_22188, c2_22187, bot_22221);
if (truthy(({ const Value t36859 = get(element(RG_22201->v, ra_22240->v), NM(462), SITE(23592)); truthy(t36859) ? t36859 : get(element(RG_22201->v, rb_22241->v), NM(462), SITE(23593)); }))) {
(void)f2384(near14_22339, X1_22324, X0_22323, FARS2_22318, world_22189, dX_22322, M7_22325, P15_22326, along4_22419, frost_22278, L5_22245, c2_22187, PX_22223, PY_22224, smear_22289, line10_22284, box11_22188, right3_22222, tone3_22288, airy2_22286, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, snowy7_22277, white2_22239, ground9_22281, st6_22190, here3_22215);
}
while (({ double t36860 = nx_22354; less(Value(t36860), lengthOf(things21_22353, SITE(23594)), 0); })) {
(void)f2304(element(things21_22353, ({ const double t36861 = nx_22354; nx_22354 = (t36861 + 1.0); t36861; })), f3_22208, dz_22200, PX_22223, PY_22224, world_22189, airy2_22286, tone3_22288, L5_22245, MATS_22275, line__22285, win3_22267, c2_22187, time_22202, bot_22221, big4_22292, here3_22215, land3_22205, turn8_22204, box11_22188, right3_22222, hour_22263, k_22207, rests_22191, carX_22218, s2_22210, st6_22190, yh_22220, H0_22217, ground9_22281, gone__22203, keep4_22299, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, X0_22323, X1_22324, line10_22284, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295, SOFT11_22248, LEAFS2_22273, WX_22246, note2_22293, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}

if (equal(get(st6_22190, NM(382), SITE(23595)), TX(1971))) {
{
(void)f463();
(void)({ const Value t36862 = c2_22187->v; invoke(t36862, NM(40), SITE(23596), nullptr, uint32_t(0)); });
return made(SHAPE(439), {L5_22245->v, here3_22215->v, view10_22225->v, f3_22208->v, yh_22220->v, f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)});
}
}
Value asphalt_22421 = f2338(frost_22278, L5_22245, snowy7_22277, white2_22239); Value edge8_22423 = Value(function(w2682, "edge8", 1, {Value(M7_22325), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(dX_22322), Value(reinterpret_cast<uint64_t>(PY_22224), 0), P15_22326, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2)); Value back6_22424 = Value(function(w2683, "back6", 1, {Value(M7_22325), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(dX_22322), Value(reinterpret_cast<uint64_t>(PY_22224), 0), P15_22326, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2));
Value solid__22425 = Value(array());
{
Value l_25170 = null;

{ double i_25173 = 0.0;
for (; (i_25173 <= M7_22325); (i_25173 = (i_25173 + 1.0))) {
if (f2684(i_25173, P15_22326, V5_22327)) {
{
if (!truthy(l_25170)) {
(void)({ const Value t36864 = solid__22425; ({ const Value t36865[] = {(l_25170 = Value(array()))}; invoke(t36864, NM(2), SITE(23597), t36865, uint32_t(1)); }); });
}
(void)({ const Value t36866 = l_25170; ({ const Value t36867[] = {Value(i_25173)}; invoke(t36866, NM(2), SITE(23598), t36867, uint32_t(1)); }); });
}
} else {
(void)(l_25170 = null);
}
} }
}
if (!truthy(inTunnel_22305->v)) {
for (Walk t36868(solid__22425); t36868.next();) { Value l_25174 = t36868.now();
{

(void)({ const Value t36869 = c2_22187->v; invoke(t36869, NM(119), SITE(23599), nullptr, uint32_t(0)); });
(void)({ const Value t36870 = l_25174; ({ const Value t36871[] = {Value(function(w2687, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(dX_22322), A3_22328, Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), world_22189, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), P15_22326, V5_22327, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t36870, NM(21), SITE(23600), t36871, uint32_t(1)); }); });
{ double k2_25184 = (num(lengthOf(l_25174, SITE(23601))) - 1.0);
for (; (k2_25184 >= 0.0); (k2_25184 = (k2_25184 - 1.0))) {
(void)({ const Value t36873 = c2_22187->v; ({ Arr* t36874 = array(1); spread(t36874, f2686(element(l_25174, k2_25184), V5_22327, N__22329, A3_22328, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); const Value t36874r = invoke(t36873, NM(276), SITE(23602), t36874->a, uint32_t(t36874->n)); keep(t36874); t36874r; }); });
} }
(void)({ const Value t36875 = c2_22187->v; invoke(t36875, NM(277), SITE(23603), nullptr, uint32_t(0)); });
(void)({ Value t36878 = c2_22187->v; ({ const Value t36877 = (less(get(L5_22245->v, NM(879), SITE(23604)), Value(0.002), 1) ? f2334(Value(53.0), ground9_22281->v, Value(true), undefined, ground9_22281, c2_22187, box11_22188, right3_22222, L5_22245, w_22192, sunX_22229, airy2_22286, st6_22190, here3_22215) : ({ const Value t36876[] = {ground9_22281->v}; call(G.css2_2578, undefined, t36876, uint32_t(1)); })); set(t36878, NM(27), t36877, SITE(23605)); t36877; }); });
(void)({ const Value t36879 = c2_22187->v; invoke(t36879, NM(204), SITE(23606), nullptr, uint32_t(0)); });
if (truthy(seaNow_22313->v)) {
{
(void)({ const Value t36880 = c2_22187->v; invoke(t36880, NM(119), SITE(23607), nullptr, uint32_t(0)); });
(void)({ const Value t36881 = l_25174; ({ const Value t36882[] = {Value(function(w2688, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(dX_22322), A3_22328, Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), world_22189, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), P15_22326, V5_22327, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t36881, NM(21), SITE(23608), t36882, uint32_t(1)); }); });
(void)({ Value t36886 = c2_22187->v; ({ const Value t36885 = ({ const Value t36883[] = {({ const Value t36884[] = {ground9_22281->v, G.BLACK8_2658, Value(0.3)}; call(G.mixc3_2579, undefined, t36884, uint32_t(3)); }), Value(0.45)}; call(G.css2_2578, undefined, t36883, uint32_t(2)); }); set(t36886, NM(289), t36885, SITE(23609)); t36885; }); });
(void)({ const double t36887 = 0.9; set(c2_22187->v, NM(290), Value(t36887), SITE(23610)); t36887; });
(void)({ const Value t36888 = c2_22187->v; invoke(t36888, NM(291), SITE(23611), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36889(cuts2_22347); t36889.next();) { Value q2_25187 = t36889.now();
(void)f2479(q2_25187, f3_22208, dz_22200, X0_22323, X1_22324, along4_22419, smear_22289, L5_22245, world_22189, RG_22201, frost_22278, PX_22223, PY_22224, c2_22187, LEAFS2_22273, ground9_22281, box11_22188, h4_22193, line10_22284, white2_22239, snowy7_22277, carX_22218, s2_22210, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, inTunnel_22305, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, pale2_22283, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, dry6_22279, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295);
}
if (!truthy(inTunnel_22305->v)) {
(void)({ Value t36891; t36891 = ({ const Value t36892 = mo_22194->v; if (t36892.none()) goto L36890; ({ const Value t36893[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t36892, NM(1081), SITE(23612), t36893, uint32_t(1)); }); }); L36890: t36891; });
}
for (Walk t36894(tunnels_22341->v); t36894.next();) { Value t_25188 = t36894.now();
if (truthy(get(t_25188, NM(102), SITE(23613)))) {
{
if (!truthy(({ const Value t36895 = get(world_22189, NM(104), SITE(23614)); ({ const Value t36896[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), t_25188}; invoke(t36895, NM(137), SITE(23615), t36896, uint32_t(2)); }); }))) {
(void)f2516(t_25188, world_22189, X0_22323, X1_22324, L5_22245, c2_22187, PX_22223, bot_22221, ground9_22281, PY_22224, s2_22210, pale2_22283, v_22197, smear_22289, k_22207, carX_22218, f3_22208, dz_22200, yh_22220, H0_22217, now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234);
}
(void)({ const Value t36897 = get(world_22189, NM(104), SITE(23616)); ({ const Value t36898[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), t_25188}; invoke(t36897, NM(1505), SITE(23617), t36898, uint32_t(2)); }); });
}
} else {
{
(void)f2643(Value(true), L5_22245, c2_22187, st6_22190, w_22192);
(void)f2516(t_25188, world_22189, X0_22323, X1_22324, L5_22245, c2_22187, PX_22223, bot_22221, ground9_22281, PY_22224, s2_22210, pale2_22283, v_22197, smear_22289, k_22207, carX_22218, f3_22208, dz_22200, yh_22220, H0_22217, now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234);
(void)f2643(inTunnel_22305->v, L5_22245, c2_22187, st6_22190, w_22192);
}
}
}
for (Walk t36899(near14_22339->v); t36899.next();) { Value g_25189 = t36899.now();
if (((equal(get(g_25189, NM(83), SITE(23618)), TX(62)) && less(Value((num(get(g_25189, NM(103), SITE(23619))) - 260.0)), X1_22324->v, 0)) && less(add(get(g_25189, NM(101), SITE(23620)), Value(260.0)), X0_22323->v, 1))) {
(void)({ Value t36901; t36901 = ({ const Value t36902 = get(world_22189, NM(104), SITE(23621)); const Value t36903 = get(t36902, NM(1506), SITE(23622)); if (t36903.none()) goto L36900; ({ const Value t36904[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), g_25189, Value(false)}; call(t36903, t36902, t36904, uint32_t(3)); }); }); L36900: t36901; });
}
}
(void)({ Value t36906; t36906 = ({ const Value t36907 = get(world_22189, NM(104), SITE(23623)); const Value t36908 = get(t36907, NM(1507), SITE(23624)); if (t36908.none()) goto L36905; ({ const Value t36909[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; call(t36908, t36907, t36909, uint32_t(1)); }); }); L36905: t36906; });
for (Walk t36910(small11_22351); t36910.next();) { Value q2_25190 = t36910.now();
if (truthy(({ const bool t36913 = !truthy(get(q2_25190, NM(1508), SITE(23625))); !t36913 ? Value(t36913) : ({ const bool t36912 = less(get(q2_25190, NM(522), SITE(23626)), Value(45.0), 2); t36912 ? Value(t36912) : ({ const Value t36911 = motor_22319->v; !truthy(t36911) ? t36911 : Value(less(get(q2_25190, NM(522), SITE(23627)), Value(56.0), 0)); }); }); }))) {
(void)f2457(q2_25190, rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
}
for (Walk t36914(stations_22342->v); t36914.next();) { Value i_25191 = t36914.now();
if ((less(({ Value t36915 = get(i_25191, NM(103), SITE(23628)); add(t36915, get(G.STOP_1423, NM(123), SITE(23629))); }), X0_22323->v, 1) && less(Value(({ Value t36916 = get(i_25191, NM(103), SITE(23630)); (num(t36916) - num(get(G.STOP_1423, NM(123), SITE(23631)))); })), X1_22324->v, 0))) {
(void)({ const bool t36917 = true; set(i_25191, NM(504), Value(t36917), SITE(23632)); t36917; });
} else {
(void)({ const bool t36918 = false; set(i_25191, NM(504), Value(t36918), SITE(23633)); t36918; });
}
}
(void)({ const Value t36919 = c2_22187->v; invoke(t36919, NM(119), SITE(23634), nullptr, uint32_t(0)); });
{
double zb_25192 = (Jmax(3.0, ({ double t36920 = (num(eye5_22216->v) * num(f3_22208->v)); (t36920 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); })) - num(dz_22200->v));
for (Walk t36921(solid__22425); t36921.next();) { Value l_25193 = t36921.now();
{
(void)({ const Value t36922 = l_25193; ({ const Value t36923[] = {Value(function(w2689, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(dX_22322), N__22329, Value(reinterpret_cast<uint64_t>(PY_22224), 0), P15_22326, V5_22327, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t36922, NM(21), SITE(23635), t36923, uint32_t(1)); }); });
Value a2_25194 = element(l_25193, 0.0); Value b_25195 = element(l_25193, (num(lengthOf(l_25193, SITE(23636))) - 1.0));
(void)({ const Value t36924 = c2_22187->v; ({ const Value t36925[] = {(equal(b_25195, Value(M7_22325)) ? add(right3_22222->v, Value(20.0)) : f2592(add(X0_22323->v, Value((num(b_25195) * dX_22322))), Value(zb_25192), carX_22218, s2_22210, f3_22208, dz_22200)), add(bot_22221->v, Value(2.0))}; invoke(t36924, NM(276), SITE(23637), t36925, uint32_t(2)); }); });
(void)({ const Value t36926 = c2_22187->v; ({ const Value t36927[] = {(truthy(a2_25194) ? f2592(add(X0_22323->v, Value((num(a2_25194) * dX_22322))), Value(zb_25192), carX_22218, s2_22210, f3_22208, dz_22200) : Value((num(get(box11_22188, NM(7), SITE(23638))) - 20.0))), add(bot_22221->v, Value(2.0))}; invoke(t36926, NM(276), SITE(23639), t36927, uint32_t(2)); }); });
(void)({ const Value t36928 = c2_22187->v; invoke(t36928, NM(277), SITE(23640), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36934 = c2_22187->v; ({ const Value t36933 = ({ const Value t36929[] = {(truthy(inTunnel_22305->v) ? ({ const Value t36930[] = {({ const Value t36931 = L5_22245->v; ({ const Value t36932[] = {f2606(TX(1969), now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234)}; invoke(t36931, NM(193), SITE(23641), t36932, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t36930, uint32_t(3)); }) : ground9_22281->v)}; call(G.css2_2578, undefined, t36929, uint32_t(1)); }); set(t36934, NM(27), t36933, SITE(23642)); t36933; }); });
(void)({ const Value t36935 = c2_22187->v; invoke(t36935, NM(204), SITE(23643), nullptr, uint32_t(0)); });
if ((less(get(L5_22245->v, NM(879), SITE(23644)), Value(0.02), 1) && !truthy(inTunnel_22305->v))) {
{
(void)({ Value t36938 = c2_22187->v; ({ const Value t36937 = ({ double t36936 = (0.15 - (0.01 * num(white2_22239->v))); f2333(t36936, (0.13 - (0.05 * num(white2_22239->v))), c2_22187, box11_22188, right3_22222, w_22192, sunX_22229, L5_22245); }); set(t36938, NM(27), t36937, SITE(23645)); t36937; }); });
(void)({ const Value t36939 = c2_22187->v; invoke(t36939, NM(204), SITE(23646), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36944 = ({ const Value t36943 = ({ Value t36941; t36941 = ({ const Value t36942 = get(land3_22205->v, NM(1503), SITE(23647)); if (t36942.none()) goto L36940; lengthOf(t36942, SITE(23648)); }); L36940: t36941; }); !truthy(t36943) ? t36943 : Value(!truthy(get(get(world_22189, NM(104), SITE(23649)), NM(1079), SITE(23650)))); }); !truthy(t36944) ? t36944 : Value(!truthy(inTunnel_22305->v)); }))) {
{
(void)f2306(world_22189, P15_22326, V5_22327, M7_22325, dX_22322, sunD_22228, FRONT5_22337, eye5_22216, f3_22208, bot_22221, yh_22220, dz_22200, X0_22323, PX_22223, PY_22224, ground9_22281, c2_22187, rock3_22282, carX_22218, s2_22210, H0_22217);
if (!truthy(seaNow_22313->v)) {
{
Value Y__25200 = ({ const Value t36946 = G.drawRoad_7659; Value t36945 = get(t36946, NM(1509), SITE(23651)); if (!truthy(t36945)) { t36945 = ({ const Value t36947[] = {Value(400.0)}; construct(global(NM(205), SITE(23653)), t36947, uint32_t(1)); }); set(t36946, NM(1509), t36945, SITE(23652)); } t36945; });
{ double i_25201 = 0.0;
for (; (i_25201 <= M7_22325); (i_25201 = (i_25201 + 1.0))) {
(void)({ double t36951 = i_25201; ({ const double t36950 = f2593(Value(({ Value t36949 = element(P15_22326, i_25201); (num(t36949) - num(element(V5_22327, i_25201))); })), FRONT5_22337, yh_22220, H0_22217, f3_22208, dz_22200); put(Y__25200, Value(t36951), Value(t36950)); t36950; }); });
} }
(void)({ Value t36953 = lengthOf(G.Z3_2648, SITE(23654)); Value t36954 = f2592(X0_22323->v, FRONT5_22337, carX_22218, s2_22210, f3_22208, dz_22200); f2364(t36953, Y__25200, t36954, (M7_22325 + 1.0), ({ double t36952 = (dX_22322 * num(f3_22208->v)); (t36952 / num(add(FRONT5_22337, dz_22200->v))); }), SP_22290, world_22189, land3_22205, PX_22223, PY_22224, box11_22188, right3_22222, water5_22304, seaAt_22301, f3_22208, dz_22200, WX_22246, s2_22210, carX_22218, FRONT5_22337, c2_22187, tone3_22288, frost_22278, L5_22245, yh_22220, H0_22217, snowy7_22277, white2_22239, ground9_22281, RG_22201, airy2_22286, st6_22190, here3_22215); });
}
}
}
}
for (Walk t36955(tunnels_22341->v); t36955.next();) { Value t_25202 = t36955.now();
{
double a2_25203 = Jmax(0.0, std::ceil((((num(get(t_25202, NM(103), SITE(23655))) - 4.0) - num(X0_22323->v)) / dX_22322))); double b_25204 = Jmin(M7_22325, std::floor(((num(add(get(t_25202, NM(101), SITE(23656)), Value(4.0))) - num(X0_22323->v)) / dX_22322)));
if ((b_25204 <= a2_25203)) {
continue;
}
double zb_25205 = (Jmax(4.0, ({ double t36956 = (num(eye5_22216->v) * num(f3_22208->v)); (t36956 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); })) - num(dz_22200->v)); double Xa_25206 = num(add(X0_22323->v, Value((a2_25203 * dX_22322)))); double Xb_25207 = num(add(X0_22323->v, Value((b_25204 * dX_22322)))); Value dark5_25208 = ({ const Value t36957[] = {({ const Value t36958 = L5_22245->v; ({ const Value t36959[] = {f2606(TX(1969), now5_22270, RG_22201, ra_22240, rb_22241, rt_22242, doy_22234)}; invoke(t36958, NM(193), SITE(23657), t36959, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t36957, uint32_t(3)); });
(void)({ const Value t36960 = c2_22187->v; invoke(t36960, NM(35), SITE(23658), nullptr, uint32_t(0)); });
(void)({ const Value t36961 = c2_22187->v; invoke(t36961, NM(119), SITE(23659), nullptr, uint32_t(0)); });
{ double i_25209 = a2_25203;
for (; (i_25209 <= b_25204); (i_25209 = (i_25209 + 1.0))) {
{
Value x_25210 = ({ Value t36963 = add(X0_22323->v, Value((i_25209 * dX_22322))); f2592(t36963, element(N__22329, i_25209), carX_22218, s2_22210, f3_22208, dz_22200); }); double y_25211 = ({ Value t36964 = add(element(P15_22326, i_25209), Value(0.02)); f2593(t36964, element(N__22329, i_25209), yh_22220, H0_22217, f3_22208, dz_22200); });
if ((i_25209 > a2_25203)) { (void)({ const Value t36965 = c2_22187->v; ({ const Value t36966[] = {x_25210, Value(y_25211)}; invoke(t36965, NM(276), SITE(23660), t36966, uint32_t(2)); }); });
 } else { (void)({ const Value t36967 = c2_22187->v; ({ const Value t36968[] = {x_25210, Value(y_25211)}; invoke(t36967, NM(326), SITE(23661), t36968, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36969 = c2_22187->v; ({ const Value t36970[] = {f2592(Value(Xb_25207), Value(zb_25205), carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t36969, NM(276), SITE(23662), t36970, uint32_t(2)); }); });
(void)({ const Value t36971 = c2_22187->v; ({ const Value t36972[] = {f2592(Value(Xa_25206), Value(zb_25205), carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t36971, NM(276), SITE(23663), t36972, uint32_t(2)); }); });
(void)({ const Value t36973 = c2_22187->v; invoke(t36973, NM(277), SITE(23664), nullptr, uint32_t(0)); });
(void)({ Value t36976 = c2_22187->v; ({ const Value t36975 = ({ const Value t36974[] = {dark5_25208}; call(G.css2_2578, undefined, t36974, uint32_t(1)); }); set(t36976, NM(27), t36975, SITE(23665)); t36975; }); });
(void)({ const Value t36977 = c2_22187->v; invoke(t36977, NM(204), SITE(23666), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22305->v)) {
{
(void)({ Value t36980 = c2_22187->v; ({ const Value t36979 = ({ const Value t36978[] = {line10_22284->v, Value(0.5)}; call(G.css2_2578, undefined, t36978, uint32_t(2)); }); set(t36980, NM(289), t36979, SITE(23667)); t36979; }); });
(void)({ const double t36981 = 1.0; set(c2_22187->v, NM(290), Value(t36981), SITE(23668)); t36981; });
(void)({ const Value t36982 = c2_22187->v; invoke(t36982, NM(291), SITE(23669), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36983 = c2_22187->v; invoke(t36983, NM(121), SITE(23670), nullptr, uint32_t(0)); });
(void)({ const Value t36984 = c2_22187->v; invoke(t36984, NM(119), SITE(23671), nullptr, uint32_t(0)); });
{ double j_25212 = 0.0;
for (; (j_25212 < 4.0); (j_25212 = (j_25212 + 1.0))) {
for (Walk t36986(listed({Value(0.0), Value(1.0)})); t36986.next();) { Value back__25213 = t36986.now();
{ double i_25214 = 0.0;
for (; (i_25214 <= 24.0); (i_25214 = (i_25214 + 1.0))) {
{
double u_25215 = (truthy(back__25213) ? (24.0 - i_25214) : i_25214); Value X_25216 = add(s2_22210->v, Value(({ double t36989 = (num(({ Value t36988 = get(box11_22188, NM(7), SITE(23672)); add(t36988, Value(((num(w_22192->v) * u_25215) / 24.0))); })) - num(carX_22218->v)); (t36989 / (num(f3_22208->v) / 26.0)); }))); double y_25217 = ({ double t36996 = ({ double t36994 = ({ double t36992 = (f2593(({ const Value t36990 = world_22189; ({ const Value t36991[] = {s2_22210->v}; invoke(t36990, NM(42), SITE(23673), t36991, uint32_t(1)); }); }), Value(26.0), yh_22220, H0_22217, f3_22208, dz_22200) + 26.0); (t36992 + (j_25212 * 52.0)); }); (t36994 + (22.0 * num(({ const Value t36993[] = {get(world_22189, NM(516), SITE(23674)), Value((655.0 + j_25212)), Value((num(X_25216) / 60.0))}; call(G.noise_269, undefined, t36993, uint32_t(3)); })))); }); (t36996 + (truthy(back__25213) ? (9.0 + (7.0 * num(({ const Value t36995[] = {get(world_22189, NM(516), SITE(23675)), Value((659.0 + j_25212)), Value((num(X_25216) / 34.0))}; call(G.noise_269, undefined, t36995, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36997 = c2_22187->v; const Value t36998 = element(t36997, (truthy(({ const double t36999 = i_25214; truthy(t36999) ? Value(t36999) : back__25213; })) ? TX(257) : TX(258))); ({ const Value t37000[] = {({ Value t37001 = get(box11_22188, NM(7), SITE(23676)); add(t37001, Value(((num(w_22192->v) * u_25215) / 24.0))); }), Value(y_25217)}; call(t36998, t36997, t37000, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t37005 = c2_22187->v; ({ const Value t37004 = ({ const Value t37002[] = {({ const Value t37003[] = {dark5_25208, pale2_22283->v, Value(0.1)}; call(G.mixc3_2579, undefined, t37003, uint32_t(3)); })}; call(G.css2_2578, undefined, t37002, uint32_t(1)); }); set(t37005, NM(27), t37004, SITE(23677)); t37004; }); });
(void)({ const Value t37006 = c2_22187->v; invoke(t37006, NM(204), SITE(23678), nullptr, uint32_t(0)); });
(void)({ const Value t37007 = c2_22187->v; invoke(t37007, NM(40), SITE(23679), nullptr, uint32_t(0)); });
if (truthy(get(t_25202, NM(102), SITE(23680)))) {
(void)({ const Value t37008 = get(world_22189, NM(104), SITE(23681)); ({ const Value t37009[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), t_25202}; invoke(t37008, NM(907), SITE(23682), t37009, uint32_t(2)); }); });
}
}
}
for (Walk t37010(bridges_22340); t37010.next();) { Value b_25218 = t37010.now();
{
double n3_25219 = Jmax(1.0, Jround((num(get(b_25218, NM(85), SITE(23683))) / 42.0))); Value a2_25220 = ({ const Value t37011[] = {({ const Value t37012[] = {line10_22284->v, get(L5_22245->v, NM(104), SITE(23684)), Value(0.35)}; call(G.mixc3_2579, undefined, t37012, uint32_t(3)); })}; call(G.css2_2578, undefined, t37011, uint32_t(1)); });
(void)({ const Value t37013 = a2_25220; set(c2_22187->v, NM(289), t37013, SITE(23685)); t37013; });
(void)({ Value t37020 = c2_22187->v; ({ const Value t37019 = ({ const Value t37014[] = {({ const Value t37015[] = {({ const Value t37016 = L5_22245->v; ({ const Value t37017[] = {({ const Value t37018[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22245->v, NM(879), SITE(23686))}; call(G.mixc3_2579, undefined, t37018, uint32_t(3)); })}; invoke(t37016, NM(193), SITE(23687), t37017, uint32_t(1)); }); }), get(L5_22245->v, NM(104), SITE(23688)), Value(0.3)}; call(G.mixc3_2579, undefined, t37015, uint32_t(3)); })}; call(G.css2_2578, undefined, t37014, uint32_t(1)); }); set(t37020, NM(27), t37019, SITE(23689)); t37019; }); });
{ double i_25221 = 1.0;
for (; (i_25221 < n3_25219); (i_25221 = (i_25221 + 1.0))) {
{
Value X_25222 = ({ Value t37023 = get(b_25218, NM(103), SITE(23690)); add(t37023, Value((({ Value t37022 = get(b_25218, NM(85), SITE(23691)); (num(t37022) * i_25221); }) / n3_25219))); }); Value x_25223 = f2592(X_25222, Value(31.0), carX_22218, s2_22210, f3_22208, dz_22200); double W9_25224 = ({ double t37024 = (1.3 * num(f3_22208->v)); (t37024 / num(add(Value(31.0), dz_22200->v))); });
if ((less(x_25223, Value((num(get(box11_22188, NM(7), SITE(23692))) - 20.0)), 0) || less(x_25223, add(right3_22222->v, Value(20.0)), 1))) {
continue;
}
double y_25225 = f2593(Value((num(({ const Value t37025 = world_22189; ({ const Value t37026[] = {X_25222}; invoke(t37025, NM(42), SITE(23693), t37026, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ const Value t37027 = c2_22187->v; invoke(t37027, NM(119), SITE(23694), nullptr, uint32_t(0)); });
(void)({ const Value t37028 = c2_22187->v; ({ const Value t37029[] = {Value((num(x_25223) - (W9_25224 / 2.0))), Value(y_25225), Value(W9_25224), Value(((num(bot_22221->v) - y_25225) + 4.0))}; invoke(t37028, NM(120), SITE(23695), t37029, uint32_t(4)); }); });
(void)({ const Value t37030 = c2_22187->v; invoke(t37030, NM(204), SITE(23696), nullptr, uint32_t(0)); });
(void)({ const double t37031 = 0.8; set(c2_22187->v, NM(290), Value(t37031), SITE(23697)); t37031; });
(void)({ const Value t37032 = c2_22187->v; invoke(t37032, NM(291), SITE(23698), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t37033(stations_22342->v); t37033.next();) { Value i_25226 = t37033.now();
if (truthy(get(i_25226, NM(504), SITE(23699)))) {
(void)({ const Value t37034 = (equal(get(i_25226, NM(83), SITE(23700)), TX(55)) ? G.restBack_7532 : G.shopBack_7524); ({ const Value t37035[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), i_25226}; call(t37034, undefined, t37035, uint32_t(2)); }); });
}
}
Value tar__22426 = ({ const Value t37036[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), X0_22323->v, X1_22324->v}; call(G.baseOf_2566, undefined, t37036, uint32_t(3)); });
(void)({ const Value t37037 = c2_22187->v; invoke(t37037, NM(119), SITE(23701), nullptr, uint32_t(0)); });
(void)f2682(A3_22328, undefined, M7_22325, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)f2683(N__22329, undefined, M7_22325, c2_22187, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)({ const Value t37038 = c2_22187->v; invoke(t37038, NM(277), SITE(23702), nullptr, uint32_t(0)); });
(void)({ Value t37041 = c2_22187->v; ({ const Value t37040 = ({ const Value t37039[] = {tar__22426}; call(G.css2_2578, undefined, t37039, uint32_t(1)); }); set(t37041, NM(27), t37040, SITE(23703)); t37040; }); });
(void)({ const Value t37042 = c2_22187->v; invoke(t37042, NM(204), SITE(23704), nullptr, uint32_t(0)); });
Value RR__22427 = made(SHAPE(440), {A3_22328, N__22329, P15_22326, Q__22336, Value(M7_22325), Value(dX_22322), X0_22323->v, X1_22324->v, asphalt_22421, rail4_22435, inTunnel_22305->v, DIRTY_22320, BLIND_22321});
{
Value tops2_25227 = ({ const Value t37043 = world_22189; ({ const Value t37044[] = {X0_22323->v, X1_22324->v}; invoke(t37043, NM(663), SITE(23705), t37044, uint32_t(2)); }); });
{ double i_25228 = 0.0;
for (; (i_25228 <= M7_22325); (i_25228 = (i_25228 + 1.0))) {
{
double X_25229 = num(add(X0_22323->v, Value((i_25228 * dX_22322))));
(void)({ double t37049 = i_25228; ({ const double t37048 = (truthy(({ const Value t37046 = tops2_25227; ({ const Value t37047[] = {Value(function(w2690, "", 1, {Value(X_25229)}, 2))}; invoke(t37046, NM(73), SITE(23706), t37047, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22320, Value(t37049), Value(t37048)); t37048; }); });
(void)({ double t37053 = i_25228; ({ const double t37052 = (truthy(({ const Value t37050 = world_22189; ({ const Value t37051[] = {Value(X_25229)}; invoke(t37050, NM(662), SITE(23707), t37051, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22321, Value(t37053), Value(t37052)); t37052; }); });
}
} }
}
(void)({ const Value t37054[] = {Value(function(w2691, "", 0, {RR__22427, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))}; call(G.plain2_1077, undefined, t37054, uint32_t(1)); });
(void)({ const Value t37055 = c2_22187->v; invoke(t37055, NM(119), SITE(23708), nullptr, uint32_t(0)); });
(void)f2682(A3_22328, undefined, M7_22325, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)f2683(N__22329, undefined, M7_22325, c2_22187, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)({ const Value t37056 = c2_22187->v; invoke(t37056, NM(277), SITE(23709), nullptr, uint32_t(0)); });
if ((less(get(L5_22245->v, NM(879), SITE(23710)), Value(0.02), 1) && !truthy(inTunnel_22305->v))) {
{
(void)({ Value t37058 = c2_22187->v; ({ const Value t37057 = f2333(0.17, 0.11, c2_22187, box11_22188, right3_22222, w_22192, sunX_22229, L5_22245); set(t37058, NM(27), t37057, SITE(23711)); t37057; }); });
(void)({ const Value t37059 = c2_22187->v; invoke(t37059, NM(204), SITE(23712), nullptr, uint32_t(0)); });
}
}
double soiled_22428 = (1.0 - ((0.85 * num(({ const Value t37060 = DIRTY_22320; ({ const Value t37061[] = {Value(function(w2692, "", 2, {}, 2)), Value(0.0)}; invoke(t37060, NM(132), SITE(23713), t37061, uint32_t(2)); }); }))) / (M7_22325 + 1.0)));
if (less(get(here3_22215->v, NM(729), SITE(23714)), Value(0.05), 1)) {
{
{
Value g_25233 = ({ const Value t37062 = c2_22187->v; ({ const Value t37063[] = {get(box11_22188, NM(7), SITE(23715)), Value(0.0), right3_22222->v, Value(0.0)}; invoke(t37062, NM(301), SITE(23716), t37063, uint32_t(4)); }); });
{ double i_25234 = 0.0;
for (; (i_25234 <= 4.0); (i_25234 = (i_25234 + 1.0))) {
(void)({ const Value t37065 = g_25233; ({ const Value t37066[] = {Value((i_25234 / 4.0)), ({ const Value t37067[] = {({ const Value t37068[] = {({ const Value t37069 = L5_22245->v; ({ const Value t37070[] = {Value((i_25234 / 4.0))}; invoke(t37069, NM(573), SITE(23717), t37070, uint32_t(1)); }); }), G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t37068, uint32_t(3)); }), Value(((0.28 * num(get(here3_22215->v, NM(729), SITE(23718)))) * soiled_22428))}; call(G.css2_2578, undefined, t37067, uint32_t(2)); })}; invoke(t37065, NM(45), SITE(23719), t37066, uint32_t(2)); }); });
} }
(void)({ const Value t37071 = g_25233; set(c2_22187->v, NM(27), t37071, SITE(23720)); t37071; });
}
(void)({ const Value t37072 = c2_22187->v; invoke(t37072, NM(204), SITE(23721), nullptr, uint32_t(0)); });
}
}
Value mark3_22429 = ({ const Value t37073[] = {get(L5_22245->v, NM(49), SITE(23722)), G.WHITE10_2655, Value((0.45 + (0.3 * num(get(L5_22245->v, NM(502), SITE(23723))))))}; call(G.mixc3_2579, undefined, t37073, uint32_t(3)); });
(void)({ const Value t37074[] = {Value(function(w2693, "", 0, {RR__22427, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))}; call(G.plain2_1077, undefined, t37074, uint32_t(1)); });
(void)({ Value t37076; t37076 = ({ const Value t37077 = get(world_22189, NM(104), SITE(23724)); const Value t37078 = get(t37077, NM(670), SITE(23725)); if (t37078.none()) goto L37075; ({ const Value t37079[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), made(SHAPE(441), {A3_22328, N__22329, Value(M7_22325), X0_22323->v, Value(dX_22322), P15_22326})}; call(t37078, t37077, t37079, uint32_t(2)); }); }); L37075: t37076; });
for (Walk t37080(bridges_22340); t37080.next();) { Value b_25235 = t37080.now();
{
Value a2_25236 = ({ const Value t37081[] = {Value(std::floor(((num(get(b_25235, NM(103), SITE(23726))) - num(X0_22323->v)) / dX_22322))), Value(0.0), Value(M7_22325)}; call(G.clamp4_264, undefined, t37081, uint32_t(3)); }); Value e_25237 = ({ const Value t37082[] = {Value(std::ceil(((num(get(b_25235, NM(101), SITE(23727))) - num(X0_22323->v)) / dX_22322))), Value(0.0), Value(M7_22325)}; call(G.clamp4_264, undefined, t37082, uint32_t(3)); });
(void)({ const Value t37083 = c2_22187->v; invoke(t37083, NM(119), SITE(23728), nullptr, uint32_t(0)); });
{ Value i_25238 = a2_25236;
for (; less(i_25238, e_25237, 2); (i_25238 = Value((num(i_25238) + 1.0)))) {
(void)({ const Value t37085 = c2_22187->v; ({ const Value t37086[] = {({ Value t37087 = add(X0_22323->v, Value((num(i_25238) * dX_22322))); f2592(t37087, element(N__22329, i_25238), carX_22218, s2_22210, f3_22208, dz_22200); }), Value(({ Value t37088 = element(P15_22326, i_25238); f2593(t37088, element(N__22329, i_25238), yh_22220, H0_22217, f3_22208, dz_22200); }))}; invoke(t37085, NM(276), SITE(23729), t37086, uint32_t(2)); }); });
} }
{ Value i_25239 = e_25237;
for (; less(i_25239, a2_25236, 3); (i_25239 = Value((num(i_25239) - 1.0)))) {
(void)({ const Value t37090 = c2_22187->v; ({ const Value t37091[] = {({ Value t37092 = add(X0_22323->v, Value((num(i_25239) * dX_22322))); f2592(t37092, element(N__22329, i_25239), carX_22218, s2_22210, f3_22208, dz_22200); }), Value(({ double t37093 = (num(element(P15_22326, i_25239)) - 1.5); f2593(Value(t37093), element(N__22329, i_25239), yh_22220, H0_22217, f3_22208, dz_22200); }))}; invoke(t37090, NM(276), SITE(23730), t37091, uint32_t(2)); }); });
} }
(void)({ const Value t37094 = c2_22187->v; invoke(t37094, NM(277), SITE(23731), nullptr, uint32_t(0)); });
(void)({ Value t37101 = c2_22187->v; ({ const Value t37100 = ({ const Value t37095[] = {({ const Value t37096[] = {({ const Value t37097 = L5_22245->v; ({ const Value t37098[] = {({ const Value t37099[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22245->v, NM(879), SITE(23732))}; call(G.mixc3_2579, undefined, t37099, uint32_t(3)); })}; invoke(t37097, NM(193), SITE(23733), t37098, uint32_t(1)); }); }), get(L5_22245->v, NM(104), SITE(23734)), Value(0.25)}; call(G.mixc3_2579, undefined, t37096, uint32_t(3)); })}; call(G.css2_2578, undefined, t37095, uint32_t(1)); }); set(t37101, NM(27), t37100, SITE(23735)); t37100; }); });
(void)({ const Value t37102 = c2_22187->v; invoke(t37102, NM(204), SITE(23736), nullptr, uint32_t(0)); });
(void)({ Value t37105 = c2_22187->v; ({ const Value t37104 = ({ const Value t37103[] = {line10_22284->v, Value(0.8)}; call(G.css2_2578, undefined, t37103, uint32_t(2)); }); set(t37105, NM(289), t37104, SITE(23737)); t37104; }); });
(void)({ const double t37106 = 0.9; set(c2_22187->v, NM(290), Value(t37106), SITE(23738)); t37106; });
(void)({ const Value t37107 = c2_22187->v; invoke(t37107, NM(291), SITE(23739), nullptr, uint32_t(0)); });
(void)({ Value t37108 = get(b_25235, NM(103), SITE(23740)); f2508(t37108, get(b_25235, NM(101), SITE(23741)), FARS2_22318->v, Value(1.1), Value(1.0), undefined, X0_22323, X1_22324, f3_22208, dz_22200, c2_22187, along4_22419, PX_22223, PY_22224, world_22189, L5_22245, pale2_22283, smear_22289, carX_22218, s2_22210, yh_22220, H0_22217); });
}
}
(void)({ Value t37110; t37110 = ({ const Value t37111 = mo_22194->v; if (t37111.none()) goto L37109; ({ const Value t37112[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37111, NM(670), SITE(23742), t37112, uint32_t(1)); }); }); L37109: t37110; });
if (!truthy(inTunnel_22305->v)) {
(void)({ Value t37114; t37114 = ({ const Value t37115 = get(world_22189, NM(104), SITE(23743)); const Value t37116 = get(t37115, NM(1512), SITE(23744)); if (t37116.none()) goto L37113; ({ const Value t37117[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; call(t37116, t37115, t37117, uint32_t(1)); }); }); L37113: t37114; });
}
if (truthy(({ const bool t37118 = (less(white2_22239->v, Value(0.35), 1) && !truthy(inTunnel_22305->v)); !t37118 ? Value(t37118) : get(get(world_22189, NM(104), SITE(23745)), NM(1513), SITE(23746)); }))) {
(void)f2485(FARS2_22318, f3_22208, dz_22200, world_22189, white2_22239, near14_22339, blocked_22345, bridges_22340, stop2_22343, L5_22245, c2_22187, PX_22223, PY_22224, X0_22323, X1_22324, tunnels_22341, stations_22342, carX_22218, s2_22210, yh_22220, H0_22217);
}
if (truthy(({ const bool t37119 = !truthy(inTunnel_22305->v); !t37119 ? Value(t37119) : lengthOf(CASTS_22249->v, SITE(23747)); }))) {
{
(void)({ const Value t37120 = Value(function(w2694, "", 0, {Value(M7_22325), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(dX_22322), A3_22328, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), P15_22326, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), box11_22188, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2)); set(ROW8_22250->v, NM(13), t37120, SITE(23748)); t37120; });
(void)f2390(lengthOf(G.Z3_2648, SITE(23749)), Value(40.0), CASTS_22249, c2_22187, ROW8_22250, smear_22289, f3_22208, dz_22200, L5_22245, SUN2_22247, SOFT11_22248, carX_22218, s2_22210, yh_22220, H0_22217);
}
}
(void)f2504(inTunnel_22305, land3_22205, X0_22323, X1_22324, along4_22419, c2_22187, PX_22223, PY_22224, world_22189, frost_22278, asphalt_22421, L5_22245, ground9_22281, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, snowy7_22277, white2_22239);
for (Walk t37121(small11_22351); t37121.next();) { Value q2_25245 = t37121.now();
if (truthy(get(q2_25245, NM(1508), SITE(23750)))) {
(void)f2457(q2_25245, rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
} else {
if (truthy(({ const bool t37124 = less(get(q2_25245, NM(522), SITE(23751)), Value(45.0), 1); !t37124 ? Value(t37124) : ({ const Value t37122 = get(land3_22205->v, NM(271), SITE(23752)); ({ const Value t37123[] = {get(q2_25245, NM(91), SITE(23753))}; invoke(t37122, NM(1514), SITE(23754), t37123, uint32_t(1)); }); }); }))) {
(void)f2501(q2_25245, world_22189, land3_22205, PX_22223, PY_22224, L5_22245, ground9_22281, c2_22187, frost_22278, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217, snowy7_22277, white2_22239);
}
}
}
(void)f2494(world_22189, land3_22205, X0_22323, X1_22324, rail4_22435, f3_22208, dz_22200, smear_22289, PX_22223, PY_22224, c2_22187, along4_22419, L5_22245, pale2_22283, carX_22218, s2_22210, yh_22220, H0_22217);
if (truthy(WX_22246->v)) {
(void)f2511(Value(function(w2695, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22246), 0), Q__22336, Value(M7_22325), edge8_22423, back6_22424, A3_22328, N__22329, P15_22326, Value(dX_22322), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), lane3_22314, asphalt_22421, Value(reinterpret_cast<uint64_t>(stop2_22343), 0), Value(reinterpret_cast<uint64_t>(blocked_22345), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), DIRTY_22320, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2)), inTunnel_22305, tunnels_22341, c2_22187, box11_22188, right3_22222, bot_22221, X0_22323, X1_22324, PX_22223, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
}
hot3_22439->v = Value(function(w2697, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(highK_22256), 0)}, 2));
long4_22441->v = ({ const Value t37125 = get(st6_22190, NM(85), SITE(23755)); truthy(t37125) ? t37125 : Value(4.5); }); offAt_22442->v = ({ const Value t37126 = Value(function(w2700, "", 0, {st6_22190, off3_22198, Value(reinterpret_cast<uint64_t>(land3_22205), 0), world_22189, Value(reinterpret_cast<uint64_t>(own9_22195), 0)}, 2)); call(t37126, undefined, nullptr, uint32_t(0)); });
for (Walk t37127(near14_22339->v); t37127.next();) { Value i_25257 = t37127.now();
if ((equal(get(i_25257, NM(83), SITE(23756)), TX(486)) && !truthy(get(i_25257, NM(459), SITE(23757))))) {
(void)f2302(i_25257, false, LIT6_22330, c2_22187, dz_22200, f3_22208, PX_22223, PY_22224, yh_22220, carX_22218, near14_22339, X0_22323, X1_22324, L5_22245, s2_22210, H0_22217, doy_22234, world_22189, now5_22270, RG_22201);
}
}
(void)f2527(Value(true), undefined, offAt_22442, X0_22323, X1_22324, world_22189, blocked_22345, land3_22205, stop2_22343, near14_22339, f3_22208, dz_22200, PX_22223, PY_22224, hot3_22439, smear_22289, mo_22194, own9_22195, long4_22441, stage2_22464, tunnels_22341, stations_22342, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, s2_22210, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295, carX_22218, highK_22256);
for (Walk t37128(near14_22339->v); t37128.next();) { Value i_25258 = t37128.now();
if ((equal(get(i_25258, NM(83), SITE(23758)), TX(486)) && !truthy(get(i_25258, NM(459), SITE(23759))))) {
(void)f2530(i_25258, near14_22339, X0_22323, X1_22324, f3_22208, dz_22200, smear_22289, PX_22223, PY_22224, world_22189, L5_22245, glare2_22262, thick_22264, line10_22284, c2_22187, mo_22194, carX_22218, s2_22210, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
}
for (Walk t37129(near14_22339->v); t37129.next();) { Value i_25259 = t37129.now();
(void)f2534(i_25259, hot3_22439->v, world_22189, f3_22208, dz_22200, PX_22223, box11_22188, right3_22222, L5_22245, c2_22187, near14_22339, board10_22445, st6_22190, PY_22224, line10_22284, pale2_22283, smear_22289, RG_22201, land3_22205, carX_22218, s2_22210, yh_22220, H0_22217, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
for (Walk t37130(({ double t37131 = (num(X0_22323->v) - 6.0); f794(world_22189, Value(t37131), add(X1_22324->v, Value(6.0))); })); t37130.next();) { Value i_25260 = t37130.now();
(void)f2534(i_25260, hot3_22439->v, world_22189, f3_22208, dz_22200, PX_22223, box11_22188, right3_22222, L5_22245, c2_22187, near14_22339, board10_22445, st6_22190, PY_22224, line10_22284, pale2_22283, smear_22289, RG_22201, land3_22205, carX_22218, s2_22210, yh_22220, H0_22217, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295);
}
for (Walk t37132(({ const Value t37133 = world_22189; ({ const Value t37134[] = {Value((num(X0_22323->v) - 30.0)), add(X1_22324->v, Value(440.0))}; invoke(t37133, NM(664), SITE(23760), t37134, uint32_t(2)); }); })); t37132.next();) { Value e_25261 = t37132.now();
if (less(get(e_25261, NM(370), SITE(23761)), Value(0.0), 1)) {
(void)({ Value t37135 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2239(t37135, e_25261, board10_22445->v, laneTxt_22446, f2638(get(e_25261, NM(103), SITE(23762)), world_22189, land3_22205)); });
}
}
(void)({ const Value t37136 = get(world_22189, NM(1515), SITE(23763)); ({ const Value t37137[] = {made(SHAPE(442), {Value((less(get(get(land3_22205->v, NM(843), SITE(23764)), NM(143), SITE(23765)), Value(0.5), 1) && less(get(get(land3_22205->v, NM(843), SITE(23766)), NM(1517), SITE(23767)), Value(2.0), 0))), own9_22195->v, vel_22196->v, time_22202->v, len3_22206->v, get(L5_22245->v, NM(65), SITE(23768)), here3_22215->v, doy_22234->v, get(get(land3_22205->v, NM(843), SITE(23769)), NM(117), SITE(23770)), get(land3_22205->v, NM(1455), SITE(23771))})}; invoke(t37136, NM(655), SITE(23772), t37137, uint32_t(1)); }); });
Value fuel2_22450 = get(st6_22190, NM(685), SITE(23773)); T6_22451->v = ({ const Value t37138 = get(land3_22205->v, NM(843), SITE(23774)); ({ const Value t37139[] = {made(SHAPE(443), {get(st6_22190, NM(83), SITE(23775)), own9_22195->v, vel_22196->v, time_22202->v, get(L5_22245->v, NM(65), SITE(23776)), ({ const Value t37140 = get(st6_22190, NM(843), SITE(23777)); !t37140.none() ? t37140 : Value(1.0); }), get(st6_22190, NM(677), SITE(23778)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_22198, Value(0.4), 1)), get(st6_22190, NM(1413), SITE(23779)), off3_22198, ({ const Value t37141 = get(st6_22190, NM(197), SITE(23780)); !truthy(t37141) ? t37141 : made(SHAPE(445), {lampK_22255->v, highK_22256->v}); }), get(st6_22190, NM(449), SITE(23781)), len3_22206->v, get(st6_22190, NM(174), SITE(23782)), get(st6_22190, NM(1519), SITE(23783)), made(SHAPE(446), {white2_22239->v, Value((less(doy_22234->v, Value(332.0), 1) && less(doy_22234->v, Value(359.0), 0)))}), get(st6_22190, NM(1520), SITE(23784)), get(st6_22190, NM(1521), SITE(23785)), get(st6_22190, NM(57), SITE(23786))})}; invoke(t37138, NM(655), SITE(23787), t37139, uint32_t(1)); }); }); out10_22452->v = get(T6_22451->v, NM(143), SITE(23788)); zMe_22453->v = Value((num(({ Value t37147 = G.D5_2647; add(t37147, Value(({ Value t37146 = ({ const Value t37142[] = {({ const Value t37143 = world_22189; ({ const Value t37144[] = {own9_22195->v}; invoke(t37143, NM(661), SITE(23789), t37144, uint32_t(1)); }); }), out10_22452->v}; call(G.oursAt_297, undefined, t37142, uint32_t(2)); }); (num(t37146) * (1.0 - num(({ const Value t37145[] = {off3_22198, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t37145, uint32_t(3)); })))); }))); })) - num(off3_22198))); me_22454->v = Value((num(f3_22208->v) / num(add(zMe_22453->v, dz_22200->v)))); Value laneZ2_22455 = Value(function(w2701, "laneZ2", 1, {world_22189}, 2));
stage2_22464->v = ({ const Value t37148 = get(T6_22451->v, NM(117), SITE(23790)); ({ const Value t37149[] = {Value(function(w2702, "", 1, {laneZ2_22455, Value(reinterpret_cast<uint64_t>(ride6_22458), 0), world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(bore2_22252), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(onGround_22251), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(eye5_22216), 0), Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(rests_22191), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0)}, 2))}; invoke(t37148, NM(16), SITE(23791), t37149, uint32_t(1)); }); });
(void)({ const Value t37150 = stage2_22464->v; ({ const Value t37151[] = {listed({Value((num(zMe_22453->v) - 0.01)), self2_22472})}; invoke(t37150, NM(2), SITE(23792), t37151, uint32_t(1)); }); });
{
Value i_25264 = ({ Value t37153; t37153 = ({ const Value t37154 = fuel2_22450; if (t37154.none()) goto L37152; get(t37154, NM(756), SITE(23793)); }); L37152: t37153; }); Value at19_25265 = (truthy(({ const Value t37155 = i_25264; !truthy(t37155) ? t37155 : Value((std::fabs((num(get(i_25264, NM(103), SITE(23794))) - num(own9_22195->v))) < 300.0)); })) ? i_25264 : null); Value here_2_25266 = ({ const bool t37157 = (!!truthy(at19_25265) && less(v_22197->v, Value(0.3), 0)); !t37157 ? Value(t37157) : ({ const Value t37156[] = {Value((num(own9_22195->v) - num(get(at19_25265, NM(103), SITE(23795))))), off3_22198}; call(G.inYard_1747, undefined, t37156, uint32_t(2)); }); }); Value id_25268 = get(get(world_22189, NM(104), SITE(23796)), NM(80), SITE(23797));
(void)({ const Value t37158 = get(land3_22205->v, NM(1524), SITE(23798)); ({ const Value t37159[] = {made(SHAPE(447), {own9_22195->v, vel_22196->v, get(st6_22190, NM(857), SITE(23799)), time_22202->v, fuel2_22450, len3_22206->v, off3_22198, here_2_25266, made(SHAPE(446), {white2_22239->v, Value((less(doy_22234->v, Value(332.0), 1) && less(doy_22234->v, Value(359.0), 0)))})})}; invoke(t37158, NM(655), SITE(23800), t37159, uint32_t(1)); }); });
(void)({ const Value t37160 = get(land3_22205->v, NM(1093), SITE(23801)); ({ const Value t37161[] = {made(SHAPE(448), {Value((num(s2_22210->v) - num(({ const Value t37165 = ({ Value t37163; t37163 = ({ const Value t37164 = at19_25265; if (t37164.none()) goto L37162; get(t37164, NM(103), SITE(23802)); }); L37162: t37163; }); truthy(t37165) ? t37165 : Value(0.0); })))), dz_22200->v, time_22202->v, v_22197->v, here_2_25266, listed({Value(f2704(get(box11_22188, NM(7), SITE(23803)), s2_22210, carX_22218, dz_22200, f3_22208, at19_25265)), Value(f2704(right3_22222->v, s2_22210, carX_22218, dz_22200, f3_22208, at19_25265))}), ({ const Value t37175 = at19_25265; !truthy(t37175) ? t37175 : (({ Value t37174 = ({ Value t37172; t37172 = ({ const Value t37173 = get(land3_22205->v, NM(1059), SITE(23812)); if (t37173.none()) goto L37171; get(t37173, NM(103), SITE(23813)); }); L37171: t37172; }); equal(t37174, get(at19_25265, NM(103), SITE(23814))); }) ? get(land3_22205->v, NM(1059), SITE(23804)) : ({ const Value t37170 = made(SHAPE(449), {get(at19_25265, NM(103), SITE(23805)), (equal(get(at19_25265, NM(83), SITE(23806)), TX(55)) ? TX(55) : TX(54)), get(at19_25265, NM(516), SITE(23807)), (equal(get(at19_25265, NM(83), SITE(23809)), TX(55)) ? get(G.WC_2131, NM(1083), SITE(23808)) : ({ const Value t37166[] = {world_22189, at19_25265}; call(G.doorOf_2118, undefined, t37166, uint32_t(2)); })), (equal(get(at19_25265, NM(83), SITE(23810)), TX(55)) ? null : ({ const Value t37167[] = {world_22189, at19_25265}; call(G.roomOf_2112, undefined, t37167, uint32_t(2)); })), ({ const Value t37168[] = {id_25268, at19_25265}; call(G.roofTop_2117, undefined, t37168, uint32_t(2)); }), ({ const Value t37169[] = {id_25268, at19_25265}; call(G.reachOf_1257, undefined, t37169, uint32_t(2)); })}); set(land3_22205->v, NM(1059), t37170, SITE(23811)); t37170; })); }), (truthy(({ const Value t37178 = at19_25265; !truthy(t37178) ? t37178 : ({ const bool t37177 = less(off3_22198, Value(8.0), 1); t37177 ? Value(t37177) : ({ const Value t37176[] = {Value((num(own9_22195->v) - num(get(at19_25265, NM(103), SITE(23816))))), off3_22198}; call(G.inYard_1747, undefined, t37176, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(own9_22195->v) - num(get(at19_25265, NM(103), SITE(23815))))), zMe_22453->v, len3_22206->v}) : null), made(SHAPE(451), {id_25268, Value((!!truthy(at19_25265) && !!truthy(({ Value t37180; t37180 = ({ const Value t37181 = get(world_22189, NM(104), SITE(23817)); const Value t37182 = get(t37181, NM(601), SITE(23818)); if (t37182.none()) goto L37179; ({ const Value t37183[] = {world_22189, get(at19_25265, NM(103), SITE(23819))}; call(t37182, t37181, t37183, uint32_t(2)); }); }); L37179: t37180; })))), (truthy(({ const Value t37187 = ({ const Value t37184 = get(get(world_22189, NM(104), SITE(23821)), NM(601), SITE(23822)); !truthy(t37184) ? t37184 : at19_25265; }); !truthy(t37187) ? t37187 : ({ const Value t37185 = get(world_22189, NM(104), SITE(23823)); ({ const Value t37186[] = {world_22189, get(at19_25265, NM(103), SITE(23824))}; invoke(t37185, NM(601), SITE(23825), t37186, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22215->v, NM(608), SITE(23820))), (less(get(here3_22215->v, NM(486), SITE(23827)), Value(0.1), 1) ? Value(0.0) : get(here3_22215->v, NM(542), SITE(23826))), Value((less(get(here3_22215->v, NM(486), SITE(23828)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22239->v, get(L5_22245->v, NM(65), SITE(23829)), Value(Jmod(num(get(st6_22190, NM(174), SITE(23830))), 24.0)), ({ const Value t37192 = ({ const Value t37191 = ({ Value t37189; t37189 = ({ const Value t37190 = get(here3_22215->v, NM(505), SITE(23831)); if (t37190.none()) goto L37188; get(t37190, NM(1119), SITE(23832)); }); L37188: t37189; }); !t37191.none() ? t37191 : get(here3_22215->v, NM(505), SITE(23833)); }); !t37192.none() ? t37192 : Value(3.0); }), ({ const Value t37193 = get(here3_22215->v, NM(1271), SITE(23834)); truthy(t37193) ? t37193 : Value(0.0); }), doy_22234->v, ({ const Value t37194 = get(st6_22190, NM(1162), SITE(23835)); truthy(t37194) ? t37194 : Value(0.0); }), Value(!!truthy(get(st6_22190, NM(1028), SITE(23836)))), get(L5_22245->v, NM(501), SITE(23837))})})}; invoke(t37160, NM(655), SITE(23838), t37161, uint32_t(1)); }); });
}
for (Walk t37195(stations_22342->v); t37195.next();) { Value i_25270 = t37195.now();
if (truthy(get(i_25270, NM(504), SITE(23839)))) {
{
Value q2_25271 = (truthy(({ const Value t37198 = ({ const Value t37196 = fuel2_22450; !truthy(t37196) ? t37196 : get(fuel2_22450, NM(756), SITE(23840)); }); !truthy(t37198) ? t37198 : Value((std::fabs(({ Value t37197 = get(get(fuel2_22450, NM(756), SITE(23841)), NM(103), SITE(23842)); (num(t37197) - num(get(i_25270, NM(103), SITE(23843)))); })) < 1.0)); })) ? fuel2_22450 : null);
(void)({ const Value t37199 = stage2_22464->v; ({ Arr* t37200 = array(3); spread(t37200, (equal(get(i_25270, NM(83), SITE(23849)), TX(55)) ? f1294(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), i_25270) : ({ Value t37205 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f1267(t37205, i_25270, q2_25271, (({ Value t37204 = ({ Value t37202; t37202 = ({ const Value t37203 = get(get(land3_22205->v, NM(1093), SITE(23845)), NM(1145), SITE(23846)); if (t37203.none()) goto L37201; get(t37203, NM(103), SITE(23847)); }); L37201: t37202; }); equal(t37204, get(i_25270, NM(103), SITE(23848))); }) ? get(land3_22205->v, NM(1093), SITE(23844)) : null)); }))); spread(t37200, ({ const Value t37206 = get(land3_22205->v, NM(1524), SITE(23850)); ({ const Value t37207[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), i_25270}; invoke(t37206, NM(1484), SITE(23851), t37207, uint32_t(2)); }); })); spread(t37200, (({ Value t37213 = ({ Value t37211; t37211 = ({ const Value t37212 = get(get(land3_22205->v, NM(1093), SITE(23854)), NM(1145), SITE(23855)); if (t37212.none()) goto L37210; get(t37212, NM(103), SITE(23856)); }); L37210: t37211; }); equal(t37213, get(i_25270, NM(103), SITE(23857))); }) ? ({ const Value t37208 = get(land3_22205->v, NM(1093), SITE(23852)); ({ const Value t37209[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37208, NM(1484), SITE(23853), t37209, uint32_t(1)); }); }) : Value(array()))); const Value t37200r = invoke(t37199, NM(2), SITE(23858), t37200->a, uint32_t(t37200->n)); keep(t37200); t37200r; }); });
if (truthy(q2_25271)) {
{
Value p_25272 = f1280(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), i_25270, q2_25271, own9_22195->v, len3_22206->v, undefined);
if (truthy(p_25272)) {
(void)({ const Value t37214 = stage2_22464->v; ({ const Value t37215[] = {p_25272}; invoke(t37214, NM(2), SITE(23859), t37215, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37216(near14_22339->v); t37216.next();) { Value g_25273 = t37216.now();
if (((equal(get(g_25273, NM(83), SITE(23860)), TX(62)) && less(get(g_25273, NM(103), SITE(23861)), X1_22324->v, 0)) && less(get(g_25273, NM(101), SITE(23862)), X0_22323->v, 1))) {
(void)({ const Value t37217 = stage2_22464->v; ({ const Value t37218[] = {listed({Value(27.4), Value(function(w2705, "", 0, {world_22189, g_25273, st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))})}; invoke(t37217, NM(2), SITE(23863), t37218, uint32_t(1)); }); });
}
}
(void)({ const Value t37219 = stage2_22464->v; ({ Arr* t37220 = array(2); spread(t37220, ({ const Value t37221 = get(world_22189, NM(1515), SITE(23864)); ({ const Value t37222[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37221, NM(1484), SITE(23865), t37222, uint32_t(1)); }); })); spread(t37220, f831(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295))); const Value t37220r = invoke(t37219, NM(2), SITE(23866), t37220->a, uint32_t(t37220->n)); keep(t37220); t37220r; }); });
if (truthy(get(get(world_22189, NM(104), SITE(23867)), NM(1484), SITE(23868)))) {
(void)({ const Value t37223 = stage2_22464->v; ({ Arr* t37224 = array(1); spread(t37224, ({ const Value t37225 = get(world_22189, NM(104), SITE(23869)); ({ const Value t37226[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37225, NM(1484), SITE(23870), t37226, uint32_t(1)); }); })); const Value t37224r = invoke(t37223, NM(2), SITE(23871), t37224->a, uint32_t(t37224->n)); keep(t37224); t37224r; }); });
}
if (truthy(WX_22246->v)) {
(void)({ const Value t37227 = stage2_22464->v; ({ Arr* t37228 = array(1); spread(t37228, ({ const Value t37229 = WX_22246->v; ({ const Value t37230[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), made(SHAPE(452), {get(T6_22451->v, NM(117), SITE(23872)), laneZ2_22455, f2592(own9_22195->v, zMe_22453->v, carX_22218, s2_22210, f3_22208, dz_22200), me_22454->v, zMe_22453->v, len3_22206->v, lamps4_22258->v})}; invoke(t37229, NM(1484), SITE(23873), t37230, uint32_t(2)); }); })); const Value t37228r = invoke(t37227, NM(2), SITE(23874), t37228->a, uint32_t(t37228->n)); keep(t37228); t37228r; }); });
}
(void)({ const Value t37231 = stage2_22464->v; ({ Arr* t37232 = array(1); spread(t37232, f2234(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), time_22202->v)); const Value t37232r = invoke(t37231, NM(2), SITE(23875), t37232->a, uint32_t(t37232->n)); keep(t37232); t37232r; }); });
{
Value d_25274 = ({ const Value t37233[] = {world_22189}; call(G.dustOf_2550, undefined, t37233, uint32_t(1)); });
(void)({ const Value t37234 = d_25274; ({ const Value t37235[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), T6_22451->v, made(SHAPE(453), {own9_22195->v, vel_22196->v, zMe_22453->v, len3_22206->v, Value(less(off3_22198, Value(0.4), 1)), white2_22239->v, ({ const Value t37236 = get(st6_22190, NM(661), SITE(23876)); truthy(t37236) ? t37236 : Value(0.0); }), stopK_22257->v})}; invoke(t37234, NM(655), SITE(23877), t37235, uint32_t(3)); }); });
(void)({ const Value t37237 = stage2_22464->v; ({ Arr* t37238 = array(1); spread(t37238, ({ const Value t37239 = d_25274; ({ const Value t37240[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37239, NM(1484), SITE(23878), t37240, uint32_t(1)); }); })); const Value t37238r = invoke(t37237, NM(2), SITE(23879), t37238->a, uint32_t(t37238->n)); keep(t37238); t37238r; }); });
}
(void)f2527(Value(less(offAt_22442->v, Value(0.0), 0)), zMe_22453->v, offAt_22442, X0_22323, X1_22324, world_22189, blocked_22345, land3_22205, stop2_22343, near14_22339, f3_22208, dz_22200, PX_22223, PY_22224, hot3_22439, smear_22289, mo_22194, own9_22195, long4_22441, stage2_22464, tunnels_22341, stations_22342, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, s2_22210, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295, carX_22218, highK_22256);
if (less(offAt_22442->v, Value(0.0), 0)) {
{
for (Walk t37241(near14_22339->v); t37241.next();) { Value i_25275 = t37241.now();
if (((((equal(get(i_25275, NM(83), SITE(23880)), TX(614)) || equal(get(i_25275, NM(83), SITE(23881)), TX(594))) || equal(get(i_25275, NM(83), SITE(23882)), TX(369))) && (std::fabs((num(get(i_25275, NM(103), SITE(23883))) - num(own9_22195->v))) < 4.0)) && ({ Value t37242 = f2638(get(i_25275, NM(103), SITE(23884)), world_22189, land3_22205); less(t37242, Value((num(zMe_22453->v) - 0.9)), 0); }))) {
(void)({ const Value t37243 = stage2_22464->v; ({ const Value t37244[] = {listed({f2638(get(i_25275, NM(103), SITE(23885)), world_22189, land3_22205), Value(function(w2706, "", 0, {sign4_22447, i_25275, Value(reinterpret_cast<uint64_t>(hot3_22439), 0), world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(board10_22445), 0), st6_22190, Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2))})}; invoke(t37243, NM(2), SITE(23886), t37244, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t37245 = stage2_22464->v; ({ const Value t37246[] = {Value(function(w2707, "", 2, {}, 2))}; invoke(t37245, NM(78), SITE(23887), t37246, uint32_t(1)); }); });
carY_22465->v = Value(f2593(get(here3_22215->v, NM(42), SITE(23888)), zMe_22453->v, yh_22220, H0_22217, f3_22208, dz_22200)); myX_22466->v = f2592(own9_22195->v, zMe_22453->v, carX_22218, s2_22210, f3_22208, dz_22200); pitch_22467->v = Value(std::atan((({ Value t37251 = ({ const Value t37247 = world_22189; ({ const Value t37248[] = {add(own9_22195->v, Value(1.3))}; invoke(t37247, NM(42), SITE(23889), t37248, uint32_t(1)); }); }); (num(t37251) - num(({ const Value t37249 = world_22189; ({ const Value t37250[] = {Value((num(own9_22195->v) - 1.3))}; invoke(t37249, NM(42), SITE(23890), t37250, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22189, own9_22195->v);
Value tones_22468 = Value(object()); double kin5_22469 = f60(world_22189, own9_22195->v); double myLamp_22470 = (truthy(kin5_22469) ? 0.0 : f2641(own9_22195->v, zMe_22453->v, LIT6_22330, near14_22339, L5_22245, doy_22234, world_22189, now5_22270, RG_22201)); mine7_22471->v = made(SHAPE(454), {Value(function(w2708, "tone", 1, {Value(kin5_22469), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(myLamp_22470), tones_22468, Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)), f2548(own9_22195->v, myX_22466->v, off3_22198, world_22189, L5_22245, facing_22232, sunX_22229, w_22192, near14_22339), ({ const Value t37252[] = {({ const Value t37253[] = {({ const Value t37254[] = {({ const Value t37255[] = {get(G.C_30, NM(39), SITE(23891))}; call(G.hex5_2577, undefined, t37255, uint32_t(1)); }), get(L5_22245->v, NM(349), SITE(23892)), Value((0.38 * num(get(L5_22245->v, NM(68), SITE(23893)))))}; call(G.mixc3_2579, undefined, t37254, uint32_t(3)); }), ({ const Value t37256[] = {get(L5_22245->v, NM(104), SITE(23894)), G.BLACK8_2658, Value(0.2)}; call(G.mixc3_2579, undefined, t37256, uint32_t(3)); }), Value((0.6 * num(get(L5_22245->v, NM(65), SITE(23895)))))}; call(G.mixc3_2579, undefined, t37253, uint32_t(3)); })}; call(G.hexOf2_2640, undefined, t37252, uint32_t(1)); })});
if (truthy(get(st6_22190, NM(1528), SITE(23896)))) {
(void)({ const Value t37257 = st6_22190; ({ const Value t37258[] = {c2_22187->v, Value(function(w2709, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2)), Value(function(w2710, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22471), 0)}, 2)), right3_22222->v}; invoke(t37257, NM(1528), SITE(23897), t37258, uint32_t(4)); }); });
}
for (Walk t37259(stage2_22464->v); t37259.next();) { Value p_25282 = t37259.now();
(void)({ const Value t37260 = p_25282; const Value t37261 = element(t37260, Value(1.0)); call(t37261, t37260, nullptr, uint32_t(0)); });
}
for (Walk t37262(get(T6_22451->v, NM(117), SITE(23898))); t37262.next();) { Value o_25283 = t37262.now();
if (truthy(({ const Value t37266 = ({ const Value t37265 = ({ const Value t37264 = ({ const bool t37263 = less(get(o_25283, NM(370), SITE(23899)), Value(0.0), 0); !t37263 ? Value(t37263) : get(o_25283, NM(399), SITE(23900)); }); !truthy(t37264) ? t37264 : get(o_25283, NM(1529), SITE(23901)); }); !truthy(t37265) ? t37265 : Value(less(get(o_25283, NM(103), SITE(23902)), own9_22195->v, 1)); }); !truthy(t37266) ? t37266 : Value((Jmod((num(time_22202->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25284 = f2701(o_25283, world_22189); Value x_25285 = f2592(get(o_25283, NM(103), SITE(23903)), z_25284, carX_22218, s2_22210, f3_22208, dz_22200); double d_25286 = (num(get(o_25283, NM(103), SITE(23904))) - num(own9_22195->v));
if ((less(x_25285, Value((num(right3_22222->v) - 6.0)), 0) || (d_25286 > 240.0))) {
continue;
}
(void)({ Value t37272 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); double t37273 = (num(right3_22222->v) - 3.0); double t37274 = (f2593(({ const Value t37267 = world_22189; ({ const Value t37268[] = {get(o_25283, NM(103), SITE(23905))}; invoke(t37267, NM(42), SITE(23906), t37268, uint32_t(1)); }); }), z_25284, yh_22220, H0_22217, f3_22208, dz_22200) - 6.0); double t37275 = (34.0 - (10.0 * num(({ const Value t37269[] = {Value((d_25286 / 240.0))}; call(G.clamp4_264, undefined, t37269, uint32_t(1)); })))); Value t37276 = G.LAMP4_2657; f2271(t37272, Value(t37273), t37274, t37275, t37276, ({ double t37271 = (0.75 - (0.4 * num(({ const Value t37270[] = {Value((d_25286 / 240.0))}; call(G.clamp4_264, undefined, t37270, uint32_t(1)); })))); (t37271 * (0.55 + (0.45 * num(get(L5_22245->v, NM(65), SITE(23907)))))); })); });
}
}
}
if (!truthy(inTunnel_22305->v)) {
{
Value l_25287 = Value(array());
{ Value X_25288 = X0_22323->v;
for (; less(lengthOf(l_25287, SITE(23908)), Value(4.0), 0); ) {
{
Value q2_25289 = ({ const Value t37278 = world_22189; ({ const Value t37279[] = {X_25288}; invoke(t37278, NM(455), SITE(23909), t37279, uint32_t(1)); }); });
(void)({ const Value t37280 = l_25287; ({ const Value t37281[] = {q2_25289}; invoke(t37280, NM(2), SITE(23910), t37281, uint32_t(1)); }); });
if ((less(get(q2_25289, NM(101), SITE(23911)), X1_22324->v, 3) || ({ Value t37282 = get(q2_25289, NM(101), SITE(23912)); less(t37282, X_25288, 2); }))) {
break;
}
(void)(X_25288 = add(get(q2_25289, NM(101), SITE(23913)), Value(0.01)));
}
} }
if (less(lengthOf(l_25287, SITE(23914)), Value(2.0), 0)) {
(void)f2571(get(({ const Value t37283 = world_22189; ({ const Value t37284[] = {s2_22210->v, Value(12.0)}; invoke(t37283, NM(81), SITE(23915), t37284, uint32_t(2)); }); }), NM(623), SITE(23916)), world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, near14_22339, smear_22289, RG_22201, stop2_22343, f3_22208, bot_22221, yh_22220, dz_22200, bare6_22236, white2_22239, rested_22406, N__22329, P15_22326, X1_22324, s2_22210, off3_22198, frost_22278, L5_22245, dry6_22279, now5_22270, ground9_22281, carX_22218, box11_22188, right3_22222, eye5_22216, c2_22187, PX_22223, PY_22224, WX_22246, pale2_22283, autumn2_22235, rock3_22282, line10_22284, LEAFS2_22273, stations_22342, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, land3_22205, v_22197, vel_22196, k_22207, H0_22217, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, snow2_22237, ra_22240, rb_22241, rt_22242, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295, snowy7_22277, LIT6_22330, rests_22191, SOFT11_22248, note2_22293, gone__22203, mo_22194, need3_22253, facing_22232, w_22192);
} else {
for (Walk t37285(l_25287); t37285.next();) { Value q2_25290 = t37285.now();
{
double zb_25291 = (Jmax(3.0, ({ double t37286 = (4.6 * num(f3_22208->v)); (t37286 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); })) - num(dz_22200->v)); Value zt_25292 = add(f2637(s2_22210->v, world_22189), Value(1.0)); Value a2_25294 = (equal(q2_25290, element(l_25287, 0.0)) ? Value((num(X0_22323->v) - 99.0)) : get(q2_25290, NM(461), SITE(23917))); Value b_25295 = (equal(q2_25290, element(l_25287, (num(lengthOf(l_25287, SITE(23919))) - 1.0))) ? add(X1_22324->v, Value(99.0)) : get(q2_25290, NM(101), SITE(23918)));
if (((({ Value t37287 = f2711(b_25295, zt_25292, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200); less(t37287, get(box11_22188, NM(7), SITE(23920)), 2); }) && ({ Value t37288 = f2711(b_25295, Value(zb_25291), PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200); less(t37288, get(box11_22188, NM(7), SITE(23921)), 2); })) || (less(f2711(a2_25294, zt_25292, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), right3_22222->v, 3) && less(f2711(a2_25294, Value(zb_25291), PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), right3_22222->v, 3)))) {
continue;
}
(void)({ const Value t37289 = c2_22187->v; invoke(t37289, NM(35), SITE(23922), nullptr, uint32_t(0)); });
(void)({ const Value t37290 = c2_22187->v; invoke(t37290, NM(119), SITE(23923), nullptr, uint32_t(0)); });
(void)({ const Value t37291 = c2_22187->v; ({ const Value t37292[] = {f2711(a2_25294, zt_25292, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), get(box11_22188, NM(8), SITE(23924))}; invoke(t37291, NM(326), SITE(23925), t37292, uint32_t(2)); }); });
(void)({ const Value t37293 = c2_22187->v; ({ const Value t37294[] = {f2711(b_25295, zt_25292, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), get(box11_22188, NM(8), SITE(23926))}; invoke(t37293, NM(276), SITE(23927), t37294, uint32_t(2)); }); });
(void)({ const Value t37295 = c2_22187->v; ({ const Value t37296[] = {f2711(b_25295, zt_25292, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), Value((f2593(({ const Value t37297 = world_22189; ({ const Value t37298[] = {s2_22210->v}; invoke(t37297, NM(42), SITE(23928), t37298, uint32_t(1)); }); }), zt_25292, yh_22220, H0_22217, f3_22208, dz_22200) - 14.0))}; invoke(t37295, NM(276), SITE(23929), t37296, uint32_t(2)); }); });
(void)({ const Value t37299 = c2_22187->v; ({ const Value t37300[] = {f2711(b_25295, Value(zb_25291), PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t37299, NM(276), SITE(23930), t37300, uint32_t(2)); }); });
(void)({ const Value t37301 = c2_22187->v; ({ const Value t37302[] = {f2711(a2_25294, Value(zb_25291), PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), add(bot_22221->v, Value(2.0))}; invoke(t37301, NM(276), SITE(23931), t37302, uint32_t(2)); }); });
(void)({ const Value t37303 = c2_22187->v; ({ const Value t37304[] = {f2711(a2_25294, zt_25292, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200), Value((f2593(({ const Value t37305 = world_22189; ({ const Value t37306[] = {s2_22210->v}; invoke(t37305, NM(42), SITE(23932), t37306, uint32_t(1)); }); }), zt_25292, yh_22220, H0_22217, f3_22208, dz_22200) - 14.0))}; invoke(t37303, NM(276), SITE(23933), t37304, uint32_t(2)); }); });
(void)({ const Value t37307 = c2_22187->v; invoke(t37307, NM(277), SITE(23934), nullptr, uint32_t(0)); });
(void)({ const Value t37308 = c2_22187->v; invoke(t37308, NM(121), SITE(23935), nullptr, uint32_t(0)); });
(void)f2571(get(q2_25290, NM(199), SITE(23936)), world_22189, V5_22327, X0_22323, dX_22322, M7_22325, bridges_22340, tunnels_22341, near14_22339, smear_22289, RG_22201, stop2_22343, f3_22208, bot_22221, yh_22220, dz_22200, bare6_22236, white2_22239, rested_22406, N__22329, P15_22326, X1_22324, s2_22210, off3_22198, frost_22278, L5_22245, dry6_22279, now5_22270, ground9_22281, carX_22218, box11_22188, right3_22222, eye5_22216, c2_22187, PX_22223, PY_22224, WX_22246, pale2_22283, autumn2_22235, rock3_22282, line10_22284, LEAFS2_22273, stations_22342, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, land3_22205, v_22197, vel_22196, k_22207, H0_22217, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, snow2_22237, ra_22240, rb_22241, rt_22242, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295, snowy7_22277, LIT6_22330, rests_22191, SOFT11_22248, note2_22293, gone__22203, mo_22194, need3_22253, facing_22232, w_22192);
(void)({ const Value t37309 = c2_22187->v; invoke(t37309, NM(40), SITE(23937), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2527(Value(false), undefined, offAt_22442, X0_22323, X1_22324, world_22189, blocked_22345, land3_22205, stop2_22343, near14_22339, f3_22208, dz_22200, PX_22223, PY_22224, hot3_22439, smear_22289, mo_22194, own9_22195, long4_22441, stage2_22464, tunnels_22341, stations_22342, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, s2_22210, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295, carX_22218, highK_22256);
if (truthy(mo_22194->v)) {
{
(void)({ const Value t37310 = mo_22194->v; ({ const Value t37311[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37310, NM(450), SITE(23938), t37311, uint32_t(1)); }); });
(void)({ const Value t37312 = mo_22194->v; ({ const Value t37313[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37312, NM(884), SITE(23939), t37313, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22305->v)) {
{
for (Walk t37314(stations_22342->v); t37314.next();) { Value i_25298 = t37314.now();
if ((std::fabs((num(get(i_25298, NM(103), SITE(23940))) - num(s2_22210->v))) < 400.0)) {
for (Walk t37315(({ const Value t37317[] = {i_25298}; call(G.yardLamps_1755, undefined, t37317, uint32_t(1)); })); t37315.next();) { const Value t37316 = t37315.now(); needObject(t37316); Value d_25299 = get(t37316, NM(779), SITE(23941)); Value z_25300 = get(t37316, NM(522), SITE(23942));
(void)({ Value t37319 = add(get(i_25298, NM(103), SITE(23943)), d_25299); Value t37320 = ({ const Value t37318[] = {get(L5_22245->v, NM(65), SITE(23944)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37318, uint32_t(3)); }); f2568(t37319, z_25300, 7.4, t37320, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22200, X0_22323, X1_22324, f3_22208, smear_22289, PX_22223, PY_22224, world_22189, line10_22284, c2_22187, box11_22188, glare2_22262, carX_22218, s2_22210, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, land3_22205, v_22197, vel_22196, k_22207, bot_22221, L5_22245, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
}
}
}
}
}
Value pools5_22476 = Value(array());
if (less(glare2_22262->v, Value(0.015), 1)) {
{
double far_2_25346 = ({ double t37323 = ({ double t37321 = (1.0 - (0.75 * num(get(L5_22245->v, NM(1255), SITE(23945))))); (t37321 * (1.0 - (0.5 * num(white2_22239->v)))); }); (t37323 * (1.0 - ({ double t37322 = (0.3 * num(LIT6_22330->v)); (t37322 * num(f2597(TX(486), RG_22201, ra_22240, rt_22242, rb_22241))); }))); });
if (truthy(lamps4_22258->v)) {
(void)({ Value t37327 = add(own9_22195->v, Value((num(len3_22206->v) * 0.47))); double t37328 = (((({ double t37325 = (less(off3_22198, Value(2.0), 1) ? 0.4 : 1.0); (t37325 * num(({ const Value t37324[] = {Value(4.4), Value(2.6), f2597(TX(486), RG_22201, ra_22240, rt_22242, rb_22241)}; call(G.mix3_265, undefined, t37324, uint32_t(3)); }))); }) * num(glare2_22262->v)) * Jmax(num(lampK_22255->v), num(highK_22256->v))) * far_2_25346); Value t37329 = ({ const Value t37326[] = {Value(80.0), Value(150.0), highK_22256->v}; call(G.mix3_265, undefined, t37326, uint32_t(3)); }); f2712(t37327, zMe_22453->v, Value(1.0), t37328, t37329, highK_22256->v, (less(len3_22206->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22200, f3_22208, PX_22223, PY_22224, world_22189, right3_22222, box11_22188, pools5_22476, c2_22187, yh_22220, white2_22239, L5_22245, carX_22218, RG_22201, here3_22215, edge8_22423, A3_22328, back6_22424, N__22329, bot_22221, s2_22210, H0_22217, ra_22240, rt_22242, rb_22241, M7_22325, X0_22323, dX_22322, P15_22326); });
}
double n3_25347 = 0.0;
for (Walk t37330(get(T6_22451->v, NM(117), SITE(23946))); t37330.next();) { Value o_25348 = t37330.now();
if ((((n3_25347 < 5.0) && (std::fabs((num(get(o_25348, NM(103), SITE(23947))) - num(s2_22210->v))) < 200.0)) && !(f2602(o_25348) || (less(get(o_25348, NM(174), SITE(23948)), Value(2.0), 1) && !truthy(get(o_25348, NM(1144), SITE(23949))))))) {
{
(n3_25347 = (n3_25347 + 1.0));
double b_25349 = ({ Value t37336 = f2603(o_25348, L5_22245, world_22189, need3_22253); (num(t37336) * num((equal(({ Value t37334; t37334 = ({ const Value t37335 = stop2_22343->v; if (t37335.none()) goto L37333; get(t37335, NM(83), SITE(23952)); }); L37333: t37334; }), TX(54)) ? ({ const Value t37331[] = {Value(std::fabs(({ double t37332 = (num(get(o_25348, NM(103), SITE(23950))) - 10.0); (t37332 - num(get(stop2_22343->v, NM(103), SITE(23951)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37331, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25349 > 0.02)) {
(void)({ Value t37339 = ({ Value t37338 = get(o_25348, NM(103), SITE(23953)); add(t37338, Value((({ Value t37337 = get(o_25348, NM(370), SITE(23954)); (num(t37337) * num(get(o_25348, NM(85), SITE(23955)))); }) * 0.47))); }); Value t37340 = f2701(o_25348, world_22189); Value t37341 = get(o_25348, NM(370), SITE(23956)); double t37342 = (((3.6 * num(glare2_22262->v)) * b_25349) * far_2_25346); f2712(t37339, t37340, t37341, t37342, Value(80.0), Value(0.0), (less(get(o_25348, NM(85), SITE(23957)), Value(2.6), 0) ? 0.0 : 0.55), dz_22200, f3_22208, PX_22223, PY_22224, world_22189, right3_22222, box11_22188, pools5_22476, c2_22187, yh_22220, white2_22239, L5_22245, carX_22218, RG_22201, here3_22215, edge8_22423, A3_22328, back6_22424, N__22329, bot_22221, s2_22210, H0_22217, ra_22240, rt_22242, rb_22241, M7_22325, X0_22323, dX_22322, P15_22326); });
}
}
}
}
}
}
if (truthy(WX_22246->v)) {
(void)f2511(Value(function(w2719, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22246), 0), Value(reinterpret_cast<uint64_t>(myX_22466), 0), Value(reinterpret_cast<uint64_t>(carY_22465), 0), Value(reinterpret_cast<uint64_t>(me_22454), 0), Value(reinterpret_cast<uint64_t>(zMe_22453), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), laneZ2_22455, Value(reinterpret_cast<uint64_t>(T6_22451), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(highK_22256), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), world_22189, Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(ride6_22458), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0)}, 2)), inTunnel_22305, tunnels_22341, c2_22187, box11_22188, right3_22222, bot_22221, X0_22323, X1_22324, PX_22223, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
} else {
if (less(get(here3_22215->v, NM(542), SITE(23958)), Value(0.02), 1)) {
{
double n3_25350 = Jround((((70.0 * num(get(here3_22215->v, NM(542), SITE(23959)))) * num(w_22192->v)) / 440.0)); double fall3_25351 = (truthy(get(here3_22215->v, NM(486), SITE(23960))) ? 1.4 : 6.5); Value rel_25352 = add(vel_22196->v, get(here3_22215->v, NM(505), SITE(23961))); double a2_25353 = (truthy(get(here3_22215->v, NM(486), SITE(23962))) ? 0.5 : 0.3);
(void)({ Value t37348 = c2_22187->v; ({ const Value t37347 = ({ Value t37346 = c2_22187->v; ({ const Value t37345 = ({ const Value t37343[] = {({ const Value t37344[] = {get(L5_22245->v, NM(49), SITE(23963)), G.WHITE10_2655, Value((truthy(get(here3_22215->v, NM(486), SITE(23964))) ? 0.7 : 0.35))}; call(G.mixc3_2579, undefined, t37344, uint32_t(3)); }), Value(a2_25353)}; call(G.css2_2578, undefined, t37343, uint32_t(2)); }); set(t37346, NM(289), t37345, SITE(23965)); t37345; }); }); set(t37348, NM(27), t37347, SITE(23966)); t37347; }); });
(void)({ Value t37350 = c2_22187->v; ({ const double t37349 = (truthy(get(here3_22215->v, NM(486), SITE(23967))) ? 1.3 : 0.8); set(t37350, NM(290), Value(t37349), SITE(23968)); t37349; }); });
(void)({ const Value t37351 = c2_22187->v; invoke(t37351, NM(119), SITE(23969), nullptr, uint32_t(0)); });
double expo_25354 = (truthy(get(here3_22215->v, NM(486), SITE(23970))) ? 0.012 : 0.028);
{ double i_25355 = 0.0;
for (; (i_25355 < n3_25350); (i_25355 = (i_25355 + 1.0))) {
{
double z_25356 = (14.0 + (70.0 * num(({ const Value t37353[] = {Value(12.0), Value(i_25355)}; call(G.hash_268, undefined, t37353, uint32_t(2)); })))); double m3_25357 = (num(f3_22208->v) / num(add(Value(z_25356), dz_22200->v))); double W9_25358 = ((num(w_22192->v) / m3_25357) + 6.0); double HH2_25359 = ((num(h4_22193) / m3_25357) + 4.0); double px3_25360 = Jmod((Jmod(({ double t37355 = (num(({ const Value t37354[] = {Value(13.0), Value(i_25355)}; call(G.hash_268, undefined, t37354, uint32_t(2)); })) * W9_25358); (t37355 - num(add(s2_22210->v, f2591(TX(1463), get(here3_22215->v, NM(505), SITE(23971)), gone__22203)))); }), W9_25358) + W9_25358), W9_25358); double py2_25361 = Jmod((Jmod(({ double t37359 = ({ double t37357 = (num(({ const Value t37356[] = {Value(14.0), Value(i_25355)}; call(G.hash_268, undefined, t37356, uint32_t(2)); })) * HH2_25359); (t37357 + (num(time_22202->v) * fall3_25351)); }); (t37359 + (truthy(get(here3_22215->v, NM(486), SITE(23972))) ? (std::sin(({ double t37358 = (num(time_22202->v) * 0.9); (t37358 + i_25355); })) * 0.4) : 0.0)); }), HH2_25359) + HH2_25359), HH2_25359); double x_25362 = (num(add(get(box11_22188, NM(7), SITE(23973)), Value((px3_25360 * m3_25357)))) - (3.0 * m3_25357)); double y_25363 = (num(add(get(box11_22188, NM(8), SITE(23974)), Value((py2_25361 * m3_25357)))) - (2.0 * m3_25357)); Value lx2_25364 = ({ const Value t37360[] = {Value(((num(rel_25352) * expo_25354) * m3_25357)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37360, uint32_t(3)); }); double ly2_25365 = Jmax(1.0, ((fall3_25351 * expo_25354) * m3_25357));
(void)({ const Value t37361 = c2_22187->v; ({ const Value t37362[] = {Value(x_25362), Value(y_25363)}; invoke(t37361, NM(326), SITE(23975), t37362, uint32_t(2)); }); });
(void)({ const Value t37363 = c2_22187->v; ({ const Value t37364[] = {add(Value(x_25362), lx2_25364), Value((y_25363 - ly2_25365))}; invoke(t37363, NM(276), SITE(23976), t37364, uint32_t(2)); }); });
}
} }
(void)({ const Value t37365 = c2_22187->v; invoke(t37365, NM(291), SITE(23977), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22189, NM(104), SITE(23978)), NM(1067), SITE(23979)))) {
(void)({ const Value t37366 = get(world_22189, NM(104), SITE(23980)); ({ const Value t37367[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t37366, NM(1067), SITE(23981), t37367, uint32_t(1)); }); });
}
(void)({ Value t37372 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2275(t37372, (({ double t37371 = ({ Value t37370 = ({ const Value t37368 = get(land3_22205->v, NM(287), SITE(23982)); ({ const Value t37369[] = {Value(f60(world_22189, own9_22195->v)), own9_22195->v, time_22202->v}; invoke(t37368, NM(655), SITE(23983), t37369, uint32_t(3)); }); }); (num(t37370) * num(get(L5_22245->v, NM(502), SITE(23984)))); }); (t37371 * (1.0 - (0.3 * num(get(here3_22215->v, NM(551), SITE(23985)))))); }) * 0.6)); });
(void)f463();
(void)({ const Value t37373 = c2_22187->v; invoke(t37373, NM(40), SITE(23986), nullptr, uint32_t(0)); });
return made(SHAPE(455), {place9_22211, white2_22239->v, myX_22466->v, carY_22465->v, me_22454->v, out10_22452->v, get(mine7_22471->v, NM(66), SITE(23987)), L5_22245->v, Value(Jmax(num(lampK_22255->v), num(highK_22256->v))), Value(auto3_22254), get(mine7_22471->v, NM(372), SITE(23988)), get(mine7_22471->v, NM(190), SITE(23989))});
}
Value w2281(const Call& c) { (void)c;  return Value(f2281(c[0], c[1], c[2], c[3])); }
// function 83709
Value w2350(const Call& c) { (void)c;   Box* e_23063 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_23068 = c[0]; 
return Value((num(v2_23068) * (truthy(e_23063->v) ? 1.14 : 0.8)));
}
// function 84332
Value w2408(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39736 = c2_22187->v; invoke(t39736, NM(204), SITE(25270), nullptr, uint32_t(0)); });
}
// time 82324
Value w2620(const Call& c) { (void)c;   Box* moves_24861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24861->v = Value(true));
return time_22202->v;
}
// rimFrom 82910
Value f2662(Value wet7_25029, double N8_25030, Value edge9_25031, Value RIM3_22359) { Globals& G = *now_; 
double P16_25032 = 70.0; double E2_25033 = (N8_25030 + P16_25032); Value G23_25034 = ({ const Value t43594 = G.drawRoad_7659; Value t43593 = get(t43594, NM(359), SITE(27564)); if (!truthy(t43593)) { t43593 = ({ const Value t43595[] = {Value(900.0)}; construct(global(NM(205), SITE(27566)), t43595, uint32_t(1)); }); set(t43594, NM(359), t43593, SITE(27565)); } t43593; });
{ double i_25036 = (-P16_25032);
for (; (i_25036 < E2_25033); (i_25036 = (i_25036 + 1.0))) {
{
if (truthy(({ const Value t43597[] = {Value(i_25036)}; call(wet7_25029, undefined, t43597, uint32_t(1)); }))) {
{
(void)({ const double t43598 = (-1.0); put(G23_25034, Value((i_25036 + P16_25032)), Value(t43598)); t43598; });
continue;
}
}
double q2_25037 = i_25036;
while ((((q2_25037 + 1.0) < E2_25033) && !truthy(({ const Value t43599[] = {Value((q2_25037 + 1.0))}; call(wet7_25029, undefined, t43599, uint32_t(1)); })))) {
(q2_25037 = (q2_25037 + 1.0));
}
double wide4_25038 = ({ double t43604 = ({ double t43602 = ({ double t43600 = q2_25037; (t43600 - i_25036); }); (t43602 + ((i_25036 > (-P16_25032)) ? (1.0 - num(({ const Value t43601[] = {Value((i_25036 - 1.0)), Value((-1.0))}; call(edge9_25031, undefined, t43601, uint32_t(2)); }))) : 9.0)); }); (t43604 + ((q2_25037 < (E2_25033 - 1.0)) ? (1.0 - num(({ const Value t43603[] = {Value((q2_25037 + 1.0)), Value(1.0)}; call(edge9_25031, undefined, t43603, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43605 = G23_25034; ({ const Value t43606[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_25038 / 8.0))))), Value((i_25036 + P16_25032)), Value(((q2_25037 + P16_25032) + 1.0))}; invoke(t43605, NM(204), SITE(27567), t43606, uint32_t(3)); }); });
(void)(i_25036 = q2_25037);
}
} }
Value d_25035 = Value(1000000000.0);
{ double i_25039 = (-P16_25032);
for (; (i_25039 < N8_25030); (i_25039 = (i_25039 + 1.0))) {
{
Value g_25040 = element(G23_25034, (i_25039 + P16_25032));
(void)(d_25035 = (less(g_25040, Value(0.0), 3) ? Value(Jmin(num(add(d_25035, Value(1.0))), num(g_25040))) : ({ Value t43609 = d_25035; add(t43609, (((i_25039 > (-P16_25032)) && less(element(G23_25034, ((i_25039 + P16_25032) - 1.0)), Value(0.0), 3)) ? ({ const Value t43608[] = {Value(i_25039), Value(1.0)}; call(edge9_25031, undefined, t43608, uint32_t(2)); }) : Value(1.0))); })));
if ((i_25039 >= 0.0)) {
(void)({ double t43611 = i_25039; ({ const Value t43610 = d_25035; put(RIM3_22359, Value(t43611), t43610); t43610; }); });
}
}
} }
(void)(d_25035 = Value(1000000000.0));
{ double i_25041 = (E2_25033 - 1.0);
for (; (i_25041 >= 0.0); (i_25041 = (i_25041 - 1.0))) {
{
Value g_25042 = element(G23_25034, (i_25041 + P16_25032));
(void)(d_25035 = (less(g_25042, Value(0.0), 3) ? Value(Jmin(num(add(d_25035, Value(1.0))), num(g_25042))) : ({ Value t43614 = d_25035; add(t43614, (((i_25041 < (E2_25033 - 1.0)) && less(element(G23_25034, ((i_25041 + P16_25032) + 1.0)), Value(0.0), 3)) ? ({ const Value t43613[] = {Value(i_25041), Value((-1.0))}; call(edge9_25031, undefined, t43613, uint32_t(2)); }) : Value(1.0))); })));
if (((i_25041 < N8_25030) && ({ Value t43615 = d_25035; less(t43615, element(RIM3_22359, i_25041), 0); }))) {
(void)({ double t43617 = i_25041; ({ const Value t43616 = d_25035; put(RIM3_22359, Value(t43617), t43616); t43616; }); });
}
}
} }
return undefined;
}
// function 90571
Value w2825(const Call& c) { (void)c;   const Value c2_25944 = c.fn->held_()[0];  Value p_25969 = c[0]; Value i_25970 = c[1]; 
return ({ const Value t45206 = c2_25944; const Value t45207 = element(t45206, (truthy(i_25970) ? TX(257) : TX(258))); ({ const Value t45208[] = {element(p_25969, 0.0), element(p_25969, 1.0)}; call(t45207, t45206, t45208, uint32_t(2)); }); });
}
// function 91672
Value w2841(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26042 = c.fn->held_()[0]; const Value P15_26043 = c.fn->held_()[1]; const double a2_26094 = num(c.fn->held_()[2]); const double H7_26090 = num(c.fn->held_()[3]); const double i_26046 = num(c.fn->held_()[4]); const Value on14_26095 = c.fn->held_()[5];  Value q2_26097 = c[0]; Value e_26098 = c[1]; 
return ({ const Value t45594[] = {K2_26042, P15_26043, q2_26097, Value((a2_26094 + 0.57)), Value(((H7_26090 - 0.75) - (num(e_26098) * 0.9))), Value(0.86), ({ Value t45595 = G.NEON2_2846; element(t45595, element(G.COLS3_2881, (truthy(double(i32(i_26046) & i32(3.0))) ? double(i32((Jmod(i_26046, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_26095}; call(G.neonText_2852, undefined, t45594, uint32_t(8)); });
}
// r4 98311
Value f3005(Value e_27264, Value q2_27239, Box* j_27246) { Globals& G = *now_; 
return ({ const Value t48003[] = {get(q2_27239, NM(532), SITE(30328)), add(Value(340.0), e_27264), j_27246->v}; call(G.hash_268, undefined, t48003, uint32_t(3)); });
}
Value w3005(const Call& c) { (void)c; const Value q2_27239 = c.fn->held_()[0]; Box* j_27246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3005(c[0], q2_27239, j_27246)); }
// out10 109863
bool f3293(double X_29712, Value gone2_29707, double G23_29701) { 
return (std::fabs((X_29712 - num(gone2_29707))) < (G23_29701 * 1.2));
}
// spread3 111648
double f3326(double n3_30027, Box* i_30020, Value world_30008) { Globals& G = *now_; 
Value v_30028 = ({ double t53760 = ((num(i_30020->v) * 0.6180339887) * ((n3_30027 == 1.0) ? 1.0 : 2.0)); add(Value(t53760), ({ const Value t53759[] = {get(world_30008, NM(516), SITE(33697)), Value(2370.0), Value(n3_30027)}; call(G.hash_268, undefined, t53759, uint32_t(3)); })); });
return (num(v_30028) - std::floor(num(v_30028)));
}
// function 115460
Value w3398(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34754)), nullptr, uint32_t(0));
}
// seen4 117595
bool f3480(Value X_31334, Value z_31335, Value pad3_31336, Value K2_31316, Value Q6_31317) { if (missing(pad3_31336)) pad3_31336 = Value(9.0); 
Value x_31337 = ({ const Value t56912 = K2_31316; ({ const Value t56913[] = {X_31334, z_31335}; invoke(t56912, NM(523), SITE(35560), t56913, uint32_t(2)); }); });
return (((less(x_31337, Value(({ Value t56915 = get(get(K2_31316, NM(488), SITE(35561)), NM(7), SITE(35562)); (num(t56915) - ({ double t56914 = (num(pad3_31336) * num(get(K2_31316, NM(116), SITE(35563)))); (t56914 / num(add(z_31335, get(K2_31316, NM(517), SITE(35564))))); })); })), 1) && less(x_31337, ({ Value t56917 = get(K2_31316, NM(526), SITE(35565)); add(t56917, Value(({ double t56916 = (num(pad3_31336) * num(get(K2_31316, NM(116), SITE(35566)))); (t56916 / num(add(z_31335, get(K2_31316, NM(517), SITE(35567))))); }))); }), 0)) && less(X_31334, add(({ const Value t56918 = Q6_31317; ({ const Value t56919[] = {z_31335}; invoke(t56918, NM(60), SITE(35568), t56919, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31334, Value((num(({ const Value t56920 = Q6_31317; ({ const Value t56921[] = {z_31335}; invoke(t56920, NM(129), SITE(35569), t56921, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3480(const Call& c) { (void)c; const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; return Value(f3480(c[0], c[1], c[2], K2_31316, Q6_31317)); }
// function 117678
Value w3490(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31395 = c.fn->held_()[0]; const Value d_31396 = c.fn->held_()[1]; const Value a2_31387 = c.fn->held_()[2]; const Value Q6_31317 = c.fn->held_()[3]; const double z_31386 = num(c.fn->held_()[4]); const Value K2_31316 = c.fn->held_()[5]; const Value j_31397 = c.fn->held_()[6]; const double zz_31398 = num(c.fn->held_()[7]); const Value L5_31320 = c.fn->held_()[8]; const double m3_31388 = num(c.fn->held_()[9]);   
{ Box* e_31399 = box(Value(0.0));
for (bool t57035 = false;; t57035 = true) { if (t57035) { e_31399 = box(e_31399->v); (e_31399->v = Value((num(e_31399->v) + 1.0)));
 } if (!less(e_31399->v, Value(3.0), 0)) break;
{
double C7_31400 = (num(X_31395) - ((num(d_31396) * num(e_31399->v)) * 9.7));
if (((C7_31400 < (num(a2_31387) - 2.0)) || less(Value(C7_31400), add(({ const Value t57036 = Q6_31317; ({ const Value t57037[] = {Value(z_31386)}; invoke(t57036, NM(129), SITE(35620), t57037, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t57038[] = {K2_31316, glue({TX(2316), Value((equal(e_31399->v, Value(0.0)) ? 1.0 : (equal(e_31399->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31397}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t57039 = K2_31316; ({ const Value t57040[] = {Value(C7_31400), Value(zz_31398)}; invoke(t57039, NM(523), SITE(35621), t57040, uint32_t(2)); }); }), ({ const Value t57041 = K2_31316; ({ const Value t57042[] = {add(({ const Value t57043 = Q6_31317; ({ const Value t57044[] = {Value(C7_31400)}; invoke(t57043, NM(611), SITE(35622), t57044, uint32_t(1)); }); }), Value(0.3)), Value(zz_31398)}; invoke(t57041, NM(524), SITE(35623), t57042, uint32_t(2)); }); }), Value(({ Value t57045 = get(K2_31316, NM(116), SITE(35624)); (num(t57045) / num(add(Value(zz_31398), get(K2_31316, NM(517), SITE(35625))))); })), Value(function(w3491, "", 1, {Value(reinterpret_cast<uint64_t>(e_31399), 0), j_31397}, 2)), get(L5_31320, NM(65), SITE(35626)), made(SHAPE(551), {Value(less(d_31396, Value(0.0), 0))})}; call(G.lay2_7830, undefined, t57038, uint32_t(11)); });
}
} }
(void)({ m3_31388; undefined; });
return undefined;
}
// function 117766
Value w3514(const Call& c) { (void)c;   const Value Q6_31433 = c.fn->held_()[0];  Value q2_31448 = c[0]; 
return add(({ const Value t57142 = Q6_31433; ({ const Value t57143[] = {q2_31448}; invoke(t57142, NM(611), SITE(35676), t57143, uint32_t(1)); }); }), Value(0.3));
}
// r4 118192
Value f3559(double n3_31723, Value Q6_31703, double z_31716, Box* i_31719) { Globals& G = *now_; 
return ({ const Value t57895[] = {get(Q6_31703, NM(516), SITE(36068)), Value((7120.0 + n3_31723)), Value(z_31716), i_31719->v}; call(G.hash_268, undefined, t57895, uint32_t(4)); });
}
// function 118236
Value w3563(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31760 = num(c.fn->held_()[0]);  Value B14_31761 = c[0]; 
return ({ const Value t57967 = G.TOWER2_3665; ({ const Value t57968[] = {B14_31761, Value(6.0), Value(9.0), Value(sd_31760)}; invoke(t57967, NM(500), SITE(36110), t57968, uint32_t(4)); }); });
}
// function 118456
Value w3583(const Call& c) { (void)c;   const Value PX_31902 = c.fn->held_()[0]; const double TZ2_31910 = num(c.fn->held_()[1]); const Value PY_31903 = c.fn->held_()[2];  const Value t58428 = listOf(c[0]); Value X_31924 = element(t58428, 0.0); Value H7_31925 = element(t58428, 1.0); 
return listed({({ const Value t58429[] = {X_31924, Value(TZ2_31910)}; call(PX_31902, undefined, t58429, uint32_t(2)); }), ({ const Value t58430[] = {H7_31925, Value(TZ2_31910)}; call(PY_31903, undefined, t58430, uint32_t(2)); })});
}
// one11 118724
double f3610(double e_32122, double n3_32123, Value Q6_32110) { Globals& G = *now_; 
return double(i32((num(({ const Value t58879[] = {get(Q6_32110, NM(516), SITE(36723)), Value(7801.0), Value(e_32122)}; call(G.hash_268, undefined, t58879, uint32_t(3)); })) * n3_32123)) | i32(0.0));
}
// roof3 119610
Value f3666(Value K2_32559, Value q2_32560, double a2_32561, double b_32562) { Globals& G = *now_; 
const Value t59687 = K2_32559; needObject(t59687); Value c2_32563 = get(t59687, NM(186), SITE(37235)); Value f3_32564 = get(t59687, NM(116), SITE(37236)); Value dz_32565 = get(t59687, NM(517), SITE(37237)); Value PX_32566 = get(t59687, NM(523), SITE(37238)); Value PY_32567 = get(t59687, NM(524), SITE(37239)); double m3_32568 = (num(f3_32564) / num(add(G.Z0_3771, dz_32565)));
{ Box* i_32573 = box(Value(std::floor((a2_32561 / G.P12_3779))));
for (bool t59688 = false;; t59688 = true) { if (t59688) { i_32573 = box(i_32573->v); (i_32573->v = Value((num(i_32573->v) + 1.0)));
 } if (!({ Value t59689 = i_32573->v; less(t59689, Value(std::ceil((b_32562 / G.P12_3779))), 2); })) break;
{
double X2_32574 = ({ Value t59690 = add(i_32573->v, Value(0.5)); (num(t59690) * G.P12_3779); });
if ((((X2_32574 - 6.0) < (num(get(q2_32560, NM(60), SITE(37240))) - 1.0)) || less(Value((X2_32574 + 6.0)), add(get(q2_32560, NM(129), SITE(37241)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59691[] = {K2_32559, glue({TX(2378), Value(Jmod((Jmod(num(i_32573->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59692[] = {Value(X2_32574), G.Z0_3771}; call(PX_32566, undefined, t59692, uint32_t(2)); }), ({ const Value t59693[] = {Value((num(({ Value t59694 = f3667(Value(X2_32574), K2_32559); add(t59694, Value(G.H4_3773)); })) - 0.04)), G.Z0_3771}; call(PY_32567, undefined, t59693, uint32_t(2)); }), Value(m3_32568), Value(function(w3668, "", 1, {Value(reinterpret_cast<uint64_t>(i_32573), 0)}, 2))}; call(G.lay2_7830, undefined, t59691, uint32_t(9)); });
}
} }
Value X_32570 = ({ Value t59697 = add(get(q2_32560, NM(60), SITE(37242)), Value(52.0)); add(t59697, Value((30.0 * num(({ const Value t59695[] = {({ const Value t59696[] = {q2_32560}; call(G.sum2_3795, undefined, t59696, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59695, uint32_t(2)); }))))); }); Value x_32571 = ({ const Value t59698[] = {X_32570, G.Z0_3771}; call(PX_32566, undefined, t59698, uint32_t(2)); });
if (((less(({ const Value t59699[] = {({ const Value t59700[] = {q2_32560}; call(G.sum2_3795, undefined, t59700, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59699, uint32_t(2)); }), Value(0.7), 0) && less(x_32571, Value((num(get(get(K2_32559, NM(488), SITE(37243)), NM(7), SITE(37244))) - 30.0)), 1)) && less(x_32571, add(get(K2_32559, NM(526), SITE(37245)), Value(30.0)), 0))) {
{
(void)({ Value t59706 = ({ const Value t59701[] = {add(({ Value t59702 = f3667(X_32570, K2_32559); add(t59702, Value(G.H4_3773)); }), Value(1.48)), G.Z0_3771}; call(PY_32567, undefined, t59701, uint32_t(2)); }); f3715(K2_32559, x_32571, t59706, m3_32568, made(SHAPE(590), {({ const Value t59703 = K2_32559; ({ const Value t59704[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59703, NM(479), SITE(37246), t59704, uint32_t(2)); }); }), add(({ const Value t59705[] = {q2_32560}; call(G.sum2_3795, undefined, t59705, uint32_t(1)); }), Value(3.0)), TX(1239), Value(1.0)})); });
double t_32576 = Jmod((num(get(K2_32559, NM(507), SITE(37247))) * 1.7), 5.0);
if ((t_32576 < 1.6)) {
{
double s2_32577 = (0.4 + (0.6 * num(({ const Value t59707[] = {Value(std::floor((num(get(K2_32559, NM(507), SITE(37248))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59707, uint32_t(2)); }))));
(void)({ const Value t59708[] = {K2_32559, add(x_32571, Value((0.5 * m3_32568))), ({ const Value t59709[] = {add(({ Value t59710 = f3667(X_32570, K2_32559); add(t59710, Value(G.H4_3773)); }), Value(1.8)), G.Z0_3771}; call(PY_32567, undefined, t59709, uint32_t(2)); }), Value((1.6 * m3_32568)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32577))}; call(G.glow3_3199, undefined, t59708, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 123535
Value w3853(const Call& c) { (void)c;     Value v_34022 = c[0]; 
return Value((num(v_34022) * 0.86));
}
// function 124190
Value w3932(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34509 = c.fn->held_()[0];  Value X_34518 = c[0]; 
return ({ const Value t64166[] = {K2_34509, X_34518}; call(G.deckAt_4018, undefined, t64166, uint32_t(2)); });
}
// e 129575
Value f4080(Value y_35734, Value d_35735, Value p_35729, double q2_35732, Value out10_35719) { Globals& G = *now_; 
Value v_35736 = ({ const Value t67229[] = {p_35729, add(Value(q2_35732), d_35735)}; call(G.lay3_4171, undefined, t67229, uint32_t(2)); });
return listed({({ Value t67230 = get(p_35729, NM(7), SITE(41256)); add(t67230, element(v_35736, 0.0)); }), Value((num(y_35734) - num(get(out10_35719, NM(8), SITE(41257))))), ({ Value t67231 = get(p_35729, NM(522), SITE(41258)); add(t67231, element(v_35736, 1.0)); })});
}
Value w4080(const Call& c) { (void)c; const Value p_35729 = c.fn->held_()[0]; const double q2_35732 = num(c.fn->held_()[1]); const Value out10_35719 = c.fn->held_()[2]; return Value(f4080(c[0], c[1], p_35729, q2_35732, out10_35719)); }
// box11 129796
Value f4107(double x02_35974, Value x12_35975, double y02_35976, double y12_35977, Value t_35978, Value col_35979, double k_35980, Value F6_35944, Value s2_35947, Value R6_35945, Value H7_35954, Value out10_35949, Value L5_35943) { Globals& G = *now_; if (missing(k_35980)) k_35980 = 1.0; 
Value a2_35981 = ({ const Value t67488[] = {Value((num(s2_35947) - (num(t_35978) / 2.0)))}; call(F6_35944, undefined, t67488, uint32_t(1)); }); Value c2_35982 = ({ const Value t67489[] = {add(s2_35947, Value((num(t_35978) / 2.0)))}; call(F6_35944, undefined, t67489, uint32_t(1)); }); Value a22_35983 = ({ const Value t67490[] = {Value((num(s2_35947) - ((num(t_35978) / 2.0) * k_35980)))}; call(F6_35944, undefined, t67490, uint32_t(1)); }); Value c22_35984 = ({ const Value t67491[] = {add(s2_35947, Value(((num(t_35978) / 2.0) * k_35980)))}; call(F6_35944, undefined, t67491, uint32_t(1)); }); double m3_35985 = (num(add(Value(x02_35974), x12_35975)) / 2.0); double u0_35986 = (m3_35985 + ((x02_35974 - m3_35985) * k_35980)); double u1_35987 = (m3_35985 + ((num(x12_35975) - m3_35985) * k_35980));
(void)({ Value t67493 = f4108(a22_35983, Value(u0_35986), y02_35976, R6_35945, H7_35954, out10_35949); Value t67494 = f4108(a22_35983, Value(u1_35987), y02_35976, R6_35945, H7_35954, out10_35949); Value t67495 = f4108(a2_35981, x12_35975, y12_35977, R6_35945, H7_35954, out10_35949); Value t67496 = f4108(a2_35981, Value(x02_35974), y12_35977, R6_35945, H7_35954, out10_35949); f4106(t67493, t67494, t67495, t67496, ({ const Value t67492[] = {col_35979, Value(0.86)}; call(G.dim5_4208, undefined, t67492, uint32_t(2)); }), L5_35943); });
(void)({ Value t67498 = f4108(c22_35984, Value(u1_35987), y02_35976, R6_35945, H7_35954, out10_35949); Value t67499 = f4108(c22_35984, Value(u0_35986), y02_35976, R6_35945, H7_35954, out10_35949); Value t67500 = f4108(c2_35982, Value(x02_35974), y12_35977, R6_35945, H7_35954, out10_35949); Value t67501 = f4108(c2_35982, x12_35975, y12_35977, R6_35945, H7_35954, out10_35949); f4106(t67498, t67499, t67500, t67501, ({ const Value t67497[] = {col_35979, Value(0.86)}; call(G.dim5_4208, undefined, t67497, uint32_t(2)); }), L5_35943); });
(void)({ Value t67503 = f4108(c22_35984, Value(u0_35986), y02_35976, R6_35945, H7_35954, out10_35949); Value t67504 = f4108(a22_35983, Value(u0_35986), y02_35976, R6_35945, H7_35954, out10_35949); Value t67505 = f4108(a2_35981, Value(x02_35974), y12_35977, R6_35945, H7_35954, out10_35949); Value t67506 = f4108(c2_35982, Value(x02_35974), y12_35977, R6_35945, H7_35954, out10_35949); f4106(t67503, t67504, t67505, t67506, ({ const Value t67502[] = {col_35979, Value(0.98)}; call(G.dim5_4208, undefined, t67502, uint32_t(2)); }), L5_35943); });
(void)({ Value t67508 = f4108(a22_35983, Value(u1_35987), y02_35976, R6_35945, H7_35954, out10_35949); Value t67509 = f4108(c22_35984, Value(u1_35987), y02_35976, R6_35945, H7_35954, out10_35949); Value t67510 = f4108(c2_35982, x12_35975, y12_35977, R6_35945, H7_35954, out10_35949); Value t67511 = f4108(a2_35981, x12_35975, y12_35977, R6_35945, H7_35954, out10_35949); f4106(t67508, t67509, t67510, t67511, ({ const Value t67507[] = {col_35979, Value(0.76)}; call(G.dim5_4208, undefined, t67507, uint32_t(2)); }), L5_35943); });
return undefined;
}
// P15 129866
Value f4120(Value t_36058, double h4_36059, Value out10_36007) { 
return listed({get(t_36058, NM(7), SITE(41463)), Value((h4_36059 - num(get(out10_36007, NM(8), SITE(41464))))), get(t_36058, NM(522), SITE(41465))});
}
// patch3 130106
Value f4147(Value sc_36274, Value L5_36275, Value l_36276, Value side8_36277, Value o_36278, double j_36279) { 
Value W9_36280 = get(o_36278, NM(1013), SITE(41815)); Value K2_36281 = ({ const Value t68078 = l_36276; ({ const Value t68079[] = {Value(function(w4148, "", 1, {}, 2))}; invoke(t68078, NM(16), SITE(41816), t68079, uint32_t(1)); }); }); Value wet7_36282 = ({ const Value t68080 = l_36276; ({ const Value t68081[] = {Value(function(w4149, "", 2, {}, 2)), Value(0.0)}; invoke(t68080, NM(132), SITE(41817), t68081, uint32_t(2)); }); });
if (equal(wet7_36282, Value(4.0))) {
{
(void)f4144(L5_36275, l_36276, 1.0, Value(function(w4150, "", 0, {o_36278}, 2)), W9_36280, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36282)) {
{
(void)f4200(sc_36274, L5_36275, l_36276, side8_36277, o_36278);
return undefined;
}
}
(void)f4151(sc_36274, L5_36275, l_36276, K2_36281, side8_36277, o_36278, j_36279);
return undefined;
}
// function 130125
Value w4154(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36303 = c[0]; 
return ({ const Value t68201 = get(e_36303, NM(1204), SITE(41947)); Value t68200 = get(t68201, NM(806), SITE(41945)); if (t68200.none()) { t68200 = ({ const Value t68202[] = {({ const Value t68203 = sc_36286; ({ const Value t68204[] = {({ const Value t68205[] = {get(get(e_36303, NM(1204), SITE(41948)), NM(186), SITE(41949)), get(get(e_36303, NM(1204), SITE(41950)), NM(566), SITE(41951)), Value(0.42)}; call(G.mixc7_4214, undefined, t68205, uint32_t(3)); }), Value(0.9)}; invoke(t68203, NM(512), SITE(41952), t68204, uint32_t(2)); }); }), get(get(e_36303, NM(1204), SITE(41953)), NM(259), SITE(41954))}; call(G.dim6_4215, undefined, t68202, uint32_t(2)); }); set(t68201, NM(806), t68200, SITE(41946)); } t68200; });
}
// function 130145
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36316 = c[0]; 
return ({ const Value t68218[] = {sc_36286, get(e_36316, NM(1204), SITE(41974))}; call(G.G__4234, undefined, t68218, uint32_t(2)); });
}
// function 130154
Value w4165(const Call& c) { Globals& G = *now_; (void)c;     Value e_36320 = c[0]; 
return ({ const Value t68223[] = {get(get(e_36320, NM(1204), SITE(41982)), NM(334), SITE(41983)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68223, uint32_t(3)); });
}
// function 130555
Value w4243(const Call& c) { (void)c;   const double X_36806 = num(c.fn->held_()[0]);  Value b_36826 = c[0]; 
return Value((((!truthy(get(b_36826, NM(137), SITE(42576))) && less(get(b_36826, NM(693), SITE(42577)), Value(7.0), 3)) && (X_36806 > (num(get(b_36826, NM(103), SITE(42578))) - 150.0))) && less(Value(X_36806), add(get(b_36826, NM(101), SITE(42579)), Value(150.0)), 0)));
}
// rod3 131370
Value f4350(Value L5_37601, Value a2_37602, Value s2_37603, double o_37604, double r0_37605, double y02_37606, double y12_37607, Value c2_37608, double k_37609, Value lid6_37610, double r12_37611) { Globals& G = *now_; if (missing(r12_37611)) r12_37611 = r0_37605; 

{ double e_37616 = 0.0;
for (; (e_37616 < 8.0); (e_37616 = (e_37616 + 1.0))) {
(void)({ const Value t70240 = L5_37601; ({ const Value t70241[] = {f4351(Value((e_37616 + 1.0)), y02_37606, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), f4351(Value(e_37616), y02_37606, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), f4351(Value(e_37616), y12_37607, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), f4351(Value((e_37616 + 1.0)), y12_37607, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), ((k_37609 == G.UNDER3_4297) ? c2_37608 : ({ const Value t70242[] = {c2_37608, ({ Value t70243 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70243, e_37616); })}; call(G.dim7_4295, undefined, t70242, uint32_t(2)); })), Value(k_37609)}; invoke(t70240, NM(767), SITE(43443), t70241, uint32_t(6)); }); });
} }
if (truthy(lid6_37610)) {
for (Walk t70244(listed({Value(0.0), Value(2.0), Value(4.0)})); t70244.next();) { Value e_37617 = t70244.now();
(void)({ const Value t70245 = L5_37601; ({ const Value t70246[] = {f4351(Value(7.0), y12_37607, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), f4351(add(e_37617, Value(2.0)), y12_37607, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), f4351(add(e_37617, Value(1.0)), y12_37607, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), f4351(e_37617, y12_37607, y02_37606, r12_37611, r0_37605, a2_37602, s2_37603, o_37604), ((k_37609 == G.UNDER3_4297) ? c2_37608 : ({ const Value t70247[] = {c2_37608, Value(1.05)}; call(G.dim7_4295, undefined, t70247, uint32_t(2)); })), Value(k_37609)}; invoke(t70245, NM(767), SITE(43444), t70246, uint32_t(6)); }); });
}
}
return undefined;
}
// at19 132320
Value f4394(Value p_38043, Value o_38044, Value h4_38045, Value out10_38001) { 
return listed({({ Value t71381 = get(p_38043, NM(7), SITE(43997)); add(t71381, Value((num(get(p_38043, NM(186), SITE(43998))) * num(o_38044)))); }), Value(({ Value t71382 = add(get(p_38043, NM(552), SITE(43999)), h4_38045); (num(t71382) - num(get(out10_38001, NM(8), SITE(44000)))); })), ({ Value t71383 = get(p_38043, NM(522), SITE(44001)); add(t71383, Value((num(get(p_38043, NM(126), SITE(44002))) * num(o_38044)))); })});
}
// function 134859
Value w4457(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38571 = num(c.fn->held_()[1]);  Value k_38574 = restArgs(c, 0); 
return ({ Arr* t71867 = array(3); t71867->push(i_38573->v); t71867->push(Value((640.0 + e_38571))); spread(t71867, k_38574); const Value t71867r = call(G.hash_268, undefined, t71867->a, uint32_t(t71867->n)); keep(t71867); t71867r; });
}
// a2 135354
double f4527(double n3_39012, Value sd_39006) { Globals& G = *now_; 
return ({ double t72396 = (n3_39012 + (0.34 * num(({ const Value t72395[] = {sd_39006, Value(2006.0), Value(n3_39012)}; call(G.hash_268, undefined, t72395, uint32_t(3)); })))); (t72396 * G.WIDE10_4445); });
}
// low9 135408
Value f4535(Value l_39091, Value last4_39092, Box* j_39088) { 
Value A3_39093 = get(element(l_39091, j_39088->v), NM(186), SITE(44470));
return (truthy(last4_39092) ? ({ const Value t72521 = A3_39093; ({ const Value t72522[] = {Value(function(w4536, "", 2, {}, 2))}; invoke(t72521, NM(16), SITE(44471), t72522, uint32_t(1)); }); }) : A3_39093);
}
// function 135433
Value w4539(const Call& c) { Globals& G = *now_; (void)c;   const double out10_39132 = num(c.fn->held_()[0]); const double size2_39125 = num(c.fn->held_()[1]); const double long4_39124 = num(c.fn->held_()[2]); const Value H7_39119 = c.fn->held_()[3]; const double h4_39131 = num(c.fn->held_()[4]); const double k_39117 = num(c.fn->held_()[5]); const double turn8_39126 = num(c.fn->held_()[6]); const Value at19_39105 = c.fn->held_()[7]; const Value p_39114 = c.fn->held_()[8]; const Value side8_39109 = c.fn->held_()[9]; const double o_39115 = num(c.fn->held_()[10]); const Value sc_39100 = c.fn->held_()[11]; const double n3_39111 = num(c.fn->held_()[12]); Box* j_39130 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_39107 = c.fn->held_()[14];  Value __39133 = c[0]; Value c2_39134 = c[1]; 
double a2_39135 = ((num(c2_39134) / G.SIDES3_4440) * 6.2832); double u_39136 = ((out10_39132 * (0.78 + (0.44 * num(f4538((10.0 + Jmod(num(c2_39134), 3.0)), c2_39134, sd_39107, n3_39111))))) * size2_39125); double x_39137 = ((std::cos(a2_39135) * u_39136) * long4_39124); double z_39138 = (std::sin(a2_39135) * u_39136); Value y_39139 = add(H7_39119, Value(((h4_39131 - G.EYE4_4438) * k_39117))); double g_39140 = ((x_39137 * std::sin(turn8_39126)) + (z_39138 * std::cos(turn8_39126))); Value q2_39141 = ({ const Value t72566[] = {p_39114, Value((num(side8_39109) * o_39115)), y_39139}; call(at19_39105, undefined, t72566, uint32_t(3)); }); double t_39142 = ((x_39137 * std::cos(turn8_39126)) - (z_39138 * std::sin(turn8_39126)));
return made(SHAPE(692), {listed({({ Value t72568 = ({ Value t72567 = element(q2_39141, 0.0); add(t72567, Value((num(get(p_39114, NM(186), SITE(44494))) * t_39142))); }); add(t72568, Value((num(get(p_39114, NM(126), SITE(44495))) * g_39140))); }), Value((num(y_39139) - num(get(sc_39100, NM(1862), SITE(44496))))), Value(({ Value t72570 = ({ Value t72569 = element(q2_39141, 2.0); add(t72569, Value((num(get(p_39114, NM(126), SITE(44497))) * t_39142))); }); (num(t72570) - (num(get(p_39114, NM(186), SITE(44498))) * g_39140)); }))}), Value(h4_39131), Value(((a2_39135 * 90.0) + (Jmod(n3_39111, 97.0) * 40.0))), Value(t_39142), element(({ Value t72571 = G.BEDS_4442; element(t72571, j_39130->v); }), 2.0)});
}
// slab4 140463
Value f4910(Value X0_41513, Value X1_41514, Value o0_41515, Value o1_41516, double y_41517, Value c2_41518, double k_41519, Value L5_41472, Value out10_41473, Value cache2_41478, Value sc_41471) { if (missing(k_41519)) k_41519 = 3.0; 
return ({ const Value t77079 = L5_41472; ({ const Value t77080[] = {f4906(X0_41513, o0_41515, Value(y_41517), out10_41473, cache2_41478, sc_41471), f4906(X0_41513, o1_41516, Value(y_41517), out10_41473, cache2_41478, sc_41471), f4906(X1_41514, o1_41516, Value(y_41517), out10_41473, cache2_41478, sc_41471), f4906(X1_41514, o0_41515, Value(y_41517), out10_41473, cache2_41478, sc_41471), c2_41518, Value(k_41519)}; invoke(t77079, NM(767), SITE(47939), t77080, uint32_t(6)); }); });
}
// function 140880
Value w4963(const Call& c) { (void)c;     const Value t77495 = listOf(c[0]); Value s3_41890 = element(t77495, 0.0); Value z_41891 = element(t77495, 1.0); Value size2_41892 = element(t77495, 2.0); Value paint4_41893 = element(t77495, 3.0); Value H7_41894 = element(t77495, 4.0); 
return made(SHAPE(735), {s3_41890, z_41891, size2_41892, paint4_41893, H7_41894});
}
// thin4 144718
double f5113(double z_42747, Value E2_42555) { 
return (truthy(({ const Value t79368 = get(E2_42555, NM(1091), SITE(49304)); !truthy(t79368) ? t79368 : Value(less(Value(z_42747), get(E2_42555, NM(1091), SITE(49305)), 1)); })) ? 0.5 : 1.0);
}
// function 144998
Value w5186(const Call& c) { (void)c;   const double dx_43062 = num(c.fn->held_()[0]); const double dz_43061 = num(c.fn->held_()[1]); const Value s2_43072 = c.fn->held_()[2]; const Value n3_42828 = c.fn->held_()[3]; const Value m3_42829 = c.fn->held_()[4]; const double M7_42822 = num(c.fn->held_()[5]); const Value ring7_42826 = c.fn->held_()[6];  const Value t79724 = listOf(c[0]); Value p_43077 = element(t79724, 0.0); Value o_43078 = element(t79724, 1.0); 
Value z_43079 = ({ Value t79725 = element(p_43077, 0.0); add(t79725, Value((dx_43062 * num(o_43078)))); }); double x_43080 = Jmax(0.0, ({ Value t79726 = element(p_43077, 1.0); (num(t79726) - (dz_43061 * num(o_43078))); }));
return listed({Value((num(s2_43072) * x_43080)), f5184(z_43079, x_43080, n3_42828, m3_42829, M7_42822, ring7_42826), z_43079});
}
// function 145284
Value w5245(const Call& c) { (void)c;   const Value A3_43513 = c.fn->held_()[0];  Value v_43520 = c[0]; Value i_43521 = c[1]; 
return Value((num(v_43520) - num(element(element(A3_43513, 0.0), i_43521))));
}
// function 145317
Value w5258(const Call& c) { (void)c;   const Value liftH_42605 = c.fn->held_()[0]; const double d_43566 = num(c.fn->held_()[1]);  Value x_43567 = c[0]; 
return ({ const Value t79945[] = {x_43567, Value((d_43566 + 14.0))}; call(liftH_42605, undefined, t79945, uint32_t(2)); });
}
// function 146612
Value w5297(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43720 = c.fn->held_()[0];  Value h4_43730 = c[0]; 
return listed({add(get(h4_43730, NM(60), SITE(49702)), Value(20.0)), Value((num(get(h4_43730, NM(129), SITE(49703))) - 20.0)), Value((equal(get(h4_43730, NM(83), SITE(49705)), TX(2297)) ? 0.7 : (equal(get(h4_43730, NM(83), SITE(49704)), TX(599)) ? 1.6 : 3.0))), get(({ const Value t80182[] = {w_43720, h4_43730, Value((-1.0))}; call(G.linesOf_4503, undefined, t80182, uint32_t(3)); }), NM(1744), SITE(49706))});
}
// function 148811
Value w5338(const Call& c) { (void)c;     Value c2_44114 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44114) * 1.12) + 14.0)));
}
// col 151245
Value f5351(Value c2_44235, double a2_44236, Value q2_44216) { if (missing(a2_44236)) a2_44236 = 1.0; 
return glue({TX(218), ({ const Value t81377 = ({ const Value t81375 = q2_44216; ({ const Value t81376[] = {c2_44235}; invoke(t81375, NM(372), SITE(50610), t81376, uint32_t(1)); }); }); ({ const Value t81378[] = {Value(function(w5352, "", 1, {}, 2))}; invoke(t81377, NM(16), SITE(50611), t81378, uint32_t(1)); }); }), TX(1), Value(a2_44236), TX(22)});
}
// h4 152280
double f5369(double n3_44462, double seed2_44450) { 
double q2_44463 = (std::sin(((seed2_44450 * 12.9) + (n3_44462 * 78.2))) * 43758.5);
return (q2_44463 - std::floor(q2_44463));
}
// settle2 157121
Value f5450(Value l_44964, double n3_44965) { Globals& G = *now_; 
double m3_44966 = (-1.0);
{ double i_44967 = 0.0;
for (; (i_44967 < n3_44965); (i_44967 = (i_44967 + 1.0))) {
if (truthy(get(element(l_44964, i_44967), NM(1077), SITE(51451)))) {
(void)(m3_44966 = i_44967);
}
} }
if ((m3_44966 < 0.0)) {
(void)(m3_44966 = 0.0);
}
for (Walk t82690(listed({Value(1.0), Value((-1.0))})); t82690.next();) { Value d_44968 = t82690.now();
{
double c2_44969 = 0.0;
(void)({ Value t82693 = G.SEEN7_5228; double t82694 = ({ const double t82691 = c2_44969; c2_44969 = (t82691 + 1.0); t82691; }); ({ const Value t82692 = element(l_44964, m3_44966); put(t82693, Value(t82694), t82692); t82692; }); });
{ Value i_44970 = add(Value(m3_44966), d_44968);
for (; (less(i_44970, Value(0.0), 3) && less(i_44970, Value(n3_44965), 0)); (void)(i_44970 = add(i_44970, d_44968))) {
{
Value o_44971 = element(l_44964, i_44970);
{ double again4_44972 = 0.0;
for (; (again4_44972 < 6.0); (again4_44972 = (again4_44972 + 1.0))) {
{
bool moved2_44973 = false;
{ double q2_44974 = 0.0;
for (; ({ double t82698 = q2_44974; (t82698 < c2_44969); }); (q2_44974 = (q2_44974 + 1.0))) {
{
Value p_44975 = ({ Value t82699 = G.SEEN7_5228; element(t82699, q2_44974); }); double hs_44976 = (num(({ Value t82700 = get(p_44975, NM(85), SITE(51452)); add(t82700, get(o_44971, NM(85), SITE(51453))); })) / 2.0);
if (((((({ Value t82701 = get(o_44971, NM(103), SITE(51454)); (num(t82701) - num(get(p_44975, NM(103), SITE(51455)))); }) * num(d_44968)) < hs_44976) && (std::fabs(({ Value t82702 = get(o_44971, NM(103), SITE(51456)); (num(t82702) - num(get(p_44975, NM(103), SITE(51457)))); })) < hs_44976)) && ({ double t82707 = std::fabs(({ Value t82703 = get(o_44971, NM(8), SITE(51458)); (num(t82703) - num(get(p_44975, NM(8), SITE(51459)))); })); less(Value(t82707), ({ Value t82706 = ({ const Value t82704[] = {o_44971}; call(G.halfWide_5220, undefined, t82704, uint32_t(1)); }); add(t82706, ({ const Value t82705[] = {p_44975}; call(G.halfWide_5220, undefined, t82705, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82709 = ({ Value t82708 = get(p_44975, NM(103), SITE(51460)); add(t82708, Value((num(d_44968) * (hs_44976 + 0.003)))); }); set(o_44971, NM(103), t82709, SITE(51461)); t82709; });
(void)(moved2_44973 = true);
}
}
}
} }
if (!moved2_44973) {
break;
}
}
} }
(void)({ Value t82712 = G.SEEN7_5228; ({ const Value t82711 = o_44971; put(t82712, Value(({ const double t82710 = c2_44969; c2_44969 = (t82710 + 1.0); t82710; })), t82711); t82711; }); });
}
} }
}
}
return undefined;
}
// programme 162455
Value f5463(Value songs_45175, Value lines7_45176, Value rnd5_45177) { Globals& G = *now_; if (missing(rnd5_45177)) rnd5_45177 = get(global(NM(14), SITE(51767)), NM(1392), SITE(51768)); 

Value l_45179 = null;
{ double i_45194 = 0.0;
for (; ((i_45194 < 200.0) && !truthy(l_45179)); (i_45194 = (i_45194 + 1.0))) {
(void)(l_45179 = f5464(songs_45175, rnd5_45177));
} }
(void)({ Value t83101 = l_45179; if (t83101.none()) { t83101 = ({ const Value t83102[] = {songs_45175, rnd5_45177}; call(G.mix14_5422, undefined, t83102, uint32_t(2)); }); l_45179 = t83101; } t83101; });
if (!truthy(lengthOf(lines7_45176, SITE(51769)))) {
return l_45179;
}
Value blocks4_45180 = Value(array());
{ Box* n3_45195 = box(lengthOf(l_45179, SITE(51770)));
for (bool t83103 = false;; t83103 = true) { if (t83103) { n3_45195 = box(n3_45195->v);  } if (!less(n3_45195->v, Value(0.0), 1)) break;
{
Value g_45196 = ({ const Value t83104 = listed({Value(3.0), Value(4.0)}); ({ const Value t83105[] = {Value(function(w5468, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45195), 0)}, 2))}; invoke(t83104, NM(70), SITE(51771), t83105, uint32_t(1)); }); }); Value k_45197 = (truthy(lengthOf(g_45196, SITE(51773))) ? element(g_45196, double(i32(({ Value t83106 = call(rnd5_45177, undefined, nullptr, uint32_t(0)); (num(t83106) * num(lengthOf(g_45196, SITE(51772)))); })) | i32(0.0))) : n3_45195->v);
(void)({ const Value t83107 = blocks4_45180; ({ const Value t83108[] = {({ const Value t83109 = l_45179; ({ const Value t83110[] = {Value(0.0), k_45197}; invoke(t83109, NM(540), SITE(51774), t83110, uint32_t(2)); }); })}; invoke(t83107, NM(2), SITE(51775), t83108, uint32_t(1)); }); });
(void)(n3_45195->v = Value((num(n3_45195->v) - num(k_45197))));
}
} }
double far8_45181 = Jmin(3.0, (num(lengthOf(lines7_45176, SITE(51776))) - 1.0)); Value said2_45182 = Value(array());
{ double i_45199 = 0.0;
for (; ({ double t83112 = i_45199; less(Value(t83112), lengthOf(blocks4_45180, SITE(51777)), 0); }); (i_45199 = (i_45199 + 1.0))) {
{
Value near14_45200 = ({ Arr* t83113 = array(2); spread(t83113, ({ const Value t83114 = said2_45182; ({ const Value t83115[] = {Value((-far8_45181))}; invoke(t83114, NM(74), SITE(51778), t83115, uint32_t(1)); }); })); spread(t83113, (({ double t83119 = (i_45199 + far8_45181); less(Value(t83119), lengthOf(blocks4_45180, SITE(51781)), 3); }) ? ({ const Value t83116 = said2_45182; ({ const Value t83117[] = {Value(0.0), Value((({ double t83118 = (i_45199 + far8_45181); (t83118 - num(lengthOf(blocks4_45180, SITE(51779)))); }) + 1.0))}; invoke(t83116, NM(74), SITE(51780), t83117, uint32_t(2)); }); }) : Value(array()))); Value{t83113}; }); Value f3_45202 = ({ const Value t83123 = ({ const Value t83121 = ({ const Value t83120[] = {lines7_45176, rnd5_45177}; call(G.mix14_5422, undefined, t83120, uint32_t(2)); }); ({ const Value t83122[] = {Value(function(w5471, "", 1, {Value(far8_45181), near14_45200}, 2))}; invoke(t83121, NM(70), SITE(51782), t83122, uint32_t(1)); }); }); ({ const Value t83124[] = {Value(function(w5472, "", 2, {said2_45182}, 2))}; invoke(t83123, NM(78), SITE(51783), t83124, uint32_t(1)); }); });
(void)({ const Value t83125 = said2_45182; ({ const Value t83126[] = {({ const Value t83128 = element(f3_45202, 0.0); !t83128.none() ? t83128 : element(lines7_45176, ({ double t83127 = i_45199; Jmod(t83127, num(lengthOf(lines7_45176, SITE(51784)))); })); })}; invoke(t83125, NM(2), SITE(51785), t83126, uint32_t(1)); }); });
}
} }
return ({ const Value t83129 = blocks4_45180; ({ const Value t83130[] = {Value(function(w5473, "", 2, {said2_45182}, 2))}; invoke(t83129, NM(206), SITE(51786), t83130, uint32_t(1)); }); });
}
// function 171771
Value w5623(const Call& c) { (void)c;   Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45952 = c[0]; 
return Value(!f5621(x_45952, FAULTS2_45670));
}
// shelfGroup 172197
Value f5667(Value s2_46066, Box* cap5_45698, Box* ch2_45687, Box* cond2_45689, Box* round53_45701) { 
Value e_46067 = f5600(s2_46066); Value t_46068 = f5601(s2_46066);
return (truthy(({ const Value t85038 = lengthOf(e_46067, SITE(53611)); truthy(t85038) ? t85038 : lengthOf(t_46068, SITE(53612)); })) ? ({ Arr* t85026 = array(2); t85026->push(made(SHAPE(875), {Value(1.0), TX(3227), TX(2), add(({ const Value t85032 = ({ Arr* t85027 = array(2); spread(t85027, ({ const Value t85028 = e_46067; ({ const Value t85029[] = {Value(function(w5668, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45698), 0)}, 2))}; invoke(t85028, NM(16), SITE(53606), t85029, uint32_t(1)); }); })); spread(t85027, ({ const Value t85030 = t_46068; ({ const Value t85031[] = {Value(function(w5669, "", 1, {}, 2))}; invoke(t85030, NM(16), SITE(53607), t85031, uint32_t(1)); }); })); Value{t85027}; }); ({ const Value t85033[] = {TX(3039)}; invoke(t85032, NM(17), SITE(53608), t85033, uint32_t(1)); }); }), TX(2884)), ({ const Value t85034 = e_46067; ({ const Value t85035[] = {Value(function(w5670, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45687), 0), Value(reinterpret_cast<uint64_t>(cap5_45698), 0), Value(reinterpret_cast<uint64_t>(cond2_45689), 0), Value(reinterpret_cast<uint64_t>(round53_45701), 0)}, 2))}; invoke(t85034, NM(16), SITE(53609), t85035, uint32_t(1)); }); })})); spread(t85026, ({ const Value t85036 = t_46068; ({ const Value t85037[] = {Value(function(w5671, "", 1, {}, 2))}; invoke(t85036, NM(16), SITE(53610), t85037, uint32_t(1)); }); })); Value{t85026}; }) : Value(array()));
}
Value w5667(const Call& c) { (void)c; Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45689 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5667(c[0], cap5_45698, ch2_45687, cond2_45689, round53_45701)); }
// away3 173340
Value f5710(Value s2_46220, Value half6_46221, Value D11_46086, Value TRIPS_46108) { 
if ((!truthy(get(s2_46220, NM(2212), SITE(53913))) || ({ Value t85324 = ({ const Value t85322 = D11_46086; ({ const Value t85323[] = {s2_46220}; invoke(t85322, NM(1463), SITE(53914), t85323, uint32_t(1)); }); }); less(t85324, get(get(s2_46220, NM(2212), SITE(53915)), NM(81), SITE(53916)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_46108, Jmod(({ Value t85326 = get(s2_46220, NM(652), SITE(53917)); (num(t85326) - std::ceil(({ Value t85325 = get(get(s2_46220, NM(2212), SITE(53918)), NM(81), SITE(53919)); (num(t85325) / num(get(D11_46086, NM(2224), SITE(53920)))); }))); }), 4.0)), half6_46221);
}
Value w5710(const Call& c) { (void)c; const Value D11_46086 = c.fn->held_()[0]; const Value TRIPS_46108 = c.fn->held_()[1]; return Value(f5710(c[0], c[1], D11_46086, TRIPS_46108)); }
// week 173435
Value w5734(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46231 = c.fn->held_()[0]; const Value may_46254 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2]; const Value ready7_46241 = c.fn->held_()[3];  Value s2_46304 = c[0]; 
Value now5_46305 = ({ const Value t85433[] = {s2_46304}; call(stamp3_46231, undefined, t85433, uint32_t(1)); }); Value W9_46306 = get(s2_46304, NM(2090), SITE(54021));
if (truthy(W9_46306)) {
(void)({ const Value t85434 = null; set(W9_46306, NM(219), t85434, SITE(54022)); t85434; });
}
if ((!truthy(({ const Value t85435 = get(s2_46304, NM(1516), SITE(54023)); ({ const Value t85436[] = {Value(function(w5735, "", 1, {may_46254, s2_46304, D11_46228, stamp3_46231, ready7_46241}, 2))}; invoke(t85435, NM(73), SITE(54024), t85436, uint32_t(1)); }); })) || (!truthy(W9_46306) && (less(now5_46305, Value(G.FIRST4_5739), 0) || less(get(get(s2_46304, NM(2104), SITE(54025)), NM(293), SITE(54026)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46307 = (truthy(W9_46306) ? (num(now5_46305) - num(get(W9_46306, NM(1294), SITE(54027)))) : 9.0);
if (!((gap3_46307 > 2.0) || less(f5716(s2_46304, 1.0, stamp3_46231), Value(((gap3_46307 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46308 = ({ const Value t85438 = ({ const Value t85437 = D11_46228; invoke(t85437, NM(1120), SITE(54028), nullptr, uint32_t(0)); }); ({ const Value t85439[] = {Value(function(w5736, "", 1, {}, 2))}; invoke(t85438, NM(70), SITE(54029), t85439, uint32_t(1)); }); }); Value home2_46309 = (truthy(({ const Value t85441 = all6_46308; ({ const Value t85442[] = {({ const Value t85443 = D11_46228; invoke(t85443, NM(504), SITE(54031), nullptr, uint32_t(0)); })}; invoke(t85441, NM(443), SITE(54032), t85442, uint32_t(1)); }); })) ? ({ const Value t85440 = D11_46228; invoke(t85440, NM(504), SITE(54030), nullptr, uint32_t(0)); }) : element(all6_46308, 0.0));
if (!truthy(home2_46309)) {
return undefined;
}
Value w_46310 = ({ const Value t85445 = s2_46304; Value t85444 = get(t85445, NM(2090), SITE(54033)); if (!truthy(t85444)) { t85444 = made(SHAPE(890), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85445, NM(2090), t85444, SITE(54034)); } t85444; });
Value rest5_46311 = ({ const Value t85446 = all6_46308; ({ const Value t85447[] = {Value(function(w5738, "", 1, {home2_46309}, 2))}; invoke(t85446, NM(70), SITE(54035), t85447, uint32_t(1)); }); }); Value land3_46312 = (((!truthy(get(w_46310, NM(81), SITE(54036))) || !truthy(lengthOf(rest5_46311, SITE(54037)))) || less(f5716(s2_46304, 2.0, stamp3_46231), Value(0.5), 0)) ? home2_46309 : f5717(s2_46304, 3.0, rest5_46311, stamp3_46231)); Value x_46313 = f5716(s2_46304, 4.0, stamp3_46231); Value l_46314 = ({ const Value t85448 = G.COURSES_5325; ({ const Value t85449[] = {Value(function(w5739, "", 1, {land3_46312}, 2))}; invoke(t85448, NM(70), SITE(54038), t85449, uint32_t(1)); }); });
double k_46315 = ((less(get(w_46310, NM(126), SITE(54039)), Value(3.0), 0) || less(x_46313, Value(0.45), 0)) ? 0.0 : (less(x_46313, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85450 = get(element(l_46314, k_46315), NM(80), SITE(54040)); equal(t85450, get(w_46310, NM(81), SITE(54041))); })) {
(void)(k_46315 = ({ double t85451 = (k_46315 + 1.0); Jmod(t85451, (less(get(w_46310, NM(126), SITE(54042)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85452 = made(SHAPE(891), {now5_46305, get(element(l_46314, k_46315), NM(80), SITE(54043)), land3_46312, Value(((less(get(w_46310, NM(126), SITE(54044)), Value(1.0), 1) && less(f5716(s2_46304, 5.0, stamp3_46231), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46310, NM(126), SITE(54045)), Value(0.0), 1) && less(f5716(s2_46304, 6.0, stamp3_46231), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46310, NM(219), t85452, SITE(54046)); t85452; });
(void)({ const Value t85453 = now5_46305; set(w_46310, NM(1294), t85453, SITE(54047)); t85453; });
(void)({ const Value t85454 = get(element(l_46314, k_46315), NM(80), SITE(54048)); set(w_46310, NM(81), t85454, SITE(54049)); t85454; });
return undefined;
}
// function 173595
Value w5760(const Call& c) { (void)c;   const Value D11_46228 = c.fn->held_()[0]; const Value the2_46246 = c.fn->held_()[1];  Value x_46401 = c[0]; 
return ({ const Value t85746 = D11_46228; ({ const Value t85747[] = {glue({TX(3333), ({ const Value t85748[] = {get(x_46401, NM(532), SITE(54319))}; call(the2_46246, undefined, t85748, uint32_t(1)); })}), listed({TX(3298), get(x_46401, NM(80), SITE(54320))})}; invoke(t85746, NM(1136), SITE(54321), t85747, uint32_t(2)); }); });
}
// function 173722
Value w5772(const Call& c) { (void)c;     Value c2_46433 = c[0]; 
return get(c2_46433, NM(532), SITE(54443));
}
// function 174071
Value w5791(const Call& c) { (void)c;     Value l_46535 = c[0]; 
return get(l_46535, NM(126), SITE(54671));
}
// function 174204
Value w5809(const Call& c) { (void)c;   const Value s2_46572 = c.fn->held_()[0];  Value id2_46584 = c[0]; 
return Value(!truthy(get(element(get(s2_46572, NM(2181), SITE(54786)), id2_46584), NM(446), SITE(54787))));
}
// listing 174364
Value f5826(Value s2_46644, Value i_46645, Value wear5_46646) { Globals& G = *now_; 
Value w_46647 = ({ const Value t86577 = wear5_46646; !t86577.none() ? t86577 : ({ const Value t86576[] = {Value((0.15 + (0.7 * f5764(s2_46644))))}; call(G.clamp43_5752, undefined, t86576, uint32_t(1)); }); }); Value car3_46648 = f5778(s2_46644, i_46645, w_46647); double v_46649 = f5780(car3_46648); Value blind_46650 = ({ const Value t86578 = get(car3_46648, NM(2147), SITE(55036)); ({ const Value t86579[] = {Value(function(w5827, "", 2, {s2_46644, i_46645}, 2)), Value(0.0)}; invoke(t86578, NM(132), SITE(55037), t86579, uint32_t(2)); }); });
Value mood_46651 = ({ const Value t86580[] = {s2_46644, listed({TX(3489), TX(265), TX(265), TX(3373)})}; call(G.pick4_5761, undefined, t86580, uint32_t(2)); }); Value ask2_46652 = ({ const Value t86581[] = {Value(({ Value t86583 = add(Value(v_46649), blind_46650); (num(t86583) * num((equal(mood_46651, TX(3373)) ? Value(1.02) : ({ const Value t86582[] = {s2_46644, Value(1.06), Value(1.24)}; call(G.between5_5762, undefined, t86582, uint32_t(3)); })))); }))}; call(G.round52_5757, undefined, t86581, uint32_t(1)); });
return made(SHAPE(935), {Value(({ const Value t86584 = s2_46644; const double t86586 = num(get(t86584, NM(80), SITE(55038))); const double t86587 = (t86586 + 1.0); set(t86584, NM(80), Value(t86587), SITE(55039)); t86586; })), car3_46648, ask2_46652, mood_46651, ({ Value t86589 = add(({ const Value t86588[] = {s2_46644}; call(G.stamp2_5870, undefined, t86588, uint32_t(1)); }), Value(1.0)); add(t86589, Value(std::floor((f5764(s2_46644) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5829(s2_46644, i_46645, mood_46651)});
}
// function 177826
Value w6090(const Call& c) { (void)c;     Value p3_47542 = c[0]; 
(void)({ const Value t89751 = p3_47542; ({ const Value t89752[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4195)}; invoke(t89751, NM(124), SITE(57931), t89752, uint32_t(2)); }); });
(void)({ const Value t89753 = p3_47542; ({ const Value t89754[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1903), Value(0.01)}; invoke(t89753, NM(275), SITE(57932), t89754, uint32_t(7)); }); });
return undefined;
}
// function 178698
Value w6152(const Call& c) { (void)c;     Value q2_47794 = c[0]; 
return Value((less(element(q2_47794, 0.0), Value(7.94), 0) || less(element(q2_47794, 0.0), Value(8.5), 1)));
}
// function 180073
Value w6265(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48208 = c[0]; 
for (Walk t91403(listed({Value(0.04), Value(2.12)})); t91403.next();) { Value a2_48209 = t91403.now();
(void)({ const Value t91404 = p2_48208; ({ const Value t91405[] = {a2_48209, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91406[] = {TX(1867)}; call(dim15_48107, undefined, t91406, uint32_t(1)); })}; invoke(t91404, NM(61), SITE(58863), t91405, uint32_t(5)); }); });
}
(void)({ const Value t91407 = p2_48208; ({ const Value t91408[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91409[] = {TX(4470)}; call(dim15_48107, undefined, t91409, uint32_t(1)); })}; invoke(t91407, NM(124), SITE(58864), t91408, uint32_t(2)); }); });
{ double a2_48210 = (-0.1);
for (; (a2_48210 < 2.2); (void)(a2_48210 = (a2_48210 + 0.3))) {
(void)({ const Value t91411 = p2_48208; ({ const Value t91412[] = {listed({listed({Value(a2_48210), Value(1.98)}), listed({Value((a2_48210 + 0.3)), Value(1.98)}), listed({Value((a2_48210 + 0.15)), Value(1.84)})}), ({ const Value t91413[] = {TX(4470)}; call(dim15_48107, undefined, t91413, uint32_t(1)); }), G.INK12_6171, Value(0.008)}; invoke(t91411, NM(124), SITE(58865), t91412, uint32_t(4)); }); });
} }
(void)({ const Value t91414 = p2_48208; ({ const Value t91415[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91416[] = {TX(4471)}; call(dim15_48107, undefined, t91416, uint32_t(1)); })}; invoke(t91414, NM(61), SITE(58866), t91415, uint32_t(5)); }); });
for (Walk t91417(listed({Value(0.45), Value(1.6)})); t91417.next();) { Value a2_48211 = t91417.now();
(void)({ const Value t91418 = p2_48208; ({ const Value t91419[] = {listed({listed({a2_48211, Value(0.0)}), listed({a2_48211, Value(0.72)})}), ({ const Value t91420[] = {TX(1843)}; call(dim15_48107, undefined, t91420, uint32_t(1)); }), Value(0.03)}; invoke(t91418, NM(117), SITE(58867), t91419, uint32_t(3)); }); });
}
(void)({ const Value t91421 = p2_48208; ({ const Value t91422[] = {Value(1.2), Value(0.77), Value(function(w6266, "", 1, {}, 2))}; invoke(t91421, NM(638), SITE(58868), t91422, uint32_t(3)); }); });
(void)({ const Value t91423 = p2_48208; ({ const Value t91424[] = {Value(0.8), Value(0.77), Value(function(w6267, "", 1, {}, 2))}; invoke(t91423, NM(638), SITE(58869), t91424, uint32_t(3)); }); });
(void)({ const Value t91425 = p2_48208; ({ const Value t91426[] = {Value(1.75), Value(0.31), Value(function(w6268, "", 1, {dim15_48107}, 2))}; invoke(t91425, NM(638), SITE(58870), t91426, uint32_t(3)); }); });
return undefined;
}
// function 180705
Value w6292(const Call& c) { (void)c;     Value p2_48311 = c[0]; 
(void)({ const Value t91793 = p2_48311; ({ const Value t91794[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4545)}; invoke(t91793, NM(61), SITE(59080), t91794, uint32_t(5)); }); });
(void)({ const Value t91795 = p2_48311; ({ const Value t91796[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4546)}; invoke(t91795, NM(61), SITE(59081), t91796, uint32_t(5)); }); });
return undefined;
}
// function 181121
Value w6346(const Call& c) { (void)c;   const Value t_48392 = c.fn->held_()[0];  Value p3_48413 = c[0]; 
(void)({ const Value t92133 = p3_48413; ({ const Value t92134[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1038), {Value(1.0)})}; invoke(t92133, NM(1146), SITE(59270), t92134, uint32_t(5)); }); });
(void)({ const Value t92135 = p3_48413; ({ const Value t92136[] = {Value(0.0), Value(0.07), Value(function(w6347, "", 1, {t_48392}, 2)), Value(0.0), Value(0.7)}; invoke(t92135, NM(638), SITE(59271), t92136, uint32_t(5)); }); });
return undefined;
}
// function 181123
Value w6347(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48392 = c.fn->held_()[0];  Value p4_48414 = c[0]; 
return ({ const Value t92137[] = {p4_48414, made(SHAPE(929), {t_48392})}; call(G.mouse_2481, undefined, t92137, uint32_t(2)); });
}
// shedBlown 181905
Value w6386(const Call& c) { Globals& G = *now_; (void)c;     const Value t92482 = c[0]; needObject(t92482); Value P15_48529 = get(t92482, NM(892), SITE(59419)); 
Value X_48530 = add(get(P15_48529, NM(186), SITE(59420)), Value(0.05)); Value r4_48531 = ({ const Value t92483[] = {TX(3052), add(X_48530, Value(1.15))}; construct(G.Way2_6083, t92483, uint32_t(2)); }); Value y_48532 = ({ const Value t92484[] = {TX(3155), Value((num(X_48530) - 2.3))}; construct(G.Way2_6083, t92484, uint32_t(2)); });
(void)({ const Value t92495 = ({ const Value t92493 = ({ const Value t92491 = ({ const Value t92489 = ({ const Value t92487 = ({ const Value t92485 = r4_48531; ({ const Value t92486[] = {Value((-1.0))}; invoke(t92485, NM(169), SITE(59421), t92486, uint32_t(1)); }); }); ({ const Value t92488[] = {TX(1213), Value(3.0)}; invoke(t92487, NM(1140), SITE(59422), t92488, uint32_t(2)); }); }); ({ const Value t92490[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92489, NM(1140), SITE(59423), t92490, uint32_t(3)); }); }); ({ const Value t92492[] = {TX(1379), Value(9.0)}; invoke(t92491, NM(1140), SITE(59424), t92492, uint32_t(2)); }); }); ({ const Value t92494[] = {TX(1241), Value(40.0)}; invoke(t92493, NM(1140), SITE(59425), t92494, uint32_t(2)); }); }); invoke(t92495, NM(101), SITE(59426), nullptr, uint32_t(0)); });
(void)({ const Value t92506 = ({ const Value t92504 = ({ const Value t92502 = ({ const Value t92500 = ({ const Value t92498 = ({ const Value t92496 = y_48532; ({ const Value t92497[] = {Value((num(X_48530) - 1.2)), Value(0.9)}; invoke(t92496, NM(1136), SITE(59427), t92497, uint32_t(2)); }); }); ({ const Value t92499[] = {Value(1.0)}; invoke(t92498, NM(169), SITE(59428), t92499, uint32_t(1)); }); }); ({ const Value t92501[] = {TX(509), Value(4.0)}; invoke(t92500, NM(1140), SITE(59429), t92501, uint32_t(2)); }); }); ({ const Value t92503[] = {TX(1238), Value(1.4)}; invoke(t92502, NM(1140), SITE(59430), t92503, uint32_t(2)); }); }); ({ const Value t92505[] = {TX(4670), Value(40.0)}; invoke(t92504, NM(1140), SITE(59431), t92505, uint32_t(2)); }); }); invoke(t92506, NM(101), SITE(59432), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6387, "view", 1, {X_48530}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4673)})}), listed({listed({Value(3.02), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6388, "at", 1, {r4_48531, y_48532, X_48530}, 0))});
}
// function 182144
Value w6437(const Call& c) { (void)c;   const Value G23_48683 = c.fn->held_()[0];  Value q2_48700 = c[0]; 
return Value(function(w6438, "", 1, {G23_48683}, 2));
}
// function 182224
Value w6471(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48785 = c.fn->held_()[0]; const double push_48797 = num(c.fn->held_()[1]); const Value t_48795 = c.fn->held_()[2];  Value p_48804 = c[0]; 
(void)({ const Value t92944[] = {p_48804, add(get(P15_48785, NM(568), SITE(59764)), Value(0.6)), Value(5.0), Value((push_48797 * 0.3)), Value(1.0)}; call(G.tyres_6253, undefined, t92944, uint32_t(5)); });
if (less(t_48795, Value(9.6), 0)) {
(void)({ const Value t92945 = p_48804; ({ const Value t92946[] = {add(get(P15_48785, NM(117), SITE(59765)), Value(0.72)), Value(0.02), Value(function(w6472, "", 1, {}, 2))}; invoke(t92945, NM(638), SITE(59766), t92946, uint32_t(3)); }); });
}
if (truthy(({ const Value t92947[] = {t_48795, Value(9.0), Value(10.2)}; call(G.on7_6243, undefined, t92947, uint32_t(3)); }))) {
(void)({ const Value t92948 = p_48804; ({ const Value t92949[] = {add(get(P15_48785, NM(117), SITE(59767)), Value(0.62)), Value((0.3 + (num(({ const Value t92950[] = {t_48795, Value(9.4), Value(10.2)}; call(G.S37_6242, undefined, t92950, uint32_t(3)); })) * 1.3))), Value(function(w6473, "", 1, {}, 2))}; invoke(t92948, NM(638), SITE(59768), t92949, uint32_t(3)); }); });
}
return undefined;
}
// rub2 182892
Value f6628(Value c2_49377) { 
const Value t93993 = c2_49377; needObject(t93993); Value G23_49378 = get(t93993, NM(678), SITE(60396)); Value bike3_49379 = get(G23_49378, NM(589), SITE(60397)); Value X_49380 = (truthy(bike3_49379) ? add(get(G23_49378, NM(2149), SITE(60398)), Value(0.12)) : Value((({ Value t93994 = get(get(G23_49378, NM(149), SITE(60399)), NM(7), SITE(60400)); (num(t93994) - num(get(get(G23_49378, NM(149), SITE(60401)), NM(61), SITE(60402)))); }) - 0.3))); double y_49381 = (truthy(bike3_49379) ? (num(get(G23_49378, NM(227), SITE(60403))) * 0.62) : Jmax(0.42, num(add(get(G23_49378, NM(813), SITE(60404)), Value(0.3))))); double mx_49382 = (num(X_49380) - 0.62);
return made(SHAPE(1005), {TX(917), listed({X_49380, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49377, NM(425), SITE(60405)), TX(4246)})}), listed({listed({Value(0.0), TX(4825), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6629, "at", 1, {c2_49377, Value(mx_49382), X_49380, Value(y_49381)}, 0))});
}
// at 183009
Value w6655(const Call& c) { (void)c;   const Value a2_49482 = c.fn->held_()[0]; const Value c2_49479 = c.fn->held_()[1];  Value t_49485 = c[0]; 
return (less(t_49485, Value(4.0), 0) ? ({ const Value t94178 = a2_49482; ({ const Value t94179[] = {t_49485}; invoke(t94178, NM(81), SITE(60514), t94179, uint32_t(1)); }); }) : (less(t_49485, Value(5.4), 0) ? ({ const Value t94180 = a2_49482; ({ const Value t94181[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49485) - 4.0) / 1.4)))))}; invoke(t94180, NM(81), SITE(60515), t94181, uint32_t(1)); }); }) : made(SHAPE(1147), {made(SHAPE(1148), {Value((less(t_49485, Value(5.6), 1) ? (0.008 * std::sin((num(t_49485) * 66.0))) : 0.0)), Value(less(t_49485, Value(6.2), 1))}), listed({({ Value t94182 = get(c2_49479, NM(425), SITE(60516)); Value t94183 = listed({listed({Value(5.4), add(element(get(a2_49482, NM(545), SITE(60517)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49482, NM(545), SITE(60518)), 0.0), Value(0.3)), TX(1265)})}); f6117(t_49485, t94182, t94183, made(SHAPE(273), {Value((-1.0))})); })}), (less(t_49485, Value(6.0), 1) ? made(SHAPE(929), {Value((num(t_49485) - 6.0))}) : null)})));
}
// function 185537
Value w6707(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49748 = c.fn->held_()[0]; const Value d_49746 = c.fn->held_()[1];  Value p_49773 = c[0]; 
return ({ const Value t94709[] = {p_49773, G23_49748, get(d_49746, NM(302), SITE(60925))}; call(G.floor8_6390, undefined, t94709, uint32_t(3)); });
}
// function 185652
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49900 = c.fn->held_()[0]; const double B14_49897 = num(c.fn->held_()[1]); const Value a2_49894 = c.fn->held_()[2];  Value p_49904 = c[0]; 
double u_49905 = ((num(t_49900) - B14_49897) - 0.5);
if (truthy(({ const Value t94886[] = {Value(u_49905), Value(0.0), Value(1.2)}; call(G.on12_6413, undefined, t94886, uint32_t(3)); }))) {
{ double n3_49906 = 0.0;
for (; (n3_49906 < 6.0); (n3_49906 = (n3_49906 + 1.0))) {
(void)({ const Value t94888 = p_49904; ({ const Value t94889[] = {({ Value t94890 = add(a2_49894, Value(0.6)); add(t94890, Value((((n3_49906 - 2.5) * 0.05) * (1.0 + (u_49905 * 2.0))))); }), Value(((1.2 + (u_49905 * 0.12)) + (0.02 * Jmod(n3_49906, 3.0)))), Value((0.02 + (0.03 * u_49905))), glue({TX(4909), Value((0.35 * (1.0 - (u_49905 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94888, NM(171), SITE(61053), t94889, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 192735
Value w6812(const Call& c) { (void)c;   const Value i_50181 = c.fn->held_()[0];  Value o_50182 = c[0]; 
return Value(equal(get(o_50182, NM(532), SITE(61554)), i_50181));
}
// function 194646
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     const Value t95708 = listOf(c[0]); Value k_50225 = element(t95708, 0.0); Value v_50226 = element(t95708, 1.0); 
return ({ const Value t95709 = G.host4_6791; ({ const Value t95710[] = {TX(3010), made(SHAPE(1211), {k_50225, v_50226})}; invoke(t95709, NM(2539), SITE(61752), t95710, uint32_t(2)); }); });
}
// function 197138
Value w6878(const Call& c) { Globals& G = *now_; (void)c;     Value k_50390 = c[0]; 
return glue({TX(3000), Value(((num(k_50390) * 4.0) + 0.5)), TX(2988), Value((11.0 - (2.5 * num(k_50390)))), TX(5190), Value((4.0 + (2.5 * num(k_50390)))), TX(5191), Value((less(k_50390, get(G.S43_6810, NM(677), SITE(62617)), 2) ? 1.0 : 0.28)), TX(3002)});
}
// function 197412
Value w6890(const Call& c) { (void)c;   const Value c2_50409 = c.fn->held_()[0];  Value l_50413 = c[0]; 
return Value(({ Value t96695 = get(l_50413, NM(80), SITE(62806)); equal(t96695, get(c2_50409, NM(104), SITE(62807))); }));
}
// crest 293
Value w6977(const Call& c) { (void)c;     Value r4_50659 = c[0]; Value l_50660 = c[1]; Value e_50661 = c[2]; 
Value v_50662 = ({ const Value t98208 = r4_50659; ({ const Value t98209[] = {l_50660, e_50661}; invoke(t98208, NM(1960), SITE(64487), t98209, uint32_t(2)); }); }); Value q2_50663 = ({ const Value t98217 = ({ Value t98211; t98211 = ({ const Value t98213 = ({ const Value t98212 = get(r4_50659, NM(1582), SITE(64488)); if (t98212.none()) goto L98210; get(t98212, NM(2227), SITE(64489)); }); if (t98213.none()) goto L98210; get(t98213, NM(146), SITE(64490)); }); L98210: t98211; }); !truthy(t98217) ? t98217 : ({ Value t98215; t98215 = ({ const Value t98216 = get(get(r4_50659, NM(1582), SITE(64491)), NM(1037), SITE(64492)); if (t98216.none()) goto L98214; element(t98216, 0.0); }); L98214: t98215; }); });
return (truthy(({ const Value t98222 = ({ const Value t98220 = q2_50663; !truthy(t98220) ? t98220 : Value(less(({ Value t98219 = element(q2_50663, 0.0); add(t98219, element(q2_50663, 2.0)); }), l_50660, 1)); }); !truthy(t98222) ? t98222 : Value(less(Value(({ Value t98221 = element(q2_50663, 0.0); (num(t98221) - num(element(q2_50663, 2.0))); })), e_50661, 0)); })) ? Value(Jmin(num(v_50662), (({ Value t98218 = element(q2_50663, 1.0); (num(t98218) - num(element(q2_50663, 2.0))); }) - 23.0))) : v_50662);
}
// evened 468
Value w6995(const Call& c) { (void)c;     Box* l_50709 = box(c[0]); 
{ double n3_50710 = 0.0;
for (; (n3_50710 < 2.0); (n3_50710 = (n3_50710 + 1.0))) {
{
Value a2_50711 = l_50709->v;
(void)(l_50709->v = Value(array()));
(void)({ const Value t98411 = a2_50711; ({ const Value t98412[] = {Value(function(w6996, "", 2, {a2_50711, Value(reinterpret_cast<uint64_t>(l_50709), 0)}, 2))}; invoke(t98411, NM(21), SITE(64721), t98412, uint32_t(1)); }); });
}
} }
return l_50709->v;
}
// function 539
Value w7003(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50741 = c.fn->held_()[0];  Value c2_50742 = c[0]; 
return Value(!truthy(({ const Value t98490 = ({ const bool t98486 = equal(element(c2_50742, 0.0), TX(5415)); !t98486 ? Value(t98486) : ({ const Value t98484 = G.DRY_5; ({ const Value t98485[] = {get(car3_50741, NM(532), SITE(64791))}; invoke(t98484, NM(84), SITE(64792), t98485, uint32_t(1)); }); }); }); truthy(t98490) ? t98490 : ({ const bool t98489 = equal(element(c2_50742, 0.0), TX(5417)); !t98489 ? Value(t98489) : ({ const Value t98487 = G.AIR_4; ({ const Value t98488[] = {get(car3_50741, NM(532), SITE(64793))}; invoke(t98487, NM(84), SITE(64794), t98488, uint32_t(1)); }); }); }); })));
}
// function 1330
Value w7135(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51305 = num(c.fn->held_()[0]); const Value w_51300 = c.fn->held_()[1]; const bool two11_51302 = truthy(c.fn->held_()[2]); const Value h4_51301 = c.fn->held_()[3];  Value q2_51313 = c[0]; 
(void)({ const Value t99712 = get(G.C_30, NM(49), SITE(65883)); set(q2_51313, NM(27), t99712, SITE(65884)); t99712; });
(void)({ const Value t99713 = q2_51313; ({ const Value t99714[] = {Value(0.0), Value(base11_51305), w_51300, Value(1.0)}; invoke(t99713, NM(46), SITE(65885), t99714, uint32_t(4)); }); });
Value marks5_51314 = (two11_51302 ? listed({listed({Value(0.0), TX(3003)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3003)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51302) {
(void)({ const Value t99715 = listed({TX(5475), TX(5476), TX(2824), TX(4241)}); ({ const Value t99716[] = {Value(function(w7136, "", 2, {q2_51313, w_51300, h4_51301}, 2))}; invoke(t99715, NM(21), SITE(65886), t99716, uint32_t(1)); }); });
}
for (Walk t99717(marks5_51314); t99717.next();) { const Value t99718 = listOf(t99717.now()); Value f3_51317 = element(t99718, 0.0); Value n4_51318 = element(t99718, 1.0);
{
(void)({ const Value t99719 = TX(357); set(q2_51313, NM(27), t99719, SITE(65887)); t99719; });
if (truthy(({ const Value t99720 = f3_51317; !truthy(t99720) ? t99720 : Value(less(f3_51317, Value(1.0), 0)); }))) {
(void)({ const Value t99721 = q2_51313; ({ const Value t99722[] = {Value((num(w_51300) * num(f3_51317))), Value(0.0), Value(1.0), Value(base11_51305)}; invoke(t99721, NM(46), SITE(65888), t99722, uint32_t(4)); }); });
}
(void)({ const Value t99723[] = {q2_51313, n4_51318, ({ const Value t99724[] = {Value(({ double t99725 = (num(f3_51317) * num(w_51300)); (t99725 + (truthy(f3_51317) ? 0.0 : 0.0)); })), Value(0.0), w_51300}; call(G.clamp_34, undefined, t99724, uint32_t(3)); }), Value((num(h4_51301) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65889)), (equal(f3_51317, Value(0.0)) ? TX(13) : (equal(f3_51317, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99723, uint32_t(7)); });
}
}
return undefined;
}
// speedo 1559
Value f7174(Value p_51515, double x_51516, double y_51517, double r4_51518, Value max13_51519, Value o_51520, Value figured_51440, Value LEAN0_51430, Value U2_51421) { if (missing(o_51520)) o_51520 = Value(object()); 
Value top3_51521 = f7166(max13_51519, U2_51421); Value a0_51522 = ({ const Value t99970 = get(o_51520, NM(2745), SITE(66096)); !t99970.none() ? t99970 : Value((-130.0)); }); Value a1_51523 = ({ const Value t99971 = get(o_51520, NM(2746), SITE(66097)); !t99971.none() ? t99971 : Value(130.0); }); double q2_51524 = 0.6; double h4_51525 = Jmax((r4_51518 * 0.15), (7.0 / num(get(p_51515, NM(152), SITE(66098))))); double room9_51526 = (((((num(a1_51523) - num(a0_51522)) / 180.0) * M_PI) * r4_51518) * q2_51524); Value every2_51527 = ({ const Value t99974 = ({ const Value t99972 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99973[] = {Value(function(w7175, "", 1, {Value(room9_51526), top3_51521, Value(h4_51525)}, 2))}; invoke(t99972, NM(208), SITE(66099), t99973, uint32_t(1)); }); }); truthy(t99974) ? t99974 : Value(100.0); });
(void)({ const Value t99975[] = {p_51515, Value(x_51516), Value(y_51517), Value((r4_51518 * 0.92)), max13_51519, made(SHAPE(1296), {a0_51522, a1_51523, every2_51527, Value(h4_51525), ({ const Value t99976 = get(o_51520, NM(190), SITE(66100)); truthy(t99976) ? t99976 : TX(5521); }), LEAN0_51430, Value((q2_51524 / 0.92)), get(o_51520, NM(1764), SITE(66101)), get(o_51520, NM(456), SITE(66102)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51518 * 0.042)), Value((r4_51518 * 0.024))}), Value(0.38)})}; call(figured_51440, undefined, t99975, uint32_t(6)); });
return undefined;
}
// function 1811
Value w7197(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51625 = c.fn->held_()[0];  Value n3_51630 = c[0]; Value i_51631 = c[1]; 
return ({ const Value t100371 = p_51625; ({ Arr* t100372 = array(5); spread(t100372, element(get(self, NM(552), SITE(66332)), i_51631)); t100372->push(Value(18.6)); t100372->push(Value((-125.0))); t100372->push(Value(125.0)); t100372->push(made(SHAPE(1299), {Value(4.0), n3_51630, TX(1916), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51631, Value(0.0)) || equal(i_51631, Value(3.0))) ? TX(5646) : null)})); const Value t100372r = invoke(t100371, NM(589), SITE(66333), t100372->a, uint32_t(t100372->n)); keep(t100372); t100372r; }); });
}
// max 2341
Value w7231(const Call& c) { (void)c;      
return Value(9000.0);
}
// doomOf 4313
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52765 = c[0]; 
return ({ const Value t103259 = ({ const Value t103257 = ({ const Value t103255 = global(NM(50), SITE(68011)); ({ const Value t103256[] = {G.DOOMED_131}; invoke(t103255, NM(112), SITE(68012), t103256, uint32_t(1)); }); }); ({ const Value t103258[] = {Value(function(w7358, "", 1, {place9_52765}, 2))}; invoke(t103257, NM(208), SITE(68013), t103258, uint32_t(1)); }); }); truthy(t103259) ? t103259 : TX(2); });
}
// pos 6014
Value w7524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53704 = c[0]; Value r4_53705 = c[1]; 
Value f3_53706 = ({ const Value t105664[] = {Value((num(r4_53705) / num(get(S44_53704, NM(130), SITE(69571)))))}; call(G.clamp2_136, undefined, t105664, uint32_t(1)); }); const Value t105667 = listOf(({ const Value t105665 = self; ({ const Value t105666[] = {f3_53706, Value(1.0)}; invoke(t105665, NM(81), SITE(69572), t105666, uint32_t(2)); }); })); Value a2_53707 = element(t105667, 0.0); Value b_53708 = element(t105667, 1.0);
return (less(f3_53706, Value(0.34), 0) ? listed({add(a2_53707, Value(6.0)), add(b_53708, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53707, Value(3.0)), ({ Value t105668 = add(b_53708, Value(8.0)); add(t105668, Value((num(f3_53706) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// pos 6666
Value w7601(const Call& c) { (void)c; Value self = c.self;    Value S44_54029 = c[0]; Value r4_54030 = c[1]; Value now5_54031 = c[2]; 
const Value t106624 = listOf(({ const Value t106622 = self; ({ const Value t106623[] = {S44_54029, r4_54030, now5_54031}; invoke(t106622, NM(485), SITE(70198), t106623, uint32_t(3)); }); })); Value a2_54032 = element(t106624, 0.0); Value y_54033 = element(t106624, 1.0);
return ((std::fabs(num(a2_54032)) > 1.3) ? null : listed({Value(6.0), y_54033, Value(1.0), Value(0.0)}));
}
// function 7034
Value w7638(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54224 = c.fn->held_()[0]; const Value f3_54226 = c.fn->held_()[1];  Value q2_54227 = c[0]; Value i_54228 = c[1]; 
(void)({ const Value t107125 = (truthy(get(q2_54227, NM(61), SITE(70606))) ? listed({Value(({ double t107117 = ({ Value t107116 = get(q2_54227, NM(302), SITE(70589)); (num(t107116) - num(get(q2_54227, NM(7), SITE(70590)))); }); (t107117 / num(get(q2_54227, NM(152), SITE(70591)))); })), Value(({ double t107119 = ({ Value t107118 = get(q2_54227, NM(186), SITE(70592)); (num(t107118) - num(get(q2_54227, NM(8), SITE(70593)))); }); (t107119 / num(get(q2_54227, NM(152), SITE(70594)))); })), Value(({ Value t107120 = get(q2_54227, NM(61), SITE(70595)); (num(t107120) / num(get(q2_54227, NM(152), SITE(70596)))); }))}) : (truthy(get(self, NM(15), SITE(70605))) ? listed({get(get(self, NM(863), SITE(70597)), NM(7), SITE(70598)), get(get(self, NM(863), SITE(70599)), NM(8), SITE(70600)), Value(({ double t107124 = (num(get(get(self, NM(863), SITE(70601)), NM(61), SITE(70602))) * 1.17); (t107124 * num(({ const Value t107123 = ({ Value t107122 = G.CLEAN_180; element(t107122, ({ const Value t107121[] = {get(get(self, NM(1146), SITE(70603)), NM(532), SITE(70604))}; call(G.bodyOf_127, undefined, t107121, uint32_t(1)); })); }); truthy(t107123) ? t107123 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t107125, SITE(70607)); t107125; });
(void)({ const Value t107126 = x_54224; invoke(t107126, NM(35), SITE(70608), nullptr, uint32_t(0)); });
if (truthy(get(q2_54227, NM(61), SITE(70609)))) {
{
(void)({ const Value t107127 = x_54224; invoke(t107127, NM(119), SITE(70610), nullptr, uint32_t(0)); });
(void)({ const Value t107128 = x_54224; ({ const Value t107129[] = {get(q2_54227, NM(302), SITE(70611)), get(q2_54227, NM(186), SITE(70612)), get(q2_54227, NM(61), SITE(70613)), Value(0.0), Value(G.TAU2_135)}; invoke(t107128, NM(275), SITE(70614), t107129, uint32_t(5)); }); });
(void)({ const Value t107130 = x_54224; invoke(t107130, NM(121), SITE(70615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107131 = x_54224; ({ const Value t107132[] = {get(q2_54227, NM(7), SITE(70616)), get(q2_54227, NM(8), SITE(70617))}; invoke(t107131, NM(187), SITE(70618), t107132, uint32_t(2)); }); });
(void)({ const Value t107133 = x_54224; ({ const Value t107134[] = {get(q2_54227, NM(152), SITE(70619)), get(q2_54227, NM(152), SITE(70620))}; invoke(t107133, NM(188), SITE(70621), t107134, uint32_t(2)); }); });
(void)({ const Value t107135[] = {get(q2_54227, NM(152), SITE(70622)), i_54228}; call(f3_54226, undefined, t107135, uint32_t(2)); });
(void)({ const Value t107136 = x_54224; invoke(t107136, NM(40), SITE(70623), nullptr, uint32_t(0)); });
return undefined;
}
// wear 7314
Value w7657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54365 = c[0]; Value a2_54366 = restArgs(c, 1); 
(void)({ const Value t107545 = x_54365; invoke(t107545, NM(35), SITE(71094), nullptr, uint32_t(0)); });
(void)({ const Value t107546 = TX(2073); set(x_54365, NM(37), t107546, SITE(71095)); t107546; });
(void)({ const double t107547 = (4.0 * num(get(get(self, NM(103), SITE(71096)), NM(473), SITE(71097)))); set(x_54365, NM(25), Value(t107547), SITE(71098)); t107547; });
(void)({ Arr* t107548 = array(2); t107548->push(x_54365); spread(t107548, a2_54366); const Value t107548r = call(G.wear_112, undefined, t107548->a, uint32_t(t107548->n)); keep(t107548); t107548r; });
(void)({ const Value t107549 = x_54365; invoke(t107549, NM(40), SITE(71099), nullptr, uint32_t(0)); });
return undefined;
}
// TEMPS 7554
Value w7695(const Call& c) { (void)c;     Value p_54528 = c[0]; Value v_54529 = c[1]; Value x_54530 = c[2]; Value y_54531 = c[3]; Value w_54532 = c[4]; Value col_54533 = c[5]; Value dim15_54534 = c[6]; Value t107826 = c[7]; if (t107826.undef()) t107826 = Value(2.5); Value gap3_54535 = t107826; 
(void)({ const Value t107827 = listed({listed({TX(5976), Value(((num(get(v_54529, NM(777), SITE(71368))) - 40.0) / 90.0)), Value(less(get(v_54529, NM(777), SITE(71369)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54529, NM(2544), SITE(71370))) - 40.0) / 110.0)), Value(less(get(v_54529, NM(2544), SITE(71371)), Value(135.0), 1))}), listed({TX(622), get(v_54529, NM(685), SITE(71372)), Value(less(get(v_54529, NM(685), SITE(71373)), Value(0.1), 0))})}); ({ const Value t107828[] = {Value(function(w7696, "", 2, {p_54528, x_54530, y_54531, gap3_54535, dim15_54534, w_54532, col_54533}, 2))}; invoke(t107827, NM(21), SITE(71374), t107828, uint32_t(1)); }); });
return undefined;
}
// function 11204
Value w8067(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56255 = c.fn->held_()[0];  Value s2_56273 = c[0]; 
return ({ const Value t111489[] = {K2_56255, listed({Value(87.0), Value(99.0), Value((num(s2_56273) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56273) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111489, uint32_t(5)); });
}
// ears 11430
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56382 = c[0]; Value x_56383 = c[1]; Value y_56384 = c[2]; Value t111721 = c[3]; if (t111721.undef()) t111721 = Value(17.0); Value w_56385 = t111721; Value t111722 = c[4]; if (t111722.undef()) t111722 = Value(12.0); Value h4_56386 = t111722; Value t111723 = c[5]; if (t111723.undef()) t111723 = TX(119); Value col_56387 = t111723; Value t111724 = c[6]; if (t111724.undef()) t111724 = Value(false); Value back6_56388 = t111724; 
(void)({ const Value t111725 = P15_56382; ({ const Value t111726[] = {glue({TX(89), Value((num(x_56383) - 5.0)), TX(1), Value((num(y_56384) - (num(h4_56386) * 0.4))), TX(69), add(x_56383, Value(5.0)), TX(1), Value((num(y_56384) - (num(h4_56386) * 0.1)))}), Value(3.4), TX(119), Value(1.0)}; invoke(t111725, NM(128), SITE(74253), t111726, uint32_t(4)); }); });
Value d_56389 = ({ const Value t111727[] = {listed({add(x_56383, Value(2.0)), Value((num(y_56384) - (num(h4_56386) / 2.0))), Value(4.0)}), listed({add(x_56383, w_56385), Value(((num(y_56384) - (num(h4_56386) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_56383, w_56385)) - 1.0)), add(y_56384, Value((num(h4_56386) / 2.0))), Value(4.0)}), listed({add(x_56383, Value(2.0)), Value((num(add(y_56384, Value((num(h4_56386) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_444, undefined, t111727, uint32_t(4)); });
(void)({ const Value t111728 = P15_56382; ({ const Value t111729[] = {d_56389, col_56387}; invoke(t111728, NM(129), SITE(74254), t111729, uint32_t(2)); }); });
(void)({ const Value t111730 = P15_56382; ({ const Value t111731[] = {d_56389, Value((num(y_56384) - (num(h4_56386) / 2.0))), add(y_56384, Value((num(h4_56386) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t111730, NM(135), SITE(74255), t111731, uint32_t(4)); }); });
if (truthy(back6_56388)) {
(void)({ const Value t111732 = P15_56382; ({ const Value t111733[] = {({ const Value t111734[] = {listed({add(x_56383, Value(4.0)), Value(((num(y_56384) - (num(h4_56386) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_56383, w_56385)) - 2.0)), Value(((num(y_56384) - (num(h4_56386) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_56383, w_56385)) - 3.0)), Value((num(add(y_56384, Value((num(h4_56386) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_56383, Value(4.0)), Value((num(add(y_56384, Value((num(h4_56386) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_444, undefined, t111734, uint32_t(4)); }), Value((num(y_56384) - (num(h4_56386) / 2.0))), add(y_56384, Value((num(h4_56386) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t111732, NM(135), SITE(74256), t111733, uint32_t(4)); }); });
}
return undefined;
}
// vanface 12155
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56522 = c[0]; Value t112288 = c[1]; if (t112288.undef()) t112288 = Value(88.0); Value W9_56523 = t112288; 
(void)({ Value t112290 = ({ const Value t112289[] = {listed({Value((num(W9_56523) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56523) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56523, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56523) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56523) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t112289, uint32_t(5)); }); double t112291 = (num(W9_56523) - 18.0); f97(P15_56522, t112290, Value(76.0), Value(104.0), Value(t112291), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112292 = P15_56522; ({ const Value t112293[] = {TX(143), ({ const Value t112294[] = {listed({Value((num(W9_56523) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56523, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56523, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56523, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t112294, uint32_t(4)); })}; invoke(t112292, NM(133), SITE(74431), t112293, uint32_t(2)); }); });
return undefined;
}
// lid 13562
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56754 = c[0]; 
(void)({ const Value t113883 = P15_56754; ({ const Value t113884[] = {({ const Value t113885[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113885, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113883, NM(116), SITE(74866), t113884, uint32_t(2)); }); });
return undefined;
}
// lid 14758
Value w8346(const Call& c) { (void)c;     Value P15_56976 = c[0]; 
(void)({ const Value t115071 = P15_56976; ({ const Value t115072[] = {TX(7146), TX(165), Value(0.92)}; invoke(t115071, NM(116), SITE(75240), t115072, uint32_t(3)); }); });
(void)({ const Value t115073 = P15_56976; ({ const Value t115074[] = {TX(7147), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115073, NM(116), SITE(75241), t115074, uint32_t(3)); }); });
return undefined;
}
// function 20021
Value w8617(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58058 = c.fn->held_()[0]; const Value S44_58056 = c.fn->held_()[1];  Value i_58070 = c[0]; 
double t_58071 = (M_PI * (1.0 - (num(i_58070) / 8.0)));
return ({ const Value t121684[] = {add(at19_58058, Value((18.0 * std::cos(t_58071)))), add(element(S44_58056, 4.0), Value((16.5 * std::sin(t_58071)))), Value(1.5)}; call(G.st2_657, undefined, t121684, uint32_t(3)); });
}
// dim15 29618
Value f8916(Value d_59321, double y02_59322, double y12_59323, Value s2_59324, Value b_59325, Value P15_59310) { 
return ({ const Value t129321 = P15_59310; const Value t129322 = element(t129321, (truthy(b_59325) ? TX(8891) : TX(199))); ({ const Value t129323[] = {d_59321, Value(y02_59322), Value(y12_59323), ({ const Value t129324 = s2_59324; ({ const Value t129325[] = {Value(function(w8917, "", 1, {}, 2))}; invoke(t129324, NM(16), SITE(80520), t129325, uint32_t(1)); }); })}; call(t129322, t129321, t129323, uint32_t(4)); }); });
}
// mesh3 31160
Value f8990(double q2_59732, double x02_59733, double x12_59734, double y02_59735, double y12_59736, double w_59737, double h4_59738, Value c3_59739, double a2_59740, Value P15_59722) { 
Value p_59741 = TX(2);
double n3_59742 = (w_59737 / 2.0);
{ double i_59743 = 0.0; Box* x_59744 = box(Value(x02_59733));
for (bool t131994 = false;; t131994 = true) { if (t131994) { x_59744 = box(x_59744->v); (void)(x_59744->v = add(x_59744->v, Value((n3_59742 * 1.5))));
(i_59743 = (i_59743 + 1.0));
 } if (!less(x_59744->v, Value(x12_59734), 0)) break;
{ Box* y_59745 = box(Value((y02_59735 + (truthy(Jmod(i_59743, 2.0)) ? (h4_59738 / 2.0) : 0.0))));
for (bool t131995 = false;; t131995 = true) { if (t131995) { y_59745 = box(y_59745->v); (void)(y_59745->v = add(y_59745->v, Value(h4_59738)));
 } if (!less(y_59745->v, Value(y12_59736), 0)) break;
{
Value v_59746 = ({ const Value t131996 = listed({listed({Value(n3_59742), Value(0.0)}), listed({Value((n3_59742 / 2.0)), Value((h4_59738 / 2.0))}), listed({Value(((-n3_59742) / 2.0)), Value((h4_59738 / 2.0))}), listed({Value((-n3_59742)), Value(0.0)}), listed({Value(((-n3_59742) / 2.0)), Value(((-h4_59738) / 2.0))})}); ({ const Value t131997[] = {Value(function(w8991, "", 1, {Value(reinterpret_cast<uint64_t>(x_59744), 0), Value(reinterpret_cast<uint64_t>(y_59745), 0)}, 2))}; invoke(t131996, NM(16), SITE(81545), t131997, uint32_t(1)); }); });
(void)(p_59741 = ({ Value t132000 = p_59741; add(t132000, add(add(TX(89), ({ const Value t131998 = v_59746; ({ const Value t131999[] = {TX(69)}; invoke(t131998, NM(17), SITE(81546), t131999, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t132001 = P15_59722; ({ const Value t132002[] = {p_59741, Value(q2_59732), c3_59739, Value(a2_59740)}; invoke(t132001, NM(128), SITE(81547), t132002, uint32_t(4)); }); });
return undefined;
}
// raise 35072
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60785 = c[0]; Value d_60786 = c[1]; Value y02_60787 = c[2]; Value y12_60788 = c[3]; Value t138976 = c[4]; if (t138976.undef()) t138976 = Value(0.1); Value a2_60789 = t138976; 
if (truthy(get(get(P15_60785, NM(171), SITE(84134)), NM(628), SITE(84135)))) {
{
if (equal(({ Value t138978; t138978 = ({ const Value t138979 = G.lane_936; if (t138979.none()) goto L138977; get(t138979, NM(473), SITE(84136)); }); L138977: t138978; }), d_60786)) {
(void)({ const Value t138980[] = {P15_60785, get(G.lane_936, NM(321), SITE(84137)), get(G.lane_936, NM(322), SITE(84138)), get(G.lane_936, NM(368), SITE(84139)), get(G.lane_936, NM(369), SITE(84140)), Value((0.4 + (num(a2_60789) * 14.0))), Value(17.0), made(SHAPE(1475), {get(G.lane_936, NM(1966), SITE(84141))})}; call(G.swell_923, undefined, t138980, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138981 = P15_60785; ({ const Value t138982[] = {d_60786, y02_60787, y12_60788, (truthy(({ const Value t138983[] = {P15_60785}; call(G.pale_927, undefined, t138983, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60789) * 2.4))}), listed({Value(1.0), TX(92), a2_60789})}) : listed({listed({Value(0.0), TX(92), a2_60789}), listed({Value(1.0), TX(92), Value((num(a2_60789) * 0.5))})}))}; invoke(t138981, NM(127), SITE(84142), t138982, uint32_t(4)); }); });
return undefined;
}
// draw 35364
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61015 = c[0]; Value L5_61016 = c[1]; Value X_61017 = c[2]; 
const Value t139477 = listOf(({ const Value t139476[] = {P15_61015, L5_61016, X_61017, made(SHAPE(1479), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139476, uint32_t(4)); })); Value x_61018 = element(t139477, 0.0); Value y_61019 = element(t139477, 1.0);
(void)({ const Value t139478[] = {P15_61015, ({ const Value t139479[] = {Value((num(x_61018) * 0.44)), Value((num(L5_61016) * 0.2)), Value((num(x_61018) * 0.52)), Value((num(y_61019) - 4.0))}; call(G.two3_935, undefined, t139479, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139478, uint32_t(4)); });
(void)({ const Value t139480[] = {P15_61015, ({ const Value t139481[] = {Value((num(x_61018) * 0.47)), Value((num(L5_61016) * 0.2)), Value((num(x_61018) * 0.55)), Value((num(y_61019) - 4.0))}; call(G.two3_935, undefined, t139481, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139480, uint32_t(4)); });
Value q2_61020 = listed({Value((num(x_61018) * 0.22)), Value((num(L5_61016) * 0.16)), Value((num(x_61018) * 0.6)), Value((num(L5_61016) * 0.34))});
(void)({ const Value t139482[] = {P15_61015, Value((num(x_61018) * 0.6)), Value((num(x_61018) * 0.6)), Value((num(L5_61016) * 0.16)), Value((num(L5_61016) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139482, uint32_t(8)); });
(void)({ const Value t139483[] = {P15_61015, Value((num(x_61018) * 0.22)), Value((num(x_61018) * 0.22)), Value((num(L5_61016) * 0.16)), Value((num(L5_61016) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139483, uint32_t(8)); });
(void)({ const Value t139484[] = {P15_61015, Value((num(x_61018) * 0.48)), Value((num(x_61018) * 0.56)), Value((num(L5_61016) * 0.2)), Value((num(y_61019) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1483), {Value(30.0)})}; call(G.swell_923, undefined, t139484, uint32_t(8)); });
if (!truthy(get(get(P15_61015, NM(171), SITE(84226)), NM(628), SITE(84227)))) {
(void)({ const Value t139485 = P15_61015; ({ const Value t139486[] = {({ Arr* t139487 = array(2); spread(t139487, q2_61020); t139487->push(Value(3.0)); const Value t139487r = call(G.box6_932, undefined, t139487->a, uint32_t(t139487->n)); keep(t139487); t139487r; }), TX(70), Value(0.3)}; invoke(t139485, NM(129), SITE(84228), t139486, uint32_t(3)); }); });
}
(void)({ const Value t139488 = P15_61015; ({ const Value t139489[] = {({ Arr* t139490 = array(2); spread(t139490, q2_61020); t139490->push(Value(3.0)); const Value t139490r = call(G.box6_932, undefined, t139490->a, uint32_t(t139490->n)); keep(t139490); t139490r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139488, NM(128), SITE(84229), t139489, uint32_t(4)); }); });
(void)({ const Value t139491[] = {P15_61015, Value((num(x_61018) * 0.41)), Value((num(L5_61016) * 0.2)), Value((num(L5_61016) * 0.3)), Value((num(x_61018) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139491, uint32_t(6)); });
return undefined;
}
// door 37220
Value w9353(const Call& c) { (void)c;     Value D11_61720 = c[0]; 
(void)({ const Value t142057 = D11_61720; ({ const Value t142058[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t142057, NM(117), SITE(85348), t142058, uint32_t(4)); }); });
{ double b_61721 = 4.0;
for (; (b_61721 < 60.0); (void)(b_61721 = (b_61721 + 6.0))) {
(void)({ const Value t142060 = D11_61720; ({ const Value t142061[] = {({ const Value t142062 = D11_61720; ({ const Value t142063[] = {Value(b_61721), Value(1.7), Value(0.5)}; invoke(t142062, NM(15), SITE(85349), t142063, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t142060, NM(116), SITE(85350), t142061, uint32_t(2)); }); });
} }
(void)({ const Value t142064 = D11_61720; ({ const Value t142065[] = {({ const Value t142066 = D11_61720; ({ const Value t142067[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t142066, NM(488), SITE(85351), t142067, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t142064, NM(116), SITE(85352), t142065, uint32_t(2)); }); });
(void)({ const Value t142068 = D11_61720; ({ const Value t142069[] = {({ const Value t142070 = D11_61720; ({ const Value t142071[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t142070, NM(488), SITE(85353), t142071, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t142068, NM(48), SITE(85354), t142069, uint32_t(4)); }); });
(void)({ const Value t142072 = D11_61720; ({ const Value t142073[] = {({ const Value t142074 = D11_61720; ({ const Value t142075[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t142074, NM(488), SITE(85355), t142075, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142072, NM(116), SITE(85356), t142073, uint32_t(2)); }); });
(void)({ const Value t142076 = D11_61720; ({ const Value t142077[] = {TX(11583), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t142076, NM(117), SITE(85357), t142077, uint32_t(5)); }); });
(void)({ const Value t142078 = D11_61720; ({ const Value t142079[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142078, NM(48), SITE(85358), t142079, uint32_t(4)); }); });
return undefined;
}
// function 37636
Value w9384(const Call& c) { (void)c;   const Value K2_61861 = c.fn->held_()[0]; const Value X_61862 = c.fn->held_()[1]; const Value X2_61863 = c.fn->held_()[2];  Value t_61864 = c[0]; 
if (truthy(({ const bool t142396 = !equal(get(t_61864, NM(83), SITE(85572)), TX(486)); t142396 ? Value(t142396) : get(t_61864, NM(459), SITE(85573)); }))) {
return Value(false);
}
const Value t142397 = listOf(f377(get(K2_61861, NM(515), SITE(85574)), t_61864)); Value a2_61865 = element(t142397, 0.0); Value b_61866 = element(t142397, 1.0);
return Value((less(X_61862, a2_61865, 1) && less(X2_61863, b_61866, 0)));
}
// function 38937
Value w9454(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62131 = c[0]; 
return ({ const Value t142796[] = {({ const Value t142797 = get(self, NM(4), SITE(85905)); ({ const Value t142798[] = {X_62131}; invoke(t142797, NM(661), SITE(85906), t142798, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t142796, uint32_t(1)); });
}
// wake 39610
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62429 = c[0]; Value x_62430 = c[1]; Value y_62431 = c[2]; Value m3_62432 = c[3]; Value dir_62433 = c[4]; Value n3_62434 = c[5]; 
const Value t143625 = K2_62429; needObject(t143625); Value c2_62435 = get(t143625, NM(186), SITE(86491));
(void)({ const Value t143626 = c2_62435; invoke(t143626, NM(119), SITE(86492), nullptr, uint32_t(0)); });
{ double e_62436 = 0.0;
for (; (e_62436 < 3.0); (e_62436 = (e_62436 + 1.0))) {
{
(void)({ const Value t143628 = c2_62435; ({ const Value t143629[] = {x_62430, add(y_62431, Value((e_62436 * 0.9)))}; invoke(t143628, NM(326), SITE(86493), t143629, uint32_t(2)); }); });
(void)({ const Value t143630 = c2_62435; ({ const Value t143631[] = {Value((num(x_62430) - ({ double t143632 = ((num(dir_62433) * num(n3_62434)) * num(m3_62432)); (t143632 * (1.0 - (e_62436 * 0.25))); }))), ({ Value t143633 = add(y_62431, Value(0.6)); add(t143633, Value((e_62436 * 1.5))); })}; invoke(t143630, NM(276), SITE(86494), t143631, uint32_t(2)); }); });
}
} }
(void)({ const Value t143638 = ({ const Value t143634 = K2_62429; ({ const Value t143635[] = {({ const Value t143636 = K2_62429; ({ const Value t143637[] = {get(get(K2_62429, NM(207), SITE(86495)), NM(49), SITE(86496)), G.WHITE5_1098, Value((0.5 * num(get(get(K2_62429, NM(207), SITE(86497)), NM(502), SITE(86498)))))}; invoke(t143636, NM(480), SITE(86499), t143637, uint32_t(3)); }); }), Value(0.4)}; invoke(t143634, NM(479), SITE(86500), t143635, uint32_t(2)); }); }); set(c2_62435, NM(289), t143638, SITE(86501)); t143638; });
(void)({ const double t143639 = 0.8; set(c2_62435, NM(290), Value(t143639), SITE(86502)); t143639; });
(void)({ const Value t143640 = c2_62435; invoke(t143640, NM(291), SITE(86503), nullptr, uint32_t(0)); });
return undefined;
}
// bank 40217
Value w9560(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62760 = c[0]; Value X_62761 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144374[] = {sd_62760, Value(1428.0), Value((num(X_62761) / 1900.0))}; call(G.noise_269, undefined, t144374, uint32_t(3)); })))));
}
// function 40462
Value w9577(const Call& c) { (void)c;   const Value l_62838 = c.fn->held_()[0]; const Value T6_62839 = c.fn->held_()[1];  Value p_62844 = c[0]; 
return listed({listed({Value(f9576(p_62844, l_62838, T6_62839)), Value((-0.2))}), listed({Value(f9576(p_62844, l_62838, T6_62839)), Value(1.05)})});
}
// flat3 40891
Value w9612(const Call& c) { (void)c;     Value y_63101 = c[0]; 
return Value(function(w9613, "", 0, {y_63101}, 2));
}
// function 41178
Value w9687(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145490 = ({ const Value t145488 = G.FAMILY_1229; ({ const Value t145489[] = {Value(7.9)}; invoke(t145488, NM(140), SITE(87657), t145489, uint32_t(1)); }); }); add(t145490, get(G.FAMILY_1229, NM(174), SITE(87658))); });
}
// function 41217
Value w9692(const Call& c) { (void)c;   const Value S44_63243 = c.fn->held_()[0];  Value x_63258 = c[0]; 
return listed({x_63258, ({ const Value t145562 = S44_63243; ({ const Value t145563[] = {x_63258, ({ const Value t145564 = S44_63243; ({ const Value t145565[] = {x_63258}; invoke(t145564, NM(57), SITE(87705), t145565, uint32_t(1)); }); })}; invoke(t145562, NM(140), SITE(87706), t145563, uint32_t(2)); }); })});
}
// function 41686
Value w9762(const Call& c) { (void)c;   const Value s2_63566 = c.fn->held_()[0];  Value i_63567 = c[0]; 
return ({ const Value t146461[] = {({ const Value t146462 = s2_63566; ({ const Value t146463[] = {i_63567, add(i_63567, Value(2.0))}; invoke(t146462, NM(74), SITE(88235), t146463, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88234)), undefined, t146461, uint32_t(2)); });
}
// css_ 42488
Value w9830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63985 = c[0]; Value a2_63986 = c[1]; 
return ({ const Value t147475 = K2_63985; ({ const Value t147476[] = {({ const Value t147477[] = {K2_63985, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_63986) * num(({ const Value t147478 = get(K2_63985, NM(207), SITE(88945)); ({ const Value t147479[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147478, NM(220), SITE(88946), t147479, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t147477, uint32_t(3)); })}; invoke(t147475, NM(479), SITE(88947), t147476, uint32_t(1)); }); });
}
// alphorn 42963
Value w9851(const Call& c) { (void)c;     Value K2_64146 = c[0]; Value q2_64147 = c[1]; Value T6_64148 = c[2]; 
const Value t148066 = K2_64146; needObject(t148066); Value c2_64149 = get(t148066, NM(186), SITE(89406)); const Value t148067 = T6_64148; needObject(t148067); Value m3_64150 = get(t148067, NM(302), SITE(89407));
{ double j_64151 = 0.0;
for (; (j_64151 < 3.0); (j_64151 = (j_64151 + 1.0))) {
{
double X_64152 = (num(({ Value t148069 = get(q2_64147, NM(103), SITE(89408)); add(t148069, Value((j_64151 * 4.6))); })) - 4.0); const Value t148072 = listOf(({ const Value t148070 = T6_64148; ({ const Value t148071[] = {Value(X_64152)}; invoke(t148070, NM(81), SITE(89409), t148071, uint32_t(1)); }); })); Value x_64153 = element(t148072, 0.0); Value y_64154 = element(t148072, 1.0);
(void)({ const Value t148073 = K2_64146; ({ const Value t148074[] = {Value(X_64152), get(q2_64147, NM(522), SITE(89410)), made(SHAPE(1544), {TX(11697), TX(1429), Value(2.0), TX(1429), TX(1078), Value(1.0)})}; invoke(t148073, NM(579), SITE(89411), t148074, uint32_t(3)); }); });
(void)({ const Value t148077 = ({ const Value t148075 = T6_64148; ({ const Value t148076[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148075, NM(204), SITE(89412), t148076, uint32_t(1)); }); }); set(c2_64149, NM(289), t148077, SITE(89413)); t148077; });
(void)({ const Value t148078 = TX(225); set(c2_64149, NM(325), t148078, SITE(89414)); t148078; });
(void)({ const double t148079 = Jmax(1.2, (0.09 * num(m3_64150))); set(c2_64149, NM(290), Value(t148079), SITE(89415)); t148079; });
(void)({ const Value t148080 = c2_64149; invoke(t148080, NM(119), SITE(89416), nullptr, uint32_t(0)); });
(void)({ const Value t148081 = c2_64149; ({ const Value t148082[] = {add(x_64153, Value((0.2 * num(m3_64150)))), Value((num(y_64154) - (1.48 * num(m3_64150))))}; invoke(t148081, NM(326), SITE(89417), t148082, uint32_t(2)); }); });
(void)({ const Value t148083 = c2_64149; ({ const Value t148084[] = {add(x_64153, Value((2.9 * num(m3_64150)))), Value((num(y_64154) - (0.2 * num(m3_64150))))}; invoke(t148083, NM(276), SITE(89418), t148084, uint32_t(2)); }); });
(void)({ const Value t148085 = c2_64149; invoke(t148085, NM(291), SITE(89419), nullptr, uint32_t(0)); });
(void)({ const double t148086 = Jmax(1.8, (0.2 * num(m3_64150))); set(c2_64149, NM(290), Value(t148086), SITE(89420)); t148086; });
(void)({ const Value t148087 = c2_64149; invoke(t148087, NM(119), SITE(89421), nullptr, uint32_t(0)); });
(void)({ const Value t148088 = c2_64149; ({ const Value t148089[] = {add(x_64153, Value((2.5 * num(m3_64150)))), Value((num(y_64154) - (0.32 * num(m3_64150))))}; invoke(t148088, NM(326), SITE(89422), t148089, uint32_t(2)); }); });
(void)({ const Value t148090 = c2_64149; ({ const Value t148091[] = {add(x_64153, Value((3.1 * num(m3_64150)))), y_64154, add(x_64153, Value((3.4 * num(m3_64150)))), Value((num(y_64154) - (0.42 * num(m3_64150))))}; invoke(t148090, NM(327), SITE(89423), t148091, uint32_t(4)); }); });
(void)({ const Value t148092 = c2_64149; invoke(t148092, NM(291), SITE(89424), nullptr, uint32_t(0)); });
(void)({ const Value t148093 = TX(241); set(c2_64149, NM(325), t148093, SITE(89425)); t148093; });
}
} }
(void)({ double t148095 = ({ Value t148094 = get(T6_64148, NM(7), SITE(89426)); (num(t148094) - (7.0 * num(m3_64150))); }); Value t148096 = get(T6_64148, NM(8), SITE(89427)); f535(K2_64146, Value(t148095), t148096, m3_64150, 5.0, get(q2_64147, NM(532), SITE(89428))); });
return undefined;
}
// function 45311
Value w10020(const Call& c) { (void)c;     Value R6_65451 = c[0]; 
return Value((truthy(get(R6_65451, NM(621), SITE(91871))) ? 1.0 : 0.0));
}
// inPit 45786
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65565 = c[0]; Value i_65566 = c[1]; 
return Value(({ Value t152148 = ({ const Value t152145[] = {get(get(K2_65565, NM(515), SITE(92003)), NM(516), SITE(92004)), get(i_65566, NM(103), SITE(92005))}; call(G.pit_1330, undefined, t152145, uint32_t(2)); }); (num(t152148) * num(({ const Value t152146 = get(K2_65565, NM(515), SITE(92006)); ({ const Value t152147[] = {get(i_65566, NM(103), SITE(92007)), Value(function(w10045, "", 1, {}, 2))}; invoke(t152146, NM(267), SITE(92008), t152147, uint32_t(2)); }); }))); }));
}
// dusk 45833
Value w10058(const Call& c) { (void)c;     Value e_65607 = c[0]; 
return Value(less(get(e_65607, NM(65), SITE(92064)), Value(0.25), 1));
}
// cafe 46759
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65921 = c[0]; Value q2_65922 = c[1]; Value T6_65923 = c[2]; 
Value P15_65924 = f419(K2_65921, T6_65923, undefined);
if ((!truthy(({ const Value t152964[] = {K2_65921}; call(G.warm3_1387, undefined, t152964, uint32_t(1)); })) || less(get(get(K2_65921, NM(504), SITE(92528)), NM(542), SITE(92529)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_65921, NM(207), SITE(92530)), NM(577), SITE(92531)), Value((-11.0)), 1)) {
{
Value g_65925 = ({ const Value t152965[] = {K2_65921, Value(4.0), Value(0.8), ({ const Value t152966 = T6_65923; ({ const Value t152967[] = {Value(9.0)}; invoke(t152966, NM(61), SITE(92532), t152967, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152965, uint32_t(4)); });
(void)({ const Value t152968 = K2_65921; ({ const Value t152969[] = {({ Value t152970 = get(q2_65922, NM(103), SITE(92533)); add(t152970, get(g_65925, NM(7), SITE(92534))); }), add(get(q2_65922, NM(522), SITE(92535)), Value(0.6)), made(SHAPE(1582), {TX(11767), TX(11768), TX(653), TX(1078), Value((num(get(g_65925, NM(762), SITE(92536))) * 4.4)), get(g_65925, NM(370), SITE(92537))})}; invoke(t152968, NM(579), SITE(92538), t152969, uint32_t(3)); }); });
}
}
{ double e_65926 = 0.0;
for (; (e_65926 < 3.0); (e_65926 = (e_65926 + 1.0))) {
{
double a2_65927 = ((e_65926 - 1.0) * 3.6);
(void)({ const Value t152972[] = {P15_65924, Value(a2_65927), Value(2.5), Value(1.35), ({ Value t152974 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t152974, Jmod(double(i32(num(({ double t152973 = e_65926; add(Value(t152973), get(q2_65922, NM(532), SITE(92539))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1391, undefined, t152972, uint32_t(5)); });
(void)({ const Value t152975 = P15_65924; ({ const Value t152976[] = {Value(a2_65927), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152975, NM(490), SITE(92540), t152976, uint32_t(5)); }); });
(void)({ const Value t152977 = P15_65924; ({ const Value t152978[] = {listed({listed({listed({Value(a2_65927), Value(0.0)}), listed({Value(a2_65927), Value(0.74)})})}), get(P15_65924, NM(190), SITE(92541)), Value(1.0)}; invoke(t152977, NM(210), SITE(92542), t152978, uint32_t(3)); }); });
if (less(get(get(K2_65921, NM(207), SITE(92543)), NM(577), SITE(92544)), Value((-11.0)), 1)) {
{
(void)({ const Value t152979[] = {K2_65921, q2_65922, Value((a2_65927 - 0.85)), made(SHAPE(1526), {TX(1324), TX(1501), Value(1.0), (truthy(double(i32(e_65926) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_65926 * 2.0))}; call(G.one4_1388, undefined, t152979, uint32_t(5)); });
if (less(({ const Value t152980 = T6_65923; ({ const Value t152981[] = {Value(e_65926)}; invoke(t152980, NM(61), SITE(92545), t152981, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t152982[] = {K2_65921, q2_65922, Value((a2_65927 + 0.85)), made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))}), Value(((e_65926 * 2.0) + 1.0))}; call(G.one4_1388, undefined, t152982, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// function 46818
Value w10127(const Call& c) { Globals& G = *now_; (void)c;   const Value g_65952 = c.fn->held_()[0]; const Value r4_65960 = c.fn->held_()[1]; const Value a2_65959 = c.fn->held_()[2];  Value e_65961 = c[0]; 
double u_65962 = ({ double t153075 = ((num(get(g_65952, NM(762), SITE(92613))) / num(r4_65960)) * (-1.0)); (t153075 + ((num(e_65961) * G.TAU7_1029) / 6.0)); });
return listed({listed({Value((num(a2_65959) - (std::cos(u_65962) * num(r4_65960)))), Value((num(r4_65960) - (std::sin(u_65962) * num(r4_65960))))}), listed({add(a2_65959, Value((std::cos(u_65962) * num(r4_65960)))), add(r4_65960, Value((std::sin(u_65962) * num(r4_65960))))})});
}
// dice2 47560
Value w10173(const Call& c) { (void)c;     Value a2_66172 = c[0]; Value b_66173 = c[1]; Value c2_66174 = c[2]; 
Box* n3_66175 = box(Value(0.0));
Value r4_66176 = Value(function(w10174, "r4", 0, {a2_66172, b_66173, c2_66174, Value(reinterpret_cast<uint64_t>(n3_66175), 0)}, 2));
(void)({ const Value t153644 = Value(function(w10175, "", 2, {r4_66176, a2_66172, b_66173, c2_66174, Value(reinterpret_cast<uint64_t>(n3_66175), 0)}, 2)); set(r4_66176, NM(638), t153644, SITE(92941)); t153644; });
(void)({ const Value t153645 = Value(function(w10176, "", 1, {r4_66176, a2_66172, b_66173, c2_66174, Value(reinterpret_cast<uint64_t>(n3_66175), 0)}, 2)); set(r4_66176, NM(267), t153645, SITE(92942)); t153645; });
(void)({ const Value t153646 = Value(function(w10177, "", 1, {r4_66176, a2_66172, b_66173, c2_66174, Value(reinterpret_cast<uint64_t>(n3_66175), 0)}, 2)); set(r4_66176, NM(642), t153646, SITE(92943)); t153646; });
(void)({ const Value t153647 = Value(function(w10178, "", 0, {r4_66176, a2_66172, b_66173, c2_66174, Value(reinterpret_cast<uint64_t>(n3_66175), 0)}, 2)); set(r4_66176, NM(626), t153647, SITE(92944)); t153647; });
return r4_66176;
}
// altaz 48270
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66183 = c[0]; Value dec_66184 = c[1]; Value lat2_66185 = c[2]; 
double s2_66186 = ((std::sin(num(lat2_66185)) * std::sin(num(dec_66184))) + ((std::cos(num(lat2_66185)) * std::cos(num(dec_66184))) * std::cos(num(ha_66183)))); double el2_66187 = std::asin(num(({ const Value t153653[] = {Value(s2_66186), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153653, uint32_t(3)); })));
return made(SHAPE(1596), {Value(el2_66187), Value(std::atan2(((-std::cos(num(dec_66184))) * std::sin(num(ha_66183))), ((std::sin(num(dec_66184)) * std::cos(num(lat2_66185))) - ((std::cos(num(dec_66184)) * std::sin(num(lat2_66185))) * std::cos(num(ha_66183))))))});
}
// function 49613
Value w10305(const Call& c) { (void)c;     Value i_66755 = c[0]; 
return Value(equal(get(i_66755, NM(83), SITE(93710)), TX(616)));
}
// function 50086
Value w10365(const Call& c) { (void)c;     Value __67080 = c[0]; Value n3_67081 = c[1]; 
return ({ const Value t155247 = global(NM(122), SITE(94077)); ({ const Value t155248[] = {made(SHAPE(6), {n3_67081}), Value(function(w10366, "", 2, {n3_67081}, 2))}; invoke(t155247, NM(123), SITE(94078), t155248, uint32_t(2)); }); });
}
// tuk 50610
Value w10401(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155411[] = {TX(175)}; call(G.posed_1663, undefined, t155411, uint32_t(1)); }), NM(817), SITE(94138)), Value(0.0), Value(1.0)}), listed({({ const Value t155412[] = {get(({ const Value t155413[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155413, uint32_t(2)); }), NM(817), SITE(94139)), Value((-1.42)), Value(1.5)}; call(G.placed2_1648, undefined, t155412, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t155414[] = {get(({ const Value t155415[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155415, uint32_t(2)); }), NM(817), SITE(94140)), Value((-0.72)), Value(1.48)}; call(G.placed2_1648, undefined, t155414, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// soon2 51649
Value w10475(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_67414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_67419 = c[0]; Value f3_67420 = c[1]; 
return ({ const Value t155971 = get(self, NM(2177), SITE(94595)); ({ const Value t155972[] = {made(SHAPE(1623), {o_67419, Value(({ double t155974 = (0.45 + (1.3 * num(({ const Value t155973 = self; invoke(t155973, NM(1391), SITE(94596), nullptr, uint32_t(0)); })))); (t155974 + (num(n3_67414->v) * 0.5)); })), f3_67420})}; invoke(t155971, NM(2), SITE(94597), t155972, uint32_t(1)); }); });
}
// function 52249
Value w10532(const Call& c) { (void)c;   const Value S44_67648 = c.fn->held_()[0]; const Value M7_67649 = c.fn->held_()[1]; const Value T6_67647 = c.fn->held_()[2];  Value o_67657 = c[0]; 
return Value(((((!truthy(get(o_67657, NM(757), SITE(95290))) && !truthy(({ const Value t156652 = S44_67648; ({ const Value t156653[] = {o_67657}; invoke(t156652, NM(84), SITE(95291), t156653, uint32_t(1)); }); }))) && !truthy(({ const Value t156654 = M7_67649; ({ const Value t156655[] = {o_67657}; invoke(t156654, NM(84), SITE(95292), t156655, uint32_t(1)); }); }))) && !equal(get(o_67657, NM(152), SITE(95293)), TX(2166))) && (f10530(o_67657, T6_67647) < 450.0)));
}
// bodyOf2 52419
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value o_67711 = c[0]; Value mid6_67712 = c[1]; 
return ({ const Value t156739[] = {get(o_67711, NM(103), SITE(95341)), ({ const Value t156740[] = {Value((num(get(o_67711, NM(103), SITE(95342))) - num(mid6_67712))), ({ const Value t156741 = get(o_67711, NM(442), SITE(95343)); !t156741.none() ? t156741 : get(o_67711, NM(125), SITE(95344)); })}; call(G.lat_1751, undefined, t156740, uint32_t(2)); }), get(o_67711, NM(85), SITE(95345)), ({ const Value t156742[] = {o_67711}; call(G.width_1758, undefined, t156742, uint32_t(1)); }), ({ Value t156746 = ({ const Value t156743 = get(o_67711, NM(857), SITE(95346)); truthy(t156743) ? t156743 : Value(0.0); }); add(t156746, ({ const Value t156744[] = {Value((num(get(o_67711, NM(103), SITE(95347))) - num(mid6_67712))), ({ const Value t156745 = get(o_67711, NM(442), SITE(95348)); !t156745.none() ? t156745 : get(o_67711, NM(125), SITE(95349)); })}; call(G.slope_1756, undefined, t156744, uint32_t(2)); })); })}; call(G.box8_1759, undefined, t156739, uint32_t(5)); });
}
// function 55150
Value w10786(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_69026 = c[0]; 
return ({ const bool t160393 = !truthy(element(q2_69026, 3.0)); t160393 ? Value(t160393) : ({ const Value t160390 = q2_69026; const Value t160391 = element(t160390, Value(3.0)); ({ const Value t160392[] = {get(self, NM(219), SITE(99127))}; call(t160391, t160390, t160392, uint32_t(1)); }); }); });
}
// skids 57249
Value w10950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69982 = c[0]; Value S03_69983 = c[1]; Value K2_69984 = c[2]; Value throwN_69985 = c[3]; Value on14_69986 = c[4]; Value line10_69987 = c[5]; Value someLane_69988 = c[6]; 
(void)({ const Value t163115[] = {get(K2_69984, NM(3131), SITE(101973)), Value(10.0), Value(function(w10951, "", 1, {S03_69983, someLane_69988, on14_69986, line10_69987, self}, 2))}; call(throwN_69985, undefined, t163115, uint32_t(3)); });
return undefined;
}
// bend 58720
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_70400 = c[0]; Value ay2_70401 = c[1]; Value bx4_70402 = c[2]; Value by3_70403 = c[3]; Value la_70404 = c[4]; Value lb_70405 = c[5]; Value sg_70406 = c[6]; 
double dx_70407 = (num(bx4_70402) - num(ax2_70400)); double dy_70408 = (num(by3_70403) - num(ay2_70401)); Value d_70409 = ({ const Value t163851 = ({ const Value t163850[] = {Value(dx_70407), Value(dy_70408)}; call(G.hypot3_1961, undefined, t163850, uint32_t(2)); }); truthy(t163851) ? t163851 : Value(0.000001); });
double m3_70410 = (num(add(la_70404, lb_70405)) * 0.9995);
if (less(d_70409, Value(m3_70410), 1)) {
(void)(d_70409 = Value(m3_70410));
}
Value a2_70411 = ({ const Value t163852[] = {Value(({ double t163856 = ({ double t163855 = ({ double t163853 = (num(la_70404) * num(la_70404)); (t163853 - (num(lb_70405) * num(lb_70405))); }); (t163855 + ({ Value t163854 = d_70409; (num(t163854) * num(d_70409)); })); }); (t163856 / (2.0 * num(d_70409))); })), Value((-num(la_70404))), la_70404}; call(G.clamp4_264, undefined, t163852, uint32_t(3)); }); Value h4_70412 = ({ const Value t163857[] = {({ const Value t163858[] = {Value(0.0), Value(({ double t163859 = (num(la_70404) * num(la_70404)); (t163859 - (num(a2_70411) * num(a2_70411))); }))}; call(G.max5_1957, undefined, t163858, uint32_t(2)); })}; call(G.sqrt4_1959, undefined, t163857, uint32_t(1)); }); Value l_70413 = ({ const Value t163861 = ({ const Value t163860[] = {Value(dx_70407), Value(dy_70408)}; call(G.hypot3_1961, undefined, t163860, uint32_t(2)); }); truthy(t163861) ? t163861 : Value(0.000001); });
(void)(dx_70407 = (dx_70407 / num(l_70413)));
(void)(dy_70408 = (dy_70408 / num(l_70413)));
return listed({Value(({ Value t163862 = add(ax2_70400, Value((dx_70407 * num(a2_70411)))); (num(t163862) - ((dy_70408 * num(h4_70412)) * num(sg_70406))); })), ({ Value t163863 = add(ay2_70401, Value((dy_70408 * num(a2_70411)))); add(t163863, Value(((dx_70407 * num(h4_70412)) * num(sg_70406)))); })});
}
// monkeyWalk 61249
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70556 = c[0]; Value x_70557 = c[1]; Value y_70558 = c[2]; Value m3_70559 = c[3]; Value o_70560 = c[4]; 
return f1149(c2_70556, x_70557, y_70558, m3_70559, o_70560, get(G.KINDS4_2024, NM(3135), SITE(102265)), 1.0);
}
// ridge 61317
Value w11172(const Call& c) { (void)c;     Value s2_70597 = c[0]; Value high4_70598 = c[1]; 
Value n3_70599 = ({ const Value t164157 = ({ const Value t164156 = ({ const Value t164154 = s2_70597; ({ const Value t164155[] = {regex(TX(7215), "g")}; invoke(t164154, NM(309), SITE(102309), t164155, uint32_t(1)); }); }); truthy(t164156) ? t164156 : Value(array()); }); ({ const Value t164158[] = {global(NM(305), SITE(102310))}; invoke(t164157, NM(16), SITE(102311), t164158, uint32_t(1)); }); });
double y_70600 = 0.0;
{ double i_70601 = 0.0;
for (; ({ double t164160 = (i_70601 + 1.0); less(Value(t164160), lengthOf(n3_70599, SITE(102312)), 0); }); (void)(i_70601 = (i_70601 + 2.0))) {
if ((({ Value t164161 = element(n3_70599, i_70601); less(t164161, Value(((-0.5) * num(high4_70598))), 1); }) && ({ Value t164162 = element(n3_70599, i_70601); less(t164162, Value((0.12 * num(high4_70598))), 0); }))) {
(void)(y_70600 = ({ double t164163 = y_70600; Jmax(t164163, num(element(n3_70599, (i_70601 + 1.0)))); }));
}
} }
return Value(y_70600);
}
// view 70063
Value w11536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106550)), NM(545), SITE(106551));
}
// wheel3 70942
Value w11689(const Call& c) { (void)c;     Value P15_72419 = c[0]; Value t_72420 = c[1]; Value x_72421 = c[2]; Value r4_72422 = c[3]; Value t171266 = c[4]; if (t171266.undef()) t171266 = TX(896); Value col_72423 = t171266; 
(void)({ const Value t171267 = P15_72419; ({ const Value t171268[] = {x_72421, r4_72422, r4_72422, ({ const Value t171269[] = {col_72423}; call(t_72420, undefined, t171269, uint32_t(1)); })}; invoke(t171267, NM(349), SITE(107843), t171268, uint32_t(4)); }); });
(void)({ const Value t171270 = P15_72419; ({ const Value t171271[] = {x_72421, r4_72422, Value((num(r4_72422) * 0.55)), ({ const Value t171272[] = {TX(655)}; call(t_72420, undefined, t171272, uint32_t(1)); }), Value(false)}; invoke(t171270, NM(349), SITE(107844), t171271, uint32_t(5)); }); });
return undefined;
}
// function 71796
Value w11775(const Call& c) { (void)c;     const Value t172613 = listOf(c[0]); Value x_73068 = element(t172613, 0.0); Value y_73069 = element(t172613, 1.0); Value a2_73070 = element(t172613, 2.0); Value b_73071 = element(t172613, 3.0); Value t172614 = element(t172613, 4.0); if (t172614.undef()) t172614 = Value(0.0); Value k_73072 = t172614; 
return glue({TX(89), x_73068, TX(67), y_73069, TX(393), add(Value((num(add(x_73068, a2_73070)) / 2.0)), k_73072), TX(67), Value((num(add(y_73069, b_73071)) / 2.0)), TX(67), a2_73070, TX(67), b_73071});
}
// function 72699
Value w11805(const Call& c) { (void)c;   const Value K2_73226 = c.fn->held_()[0]; const double X_73229 = num(c.fn->held_()[1]); const Value g_73228 = c.fn->held_()[2];   
return f1964(K2_73226, X_73229, g_73228);
}
// spud 72912
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2503;
}
// perlin 72988
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73238 = c[0]; Value seed2_73239 = c[1]; 
Value g_73240 = ({ const Value t172951[] = {Value(((num(P15_73238) * num(P15_73238)) * 2.0))}; construct(global(NM(205), SITE(109050)), t172951, uint32_t(1)); });
{ double i_73241 = 0.0;
for (; ({ double t172953 = i_73241; (t172953 < (num(P15_73238) * num(P15_73238))); }); (i_73241 = (i_73241 + 1.0))) {
{
double a2_73242 = ({ double t172955 = G.TAU24_2278; (t172955 * num(({ const Value t172954[] = {seed2_73239, P15_73238, Value(i_73241)}; call(G.hash_268, undefined, t172954, uint32_t(3)); }))); });
(void)({ const double t172956 = std::cos(a2_73242); put(g_73240, Value((i_73241 * 2.0)), Value(t172956)); t172956; });
(void)({ const double t172957 = std::sin(a2_73242); put(g_73240, Value(((i_73241 * 2.0) + 1.0)), Value(t172957)); t172957; });
}
} }
return Value(function(w11884, "", 2, {P15_73238, g_73240}, 2));
}
// function 74520
Value w11986(const Call& c) { (void)c;   const Value q2_74037 = c.fn->held_()[0];  Value e_74044 = c[0]; Value i_74045 = c[1]; 
return Value((std::fabs((num(e_74044) - num(element(get(q2_74037, NM(3186), SITE(109586)), i_74045)))) < 5.0));
}
// h 76315
Value w12087(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74565 = c.fn->held_()[0]; const Value i_74562 = c.fn->held_()[1];  Value n3_74571 = c[0]; 
return ({ const Value t176198[] = {S44_74565, add(Value(1310.0), n3_74571), i_74562}; call(G.hash_268, undefined, t176198, uint32_t(3)); });
}
// things 76320
Value w12088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74572 = c[0]; 
Value out10_74573 = Value(array()); double G23_74574 = 620.0;
if (truthy(get(get(K2_74572, NM(504), SITE(111289)), NM(695), SITE(111290)))) {
return out10_74573;
}
for (Walk t176199(get(self, NM(117), SITE(111291))); t176199.next();) { Value e_74575 = t176199.now();
if (less(get(e_74575, NM(522), SITE(111292)), Value(45.0), 3)) {
(void)({ const Value t176200 = out10_74573; ({ const Value t176201[] = {made(SHAPE(437), {get(e_74575, NM(522), SITE(111293)), Value(function(w12089, "draw", 0, {K2_74572, e_74575, self}, 2))})}; invoke(t176200, NM(2), SITE(111294), t176201, uint32_t(1)); }); });
}
}
{ double i_74576 = std::floor(((num(get(K2_74572, NM(613), SITE(111295))) - 90.0) / G23_74574));
for (; ({ double t176203 = i_74576; (t176203 <= std::ceil((num(add(get(K2_74572, NM(614), SITE(111296)), Value(90.0))) / G23_74574))); }); (i_74576 = (i_74576 + 1.0))) {
{
Value y_74577 = ({ const Value t176204 = self; ({ const Value t176205[] = {K2_74572, Value(i_74576)}; invoke(t176204, NM(1533), SITE(111297), t176205, uint32_t(2)); }); });
if (!truthy(y_74577)) {
continue;
}
Value x_74578 = ({ const Value t176206 = K2_74572; ({ const Value t176207[] = {get(y_74577, NM(481), SITE(111298)), get(y_74577, NM(522), SITE(111299))}; invoke(t176206, NM(523), SITE(111300), t176207, uint32_t(2)); }); }); double m3_74579 = ({ Value t176209 = get(K2_74572, NM(116), SITE(111301)); (num(t176209) / num(({ Value t176208 = get(y_74577, NM(522), SITE(111302)); add(t176208, get(K2_74572, NM(517), SITE(111303))); }))); });
if ((((less(x_74578, Value((num(get(get(K2_74572, NM(488), SITE(111304)), NM(7), SITE(111305))) - (14.0 * m3_74579))), 0) || less(x_74578, add(get(K2_74572, NM(526), SITE(111306)), Value((14.0 * m3_74579))), 1)) || less(({ const Value t176210 = get(K2_74572, NM(104), SITE(111307)); ({ const Value t176211[] = {get(y_74577, NM(481), SITE(111308)), get(y_74577, NM(522), SITE(111309))}; invoke(t176210, NM(531), SITE(111310), t176211, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74577, NM(522), SITE(111311)), Value(52.0), 1) && (std::fabs(({ Value t176216 = ({ const Value t176212 = get(K2_74572, NM(104), SITE(111312)); ({ const Value t176213[] = {Value((num(get(y_74577, NM(481), SITE(111313))) - 8.0)), get(y_74577, NM(522), SITE(111314))}; invoke(t176212, NM(81), SITE(111315), t176213, uint32_t(2)); }); }); (num(t176216) - num(({ const Value t176214 = get(K2_74572, NM(104), SITE(111316)); ({ const Value t176215[] = {add(get(y_74577, NM(481), SITE(111317)), Value(8.0)), get(y_74577, NM(522), SITE(111318))}; invoke(t176214, NM(81), SITE(111319), t176215, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t176217 = out10_74573; ({ const Value t176218[] = {made(SHAPE(437), {get(y_74577, NM(522), SITE(111320)), Value(function(w12090, "draw", 0, {K2_74572, y_74577, x_74578, Value(m3_74579), self}, 2))})}; invoke(t176217, NM(2), SITE(111321), t176218, uint32_t(1)); }); });
}
} }
return out10_74573;
}
// function 76710
Value w12120(const Call& c) { (void)c;   const Value time_74715 = c.fn->held_()[0];  Value e_74721 = c[0]; 
return Value((({ double t176812 = (num(time_74715) - num(get(e_74721, NM(1246), SITE(111770)))); less(Value(t176812), get(e_74721, NM(807), SITE(111771)), 0); }) && less(time_74715, get(e_74721, NM(1246), SITE(111772)), 3)));
}
// wide4 76813
double f12129(Value h4_74801, Value q2_74768, double slim4_74783, double H7_74779, Value time_74774, double tip2_74782) { Globals& G = *now_; 
return ({ double t177049 = ({ double t177047 = ({ double t177044 = ({ double t177043 = ({ double t177042 = (num(get(q2_74768, NM(61), SITE(111965))) * slim4_74783); (t177042 * (0.55 + (0.45 * num(get(q2_74768, NM(125), SITE(111966)))))); }); (t177043 + (95.0 * Jpow((num(h4_74801) / H7_74779), 3.1))); }); (t177044 + (26.0 * Jpow((num(h4_74801) / H7_74779), 1.2))); }); (t177047 * (1.0 + (0.07 * num(({ const Value t177045[] = {Value(8.0), Value(2.0), Value(({ double t177046 = (num(h4_74801) / 24.0); (t177046 - (num(time_74774) * 1.8)); }))}; call(G.noise_269, undefined, t177045, uint32_t(3)); }))))); }); (t177049 * num(({ const Value t177048[] = {Value((num(h4_74801) - tip2_74782)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74768, NM(125), SITE(111967))))) + 8.0))}; call(G.ease_267, undefined, t177048, uint32_t(3)); }))); });
}
// look 77521
Value w12185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75356 = c[0]; 
double m3_75357 = ({ Value t178051 = get(K2_75356, NM(116), SITE(112845)); (num(t178051) / num(add(Value(30.0), get(K2_75356, NM(517), SITE(112846))))); }); Value X_75358 = ({ Value t178056 = get(K2_75356, NM(103), SITE(112847)); add(t178056, Value((({ Value t178055 = ({ Value t178052 = get(get(K2_75356, NM(488), SITE(112848)), NM(7), SITE(112849)); add(t178052, Value((num(get(get(K2_75356, NM(488), SITE(112850)), NM(4), SITE(112851))) / 2.0))); }); (num(t178055) - num(({ const Value t178053 = K2_75356; ({ const Value t178054[] = {get(K2_75356, NM(103), SITE(112852)), Value(30.0)}; invoke(t178053, NM(523), SITE(112853), t178054, uint32_t(2)); }); }))); }) / m3_75357))); }); Value own9_75359 = ({ const Value t178057 = get(get(K2_75356, NM(268), SITE(112854)), NM(296), SITE(112855)); truthy(t178057) ? t178057 : Value(0.0); }); double d_75360 = ((({ Value t178059 = get(self, NM(3248), SITE(112858)); equal(t178059, ({ 0.0; undefined; })); }) || !less(get(self, NM(2649), SITE(112859)), Value(0.002), 1)) ? 0.0 : (({ double t178058 = (num(X_75358) - num(get(self, NM(3248), SITE(112856)))); (t178058 / num(get(self, NM(2649), SITE(112857)))); }) - num(own9_75359)));
(void)({ const Value t178060 = X_75358; set(self, NM(3248), t178060, SITE(112860)); t178060; });
(void)({ const Value t178065 = ((std::fabs(d_75360) > 25.0) ? Value(0.0) : ({ Value t178064 = ({ const Value t178061 = get(self, NM(1143), SITE(112861)); truthy(t178061) ? t178061 : Value(0.0); }); add(t178064, Value(({ double t178063 = (d_75360 - num(({ const Value t178062 = get(self, NM(1143), SITE(112862)); truthy(t178062) ? t178062 : Value(0.0); }))); (t178063 * Jmin(1.0, (num(get(self, NM(2649), SITE(112863))) * 10.0))); }))); })); set(self, NM(1143), t178065, SITE(112864)); t178065; });
return undefined;
}
// clamp9 77835
Value w12201(const Call& c) { (void)c;     Value x_75731 = c[0]; Value t178616 = c[1]; if (t178616.undef()) t178616 = Value(0.0); Value a2_75732 = t178616; Value t178617 = c[2]; if (t178617.undef()) t178617 = Value(1.0); Value b_75733 = t178617; 
return (less(x_75731, a2_75732, 0) ? a2_75732 : (less(x_75731, b_75733, 1) ? b_75733 : x_75731));
}
// clip 78038
Value w12227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75849 = c[0]; Value b_75850 = c[1]; Value w_75851 = c[2]; Value h4_75852 = c[3]; Value f3_75853 = c[4]; Value t178784 = c[5]; if (t178784.undef()) t178784 = Value(0.0); Value r4_75854 = t178784; 
Value x_75855 = get(self, NM(7), SITE(113442));
(void)({ const Value t178785 = x_75855; invoke(t178785, NM(35), SITE(113443), nullptr, uint32_t(0)); });
(void)({ const Value t178786 = x_75855; invoke(t178786, NM(119), SITE(113444), nullptr, uint32_t(0)); });
if (truthy(r4_75854)) { (void)({ const Value t178787 = x_75855; ({ const Value t178788[] = {a2_75849, b_75850, w_75851, h4_75852, r4_75854}; invoke(t178787, NM(1634), SITE(113445), t178788, uint32_t(5)); }); });
 } else { (void)({ const Value t178789 = x_75855; ({ const Value t178790[] = {a2_75849, b_75850, w_75851, h4_75852}; invoke(t178789, NM(120), SITE(113446), t178790, uint32_t(4)); }); });
 }
(void)({ const Value t178791 = x_75855; invoke(t178791, NM(121), SITE(113447), nullptr, uint32_t(0)); });
(void)({ const Value t178792[] = {self}; call(f3_75853, undefined, t178792, uint32_t(1)); });
(void)({ const Value t178793 = x_75855; invoke(t178793, NM(40), SITE(113448), nullptr, uint32_t(0)); });
return undefined;
}
// spud 78721
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value p_76128 = c[0]; Value t179702 = c[1]; if (t179702.undef()) t179702 = Value(0.05); Value r4_76129 = t179702; Value done2_76130 = c[2]; 
(void)({ const Value t179703 = p_76128; ({ const Value t179704[] = {Value(0.0), Value(0.0), Value((num(r4_76129) * 1.25)), r4_76129, (truthy(done2_76130) ? TX(12237) : G.SPUD_2499), G.INK5_2494, Value(0.004)}; invoke(t179703, NM(472), SITE(113941), t179704, uint32_t(7)); }); });
for (Walk t179705(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t179705.next();) { const Value t179706 = listOf(t179705.now()); Value a2_76131 = element(t179706, 0.0); Value b_76132 = element(t179706, 1.0);
(void)({ const Value t179707 = p_76128; ({ const Value t179708[] = {Value((num(a2_76131) * num(r4_76129))), Value((num(b_76132) * num(r4_76129))), Value((num(r4_76129) * 0.1)), (truthy(done2_76130) ? TX(6653) : TX(12238)), Value(0.0)}; invoke(t179707, NM(171), SITE(113942), t179708, uint32_t(5)); }); });
}
return undefined;
}
// floorOf 79179
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76288 = c[0]; Value doy_76289 = c[1]; 
return (equal(kind3_76288, TX(1949)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_76288, TX(1950)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_76288, TX(1948)) ? ({ const Value t180032[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t180035 = ({ const Value t180033[] = {doy_76289, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t180033, uint32_t(3)); }); (num(t180035) * (1.0 - num(({ const Value t180034[] = {doy_76289, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t180034, uint32_t(3)); })))); }))}; call(G.mixc2_2529, undefined, t180032, uint32_t(3)); }) : (equal(kind3_76288, TX(1951)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// put7 79760
Value w12403(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76418 = c.fn->held_()[0]; const Value dir_76424 = c.fn->held_()[1]; const Value rnd5_76427 = c.fn->held_()[2]; const Value ds_76421 = c.fn->held_()[3]; const Value col_76423 = c.fn->held_()[4];  Value o_76435 = c[0]; 
if (({ Value t180228 = lengthOf(get(self, NM(117), SITE(114186)), SITE(114187)); less(t180228, Value((G.MOST8_2551 + 190.0)), 0); })) {
(void)({ const Value t180229 = get(self, NM(117), SITE(114188)); ({ const Value t180230[] = {({ Obj* t180231 = object(10); t180231->put(NM(481), Value((num(X_76418) - ((num(dir_76424) * num(call(rnd5_76427, undefined, nullptr, uint32_t(0)))) * num(ds_76421))))); t180231->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))); t180231->put(NM(174), Value(0.0)); t180231->put(NM(203), Value(false)); t180231->put(NM(83), TX(2767)); t180231->put(NM(178), col_76423); t180231->put(NM(127), call(rnd5_76427, undefined, nullptr, uint32_t(0))); t180231->put(NM(126), Value(Jmod(({ const Value t180232 = self; const double t180234 = num(get(t180232, NM(126), SITE(114189))); const double t180235 = (t180234 + 1.0); set(t180232, NM(126), Value(t180235), SITE(114190)); t180234; }), 3.0))); t180231->put(NM(103), Value(1.0)); copyInto(t180231, o_76435); Value{t180231}; })}; invoke(t180229, NM(2), SITE(114191), t180230, uint32_t(1)); }); });
}
return undefined;
}
// lean 81615
Value w12494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76933 = c[0]; Value z_76934 = c[1]; Value side8_76935 = c[2]; 
double k_76936 = ((num(({ const Value t181264[] = {Value(double(i32(num(get(b_76933, NM(103), SITE(114927)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t181264, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76937 = ((less(z_76934, Value(56.0), 1) && !truthy(get(b_76933, NM(137), SITE(114930)))) ? ({ double t181268 = ({ double t181266 = Jmin(70.0, (num(get(b_76933, NM(85), SITE(114928))) * 0.3)); (t181266 * num(({ const Value t181265[] = {z_76934, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t181265, uint32_t(3)); }))); }); (t181268 * num(({ const Value t181267[] = {Value(double(i32(num(get(b_76933, NM(103), SITE(114929)))) | i32(0.0))), Value((less(side8_76935, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76934) / 130.0))}; call(G.noise_269, undefined, t181267, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76935) ? ({ double t181269 = ((-num(side8_76935)) * k_76936); (t181269 * num((less(z_76934, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76934) - 30.0)) * 53.0) / 23.0)) : z_76934))); }) : (less(z_76934, Value((G.FAR5_2652 + 2.0)), 1) ? (num(z_76934) * k_76936) : 0.0)) + bow4_76937));
}
// dorfkirche 88350
Value w12681(const Call& c) { (void)c;     Value K2_78195 = c[0]; Value i_78196 = c[1]; Value T6_78197 = c[2]; 
Value m3_78198 = get(T6_78197, NM(302), SITE(116799));
(void)({ double t184379 = ({ Value t184378 = get(T6_78197, NM(481), SITE(116800)); (num(t184378) - (9.0 * num(m3_78198))); }); Value t184380 = get(T6_78197, NM(8), SITE(116801)); f542(K2_78195, Value(t184379), t184380, m3_78198, made(SHAPE(1558), {get(i_78196, NM(516), SITE(116802)), Value((Jmod(num(get(i_78196, NM(516), SITE(116803))), 3.0) > 0.0)), get(T6_78197, NM(484), SITE(116804)), get(T6_78197, NM(49), SITE(116805))})); });
return undefined;
}
// shoreAt 88417
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value w_78234 = c[0]; Value X_78235 = c[1]; 
if ((!equal(G.shoresOf_2775, w_78234) || less(get(G.SHORES_2774, NM(111), SITE(116842)), Value(4000.0), 1))) {
{
(void)({ const Value t184449 = G.SHORES_2774; invoke(t184449, NM(478), SITE(116843), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2775 = w_78234);
}
}
Value v_78236 = ({ const Value t184450 = G.SHORES_2774; ({ const Value t184451[] = {X_78235}; invoke(t184450, NM(75), SITE(116844), t184451, uint32_t(1)); }); });
if (({ Value t184452 = v_78236; equal(t184452, ({ 0.0; undefined; })); })) {
(void)({ const Value t184453 = G.SHORES_2774; ({ const Value t184454[] = {X_78235, (v_78236 = ({ const Value t184455[] = {w_78234, X_78235}; call(G.far3_1114, undefined, t184455, uint32_t(2)); }))}; invoke(t184453, NM(76), SITE(116845), t184454, uint32_t(2)); }); });
}
return v_78236;
}
// on14 88570
bool f12724(double i_78400, Value N8_78329, Value d_78383, Box* e_78396) { 
return (less(Value(i_78400), N8_78329, 0) && ({ Value t184728 = element(d_78383, i_78400); less(t184728, Value((0.03 + (0.05 * num(e_78396->v)))), 1); }));
}
// has 88587
Value w12727(const Call& c) { (void)c;     Value R6_78405 = c[0]; 
return get(R6_78405, NM(3289), SITE(116998));
}
// species 88914
Value w12756(const Call& c) { (void)c;     Value r4_78502 = c[0]; 
return (less(r4_78502, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78502, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// species 89007
Value w12759(const Call& c) { (void)c;     Value r4_78505 = c[0]; 
return (less(r4_78505, Value(0.8), 0) ? listed({TX(1985), Value(10.0), Value(21.0)}) : (less(r4_78505, Value(0.88), 0) ? listed({TX(499), Value(8.0), Value(16.0)}) : (less(r4_78505, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))));
}
// function 89383
Value w12806(const Call& c) { (void)c;   const Value l_78714 = c.fn->held_()[0]; const Value c2_78715 = c.fn->held_()[1]; const Value T6_78711 = c.fn->held_()[2];  const Value t185342 = listOf(c[0]); Value x_78720 = element(t185342, 0.0); Value y_78721 = element(t185342, 1.0); Value e_78722 = c[1]; 
if (truthy(e_78722)) {
{
const Value t185343 = listOf(element(l_78714, (num(e_78722) - 1.0))); Value a2_78723 = element(t185343, 0.0); Value b_78724 = element(t185343, 1.0);
(void)({ const Value t185344 = c2_78715; ({ const Value t185345[] = {Value((num(add(a2_78723, x_78720)) / 2.0)), Value(({ double t185346 = (num(add(b_78724, y_78721)) / 2.0); (t185346 + (0.3 * num(get(T6_78711, NM(302), SITE(117407))))); })), x_78720, y_78721}; invoke(t185344, NM(327), SITE(117408), t185345, uint32_t(4)); }); });
}
} else {
(void)({ const Value t185347 = c2_78715; ({ const Value t185348[] = {x_78720, y_78721}; invoke(t185347, NM(326), SITE(117409), t185348, uint32_t(2)); }); });
}
return undefined;
}
// crystals 89395
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78725 = c[0]; Value q2_78726 = c[1]; Value T6_78727 = c[2]; 
Value P15_78728 = f419(K2_78725, T6_78727, undefined);
(void)({ const Value t185349[] = {P15_78728, Value((-1.4)), Value(2.8)}; call(G.table4_2818, undefined, t185349, uint32_t(3)); });
{ double e_78729 = 0.0;
for (; (e_78729 < 7.0); (e_78729 = (e_78729 + 1.0))) {
{
double a2_78730 = ((-1.2) + (e_78729 * 0.38)); double h4_78731 = (0.16 + (0.22 * num(({ const Value t185351[] = {get(q2_78726, NM(532), SITE(117410)), Value(e_78729)}; call(G.hash_268, undefined, t185351, uint32_t(2)); }))));
(void)({ const Value t185352 = P15_78728; ({ const Value t185353[] = {listed({listed({Value((a2_78730 - 0.09)), Value(0.8)}), listed({Value((a2_78730 - 0.06)), Value((0.8 + (h4_78731 * 0.7)))}), listed({Value(a2_78730), Value((0.8 + h4_78731))}), listed({Value((a2_78730 + 0.08)), Value((0.8 + (h4_78731 * 0.66)))}), listed({Value((a2_78730 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78729, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t185352, NM(487), SITE(117411), t185353, uint32_t(2)); }); });
}
} }
(void)({ const Value t185354[] = {P15_78728, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2822, undefined, t185354, uint32_t(7)); });
if (truthy(({ const Value t185355[] = {K2_78725}; call(G.out4_2813, undefined, t185355, uint32_t(1)); }))) {
{
(void)({ const Value t185356[] = {K2_78725, q2_78726, Value((-2.3)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11708)})}; call(G.one6_2816, undefined, t185356, uint32_t(4)); });
(void)({ const Value t185357[] = {K2_78725, q2_78726, Value(2.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one6_2816, undefined, t185357, uint32_t(5)); });
}
}
return undefined;
}
// snowy4 89546
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value e_78816 = c[0]; 
return ({ const Value t185569 = ({ const Value t185567[] = {e_78816}; call(G.cold_2825, undefined, t185567, uint32_t(1)); }); !truthy(t185569) ? t185569 : ({ const Value t185568[] = {e_78816}; call(G.day3_2826, undefined, t185568, uint32_t(1)); }); });
}
// neonText 90049
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78975 = c[0]; Value P15_78976 = c[1]; Value t_78977 = c[2]; Value a2_78978 = c[3]; Value b_78979 = c[4]; Value h4_78980 = c[5]; Value col_78981 = c[6]; Value t185907 = c[7]; if (t185907.undef()) t185907 = Value(1.0); Value on14_78982 = t185907; Value t185908 = c[8]; if (t185908.undef()) t185908 = TX(11); Value al_78983 = t185908; 
double n3_78984 = (num(get(get(K2_78975, NM(207), SITE(117756)), NM(65), SITE(117757))) * num(on14_78982)); const Value t185909 = K2_78975; needObject(t185909); Value c2_78985 = get(t185909, NM(186), SITE(117758));
if (((num(h4_78980) * num(get(P15_78976, NM(302), SITE(117759)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185912 = ({ const Value t185910 = K2_78975; ({ const Value t185911[] = {Value((num(h4_78980) * num(get(P15_78976, NM(302), SITE(117760))))), Value(700.0)}; invoke(t185910, NM(514), SITE(117761), t185911, uint32_t(2)); }); }); set(c2_78985, NM(26), t185912, SITE(117762)); t185912; });
(void)({ const Value t185913 = al_78983; set(c2_78985, NM(31), t185913, SITE(117763)); t185913; });
Value q2_78986 = ({ const Value t185914[] = {Value(n3_78984), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185914, uint32_t(3)); });
if ((n3_78984 > 0.02)) {
{
(void)({ const Value t185917 = ({ const Value t185915 = K2_78975; ({ const Value t185916[] = {col_78981, Value((0.3 * n3_78984))}; invoke(t185915, NM(479), SITE(117764), t185916, uint32_t(2)); }); }); set(c2_78985, NM(289), t185917, SITE(117765)); t185917; });
(void)({ const double t185918 = 3.0; set(c2_78985, NM(290), Value(t185918), SITE(117766)); t185918; });
(void)({ const Value t185919 = c2_78985; ({ const Value t185920[] = {t_78977, ({ const Value t185921 = P15_78976; ({ const Value t185922[] = {a2_78978}; invoke(t185921, NM(481), SITE(117767), t185922, uint32_t(1)); }); }), ({ const Value t185923 = P15_78976; ({ const Value t185924[] = {b_78979}; invoke(t185923, NM(485), SITE(117768), t185924, uint32_t(1)); }); })}; invoke(t185919, NM(1896), SITE(117769), t185920, uint32_t(3)); }); });
}
}
(void)({ const Value t185937 = ({ const Value t185925 = K2_78975; ({ const Value t185926[] = {({ const Value t185927 = K2_78975; ({ const Value t185928[] = {({ const Value t185929 = K2_78975; ({ const Value t185930[] = {({ const Value t185931 = get(K2_78975, NM(207), SITE(117770)); ({ const Value t185932[] = {({ const Value t185933 = K2_78975; ({ const Value t185934[] = {col_78981, G.WHITE11_2842, Value(0.3)}; invoke(t185933, NM(480), SITE(117771), t185934, uint32_t(3)); }); })}; invoke(t185931, NM(193), SITE(117772), t185932, uint32_t(1)); }); }), get(get(K2_78975, NM(207), SITE(117773)), NM(104), SITE(117774)), Value(0.15)}; invoke(t185929, NM(480), SITE(117775), t185930, uint32_t(3)); }); }), ({ const Value t185935 = K2_78975; ({ const Value t185936[] = {col_78981, G.WHITE11_2842, Value(0.45)}; invoke(t185935, NM(480), SITE(117776), t185936, uint32_t(3)); }); }), q2_78986}; invoke(t185927, NM(480), SITE(117777), t185928, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78986) * 0.7) * (1.0 - n3_78984))))}; invoke(t185925, NM(479), SITE(117778), t185926, uint32_t(2)); }); }); set(c2_78985, NM(27), t185937, SITE(117779)); t185937; });
(void)({ const Value t185938 = c2_78985; ({ const Value t185939[] = {t_78977, ({ const Value t185940 = P15_78976; ({ const Value t185941[] = {a2_78978}; invoke(t185940, NM(481), SITE(117780), t185941, uint32_t(1)); }); }), ({ const Value t185942 = P15_78976; ({ const Value t185943[] = {b_78979}; invoke(t185942, NM(485), SITE(117781), t185943, uint32_t(1)); }); })}; invoke(t185938, NM(33), SITE(117782), t185939, uint32_t(3)); }); });
(void)({ const Value t185944 = TX(13); set(c2_78985, NM(31), t185944, SITE(117783)); t185944; });
(void)({ const double t185945 = 1.0; set(c2_78985, NM(290), Value(t185945), SITE(117784)); t185945; });
return undefined;
}
// function 90683
Value w12918(const Call& c) { (void)c;     Value b_79201 = c[0]; 
return listed({listed({Value((-9.7)), b_79201}), listed({Value(9.7), b_79201})});
}
// function 91320
Value w12982(const Call& c) { (void)c;     Value a2_79615 = c[0]; 
return listed({listed({a2_79615, Value(0.0)}), listed({add(a2_79615, Value(0.1)), Value(0.34)}), listed({add(a2_79615, Value(0.3)), Value(0.4)})});
}
// reservoir 91819
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79860 = c[0]; Value X_79861 = c[1]; 
return Value(({ double t188529 = (520.0 + (300.0 * num(({ const Value t188527[] = {sd_79860, Value(1426.0), Value((num(X_79861) / 2600.0))}; call(G.noise_269, undefined, t188527, uint32_t(3)); })))); (t188529 + (60.0 * num(({ const Value t188528[] = {sd_79860, Value(1427.0), Value((num(X_79861) / 500.0))}; call(G.noise_269, undefined, t188528, uint32_t(3)); })))); }));
}
// function 92924
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value e_80182 = c[0]; 
return ({ const Value t188962 = ({ const Value t188961[] = {e_80182}; call(G.warm8_2964, undefined, t188961, uint32_t(1)); }); !truthy(t188962) ? t188962 : Value(less(get(get(e_80182, NM(504), SITE(119632)), NM(608), SITE(119633)), Value(22.0), 1)); });
}
// controltower 94856
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80999 = c[0]; Value i_81000 = c[1]; Value T6_81001 = c[2]; 
(void)({ const Value t191034[] = {K2_80999, i_81000, Value(function(w13262, "", 0, {K2_80999, T6_81001, i_81000}, 2))}; call(G.rooted_3011, undefined, t191034, uint32_t(3)); });
(void)({ const Value t191035[] = {K2_80999, i_81000, Value(Jmax(53.0, (num(get(i_81000, NM(522), SITE(120844))) - 5.0))), listed({listed({Value((-22.0)), TX(1738), TX(11718)}), listed({Value(4.0), TX(772), TX(12869)})})}; call(G.cars2_3009, undefined, t191035, uint32_t(4)); });
return undefined;
}
// function 95118
Value w13289(const Call& c) { (void)c;   const Value K2_81161 = c.fn->held_()[0]; const Value i_81162 = c.fn->held_()[1];  Value X_81176 = c[0]; 
return ({ const Value t191519 = get(K2_81161, NM(104), SITE(121108)); ({ const Value t191520[] = {X_81176, Value((num(get(i_81162, NM(522), SITE(121109))) - 1.0))}; invoke(t191519, NM(81), SITE(121110), t191520, uint32_t(2)); }); });
}
// manAt 95279
Value w13310(const Call& c) { (void)c;     Value K2_81266 = c[0]; Value z_81267 = c[1]; Value x_81268 = c[2]; Value y_81269 = c[3]; Value seed2_81270 = c[4]; Value o_81271 = c[5]; 
Value l_81272 = ({ Obj* t191795 = object(2); copyInto(t191795, ({ const Value t191796 = K2_81266; ({ const Value t191797[] = {seed2_81270}; invoke(t191796, NM(578), SITE(121298), t191797, uint32_t(1)); }); })); copyInto(t191795, o_81271); Value{t191795}; });
(void)({ Value t191805 = get(K2_81266, NM(186), SITE(121299)); double t191806 = ({ Value t191798 = get(K2_81266, NM(116), SITE(121300)); (num(t191798) / num(add(z_81267, get(K2_81266, NM(517), SITE(121301))))); }); f959(t191805, x_81268, y_81269, Value(t191806), ({ Obj* t191799 = object(6); copyInto(t191799, l_81272); t191799->put(NM(507), get(K2_81266, NM(507), SITE(121302))); t191799->put(NM(284), ({ const Value t191800 = get(l_81272, NM(284), SITE(121303)); truthy(t191800) ? t191800 : TX(374); })); t191799->put(NM(790), get(o_81271, NM(790), SITE(121304))); t191799->put(NM(168), Value(function(w13311, "tint", 1, {K2_81266, z_81267}, 2))); t191799->put(NM(49), ({ const Value t191801 = K2_81266; ({ const Value t191802[] = {get(K2_81266, NM(49), SITE(121305)), Value((0.7 * (1.0 - num(({ const Value t191803 = K2_81266; ({ const Value t191804[] = {z_81267}; invoke(t191803, NM(519), SITE(121306), t191804, uint32_t(1)); }); })))))}; invoke(t191801, NM(479), SITE(121307), t191802, uint32_t(2)); }); })); Value{t191799}; })); });
return undefined;
}
// function 96901
Value w13490(const Call& c) { (void)c;   const Value K2_82271 = c.fn->held_()[0]; const Value i_82272 = c.fn->held_()[1];  const Value t194457 = listOf(c[0]); Value a2_82331 = element(t194457, 0.0); Value o_82332 = element(t194457, 1.0); Value e_82333 = c[1]; 
return ({ const Value t194458 = K2_82271; ({ const Value t194459[] = {add(get(i_82272, NM(103), SITE(122955)), a2_82331), Value(({ double t194460 = (num(get(i_82272, NM(522), SITE(122956))) - 1.5); (t194460 + (Jmod(num(e_82333), 3.0) * 0.7)); })), ({ Obj* t194461 = object(2); copyInto(t194461, ({ const Value t194462 = K2_82271; ({ const Value t194463[] = {({ Value t194464 = get(i_82272, NM(516), SITE(122957)); add(t194464, Value((num(e_82333) * 5.0))); })}; invoke(t194462, NM(578), SITE(122958), t194463, uint32_t(1)); }); })); copyInto(t194461, o_82332); Value{t194461}; })}; invoke(t194458, NM(579), SITE(122959), t194459, uint32_t(3)); }); });
}
// aloe 97998
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82776 = c[0]; 
double T6_82778 = (0.24 + (0.3 * num(f13570(1.0, s2_82776)))); Value L5_82779 = Value(array()); Value W9_82780 = Value(array()); double n3_82781 = 11.0;
{ double i_82783 = 0.0;
for (; (i_82783 < n3_82781); (i_82783 = (i_82783 + 1.0))) {
{
double a2_82784 = ((-1.7) + ((3.4 * i_82783) / (n3_82781 - 1.0))); double r4_82785 = (0.36 + (0.06 * num(f13570((3.0 + i_82783), s2_82776)))); double x_82786 = (std::sin(a2_82784) * r4_82785); double y_82787 = (T6_82778 + ((std::cos(a2_82784) * r4_82785) * 0.8));
(void)({ const Value t195223 = L5_82779; ({ const Value t195224[] = {listed({listed({Value((-0.03)), Value((T6_82778 - 0.02))}), listed({Value((x_82786 * 0.55)), Value(((T6_82778 + ((y_82787 - T6_82778) * 0.55)) + 0.05))}), listed({Value(x_82786), Value((y_82787 + 0.03))}), listed({Value((x_82786 * 0.6)), Value(((T6_82778 + ((y_82787 - T6_82778) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82778 - 0.02))})})}; invoke(t195223, NM(2), SITE(123338), t195224, uint32_t(1)); }); });
}
} }
(void)({ const Value t195225 = L5_82779; ({ const Value t195226[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82778 * 0.8))}), listed({Value((-0.05)), Value(T6_82778)}), listed({Value(0.05), Value(T6_82778)}), listed({Value(0.09), Value((T6_82778 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t195225, NM(2), SITE(123339), t195226, uint32_t(1)); }); });
{ double i_82788 = 0.0;
for (; (i_82788 < 3.0); (i_82788 = (i_82788 + 1.0))) {
{
double x_82789 = ((i_82788 - 1.0) * 0.13);
(void)({ const Value t195228 = W9_82780; ({ const Value t195229[] = {({ const Value t195230[] = {Value((x_82789 * 0.3)), Value((T6_82778 + 0.1)), Value(x_82789), Value((0.74 + (0.06 * num(f13570((30.0 + i_82788), s2_82776))))), Value(0.008)}; call(G.stick2_3079, undefined, t195230, uint32_t(5)); }), listed({listed({Value((x_82789 - 0.035)), Value((0.72 + (0.06 * num(f13570((30.0 + i_82788), s2_82776)))))}), listed({Value((x_82789 - 0.02)), Value((0.96 + (0.04 * num(f13570((40.0 + i_82788), s2_82776)))))}), listed({Value((x_82789 + 0.02)), Value((0.96 + (0.04 * num(f13570((40.0 + i_82788), s2_82776)))))}), listed({Value((x_82789 + 0.035)), Value((0.72 + (0.06 * num(f13570((30.0 + i_82788), s2_82776)))))})})}; invoke(t195228, NM(2), SITE(123340), t195229, uint32_t(2)); }); });
}
} }
return ({ const Value t195231[] = {L5_82779, W9_82780}; call(G.many2_3078, undefined, t195231, uint32_t(2)); });
}
// pupils 98577
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83165 = c[0]; Value q2_83166 = c[1]; Value T6_83167 = c[2]; 
const Value t195846 = listOf(({ const Value t195845[] = {K2_83165, q2_83166, T6_83167, Value(40.0), Value(1.1)}; call(G.walkOf_3129, undefined, t195845, uint32_t(5)); })); Value X_83168 = element(t195846, 0.0); Value dir_83169 = element(t195846, 1.0); Value walk6_83170 = element(t195846, 2.0); Value col_83171 = ({ Value t195849 = listed({listed({TX(13046), TX(13047)}), listed({TX(13048), TX(13049)}), listed({TX(1012), TX(13050)})}); element(t195849, double(i32((num(({ const Value t195847 = T6_83167; ({ const Value t195848[] = {Value(3.0)}; invoke(t195847, NM(61), SITE(123676), t195848, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_83172 = ({ const Value t195850[] = {T6_83167, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3122, undefined, t195850, uint32_t(4)); });
{ double j_83173 = 0.0;
for (; less(Value(j_83173), n3_83172, 0); (j_83173 = (j_83173 + 1.0))) {
(void)({ const Value t195852 = K2_83165; ({ const Value t195853[] = {Value((num(X_83168) - (num(dir_83169) * ({ double t195855 = (j_83173 * 0.95); (t195855 + (({ double t195854 = j_83173; (t195854 == (num(n3_83172) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_83165, NM(507), SITE(123677))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195856 = get(q2_83166, NM(522), SITE(123678)); add(t195856, Value((0.5 * Jmod(j_83173, 3.0)))); })) - 0.4)), ({ Obj* t195857 = object(8); copyInto(t195857, ({ const Value t195858 = K2_83165; ({ const Value t195859[] = {({ Value t195860 = get(q2_83166, NM(532), SITE(123679)); add(t195860, Value(j_83173)); })}; invoke(t195858, NM(578), SITE(123680), t195859, uint32_t(1)); }); })); t195857->put(NM(588), element(col_83171, 0.0)); t195857->put(NM(258), element(col_83171, 1.0)); t195857->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195861 = T6_83167; ({ const Value t195862[] = {Value((10.0 + j_83173))}; invoke(t195861, NM(61), SITE(123681), t195862, uint32_t(1)); }); })))))); t195857->put(NM(370), dir_83169); t195857->put(NM(784), Value(({ double t195863 = (num(walk6_83170) * 1.35); (t195863 + (j_83173 * 2.0)); }))); t195857->put(NM(84), (truthy(double(i32(j_83173) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))); t195857->put(NM(790), TX(13051)); Value{t195857}; })}; invoke(t195852, NM(579), SITE(123682), t195853, uint32_t(3)); }); });
} }
return undefined;
}
// whalebones 98840
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83346 = c[0]; Value q2_83347 = c[1]; Value T6_83348 = c[2]; 
Value P15_83349 = ({ const Value t196557[] = {K2_83346, q2_83347, T6_83348}; call(G.straight3_3121, undefined, t196557, uint32_t(3)); }); Value bone2_83350 = ({ const Value t196558 = T6_83348; ({ const Value t196559[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t196558, NM(204), SITE(124122), t196559, uint32_t(1)); }); }); Value dark5_83351 = ({ const Value t196560 = T6_83348; ({ const Value t196561[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t196560, NM(204), SITE(124123), t196561, uint32_t(1)); }); });
{ double e_83364 = 0.0;
for (; (e_83364 < 5.0); (e_83364 = (e_83364 + 1.0))) {
(void)({ const Value t196563 = P15_83349; ({ const Value t196564[] = {f13714(listed({listed({Value(((-3.0) - (e_83364 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_83364 * 0.4))), Value((0.32 - (0.03 * e_83364))), Value(((-2.82) - (e_83364 * 0.4))), Value((0.32 - (0.03 * e_83364)))}), listed({Value(((-2.64) - (e_83364 * 0.4))), Value((0.32 - (0.03 * e_83364))), Value(((-2.64) - (e_83364 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_83364) & i32(1.0))) ? dark5_83351 : bone2_83350)}; invoke(t196563, NM(487), SITE(124124), t196564, uint32_t(2)); }); });
} }
{ double e_83365 = 0.0;
for (; (e_83365 < 6.0); (e_83365 = (e_83365 + 1.0))) {
{
double a2_83366 = ((-2.3) + (e_83365 * 0.52)); double h4_83367 = ({ double t196566 = (2.2 - (0.17 * std::fabs((e_83365 - 2.0)))); (t196566 + (0.1 * std::sin((e_83365 * 5.0)))); });
(void)({ const Value t196567 = P15_83349; ({ const Value t196568[] = {f13714(listed({listed({Value(a2_83366), Value(0.0)}), listed({Value((a2_83366 - 0.12)), Value((h4_83367 * 0.72)), Value((a2_83366 + 0.42)), Value((h4_83367 * 0.95))}), listed({Value((a2_83366 + 0.62)), Value((h4_83367 * 1.03)), Value((a2_83366 + 1.0)), Value((h4_83367 * 1.02))}), listed({Value((a2_83366 + 0.66)), Value((h4_83367 * 0.96)), Value((a2_83366 + 0.5)), Value((h4_83367 * 0.86))}), listed({Value((a2_83366 + 0.12)), Value((h4_83367 * 0.62)), Value((a2_83366 + 0.17)), Value(0.0)})})), bone2_83350}; invoke(t196567, NM(487), SITE(124125), t196568, uint32_t(2)); }); });
}
} }
(void)({ const Value t196569 = P15_83349; ({ const Value t196570[] = {f13714(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_83350}; invoke(t196569, NM(487), SITE(124126), t196570, uint32_t(2)); }); });
(void)({ const Value t196571 = P15_83349; ({ const Value t196572[] = {f13714(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_83351}; invoke(t196571, NM(487), SITE(124127), t196572, uint32_t(2)); }); });
return undefined;
}
// look2 100064
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value i_83926 = c[0]; 
return ({ const Value t198314[] = {TX(487), i_83926}; call(G.kindOf2_1242, undefined, t198314, uint32_t(2)); });
}
// seller 100382
Value w13850(const Call& c) { (void)c;     Value S44_84085 = c[0]; Value t198768 = c[1]; if (t198768.undef()) t198768 = Value(0.0); Value x_84086 = t198768; Value t198769 = c[2]; if (t198769.undef()) t198769 = Value(0.0); Value e_84087 = t198769; 
return ({ const Value t198770 = S44_84085; ({ const Value t198771[] = {Value(function(w13851, "", 0, {S44_84085, x_84086, e_84087}, 2))}; invoke(t198770, NM(233), SITE(125622), t198771, uint32_t(1)); }); });
}
// kinds 100765
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value R6_84264 = c[0]; 
return ({ Value t199374 = G.SETS2_3180; element(t199374, get(R6_84264, NM(1675), SITE(125968))); });
}
// box 100949
Value w13931(const Call& c) { (void)c; Value self = c.self;    Value a2_84338 = c[0]; Value b_84339 = c[1]; Value w_84340 = c[2]; Value h4_84341 = c[3]; Value f3_84342 = c[4]; Value s2_84343 = c[5]; 
(void)({ const Value t199563 = self; ({ const Value t199564[] = {listed({listed({a2_84338, b_84339}), listed({add(a2_84338, w_84340), b_84339}), listed({add(a2_84338, w_84340), add(b_84339, h4_84341)}), listed({a2_84338, add(b_84339, h4_84341)})}), f3_84342, s2_84343}; invoke(t199563, NM(487), SITE(126096), t199564, uint32_t(3)); }); });
return undefined;
}
// X 105918
Value f14262(double a2_86774, Value K2_86764, Value i_86765, Value d_86768) { 
return ({ const Value t206049 = K2_86764; ({ const Value t206050[] = {({ Value t206051 = get(i_86765, NM(103), SITE(130077)); add(t206051, Value((num(d_86768) * a2_86774))); }), get(i_86765, NM(522), SITE(130078))}; invoke(t206049, NM(523), SITE(130079), t206050, uint32_t(2)); }); });
}
// function 106097
Value w14277(const Call& c) { (void)c;     Value __86888 = c[0]; Value e_86889 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86889) * 2.0)))}), listed({Value(((-134.0) + (num(e_86889) * 13.0))), Value(15.0)})});
}
// function 106149
Value w14284(const Call& c) { (void)c;     Value a2_86937 = c[0]; 
return listed({listed({a2_86937, Value(0.0)}), listed({a2_86937, Value(1.1)})});
}
// function 106530
Value w14322(const Call& c) { (void)c;     Value __87220 = c[0]; Value e_87221 = c[1]; 
return listed({Value(((-21.8) + (num(e_87221) * 5.0))), Value(2.0)});
}
// species 107589
Value w14408(const Call& c) { (void)c;     Value r4_87614 = c[0]; 
return (less(r4_87614, Value(0.36), 0) ? listed({TX(1983), Value(7.0), Value(13.0)}) : (less(r4_87614, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87614, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87614, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// day12 108678
Value w14501(const Call& c) { (void)c;     Value e_87902 = c[0]; 
return Value(less(get(e_87902, NM(65), SITE(131889)), Value(0.6), 0));
}
// royal 109593
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88078 = c[0]; 
Value m3_88079 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_88081 = 0.0;
for (; (i_88081 < 10.0); (i_88081 = (i_88081 + 1.0))) {
{
Value a2_88082 = ({ Value t209372 = ({ const Value t209370[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_88081 / 9.0))}; call(G.mix3_265, undefined, t209370, uint32_t(3)); }); add(t209372, Value((0.1 * (num(({ const Value t209371[] = {s2_88078, Value(i_88081)}; call(G.hash_268, undefined, t209371, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t209373 = m3_88079; ({ const Value t209374[] = {({ const Value t209375[] = {Value(0.0), Value(0.84), a2_88082, Value((0.19 + (0.03 * num(({ const Value t209376[] = {s2_88078, Value(i_88081), Value(2.0)}; call(G.hash_268, undefined, t209376, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_88082)))))), Value(0.03)}; call(G.frond_3212, undefined, t209375, uint32_t(6)); })}; invoke(t209373, NM(2), SITE(132024), t209374, uint32_t(1)); }); });
}
} }
Value g_88080 = ({ const Value t209377[] = {m3_88079}; call(G.many3_3207, undefined, t209377, uint32_t(1)); });
(void)({ const Value t209378 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_88080, NM(52), t209378, SITE(132025)); t209378; });
(void)({ const double t209379 = 13.0; set(g_88080, NM(56), Value(t209379), SITE(132026)); t209379; });
(void)({ const Value t209380 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_88080, NM(57), t209380, SITE(132027)); t209380; });
return g_88080;
}
// q2 110317
Value f14612(double v_88364, double x_88360, double y_88361) { 
double b_88365 = (M_PI * (1.0 - (v_88364 / 6.0)));
return listed({Value((x_88360 + (std::cos(b_88365) * 5.4))), Value(((y_88361 + 6.6) + (std::sin(b_88365) * 4.0)))});
}
// strollers 111052
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88853 = c[0]; Value q2_88854 = c[1]; Value T6_88855 = c[2]; 
const Value t211813 = T6_88855; needObject(t211813); Value r4_88856 = get(t211813, NM(61), SITE(133397)); const Value t211817 = listOf(({ const Value t211814[] = {({ Value t211816 = get(K2_88853, NM(507), SITE(133398)); add(t211816, Value((num(({ const Value t211815[] = {Value(2.0)}; call(r4_88856, undefined, t211815, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3477, undefined, t211814, uint32_t(3)); })); Value at19_88857 = element(t211817, 0.0); Value dir_88858 = element(t211817, 1.0); double u_88859 = (num(at19_88857) * num(dir_88858)); double k_88860 = double(i32(num(get(q2_88854, NM(532), SITE(133399)))) & i32(63.0)); bool onsand_88861 = less(get(q2_88854, NM(522), SITE(133400)), Value(60.0), 1);
if (onsand_88861) {
{
(void)({ const Value t211818[] = {K2_88853, ({ Value t211819 = get(q2_88854, NM(103), SITE(133401)); add(t211819, Value((num(dir_88858) * u_88859))); }), get(q2_88854, NM(522), SITE(133402)), Value(k_88860), made(SHAPE(1524), {dir_88858, Value((((num(get(K2_88853, NM(507), SITE(133403))) * 1.15) + k_88860) * 4.6))})}; call(G.swim_3452, undefined, t211818, uint32_t(5)); });
(void)({ const Value t211820[] = {K2_88853, ({ Value t211821 = add(get(q2_88854, NM(103), SITE(133404)), Value(0.8)); add(t211821, Value((num(dir_88858) * u_88859))); }), Value((num(get(q2_88854, NM(522), SITE(133405))) - 0.2)), Value((k_88860 + 5.0)), made(SHAPE(2120), {dir_88858, Value(0.97), Value(((((num(get(K2_88853, NM(507), SITE(133406))) * 1.15) + k_88860) + 5.0) * 4.6))})}; call(G.swim_3452, undefined, t211820, uint32_t(5)); });
}
} else {
{
(void)({ const Value t211822[] = {K2_88853, get(q2_88854, NM(103), SITE(133407)), get(q2_88854, NM(522), SITE(133408)), Value(k_88860), dir_88858, Value(u_88859)}; call(G.walk2_3451, undefined, t211822, uint32_t(6)); });
(void)({ const Value t211823[] = {K2_88853, add(get(q2_88854, NM(103), SITE(133409)), Value(0.8)), Value((num(get(q2_88854, NM(522), SITE(133410))) - 0.2)), Value((k_88860 + 5.0)), dir_88858, Value(u_88859), made(SHAPE(2078), {Value(2.0), TX(13204)})}; call(G.walk2_3451, undefined, t211823, uint32_t(7)); });
}
}
if (less(({ const Value t211824[] = {Value(3.0)}; call(r4_88856, undefined, t211824, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t211825 = K2_88853; ({ const Value t211826[] = {TX(970), ({ Value t211827 = get(q2_88854, NM(103), SITE(133411)); add(t211827, Value((num(dir_88858) * (u_88859 + 1.8)))); }), Value((num(get(q2_88854, NM(522), SITE(133412))) - 0.3)), made(SHAPE(1916), {dir_88858, Value((num(get(K2_88853, NM(507), SITE(133413))) * 8.0)), element(listed({TX(2174), TX(13396), TX(12839)}), Jmod(k_88860, 3.0))})}; invoke(t211825, NM(1161), SITE(133414), t211826, uint32_t(4)); }); });
}
return undefined;
}
// key 114441
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90689 = c[0]; Value k_90690 = c[1]; Value X_90691 = c[2]; Value z_90692 = c[3]; Value share9_90693 = c[4]; 
return Value((num(({ Value t217218 = ({ const Value t217216[] = {sd_90689, add(k_90690, Value(200.0)), Value((num(X_90691) / ((num(z_90692) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t217216, uint32_t(3)); }); add(t217218, Value((0.35 * num(({ const Value t217217[] = {sd_90689, add(k_90690, Value(240.0)), Value((num(X_90691) / ((num(z_90692) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t217217, uint32_t(3)); }))))); })) - num(share9_90693)));
}
// function 114529
Value w14978(const Call& c) { (void)c;     Value q2_90728 = c[0]; 
return Value((!equal(element(q2_90728, 0.0), TX(13513)) && !equal(element(q2_90728, 0.0), TX(1478))));
}
// species 114722
Value w14990(const Call& c) { (void)c;     Value r4_90740 = c[0]; 
return (less(r4_90740, Value(0.4), 0) ? listed({TX(2241), Value(7.0), Value(12.0)}) : (less(r4_90740, Value(0.6), 0) ? listed({TX(2243), Value(8.0), Value(12.0)}) : (less(r4_90740, Value(0.8), 0) ? listed({TX(2285), Value(2.0), Value(4.0)}) : listed({TX(2249), Value(5.0), Value(9.0)}))));
}
// r4 116131
Value f15112(double q2_91172, Value sd_91165, Box* i_91167) { Globals& G = *now_; 
return ({ const Value t217949[] = {sd_91165, Value((9.0 + q2_91172)), i_91167->v}; call(G.hash_268, undefined, t217949, uint32_t(3)); });
}
// kid2 116679
Value w15179(const Call& c) { (void)c;     Value E2_91541 = c[0]; Value k_91542 = c[1]; Value x_91543 = c[2]; Value o_91544 = c[3]; 
return ({ const Value t218755 = E2_91541; ({ const Value t218756[] = {k_91542, x_91543, ({ Obj* t218757 = object(5); t218757->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t218758 = E2_91541; ({ const Value t218759[] = {add(k_91542, Value(30.0))}; invoke(t218758, NM(61), SITE(137346), t218759, uint32_t(1)); }); })))))); t218757->put(NM(788), Value(0.0)); t218757->put(NM(786), Value(0.0)); t218757->put(NM(790), Value(0.0)); copyInto(t218757, o_91544); Value{t218757}; })}; invoke(t218755, NM(425), SITE(137347), t218756, uint32_t(3)); }); });
}
// clock 116749
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91576 = c[0]; 
(void)({ const Value t218861 = E2_91576; ({ const Value t218862[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218861, NM(691), SITE(137418), t218862, uint32_t(5)); }); });
Value h4_91577 = get(get(E2_91576, NM(1204), SITE(137419)), NM(633), SITE(137420)); double y_91578 = 13.2; double a2_91579 = ((M_PI / 2.0) - ({ double t218863 = (num(h4_91577) / 12.0); (t218863 * G.TAU48_3666); })); double b_91580 = ((M_PI / 2.0) - ({ double t218864 = Jmod(num(h4_91577), 1.0); (t218864 * G.TAU48_3666); })); double m3_91581 = ({ Value t218866 = get(get(E2_91576, NM(1204), SITE(137421)), NM(116), SITE(137422)); (num(t218866) / num(({ Value t218865 = add(get(E2_91576, NM(522), SITE(137423)), Value(1.6)); add(t218865, get(get(E2_91576, NM(1204), SITE(137424)), NM(517), SITE(137425))); }))); }); Value P15_91582 = ({ const Value t218867[] = {get(E2_91576, NM(1204), SITE(137426)), ({ const Value t218868 = get(E2_91576, NM(1204), SITE(137427)); ({ const Value t218869[] = {get(E2_91576, NM(481), SITE(137428)), add(get(E2_91576, NM(522), SITE(137429)), Value(1.6))}; invoke(t218868, NM(523), SITE(137430), t218869, uint32_t(2)); }); }), ({ const Value t218870 = get(E2_91576, NM(1204), SITE(137431)); ({ const Value t218871[] = {add(({ const Value t218872 = get(E2_91576, NM(1262), SITE(137432)); ({ const Value t218873[] = {get(E2_91576, NM(481), SITE(137433))}; invoke(t218872, NM(611), SITE(137434), t218873, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91576, NM(522), SITE(137435)), Value(1.6))}; invoke(t218870, NM(524), SITE(137436), t218871, uint32_t(2)); }); }), Value(m3_91581), TX(713)}; call(G.pen5_3198, undefined, t218867, uint32_t(5)); });
(void)({ const Value t218874 = P15_91582; ({ const Value t218875[] = {listed({listed({listed({Value(0.0), Value(y_91578)}), listed({Value((std::cos(a2_91579) * 0.55)), Value((y_91578 + (std::sin(a2_91579) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91581)))}; invoke(t218874, NM(210), SITE(137437), t218875, uint32_t(3)); }); });
(void)({ const Value t218876 = P15_91582; ({ const Value t218877[] = {listed({listed({listed({Value(0.0), Value(y_91578)}), listed({Value((std::cos(b_91580) * 0.84)), Value((y_91578 + (std::sin(b_91580) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91581)))}; invoke(t218876, NM(210), SITE(137438), t218877, uint32_t(3)); }); });
if (less(get(E2_91576, NM(1141), SITE(137439)), Value(0.5), 1)) {
{
(void)({ const Value t218878 = E2_91576; ({ const Value t218879[] = {Value(1.0), Value(2.6), made(SHAPE(124), {TX(1075), Value((-1.0))})}; invoke(t218878, NM(425), SITE(137440), t218879, uint32_t(3)); }); });
(void)({ const Value t218880 = E2_91576; ({ const Value t218881[] = {Value(2.0), Value(3.3), made(SHAPE(124), {TX(929), Value((-1.0))})}; invoke(t218880, NM(425), SITE(137441), t218881, uint32_t(3)); }); });
}
}
return undefined;
}
// angler 116919
Value w15207(const Call& c) { (void)c;     Value E2_91657 = c[0]; 
for (Walk t219086(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t219086.next();) { const Value t219087 = listOf(t219086.now()); Value k_91658 = element(t219087, 0.0); Value x_91659 = element(t219087, 1.0);
{
if ((less(({ const Value t219088 = E2_91657; ({ const Value t219089[] = {add(Value(5.0), k_91658)}; invoke(t219088, NM(61), SITE(137597), t219089, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91657, NM(1141), SITE(137598)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t219090 = get(E2_91657, NM(892), SITE(137599)); ({ const Value t219091[] = {Value((num(x_91659) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t219092 = E2_91657; ({ const Value t219093[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219092, NM(178), SITE(137600), t219093, uint32_t(1)); }); }), Value(true)}; invoke(t219090, NM(488), SITE(137601), t219091, uint32_t(6)); }); });
(void)({ const Value t219094 = E2_91657; ({ const Value t219095[] = {k_91658, x_91659, made(SHAPE(2169), {TX(1324), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t219094, NM(425), SITE(137602), t219095, uint32_t(3)); }); });
(void)({ const Value t219096 = get(E2_91657, NM(892), SITE(137603)); ({ const Value t219097[] = {listed({listed({listed({add(x_91659, Value(0.35)), Value(1.0)}), listed({add(x_91659, Value(2.4)), Value(2.6)})})}), ({ const Value t219098 = E2_91657; ({ const Value t219099[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t219098, NM(178), SITE(137604), t219099, uint32_t(1)); }); }), Value(1.2)}; invoke(t219096, NM(210), SITE(137605), t219097, uint32_t(3)); }); });
}
}
return undefined;
}
// mixc5 117094
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91691 = c[0]; Value b_91692 = c[1]; Value t_91693 = c[2]; 
return listed({({ const Value t219178[] = {element(a2_91691, 0.0), element(b_91692, 0.0), t_91693}; call(G.mix3_265, undefined, t219178, uint32_t(3)); }), ({ const Value t219179[] = {element(a2_91691, 1.0), element(b_91692, 1.0), t_91693}; call(G.mix3_265, undefined, t219179, uint32_t(3)); }), ({ const Value t219180[] = {element(a2_91691, 2.0), element(b_91692, 2.0), t_91693}; call(G.mix3_265, undefined, t219180, uint32_t(3)); })});
}
// css 117847
Value w15268(const Call& c) { (void)c;     Value q2_91831 = c[0]; Value t219401 = c[1]; if (t219401.undef()) t219401 = Value(1.0); Value a2_91832 = t219401; 
return glue({TX(218), Value(double(i32(num(element(q2_91831, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91831, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91831, 2.0))) | i32(0.0))), TX(1), a2_91832, TX(22)});
}
// matOf 121189
Value w15432(const Call& c) { (void)c;     Value K2_92597 = c[0]; Value T6_92598 = c[1]; 
Value f3_92599 = Value(function(w15433, "f3", 1, {T6_92598}, 2));
(void)({ const Value t221419 = Value(function(w15434, "", 1, {K2_92597}, 2)); set(f3_92599, NM(1757), t221419, SITE(138991)); t221419; });
return f3_92599;
}
// function 122580
Value w15590(const Call& c) { (void)c;   const Value k_93479 = c.fn->held_()[0]; const Value RG_93470 = c.fn->held_()[1];  Value e_93480 = c[0]; 
return ({ const bool t223306 = equal(element(e_93480, 0.0), k_93479); !t223306 ? Value(t223306) : ({ Value t223304; t223304 = ({ const Value t223305 = element(RG_93470, k_93479); if (t223305.none()) goto L223303; get(t223305, NM(3374), SITE(139994)); }); L223303: t223304; }); });
}
// nightly 123146
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93626 = c[0]; Value x_93627 = c[1]; Value y_93628 = c[2]; Value w_93629 = c[3]; Value h4_93630 = c[4]; Value cw_93631 = c[5]; Value ch2_93632 = c[6]; Value seed2_93633 = c[7]; Value t223535 = c[8]; if (t223535.undef()) t223535 = Value(1.0); Value al_93634 = t223535; 
double n3_93635 = (num(({ const Value t223536[] = {K2_93626}; call(G.eve3_3928, undefined, t223536, uint32_t(1)); })) * num(al_93634));
if ((((n3_93635 < 0.03) || less(w_93629, Value(1.0), 0)) || less(h4_93630, Value(1.0), 0))) {
return undefined;
}
double u_93636 = ((double(i32((num(({ const Value t223537[] = {seed2_93633, Value(71.0)}; call(G.hash_268, undefined, t223537, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93637 = ((double(i32((num(({ const Value t223538[] = {seed2_93633, Value(72.0)}; call(G.hash_268, undefined, t223538, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93640 = (num(cw_93631) * 2.2); double px3_93641 = ((want_93640 > 10.0) ? 14.0 : ((want_93640 > 5.0) ? 7.0 : 4.0)); Value t_93642 = ({ const Value t223539[] = {K2_93626, Value(px3_93641), Value(f15617(({ double t223541 = (0.45 * num(({ const Value t223540[] = {K2_93626}; call(G.eve3_3928, undefined, t223540, uint32_t(1)); }))); Jmax(t223541, num(f15616(u_93636, 0.75, K2_93626))); }))), Value(f15617((num(f15616(v_93637, 0.35, K2_93626)) * 0.95))), Value(((u_93636 < 0.5) ? f15617((num(f15616(v_93637, 0.55, K2_93626)) * 0.8)) : 0.0))}; call(G.nightTex_3996, undefined, t223539, uint32_t(5)); });
if (!truthy(t_93642)) {
return undefined;
}
const Value t223542 = K2_93626; needObject(t223542); Value c2_93643 = get(t223542, NM(186), SITE(140123)); double sx_93644 = (num(cw_93631) / px3_93641); double sy_93645 = (num(ch2_93632) / px3_93641); double ox_93646 = (num(({ const Value t223543[] = {Value((num(seed2_93633) * 5.0)), Value(16.0)}; call(G.mod2_3982, undefined, t223543, uint32_t(2)); })) * px3_93641); double oy_93647 = (num(({ const Value t223544[] = {Value((num(seed2_93633) * 11.0)), Value(32.0)}; call(G.mod2_3982, undefined, t223544, uint32_t(2)); })) * px3_93641);
(void)({ const Value t223545 = c2_93643; invoke(t223545, NM(35), SITE(140124), nullptr, uint32_t(0)); });
(void)({ const Value t223546 = c2_93643; const Value t223548 = get(t223546, NM(30), SITE(140125)); const double t223549 = (num(t223548) * n3_93635); set(t223546, NM(30), Value(t223549), SITE(140126)); t223549; });
(void)({ const Value t223550 = c2_93643; ({ const Value t223551[] = {x_93627, y_93628}; invoke(t223550, NM(187), SITE(140127), t223551, uint32_t(2)); }); });
(void)({ const Value t223552 = c2_93643; ({ const Value t223553[] = {Value(sx_93644), Value(sy_93645)}; invoke(t223552, NM(188), SITE(140128), t223553, uint32_t(2)); }); });
(void)({ const Value t223554 = c2_93643; ({ const Value t223555[] = {Value((-ox_93646)), Value((-oy_93647))}; invoke(t223554, NM(187), SITE(140129), t223555, uint32_t(2)); }); });
(void)({ const Value t223556 = t_93642; set(c2_93643, NM(27), t223556, SITE(140130)); t223556; });
(void)({ const Value t223557 = c2_93643; ({ const Value t223558[] = {Value(ox_93646), Value(oy_93647), Value((num(w_93629) / sx_93644)), Value((num(h4_93630) / sy_93645))}; invoke(t223557, NM(46), SITE(140131), t223558, uint32_t(4)); }); });
(void)({ const Value t223559 = c2_93643; invoke(t223559, NM(40), SITE(140132), nullptr, uint32_t(0)); });
return undefined;
}
// brackets 124284
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93796 = c[0]; Value P15_93797 = c[1]; Value x_93798 = c[2]; Value w_93799 = c[3]; Value y_93800 = c[4]; Value h4_93801 = c[5]; Value red_93802 = c[6]; 
Value f3_93803 = ({ const Value t223747[] = {K2_93796}; call(G.near6_3195, undefined, t223747, uint32_t(1)); });
(void)({ const Value t223748 = P15_93797; ({ const Value t223749[] = {Value(((num(x_93798) - (num(w_93799) / 2.0)) - 0.5)), y_93800, add(w_93799, Value(1.0)), h4_93801, ({ const Value t223750[] = {(truthy(red_93802) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93803, undefined, t223750, uint32_t(1)); })}; invoke(t223748, NM(488), SITE(140210), t223749, uint32_t(5)); }); });
if (less(get(P15_93797, NM(302), SITE(140211)), Value(3.0), 0)) {
return undefined;
}
Value l_93804 = Value(array()); double n3_93805 = Jmax(4.0, Jround((num(w_93799) / 1.6)));
{ double e_93806 = 0.0;
for (; (e_93806 <= n3_93805); (e_93806 = (e_93806 + 1.0))) {
{
double a2_93807 = ({ double t223753 = ((num(x_93798) - (num(w_93799) / 2.0)) - 0.3); (t223753 + (({ double t223752 = e_93806; (t223752 * num(add(w_93799, Value(0.6)))); }) / n3_93805)); });
(void)({ const Value t223754 = l_93804; ({ const Value t223755[] = {listed({listed({Value((a2_93807 - 0.34)), add(y_93800, h4_93801)}), listed({Value((a2_93807 - 0.34)), add(y_93800, Value((num(h4_93801) * 0.5)))}), listed({Value(a2_93807), add(y_93800, Value((num(h4_93801) * 0.1)))}), listed({Value((a2_93807 + 0.34)), add(y_93800, Value((num(h4_93801) * 0.5)))}), listed({Value((a2_93807 + 0.34)), add(y_93800, h4_93801)})})}; invoke(t223754, NM(2), SITE(140212), t223755, uint32_t(1)); }); });
}
} }
(void)({ const Value t223756 = P15_93797; ({ const Value t223757[] = {l_93804, ({ const Value t223758[] = {(truthy(red_93802) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93803, undefined, t223758, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93797, NM(302), SITE(140213))))))}; invoke(t223756, NM(210), SITE(140214), t223757, uint32_t(3)); }); });
return undefined;
}
// quay3 125019
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93928 = c[0]; Value P15_93929 = c[1]; Value w_93930 = c[2]; Value T6_93931 = c[3]; Value s2_93932 = c[4]; 
(void)({ const Value t224005 = P15_93929; ({ const Value t224006[] = {Value((-num(w_93930))), Value((-9.0)), Value((2.0 * num(w_93930))), Value(11.0), ({ const Value t224007 = T6_93931; ({ const Value t224008[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t224007, NM(484), SITE(140330), t224008, uint32_t(1)); }); })}; invoke(t224005, NM(488), SITE(140331), t224006, uint32_t(5)); }); });
(void)({ const Value t224009 = P15_93929; ({ const Value t224010[] = {Value((-num(w_93930))), Value(0.6), Value((2.0 * num(w_93930))), Value(1.6), ({ const Value t224011 = T6_93931; ({ const Value t224012[] = {(equal(s2_93932, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t224011, NM(484), SITE(140332), t224012, uint32_t(1)); }); }), Value(false)}; invoke(t224009, NM(488), SITE(140333), t224010, uint32_t(6)); }); });
if (!equal(s2_93932, ({ 0.0; undefined; }))) {
{
{ double e_93933 = 0.0;
for (; (e_93933 < 14.0); (e_93933 = (e_93933 + 1.0))) {
if ((std::fabs((e_93933 - 6.5)) > 2.4)) {
(void)({ const Value t224014[] = {K2_93928, P15_93929, Value(({ double t224016 = ((-num(w_93930)) + 8.0); (t224016 + (({ double t224015 = e_93933; (t224015 * ((2.0 * num(w_93930)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t224017[] = {s2_93932, Value(e_93933)}; call(G.hash_268, undefined, t224017, uint32_t(2)); }))))), TX(2447), Value(Jmod(e_93933, 6.0)), null, Value(1.6)}; call(G.grow2_3969, undefined, t224014, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// behind 127884
Value w15927(const Call& c) { (void)c;     Value K2_95595 = c[0]; 
(void)f3957(K2_95595);
(void)f3927(K2_95595, undefined);
(void)f4020(K2_95595);
(void)f4035(K2_95595);
return undefined;
}
// clip 129167
Value w16045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_96081 = c[0]; 
for (Walk t229614(({ Arr* t229615 = array(2); t229615->push(get(self, NM(256), SITE(143473))); spread(t229615, ({ const Value t229619 = ({ Value t229617; t229617 = ({ const Value t229618 = get(self, NM(2810), SITE(143474)); if (t229618.none()) goto L229616; invoke(t229618, NM(1419), SITE(143475), nullptr, uint32_t(0)); }); L229616: t229617; }); truthy(t229619) ? t229619 : Value(array()); })); Value{t229615}; })); t229614.next();) { Value c2_96082 = t229614.now();
if (truthy(on14_96081)) {
(void)({ const Value t229620 = Value(function(w16046, "", 0, {}, 2)); set(c2_96082, NM(121), t229620, SITE(143476)); t229620; });
} else {
(void)eraseName(c2_96082, NM(121));
}
}
return undefined;
}
// function 131784
Value w16201(const Call& c) { (void)c;   const Value G23_96846 = c.fn->held_()[0]; const Value F6_96841 = c.fn->held_()[1];  Value q2_96870 = c[0]; Value i_96871 = c[1]; 
return ({ double t230784 = Jmax(num(q2_96870), num(element(G23_96846, i_96871))); add(Value(t230784), get(F6_96841, NM(145), SITE(144196))); });
}
// man 133010
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97297 = c[0]; Value d_97298 = c[1]; Value t231277 = c[2]; if (t231277.undef()) t231277 = Value(0.38); Value y_97299 = t231277; Value t231278 = c[3]; if (t231278.undef()) t231278 = Value(0.0); Value sit2_97300 = t231278; Value t231279 = c[4]; if (t231279.undef()) t231279 = Value((-1.0)); Value who3_97301 = t231279; 
double n3_97302 = double(i32(({ Value t231281 = ({ const Value t231280 = self; invoke(t231280, NM(61), SITE(144533), nullptr, uint32_t(0)); }); (num(t231281) * G.FANS_4370); })) | i32(0.0));
(void)({ const Value t231282 = get(self, NM(579), SITE(144534)); ({ const Value t231283[] = {listed({X_97297, d_97298, y_97299, (less(who3_97301, Value(0.0), 0) ? Value(n3_97302) : who3_97301), ({ const Value t231284 = self; invoke(t231284, NM(61), SITE(144535), nullptr, uint32_t(0)); }), ({ const Value t231285 = self; invoke(t231285, NM(61), SITE(144536), nullptr, uint32_t(0)); }), sit2_97300})}; invoke(t231282, NM(2), SITE(144537), t231283, uint32_t(1)); }); });
return undefined;
}
// tree 133307
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97552 = c[0]; Value d_97553 = c[1]; Value h4_97554 = c[2]; Value t231762 = c[3]; if (t231762.undef()) t231762 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97555 = t231762; 
(void)({ const Value t231763 = self; ({ const Value t231764[] = {X_97552, d_97553}; invoke(t231763, NM(81), SITE(144783), t231764, uint32_t(2)); }); });
(void)({ const Value t231765 = self; ({ const Value t231766[] = {Value((num(X_97552) - 0.22)), add(X_97552, Value(0.22)), Value((num(d_97553) - 0.2)), add(d_97553, Value(0.2)), Value(0.0), Value((num(h4_97554) * 0.5)), get(G.C2_4392, NM(52), SITE(144784))}; invoke(t231765, NM(488), SITE(144785), t231766, uint32_t(7)); }); });
{ double i_97556 = 0.0;
for (; (i_97556 < 6.0); (i_97556 = (i_97556 + 1.0))) {
{
Value a2_97557 = ({ double t231769 = (((i_97556 / 6.0) * M_PI) * 2.0); add(Value(t231769), ({ const Value t231768 = self; invoke(t231768, NM(61), SITE(144786), nullptr, uint32_t(0)); })); }); double q2_97558 = ((i_97556 == 5.0) ? 0.0 : (0.22 * num(h4_97554))); Value x_97559 = add(X_97552, Value((std::cos(num(a2_97557)) * q2_97558))); double r4_97560 = (num(h4_97554) * (0.21 + (0.07 * num(({ const Value t231770 = self; invoke(t231770, NM(61), SITE(144787), nullptr, uint32_t(0)); })))));
(void)({ const Value t231771 = self; ({ const Value t231772[] = {x_97559, Value(({ double t231774 = (num(h4_97554) * (0.62 + (0.16 * num(({ const Value t231773 = self; invoke(t231773, NM(61), SITE(144788), nullptr, uint32_t(0)); }))))); (t231774 + ((i_97556 == 5.0) ? (num(h4_97554) * 0.1) : 0.0)); })), add(d_97553, Value(((std::sin(num(a2_97557)) * q2_97558) * 0.7))), Value(r4_97560), ({ const Value t231775[] = {c2_97555, Value((0.78 + (0.3 * num(({ const Value t231776 = self; invoke(t231776, NM(61), SITE(144789), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t231775, uint32_t(2)); })}; invoke(t231771, NM(261), SITE(144790), t231772, uint32_t(5)); }); });
}
} }
return undefined;
}
// rope 133811
Value w16362(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value lime_97857 = c.fn->held_()[1]; const Value a2_97854 = c.fn->held_()[2]; const Value b_97855 = c.fn->held_()[3]; const Value g_97856 = c.fn->held_()[4]; const Value S44_97859 = c.fn->held_()[5]; const Value bam_97858 = c.fn->held_()[6];  Value A3_97944 = c[0]; Value B14_97945 = c[1]; 
return f16347(A3_97944, B14_97945, 4.2, Value(function(w16363, "", 3, {K2_97853, lime_97857, bam_97858}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// function 134423
Value w16404(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0];  Value a2_98198 = c[0]; 
return ({ const Value t233611 = K2_98144; ({ const Value t233612[] = {a2_98198, Value(5.4), Value(2.8), Value(3.0)}; invoke(t233611, NM(3424), SITE(145646), t233612, uint32_t(4)); }); });
}
// over20 135723
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value w_98428 = c[0]; Value i_98429 = c[1]; 
Value R6_98430 = (truthy(({ const Value t234115[] = {w_98428, i_98429}; call(G.inIndia_1251, undefined, t234115, uint32_t(2)); })) ? G.FLAT2_4465 : ({ const Value t234114 = ({ Value t234113 = G.ROOFS5_4464; element(t234113, get(get(w_98428, NM(104), SITE(145960)), NM(80), SITE(145961))); }); truthy(t234114) ? t234114 : G.FLAT2_4465; }));
return ({ Value t234116 = get(get(w_98428, NM(104), SITE(145962)), NM(80), SITE(145963)); bool t234117 = equal(element(R6_98430, 0.0), TX(364)); f4359(t234116, i_98429, t234117, equal(element(R6_98430, 0.0), TX(574))); });
}
// function 135919
Value w16472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98463 = c.fn->held_()[0];  Value c2_98465 = c[0]; Value p_98466 = c[1]; 
Value n3_98467 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98463); Value g_98468 = ({ const Value t234197 = self; ({ const Value t234198[] = {c2_98465}; invoke(t234197, NM(239), SITE(146029), t234198, uint32_t(1)); }); });
{ double i_98469 = 0.0;
for (; less(Value(i_98469), n3_98467, 0); (i_98469 = (i_98469 + 1.0))) {
{
double u_98470 = (num(({ const Value t234200[] = {p_98466, Value(i_98469), add(Value(3.0), kind3_98463)}; call(G.hash_268, undefined, t234200, uint32_t(3)); })) - 0.5); double x_98471 = (u_98470 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98463))); double h4_98472 = ((0.45 + (0.55 * num(({ const Value t234201[] = {p_98466, Value(i_98469), Value(5.0)}; call(G.hash_268, undefined, t234201, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98470)))); double lean6_98473 = ({ double t234204 = (u_98470 * (0.5 + (0.5 * num(({ const Value t234202[] = {p_98466, Value(i_98469), Value(7.0)}; call(G.hash_268, undefined, t234202, uint32_t(3)); }))))); (t234204 + ((num(({ const Value t234203[] = {p_98466, Value(i_98469), Value(8.0)}; call(G.hash_268, undefined, t234203, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98474 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98463); double y02_98475 = ((0.15 * num(({ const Value t234205[] = {p_98466, Value(i_98469), Value(9.0)}; call(G.hash_268, undefined, t234205, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98470))));
(void)({ const Value t234206 = c2_98465; invoke(t234206, NM(119), SITE(146030), nullptr, uint32_t(0)); });
(void)({ const Value t234207 = c2_98465; ({ const Value t234208[] = {Value((x_98471 - (num(w_98474) * 0.6))), Value(y02_98475)}; invoke(t234207, NM(326), SITE(146031), t234208, uint32_t(2)); }); });
(void)({ const Value t234209 = c2_98465; ({ const Value t234210[] = {Value(((x_98471 - (num(w_98474) * 0.8)) + (lean6_98473 * 0.2))), Value((h4_98472 * 0.6)), Value((x_98471 + lean6_98473)), Value(h4_98472)}; invoke(t234209, NM(327), SITE(146032), t234210, uint32_t(4)); }); });
(void)({ const Value t234211 = c2_98465; ({ const Value t234212[] = {Value(((x_98471 + (num(w_98474) * 0.8)) + (lean6_98473 * 0.3))), Value((h4_98472 * 0.55)), Value((x_98471 + (num(w_98474) * 0.6))), Value(y02_98475)}; invoke(t234211, NM(327), SITE(146033), t234212, uint32_t(4)); }); });
(void)({ const Value t234213 = c2_98465; invoke(t234213, NM(277), SITE(146034), nullptr, uint32_t(0)); });
(void)({ const Value t234214 = (truthy(Jmod(i_98469, 3.0)) ? g_98468 : TX(13872)); set(c2_98465, NM(27), t234214, SITE(146035)); t234214; });
(void)({ const Value t234215 = c2_98465; invoke(t234215, NM(204), SITE(146036), nullptr, uint32_t(0)); });
if ((equal(kind3_98463, Value(1.0)) && (Jmod(i_98469, 3.0) == 0.0))) {
{
(void)({ const Value t234216 = c2_98465; invoke(t234216, NM(119), SITE(146037), nullptr, uint32_t(0)); });
(void)({ const Value t234217 = c2_98465; ({ const Value t234218[] = {Value((x_98471 + lean6_98473)), Value((h4_98472 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98473)), Value(0.0), Value(7.0)}; invoke(t234217, NM(324), SITE(146038), t234218, uint32_t(7)); }); });
(void)({ const Value t234219 = TX(200); set(c2_98465, NM(27), t234219, SITE(146039)); t234219; });
(void)({ const Value t234220 = c2_98465; invoke(t234220, NM(204), SITE(146040), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// P15 136002
Value f16482(Value L5_98507, Value col_98508, double al_98509, Value c2_98496, double k_98501) { 
(void)({ const double t234308 = al_98509; set(c2_98496, NM(30), Value(t234308), SITE(146099)); t234308; });
(void)({ const Value t234309 = col_98508; set(c2_98496, NM(27), t234309, SITE(146100)); t234309; });
(void)({ const Value t234310 = c2_98496; invoke(t234310, NM(119), SITE(146101), nullptr, uint32_t(0)); });
for (Walk t234311(L5_98507); t234311.next();) { Value o_98510 = t234311.now();
{
(void)({ const Value t234312 = o_98510; ({ const Value t234313[] = {Value(function(w16483, "", 2, {c2_98496, Value(k_98501)}, 2))}; invoke(t234312, NM(21), SITE(146102), t234313, uint32_t(1)); }); });
(void)({ const Value t234314 = c2_98496; invoke(t234314, NM(277), SITE(146103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234315 = c2_98496; invoke(t234315, NM(204), SITE(146104), nullptr, uint32_t(0)); });
(void)({ const double t234316 = 1.0; set(c2_98496, NM(30), Value(t234316), SITE(146105)); t234316; });
return undefined;
}
// add11 136073
Value f16494(Value d_98596, double i_98597, Value q2_98598, Value h4_98599, Value col_98600, double sway2_98601, Value w_98546, Value s2_98567, Value side8_98565, Value all6_98556, Value bay4_98583, Value cut3_98582, Value sc_98540, Value out10_98541, Box* p_98581) { Globals& G = *now_; if (missing(sway2_98601)) sway2_98601 = 1.0; 
if (!truthy(q2_98598)) {
return undefined;
}
Value e_98602 = f16493(d_98596, (num(({ const Value t234566[] = {get(w_98546, NM(516), SITE(146277)), Value((6100.0 + i_98597)), s2_98567, side8_98565}; call(G.hash_268, undefined, t234566, uint32_t(4)); })) - 0.5), bay4_98583, cut3_98582, side8_98565, sc_98540, s2_98567, out10_98541, p_98581);
if (truthy(e_98602)) {
(void)({ const Value t234567 = all6_98556; ({ const Value t234568[] = {listed({s2_98567, d_98596, e_98602, q2_98598, h4_98599, col_98600, Value(sway2_98601), Value(less(({ const Value t234569[] = {get(w_98546, NM(516), SITE(146278)), Value((6120.0 + i_98597)), s2_98567}; call(G.hash_268, undefined, t234569, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t234567, NM(2), SITE(146279), t234568, uint32_t(1)); }); });
}
return undefined;
}
// function 136410
Value w16555(const Call& c) { (void)c;     Value f3_98907 = c[0]; 
return Value(((-num(get(f3_98907, NM(768), SITE(146612)))) - 0.5));
}
// ground 136803
Value w16647(const Call& c) { (void)c;   const Value g_99446 = c.fn->held_()[0];   
return Value((num(g_99446) - 0.6));
}
// function 140949
Value w16923(const Call& c) { (void)c;     Value q2_100521 = c[0]; 
return Value((truthy(get(q2_100521, NM(3474), SITE(148441))) ? 1.0 : 0.0));
}
// drop 141197
Value w16946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t237800(listed({get(self, NM(450), SITE(148602)), get(self, NM(62), SITE(148603)), get(self, NM(53), SITE(148604))})); t237800.next();) { Value m3_100584 = t237800.now();
{
for (Walk t237801(({ const Value t237802 = m3_100584; invoke(t237802, NM(1419), SITE(148605), nullptr, uint32_t(0)); })); t237801.next();) { Value q2_100585 = t237801.now();
(void)({ const Value t237803 = self; ({ const Value t237804[] = {q2_100585}; invoke(t237803, NM(710), SITE(148606), t237804, uint32_t(1)); }); });
}
(void)({ const Value t237805 = m3_100584; invoke(t237805, NM(478), SITE(148607), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1576), SITE(148608)))) {
{
(void)({ const Value t237806 = self; ({ const Value t237807[] = {get(get(self, NM(1576), SITE(148609)), NM(779), SITE(148610))}; invoke(t237806, NM(710), SITE(148611), t237807, uint32_t(1)); }); });
(void)({ const Value t237808 = null; set(self, NM(1576), t237808, SITE(148612)); t237808; });
}
}
for (Walk t237809(({ const Value t237810 = get(self, NM(696), SITE(148613)); invoke(t237810, NM(1419), SITE(148614), nullptr, uint32_t(0)); })); t237809.next();) { Value q2_100586 = t237809.now();
{
(void)({ Value t237812; t237812 = ({ const Value t237813 = get(q2_100586, NM(778), SITE(148615)); if (t237813.none()) goto L237811; invoke(t237813, NM(710), SITE(148616), nullptr, uint32_t(0)); }); L237811: t237812; });
(void)({ const Value t237814 = get(self, NM(537), SITE(148617)); ({ const Value t237815[] = {get(q2_100586, NM(688), SITE(148618))}; invoke(t237814, NM(710), SITE(148619), t237815, uint32_t(1)); }); });
(void)({ const Value t237816 = get(self, NM(537), SITE(148620)); ({ const Value t237817[] = {get(q2_100586, NM(302), SITE(148621))}; invoke(t237816, NM(710), SITE(148622), t237817, uint32_t(1)); }); });
}
}
(void)({ const Value t237818 = get(self, NM(696), SITE(148623)); invoke(t237818, NM(478), SITE(148624), nullptr, uint32_t(0)); });
return undefined;
}
// function 142127
Value w17084(const Call& c) { (void)c;   const Value tun_101133 = c.fn->held_()[0]; const Value bri_101134 = c.fn->held_()[1]; const Value town2_101135 = c.fn->held_()[2]; const Value stops2_101136 = c.fn->held_()[3];  Value X2_101391 = c[0]; Value r4_101392 = c[1]; 
return Value((((!truthy(({ const Value t239509 = tun_101133; ({ const Value t239510[] = {Value(function(w17085, "", 1, {X2_101391, r4_101392}, 2))}; invoke(t239509, NM(73), SITE(150051), t239510, uint32_t(1)); }); })) && !truthy(({ const Value t239511 = bri_101134; ({ const Value t239512[] = {Value(function(w17086, "", 1, {X2_101391, r4_101392}, 2))}; invoke(t239511, NM(73), SITE(150052), t239512, uint32_t(1)); }); }))) && !truthy(({ const Value t239513 = town2_101135; ({ const Value t239514[] = {Value(function(w17087, "", 1, {X2_101391, r4_101392}, 2))}; invoke(t239513, NM(73), SITE(150053), t239514, uint32_t(1)); }); }))) && !truthy(({ const Value t239515 = stops2_101136; ({ const Value t239516[] = {Value(function(w17088, "", 1, {X2_101391, r4_101392}, 2))}; invoke(t239515, NM(73), SITE(150054), t239516, uint32_t(1)); }); }))));
}
// free4 142129
bool f17089(Value X2_101398, Value r4_101399, Value tun_101133, Value bri_101134, Value town2_101135, Value stops2_101136) { 
return (((!truthy(({ const Value t239518 = tun_101133; ({ const Value t239519[] = {Value(function(w17090, "", 1, {X2_101398, r4_101399}, 2))}; invoke(t239518, NM(73), SITE(150062), t239519, uint32_t(1)); }); })) && !truthy(({ const Value t239520 = bri_101134; ({ const Value t239521[] = {Value(function(w17091, "", 1, {X2_101398, r4_101399}, 2))}; invoke(t239520, NM(73), SITE(150063), t239521, uint32_t(1)); }); }))) && !truthy(({ const Value t239522 = town2_101135; ({ const Value t239523[] = {Value(function(w17092, "", 1, {X2_101398, r4_101399}, 2))}; invoke(t239522, NM(73), SITE(150064), t239523, uint32_t(1)); }); }))) && !truthy(({ const Value t239524 = stops2_101136; ({ const Value t239525[] = {Value(function(w17093, "", 1, {X2_101398, r4_101399}, 2))}; invoke(t239524, NM(73), SITE(150065), t239525, uint32_t(1)); }); })));
}
Value w17089(const Call& c) { (void)c; const Value tun_101133 = c.fn->held_()[0]; const Value bri_101134 = c.fn->held_()[1]; const Value town2_101135 = c.fn->held_()[2]; const Value stops2_101136 = c.fn->held_()[3]; return Value(f17089(c[0], c[1], tun_101133, bri_101134, town2_101135, stops2_101136)); }
// U2 142335
Value f17125(Value q2_101550, Box* h4_101536) { 
return listed({element(q2_101550, 0.0), ({ Value t239797 = element(q2_101550, 1.0); add(t239797, h4_101536->v); }), element(q2_101550, 2.0)});
}
// function 142457
Value w17149(const Call& c) { (void)c;   const double k_101690 = num(c.fn->held_()[0]);  Value v_101691 = c[0]; 
return Value((num(v_101691) * k_101690));
}
// function 142579
Value w17180(const Call& c) { (void)c;   const Value X_101841 = c.fn->held_()[0];  Value q3_101868 = c[0]; 
return Value((less(X_101841, add(get(q3_101868, NM(103), SITE(150825)), Value(60.0)), 1) && less(X_101841, Value((num(get(q3_101868, NM(101), SITE(150826))) - 60.0)), 0)));
}
// function 143007
Value w17238(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0]; const bool sight_102152 = truthy(c.fn->held_()[1]); const Value q2_102147 = c.fn->held_()[2]; const Value ground9_102150 = c.fn->held_()[3]; const Value Q6_102151 = c.fn->held_()[4];  Value K2_102218 = c[0]; 
if (!truthy(get(i_102121, NM(212), SITE(151891)))) {
{
if (sight_102152) { (void)({ const Value t241343 = K2_102218; ({ const Value t241344[] = {q2_102147}; invoke(t241343, NM(1152), SITE(151892), t241344, uint32_t(1)); }); });
 } else { if (truthy(get(i_102121, NM(3520), SITE(151893)))) { (void)({ const Value t241345 = K2_102218; ({ const Value t241346[] = {q2_102147}; invoke(t241345, NM(1605), SITE(151894), t241346, uint32_t(1)); }); });
 } else { (void)({ const Value t241347 = K2_102218; ({ const Value t241348[] = {q2_102147}; invoke(t241347, NM(1489), SITE(151895), t241348, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t241349 = ground9_102150; set(get(K2_102218, NM(104), SITE(151896)), NM(677), t241349, SITE(151897)); t241349; });
{ Finally fin_241350([&] {
(void)({ Value t241352 = get(K2_102218, NM(104), SITE(151898)); ({ const Value t241351 = ({ 0.0; undefined; }); set(t241352, NM(677), t241351, SITE(151899)); t241351; }); });
});
{
if (sight_102152) { (void)({ const Value t241353 = K2_102218; ({ const Value t241354[] = {q2_102147}; invoke(t241353, NM(1152), SITE(151900), t241354, uint32_t(1)); }); });
 } else { if (truthy(get(i_102121, NM(3520), SITE(151901)))) { (void)({ const Value t241355 = K2_102218; ({ const Value t241356[] = {Q6_102151}; invoke(t241355, NM(1605), SITE(151902), t241356, uint32_t(1)); }); });
 } else { (void)({ const Value t241357 = K2_102218; ({ const Value t241358[] = {Q6_102151}; invoke(t241357, NM(1489), SITE(151903), t241358, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// function 144009
Value w17340(const Call& c) { (void)c;     Value q2_102918 = c[0]; 
return Value(equal(element(q2_102918, 1.0), TX(120)));
}
// function 145390
Value w17377(const Call& c) { (void)c;   const Value b_103060 = c.fn->held_()[0]; const Value k_103061 = c.fn->held_()[1];  Value v_103062 = c[0]; Value i_103063 = c[1]; 
return add(v_103062, Value((num(element(b_103060, i_103063)) * num(k_103061))));
}
// at 145767
Value w17454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103347 = c[0]; 
if (truthy(({ const Value t243570 = get(q2_103347, NM(2665), SITE(153935)); !truthy(t243570) ? t243570 : Value(({ Value t243569 = element(get(q2_103347, NM(2665), SITE(153936)), 0.0); !equal(t243569, get(self, NM(1974), SITE(153937))); })); }))) {
{
(void)({ const Value t243571 = element(get(q2_103347, NM(2665), SITE(153938)), 0.0); set(self, NM(1974), t243571, SITE(153939)); t243571; });
(void)({ const Value t243572 = get(self, NM(1565), SITE(153940)); ({ const Value t243573[] = {element(get(q2_103347, NM(2665), SITE(153941)), 1.0)}; invoke(t243572, NM(2665), SITE(153942), t243573, uint32_t(1)); }); });
(void)({ Value t243575; t243575 = ({ const Value t243576 = get(self, NM(2217), SITE(153943)); if (t243576.none()) goto L243574; invoke(t243576, NM(1131), SITE(153944), nullptr, uint32_t(0)); }); L243574: t243575; });
(void)({ const Value t243577 = null; set(self, NM(2217), t243577, SITE(153945)); t243577; });
(void)({ const Value t243578 = construct(global(NM(653), SITE(153946)), nullptr, uint32_t(0)); set(self, NM(2334), t243578, SITE(153947)); t243578; });
}
}
(void)({ const Value t243579 = q2_103347; set(self, NM(779), t243579, SITE(153948)); t243579; });
if (truthy(({ const Value t243580 = get(q2_103347, NM(504), SITE(153949)); !truthy(t243580) ? t243580 : Value(!truthy(get(self, NM(459), SITE(153950)))); }))) {
(void)({ const Value t243581 = self; ({ const Value t243582[] = {q2_103347}; invoke(t243581, NM(732), SITE(153951), t243582, uint32_t(1)); }); });
}
return undefined;
}
// lay4 148668
Value w17696(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104732 = c[0]; Value a2_104733 = c[1]; Value d_104734 = c[2]; 
double i_104735 = 0.0;
while ((({ double t247186 = i_104735; (t247186 < (num(lengthOf(G.AT3_4937, SITE(157198))) - 2.0)); }) && less(({ Value t247187 = G.AT3_4937; element(t247187, (i_104735 + 1.0)); }), d_104734, 0))) {
(i_104735 = (i_104735 + 1.0));
}
Value u_104736 = ({ const Value t247188[] = {Value(({ double t247193 = (num(d_104734) - num(({ Value t247189 = G.AT3_4937; element(t247189, i_104735); }))); (t247193 / ({ Value t247192 = ({ Value t247190 = G.AT3_4937; element(t247190, (i_104735 + 1.0)); }); (num(t247192) - num(({ Value t247191 = G.AT3_4937; element(t247191, i_104735); }))); })); }))}; call(G.clamp4_264, undefined, t247188, uint32_t(1)); });
return ({ const Value t247194[] = {element(a2_104733, i_104735), element(a2_104733, (i_104735 + 1.0)), u_104736}; call(G.mix3_265, undefined, t247194, uint32_t(3)); });
}
// function 150012
Value w17815(const Call& c) { (void)c;     Value l2_105434 = c[0]; 
return Value((equal(get(l2_105434, NM(83), SITE(159148)), TX(117)) || equal(get(l2_105434, NM(83), SITE(159149)), TX(364))));
}
// reds_ 150076
Value w17824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105487 = c[0]; 
Value at19_105488 = ({ const Value t249450 = self; Value t249449 = get(t249450, NM(3715), SITE(159215)); if (!truthy(t249449)) { t249449 = ({ const Value t249451[] = {Value(12.0)}; construct(global(NM(205), SITE(159217)), t249451, uint32_t(1)); }); set(t249450, NM(3715), t249449, SITE(159216)); } t249449; }); double on14_105489 = (0.55 * num(({ const Value t249452[] = {get(L5_105487, NM(65), SITE(159218)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t249452, uint32_t(3)); }))); Value O2_105490 = get(self, NM(1195), SITE(159219));
(void)({ const Value t249453 = at19_105488; ({ const Value t249454[] = {Value(0.0)}; invoke(t249453, NM(204), SITE(159220), t249454, uint32_t(1)); }); });
if ((on14_105489 < 0.01)) {
return at19_105488;
}
double n3_105491 = 0.0;
for (Walk t249455(({ Arr* t249456 = array(2); t249456->push(({ const bool t249457 = !truthy(get(self, NM(3633), SITE(159221))); !t249457 ? Value(t249457) : get(O2_105490, NM(1077), SITE(159222)); })); spread(t249456, get(O2_105490, NM(117), SITE(159223))); Value{t249456}; })); t249455.next();) { Value q2_105492 = t249455.now();
{
if ((n3_105491 > 2.0)) {
break;
}
if (truthy(({ const Value t249461 = ({ const Value t249460 = ({ const Value t249459 = ({ const bool t249458 = !truthy(q2_105492); t249458 ? Value(t249458) : get(q2_105492, NM(126), SITE(159224)); }); truthy(t249459) ? t249459 : Value(!(truthy(get(q2_105492, NM(171), SITE(159228))) ? less(get(get(q2_105492, NM(171), SITE(159225)), NM(392), SITE(159226)), Value(0.3), 1) : less(get(q2_105492, NM(392), SITE(159227)), Value(0.05), 1))); }); truthy(t249460) ? t249460 : Value(less(get(q2_105492, NM(473), SITE(159229)), Value(60.0), 1)); }); truthy(t249461) ? t249461 : Value(less(get(q2_105492, NM(473), SITE(159230)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105493 = ((num(get(get(q2_105492, NM(124), SITE(159231)), NM(85), SITE(159232))) / 2.0) + 0.2);
(void)({ const Value t249462 = at19_105488; ({ const Value t249463[] = {listed({Value(({ double t249465 = ({ Value t249464 = get(q2_105492, NM(7), SITE(159233)); (num(t249464) - (std::sin(num(get(q2_105492, NM(60), SITE(159234)))) * z_105493)); }); (t249465 - num(element(get(self, NM(287), SITE(159235)), 0.0))); })), Value(({ Value t249466 = add(get(q2_105492, NM(8), SITE(159236)), Value(0.75)); (num(t249466) - num(element(get(self, NM(287), SITE(159237)), 1.0))); })), Value(({ Value t249468 = ({ Value t249467 = get(q2_105492, NM(522), SITE(159238)); add(t249467, Value((std::cos(num(get(q2_105492, NM(60), SITE(159239)))) * z_105493))); }); (num(t249468) - num(element(get(self, NM(287), SITE(159240)), 2.0))); })), Value(on14_105489)}), Value((({ const double t249469 = n3_105491; n3_105491 = (t249469 + 1.0); t249469; }) * 4.0))}; invoke(t249462, NM(76), SITE(159241), t249463, uint32_t(2)); }); });
}
}
return at19_105488;
}
// foot5 150297
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105649 = c[0]; Value i_105650 = c[1]; Value C7_105651 = c[2]; 
Value w_105652 = get(C7_105651, NM(150), SITE(159382)); Value y_105653 = ({ const Value t249718 = G.Cab_5005; ({ const Value t249719[] = {i_105650}; invoke(t249718, NM(3716), SITE(159383), t249719, uint32_t(1)); }); });
if (!equal(i_105650, Value(5.0))) {
{
Value d_105654 = glue({TX(89), Value((num(get(w_105652, NM(7), SITE(159384))) - 4.2)), TX(1), y_105653, TX(69), add(get(w_105652, NM(7), SITE(159385)), Value(4.2)), TX(1), y_105653, TX(69), add(get(w_105652, NM(7), SITE(159386)), Value(5.4)), TX(14021), Value((num(get(w_105652, NM(7), SITE(159387))) - 5.4)), TX(14022)});
(void)({ const Value t249720 = P15_105649; ({ const Value t249721[] = {d_105654, Value((num(get(w_105652, NM(7), SITE(159388))) - 5.0)), add(get(w_105652, NM(7), SITE(159389)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t249720, NM(131), SITE(159390), t249721, uint32_t(4)); }); });
}
}
(void)({ const Value t249722 = P15_105649; ({ const Value t249723[] = {TX(14023), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t249722, NM(127), SITE(159391), t249723, uint32_t(4)); }); });
return undefined;
}
// function 151128
Value w17915(const Call& c) { (void)c;   const Value l_106165 = c.fn->held_()[0];  const Value t251072 = listOf(c[0]); Value a2_106166 = element(t251072, 0.0); Value b_106167 = element(t251072, 1.0); Value i_106168 = c[1]; 
return (truthy(i_106168) ? ({ const Value t251073 = l_106165; ({ const Value t251074[] = {a2_106166, b_106167}; invoke(t251073, NM(276), SITE(160637), t251074, uint32_t(2)); }); }) : ({ const Value t251075 = l_106165; ({ const Value t251076[] = {a2_106166, b_106167}; invoke(t251075, NM(326), SITE(160638), t251076, uint32_t(2)); }); }));
}
// function 151670
Value w17953(const Call& c) { (void)c;     Value p_106355 = c[0]; 
return element(p_106355, 0.0);
}
// ease11 154249
Value w18122(const Call& c) { (void)c;     Value x_107426 = c[0]; 
return Value((less(x_107426, Value(0.0), 2) ? 0.0 : (less(x_107426, Value(1.0), 3) ? 1.0 : ({ double t254738 = (num(x_107426) * num(x_107426)); (t254738 * (3.0 - (2.0 * num(x_107426)))); }))));
}
// function 155137
Value w18193(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107941 = c.fn->held_()[0]; const Value r4_107943 = c.fn->held_()[1]; const Value t_107942 = c.fn->held_()[2]; const Value b_107944 = c.fn->held_()[3];  const Value t255945 = listOf(c[0]); Value x_107945 = element(t255945, 0.0); Value y_107946 = element(t255945, 1.0); Value q2_107947 = element(t255945, 2.0); 
return Value(({ double t255949 = ({ double t255948 = (num(({ const Value t255946[] = {x_107945, l_107941, r4_107943}; call(G.clamp23_5125, undefined, t255946, uint32_t(3)); })) - num(x_107945)); Jhypot(t255948, (num(({ const Value t255947[] = {y_107946, t_107942, b_107944}; call(G.clamp23_5125, undefined, t255947, uint32_t(3)); })) - num(y_107946))); }); (t255949 < (num(q2_107947) * 0.94)); }));
}
// function 156478
Value w18342(const Call& c) { (void)c;     Value o_108550 = c[0]; 
return ({ const Value t258116 = get(o_108550, NM(2105), SITE(166938)); ({ const Value t258117[] = {Value(3.0)}; invoke(t258116, NM(437), SITE(166939), t258117, uint32_t(1)); }); });
}
// reset 157937
Value w18458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t259364 = 0.0; set(self, NM(296), Value(t259364), SITE(168052)); t259364; });
(void)({ const double t259365 = 1.0; set(self, NM(38), Value(t259365), SITE(168053)); t259365; });
(void)({ const Value t259366 = get(get(self, NM(779), SITE(168054)), NM(2025), SITE(168055)); set(self, NM(0), t259366, SITE(168056)); t259366; });
(void)({ const Value t259367 = get(get(self, NM(779), SITE(168057)), NM(1771), SITE(168058)); set(self, NM(859), t259367, SITE(168059)); t259367; });
(void)({ const double t259368 = 0.0; set(self, NM(3133), Value(t259368), SITE(168060)); t259368; });
(void)({ const double t259369 = 0.0; set(self, NM(1997), Value(t259369), SITE(168061)); t259369; });
(void)({ const double t259370 = 0.4; set(self, NM(2065), Value(t259370), SITE(168062)); t259370; });
(void)({ const double t259371 = 0.0; set(self, NM(2027), Value(t259371), SITE(168063)); t259371; });
(void)({ const double t259372 = 0.0; set(self, NM(60), Value(t259372), SITE(168064)); t259372; });
(void)({ const double t259373 = 0.0; set(self, NM(1163), Value(t259373), SITE(168065)); t259373; });
return undefined;
}
// count 158742
Value w18520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109335 = get(self, NM(2609), SITE(169014)); Value r4_109336 = ({ Value t260306; t260306 = get(({ const Value t260308 = ({ const Value t260307 = get(self, NM(60), SITE(169015)); invoke(t260307, NM(2540), SITE(169016), nullptr, uint32_t(0)); }); if (t260308.none()) goto L260305; get(t260308, NM(219), SITE(169017)); }), NM(2087), SITE(169018)); L260305: t260306; });
if (truthy(({ const Value t260314 = ({ const Value t260313 = ({ const bool t260309 = !truthy(r4_109336); t260309 ? Value(t260309) : get(self, NM(3957), SITE(169019)); }); truthy(t260313) ? t260313 : Value(!truthy(({ Value t260311; t260311 = ({ const Value t260312 = L5_109335; if (t260312.none()) goto L260310; get(t260312, NM(1758), SITE(169020)); }); L260310: t260311; }))); }); truthy(t260314) ? t260314 : get(L5_109335, NM(441), SITE(169021)); }))) {
return undefined;
}
Value me_109337 = ({ const Value t260315 = get(r4_109336, NM(871), SITE(169022)); ({ const Value t260316[] = {Value(function(w18521, "", 1, {}, 2))}; invoke(t260315, NM(208), SITE(169023), t260316, uint32_t(1)); }); }); Value he2_109338 = ({ const Value t260317 = get(r4_109336, NM(871), SITE(169024)); ({ const Value t260318[] = {Value(function(w18522, "", 1, {L5_109335}, 2))}; invoke(t260317, NM(208), SITE(169025), t260318, uint32_t(1)); }); });
if (truthy(({ const Value t260320 = ({ const Value t260319 = me_109337; !truthy(t260319) ? t260319 : he2_109338; }); !truthy(t260320) ? t260320 : Value(!truthy(get(he2_109338, NM(2089), SITE(169026)))); }))) {
{
(void)({ const bool t260321 = true; set(self, NM(3957), Value(t260321), SITE(169027)); t260321; });
({ const Value t260322 = get(self, NM(2438), SITE(169028)); const Value t260323 = Value((({ Value t260326 = get(me_109337, NM(1145), SITE(169029)); less(t260326, get(he2_109338, NM(1145), SITE(169030)), 0); }) ? 0.0 : 1.0)); const Value t260324 = element(t260322, t260323); const double t260325 = (num(t260324) + 1.0); put(t260322, t260323, Value(t260325)); t260325; });
}
}
return undefined;
}
// hour 158942
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_109377 = get(get(self, NM(60), SITE(169225)), NM(3870), SITE(169226)); Value k_109378 = ({ const Value t260484 = listed({get(get(t_109377, NM(76), SITE(169227)), NM(633), SITE(169228)), get(get(t_109377, NM(76), SITE(169229)), NM(668), SITE(169230)), get(get(get(self, NM(60), SITE(169231)), NM(3869), SITE(169232)), NM(80), SITE(169233))}); invoke(t260484, NM(17), SITE(169234), nullptr, uint32_t(0)); });
if (!equal(({ Value t260486; t260486 = ({ const Value t260487 = get(self, NM(544), SITE(169235)); if (t260487.none()) goto L260485; get(t260487, NM(152), SITE(169236)); }); L260485: t260486; }), k_109378)) {
{
(void)({ const Value t260488 = t_109377; invoke(t260488, NM(137), SITE(169237), nullptr, uint32_t(0)); });
Value h4_109379 = ({ const Value t260490 = get(t_109377, NM(633), SITE(169238)); !t260490.none() ? t260490 : ({ const Value t260489 = t_109377; invoke(t260489, NM(1148), SITE(169239), nullptr, uint32_t(0)); }); });
(void)({ const Value t260492 = made(SHAPE(2557), {k_109378, Value((Jround((Jmod((Jmod(num(h4_109379), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t260491 = get(get(t_109377, NM(76), SITE(169242)), NM(668), SITE(169243)); equal(t260491, Value(G.LIVE2_2362)); }) ? Value(0.0) : get(get(t_109377, NM(76), SITE(169240)), NM(668), SITE(169241)))}); set(self, NM(544), t260492, SITE(169244)); t260492; });
}
}
return get(self, NM(544), SITE(169245));
}
// function 159286
Value w18582(const Call& c) { (void)c;     Value v_109520 = c[0]; 
return ({ Value t261043; t261043 = get(({ const Value t261044 = get(v_109520, NM(124), SITE(169898)); if (t261044.none()) goto L261042; get(t261044, NM(186), SITE(169899)); }), NM(425), SITE(169900)); L261042: t261043; });
}
// function 159811
Value w18616(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109624 = c.fn->held_()[0];  Value e_109636 = c[0]; 
return Value((((({ Value t261654 = get(e_109636, NM(110), SITE(170450)); less(t261654, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(170451)))))), 2); }) && less(get(e_109636, NM(111), SITE(170452)), Value(0.0), 1)) && ({ Value t261655 = get(e_109636, NM(111), SITE(170453)); less(t261655, add(S44_109624, Value(1.0)), 2); })) && ({ double t261659 = ({ Value t261658 = get(self, NM(563), SITE(170454)); (num(t261658) - num(({ const Value t261657 = ({ Value t261656 = get(self, NM(3184), SITE(170455)); element(t261656, get(e_109636, NM(80), SITE(170456))); }); !t261657.none() ? t261657 : Value((-99.0)); }))); }); (t261659 > (G.AGAIN2_5358 / 2.0)); })));
}
// function 160252
Value w18707(const Call& c) { (void)c;     Value e_109858 = c[0]; 
return Value((({ double t262568 = ({ double t262565 = ({ Value t262562 = ({ const Value t262558 = e_109858; ({ const Value t262559[] = {TX(179), TX(265), TX(14445)}; invoke(t262558, NM(81), SITE(171265), t262559, uint32_t(3)); }); }); (num(t262562) * (truthy(({ const Value t262560 = e_109858; ({ const Value t262561[] = {TX(571)}; invoke(t262560, NM(81), SITE(171266), t262561, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262565 * num(({ const Value t262563 = e_109858; ({ const Value t262564[] = {Value(6.0), Value(14.0)}; invoke(t262563, NM(624), SITE(171267), t262564, uint32_t(2)); }); }))); }); (t262568 * num(({ const Value t262566 = e_109858; ({ const Value t262567[] = {Value(55.0), Value(230.0)}; invoke(t262566, NM(652), SITE(171268), t262567, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160258
Value w18713(const Call& c) { (void)c;     Value e_109864 = c[0]; 
return Value((({ double t262615 = ({ Value t262612 = ({ const Value t262608 = e_109864; ({ const Value t262609[] = {TX(634)}; invoke(t262608, NM(81), SITE(171292), t262609, uint32_t(1)); }); }); (num(t262612) * num(({ const Value t262610 = e_109864; ({ const Value t262611[] = {Value((-2.0)), Value(4.0)}; invoke(t262610, NM(624), SITE(171293), t262611, uint32_t(2)); }); }))); }); (t262615 * num(add(Value(0.4), ({ const Value t262613 = e_109864; ({ const Value t262614[] = {Value(330.0), Value(170.0)}; invoke(t262613, NM(652), SITE(171294), t262614, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160273
Value w18727(const Call& c) { (void)c;     Value e_109878 = c[0]; 
return Value((({ double t262726 = ({ Value t262723 = ({ Value t262720 = ({ const Value t262716 = e_109878; ({ const Value t262717[] = {TX(486)}; invoke(t262716, NM(81), SITE(171344), t262717, uint32_t(1)); }); }); add(t262720, Value((0.4 * num(({ const Value t262718 = e_109878; ({ const Value t262719[] = {Value(600.0)}; invoke(t262718, NM(450), SITE(171345), t262719, uint32_t(1)); }); }))))); }); (num(t262723) * num(({ const Value t262721 = e_109878; ({ const Value t262722[] = {Value((-1.0)), Value(4.0)}; invoke(t262721, NM(624), SITE(171346), t262722, uint32_t(2)); }); }))); }); (t262726 * num(add(Value(0.35), ({ const Value t262724 = e_109878; ({ const Value t262725[] = {Value(45.0), Value(215.0)}; invoke(t262724, NM(652), SITE(171347), t262725, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160342
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109941 = c[0]; 
return Value(({ double t263113 = ({ Value t263110 = ({ const Value t263107[] = {e_109941, TX(2215), TX(2539), TX(594), TX(14473), TX(13663)}; call(G.at16_5367, undefined, t263107, uint32_t(6)); }); (num(t263110) * num(({ const Value t263108 = e_109941; ({ const Value t263109[] = {Value((-5.0)), Value(1.0)}; invoke(t263108, NM(624), SITE(171537), t263109, uint32_t(2)); }); }))); }); (t263113 * num(({ const Value t263111 = e_109941; ({ const Value t263112[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t263111, NM(652), SITE(171538), t263112, uint32_t(3)); }); }))); }));
}
// function 160402
Value w18846(const Call& c) { Globals& G = *now_; (void)c;     Value e_109997 = c[0]; 
return Value(({ double t263589 = ({ double t263586 = ({ double t263585 = ({ Value t263583 = (equal(get(e_109997, NM(104), SITE(171735)), TX(56)) ? Value(1.0) : ({ const Value t263580[] = {e_109997, TX(11659), TX(1950), TX(594), TX(11726)}; call(G.at16_5367, undefined, t263580, uint32_t(5)); })); (num(t263583) * num(({ const Value t263581 = e_109997; ({ const Value t263582[] = {Value(2000.0)}; invoke(t263581, NM(450), SITE(171736), t263582, uint32_t(1)); }); }))); }); (t263585 * num(({ const Value t263584[] = {e_109997, Value(19.4), Value(21.6)}; call(G.hours_5368, undefined, t263584, uint32_t(3)); }))); }); (t263586 * (((equal(get(e_109997, NM(2136), SITE(171737)), Value(2.0)) || equal(get(e_109997, NM(2136), SITE(171738)), Value(5.0))) || equal(get(e_109997, NM(2136), SITE(171739)), Value(6.0))) ? 1.0 : 0.0)); }); (t263589 * num(({ const Value t263587 = e_109997; ({ const Value t263588[] = {Value(60.0), Value(330.0)}; invoke(t263587, NM(652), SITE(171740), t263588, uint32_t(2)); }); }))); }));
}
// function 160535
Value w18920(const Call& c) { (void)c;     Value e_110079 = c[0]; 
return Value(({ Value t263923 = ({ const Value t263919 = e_110079; ({ const Value t263920[] = {TX(571)}; invoke(t263919, NM(81), SITE(171899), t263920, uint32_t(1)); }); }); (num(t263923) * num(add(({ const Value t263921 = e_110079; ({ const Value t263922[] = {Value((-8.0)), Value(0.0)}; invoke(t263921, NM(624), SITE(171900), t263922, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 160607
Value w18988(const Call& c) { (void)c;     Value e_110147 = c[0]; 
return Value((({ Value t264379 = ({ const Value t264375 = e_110147; ({ const Value t264376[] = {TX(3654), TX(600), TX(486), TX(34)}; invoke(t264375, NM(81), SITE(172158), t264376, uint32_t(4)); }); }); (num(t264379) * num(({ Value t264378 = ({ Value t264377 = get(e_110147, NM(4086), SITE(172159)); add(t264377, get(e_110147, NM(426), SITE(172160))); }); add(t264378, Value((0.25 * num(get(e_110147, NM(502), SITE(172161)))))); }))); }) * 0.35));
}
// function 160633
Value w19011(const Call& c) { (void)c;     Value e_110170 = c[0]; 
return Value((({ double t264547 = ({ Value t264544 = ({ const Value t264539 = e_110170; ({ const Value t264540[] = {TX(486), TX(2240), TX(618)}; invoke(t264539, NM(81), SITE(172249), t264540, uint32_t(3)); }); }); (num(t264544) * num(({ Value t264543 = ({ const Value t264541 = e_110170; ({ const Value t264542[] = {Value((-4.0)), Value(1.0)}; invoke(t264541, NM(624), SITE(172250), t264542, uint32_t(2)); }); }); add(t264543, Value((0.12 * num(get(e_110170, NM(549), SITE(172251)))))); }))); }); (t264547 * num(add(Value(0.3), ({ const Value t264545 = e_110170; ({ const Value t264546[] = {Value(40.0), Value(220.0)}; invoke(t264545, NM(652), SITE(172252), t264546, uint32_t(2)); }); })))); }) * 1.1));
}
// drone 161177
Value w19115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110466 = c[0]; Value k_110467 = c[1]; Value x_110468 = c[2]; Value z_110469 = c[3]; Value L5_110470 = c[4]; Value t265777 = c[5]; if (t265777.undef()) t265777 = Value(1.0); Value on14_110471 = t265777; Value t265778 = c[6]; if (t265778.undef()) t265778 = Value(object()); Value more8_110472 = t265778; 
Value T6_110473 = (equal(k_110467, TX(4092)) ? listed({TX(4092)}) : ({ const Value t265779 = self; ({ const Value t265780[] = {k_110467}; invoke(t265779, NM(4111), SITE(173286), t265780, uint32_t(1)); }); }));
if ((less(on14_110471, Value(0.02), 2) || !truthy(lengthOf(T6_110473, SITE(173287))))) {
return ({ ({ const Value t265781 = get(self, NM(4089), SITE(173288)); ({ const Value t265782[] = {id_110466}; invoke(t265781, NM(115), SITE(173289), t265782, uint32_t(1)); }); }); undefined; });
}
double spl_110474 = ({ Value t265787 = ({ const Value t265783 = get(more8_110472, NM(13), SITE(173290)); !t265783.none() ? t265783 : Value(99.0); }); Jmin(num(t265787), num(add(({ const Value t265784 = self; ({ const Value t265785[] = {L5_110470, x_110468, z_110469, ({ const Value t265786 = get(more8_110472, NM(140), SITE(173291)); truthy(t265786) ? t265786 : Value(6.0); })}; invoke(t265784, NM(4110), SITE(173292), t265785, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_110471))))))); });
if ((spl_110474 < 17.0)) {
return ({ ({ const Value t265788 = get(self, NM(4089), SITE(173293)); ({ const Value t265789[] = {id_110466}; invoke(t265788, NM(115), SITE(173294), t265789, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t265790 = get(self, NM(446), SITE(173295)); ({ const Value t265791[] = {id_110466}; invoke(t265790, NM(307), SITE(173296), t265791, uint32_t(1)); }); });
Value d_110475 = ({ const Value t265792 = get(self, NM(4089), SITE(173297)); ({ const Value t265793[] = {id_110466}; invoke(t265792, NM(75), SITE(173298), t265793, uint32_t(1)); }); });
if (truthy(d_110475)) {
(void)({ const Value t265794 = global(NM(50), SITE(173299)); ({ const Value t265795[] = {d_110475, made(SHAPE(2607), {x_110468, z_110469, Value(spl_110474), ({ const Value t265796 = get(more8_110472, NM(2877), SITE(173300)); truthy(t265796) ? t265796 : Value(0.0); }), ({ const Value t265797 = get(more8_110472, NM(62), SITE(173301)); truthy(t265797) ? t265797 : Value(0.0); })})}; invoke(t265794, NM(55), SITE(173302), t265795, uint32_t(2)); }); });
} else {
(void)({ const Value t265798 = get(self, NM(4089), SITE(173303)); ({ const Value t265799[] = {id_110466, made(SHAPE(2608), {id_110466, element(T6_110473, ({ double t265802 = double(i32(({ Value t265801 = ({ const Value t265800[] = {Value(double(i32(Jround(num(x_110468))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t265800, uint32_t(2)); }); (num(t265801) * num(lengthOf(T6_110473, SITE(173304)))); })) | i32(0.0)); Jmod(t265802, num(lengthOf(T6_110473, SITE(173305)))); })), x_110468, z_110469, ({ const Value t265803 = get(more8_110472, NM(140), SITE(173306)); truthy(t265803) ? t265803 : Value(6.0); }), Value(spl_110474), ({ const Value t265804 = get(more8_110472, NM(2877), SITE(173307)); truthy(t265804) ? t265804 : Value(0.0); }), ({ const Value t265805 = get(more8_110472, NM(62), SITE(173308)); truthy(t265805) ? t265805 : Value(0.0); }), ({ const Value t265806 = get(more8_110472, NM(1723), SITE(173309)); truthy(t265806) ? t265806 : Value(1.0); }), ({ const Value t265807 = get(more8_110472, NM(372), SITE(173310)); truthy(t265807) ? t265807 : Value(0.0); })})}; invoke(t265798, NM(76), SITE(173311), t265799, uint32_t(2)); }); });
}
return undefined;
}
// function 162426
Value w19241(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_111011 = c.fn->held_()[0]; const Value b_111012 = c.fn->held_()[1]; const Value a2_110996 = c.fn->held_()[2];  Value q3_111018 = c[0]; Value i_111019 = c[1]; 
return ({ const Value t267762 = get(q3_111018, NM(886), SITE(175218)); ({ const Value t267763[] = {Value((equal(k_111011, TX(1266)) ? (0.8 + (0.3 * num(({ const Value t267764[] = {Value(31.0), i_111019, Value((num(get(self, NM(174), SITE(175219))) / 19.0))}; call(G.noise_269, undefined, t267764, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t267772 = ((-0.12) + (0.5 * num(({ const Value t267765[] = {add(Value(31.0), lengthOf(k_111011, SITE(175220))), i_111019, Value(({ double t267767 = (700.0 * num(get(b_111012, NM(2359), SITE(175221)))); (t267767 + ({ Value t267766 = get(self, NM(174), SITE(175222)); (num(t267766) / (6.5 + (2.0 * num(i_111019)))); })); }))}; call(G.noise_269, undefined, t267765, uint32_t(3)); })))); (t267772 - (1.6 * num(({ const Value t267768[] = {Value(((num(({ const Value t267769[] = {add(Value(57.0), lengthOf(k_111011, SITE(175223))), i_111019, Value(({ double t267771 = (900.0 * num(get(b_111012, NM(2359), SITE(175224)))); (t267771 + ({ Value t267770 = get(self, NM(174), SITE(175225)); (num(t267770) / (23.0 + (6.0 * num(i_111019)))); })); }))}; call(G.noise_269, undefined, t267769, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5399, undefined, t267768, uint32_t(1)); })))); }))))), a2_110996, Value(0.7)}; invoke(t267762, NM(4050), SITE(175226), t267763, uint32_t(3)); }); });
}
// function 162519
Value w19255(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_111037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_111035 = c.fn->held_()[1]; const Value m3_111034 = c.fn->held_()[2];  const Value t267847 = c[0]; needObject(t267847); Value k_111043 = get(t267847, NM(152), SITE(175290)); Value style_111044 = get(t267847, NM(22), SITE(175291)); Value line10_111045 = get(t267847, NM(49), SITE(175292)); 
Value q2_111046 = made(SHAPE(2649), {at19_111037->v, k_111043, (truthy(line10_111045) ? get(element(r4_111035, k_111043), NM(103), SITE(175293)) : get(element(m3_111034, k_111043), NM(103), SITE(175294))), (truthy(line10_111045) ? element(G.LINES6_5415, k_111043) : element(element(G.SONGS_5414, style_111044), k_111043)), add(add((truthy(line10_111045) ? TX(14552) : TX(14547)), k_111043), TX(14440)), ({ const Value t267848 = style_111044; !t267848.none() ? t267848 : TX(969); })});
(void)(at19_111037->v = ({ Value t267851 = at19_111037->v; add(t267851, ({ Value t267850 = ({ double t267849 = G.GAP4_5416; add(Value(t267849), get(q2_111046, NM(103), SITE(175295))); }); add(t267850, Value((truthy(line10_111045) ? G.LATE5_5419 : 0.0))); })); }));
return q2_111046;
}
// options 162696
Value w19271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_111114 = c[0]; 
const Value t268049 = get(self, NM(76), SITE(175481)); needObject(t268049); Value who3_111115 = get(t268049, NM(425), SITE(175482)); Value wild3_111116 = get(t268049, NM(110), SITE(175483));
(void)({ const Value t268050 = global(NM(50), SITE(175484)); ({ const Value t268051[] = {get(self, NM(76), SITE(175485)), o_111114}; invoke(t268050, NM(55), SITE(175486), t268051, uint32_t(2)); }); });
(void)({ Value t268053 = get(self, NM(76), SITE(175489)); ({ const double t268052 = (equal(get(get(self, NM(76), SITE(175487)), NM(425), SITE(175488)), Value(1.0)) ? 1.0 : 0.0); set(t268053, NM(425), Value(t268052), SITE(175490)); t268052; }); });
(void)({ const Value t268054 = self; invoke(t268054, NM(457), SITE(175491), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(175492)), NM(2515), SITE(175493)))) {
(void)({ const Value t268055 = self; invoke(t268055, NM(2595), SITE(175494), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t268056 = get(self, NM(2558), SITE(175495)); !truthy(t268056) ? t268056 : Value((!equal(who3_111115, get(get(self, NM(76), SITE(175496)), NM(425), SITE(175497))) || !equal(wild3_111116, get(get(self, NM(76), SITE(175498)), NM(110), SITE(175499))))); }))) {
(void)({ const Value t268057 = self; invoke(t268057, NM(834), SITE(175500), nullptr, uint32_t(0)); });
}
return undefined;
}
// on14 162791
Value w19292(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_111154 = c.fn->held_()[0];   
return Value(equal(turn8_111154, get(self, NM(610), SITE(175663))));
}
// fits 162881
Value w19317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_111237 = c[0]; 
Value m3_111238 = ({ Value t268404; t268404 = ({ const Value t268405 = self; const Value t268406 = get(t268405, NM(2237), SITE(175753)); if (t268406.none()) goto L268403; call(t268406, t268405, nullptr, uint32_t(0)); }); L268403: t268404; });
return Value((!truthy(m3_111238) || !truthy(({ const Value t268413 = ({ const Value t268409 = get(m3_111238, NM(502), SITE(175754)); !truthy(t268409) ? t268409 : ({ const Value t268407 = G.NIGHT3_5427; ({ const Value t268408[] = {name_111237}; invoke(t268407, NM(72), SITE(175755), t268408, uint32_t(1)); }); }); }); truthy(t268413) ? t268413 : ({ const Value t268412 = get(m3_111238, NM(1538), SITE(175756)); !truthy(t268412) ? t268412 : ({ const Value t268410 = G.RUBBER2_5428; ({ const Value t268411[] = {name_111237}; invoke(t268410, NM(72), SITE(175757), t268411, uint32_t(1)); }); }); }); }))));
}
// function 164923
Value w19544(const Call& c) { (void)c;   const Value far8_112359 = c.fn->held_()[0];  Value q2_112372 = c[0]; 
return Value((truthy(far8_112359) ? less(get(q2_112372, NM(171), SITE(178404)), Value((-7.15)), 0) : less(get(q2_112372, NM(171), SITE(178405)), Value((-7.15)), 3)));
}
// clamp33 166599
Value w19683(const Call& c) { (void)c;     Value x_113047 = c[0]; Value t273367 = c[1]; if (t273367.undef()) t273367 = Value(0.0); Value a2_113048 = t273367; Value t273368 = c[2]; if (t273368.undef()) t273368 = Value(1.0); Value b_113049 = t273368; 
return (less(x_113047, a2_113048, 0) ? a2_113048 : (less(x_113047, b_113049, 1) ? b_113049 : x_113047));
}
// function 169001
Value w19898(const Call& c) { (void)c;   const Value x_113883 = c.fn->held_()[0];  Value s2_114098 = c[0]; Value q3_114099 = c[1]; 
return add(add(s2_114098, f19894(q3_114099, x_113883)), Value(7.0));
}
// function 170233
Value w20030(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_114630 = c[0]; Value i_114631 = c[1]; 
if (less(v_114630, Value((-0.9)), 0)) {
(void)({ const double t278753 = (-1.0); put(get(self, NM(698), SITE(185834)), i_114631, Value(t278753)); t278753; });
}
return undefined;
}
// listsOf 171706
Value w20137(const Call& c) { Globals& G = *now_; (void)c;     Value i_115119 = c[0]; 
Value v_115120 = ({ const Value t280381 = ({ Value t280379; t280379 = ({ const Value t280380 = element(G.RETUNED_5701, i_115119); if (t280380.none()) goto L280378; element(t280380, 0.0); }); L280378: t280379; }); truthy(t280381) ? t280381 : Value(0.0); });
return ({ Arr* t280382 = array(3); spread(t280382, ({ const Value t280383 = global(NM(122), SITE(187622)); ({ const Value t280384[] = {made(SHAPE(6), {v_115120}), Value(function(w20138, "", 2, {v_115120}, 2))}; invoke(t280383, NM(123), SITE(187623), t280384, uint32_t(2)); }); })); t280382->push(TX(14941)); t280382->push(TX(14942)); Value{t280382}; });
}
// eveningsOf 171750
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value k_115128 = c[0]; 
return ({ const Value t280394 = get(element(G.KITS_130, k_115128), NM(885), SITE(187632)); ({ const Value t280395[] = {Value(function(w20144, "", 2, {}, 2)), Value(0.0)}; invoke(t280394, NM(132), SITE(187633), t280395, uint32_t(2)); }); });
}
// tease 172275
Value w20159(const Call& c) { (void)c;      
return TX(14974);
}
// then 172621
Value w20264(const Call& c) { (void)c;     Value x_115238 = c[0]; Value k_115239 = c[1]; 
return (equal(k_115239, TX(14033)) ? listed({listed({TX(2650), TX(15419), TX(117)})}) : listed({listed({TX(2650), TX(15420), TX(15421)})}));
}
// function 173086
Value w20397(const Call& c) { (void)c;     Value x_115367 = c[0]; 
return Value(less(get(x_115367, NM(126), SITE(187950)), Value(40.0), 0));
}
// ollieDoes 173793
Value w20481(const Call& c) { Globals& G = *now_; (void)c;     Value i_115495 = c[0]; Value part3_115496 = c[1]; 
return Value(((equal(part3_115496, TX(178)) || equal(part3_115496, TX(3183))) || (less(get(element(G.CARS6_5767, i_115495), NM(652), SITE(188080)), Value(1996.0), 0) && !equal(part3_115496, TX(3029)))));
}
// hornOf 174112
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115647 = c[0]; 
return (truthy(({ const Value t280968 = car3_115647; !truthy(t280968) ? t280968 : ({ const Value t280967[] = {get(car3_115647, NM(1028), SITE(188262))}; call(G.hornAt_5883, undefined, t280967, uint32_t(1)); }); })) ? get(car3_115647, NM(1028), SITE(188261)) : Value(0.0));
}
// text 174573
Value w20679(const Call& c) { (void)c;      
return TX(16018);
}
// buy 174765
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115849 = c[0]; Value id_115850 = c[1]; 
(void)({ const Value t281407[] = {s2_115849}; call(G.free2_5944, undefined, t281407, uint32_t(1)); });
Value l_115851 = ({ const Value t281408 = get(s2_115849, NM(1318), SITE(188608)); ({ const Value t281409[] = {Value(function(w20725, "", 1, {id_115850}, 2))}; invoke(t281408, NM(208), SITE(188609), t281409, uint32_t(1)); }); });
(void)({ const Value t281410[] = {l_115851, TX(16029)}; call(G.need2_5943, undefined, t281410, uint32_t(2)); });
(void)({ const Value t281411[] = {Value(less(lengthOf(get(s2_115849, NM(1516), SITE(188610)), SITE(188611)), Value(4.0), 0)), TX(16037)}; call(G.need2_5943, undefined, t281411, uint32_t(2)); });
(void)({ const Value t281412[] = {s2_115849, get(l_115851, NM(751), SITE(188612))}; call(G.cash_5946, undefined, t281412, uint32_t(2)); });
(void)f5776(s2_115849, Value((-num(get(l_115851, NM(751), SITE(188613))))), TX(3573));
Value car3_115852 = get(l_115851, NM(1146), SITE(188614));
for (Walk t281413(get(l_115851, NM(2131), SITE(188615))); t281413.next();) { Value f3_115854 = t281413.now();
{
Value x_115855 = ({ const Value t281414 = get(car3_115852, NM(2147), SITE(188616)); ({ const Value t281415[] = {Value(function(w20726, "", 1, {f3_115854}, 2))}; invoke(t281414, NM(208), SITE(188617), t281415, uint32_t(1)); }); });
if (truthy(x_115855)) {
(void)({ const bool t281416 = true; set(x_115855, NM(2131), Value(t281416), SITE(188618)); t281416; });
}
}
}
(void)({ const Value t281417 = get(l_115851, NM(751), SITE(188619)); set(car3_115852, NM(2165), t281417, SITE(188620)); t281417; });
(void)({ const Value t281418 = get(s2_115849, NM(1516), SITE(188621)); ({ const Value t281419[] = {car3_115852}; invoke(t281418, NM(2), SITE(188622), t281419, uint32_t(1)); }); });
(void)({ const Value t281422 = ({ const Value t281420 = get(s2_115849, NM(1318), SITE(188623)); ({ const Value t281421[] = {Value(function(w20727, "", 1, {l_115851}, 2))}; invoke(t281420, NM(70), SITE(188624), t281421, uint32_t(1)); }); }); set(s2_115849, NM(1318), t281422, SITE(188625)); t281422; });
(void)({ Value t281425 = get(s2_115849, NM(2158), SITE(188628)); ({ const Value t281424 = add(({ const Value t281423 = get(get(s2_115849, NM(2158), SITE(188626)), NM(2362), SITE(188627)); truthy(t281423) ? t281423 : Value(0.0); }), Value(1.0)); set(t281425, NM(2362), t281424, SITE(188629)); t281424; }); });
(void)({ const Value t281426[] = {s2_115849, ({ const Value t281427[] = {s2_115849, TX(4891), listed({glue({TX(16038), ({ const Value t281428[] = {get(car3_115852, NM(532), SITE(188630))}; call(G.a_5785, undefined, t281428, uint32_t(1)); }), TX(3449), ({ const Value t281429[] = {get(l_115851, NM(751), SITE(188631))}; call(G.money_5756, undefined, t281429, uint32_t(1)); }), TX(3039), (truthy(({ const Value t281431 = get(l_115851, NM(2131), SITE(188633)); ({ const Value t281432[] = {Value(function(w20728, "", 1, {}, 2))}; invoke(t281431, NM(73), SITE(188634), t281432, uint32_t(1)); }); })) ? TX(16039) : ({ const Value t281430[] = {get(car3_115852, NM(532), SITE(188632)), TX(16040), TX(16041)}; call(G.by2_5784, undefined, t281430, uint32_t(3)); }))}), glue({({ const Value t281433[] = {get(l_115851, NM(751), SITE(188635))}; call(G.money_5756, undefined, t281433, uint32_t(1)); }), TX(16042), ({ const Value t281434[] = {get(car3_115852, NM(532), SITE(188636))}; call(G.a_5785, undefined, t281434, uint32_t(1)); }), TX(2884)}), glue({({ const Value t281435[] = {({ const Value t281436[] = {get(car3_115852, NM(532), SITE(188637))}; call(G.a_5785, undefined, t281436, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281435, uint32_t(1)); }), TX(16043), ({ const Value t281437[] = {get(l_115851, NM(751), SITE(188638))}; call(G.money_5756, undefined, t281437, uint32_t(1)); }), TX(16044), (truthy(get(l_115851, NM(2331), SITE(188639))) ? TX(16045) : TX(16046))})})}; call(G.say3_5765, undefined, t281427, uint32_t(3)); })}; call(G.note_5833, undefined, t281426, uint32_t(2)); });
return undefined;
}
// function 175141
Value w20767(const Call& c) { (void)c;   const Value k_115997 = c.fn->held_()[0];  Value c3_116000 = c[0]; 
return Value(equal(get(c3_116000, NM(152), SITE(189028)), k_115997));
}
// function 176517
Value w20859(const Call& c) { (void)c;     Value t_116206 = c[0]; const Value t282701 = listOf(c[1]); Value a2_116207 = element(t282701, 0.0); Value b_116208 = element(t282701, 1.0); 
return ({ const Value t282702 = t_116206; ({ const Value t282703[] = {a2_116207, b_116208}; invoke(t282702, NM(1662), SITE(189602), t282703, uint32_t(2)); }); });
}
// function 176767
Value w20950(const Call& c) { (void)c;   const Value s2_116394 = c.fn->held_()[0];  Value k2_116407 = c[0]; 
return element(get(s2_116394, NM(38), SITE(190690)), k2_116407);
}
// lands 176888
Value w21031(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5927;
}
// wayTick 176983
Value w21067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116609 = c[0]; Value t_116610 = c[1]; 
Value N8_116611 = ({ Value t284303; t284303 = ({ const Value t284305 = get(({ const Value t284304 = get(self, NM(3876), SITE(191325)); invoke(t284304, NM(3870), SITE(191326), nullptr, uint32_t(0)); }), NM(2540), SITE(191327)); if (t284305.none()) goto L284302; get(t284305, NM(219), SITE(191328)); }); L284302: t284303; });
if (truthy(({ const bool t284306 = !truthy(N8_116611); t284306 ? Value(t284306) : get(r4_116609, NM(2251), SITE(191329)); }))) {
return undefined;
}
if ((equal(get(N8_116611, NM(1913), SITE(191330)), TX(2897)) || equal(get(N8_116611, NM(1913), SITE(191331)), TX(2896)))) {
{
if (!truthy(get(r4_116609, NM(3200), SITE(191332)))) {
{
(void)({ const bool t284307 = true; set(r4_116609, NM(3200), Value(t284307), SITE(191333)); t284307; });
(void)({ Value t284309; t284309 = ({ const Value t284310 = r4_116609; const Value t284311 = get(t284310, NM(3077), SITE(191334)); if (t284311.none()) goto L284308; call(t284311, t284310, nullptr, uint32_t(0)); }); L284308: t284309; });
}
}
if (equal(get(N8_116611, NM(1913), SITE(191335)), TX(2897))) {
(void)({ const double t284314 = ({ Value t284313 = get(r4_116609, NM(488), SITE(191336)); Jmin(num(t284313), num(({ const Value t284312 = get(self, NM(3876), SITE(191337)); invoke(t284312, NM(4374), SITE(191338), nullptr, uint32_t(0)); }))); }); set(r4_116609, NM(488), Value(t284314), SITE(191339)); t284314; });
}
}
}
if (truthy(({ const Value t284317 = get(N8_116611, NM(2087), SITE(191340)); !truthy(t284317) ? t284317 : ({ const bool t284316 = !truthy(get(r4_116609, NM(1316), SITE(191341))); t284316 ? Value(t284316) : ({ const Value t284315 = get(get(N8_116611, NM(2087), SITE(191342)), NM(2378), SITE(191343)); !truthy(t284315) ? t284315 : Value(!truthy(get(r4_116609, NM(2378), SITE(191344)))); }); }); }))) {
{
(void)({ const bool t284318 = true; set(r4_116609, NM(1316), Value(t284318), SITE(191345)); t284318; });
(void)({ const bool t284319 = !!truthy(get(get(N8_116611, NM(2087), SITE(191346)), NM(2378), SITE(191347))); set(r4_116609, NM(2378), Value(t284319), SITE(191348)); t284319; });
(void)({ Value t284321; t284321 = ({ const Value t284322 = r4_116609; const Value t284323 = get(t284322, NM(1576), SITE(191349)); if (t284323.none()) goto L284320; ({ const Value t284324[] = {({ const Value t284325 = self; ({ const Value t284326[] = {r4_116609, t_116610}; invoke(t284325, NM(4375), SITE(191350), t284326, uint32_t(2)); }); })}; call(t284323, t284322, t284324, uint32_t(1)); }); }); L284320: t284321; });
}
}
return undefined;
}
// hit3 177134
Value w21086(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_116660 = c.fn->held_()[0];  Value k_116675 = c[0]; 
if (truthy(({ const Value t284602 = get(r4_116660, NM(2138), SITE(191674)); ({ const Value t284603[] = {k_116675}; invoke(t284602, NM(84), SITE(191675), t284603, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t284604 = get(r4_116660, NM(2138), SITE(191676)); ({ const Value t284605[] = {k_116675}; invoke(t284604, NM(307), SITE(191677), t284605, uint32_t(1)); }); });
Value x_116676 = ({ Value t284607; t284607 = ({ const Value t284608 = get(get(r4_116660, NM(147), SITE(191678)), NM(2171), SITE(191679)); if (t284608.none()) goto L284606; ({ const Value t284609[] = {Value(function(w21087, "", 1, {k_116675}, 2))}; invoke(t284608, NM(208), SITE(191680), t284609, uint32_t(1)); }); }); L284606: t284607; });
if (truthy(x_116676)) {
{
(void)({ const bool t284610 = true; set(x_116676, NM(2251), Value(t284610), SITE(191681)); t284610; });
(void)({ const Value t284611 = get(self, NM(3876), SITE(191682)); ({ const Value t284612[] = {get(x_116676, NM(174), SITE(191683)), TX(5299), Value(6000.0)}; invoke(t284611, NM(1182), SITE(191684), t284612, uint32_t(3)); }); });
}
}
return undefined;
}
// function 177137
Value w21087(const Call& c) { (void)c;   const Value k_116675 = c.fn->held_()[0];  Value x2_116677 = c[0]; 
return ({ const bool t284615 = !truthy(get(x2_116677, NM(2251), SITE(191685))); !t284615 ? Value(t284615) : ({ const Value t284613 = get(x2_116677, NM(4), SITE(191686)); ({ const Value t284614[] = {k_116675}; invoke(t284613, NM(443), SITE(191687), t284614, uint32_t(1)); }); }); });
}
// key 178559
Value w21267(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6150;
}
// function 179750
Value w21443(const Call& c) { (void)c;      
return Value(1.0);
}
// shaft 180524
Value w21558(const Call& c) { (void)c;     Value p_117716 = c[0]; 
(void)({ const Value t287334 = p_117716; ({ const Value t287335[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287334, NM(61), SITE(194024), t287335, uint32_t(5)); }); });
(void)({ const double t287336 = 0.03; set(get(p_117716, NM(7), SITE(194025)), NM(290), Value(t287336), SITE(194026)); t287336; });
{ Box* n3_117717 = box(Value(0.0));
for (bool t287337 = false;; t287337 = true) { if (t287337) { n3_117717 = box(n3_117717->v); (n3_117717->v = Value((num(n3_117717->v) + 1.0)));
 } if (!less(n3_117717->v, Value(9.0), 0)) break;
(void)({ const Value t287338 = p_117716; ({ const Value t287339[] = {Value((0.045 + (num(n3_117717->v) * 0.031))), Value(0.13), Value(function(w21559, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117717), 0)}, 2)), Value(0.5)}; invoke(t287338, NM(638), SITE(194027), t287339, uint32_t(4)); }); });
} }
(void)({ const Value t287340 = p_117716; ({ const Value t287341[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17066), Value(0.006)}; invoke(t287340, NM(117), SITE(194028), t287341, uint32_t(3)); }); });
for (Walk t287342(listed({Value(0.03), Value(0.31)})); t287342.next();) { Value a2_117719 = t287342.now();
(void)({ const Value t287343 = p_117716; ({ const Value t287344[] = {a2_117719, Value(0.13), Value(0.026), TX(1832)}; invoke(t287343, NM(171), SITE(194029), t287344, uint32_t(4)); }); });
}
for (Walk t287345(listed({Value(0.08), Value(0.26)})); t287345.next();) { Value a2_117720 = t287345.now();
(void)({ const Value t287346 = p_117716; ({ const Value t287347[] = {listed({listed({a2_117720, Value(0.02)}), listed({a2_117720, Value(0.11)})}), TX(4536), Value(0.008)}; invoke(t287346, NM(117), SITE(194030), t287347, uint32_t(3)); }); });
}
(void)({ const Value t287348 = p_117716; ({ const Value t287349[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287348, NM(61), SITE(194031), t287349, uint32_t(7)); }); });
(void)({ const Value t287350 = p_117716; ({ const Value t287351[] = {TX(17067), Value(0.17), Value(0.064), Value(0.023), TX(4617)}; invoke(t287350, NM(174), SITE(194032), t287351, uint32_t(5)); }); });
(void)({ const Value t287352 = p_117716; ({ const Value t287353[] = {TX(17068), Value(0.17), Value(0.036), Value(0.023), TX(4617)}; invoke(t287352, NM(174), SITE(194033), t287353, uint32_t(5)); }); });
return undefined;
}
// function 181535
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118047 = c[0]; 
(void)({ const Value t288341 = p3_118047; ({ const Value t288342[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t288341, NM(239), SITE(194703), t288342, uint32_t(3)); }); });
{ double n3_118048 = 0.0;
for (; (n3_118048 < 3.0); (n3_118048 = (n3_118048 + 1.0))) {
{
(void)({ const Value t288344 = p3_118047; ({ const Value t288345[] = {Value((-0.3)), Value((n3_118048 * 0.22)), Value(0.6), Value(0.21), TX(1916), G.INK14_6241, Value(0.08)}; invoke(t288344, NM(61), SITE(194704), t288345, uint32_t(7)); }); });
(void)({ const Value t288346 = p3_118047; ({ const Value t288347[] = {Value((-0.3)), Value(((n3_118048 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_118048) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t288346, NM(61), SITE(194705), t288347, uint32_t(6)); }); });
(void)({ const Value t288348 = p3_118047; ({ const Value t288349[] = {Value((-0.13)), Value(((n3_118048 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_118048) & i32(1.0))) ? TX(4749) : TX(5818)), Value(0.0)}; invoke(t288348, NM(61), SITE(194706), t288349, uint32_t(6)); }); });
}
} }
(void)({ const Value t288350 = p3_118047; ({ const Value t288351[] = {TX(17181), Value(0.0), TX(1916), Value(0.05)}; invoke(t288350, NM(473), SITE(194707), t288351, uint32_t(4)); }); });
return undefined;
}
// function 182036
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118296 = c[0]; 
(void)({ const Value t288940 = p3_118296; ({ const Value t288941[] = {TX(17246), TX(17247), G.INK14_6241, Value(0.012)}; invoke(t288940, NM(473), SITE(195066), t288941, uint32_t(4)); }); });
{ double n3_118297 = 0.0;
for (; (n3_118297 < 9.0); (n3_118297 = (n3_118297 + 1.0))) {
(void)({ const Value t288943 = p3_118296; ({ const Value t288944[] = {listed({listed({Value(((-0.5) + (n3_118297 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_118297 * 0.112))), Value(0.14)})}), TX(17248), Value(0.012)}; invoke(t288943, NM(117), SITE(195067), t288944, uint32_t(3)); }); });
} }
return undefined;
}
// paint 182994
Value w21828(const Call& c) { (void)c;     Value c2_118434 = c[0]; 
return f6534(c2_118434);
}
// function 184437
Value w22043(const Call& c) { (void)c;   const Value x_118996 = c.fn->held_()[0];   
(void)eraseName(x_118996, NM(33));
return undefined;
}
// view 184655
Value w22073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119073 = get(self, NM(563), SITE(196954));
return (equal(Value(kindOf(get(r4_119073, NM(545), SITE(196958)))), TX(505)) ? ({ const Value t291077 = r4_119073; ({ const Value t291078[] = {get(r4_119073, NM(125), SITE(196955))}; invoke(t291077, NM(545), SITE(196956), t291078, uint32_t(1)); }); }) : get(r4_119073, NM(545), SITE(196957)));
}
// function 185161
Value w22180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_119384 = c.fn->held_()[0]; const Value next3_119382 = c.fn->held_()[1]; const Value id_119383 = c.fn->held_()[2]; const Value act5_119385 = c.fn->held_()[3]; const Value o_119386 = c.fn->held_()[4];   
(void)({ const Value t292117 = self; ({ const Value t292118[] = {room9_119384}; invoke(t292117, NM(1147), SITE(197987), t292118, uint32_t(1)); }); });
(void)({ Value t292121 = get(self, NM(606), SITE(197994)); ({ const Value t292120 = (truthy(({ const Value t292119 = get(get(self, NM(606), SITE(197990)), NM(221), SITE(197991)); !truthy(t292119) ? t292119 : Value(equal(get(get(self, NM(606), SITE(197992)), NM(647), SITE(197993)), room9_119384)); })) ? get(get(self, NM(606), SITE(197988)), NM(221), SITE(197989)) : null); set(t292121, NM(221), t292120, SITE(197995)); t292120; }); });
if (!truthy(({ const Value t292122 = self; ({ const Value t292123[] = {next3_119382, id_119383, Value(true)}; invoke(t292122, NM(691), SITE(197996), t292123, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t292124 = get(self, NM(606), SITE(197997)); invoke(t292124, NM(451), SITE(197998), nullptr, uint32_t(0)); });
Value c2_119387 = ({ const Value t292125 = get(next3_119382, NM(1516), SITE(197999)); ({ const Value t292126[] = {Value(function(w22181, "", 1, {id_119383}, 2))}; invoke(t292125, NM(208), SITE(198000), t292126, uint32_t(1)); }); }); bool stays2_119388 = (!!truthy(c2_119387) && ({ Value t292129 = get(c2_119387, NM(143), SITE(198001)); less(t292129, ({ double t292128 = ({ double t292127 = (num(get(next3_119382, NM(652), SITE(198002))) - 1.0); (t292127 * G.WEEKS_5750); }); add(Value(t292128), get(next3_119382, NM(2136), SITE(198003))); }), 1); }));
(void)({ const Value t292130 = get(self, NM(606), SITE(198004)); ({ const Value t292131[] = {act5_119385, ({ Obj* t292132 = object(3); copyInto(t292132, o_119386); t292132->put(NM(3113), Value(stays2_119388)); t292132->put(NM(862), Value(function(w22182, "done", 0, {self}, 2))); Value{t292132}; })}; invoke(t292130, NM(2205), SITE(198005), t292131, uint32_t(2)); }); });
(void)({ const Value t292133 = self; invoke(t292133, NM(2184), SITE(198006), nullptr, uint32_t(0)); });
return undefined;
}
// function 185177
Value w22185(const Call& c) { (void)c;   const Value id_119394 = c.fn->held_()[0];  Value c3_119410 = c[0]; 
return Value(({ Value t292195 = get(c3_119410, NM(80), SITE(198049)); equal(t292195, Value(num(id_119394))); }));
}
// start 185761
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value d_119633 = c[0]; 
return made(SHAPE(2974), {TX(17418), listed({({ const Value t292600[] = {d_119633, made(SHAPE(3053), {get(d_119633, NM(647), SITE(198390)), get(d_119633, NM(690), SITE(198391)), Value(17.0), Value(function(w22273, "play", 1, {d_119633}, 2))})}; call(G.at17_6426, undefined, t292600, uint32_t(2)); }), ({ const Value t292601[] = {d_119633, made(SHAPE(3054), {TX(3336), Value(17.4), Value(0.0), Value(function(w22274, "play", 1, {d_119633}, 2))})}; call(G.at17_6426, undefined, t292601, uint32_t(2)); })})});
}
// won 185762
Value w22275(const Call& c) { Globals& G = *now_; (void)c;     Value d_119636 = c[0]; 
return made(SHAPE(2974), {({ Value t292603 = made(SHAPE(3055), {(truthy(get(d_119636, NM(1771), SITE(198392))) ? TX(17419) : TX(17420)), glue({({ const Value t292602 = get(d_119636, NM(2310), SITE(198393)); truthy(t292602) ? t292602 : TX(17421); }), TX(17422)}), TX(17423)}); element(t292603, get(d_119636, NM(83), SITE(198394))); }), (equal(get(d_119636, NM(83), SITE(198395)), TX(3552)) ? listed({({ const Value t292604[] = {d_119636, made(SHAPE(3054), {TX(3638), ({ const Value t292605[] = {d_119636, Value(0.1), Value(15.0)}; call(G.late_6425, undefined, t292605, uint32_t(3)); }), Value(0.0), ({ const Value t292606[] = {d_119636, G.clock5_8483}; call(G.raced2_6423, undefined, t292606, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292604, uint32_t(2)); }), ({ const Value t292607[] = {d_119636, made(SHAPE(3054), {TX(3638), ({ const Value t292608[] = {d_119636, Value(0.5), Value(15.6)}; call(G.late_6425, undefined, t292608, uint32_t(3)); }), Value(0.0), ({ const Value t292609[] = {d_119636, G.book_8484}; call(G.raced2_6423, undefined, t292609, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292607, uint32_t(2)); })}) : listed({({ const Value t292610[] = {d_119636, made(SHAPE(3054), {TX(3638), ({ const Value t292611[] = {d_119636, Value(0.1), Value(18.4)}; call(G.late_6425, undefined, t292611, uint32_t(3)); }), Value(0.0), ({ const Value t292612[] = {d_119636, G.home_8481}; call(G.raced2_6423, undefined, t292612, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292610, uint32_t(2)); }), ({ const Value t292613[] = {d_119636, made(SHAPE(3054), {TX(3638), ({ const Value t292614[] = {d_119636, Value(0.4), Value(18.6)}; call(G.late_6425, undefined, t292614, uint32_t(3)); }), Value(0.0), ({ const Value t292615[] = {d_119636, G.cup2_8482}; call(G.raced2_6423, undefined, t292615, uint32_t(2)); })})}; call(G.at17_6426, undefined, t292613, uint32_t(2)); })}))});
}
// function 185898
Value w22295(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_119678 = c[0]; 
return ({ const Value t292803 = G.Film_6431; ({ const Value t292804[] = {q2_119678, ({ const Value t292805 = self; ({ const Value t292806[] = {q2_119678}; invoke(t292805, NM(1146), SITE(198555), t292806, uint32_t(1)); }); })}; invoke(t292803, NM(3207), SITE(198556), t292804, uint32_t(2)); }); });
}
// who2 186007
Value w22315(const Call& c) { Globals& G = *now_; (void)c;     Value p_119713 = c[0]; Value m3_119714 = c[1]; Value look7_119715 = c[2]; Value T6_119716 = c[3]; 
return ({ const Value t292924[] = {p_119713, get(m3_119714, NM(7), SITE(198665)), ({ const Value t292925 = get(m3_119714, NM(8), SITE(198666)); truthy(t292925) ? t292925 : Value(0.0); }), Value(function(w22316, "", 2, {look7_119715, m3_119714, T6_119716}, 2))}; call(G.px2_6449, undefined, t292924, uint32_t(4)); });
}
// function 186302
Value w22350(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119911 = c.fn->held_()[0]; const double jolt_119918 = num(c.fn->held_()[1]); const Value car3_119914 = c.fn->held_()[2]; const Value c2_119910 = c.fn->held_()[3]; const double u_119915 = num(c.fn->held_()[4]); const Value T6_119912 = c.fn->held_()[5]; const Value L5_119913 = c.fn->held_()[6];  Value p2_119919 = c[0]; 
(void)({ const Value t293347 = p2_119919; ({ const Value t293348[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t293347, NM(239), SITE(198847), t293348, uint32_t(4)); }); });
double door5_119920 = ({ Value t293351 = ({ const Value t293349[] = {t_119911, Value(3.35), Value(3.75)}; call(G.st3_6442, undefined, t293349, uint32_t(3)); }); (num(t293351) - num(({ const Value t293350[] = {t_119911, Value((G.SIT2_6464 + 0.1)), Value((G.SIT2_6464 + 0.35))}; call(G.st3_6442, undefined, t293350, uint32_t(3)); }))); }); bool sat_119921 = less(t_119911, Value(G.SIT2_6464), 1);
(void)({ const Value t293352[] = {p2_119919, Value(0.0), Value(0.0), Value(function(w22351, "", 2, {Value(jolt_119918), car3_119914, Value(door5_119920), Value(sat_119921), c2_119910}, 2))}; call(G.px2_6449, undefined, t293352, uint32_t(4)); });
if (((u_119915 < 1.0) || less(t_119911, Value(G.PULL_6463), 1))) {
(void)({ const Value t293353[] = {p2_119919, Value((less(t_119911, Value(0.0), 2) ? 0.0 : u_119915)), T6_119912}; call(G.cloth3_6471, undefined, t293353, uint32_t(3)); });
}
(void)({ const Value t293354[] = {p2_119919, c2_119910, Value(false)}; call(G.hens_6474, undefined, t293354, uint32_t(3)); });
if ((less(t_119911, Value(G.SIT2_6464), 0) && less(L5_119913, Value(0.01), 1))) {
{
Value m3_119927 = undefined;
if (less(t_119911, Value(2.75), 0)) {
{
double x_119928 = ((-1.36) - (0.28 * u_119915));
(void)(m3_119927 = made(SHAPE(3062), {Value(x_119928), Value(1.0), (less(t_119911, Value(G.PULL_6463), 0) ? TX(509) : TX(1387)), t_119911, Value((-0.04))}));
if ((u_119915 < 0.97)) {
(void)({ Value t293355 = m3_119927; f6118(t293355, Value(((-1.1) - (0.3 * u_119915))), Value(1.04), made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ const Value t293356 = TX(1213); set(m3_119927, NM(361), t293356, SITE(198848)); t293356; });
}
}
} else {
(void)(m3_119927 = ({ Value t293357 = listed({listed({Value(2.75), Value((-1.64)), TX(509)}), listed({Value(3.95), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})})}); f6117(t_119911, TX(3346), t293357, made(SHAPE(3063), {Value((-0.06))})); }));
}
if (less(t_119911, Value(3.95), 1)) {
{
Value q2_119929 = ({ const Value t293358[] = {t_119911, Value(3.95), Value(G.SIT2_6464)}; call(G.st3_6442, undefined, t293358, uint32_t(3)); });
(void)(m3_119927 = made(SHAPE(3064), {Value((1.05 + (0.2 * num(q2_119929)))), Value(((-0.06) + (0.1 * num(q2_119929)))), Value(1.0), TX(509), made(SHAPE(3065), {({ const Value t293359[] = {Value(0.9), Value(0.62), q2_119929}; call(G.mix31_6440, undefined, t293359, uint32_t(3)); }), Value((0.45 * num(q2_119929))), listed({listed({Value((0.1 + (0.2 * num(q2_119929)))), Value((0.12 * num(q2_119929)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t293360[] = {p2_119919, m3_119927, G.UNCLE_6462, T6_119912}; call(G.who2_6451, undefined, t293360, uint32_t(4)); });
}
}
if (less(L5_119913, Value(1.0), 0)) {
{
(void)({ Value t293362 = get(p2_119919, NM(7), SITE(198849)); ({ const Value t293361 = glue({TX(17516), Value((0.93 * (1.0 - num(L5_119913)))), TX(22)}); set(t293362, NM(27), t293361, SITE(198850)); t293361; }); });
(void)({ const Value t293363 = get(p2_119919, NM(7), SITE(198851)); ({ const Value t293364[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293365 = G.D1_6468; (t293365 - G.D0_6467); })), Value(({ double t293366 = G.DH2_6469; (t293366 - G.FLOOR4_6470); }))}; invoke(t293363, NM(46), SITE(198852), t293364, uint32_t(4)); }); });
}
}
return undefined;
}
// function 186434
Value w22369(const Call& c) { (void)c;   const Value p_120002 = c.fn->held_()[0];  Value q2_120020 = c[0]; Value n3_120021 = c[1]; 
(void)({ const Value t293562 = p_120002; ({ const Value t293563[] = {get(q2_120020, NM(302), SITE(198957)), Value((num(lengthOf(get(q2_120020, NM(1510), SITE(198958)), SITE(198959))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t293562, NM(239), SITE(198960), t293563, uint32_t(4)); }); });
(void)({ const Value t293564 = p_120002; ({ const Value t293565[] = {get(q2_120020, NM(532), SITE(198961)), get(q2_120020, NM(7), SITE(198962)), Value(0.0), Value(1.0), made(SHAPE(986), {get(q2_120020, NM(1232), SITE(198963)), Value(2.0)})}; invoke(t293564, NM(1146), SITE(198964), t293565, uint32_t(5)); }); });
return undefined;
}
// all 186647
Value w22396(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120126 = c[0]; 
return Value((num(({ Value t293908 = ({ const Value t293904 = G.bank6_6488; ({ const Value t293905[] = {c2_120126, Value(0.0)}; invoke(t293904, NM(626), SITE(199166), t293905, uint32_t(2)); }); }); add(t293908, ({ const Value t293906 = G.bank6_6488; ({ const Value t293907[] = {c2_120126, Value(3.0)}; invoke(t293906, NM(626), SITE(199167), t293907, uint32_t(2)); }); })); })) / 2.0));
}
// function 186829
Value w22427(const Call& c) { (void)c;      
return Value(0.0);
}
// face7 187566
Value w22502(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_120601 = num(c.fn->held_()[0]); const double h4_120602 = num(c.fn->held_()[1]); const double rot_120603 = num(c.fn->held_()[2]);  Value z_120625 = c[0]; Value col_120626 = c[1]; Value t295308 = c[2]; if (t295308.undef()) t295308 = Value(1.0); Value line10_120627 = t295308; 
return ({ const Value t295309 = self; ({ const Value t295310[] = {Value(1.0), z_120625, Value(function(w22503, "", 1, {Value(w_120601), Value(h4_120602), col_120626, line10_120627, Value(rot_120603)}, 2))}; invoke(t295309, NM(1309), SITE(200420), t295310, uint32_t(3)); }); });
}
// bar4 187628
Value f22525(double v0_120703, double v1_120704, double W9_120705, Value col_120706, Value x_120677, Value k_120658, Value x02_120678, Value x12_120680, Value y02_120679, Value y12_120681) { 
(void)({ const Value t295416 = col_120706; set(x_120677, NM(289), t295416, SITE(200472)); t295416; });
(void)({ const double t295417 = (W9_120705 * num(k_120658)); set(x_120677, NM(290), Value(t295417), SITE(200473)); t295417; });
(void)({ const Value t295418 = x_120677; invoke(t295418, NM(119), SITE(200474), nullptr, uint32_t(0)); });
(void)({ const Value t295419 = x_120677; ({ Arr* t295420 = array(1); spread(t295420, f22524(v0_120703, x02_120678, x12_120680, y02_120679, y12_120681)); const Value t295420r = invoke(t295419, NM(326), SITE(200475), t295420->a, uint32_t(t295420->n)); keep(t295420); t295420r; }); });
(void)({ const Value t295421 = x_120677; ({ Arr* t295422 = array(1); spread(t295422, f22524(v1_120704, x02_120678, x12_120680, y02_120679, y12_120681)); const Value t295422r = invoke(t295421, NM(276), SITE(200476), t295422->a, uint32_t(t295422->n)); keep(t295422); t295422r; }); });
(void)({ const Value t295423 = x_120677; invoke(t295423, NM(291), SITE(200477), nullptr, uint32_t(0)); });
return undefined;
}
// auto 188526
Value w22640(const Call& c) { Globals& G = *now_; (void)c;     Value p_121143 = c[0]; Value q2_121144 = c[1]; Value a2_121145 = c[2]; Value t296550 = c[3]; if (t296550.undef()) t296550 = Value(1.0); Value dir_121146 = t296550; Value t296551 = c[4]; if (t296551.undef()) t296551 = Value(object()); Value o_121147 = t296551; Value t296552 = c[5]; if (t296552.undef()) t296552 = Value(0.0); Value y_121148 = t296552; 
if (!truthy(y_121148)) {
(void)({ const Value t296553 = p_121143; ({ const Value t296554[] = {a2_121145, Value((num(({ const Value t296555[] = {q2_121144}; call(G.long3_6579, undefined, t296555, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t296553, NM(239), SITE(201288), t296554, uint32_t(4)); }); });
}
(void)({ const Value t296556 = p_121143; ({ const Value t296557[] = {get(q2_121144, NM(532), SITE(201289)), Value((num(a2_121145) - (num(dir_121146) * num(({ const Value t296558[] = {q2_121144}; call(G.mid5_6580, undefined, t296558, uint32_t(1)); }))))), y_121148, Value(1.0), ({ Obj* t296559 = object(4); t296559->put(NM(370), dir_121146); t296559->put(NM(371), Value(2.0)); copyInto(t296559, (truthy(get(q2_121144, NM(193), SITE(201292))) ? made(SHAPE(1871), {get(q2_121144, NM(193), SITE(201290))}) : made(SHAPE(793), {get(q2_121144, NM(1232), SITE(201291))}))); copyInto(t296559, o_121147); Value{t296559}; })}; invoke(t296556, NM(1146), SITE(201293), t296557, uint32_t(5)); }); });
return undefined;
}
// function 188683
Value w22666(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121287 = c.fn->held_()[0];  Value p2_121299 = c[0]; 
return ({ const Value t296869 = p2_121299; ({ const Value t296870[] = {get(q2_121287, NM(532), SITE(201410)), Value(((-num(({ const Value t296871[] = {q2_121287}; call(G.mid5_6580, undefined, t296871, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t296869, NM(1146), SITE(201411), t296870, uint32_t(5)); }); });
}
// back 188957
Value w22701(const Call& c) { Globals& G = *now_; (void)c;     Value p_121391 = c[0]; Value w_121392 = c[1]; Value h4_121393 = c[2]; 
(void)({ const Value t297154 = p_121391; ({ const Value t297155[] = {Value((-0.1)), Value(0.0), add(w_121392, Value(0.2)), add(h4_121393, Value(0.1)), TX(17943), Value(0.0)}; invoke(t297154, NM(61), SITE(201521), t297155, uint32_t(6)); }); });
(void)({ const Value t297156 = p_121391; ({ const Value t297157[] = {Value((-0.1)), Value(0.0), add(w_121392, Value(0.2)), Value(0.8), TX(17944), Value(0.0)}; invoke(t297156, NM(61), SITE(201522), t297157, uint32_t(6)); }); });
(void)({ const Value t297158 = p_121391; ({ const Value t297159[] = {Value((-0.1)), Value(0.8), add(w_121392, Value(0.2)), Value(0.03), TX(17945), Value(0.0)}; invoke(t297158, NM(61), SITE(201523), t297159, uint32_t(6)); }); });
{ double a2_121394 = 0.4;
for (; less(Value(a2_121394), w_121392, 0); (void)(a2_121394 = (a2_121394 + 1.2))) {
(void)({ const Value t297161 = p_121391; ({ const Value t297162[] = {listed({listed({Value(a2_121394), Value(0.83)}), listed({Value(a2_121394), h4_121393})}), TX(17946), Value(0.01)}; invoke(t297161, NM(117), SITE(201524), t297162, uint32_t(3)); }); });
} }
(void)({ const Value t297163 = p_121391; ({ const Value t297164[] = {Value(0.5), Value(1.05), Value(function(w22702, "", 1, {}, 2))}; invoke(t297163, NM(638), SITE(201525), t297164, uint32_t(3)); }); });
(void)({ const Value t297165 = p_121391; ({ const Value t297166[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17947), G.INK21_6567, Value(0.01)}; invoke(t297165, NM(61), SITE(201526), t297166, uint32_t(7)); }); });
(void)({ const Value t297167 = p_121391; ({ const Value t297168[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17854), Value(0.014)}; invoke(t297167, NM(117), SITE(201527), t297168, uint32_t(3)); }); });
(void)({ const Value t297169 = p_121391; ({ const Value t297170[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12076), Value(0.008)}; invoke(t297169, NM(117), SITE(201528), t297170, uint32_t(3)); }); });
(void)({ const Value t297171 = p_121391; ({ const Value t297172[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12076), Value(0.008)}; invoke(t297171, NM(117), SITE(201529), t297172, uint32_t(3)); }); });
(void)({ const Value t297173[] = {p_121391, w_121392, TX(17948), Value(0.06)}; call(G.tarmac2_6588, undefined, t297173, uint32_t(4)); });
return undefined;
}
// function 189345
Value w22766(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121567 = c[0]; 
(void)({ const Value t297594 = p2_121567; ({ const Value t297595[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t297594, NM(239), SITE(201707), t297595, uint32_t(4)); }); });
(void)({ const Value t297596 = p2_121567; ({ const Value t297597[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17127), G.INK21_6567, Value(0.003), Value(0.003)}; invoke(t297596, NM(61), SITE(201708), t297597, uint32_t(8)); }); });
(void)({ const Value t297598 = p2_121567; ({ const Value t297599[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4426), G.INK21_6567, Value(0.003), Value(0.003)}; invoke(t297598, NM(61), SITE(201709), t297599, uint32_t(8)); }); });
(void)({ const Value t297600 = p2_121567; ({ const Value t297601[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17983), Value(0.0)}; invoke(t297600, NM(61), SITE(201710), t297601, uint32_t(6)); }); });
{ double i_121568 = 0.0;
for (; (i_121568 < 5.0); (i_121568 = (i_121568 + 1.0))) {
(void)({ const Value t297603 = p2_121567; ({ const Value t297604[] = {Value((0.12 + (0.05 * num(({ const Value t297605[] = {Value(1.0), Value(i_121568)}; call(G.hash_268, undefined, t297605, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t297606[] = {Value(2.0), Value(i_121568)}; call(G.hash_268, undefined, t297606, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4422), Value(0.0)}; invoke(t297603, NM(61), SITE(201711), t297604, uint32_t(6)); }); });
} }
return undefined;
}
// back 189513
Value w22797(const Call& c) { Globals& G = *now_; (void)c;     Value p_121631 = c[0]; Value w_121632 = c[1]; Value h4_121633 = c[2]; 
(void)({ const Value t297834[] = {p_121631, Value((-0.1)), add(w_121632, Value(0.2)), h4_121633, TX(18020), TX(18021), Value(0.11), Value(0.34)}; call(G.block7_6589, undefined, t297834, uint32_t(8)); });
(void)({ const Value t297835 = p_121631; ({ const Value t297836[] = {Value((-0.1)), Value(0.0), add(w_121632, Value(0.2)), Value(0.42), TX(17203), Value(0.0)}; invoke(t297835, NM(61), SITE(201789), t297836, uint32_t(6)); }); });
for (Walk t297837(listed({Value(2.3), Value(4.6), Value(6.9)})); t297837.next();) { Value a2_121634 = t297837.now();
{
(void)({ const Value t297838 = p_121631; ({ const Value t297839[] = {Value((num(a2_121634) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4426)}; invoke(t297838, NM(61), SITE(201790), t297839, uint32_t(5)); }); });
{ double i_121635 = 0.0;
for (; (i_121635 < 3.0); (i_121635 = (i_121635 + 1.0))) {
(void)({ const Value t297841 = p_121631; ({ const Value t297842[] = {add(a2_121634, Value((i_121635 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t297843 = p_121631; ({ const Value t297844[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(18022)}), listed({Value(1.0), TX(1930)})}; invoke(t297843, NM(127), SITE(201791), t297844, uint32_t(6)); }); }), G.INK21_6567}; invoke(t297841, NM(61), SITE(201792), t297842, uint32_t(6)); }); });
} }
{ Box* i_121636 = box(Value(0.0));
for (bool t297845 = false;; t297845 = true) { if (t297845) { i_121636 = box(i_121636->v); (i_121636->v = Value((num(i_121636->v) + 1.0)));
 } if (!less(i_121636->v, Value(4.0), 0)) break;
(void)({ const Value t297846 = p_121631; ({ const Value t297847[] = {({ Value t297848 = add(a2_121634, Value(0.14)); add(t297848, Value((num(i_121636->v) * 0.42))); }), Value(1.36), Value(function(w22798, "", 1, {Value(reinterpret_cast<uint64_t>(i_121636), 0), a2_121634}, 2))}; invoke(t297846, NM(638), SITE(201793), t297847, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297849 = p_121631; ({ const Value t297850[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(18023), G.INK21_6567}; invoke(t297849, NM(61), SITE(201794), t297850, uint32_t(6)); }); });
(void)({ const Value t297851 = p_121631; ({ const Value t297852[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(18024), G.INK21_6567}; invoke(t297851, NM(61), SITE(201795), t297852, uint32_t(6)); }); });
(void)({ const Value t297853 = p_121631; ({ const Value t297854[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(18024), G.INK21_6567}; invoke(t297853, NM(61), SITE(201796), t297854, uint32_t(6)); }); });
(void)({ const Value t297855 = p_121631; ({ const Value t297856[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6567, Value(0.02)}; invoke(t297855, NM(117), SITE(201797), t297856, uint32_t(3)); }); });
(void)({ const Value t297857[] = {p_121631, w_121632, TX(18025), Value(0.3)}; call(G.tarmac2_6588, undefined, t297857, uint32_t(4)); });
(void)({ const Value t297858 = p_121631; ({ const Value t297859[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18026), Value(0.04)}; invoke(t297858, NM(275), SITE(201798), t297859, uint32_t(7)); }); });
return undefined;
}
// live 189643
Value w22820(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121688 = c.fn->held_()[0];  Value p_121695 = c[0]; Value t_121696 = c[1]; 
Value u_121697 = ({ const Value t298033[] = {t_121696, Value(0.3), Value(1.2)}; call(G.st5_6524, undefined, t298033, uint32_t(3)); });
(void)({ const Value t298034[] = {p_121695, get(q2_121688, NM(1077), SITE(201853)), Value((6.6 + (num(({ const Value t298035[] = {get(q2_121688, NM(1077), SITE(201854))}; call(G.long3_6579, undefined, t298035, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6581, undefined, t298034, uint32_t(4)); });
if (equal(get(q2_121688, NM(1633), SITE(201855)), TX(3052))) {
(void)({ const Value t298036[] = {p_121695, t_121696, TX(3052), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t298037 = object(2); t298037->put(NM(361), TX(1400)); copyInto(t298037, (less(t_121696, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t298038[] = {Value(0.2), Value(0.4), ({ const Value t298039[] = {t_121696, Value(4.6), Value(5.1)}; call(G.st5_6524, undefined, t298039, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298038, uint32_t(3)); }), ({ const Value t298040[] = {Value((-0.22)), Value((-0.14)), ({ const Value t298041[] = {t_121696, Value(4.6), Value(5.1)}; call(G.st5_6524, undefined, t298041, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298040, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t298042[] = {Value((num(t_121696) * 3.0))}; call(G.sin10_6572, undefined, t298042, uint32_t(1)); }))))})}) : Value(0.0))); Value{t298037}; })}; call(G.walk4_6578, undefined, t298036, uint32_t(5)); });
} else {
(void)({ const Value t298043[] = {p_121695, t_121696, TX(3071), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(636), {TX(635)})}; call(G.walk4_6578, undefined, t298043, uint32_t(5)); });
}
(void)({ const Value t298044[] = {p_121695, Value(4.45), TX(3155), made(SHAPE(3091), {add(t_121696, Value(2.0)), Value((-1.0)), (less(t_121696, Value(4.0), 0) ? TX(509) : TX(1400)), (less(t_121696, Value(4.0), 0) ? TX(1231) : Value(0.0))})}; call(G.man2_6577, undefined, t298044, uint32_t(4)); });
return undefined;
}
// doomtruth 189718
Value w22830(const Call& c) { (void)c;     Value q2_121727 = c[0]; 
return made(SHAPE(3093), {Value(8.4), Value(8.0), listed({TX(3336), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14505), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4722), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4714), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4714), Value((-4.0)), Value(0.4)})}), Value(function(w22831, "live", 2, {q2_121727}, 2))});
}
// chalk 190493
Value w22930(const Call& c) { Globals& G = *now_; (void)c;     Value p_122096 = c[0]; Value a2_122097 = c[1]; Value t_122098 = c[2]; Value t298922 = c[3]; if (t298922.undef()) t298922 = TX(18198); Value s2_122099 = t298922; 
double x02_122100 = (num(a2_122097) - (num(({ Value t298923 = get(element(G.ART2_708, 59.0), NM(394), SITE(202348)); add(t298923, get(element(G.ART2_708, 59.0), NM(166), SITE(202349))); })) / 2.0));
(void)({ const Value t298924 = p_122096; ({ const Value t298925[] = {Value((x02_122100 + 0.45)), Value(0.97), Value(function(w22931, "", 1, {s2_122099}, 2)), Value((-0.02))}; invoke(t298924, NM(638), SITE(202350), t298925, uint32_t(4)); }); });
return undefined;
}
// back 191140
Value w23046(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122357 = c.fn->held_()[0];  Value p_122358 = c[0]; Value w_122359 = c[1]; Value h4_122360 = c[2]; 
(void)({ const Value t299813[] = {p_122358, w_122359, h4_122360, ({ Obj* t299814 = object(3); copyInto(t299814, G.NIGHTFIELD_6664); t299814->put(NM(2526), Value(0.9)); t299814->put(NM(2527), Value(0.26)); Value{t299814}; })}; call(G.strip3_6659, undefined, t299813, uint32_t(4)); });
(void)({ const Value t299815[] = {p_122358, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299817; t299817 = ({ const Value t299819 = ({ const Value t299818 = get(q2_122357, NM(267), SITE(202727)); if (t299818.none()) goto L299816; get(t299818, NM(116), SITE(202728)); }); if (t299819.none()) goto L299816; get(t299819, NM(100), SITE(202729)); }); L299816: t299817; })))})}; call(G.rail2_6635, undefined, t299815, uint32_t(5)); });
(void)({ const Value t299820[] = {p_122358, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299820, uint32_t(4)); });
for (Walk t299821(listed({Value(3.0), Value(3.22)})); t299821.next();) { Value a2_122361 = t299821.now();
(void)({ const Value t299822[] = {p_122358, a2_122361, Value(0.0), Value(0.0)}; call(G.hole4_6645, undefined, t299822, uint32_t(4)); });
}
return undefined;
}
// live 191180
Value w23051(const Call& c) { Globals& G = *now_; (void)c;     Value p_122375 = c[0]; Value t_122376 = c[1]; Value q2_122377 = c[2]; 
(void)({ const Value t299859 = p_122375; ({ const Value t299860[] = {Value(4.1), Value((-0.05)), Value(function(w23052, "", 1, {}, 2))}; invoke(t299859, NM(638), SITE(202743), t299860, uint32_t(3)); }); });
(void)({ const Value t299861 = q2_122377; ({ const Value t299862[] = {p_122375, t_122376, TX(2650), Value(4.1), made(SHAPE(3173), {TX(1385), TX(1143), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t299861, NM(2205), SITE(202744), t299862, uint32_t(6)); }); });
(void)({ const Value t299863 = q2_122377; ({ const Value t299864[] = {p_122375, t_122376, TX(14976), Value(2.0), made(SHAPE(3174), {TX(1400), Value((truthy(get(q2_122377, NM(1137), SITE(202745))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t299863, NM(2205), SITE(202746), t299864, uint32_t(6)); }); });
(void)({ const Value t299865 = q2_122377; ({ const Value t299866[] = {p_122375, t_122376, TX(15631), Value(0.65), made(SHAPE(636), {TX(1213)}), Value((-0.1))}; invoke(t299865, NM(2205), SITE(202747), t299866, uint32_t(6)); }); });
(void)({ const Value t299867 = q2_122377; ({ const Value t299868[] = {p_122375, t_122376, TX(3643), Value(1.3), made(SHAPE(636), {TX(1400)}), Value((-0.14))}; invoke(t299867, NM(2205), SITE(202748), t299868, uint32_t(6)); }); });
(void)({ const Value t299869 = q2_122377; ({ const Value t299870[] = {p_122375, t_122376, TX(15140), Value(2.8), made(SHAPE(1196), {TX(1400), Value(1.0)}), Value((-0.08))}; invoke(t299869, NM(2205), SITE(202749), t299870, uint32_t(6)); }); });
(void)({ const Value t299871 = q2_122377; ({ const Value t299872[] = {p_122375, t_122376, TX(15144), Value(3.35), (truthy(({ const Value t299873 = get(q2_122377, NM(504), SITE(202750)); ({ const Value t299874[] = {TX(3250)}; invoke(t299873, NM(84), SITE(202751), t299874, uint32_t(1)); }); })) ? made(SHAPE(1914), {Value((-1.0)), TX(1385), TX(1143)}) : made(SHAPE(1574), {Value(1.0), TX(637)})), Value((-0.14))}; invoke(t299871, NM(2205), SITE(202752), t299872, uint32_t(6)); }); });
Value held6_122378 = ({ const Value t299875 = get(q2_122377, NM(504), SITE(202753)); ({ const Value t299876[] = {TX(15189)}; invoke(t299875, NM(84), SITE(202754), t299876, uint32_t(1)); }); });
(void)({ const Value t299877 = q2_122377; ({ const Value t299878[] = {p_122375, t_122376, TX(2652), Value(6.25), made(SHAPE(1206), {Value((truthy(({ const bool t299883 = ({ Value t299882 = ({ Value t299880; t299880 = ({ const Value t299881 = get(q2_122377, NM(177), SITE(202755)); if (t299881.none()) goto L299879; get(t299881, NM(2214), SITE(202756)); }); L299879: t299880; }); !equal(t299882, ({ 0.0; undefined; })); }); t299883 ? Value(t299883) : held6_122378; })) ? 1.0 : (-1.0))), (truthy(held6_122378) ? TX(1379) : TX(1400)), Value(1.0)}), Value((-0.1))}; invoke(t299877, NM(2205), SITE(202757), t299878, uint32_t(6)); }); });
(void)({ const Value t299884 = q2_122377; ({ const Value t299885[] = {p_122375, t_122376, TX(2651), Value((truthy(held6_122378) ? 7.15 : 7.35)), made(SHAPE(3175), {Value((-1.0)), (truthy(held6_122378) ? TX(1379) : TX(637)), Value(9.2)}), Value((-0.12))}; invoke(t299884, NM(2205), SITE(202758), t299885, uint32_t(6)); }); });
if (truthy(held6_122378)) {
{
(void)({ const Value t299886 = p_122375; ({ const Value t299887[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299886, NM(61), SITE(202759), t299887, uint32_t(7)); }); });
(void)({ const Value t299888 = p_122375; ({ const Value t299889[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299888, NM(61), SITE(202760), t299889, uint32_t(7)); }); });
}
}
return undefined;
}
// function 191523
Value w23097(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122508 = c.fn->held_()[0]; const Value r4_122510 = c.fn->held_()[1]; const Value b_122509 = c.fn->held_()[2];  Value __122512 = c[0]; Value i_122513 = c[1]; 
return listed({add(a2_122508, Value((num(r4_122510) * num(({ const Value t300262[] = {Value(({ double t300263 = ((num(i_122513) * num(G.TAU88_6621)) / 6.0); (t300263 + (num(a2_122508) * 9.0)); }))}; call(G.cos11_6626, undefined, t300262, uint32_t(1)); }))))), add(b_122509, Value((num(r4_122510) * num(({ const Value t300264[] = {Value(({ double t300265 = ((num(i_122513) * num(G.TAU88_6621)) / 6.0); (t300265 + (num(a2_122508) * 9.0)); }))}; call(G.sin12_6625, undefined, t300264, uint32_t(1)); })))))});
}
// hughnear 191720
Value w23144(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122663 = c[0]; 
return ({ const Value t300616[] = {Value(1.8), Value(0.0), Value(function(w23145, "", 4, {}, 2)), made(SHAPE(3197), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4710), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23146, "live", 3, {}, 2)), Value(function(w23150, "over", 1, {}, 2))})}; call(G.FLAT3_6665, undefined, t300616, uint32_t(4)); });
}
// key 192292
Value w23270(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123051 = c[0]; 
return ({ const Value t301514[] = {Value(0.7), Value(0.0), Value(function(w23271, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1409), Value((-14.0)), Value(0.5)})}), Value(function(w23272, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301514, uint32_t(4)); });
}
// put 192343
Value w23280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123080 = c[0]; 
if (({ Value t301581 = ({ Value t301579; t301579 = ({ const Value t301580 = get(self, NM(473), SITE(203556)); if (t301580.none()) goto L301578; get(t301580, NM(221), SITE(203557)); }); L301578: t301579; }); equal(t301581, get(d_123080, NM(221), SITE(203558))); })) {
return undefined;
}
(void)({ const Value t301582 = d_123080; set(self, NM(473), t301582, SITE(203559)); t301582; });
(void)({ const Value t301583 = get(d_123080, NM(7), SITE(203560)); set(self, NM(267), t301583, SITE(203561)); t301583; });
(void)({ const Value t301584 = get(d_123080, NM(1077), SITE(203562)); set(self, NM(1077), t301584, SITE(203563)); t301584; });
(void)({ const Value t301585 = get(d_123080, NM(234), SITE(203564)); set(self, NM(234), t301585, SITE(203565)); t301585; });
(void)({ const Value t301586 = null; set(self, NM(1137), t301586, SITE(203566)); t301586; });
(void)({ const double t301587 = 0.0; set(self, NM(4483), Value(t301587), SITE(203567)); t301587; });
(void)({ const Value t301588 = get(self, NM(488), SITE(203568)); ({ const Value t301589[] = {TX(64), ({ const Value t301590 = get(d_123080, NM(39), SITE(203569)); truthy(t301590) ? t301590 : TX(2); })}; invoke(t301588, NM(106), SITE(203570), t301589, uint32_t(2)); }); });
(void)({ const Value t301591 = self; ({ const Value t301592[] = {get(d_123080, NM(1962), SITE(203571))}; invoke(t301591, NM(1962), SITE(203572), t301592, uint32_t(1)); }); });
return undefined;
}
// function 192366
Value w23282(const Call& c) { (void)c;     Value a2_123084 = c[0]; Value b_123085 = c[1]; 
return Value(({ Value t301630 = element(a2_123084, 0.0); (num(t301630) - num(element(b_123085, 0.0))); }));
}
// function 193318
Value w23457(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123658 = c.fn->held_()[0]; const Value a2_123660 = c.fn->held_()[1];  Value p2_123661 = c[0]; 
return ({ const Value t303107[] = {p2_123661, v_123658, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123660) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303107, uint32_t(6)); });
}
// num6 193566
Value w23501(const Call& c) { (void)c;     Value x_123776 = c[0]; 
return Value(num(({ const Value t303417 = x_123776; ({ const Value t303418[] = {regex(TX(1), "g"), TX(2)}; invoke(t303417, NM(1662), SITE(204934), t303418, uint32_t(2)); }); })));
}
// function 194306
Value w23705(const Call& c) { (void)c;     Value g_124193 = c[0]; 
return Value((!equal(lengthOf(get(g_124193, NM(2183), SITE(206648)), SITE(206649)), Value(1.0)) || !equal(({ Value t305031; t305031 = ({ const Value t305032 = get(element(get(g_124193, NM(2183), SITE(206650)), 0.0), NM(1140), SITE(206651)); if (t305032.none()) goto L305030; element(t305032, 0.0); }); L305030: t305031; }), TX(3140))));
}
// function 194308
Value w23707(const Call& c) { (void)c;     Value c2_124196 = c[0]; 
return Value(equal(element(get(c2_124196, NM(1140), SITE(206656)), 0.0), TX(1080)));
}
// function 196686
Value w24098(const Call& c) { Globals& G = *now_; (void)c;     Value k_124717 = c[0]; 
return Value(({ Value t307432 = element(get(G.S43_6810, NM(2577), SITE(208867)), k_124717); equal(t307432, element(G.CONTROLS_6808, k_124717)); }));
}
// function 196722
Value w24108(const Call& c) { (void)c;   const Value second4_124724 = c.fn->held_()[0];  Value e_124725 = c[0]; 
if (!truthy(get(e_124725, NM(2693), SITE(208911)))) {
(void)({ const Value t307495 = second4_124724; ({ const Value t307496[] = {get(e_124725, NM(2575), SITE(208912)), listed({({ Value t307498; t307498 = ({ const Value t307499 = get(e_124725, NM(3895), SITE(208913)); const Value t307500 = get(t307499, NM(2615), SITE(208914)); if (t307500.none()) goto L307497; ({ const Value t307501[] = {TX(19734)}; call(t307500, t307499, t307501, uint32_t(1)); }); }); L307497: t307498; }), get(e_124725, NM(2570), SITE(208915)), get(e_124725, NM(2571), SITE(208916))})}; invoke(t307495, NM(76), SITE(208917), t307496, uint32_t(2)); }); });
}
return undefined;
}
// function 196761
Value w24114(const Call& c) { Globals& G = *now_; (void)c;     Value i_124730 = c[0]; 
(void)({ Value t307535 = ({ const Value t307532 = G.shEl_7038; ({ const Value t307533[] = {glue({TX(14282), get(get(i_124730, NM(105), SITE(208949)), NM(103), SITE(208950)), TX(14283)})}; invoke(t307532, NM(2586), SITE(208951), t307533, uint32_t(1)); }); }); ({ const Value t307534 = (equal(get(get(i_124730, NM(105), SITE(208947)), NM(103), SITE(208948)), TX(54)) ? ({ const Value t307523 = G.U_21; ({ const Value t307524[] = {TX(5324), Value(num(get(i_124730, NM(114), SITE(208937)))), Value(1.0)}; invoke(t307523, NM(103), SITE(208938), t307524, uint32_t(3)); }); }) : (equal(get(get(i_124730, NM(105), SITE(208945)), NM(103), SITE(208946)), TX(19486)) ? glue({Value(std::floor(num(get(i_124730, NM(114), SITE(208939))))), TX(115), ({ const Value t307525 = Value(toStr(Value(std::floor(((Jmod(num(get(i_124730, NM(114), SITE(208940))), 1.0) * 60.0) + 0.01))))); ({ const Value t307526[] = {Value(2.0), TX(10)}; invoke(t307525, NM(1203), SITE(208941), t307526, uint32_t(2)); }); })}) : (equal(get(get(i_124730, NM(105), SITE(208943)), NM(103), SITE(208944)), TX(19475)) ? ({ const Value t307527 = G.U_21; ({ const Value t307528[] = {TX(5422), Value((108.0 * Jpow(num(({ const Value t307529[] = {i_124730}; call(G.worth2_7121, undefined, t307529, uint32_t(1)); })), 1.4)))}; invoke(t307527, NM(103), SITE(208942), t307528, uint32_t(2)); }); }) : (truthy(({ const Value t307531[] = {i_124730}; call(G.worth2_7121, undefined, t307531, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t307530[] = {i_124730}; call(G.worth2_7121, undefined, t307530, uint32_t(1)); })) * 100.0))), TX(5114)) : TX(3561))))); set(t307535, NM(109), t307534, SITE(208952)); t307534; }); });
return undefined;
}
// venue 197320
Value w24166(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7130;
}
// pageNow 197766
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308377 = listed({get(call(G.room8_7170, undefined, nullptr, uint32_t(0)), NM(80), SITE(209635)), G.sheet9_7036, (equal(get(G.S43_6810, NM(545), SITE(209642)), TX(5101)) ? listed({get(G.career_7138, NM(81), SITE(209636)), ({ Value t308368; t308368 = ({ const Value t308369 = get(G.career_7138, NM(744), SITE(209637)); if (t308369.none()) goto L308367; get(t308369, NM(220), SITE(209638)); }); L308367: t308368; }), ({ Value t308371; t308371 = ({ const Value t308372 = get(G.career_7138, NM(2251), SITE(209639)); if (t308372.none()) goto L308370; get(t308372, NM(220), SITE(209640)); }); L308370: t308371; }), ({ Value t308374; t308374 = ({ const Value t308376 = ({ const Value t308375[] = {TX(19823)}; call(G.__6783, undefined, t308375, uint32_t(1)); }); if (t308376.none()) goto L308373; get(t308376, NM(109), SITE(209641)); }); L308373: t308374; })}) : TX(2))}); invoke(t308377, NM(17), SITE(209643), nullptr, uint32_t(0)); });
}
// function 197809
Value w24269(const Call& c) { (void)c;   const Value l_124910 = c.fn->held_()[0];  Value b_124911 = c[0]; 
return ({ const Value t308428 = get(b_124911, NM(18), SITE(209676)); ({ const Value t308429[] = {TX(5278), ({ const Value t308430 = l_124910; ({ const Value t308431[] = {({ const Value t308432 = get(get(b_124911, NM(105), SITE(209677)), NM(296), SITE(209678)); ({ const Value t308433[] = {Value(1.0)}; invoke(t308432, NM(74), SITE(209679), t308433, uint32_t(1)); }); })}; invoke(t308430, NM(443), SITE(209680), t308431, uint32_t(1)); }); })}; invoke(t308428, NM(19), SITE(209681), t308429, uint32_t(2)); }); });
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)w399, "mould.js:34 beginPath"},
{(const void*)w409, "mould.js:38 rect"},
{(const void*)f466, "waterface.js:8 lane2"},
{(const void*)w531, "germanystation.js:124 function"},
{(const void*)f731, "road.js:51 owner"},
{(const void*)f769, "road.js:220 ahead3"}, {(const void*)w769, "road.js:220 ahead3"},
{(const void*)f897, "roadcars.js:107 dot4"},
{(const void*)w1008, "figure.js:207 melon"},
{(const void*)w1024, "figure.js:210 rag"},
{(const void*)w1078, "figure.js:215 crate"},
{(const void*)w1203, "stationroom.js:79 function"},
{(const void*)w1367, "stationlocal.js:62 function"},
{(const void*)w1453, "stationlocal.js:123 function"},
{(const void*)w1462, "stationlocal.js:125 function"},
{(const void*)g1613, "stationwild.js:42 function"}, {(const void*)w1613, "stationwild.js:42 function"},
{(const void*)w1686, "stationwild.js:65 function"},
{(const void*)w1853, "stationmoon.js:17 function"},
{(const void*)w1889, "stationmoon.js:31 function"},
{(const void*)w1965, "roadherd.js:76 tone"},
{(const void*)f1996, "clouds.js:54 is"},
{(const void*)g2029, "weather.js:233 fetchLive"}, {(const void*)w2029, "weather.js:233 fetchLive"},
{(const void*)w2123, "groundwork.js:22 function"},
{(const void*)f2199, "roadpaint.js:76 mid6"}, {(const void*)w2199, "roadpaint.js:76 mid6"},
{(const void*)f2281, "roadview.js:191 drawRoad"}, {(const void*)w2281, "roadview.js:191 drawRoad"},
{(const void*)w2350, "roadview.js:447 function"},
{(const void*)w2408, "roadview.js:554 function"},
{(const void*)w2620, "roadview.js:218 time"},
{(const void*)f2662, "roadview.js:325 rimFrom"},
{(const void*)w2825, "nevadaview.js:138 function"},
{(const void*)w2841, "nevadaview.js:331 function"},
{(const void*)f3005, "africalittles.js:8 r4"}, {(const void*)w3005, "africalittles.js:8 r4"},
{(const void*)f3293, "floridaview.js:85 out10"},
{(const void*)f3326, "floridaview.js:322 spread3"},
{(const void*)w3398, "moonlock.js:42 function"},
{(const void*)f3480, "mooncity.js:95 seen4"}, {(const void*)w3480, "mooncity.js:95 seen4"},
{(const void*)w3490, "mooncity.js:106 function"},
{(const void*)w3514, "mooncity.js:115 function"},
{(const void*)f3559, "mooncity.js:175 r4"},
{(const void*)w3563, "mooncity.js:178 function"},
{(const void*)w3583, "mooncity.js:193 function"},
{(const void*)f3610, "mooncity.js:231 one11"},
{(const void*)f3666, "moonlockview.js:66 roof3"},
{(const void*)w3853, "japantokyo.js:126 function"},
{(const void*)w3932, "japantokyo.js:233 function"},
{(const void*)f4080, "coarse.js:76 e"}, {(const void*)w4080, "coarse.js:76 e"},
{(const void*)f4107, "bridges.js:31 box11"},
{(const void*)f4120, "bridges.js:48 P15"},
{(const void*)f4147, "earth.js:64 patch3"},
{(const void*)w4154, "earth.js:72 function"},
{(const void*)w4163, "earth.js:75 function"},
{(const void*)w4165, "earth.js:75 function"},
{(const void*)w4243, "gorge.js:58 function"},
{(const void*)f4350, "roofs.js:95 rod3"},
{(const void*)f4394, "borewall.js:7 at19"},
{(const void*)w4457, "sites.js:312 function"},
{(const void*)f4527, "canyon.js:12 a2"},
{(const void*)f4535, "canyon.js:30 low9"},
{(const void*)w4539, "canyon.js:42 function"},
{(const void*)f4910, "gate.js:27 slab4"},
{(const void*)w4963, "skyline.js:14 function"},
{(const void*)f5113, "solid.js:55 thin4"},
{(const void*)w5186, "solid.js:87 function"},
{(const void*)w5245, "solid.js:145 function"},
{(const void*)w5258, "solid.js:154 function"},
{(const void*)w5297, "moonview.js:28 function"},
{(const void*)w5338, "rear.js:62 function"},
{(const void*)f5351, "fork.js:16 col"},
{(const void*)f5369, "scene.js:229 h4"},
{(const void*)f5450, "body.js:60 settle2"},
{(const void*)f5463, "radio.js:21 programme"},
{(const void*)w5623, "builder.js:21 function"},
{(const void*)f5667, "builder.js:135 shelfGroup"}, {(const void*)w5667, "builder.js:135 shelfGroup"},
{(const void*)f5710, "story.js:587 away3"}, {(const void*)w5710, "story.js:587 away3"},
{(const void*)w5734, "careerroad.js:30 week"},
{(const void*)w5760, "careerroad.js:68 function"},
{(const void*)w5772, "career.js:78 function"},
{(const void*)w5791, "career.js:285 function"},
{(const void*)w5809, "career.js:362 function"},
{(const void*)f5826, "career.js:398 listing"},
{(const void*)w6090, "shoprudy.js:53 function"},
{(const void*)w6152, "shopunder.js:49 function"},
{(const void*)w6265, "shopdrive.js:48 function"},
{(const void*)w6292, "shophome.js:54 function"},
{(const void*)w6346, "shophome.js:116 function"},
{(const void*)w6347, "shophome.js:116 function"},
{(const void*)w6386, "shopshed.js:141 shedBlown"},
{(const void*)w6437, "shopshed.js:219 function"},
{(const void*)w6471, "shopshed.js:254 function"},
{(const void*)f6628, "shopacts.js:119 rub2"},
{(const void*)w6655, "shopacts.js:177 at"},
{(const void*)w6707, "shopdeal.js:100 function"},
{(const void*)w6749, "shopbig.js:43 function"},
{(const void*)w6812, "careerfield.js:15 function"},
{(const void*)w6828, "main.js:73 function"},
{(const void*)w6878, "main.js:529 function"},
{(const void*)w6890, "main.js:565 function"},
{(const void*)w6977, "draw.js:37 crest"},
{(const void*)w6995, "draw.js:92 evened"},
{(const void*)w7003, "draw.js:114 function"},
{(const void*)w7135, "draw.js:342 function"},
{(const void*)f7174, "dials2.js:20 speedo"},
{(const void*)w7197, "dials2.js:71 function"},
{(const void*)w7231, "dials2.js:175 max"},
{(const void*)w7357, "swaps.js:420 doomOf"},
{(const void*)w7524, "dials.js:338 pos"},
{(const void*)w7601, "dials.js:438 pos"},
{(const void*)w7638, "dials.js:526 function"},
{(const void*)w7657, "dials.js:582 wear"},
{(const void*)w7695, "clocks.js:40 TEMPS"},
{(const void*)w8067, "threewheel.js:52 function"},
{(const void*)w8100, "traffic.js:39 ears"},
{(const void*)w8152, "traffic.js:168 vanface"},
{(const void*)w8255, "traffic.js:355 lid"},
{(const void*)w8346, "traffic.js:510 lid"},
{(const void*)w8617, "dusk.js:34 function"},
{(const void*)f8916, "street.js:505 dim15"},
{(const void*)f8990, "icons.js:596 mesh3"},
{(const void*)w9142, "hoods.js:13 raise"},
{(const void*)w9184, "hoods.js:77 draw"},
{(const void*)w9353, "cars2.js:52 door"},
{(const void*)w9384, "built.js:21 function"},
{(const void*)w9454, "water.js:57 function"},
{(const void*)w9498, "germanyview.js:82 wake"},
{(const void*)w9560, "germanydom.js:7 bank"},
{(const void*)w9577, "germanydom.js:42 function"},
{(const void*)w9612, "slabs.js:4 flat3"},
{(const void*)w9687, "pumproofs.js:40 function"},
{(const void*)w9692, "pumproofs.js:63 function"},
{(const void*)w9762, "alpsview.js:7 function"},
{(const void*)w9830, "alpsview.js:110 css_"},
{(const void*)w9851, "alpsview.js:147 alphorn"},
{(const void*)w10020, "germanyland.js:70 function"},
{(const void*)w10044, "germanyland.js:170 inPit"},
{(const void*)w10058, "germanyregions.js:7 dusk"},
{(const void*)w10122, "germanylittles.js:82 cafe"},
{(const void*)w10127, "germanylittles.js:91 function"},
{(const void*)w10173, "road.js:7 dice2"},
{(const void*)w10180, "road.js:244 altaz"},
{(const void*)w10305, "townside.js:29 function"},
{(const void*)w10365, "shadows.js:10 function"},
{(const void*)w10401, "roadfine.js:47 tuk"},
{(const void*)w10475, "roadhorn.js:66 soon2"},
{(const void*)w10532, "roadfast.js:82 function"},
{(const void*)w10554, "roadyard.js:64 bodyOf2"},
{(const void*)w10786, "traffic.js:27 function"},
{(const void*)w10950, "roadage.js:141 skids"},
{(const void*)w11129, "fauna.js:99 bend"},
{(const void*)w11158, "wildkin.js:137 monkeyWalk"},
{(const void*)w11172, "roadbeasts.js:34 ridge"},
{(const void*)w11536, "stationlife.js:72 view"},
{(const void*)w11689, "stationlife.js:249 wheel3"},
{(const void*)w11775, "africabeasts.js:10 function"},
{(const void*)w11805, "roadherd.js:63 function"},
{(const void*)w11820, "shopwrecks.js:1 spud"},
{(const void*)w11883, "cloudpaint.js:10 perlin"},
{(const void*)w11986, "clouds.js:175 function"},
{(const void*)w12087, "wild.js:77 h"},
{(const void*)w12088, "wild.js:78 things"},
{(const void*)w12120, "wild.js:135 function"},
{(const void*)f12129, "wild.js:145 wide4"},
{(const void*)w12185, "weatherview.js:135 look"},
{(const void*)w12201, "shopthings.js:5 clamp9"},
{(const void*)w12227, "shopthings.js:38 clip"},
{(const void*)w12317, "shopwrecks.js:9 spud"},
{(const void*)w12370, "crops.js:32 floorOf"},
{(const void*)w12403, "roaddust.js:32 put7"},
{(const void*)w12494, "roadview.js:44 lean"},
{(const void*)w12681, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12694, "alpsland.js:11 shoreAt"},
{(const void*)f12724, "alpsland.js:42 on14"},
{(const void*)w12727, "alpsland.js:44 has"},
{(const void*)w12756, "alpsregions.js:24 species"},
{(const void*)w12759, "alpsregions.js:36 species"},
{(const void*)w12806, "alpslittles.js:58 function"},
{(const void*)w12807, "alpslittles.js:60 crystals"},
{(const void*)w12826, "alps.js:4 snowy4"},
{(const void*)w12872, "nevadaview.js:21 neonText"},
{(const void*)w12918, "nevadaview.js:169 function"},
{(const void*)w12982, "nevadaview.js:278 function"},
{(const void*)w13026, "nevadaland.js:4 reservoir"},
{(const void*)w13117, "nevadaregions.js:37 function"},
{(const void*)w13261, "nevadasights.js:128 controltower"},
{(const void*)w13289, "nevadasights.js:155 function"},
{(const void*)w13310, "nevadalittles.js:14 manAt"},
{(const void*)w13490, "nevadacity.js:72 function"},
{(const void*)w13569, "africaplants.js:31 aloe"},
{(const void*)w13678, "africalittles.js:62 pupils"},
{(const void*)w13713, "africalittles.js:94 whalebones"},
{(const void*)w13807, "africaview.js:149 look2"},
{(const void*)w13850, "africamarket.js:5 seller"},
{(const void*)w13909, "africamarket.js:56 kinds"},
{(const void*)w13931, "asiaview.js:15 box"},
{(const void*)f14262, "africaplaces.js:120 X"},
{(const void*)w14277, "africaplaces.js:138 function"},
{(const void*)w14284, "africaplaces.js:144 function"},
{(const void*)w14322, "africaplaces.js:184 function"},
{(const void*)w14408, "africa.js:114 species"},
{(const void*)w14501, "asia.js:5 day12"},
{(const void*)w14565, "floridaview.js:20 royal"},
{(const void*)f14612, "floridaview.js:154 q2"},
{(const void*)w14673, "floridaview.js:230 strollers"},
{(const void*)w14969, "florida.js:9 key"},
{(const void*)w14978, "florida.js:33 function"},
{(const void*)w14990, "florida.js:53 species"},
{(const void*)f15112, "moonstamp.js:70 r4"},
{(const void*)w15179, "moontown.js:76 kid2"},
{(const void*)w15188, "moontown.js:89 clock"},
{(const void*)w15207, "moontown.js:112 angler"},
{(const void*)w15219, "mooncity.js:5 mixc5"},
{(const void*)w15268, "mooncity.js:127 css"},
{(const void*)w15432, "dreamview.js:95 matOf"},
{(const void*)w15590, "japankit.js:121 function"},
{(const void*)w15615, "japantokyo.js:35 nightly"},
{(const void*)w15658, "japantowns.js:14 brackets"},
{(const void*)w15677, "japansights.js:78 quay3"},
{(const void*)w15927, "japanview.js:38 behind"},
{(const void*)w16045, "stamps.js:39 clip"},
{(const void*)w16201, "rails.js:15 function"},
{(const void*)w16275, "sites.js:35 man"},
{(const void*)w16311, "sites.js:79 tree"},
{(const void*)w16362, "sites.js:145 rope"},
{(const void*)w16404, "sites.js:229 function"},
{(const void*)w16455, "stop.js:59 over20"},
{(const void*)w16472, "close.js:14 function"},
{(const void*)f16482, "close.js:19 P15"},
{(const void*)f16494, "close.js:28 add11"},
{(const void*)w16555, "moon.js:74 function"},
{(const void*)w16647, "moon.js:150 ground"},
{(const void*)w16923, "wetland.js:6 function"},
{(const void*)w16946, "scene.js:46 drop"},
{(const void*)w17084, "scene.js:231 function"},
{(const void*)f17089, "scene.js:232 free4"}, {(const void*)w17089, "scene.js:232 free4"},
{(const void*)f17125, "scene.js:269 U2"},
{(const void*)w17149, "scene.js:292 function"},
{(const void*)w17180, "scene.js:312 function"},
{(const void*)w17238, "scene.js:390 function"},
{(const void*)w17340, "pen.js:30 function"},
{(const void*)w17377, "out.js:6 function"},
{(const void*)w17454, "maker.js:20 at"},
{(const void*)w17696, "rear.js:37 lay4"},
{(const void*)w17815, "view.js:175 function"},
{(const void*)w17824, "view.js:190 reds_"},
{(const void*)w17857, "cab.js:30 foot5"},
{(const void*)w17915, "glass.js:92 function"},
{(const void*)w17953, "scene.js:87 function"},
{(const void*)w18122, "crash.js:9 ease11"},
{(const void*)w18193, "ride.js:53 function"},
{(const void*)w18342, "garage.js:62 function"},
{(const void*)w18458, "pace.js:26 reset"},
{(const void*)w18520, "eveningroad.js:41 count"},
{(const void*)w18544, "evening.js:51 hour"},
{(const void*)w18582, "crowd.js:67 function"},
{(const void*)w18616, "crowd.js:217 function"},
{(const void*)w18707, "surroundlife.js:37 function"},
{(const void*)w18713, "surroundlife.js:43 function"},
{(const void*)w18727, "surroundlife.js:58 function"},
{(const void*)w18790, "surroundlife.js:125 function"},
{(const void*)w18846, "surroundlife.js:184 function"},
{(const void*)w18920, "surround.js:51 function"},
{(const void*)w18988, "surround.js:122 function"},
{(const void*)w19011, "surround.js:147 function"},
{(const void*)w19115, "surround.js:278 drone"},
{(const void*)w19241, "station.js:240 function"},
{(const void*)w19255, "radio.js:35 function"},
{(const void*)w19271, "announcer.js:25 options"},
{(const void*)w19292, "announcer.js:55 on14"},
{(const void*)w19317, "announcer.js:74 fits"},
{(const void*)w19544, "venue.js:151 function"},
{(const void*)w19683, "bend.js:6 clamp33"},
{(const void*)w19898, "tour.js:300 function"},
{(const void*)w20030, "pad.js:54 function"},
{(const void*)w20137, "retuned.js:35 listsOf"},
{(const void*)w20143, "builder.js:10 eveningsOf"},
{(const void*)w20159, "story.js:45 tease"},
{(const void*)w20264, "story.js:246 then"},
{(const void*)w20397, "story.js:465 function"},
{(const void*)w20481, "career.js:130 ollieDoes"},
{(const void*)w20555, "career.js:301 hornOf"},
{(const void*)w20679, "career.js:502 text"},
{(const void*)w20724, "career.js:558 buy"},
{(const void*)w20767, "career.js:597 function"},
{(const void*)w20859, "career.js:901 function"},
{(const void*)w20950, "career.js:1017 function"},
{(const void*)w21031, "career.js:1072 lands"},
{(const void*)w21067, "careerrun.js:40 wayTick"},
{(const void*)w21086, "careerrun.js:76 hit3"},
{(const void*)w21087, "careerrun.js:76 function"},
{(const void*)w21267, "shopollie.js:1 key"},
{(const void*)w21443, "shopollie.js:191 function"},
{(const void*)w21558, "shophome.js:36 shaft"},
{(const void*)w21694, "shopshed.js:52 function"},
{(const void*)w21785, "shopshed.js:178 function"},
{(const void*)w21828, "shopacts.js:170 paint"},
{(const void*)w22043, "shop.js:14 function"},
{(const void*)w22073, "shop.js:54 view"},
{(const void*)w22180, "shopview.js:40 function"},
{(const void*)w22185, "shopview.js:44 function"},
{(const void*)w22272, "shopbig.js:65 start"},
{(const void*)w22275, "shopbig.js:66 won"},
{(const void*)w22295, "shopfilm.js:41 function"},
{(const void*)w22315, "firstplaces.js:12 who2"},
{(const void*)w22350, "firstplaces.js:79 function"},
{(const void*)w22369, "firstplaces.js:113 function"},
{(const void*)w22396, "firstplaces.js:155 all"},
{(const void*)w22427, "firstevening.js:45 function"},
{(const void*)w22502, "firstevening.js:178 face7"},
{(const void*)f22525, "firstevening.js:190 bar4"},
{(const void*)w22640, "weekcard.js:27 auto"},
{(const void*)w22666, "weekcard.js:58 function"},
{(const void*)w22701, "weekcard.js:101 back"},
{(const void*)w22766, "weekcard.js:143 function"},
{(const void*)w22797, "weekcard.js:164 back"},
{(const void*)w22820, "weekcard.js:179 live"},
{(const void*)w22830, "weekcard.js:185 doomtruth"},
{(const void*)w22930, "storyart.js:70 chalk"},
{(const void*)w23046, "storyart.js:133 back"},
{(const void*)w23051, "storyart.js:136 live"},
{(const void*)w23097, "storyart.js:166 function"},
{(const void*)w23144, "storyart.js:189 hughnear"},
{(const void*)w23270, "storyart.js:231 key"},
{(const void*)w23280, "storyart.js:246 put"},
{(const void*)w23282, "storyart.js:247 function"},
{(const void*)w23457, "roadcards.js:83 function"},
{(const void*)w23501, "careerview.js:11 num6"},
{(const void*)w23705, "careerview.js:270 function"},
{(const void*)w23707, "careerview.js:271 function"},
{(const void*)w24098, "main.js:474 function"},
{(const void*)w24108, "main.js:484 function"},
{(const void*)w24114, "main.js:492 function"},
{(const void*)w24166, "main.js:552 venue"},
{(const void*)w24255, "main.js:625 pageNow"},
{(const void*)w24269, "main.js:633 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
