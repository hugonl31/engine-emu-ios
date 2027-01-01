#include "game.hpp"
// function 10025
Value w44(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_8464 = c.fn->held_()[0]; const Value p_8470 = c.fn->held_()[1]; const Value w_8467 = c.fn->held_()[2]; const Value q2_8469 = c.fn->held_()[3];   
return ({ const Value t489 = K2_8464; ({ const Value t490[] = {get(p_8470, NM(114), SITE(385)), get(p_8470, NM(139), SITE(386)), ({ Obj* t491 = object(5); copyInto(t491, ({ Value t494 = get(w_8467, NM(79), SITE(387)); Value t495 = get(p_8470, NM(146), SITE(388)); f50(t494, t495, ({ Obj* t492 = object(3); copyInto(t492, q2_8469); t492->put(NM(134), Value(0.0)); t492->put(NM(156), ({ const Value t493[] = {w_8467, get(p_8470, NM(114), SITE(389))}; call(G.wearAt_364, undefined, t493, uint32_t(2)); })); Value{t492}; })); })); t491->put(NM(145), get(p_8470, NM(145), SITE(390))); t491->put(NM(142), get(p_8470, NM(142), SITE(391))); t491->put(NM(144), get(p_8470, NM(144), SITE(392))); t491->put(NM(50), add(Value(600000.0), get(p_8470, NM(141), SITE(393)))); Value{t491}; })}; invoke(t489, NM(157), SITE(394), t490, uint32_t(3)); }); });
}
// shift 11144
Value w143(const Call& c) { (void)c;   Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_9142 = c[0]; Value f3_9143 = c[1]; 
(void)(ox_9137->v = add(ox_9137->v, a2_9142));
(void)call(f3_9143, undefined, nullptr, uint32_t(0));
(void)(ox_9137->v = Value((num(ox_9137->v) - num(a2_9142))));
return undefined;
}
// truss 11284
Value w160(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_9248 = c[0]; Value q2_9249 = c[1]; Value n3_9250 = c[2]; Value colour2_9251 = c[3]; Value t1502 = c[4]; if (t1502.undef()) t1502 = Value(0.8); Value w_9252 = t1502; 
Value l_9253 = listed({p_9248, q2_9249});
{ double e_9259 = 0.0;
for (; less(Value(e_9259), n3_9250, 0); (e_9259 = (e_9259 + 1.0))) {
(void)({ const Value t1504 = l_9253; ({ const Value t1505[] = {listed({f161(p_9248, (e_9259 / num(n3_9250))), f161(q2_9249, ((e_9259 + 1.0) / num(n3_9250)))}), listed({f161(q2_9249, (e_9259 / num(n3_9250))), f161(p_9248, ((e_9259 + 1.0) / num(n3_9250)))})}; invoke(t1504, NM(2), SITE(999), t1505, uint32_t(2)); }); });
} }
(void)({ const Value t1506 = P15_9138->v; ({ const Value t1507[] = {l_9253, colour2_9251, w_9252}; invoke(t1506, NM(276), SITE(1000), t1507, uint32_t(3)); }); });
return undefined;
}
// f0 12792
Value f207(double X_9784, Value PY_9775, Value land2_9773) { 
return ({ const Value t2605[] = {({ const Value t2606 = land2_9773; ({ const Value t2607[] = {Value(X_9784), Value(112.0)}; invoke(t2606, NM(54), SITE(1735), t2607, uint32_t(2)); }); }), Value(112.0)}; call(PY_9775, undefined, t2605, uint32_t(2)); });
}
// function 13339
Value w232(const Call& c) { (void)c;   const double mid5_9937 = num(c.fn->held_()[0]); const double o_9938 = num(c.fn->held_()[1]); const double b_9939 = num(c.fn->held_()[2]);  Value d_9952 = c[0]; 
return listed({Value((mid5_9937 + ((num(d_9952) * o_9938) * 0.56))), Value(b_9939), Value((o_9938 * 0.13)), Value(15.0)});
}
// trend 20525
Value w343(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10779 = c.fn->held_()[0]; const Value Ha_10780 = c.fn->held_()[1]; const Value Hb_10781 = c.fn->held_()[2]; const double bulge_10858 = num(c.fn->held_()[3]);  Value x2_10859 = c[0]; 
double u_10860 = (num(x2_10859) / num(L5_10779));
return add(({ const Value t5125[] = {Ha_10780, Hb_10781, ({ const Value t5126[] = {Value(u_10860)}; call(G.S2_262, undefined, t5126, uint32_t(1)); })}; call(G.mix3_261, undefined, t5125, uint32_t(3)); }), Value((((bulge_10858 * u_10860) * (1.0 - u_10860)) * 2.0)));
}
// function 20747
Value w375(const Call& c) { (void)c;   const Value what_11008 = c.fn->held_()[0]; const Value x2_11009 = c.fn->held_()[1];  Value q2_11010 = c[0]; 
return Value((equal(element(q2_11010, 0.0), what_11008) && (std::fabs((num(element(q2_11010, 1.0)) - num(x2_11009))) < 8000.0)));
}
// blind 20980
Value f464(Value s2_11289, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
Value c2_11290 = f450(s2_11289, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double k_11291 = std::floor(((num(s2_11289) - num(get(c2_11290, NM(129), SITE(3666)))) / 20.0)); Value m3_11292 = ({ const Value t5640 = c2_11290; Value t5639 = get(t5640, NM(447), SITE(3667)); if (!truthy(t5639)) { t5639 = construct(global(NM(439), SITE(3669)), nullptr, uint32_t(0)); set(t5640, NM(447), t5639, SITE(3668)); } t5639; });
Value v_11293 = ({ const Value t5641 = m3_11292; ({ const Value t5642[] = {Value(k_11291)}; invoke(t5641, NM(197), SITE(3670), t5642, uint32_t(1)); }); });
if (({ Value t5643 = v_11293; equal(t5643, ({ 0.0; undefined; })); })) {
{
Value x_11294 = ({ const Value t5644[] = {Value(((k_11291 * 20.0) + 10.0)), Value(0.0), get(c2_11290, NM(192), SITE(3671))}; call(G.clamp4_260, undefined, t5644, uint32_t(3)); });
(void)({ const Value t5645 = m3_11292; ({ const Value t5646[] = {Value(k_11291), (v_11293 = Value(((std::fabs(num(element(({ const Value t5647 = c2_11290; ({ const Value t5648[] = {x_11294}; invoke(t5647, NM(476), SITE(3672), t5648, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5649 = c2_11290; ({ const Value t5650[] = {x_11294}; invoke(t5649, NM(471), SITE(3673), t5650, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5645, NM(200), SITE(3674), t5646, uint32_t(2)); }); });
}
}
return v_11293;
}
Value w464(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f464(c[0], find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// cut3 26291
Value f620(Value a2_12502, Value b_12503, double r_12504) { 
double d_12505 = ({ const double t7536 = ({ double t7535 = ({ Value t7533 = get(b_12503, NM(7), SITE(4801)); (num(t7533) - num(get(a2_12502, NM(7), SITE(4802)))); }); Jhypot(t7535, ({ Value t7534 = get(b_12503, NM(8), SITE(4803)); (num(t7534) - num(get(a2_12502, NM(8), SITE(4804)))); })); }); truthy(t7536) ? t7536 : 1.0; }); double q2_12506 = (Jmin(r_12504, (d_12505 * 0.5)) / d_12505);
return listed({({ Value t7538 = get(a2_12502, NM(7), SITE(4805)); add(t7538, Value((({ Value t7537 = get(b_12503, NM(7), SITE(4806)); (num(t7537) - num(get(a2_12502, NM(7), SITE(4807)))); }) * q2_12506))); }), ({ Value t7540 = get(a2_12502, NM(8), SITE(4808)); add(t7540, Value((({ Value t7539 = get(b_12503, NM(8), SITE(4809)); (num(t7539) - num(get(a2_12502, NM(8), SITE(4810)))); }) * q2_12506))); })});
}
// meet2 26377
double f630(Value P15_12575, Value Q6_12576, Value U2_12577, Value V5_12578) { 
double ux_12579 = ({ Value t7609 = element(Q6_12576, 0.0); (num(t7609) - num(element(P15_12575, 0.0))); }); double uy_12580 = ({ Value t7610 = element(Q6_12576, 1.0); (num(t7610) - num(element(P15_12575, 1.0))); }); double vx_12581 = ({ Value t7611 = element(V5_12578, 0.0); (num(t7611) - num(element(U2_12577, 0.0))); }); double vy_12582 = ({ Value t7612 = element(V5_12578, 1.0); (num(t7612) - num(element(U2_12577, 1.0))); });
return (({ double t7615 = (({ Value t7613 = element(U2_12577, 0.0); (num(t7613) - num(element(P15_12575, 0.0))); }) * vy_12582); (t7615 - (({ Value t7614 = element(U2_12577, 1.0); (num(t7614) - num(element(P15_12575, 1.0))); }) * vx_12581)); }) / ((ux_12579 * vy_12582) - (uy_12580 * vx_12581)));
}
// function 28721
Value w760(const Call& c) { (void)c;     Value x_13473 = c[0]; 
return x_13473;
}
// dipped 34385
double f811(double a2_13975, double b_13976, double v_13977, Value gap3_13978) { Globals& G = *now_; if (missing(gap3_13978)) gap3_13978 = Value(0.55); 
if ((a2_13975 < 0.1)) {
return 0.0;
}
double c2_13979 = (b_13976 - (0.05 * a2_13975)); Value w_13980 = add(add(gap3_13978, Value(0.55)), Value((((c2_13979 > 0.0) ? 0.2 : 0.15) * a2_13975))); Value k_13981 = add(add(gap3_13978, Value(1.3)), Value((0.42 * a2_13975))); double e_13982 = ({ double t11436 = (0.76 * std::exp((((-c2_13979) * c2_13979) / (num(w_13980) * num(w_13980))))); (t11436 + (0.24 * std::exp((((-b_13976) * b_13976) / (num(k_13981) * num(k_13981)))))); }); double u_13983 = ((v_13977 + (0.01 * a2_13975)) - (0.1 * num(({ const Value t11437[] = {Value((b_13976 - (0.02 * a2_13975))), Value(0.0), Value((0.1 * a2_13975))}; call(G.clamp4_260, undefined, t11437, uint32_t(3)); }))));
return ({ double t11444 = ({ double t11442 = (e_13982 * ({ double t11440 = (0.64 * num(({ const Value t11438[] = {Value(a2_13975), Value(0.0), Value(2.2)}; call(G.ease_263, undefined, t11438, uint32_t(3)); }))); (t11440 + (0.36 * num(({ const Value t11439[] = {Value(a2_13975), Value(3.0), Value(15.0)}; call(G.ease_263, undefined, t11439, uint32_t(3)); })))); })); (t11442 * std::exp(((-Jmax(0.0, (a2_13975 - 10.0))) / (30.0 + (14.0 * num(({ const Value t11441[] = {Value((b_13976 / a2_13975)), Value(0.0), Value(0.1)}; call(G.ease_263, undefined, t11441, uint32_t(3)); }))))))); }); (t11444 * (1.0 - num(({ const Value t11443[] = {Value(u_13983), Value((-0.03)), Value((0.12 + (0.012 * a2_13975)))}; call(G.ease_263, undefined, t11443, uint32_t(3)); })))); });
}
// function 34860
Value w836(const Call& c) { (void)c;     Value q2_14152 = c[0]; 
return element(q2_14152, 0.0);
}
// cone 35265
Value w860(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value disc_14207 = c.fn->held_()[4]; const Value o_14209 = c.fn->held_()[5];   
(void)({ const Value t12267[] = {listed({listed({Value((num(x_14211) - 0.03)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.045)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.008)), Value((num(y_14212) - 0.08))})}), ({ const Value t12268[] = {TX(711)}; call(tint4_14203, undefined, t12268, uint32_t(1)); })}; call(area5_14206, undefined, t12267, uint32_t(2)); });
(void)({ const Value t12269[] = {add(x_14211, Value(0.008)), add(y_14212, Value(0.1)), Value(0.055), ({ const Value t12270[] = {({ const Value t12271 = get(o_14209, NM(171), SITE(8321)); truthy(t12271) ? t12271 : TX(712); })}; call(tint4_14203, undefined, t12270, uint32_t(1)); })}; call(disc_14207, undefined, t12269, uint32_t(4)); });
return undefined;
}
// tame 38662
Value f1038(Value land2_15226) { 
if (truthy(({ const Value t16247 = get(land2_15226, NM(1025), SITE(10561)); truthy(t16247) ? t16247 : get(land2_15226, NM(1026), SITE(10562)); }))) {
return land2_15226;
}
(void)({ const bool t16248 = true; set(land2_15226, NM(1026), Value(t16248), SITE(10563)); t16248; });
for (Keys t16249(get(land2_15226, NM(435), SITE(10564))); t16249.next();) { Value k_15227 = t16249.now();
{
Value R5_15228 = element(get(land2_15226, NM(435), SITE(10565)), k_15227);
if (truthy(get(R5_15228, NM(1026), SITE(10566)))) {
continue;
}
(void)({ const bool t16250 = true; set(R5_15228, NM(1026), Value(t16250), SITE(10567)); t16250; });
for (Walk t16251(listed({TX(982), TX(983), TX(984)})); t16251.next();) { Value n3_15229 = t16251.now();
if (truthy(element(R5_15228, n3_15229))) {
(void)({ const Value t16252 = f1035(element(R5_15228, n3_15229), true); put(R5_15228, n3_15229, t16252); t16252; });
}
}
if (truthy(get(R5_15228, NM(1027), SITE(10568)))) {
(void)({ const Value t16255 = ({ const Value t16253 = get(R5_15228, NM(1027), SITE(10569)); ({ const Value t16254[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t16253, NM(16), SITE(10570), t16254, uint32_t(1)); }); }); set(R5_15228, NM(1027), t16255, SITE(10571)); t16255; });
}
if (truthy(get(R5_15228, NM(218), SITE(10572)))) {
(void)({ const Value t16258 = ({ const Value t16256 = get(R5_15228, NM(218), SITE(10573)); ({ const Value t16257[] = {Value(function(w1040, "", 1, {}, 2))}; invoke(t16256, NM(16), SITE(10574), t16257, uint32_t(1)); }); }); set(R5_15228, NM(218), t16258, SITE(10575)); t16258; });
}
if (truthy(get(R5_15228, NM(849), SITE(10576)))) {
(void)({ const Value t16261 = ({ const Value t16259 = get(R5_15228, NM(849), SITE(10577)); ({ const Value t16260[] = {Value(function(w1041, "", 2, {}, 2))}; invoke(t16259, NM(16), SITE(10578), t16260, uint32_t(1)); }); }); set(R5_15228, NM(849), t16261, SITE(10579)); t16261; });
}
}
}
if (truthy(get(land2_15226, NM(1028), SITE(10580)))) {
(void)f1037(get(land2_15226, NM(1028), SITE(10581)));
}
return land2_15226;
}
Value w1038(const Call& c) { (void)c;  return Value(f1038(c[0])); }
// function 42265
Value w1303(const Call& c) { (void)c;     Value q2_16404 = c[0]; 
return Value(({ const bool t19858 = true; set(q2_16404, NM(1097), Value(t19858), SITE(12846)); t19858; }));
}
// wild 42905
Value f1411(Value P15_16629) { Globals& G = *now_; 
(void)({ const Value t21225[] = {TX(1425), Value(2.0), made(SHAPE(293), {G.NM_1590, TX(1029), Value(1.0), TX(41)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_16629, undefined, t21225, uint32_t(4)); });
(void)({ const Value t21226[] = {TX(1426), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(71), TX(1020), TX(1029)}), Value(5.0)}), Value(function(w1413, "", 1, {}, 0))}; call(P15_16629, undefined, t21226, uint32_t(4)); });
(void)({ const Value t21227[] = {TX(1427), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(71), TX(1020), TX(1029)}), Value(4.0)}), Value(function(w1420, "", 1, {}, 0))}; call(P15_16629, undefined, t21227, uint32_t(4)); });
(void)({ const Value t21228[] = {TX(1428), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(71), TX(1029), TX(1020)}), Value(4.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_16629, undefined, t21228, uint32_t(4)); });
(void)({ const Value t21229[] = {TX(1429), Value(2.0), made(SHAPE(295), {G.NM_1590, listed({TX(71), TX(1020), TX(1029)}), Value(5.0), Value(function(w1430, "when", 1, {}, 2))}), Value(function(w1431, "", 1, {}, 0))}; call(P15_16629, undefined, t21229, uint32_t(4)); });
(void)({ const Value t21230[] = {TX(1430), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(1029), TX(71), TX(1020)}), Value(6.0)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_16629, undefined, t21230, uint32_t(4)); });
(void)({ const Value t21231[] = {TX(1431), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(71), TX(1020)}), Value(4.0)}), Value(function(w1434, "", 1, {}, 0))}; call(P15_16629, undefined, t21231, uint32_t(4)); });
(void)({ const Value t21232[] = {TX(1432), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(71), TX(1029)}), Value(3.0)}), Value(function(w1435, "", 1, {}, 0))}; call(P15_16629, undefined, t21232, uint32_t(4)); });
(void)({ const Value t21233[] = {TX(1433), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(71), TX(1029), TX(1020)}), Value(7.0)}), Value(function(w1436, "", 1, {}, 0))}; call(P15_16629, undefined, t21233, uint32_t(4)); });
(void)({ const Value t21234[] = {TX(1434), Value(2.0), made(SHAPE(296), {G.NM_1590, TX(1435), Value(4.0), TX(41)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_16629, undefined, t21234, uint32_t(4)); });
(void)({ const Value t21235[] = {TX(1436), Value(2.0), made(SHAPE(297), {G.NM_1590, listed({TX(1029), TX(1020), TX(71)}), Value(6.0), Value(false)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_16629, undefined, t21235, uint32_t(4)); });
(void)({ const Value t21236[] = {TX(1437), Value(2.0), made(SHAPE(293), {G.NM_1590, TX(1029), Value(1.0), TX(41)}), Value(function(w1442, "", 1, {}, 0))}; call(P15_16629, undefined, t21236, uint32_t(4)); });
(void)({ const Value t21237[] = {TX(1438), Value(2.0), made(SHAPE(298), {G.NM_1590, TX(1029), Value(1.0), TX(41), Value(true)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_16629, undefined, t21237, uint32_t(4)); });
(void)({ const Value t21238[] = {TX(1439), Value(2.0), made(SHAPE(293), {G.NM_1590, TX(1029), Value(1.0), TX(41)}), Value(function(w1445, "", 1, {}, 0))}; call(P15_16629, undefined, t21238, uint32_t(4)); });
(void)({ const Value t21239[] = {TX(1440), Value(2.0), made(SHAPE(251), {listed({TX(35), TX(34)}), listed({TX(1020), TX(1029), TX(71)}), Value(5.0), Value(true)}), Value(function(w1446, "", 1, {}, 0))}; call(P15_16629, undefined, t21239, uint32_t(4)); });
(void)({ const Value t21240[] = {TX(1441), Value(2.0), made(SHAPE(299), {G.NM_1590, listed({TX(363), TX(71), TX(1020)}), Value(4.0), Value(true)}), Value(function(w1452, "", 1, {}, 0))}; call(P15_16629, undefined, t21240, uint32_t(4)); });
(void)({ const Value t21241[] = {TX(1442), Value(2.0), made(SHAPE(294), {G.NM_1590, listed({TX(1029), TX(71)}), Value(4.0)}), Value(function(w1455, "", 1, {}, 0))}; call(P15_16629, undefined, t21241, uint32_t(4)); });
(void)({ const Value t21242[] = {TX(1443), Value(2.0), made(SHAPE(300), {listed({TX(34), TX(36)}), listed({TX(71), TX(363), TX(1020)}), Value(4.0), Value(true), Value(true)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_16629, undefined, t21242, uint32_t(4)); });
(void)({ const Value t21243[] = {TX(1444), Value(3.0), made(SHAPE(301), {G.NM_1590, TX(71), Value(1.0), TX(41), TX(1445), Value(true)}), Value(function(w1464, "", 1, {}, 0))}; call(P15_16629, undefined, t21243, uint32_t(4)); });
(void)({ const Value t21244[] = {TX(1446), Value(3.0), made(SHAPE(301), {G.NM_1590, TX(1029), Value(1.0), TX(41), TX(1445), Value(true)}), Value(function(w1484, "", 1, {}, 0))}; call(P15_16629, undefined, t21244, uint32_t(4)); });
(void)({ const Value t21245[] = {TX(1447), Value(3.0), made(SHAPE(302), {G.NM_1590, listed({TX(1020), TX(1029), TX(71)}), Value(6.0), TX(1448)}), Value(function(w1487, "", 1, {}, 0))}; call(P15_16629, undefined, t21245, uint32_t(4)); });
(void)({ const Value t21246[] = {TX(1449), Value(3.0), made(SHAPE(303), {G.NM_1590, TX(1029), Value(1.0), TX(41), TX(1445)}), Value(function(w1488, "", 1, {}, 0))}; call(P15_16629, undefined, t21246, uint32_t(4)); });
(void)({ const Value t21247[] = {TX(1450), Value(3.0), made(SHAPE(303), {G.NM_1590, TX(71), Value(1.0), TX(41), TX(1445)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_16629, undefined, t21247, uint32_t(4)); });
(void)({ const Value t21248[] = {TX(1451), Value(3.0), made(SHAPE(302), {G.NM_1590, listed({TX(1029), TX(71), TX(1020)}), Value(5.0), TX(1445)}), Value(function(w1491, "", 1, {}, 0))}; call(P15_16629, undefined, t21248, uint32_t(4)); });
(void)({ const Value t21249[] = {TX(1452), Value(3.0), made(SHAPE(302), {G.NM_1590, listed({TX(71), TX(1029)}), Value(5.0), TX(1445)}), Value(function(w1492, "", 1, {}, 0))}; call(P15_16629, undefined, t21249, uint32_t(4)); });
(void)({ const Value t21250[] = {TX(1453), Value(3.0), made(SHAPE(303), {G.NM_1590, TX(1049), Value(1.0), TX(41), TX(1445)}), Value(function(w1493, "", 1, {}, 0))}; call(P15_16629, undefined, t21250, uint32_t(4)); });
(void)({ const Value t21251[] = {TX(1454), Value(3.0), made(SHAPE(167), {listed({TX(62)}), listed({TX(71), TX(1029)}), Value(6.0)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_16629, undefined, t21251, uint32_t(4)); });
(void)({ const Value t21252[] = {TX(1455), Value(3.0), made(SHAPE(251), {listed({TX(62)}), listed({TX(1029), TX(71)}), Value(7.0), Value(false)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_16629, undefined, t21252, uint32_t(4)); });
(void)({ const Value t21253[] = {TX(1456), Value(3.0), made(SHAPE(188), {listed({TX(62)}), TX(1049), Value(1.0)}), Value(function(w1508, "", 1, {}, 0))}; call(P15_16629, undefined, t21253, uint32_t(4)); });
(void)({ const Value t21254[] = {TX(1457), Value(3.0), made(SHAPE(304), {listed({TX(34)}), TX(71), Value(1.0), TX(41), Value(12.0)}), Value(function(w1515, "", 1, {}, 0))}; call(P15_16629, undefined, t21254, uint32_t(4)); });
(void)({ const Value t21255[] = {TX(1458), Value(3.0), made(SHAPE(167), {listed({TX(34)}), listed({TX(1029), TX(71)}), Value(6.0)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_16629, undefined, t21255, uint32_t(4)); });
(void)({ const Value t21256[] = {TX(1459), Value(3.0), made(SHAPE(167), {listed({TX(43), TX(35)}), listed({TX(363), TX(71), TX(1020)}), Value(6.0)}), Value(function(w1521, "", 1, {}, 0))}; call(P15_16629, undefined, t21256, uint32_t(4)); });
(void)({ const Value t21257[] = {TX(1460), Value(3.0), made(SHAPE(167), {listed({TX(35), TX(36), TX(43), TX(62)}), listed({TX(1029), TX(71)}), Value(7.0)}), Value(function(w1524, "", 1, {}, 0))}; call(P15_16629, undefined, t21257, uint32_t(4)); });
(void)({ const Value t21258[] = {TX(1461), Value(3.0), made(SHAPE(251), {listed({TX(79), TX(146)}), listed({TX(71), TX(1029)}), Value(7.0), Value(false)}), Value(function(w1527, "", 1, {}, 0))}; call(P15_16629, undefined, t21258, uint32_t(4)); });
(void)({ const Value t21259[] = {TX(1462), Value(3.0), made(SHAPE(216), {listed({TX(79)}), TX(1029), Value(1.0), TX(41)}), Value(function(w1533, "", 1, {}, 0))}; call(P15_16629, undefined, t21259, uint32_t(4)); });
(void)({ const Value t21260[] = {TX(1463), Value(3.0), made(SHAPE(188), {listed({TX(79)}), listed({TX(1029), TX(363), TX(1020)}), Value(1.0)}), Value(function(w1538, "", 1, {}, 0))}; call(P15_16629, undefined, t21260, uint32_t(4)); });
(void)({ const Value t21261[] = {TX(656), Value(3.0), made(SHAPE(305), {G.NM_1590, TX(1029), Value(1.0), TX(1445), Value(true)}), Value(function(w1541, "", 1, {}, 0))}; call(P15_16629, undefined, t21261, uint32_t(4)); });
(void)({ const Value t21262[] = {TX(1464), Value(3.0), made(SHAPE(256), {listed({TX(64)}), listed({TX(1029), TX(71)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1547, "", 1, {}, 0))}; call(P15_16629, undefined, t21262, uint32_t(4)); });
return undefined;
}
// function 43718
Value w1497(const Call& c) { (void)c;   const Value S37_16836 = c.fn->held_()[0]; const Value s2_16837 = c.fn->held_()[1];  Value a2_16845 = c[0]; 
return (({ Value t23085 = get(get(S37_16836, NM(1098), SITE(15031)), NM(1034), SITE(15032)); !equal(t23085, ({ 0.0; undefined; })); }) ? ({ const Value t23081 = a2_16845; ({ const Value t23082[] = {made(SHAPE(269), {Value(true)})}; invoke(t23081, NM(485), SITE(15029), t23082, uint32_t(1)); }); }) : ({ const Value t23083 = a2_16845; ({ const Value t23084[] = {s2_16837, made(SHAPE(269), {Value(true)})}; invoke(t23083, NM(590), SITE(15030), t23084, uint32_t(2)); }); }));
}
// function 43809
static Sleeper g1511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_16860 = c.fn->held_()[0]; const Value S37_16859 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23245 = e_16860; ({ const Value t23246[] = {add(element(get(S37_16859, NM(348), SITE(15162)), 1.0), Value(6.0)), get(S37_16859, NM(139), SITE(15163)), made(SHAPE(258), {Value(1.2)})}; invoke(t23245, NM(1089), SITE(15164), t23246, uint32_t(3)); }); })});
(void)({ const bool t23247 = true; set(e_16860, NM(1097), Value(t23247), SITE(15165)); t23247; });
co_return undefined;
}
Value w1511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44002
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16910 = c.fn->held_()[0]; const Value v_16907 = c.fn->held_()[1]; Box* i_16909 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_16906 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23627 = a2_16910; ({ const Value t23628[] = {Value(({ double t23629 = (num(get(v_16907, NM(7), SITE(15441))) - 3.2); (t23629 + (num(i_16909->v) * 0.95)); })), Value((num(get(v_16907, NM(115), SITE(15442))) - 0.1))}; invoke(t23627, NM(1089), SITE(15443), t23628, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23630 = a2_16910; ({ const Value t23631[] = {({ const Value t23632 = S37_16906; ({ const Value t23633[] = {TX(1082), TX(1411), TX(1037), TX(1308)}; invoke(t23632, NM(1090), SITE(15444), t23633, uint32_t(4)); }); }), Value(3.0)}; invoke(t23630, NM(1093), SITE(15445), t23631, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23634 = a2_16910; ({ const Value t23635[] = {({ const Value t23636 = S37_16906; ({ const Value t23637[] = {TX(69), TX(68), TX(1026), TX(67)}; invoke(t23636, NM(1090), SITE(15446), t23637, uint32_t(4)); }); }), Value(14.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t23634, NM(1093), SITE(15447), t23635, uint32_t(3)); }); })});
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44438
Value w1590(const Call& c) { (void)c;     Value a2_17052 = c[0]; 
return ({ const Value t24468 = a2_17052; ({ const Value t24469[] = {TX(1083), Value(2.0)}; invoke(t24468, NM(1093), SITE(15946), t24469, uint32_t(2)); }); });
}
// function 44455
Value w1594(const Call& c) { (void)c;     Value a2_17061 = c[0]; 
return ({ const Value t24516 = a2_17061; ({ const Value t24517[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t24516, NM(590), SITE(15973), t24517, uint32_t(2)); }); });
}
// function 44536
Value w1603(const Call& c) { (void)c;   const Value b_17083 = c.fn->held_()[0];  Value a2_17089 = c[0]; Value i_17090 = c[1]; 
(void)({ Value t24710 = element(b_17083, i_17090); ({ const Value t24709 = ({ Value t24708 = get(a2_17089, NM(7), SITE(16099)); add(t24708, Value((num(get(a2_17089, NM(145), SITE(16100))) * 0.5))); }); set(t24710, NM(7), t24709, SITE(16101)); t24709; }); });
(void)({ Value t24712 = element(b_17083, i_17090); ({ const Value t24711 = get(a2_17089, NM(145), SITE(16102)); set(t24712, NM(145), t24711, SITE(16103)); t24711; }); });
return undefined;
}
// leap 44844
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17185 = c[0]; Value a2_17186 = c[1]; Value x_17187 = c[2]; Value t25296 = c[3]; if (t25296.undef()) t25296 = Value(0.3); Value high4_17188 = t25296; 
double d_17189 = (less(x_17187, get(a2_17186, NM(7), SITE(16501)), 1) ? 1.0 : (-1.0));
(void)({ const double t25297 = d_17189; set(a2_17186, NM(145), Value(t25297), SITE(16502)); t25297; });
while ((((num(x_17187) - num(get(a2_17186, NM(7), SITE(16503)))) * d_17189) > 0.05)) {
{
{ double n3_17194 = 0.0;
for (; truthy(({ const bool t25302 = (n3_17194 < 600.0); !t25302 ? Value(t25302) : ({ const Value t25299 = get(S37_17185, NM(1044), SITE(16504)); ({ const Value t25300[] = {({ Value t25301 = get(a2_17186, NM(7), SITE(16505)); add(t25301, Value((d_17189 * Jmin(1.8, (std::fabs((num(x_17187) - num(get(a2_17186, NM(7), SITE(16506))))) + 0.3))))); }), get(a2_17186, NM(139), SITE(16507)), get(a2_17186, NM(7), SITE(16508)), get(a2_17186, NM(139), SITE(16509))}; invoke(t25299, NM(1109), SITE(16510), t25300, uint32_t(4)); }); }); })); (n3_17194 = (n3_17194 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17190 = 0.0;
Value x02_17191 = get(a2_17186, NM(7), SITE(16511)); double w_17192 = Jmin(1.5, std::fabs((num(x_17187) - num(x02_17191)))); double T6_17193 = (2.0 * std::sqrt(((2.0 * num(high4_17188)) / 1.62)));
(void)({ const Value t25303 = TX(1308); set(a2_17186, NM(144), t25303, SITE(16512)); t25303; });
while ((t_17190 < 1.0)) {
{
(void)(t_17190 = Jmin(1.0, ({ double t25304 = t_17190; (t25304 + (num((co_await Rest{undefined})) / T6_17193)); })));
(void)({ const Value t25305 = add(x02_17191, Value(((d_17189 * w_17192) * t_17190))); set(a2_17186, NM(7), t25305, SITE(16513)); t25305; });
(void)({ const double t25308 = ({ double t25307 = ({ double t25306 = (4.0 * num(high4_17188)); (t25306 * t_17190); }); (t25307 * (1.0 - t_17190)); }); set(a2_17186, NM(614), Value(t25308), SITE(16514)); t25308; });
}
}
(void)({ const double t25309 = 0.0; set(a2_17186, NM(614), Value(t25309), SITE(16515)); t25309; });
(void)({ const Value t25310 = TX(70); set(a2_17186, NM(144), t25310, SITE(16516)); t25310; });
(void)(co_await Each{({ const Value t25311 = S37_17185; ({ const Value t25312[] = {Value(0.14)}; invoke(t25311, NM(1030), SITE(16517), t25312, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45143
static Sleeper g1668(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17297 = c[0]; 
Value l_17298 = ({ const Value t26036[] = {S37_17297, listed({TX(1303), TX(1072)}), Value(2.0)}; call(G.group4_1603, undefined, t26036, uint32_t(3)); });
(void)(co_await Each{({ const Value t26037 = S37_17297; ({ const Value t26038[] = {({ const Value t26039 = element(l_17298, 0.0); ({ const Value t26040[] = {Value((num(get(S37_17297, NM(7), SITE(16954))) - 0.7)), get(S37_17297, NM(139), SITE(16955)), G.slow2_1601}; invoke(t26039, NM(1089), SITE(16956), t26040, uint32_t(3)); }); }), ({ const Value t26041 = element(l_17298, 1.0); ({ const Value t26042[] = {add(get(S37_17297, NM(7), SITE(16957)), Value(0.8)), get(S37_17297, NM(139), SITE(16958)), G.slow2_1601}; invoke(t26041, NM(1089), SITE(16959), t26042, uint32_t(3)); }); })}; invoke(t26037, NM(300), SITE(16960), t26038, uint32_t(2)); }); })});
(void)({ const double t26043 = 1.0; set(element(l_17298, 0.0), NM(145), Value(t26043), SITE(16961)); t26043; });
(void)({ const double t26044 = (-1.0); set(element(l_17298, 1.0), NM(145), Value(t26044), SITE(16962)); t26044; });
Value T6_17299 = Value(array());
{ double i_17300 = 0.0;
for (; (i_17300 < 7.0); (i_17300 = (i_17300 + 1.0))) {
{
(void)(co_await Each{({ const Value t26046 = element(l_17298, double(i32(i_17300) & i32(1.0))); ({ const Value t26047[] = {TX(216), Value(1.6)}; invoke(t26046, NM(1093), SITE(16963), t26047, uint32_t(2)); }); })});
(void)({ const Value t26048 = T6_17299; ({ const Value t26049[] = {({ const Value t26050 = S37_17297; ({ const Value t26051[] = {TX(98), ({ Value t26054 = get(S37_17297, NM(7), SITE(16964)); add(t26054, ({ const Value t26052 = S37_17297; ({ const Value t26053[] = {Value((-0.03)), Value(0.03)}; invoke(t26052, NM(146), SITE(16965), t26053, uint32_t(2)); }); })); }), Value((num(get(S37_17297, NM(139), SITE(16966))) - 0.05)), made(SHAPE(344), {Value((i_17300 * 0.19)), Value((1.0 - (i_17300 * 0.06))), ({ const Value t26055 = S37_17297; ({ const Value t26056[] = {TX(1635), TX(1636), TX(1637)}; invoke(t26055, NM(1090), SITE(16967), t26056, uint32_t(3)); }); })})}; invoke(t26050, NM(719), SITE(16968), t26051, uint32_t(4)); }); })}; invoke(t26048, NM(2), SITE(16969), t26049, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26057 = element(l_17298, double(i32(i_17300) & i32(1.0))); ({ const Value t26058[] = {((i_17300 > 3.0) ? TX(376) : TX(1279)), Value(1.2)}; invoke(t26057, NM(1093), SITE(16970), t26058, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t26059 = S37_17297; ({ const Value t26060[] = {({ const Value t26061 = element(l_17298, 0.0); ({ const Value t26062[] = {TX(1140), Value(2.0)}; invoke(t26061, NM(1093), SITE(16971), t26062, uint32_t(2)); }); }), ({ const Value t26063 = element(l_17298, 1.0); ({ const Value t26064[] = {TX(974), Value(2.0), made(SHAPE(169), {TX(978)})}; invoke(t26063, NM(1093), SITE(16972), t26064, uint32_t(3)); }); })}; invoke(t26059, NM(300), SITE(16973), t26060, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26065 = element(l_17298, 1.0); ({ const Value t26066[] = {TX(1279), Value(1.0)}; invoke(t26065, NM(1093), SITE(16974), t26066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26067 = S37_17297; ({ Arr* t26068 = array(2); t26068->push(({ const Value t26069 = element(l_17298, 0.0); ({ const Value t26070[] = {TX(1286), Value(2.6)}; invoke(t26069, NM(1093), SITE(16975), t26070, uint32_t(2)); }); })); spread(t26068, ({ const Value t26071 = T6_17299; ({ const Value t26072[] = {Value(function(w1669, "", 2, {S37_17297}, 2))}; invoke(t26071, NM(16), SITE(16976), t26072, uint32_t(1)); }); })); const Value t26068r = invoke(t26067, NM(300), SITE(16977), t26068->a, uint32_t(t26068->n)); keep(t26068); t26068r; }); })});
(void)({ const Value t26073 = S37_17297; ({ const Value t26074[] = {TX(1316), Value((-20.0)), element(l_17298, 1.0)}; invoke(t26073, NM(1075), SITE(16978), t26074, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26075 = S37_17297; ({ Arr* t26076 = array(1); spread(t26076, ({ const Value t26077 = l_17298; ({ const Value t26078[] = {Value(function(w1670, "", 1, {}, 2))}; invoke(t26077, NM(16), SITE(16979), t26078, uint32_t(1)); }); })); const Value t26076r = invoke(t26075, NM(300), SITE(16980), t26076->a, uint32_t(t26076->n)); keep(t26076); t26076r; }); })});
(void)({ const Value t26079 = T6_17299; ({ const Value t26080[] = {Value(function(w1671, "", 1, {S37_17297}, 2))}; invoke(t26079, NM(21), SITE(16981), t26080, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26081 = S37_17297; ({ Arr* t26082 = array(1); spread(t26082, ({ const Value t26083 = l_17298; ({ const Value t26084[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t26083, NM(16), SITE(16982), t26084, uint32_t(1)); }); })); const Value t26082r = invoke(t26081, NM(300), SITE(16983), t26082->a, uint32_t(t26082->n)); keep(t26082); t26082r; }); })});
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47137
Value w1783(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_17657 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_17659 = c.fn->held_()[1];  Value a2_17663 = c[0]; Value b_17664 = c[1]; 
return (({ Value t27969 = ({ Value t27965 = ({ const Value t27963[] = {Value((num(b_17664) - num(x2_17657->v)))}; call(G.abs6_1626, undefined, t27963, uint32_t(1)); }); add(t27965, Value((num(({ const Value t27964[] = {Value((num(b_17664) - num(X_17659)))}; call(G.abs6_1626, undefined, t27964, uint32_t(1)); })) * 0.5))); }); less(t27969, ({ Value t27968 = ({ const Value t27966[] = {Value((num(a2_17663) - num(x2_17657->v)))}; call(G.abs6_1626, undefined, t27966, uint32_t(1)); }); add(t27968, Value((num(({ const Value t27967[] = {Value((num(a2_17663) - num(X_17659)))}; call(G.abs6_1626, undefined, t27967, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_17664 : a2_17663);
}
// flash 53082
Value f1888(Value K2_19003, Value H6_19004, Value q2_19005, double i_19006, double x_19007, double y_19008, double W9_19009, double T6_19010, double al_19011) { Globals& G = *now_; 
const Value t30674 = K2_19003; needObject(t30674); Value c2_19012 = get(t30674, NM(160), SITE(20127)); Value L5_19013 = get(t30674, NM(192), SITE(20128)); Value time_19014 = get(t30674, NM(154), SITE(20129)); Value dark5_19015 = ({ const Value t30675[] = {get(L5_19013, NM(224), SITE(20130)), Value(0.25), Value(0.8)}; call(G.ease_263, undefined, t30675, uint32_t(3)); });
if (less(dark5_19015, Value(0.05), 0)) {
return undefined;
}
double P15_19016 = 5.5; double n3_19017 = std::floor(num(({ double t30677 = (num(time_19014) / P15_19016); add(Value(t30677), ({ const Value t30676[] = {get(H6_19004, NM(137), SITE(20131)), Value(3301.0), Value(i_19006)}; call(G.hash_264, undefined, t30676, uint32_t(3)); })); }))); double u_19018 = ({ double t30681 = ((num(({ double t30679 = (num(time_19014) / P15_19016); add(Value(t30679), ({ const Value t30678[] = {get(H6_19004, NM(137), SITE(20132)), Value(3301.0), Value(i_19006)}; call(G.hash_264, undefined, t30678, uint32_t(3)); })); })) - n3_19017) * P15_19016); (t30681 - (4.0 * num(({ const Value t30680[] = {get(H6_19004, NM(137), SITE(20133)), Value(3302.0), Value(i_19006), Value(n3_19017)}; call(G.hash_264, undefined, t30680, uint32_t(4)); })))); });
if (((less(({ const Value t30682[] = {get(H6_19004, NM(137), SITE(20134)), Value(3303.0), Value(i_19006), Value(n3_19017)}; call(G.hash_264, undefined, t30682, uint32_t(4)); }), Value(0.62), 1) || (u_19018 < 0.0)) || (u_19018 > 0.7))) {
return undefined;
}
double k_19019 = ({ double t30689 = ({ double t30687 = (num(({ const Value t30683[] = {Value(u_19018), Value(0.0), Value(0.05)}; call(G.ease_263, undefined, t30683, uint32_t(3)); })) * std::exp(((-u_19018) * 6.0))); (t30687 * (1.0 - ({ double t30686 = (0.6 * num(({ const Value t30684[] = {Value(u_19018), Value(0.08), Value(0.12)}; call(G.ease_263, undefined, t30684, uint32_t(3)); }))); (t30686 * (1.0 - num(({ const Value t30685[] = {Value(u_19018), Value(0.14), Value(0.19)}; call(G.ease_263, undefined, t30685, uint32_t(3)); })))); }))); }); (t30689 + ((0.55 * num(({ const Value t30688[] = {Value(u_19018), Value(0.3), Value(0.35)}; call(G.ease_263, undefined, t30688, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_19018) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_19005, NM(1282), SITE(20135))) || ({ Value t30690 = get(get(q2_19005, NM(1282), SITE(20136)), NM(329), SITE(20137)); !equal(t30690, get(q2_19005, NM(126), SITE(20138))); }))) {
{
double n4_19020 = 144.0; double m3_19021 = 96.0; Value e_19022 = ({ Value t30697 = ({ Value t30692; t30692 = ({ const Value t30693 = get(q2_19005, NM(1282), SITE(20139)); if (t30693.none()) goto L30691; get(t30693, NM(866), SITE(20140)); }); L30691: t30692; }); f1858(Value(n4_19020), Value(m3_19021), t30697, ({ Value t30695; t30695 = ({ const Value t30696 = get(q2_19005, NM(1282), SITE(20141)); if (t30696.none()) goto L30694; get(t30696, NM(266), SITE(20142)); }); L30694: t30695; })); }); Value g_19023 = get(e_19022, NM(266), SITE(20143));
(void)({ const Value t30698 = made(SHAPE(380), {get(e_19022, NM(866), SITE(20144)), g_19023, get(q2_19005, NM(126), SITE(20145))}); set(q2_19005, NM(1282), t30698, SITE(20146)); t30698; });
Value d_19024 = ({ Value t30700; t30700 = ({ const Value t30701 = g_19023; const Value t30702 = get(t30701, NM(829), SITE(20147)); if (t30702.none()) goto L30699; ({ const Value t30703[] = {Value(n4_19020), Value(m3_19021)}; call(t30702, t30701, t30703, uint32_t(2)); }); }); L30699: t30700; });
if (!truthy(({ Value t30705; t30705 = ({ const Value t30706 = d_19024; if (t30706.none()) goto L30704; get(t30706, NM(596), SITE(20148)); }); L30704: t30705; }))) {
return undefined;
}
Value at18_19025 = ({ const Value t30707[] = {get(q2_19005, NM(137), SITE(20149)), Value(3304.0)}; call(G.hash_264, undefined, t30707, uint32_t(2)); }); double X_19026 = (0.5 + (0.16 * num(at18_19025))); double Y_19027 = (0.42 + (0.2 * num(({ const Value t30708[] = {get(q2_19005, NM(137), SITE(20150)), Value(3305.0)}; call(G.hash_264, undefined, t30708, uint32_t(2)); }))));
{ double j_19028 = 0.0;
for (; (j_19028 < m3_19021); (j_19028 = (j_19028 + 1.0))) {
{ double l_19029 = 0.0;
for (; (l_19029 < n4_19020); (l_19029 = (l_19029 + 1.0))) {
{
double o_19030 = (({ double t30714 = ({ double t30712 = double(i32((({ double t30711 = j_19028; (t30711 * num(get(q2_19005, NM(1215), SITE(20151)))); }) / m3_19021)) | i32(0.0)); (t30712 * num(get(q2_19005, NM(821), SITE(20152)))); }); (t30714 + double(i32((({ double t30713 = l_19029; (t30713 * num(get(q2_19005, NM(821), SITE(20153)))); }) / n4_19020)) | i32(0.0))); }) * 4.0); double u2_19031 = ((l_19029 / n4_19020) - X_19026); double v_19032 = (((j_19028 / m3_19021) - Y_19027) * 0.8); double d2_19033 = (((u2_19031 * u2_19031) * 1.5) + (v_19032 * v_19032)); double w_19034 = (((0.72 * std::exp(((-d2_19033) * 60.0))) + (0.3 * std::exp(((-d2_19033) * 16.0)))) - 0.012); double p_19035 = (({ double t30715 = (j_19028 * n4_19020); (t30715 + l_19029); }) * 4.0); Value b_19036 = ({ const Value t30716[] = {Value((w_19034 * ({ double t30718 = ({ double t30717 = (0.62 + ((0.55 * (num(element(get(q2_19005, NM(126), SITE(20154)), (o_19030 + 2.0))) - 128.0)) / 128.0)); (t30717 + ((0.35 * std::fabs((num(element(get(q2_19005, NM(126), SITE(20155)), (o_19030 + 1.0))) - 128.0))) / 128.0)); }); (t30718 + (0.25 * (1.0 - (num(element(get(q2_19005, NM(126), SITE(20156)), (o_19030 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_260, undefined, t30716, uint32_t(3)); });
(void)({ Value t30720 = get(d_19024, NM(596), SITE(20157)); ({ const double t30719 = (196.0 + (55.0 * num(b_19036))); put(t30720, Value(p_19035), Value(t30719)); t30719; }); });
(void)({ Value t30722 = get(d_19024, NM(596), SITE(20158)); ({ const double t30721 = (186.0 + (60.0 * num(b_19036))); put(t30722, Value((p_19035 + 1.0)), Value(t30721)); t30721; }); });
(void)({ Value t30724 = get(d_19024, NM(596), SITE(20159)); ({ const double t30723 = (236.0 + (18.0 * num(b_19036))); put(t30724, Value((p_19035 + 2.0)), Value(t30723)); t30723; }); });
(void)({ Value t30726 = get(d_19024, NM(596), SITE(20161)); ({ const double t30725 = (num(element(get(q2_19005, NM(126), SITE(20160)), o_19030)) * num(b_19036)); put(t30726, Value((p_19035 + 3.0)), Value(t30725)); t30725; }); });
}
} }
} }
(void)({ const Value t30727 = g_19023; ({ const Value t30728[] = {d_19024, Value(0.0), Value(0.0)}; invoke(t30727, NM(602), SITE(20162), t30728, uint32_t(3)); }); });
}
}
(void)({ const Value t30730 = ({ const Value t30729[] = {Value((((0.8 * k_19019) * num(dark5_19015)) * al_19011))}; call(G.clamp4_260, undefined, t30729, uint32_t(1)); }); set(c2_19012, NM(30), t30730, SITE(20163)); t30730; });
(void)({ const Value t30731 = c2_19012; ({ const Value t30732[] = {get(get(q2_19005, NM(1282), SITE(20164)), NM(866), SITE(20165)), Value(x_19007), Value(y_19008), Value(W9_19009), Value(T6_19010)}; invoke(t30731, NM(47), SITE(20166), t30732, uint32_t(5)); }); });
(void)({ const double t30733 = 1.0; set(c2_19012, NM(30), Value(t30733), SITE(20167)); t30733; });
return undefined;
}
// n3 53909
Value f1901(Value x_19161) { 
return (truthy(({ const Value t30883 = global(NM(640), SITE(20304)); ({ const Value t30884[] = {x_19161}; invoke(t30883, NM(1299), SITE(20305), t30884, uint32_t(1)); }); })) ? x_19161 : Value(0.0));
}
// function 56258
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_19277 = c.fn->held_()[0];  Value p2_19283 = c[0]; 
(void)({ const Value t31196 = p2_19283; ({ const Value t31197[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_19277}; invoke(t31196, NM(158), SITE(20458), t31197, uint32_t(5)); }); });
{ double e_19284 = 0.0;
for (; (e_19284 < 5.0); (e_19284 = (e_19284 + 1.0))) {
(void)({ const Value t31199 = p2_19283; ({ const Value t31200[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_19284 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_19284 * 0.05)))})}), G.BLACK5_1893, Value(0.008)}; invoke(t31199, NM(204), SITE(20459), t31200, uint32_t(3)); }); });
} }
return undefined;
}
// surface 57988
Value f1991(Value K2_19778, Value R5_19779) { Globals& G = *now_; 
const Value t32139 = K2_19778; needObject(t32139); Value c2_19780 = get(t32139, NM(160), SITE(20934)); Value PX_19781 = get(t32139, NM(323), SITE(20935)); Value PY_19782 = get(t32139, NM(324), SITE(20936)); Value world_19783 = get(t32139, NM(150), SITE(20937)); Value css12_19784 = get(t32139, NM(263), SITE(20938)); Value mixc17_19785 = get(t32139, NM(264), SITE(20939)); Value L5_19786 = get(t32139, NM(192), SITE(20940)); Value smear_19787 = get(t32139, NM(398), SITE(20941)); Value WHITE36_19788 = get(t32139, NM(1187), SITE(20942)); Value BLACK23_19789 = get(t32139, NM(1188), SITE(20943)); Value H6_19790 = get(world_19783, NM(42), SITE(20944)); Value X02_19791 = get(R5_19779, NM(148), SITE(20945)); Value X12_19792 = get(R5_19779, NM(149), SITE(20946)); Value calm2_19793 = ({ const Value t32140[] = {Value((1.0 - (num(smear_19787) / 2.4)))}; call(G.clamp11_2004, undefined, t32140, uint32_t(1)); }); double shown3_19794 = (1.0 - (0.75 * num(({ const Value t32141[] = {Value(((num(({ const Value t32142 = get(K2_19778, NM(358), SITE(20947)); truthy(t32142) ? t32142 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_2004, undefined, t32141, uint32_t(1)); })))); Value wet7_19795 = ({ const Value t32143[] = {({ const Value t32144 = get(get(K2_19778, NM(151), SITE(20948)), NM(529), SITE(20949)); truthy(t32144) ? t32144 : Value(0.0); })}; call(G.clamp11_2004, undefined, t32143, uint32_t(1)); }); Value A3_19796 = ({ const Value t32145[] = {world_19783}; call(G.ageOf_1733, undefined, t32145, uint32_t(1)); }); Value near14_19797 = Value(function(w1992, "near14", 1, {world_19783}, 2)); Value far8_19798 = Value(function(w1993, "far8", 1, {world_19783}, 2)); Value all6_19800 = made(SHAPE(397), {Value(array()), Value(array())});
Value parts5_19801 = ({ const Value t32146 = A3_19796; ({ const Value t32147[] = {X02_19791, X12_19792}; invoke(t32146, NM(379), SITE(20950), t32147, uint32_t(2)); }); }); Value solid__19802 = ({ const Value t32148 = parts5_19801; ({ const Value t32149[] = {Value(function(w1995, "", 1, {}, 2))}; invoke(t32148, NM(53), SITE(20951), t32149, uint32_t(1)); }); });
for (Walk t32150(solid__19802); t32150.next();) { const Value t32151 = t32150.now(); needObject(t32151); Value a2_19810 = get(t32151, NM(126), SITE(20952)); Value b_19811 = get(t32151, NM(127), SITE(20953)); Value k_19812 = get(t32151, NM(164), SITE(20954));
if (({ Value t32155 = get(k_19812, NM(214), SITE(20955)); !equal(t32155, ({ Value t32153; t32153 = ({ const Value t32154 = get(G.R0_2012, NM(164), SITE(20956)); if (t32154.none()) goto L32152; get(t32154, NM(214), SITE(20957)); }); L32152: t32153; })); })) {
{
(void)({ const Value t32156 = c2_19780; invoke(t32156, NM(180), SITE(20958), nullptr, uint32_t(0)); });
(void)({ const Value t32157[] = {K2_19778, R5_19779, a2_19810, b_19811, Value(function(w1997, "", 1, {near14_19797, world_19783}, 2)), Value(function(w1998, "", 1, {far8_19798, world_19783}, 2))}; call(G.piece_2010, undefined, t32157, uint32_t(6)); });
(void)({ const Value t32159 = ({ const Value t32158[] = {f1994(get(k_19812, NM(318), SITE(20959)), K2_19778)}; call(css12_19784, undefined, t32158, uint32_t(1)); }); set(c2_19780, NM(27), t32159, SITE(20960)); t32159; });
(void)({ const Value t32160 = c2_19780; invoke(t32160, NM(182), SITE(20961), nullptr, uint32_t(0)); });
}
}
}
for (Walk t32161(({ const Value t32162 = world_19783; ({ const Value t32163[] = {X02_19791, X12_19792}; invoke(t32162, NM(448), SITE(20962), t32163, uint32_t(2)); }); })); t32161.next();) { Value t_19815 = t32161.now();
if (equal(get(t_19815, NM(67), SITE(20963)), TX(29))) {
(void)({ double t32164 = Jmax(num(X02_19791), num(get(t_19815, NM(126), SITE(20964)))); f2017(K2_19778, R5_19779, t_19815, t32164, Jmin(num(X12_19792), num(get(t_19815, NM(127), SITE(20965))))); });
}
}
if ((shown3_19794 > 0.05)) {
{

Value fade_19817 = construct(global(NM(439), SITE(20966)), nullptr, uint32_t(0));
for (Walk t32165(({ const Value t32166 = A3_19796; ({ const Value t32167[] = {X02_19791, X12_19792}; invoke(t32166, NM(1372), SITE(20967), t32167, uint32_t(2)); }); })); t32165.next();) { Value q2_19837 = t32165.now();
if (({ Value t32168 = get(q2_19837, NM(1373), SITE(20968)); equal(t32168, ({ 0.0; undefined; })); })) {
{
(void)f2001(listed({q2_19837}), q2_19837, c2_19780, K2_19778, R5_19779, PX_19781, css12_19784, shown3_19794, parts5_19801);
if (truthy(get(q2_19837, NM(525), SITE(20969)))) {
(void)({ const Value t32169 = get(all6_19800, NM(254), SITE(20970)); ({ const Value t32170[] = {listed({listed({get(q2_19837, NM(126), SITE(20971)), ({ const Value t32171 = q2_19837; ({ const Value t32172[] = {get(q2_19837, NM(126), SITE(20972))}; invoke(t32171, NM(1047), SITE(20973), t32172, uint32_t(1)); }); })}), listed({get(q2_19837, NM(127), SITE(20974)), ({ const Value t32173 = q2_19837; ({ const Value t32174[] = {get(q2_19837, NM(127), SITE(20975))}; invoke(t32173, NM(1047), SITE(20976), t32174, uint32_t(1)); }); })})})}; invoke(t32169, NM(2), SITE(20977), t32170, uint32_t(1)); }); });
}
}
} else {
{
Value k_19838 = get(q2_19837, NM(54), SITE(20978));
if (!truthy(({ const Value t32175 = fade_19817; ({ const Value t32176[] = {k_19838}; invoke(t32175, NM(58), SITE(20979), t32176, uint32_t(1)); }); }))) {
(void)({ const Value t32177 = fade_19817; ({ const Value t32178[] = {k_19838, Value(array())}; invoke(t32177, NM(200), SITE(20980), t32178, uint32_t(2)); }); });
}
(void)({ const Value t32181 = ({ const Value t32179 = fade_19817; ({ const Value t32180[] = {k_19838}; invoke(t32179, NM(197), SITE(20981), t32180, uint32_t(1)); }); }); ({ const Value t32182[] = {q2_19837}; invoke(t32181, NM(2), SITE(20982), t32182, uint32_t(1)); }); });
}
}
}
for (Walk t32183(({ const Value t32184 = fade_19817; invoke(t32184, NM(1374), SITE(20983), nullptr, uint32_t(0)); })); t32183.next();) { Value l_19839 = t32183.now();
(void)f2001(l_19839, element(l_19839, 0.0), c2_19780, K2_19778, R5_19779, PX_19781, css12_19784, shown3_19794, parts5_19801);
}
for (Walk t32185(solid__19802); t32185.next();) { const Value t32186 = t32185.now(); needObject(t32186); Value a2_19840 = get(t32186, NM(126), SITE(20984)); Value b_19841 = get(t32186, NM(127), SITE(20985)); Value k_19842 = get(t32186, NM(164), SITE(20986));
if ((equal(get(k_19842, NM(67), SITE(20987)), TX(33)) && less(b_19841, a2_19840, 1))) {
(void)f2015(K2_19778, R5_19779, a2_19840, b_19841, calm2_19793, near14_19797, far8_19798);
}
}
Value by3_19819 = construct(global(NM(439), SITE(20988)), nullptr, uint32_t(0)); Value lines7_19820 = construct(global(NM(439), SITE(20989)), nullptr, uint32_t(0)); Value open11_19821 = Value(array()); double sm_19822 = (num(smear_19787) * 0.35); Value thin3_19823 = ({ const Value t32187[] = {Value((1.0 - (num(smear_19787) / 7.0))), Value(0.25)}; call(G.clamp11_2004, undefined, t32187, uint32_t(2)); });
{ double j_19843 = std::floor(({ double t32189 = (num(X02_19791) - 80.0); (t32189 / G.CELL7_1708); }));
for (; less(Value(({ double t32190 = j_19843; (t32190 * G.CELL7_1708); })), X12_19792, 0); (j_19843 = (j_19843 + 1.0))) {
for (Walk t32191(({ const Value t32192 = A3_19796; ({ const Value t32193[] = {Value(j_19843)}; invoke(t32192, NM(1177), SITE(20990), t32193, uint32_t(1)); }); })); t32191.next();) { Value m3_19844 = t32191.now();
{
if ((({ Value t32194 = get(m3_19844, NM(127), SITE(20991)); less(t32194, Value((num(X02_19791) - 1.0)), 0); }) || ({ Value t32195 = get(m3_19844, NM(126), SITE(20992)); less(t32195, add(X12_19792, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t32197; t32197 = ({ const Value t32198 = get(m3_19844, NM(402), SITE(20993)); if (t32198.none()) goto L32196; get(t32198, NM(164), SITE(20994)); }); L32196: t32197; }), Value(0.0))) {
{
(void)({ const Value t32199 = open11_19821; ({ const Value t32200[] = {m3_19844}; invoke(t32199, NM(2), SITE(20995), t32200, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_19844, NM(153), SITE(20996)), TX(1859))) {
{
Value a2_19845 = (truthy(get(m3_19844, NM(505), SITE(20999))) ? calm2_19793 : (truthy(get(m3_19844, NM(198), SITE(20998))) ? ({ const Value t32201[] = {Value((1.15 - (num(smear_19787) / ((2.2 * num(get(m3_19844, NM(198), SITE(20997)))) + 0.8))))}; call(G.clamp11_2004, undefined, t32201, uint32_t(1)); }) : thin3_19823));
if (less(a2_19845, Value(0.06), 0)) {
continue;
}
Value k_19846 = f1999(get(m3_19844, NM(126), SITE(21000)), parts5_19801); Value key7_19847 = ({ Value t32205 = add(({ Value t32204 = add(get(k_19846, NM(214), SITE(21001)), TX(348)); add(t32204, ({ const Value t32202 = get(m3_19844, NM(202), SITE(21002)); ({ const Value t32203[] = {Value(function(w2003, "", 1, {}, 2))}; invoke(t32202, NM(16), SITE(21003), t32203, uint32_t(1)); }); })); }), TX(348)); add(t32205, Value(Jround((num(a2_19845) * 6.0)))); });
Value g_19848 = ({ const Value t32206 = by3_19819; ({ const Value t32207[] = {key7_19847}; invoke(t32206, NM(197), SITE(21004), t32207, uint32_t(1)); }); });
if (!truthy(g_19848)) {
(void)({ const Value t32208 = by3_19819; ({ const Value t32209[] = {key7_19847, (g_19848 = (equal(get(k_19846, NM(57), SITE(21010)), TX(29)) ? made(SHAPE(398), {(less(element(get(m3_19844, NM(202), SITE(21005)), 0.0), Value(1.0), 0) ? BLACK23_19789 : WHITE36_19788), Value(({ double t32210 = (num(a2_19845) * std::fabs((1.0 - num(element(get(m3_19844, NM(202), SITE(21006)), 0.0))))); (t32210 * (less(element(get(m3_19844, NM(202), SITE(21007)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(398), {f1994(({ const Value t32211 = get(k_19846, NM(318), SITE(21008)); ({ const Value t32212[] = {Value(function(w2004, "", 2, {m3_19844}, 2))}; invoke(t32211, NM(16), SITE(21009), t32212, uint32_t(1)); }); }), K2_19778), a2_19845, Value(array())})))}; invoke(t32208, NM(200), SITE(21011), t32209, uint32_t(2)); }); });
}
(void)({ const Value t32213 = get(g_19848, NM(204), SITE(21012)); ({ const Value t32214[] = {m3_19844}; invoke(t32213, NM(2), SITE(21013), t32214, uint32_t(1)); }); });
if (truthy(({ const bool t32215 = (less(get(m3_19844, NM(227), SITE(21014)), Value(0.5), 1) && !truthy(get(m3_19844, NM(96), SITE(21015)))); t32215 ? Value(t32215) : get(m3_19844, NM(96), SITE(21016)); }))) {
(void)({ const Value t32216 = get(all6_19800, NM(763), SITE(21017)); ({ const Value t32217[] = {m3_19844}; invoke(t32216, NM(2), SITE(21018), t32217, uint32_t(1)); }); });
}
}
} else {
{
Value a2_19852 = (truthy(get(m3_19844, NM(505), SITE(21019))) ? calm2_19793 : ({ const Value t32218[] = {Value((1.1 - (num(smear_19787) / 9.0)))}; call(G.clamp11_2004, undefined, t32218, uint32_t(1)); }));
if (less(a2_19852, Value(0.06), 0)) {
continue;
}
double px3_19853 = (({ Value t32219 = get(m3_19844, NM(4), SITE(21020)); (num(t32219) * num(get(K2_19778, NM(202), SITE(21021)))); }) / 32.0); double wide4_19854 = ({ double t32220 = (truthy(get(m3_19844, NM(505), SITE(21022))) ? 0.95 : 0.7); Jmax(t32220, (truthy(get(m3_19844, NM(505), SITE(21023))) ? px3_19853 : (px3_19853 * 0.32))); }); Value key7_19855 = ({ Value t32221 = add(add(add(Value(Jround((num(element(get(m3_19844, NM(202), SITE(21024)), 0.0)) * 12.0))), TX(348)), Value(Jround((wide4_19854 * 4.0)))), TX(348)); add(t32221, Value(Jround((num(a2_19852) * 8.0)))); });
Value g_19856 = ({ const Value t32222 = lines7_19820; ({ const Value t32223[] = {key7_19855}; invoke(t32222, NM(197), SITE(21025), t32223, uint32_t(1)); }); });
if (!truthy(g_19856)) {
(void)({ const Value t32224 = lines7_19820; ({ const Value t32225[] = {key7_19855, (g_19856 = made(SHAPE(399), {element(get(m3_19844, NM(202), SITE(21026)), 0.0), Value(wide4_19854), Value((num(a2_19852) * Jmin(1.0, (truthy(get(m3_19844, NM(505), SITE(21027))) ? 1.0 : (0.45 + (px3_19853 * 0.32)))))), Value(array())}))}; invoke(t32224, NM(200), SITE(21028), t32225, uint32_t(2)); }); });
}
(void)({ const Value t32226 = get(g_19856, NM(204), SITE(21029)); ({ const Value t32227[] = {m3_19844}; invoke(t32226, NM(2), SITE(21030), t32227, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t32228(({ const Value t32229 = by3_19819; invoke(t32229, NM(1374), SITE(21031), nullptr, uint32_t(0)); })); t32228.next();) { Value g_19864 = t32228.now();
{
(void)({ const Value t32230 = c2_19780; invoke(t32230, NM(180), SITE(21032), nullptr, uint32_t(0)); });
for (Walk t32231(get(g_19864, NM(204), SITE(21033))); t32231.next();) { Value m3_19865 = t32231.now();
{
(void)f2005(m3_19865, sm_19822, c2_19780, PX_19781, PY_19782, H6_19790);
(void)({ const Value t32232 = c2_19780; invoke(t32232, NM(185), SITE(21034), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32234 = ({ const Value t32233[] = {get(g_19864, NM(160), SITE(21035)), Value((num(get(g_19864, NM(126), SITE(21036))) * shown3_19794))}; call(css12_19784, undefined, t32233, uint32_t(2)); }); set(c2_19780, NM(27), t32234, SITE(21037)); t32234; });
(void)({ const Value t32235 = c2_19780; invoke(t32235, NM(182), SITE(21038), nullptr, uint32_t(0)); });
if (less(wet7_19795, Value(0.2), 1)) {
{
(void)({ const Value t32236 = c2_19780; invoke(t32236, NM(180), SITE(21039), nullptr, uint32_t(0)); });
bool any2_19866 = false;
for (Walk t32237(get(g_19864, NM(204), SITE(21040))); t32237.next();) { Value m3_19867 = t32237.now();
if (truthy(get(m3_19867, NM(488), SITE(21041)))) {
{
(void)f2005(m3_19867, sm_19822, c2_19780, PX_19781, PY_19782, H6_19790);
(void)({ const Value t32238 = c2_19780; invoke(t32238, NM(185), SITE(21042), nullptr, uint32_t(0)); });
(void)(any2_19866 = true);
}
}
}
if (any2_19866) {
{
(void)({ const Value t32242 = ({ const Value t32239[] = {({ const Value t32240[] = {get(L5_19786, NM(303), SITE(21043)), WHITE36_19788, Value(0.1)}; call(mixc17_19785, undefined, t32240, uint32_t(3)); }), Value((({ double t32241 = (0.2 * num(wet7_19795)); (t32241 * num(get(g_19864, NM(126), SITE(21044)))); }) * shown3_19794))}; call(css12_19784, undefined, t32239, uint32_t(2)); }); set(c2_19780, NM(27), t32242, SITE(21045)); t32242; });
(void)({ const Value t32243 = c2_19780; invoke(t32243, NM(182), SITE(21046), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t32244 = lengthOf(open11_19821, SITE(21047)); !truthy(t32244) ? t32244 : Value(less(calm2_19793, Value(0.05), 1)); }))) {
{
double M7_19868 = (num(calm2_19793) * shown3_19794); Value hash3_19869 = get(K2_19778, NM(1375), SITE(21048)); Value day17_19870 = ({ const Value t32245[] = {({ const Value t32246 = get(get(K2_19778, NM(192), SITE(21049)), NM(311), SITE(21050)); truthy(t32246) ? t32246 : Value(0.0); })}; call(G.clamp11_2004, undefined, t32245, uint32_t(1)); });
(void)({ const Value t32247 = c2_19780; invoke(t32247, NM(180), SITE(21051), nullptr, uint32_t(0)); });
(void)f2007(open11_19821, sm_19822, c2_19780, PX_19781, PY_19782, H6_19790);
(void)({ const Value t32249 = ({ const Value t32248[] = {BLACK23_19789, Value((0.16 * M7_19868))}; call(css12_19784, undefined, t32248, uint32_t(2)); }); set(c2_19780, NM(179), t32249, SITE(21052)); t32249; });
(void)({ const double t32250 = 3.2; set(c2_19780, NM(183), Value(t32250), SITE(21053)); t32250; });
(void)({ const Value t32251 = c2_19780; invoke(t32251, NM(184), SITE(21054), nullptr, uint32_t(0)); });
(void)({ const Value t32255 = ({ const Value t32252[] = {({ const Value t32253[] = {({ const Value t32254[] = {K2_19778, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2008, undefined, t32254, uint32_t(2)); }), BLACK23_19789, Value((0.25 - (0.1 * num(day17_19870))))}; call(mixc17_19785, undefined, t32253, uint32_t(3)); }), Value(M7_19868)}; call(css12_19784, undefined, t32252, uint32_t(2)); }); set(c2_19780, NM(27), t32255, SITE(21055)); t32255; });
(void)({ const Value t32256 = c2_19780; invoke(t32256, NM(182), SITE(21056), nullptr, uint32_t(0)); });
(void)({ const Value t32257 = c2_19780; invoke(t32257, NM(35), SITE(21057), nullptr, uint32_t(0)); });
(void)({ const Value t32258 = c2_19780; invoke(t32258, NM(317), SITE(21058), nullptr, uint32_t(0)); });
(void)({ const Value t32259 = c2_19780; invoke(t32259, NM(180), SITE(21059), nullptr, uint32_t(0)); });
for (Walk t32260(open11_19821); t32260.next();) { Value m3_19874 = t32260.now();
{
double y_19875 = ({ double t32264 = ({ double t32261 = (num(get(get(m3_19874, NM(402), SITE(21060)), NM(159), SITE(21061))) * 0.8); (t32261 * num(get(K2_19778, NM(202), SITE(21062)))); }); (t32264 / num(({ double t32263 = ({ double t32262 = G.OURS_269; (t32262 - num(get(get(m3_19874, NM(402), SITE(21063)), NM(7), SITE(21064)))); }); add(Value(t32263), get(K2_19778, NM(314), SITE(21065))); }))); });
(void)({ const Value t32265 = c2_19780; ({ const Value t32266[] = {Value(0.0), Value(y_19875)}; invoke(t32265, NM(201), SITE(21066), t32266, uint32_t(2)); }); });
(void)f2005(m3_19874, sm_19822, c2_19780, PX_19781, PY_19782, H6_19790);
(void)({ const Value t32267 = c2_19780; invoke(t32267, NM(185), SITE(21067), nullptr, uint32_t(0)); });
(void)({ const Value t32268 = c2_19780; ({ const Value t32269[] = {Value(0.0), Value((-y_19875))}; invoke(t32268, NM(201), SITE(21068), t32269, uint32_t(2)); }); });
}
}
Value k_19872 = f1999(get(element(open11_19821, 0.0), NM(126), SITE(21069)), parts5_19801);
(void)({ const Value t32273 = ({ const Value t32270[] = {f1994(({ const Value t32271 = get(k_19872, NM(318), SITE(21070)); ({ const Value t32272[] = {Value(function(w2008, "", 2, {K2_19778, world_19783, open11_19821, wet7_19795}, 2))}; invoke(t32271, NM(16), SITE(21071), t32272, uint32_t(1)); }); }), K2_19778), Value(M7_19868)}; call(css12_19784, undefined, t32270, uint32_t(2)); }); set(c2_19780, NM(27), t32273, SITE(21072)); t32273; });
(void)({ const Value t32274 = c2_19780; invoke(t32274, NM(182), SITE(21073), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = c2_19780; invoke(t32275, NM(40), SITE(21074), nullptr, uint32_t(0)); });
(void)({ const Value t32276 = c2_19780; invoke(t32276, NM(180), SITE(21075), nullptr, uint32_t(0)); });
for (Walk t32277(open11_19821); t32277.next();) { Value m3_19878 = t32277.now();
if (!truthy(get(get(m3_19878, NM(402), SITE(21076)), NM(208), SITE(21077)))) {
{ Box* i_19879 = box(Value(0.0));
for (bool t32278 = false;; t32278 = true) { if (t32278) { i_19879 = box(i_19879->v); (i_19879->v = Value((num(i_19879->v) + 1.0)));
 } if (!less(i_19879->v, Value(9.0), 0)) break;
{
double a2_19881 = (num(f2009(0.0, hash3_19869, m3_19878, i_19879)) * 6.283); Value X_19882 = ({ Value t32280 = get(get(m3_19878, NM(402), SITE(21078)), NM(78), SITE(21079)); add(t32280, Value(({ double t32279 = (std::cos(a2_19881) * num(get(get(m3_19878, NM(402), SITE(21080)), NM(59), SITE(21081)))); (t32279 * (1.0 + (0.5 * num(f2009(1.0, hash3_19869, m3_19878, i_19879))))); }))); }); double z_19883 = ({ double t32283 = ({ double t32281 = G.OURS_269; (t32281 - num(get(get(m3_19878, NM(402), SITE(21082)), NM(7), SITE(21083)))); }); (t32283 + ({ double t32282 = (std::sin(a2_19881) * num(get(get(m3_19878, NM(402), SITE(21084)), NM(4), SITE(21085)))); (t32282 * (1.0 + (0.5 * num(f2009(1.0, hash3_19869, m3_19878, i_19879))))); })); });
(void)({ const Value t32284 = c2_19780; ({ const Value t32285[] = {({ const Value t32286[] = {X_19882, Value(z_19883)}; call(PX_19781, undefined, t32286, uint32_t(2)); }), ({ const Value t32287[] = {({ const Value t32288[] = {X_19882}; call(H6_19790, undefined, t32288, uint32_t(1)); }), Value(z_19883)}; call(PY_19782, undefined, t32287, uint32_t(2)); }), add(Value(0.7), f2009(2.0, hash3_19869, m3_19878, i_19879)), Value((0.7 + (0.5 * num(f2009(3.0, hash3_19869, m3_19878, i_19879)))))}; invoke(t32284, NM(245), SITE(21086), t32285, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t32290 = ({ const Value t32289[] = {BLACK23_19789, Value((0.45 * M7_19868))}; call(css12_19784, undefined, t32289, uint32_t(2)); }); set(c2_19780, NM(27), t32290, SITE(21087)); t32290; });
(void)({ const Value t32291 = c2_19780; invoke(t32291, NM(182), SITE(21088), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t32293 = less(calm2_19793, Value(0.12), 1); !t32293 ? Value(t32293) : ({ const Value t32292 = lengthOf(get(all6_19800, NM(254), SITE(21089)), SITE(21090)); truthy(t32292) ? t32292 : lengthOf(get(all6_19800, NM(763), SITE(21091)), SITE(21092)); }); }))) {
{
(void)({ const Value t32294 = c2_19780; invoke(t32294, NM(180), SITE(21093), nullptr, uint32_t(0)); });
for (Walk t32295(get(all6_19800, NM(254), SITE(21094))); t32295.next();) { Value p_19885 = t32295.now();
for (Walk t32296(({ const Value t32299 = p_19885; invoke(t32299, NM(52), SITE(21095), nullptr, uint32_t(0)); })); t32296.next();) { const Value t32297 = listOf(t32296.now()); Value i_19886 = element(t32297, 0.0); const Value t32298 = listOf(element(t32297, 1.0)); Value X_19887 = element(t32298, 0.0); Value o_19888 = element(t32298, 1.0);
(void)({ const Value t32300 = c2_19780; const Value t32301 = element(t32300, (truthy(i_19886) ? TX(116) : TX(117))); ({ const Value t32302[] = {({ const Value t32303[] = {X_19887, add(Value(G.OURS_269), o_19888)}; call(PX_19781, undefined, t32303, uint32_t(2)); }), f1996(X_19887, o_19888, PY_19782, H6_19790)}; call(t32301, t32300, t32302, uint32_t(2)); }); });
}
}
for (Walk t32304(get(all6_19800, NM(763), SITE(21096))); t32304.next();) { Value m3_19889 = t32304.now();
{
(void)f2005(m3_19889, sm_19822, c2_19780, PX_19781, PY_19782, H6_19790);
(void)({ const Value t32305 = c2_19780; invoke(t32305, NM(185), SITE(21097), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32307 = ({ const Value t32306[] = {BLACK23_19789, Value(((0.3 * num(calm2_19793)) * shown3_19794))}; call(css12_19784, undefined, t32306, uint32_t(2)); }); set(c2_19780, NM(179), t32307, SITE(21098)); t32307; });
(void)({ const double t32308 = 0.8; set(c2_19780, NM(183), Value(t32308), SITE(21099)); t32308; });
(void)({ const Value t32309 = c2_19780; invoke(t32309, NM(184), SITE(21100), nullptr, uint32_t(0)); });
}
}
for (Walk t32310(({ const Value t32311 = lines7_19820; invoke(t32311, NM(1374), SITE(21101), nullptr, uint32_t(0)); })); t32310.next();) { Value g_19890 = t32310.now();
{
(void)({ const Value t32312 = c2_19780; invoke(t32312, NM(180), SITE(21102), nullptr, uint32_t(0)); });
for (Walk t32313(get(g_19890, NM(204), SITE(21103))); t32313.next();) { Value m3_19891 = t32313.now();
(void)f2005(m3_19891, MISSING, c2_19780, PX_19781, PY_19782, H6_19790);
}
(void)({ const Value t32317 = ({ const Value t32314[] = {(less(get(g_19890, NM(202), SITE(21106)), Value(1.0), 1) ? ({ const Value t32315[] = {get(L5_19786, NM(49), SITE(21104)), WHITE36_19788, Value((0.4 * num(get(L5_19786, NM(293), SITE(21105)))))}; call(mixc17_19785, undefined, t32315, uint32_t(3)); }) : BLACK23_19789), Value((({ double t32316 = (std::fabs((1.0 - num(get(g_19890, NM(202), SITE(21107))))) * 0.85); (t32316 * num(get(g_19890, NM(126), SITE(21108)))); }) * shown3_19794))}; call(css12_19784, undefined, t32314, uint32_t(2)); }); set(c2_19780, NM(179), t32317, SITE(21109)); t32317; });
(void)({ const Value t32318 = get(g_19890, NM(4), SITE(21110)); set(c2_19780, NM(183), t32318, SITE(21111)); t32318; });
(void)({ const Value t32319 = c2_19780; invoke(t32319, NM(184), SITE(21112), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R5_19779, NM(155), SITE(21113))) || less(calm2_19793, Value(2.0), 0))) {
for (Walk t32320(solid__19802); t32320.next();) { const Value t32321 = t32320.now(); needObject(t32321); Value a2_19892 = get(t32321, NM(126), SITE(21114)); Value b_19893 = get(t32321, NM(127), SITE(21115)); Value k_19894 = get(t32321, NM(164), SITE(21116));
{
Value Q6_19895 = ({ const Value t32322 = world_19783; ({ const Value t32323[] = {Value((num(add(a2_19892, b_19893)) / 2.0))}; invoke(t32322, NM(147), SITE(21117), t32323, uint32_t(1)); }); }); double n3_19896 = std::floor(num(add(get(Q6_19895, NM(146), SITE(21118)), Value(0.02)))); double m3_19897 = std::floor(num(add(get(Q6_19895, NM(265), SITE(21119)), Value(0.02)))); bool pale2_19898 = (equal(get(k_19894, NM(57), SITE(21120)), TX(33)) || equal(get(k_19894, NM(57), SITE(21121)), TX(1860)));
if (less(get(k_19894, NM(754), SITE(21122)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t32324 = c2_19780; invoke(t32324, NM(180), SITE(21123), nullptr, uint32_t(0)); });
{ double l_19902 = 0.0;
for (; (l_19902 < (n3_19896 + m3_19897)); (l_19902 = (l_19902 + 1.0))) {
for (Walk t32326(listed({Value((-G.TRACK_293)), Value(G.TRACK_293)})); t32326.next();) { Value e_19903 = t32326.now();
{
Value z_19904 = f2010(l_19902, n3_19896, world_19783);
(void)({ const Value t32327[] = {K2_19778, R5_19779, a2_19892, b_19893, Value(function(w2013, "", 1, {z_19904, e_19903}, 2)), Value(function(w2014, "", 1, {z_19904, e_19903}, 2))}; call(G.piece_2010, undefined, t32327, uint32_t(6)); });
}
}
} }
(void)({ const Value t32329 = ({ const Value t32328[] = {(pale2_19898 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_19789), Value((((pale2_19898 ? 0.11 : 0.085) * num(get(k_19894, NM(754), SITE(21124)))) * shown3_19794))}; call(css12_19784, undefined, t32328, uint32_t(2)); }); set(c2_19780, NM(27), t32329, SITE(21125)); t32329; });
(void)({ const Value t32330 = c2_19780; invoke(t32330, NM(182), SITE(21126), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// max12 58295
double f2038(Value k_20101, Value M7_20010, Value Q6_20009) { 
double n3_20102 = 0.0;
{ double i_20103 = 0.0;
for (; less(Value(i_20103), M7_20010, 2); (void)(i_20103 = (i_20103 + 8.0))) {
(void)(n3_20102 = ({ double t32727 = n3_20102; Jmax(t32727, num(element(element(Q6_20009, i_20103), k_20101))); }));
} }
return std::ceil((n3_20102 - 0.02));
}
// curb 58427
Value f2085(Value K2_20197, Value R5_20198) { Globals& G = *now_; 
const Value t32812 = K2_20197; needObject(t32812); Value c2_20199 = get(t32812, NM(160), SITE(21417)); Value css12_20200 = get(t32812, NM(263), SITE(21418)); Value mixc17_20201 = get(t32812, NM(264), SITE(21419)); Value L5_20202 = get(t32812, NM(192), SITE(21420)); Value WHITE36_20203 = get(t32812, NM(1187), SITE(21421)); Value on13_20204 = Value(function(w2086, "on13", 1, {R5_20198}, 2));
for (Walk t32813(listed({listed({Value(function(w2087, "", 1, {R5_20198}, 2)), Value(0.7)}), listed({Value(function(w2088, "", 1, {R5_20198}, 2)), Value(0.95)})})); t32813.next();) { const Value t32814 = listOf(t32813.now()); Value z_20208 = element(t32814, 0.0); Value a2_20209 = element(t32814, 1.0);
{
(void)({ const Value t32815 = c2_20199; invoke(t32815, NM(180), SITE(21422), nullptr, uint32_t(0)); });
(void)({ const Value t32816[] = {K2_20197, R5_20198, z_20208, on13_20204, Value(0.06)}; call(G.path2_2005, undefined, t32816, uint32_t(5)); });
(void)({ const Value t32821 = ({ const Value t32817[] = {({ const Value t32818[] = {({ const Value t32819 = L5_20202; ({ const Value t32820[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t32819, NM(297), SITE(21423), t32820, uint32_t(1)); }); }), WHITE36_20203, Value(0.1)}; call(mixc17_20201, undefined, t32818, uint32_t(3)); }), a2_20209}; call(css12_20200, undefined, t32817, uint32_t(2)); }); set(c2_20199, NM(179), t32821, SITE(21424)); t32821; });
(void)({ const double t32822 = 1.7; set(c2_20199, NM(183), Value(t32822), SITE(21425)); t32822; });
(void)({ const Value t32823 = c2_20199; invoke(t32823, NM(184), SITE(21426), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sunLines 59344
Value f2128(Value K2_20731) { Globals& G = *now_; 
double d_20732 = ({ Value t33854 = get(get(get(K2_20731, NM(347), SITE(21830)), NM(292), SITE(21831)), NM(353), SITE(21832)); (num(t33854) - num(get(K2_20731, NM(348), SITE(21833)))); });
(void)(d_20732 = ({ double t33857 = d_20732; (t33857 - ({ double t33856 = G.TAU33_2083; (t33856 * Jround(({ double t33855 = d_20732; (t33855 / G.TAU33_2083); }))); })); }));
Value el2_20733 = get(get(get(K2_20731, NM(347), SITE(21834)), NM(292), SITE(21835)), NM(350), SITE(21836)); double co_20734 = std::cos(d_20732); double near14_20735 = (Jsign(({ const double t33858 = co_20734; truthy(t33858) ? t33858 : 1.0; })) * Jmax(0.04, std::fabs(co_20734)));
return made(SHAPE(405), {({ Value t33862 = ({ Value t33860 = get(get(K2_20731, NM(113), SITE(21837)), NM(7), SITE(21838)); add(t33860, Value((({ Value t33859 = get(K2_20731, NM(327), SITE(21839)); (num(t33859) - num(get(get(K2_20731, NM(113), SITE(21840)), NM(7), SITE(21841)))); }) / 2.0))); }); add(t33862, Value((({ Value t33861 = get(K2_20731, NM(202), SITE(21842)); (num(t33861) * std::sin(d_20732)); }) / near14_20735))); }), Value(({ Value t33865 = get(K2_20731, NM(814), SITE(21843)); (num(t33865) - (({ Value t33864 = get(K2_20731, NM(202), SITE(21844)); (num(t33864) * std::tan(num(({ const Value t33863[] = {el2_20733, Value((-0.1)), Value(1.3)}; call(G.clamp4_260, undefined, t33863, uint32_t(3)); })))); }) / near14_20735)); })), Value((near14_20735 * std::cos(num(el2_20733)))), el2_20733});
}
// cone 59390
Value f2131(Value K2_20795, Value x_20796, double y02_20797, double y12_20798, double w0_20799, double w1_20800, Value col_20801, double a2_20802) { 
if ((a2_20802 < 0.008)) {
return undefined;
}
const Value t33938 = K2_20795; needObject(t33938); Value c2_20803 = get(t33938, NM(160), SITE(21905)); Value css12_20804 = get(t33938, NM(263), SITE(21906)); Value g_20805 = ({ const Value t33939 = c2_20803; ({ const Value t33940[] = {Value(0.0), Value(y02_20797), Value(0.0), Value(y12_20798)}; invoke(t33939, NM(295), SITE(21907), t33940, uint32_t(4)); }); });
double q2_20806 = ((a2_20802 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t33941 = g_20805; ({ const Value t33942[] = {Value(0.0), ({ const Value t33943[] = {col_20801, Value(((a2_20802 * 0.42) * q2_20806))}; call(css12_20804, undefined, t33943, uint32_t(2)); })}; invoke(t33941, NM(45), SITE(21908), t33942, uint32_t(2)); }); });
(void)({ const Value t33944 = g_20805; ({ const Value t33945[] = {Value(0.45), ({ const Value t33946[] = {col_20801, Value(((a2_20802 * 0.26) * q2_20806))}; call(css12_20804, undefined, t33946, uint32_t(2)); })}; invoke(t33944, NM(45), SITE(21909), t33945, uint32_t(2)); }); });
(void)({ const Value t33947 = g_20805; ({ const Value t33948[] = {Value(1.0), ({ const Value t33949[] = {col_20801, Value(((a2_20802 * 0.14) * q2_20806))}; call(css12_20804, undefined, t33949, uint32_t(2)); })}; invoke(t33947, NM(45), SITE(21910), t33948, uint32_t(2)); }); });
(void)({ const Value t33950 = g_20805; set(c2_20803, NM(27), t33950, SITE(21911)); t33950; });
double n3_20807 = ((a2_20802 > 0.04) ? 7.0 : 3.0);
{ double i_20808 = 1.0;
for (; (i_20808 <= n3_20807); (i_20808 = (i_20808 + 1.0))) {
{
double e_20809 = (i_20808 / n3_20807);
(void)({ const Value t33952 = c2_20803; invoke(t33952, NM(180), SITE(21912), nullptr, uint32_t(0)); });
(void)({ const Value t33953 = c2_20803; ({ const Value t33954[] = {Value((num(x_20796) - w0_20799)), Value(y02_20797)}; invoke(t33953, NM(187), SITE(21913), t33954, uint32_t(2)); }); });
(void)({ const Value t33955 = c2_20803; ({ const Value t33956[] = {add(x_20796, Value(w0_20799)), Value(y02_20797)}; invoke(t33955, NM(186), SITE(21914), t33956, uint32_t(2)); }); });
(void)({ const Value t33957 = c2_20803; ({ const Value t33958[] = {add(x_20796, Value((w1_20800 * e_20809))), Value(y12_20798)}; invoke(t33957, NM(186), SITE(21915), t33958, uint32_t(2)); }); });
(void)({ const Value t33959 = c2_20803; ({ const Value t33960[] = {Value((num(x_20796) - (w1_20800 * e_20809))), Value(y12_20798)}; invoke(t33959, NM(186), SITE(21916), t33960, uint32_t(2)); }); });
(void)({ const Value t33961 = c2_20803; invoke(t33961, NM(182), SITE(21917), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// layout2 61638
Value f2160(Value site_21042, Value n3_21043, Value s2_21044, Value finish2_21045, double three2_21046) { Globals& G = *now_; if (missing(three2_21046)) three2_21046 = 0.0; 
Value K2_21047 = ({ const Value t34339[] = {n3_21043, s2_21044, site_21042}; construct(G.Kit_2115, t34339, uint32_t(3)); });
(void)({ const double t34340 = three2_21046; set(K2_21047, NM(1428), Value(t34340), SITE(22140)); t34340; });
Value X_21048 = get(K2_21047, NM(114), SITE(22141)); double near14_21049 = (less(X_21048, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t34341[] = {Value((num(X_21048) / Jmax(230.0, (num(finish2_21045) * 0.7))))}; call(G.clamp4_260, undefined, t34341, uint32_t(1)); })), 0.8))));
(void)({ const Value t34342 = finish2_21045; set(K2_21047, NM(312), t34342, SITE(22142)); t34342; });
if (less(n3_21043, Value((-2.0)), 0)) {
return K2_21047;
}
if (truthy(get(site_21042, NM(1429), SITE(22143)))) {
{
if (less(X_21048, add(finish2_21045, Value(40.0)), 0)) {
(void)({ const Value t34343 = site_21042; ({ const Value t34344[] = {K2_21047, X_21048, ({ const Value t34345[] = {Value(near14_21049)}; call(G.clamp4_260, undefined, t34345, uint32_t(1)); }), s2_21044}; invoke(t34343, NM(487), SITE(22144), t34344, uint32_t(4)); }); });
}
return K2_21047;
}
}
if (less(X_21048, add(finish2_21045, Value((truthy(get(site_21042, NM(279), SITE(22145))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t34346 = K2_21047; ({ const Value t34347[] = {add(X_21048, Value(12.0)), Value(0.0)}; invoke(t34346, NM(54), SITE(22146), t34347, uint32_t(2)); }); });
Value up6_21050 = ({ const Value t34348 = site_21042; ({ const Value t34349[] = {X_21048}; invoke(t34348, NM(614), SITE(22147), t34349, uint32_t(1)); }); });
(void)({ const bool t34350 = equal(up6_21050, TX(1893)); set(K2_21047, NM(399), Value(t34350), SITE(22148)); t34350; });
(void)({ const Value t34351 = G.FENCE_2118; const Value t34352 = element(t34351, up6_21050); ({ const Value t34353[] = {K2_21047, Value((num(X_21048) - 4.0)), add(X_21048, Value(30.0))}; call(t34352, t34351, t34353, uint32_t(3)); }); });
(void)({ const Value t34354 = K2_21047; ({ const Value t34355[] = {X_21048, Value(1.0)}; invoke(t34354, NM(54), SITE(22149), t34355, uint32_t(2)); }); });
if ((less(X_21048, Value((truthy(get(site_21042, NM(279), SITE(22150))) ? (-90.0) : (-40.0))), 1) && less(X_21048, add(finish2_21045, Value((truthy(get(site_21042, NM(279), SITE(22151))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t34356 = site_21042; ({ const Value t34357[] = {K2_21047, X_21048, ({ const Value t34358[] = {Value((near14_21049 * (less(X_21048, add(finish2_21045, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_260, undefined, t34358, uint32_t(1)); }), s2_21044}; invoke(t34356, NM(487), SITE(22152), t34357, uint32_t(4)); }); });
}
}
}
return K2_21047;
}
// at18 62004
Value f2210(Value X_21387, Value o_21388, Value h4_21389, Value out10_21362, Value cache2_21367, Value sc_21360) { 
Value p_21390 = f2209(X_21387, cache2_21367, sc_21360, out10_21362);
return listed({({ Value t34921 = get(p_21390, NM(7), SITE(22312)); add(t34921, Value((num(get(p_21390, NM(160), SITE(22313))) * num(o_21388)))); }), add(Value(({ Value t34922 = get(p_21390, NM(221), SITE(22314)); (num(t34922) - num(get(out10_21362, NM(8), SITE(22315)))); })), h4_21389), ({ Value t34923 = get(p_21390, NM(139), SITE(22316)); add(t34923, Value((num(get(p_21390, NM(146), SITE(22317))) * num(o_21388)))); })});
}
// t 62076
Value f2222(double x_21475, double y_21476, Value X_21471, Value o_21473, Value out10_21362, Value cache2_21367, Value sc_21360) { 
return ({ double t34977 = (num(X_21471) - 0.05); f2210(Value(t34977), add(o_21473, Value(x_21475)), Value((2.1 + y_21476)), out10_21362, cache2_21367, sc_21360); });
}
// ocean 63462
bool f2261(Value world_21663, Box* s2_21684, Box* L5_21718, Box* here3_21689, Box* c2_21661, Box* yh_21694, Box* bot_21695, Value box11_21662, Box* w_21666, Box* sunEl_21701, Box* right2_21696, Box* k_21681, Box* pale2_21756, Box* view10_21699, Box* f3_21682, Value st6_21664, Box* sky3_21700, Box* PX_21697, Box* PY_21698, Box* dz_21674, Box* time_21676, Box* WX_21719, Box* H0_21691, Box* carX_21692) { Globals& G = *now_; 
const Value t36857 = listOf(({ const Value t36855 = world_21663; ({ const Value t36856[] = {s2_21684->v}; invoke(t36855, NM(444), SITE(23665), t36856, uint32_t(1)); }); })); Value a2_22070 = element(t36857, 0.0); Value b_22071 = element(t36857, 1.0); Value t_22072 = element(t36857, 2.0);
Value W_2_22073 = get(get(world_21663, NM(79), SITE(23666)), NM(360), SITE(23667));
Value deep5_22074 = ({ const Value t36858[] = {get(L5_21718->v, NM(79), SITE(23668)), (truthy(W_2_22073) ? ({ const Value t36859[] = {({ const Value t36861 = ({ const Value t36860 = element(W_2_22073, a2_22070); truthy(t36860) ? t36860 : element(W_2_22073, b_22071); }); truthy(t36861) ? t36861 : element(W_2_22073, TX(2)); }), ({ const Value t36863 = ({ const Value t36862 = element(W_2_22073, b_22071); truthy(t36862) ? t36862 : element(W_2_22073, a2_22070); }); truthy(t36863) ? t36863 : element(W_2_22073, TX(2)); }), t_22072}; call(G.mixc2_2024, undefined, t36859, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t36864 = get(L5_21718->v, NM(293), SITE(23669)); (num(t36864) * (0.9 - (0.45 * num(get(here3_21689->v, NM(207), SITE(23670)))))); }))}; call(G.mixc2_2024, undefined, t36858, uint32_t(3)); });
{
Value a__22082 = ({ Value t36866; t36866 = ({ const Value t36868 = get(({ const Value t36867[] = {world_21663}; call(G.heavenOf_1817, undefined, t36867, uint32_t(1)); }), NM(121), SITE(23671)); if (t36868.none()) goto L36865; get(t36868, NM(126), SITE(23672)); }); L36865: t36866; }); double shut3_22083 = (truthy(a__22082) ? ({ Value t36871 = ({ const Value t36869[] = {get(here3_21689->v, NM(207), SITE(23673)), Value(0.5), Value(0.95)}; call(G.ease_263, undefined, t36869, uint32_t(3)); }); (num(t36871) * (1.0 - num(({ const Value t36870[] = {a__22082}; call(G.openOf_1781, undefined, t36870, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22083 > 0.02)) {
(void)(deep5_22074 = ({ const Value t36872[] = {deep5_22074, ({ const Value t36873[] = {get(L5_21718->v, NM(79), SITE(23674)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_21718->v, NM(293), SITE(23675)))))}; call(G.mixc2_2024, undefined, t36873, uint32_t(3)); }), Value((0.72 * shut3_22083))}; call(G.mixc2_2024, undefined, t36872, uint32_t(3)); }));
}
}
Value g_22075 = ({ const Value t36874 = c2_21661->v; ({ const Value t36875[] = {Value(0.0), yh_21694->v, Value(0.0), bot_21695->v}; invoke(t36874, NM(295), SITE(23676), t36875, uint32_t(4)); }); });
(void)({ const Value t36876 = g_22075; ({ const Value t36877[] = {Value(0.0), ({ const Value t36878[] = {({ const Value t36879[] = {({ const Value t36880[] = {get(L5_21718->v, NM(303), SITE(23677)), get(L5_21718->v, NM(13), SITE(23678)), Value(0.3)}; call(G.mixc2_2024, undefined, t36880, uint32_t(3)); }), deep5_22074, Value((0.3 * num(get(L5_21718->v, NM(293), SITE(23679)))))}; call(G.mixc2_2024, undefined, t36879, uint32_t(3)); })}; call(G.css2_2023, undefined, t36878, uint32_t(1)); })}; invoke(t36876, NM(45), SITE(23680), t36877, uint32_t(2)); }); });
(void)({ const Value t36881 = g_22075; ({ const Value t36882[] = {Value(0.3), ({ const Value t36883[] = {({ const Value t36884[] = {get(L5_21718->v, NM(13), SITE(23681)), deep5_22074, Value((0.35 + (0.5 * num(get(L5_21718->v, NM(293), SITE(23682))))))}; call(G.mixc2_2024, undefined, t36884, uint32_t(3)); })}; call(G.css2_2023, undefined, t36883, uint32_t(1)); })}; invoke(t36881, NM(45), SITE(23683), t36882, uint32_t(2)); }); });
(void)({ const Value t36885 = g_22075; ({ const Value t36886[] = {Value(1.0), ({ const Value t36887[] = {({ const Value t36888[] = {({ const Value t36889[] = {get(L5_21718->v, NM(79), SITE(23684)), deep5_22074, get(L5_21718->v, NM(293), SITE(23685))}; call(G.mixc2_2024, undefined, t36889, uint32_t(3)); }), get(L5_21718->v, NM(79), SITE(23686)), Value(0.35)}; call(G.mixc2_2024, undefined, t36888, uint32_t(3)); })}; call(G.css2_2023, undefined, t36887, uint32_t(1)); })}; invoke(t36885, NM(45), SITE(23687), t36886, uint32_t(2)); }); });
(void)({ const Value t36890 = g_22075; set(c2_21661->v, NM(27), t36890, SITE(23688)); t36890; });
(void)({ const Value t36891 = c2_21661->v; ({ const Value t36892[] = {get(box11_21662, NM(7), SITE(23689)), yh_21694->v, w_21666->v, Value((num(bot_21695->v) - num(yh_21694->v)))}; invoke(t36891, NM(46), SITE(23690), t36892, uint32_t(4)); }); });
{
double q2_22084 = (0.74 * (1.0 - (0.6 * num(({ const Value t36893[] = {sunEl_21701->v, Value(4.0), Value(22.0)}; call(G.ease_263, undefined, t36893, uint32_t(3)); }))))); Value g2_22085 = ({ const Value t36894 = c2_21661->v; ({ const Value t36895[] = {get(box11_21662, NM(7), SITE(23691)), Value(0.0), right2_21696->v, Value(0.0)}; invoke(t36894, NM(295), SITE(23692), t36895, uint32_t(4)); }); });
{ double i_22087 = 0.0;
for (; (i_22087 <= 4.0); (i_22087 = (i_22087 + 1.0))) {
(void)({ const Value t36897 = g2_22085; ({ const Value t36898[] = {Value((i_22087 / 4.0)), ({ const Value t36899[] = {({ const Value t36900[] = {({ const Value t36901 = L5_21718->v; ({ const Value t36902[] = {Value((i_22087 / 4.0))}; invoke(t36901, NM(374), SITE(23693), t36902, uint32_t(1)); }); }), get(L5_21718->v, NM(79), SITE(23694)), Value((0.3 - (0.16 * num(get(L5_21718->v, NM(821), SITE(23695))))))}; call(G.mixc2_2024, undefined, t36900, uint32_t(3)); }), Value((q2_22084 + (0.2 * num(get(L5_21718->v, NM(821), SITE(23696))))))}; call(G.css2_2023, undefined, t36899, uint32_t(2)); })}; invoke(t36897, NM(45), SITE(23697), t36898, uint32_t(2)); }); });
} }
(void)({ const Value t36903 = g2_22085; set(c2_21661->v, NM(27), t36903, SITE(23698)); t36903; });
double deepY_22086 = Jmin(num(bot_21695->v), num(add(yh_21694->v, Value(((26.0 * num(k_21681->v)) / 14.0)))));
(void)({ const double t36904 = 0.127; set(c2_21661->v, NM(30), Value(t36904), SITE(23699)); t36904; });
{ double e_22088 = 1.0;
for (; (e_22088 < 13.0); (e_22088 = (e_22088 + 1.0))) {
(void)({ const Value t36906 = c2_21661->v; ({ const Value t36907[] = {get(box11_21662, NM(7), SITE(23700)), yh_21694->v, w_21666->v, Value(((({ double t36908 = (deepY_22086 - num(yh_21694->v)); (t36908 * e_22088); }) / 12.0) * 1.15))}; invoke(t36906, NM(46), SITE(23701), t36907, uint32_t(4)); }); });
} }
(void)({ const double t36909 = 1.0; set(c2_21661->v, NM(30), Value(t36909), SITE(23702)); t36909; });
}
(void)({ Value t36912 = c2_21661->v; ({ const Value t36911 = ({ const Value t36910[] = {pale2_21756->v, Value(0.5)}; call(G.css2_2023, undefined, t36910, uint32_t(2)); }); set(t36912, NM(27), t36911, SITE(23703)); t36911; }); });
(void)({ const Value t36913 = c2_21661->v; ({ const Value t36914[] = {get(box11_21662, NM(7), SITE(23704)), Value((num(yh_21694->v) - 0.4)), w_21666->v, Value(0.8)}; invoke(t36913, NM(46), SITE(23705), t36914, uint32_t(4)); }); });
const Value t36917 = listOf(({ Value t36916 = get(sky3_21700->v, NM(292), SITE(23706)); f2262(t36916, (0.8 * num(({ const Value t36915[] = {sunEl_21701->v, Value((-0.6)), Value(1.0)}; call(G.ease_263, undefined, t36915, uint32_t(3)); }))), view10_21699, box11_21662, w_21666, f3_21682, st6_21664, here3_21689); })); Value gx_22077 = element(t36917, 0.0); Value on13_22078 = element(t36917, 1.0); const Value t36922 = listOf(({ Value t36921 = get(sky3_21700->v, NM(351), SITE(23707)); f2262(t36921, ({ double t36920 = ({ Value t36918 = get(get(sky3_21700->v, NM(351), SITE(23708)), NM(225), SITE(23709)); (num(t36918) * num(get(L5_21718->v, NM(352), SITE(23710)))); }); (t36920 * num(({ const Value t36919[] = {get(get(sky3_21700->v, NM(351), SITE(23711)), NM(350), SITE(23712)), Value(0.0), Value(0.06)}; call(G.ease_263, undefined, t36919, uint32_t(3)); }))); }), view10_21699, box11_21662, w_21666, f3_21682, st6_21664, here3_21689); })); Value gm_22079 = element(t36922, 0.0); Value om_22080 = element(t36922, 1.0); Value wave_22081 = ({ const Value t36923[] = {get(L5_21718->v, NM(49), SITE(23713)), G.WHITE11_2166, Value((0.25 + (0.3 * num(get(L5_21718->v, NM(293), SITE(23714))))))}; call(G.mixc2_2024, undefined, t36923, uint32_t(3)); });
if (((num(on13_22078) * num(get(L5_21718->v, NM(821), SITE(23715)))) > 0.02)) {
{
double R5_22092 = (num(w_21666->v) * 0.16); Value g3_22093 = ({ const Value t36924 = c2_21661->v; ({ const Value t36925[] = {Value((num(gx_22077) - R5_22092)), Value(0.0), add(gx_22077, Value(R5_22092)), Value(0.0)}; invoke(t36924, NM(295), SITE(23716), t36925, uint32_t(4)); }); });
for (Walk t36926(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t36926.next();) { const Value t36927 = listOf(t36926.now()); Value u_22094 = element(t36927, 0.0); Value q2_22095 = element(t36927, 1.0);
(void)({ const Value t36928 = g3_22093; ({ const Value t36929[] = {u_22094, ({ const Value t36930[] = {({ const Value t36931[] = {get(L5_21718->v, NM(262), SITE(23717)), G.WHITE11_2166, Value(0.2)}; call(G.mixc2_2024, undefined, t36931, uint32_t(3)); }), Value(({ double t36932 = ((0.55 * num(q2_22095)) * num(on13_22078)); (t36932 * num(get(L5_21718->v, NM(821), SITE(23718)))); }))}; call(G.css2_2023, undefined, t36930, uint32_t(2)); })}; invoke(t36928, NM(45), SITE(23719), t36929, uint32_t(2)); }); });
}
(void)({ const Value t36933 = g3_22093; set(c2_21661->v, NM(27), t36933, SITE(23720)); t36933; });
(void)({ const Value t36934 = c2_21661->v; ({ const Value t36935[] = {Value((num(gx_22077) - R5_22092)), yh_21694->v, Value((2.0 * R5_22092)), Value((num(bot_21695->v) - num(yh_21694->v)))}; invoke(t36934, NM(46), SITE(23721), t36935, uint32_t(4)); }); });
}
}
(void)({ Value t36937 = made(SHAPE(454), {c2_21661->v, box11_21662, right2_21696->v, yh_21694->v}); f1862(t36937, ({ const Value t36936[] = {world_21663}; call(G.heavenOf_1817, undefined, t36936, uint32_t(1)); }), bot_21695->v); });
{
Value K2_22096 = made(SHAPE(455), {c2_21661->v, G.css2_2023, G.mixc2_2024, L5_21718->v, PX_21697->v, PY_21698->v, box11_21662, right2_21696->v, s2_21684->v, f3_21682->v, dz_21674->v, time_21676->v, here3_21689->v, st6_21664, sky3_21700->v, view10_21699->v, sunEl_21701->v, world_21663}); double r_22097 = Jmax(0.14, num(({ const Value t36938[] = {K2_22096}; call(G.roughOf_527, undefined, t36938, uint32_t(1)); })));
(void)({ const Value t36939 = c2_21661->v; invoke(t36939, NM(180), SITE(23722), nullptr, uint32_t(0)); });
(void)({ const Value t36940 = c2_21661->v; ({ const Value t36941[] = {get(box11_21662, NM(7), SITE(23723)), yh_21694->v, w_21666->v, Value((num(bot_21695->v) - num(yh_21694->v)))}; invoke(t36940, NM(245), SITE(23724), t36941, uint32_t(4)); }); });
(void)f191(K2_22096, 0.8);
(void)({ const Value t36942[] = {K2_22096, made(SHAPE(456), {(truthy(WX_21719->v) ? ({ const Value t36943 = get(WX_21719->v, NM(408), SITE(23725)); truthy(t36943) ? t36943 : Value(0.0); }) : Value(0.0)), ({ const Value t36944[] = {Value(({ double t36945 = (num(H0_21691->v) * num(f3_21682->v)); (t36945 / Jmax(4.0, (num(bot_21695->v) - num(yh_21694->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_260, undefined, t36944, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_22097), (truthy(W_2_22073) ? ({ const Value t36948 = ({ const Value t36947 = ({ const Value t36946 = element(W_2_22073, a2_22070); truthy(t36946) ? t36946 : element(W_2_22073, b_22071); }); truthy(t36947) ? t36947 : element(W_2_22073, TX(2)); }); truthy(t36948) ? t36948 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6948, undefined, t36942, uint32_t(2)); });
}
if ((less(get(L5_21718->v, NM(224), SITE(23726)), Value(0.95), 0) && less(get(here3_21689->v, NM(207), SITE(23727)), Value(0.97), 0))) {
{ double i_22098 = 0.0;
for (; (i_22098 < 2.0); (i_22098 = (i_22098 + 1.0))) {
{
double z_22099 = (900.0 + (1500.0 * num(({ const Value t36950[] = {get(world_21663, NM(137), SITE(23728)), Value(870.0), Value(i_22098)}; call(G.hash_264, undefined, t36950, uint32_t(3)); })))); double gap3_22100 = (z_22099 * 1.9); double sway2_22101 = (60.0 + (0.35 * gap3_22100));
{ double n3_22102 = std::floor((((num(s2_21684->v) - (({ double t36952 = ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(23729)))) + 30.0); (t36952 * num(add(Value(z_22099), dz_21674->v))); }) / num(f3_21682->v))) - sway2_22101) / gap3_22100));
for (; ({ double t36954 = n3_22102; (t36954 <= std::ceil((num(add(add(s2_21684->v, Value((({ double t36953 = ((num(right2_21696->v) - num(carX_21692->v)) + 30.0); (t36953 * num(add(Value(z_22099), dz_21674->v))); }) / num(f3_21682->v)))), Value(sway2_22101))) / gap3_22100))); }); (n3_22102 = (n3_22102 + 1.0))) {
{
Value X_22103 = f2528(Value(({ double t36958 = (({ double t36956 = n3_22102; (t36956 + ((num(({ const Value t36955[] = {get(world_21663, NM(137), SITE(23730)), Value((871.0 + i_22098)), Value(n3_22102)}; call(G.hash_264, undefined, t36955, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22100); (t36958 + (std::sin(({ double t36957 = (num(time_21676->v) * 0.02); (t36957 + i_22098); })) * 60.0)); })), Value(z_22099), carX_21692, s2_21684, f3_21682, dz_21674); double y_22104 = num(add(yh_21694->v, Value(({ double t36959 = (num(H0_21691->v) * num(f3_21682->v)); (t36959 / num(add(Value(z_22099), dz_21674->v))); })))); double q2_22105 = Jmax(4.5, ({ double t36960 = (11.0 * num(f3_21682->v)); (t36960 / num(add(Value(z_22099), dz_21674->v))); }));
if ((less(({ const Value t36961[] = {get(world_21663, NM(137), SITE(23731)), Value((873.0 + i_22098)), Value(n3_22102)}; call(G.hash_264, undefined, t36961, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22104), bot_21695->v, 1))) {
continue;
}
double sail2_22106 = ({ double t36964 = (0.9 * (1.0 - num(({ const Value t36962[] = {get(L5_21718->v, NM(224), SITE(23732)), Value(0.5), Value(0.95)}; call(G.ease_263, undefined, t36962, uint32_t(3)); })))); (t36964 * (1.0 - num(({ const Value t36963[] = {get(here3_21689->v, NM(207), SITE(23733)), Value(0.85), Value(0.97)}; call(G.ease_263, undefined, t36963, uint32_t(3)); })))); });
(void)({ Value t36970 = c2_21661->v; ({ const Value t36969 = ({ const Value t36965[] = {({ const Value t36966[] = {({ const Value t36967 = L5_21718->v; ({ const Value t36968[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t36967, NM(225), SITE(23734), t36968, uint32_t(1)); }); }), G.WHITE11_2166, Value((0.3 * num(get(L5_21718->v, NM(293), SITE(23735)))))}; call(G.mixc2_2024, undefined, t36966, uint32_t(3)); }), Value(sail2_22106)}; call(G.css2_2023, undefined, t36965, uint32_t(2)); }); set(t36970, NM(27), t36969, SITE(23736)); t36969; }); });
(void)({ const Value t36971 = c2_21661->v; invoke(t36971, NM(180), SITE(23737), nullptr, uint32_t(0)); });
(void)({ const Value t36972 = c2_21661->v; ({ const Value t36973[] = {X_22103, Value((y_22104 - 1.0))}; invoke(t36972, NM(187), SITE(23738), t36973, uint32_t(2)); }); });
(void)({ const Value t36974 = c2_21661->v; ({ const Value t36975[] = {X_22103, Value((y_22104 - (q2_22105 * 1.5)))}; invoke(t36974, NM(186), SITE(23739), t36975, uint32_t(2)); }); });
(void)({ const Value t36976 = c2_21661->v; ({ const Value t36977[] = {add(X_22103, Value((q2_22105 * 0.62))), Value((y_22104 - 1.0))}; invoke(t36976, NM(186), SITE(23740), t36977, uint32_t(2)); }); });
(void)({ const Value t36978 = c2_21661->v; ({ const Value t36979[] = {Value((num(X_22103) - 0.8)), Value((y_22104 - 1.0))}; invoke(t36978, NM(187), SITE(23741), t36979, uint32_t(2)); }); });
(void)({ const Value t36980 = c2_21661->v; ({ const Value t36981[] = {Value((num(X_22103) - 0.8)), Value((y_22104 - (q2_22105 * 1.2)))}; invoke(t36980, NM(186), SITE(23742), t36981, uint32_t(2)); }); });
(void)({ const Value t36982 = c2_21661->v; ({ const Value t36983[] = {Value((num(X_22103) - (q2_22105 * 0.4))), Value((y_22104 - 1.0))}; invoke(t36982, NM(186), SITE(23743), t36983, uint32_t(2)); }); });
(void)({ const Value t36984 = c2_21661->v; invoke(t36984, NM(182), SITE(23744), nullptr, uint32_t(0)); });
(void)({ Value t36987 = c2_21661->v; ({ const Value t36986 = ({ const Value t36985[] = {get(L5_21718->v, NM(79), SITE(23745)), Value((sail2_22106 / 0.9))}; call(G.css2_2023, undefined, t36985, uint32_t(2)); }); set(t36987, NM(27), t36986, SITE(23746)); t36986; }); });
(void)({ const Value t36988 = c2_21661->v; ({ const Value t36989[] = {Value((num(X_22103) - (q2_22105 * 0.5))), Value((y_22104 - 1.0)), Value((q2_22105 * 1.15)), Value(1.3)}; invoke(t36988, NM(46), SITE(23747), t36989, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// down5 64052
Value f2283(Value j_22265, double u_22266, double i0_22189, double dx_22188, Value way4_22240, Value from3_22195, Value world_21663, double n3_22186, Value x02_22191, Box* SP_21763, Box* PX_21697, Value z2_22203, Value Y2_22192, Box* PY_21698, Value R5_22196, Box* land2_21679, Box* f3_21682, Value z_22187, Value R22_22205, double dx2_22204, double G21_22247, Box* carX_21692, Box* s2_21684, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double X_22267 = (num(add(Value(i0_22189), j_22265)) * dx_22188); Value own10_22268 = ({ const Value t37311[] = {Value(f2280(X_22267, j_22265, way4_22240, R5_22196, land2_21679, n3_22186, f3_21682, i0_22189, dx_22188, z_22187, z2_22203, R22_22205, dx2_22204, world_21663)), Value(0.12), Value((num(from3_22195) * 0.8))}; call(G.ease_263, undefined, t37311, uint32_t(3)); }); double k2_22269 = ({ double t37314 = ({ double t37312 = (u_22266 * num(own10_22268)); (t37312 * (0.62 + (0.38 * num(f2282(X_22267, G21_22247, way4_22240, R5_22196, land2_21679, n3_22186, f3_21682, dx_22188, z_22187, z2_22203, R22_22205, dx2_22204, world_21663))))); }); (t37314 * (1.0 + (0.22 * num(({ const Value t37313[] = {get(world_21663, NM(137), SITE(23883)), Value((1747.0 + n3_22186)), Value((X_22267 / 7.0))}; call(G.noise_265, undefined, t37313, uint32_t(3)); }))))); });
return listed({({ const Value t37315[] = {add(x02_22191, Value((num(j_22265) * num(SP_21763->v)))), f2528(Value(X_22267), z2_22203, carX_21692, s2_21684, f3_21682, dz_21674), Value(k2_22269)}; call(G.mix3_261, undefined, t37315, uint32_t(3)); }), ({ const Value t37316[] = {element(Y2_22192, j_22265), Value(({ Value t37317 = element(Y2_22192, j_22265); Jmax(num(t37317), f2529(f2277(X_22267, R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663), z2_22203, yh_21694, H0_21691, f3_21682, dz_21674)); })), Value(k2_22269)}; call(G.mix3_261, undefined, t37316, uint32_t(3)); })});
}
// w2 66252
double f2448(Value X_23473, Value q2_23468) { Globals& G = *now_; 
return ({ Value t40492 = get(G.BAY_1426, NM(326), SITE(25676)); (num(t40492) * ({ Value t40491 = ({ const Value t40487[] = {X_23473, get(q2_23468, NM(126), SITE(25677)), ({ Value t40488 = get(q2_23468, NM(126), SITE(25678)); add(t40488, get(G.BAY_1426, NM(362), SITE(25679))); })}; call(G.ease_263, undefined, t40487, uint32_t(3)); }); Jmin(num(t40491), (1.0 - num(({ const Value t40489[] = {X_23473, Value(({ Value t40490 = get(q2_23468, NM(127), SITE(25680)); (num(t40490) - num(get(G.BAY_1426, NM(362), SITE(25681)))); })), get(q2_23468, NM(127), SITE(25682))}; call(G.ease_263, undefined, t40489, uint32_t(3)); })))); })); });
}
// function 66515
Value w2472(const Call& c) { (void)c;   Box* X_23626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_23637 = c[0]; 
return Value((((equal(get(i_23637, NM(57), SITE(25909)), TX(48)) || equal(get(i_23637, NM(57), SITE(25910)), TX(65))) && ({ Value t40926 = X_23626->v; less(t40926, Value((num(get(i_23637, NM(78), SITE(25911))) - 5.0)), 1); })) && ({ Value t40927 = X_23626->v; less(t40927, add(get(i_23637, NM(76), SITE(25912)), Value(5.0)), 0); })));
}
// standing4 63630
Value f2599(double n3_24311, Value z_24312, Value x02_24313, double N9_24314, Value deep5_24315, Box* c2_21661, Box* Y_21821, Box* SP_21763, Box* bot_21695, Box* ROW7_21723, Value st6_21664, Value trees4_21857, Box* RG_21675, Box* ra_21713, Box* rb_21714, Value world_21663, Value fronts14_21855, Box* f3_21682, Box* dz_21674, Box* s2_21684, Box* carX_21692, Value box11_21662, Box* right2_21696, Box* smear_21762, Box* WX_21719, Box* land2_21679, Box* blocked_21811, Box* PX_21697, Box* PY_21698, Box* bare6_21709, Box* GOLDS_21747, Box* L5_21718, Box* SUN2_21720, Box* SOFT10_21721, Box* onGround_21724, Box* seaNow_21786, Box* CASTS_21722, Box* LEAFS2_21746, Box* autumn2_21708, Box* tone3_21761, Box* frost_21751, Box* ground7_21754, Box* mo_21668, Box* airy2_21759, Box* sunD_21702, Box* white2_21712, Box* line10_21757, Box* yh_21694, Box* H0_21691, Box* snowy7_21750, Box* here3_21689, Box* tunnels_21807, Box* stations_21808, Box* sunX_21703, Box* w_21666, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* k_21681, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* snow2_21710, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* dry6_21752, Box* rock3_21755, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
(void)({ const Value t42451 = Value(function(w2600, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), x02_24313, Value(reinterpret_cast<uint64_t>(Y_21821), 0), Value(N9_24314), Value(reinterpret_cast<uint64_t>(SP_21763), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0)}, 2)); set(ROW7_21723->v, NM(13), t42451, SITE(26857)); t42451; });
if (truthy(deep5_24315)) {
} else {
if (truthy(element(G.SLOT_2199, n3_24311))) {
{
if (!less(z_24312, get(st6_21664, NM(125), SITE(26858)), 0)) {
(void)f2345(Value(n3_24311), z_24312, f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, smear_21762, WX_21719, land2_21679, world_21663, RG_21675, blocked_21811, st6_21664, PX_21697, PY_21698, bot_21695, bare6_21709, GOLDS_21747, L5_21718, SUN2_21720, SOFT10_21721, onGround_21724, seaNow_21786, CASTS_21722, LEAFS2_21746, autumn2_21708, c2_21661, tone3_21761, frost_21751, ground7_21754, mo_21668, airy2_21759, sunD_21702, white2_21712, line10_21757, yh_21694, H0_21691, ROW7_21723, snowy7_21750, here3_21689, tunnels_21807, stations_21808, sunX_21703, w_21666);
}
}
} else {
(void)f2342(Value(n3_24311), z_24312, CASTS_21722, c2_21661, ROW7_21723, L5_21718, SUN2_21720, SOFT10_21721, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
}
if (equal(z_24312, Value(150.0))) {
(void)f2371(150.0, false, world_21663, s2_21684, right2_21696, carX_21692, dz_21674, f3_21682, box11_21662, tone3_21761, L5_21718, airy2_21759, smear_21762, st6_21664, PX_21697, RG_21675, land2_21679, PY_21698, c2_21661, ground7_21754, here3_21689, yh_21694, H0_21691);
}
if (equal(z_24312, Value(68.0))) {
{
(void)f2371(59.0, true, world_21663, s2_21684, right2_21696, carX_21692, dz_21674, f3_21682, box11_21662, tone3_21761, L5_21718, airy2_21759, smear_21762, st6_21664, PX_21697, RG_21675, land2_21679, PY_21698, c2_21661, ground7_21754, here3_21689, yh_21694, H0_21691);
if (truthy(({ const Value t42452 = get(element(RG_21675->v, ra_21713->v), NM(130), SITE(26859)); truthy(t42452) ? t42452 : get(element(RG_21675->v, rb_21714->v), NM(130), SITE(26860)); }))) {
{
if (truthy(get(get(world_21663, NM(79), SITE(26861)), NM(1479), SITE(26862)))) { (void)({ const Value t42453 = get(world_21663, NM(79), SITE(26863)); ({ const Value t42454[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t42453, NM(1479), SITE(26864), t42454, uint32_t(1)); }); });
 } else { (void)f2340(f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, smear_21762, world_21663, near14_21805, clearOf_21812, PX_21697, PY_21698, line10_21757, c2_21661, L5_21718, hour_21736, win3_21740, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, kit__21768);
 }
}
}
}
}
return undefined;
}
// woman 78695
Value f2927(Value K2_26453, Value X_26454, Value z_26455, Value i_26456, Value o_26457) { Globals& G = *now_; if (missing(o_26457)) o_26457 = Value(object()); 
Value lk_26458 = ({ const Value t46697 = K2_26453; ({ const Value t46698[] = {i_26456}; invoke(t46697, NM(379), SITE(29571), t46698, uint32_t(1)); }); }); Value cl_26459 = ({ const Value t46699[] = {K2_26453, i_26456}; call(G.shirtOf_2634, undefined, t46699, uint32_t(2)); }); Value P15_26460 = ({ const Value t46700[] = {K2_26453, X_26454, z_26455, get(K2_26453, NM(269), SITE(29572)), ({ const Value t46701 = get(o_26457, NM(145), SITE(29573)); truthy(t46701) ? t46701 : Value(1.0); })}; call(G.spot_2624, undefined, t46700, uint32_t(5)); }); Value walk6_26461 = get(o_26457, NM(142), SITE(29574)); double s2_26462 = (equal(walk6_26461, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26461)) * 0.07));
(void)({ const Value t46702 = K2_26453; ({ const Value t46703[] = {X_26454, z_26455, ({ Obj* t46704 = object(6); copyInto(t46704, lk_26458); t46704->put(NM(92), cl_26459); t46704->put(NM(98), cl_26459); t46704->put(NM(104), Value(1.0)); t46704->put(NM(105), ({ Value t46706 = G.CLOTH4_2632; element(t46706, double(i32((num(({ const Value t46705[] = {i_26456, Value(502.0)}; call(G.hash_264, undefined, t46705, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t46704, o_26457); Value{t46704}; })}; invoke(t46702, NM(157), SITE(29575), t46703, uint32_t(3)); }); });
Value mat5_26463 = get(K2_26453, NM(218), SITE(29576));
(void)({ mat5_26463; undefined; });
Value rgb12_26464 = ({ const Value t46707 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t46708[] = {Value(function(w2928, "", 1, {cl_26459}, 2))}; invoke(t46707, NM(16), SITE(29577), t46708, uint32_t(1)); }); }); Value col_26465 = ({ const Value t46709 = K2_26453; ({ const Value t46710[] = {({ const Value t46711 = K2_26453; ({ const Value t46712[] = {({ const Value t46713 = K2_26453; ({ const Value t46714[] = {z_26455, ({ const Value t46715 = get(K2_26453, NM(192), SITE(29578)); ({ const Value t46716[] = {rgb12_26464}; invoke(t46715, NM(297), SITE(29579), t46716, uint32_t(1)); }); })}; invoke(t46713, NM(313), SITE(29580), t46714, uint32_t(2)); }); }), get(get(K2_26453, NM(192), SITE(29581)), NM(79), SITE(29582)), Value((0.35 * num(get(get(K2_26453, NM(192), SITE(29583)), NM(224), SITE(29584)))))}; invoke(t46711, NM(264), SITE(29585), t46712, uint32_t(3)); }); })}; invoke(t46709, NM(263), SITE(29586), t46710, uint32_t(1)); }); });
(void)({ const Value t46717 = P15_26460; ({ const Value t46718[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_26462)), Value(0.16)}), listed({Value((0.24 + s2_26462)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_26465}; invoke(t46717, NM(275), SITE(29587), t46718, uint32_t(2)); }); });
(void)({ const Value t46719 = P15_26460; ({ const Value t46720[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t46721 = K2_26453; ({ const Value t46722[] = {G.WHITE13_2618, Value(0.35)}; invoke(t46721, NM(263), SITE(29588), t46722, uint32_t(2)); }); }), Value(0.8)}; invoke(t46719, NM(276), SITE(29589), t46720, uint32_t(3)); }); });
return P15_26460;
}
// smoke3 80703
Value f2993(Value S37_26944, double x_26945, double y_26946, double tall2_26947, double al_26948) { Globals& G = *now_; if (missing(tall2_26947)) tall2_26947 = 4.0; if (missing(al_26948)) al_26948 = 0.18; 
const Value t47686 = S37_26944; needObject(t47686); Value K2_26949 = get(t47686, NM(1157), SITE(30187)); Value P15_26950 = get(t47686, NM(832), SITE(30188)); Value c2_26951 = get(K2_26949, NM(160), SITE(30189)); double w_26952 = ((-num(({ const Value t47687 = get(get(K2_26949, NM(151), SITE(30190)), NM(302), SITE(30191)); truthy(t47687) ? t47687 : Value(0.0); }))) * 0.22);
if (less(get(S37_26944, NM(590), SITE(30192)), Value(0.1), 0)) {
return undefined;
}
{ double e_26953 = 0.0;
for (; (e_26953 < 5.0); (e_26953 = (e_26953 + 1.0))) {
{
const Value t47690 = listOf(({ Value t47689 = get(K2_26949, NM(154), SITE(30193)); f62(t47689, Value(0.16), Value(e_26953), Value(((x_26945 * 13.0) + 400.0))); })); Value u_26954 = element(t47690, 0.0); Value r_26955 = element(t47690, 1.0);
(void)({ Value t47705 = ({ const Value t47691 = P15_26950; ({ const Value t47692[] = {Value(({ double t47696 = ({ double t47694 = (x_26945 + (((w_26952 * num(u_26954)) * num(u_26954)) * 2.0)); (t47694 + ((0.3 * (num(({ const Value t47693[] = {Value(1.0)}; call(r_26955, undefined, t47693, uint32_t(1)); })) - 0.5)) * num(u_26954))); }); (t47696 + (0.25 * num(({ const Value t47695[] = {Value(e_26953), Value(3.0), Value((num(get(K2_26949, NM(154), SITE(30194))) * 0.5))}; call(G.noise_265, undefined, t47695, uint32_t(3)); })))); }))}; invoke(t47691, NM(114), SITE(30195), t47692, uint32_t(1)); }); }); Value t47706 = ({ const Value t47697 = P15_26950; ({ const Value t47698[] = {Value((y_26946 + (num(u_26954) * tall2_26947)))}; invoke(t47697, NM(271), SITE(30196), t47698, uint32_t(1)); }); }); double t47707 = ({ double t47700 = (0.2 + (num(u_26954) * (0.6 + (0.5 * num(({ const Value t47699[] = {Value(2.0)}; call(r_26955, undefined, t47699, uint32_t(1)); })))))); (t47700 * num(get(S37_26944, NM(265), SITE(30197)))); }); Value t47708 = ({ const Value t47701 = K2_26949; ({ const Value t47702[] = {get(get(K2_26949, NM(192), SITE(30198)), NM(303), SITE(30199)), G.WHITE14_2668, Value((0.4 * num(get(get(K2_26949, NM(192), SITE(30200)), NM(293), SITE(30201)))))}; invoke(t47701, NM(264), SITE(30202), t47702, uint32_t(3)); }); }); double t47709 = ({ double t47704 = ({ double t47703 = ((1.3 * al_26948) * num(get(S37_26944, NM(590), SITE(30203)))); (t47703 * Jmin(1.0, (num(u_26954) * 6.0))); }); (t47704 * Jpow((1.0 - num(u_26954)), 1.3)); }); f69(c2_26951, t47705, t47706, t47707, t47708, Value(t47709), Value(e_26953)); });
}
} }
return undefined;
}
// function 84075
Value w3111(const Call& c) { (void)c;     Value q2_27869 = c[0]; 
return ({ const Value t49799 = get(q2_27869, NM(1675), SITE(31440)); truthy(t49799) ? t49799 : Value(0.0); });
}
// windows3 84376
Value f3132(double a2_28084, double b_28085, double w_28086, double h4_28087, double cols3_28088, double rows5_28089, Value dark5_28090, double k0_28091, double i_28075, Value c2_28079, Value P15_28072, Value K2_28071, Value L5_28078) { Globals& G = *now_; 
Value q2_28092 = Value(object());
{ double e_28095 = 0.0;
for (; (e_28095 < rows5_28089); (e_28095 = (e_28095 + 1.0))) {
{ double k_28096 = 0.0;
for (; (k_28096 < cols3_28088); (k_28096 = (k_28096 + 1.0))) {
{
Value v_28097 = ({ const Value t50284[] = {Value(i_28075), Value(((e_28095 * 17.0) + k0_28091)), Value(k_28096)}; call(G.hash_264, undefined, t50284, uint32_t(3)); }); double key7_28098 = std::floor((num(v_28097) * 6.0));
(void)({ const Value t50288 = ({ const Value t50286 = q2_28092; const Value t50287 = Value(key7_28098); Value t50285 = element(t50286, t50287); if (!truthy(t50285)) { t50285 = Value(array()); put(t50286, t50287, t50285); } t50285; }); ({ const Value t50289[] = {listed({Value((a2_28084 + (((k_28096 + 0.16) * w_28086) / cols3_28088))), Value((b_28085 + (((e_28095 + 0.24) * h4_28087) / rows5_28089)))})}; invoke(t50288, NM(2), SITE(31650), t50289, uint32_t(1)); }); });
}
} }
} }
double ww_28093 = ((w_28086 / cols3_28088) * 0.68); double hh_28094 = ((h4_28087 / rows5_28089) * 0.56);
for (Keys t50290(q2_28092); t50290.next();) { Value key7_28099 = t50290.now();
{
(void)({ const Value t50291 = c2_28079; invoke(t50291, NM(180), SITE(31651), nullptr, uint32_t(0)); });
for (Walk t50292(element(q2_28092, key7_28099)); t50292.next();) { const Value t50293 = listOf(t50292.now()); Value x_28100 = element(t50293, 0.0); Value y_28101 = element(t50293, 1.0);
(void)({ const Value t50294 = c2_28079; ({ const Value t50295[] = {({ const Value t50296 = P15_28072; ({ const Value t50297[] = {x_28100}; invoke(t50296, NM(114), SITE(31652), t50297, uint32_t(1)); }); }), ({ const Value t50298 = P15_28072; ({ const Value t50299[] = {add(y_28101, Value(hh_28094))}; invoke(t50298, NM(271), SITE(31653), t50299, uint32_t(1)); }); }), Value((ww_28093 * num(get(P15_28072, NM(265), SITE(31654))))), Value((hh_28094 * num(get(P15_28072, NM(265), SITE(31655)))))}; invoke(t50294, NM(245), SITE(31656), t50295, uint32_t(4)); }); });
}
(void)({ const Value t50310 = ({ const Value t50300 = K2_28071; ({ const Value t50301[] = {({ const Value t50302 = K2_28071; ({ const Value t50303[] = {({ const Value t50304 = K2_28071; ({ const Value t50305[] = {({ const Value t50306 = L5_28078; ({ const Value t50307[] = {dark5_28090}; invoke(t50306, NM(297), SITE(31657), t50307, uint32_t(1)); }); }), get(L5_28078, NM(303), SITE(31658)), Value((0.18 + (0.05 * num(key7_28099))))}; invoke(t50304, NM(264), SITE(31659), t50305, uint32_t(3)); }); }), ((Jmod(num(key7_28099), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2780), Value((0.9 * num(({ const Value t50308 = L5_28078; ({ const Value t50309[] = {Value(((num(key7_28099) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28099))))}; invoke(t50308, NM(299), SITE(31660), t50309, uint32_t(2)); }); }))))}; invoke(t50302, NM(264), SITE(31661), t50303, uint32_t(3)); }); })}; invoke(t50300, NM(263), SITE(31662), t50301, uint32_t(1)); }); }); set(c2_28079, NM(27), t50310, SITE(31663)); t50310; });
(void)({ const Value t50311 = c2_28079; invoke(t50311, NM(182), SITE(31664), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 90186
Value f3216(Box* l_28871, Value c2_28852, Value PX_28856, double z1_28864, Value PY_28857, double z0_28865, Value css12_28853, Value mixc17_28854, Value water5_28872, Value L5_28855, Value K2_28851, Value world_28858) { 
if (less(lengthOf(l_28871->v, SITE(32528)), Value(2.0), 0)) {
{
(void)(l_28871->v = Value(array()));
return undefined;
}
}
(void)({ const Value t51833 = c2_28852; invoke(t51833, NM(180), SITE(32529), nullptr, uint32_t(0)); });
(void)({ const Value t51834 = l_28871->v; ({ const Value t51835[] = {Value(function(w3217, "", 2, {c2_28852, PX_28856, Value(z1_28864), PY_28857, K2_28851, world_28858}, 2))}; invoke(t51834, NM(21), SITE(32530), t51835, uint32_t(1)); }); });
for (Walk t51836(({ const Value t51838 = ({ const Value t51837 = l_28871->v; invoke(t51837, NM(232), SITE(32531), nullptr, uint32_t(0)); }); invoke(t51838, NM(222), SITE(32532), nullptr, uint32_t(0)); })); t51836.next();) { Value X_28880 = t51836.now();
(void)({ const Value t51839 = c2_28852; ({ const Value t51840[] = {({ const Value t51841[] = {X_28880, Value(z0_28865)}; call(PX_28856, undefined, t51841, uint32_t(2)); }), add(({ const Value t51842[] = {f3214(X_28880, K2_28851, world_28858), Value(z0_28865)}; call(PY_28857, undefined, t51842, uint32_t(2)); }), Value(1.0))}; invoke(t51839, NM(186), SITE(32533), t51840, uint32_t(2)); }); });
}
(void)({ const Value t51843 = c2_28852; invoke(t51843, NM(185), SITE(32534), nullptr, uint32_t(0)); });
Value y02_28876 = ({ const Value t51844[] = {f3214(element(l_28871->v, 0.0), K2_28851, world_28858), Value(z1_28864)}; call(PY_28857, undefined, t51844, uint32_t(2)); }); Value g_28877 = ({ const Value t51845 = c2_28852; ({ const Value t51846[] = {Value(0.0), y02_28876, Value(0.0), ({ const Value t51847[] = {f3214(element(l_28871->v, 0.0), K2_28851, world_28858), Value(z0_28865)}; call(PY_28857, undefined, t51847, uint32_t(2)); })}; invoke(t51845, NM(295), SITE(32535), t51846, uint32_t(4)); }); });
(void)({ const Value t51848 = g_28877; ({ const Value t51849[] = {Value(0.0), ({ const Value t51850[] = {({ const Value t51851[] = {water5_28872, get(L5_28855, NM(79), SITE(32536)), Value(0.62)}; call(mixc17_28854, undefined, t51851, uint32_t(3)); })}; call(css12_28853, undefined, t51850, uint32_t(1)); })}; invoke(t51848, NM(45), SITE(32537), t51849, uint32_t(2)); }); });
(void)({ const Value t51852 = g_28877; ({ const Value t51853[] = {Value(0.35), ({ const Value t51854[] = {({ const Value t51855[] = {water5_28872, get(L5_28855, NM(79), SITE(32538)), Value(0.3)}; call(mixc17_28854, undefined, t51855, uint32_t(3)); })}; call(css12_28853, undefined, t51854, uint32_t(1)); })}; invoke(t51852, NM(45), SITE(32539), t51853, uint32_t(2)); }); });
(void)({ const Value t51856 = g_28877; ({ const Value t51857[] = {Value(1.0), ({ const Value t51858[] = {({ const Value t51859[] = {water5_28872, get(L5_28855, NM(79), SITE(32540)), Value(0.42)}; call(mixc17_28854, undefined, t51859, uint32_t(3)); })}; call(css12_28853, undefined, t51858, uint32_t(1)); })}; invoke(t51856, NM(45), SITE(32541), t51857, uint32_t(2)); }); });
(void)({ const Value t51860 = g_28877; set(c2_28852, NM(27), t51860, SITE(32542)); t51860; });
(void)({ const Value t51861 = c2_28852; invoke(t51861, NM(182), SITE(32543), nullptr, uint32_t(0)); });
(void)({ const Value t51863 = ({ const Value t51862[] = {get(K2_28851, NM(49), SITE(32544)), Value(0.45)}; call(css12_28853, undefined, t51862, uint32_t(2)); }); set(c2_28852, NM(179), t51863, SITE(32545)); t51863; });
(void)({ const double t51864 = 0.8; set(c2_28852, NM(183), Value(t51864), SITE(32546)); t51864; });
(void)({ const Value t51865 = c2_28852; invoke(t51865, NM(184), SITE(32547), nullptr, uint32_t(0)); });
(void)(l_28871->v = Value(array()));
return undefined;
}
// function 91880
Value w3236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29095 = c[0]; Value dim15_29096 = c[1]; Value put7_29097 = c[2]; 
(void)({ const Value t52237[] = {G.HEAP_2995, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29097, undefined, t52237, uint32_t(2)); });
(void)({ const Value t52238[] = {G.TUB_2996, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29097, undefined, t52238, uint32_t(2)); });
(void)({ const Value t52239 = c2_29095; invoke(t52239, NM(180), SITE(32793), nullptr, uint32_t(0)); });
{ double x_29098 = (-6.0);
for (; (x_29098 < 3.0); (void)(x_29098 = (x_29098 + 1.8))) {
{
(void)({ const Value t52241 = c2_29095; ({ const Value t52242[] = {Value(x_29098), Value(1.3)}; invoke(t52241, NM(187), SITE(32794), t52242, uint32_t(2)); }); });
(void)({ const Value t52243 = c2_29095; ({ const Value t52244[] = {Value(x_29098), Value(3.0)}; invoke(t52243, NM(186), SITE(32795), t52244, uint32_t(2)); }); });
}
} }
(void)({ const Value t52245 = c2_29095; invoke(t52245, NM(184), SITE(32796), nullptr, uint32_t(0)); });
return undefined;
}
// seacow 92851
Value f3301(Value K2_29691, Value x_29692, Value y_29693, double m3_29694, Value dir_29695, double k_29696, Value T6_29697) { Globals& G = *now_; 
Value f3_29698 = ({ const Value t53593 = get(T6_29697, NM(270), SITE(33438)); truthy(t53593) ? t53593 : get(T6_29697, NM(182), SITE(33439)); }); Value P15_29699 = ({ const Value t53594[] = {K2_29691, x_29692, y_29693, Value((m3_29694 * k_29696)), TX(397), dir_29695}; call(G.pen5_2707, undefined, t53594, uint32_t(6)); }); const Value t53595 = K2_29691; needObject(t53595); Value c2_29700 = get(t53595, NM(160), SITE(33440)); double a2_29701 = (num(get(K2_29691, NM(154), SITE(33441))) * 0.8); Value g0_29702 = get(c2_29700, NM(30), SITE(33442));
(void)({ const double t53596 = (num(g0_29702) * 0.85); set(c2_29700, NM(30), Value(t53596), SITE(33443)); t53596; });
(void)({ const Value t53597 = P15_29699; ({ const Value t53598[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_29701)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t53599[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_29698, undefined, t53599, uint32_t(1)); }), Value(false)}; invoke(t53597, NM(522), SITE(33444), t53598, uint32_t(3)); }); });
(void)({ const Value t53600 = P15_29699; ({ const Value t53601[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t53602[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_29698, undefined, t53602, uint32_t(1)); }), Value(false)}; invoke(t53600, NM(522), SITE(33445), t53601, uint32_t(3)); }); });
(void)({ const Value t53603 = g0_29702; set(c2_29700, NM(30), t53603, SITE(33446)); t53603; });
if ((std::sin(((num(get(K2_29691, NM(154), SITE(33447))) * 0.4) + (k_29696 * 9.0))) > 0.5)) {
{
(void)({ const Value t53604 = P15_29699; ({ const Value t53605[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t53606[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_29698, undefined, t53606, uint32_t(1)); }), Value(false)}; invoke(t53604, NM(522), SITE(33448), t53605, uint32_t(3)); }); });
(void)({ const Value t53611 = ({ const Value t53607 = K2_29691; ({ const Value t53608[] = {({ const Value t53609 = K2_29691; ({ const Value t53610[] = {get(get(K2_29691, NM(192), SITE(33449)), NM(303), SITE(33450)), G.WHITE19_3008, Value(0.4)}; invoke(t53609, NM(264), SITE(33451), t53610, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_29691, NM(192), SITE(33452)), NM(293), SITE(33453)))) + 0.1))}; invoke(t53607, NM(263), SITE(33454), t53608, uint32_t(2)); }); }); set(c2_29700, NM(27), t53611, SITE(33455)); t53611; });
(void)({ const Value t53612 = c2_29700; invoke(t53612, NM(180), SITE(33456), nullptr, uint32_t(0)); });
(void)({ const Value t53613 = c2_29700; ({ const Value t53614[] = {({ const Value t53615 = P15_29699; ({ const Value t53616[] = {Value(1.6)}; invoke(t53615, NM(114), SITE(33457), t53616, uint32_t(1)); }); }), ({ const Value t53617 = P15_29699; ({ const Value t53618[] = {Value(0.02)}; invoke(t53617, NM(271), SITE(33458), t53618, uint32_t(1)); }); }), Value((0.9 * m3_29694)), Value((0.14 * m3_29694)), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t53613, NM(181), SITE(33459), t53614, uint32_t(7)); }); });
(void)({ const Value t53619 = c2_29700; invoke(t53619, NM(182), SITE(33460), nullptr, uint32_t(0)); });
(void)({ const Value t53620 = P15_29699; ({ const Value t53621[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t53622[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_29698, undefined, t53622, uint32_t(1)); }), Value(false)}; invoke(t53620, NM(522), SITE(33461), t53621, uint32_t(3)); }); });
}
}
return undefined;
}
// lockSounds 95923
Value f3334(Value w_29963, Value s2_29964) { Globals& G = *now_; 
Value q2_29965 = ({ const Value t54371[] = {w_29963, s2_29964}; call(G.lockAt_3121, undefined, t54371, uint32_t(2)); }); Value S37_29966 = ({ const Value t54373 = q2_29965; !truthy(t54373) ? t54373 : ({ const Value t54372[] = {w_29963, q2_29965}; call(G.stateOf_3128, undefined, t54372, uint32_t(2)); }); });
return (truthy(S37_29966) ? ({ const Value t54376 = ({ const Value t54374 = get(S37_29966, NM(590), SITE(33981)); ({ const Value t54375[] = {Value(0.0)}; invoke(t54374, NM(344), SITE(33982), t54375, uint32_t(1)); }); }); ({ const Value t54377[] = {Value(function(w3335, "", 1, {s2_29964}, 2))}; invoke(t54376, NM(16), SITE(33983), t54377, uint32_t(1)); }); }) : Value(array()));
}
Value w3334(const Call& c) { (void)c;  return Value(f3334(c[0], c[1])); }
// x 97526
Value f3372(double i_30234, Value PX_30217, double i0_30222, double dx_30221, Value z_30211) { 
return ({ const Value t54893[] = {Value(((i0_30222 + i_30234) * dx_30221)), z_30211}; call(PX_30217, undefined, t54893, uint32_t(2)); });
}
// garden 98451
Value f3474(Value K2_30815, Value Q6_30816, double z_30817, double share9_30818) { Globals& G = *now_; 
double G21_30819 = (9.0 + (z_30817 * 0.02)); const Value t56358 = listOf(({ const Value t56357[] = {K2_30815, Value(z_30817), Value(10.0)}; call(G.span3_3213, undefined, t56357, uint32_t(3)); })); Value x02_30820 = element(t56358, 0.0); Value x12_30821 = element(t56358, 1.0);
{ Box* i_30822 = box(Value(std::floor((num(x02_30820) / G21_30819))));
for (bool t56359 = false;; t56359 = true) { if (t56359) { i_30822 = box(i_30822->v); (i_30822->v = Value((num(i_30822->v) + 1.0)));
 } if (!({ Value t56360 = i_30822->v; less(t56360, Value(std::ceil((num(x12_30821) / G21_30819))), 2); })) break;
{

if (less(f3475(0.0, Q6_30816, z_30817, i_30822), Value(share9_30818), 1)) {
continue;
}
double X_30824 = (num(({ Value t56361 = i_30822->v; add(t56361, f3475(1.0, Q6_30816, z_30817, i_30822)); })) * G21_30819); double sd_30825 = double(i32((num(f3475(2.0, Q6_30816, z_30817, i_30822)) * 9.0)) | i32(0.0)); double w_30826 = (6.0 + Jmod(sd_30825, 4.0)); double h4_30827 = (8.0 + Jmod(sd_30825, 5.0));
if ((less(Value(X_30824), add(({ const Value t56362 = Q6_30816; ({ const Value t56363[] = {Value(z_30817)}; invoke(t56362, NM(126), SITE(35194), t56363, uint32_t(1)); }); }), Value(8.0)), 0) || (X_30824 > (num(({ const Value t56364 = Q6_30816; ({ const Value t56365[] = {Value(z_30817)}; invoke(t56364, NM(127), SITE(35195), t56365, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t56366[] = {K2_30815, glue({TX(2286), Value(w_30826), TX(348), Value(h4_30827), TX(348), Value(sd_30825)}), Value((w_30826 * 1.5)), Value((-0.3)), Value(((h4_30827 * 1.25) + 1.0)), ({ const Value t56367 = K2_30815; ({ const Value t56368[] = {Value(X_30824), Value(z_30817)}; invoke(t56367, NM(323), SITE(35196), t56368, uint32_t(2)); }); }), ({ const Value t56369 = K2_30815; ({ const Value t56370[] = {({ const Value t56371 = Q6_30816; ({ const Value t56372[] = {Value(X_30824)}; invoke(t56371, NM(392), SITE(35197), t56372, uint32_t(1)); }); }), Value(z_30817)}; invoke(t56369, NM(324), SITE(35198), t56370, uint32_t(2)); }); }), Value(({ Value t56373 = get(K2_30815, NM(202), SITE(35199)); (num(t56373) / num(add(Value(z_30817), get(K2_30815, NM(314), SITE(35200))))); })), Value(function(w3476, "", 1, {Value(w_30826), Value(h4_30827), Value(sd_30825)}, 2))}; call(G.lay_7423, undefined, t56366, uint32_t(9)); });
}
} }
return undefined;
}
// function 98709
Value w3498(const Call& c) { (void)c;     Value v_31023 = c[0]; 
return Value((num(v_31023) * 0.5));
}
// function 101798
Value w3670(const Call& c) { (void)c;   const Value x_32319 = c.fn->held_()[0]; const double C7_32331 = num(c.fn->held_()[1]); const double S37_32332 = num(c.fn->held_()[2]); const double R5_32321 = num(c.fn->held_()[3]); const double y_32320 = num(c.fn->held_()[4]);  const Value t59684 = listOf(c[0]); Value u_32334 = element(t59684, 0.0); Value v_32335 = element(t59684, 1.0); 
return listed({add(x_32319, Value((({ double t59685 = (num(u_32334) * C7_32331); (t59685 - (num(v_32335) * S37_32332)); }) * R5_32321))), Value((y_32320 + (({ double t59686 = (num(u_32334) * S37_32332); (t59686 + (num(v_32335) * C7_32331)); }) * R5_32321)))});
}
// function 103477
Value w3745(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_32884 = c.fn->held_()[0]; const Value mixc17_32885 = c.fn->held_()[1]; const Value tone3_32886 = c.fn->held_()[2]; const Value z_32874 = c.fn->held_()[3]; const Value L5_32883 = c.fn->held_()[4]; const double dim15_32892 = num(c.fn->held_()[5]); const Value shone_32895 = c.fn->held_()[6]; const Value d_32906 = c.fn->held_()[7]; const double sun_32894 = num(c.fn->held_()[8]);  Value q2_32907 = c[0]; Value j_32908 = c[1]; 
return ({ const Value t60860[] = {({ const Value t60861[] = {({ const Value t60862[] = {({ const Value t60863[] = {({ const Value t60864[] = {z_32874, ({ const Value t60865 = L5_32883; ({ const Value t60866[] = {q2_32907}; invoke(t60865, NM(297), SITE(38021), t60866, uint32_t(1)); }); })}; call(tone3_32886, undefined, t60864, uint32_t(2)); }), get(L5_32883, NM(79), SITE(38022)), Value(dim15_32892)}; call(mixc17_32885, undefined, t60863, uint32_t(3)); }), get(L5_32883, NM(79), SITE(38023)), Value(0.32)}; call(mixc17_32885, undefined, t60862, uint32_t(3)); }), ({ const Value t60867[] = {({ const Value t60868[] = {z_32874, ({ const Value t60869 = L5_32883; ({ const Value t60870[] = {({ Value t60871 = G.BODY3_3506; element(t60871, Jmod(num(add(j_32908, Value(5.0))), 7.0)); })}; invoke(t60869, NM(297), SITE(38024), t60870, uint32_t(1)); }); })}; call(tone3_32886, undefined, t60868, uint32_t(2)); }), get(L5_32883, NM(79), SITE(38025)), Value(dim15_32892)}; call(mixc17_32885, undefined, t60867, uint32_t(3)); }), Value((num(shone_32895) * num(({ const Value t60872[] = {Value((num(d_32906) * sun_32894)), Value(0.0), Value(0.16)}; call(G.ease_263, undefined, t60872, uint32_t(3)); }))))}; call(mixc17_32885, undefined, t60861, uint32_t(3)); })}; call(css12_32884, undefined, t60860, uint32_t(1)); });
}
// function 103840
Value w3777(const Call& c) { (void)c;   const Value a2_33157 = c.fn->held_()[0]; const Value w_33158 = c.fn->held_()[1]; const double n3_33170 = num(c.fn->held_()[2]); const double g_33167 = num(c.fn->held_()[3]); const double top3_33168 = num(c.fn->held_()[4]);  Value __33179 = c[0]; Value k_33180 = c[1]; 
return listed({listed({({ Value t61542 = add(a2_33157, Value(0.1)); add(t61542, Value(((num(k_33180) * (num(w_33158) - 0.2)) / n3_33170))); }), Value(g_33167)}), listed({({ Value t61543 = add(a2_33157, Value(0.1)); add(t61543, Value(((num(k_33180) * (num(w_33158) - 0.2)) / n3_33170))); }), Value(top3_33168)})});
}
// function 104023
Value w3797(const Call& c) { (void)c;     Value v_33277 = c[0]; 
return Value((num(v_33277) * 0.86));
}
// dome2 104399
Value f3839(Value K2_33582, Value on13_33583) { Globals& G = *now_; 
const Value t62572 = K2_33582; needObject(t62572); Value c2_33584 = get(t62572, NM(160), SITE(38773)); Value L5_33585 = get(t62572, NM(192), SITE(38774)); double a2_33586 = ({ double t62576 = ({ Value t62574 = get(L5_33585, NM(224), SITE(38775)); (num(t62574) * num(({ const Value t62573[] = {on13_33583}; call(G.clamp4_260, undefined, t62573, uint32_t(1)); }))); }); (t62576 * ({ double t62575 = (0.5 + (0.5 * num(get(get(K2_33582, NM(151), SITE(38776)), NM(207), SITE(38777))))); (t62575 + (0.3 * num(get(get(K2_33582, NM(151), SITE(38778)), NM(134), SITE(38779))))); })); });
if ((a2_33586 < 0.03)) {
return undefined;
}
Value y_33587 = add(get(K2_33582, NM(814), SITE(38780)), Value(10.0)); double h4_33588 = (num(get(get(K2_33582, NM(113), SITE(38781)), NM(203), SITE(38782))) * 0.44); Value g_33589 = ({ const Value t62577 = c2_33584; ({ const Value t62578[] = {Value(0.0), y_33587, Value(0.0), Value((num(y_33587) - h4_33588))}; invoke(t62577, NM(295), SITE(38783), t62578, uint32_t(4)); }); }); Value neon_33590 = ({ const Value t62579 = get(K2_33582, NM(150), SITE(38784)); ({ const Value t62580[] = {get(K2_33582, NM(78), SITE(38785)), Value(function(w3840, "", 1, {}, 2))}; invoke(t62579, NM(329), SITE(38786), t62580, uint32_t(2)); }); }); Value q2_33591 = ({ const Value t62581 = K2_33582; ({ const Value t62582[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_33590)))}; invoke(t62581, NM(264), SITE(38787), t62582, uint32_t(3)); }); });
(void)({ const Value t62583 = g_33589; ({ const Value t62584[] = {Value(0.0), ({ const Value t62585 = K2_33582; ({ const Value t62586[] = {q2_33591, Value((0.6 * a2_33586))}; invoke(t62585, NM(263), SITE(38788), t62586, uint32_t(2)); }); })}; invoke(t62583, NM(45), SITE(38789), t62584, uint32_t(2)); }); });
(void)({ const Value t62587 = g_33589; ({ const Value t62588[] = {Value(0.35), ({ const Value t62589 = K2_33582; ({ const Value t62590[] = {({ const Value t62591 = K2_33582; ({ const Value t62592[] = {q2_33591, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t62591, NM(264), SITE(38790), t62592, uint32_t(3)); }); }), Value((0.3 * a2_33586))}; invoke(t62589, NM(263), SITE(38791), t62590, uint32_t(2)); }); })}; invoke(t62587, NM(45), SITE(38792), t62588, uint32_t(2)); }); });
(void)({ const Value t62593 = g_33589; ({ const Value t62594[] = {Value(1.0), ({ const Value t62595 = K2_33582; ({ const Value t62596[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t62595, NM(263), SITE(38793), t62596, uint32_t(2)); }); })}; invoke(t62593, NM(45), SITE(38794), t62594, uint32_t(2)); }); });
(void)({ const Value t62597 = g_33589; set(c2_33584, NM(27), t62597, SITE(38795)); t62597; });
(void)({ const Value t62598 = c2_33584; ({ const Value t62599[] = {get(get(K2_33582, NM(113), SITE(38796)), NM(7), SITE(38797)), Value((num(y_33587) - h4_33588)), get(get(K2_33582, NM(113), SITE(38798)), NM(4), SITE(38799)), Value(h4_33588)}; invoke(t62598, NM(46), SITE(38800), t62599, uint32_t(4)); }); });
return undefined;
}
// function 104616
Value w3863(const Call& c) { (void)c;   const double x_33699 = num(c.fn->held_()[0]); const double w_33700 = num(c.fn->held_()[1]); const double h4_33704 = num(c.fn->held_()[2]);  Value u_33712 = c[0]; 
return listed({listed({Value((x_33699 + (num(u_33712) * w_33700))), Value(0.4)}), listed({Value((x_33699 + (num(u_33712) * w_33700))), Value((0.4 + h4_33704))})});
}
// function 106570
Value w3946(const Call& c) { (void)c;   const double n3_34381 = num(c.fn->held_()[0]); const Value t_34382 = c.fn->held_()[1]; const Value PX_34376 = c.fn->held_()[2]; const double len3_34384 = num(c.fn->held_()[3]); const Value K2_34372 = c.fn->held_()[4]; const Value PY_34377 = c.fn->held_()[5]; const Value c2_34373 = c.fn->held_()[6]; const Value css12_34375 = c.fn->held_()[7]; const Value f3_34379 = c.fn->held_()[8]; const Value dz_34380 = c.fn->held_()[9]; const Value world_34378 = c.fn->held_()[10];  const Value t64975 = listOf(c[0]); Value X_34399 = element(t64975, 0.0); Value q2_34400 = element(t64975, 1.0); Value k_34401 = element(t64975, 2.0); Value e_34402 = c[1]; 
(void)({ double t64976 = (3.3 + (Jmod(num(e_34402), 3.0) * 1.6)); f3945(X_34399, 60.0, t64976, 0.34, q2_34400, (((0.34 * n3_34381) * num(k_34401)) * num(t_34382)), PX_34376, len3_34384, K2_34372, PY_34377, c2_34373, css12_34375, f3_34379, dz_34380, world_34378); });
(void)f3945(X_34399, 40.2, 0.06, 0.3, q2_34400, (((0.3 * n3_34381) * num(k_34401)) * num(t_34382)), PX_34376, len3_34384, K2_34372, PY_34377, c2_34373, css12_34375, f3_34379, dz_34380, world_34378);
return undefined;
}
// function 109923
Value w4006(const Call& c) { (void)c;   const Value sc_34920 = c.fn->held_()[0]; const double X_34925 = num(c.fn->held_()[1]); const double z_34926 = num(c.fn->held_()[2]); const Value side8_34923 = c.fn->held_()[3];  Value v_34954 = c[0]; Value i_34955 = c[1]; 
return Value((({ double t65847 = (0.72 * num(v_34954)); (t65847 + (0.28 * num(element(({ const Value t65845 = sc_34920; ({ const Value t65846[] = {Value(X_34925), Value(z_34926), side8_34923}; invoke(t65845, NM(1523), SITE(40376), t65846, uint32_t(3)); }); }), i_34955)))); }) * 0.94));
}
// dress6 110003
Value f4016(Value sc_35021, Value out10_35022, Value S03_35023, Value S110_35024, Value all6_35025, Value bri_35026) { Globals& G = *now_; 
Value w_35027 = get(sc_35021, NM(4), SITE(40418)); Value st6_35028 = get(sc_35021, NM(152), SITE(40419)); Value sd_35029 = get(w_35027, NM(137), SITE(40420)); const Value t65936 = listOf(({ const Value t65935 = ({ Value t65934 = G.ON_3712; element(t65934, get(get(w_35027, NM(79), SITE(40421)), NM(50), SITE(40422))); }); truthy(t65935) ? t65935 : get(G.ON_3712, NM(753), SITE(40423)); })); Value green4_35030 = element(t65936, 0.0); Value land2_35031 = get(sc_35021, NM(79), SITE(40424)); Value g_35032 = ({ const Value t65937 = st6_35028; ({ const Value t65938[] = {Value(9.0), add(S03_35023, Value(50.0))}; invoke(t65937, NM(1770), SITE(40425), t65938, uint32_t(2)); }); }); Value look7_35033 = ({ Value t65940 = (less(get(sc_35021, NM(358), SITE(40426)), Value(0.25), 1) ? TX(2238) : TX(2)); add(t65940, ({ const Value t65939 = get(st6_35028, NM(1459), SITE(40427)); truthy(t65939) ? t65939 : TX(2); })); }); double thin3_35034 = (equal(get(get(w_35027, NM(79), SITE(40430)), NM(50), SITE(40431)), TX(35)) ? 0.8 : (equal(get(get(w_35027, NM(79), SITE(40428)), NM(50), SITE(40429)), TX(62)) ? 0.5 : 1.0)); bool sand__35035 = (equal(get(get(w_35027, NM(79), SITE(40432)), NM(50), SITE(40433)), TX(35)) && !truthy(get(sc_35021, NM(351), SITE(40434)))); double near14_35036 = (((equal(get(get(w_35027, NM(79), SITE(40435)), NM(50), SITE(40436)), TX(79)) || equal(get(get(w_35027, NM(79), SITE(40437)), NM(50), SITE(40438)), TX(146))) || sand__35035) ? 0.72 : 1.0);
for (Walk t65941(bri_35026); t65941.next();) { Value b_35037 = t65941.now();
{
const Value t65945 = listOf(({ const Value t65942 = w_35027; ({ const Value t65943[] = {Value((num(({ Value t65944 = get(b_35037, NM(78), SITE(40439)); add(t65944, get(b_35037, NM(76), SITE(40440))); })) / 2.0))}; invoke(t65942, NM(444), SITE(40441), t65943, uint32_t(1)); }); })); Value wa_35038 = element(t65945, 0.0); Value wb_35039 = element(t65945, 1.0); Value wt_35040 = element(t65945, 2.0); Value wash__35041 = (less(wt_35040, Value(0.5), 0) ? wa_35038 : wb_35039); bool hill__35042 = (equal(get(get(w_35027, NM(79), SITE(40442)), NM(50), SITE(40443)), TX(79)) && !!truthy(get(element(get(land2_35031, NM(400), SITE(40444)), wash__35041), NM(1660), SITE(40445))));
if (truthy(({ const Value t65948 = ({ const Value t65947 = ({ const Value t65946 = get(b_35037, NM(399), SITE(40446)); truthy(t65946) ? t65946 : Value(less(get(b_35037, NM(489), SITE(40447)), Value(7.0), 0)); }); truthy(t65947) ? t65947 : Value(less(S110_35024, Value((num(get(b_35037, NM(78), SITE(40448))) - 150.0)), 0)); }); truthy(t65948) ? t65948 : Value(less(S03_35023, add(get(b_35037, NM(76), SITE(40449)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_35043 = box(Value(0.0)); double d_35044 = 5.0;
for (bool t65950 = false;; t65950 = true) { if (t65950) { j_35043 = box(j_35043->v); (j_35043->v = Value((num(j_35043->v) + 1.0)));
(void)(d_35044 = ({ double t65949 = d_35044; (t65949 + ((5.0 + (d_35044 * 0.05)) * near14_35036)); }));
 } if (!(d_35044 < 330.0)) break;
for (Walk t65951(listed({Value((-1.0)), Value(1.0)})); t65951.next();) { Value side8_35045 = t65951.now();
{
double G21_35046 = ((5.0 + (d_35044 * 0.045)) * near14_35036);
{ Box* i_35047 = box(Value(std::ceil((num(S03_35023) / G21_35046))));
for (bool t65952 = false;; t65952 = true) { if (t65952) { i_35047 = box(i_35047->v); (i_35047->v = Value((num(i_35047->v) + 1.0)));
 } if (!less(Value((num(i_35047->v) * G21_35046)), S110_35024, 0)) break;
{
if (less(({ const Value t65953 = get(out10_35022, NM(1771), SITE(40450)); truthy(t65953) ? t65953 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_35048 = Value(function(w4017, "r", 1, {sd_35029, Value(reinterpret_cast<uint64_t>(i_35047), 0), Value(reinterpret_cast<uint64_t>(j_35043), 0), side8_35045}, 2)); double X_35049 = ({ double t65955 = (num(S110_35024) - 0.01); Jmin(t65955, (num(({ Value t65954 = i_35047->v; add(t65954, Value((0.9 * num(f4017(Value(0.0), sd_35029, i_35047, j_35043, side8_35045))))); })) * G21_35046)); }); double D10_35050 = ({ double t65956 = d_35044; (t65956 * (1.0 + (0.1 * (num(f4017(Value(1.0), sd_35029, i_35047, j_35043, side8_35045)) - 0.5)))); }); double z_35051 = ((less(side8_35045, Value(0.0), 0) ? 36.0 : 49.0) + D10_35050); Value own__35052 = ({ const Value t65957 = land2_35031; ({ const Value t65958[] = {Value(X_35049), Value(z_35051), side8_35045}; invoke(t65957, NM(333), SITE(40451), t65958, uint32_t(3)); }); });
if ((less(own__35052, Value(1.5), 0) && (((near14_35036 == 1.0) || (D10_35050 > 45.0)) || ({ double t65960 = std::fabs((X_35049 - (num(({ Value t65959 = get(b_35037, NM(78), SITE(40452)); add(t65959, get(b_35037, NM(76), SITE(40453))); })) / 2.0))); (t65960 > ((num(get(b_35037, NM(59), SITE(40454))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_35053 = ({ const Value t65961 = sc_35021; ({ const Value t65962[] = {Value(X_35049), out10_35022}; invoke(t65961, NM(194), SITE(40455), t65962, uint32_t(2)); }); }); Value edge7_35054 = (less(side8_35045, Value(0.0), 0) ? get(p_35053, NM(1764), SITE(40456)) : get(p_35053, NM(1765), SITE(40457))); Value o_35055 = add(edge7_35054, Value(D10_35050));
if (((((X_35049 > (num(get(b_35037, NM(78), SITE(40458))) - 2.0)) && less(Value(X_35049), add(get(b_35037, NM(76), SITE(40459)), Value(2.0)), 0)) && (D10_35050 < 4.0)) || ((D10_35050 < 13.0) && ({ Value t65963 = f4017(Value(8.0), sd_35029, i_35047, j_35043, side8_35045); less(t65963, Value(((equal(get(get(w_35027, NM(79), SITE(40460)), NM(50), SITE(40461)), TX(79)) || equal(get(get(w_35027, NM(79), SITE(40462)), NM(50), SITE(40463)), TX(146))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_35056 = ({ const Value t65964 = sc_35021; ({ const Value t65965[] = {p_35053, side8_35045, o_35055, Value(X_35049)}; invoke(t65964, NM(1228), SITE(40464), t65965, uint32_t(4)); }); }); Value v_35057 = ((near14_35036 == 1.0) ? own__35052 : Value(Jmax(num(own__35052), ((D10_35050 < 45.0) ? ((num(get(p_35053, NM(221), SITE(40465))) - num(h4_35056)) - 1.0) : 0.0))));
if ((less(v_35057, Value(1.5), 0) || !equal(({ const Value t65966 = sc_35021; ({ const Value t65967[] = {Value(X_35049), ({ const Value t65968 = sc_35021; ({ const Value t65969[] = {p_35053, Value((num(side8_35045) * num(o_35055)))}; invoke(t65968, NM(1772), SITE(40466), t65969, uint32_t(2)); }); }), h4_35056}; invoke(t65966, NM(1579), SITE(40467), t65967, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_35058 = (num(({ const Value t65970 = sc_35021; ({ const Value t65971[] = {({ const Value t65972 = sc_35021; ({ const Value t65973[] = {Value((X_35049 + 3.0)), out10_35022}; invoke(t65972, NM(194), SITE(40468), t65973, uint32_t(2)); }); }), side8_35045, o_35055, Value((X_35049 + 3.0))}; invoke(t65970, NM(1228), SITE(40469), t65971, uint32_t(4)); }); })) - num(h4_35056)); double hd_35059 = (num(({ const Value t65974 = sc_35021; ({ const Value t65975[] = {p_35053, side8_35045, add(o_35055, Value(3.0)), Value(X_35049)}; invoke(t65974, NM(1228), SITE(40470), t65975, uint32_t(4)); }); })) - num(h4_35056)); double steep3_35060 = (Jhypot(hx7_35058, hd_35059) / 3.0); double deep__35061 = ({ double t65977 = (num(get(b_35037, NM(489), SITE(40471))) - num(v_35057)); Jmax(t65977, (num(h4_35056) - ({ Value t65976 = get(p_35053, NM(221), SITE(40472)); (num(t65976) - num(get(b_35037, NM(489), SITE(40473)))); }))); }); Value foot8_35062 = ({ const Value t65978[] = {v_35057, Value((num(get(b_35037, NM(489), SITE(40474))) * 0.5)), Value((num(get(b_35037, NM(489), SITE(40475))) * 0.9))}; call(G.ease_263, undefined, t65978, uint32_t(3)); }); Value fan3_35063 = (((steep3_35060 > 0.45) && (steep3_35060 < 0.95)) ? ({ const Value t65979 = sc_35021; ({ const Value t65980[] = {Value(X_35049), Value(z_35051), side8_35045, v_35057}; invoke(t65979, NM(209), SITE(40476), t65980, uint32_t(4)); }); }) : Value(0.0)); bool wall6_35064 = (steep3_35060 > 0.75); bool hollow_35065 = ((wall6_35064 && (steep3_35060 < 1.7)) && ({ Value t65990 = add(h4_35056, Value(1.2)); less(t65990, Value((0.5 * num(({ Value t65989 = ({ const Value t65981 = sc_35021; ({ const Value t65982[] = {({ const Value t65983 = sc_35021; ({ const Value t65984[] = {Value((X_35049 + 7.0)), out10_35022}; invoke(t65983, NM(194), SITE(40477), t65984, uint32_t(2)); }); }), side8_35045, o_35055, Value((X_35049 + 7.0))}; invoke(t65981, NM(1228), SITE(40478), t65982, uint32_t(4)); }); }); add(t65989, ({ const Value t65985 = sc_35021; ({ const Value t65986[] = {({ const Value t65987 = sc_35021; ({ const Value t65988[] = {Value((X_35049 - 7.0)), out10_35022}; invoke(t65987, NM(194), SITE(40479), t65988, uint32_t(2)); }); }), side8_35045, o_35055, Value((X_35049 - 7.0))}; invoke(t65985, NM(1228), SITE(40480), t65986, uint32_t(4)); }); })); })))), 0); })); bool humid_35066 = (equal(get(get(w_35027, NM(79), SITE(40481)), NM(50), SITE(40482)), TX(79)) || equal(get(get(w_35027, NM(79), SITE(40483)), NM(50), SITE(40484)), TX(146))); Value at__35067 = (humid_35066 ? f4063(land2_35031, b_35037, z_35051, side8_35045) : ({ double t65994 = (num(({ Value t65991 = get(b_35037, NM(78), SITE(40485)); add(t65991, get(b_35037, NM(76), SITE(40486))); })) / 2.0); add(Value(t65994), ({ const Value t65992 = land2_35031; ({ const Value t65993[] = {b_35037, Value(z_35051), side8_35045}; invoke(t65992, NM(605), SITE(40487), t65993, uint32_t(3)); }); })); })); double brook_35068 = (equal(at__35067, null) ? 99.0 : std::fabs((X_35049 - num(at__35067))));
if ((brook_35068 < 9.0)) {
continue;
}
double patch6_35069 = (0.55 + (0.75 * num(({ const Value t65995[] = {sd_35029, Value(1660.0), Value((X_35049 / 21.0)), Value((z_35051 / 17.0))}; call(G.noise2_266, undefined, t65995, uint32_t(4)); })))); double wood5_35070 = ((equal(get(get(w_35027, NM(79), SITE(40488)), NM(50), SITE(40489)), TX(43)) || equal(get(get(w_35027, NM(79), SITE(40490)), NM(50), SITE(40491)), TX(36))) ? ({ double t65998 = (1.0 - num(({ const Value t65996[] = {Value(steep3_35060), Value(0.85), Value(1.1)}; call(G.ease_263, undefined, t65996, uint32_t(3)); }))); (t65998 * num(({ const Value t65997[] = {v_35057, Value(5.0), Value(16.0)}; call(G.ease_263, undefined, t65997, uint32_t(3)); }))); }) : 0.0); double roof6_35071 = ((humid_35066 && (d_35044 < 300.0)) ? ({ double t66006 = ({ double t66004 = ({ double t66002 = ({ Value t66001 = ({ const Value t65999[] = {v_35057, Value(2.0), Value(7.0)}; call(G.ease_263, undefined, t65999, uint32_t(3)); }); (num(t66001) * num(({ const Value t66000[] = {Value(steep3_35060), Value(0.16), Value(0.36)}; call(G.ease_263, undefined, t66000, uint32_t(3)); }))); }); Jmax(t66002, ((D10_35050 < 185.0) ? f3973(sc_35021, Value(X_35049), Value(z_35051), Value(D10_35050), Value(steep3_35060)) : 0.0)); }); (t66004 * (1.0 - num(({ const Value t66003[] = {Value(steep3_35060), Value(2.5), Value(3.2)}; call(G.ease_263, undefined, t66003, uint32_t(3)); })))); }); (t66006 * num(({ const Value t66005[] = {Value(deep__35061), Value(2.5), Value(5.5)}; call(G.ease_263, undefined, t66005, uint32_t(3)); }))); }) : 0.0); double pStone_35072 = ({ double t66016 = (({ double t66012 = ((roof6_35071 > 0.3) ? (0.12 * (1.0 - num(({ const Value t66007[] = {Value(deep__35061), Value(5.0), Value(9.0)}; call(G.ease_263, undefined, t66007, uint32_t(3)); })))) : 1.0); (t66012 * ({ double t66011 = (0.05 + ({ double t66009 = (0.4 * num(foot8_35062)); (t66009 * num(({ const Value t66008[] = {Value(steep3_35060), Value(0.12), Value(0.5)}; call(G.ease_263, undefined, t66008, uint32_t(3)); }))); })); (t66011 + ({ double t66010 = (1.1 * num(fan3_35063)); (t66010 * (0.4 + (0.6 * num(foot8_35062)))); })); })); }) * patch6_35069); (t66016 + ((equal(get(get(w_35027, NM(79), SITE(40494)), NM(50), SITE(40495)), TX(43)) && (steep3_35060 < 0.4)) ? ({ double t66015 = (0.55 * num(({ const Value t66013[] = {v_35057, Value((num(get(b_35037, NM(489), SITE(40492))) * 0.7)), Value((num(get(b_35037, NM(489), SITE(40493))) * 0.92))}; call(G.ease_263, undefined, t66013, uint32_t(3)); }))); (t66015 * (1.0 - num(({ const Value t66014[] = {Value(brook_35068), Value(14.0), Value(34.0)}; call(G.ease_263, undefined, t66014, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_35073 = (!truthy(green4_35030) ? 0.0 : ((roof6_35071 > 0.3) ? (((0.94 * roof6_35071) * num((hill__35042 ? ({ const Value t66017[] = {Value(0.66), Value(0.2), ({ const Value t66018[] = {Value(steep3_35060), Value(0.65), Value(1.25)}; call(G.ease_263, undefined, t66018, uint32_t(3)); })}; call(G.mix3_261, undefined, t66017, uint32_t(3)); }) : Value(1.0)))) - pStone_35072) : (wall6_35064 ? ((hollow_35065 || (humid_35066 && (steep3_35060 < 1.25))) ? ((humid_35066 ? 0.7 : 0.4) * thin3_35034) : 0.0) : ({ double t66024 = ((thin3_35034 * (0.85 + (0.5 * wood5_35070))) * (1.25 - num(({ const Value t66019[] = {Value((steep3_35060 * 0.42))}; call(G.clamp4_260, undefined, t66019, uint32_t(1)); })))); (t66024 * num(({ const Value t66020[] = {({ Value t66023 = ({ const Value t66021[] = {sd_35029, Value(1661.0), Value((X_35049 / 26.0)), Value((z_35051 / 22.0))}; call(G.noise2_266, undefined, t66021, uint32_t(4)); }); add(t66023, Value((0.5 * num(({ const Value t66022[] = {sd_35029, Value(1662.0), Value((X_35049 / 9.0)), Value((z_35051 / 8.0))}; call(G.noise2_266, undefined, t66022, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_263, undefined, t66020, uint32_t(3)); }))); })))); Value q2_35074 = f4017(Value(2.0), sd_35029, i_35047, j_35043, side8_35045);
Value name_35075 = undefined; Value high4_35076 = undefined;
if (sand__35035) {
{
bool edge__35104 = ((less(v_35057, Value((num(get(b_35037, NM(489), SITE(40496))) * 0.72)), 1) && (steep3_35060 < 0.45)) && ({ double t66030 = ({ Value t66029 = ({ const Value t66025 = land2_35031; ({ const Value t66026[] = {Value((X_35049 - 8.0)), Value(z_35051), side8_35045}; invoke(t66025, NM(333), SITE(40497), t66026, uint32_t(3)); }); }); Jmin(num(t66029), num(({ const Value t66027 = land2_35031; ({ const Value t66028[] = {Value((X_35049 + 8.0)), Value(z_35051), side8_35045}; invoke(t66027, NM(333), SITE(40498), t66028, uint32_t(3)); }); }))); }); (t66030 < (num(own__35052) - 1.6)); })); bool slope__35105 = (((steep3_35060 >= 0.3) && (steep3_35060 < 1.0)) && less(v_35057, Value(1.5), 1));
if (((D10_35050 > 6.0) && (edge__35104 ? less(q2_35074, Value((0.92 * num(({ const Value t66031[] = {Value(patch6_35069), Value(0.05), Value(0.6)}; call(G.ease_263, undefined, t66031, uint32_t(3)); })))), 0) : (slope__35105 && less(q2_35074, Value(0.72), 0))))) {
{
Value m__35106 = ({ const Value t66032 = element(G.WASH2_3713, wash__35041); truthy(t66032) ? t66032 : get(G.WASH2_3713, NM(1773), SITE(40499)); });
(void)(name_35075 = ({ const Value t66033[] = {(edge__35104 ? element(m__35106, 0.0) : element(m__35106, 1.0)), f4017(Value(4.0), sd_35029, i_35047, j_35043, side8_35045)}; call(G.pickOf4_3714, undefined, t66033, uint32_t(2)); }));
(void)(high4_35076 = (edge__35104 ? Value((2.1 + (2.0 * num(f4017(Value(5.0), sd_35029, i_35047, j_35043, side8_35045))))) : add(Value(1.1), f4017(Value(5.0), sd_35029, i_35047, j_35043, side8_35045))));
}
} else {
if (!less(q2_35074, Value((1.0 - (pStone_35072 * ((steep3_35060 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__35035 && !truthy(name_35075)) || (!sand__35035 && less(q2_35074, Value(pStone_35072), 0)))) {
{
if (((D10_35050 < 170.0) && (steep3_35060 < 0.95))) {
{ Box* m3_35107 = box(Value(0.0)); double M7_35108 = (less(f4017(Value(9.0), sd_35029, i_35047, j_35043, side8_35045), Value(0.4), 0) ? (2.0 + double(i32((num(f4017(Value(31.0), sd_35029, i_35047, j_35043, side8_35045)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t66034 = false;; t66034 = true) { if (t66034) { m3_35107 = box(m3_35107->v); (m3_35107->v = Value((num(m3_35107->v) + 1.0)));
 } if (!less(m3_35107->v, Value(M7_35108), 0)) break;
(void)({ double t66037 = ({ double t66036 = ({ double t66035 = (sand__35035 ? (0.5 + (1.3 * Jpow(num(f4017(Value(3.0), sd_35029, i_35047, j_35043, side8_35045)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4017(Value(3.0), sd_35029, i_35047, j_35043, side8_35045)), 4.0)))); (t66035 * (1.0 + ((0.5 * num(fan3_35063)) * num(foot8_35062)))); }); (t66036 * (truthy(m3_35107->v) ? 0.55 : 1.0)); }); Value t66038 = (truthy(m3_35107->v) ? Value(function(w4018, "", 1, {r_35048, Value(reinterpret_cast<uint64_t>(m3_35107), 0), sd_35029, Value(reinterpret_cast<uint64_t>(i_35047), 0), Value(reinterpret_cast<uint64_t>(j_35043), 0), side8_35045}, 2)) : r_35048); f4005(sc_35021, out10_35022, p_35053, side8_35045, o_35055, X_35049, z_35051, h4_35056, Value((hx7_35058 / 3.0)), Value((hd_35059 / 3.0)), t66037, null, t66038, num(m3_35107->v)); });
} }
}
continue;
}
}
if ((!sand__35035 && less(q2_35074, Value((pStone_35072 + pGreen_35073)), 3))) {
continue;
}
Value o__35077 = (sand__35035 ? made(SHAPE(646), {name_35075, high4_35076}) : ((roof6_35071 > 0.3) ? (less(f4017(Value(4.0), sd_35029, i_35047, j_35043, side8_35045), Value(0.93), 0) ? made(SHAPE(646), {({ const Value t66039[] = {({ const Value t66040[] = {sc_35021, Value(X_35049), Value(z_35051), f4017(Value(12.0), sd_35029, i_35047, j_35043, side8_35045), ({ Value t66041 = G.CROWNS_3715; element(t66041, (hill__35042 ? TX(1193) : get(get(w_35027, NM(79), SITE(40500)), NM(50), SITE(40501)))); })}; call(G.kindAt2_3724, undefined, t66040, uint32_t(5)); }), ({ const Value t66042[] = {Value(D10_35050), Value((num(get(p_35053, NM(221), SITE(40502))) - num(h4_35056)))}; call(G.stood_3722, undefined, t66042, uint32_t(2)); }), ({ Value t66043 = G.LOW9_3718; element(t66043, (hill__35042 ? TX(1193) : get(get(w_35027, NM(79), SITE(40503)), NM(50), SITE(40504)))); }), Value(D10_35050), Value((num(get(p_35053, NM(221), SITE(40505))) - num(h4_35056)))}; call(G.young_3723, undefined, t66039, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t66046 = ((steep3_35060 < 1.7) && less(f4017(Value(4.0), sd_35029, i_35047, j_35043, side8_35045), Value(((0.34 + (0.3 * wood5_35070)) * thin3_35034)), 0)); !t66046 ? Value(t66046) : g_35032; })) ? ({ const Value t66044[] = {({ double t66045 = (num(i_35047->v) * 17.0); add(Value(t66045), j_35043->v); })}; call(g_35032, undefined, t66044, uint32_t(1)); }) : null)));
double sunk_35078 = 0.0;
if ((humid_35066 && !truthy(({ const Value t66048 = ({ const Value t66047 = o__35077; !truthy(t66047) ? t66047 : get(o__35077, NM(65), SITE(40506)); }); !truthy(t66048) ? t66048 : Value((D10_35050 > ((roof6_35071 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_35060 > 1.6) || (deep__35061 < 3.0)) || ((D10_35050 < 9.0) && less(h4_35056, Value((num(get(p_35053, NM(221), SITE(40507))) - 1.5)), 1)))) {
continue;
}
(void)(name_35075 = ({ Value t66049 = G.LOW9_3718; element(t66049, (hill__35042 ? TX(1193) : get(get(w_35027, NM(79), SITE(40508)), NM(50), SITE(40509)))); }));
(void)(sunk_35078 = 0.16);
(void)(high4_35076 = Value(((2.0 + (1.7 * num(f4017(Value(5.0), sd_35029, i_35047, j_35043, side8_35045)))) * ((D10_35050 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t66051 = ({ const Value t66050 = o__35077; !truthy(t66050) ? t66050 : get(o__35077, NM(65), SITE(40510)); }); !truthy(t66051) ? t66051 : Value((D10_35050 > (sand__35035 ? 6.0 : ((roof6_35071 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_35075 = get(o__35077, NM(65), SITE(40511)));
(void)(high4_35076 = (sand__35035 ? high4_35076 : ((roof6_35071 > 0.3) ? ({ const Value t66052[] = {name_35075, f4017(Value(5.0), sd_35029, i_35047, j_35043, side8_35045), Value(steep3_35060), ({ const Value t66053[] = {Value(D10_35050), Value((num(get(p_35053, NM(221), SITE(40512))) - num(h4_35056)))}; call(G.stood_3722, undefined, t66053, uint32_t(2)); })}; call(G.grown4_3720, undefined, t66052, uint32_t(4)); }) : Value(({ Value t66054 = get(o__35077, NM(471), SITE(40513)); (num(t66054) * ((0.45 + (0.1 * wood5_35070)) + (0.35 * num(f4017(Value(5.0), sd_35029, i_35047, j_35043, side8_35045))))); })))));
}
} else {
{
if ((D10_35050 < 190.0)) {
{ Box* m3_35110 = box(Value(0.0)); double M7_35111 = (1.0 + double(i32((num(f4017(Value(9.0), sd_35029, i_35047, j_35043, side8_35045)) * 3.4)) | i32(0.0)));
for (bool t66055 = false;; t66055 = true) { if (t66055) { m3_35110 = box(m3_35110->v); (m3_35110->v = Value((num(m3_35110->v) + 1.0)));
 } if (!less(m3_35110->v, Value(M7_35111), 0)) break;
(void)({ double t66058 = ({ double t66057 = (num(((D10_35050 < 25.0) ? add(Value(0.7), f4017(Value(3.0), sd_35029, i_35047, j_35043, side8_35045)) : Value((1.0 + ({ double t66056 = (2.0 * num(f4017(Value(3.0), sd_35029, i_35047, j_35043, side8_35045))); (t66056 * num(f4017(Value(3.0), sd_35029, i_35047, j_35043, side8_35045))); }))))) * ((thin3_35034 < 1.0) ? 0.5 : 1.0)); (t66057 * (truthy(m3_35110->v) ? (0.5 + (0.4 * num(f4017(add(Value(32.0), m3_35110->v), sd_35029, i_35047, j_35043, side8_35045)))) : 1.0)); }); Value t66059 = (truthy(m3_35110->v) ? Value(function(w4019, "", 1, {r_35048, Value(reinterpret_cast<uint64_t>(m3_35110), 0), sd_35029, Value(reinterpret_cast<uint64_t>(i_35047), 0), Value(reinterpret_cast<uint64_t>(j_35043), 0), side8_35045}, 2)) : r_35048); f4005(sc_35021, out10_35022, p_35053, side8_35045, o_35055, X_35049, z_35051, h4_35056, Value((hx7_35058 / 3.0)), Value((hd_35059 / 3.0)), t66058, green4_35030, t66059, num(m3_35110->v)); });
} }
}
continue;
}
}
}
if (((roof6_35071 > 0.3) && less(({ const Value t66060[] = {Value(D10_35050), Value((num(get(p_35053, NM(221), SITE(40514))) - num(h4_35056)))}; call(G.stood_3722, undefined, t66060, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_35113 = box(Value(1.0));
for (bool t66061 = false;; t66061 = true) { if (t66061) { m3_35113 = box(m3_35113->v); (m3_35113->v = Value((num(m3_35113->v) + 1.0)));
 } if (!less(m3_35113->v, Value(3.0), 0)) break;
{
Value X2_35114 = ({ const Value t66062[] = {Value((X_35049 + (((num(f4017(add(Value(20.0), m3_35113->v), sd_35029, i_35047, j_35043, side8_35045)) - 0.5) * 1.7) * G21_35046))), S03_35023, Value((num(S110_35024) - 0.01))}; call(G.clamp4_260, undefined, t66062, uint32_t(3)); }); Value o2_35115 = add(o_35055, Value((((num(f4017(add(Value(24.0), m3_35113->v), sd_35029, i_35047, j_35043, side8_35045)) - 0.5) * 1.5) * G21_35046)));
if ((less(o2_35115, add(edge7_35054, Value(3.5)), 0) || ((less(X2_35114, Value((num(get(b_35037, NM(78), SITE(40515))) - 1.5)), 1) && less(X2_35114, add(get(b_35037, NM(76), SITE(40516)), Value(1.5)), 0)) && less(o2_35115, add(edge7_35054, Value(6.0)), 0)))) {
continue;
}
Value p2_35116 = ({ const Value t66063 = sc_35021; ({ const Value t66064[] = {X2_35114, out10_35022}; invoke(t66063, NM(194), SITE(40517), t66064, uint32_t(2)); }); }); Value h22_35117 = ({ const Value t66065 = sc_35021; ({ const Value t66066[] = {p2_35116, side8_35045, o2_35115, X2_35114}; invoke(t66065, NM(1774), SITE(40518), t66066, uint32_t(4)); }); });
if (((!equal(h22_35117, null) && equal(({ const Value t66067 = sc_35021; ({ const Value t66068[] = {X2_35114, ({ const Value t66069 = sc_35021; ({ const Value t66070[] = {p2_35116, Value((num(side8_35045) * num(o2_35115)))}; invoke(t66069, NM(1772), SITE(40519), t66070, uint32_t(2)); }); }), h22_35117}; invoke(t66067, NM(1579), SITE(40520), t66068, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_35117) - num(h4_35056))) < 9.0))) {
(void)({ Value t66074 = name_35075; double t66075 = ({ Value t66071 = high4_35076; (num(t66071) * (0.75 + (0.5 * num(f4017(add(Value(28.0), m3_35113->v), sd_35029, i_35047, j_35043, side8_35045))))); }); Value t66076 = ({ const Value t66072[] = {name_35075, Value(D10_35050)}; call(G.below2_3721, undefined, t66072, uint32_t(2)); }); Value t66077 = Value(function(w4020, "", 1, {r_35048, Value(reinterpret_cast<uint64_t>(m3_35113), 0), sd_35029, Value(reinterpret_cast<uint64_t>(i_35047), 0), Value(reinterpret_cast<uint64_t>(j_35043), 0), side8_35045}, 2)); f4032(out10_35022, all6_35025, st6_35028, p2_35116, side8_35045, o2_35115, X2_35114, h22_35117, hx7_35058, hd_35059, t66074, t66075, t66076, t66077, num(({ Value t66073 = i_35047->v; add(t66073, m3_35113->v); })), look7_35033, undefined, undefined); });
}
}
} }
}
Value c2_35079 = ({ const Value t66078 = st6_35028; ({ const Value t66079[] = {name_35075, Value(std::floor((num(f4017(Value(6.0), sd_35029, i_35047, j_35043, side8_35045)) * 4.0))), Value(double(i32(num(i_35047->v)) & i32(1.0))), look7_35033}; invoke(t66078, NM(291), SITE(40521), t66079, uint32_t(4)); }); });
Value hb_35080 = ({ const Value t66080 = sc_35021; ({ const Value t66081[] = {p_35053, side8_35045, o_35055, Value(X_35049)}; invoke(t66080, NM(1774), SITE(40522), t66081, uint32_t(4)); }); });
if ((!truthy(c2_35079) || equal(hb_35080, null))) {
continue;
}
double half6_35081 = ({ double t66082 = (num(high4_35076) * 0.5); (t66082 / num(get(c2_35079, NM(198), SITE(40523)))); }); Value lb_35082 = ({ const Value t66083[] = {p_35053, Value((num(side8_35045) * num(o_35055)))}; call(G.lay2_3677, undefined, t66083, uint32_t(2)); }); Value x_35083 = ({ Value t66084 = get(p_35053, NM(7), SITE(40524)); add(t66084, element(lb_35082, 0.0)); }); double y02_35084 = ({ double t66092 = (({ double t66086 = (num(hb_35080) - num(get(out10_35022, NM(8), SITE(40525)))); (t66086 - ({ double t66085 = (num(high4_35076) * 0.06); (t66085 / num(get(c2_35079, NM(198), SITE(40526)))); })); }) - 0.15); (t66092 - (truthy(({ const double t66091 = sunk_35078; truthy(t66091) ? Value(t66091) : Value((roof6_35071 > 0.3)); })) ? ({ Value t66090 = ({ const double t66089 = sunk_35078; truthy(t66089) ? Value(t66089) : ({ const Value t66087[] = {name_35075, ({ const Value t66088[] = {Value(D10_35050), Value((num(get(p_35053, NM(221), SITE(40527))) - num(h4_35056)))}; call(G.stood_3722, undefined, t66088, uint32_t(2)); })}; call(G.below2_3721, undefined, t66087, uint32_t(2)); }); }); (num(t66090) * num(high4_35076)); }) : ((Jmin(0.45, (steep3_35060 * 0.3)) * half6_35081) + (sand__35035 ? 0.2 : 0.0)))); }); double y12_35085 = (y02_35084 + ({ Value t66093 = high4_35076; (num(t66093) / num(get(c2_35079, NM(198), SITE(40528)))); })); Value zq_35086 = ({ Value t66094 = get(p_35053, NM(139), SITE(40529)); add(t66094, element(lb_35082, 1.0)); }); bool f3_35087 = less(f4017(Value(7.0), sd_35029, i_35047, j_35043, side8_35045), Value(0.5), 0); Value u0_35088 = add(get(c2_35079, NM(578), SITE(40530)), Value((f3_35087 ? 0.001 : 0.124))); Value u1_35089 = add(get(c2_35079, NM(578), SITE(40531)), Value((f3_35087 ? 0.124 : 0.001))); Value v0_35090 = add(get(c2_35079, NM(188), SITE(40532)), Value(0.124)); Value v1_35091 = add(get(c2_35079, NM(188), SITE(40533)), Value(0.001)); double ec_35092 = ({ double t66097 = ({ Value t66095 = get(p_35053, NM(160), SITE(40534)); (num(t66095) * G.COS_3707); }); (t66097 - ({ double t66096 = (num(side8_35045) * num(get(p_35053, NM(146), SITE(40535)))); (t66096 * G.SIN_3708); })); }); double en_35093 = ({ double t66100 = ({ Value t66098 = get(p_35053, NM(146), SITE(40536)); (num(t66098) * G.COS_3707); }); (t66100 + ({ double t66099 = (num(side8_35045) * num(get(p_35053, NM(160), SITE(40537)))); (t66099 * G.SIN_3708); })); }); double tl_35094 = (truthy(({ const double t66102 = sunk_35078; truthy(t66102) ? Value(t66102) : Value((roof6_35071 > 0.3)); })) ? ({ const double t66101 = Jhypot(hx7_35058, hd_35059); truthy(t66101) ? t66101 : 1.0; }) : 1.0); double kc_35095 = (({ double t66103 = ((num(side8_35045) * num(get(p_35053, NM(160), SITE(40538)))) * hx7_35058); (t66103 - (num(get(p_35053, NM(146), SITE(40539))) * hd_35059)); }) / tl_35094); double kn_35096 = (({ double t66104 = ((num(side8_35045) * num(get(p_35053, NM(146), SITE(40540)))) * hx7_35058); (t66104 + (num(get(p_35053, NM(160), SITE(40541))) * hd_35059)); }) / tl_35094); double ks_35097 = (truthy(({ const double t66105 = sunk_35078; truthy(t66105) ? Value(t66105) : Value((roof6_35071 > 0.3)); })) ? ((((kc_35095 * ec_35092) + (kn_35096 * en_35093)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_35098 = Jhypot((ec_35092 + (ks_35097 * kc_35095)), (en_35093 + (ks_35097 * kn_35096))); double tc_35099 = ((ec_35092 + (ks_35097 * kc_35095)) / kl_35098); double tn_35100 = ((en_35093 + (ks_35097 * kn_35096)) / kl_35098); Value A3_35101 = listed({Value((num(x_35083) - (tc_35099 * half6_35081))), Value(y02_35084), Value((num(zq_35086) - (tn_35100 * half6_35081)))}); Value B13_35102 = listed({add(x_35083, Value((tc_35099 * half6_35081))), Value(y02_35084), add(zq_35086, Value((tn_35100 * half6_35081)))});
(void)({ const Value t66107 = add(({ const Value t66106 = get(out10_35022, NM(1771), SITE(40542)); truthy(t66106) ? t66106 : Value(0.0); }), Value(1.0)); set(out10_35022, NM(1771), t66107, SITE(40543)); t66107; });
(void)({ const Value t66108 = all6_35025; ({ const Value t66109[] = {listed({Value(X_35049), ({ Arr* t66110 = array(24); spread(t66110, A3_35101); t66110->push(u0_35088); t66110->push(v0_35090); spread(t66110, B13_35102); t66110->push(u1_35089); t66110->push(v0_35090); t66110->push(element(B13_35102, 0.0)); t66110->push(Value(y12_35085)); t66110->push(element(B13_35102, 2.0)); t66110->push(u1_35089); t66110->push(v1_35091); spread(t66110, A3_35101); t66110->push(u0_35088); t66110->push(v0_35090); t66110->push(element(B13_35102, 0.0)); t66110->push(Value(y12_35085)); t66110->push(element(B13_35102, 2.0)); t66110->push(u1_35089); t66110->push(v1_35091); t66110->push(element(A3_35101, 0.0)); t66110->push(Value(y12_35085)); t66110->push(element(A3_35101, 2.0)); t66110->push(u0_35088); t66110->push(v1_35091); Value{t66110}; })})}; invoke(t66108, NM(2), SITE(40544), t66109, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// Q6 110180
Value f4053(Value a2_35347, Value b_35348, Value c2_35349, Value d_35350, Value col_35351, Value L5_35330) { Globals& G = *now_; 
return ({ const Value t66512 = L5_35330; ({ const Value t66513[] = {a2_35347, b_35348, c2_35349, d_35350, col_35351, Value(3.0), G.DECK2_3734, G.DECK2_3734, G.DECK2_3734, G.DECK2_3734}; invoke(t66512, NM(1437), SITE(40792), t66513, uint32_t(10)); }); });
}
// function 110495
Value w4097(const Call& c) { (void)c;     Value e_35686 = c[0]; 
return get(get(e_35686, NM(1157), SITE(41217)), NM(1368), SITE(41218));
}
// function 110640
Value w4145(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35818 = c.fn->held_()[0];  Value e_35825 = c[0]; 
return ({ const Value t67352[] = {sc_35818, get(e_35825, NM(1157), SITE(41510))}; call(G.A__3759, undefined, t67352, uint32_t(2)); });
}
// to2 110723
double f4169(Value p_35969, double bx4_35910, double bz_35911) { 
return ({ double t67565 = (num(element(p_35969, 0.0)) * bx4_35910); (t67565 + (num(element(p_35969, 2.0)) * bz_35911)); });
}
// at18 111050
Value f4175(Value p_36016, Value d_36017, Value a2_36008, Value m3_36010, Value S37_36007) { if (missing(d_36017)) d_36017 = Value(0.0); 
return ({ const Value t67662[] = {add(m3_36010, element(p_36016, 0.0)), element(p_36016, 1.0), add(({ const Value t67663 = S37_36007; ({ const Value t67664[] = {element(p_36016, 1.0)}; invoke(t67663, NM(203), SITE(41784), t67664, uint32_t(1)); }); }), d_36017)}; call(a2_36008, undefined, t67662, uint32_t(3)); });
}
// hoop 112166
Value f4256(Value s0_36650, Value s1_36651, double d_36652, Value c0_36653, Value c1_36654, double u0_36655, double u1_36656, double m3_36657, double N9_36562, Value L5_36537, Value C7_36544, Value sc_36536, Value out10_36538) { Globals& G = *now_; if (missing(u0_36655)) u0_36655 = 0.0; if (missing(u1_36656)) u1_36656 = 1.0; if (missing(m3_36657)) m3_36657 = Jmax(2.0, Jround((N9_36562 * (u1_36656 - u0_36655)))); 
Value p_36658 = f4240(s0_36650, C7_36544, sc_36536, out10_36538); Value q2_36659 = f4240(s1_36651, C7_36544, sc_36536, out10_36538);
{ double j_36660 = 0.0;
for (; (j_36660 < m3_36657); (j_36660 = (j_36660 + 1.0))) {
{
Value a3_36661 = ({ const Value t68969[] = {Value(u0_36655), Value(u1_36656), Value((j_36660 / m3_36657))}; call(G.mix3_261, undefined, t68969, uint32_t(3)); }); Value b2_36662 = ({ const Value t68970[] = {Value(u0_36655), Value(u1_36656), Value(((j_36660 + 1.0) / m3_36657))}; call(G.mix3_261, undefined, t68970, uint32_t(3)); });
(void)({ const Value t68971 = L5_36537; ({ const Value t68972[] = {f4254(p_36658, a3_36661, Value(d_36652), out10_36538), f4254(q2_36659, a3_36661, Value(d_36652), out10_36538), f4254(q2_36659, b2_36662, Value(d_36652), out10_36538), f4254(p_36658, b2_36662, Value(d_36652), out10_36538), c0_36653, Value(18.0)}; invoke(t68971, NM(1437), SITE(42423), t68972, uint32_t(6)); }); });
}
} }
(void)({ c1_36654; undefined; });
return undefined;
}
// function 115184
Value w4396(const Call& c) { (void)c;     Value q2_37799 = c[0]; 
return get(q2_37799, NM(255), SITE(43827));
}
// atCut 115226
Value f4405(Value a2_37825, Value b_37826, Value cut3_37812, Value c0_37813, Value c1_37814) { Globals& G = *now_; 
return ({ const Value t70916 = cut3_37812; !truthy(t70916) ? t70916 : Value((((!truthy(element(cut3_37812, 2.0)) && less(({ const Value t70912[] = {Value((num(element(a2_37825, 0.0)) - num(c0_37813)))}; call(G.abs10_3952, undefined, t70912, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t70913[] = {Value((num(element(b_37826, 0.0)) - num(c0_37813)))}; call(G.abs10_3952, undefined, t70913, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_37812, 3.0)) && less(({ const Value t70914[] = {Value((num(element(a2_37825, 0.0)) - num(c1_37814)))}; call(G.abs10_3952, undefined, t70914, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t70915[] = {Value((num(element(b_37826, 0.0)) - num(c1_37814)))}; call(G.abs10_3952, undefined, t70915, uint32_t(1)); }), Value(0.001), 0)))); });
}
// ds 115829
double f4514(Value x_38464, Value b_38465, Value sg_38423, double cs2_38432, double sn_38433) { 
return ({ double t71748 = (less(sg_38423, Value(0.0), 0) ? (num(x_38464) * cs2_38432) : ((-num(x_38464)) * cs2_38432)); (t71748 + (num(b_38465) * sn_38433)); });
}
// lamps 116111
double f4559(Value x_38726, double X_38727, Value Y_38728, Value H6_38729, Value q2_38730) { Globals& G = *now_; 
double W9_38731 = Jround((num(H6_38729) * 0.37)); double s2_38732 = (num(H6_38729) / 7.3); double r_38733 = (s2_38732 * 0.36); Value a2_38734 = ({ const Value t72032 = get(q2_38730, NM(706), SITE(44920)); truthy(t72032) ? t72032 : Value(0.0); }); double cx_38736 = (X_38727 + (W9_38731 / 2.0)); double d_38737 = (W9_38731 * 0.235); Value on13_38738 = TX(2525); Value M7_38739 = get(q2_38730, NM(1845), SITE(44921)); Value T6_38740 = get(q2_38730, NM(1846), SITE(44922));
(void)({ const Value t72033 = TX(2526); set(x_38726, NM(27), t72033, SITE(44923)); t72033; });
(void)({ const Value t72034 = TX(2527); set(x_38726, NM(179), t72034, SITE(44924)); t72034; });
(void)({ const double t72035 = 1.0; set(x_38726, NM(183), Value(t72035), SITE(44925)); t72035; });
(void)({ const Value t72036 = x_38726; invoke(t72036, NM(180), SITE(44926), nullptr, uint32_t(0)); });
(void)({ const Value t72037 = x_38726; ({ const Value t72038[] = {Value((X_38727 + 0.5)), add(Y_38728, Value(0.5)), Value(W9_38731), H6_38729, Value(5.0)}; invoke(t72037, NM(1613), SITE(44927), t72038, uint32_t(5)); }); });
(void)({ const Value t72039 = x_38726; invoke(t72039, NM(182), SITE(44928), nullptr, uint32_t(0)); });
(void)({ const Value t72040 = x_38726; invoke(t72040, NM(184), SITE(44929), nullptr, uint32_t(0)); });
(void)({ const Value t72041 = TX(2528); set(x_38726, NM(27), t72041, SITE(44930)); t72041; });
(void)({ const Value t72042 = x_38726; ({ const Value t72043[] = {Value((cx_38736 - 0.5)), add(Y_38728, Value(6.0)), Value(1.0), Value((num(H6_38729) - 12.0))}; invoke(t72042, NM(46), SITE(44931), t72043, uint32_t(4)); }); });

for (Walk t72044(listed({listed({Value((-d_38737)), T6_38740}), listed({Value(d_38737), M7_38739})})); t72044.next();) { const Value t72045 = listOf(t72044.now()); Value e_38749 = element(t72045, 0.0); Value l_38750 = element(t72045, 1.0);
{
(void)({ Value t72049 = add(Value(cx_38736), e_38749); Value t72050 = f4560(Value(0.0), Y_38728, s2_38732); f4561(t72049, t72050, Value(!!truthy(({ Value t72047; t72047 = ({ const Value t72048 = l_38750; if (t72048.none()) goto L72046; get(t72048, NM(1847), SITE(44932)); }); L72046: t72047; }))), on13_38738, 0.86, x_38726, r_38733); });
(void)({ Value t72054 = add(Value(cx_38736), e_38749); Value t72055 = f4560(Value(1.0), Y_38728, s2_38732); f4561(t72054, t72055, Value(!!truthy(({ Value t72052; t72052 = ({ const Value t72053 = l_38750; if (t72053.none()) goto L72051; get(t72053, NM(1600), SITE(44933)); }); L72051: t72052; }))), on13_38738, 0.86, x_38726, r_38733); });
{ double i_38751 = 0.0;
for (; (i_38751 < 3.0); (i_38751 = (i_38751 + 1.0))) {
(void)({ Value t72059 = add(Value(cx_38736), e_38749); Value t72060 = f4560(Value((i_38751 + 2.0)), Y_38728, s2_38732); Value t72061 = ({ const Value t72058 = ({ const bool t72057 = less(e_38749, Value(0.0), 1); t72057 ? Value(t72057) : T6_38740; }); !truthy(t72058) ? t72058 : Value((truthy(get(q2_38730, NM(1848), SITE(44934))) ? equal(a2_38734, Value(3.0)) : equal(a2_38734, Value((i_38751 + 1.0))))); }); f4561(t72059, t72060, t72061, get(G.C_30, NM(32), SITE(44935)), MISSING, x_38726, r_38733); });
} }
(void)({ Value t72062 = add(Value(cx_38736), e_38749); Value t72063 = f4560(Value(5.0), Y_38728, s2_38732); f4561(t72062, t72063, Value((less(a2_38734, Value(4.0), 3) && (less(e_38749, Value(0.0), 0) ? !!truthy(T6_38740) : !truthy(get(M7_38739, NM(520), SITE(44936)))))), TX(2529), MISSING, x_38726, r_38733); });
(void)({ Value t72067 = add(Value(cx_38736), e_38749); Value t72068 = f4560(Value(6.0), Y_38728, s2_38732); bool t72069 = !!truthy(({ Value t72065; t72065 = ({ const Value t72066 = l_38750; if (t72066.none()) goto L72064; get(t72066, NM(520), SITE(44937)); }); L72064: t72065; })); f4561(t72067, t72068, Value(t72069), get(G.C_30, NM(24), SITE(44938)), MISSING, x_38726, r_38733); });
}
}
if (truthy(get(q2_38730, NM(414), SITE(44939)))) {
{
(void)({ const Value t72070 = TX(9); set(x_38726, NM(31), t72070, SITE(44940)); t72070; });
(void)({ const Value t72071 = TX(2530); set(x_38726, NM(1849), t72071, SITE(44941)); t72071; });

(void)({ const Value t72073 = ({ const Value t72072[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t72072, uint32_t(2)); }); set(x_38726, NM(26), t72073, SITE(44942)); t72073; });
(void)f4562(0.0, 2.0, get(({ const Value t72074 = x_38726; ({ const Value t72075[] = {TX(2531)}; invoke(t72074, NM(28), SITE(44943), t72075, uint32_t(1)); }); }), NM(29), SITE(44944)), x_38726, X_38727, s2_38732, Y_38728);
if (truthy(get(M7_38739, NM(520), SITE(44945)))) {
(void)f4562(6.0, 1.0, get(({ const Value t72076 = x_38726; ({ const Value t72077[] = {TX(2532)}; invoke(t72076, NM(28), SITE(44946), t72077, uint32_t(1)); }); }), NM(29), SITE(44947)), x_38726, X_38727, s2_38732, Y_38728);
}
for (Walk t72078(({ Arr* t72080 = array(3); t72080->push(listed({Value(0.0), TX(2531), get(M7_38739, NM(1847), SITE(44948))})); t72080->push(listed({Value(1.0), TX(2533), get(M7_38739, NM(1600), SITE(44949))})); spread(t72080, (truthy(get(M7_38739, NM(520), SITE(44950))) ? listed({listed({Value(6.0), TX(2532), Value(1.0)})}) : Value(array()))); Value{t72080}; })); t72078.next();) { const Value t72079 = listOf(t72078.now()); Value i_38756 = element(t72079, 0.0); Value s22_38757 = element(t72079, 1.0); Value lit8_38758 = element(t72079, 2.0);
{
(void)({ const Value t72082 = ({ const Value t72081[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t72081, uint32_t(2)); }); set(x_38726, NM(26), t72082, SITE(44951)); t72082; });
(void)({ const double t72083 = 3.0; set(x_38726, NM(183), Value(t72083), SITE(44952)); t72083; });
(void)({ const Value t72084 = TX(91); set(x_38726, NM(177), t72084, SITE(44953)); t72084; });
(void)({ const Value t72085 = TX(2534); set(x_38726, NM(179), t72085, SITE(44954)); t72085; });
(void)({ const Value t72086 = x_38726; ({ const Value t72087[] = {s22_38757, Value((X_38727 - 7.0)), f4560(i_38756, Y_38728, s2_38732)}; invoke(t72086, NM(1850), SITE(44955), t72087, uint32_t(3)); }); });
(void)({ const Value t72088 = (equal(i_38756, Value(6.0)) ? get(G.C_30, NM(24), SITE(44956)) : (truthy(lit8_38758) ? TX(2525) : get(G.C_30, NM(581), SITE(44957)))); set(x_38726, NM(27), t72088, SITE(44958)); t72088; });
(void)({ const Value t72089 = x_38726; ({ const Value t72090[] = {s22_38757, Value((X_38727 - 7.0)), f4560(i_38756, Y_38728, s2_38732)}; invoke(t72089, NM(33), SITE(44959), t72090, uint32_t(3)); }); });
}
}
(void)({ const Value t72091 = TX(13); set(x_38726, NM(31), t72091, SITE(44960)); t72091; });
(void)({ const Value t72092 = TX(2535); set(x_38726, NM(1849), t72092, SITE(44961)); t72092; });
}
}
return W9_38731;
}
// turn4 116680
Value f4576(Value K2_38861, Value i0_38862, Value X_38863, Value d_38864, double a2_38865) { 
double u_38866 = std::cos(a2_38865); double v_38867 = std::sin(a2_38865);
{ Value i_38868 = i0_38862;
for (; ({ Value t72372 = i_38868; less(t72372, lengthOf(get(K2_38861, NM(202), SITE(45140)), SITE(45141)), 0); }); (i_38868 = Value((num(i_38868) + 1.0)))) {
{
Value f3_38869 = ({ Value t72373 = get(K2_38861, NM(202), SITE(45142)); element(t72373, i_38868); });
(void)({ const Value t72376 = ({ const Value t72374 = get(f3_38869, NM(254), SITE(45143)); ({ const Value t72375[] = {Value(function(w4577, "", 1, {X_38863, Value(u_38866), d_38864, Value(v_38867)}, 2))}; invoke(t72374, NM(16), SITE(45144), t72375, uint32_t(1)); }); }); set(f3_38869, NM(254), t72376, SITE(45145)); t72376; });
(void)({ const double t72380 = ({ Value t72377 = element(element(get(f3_38869, NM(254), SITE(45146)), 0.0), 2.0); Value t72378 = element(element(get(f3_38869, NM(254), SITE(45147)), 1.0), 2.0); Value t72379 = element(element(get(f3_38869, NM(254), SITE(45148)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t72377), num(t72378)), num(t72379)), num(element(element(get(f3_38869, NM(254), SITE(45149)), 3.0), 2.0))); }); set(f3_38869, NM(248), Value(t72380), SITE(45150)); t72380; });
}
} }
return undefined;
}
// function 116960
Value w4595(const Call& c) { (void)c;   const Value c2_38956 = c.fn->held_()[0]; const Value x_38957 = c.fn->held_()[1]; const double e_38965 = num(c.fn->held_()[2]); const Value y_38958 = c.fn->held_()[3]; const Value m3_38959 = c.fn->held_()[4];  const Value t72683 = listOf(c[0]); Value a2_38969 = element(t72683, 0.0); Value b_38970 = element(t72683, 1.0); Value i_38971 = c[1]; 
return (truthy(i_38971) ? ({ const Value t72684 = c2_38956; ({ const Value t72685[] = {add(x_38957, Value((num(a2_38969) * e_38965))), Value((num(y_38958) - ((num(b_38970) * num(m3_38959)) * 1.18)))}; invoke(t72684, NM(186), SITE(45385), t72685, uint32_t(2)); }); }) : ({ const Value t72686 = c2_38956; ({ const Value t72687[] = {add(x_38957, Value((num(a2_38969) * e_38965))), Value((num(y_38958) - ((num(b_38970) * num(m3_38959)) * 1.18)))}; invoke(t72686, NM(187), SITE(45386), t72687, uint32_t(2)); }); }));
}
// on13 117445
Value f4652(Value e_39340, double i_39341, Value c2_39342, Value A3_39323, double X_39328) { 
Value p_39343 = f4651(e_39340, i_39341, A3_39323, X_39328);
(void)({ const Value t73336 = A3_39323; ({ const Value t73337[] = {p_39343, Value(0.38), c2_39342, Value(0.95)}; invoke(t73336, NM(1005), SITE(45680), t73337, uint32_t(4)); }); });
(void)({ const Value t73338 = A3_39323; ({ const Value t73339[] = {p_39343, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t73338, NM(1005), SITE(45681), t73339, uint32_t(4)); }); });
return undefined;
}
// function 121361
Value w4812(const Call& c) { (void)c;   const Value K2_40278 = c.fn->held_()[0]; const double back6_40280 = num(c.fn->held_()[1]);  Value p2_40304 = c[0]; Value n4_40305 = c[1]; 
return ({ const Value t74707 = get(p2_40304, NM(4), SITE(46590)); ({ const Value t74708[] = {Value(function(w4813, "", 1, {n4_40305, K2_40278, Value(back6_40280)}, 2))}; invoke(t74707, NM(16), SITE(46591), t74708, uint32_t(1)); }); });
}
// card5 121713
Value f4869(Value z_40620, double r_40621, double dir_40622, double X_40616, double Y_40617, Value put7_40446, Value V5_40445, Value len3_40404, double tw_40408, double kE_40410, double S37_40398, double sideY_40407, double th2_40409, double TT_40400) { 
Value a2_40623 = listed({Value((-X_40616)), Value(0.0), z_40620}); Value b_40624 = listed({Value(X_40616), Value(0.0), z_40620}); Value d_40625 = listed({Value(X_40616), Value(Y_40617), z_40620}); Value e_40626 = listed({Value((-X_40616)), Value(Y_40617), z_40620}); double m3_40627 = (truthy(r_40621) ? 2.0 : 1.0); Value n3_40629 = listed({Value(0.0), Value(0.0), Value(((dir_40622 > 0.0) ? (-1.0) : 1.0))});
for (Walk t75887(listed({a2_40623, b_40624, d_40625, a2_40623, d_40625, e_40626})); t75887.next();) { Value p_40631 = t75887.now();
(void)f4868(p_40631, f4870(p_40631, dir_40622, r_40621, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400), Value(6.0), Value(m3_40627), n3_40629, V5_40445, len3_40404);
}
return undefined;
}
// wide 121933
Value w4929(const Call& c) { (void)c;   const Value X__40672 = c.fn->held_()[0]; const Value skin4_40673 = c.fn->held_()[1]; const Value W9_40646 = c.fn->held_()[2]; const Value E2_40389 = c.fn->held_()[3]; const Value len3_40404 = c.fn->held_()[4];  Value y_40878 = c[0]; 
return f4903(y_40878, ({ const Value t76202 = skin4_40673; ({ const Value t76203[] = {y_40878}; invoke(t76202, NM(758), SITE(47415), t76203, uint32_t(1)); }); }), W9_40646, E2_40389, len3_40404);
}
// function 122317
Value w5018(const Call& c) { (void)c;   const Value len3_40404 = c.fn->held_()[0];  Value a2_41445 = c[0]; 
return Value((({ double t76471 = (num(len3_40404) / 2.0); (t76471 - num(get(a2_41445, NM(7), SITE(47518)))); }) / 100.0));
}
// function 126304
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_41706 = c.fn->held_()[0];   
{ double i_41708 = (-3.0);
for (; (i_41708 < 6.0); (i_41708 = (i_41708 + 1.0))) {
(void)({ const Value t77352 = P15_41706; ({ const Value t77353[] = {({ const Value t77354[] = {listed({Value((-22.0)), Value((88.0 + (i_41708 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_41708 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_41708 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_41708 * 15.0)))})}; call(G.pp_4222, undefined, t77354, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t77352, NM(202), SITE(47905), t77353, uint32_t(2)); }); });
} }
return undefined;
}
// run9 127664
Value f5088(double i_41779, Value side8_41780, Value shut3_41770, Value p_41769, Value n3_41771) { 
Value a2_41781 = f5086((i_41779 - 1.0), shut3_41770, p_41769, n3_41771); Value b_41782 = f5086(i_41779, shut3_41770, p_41769, n3_41771); Value c2_41783 = f5086((i_41779 + 1.0), shut3_41770, p_41769, n3_41771);
if (truthy(({ const Value t77591 = ({ const Value t77590 = get(b_41782, NM(421), SITE(48009)); truthy(t77590) ? t77590 : Value(!truthy(a2_41781)); }); truthy(t77591) ? t77591 : Value(!truthy(c2_41783)); }))) {
return null;
}
double u_41784 = f5087(a2_41781, b_41782); double v_41785 = f5087(b_41782, c2_41783); double x_41786 = (({ Value t77592 = get(c2_41783, NM(7), SITE(48010)); (num(t77592) - num(get(a2_41781, NM(7), SITE(48011)))); }) / (u_41784 + v_41785)); double y_41787 = (({ Value t77593 = get(c2_41783, NM(8), SITE(48012)); (num(t77593) - num(get(a2_41781, NM(8), SITE(48013)))); }) / (u_41784 + v_41785));
return listed({Value(x_41786), Value(y_41787)});
}
// function 151316
Value w5226(const Call& c) { (void)c;     Value a2_42882 = c[0]; Value b_42883 = c[1]; 
return Value(({ Value t79794 = get(b_42883, NM(1970), SITE(49507)); (num(t79794) - num(get(a2_42882, NM(1970), SITE(49508)))); }));
}
// sec7 158435
Value f5291(Value q2_43183, bool rolls_43173) { Globals& G = *now_; 
return (!truthy(q2_43183) ? TX(2) : (rolls_43173 ? TX(387) : (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? TX(2888) : TX(343))));
}
// function 158612
Value w5305(const Call& c) { (void)c;   const Value y_43273 = c.fn->held_()[0]; const Value dy_43274 = c.fn->held_()[1]; const Value fz_43276 = c.fn->held_()[2]; const Value e_43272 = c.fn->held_()[3]; const Value l_43271 = c.fn->held_()[4]; const Value x_43269 = c.fn->held_()[5]; const Value grey2_43275 = c.fn->held_()[6];  Value L5_43283 = c[0]; Value k_43284 = c[1]; 
Value Y_43285 = add(y_43273, Value((num(k_43284) * num(dy_43274))));
Box* z_43286 = box(fz_43276); Box* short2_43287 = box(Value(0.0)); Box* T6_43288 = box(undefined);
for (Walk t80481(listed({listed({fz_43276, Value(0.0)}), listed({Value((num(fz_43276) - 1.0)), Value(0.0)}), listed({Value((num(fz_43276) - 2.0)), Value(0.0)}), listed({Value((num(fz_43276) - 1.0)), Value(1.0)}), listed({Value((num(fz_43276) - 2.5)), Value(1.0)})})); t80481.next();) { Value t_43289 = t80481.now();
{
(void)({ const Value t80482 = t_43289; const Value t80483 = listOf(t80482); z_43286->v = element(t80483, 0.0); short2_43287->v = element(t80483, 1.0); t80482; });
(void)(T6_43288->v = ({ const Value t80484 = L5_43283; ({ const Value t80485[] = {Value(function(w5306, "", 1, {Value(reinterpret_cast<uint64_t>(z_43286), 0), Value(reinterpret_cast<uint64_t>(short2_43287), 0), x_43269}, 2))}; invoke(t80484, NM(16), SITE(49976), t80485, uint32_t(1)); }); }));
if (({ Value t80489 = ({ Value t80488 = ({ const Value t80486 = T6_43288->v; ({ const Value t80487[] = {Value(function(w5307, "", 2, {}, 2)), Value(0.0)}; invoke(t80486, NM(429), SITE(49977), t80487, uint32_t(2)); }); }); add(t80488, Value((9.0 * (num(lengthOf(L5_43283, SITE(49978))) - 1.0)))); }); less(t80489, Value((num(e_43272) - num(l_43271))), 2); })) {
break;
}
}
}
(void)({ const Value t80490 = L5_43283; ({ const Value t80491[] = {Value(function(w5308, "", 2, {Value(reinterpret_cast<uint64_t>(T6_43288), 0), L5_43283, e_43272, l_43271, x_43269, Value(reinterpret_cast<uint64_t>(short2_43287), 0), Y_43285, Value(reinterpret_cast<uint64_t>(z_43286), 0), grey2_43275}, 2))}; invoke(t80490, NM(21), SITE(49979), t80491, uint32_t(1)); }); });
return undefined;
}
// function 158898
Value w5331(const Call& c) { (void)c;     const Value t80777 = listOf(c[0]); Value a3_43439 = element(t80777, 0.0); Value b_43440 = element(t80777, 1.0); 
return glue({({ const Value t80778 = a3_43439; ({ const Value t80779[] = {Value(1.0)}; invoke(t80778, NM(195), SITE(50274), t80779, uint32_t(1)); }); }), TX(1), ({ const Value t80780 = b_43440; ({ const Value t80781[] = {Value(1.0)}; invoke(t80780, NM(195), SITE(50275), t80781, uint32_t(1)); }); })});
}
// function 159325
Value w5337(const Call& c) { (void)c;   const Value s2_43449 = c.fn->held_()[0];  Value h5_43454 = c[0]; 
return Value((less(s2_43449, get(h5_43454, NM(126), SITE(50306)), 3) && less(s2_43449, get(h5_43454, NM(127), SITE(50307)), 2)));
}
// rub 163422
Value f5348(Value o_43593, Value foe_43594, double x_43595) { Globals& G = *now_; 
if ((({ Value t81014 = get(o_43593, NM(2006), SITE(50424)); equal(t81014, ({ 0.0; undefined; })); }) || less(get(o_43593, NM(154), SITE(50425)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_43593, NM(2031), SITE(50426)), foe_43594) || (({ Value t81015 = G.T4_5339; (num(t81015) - num(get(o_43593, NM(2032), SITE(50427)))); }) > 5.0))) {
{
(void)({ const Value t81016 = foe_43594; set(o_43593, NM(2031), t81016, SITE(50428)); t81016; });
(void)({ const double t81017 = 0.0; set(o_43593, NM(2033), Value(t81017), SITE(50429)); t81017; });
}
}
(void)({ const Value t81018 = G.T4_5339; set(o_43593, NM(2032), t81018, SITE(50430)); t81018; });
(void)(x_43595 = ({ double t81019 = x_43595; Jmin(t81019, (3.0 - num(get(o_43593, NM(2033), SITE(50431))))); }));
if ((x_43595 > 0.0)) {
{
(void)({ const Value t81020 = o_43593; const Value t81022 = get(t81020, NM(2033), SITE(50432)); const Value t81023 = add(t81022, Value(x_43595)); set(t81020, NM(2033), t81023, SITE(50433)); t81023; });
(void)({ const double t81025 = Jmax(0.0, ({ Value t81024 = get(o_43593, NM(2006), SITE(50434)); (num(t81024) - x_43595); })); set(o_43593, NM(2006), Value(t81025), SITE(50435)); t81025; });
}
}
return undefined;
}
// function 164732
Value w5377(const Call& c) { (void)c;     Value f3_43860 = c[0]; 
return made(SHAPE(805), {f3_43860, Value(false)});
}
// open11 164675
bool f5421(Value s2_43997, Value k_43998) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_126, k_43998), NM(1745), SITE(51254))) || ({ Value t81744 = get(s2_43997, NM(65), SITE(51255)); less(t81744, Value((12.0 * num(get(element(G.KITS_126, k_43998), NM(2122), SITE(51256))))), 3); }));
}
// shelfGroup 165115
Value f5480(Value s2_44139, Box* cap5_43771, Box* ch2_43760, Box* cond2_43762, Box* round53_43774) { 
Value e_44140 = f5413(s2_44139); Value t_44141 = f5414(s2_44139);
return (truthy(({ const Value t82166 = lengthOf(e_44140, SITE(51620)); truthy(t82166) ? t82166 : lengthOf(t_44141, SITE(51621)); })) ? ({ Arr* t82154 = array(2); t82154->push(made(SHAPE(842), {Value(1.0), TX(3189), TX(2), add(({ const Value t82160 = ({ Arr* t82155 = array(2); spread(t82155, ({ const Value t82156 = e_44140; ({ const Value t82157[] = {Value(function(w5481, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_43771), 0)}, 2))}; invoke(t82156, NM(16), SITE(51615), t82157, uint32_t(1)); }); })); spread(t82155, ({ const Value t82158 = t_44141; ({ const Value t82159[] = {Value(function(w5482, "", 1, {}, 2))}; invoke(t82158, NM(16), SITE(51616), t82159, uint32_t(1)); }); })); Value{t82155}; }); ({ const Value t82161[] = {TX(3001)}; invoke(t82160, NM(17), SITE(51617), t82161, uint32_t(1)); }); }), TX(2852)), ({ const Value t82162 = e_44140; ({ const Value t82163[] = {Value(function(w5483, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_43760), 0), Value(reinterpret_cast<uint64_t>(cap5_43771), 0), Value(reinterpret_cast<uint64_t>(cond2_43762), 0), Value(reinterpret_cast<uint64_t>(round53_43774), 0)}, 2))}; invoke(t82162, NM(16), SITE(51618), t82163, uint32_t(1)); }); })})); spread(t82154, ({ const Value t82164 = t_44141; ({ const Value t82165[] = {Value(function(w5484, "", 1, {}, 2))}; invoke(t82164, NM(16), SITE(51619), t82165, uint32_t(1)); }); })); Value{t82154}; }) : Value(array()));
}
Value w5480(const Call& c) { (void)c; Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_43762 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5480(c[0], cap5_43771, ch2_43760, cond2_43762, round53_43774)); }
// function 165117
Value w5482(const Call& c) { (void)c;     Value t2_44143 = c[0]; 
return get(t2_44143, NM(65), SITE(51624));
}
// function 166512
Value w5572(const Call& c) { (void)c;   const Value c2_44463 = c.fn->held_()[0];  Value x_44473 = c[0]; 
return Value(!equal(x_44473, c2_44463));
}
// newCareer 166763
Value w5586(const Call& c) { Globals& G = *now_; (void)c;     Value t82966 = c[0]; if (t82966.undef()) t82966 = Value(1.0); Value seed2_44507 = t82966; Value t82967 = c[1]; if (t82967.undef()) t82967 = Value(object()); const Value t82968 = t82967; needObject(t82968); Value t82969 = get(t82968, NM(465), SITE(52450)); if (t82969.undef()) t82969 = Value(2.0); Value level2_44508 = t82969; Value t82970 = get(t82968, NM(65), SITE(52451)); if (t82970.undef()) t82970 = TX(2); Value name_44509 = t82970; Value t82971 = get(t82968, NM(1249), SITE(52452)); if (t82971.undef()) t82971 = TX(3306); Value begin4_44510 = t82971; Value t82972 = get(t82968, NM(1101), SITE(52453)); if (t82972.undef()) t82972 = ({ const Value t82973 = element(made(SHAPE(874), {Value(3600.0), Value(8000.0)}), begin4_44510); truthy(t82973) ? t82973 : Value(5000.0); }); Value start3_44511 = t82972; Value t82974 = get(t82968, NM(774), SITE(52454)); if (t82974.undef()) t82974 = Value(5.0); Value fame_44512 = t82974; 
Value s2_44513 = made(SHAPE(875), {Value(G.VERSION_5445), seed2_44507, Value(double(i32((num(seed2_44507) * 2654435761.0)) | i32(0.0))), name_44509, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_44511, fame_44512, Value(25.0), level2_44508, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(876), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t82975(({ const Value t82977 = global(NM(51), SITE(52455)); ({ const Value t82978[] = {G.RIVALS_5516}; invoke(t82977, NM(52), SITE(52456), t82978, uint32_t(1)); }); })); t82975.next();) { const Value t82976 = listOf(t82975.now()); Value id_44517 = element(t82976, 0.0); Value r_44518 = element(t82976, 1.0);
(void)({ Value t82980 = get(s2_44513, NM(2125), SITE(52458)); ({ const Value t82979 = made(SHAPE(877), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_44518, NM(2193), SITE(52457)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t82980, id_44517, t82979); t82979; }); });
}
Value f3_44514 = ({ const Value t82981[] = {s2_44513, G.FIRST5_5519}; call(G.shuffle_5460, undefined, t82981, uint32_t(2)); }); Value l_44515 = ({ const Value t82982[] = {s2_44513, G.LAST_5520}; call(G.shuffle_5460, undefined, t82982, uint32_t(2)); });
Box* n3_44516 = box(Value(0.0));
for (Walk t82983(({ const Value t82984 = global(NM(51), SITE(52459)); ({ const Value t82985[] = {G.CLASSES_5499}; invoke(t82984, NM(479), SITE(52460), t82985, uint32_t(1)); }); })); t82983.next();) { Value c2_44519 = t82983.now();
(void)({ Value t82989 = get(s2_44513, NM(2119), SITE(52463)); ({ const Value t82988 = ({ const Value t82986 = global(NM(175), SITE(52461)); ({ const Value t82987[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5587, "", 2, {c2_44519, Value(reinterpret_cast<uint64_t>(n3_44516), 0), f3_44514, l_44515, s2_44513}, 2))}; invoke(t82986, NM(131), SITE(52462), t82987, uint32_t(2)); }); }); put(t82989, c2_44519, t82988); t82988; }); });
}
(void)({ const Value t82992 = ({ const Value t82990 = global(NM(51), SITE(52464)); ({ const Value t82991[] = {G.CLASSES_5499}; invoke(t82990, NM(479), SITE(52465), t82991, uint32_t(1)); }); }); ({ const Value t82993[] = {Value(function(w5588, "", 1, {s2_44513}, 2))}; invoke(t82992, NM(21), SITE(52466), t82993, uint32_t(1)); }); });
(void)({ const Value t82994 = listed({f5639(s2_44513, Value(19.0), undefined), f5639(s2_44513, Value(14.0), undefined), f5639(s2_44513, Value(22.0), Value(0.2)), (equal(begin4_44510, TX(3307)) ? f5641(f5639(s2_44513, Value(9.0), Value(0.6)), 7400.0) : f5639(s2_44513, Value(9.0), Value(0.15))), f5639(s2_44513, Value(61.0), undefined)}); set(s2_44513, NM(1274), t82994, SITE(52467)); t82994; });
if (equal(begin4_44510, TX(3308))) {
{
Value c2_44525 = f5591(s2_44513, Value(19.0), Value(0.75));
(void)({ const Value t82995 = global(NM(51), SITE(52468)); ({ const Value t82996[] = {c2_44525, made(SHAPE(878), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(879), {TX(207), Value(64.0)}), listed({made(SHAPE(805), {TX(1114), Value(false)})})})}; invoke(t82995, NM(470), SITE(52469), t82996, uint32_t(2)); }); });
(void)({ const Value t82997 = get(s2_44513, NM(1503), SITE(52470)); ({ const Value t82998[] = {c2_44525}; invoke(t82997, NM(2), SITE(52471), t82998, uint32_t(1)); }); });
}
}
if (equal(begin4_44510, TX(3307))) {
(void)({ const Value t82999 = made(SHAPE(880), {Value(3400.0), Value(3000.0)}); set(s2_44513, NM(2134), t82999, SITE(52472)); t82999; });
}
(void)f5648(s2_44513);
(void)({ const Value t83000[] = {s2_44513, (equal(begin4_44510, TX(3308)) ? TX(3309) : (equal(begin4_44510, TX(3307)) ? TX(3310) : ({ const Value t83001[] = {s2_44513, TX(243), listed({TX(3311), TX(3312), TX(3313)})}; call(G.say3_5461, undefined, t83001, uint32_t(3)); })))}; call(G.note_5529, undefined, t83000, uint32_t(2)); });
return s2_44513;
}
// function 167344
Value w5655(const Call& c) { Globals& G = *now_; (void)c;     Value x_44759 = c[0]; Value y_44760 = c[1]; 
return Value(({ Value t83856 = get(element(G.CARS6_5463, x_44759), NM(2206), SITE(53174)); (num(t83856) - num(get(element(G.CARS6_5463, y_44760), NM(2206), SITE(53175)))); }));
}
// function 169531
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     Value i_45316 = c[0]; 
return element(get(element(G.T5_5468, i_45316), NM(1989), SITE(55506)), 2.0);
}
// function 170318
Value w5837(const Call& c) { (void)c;     Value __45383 = c[0]; Value k_45384 = c[1]; 
return k_45384;
}
// function 170612
Value w5866(const Call& c) { (void)c;   const Value p2_45539 = c.fn->held_()[0]; const Value s2_45492 = c.fn->held_()[1];  const Value t86690 = listOf(c[0]); Value a2_45540 = element(t86690, 0.0); Value b_45541 = element(t86690, 1.0); Value u_45542 = element(t86690, 2.0); Value v_45543 = element(t86690, 3.0); Value r_45544 = element(t86690, 4.0); Value n3_45545 = c[1]; 
return ({ const Value t86691 = p2_45539; ({ const Value t86692[] = {a2_45540, b_45541, Value(function(w5867, "", 1, {u_45542, v_45543, n3_45545, s2_45492}, 2)), r_45544}; invoke(t86691, NM(419), SITE(55843), t86692, uint32_t(4)); }); });
}
// cat 171334
Value f5929(Value p_45724, Value t_45725, Value s2_45726) { if (missing(s2_45726)) s2_45726 = Value(object()); 
Value f3_45727 = TX(4192); double tail3_45728 = (std::sin((num(t_45725) * 1.3)) * 0.05); bool blink2_45729 = (Jmod(num(t_45725), 5.3) < 0.15); Value up6_45730 = get(s2_45726, NM(2373), SITE(56134));
(void)({ const Value t87117 = p_45724; ({ const Value t87118[] = {glue({TX(4193), Value((0.37 + tail3_45728)), TX(4194), Value((0.36 + tail3_45728)), TX(4195), Value((0.33 + tail3_45728)), TX(4196)}), Value(0.0), f3_45727, Value(0.035)}; invoke(t87117, NM(248), SITE(56135), t87118, uint32_t(4)); }); });
(void)({ const Value t87119 = p_45724; ({ const Value t87120[] = {TX(4197), f3_45727}; invoke(t87119, NM(248), SITE(56136), t87120, uint32_t(2)); }); });
(void)({ const Value t87121 = p_45724; ({ const Value t87122[] = {TX(4198), f3_45727}; invoke(t87121, NM(248), SITE(56137), t87122, uint32_t(2)); }); });
(void)({ const Value t87123 = p_45724; ({ const Value t87124[] = {TX(4199), f3_45727, f3_45727, Value(0.008)}; invoke(t87123, NM(248), SITE(56138), t87124, uint32_t(4)); }); });
(void)({ const Value t87125 = p_45724; ({ const Value t87126[] = {TX(4200), TX(4201), Value(0.0)}; invoke(t87125, NM(248), SITE(56139), t87126, uint32_t(3)); }); });
for (Walk t87127(listed({Value(0.065), Value(0.13)})); t87127.next();) { Value a2_45731 = t87127.now();
if (blink2_45729) { (void)({ const Value t87128 = p_45724; ({ const Value t87129[] = {listed({listed({Value((num(a2_45731) - 0.014)), Value(0.2)}), listed({add(a2_45731, Value(0.014)), Value(0.2)})}), TX(1771), Value(0.006)}; invoke(t87128, NM(204), SITE(56140), t87129, uint32_t(3)); }); });
 } else { (void)({ const Value t87130 = p_45724; ({ const Value t87131[] = {a2_45731, Value(0.2), Value(0.015), Value((truthy(up6_45730) ? 0.018 : 0.012)), TX(4202), Value(0.0)}; invoke(t87130, NM(247), SITE(56141), t87131, uint32_t(6)); }); });
 }
}
(void)({ const Value t87132 = p_45724; ({ const Value t87133[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4203), Value(0.0)}; invoke(t87132, NM(254), SITE(56142), t87133, uint32_t(3)); }); });
return undefined;
}
Value w5929(const Call& c) { (void)c;  return Value(f5929(c[0], c[1], c[2])); }
// function 171862
Value w5973(const Call& c) { (void)c;     Value p2_45918 = c[0]; 
(void)({ const Value t87483 = p2_45918; ({ const Value t87484[] = {TX(4245), TX(4246)}; invoke(t87483, NM(248), SITE(56343), t87484, uint32_t(2)); }); });
{ double n3_45919 = 0.0;
for (; (n3_45919 < 11.0); (n3_45919 = (n3_45919 + 1.0))) {
(void)({ const Value t87486 = p2_45918; ({ const Value t87487[] = {listed({listed({Value((0.15 + (n3_45919 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_45919 * 0.3))), Value(0.33)})}), TX(4247), Value(0.01)}; invoke(t87486, NM(204), SITE(56344), t87487, uint32_t(3)); }); });
} }
(void)({ const Value t87488 = p2_45918; ({ const Value t87489[] = {Value(2.7), Value(0.18), Value(0.1), TX(4248), Value(0.0)}; invoke(t87488, NM(143), SITE(56345), t87489, uint32_t(5)); }); });
(void)({ const Value t87490 = p2_45918; ({ const Value t87491[] = {Value(2.7), Value(0.18), Value(0.06), TX(2549), Value(0.0)}; invoke(t87490, NM(143), SITE(56346), t87491, uint32_t(5)); }); });
(void)({ const Value t87492 = p2_45918; ({ const Value t87493[] = {Value(2.7), Value(0.18), Value(0.025), TX(4249), Value(0.0)}; invoke(t87492, NM(143), SITE(56347), t87493, uint32_t(5)); }); });
return undefined;
}
// function 172173
Value w6014(const Call& c) { (void)c;     Value p3_46028 = c[0]; 
Value c2_46029 = TX(4342);
(void)({ const Value t87814 = p3_46028; ({ const Value t87815[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_46029, Value(0.014)}; invoke(t87814, NM(204), SITE(56489), t87815, uint32_t(3)); }); });
(void)({ const Value t87816 = p3_46028; ({ const Value t87817[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_46029, Value(0.012)}; invoke(t87816, NM(204), SITE(56490), t87817, uint32_t(3)); }); });
(void)({ const Value t87818 = p3_46028; ({ const Value t87819[] = {TX(4343), c2_46029, Value(0.0)}; invoke(t87818, NM(248), SITE(56491), t87819, uint32_t(3)); }); });
(void)({ const Value t87820 = p3_46028; ({ const Value t87821[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_46029, Value(0.014)}; invoke(t87820, NM(204), SITE(56492), t87821, uint32_t(3)); }); });
(void)({ const Value t87822 = p3_46028; ({ const Value t87823[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4344), Value(0.0)}; invoke(t87822, NM(247), SITE(56493), t87823, uint32_t(6)); }); });
return undefined;
}
// function 173672
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_46338 = c.fn->held_()[0];  Value p2_46405 = c[0]; 
return ({ const Value t89005[] = {p2_46405, made(SHAPE(357), {Value((truthy(get(get(H6_46338, NM(38), SITE(57130)), NM(2404), SITE(57131))) ? 2.0 : (truthy(get(get(H6_46338, NM(38), SITE(57128)), NM(2409), SITE(57129))) ? 1.0 : 0.0)))})}; call(G.overall_5915, undefined, t89005, uint32_t(2)); });
}
// function 174770
Value w6182(const Call& c) { (void)c;   const Value u_46566 = c.fn->held_()[0]; const Value t_46565 = c.fn->held_()[1];  Value p2_46572 = c[0]; 
return f6172(p2_46572, Value(0.42), Value(0.62), u_46566, 0.72, 0.92, t_46565);
}
// function 175159
Value w6292(const Call& c) { (void)c;   const Value X_46889 = c.fn->held_()[0]; const double dx_46897 = num(c.fn->held_()[1]); const Value t_46896 = c.fn->held_()[2]; const bool off3_46901 = truthy(c.fn->held_()[3]);  Value p_46904 = c[0]; 
return ({ const Value t90113 = p_46904; ({ const Value t90114[] = {add(X_46889, Value(dx_46897)), Value((-0.04)), Value(function(w6293, "", 1, {t_46896, Value(off3_46901)}, 2))}; invoke(t90113, NM(419), SITE(57797), t90114, uint32_t(3)); }); });
}
// at 175585
Value w6382(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_47251 = c.fn->held_()[0]; const double fl_47256 = num(c.fn->held_()[1]); const Value hy2_47252 = c.fn->held_()[2]; const double R5_47253 = num(c.fn->held_()[3]); const Value c2_47246 = c.fn->held_()[4]; const Value mx_47254 = c.fn->held_()[5]; const Value pose4_47255 = c.fn->held_()[6]; const Value up6_47250 = c.fn->held_()[7]; const Value n3_47248 = c.fn->held_()[8]; const Value w_47249 = c.fn->held_()[9]; const Value G21_47247 = c.fn->held_()[10];  Value t_47257 = c[0]; 
double cal_47258 = ({ Value t90781 = ({ const Value t90779[] = {t_47257, Value(0.7), Value(1.25)}; call(G.S21_5996, undefined, t90779, uint32_t(3)); }); (num(t90781) * (1.0 - num(({ const Value t90780[] = {t_47257, Value(2.9), Value(3.3)}; call(G.S21_5996, undefined, t90780, uint32_t(3)); })))); }); Value old3_47259 = ({ const Value t90782[] = {t_47257, Value(1.4), Value(1.95)}; call(G.S21_5996, undefined, t90782, uint32_t(3)); }); Value put7_47260 = ({ const Value t90783[] = {t_47257, Value(2.1), Value(2.7)}; call(G.S21_5996, undefined, t90783, uint32_t(3)); }); Value ox_47261 = ({ const Value t90784[] = {hx7_47251, Value(fl_47256), old3_47259}; call(G.mix27_5992, undefined, t90784, uint32_t(3)); }); Value oy_47262 = ({ const Value t90785[] = {hy2_47252, Value((0.03 + R5_47253)), Value(Jpow(num(({ const Value t90786[] = {Value(((num(t_47257) - 1.4) / 0.53))}; call(G.clamp50_5993, undefined, t90786, uint32_t(1)); })), 2.0))}; call(G.mix27_5992, undefined, t90785, uint32_t(3)); }); Value m3_47263 = ({ Value t90787 = get(c2_47246, NM(731), SITE(58235)); Value t90788 = listed({listed({Value(0.0), mx_47254, pose4_47255, made(SHAPE(169), {TX(4206)})}), listed({Value(0.7), mx_47254, TX(4208)}), listed({Value(3.35), mx_47254, pose4_47255, made(SHAPE(169), {(equal(get(c2_47246, NM(731), SITE(58236)), TX(3123)) ? TX(3327) : TX(4206))})}), listed({Value(4.4), mx_47254, TX(4208)})}); f5930(t_47257, t90787, t90788, made(SHAPE(260), {Value((-1.0))})); });
if (truthy(({ const bool t90790 = less(t_47257, Value(0.7), 0); t90790 ? Value(t90790) : ({ const Value t90789[] = {t_47257, Value(3.35), Value(4.4)}; call(G.on8_5997, undefined, t90789, uint32_t(3)); }); }))) {
(void)({ Value t90793 = add(hx7_47251, Value(0.1)); f5931(m3_47263, t90793, ({ Value t90792 = add(hy2_47252, Value(0.1)); add(t90792, Value((0.04 * num(({ const Value t90791[] = {(equal(get(c2_47246, NM(731), SITE(58237)), TX(3123)) ? Value(Jmin(num(t_47257), 4.05)) : t_47257), Value((less(t_47257, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5773, undefined, t90791, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_47257, Value(1.3), 0)) {
(void)({ double t90794 = (num(hx7_47251) - 0.02); f5931(m3_47263, Value(t90794), add(add(hy2_47252, Value(0.12)), Value((cal_47258 * 0.1))), undefined); });
} else {
if (less(t_47257, Value(2.05), 0)) {
(void)({ double t90796 = ({ Value t90795 = add(ox_47261, Value((R5_47253 * 0.8))); Jmax(num(t90795), (num(mx_47254) - 0.72)); }); f5931(m3_47263, Value(t90796), Value(Jmax(num(oy_47262), 0.4)), made(SHAPE(981), {Value(1.0)})); });
} else {
if (less(t_47257, Value(2.75), 0)) {
(void)({ Value t90799 = ({ const Value t90797[] = {Value((num(mx_47254) - 0.3)), add(hx7_47251, Value((R5_47253 * 0.8))), put7_47260}; call(G.mix27_5992, undefined, t90797, uint32_t(3)); }); Value t90800 = ({ const Value t90798[] = {Value(0.55), hy2_47252, put7_47260}; call(G.mix27_5992, undefined, t90798, uint32_t(3)); }); f5931(m3_47263, t90799, t90800, made(SHAPE(981), {Value(1.0)})); });
} else {
(void)({ Value t90801 = add(hx7_47251, Value(R5_47253)); f5931(m3_47263, t90801, add(hy2_47252, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1088), {made(SHAPE(1089), {up6_47250, listed({n3_47248}), ({ Obj* t90802 = object(1); { const Name k_ = nameOf(n3_47248); t90802->put(k_, made(SHAPE(1090), {Value(cal_47258), Value(((less(t_47257, Value(1.4), 0) || less(t_47257, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_47257, Value(2.0), 1))})); } Value{t90802}; })}), up6_47250, up6_47250, listed({m3_47263}), Value(array()), listed({Value(function(w6383, "", 1, {t_47257, old3_47259, Value(fl_47256), Value(R5_47253), ox_47261, oy_47262, mx_47254, hx7_47251, put7_47260, hy2_47252, w_47249, G21_47247, n3_47248, c2_47246}, 2))})});
}
// function 178150
Value w6488(const Call& c) { (void)c;   const Value cx_47669 = c.fn->held_()[0]; const Value cy_47670 = c.fn->held_()[1];  Value a2_47676 = c[0]; Value r_47677 = c[1]; 
return listed({add(cx_47669, Value((std::cos(num(a2_47676)) * num(r_47677)))), add(cy_47670, Value((std::sin(num(a2_47676)) * num(r_47677))))});
}
// function 178537
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const double h4_47918 = num(c.fn->held_()[0]);  Value p2_47947 = c[0]; 
return ({ const Value t91986[] = {p2_47947, Value(h4_47918)}; call(G.lid5_6111, undefined, t91986, uint32_t(2)); });
}
// y 178596
double f6568(double u_48002) { 
return (2.5 - (0.34 * std::sin((u_48002 * M_PI))));
}
// function 178868
Value w6580(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48040 = c.fn->held_()[0]; const Value s2_48041 = c.fn->held_()[1]; const Value n3_48042 = c.fn->held_()[2]; const Value show4_48043 = c.fn->held_()[3];   
return ({ Value t92164 = G.coatOf2_5542; Value t92165 = G.CLASSES_5499; f6574(a2_48040, s2_48041, n3_48042, t92164, t92165, show4_48043, G.homeOf_5899); });
}
// back 184318
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const double held6_48201 = num(c.fn->held_()[0]);  Value p_48202 = c[0]; Value w_48203 = c[1]; Value h4_48204 = c[2]; 
(void)({ const Value t92535[] = {p_48202, w_48203, h4_48204, ({ Obj* t92536 = object(4); copyInto(t92536, G.NIGHTFIELD_6360); t92536->put(NM(2477), Value(1.0)); t92536->put(NM(2478), Value(0.8)); t92536->put(NM(2479), Value(0.22)); Value{t92536}; })}; call(G.strip3_6355, undefined, t92535, uint32_t(4)); });
if (truthy(held6_48201)) {
{
(void)({ const Value t92537[] = {p_48202, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6331, undefined, t92537, uint32_t(4)); });
(void)({ const Value t92538[] = {p_48202, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6331, undefined, t92538, uint32_t(4)); });
(void)({ const Value t92539 = p_48202; ({ const Value t92540[] = {TX(4987), ({ const Value t92541 = p_48202; ({ const Value t92542[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4988)}), listed({Value(0.45), TX(4989)}), listed({Value(1.0), TX(1736)})}; invoke(t92541, NM(266), SITE(59486), t92542, uint32_t(7)); }); })}; invoke(t92539, NM(248), SITE(59487), t92540, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t92543[] = {p_48202, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1163), {Value(1.0)})}; call(G.rail2_6331, undefined, t92543, uint32_t(5)); });
(void)({ const Value t92544[] = {p_48202, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1163), {Value(1.0)})}; call(G.rail2_6331, undefined, t92544, uint32_t(5)); });
(void)({ const Value t92545 = p_48202; ({ const Value t92546[] = {Value(1.7), Value(0.62), Value(function(w6608, "", 1, {}, 2)), Value((-0.55))}; invoke(t92545, NM(419), SITE(59488), t92546, uint32_t(4)); }); });
(void)({ const Value t92547 = p_48202; ({ const Value t92548[] = {Value(4.1), Value(0.62), Value(function(w6609, "", 1, {}, 2)), Value(0.5)}; invoke(t92547, NM(419), SITE(59489), t92548, uint32_t(4)); }); });
}
}
(void)({ const Value t92549[] = {p_48202, w_48203, Value(0.08), TX(4990), TX(4991), Value(80.0)}; call(G.grass2_6326, undefined, t92549, uint32_t(6)); });
return undefined;
}
// function 188065
Value w6661(const Call& c) { (void)c;     Value n3_48373 = c[0]; 
return add(n3_48373, TX(2852));
}
// function 189865
Value w6690(const Call& c) { Globals& G = *now_; (void)c;     Value k_48460 = c[0]; 
return glue({TX(2959), Value(((num(k_48460) * 4.0) + 0.5)), TX(2949), Value((11.0 - (2.5 * num(k_48460)))), TX(5149), Value((4.0 + (2.5 * num(k_48460)))), TX(5150), Value((less(k_48460, get(G.S36_6506, NM(465), SITE(60612)), 2) ? 1.0 : 0.28)), TX(2961)});
}
// function 191141
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   Box* t_48597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t94797 = G.tour_6800; ({ const Value t94798[] = {t_48597->v}; invoke(t94797, NM(334), SITE(61970), t94798, uint32_t(1)); }); });
}
// pour 1001
Value f6900(Value l_49106, double y_49107, double W9_49108, Value S37_49069, Value x_49086, double full_49083) { 
if (!truthy(get(S37_49069, NM(1231), SITE(63219)))) {
return undefined;
}
(void)({ const Value t96078 = TX(5383); set(x_49086, NM(27), t96078, SITE(63220)); t96078; });
(void)({ const Value t96079 = x_49086; ({ const Value t96080[] = {l_49106, Value(y_49107), Value(W9_49108), Value(2.5)}; invoke(t96079, NM(46), SITE(63221), t96080, uint32_t(4)); }); });
(void)({ const Value t96081 = TX(12); set(x_49086, NM(27), t96081, SITE(63222)); t96081; });
(void)({ const Value t96082 = x_49086; ({ const Value t96083[] = {l_49106, Value(y_49107), Value(((W9_49108 * full_49083) / 60.0)), Value(2.5)}; invoke(t96082, NM(46), SITE(63223), t96083, uint32_t(4)); }); });
return undefined;
}
// back 1974
Value w7008(const Call& c) { (void)c;   const Value TAU89_49436 = c.fn->held_()[0];  Value p_49731 = c[0]; Value S37_49732 = c[1]; Value D10_49733 = c[2]; 
Value x_49734 = get(p_49731, NM(7), SITE(64181)); Value W9_49735 = TX(2753);
(void)({ const Value t97430 = p_49731; ({ const Value t97431[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t97432 = p_49731; ({ const Value t97433[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5644), TX(5645), TX(5646)}; invoke(t97432, NM(658), SITE(64182), t97433, uint32_t(7)); }); }), TX(5647), Value(1.4)}; invoke(t97430, NM(307), SITE(64183), t97431, uint32_t(5)); }); });
(void)({ const Value t97434 = p_49731; ({ const Value t97435[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5648), TX(5649), Value(1.0)}; invoke(t97434, NM(307), SITE(64184), t97435, uint32_t(5)); }); });
for (Walk t97436(listed({Value((-1.0)), Value(1.0)})); t97436.next();) { Value m3_49736 = t97436.now();
{
(void)({ const Value t97437 = p_49731; ({ const Value t97438[] = {Value(((num(m3_49736) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5650), TX(5651), Value(1.0)}; invoke(t97437, NM(113), SITE(64185), t97438, uint32_t(8)); }); });
{ double i_49737 = 0.0;
for (; (i_49737 < 3.0); (i_49737 = (i_49737 + 1.0))) {
{
double Y_49738 = ((-30.0) + (i_49737 * 37.0));
(void)({ const Value t97440 = p_49731; ({ const Value t97441[] = {Value(((num(m3_49736) * 141.0) - 6.0)), Value((Y_49738 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t97442 = p_49731; ({ const Value t97443[] = {Value(((num(m3_49736) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_49736) * 141.0) + 6.0)), Value(0.0), TX(5652), TX(5653), TX(4500)}; invoke(t97442, NM(658), SITE(64186), t97443, uint32_t(7)); }); }), TX(5654), Value(0.8)}; invoke(t97440, NM(113), SITE(64187), t97441, uint32_t(8)); }); });
(void)({ const Value t97444 = p_49731; ({ const Value t97445[] = {Value((num(m3_49736) * 141.0)), Value(Y_49738), Value(5.4), TX(576)}; invoke(t97444, NM(262), SITE(64188), t97445, uint32_t(4)); }); });
(void)({ const Value t97446 = p_49731; ({ const Value t97447[] = {Value((num(m3_49736) * 141.0)), Value(Y_49738), Value(4.6), Value(1.0), TX(5655)}; invoke(t97446, NM(48), SITE(64189), t97447, uint32_t(5)); }); });
(void)({ const Value t97448 = p_49731; ({ const Value t97449[] = {TX(5653), Value(1.1), Value((num(m3_49736) * 141.0)), Value(Y_49738), Value(((num(m3_49736) * 141.0) + 2.0)), Value((Y_49738 - 3.6))}; invoke(t97448, NM(49), SITE(64190), t97449, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t97450 = p_49731; ({ const Value t97451[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(576)}; invoke(t97450, NM(262), SITE(64191), t97451, uint32_t(4)); }); });
{ double i_49739 = 0.0;
for (; (i_49739 < 150.0); (i_49739 = (i_49739 + 1.0))) {
{
double a2_49740 = ((i_49739 * num(TAU89_49436)) / 150.0); double c2_49741 = std::cos(a2_49740); double s2_49742 = std::sin(a2_49740);
(void)({ const Value t97453 = p_49731; ({ const Value t97454[] = {(truthy(Jmod(i_49739, 2.0)) ? TX(5656) : TX(5619)), Value(1.6), Value((c2_49741 * 92.0)), Value(((-2.0) + (s2_49742 * 92.0))), Value((c2_49741 * 96.4)), Value(((-2.0) + (s2_49742 * 96.4)))}; invoke(t97453, NM(49), SITE(64192), t97454, uint32_t(6)); }); });
}
} }
(void)({ const Value t97455 = p_49731; ({ const Value t97456[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5657)}; invoke(t97455, NM(48), SITE(64193), t97456, uint32_t(5)); }); });
(void)({ const Value t97457 = p_49731; ({ const Value t97458[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_49734, NM(44), SITE(64195))) ? ({ const Value t97459 = p_49731; ({ const Value t97460[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5461), TX(5658)}; invoke(t97459, NM(658), SITE(64194), t97460, uint32_t(6)); }); }) : TX(5659))}; invoke(t97457, NM(262), SITE(64196), t97458, uint32_t(4)); }); });
(void)({ const Value t97461 = p_49731; ({ const Value t97462[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(737), TX(5660)}; invoke(t97461, NM(873), SITE(64197), t97462, uint32_t(5)); }); });
(void)({ const Value t97463 = p_49731; ({ const Value t97464[] = {S37_49732, get(S37_49732, NM(24), SITE(64198)), get(S37_49732, NM(251), SITE(64199)), Value(78.0), Value(3.4), TX(5661)}; invoke(t97463, NM(1074), SITE(64200), t97464, uint32_t(6)); }); });
(void)({ const Value t97465 = p_49731; ({ const Value t97466[] = {S37_49732, Value(79.0), made(SHAPE(1258), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_49735, TX(5662), W9_49735}), TX(5663)})}; invoke(t97465, NM(2688), SITE(64201), t97466, uint32_t(3)); }); });
(void)({ const Value t97467 = p_49731; ({ const Value t97468[] = {S37_49732, Value(60.0), Value(10.6), W9_49735, made(SHAPE(1275), {made(SHAPE(1232), {Value(0.8), Value(0.17), Value(0.35)}), TX(5583), Value(1000.0)})}; invoke(t97467, NM(2689), SITE(64202), t97468, uint32_t(5)); }); });
(void)({ const Value t97469 = p_49731; ({ const Value t97470[] = {TX(5466), Value(0.0), Value(21.0), Value(8.0), TX(5664), made(SHAPE(1276), {Value(700.0)})}; invoke(t97469, NM(109), SITE(64203), t97470, uint32_t(6)); }); });
(void)({ const Value t97471 = p_49731; ({ const Value t97472[] = {add(TX(5468), get(S37_49732, NM(2690), SITE(64204))), Value(0.0), Value(30.0), Value(6.6), TX(5662), made(SHAPE(173), {Value(5.4)})}; invoke(t97471, NM(109), SITE(64205), t97472, uint32_t(6)); }); });
return undefined;
}
// figs 4342
Value w7168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_50805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_50841 = c[0]; Value px3_50842 = c[1]; Value py2_50843 = c[2]; Box* h4_50844 = box(c[3]); Value color_50845 = c[4]; Value t100063 = c[5]; if (t100063.undef()) t100063 = Value(object()); Value st6_50846 = t100063; Value t100064 = c[6]; if (t100064.undef()) t100064 = Value(0.0); Value rot_50847 = t100064; 
if (truthy(({ const Value t100065 = self; ({ const Value t100066[] = {px3_50842, py2_50843}; invoke(t100065, NM(1097), SITE(65730), t100066, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(556), SITE(65731)))) {
(void)({ const Value t100067 = self; ({ const Value t100068[] = {s2_50841, px3_50842, py2_50843}; invoke(t100067, NM(2142), SITE(65732), t100068, uint32_t(3)); }); });
}
(void)(s2_50841 = Value(toStr(s2_50841)));
Value x_50848 = get(self, NM(7), SITE(65733)); const Value t100069 = st6_50846; needObject(t100069); Value t100070 = get(t100069, NM(4), SITE(65734)); if (t100070.undef()) t100070 = Value(0.6); Value w_50849 = t100070; Value t100071 = get(t100069, NM(153), SITE(65735)); if (t100071.undef()) t100071 = Value(0.14); Value t_50850 = t100071; Value t100072 = get(t100069, NM(158), SITE(65736)); if (t100072.undef()) t100072 = Value(1.0); Value r_50851 = t100072; Value t100073 = get(t100069, NM(2665), SITE(65737)); if (t100073.undef()) t100073 = Value(0.0); Value sl_50852 = t100073; Value t100074 = get(t100069, NM(330), SITE(65738)); if (t100074.undef()) t100074 = Value(0.24); Value gap3_50853 = t100074; Value t100075 = get(t100069, NM(109), SITE(65739)); if (t100075.undef()) t100075 = TX(335); Value cap5_50854 = t100075; Value t100076 = get(t100069, NM(1912), SITE(65740)); if (t100076.undef()) t100076 = Value(0.0); Value fit5_50855 = t100076; Value t100077 = get(t100069, NM(1266), SITE(65741)); if (t100077.undef()) t100077 = Value(0.0); Value jit_50856 = t100077; Value t100078 = get(t100069, NM(301), SITE(65742)); if (t100078.undef()) t100078 = Value(0.0); Value al_50857 = t100078;
(void)(h4_50844->v = Value(({ Value t100079 = h4_50844->v; Jmax(num(t100079), (7.0 / num(get(self, NM(164), SITE(65743))))); })));
double G21_50859 = (num(gap3_50853) * num(h4_50844->v));
double total2_50860 = (-G21_50859);
for (Walk t100080(s2_50841); t100080.next();) { Value c2_50868 = t100080.now();
(void)(total2_50860 = ({ double t100081 = total2_50860; (t100081 + (f7169(c2_50868, t_50850, r_50851, w_50849, h4_50844) + G21_50859)); }));
}
double outer2_50861 = ({ double t100082 = total2_50860; (t100082 + (num(t_50850) * num(h4_50844->v))); }); double sx_50862 = (truthy(fit5_50855) ? Jmin(1.0, (num(fit5_50855) / outer2_50861)) : 1.0);
(void)({ const Value t100083 = x_50848; invoke(t100083, NM(35), SITE(65744), nullptr, uint32_t(0)); });
(void)({ const Value t100084 = x_50848; ({ const Value t100085[] = {px3_50842, py2_50843}; invoke(t100084, NM(201), SITE(65745), t100085, uint32_t(2)); }); });
if (truthy(rot_50847)) {
(void)({ const Value t100086 = x_50848; ({ const Value t100087[] = {rot_50847}; invoke(t100086, NM(629), SITE(65746), t100087, uint32_t(1)); }); });
}
if (truthy(sl_50852)) {
(void)({ const Value t100088 = x_50848; ({ const Value t100089[] = {Value(1.0), Value(0.0), Value((-num(sl_50852))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t100088, NM(1605), SITE(65747), t100089, uint32_t(6)); }); });
}
(void)({ const Value t100090 = x_50848; ({ const Value t100091[] = {Value(sx_50862), Value(1.0)}; invoke(t100090, NM(176), SITE(65748), t100091, uint32_t(2)); }); });
double p_50863 = (truthy(al_50857) ? (less(al_50857, Value(0.0), 1) ? ({ double t100092 = (-total2_50860); (t100092 - ((num(t_50850) * num(h4_50844->v)) / 2.0)); }) : ((num(t_50850) * num(h4_50844->v)) / 2.0)) : ((-total2_50860) / 2.0));
double p0_50864 = p_50863;
(void)({ const Value t100093 = color_50845; set(x_50848, NM(179), t100093, SITE(65749)); t100093; });
(void)({ const double t100094 = (num(t_50850) * num(h4_50844->v)); set(x_50848, NM(183), Value(t100094), SITE(65750)); t100094; });
(void)({ const Value t100095 = cap5_50854; set(x_50848, NM(178), t100095, SITE(65751)); t100095; });
(void)({ const Value t100096 = ((less(r_50851, Value(0.5), 1) || equal(cap5_50854, TX(91))) ? TX(91) : TX(1693)); set(x_50848, NM(177), t100096, SITE(65752)); t100096; });
(void)({ const double t100097 = 3.0; set(x_50848, NM(2706), Value(t100097), SITE(65753)); t100097; });
(void)({ const Value t100098 = x_50848; invoke(t100098, NM(180), SITE(65754), nullptr, uint32_t(0)); });
double ih_50865 = ({ Value t100099 = h4_50844->v; (num(t100099) * (1.0 - num(t_50850))); }); double T6_50866 = ((-ih_50865) / 2.0);
for (Walk t100100(s2_50841); t100100.next();) { Value c2_50869 = t100100.now();
{
double cw_50870 = f7169(c2_50869, t_50850, r_50851, w_50849, h4_50844); double L5_50871 = ({ double t100101 = p_50863; (t100101 + ((equal(c2_50869, TX(4869)) && less(r_50851, Value(0.5), 1)) ? ((-cw_50870) * 0.12) : 0.0)); });
for (Walk t100102(({ const Value t100104 = element(G.GL_136, c2_50869); truthy(t100104) ? t100104 : Value(array()); })); t100102.next();) { const Value t100103 = listOf(t100102.now()); Value shut3_50872 = element(t100103, 0.0); Value q2_50873 = tail(t100103, 1);
{
double n3_50874 = (num(lengthOf(q2_50873, SITE(65755))) / 2.0);
(void)({ const Value t100105 = x_50848; ({ const Value t100106[] = {Value(f7170(0.0, L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)), Value(f7171(0.0, T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844))}; invoke(t100105, NM(187), SITE(65756), t100106, uint32_t(2)); }); });
{ double i_50879 = 1.0;
for (; (i_50879 < (n3_50874 - 1.0)); (i_50879 = (i_50879 + 1.0))) {
{
if (truthy(element(G.SHARP_137, c2_50869))) {
{
(void)({ const Value t100108 = x_50848; ({ const Value t100109[] = {Value(f7170(i_50879, L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)), Value(f7171(i_50879, T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844))}; invoke(t100108, NM(186), SITE(65757), t100109, uint32_t(2)); }); });
continue;
}
}
double a2_50880 = ({ double t100112 = ({ double t100110 = f7170(i_50879, L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844); (t100110 - f7170((i_50879 - 1.0), L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)); }); Jhypot(t100112, ({ double t100111 = f7171(i_50879, T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844); (t100111 - f7171((i_50879 - 1.0), T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844)); })); }); double b_50881 = ({ double t100115 = ({ double t100113 = f7170((i_50879 + 1.0), L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844); (t100113 - f7170(i_50879, L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)); }); Jhypot(t100115, ({ double t100114 = f7171((i_50879 + 1.0), T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844); (t100114 - f7171(i_50879, T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844)); })); }); bool sharp_50882 = (((equal(c2_50869, TX(5906)) && (i_50879 > 3.0)) || ((equal(c2_50869, TX(5906)) && (i_50879 == 3.0)) && less(r_50851, Value(0.5), 0))) || (equal(c2_50869, TX(5828)) && (i_50879 < 3.0)));
(void)({ const Value t100116 = x_50848; ({ const Value t100117[] = {Value(f7170(i_50879, L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)), Value(f7171(i_50879, T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844)), Value(f7170((i_50879 + 1.0), L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)), Value(f7171((i_50879 + 1.0), T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844)), Value((sharp_50882 ? 0.0 : (num(r_50851) * Jmin(Jmin(Jmin((cw_50870 * 0.5), (ih_50865 * 0.27)), (a2_50880 * 0.98)), (b_50881 * 0.98)))))}; invoke(t100116, NM(2707), SITE(65758), t100117, uint32_t(5)); }); });
}
} }
(void)({ const Value t100118 = x_50848; ({ const Value t100119[] = {Value(f7170((n3_50874 - 1.0), L5_50871, q2_50873, cw_50870, jit_50856, px3_50842, h4_50844)), Value(f7171((n3_50874 - 1.0), T6_50866, q2_50873, ih_50865, jit_50856, py2_50843, h4_50844))}; invoke(t100118, NM(186), SITE(65759), t100119, uint32_t(2)); }); });
if (truthy(shut3_50872)) {
(void)({ const Value t100120 = x_50848; invoke(t100120, NM(185), SITE(65760), nullptr, uint32_t(0)); });
}
}
}
(void)(p_50863 = (p_50863 + (cw_50870 + G21_50859)));
}
}
(void)({ const Value t100121 = x_50848; invoke(t100121, NM(184), SITE(65761), nullptr, uint32_t(0)); });
(void)({ Value t100123; t100123 = ({ const Value t100124 = _Pen_50805->v; const Value t100125 = get(t100124, NM(516), SITE(65762)); if (t100125.none()) goto L100122; ({ const Value t100126[] = {x_50848, s2_50841, Value((p0_50864 - ((num(t_50850) * num(h4_50844->v)) / 2.0))), Value(((-num(h4_50844->v)) / 2.0)), Value(outer2_50861), h4_50844->v}; call(t100125, t100124, t100126, uint32_t(6)); }); }); L100122: t100123; });
(void)({ const Value t100127 = x_50848; invoke(t100127, NM(40), SITE(65763), nullptr, uint32_t(0)); });
return Value((outer2_50861 * sx_50862));
}
// back 5354
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value p_51468 = c[0]; Value S37_51469 = c[1]; 
(void)({ const Value t101517 = p_51468; ({ const Value t101518[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6231), TX(6232), Value(1.4)}; invoke(t101517, NM(307), SITE(66673), t101518, uint32_t(5)); }); });
for (Walk t101519(listed({Value((-1.0)), Value(1.0)})); t101519.next();) { Value m3_51470 = t101519.now();
{
(void)({ const Value t101520 = p_51468; ({ const Value t101521[] = {Value((num(m3_51470) * 84.0)), Value(40.0), Value(50.0), ({ const Value t101522 = p_51468; ({ const Value t101523[] = {Value((num(m3_51470) * 84.0)), Value(40.0), Value(50.0)}; invoke(t101522, NM(644), SITE(66674), t101523, uint32_t(3)); }); })}; invoke(t101520, NM(262), SITE(66675), t101521, uint32_t(4)); }); });
(void)({ const Value t101524 = p_51468; ({ const Value t101525[] = {Value((num(m3_51470) * 84.0)), Value(40.0), Value(46.0), TX(6233)}; invoke(t101524, NM(262), SITE(66676), t101525, uint32_t(4)); }); });
{ double i_51471 = 0.0;
for (; (i_51471 <= 8.0); (i_51471 = (i_51471 + 1.0))) {
{
Value a2_51472 = ({ const Value t101527[] = {Value((less(m3_51470, Value(0.0), 1) ? (28.0 + (i_51471 * 16.5)) : (332.0 - (i_51471 * 16.5))))}; call(G.clk_133, undefined, t101527, uint32_t(1)); }); double c2_51473 = std::cos(num(a2_51472)); double s2_51474 = std::sin(num(a2_51472));
(void)({ const Value t101528 = p_51468; ({ const Value t101529[] = {TX(5914), Value((truthy(Jmod(i_51471, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_51470) * 84.0) + (c2_51473 * 43.0))), Value((40.0 + (s2_51474 * 43.0))), Value(({ double t101530 = (num(m3_51470) * 84.0); (t101530 + (c2_51473 * (truthy(Jmod(i_51471, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_51474 * (truthy(Jmod(i_51471, 2.0)) ? 38.0 : 35.0))))}; invoke(t101528, NM(49), SITE(66677), t101529, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t101531 = p_51468; ({ const Value t101532[] = {TX(242), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_51468, NM(164), SITE(66678)))))), TX(5914)}; invoke(t101531, NM(407), SITE(66679), t101532, uint32_t(5)); }); });
(void)({ const Value t101533 = p_51468; ({ const Value t101534[] = {get(G.U_21, NM(146), SITE(66680)), Value(80.0), Value(69.0), Value(7.0), TX(5914), made(SHAPE(1264), {Value(1.0), Value(17.0)})}; invoke(t101533, NM(39), SITE(66681), t101534, uint32_t(6)); }); });
(void)({ const Value t101535 = p_51468; ({ const Value t101536[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t101537 = p_51468; ({ const Value t101538[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t101537, NM(644), SITE(66682), t101538, uint32_t(3)); }); })}; invoke(t101535, NM(262), SITE(66683), t101536, uint32_t(4)); }); });
(void)({ const Value t101539 = p_51468; ({ const Value t101540[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6234)}; invoke(t101539, NM(262), SITE(66684), t101540, uint32_t(4)); }); });
(void)({ const Value t101541 = p_51468; ({ const Value t101542[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6235), TX(6233)}; invoke(t101541, NM(873), SITE(66685), t101542, uint32_t(5)); }); });
(void)({ const Value t101543 = p_51468; ({ const Value t101544[] = {S37_51469, get(S37_51469, NM(24), SITE(66686)), get(S37_51469, NM(251), SITE(66687)), Value(80.0), Value(6.0), TX(6236)}; invoke(t101543, NM(1074), SITE(66688), t101544, uint32_t(6)); }); });
(void)({ const Value t101545 = p_51468; ({ const Value t101546[] = {S37_51469, Value(83.0), made(SHAPE(1261), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6237), TX(6237), TX(6238)})})}; invoke(t101545, NM(2688), SITE(66689), t101546, uint32_t(3)); }); });
(void)({ const Value t101547 = p_51468; ({ const Value t101548[] = {S37_51469, Value(58.0), Value(15.0), TX(6237), made(SHAPE(1259), {({ Obj* t101549 = object(3); copyInto(t101549, G.SANS_162); t101549->put(NM(153), Value(0.16)); t101549->put(NM(2665), Value(0.14)); Value{t101549}; }), TX(5523)})}; invoke(t101547, NM(2689), SITE(66690), t101548, uint32_t(5)); }); });
(void)({ const Value t101550 = p_51468; ({ const Value t101551[] = {add(add(TX(6192), get(S37_51469, NM(2690), SITE(66691))), TX(5363)), Value(0.0), Value(22.0), Value(8.0), TX(6239), made(SHAPE(1190), {Value(1.0)})}; invoke(t101550, NM(109), SITE(66692), t101551, uint32_t(6)); }); });
(void)({ const Value t101552 = p_51468; ({ const Value t101553[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6240), TX(6241)}; invoke(t101552, NM(299), SITE(66693), t101553, uint32_t(7)); }); });
return undefined;
}
// wing 5903
Value w7318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51688 = c[0]; Value m3_51689 = c[1]; Value f0_51690 = c[2]; Value f1_51691 = c[3]; Value c2_51692 = c[4]; 
if (less(f1_51691, f0_51690, 2)) {
return undefined;
}
Value x_51693 = get(p_51688, NM(7), SITE(67194)); double n3_51694 = Jmax(2.0, std::ceil(((num(f1_51691) - num(f0_51690)) * 22.0)));
(void)({ const Value t102340 = x_51693; invoke(t102340, NM(180), SITE(67195), nullptr, uint32_t(0)); });
{ double i_51695 = 0.0;
for (; (i_51695 <= n3_51694); (i_51695 = (i_51695 + 1.0))) {
{
const Value t102345 = listOf(({ const Value t102342 = self; ({ const Value t102343[] = {({ const Value t102344[] = {f0_51690, f1_51691, Value((i_51695 / n3_51694))}; call(G.mix_134, undefined, t102344, uint32_t(3)); }), m3_51689}; invoke(t102342, NM(54), SITE(67196), t102343, uint32_t(2)); }); })); Value a2_51696 = element(t102345, 0.0); Value b_51697 = element(t102345, 1.0);
(void)({ const Value t102346 = x_51693; ({ const Value t102347[] = {a2_51696, b_51697}; invoke(t102346, NM(186), SITE(67197), t102347, uint32_t(2)); }); });
}
} }
{ double i_51698 = n3_51694;
for (; (i_51698 >= 0.0); (i_51698 = (i_51698 - 1.0))) {
{
Value f3_51699 = ({ const Value t102349[] = {f0_51690, f1_51691, Value((i_51698 / n3_51694))}; call(G.mix_134, undefined, t102349, uint32_t(3)); }); const Value t102352 = listOf(({ const Value t102350 = self; ({ const Value t102351[] = {f3_51699, m3_51689}; invoke(t102350, NM(54), SITE(67198), t102351, uint32_t(2)); }); })); Value a2_51700 = element(t102352, 0.0); Value b_51701 = element(t102352, 1.0);
(void)({ const Value t102353 = x_51693; ({ const Value t102354[] = {add(a2_51700, Value((num(m3_51689) * 5.0))), ({ Value t102355 = add(b_51701, Value(7.0)); add(t102355, Value((num(f3_51699) * 20.0))); })}; invoke(t102353, NM(186), SITE(67199), t102354, uint32_t(2)); }); });
}
} }
(void)({ const Value t102356 = x_51693; invoke(t102356, NM(185), SITE(67200), nullptr, uint32_t(0)); });
(void)({ const Value t102357 = c2_51692; set(x_51693, NM(27), t102357, SITE(67201)); t102357; });
(void)({ const Value t102358 = x_51693; invoke(t102358, NM(182), SITE(67202), nullptr, uint32_t(0)); });
return undefined;
}
// function 6105
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51783 = c.fn->held_()[0]; const Value S37_51784 = c.fn->held_()[1];  Value i_51787 = c[0]; Value f3_51788 = c[1]; 
return ({ const Value t102658 = self; ({ const Value t102659[] = {p_51783, f3_51788, (({ double t102660 = (num(f3_51788) * num(get(S37_51784, NM(251), SITE(67395)))); less(Value(t102660), get(S37_51784, NM(24), SITE(67396)), 3); }) ? TX(6440) : TX(6441))}; invoke(t102658, NM(1707), SITE(67397), t102659, uint32_t(3)); }); });
}
// function 8678
Value w7636(const Call& c) { (void)c;   const Value b_53138 = c.fn->held_()[0]; const Value a2_53140 = c.fn->held_()[1]; const Value i_53139 = c.fn->held_()[2];  Value v_53141 = c[0]; 
return Value((less(v_53141, b_53138, 2) && less(v_53141, ({ const Value t106069 = element(a2_53140, (num(i_53139) - 1.0)); truthy(t106069) ? t106069 : Value(0.0); }), 1)));
}
// event 9176
Value w7703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53353 = c[0]; Value t106531 = c[1]; if (t106531.undef()) t106531 = Value(0.0); Value a2_53354 = t106531; 
Value t_53355 = ({ const Value t106532 = get(self, NM(153), SITE(70829)); truthy(t106532) ? t106532 : Value(object()); });
if ((equal(e_53353, Value(1.0)) && (less(get(t_53355, NM(2815), SITE(70830)), Value(0.5), 1) || less(get(t_53355, NM(266), SITE(70831)), Value(0.12), 1)))) {
(void)({ const Value t106533 = self; ({ const Value t106534[] = {({ const Value t106535[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t106536 = get(t_53355, NM(266), SITE(70832)); truthy(t106536) ? t106536 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_260, undefined, t106535, uint32_t(3)); })}; invoke(t106533, NM(1031), SITE(70833), t106534, uint32_t(1)); }); });
} else {
if (equal(e_53353, Value(24.0))) {
(void)({ const Value t106537 = self; ({ const Value t106538[] = {Value(3.4)}; invoke(t106537, NM(1031), SITE(70834), t106538, uint32_t(1)); }); });
} else {
if ((equal(e_53353, Value(5.0)) || equal(e_53353, Value(6.0)))) {
(void)({ const Value t106539 = self; ({ const Value t106540[] = {Value(2.8)}; invoke(t106539, NM(1031), SITE(70835), t106540, uint32_t(1)); }); });
} else {
if (equal(e_53353, Value(20.0))) {
(void)({ const Value t106541 = self; ({ const Value t106542[] = {Value(2.2)}; invoke(t106541, NM(1031), SITE(70836), t106542, uint32_t(1)); }); });
} else {
if (equal(e_53353, Value(3.0))) {
(void)({ const Value t106543 = self; ({ const Value t106544[] = {Value(1.0)}; invoke(t106543, NM(1031), SITE(70837), t106544, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_53354; undefined; });
return undefined;
}
// function 10618
Value w7809(const Call& c) { Globals& G = *now_; (void)c;   const Value t_53928 = c.fn->held_()[0]; const Value G21_53929 = c.fn->held_()[1]; const Value world_53927 = c.fn->held_()[2]; const Value key7_53931 = c.fn->held_()[3]; const Value n3_53930 = c.fn->held_()[4];  Value __53933 = c[0]; Value e_53934 = c[1]; 
double a2_53935 = std::ceil((num(add(get(t_53928, NM(78), SITE(71607)), Value(170.0))) / num(G21_53929))); double b_53936 = std::floor(((num(get(t_53928, NM(76), SITE(71608))) - 190.0) / num(G21_53929)));
return Value(std::floor((a2_53935 + (((b_53936 - a2_53935) * num(({ Value t107503 = add(e_53934, Value(0.2)); add(t107503, Value((0.6 * num(({ const Value t107502[] = {get(world_53927, NM(137), SITE(71609)), add(Value(1990.0), e_53934), key7_53931, Value(double(i32(num(get(t_53928, NM(78), SITE(71610)))) | i32(0.0)))}; call(G.hash_264, undefined, t107502, uint32_t(4)); }))))); }))) / num(n3_53930)))));
}
// function 12678
Value w7919(const Call& c) { (void)c;   const Value l_54487 = c.fn->held_()[0]; const Value g_54488 = c.fn->held_()[1]; const Value go4_54484 = c.fn->held_()[2]; const double up6_54486 = num(c.fn->held_()[3]);  Value j_54489 = c[0]; 
Value a2_54490 = element(l_54487, j_54489); Value b_54491 = element(g_54488, j_54489); Value m3_54492 = ({ const Value t108689 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108690[] = {Value(function(w7920, "", 1, {a2_54490, b_54491, go4_54484}, 2))}; invoke(t108689, NM(16), SITE(72461), t108690, uint32_t(1)); }); }); Value n3_54493 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t108691 = m3_54492; ({ const Value t108692[] = {Value(function(w7921, "", 2, {n3_54493, Value(up6_54486)}, 2))}; invoke(t108691, NM(16), SITE(72462), t108692, uint32_t(1)); }); });
}
// stadium 13788
Value w8024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55104 = c[0]; Value i_55105 = c[1]; Value T6_55106 = c[2]; 
Value P15_55107 = f139(K2_55104, T6_55106, made(SHAPE(1392), {Value(1.0)})); double W9_55108 = 104.0; bool day62_55109 = (Jmod(num(({ Value t110168 = get(get(K2_55104, NM(150), SITE(73355)), NM(377), SITE(73356)); add(t110168, Value(double(i32((num(get(get(K2_55104, NM(152), SITE(73357)), NM(153), SITE(73358))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_55110 = (((day62_55109 && less(get(K2_55104, NM(133), SITE(73359)), Value(13.0), 1)) && less(get(K2_55104, NM(133), SITE(73360)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_55104, NM(150), SITE(73361)), NM(377), SITE(73362)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_55104, NM(133), SITE(73363)), Value(18.0), 1)) && less(get(K2_55104, NM(133), SITE(73364)), Value(23.0), 0))); double on13_55111 = ({ double t110171 = (0.5 * num(get(get(K2_55104, NM(192), SITE(73365)), NM(224), SITE(73366)))); Jmax(t110171, num((game_55110 ? ({ const Value t110169 = get(K2_55104, NM(192), SITE(73367)); ({ const Value t110170[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t110169, NM(132), SITE(73368), t110170, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t110172(listed({Value(((-W9_55108) + 14.0)), Value((W9_55108 - 14.0))})); t110172.next();) { Value a2_55113 = t110172.now();
(void)f242(K2_55104, P15_55107, a2_55113, 66.0, (on13_55111 * 0.9));
}
(void)({ const Value t110173 = P15_55107; ({ const Value t110174[] = {Value((-W9_55108)), Value((-2.0)), Value((2.0 * W9_55108)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t110173, NM(113), SITE(73369), t110174, uint32_t(5)); }); });
(void)({ const Value t110175 = P15_55107; ({ const Value t110176[] = {listed({listed({Value((-W9_55108)), Value(12.0)}), listed({Value(((-W9_55108) - 3.0)), Value(27.0)}), listed({Value((W9_55108 + 3.0)), Value(27.0)}), listed({Value(W9_55108), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t110175, NM(275), SITE(73370), t110176, uint32_t(2)); }); });
(void)({ const Value t110177 = P15_55107; ({ const Value t110178[] = {listed({listed({Value((-W9_55108)), Value(12.0)}), listed({Value(((-W9_55108) - 3.0)), Value(27.0)}), listed({Value((W9_55108 + 3.0)), Value(27.0)}), listed({Value(W9_55108), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t110177, NM(282), SITE(73371), t110178, uint32_t(3)); }); });
Value l_55112 = Value(array());
{ double e_55114 = 1.0;
for (; (e_55114 < 26.0); (e_55114 = (e_55114 + 1.0))) {
(void)({ const Value t110180 = l_55112; ({ const Value t110181[] = {listed({listed({Value(((-W9_55108) + (e_55114 * 8.0))), Value(0.0)}), listed({({ Value t110183 = ({ const Value t110182[] = {Value((-W9_55108)), Value(((-W9_55108) - 3.0)), Value(0.9)}; call(G.mix3_261, undefined, t110182, uint32_t(3)); }); add(t110183, Value((e_55114 * 8.24))); }), Value(26.0)})})}; invoke(t110180, NM(2), SITE(73372), t110181, uint32_t(1)); }); });
} }
(void)({ const Value t110184 = P15_55107; ({ const Value t110185[] = {l_55112, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_55106, NM(265), SITE(73373))))))}; invoke(t110184, NM(276), SITE(73374), t110185, uint32_t(3)); }); });
(void)({ const Value t110186 = P15_55107; ({ const Value t110187[] = {Value(((-W9_55108) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_55105, NM(137), SITE(73375)), made(SHAPE(497), {Value(1.0), Value(0.7)})}; invoke(t110186, NM(284), SITE(73376), t110187, uint32_t(10)); }); });
(void)({ const Value t110188 = P15_55107; ({ const Value t110189[] = {listed({listed({Value(((-W9_55108) - 9.0)), Value(27.0)}), listed({Value(((-W9_55108) - 7.0)), Value(30.6)}), listed({Value((W9_55108 + 7.0)), Value(30.6)}), listed({Value((W9_55108 + 9.0)), Value(27.0)})}), ({ const Value t110190 = P15_55107; ({ const Value t110191[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t110190, NM(279), SITE(73377), t110191, uint32_t(1)); }); })}; invoke(t110188, NM(275), SITE(73378), t110189, uint32_t(2)); }); });
(void)({ const Value t110192 = P15_55107; ({ const Value t110193[] = {Value(((-W9_55108) - 9.0)), Value(26.2), Value(((2.0 * W9_55108) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t110192, NM(113), SITE(73379), t110193, uint32_t(6)); }); });
for (Walk t110194(listed({Value(((-W9_55108) - 4.0)), Value((W9_55108 + 4.0))})); t110194.next();) { Value a2_55115 = t110194.now();
(void)f242(K2_55104, P15_55107, a2_55115, 72.0, on13_55111);
}
if ((on13_55111 > 0.02)) {
(void)({ const Value t110195 = P15_55107; ({ const Value t110196[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_55111))}; invoke(t110195, NM(289), SITE(73380), t110196, uint32_t(5)); }); });
}
{ double e_55116 = 0.0;
for (; (e_55116 < 7.0); (e_55116 = (e_55116 + 1.0))) {
{
double a2_55117 = ((-84.0) + (e_55116 * 28.0)); double u_55118 = std::sin(({ double t110198 = (num(get(K2_55104, NM(154), SITE(73381))) * 2.4); (t110198 + e_55116); }));
(void)({ const Value t110199 = P15_55107; ({ const Value t110200[] = {listed({listed({listed({Value(a2_55117), Value(30.6)}), listed({Value(a2_55117), Value(39.0)})})}), get(P15_55107, NM(269), SITE(73382)), Value(0.9)}; invoke(t110199, NM(276), SITE(73383), t110200, uint32_t(3)); }); });
(void)({ const Value t110201 = P15_55107; ({ const Value t110202[] = {listed({listed({Value(a2_55117), Value(38.8)}), listed({Value((a2_55117 + 2.6)), Value((38.6 + (0.3 * u_55118)))}), listed({Value((a2_55117 + 5.0)), Value((38.8 - (0.3 * u_55118)))}), listed({Value((a2_55117 + 5.0)), Value((35.8 - (0.3 * u_55118)))}), listed({Value((a2_55117 + 2.6)), Value((35.6 + (0.3 * u_55118)))}), listed({Value(a2_55117), Value(35.8)})}), (truthy(double(i32(e_55116) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t110201, NM(275), SITE(73384), t110202, uint32_t(2)); }); });
}
} }
(void)({ const Value t110203 = P15_55107; ({ const Value t110204[] = {TX(6778), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t110203, NM(39), SITE(73385), t110204, uint32_t(5)); }); });
if ((game_55110 || day62_55109)) {
{ double e_55119 = 0.0;
for (; (e_55119 < 30.0); (e_55119 = (e_55119 + 1.0))) {
(void)({ const Value t110206 = K2_55104; ({ const Value t110207[] = {Value(({ double t110209 = ({ double t110208 = (num(get(i_55105, NM(78), SITE(73386))) - 80.0); (t110208 + (e_55119 * 5.4)); }); (t110209 + (3.0 * std::sin((e_55119 * 7.0)))); })), Value(({ double t110210 = (num(get(i_55105, NM(139), SITE(73387))) - 5.0); (t110210 - (Jmod(e_55119, 4.0) * 2.0)); })), ({ Obj* t110211 = object(4); copyInto(t110211, ({ const Value t110212 = K2_55104; ({ const Value t110213[] = {Value(double(i32(num(({ Value t110214 = get(i_55105, NM(137), SITE(73388)); add(t110214, Value(e_55119)); }))) & i32(4095.0)))}; invoke(t110212, NM(379), SITE(73389), t110213, uint32_t(1)); }); })); t110211->put(NM(92), (truthy(Jmod(e_55119, 3.0)) ? TX(6779) : TX(2235))); t110211->put(NM(145), Value((truthy(double(i32(e_55119) & i32(1.0))) ? 1.0 : (-1.0)))); t110211->put(NM(142), Value(({ double t110215 = (num(get(K2_55104, NM(154), SITE(73390))) * 4.6); (t110215 + e_55119); }))); Value{t110211}; })}; invoke(t110206, NM(157), SITE(73391), t110207, uint32_t(3)); }); });
} }
}
for (Walk t110216(listed({Value(((-W9_55108) - 22.0)), Value(((-W9_55108) - 32.0)), Value((W9_55108 + 24.0)), Value((W9_55108 + 34.0))})); t110216.next();) { Value a2_55120 = t110216.now();
(void)({ const Value t110217 = P15_55107; ({ const Value t110218[] = {a2_55120, Value(0.0), Value((13.0 + double(i32(num(a2_55120)) & i32(3.0)))), TX(91), Value(double(i32(num(a2_55120)) & i32(7.0)))}; invoke(t110217, NM(291), SITE(73392), t110218, uint32_t(5)); }); });
}
return undefined;
}
// reachOf 14058
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55204 = c[0]; Value i_55205 = c[1]; 
Value k_55206 = ({ const Value t110456[] = {land2_55204, i_55205}; call(G.kindOf_647, undefined, t110456, uint32_t(2)); }); Value S37_55207 = element(G.SLABS_612, k_55206);
return (truthy(S37_55207) ? listed({add(get(S37_55207, NM(126), SITE(73587)), Value(1.0)), Value((num(get(S37_55207, NM(127), SITE(73588))) - 1.0))}) : (equal(k_55206, TX(149)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_55206, TX(139)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_55206, TX(148)) ? listed({add(get(G.FAMILY_634, NM(126), SITE(73589)), Value(0.4)), Value((num(get(G.FAMILY_634, NM(127), SITE(73590))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// function 14273
Value w8107(const Call& c) { (void)c;     Value x_55380 = c[0]; 
return listed({listed({x_55380, Value(0.0)}), listed({x_55380, Value(16.3)})});
}
// way4 15037
Value f8184(double u2_55775, Value a0_55731, Value a1_55732, Value a2_55733) { 
return ((u2_55775 < 0.52) ? f8183(a0_55731, a1_55732, (u2_55775 / 0.52), 9.0) : f8183(a1_55732, a2_55733, ((u2_55775 - 0.52) / 0.48), 6.0));
}
// top3 15127
double f8196(Value a2_55861, double h4_55846, Value i_55837) { Globals& G = *now_; 
return ((h4_55846 + (7.0 * num(({ const Value t112247[] = {get(i_55837, NM(137), SITE(74738)), Value(3.0), Value((num(a2_55861) * 5.0))}; call(G.noise_265, undefined, t112247, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_55861)), 1.9)));
}
// ibex 15468
Value w8216(const Call& c) { (void)c;     Value K2_55968 = c[0]; Value q2_55969 = c[1]; 
(void)({ const Value t112449 = K2_55968; ({ const Value t112450[] = {q2_55969, TX(837), made(SHAPE(312), {Value(10.0)})}; invoke(t112449, NM(1557), SITE(74880), t112450, uint32_t(3)); }); });
return undefined;
}
// snowpoles 16130
Value w8250(const Call& c) { (void)c;     Value K2_56264 = c[0]; Value q2_56265 = c[1]; Value T6_56266 = c[2]; 
const Value t113602 = K2_56264; needObject(t113602); Value c2_56267 = get(t113602, NM(160), SITE(75775)); const Value t113603 = T6_56266; needObject(t113603); Value m3_56268 = get(t113603, NM(265), SITE(75776));
{ double j_56269 = 0.0;
for (; (j_56269 < 12.0); (j_56269 = (j_56269 + 1.0))) {
{
const Value t113608 = listOf(({ const Value t113605 = T6_56266; ({ const Value t113606[] = {({ Value t113607 = get(q2_56265, NM(78), SITE(75777)); add(t113607, Value(((j_56269 - 6.0) * 12.0))); })}; invoke(t113605, NM(54), SITE(75778), t113606, uint32_t(1)); }); })); Value x_56270 = element(t113608, 0.0); Value y_56271 = element(t113608, 1.0);
(void)({ const double t113609 = Jmax(1.2, (0.09 * num(m3_56268))); set(c2_56267, NM(183), Value(t113609), SITE(75779)); t113609; });
{ double e_56272 = 0.0;
for (; (e_56272 < 5.0); (e_56272 = (e_56272 + 1.0))) {
{
(void)({ const Value t113613 = ({ const Value t113611 = T6_56266; ({ const Value t113612[] = {(truthy(double(i32(e_56272) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t113611, NM(182), SITE(75780), t113612, uint32_t(1)); }); }); set(c2_56267, NM(179), t113613, SITE(75781)); t113613; });
(void)({ const Value t113614 = c2_56267; invoke(t113614, NM(180), SITE(75782), nullptr, uint32_t(0)); });
(void)({ const Value t113615 = c2_56267; ({ const Value t113616[] = {x_56270, Value((num(y_56271) - ((e_56272 * 0.6) * num(m3_56268))))}; invoke(t113615, NM(187), SITE(75783), t113616, uint32_t(2)); }); });
(void)({ const Value t113617 = c2_56267; ({ const Value t113618[] = {x_56270, Value((num(y_56271) - (((e_56272 + 1.0) * 0.6) * num(m3_56268))))}; invoke(t113617, NM(186), SITE(75784), t113618, uint32_t(2)); }); });
(void)({ const Value t113619 = c2_56267; invoke(t113619, NM(184), SITE(75785), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// hopbarn 16978
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56639 = c[0]; Value i_56640 = c[1]; Value T6_56641 = c[2]; 
Value P15_56642 = f139(K2_56639, T6_56641, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t114658 = T6_56641; ({ const Value t114659[] = {Value(1.0)}; invoke(t114658, NM(158), SITE(76466), t114659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t114660 = P15_56642; ({ const Value t114661[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_470, Value(0.0)}; invoke(t114660, NM(96), SITE(76467), t114661, uint32_t(8)); }); });
(void)({ const Value t114662 = P15_56642; ({ const Value t114663[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t114662, NM(113), SITE(76468), t114663, uint32_t(5)); }); });
(void)({ const Value t114664 = P15_56642; ({ const Value t114665[] = {({ const Value t114666 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t114667[] = {Value(function(w8293, "", 1, {}, 2))}; invoke(t114666, NM(16), SITE(76469), t114667, uint32_t(1)); }); }), get(P15_56642, NM(269), SITE(76470)), Value(0.6)}; invoke(t114664, NM(276), SITE(76471), t114665, uint32_t(3)); }); });
(void)({ const Value t114668 = P15_56642; ({ const Value t114669[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t114670 = P15_56642; ({ const Value t114671[] = {G.TILE_470}; invoke(t114670, NM(279), SITE(76472), t114671, uint32_t(1)); }); })}; invoke(t114668, NM(275), SITE(76473), t114669, uint32_t(2)); }); });
(void)({ const Value t114672 = P15_56642; ({ const Value t114673[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t114672, NM(113), SITE(76474), t114673, uint32_t(5)); }); });
(void)({ const Value t114674 = P15_56642; ({ const Value t114675[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_56640, NM(137), SITE(76475))}; invoke(t114674, NM(284), SITE(76476), t114675, uint32_t(9)); }); });
(void)({ const Value t114676 = P15_56642; ({ const Value t114677[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_470}; invoke(t114676, NM(283), SITE(76477), t114677, uint32_t(7)); }); });
(void)({ const Value t114678 = P15_56642; ({ const Value t114679[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_56640, NM(137), SITE(76478)), Value(2.0))}; invoke(t114678, NM(284), SITE(76479), t114679, uint32_t(9)); }); });
if ((less(get(get(K2_56639, NM(192), SITE(76480)), NM(293), SITE(76481)), Value(0.1), 1) && less(get(K2_56639, NM(358), SITE(76482)), Value(0.3), 0))) {
(void)({ const Value t114680 = P15_56642; ({ const Value t114681[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t114680, NM(113), SITE(76483), t114681, uint32_t(6)); }); });
}
(void)({ const Value t114682 = P15_56642; ({ const Value t114683[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t114682, NM(285), SITE(76484), t114683, uint32_t(5)); }); });
(void)({ const Value t114684 = P15_56642; ({ const Value t114685[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t114684, NM(278), SITE(76485), t114685, uint32_t(5)); }); });
return undefined;
}
// function 18643
Value w8429(const Call& c) { Globals& G = *now_; (void)c;   const Value k_57545 = c.fn->held_()[0];  Value K2_57546 = c[0]; Value i_57547 = c[1]; Value T6_57548 = c[2]; 
if (truthy(({ const Value t117115[] = {K2_57546, i_57547, Value(200.0)}; call(G.wet2_773, undefined, t117115, uint32_t(3)); }))) {
(void)({ const Value t117116 = G.sights3_722; const Value t117117 = element(t117116, k_57545); ({ const Value t117118[] = {K2_57546, i_57547, T6_57548}; call(t117117, t117116, t117118, uint32_t(3)); }); });
}
return undefined;
}
// fruitstall 19348
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57741 = c[0]; Value q2_57742 = c[1]; Value T6_57743 = c[2]; 
Value P15_57744 = f139(K2_57741, T6_57743, undefined); Value doy_57745 = ({ const Value t117509[] = {K2_57741}; call(G.doyOf_474, undefined, t117509, uint32_t(1)); }); Value what_57746 = ((less(doy_57745, Value(140.0), 1) && less(doy_57745, Value(176.0), 0)) ? listed({TX(6913), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_57745, Value(215.0), 0) && less(doy_57745, Value(140.0), 1)) ? listed({TX(6914), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_57745, Value(245.0), 0) && less(doy_57745, Value(140.0), 1)) ? listed({TX(6915), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_57745, Value(90.0), 1) && less(doy_57745, Value(141.0), 0)) ? listed({TX(6916), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6917), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t117510 = T6_57743; ({ const Value t117511[] = {get(T6_57743, NM(7), SITE(78209)), get(T6_57743, NM(8), SITE(78210)), Value(2.0)}; invoke(t117510, NM(341), SITE(78211), t117511, uint32_t(3)); }); });
(void)({ const Value t117512 = P15_57744; ({ const Value t117513[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t117512, NM(113), SITE(78212), t117513, uint32_t(5)); }); });
{ double e_57747 = 0.0;
for (; (e_57747 < 6.0); (e_57747 = (e_57747 + 1.0))) {
{
(void)({ const Value t117515 = P15_57744; ({ const Value t117516[] = {Value(((-1.7) + (e_57747 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t117515, NM(113), SITE(78213), t117516, uint32_t(6)); }); });
(void)({ const Value t117517 = P15_57744; ({ const Value t117518[] = {Value(((-1.45) + (e_57747 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_57746, 1.0), Value(false)}; invoke(t117517, NM(278), SITE(78214), t117518, uint32_t(6)); }); });
}
} }
(void)({ const Value t117519 = P15_57744; ({ const Value t117520[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_57744, NM(269), SITE(78215)), Value(1.2)}; invoke(t117519, NM(276), SITE(78216), t117520, uint32_t(3)); }); });
(void)({ const Value t117521[] = {P15_57744, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_791, undefined, t117521, uint32_t(9)); });
(void)({ const Value t117522 = P15_57744; ({ const Value t117523[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_57744, NM(265), SITE(78217))))))}; invoke(t117522, NM(276), SITE(78218), t117523, uint32_t(3)); }); });
(void)({ const Value t117524 = P15_57744; ({ const Value t117525[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t117524, NM(113), SITE(78219), t117525, uint32_t(5)); }); });
(void)({ const Value t117526 = P15_57744; ({ const Value t117527[] = {element(what_57746, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t117526, NM(39), SITE(78220), t117527, uint32_t(4)); }); });
if (truthy(({ const bool t117531 = less(({ const Value t117528 = T6_57743; ({ const Value t117529[] = {Value(3.0)}; invoke(t117528, NM(158), SITE(78221), t117529, uint32_t(1)); }); }), Value(0.6), 0); !t117531 ? Value(t117531) : ({ const Value t117530[] = {K2_57741}; call(G.out_787, undefined, t117530, uint32_t(1)); }); }))) {
{
(void)({ const Value t117532[] = {K2_57741, q2_57742, Value((-2.6)), made(SHAPE(260), {Value(1.0)})}; call(G.one2_789, undefined, t117532, uint32_t(4)); });
if (less(({ const Value t117533 = T6_57743; ({ const Value t117534[] = {Value(4.0)}; invoke(t117533, NM(158), SITE(78222), t117534, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t117535 = K2_57741; ({ const Value t117536[] = {Value((num(get(q2_57742, NM(78), SITE(78223))) - 3.5)), get(q2_57742, NM(139), SITE(78224)), ({ const Value t117537[] = {K2_57741, add(get(q2_57742, NM(141), SITE(78225)), Value(3.0)), made(SHAPE(260), {Value(1.0)})}; call(G.kids_475, undefined, t117537, uint32_t(3)); })}; invoke(t117535, NM(157), SITE(78226), t117536, uint32_t(3)); }); });
}
}
}
return undefined;
}
// boars 19887
Value w8526(const Call& c) { (void)c;     Value K2_58054 = c[0]; Value q2_58055 = c[1]; Value T6_58056 = c[2]; 
(void)({ const Value t118457 = K2_58054; ({ const Value t118458[] = {q2_58055, TX(1969), made(SHAPE(1385), {Value((4.0 + double(i32((num(({ const Value t118459 = T6_58056; ({ const Value t118460[] = {Value(1.0)}; invoke(t118459, NM(158), SITE(78813), t118460, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(987)}), listed({TX(6950)}), listed({TX(6951)})})})}; invoke(t118457, NM(1557), SITE(78814), t118458, uint32_t(3)); }); });
return undefined;
}
// secs 21216
Value w8576(const Call& c) { Globals& G = *now_; (void)c;     Value m3_58219 = c[0]; Value a2_58220 = c[1]; Value top3_58221 = c[2]; Value fast_58222 = c[3]; 
return Value(({ double t118701 = ((2.19 * num(m3_58219)) / num(top3_58221)); double t118702 = std::sqrt(((7.52 * num(m3_58219)) / num(a2_58220))); double t118703 = Jcbrt((({ double t118698 = (52.5 * num(m3_58219)); (t118698 / G.G3_848); }) / num(fast_58222))); Jmax(Jmax(Jmax(Jmax(0.3, t118701), t118702), t118703), std::sqrt(std::sqrt(({ double t118700 = (({ double t118699 = (840.0 * num(m3_58219)); (t118699 / G.G3_848); }) / num(fast_58222)); (t118700 / G.SOFT2_853); })))); }));
}
// lamp2 22826
Value w8637(const Call& c) { Globals& G = *now_; (void)c;     Value f3_58434 = c[0]; Value dim15_58435 = c[1]; 
double up6_58436 = ({ double t119042 = std::sin(({ Value t119041 = ({ const Value t119040[] = {add(f3_58434, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_900, undefined, t119040, uint32_t(3)); }); (num(t119041) * G.RAD3_899); })); (t119042 / std::sin((48.0 * G.RAD3_899))); }); Value seen2_58437 = ({ const Value t119043[] = {Value((2.0 * num(f3_58434)))}; call(G.round2_905, undefined, t119043, uint32_t(1)); }); double coat3_58438 = ({ double t119046 = (0.05 + (0.15 * num(({ const Value t119044[] = {Value(5.0), Value(14.0), f3_58434}; call(G.soft2_901, undefined, t119044, uint32_t(3)); })))); (t119046 + (0.3 * Jpow(std::sin(({ double t119045 = Jmax(0.0, (num(f3_58434) - 3.0)); (t119045 * G.RAD3_899); })), 2.0))); });
return listed({({ const Value t119047[] = {Value(({ double t119049 = (coat3_58438 * num(seen2_58437)); (t119049 + (0.08 * num(({ const Value t119048[] = {Value(20.0), Value(70.0), f3_58434}; call(G.soft2_901, undefined, t119048, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_900, undefined, t119047, uint32_t(3)); }), ({ const Value t119050[] = {Value(({ double t119054 = ((up6_58436 < 1.0) ? (((1.0 - up6_58436) * 0.82) * num(dim15_58435)) : 0.0); (t119054 + ({ double t119053 = (0.1 * (1.0 - num(({ const Value t119051[] = {Value(0.03), Value(0.3), seen2_58437}; call(G.soft2_901, undefined, t119051, uint32_t(3)); })))); (t119053 * num(({ const Value t119052[] = {Value((-24.0)), Value((-4.0)), f3_58434}; call(G.soft2_901, undefined, t119052, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_900, undefined, t119050, uint32_t(3)); })});
}
// draw 23075
Value w8650(const Call& c) { (void)c;     Value x_58527 = c[0]; Value w_58528 = c[1]; Value h4_58529 = c[2]; Value r_58530 = c[3]; 
(void)({ const Value t119186 = TX(7008); set(x_58527, NM(27), t119186, SITE(79105)); t119186; });
(void)({ const Value t119187 = x_58527; ({ const Value t119188[] = {Value(0.0), Value(0.0), w_58528, h4_58529}; invoke(t119187, NM(46), SITE(79106), t119188, uint32_t(4)); }); });
for (Walk t119189(listed({TX(7009), TX(7010), TX(7011)})); t119189.next();) { Value c2_58531 = t119189.now();
{ double i_58532 = 0.0;
for (; (i_58532 < 13.0); (i_58532 = (i_58532 + 1.0))) {
{
double X_58533 = (num(call(r_58530, undefined, nullptr, uint32_t(0))) * num(w_58528)); double Y_58534 = (num(call(r_58530, undefined, nullptr, uint32_t(0))) * num(h4_58529));
(void)({ const Value t119191 = c2_58531; set(x_58527, NM(27), t119191, SITE(79107)); t119191; });
(void)({ const Value t119192 = x_58527; invoke(t119192, NM(180), SITE(79108), nullptr, uint32_t(0)); });
{ double k_58535 = 0.0;
for (; (k_58535 <= 9.0); (k_58535 = (k_58535 + 1.0))) {
{
double a2_58536 = (k_58535 * 0.698); double R5_58537 = (num(h4_58529) * (0.1 + (0.16 * num(call(r_58530, undefined, nullptr, uint32_t(0))))));
if (truthy(k_58535)) { (void)({ const Value t119194 = x_58527; ({ const Value t119195[] = {Value((X_58533 + ((std::cos((a2_58536 - 0.35)) * R5_58537) * 2.6))), Value((Y_58534 + ((std::sin((a2_58536 - 0.35)) * R5_58537) * 1.1))), Value((X_58533 + ((std::cos(a2_58536) * R5_58537) * 1.8))), Value((Y_58534 + ((std::sin(a2_58536) * R5_58537) * 0.8)))}; invoke(t119194, NM(243), SITE(79109), t119195, uint32_t(4)); }); });
 } else { (void)({ const Value t119196 = x_58527; ({ const Value t119197[] = {Value((X_58533 + (R5_58537 * 1.8))), Value(Y_58534)}; invoke(t119196, NM(187), SITE(79110), t119197, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t119198 = x_58527; invoke(t119198, NM(182), SITE(79111), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 23322
Value w8697(const Call& c) { (void)c;     Value v_58695 = c[0]; Value i_58696 = c[1]; Value l_58697 = c[2]; 
return listed({element(v_58695, 0.0), element(v_58695, 1.0), element(v_58695, 2.0), Value(({ Value t119516 = element(v_58695, 3.0); (num(t119516) * (truthy(({ const Value t119515 = i_58696; !truthy(t119515) ? t119515 : Value(less(i_58696, Value((num(lengthOf(l_58697, SITE(79304))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// st2 23542
Value w8709(const Call& c) { (void)c;     Value x_58723 = c[0]; Value y_58724 = c[1]; Value r_58725 = c[2]; 
return listed({x_58723, y_58724, Value(0.0), r_58725, r_58725});
}
// fromSide 23587
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58781 = c[0]; Value S37_58782 = c[1]; Value t119653 = c[2]; if (t119653.undef()) t119653 = ({ const Value t119654 = G.BARE_970; ({ const Value t119655[] = {key7_58781}; invoke(t119654, NM(58), SITE(79382), t119655, uint32_t(1)); }); }); Value bare6_58783 = t119653; 
return ({ const Value t119656[] = {add(TX(387), key7_58781), Value(function(w8734, "", 0, {S37_58782, bare6_58783}, 2))}; call(G.shape4_983, undefined, t119656, uint32_t(2)); });
}
// split2 23763
Value w8743(const Call& c) { (void)c;     Value t_58816 = c[0]; 
return ({ const Value t119748 = ({ const Value t119746 = ({ const Value t119744 = ({ const Value t119741 = Value(array()); ({ const Value t119742[] = {({ const Value t119743 = t_58816; truthy(t119743) ? t119743 : Value(array()); })}; invoke(t119741, NM(413), SITE(79419), t119742, uint32_t(1)); }); }); ({ const Value t119745[] = {Value(function(w8744, "", 1, {}, 2))}; invoke(t119744, NM(510), SITE(79420), t119745, uint32_t(1)); }); }); ({ const Value t119747[] = {Value(function(w8745, "", 1, {}, 2))}; invoke(t119746, NM(16), SITE(79421), t119747, uint32_t(1)); }); }); ({ const Value t119749[] = {global(NM(540), SITE(79422))}; invoke(t119748, NM(53), SITE(79423), t119749, uint32_t(1)); }); });
}
// function 26580
Value w8755(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_58860 = c.fn->held_()[0];  Value s2_58861 = c[0]; 
Value m3_58862 = ({ const Value t119844 = s2_58861; ({ const Value t119845[] = {regex(TX(7053), "")}; invoke(t119844, NM(641), SITE(79467), t119845, uint32_t(1)); }); });
if (!truthy(m3_58862)) {
throw Thrown{({ const Value t119846[] = {add(TX(7054), ({ const Value t119847 = s2_58861; ({ const Value t119848[] = {Value(0.0), Value(60.0)}; invoke(t119847, NM(232), SITE(79469), t119848, uint32_t(2)); }); }))}; call(global(NM(1598), SITE(79468)), undefined, t119846, uint32_t(1)); })};
}
Value p_58863 = construct(global(NM(397), SITE(79470)), nullptr, uint32_t(0)); double n3_58864 = ({ const double t119849 = num(element(m3_58862, 6.0)); truthy(t119849) ? t119849 : 1.0; }); Value B13_58865 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_58866 = Value(array());
Box* ox_58867 = box(Value(0.0)); Box* oy_58868 = box(Value(0.0));
Value q2_58870 = made(SHAPE(107), {Value(function(w8757, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58867), 0), Value(reinterpret_cast<uint64_t>(oy_58868), 0), p_58863, B13_58865, P15_58866}, 0)), Value(function(w8758, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58867), 0), Value(reinterpret_cast<uint64_t>(oy_58868), 0), p_58863, B13_58865, P15_58866}, 0)), Value(function(w8759, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_58867), 0), Value(reinterpret_cast<uint64_t>(oy_58868), 0), p_58863, B13_58865, P15_58866}, 0)), Value(function(w8760, "closePath", 0, {p_58863}, 0)), Value(function(w8761, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_58867), 0), Value(reinterpret_cast<uint64_t>(oy_58868), 0), p_58863, B13_58865, P15_58866}, 0))});
{ double i_58902 = 0.0;
for (; (i_58902 < n3_58864); (i_58902 = (i_58902 + 1.0))) {
{
(void)(ox_58867->v = Value(({ double t119852 = i_58902; (t119852 * ({ const double t119851 = num(element(m3_58862, 7.0)); truthy(t119851) ? t119851 : 0.0; })); })));
(void)(oy_58868->v = Value(({ double t119854 = i_58902; (t119854 * ({ const double t119853 = num(element(m3_58862, 8.0)); truthy(t119853) ? t119853 : 0.0; })); })));
(void)f613(q2_58870, element(m3_58862, 9.0), ax2_58860, undefined);
}
} }
double w_58871 = ({ const double t119855 = num(element(m3_58862, 4.0)); truthy(t119855) ? t119855 : 0.0; }); double t_58872 = (({ double t119857 = ({ const double t119856 = num(element(m3_58862, 3.0)); truthy(t119856) ? t119856 : 0.0; }); (t119857 * G.TAU12_997); }) / 360.0); Value U2_58873 = listed({Value((-std::sin(t_58872))), Value(std::cos(t_58872))}); Value H6_58874 = ({ const Value t119858 = P15_58866; ({ const Value t119859[] = {Value(function(w8762, "", 1, {U2_58873}, 2))}; invoke(t119858, NM(16), SITE(79471), t119859, uint32_t(1)); }); }); double h0_58875 = num(({ const Value t119860 = global(NM(14), SITE(79472)); ({ Arr* t119861 = array(1); spread(t119861, H6_58874); const Value t119861r = invoke(t119860, NM(252), SITE(79473), t119861->a, uint32_t(t119861->n)); keep(t119861); t119861r; }); })); double h1_58876 = num(({ const Value t119862 = global(NM(14), SITE(79474)); ({ Arr* t119863 = array(1); spread(t119863, H6_58874); const Value t119863r = invoke(t119862, NM(251), SITE(79475), t119863->a, uint32_t(t119863->n)); keep(t119863); t119863r; }); })); Value a2_58877 = element(P15_58866, 0.0); Value b_58878 = element(P15_58866, ({ double t119864 = (num(lengthOf(P15_58866, SITE(79476))) - 1.0); Jmin(t119864, Jmax(1.0, (Jround((num(lengthOf(P15_58866, SITE(79477))) / n3_58864)) - 1.0))); })); double l_58879 = ({ const double t119868 = ({ double t119867 = ({ Value t119865 = element(b_58878, 0.0); (num(t119865) - num(element(a2_58877, 0.0))); }); Jhypot(t119867, ({ Value t119866 = element(b_58878, 1.0); (num(t119866) - num(element(a2_58877, 1.0))); })); }); truthy(t119868) ? t119868 : 1.0; });
double nx_58880 = ((-({ Value t119869 = element(b_58878, 1.0); (num(t119869) - num(element(a2_58877, 1.0))); })) / l_58879); double ny_58881 = (({ Value t119870 = element(b_58878, 0.0); (num(t119870) - num(element(a2_58877, 0.0))); }) / l_58879);
if (((ny_58881 < (-0.05)) || ((std::fabs(ny_58881) <= 0.05) && (nx_58880 > 0.0)))) {
{
(void)(nx_58880 = (-nx_58880));
(void)(ny_58881 = (-ny_58881));
}
}
return made(SHAPE(1482), {p_58863, Value(w_58871), Value(equal(element(m3_58862, 5.0), TX(340))), Value((equal(element(m3_58862, 1.0), TX(2)) ? 1.0 : num(element(m3_58862, 1.0)))), element(m3_58862, 2.0), (truthy(t_58872) ? listed({Value((num(element(U2_58873, 0.0)) * h1_58876)), Value((num(element(U2_58873, 1.0)) * h1_58876))}) : listed({Value(0.0), element(B13_58865, 3.0)})), (truthy(t_58872) ? listed({Value((num(element(U2_58873, 0.0)) * h0_58875)), Value((num(element(U2_58873, 1.0)) * h0_58875))}) : listed({Value(0.0), element(B13_58865, 1.0)})), listed({Value(nx_58880), Value(ny_58881)}), P15_58866, B13_58865});
}
// function 26857
Value w8808(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58992 = num(c.fn->held_()[0]);  Value q2_58994 = c[0]; 
return ({ Value t120163 = G.SUITS_1042; element(t120163, Jmod(num(add(Value(n3_58992), q2_58994)), 5.0)); });
}
// function 28184
Value w8818(const Call& c) { (void)c;   const Value c2_59017 = c.fn->held_()[0];  Value q2_59019 = c[0]; Value i_59020 = c[1]; 
return ({ const Value t120186 = c2_59017; const Value t120187 = element(t120186, (truthy(i_59020) ? TX(116) : TX(117))); ({ const Value t120188[] = {element(q2_59019, 0.0), element(q2_59019, 1.0)}; call(t120187, t120186, t120188, uint32_t(2)); }); });
}
// on13 28437
Value f8844(double e_59072, Value px3_59067, Value pl_59069, double t_59066, Value py2_59068) { Globals& G = *now_; 
return listed({add(px3_59067, Value((num(pl_59069) * num(({ const Value t120276[] = {Value((t_59066 + e_59072))}; call(G.cos_1056, undefined, t120276, uint32_t(1)); }))))), add(add(py2_59068, Value((num(pl_59069) * num(({ const Value t120277[] = {Value((t_59066 + e_59072))}; call(G.sin_1055, undefined, t120277, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_59072) ? (-11.0) : 11.0))});
}
// function 28525
Value w8858(const Call& c) { (void)c;   const Value a2_59102 = c.fn->held_()[0]; const Value b_59103 = c.fn->held_()[1]; const Value n3_59104 = c.fn->held_()[2];  Value __59105 = c[0]; Value i_59106 = c[1]; 
return glue({TX(264), ({ const Value t120353 = add(a2_59102, Value((((num(b_59103) - num(a2_59102)) * num(i_59106)) / num(n3_59104)))); ({ const Value t120354[] = {Value(2.0)}; invoke(t120353, NM(195), SITE(79759), t120354, uint32_t(1)); }); }), TX(7073)});
}
// boards3 29725
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value w_59299 = c[0]; Value k_59300 = c[1]; Value l_59301 = c[2]; 
{ double X_59302 = ((num(k_59300) * 100.0) + 1.0);
for (; ({ double t120848 = X_59302; (t120848 < ((num(k_59300) * 100.0) + 100.0)); }); ) {
{
Value q2_59303 = f782(w_59299, Value(X_59302));
if (((!truthy(q2_59303) || ({ Value t120849 = get(q2_59303, NM(158), SITE(80225)); less(t120849, Value(G.EDGE2_1172), 1); })) || ({ Value t120850 = get(q2_59303, NM(164), SITE(80226)); less(t120850, Value((0.3 / num(get(q2_59303, NM(158), SITE(80227))))), 0); }))) {
{
(void)(X_59302 = (X_59302 + 5.0));
continue;
}
}
double d_59304 = Jmax(12.0, Jmin(50.0, (num(get(q2_59303, NM(158), SITE(80228))) / 8.0))); double at18_59305 = (std::ceil(((X_59302 / d_59304) - 0.000001)) * d_59304);
if ((at18_59305 < ((num(k_59300) * 100.0) + 100.0))) {
{
Value b_59306 = f782(w_59299, Value(at18_59305));
if (truthy(({ const Value t120854 = ({ const Value t120852 = b_59306; !truthy(t120852) ? t120852 : Value(({ Value t120851 = get(b_59306, NM(158), SITE(80229)); less(t120851, Value(G.EDGE2_1172), 2); })); }); !truthy(t120854) ? t120854 : Value(({ Value t120853 = get(b_59306, NM(164), SITE(80230)); less(t120853, Value((0.3 / num(get(b_59306, NM(158), SITE(80231))))), 3); })); }))) {
(void)({ const Value t120855 = l_59301; ({ const Value t120856[] = {made(SHAPE(1504), {Value(at18_59305), TX(663), Value((-num(get(b_59306, NM(111), SITE(80232))))), Value(true), Value((({ Value t120858 = get(b_59306, NM(158), SITE(80235)); less(t120858, Value(G.BRAKE_1171), 1); }) ? 1.6 : (({ double t120857 = (at18_59305 - num(get(b_59306, NM(131), SITE(80233)))); (t120857 < ((0.5 * num(get(b_59306, NM(158), SITE(80234)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t120860 = G.ARROWS_1170; element(t120860, ({ const Value t120859[] = {w_59299, Value(at18_59305)}; call(G.kitAt_1159, undefined, t120859, uint32_t(2)); })); })})}; invoke(t120855, NM(2), SITE(80236), t120856, uint32_t(1)); }); });
}
}
}
(void)(X_59302 = (at18_59305 + 0.01));
}
} }
{ double j_59307 = 0.0;
for (; (j_59307 < 25.0); (j_59307 = (j_59307 + 1.0))) {
{
double X_59308 = (({ double t120862 = (num(k_59300) * 100.0); (t120862 + (j_59307 * 10.0)); }) + 5.0); Value q2_59309 = f782(w_59299, Value(X_59308));
if (((!truthy(q2_59309) || ({ Value t120863 = get(q2_59309, NM(158), SITE(80237)); less(t120863, Value(G.BRAKE_1171), 1); })) || (std::fabs(((X_59308 - 5.0) - num(get(q2_59309, NM(131), SITE(80238))))) > 0.1))) {
continue;
}
for (Walk t120864(listed({Value(3.0), Value(2.0), Value(1.0)})); t120864.next();) { Value n3_59310 = t120864.now();
{
double at18_59311 = ({ Value t120865 = get(q2_59309, NM(131), SITE(80239)); (num(t120865) - (50.0 * num(n3_59310))); }); Value b_59312 = f782(w_59299, Value(at18_59311));
if (truthy(({ const Value t120866 = b_59312; !truthy(t120866) ? t120866 : Value(less(get(b_59312, NM(158), SITE(80240)), Value(500.0), 0)); }))) {
break;
}
if (((at18_59311 >= (num(k_59300) * 100.0)) && (at18_59311 < ((num(k_59300) * 100.0) + 100.0)))) {
for (Walk t120867(listed({Value((-1.0)), Value(1.0)})); t120867.next();) { Value side8_59313 = t120867.now();
(void)({ const Value t120868 = l_59301; ({ const Value t120869[] = {made(SHAPE(1505), {Value(at18_59311), TX(663), side8_59313, Value(true), Value(1.3), n3_59310, ({ Value t120871 = G.ARROWS_1170; element(t120871, ({ const Value t120870[] = {w_59299, Value(at18_59311)}; call(G.kitAt_1159, undefined, t120870, uint32_t(2)); })); })})}; invoke(t120868, NM(2), SITE(80241), t120869, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// W0 29937
double f8937(Value moto2_59370, Box* free4_59372, Value T6_59360, Value here3_59358, double wild3_59373, double lim9_59369, Box* over24_59371, double cap5_59366) { 
return ({ Value t121049 = (truthy(moto2_59370) ? free4_59372->v : Value((num(({ const Value t121047 = T6_59360; ({ const Value t121048[] = {here3_59358}; invoke(t121047, NM(521), SITE(80405), t121048, uint32_t(1)); }); })) * wild3_59373))); Jmin(Jmin(num(t121049), (truthy(lim9_59369) ? (lim9_59369 * num(over24_59371->v)) : 1000000000.0)), cap5_59366); });
}
// step 30300
Value w8981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59569 = c[0]; Value s2_59570 = c[1]; Value v_59571 = c[2]; Value q2_59572 = c[3]; Value N9_59573 = c[4]; Value st6_59574 = c[5]; Value here3_59575 = c[6]; 
Value T6_59576 = get(self, NM(571), SITE(80980)); Value l_59577 = get(T6_59576, NM(204), SITE(80981)); Value time_59578 = get(T6_59576, NM(154), SITE(80982));
(void)({ const Value t121583 = s2_59570; set(T6_59576, NM(78), t121583, SITE(80983)); t121583; });
(void)({ const Value t121584 = v_59571; set(T6_59576, NM(188), t121584, SITE(80984)); t121584; });
(void)({ const double t121585 = 1.0; set(T6_59576, NM(145), Value(t121585), SITE(80985)); t121585; });
(void)({ const Value t121586 = q2_59572; set(T6_59576, NM(763), t121586, SITE(80986)); t121586; });
(void)({ const Value t121587 = get(T6_59576, NM(590), SITE(80987)); set(T6_59576, NM(54), t121587, SITE(80988)); t121587; });
Value was_59579 = get(self, NM(2908), SITE(80989));
(void)({ const Value t121588 = null; set(self, NM(2908), t121588, SITE(80990)); t121588; });
for (Walk t121589(l_59577); t121589.next();) { Value o_59582 = t121589.now();
if (less(get(o_59582, NM(2909), SITE(80991)), Value(0.0), 1)) {
(void)({ const Value t121590 = o_59582; const Value t121592 = get(t121590, NM(2909), SITE(80992)); const double t121593 = (num(t121592) - num(dt_59569)); set(t121590, NM(2909), Value(t121593), SITE(80993)); t121593; });
} else {
if (({ Value t121594 = get(o_59582, NM(2166), SITE(80994)); !equal(t121594, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t121595 = ({ 0.0; undefined; }); set(o_59582, NM(2166), t121595, SITE(80995)); t121595; });
(void)({ const bool t121596 = false; set(o_59582, NM(1186), Value(t121596), SITE(80996)); t121596; });
}
}
}
}
bool open11_59580 = ((((((equal(N9_59573, Value(1.0)) && !truthy(get(here3_59575, NM(130), SITE(80997)))) && !truthy(get(here3_59575, NM(491), SITE(80998)))) && !truthy(get(st6_59574, NM(742), SITE(80999)))) && less(v_59571, Value(13.0), 1)) && !truthy(get(get(T6_59576, NM(803), SITE(81000)), NM(2896), SITE(81001)))) && !truthy(lengthOf(get(T6_59576, NM(2910), SITE(81002)), SITE(81003))));
if (equal(get(self, NM(535), SITE(81004)), null)) {
{
(void)({ const double t121601 = ({ Value t121600 = ({ const Value t121597 = self; ({ const Value t121598[] = {st6_59574}; invoke(t121597, NM(331), SITE(81005), t121598, uint32_t(1)); }); }); (num(t121600) * (0.3 + (0.7 * num(({ const Value t121599 = self; invoke(t121599, NM(1347), SITE(81006), nullptr, uint32_t(0)); }))))); }); set(self, NM(535), Value(t121601), SITE(81007)); t121601; });
(void)({ const Value t121604 = ({ const Value t121602 = self; ({ const Value t121603[] = {st6_59574, Value(2.2)}; invoke(t121602, NM(331), SITE(81008), t121603, uint32_t(2)); }); }); set(self, NM(1542), t121604, SITE(81009)); t121604; });
}
}
if ((open11_59580 && less(get(T6_59576, NM(1094), SITE(81010)), Value(0.02), 1))) {
{
(void)({ const Value t121605 = self; const Value t121607 = get(t121605, NM(535), SITE(81011)); const double t121608 = (num(t121607) - num(dt_59569)); set(t121605, NM(535), Value(t121608), SITE(81012)); t121608; });
(void)({ const Value t121609 = self; const Value t121611 = get(t121609, NM(1542), SITE(81013)); const double t121612 = (num(t121611) - num(dt_59569)); set(t121609, NM(1542), Value(t121612), SITE(81014)); t121612; });
}
}
if (((equal(N9_59573, Value(1.0)) && !truthy(get(st6_59574, NM(742), SITE(81015)))) && !truthy(get(get(T6_59576, NM(1508), SITE(81016)), NM(132), SITE(81017))))) {
(void)({ const Value t121613 = self; ({ const Value t121614[] = {dt_59569, s2_59570, v_59571, st6_59574, Value(open11_59580), time_59578}; invoke(t121613, NM(442), SITE(81018), t121614, uint32_t(6)); }); });
} else {
(void)({ const Value t121615 = null; set(self, NM(1208), t121615, SITE(81019)); t121615; });
}
if (((((equal(N9_59573, Value(1.0)) && !truthy(get(st6_59574, NM(742), SITE(81020)))) && !truthy(get(get(T6_59576, NM(1508), SITE(81021)), NM(132), SITE(81022)))) && less(v_59571, Value(3.0), 2)) && less(get(T6_59576, NM(590), SITE(81023)), Value(0.3), 1))) {
{
for (Walk t121616(l_59577); t121616.next();) { Value o_59583 = t121616.now();
if ((less(get(o_59583, NM(145), SITE(81024)), Value(0.0), 0) && !truthy(get(o_59583, NM(562), SITE(81025))))) {
{
double d_59584 = (num(get(o_59583, NM(78), SITE(81026))) - num(s2_59570));
if (((d_59584 > (((-num(({ Value t121617 = get(o_59583, NM(59), SITE(81027)); add(t121617, get(T6_59576, NM(59), SITE(81028))); }))) / 2.0) - 1.0)) && (d_59584 < (40.0 + (num(get(o_59583, NM(188), SITE(81029))) * 3.2))))) {
{
(void)({ const Value t121618 = self; ({ const Value t121619[] = {o_59583, Value((-0.72)), Value(0.5), Value(true)}; invoke(t121618, NM(2166), SITE(81030), t121619, uint32_t(4)); }); });
if ((less(get(o_59583, NM(188), SITE(81031)), Value(6.0), 1) && (d_59584 > 0.0))) {
(void)({ const double t121621 = Jmax(num(({ const Value t121620 = get(o_59583, NM(2097), SITE(81032)); truthy(t121620) ? t121620 : Value(0.0); })), 0.2); set(o_59583, NM(2097), Value(t121621), SITE(81033)); t121621; });
}
}
}
}
}
}
}
}
for (Walk t121622(l_59577); t121622.next();) { Value o_59585 = t121622.now();
if ((((((!truthy(get(o_59585, NM(562), SITE(81034))) && !less(get(o_59585, NM(2911), SITE(81035)), Value(0.0), 1)) && (({ Value t121623 = get(o_59585, NM(2912), SITE(81036)); equal(t121623, ({ 0.0; undefined; })); }) || (less(get(o_59585, NM(2913), SITE(81037)), time_59578, 1) && less(({ const Value t121624 = self; ({ const Value t121625[] = {o_59585}; invoke(t121624, NM(558), SITE(81038), t121625, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_59585, NM(188), SITE(81039)), Value(4.0), 1) || !truthy(get(get(get(T6_59576, NM(4), SITE(81040)), NM(79), SITE(81041)), NM(2914), SITE(81042))))) && less((less(get(o_59585, NM(145), SITE(81047)), Value(0.0), 1) ? get(get(o_59585, NM(763), SITE(81043)), NM(146), SITE(81044)) : get(get(o_59585, NM(763), SITE(81045)), NM(265), SITE(81046))), Value(1.5), 0)) && less(({ const Value t121626 = self; ({ const Value t121627[] = {o_59585}; invoke(t121626, NM(558), SITE(81048), t121627, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t121628 = self; ({ const Value t121629[] = {o_59585, dt_59569, st6_59574, s2_59570, v_59571}; invoke(t121628, NM(2915), SITE(81049), t121629, uint32_t(5)); }); });
}
}
if (((((equal(N9_59573, Value(1.0)) && !truthy(get(st6_59574, NM(742), SITE(81050)))) && !truthy(get(get(T6_59576, NM(1508), SITE(81051)), NM(132), SITE(81052)))) && less(v_59571, Value(3.0), 1)) && (less(get(T6_59576, NM(590), SITE(81053)), Value(0.15), 1) || less(get(T6_59576, NM(573), SITE(81054)), Value(0.3), 1)))) {
(void)({ const Value t121630 = self; ({ const Value t121631[] = {T6_59576, dt_59569, st6_59574, s2_59570, v_59571}; invoke(t121630, NM(2915), SITE(81055), t121631, uint32_t(5)); }); });
}
if (truthy(({ const Value t121633 = ({ const Value t121632 = was_59579; !truthy(t121632) ? t121632 : Value(!truthy(get(self, NM(2908), SITE(81056)))); }); !truthy(t121633) ? t121633 : Value(less(get(was_59579, NM(54), SITE(81057)), Value(0.0), 0)); }))) {
(void)({ const Value t121636 = ((({ const double t121635 = (num(({ const Value t121634 = get(was_59579, NM(12), SITE(81058)); !t121634.none() ? t121634 : Value(0.5); })) - num(dt_59569)); set(was_59579, NM(12), Value(t121635), SITE(81059)); t121635; }) > 0.0) ? was_59579 : null); set(self, NM(2908), t121636, SITE(81060)); t121636; });
}
if (truthy(({ const Value t121641 = get(self, NM(1428), SITE(81061)); !truthy(t121641) ? t121641 : Value((({ const Value t121637 = get(self, NM(1428), SITE(81062)); const Value t121639 = get(t121637, NM(153), SITE(81063)); const double t121640 = (num(t121639) - num(dt_59569)); set(t121637, NM(153), Value(t121640), SITE(81064)); t121640; }) < 0.0)); }))) {
(void)({ const Value t121642 = null; set(self, NM(1428), t121642, SITE(81065)); t121642; });
}
for (Walk t121643(get(self, NM(2196), SITE(81066))); t121643.next();) { const Value t121644 = listOf(t121643.now()); Value o_59586 = element(t121644, 0.0); Value e_59587 = element(t121644, 1.0);
if ((!truthy(({ const Value t121645 = l_59577; ({ const Value t121646[] = {o_59586}; invoke(t121645, NM(306), SITE(81067), t121646, uint32_t(1)); }); })) || ((num(time_59578) - num(get(e_59587, NM(153), SITE(81068)))) > 30.0))) {
(void)({ const Value t121647 = get(self, NM(2196), SITE(81069)); ({ const Value t121648[] = {o_59586}; invoke(t121647, NM(537), SITE(81070), t121648, uint32_t(1)); }); });
}
}
for (Walk t121649(l_59577); t121649.next();) { Value o_59588 = t121649.now();
if (!truthy(get(o_59588, NM(562), SITE(81071)))) {
{
Value z2_59589 = ({ const Value t121650 = get(T6_59576, NM(4), SITE(81072)); ({ const Value t121651[] = {get(o_59588, NM(78), SITE(81073)), get(o_59588, NM(54), SITE(81074)), get(o_59588, NM(145), SITE(81075))}; invoke(t121650, NM(139), SITE(81076), t121651, uint32_t(3)); }); });
(void)({ const Value t121658 = ({ const Value t121652[] = {Value((less(get(o_59588, NM(145), SITE(81081)), Value(0.0), 1) ? ((num(({ const Value t121653 = T6_59576; ({ const Value t121654[] = {get(o_59588, NM(763), SITE(81077))}; invoke(t121653, NM(2916), SITE(81078), t121654, uint32_t(1)); }); })) - num(z2_59589)) + 0.85) : ({ Value t121657 = add(z2_59589, Value(0.85)); (num(t121657) - num(({ const Value t121655 = T6_59576; ({ const Value t121656[] = {get(o_59588, NM(763), SITE(81079))}; invoke(t121655, NM(2917), SITE(81080), t121656, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_260, undefined, t121652, uint32_t(3)); }); set(o_59588, NM(1370), t121658, SITE(81082)); t121658; });
}
}
}
Value z_59581 = add(Value(30.0), ({ const Value t121659[] = {q2_59572, get(T6_59576, NM(590), SITE(81083))}; call(G.oursAt_277, undefined, t121659, uint32_t(2)); }));
(void)({ const Value t121667 = (truthy(get(st6_59574, NM(742), SITE(81087))) ? Value((num(({ const Value t121660 = get(st6_59574, NM(1368), SITE(81084)); truthy(t121660) ? t121660 : Value(0.0); })) * 0.9)) : (less(v_59571, Value(2.0), 0) ? Value(0.0) : ({ const Value t121661[] = {Value((({ double t121666 = (num(({ const Value t121662 = T6_59576; ({ const Value t121663[] = {q2_59572}; invoke(t121662, NM(2916), SITE(81085), t121663, uint32_t(1)); }); })) - num(z_59581)); Jmax(t121666, (num(z_59581) - num(({ const Value t121664 = T6_59576; ({ const Value t121665[] = {q2_59572}; invoke(t121664, NM(2917), SITE(81086), t121665, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_260, undefined, t121661, uint32_t(3)); }))); set(self, NM(1370), t121667, SITE(81088)); t121667; });
return undefined;
}
// halfOf 30999
Value w9032(const Call& c) { (void)c;     Value o_59887 = c[0]; 
return Value((equal(get(o_59887, NM(164), SITE(81915)), TX(2110)) ? 0.3 : (truthy(({ const Value t122424 = ({ const Value t122422 = regex(TX(7098), ""); ({ const Value t122423[] = {get(o_59887, NM(164), SITE(81912))}; invoke(t122422, NM(231), SITE(81913), t122423, uint32_t(1)); }); }); truthy(t122424) ? t122424 : Value(less(get(o_59887, NM(59), SITE(81914)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_59887, NM(792), SITE(81911))) ? 1.27 : 0.95))));
}
// function 31203
Value w9060(const Call& c) { (void)c;   const Value o_60037 = c.fn->held_()[0];  Value q2_60044 = c[0]; 
return Value((((!equal(q2_60044, o_60037) && ({ Value t122722 = get(q2_60044, NM(145), SITE(82149)); equal(t122722, get(o_60037, NM(145), SITE(82150))); })) && !truthy(get(q2_60044, NM(562), SITE(82151)))) && ({ double t122725 = std::fabs(({ Value t122723 = get(q2_60044, NM(78), SITE(82152)); (num(t122723) - num(get(o_60037, NM(78), SITE(82153)))); })); (t122725 < ((num(({ Value t122724 = get(q2_60044, NM(59), SITE(82154)); add(t122724, get(o_60037, NM(59), SITE(82155))); })) / 2.0) + 3.0)); })));
}
// constructor 31250
Value w9070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_60082 = c[0]; 
(void)({ const Value t122787 = T6_60082; set(self, NM(571), t122787, SITE(82205)); t122787; });
(void)({ const bool t122788 = false; set(self, NM(132), Value(t122788), SITE(82206)); t122788; });
(void)({ const double t122789 = 0.0; set(self, NM(204), Value(t122789), SITE(82207)); t122789; });
(void)({ const Value t122790 = null; set(self, NM(164), t122790, SITE(82208)); t122790; });
(void)({ const double t122791 = 1.0; set(self, NM(146), Value(t122791), SITE(82209)); t122791; });
(void)({ const Value t122792 = null; set(self, NM(763), t122792, SITE(82210)); t122792; });
(void)({ const Value t122793 = made(SHAPE(1537), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1940), t122793, SITE(82211)); t122793; });
(void)({ const Value t122794 = null; set(self, NM(330), t122794, SITE(82212)); t122794; });
(void)({ const double t122795 = 0.0; set(self, NM(2400), Value(t122795), SITE(82213)); t122795; });
(void)({ const Value t122796 = null; set(self, NM(1250), t122796, SITE(82214)); t122796; });
(void)({ const Value t122798 = ({ const Value t122797[] = {T6_60082}; construct(G.Strips_1224, t122797, uint32_t(1)); }); set(self, NM(804), t122798, SITE(82215)); t122798; });
(void)({ Value t122800 = get(self, NM(804), SITE(82216)); ({ const Value t122799 = Value(function(w9071, "", 1, {self}, 2)); set(t122800, NM(2620), t122799, SITE(82217)); t122799; }); });
(void)({ const Value t122802 = ({ const Value t122801[] = {Value((G.SEE_1226 + 1.0))}; construct(global(NM(549), SITE(82218)), t122801, uint32_t(1)); }); set(self, NM(1443), t122802, SITE(82219)); t122802; });
(void)({ const Value t122803 = construct(global(NM(439), SITE(82220)), nullptr, uint32_t(0)); set(self, NM(1426), t122803, SITE(82221)); t122803; });
(void)({ const Value t122804 = null; set(self, NM(778), t122804, SITE(82222)); t122804; });
(void)({ const bool t122805 = false; set(self, NM(410), Value(t122805), SITE(82223)); t122805; });
(void)({ const double t122806 = 0.0; set(self, NM(2918), Value(t122806), SITE(82224)); t122806; });
(void)({ const Value t122807 = null; set(self, NM(2091), t122807, SITE(82225)); t122807; });
return self;
}
// carries 31313
Value w9077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60110 = c[0]; Value v_60111 = c[1]; 
Value T6_60112 = get(self, NM(571), SITE(82253)); Value q2_60113 = get(T6_60112, NM(505), SITE(82254));
(void)({ const Value t122850 = null; set(self, NM(2892), t122850, SITE(82255)); t122850; });
if (((!less(v_60111, Value(0.3), 1) || !truthy(get(self, NM(125), SITE(82256)))) || !truthy(get(self, NM(2934), SITE(82257))))) {
return undefined;
}
double home2_60114 = (num(({ Value t122851 = get(q2_60113, NM(146), SITE(82258)); add(t122851, get(q2_60113, NM(265), SITE(82259))); })) - 1.0);
if (less(get(T6_60112, NM(590), SITE(82260)), Value((home2_60114 + 0.12)), 0)) {
{
if (truthy(({ const Value t122852 = self; ({ const Value t122853[] = {s2_60110, Value((10.0 + (num(v_60111) * 4.6))), Value((home2_60114 + ({ double t122854 = G.SLIM_1228; Jmax(t122854, num(get(self, NM(326), SITE(82261)))); })))}; invoke(t122852, NM(76), SITE(82262), t122853, uint32_t(3)); }); }))) {
{
(void)({ const bool t122855 = false; set(self, NM(2934), Value(t122855), SITE(82263)); t122855; });
(void)({ const double t122859 = ({ Value t122858 = get(self, NM(164), SITE(82264)); Jmin(num(t122858), (num(({ const Value t122856 = self; ({ const Value t122857[] = {s2_60110, v_60111}; invoke(t122856, NM(1846), SITE(82265), t122857, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(164), Value(t122859), SITE(82266)); t122859; });
}
}
return undefined;
}
}
Value E2_60115 = ((({ Value t122863 = get(T6_60112, NM(154), SITE(82268)); (num(t122863) - num(({ const Value t122862 = get(self, NM(2950), SITE(82269)); !t122862.none() ? t122862 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1538), {Value(0.0)}) : ({ const Value t122860 = self; ({ const Value t122861[] = {s2_60110, Value((10.0 + (num(v_60111) * 4.6)))}; invoke(t122860, NM(76), SITE(82267), t122861, uint32_t(2)); }); }));
if (!truthy(E2_60115)) {
return undefined;
}
double m3_60116 = Jmax(0.1, (num(get(T6_60112, NM(590), SITE(82270))) - home2_60114)); double need3_60117 = ((m3_60116 / Jmax(0.12, Jmin(1.45, (num(v_60111) * 0.11)))) + 0.6); double wait_60118 = (((num(get(E2_60115, NM(248), SITE(82271))) / num(v_60111)) - need3_60117) - 0.3); Value go4_60119 = ((wait_60118 <= 0.0) ? Value(!truthy(({ const Value t122864 = self; ({ const Value t122865[] = {s2_60110, v_60111, Value(home2_60114), Value(0.0), Value(Jmin(0.7, (need3_60117 * 0.6)))}; invoke(t122864, NM(2951), SITE(82272), t122865, uint32_t(5)); }); }))) : ({ const Value t122870 = ({ const Value t122866 = self; ({ const Value t122867[] = {s2_60110, v_60111, Value(home2_60114), Value((wait_60118 - 0.1)), Value((wait_60118 + need3_60117))}; invoke(t122866, NM(2951), SITE(82273), t122867, uint32_t(5)); }); }); !truthy(t122870) ? t122870 : Value(!truthy(({ const Value t122868 = self; ({ const Value t122869[] = {s2_60110, v_60111, Value(home2_60114), Value(0.0), Value((need3_60117 + 0.3))}; invoke(t122868, NM(2951), SITE(82274), t122869, uint32_t(5)); }); }))); }));
if (!truthy(go4_60119)) {
{
(void)({ const double t122871 = Jmax(0.0, wait_60118); set(self, NM(2892), Value(t122871), SITE(82275)); t122871; });
return undefined;
}
}
(void)({ const bool t122872 = false; set(self, NM(2934), Value(t122872), SITE(82276)); t122872; });
(void)({ const double t122875 = (num(({ const Value t122873 = self; ({ const Value t122874[] = {s2_60110, v_60111}; invoke(t122873, NM(1846), SITE(82277), t122874, uint32_t(2)); }); })) - 1.0); set(self, NM(164), Value(t122875), SITE(82278)); t122875; });
(void)({ const bool t122876 = true; set(self, NM(2003), Value(t122876), SITE(82279)); t122876; });
(void)({ Value t122879 = get(self, NM(1940), SITE(82282)); ({ const Value t122878 = add(({ const Value t122877 = get(get(self, NM(1940), SITE(82280)), NM(2952), SITE(82281)); truthy(t122877) ? t122877 : Value(0.0); }), Value(1.0)); set(t122879, NM(2952), t122878, SITE(82283)); t122878; }); });
return undefined;
}
// soil 31431
Value w9086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60181 = c[0]; 
Value T6_60182 = get(self, NM(571), SITE(82406)); Value E2_60183 = get(T6_60182, NM(316), SITE(82407)); Value M7_60184 = ({ const Value t122985 = self; Value t122984 = get(t122985, NM(2956), SITE(82408)); if (!truthy(t122984)) { t122984 = construct(global(NM(439), SITE(82410)), nullptr, uint32_t(0)); set(t122985, NM(2956), t122984, SITE(82409)); } t122984; });
Value y_60185 = ({ const Value t122986 = M7_60184; ({ const Value t122987[] = {i_60181}; invoke(t122986, NM(197), SITE(82411), t122987, uint32_t(1)); }); });
if (({ Value t122988 = y_60185; equal(t122988, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_60184, NM(198), SITE(82412)), Value(400.0), 1)) {
(void)({ const Value t122989 = M7_60184; invoke(t122989, NM(199), SITE(82413), nullptr, uint32_t(0)); });
}
(void)(y_60185 = Value(9.0));
{ double x_60186 = 0.0;
for (; (x_60186 < 9.0); (void)(x_60186 = (x_60186 + 3.0))) {
{
double X_60187 = ({ double t122991 = (num(i_60181) * 9.0); (t122991 + x_60186); });
(void)(y_60185 = Value(({ Value t122997 = y_60185; Jmin(num(t122997), (num(({ Value t122996 = add(Value(1.9), get(({ const Value t122992 = get(T6_60182, NM(4), SITE(82414)); ({ const Value t122993[] = {Value(X_60187)}; invoke(t122992, NM(147), SITE(82415), t122993, uint32_t(1)); }); }), NM(363), SITE(82416))); add(t122996, (truthy(E2_60183) ? ({ const Value t122994 = E2_60183; ({ const Value t122995[] = {Value(X_60187), Value((-1.0))}; invoke(t122994, NM(1370), SITE(82417), t122995, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t122998 = M7_60184; ({ const Value t122999[] = {i_60181, y_60185}; invoke(t122998, NM(200), SITE(82418), t122999, uint32_t(2)); }); });
}
}
return y_60185;
}
// forget 33289
Value w9232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_61019 = get(self, NM(1508), SITE(85305)); double x_61020 = Jmax(0.0, Jround(num(get(self, NM(590), SITE(85306))))); Value n3_61021 = ({ const Value t125686 = ({ Value t125684; t125684 = ({ const Value t125685 = get(H6_61019, NM(763), SITE(85307)); if (t125685.none()) goto L125683; get(t125685, NM(146), SITE(85308)); }); L125683: t125684; }); !t125686.none() ? t125686 : get(H6_61019, NM(146), SITE(85309)); });
(void)({ const Value t125687 = null; set(self, NM(1621), t125687, SITE(85310)); t125687; });
(void)({ const Value t125689 = (less(get(self, NM(590), SITE(85312)), Value((-0.35)), 0) ? ({ const Value t125688 = get(self, NM(1432), SITE(85311)); truthy(t125688) ? t125688 : Value(1.0); }) : Value(0.0)); set(self, NM(1432), t125689, SITE(85313)); t125689; });
if (!truthy(get(H6_61019, NM(132), SITE(85314)))) {
{
(void)({ const bool t125690 = ((x_61020 > 0.0) && less(get(self, NM(1504), SITE(85315)), Value(1.0), 1)); set(self, NM(12), Value(t125690), SITE(85316)); t125690; });
(void)({ const double t125691 = 0.0; set(self, NM(1089), Value(t125691), SITE(85317)); t125691; });
}
} else {
if ((!(!equal(get(H6_61019, NM(778), SITE(85318)), null) && equal(get(H6_61019, NM(164), SITE(85319)), null)) && !truthy(get(H6_61019, NM(410), SITE(85320))))) {
{
if (truthy(({ const Value t125696 = ({ const Value t125694 = get(H6_61019, NM(2934), SITE(85321)); !truthy(t125694) ? t125694 : Value(({ Value t125693 = get(self, NM(590), SITE(85322)); less(t125693, Value(({ Value t125692 = get(H6_61019, NM(558), SITE(85323)); (num(t125692) - (num(get(H6_61019, NM(326), SITE(85324))) * 0.6)); })), 1); })); }); truthy(t125696) ? t125696 : ({ const Value t125695 = H6_61019; invoke(t125695, NM(3011), SITE(85325), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t125697 = false; set(H6_61019, NM(2934), Value(t125697), SITE(85326)); t125697; });
if ((x_61020 > (num(n3_61021) - 0.5))) {
(void)({ const double t125698 = Jround((x_61020 - num(n3_61021))); set(H6_61019, NM(164), Value(t125698), SITE(85327)); t125698; });
} else {
{
(void)({ const Value t125699 = null; set(H6_61019, NM(164), t125699, SITE(85328)); t125699; });
(void)({ const double t125700 = Jmax(0.0, Jmin(x_61020, (std::floor(num(add(n3_61021, Value(0.02)))) - 1.0))); set(H6_61019, NM(204), Value(t125700), SITE(85329)); t125700; });
}
}
}
}
}
return undefined;
}
// ground 33426
Value w9244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61069 = c[0]; Value v_61070 = c[1]; 
Value E2_61071 = get(self, NM(316), SITE(85525)); double l_61072 = (num(get(self, NM(59), SITE(85526))) / 2.0); double d_61073 = (less(v_61070, Value(0.0), 0) ? (-1.0) : 1.0); double far8_61074 = ((l_61072 + 6.0) + (std::fabs(num(v_61070)) * 3.2));
double y_61075 = 9.0;
{ double x_61076 = (-l_61072);
for (; ; (void)(x_61076 = Jmin(far8_61074, (x_61076 + 9.0)))) {
{
Value X_61077 = add(s2_61069, Value((d_61073 * x_61076)));
(void)(y_61075 = ({ double t125828 = y_61075; Jmin(t125828, (num(({ Value t125827 = add(Value(0.95), get(({ const Value t125823 = get(self, NM(4), SITE(85527)); ({ const Value t125824[] = {X_61077}; invoke(t125823, NM(147), SITE(85528), t125824, uint32_t(1)); }); }), NM(421), SITE(85529))); add(t125827, (truthy(E2_61071) ? ({ const Value t125825 = E2_61071; ({ const Value t125826[] = {X_61077, Value(1.0)}; invoke(t125825, NM(1370), SITE(85530), t125826, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); }));
if ((x_61076 >= far8_61074)) {
break;
}
}
} }
return Value(Jmin(0.0, ((-(({ double t125830 = y_61075; (t125830 - num(({ const Value t125829[] = {self}; call(G.halfOf_1216, undefined, t125829, uint32_t(1)); }))); }) + 0.95)) / 2.4)));
}
// lanes 33947
Value w9252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_61250 = c[0]; Value dt_61251 = c[1]; Value s2_61252 = c[2]; Value v_61253 = c[3]; const Value t126628 = c[4]; needObject(t126628); Value want_61254 = get(t126628, NM(2491), SITE(86586)); Value lead_61255 = get(t126628, NM(1096), SITE(86587)); Value lv_61256 = get(t126628, NM(734), SITE(86588)); Value odd3_61257 = get(t126628, NM(2865), SITE(86589)); Value gap3_61258 = get(t126628, NM(330), SITE(86590)); Value idler_61259 = get(t126628, NM(2866), SITE(86591)); Value inLane2_61260 = get(t126628, NM(3024), SITE(86592)); Value hold4_61261 = get(t126628, NM(539), SITE(86593)); Value m3_61262 = get(t126628, NM(265), SITE(86594)); Value me_61263 = get(t126628, NM(1023), SITE(86595)); Value q2_61264 = get(t126628, NM(763), SITE(86596)); Value N9_61265 = get(t126628, NM(193), SITE(86597)); Value whoLead_61266 = get(t126628, NM(3025), SITE(86598)); 
if (truthy(get(o_61250, NM(2919), SITE(86599)))) {
{
if (({ Value t126629 = get(o_61250, NM(2166), SITE(86600)); !equal(t126629, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_61269 = ({ const Value t126630 = self; ({ const Value t126631[] = {o_61250, Value((-num(get(q2_61264, NM(265), SITE(86601))))), G.F2_1282}; invoke(t126630, NM(122), SITE(86602), t126631, uint32_t(3)); }); });
if ((less(get(S37_61269, NM(387), SITE(86603)), Value(45.0), 1) && less(get(S37_61269, NM(694), SITE(86604)), Value(4.0), 1))) {
{
(void)({ const double t126632 = 0.0; set(o_61250, NM(2919), Value(t126632), SITE(86605)); t126632; });
(void)({ const double t126633 = 0.0; set(o_61250, NM(558), Value(t126633), SITE(86606)); t126633; });
(void)({ const Value t126634 = ({ 0.0; undefined; }); set(o_61250, NM(2918), t126634, SITE(86607)); t126634; });
}
}
return undefined;
}
}
if ((less(get(o_61250, NM(145), SITE(86608)), Value(0.0), 0) && !truthy(m3_61262))) {
{
(void)({ const double t126635 = 0.0; set(o_61250, NM(558), Value(t126635), SITE(86609)); t126635; });
return undefined;
}
}
if (!equal(get(o_61250, NM(2930), SITE(86610)), N9_61265)) {
{
(void)({ const Value t126636 = N9_61265; set(o_61250, NM(2930), t126636, SITE(86611)); t126636; });
if (({ Value t126637 = get(o_61250, NM(558), SITE(86612)); less(t126637, Value((num(N9_61265) - 1.0)), 1); })) {
{
(void)({ const double t126638 = Jmax(0.0, (num(N9_61265) - 1.0)); set(o_61250, NM(558), Value(t126638), SITE(86613)); t126638; });
(void)({ const double t126639 = 0.0; set(o_61250, NM(2481), Value(t126639), SITE(86614)); t126639; });
}
}
}
}
if (truthy(get(o_61250, NM(542), SITE(86615)))) {
{
if (((({ Value t126640 = get(o_61250, NM(558), SITE(86616)); less(t126640, get(o_61250, NM(1250), SITE(86617)), 1); }) && ({ Value t126646 = get(({ const Value t126641 = self; ({ const Value t126642[] = {o_61250, ({ const Value t126643 = self; ({ const Value t126644[] = {o_61250, Value((num(get(o_61250, NM(558), SITE(86618))) - 1.0)), q2_61264}; invoke(t126643, NM(485), SITE(86619), t126644, uint32_t(3)); }); }), G.F2_1282}; invoke(t126641, NM(122), SITE(86620), t126642, uint32_t(3)); }); }), NM(387), SITE(86621)); less(t126646, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t126645 = get(o_61250, NM(188), SITE(86622)); (num(t126645) - num(get(G.F2_1282, NM(2995), SITE(86623)))); })), 2.0) / 5.0))), 1); })) && ({ Value t126648 = get(G.F2_1282, NM(694), SITE(86624)); less(t126648, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t126647 = get(G.F2_1282, NM(3001), SITE(86625)); (num(t126647) - num(get(o_61250, NM(188), SITE(86626)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t126649 = o_61250; const Value t126651 = get(t126649, NM(558), SITE(86627)); const double t126652 = (num(t126651) - 1.0); set(t126649, NM(558), Value(t126652), SITE(86628)); t126652; });
(void)({ const double t126653 = 0.0; set(o_61250, NM(2481), Value(t126653), SITE(86629)); t126653; });
}
}
if (({ Value t126654 = get(o_61250, NM(558), SITE(86630)); less(t126654, get(o_61250, NM(1250), SITE(86631)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t126657 = ({ const bool t126656 = ({ Value t126655 = get(o_61250, NM(2912), SITE(86632)); !equal(t126655, ({ 0.0; undefined; })); }); t126656 ? Value(t126656) : get(o_61250, NM(15), SITE(86633)); }); truthy(t126657) ? t126657 : Value(less(get(o_61250, NM(2911), SITE(86634)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_61267 = (num(get(o_61250, NM(188), SITE(86635))) - num(lv_61256)); bool ours3_61268 = less(get(o_61250, NM(145), SITE(86636)), Value(0.0), 1);
if (truthy(({ const Value t126665 = ({ const Value t126663 = ({ const Value t126662 = ({ const bool t126658 = !ours3_61268; !t126658 ? Value(t126658) : m3_61262; }); !truthy(t126662) ? t126662 : Value(({ Value t126661 = ({ const Value t126659 = self; ({ const Value t126660[] = {get(self, NM(590), SITE(86637))}; invoke(t126659, NM(520), SITE(86638), t126660, uint32_t(1)); }); }); less(t126661, Value((num(get(q2_61264, NM(146), SITE(86639))) - 0.6)), 1); })); }); !truthy(t126663) ? t126663 : Value(less(get(o_61250, NM(78), SITE(86640)), s2_61252, 1)); }); !truthy(t126665) ? t126665 : Value(({ double t126664 = (num(get(o_61250, NM(78), SITE(86641))) - num(s2_61252)); (t126664 < (60.0 + (num(add(get(o_61250, NM(188), SITE(86642)), Value(Jmax(0.0, num(v_61253))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t126667 = ((ours3_61268 && !truthy(m3_61262)) && equal(get(o_61250, NM(558), SITE(86643)), Value(0.0))); !t126667 ? Value(t126667) : ({ const Value t126666 = get(o_61250, NM(2911), SITE(86644)); truthy(t126666) ? t126666 : Value(equal(whoLead_61266, self)); }); }))) {
return undefined;
}
(void)({ const Value t126670 = ((((((ours3_61268 && equal(whoLead_61266, self)) && (std::fabs(num(v_61253)) < 12.0)) && ({ Value t126669 = get(o_61250, NM(188), SITE(86646)); less(t126669, Value(Jmax(3.0, num(add(v_61253, Value(1.5))))), 0); })) && less(want_61254, add(v_61253, Value(2.0)), 1)) && less(lead_61255, Value((14.0 + (num(v_61253) * 2.0))), 0)) ? add(({ const Value t126668 = get(o_61250, NM(3004), SITE(86645)); truthy(t126668) ? t126668 : Value(0.0); }), dt_61251) : Value(0.0)); set(o_61250, NM(3004), t126670, SITE(86647)); t126670; });
if (less(get(o_61250, NM(3004), SITE(86648)), Value(3.0), 1)) {
(void)({ const Value t126671 = get(self, NM(154), SITE(86649)); set(self, NM(3022), t126671, SITE(86650)); t126671; });
}
if (((({ Value t126672 = get(o_61250, NM(558), SITE(86651)); less(t126672, Value((num(N9_61265) - 1.0)), 0); }) && (equal(get(o_61250, NM(558), SITE(86652)), Value(0.0)) || (((equal(get(o_61250, NM(558), SITE(86653)), Value(1.0)) && !truthy(get(o_61250, NM(792), SITE(86654)))) && less(get(o_61250, NM(2481), SITE(86655)), Value(2.0), 1)) && (std::fabs(({ Value t126675 = get(o_61250, NM(54), SITE(86656)); (num(t126675) - num(({ const Value t126673 = self; ({ const Value t126674[] = {o_61250, Value(1.0), q2_61264}; invoke(t126673, NM(485), SITE(86657), t126674, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_61262) && equal(get(o_61250, NM(558), SITE(86658)), Value(0.0))))) {
{
Value L5_61270 = add(get(o_61250, NM(558), SITE(86659)), Value(1.0));
if (truthy(({ const Value t126678 = lengthOf(get(self, NM(2910), SITE(86660)), SITE(86661)); !truthy(t126678) ? t126678 : ({ const Value t126676 = get(self, NM(2910), SITE(86662)); ({ const Value t126677[] = {Value(function(w9253, "", 1, {m3_61262, o_61250}, 2))}; invoke(t126676, NM(56), SITE(86663), t126677, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t126685 = ({ const Value t126684 = ({ const bool t126683 = (!truthy(({ const bool t126679 = less(want_61254, add(lv_61256, Value(1.5)), 1); t126679 ? Value(t126679) : odd3_61257; })) || less(lead_61255, Value(((24.0 + (({ Value t126680 = get(o_61250, NM(188), SITE(86664)); (num(t126680) * num(get(o_61250, NM(330), SITE(86665)))); }) * 1.35)) + (Jmax(0.0, dv3_61267) * 7.0))), 1)); t126683 ? Value(t126683) : ({ const Value t126682 = ({ const Value t126681 = hold4_61261; !truthy(t126681) ? t126681 : Value(!truthy(odd3_61257)); }); !truthy(t126682) ? t126682 : Value(!truthy(get(o_61250, NM(2901), SITE(86666)))); }); }); truthy(t126684) ? t126684 : Value(less(get(o_61250, NM(2481), SITE(86667)), Value(1.5), 0)); }); truthy(t126685) ? t126685 : Value((less(get(o_61250, NM(2877), SITE(86668)), Value(0.0), 1) && !truthy(odd3_61257))); }))) {
{
if (less(L5_61270, Value(1.0), 1)) {
(void)({ const Value t126686 = self; ({ const Value t126687[] = {o_61250, dt_61251, s2_61252, v_61253, made(SHAPE(1561), {want_61254, odd3_61257, idler_61259, inLane2_61260, m3_61262, me_61263, q2_61264})}; invoke(t126686, NM(953), SITE(86669), t126687, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_61271 = ({ const Value t126688 = self; ({ const Value t126689[] = {o_61250, (truthy(m3_61262) ? ({ const Value t126690 = self; ({ const Value t126691[] = {o_61250, L5_61270, q2_61264}; invoke(t126690, NM(485), SITE(86670), t126691, uint32_t(3)); }); }) : Value(1.0)), G.F2_1282}; invoke(t126688, NM(122), SITE(86671), t126689, uint32_t(3)); }); }); double dl_61272 = Jmax(1.5, (num(want_61254) - num(lv_61256))); double td_61273 = ((num(add(add(Value(Jmin(num(lead_61255), 60.0)), get(o_61250, NM(59), SITE(86672))), Value(25.0))) / dl_61272) + 3.0);
if (truthy(({ const Value t126693 = ({ const bool t126692 = ours3_61268; !t126692 ? Value(t126692) : inLane2_61260; }); !truthy(t126693) ? t126693 : Value(!truthy(odd3_61257)); }))) {
{
double ds_61275 = ({ double t126694 = ((num(get(o_61250, NM(78), SITE(86673))) - num(s2_61252)) - num(me_61263)); (t126694 - (num(get(o_61250, NM(59), SITE(86674))) / 2.0)); });
if ((((ds_61275 > (-2.0)) && less(v_61253, add(get(o_61250, NM(188), SITE(86675)), Value(0.5)), 1)) && ((ds_61275 / (num(v_61253) - num(get(o_61250, NM(188), SITE(86676))))) < (td_61273 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_61262)) {
{
if (truthy(({ const bool t126699 = ((!ours3_61268 && less(get(q2_61264, NM(146), SITE(86677)), Value(2.0), 0)) && less(({ const Value t126695 = self; ({ const Value t126696[] = {o_61250, L5_61270, q2_61264}; invoke(t126695, NM(485), SITE(86678), t126696, uint32_t(3)); }); }), Value((-1.5)), 1)); !t126699 ? Value(t126699) : ({ const Value t126697 = get(self, NM(204), SITE(86679)); ({ const Value t126698[] = {Value(function(w9254, "", 1, {o_61250}, 2))}; invoke(t126697, NM(56), SITE(86680), t126698, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t126702 = get(B13_61271, NM(387), SITE(86681)); less(t126702, Value(({ double t126701 = (6.0 + (0.3 * num(get(o_61250, NM(188), SITE(86682))))); (t126701 + (Jmax(0.0, ({ Value t126700 = get(o_61250, NM(188), SITE(86683)); (num(t126700) - num(get(B13_61271, NM(2995), SITE(86684)))); })) * 5.0)); })), 0); }) || (({ Value t126703 = get(B13_61271, NM(2995), SITE(86685)); less(t126703, add(lv_61256, Value(0.8)), 0); }) && ({ Value t126704 = get(B13_61271, NM(387), SITE(86686)); less(t126704, add(lead_61255, Value(60.0)), 0); }))) || ({ Value t126714 = get(B13_61271, NM(694), SITE(86687)); less(t126714, Value(((less(get(o_61250, NM(3004), SITE(86700)), Value(3.0), 1) && less(get(B13_61271, NM(3001), SITE(86701)), Value(15.0), 0)) ? ({ double t126708 = ({ double t126706 = (3.5 + (num(get(o_61250, NM(188), SITE(86688))) * 0.15)); (t126706 + (Jmax(0.0, ({ Value t126705 = get(B13_61271, NM(3001), SITE(86689)); (num(t126705) - num(get(o_61250, NM(188), SITE(86690)))); })) * 0.4)); }); (t126708 + (Jpow(Jmax(0.0, ({ Value t126707 = get(B13_61271, NM(3001), SITE(86691)); (num(t126707) - num(get(o_61250, NM(188), SITE(86692)))); })), 2.0) / 6.0)); }) : ({ double t126713 = (5.0 + (0.25 * num(get(o_61250, NM(188), SITE(86693))))); (t126713 + (({ Value t126712 = get(B13_61271, NM(3001), SITE(86698)); less(t126712, get(o_61250, NM(188), SITE(86699)), 1); }) ? ({ double t126711 = (({ Value t126709 = get(B13_61271, NM(3001), SITE(86694)); (num(t126709) - num(get(o_61250, NM(188), SITE(86695)))); }) * 1.4); (t126711 + (Jpow(({ Value t126710 = get(B13_61271, NM(3001), SITE(86696)); (num(t126710) - num(get(o_61250, NM(188), SITE(86697)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_61270, Value(1.0), 1)) {
(void)({ const Value t126715 = self; ({ const Value t126716[] = {o_61250, dt_61251, s2_61252, v_61253, made(SHAPE(1561), {want_61254, odd3_61257, idler_61259, inLane2_61260, m3_61262, me_61263, q2_61264})}; invoke(t126715, NM(953), SITE(86702), t126716, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t126718 = (!ours3_61268 || less(get(self, NM(590), SITE(86703)), Value(0.3), 1)); t126718 ? Value(t126718) : ({ const Value t126717 = get(get(self, NM(803), SITE(86704)), NM(2898), SITE(86705)); !truthy(t126717) ? t126717 : Value(!truthy(get(o_61250, NM(2901), SITE(86706)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t126722 = ({ const Value t126719 = odd3_61257; !truthy(t126719) ? t126719 : Value(less(v_61253, Value((-0.3)), 1)); }); !truthy(t126722) ? t126722 : ({ const Value t126720 = get(self, NM(204), SITE(86707)); ({ const Value t126721[] = {Value(function(w9255, "", 1, {o_61250, s2_61252, me_61263}, 2))}; invoke(t126720, NM(56), SITE(86708), t126721, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_61277 = (truthy(odd3_61257) ? (({ double t126725 = ({ double t126723 = Jmax(0.0, (num(gap3_61258) - 40.0)); (t126723 / Jmax(3.0, (num(get(o_61250, NM(188), SITE(86709))) - num(v_61253)))); }); (t126725 + (num(add(({ Value t126724 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_61258)))), get(self, NM(59), SITE(86710))); add(t126724, get(o_61250, NM(59), SITE(86711))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_61253))))); }) + 1.0) : 0.0); Value need3_61278 = (truthy(odd3_61257) ? ({ Value t126726 = add(Value((30.0 + Jmax(0.0, num(gap3_61258)))), get(self, NM(59), SITE(86712))); add(t126726, get(o_61250, NM(59), SITE(86713))); }) : Value(({ double t126727 = (num(add(add(get(o_61250, NM(188), SITE(86714)), Value(dl_61272)), Value(25.0))) * Jmin(12.0, td_61273)); (t126727 + (truthy(get(o_61250, NM(2901), SITE(86715))) ? 0.0 : 40.0)); })));
const Value t126731 = listOf(({ const Value t126728 = self; ({ const Value t126729[] = {o_61250, add(({ Value t126730 = add(Value(Jmin(num(lead_61255), 60.0)), get(o_61250, NM(59), SITE(86716))); add(t126730, get(self, NM(59), SITE(86717))); }), Value(12.0)), Value(dl_61272), Value(dv3_61267)}; invoke(t126728, NM(3029), SITE(86718), t126729, uint32_t(4)); }); })); Value T_2_61279 = element(t126731, 0.0); Value S_3_61280 = element(t126731, 1.0); double L__61281 = ((num(({ const Value t126734 = get(({ const Value t126732 = get(self, NM(111), SITE(86719)); ({ const Value t126733[] = {add(get(o_61250, NM(78), SITE(86720)), Value(150.0))}; invoke(t126732, NM(54), SITE(86721), t126733, uint32_t(1)); }); }), NM(506), SITE(86722)); truthy(t126734) ? t126734 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_61257) && !truthy(get(o_61250, NM(2901), SITE(86723)))) && ({ double t126737 = ({ Value t126735 = add(T_2_61279, S_3_61280); (num(t126735) * num(add(add(Value(L__61281), lv_61256), Value(dl_61272)))); }); (t126737 > (({ Value t126736 = get(self, NM(363), SITE(86724)); (num(t126736) - (num(get(o_61250, NM(78), SITE(86725))) - num(s2_61252))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t126741 = ({ const Value t126738 = odd3_61257; !truthy(t126738) ? t126738 : Value(less(v_61253, Value((-0.3)), 1)); }); !truthy(t126741) ? t126741 : Value(({ Value t126740 = add(Value((past_61277 * L__61281)), need3_61278); less(t126740, Value(({ Value t126739 = get(self, NM(363), SITE(86726)); (num(t126739) - (num(get(o_61250, NM(78), SITE(86727))) - num(s2_61252))); })), 1); })); }))) {
return undefined;
}
for (Walk t126742(get(self, NM(204), SITE(86728))); t126742.next();) { Value q3_61284 = t126742.now();
if (((!equal(q3_61284, o_61250) && !truthy(get(q3_61284, NM(562), SITE(86729)))) && (less(get(q3_61284, NM(145), SITE(86742)), Value(0.0), 0) ? (({ Value t126743 = get(q3_61284, NM(78), SITE(86730)); less(t126743, Value((num(get(o_61250, NM(78), SITE(86731))) - 8.0)), 1); }) && ({ double t126752 = ({ Value t126744 = get(q3_61284, NM(78), SITE(86732)); (num(t126744) - num(get(o_61250, NM(78), SITE(86733)))); }); less(Value(t126752), add(need3_61278, Value(({ double t126751 = Jmax(past_61277, num((truthy(({ const Value t126750 = ({ const Value t126749 = odd3_61257; !truthy(t126749) ? t126749 : Value(less(v_61253, Value((-0.3)), 1)); }); !truthy(t126750) ? t126750 : Value(less(gap3_61258, Value(25.0), 0)); })) ? ({ const Value t126745 = self; ({ const Value t126746[] = {o_61250, Value(Jmax(0.0, num(gap3_61258))), ({ const Value t126747 = self; ({ const Value t126748[] = {o_61250}; invoke(t126747, NM(2417), SITE(86734), t126748, uint32_t(1)); }); })}; invoke(t126745, NM(3007), SITE(86735), t126746, uint32_t(3)); }); }) : Value(0.0)))); (t126751 * Jmax(8.0, num(get(q3_61284, NM(188), SITE(86736))))); }))), 0); })) : ((less(get(q3_61284, NM(54), SITE(86737)), Value(0.3), 1) && (std::fabs(({ Value t126753 = get(q3_61284, NM(78), SITE(86738)); (num(t126753) - num(get(o_61250, NM(78), SITE(86739)))); })) < 40.0)) && !truthy(({ const Value t126754 = get(o_61250, NM(2901), SITE(86740)); !truthy(t126754) ? t126754 : get(q3_61284, NM(2901), SITE(86741)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_61257) && less(get(o_61250, NM(78), SITE(86743)), s2_61252, 0)) && ((num(s2_61252) - num(get(o_61250, NM(78), SITE(86744)))) > (60.0 + (dv3_61267 * 9.0))))) {
return undefined;
}
Value c2_61282 = ({ const Value t126755 = get(self, NM(111), SITE(86745)); ({ const Value t126756[] = {add(get(o_61250, NM(78), SITE(86746)), Value(120.0))}; invoke(t126755, NM(54), SITE(86747), t126756, uint32_t(1)); }); });
if (truthy(({ const bool t126761 = (!truthy(odd3_61257) && !truthy(get(o_61250, NM(2901), SITE(86748)))); !t126761 ? Value(t126761) : ({ const Value t126760 = ({ const Value t126759 = ({ const Value t126758 = ({ const bool t126757 = less(get(c2_61282, NM(522), SITE(86749)), Value((1.0 / 350.0)), 1); t126757 ? Value(t126757) : get(c2_61282, NM(447), SITE(86750)); }); truthy(t126758) ? t126758 : get(c2_61282, NM(491), SITE(86751)); }); truthy(t126759) ? t126759 : get(c2_61282, NM(130), SITE(86752)); }); truthy(t126760) ? t126760 : Value(less(get(c2_61282, NM(1985), SITE(86753)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t126762 = L5_61270; set(o_61250, NM(558), t126762, SITE(86754)); t126762; });
(void)({ const double t126763 = 0.0; set(o_61250, NM(2481), Value(t126763), SITE(86755)); t126763; });
(void)({ const double t126769 = (truthy(({ const Value t126768 = ({ const Value t126766 = ({ const Value t126765 = m3_61262; !truthy(t126765) ? t126765 : Value(!truthy(get(o_61250, NM(792), SITE(86757)))); }); !truthy(t126766) ? t126766 : Value(!truthy(get(o_61250, NM(803), SITE(86758)))); }); !truthy(t126768) ? t126768 : Value(less(({ const Value t126767 = self; invoke(t126767, NM(1347), SITE(86759), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t126764 = self; invoke(t126764, NM(1347), SITE(86756), nullptr, uint32_t(0)); })))) : 0.0); set(o_61250, NM(2878), Value(t126769), SITE(86760)); t126769; });
}
} else {
if (truthy(get(o_61250, NM(558), SITE(86761)))) {
(void)({ const Value t126770 = self; ({ const Value t126771[] = {o_61250, dt_61251, s2_61252, v_61253, made(SHAPE(1561), {want_61254, odd3_61257, idler_61259, inLane2_61260, m3_61262, me_61263, q2_61264})}; invoke(t126770, NM(953), SITE(86762), t126771, uint32_t(5)); }); });
}
}
return undefined;
}
// sitsip 34524
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value t_61407 = c[0]; 
Value u_61408 = ({ const Value t127023[] = {t_61407, Value(5.0), Value(2.4)}; call(G.tog_1310, undefined, t127023, uint32_t(3)); });
return made(SHAPE(1575), {Value(0.47), Value(0.03), ({ const Value t127024[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_61408}; call(G.mid2_1311, undefined, t127024, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_61408)))});
}
// dustoff 34642
Value w9374(const Call& c) { Globals& G = *now_; (void)c;     Value t_61490 = c[0]; 
return made(SHAPE(1579), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t127172[] = {Value((num(t_61490) * 12.0))}; call(G.sin2_1299, undefined, t127172, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t127173[] = {Value(((num(t_61490) * 12.0) + 2.0))}; call(G.sin2_1299, undefined, t127173, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// fall 34650
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value t_61496 = c[0]; 
Value u_61497 = ({ const Value t127184[] = {t_61496, Value(0.0), Value(0.45)}; call(G.ease3_1309, undefined, t127184, uint32_t(3)); });
return made(SHAPE(1604), {Value(((-1.35) * num(u_61497))), ({ const Value t127185[] = {Value(0.9), Value(0.16), Value((num(u_61497) * num(u_61497)))}; call(G.mix5_1308, undefined, t127185, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t127186[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_61497}; call(G.mid2_1311, undefined, t127186, uint32_t(3)); }), ({ const Value t127187[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_61497}; call(G.mid2_1311, undefined, t127187, uint32_t(3)); })}), Value(1.0)});
}
// weld 34662
Value w9387(const Call& c) { Globals& G = *now_; (void)c;     Value t_61505 = c[0]; 
return made(SHAPE(1575), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t127195[] = {Value((num(t_61505) * 21.0))}; call(G.sin2_1299, undefined, t127195, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// monkey 38268
Value w9435(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61723 = c[0]; Value x_61724 = c[1]; Value y_61725 = c[2]; Value m3_61726 = c[3]; Value o_61727 = c[4]; 
return f1005(c2_61723, x_61724, y_61725, m3_61726, o_61727, get(G.KINDS3_1391, NM(3031), SITE(87132)), 0.0);
}
// rails 38826
Value w9486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61925 = c[0]; Value b_61926 = c[1]; Value side8_61927 = c[2]; 
Value out10_61928 = Value(array());
{ double i_61929 = std::floor((num(a2_61925) / G.STEP3_1429));
for (; less(Value(({ double t127887 = i_61929; (t127887 * G.STEP3_1429); })), b_61926, 0); (i_61929 = (i_61929 + 1.0))) {
if (truthy(({ const Value t127888 = self; ({ const Value t127889[] = {Value(i_61929), side8_61927}; invoke(t127888, NM(132), SITE(87357), t127889, uint32_t(2)); }); }))) {
{
Value l_61930 = ({ const Value t127890 = out10_61928; ({ const Value t127891[] = {Value((-1.0))}; invoke(t127890, NM(54), SITE(87358), t127891, uint32_t(1)); }); });
if (truthy(({ const Value t127894 = l_61930; !truthy(t127894) ? t127894 : Value(({ Value t127893 = element(l_61930, 1.0); equal(t127893, Value(({ double t127892 = i_61929; (t127892 * G.STEP3_1429); }))); })); }))) {
(void)({ const Value t127895 = l_61930; const Value t127896 = Value(1.0); const Value t127897 = element(t127895, t127896); const Value t127898 = add(t127897, Value(G.STEP3_1429)); put(t127895, t127896, t127898); t127898; });
} else {
(void)({ const Value t127899 = out10_61928; ({ const Value t127900[] = {listed({Value(({ double t127901 = i_61929; (t127901 * G.STEP3_1429); })), Value(({ double t127902 = (i_61929 + 1.0); (t127902 * G.STEP3_1429); }))})}; invoke(t127899, NM(2), SITE(87359), t127900, uint32_t(1)); }); });
}
}
}
} }
return out10_61928;
}
// q 39206
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value l_62132 = c[0]; Value a2_62133 = restArgs(c, 1); 
return element(l_62132, std::floor(({ Value t128377 = ({ Arr* t128376 = array(1); spread(t128376, a2_62133); const Value t128376r = call(G.hash_264, undefined, t128376->a, uint32_t(t128376->n)); keep(t128376); t128376r; }); (num(t128377) * num(lengthOf(l_62132, SITE(87730)))); })));
}
// laneZ 40331
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value d_62528 = c[0]; Value off3_62529 = c[1]; 
return Value((30.0 - num(({ const Value t129695[] = {d_62528, off3_62529}; call(G.lat_1465, undefined, t129695, uint32_t(2)); }))));
}
// walkers 40778
Value w9653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130087 = ({ const Value t130086 = ({ Value t130083; t130083 = ({ const Value t130084 = self; const Value t130085 = get(t130084, NM(157), SITE(88782)); if (t130085.none()) goto L130082; call(t130085, t130084, nullptr, uint32_t(0)); }); L130082: t130083; }); truthy(t130086) ? t130086 : Value(array()); }); ({ const Value t130088[] = {Value(function(w9654, "", 1, {}, 2))}; invoke(t130087, NM(16), SITE(88783), t130088, uint32_t(1)); }); });
}
// park 40799
Value w9660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_62641 = get(self, NM(141), SITE(88828)); Value land2_62642 = get(get(get(self, NM(4), SITE(88829)), NM(79), SITE(88830)), NM(785), SITE(88831)); Value R5_62643 = ({ const Value t130116 = ({ Value t130115 = G.PARKED_1553; element(t130115, get(get(get(self, NM(4), SITE(88832)), NM(79), SITE(88833)), NM(50), SITE(88834))); }); truthy(t130116) ? t130116 : get(G.PARKED_1553, NM(753), SITE(88835)); }); Value c2_62644 = get(land2_62642, NM(297), SITE(88836));
(void)({ const Value t130118 = self; Value t130117 = get(t130118, NM(586), SITE(88837)); if (!truthy(t130117)) { t130117 = made(SHAPE(469), {Value(0.0)}); set(t130118, NM(586), t130117, SITE(88838)); } t130117; });
for (Walk t130119(listed({listed({element(R5_62643, 0.0), Value(23.0), Value(0.8)}), listed({element(R5_62643, 1.0), Value((-26.0)), Value(0.55)})})); t130119.next();) { const Value t130120 = listOf(t130119.now()); Value l_62645 = element(t130120, 0.0); Value at18_62646 = element(t130120, 1.0); Value odds_62647 = element(t130120, 2.0);
{
if (less(({ const Value t130121 = self; invoke(t130121, NM(158), SITE(88839), nullptr, uint32_t(0)); }), odds_62647, 1)) {
continue;
}
Value k_62648 = element(l_62645, double(i32(({ Value t130123 = ({ const Value t130122 = self; invoke(t130122, NM(158), SITE(88840), nullptr, uint32_t(0)); }); (num(t130123) * num(lengthOf(l_62645, SITE(88841)))); })) | i32(0.0))); Value rear2_62649 = (equal(k_62648, TX(141)) ? ({ Value t130126 = G.HAULS2_1554; element(t130126, double(i32(({ Value t130125 = ({ const Value t130124 = self; invoke(t130124, NM(158), SITE(88842), nullptr, uint32_t(0)); }); (num(t130125) * num(lengthOf(G.HAULS2_1554, SITE(88843)))); })) | i32(0.0))); }) : TX(2)); Value len3_62650 = get(f749(k_62648, rear2_62649), NM(59), SITE(88844)); Value g_62651 = made(SHAPE(1628), {TX(481), get(G.YARD_1457, NM(571), SITE(88845)), Value(0.0), Value((-2.0)), k_62648, rear2_62649, Value(1.0), len3_62650, ({ Value t130127 = add(get(i_62641, NM(78), SITE(88846)), at18_62646); add(t130127, Value((less(at18_62646, Value(0.0), 1) ? ((num(len3_62650) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_62644, double(i32(({ Value t130129 = ({ const Value t130128 = self; invoke(t130128, NM(158), SITE(88847), nullptr, uint32_t(0)); }); (num(t130129) * num(lengthOf(c2_62644, SITE(88848)))); })) | i32(0.0))), TX(2517), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t130130 = self; invoke(t130130, NM(158), SITE(88849), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t130131 = get(g_62651, NM(1085), SITE(88850)); set(g_62651, NM(78), t130131, SITE(88851)); t130131; });
Value L5_62652 = (equal(Value(kindOf(get(land2_62642, NM(1547), SITE(88855)))), TX(125)) ? ({ const Value t130132 = land2_62642; ({ const Value t130133[] = {k_62648, get(self, NM(586), SITE(88852))}; invoke(t130132, NM(1547), SITE(88853), t130133, uint32_t(2)); }); }) : ({ Value t130135; t130135 = ({ const Value t130136 = get(land2_62642, NM(1547), SITE(88854)); if (t130136.none()) goto L130134; element(t130136, k_62648); }); L130134: t130135; }));
if (truthy(({ const Value t130139 = L5_62652; !truthy(t130139) ? t130139 : Value(({ Value t130138 = ({ const Value t130137 = self; invoke(t130137, NM(158), SITE(88856), nullptr, uint32_t(0)); }); less(t130138, element(L5_62652, 1.0), 0); })); }))) {
(void)({ const Value t130142 = element(({ const Value t130140[] = {element(L5_62652, 0.0), ({ const Value t130141 = self; invoke(t130141, NM(158), SITE(88857), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t130140, uint32_t(2)); }), 0.0); set(g_62651, NM(775), t130142, SITE(88858)); t130142; });
}
(void)({ const Value t130143 = get(self, NM(204), SITE(88859)); ({ const Value t130144[] = {g_62651}; invoke(t130143, NM(2), SITE(88860), t130144, uint32_t(1)); }); });
}
}
return undefined;
}
// function 44206
Value w9757(const Call& c) { (void)c;   const Value from3_62977 = c.fn->held_()[0];  Value a2_62996 = c[0]; 
return ({ const Value t131522 = a2_62996; ({ const Value t131523[] = {Value((equal(from3_62977, TX(13)) ? (-1.0) : 1.0))}; invoke(t131522, NM(590), SITE(90083), t131523, uint32_t(1)); }); });
}
// function 46638
Value w9866(const Call& c) { (void)c;   const Value S37_63299 = c.fn->held_()[0]; const Value who3_63300 = c.fn->held_()[1]; const Value from3_63302 = c.fn->held_()[2]; const Value gap3_63303 = c.fn->held_()[3];  Value __63304 = c[0]; Value i_63305 = c[1]; 
Value a2_63306 = ({ const Value t133630 = S37_63299; ({ const Value t133631[] = {(truthy(({ const Value t133634 = global(NM(175), SITE(91590)); ({ const Value t133635[] = {who3_63300}; invoke(t133634, NM(1574), SITE(91591), t133635, uint32_t(1)); }); })) ? ({ const Value t133632 = S37_63299; ({ const Value t133633[] = {who3_63300}; invoke(t133632, NM(1090), SITE(91589), t133633, uint32_t(1)); }); }) : who3_63300), from3_63302}; invoke(t133630, NM(1091), SITE(91592), t133631, uint32_t(2)); }); });
(void)({ const Value t133636 = a2_63306; const Value t133638 = get(t133636, NM(7), SITE(91593)); const double t133639 = (num(t133638) - ((num(get(a2_63306, NM(145), SITE(91594))) * num(i_63305)) * num(gap3_63303))); set(t133636, NM(7), Value(t133639), SITE(91595)); t133639; });
return a2_63306;
}
// pet 47703
Value w9909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63482 = c[0]; Value owner_63483 = c[1]; Value t134188 = c[2]; if (t134188.undef()) t134188 = Value(object()); Value o_63484 = t134188; 
Value c2_63485 = element(G.COATS_1623, kind3_63482); Value a2_63486 = ({ const Value t134189 = self; ({ const Value t134190[] = {({ Obj* t134191 = object(10); t134191->put(NM(1114), kind3_63482); t134191->put(NM(194), (truthy(c2_63485) ? element(c2_63485, double(i32(({ Value t134193 = ({ const Value t134192 = self; invoke(t134192, NM(158), SITE(92061), nullptr, uint32_t(0)); }); (num(t134193) * num(lengthOf(c2_63485, SITE(92062)))); })) | i32(0.0))) : TX(57))); t134191->put(NM(946), element(G.MARKS2_1624, kind3_63482)); t134191->put(NM(164), ({ const Value t134194 = self; ({ const Value t134195[] = {Value(0.92), Value(1.08)}; invoke(t134194, NM(146), SITE(92063), t134195, uint32_t(2)); }); })); t134191->put(NM(1125), owner_63483); t134191->put(NM(1096), ({ const Value t134196 = get(o_63484, NM(1096), SITE(92064)); !t134196.none() ? t134196 : Value(!!truthy(owner_63483)); })); t134191->put(NM(1107), (truthy(owner_63483) ? ({ const Value t134197 = self; ({ const Value t134198[] = {Value(0.8), Value(1.15)}; invoke(t134197, NM(146), SITE(92065), t134198, uint32_t(2)); }); }) : Value(0.0))); t134191->put(NM(1072), Value(1.25)); t134191->put(NM(945), Value(!!truthy(get(o_63484, NM(194), SITE(92066))))); copyInto(t134191, o_63484); Value{t134191}; }), ({ const Value t134200 = get(o_63484, NM(7), SITE(92067)); !t134200.none() ? t134200 : (truthy(owner_63483) ? Value(({ Value t134199 = get(owner_63483, NM(7), SITE(92068)); (num(t134199) - (num(get(owner_63483, NM(145), SITE(92069))) * 0.9)); })) : get(self, NM(7), SITE(92070))); }), ({ const Value t134202 = get(o_63484, NM(139), SITE(92071)); !t134202.none() ? t134202 : (truthy(owner_63483) ? ({ const Value t134201[] = {Value(10.0), Value((num(get(owner_63483, NM(139), SITE(92072))) - 0.12))}; call(G.max8_1645, undefined, t134201, uint32_t(2)); }) : get(self, NM(139), SITE(92073))); })}; invoke(t134189, NM(486), SITE(92074), t134190, uint32_t(3)); }); });
(void)({ const Value t134204 = a2_63486; Value t134203 = get(t134204, NM(194), SITE(92075)); if (!truthy(t134203)) { t134203 = (truthy(c2_63485) ? element(c2_63485, 0.0) : TX(57)); set(t134204, NM(194), t134203, SITE(92076)); } t134203; });
if (truthy(owner_63483)) {
(void)({ const Value t134205 = get(owner_63483, NM(145), SITE(92077)); set(a2_63486, NM(145), t134205, SITE(92078)); t134205; });
}
return a2_63486;
}
// function 47918
Value w9946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_63580 = c[0]; 
return made(SHAPE(1661), {({ Value t134513 = get(get(self, NM(1098), SITE(92346)), NM(78), SITE(92347)); add(t134513, get(a2_63580, NM(7), SITE(92348))); }), get(a2_63580, NM(139), SITE(92349)), a2_63580});
}
// function 48162
Value w9985(const Call& c) { (void)c;   const Value H6_63680 = c.fn->held_()[0]; const Value base11_63683 = c.fn->held_()[1];  Value p_63694 = c[0]; 
return made(SHAPE(1673), {p_63694, ({ const Value t134953 = element(H6_63680, get(p_63694, NM(50), SITE(92812))); truthy(t134953) ? t134953 : listed({base11_63683, Value(0.0)}); })});
}
// biplane 49159
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64510 = c[0]; Value x_64511 = c[1]; Value y_64512 = c[2]; Value m3_64513 = c[3]; Value d_64514 = c[4]; Value o_64515 = c[5]; 
double k_64516 = Jmax(num(m3_64513), 0.8);
(void)({ const Value t136502 = c2_64510; invoke(t136502, NM(35), SITE(93898), nullptr, uint32_t(0)); });
(void)({ const Value t136503 = c2_64510; ({ const Value t136504[] = {x_64511, y_64512}; invoke(t136503, NM(201), SITE(93899), t136504, uint32_t(2)); }); });
(void)({ const Value t136505 = c2_64510; ({ const Value t136506[] = {Value((num(d_64514) * k_64516)), Value(k_64516)}; invoke(t136505, NM(176), SITE(93900), t136506, uint32_t(2)); }); });
(void)({ const Value t136507 = get(o_64515, NM(269), SITE(93901)); set(c2_64510, NM(179), t136507, SITE(93902)); t136507; });
(void)({ const double t136508 = (0.7 / k_64516); set(c2_64510, NM(183), Value(t136508), SITE(93903)); t136508; });
(void)({ const Value t136509 = get(o_64515, NM(269), SITE(93904)); set(c2_64510, NM(27), t136509, SITE(93905)); t136509; });
(void)({ const Value t136510 = c2_64510; invoke(t136510, NM(180), SITE(93906), nullptr, uint32_t(0)); });
(void)({ const Value t136511 = c2_64510; ({ const Value t136512[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_1674)}; invoke(t136511, NM(196), SITE(93907), t136512, uint32_t(5)); }); });
(void)({ const Value t136513 = c2_64510; invoke(t136513, NM(182), SITE(93908), nullptr, uint32_t(0)); });
(void)({ const Value t136514 = c2_64510; invoke(t136514, NM(180), SITE(93909), nullptr, uint32_t(0)); });
(void)({ const Value t136515 = c2_64510; ({ const Value t136516[] = {Value(1.9), Value(0.5)}; invoke(t136515, NM(187), SITE(93910), t136516, uint32_t(2)); }); });
(void)({ const Value t136517 = c2_64510; ({ const Value t136518[] = {Value(1.5), Value(1.5)}; invoke(t136517, NM(186), SITE(93911), t136518, uint32_t(2)); }); });
(void)({ const Value t136519 = c2_64510; ({ const Value t136520[] = {Value(1.0), Value(0.5)}; invoke(t136519, NM(186), SITE(93912), t136520, uint32_t(2)); }); });
(void)({ const Value t136521 = c2_64510; invoke(t136521, NM(184), SITE(93913), nullptr, uint32_t(0)); });
(void)({ const Value t136524 = ({ const Value t136522 = o_64515; ({ const Value t136523[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t136522, NM(194), SITE(93914), t136523, uint32_t(1)); }); }); set(c2_64510, NM(27), t136524, SITE(93915)); t136524; });
(void)({ const Value t136525 = c2_64510; invoke(t136525, NM(180), SITE(93916), nullptr, uint32_t(0)); });
(void)({ const Value t136526 = c2_64510; ({ const Value t136527[] = {Value(2.9), Value((-0.5))}; invoke(t136526, NM(187), SITE(93917), t136527, uint32_t(2)); }); });
(void)({ const Value t136528 = c2_64510; ({ const Value t136529[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t136528, NM(243), SITE(93918), t136529, uint32_t(4)); }); });
(void)({ const Value t136530 = c2_64510; ({ const Value t136531[] = {Value(0.5), Value(0.6)}; invoke(t136530, NM(186), SITE(93919), t136531, uint32_t(2)); }); });
(void)({ const Value t136532 = c2_64510; ({ const Value t136533[] = {Value((-3.5)), Value(0.1)}; invoke(t136532, NM(186), SITE(93920), t136533, uint32_t(2)); }); });
(void)({ const Value t136534 = c2_64510; ({ const Value t136535[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t136534, NM(243), SITE(93921), t136535, uint32_t(4)); }); });
(void)({ const Value t136536 = c2_64510; ({ const Value t136537[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t136536, NM(243), SITE(93922), t136537, uint32_t(4)); }); });
(void)({ const Value t136538 = c2_64510; ({ const Value t136539[] = {Value((-0.7)), Value((-0.5))}; invoke(t136538, NM(186), SITE(93923), t136539, uint32_t(2)); }); });
(void)({ const Value t136540 = c2_64510; ({ const Value t136541[] = {Value((-0.4)), Value((-0.35))}; invoke(t136540, NM(186), SITE(93924), t136541, uint32_t(2)); }); });
(void)({ const Value t136542 = c2_64510; ({ const Value t136543[] = {Value(0.1), Value((-0.5))}; invoke(t136542, NM(186), SITE(93925), t136543, uint32_t(2)); }); });
(void)({ const Value t136544 = c2_64510; invoke(t136544, NM(185), SITE(93926), nullptr, uint32_t(0)); });
(void)({ const Value t136545 = c2_64510; invoke(t136545, NM(182), SITE(93927), nullptr, uint32_t(0)); });
(void)({ const Value t136546 = c2_64510; invoke(t136546, NM(184), SITE(93928), nullptr, uint32_t(0)); });
(void)({ const Value t136547 = c2_64510; invoke(t136547, NM(180), SITE(93929), nullptr, uint32_t(0)); });
(void)({ const Value t136548 = c2_64510; ({ const Value t136549[] = {Value(0.9), Value((-1.6))}; invoke(t136548, NM(187), SITE(93930), t136549, uint32_t(2)); }); });
(void)({ const Value t136550 = c2_64510; ({ const Value t136551[] = {Value(0.8), Value(0.5)}; invoke(t136550, NM(186), SITE(93931), t136551, uint32_t(2)); }); });
(void)({ const Value t136552 = c2_64510; ({ const Value t136553[] = {Value(2.0), Value((-1.6))}; invoke(t136552, NM(187), SITE(93932), t136553, uint32_t(2)); }); });
(void)({ const Value t136554 = c2_64510; ({ const Value t136555[] = {Value(1.7), Value(0.5)}; invoke(t136554, NM(186), SITE(93933), t136555, uint32_t(2)); }); });
(void)({ const Value t136556 = c2_64510; ({ const Value t136557[] = {Value(2.0), Value((-1.6))}; invoke(t136556, NM(187), SITE(93934), t136557, uint32_t(2)); }); });
(void)({ const Value t136558 = c2_64510; ({ const Value t136559[] = {Value(0.8), Value(0.5)}; invoke(t136558, NM(186), SITE(93935), t136559, uint32_t(2)); }); });
(void)({ const Value t136560 = c2_64510; invoke(t136560, NM(184), SITE(93936), nullptr, uint32_t(0)); });
(void)({ const Value t136561 = c2_64510; ({ const Value t136562[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t136561, NM(46), SITE(93937), t136562, uint32_t(4)); }); });
(void)({ const Value t136563 = c2_64510; ({ const Value t136564[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t136563, NM(46), SITE(93938), t136564, uint32_t(4)); }); });
(void)({ const Value t136565 = get(o_64515, NM(269), SITE(93939)); set(c2_64510, NM(27), t136565, SITE(93940)); t136565; });
(void)({ const Value t136566 = c2_64510; invoke(t136566, NM(180), SITE(93941), nullptr, uint32_t(0)); });
(void)({ const Value t136567 = c2_64510; ({ const Value t136568[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_1674)}; invoke(t136567, NM(196), SITE(93942), t136568, uint32_t(5)); }); });
(void)({ const Value t136569 = c2_64510; invoke(t136569, NM(182), SITE(93943), nullptr, uint32_t(0)); });
(void)({ const double t136570 = 0.5; set(c2_64510, NM(30), Value(t136570), SITE(93944)); t136570; });
(void)({ const Value t136571 = c2_64510; invoke(t136571, NM(180), SITE(93945), nullptr, uint32_t(0)); });
(void)({ const Value t136572 = c2_64510; ({ const Value t136573[] = {Value(3.15), Value((-1.1))}; invoke(t136572, NM(187), SITE(93946), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = c2_64510; ({ const Value t136575[] = {Value(3.15), Value(1.1)}; invoke(t136574, NM(186), SITE(93947), t136575, uint32_t(2)); }); });
(void)({ const Value t136576 = c2_64510; invoke(t136576, NM(184), SITE(93948), nullptr, uint32_t(0)); });
(void)({ const double t136577 = 1.0; set(c2_64510, NM(30), Value(t136577), SITE(93949)); t136577; });
(void)({ const Value t136578 = c2_64510; invoke(t136578, NM(40), SITE(93950), nullptr, uint32_t(0)); });
return undefined;
}
// g 50842
Value w10313(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_64862 = c.fn->held_()[0]; Box* e_65030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_65024 = c.fn->held_()[2];  Value q2_65034 = c[0]; 
return ({ const Value t137673 = self; ({ const Value t137674[] = {add(Value(213.0), q2_65034), ({ double t137675 = (num(j_64862) * 8.0); add(Value(t137675), e_65030->v); }), ({ const Value t137676[] = {Value((num(({ const Value t137677[] = {Value(6.0)}; call(h4_65024, undefined, t137677, uint32_t(1)); })) * 999.0))}; call(G.floor4_1713, undefined, t137676, uint32_t(1)); })}; invoke(t137673, NM(203), SITE(94712), t137674, uint32_t(3)); }); });
}
// ageOf 51074
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value w_65279 = c[0]; 
Value a2_65280 = ({ const Value t138102 = G.own5_1732; ({ const Value t138103[] = {w_65279}; invoke(t138102, NM(197), SITE(94858), t138103, uint32_t(1)); }); });
if (!truthy(a2_65280)) {
(void)({ const Value t138104 = G.own5_1732; ({ const Value t138105[] = {w_65279, (a2_65280 = ({ const Value t138106[] = {w_65279}; construct(G.Age_1731, t138106, uint32_t(1)); }))}; invoke(t138104, NM(200), SITE(94859), t138105, uint32_t(2)); }); });
}
return a2_65280;
}
// side3 52324
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value v_65978 = c[0]; Value most2_65979 = c[1]; 
(void)(v_65978 = Value(Jmin(num(v_65978), num(most2_65979))));
for (Walk t139030(G.SIDES_1804); t139030.next();) { Value q2_65980 = t139030.now();
if (less(q2_65980, v_65978, 3)) {
return q2_65980;
}
}
return Value(640.0);
}
// step 53651
Value w10503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66301 = c[0]; Value t140292 = c[1]; if (t140292.undef()) t140292 = Value(object()); const Value t140293 = t140292; needObject(t140293); Value t140294 = get(t140293, NM(78), SITE(96247)); if (t140294.undef()) t140294 = Value(0.0); Value s2_66302 = t140294; Value t140295 = get(t140293, NM(188), SITE(96248)); if (t140295.undef()) t140295 = Value(0.0); Value v_66303 = t140295; Value t140296 = get(t140293, NM(153), SITE(96249)); if (t140296.undef()) t140296 = Value(12.0); Value t_66304 = t140296; Value t140297 = get(t140293, NM(1696), SITE(96250)); if (t140297.undef()) t140297 = Value(1.0); Value rate_66305 = t140297; Value t140298 = get(t140293, NM(115), SITE(96251)); if (t140298.undef()) t140298 = Value(0.0); Value side8_66306 = t140298; 
if (truthy(get(self, NM(305), SITE(96252)))) {
{
(void)({ const Value t140301 = ({ const Value t140299 = get(self, NM(150), SITE(96253)); ({ const Value t140300[] = {s2_66302, t_66304}; invoke(t140299, NM(54), SITE(96254), t140300, uint32_t(2)); }); }); set(self, NM(1250), t140301, SITE(96255)); t140301; });
return get(self, NM(1250), SITE(96256));
}
}
(void)(dt_66301 = ({ const Value t140302[] = {dt_66301, Value(0.0), Value(0.5)}; call(G.clamp4_260, undefined, t140302, uint32_t(3)); }));
{
double e_66312 = (truthy(get(self, NM(1354), SITE(96257))) ? 1.0 : (1.0 - std::exp(((-num(dt_66301)) / 0.9)))); Value k_66313 = get(self, NM(57), SITE(96258));
for (Keys t140303(get(self, NM(3091), SITE(96259))); t140303.next();) { Value q2_66315 = t140303.now();
(void)({ const Value t140304 = get(self, NM(3091), SITE(96260)); const Value t140305 = q2_66315; const Value t140306 = element(t140304, t140305); const Value t140307 = add(t140306, Value((({ Value t140308 = element(get(self, NM(125), SITE(96261)), q2_66315); (num(t140308) - num(element(get(self, NM(3091), SITE(96262)), q2_66315))); }) * e_66312))); put(t140304, t140305, t140307); t140307; });
}
double e2_66314 = (truthy(get(self, NM(1354), SITE(96263))) ? 1.0 : (1.0 - std::exp(((-num(dt_66301)) / 4.0))));
if (truthy(k_66313)) {
(void)({ const Value t140309 = get(self, NM(3104), SITE(96264)); const Value t140310 = Value(0.0); const Value t140311 = element(t140309, t140310); const Value t140312 = add(t140311, Value(({ double t140314 = ({ Value t140313 = element(get(element(G.SKIES_1787, k_66313), NM(160), SITE(96265)), 0.0); (num(t140313) - num(element(get(self, NM(3104), SITE(96266)), 0.0))); }); (t140314 * (less(element(get(self, NM(3104), SITE(96267)), 1.0), Value(0.001), 0) ? 1.0 : e2_66314)); }))); put(t140309, t140310, t140312); t140312; });
}
(void)({ const Value t140315 = get(self, NM(3104), SITE(96268)); const Value t140316 = Value(1.0); const Value t140317 = element(t140315, t140316); const Value t140318 = add(t140317, Value((({ double t140319 = (truthy(k_66313) ? 1.0 : 0.0); (t140319 - num(element(get(self, NM(3104), SITE(96269)), 1.0))); }) * e2_66314))); put(t140315, t140316, t140318); t140318; });
}
(void)({ const Value t140320 = self; const Value t140322 = get(t140320, NM(154), SITE(96270)); const Value t140323 = add(t140322, dt_66301); set(t140320, NM(154), t140323, SITE(96271)); t140323; });
(void)({ const Value t140324 = self; const Value t140326 = get(t140324, NM(1198), SITE(96272)); const Value t140327 = add(t140326, dt_66301); set(t140324, NM(1198), t140327, SITE(96273)); t140327; });
(void)({ const double t140329 = Jmax(0.0, ({ Value t140328 = get(self, NM(1256), SITE(96274)); (num(t140328) - num(dt_66301)); })); set(self, NM(1256), Value(t140329), SITE(96275)); t140329; });
double way4_66307 = (num(s2_66302) - num(get(self, NM(78), SITE(96276))));
(void)({ const Value t140330 = s2_66302; set(self, NM(78), t140330, SITE(96277)); t140330; });
(void)({ const Value t140331 = t_66304; set(self, NM(153), t140331, SITE(96278)); t140331; });
(void)({ const Value t140332 = v_66303; set(self, NM(188), t140332, SITE(96279)); t140332; });
if (less(get(self, NM(578), SITE(96280)), Value(1.0), 0)) {
(void)({ const double t140335 = Jmin(1.0, num(({ Value t140334 = get(self, NM(578), SITE(96281)); add(t140334, Value(({ Value t140333 = dt_66301; (num(t140333) / num(get(self, NM(189), SITE(96282)))); }))); }))); set(self, NM(578), Value(t140335), SITE(96283)); t140335; });
}
{
double k_66316 = (truthy(get(self, NM(1554), SITE(96284))) ? 1.0 : 0.0); double e_66317 = (num(dt_66301) / 9.0);
(void)({ const Value t140338 = (truthy(get(self, NM(1354), SITE(96287))) ? Value(k_66316) : ({ Value t140337 = get(self, NM(1272), SITE(96285)); add(t140337, ({ const Value t140336[] = {Value((k_66316 - num(get(self, NM(1272), SITE(96286))))), Value((-e_66317)), Value(e_66317)}; call(G.clamp4_260, undefined, t140336, uint32_t(3)); })); })); set(self, NM(1272), t140338, SITE(96288)); t140338; });
}
(void)({ const double t140340 = Jmax(0.0, ({ Value t140339 = get(self, NM(1117), SITE(96289)); (num(t140339) - num(dt_66301)); })); set(self, NM(1117), Value(t140340), SITE(96290)); t140340; });
(void)({ const Value t140341 = self; ({ const Value t140342[] = {dt_66301, Value(way4_66307)}; invoke(t140341, NM(3127), SITE(96291), t140342, uint32_t(2)); }); });
Value o_66308 = ({ const Value t140343 = get(self, NM(150), SITE(96292)); ({ const Value t140344[] = {s2_66302, t_66304}; invoke(t140343, NM(54), SITE(96293), t140344, uint32_t(2)); }); });
Value R5_66309 = ({ const Value t140348 = ({ Value t140346; t140346 = ({ const Value t140347 = get(get(self, NM(79), SITE(96294)), NM(435), SITE(96295)); if (t140347.none()) goto L140345; element(t140347, get(o_66308, NM(404), SITE(96296))); }); L140345: t140346; }); truthy(t140348) ? t140348 : Value(object()); });
(void)({ const double t140349 = (truthy(get(R5_66309, NM(518), SITE(96297))) ? 1.0 : 0.0); set(self, NM(518), Value(t140349), SITE(96298)); t140349; });
(void)({ const Value t140351 = (equal(get(self, NM(586), SITE(96302)), TX(3512)) ? get(o_66308, NM(135), SITE(96299)) : ({ const Value t140350 = get(self, NM(2622), SITE(96300)); !t140350.none() ? t140350 : get(o_66308, NM(135), SITE(96301)); })); set(self, NM(2622), t140351, SITE(96303)); t140351; });
(void)({ const Value t140353 = ({ const Value t140352 = get(o_66308, NM(1731), SITE(96304)); !t140352.none() ? t140352 : get(o_66308, NM(135), SITE(96305)); }); set(self, NM(547), t140353, SITE(96306)); t140353; });
if (({ Value t140354 = get(self, NM(3102), SITE(96307)); equal(t140354, Value(G.RANDOM_1821)); })) {
{
if (truthy(get(self, NM(3110), SITE(96308)))) {
{
(void)({ const Value t140355 = self; ({ const Value t140356[] = {(equal(get(self, NM(3110), SITE(96310)), Value(1.0)) ? Value(0.0) : get(self, NM(3110), SITE(96309)))}; invoke(t140355, NM(1249), SITE(96311), t140356, uint32_t(1)); }); });
(void)(o_66308 = ({ const Value t140357 = get(self, NM(150), SITE(96312)); ({ const Value t140358[] = {s2_66302, t_66304}; invoke(t140357, NM(54), SITE(96313), t140358, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t140359 = self; ({ const Value t140360[] = {dt_66301, rate_66305}; invoke(t140359, NM(1805), SITE(96314), t140360, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140361 = self; ({ const Value t140362[] = {dt_66301, o_66308}; invoke(t140361, NM(3128), SITE(96315), t140362, uint32_t(2)); }); });
if (truthy(get(self, NM(1354), SITE(96316)))) {
{
(void)({ const bool t140363 = false; set(self, NM(1354), Value(t140363), SITE(96317)); t140363; });
for (Keys t140364(get(self, NM(392), SITE(96318))); t140364.next();) { Value k_66318 = t140364.now();
(void)({ const double t140365 = 0.0; put(get(self, NM(392), SITE(96319)), k_66318, Value(t140365)); t140365; });
}
{ double i_66319 = 0.0;
for (; (i_66319 < 160.0); (i_66319 = (i_66319 + 1.0))) {
(void)({ const Value t140367 = self; ({ const Value t140368[] = {Value(3.0), o_66308, Value(12.0)}; invoke(t140367, NM(3129), SITE(96320), t140368, uint32_t(3)); }); });
} }
(void)(o_66308 = ({ const Value t140369 = get(self, NM(150), SITE(96321)); ({ const Value t140370[] = {s2_66302, t_66304}; invoke(t140369, NM(54), SITE(96322), t140370, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t140371 = self; ({ const Value t140372[] = {Value(({ Value t140373 = dt_66301; (num(t140373) * (less(get(self, NM(1117), SITE(96323)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_66308, rate_66305}; invoke(t140371, NM(3129), SITE(96324), t140372, uint32_t(3)); }); });
}
{
Value F7_66320 = get(self, NM(1497), SITE(96325));
(void)({ const double t140374 = Jmax(0.2, num(get(F7_66320, NM(302), SITE(96326)))); set(self, NM(1350), Value(t140374), SITE(96327)); t140374; });
(void)({ const double t140375 = (0.62 * (0.22 + (0.4 * num(get(F7_66320, NM(1333), SITE(96328)))))); set(self, NM(1872), Value(t140375), SITE(96329)); t140375; });
(void)({ const double t140376 = Jmax(4.0, num(get(F7_66320, NM(302), SITE(96330)))); set(self, NM(362), Value(t140376), SITE(96331)); t140376; });
(void)({ const double t140378 = ({ Value t140377 = get(o_66308, NM(145), SITE(96332)); (num(t140377) - num(get(o_66308, NM(455), SITE(96333)))); }); set(self, NM(131), Value(t140378), SITE(96334)); t140378; });
}
(void)({ const Value t140379 = o_66308; set(self, NM(1250), t140379, SITE(96335)); t140379; });
double a2_66310 = ({ Value t140380 = get(o_66308, NM(134), SITE(96336)); (num(t140380) * (1.0 - num(get(o_66308, NM(1064), SITE(96337))))); }); double b_66311 = ({ Value t140381 = get(o_66308, NM(134), SITE(96338)); (num(t140381) * num(get(o_66308, NM(1064), SITE(96339)))); });
(void)({ const Value t140382 = get(o_66308, NM(205), SITE(96340)); set(self, NM(1052), t140382, SITE(96341)); t140382; });
(void)({ const Value t140390 = ({ const Value t140383[] = {Value((1.0 - ({ double t140389 = ({ double t140388 = ({ double t140386 = ({ double t140384 = (((1.0 - (0.17 * Jpow(a2_66310, 1.2))) * (1.0 - (0.3 * b_66311))) * (1.0 - (0.26 * num(get(o_66308, NM(1349), SITE(96342)))))); (t140384 * (1.0 - (0.2 * num(get(o_66308, NM(3099), SITE(96343)))))); }); (t140386 * (1.0 - (0.3 * num(({ const Value t140385[] = {get(o_66308, NM(1242), SITE(96344)), Value(0.35), Value(1.0)}; call(G.ease_263, undefined, t140385, uint32_t(3)); }))))); }); (t140388 * (1.0 - (0.45 * (1.0 - num(({ const Value t140387[] = {get(o_66308, NM(205), SITE(96345)), Value(60.0), Value(420.0)}; call(G.ease_263, undefined, t140387, uint32_t(3)); })))))); }); (t140389 * (1.0 - (0.1 * num(get(o_66308, NM(1332), SITE(96346)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_260, undefined, t140383, uint32_t(3)); }); set(self, NM(521), t140390, SITE(96347)); t140390; });
(void)({ const Value t140391 = self; const Value t140393 = get(t140391, NM(2937), SITE(96348)); const Value t140394 = add(t140393, Value(({ double t140397 = ({ Value t140396 = ({ const Value t140395[] = {Value((num(get(o_66308, NM(115), SITE(96349))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_260, undefined, t140395, uint32_t(3)); }); (num(t140396) - num(get(self, NM(2937), SITE(96350)))); }); (t140397 * (1.0 - std::exp(((-num(dt_66301)) * 2.2)))); }))); set(t140391, NM(2937), t140394, SITE(96351)); t140394; });
(void)({ const Value t140400 = ({ const Value t140398 = self; ({ const Value t140399[] = {s2_66302, side8_66306}; invoke(t140398, NM(1048), SITE(96352), t140399, uint32_t(2)); }); }); set(self, NM(3130), t140400, SITE(96353)); t140400; });
return o_66308;
}
// floods 53798
Value w10513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66385 = c[0]; Value b_66386 = c[1]; 
Value out10_66387 = Value(array()); double G21_66388 = 900.0; Value w_66389 = get(self, NM(150), SITE(96520));
if (less(get(get(self, NM(392), SITE(96521)), NM(282), SITE(96522)), Value(2.0), 0)) {
return out10_66387;
}
{ double i_66390 = (std::floor((num(a2_66385) / G21_66388)) - 1.0);
for (; ({ double t140604 = i_66390; (t140604 <= (std::floor((num(b_66386) / G21_66388)) + 1.0)); }); (i_66390 = (i_66390 + 1.0))) {
{
Box* d_66391 = box(({ const Value t140605 = get(self, NM(3115), SITE(96523)); ({ const Value t140606[] = {Value(i_66390)}; invoke(t140605, NM(197), SITE(96524), t140606, uint32_t(1)); }); }));
if (({ Value t140607 = d_66391->v; equal(t140607, ({ 0.0; undefined; })); })) {
{
(void)(d_66391->v = null);
Value lo_66396 = Value(1000000000.0); Value at18_66397 = Value(0.0);
{ double q2_66400 = 0.0;
for (; (q2_66400 <= G21_66388); (void)(q2_66400 = (q2_66400 + 30.0))) {
{
Value h4_66401 = ({ const Value t140609 = w_66389; ({ const Value t140610[] = {Value(({ double t140611 = (i_66390 * G21_66388); (t140611 + q2_66400); }))}; invoke(t140609, NM(42), SITE(96525), t140610, uint32_t(1)); }); });
if (less(h4_66401, lo_66396, 0)) {
{
(void)(lo_66396 = h4_66401);
(void)(at18_66397 = Value(({ double t140612 = (i_66390 * G21_66388); (t140612 + q2_66400); })));
}
}
}
} }
{ double e_66402 = 15.0;
for (; (e_66402 > 0.4); (void)(e_66402 = (e_66402 / 2.0))) {
for (Walk t140614(listed({Value(({ Value t140615 = at18_66397; (num(t140615) - e_66402); })), ({ Value t140616 = at18_66397; add(t140616, Value(e_66402)); })})); t140614.next();) { Value q2_66403 = t140614.now();
if (({ Value t140619 = ({ const Value t140617 = w_66389; ({ const Value t140618[] = {q2_66403}; invoke(t140617, NM(42), SITE(96526), t140618, uint32_t(1)); }); }); less(t140619, lo_66396, 0); })) {
{
(void)(lo_66396 = ({ const Value t140620 = w_66389; ({ const Value t140621[] = {q2_66403}; invoke(t140620, NM(42), SITE(96527), t140621, uint32_t(1)); }); }));
(void)(at18_66397 = q2_66403);
}
}
}
} }
Value p_66398 = ({ const Value t140622 = w_66389; ({ const Value t140623[] = {at18_66397, Value(12.0)}; invoke(t140622, NM(54), SITE(96528), t140623, uint32_t(2)); }); }); double slope2_66399 = ({ double t140629 = ({ Value t140628 = ({ const Value t140624 = w_66389; ({ const Value t140625[] = {Value((num(at18_66397) - 120.0))}; invoke(t140624, NM(42), SITE(96529), t140625, uint32_t(1)); }); }); Jmin(num(t140628), num(({ const Value t140626 = w_66389; ({ const Value t140627[] = {add(at18_66397, Value(120.0))}; invoke(t140626, NM(42), SITE(96530), t140627, uint32_t(1)); }); }))); }); (t140629 - num(lo_66396)); });
if ((((((((({ Value t140630 = at18_66397; less(t140630, Value(((i_66390 * G21_66388) + 30.0)), 1); }) && ({ Value t140631 = at18_66397; less(t140631, Value((((i_66390 * G21_66388) + G21_66388) - 30.0)), 0); })) && (slope2_66399 > 0.5)) && !truthy(get(p_66398, NM(491), SITE(96531)))) && !truthy(get(p_66398, NM(526), SITE(96532)))) && !truthy(get(p_66398, NM(130), SITE(96533)))) && !truthy(lengthOf(({ const Value t140632 = w_66389; ({ const Value t140633[] = {Value((num(at18_66397) - 160.0)), add(at18_66397, Value(160.0)), TX(41)}; invoke(t140632, NM(75), SITE(96534), t140633, uint32_t(3)); }); }), SITE(96535)))) && less(get(p_66398, NM(42), SITE(96536)), Value(1500.0), 0))) {
(void)(d_66391->v = made(SHAPE(1743), {at18_66397, lo_66396}));
}
if (less(get(get(self, NM(3115), SITE(96537)), NM(198), SITE(96538)), Value(60.0), 1)) {
(void)({ const Value t140634 = get(self, NM(3115), SITE(96539)); invoke(t140634, NM(199), SITE(96540), nullptr, uint32_t(0)); });
}
(void)({ const Value t140635 = get(self, NM(3115), SITE(96541)); ({ const Value t140636[] = {Value(i_66390), d_66391->v}; invoke(t140635, NM(200), SITE(96542), t140636, uint32_t(2)); }); });
}
}
if (!truthy(d_66391->v)) {
continue;
}
Value top3_66392 = ({ Value t140637 = get(d_66391->v, NM(432), SITE(96543)); add(t140637, Value((num(get(get(self, NM(392), SITE(96544)), NM(282), SITE(96545))) / 100.0))); }); double l_66394 = f10514((-1.0), w_66389, d_66391, top3_66392); double r_66395 = f10514(1.0, w_66389, d_66391, top3_66392);
if (((less(add(get(d_66391->v, NM(78), SITE(96546)), Value(r_66395)), a2_66385, 1) && less(Value((num(get(d_66391->v, NM(78), SITE(96547))) - l_66394)), b_66386, 0)) && ((l_66394 + r_66395) > 6.0))) {
(void)({ const Value t140638 = out10_66387; ({ const Value t140639[] = {made(SHAPE(1744), {get(d_66391->v, NM(78), SITE(96548)), Value((num(get(d_66391->v, NM(78), SITE(96549))) - l_66394)), add(get(d_66391->v, NM(78), SITE(96550)), Value(r_66395)), top3_66392})}; invoke(t140638, NM(2), SITE(96551), t140639, uint32_t(1)); }); });
}
}
} }
return out10_66387;
}
// xAt 54912
Value f10602(Value h4_66843, Value K2_66811, Value q2_66812, Value time_66818, Value z_66820) { Globals& G = *now_; 
return ({ const Value t142185 = K2_66811; ({ const Value t142186[] = {({ Value t142196 = ({ Value t142192 = ({ Value t142187 = get(q2_66812, NM(114), SITE(97771)); add(t142187, Value(((num(get(q2_66812, NM(1917), SITE(97772))) * num(h4_66843)) * 0.55))); }); add(t142192, Value(({ double t142191 = (22.0 * num(({ const Value t142188[] = {Value(7.0), Value(1.0), Value(({ double t142189 = (num(h4_66843) / 120.0); (t142189 + (num(time_66818) * 0.16)); }))}; call(G.noise_265, undefined, t142188, uint32_t(3)); }))); (t142191 * num(({ const Value t142190[] = {h4_66843, Value(0.0), Value(80.0)}; call(G.ease_263, undefined, t142190, uint32_t(3)); }))); }))); }); add(t142196, Value(({ double t142195 = (6.0 * std::sin(({ double t142193 = (num(h4_66843) / 38.0); (t142193 - (num(time_66818) * 1.3)); }))); (t142195 * num(({ const Value t142194[] = {h4_66843, Value(0.0), Value(40.0)}; call(G.ease_263, undefined, t142194, uint32_t(3)); }))); }))); }), z_66820}; invoke(t142185, NM(323), SITE(97773), t142186, uint32_t(2)); }); });
}
// function 55347
Value w10645(const Call& c) { (void)c;   const Value R5_67074 = c.fn->held_()[0];  Value i_67130 = c[0]; 
return add(element(get(R5_67074, NM(1498), SITE(98282)), i_67130), Value(0.55));
}
// P22 55979
Value w10679(const Call& c) { Globals& G = *now_; (void)c;     Value d_67781 = c[0]; 
Value q2_67782 = ({ const Value t143777 = G.paths_1885; ({ const Value t143778[] = {d_67781}; invoke(t143777, NM(197), SITE(99126), t143778, uint32_t(1)); }); });
if (!truthy(q2_67782)) {
(void)({ const Value t143779 = G.paths_1885; ({ const Value t143780[] = {d_67781, (q2_67782 = ({ const Value t143781[] = {d_67781}; construct(global(NM(397), SITE(99127)), t143781, uint32_t(1)); }))}; invoke(t143779, NM(200), SITE(99128), t143780, uint32_t(2)); }); });
}
return q2_67782;
}
// pegboard 56484
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value p_68009 = c[0]; Value t144326 = c[1]; if (t144326.undef()) t144326 = Value(object()); Value s2_68010 = t144326; 
(void)({ const Value t144327 = p_68009; ({ const Value t144328[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7390)}; invoke(t144327, NM(158), SITE(99451), t144328, uint32_t(5)); }); });
if (less(get(p_68009, NM(164), SITE(99452)), Value(40.0), 1)) {
{ double a2_68011 = 0.06;
for (; (a2_68011 < 1.24); (void)(a2_68011 = (a2_68011 + 0.08))) {
{ double b_68012 = 0.06;
for (; (b_68012 < 0.76); (void)(b_68012 = (b_68012 + 0.08))) {
(void)({ const Value t144331 = p_68009; ({ const Value t144332[] = {Value(a2_68011), Value(b_68012), Value(0.012), Value(0.012), TX(7391), Value(0.0)}; invoke(t144331, NM(158), SITE(99453), t144332, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t144333 = G.SPAN_1920; ({ const Value t144334[] = {Value(function(w10735, "", 2, {s2_68010, p_68009}, 2))}; invoke(t144333, NM(21), SITE(99454), t144334, uint32_t(1)); }); });
(void)({ const Value t144335 = p_68009; ({ const Value t144336[] = {TX(7392), TX(7393), TX(1747), Value(0.02)}; invoke(t144335, NM(248), SITE(99455), t144336, uint32_t(4)); }); });
(void)({ const Value t144337 = p_68009; ({ const Value t144338[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1890, Value(0.03)}; invoke(t144337, NM(204), SITE(99456), t144338, uint32_t(3)); }); });
(void)({ const Value t144339 = p_68009; ({ const Value t144340[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4346), Value(0.035)}; invoke(t144339, NM(204), SITE(99457), t144340, uint32_t(3)); }); });
(void)({ const Value t144341 = p_68009; ({ const Value t144342[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1888, Value(0.014)}; invoke(t144341, NM(204), SITE(99458), t144342, uint32_t(3)); }); });
(void)({ const Value t144343 = p_68009; ({ const Value t144344[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4249), Value(0.035)}; invoke(t144343, NM(204), SITE(99459), t144344, uint32_t(3)); }); });
(void)({ const Value t144345 = p_68009; ({ const Value t144346[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1888, Value(0.014)}; invoke(t144345, NM(204), SITE(99460), t144346, uint32_t(3)); }); });
(void)({ const Value t144347 = p_68009; ({ const Value t144348[] = {TX(7394), Value(0.0), G.BLACK5_1893, Value(0.02)}; invoke(t144347, NM(248), SITE(99461), t144348, uint32_t(4)); }); });
(void)({ const Value t144349 = p_68009; ({ const Value t144350[] = {TX(7395), Value(0.0), G.STEEL3_1888, Value(0.018)}; invoke(t144349, NM(248), SITE(99462), t144350, uint32_t(4)); }); });
return undefined;
}
// function 56777
Value w10778(const Call& c) { (void)c;   const Value p_68152 = c.fn->held_()[0];  const Value t144815 = listOf(c[0]); Value a2_68153 = element(t144815, 0.0); Value r_68154 = element(t144815, 1.0); 
(void)({ const Value t144816 = p_68152; ({ const Value t144817[] = {a2_68153, Value((-num(r_68154))), Value(0.028), Value((num(r_68154) * 2.0)), TX(4318)}; invoke(t144816, NM(158), SITE(99728), t144817, uint32_t(5)); }); });
(void)({ const Value t144818 = p_68152; ({ const Value t144819[] = {listed({listed({add(a2_68153, Value(0.009)), Value((-num(r_68154)))}), listed({add(a2_68153, Value(0.009)), r_68154})}), TX(1747), Value(0.004)}; invoke(t144818, NM(204), SITE(99729), t144819, uint32_t(3)); }); });
(void)({ const Value t144820 = p_68152; ({ const Value t144821[] = {listed({listed({add(a2_68153, Value(0.019)), Value((-num(r_68154)))}), listed({add(a2_68153, Value(0.019)), r_68154})}), TX(1747), Value(0.004)}; invoke(t144820, NM(204), SITE(99730), t144821, uint32_t(3)); }); });
return undefined;
}
// function 56804
Value w10790(const Call& c) { (void)c;   const Value p_68163 = c.fn->held_()[0]; const Value r_68165 = c.fn->held_()[1];  const Value t144838 = listOf(c[0]); Value x_68166 = element(t144838, 0.0); Value y_68167 = element(t144838, 1.0); Value n3_68168 = c[1]; 
return ({ const Value t144839 = p_68163; ({ const Value t144840[] = {x_68166, y_68167, Value(function(w10791, "", 1, {n3_68168, r_68165}, 2))}; invoke(t144839, NM(419), SITE(99739), t144840, uint32_t(3)); }); });
}
// function 56998
Value w10807(const Call& c) { (void)c;   const Value o_68218 = c.fn->held_()[0];  Value p3_68220 = c[0]; 
return f1931(p3_68220, o_68218);
}
// state 57119
Value w10828(const Call& c) { (void)c;      
return made(SHAPE(1762), {Value(0.0)});
}
// stone 57891
Value w10875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68553 = c[0]; 
const Value t145680 = K2_68553; needObject(t145680); Value L5_68554 = get(t145680, NM(192), SITE(100284)); Value mixc17_68555 = get(t145680, NM(264), SITE(100285));
return ({ const Value t145681[] = {({ const Value t145682[] = {({ const Value t145683 = L5_68554; ({ const Value t145684[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t145683, NM(297), SITE(100286), t145684, uint32_t(1)); }); }), get(L5_68554, NM(79), SITE(100287)), Value((0.15 * num(get(L5_68554, NM(224), SITE(100288)))))}; call(mixc17_68555, undefined, t145682, uint32_t(3)); }), get(L5_68554, NM(303), SITE(100289)), Value(0.3)}; call(mixc17_68555, undefined, t145681, uint32_t(3)); });
}
// s8 58611
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value v_68692 = c[0]; 
if (less(v_68692, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_68692, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_68692, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_68692)));
}
double q2_68693 = (num(v_68692) * 4096.0); double i_68694 = double(i32(q2_68693) | i32(0.0));
return ({ Value t145865 = element(G.TO8_2032, i_68694); add(t145865, Value((({ Value t145864 = element(G.TO8_2032, (i_68694 + 1.0)); (num(t145864) - num(element(G.TO8_2032, i_68694))); }) * (q2_68693 - i_68694)))); });
}
// step 59057
Value w10925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_68798 = c[0]; Value s2_68799 = c[1]; Value time_68800 = c[2]; 
double dt_68801 = (num(time_68800) - num(get(self, NM(153), SITE(100477))));
if ((((dt_68801 < 0.0) || (dt_68801 > 2.0)) || (std::fabs((num(s2_68799) - num(get(self, NM(78), SITE(100478))))) > 200.0))) {
(void)({ const Value t146041 = bore2_68798; set(self, NM(126), t146041, SITE(100479)); t146041; });
}
(void)({ const Value t146042 = time_68800; set(self, NM(153), t146042, SITE(100480)); t146042; });
(void)({ const Value t146043 = s2_68799; set(self, NM(78), t146043, SITE(100481)); t146043; });
(void)({ const Value t146044 = self; const Value t146046 = get(t146044, NM(126), SITE(100482)); const Value t146047 = add(t146046, Value(({ double t146048 = (num(bore2_68798) - num(get(self, NM(126), SITE(100483)))); (t146048 * (1.0 - std::exp(((-dt_68801) / (less(bore2_68798, get(self, NM(126), SITE(100484)), 0) ? 0.26 : 0.3))))); }))); set(t146044, NM(126), t146047, SITE(100485)); t146047; });
return Value((num(get(self, NM(126), SITE(100486))) - num(bore2_68798)));
}
// function 59757
Value w10950(const Call& c) { (void)c;     Value e_68889 = c[0]; 
return listed({Value(num(element(e_68889, 0.0))), Value(num(element(e_68889, 1.0)))});
}
// face 59784
Value w10957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68901 = c[0]; Value c2_68902 = c[1]; Value t146317 = c[2]; if (t146317.undef()) t146317 = Value(3.0); Value k_68903 = t146317; Value t146318 = c[3]; if (t146318.undef()) t146318 = Value(0.0); Value t_68904 = t146318; 
(void)({ const Value t146319 = get(self, NM(202), SITE(100716)); ({ const Value t146320[] = {made(SHAPE(1771), {p_68901, c2_68902, k_68903, t_68904, get(self, NM(266), SITE(100717)), Value(({ Value t146321 = element(element(p_68901, 0.0), 2.0); Value t146322 = element(element(p_68901, 1.0), 2.0); Value t146323 = element(element(p_68901, 2.0), 2.0); Jmin(Jmin(Jmin(num(t146321), num(t146322)), num(t146323)), num(element(element(p_68901, 3.0), 2.0))); }))})}; invoke(t146319, NM(2), SITE(100718), t146320, uint32_t(1)); }); });
return undefined;
}
// crowd 59834
Value w10967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68974 = c[0]; Value X12_68975 = c[1]; Value d_68976 = c[2]; Value t146385 = c[3]; if (t146385.undef()) t146385 = Value(0.8); Value each4_68977 = t146385; Value t146386 = c[4]; if (t146386.undef()) t146386 = Value(0.38); Value y_68978 = t146386; 
if (truthy(({ const Value t146387 = get(self, NM(399), SITE(100747)); !truthy(t146387) ? t146387 : Value(less(y_68978, Value(0.4), 0)); }))) {
{
if (less(({ const Value t146388 = get(self, NM(563), SITE(100748)); !t146388.none() ? t146388 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t146389 = G.FENCE_2118; ({ const Value t146390[] = {self, X02_68974, X12_68975, Value((num(d_68976) - 0.18))}; invoke(t146389, NM(1016), SITE(100749), t146390, uint32_t(4)); }); });
}
}
{ Value X_68979 = add(X02_68974, Value(0.3));
for (; less(X_68979, X12_68975, 0); (void)(X_68979 = ({ Value t146392 = X_68979; add(t146392, Value((num(each4_68977) * (0.7 + (0.6 * num(({ const Value t146391 = self; invoke(t146391, NM(158), SITE(100750), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t146396 = ({ const Value t146394 = self; invoke(t146394, NM(158), SITE(100751), nullptr, uint32_t(0)); }); less(t146396, ({ const Value t146395 = get(self, NM(563), SITE(100752)); !t146395.none() ? t146395 : Value(1.0); }), 0); })) {
(void)({ const Value t146397 = self; ({ const Value t146398[] = {X_68979, add(d_68976, Value((0.35 * num(({ const Value t146399 = self; invoke(t146399, NM(158), SITE(100753), nullptr, uint32_t(0)); }))))), y_68978}; invoke(t146397, NM(1424), SITE(100754), t146398, uint32_t(3)); }); });
}
} }
return undefined;
}
// build 61003
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69786 = c[0]; Value X_69787 = c[1]; Value near14_69788 = c[2]; Value s2_69789 = c[3]; 
Value n3_69790 = get(K2_69786, NM(146), SITE(101617));
(void)({ const Value t148213 = K2_69786; ({ const Value t148214[] = {add(X_69787, Value(12.0)), Value(1.0)}; invoke(t148213, NM(54), SITE(101618), t148214, uint32_t(2)); }); });
(void)({ const double t148215 = (0.3 + (0.7 * num(near14_69788))); set(K2_69786, NM(563), Value(t148215), SITE(101619)); t148215; });
(void)({ const Value t148216 = K2_69786; ({ const Value t148217[] = {X_69787, add(X_69787, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t148216, NM(1414), SITE(101620), t148217, uint32_t(4)); }); });
(void)({ const double t148218 = 1.0; set(K2_69786, NM(563), Value(t148218), SITE(101621)); t148218; });
if (((less(s2_69789, Value(0.0), 0) && (equal(n3_69790, Value(0.0)) || equal(n3_69790, Value(1.0)))) || (less(s2_69789, Value(0.0), 1) && equal(n3_69790, Value(1.0))))) {
{
(void)({ const Value t148219 = K2_69786; ({ const Value t148220[] = {add(X_69787, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t148219, NM(827), SITE(101622), t148220, uint32_t(5)); }); });
if (equal(n3_69790, Value(0.0))) {
(void)({ const Value t148221 = K2_69786; ({ const Value t148222[] = {add(X_69787, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t148221, NM(3189), SITE(101623), t148222, uint32_t(3)); }); });
}
}
} else {
{
Value x_69791 = X_69787;
if (equal(n3_69790, Value((less(s2_69789, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t148223 = K2_69786; ({ const Value t148224[] = {add(x_69791, Value(6.0)), Value(7.0)}; invoke(t148223, NM(54), SITE(101624), t148224, uint32_t(2)); }); });
for (Walk t148225(listed({Value(0.4), Value(5.0), Value(9.6)})); t148225.next();) { Value a2_69792 = t148225.now();
(void)({ const Value t148226 = K2_69786; ({ const Value t148227[] = {add(x_69791, a2_69792), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_2107, NM(230), SITE(101625))}; invoke(t148226, NM(498), SITE(101626), t148227, uint32_t(6)); }); });
}
(void)({ const Value t148228 = K2_69786; ({ const Value t148229[] = {Value((num(x_69791) - 0.8)), add(x_69791, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t148228, NM(462), SITE(101627), t148229, uint32_t(7)); }); });
(void)({ const Value t148230 = K2_69786; ({ const Value t148231[] = {Value((num(x_69791) - 0.8)), add(x_69791, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t148232[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim_2106, undefined, t148232, uint32_t(2)); })}; invoke(t148230, NM(462), SITE(101628), t148231, uint32_t(7)); }); });
(void)({ const Value t148233 = K2_69786; ({ const Value t148234[] = {add(x_69791, Value(0.6)), add(x_69791, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t148233, NM(113), SITE(101629), t148234, uint32_t(7)); }); });
(void)({ const Value t148235 = K2_69786; ({ const Value t148236[] = {add(x_69791, Value(0.6)), add(x_69791, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t148235, NM(367), SITE(101630), t148236, uint32_t(6)); }); });
{ double i_69793 = 0.0;
for (; (i_69793 < 6.0); (i_69793 = (i_69793 + 1.0))) {
{
(void)({ const Value t148238 = K2_69786; ({ const Value t148239[] = {({ Value t148240 = add(x_69791, Value(1.2)); add(t148240, Value((i_69793 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_2107, NM(1426), SITE(101631))}; invoke(t148238, NM(498), SITE(101632), t148239, uint32_t(6)); }); });
(void)({ const Value t148241 = K2_69786; ({ const Value t148242[] = {({ Value t148243 = add(x_69791, Value(1.2)); add(t148243, Value((i_69793 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t148241, NM(1424), SITE(101633), t148242, uint32_t(4)); }); });
}
} }
{ double i_69794 = 0.0;
for (; (i_69794 < 12.0); (i_69794 = (i_69794 + 1.0))) {
(void)({ const Value t148245 = K2_69786; ({ const Value t148246[] = {({ Value t148247 = add(x_69791, Value(1.0)); add(t148247, Value((i_69794 * 0.7))); }), ({ Value t148248 = add(x_69791, Value(1.16)); add(t148248, Value((i_69794 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t148249 = K2_69786; ({ const Value t148250[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t148249, NM(1090), SITE(101634), t148250, uint32_t(1)); }); })}; invoke(t148245, NM(367), SITE(101635), t148246, uint32_t(6)); }); });
} }
(void)({ const Value t148251 = K2_69786; ({ const Value t148252[] = {add(x_69791, Value(0.6)), add(x_69791, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_2107, NM(823), SITE(101636))}; invoke(t148251, NM(367), SITE(101637), t148252, uint32_t(6)); }); });
(void)({ const Value t148253 = K2_69786; ({ const Value t148254[] = {add(x_69791, Value(0.2)), add(x_69791, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_2107, NM(287), SITE(101638)), Value(2.0)}; invoke(t148253, NM(367), SITE(101639), t148254, uint32_t(7)); }); });
(void)({ const Value t148255 = get(K2_69786, NM(288), SITE(101640)); ({ const Value t148256[] = {made(SHAPE(1772), {add(x_69791, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t148255, NM(2), SITE(101641), t148256, uint32_t(1)); }); });
(void)(x_69791 = add(x_69791, Value(13.0)));
}
}
if (equal(n3_69790, Value((less(s2_69789, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t148257 = K2_69786; ({ const Value t148258[] = {add(x_69791, Value(3.0)), Value(10.0)}; invoke(t148257, NM(54), SITE(101642), t148258, uint32_t(2)); }); });
for (Walk t148259(listed({Value(0.0), Value(2.6)})); t148259.next();) { Value a2_69795 = t148259.now();
for (Walk t148260(listed({Value(10.0), Value(12.4)})); t148260.next();) { Value d_69796 = t148260.now();
{
(void)({ const Value t148261 = K2_69786; ({ const Value t148262[] = {Value((num(add(add(x_69791, Value(1.6)), a2_69795)) - 0.08)), Value(0.0), d_69796, ({ Value t148263 = add(x_69791, Value(1.8)); add(t148263, Value((num(a2_69795) * 0.8))); }), Value(2.6), d_69796, Value(0.1), get(G.C2_2107, NM(358), SITE(101643))}; invoke(t148261, NM(778), SITE(101644), t148262, uint32_t(8)); }); });
(void)({ const Value t148264 = K2_69786; ({ const Value t148265[] = {add(add(x_69791, Value(1.7)), a2_69795), d_69796, Value(0.0), Value(2.6), Value(0.14), get(G.C2_2107, NM(358), SITE(101645))}; invoke(t148264, NM(498), SITE(101646), t148265, uint32_t(6)); }); });
}
}
}
(void)({ const Value t148266 = K2_69786; ({ const Value t148267[] = {add(x_69791, Value(1.2)), add(x_69791, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_2107, NM(358), SITE(101647))}; invoke(t148266, NM(113), SITE(101648), t148267, uint32_t(7)); }); });
(void)({ const Value t148268 = K2_69786; ({ const Value t148269[] = {add(x_69791, Value(1.7)), add(x_69791, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t148268, NM(113), SITE(101649), t148269, uint32_t(7)); }); });
(void)({ const Value t148270 = K2_69786; ({ const Value t148271[] = {add(x_69791, Value(2.1)), add(x_69791, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_2107, NM(296), SITE(101650))}; invoke(t148270, NM(367), SITE(101651), t148271, uint32_t(6)); }); });
(void)({ const Value t148272 = K2_69786; ({ const Value t148273[] = {add(x_69791, Value(1.2)), add(x_69791, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t148272, NM(462), SITE(101652), t148273, uint32_t(7)); }); });
(void)({ const Value t148274 = K2_69786; ({ const Value t148275[] = {add(x_69791, Value(4.9)), Value(2.6), Value(9.6), add(x_69791, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_2107, NM(358), SITE(101653))}; invoke(t148274, NM(778), SITE(101654), t148275, uint32_t(8)); }); });
(void)(x_69791 = add(x_69791, Value(9.0)));
}
}
while (({ Value t148276 = x_69791; less(t148276, add(X_69787, Value(24.0)), 0); })) {
{
Value q2_69797 = ({ const Value t148277 = K2_69786; invoke(t148277, NM(158), SITE(101655), nullptr, uint32_t(0)); });
if (({ Value t148279 = ({ const Value t148278 = K2_69786; invoke(t148278, NM(158), SITE(101656), nullptr, uint32_t(0)); }); less(t148279, Value((0.35 + (0.65 * num(near14_69788)))), 1); })) {
{
(void)(x_69791 = add(x_69791, Value(6.0)));
continue;
}
}
if (less(q2_69797, Value(0.3), 0)) {
{
(void)({ const Value t148280 = K2_69786; ({ const Value t148281[] = {add(x_69791, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t148282 = K2_69786; invoke(t148282, NM(158), SITE(101657), nullptr, uint32_t(0)); }))))), ({ const Value t148283 = K2_69786; ({ const Value t148284[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t148283, NM(1090), SITE(101658), t148284, uint32_t(1)); }); })}; invoke(t148280, NM(1418), SITE(101659), t148281, uint32_t(3)); }); });
(void)({ const Value t148285 = K2_69786; ({ const Value t148286[] = {add(x_69791, Value(0.7)), Value(6.0)}; invoke(t148285, NM(3186), SITE(101660), t148286, uint32_t(2)); }); });
(void)({ const Value t148287 = K2_69786; ({ const Value t148288[] = {add(x_69791, Value(2.0)), Value(6.0)}; invoke(t148287, NM(3186), SITE(101661), t148288, uint32_t(2)); }); });
(void)(x_69791 = add(x_69791, Value(3.6)));
}
} else {
if (less(q2_69797, Value(0.5), 0)) {
{
(void)({ const Value t148289 = K2_69786; ({ const Value t148290[] = {x_69791, Value(8.0), ({ const Value t148291 = K2_69786; ({ const Value t148292[] = {G.CARS3_2110}; invoke(t148291, NM(1090), SITE(101662), t148292, uint32_t(1)); }); }), Value(3.0)}; invoke(t148289, NM(1425), SITE(101663), t148290, uint32_t(4)); }); });
(void)(x_69791 = add(x_69791, Value(6.0)));
}
} else {
if (less(q2_69797, Value(0.68), 0)) {
{
(void)({ const Value t148293 = K2_69786; ({ const Value t148294[] = {x_69791, Value(5.4), ({ const Value t148295 = K2_69786; ({ const Value t148296[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t148295, NM(1090), SITE(101664), t148296, uint32_t(1)); }); })}; invoke(t148293, NM(1415), SITE(101665), t148294, uint32_t(3)); }); });
(void)(x_69791 = add(x_69791, Value(7.0)));
}
} else {
if (less(q2_69797, Value(0.84), 0)) {
{
(void)({ const Value t148297 = K2_69786; ({ const Value t148298[] = {x_69791, Value(9.0), ({ const Value t148299 = K2_69786; ({ const Value t148300[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t148299, NM(1090), SITE(101666), t148300, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t148297, NM(1420), SITE(101667), t148298, uint32_t(5)); }); });
(void)({ const Value t148301 = K2_69786; ({ const Value t148302[] = {x_69791, Value(9.0)}; invoke(t148301, NM(54), SITE(101668), t148302, uint32_t(2)); }); });
(void)({ const Value t148303 = K2_69786; ({ const Value t148304[] = {add(x_69791, Value(0.4)), add(x_69791, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t148303, NM(113), SITE(101669), t148304, uint32_t(7)); }); });
(void)(x_69791 = add(x_69791, Value(6.0)));
}
} else {
{
(void)({ const Value t148305 = K2_69786; ({ const Value t148306[] = {x_69791, Value(6.0), Value(3.4), ({ const Value t148307 = K2_69786; ({ const Value t148308[] = {G.TENTS_2108}; invoke(t148307, NM(1090), SITE(101670), t148308, uint32_t(1)); }); })}; invoke(t148305, NM(1421), SITE(101671), t148306, uint32_t(4)); }); });
(void)({ const Value t148309 = K2_69786; ({ const Value t148310[] = {add(x_69791, Value(0.8)), Value(7.0)}; invoke(t148309, NM(3186), SITE(101672), t148310, uint32_t(2)); }); });
(void)({ const Value t148311 = K2_69786; ({ const Value t148312[] = {add(x_69791, Value(1.9)), Value(7.0)}; invoke(t148311, NM(3186), SITE(101673), t148312, uint32_t(2)); }); });
(void)(x_69791 = add(x_69791, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_69798 = 0.0;
for (; (i_69798 < 2.0); (i_69798 = (i_69798 + 1.0))) {
if (less(({ const Value t148314 = K2_69786; invoke(t148314, NM(158), SITE(101674), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t148315 = K2_69786; ({ const Value t148316[] = {({ Value t148318 = add(X_69787, Value(4.0)); add(t148318, Value((22.0 * num(({ const Value t148317 = K2_69786; invoke(t148317, NM(158), SITE(101675), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t148319 = K2_69786; invoke(t148319, NM(158), SITE(101676), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t148320 = K2_69786; invoke(t148320, NM(158), SITE(101677), nullptr, uint32_t(0)); })))))}; invoke(t148315, NM(3190), SITE(101678), t148316, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_69790), 2.0) == 0.0)) {
(void)({ const Value t148321 = K2_69786; ({ const Value t148322[] = {Value((num(X_69787) - 2.5)), Value(1.4), Value(9.0)}; invoke(t148321, NM(519), SITE(101679), t148322, uint32_t(3)); }); });
}
return undefined;
}
// function 61245
Value w11097(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value SHEET4_69823 = c.fn->held_()[1]; const Value CHAIR_69826 = c.fn->held_()[2];  Value a2_69871 = c[0]; 
(void)({ const Value t148714 = K2_69815; ({ const Value t148715[] = {a2_69871, Value(3.6), Value(4.0), Value(3.0), ({ const Value t148716 = K2_69815; ({ const Value t148717[] = {SHEET4_69823}; invoke(t148716, NM(1090), SITE(101857), t148717, uint32_t(1)); }); })}; invoke(t148714, NM(1228), SITE(101858), t148715, uint32_t(5)); }); });
{ double i_69872 = 0.0;
for (; (i_69872 < 4.0); (i_69872 = (i_69872 + 1.0))) {
(void)({ const Value t148719 = K2_69815; ({ const Value t148720[] = {({ Value t148721 = add(a2_69871, Value(0.5)); add(t148721, Value((i_69872 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t148722 = K2_69815; invoke(t148722, NM(158), SITE(101859), nullptr, uint32_t(0)); }))))), ({ const Value t148723 = K2_69815; ({ const Value t148724[] = {CHAIR_69826}; invoke(t148723, NM(1090), SITE(101860), t148724, uint32_t(1)); }); })}; invoke(t148719, NM(756), SITE(101861), t148720, uint32_t(3)); }); });
} }
return undefined;
}
// engadinvillage 68193
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70859 = c[0]; Value i_70860 = c[1]; Value T6_70861 = c[2]; 
Value g_70862 = ({ const Value t151082 = K2_70859; ({ const Value t151083[] = {Value(0.7), get(T6_70861, NM(265), SITE(103230))}; invoke(t151082, NM(34), SITE(103231), t151083, uint32_t(2)); }); }); Value P15_70863 = f139(K2_70859, T6_70861, made(SHAPE(932), {g_70862})); double n3_70864 = (8.0 + double(i32((num(({ const Value t151084 = T6_70861; ({ const Value t151085[] = {Value(1.0)}; invoke(t151084, NM(158), SITE(103232), t151085, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_70865 = 1.0;
for (; (q2_70865 >= 0.0); (q2_70865 = (q2_70865 - 1.0))) {
{
if (!truthy(q2_70865)) {
{
double a2_70866 = (10.0 * (num(({ const Value t151087 = T6_70861; ({ const Value t151088[] = {Value(6.0)}; invoke(t151087, NM(158), SITE(103233), t151088, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t151089 = P15_70863; ({ const Value t151090[] = {Value((a2_70866 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t151089, NM(96), SITE(103234), t151090, uint32_t(8)); }); });
(void)({ const Value t151091 = P15_70863; ({ const Value t151092[] = {Value((a2_70866 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_70860, NM(137), SITE(103235)), Value(90.0)), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t151091, NM(284), SITE(103236), t151092, uint32_t(10)); }); });
(void)({ const Value t151093[] = {P15_70863, Value(a2_70866), Value(2.0), Value(24.0), Value(5.0), get(i_70860, NM(137), SITE(103237)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2240, undefined, t151093, uint32_t(8)); });
}
}
{ double e_70867 = 0.0;
for (; ({ double t151095 = e_70867; (t151095 < (n3_70864 - q2_70865)); }); (e_70867 = (e_70867 + 1.0))) {
{
double a2_70868 = ({ double t151100 = ({ double t151099 = ((e_70867 - (n3_70864 / 2.0)) * 17.0); (t151099 + (6.0 * num(({ const Value t151096 = T6_70861; ({ const Value t151097[] = {Value(2.0), Value(({ double t151098 = e_70867; (t151098 + (q2_70865 * 20.0)); }))}; invoke(t151096, NM(158), SITE(103238), t151097, uint32_t(2)); }); })))); }); (t151100 + (q2_70865 * 8.0)); }); double w_70869 = (13.0 + (4.0 * num(({ const Value t151101 = T6_70861; ({ const Value t151102[] = {Value(3.0), Value(({ double t151103 = e_70867; (t151103 + (q2_70865 * 9.0)); }))}; invoke(t151101, NM(158), SITE(103239), t151102, uint32_t(2)); }); })))); double h4_70870 = (8.0 + (2.6 * num(({ const Value t151104 = T6_70861; ({ const Value t151105[] = {Value(4.0), Value(({ double t151106 = e_70867; (t151106 + (q2_70865 * 7.0)); }))}; invoke(t151104, NM(158), SITE(103240), t151105, uint32_t(2)); }); })))); Value wall6_70871 = ({ Value t151110 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t151110, double(i32((num(({ const Value t151107 = T6_70861; ({ const Value t151108[] = {Value(5.0), Value(({ double t151109 = e_70867; (t151109 + (q2_70865 * 5.0)); }))}; invoke(t151107, NM(158), SITE(103241), t151108, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t151111 = P15_70863; ({ const Value t151112[] = {listed({listed({Value(a2_70868), Value(((q2_70865 * 4.0) - 1.0))}), listed({Value(a2_70868), Value(((q2_70865 * 4.0) + h4_70870))}), listed({Value((a2_70868 + (w_70869 / 2.0))), Value((((q2_70865 * 4.0) + h4_70870) + (w_70869 * 0.2)))}), listed({Value((a2_70868 + w_70869)), Value(((q2_70865 * 4.0) + h4_70870))}), listed({Value((a2_70868 + w_70869)), Value(((q2_70865 * 4.0) - 1.0))})}), wall6_70871}; invoke(t151111, NM(275), SITE(103242), t151112, uint32_t(2)); }); });
(void)({ const Value t151113 = P15_70863; ({ const Value t151114[] = {listed({listed({Value((a2_70868 - 0.8)), Value((((q2_70865 * 4.0) + h4_70870) - 0.4))}), listed({Value((a2_70868 + (w_70869 / 2.0))), Value(((((q2_70865 * 4.0) + h4_70870) + (w_70869 * 0.2)) + 0.4))}), listed({Value(((a2_70868 + w_70869) + 0.8)), Value((((q2_70865 * 4.0) + h4_70870) - 0.4))}), listed({Value((a2_70868 + (w_70869 / 2.0))), Value(((((q2_70865 * 4.0) + h4_70870) + (w_70869 * 0.2)) - 0.5))})}), ({ const Value t151115 = P15_70863; ({ const Value t151116[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t151115, NM(279), SITE(103243), t151116, uint32_t(1)); }); })}; invoke(t151113, NM(275), SITE(103244), t151114, uint32_t(2)); }); });
(void)({ const Value t151117 = P15_70863; ({ const Value t151118[] = {Value((a2_70868 + 2.0)), Value(((q2_70865 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_70869 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t151120 = ({ Value t151119 = get(i_70860, NM(137), SITE(103245)); add(t151119, Value(e_70867)); }); add(t151120, Value((q2_70865 * 30.0))); })}; invoke(t151117, NM(284), SITE(103246), t151118, uint32_t(9)); }); });
if (!truthy(q2_70865)) {
(void)({ const Value t151121 = P15_70863; ({ const Value t151122[] = {listed({listed({Value(((a2_70868 + (w_70869 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_70868 + (w_70869 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_70868 + (w_70869 * 0.33))), Value(2.4)}), listed({Value(((a2_70868 + (w_70869 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_70868 + (w_70869 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t151121, NM(275), SITE(103247), t151122, uint32_t(3)); }); });
}
if (less(get(P15_70863, NM(265), SITE(103248)), Value(1.4), 1)) {
(void)({ const Value t151123 = P15_70863; ({ const Value t151124[] = {listed({listed({listed({Value((a2_70868 + 0.5)), Value((q2_70865 * 4.0))}), listed({Value((a2_70868 + 0.5)), Value((((q2_70865 * 4.0) + h4_70870) - 0.4))})}), listed({listed({Value(((a2_70868 + w_70869) - 0.5)), Value((q2_70865 * 4.0))}), listed({Value(((a2_70868 + w_70869) - 0.5)), Value((((q2_70865 * 4.0) + h4_70870) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t151123, NM(276), SITE(103249), t151124, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// overlift 68750
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71192 = c[0]; Value i_71193 = c[1]; 
(void)({ const Value t152040[] = {K2_71192, i_71193, Value(100.0), Value(940.0)}; call(G.lift_2263, undefined, t152040, uint32_t(4)); });
return undefined;
}
// dolomites 68932
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value X_71316 = c[0]; Value z_71317 = c[1]; Value base11_71318 = c[2]; Value k_71319 = c[3]; Value sd_71320 = c[4]; 
double off3_71321 = Jmax(0.0, (num(z_71317) - 36.0)); Value R5_71322 = ({ const Value t152304[] = {sd_71320, add(Value(1430.0), k_71319), Value((num(X_71316) / ((num(z_71317) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t152304, uint32_t(3)); }); Value q2_71323 = ({ const Value t152305[] = {sd_71320, add(Value(1440.0), k_71319), Value((num(X_71316) / ((num(z_71317) * 0.2) + 60.0)))}; call(G.noise_265, undefined, t152305, uint32_t(3)); });
if (less(z_71317, Value(620.0), 0)) {
return Value(({ Value t152308 = add(base11_71318, Value((off3_71321 * ({ double t152306 = (0.018 + (0.034 * num(R5_71322))); (t152306 + (0.012 * num(q2_71323))); })))); (num(t152308) - (2.4 * num(({ const Value t152307[] = {Value(off3_71321), Value(0.0), Value(30.0)}; call(G.ease_263, undefined, t152307, uint32_t(3)); })))); }));
}
Value M7_71324 = ({ const Value t152309[] = {sd_71320, X_71316, z_71317}; call(G.crag_2283, undefined, t152309, uint32_t(3)); }); Value jag_71325 = ({ const Value t152310[] = {sd_71320, k_71319, X_71316, z_71317}; call(G.jags_2282, undefined, t152310, uint32_t(4)); });
return ({ Value t152313 = add(base11_71318, Value((less(z_71317, Value(1200.0), 0) ? ({ double t152311 = (16.0 + (26.0 * num(R5_71322))); (t152311 + (num(M7_71324) * (40.0 + (46.0 * num(jag_71325))))); }) : ({ double t152312 = (34.0 + (44.0 * num(R5_71322))); (t152312 + (num(M7_71324) * (84.0 + (116.0 * num(jag_71325))))); })))); add(t152313, Value((5.0 * num(q2_71323)))); });
}
// function 69260
Value w11368(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71511 = c.fn->held_()[0];  Value K2_71512 = c[0]; Value i_71513 = c[1]; Value T6_71514 = c[2]; 
if (!truthy(({ const Value t152665[] = {K2_71512, i_71513}; call(G.wet3_2303, undefined, t152665, uint32_t(2)); }))) {
return ({ const Value t152666[] = {K2_71512, i_71513, T6_71514}; call(f3_71511, undefined, t152666, uint32_t(3)); });
}
Value z_71515 = add(({ const Value t152667[] = {get(K2_71512, NM(150), SITE(104234)), get(i_71513, NM(78), SITE(104235))}; call(G.far2_549, undefined, t152667, uint32_t(2)); }), Value(24.0));
if (less(z_71515, Value(200.0), 0)) {
return undefined;
}
double m3_71516 = ({ Value t152668 = get(K2_71512, NM(202), SITE(104236)); (num(t152668) / num(add(z_71515, get(K2_71512, NM(314), SITE(104237))))); });
(void)({ const Value t152669[] = {K2_71512, ({ Obj* t152670 = object(2); copyInto(t152670, i_71513); t152670->put(NM(139), z_71515); Value{t152670}; }), ({ Obj* t152671 = object(5); copyInto(t152671, T6_71514); t152671->put(NM(114), ({ const Value t152672 = K2_71512; ({ const Value t152673[] = {get(i_71513, NM(78), SITE(104238)), z_71515}; invoke(t152672, NM(323), SITE(104239), t152673, uint32_t(2)); }); })); t152671->put(NM(8), add(({ const Value t152674 = K2_71512; ({ const Value t152675[] = {({ const Value t152676 = get(K2_71512, NM(79), SITE(104240)); ({ const Value t152677[] = {get(i_71513, NM(78), SITE(104241)), z_71515}; invoke(t152676, NM(54), SITE(104242), t152677, uint32_t(2)); }); }), z_71515}; invoke(t152674, NM(324), SITE(104243), t152675, uint32_t(2)); }); }), Value(1.0))); t152671->put(NM(265), Value(m3_71516)); t152671->put(NM(270), ({ const Value t152678[] = {K2_71512, z_71515}; call(G.near23_2290, undefined, t152678, uint32_t(2)); })); Value{t152671}; })}; call(f3_71511, undefined, t152669, uint32_t(3)); });
return undefined;
}
// yucca 70660
Value w11525(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153893[] = {Value(5.0), G.yucca_2373}; call(G.set4_2364, undefined, t153893, uint32_t(2)); });
}
// function 71530
Value w11568(const Call& c) { (void)c;   const Value c2_72432 = c.fn->held_()[0]; const Value P15_72435 = c.fn->held_()[1];  Value p_72441 = c[0]; Value e_72442 = c[1]; 
return ({ const Value t155005 = c2_72432; const Value t155006 = element(t155005, (truthy(e_72442) ? TX(116) : TX(117))); ({ const Value t155007[] = {({ const Value t155008 = P15_72435; ({ const Value t155009[] = {element(p_72441, 0.0)}; invoke(t155008, NM(114), SITE(105620), t155009, uint32_t(1)); }); }), ({ const Value t155010 = P15_72435; ({ const Value t155011[] = {element(p_72441, 1.0)}; invoke(t155010, NM(271), SITE(105621), t155011, uint32_t(1)); }); })}; call(t155006, t155005, t155007, uint32_t(2)); }); });
}
// d 71660
Value f11584(Value q2_72540, Value K2_72524, Value z_72526) { Globals& G = *now_; 
return ({ const Value t155338 = K2_72524; ({ const Value t155339[] = {({ const Value t155340 = K2_72524; ({ const Value t155341[] = {({ const Value t155342 = K2_72524; ({ const Value t155343[] = {({ const Value t155344 = K2_72524; ({ const Value t155345[] = {z_72526, ({ const Value t155346 = get(K2_72524, NM(192), SITE(105866)); ({ const Value t155347[] = {({ const Value t155348 = K2_72524; ({ const Value t155349[] = {q2_72540}; invoke(t155348, NM(1581), SITE(105867), t155349, uint32_t(1)); }); })}; invoke(t155346, NM(297), SITE(105868), t155347, uint32_t(1)); }); })}; invoke(t155344, NM(313), SITE(105869), t155345, uint32_t(2)); }); }), get(get(K2_72524, NM(192), SITE(105870)), NM(79), SITE(105871)), Value((0.3 * num(get(get(K2_72524, NM(192), SITE(105872)), NM(224), SITE(105873)))))}; invoke(t155342, NM(264), SITE(105874), t155343, uint32_t(3)); }); }), G.BLACK9_2354, Value(0.02)}; invoke(t155340, NM(264), SITE(105875), t155341, uint32_t(3)); }); })}; invoke(t155338, NM(263), SITE(105876), t155339, uint32_t(1)); }); });
}
// dogs 71799
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72654 = c[0]; Value q2_72655 = c[1]; Value T6_72656 = c[2]; 
Value P15_72657 = ({ const Value t155625[] = {K2_72654, q2_72655, T6_72656}; call(G.straight_2396, undefined, t155625, uint32_t(3)); });
Value lies3_72658 = (less(({ const Value t155629 = T6_72656; ({ const Value t155630[] = {Value(1.0)}; invoke(t155629, NM(158), SITE(106088), t155630, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t155626[] = {K2_72654, ({ const Value t155627 = T6_72656; ({ const Value t155628[] = {Value(5.0)}; invoke(t155627, NM(158), SITE(106087), t155628, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2391, undefined, t155626, uint32_t(4)); }));
(void)({ const Value t155631[] = {K2_72654, lies3_72658, Value(function(w11610, "", 0, {K2_72654, P15_72657, q2_72655, T6_72656}, 2))}; call(G.shown_2392, undefined, t155631, uint32_t(3)); });
if (less(lies3_72658, Value(0.985), 0)) {
{
double u_72659 = Jmod(num(({ double t155634 = (num(get(K2_72654, NM(154), SITE(106089))) / 30.0); add(Value(t155634), ({ const Value t155632 = T6_72656; ({ const Value t155633[] = {Value(3.0)}; invoke(t155632, NM(158), SITE(106090), t155633, uint32_t(1)); }); })); })), 2.0); double go4_72660 = (((u_72659 < 1.0) ? u_72659 : (2.0 - u_72659)) * 34.0); double dir_72661 = ((u_72659 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t155635[] = {K2_72654, Value((1.0 - num(lies3_72658))), Value(function(w11611, "", 0, {K2_72654, q2_72655, Value(go4_72660), Value(dir_72661)}, 2))}; call(G.shown_2392, undefined, t155635, uint32_t(3)); });
}
}
return undefined;
}
// mat5 72176
Value f11638(Value q2_72839, Value K2_72829, Value T6_72832) { 
return ({ const Value t156157 = K2_72829; ({ const Value t156158[] = {({ const Value t156159 = T6_72832; ({ const Value t156160[] = {q2_72839}; invoke(t156159, NM(832), SITE(106438), t156160, uint32_t(1)); }); })}; invoke(t156157, NM(263), SITE(106439), t156158, uint32_t(1)); }); });
}
// function 74477
Value w11820(const Call& c) { (void)c;     const Value t157562 = listOf(c[0]); Value a2_73601 = element(t157562, 0.0); Value b_73602 = element(t157562, 1.0); 
return listed({a2_73601, Value((num(b_73602) - 0.8))});
}
// fireview 74966
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73872 = c[0]; Value i_73873 = c[1]; Value T6_73874 = c[2]; 
Value P15_73875 = ({ const Value t158388[] = {K2_73872, T6_73874, made(SHAPE(932), {({ const Value t158389 = K2_73872; ({ const Value t158390[] = {Value(0.75), get(T6_73874, NM(265), SITE(107729))}; invoke(t158389, NM(34), SITE(107730), t158390, uint32_t(2)); }); })})}; call(G.kit3_2511, undefined, t158388, uint32_t(3)); });
(void)({ const Value t158391 = P15_73875; ({ const Value t158392[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t158393 = K2_73872; ({ const Value t158394[] = {({ const Value t158395 = K2_73872; ({ const Value t158396[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_73872, NM(309), SITE(107731)))))}; invoke(t158395, NM(264), SITE(107732), t158396, uint32_t(3)); }); }), Value(0.8)}; invoke(t158393, NM(310), SITE(107733), t158394, uint32_t(2)); }); }), Value(false)}; invoke(t158391, NM(275), SITE(107734), t158392, uint32_t(3)); }); });
{ double e_73876 = 0.0;
for (; (e_73876 < 12.0); (e_73876 = (e_73876 + 1.0))) {
{
double a2_73877 = ((-52.0) + (e_73876 * 9.4)); double b_73878 = (6.0 - (std::fabs(a2_73877) * 0.26));
if ((std::fabs(a2_73877) > 11.0)) {
(void)({ const Value t158398 = P15_73875; ({ const Value t158399[] = {Value(a2_73877), Value((b_73878 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t158400[] = {get(i_73873, NM(137), SITE(107735)), Value(e_73876)}; call(G.hash_264, undefined, t158400, uint32_t(2)); }))))), TX(119), Value(e_73876)}; invoke(t158398, NM(291), SITE(107736), t158399, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t158401 = P15_73875; ({ const Value t158402[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t158401, NM(286), SITE(107737), t158402, uint32_t(5)); }); });
(void)({ const Value t158403 = P15_73875; ({ const Value t158404[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t158403, NM(113), SITE(107738), t158404, uint32_t(5)); }); });
(void)({ const Value t158405 = P15_73875; ({ const Value t158406[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t158405, NM(113), SITE(107739), t158406, uint32_t(5)); }); });
(void)({ const Value t158407 = P15_73875; ({ const Value t158408[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_73873, NM(137), SITE(107740)), made(SHAPE(500), {Value(1.0)})}; invoke(t158407, NM(284), SITE(107741), t158408, uint32_t(10)); }); });
(void)({ const Value t158409 = P15_73875; ({ const Value t158410[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t158411 = P15_73875; ({ const Value t158412[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t158411, NM(279), SITE(107742), t158412, uint32_t(1)); }); })}; invoke(t158409, NM(275), SITE(107743), t158410, uint32_t(2)); }); });
(void)({ const Value t158413 = P15_73875; ({ const Value t158414[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_73875, NM(269), SITE(107744)), Value(0.9)}; invoke(t158413, NM(276), SITE(107745), t158414, uint32_t(3)); }); });
return undefined;
}
// feedlot 75489
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74199 = c[0]; Value i_74200 = c[1]; Value T6_74201 = c[2]; 
Value P15_74202 = ({ const Value t159313[] = {K2_74199, T6_74201}; call(G.kit3_2511, undefined, t159313, uint32_t(2)); });
(void)({ const Value t159314 = P15_74202; ({ const Value t159315[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t159316 = K2_74199; ({ const Value t159317[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t159316, NM(310), SITE(108255), t159317, uint32_t(2)); }); }), Value(false)}; invoke(t159314, NM(275), SITE(108256), t159315, uint32_t(3)); }); });
(void)({ const Value t159318 = P15_74202; ({ const Value t159319[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t159318, NM(113), SITE(108257), t159319, uint32_t(5)); }); });
(void)({ const Value t159320 = P15_74202; ({ const Value t159321[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t159320, NM(113), SITE(108258), t159321, uint32_t(5)); }); });
{ double e_74204 = 0.0;
for (; (e_74204 < 3.0); (e_74204 = (e_74204 + 1.0))) {
{
(void)({ const Value t159323 = P15_74202; ({ const Value t159324[] = {Value((20.0 + (e_74204 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t159323, NM(285), SITE(108259), t159324, uint32_t(5)); }); });
(void)({ const Value t159325 = P15_74202; ({ const Value t159326[] = {listed({listed({Value((20.0 + (e_74204 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_74204 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_74204 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t159325, NM(275), SITE(108260), t159326, uint32_t(2)); }); });
}
} }
(void)({ const Value t159327 = P15_74202; ({ const Value t159328[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t159327, NM(276), SITE(108261), t159328, uint32_t(3)); }); });
(void)({ const Value t159329 = K2_74199; ({ const Value t159330[] = {({ Obj* t159331 = object(4); copyInto(t159331, i_74200); t159331->put(NM(78), Value((num(get(i_74200, NM(78), SITE(108262))) - 22.0))); t159331->put(NM(141), get(i_74200, NM(137), SITE(108263))); t159331->put(NM(158), get(T6_74201, NM(158), SITE(108264))); Value{t159331}; }), TX(6840), made(SHAPE(1385), {Value(16.0), Value(30.0), listed({listed({TX(1337)}), listed({TX(8184)}), listed({TX(1311), TX(7851)}), listed({TX(8185)})})})}; invoke(t159329, NM(1557), SITE(108265), t159330, uint32_t(3)); }); });
Value l_74203 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_74205 = (-56.0);
for (; (a2_74205 <= 18.0); (void)(a2_74205 = (a2_74205 + 5.0))) {
(void)({ const Value t159333 = l_74203; ({ const Value t159334[] = {listed({listed({Value(a2_74205), Value(0.0)}), listed({Value(a2_74205), Value(1.7)})})}; invoke(t159333, NM(2), SITE(108266), t159334, uint32_t(1)); }); });
} }
(void)({ const Value t159335 = P15_74202; ({ const Value t159336[] = {l_74203, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t159335, NM(276), SITE(108267), t159336, uint32_t(3)); }); });
(void)({ const Value t159337 = P15_74202; ({ const Value t159338[] = {({ const Value t159339 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t159340[] = {Value(function(w11913, "", 1, {}, 2))}; invoke(t159339, NM(16), SITE(108268), t159340, uint32_t(1)); }); }), get(P15_74202, NM(269), SITE(108269)), Value(1.2)}; invoke(t159337, NM(276), SITE(108270), t159338, uint32_t(3)); }); });
for (Walk t159341(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t159341.next();) { Value a2_74207 = t159341.now();
{
(void)({ const Value t159342 = P15_74202; ({ const Value t159343[] = {a2_74207, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t159342, NM(287), SITE(108271), t159343, uint32_t(4)); }); });
(void)({ const Value t159344 = P15_74202; ({ const Value t159345[] = {a2_74207, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t159344, NM(289), SITE(108272), t159345, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t159346[] = {K2_74199}; call(G.day6_2512, undefined, t159346, uint32_t(1)); }))) {
{ double e_74208 = 0.0;
for (; (e_74208 < 5.0); (e_74208 = (e_74208 + 1.0))) {
(void)({ Value t159358 = get(K2_74199, NM(160), SITE(108273)); Value t159359 = ({ const Value t159348 = P15_74202; ({ const Value t159349[] = {Value(({ double t159351 = ((-44.0) + (e_74208 * 16.0)); (t159351 + (4.0 * std::sin(({ double t159350 = (num(get(K2_74199, NM(154), SITE(108274))) * 0.1); (t159350 + e_74208); })))); }))}; invoke(t159348, NM(114), SITE(108275), t159349, uint32_t(1)); }); }); Value t159360 = ({ const Value t159352 = P15_74202; ({ const Value t159353[] = {Value((2.0 + double(i32(e_74208) & i32(1.0))))}; invoke(t159352, NM(271), SITE(108276), t159353, uint32_t(1)); }); }); double t159361 = (6.0 * num(get(P15_74202, NM(265), SITE(108277)))); Value t159362 = ({ const Value t159354 = K2_74199; ({ const Value t159355[] = {get(get(K2_74199, NM(192), SITE(108278)), NM(303), SITE(108279)), ({ const Value t159356 = get(K2_74199, NM(192), SITE(108280)); ({ const Value t159357[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t159356, NM(297), SITE(108281), t159357, uint32_t(1)); }); }), Value(0.5)}; invoke(t159354, NM(264), SITE(108282), t159355, uint32_t(3)); }); }); f69(t159358, t159359, t159360, t159361, t159362, Value(0.1), Value(e_74208)); });
} }
}
return undefined;
}
// yoga 75869
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74471 = c[0]; Value q2_74472 = c[1]; Value T6_74473 = c[2]; 
if ((less(get(get(K2_74471, NM(151), SITE(108726)), NM(134), SITE(108727)), Value(0.1), 1) || !truthy(({ const Value t159980[] = {K2_74471}; call(G.day7_2536, undefined, t159980, uint32_t(1)); })))) {
return undefined;
}
Value P15_74474 = f139(K2_74471, T6_74473, undefined);
{ double e_74475 = 0.0;
for (; (e_74475 < 3.0); (e_74475 = (e_74475 + 1.0))) {
{
(void)({ const Value t159982 = P15_74474; ({ const Value t159983[] = {Value(((-3.6) + (e_74475 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t159984 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t159984, e_74475); }), Value(false)}; invoke(t159982, NM(113), SITE(108728), t159983, uint32_t(6)); }); });
(void)({ const Value t159985[] = {K2_74471, q2_74472, Value(((-2.7) + (e_74475 * 2.6))), made(SHAPE(4), {({ Value t159987 = listed({TX(1393), TX(591), TX(8199)}); element(t159987, Jmod(({ double t159986 = e_74475; (t159986 + std::fabs(num(get(q2_74472, NM(141), SITE(108729))))); }), 3.0)); }), Value(1.0)}), Value(e_74475)}; call(G.doer_2539, undefined, t159985, uint32_t(5)); });
}
} }
return undefined;
}
// skaters 76132
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74624 = c[0]; Value q2_74625 = c[1]; Value T6_74626 = c[2]; 
Value P15_74627 = f139(K2_74624, T6_74626, undefined);
for (Walk t160319(listed({Value((-1.0)), Value(1.0)})); t160319.next();) { Value d_74629 = t160319.now();
(void)({ const Value t160320 = P15_74627; ({ const Value t160321[] = {({ const Value t160322 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t160323[] = {Value(function(w11992, "", 1, {d_74629}, 2))}; invoke(t160322, NM(16), SITE(108943), t160323, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t160320, NM(275), SITE(108944), t160321, uint32_t(2)); }); });
}
Value g_74628 = ({ const Value t160324[] = {K2_74624, Value(2.1), Value(2.4), ({ const Value t160325 = T6_74626; ({ const Value t160326[] = {Value(1.0)}; invoke(t160325, NM(158), SITE(108945), t160326, uint32_t(1)); }); })}; call(G.toFro_473, undefined, t160324, uint32_t(4)); });
(void)({ const Value t160327 = P15_74627; ({ const Value t160328[] = {listed({listed({listed({Value((num(get(g_74628, NM(7), SITE(108946))) - 0.4)), Value(0.14)}), listed({add(get(g_74628, NM(7), SITE(108947)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_74626, NM(265), SITE(108948))))))}; invoke(t160327, NM(276), SITE(108949), t160328, uint32_t(3)); }); });
for (Walk t160329(listed({Value((-0.24)), Value(0.24)})); t160329.next();) { Value a2_74632 = t160329.now();
(void)({ const Value t160330 = P15_74627; ({ const Value t160331[] = {add(get(g_74628, NM(7), SITE(108950)), a2_74632), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t160330, NM(262), SITE(108951), t160331, uint32_t(5)); }); });
}
(void)({ const Value t160332[] = {K2_74624, get(q2_74625, NM(139), SITE(108952)), ({ const Value t160333 = P15_74627; ({ const Value t160334[] = {get(g_74628, NM(7), SITE(108953))}; invoke(t160333, NM(114), SITE(108954), t160334, uint32_t(1)); }); }), ({ const Value t160335 = P15_74627; ({ const Value t160336[] = {Value(0.15)}; invoke(t160335, NM(271), SITE(108955), t160336, uint32_t(1)); }); }), get(q2_74625, NM(141), SITE(108956)), made(SHAPE(1895), {({ const Value t160337 = get(g_74628, NM(145), SITE(108957)); truthy(t160337) ? t160337 : Value(1.0); }), Value(0.88), Value(4.0), TX(2458), TX(1362)})}; call(G.manAt_2538, undefined, t160332, uint32_t(6)); });
(void)({ const Value t160338[] = {K2_74624, q2_74625, Value(5.6), made(SHAPE(1896), {Value((-1.0)), Value(0.85), TX(1224)}), Value(1.0)}; call(G.one4_2537, undefined, t160338, uint32_t(5)); });
(void)({ const Value t160339[] = {K2_74624, q2_74625, Value((-5.4)), made(SHAPE(1890), {Value(1.0), Value(0.86), TX(977)}), Value(2.0)}; call(G.one4_2537, undefined, t160339, uint32_t(5)); });
return undefined;
}
// barber 79145
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76332 = c[0]; Value q2_76333 = c[1]; Value T6_76334 = c[2]; 
Value P15_76335 = ({ const Value t164191[] = {K2_76332, q2_76333, T6_76334}; call(G.straight2_2630, undefined, t164191, uint32_t(3)); });
(void)({ const Value t164192 = P15_76335; ({ const Value t164193[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t164194 = T6_76334; ({ const Value t164195[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t164194, NM(182), SITE(111173), t164195, uint32_t(1)); }); })}; invoke(t164192, NM(113), SITE(111174), t164193, uint32_t(5)); }); });
(void)({ const Value t164196 = P15_76335; ({ const Value t164197[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t164198 = T6_76334; ({ const Value t164199[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t164198, NM(182), SITE(111175), t164199, uint32_t(1)); }); })}; invoke(t164196, NM(275), SITE(111176), t164197, uint32_t(2)); }); });
(void)({ const Value t164200 = P15_76335; ({ const Value t164201[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t164202 = T6_76334; ({ const Value t164203[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t164202, NM(182), SITE(111177), t164203, uint32_t(1)); }); })}; invoke(t164200, NM(113), SITE(111178), t164201, uint32_t(5)); }); });
(void)({ const Value t164204 = P15_76335; ({ const Value t164205[] = {TX(8381), Value(0.0), Value(2.08), Value(0.34), ({ const Value t164206 = K2_76332; ({ const Value t164207[] = {G.WHITE13_2618, Value(0.9)}; invoke(t164206, NM(263), SITE(111179), t164207, uint32_t(2)); }); })}; invoke(t164204, NM(39), SITE(111180), t164205, uint32_t(5)); }); });
(void)({ const Value t164208 = K2_76332; ({ const Value t164209[] = {Value((num(get(q2_76333, NM(78), SITE(111181))) - 0.2)), get(q2_76333, NM(139), SITE(111182)), ({ Obj* t164210 = object(4); copyInto(t164210, ({ const Value t164211 = K2_76332; ({ const Value t164212[] = {get(q2_76333, NM(141), SITE(111183))}; invoke(t164211, NM(379), SITE(111184), t164212, uint32_t(1)); }); })); t164210->put(NM(144), TX(1224)); t164210->put(NM(756), TX(1401)); t164210->put(NM(92), TX(8382)); Value{t164210}; })}; invoke(t164208, NM(157), SITE(111185), t164209, uint32_t(3)); }); });
(void)({ const Value t164213 = K2_76332; ({ const Value t164214[] = {add(get(q2_76333, NM(78), SITE(111186)), Value(0.5)), Value((num(get(q2_76333, NM(139), SITE(111187))) - 0.1)), ({ Obj* t164215 = object(3); copyInto(t164215, ({ const Value t164216 = K2_76332; ({ const Value t164217[] = {add(get(q2_76333, NM(141), SITE(111188)), Value(1.0))}; invoke(t164216, NM(379), SITE(111189), t164217, uint32_t(1)); }); })); t164215->put(NM(144), TX(979)); t164215->put(NM(145), Value((-1.0))); Value{t164215}; })}; invoke(t164213, NM(157), SITE(111190), t164214, uint32_t(3)); }); });
(void)({ const Value t164218 = P15_76335; ({ const Value t164219[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t164220 = T6_76334; ({ const Value t164221[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t164220, NM(182), SITE(111191), t164221, uint32_t(1)); }); }), Value(true)}; invoke(t164218, NM(262), SITE(111192), t164219, uint32_t(5)); }); });
(void)({ const Value t164222 = P15_76335; ({ const Value t164223[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t164224 = T6_76334; ({ const Value t164225[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t164224, NM(182), SITE(111193), t164225, uint32_t(1)); }); })}; invoke(t164222, NM(275), SITE(111194), t164223, uint32_t(2)); }); });
return undefined;
}
// function 79245
Value w12339(const Call& c) { (void)c;   const Value T6_76409 = c.fn->held_()[0];  Value o_76412 = c[0]; 
return ({ const Value t164433 = T6_76409; ({ const Value t164434[] = {o_76412}; invoke(t164433, NM(182), SITE(111318), t164434, uint32_t(1)); }); });
}
// function 81014
Value w12516(const Call& c) { (void)c;   const Value S37_77239 = c.fn->held_()[0];   
(void)f2988(S37_77239, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2988(S37_77239, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t167011 = S37_77239; ({ const Value t167012[] = {Value(2.4), made(SHAPE(1983), {Value(0.1), TX(979), Value((-1.0))})}; invoke(t167011, NM(157), SITE(113028), t167012, uint32_t(2)); }); });
return undefined;
}
// fern 81609
Value w12596(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167765[] = {Value(5.0), ({ const Value t167766[] = {G.fern_2729}; call(G.mid3_2736, undefined, t167766, uint32_t(1)); })}; call(G.set7_2715, undefined, t167765, uint32_t(2)); });
}
// function 81609
Value w12606(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77611 = c[0]; 
return ({ const Value t167780[] = {add(s2_77611, Value(9.0))}; call(G.thicket_2733, undefined, t167780, uint32_t(1)); });
}
// sail2 82722
Value f12651(double a2_78038, double h4_78039, double w_78040, Value P15_78036, Value T6_78025, double m3_78035, Value css12_78028) { Globals& G = *now_; 
(void)({ const Value t169024 = P15_78036; ({ const Value t169025[] = {listed({listed({Value((a2_78038 - (w_78040 * 0.5))), Value(4.0)}), listed({Value((a2_78038 - (w_78040 * 0.62))), Value((h4_78039 * 0.6)), Value((a2_78038 - (w_78040 * 0.3))), Value(h4_78039)}), listed({Value((a2_78038 + (w_78040 * 0.2))), Value((h4_78039 + 1.6))}), listed({Value((a2_78038 + (w_78040 * 0.72))), Value((h4_78039 * 0.55)), Value((a2_78038 + (w_78040 * 0.52))), Value(4.2)})}), ({ const Value t169026 = T6_78025; ({ const Value t169027[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t169026, NM(270), SITE(114221), t169027, uint32_t(1)); }); })}; invoke(t169024, NM(522), SITE(114222), t169025, uint32_t(2)); }); });
if ((m3_78035 > 0.8)) {
(void)({ const Value t169028 = P15_78036; ({ const Value t169029[] = {({ const Value t169030 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t169031[] = {Value(function(w12652, "", 1, {Value(a2_78038), Value(w_78040), Value(h4_78039)}, 2))}; invoke(t169030, NM(16), SITE(114223), t169031, uint32_t(1)); }); }), ({ const Value t169032[] = {G.BLACK12_2699, Value(0.3)}; call(css12_78028, undefined, t169032, uint32_t(2)); }), Value(0.7)}; invoke(t169028, NM(276), SITE(114224), t169029, uint32_t(3)); }); });
}
return undefined;
}
// spirit 83088
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78287 = c[0]; Value q2_78288 = c[1]; Value T6_78289 = c[2]; 
const Value t169841 = T6_78289; needObject(t169841); Value m3_78290 = get(t169841, NM(265), SITE(114745)); Value P15_78291 = ({ const Value t169842[] = {K2_78287, get(T6_78289, NM(7), SITE(114746)), get(T6_78289, NM(8), SITE(114747)), m3_78290, get(T6_78289, NM(269), SITE(114748))}; call(G.pen5_2707, undefined, t169842, uint32_t(5)); }); Value f3_78292 = get(T6_78289, NM(182), SITE(114749)); const Value t169843 = K2_78287; needObject(t169843); Value c2_78293 = get(t169843, NM(160), SITE(114750)); Value time_78294 = get(t169843, NM(154), SITE(114751));
(void)({ const Value t169844 = T6_78289; ({ const Value t169845[] = {get(T6_78289, NM(7), SITE(114752)), get(T6_78289, NM(8), SITE(114753)), Value(0.7)}; invoke(t169844, NM(341), SITE(114754), t169845, uint32_t(3)); }); });
(void)({ const double t169846 = 0.9; set(c2_78293, NM(183), Value(t169846), SITE(114755)); t169846; });
(void)({ const Value t169847 = P15_78291; ({ const Value t169848[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t169849[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_78292, undefined, t169849, uint32_t(1)); })}; invoke(t169847, NM(113), SITE(114756), t169848, uint32_t(5)); }); });
(void)({ const Value t169850 = P15_78291; ({ const Value t169851[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t169852[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_78292, undefined, t169852, uint32_t(1)); })}; invoke(t169850, NM(113), SITE(114757), t169851, uint32_t(5)); }); });
(void)({ const Value t169853 = P15_78291; ({ const Value t169854[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t169855[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_78292, undefined, t169855, uint32_t(1)); })}; invoke(t169853, NM(113), SITE(114758), t169854, uint32_t(5)); }); });
(void)({ const Value t169856 = P15_78291; ({ const Value t169857[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t169858 = K2_78287; ({ const Value t169859[] = {({ const Value t169860 = K2_78287; ({ const Value t169861[] = {({ const Value t169862 = get(K2_78287, NM(192), SITE(114759)); ({ const Value t169863[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t169862, NM(297), SITE(114760), t169863, uint32_t(1)); }); }), G.WARM14_2698, Value((0.8 * num(get(get(K2_78287, NM(192), SITE(114761)), NM(224), SITE(114762)))))}; invoke(t169860, NM(264), SITE(114763), t169861, uint32_t(3)); }); })}; invoke(t169858, NM(263), SITE(114764), t169859, uint32_t(1)); }); })}; invoke(t169856, NM(113), SITE(114765), t169857, uint32_t(5)); }); });
(void)({ const Value t169864 = P15_78291; ({ const Value t169865[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t169866[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_78292, undefined, t169866, uint32_t(1)); })}; invoke(t169864, NM(522), SITE(114766), t169865, uint32_t(2)); }); });
(void)({ const Value t169867 = P15_78291; ({ const Value t169868[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t169869[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_78292, undefined, t169869, uint32_t(1)); })}; invoke(t169867, NM(522), SITE(114767), t169868, uint32_t(3)); }); });
(void)({ const Value t169870 = P15_78291; ({ const Value t169871[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t169872[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_78292, undefined, t169872, uint32_t(1)); }), Value(false)}; invoke(t169870, NM(262), SITE(114768), t169871, uint32_t(5)); }); });
if (less(get(get(K2_78287, NM(192), SITE(114769)), NM(224), SITE(114770)), Value(0.01), 1)) {
(void)({ const Value t169873[] = {K2_78287, ({ const Value t169874 = P15_78291; ({ const Value t169875[] = {Value(0.0)}; invoke(t169874, NM(114), SITE(114771), t169875, uint32_t(1)); }); }), ({ const Value t169876 = P15_78291; ({ const Value t169877[] = {Value(1.6)}; invoke(t169876, NM(271), SITE(114772), t169877, uint32_t(1)); }); }), Value((1.6 * num(m3_78290))), G.WARM14_2698, Value((0.4 * num(get(get(K2_78287, NM(192), SITE(114773)), NM(224), SITE(114774)))))}; call(G.glow3_2708, undefined, t169873, uint32_t(6)); });
}
{ double e_78295 = 0.0;
for (; (e_78295 < 3.0); (e_78295 = (e_78295 + 1.0))) {
{
Value u_78296 = f61(time_78294, 0.2, e_78295, Value(3.0), undefined);
(void)({ Value t169886 = ({ const Value t169879 = P15_78291; ({ const Value t169880[] = {Value((0.55 + (std::sin(({ double t169881 = (num(u_78296) * 6.0); (t169881 + e_78295); })) * 0.1)))}; invoke(t169879, NM(114), SITE(114775), t169880, uint32_t(1)); }); }); Value t169887 = ({ const Value t169882 = P15_78291; ({ const Value t169883[] = {Value((1.4 + (num(u_78296) * 1.5)))}; invoke(t169882, NM(271), SITE(114776), t169883, uint32_t(1)); }); }); double t169888 = ((0.05 + (num(u_78296) * 0.18)) * num(m3_78290)); Value t169889 = ({ const Value t169884 = K2_78287; ({ const Value t169885[] = {get(get(K2_78287, NM(192), SITE(114777)), NM(303), SITE(114778)), G.WHITE15_2697, Value(0.3)}; invoke(t169884, NM(264), SITE(114779), t169885, uint32_t(3)); }); }); double t169890 = (0.3 * (1.0 - num(u_78296))); f69(c2_78293, t169886, t169887, t169888, t169889, Value(t169890), Value(e_78295)); });
}
} }
return undefined;
}
// function 83144
Value w12685(const Call& c) { (void)c;   const Value K2_78331 = c.fn->held_()[0]; const Value q2_78332 = c.fn->held_()[1];  Value X_78340 = c[0]; 
return ({ const Value t169984 = get(K2_78331, NM(79), SITE(114855)); ({ const Value t169985[] = {X_78340, get(q2_78332, NM(139), SITE(114856))}; invoke(t169984, NM(54), SITE(114857), t169985, uint32_t(2)); }); });
}
// waterlights 83337
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78494 = c[0]; Value q2_78495 = c[1]; Value T6_78496 = c[2]; 
const Value t170390 = K2_78494; needObject(t170390); Value c2_78497 = get(t170390, NM(160), SITE(115147)); Value css12_78498 = get(t170390, NM(263), SITE(115148)); Value L5_78499 = get(t170390, NM(192), SITE(115149)); Value lev_78500 = ({ const Value t170391[] = {K2_78494}; call(G.level_2762, undefined, t170391, uint32_t(1)); }); double full_78501 = (less(get(get(get(K2_78494, NM(347), SITE(115150)), NM(351), SITE(115151)), NM(225), SITE(115152)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_78502 = 0.0;
for (; (j_78502 < 44.0); (j_78502 = (j_78502 + 1.0))) {
{
double z_78503 = (82.0 + (90.0 * num(({ const Value t170393[] = {get(q2_78495, NM(141), SITE(115153)), Value(j_78502)}; call(G.hash_264, undefined, t170393, uint32_t(2)); })))); double X_78504 = (num(({ Value t170396 = get(q2_78495, NM(78), SITE(115154)); add(t170396, Value(Jmod(({ double t170395 = (num(({ const Value t170394[] = {get(q2_78495, NM(141), SITE(115155)), Value(j_78502), Value(1.0)}; call(G.hash_264, undefined, t170394, uint32_t(3)); })) * 150.0); (t170395 + (num(get(K2_78494, NM(154), SITE(115156))) * 0.5)); }), 150.0))); })) - 75.0); Value x_78505 = ({ const Value t170397 = K2_78494; ({ const Value t170398[] = {Value(X_78504), Value(z_78503)}; invoke(t170397, NM(323), SITE(115157), t170398, uint32_t(2)); }); }); Value y_78506 = ({ const Value t170399 = K2_78494; ({ const Value t170400[] = {lev_78500, Value(z_78503)}; invoke(t170399, NM(324), SITE(115158), t170400, uint32_t(2)); }); }); double w_78507 = (1.4 + (100.0 / z_78503));
if (((less(x_78505, get(get(K2_78494, NM(113), SITE(115159)), NM(7), SITE(115160)), 0) || less(x_78505, get(K2_78494, NM(327), SITE(115161)), 1)) || less(({ const Value t170401[] = {get(q2_78495, NM(141), SITE(115162)), Value(j_78502), Value(2.0)}; call(G.hash_264, undefined, t170401, uint32_t(3)); }), Value(full_78501), 1))) {
continue;
}
double p_78508 = (0.75 + (0.25 * std::sin(({ double t170402 = (num(get(K2_78494, NM(154), SITE(115163))) * 5.0); (t170402 + (j_78502 * 3.0)); })))); Value col_78509 = ({ Value t170403 = listed({G.WARM14_2698, get(G.NEON3_2702, NM(988), SITE(115164)), get(G.NEON3_2702, NM(1069), SITE(115165)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t170403, double(i32(j_78502) & i32(3.0))); });
(void)({ const Value t170405 = ({ const Value t170404[] = {col_78509, Value(((0.16 * num(get(L5_78499, NM(224), SITE(115166)))) * p_78508))}; call(css12_78498, undefined, t170404, uint32_t(2)); }); set(c2_78497, NM(27), t170405, SITE(115167)); t170405; });
(void)({ const Value t170406 = c2_78497; ({ const Value t170407[] = {Value((num(x_78505) - (w_78507 * 1.7))), Value((num(y_78506) - (w_78507 * 1.6))), Value((w_78507 * 3.4)), Value((w_78507 * 2.6))}; invoke(t170406, NM(46), SITE(115168), t170407, uint32_t(4)); }); });
(void)({ const Value t170411 = ({ const Value t170408[] = {({ const Value t170409 = K2_78494; ({ const Value t170410[] = {col_78509, G.WHITE15_2697, Value(0.3)}; invoke(t170409, NM(264), SITE(115169), t170410, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_78499, NM(224), SITE(115170)))) * p_78508))}; call(css12_78498, undefined, t170408, uint32_t(2)); }); set(c2_78497, NM(27), t170411, SITE(115171)); t170411; });
(void)({ const Value t170412 = c2_78497; ({ const Value t170413[] = {Value((num(x_78505) - (w_78507 / 2.0))), Value((num(y_78506) - w_78507)), Value(w_78507), Value(w_78507)}; invoke(t170412, NM(46), SITE(115172), t170413, uint32_t(4)); }); });
(void)({ const Value t170415 = ({ const Value t170414[] = {col_78509, Value((0.3 * num(get(L5_78499, NM(224), SITE(115173)))))}; call(css12_78498, undefined, t170414, uint32_t(2)); }); set(c2_78497, NM(27), t170415, SITE(115174)); t170415; });
(void)({ const Value t170416 = c2_78497; ({ const Value t170417[] = {Value((num(x_78505) - (w_78507 * 0.3))), add(y_78506, Value(0.8)), Value((w_78507 * 0.6)), Value((w_78507 * 2.4))}; invoke(t170416, NM(46), SITE(115175), t170417, uint32_t(4)); }); });
}
} }
(void)({ T6_78496; undefined; });
return undefined;
}
// function 85701
Value w12850(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79617 = c.fn->held_()[0]; const Value P15_79618 = c.fn->held_()[1];  const Value t173614 = listOf(c[0]); Value x_79621 = element(t173614, 0.0); Value y_79622 = element(t173614, 1.0); 
return listed({Value(({ double t173616 = (num(x_79621) * (-num(({ const Value t173615[] = {K2_79617}; call(G.sunSide2_2711, undefined, t173615, uint32_t(1)); })))); (t173616 * num(get(P15_79618, NM(145), SITE(117171)))); })), y_79622});
}
// date 85703
Value w12852(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t173619[] = {Value(6.0), ({ const Value t173620[] = {Value(function(w12853, "", 1, {}, 2))}; call(G.mid3_2736, undefined, t173620, uint32_t(1)); })}; call(G.set7_2715, undefined, t173619, uint32_t(2)); });
}
// flats 85746
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value X_79687 = c[0]; Value z_79688 = c[1]; Value base11_79689 = c[2]; Value k_79690 = c[3]; Value sd_79691 = c[4]; 
Value n3_79692 = ({ const Value t173701[] = {sd_79691, k_79690, X_79687, z_79688}; call(G.roll_2828, undefined, t173701, uint32_t(4)); }); double off3_79693 = Jmax(0.0, (num(z_79688) - 45.0));
return ({ Value t173706 = add(base11_79689, Value(((num(({ const Value t173702[] = {Value(off3_79693), Value(10.0), Value(200.0)}; call(G.ease_263, undefined, t173702, uint32_t(3)); })) * 1.1) * num(n3_79692)))); add(t173706, Value((less(z_79688, Value(5000.0), 1) ? ({ double t173705 = (less(z_79688, Value(20000.0), 1) ? 190.0 : 80.0); (t173705 * num(({ const Value t173703[] = {({ const Value t173704[] = {sd_79691, add(k_79690, Value(160.0)), Value((num(X_79687) / 16000.0))}; call(G.noise_265, undefined, t173704, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_263, undefined, t173703, uint32_t(3)); }))); }) : 0.0))); });
}
// ringlight 86251
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79771 = c[0]; Value i_79772 = c[1]; Value T6_79773 = c[2]; 
Value P15_79774 = ({ const Value t173900[] = {K2_79771, T6_79773}; call(G.P02_2821, undefined, t173900, uint32_t(2)); }); Value red_79775 = ({ const Value t173901 = T6_79773; ({ const Value t173902[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t173901, NM(270), SITE(117286), t173902, uint32_t(1)); }); }); Value w_79776 = ({ const Value t173903 = T6_79773; ({ const Value t173904[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t173903, NM(270), SITE(117287), t173904, uint32_t(1)); }); }); const Value t173905 = K2_79771; needObject(t173905); Value L5_79777 = get(t173905, NM(192), SITE(117288)); Value c2_79778 = get(t173905, NM(160), SITE(117289));
{ double e_79781 = 0.0;
for (; (e_79781 < 5.0); (e_79781 = (e_79781 + 1.0))) {
{
double a2_79782 = (e_79781 * 4.0); double b_79783 = (a2_79782 + 4.0);
(void)({ const Value t173907 = P15_79774; ({ const Value t173908[] = {listed({listed({Value((-f12877(a2_79782))), Value(a2_79782)}), listed({Value((-f12877(b_79783))), Value(b_79783)}), listed({Value(f12877(b_79783)), Value(b_79783)}), listed({Value(f12877(a2_79782)), Value(a2_79782)})}), (truthy(double(i32(e_79781) & i32(1.0))) ? w_79776 : red_79775)}; invoke(t173907, NM(275), SITE(117290), t173908, uint32_t(2)); }); });
}
} }
(void)({ const Value t173909 = P15_79774; ({ const Value t173910[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t173911 = T6_79773; ({ const Value t173912[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t173911, NM(270), SITE(117291), t173912, uint32_t(1)); }); })}; invoke(t173909, NM(113), SITE(117292), t173910, uint32_t(5)); }); });
(void)({ const Value t173913 = P15_79774; ({ const Value t173914[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t173915 = K2_79771; ({ const Value t173916[] = {({ const Value t173917 = K2_79771; ({ const Value t173918[] = {({ const Value t173919 = L5_79777; ({ const Value t173920[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t173919, NM(297), SITE(117293), t173920, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_79777, NM(224), SITE(117294))}; invoke(t173917, NM(264), SITE(117295), t173918, uint32_t(3)); }); })}; invoke(t173915, NM(263), SITE(117296), t173916, uint32_t(1)); }); })}; invoke(t173913, NM(113), SITE(117297), t173914, uint32_t(5)); }); });
(void)({ const Value t173921 = P15_79774; ({ const Value t173922[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_79775}; invoke(t173921, NM(275), SITE(117298), t173922, uint32_t(2)); }); });
(void)({ const Value t173923 = P15_79774; ({ const Value t173924[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_79776}; invoke(t173923, NM(113), SITE(117299), t173924, uint32_t(5)); }); });
(void)({ const Value t173925 = P15_79774; ({ const Value t173926[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_79775}; invoke(t173925, NM(275), SITE(117300), t173926, uint32_t(2)); }); });
(void)({ const Value t173927 = P15_79774; ({ const Value t173928[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t173929[] = {K2_79771, Value(0.3)}; call(G.pane3_2706, undefined, t173929, uint32_t(2)); })}; invoke(t173927, NM(113), SITE(117301), t173928, uint32_t(5)); }); });
(void)({ const Value t173930 = P15_79774; ({ const Value t173931[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t173932[] = {K2_79771, Value(0.6)}; call(G.pane3_2706, undefined, t173932, uint32_t(2)); })}; invoke(t173930, NM(113), SITE(117302), t173931, uint32_t(5)); }); });
if (less(get(L5_79777, NM(224), SITE(117303)), Value(0.05), 1)) {
{
Value a2_79784 = ({ double t173933 = (num(get(K2_79771, NM(154), SITE(117304))) * 0.8); add(Value(t173933), get(i_79772, NM(137), SITE(117305))); }); double k_79785 = std::cos(num(a2_79784)); Value x_79786 = ({ const Value t173934 = P15_79774; ({ const Value t173935[] = {Value(0.0)}; invoke(t173934, NM(114), SITE(117306), t173935, uint32_t(1)); }); }); Value y_79787 = ({ const Value t173936 = P15_79774; ({ const Value t173937[] = {Value(21.4)}; invoke(t173936, NM(271), SITE(117307), t173937, uint32_t(1)); }); });
(void)({ const Value t173938[] = {K2_79771, x_79786, y_79787, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_79784))), 6.0))) * num(get(T6_79773, NM(265), SITE(117308))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_79777, NM(224), SITE(117309))}; call(G.glow3_2708, undefined, t173938, uint32_t(6)); });
Value g_79788 = ({ const Value t173939 = c2_79778; ({ const Value t173940[] = {x_79786, y_79787, add(x_79786, Value((k_79785 * 240.0))), y_79787}; invoke(t173939, NM(295), SITE(117310), t173940, uint32_t(4)); }); });
(void)({ const Value t173941 = g_79788; ({ const Value t173942[] = {Value(0.0), ({ const Value t173943 = K2_79771; ({ const Value t173944[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_79777, NM(224), SITE(117311)))))}; invoke(t173943, NM(263), SITE(117312), t173944, uint32_t(2)); }); })}; invoke(t173941, NM(45), SITE(117313), t173942, uint32_t(2)); }); });
(void)({ const Value t173945 = g_79788; ({ const Value t173946[] = {Value(1.0), ({ const Value t173947 = K2_79771; ({ const Value t173948[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t173947, NM(263), SITE(117314), t173948, uint32_t(2)); }); })}; invoke(t173945, NM(45), SITE(117315), t173946, uint32_t(2)); }); });
(void)({ const Value t173949 = g_79788; set(c2_79778, NM(27), t173949, SITE(117316)); t173949; });
(void)({ const Value t173950 = c2_79778; invoke(t173950, NM(180), SITE(117317), nullptr, uint32_t(0)); });
(void)({ const Value t173951 = c2_79778; ({ const Value t173952[] = {x_79786, Value((num(y_79787) - 1.0))}; invoke(t173951, NM(187), SITE(117318), t173952, uint32_t(2)); }); });
(void)({ const Value t173953 = c2_79778; ({ const Value t173954[] = {add(x_79786, Value((k_79785 * 240.0))), Value((num(y_79787) - 11.0))}; invoke(t173953, NM(186), SITE(117319), t173954, uint32_t(2)); }); });
(void)({ const Value t173955 = c2_79778; ({ const Value t173956[] = {add(x_79786, Value((k_79785 * 240.0))), add(y_79787, Value(9.0))}; invoke(t173955, NM(186), SITE(117320), t173956, uint32_t(2)); }); });
(void)({ const Value t173957 = c2_79778; ({ const Value t173958[] = {x_79786, add(y_79787, Value(1.0))}; invoke(t173957, NM(186), SITE(117321), t173958, uint32_t(2)); }); });
(void)({ const Value t173959 = c2_79778; invoke(t173959, NM(182), SITE(117322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 86979
Value f12953(Value a2_80313, Value b_80314, Value k_80315, Value j_80316, Value K2_80305, Value q2_80306) { 
Value w_80317 = add(get(K2_80305, NM(154), SITE(118308)), j_80316);
(void)({ const Value t175621 = K2_80305; ({ const Value t175622[] = {TX(1046), add(get(q2_80306, NM(78), SITE(118309)), a2_80313), get(q2_80306, NM(139), SITE(118310)), made(SHAPE(2018), {Value((truthy(double(i32(num(j_80316)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_80317, k_80315, ({ Value t175623 = listed({TX(1963), TX(7852), TX(8520), TX(7909)}); element(t175623, Jmod(num(j_80316), 4.0)); }), b_80314})}; invoke(t175621, NM(1114), SITE(118311), t175622, uint32_t(4)); }); });
return undefined;
}
// roll2 87154
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80452 = c[0]; Value k_80453 = c[1]; Value X_80454 = c[2]; Value z_80455 = c[3]; 
return Value(({ double t175964 = ({ double t175962 = (num(({ const Value t175960[] = {sd_80452, k_80453, Value((num(X_80454) / ((num(z_80455) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t175960, uint32_t(3)); })) * 0.6); (t175962 + (num(({ const Value t175961[] = {sd_80452, add(k_80453, Value(40.0)), Value((num(X_80454) / ((num(z_80455) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t175961, uint32_t(3)); })) * 0.28)); }); (t175964 + (num(({ const Value t175963[] = {sd_80452, add(k_80453, Value(80.0)), Value((num(X_80454) / ((num(z_80455) * 0.05) + 22.0)))}; call(G.noise_265, undefined, t175963, uint32_t(3)); })) * 0.12)); }));
}
// species 87667
Value w13012(const Call& c) { (void)c;     Value r_80572 = c[0]; 
return (less(r_80572, Value(0.4), 0) ? listed({TX(2175), Value(4.0), Value(7.0)}) : (less(r_80572, Value(0.64), 0) ? listed({TX(2122), Value(5.0), Value(9.0)}) : (less(r_80572, Value(0.84), 0) ? listed({TX(8505), Value(7.0), Value(12.0)}) : listed({TX(1955), Value(0.8), Value(1.8)}))));
}
// function 88611
Value w13062(const Call& c) { (void)c;   const Value S37_80674 = c.fn->held_()[0];   
(void)f2992(S37_80674, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2992(S37_80674, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// isTown 88686
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80712 = c[0]; Value X_80713 = c[1]; Value t176498 = c[2]; if (t176498.undef()) t176498 = Value(45.0); Value e_80714 = t176498; 
return ({ const Value t176499[] = {K2_80712, Value((num(X_80713) - Jmax(0.0, (num(e_80714) - 61.0)))), add(X_80713, Value(Jmax(0.0, (num(e_80714) - 86.0))))}; call(G.homeAt_380, undefined, t176499, uint32_t(3)); });
}
// function 88778
Value w13087(const Call& c) { (void)c;     const Value t176572 = listOf(c[0]); Value k_80754 = element(t176572, 0.0); Value f3_80755 = element(t176572, 1.0); 
return listed({k_80754, Value(function(w13088, "", 1, {f3_80755}, 2))});
}
// function 88885
Value w13101(const Call& c) { (void)c;     Value __80827 = c[0]; Value e_80828 = c[1]; 
return listed({Value(((-16.0) + (num(e_80828) * 4.0))), Value(2.4)});
}
// col 90397
Value f13209(Value d_81197, Value css12_81184, Value K2_81180, Value L5_81185) { 
return ({ const Value t177456[] = {({ const Value t177457 = K2_81180; ({ const Value t177458[] = {({ const Value t177459 = K2_81180; ({ const Value t177460[] = {d_81197, ({ const Value t177461 = L5_81185; ({ const Value t177462[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t177461, NM(297), SITE(119311), t177462, uint32_t(1)); }); })}; invoke(t177459, NM(313), SITE(119312), t177460, uint32_t(2)); }); }), get(L5_81185, NM(79), SITE(119313)), Value(0.1)}; invoke(t177457, NM(264), SITE(119314), t177458, uint32_t(3)); }); })}; call(css12_81184, undefined, t177456, uint32_t(1)); });
}
// rocketpark 91135
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81707 = c[0]; Value i_81708 = c[1]; Value T6_81709 = c[2]; 
Value P15_81710 = ({ const Value t179185[] = {K2_81707, i_81708, T6_81709}; call(G.begin_2952, undefined, t179185, uint32_t(3)); }); Value w_81711 = ({ const Value t179186 = T6_81709; ({ const Value t179187[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t179186, NM(270), SITE(120330), t179187, uint32_t(1)); }); }); Value b_81712 = ({ const Value t179188 = T6_81709; ({ const Value t179189[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t179188, NM(270), SITE(120331), t179189, uint32_t(1)); }); }); Value o_81713 = ({ const Value t179190 = T6_81709; ({ const Value t179191[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t179190, NM(270), SITE(120332), t179191, uint32_t(1)); }); });

(void)f13265((-26.0), 1.7, 34.0, w_81711, P15_81710, b_81712);
(void)f13265((-13.0), 1.5, 28.0, w_81711, P15_81710, b_81712);
(void)f13265((-2.0), 1.2, 22.0, o_81713, P15_81710, b_81712);
(void)f13265(8.0, 2.0, 40.0, w_81711, P15_81710, b_81712);
(void)f13265(19.0, 1.1, 18.0, w_81711, P15_81710, b_81712);
(void)({ const Value t179192 = P15_81710; ({ const Value t179193[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t179194 = T6_81709; ({ const Value t179195[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t179194, NM(270), SITE(120333), t179195, uint32_t(1)); }); })}; invoke(t179192, NM(113), SITE(120334), t179193, uint32_t(5)); }); });
(void)({ const Value t179196 = P15_81710; ({ const Value t179197[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t179198 = T6_81709; ({ const Value t179199[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t179198, NM(270), SITE(120335), t179199, uint32_t(1)); }); })}; invoke(t179196, NM(275), SITE(120336), t179197, uint32_t(2)); }); });
(void)({ const Value t179200 = P15_81710; ({ const Value t179201[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t179202 = T6_81709; ({ const Value t179203[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t179202, NM(270), SITE(120337), t179203, uint32_t(1)); }); })}; invoke(t179200, NM(113), SITE(120338), t179201, uint32_t(5)); }); });
(void)({ const Value t179204 = P15_81710; ({ const Value t179205[] = {TX(8709), Value(50.0), Value(5.0), Value(3.0), ({ const Value t179206 = K2_81707; ({ const Value t179207[] = {({ const Value t179208 = K2_81707; ({ const Value t179209[] = {({ const Value t179210 = get(K2_81707, NM(192), SITE(120339)); ({ const Value t179211[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t179210, NM(297), SITE(120340), t179211, uint32_t(1)); }); }), get(get(K2_81707, NM(192), SITE(120341)), NM(79), SITE(120342)), Value(0.1)}; invoke(t179208, NM(264), SITE(120343), t179209, uint32_t(3)); }); })}; invoke(t179206, NM(263), SITE(120344), t179207, uint32_t(1)); }); })}; invoke(t179204, NM(39), SITE(120345), t179205, uint32_t(5)); }); });
(void)({ const Value t179212[] = {K2_81707, P15_81710, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE18_2941, Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t179212, uint32_t(6)); });
return undefined;
}
// waterslides 91168
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81725 = c[0]; Value i_81726 = c[1]; Value T6_81727 = c[2]; 
Value P15_81728 = ({ const Value t179257[] = {K2_81725, i_81726, T6_81727}; call(G.begin_2952, undefined, t179257, uint32_t(3)); }); const Value t179258 = K2_81725; needObject(t179258); Value time_81729 = get(t179258, NM(154), SITE(120370)); Value col_81730 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t179259 = P15_81728; ({ const Value t179260[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t179261 = T6_81727; ({ const Value t179262[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t179261, NM(270), SITE(120371), t179262, uint32_t(1)); }); }), Value(1.2)}; invoke(t179259, NM(276), SITE(120372), t179260, uint32_t(3)); }); });
(void)({ const Value t179263 = P15_81728; ({ const Value t179264[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t179265 = T6_81727; ({ const Value t179266[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t179265, NM(270), SITE(120373), t179266, uint32_t(1)); }); })}; invoke(t179263, NM(113), SITE(120374), t179264, uint32_t(5)); }); });
(void)({ const Value t179267 = P15_81728; ({ const Value t179268[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t179269 = T6_81727; ({ const Value t179270[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t179269, NM(270), SITE(120375), t179270, uint32_t(1)); }); })}; invoke(t179267, NM(275), SITE(120376), t179268, uint32_t(2)); }); });
(void)({ const Value t179271 = P15_81728; ({ const Value t179272[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t179271, NM(276), SITE(120377), t179272, uint32_t(1)); }); });
{ double j_81731 = 0.0;
for (; (j_81731 < 3.0); (j_81731 = (j_81731 + 1.0))) {
{
double d_81732 = ((j_81731 == 1.0) ? (-1.0) : 1.0); Value l_81733 = Value(array());
{ double e_81734 = 0.0;
for (; (e_81734 <= 24.0); (e_81734 = (e_81734 + 1.0))) {
{
double u_81735 = (e_81734 / 24.0);
(void)({ const Value t179275 = l_81733; ({ const Value t179276[] = {listed({Value((d_81732 * ({ double t179277 = (4.0 + ((20.0 + (6.0 * j_81731)) * u_81735)); (t179277 + (4.0 * std::sin(((u_81735 * 9.0) + j_81731)))); }))), Value((({ double t179278 = (20.6 * Jpow((1.0 - u_81735), (1.1 + (0.3 * j_81731)))); (t179278 + ((1.4 * std::sin(((u_81735 * 12.0) + j_81731))) * (1.0 - u_81735))); }) + 0.6))})}; invoke(t179275, NM(2), SITE(120378), t179276, uint32_t(1)); }); });
}
} }
(void)({ const Value t179279 = P15_81728; ({ const Value t179280[] = {listed({l_81733}), ({ const Value t179281 = T6_81727; ({ const Value t179282[] = {element(col_81730, j_81731)}; invoke(t179281, NM(270), SITE(120379), t179282, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_81728, NM(265), SITE(120380))))))}; invoke(t179279, NM(276), SITE(120381), t179280, uint32_t(3)); }); });
if ((less(get(get(K2_81725, NM(192), SITE(120382)), NM(224), SITE(120383)), Value(0.5), 0) && less(get(get(K2_81725, NM(151), SITE(120384)), NM(135), SITE(120385)), Value(18.0), 1))) {
{
double u_81736 = Jmod(({ double t179283 = (num(time_81729) * 0.14); (t179283 + (j_81731 * 0.37)); }), 1.0); Value p_81737 = element(l_81733, double(i32((u_81736 * 24.0)) | i32(0.0)));
(void)({ const Value t179284 = P15_81728; ({ const Value t179285[] = {element(p_81737, 0.0), add(element(p_81737, 1.0), Value(0.8)), Value(0.6), ({ const Value t179286 = T6_81727; ({ const Value t179287[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t179286, NM(270), SITE(120386), t179287, uint32_t(1)); }); }), Value(false)}; invoke(t179284, NM(262), SITE(120387), t179285, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t179288 = P15_81728; ({ const Value t179289[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t179290 = T6_81727; ({ const Value t179291[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t179290, NM(270), SITE(120388), t179291, uint32_t(1)); }); })}; invoke(t179288, NM(113), SITE(120389), t179289, uint32_t(5)); }); });
for (Walk t179292(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t179292.next();) { const Value t179293 = listOf(t179292.now()); Value x_81738 = element(t179293, 0.0); Value h4_81739 = element(t179293, 1.0);
(void)({ double t179296 = double(i32(num(add(get(i_81726, NM(137), SITE(120390)), x_81738))) | i32(0.0)); f3226(K2_81725, P15_81728, x_81738, h4_81739, Value(t179296), ({ const Value t179294 = T6_81727; ({ const Value t179295[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t179294, NM(270), SITE(120391), t179295, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// gatorswim 91631
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82062 = c[0]; Value q2_82063 = c[1]; Value T6_82064 = c[2]; 
Value lev_82065 = ({ const Value t180207[] = {K2_82062, get(q2_82063, NM(78), SITE(120995))}; call(G.lev__2992, undefined, t180207, uint32_t(2)); }); Value z_82066 = get(q2_82063, NM(139), SITE(120996)); double m3_82067 = ({ Value t180208 = get(K2_82062, NM(202), SITE(120997)); (num(t180208) / num(add(z_82066, get(K2_82062, NM(314), SITE(120998))))); }); const Value t180213 = listOf(({ const Value t180209[] = {({ Value t180212 = get(K2_82062, NM(154), SITE(120999)); add(t180212, Value((num(({ const Value t180210 = T6_82064; ({ const Value t180211[] = {Value(2.0)}; invoke(t180210, NM(158), SITE(121000), t180211, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2985, undefined, t180209, uint32_t(3)); })); Value at18_82068 = element(t180213, 0.0); Value dir_82069 = element(t180213, 1.0); Value P15_82070 = ({ const Value t180214[] = {K2_82062, ({ const Value t180215 = K2_82062; ({ const Value t180216[] = {add(get(q2_82063, NM(78), SITE(121001)), at18_82068), z_82066}; invoke(t180215, NM(323), SITE(121002), t180216, uint32_t(2)); }); }), ({ const Value t180217 = K2_82062; ({ const Value t180218[] = {lev_82065, z_82066}; invoke(t180217, NM(324), SITE(121003), t180218, uint32_t(2)); }); }), Value(m3_82067), get(T6_82064, NM(269), SITE(121004)), dir_82069}; call(G.pen5_2707, undefined, t180214, uint32_t(6)); });
(void)({ const Value t180219 = P15_82070; ({ const Value t180220[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t180221 = T6_82064; ({ const Value t180222[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t180221, NM(182), SITE(121005), t180222, uint32_t(1)); }); })}; invoke(t180219, NM(275), SITE(121006), t180220, uint32_t(2)); }); });
(void)({ const Value t180223 = P15_82070; ({ const Value t180224[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t180225 = K2_82062; ({ const Value t180226[] = {({ const Value t180227 = K2_82062; ({ const Value t180228[] = {get(get(K2_82062, NM(192), SITE(121007)), NM(303), SITE(121008)), G.WHITE18_2941, Value(0.3)}; invoke(t180227, NM(264), SITE(121009), t180228, uint32_t(3)); }); }), Value(0.5)}; invoke(t180225, NM(263), SITE(121010), t180226, uint32_t(2)); }); }), Value(0.8)}; invoke(t180223, NM(276), SITE(121011), t180224, uint32_t(3)); }); });
return undefined;
}
// species 95045
Value w13600(const Call& c) { (void)c;     Value r_83717 = c[0]; 
return (less(r_83717, Value(0.6), 0) ? listed({TX(8836), Value(13.0), Value(23.0)}) : (less(r_83717, Value(0.8), 0) ? listed({TX(2197), Value(6.0), Value(11.0)}) : (less(r_83717, Value(0.92), 0) ? listed({TX(2188), Value(8.0), Value(13.0)}) : listed({TX(8802), Value(9.0), Value(16.0)}))));
}
// lockState 95709
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value w_83813 = c[0]; Value q2_83814 = c[1]; 
return ({ const Value t185114 = ({ const Value t185112[] = {w_83813, q2_83814}; call(G.stateOf_3128, undefined, t185112, uint32_t(2)); }); truthy(t185114) ? t185114 : ({ const Value t185113[] = {q2_83814}; call(G.fresh2_3127, undefined, t185113, uint32_t(1)); }); });
}
// reach5 95721
Value w13655(const Call& c) { (void)c;     Value v_83815 = c[0]; Value t185115 = c[1]; if (t185115.undef()) t185115 = Value(0.0); Value a2_83816 = t185115; 
Value u_83817 = add(v_83815, Value((Jmax(0.0, num(a2_83816)) * 0.8)));
return Value(({ double t185116 = ((num(u_83817) * 1.42) + 7.0); Jmax(t185116, Jmin(13.0, ((num(u_83817) * 3.0) + 6.0))); }));
}
// roofing 96273
Value w13699(const Call& c) { (void)c;     Value B13_84029 = c[0]; Value w_84030 = c[1]; Value y_84031 = c[2]; Value sd_84032 = c[3]; 

(void)({ const Value t185469 = B13_84029; ({ const Value t185470[] = {Value(((-num(w_84030)) * 0.3)), y_84031, Value((num(w_84030) * 0.22)), Value((2.4 + (2.0 * num(f13700(1.0, sd_84032))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t185469, NM(113), SITE(124069), t185470, uint32_t(5)); }); });
(void)({ const Value t185471 = B13_84029; ({ const Value t185472[] = {Value((num(w_84030) * 0.06)), y_84031, Value((num(w_84030) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t185471, NM(113), SITE(124070), t185472, uint32_t(5)); }); });
(void)({ const Value t185473 = B13_84029; ({ const Value t185474[] = {listed({listed({Value(({ double t185475 = (num(w_84030) * 0.2); (t185475 * (num(f13700(2.0, sd_84032)) - 0.5)); })), y_84031}), listed({Value(({ double t185476 = (num(w_84030) * 0.2); (t185476 * (num(f13700(2.0, sd_84032)) - 0.5)); })), ({ Value t185477 = add(y_84031, Value(7.0)); add(t185477, Value((9.0 * num(f13700(3.0, sd_84032))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t185473, NM(49), SITE(124071), t185474, uint32_t(3)); }); });
if (less(f13700(4.0, sd_84032), Value(0.5), 0)) {
{
(void)({ const Value t185478 = B13_84029; ({ const Value t185479[] = {Value(((-num(w_84030)) * 0.46)), y_84031, Value((num(w_84030) * 0.92)), Value(2.4), sd_84032}; invoke(t185478, NM(72), SITE(124072), t185479, uint32_t(5)); }); });
}
}
return undefined;
}
// r 96523
Value f13731(double i_84233, Value sd_84229) { Globals& G = *now_; 
return ({ const Value t185869[] = {sd_84229, Value(50.0), Value(i_84233)}; call(G.hash_264, undefined, t185869, uint32_t(3)); });
}
// old 96624
Value w13747(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84313 = c[0]; Value w_84314 = c[1]; Value h4_84315 = c[2]; Value sd_84316 = c[3]; Value n3_84317 = c[4]; 
for (Walk t185983(listed({Value(0.0), Value(1.0)})); t185983.next();) { Value s2_84318 = t185983.now();
{
double W9_84320 = 7.0; double x_84321 = ((-7.1) + (num(s2_84318) * 7.15)); double H6_84322 = ({ double t185984 = (num(h4_84315) - 2.6); (t185984 - (num(f13748(1.0, sd_84316, s2_84318)) * 1.4)); }); Value wall6_84323 = ({ Value t185985 = G.PLASTER3_3186; element(t185985, std::floor((6.0 * num(f13748(2.0, sd_84316, s2_84318))))); }); Value roof6_84324 = ({ Value t185986 = G.ROOFS4_3187; element(t185986, std::floor((4.0 * num(f13748(3.0, sd_84316, s2_84318))))); }); bool timber2_84325 = less(f13748(4.0, sd_84316, s2_84318), Value(0.45), 0);
if (less(f13748(5.0, sd_84316, s2_84318), Value(0.55), 0)) {
(void)({ const Value t185987[] = {B13_84313, listed({listed({Value((x_84321 - 0.2)), Value(H6_84322)}), listed({Value((x_84321 + (W9_84320 / 2.0))), Value((H6_84322 + 3.6))}), listed({Value(((x_84321 + W9_84320) + 0.2)), Value(H6_84322)})}), roof6_84324}; call(G.tiles2_3185, undefined, t185987, uint32_t(3)); });
} else {
{
(void)({ const Value t185988 = B13_84313; ({ const Value t185989[] = {listed({listed({Value(x_84321), Value(H6_84322)}), listed({Value(x_84321), Value((H6_84322 + 1.0))}), listed({Value((x_84321 + 1.1)), Value((H6_84322 + 1.0))}), listed({Value((x_84321 + 1.1)), Value((H6_84322 + 2.0))}), listed({Value((x_84321 + 2.2)), Value((H6_84322 + 2.0))}), listed({Value((x_84321 + 2.2)), Value((H6_84322 + 3.0))}), listed({Value(((x_84321 + W9_84320) - 2.2)), Value((H6_84322 + 3.0))}), listed({Value(((x_84321 + W9_84320) - 2.2)), Value((H6_84322 + 2.0))}), listed({Value(((x_84321 + W9_84320) - 1.1)), Value((H6_84322 + 2.0))}), listed({Value(((x_84321 + W9_84320) - 1.1)), Value((H6_84322 + 1.0))}), listed({Value((x_84321 + W9_84320)), Value((H6_84322 + 1.0))}), listed({Value((x_84321 + W9_84320)), Value(H6_84322)})}), wall6_84323}; invoke(t185988, NM(275), SITE(124276), t185989, uint32_t(2)); }); });
}
}
(void)({ const Value t185990 = B13_84313; ({ const Value t185991[] = {Value(x_84321), Value(0.0), Value(W9_84320), Value(H6_84322), wall6_84323}; invoke(t185990, NM(113), SITE(124277), t185991, uint32_t(5)); }); });
(void)({ const Value t185992[] = {B13_84313, Value(((x_84321 + (W9_84320 / 2.0)) - 0.55)), Value((H6_84322 + 0.6)), Value(1.1), Value(1.2), G.WARM20_3156, Value(less(f13748(6.0, sd_84316, s2_84318), Value(0.5), 0))}; call(G.win2_3183, undefined, t185992, uint32_t(7)); });
double f3_84326 = Jmax(1.0, Jround(((H6_84322 - 3.6) / 2.9))); double hh_84327 = ((H6_84322 - 3.6) / f3_84326);
{ double i_84329 = 0.0;
for (; (i_84329 < f3_84326); (i_84329 = (i_84329 + 1.0))) {
{ double e_84330 = 0.0;
for (; (e_84330 < 3.0); (e_84330 = (e_84330 + 1.0))) {
{
double X_84331 = ((x_84321 + 0.75) + (e_84330 * 2.1)); double Y_84332 = (4.3 + (i_84329 * hh_84327));
(void)({ const Value t185995[] = {B13_84313, Value(X_84331), Value(Y_84332), Value(1.25), Value(1.5), G.WARM20_3156, Value(less(f13748(({ double t185996 = (20.0 + (i_84329 * 3.0)); (t185996 + e_84330); }), sd_84316, s2_84318), Value(0.62), 0))}; call(G.win2_3183, undefined, t185995, uint32_t(7)); });
if (!timber2_84325) {
for (Walk t185997(listed({Value((-0.55)), Value(1.32)})); t185997.next();) { Value q2_84333 = t185997.now();
(void)({ const Value t185998 = B13_84313; ({ const Value t185999[] = {add(Value(X_84331), q2_84333), Value((Y_84332 - 0.05)), Value(0.42), Value(1.6), ({ Value t186000 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t186000, std::floor((3.0 * num(f13748(7.0, sd_84316, s2_84318))))); }), Value(0.4)}; invoke(t185998, NM(113), SITE(124278), t185999, uint32_t(6)); }); });
}
}
if (less(f13748(({ double t186001 = (40.0 + (i_84329 * 3.0)); (t186001 + e_84330); }), sd_84316, s2_84318), Value(0.4), 0)) {
(void)({ const Value t186002 = B13_84313; ({ const Value t186003[] = {Value((X_84331 - 0.1)), Value((Y_84332 - 0.4)), Value(1.5), Value(0.45), add(sd_84316, Value(e_84330)), Value(1.3)}; invoke(t186002, NM(72), SITE(124279), t186003, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_84325) {
{
{ double i_84334 = 0.0;
for (; (i_84334 <= f3_84326); (i_84334 = (i_84334 + 1.0))) {
(void)({ const Value t186005 = B13_84313; ({ const Value t186006[] = {Value(x_84321), Value(((3.6 + (i_84334 * hh_84327)) - 0.1)), Value(W9_84320), Value(0.22), G.TIMBER_3188, Value(0.3)}; invoke(t186005, NM(113), SITE(124280), t186006, uint32_t(6)); }); });
} }
{ double e_84335 = 0.0;
for (; (e_84335 < 4.0); (e_84335 = (e_84335 + 1.0))) {
(void)({ const Value t186008 = B13_84313; ({ const Value t186009[] = {Value((x_84321 + (e_84335 * 2.27))), Value(3.6), Value(0.2), Value((H6_84322 - 3.6)), G.TIMBER_3188, Value(0.3)}; invoke(t186008, NM(113), SITE(124281), t186009, uint32_t(6)); }); });
} }
(void)({ const Value t186010 = B13_84313; ({ const Value t186011[] = {listed({listed({Value((x_84321 + 0.2)), Value(3.7)}), listed({Value((x_84321 + 2.0)), Value((3.6 + hh_84327))})}), G.TIMBER_3188, Value(0.18)}; invoke(t186010, NM(49), SITE(124282), t186011, uint32_t(3)); }); });
(void)({ const Value t186012 = B13_84313; ({ const Value t186013[] = {listed({listed({Value(((x_84321 + W9_84320) - 0.2)), Value(3.7)}), listed({Value(((x_84321 + W9_84320) - 2.0)), Value((3.6 + hh_84327))})}), G.TIMBER_3188, Value(0.18)}; invoke(t186012, NM(49), SITE(124283), t186013, uint32_t(3)); }); });
}
}
if (less(f13748(8.0, sd_84316, s2_84318), Value(0.5), 0)) {
{
(void)({ const Value t186014 = B13_84313; ({ const Value t186015[] = {Value(x_84321), Value(0.0), Value(W9_84320), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t186014, NM(113), SITE(124284), t186015, uint32_t(6)); }); });
{ double e_84336 = 0.0;
for (; (e_84336 < 3.0); (e_84336 = (e_84336 + 1.0))) {
{
double X_84337 = ((x_84321 + 0.5) + (e_84336 * 2.15));
(void)({ const Value t186017 = B13_84313; ({ const Value t186018[] = {listed({listed({Value(X_84337), Value(0.0)}), listed({Value(X_84337), Value(2.0)}), listed({Value(X_84337), Value(3.1), Value((X_84337 + 0.85)), Value(3.1)}), listed({Value((X_84337 + 1.7)), Value(3.1), Value((X_84337 + 1.7)), Value(2.0)}), listed({Value((X_84337 + 1.7)), Value(0.0)})}), ({ const Value t186019 = B13_84313; ({ const Value t186020[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t186019, NM(132), SITE(124285), t186020, uint32_t(3)); }); }), Value(0.6)}; invoke(t186017, NM(275), SITE(124286), t186018, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t186021 = B13_84313; ({ const Value t186022[] = {Value((x_84321 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t186023 = B13_84313; ({ const Value t186024[] = {G.WARM20_3156, Value(0.95), Value(0.45)}; invoke(t186023, NM(132), SITE(124287), t186024, uint32_t(3)); }); }), Value(0.7)}; invoke(t186021, NM(113), SITE(124288), t186022, uint32_t(6)); }); });
{ double e_84338 = 0.0;
for (; (e_84338 < 7.0); (e_84338 = (e_84338 + 1.0))) {
(void)({ const Value t186026 = B13_84313; ({ const Value t186027[] = {Value(((x_84321 + 0.7) + (e_84338 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f13748((60.0 + e_84338), sd_84316, s2_84318))))), ({ const Value t186028[] = {B13_84313, ({ Value t186029 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t186029, Jmod(e_84338, 4.0)); })}; call(G.dim2_3182, undefined, t186028, uint32_t(2)); }), Value(0.0)}; invoke(t186026, NM(113), SITE(124289), t186027, uint32_t(6)); }); });
} }
(void)({ const Value t186030[] = {B13_84313, Value((x_84321 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3188}; call(G.door2_3184, undefined, t186030, uint32_t(5)); });
(void)({ const Value t186031 = B13_84313; ({ const Value t186032[] = {listed({listed({Value((x_84321 + 0.3)), Value(3.1)}), listed({Value((x_84321 + 0.1)), Value(2.6)}), listed({Value((x_84321 + 4.7)), Value(2.6)}), listed({Value((x_84321 + 4.5)), Value(3.1)})}), ({ Value t186033 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t186033, std::floor((3.0 * num(f13748(9.0, sd_84316, s2_84318))))); })}; invoke(t186031, NM(275), SITE(124290), t186032, uint32_t(2)); }); });
(void)({ const Value t186034 = B13_84313; ({ const Value t186035[] = {({ const Value t186036[] = {G.OLD2_3190, add(Value((num(n3_84317) * 2.0)), s2_84318)}; call(G.nameAt_3189, undefined, t186036, uint32_t(2)); }), Value((x_84321 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_84313, NM(146), SITE(124291))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t186034, NM(39), SITE(124292), t186035, uint32_t(5)); }); });
}
}
(void)({ const Value t186037 = B13_84313; ({ const Value t186038[] = {listed({listed({Value((x_84321 + 6.7)), Value(3.0)}), listed({Value((x_84321 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t186037, NM(49), SITE(124293), t186038, uint32_t(3)); }); });
(void)({ const Value t186039 = B13_84313; ({ const Value t186040[] = {Value((x_84321 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t186041 = B13_84313; ({ const Value t186042[] = {G.WARM20_3156, Value(1.0), Value(0.7)}; invoke(t186041, NM(132), SITE(124294), t186042, uint32_t(3)); }); }), Value(0.5)}; invoke(t186039, NM(113), SITE(124295), t186040, uint32_t(6)); }); });
if (truthy(get(B13_84313, NM(146), SITE(124296)))) {
(void)({ const Value t186043 = B13_84313; ({ const Value t186044[] = {Value((x_84321 + 6.7)), Value(2.7), Value(2.0), G.WARM20_3156, Value(0.5)}; invoke(t186043, NM(240), SITE(124297), t186044, uint32_t(5)); }); });
}
}
}
return undefined;
}
// market 96784
Value w13760(const Call& c) { (void)c;     Value r_84411 = c[0]; 
return Value((8.6 + (5.0 * num(r_84411))));
}
// frisbee 97077
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84569 = c[0]; 
if ((!truthy(get(E2_84569, NM(293), SITE(124611))) || less(get(E2_84569, NM(1094), SITE(124612)), Value(0.3), 0))) {
return undefined;
}
double T6_84570 = 3.4; Value b_84571 = ({ const Value t186667[] = {({ Value t186670 = get(E2_84569, NM(153), SITE(124613)); add(t186670, Value((4.0 * num(({ const Value t186668 = E2_84569; ({ const Value t186669[] = {Value(5.0)}; invoke(t186668, NM(158), SITE(124614), t186669, uint32_t(1)); }); }))))); }), Value(T6_84570)}; call(G.flight2_3198, undefined, t186667, uint32_t(2)); }); double l_84572 = double(i32(num(get(b_84571, NM(146), SITE(124615)))) & i32(1.0)); Value u_84573 = (truthy(l_84572) ? Value((1.0 - num(get(b_84571, NM(578), SITE(124616))))) : get(b_84571, NM(578), SITE(124617)));
(void)({ const Value t186671 = E2_84569; ({ const Value t186672[] = {Value(1.0), Value((-4.0)), made(SHAPE(2059), {(truthy(l_84572) ? TX(376) : TX(1294)), Value(1.0), Value(0.0)})}; invoke(t186671, NM(731), SITE(124618), t186672, uint32_t(3)); }); });
(void)({ const Value t186673 = E2_84569; ({ const Value t186674[] = {Value(2.0), Value(4.0), made(SHAPE(2059), {(truthy(l_84572) ? TX(1294) : TX(376)), Value((-1.0)), Value(0.0)})}; invoke(t186673, NM(731), SITE(124619), t186674, uint32_t(3)); }); });
Value x_84574 = ({ const Value t186675 = get(E2_84569, NM(832), SITE(124620)); ({ const Value t186676[] = {({ const Value t186677[] = {Value((-3.6)), Value(3.6), u_84573}; call(G.mix3_261, undefined, t186677, uint32_t(3)); })}; invoke(t186675, NM(114), SITE(124621), t186676, uint32_t(1)); }); }); Value y_84575 = ({ const Value t186678 = get(E2_84569, NM(832), SITE(124622)); ({ const Value t186679[] = {Value((1.3 + (num(get(b_84571, NM(203), SITE(124623))) * 0.34)))}; invoke(t186678, NM(271), SITE(124624), t186679, uint32_t(1)); }); }); Value c2_84576 = get(get(E2_84569, NM(1157), SITE(124625)), NM(160), SITE(124626));
(void)({ const Value t186680 = c2_84576; invoke(t186680, NM(180), SITE(124627), nullptr, uint32_t(0)); });
(void)({ const Value t186681 = c2_84576; ({ const Value t186682[] = {x_84574, y_84575, Value((0.2 * num(get(E2_84569, NM(265), SITE(124628))))), Value((0.06 * num(get(E2_84569, NM(265), SITE(124629))))), Value(0.12), Value(0.0), Value(G.TAU48_3174)}; invoke(t186681, NM(181), SITE(124630), t186682, uint32_t(7)); }); });
(void)({ const Value t186685 = ({ const Value t186683 = E2_84569; ({ const Value t186684[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t186683, NM(194), SITE(124631), t186684, uint32_t(1)); }); }); set(c2_84576, NM(27), t186685, SITE(124632)); t186685; });
(void)({ const Value t186686 = c2_84576; invoke(t186686, NM(182), SITE(124633), nullptr, uint32_t(0)); });
return undefined;
}
// function 99039
Value w13889(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84835 = c.fn->held_()[0]; const Value w_84834 = c.fn->held_()[1]; const Value side8_84836 = c.fn->held_()[2];   
bool hall5_84837 = ({ Value t187189 = get(q2_84835, NM(126), SITE(125002)); !equal(t187189, ({ 0.0; undefined; })); }); Value L5_84838 = (hall5_84837 ? ({ const Value t187190[] = {w_84834, q2_84835}; call(G.hallPlace_3220, undefined, t187190, uint32_t(2)); }) : ({ const Value t187191[] = {w_84834, q2_84835}; call(G.domePlace_3221, undefined, t187191, uint32_t(2)); }));
if (less(side8_84836, Value(0.0), 0)) {
return ({ const Value t187192 = global(NM(51), SITE(125003)); ({ const Value t187193[] = {({ const Value t187194 = global(NM(51), SITE(125004)); ({ const Value t187195[] = {L5_84838}; invoke(t187194, NM(1595), SITE(125005), t187195, uint32_t(1)); }); }), made(SHAPE(2092), {Value(function(w13890, "s", 1, {}, 2)), side8_84836, (hall5_84837 ? get(q2_84835, NM(159), SITE(125006)) : ({ Value t187196 = get(q2_84835, NM(1727), SITE(125007)); add(t187196, get(q2_84835, NM(121), SITE(125008))); }))})}; invoke(t187192, NM(470), SITE(125009), t187193, uint32_t(2)); }); });
}
Value sum5_84839 = (hall5_84837 ? ({ Value t187197 = get(q2_84835, NM(126), SITE(125010)); add(t187197, get(q2_84835, NM(127), SITE(125011))); }) : Value((2.0 * num(get(q2_84835, NM(654), SITE(125012)))))); Value s2_84840 = Value(function(w13891, "s2", 1, {sum5_84839}, 2)); Value seed2_84841 = add(get(L5_84838, NM(137), SITE(125013)), Value(7.0));
if (hall5_84837) {
{
Value h4_84845 = ({ Obj* t187198 = object(2); copyInto(t187198, q2_84835); t187198->put(NM(137), seed2_84841); Value{t187198}; });
return ({ Obj* t187199 = object(11); copyInto(t187199, ({ const Value t187200[] = {w_84834, q2_84835}; call(G.hallPlace_3220, undefined, t187200, uint32_t(2)); })); t187199->put(NM(203), h4_84845); t187199->put(NM(50), add(TX(2032), seed2_84841)); t187199->put(NM(137), seed2_84841); t187199->put(NM(1706), get(L5_84838, NM(137), SITE(125014))); t187199->put(NM(115), side8_84836); t187199->put(NM(78), s2_84840); t187199->put(NM(363), get(q2_84835, NM(159), SITE(125015))); t187199->put(NM(392), Value(function(w13892, "ground", 1, {w_84834, s2_84840, q2_84835, sum5_84839}, 2))); t187199->put(NM(279), Value(function(w13893, "roof", 2, {h4_84845, w_84834}, 2))); t187199->put(NM(1270), Value(function(w13894, "may", 2, {h4_84845, w_84834}, 2))); Value{t187199}; });
}
}

return made(SHAPE(2093), {q2_84835, add(TX(479), seed2_84841), seed2_84841, get(L5_84838, NM(137), SITE(125016)), TX(364), side8_84836, s2_84840, ({ double t187201 = (60.0 - num(get(q2_84835, NM(1727), SITE(125017)))); add(Value(t187201), get(q2_84835, NM(121), SITE(125018))); }), Value(function(w13896, "a", 1, {q2_84835}, 2)), Value(function(w13897, "b", 1, {q2_84835}, 2)), Value(function(w13898, "ground", 1, {w_84834, s2_84840, q2_84835, sum5_84839}, 2)), Value(function(w13899, "may", 2, {q2_84835}, 2))});
}
// species 102285
Value w14109(const Call& c) { (void)c;     Value r_86001 = c[0]; 
return (less(r_86001, Value(0.8), 0) ? listed({TX(8979), Value(0.7), Value(3.4)}) : listed({TX(8980), Value(0.5), Value(1.6)}));
}
// at9 104795
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86791 = c[0]; Value T6_86792 = c[1]; 
(void)({ const double t191539 = 0.9; set(get(K2_86791, NM(160), SITE(127363)), NM(183), Value(t191539), SITE(127364)); t191539; });
return ({ const Value t191540[] = {K2_86791, get(T6_86792, NM(114), SITE(127365)), add(get(T6_86792, NM(8), SITE(127366)), Value(1.0)), get(T6_86792, NM(265), SITE(127367)), get(T6_86792, NM(49), SITE(127368))}; call(G.pen6_3427, undefined, t191540, uint32_t(5)); });
}
// function 105762
Value w14311(const Call& c) { (void)c;   const double dir_87097 = num(c.fn->held_()[0]);  Value __87102 = c[0]; Value e_87103 = c[1]; 
return f14309(Value((num(e_87103) / 12.0)), dir_87097);
}
// hex5 106622
Value w14382(const Call& c) { (void)c;     Value q2_87647 = c[0]; 
return add(TX(1692), ({ const Value t193906 = ({ const Value t193904 = q2_87647; ({ const Value t193905[] = {Value(function(w14383, "", 1, {}, 2))}; invoke(t193904, NM(16), SITE(128611), t193905, uint32_t(1)); }); }); ({ const Value t193907[] = {TX(2)}; invoke(t193906, NM(17), SITE(128612), t193907, uint32_t(1)); }); }));
}
// monkwalk 107038
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87946 = c[0]; Value q2_87947 = c[1]; Value T6_87948 = c[2]; 
bool still12_87949 = less(({ const Value t194784 = T6_87948; ({ const Value t194785[] = {Value(4.0)}; invoke(t194784, NM(158), SITE(129097), t194785, uint32_t(1)); }); }), Value(0.4), 0); Value one9_87950 = Value(function(w14429, "one9", 3, {K2_87946, q2_87947, Value(still12_87949), T6_87948}, 2));
if (still12_87949) { (void)({ Value t194788 = get(q2_87947, NM(78), SITE(129098)); f14429(t194788, Value((less(({ const Value t194786 = T6_87948; ({ const Value t194787[] = {Value(1.0)}; invoke(t194786, NM(158), SITE(129099), t194787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_87946, q2_87947, still12_87949, T6_87948); });
 } else { (void)({ const Value t194789[] = {K2_87946, get(q2_87947, NM(78), SITE(129100)), get(q2_87947, NM(139), SITE(129101)), get(q2_87947, NM(141), SITE(129102)), Value(44.0), Value(0.9), Value(object()), one9_87950}; call(G.goes_3547, undefined, t194789, uint32_t(8)); });
 }
return undefined;
}
// function 107814
Value w14512(const Call& c) { Globals& G = *now_; (void)c;   const Value at18_88466 = c.fn->held_()[0]; const double low9_88470 = num(c.fn->held_()[1]); const Value P15_88467 = c.fn->held_()[2]; const double y_88468 = num(c.fn->held_()[3]); const double sw_88469 = num(c.fn->held_()[4]); const Value K2_88460 = c.fn->held_()[5]; const Value T6_88463 = c.fn->held_()[6];  Value q2_88471 = c[0]; Value e_88472 = c[1]; 
double a2_88473 = ((-0.4) + (num(e_88472) * 0.4)); double d_88474 = (truthy(({ const bool t196270 = equal(e_88472, Value(1.0)); !t196270 ? Value(t196270) : at18_88466; })) ? low9_88470 : (2.2 + (0.1 * num(e_88472))));
(void)({ const Value t196271 = P15_88467; ({ const Value t196272[] = {listed({listed({Value(a2_88473), Value((y_88468 - 0.42))}), listed({Value((a2_88473 + (sw_88469 * 2.0))), ({ const Value t196273[] = {Value(y_88468), Value(d_88474), Value(0.5)}; call(G.mix3_261, undefined, t196273, uint32_t(3)); }), Value((a2_88473 + sw_88469)), Value((d_88474 + 0.3))})}), null, ({ const Value t196274 = K2_88460; ({ const Value t196275[] = {({ const Value t196276 = T6_88463; ({ const Value t196277[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t196276, NM(832), SITE(129942), t196277, uint32_t(1)); }); })}; invoke(t196274, NM(263), SITE(129943), t196275, uint32_t(1)); }); })}; invoke(t196271, NM(522), SITE(129944), t196272, uint32_t(3)); }); });
(void)({ const Value t196278 = P15_88467; ({ const Value t196279[] = {Value(((a2_88473 - 0.06) + sw_88469)), Value(d_88474), Value(0.12), Value(0.32), ({ const Value t196280 = K2_88460; ({ const Value t196281[] = {({ const Value t196282 = T6_88463; ({ const Value t196283[] = {q2_88471}; invoke(t196282, NM(832), SITE(129945), t196283, uint32_t(1)); }); })}; invoke(t196280, NM(263), SITE(129946), t196281, uint32_t(1)); }); })}; invoke(t196278, NM(113), SITE(129947), t196279, uint32_t(5)); }); });
(void)({ const Value t196284 = P15_88467; ({ const Value t196285[] = {listed({listed({listed({Value((a2_88473 + sw_88469)), Value(d_88474)}), listed({Value(((a2_88473 + 0.13) + sw_88469)), Value((d_88474 - 0.16))})})}), ({ const Value t196286 = K2_88460; ({ const Value t196287[] = {({ const Value t196288 = T6_88463; ({ const Value t196289[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t196288, NM(832), SITE(129948), t196289, uint32_t(1)); }); })}; invoke(t196286, NM(263), SITE(129949), t196287, uint32_t(1)); }); }), Value(1.4)}; invoke(t196284, NM(276), SITE(129950), t196285, uint32_t(3)); }); });
return undefined;
}
// open6 108123
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value w_88601 = c[0]; Value X_88602 = c[1]; 
if (!truthy(({ Value t196513; t196513 = ({ const Value t196514 = w_88601; if (t196514.none()) goto L196512; get(t196514, NM(75), SITE(130074)); }); L196512: t196513; }))) {
return Value(0.0);
}
Value m3_88603 = ({ const Value t196515 = G.VIEWS_3638; ({ const Value t196516[] = {w_88601}; invoke(t196515, NM(197), SITE(130075), t196516, uint32_t(1)); }); });
if (!truthy(m3_88603)) {
(void)({ const Value t196517 = G.VIEWS_3638; ({ const Value t196518[] = {w_88601, (m3_88603 = construct(global(NM(439), SITE(130076)), nullptr, uint32_t(0)))}; invoke(t196517, NM(200), SITE(130077), t196518, uint32_t(2)); }); });
}
double k_88604 = std::floor((num(X_88602) / 2000.0));
Value l_88605 = ({ const Value t196519 = m3_88603; ({ const Value t196520[] = {Value(k_88604)}; invoke(t196519, NM(197), SITE(130078), t196520, uint32_t(1)); }); });
if (!truthy(l_88605)) {
{
if (less(get(m3_88603, NM(198), SITE(130079)), Value(60.0), 1)) {
(void)({ const Value t196521 = m3_88603; invoke(t196521, NM(199), SITE(130080), nullptr, uint32_t(0)); });
}
(void)({ const Value t196522 = m3_88603; ({ const Value t196523[] = {Value(k_88604), (l_88605 = ({ const Value t196526 = ({ const Value t196524 = w_88601; ({ const Value t196525[] = {Value(((k_88604 * 2000.0) - 1100.0)), Value(((k_88604 * 2000.0) + 3100.0)), TX(42)}; invoke(t196524, NM(75), SITE(130081), t196525, uint32_t(3)); }); }); ({ const Value t196527[] = {Value(function(w14549, "", 1, {}, 2))}; invoke(t196526, NM(16), SITE(130082), t196527, uint32_t(1)); }); }))}; invoke(t196522, NM(200), SITE(130083), t196523, uint32_t(2)); }); });
}
}
double o_88606 = 0.0;
for (Walk t196528(l_88605); t196528.next();) { Value s2_88608 = t196528.now();
(void)(o_88606 = ({ double t196530 = o_88606; Jmax(t196530, (1.0 - num(({ const Value t196529[] = {Value(std::fabs((num(X_88602) - num(s2_88608)))), Value(330.0), Value(1050.0)}; call(G.ease_263, undefined, t196529, uint32_t(3)); })))); }));
}
return Value(o_88606);
}
// function 108711
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value e_88687 = c[0]; 
return ({ const Value t196608 = ({ const Value t196606[] = {e_88687}; call(G.white_3628, undefined, t196606, uint32_t(1)); }); !truthy(t196608) ? t196608 : ({ const Value t196607[] = {e_88687}; call(G.day16_3624, undefined, t196607, uint32_t(1)); }); });
}
// HOME4 109797
Value w14679(const Call& c) { (void)c;     Value z_89148 = c[0]; Value i_89149 = c[1]; 
return Value((((num(i_89149) * 30.0) * num(z_89148)) / 600.0));
}
// function 111133
Value w14766(const Call& c) { (void)c;   const Value T6_89659 = c.fn->held_()[0]; const double m3_89665 = num(c.fn->held_()[1]); const Value x_89671 = c.fn->held_()[2]; const double O2_89666 = num(c.fn->held_()[3]);  Value z_89672 = c[0]; 
return ({ const Value t198298 = T6_89659; ({ const Value t198299[] = {add(Value(m3_89665), x_89671), add(Value(O2_89666), z_89672)}; invoke(t198298, NM(614), SITE(131203), t198299, uint32_t(2)); }); });
}
// mixc8 112095
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90129 = c[0]; Value b_90130 = c[1]; Value t_90131 = c[2]; 
return listed({({ const Value t198862[] = {element(a2_90129, 0.0), element(b_90130, 0.0), t_90131}; call(G.mix3_261, undefined, t198862, uint32_t(3)); }), ({ const Value t198863[] = {element(a2_90129, 1.0), element(b_90130, 1.0), t_90131}; call(G.mix3_261, undefined, t198863, uint32_t(3)); }), ({ const Value t198864[] = {element(a2_90129, 2.0), element(b_90130, 2.0), t_90131}; call(G.mix3_261, undefined, t198864, uint32_t(3)); })});
}
// nevada 113131
Value w14877(const Call& c) { (void)c;     Value R5_90246 = c[0]; 
return (truthy(get(R5_90246, NM(779), SITE(131684))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R5_90246, NM(1645), SITE(131683)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// mixc9 113157
Value w14886(const Call& c) { (void)c;     Value a2_90256 = c[0]; Value b_90257 = c[1]; Value t_90258 = c[2]; 
return listed({({ Value t199028 = element(a2_90256, 0.0); add(t199028, Value((({ Value t199027 = element(b_90257, 0.0); (num(t199027) - num(element(a2_90256, 0.0))); }) * num(t_90258)))); }), ({ Value t199030 = element(a2_90256, 1.0); add(t199030, Value((({ Value t199029 = element(b_90257, 1.0); (num(t199029) - num(element(a2_90256, 1.0))); }) * num(t_90258)))); }), ({ Value t199032 = element(a2_90256, 2.0); add(t199032, Value((({ Value t199031 = element(b_90257, 2.0); (num(t199031) - num(element(a2_90256, 2.0))); }) * num(t_90258)))); })});
}
// closed 113481
Value w14928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90487 = c[0]; Value b_90488 = c[1]; 
return ({ const Value t199501 = ({ const Value t199500[] = {get(self, NM(4), SITE(132058)), a2_90487, b_90488}; call(G.locksNear_3122, undefined, t199500, uint32_t(3)); }); ({ const Value t199502[] = {Value(function(w14929, "", 1, {}, 2))}; invoke(t199501, NM(16), SITE(132059), t199502, uint32_t(1)); }); });
}
// MOUTH 113642
Value w14964(const Call& c) { (void)c;   Box* _Moon_90471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_90658 = c[0]; Value t199724 = c[1]; if (t199724.undef()) t199724 = Value(24.0); Value n3_90659 = t199724; 
Value l_90660 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_90661 = 0.0;
for (; less(Value(j_90661), n3_90659, 2); (j_90661 = (j_90661 + 1.0))) {
(void)({ const Value t199726 = l_90660; ({ const Value t199727[] = {({ const Value t199728 = _Moon_90471->v; ({ const Value t199729[] = {f3_90658, Value((j_90661 / num(n3_90659)))}; invoke(t199728, NM(3361), SITE(132260), t199729, uint32_t(2)); }); })}; invoke(t199726, NM(2), SITE(132261), t199727, uint32_t(1)); }); });
} }
(void)({ const Value t199730 = l_90660; ({ const Value t199731[] = {listed({add(get(f3_90658, NM(1779), SITE(132262)), Value(1.4)), Value((-0.02))})}; invoke(t199730, NM(2), SITE(132263), t199731, uint32_t(1)); }); });
return l_90660;
}
// function 113874
Value w15023(const Call& c) { (void)c;   const Value L5_90933 = c.fn->held_()[0]; const Value pt_90935 = c.fn->held_()[1]; const Value f3_90971 = c.fn->held_()[2]; const Value c2_90972 = c.fn->held_()[3];  Value A3_90973 = c[0]; Value B13_90974 = c[1]; Value C7_90975 = c[2]; Value D10_90976 = c[3]; 
return ({ const Value t200255 = L5_90933; ({ const Value t200256[] = {({ Arr* t200257 = array(2); t200257->push(f3_90971); spread(t200257, A3_90973); const Value t200257r = call(pt_90935, undefined, t200257->a, uint32_t(t200257->n)); keep(t200257); t200257r; }), ({ Arr* t200258 = array(2); t200258->push(f3_90971); spread(t200258, B13_90974); const Value t200258r = call(pt_90935, undefined, t200258->a, uint32_t(t200258->n)); keep(t200258); t200258r; }), ({ Arr* t200259 = array(2); t200259->push(f3_90971); spread(t200259, C7_90975); const Value t200259r = call(pt_90935, undefined, t200259->a, uint32_t(t200259->n)); keep(t200259); t200259r; }), ({ Arr* t200260 = array(2); t200260->push(f3_90971); spread(t200260, D10_90976); const Value t200260r = call(pt_90935, undefined, t200260->a, uint32_t(t200260->n)); keep(t200260); t200260r; }), c2_90972, Value(18.0)}; invoke(t200255, NM(1437), SITE(132480), t200256, uint32_t(6)); }); });
}
// pieces2 115141
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value p_91954 = c[0]; 
(void)(p_91954 = ({ const Value t201594[] = {p_91954}; call(G.ccw_3968, undefined, t201594, uint32_t(1)); }));
return (truthy(({ const Value t201595[] = {p_91954}; call(G.convex_3969, undefined, t201595, uint32_t(1)); })) ? listed({p_91954}) : f4386(p_91954));
}
// unbridged 118420
Value w15388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92507 = c[0]; 
Value l_92508 = get(self, NM(3404), SITE(134525));
if (((!truthy(l_92508) || less(X_92507, get(l_92508, NM(126), SITE(134526)), 0)) || less(X_92507, get(l_92508, NM(127), SITE(134527)), 1))) {
{
double a2_92510 = (num(X_92507) - 400.0); Value b_92511 = add(X_92507, Value(1600.0));
(void)(l_92508 = ({ const Value t202941 = made(SHAPE(2199), {Value(a2_92510), b_92511, ({ const Value t202939 = get(self, NM(4), SITE(134528)); ({ const Value t202940[] = {Value((a2_92510 - 5200.0)), add(b_92511, Value(900.0)), TX(65)}; invoke(t202939, NM(75), SITE(134529), t202940, uint32_t(3)); }); })}); set(self, NM(3404), t202941, SITE(134530)); t202941; }));
}
}
double u_92509 = 1.0;
for (Walk t202942(get(l_92508, NM(204), SITE(134531))); t202942.next();) { Value q2_92512 = t202942.now();
(void)(u_92509 = ({ double t202945 = u_92509; Jmin(t202945, num(({ const Value t202943[] = {Value(({ double t202944 = (num(get(q2_92512, NM(78), SITE(134532))) - num(X_92507)); Jmax(t202944, (num(X_92507) - num(get(q2_92512, NM(76), SITE(134533))))); })), Value(400.0), Value(800.0)}; call(G.ease_263, undefined, t202943, uint32_t(3)); }))); }));
}
return Value(u_92509);
}
// function 118850
Value w15442(const Call& c) { (void)c;     Value i_92945 = c[0]; 
return Value(equal(get(i_92945, NM(57), SITE(135484)), TX(65)));
}
// span7 118874
Value w15458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_92920 = c.fn->held_()[0]; const Value w_92907 = c.fn->held_()[1]; const Value fine2_92905 = c.fn->held_()[2]; const Value D10_92904 = c.fn->held_()[3]; const Value side8_92973 = c.fn->held_()[4]; const Value lines7_92935 = c.fn->held_()[5]; const Value at18_92934 = c.fn->held_()[6]; const Value k_92901 = c.fn->held_()[7]; const Value seen2_92936 = c.fn->held_()[8]; const Value oy_92912 = c.fn->held_()[9];  Value p_92981 = c[0]; 
Value l_92982 = Value(array()); Value cut3_92983 = (truthy(M7_92920) ? null : ({ const Value t204121[] = {w_92907, get(p_92981, NM(78), SITE(135520))}; call(G.front4_3847, undefined, t204121, uint32_t(2)); })); Value dale_92984 = ({ const Value t204122[] = {w_92907, get(p_92981, NM(78), SITE(135521))}; call(G.at11_3739, undefined, t204122, uint32_t(2)); }); Value Q6_92985 = (truthy(fine2_92905) ? ({ const Value t204123 = self; ({ const Value t204124[] = {get(p_92981, NM(78), SITE(135522)), D10_92904}; invoke(t204123, NM(3426), SITE(135523), t204124, uint32_t(2)); }); }) : null);
double j__92986 = 0.0;
for (Walk t204125(D10_92904); t204125.next();) { Value d0_92988 = t204125.now();
{
Value d_92989 = ((equal(d0_92988, Value(1.7)) && !equal(cut3_92983, null)) ? ({ const Value t204126[] = {cut3_92983}; call(G.wing_3846, undefined, t204126, uint32_t(1)); }) : d0_92988);
Value e_92990 = (less(side8_92973, Value(0.0), 0) ? get(p_92981, NM(1764), SITE(135524)) : get(p_92981, NM(1765), SITE(135525))); Value z_92991 = ({ const Value t204127 = self; ({ const Value t204128[] = {p_92981, Value((num(side8_92973) * num(add(e_92990, d_92989))))}; invoke(t204127, NM(1772), SITE(135526), t204128, uint32_t(2)); }); });
Value h4_92992 = (truthy(({ const bool t204132 = (less(d_92989, Value(0.6), 0) && !truthy(dale_92984)); !t204132 ? Value(t204132) : ({ const Value t204131 = M7_92920; truthy(t204131) ? t204131 : Value(!truthy(get(p_92981, NM(1775), SITE(135529)))); }); })) ? Value((num(get(p_92981, NM(221), SITE(135527))) - 0.02)) : ({ const Value t204129 = self; ({ const Value t204130[] = {Q6_92985, side8_92973, Value(j__92986), p_92981, add(e_92990, d_92989), z_92991}; invoke(t204129, NM(730), SITE(135528), t204130, uint32_t(6)); }); })); Value wet7_92993 = null;
(j__92986 = (j__92986 + 1.0));
if (({ Value t204133 = h4_92992; less(t204133, Value((num(get(p_92981, NM(221), SITE(135530))) - 890.0)), 0); })) {
(void)(h4_92992 = Value((num(get(p_92981, NM(221), SITE(135531))) - 890.0)));
}
if (less(side8_92973, Value(0.0), 0)) {
{
(void)(wet7_92993 = ({ const Value t204134 = self; ({ const Value t204135[] = {get(p_92981, NM(78), SITE(135532)), z_92991, h4_92992, Value(true)}; invoke(t204134, NM(1579), SITE(135533), t204135, uint32_t(4)); }); }));
if (truthy(({ const bool t204137 = (!equal(wet7_92993, null) && less(z_92991, Value(90.0), 0)); !t204137 ? Value(t204137) : ({ const Value t204136[] = {w_92907, get(p_92981, NM(78), SITE(135534))}; call(G.ditch_4113, undefined, t204136, uint32_t(2)); }); }))) {
(void)(wet7_92993 = null);
}
if (!equal(wet7_92993, null)) {
(void)(h4_92992 = wet7_92993);
}
}
} else {
if ((!truthy(M7_92920) && less(({ const Value t204138 = get(self, NM(79), SITE(135535)); ({ const Value t204139[] = {get(p_92981, NM(78), SITE(135536)), z_92991, Value(1.0)}; invoke(t204138, NM(333), SITE(135537), t204139, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_92993 = ({ const Value t204140 = self; ({ const Value t204141[] = {get(p_92981, NM(78), SITE(135538)), z_92991, h4_92992, Value(true)}; invoke(t204140, NM(1579), SITE(135539), t204141, uint32_t(4)); }); }));
if (!equal(wet7_92993, null)) {
(void)(h4_92992 = wet7_92993);
}
}
}
}
if (truthy(({ const Value t204142 = get(p_92981, NM(1775), SITE(135540)); !truthy(t204142) ? t204142 : M7_92920; }))) {
{
(void)(h4_92992 = ({ const Value t204143 = get(self, NM(351), SITE(135541)); ({ const Value t204144[] = {M7_92920, p_92981, z_92991, d_92989, h4_92992}; invoke(t204143, NM(1460), SITE(135542), t204144, uint32_t(5)); }); }));
(void)(wet7_92993 = null);
}
} else {
if (truthy(({ const Value t204145 = get(p_92981, NM(1775), SITE(135543)); !truthy(t204145) ? t204145 : Value(less(d_92989, Value(60.0), 0)); }))) {
(void)(wet7_92993 = null);
} else {
if (truthy(({ const Value t204146 = M7_92920; !truthy(t204146) ? t204146 : Value(less(d_92989, Value(0.4), 1)); }))) {
{
(void)(h4_92992 = ({ const Value t204147 = get(self, NM(351), SITE(135544)); ({ const Value t204148[] = {M7_92920, p_92981, d_92989, h4_92992}; invoke(t204147, NM(408), SITE(135545), t204148, uint32_t(4)); }); }));
for (Walk t204149(get(M7_92920, NM(3353), SITE(135546))); t204149.next();) { Value q2_92997 = t204149.now();
if (({ double t204153 = ({ double t204152 = ({ Value t204150 = get(p_92981, NM(78), SITE(135547)); (num(t204150) - num(get(q2_92997, NM(654), SITE(135548)))); }); Jhypot(t204152, ({ Value t204151 = (less(side8_92973, Value(0.0), 0) ? z_92991 : Value((63.7 - num(z_92991)))); (num(t204151) - num(get(q2_92997, NM(1727), SITE(135549)))); })); }); (t204153 < (num(get(q2_92997, NM(121), SITE(135550))) - 5.0)); })) {
(void)(h4_92992 = Value((({ Value t204154 = h4_92992; Jmin(num(t204154), num(get(p_92981, NM(221), SITE(135551)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_92994 = ((((equal(wet7_92993, null) && !truthy(get(w_92907, NM(123), SITE(135559)))) && less(z_92991, Value(78.0), 1)) && !(less(side8_92973, Value(0.0), 0) && !equal(({ const Value t204161 = self; ({ const Value t204162[] = {get(p_92981, NM(78), SITE(135560)), z_92991, h4_92992}; invoke(t204161, NM(1579), SITE(135561), t204162, uint32_t(3)); }); }), null))) ? ({ Value t204160 = ({ const Value t204155 = self; ({ const Value t204156[] = {get(p_92981, NM(78), SITE(135552)), z_92991, h4_92992, side8_92973}; invoke(t204155, NM(1071), SITE(135553), t204156, uint32_t(4)); }); }); (num(t204160) * (less(side8_92973, Value(0.0), 0) ? ({ double t204159 = f15457(get(p_92981, NM(78), SITE(135554)), z_92991, seen2_92936); (t204159 * num((truthy(lengthOf(lines7_92935, SITE(135558))) ? ({ const Value t204157 = get(self, NM(664), SITE(135555)); ({ const Value t204158[] = {lines7_92935, get(p_92981, NM(78), SITE(135556)), z_92991}; invoke(t204157, NM(305), SITE(135557), t204158, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_92994 > 0.0) && !truthy(M7_92920))) {
(void)(wo2_92994 = ({ double t204169 = wo2_92994; (t204169 * (1.0 - num(({ const Value t204163[] = {Value(({ Value t204168 = ({ const Value t204164 = get(self, NM(79), SITE(135562)); ({ const Value t204165[] = {Value((num(get(p_92981, NM(78), SITE(135563))) - 9.0)), z_92991, side8_92973}; invoke(t204164, NM(333), SITE(135564), t204165, uint32_t(3)); }); }); Jmax(num(t204168), num(({ const Value t204166 = get(self, NM(79), SITE(135565)); ({ const Value t204167[] = {add(get(p_92981, NM(78), SITE(135566)), Value(9.0)), z_92991, side8_92973}; invoke(t204166, NM(333), SITE(135567), t204167, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_263, undefined, t204163, uint32_t(3)); })))); }));
}
if ((wo2_92994 > 0.0)) {
(void)(h4_92992 = ({ Value t204172 = h4_92992; add(t204172, Value(({ double t204171 = wo2_92994; (t204171 * (6.5 + (7.0 * num(({ const Value t204170[] = {get(w_92907, NM(137), SITE(135568)), Value(78.0), Value(Jround(num(get(p_92981, NM(78), SITE(135569))))), Value(double(i32(num(z_92991)) | i32(0.0)))}; call(G.hash_264, undefined, t204170, uint32_t(4)); }))))); }))); }));
}
Value G21_92995 = ((equal(D10_92904, G.DALED_4132) && less(d_92989, Value(420.0), 0)) ? ({ const Value t204173 = self; ({ const Value t204174[] = {Q6_92985, side8_92973, Value((j__92986 - 1.0)), get(p_92981, NM(78), SITE(135570)), z_92991, d_92989}; invoke(t204173, NM(1019), SITE(135571), t204174, uint32_t(6)); }); }) : null); Value v_92996 = (truthy(G21_92995) ? element(G21_92995, 0.0) : (equal(D10_92904, G.DALED_4132) ? ({ const Value t204175 = get(self, NM(79), SITE(135572)); ({ const Value t204176[] = {get(p_92981, NM(78), SITE(135573)), z_92991, side8_92973}; invoke(t204175, NM(333), SITE(135574), t204176, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t204177 = l_92982; ({ const Value t204178[] = {made(SHAPE(2210), {({ double t204179 = (num(side8_92973) * num(add(e_92990, d_92989))); f15453(p_92981, Value(t204179), h4_92992, oy_92912); }), h4_92992, wet7_92993, z_92991, d_92989, get(p_92981, NM(78), SITE(135575)), Value(wo2_92994), v_92996, (truthy(G21_92995) ? element(G21_92995, 5.0) : Value(0.0)), G21_92995})}; invoke(t204177, NM(2), SITE(135576), t204178, uint32_t(1)); }); });
if ((equal(d0_92988, Value(1.7)) && !equal(cut3_92983, null))) {
{
Value q2_92998 = element(l_92982, (num(lengthOf(l_92982, SITE(135577))) - 1.0));
(void)({ const Value t204182 = ({ Obj* t204180 = object(3); copyInto(t204180, q2_92998); t204180->put(NM(203), Value((num(get(p_92981, NM(221), SITE(135578))) - 0.04))); t204180->put(NM(254), ({ double t204181 = (num(side8_92973) * num(add(e_92990, d_92989))); f15453(p_92981, Value(t204181), Value((num(get(p_92981, NM(221), SITE(135579))) - 0.04)), oy_92912); })); Value{t204180}; }); set(q2_92998, NM(488), t204182, SITE(135580)); t204182; });
}
}
}
}
Value m__92987 = (equal(D10_92904, G.DALED_4132) ? ({ const Value t204183 = self; ({ const Value t204184[] = {get(p_92981, NM(78), SITE(135581)), k_92901}; invoke(t204183, NM(1958), SITE(135582), t204184, uint32_t(2)); }); }) : Value(0.0));
if (less(m__92987, Value(0.0), 1)) {
{
{ double j_92999 = 0.0;
for (; ({ double t204186 = j_92999; less(Value(t204186), lengthOf(D10_92904, SITE(135583)), 0); }); (j_92999 = (j_92999 + 1.0))) {
if (truthy(({ Value t204187 = G.MORE_4133; element(t204187, j_92999); }))) {
{
const Value t204189 = listOf(({ Value t204188 = G.MORE_4133; element(t204188, j_92999); })); Value i0_93000 = element(t204189, 0.0); Value i1_93001 = element(t204189, 1.0); Value u_93002 = element(t204189, 2.0); Value a2_93003 = element(l_92982, i0_93000); Value b_93004 = element(l_92982, i1_93001); Value q2_93005 = element(l_92982, j_92999);
if ((less(m__92987, Value(1.0), 0) && ((!equal(get(q2_93005, NM(529), SITE(135584)), null) || !equal(get(a2_93003, NM(529), SITE(135585)), null)) || !equal(get(b_93004, NM(529), SITE(135586)), null)))) {
continue;
}
(void)({ const Value t204192 = ({ const Value t204190[] = {get(q2_93005, NM(203), SITE(135587)), ({ const Value t204191[] = {get(a2_93003, NM(203), SITE(135588)), get(b_93004, NM(203), SITE(135589)), u_93002}; call(G.mix3_261, undefined, t204191, uint32_t(3)); }), m__92987}; call(G.mix3_261, undefined, t204190, uint32_t(3)); }); set(q2_93005, NM(203), t204192, SITE(135590)); t204192; });
(void)({ const Value t204195 = ({ const Value t204193 = get(q2_93005, NM(254), SITE(135591)); ({ const Value t204194[] = {Value(function(w15459, "", 2, {a2_93003, b_93004, u_93002, m__92987}, 2))}; invoke(t204193, NM(16), SITE(135592), t204194, uint32_t(1)); }); }); set(q2_93005, NM(254), t204195, SITE(135593)); t204195; });
(void)({ const Value t204198 = ({ const Value t204196[] = {get(q2_93005, NM(657), SITE(135594)), ({ const Value t204197[] = {get(a2_93003, NM(657), SITE(135595)), get(b_93004, NM(657), SITE(135596)), u_93002}; call(G.mix3_261, undefined, t204197, uint32_t(3)); }), m__92987}; call(G.mix3_261, undefined, t204196, uint32_t(3)); }); set(q2_93005, NM(657), t204198, SITE(135597)); t204198; });
if (equal(m__92987, Value(1.0))) {
(void)({ const Value t204199 = ((equal(get(a2_93003, NM(529), SITE(135599)), null) || equal(get(b_93004, NM(529), SITE(135600)), null)) ? null : get(a2_93003, NM(529), SITE(135598))); set(q2_93005, NM(529), t204199, SITE(135601)); t204199; });
}
}
}
} }
}
}
(void)({ Value t204201 = (less(side8_92973, Value(0.0), 0) ? TX(7131) : TX(9202)); ({ const Value t204200 = get(element(l_92982, 0.0), NM(203), SITE(135602)); put(p_92981, t204201, t204200); t204200; }); });
(void)({ Value t204203 = (less(side8_92973, Value(0.0), 0) ? TX(9203) : TX(9204)); ({ const bool t204202 = !equal(get(element(l_92982, 0.0), NM(529), SITE(135603)), null); put(p_92981, t204203, Value(t204202)); t204202; }); });
return l_92982;
}
// back3 120196
Value w15664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94181 = c[0]; Value out10_94182 = c[1]; Value H6_94183 = c[2]; Value solid3_94184 = c[3]; 
Value c2_94185 = get(i_94181, NM(1794), SITE(137769)); Value V5_94186 = Value(array()); Value S37_94187 = Value(array()); Value sg_94188 = get(i_94181, NM(115), SITE(137770)); double lat2_94189 = (num(sg_94188) * (num(get(i_94181, NM(139), SITE(137771))) - 30.0)); Value hs_94190 = construct(global(NM(439), SITE(137772)), nullptr, uint32_t(0)); Value rise_94191 = Value(function(w15665, "rise", 1, {hs_94190, out10_94182, Value(lat2_94189), sg_94188, i_94181, self}, 2)); Value r0_94192 = ({ const Value t206305[] = {get(i_94181, NM(114), SITE(137773))}; call(rise_94191, undefined, t206305, uint32_t(1)); }); Value r12_94193 = ({ const Value t206306[] = {({ Value t206307 = get(i_94181, NM(114), SITE(137774)); add(t206307, get(i_94181, NM(957), SITE(137775))); })}; call(rise_94191, undefined, t206306, uint32_t(1)); }); bool level2_94194 = ((std::fabs((num(r12_94193) - num(r0_94192))) < 0.8) && (std::fabs((num(({ const Value t206308[] = {({ Value t206309 = get(i_94181, NM(114), SITE(137776)); add(t206309, Value((num(get(i_94181, NM(957), SITE(137777))) / 2.0))); })}; call(rise_94191, undefined, t206308, uint32_t(1)); })) - num(r0_94192))) < 0.8)); double n3_94195 = (level2_94194 ? std::ceil((num(get(i_94181, NM(957), SITE(137778))) / 50.0)) : std::ceil((num(get(i_94181, NM(957), SITE(137779))) / 10.0))); Value up6_94196 = (level2_94194 ? Value(function(w15666, "", 0, {r0_94192}, 2)) : rise_94191); double Y02_94197 = (num(H6_94183) - num(get(out10_94182, NM(8), SITE(137780)))); Value u_94198 = Value(function(w15667, "u", 1, {c2_94185}, 2)); Value at18_94199 = Value(function(w15668, "at18", 2, {out10_94182, Value(Y02_94197), up6_94196, self}, 2));
if (!truthy(solid3_94184)) {
{
{ double j_94219 = 0.0;
for (; (j_94219 < n3_94195); (j_94219 = (j_94219 + 1.0))) {
{
double ma_94220 = ({ double t206312 = ((-num(get(i_94181, NM(957), SITE(137781)))) / 2.0); (t206312 + (({ Value t206311 = get(i_94181, NM(957), SITE(137782)); (num(t206311) * j_94219); }) / n3_94195)); }); double mb_94221 = ({ double t206314 = ((-num(get(i_94181, NM(957), SITE(137783)))) / 2.0); (t206314 + (({ Value t206313 = get(i_94181, NM(957), SITE(137784)); (num(t206313) * (j_94219 + 1.0)); }) / n3_94195)); });
(void)({ Value t206321 = ({ const Value t206315[] = {({ Value t206317 = get(i_94181, NM(114), SITE(137785)); add(t206317, Value((({ Value t206316 = get(i_94181, NM(957), SITE(137786)); (num(t206316) * j_94219); }) / n3_94195))); }), Value(lat2_94189)}; call(at18_94199, undefined, t206315, uint32_t(2)); }); Value t206322 = ({ const Value t206318[] = {({ Value t206320 = get(i_94181, NM(114), SITE(137787)); add(t206320, Value((({ Value t206319 = get(i_94181, NM(957), SITE(137788)); (num(t206319) * (j_94219 + 1.0)); }) / n3_94195))); }), Value(lat2_94189)}; call(at18_94199, undefined, t206318, uint32_t(2)); }); Value t206323 = get(c2_94185, NM(257), SITE(137789)); Value t206324 = get(c2_94185, NM(258), SITE(137790)); double t206325 = f15667(Value((less(sg_94188, Value(0.0), 0) ? ma_94220 : (-ma_94220))), c2_94185); f15669(V5_94186, t206321, t206322, t206323, t206324, t206325, f15667(Value((less(sg_94188, Value(0.0), 0) ? mb_94221 : (-mb_94221))), c2_94185), c2_94185); });
}
} }
for (Walk t206326(({ const Value t206328 = get(c2_94185, NM(367), SITE(137791)); truthy(t206328) ? t206328 : Value(array()); })); t206326.next();) { const Value t206327 = listOf(t206326.now()); Value m3_94222 = element(t206327, 0.0); Value h4_94223 = element(t206327, 1.0); Value s2_94224 = element(t206327, 3.0);
{
if ((((num(s2_94224) * (-num(sg_94188))) < 0.0) || less(h4_94223, Value(5.0), 0))) {
continue;
}
double X_94225 = ({ Value t206330 = ({ Value t206329 = get(i_94181, NM(114), SITE(137792)); add(t206329, Value((num(get(i_94181, NM(957), SITE(137793))) / 2.0))); }); (num(t206330) - (num(sg_94188) * num(m3_94222))); }); double deep4_94226 = Jmin(24.0, (6.0 + (num(h4_94223) * 0.4)));
if ((less(Value(X_94225), get(i_94181, NM(114), SITE(137794)), 0) || less(Value(X_94225), ({ Value t206331 = get(i_94181, NM(114), SITE(137795)); add(t206331, get(i_94181, NM(957), SITE(137796))); }), 1))) {
continue;
}
(void)({ Value t206335 = ({ const Value t206332[] = {Value(X_94225), Value(lat2_94189)}; call(at18_94199, undefined, t206332, uint32_t(2)); }); Value t206336 = ({ const Value t206333[] = {Value(X_94225), Value((lat2_94189 + (num(sg_94188) * deep4_94226)))}; call(at18_94199, undefined, t206333, uint32_t(2)); }); double t206337 = Jmax(num(get(c2_94185, NM(257), SITE(137797))), (-3.0)); double t206338 = ({ Value t206334 = get(c2_94185, NM(258), SITE(137798)); Jmin(num(t206334), num(add(h4_94223, Value(0.4)))); }); double t206339 = f15667(add(m3_94222, Value((num(s2_94224) * 0.3))), c2_94185); f15669(S37_94187, t206335, t206336, Value(t206337), Value(t206338), t206339, f15667(add(m3_94222, Value(((num(s2_94224) * deep4_94226) * 0.7))), c2_94185), c2_94185); });
}
}
(void)({ const Value t206343 = ({ const Value t206340 = get(self, NM(339), SITE(137799)); ({ const Value t206341[] = {TX(2524), ({ const Value t206342[] = {V5_94186}; construct(global(NM(549), SITE(137800)), t206342, uint32_t(1)); })}; invoke(t206340, NM(1440), SITE(137801), t206341, uint32_t(2)); }); }); set(i_94181, NM(265), t206343, SITE(137802)); t206343; });
if (truthy(lengthOf(S37_94187, SITE(137803)))) {
(void)({ const Value t206347 = ({ const Value t206344 = get(self, NM(339), SITE(137804)); ({ const Value t206345[] = {TX(2524), ({ const Value t206346[] = {S37_94187}; construct(global(NM(549), SITE(137805)), t206346, uint32_t(1)); })}; invoke(t206344, NM(1440), SITE(137806), t206345, uint32_t(2)); }); }); set(i_94181, NM(283), t206347, SITE(137807)); t206347; });
}
(void)({ const bool t206348 = true; set(i_94181, NM(3446), Value(t206348), SITE(137808)); t206348; });
}
}
if ((less(get(i_94181, NM(139), SITE(137809)), Value(260.0), 0) && !truthy(solid3_94184))) {
(void)({ const Value t206349 = self; ({ const Value t206350[] = {i_94181, Value(function(w15670, "", 2, {at18_94199, i_94181, sg_94188, Value(lat2_94189)}, 2)), Value((num(get(i_94181, NM(957), SITE(137810))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_94198}; invoke(t206349, NM(3447), SITE(137811), t206350, uint32_t(6)); }); });
}
return undefined;
}
// nums2 120903
Value w15730(const Call& c) { (void)c;     Value d_94615 = c[0]; 
return ({ const Value t207449 = ({ const Value t207448 = ({ const Value t207446 = d_94615; ({ const Value t207447[] = {regex(TX(7133), "g")}; invoke(t207446, NM(641), SITE(138959), t207447, uint32_t(1)); }); }); truthy(t207448) ? t207448 : Value(array()); }); ({ const Value t207450[] = {global(NM(640), SITE(138960))}; invoke(t207449, NM(16), SITE(138961), t207450, uint32_t(1)); }); });
}
// function 121337
Value w15773(const Call& c) { (void)c;   const Value s2_94772 = c.fn->held_()[0];  Value i_94773 = c[0]; 
return ({ const Value t207751[] = {({ const Value t207752 = s2_94772; ({ const Value t207753[] = {i_94773, add(i_94773, Value(2.0))}; invoke(t207752, NM(232), SITE(139171), t207753, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(139170)), undefined, t207751, uint32_t(2)); });
}
// function 122340
Value w15780(const Call& c) { (void)c;   const double cr_94799 = num(c.fn->held_()[0]); const Value y02_94803 = c.fn->held_()[1]; const double sr_94800 = num(c.fn->held_()[2]);  Value v_94806 = c[0]; Value i_94807 = c[1]; 
return Value(({ double t207788 = (num(v_94806) * cr_94799); (t207788 + (num(element(y02_94803, i_94807)) * sr_94800)); }));
}
// bigear 123551
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95229 = c[0]; Value x_95230 = c[1]; Value y_95231 = c[2]; Value w_95232 = c[3]; Value h4_95233 = c[4]; Value back6_95234 = c[5]; Value t208845 = c[6]; if (t208845.undef()) t208845 = Value(6.0); Value arm3_95235 = t208845; 
(void)({ const Value t208846 = P15_95229; ({ const Value t208847[] = {glue({TX(264), Value((num(x_95230) - 6.0)), TX(1), add(y_95231, Value((num(h4_95233) * 0.42))), TX(245), add(add(x_95230, arm3_95235), Value(3.0)), TX(1), add(y_95231, Value((num(h4_95233) * 0.42)))}), Value(2.6), TX(2634), Value(1.0)}; invoke(t208846, NM(579), SITE(139508), t208847, uint32_t(4)); }); });
(void)({ const Value t208848 = P15_95229; ({ const Value t208849[] = {glue({TX(264), Value((num(x_95230) - 6.0)), TX(1), Value((num(y_95231) - (num(h4_95233) * 0.42))), TX(245), add(add(x_95230, arm3_95235), Value(3.0)), TX(1), Value((num(y_95231) - (num(h4_95233) * 0.4)))}), Value(2.2), TX(2634), Value(1.0)}; invoke(t208848, NM(579), SITE(139509), t208849, uint32_t(4)); }); });
Value d_95236 = ({ const Value t208850[] = {add(x_95230, arm3_95235), Value((num(y_95231) - (num(h4_95233) / 2.0))), add(add(x_95230, arm3_95235), w_95232), add(y_95231, Value((num(h4_95233) / 2.0))), Value(4.0)}; call(G.bx3_4223, undefined, t208850, uint32_t(5)); });
(void)({ const Value t208851 = P15_95229; ({ const Value t208852[] = {d_95236, TX(2634)}; invoke(t208851, NM(127), SITE(139510), t208852, uint32_t(2)); }); });
if (truthy(back6_95234)) {
{
(void)({ const Value t208853 = P15_95229; ({ const Value t208854[] = {({ const Value t208855[] = {add(add(x_95230, arm3_95235), Value(2.0)), Value((num(y_95231) - (num(h4_95233) * 0.12))), Value((num(add(add(x_95230, arm3_95235), w_95232)) - 2.0)), Value((num(add(y_95231, Value((num(h4_95233) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_4223, undefined, t208855, uint32_t(5)); }), Value((num(y_95231) - (num(h4_95233) * 0.12))), add(y_95231, Value((num(h4_95233) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t208853, NM(1923), SITE(139511), t208854, uint32_t(4)); }); });
(void)({ const Value t208856 = P15_95229; ({ const Value t208857[] = {({ const Value t208858[] = {add(add(x_95230, arm3_95235), Value(2.0)), Value(((num(y_95231) - (num(h4_95233) / 2.0)) + 2.4)), Value((num(add(add(x_95230, arm3_95235), w_95232)) - 2.0)), Value((num(y_95231) - (num(h4_95233) * 0.16))), Value(2.0)}; call(G.bx3_4223, undefined, t208858, uint32_t(5)); }), Value((num(y_95231) - (num(h4_95233) / 2.0))), Value((num(y_95231) - (num(h4_95233) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t208856, NM(1923), SITE(139512), t208857, uint32_t(4)); }); });
}
} else {
(void)({ const Value t208859 = P15_95229; ({ const Value t208860[] = {d_95236, Value((num(y_95231) - (num(h4_95233) / 2.0))), add(y_95231, Value((num(h4_95233) / 2.0))), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.7), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t208859, NM(1923), SITE(139513), t208860, uint32_t(4)); }); });
}
return undefined;
}
// lid 124629
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95414 = c[0]; 
(void)({ const Value t210171 = P15_95414; ({ const Value t210172[] = {({ const Value t210173[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_4223, undefined, t210173, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t210171, NM(202), SITE(139878), t210172, uint32_t(3)); }); });
return undefined;
}
// function 125997
Value w16090(const Call& c) { (void)c;   const Value dx_95668 = c.fn->held_()[0]; const Value y_95669 = c.fn->held_()[1];  Value p_95675 = c[0]; 
return glue({add(element(p_95675, 0.0), dx_95668), TX(1), add(element(p_95675, 1.0), y_95669)});
}
// nose 127063
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95876 = c[0]; 
(void)({ Value t212800 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f5051(P15_95876, t212800, made(SHAPE(745), {Value(0.0), Value(2.4)})); });
(void)({ const Value t212801 = P15_95876; ({ const Value t212802[] = {({ const Value t212803[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_4222, undefined, t212803, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t212801, NM(1923), SITE(140764), t212802, uint32_t(4)); }); });
(void)({ const Value t212804[] = {P15_95876, TX(216), ({ const Value t212805[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_4222, undefined, t212805, uint32_t(4)); })}; call(G.strip2_4342, undefined, t212804, uint32_t(3)); });
(void)({ const Value t212806[] = {P15_95876, TX(1999), ({ const Value t212807[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_4223, undefined, t212807, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212806, uint32_t(3)); });
(void)({ const Value t212808 = P15_95876; ({ const Value t212809[] = {({ const Value t212810[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_4223, undefined, t212810, uint32_t(5)); }), TX(2685)}; invoke(t212808, NM(202), SITE(140765), t212809, uint32_t(2)); }); });
return undefined;
}
// pts2 127658
Value w16215(const Call& c) { (void)c;     Value t_95993 = c[0]; 
return ({ const Value t213382 = ({ const Value t213380 = ({ const Value t213379 = t_95993; invoke(t213379, NM(652), SITE(140929), nullptr, uint32_t(0)); }); ({ const Value t213381[] = {regex(TX(338), "")}; invoke(t213380, NM(20), SITE(140930), t213381, uint32_t(1)); }); }); ({ const Value t213383[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t213382, NM(16), SITE(140931), t213383, uint32_t(1)); }); });
}
// bonnet 127986
Value w16236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96085 = c[0]; 
Value d_96086 = ({ const Value t214023[] = {TX(9704)}; call(G.s_4354, undefined, t214023, uint32_t(1)); });
(void)({ const Value t214024 = P15_96085; ({ const Value t214025[] = {d_96086}; invoke(t214024, NM(202), SITE(141152), t214025, uint32_t(1)); }); });
(void)({ const Value t214026 = P15_96085; ({ const Value t214027[] = {d_96086, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.52)})})}; invoke(t214026, NM(266), SITE(141153), t214027, uint32_t(4)); }); });
(void)({ const Value t214028 = P15_96085; ({ const Value t214029[] = {({ const Value t214030[] = {TX(9705)}; call(G.s_4354, undefined, t214030, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t214028, NM(204), SITE(141154), t214029, uint32_t(4)); }); });
(void)({ const Value t214031 = P15_96085; ({ const Value t214032[] = {({ const Value t214033[] = {TX(9706)}; call(G.s_4354, undefined, t214033, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t214031, NM(204), SITE(141155), t214032, uint32_t(4)); }); });
return undefined;
}
// function 129852
Value w16300(const Call& c) { (void)c;     const Value t217866 = listOf(c[0]); Value x_96577 = element(t217866, 0.0); Value y_96578 = element(t217866, 1.0); Value c2_96579 = element(t217866, 2.0); 
return listed({Value((-num(x_96577))), y_96578, c2_96579});
}
// function 129859
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96583 = c[0]; 
Value a2_96584 = ({ const Value t217873[] = {s2_96583}; call(G.list2_4376, undefined, t217873, uint32_t(1)); }); Value m3_96585 = ({ const Value t217874[] = {a2_96584}; call(G.flip2_4378, undefined, t217874, uint32_t(1)); });
if (equal(element(element(a2_96584, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t217875 = m3_96585; invoke(t217875, NM(223), SITE(142487), nullptr, uint32_t(0)); });
}
return ({ const Value t217876[] = {({ Arr* t217877 = array(2); spread(t217877, m3_96585); spread(t217877, a2_96584); Value{t217877}; }), Value(false)}; call(G.curve3_4377, undefined, t217876, uint32_t(2)); });
}
// dash 132628
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97253 = c[0]; 
(void)({ const Value t223233 = P15_97253; ({ const Value t223234[] = {TX(11437), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t223233, NM(202), SITE(144307), t223234, uint32_t(2)); }); });
(void)({ const Value t223235 = P15_97253; ({ const Value t223236[] = {TX(11438), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t223235, NM(266), SITE(144308), t223236, uint32_t(4)); }); });
Value H6_97254 = TX(11439);
(void)({ const Value t223237 = P15_97253; ({ const Value t223238[] = {H6_97254, TX(246)}; invoke(t223237, NM(202), SITE(144309), t223238, uint32_t(2)); }); });
(void)({ const Value t223239 = P15_97253; ({ const Value t223240[] = {TX(11440), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t223239, NM(204), SITE(144310), t223240, uint32_t(4)); }); });
(void)({ const Value t223241[] = {P15_97253, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4458, undefined, t223241, uint32_t(5)); });
(void)({ const Value t223242 = P15_97253; ({ const Value t223243[] = {TX(11441), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t223242, NM(266), SITE(144311), t223243, uint32_t(4)); }); });
(void)({ const Value t223244[] = {P15_97253, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4459, undefined, t223244, uint32_t(6)); });
(void)({ const Value t223245[] = {P15_97253, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4459, undefined, t223245, uint32_t(6)); });
(void)({ const Value t223246 = P15_97253; ({ const Value t223247[] = {({ const Value t223248[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box8_4433, undefined, t223248, uint32_t(5)); }), TX(246)}; invoke(t223246, NM(202), SITE(144312), t223247, uint32_t(2)); }); });
(void)({ const Value t223249 = P15_97253; ({ const Value t223250[] = {({ const Value t223251[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box8_4433, undefined, t223251, uint32_t(5)); }), TX(246)}; invoke(t223249, NM(202), SITE(144313), t223250, uint32_t(2)); }); });
(void)({ const Value t223252 = P15_97253; ({ const Value t223253[] = {({ const Value t223254[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box8_4433, undefined, t223254, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t223252, NM(202), SITE(144314), t223253, uint32_t(2)); }); });
for (Walk t223255(listed({Value(30.0), Value(37.2), Value(44.4)})); t223255.next();) { Value x_97255 = t223255.now();
{
(void)({ const Value t223256 = P15_97253; ({ const Value t223257[] = {({ const Value t223258[] = {x_97255, Value((-47.6)), Value(2.9)}; call(G.ell_4432, undefined, t223258, uint32_t(3)); }), TX(246)}; invoke(t223256, NM(202), SITE(144315), t223257, uint32_t(2)); }); });
(void)({ const Value t223259 = P15_97253; ({ const Value t223260[] = {({ const Value t223261[] = {x_97255, Value((-47.6)), Value(2.9)}; call(G.ell_4432, undefined, t223261, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.7)}; invoke(t223259, NM(204), SITE(144316), t223260, uint32_t(4)); }); });
(void)({ const Value t223262 = P15_97253; ({ const Value t223263[] = {glue({TX(264), x_97255, TX(11442)}), Value(0.5), TX(2672), Value(0.9)}; invoke(t223262, NM(204), SITE(144317), t223263, uint32_t(4)); }); });
}
}
(void)({ const Value t223264 = P15_97253; ({ const Value t223265[] = {TX(11443), Value(0.5), TX(246), Value(0.6)}; invoke(t223264, NM(204), SITE(144318), t223265, uint32_t(4)); }); });
(void)({ const Value t223266 = P15_97253; ({ const Value t223267[] = {TX(11444), Value(0.6), TX(246), Value(0.7)}; invoke(t223266, NM(204), SITE(144319), t223267, uint32_t(4)); }); });
(void)({ const Value t223268[] = {P15_97253, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4458, undefined, t223268, uint32_t(5)); });
(void)({ const Value t223269[] = {P15_97253, Value(50.0), Value(21.0)}; call(G.mirror7_4438, undefined, t223269, uint32_t(3)); });
return undefined;
}
// function 133154
Value w16451(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_97345 = c.fn->held_()[0]; const double c2_97347 = num(c.fn->held_()[1]); const double s2_97348 = num(c.fn->held_()[2]);  const Value t224144 = listOf(c[0]); Value r_97353 = element(t224144, 0.0); Value q2_97354 = element(t224144, 1.0); 
return ({ const Value t224145 = P15_97345; ({ const Value t224146[] = {({ Arr* t224147 = array(2); spread(t224147, ({ const Value t224150 = ({ const Value t224148 = f16450(r_97353, 0.0, c2_97347, s2_97348); ({ const Value t224149[] = {TX(1)}; invoke(t224148, NM(20), SITE(144669), t224149, uint32_t(1)); }); }); ({ const Value t224151[] = {global(NM(640), SITE(144670))}; invoke(t224150, NM(16), SITE(144671), t224151, uint32_t(1)); }); })); t224147->push(q2_97354); const Value t224147r = call(G.ell_4432, undefined, t224147->a, uint32_t(t224147->n)); keep(t224147); t224147r; }), TX(246)}; invoke(t224145, NM(202), SITE(144672), t224146, uint32_t(2)); }); });
}
// front 133505
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97420 = c[0]; 
Value D10_97421 = ({ const Value t224718[] = {G.F11_4455}; call(G.sym_4430, undefined, t224718, uint32_t(1)); }); Value up6_97422 = ({ const Value t224723 = ({ const Value t224719 = get(get(P15_97420, NM(143), SITE(144897)), NM(516), SITE(144898)); truthy(t224719) ? t224719 : Value(equal(get(get(P15_97420, NM(143), SITE(144899)), NM(225), SITE(144900)), TX(9216))); }); truthy(t224723) ? t224723 : Value(less(({ Value t224721; t224721 = ({ const Value t224722 = get(get(P15_97420, NM(143), SITE(144901)), NM(225), SITE(144902)); if (t224722.none()) goto L224720; get(t224722, NM(488), SITE(144903)); }); L224720: t224721; }), Value(0.0), 1)); });
(void)({ const Value t224724 = P15_97420; ({ const Value t224725[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t224724, NM(754), SITE(144904), t224725, uint32_t(3)); }); });
(void)({ const Value t224726 = P15_97420; ({ const Value t224727[] = {D10_97421}; invoke(t224726, NM(202), SITE(144905), t224727, uint32_t(1)); }); });
(void)({ const Value t224728[] = {P15_97420, D10_97421, Value(84.5), Value(18.0), Value(126.8)}; call(G.round12_4434, undefined, t224728, uint32_t(5)); });
Value W9_97423 = TX(11774);
(void)({ const Value t224729[] = {P15_97420, W9_97423, TX(11775), Value(87.0), Value(120.0)}; call(G.pane7_4437, undefined, t224729, uint32_t(5)); });
(void)({ const Value t224730 = P15_97420; ({ const Value t224731[] = {TX(11776), Value(0.9), TX(246), Value(1.0)}; invoke(t224730, NM(204), SITE(144906), t224731, uint32_t(4)); }); });
(void)({ const Value t224732 = P15_97420; ({ const Value t224733[] = {TX(11777), Value(0.9), TX(246), Value(1.0)}; invoke(t224732, NM(204), SITE(144907), t224733, uint32_t(4)); }); });
Value N9_97424 = TX(11778);
(void)({ const Value t224734 = P15_97420; ({ const Value t224735[] = {N9_97424, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(293), Value(0.55)}), listed({Value(0.4), TX(293), Value(0.28)}), listed({Value(1.0), TX(371), Value(0.2)})})}; invoke(t224734, NM(266), SITE(144908), t224735, uint32_t(4)); }); });
(void)({ const Value t224736 = P15_97420; ({ const Value t224737[] = {TX(11779), Value(0.5), TX(2629), Value(0.8)}; invoke(t224736, NM(579), SITE(144909), t224737, uint32_t(4)); }); });
(void)({ const Value t224738 = P15_97420; ({ const Value t224739[] = {TX(11780), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t224738, NM(1923), SITE(144910), t224739, uint32_t(4)); }); });
(void)({ const Value t224740 = P15_97420; ({ const Value t224741[] = {TX(11781), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(403), Value(0.6)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t224740, NM(266), SITE(144911), t224741, uint32_t(4)); }); });
(void)({ const Value t224742 = P15_97420; ({ const Value t224743[] = {TX(11782), TX(246)}; invoke(t224742, NM(202), SITE(144912), t224743, uint32_t(2)); }); });
(void)({ const Value t224744 = P15_97420; ({ const Value t224745[] = {TX(11783), Value(0.4), TX(2629), Value(0.6)}; invoke(t224744, NM(204), SITE(144913), t224745, uint32_t(4)); }); });
(void)({ const Value t224746 = P15_97420; ({ const Value t224747[] = {TX(11784), Value(0.55), TX(2629), Value(0.85)}; invoke(t224746, NM(204), SITE(144914), t224747, uint32_t(4)); }); });
(void)({ const Value t224748 = P15_97420; ({ const Value t224749[] = {TX(11785), Value(0.45), TX(2629), Value(0.8)}; invoke(t224748, NM(579), SITE(144915), t224749, uint32_t(4)); }); });
if (truthy(up6_97422)) {
{
(void)({ const Value t224750 = P15_97420; ({ const Value t224751[] = {TX(11786), TX(246)}; invoke(t224750, NM(127), SITE(144916), t224751, uint32_t(2)); }); });
(void)({ const Value t224752 = P15_97420; ({ const Value t224753[] = {TX(11787)}; invoke(t224752, NM(127), SITE(144917), t224753, uint32_t(1)); }); });
(void)({ const Value t224754 = P15_97420; ({ const Value t224755[] = {({ const Value t224756[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box8_4433, undefined, t224756, uint32_t(5)); }), TX(2672)}; invoke(t224754, NM(127), SITE(144918), t224755, uint32_t(2)); }); });
(void)({ const Value t224757 = P15_97420; ({ const Value t224758[] = {TX(216), ({ const Value t224759[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box8_4433, undefined, t224759, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t224757, NM(287), SITE(144919), t224758, uint32_t(3)); }); });
{ double x_97428 = 50.6;
for (; (x_97428 < 67.0); (void)(x_97428 = (x_97428 + 1.9))) {
(void)({ const Value t224761 = P15_97420; ({ const Value t224762[] = {glue({TX(264), Value(x_97428), TX(11788)}), Value(0.22), TX(2656), Value(0.5)}; invoke(t224761, NM(579), SITE(144920), t224762, uint32_t(4)); }); });
} }
}
}
Value L5_97425 = TX(11789);
(void)({ const Value t224763 = P15_97420; ({ const Value t224764[] = {L5_97425, TX(246)}; invoke(t224763, NM(127), SITE(144921), t224764, uint32_t(2)); }); });
(void)({ const Value t224765 = P15_97420; ({ const Value t224766[] = {TX(9215), TX(11790), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t224765, NM(287), SITE(144922), t224766, uint32_t(3)); }); });
for (Walk t224767(listed({Value(52.8), Value(53.9)})); t224767.next();) { Value y_97429 = t224767.now();
(void)({ const Value t224768 = P15_97420; ({ const Value t224769[] = {glue({TX(11791), add(y_97429, Value(0.4)), TX(11792), Value((num(y_97429) - 0.1))}), Value(0.25), TX(2656), Value(0.7)}; invoke(t224768, NM(579), SITE(144923), t224769, uint32_t(4)); }); });
}
Value S37_97426 = TX(11793);
(void)({ const Value t224770 = P15_97420; ({ const Value t224771[] = {S37_97426, TX(2634)}; invoke(t224770, NM(202), SITE(144924), t224771, uint32_t(2)); }); });
(void)({ const Value t224772 = P15_97420; ({ const Value t224773[] = {S37_97426, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t224772, NM(266), SITE(144925), t224773, uint32_t(4)); }); });
(void)({ const Value t224774 = P15_97420; ({ const Value t224775[] = {TX(11794), Value(0.5), TX(246), Value(0.8)}; invoke(t224774, NM(204), SITE(144926), t224775, uint32_t(4)); }); });
(void)({ const Value t224776 = P15_97420; ({ const Value t224777[] = {TX(11795), Value(0.5), TX(246), Value(0.8)}; invoke(t224776, NM(204), SITE(144927), t224777, uint32_t(4)); }); });
(void)({ const Value t224778 = P15_97420; ({ const Value t224779[] = {S37_97426, Value(0.4), TX(2629), Value(0.7)}; invoke(t224778, NM(204), SITE(144928), t224779, uint32_t(4)); }); });
(void)({ const Value t224780 = P15_97420; ({ const Value t224781[] = {TX(1999), ({ const Value t224782[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box8_4433, undefined, t224782, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t224780, NM(287), SITE(144929), t224781, uint32_t(3)); }); });
{ double x_97430 = 48.0;
for (; (x_97430 < 66.0); (void)(x_97430 = (x_97430 + 2.0))) {
(void)({ const Value t224784 = P15_97420; ({ const Value t224785[] = {glue({TX(264), Value(x_97430), TX(11796)}), Value(0.22), TX(2629), Value(0.28)}; invoke(t224784, NM(579), SITE(144930), t224785, uint32_t(4)); }); });
} }
(void)({ const Value t224786 = P15_97420; ({ const Value t224787[] = {TX(11797), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.45)})})}; invoke(t224786, NM(1923), SITE(144931), t224787, uint32_t(4)); }); });
Value M7_97427 = TX(11798);
(void)({ const Value t224788 = P15_97420; ({ const Value t224789[] = {M7_97427, TX(246)}; invoke(t224788, NM(202), SITE(144932), t224789, uint32_t(2)); }); });
for (Walk t224790(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t224790.next();) { Value x_97431 = t224790.now();
(void)({ const Value t224791 = P15_97420; ({ const Value t224792[] = {glue({TX(264), x_97431, TX(11799)}), Value(0.8), TX(2634), Value(1.0)}; invoke(t224791, NM(204), SITE(144933), t224792, uint32_t(4)); }); });
}
(void)({ const Value t224793 = P15_97420; ({ const Value t224794[] = {TX(11800), TX(403)}; invoke(t224793, NM(202), SITE(144934), t224794, uint32_t(2)); }); });
(void)({ const Value t224795 = P15_97420; ({ const Value t224796[] = {TX(11800), TX(371), Value(0.55)}; invoke(t224795, NM(202), SITE(144935), t224796, uint32_t(3)); }); });
(void)({ const Value t224797 = P15_97420; ({ const Value t224798[] = {M7_97427, Value(0.45), TX(2629), Value(0.7)}; invoke(t224797, NM(204), SITE(144936), t224798, uint32_t(4)); }); });
(void)({ const Value t224799 = P15_97420; ({ const Value t224800[] = {TX(11801), TX(246)}; invoke(t224799, NM(127), SITE(144937), t224800, uint32_t(2)); }); });
(void)({ const Value t224801 = P15_97420; ({ const Value t224802[] = {({ const Value t224803[] = {TX(11802)}; call(G.sym_4430, undefined, t224803, uint32_t(1)); }), TX(246)}; invoke(t224801, NM(202), SITE(144938), t224802, uint32_t(2)); }); });
(void)({ const Value t224804 = P15_97420; ({ const Value t224805[] = {({ const Value t224806[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box8_4433, undefined, t224806, uint32_t(5)); }), TX(246)}; invoke(t224804, NM(202), SITE(144939), t224805, uint32_t(2)); }); });
(void)({ const Value t224807 = P15_97420; ({ const Value t224808[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t224807, NM(670), SITE(144940), t224808, uint32_t(4)); }); });
return undefined;
}
// dash 133566
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97434 = c[0]; 
(void)({ const Value t224821 = P15_97434; ({ const Value t224822[] = {TX(11808), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t224821, NM(202), SITE(144947), t224822, uint32_t(2)); }); });
(void)({ const Value t224823 = P15_97434; ({ const Value t224824[] = {TX(11809), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t224823, NM(266), SITE(144948), t224824, uint32_t(4)); }); });
Value H6_97435 = TX(11810);
(void)({ const Value t224825 = P15_97434; ({ const Value t224826[] = {H6_97435, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t224825, NM(202), SITE(144949), t224826, uint32_t(2)); }); });
(void)({ const Value t224827 = P15_97434; ({ const Value t224828[] = {H6_97435, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t224827, NM(266), SITE(144950), t224828, uint32_t(4)); }); });
(void)({ const Value t224829 = P15_97434; ({ const Value t224830[] = {H6_97435, Value(0.4), TX(246), Value(0.7)}; invoke(t224829, NM(204), SITE(144951), t224830, uint32_t(4)); }); });
(void)({ const Value t224831 = P15_97434; ({ const Value t224832[] = {TX(11811), TX(246)}; invoke(t224831, NM(202), SITE(144952), t224832, uint32_t(2)); }); });
(void)({ const Value t224833 = P15_97434; ({ const Value t224834[] = {TX(11812), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t224833, NM(204), SITE(144953), t224834, uint32_t(4)); }); });
(void)({ const Value t224835 = P15_97434; ({ const Value t224836[] = {({ const Value t224837[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4432, undefined, t224837, uint32_t(3)); }), TX(46)}; invoke(t224835, NM(202), SITE(144954), t224836, uint32_t(2)); }); });
(void)({ const Value t224838 = P15_97434; ({ const Value t224839[] = {({ const Value t224840[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4432, undefined, t224840, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t224838, NM(204), SITE(144955), t224839, uint32_t(4)); }); });
for (Walk t224841(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t224841.next();) { const Value t224842 = listOf(t224841.now()); Value x_97436 = element(t224842, 0.0); Value y_97437 = element(t224842, 1.0); Value r_97438 = element(t224842, 2.0);
{
(void)({ const Value t224843 = P15_97434; ({ const Value t224844[] = {({ const Value t224845[] = {x_97436, y_97437, r_97438}; call(G.ell_4432, undefined, t224845, uint32_t(3)); }), TX(246)}; invoke(t224843, NM(202), SITE(144956), t224844, uint32_t(2)); }); });
(void)({ const Value t224846 = P15_97434; ({ const Value t224847[] = {({ const Value t224848[] = {x_97436, y_97437, r_97438}; call(G.ell_4432, undefined, t224848, uint32_t(3)); }), Value(0.35), TX(2656), Value(0.8)}; invoke(t224846, NM(204), SITE(144957), t224847, uint32_t(4)); }); });
(void)({ const Value t224849 = P15_97434; ({ const Value t224850[] = {glue({TX(264), x_97436, TX(1), y_97437, TX(2631), Value((num(r_97438) - 0.5))}), Value(0.4), TX(2672), Value(0.7)}; invoke(t224849, NM(204), SITE(144958), t224850, uint32_t(4)); }); });
}
}
for (Walk t224851(listed({Value((-19.4)), Value((-21.4))})); t224851.next();) { Value y_97439 = t224851.now();
(void)({ const Value t224852 = P15_97434; ({ const Value t224853[] = {({ const Value t224854[] = {Value((-24.0)), y_97439, Value(4.0), Value(1.3), Value(0.3)}; call(G.box8_4433, undefined, t224854, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t224852, NM(202), SITE(144959), t224853, uint32_t(3)); }); });
}
(void)({ const Value t224855[] = {P15_97434, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4459, undefined, t224855, uint32_t(6)); });
(void)({ const Value t224856 = P15_97434; ({ const Value t224857[] = {TX(11813), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t224856, NM(202), SITE(144960), t224857, uint32_t(2)); }); });
(void)({ const Value t224858 = P15_97434; ({ const Value t224859[] = {TX(11814), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t224858, NM(204), SITE(144961), t224859, uint32_t(4)); }); });
(void)({ const Value t224860[] = {P15_97434, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4459, undefined, t224860, uint32_t(6)); });
(void)({ const Value t224861[] = {P15_97434, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4459, undefined, t224861, uint32_t(6)); });
(void)({ const Value t224862 = P15_97434; ({ const Value t224863[] = {({ const Value t224864[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box8_4433, undefined, t224864, uint32_t(5)); }), TX(246)}; invoke(t224862, NM(202), SITE(144962), t224863, uint32_t(2)); }); });
(void)({ const Value t224865 = P15_97434; ({ const Value t224866[] = {TX(11815), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t224865, NM(204), SITE(144963), t224866, uint32_t(4)); }); });
(void)({ const Value t224867 = P15_97434; ({ const Value t224868[] = {TX(11816), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t224867, NM(204), SITE(144964), t224868, uint32_t(4)); }); });
for (Walk t224869(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t224869.next();) { Value x_97440 = t224869.now();
(void)({ const Value t224870 = P15_97434; ({ const Value t224871[] = {({ const Value t224872[] = {x_97440, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box8_4433, undefined, t224872, uint32_t(5)); }), TX(2634)}; invoke(t224870, NM(202), SITE(144965), t224871, uint32_t(2)); }); });
}
(void)({ const Value t224873 = P15_97434; ({ const Value t224874[] = {({ const Value t224875[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box8_4433, undefined, t224875, uint32_t(5)); }), TX(246)}; invoke(t224873, NM(202), SITE(144966), t224874, uint32_t(2)); }); });
(void)({ const Value t224876 = P15_97434; ({ const Value t224877[] = {({ const Value t224878[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box8_4433, undefined, t224878, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t224876, NM(202), SITE(144967), t224877, uint32_t(3)); }); });
for (Walk t224879(listed({Value(36.0), Value(58.0)})); t224879.next();) { Value x_97441 = t224879.now();
(void)({ const Value t224880 = P15_97434; ({ const Value t224881[] = {({ const Value t224882[] = {x_97441, Value((-45.0)), Value(1.8)}; call(G.ell_4432, undefined, t224882, uint32_t(3)); }), TX(2634)}; invoke(t224880, NM(202), SITE(144968), t224881, uint32_t(2)); }); });
}
for (Walk t224883(listed({Value(36.0), Value(58.0)})); t224883.next();) { Value x_97442 = t224883.now();
(void)({ const Value t224884 = P15_97434; ({ const Value t224885[] = {({ const Value t224886[] = {x_97442, Value((-45.0)), Value(1.8)}; call(G.ell_4432, undefined, t224886, uint32_t(3)); }), Value(0.35), TX(2656), Value(0.8)}; invoke(t224884, NM(204), SITE(144969), t224885, uint32_t(4)); }); });
}
(void)({ const Value t224887 = P15_97434; ({ const Value t224888[] = {({ const Value t224889[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box8_4433, undefined, t224889, uint32_t(5)); }), TX(246)}; invoke(t224887, NM(202), SITE(144970), t224888, uint32_t(2)); }); });
(void)({ const Value t224890 = P15_97434; ({ const Value t224891[] = {TX(11817), Value(0.6), TX(2656), Value(0.8)}; invoke(t224890, NM(204), SITE(144971), t224891, uint32_t(4)); }); });
(void)({ const Value t224892 = P15_97434; ({ const Value t224893[] = {TX(11818), Value(0.5), TX(246), Value(0.6)}; invoke(t224892, NM(204), SITE(144972), t224893, uint32_t(4)); }); });
(void)({ const Value t224894[] = {P15_97434, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4438, undefined, t224894, uint32_t(5)); });
return undefined;
}
// rear 135033
Value w16539(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97841 = c[0]; 
(void)({ const Value t227379 = P15_97841; ({ const Value t227380[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t227379, NM(754), SITE(145937), t227380, uint32_t(3)); }); });
(void)({ const Value t227381 = P15_97841; ({ const Value t227382[] = {TX(12292), TX(246)}; invoke(t227381, NM(202), SITE(145938), t227382, uint32_t(2)); }); });
(void)({ const Value t227383[] = {P15_97841, ({ const Value t227384[] = {G.S322_4487}; call(G.hull5_4462, undefined, t227384, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2278), {Value(0.3)})}; call(G.shell3_4466, undefined, t227383, uint32_t(5)); });
(void)({ const Value t227385[] = {P15_97841, ({ const Value t227386[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4462, undefined, t227386, uint32_t(1)); }), ({ const Value t227387[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4462, undefined, t227387, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane8_4467, undefined, t227385, uint32_t(5)); });
Value l_97842 = ({ const Value t227388[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4462, undefined, t227388, uint32_t(1)); });
(void)({ const Value t227389 = P15_97841; ({ const Value t227390[] = {l_97842, TX(403)}; invoke(t227389, NM(202), SITE(145939), t227390, uint32_t(2)); }); });
(void)({ const Value t227391 = P15_97841; ({ const Value t227392[] = {l_97842, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t227391, NM(266), SITE(145940), t227392, uint32_t(4)); }); });
(void)({ const Value t227393 = P15_97841; ({ const Value t227394[] = {l_97842, Value(0.4), TX(2629), Value(0.7)}; invoke(t227393, NM(204), SITE(145941), t227394, uint32_t(4)); }); });
(void)({ const Value t227395 = P15_97841; ({ const Value t227396[] = {({ const Value t227397[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4462, undefined, t227397, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.7), TX(293), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t227395, NM(266), SITE(145942), t227396, uint32_t(4)); }); });
(void)({ const Value t227398 = P15_97841; ({ const Value t227399[] = {TX(12293), Value(0.5), TX(2629), Value(0.8)}; invoke(t227398, NM(579), SITE(145943), t227399, uint32_t(4)); }); });
(void)({ const Value t227400 = P15_97841; ({ const Value t227401[] = {TX(12294), Value(0.45), TX(2629), Value(0.6)}; invoke(t227400, NM(204), SITE(145944), t227401, uint32_t(4)); }); });
(void)({ const Value t227402 = P15_97841; ({ const Value t227403[] = {({ const Value t227404[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4465, undefined, t227404, uint32_t(3)); }), TX(246)}; invoke(t227402, NM(202), SITE(145945), t227403, uint32_t(2)); }); });
(void)({ const Value t227405 = P15_97841; ({ const Value t227406[] = {({ const Value t227407[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4465, undefined, t227407, uint32_t(3)); }), TX(2672)}; invoke(t227405, NM(202), SITE(145946), t227406, uint32_t(2)); }); });
(void)({ const Value t227408 = P15_97841; ({ const Value t227409[] = {({ const Value t227410[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4462, undefined, t227410, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.1)})})}; invoke(t227408, NM(266), SITE(145947), t227409, uint32_t(4)); }); });
(void)({ const Value t227411 = P15_97841; ({ const Value t227412[] = {TX(12295), TX(371)}; invoke(t227411, NM(202), SITE(145948), t227412, uint32_t(2)); }); });
(void)({ const Value t227413 = P15_97841; ({ const Value t227414[] = {TX(12295), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.85)})})}; invoke(t227413, NM(266), SITE(145949), t227414, uint32_t(4)); }); });
(void)({ const Value t227415 = P15_97841; ({ const Value t227416[] = {TX(12296), Value(0.4), TX(2629), Value(0.6)}; invoke(t227415, NM(579), SITE(145950), t227416, uint32_t(4)); }); });
(void)({ const Value t227417 = P15_97841; ({ const Value t227418[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t227417, NM(670), SITE(145951), t227418, uint32_t(4)); }); });
Value L5_97843 = TX(12297);
(void)({ const Value t227419 = P15_97841; ({ const Value t227420[] = {L5_97843, TX(246)}; invoke(t227419, NM(127), SITE(145952), t227420, uint32_t(2)); }); });
(void)({ const Value t227421 = P15_97841; ({ const Value t227422[] = {TX(12298), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t227421, NM(127), SITE(145953), t227422, uint32_t(2)); }); });
(void)({ const Value t227423 = P15_97841; ({ const Value t227424[] = {TX(192), TX(12299), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t227423, NM(287), SITE(145954), t227424, uint32_t(3)); }); });
(void)({ const Value t227425 = P15_97841; ({ const Value t227426[] = {TX(2648), TX(12300), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t227425, NM(287), SITE(145955), t227426, uint32_t(3)); }); });
(void)({ const Value t227427 = P15_97841; ({ const Value t227428[] = {TX(5163), TX(12301)}; invoke(t227427, NM(287), SITE(145956), t227428, uint32_t(2)); }); });
(void)({ const Value t227429 = P15_97841; ({ const Value t227430[] = {TX(1999), TX(12302)}; invoke(t227429, NM(287), SITE(145957), t227430, uint32_t(2)); }); });
for (Walk t227431(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t227431.next();) { Value y_97845 = t227431.now();
{
(void)({ const Value t227432 = P15_97841; ({ const Value t227433[] = {glue({TX(12303), y_97845, TX(9504), y_97845}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t227432, NM(579), SITE(145958), t227433, uint32_t(4)); }); });
(void)({ const Value t227434 = P15_97841; ({ const Value t227435[] = {glue({TX(12303), add(y_97845, Value(0.55)), TX(9504), add(y_97845, Value(0.55))}), Value(0.25), TX(267), Value(0.22)}; invoke(t227434, NM(579), SITE(145959), t227435, uint32_t(4)); }); });
}
}
(void)({ const Value t227436 = P15_97841; ({ const Value t227437[] = {L5_97843, Value(0.4), TX(246), Value(0.8)}; invoke(t227436, NM(579), SITE(145960), t227437, uint32_t(4)); }); });
(void)({ const Value t227438 = P15_97841; ({ const Value t227439[] = {({ const Value t227440[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4462, undefined, t227440, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.05)}), listed({Value(0.85), TX(293), Value(0.55)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t227438, NM(266), SITE(145961), t227439, uint32_t(4)); }); });
(void)({ const Value t227441 = P15_97841; ({ const Value t227442[] = {TX(12304), Value(0.8), TX(246), Value(0.8)}; invoke(t227441, NM(204), SITE(145962), t227442, uint32_t(4)); }); });
(void)({ const Value t227443 = P15_97841; ({ const Value t227444[] = {TX(12305), Value(0.7), TX(2629), Value(0.8)}; invoke(t227443, NM(204), SITE(145963), t227444, uint32_t(4)); }); });
(void)({ const Value t227445 = P15_97841; ({ const Value t227446[] = {({ const Value t227447[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4462, undefined, t227447, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1913), Value(0.15)}), listed({Value(1.0), TX(1913), Value(0.75)})})}; invoke(t227445, NM(266), SITE(145964), t227446, uint32_t(4)); }); });
Value s2_97844 = TX(12306);
(void)({ const Value t227448 = P15_97841; ({ const Value t227449[] = {s2_97844, TX(371)}; invoke(t227448, NM(202), SITE(145965), t227449, uint32_t(2)); }); });
(void)({ const Value t227450 = P15_97841; ({ const Value t227451[] = {s2_97844, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.75)})})}; invoke(t227450, NM(266), SITE(145966), t227451, uint32_t(4)); }); });
(void)({ const Value t227452 = P15_97841; ({ const Value t227453[] = {TX(12307), Value(0.4), TX(2629), Value(0.6)}; invoke(t227452, NM(204), SITE(145967), t227453, uint32_t(4)); }); });
(void)({ const Value t227454 = P15_97841; ({ const Value t227455[] = {TX(12308), TX(246)}; invoke(t227454, NM(202), SITE(145968), t227455, uint32_t(2)); }); });
(void)({ const Value t227456 = P15_97841; ({ const Value t227457[] = {({ const Value t227458[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4465, undefined, t227458, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t227456, NM(202), SITE(145969), t227457, uint32_t(2)); }); });
(void)({ const Value t227459 = P15_97841; ({ const Value t227460[] = {({ const Value t227461[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4465, undefined, t227461, uint32_t(4)); }), TX(246)}; invoke(t227459, NM(202), SITE(145970), t227460, uint32_t(2)); }); });
(void)({ const Value t227462 = P15_97841; ({ const Value t227463[] = {({ const Value t227464[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4465, undefined, t227464, uint32_t(4)); }), Value(0.5), TX(2672), Value(0.7)}; invoke(t227462, NM(204), SITE(145971), t227463, uint32_t(4)); }); });
(void)({ const Value t227465 = P15_97841; ({ const Value t227466[] = {TX(12309), Value(0.4), TX(2629), Value(0.4)}; invoke(t227465, NM(579), SITE(145972), t227466, uint32_t(4)); }); });
(void)({ const Value t227467[] = {P15_97841, TX(12310), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.3)})})}; call(G.side5_4470, undefined, t227467, uint32_t(5)); });
if (!truthy(get(get(P15_97841, NM(143), SITE(145973)), NM(1147), SITE(145974)))) {
{
Value u_97846 = TX(12311);
(void)({ const Value t227468 = P15_97841; ({ const Value t227469[] = {u_97846, TX(403)}; invoke(t227468, NM(127), SITE(145975), t227469, uint32_t(2)); }); });
(void)({ const Value t227470 = P15_97841; ({ const Value t227471[] = {u_97846, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.2), TX(371), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.4)})})}; invoke(t227470, NM(1923), SITE(145976), t227471, uint32_t(4)); }); });
(void)({ const Value t227472 = P15_97841; ({ const Value t227473[] = {u_97846, Value(0.45), TX(2629), Value(0.8)}; invoke(t227472, NM(579), SITE(145977), t227473, uint32_t(4)); }); });
(void)({ const Value t227474 = P15_97841; ({ const Value t227475[] = {TX(12312), Value(0.5), TX(293), Value(0.45)}; invoke(t227474, NM(579), SITE(145978), t227475, uint32_t(4)); }); });
Value b_97847 = TX(12313);
(void)({ const Value t227476 = P15_97841; ({ const Value t227477[] = {b_97847, TX(403)}; invoke(t227476, NM(202), SITE(145979), t227477, uint32_t(2)); }); });
(void)({ const Value t227478 = P15_97841; ({ const Value t227479[] = {b_97847, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.75)})})}; invoke(t227478, NM(266), SITE(145980), t227479, uint32_t(4)); }); });
(void)({ const Value t227480 = P15_97841; ({ const Value t227481[] = {b_97847, Value(0.45), TX(2629), Value(0.8)}; invoke(t227480, NM(204), SITE(145981), t227481, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 139303
Value w16720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99065 = c[0]; Value L5_99066 = c[1]; Value X_99067 = c[2]; 
const Value t235104 = listOf(({ const Value t235103[] = {P15_99065, L5_99066, X_99067, made(SHAPE(2293), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4565, undefined, t235103, uint32_t(4)); })); Value x_99068 = element(t235104, 0.0); Value y_99069 = element(t235104, 1.0);
(void)({ const Value t235105[] = {P15_99065, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2294), {Value(44.0), Value(4.0)})}; call(G.swell_4550, undefined, t235105, uint32_t(8)); });
if (!truthy(get(get(P15_99065, NM(143), SITE(148770)), NM(409), SITE(148771)))) {
(void)({ const Value t235106 = P15_99065; ({ const Value t235107[] = {({ const Value t235108[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box9_4559, undefined, t235108, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(246), Value(0.02)}), listed({Value(0.8), TX(246), Value(0.16)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t235106, NM(266), SITE(148772), t235107, uint32_t(4)); }); });
}
(void)({ x_99068; undefined; });
(void)({ y_99069; undefined; });
return undefined;
}
// function 139783
Value w16811(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_99467 = c.fn->held_()[0]; const Value top3_99463 = c.fn->held_()[1]; const Value H6_99466 = c.fn->held_()[2];  Value z_99469 = c[0]; Value i_99470 = c[1]; 
return ({ const Value t235937[] = {element(W9_99467, i_99470), Value((num(({ const Value t235938[] = {z_99469}; call(top3_99463, undefined, t235938, uint32_t(1)); })) - 7.0)), ({ Value t235940 = ({ const Value t235939[] = {z_99469}; call(top3_99463, undefined, t235939, uint32_t(1)); }); add(t235940, element(H6_99466, i_99470)); }), z_99469, Value(0.32)}; call(G.rounded_4579, undefined, t235937, uint32_t(5)); });
}
// function 140134
Value w16858(const Call& c) { (void)c;     Value o_99656 = c[0]; 
return made(SHAPE(2321), {get(get(o_99656, NM(141), SITE(149349)), NM(78), SITE(149350)), get(o_99656, NM(254), SITE(149351))});
}
// get 140226
Value w16869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_99680 = c[0]; 
return ({ const Value t236431 = get(self, NM(143), SITE(149465)); ({ const Value t236432[] = {id_99680}; invoke(t236431, NM(197), SITE(149466), t236432, uint32_t(1)); }); });
}
// tidy 140290
Value w16876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236478 = c[0]; if (t236478.undef()) t236478 = Value(26.0); Value most2_99689 = t236478; 
if (less(get(get(self, NM(1503), SITE(149521)), NM(198), SITE(149522)), most2_99689, 2)) {
return undefined;
}
Value now4_99690 = ({ const Value t236479 = global(NM(585), SITE(149523)); invoke(t236479, NM(586), SITE(149524), nullptr, uint32_t(0)); }); Value l_99691 = ({ const Value t236483 = ({ const Value t236481 = ({ Arr* t236480 = array(1); spread(t236480, get(self, NM(1503), SITE(149525))); Value{t236480}; }); ({ const Value t236482[] = {Value(function(w16877, "", 1, {now4_99690}, 2))}; invoke(t236481, NM(53), SITE(149526), t236482, uint32_t(1)); }); }); ({ const Value t236484[] = {Value(function(w16878, "", 2, {}, 2))}; invoke(t236483, NM(68), SITE(149527), t236484, uint32_t(1)); }); });
while (truthy(({ const bool t236485 = less(get(get(self, NM(1503), SITE(149528)), NM(198), SITE(149529)), most2_99689, 1); !t236485 ? Value(t236485) : lengthOf(l_99691, SITE(149530)); }))) {
{
const Value t236487 = listOf(({ const Value t236486 = l_99691; invoke(t236486, NM(272), SITE(149531), nullptr, uint32_t(0)); })); Value k_99695 = element(t236487, 0.0); Value q2_99696 = element(t236487, 1.0);
for (Walk t236488(get(q2_99696, NM(751), SITE(149532))); t236488.next();) { Value p_99697 = t236488.now();
{
(void)({ const Value t236489 = get(self, NM(339), SITE(149533)); ({ const Value t236490[] = {get(p_99697, NM(1440), SITE(149534))}; invoke(t236489, NM(508), SITE(149535), t236490, uint32_t(1)); }); });
(void)({ const Value t236491 = get(self, NM(339), SITE(149536)); ({ const Value t236492[] = {get(p_99697, NM(1397), SITE(149537))}; invoke(t236491, NM(1097), SITE(149538), t236492, uint32_t(1)); }); });
}
}
(void)({ const Value t236493 = get(self, NM(1503), SITE(149539)); ({ const Value t236494[] = {k_99695}; invoke(t236493, NM(537), SITE(149540), t236494, uint32_t(1)); }); });
}
}
return undefined;
}
// function 140539
Value w16900(const Call& c) { (void)c;     Value q2_99772 = c[0]; 
return Value(less(element(q2_99772, 3.0), Value(0.0), 3));
}
// function 140842
Value w16942(const Call& c) { (void)c;     Value q2_100005 = c[0]; 
return Value(equal(get(q2_100005, NM(57), SITE(150153)), TX(188)));
}
// pair 142519
Value w17052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100773 = c[0]; Value P15_100774 = c[1]; Value l_100775 = c[2]; Value z_100776 = c[3]; Value r_100777 = c[4]; Value c2_100778 = c[5]; Value a2_100779 = c[6]; Value run9_100780 = c[7]; 
for (Walk t239310(((std::fabs(num(get(l_100775, NM(7), SITE(151996)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_100775, NM(7), SITE(151994)), Value((-num(get(l_100775, NM(7), SITE(151995)))))}))); t239310.next();) { Value x_100781 = t239310.now();
{
Value p_100782 = ({ const Value t239311[] = {x_100781, get(l_100775, NM(8), SITE(151997)), z_100776}; call(P15_100774, undefined, t239311, uint32_t(3)); });
(void)({ const Value t239312 = A3_100773; ({ const Value t239313[] = {p_100782, r_100777, c2_100778, a2_100779}; invoke(t239312, NM(1005), SITE(151998), t239313, uint32_t(4)); }); });
if (truthy(run9_100780)) {
(void)({ const Value t239314 = A3_100773; ({ const Value t239315[] = {p_100782, Value(Jmin(0.16, (num(r_100777) * 0.26))), c2_100778, Value((num(a2_100779) * 0.8)), run9_100780}; invoke(t239314, NM(1566), SITE(151999), t239315, uint32_t(5)); }); });
}
}
}
return undefined;
}
// state 146015
Value w17364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// gap 147129
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value o_102784 = c[0]; Value u_102785 = c[1]; 
double s2_102786 = (0.5 + ({ double t245366 = (0.5 * std::cos((num(u_102785) * 2.4))); (t245366 * (less(u_102785, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t245367[] = {o_102784, Value(G.STAND2_4867), Value((-2.0)), Value(0.0), TX(14068), TX(14068)}; call(G.pose3_4883, undefined, t245367, uint32_t(6)); });
(void)({ const double t245368 = 0.3; put(o_102784, Value(9.0), Value(t245368)); t245368; });
(void)({ const double t245369 = 0.32; put(o_102784, Value(11.0), Value(t245369)); t245369; });
(void)({ const double t245371 = (-num(({ const Value t245370[] = {Value(0.05), Value(0.18), Value(s2_102786)}; call(G.mix13_4849, undefined, t245370, uint32_t(3)); }))); put(o_102784, Value(13.0), Value(t245371)); t245371; });
return undefined;
}
// fold 148907
Value w17571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103477 = c[0]; Value ox_103478 = c[1]; Value y_103479 = c[2]; Value k_103480 = c[3]; Value c2_103481 = c[4]; Value o_103482 = c[5]; 
Value g_103483 = get(self, NM(3379), SITE(158323)); Value f3_103484 = get(c2_103481, NM(202), SITE(158324)); Value s2_103485 = get(c2_103481, NM(137), SITE(158325)); bool bus_103486 = equal(get(self, NM(57), SITE(158326)), TX(672)); double split4_103487 = (bus_103486 ? 0.01 : ((num(get(g_103483, NM(3383), SITE(158327))) * 2.0) + 0.03)); Value H6_103488 = add(get(g_103483, NM(471), SITE(158328)), Value(1.2)); double wA_103489 = (({ Value t247794 = get(g_103483, NM(387), SITE(158329)); (num(t247794) - num(get(g_103483, NM(3383), SITE(158330)))); }) - 0.05); double wB_103490 = ({ Value t247796 = get(g_103483, NM(752), SITE(158331)); Jmin(num(t247796), num(add(({ Value t247795 = get(g_103483, NM(387), SITE(158332)); add(t247795, get(g_103483, NM(3383), SITE(158333))); }), Value(0.05)))); }); double cowl_103491 = (bus_103486 ? (num(get(g_103483, NM(752), SITE(158334))) - 0.75) : Jmax((wA_103489 - 0.4), ({ double t247797 = (num(get(g_103483, NM(752), SITE(158335))) - 1.9); (t247797 - (num(f3_103484) * 0.3)); }))); Value sev_103492 = ({ const Value t247798[] = {Value((num(f3_103484) / 0.8))}; call(G.clamp19_4848, undefined, t247798, uint32_t(1)); }); double room9_103493 = (num(get(g_103483, NM(752), SITE(158336))) - cowl_103491);
(void)({ const Value t247799 = x_103477; invoke(t247799, NM(35), SITE(158337), nullptr, uint32_t(0)); });
(void)({ const Value t247800 = x_103477; invoke(t247800, NM(180), SITE(158338), nullptr, uint32_t(0)); });
(void)({ const Value t247801 = x_103477; ({ const Value t247802[] = {add(ox_103478, Value(((num(get(g_103483, NM(703), SITE(158339))) - 1.0) * num(k_103480)))), Value((num(y_103479) - (num(H6_103488) * num(k_103480)))), Value(((((cowl_103491 - num(get(g_103483, NM(703), SITE(158340)))) + 1.0) * num(k_103480)) + 0.6)), Value(((num(H6_103488) * num(k_103480)) + 6.0))}; invoke(t247801, NM(245), SITE(158341), t247802, uint32_t(4)); }); });
(void)({ const Value t247803 = x_103477; invoke(t247803, NM(317), SITE(158342), nullptr, uint32_t(0)); });
(void)f675(x_103477, get(self, NM(141), SITE(158343)), ox_103478, y_103479, k_103480, o_103482);
(void)({ const Value t247804 = x_103477; invoke(t247804, NM(40), SITE(158344), nullptr, uint32_t(0)); });
double W9_103494 = (room9_103493 / 4.0); double sum5_103495 = (4.0 + (0.35 * num(({ Value t247807 = ({ Value t247806 = ({ Value t247805 = element(s2_103485, 0.0); add(t247805, element(s2_103485, 1.0)); }); add(t247806, element(s2_103485, 2.0)); }); add(t247807, element(s2_103485, 3.0)); })))); double rise_103496 = (bus_103486 ? 0.3 : 1.0);
double a2_103497 = cowl_103491; double h0_103498 = 0.0;
{ double i_103504 = 0.0;
for (; (i_103504 < 4.0); (i_103504 = (i_103504 + 1.0))) {
{
double h1_103505 = ((((i_103504 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_103485, 4.0))))) : ((i_103504 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_103485, 5.0))))) : ((i_103504 == 2.0) ? 0.1 : (-0.12)))) * num(sev_103492)) * rise_103496); double b2_103506 = ((i_103504 == 3.0) ? (num(get(g_103483, NM(752), SITE(158345))) - num(f3_103484)) : ({ double t247809 = a2_103497; (t247809 + Jmax((0.08 * W9_103494), (W9_103494 - ((num(f3_103484) * (1.0 + (0.35 * num(element(s2_103485, i_103504))))) / sum5_103495)))); }));
(void)({ const Value t247810 = self; ({ const Value t247811[] = {x_103477, ox_103478, y_103479, k_103480, o_103482, Value((cowl_103491 + (i_103504 * W9_103494))), Value((cowl_103491 + ((i_103504 + 1.0) * W9_103494))), Value(a2_103497), Value(Jmax((a2_103497 + 0.02), b2_103506)), Value(split4_103487), H6_103488, Value(h0_103498), Value(h1_103505)}; invoke(t247810, NM(3448), SITE(158346), t247811, uint32_t(13)); }); });
(void)(a2_103497 = Jmax((a2_103497 + 0.02), b2_103506));
(void)(h0_103498 = h1_103505);
}
} }
if (bus_103486) {
return undefined;
}
double over24_103499 = Jmax(0.0, (num(get(g_103483, NM(752), SITE(158347))) - wB_103490)); double t1_103500 = Jmin(num(f3_103484), (over24_103499 * 0.72)); double t2_103501 = (num(f3_103484) - t1_103500); double A3_103502 = Jmax((cowl_103491 + 0.02), (wA_103489 - t2_103501)); double B13_103503 = (A3_103502 + ((wB_103490 - wA_103489) * 0.97));
(void)({ const Value t247812 = self; ({ const Value t247813[] = {x_103477, ox_103478, y_103479, k_103480, o_103482, Value(cowl_103491), Value(wA_103489), Value(cowl_103491), Value(A3_103502), Value(0.0), Value(split4_103487), Value(0.0), Value((0.02 * num(sev_103492)))}; invoke(t247812, NM(3448), SITE(158348), t247813, uint32_t(13)); }); });
(void)({ const Value t247814 = self; ({ const Value t247815[] = {x_103477, ox_103478, y_103479, k_103480, o_103482, Value(wB_103490), get(g_103483, NM(752), SITE(158349)), Value(B13_103503), Value(Jmax((B13_103503 + 0.03), (num(get(g_103483, NM(752), SITE(158350))) - num(f3_103484)))), Value(0.0), Value(split4_103487), Value(0.0), Value(((-0.05) * num(sev_103492)))}; invoke(t247814, NM(3448), SITE(158351), t247815, uint32_t(13)); }); });
(void)({ const Value t247816 = self; ({ const Value t247817[] = {x_103477, ox_103478, y_103479, k_103480, o_103482, Value(wA_103489), Value(wB_103490), Value(A3_103502), Value(B13_103503), Value(0.0), Value(split4_103487), Value(0.0), Value(0.0)}; invoke(t247816, NM(3448), SITE(158352), t247817, uint32_t(13)); }); });
return undefined;
}
// body3 149086
Value f17580(Value x_103572, Value l_103586, Value r_103587) { 
(void)({ const Value t248109 = x_103572; invoke(t248109, NM(180), SITE(158624), nullptr, uint32_t(0)); });
for (Walk t248110(l_103586); t248110.next();) { Value p_103594 = t248110.now();
(void)({ const Value t248111 = x_103572; ({ const Value t248112[] = {element(p_103594, 0.0), element(p_103594, 1.0)}; invoke(t248111, NM(186), SITE(158625), t248112, uint32_t(2)); }); });
}
{ Value i_103595 = lengthOf(r_103587, SITE(158626));
for (; truthy(({ const double t248114 = num(i_103595); i_103595 = Value((t248114 - 1.0)); t248114; })); ) {
(void)({ const Value t248115 = x_103572; ({ const Value t248116[] = {element(element(r_103587, i_103595), 0.0), element(element(r_103587, i_103595), 1.0)}; invoke(t248115, NM(186), SITE(158627), t248116, uint32_t(2)); }); });
} }
(void)({ const Value t248117 = x_103572; invoke(t248117, NM(185), SITE(158628), nullptr, uint32_t(0)); });
return undefined;
}
// greeted 151355
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value v_104744 = c[0]; 
return (truthy(v_104744) ? ({ const Value t251404[] = {G.HI_4970, Value(2.0)}; call(G.write_4972, undefined, t251404, uint32_t(2)); }) : Value(less(({ const Value t251405[] = {G.HI_4970, Value(0.0)}; call(G.read4_4971, undefined, t251405, uint32_t(2)); }), Value(2.0), 3)));
}
// n3 151770
Value f17836(Value m3_104899, bool ft_104892) { 
return (ft_104892 ? add(({ const Value t251963 = Value((num(m3_104899) * 3.2808)); ({ const Value t251964[] = {Value(1.0)}; invoke(t251963, NM(195), SITE(162347), t251964, uint32_t(1)); }); }), TX(1984)) : add(({ const Value t251965 = m3_104899; ({ const Value t251966[] = {Value(2.0)}; invoke(t251965, NM(195), SITE(162348), t251966, uint32_t(1)); }); }), TX(1867)));
}
// worry 152778
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_105137 = get(self, NM(586), SITE(163324));
if (truthy(({ const Value t252873 = ({ const Value t252872 = ({ const bool t252870 = (looseEqual(get(n3_105137, NM(3898), SITE(163325)), null) || !truthy(get(n3_105137, NM(1282), SITE(163326)))); t252870 ? Value(t252870) : get(n3_105137, NM(2001), SITE(163327)); }); truthy(t252872) ? t252872 : Value(({ Value t252871 = get(self, NM(153), SITE(163328)); less(t252871, get(n3_105137, NM(3898), SITE(163329)), 0); })); }); truthy(t252873) ? t252873 : Value(less(get(n3_105137, NM(3899), SITE(163330)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t252874 = n3_105137; const Value t252876 = get(t252874, NM(3899), SITE(163331)); const double t252877 = (num(t252876) + 1.0); set(t252874, NM(3899), Value(t252877), SITE(163332)); t252877; });
(void)({ const Value t252880 = ({ Value t252879 = add(get(self, NM(153), SITE(163333)), Value(5.0)); add(t252879, Value((5.0 * num(({ const Value t252878 = self; invoke(t252878, NM(1347), SITE(163334), nullptr, uint32_t(0)); }))))); }); set(n3_105137, NM(3898), t252880, SITE(163335)); t252880; });
if (({ Value t252882 = ({ const Value t252881 = self; invoke(t252881, NM(1347), SITE(163336), nullptr, uint32_t(0)); }); less(t252882, Value((0.35 + (0.5 * num(get(self, NM(3864), SITE(163337)))))), 0); })) {
(void)({ const Value t252883 = self; ({ const Value t252884[] = {Value(3.0), listed({TX(14417), TX(14418), TX(14414)}), made(SHAPE(2480), {Value(0.25)})}; invoke(t252883, NM(1065), SITE(163338), t252884, uint32_t(3)); }); });
}
return undefined;
}
// crashed 152803
Value w17929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_105143 = c[0]; 
Value p_105144 = get(self, NM(2940), SITE(163370)); Value n3_105145 = get(self, NM(586), SITE(163371));
if (truthy(get(n3_105145, NM(1031), SITE(163372)))) {
return undefined;
}
(void)({ const Value t252909 = get(self, NM(153), SITE(163373)); set(n3_105145, NM(1031), t252909, SITE(163374)); t252909; });
(void)({ const double t252910 = 0.0; set(self, NM(3869), Value(t252910), SITE(163375)); t252910; });
(void)({ const double t252911 = 0.0; set(p_105144, NM(1656), Value(t252911), SITE(163376)); t252911; });
(void)({ const bool t252912 = true; set(n3_105145, NM(3896), Value(t252912), SITE(163377)); t252912; });
if (less(kmh_105143, Value(22.0), 0)) {
{
(void)({ const Value t252913 = self; ({ const Value t252914[] = {Value(2.0), Value(0.3)}; invoke(t252913, NM(2298), SITE(163378), t252914, uint32_t(2)); }); });
(void)({ const Value t252915 = self; ({ const Value t252916[] = {Value(2.0), listed({TX(14414), TX(14417)}), made(SHAPE(2481), {Value(0.4), Value(true)})}; invoke(t252915, NM(2960), SITE(163379), t252916, uint32_t(3)); }); });
(void)({ const Value t252917 = self; ({ const Value t252918[] = {Value(0.8), Value(2.0), TX(1083), made(SHAPE(2485), {Value(0.4), Value(1.8)})}; invoke(t252917, NM(3882), SITE(163380), t252918, uint32_t(4)); }); });
(void)({ const Value t252919 = self; ({ const Value t252920[] = {Value(0.2)}; invoke(t252919, NM(3595), SITE(163381), t252920, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t252921 = p_105144; const Value t252923 = get(t252921, NM(3872), SITE(163382)); const double t252924 = (num(t252923) + 1.0); set(t252921, NM(3872), Value(t252924), SITE(163383)); t252924; });
(void)({ const Value t252925 = self; ({ const Value t252926[] = {Value(3.0), Value(0.12)}; invoke(t252925, NM(2298), SITE(163384), t252926, uint32_t(2)); }); });
for (Walk t252927(({ const Value t252928 = get(self, NM(1129), SITE(163385)); truthy(t252928) ? t252928 : Value(array()); })); t252927.next();) { Value v_105146 = t252927.now();
if (({ Value t252929 = get(v_105146, NM(543), SITE(163386)); less(t252929, add(get(self, NM(153), SITE(163387)), Value(0.15)), 1); })) {
(void)({ const Value t252930 = self; ({ const Value t252931[] = {v_105146, Value(0.12)}; invoke(t252930, NM(1084), SITE(163388), t252931, uint32_t(2)); }); });
}
}
(void)({ const double t252932 = 0.0; set(get(self, NM(496), SITE(163389)), NM(3900), Value(t252932), SITE(163390)); t252932; });
(void)({ const Value t252933 = self; ({ const Value t252934[] = {Value(3.0), listed({TX(1344), TX(1344), TX(14414)}), made(SHAPE(2487), {Value(1.0), Value((less(kmh_105143, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t252933, NM(2960), SITE(163391), t252934, uint32_t(3)); }); });
if (less(get(self, NM(3864), SITE(163392)), Value(0.2), 1)) {
{
(void)({ const Value t252935 = self; ({ const Value t252936[] = {Value(3.0), TX(14420), made(SHAPE(2488), {add(Value(1.3), ({ const Value t252937 = self; invoke(t252937, NM(1347), SITE(163393), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t252935, NM(1065), SITE(163394), t252936, uint32_t(3)); }); });
(void)({ const Value t252938 = self; ({ const Value t252939[] = {Value(0.8), Value(3.0), TX(14422), made(SHAPE(2482), {Value((4.2 + (2.0 * num(({ const Value t252940 = self; invoke(t252940, NM(1347), SITE(163395), nullptr, uint32_t(0)); })))))})}; invoke(t252938, NM(3882), SITE(163396), t252939, uint32_t(4)); }); });
}
}
(void)({ const double t252941 = 1.0; set(self, NM(2329), Value(t252941), SITE(163397)); t252941; });
(void)({ const bool t252942 = true; set(n3_105145, NM(1122), Value(t252942), SITE(163398)); t252942; });
(void)({ const double t252943 = 0.0; set(self, NM(3870), Value(t252943), SITE(163399)); t252943; });
(void)({ const double t252945 = (13.0 + (5.0 * num(({ const Value t252944 = self; invoke(t252944, NM(1347), SITE(163400), nullptr, uint32_t(0)); })))); set(self, NM(1554), Value(t252945), SITE(163401)); t252945; });
(void)({ const double t252946 = 0.0; set(self, NM(3868), Value(t252946), SITE(163402)); t252946; });
return undefined;
}
// load 153156
static Sleeper g17974(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t253564 = c[0]; if (t253564.undef()) t253564 = null; Value index_105301 = t253564; 
{ bool t253567 = false; Value t253566; try {
Value d_105302 = ({ const Value t253572 = index_105301; truthy(t253572) ? t253572 : (co_await Wait{({ const Value t253570 = ({ const Value t253568[] = {({ const Value t253569[] = {TX(14431), TX(13736)}; construct(global(NM(3501), SITE(164005)), t253569, uint32_t(2)); })}; call(global(NM(1285), SITE(164004)), undefined, t253568, uint32_t(1)); }); ({ const Value t253571[] = {Value(function(w17975, "", 1, {}, 2))}; invoke(t253570, NM(1296), SITE(164006), t253571, uint32_t(1)); }); })}); });
(void)({ const Value t253575 = ({ const Value t253573 = get(d_105302, NM(3863), SITE(164007)); ({ const Value t253574[] = {Value(function(w17976, "", 1, {}, 2))}; invoke(t253573, NM(16), SITE(164008), t253574, uint32_t(1)); }); }); set(self, NM(3863), t253575, SITE(164009)); t253575; });
(void)({ const Value t253576 = Value(object()); set(self, NM(1612), t253576, SITE(164010)); t253576; });
for (Walk t253577(get(self, NM(3863), SITE(164011))); t253577.next();) { Value c2_105313 = t253577.now();
(void)({ const Value t253581 = ({ const Value t253579 = get(self, NM(1612), SITE(164012)); const Value t253580 = get(c2_105313, NM(2291), SITE(164013)); Value t253578 = element(t253579, t253580); if (!truthy(t253578)) { t253578 = Value(array()); put(t253579, t253580, t253578); } t253578; }); ({ const Value t253582[] = {c2_105313}; invoke(t253581, NM(2), SITE(164014), t253582, uint32_t(1)); }); });
}
(void)({ const bool t253583 = true; set(self, NM(2056), Value(t253583), SITE(164015)); t253583; });
(void)({ const Value t253584 = add(get(self, NM(153), SITE(164016)), Value(6.0)); set(self, NM(3875), t253584, SITE(164017)); t253584; });
}
 catch (Thrown& t253565) { t253567 = true; t253566 = t253565.v; } if (t253567) { Value e_105314 = t253566;
(void)({ const Value t253585 = global(NM(2462), SITE(164018)); ({ const Value t253586[] = {TX(14432), e_105314}; invoke(t253585, NM(32), SITE(164019), t253586, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17974(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17974(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 153335
Value w17999(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_105375 = c.fn->held_()[0]; const Value m3_105374 = c.fn->held_()[1];  Value buf2_105377 = c[0]; 
(void)({ const bool t253831 = false; set(b_105375, NM(1030), Value(t253831), SITE(164275)); t253831; });
if (truthy(({ const Value t253836 = ({ const Value t253834 = ({ const bool t253832 = !truthy(buf2_105377); t253832 ? Value(t253832) : get(b_105375, NM(2323), SITE(164276)); }); truthy(t253834) ? t253834 : Value(!truthy(({ const Value t253833 = self; invoke(t253833, NM(3915), SITE(164277), nullptr, uint32_t(0)); }))); }); truthy(t253836) ? t253836 : Value(({ Value t253835 = get(self, NM(2164), SITE(164278)); !equal(t253835, get(get(self, NM(203), SITE(164279)), NM(2164), SITE(164280))); })); }))) {
{
(void)({ const bool t253837 = true; set(b_105375, NM(2323), Value(t253837), SITE(164281)); t253837; });
return undefined;
}
}
Value c2_105378 = get(self, NM(2164), SITE(164282)); Value s2_105379 = ({ const Value t253838 = c2_105378; invoke(t253838, NM(3934), SITE(164283), nullptr, uint32_t(0)); }); Value g_105380 = ({ const Value t253839 = c2_105378; invoke(t253839, NM(3929), SITE(164284), nullptr, uint32_t(0)); });
(void)({ const Value t253840 = buf2_105377; set(s2_105379, NM(1761), t253840, SITE(164285)); t253840; });
(void)({ const bool t253841 = true; set(s2_105379, NM(1106), Value(t253841), SITE(164286)); t253841; });
(void)({ const Value t253842 = element(get(m3_105374, NM(1106), SITE(164287)), 0.0); set(s2_105379, NM(3943), t253842, SITE(164288)); t253842; });
(void)({ const Value t253843 = element(get(m3_105374, NM(1106), SITE(164289)), 1.0); set(s2_105379, NM(3944), t253843, SITE(164290)); t253843; });
(void)({ const double t253844 = 0.0; set(get(g_105380, NM(828), SITE(164291)), NM(536), Value(t253844), SITE(164292)); t253844; });
(void)({ const Value t253845 = s2_105379; ({ const Value t253846[] = {g_105380}; invoke(t253845, NM(3921), SITE(164293), t253846, uint32_t(1)); }); });
(void)({ const Value t253847 = g_105380; ({ const Value t253848[] = {(equal(get(buf2_105377, NM(3940), SITE(164296)), Value(1.0)) ? get(self, NM(326), SITE(164294)) : get(self, NM(694), SITE(164295)))}; invoke(t253847, NM(3921), SITE(164297), t253848, uint32_t(1)); }); });
(void)({ const Value t253849 = Value(function(w18000, "", 0, {g_105380, s2_105379}, 2)); set(s2_105379, NM(3941), t253849, SITE(164298)); t253849; });
(void)({ const Value t253850 = s2_105379; ({ const Value t253851[] = {Value(0.0), ({ Value t253855 = element(get(m3_105374, NM(1106), SITE(164299)), 0.0); add(t253855, Value(({ Value t253854 = ({ const Value t253852 = self; invoke(t253852, NM(1347), SITE(164300), nullptr, uint32_t(0)); }); (num(t253854) * ({ Value t253853 = element(get(m3_105374, NM(1106), SITE(164301)), 1.0); (num(t253853) - num(element(get(m3_105374, NM(1106), SITE(164302)), 0.0))); })); }))); })}; invoke(t253850, NM(1101), SITE(164303), t253851, uint32_t(2)); }); });
(void)({ const Value t253856 = s2_105379; set(b_105375, NM(1022), t253856, SITE(164304)); t253856; });
(void)({ const Value t253857 = g_105380; set(b_105375, NM(828), t253857, SITE(164305)); t253857; });
return undefined;
}
// function 153464
Value w18028(const Call& c) { Globals& G = *now_; (void)c;     Value e_105438 = c[0]; 
return Value((({ double t254140 = ({ Value t254137 = ({ const Value t254134[] = {e_105438, TX(2160), TX(14442)}; call(G.at15_5054, undefined, t254134, uint32_t(3)); }); (num(t254137) * num(({ Value t254136 = ({ Value t254135 = get(e_105438, NM(352), SITE(164504)); add(t254135, get(e_105438, NM(732), SITE(164505))); }); add(t254136, get(e_105438, NM(3949), SITE(164506))); }))); }); (t254140 * num(({ const Value t254138 = e_105438; ({ const Value t254139[] = {Value(78.0), Value(172.0)}; invoke(t254138, NM(438), SITE(164507), t254139, uint32_t(2)); }); }))); }) * 0.5));
}
// function 153513
Value w18074(const Call& c) { Globals& G = *now_; (void)c;     Value e_105484 = c[0]; 
return Value((({ double t254502 = ({ Value t254499 = ({ const Value t254495[] = {e_105484, TX(14455), TX(14453)}; call(G.at15_5054, undefined, t254495, uint32_t(3)); }); (num(t254499) * num(({ Value t254498 = ({ Value t254497 = ({ Value t254496 = get(e_105484, NM(3949), SITE(164680)); add(t254496, get(e_105484, NM(732), SITE(164681))); }); add(t254497, Value((0.15 * num(get(e_105484, NM(293), SITE(164682)))))); }); add(t254498, Value((0.1 * num(get(e_105484, NM(352), SITE(164683)))))); }))); }); (t254502 * num(({ const Value t254500 = e_105484; ({ const Value t254501[] = {Value(40.0), Value(215.0)}; invoke(t254500, NM(438), SITE(164684), t254501, uint32_t(2)); }); }))); }) * 0.6));
}
// function 153526
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value e_105496 = c[0]; 
return Value((({ double t254581 = ({ double t254578 = ({ double t254576 = ({ Value t254573 = ({ const Value t254569 = G.SOUTH2_5060; ({ const Value t254570[] = {get(e_105496, NM(404), SITE(164713))}; invoke(t254569, NM(306), SITE(164714), t254570, uint32_t(1)); }); }); (num(t254573) * num(({ const Value t254571 = e_105496; ({ const Value t254572[] = {TX(8393), TX(666), TX(61), TX(97), TX(1908), TX(1855)}; invoke(t254571, NM(54), SITE(164715), t254572, uint32_t(6)); }); }))); }); (t254576 * (truthy(({ const Value t254574 = e_105496; ({ const Value t254575[] = {TX(1852)}; invoke(t254574, NM(54), SITE(164716), t254575, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t254578 * num(({ Value t254577 = get(e_105496, NM(352), SITE(164717)); add(t254577, Value((0.4 * num(get(e_105496, NM(732), SITE(164718)))))); }))); }); (t254581 * num(add(Value(0.4), ({ const Value t254579 = e_105496; ({ const Value t254580[] = {Value(100.0), Value(240.0)}; invoke(t254579, NM(438), SITE(164719), t254580, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153642
Value w18197(const Call& c) { Globals& G = *now_; (void)c;     Value e_105607 = c[0]; 
return Value(({ double t255382 = ({ double t255380 = ({ Value t255378 = ({ const Value t255375[] = {e_105607, TX(2017), TX(7693), TX(14491)}; call(G.at15_5054, undefined, t255375, uint32_t(4)); }); (num(t255378) * num(({ const Value t255376 = e_105607; ({ const Value t255377[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t255376, NM(438), SITE(165086), t255377, uint32_t(3)); }); }))); }); (t255380 * num(({ Value t255379 = get(e_105607, NM(352), SITE(165087)); add(t255379, Value((0.5 * num(get(e_105607, NM(732), SITE(165088)))))); }))); }); (t255382 * num(({ const Value t255381[] = {get(e_105607, NM(135), SITE(165089)), Value(14.0), Value(18.0)}; call(G.up3_5052, undefined, t255381, uint32_t(3)); }))); }));
}
// function 153692
Value w18231(const Call& c) { Globals& G = *now_; (void)c;     Value e_105644 = c[0]; 
return ({ const Value t255447 = ({ const Value t255446[] = {Value(18.0), Value(21.5)}; call(G.run6_5071, undefined, t255446, uint32_t(2)); }); ({ const Value t255448[] = {e_105644}; call(t255447, undefined, t255448, uint32_t(1)); }); });
}
// function 154068
Value w18398(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_105862 = c[0]; 
return ({ const Value t256814 = ({ Value t256812 = G.HOUSES_5082; element(t256812, get(i_105862, NM(116), SITE(165972))); }); !truthy(t256814) ? t256814 : Value((std::fabs(({ Value t256813 = get(i_105862, NM(78), SITE(165973)); (num(t256813) - num(get(self, NM(1864), SITE(165974)))); })) < 2600.0)); });
}
// function 154099
Value w18404(const Call& c) { (void)c;     Value r_105883 = c[0]; 
return get(element(get(r_105883, NM(570), SITE(166048)), 7.0), NM(2092), SITE(166049));
}
// function 154973
Value w18509(const Call& c) { (void)c;   const Value late3_106284 = c.fn->held_()[0];  Value k2_106300 = c[0]; 
return Value(!equal(k2_106300, element(late3_106284, 0.0)));
}
// act5 156475
Value f18725(Value pose4_107037, double s3_107038, Value has10_107039) { if (missing(has10_107039)) has10_107039 = TX(2); 
return made(SHAPE(2588), {pose4_107037, Value(s3_107038), has10_107039});
}
// function 156961
Value w18757(const Call& c) { (void)c;     Value q2_107258 = c[0]; 
return Value(less(element(q2_107258, 0.0), Value(300.0), 1));
}
// straps 157076
Value w18762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107287 = c[0]; 
const Value t261487 = get(self, NM(188), SITE(170207)); needObject(t261487); Value k_107288 = get(t261487, NM(164), SITE(170208)); Value X_107289 = get(t261487, NM(114), SITE(170209)); Value g_107290 = get(get(self, NM(188), SITE(170210)), NM(8), SITE(170211)); Value A3_107291 = ({ Value t261488 = G.ART_1027; element(t261488, get(self, NM(141), SITE(170212))); }); Value kind3_107292 = get(get(self, NM(2161), SITE(170213)), NM(57), SITE(170214)); Value ax2_107293 = get(A3_107291, NM(597), SITE(170215)); Value first4_107294 = element(ax2_107293, 0.0); Value end2_107295 = ({ const Value t261489 = ax2_107293; ({ const Value t261490[] = {Value((-1.0))}; invoke(t261489, NM(54), SITE(170216), t261490, uint32_t(1)); }); }); double hold4_107296 = Jmin(0.3, (num(get(first4_107294, NM(158), SITE(170217))) * 0.95)); Value o_107297 = get(get(self, NM(2161), SITE(170218)), NM(255), SITE(170219)); Value u_107298 = get(self, NM(54), SITE(170220));
Value one9_107299 = Value(function(w18763, "one9", 4, {u_107298, X_107289, o_107297, g_107290, k_107288, x_107287, self}, 2));
if (equal(kind3_107292, TX(144))) {
{
(void)({ const Value t261491[] = {add(get(A3_107291, NM(703), SITE(170221)), Value(0.75)), Value(0.5), Value((num(get(A3_107291, NM(703), SITE(170222))) - 0.3))}; call(one9_107299, undefined, t261491, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t261492 = TX(335); set(x_107287, NM(178), t261492, SITE(170223)); t261492; });
if (equal(kind3_107292, TX(675))) {
{
(void)({ const Value t261493[] = {Value((num(get(end2_107295, NM(7), SITE(170224))) - 0.22)), Value((num(get(A3_107291, NM(42), SITE(170225))) * 0.74)), add(get(end2_107295, NM(7), SITE(170226)), Value(0.62))}; call(one9_107299, undefined, t261493, uint32_t(3)); });
(void)({ const Value t261494[] = {Value((-0.12)), Value((num(get(A3_107291, NM(42), SITE(170227))) * 0.5)), Value((num(get(A3_107291, NM(703), SITE(170228))) - 0.45))}; call(one9_107299, undefined, t261494, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t261495[] = {Value(0.05), Value(hold4_107296), Value((num(get(A3_107291, NM(703), SITE(170229))) - 0.72)), Value(true)}; call(one9_107299, undefined, t261495, uint32_t(4)); });
(void)({ const Value t261496[] = {Value((-0.1)), Value(hold4_107296), Value((num(get(A3_107291, NM(703), SITE(170230))) - 0.52))}; call(one9_107299, undefined, t261496, uint32_t(3)); });
(void)({ const Value t261497[] = {Value((num(get(end2_107295, NM(7), SITE(170231))) - 0.05)), Value(hold4_107296), add(get(A3_107291, NM(752), SITE(170232)), Value(0.5)), Value(true)}; call(one9_107299, undefined, t261497, uint32_t(4)); });
(void)({ const Value t261498[] = {add(get(end2_107295, NM(7), SITE(170233)), Value(0.1)), Value(hold4_107296), add(get(A3_107291, NM(752), SITE(170234)), Value(0.32))}; call(one9_107299, undefined, t261498, uint32_t(3)); });
return undefined;
}
// function 158486
Value w18926(const Call& c) { (void)c;   const Value to2_108182 = c.fn->held_()[0]; const Value x_108156 = c.fn->held_()[1];  Value q2_108197 = c[0]; Value i_108198 = c[1]; 
const Value t263656 = listOf(({ const Value t263655[] = {q2_108197}; call(to2_108182, undefined, t263655, uint32_t(1)); })); Value u_108199 = element(t263656, 0.0); Value v_108200 = element(t263656, 1.0);
if (truthy(i_108198)) {
(void)({ const Value t263657 = x_108156; ({ const Value t263658[] = {u_108199, v_108200}; invoke(t263657, NM(186), SITE(172012), t263658, uint32_t(2)); }); });
} else {
(void)({ const Value t263659 = x_108156; ({ const Value t263660[] = {u_108199, v_108200}; invoke(t263659, NM(187), SITE(172013), t263660, uint32_t(2)); }); });
}
return undefined;
}
// edge 159288
Value w18984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108457 = c[0]; Value d_108458 = c[1]; 
double z_108459 = (30.0 - num(get(self, NM(742), SITE(172733)))); double D10_108460 = std::fabs(num(d_108458)); double hi_108461 = (((D10_108460 > 74.0) && less(Value(D10_108460), get(G.STOP_824, NM(131), SITE(172735)), 0)) ? (31.75 - ({ Value t264380 = ({ const Value t264379[] = {d_108458}; call(G.slip_829, undefined, t264379, uint32_t(1)); }); (num(t264380) * num(get(G.YARD_1457, NM(576), SITE(172734)))); })) : 40.0); Value near14_108462 = ({ const Value t264381[] = {({ const Value t264382 = get(self, NM(4), SITE(172736)); ({ const Value t264383[] = {s2_108457}; invoke(t264382, NM(147), SITE(172737), t264383, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t264381, uint32_t(1)); }); double out10_108463 = (less(get(self, NM(742), SITE(172738)), Value(0.5), 0) ? 0.0 : ({ double t264385 = Jmin(((z_108459 + 0.85) - hi_108461), ((num(near14_108462) - z_108459) + 0.85)); Jmax(t264385, ((num(({ const Value t264384[] = {d_108458}; call(G.tarmac_1467, undefined, t264384, uint32_t(1)); })) - z_108459) + 0.85)); }));
(void)({ const Value t264387 = ({ const Value t264386[] = {Value((out10_108463 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp26_5202, undefined, t264386, uint32_t(3)); }); set(self, NM(1368), t264387, SITE(172739)); t264387; });
return undefined;
}
// step 160303
Value w19063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t265797 = c[0]; needObject(t265797); Value world_108849 = get(t265797, NM(150), SITE(174092)); Value here3_108850 = get(t265797, NM(151), SITE(174093)); Value pos_108851 = get(t265797, NM(1864), SITE(174094)); Value v_108852 = get(t265797, NM(188), SITE(174095)); Value t265798 = get(t265797, NM(115), SITE(174096)); if (t265798.undef()) t265798 = Value(0.0); Value side8_108853 = t265798; Value t265799 = get(t265797, NM(387), SITE(174097)); if (t265799.undef()) t265799 = Value(1.3); Value front6_108854 = t265799; Value t265800 = get(t265797, NM(2592), SITE(174098)); if (t265800.undef()) t265800 = Value(0.016); Value dt_108855 = t265800; Value T6_108856 = get(t265797, NM(785), SITE(174099)); Value t265801 = get(t265797, NM(358), SITE(174100)); if (t265801.undef()) t265801 = Value(0.0); Value white2_108857 = t265801; Value t265802 = get(t265797, NM(529), SITE(174101)); if (t265802.undef()) t265802 = Value(0.0); Value wet7_108858 = t265802; Value t265803 = get(t265797, NM(742), SITE(174102)); if (t265803.undef()) t265803 = Value(false); Value off3_108859 = t265803; Value t265804 = get(t265797, NM(110), SITE(174103)); if (t265804.undef()) t265804 = null; Value exit_108860 = t265804; Value t265805 = get(t265797, NM(604), SITE(174104)); if (t265805.undef()) t265805 = Value(false); Value wild3_108861 = t265805; Value send2_108862 = c[1]; 
if ((Jmod(num(get(self, NM(146), SITE(174105))), 240.0) == 239.0)) {
(void)({ const Value t265806 = Value(object()); set(self, NM(2198), t265806, SITE(174106)); t265806; });
}
Value say6_108863 = Value(function(w19064, "say6", 2, {send2_108862, self}, 2)); Value made5_108864 = get(here3_108850, NM(67), SITE(174107)); bool slabs2_108865 = (equal(made5_108864, TX(33)) && ({ Value t265807 = get(here3_108850, NM(525), SITE(174108)); !equal(t265807, ({ 0.0; undefined; })); })); Value away3_108866 = ({ const Value t265808 = off3_108859; truthy(t265808) ? t265808 : Value((less(get(T6_108856, NM(590), SITE(174109)), Value((-0.6)), 0) && (std::fabs(num(v_108852)) < 3.0))); });
(void)({ const Value t265809[] = {Value(110.0), (slabs2_108865 ? Value(1.0) : ({ const Value t265810 = element(G.GROUND_5251, made5_108864); !t265810.none() ? t265810 : Value(0.0); }))}; call(say6_108863, undefined, t265809, uint32_t(2)); });
Value at18_108867 = add(pos_108851, front6_108854); bool calm2_108868 = (((((!slabs2_108865 && !truthy(away3_108866)) && less(white2_108857, Value(0.4), 0)) && !equal(made5_108864, TX(29))) && !equal(made5_108864, TX(231))) && (std::fabs(num(v_108852)) > 2.0));
if (((({ Value t265811 = get(self, NM(208), SITE(174110)); !equal(t265811, ({ 0.0; undefined; })); }) && less(at18_108867, get(self, NM(208), SITE(174111)), 3)) && !truthy(get(self, NM(1031), SITE(174112))))) {
(void)({ const bool t265813 = ({ const bool t265812 = true; set(self, NM(320), Value(t265812), SITE(174113)); t265812; }); set(self, NM(1031), Value(t265813), SITE(174114)); t265813; });
}
if ((({ Value t265814 = get(self, NM(208), SITE(174115)); !equal(t265814, ({ 0.0; undefined; })); }) && ((less(at18_108867, add(get(self, NM(208), SITE(174116)), Value(14.0)), 1) || less(at18_108867, Value((num(get(self, NM(208), SITE(174117))) - 60.0)), 0)) || !calm2_108868))) {
(void)({ const Value t265815 = ({ 0.0; undefined; }); set(self, NM(208), t265815, SITE(174118)); t265815; });
}
if ((((calm2_108868 && ({ Value t265816 = get(self, NM(208), SITE(174119)); equal(t265816, ({ 0.0; undefined; })); })) && less(v_108852, Value(0.0), 1)) && !less(get(self, NM(496), SITE(174120)), Value(0.0), 1))) {
{
Value e_108880 = element(({ const Value t265818 = ({ const Value t265817[] = {world_108849}; call(G.ageOf_1733, undefined, t265817, uint32_t(1)); }); ({ const Value t265819[] = {add(at18_108867, Value(1.0)), ({ Value t265820 = add(at18_108867, Value(4.0)); add(t265820, Value((num(v_108852) * 0.2))); })}; invoke(t265818, NM(3271), SITE(174121), t265819, uint32_t(2)); }); }), 0.0);
if (!equal(e_108880, ({ 0.0; undefined; }))) {
{
(void)({ const Value t265821 = e_108880; set(self, NM(208), t265821, SITE(174122)); t265821; });
(void)({ const bool t265822 = false; set(self, NM(1031), Value(t265822), SITE(174123)); t265822; });
(void)({ const double t265823 = 9.0; set(self, NM(496), Value(t265823), SITE(174124)); t265823; });
(void)({ const Value t265824[] = {Value(111.0), Value(40.0)}; call(say6_108863, undefined, t265824, uint32_t(2)); });
(void)({ const Value t265825[] = {Value(112.0), Value((num(e_108880) - num(at18_108867)))}; call(send2_108862, undefined, t265825, uint32_t(2)); });
}
}
}
}
(void)({ const double t265827 = Jmax(0.0, (num(({ const Value t265826 = get(self, NM(496), SITE(174125)); truthy(t265826) ? t265826 : Value(0.0); })) - num(dt_108855))); set(self, NM(496), Value(t265827), SITE(174126)); t265827; });
{
Value s2_108881 = add(pos_108851, front6_108854); Value w_108882 = get(self, NM(1269), SITE(174127));
(void)({ const Value t265828 = s2_108881; set(self, NM(1269), t265828, SITE(174128)); t265828; });
if (((((calm2_108868 && less(v_108852, Value(0.0), 1)) && !equal(w_108882, ({ 0.0; undefined; }))) && less(s2_108881, w_108882, 1)) && ((num(s2_108881) - num(w_108882)) < 6.0))) {
{
Value hard_108883 = ({ const Value t265830 = ({ const Value t265829[] = {world_108849}; call(G.ageOf_1733, undefined, t265829, uint32_t(1)); }); ({ const Value t265831[] = {w_108882, s2_108881, side8_108853}; invoke(t265830, NM(680), SITE(174129), t265831, uint32_t(3)); }); });
if ((less(hard_108883, Value(0.0), 1) && !less(get(self, NM(2113), SITE(174130)), Value(0.0), 1))) {
{
(void)({ const bool t265832 = true; set(self, NM(320), Value(t265832), SITE(174131)); t265832; });
(void)({ const double t265833 = 0.09; set(self, NM(2113), Value(t265833), SITE(174132)); t265833; });
(void)({ const Value t265834[] = {Value(131.0), Value((Jround(({ double t265836 = (100.0 * num(hard_108883)); (t265836 * num(({ const Value t265835[] = {Value((num(v_108852) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp31_5253, undefined, t265835, uint32_t(3)); }))); })) / 100.0))}; call(send2_108862, undefined, t265834, uint32_t(2)); });
}
}
}
}
(void)({ const double t265838 = Jmax(0.0, (num(({ const Value t265837 = get(self, NM(2113), SITE(174133)); truthy(t265837) ? t265837 : Value(0.0); })) - num(dt_108855))); set(self, NM(2113), Value(t265838), SITE(174134)); t265838; });
}
(void)({ const Value t265839[] = {Value(111.0), Value((slabs2_108865 ? G.JOINT2_5254 : (({ Value t265840 = get(self, NM(208), SITE(174135)); !equal(t265840, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_108863, undefined, t265839, uint32_t(2)); });
if ((slabs2_108865 && (({ Value t265841 = get(self, NM(525), SITE(174136)); !equal(t265841, get(here3_108850, NM(525), SITE(174137))); }) || (Jmod(num(get(self, NM(146), SITE(174138))), 90.0) == 0.0)))) {
{
double x_108884 = ({ Value t265842 = add(pos_108851, front6_108854); (num(t265842) - num(get(here3_108850, NM(525), SITE(174139)))); });
(void)({ const Value t265843[] = {Value(112.0), Value(({ double t265846 = G.JOINT2_5254; (t265846 - ({ double t265845 = ({ double t265844 = Jmod(x_108884, G.JOINT2_5254); (t265844 + G.JOINT2_5254); }); Jmod(t265845, G.JOINT2_5254); })); }))}; call(send2_108862, undefined, t265843, uint32_t(2)); });
}
}
{
Value j_108885 = (slabs2_108865 ? Value(std::floor(({ double t265848 = ({ Value t265847 = add(pos_108851, front6_108854); (num(t265847) - num(get(here3_108850, NM(525), SITE(174140)))); }); (t265848 / G.JOINT2_5254); }))) : ({ 0.0; undefined; }));
if (((!equal(j_108885, ({ 0.0; undefined; })) && ({ Value t265849 = get(self, NM(727), SITE(174141)); !equal(t265849, ({ 0.0; undefined; })); })) && !equal(j_108885, get(self, NM(727), SITE(174142))))) {
(void)({ const bool t265850 = true; set(self, NM(320), Value(t265850), SITE(174143)); t265850; });
}
(void)({ const Value t265851 = j_108885; set(self, NM(727), t265851, SITE(174144)); t265851; });
}
(void)({ const Value t265852 = (slabs2_108865 ? get(here3_108850, NM(525), SITE(174145)) : ({ 0.0; undefined; })); set(self, NM(525), t265852, SITE(174146)); t265852; });
({ const Value t265853 = self; const Value t265855 = get(t265853, NM(146), SITE(174147)); const double t265856 = (num(t265855) + 1.0); set(t265853, NM(146), Value(t265856), SITE(174148)); t265856; });
Value wide4_108869 = (truthy(({ const Value t265857 = away3_108866; !truthy(t265857) ? t265857 : exit_108860; })) ? get(exit_108860, NM(1368), SITE(174149)) : Value(0.0)); Value beside7_108870 = (truthy(({ const Value t265864 = ({ const Value t265863 = ({ const bool t265862 = less(wide4_108869, Value(0.0), 1); t265862 ? Value(t265862) : away3_108866; }); truthy(t265863) ? t265863 : get(here3_108850, NM(526), SITE(174152)); }); truthy(t265864) ? t265864 : get(here3_108850, NM(491), SITE(174153)); })) ? Value(0.0) : ({ const Value t265861 = ({ Value t265859; t265859 = ({ const Value t265860 = get(T6_108856, NM(1010), SITE(174150)); if (t265860.none()) goto L265858; get(t265860, NM(1370), SITE(174151)); }); L265858: t265859; }); truthy(t265861) ? t265861 : Value(0.0); })); Value kind3_108871 = ((less(wide4_108869, Value(0.0), 1) || less(beside7_108870, Value(0.0), 1)) ? ({ const Value t265865[] = {world_108849, pos_108851, made(SHAPE(1767), {white2_108857, wet7_108858})}; call(G.verge2_7209, undefined, t265865, uint32_t(3)); }) : get(self, NM(57), SITE(174154))); Value R5_108872 = ({ const Value t265866 = get(self, NM(66), SITE(174155)); ({ const Value t265867[] = {made(SHAPE(2641), {pos_108851, v_108852, (truthy(off3_108859) ? Value(0.0) : side8_108853), beside7_108870, kind3_108871, dt_108855, wild3_108861, Value(!!truthy(({ Value t265869; t265869 = ({ const Value t265870 = get(T6_108856, NM(1508), SITE(174156)); if (t265870.none()) goto L265868; get(t265870, NM(2003), SITE(174157)); }); L265868: t265869; })))})}; invoke(t265866, NM(441), SITE(174158), t265867, uint32_t(1)); }); }); Value out10_108873 = (less(wide4_108869, Value(0.0), 1) ? wide4_108869 : get(R5_108872, NM(590), SITE(174159)));
(void)({ const Value t265871 = (truthy(off3_108859) ? null : R5_108872); set(T6_108856, NM(66), t265871, SITE(174160)); t265871; });
(void)({ const double t265873 = Jmax(0.0, ({ Value t265872 = get(self, NM(1430), SITE(174161)); (num(t265872) - (num(dt_108855) * 2.0)); })); set(self, NM(1430), Value(t265873), SITE(174162)); t265873; });
if (less(get(R5_108872, NM(1430), SITE(174163)), Value(0.0), 1)) {
(void)({ const double t265875 = ({ Value t265874 = get(self, NM(1430), SITE(174164)); Jmax(num(t265874), num(get(R5_108872, NM(1430), SITE(174165)))); }); set(self, NM(1430), Value(t265875), SITE(174166)); t265875; });
}
if (less(out10_108873, Value(0.0), 1)) {
{
(void)({ const Value t265876 = kind3_108871; set(self, NM(57), t265876, SITE(174167)); t265876; });
(void)({ const Value t265877[] = {Value(113.0), ({ const Value t265878 = element(G.BESIDE4_5252, kind3_108871); !t265878.none() ? t265878 : Value(4.0); })}; call(say6_108863, undefined, t265877, uint32_t(2)); });
}
}
(void)({ const Value t265879[] = {Value(114.0), Value((Jround((num(out10_108873) * 20.0)) / 20.0))}; call(say6_108863, undefined, t265879, uint32_t(2)); });
Value across3_108874 = (truthy(({ const Value t265881 = exit_108860; !truthy(t265881) ? t265881 : Value((std::fabs(num(get(exit_108860, NM(809), SITE(174170)))) > 0.5)); })) ? get(exit_108860, NM(809), SITE(174168)) : (truthy(away3_108866) ? Value(0.0) : ({ const Value t265880 = get(T6_108856, NM(2937), SITE(174169)); truthy(t265880) ? t265880 : Value(0.0); }))); double a2_108875 = ((std::fabs(num(v_108852)) < 8.0) ? 0.0 : std::fabs(num(across3_108874)));
{
Value H6_108886 = get(T6_108856, NM(1508), SITE(174171)); double sq_108887 = ((less(get(R5_108872, NM(3568), SITE(174172)), Value(0.0), 1) && (std::fabs(num(v_108852)) > 8.0)) ? 8.5 : a2_108875);
(void)({ const Value t265882[] = {Value(115.0), Value(((sq_108887 < 2.0) ? 0.0 : (Jround((sq_108887 * 4.0)) / 4.0)))}; call(say6_108863, undefined, t265882, uint32_t(2)); });
if (truthy(get(R5_108872, NM(421), SITE(174173)))) {
(void)({ const Value t265883[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_108852)))))) / 100.0))}; call(send2_108862, undefined, t265883, uint32_t(2)); });
}
if (truthy(({ const Value t265887 = ({ Value t265885; t265885 = ({ const Value t265886 = H6_108886; if (t265886.none()) goto L265884; get(t265886, NM(2953), SITE(174174)); }); L265884: t265885; }); !truthy(t265887) ? t265887 : Value((std::fabs(num(v_108852)) > 2.0)); }))) {
{
(void)({ const Value t265889 = add(({ const Value t265888 = get(self, NM(3746), SITE(174175)); truthy(t265888) ? t265888 : Value(0.0); }), dt_108855); set(self, NM(3746), t265889, SITE(174176)); t265889; });
if (less(get(self, NM(3746), SITE(174177)), Value(0.1), 1)) {
{
(void)({ const Value t265890[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3746), SITE(174178))))) / 100.0))}; call(send2_108862, undefined, t265890, uint32_t(2)); });
(void)({ const Value t265891[] = {Value(145.0), Value((-1.0))}; call(send2_108862, undefined, t265891, uint32_t(2)); });
(void)({ const double t265892 = 0.0; set(self, NM(3746), Value(t265892), SITE(174179)); t265892; });
(void)({ const double t265893 = Jmax(num(get(self, NM(1430), SITE(174180))), 0.3); set(self, NM(1430), Value(t265893), SITE(174181)); t265893; });
}
}
}
} else {
(void)({ const double t265894 = 0.09; set(self, NM(3746), Value(t265894), SITE(174182)); t265894; });
}
}
{
Value to2_108888 = ({ const Value t265895[] = {Value((num((truthy(({ const Value t265897 = exit_108860; !truthy(t265897) ? t265897 : Value((std::fabs(num(get(exit_108860, NM(809), SITE(174185)))) > 0.5)); })) ? get(exit_108860, NM(809), SITE(174183)) : Value((truthy(away3_108866) ? 0.0 : (-num(({ const Value t265896 = get(T6_108856, NM(2937), SITE(174184)); truthy(t265896) ? t265896 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp31_5253, undefined, t265895, uint32_t(3)); });
{ double q2_108889 = Jmin(0.1, num(dt_108855));
for (; (q2_108889 > 0.0); (void)(q2_108889 = (q2_108889 - 0.008))) {
{
double h4_108890 = Jmin(0.008, q2_108889);
(void)({ const Value t265899 = self; const Value t265901 = get(t265899, NM(4079), SITE(174186)); const Value t265902 = add(t265901, Value((({ double t265903 = (110.0 * (num(to2_108888) - num(get(self, NM(605), SITE(174187))))); (t265903 - (9.0 * num(get(self, NM(4079), SITE(174188))))); }) * h4_108890))); set(t265899, NM(4079), t265902, SITE(174189)); t265902; });
(void)({ const Value t265904 = self; const Value t265906 = get(t265904, NM(605), SITE(174190)); const Value t265907 = add(t265906, Value((num(get(self, NM(4079), SITE(174191))) * h4_108890))); set(t265904, NM(605), t265907, SITE(174192)); t265907; });
}
} }
}
(void)({ const Value t265913 = ({ const Value t265908[] = {Value(({ double t265912 = ({ Value t265911 = (less(wide4_108869, Value(0.0), 1) ? wide4_108869 : Value(({ Value t265910 = get(R5_108872, NM(2400), SITE(174193)); Jmax(num(t265910), (0.6 * num(({ const Value t265909[] = {out10_108873}; call(G.clamp31_5253, undefined, t265909, uint32_t(1)); })))); }))); (num(t265911) * ((equal(kind3_108871, TX(1855)) || equal(kind3_108871, TX(1853))) ? 0.6 : 1.0)); }); (t265912 + ((equal(made5_108864, TX(29)) || equal(made5_108864, TX(231))) ? 0.3 : 0.0)); }))}; call(G.clamp31_5253, undefined, t265908, uint32_t(1)); }); set(self, NM(2400), t265913, SITE(174194)); t265913; });
return self;
}
// function 160467
Value w19074(const Call& c) { (void)c;   const Value s0_108907 = c.fn->held_()[0]; const Value type_108904 = c.fn->held_()[1];  Value i_108914 = c[0]; 
return Value((({ Value t266001 = get(i_108914, NM(78), SITE(174282)); less(t266001, Value((num(s0_108907) - 400.0)), 1); }) && ((equal(get(i_108914, NM(57), SITE(174283)), TX(678)) || equal(get(i_108914, NM(57), SITE(174284)), TX(61))) || (equal(type_108904, TX(851)) && equal(get(i_108914, NM(57), SITE(174285)), TX(48))))));
}
// function 160706
Value w19100(const Call& c) { (void)c;      
return undefined;
}
// function 161128
Value w19136(const Call& c) { Globals& G = *now_; (void)c;     Value m3_109114 = c[0]; 
return (less(get(G.U_21, NM(164), SITE(175510)), Value(1.0), 0) ? (less(m3_109114, Value(800.0), 1) ? add(({ const Value t267001 = Value((num(m3_109114) / 1609.34)); ({ const Value t267002[] = {Value(1.0)}; invoke(t267001, NM(195), SITE(175508), t267002, uint32_t(1)); }); }), TX(1977)) : add(Value((Jround(((num(m3_109114) * 1.0936) / 10.0)) * 10.0)), TX(14642))) : (less(m3_109114, Value(1000.0), 3) ? add(({ const Value t267003 = Value((num(m3_109114) / 1000.0)); ({ const Value t267004[] = {Value(1.0)}; invoke(t267003, NM(195), SITE(175509), t267004, uint32_t(1)); }); }), TX(1978)) : add(Value((Jround((num(m3_109114) / 10.0)) * 10.0)), TX(1867))));
}
// then 165274
Value w19470(const Call& c) { (void)c;     Value x_110638 = c[0]; Value k_110639 = c[1]; 
return (equal(k_110639, TX(3519)) ? listed({listed({TX(3459), TX(15047), TX(14950)})}) : listed({listed({TX(3459), TX(15048), TX(15049)})}));
}
// then 165401
Value w19509(const Call& c) { (void)c;     Value x_110673 = c[0]; Value k_110674 = c[1]; 
return (equal(k_110674, TX(363)) ? listed({listed({TX(2), TX(15190)})}) : listed({listed({TX(2), TX(15191)})}));
}
// log 165430
Value w19518(const Call& c) { Globals& G = *now_; (void)c;     Value x_110681 = c[0]; Value k_110682 = c[1]; 
return (equal(k_110682, TX(39)) ? glue({TX(15230), G.FOOT4_5406, TX(15231)}) : glue({TX(15232), k_110682, TX(3001), (equal(k_110682, TX(2586)) ? TX(15233) : TX(15234))}));
}
// act 165479
Value w19531(const Call& c) { (void)c;     Value x_110698 = c[0]; 
(void)({ Value t271202 = get(x_110698, NM(202), SITE(179934)); ({ const double t271201 = ({ const double t271200 = 1.0; set(get(x_110698, NM(202), SITE(179932)), NM(2158), Value(t271200), SITE(179933)); t271200; }); set(t271202, NM(2173), Value(t271201), SITE(179935)); t271201; }); });
return undefined;
}
// none 165498
Value w19539(const Call& c) { (void)c;      
return TX(15351);
}
// tease 165734
Value w19613(const Call& c) { (void)c;      
return TX(15590);
}
// r3 166532
Value w19732(const Call& c) { (void)c;     Value x_110895 = c[0]; 
return Value((Jround((num(x_110895) * 1000.0)) / 1000.0));
}
// kindsFor 166661
Value w19760(const Call& c) { Globals& G = *now_; (void)c;     Value i_110955 = c[0]; 
return ({ const Value t271433 = ({ Value t271432 = made(SHAPE(2723), {listed({TX(207)}), listed({TX(207), TX(3320)}), listed({TX(2512), TX(3323)})}); element(t271432, get(element(G.CARS6_5463, i_110955), NM(57), SITE(180258))); }); truthy(t271433) ? t271433 : listed({TX(207), TX(3320), TX(2512), TX(3323)}); });
}
// spare3 167043
Value w19851(const Call& c) { (void)c;     Value car3_111130 = c[0]; 
return Value((less(({ const Value t271757 = get(car3_111130, NM(2145), SITE(180484)); truthy(t271757) ? t271757 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t271756 = get(car3_111130, NM(2145), SITE(180483)); truthy(t271756) ? t271756 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// cash 167611
Value w19994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111282 = c[0]; Value v_111283 = c[1]; 
return ({ const Value t272040[] = {Value((less(v_111283, Value(0.0), 2) || less(get(s2_111282, NM(2064), SITE(180716)), v_111283, 3))), TX(3490)}; call(G.need2_5639, undefined, t272040, uint32_t(2)); });
}
// inspect 167644
Value w20005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111301 = c[0]; Value id_111302 = c[1]; Value who3_111303 = c[2]; 
(void)({ const Value t272090[] = {s2_111301}; call(G.free2_5640, undefined, t272090, uint32_t(1)); });
Value l_111304 = ({ const Value t272091 = get(s2_111301, NM(1274), SITE(180754)); ({ const Value t272092[] = {Value(function(w20006, "", 1, {id_111302}, 2))}; invoke(t272091, NM(381), SITE(180755), t272092, uint32_t(1)); }); }); double p_111305 = (equal(who3_111303, TX(3121)) ? 50.0 : 140.0);
(void)({ const Value t272093[] = {({ const Value t272094 = l_111304; !truthy(t272094) ? t272094 : Value(!truthy(get(l_111304, NM(2279), SITE(180756)))); }), TX(15999)}; call(G.need2_5639, undefined, t272093, uint32_t(2)); });
(void)({ const Value t272095[] = {s2_111301, Value(p_111305)}; call(G.cash_5642, undefined, t272095, uint32_t(2)); });
(void)f5589(s2_111301, Value((-p_111305)), TX(3168));
Value found2_111306 = Value(array()); Value wrong_111307 = get(element(G.HANDS_5497, who3_111303), NM(2943), SITE(180757));
for (Walk t272096(get(get(l_111304, NM(1099), SITE(180758)), NM(2090), SITE(180759))); t272096.next();) { Value x_111309 = t272096.now();
if (!truthy(({ const Value t272097[] = {s2_111301, wrong_111307}; call(G.hit_5459, undefined, t272097, uint32_t(2)); }))) {
{
(void)({ const bool t272098 = true; set(x_111309, NM(774), Value(t272098), SITE(180760)); t272098; });
(void)({ const Value t272099 = found2_111306; ({ const Value t272100[] = {get(x_111309, NM(202), SITE(180761))}; invoke(t272099, NM(2), SITE(180762), t272100, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t272102 = equal(who3_111303, TX(3121)); !t272102 ? Value(t272102) : ({ const Value t272101[] = {s2_111301, Value(0.15)}; call(G.hit_5459, undefined, t272101, uint32_t(2)); }); }))) {
(void)({ const Value t272104 = ({ const Value t272103[] = {s2_111301, listed({TX(3319), TX(3016), TX(2994)})}; call(G.pick4_5457, undefined, t272103, uint32_t(2)); }); set(l_111304, NM(1151), t272104, SITE(180763)); t272104; });
}
(void)({ const Value t272117 = made(SHAPE(2740), {who3_111303, found2_111306, Value(Jround(num(({ const Value t272105[] = {({ Value t272108 = get(get(l_111304, NM(1099), SITE(180764)), NM(1968), SITE(180765)); add(t272108, Value(({ double t272107 = (equal(who3_111303, TX(3121)) ? 10.0 : 2.0); (t272107 * num(({ const Value t272106[] = {s2_111301}; call(G.bell4_5456, undefined, t272106, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp39_5448, undefined, t272105, uint32_t(3)); })))), Value(Jround(num(({ const Value t272109[] = {({ Value t272112 = get(get(l_111304, NM(1099), SITE(180766)), NM(1975), SITE(180767)); add(t272112, Value(({ double t272111 = (equal(who3_111303, TX(3121)) ? 10.0 : 2.0); (t272111 * num(({ const Value t272110[] = {s2_111301}; call(G.bell4_5456, undefined, t272110, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp39_5448, undefined, t272109, uint32_t(3)); })))), Value(Jround(num(({ const Value t272113[] = {({ Value t272116 = get(get(l_111304, NM(1099), SITE(180768)), NM(2096), SITE(180769)); add(t272116, Value(({ double t272115 = (equal(who3_111303, TX(3121)) ? 8.0 : 2.0); (t272115 * num(({ const Value t272114[] = {s2_111301}; call(G.bell4_5456, undefined, t272114, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp39_5448, undefined, t272113, uint32_t(3)); }))))}); set(l_111304, NM(2279), t272117, SITE(180770)); t272117; });
return undefined;
}
// rescue 168004
Value w20046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111455 = c[0]; 
(void)({ const Value t272705[] = {s2_111455}; call(G.free2_5640, undefined, t272705, uint32_t(1)); });
(void)({ const Value t272706[] = {Value(less(get(s2_111455, NM(2064), SITE(181166)), Value(0.0), 0)), TX(16093)}; call(G.need2_5639, undefined, t272706, uint32_t(2)); });
double v_111456 = ((-num(get(s2_111455, NM(2064), SITE(181167)))) + 500.0);
(void)({ const Value t272712 = ({ Obj* t272707 = object(3); copyInto(t272707, get(s2_111455, NM(2134), SITE(181168))); t272707->put(NM(12), add(({ const Value t272711 = ({ Value t272709; t272709 = ({ const Value t272710 = get(s2_111455, NM(2134), SITE(181169)); if (t272710.none()) goto L272708; get(t272710, NM(12), SITE(181170)); }); L272708: t272709; }); truthy(t272711) ? t272711 : Value(0.0); }), Value(Jround((v_111456 * 1.12))))); t272707->put(NM(1269), Value(v_111456)); Value{t272707}; }); set(s2_111455, NM(2134), t272712, SITE(181171)); t272712; });
(void)f5589(s2_111455, Value(v_111456), TX(3316));
(void)({ const Value t272713[] = {s2_111455, glue({({ const Value t272714[] = {Value(v_111456)}; call(G.money_5452, undefined, t272714, uint32_t(1)); }), TX(16094)}), TX(2993)}; call(G.note_5529, undefined, t272713, uint32_t(3)); });
return undefined;
}
// fits 168412
Value w20090(const Call& c) { (void)c;     Value i_111564 = c[0]; 
return Value(!truthy(({ const Value t273228 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t273229[] = {i_111564}; invoke(t273228, NM(306), SITE(181611), t273229, uint32_t(1)); }); })));
}
// function 168430
Value w20104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111588 = c.fn->held_()[0];  const Value t273268 = listOf(c[0]); Value k_111589 = element(t273268, 0.0); Value v_111590 = element(t273268, 1.0); 
return (equal(k_111589, TX(3880)) ? glue({TX(16227), get(f5670(s2_111588), NM(2228), SITE(181648)), TX(2790), ({ const Value t273269[] = {({ const Value t273270[] = {s2_111588}; call(G.shiftPay_5565, undefined, t273270, uint32_t(1)); })}; call(G.money_5452, undefined, t273269, uint32_t(1)); })}) : glue({({ const Value t273271[] = {k_111589}; call(G.cap3_5526, undefined, t273271, uint32_t(1)); }), TX(235), ({ const Value t273272[] = {v_111590}; call(G.plus_5531, undefined, t273272, uint32_t(1)); })}));
}
// lent 168578
Value w20128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111632 = c[0]; Value d_111633 = c[1]; 
return ({ Obj* t273361 = object(21); t273361->put(NM(50), TX(15916)); copyInto(t273361, (truthy(({ Value t273363; t273363 = ({ const Value t273364 = get(s2_111632, NM(2156), SITE(181722)); if (t273364.none()) goto L273362; get(t273364, NM(49), SITE(181723)); }); L273362: t273363; })) ? made(SHAPE(882), {Value(1.0)}) : Value(object()))); t273361->put(NM(141), get(d_111633, NM(141), SITE(181724))); t273361->put(NM(1968), Value(92.0)); t273361->put(NM(1975), Value(92.0)); t273361->put(NM(2096), Value(92.0)); t273361->put(NM(2098), Value(95.0)); t273361->put(NM(6), Value(95.0)); t273361->put(NM(1422), made(SHAPE(879), {get(({ Value t273365 = G.CARS6_5463; element(t273365, get(d_111633, NM(141), SITE(181725))); }), NM(125), SITE(181726)), Value(90.0)})); t273361->put(NM(1041), Value(array())); t273361->put(NM(2090), Value(array())); t273361->put(NM(1607), Value(9999.0)); t273361->put(NM(751), Value(object())); t273361->put(NM(2099), Value(1.0)); t273361->put(NM(2001), made(SHAPE(883), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t273361->put(NM(590), Value(0.0)); t273361->put(NM(2092), null); t273361->put(NM(2091), Value(array())); t273361->put(NM(636), Value(0.0)); t273361->put(NM(2126), Value(true)); t273361->put(NM(2232), get(d_111633, NM(2232), SITE(181727))); Value{t273361}; });
}
// function 169424
Value w20148(const Call& c) { Globals& G = *now_; (void)c;     const Value t273459 = listOf(c[0]); Value k_111683 = element(t273459, 0.0); Value x_111684 = element(t273459, 1.0); 
return listed({k_111683, ({ const Value t273460[] = {x_111684}; call(G.renamed_5694, undefined, t273460, uint32_t(1)); })});
}
// paid 169560
Value w20171(const Call& c) { (void)c;     Value q2_111727 = c[0]; Value s2_111728 = c[1]; 
Value l_111729 = ({ const Value t273542 = ({ const Value t273540 = ({ const Value t273539 = get(q2_111727, NM(2193), SITE(181922)); truthy(t273539) ? t273539 : Value(array()); }); ({ const Value t273541[] = {global(NM(540), SITE(181923))}; invoke(t273540, NM(53), SITE(181924), t273541, uint32_t(1)); }); }); ({ const Value t273543[] = {Value(function(w20172, "", 1, {q2_111727, s2_111728}, 2))}; invoke(t273542, NM(16), SITE(181925), t273543, uint32_t(1)); }); });
return (less(lengthOf(l_111729, SITE(181928)), Value(1.0), 1) ? glue({element(l_111729, 0.0), TX(16274), ({ const Value t273546 = ({ const Value t273544 = l_111729; ({ const Value t273545[] = {Value(1.0)}; invoke(t273544, NM(232), SITE(181926), t273545, uint32_t(1)); }); }); ({ const Value t273547[] = {TX(2807)}; invoke(t273546, NM(17), SITE(181927), t273547, uint32_t(1)); }); }), TX(16275)}) : TX(2));
}
// function 169648
Value w20207(const Call& c) { (void)c;   const Value id_111814 = c.fn->held_()[0];  Value c3_111824 = c[0]; 
return Value(({ Value t274130 = get(c3_111824, NM(50), SITE(182534)); equal(t274130, Value(num(id_111814))); }));
}
// trap 169770
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value i_112002 = c[0]; 
return element(get(element(G.T5_5468, i_112002), NM(1990), SITE(183317)), 2.0);
}
// id 169886
Value f20350(Value n3_112078, Value ids2_112073) { 
return ({ const Value t275042 = element(({ const Value t275041 = ({ const Value t275039 = ids2_112073; ({ const Value t275040[] = {Value(function(w20351, "", 1, {n3_112078}, 2))}; invoke(t275039, NM(381), SITE(183504), t275040, uint32_t(1)); }); }); truthy(t275041) ? t275041 : Value(array()); }), 1.0); truthy(t275042) ? t275042 : TX(2); });
}
// planks 170238
Value w20407(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7972;
}
// coated 170938
Value w20468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112345 = c[0]; Value V5_112346 = c[1]; Value s2_112347 = c[2]; 
Value q2_112348 = get(s2_112347, NM(1790), SITE(184543)); Value to2_112349 = get(self, NM(1185), SITE(184544)); Value rest5_112350 = ({ Obj* t275871 = object(2); copyInto(t275871, s2_112347); t275871->put(NM(1790), null); Value{t275871}; }); Value M7_112351 = ({ const Value t275876 = get(q2_112348, NM(1015), SITE(184545)); !truthy(t275876) ? t275876 : ({ Value t275873; t275873 = ({ const Value t275874 = x_112345; const Value t275875 = get(t275874, NM(246), SITE(184546)); if (t275875.none()) goto L275872; call(t275875, t275874, nullptr, uint32_t(0)); }); L275872: t275873; }); }); Value k_112352 = get(V5_112346, NM(164), SITE(184547)); Value X_112353 = ({ const Value t275877 = V5_112346; ({ const Value t275878[] = {get(get(self, NM(1208), SITE(184548)), NM(255), SITE(184549))}; invoke(t275877, NM(114), SITE(184550), t275878, uint32_t(1)); }); });
if (truthy(get(q2_112348, NM(1015), SITE(184551)))) {
{
(void)({ const Value t275879 = get(q2_112348, NM(131), SITE(184552)); set(self, NM(1185), t275879, SITE(184553)); t275879; });
(void)({ const Value t275880 = self; ({ const Value t275881[] = {x_112345, V5_112346, rest5_112350}; invoke(t275880, NM(334), SITE(184554), t275881, uint32_t(3)); }); });
(void)({ const Value t275882 = to2_112349; set(self, NM(1185), t275882, SITE(184555)); t275882; });
}
} else {
(void)({ const Value t275883 = self; ({ const Value t275884[] = {x_112345, V5_112346, rest5_112350}; invoke(t275883, NM(334), SITE(184556), t275884, uint32_t(3)); }); });
}
if (truthy(({ const Value t275885 = M7_112351; !truthy(t275885) ? t275885 : lengthOf(get(q2_112348, NM(1015), SITE(184557)), SITE(184558)); }))) {
{
Value W9_112354 = get(get(x_112345, NM(1419), SITE(184559)), NM(29), SITE(184560)); Value H6_112355 = get(get(x_112345, NM(1419), SITE(184561)), NM(42), SITE(184562)); Value page4_112356 = Value(function(w20469, "page4", 1, {W9_112354, H6_112355, M7_112351, self}, 2)); Value a2_112357 = ({ const Value t275886[] = {Value(0.0)}; call(page4_112356, undefined, t275886, uint32_t(1)); }); Value b_112358 = ({ const Value t275887[] = {Value(1.0)}; call(page4_112356, undefined, t275887, uint32_t(1)); });
(void)({ const Value t275888 = self; ({ const Value t275889[] = {a2_112357, V5_112346, rest5_112350}; invoke(t275888, NM(334), SITE(184563), t275889, uint32_t(3)); }); });
(void)({ const Value t275890 = TX(15); set(b_112358, NM(27), t275890, SITE(184564)); t275890; });
(void)({ const double t275891 = 0.34; set(b_112358, NM(30), Value(t275891), SITE(184565)); t275891; });
for (Walk t275892(get(q2_112348, NM(1015), SITE(184566))); t275892.next();) { const Value t275893 = listOf(t275892.now()); Value x02_112361 = element(t275893, 0.0); Value x12_112362 = element(t275893, 1.0); Value y02_112363 = element(t275893, 2.0); Value y12_112364 = element(t275893, 3.0);
{ double n3_112365 = 0.0;
for (; (n3_112365 < 8.0); (n3_112365 = (n3_112365 + 1.0))) {
{
double e_112366 = (((n3_112365 - 5.0) * 0.022) * num(k_112352));
(void)({ const Value t275895 = b_112358; ({ const Value t275896[] = {Value((num(add(X_112353, Value((num(x02_112361) * num(k_112352))))) - e_112366)), Value((({ Value t275897 = get(V5_112346, NM(8), SITE(184567)); (num(t275897) - (num(y12_112364) * num(k_112352))); }) - e_112366)), Value((((num(x12_112362) - num(x02_112361)) * num(k_112352)) + (2.0 * e_112366))), Value((((num(y12_112364) - num(y02_112363)) * num(k_112352)) + (2.0 * e_112366)))}; invoke(t275895, NM(46), SITE(184568), t275896, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t275898 = a2_112357; ({ const Value t275899[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t275898, NM(577), SITE(184569), t275899, uint32_t(6)); }); });
(void)({ const Value t275900 = TX(2011); set(a2_112357, NM(238), t275900, SITE(184570)); t275900; });
(void)({ const Value t275901 = a2_112357; ({ const Value t275902[] = {get(b_112358, NM(1419), SITE(184571)), Value(0.0), Value(0.0)}; invoke(t275901, NM(47), SITE(184572), t275902, uint32_t(3)); }); });
(void)({ const Value t275903 = x_112345; invoke(t275903, NM(35), SITE(184573), nullptr, uint32_t(0)); });
(void)({ const Value t275904 = x_112345; ({ const Value t275905[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t275904, NM(577), SITE(184574), t275905, uint32_t(6)); }); });
(void)({ const Value t275906 = x_112345; ({ const Value t275907[] = {get(a2_112357, NM(1419), SITE(184575)), Value(0.0), Value(0.0)}; invoke(t275906, NM(47), SITE(184576), t275907, uint32_t(3)); }); });
(void)({ const Value t275908 = x_112345; invoke(t275908, NM(40), SITE(184577), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_112348, NM(1024), SITE(184578)))) {
(void)({ const Value t275909 = self; ({ const Value t275910[] = {x_112345, V5_112346, get(q2_112348, NM(1024), SITE(184579))}; invoke(t275909, NM(1024), SITE(184580), t275910, uint32_t(3)); }); });
}
return undefined;
}
// lathe 171467
Value w20554(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5820;
}
// highFor 171587
Value w20578(const Call& c) { (void)c;     Value G21_112589 = c[0]; Value t276388 = c[1]; if (t276388.undef()) t276388 = get(G21_112589, NM(221), SITE(185008)); Value H6_112590 = t276388; 
return Value(Jmax(0.42, ({ Value t276389 = add(H6_112590, Value(0.27)); (num(t276389) - num(get(G21_112589, NM(749), SITE(185009)))); })));
}
// fits 171644
Value w20583(const Call& c) { (void)c;     Value G21_112598 = c[0]; 
return get(G21_112598, NM(1099), SITE(185010));
}
// key5 172759
Value w20780(const Call& c) { (void)c;     Value s2_113013 = c[0]; 
return ({ const Value t277526 = listed({TX(2983), Value(Jround((num(({ const Value t277525 = get(s2_113013, NM(133), SITE(185796)); !t277525.none() ? t277525 : Value(14.0); })) * 3.0))), get(s2_113013, NM(529), SITE(185797)), get(s2_113013, NM(1459), SITE(185798)), get(s2_113013, NM(73), SITE(185799))}); invoke(t277526, NM(17), SITE(185800), nullptr, uint32_t(0)); });
}
// function 173093
Value w20788(const Call& c) { (void)c;     Value c2_113034 = c[0]; 
return ({ const Value t277581 = c2_113034; ({ const Value t277582[] = {TX(4360), Value(function(w20789, "", 1, {c2_113034}, 2))}; invoke(t277581, NM(2395), SITE(185854), t277582, uint32_t(2)); }); });
}
// function 173093
Value w20789(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113034 = c.fn->held_()[0];  Value p_113035 = c[0]; 
Value s2_113036 = get(c2_113034, NM(78), SITE(185855)); Value d_113037 = ({ const Value t277583[] = {({ const Value t277584 = get(s2_113036, NM(133), SITE(185856)); !t277584.none() ? t277584 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t277583, uint32_t(1)); }); Value lit8_113038 = ({ const bool t277585 = less(d_113037, Value(0.5), 0); t277585 ? Value(t277585) : get(s2_113036, NM(529), SITE(185857)); }); double j_113039 = (truthy(get(s2_113036, NM(142), SITE(185859))) ? (std::sin((num(get(c2_113034, NM(153), SITE(185858))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t277586 = p_113035; ({ const Value t277587[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_113038) ? TX(16940) : TX(16941))}; invoke(t277586, NM(158), SITE(185860), t277587, uint32_t(5)); }); });
(void)({ const Value t277588 = p_113035; ({ const Value t277589[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_113038) ? TX(4881) : TX(16942)), Value(0.0)}; invoke(t277588, NM(158), SITE(185861), t277589, uint32_t(6)); }); });
(void)({ const Value t277590 = listed({listed({TX(4347), Value(0.16)}), listed({TX(4130), Value(0.36)}), listed({TX(4105), Value(0.56)}), listed({TX(4552), Value(0.78)}), listed({TX(16859), Value(1.0)})}); ({ const Value t277591[] = {Value(function(w20790, "", 2, {s2_113036, p_113035, Value(j_113039)}, 2))}; invoke(t277590, NM(21), SITE(185862), t277591, uint32_t(1)); }); });
(void)({ const Value t277592 = p_113035; ({ const Value t277593[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_113038) ? TX(16943) : TX(16944)), Value(0.0)}; invoke(t277592, NM(158), SITE(185863), t277593, uint32_t(6)); }); });
(void)({ const Value t277594 = p_113035; ({ const Value t277595[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_113038) ? TX(16859) : TX(16945)), Value(0.0)}; invoke(t277594, NM(143), SITE(185864), t277595, uint32_t(5)); }); });
(void)({ const Value t277596 = p_113035; ({ const Value t277597[] = {glue({TX(16946), Value(0.3), TX(16947), Value((0.18 + (truthy(get(s2_113036, NM(2418), SITE(185865))) ? 0.1 : 0.0))), TX(16948)}), TX(16949), Value(0.0)}; invoke(t277596, NM(248), SITE(185866), t277597, uint32_t(3)); }); });
(void)({ const Value t277598 = p_113035; ({ const Value t277599[] = {TX(16950), TX(16949), Value(0.0)}; invoke(t277598, NM(248), SITE(185867), t277599, uint32_t(3)); }); });
if (truthy(get(s2_113036, NM(2418), SITE(185868)))) {
{
(void)({ const Value t277600 = p_113035; ({ const Value t277601[] = {TX(16951), TX(4543), G.INK12_5867, Value(0.01)}; invoke(t277600, NM(248), SITE(185869), t277601, uint32_t(4)); }); });
(void)({ const Value t277602 = p_113035; ({ const Value t277603[] = {Value(0.36), Value(0.38), Value(0.1), TX(4414), G.INK12_5867, Value(0.01)}; invoke(t277602, NM(143), SITE(185870), t277603, uint32_t(6)); }); });
(void)({ const Value t277604 = p_113035; ({ const Value t277605[] = {TX(16952), TX(6448), Value(0.0)}; invoke(t277604, NM(248), SITE(185871), t277605, uint32_t(3)); }); });
}
}
(void)({ const Value t277606 = p_113035; ({ const Value t277607[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4390), Value(0.0)}; invoke(t277606, NM(158), SITE(185872), t277607, uint32_t(6)); }); });
(void)({ const Value t277608 = p_113035; ({ const Value t277609[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4739), Value(0.05)}; invoke(t277608, NM(204), SITE(185873), t277609, uint32_t(3)); }); });
return undefined;
}
// no 174740
Value w21037(const Call& c) { (void)c;     Value d_113707 = c[0]; 
return made(SHAPE(2879), {TX(17193), listed({({ Obj* t279547 = object(6); copyInto(t279547, d_113707); t279547->put(NM(430), TX(2335)); t279547->put(NM(1098), TX(3298)); t279547->put(NM(133), Value(18.6)); t279547->put(NM(529), Value(0.0)); t279547->put(NM(1065), Value(function(w21038, "play", 1, {}, 0))); Value{t279547}; })})});
}
// paint 175901
Value w21114(const Call& c) { (void)c;     Value c2_113906 = c[0]; 
return f6347(c2_113906);
}
// at 176398
Value w21177(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114061 = c.fn->held_()[0]; const Value x_114060 = c.fn->held_()[1]; const Value G21_114059 = c.fn->held_()[2]; const Value t0_114062 = c.fn->held_()[3];  Value t_114063 = c[0]; 
Value m3_114064 = ({ const Value t280191 = w_114061; ({ const Value t280192[] = {t_114063}; invoke(t280191, NM(54), SITE(187648), t280192, uint32_t(1)); }); });
if (equal(get(m3_114064, NM(144), SITE(187649)), TX(1042))) {
(void)({ double t280194 = (num(x_114060) - 0.42); f5931(m3_114064, Value(t280194), Value(({ double t280193 = Jmin(1.25, (num(get(G21_114059, NM(471), SITE(187650))) * 0.72)); (t280193 + (0.06 * std::sin((num(t_114063) * 5.0)))); })), undefined); });
}
return made(SHAPE(2857), {m3_114064, (truthy(({ const Value t280195[] = {t_114063, add(t0_114062, Value(3.2)), add(t0_114062, Value(4.0))}; call(G.on9_6024, undefined, t280195, uint32_t(3)); })) ? listed({Value(function(w21178, "", 1, {t_114063, t0_114062, x_114060, G21_114059}, 2))}) : Value(array()))});
}
// function 177119
Value w21307(const Call& c) { (void)c;     Value a2_114396 = c[0]; Value b2_114397 = c[1]; 
return Value((num(a2_114396) - num(b2_114397)));
}
// function 177539
Value w21352(const Call& c) { (void)c;   const Value q2_114539 = c.fn->held_()[0]; const Value now4_114536 = c.fn->held_()[1];   
return Value(({ Value t281803 = element(q2_114539, 0.0); (num(t281803) - num(call(now4_114536, undefined, nullptr, uint32_t(0)))); }));
}
// function 177771
Value w21397(const Call& c) { (void)c;   const Value G21_114630 = c.fn->held_()[0]; const double up6_114638 = num(c.fn->held_()[1]);  Value p2_114680 = c[0]; 
return ({ const Value t282409 = p2_114680; ({ const Value t282410[] = {get(G21_114630, NM(2093), SITE(189709)), Value(0.0), Value(function(w21398, "", 1, {Value(up6_114638), G21_114630}, 2))}; invoke(t282409, NM(419), SITE(189710), t282410, uint32_t(3)); }); });
}
// function 179881
Value w21726(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at18_115699 = c.fn->held_()[0];   
return Value((num(at18_115699) - num(get(self, NM(153), SITE(191748)))));
}
// function 179913
Value w21731(const Call& c) { (void)c;   const Value t_115715 = c.fn->held_()[0];  const Value t285116 = listOf(c[0]); Value a2_115716 = element(t285116, 0.0); Value d_115717 = element(t285116, 1.0); 
return Value((less(t_115715, a2_115716, 3) && less(t_115715, add(a2_115716, d_115717), 0)));
}
// put 180825
Value w21844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116267 = c[0]; 
Value say6_116268 = glue({(truthy(lengthOf(get(d_116267, NM(2199), SITE(192873)), SITE(192874))) ? add(({ const Value t286402 = ({ const Value t286400 = get(d_116267, NM(2199), SITE(192870)); ({ const Value t286401[] = {Value(function(w21845, "", 1, {d_116267}, 2))}; invoke(t286400, NM(16), SITE(192871), t286401, uint32_t(1)); }); }); ({ const Value t286403[] = {TX(2807)}; invoke(t286402, NM(17), SITE(192872), t286403, uint32_t(1)); }); }), TX(3001)) : TX(2)), TX(17725), ({ const Value t286404 = d_116267; ({ const Value t286405[] = {get(d_116267, NM(586), SITE(192875))}; invoke(t286404, NM(2064), SITE(192876), t286405, uint32_t(1)); }); })});
(void)({ const Value t286406 = get(self, NM(113), SITE(192877)); ({ const Value t286407[] = {TX(51), say6_116268}; invoke(t286406, NM(81), SITE(192878), t286407, uint32_t(2)); }); });
if (({ Value t286411 = ({ Value t286409; t286409 = ({ const Value t286410 = get(self, NM(248), SITE(192879)); if (t286410.none()) goto L286408; get(t286410, NM(214), SITE(192880)); }); L286408: t286409; }); equal(t286411, get(d_116267, NM(214), SITE(192881))); })) {
{
(void)({ const Value t286412 = d_116267; set(self, NM(248), t286412, SITE(192882)); t286412; });
(void)({ const Value t286413 = self; invoke(t286413, NM(1940), SITE(192883), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t286414 = self; ({ const Value t286415[] = {d_116267, ({ Value t286417 = get(d_116267, NM(131), SITE(192884)); f6587(t286417, ({ const Value t286416[] = {get(d_116267, NM(2199), SITE(192885))}; call(G.slipsOf_6235, undefined, t286416, uint32_t(1)); })); }), lengthOf(get(d_116267, NM(2199), SITE(192886)), SITE(192887))}; invoke(t286414, NM(1249), SITE(192888), t286415, uint32_t(3)); }); });
return undefined;
}
// calendar 181161
Value w21888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116410 = c[0]; 
const Value t286880 = listOf(G.CAL_6249); Value a2_116411 = element(t286880, 0.0); Value y_116412 = element(t286880, 1.0); Value w_116413 = element(t286880, 2.0); Value raced3_116414 = ({ const Value t286881[] = {get(get(self, NM(248), SITE(193223)), NM(2458), SITE(193224))}; construct(global(NM(492), SITE(193225)), t286881, uint32_t(1)); });
(void)({ const Value t286882 = p_116410; ({ const Value t286883[] = {add(a2_116411, Value(0.005)), Value((num(y_116412) - 0.006)), w_116413, Value((1.42 * num(w_116413))), TX(17637), Value(0.0)}; invoke(t286882, NM(158), SITE(193226), t286883, uint32_t(6)); }); });
(void)({ const Value t286884 = p_116410; ({ const Value t286885[] = {a2_116411, y_116412, Value(function(w21889, "", 1, {raced3_116414, self}, 2)), Value(0.0), w_116413}; invoke(t286884, NM(419), SITE(193227), t286885, uint32_t(5)); }); });
{ double n3_116421 = 0.0;
for (; ({ double t286888 = n3_116421; (t286888 < ({ double t286887 = G.WEEKS2_6253; (t286887 - G.LEFT3_6254); })); }); (n3_116421 = (n3_116421 + 1.0))) {
(void)({ const Value t286889 = self; ({ const Value t286890[] = {p_116410, Value(n3_116421), Value(1.0)}; invoke(t286889, NM(505), SITE(193228), t286890, uint32_t(3)); }); });
} }
return undefined;
}
// stopped 183512
Value w22234(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t289792[] = {made(SHAPE(3044), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6348, undefined, t289792, uint32_t(1)); });
}
// mick 183732
Value w22276(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t290124[] = {Value(false)}; call(G.SHED_6350, undefined, t290124, uint32_t(1)); });
}
// function 185061
Value w22523(const Call& c) { Globals& G = *now_; (void)c;     Value p_118422 = c[0]; Value w_118423 = c[1]; Value h4_118424 = c[2]; 
(void)({ const Value t292052[] = {p_118422, w_118423, h4_118424, made(SHAPE(2968), {Value(0.4)})}; call(G.FAR13_6370, undefined, t292052, uint32_t(4)); });
for (Walk t292053(listed({listed({TX(3122), Value(0.1), made(SHAPE(623), {TX(1300)})}), listed({TX(3600), Value(0.3), made(SHAPE(2026), {TX(18566), TX(18567), TX(18568)})}), listed({TX(3123), Value(0.5), made(SHAPE(623), {TX(1300)})}), listed({TX(15201), Value(0.7), made(SHAPE(217), {Value(0.86)})}), listed({TX(3600), Value(0.87), made(SHAPE(3116), {TX(18569), TX(2625), TX(17169), Value(1.0), Value(0.7)})}), listed({TX(14942), Value(1.05), made(SHAPE(623), {TX(4962)})}), listed({TX(3600), Value(1.23), made(SHAPE(471), {TX(18570), TX(18571), TX(18572), TX(18001)})}), listed({TX(15107), Value(1.41), Value(object())}), listed({TX(3210), Value(1.6), made(SHAPE(623), {TX(1300)})}), listed({TX(3600), Value(1.8), made(SHAPE(3117), {TX(18573), TX(18574), Value(1.0), TX(17825)})}), listed({TX(3600), Value(2.0), made(SHAPE(2026), {TX(18575), TX(18576), TX(4743)})})})); t292053.next();) { const Value t292054 = listOf(t292053.now()); Value who3_118425 = element(t292054, 0.0); Value a2_118426 = element(t292054, 1.0); Value o_118427 = element(t292054, 2.0);
(void)({ const Value t292055 = p_118422; ({ const Value t292056[] = {a2_118426, Value((num(h4_118424) * 0.225)), Value(function(w22524, "", 1, {who3_118425, a2_118426, o_118427}, 2)), Value(0.0), Value(0.235)}; invoke(t292055, NM(419), SITE(195612), t292056, uint32_t(5)); }); });
}
(void)({ const Value t292057 = p_118422; ({ const Value t292058[] = {Value((-0.1)), Value((num(h4_118424) * 0.2)), add(w_118423, Value(0.2)), Value((num(h4_118424) * 0.4)), TX(18577), Value(0.0)}; invoke(t292057, NM(158), SITE(195613), t292058, uint32_t(6)); }); });
(void)({ const Value t292059 = p_118422; ({ const Value t292060[] = {Value((-0.1)), Value((num(h4_118424) * 0.2)), add(w_118423, Value(0.2)), Value((num(h4_118424) * 0.12)), TX(17829), Value(0.0)}; invoke(t292059, NM(158), SITE(195614), t292060, uint32_t(6)); }); });
return undefined;
}
// live 185133
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value p_118472 = c[0]; Value t_118473 = c[1]; Value q3_118474 = c[2]; 
Value s2_118475 = ({ const Value t292162 = ({ Value t292159; t292159 = ({ const Value t292161 = ({ const Value t292160 = get(q3_118474, NM(329), SITE(195661)); if (t292160.none()) goto L292158; get(t292160, NM(78), SITE(195662)); }); if (t292161.none()) goto L292158; get(t292161, NM(2156), SITE(195663)); }); L292158: t292159; }); truthy(t292162) ? t292162 : Value(object()); }); double all6_118476 = (truthy(({ const Value t292163 = get(s2_118475, NM(76), SITE(195664)); !truthy(t292163) ? t292163 : Value(!equal(get(s2_118475, NM(76), SITE(195665)), TX(3202))); })) ? 402.34 : 400.0); Value u_118477 = ({ const Value t292164[] = {q3_118474, t_118473, Value(0.1), Value(3.6)}; call(G.since_6367, undefined, t292164, uint32_t(4)); }); double v_118478 = (all6_118476 - ((1.0 - num(u_118477)) * 9.6)); double y_118479 = (num(get(q3_118474, NM(221), SITE(195666))) / 2.0);
(void)({ const Value t292165 = p_118472; ({ const Value t292166[] = {Value(0.36), Value((y_118479 - 0.3)), Value(0.24), Value(0.0), TX(18353), Value(0.028)}; invoke(t292165, NM(143), SITE(195667), t292166, uint32_t(6)); }); });
(void)({ const Value t292167 = p_118472; ({ const Value t292168[] = {Value(0.36), Value((y_118479 - 0.3)), Value(0.24), Value(0.0), TX(18596), Value(0.003)}; invoke(t292167, NM(143), SITE(195668), t292168, uint32_t(6)); }); });
{ double i_118482 = 0.0;
for (; (i_118482 < 6.0); (i_118482 = (i_118482 + 1.0))) {
{
double a3_118483 = (((-v_118478) * 4.0) + ((i_118482 * M_PI) / 3.0));
(void)({ const Value t292170 = p_118472; ({ const Value t292171[] = {listed({listed({Value(0.36), Value((y_118479 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t292172[] = {Value(a3_118483)}; call(G.cos10_6322, undefined, t292172, uint32_t(1)); }))))), Value(((y_118479 - 0.3) + (0.225 * num(({ const Value t292173[] = {Value(a3_118483)}; call(G.sin11_6321, undefined, t292173, uint32_t(1)); })))))})}), TX(4435), Value(0.008)}; invoke(t292170, NM(204), SITE(195669), t292171, uint32_t(3)); }); });
}
} }
(void)({ const Value t292174 = p_118472; ({ const Value t292175[] = {listed({listed({Value(0.36), Value((y_118479 - 0.3))}), listed({Value(0.4), Value((y_118479 + 0.5))})}), TX(1747), Value(0.03)}; invoke(t292174, NM(285), SITE(195670), t292175, uint32_t(3)); }); });
(void)({ const Value t292176 = p_118472; ({ const Value t292177[] = {Value(0.2), Value((y_118479 - 0.035)), Value(0.34), Value(0.13), TX(4750), G.INK22_6318, Value(0.016), Value(0.003)}; invoke(t292176, NM(158), SITE(195671), t292177, uint32_t(8)); }); });
Value T6_118480 = ({ const Value t292180 = ({ const Value t292178 = Value(v_118478); ({ const Value t292179[] = {Value(2.0)}; invoke(t292178, NM(195), SITE(195672), t292179, uint32_t(1)); }); }); ({ const Value t292181[] = {Value(6.0), TX(10)}; invoke(t292180, NM(1156), SITE(195673), t292181, uint32_t(2)); }); });
double a2_118481 = 0.222;
for (Walk t292182(T6_118480); t292182.next();) { Value c2_118484 = t292182.now();
{
if (equal(c2_118484, TX(2852))) {
{
(void)({ const Value t292183 = p_118472; ({ const Value t292184[] = {Value((a2_118481 + 0.004)), Value((y_118479 - 0.004)), Value(0.005), TX(18138), Value(0.0)}; invoke(t292183, NM(143), SITE(195674), t292184, uint32_t(5)); }); });
(void)(a2_118481 = (a2_118481 + 0.014));
continue;
}
}
(void)({ const Value t292185 = p_118472; ({ const Value t292186[] = {Value(a2_118481), Value((y_118479 - 0.015)), Value(0.05), Value(0.09), ({ const Value t292187 = p_118472; ({ const Value t292188[] = {Value(0.0), Value((y_118479 - 0.015)), Value(0.0), Value((y_118479 + 0.075)), listed({Value(0.0), TX(16751)}), listed({Value(0.5), TX(16866)}), listed({Value(1.0), TX(16751)})}; invoke(t292187, NM(266), SITE(195675), t292188, uint32_t(7)); }); }), G.INK22_6318, Value(0.003), Value(0.002)}; invoke(t292185, NM(158), SITE(195676), t292186, uint32_t(8)); }); });
(void)({ const Value t292189 = p_118472; ({ const Value t292190[] = {c2_118484, Value((a2_118481 + 0.025)), Value((y_118479 + 0.004)), Value(0.076), ((a2_118481 > 0.4) ? TX(18198) : TX(5634))}; invoke(t292189, NM(153), SITE(195677), t292190, uint32_t(5)); }); });
(void)(a2_118481 = (a2_118481 + 0.055));
}
}
(void)f6601(p_118472, TX(4949), Value(0.64), Value((y_118479 + 0.19)), Value(0.3), 0.95, ({ Obj* t292191 = object(2); copyInto(t292191, get(G.CUFF_6371, NM(4340), SITE(195678))); t292191->put(NM(145), Value((-1.0))); Value{t292191}; }));
return undefined;
}
// wood4 185815
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value p_118842 = c[0]; Value a2_118843 = c[1]; Value b_118844 = c[2]; Value y_118845 = c[3]; Value c2_118846 = c[4]; Value n3_118847 = c[5]; Value t293268 = c[6]; if (t293268.undef()) t293268 = Value(1.0); Value s2_118848 = t293268; Value t293269 = c[7]; if (t293269.undef()) t293269 = Value(5.0); Value seed2_118849 = t293269; 
{ double i_118850 = 0.0;
for (; less(Value(i_118850), n3_118847, 0); (i_118850 = (i_118850 + 1.0))) {
{
double r_118851 = ((0.2 + (0.18 * num(({ const Value t293271[] = {seed2_118849, Value(i_118850)}; call(G.hash_264, undefined, t293271, uint32_t(2)); })))) * num(s2_118848)); Value x_118852 = ({ const Value t293272[] = {a2_118843, b_118844, Value((({ double t293274 = (i_118850 + 0.5); (t293274 + (0.5 * (num(({ const Value t293273[] = {add(seed2_118849, Value(1.0)), Value(i_118850)}; call(G.hash_264, undefined, t293273, uint32_t(2)); })) - 0.5))); }) / num(n3_118847)))}; call(G.mix40_6403, undefined, t293272, uint32_t(3)); });
(void)({ const Value t293275 = p_118842; ({ const Value t293276[] = {x_118852, add(y_118845, Value((r_118851 * 0.6))), Value(r_118851), (truthy(({ const Value t293278 = global(NM(175), SITE(196724)); ({ const Value t293279[] = {c2_118846}; invoke(t293278, NM(1574), SITE(196725), t293279, uint32_t(1)); }); })) ? element(c2_118846, ({ double t293277 = i_118850; Jmod(t293277, num(lengthOf(c2_118846, SITE(196723)))); })) : c2_118846), Value(0.0)}; invoke(t293275, NM(143), SITE(196726), t293276, uint32_t(5)); }); });
}
} }
return undefined;
}
// steeple 185850
Value w22668(const Call& c) { (void)c;     Value p_118884 = c[0]; Value a2_118885 = c[1]; Value y_118886 = c[2]; Value s2_118887 = c[3]; Value t293321 = c[4]; if (t293321.undef()) t293321 = Value(object()); Value o_118888 = t293321; 
(void)({ const Value t293322 = p_118884; ({ const Value t293323[] = {Value((num(a2_118885) - (0.17 * num(s2_118887)))), y_118886, Value((0.34 * num(s2_118887))), Value((1.0 * num(s2_118887))), ({ const Value t293324 = get(o_118888, NM(367), SITE(196742)); truthy(t293324) ? t293324 : TX(16965); }), TX(18730), Value(0.01)}; invoke(t293322, NM(158), SITE(196743), t293323, uint32_t(7)); }); });
(void)({ const Value t293325 = p_118884; ({ const Value t293326[] = {listed({listed({Value((num(a2_118885) - (0.22 * num(s2_118887)))), add(y_118886, Value((1.0 * num(s2_118887))))}), listed({add(a2_118885, Value((0.22 * num(s2_118887)))), add(y_118886, Value((1.0 * num(s2_118887))))}), listed({a2_118885, add(y_118886, Value((1.75 * num(s2_118887))))})}), ({ const Value t293327 = get(o_118888, NM(279), SITE(196744)); truthy(t293327) ? t293327 : TX(18736); }), TX(18737), Value(0.01)}; invoke(t293325, NM(254), SITE(196745), t293326, uint32_t(4)); }); });
(void)({ const Value t293328 = p_118884; ({ const Value t293329[] = {Value((num(a2_118885) - (0.07 * num(s2_118887)))), add(y_118886, Value((0.68 * num(s2_118887)))), Value((0.14 * num(s2_118887))), Value((0.2 * num(s2_118887))), TX(18738), Value(0.0)}; invoke(t293328, NM(158), SITE(196746), t293329, uint32_t(6)); }); });
(void)({ const Value t293330 = p_118884; ({ const Value t293331[] = {listed({listed({a2_118885, add(y_118886, Value((1.75 * num(s2_118887))))}), listed({a2_118885, add(y_118886, Value((1.95 * num(s2_118887))))})}), TX(4126), Value((0.02 * num(s2_118887)))}; invoke(t293330, NM(204), SITE(196747), t293331, uint32_t(3)); }); });
(void)({ const Value t293332 = p_118884; ({ const Value t293333[] = {listed({listed({Value((num(a2_118885) - (0.05 * num(s2_118887)))), add(y_118886, Value((1.87 * num(s2_118887))))}), listed({add(a2_118885, Value((0.05 * num(s2_118887)))), add(y_118886, Value((1.87 * num(s2_118887))))})}), TX(4126), Value((0.02 * num(s2_118887)))}; invoke(t293332, NM(204), SITE(196748), t293333, uint32_t(3)); }); });
return undefined;
}
// function 186063
Value w22705(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119030 = c.fn->held_()[0]; const Value w_119035 = c.fn->held_()[1]; const Value z_119033 = c.fn->held_()[2]; const Value h4_119036 = c.fn->held_()[3];  Value p2_119037 = c[0]; 
return ({ const Value t293660 = ({ Value t293659 = G.LAND3_6439; element(t293659, get(q2_119030, NM(79), SITE(196868))); }); ({ const Value t293661[] = {p2_119037, Value((num(w_119035) / num(z_119033))), h4_119036, q2_119030}; invoke(t293660, NM(694), SITE(196869), t293661, uint32_t(4)); }); });
}
// function 186700
Value w22826(const Call& c) { (void)c;   const double id_119298 = num(c.fn->held_()[0]);  Value l_119303 = c[0]; 
return Value(equal(get(l_119303, NM(50), SITE(197427)), Value(id_119298)));
}
// function 186765
Value w22834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_119317 = c[0]; 
return Value(({ Value t294614 = get(l2_119317, NM(50), SITE(197596)); equal(t294614, Value(num(element(get(self, NM(54), SITE(197597)), 1.0)))); }));
}
// row 187010
Value w22884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119422 = c[0]; 
double n3_119423 = (num(({ const Value t294995 = get(self, NM(75), SITE(198057)); ({ const Value t294996[] = {c2_119422}; invoke(t294995, NM(2), SITE(198058), t294996, uint32_t(1)); }); })) - 1.0); Value sure3_119424 = ({ const Value t295000 = get(c2_119422, NM(1093), SITE(198059)); !truthy(t295000) ? t295000 : Value(({ Value t294999 = get(self, NM(328), SITE(198060)); equal(t294999, ({ const Value t294997 = global(NM(1444), SITE(198061)); ({ const Value t294998[] = {get(c2_119422, NM(1093), SITE(198062))}; invoke(t294997, NM(1445), SITE(198063), t294998, uint32_t(1)); }); })); })); }); Value t_119425 = ({ const Value t295002 = listed({({ const Value t295001[] = {c2_119422}; call(G.sum4_6468, undefined, t295001, uint32_t(1)); }), (truthy(get(c2_119422, NM(2132), SITE(198066))) ? glue({get(c2_119422, NM(2132), SITE(198064)), TX(3185), (less(get(c2_119422, NM(2132), SITE(198065)), Value(1.0), 1) ? TX(387) : TX(2))}) : TX(2))}); ({ const Value t295003[] = {global(NM(540), SITE(198067))}; invoke(t295002, NM(53), SITE(198068), t295003, uint32_t(1)); }); });
if (!looseEqual(get(c2_119422, NM(972), SITE(198069)), null)) {
return glue({TX(18923), ({ const Value t295004 = self; ({ const Value t295005[] = {({ Obj* t295006 = object(2); copyInto(t295006, c2_119422); t295006->put(NM(972), null); Value{t295006}; })}; invoke(t295004, NM(1436), SITE(198070), t295005, uint32_t(1)); }); }), TX(18924), get(c2_119422, NM(972), SITE(198071)), TX(18925)});
}
return glue({TX(18926), (truthy(sure3_119424) ? TX(15032) : TX(2)), TX(18927), Value(n3_119423), TX(14267), (truthy(get(c2_119422, NM(742), SITE(198072))) ? TX(5104) : TX(2)), TX(18928), (truthy(sure3_119424) ? TX(18929) : ({ const Value t295007[] = {get(c2_119422, NM(2128), SITE(198073))}; call(G.h3_6465, undefined, t295007, uint32_t(1)); })), TX(17587), (truthy(element(t_119425, 0.0)) ? ({ const Value t295008[] = {element(t_119425, 0.0)}; call(G.h3_6465, undefined, t295008, uint32_t(1)); }) : TX(2)), (truthy(element(t_119425, 1.0)) ? glue({TX(2914), element(t_119425, 1.0), TX(18930)}) : TX(2)), (truthy(get(c2_119422, NM(543), SITE(198074))) ? TX(18931) : TX(2)), TX(17588), (truthy(({ const Value t295011 = get(c2_119422, NM(742), SITE(198077)); truthy(t295011) ? t295011 : get(c2_119422, NM(516), SITE(198078)); })) ? glue({TX(2926), ({ const Value t295009[] = {({ const Value t295010 = get(c2_119422, NM(742), SITE(198075)); truthy(t295010) ? t295010 : get(c2_119422, NM(516), SITE(198076)); })}; call(G.h3_6465, undefined, t295009, uint32_t(1)); }), TX(2927)}) : TX(2)), TX(5108)});
}
// plain 187225
Value w22997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119673 = c[0]; 
Value s2_119674 = get(self, NM(78), SITE(198850)); Value out10_119675 = listed({({ const Value t295782 = self; invoke(t295782, NM(2271), SITE(198851), nullptr, uint32_t(0)); })}); Value main_119676 = ({ const Value t295785 = ({ const Value t295783 = get(v_119673, NM(2130), SITE(198852)); ({ const Value t295784[] = {Value(function(w22998, "", 1, {}, 2))}; invoke(t295783, NM(510), SITE(198853), t295784, uint32_t(1)); }); }); ({ const Value t295786[] = {Value(function(w22999, "", 1, {}, 2))}; invoke(t295785, NM(381), SITE(198854), t295786, uint32_t(1)); }); });
Value shop2_119677 = ({ const Value t295791 = ({ const Value t295787 = G.ShopView_6076; ({ const Value t295788[] = {v_119673}; invoke(t295787, NM(4371), SITE(198855), t295788, uint32_t(1)); }); }); !truthy(t295791) ? t295791 : ({ const Value t295789 = get(self, NM(388), SITE(198856)); ({ const Value t295790[] = {s2_119674, element(get(self, NM(54), SITE(198857)), 1.0), get(get(get(self, NM(388), SITE(198858)), NM(113), SITE(198859)), NM(1984), SITE(198860))}; invoke(t295789, NM(486), SITE(198861), t295790, uint32_t(3)); }); }); });
if (truthy(shop2_119677)) {
{
(void)({ const Value t295792 = out10_119675; ({ const Value t295793[] = {({ const Value t295794 = get(self, NM(388), SITE(198862)); invoke(t295794, NM(1692), SITE(198863), nullptr, uint32_t(0)); })}; invoke(t295792, NM(2), SITE(198864), t295793, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(388), SITE(198865)), NM(1146), SITE(198866)))) {
(void)({ const Value t295795 = out10_119675; ({ const Value t295796[] = {({ const Value t295797 = self; ({ const Value t295798[] = {v_119673}; invoke(t295797, NM(151), SITE(198867), t295798, uint32_t(1)); }); })}; invoke(t295795, NM(2), SITE(198868), t295796, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_119673, NM(141), SITE(198869)), null)) {
(void)({ const Value t295799 = out10_119675; ({ const Value t295800[] = {glue({TX(19125), ({ const Value t295801[] = {v_119673}; call(G.pic3_6458, undefined, t295801, uint32_t(1)); }), TX(2821)})}; invoke(t295799, NM(2), SITE(198870), t295800, uint32_t(1)); }); });
}
}
if (equal(get(v_119673, NM(2129), SITE(198871)), TX(3316))) {
(void)({ const Value t295802 = out10_119675; ({ const Value t295803[] = {({ const Value t295804 = self; ({ const Value t295805[] = {glue({TX(19126), get(s2_119674, NM(2064), SITE(198872)), TX(235), ({ Value t295807; t295807 = ({ const Value t295808 = get(s2_119674, NM(2134), SITE(198873)); if (t295808.none()) goto L295806; get(t295808, NM(12), SITE(198874)); }); L295806: t295807; })}), Value(array())}; invoke(t295804, NM(1041), SITE(198875), t295805, uint32_t(2)); }); })}; invoke(t295802, NM(2), SITE(198876), t295803, uint32_t(1)); }); });
}
if (truthy(({ const Value t295809 = get(v_119673, NM(39), SITE(198877)); !truthy(t295809) ? t295809 : Value(!equal(get(v_119673, NM(2129), SITE(198878)), TX(3025))); }))) {
(void)({ const Value t295810 = out10_119675; ({ const Value t295811[] = {glue({TX(18666), ({ const Value t295812[] = {get(v_119673, NM(39), SITE(198879))}; call(G.h3_6465, undefined, t295812, uint32_t(1)); }), TX(2776)})}; invoke(t295810, NM(2), SITE(198880), t295811, uint32_t(1)); }); });
}
if (truthy(({ const Value t295813 = get(v_119673, NM(2145), SITE(198881)); !truthy(t295813) ? t295813 : Value(equal(get(v_119673, NM(2129), SITE(198882)), TX(3025))); }))) {
(void)({ const Value t295814 = out10_119675; ({ const Value t295815[] = {({ const Value t295816 = self; ({ const Value t295817[] = {get(v_119673, NM(2145), SITE(198883))}; invoke(t295816, NM(2145), SITE(198884), t295817, uint32_t(1)); }); })}; invoke(t295814, NM(2), SITE(198885), t295815, uint32_t(1)); }); });
}
if (truthy(({ const Value t295821 = ({ Value t295819; t295819 = ({ const Value t295820 = get(v_119673, NM(1965), SITE(198886)); if (t295820.none()) goto L295818; lengthOf(t295820, SITE(198887)); }); L295818: t295819; }); !truthy(t295821) ? t295821 : Value(!truthy(get(v_119673, NM(4223), SITE(198888)))); }))) {
(void)({ const Value t295822 = out10_119675; ({ const Value t295823[] = {({ const Value t295824 = self; ({ const Value t295825[] = {({ const Value t295826 = get(v_119673, NM(1965), SITE(198889)); ({ const Value t295827[] = {Value(function(w23000, "", 1, {}, 2))}; invoke(t295826, NM(53), SITE(198890), t295827, uint32_t(1)); }); })}; invoke(t295824, NM(1965), SITE(198891), t295825, uint32_t(1)); }); })}; invoke(t295822, NM(2), SITE(198892), t295823, uint32_t(1)); }); });
}
if (truthy(({ const Value t295828 = get(v_119673, NM(2138), SITE(198893)); !truthy(t295828) ? t295828 : Value(!looseEqual(get(v_119673, NM(2139), SITE(198894)), null)); }))) {
(void)({ const Value t295829 = out10_119675; ({ const Value t295830[] = {(({ Value t295835 = get(self, NM(132), SITE(198900)); equal(t295835, get(v_119673, NM(2139), SITE(198901))); }) ? glue({TX(19127), ({ const Value t295831 = global(NM(1444), SITE(198895)); ({ const Value t295832[] = {get(self, NM(54), SITE(198896))}; invoke(t295831, NM(1445), SITE(198897), t295832, uint32_t(1)); }); }), TX(19128)}) : glue({TX(19129), get(v_119673, NM(2139), SITE(198898)), TX(19130), ({ const Value t295833[] = {({ const Value t295834 = get(v_119673, NM(2140), SITE(198899)); truthy(t295834) ? t295834 : TX(2); })}; call(G.h3_6465, undefined, t295833, uint32_t(1)); }), TX(19131)}))}; invoke(t295829, NM(2), SITE(198902), t295830, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_119673, NM(2139), SITE(198903)), null) && !equal(({ Value t295837; t295837 = ({ const Value t295838 = get(self, NM(3778), SITE(198904)); const Value t295839 = get(t295838, NM(2540), SITE(198905)); if (t295839.none()) goto L295836; call(t295839, t295838, nullptr, uint32_t(0)); }); L295836: t295837; }), Value(0.0)))) {
(void)({ const Value t295840 = out10_119675; ({ const Value t295841[] = {TX(19132)}; invoke(t295840, NM(2), SITE(198906), t295841, uint32_t(1)); }); });
}
(void)({ const Value t295842 = get(v_119673, NM(2130), SITE(198907)); ({ const Value t295843[] = {Value(function(w23001, "", 2, {out10_119675, main_119676, v_119673, self}, 2))}; invoke(t295842, NM(21), SITE(198908), t295843, uint32_t(1)); }); });
if (truthy(({ const bool t295844 = equal(get(v_119673, NM(2129), SITE(198909)), TX(3025)); !t295844 ? Value(t295844) : lengthOf(get(v_119673, NM(2081), SITE(198910)), SITE(198911)); }))) {
(void)({ const Value t295845 = out10_119675; ({ const Value t295846[] = {glue({TX(19133), ({ const Value t295847 = self; ({ const Value t295848[] = {get(v_119673, NM(2081), SITE(198912))}; invoke(t295847, NM(2758), SITE(198913), t295848, uint32_t(1)); }); })})}; invoke(t295845, NM(2), SITE(198914), t295846, uint32_t(1)); }); });
}
if (equal(get(v_119673, NM(2129), SITE(198915)), TX(3316))) {
(void)({ const Value t295849 = out10_119675; ({ const Value t295850[] = {glue({TX(19134), (equal(get(self, NM(328), SITE(198916)), TX(5198)) ? TX(15032) : TX(2)), TX(19135), (equal(get(self, NM(328), SITE(198917)), TX(5198)) ? TX(18929) : TX(19136)), TX(19137)})}; invoke(t295849, NM(2), SITE(198918), t295850, uint32_t(1)); }); });
}
return made(SHAPE(3183), {get(v_119673, NM(82), SITE(198919)), get(v_119673, NM(1622), SITE(198920)), get(v_119673, NM(1450), SITE(198921)), ({ const Value t295851 = get(v_119673, NM(694), SITE(198922)); truthy(t295851) ? t295851 : listed({TX(3129)}); }), ({ const Value t295852 = out10_119675; ({ const Value t295853[] = {TX(2)}; invoke(t295852, NM(17), SITE(198923), t295853, uint32_t(1)); }); }), shop2_119677, (truthy(main_119676) ? ({ const Value t295854 = self; ({ const Value t295855[] = {main_119676, get(main_119676, NM(516), SITE(198924))}; invoke(t295854, NM(2135), SITE(198925), t295855, uint32_t(2)); }); }) : TX(2))});
}
// function 187275
Value w23008(const Call& c) { (void)c;      
return null;
}
// group7 189176
Value w23250(const Call& c) { (void)c;     Value t_119988 = c[0]; Value q2_119989 = restArgs(c, 1); 
Value x_119990 = ({ const Value t297293 = q2_119989; ({ const Value t297294[] = {TX(2)}; invoke(t297293, NM(17), SITE(200269), t297294, uint32_t(1)); }); });
return (truthy(x_119990) ? glue({TX(19293), (truthy(t_119988) ? glue({TX(2910), t_119988, TX(2774)}) : TX(2)), TX(19294), x_119990, TX(19295)}) : TX(2));
}
// listOf 189185
Value w23261(const Call& c) { Globals& G = *now_; (void)c;     Value k_120003 = c[0]; 
Value q2_120004 = element(G.OPT_6718, k_120003);
if (!truthy(q2_120004)) {
return TX(2);
}
bool many4_120005 = equal(k_120003, TX(255));
Value item_120008 = Value(function(w23265, "item", 1, {k_120003, Value(many4_120005), q2_120004}, 2));
Value band7_120009 = (truthy(element(G.BAND4_6738, k_120003)) ? ({ const Value t297323 = ({ const Value t297321 = element(G.BAND4_6738, k_120003); ({ const Value t297322[] = {Value(function(w23266, "", 1, {item_120008, q2_120004, k_120003, Value(many4_120005)}, 2))}; invoke(t297321, NM(16), SITE(200284), t297322, uint32_t(1)); }); }); ({ const Value t297324[] = {TX(19296)}; invoke(t297323, NM(17), SITE(200285), t297324, uint32_t(1)); }); }) : ({ const Value t297327 = ({ const Value t297325 = get(q2_120004, NM(204), SITE(200286)); ({ const Value t297326[] = {item_120008}; invoke(t297325, NM(16), SITE(200287), t297326, uint32_t(1)); }); }); ({ const Value t297328[] = {TX(2)}; invoke(t297327, NM(17), SITE(200288), t297328, uint32_t(1)); }); }));
Value end2_120010 = ((equal(k_120003, TX(19301)) || equal(k_120003, TX(19302))) ? add(add(TX(19297), G.CHEV_6720), TX(5108)) : (equal(k_120003, TX(19300)) ? TX(19298) : (truthy(({ const bool t297329 = many4_120005; !t297329 ? Value(t297329) : get(get(G.S36_6506, NM(594), SITE(200289)), NM(115), SITE(200290)); })) ? TX(19299) : TX(2))));
return glue({TX(19303), get(q2_120004, NM(65), SITE(200291)), TX(5058), band7_120009, end2_120010, TX(2821)});
}
// slide3 189229
Value w23276(const Call& c) { (void)c;     Value k_120038 = c[0]; Value n3_120039 = c[1]; Value v_120040 = c[2]; Value hi_120041 = c[3]; Value t297413 = c[4]; if (t297413.undef()) t297413 = TX(2); Value note2_120042 = t297413; 
return glue({TX(14261), n3_120039, TX(14262), k_120038, TX(19324), k_120038, TX(19325), hi_120041, TX(14266), Value((less(hi_120041, Value(5.0), 1) ? 0.1 : 0.02)), TX(14290), v_120040, TX(19326), note2_120042, TX(14269)});
}
// placeRow 189230
Value w23277(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297414[] = {TX(5008), TX(2867), ({ Arr* t297415 = array(2); t297415->push(listed({TX(2), TX(19327)})); spread(t297415, ({ const Value t297416 = G.WHERES_6507; ({ const Value t297417[] = {Value(function(w23278, "", 1, {}, 2))}; invoke(t297416, NM(16), SITE(200372), t297417, uint32_t(1)); }); })); Value{t297415}; }), get(G.S36_6506, NM(1856), SITE(200373)), add(({ const Value t297420 = ({ const Value t297418 = G.WHERES_6507; ({ const Value t297419[] = {Value(function(w23279, "", 1, {}, 2))}; invoke(t297418, NM(16), SITE(200374), t297419, uint32_t(1)); }); }); ({ const Value t297421[] = {TX(3001)}; invoke(t297420, NM(17), SITE(200375), t297421, uint32_t(1)); }); }), TX(19328))}; call(G.ask_6733, undefined, t297414, uint32_t(5)); });
}
// function 189240
Value w23288(const Call& c) { Globals& G = *now_; (void)c;   const Value o_120050 = c.fn->held_()[0];  Value v_120057 = c[0]; 
return ({ const Value t297500 = ({ const bool t297497 = !equal(G.openK_6716, TX(19301)); t297497 ? Value(t297497) : ({ const Value t297496[] = {v_120057, get(o_120050, NM(132), SITE(200442))}; call(G.isOn_6727, undefined, t297496, uint32_t(2)); }); }); truthy(t297500) ? t297500 : Value(!truthy(({ const Value t297498 = listed({Value(1.0), Value(2.0), Value(G.MINE_1822)}); ({ const Value t297499[] = {Value(num(v_120057))}; invoke(t297498, NM(306), SITE(200443), t297499, uint32_t(1)); }); }))); });
}
// function 190372
Value w23540(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6693, undefined, nullptr, uint32_t(0));
}
// nameOf 191370
Value w23597(const Call& c) { Globals& G = *now_; (void)c;     Value i_120390 = c[0]; 
return ({ const Value t299075[] = {element(G.cars5_6484, i_120390)}; call(G.called_4986, undefined, t299075, uint32_t(1)); });
}
// function 191440
Value w23614(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120401 = c.fn->held_()[0];   
return ({ const Value t299119[] = {get(e_120401, NM(596), SITE(201860))}; call(G.take2_6893, undefined, t299119, uint32_t(1)); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w44, "townfolk.js:46 function"},
{(const void*)w143, "germanykit.js:8 shift"},
{(const void*)w160, "germanykit.js:28 truss"},
{(const void*)f207, "germanyview.js:106 f0"},
{(const void*)w232, "germanydom.js:16 function"},
{(const void*)w343, "road.js:66 trend"},
{(const void*)w375, "road.js:143 function"},
{(const void*)f464, "road.js:197 blind"}, {(const void*)w464, "road.js:197 blind"},
{(const void*)f620, "carart.js:1194 cut3"},
{(const void*)f630, "carart.js:1221 meet2"},
{(const void*)w760, "roadcars.js:98 function"},
{(const void*)f811, "lampmap.js:6 dipped"},
{(const void*)w836, "figure.js:168 function"},
{(const void*)w860, "figure.js:207 cone"},
{(const void*)f1038, "nature.js:20 tame"}, {(const void*)w1038, "nature.js:20 tame"},
{(const void*)w1303, "stationlocal.js:110 function"},
{(const void*)f1411, "stationwild.js:14 wild"},
{(const void*)w1497, "stationwild.js:54 function"},
{(const void*)g1511, "stationwild.js:56 function"}, {(const void*)w1511, "stationwild.js:56 function"},
{(const void*)g1534, "stationwild.js:62 function"}, {(const void*)w1534, "stationwild.js:62 function"},
{(const void*)w1590, "stationrest.js:58 function"},
{(const void*)w1594, "stationrest.js:59 function"},
{(const void*)w1603, "stationrest.js:63 function"},
{(const void*)g1634, "stationmoonrest.js:11 leap"}, {(const void*)w1634, "stationmoonrest.js:11 leap"},
{(const void*)g1668, "stationmoonrest.js:40 function"}, {(const void*)w1668, "stationmoonrest.js:40 function"},
{(const void*)w1783, "stationway.js:29 function"},
{(const void*)f1888, "clouds.js:294 flash"},
{(const void*)f1901, "weather.js:242 n3"},
{(const void*)w1922, "shopthings.js:72 function"},
{(const void*)f1991, "roadpaint.js:15 surface"},
{(const void*)f2038, "roadpaint.js:66 max12"},
{(const void*)f2085, "roadpaint.js:95 curb"},
{(const void*)f2128, "lightview.js:16 sunLines"},
{(const void*)f2131, "lightview.js:28 cone"},
{(const void*)f2160, "sites.js:300 layout2"},
{(const void*)f2210, "gate.js:26 at18"},
{(const void*)f2222, "gate.js:40 t"},
{(const void*)f2261, "roadview.js:276 ocean"},
{(const void*)f2283, "roadview.js:380 down5"},
{(const void*)f2448, "roadview.js:682 w2"},
{(const void*)w2472, "roadview.js:718 function"},
{(const void*)f2599, "roadview.js:314 standing4"},
{(const void*)f2927, "africalittles.js:16 woman"},
{(const void*)f2993, "stalls.js:46 smoke3"},
{(const void*)w3111, "asiaplaces.js:59 function"},
{(const void*)f3132, "asiaplaces.js:111 windows3"},
{(const void*)f3216, "floridaview.js:92 done2"},
{(const void*)w3236, "floridaview.js:307 function"},
{(const void*)f3301, "floridaplaces.js:140 seacow"},
{(const void*)f3334, "moonlock.js:80 lockSounds"}, {(const void*)w3334, "moonlock.js:80 lockSounds"},
{(const void*)f3372, "mooncity.js:45 x"},
{(const void*)f3474, "mooncity.js:172 garden"},
{(const void*)w3498, "mooncity.js:188 function"},
{(const void*)w3670, "dreamview.js:131 function"},
{(const void*)w3745, "japantokyo.js:58 function"},
{(const void*)w3777, "japantokyo.js:135 function"},
{(const void*)w3797, "japantokyo.js:161 function"},
{(const void*)f3839, "japantokyo.js:222 dome2"},
{(const void*)w3863, "japantowns.js:23 function"},
{(const void*)w3946, "japanroad.js:25 function"},
{(const void*)w4006, "gorge.js:13 function"},
{(const void*)f4016, "gorge.js:37 dress6"},
{(const void*)f4053, "bridges.js:12 Q6"},
{(const void*)w4097, "earth.js:47 function"},
{(const void*)w4145, "earth.js:88 function"},
{(const void*)f4169, "earth.js:124 to2"},
{(const void*)f4175, "roofs.js:86 at18"},
{(const void*)f4256, "borewall.js:29 hoop"},
{(const void*)w4396, "form3.js:102 function"},
{(const void*)f4405, "form3.js:113 atCut"},
{(const void*)f4514, "houses.js:16 ds"},
{(const void*)f4559, "lineup.js:10 lamps"},
{(const void*)f4576, "storypeople.js:13 turn4"},
{(const void*)w4595, "cast.js:50 function"},
{(const void*)f4652, "meet.js:93 on13"},
{(const void*)w4812, "solid.js:10 function"},
{(const void*)f4869, "solid.js:61 card5"},
{(const void*)w4929, "solid.js:84 wide"},
{(const void*)w5018, "solid.js:162 function"},
{(const void*)w5073, "traffic.js:520 function"},
{(const void*)f5088, "eight.js:7 run9"},
{(const void*)w5226, "order.js:10 function"},
{(const void*)f5291, "board.js:27 sec7"},
{(const void*)w5305, "board.js:67 function"},
{(const void*)w5331, "board.js:135 function"},
{(const void*)w5337, "echo.js:11 function"},
{(const void*)f5348, "body.js:37 rub"},
{(const void*)w5377, "builder.js:31 function"},
{(const void*)f5421, "builder.js:14 open11"},
{(const void*)f5480, "builder.js:135 shelfGroup"}, {(const void*)w5480, "builder.js:135 shelfGroup"},
{(const void*)w5482, "builder.js:135 function"},
{(const void*)w5572, "careerroad.js:68 function"},
{(const void*)w5586, "career.js:175 newCareer"},
{(const void*)w5655, "career.js:424 function"},
{(const void*)w5821, "career.js:946 function"},
{(const void*)w5837, "shopcal.js:15 function"},
{(const void*)w5866, "shoprudy.js:33 function"},
{(const void*)f5929, "shopmarta.js:47 cat"}, {(const void*)w5929, "shopmarta.js:47 cat"},
{(const void*)w5973, "shopollie.js:55 function"},
{(const void*)w6014, "shopollie.js:94 function"},
{(const void*)w6120, "shophome.js:61 function"},
{(const void*)w6182, "shopshed.js:123 function"},
{(const void*)w6292, "shopshed.js:263 function"},
{(const void*)w6382, "shopacts.js:36 at"},
{(const void*)w6488, "shopdeal.js:9 function"},
{(const void*)w6553, "shopbig.js:34 function"},
{(const void*)f6568, "shopbig.js:54 y"},
{(const void*)w6580, "shopfilm.js:51 function"},
{(const void*)w6607, "storyart.js:153 back"},
{(const void*)w6661, "main.js:188 function"},
{(const void*)w6690, "main.js:513 function"},
{(const void*)w6726, "main.js:736 function"},
{(const void*)f6900, "draw.js:265 pour"},
{(const void*)w7008, "dials2.js:105 back"},
{(const void*)w7168, "dials.js:45 figs"},
{(const void*)w7279, "dials.js:248 back"},
{(const void*)w7318, "dials.js:339 wing"},
{(const void*)w7334, "dials.js:379 function"},
{(const void*)w7636, "report.js:42 function"},
{(const void*)w7703, "motion.js:41 event"},
{(const void*)w7809, "many.js:26 function"},
{(const void*)w7919, "germanyview.js:86 function"},
{(const void*)w8024, "germanydom.js:90 stadium"},
{(const void*)w8077, "pumproofs.js:42 reachOf"},
{(const void*)w8107, "germanystation.js:47 function"},
{(const void*)f8184, "alpsview.js:70 way4"},
{(const void*)f8196, "alpsview.js:85 top3"},
{(const void*)w8216, "alpsview.js:131 ibex"},
{(const void*)w8250, "alpsview.js:164 snowpoles"},
{(const void*)w8292, "germanysights.js:77 hopbarn"},
{(const void*)w8429, "germanyland.js:173 function"},
{(const void*)w8482, "germanylittles.js:43 fruitstall"},
{(const void*)w8526, "germanylittles.js:116 boars"},
{(const void*)w8576, "roadlean.js:10 secs"},
{(const void*)w8637, "bodylight.js:59 lamp2"},
{(const void*)w8650, "paint.js:80 draw"},
{(const void*)w8697, "bones.js:40 function"},
{(const void*)w8709, "dusk.js:19 st2"},
{(const void*)w8733, "dusk.js:40 fromSide"},
{(const void*)w8743, "carpipes.js:18 split2"},
{(const void*)w8755, "carart.js:1266 function"},
{(const void*)w8808, "carart.js:1341 function"},
{(const void*)w8818, "roadfine.js:7 function"},
{(const void*)f8844, "roadfine.js:74 on13"},
{(const void*)w8858, "roadcars.js:23 function"},
{(const void*)w8920, "roadkit.js:51 boards3"},
{(const void*)f8937, "roadfast.js:29 W0"},
{(const void*)w8981, "roadclose.js:21 step"},
{(const void*)w9032, "roadroom.js:8 halfOf"},
{(const void*)w9060, "roadroom.js:62 function"},
{(const void*)w9070, "roadhand.js:13 constructor"},
{(const void*)w9077, "roadhand.js:23 carries"},
{(const void*)w9086, "roadhand.js:46 soil"},
{(const void*)w9232, "traffic.js:130 forget"},
{(const void*)w9244, "traffic.js:158 ground"},
{(const void*)w9252, "traffic.js:237 lanes"},
{(const void*)w9301, "figure.js:44 sitsip"},
{(const void*)w9374, "figure.js:117 dustoff"},
{(const void*)w9379, "figure.js:122 fall"},
{(const void*)w9387, "figure.js:131 weld"},
{(const void*)w9435, "wildkin.js:137 monkey"},
{(const void*)w9486, "roadside.js:64 rails"},
{(const void*)w9542, "moonsuit.js:6 q"},
{(const void*)w9629, "roadstop.js:11 laneZ"},
{(const void*)w9653, "roadstop.js:121 walkers"},
{(const void*)w9660, "roadstop.js:129 park"},
{(const void*)w9757, "stationrest.js:32 function"},
{(const void*)w9866, "stationmoon.js:7 function"},
{(const void*)w9909, "stationlife.js:90 pet"},
{(const void*)w9946, "stationlife.js:125 function"},
{(const void*)w9985, "stationlife.js:177 function"},
{(const void*)w10127, "roadsky.js:74 biplane"},
{(const void*)w10313, "roadage.js:119 g"},
{(const void*)w10356, "roadage.js:174 ageOf"},
{(const void*)w10439, "clouds.js:114 side3"},
{(const void*)w10503, "weather.js:152 step"},
{(const void*)w10513, "weather.js:206 floods"},
{(const void*)f10602, "wild.js:145 xAt"},
{(const void*)w10645, "weatherview.js:89 function"},
{(const void*)w10679, "shopthings.js:16 P22"},
{(const void*)w10734, "shopthings.js:103 pegboard"},
{(const void*)w10778, "shopthings.js:138 function"},
{(const void*)w10790, "shopwrecks.js:8 function"},
{(const void*)w10807, "shopwrecks.js:77 function"},
{(const void*)w10828, "shopwrecks.js:107 state"},
{(const void*)w10875, "roaddust.js:80 stone"},
{(const void*)w10899, "light.js:16 s8"},
{(const void*)w10925, "light.js:160 step"},
{(const void*)w10950, "sites.js:15 function"},
{(const void*)w10957, "sites.js:23 face"},
{(const void*)w10967, "sites.js:36 crowd"},
{(const void*)w11080, "sites.js:200 build"},
{(const void*)w11097, "sites.js:230 function"},
{(const void*)w11242, "alpssights.js:74 engadinvillage"},
{(const void*)w11300, "alpsvillage.js:65 overlift"},
{(const void*)w11328, "alpsland.js:19 dolomites"},
{(const void*)w11368, "alpsland.js:94 function"},
{(const void*)w11525, "nevadaview.js:42 yucca"},
{(const void*)w11568, "nevadaview.js:228 function"},
{(const void*)f11584, "nevadaview.js:252 d"},
{(const void*)w11609, "nevadaview.js:277 dogs"},
{(const void*)f11638, "nevadaview.js:341 mat5"},
{(const void*)w11820, "nevadasights.js:51 function"},
{(const void*)w11862, "nevadasights.js:100 fireview"},
{(const void*)w11912, "nevadasights.js:157 feedlot"},
{(const void*)w11963, "nevadalittles.js:53 yoga"},
{(const void*)w11991, "nevadalittles.js:93 skaters"},
{(const void*)w12327, "africalittles.js:84 barber"},
{(const void*)w12339, "africalittles.js:98 function"},
{(const void*)w12516, "africamarket.js:38 function"},
{(const void*)w12596, "asiaview.js:61 fern"},
{(const void*)w12606, "asiaview.js:61 function"},
{(const void*)f12651, "asiaview.js:284 sail2"},
{(const void*)w12680, "asiaview.js:326 spirit"},
{(const void*)w12685, "asiaview.js:332 function"},
{(const void*)w12701, "asiaview.js:359 waterlights"},
{(const void*)w12850, "africaplaces.js:8 function"},
{(const void*)w12852, "africaplaces.js:11 date"},
{(const void*)w12864, "africaplaces.js:28 flats"},
{(const void*)w12876, "africaplaces.js:128 ringlight"},
{(const void*)f12953, "africaplaces.js:215 up6"},
{(const void*)w12980, "africa.js:12 roll2"},
{(const void*)w13012, "africa.js:92 species"},
{(const void*)w13062, "asiabazaar.js:26 function"},
{(const void*)w13074, "asiabazaar.js:40 isTown"},
{(const void*)w13087, "asiabazaar.js:55 function"},
{(const void*)w13101, "asiabazaar.js:72 function"},
{(const void*)f13209, "floridaview.js:138 col"},
{(const void*)w13264, "floridaview.js:211 rocketpark"},
{(const void*)w13267, "floridaview.js:213 waterslides"},
{(const void*)w13314, "floridaview.js:265 gatorswim"},
{(const void*)w13600, "florida.js:58 species"},
{(const void*)w13654, "moonlock.js:30 lockState"},
{(const void*)w13655, "moonlock.js:37 reach5"},
{(const void*)w13699, "moonstamp.js:50 roofing"},
{(const void*)f13731, "moonstamp.js:82 r"},
{(const void*)w13747, "moontown.js:30 old"},
{(const void*)w13760, "moontown.js:46 market"},
{(const void*)w13803, "moontown.js:96 frisbee"},
{(const void*)w13889, "mooncity.js:239 function"},
{(const void*)w14109, "dream.js:34 species"},
{(const void*)w14268, "japansights.js:4 at9"},
{(const void*)w14311, "japanplaces.js:40 function"},
{(const void*)w14382, "japanlittles.js:19 hex5"},
{(const void*)w14428, "japanlittles.js:79 monkwalk"},
{(const void*)w14512, "japancars.js:36 function"},
{(const void*)w14548, "japan.js:18 open6"},
{(const void*)w14574, "japan.js:91 function"},
{(const void*)w14679, "coarse.js:75 HOME4"},
{(const void*)w14766, "roofs.js:112 function"},
{(const void*)w14846, "borewall.js:4 mixc8"},
{(const void*)w14877, "backs.js:6 nevada"},
{(const void*)w14886, "close.js:5 mixc9"},
{(const void*)w14928, "moon.js:25 closed"},
{(const void*)w14964, "moon.js:66 MOUTH"},
{(const void*)w15023, "moon.js:114 function"},
{(const void*)w15217, "form3.js:93 pieces2"},
{(const void*)w15388, "scene.js:82 unbridged"},
{(const void*)w15442, "scene.js:184 function"},
{(const void*)w15458, "scene.js:192 span7"},
{(const void*)w15664, "scene.js:419 back3"},
{(const void*)w15730, "pen.js:14 nums2"},
{(const void*)w15773, "solid.js:4 function"},
{(const void*)w15780, "solid.js:167 function"},
{(const void*)w15905, "traffic.js:160 bigear"},
{(const void*)w15983, "traffic.js:293 lid"},
{(const void*)w16090, "traffic.js:493 function"},
{(const void*)w16160, "traffic.js:617 nose"},
{(const void*)w16215, "eight.js:4 pts2"},
{(const void*)w16236, "eight.js:142 bonnet"},
{(const void*)w16300, "young.js:11 function"},
{(const void*)w16302, "young.js:12 function"},
{(const void*)w16431, "street.js:149 dash"},
{(const void*)w16451, "street.js:318 function"},
{(const void*)w16463, "street.js:445 front"},
{(const void*)w16465, "street.js:464 dash"},
{(const void*)w16539, "icons.js:521 rear"},
{(const void*)w16720, "hoods.js:49 draw"},
{(const void*)w16811, "out.js:40 function"},
{(const void*)w16858, "maker.js:31 function"},
{(const void*)w16869, "mirror.js:11 get"},
{(const void*)w16876, "mirror.js:21 tidy"},
{(const void*)w16900, "rules.js:50 function"},
{(const void*)w16942, "moonview.js:47 function"},
{(const void*)w17052, "others.js:69 pair"},
{(const void*)w17364, "cab.js:26 state"},
{(const void*)w17465, "scene.js:144 gap"},
{(const void*)w17571, "scene.js:576 fold"},
{(const void*)f17580, "scene.js:603 body3"},
{(const void*)w17773, "profile.js:9 greeted"},
{(const void*)f17836, "garage.js:75 n3"},
{(const void*)w17924, "crowd.js:132 worry"},
{(const void*)w17929, "crowd.js:143 crashed"},
{(const void*)g17974, "crowd.js:255 load"}, {(const void*)w17974, "crowd.js:255 load"},
{(const void*)w17999, "crowd.js:290 function"},
{(const void*)w18028, "surroundlife.js:27 function"},
{(const void*)w18074, "surroundlife.js:75 function"},
{(const void*)w18086, "surroundlife.js:88 function"},
{(const void*)w18197, "surroundlife.js:200 function"},
{(const void*)w18231, "surroundlife.js:212 function"},
{(const void*)w18398, "surround.js:210 function"},
{(const void*)w18404, "surround.js:218 function"},
{(const void*)w18509, "station.js:127 function"},
{(const void*)f18725, "stage.js:45 act5"},
{(const void*)w18757, "stage.js:120 function"},
{(const void*)w18762, "stage.js:131 straps"},
{(const void*)w18926, "board.js:38 function"},
{(const void*)w18984, "roaddock.js:64 edge"},
{(const void*)w19063, "roadfeel.js:9 step"},
{(const void*)w19074, "tour.js:27 function"},
{(const void*)w19100, "tour.js:69 function"},
{(const void*)w19136, "tour.js:158 function"},
{(const void*)w19470, "story.js:93 then"},
{(const void*)w19509, "story.js:161 then"},
{(const void*)w19518, "story.js:179 log"},
{(const void*)w19531, "story.js:210 act"},
{(const void*)w19539, "story.js:223 none"},
{(const void*)w19613, "story.js:339 tease"},
{(const void*)w19732, "career.js:14 r3"},
{(const void*)w19760, "career.js:92 kindsFor"},
{(const void*)w19851, "career.js:313 spare3"},
{(const void*)w19994, "career.js:546 cash"},
{(const void*)w20005, "career.js:554 inspect"},
{(const void*)w20046, "career.js:589 rescue"},
{(const void*)w20090, "career.js:641 fits"},
{(const void*)w20104, "career.js:650 function"},
{(const void*)w20128, "career.js:709 lent"},
{(const void*)w20148, "career.js:899 function"},
{(const void*)w20171, "career.js:961 paid"},
{(const void*)w20207, "career.js:1005 function"},
{(const void*)w20313, "career.js:1058 trap"},
{(const void*)f20350, "careerrun.js:36 id"},
{(const void*)w20407, "shoprudy.js:1 planks"},
{(const void*)w20468, "shopcar.js:16 coated"},
{(const void*)w20554, "shopollie.js:1 lathe"},
{(const void*)w20578, "shopunder.js:43 highFor"},
{(const void*)w20583, "shopollie.js:12 fits"},
{(const void*)w20780, "shopdrive.js:25 key5"},
{(const void*)w20788, "shopdrive.js:60 function"},
{(const void*)w20789, "shopdrive.js:60 function"},
{(const void*)w21037, "shopshed.js:111 no"},
{(const void*)w21114, "shopacts.js:170 paint"},
{(const void*)w21177, "shoplife.js:34 at"},
{(const void*)w21307, "shopsound.js:36 function"},
{(const void*)w21352, "shop.js:47 function"},
{(const void*)w21397, "shop.js:92 function"},
{(const void*)w21726, "firstevening.js:70 function"},
{(const void*)w21731, "firstevening.js:77 function"},
{(const void*)w21844, "tin.js:70 put"},
{(const void*)w21888, "lastweek.js:40 calendar"},
{(const void*)w22234, "storyart.js:90 stopped"},
{(const void*)w22276, "storyart.js:106 mick"},
{(const void*)w22523, "storyart.js:219 function"},
{(const void*)w22541, "storyart.js:226 live"},
{(const void*)w22664, "roadcards.js:25 wood4"},
{(const void*)w22668, "roadcards.js:29 steeple"},
{(const void*)w22705, "roadcards.js:59 function"},
{(const void*)w22826, "careerview.js:95 function"},
{(const void*)w22834, "careerview.js:110 function"},
{(const void*)w22884, "careerview.js:163 row"},
{(const void*)w22997, "careerview.js:275 plain"},
{(const void*)w23008, "storyvoice.js:15 function"},
{(const void*)w23250, "main.js:374 group7"},
{(const void*)w23261, "main.js:379 listOf"},
{(const void*)w23276, "main.js:392 slide3"},
{(const void*)w23277, "main.js:393 placeRow"},
{(const void*)w23288, "main.js:400 function"},
{(const void*)w23540, "main.js:588 function"},
{(const void*)w23597, "main.js:768 nameOf"},
{(const void*)w23614, "makerwork.js:5 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
