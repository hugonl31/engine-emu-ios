#include "game.hpp"
// edges 9922
Value f33(Value w_7850, Value t_7851) { Globals& G = *now_; 
if (truthy(get(t_7851, NM(125), SITE(281)))) {
return get(t_7851, NM(125), SITE(282));
}
Value id_7852 = get(get(w_7850, NM(79), SITE(283)), NM(50), SITE(284)); Value c2_7853 = ({ const Value t387 = w_7850; ({ const Value t388[] = {Value((num(({ Value t389 = get(t_7851, NM(78), SITE(285)); add(t389, get(t_7851, NM(76), SITE(286))); })) / 2.0))}; invoke(t387, NM(126), SITE(287), t388, uint32_t(1)); }); });
Value e_7854 = ({ const Value t390 = element(G.EDGE_387, id_7852); truthy(t390) ? t390 : get(G.EDGE_387, NM(127), SITE(288)); });
if ((equal(id_7852, TX(35)) && equal(get(c2_7853, NM(128), SITE(289)), TX(79)))) {
(void)(e_7854 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7852, TX(80)) && !truthy(get(get(c2_7853, NM(129), SITE(290)), NM(130), SITE(291))))) {
(void)(e_7854 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7852, TX(34)) && equal(get(c2_7853, NM(128), SITE(292)), TX(81)))) {
(void)(e_7854 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t393 = listed({({ Value t391 = get(t_7851, NM(78), SITE(293)); add(t391, element(e_7854, 0.0)); }), Value(({ Value t392 = get(t_7851, NM(76), SITE(294)); (num(t392) - num(element(e_7854, 1.0))); }))}); set(t_7851, NM(125), t393, SITE(295)); t393; });
}
// function 10225
Value w64(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_8067 = c.fn->held_()[0]; const Value j_8066 = c.fn->held_()[1]; const double k_8069 = num(c.fn->held_()[2]);  Value e_8070 = c[0]; 
return ({ const Value t674[] = {Value((({ double t675 = double(i32(num(seed2_8067)) | i32(0.0)); (t675 + (97.0 * num(e_8070))); }) + 33.0)), j_8066, Value(k_8069)}; call(G.hash_260, undefined, t674, uint32_t(3)); });
}
// lie 10544
Value f79(Value D10_8165, Value ground5_8166, Value X_8167, Value H6_8168, Value z_8169, double T5_8170, Value prof_8171, double near13_8172, double reach8_8173, Value memo2_8174, double k_8175, double soft9_8176, double foot8_8177) { Globals& G = *now_; if (missing(reach8_8173)) reach8_8173 = 1000000000.0; if (missing(memo2_8174)) memo2_8174 = Value(object()); if (missing(k_8175)) k_8175 = 1.0; if (missing(soft9_8176)) soft9_8176 = 0.0; if (missing(foot8_8177)) foot8_8177 = 0.0; 
double ex_8178 = (num(get(D10_8165, NM(7), SITE(630))) * T5_8170); double ez_8179 = (num(get(D10_8165, NM(146), SITE(631))) * T5_8170);
double tl_8180 = 1.0;
if (less(add(z_8169, Value(ez_8179)), Value(near13_8172), 0)) {
(void)(tl_8180 = Jmax(0.02, ((num(z_8169) - near13_8172) / (-ez_8179))));
}
if (((std::fabs(ez_8179) * tl_8180) > reach8_8173)) {
(void)(tl_8180 = (reach8_8173 / std::fabs(ez_8179)));
}
if ((({ Value t792 = get(memo2_8174, NM(220), SITE(632)); !equal(t792, get(D10_8165, NM(220), SITE(633))); }) || (std::fabs(({ Value t793 = get(memo2_8174, NM(221), SITE(634)); (num(t793) - tl_8180); })) > 0.08))) {
{
(void)({ const Value t794 = get(D10_8165, NM(220), SITE(635)); set(memo2_8174, NM(220), t794, SITE(636)); t794; });
(void)({ const double t795 = tl_8180; set(memo2_8174, NM(221), Value(t795), SITE(637)); t795; });
(void)({ const Value t797 = ({ const Value t796[] = {add(X_8167, Value(((ex_8178 * tl_8180) / 2.0))), add(z_8169, Value(((ez_8179 * tl_8180) / 2.0)))}; call(ground5_8166, undefined, t796, uint32_t(2)); }); set(memo2_8174, NM(134), t797, SITE(638)); t797; });
(void)({ const Value t799 = ({ const Value t798[] = {add(X_8167, Value((ex_8178 * tl_8180))), add(z_8169, Value((ez_8179 * tl_8180)))}; call(ground5_8166, undefined, t798, uint32_t(2)); }); set(memo2_8174, NM(135), t799, SITE(639)); t799; });
}
}
double t0_8181 = tl_8180; double ray_8182 = (T5_8170 * Jhypot(1.0, num(get(D10_8165, NM(210), SITE(640)))));
(void)(tl_8180 = Jmax(0.05, ({ double t801 = tl_8180; (t801 + Jmax((-0.3), ({ double t800 = f80(tl_8180, foot8_8177, soft9_8176, ray_8182); (t800 / Jmax(0.3, (num(get(D10_8165, NM(210), SITE(641))) * T5_8170))); }))); })));
if ((less(add(z_8169, Value((ez_8179 * tl_8180))), Value(near13_8172), 0) && (ez_8179 < 0.0))) {
(void)(tl_8180 = Jmax(0.02, ((num(z_8169) - near13_8172) / (-ez_8179))));
}
Value L3_8185 = Value(array()); Value R5_8186 = Value(array());
double last4_8187 = 0.0;
{ double i_8191 = 0.0;
for (; ({ double t803 = i_8191; less(Value(t803), lengthOf(G.LEVELS_443, SITE(642)), 0); }); (i_8191 = (i_8191 + 1.0))) {
{
double u_8192 = ({ Value t805 = ({ Value t804 = G.LEVELS_443; element(t804, i_8191); }); Jmin(num(t805), tl_8180); }); double w_8193 = Jmax(0.0, ({ double t806 = ((num(element(prof_8171, i_8191)) * T5_8170) * k_8175); (t806 + f80(u_8192, foot8_8177, soft9_8176, ray_8182)); })); Value y_8194 = f81(u_8192, t0_8181, H6_8168, memo2_8174);
(void)({ const Value t807 = L3_8185; ({ const Value t808[] = {Value(({ Value t809 = add(X_8167, Value((ex_8178 * u_8192))); (num(t809) - (num(get(D10_8165, NM(218), SITE(643))) * w_8193)); })), y_8194, Value(Jmax(near13_8172, ({ Value t810 = add(z_8169, Value((ez_8179 * u_8192))); (num(t810) - (num(get(D10_8165, NM(219), SITE(644))) * w_8193)); })))}; invoke(t807, NM(2), SITE(645), t808, uint32_t(3)); }); });
(void)({ const Value t811 = R5_8186; ({ const Value t812[] = {listed({({ Value t813 = add(X_8167, Value((ex_8178 * u_8192))); add(t813, Value((num(get(D10_8165, NM(218), SITE(646))) * w_8193))); }), y_8194, Value(Jmax(near13_8172, num(({ Value t814 = add(z_8169, Value((ez_8179 * u_8192))); add(t814, Value((num(get(D10_8165, NM(219), SITE(647))) * w_8193))); }))))})}; invoke(t811, NM(2), SITE(648), t812, uint32_t(1)); }); });
(void)(last4_8187 = u_8192);
if (({ Value t816 = ({ Value t815 = G.LEVELS_443; element(t815, i_8191); }); less(t816, Value(tl_8180), 3); })) {
break;
}
}
} }
if (({ double t817 = last4_8187; (t817 < tl_8180); })) {
(void)({ const Value t818 = L3_8185; ({ const Value t819[] = {add(X_8167, Value((ex_8178 * tl_8180))), f81(tl_8180, t0_8181, H6_8168, memo2_8174), add(z_8169, Value((ez_8179 * tl_8180)))}; invoke(t818, NM(2), SITE(649), t819, uint32_t(3)); }); });
}
{ double i_8195 = (num(lengthOf(R5_8186, SITE(650))) - 1.0);
for (; (i_8195 >= 0.0); (i_8195 = (i_8195 - 1.0))) {
(void)({ const Value t821 = L3_8185; ({ Arr* t822 = array(1); spread(t822, element(R5_8186, i_8195)); const Value t822r = invoke(t821, NM(2), SITE(651), t822->a, uint32_t(t822->n)); keep(t822); t822r; }); });
} }
(void)({ const Value t823 = add(z_8169, Value(Jmin(0.0, (ez_8179 * tl_8180)))); set(L3_8185, NM(76), t823, SITE(652)); t823; });
return L3_8185;
}
// function 13368
Value w233(const Call& c) { (void)c;   const double mid5_9422 = num(c.fn->held_()[0]); const double o_9423 = num(c.fn->held_()[1]); const double b_9424 = num(c.fn->held_()[2]);  Value d_9437 = c[0]; 
return listed({Value((mid5_9422 + ((num(d_9437) * o_9423) * 0.56))), Value(b_9424), Value((o_9423 * 0.13)), Value(15.0)});
}
// flag 14582
Value f250(Value K_9538, Value x_9539, Value y_9540, Value m3_9541, double h4_9542, Value seed2_9543) { Globals& G = *now_; 
const Value t3171 = K_9538; needObject(t3171); Value c2_9544 = get(t3171, NM(167), SITE(2073)); Value css12_9545 = get(t3171, NM(268), SITE(2074)); Value L3_9546 = get(t3171, NM(198), SITE(2075)); Value mixc17_9547 = get(t3171, NM(269), SITE(2076)); Value red_9548 = ({ const Value t3173 = ({ const Value t3172[] = {K_9538}; call(G.near2_702, undefined, t3172, uint32_t(1)); }); ({ const Value t3174[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3173, undefined, t3174, uint32_t(1)); }); }); Value wh_9549 = ({ const Value t3176 = ({ const Value t3175[] = {K_9538}; call(G.near2_702, undefined, t3175, uint32_t(1)); }); ({ const Value t3177[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3176, undefined, t3177, uint32_t(1)); }); }); double w_9550 = (1.5 * num(m3_9541)); Value t_9551 = add(Value((num(get(K_9538, NM(161), SITE(2077))) * 3.0)), seed2_9543);
(void)({ const Value t3178 = get(K_9538, NM(274), SITE(2078)); set(c2_9544, NM(185), t3178, SITE(2079)); t3178; });
(void)({ const double t3179 = Jmax(0.8, (0.07 * num(m3_9541))); set(c2_9544, NM(189), Value(t3179), SITE(2080)); t3179; });
(void)({ const Value t3180 = c2_9544; invoke(t3180, NM(186), SITE(2081), nullptr, uint32_t(0)); });
(void)({ const Value t3181 = c2_9544; ({ const Value t3182[] = {x_9539, y_9540}; invoke(t3181, NM(193), SITE(2082), t3182, uint32_t(2)); }); });
(void)({ const Value t3183 = c2_9544; ({ const Value t3184[] = {x_9539, Value((num(y_9540) - (h4_9542 * num(m3_9541))))}; invoke(t3183, NM(192), SITE(2083), t3184, uint32_t(2)); }); });
(void)({ const Value t3185 = c2_9544; invoke(t3185, NM(190), SITE(2084), nullptr, uint32_t(0)); });
double d_9552 = (-Jsign(num(({ const Value t3186 = get(get(K_9538, NM(158), SITE(2085)), NM(307), SITE(2086)); truthy(t3186) ? t3186 : Value(1.0); }))));
for (Walk t3187((equal(get(get(get(K_9538, NM(157), SITE(2087)), NM(79), SITE(2088)), NM(50), SITE(2089)), TX(36)) ? (truthy(Jmod(num(seed2_9543), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_9549}), listed({Value(0.5), Value(1.0), ({ const Value t3190 = ({ const Value t3189[] = {K_9538}; call(G.near2_702, undefined, t3189, uint32_t(1)); }); ({ const Value t3191[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3190, undefined, t3191, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3193 = ({ const Value t3192[] = {K_9538}; call(G.near2_702, undefined, t3192, uint32_t(1)); }); ({ const Value t3194[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3193, undefined, t3194, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_9548}), listed({Value(0.67), Value(1.0), ({ const Value t3196 = ({ const Value t3195[] = {K_9538}; call(G.near2_702, undefined, t3195, uint32_t(1)); }); ({ const Value t3197[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3196, undefined, t3197, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_9543), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_9548}), listed({Value(0.5), Value(1.0), wh_9549})}) : listed({listed({Value(0.0), Value(0.33), red_9548}), listed({Value(0.33), Value(0.67), wh_9549}), listed({Value(0.67), Value(1.0), red_9548})})))); t3187.next();) { const Value t3188 = listOf(t3187.now()); Value a2_9553 = element(t3188, 0.0); Value b_9554 = element(t3188, 1.0); Value col_9555 = element(t3188, 2.0);
{
(void)({ const Value t3198 = col_9555; set(c2_9544, NM(27), t3198, SITE(2090)); t3198; });
(void)({ const Value t3199 = c2_9544; invoke(t3199, NM(186), SITE(2091), nullptr, uint32_t(0)); });
double H6_9556 = (1.1 * num(m3_9541));
{ double e_9557 = 0.0;
for (; (e_9557 <= 6.0); (e_9557 = (e_9557 + 1.0))) {
(void)({ const Value t3201 = c2_9544; ({ const Value t3202[] = {add(x_9539, Value((((d_9552 * e_9557) / 6.0) * w_9550))), Value(({ double t3206 = ({ double t3205 = ({ double t3203 = (num(y_9540) - (h4_9542 * num(m3_9541))); (t3203 + (num(a2_9553) * H6_9556)); }); (t3205 + (({ double t3204 = ((std::sin((num(t_9551) - e_9557)) * 0.07) * num(m3_9541)); (t3204 * e_9557); }) / 3.0)); }); (t3206 + ((e_9557 * 0.04) * num(m3_9541))); }))}; invoke(t3201, NM(192), SITE(2092), t3202, uint32_t(2)); }); });
} }
{ double e_9558 = 6.0;
for (; (e_9558 >= 0.0); (e_9558 = (e_9558 - 1.0))) {
(void)({ const Value t3208 = c2_9544; ({ const Value t3209[] = {add(x_9539, Value((((d_9552 * e_9558) / 6.0) * w_9550))), Value(({ double t3213 = ({ double t3212 = ({ double t3210 = (num(y_9540) - (h4_9542 * num(m3_9541))); (t3210 + (num(b_9554) * H6_9556)); }); (t3212 + (({ double t3211 = ((std::sin((num(t_9551) - e_9558)) * 0.07) * num(m3_9541)); (t3211 * e_9558); }) / 3.0)); }); (t3213 + ((e_9558 * 0.04) * num(m3_9541))); }))}; invoke(t3208, NM(192), SITE(2093), t3209, uint32_t(2)); }); });
} }
(void)({ const Value t3214 = c2_9544; invoke(t3214, NM(188), SITE(2094), nullptr, uint32_t(0)); });
}
}
(void)({ mixc17_9547; undefined; });
(void)({ css12_9545; undefined; });
(void)({ L3_9546; undefined; });
return undefined;
}
// function 16543
Value w289(const Call& c) { (void)c;   const Value a2_9880 = c.fn->held_()[0]; Box* x_9906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9881 = num(c.fn->held_()[2]);  const Value t4055 = listOf(c[0]); Value u_9909 = element(t4055, 0.0); Value v_9910 = element(t4055, 1.0); 
return listed({add(add(a2_9880, x_9906->v), u_9909), add(Value(b_9881), v_9910)});
}
// function 20592
Value w339(const Call& c) { (void)c;     Value o_10349 = c[0]; 
return get(o_10349, NM(468), SITE(3231));
}
// function 20792
Value w378(const Call& c) { (void)c;     Value a2_10491 = c[0]; Value b_10492 = c[1]; 
return Value((num(a2_10491) - num(b_10492)));
}
// keep4 20388
Value f395(Value map_10561, Value k_10562, Value make6_10563, double max12_10564) { 
Value v_10565 = ({ const Value t5338 = map_10561; ({ const Value t5339[] = {k_10562}; invoke(t5338, NM(203), SITE(3424), t5339, uint32_t(1)); }); });
if (!truthy(v_10565)) {
{
if (less(get(map_10561, NM(204), SITE(3425)), Value(max12_10564), 3)) {
(void)({ const Value t5340 = map_10561; ({ const Value t5341[] = {get(({ const Value t5343 = ({ const Value t5342 = map_10561; invoke(t5342, NM(474), SITE(3426), nullptr, uint32_t(0)); }); invoke(t5343, NM(531), SITE(3427), nullptr, uint32_t(0)); }), NM(532), SITE(3428))}; invoke(t5340, NM(533), SITE(3429), t5341, uint32_t(1)); }); });
}
(void)({ const Value t5344 = map_10561; ({ const Value t5345[] = {k_10562, (v_10565 = ({ const Value t5346[] = {k_10562}; call(make6_10563, undefined, t5346, uint32_t(1)); }))}; invoke(t5344, NM(206), SITE(3430), t5345, uint32_t(2)); }); });
}
}
return v_10565;
}
// idOf3 20421
double f405(double j_10592, double i_10593, Box* N8_10158) { 
return ((j_10592 * num(N8_10158->v)) + i_10593);
}
// ahead3 21025
Value f470(Value s2_10781, Value kind4_10782, Value max12_10783, Value list5_10204, Box* land2_10142, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; if (missing(max12_10783)) max12_10783 = Value((200.0 * G.KM_819)); 
{ Value a2_10784 = s2_10781;
for (; ({ Value t5649 = a2_10784; less(t5649, add(s2_10781, max12_10783), 0); }); (void)(a2_10784 = ({ Value t5647 = a2_10784; add(t5647, Value((40.0 * G.KM_819))); }))) {
{
Value l_10785 = ({ const Value t5652 = ({ Value t5651 = a2_10784; f467(t5651, ({ Value t5650 = a2_10784; add(t5650, Value((40.0 * G.KM_819))); }), kind4_10782, land2_10142, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); }); ({ const Value t5653[] = {Value(function(w471, "", 1, {s2_10781}, 2))}; invoke(t5652, NM(386), SITE(3680), t5653, uint32_t(1)); }); });
if (truthy(l_10785)) {
return l_10785;
}
}
} }
return null;
}
Value w470(const Call& c) { (void)c; const Value list5_10204 = c.fn->held_()[0]; Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f470(c[0], c[1], c[2], list5_10204, land2_10142, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// card4 21517
Value f505(Value n3_11083, double x_11084, Value y_11085, double z_11086, double w_11087, double h4_11088, Value put7_10974, Value uv_10981) { 
(void)({ Value t5961 = listed({listed({Value((x_11084 - w_11087)), Value((num(y_11085) - h4_11088)), Value(z_11086)}), listed({Value((x_11084 + w_11087)), Value((num(y_11085) - h4_11088)), Value(z_11086)}), listed({Value((x_11084 + w_11087)), add(y_11085, Value(h4_11088)), Value(z_11086)}), listed({Value((x_11084 - w_11087)), add(y_11085, Value(h4_11088)), Value(z_11086)})}); f496(n3_11083, t5961, listed({f504((-1.0), 0.72), f504((-1.0), 0.78)}), 6.0, MISSING, put7_10974, uv_10981); });
(void)({ Value t5962 = listed({listed({Value((x_11084 + w_11087)), Value((num(y_11085) - h4_11088)), Value(z_11086)}), listed({Value((x_11084 - w_11087)), Value((num(y_11085) - h4_11088)), Value(z_11086)}), listed({Value((x_11084 - w_11087)), add(y_11085, Value(h4_11088)), Value(z_11086)}), listed({Value((x_11084 + w_11087)), add(y_11085, Value(h4_11088)), Value(z_11086)})}); f496(n3_11083, t5962, listed({f504(1.0, 0.72), f504(1.0, 0.78)}), 6.0, MISSING, put7_10974, uv_10981); });
return undefined;
}
// limb6 28724
Value f730(Value l_12847, double t_12848, Value col_12849, Value c2_12832, Value line9_12836, double w_12835, Value tone3_12837) { 
(void)({ const Value t10378 = TX(109); set(c2_12832, NM(184), t10378, SITE(6996)); t10378; });
(void)({ const Value t10379 = c2_12832; invoke(t10379, NM(186), SITE(6997), nullptr, uint32_t(0)); });
(void)({ const Value t10380 = l_12847; ({ const Value t10381[] = {Value(function(w731, "", 2, {c2_12832}, 2))}; invoke(t10380, NM(21), SITE(6998), t10381, uint32_t(1)); }); });
(void)({ const Value t10382 = line9_12836; set(c2_12832, NM(185), t10382, SITE(6999)); t10382; });
(void)({ const double t10383 = (t_12848 + (1.6 * w_12835)); set(c2_12832, NM(189), Value(t10383), SITE(7000)); t10383; });
(void)({ const Value t10384 = c2_12832; invoke(t10384, NM(190), SITE(7001), nullptr, uint32_t(0)); });
(void)({ const Value t10386 = ({ const Value t10385[] = {col_12849}; call(tone3_12837, undefined, t10385, uint32_t(1)); }); set(c2_12832, NM(185), t10386, SITE(7002)); t10386; });
(void)({ const double t10387 = t_12848; set(c2_12832, NM(189), Value(t10387), SITE(7003)); t10387; });
(void)({ const Value t10388 = c2_12832; invoke(t10388, NM(190), SITE(7004), nullptr, uint32_t(0)); });
return undefined;
}
// function 29350
Value w741(const Call& c) { (void)c;   const double s2_12914 = num(c.fn->held_()[0]);  Value i_12915 = c[0]; 
return ({ const bool t10506 = ((equal(get(i_12915, NM(57), SITE(7098)), TX(41)) || equal(get(i_12915, NM(57), SITE(7099)), TX(42))) || ((((equal(get(i_12915, NM(57), SITE(7100)), TX(246)) || equal(get(i_12915, NM(57), SITE(7101)), TX(225))) || equal(get(i_12915, NM(57), SITE(7102)), TX(79))) || equal(get(i_12915, NM(57), SITE(7103)), TX(223))) && (std::fabs((num(get(i_12915, NM(78), SITE(7104))) - s2_12914)) < 7.0))); t10506 ? Value(t10506) : ({ const Value t10505 = ({ const Value t10504 = ({ const Value t10503 = get(i_12915, NM(76), SITE(7105)); !truthy(t10503) ? t10503 : Value(!equal(get(i_12915, NM(57), SITE(7106)), TX(222))); }); !truthy(t10504) ? t10504 : Value((s2_12914 > (num(get(i_12915, NM(78), SITE(7107))) - 20.0))); }); !truthy(t10505) ? t10505 : Value(less(Value(s2_12914), add(get(i_12915, NM(76), SITE(7108)), Value(20.0)), 0)); }); });
}
// bone2 33429
Value f775(Value p_13275, Value T5_13276, Value col_13277, Box* few2_13220, Value got_13221, Value c2_13194, bool big4_13207, Value line9_13204, double w_13201) { Globals& G = *now_; 
if (truthy(few2_13220->v)) {
return ({ ({ const Value t11345 = got_13221; ({ const Value t11346[] = {listed({p_13275, T5_13276, col_13277, Value(true)})}; invoke(t11345, NM(2), SITE(7742), t11346, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t11347 = c2_13194; invoke(t11347, NM(186), SITE(7743), nullptr, uint32_t(0)); });
(void)({ const Value t11348 = p_13275; ({ const Value t11349[] = {Value(function(w776, "", 2, {c2_13194}, 2))}; invoke(t11348, NM(21), SITE(7744), t11349, uint32_t(1)); }); });
if (big4_13207) {
{
(void)({ const Value t11350 = line9_13204; set(c2_13194, NM(185), t11350, SITE(7745)); t11350; });
(void)({ const Value t11351 = add(T5_13276, Value((1.3 * w_13201))); set(c2_13194, NM(189), t11351, SITE(7746)); t11351; });
(void)({ const Value t11352 = c2_13194; invoke(t11352, NM(190), SITE(7747), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11353 = col_13277; set(c2_13194, NM(185), t11353, SITE(7748)); t11353; });
(void)({ const Value t11355 = ({ const Value t11354[] = {T5_13276, Value((1.1 * w_13201))}; call(G.max2_1214, undefined, t11354, uint32_t(2)); }); set(c2_13194, NM(189), t11355, SITE(7749)); t11355; });
(void)({ const Value t11356 = c2_13194; invoke(t11356, NM(190), SITE(7750), nullptr, uint32_t(0)); });
return undefined;
}
Value w775(const Call& c) { (void)c; Box* few2_13220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_13221 = c.fn->held_()[1]; const Value c2_13194 = c.fn->held_()[2]; const bool big4_13207 = truthy(c.fn->held_()[3]); const Value line9_13204 = c.fn->held_()[4]; const double w_13201 = num(c.fn->held_()[5]); return Value(f775(c[0], c[1], c[2], few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201)); }
// disc 33461
Value f781(Value X_13290, Value Y_13291, Value R6_13292, Value col_13293, Value ink2_13294, Box* few2_13220, Value got_13221, Value c2_13194, bool big4_13207, Value line9_13204, double w_13201) { Globals& G = *now_; if (missing(ink2_13294)) ink2_13294 = Value(true); 
if (truthy(({ const Value t11383 = few2_13220->v; !truthy(t11383) ? t11383 : Value(!truthy(ink2_13294)); }))) {
return ({ ({ const Value t11384 = got_13221; ({ const Value t11385[] = {listed({listed({listed({X_13290, Y_13291})}), Value((2.0 * num(R6_13292))), col_13293, Value(false)})}; invoke(t11384, NM(2), SITE(7764), t11385, uint32_t(1)); }); }); undefined; });
}
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11386 = c2_13194; invoke(t11386, NM(186), SITE(7765), nullptr, uint32_t(0)); });
(void)({ const Value t11387 = c2_13194; ({ const Value t11388[] = {X_13290, Y_13291, R6_13292, Value(0.0), Value(G.TAU16_1210)}; invoke(t11387, NM(202), SITE(7766), t11388, uint32_t(5)); }); });
(void)({ const Value t11389 = col_13293; set(c2_13194, NM(27), t11389, SITE(7767)); t11389; });
(void)({ const Value t11390 = c2_13194; invoke(t11390, NM(188), SITE(7768), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11391 = ink2_13294; !truthy(t11391) ? t11391 : Value(big4_13207); }))) {
{
(void)({ const Value t11392 = line9_13204; set(c2_13194, NM(185), t11392, SITE(7769)); t11392; });
(void)({ const double t11393 = (0.7 * w_13201); set(c2_13194, NM(189), Value(t11393), SITE(7770)); t11393; });
(void)({ const Value t11394 = c2_13194; invoke(t11394, NM(190), SITE(7771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w781(const Call& c) { (void)c; Box* few2_13220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_13221 = c.fn->held_()[1]; const Value c2_13194 = c.fn->held_()[2]; const bool big4_13207 = truthy(c.fn->held_()[3]); const Value line9_13204 = c.fn->held_()[4]; const double w_13201 = num(c.fn->held_()[5]); return Value(f781(c[0], c[1], c[2], c[3], c[4], few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201)); }
// jack 34099
Value w856(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t12022 = listed({listed({x_13370, y_13371}), listed({add(x_13370, Value(0.3)), Value(0.1)})}); f797(t12022, 0.03, ({ const Value t12021[] = {TX(750)}; call(tint4_13362, undefined, t12021, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// harp 34188
Value w880(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t12143 = (num(x_13370) - 0.1); double t12144 = (num(y_13371) - 0.02); f796(Value(t12143), Value(t12144), 0.11, 0.045, ({ const Value t12142[] = {TX(743)}; call(tint4_13362, undefined, t12142, uint32_t(1)); }), undefined, area5_13365); });
}
// at15 34665
Value f904(double t_13621, Value l_13614) { 
double u_13622 = (1.0 - t_13621);
if (equal(lengthOf(l_13614, SITE(8445)), Value(3.0))) {
return listed({Value(({ double t12802 = ({ double t12801 = ((u_13622 * u_13622) * num(element(element(l_13614, 0.0), 0.0))); (t12801 + (((2.0 * u_13622) * t_13621) * num(element(element(l_13614, 1.0), 0.0)))); }); (t12802 + ((t_13621 * t_13621) * num(element(element(l_13614, 2.0), 0.0)))); })), Value(({ double t12804 = ({ double t12803 = ((u_13622 * u_13622) * num(element(element(l_13614, 0.0), 1.0))); (t12803 + (((2.0 * u_13622) * t_13621) * num(element(element(l_13614, 1.0), 1.0)))); }); (t12804 + ((t_13621 * t_13621) * num(element(element(l_13614, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t12807 = ({ double t12806 = ({ double t12805 = (((u_13622 * u_13622) * u_13622) * num(element(element(l_13614, 0.0), 0.0))); (t12805 + ((((3.0 * u_13622) * u_13622) * t_13621) * num(element(element(l_13614, 1.0), 0.0)))); }); (t12806 + ((((3.0 * u_13622) * t_13621) * t_13621) * num(element(element(l_13614, 2.0), 0.0)))); }); (t12807 + (((t_13621 * t_13621) * t_13621) * num(element(element(l_13614, 3.0), 0.0)))); })), Value(({ double t12810 = ({ double t12809 = ({ double t12808 = (((u_13622 * u_13622) * u_13622) * num(element(element(l_13614, 0.0), 1.0))); (t12808 + ((((3.0 * u_13622) * u_13622) * t_13621) * num(element(element(l_13614, 1.0), 1.0)))); }); (t12809 + ((((3.0 * u_13622) * t_13621) * t_13621) * num(element(element(l_13614, 2.0), 1.0)))); }); (t12810 + (((t_13621 * t_13621) * t_13621) * num(element(element(l_13614, 3.0), 1.0)))); }))});
}
// eyeAt 35243
Value w931(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_13467 = truthy(c.fn->held_()[0]); const double px3_13461 = num(c.fn->held_()[1]); const bool blink2_13484 = truthy(c.fn->held_()[2]); Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_13478 = c.fn->held_()[4]; const Value hcol_13477 = c.fn->held_()[5]; const Value iris_13764 = c.fn->held_()[6]; const Value q2_13457 = c.fn->held_()[7];  Value X_13768 = c[0]; Value Y_13769 = c[1]; Value r_13770 = c[2]; 
if ((!near13_13467 && (px3_13461 < 20.0))) {
return undefined;
}
if (blink2_13484) {
{
(void)({ const Value t13586 = c2_13451->v; invoke(t13586, NM(186), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13587 = c2_13451->v; ({ const Value t13588[] = {Value((num(X_13768) - num(r_13770))), Y_13769}; invoke(t13587, NM(193), SITE(9008), t13588, uint32_t(2)); }); });
(void)({ const Value t13589 = c2_13451->v; ({ const Value t13590[] = {add(X_13768, r_13770), Value((num(Y_13769) - (num(r_13770) * 0.2)))}; invoke(t13589, NM(192), SITE(9009), t13590, uint32_t(2)); }); });
(void)({ const Value t13591 = ink2_13478; set(c2_13451->v, NM(185), t13591, SITE(9010)); t13591; });
(void)({ Value t13593 = c2_13451->v; ({ const double t13592 = (num(r_13770) * 0.5); set(t13593, NM(189), Value(t13592), SITE(9011)); t13592; }); });
(void)({ const Value t13594 = c2_13451->v; invoke(t13594, NM(190), SITE(9012), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t13595 = c2_13451->v; invoke(t13595, NM(186), SITE(9013), nullptr, uint32_t(0)); });
(void)({ const Value t13596 = c2_13451->v; ({ const Value t13597[] = {X_13768, Y_13769, Value((num(r_13770) * 1.18)), Value(0.0), Value(G.TAU17_1232)}; invoke(t13596, NM(202), SITE(9014), t13597, uint32_t(5)); }); });
(void)({ Value t13600 = c2_13451->v; ({ const Value t13599 = ({ const Value t13598[] = {hcol_13477, TX(818), Value(0.5)}; call(G.blend3_1247, undefined, t13598, uint32_t(3)); }); set(t13600, NM(27), t13599, SITE(9015)); t13599; }); });
(void)({ const Value t13601 = c2_13451->v; invoke(t13601, NM(188), SITE(9016), nullptr, uint32_t(0)); });
(void)({ const Value t13602 = c2_13451->v; invoke(t13602, NM(186), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13603 = c2_13451->v; ({ const Value t13604[] = {X_13768, Y_13769, r_13770, Value(0.0), Value(G.TAU17_1232)}; invoke(t13603, NM(202), SITE(9018), t13604, uint32_t(5)); }); });
(void)({ const Value t13605 = iris_13764; set(c2_13451->v, NM(27), t13605, SITE(9019)); t13605; });
(void)({ const Value t13606 = c2_13451->v; invoke(t13606, NM(188), SITE(9020), nullptr, uint32_t(0)); });
(void)({ const Value t13607 = c2_13451->v; invoke(t13607, NM(186), SITE(9021), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13609 = ({ const Value t13608 = get(q2_13457, NM(171), SITE(9022)); !truthy(t13608) ? t13608 : Value(!truthy(get(q2_13457, NM(943), SITE(9023)))); }); truthy(t13609) ? t13609 : get(q2_13457, NM(956), SITE(9024)); }))) {
(void)({ const Value t13610 = c2_13451->v; ({ const Value t13611[] = {X_13768, Y_13769, Value((truthy(get(q2_13457, NM(956), SITE(9025))) ? (num(r_13770) * 0.34) : (num(r_13770) * 0.75))), Value((truthy(get(q2_13457, NM(956), SITE(9026))) ? (num(r_13770) * 0.85) : (num(r_13770) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13610, NM(187), SITE(9027), t13611, uint32_t(7)); }); });
} else {
(void)({ const Value t13612 = c2_13451->v; ({ const Value t13613[] = {X_13768, Y_13769, Value((num(r_13770) * 0.74)), Value(0.0), Value(G.TAU17_1232)}; invoke(t13612, NM(202), SITE(9028), t13613, uint32_t(5)); }); });
}
(void)({ const Value t13614 = TX(818); set(c2_13451->v, NM(27), t13614, SITE(9029)); t13614; });
(void)({ const Value t13615 = c2_13451->v; invoke(t13615, NM(188), SITE(9030), nullptr, uint32_t(0)); });
if ((px3_13461 > 34.0)) {
{
(void)({ const Value t13616 = c2_13451->v; invoke(t13616, NM(186), SITE(9031), nullptr, uint32_t(0)); });
(void)({ const Value t13617 = c2_13451->v; ({ const Value t13618[] = {add(X_13768, Value((num(r_13770) * 0.3))), add(Y_13769, Value((num(r_13770) * 0.4))), Value((num(r_13770) * 0.28)), Value(0.0), Value(G.TAU17_1232)}; invoke(t13617, NM(202), SITE(9032), t13618, uint32_t(5)); }); });
(void)({ const Value t13619 = TX(872); set(c2_13451->v, NM(27), t13619, SITE(9033)); t13619; });
(void)({ const Value t13620 = c2_13451->v; invoke(t13620, NM(188), SITE(9034), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 36764
Value f973(double off3_14230, double a2_14231, double b_14232, double x02_14233, double x12_14234, double lift6_14235, double f3_14209, double big4_14210) { Globals& G = *now_; 
double u_14236 = Jmod((Jmod((f3_14209 - off3_14230), 1.0) + 1.0), 1.0);
if (((u_14236 >= a2_14231) && (u_14236 < b_14232))) {
return listed({Value((num(({ const Value t15398[] = {Value(x02_14233), Value(x12_14234), Value(((u_14236 - a2_14231) / (b_14232 - a2_14231)))}; call(G.mix3_257, undefined, t15398, uint32_t(3)); })) * big4_14210)), Value(0.0), Value(((u_14236 - a2_14231) / (b_14232 - a2_14231)))});
}
double v_14237 = (((u_14236 < a2_14231) ? ((u_14236 + 1.0) - b_14232) : (u_14236 - b_14232)) / ((1.0 - b_14232) + a2_14231)); double e_14238 = ((v_14237 * v_14237) * (3.0 - (2.0 * v_14237)));
return listed({Value((num(({ const Value t15399[] = {Value(x12_14234), Value(x02_14233), Value(e_14238)}; call(G.mix3_257, undefined, t15399, uint32_t(3)); })) * big4_14210)), Value(((lift6_14235 * num(({ const Value t15400[] = {Value((v_14237 * num(G.PI5_1290)))}; call(G.sin4_1285, undefined, t15400, uint32_t(1)); }))) * big4_14210)), Value((1.0 - v_14237))});
}
// mirrorRow 37346
double f991(Value w_14393, Value l_14394, Value X_14395, Value z_14396, Value moon3_14397) { Globals& G = *now_; 
Value B13_14398 = ({ const Value t15824 = w_14393; ({ const Value t15825[] = {X_14395}; invoke(t15824, NM(432), SITE(10333), t15825, uint32_t(1)); }); }); double z1_14399 = Jmax(53.0, num(z_14396)); double r_14400 = Jmin((z1_14399 * 0.5), 2600.0); Value base10_14401 = ((z1_14399 < 100.0) ? ({ const Value t15826 = w_14393; ({ const Value t15827[] = {X_14395}; invoke(t15826, NM(42), SITE(10334), t15827, uint32_t(1)); }); }) : Value((num(({ Value t15835 = ({ Value t15832 = ({ const Value t15828 = w_14393; ({ const Value t15829[] = {Value((num(X_14395) - r_14400))}; invoke(t15828, NM(42), SITE(10335), t15829, uint32_t(1)); }); }); add(t15832, ({ const Value t15830 = w_14393; ({ const Value t15831[] = {add(X_14395, Value(r_14400))}; invoke(t15830, NM(42), SITE(10336), t15831, uint32_t(1)); }); })); }); add(t15835, Value((2.0 * num(({ const Value t15833 = w_14393; ({ const Value t15834[] = {X_14395}; invoke(t15833, NM(42), SITE(10337), t15834, uint32_t(1)); }); }))))); })) / 4.0))); double k_14402 = ((z1_14399 > 100.0) ? 706.0 : 711.0); Value X2_14403 = (truthy(moon3_14397) ? X_14395 : add(X_14395, Value(40000.0)));
Value h4_14404 = ({ const Value t15836 = l_14394; ({ const Value t15837[] = {element(B13_14398, 0.0), X2_14403, Value(z1_14399), base10_14401, Value(k_14402)}; invoke(t15836, NM(767), SITE(10338), t15837, uint32_t(5)); }); });
if (less(element(B13_14398, 2.0), Value(0.002), 1)) {
(void)(h4_14404 = ({ const Value t15838[] = {h4_14404, ({ const Value t15839 = l_14394; ({ const Value t15840[] = {element(B13_14398, 1.0), X2_14403, Value(z1_14399), base10_14401, Value(k_14402)}; invoke(t15839, NM(767), SITE(10339), t15840, uint32_t(5)); }); }), element(B13_14398, 2.0)}; call(G.mix3_257, undefined, t15838, uint32_t(3)); }));
}
Value R5_14405 = ({ Value t15841 = get(l_14394, NM(405), SITE(10340)); element(t15841, element(B13_14398, 0.0)); }); Value Q6_14406 = ({ Value t15842 = get(l_14394, NM(405), SITE(10341)); element(t15842, element(B13_14398, 1.0)); });
if (truthy(({ const Value t15843 = get(R5_14405, NM(493), SITE(10342)); truthy(t15843) ? t15843 : get(Q6_14406, NM(493), SITE(10343)); }))) {
(void)(h4_14404 = Value(Jmax(num(h4_14404), (1.5 + (z1_14399 * 0.012)))));
}
return ({ double t15849 = ({ Value t15846 = h4_14404; Jmin(num(t15846), num(add(add(({ const Value t15844 = w_14393; ({ const Value t15845[] = {X_14395}; invoke(t15844, NM(42), SITE(10344), t15845, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14399 - 45.0) * 0.85))))); }); (t15849 - num(({ const Value t15847 = l_14394; ({ const Value t15848[] = {X_14395, Value(z1_14399), Value(1.0)}; invoke(t15847, NM(338), SITE(10345), t15848, uint32_t(3)); }); }))); });
}
// function 39798
Value w1116(const Call& c) { (void)c;   const Value i_15129 = c.fn->held_()[0]; const Value ink2_15137 = c.fn->held_()[1]; const Value z_15155 = c.fn->held_()[2];  Value K2_15166 = c[0]; 
return ({ const Value t17592 = f1066(K2_15166, i_15129, ink2_15137, undefined); ({ const Value t17593[] = {z_15155}; call(t17592, undefined, t17593, uint32_t(1)); }); });
}
// when 40656
Value w1221(const Call& c) { (void)c;     Value N8_15500 = c[0]; 
return Value(less(get(N8_15500, NM(307), SITE(12318)), Value(8.0), 1));
}
// function 40698
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15524 = c[0]; 
Value a2_15525 = ({ const Value t19151 = S37_15524; ({ const Value t19152[] = {({ const Value t19153 = S37_15524; ({ const Value t19154[] = {TX(1013), TX(1059), TX(1029), TX(40)}; invoke(t19153, NM(1066), SITE(12398), t19154, uint32_t(4)); }); })}; invoke(t19151, NM(1067), SITE(12399), t19152, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19155 = a2_15525; ({ const Value t19156[] = {get(S37_15524, NM(7), SITE(12400)), get(S37_15524, NM(146), SITE(12401))}; invoke(t19155, NM(1065), SITE(12402), t19156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19157 = a2_15525; ({ const Value t19158[] = {TX(1136), Value(4.0), made(SHAPE(140), {(truthy(({ const Value t19159 = S37_15524; ({ const Value t19160[] = {Value(0.4)}; invoke(t19159, NM(259), SITE(12403), t19160, uint32_t(1)); }); })) ? TX(277) : ({ 0.0; undefined; }))})}; invoke(t19157, NM(1069), SITE(12404), t19158, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19161 = a2_15525; ({ const Value t19162[] = {TX(1023), Value(2.0)}; invoke(t19161, NM(1069), SITE(12405), t19162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19163 = a2_15525; ({ const Value t19164[] = {TX(1015), Value(3.0), made(SHAPE(140), {TX(1153)})}; invoke(t19163, NM(1069), SITE(12406), t19164, uint32_t(3)); }); })});
(void)({ const double t19165 = 0.0; set(a2_15525, NM(113), Value(t19165), SITE(12407)); t19165; });
(void)({ const Value t19166 = S37_15524; ({ const Value t19167[] = {TX(1332), Value((-12.0)), a2_15525, Value(0.5)}; invoke(t19166, NM(1051), SITE(12408), t19167, uint32_t(4)); }); });
(void)({ const Value t19168 = S37_15524; ({ const Value t19169[] = {TX(84), get(S37_15524, NM(7), SITE(12409)), Value((num(get(S37_15524, NM(146), SITE(12410))) - 0.02)), made(SHAPE(247), {get(a2_15525, NM(152), SITE(12411)), Value(0.5)})}; invoke(t19168, NM(688), SITE(12412), t19169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19170 = a2_15525; ({ const Value t19171[] = {TX(371), Value(1.0), made(SHAPE(140), {TX(1153)})}; invoke(t19170, NM(1069), SITE(12413), t19171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19172 = a2_15525; ({ const Value t19173[] = {TX(1048), Value(1.2)}; invoke(t19172, NM(1069), SITE(12414), t19173, uint32_t(2)); }); })});
(void)({ const Value t19174 = S37_15524; ({ const Value t19175[] = {TX(1344), get(S37_15524, NM(7), SITE(12415)), get(S37_15524, NM(146), SITE(12416)), Value(90.0), made(SHAPE(245), {Value(0.6)})}; invoke(t19174, NM(1078), SITE(12417), t19175, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t19176 = a2_15525; ({ const Value t19177[] = {TX(1073), Value(2.0)}; invoke(t19176, NM(1069), SITE(12418), t19177, uint32_t(2)); }); })});
(void)({ const Value t19178 = S37_15524; ({ const Value t19179[] = {TX(1074), Value((-18.0)), a2_15525}; invoke(t19178, NM(1051), SITE(12419), t19179, uint32_t(3)); }); });
if (truthy(({ const Value t19180 = S37_15524; ({ const Value t19181[] = {Value(0.35)}; invoke(t19180, NM(259), SITE(12420), t19181, uint32_t(1)); }); }))) {
{
Value b_15526 = ({ const Value t19182 = S37_15524; ({ const Value t19183[] = {TX(1025), TX(9)}; invoke(t19182, NM(1067), SITE(12421), t19183, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19184 = b_15526; ({ const Value t19185[] = {add(get(S37_15524, NM(7), SITE(12422)), Value(1.2)), get(S37_15524, NM(146), SITE(12423))}; invoke(t19184, NM(1065), SITE(12424), t19185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19186 = b_15526; ({ const Value t19187[] = {TX(1073), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19186, NM(1069), SITE(12425), t19187, uint32_t(3)); }); })});
(void)({ const Value t19188 = S37_15524; ({ const Value t19189[] = {TX(84), add(get(S37_15524, NM(7), SITE(12426)), Value(0.3)), Value((num(get(S37_15524, NM(146), SITE(12427))) - 0.02)), made(SHAPE(231), {Value(1.0)})}; invoke(t19188, NM(688), SITE(12428), t19189, uint32_t(4)); }); });
(void)({ const Value t19190 = S37_15524; ({ const Value t19191[] = {TX(1332), Value((-12.0)), b_15526}; invoke(t19190, NM(1051), SITE(12429), t19191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19192 = a2_15525; ({ const Value t19193[] = {TX(1284), Value(1.0), made(SHAPE(235), {Value(1.0), TX(1153)})}; invoke(t19192, NM(1069), SITE(12430), t19193, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19194 = b_15526; ({ const Value t19195[] = {TX(1276), Value(1.6)}; invoke(t19194, NM(1069), SITE(12431), t19195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19196 = S37_15524; ({ const Value t19197[] = {({ const Value t19198 = a2_15525; ({ const Value t19199[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19198, NM(585), SITE(12432), t19199, uint32_t(2)); }); }), ({ const Value t19200 = b_15526; ({ const Value t19201[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19200, NM(585), SITE(12433), t19201, uint32_t(2)); }); })}; invoke(t19196, NM(305), SITE(12434), t19197, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t19202 = a2_15525; invoke(t19202, NM(585), SITE(12435), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41842
static Sleeper g1404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15894 = c[0]; 
Value o_15895 = ({ const Value t21671 = S37_15894; ({ const Value t21672[] = {TX(1262), TX(13)}; invoke(t21671, NM(1067), SITE(14112), t21672, uint32_t(2)); }); }); Value d_15896 = ({ const Value t21673 = S37_15894; ({ const Value t21674[] = {({ const Value t21675 = S37_15894; ({ const Value t21676[] = {TX(1482), TX(1305)}; invoke(t21675, NM(1066), SITE(14113), t21676, uint32_t(2)); }); }), o_15895}; invoke(t21673, NM(1068), SITE(14114), t21674, uint32_t(2)); }); });
(void)({ const Value t21677 = TX(86); set(o_15895, NM(58), t21677, SITE(14115)); t21677; });
(void)({ const Value t21679 = ({ const Value t21678 = TX(1077); set(o_15895, NM(151), t21678, SITE(14116)); t21678; }); set(o_15895, NM(492), t21679, SITE(14117)); t21679; });
(void)(co_await Each{({ const Value t21680 = o_15895; ({ const Value t21681[] = {get(S37_15894, NM(7), SITE(14118)), get(S37_15894, NM(146), SITE(14119)), made(SHAPE(236), {Value(true)})}; invoke(t21680, NM(1065), SITE(14120), t21681, uint32_t(3)); }); })});
Value p_15897 = (co_await Each{({ const Value t21682[] = {S37_15894, d_15896, Value(1.8)}; call(G.poo_6652, undefined, t21682, uint32_t(3)); })});
(void)({ const bool t21683 = true; set(o_15895, NM(677), Value(t21683), SITE(14121)); t21683; });
(void)(co_await Each{({ const Value t21684 = o_15895; ({ const Value t21685[] = {add(get(S37_15894, NM(7), SITE(14122)), Value(1.6)), get(S37_15894, NM(146), SITE(14123)), made(SHAPE(236), {Value(true)})}; invoke(t21684, NM(1065), SITE(14124), t21685, uint32_t(3)); }); })});
Value b_15898 = ({ const Value t21686 = S37_15894; ({ const Value t21687[] = {TX(1025), TX(13)}; invoke(t21686, NM(1067), SITE(14125), t21687, uint32_t(2)); }); });
(void)({ const Value t21688 = TX(86); set(b_15898, NM(58), t21688, SITE(14126)); t21688; });
(void)({ const Value t21690 = ({ const Value t21689 = TX(86); set(b_15898, NM(151), t21689, SITE(14127)); t21689; }); set(b_15898, NM(492), t21690, SITE(14128)); t21690; });
(void)(co_await Each{({ const Value t21691 = b_15898; ({ const Value t21692[] = {add(get(p_15897, NM(7), SITE(14129)), Value(0.05)), get(S37_15894, NM(146), SITE(14130)), made(SHAPE(236), {Value(true)})}; invoke(t21691, NM(1065), SITE(14131), t21692, uint32_t(3)); }); })});
(void)({ const Value t21693 = S37_15894; ({ const Value t21694[] = {TX(1333), Value((-24.0)), b_15898}; invoke(t21693, NM(1051), SITE(14132), t21694, uint32_t(3)); }); });
(void)({ const double t21695 = 0.0; set(b_15898, NM(492), Value(t21695), SITE(14133)); t21695; });
(void)({ const Value t21696 = ({ 0.0; undefined; }); set(b_15898, NM(58), t21696, SITE(14134)); t21696; });
(void)({ const double t21697 = 0.0; set(p_15897, NM(1080), Value(t21697), SITE(14135)); t21697; });
(void)(co_await Each{({ const Value t21698 = b_15898; ({ const Value t21699[] = {TX(1276), Value(2.4)}; invoke(t21698, NM(1069), SITE(14136), t21699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21700 = b_15898; ({ const Value t21701[] = {TX(1106), Value(3.0)}; invoke(t21700, NM(1069), SITE(14137), t21701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21702 = S37_15894; ({ const Value t21703[] = {({ const Value t21704 = b_15898; ({ const Value t21705[] = {TX(1273), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t21704, NM(1069), SITE(14138), t21705, uint32_t(3)); }); }), ({ const Value t21706 = o_15895; ({ const Value t21707[] = {TX(1131), Value(3.0), made(SHAPE(235), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t21706, NM(1069), SITE(14139), t21707, uint32_t(3)); }); })}; invoke(t21702, NM(305), SITE(14140), t21703, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21708 = S37_15894; ({ const Value t21709[] = {({ const Value t21710 = o_15895; ({ const Value t21711[] = {Value(1.0), made(SHAPE(229), {Value(2.0)})}; invoke(t21710, NM(585), SITE(14141), t21711, uint32_t(2)); }); }), ({ const Value t21712 = b_15898; ({ const Value t21713[] = {Value((-1.0))}; invoke(t21712, NM(585), SITE(14142), t21713, uint32_t(1)); }); })}; invoke(t21708, NM(305), SITE(14143), t21709, uint32_t(2)); }); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42041
Value w1434(const Call& c) { (void)c;   const Value a2_15951 = c.fn->held_()[0];  Value q2_15956 = c[0]; 
return Value(!equal(q2_15956, a2_15951));
}
// trip2 42669
static Sleeper g1501(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16100 = c[0]; Value kind3_16101 = c[1]; 
Value me_16102 = get(S37_16100, NM(997), SITE(15317)); Value z_16103 = ({ Value t23384 = get(me_16102, NM(146), SITE(15318)); add(t23384, Value((truthy(({ const Value t23382 = G.RIGHT_1499; ({ const Value t23383[] = {get(get(S37_16100, NM(581), SITE(15319)), NM(79), SITE(15320))}; invoke(t23382, NM(311), SITE(15321), t23383, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_16104 = add(get(me_16102, NM(7), SITE(15322)), Value(0.25));
(void)({ const Value t23385 = S37_16100; ({ const Value t23386[] = {TX(1475), Value((-13.0)), me_16102}; invoke(t23385, NM(1051), SITE(15323), t23386, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23387 = S37_16100; ({ const Value t23388[] = {Value(0.75)}; invoke(t23387, NM(1004), SITE(15324), t23388, uint32_t(1)); }); })});
Value a2_16105 = ({ const Value t23392 = ({ const Value t23389 = S37_16100; ({ const Value t23390[] = {({ Obj* t23391 = object(2); copyInto(t23391, G.DRIVER_1462); t23391->put(NM(57), TX(976)); Value{t23391}; }), x_16104, z_16103}; invoke(t23389, NM(482), SITE(15325), t23390, uint32_t(3)); }); }); set(S37_16100, NM(134), t23392, SITE(15326)); t23392; });
(void)({ const double t23393 = 1.0; set(a2_16105, NM(152), Value(t23393), SITE(15327)); t23393; });
(void)({ const Value t23394 = S37_16100; ({ const Value t23395[] = {TX(1414), Value((-13.0)), me_16102, Value(0.7)}; invoke(t23394, NM(1051), SITE(15328), t23395, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23396 = S37_16100; ({ const Value t23397[] = {Value(1.0)}; invoke(t23396, NM(1004), SITE(15329), t23397, uint32_t(1)); }); })});
if (equal(kind3_16101, TX(1005))) {
{
(void)(co_await Each{({ const Value t23398 = a2_16105; ({ const Value t23399[] = {get(G.WC_1467, NM(1008), SITE(15330)), get(G.Z_1512, NM(372), SITE(15331))}; invoke(t23398, NM(1065), SITE(15332), t23399, uint32_t(2)); }); })});
(void)({ const Value t23400 = S37_16100; ({ const Value t23401[] = {TX(1475), Value((-22.0)), a2_16105}; invoke(t23400, NM(1051), SITE(15333), t23401, uint32_t(3)); }); });
(void)({ const bool t23402 = true; set(a2_16105, NM(1096), Value(t23402), SITE(15334)); t23402; });
(void)({ const Value t23403 = S37_16100; ({ const Value t23404[] = {TX(1512), Value((-24.0)), made(SHAPE(246), {get(G.WC_1467, NM(1008), SITE(15335)), Value(25.0)}), Value(9.0)}; invoke(t23403, NM(1051), SITE(15336), t23404, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23405 = S37_16100; ({ const Value t23406[] = {({ const Value t23407 = S37_16100; ({ const Value t23408[] = {Value(15.0), Value(26.0)}; invoke(t23407, NM(153), SITE(15337), t23408, uint32_t(2)); }); })}; invoke(t23405, NM(1004), SITE(15338), t23406, uint32_t(1)); }); })});
(void)({ const Value t23409 = S37_16100; ({ const Value t23410[] = {TX(1513), Value((-20.0)), a2_16105}; invoke(t23409, NM(1051), SITE(15339), t23410, uint32_t(3)); }); });
(void)({ const bool t23411 = false; set(a2_16105, NM(1096), Value(t23411), SITE(15340)); t23411; });
(void)(co_await Each{({ const Value t23412 = a2_16105; ({ const Value t23413[] = {TX(1027), Value(1.8), made(SHAPE(231), {Value((-1.0))})}; invoke(t23412, NM(1069), SITE(15341), t23413, uint32_t(3)); }); })});
}
} else {
{
Value T5_16106 = ({ const Value t23414 = get(S37_16100, NM(1018), SITE(15342)); ({ const Value t23415[] = {S37_16100, x_16104}; invoke(t23414, NM(1103), SITE(15343), t23415, uint32_t(2)); }); }); Value left_16107 = (truthy(T5_16106) ? Value(({ Value t23416 = get(a2_16105, NM(7), SITE(15344)); less(t23416, get(T5_16106, NM(7), SITE(15345)), 0); })) : Value(1.0)); Value X_16108 = (truthy(T5_16106) ? ({ Value t23417 = get(T5_16106, NM(7), SITE(15346)); add(t23417, Value((truthy(left_16107) ? (-G.SEAT2_1465) : G.SEAT2_1465))); }) : get(a2_16105, NM(7), SITE(15347))); Value back5_16109 = Value(function(w1502, "back5", 0, {S37_16100}, 2));
(void)(co_await Each{({ const Value t23418 = a2_16105; ({ const Value t23419[] = {X_16108, Value((G.TZ_1466 - 0.04)), made(SHAPE(293), {back5_16109})}; invoke(t23418, NM(1065), SITE(15348), t23419, uint32_t(3)); }); })});
if (!truthy(get(S37_16100, NM(657), SITE(15349)))) {
{
(void)({ const double t23420 = (truthy(left_16107) ? 1.0 : (-1.0)); set(a2_16105, NM(152), Value(t23420), SITE(15350)); t23420; });

(void)({ const Value t23422 = ({ const Value t23421 = (truthy(T5_16106) ? TX(1214) : TX(972)); set(a2_16105, NM(151), t23421, SITE(15351)); t23421; }); set(a2_16105, NM(492), t23422, SITE(15352)); t23422; });
(void)({ const bool t23423 = true; set(S37_16100, NM(1104), Value(t23423), SITE(15353)); t23423; });
Value cup4_16111 = ({ const Value t23424 = S37_16100; ({ const Value t23425[] = {TX(966), (truthy(T5_16106) ? ({ Value t23426 = get(T5_16106, NM(7), SITE(15354)); add(t23426, Value((truthy(left_16107) ? (-0.2) : 0.2))); }) : add(get(a2_16105, NM(7), SITE(15355)), Value(0.4))), Value((G.TZ_1466 - 0.06)), made(SHAPE(294), {Value((truthy(T5_16106) ? 0.77 : 0.0))})}; invoke(t23424, NM(688), SITE(15356), t23425, uint32_t(4)); }); });
if (truthy(T5_16106)) {
{
(void)(co_await Each{f1503(TX(1214), Value(3.0), undefined, S37_16100, a2_16105)});
while (!truthy(get(S37_16100, NM(657), SITE(15357)))) {
{
Value t_16116 = get(S37_16100, NM(160), SITE(15358)); Value L3_16117 = listed({TX(1214), TX(1214), TX(1358), TX(1358), TX(1514), TX(1359), TX(1214), (less(t_16116, Value(110.0), 1) ? TX(1360) : TX(1214)), (less(t_16116, Value(200.0), 1) ? TX(1360) : TX(1358))}); Value p_16118 = ({ const Value t23427 = S37_16100; ({ const Value t23428[] = {L3_16117}; invoke(t23427, NM(1066), SITE(15359), t23428, uint32_t(1)); }); });
(void)({ const bool t23429 = equal(p_16118, TX(1358)); set(cup4_16111, NM(1096), Value(t23429), SITE(15360)); t23429; });
(void)(co_await Each{({ Value t23434 = (equal(p_16118, TX(1360)) ? ({ const Value t23430 = S37_16100; ({ const Value t23431[] = {Value(18.0), Value(40.0)}; invoke(t23430, NM(153), SITE(15361), t23431, uint32_t(2)); }); }) : ({ const Value t23432 = S37_16100; ({ const Value t23433[] = {Value(5.0), Value(12.0)}; invoke(t23432, NM(153), SITE(15362), t23433, uint32_t(2)); }); })); f1503(p_16118, t23434, made(SHAPE(143), {(equal(p_16118, TX(1358)) ? TX(966) : (equal(p_16118, TX(1514)) ? TX(1017) : (equal(p_16118, TX(1359)) ? TX(86) : ({ 0.0; undefined; })))), (equal(p_16118, TX(1514)) ? TX(1515) : ({ 0.0; undefined; }))}), S37_16100, a2_16105); })});
(void)({ const bool t23435 = false; set(cup4_16111, NM(1096), Value(t23435), SITE(15363)); t23435; });
}
}
}
} else {
while (!truthy(get(S37_16100, NM(657), SITE(15364)))) {
(void)(co_await Each{f1503(TX(972), Value(8.0), undefined, S37_16100, a2_16105)});
}
}
(void)({ const bool t23436 = true; set(cup4_16111, NM(1073), Value(t23436), SITE(15365)); t23436; });
(void)({ const double t23437 = 0.0; set(a2_16105, NM(492), Value(t23437), SITE(15366)); t23437; });
(void)({ const Value t23438 = TX(88); set(a2_16105, NM(151), t23438, SITE(15367)); t23438; });
(void)({ const bool t23439 = false; set(S37_16100, NM(1104), Value(t23439), SITE(15368)); t23439; });
(void)(co_await Each{({ const Value t23440 = a2_16105; ({ const Value t23441[] = {TX(1072), Value(1.9)}; invoke(t23440, NM(1069), SITE(15369), t23441, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t23442 = true; set(S37_16100, NM(1105), Value(t23442), SITE(15370)); t23442; });
(void)(co_await Each{({ const Value t23443 = a2_16105; ({ const Value t23444[] = {x_16104, z_16103}; invoke(t23443, NM(1065), SITE(15371), t23444, uint32_t(2)); }); })});
(void)({ const double t23445 = 1.0; set(a2_16105, NM(152), Value(t23445), SITE(15372)); t23445; });
(void)({ const Value t23446 = S37_16100; ({ const Value t23447[] = {TX(1475), Value((-13.0)), me_16102}; invoke(t23446, NM(1051), SITE(15373), t23447, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23448 = S37_16100; ({ const Value t23449[] = {Value(0.8)}; invoke(t23448, NM(1004), SITE(15374), t23449, uint32_t(1)); }); })});
(void)({ const bool t23450 = true; set(a2_16105, NM(1073), Value(t23450), SITE(15375)); t23450; });
(void)({ const Value t23451 = S37_16100; ({ const Value t23452[] = {TX(1414), Value((-12.0)), me_16102, Value(0.15)}; invoke(t23451, NM(1051), SITE(15376), t23452, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23453 = S37_16100; ({ const Value t23454[] = {Value(0.5)}; invoke(t23453, NM(1004), SITE(15377), t23454, uint32_t(1)); }); })});
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42951
Value w1527(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16182 = c[0]; Value i_16183 = c[1]; 
return ({ const Value t23863 = a2_16182; ({ const Value t23864[] = {Value(({ double t23865 = G.BOARD2_1470; (t23865 + (truthy(i_16183) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t23863, NM(1065), SITE(15595), t23864, uint32_t(2)); }); });
}
// function 43013
static Sleeper g1541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16212 = c[0]; 
Value l_16213 = listed({({ const Value t24028 = S37_16212; ({ const Value t24029[] = {TX(1293), TX(13)}; invoke(t24028, NM(1067), SITE(15694), t24029, uint32_t(2)); }); }), ({ const Value t24030 = S37_16212; ({ const Value t24031[] = {TX(1062), TX(13)}; invoke(t24030, NM(1067), SITE(15695), t24031, uint32_t(2)); }); }), ({ const Value t24032 = S37_16212; ({ const Value t24033[] = {TX(1293), TX(13)}; invoke(t24032, NM(1067), SITE(15696), t24033, uint32_t(2)); }); })});
(void)({ const Value t24034 = S37_16212; ({ const Value t24035[] = {TX(1565), Value((-24.0)), element(l_16213, 0.0)}; invoke(t24034, NM(1051), SITE(15697), t24035, uint32_t(3)); }); });
{ double r_16215 = 0.0;
for (; (r_16215 < 5.0); (r_16215 = (r_16215 + 1.0))) {
{
Value at15_16216 = ({ Value t24039 = get(S37_16212, NM(7), SITE(15698)); add(t24039, ({ const Value t24037 = S37_16212; ({ const Value t24038[] = {Value((-2.5)), Value(2.5)}; invoke(t24037, NM(153), SITE(15699), t24038, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t24040 = S37_16212; ({ Arr* t24041 = array(1); spread(t24041, ({ const Value t24042 = l_16213; ({ const Value t24043[] = {Value(function(w1542, "", 2, {at15_16216, S37_16212}, 2))}; invoke(t24042, NM(16), SITE(15700), t24043, uint32_t(1)); }); })); const Value t24041r = invoke(t24040, NM(305), SITE(15701), t24041->a, uint32_t(t24041->n)); keep(t24041); t24041r; }); })});
if (truthy(({ const Value t24044 = S37_16212; ({ const Value t24045[] = {Value(0.5)}; invoke(t24044, NM(259), SITE(15702), t24045, uint32_t(1)); }); }))) {
(void)({ const Value t24046 = S37_16212; ({ const Value t24047[] = {TX(1307), Value((-21.0)), element(l_16213, Jmod(r_16215, 3.0))}; invoke(t24046, NM(1051), SITE(15703), t24047, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t24048 = S37_16212; ({ const Value t24049[] = {({ const Value t24050 = element(l_16213, Jmod(r_16215, 3.0)); ({ const Value t24051[] = {TX(1299), Value(1.4)}; invoke(t24050, NM(1069), SITE(15704), t24051, uint32_t(2)); }); }), ({ const Value t24052 = element(l_16213, Jmod((r_16215 + 1.0), 3.0)); ({ const Value t24053[] = {TX(1073), Value(1.4)}; invoke(t24052, NM(1069), SITE(15705), t24053, uint32_t(2)); }); })}; invoke(t24048, NM(305), SITE(15706), t24049, uint32_t(2)); }); })});
}
} }
Value m3_16214 = ({ const Value t24054 = S37_16212; ({ const Value t24055[] = {TX(1236), TX(13)}; invoke(t24054, NM(1067), SITE(15707), t24055, uint32_t(2)); }); });
(void)({ const Value t24056 = TX(1308); set(m3_16214, NM(151), t24056, SITE(15708)); t24056; });
(void)({ const Value t24057 = m3_16214; ({ const Value t24058[] = {TX(1401), Value((-24.0))}; invoke(t24057, NM(1111), SITE(15709), t24058, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24059 = m3_16214; ({ const Value t24060[] = {Value((num(get(S37_16212, NM(7), SITE(15710))) - 4.0)), get(S37_16212, NM(146), SITE(15711))}; invoke(t24059, NM(1065), SITE(15712), t24060, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24061 = m3_16214; ({ const Value t24062[] = {TX(1308), Value(1.6)}; invoke(t24061, NM(1069), SITE(15713), t24062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24063 = S37_16212; ({ Arr* t24064 = array(2); t24064->push(({ const Value t24065 = m3_16214; ({ const Value t24066[] = {Value((-1.0))}; invoke(t24065, NM(585), SITE(15714), t24066, uint32_t(1)); }); })); spread(t24064, ({ const Value t24067 = l_16213; ({ const Value t24068[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t24067, NM(16), SITE(15715), t24068, uint32_t(1)); }); })); const Value t24064r = invoke(t24063, NM(305), SITE(15716), t24064->a, uint32_t(t24064->n)); keep(t24064); t24064r; }); })});
co_return undefined;
}
Value w1541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43670
Value w1609(const Call& c) { (void)c;     Value a2_16435 = c[0]; 
return ({ const Value t25493 = ({ 0.0; undefined; }); set(a2_16435, NM(58), t25493, SITE(16638)); t25493; });
}
// function 45296
static Sleeper g1663(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16638 = c[0]; 
Value l_16639 = ({ const Value t26668[] = {S37_16638, listed({TX(1293), TX(1062)}), Value(3.0)}; call(G.group5_1525, undefined, t26668, uint32_t(3)); }); Value m3_16640 = ({ const Value t26669 = S37_16638; ({ const Value t26670[] = {TX(1236), TX(13)}; invoke(t26669, NM(1067), SITE(17411), t26670, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26671 = S37_16638; ({ Arr* t26672 = array(2); t26672->push(({ const Value t26673 = m3_16640; ({ const Value t26674[] = {Value((num(get(S37_16638, NM(7), SITE(17412))) - 3.2)), get(S37_16638, NM(146), SITE(17413)), G.slow3_1524}; invoke(t26673, NM(1065), SITE(17414), t26674, uint32_t(3)); }); })); spread(t26672, ({ const Value t26675 = l_16639; ({ const Value t26676[] = {Value(function(w1664, "", 2, {S37_16638}, 2))}; invoke(t26675, NM(16), SITE(17415), t26676, uint32_t(1)); }); })); const Value t26672r = invoke(t26671, NM(305), SITE(17416), t26672->a, uint32_t(t26672->n)); keep(t26672); t26672r; }); })});
(void)({ const double t26677 = 1.0; set(m3_16640, NM(152), Value(t26677), SITE(17417)); t26677; });
Value far7_16641 = ({ const Value t26678 = l_16639; ({ const Value t26679[] = {Value(function(w1665, "", 2, {S37_16638}, 2))}; invoke(t26678, NM(16), SITE(17418), t26679, uint32_t(1)); }); });
for (Walk t26680(far7_16641); t26680.next();) { const Value t26681 = listOf(t26680.now()); Value a2_16647 = element(t26681, 0.0); Value x_16648 = element(t26681, 1.0);
{
(void)(co_await Each{({ const Value t26682[] = {S37_16638, a2_16647, x_16648, Value(0.5)}; call(G.bound_6663, undefined, t26682, uint32_t(4)); })});
(void)({ const double t26683 = (-1.0); set(a2_16647, NM(152), Value(t26683), SITE(17419)); t26683; });
(void)(co_await Each{({ const Value t26684 = a2_16647; ({ const Value t26685[] = {TX(1130), Value(1.4)}; invoke(t26684, NM(1069), SITE(17420), t26685, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26686 = m3_16640; ({ const Value t26687[] = {TX(1323), Value(2.0)}; invoke(t26686, NM(1069), SITE(17421), t26687, uint32_t(2)); }); })});
const Value t26690 = listOf(element(({ const Value t26688 = far7_16641; ({ const Value t26689[] = {Value(function(w1666, "", 2, {}, 2))}; invoke(t26688, NM(68), SITE(17422), t26689, uint32_t(1)); }); }), 0.0)); Value w_16642 = element(t26690, 0.0);
(void)(co_await Each{({ const Value t26691 = S37_16638; ({ const Value t26692[] = {({ const Value t26693 = w_16642; ({ const Value t26694[] = {TX(378), Value(2.4)}; invoke(t26693, NM(1069), SITE(17423), t26694, uint32_t(2)); }); }), ({ const Value t26695 = m3_16640; ({ const Value t26696[] = {TX(1155), Value(2.0)}; invoke(t26695, NM(1069), SITE(17424), t26696, uint32_t(2)); }); })}; invoke(t26691, NM(305), SITE(17425), t26692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26697 = S37_16638; ({ Arr* t26698 = array(2); t26698->push(({ const Value t26699 = m3_16640; ({ const Value t26700[] = {Value(1.0), G.slow3_1524}; invoke(t26699, NM(585), SITE(17426), t26700, uint32_t(2)); }); })); spread(t26698, ({ const Value t26701 = l_16639; ({ const Value t26702[] = {Value(function(w1667, "", 1, {}, 2))}; invoke(t26701, NM(16), SITE(17427), t26702, uint32_t(1)); }); })); const Value t26698r = invoke(t26697, NM(305), SITE(17428), t26698->a, uint32_t(t26698->n)); keep(t26698); t26698r; }); })});
co_return undefined;
}
Value w1663(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1663(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45307
Value w1666(const Call& c) { (void)c;     Value p_16649 = c[0]; Value q2_16650 = c[1]; 
return Value(({ Value t26710 = element(q2_16650, 1.0); (num(t26710) - num(element(p_16649, 1.0))); }));
}
// via 45697
Value f1731(Value t_16811, Value x2_16812, Value z2_16813) { 
return (less(z2_16813, Value(25.42), 1) ? listed({listed({add(t_16811, Value((less(x2_16812, t_16811, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_16811, Value((less(x2_16812, t_16811, 0) ? (-2.12) : 2.12))), z2_16813})}) : listed({listed({x2_16812, Value(24.3)})}));
}
// put7 52230
Value f1855(Value kind3_18289, double n3_18290, Value hues_18291, Value o_18292, Value l_18265) { 
if ((n3_18290 >= 0.6)) {
(void)({ const Value t30349 = l_18265; ({ const Value t30350[] = {({ Obj* t30351 = object(10); t30351->put(NM(57), kind3_18289); t30351->put(NM(153), Value(n3_18290)); t30351->put(NM(1313), hues_18291); t30351->put(NM(204), Value(0.035)); t30351->put(NM(460), Value(2.4)); t30351->put(NM(612), Value(0.28)); t30351->put(NM(613), Value(0.62)); t30351->put(NM(61), Value(0.0)); t30351->put(NM(557), Value(false)); copyInto(t30351, o_18292); Value{t30351}; })}; invoke(t30349, NM(2), SITE(19909), t30350, uint32_t(1)); }); });
}
return undefined;
}
// blob3 55628
Value f1910(Value s2_18617, double dx_18618, double dy_18619, double k_18620, Value m3_18466, Value c2_18455, Value PX_18459, Value z_18465, Value PY_18460, Value world_18461) { Globals& G = *now_; 
const Value t31222 = listOf(s2_18617); Value X_18621 = element(t31222, 0.0); Value v_18622 = element(t31222, 1.0); Value r_18623 = element(t31222, 2.0); Value i_18624 = element(t31222, 3.0); const Value t31223 = listOf(f1905(X_18621, v_18622, PX_18459, z_18465, m3_18466, PY_18460, world_18461)); Value x_18625 = element(t31223, 0.0); Value y_18626 = element(t31223, 1.0); double n3_18627 = 6.0; double R5_18628 = ((num(r_18623) * num(m3_18466)) * k_18620);
{ double e_18629 = 0.0;
for (; (e_18629 <= n3_18627); (e_18629 = (e_18629 + 1.0))) {
{
Value w_18630 = ({ double t31227 = ({ double t31225 = (e_18629 / n3_18627); (t31225 * G.TAU31_1880); }); add(Value(t31227), ({ const Value t31226[] = {i_18624, Value(5.0)}; call(G.hash_260, undefined, t31226, uint32_t(2)); })); }); double l_18631 = (R5_18628 * (0.82 + (0.3 * num(({ const Value t31228[] = {i_18624, Value(Jmod(e_18629, n3_18627))}; call(G.hash_260, undefined, t31228, uint32_t(2)); }))))); Value px3_18632 = add(add(x_18625, Value((dx_18618 * num(m3_18466)))), Value(((std::cos(num(w_18630)) * l_18631) * 1.25))); Value py2_18633 = add(add(y_18626, Value((dy_18619 * num(m3_18466)))), Value(((std::sin(num(w_18630)) * l_18631) * 0.82)));
if (truthy(e_18629)) { (void)({ const Value t31229 = c2_18455; ({ const Value t31230[] = {px3_18632, py2_18633}; invoke(t31229, NM(192), SITE(20300), t31230, uint32_t(2)); }); });
 } else { (void)({ const Value t31231 = c2_18455; ({ const Value t31232[] = {px3_18632, py2_18633}; invoke(t31231, NM(193), SITE(20301), t31232, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 56440
Value w1993(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19180 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32092 = G.OURS_265; (t32092 + ({ double t32091 = G.LANE_264; (t32091 * (num(l_19180->v) - 0.5)); })); }));
}
// function 56469
Value w2010(const Call& c) { (void)c;   Box* mid5_19102 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_19074 = c.fn->held_()[1]; const Value e_19212 = c.fn->held_()[2];  Value i_19213 = c[0]; 
return Value(({ double t32135 = f2001(element(Q6_19074, i_19213)); (t32135 + (num(e_19212) * Jmax(0.16, (num(get(element(Q6_19074, i_19213), NM(1348), SITE(20949))) * 0.36)))); }));
}
// h5 59327
Value f2115(Value o_20505, Value world_19937, double n3_20459, Box* k2_20495, Box* q2_20494) { Globals& G = *now_; 
return ({ const Value t35463[] = {get(world_19937, NM(144), SITE(22907)), Value(((1752.0 + n3_20459) + (20.0 * num(k2_20495->v)))), add(Value((num(q2_20494->v) * 8.0)), o_20505)}; call(G.hash_260, undefined, t35463, uint32_t(3)); });
}
Value w2115(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; const double n3_20459 = num(c.fn->held_()[1]); Box* k2_20495 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_20494 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2115(c[0], world_19937, n3_20459, k2_20495, q2_20494)); }
// see3 60197
Value f2196(Value T6_21109) { Globals& G = *now_; 
return ({ const Value t36856[] = {Value(((num(T6_21109) - 28.0) / 22.0))}; call(G.clamp4_256, undefined, t36856, uint32_t(1)); });
}
// H6 62525
double f2356(Value X_22292, Value world_19937) { 
return (num(({ const Value t40271 = world_19937; ({ const Value t40272[] = {X_22292}; invoke(t40271, NM(42), SITE(25679), t40272, uint32_t(1)); }); })) - 0.12);
}
// function 58350
Value w2367(const Call& c) { Globals& G = *now_; (void)c;     Value d_22367 = c[0]; 
return Value((num(d_22367) - ({ double t40315 = G.TAU34_1978; (t40315 * Jround((num(d_22367) / G.TAU34_1978))); })));
}
// mead 58359
Value f2377(Value q2_22384, Box* L3_19992) { Globals& G = *now_; 
return ({ const Value t40338[] = {q2_22384, get(L3_19992->v, NM(1386), SITE(25703))}; call(G.meadow_846, undefined, t40338, uint32_t(2)); });
}
// laneSign 58940
Value w2434(const Call& c) { (void)c;   Box* board10_20177 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_20178 = c.fn->held_()[1]; const Value st4_19938 = c.fn->held_()[2]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19936 = c.fn->held_()[11]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19937 = c.fn->held_()[13]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_22583 = c[0]; 
return ({ Value t40649 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); f2041(t40649, e_22583, board10_20177->v, laneTxt_20178, f2411(get(e_22583, NM(78), SITE(25896)), world_19937, land2_19953)); });
}
// edge5 62753
Value f2490(Value p_22942, Value x_22886, Value w_22888) { Globals& G = *now_; 
return ({ const Value t41146[] = {Value((({ double t41147 = (num(p_22942) - num(x_22886)); Jmin(t41147, (num(add(x_22886, w_22888)) - num(p_22942))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41146, uint32_t(3)); });
}
// key7 62792
double f2500(Value q2_22969) { 
return ({ double t41167 = (Jround(num(get(q2_22969, NM(78), SITE(26328)))) * 10.0); (t41167 + std::floor(num(get(q2_22969, NM(153), SITE(26329))))); });
}
// chimney2 66018
Value f2549(Value K_23213, Value x_23214, Value y_23215, double w_23216, double h4_23217, Value o_23218) { Globals& G = *now_; 
const Value t41681 = K_23213; needObject(t41681); Value c2_23219 = get(t41681, NM(167), SITE(26678)); Value L3_23220 = get(t41681, NM(198), SITE(26679)); Value css12_23221 = get(t41681, NM(268), SITE(26680)); Value mixc17_23222 = get(t41681, NM(269), SITE(26681)); Value l_23224 = ({ Value t41682 = G.PROFILE_2209; element(t41682, get(o_23218, NM(57), SITE(26682))); }); Value z_23225 = get(o_23218, NM(146), SITE(26683)); Value d_23226 = get(o_23218, NM(297), SITE(26684)); Value face5_23227 = get(o_23218, NM(804), SITE(26685)); Value glowK_23229 = get(o_23218, NM(245), SITE(26686)); Value Q6_23232 = ({ const Value t41683 = l_23224; ({ const Value t41684[] = {Value(function(w2554, "", 2, {x_23214, Value(w_23216), y_23215, Value(h4_23217), o_23218}, 2))}; invoke(t41683, NM(16), SITE(26687), t41684, uint32_t(1)); }); });

(void)({ const Value t41685 = c2_23219; invoke(t41685, NM(35), SITE(26688), nullptr, uint32_t(0)); });
(void)f2555(c2_23219, Q6_23232, o_23218, y_23215);
(void)({ const Value t41687 = ({ const Value t41686[] = {f2552(face5_23227, mixc17_23222, L3_23220, glowK_23229, K_23213, z_23225)}; call(css12_23221, undefined, t41686, uint32_t(1)); }); set(c2_23219, NM(27), t41687, SITE(26689)); t41687; });
(void)({ const Value t41688 = c2_23219; invoke(t41688, NM(188), SITE(26690), nullptr, uint32_t(0)); });
(void)({ const Value t41689 = c2_23219; invoke(t41689, NM(322), SITE(26691), nullptr, uint32_t(0)); });
Value X02_23234 = element(element(Q6_23232, 0.0), 0.0); double W9_23235 = (num(element(({ const Value t41690 = Q6_23232; ({ const Value t41691[] = {Value((-1.0))}; invoke(t41690, NM(54), SITE(26692), t41691, uint32_t(1)); }); }), 0.0)) - num(X02_23234)); double foot8_23236 = (equal(get(o_23218, NM(57), SITE(26693)), TX(1979)) ? 0.48 : 0.44);
(void)({ const Value t41693 = ({ const Value t41692[] = {f2552(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_23222, L3_23220, glowK_23229, K_23213, z_23225)}; call(css12_23221, undefined, t41692, uint32_t(1)); }); set(c2_23219, NM(27), t41693, SITE(26694)); t41693; });
(void)({ const Value t41694 = c2_23219; invoke(t41694, NM(186), SITE(26695), nullptr, uint32_t(0)); });
(void)({ const Value t41695 = c2_23219; ({ const Value t41696[] = {X02_23234, add(y_23215, Value(6.0))}; invoke(t41695, NM(193), SITE(26696), t41696, uint32_t(2)); }); });
(void)({ const Value t41697 = c2_23219; ({ const Value t41698[] = {X02_23234, Value((num(y_23215) - ((h4_23217 * foot8_23236) * 0.9)))}; invoke(t41697, NM(192), SITE(26697), t41698, uint32_t(2)); }); });
double n3_23237 = 14.0;
{ double i_23253 = 0.0;
for (; (i_23253 <= n3_23237); (i_23253 = (i_23253 + 1.0))) {
(void)({ const Value t41700 = c2_23219; ({ const Value t41701[] = {add(X02_23234, Value(((W9_23235 * i_23253) / n3_23237))), Value((num(y_23215) - (h4_23217 * ((foot8_23236 - 0.03) + (0.07 * num(({ const Value t41702[] = {get(o_23218, NM(144), SITE(26698)), Value((60.0 + i_23253))}; call(G.hash_260, undefined, t41702, uint32_t(2)); })))))))}; invoke(t41700, NM(192), SITE(26699), t41701, uint32_t(2)); }); });
} }
(void)({ const Value t41703 = c2_23219; ({ const Value t41704[] = {add(X02_23234, Value(W9_23235)), add(y_23215, Value(6.0))}; invoke(t41703, NM(192), SITE(26700), t41704, uint32_t(2)); }); });
(void)({ const Value t41705 = c2_23219; invoke(t41705, NM(188), SITE(26701), nullptr, uint32_t(0)); });
(void)({ const Value t41706 = c2_23219; invoke(t41706, NM(186), SITE(26702), nullptr, uint32_t(0)); });
{ double i_23254 = 0.0;
for (; (i_23254 < 4.0); (i_23254 = (i_23254 + 1.0))) {
{
double b_23255 = (foot8_23236 * ({ double t41708 = (0.2 + (0.2 * i_23254)); (t41708 + (0.06 * num(f2550((70.0 + i_23254), o_23218)))); }));
(void)({ const Value t41709 = c2_23219; ({ const Value t41710[] = {X02_23234, Value((num(y_23215) - (h4_23217 * b_23255)))}; invoke(t41709, NM(193), SITE(26703), t41710, uint32_t(2)); }); });
{ double e_23256 = 1.0;
for (; (e_23256 <= 9.0); (e_23256 = (e_23256 + 1.0))) {
(void)({ const Value t41712 = c2_23219; ({ const Value t41713[] = {add(X02_23234, Value(((W9_23235 * e_23256) / 9.0))), Value((num(y_23215) - (h4_23217 * (b_23255 + (0.016 * (num(({ const Value t41714[] = {get(o_23218, NM(144), SITE(26704)), Value((80.0 + i_23254)), Value(e_23256)}; call(G.hash_260, undefined, t41714, uint32_t(3)); })) - 0.5))))))}; invoke(t41712, NM(192), SITE(26705), t41713, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41716 = ({ const Value t41715[] = {f2552(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_23222, L3_23220, glowK_23229, K_23213, z_23225), Value(0.55)}; call(css12_23221, undefined, t41715, uint32_t(2)); }); set(c2_23219, NM(185), t41716, SITE(26706)); t41716; });
(void)({ const double t41717 = Jmax(0.7, (h4_23217 * 0.016)); set(c2_23219, NM(189), Value(t41717), SITE(26707)); t41717; });
(void)({ const Value t41718 = c2_23219; invoke(t41718, NM(190), SITE(26708), nullptr, uint32_t(0)); });
(void)({ const Value t41719 = c2_23219; invoke(t41719, NM(186), SITE(26709), nullptr, uint32_t(0)); });
{ double i_23257 = 0.0;
for (; (i_23257 < 3.0); (i_23257 = (i_23257 + 1.0))) {
(void)({ const Value t41721 = c2_23219; ({ const Value t41722[] = {X02_23234, Value((num(y_23215) - (h4_23217 * ({ double t41723 = (0.6 + (0.13 * i_23257)); (t41723 + (0.05 * num(f2550((90.0 + i_23257), o_23218)))); })))), Value(W9_23235), Value(Jmax(0.6, (h4_23217 * 0.018)))}; invoke(t41721, NM(250), SITE(26710), t41722, uint32_t(4)); }); });
} }
(void)({ const Value t41724 = c2_23219; ({ const Value t41725[] = {X02_23234, Value((num(y_23215) - (h4_23217 * 1.02))), Value(W9_23235), Value((h4_23217 * 0.075))}; invoke(t41724, NM(250), SITE(26711), t41725, uint32_t(4)); }); });
(void)({ const Value t41727 = ({ const Value t41726[] = {f2552(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_23222, L3_23220, glowK_23229, K_23213, z_23225), Value(0.5)}; call(css12_23221, undefined, t41726, uint32_t(2)); }); set(c2_23219, NM(27), t41727, SITE(26712)); t41727; });
(void)({ const Value t41728 = c2_23219; invoke(t41728, NM(188), SITE(26713), nullptr, uint32_t(0)); });
Value shade8_23238 = f2552(({ const Value t41729[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face5_23227, Value(0.18)}; call(mixc17_23222, undefined, t41729, uint32_t(3)); }), mixc17_23222, L3_23220, glowK_23229, K_23213, z_23225); double hard_23239 = ({ double t41731 = ({ double t41730 = (0.24 + (0.66 * num(get(L3_23220, NM(297), SITE(26714))))); (t41730 * (0.3 + (0.7 * num(get(L3_23220, NM(298), SITE(26715)))))); }); double t41732 = (0.7 * num(glowK_23229)); Jmax(Jmax(t41731, t41732), (0.5 * num(get(L3_23220, NM(298), SITE(26716))))); });
(void)({ const Value t41733 = c2_23219; invoke(t41733, NM(186), SITE(26717), nullptr, uint32_t(0)); });
double cx_23240 = (num(x_23214) - ({ double t41734 = (num(d_23226) * w_23216); (t41734 * (0.02 + (0.06 * num(f2550(5.0, o_23218))))); })); double side7_23241 = (-num(d_23226));
(void)({ const Value t41735 = c2_23219; ({ const Value t41736[] = {Value((cx_23240 + ((side7_23241 * w_23216) * 0.04))), Value((num(y_23215) - (h4_23217 * 1.1)))}; invoke(t41735, NM(193), SITE(26718), t41736, uint32_t(2)); }); });
(void)({ const Value t41737 = c2_23219; ({ const Value t41738[] = {Value(cx_23240), Value((num(y_23215) - (h4_23217 * 0.8)))}; invoke(t41737, NM(192), SITE(26719), t41738, uint32_t(2)); }); });
(void)({ const Value t41739 = c2_23219; ({ const Value t41740[] = {Value((cx_23240 + ((side7_23241 * w_23216) * 0.05))), Value((num(y_23215) - (h4_23217 * 0.62)))}; invoke(t41739, NM(192), SITE(26720), t41740, uint32_t(2)); }); });
(void)({ const Value t41741 = c2_23219; ({ const Value t41742[] = {Value((cx_23240 - ((side7_23241 * w_23216) * 0.02))), Value((num(y_23215) - (h4_23217 * foot8_23236)))}; invoke(t41741, NM(192), SITE(26721), t41742, uint32_t(2)); }); });
(void)({ const Value t41743 = c2_23219; ({ const Value t41744[] = {Value((cx_23240 + ((side7_23241 * w_23216) * 0.12))), Value((num(y_23215) - ((h4_23217 * foot8_23236) * 0.55)))}; invoke(t41743, NM(192), SITE(26722), t41744, uint32_t(2)); }); });
(void)({ const Value t41745 = c2_23219; ({ const Value t41746[] = {Value((cx_23240 + ((side7_23241 * w_23216) * 0.06))), add(y_23215, Value(6.0))}; invoke(t41745, NM(192), SITE(26723), t41746, uint32_t(2)); }); });
(void)({ const Value t41747 = c2_23219; ({ const Value t41748[] = {Value((cx_23240 + ((side7_23241 * w_23216) * 1.2))), add(y_23215, Value(6.0))}; invoke(t41747, NM(192), SITE(26724), t41748, uint32_t(2)); }); });
(void)({ const Value t41749 = c2_23219; ({ const Value t41750[] = {Value((cx_23240 + ((side7_23241 * w_23216) * 1.2))), Value((num(y_23215) - (h4_23217 * 1.1)))}; invoke(t41749, NM(192), SITE(26725), t41750, uint32_t(2)); }); });
(void)({ const Value t41751 = c2_23219; invoke(t41751, NM(191), SITE(26726), nullptr, uint32_t(0)); });
(void)({ const Value t41753 = ({ const Value t41752[] = {shade8_23238, Value((0.72 * hard_23239))}; call(css12_23221, undefined, t41752, uint32_t(2)); }); set(c2_23219, NM(27), t41753, SITE(26727)); t41753; });
(void)({ const Value t41754 = c2_23219; invoke(t41754, NM(188), SITE(26728), nullptr, uint32_t(0)); });
(void)({ const Value t41755 = c2_23219; invoke(t41755, NM(186), SITE(26729), nullptr, uint32_t(0)); });
double m3_23242 = Jround(num(({ const Value t41756[] = {Value((w_23216 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_256, undefined, t41756, uint32_t(3)); })));
{ double i_23258 = 0.0;
for (; (i_23258 < m3_23242); (i_23258 = (i_23258 + 1.0))) {
{
double a2_23259 = (((({ double t41758 = (i_23258 + 0.2); (t41758 + (0.6 * num(f2550((100.0 + i_23258), o_23218)))); }) / m3_23242) * 1.8) - 0.9); Value xx_23260 = add(x_23214, Value(((a2_23259 * w_23216) * 0.5))); double y02_23261 = (num(y_23215) - (h4_23217 * (0.97 - (0.06 * num(f2550((130.0 + i_23258), o_23218)))))); double y12_23262 = (num(y_23215) - (h4_23217 * ((foot8_23236 + 0.02) + (0.12 * num(f2550((150.0 + i_23258), o_23218)))))); double t_23263 = Jmax(0.7, (w_23216 * (0.006 + (0.014 * num(f2550((170.0 + i_23258), o_23218))))));
(void)({ const Value t41759 = c2_23219; ({ const Value t41760[] = {xx_23260, Value(y02_23261)}; invoke(t41759, NM(193), SITE(26730), t41760, uint32_t(2)); }); });
(void)({ const Value t41761 = c2_23219; ({ const Value t41762[] = {add(xx_23260, Value((side7_23241 * t_23263))), Value((y02_23261 + 2.0))}; invoke(t41761, NM(192), SITE(26731), t41762, uint32_t(2)); }); });
(void)({ const Value t41763 = c2_23219; ({ const Value t41764[] = {add(xx_23260, Value(((side7_23241 * t_23263) * 1.4))), Value(y12_23262)}; invoke(t41763, NM(192), SITE(26732), t41764, uint32_t(2)); }); });
(void)({ const Value t41765 = c2_23219; ({ const Value t41766[] = {xx_23260, Value((y12_23262 + (h4_23217 * 0.03)))}; invoke(t41765, NM(192), SITE(26733), t41766, uint32_t(2)); }); });
(void)({ const Value t41767 = c2_23219; invoke(t41767, NM(191), SITE(26734), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41769 = ({ const Value t41768[] = {shade8_23238, Value(((0.6 * hard_23239) + 0.12))}; call(css12_23221, undefined, t41768, uint32_t(2)); }); set(c2_23219, NM(27), t41769, SITE(26735)); t41769; });
(void)({ const Value t41770 = c2_23219; invoke(t41770, NM(188), SITE(26736), nullptr, uint32_t(0)); });
(void)({ const Value t41771 = c2_23219; invoke(t41771, NM(186), SITE(26737), nullptr, uint32_t(0)); });
{ double i_23264 = 0.0;
for (; (i_23264 < 7.0); (i_23264 = (i_23264 + 1.0))) {
{
double a2_23265 = ((-1.0) + ((2.0 * num(({ double t41773 = i_23264; add(Value(t41773), f2550((190.0 + i_23264), o_23218)); }))) / 7.0)); Value xx_23266 = add(x_23214, Value(((a2_23265 * w_23216) * 0.5))); double y02_23267 = (num(y_23215) - ((h4_23217 * foot8_23236) * (1.0 - (0.5 * std::fabs(a2_23265)))));
(void)({ const Value t41774 = c2_23219; ({ const Value t41775[] = {xx_23266, Value(y02_23267)}; invoke(t41774, NM(193), SITE(26738), t41775, uint32_t(2)); }); });
(void)({ const Value t41776 = c2_23219; ({ const Value t41777[] = {add(xx_23266, Value(((a2_23265 * w_23216) * 0.09))), Value((y02_23267 + (h4_23217 * 0.14)))}; invoke(t41776, NM(192), SITE(26739), t41777, uint32_t(2)); }); });
(void)({ const Value t41778 = c2_23219; ({ const Value t41779[] = {add(add(xx_23266, Value(((a2_23265 * w_23216) * 0.2))), Value(2.0)), Value((y02_23267 + (h4_23217 * 0.34)))}; invoke(t41778, NM(192), SITE(26740), t41779, uint32_t(2)); }); });
(void)({ const Value t41780 = c2_23219; ({ const Value t41781[] = {add(xx_23266, Value(((a2_23265 * w_23216) * 0.1))), Value((y02_23267 + (h4_23217 * 0.2)))}; invoke(t41780, NM(192), SITE(26741), t41781, uint32_t(2)); }); });
(void)({ const Value t41782 = c2_23219; invoke(t41782, NM(191), SITE(26742), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41784 = ({ const Value t41783[] = {shade8_23238, Value((0.42 * hard_23239))}; call(css12_23221, undefined, t41783, uint32_t(2)); }); set(c2_23219, NM(27), t41784, SITE(26743)); t41784; });
(void)({ const Value t41785 = c2_23219; invoke(t41785, NM(188), SITE(26744), nullptr, uint32_t(0)); });
if (truthy(({ const bool t41786 = less(get(K_23213, NM(363), SITE(26745)), Value(0.15), 1); t41786 ? Value(t41786) : get(o_23218, NM(278), SITE(26746)); }))) {
{
(void)({ const Value t41787 = c2_23219; invoke(t41787, NM(186), SITE(26747), nullptr, uint32_t(0)); });
{ double i_23268 = 0.0;
for (; (i_23268 < 9.0); (i_23268 = (i_23268 + 1.0))) {
{
Value xx_23269 = add(X02_23234, Value(((W9_23235 * num(({ double t41789 = i_23268; add(Value(t41789), f2550((210.0 + i_23268), o_23218)); }))) / 9.0)));
(void)({ const Value t41790 = c2_23219; ({ const Value t41791[] = {xx_23269, Value((num(y_23215) - (h4_23217 * (foot8_23236 * num(f2550((220.0 + i_23268), o_23218)))))), Value((W9_23235 * 0.09)), Value(1.0)}; invoke(t41790, NM(250), SITE(26748), t41791, uint32_t(4)); }); });
}
} }
(void)({ const Value t41792 = c2_23219; ({ const Value t41793[] = {X02_23234, Value((num(y_23215) - (h4_23217 * 1.02))), Value(W9_23235), Value((h4_23217 * 0.05))}; invoke(t41792, NM(250), SITE(26749), t41793, uint32_t(4)); }); });
(void)({ const Value t41796 = ({ const Value t41794[] = {({ const Value t41795[] = {get(L3_23220, NM(79), SITE(26750)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_23220, NM(298), SITE(26751))))))}; call(mixc17_23222, undefined, t41795, uint32_t(3)); }), Value(0.85)}; call(css12_23221, undefined, t41794, uint32_t(2)); }); set(c2_23219, NM(27), t41796, SITE(26752)); t41796; });
(void)({ const Value t41797 = c2_23219; invoke(t41797, NM(188), SITE(26753), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41798 = c2_23219; invoke(t41798, NM(40), SITE(26754), nullptr, uint32_t(0)); });
(void)f2555(c2_23219, Q6_23232, o_23218, y_23215);
(void)({ const Value t41803 = ({ const Value t41799[] = {({ const Value t41800[] = {get(K_23213, NM(49), SITE(26755)), get(L3_23220, NM(308), SITE(26756)), Value(((num(({ const Value t41801 = K_23213; ({ const Value t41802[] = {z_23225}; invoke(t41801, NM(324), SITE(26757), t41802, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_23222, undefined, t41800, uint32_t(3)); }), Value(0.7)}; call(css12_23221, undefined, t41799, uint32_t(2)); }); set(c2_23219, NM(185), t41803, SITE(26758)); t41803; });
(void)({ const double t41804 = 0.9; set(c2_23219, NM(189), Value(t41804), SITE(26759)); t41804; });
(void)({ const Value t41805 = c2_23219; invoke(t41805, NM(190), SITE(26760), nullptr, uint32_t(0)); });
return undefined;
}
// function 68392
Value w2683(const Call& c) { (void)c;   const double w_24132 = num(c.fn->held_()[0]); const double g_24140 = num(c.fn->held_()[1]);  Value b_24152 = c[0]; 
return listed({listed({Value(((w_24132 - g_24140) + 0.7)), b_24152}), listed({Value((w_24132 - 0.7)), b_24152})});
}
// sand 77364
Value f2899(Value K_25718, Value z_25719, Value i0_25720, Value N8_25721, Value x02_25722, Value dx_25723, Value SP_25724, Value Y_25725, Value tint4_25726) { Globals& G = *now_; if (missing(tint4_25726)) tint4_25726 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t46936 = K_25718; needObject(t46936); Value c2_25727 = get(t46936, NM(167), SITE(29877)); Value L3_25728 = get(t46936, NM(198), SITE(29878)); Value css12_25729 = get(t46936, NM(268), SITE(29879)); Value mixc17_25730 = get(t46936, NM(269), SITE(29880)); Value tone3_25731 = get(t46936, NM(318), SITE(29881)); Value world_25732 = get(t46936, NM(157), SITE(29882)); Value PY_25733 = get(t46936, NM(329), SITE(29883)); Value on13_25734 = Value(array()); Value sd_25735 = get(world_25732, NM(144), SITE(29884)); double first3_25736 = double(i32(num(i0_25720)) & i32(1.0));
{ double i_25740 = first3_25736;
for (; less(Value(i_25740), N8_25721, 0); (void)(i_25740 = (i_25740 + 2.0))) {
{
double X_25741 = (num(add(i0_25720, Value(i_25740))) * num(dx_25723));
(void)({ const Value t46938 = on13_25734; ({ const Value t46939[] = {(((less(({ const Value t46940 = world_25732; ({ const Value t46941[] = {Value(X_25741), Value(function(w2900, "", 1, {}, 2))}; invoke(t46940, NM(334), SITE(29885), t46941, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t46942 = get(K_25718, NM(79), SITE(29886)); ({ const Value t46943[] = {Value(X_25741), Value(95.0)}; invoke(t46942, NM(54), SITE(29887), t46943, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t46944 = get(K_25718, NM(79), SITE(29888)); ({ const Value t46945[] = {Value(X_25741), z_25719}; invoke(t46944, NM(338), SITE(29889), t46945, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_25722, Value((i_25740 * num(SP_25724)))), element(Y_25725, i_25740), Value(X_25741), Value(i_25740)}) : null)}; invoke(t46938, NM(2), SITE(29890), t46939, uint32_t(1)); }); });
}
} }
Value runs5_25737 = Value(array());
Value l_25738 = Value(array());
for (Walk t46946(({ Arr* t46947 = array(2); spread(t46947, on13_25734); t46947->push(null); Value{t46947}; })); t46946.next();) { Value p_25743 = t46946.now();
{
if (truthy(p_25743)) {
(void)({ const Value t46948 = l_25738; ({ const Value t46949[] = {p_25743}; invoke(t46948, NM(2), SITE(29891), t46949, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_25738, SITE(29892)), Value(3.0), 1)) {
(void)({ const Value t46950 = runs5_25737; ({ const Value t46951[] = {l_25738}; invoke(t46950, NM(2), SITE(29893), t46951, uint32_t(1)); }); });
}
(void)(l_25738 = Value(array()));
}
}
}
}
double z2_25739 = (less(z_25719, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t46952(runs5_25737); t46952.next();) { Value q2_25744 = t46952.now();
{
Value n3_25745 = lengthOf(q2_25744, SITE(29894)); bool a2_25746 = less(element(element(q2_25744, 0.0), 3.0), Value(2.0), 1); bool b_25747 = ({ Value t46953 = element(element(q2_25744, (num(n3_25745) - 1.0)), 3.0); less(t46953, Value((num(N8_25721) - 3.0)), 0); });
{ double i_25749 = 0.0;
for (; ((i_25749 < 4.0) && ({ double t46955 = i_25749; (t46955 < double(i32(num(n3_25745)) >> (u32(1.0) & 31))); })); (i_25749 = (i_25749 + 1.0))) {
for (Walk t46956(listed({listed({element(q2_25744, i_25749), Value(a2_25746)}), listed({element(q2_25744, ({ double t46958 = (num(n3_25745) - 1.0); (t46958 - i_25749); })), Value(b_25747)})})); t46956.next();) { const Value t46957 = listOf(t46956.now()); Value p_25750 = element(t46957, 0.0); Value cut3_25751 = element(t46957, 1.0);
if (truthy(cut3_25751)) {
(void)({ const Value t46965 = ({ const Value t46959[] = {Value(({ Value t46963 = element(p_25750, 1.0); Jmax(num(t46963), num(({ const Value t46960[] = {({ const Value t46961 = get(K_25718, NM(79), SITE(29895)); ({ const Value t46962[] = {element(p_25750, 2.0), Value(z2_25739)}; invoke(t46961, NM(54), SITE(29896), t46962, uint32_t(2)); }); }), Value(z2_25739)}; call(PY_25733, undefined, t46960, uint32_t(2)); }))); })), element(p_25750, 1.0), ({ Value t46964 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t46964, i_25749); })}; call(G.mix3_257, undefined, t46959, uint32_t(3)); }); put(p_25750, Value(1.0), t46965); t46965; });
}
}
} }
if (less(z_25719, Value(80.0), 0)) {
{
(void)({ const Value t46966 = c2_25727; invoke(t46966, NM(186), SITE(29897), nullptr, uint32_t(0)); });
(void)({ const Value t46967 = q2_25744; ({ const Value t46968[] = {Value(function(w2901, "", 2, {c2_25727}, 2))}; invoke(t46967, NM(21), SITE(29898), t46968, uint32_t(1)); }); });
for (Walk t46969(({ const Value t46971 = ({ const Value t46970 = q2_25744; invoke(t46970, NM(237), SITE(29899), nullptr, uint32_t(0)); }); invoke(t46971, NM(228), SITE(29900), nullptr, uint32_t(0)); })); t46969.next();) { Value p_25754 = t46969.now();
(void)({ const Value t46972 = c2_25727; ({ const Value t46973[] = {element(p_25754, 0.0), ({ Value t46978 = ({ const Value t46974[] = {({ const Value t46975 = get(K_25718, NM(79), SITE(29901)); ({ const Value t46976[] = {element(p_25754, 2.0), Value(z2_25739)}; invoke(t46975, NM(54), SITE(29902), t46976, uint32_t(2)); }); }), Value(z2_25739)}; call(PY_25733, undefined, t46974, uint32_t(2)); }); add(t46978, Value((2.0 * num(({ const Value t46977[] = {sd_25735, Value(1971.0), Value((num(element(p_25754, 2.0)) / 9.0))}; call(G.noise_261, undefined, t46977, uint32_t(3)); }))))); })}; invoke(t46972, NM(192), SITE(29903), t46973, uint32_t(2)); }); });
}
(void)({ const Value t46979 = c2_25727; invoke(t46979, NM(191), SITE(29904), nullptr, uint32_t(0)); });
(void)({ const Value t46984 = ({ const Value t46980[] = {({ const Value t46981[] = {z_25719, ({ const Value t46982 = L3_25728; ({ const Value t46983[] = {element(tint4_25726, 0.0)}; invoke(t46982, NM(302), SITE(29905), t46983, uint32_t(1)); }); })}; call(tone3_25731, undefined, t46981, uint32_t(2)); })}; call(css12_25729, undefined, t46980, uint32_t(1)); }); set(c2_25727, NM(27), t46984, SITE(29906)); t46984; });
(void)({ const Value t46985 = c2_25727; invoke(t46985, NM(188), SITE(29907), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t46986 = c2_25727; invoke(t46986, NM(186), SITE(29908), nullptr, uint32_t(0)); });
(void)({ const Value t46987 = q2_25744; ({ const Value t46988[] = {Value(function(w2903, "", 2, {c2_25727}, 2))}; invoke(t46987, NM(21), SITE(29909), t46988, uint32_t(1)); }); });
for (Walk t46989(({ const Value t46991 = ({ const Value t46990 = q2_25744; invoke(t46990, NM(237), SITE(29910), nullptr, uint32_t(0)); }); invoke(t46991, NM(228), SITE(29911), nullptr, uint32_t(0)); })); t46989.next();) { Value p_25758 = t46989.now();
(void)({ const Value t46992 = c2_25727; ({ const Value t46993[] = {element(p_25758, 0.0), add(({ const Value t46994[] = {({ const Value t46995 = get(K_25718, NM(79), SITE(29912)); ({ const Value t46996[] = {element(p_25758, 2.0), Value(z2_25739)}; invoke(t46995, NM(54), SITE(29913), t46996, uint32_t(2)); }); }), Value(z2_25739)}; call(PY_25733, undefined, t46994, uint32_t(2)); }), Value(1.0))}; invoke(t46992, NM(192), SITE(29914), t46993, uint32_t(2)); }); });
}
(void)({ const Value t46997 = c2_25727; invoke(t46997, NM(191), SITE(29915), nullptr, uint32_t(0)); });
(void)({ const Value t47002 = ({ const Value t46998[] = {({ const Value t46999[] = {Value(95.0), ({ const Value t47000 = L3_25728; ({ const Value t47001[] = {element(tint4_25726, 1.0)}; invoke(t47000, NM(302), SITE(29916), t47001, uint32_t(1)); }); })}; call(tone3_25731, undefined, t46999, uint32_t(2)); })}; call(css12_25729, undefined, t46998, uint32_t(1)); }); set(c2_25727, NM(27), t47002, SITE(29917)); t47002; });
(void)({ const Value t47003 = c2_25727; invoke(t47003, NM(188), SITE(29918), nullptr, uint32_t(0)); });
(void)({ const Value t47004 = c2_25727; invoke(t47004, NM(186), SITE(29919), nullptr, uint32_t(0)); });
(void)({ const Value t47005 = q2_25744; ({ const Value t47006[] = {Value(function(w2904, "", 2, {c2_25727}, 2))}; invoke(t47005, NM(21), SITE(29920), t47006, uint32_t(1)); }); });
for (Walk t47007(({ const Value t47009 = ({ const Value t47008 = q2_25744; invoke(t47008, NM(237), SITE(29921), nullptr, uint32_t(0)); }); invoke(t47009, NM(228), SITE(29922), nullptr, uint32_t(0)); })); t47007.next();) { Value p_25761 = t47007.now();
(void)({ const Value t47010 = c2_25727; ({ const Value t47011[] = {element(p_25761, 0.0), add(({ Value t47012 = element(p_25761, 1.0); add(t47012, Value(f2902(p_25761, K_25718, sd_25735))); }), Value(1.6))}; invoke(t47010, NM(192), SITE(29923), t47011, uint32_t(2)); }); });
}
(void)({ const Value t47013 = c2_25727; invoke(t47013, NM(191), SITE(29924), nullptr, uint32_t(0)); });
(void)({ const Value t47018 = ({ const Value t47014[] = {({ const Value t47015[] = {Value(95.0), ({ const Value t47016 = L3_25728; ({ const Value t47017[] = {element(tint4_25726, 2.0)}; invoke(t47016, NM(302), SITE(29925), t47017, uint32_t(1)); }); })}; call(tone3_25731, undefined, t47015, uint32_t(2)); }), Value(0.8)}; call(css12_25729, undefined, t47014, uint32_t(2)); }); set(c2_25727, NM(27), t47018, SITE(29926)); t47018; });
(void)({ const Value t47019 = c2_25727; invoke(t47019, NM(188), SITE(29927), nullptr, uint32_t(0)); });
(void)({ const Value t47020 = c2_25727; invoke(t47020, NM(186), SITE(29928), nullptr, uint32_t(0)); });
(void)({ const Value t47021 = q2_25744; ({ const Value t47022[] = {Value(function(w2905, "", 2, {c2_25727}, 2))}; invoke(t47021, NM(21), SITE(29929), t47022, uint32_t(1)); }); });
for (Walk t47023(({ const Value t47025 = ({ const Value t47024 = q2_25744; invoke(t47024, NM(237), SITE(29930), nullptr, uint32_t(0)); }); invoke(t47025, NM(228), SITE(29931), nullptr, uint32_t(0)); })); t47023.next();) { Value p_25764 = t47023.now();
(void)({ const Value t47026 = c2_25727; ({ const Value t47027[] = {element(p_25764, 0.0), Value(({ double t47028 = (num(element(p_25764, 1.0)) - 0.4); (t47028 + (f2902(p_25764, K_25718, sd_25735) * 0.7)); }))}; invoke(t47026, NM(192), SITE(29932), t47027, uint32_t(2)); }); });
}
(void)({ const Value t47029 = c2_25727; invoke(t47029, NM(191), SITE(29933), nullptr, uint32_t(0)); });
(void)({ const Value t47032 = ({ const Value t47030[] = {({ const Value t47031[] = {get(L3_25728, NM(49), SITE(29934)), G.WHITE13_2522, Value((0.8 * num(get(L3_25728, NM(298), SITE(29935)))))}; call(mixc17_25730, undefined, t47031, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_25728, NM(298), SITE(29936))))))}; call(css12_25729, undefined, t47030, uint32_t(2)); }); set(c2_25727, NM(27), t47032, SITE(29937)); t47032; });
(void)({ const Value t47033 = c2_25727; invoke(t47033, NM(188), SITE(29938), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stupas 79347
Value f2937(Value K_26075, Value z_26076, Value i0_26077, Value N8_26078, Value x02_26079, Value dx_26080, Value SP_26081, Value Y_26082) { Globals& G = *now_; 
const Value t47782 = listOf(element(G.FIELD3_2624, z_26076)); Value G17_26083 = element(t47782, 0.0); Value p_26084 = element(t47782, 1.0); Value lo_26085 = element(t47782, 2.0); Value hi_26086 = element(t47782, 3.0); Value pw_26087 = element(t47782, 4.0); Value sd_26088 = get(get(K_26075, NM(157), SITE(30344)), NM(144), SITE(30345)); double m3_26089 = ({ Value t47783 = get(K_26075, NM(208), SITE(30346)); (num(t47783) / num(add(z_26076, get(K_26075, NM(319), SITE(30347))))); }); const Value t47784 = K_26075; needObject(t47784); Value c2_26090 = get(t47784, NM(167), SITE(30348)); Value L3_26091 = get(t47784, NM(198), SITE(30349)); Value tone3_26092 = get(t47784, NM(318), SITE(30350)); Value mixc17_26093 = get(t47784, NM(269), SITE(30351)); Value css12_26094 = get(t47784, NM(268), SITE(30352)); Value air_26095 = ({ const Value t47785 = K_26075; ({ const Value t47786[] = {z_26076}; invoke(t47785, NM(324), SITE(30353), t47786, uint32_t(1)); }); }); Value mat5_26096 = Value(function(w2938, "mat5", 1, {css12_26094, mixc17_26093, tone3_26092, z_26076, L3_26091}, 2)); Value block7_26097 = ({ const Value t47787 = get(K_26075, NM(224), SITE(30354)); ({ const Value t47788[] = {Value(function(w2939, "", 1, {z_26076}, 2))}; invoke(t47787, NM(53), SITE(30355), t47788, uint32_t(1)); }); });
{ Box* i_26100 = box(Value((std::floor(((num(i0_26077) * num(dx_26080)) / num(G17_26083))) - 1.0)));
for (bool t47789 = false;; t47789 = true) { if (t47789) { i_26100 = box(i_26100->v); (i_26100->v = Value((num(i_26100->v) + 1.0)));
 } if (!({ Value t47790 = i_26100->v; less(t47790, Value((std::ceil(((num(add(i0_26077, N8_26078)) * num(dx_26080)) / num(G17_26083))) + 1.0)), 2); })) break;
{
Value r_26101 = Value(function(w2940, "r", 1, {sd_26088, z_26076, Value(reinterpret_cast<uint64_t>(i_26100), 0)}, 2)); double X_26102 = (num(({ Value t47791 = add(i_26100->v, Value(0.15)); add(t47791, Value((0.7 * num(f2940(Value(1.0), sd_26088, z_26076, i_26100))))); })) * num(G17_26083)); Value on13_26103 = ({ const Value t47792 = get(K_26075, NM(157), SITE(30356)); ({ const Value t47793[] = {Value(X_26102), Value(function(w2941, "", 1, {}, 2))}; invoke(t47792, NM(334), SITE(30357), t47793, uint32_t(2)); }); });
if (({ Value t47797 = f2940(Value(0.0), sd_26088, z_26076, i_26100); less(t47797, Value(({ double t47796 = (num(p_26084) * num(on13_26103)); (t47796 * (0.45 + (1.1 * num(({ const Value t47794[] = {({ const Value t47795[] = {sd_26088, Value(2311.0), Value((X_26102 / 1500.0))}; call(G.noise_261, undefined, t47795, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_259, undefined, t47794, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_26104 = ({ const Value t47798[] = {lo_26085, hi_26086, Value(Jpow(num(f2940(Value(2.0), sd_26088, z_26076, i_26100)), num(pw_26087)))}; call(G.mix3_257, undefined, t47798, uint32_t(3)); }); Value x_26105 = ({ const Value t47799 = K_26075; ({ const Value t47800[] = {Value(X_26102), z_26076}; invoke(t47799, NM(328), SITE(30358), t47800, uint32_t(2)); }); }); double big4_26106 = (num(h4_26104) * m3_26089);
if (truthy(({ const Value t47809 = ({ const Value t47806 = ({ const bool t47803 = (less(x_26105, Value((num(get(get(K_26075, NM(84), SITE(30359)), NM(7), SITE(30360))) - big4_26106)), 0) || less(x_26105, add(get(K_26075, NM(332), SITE(30361)), Value(big4_26106)), 1)); t47803 ? Value(t47803) : ({ const Value t47801 = block7_26097; ({ const Value t47802[] = {Value(function(w2942, "", 1, {Value(X_26102), z_26076}, 2))}; invoke(t47801, NM(56), SITE(30362), t47802, uint32_t(1)); }); }); }); truthy(t47806) ? t47806 : Value(!truthy(({ const Value t47804 = K_26075; ({ const Value t47805[] = {Value(X_26102), Value((less(z_26076, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t47804, NM(337), SITE(30363), t47805, uint32_t(2)); }); }))); }); truthy(t47809) ? t47809 : Value(less(({ const Value t47807 = get(K_26075, NM(79), SITE(30364)); ({ const Value t47808[] = {Value(X_26102), z_26076}; invoke(t47807, NM(338), SITE(30365), t47808, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_26107 = (less(h4_26104, Value((num(hi_26086) * 0.55)), 1) ? (less(f2940(Value(3.0), sd_26088, z_26076, i_26100), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2940(Value(3.0), sd_26088, z_26076, i_26100), Value(0.34), 0) ? 0.0 : (less(f2940(Value(3.0), sd_26088, z_26076, i_26100), Value(0.62), 0) ? 1.0 : (less(f2940(Value(3.0), sd_26088, z_26076, i_26100), Value(0.88), 0) ? 2.0 : 4.0)))); Value P16_26108 = ({ const Value t47810[] = {K_26075, x_26105, add(element(Y_26082, ({ const Value t47811[] = {Value(Jround(((num(x_26105) - num(x02_26079)) / num(SP_26081)))), Value(0.0), Value((num(N8_26078) - 1.0))}; call(G.clamp4_256, undefined, t47811, uint32_t(3)); })), Value(1.0)), Value(m3_26089), ({ const Value t47812[] = {get(K_26075, NM(49), SITE(30366)), Value((0.62 * (1.0 - num(air_26095))))}; call(css12_26094, undefined, t47812, uint32_t(2)); }), Value((less(f2940(Value(4.0), sd_26088, z_26076, i_26100), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t47810, uint32_t(6)); });
(void)({ const double t47813 = 0.8; set(c2_26090, NM(189), Value(t47813), SITE(30367)); t47813; });
(void)f2934(K_26075, P16_26108, 0.0, h4_26104, Value(kind3_26107), mat5_26096, r_26101, 10.0, (big4_26106 > 17.0));
if ((less(get(L3_26091, NM(230), SITE(30368)), Value(0.05), 1) && ((kind3_26107 == 3.0) || less(f2940(Value(5.0), sd_26088, z_26076, i_26100), Value(0.12), 0)))) {
(void)({ const Value t47814[] = {K_26075, x_26105, ({ const Value t47815 = P16_26108; ({ const Value t47816[] = {Value((num(h4_26104) * 0.4))}; invoke(t47815, NM(276), SITE(30369), t47816, uint32_t(1)); }); }), Value(((big4_26106 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t47817 = (0.42 * num(get(L3_26091, NM(230), SITE(30370)))); (t47817 * (1.0 - num(air_26095))); }))}; call(G.glow3_2533, undefined, t47814, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 79853
Value w2983(const Call& c) { (void)c;   const double X_26515 = num(c.fn->held_()[0]); const Value wide4_26512 = c.fn->held_()[1];  Value q2_26521 = c[0]; 
return Value(((equal(get(q2_26521, NM(57), SITE(30849)), TX(222)) && less(get(q2_26521, NM(146), SITE(30850)), Value(90.0), 0)) && ({ double t48751 = std::fabs(((X_26515 + 11.0) - num(get(q2_26521, NM(78), SITE(30851))))); less(Value(t48751), add(({ const Value t48750 = element(wide4_26512, get(q2_26521, NM(124), SITE(30852))); truthy(t48750) ? t48750 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 81408
Value w3020(const Call& c) { (void)c;   const double a2_26849 = num(c.fn->held_()[0]);  Value __26851 = c[0]; Value k_26852 = c[1]; 
return listed({listed({Value(((a2_26849 + 0.3) + (num(k_26852) * 0.4))), Value(0.2)}), listed({Value(((a2_26849 + 0.3) + (num(k_26852) * 0.4))), Value(2.6)})});
}
// cane 87756
Value f3105(Value K_27639, Value n3_27640, Value z_27641, Value i0_27642, Value N8_27643, Value x02_27644, Value dx_27645, Value SP_27646, Value Y_27647) { Globals& G = *now_; 
const Value t50988 = K_27639; needObject(t50988); Value c2_27648 = get(t50988, NM(167), SITE(32143)); Value css12_27649 = get(t50988, NM(268), SITE(32144)); Value mixc17_27650 = get(t50988, NM(269), SITE(32145)); Value L3_27651 = get(t50988, NM(198), SITE(32146)); Value world_27652 = get(t50988, NM(157), SITE(32147)); Value tone3_27653 = get(t50988, NM(318), SITE(32148)); Value f3_27654 = get(t50988, NM(208), SITE(32149)); Value dz_27655 = get(t50988, NM(319), SITE(32150)); double m3_27656 = (num(f3_27654) / num(add(z_27641, dz_27655))); Value F7_27657 = element(G.CANE_2873, z_27641); Value sd_27658 = get(world_27652, NM(144), SITE(32151)); Value ripe_27659 = ({ const Value t50989[] = {K_27639}; call(G.season2_2845, undefined, t50989, uint32_t(1)); }); double wind_27660 = (std::sin((num(get(K_27639, NM(161), SITE(32152))) * 0.8)) * 0.12);

Value green4_27663 = ({ const Value t50990[] = {z_27641, ({ const Value t50991 = L3_27651; ({ const Value t50992[] = {({ const Value t50993[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_27659) * 0.4))}; call(mixc17_27650, undefined, t50993, uint32_t(3)); })}; invoke(t50991, NM(302), SITE(32153), t50992, uint32_t(1)); }); })}; call(tone3_27653, undefined, t50990, uint32_t(2)); }); Value soil_27664 = ({ const Value t50994[] = {z_27641, ({ const Value t50995 = L3_27651; ({ const Value t50996[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t50995, NM(302), SITE(32154), t50996, uint32_t(1)); }); })}; call(tone3_27653, undefined, t50994, uint32_t(2)); }); Value run9_27665 = Value(array());
Box* l_27666 = box(Value(array())); Box* what_27667 = box(Value(0.0));

{ double i_27672 = 0.0;
for (; less(Value(i_27672), N8_27643, 0); (i_27672 = (i_27672 + 1.0))) {
{
double X_27673 = (num(add(i0_27642, Value(i_27672))) * num(dx_27645)); double u_27674 = ({ double t50998 = (X_27673 / num(F7_27657)); (t50998 - std::floor((X_27673 / num(F7_27657)))); }); Value on13_27675 = ({ const Value t51006 = ({ const bool t51003 = ((less(({ const Value t50999[] = {K_27639, Value(X_27673), TX(2154)}; call(G.share6_2871, undefined, t50999, uint32_t(3)); }), Value(0.55), 1) && (u_27674 > 0.05)) && (u_27674 < 0.95)); !t51003 ? Value(t51003) : ({ const bool t51002 = less(z_27641, Value(130.0), 1); t51002 ? Value(t51002) : ({ const Value t51000 = K_27639; ({ const Value t51001[] = {Value(X_27673), Value(26.0)}; invoke(t51000, NM(337), SITE(32155), t51001, uint32_t(2)); }); }); }); }); !truthy(t51006) ? t51006 : Value(less(({ const Value t51004 = get(K_27639, NM(79), SITE(32156)); ({ const Value t51005[] = {Value(X_27673), z_27641}; invoke(t51004, NM(338), SITE(32157), t51005, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_27676 = (truthy(on13_27675) ? f3107(X_27673, sd_27658, F7_27657, n3_27640) : (-1.0)); double w_27677 = ((h4_27676 < 0.0) ? 0.0 : ((h4_27676 == 0.0) ? 1.0 : ((h4_27676 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_27677), what_27667->v)) {
{
(void)f3108(l_27666, run9_27665, what_27667);
(void)(what_27667->v = Value(w_27677));
}
}
if (truthy(w_27677)) {
(void)({ const Value t51007 = l_27666->v; ({ const Value t51008[] = {listed({add(x02_27644, Value((i_27672 * num(SP_27646)))), element(Y_27647, i_27672), Value(h4_27676), add(i0_27642, Value(i_27672))})}; invoke(t51007, NM(2), SITE(32158), t51008, uint32_t(1)); }); });
}
}
} }
(void)f3108(l_27666, run9_27665, what_27667);
for (Walk t51009(run9_27665); t51009.next();) { const Value t51010 = listOf(t51009.now()); Value w_27678 = element(t51010, 0.0); Value q2_27679 = element(t51010, 1.0);
{
(void)({ const Value t51011 = c2_27648; invoke(t51011, NM(186), SITE(32159), nullptr, uint32_t(0)); });
if (equal(w_27678, Value(1.0))) {
{
double d_27680 = Jmax(1.4, (({ Value t51016 = ({ const Value t51012 = K_27639; ({ const Value t51013[] = {Value(0.0), Value((num(z_27641) * 0.84))}; invoke(t51012, NM(329), SITE(32160), t51013, uint32_t(2)); }); }); (num(t51016) - num(({ const Value t51014 = K_27639; ({ const Value t51015[] = {Value(0.0), z_27641}; invoke(t51014, NM(329), SITE(32161), t51015, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t51017 = c2_27648; ({ const Value t51018[] = {element(element(q2_27679, 0.0), 0.0), element(element(q2_27679, 0.0), 1.0)}; invoke(t51017, NM(193), SITE(32162), t51018, uint32_t(2)); }); });
for (Walk t51019(q2_27679); t51019.next();) { Value p_27681 = t51019.now();
(void)({ const Value t51020 = c2_27648; ({ const Value t51021[] = {element(p_27681, 0.0), element(p_27681, 1.0)}; invoke(t51020, NM(192), SITE(32163), t51021, uint32_t(2)); }); });
}
for (Walk t51022(({ const Value t51024 = ({ const Value t51023 = q2_27679; invoke(t51023, NM(237), SITE(32164), nullptr, uint32_t(0)); }); invoke(t51024, NM(228), SITE(32165), nullptr, uint32_t(0)); })); t51022.next();) { Value p_27682 = t51022.now();
(void)({ const Value t51025 = c2_27648; ({ const Value t51026[] = {element(p_27682, 0.0), add(element(p_27682, 1.0), Value(d_27680))}; invoke(t51025, NM(192), SITE(32166), t51026, uint32_t(2)); }); });
}
(void)({ const Value t51027 = c2_27648; invoke(t51027, NM(191), SITE(32167), nullptr, uint32_t(0)); });
(void)({ const Value t51029 = ({ const Value t51028[] = {soil_27664, Value(0.9)}; call(css12_27649, undefined, t51028, uint32_t(2)); }); set(c2_27648, NM(27), t51029, SITE(32168)); t51029; });
(void)({ const Value t51030[] = {Value(function(w3109, "", 0, {c2_27648}, 2))}; call(G.plain_525, undefined, t51030, uint32_t(1)); });
continue;
}
}
(void)({ const Value t51031 = c2_27648; ({ const Value t51032[] = {element(element(q2_27679, 0.0), 0.0), add(element(element(q2_27679, 0.0), 1.0), Value(2.0))}; invoke(t51031, NM(193), SITE(32169), t51032, uint32_t(2)); }); });
for (Walk t51033(q2_27679); t51033.next();) { Value p_27683 = t51033.now();
{
Value j_27684 = ({ const Value t51034[] = {element(p_27683, 3.0), n3_27640}; call(G.hash_260, undefined, t51034, uint32_t(2)); }); double k_27685 = (equal(w_27678, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t51035 = c2_27648; ({ const Value t51036[] = {Value((({ Value t51037 = element(p_27683, 0.0); (num(t51037) - (num(SP_27646) * 0.3)); }) + ((wind_27660 * m3_27656) * k_27685))), Value(({ Value t51039 = element(p_27683, 1.0); (num(t51039) - (num(({ Value t51038 = element(p_27683, 2.0); add(t51038, Value((k_27685 * ((0.7 * num(j_27684)) - 0.2)))); })) * m3_27656)); }))}; invoke(t51035, NM(192), SITE(32170), t51036, uint32_t(2)); }); });
(void)({ const Value t51040 = c2_27648; ({ const Value t51041[] = {({ Value t51042 = element(p_27683, 0.0); add(t51042, Value((num(SP_27646) * 0.2))); }), Value(({ Value t51044 = element(p_27683, 1.0); (num(t51044) - (({ Value t51043 = element(p_27683, 2.0); (num(t51043) - (k_27685 * (0.2 + (0.3 * num(j_27684))))); }) * m3_27656)); }))}; invoke(t51040, NM(192), SITE(32171), t51041, uint32_t(2)); }); });
}
}
(void)({ const Value t51045 = c2_27648; ({ const Value t51046[] = {element(({ const Value t51047 = q2_27679; ({ const Value t51048[] = {Value((-1.0))}; invoke(t51047, NM(54), SITE(32172), t51048, uint32_t(1)); }); }), 0.0), add(element(({ const Value t51049 = q2_27679; ({ const Value t51050[] = {Value((-1.0))}; invoke(t51049, NM(54), SITE(32173), t51050, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t51045, NM(192), SITE(32174), t51046, uint32_t(2)); }); });
(void)({ const Value t51051 = c2_27648; invoke(t51051, NM(191), SITE(32175), nullptr, uint32_t(0)); });
(void)({ const Value t51056 = ({ const Value t51052[] = {(equal(w_27678, Value(3.0)) ? green4_27663 : ({ const Value t51053[] = {z_27641, ({ const Value t51054 = L3_27651; ({ const Value t51055[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t51054, NM(302), SITE(32176), t51055, uint32_t(1)); }); })}; call(tone3_27653, undefined, t51053, uint32_t(2)); }))}; call(css12_27649, undefined, t51052, uint32_t(1)); }); set(c2_27648, NM(27), t51056, SITE(32177)); t51056; });
(void)({ const Value t51057[] = {Value(function(w3110, "", 0, {c2_27648}, 2))}; call(G.row_522, undefined, t51057, uint32_t(1)); });
if (less(z_27641, Value(300.0), 0)) {
{
(void)({ const Value t51059 = ({ const Value t51058[] = {get(K_27639, NM(49), SITE(32178)), Value(0.3)}; call(css12_27649, undefined, t51058, uint32_t(2)); }); set(c2_27648, NM(185), t51059, SITE(32179)); t51059; });
(void)({ const double t51060 = 0.7; set(c2_27648, NM(189), Value(t51060), SITE(32180)); t51060; });
(void)({ const Value t51061 = c2_27648; invoke(t51061, NM(190), SITE(32181), nullptr, uint32_t(0)); });
}
}
if ((equal(w_27678, Value(3.0)) && less(z_27641, Value(300.0), 0))) {
{
(void)({ const Value t51062 = c2_27648; invoke(t51062, NM(186), SITE(32182), nullptr, uint32_t(0)); });
for (Walk t51063(q2_27679); t51063.next();) { Value p_27686 = t51063.now();
{ double e_27687 = 0.0;
for (; ({ double t51065 = e_27687; (t51065 < (less(z_27641, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_27687 = (e_27687 + 1.0))) {
{
Value x_27688 = ({ Value t51067 = element(p_27686, 0.0); add(t51067, Value((num(SP_27646) * num(({ const Value t51066[] = {element(p_27686, 3.0), Value(e_27687), Value(7.0)}; call(G.hash_260, undefined, t51066, uint32_t(3)); }))))); }); double t_27689 = (({ double t51069 = (0.5 + (0.45 * num(({ const Value t51068[] = {element(p_27686, 3.0), Value(e_27687), Value(8.0)}; call(G.hash_260, undefined, t51068, uint32_t(3)); })))); (t51069 * num(element(p_27686, 2.0))); }) * m3_27656);
(void)({ const Value t51070 = c2_27648; ({ const Value t51071[] = {x_27688, add(element(p_27686, 1.0), Value(1.0))}; invoke(t51070, NM(193), SITE(32183), t51071, uint32_t(2)); }); });
(void)({ const Value t51072 = c2_27648; ({ const Value t51073[] = {add(x_27688, Value(((wind_27660 * m3_27656) * 0.4))), Value((num(element(p_27686, 1.0)) - t_27689))}; invoke(t51072, NM(192), SITE(32184), t51073, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t51076 = ({ const Value t51074[] = {({ const Value t51075[] = {green4_27663, G.BLACK15_2835, Value(0.3)}; call(mixc17_27650, undefined, t51075, uint32_t(3)); }), Value(0.5)}; call(css12_27649, undefined, t51074, uint32_t(2)); }); set(c2_27648, NM(185), t51076, SITE(32185)); t51076; });
(void)({ const double t51077 = 0.8; set(c2_27648, NM(189), Value(t51077), SITE(32186)); t51077; });
(void)({ const Value t51078 = c2_27648; invoke(t51078, NM(190), SITE(32187), nullptr, uint32_t(0)); });
if (less(ripe_27659, Value(0.4), 1)) {
{
(void)({ const Value t51079 = c2_27648; invoke(t51079, NM(186), SITE(32188), nullptr, uint32_t(0)); });
for (Walk t51080(q2_27679); t51080.next();) { Value p_27690 = t51080.now();
if (less(({ const Value t51081[] = {element(p_27690, 3.0), Value(9.0)}; call(G.hash_260, undefined, t51081, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_27691 = ({ Value t51082 = element(p_27690, 1.0); (num(t51082) - (num(add(element(p_27690, 2.0), Value(0.5))) * m3_27656)); });
(void)({ const Value t51083 = c2_27648; ({ const Value t51084[] = {element(p_27690, 0.0), Value((y_27691 + (0.6 * m3_27656)))}; invoke(t51083, NM(193), SITE(32189), t51084, uint32_t(2)); }); });
(void)({ const Value t51085 = c2_27648; ({ const Value t51086[] = {add(add(element(p_27690, 0.0), Value((wind_27660 * m3_27656))), Value((0.3 * m3_27656))), Value((y_27691 - (0.3 * m3_27656)))}; invoke(t51085, NM(192), SITE(32190), t51086, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51091 = ({ const Value t51087[] = {({ const Value t51088[] = {z_27641, ({ const Value t51089 = L3_27651; ({ const Value t51090[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t51089, NM(302), SITE(32191), t51090, uint32_t(1)); }); })}; call(tone3_27653, undefined, t51088, uint32_t(2)); }), Value((0.75 * num(ripe_27659)))}; call(css12_27649, undefined, t51087, uint32_t(2)); }); set(c2_27648, NM(185), t51091, SITE(32192)); t51091; });
(void)({ const double t51092 = Jmax(0.9, (0.2 * m3_27656)); set(c2_27648, NM(189), Value(t51092), SITE(32193)); t51092; });
(void)({ const Value t51093 = c2_27648; invoke(t51093, NM(190), SITE(32194), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 90930
Value w3147(const Call& c) { Globals& G = *now_; (void)c;   const Value t_28051 = c.fn->held_()[0]; const Value X_28049 = c.fn->held_()[1]; const Value back5_28054 = c.fn->held_()[2];  Value g_28072 = c[0]; 
double q2_28073 = (num(t_28051) - num(get(g_28072, NM(160), SITE(32673))));
return Value(((({ double t52135 = (num(get(g_28072, NM(8), SITE(32674))) * q2_28073); (t52135 - (((G.G8_2934 / 2.0) * q2_28073) * q2_28073)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t52136 = get(g_28072, NM(122), SITE(32675)); add(t52136, Value((num(get(g_28072, NM(7), SITE(32676))) * q2_28073))); })) - num(X_28049)))), back5_28054, 0)));
}
// since2 91094
double f3161(Value o_28172, Value W9_28123, Value now4_28124) { 
return (truthy(({ const Value t52548 = W9_28123; ({ const Value t52549[] = {o_28172}; invoke(t52548, NM(58), SITE(33001), t52549, uint32_t(1)); }); })) ? (num(now4_28124) - num(({ const Value t52546 = W9_28123; ({ const Value t52547[] = {o_28172}; invoke(t52546, NM(203), SITE(33000), t52547, uint32_t(1)); }); }))) : 0.0);
}
// r 93027
Value f3227(Value n3_28675, Value Q6_28654, double key7_28659, Box* i_28666) { Globals& G = *now_; 
return ({ const Value t53461[] = {add(get(Q6_28654, NM(144), SITE(33651)), Value(key7_28659)), add(Value(7320.0), n3_28675), i_28666->v}; call(G.hash_260, undefined, t53461, uint32_t(3)); });
}
Value w3227(const Call& c) { (void)c; const Value Q6_28654 = c.fn->held_()[0]; const double key7_28659 = num(c.fn->held_()[1]); Box* i_28666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3227(c[0], Q6_28654, key7_28659, i_28666)); }
// function 93342
Value w3270(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28829 = c.fn->held_()[0]; const double n3_28843 = num(c.fn->held_()[1]);  Value q2_28846 = c[0]; 
Value h4_28847 = ({ const Value t53898[] = {q2_28846}; call(G.hx5_3037, undefined, t53898, uint32_t(1)); });
return ({ const Value t53899 = K_28829; ({ const Value t53900[] = {({ const Value t53901 = K_28829; ({ const Value t53902[] = {({ const Value t53903 = K_28829; ({ const Value t53904[] = {({ const Value t53905 = get(K_28829, NM(198), SITE(33893)); ({ const Value t53906[] = {h4_28847}; invoke(t53905, NM(302), SITE(33894), t53906, uint32_t(1)); }); }), listed({Value(((num(element(h4_28847, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_28847, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_28847, 2.0)) * 0.68) + 3.0))}), Value(n3_28843)}; invoke(t53903, NM(269), SITE(33895), t53904, uint32_t(3)); }); }), get(get(K_28829, NM(198), SITE(33896)), NM(79), SITE(33897)), Value(0.06)}; invoke(t53901, NM(269), SITE(33898), t53902, uint32_t(3)); }); })}; invoke(t53899, NM(268), SITE(33899), t53900, uint32_t(1)); }); });
}
// mast2 96362
Value f3467(Value K_30271, Value B13_30272, Value P16_30273, Value x_30274) { 
Value m3_30275 = get(B13_30272, NM(270), SITE(35862)); Value t_30276 = get(K_30271, NM(161), SITE(35863));
(void)({ const Value t57192 = B13_30272; ({ const Value t57193[] = {listed({listed({listed({x_30274, Value(4.3)}), listed({x_30274, Value(7.2)})}), listed({listed({Value((num(x_30274) - 0.5)), Value(5.9)}), listed({add(x_30274, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_30274) - 0.34)), Value(6.5)}), listed({add(x_30274, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_30275)))), Value(1.0), ({ const Value t57194[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P16_30273, undefined, t57194, uint32_t(1)); })}; invoke(t57192, NM(281), SITE(35864), t57193, uint32_t(4)); }); });
(void)({ const Value t57195 = B13_30272; ({ const Value t57196[] = {listed({listed({add(x_30274, Value(0.1)), Value(4.84)}), listed({add(x_30274, Value(0.52)), Value(5.3)}), listed({add(x_30274, Value(0.46)), Value(4.72)})}), ({ const Value t57197[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P16_30273, undefined, t57197, uint32_t(1)); })}; invoke(t57195, NM(312), SITE(35865), t57196, uint32_t(2)); }); });
(void)({ const Value t57198 = B13_30272; ({ const Value t57199[] = {listed({listed({listed({add(x_30274, Value(0.3)), Value(5.02)}), listed({add(x_30274, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t57198, NM(281), SITE(35866), t57199, uint32_t(3)); }); });
(void)({ const Value t57200 = B13_30272; ({ const Value t57201[] = {Value((num(x_30274) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t57202[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P16_30273, undefined, t57202, uint32_t(1)); })}; invoke(t57200, NM(250), SITE(35867), t57201, uint32_t(5)); }); });
double on13_30277 = (0.5 + (0.5 * std::sin((num(t_30276) * 2.2))));
(void)({ Value t57206 = get(K_30271, NM(167), SITE(35869)); ({ const Value t57205 = ({ const Value t57203 = K_30271; ({ const Value t57204[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_30277) * on13_30277)))}; invoke(t57203, NM(268), SITE(35868), t57204, uint32_t(2)); }); }); set(t57206, NM(27), t57205, SITE(35870)); t57205; }); });
(void)({ const Value t57207 = get(K_30271, NM(167), SITE(35871)); ({ const Value t57208[] = {Value((({ Value t57211 = ({ const Value t57209 = B13_30272; ({ const Value t57210[] = {x_30274}; invoke(t57209, NM(122), SITE(35872), t57210, uint32_t(1)); }); }); (num(t57211) - (0.05 * num(m3_30275))); }) - 0.6)), ({ const Value t57212 = B13_30272; ({ const Value t57213[] = {Value(7.32), x_30274}; invoke(t57212, NM(276), SITE(35873), t57213, uint32_t(2)); }); }), Value(((0.1 * num(m3_30275)) + 1.2)), Value(((0.1 * num(m3_30275)) + 1.2))}; invoke(t57207, NM(46), SITE(35874), t57208, uint32_t(4)); }); });
return undefined;
}
Value w3467(const Call& c) { (void)c;  return Value(f3467(c[0], c[1], c[2], c[3])); }
// function 96615
Value w3487(const Call& c) { (void)c;   const double X_30464 = num(c.fn->held_()[0]);  Value i2_30467 = c[0]; 
return Value((equal(get(i2_30467, NM(57), SITE(36133)), TX(41)) && (std::fabs((X_30464 - num(get(i2_30467, NM(78), SITE(36134))))) < 130.0)));
}
// machiya 99945
Value f3702(Value K_31996, Value P16_31997, double a2_31998, double w_31999, double s2_32000, Value X_32001, Value o_32002) { Globals& G = *now_; if (missing(o_32002)) o_32002 = Value(object()); 
Value f3_32003 = ({ const Value t61125[] = {K_31996}; call(G.near6_2529, undefined, t61125, uint32_t(1)); }); Value wood4_32005 = ({ const Value t61126[] = {({ Value t61127 = G.WOOD4_3357; element(t61127, double(i32((num(f3703(1.0, s2_32000)) * 3.0)) | i32(0.0))); })}; call(f3_32003, undefined, t61126, uint32_t(1)); }); Value tile_32006 = ({ const Value t61128[] = {({ Value t61129 = G.TILE5_3356; element(t61129, double(i32((num(f3703(2.0, s2_32000)) * 3.0)) | i32(0.0))); })}; call(f3_32003, undefined, t61128, uint32_t(1)); }); double y12_32007 = 2.85; double y2_32008 = (5.1 + (0.5 * num(f3703(3.0, s2_32000)))); Value t_32009 = ({ const Value t61130[] = {K_31996}; call(G.hourOf_3250, undefined, t61130, uint32_t(1)); }); bool open11_32010 = (less(t_32009, Value(8.0), 1) && less(t_32009, Value(21.5), 0)); Value wall5_32011 = ({ const Value t61131[] = {({ Value t61132 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t61132, double(i32((num(f3703(4.0, s2_32000)) * 4.0)) | i32(0.0))); })}; call(f3_32003, undefined, t61131, uint32_t(1)); });
(void)({ const Value t61133 = P16_31997; ({ const Value t61134[] = {Value((a2_31998 + 0.06)), Value(0.0), Value((w_31999 - 0.12)), Value(y2_32008), wall5_32011}; invoke(t61133, NM(84), SITE(38051), t61134, uint32_t(5)); }); });
(void)({ const Value t61135 = P16_31997; ({ const Value t61136[] = {Value((a2_31998 + 0.06)), Value(0.0), Value((w_31999 - 0.12)), Value(y12_32007), wood4_32005}; invoke(t61135, NM(84), SITE(38052), t61136, uint32_t(5)); }); });
double d_32012 = (a2_31998 + (w_31999 * (less(f3703(5.0, s2_32000), Value(0.5), 0) ? 0.1 : 0.66))); double l0_32013 = (less(f3703(5.0, s2_32000), Value(0.5), 0) ? (a2_31998 + (w_31999 * 0.38)) : (a2_31998 + 0.3));
(void)({ const Value t61137[] = {K_31996, P16_31997, Value(l0_32013), Value(0.55), Value((w_31999 * 0.52)), Value(1.75), wood4_32005, Value(s2_32000)}; call(G.lattice2_3361, undefined, t61137, uint32_t(8)); });
(void)({ const Value t61138 = P16_31997; ({ const Value t61139[] = {Value(d_32012), Value(0.0), Value((w_31999 * 0.24)), Value(2.1), ({ const Value t61140 = K_31996; ({ const Value t61141[] = {({ const Value t61142 = K_31996; ({ const Value t61143[] = {({ const Value t61144 = get(K_31996, NM(198), SITE(38053)); ({ const Value t61145[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t61144, NM(302), SITE(38054), t61145, uint32_t(1)); }); }), G.WARM24_3242, Value(((open11_32010 ? 0.8 : 0.1) * num(({ const Value t61146[] = {K_31996}; call(G.eve3_3261, undefined, t61146, uint32_t(1)); }))))}; invoke(t61142, NM(269), SITE(38055), t61143, uint32_t(3)); }); })}; invoke(t61140, NM(268), SITE(38056), t61141, uint32_t(1)); }); })}; invoke(t61138, NM(84), SITE(38057), t61139, uint32_t(5)); }); });
if ((open11_32010 && less(f3703(6.0, s2_32000), Value(0.8), 0))) {
(void)({ const Value t61147[] = {K_31996, P16_31997, Value((d_32012 - 0.1)), Value(2.25), Value(((w_31999 * 0.24) + 0.2)), Value(0.9), ({ Value t61148 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t61148, double(i32((num(f3703(7.0, s2_32000)) * 4.0)) | i32(0.0))); }), (less(f3703(8.0, s2_32000), Value(0.6), 0) ? ({ const Value t61149[] = {listed({TX(2359), TX(2360), TX(2361), TX(2362), TX(2363)}), Value((num(f3703(8.0, s2_32000)) / 0.6))}; call(G.pickOf3_3316, undefined, t61149, uint32_t(2)); }) : null)}; call(G.noren_3275, undefined, t61147, uint32_t(8)); });
}
(void)({ const Value t61150 = P16_31997; ({ const Value t61151[] = {listed({listed({Value((a2_31998 - 0.25)), Value((y12_32007 - 0.05))}), listed({Value((a2_31998 + 0.1)), Value((y12_32007 + 0.7))}), listed({Value(((a2_31998 + w_31999) - 0.1)), Value((y12_32007 + 0.7))}), listed({Value(((a2_31998 + w_31999) + 0.25)), Value((y12_32007 - 0.05))})}), tile_32006}; invoke(t61150, NM(280), SITE(38058), t61151, uint32_t(2)); }); });
if (less(get(P16_31997, NM(270), SITE(38059)), Value(4.0), 1)) {
{
Value l_32016 = Value(array());
{ double e_32017 = 0.3;
for (; (e_32017 < w_31999); (void)(e_32017 = (e_32017 + 0.42))) {
(void)({ const Value t61153 = l_32016; ({ const Value t61154[] = {listed({listed({Value((a2_31998 + e_32017)), Value(y12_32007)}), listed({Value((a2_31998 + e_32017)), Value((y12_32007 + 0.66))})})}; invoke(t61153, NM(2), SITE(38060), t61154, uint32_t(1)); }); });
} }
(void)({ const Value t61155 = P16_31997; ({ const Value t61156[] = {l_32016, ({ const Value t61157[] = {K_31996, Value(0.14)}; call(G.shade7_3269, undefined, t61157, uint32_t(2)); }), Value(0.7)}; invoke(t61155, NM(281), SITE(38061), t61156, uint32_t(3)); }); });
}
}
Value u_32014 = f3703(9.0, s2_32000);
if (less(u_32014, Value(0.5), 0)) {
(void)({ const Value t61158[] = {K_31996, P16_31997, Value((a2_31998 + (w_31999 * 0.16))), Value((y12_32007 + 1.05)), Value((w_31999 * 0.68)), Value(0.7), ({ const Value t61159[] = {G.PLASTER4_3358}; call(f3_32003, undefined, t61159, uint32_t(1)); }), Value((s2_32000 + 9.0)), Value(0.3)}; call(G.lattice2_3361, undefined, t61158, uint32_t(9)); });
} else {
{
(void)({ const Value t61160[] = {K_31996, P16_31997, Value((a2_31998 + (w_31999 * 0.14))), Value((y12_32007 + 0.95)), Value((w_31999 * 0.72)), Value(1.05), Value(6.0), Value((s2_32000 + 9.0)), wood4_32005}; call(G.shoji_3360, undefined, t61160, uint32_t(9)); });
(void)({ const Value t61161 = P16_31997; ({ const Value t61162[] = {({ Arr* t61163 = array(2); t61163->push(listed({listed({Value((a2_31998 + (w_31999 * 0.1))), Value((y12_32007 + 1.15))}), listed({Value((a2_31998 + (w_31999 * 0.9))), Value((y12_32007 + 1.15))})})); spread(t61163, ({ const Value t61164 = global(NM(181), SITE(38062)); ({ const Value t61165[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3704, "", 2, {Value(a2_31998), Value(w_31999), Value(y12_32007)}, 2))}; invoke(t61164, NM(139), SITE(38063), t61165, uint32_t(2)); }); })); Value{t61163}; }), wood4_32005, Value(1.0)}; invoke(t61161, NM(281), SITE(38064), t61162, uint32_t(3)); }); });
}
}
(void)({ const Value t61166[] = {K_31996, P16_31997, Value((a2_31998 + (w_31999 / 2.0))), Value((w_31999 - 0.1)), Value(y2_32008), Value(1.9), tile_32006, made(SHAPE(575), {TX(208), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_3270, undefined, t61166, uint32_t(8)); });
if (less(f3703(10.0, s2_32000), Value(0.55), 0)) {
(void)({ const Value t61167 = P16_31997; ({ const Value t61168[] = {listed({listed({Value((a2_31998 + 0.3)), Value(0.0)}), listed({Value((a2_31998 + 0.36)), Value(0.9), Value((a2_31998 + 0.75)), Value(1.05)}), listed({Value((l0_32013 + (w_31999 * 0.5))), Value(1.05)}), listed({Value(((l0_32013 + (w_31999 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t61169[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_32003, undefined, t61169, uint32_t(1)); })}; invoke(t61167, NM(518), SITE(38065), t61168, uint32_t(2)); }); });
}
if ((less(f3703(10.0, s2_32000), Value(0.55), 0) && less(get(P16_31997, NM(270), SITE(38066)), Value(5.0), 1))) {
(void)({ const Value t61170 = P16_31997; ({ const Value t61171[] = {({ const Value t61172 = global(NM(181), SITE(38067)); ({ const Value t61173[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3705, "", 2, {Value(a2_31998), Value(w_31999)}, 2))}; invoke(t61172, NM(139), SITE(38068), t61173, uint32_t(2)); }); }), ({ const Value t61174[] = {K_31996, Value(0.2)}; call(G.shade7_3269, undefined, t61174, uint32_t(2)); }), Value(0.8)}; invoke(t61170, NM(281), SITE(38069), t61171, uint32_t(3)); }); });
}
if (less(f3703(11.0, s2_32000), Value(0.6), 0)) {
(void)({ const Value t61175[] = {K_31996, P16_31997, Value(((d_32012 + (w_31999 * 0.12)) + (less(f3703(5.0, s2_32000), Value(0.5), 0) ? (w_31999 * 0.2) : ((-w_31999) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t61176[] = {listed({TX(2359), TX(2330), TX(2364), TX(2)}), f3703(12.0, s2_32000)}; call(G.pickOf3_3316, undefined, t61176, uint32_t(2)); }), (less(f3703(12.0, s2_32000), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3703(12.0, s2_32000), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3274, undefined, t61175, uint32_t(9)); });
}
if ((open11_32010 && less(f3703(13.0, s2_32000), Value(0.55), 0))) {
(void)({ const Value t61177[] = {K_31996, P16_31997, Value((a2_31998 + (w_31999 * (less(f3703(5.0, s2_32000), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_32007 + 0.82)), Value((w_31999 * 0.22)), Value(1.1), ({ const Value t61178[] = {get(G.WORD_3258, NM(96), SITE(38070)), Value(s2_32000)}; call(G.turnOf_3313, undefined, t61178, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(556), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate4_3267, undefined, t61177, uint32_t(9)); });
}
if ((!equal(get(o_32002, NM(292), SITE(38071)), Value(false)) && less(({ const Value t61179[] = {K_31996}; call(G.eve3_3261, undefined, t61179, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t61180[] = {K_31996, ({ const Value t61181 = P16_31997; ({ const Value t61182[] = {Value((d_32012 + (w_31999 * 0.12)))}; invoke(t61181, NM(122), SITE(38072), t61182, uint32_t(1)); }); }), ({ const Value t61183 = P16_31997; ({ const Value t61184[] = {Value(1.2)}; invoke(t61183, NM(276), SITE(38073), t61184, uint32_t(1)); }); }), Value((3.0 * num(get(P16_31997, NM(270), SITE(38074))))), G.WARM24_3242, Value(((0.4 * num(({ const Value t61185[] = {K_31996}; call(G.eve3_3261, undefined, t61185, uint32_t(1)); }))) * (open11_32010 ? 1.0 : 0.2)))}; call(G.glow3_2533, undefined, t61180, uint32_t(6)); });
}
return undefined;
}
// crowns 104839
Value f3810(Value sc_32913, Value X_32914, Value z_32915, Value side7_32916) { Globals& G = *now_; 
Value w_32917 = get(sc_32913, NM(4), SITE(39217));
if (!equal(get(get(w_32917, NM(79), SITE(39218)), NM(50), SITE(39219)), TX(164))) {
return f983(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_32918 = ({ const Value t63636[] = {z_32915}; call(G.rowOf2_3508, undefined, t63636, uint32_t(1)); }); Value sd_32919 = get(w_32917, NM(144), SITE(39220)); Value x_32920 = add(X_32914, Value((less(side7_32916, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_32921 = ({ Value t63638 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t63638, (less(({ const Value t63637[] = {sd_32919, Value(80.0), Value(double(i32((num(x_32920) / 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t63637, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t63641 = ({ const Value t63639[] = {sd_32919, add(Value(3585.0), n3_32918), Value((num(x_32920) / 130.0))}; call(G.noise_261, undefined, t63639, uint32_t(3)); }); add(t63641, Value((0.3 * num(({ const Value t63640[] = {sd_32919, add(Value(3586.0), n3_32918), Value((num(x_32920) / 40.0))}; call(G.noise_261, undefined, t63640, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_32921;
}
Value d_32922 = get(sc_32913, NM(364), SITE(39221)); Value r_32923 = ({ const Value t63642 = G.WHEN_3254; ({ const Value t63643[] = {d_32922}; invoke(t63642, NM(788), SITE(39222), t63643, uint32_t(1)); }); }); double b_32924 = ({ Value t63646 = ({ const Value t63644 = G.WHEN_3254; ({ const Value t63645[] = {d_32922}; invoke(t63644, NM(310), SITE(39223), t63645, uint32_t(1)); }); }); (num(t63646) * (1.0 - num(r_32923))); });
return ({ const Value t63647[] = {({ const Value t63648[] = {f983((less(({ const Value t63649[] = {sd_32919, Value(81.0), Value(double(i32((num(x_32920) / 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t63649, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t63650[] = {sd_32919, Value(82.0), Value(double(i32((num(x_32920) / 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t63650, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_32923}; call(G.mixc5_3505, undefined, t63648, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_32924 * 0.85))}; call(G.mixc5_3505, undefined, t63647, uint32_t(3)); });
}
// rock2 104872
Value f3816(Value sc_32956, Value L3_32957, Value out10_32958, double X_32959, double z_32960, Value side7_32961, double h4_32962, double wide4_32963, Value seed2_32964, bool sea_32965, Value put7_32966) { Globals& G = *now_; 
Value q2_32967 = ({ const Value t63688 = sc_32956; ({ const Value t63689[] = {Value(X_32959), out10_32958}; invoke(t63688, NM(200), SITE(39236), t63689, uint32_t(2)); }); }); double d0_32968 = ((z_32960 - 30.0) - num((less(side7_32961, Value(0.0), 0) ? get(q2_32967, NM(1700), SITE(39237)) : Value((-num(get(q2_32967, NM(1701), SITE(39238)))))))); Value y02_32969 = (sea_32965 ? Value(0.0) : ({ const Value t63690 = sc_32956; ({ const Value t63691[] = {q2_32967, side7_32961, add((less(side7_32961, Value(0.0), 0) ? get(q2_32967, NM(1700), SITE(39239)) : get(q2_32967, NM(1701), SITE(39240))), Value(d0_32968)), Value(X_32959)}; invoke(t63690, NM(1206), SITE(39241), t63691, uint32_t(4)); }); })); double M7_32971 = 9.0; double lean5_32972 = ((num(f3817(Value(2.0), undefined, seed2_32964)) - 0.5) * 0.3); Value R5_32973 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P16_32974 = ({ const Value t63692 = R5_32973; ({ const Value t63693[] = {Value(function(w3818, "", 2, {Value(M7_32971), Value(wide4_32963), Value(h4_32962), put7_32966, q2_32967, side7_32961, Value(d0_32968), y02_32969, Value(lean5_32972), seed2_32964}, 2))}; invoke(t63692, NM(16), SITE(39242), t63693, uint32_t(1)); }); });
Value green4_32975 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_32976 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_32977 = (sea_32965 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_32988 = box(Value(0.0));
for (bool t63694 = false;; t63694 = true) { if (t63694) { e_32988 = box(e_32988->v); (e_32988->v = Value((num(e_32988->v) + 1.0)));
 } if (!({ Value t63695 = e_32988->v; less(t63695, Value((num(lengthOf(R5_32973, SITE(39243))) - 1.0)), 0); })) break;
{ Box* i_32989 = box(Value(0.0));
for (bool t63696 = false;; t63696 = true) { if (t63696) { i_32989 = box(i_32989->v); (i_32989->v = Value((num(i_32989->v) + 1.0)));
 } if (!less(i_32989->v, Value(M7_32971), 0)) break;
{
double k_32990 = Jmod(num(add(i_32989->v, Value(1.0))), M7_32971); double t_32991 = ((num(add(i_32989->v, Value(0.5))) / M7_32971) * 6.2832); Value wall5_32992 = ((equal(e_32988->v, Value(1.0)) || equal(e_32988->v, Value(2.0))) ? ({ const Value t63697[] = {Value(({ double t63701 = ({ double t63700 = ({ double t63698 = (0.54 + (0.34 * std::sin((t_32991 + (6.28 * num(f3817(Value(20.0), undefined, seed2_32964))))))); (t63698 + (0.26 * std::sin(((2.0 * t_32991) + (6.28 * num(f3817(Value(21.0), undefined, seed2_32964))))))); }); (t63700 + (0.16 * (num(({ Value t63699 = add(Value(22.0), e_32988->v); f3817(t63699, i_32989->v, seed2_32964); })) - 0.5))); }); (t63701 - ((num(e_32988->v) - 1.0) * 0.17)); }))}; call(G.clamp4_256, undefined, t63697, uint32_t(1)); }) : Value((equal(e_32988->v, Value(3.0)) ? (0.1 * num(f3817(Value(26.0), i_32989->v, seed2_32964))) : 0.0))); bool bare6_32993 = less(wall5_32992, Value(0.5), 1); double sun_32994 = (0.84 + (0.22 * std::cos((((num(add(i_32989->v, Value(0.5))) / M7_32971) * 6.2832) + 1.9)))); Value c2_32995 = ({ const Value t63704 = (equal(e_32988->v, Value(0.0)) ? low9_32977 : ({ const Value t63702[] = {green4_32975, pale2_32976, ({ const Value t63703[] = {wall5_32992, Value(0.24), Value(0.62)}; call(G.ease_259, undefined, t63703, uint32_t(3)); })}; call(G.mixc5_3505, undefined, t63702, uint32_t(3)); })); ({ const Value t63705[] = {Value(function(w3820, "", 1, {Value(sun_32994), Value(reinterpret_cast<uint64_t>(e_32988), 0), Value(reinterpret_cast<uint64_t>(i_32989), 0), seed2_32964}, 2))}; invoke(t63704, NM(16), SITE(39244), t63705, uint32_t(1)); }); });
(void)({ const Value t63706 = L3_32957; ({ const Value t63707[] = {({ Value t63708 = element(P16_32974, e_32988->v); element(t63708, i_32989->v); }), element(element(P16_32974, e_32988->v), k_32990), element(element(P16_32974, add(e_32988->v, Value(1.0))), k_32990), ({ Value t63709 = element(P16_32974, add(e_32988->v, Value(1.0))); element(t63709, i_32989->v); }), c2_32995, Value((bare6_32993 ? 16.0 : 4.0)), ({ Value t63710 = i_32989->v; f3821(num(t63710), (h4_32962 * num(element(element(R5_32973, e_32988->v), 0.0))), wide4_32963, seed2_32964); }), ({ Value t63711 = add(i_32989->v, Value(1.0)); f3821(num(t63711), (h4_32962 * num(element(element(R5_32973, e_32988->v), 0.0))), wide4_32963, seed2_32964); }), ({ Value t63712 = add(i_32989->v, Value(1.0)); f3821(num(t63712), (h4_32962 * num(element(element(R5_32973, add(e_32988->v, Value(1.0))), 0.0))), wide4_32963, seed2_32964); }), ({ Value t63713 = i_32989->v; f3821(num(t63713), (h4_32962 * num(element(element(R5_32973, add(e_32988->v, Value(1.0))), 0.0))), wide4_32963, seed2_32964); })}; invoke(t63706, NM(1665), SITE(39245), t63707, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 105377
Value w3895(const Call& c) { (void)c;   const Value p_33669 = c.fn->held_()[0]; const Value sc_33661 = c.fn->held_()[1]; const Value s2_33666 = c.fn->held_()[2];  Value side7_33686 = c[0]; 
Value o_33687 = (less(side7_33686, Value(0.0), 0) ? get(p_33669, NM(1700), SITE(39860)) : get(p_33669, NM(1716), SITE(39861)));
return ({ const Value t64752 = sc_33661; ({ const Value t64753[] = {p_33669, side7_33686, o_33687, s2_33666}; invoke(t64752, NM(1206), SITE(39862), t64753, uint32_t(4)); }); });
}
// lit7 107228
Value f4079(Value c2_34852, Value tint4_34815) { 
return listed({Value(({ Value t67142 = element(c2_34852, 0.0); (num(t67142) * num(element(tint4_34815, 0.0))); })), Value(({ Value t67143 = element(c2_34852, 1.0); (num(t67143) * num(element(tint4_34815, 1.0))); })), Value(({ Value t67144 = element(c2_34852, 2.0); (num(t67144) * num(element(tint4_34815, 2.0))); }))});
}
// function 113032
Value w4365(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36850 = c.fn->held_()[0]; const double b_36863 = num(c.fn->held_()[1]); const double h4_36864 = num(c.fn->held_()[2]);  Value q2_36865 = c[0]; 
return Value(((((less(({ const Value t70108[] = {Value((num(get(q2_36865, NM(7), SITE(43474))) - num(x_36850)))}; call(G.abs10_3806, undefined, t70108, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_36863), get(q2_36865, NM(135), SITE(43475)), 1)) && less(Value(b_36863), ({ Value t70109 = get(q2_36865, NM(135), SITE(43476)); add(t70109, get(q2_36865, NM(4), SITE(43477))); }), 0)) && less(Value(h4_36864), get(q2_36865, NM(8), SITE(43478)), 1)) && less(Value(h4_36864), ({ Value t70110 = get(q2_36865, NM(8), SITE(43479)); add(t70110, get(q2_36865, NM(209), SITE(43480))); }), 0)));
}
// function 113224
Value w4398(const Call& c) { (void)c;   const Value card4_37009 = c.fn->held_()[0]; const double k_37015 = num(c.fn->held_()[1]); const double q2_37021 = num(c.fn->held_()[2]); const double ny_37023 = num(c.fn->held_()[3]); const double nx_37022 = num(c.fn->held_()[4]); const Value on13_37024 = c.fn->held_()[5]; const Value tr_37025 = c.fn->held_()[6];  const Value t70472 = listOf(c[0]); Value a2_37039 = element(t70472, 0.0); Value b_37040 = element(t70472, 1.0); Value u_37041 = element(t70472, 2.0); Value v_37042 = element(t70472, 3.0); Value i_37043 = c[1]; 
if (less(i_37043, Value(250.0), 1)) {
return undefined;
}

{ double y_37048 = Jmax(0.0, (f4400(v_37042, card4_37009, k_37015, q2_37021) - 1.0));
for (; ({ double t70474 = y_37048; (t70474 < Jmin(ny_37023, (f4400(u_37041, card4_37009, k_37015, q2_37021) + 1.0))); }); (y_37048 = (y_37048 + 1.0))) {
{ double x_37049 = Jmax(0.0, f4399(a2_37039, card4_37009, k_37015, q2_37021));
for (; ({ double t70476 = x_37049; (t70476 < Jmin(nx_37022, (f4399(b_37040, card4_37009, k_37015, q2_37021) + 1.0))); }); (x_37049 = (x_37049 + 1.0))) {
if (truthy(element(on13_37024, ({ double t70477 = (y_37048 * nx_37022); (t70477 + x_37049); })))) {
(void)({ double t70480 = ({ double t70478 = (y_37048 * nx_37022); (t70478 + x_37049); }); ({ const Value t70479 = add(i_37043, Value(1.0)); put(tr_37025, Value(t70480), t70479); t70479; }); });
}
} }
} }
return undefined;
}
// clocks 115122
Value f4564(Value A3_38128, Value st4_38129) { Globals& G = *now_; 
Value m3_38130 = get(get(A3_38128, NM(4), SITE(45072)), NM(131), SITE(45073)); Value s2_38131 = ({ Value t72350 = get(m3_38130, NM(78), SITE(45074)); add(t72350, get(G.TOWER3_3708, NM(122), SITE(45075))); });
if ((((!truthy(get(({ const Value t72351[] = {get(A3_38128, NM(4), SITE(45076))}; call(G.siteOf_3712, undefined, t72351, uint32_t(1)); }), NM(1763), SITE(45077))) || ({ Value t72352 = get(st4_38129, NM(160), SITE(45078)); equal(t72352, ({ 0.0; undefined; })); })) || ((num(s2_38131) - num(get(st4_38129, NM(78), SITE(45079)))) > 420.0)) || ({ Value t72353 = add(s2_38131, Value(8.0)); less(t72353, get(st4_38129, NM(78), SITE(45080)), 0); }))) {
return undefined;
}
Value H6_38132 = ({ const Value t72355 = A3_38128; Value t72354 = get(t72355, NM(1831), SITE(45081)); if (!truthy(t72354)) { t72354 = ({ const Value t72356[] = {Value(8.0)}; construct(G.Heap_4003, t72356, uint32_t(1)); }); set(t72355, NM(1831), t72354, SITE(45082)); } t72354; }); Value e_38133 = get(A3_38128, NM(957), SITE(45083)); double o0_38134 = ({ double t72357 = (G.EL2_3910 - 0.15); (t72357 - num(get(G.TOWER3_3708, NM(253), SITE(45084)))); });
(void)({ const double t72358 = 0.0; set(H6_38132, NM(153), Value(t72358), SITE(45085)); t72358; });
(void)({ const Value t72360 = ({ const Value t72359[] = {get(st4_38129, NM(160), SITE(45086))}; call(G.hands_3709, undefined, t72359, uint32_t(1)); }); ({ const Value t72361[] = {Value(function(w4566, "", 2, {H6_38132, Value(o0_38134), A3_38128, m3_38130, e_38133}, 2))}; invoke(t72360, NM(21), SITE(45087), t72361, uint32_t(1)); }); });
(void)({ const Value t72362 = get(A3_38128, NM(344), SITE(45088)); ({ const Value t72363[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72362, NM(206), SITE(45089), t72363, uint32_t(2)); }); });
(void)({ const Value t72364 = get(A3_38128, NM(344), SITE(45090)); ({ const Value t72365[] = {TX(1864), get(H6_38132, NM(208), SITE(45091)), Value((num(get(H6_38132, NM(153), SITE(45092))) * 7.0))}; invoke(t72364, NM(945), SITE(45093), t72365, uint32_t(3)); }); });
return undefined;
}
Value w4564(const Call& c) { (void)c;  return Value(f4564(c[0], c[1])); }
// function 118599
Value w4663(const Call& c) { (void)c;   const double reach8_38730 = num(c.fn->held_()[0]); const Value plan9_38721 = c.fn->held_()[1]; const Value from3_38723 = c.fn->held_()[2]; const Value len2_38722 = c.fn->held_()[3];  Value dir_38741 = c[0]; 
Value l_38742 = Value(array());
{ double d_38743 = 0.0;
for (; (d_38743 < reach8_38730); (void)(d_38743 = (d_38743 + 0.5))) {
(void)({ const Value t73187 = l_38742; ({ const Value t73188[] = {Value(std::fabs(({ Value t73193 = ({ const Value t73189[] = {({ Value t73190 = (less(dir_38741, Value(0.0), 1) ? from3_38723 : len2_38722); add(t73190, Value((num(dir_38741) * (d_38743 + 0.5)))); })}; call(plan9_38721, undefined, t73189, uint32_t(1)); }); (num(t73193) - num(({ const Value t73191[] = {({ Value t73192 = (less(dir_38741, Value(0.0), 1) ? from3_38723 : len2_38722); add(t73192, Value((num(dir_38741) * d_38743))); })}; call(plan9_38721, undefined, t73191, uint32_t(1)); }))); })))}; invoke(t73187, NM(2), SITE(45628), t73188, uint32_t(1)); }); });
} }
return l_38742;
}
// a2 118906
double f4730(double q2_39079, double H6_39048, Value d_39049, double W9_39047, double i2_39076) { 
return (((q2_39079 >= 0.0) && (q2_39079 < H6_39048)) ? (num(element(d_39049, ((q2_39079 * W9_39047) + i2_39076))) / 255.0) : 0.0);
}
// top 119702
Value w4889(const Call& c) { (void)c;   const Value Ol_39124 = c.fn->held_()[0]; const double h4_39115 = num(c.fn->held_()[1]); const Value len2_39116 = c.fn->held_()[2];  Value z_40033 = c[0]; 
return (truthy(Ol_39124) ? f4755(z_40033, Ol_39124, len2_39116) : Value(h4_39115));
}
// out10 137576
Value f4982(Value l_40525, Value all6_40526, Value span7_40527) { 
return made(SHAPE(708), {l_40525, glue({TX(2685), all6_40526, TX(2686)}), Value(function(w4983, "of", 1, {span7_40527}, 2))});
}
// line9 139822
Value f5020(Value Z6_40864, double d_40865, double h4_40866, Value b_40853, double z_40850) { if (missing(h4_40866)) h4_40866 = 0.07; 
return ({ const Value t77133 = b_40853; ({ const Value t77134[] = {Value((z_40850 - num(Z6_40864))), Value(h4_40866), Value(d_40865)}; invoke(t77133, NM(2), SITE(47777), t77134, uint32_t(3)); }); });
}
// function 158773
Value w5204(const Call& c) { (void)c;   Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_42016 = c.fn->held_()[1]; const Value c2_42013 = c.fn->held_()[2]; const Value k_42014 = c.fn->held_()[3]; const Value s2_42012 = c.fn->held_()[4]; const Value off3_42018 = c.fn->held_()[5];  Value f3_42024 = c[0]; 
return ({ const Value t79457[] = {get(element(get(q2_42016, NM(139), SITE(49483)), f3_42024), NM(65), SITE(49484)), listed({TX(1458), get(c2_42013, NM(50), SITE(49485)), k_42014, f3_42024}), made(SHAPE(756), {get(element(get(q2_42016, NM(139), SITE(49486)), f3_42024), NM(513), SITE(49487)), get(element(get(q2_42016, NM(139), SITE(49488)), f3_42024), NM(512), SITE(49489)), (less(lengthOf(f5212(s2_42012), SITE(49490)), Value(1.0), 1) ? TX(2945) : off3_42018)})}; call(ch2_41832->v, undefined, t79457, uint32_t(3)); });
}
// hands2 158369
Value f5232(Value x_42094) { 
return ({ Arr* t79602 = array(3); t79602->push(TX(2967)); t79602->push(TX(2971)); spread(t79602, (truthy(({ const Value t79603 = listed({TX(78), TX(2995)}); ({ const Value t79604[] = {get(x_42094, NM(1851), SITE(49673))}; invoke(t79603, NM(311), SITE(49674), t79604, uint32_t(1)); }); })) ? listed({TX(2972)}) : Value(array()))); Value{t79602}; });
}
// shelfGroup 158798
Value f5279(Value s2_42211, Box* cap4_41843, Box* ch2_41832, Box* cond2_41834, Box* round53_41846) { 
Value e_42212 = f5212(s2_42211); Value t_42213 = f5213(s2_42211);
return (truthy(({ const Value t79980 = lengthOf(e_42212, SITE(49991)); truthy(t79980) ? t79980 : lengthOf(t_42213, SITE(49992)); })) ? ({ Arr* t79968 = array(2); t79968->push(made(SHAPE(776), {Value(1.0), TX(3039), TX(2), add(({ const Value t79974 = ({ Arr* t79969 = array(2); spread(t79969, ({ const Value t79970 = e_42212; ({ const Value t79971[] = {Value(function(w5280, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_41843), 0)}, 2))}; invoke(t79970, NM(16), SITE(49986), t79971, uint32_t(1)); }); })); spread(t79969, ({ const Value t79972 = t_42213; ({ const Value t79973[] = {Value(function(w5281, "", 1, {}, 2))}; invoke(t79972, NM(16), SITE(49987), t79973, uint32_t(1)); }); })); Value{t79969}; }); ({ const Value t79975[] = {TX(2849)}; invoke(t79974, NM(17), SITE(49988), t79975, uint32_t(1)); }); }), TX(2888)), ({ const Value t79976 = e_42212; ({ const Value t79977[] = {Value(function(w5282, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41832), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(cond2_41834), 0), Value(reinterpret_cast<uint64_t>(round53_41846), 0)}, 2))}; invoke(t79976, NM(16), SITE(49989), t79977, uint32_t(1)); }); })})); spread(t79968, ({ const Value t79978 = t_42213; ({ const Value t79979[] = {Value(function(w5283, "", 1, {}, 2))}; invoke(t79978, NM(16), SITE(49990), t79979, uint32_t(1)); }); })); Value{t79968}; }) : Value(array()));
}
Value w5279(const Call& c) { (void)c; Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41834 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5279(c[0], cap4_41843, ch2_41832, cond2_41834, round53_41846)); }
// function 162064
Value w5458(const Call& c) { (void)c;     Value x_42840 = c[0]; 
return get(x_42840, NM(153), SITE(51749));
}
// memory 162450
Value f5490(Value s2_42982, Value id_42983, Value won_42984, Value car3_42985, Value e_42986) { Globals& G = *now_; 
Value m3_42987 = element(get(s2_42982, NM(2031), SITE(52425)), id_42983);
if (truthy(won_42984)) {
{
({ const Value t82519 = m3_42987; const Value t82521 = get(t82519, NM(210), SITE(52426)); const double t82522 = (num(t82521) + 1.0); set(t82519, NM(210), Value(t82522), SITE(52427)); t82522; });
(void)({ const Value t82523 = (less(get(m3_42987, NM(367), SITE(52429)), Value(0.0), 1) ? add(get(m3_42987, NM(367), SITE(52428)), Value(1.0)) : Value(1.0)); set(m3_42987, NM(367), t82523, SITE(52430)); t82523; });
(void)({ const double t82524 = Jmin(5.0, num(add(get(m3_42987, NM(2122), SITE(52431)), Value(1.0)))); set(m3_42987, NM(2122), Value(t82524), SITE(52432)); t82524; });
}
} else {
{
({ const Value t82525 = m3_42987; const Value t82527 = get(t82525, NM(4), SITE(52433)); const double t82528 = (num(t82527) + 1.0); set(t82525, NM(4), Value(t82528), SITE(52434)); t82528; });
(void)({ const double t82529 = (less(get(m3_42987, NM(367), SITE(52436)), Value(0.0), 0) ? (num(get(m3_42987, NM(367), SITE(52435))) - 1.0) : (-1.0)); set(m3_42987, NM(367), Value(t82529), SITE(52437)); t82529; });
(void)({ const double t82531 = Jmax(0.0, ({ Value t82530 = get(m3_42987, NM(2122), SITE(52438)); (num(t82530) - (less(get(m3_42987, NM(367), SITE(52439)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_42987, NM(2122), Value(t82531), SITE(52440)); t82531; });
}
}
if (truthy(({ const Value t82533 = ({ const Value t82532 = get(get(e_42986, NM(2063), SITE(52441)), NM(2132), SITE(52442)); !truthy(t82532) ? t82532 : Value(!truthy(get(e_42986, NM(2188), SITE(52443)))); }); !truthy(t82533) ? t82533 : element(G.RIVALS_5142, id_42983); }))) {
(void)({ const Value t82540 = ({ const Value t82534[] = {Value(({ double t82539 = ({ Value t82536 = get(get(e_42986, NM(2063), SITE(52444)), NM(2132), SITE(52445)); (num(t82536) * num(element(get(({ Value t82535 = G.T4_5094; element(t82535, get(element(G.RIVALS_5142, id_42983), NM(148), SITE(52446))); }), NM(1940), SITE(52447)), 0.0))); }); (t82539 / num(({ Value t82538 = get(({ Value t82537 = G.T4_5094; element(t82537, get(element(G.RIVALS_5142, id_42983), NM(148), SITE(52448))); }), NM(1940), SITE(52449)); element(t82538, get(e_42986, NM(1377), SITE(52450))); }))); }))}; call(G.r2_5075, undefined, t82534, uint32_t(1)); }); set(m3_42987, NM(713), t82540, SITE(52451)); t82540; });
}
Value t_42988 = get(({ const Value t82541 = get(e_42986, NM(1995), SITE(52452)); ({ const Value t82542[] = {Value((-1.0))}; invoke(t82541, NM(54), SITE(52453), t82542, uint32_t(1)); }); }), NM(2132), SITE(52454));
if (truthy(({ const Value t82543 = t_42988; !truthy(t82543) ? t82543 : Value(equal(get(e_42986, NM(1377), SITE(52455)), Value(0.0))); }))) {
(void)({ Value t82551 = get(s2_42982, NM(360), SITE(52462)); Value t82552 = get(car3_42985, NM(148), SITE(52463)); ({ const double t82550 = ({ Value t82549 = ({ const Value t82545 = ({ Value t82544 = get(s2_42982, NM(360), SITE(52456)); element(t82544, get(car3_42985, NM(148), SITE(52457))); }); !t82545.none() ? t82545 : Value(99.0); }); Jmin(num(t82549), ({ double t82548 = (num(t_42988) / num(element(get(({ Value t82546 = G.T4_5094; element(t82546, get(car3_42985, NM(148), SITE(52458))); }), NM(1940), SITE(52459)), 0.0))); (t82548 * num(element(get(({ Value t82547 = G.T4_5094; element(t82547, get(car3_42985, NM(148), SITE(52460))); }), NM(1940), SITE(52461)), 2.0))); })); }); put(t82551, t82552, Value(t82550)); t82550; }); });
}
return undefined;
}
// function 162906
Value w5537(const Call& c) { (void)c;     Value x_43149 = c[0]; Value y_43150 = c[1]; 
return Value(({ double t83399 = f5344(x_43149, undefined, undefined); (t83399 - f5344(y_43150, undefined, undefined)); }));
}
// car3 163600
Value f5582(Value more8_43249, Value p2_43236, Value i_43223, double at15_43238, double g_43239, double S37_43227, Value coat3_43224, Value A3_43226) { if (missing(more8_43249)) more8_43249 = Value(object()); 
return ({ const Value t83752 = p2_43236; ({ const Value t83753[] = {i_43223, Value(at15_43238), Value(g_43239), Value(S37_43227), ({ Obj* t83754 = object(3); t83754->put(NM(1163), coat3_43224); t83754->put(NM(650), Value((((({ Value t83755 = get(p2_43236, NM(87), SITE(53584)); (num(t83755) * num(lengthOf(A3_43226, SITE(53585)))); }) * S37_43227) > 90.0) ? 2.0 : 1.0))); copyInto(t83754, more8_43249); Value{t83754}; })}; invoke(t83752, NM(1075), SITE(53586), t83753, uint32_t(5)); }); });
}
// function 164059
Value w5651(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43495 = c[0]; 
return ({ const Value t84217[] = {p2_43495, Value(0.14), TX(1764)}; call(G.spanner_1817, undefined, t84217, uint32_t(3)); });
}
// function 165510
Value w5762(const Call& c) { (void)c;   const Value n3_43910 = c.fn->held_()[0]; const Value c2_43909 = c.fn->held_()[1]; const Value d_43892 = c.fn->held_()[2];  Value p3_43911 = c[0]; 
return ({ const Value t85170 = p3_43911; ({ const Value t85171[] = {(equal(n3_43910, Value(0.0)) ? TX(4149) : TX(4150)), f5755(c2_43909, d_43892), Value(0.0)}; invoke(t85170, NM(253), SITE(54402), t85171, uint32_t(3)); }); });
}
// function 166104
Value w5796(const Call& c) { (void)c;     Value q3_44052 = c[0]; 
return listed({get(q3_44052, NM(50), SITE(54546)), q3_44052});
}
// at15 166144
Value f5803(Value id_44097, Value P16_44055) { 
return element(get(P16_44055, NM(54), SITE(54638)), id_44097);
}
// view 168470
Value w6030(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44745 = c.fn->held_()[0];  Value t_44754 = c[0]; 
return listed({({ const Value t87409[] = {add(get(P16_44745, NM(167), SITE(55654)), Value(0.6)), Value((num(get(P16_44745, NM(167), SITE(55655))) - 0.1)), ({ const Value t87410[] = {t_44754, Value(1.0), Value(3.0)}; call(G.S19_5562, undefined, t87410, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87409, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 169059
Value w6168(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_45256 = truthy(c.fn->held_()[0]);  Value p2_45263 = c[0]; 
return ({ const Value t88351[] = {p2_45263, made(SHAPE(894), {Value(fresh4_45256)})}; call(G.clutch_1805, undefined, t88351, uint32_t(2)); });
}
// function 169086
Value w6176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45294 = c[0]; 
return ({ const Value t88410[] = {p2_45294}; call(G.silencer_1807, undefined, t88410, uint32_t(1)); });
}
// function 169551
Value w6221(const Call& c) { (void)c;   const Value visit3_45452 = c.fn->held_()[0]; const Value mem_45449 = c.fn->held_()[1];  Value id2_45458 = c[0]; 
return Value(((num(visit3_45452) - num(({ const Value t88688 = element(mem_45449, id2_45458); !t88688.none() ? t88688 : Value((-99.0)); }))) > 10.0));
}
// view 171875
Value w6298(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45803 = c.fn->held_()[0]; const Value a2_45805 = c.fn->held_()[1];  Value t_45814 = c[0]; 
return listed({({ const Value t89317[] = {Value((num(add(add(get(G17_45803, NM(669), SITE(56947)), a2_45805), Value(1.4))) / 2.0)), add(a2_45805, Value(0.25)), ({ const Value t89318[] = {t_45814, Value(1.5), Value(3.0)}; call(G.S35_5732, undefined, t89318, uint32_t(3)); })}; call(G.mix31_5729, undefined, t89317, uint32_t(3)); }), Value(1.25), ({ const Value t89319[] = {Value(1.2), Value(1.6), ({ const Value t89320[] = {t_45814, Value(1.5), Value(3.0)}; call(G.S35_5732, undefined, t89320, uint32_t(3)); })}; call(G.mix31_5729, undefined, t89319, uint32_t(3)); })});
}
// function 182224
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value b_46303 = c[0]; 
return ({ const bool t90892 = !equal(b_46303, G.body2_6032); !t90892 ? Value(t90892) : ({ const Value t90889 = get(b_46303, NM(18), SITE(58448)); ({ const Value t90890[] = {TX(2507), Value(({ Value t90891 = get(get(b_46303, NM(86), SITE(58449)), NM(2442), SITE(58450)); equal(t90891, get(G.S36_6058, NM(2442), SITE(58451))); }))}; invoke(t90889, NM(19), SITE(58452), t90890, uint32_t(2)); }); }); });
}
// still 183407
Value w6458(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_6058, NM(589), SITE(59615)), NM(2437), SITE(59616))));
}
// function 732
Value w6572(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46703 = c.fn->held_()[0]; const Value calm2_46704 = c.fn->held_()[1];  Value c2_46712 = c[0]; 
return ({ const Value t92696[] = {c2_46712, t_46703, calm2_46704}; call(G.value_98, undefined, t92696, uint32_t(3)); });
}
// bend 1565
Value w6699(const Call& c) { (void)c;     Value r_47364 = c[0]; 
double m3_47365 = ((std::ceil(((num(r_47364) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_47365), Value(118.0)})});
}
// max 3466
Value w6856(const Call& c) { (void)c;     Value r_48471 = c[0]; 
return Value((std::ceil(((num(r_48471) * 1.2) / 1000.0)) * 1000.0));
}
// live 3498
Value w6859(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value SANS3_47242 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value U2_47239 = c.fn->held_()[6];  Value p_48499 = c[0]; Value S37_48500 = c[1]; Value D10_48501 = c[2]; Value v_48502 = c[3]; 
Value t_48503 = get(v_48502, NM(160), SITE(63129)); Value N8_48504 = TX(5854); Value hub2_48505 = TX(1813);
(void)({ const Value t96832 = listed({({ const Value t96830[] = {t_48503, D10_48501}; call(fuel2_47234, undefined, t96830, uint32_t(2)); }), ({ const Value t96831[] = {t_48503}; call(water5_47233, undefined, t96831, uint32_t(1)); })}); ({ const Value t96833[] = {Value(function(w6860, "", 2, {p_48499, clk2_47228, clamp54_47230, N8_48504, hub2_48505, self}, 2))}; invoke(t96832, NM(21), SITE(63130), t96833, uint32_t(1)); }); });
(void)({ const Value t96839 = listed({listed({TX(5581), ({ const Value t96834 = get(v_48502, NM(81), SITE(63131)); !truthy(t96834) ? t96834 : Value(!truthy(get(t_48503, NM(2393), SITE(63132)))); })}), listed({TX(5581), ({ const Value t96837 = ({ const Value t96835 = get(v_48502, NM(81), SITE(63133)); !truthy(t96835) ? t96835 : get(t_48503, NM(2393), SITE(63134)); }); !truthy(t96837) ? t96837 : Value(less(({ const Value t96836 = get(t_48503, NM(2543), SITE(63135)); truthy(t96836) ? t96836 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96838 = get(v_48502, NM(81), SITE(63136)); !truthy(t96838) ? t96838 : Value(!!truthy(get(t_48503, NM(2544), SITE(63137)))); })}), listed({TX(5581), Value(!!truthy(get(t_48503, NM(685), SITE(63138))))})}); ({ const Value t96840[] = {Value(function(w6861, "", 2, {p_48499}, 2))}; invoke(t96839, NM(21), SITE(63139), t96840, uint32_t(1)); }); });
(void)f6681(p_48499, get(v_48502, NM(1048), SITE(63140)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96841 = p_48499; ({ const Value t96842[] = {get(v_48502, NM(38), SITE(63141)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t96843 = v_48502; ({ const Value t96844[] = {TX(5850), TX(5592)}; invoke(t96843, NM(274), SITE(63142), t96844, uint32_t(2)); }); }), ({ Obj* t96845 = object(2); copyInto(t96845, SANS3_47242); t96845->put(NM(2435), Value(14.0)); Value{t96845}; })}; invoke(t96841, NM(2584), SITE(63143), t96842, uint32_t(6)); }); });
for (Walk t96846(listed({listed({Value((-62.0)), ({ const Value t96848[] = {Value(((-110.0) + (220.0 * num(f6686(v_48502, Value(240.0), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96848, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t96849 = p_48499; ({ const Value t96850[] = {S37_48500, get(v_48502, NM(0), SITE(63144))}; invoke(t96849, NM(1428), SITE(63145), t96850, uint32_t(2)); }); })})})); t96846.next();) { const Value t96847 = listOf(t96846.now()); Value X_48514 = element(t96847, 0.0); Value w_48515 = element(t96847, 1.0);
{
(void)({ const Value t96851 = p_48499; ({ const Value t96852[] = {X_48514, Value(14.0), w_48515, TX(5315), Value(52.0), Value(2.6), N8_48504, Value(0.0)}; invoke(t96851, NM(685), SITE(63146), t96852, uint32_t(8)); }); });
(void)({ const Value t96853 = p_48499; ({ const Value t96854[] = {X_48514, Value(14.0), Value(10.5), hub2_48505}; invoke(t96853, NM(267), SITE(63147), t96854, uint32_t(4)); }); });
(void)({ const Value t96855 = p_48499; ({ const Value t96856[] = {X_48514, Value(14.0), Value(10.5), Value(0.8), TX(5468)}; invoke(t96855, NM(48), SITE(63148), t96856, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4540
Value w6908(const Call& c) { (void)c;   const Value g_48816 = c.fn->held_()[0]; const Value s2_48815 = c.fn->held_()[1];  Value c2_48817 = c[0]; Value i_48818 = c[1]; 
return ({ const Value t97391 = g_48816; ({ const Value t97392[] = {Value((num(i_48818) / (num(lengthOf(s2_48815, SITE(63498))) - 1.0))), c2_48817}; invoke(t97391, NM(45), SITE(63499), t97392, uint32_t(2)); }); });
}
// point 4746
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48971 = c[0]; Value py2_48972 = c[1]; Value r_48973 = c[2]; Value a0_48974 = c[3]; Value a1_48975 = c[4]; Value f3_48976 = c[5]; Value c2_48977 = c[6]; Value t97696 = c[7]; if (t97696.undef()) t97696 = Value(0.09); Value w_48978 = t97696; Value t97697 = c[8]; if (t97697.undef()) t97697 = Value(object()); Value o_48979 = t97697; 
(void)({ const Value t97698 = self; ({ const Value t97699[] = {px3_48971, py2_48972, ({ const Value t97700[] = {({ const Value t97701[] = {a0_48974, a1_48975, ({ const Value t97702[] = {f3_48976, Value((-0.02)), Value(1.02)}; call(G.clamp2_128, undefined, t97702, uint32_t(3)); })}; call(G.mix_130, undefined, t97701, uint32_t(3)); })}; call(G.clk_129, undefined, t97700, uint32_t(1)); }), ({ const Value t97703 = get(o_48979, NM(87), SITE(63714)); truthy(t97703) ? t97703 : TX(5286); }), Value((num(r_48973) * 0.76)), Value(((num(r_48973) * num(w_48978)) * 1.5)), c2_48977, Value((num(r_48973) * 0.16)), made(SHAPE(1178), {Value(less(r_48973, Value(24.0), 0))})}; invoke(t97698, NM(685), SITE(63715), t97699, uint32_t(9)); }); });
(void)({ const Value t97704 = self; ({ const Value t97705[] = {px3_48971, py2_48972, Value((num(r_48973) * 0.13)), ({ const Value t97706 = get(o_48979, NM(637), SITE(63716)); truthy(t97706) ? t97706 : TX(5416); })}; invoke(t97704, NM(267), SITE(63717), t97705, uint32_t(4)); }); });
return undefined;
}
// live 6275
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49679 = c[0]; Value S37_49680 = c[1]; Value D10_49681 = c[2]; Value v_49682 = c[3]; 
(void)({ const Value t99987[] = {Value(46.0), Value(function(w7080, "", 2, {v_49682, S37_49680, p_49679, self}, 2))}; call(G.rowOf_167, undefined, t99987, uint32_t(2)); });
(void)({ const Value t99988 = p_49679; ({ const Value t99989[] = {get(v_49682, NM(1048), SITE(65159)), Value(24.0), Value(64.0), Value(30.0), TX(6301), TX(6300), made(SHAPE(1170), {Value(3.0), Value(78.0)})}; invoke(t99988, NM(2591), SITE(65160), t99989, uint32_t(7)); }); });
(void)({ const Value t99990 = p_49679; ({ const Value t99991[] = {get(v_49682, NM(2592), SITE(65161)), Value(75.0), Value(73.0), Value(8.6), TX(6297), made(SHAPE(1169), {Value(24.0)})}; invoke(t99990, NM(39), SITE(65162), t99991, uint32_t(6)); }); });
(void)({ const Value t99992 = p_49679; ({ const Value t99993[] = {get(v_49682, NM(38), SITE(65163)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t99994 = v_49682; ({ const Value t99995[] = {TX(6301), TX(6302)}; invoke(t99994, NM(274), SITE(65164), t99995, uint32_t(2)); }); }), TX(6300), made(SHAPE(1169), {Value(32.0)})}; invoke(t99992, NM(2591), SITE(65165), t99993, uint32_t(7)); }); });
Value f3_49683 = (truthy(get(v_49682, NM(81), SITE(65167))) ? ({ const Value t99996[] = {get(v_49682, NM(160), SITE(65166)), D10_49681}; call(G.fuel_149, undefined, t99996, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t99997[] = {Value(6.0), Value(function(w7081, "", 2, {p_49679, f3_49683, v_49682}, 2))}; call(G.rowOf_167, undefined, t99997, uint32_t(2)); });
return undefined;
}
// small 6839
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t100751 = get(self, NM(78), SITE(65693)); needObject(t100751); Value w_49932 = get(t100751, NM(4), SITE(65694)); Value h4_49933 = get(t100751, NM(209), SITE(65695)); Value D10_49934 = get(self, NM(253), SITE(65696)); Value S37_49935 = get(self, NM(769), SITE(65697)); Value i_49936 = ({ const Value t100752[] = {get(get(self, NM(1075), SITE(65698)), NM(148), SITE(65699))}; call(G.bodyOf_119, undefined, t100752, uint32_t(1)); }); Value G17_49937 = ({ const Value t100753[] = {w_49932, h4_49933, get(G.HUD_66, NM(635), SITE(65700))}; call(G.group_88, undefined, t100753, uint32_t(3)); }); Value side7_49938 = made(SHAPE(1244), {Value(({ double t100754 = (num(get(G17_49937, NM(253), SITE(65701))) / 2.0); (t100754 + (truthy(get(G17_49937, NM(668), SITE(65702))) ? 6.0 : 2.0)); })), add(get(G17_49937, NM(253), SITE(65703)), Value(6.0)), Value((truthy(get(G17_49937, NM(668), SITE(65706))) ? 0.0 : (({ Value t100755 = get(G17_49937, NM(167), SITE(65704)); (num(t100755) - (num(get(G17_49937, NM(227), SITE(65705))) / 2.0)); }) - 17.0))), h4_49933, G17_49937});
if (truthy(get(G.HUD_66, NM(635), SITE(65707)))) {
{
double H6_49943 = std::floor(({ Value t100757 = get(G17_49937, NM(227), SITE(65708)); Jmin(num(t100757), ({ Value t100756 = get(G17_49937, NM(253), SITE(65709)); (num(t100756) / num(get(D10_49934, NM(2579), SITE(65710)))); })); })); double k2_49944 = (H6_49943 / 200.0); Value cy_49945 = get(G17_49937, NM(167), SITE(65711));
return ({ Obj* t100758 = object(7); t100758->put(NM(617), get(G17_49937, NM(270), SITE(65712))); t100758->put(NM(616), cy_49945); t100758->put(NM(87), Value(k2_49944)); t100758->put(NM(2618), listed({made(SHAPE(1245), {get(G17_49937, NM(270), SITE(65713)), cy_49945, Value(k2_49944)})})); t100758->put(NM(227), Value(H6_49943)); copyInto(t100758, side7_49938); t100758->put(NM(13), Value(((num(cy_49945) - (H6_49943 / 2.0)) - 17.0))); Value{t100758}; });
}
}
Value P16_49939 = element(G.PAIR_173, i_49936); Value q2_49940 = ({ const Value t100761 = P16_49939; truthy(t100761) ? t100761 : listed({get(S37_49935, NM(7), SITE(65714)), get(S37_49935, NM(8), SITE(65715)), Value(({ double t100760 = (num(get(S37_49935, NM(165), SITE(65716))) * 1.17); (t100760 * num(({ const Value t100759 = element(G.CLEAN_172, i_49936); truthy(t100759) ? t100759 : Value(1.0); }))); }))}); }); double d_49941 = ({ Value t100762 = get(G17_49937, NM(253), SITE(65717)); Jmin(num(t100762), num(get(G17_49937, NM(227), SITE(65718)))); }); double k_49942 = ((d_49941 / 2.0) / num(element(q2_49940, 2.0)));
return ({ Obj* t100763 = object(7); t100763->put(NM(617), get(G17_49937, NM(270), SITE(65719))); t100763->put(NM(616), get(G17_49937, NM(167), SITE(65720))); t100763->put(NM(87), Value(k_49942)); t100763->put(NM(2618), listed({made(SHAPE(1246), {Value(({ Value t100764 = get(G17_49937, NM(270), SITE(65721)); (num(t100764) - (num(element(q2_49940, 0.0)) * k_49942)); })), Value(({ Value t100765 = get(G17_49937, NM(167), SITE(65722)); (num(t100765) - (num(element(q2_49940, 1.0)) * k_49942)); })), Value(k_49942), get(G17_49937, NM(270), SITE(65723)), get(G17_49937, NM(167), SITE(65724)), Value((d_49941 / 2.0))})})); t100763->put(NM(227), Value(d_49941)); copyInto(t100763, side7_49938); t100763->put(NM(13), Value(((num(get(G17_49937, NM(167), SITE(65725))) - (d_49941 / 2.0)) - 16.0))); Value{t100763}; });
}
// v 7348
Value w7195(const Call& c) { (void)c;     Value t_50252 = c[0]; 
return ({ const Value t101465 = get(t_50252, NM(1996), SITE(66509)); truthy(t101465) ? t101465 : Value(0.0); });
}
// function 8887
Value w7395(const Call& c) { (void)c;      
Value g_51066 = ({ const Value t103429[] = {Value(8192.0)}; construct(global(NM(544), SITE(68317)), t103429, uint32_t(1)); });
double q2_51067 = 1234567.0;
{ double i_51068 = 0.0;
for (; (i_51068 < 8192.0); (i_51068 = (i_51068 + 1.0))) {
{
(void)(q2_51067 = double(i32((Jimul(({ double t103431 = q2_51067; double(i32(t103431) ^ i32(double(u32(q2_51067) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t103434 = i_51068; ({ const double t103433 = (double(u32(({ double t103432 = q2_51067; double(i32(t103432) ^ i32(double(u32(q2_51067) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_51066, Value(t103434), Value(t103433)); t103433; }); });
}
} }
return g_51066;
}
// source 10317
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51677 = c[0]; Value x_51678 = c[1]; Value y_51679 = c[2]; Value dx_51680 = c[3]; Value dy_51681 = c[4]; Value r0_51682 = c[5]; Value r12_51683 = c[6]; Value col_51684 = c[7]; Value a2_51685 = c[8]; 
if (!truthy(G.list_427)) {
return Value(false);
}
Value M7_51686 = ({ const Value t104484 = c2_51677; invoke(t104484, NM(251), SITE(69143), nullptr, uint32_t(0)); }); double k_51687 = ({ Value t104485 = get(M7_51686, NM(134), SITE(69144)); Jhypot(num(t104485), num(get(M7_51686, NM(135), SITE(69145)))); });
(void)(G.last_428 = null);
(void)({ const Value t104486 = G.list_427; ({ const Value t104487[] = {listed({({ double t104489 = ({ double t104488 = (num(get(M7_51686, NM(134), SITE(69146))) * num(x_51678)); (t104488 + (num(get(M7_51686, NM(167), SITE(69147))) * num(y_51679))); }); add(Value(t104489), get(M7_51686, NM(252), SITE(69148))); }), ({ double t104491 = ({ double t104490 = (num(get(M7_51686, NM(135), SITE(69149))) * num(x_51678)); (t104490 + (num(get(M7_51686, NM(253), SITE(69150))) * num(y_51679))); }); add(Value(t104491), get(M7_51686, NM(208), SITE(69151))); }), Value(({ double t104492 = (num(get(M7_51686, NM(134), SITE(69152))) * num(dx_51680)); (t104492 + (num(get(M7_51686, NM(167), SITE(69153))) * num(dy_51681))); })), Value(({ double t104493 = (num(get(M7_51686, NM(135), SITE(69154))) * num(dx_51680)); (t104493 + (num(get(M7_51686, NM(253), SITE(69155))) * num(dy_51681))); })), Value((num(r0_51682) * k_51687)), Value((num(r12_51683) * k_51687)), col_51684, Value((num(a2_51685) * num(get(c2_51677, NM(30), SITE(69156)))))})}; invoke(t104486, NM(2), SITE(69157), t104487, uint32_t(1)); }); });
return Value(true);
}
// rings 10510
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_51731 = c[0]; 
return ({ Value t104544 = G.RINGS2_440; element(t104544, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_51731) / 1.6))))); });
}
// function 12058
Value w7599(const Call& c) { (void)c;   const Value l_51990 = c.fn->held_()[0];  Value q2_51998 = c[0]; Value n3_51999 = c[1]; 
return Value(!truthy(({ const Value t104945 = l_51990; ({ const Value t104946[] = {Value(function(w7600, "", 2, {n3_51999, q2_51998}, 2))}; invoke(t104945, NM(56), SITE(69486), t104946, uint32_t(1)); }); })));
}
// shores 12064
Value w7602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_52004 = c[0]; Value X_52005 = c[1]; Value t104953 = c[2]; if (t104953.undef()) t104953 = Value(false); Value on13_52006 = t104953; 
double u_52007 = ({ double t104954 = (num(X_52005) - num(get(b_52004, NM(78), SITE(69497)))); (t104954 / num(get(b_52004, NM(376), SITE(69498)))); }); double a2_52008 = Jmin(1.0, std::fabs(u_52007));
if (((a2_52008 >= 1.0) && !truthy(on13_52006))) {
return null;
}
Value sd_52009 = get(get(self, NM(4), SITE(69499)), NM(144), SITE(69500)); double n3_52010 = double(i32(num(get(b_52004, NM(148), SITE(69501)))) & i32(65535.0));
if (truthy(get(get(b_52004, NM(87), SITE(69502)), NM(367), SITE(69503)))) {
{
double away3_52015 = (1.0 + (4.5 * Jpow(num(({ const Value t104955[] = {Value(a2_52008), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t104955, uint32_t(3)); })), 2.0))); double bend3_52016 = (truthy(get(get(b_52004, NM(87), SITE(69506)), NM(469), SITE(69507))) ? 1.0 : ({ double t104958 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t104956[] = {sd_52009, Value((2640.0 + n3_52010)), Value((num(X_52005) / (num(get(b_52004, NM(224), SITE(69504))) * 1.9)))}; call(G.noise_261, undefined, t104956, uint32_t(3)); }))))); (t104958 + (0.05 * num(({ const Value t104957[] = {sd_52009, Value((2641.0 + n3_52010)), Value((num(X_52005) / (num(get(b_52004, NM(224), SITE(69505))) * 0.5)))}; call(G.noise_261, undefined, t104957, uint32_t(3)); })))); })); double z_52017 = ((num(get(b_52004, NM(224), SITE(69508))) * away3_52015) * bend3_52016);
return listed({Value(z_52017), Value((z_52017 + ({ double t104963 = ({ double t104961 = ({ Value t104959 = get(b_52004, NM(368), SITE(69509)); (num(t104959) - num(get(b_52004, NM(224), SITE(69510)))); }); (t104961 * (truthy(get(get(b_52004, NM(87), SITE(69512)), NM(469), SITE(69513))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t104960[] = {sd_52009, Value((2642.0 + n3_52010)), Value((num(X_52005) / (num(get(b_52004, NM(224), SITE(69511))) * 0.8)))}; call(G.noise_261, undefined, t104960, uint32_t(3)); })))))); }); (t104963 * (1.0 - num(({ const Value t104962[] = {Value(a2_52008), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t104962, uint32_t(3)); })))); })))});
}
}
double v_52011 = (truthy(get(get(b_52004, NM(87), SITE(69514)), NM(469), SITE(69515))) ? (1.0 - num(({ const Value t104964[] = {Value(a2_52008), Value(0.86), Value(1.0)}; call(G.ease_259, undefined, t104964, uint32_t(3)); }))) : Jpow((1.0 - (a2_52008 * a2_52008)), 0.42)); double s1_52012 = (90.0 + (num(get(b_52004, NM(224), SITE(69516))) * 0.5)); double p_52013 = (v_52011 * num(({ const Value t104965[] = {Value(({ double t104968 = (0.86 + (0.14 * num(({ const Value t104966[] = {sd_52009, Value((2643.0 + n3_52010)), Value((num(X_52005) / s1_52012))}; call(G.noise_261, undefined, t104966, uint32_t(3)); })))); (t104968 - (0.05 * std::fabs(num(({ const Value t104967[] = {sd_52009, Value((2645.0 + n3_52010)), Value(((num(X_52005) / s1_52012) * 3.3))}; call(G.noise_261, undefined, t104967, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_256, undefined, t104965, uint32_t(3)); }))); double q2_52014 = (v_52011 * num(({ const Value t104969[] = {Value(({ double t104972 = (0.8 + (0.24 * num(({ const Value t104970[] = {sd_52009, Value((2644.0 + n3_52010)), Value((num(X_52005) / (s1_52012 * 1.3)))}; call(G.noise_261, undefined, t104970, uint32_t(3)); })))); (t104972 + (0.07 * num(({ const Value t104971[] = {sd_52009, Value((2646.0 + n3_52010)), Value(((num(X_52005) / s1_52012) * 3.1))}; call(G.noise_261, undefined, t104971, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_256, undefined, t104969, uint32_t(3)); })));
return listed({Value(({ Value t104974 = get(b_52004, NM(624), SITE(69517)); (num(t104974) * std::exp(({ double t104973 = (-num(get(b_52004, NM(129), SITE(69518)))); (t104973 * (truthy(get(get(b_52004, NM(87), SITE(69519)), NM(469), SITE(69520))) ? v_52011 : p_52013)); }))); })), Value(({ Value t104976 = get(b_52004, NM(624), SITE(69521)); (num(t104976) * std::exp(({ Value t104975 = get(b_52004, NM(129), SITE(69522)); (num(t104975) * (truthy(get(get(b_52004, NM(87), SITE(69523)), NM(469), SITE(69524))) ? v_52011 : q2_52014)); }))); }))});
}
// cross 13019
Value w7671(const Call& c) { (void)c;     Value P16_52468 = c[0]; Value a2_52469 = c[1]; Value b_52470 = c[2]; Value t106047 = c[3]; if (t106047.undef()) t106047 = Value(2.6); Value h4_52471 = t106047; 
return ({ const Value t106048 = P16_52468; ({ const Value t106049[] = {listed({listed({listed({a2_52469, Value((num(b_52470) - 0.4))}), listed({a2_52469, add(b_52470, h4_52471)})}), listed({listed({Value((num(a2_52469) - (num(h4_52471) * 0.3))), add(b_52470, Value((num(h4_52471) * 0.64)))}), listed({add(a2_52469, Value((num(h4_52471) * 0.3))), add(b_52470, Value((num(h4_52471) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P16_52468, NM(270), SITE(70273))))))}; invoke(t106048, NM(281), SITE(70274), t106049, uint32_t(3)); }); });
}
// function 14081
Value w7789(const Call& c) { (void)c;      
return Value(5.9);
}
// shop 14295
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value K_53180 = c[0]; Value i_53181 = c[1]; Value B13_53182 = c[2]; Value T5_53183 = c[3]; 
Value P16_53184 = get(T5_53183, NM(797), SITE(71434)); Value wall5_53185 = ({ const Value t107931[] = {i_53181}; call(G.brickOf_642, undefined, t107931, uint32_t(1)); }); Value sheet10_53186 = ({ const Value t107932[] = {G.SHEET_682}; call(P16_53184, undefined, t107932, uint32_t(1)); }); double plain11_53187 = Jmod(num(get(i_53181, NM(144), SITE(71435))), 3.0);
if (!truthy(get(T5_53183, NM(430), SITE(71436)))) {
{
(void)({ const Value t107933 = B13_53182; ({ const Value t107934[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t107935[] = {(truthy(plain11_53187) ? G.SHEET_682 : wall5_53185)}; call(P16_53184, undefined, t107935, uint32_t(1)); })}; invoke(t107933, NM(250), SITE(71437), t107934, uint32_t(5)); }); });
(void)({ const Value t107936 = B13_53182; ({ const Value t107937[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t107938[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P16_53184, undefined, t107938, uint32_t(1)); })}; invoke(t107936, NM(312), SITE(71438), t107937, uint32_t(2)); }); });
(void)({ const Value t107939 = B13_53182; ({ const Value t107940[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t107941[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P16_53184, undefined, t107941, uint32_t(1)); }), Value(false)}; invoke(t107939, NM(250), SITE(71439), t107940, uint32_t(6)); }); });
(void)({ const Value t107942 = B13_53182; ({ const Value t107943[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t107944[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P16_53184, undefined, t107944, uint32_t(1)); }), Value(false)}; invoke(t107942, NM(250), SITE(71440), t107943, uint32_t(6)); }); });
if (truthy(plain11_53187)) {
(void)({ const Value t107945 = B13_53182; ({ const Value t107946[] = {({ const Value t107947 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t107948[] = {Value(function(w7830, "", 1, {}, 2))}; invoke(t107947, NM(16), SITE(71441), t107948, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t107945, NM(281), SITE(71442), t107946, uint32_t(3)); }); });
}
(void)({ const Value t107949 = B13_53182; ({ const Value t107950[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t107949, NM(281), SITE(71443), t107950, uint32_t(3)); }); });
}
}
(void)({ const Value t107951 = B13_53182; ({ const Value t107952[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t107953[] = {wall5_53185}; call(P16_53184, undefined, t107953, uint32_t(1)); })}; invoke(t107951, NM(250), SITE(71444), t107952, uint32_t(5)); }); });
(void)({ const Value t107954 = B13_53182; ({ const Value t107955[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t107956[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P16_53184, undefined, t107956, uint32_t(1)); })}; invoke(t107954, NM(312), SITE(71445), t107955, uint32_t(2)); }); });
if ((less(get(B13_53182, NM(270), SITE(71446)), Value(6.0), 1) && less(element(wall5_53185, 0.0), Value(180.0), 0))) {
(void)({ const Value t107957 = B13_53182; ({ const Value t107958[] = {({ const Value t107959 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t107960[] = {Value(function(w7831, "", 1, {}, 2))}; invoke(t107959, NM(16), SITE(71447), t107960, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t107957, NM(281), SITE(71448), t107958, uint32_t(3)); }); });
}
(void)({ const Value t107961 = T5_53183; ({ const Value t107962[] = {B13_53182}; invoke(t107961, NM(451), SITE(71449), t107962, uint32_t(1)); }); });
(void)({ const Value t107963 = B13_53182; ({ const Value t107964[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t107965[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P16_53184, undefined, t107965, uint32_t(1)); })}; invoke(t107963, NM(250), SITE(71450), t107964, uint32_t(5)); }); });
(void)({ const Value t107966 = B13_53182; ({ const Value t107967[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t107968[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P16_53184, undefined, t107968, uint32_t(1)); })}; invoke(t107966, NM(250), SITE(71451), t107967, uint32_t(5)); }); });
(void)({ const Value t107969 = B13_53182; ({ const Value t107970[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t107969, NM(281), SITE(71452), t107970, uint32_t(3)); }); });
(void)({ const Value t107971 = B13_53182; ({ const Value t107972[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_53186}; invoke(t107971, NM(312), SITE(71453), t107972, uint32_t(2)); }); });
{ double e_53190 = 0.0;
for (; (e_53190 < 5.0); (e_53190 = (e_53190 + 1.0))) {
(void)({ const Value t107974 = B13_53182; ({ const Value t107975[] = {Value(((-4.9) + (Jmod(e_53190, 3.0) * 0.4))), Value((0.9 + ((e_53190 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t107976[] = {({ Value t107977 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t107977, double(i32(e_53190) & i32(1.0))); })}; call(P16_53184, undefined, t107976, uint32_t(1)); }), Value(false)}; invoke(t107974, NM(250), SITE(71454), t107975, uint32_t(6)); }); });
} }
(void)({ const Value t107978 = B13_53182; ({ const Value t107979[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t107980 = K_53180; ({ const Value t107981[] = {({ const Value t107982 = K_53180; ({ const Value t107983[] = {({ const Value t107984[] = {G.CREAM2_640}; call(P16_53184, undefined, t107984, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K_53180, NM(198), SITE(71455)), NM(230), SITE(71456)))))}; invoke(t107982, NM(269), SITE(71457), t107983, uint32_t(3)); }); })}; invoke(t107980, NM(268), SITE(71458), t107981, uint32_t(1)); }); })}; invoke(t107978, NM(250), SITE(71459), t107979, uint32_t(5)); }); });
(void)({ const Value t107985 = B13_53182; ({ const Value t107986[] = {TX(6662), Value(0.3), Value(3.34), Value(0.62), ({ const Value t107987 = K_53180; ({ const Value t107988[] = {({ const Value t107989[] = {G.BARN_641}; call(P16_53184, undefined, t107989, uint32_t(1)); })}; invoke(t107987, NM(268), SITE(71460), t107988, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107985, NM(39), SITE(71461), t107986, uint32_t(7)); }); });
(void)({ const Value t107990 = B13_53182; ({ const Value t107991[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t107990, NM(250), SITE(71462), t107991, uint32_t(5)); }); });
{ double e_53191 = 0.0;
for (; (e_53191 < 2.0); (e_53191 = (e_53191 + 1.0))) {
{ double q2_53192 = 0.0;
for (; (q2_53192 < 3.0); (q2_53192 = (q2_53192 + 1.0))) {
(void)({ const Value t107994 = B13_53182; ({ const Value t107995[] = {Value((8.36 + (q2_53192 * 0.31))), Value((0.06 + (e_53191 * 0.6))), Value(0.25), Value(0.48), ({ const Value t107996[] = {(truthy(e_53191) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P16_53184, undefined, t107996, uint32_t(1)); }), Value(false)}; invoke(t107994, NM(250), SITE(71463), t107995, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107997 = B13_53182; ({ const Value t107998[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t107997, NM(281), SITE(71464), t107998, uint32_t(1)); }); });
return undefined;
}
// peakcable 15027
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value K_53521 = c[0]; Value i_53522 = c[1]; Value T5_53523 = c[2]; 
Value P16_53524 = f140(K_53521, T5_53523, made(SHAPE(231), {Value((less(({ const Value t108883 = T5_53523; ({ const Value t108884[] = {Value(1.0)}; invoke(t108883, NM(165), SITE(72054), t108884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_53525 = (215.0 + (60.0 * num(({ const Value t108885 = T5_53523; ({ const Value t108886[] = {Value(2.0)}; invoke(t108885, NM(165), SITE(72055), t108886, uint32_t(1)); }); })))); double W9_53526 = 230.0; double peak3_53527 = 330.0; Value l_53530 = Value(array());
{ double a3_53548 = (peak3_53527 - W9_53526);
for (; (a3_53548 <= ((peak3_53527 + W9_53526) + 0.1)); (void)(a3_53548 = (a3_53548 + (W9_53526 / 20.0)))) {
(void)({ const Value t108888 = l_53530; ({ const Value t108889[] = {listed({Value(a3_53548), Value(f7894(Value(a3_53548), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524))})}; invoke(t108888, NM(2), SITE(72056), t108889, uint32_t(1)); }); });
} }
Value foot8_53531 = Value(array());
{ double a3_53549 = (peak3_53527 + W9_53526);
for (; (a3_53549 >= ((peak3_53527 - W9_53526) - 0.1)); (void)(a3_53549 = (a3_53549 - (W9_53526 / 6.0)))) {
(void)({ const Value t108891 = foot8_53531; ({ const Value t108892[] = {listed({Value(a3_53549), Value((f7893(Value(a3_53549), K_53521, i_53522, P16_53524) - 2.0))})}; invoke(t108891, NM(2), SITE(72057), t108892, uint32_t(1)); }); });
} }
(void)({ const Value t108893 = P16_53524; ({ const Value t108894[] = {({ Arr* t108895 = array(2); spread(t108895, l_53530); spread(t108895, foot8_53531); Value{t108895}; }), ({ const Value t108896 = K_53521; ({ const Value t108897[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t108896, NM(315), SITE(72058), t108897, uint32_t(2)); }); })}; invoke(t108893, NM(280), SITE(72059), t108894, uint32_t(2)); }); });
(void)({ const Value t108898 = P16_53524; ({ const Value t108899[] = {({ Arr* t108900 = array(5); t108900->push(listed({Value(peak3_53527), Value(f7894(Value(peak3_53527), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524))})); spread(t108900, ({ const Value t108901 = l_53530; ({ const Value t108902[] = {Value(function(w7895, "", 1, {Value(peak3_53527)}, 2))}; invoke(t108901, NM(53), SITE(72060), t108902, uint32_t(1)); }); })); t108900->push(listed({Value((peak3_53527 + W9_53526)), Value((f7893(Value((peak3_53527 + W9_53526)), K_53521, i_53522, P16_53524) - 1.0))})); t108900->push(listed({Value((peak3_53527 + 60.0)), Value((f7893(Value((peak3_53527 + 60.0)), K_53521, i_53522, P16_53524) - 1.0))})); t108900->push(listed({Value((peak3_53527 + 26.0)), Value((h4_53525 * 0.5))})); Value{t108900}; }), Value(0.16)}; invoke(t108898, NM(285), SITE(72061), t108899, uint32_t(2)); }); });
Value v_53532 = Value(array());
{ double e_53551 = 0.0;
for (; (e_53551 < 16.0); (e_53551 = (e_53551 + 1.0))) {
{
double a3_53552 = (peak3_53527 + (((num(({ const Value t108904 = T5_53523; ({ const Value t108905[] = {Value(3.0), Value(e_53551)}; invoke(t108904, NM(165), SITE(72062), t108905, uint32_t(2)); }); })) - 0.5) * W9_53526) * 1.5)); double b_53553 = ({ double t108908 = f7894(Value(a3_53552), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524); (t108908 * (0.35 + (0.6 * num(({ const Value t108906 = T5_53523; ({ const Value t108907[] = {Value(4.0), Value(e_53551)}; invoke(t108906, NM(165), SITE(72063), t108907, uint32_t(2)); }); }))))); });
if ((b_53553 > (f7893(Value(a3_53552), K_53521, i_53522, P16_53524) + 20.0))) {
(void)({ const Value t108909 = v_53532; ({ const Value t108910[] = {listed({listed({Value(a3_53552), Value(b_53553)}), listed({Value((a3_53552 + 2.0)), Value((b_53553 - 9.0))}), listed({Value((a3_53552 + (6.0 * (num(({ const Value t108911 = T5_53523; ({ const Value t108912[] = {Value(5.0), Value(e_53551)}; invoke(t108911, NM(165), SITE(72064), t108912, uint32_t(2)); }); })) - 0.3)))), Value((b_53553 - 20.0))})})}; invoke(t108909, NM(2), SITE(72065), t108910, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t108913 = P16_53524; ({ const Value t108914[] = {v_53532, ({ const Value t108915 = K_53521; ({ const Value t108916[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t108915, NM(268), SITE(72066), t108916, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P16_53524, NM(270), SITE(72067))))))}; invoke(t108913, NM(281), SITE(72068), t108914, uint32_t(3)); }); });
if (less(get(K_53521, NM(363), SITE(72069)), Value(0.3), 1)) {
(void)({ const Value t108917[] = {K_53521, P16_53524, ({ const Value t108918 = l_53530; ({ const Value t108919[] = {Value(function(w7896, "", 1, {K_53521, i_53522, P16_53524}, 2))}; invoke(t108918, NM(53), SITE(72070), t108919, uint32_t(1)); }); }), Value(function(w7897, "", 1, {T5_53523, K_53521, i_53522, P16_53524}, 2))}; call(G.cap_710, undefined, t108917, uint32_t(4)); });
}
Value green4_53534 = Value(function(w7899, "green4", 1, {Value(h4_53525), i_53522, K_53521, P16_53524, Value(peak3_53527), Value(W9_53526)}, 2));
(void)({ const Value t108920[] = {Value(function(w7903, "", 0, {P16_53524, green4_53534, foot8_53531, T5_53523, K_53521, Value(peak3_53527), Value(W9_53526), i_53522, Value(h4_53525)}, 2))}; call(G.hush_473, undefined, t108920, uint32_t(1)); });
{ double e_53577 = 0.0;
for (; (e_53577 < 22.0); (e_53577 = (e_53577 + 1.0))) {
{
double a3_53578 = ((peak3_53527 - W9_53526) + (((2.0 * W9_53526) * ({ double t108924 = e_53577; (t108924 + (0.8 * num(({ const Value t108922 = T5_53523; ({ const Value t108923[] = {Value(6.0), Value(e_53577)}; invoke(t108922, NM(165), SITE(72071), t108923, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t108925 = P16_53524; ({ const Value t108926[] = {Value(a3_53578), Value(({ double t108930 = (f7893(Value(a3_53578), K_53521, i_53522, P16_53524) - 0.5); (t108930 + ({ double t108929 = (f7898(Value(a3_53578), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524) * 0.06); (t108929 * num(({ const Value t108927 = T5_53523; ({ const Value t108928[] = {Value(7.0), Value(e_53577)}; invoke(t108927, NM(165), SITE(72072), t108928, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t108931 = T5_53523; ({ const Value t108932[] = {Value(8.0), Value(e_53577)}; invoke(t108931, NM(165), SITE(72073), t108932, uint32_t(2)); }); }))))), TX(137), Value(e_53577)}; invoke(t108925, NM(296), SITE(72074), t108926, uint32_t(5)); }); });
}
} }
double mast4_53537 = 178.0; double top3_53538 = (h4_53525 - 1.0); Value a0_53539 = listed({Value(6.0), Value(8.0)}); Value a1_53540 = listed({Value(mast4_53537), Value((f7894(Value(mast4_53537), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524) + 26.0))}); Value a2_53541 = listed({Value((peak3_53527 - 10.0)), Value((top3_53538 + 6.0))});
(void)({ const Value t108933 = P16_53524; ({ const Value t108934[] = {Value((peak3_53527 - 14.0)), Value((h4_53525 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t108933, NM(84), SITE(72075), t108934, uint32_t(5)); }); });
(void)({ const Value t108935 = P16_53524; ({ const Value t108936[] = {listed({listed({Value((peak3_53527 - 16.0)), Value((h4_53525 + 2.0))}), listed({Value((peak3_53527 - 14.0)), Value((h4_53525 + 7.0))}), listed({Value((peak3_53527 + 14.0)), Value((h4_53525 + 4.5))}), listed({Value((peak3_53527 + 17.0)), Value((h4_53525 + 1.5))})}), ({ const Value t108937 = P16_53524; ({ const Value t108938[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t108937, NM(284), SITE(72076), t108938, uint32_t(1)); }); })}; invoke(t108935, NM(280), SITE(72077), t108936, uint32_t(2)); }); });
(void)({ const Value t108939 = P16_53524; ({ const Value t108940[] = {Value((peak3_53527 - 10.0)), Value((h4_53525 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_53522, NM(144), SITE(72078)), made(SHAPE(455), {Value(1.0)})}; invoke(t108939, NM(289), SITE(72079), t108940, uint32_t(10)); }); });
(void)({ const Value t108941 = P16_53524; ({ const Value t108942[] = {listed({listed({Value((mast4_53537 - 4.0)), Value((f7894(Value(mast4_53537), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524) - 4.0))}), listed({Value((mast4_53537 - 1.2)), element(a1_53540, 1.0)}), listed({Value((mast4_53537 + 1.2)), element(a1_53540, 1.0)}), listed({Value((mast4_53537 + 4.0)), Value((f7894(Value(mast4_53537), peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t108941, NM(280), SITE(72080), t108942, uint32_t(2)); }); });
(void)({ const Value t108943 = P16_53524; ({ const Value t108944[] = {listed({listed({listed({Value((mast4_53537 - 5.0)), element(a1_53540, 1.0)}), listed({Value((mast4_53537 + 5.0)), element(a1_53540, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P16_53524, NM(270), SITE(72081))))))}; invoke(t108943, NM(281), SITE(72082), t108944, uint32_t(3)); }); });
for (Walk t108945(listed({Value(0.0), Value(2.4)})); t108945.next();) { Value o_53584 = t108945.now();
{
Value q2_53585 = Value(array());
{ double e_53586 = 0.0;
for (; (e_53586 <= 26.0); (e_53586 = (e_53586 + 1.0))) {
{
const Value t108947 = listOf(f7907((e_53586 / 26.0), a0_53539, a1_53540, a2_53541)); Value a3_53587 = element(t108947, 0.0); Value b_53588 = element(t108947, 1.0);
(void)({ const Value t108948 = q2_53585; ({ const Value t108949[] = {listed({a3_53587, Value((num(b_53588) - num(o_53584)))})}; invoke(t108948, NM(2), SITE(72083), t108949, uint32_t(1)); }); });
}
} }
(void)({ const Value t108950 = P16_53524; ({ const Value t108951[] = {listed({q2_53585}), get(P16_53524, NM(274), SITE(72084)), Value(0.7)}; invoke(t108950, NM(281), SITE(72085), t108951, uint32_t(3)); }); });
}
}
double u_53544 = ((1.0 - std::cos(num(({ double t108952 = (num(get(K_53521, NM(161), SITE(72086))) / 42.0); add(Value(t108952), get(i_53522, NM(144), SITE(72087))); })))) / 2.0);
if (less(get(get(K_53521, NM(198), SITE(72088)), NM(383), SITE(72089)), Value((-5.0)), 1)) {
for (Walk t108953(listed({listed({Value(u_53544), Value(0.0)}), listed({Value((1.0 - u_53544)), Value(2.4)})})); t108953.next();) { const Value t108954 = listOf(t108953.now()); Value q2_53589 = element(t108954, 0.0); Value o_53590 = element(t108954, 1.0);
{
const Value t108955 = listOf(f7907((0.03 + (0.94 * num(q2_53589))), a0_53539, a1_53540, a2_53541)); Value a3_53591 = element(t108955, 0.0); Value b_53592 = element(t108955, 1.0); double s2_53593 = Jmax(1.0, (1.5 / num(get(P16_53524, NM(270), SITE(72090)))));
(void)({ const Value t108956 = P16_53524; ({ const Value t108957[] = {listed({listed({listed({a3_53591, Value((num(b_53592) - num(o_53590)))}), listed({a3_53591, Value(((num(b_53592) - num(o_53590)) - (3.4 * s2_53593)))})})}), get(P16_53524, NM(274), SITE(72091)), Value(0.8)}; invoke(t108956, NM(281), SITE(72092), t108957, uint32_t(3)); }); });
(void)({ const Value t108958 = P16_53524; ({ const Value t108959[] = {Value((num(a3_53591) - (3.0 * s2_53593))), Value(((num(b_53592) - num(o_53590)) - (6.4 * s2_53593))), Value((6.0 * s2_53593)), Value((3.2 * s2_53593)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t108958, NM(84), SITE(72093), t108959, uint32_t(5)); }); });
(void)({ Value t108962 = get(P16_53524, NM(167), SITE(72094)); ({ const Value t108961 = ({ const Value t108960[] = {K_53521, Value(0.8)}; call(G.css__711, undefined, t108960, uint32_t(2)); }); set(t108962, NM(27), t108961, SITE(72095)); t108961; }); });
(void)({ const Value t108963 = get(P16_53524, NM(167), SITE(72096)); ({ const Value t108964[] = {Value(({ Value t108969 = ({ const Value t108965 = P16_53524; ({ const Value t108966[] = {Value((num(a3_53591) - (2.5 * s2_53593)))}; invoke(t108965, NM(122), SITE(72097), t108966, uint32_t(1)); }); }); Jmin(num(t108969), num(({ const Value t108967 = P16_53524; ({ const Value t108968[] = {add(a3_53591, Value((2.5 * s2_53593)))}; invoke(t108967, NM(122), SITE(72098), t108968, uint32_t(1)); }); }))); })), ({ const Value t108970 = P16_53524; ({ const Value t108971[] = {Value(((num(b_53592) - num(o_53590)) - (3.7 * s2_53593)))}; invoke(t108970, NM(276), SITE(72099), t108971, uint32_t(1)); }); }), Value(((5.0 * s2_53593) * num(get(P16_53524, NM(270), SITE(72100))))), Value(((1.3 * s2_53593) * num(get(P16_53524, NM(270), SITE(72101)))))}; invoke(t108963, NM(46), SITE(72102), t108964, uint32_t(4)); }); });
}
}
}
(void)({ const Value t108972 = P16_53524; ({ const Value t108973[] = {Value((-20.0)), Value((f7893(Value((-20.0)), K_53521, i_53522, P16_53524) - 2.0)), Value(28.0), Value((11.0 - f7893(Value((-20.0)), K_53521, i_53522, P16_53524))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t108972, NM(84), SITE(72103), t108973, uint32_t(5)); }); });
(void)({ const Value t108974 = P16_53524; ({ const Value t108975[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t108976 = P16_53524; ({ const Value t108977[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t108976, NM(284), SITE(72104), t108977, uint32_t(1)); }); })}; invoke(t108974, NM(280), SITE(72105), t108975, uint32_t(2)); }); });
(void)({ const Value t108978 = P16_53524; ({ const Value t108979[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_53522, NM(144), SITE(72106)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t108978, NM(289), SITE(72107), t108979, uint32_t(10)); }); });
(void)({ const Value t108980 = P16_53524; ({ const Value t108981[] = {Value(3.4), Value((f7893(Value(4.0), K_53521, i_53522, P16_53524) - 1.0)), Value(2.0), Value((3.0 - (f7893(Value(4.0), K_53521, i_53522, P16_53524) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t108980, NM(84), SITE(72108), t108981, uint32_t(5)); }); });
return undefined;
}
// function 15043
Value w7897(const Call& c) { (void)c;   const Value T5_53523 = c.fn->held_()[0]; const Value K_53521 = c.fn->held_()[1]; const Value i_53522 = c.fn->held_()[2]; const Value P16_53524 = c.fn->held_()[3];  Value q2_53555 = c[0]; 
return Value(({ double t108995 = (f7893(element(q2_53555, 0.0), K_53521, i_53522, P16_53524) + 4.0); Jmax(t108995, ({ Value t108994 = element(q2_53555, 1.0); (num(t108994) - ({ double t108993 = (24.0 + (74.0 * num(({ const Value t108991 = T5_53523; ({ const Value t108992[] = {Value(9.0), Value(Jround(num(element(q2_53555, 0.0))))}; invoke(t108991, NM(165), SITE(72119), t108992, uint32_t(2)); }); })))); (t108993 * num(get(K_53521, NM(363), SITE(72120)))); })); })); }));
}
// function 15165
Value w7924(const Call& c) { (void)c;   const Value K_53644 = c.fn->held_()[0]; const Value i_53645 = c.fn->held_()[1]; const double w_53655 = num(c.fn->held_()[2]);  Value a2_53677 = c[0]; 
return Value((f7920(a2_53677, K_53644, i_53645, w_53655) - 1.5));
}
// climbers 16120
Value w7970(const Call& c) { (void)c;     Value K_54054 = c[0]; Value q2_54055 = c[1]; 
(void)({ const Value t110596 = K_54054; ({ const Value t110597[] = {get(q2_54055, NM(78), SITE(73303)), get(q2_54055, NM(146), SITE(73304)), ({ Obj* t110598 = object(5); copyInto(t110598, ({ const Value t110599 = K_54054; ({ const Value t110600[] = {get(q2_54055, NM(148), SITE(73305))}; invoke(t110599, NM(384), SITE(73306), t110600, uint32_t(1)); }); })); t110598->put(NM(113), Value(1.0)); t110598->put(NM(114), TX(6707)); t110598->put(NM(58), TX(99)); t110598->put(NM(175), TX(729)); Value{t110598}; })}; invoke(t110596, NM(164), SITE(73307), t110597, uint32_t(3)); }); });
(void)({ const Value t110601 = K_54054; ({ const Value t110602[] = {add(get(q2_54055, NM(78), SITE(73308)), Value(1.4)), get(q2_54055, NM(146), SITE(73309)), ({ Obj* t110603 = object(6); copyInto(t110603, ({ const Value t110604 = K_54054; ({ const Value t110605[] = {add(get(q2_54055, NM(148), SITE(73310)), Value(1.0))}; invoke(t110604, NM(384), SITE(73311), t110605, uint32_t(1)); }); })); t110603->put(NM(113), Value(1.0)); t110603->put(NM(114), TX(6708)); t110603->put(NM(58), TX(99)); t110603->put(NM(152), Value((-1.0))); t110603->put(NM(175), TX(6709)); Value{t110603}; })}; invoke(t110601, NM(164), SITE(73312), t110602, uint32_t(3)); }); });
(void)({ const Value t110606 = K_54054; ({ const Value t110607[] = {made(SHAPE(462), {TX(6699), Value((num(get(q2_54055, NM(78), SITE(73313))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6710), Value(0.0), Value(1.0), Value(true)}), get(q2_54055, NM(146), SITE(73314)), get(get(K_54054, NM(157), SITE(73315)), NM(42), SITE(73316))}; invoke(t110606, NM(1515), SITE(73317), t110607, uint32_t(3)); }); });
return undefined;
}
// tanks 18074
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55116 = c[0]; Value r_55117 = c[1]; Value s2_55118 = c[2]; 
double n3_55119 = (3.0 + double(i32((num(({ const Value t113703[] = {Value(2.0)}; call(r_55117, undefined, t113703, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_55120 = 0.0;
for (; (e_55120 < n3_55119); (e_55120 = (e_55120 + 1.0))) {
{
double w_55121 = (15.0 + (7.0 * num(({ const Value t113705[] = {s2_55118, Value(e_55120)}; call(G.hash_260, undefined, t113705, uint32_t(2)); })))); double a2_55122 = ((e_55120 - (n3_55119 / 2.0)) * 23.0); double h4_55123 = (11.0 + (5.0 * num(({ const Value t113706[] = {s2_55118, Value(e_55120), Value(1.0)}; call(G.hash_260, undefined, t113706, uint32_t(3)); }))));
(void)({ const Value t113707 = P16_55116; ({ const Value t113708[] = {Value(a2_55122), Value((-1.0)), Value(w_55121), Value((h4_55123 + 1.0)), ({ Value t113710 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t113710, double(i32((num(({ const Value t113709[] = {s2_55118, Value(e_55120), Value(2.0)}; call(G.hash_260, undefined, t113709, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t113707, NM(290), SITE(75220), t113708, uint32_t(5)); }); });
(void)({ const Value t113711 = P16_55116; ({ const Value t113712[] = {listed({listed({listed({Value(a2_55122), Value(h4_55123)}), listed({Value((a2_55122 + w_55121)), Value(h4_55123)})}), listed({listed({Value((a2_55122 + (w_55121 * 0.2))), Value(0.0)}), listed({Value((a2_55122 + (w_55121 * 0.7))), Value(h4_55123)})})}), get(P16_55116, NM(274), SITE(75221)), Value(0.7)}; invoke(t113711, NM(281), SITE(75222), t113712, uint32_t(3)); }); });
}
} }
(void)({ const Value t113713 = P16_55116; ({ const Value t113714[] = {listed({listed({listed({Value(((-n3_55119) * 11.5)), Value(2.0)}), listed({Value((n3_55119 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t113713, NM(281), SITE(75223), t113714, uint32_t(3)); }); });
return undefined;
}
// LEAFY 18711
Value w8157(const Call& c) { (void)c;     Value r_55382 = c[0]; 
return (less(r_55382, Value(0.55), 0) ? listed({TX(109), Value(8.0), Value(16.0)}) : (less(r_55382, Value(0.72), 0) ? listed({TX(6720), Value(8.0), Value(15.0)}) : (less(r_55382, Value(0.84), 0) ? listed({TX(1874), Value(14.0), Value(22.0)}) : listed({TX(115), Value(1.5), Value(4.0)}))));
}
// warm3 19173
Value w8181(const Call& c) { (void)c;     Value K_55406 = c[0]; 
return Value(less(get(get(K_55406, NM(158), SITE(75588)), NM(142), SITE(75589)), Value(11.0), 1));
}
// breakdown 19890
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value K_55850 = c[0]; Value q2_55851 = c[1]; Value T5_55852 = c[2]; 
(void)({ const Value t115466 = K_55850; ({ const Value t115467[] = {made(SHAPE(462), {({ Value t115468 = listed({TX(2150), TX(2344), TX(2149), TX(6698)}); element(t115468, Jmod(std::fabs(num(get(q2_55851, NM(148), SITE(76363)))), 4.0)); }), get(q2_55851, NM(78), SITE(76364)), Value(1.0), Value(0.0), Value(4.3), ({ Value t115469 = listed({TX(6775), TX(576), TX(6776), TX(6777)}); element(t115469, Jmod(std::fabs(num(get(q2_55851, NM(148), SITE(76365)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_55851, NM(146), SITE(76366)), get(T5_55852, NM(1476), SITE(76367))}; invoke(t115466, NM(1515), SITE(76368), t115467, uint32_t(3)); }); });
Value P16_55853 = f140(K_55850, T5_55852, undefined);
{
Value d_55854 = ({ Value t115471 = made(SHAPE(1365), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t115471, ({ Value t115470 = listed({TX(2150), TX(2344), TX(2149), TX(6698)}); element(t115470, Jmod(std::fabs(num(get(q2_55851, NM(148), SITE(76369)))), 4.0)); })); });
(void)({ const Value t115472 = P16_55853; ({ const Value t115473[] = {listed({listed({d_55854, Value(1.02)}), listed({add(d_55854, Value(0.72)), Value(1.82)}), listed({add(d_55854, Value(0.8)), Value(1.76)}), listed({add(d_55854, Value(0.1)), Value(0.96)})}), ({ const Value t115477 = ({ const Value t115475 = ({ Value t115474 = listed({TX(6775), TX(576), TX(6776), TX(6777)}); element(t115474, Jmod(std::fabs(num(get(q2_55851, NM(148), SITE(76370)))), 4.0)); }); ({ const Value t115476[] = {regex(TX(6778), "g")}; invoke(t115475, NM(602), SITE(76371), t115476, uint32_t(1)); }); }); ({ const Value t115478[] = {Value(function(w8247, "", 1, {}, 2))}; invoke(t115477, NM(16), SITE(76372), t115478, uint32_t(1)); }); })}; invoke(t115472, NM(280), SITE(76373), t115473, uint32_t(2)); }); });
(void)({ const Value t115479 = P16_55853; ({ const Value t115480[] = {listed({listed({listed({add(d_55854, Value(0.62)), Value(1.68)}), listed({add(d_55854, Value(0.85)), Value(0.92)})})}), get(P16_55853, NM(274), SITE(76374)), Value(0.8)}; invoke(t115479, NM(281), SITE(76375), t115480, uint32_t(3)); }); });
}
(void)({ const Value t115481 = P16_55853; ({ const Value t115482[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t115481, NM(280), SITE(76376), t115482, uint32_t(2)); }); });
(void)({ const Value t115483 = P16_55853; ({ const Value t115484[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t115483, NM(295), SITE(76377), t115484, uint32_t(7)); }); });
(void)({ const Value t115485[] = {K_55850, q2_55851, Value(3.0), made(SHAPE(1366), {TX(86), Value((-1.0)), TX(6760)})}; call(G.one2_802, undefined, t115485, uint32_t(4)); });
if (less(({ const Value t115486 = T5_55852; ({ const Value t115487[] = {Value(3.0)}; invoke(t115486, NM(165), SITE(76378), t115487, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t115488[] = {K_55850, q2_55851, Value((-3.2)), made(SHAPE(1366), {TX(88), Value(1.0), TX(6760)}), Value(1.0)}; call(G.one2_802, undefined, t115488, uint32_t(5)); });
}
if ((std::sin((num(get(K_55850, NM(161), SITE(76379))) * 5.0)) > 0.0)) {
{
(void)({ const Value t115489 = P16_55853; ({ const Value t115490[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115489, NM(292), SITE(76380), t115490, uint32_t(6)); }); });
(void)({ const Value t115491 = P16_55853; ({ const Value t115492[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115491, NM(292), SITE(76381), t115492, uint32_t(6)); }); });
}
}
return undefined;
}
// function 20005
Value w8261(const Call& c) { (void)c;   const Value h4_55913 = c.fn->held_()[0];  Value s2_55914 = c[0]; 
Value l_55915 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_55916 = 17.0; Value L3_55917 = Value(array()); Value R5_55918 = Value(array());
{ double i_55919 = 0.0;
for (; (i_55919 <= n3_55916); (i_55919 = (i_55919 + 1.0))) {
{
double y_55920 = (0.2 + ((0.8 * i_55919) / n3_55916)); double w_55921 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_55919) / n3_55916)))), 0.8));
(void)({ const Value t115624 = L3_55917; ({ const Value t115625[] = {listed({Value(((-w_55921) * (0.8 + (0.3 * num(({ const Value t115626[] = {s2_55914, Value(i_55919)}; call(h4_55913, undefined, t115626, uint32_t(2)); })))))), Value((y_55920 - (0.02 * num(({ const Value t115627[] = {s2_55914, Value(i_55919), Value(5.0)}; call(h4_55913, undefined, t115627, uint32_t(3)); })))))})}; invoke(t115624, NM(2), SITE(76436), t115625, uint32_t(1)); }); });
(void)({ const Value t115628 = R5_55918; ({ const Value t115629[] = {listed({Value((w_55921 * (0.8 + (0.3 * num(({ const Value t115630[] = {s2_55914, Value(i_55919), Value(2.0)}; call(h4_55913, undefined, t115630, uint32_t(3)); })))))), Value((y_55920 - (0.03 * num(({ const Value t115631[] = {s2_55914, Value(i_55919), Value(6.0)}; call(h4_55913, undefined, t115631, uint32_t(3)); })))))})}; invoke(t115628, NM(1119), SITE(76437), t115629, uint32_t(1)); }); });
}
} }
return ({ Arr* t115632 = array(5); spread(t115632, l_55915); spread(t115632, L3_55917); spread(t115632, R5_55918); t115632->push(listed({Value(0.01), Value(0.2)})); t115632->push(listed({Value(0.012), Value(0.0)})); Value{t115632}; });
}
// thirst 21127
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value id_56000 = c[0]; Value doy_56001 = c[1]; 
Value l_56002 = element(G.LEVEL3_848, id_56000);
if (!truthy(l_56002)) {
return null;
}
double i_56003 = 0.0;
while ((({ double t115725 = i_56003; (t115725 < (num(lengthOf(l_56002, SITE(76464))) - 2.0)); }) && less(doy_56001, element(element(l_56002, (i_56003 + 1.0)), 0.0), 3))) {
(i_56003 = (i_56003 + 1.0));
}
Value a2_56004 = element(l_56002, i_56003); Value b_56005 = element(l_56002, (i_56003 + 1.0)); double t_56006 = Jmin(1.0, Jmax(0.0, ({ double t115727 = (num(doy_56001) - num(element(a2_56004, 0.0))); (t115727 / ({ Value t115726 = element(b_56005, 0.0); (num(t115726) - num(element(a2_56004, 0.0))); })); })));
return listed({({ const Value t115728[] = {element(a2_56004, 1.0), element(b_56005, 1.0), Value(t_56006)}; call(G.mix3_257, undefined, t115728, uint32_t(3)); }), ({ const Value t115729[] = {element(a2_56004, 2.0), element(b_56005, 2.0), Value(t_56006)}; call(G.mix3_257, undefined, t115729, uint32_t(3)); })});
}
// function 23233
Value w8396(const Call& c) { (void)c;   const Value S37_56440 = c.fn->held_()[0];  Value q2_56441 = c[0]; Value n3_56442 = c[1]; 
return Value(!truthy(({ const Value t116463 = S37_56440; ({ const Value t116464[] = {n3_56442}; invoke(t116463, NM(58), SITE(76783), t116464, uint32_t(1)); }); })));
}
// line2 27743
Value w8472(const Call& c) { (void)c;     Value c2_56661 = c[0]; Value p_56662 = c[1]; 
(void)({ const Value t116925 = c2_56661; invoke(t116925, NM(186), SITE(77044), nullptr, uint32_t(0)); });
(void)({ const Value t116926 = p_56662; ({ const Value t116927[] = {Value(function(w8473, "", 2, {c2_56661}, 2))}; invoke(t116926, NM(21), SITE(77045), t116927, uint32_t(1)); }); });
return undefined;
}
// at15 30589
Value w8676(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_57539 = c.fn->held_()[0]; const double hi_57540 = num(c.fn->held_()[1]); const Value o_57531 = c.fn->held_()[2]; const Value z0_57538 = c.fn->held_()[3]; const Value h4_57537 = c.fn->held_()[4]; const Value list5_57535 = c.fn->held_()[5]; const Value gap3_57541 = c.fn->held_()[6]; const Value E2_57536 = c.fn->held_()[7]; const Value me_57533 = c.fn->held_()[8]; Box* best2_57542 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_57544 = c[0]; Value k_57545 = c[1]; 
if ((less(z_57544, Value((num(lo_57539) - 0.000001)), 0) || less(z_57544, Value((hi_57540 + 0.000001)), 1))) {
return undefined;
}
Value slack_57546 = ({ const Value t119147 = self; ({ const Value t119148[] = {o_57531, z0_57538, z_57544, h4_57537, list5_57535, gap3_57541}; invoke(t119147, NM(88), SITE(79252), t119148, uint32_t(6)); }); });
if (truthy(({ const bool t119151 = equal(slack_57546, null); t119151 ? Value(t119151) : ({ const Value t119149 = self; ({ const Value t119150[] = {o_57531, z_57544, get(E2_57536, NM(624), SITE(79253))}; invoke(t119149, NM(2834), SITE(79254), t119150, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_57547 = (less(get(o_57531, NM(152), SITE(79257)), Value(0.0), 1) ? less(z_57544, get(E2_57536, NM(624), SITE(79255)), 1) : less(z_57544, get(E2_57536, NM(624), SITE(79256)), 0)); Value u_57548 = ({ Value t119162 = ({ Value t119159 = add(({ Value t119155 = ({ const Value t119152 = self; ({ const Value t119153[] = {o_57531, Value((num(z_57544) - num(z0_57538)))}; invoke(t119152, NM(2595), SITE(79258), t119153, uint32_t(2)); }); }); add(t119155, Value((wrong_57547 ? (0.9 + (6.0 * num(({ const Value t119154 = get(self, NM(918), SITE(79259)); truthy(t119154) ? t119154 : Value(0.0); })))) : 0.0))); }), k_57545); add(t119159, Value(((({ double t119158 = (num(z_57544) - (num(({ Value t119156 = get(me_57533, NM(134), SITE(79260)); add(t119156, get(me_57533, NM(135), SITE(79261))); })) / 2.0)); (t119158 * (num(z0_57538) - (num(({ Value t119157 = get(me_57533, NM(134), SITE(79262)); add(t119157, get(me_57533, NM(135), SITE(79263))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t119162, Value((0.4 * Jmax(0.0, (1.0 - ({ double t119161 = ({ double t119160 = (num(z_57544) - num(h4_57537)); (t119160 - num(get(me_57533, NM(135), SITE(79264)))); }); Jmax(t119161, ((num(get(me_57533, NM(134), SITE(79265))) - num(z_57544)) - num(h4_57537))); })))))); });
if ((!truthy(best2_57542->v) || less(u_57548, get(best2_57542->v, NM(573), SITE(79266)), 0))) {
(void)(best2_57542->v = made(SHAPE(1418), {z_57544, slack_57546, u_57548, Value(wrong_57547), Value(false), get(self, NM(491), SITE(79267))}));
}
return undefined;
}
// tick 32210
Value w8815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58342 = c[0]; Value s2_58343 = c[1]; Value v_58344 = c[2]; Value here3_58345 = c[3]; Value moto2_58346 = c[4]; Value flow2_58347 = c[5]; Value R5_58348 = c[6]; Value back5_58349 = c[7]; Value st4_58350 = c[8]; Value calm2_58351 = c[9]; 
(void)({ const Value t121511 = s2_58343; set(self, NM(78), t121511, SITE(81817)); t121511; });
(void)({ const Value t121512 = v_58344; set(self, NM(194), t121512, SITE(81818)); t121512; });
(void)({ const Value t121513 = dt_58342; set(self, NM(2828), t121513, SITE(81819)); t121513; });
(void)({ const Value t121514 = get(st4_58350, NM(57), SITE(81820)); set(self, NM(57), t121514, SITE(81821)); t121514; });
(void)({ const bool t121515 = equal(get(st4_58350, NM(57), SITE(81822)), Value(15.0)); set(self, NM(758), Value(t121515), SITE(81823)); t121515; });
Value w_58352 = get(self, NM(4), SITE(81824)); Value W9_58353 = get(self, NM(120), SITE(81825)); Value u0_58354 = ({ const Value t121516 = self; ({ const Value t121517[] = {here3_58345}; invoke(t121516, NM(2024), SITE(81826), t121517, uint32_t(1)); }); }); bool idler_58355 = (!truthy(get(st4_58350, NM(710), SITE(81827))) && less(v_58344, Value(3.0), 0)); Value hold4_58356 = ({ const Value t121519 = get(here3_58345, NM(487), SITE(81828)); truthy(t121519) ? t121519 : get(({ Value t121518 = get(get(w_58352, NM(79), SITE(81829)), NM(424), SITE(81830)); element(t121518, get(here3_58345, NM(409), SITE(81831))); }), NM(449), SITE(81832)); }); double me_58357 = (num(get(self, NM(59), SITE(81833))) / 2.0); Value l_58358 = get(self, NM(210), SITE(81834));
(void)({ const Value t121520 = ((!truthy(get(st4_58350, NM(710), SITE(81835))) && ((less(get(self, NM(585), SITE(81836)), Value((-0.6)), 1) || less(get(self, NM(568), SITE(81837)), Value(0.0), 3)) || less(v_58344, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2864), t121520, SITE(81838)); t121520; });
(void)({ const bool t121523 = (less(get(self, NM(585), SITE(81839)), Value(((std::fabs(num(v_58344)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t121521 = get(self, NM(768), SITE(81840)); ({ const Value t121522[] = {s2_58343}; invoke(t121521, NM(2881), SITE(81841), t121522, uint32_t(1)); }); }))); set(self, NM(1627), Value(t121523), SITE(81842)); t121523; });
bool inLane2_58359 = (!truthy(get(st4_58350, NM(710), SITE(81843))) && less(get(self, NM(585), SITE(81844)), Value((-0.6)), 1));
(void)({ const Value t121530 = ({ const Value t121529 = ({ Value t121525; t121525 = ({ const Value t121526 = w_58352; const Value t121527 = get(t121526, NM(2805), SITE(81845)); if (t121527.none()) goto L121524; ({ const Value t121528[] = {Value(((num(s2_58343) - num(back5_58349)) - 300.0)), add(add(s2_58343, R5_58348), Value(300.0))}; call(t121527, t121526, t121528, uint32_t(2)); }); }); L121524: t121525; }); truthy(t121529) ? t121529 : Value(array()); }); set(self, NM(2805), t121530, SITE(81846)); t121530; });
{
Value shut3_58367 = ({ Value t121532; t121532 = ({ const Value t121533 = get(w_58352, NM(79), SITE(81847)); const Value t121534 = get(t121533, NM(2808), SITE(81848)); if (t121534.none()) goto L121531; ({ const Value t121535[] = {w_58352, dt_58342, made(SHAPE(1435), {s2_58343, v_58344, get(self, NM(59), SITE(81849))}), l_58358}; call(t121534, t121533, t121535, uint32_t(4)); }); }); L121531: t121532; });
if (truthy(({ Value t121537; t121537 = ({ const Value t121538 = shut3_58367; if (t121538.none()) goto L121536; lengthOf(t121538, SITE(81850)); }); L121536: t121537; }))) {
(void)({ const Value t121540 = ({ Arr* t121539 = array(2); spread(t121539, get(self, NM(2805), SITE(81851))); spread(t121539, shut3_58367); Value{t121539}; }); set(self, NM(2805), t121540, SITE(81852)); t121540; });
}
Value red_58368 = ({ const Value t121541 = get(self, NM(73), SITE(81853)); ({ const Value t121542[] = {s2_58343, back5_58349, add(R5_58348, Value(120.0)), get(self, NM(161), SITE(81854))}; invoke(t121541, NM(2808), SITE(81855), t121542, uint32_t(4)); }); });
if (truthy(lengthOf(red_58368, SITE(81856)))) {
(void)({ const Value t121544 = ({ Arr* t121543 = array(2); spread(t121543, get(self, NM(2805), SITE(81857))); spread(t121543, red_58368); Value{t121543}; }); set(self, NM(2805), t121544, SITE(81858)); t121544; });
}
}
bool pass2_58360 = false;
for (Walk t121545(l_58358); t121545.next();) { Value o_58369 = t121545.now();
if (((((less(get(o_58369, NM(152), SITE(81859)), Value(0.0), 1) && !truthy(get(o_58369, NM(557), SITE(81860)))) && ({ Value t121546 = get(o_58369, NM(78), SITE(81861)); less(t121546, Value((num(s2_58343) - 8.0)), 1); })) && less(v_58344, add(get(o_58369, NM(194), SITE(81862)), Value(0.5)), 1)) && (({ double t121547 = (num(get(o_58369, NM(78), SITE(81863))) - num(s2_58343)); (t121547 / (num(v_58344) - num(get(o_58369, NM(194), SITE(81864))))); }) < 9.0))) {
(void)(pass2_58360 = true);
}
}
Value cross5_58361 = ({ const Value t121550 = ({ const Value t121548 = w_58352; ({ const Value t121549[] = {s2_58343}; invoke(t121548, NM(154), SITE(81865), t121549, uint32_t(1)); }); }); set(self, NM(501), t121550, SITE(81866)); t121550; }); Value N1_58362 = ({ const Value t121552 = ({ const Value t121551[] = {cross5_58361, Value(1.0)}; call(G.lanesOf_276, undefined, t121551, uint32_t(2)); }); set(self, NM(1435), t121552, SITE(81867)); t121552; }); bool multi_58363 = (Jmin(num(N1_58362), num(get(({ const Value t121553 = W9_58353; ({ const Value t121554[] = {add(add(s2_58343, Value(60.0)), Value((Jmax(0.0, num(v_58344)) * 4.0)))}; invoke(t121553, NM(54), SITE(81868), t121554, uint32_t(1)); }); }), NM(153), SITE(81869)))) > 1.0); Value near13_58364 = ({ const bool t121555 = (!truthy(get(get(self, NM(685), SITE(81870)), NM(81), SITE(81871))) && ((less(get(self, NM(585), SITE(81872)), Value(0.05), 1) && less(N1_58362, Value(2.0), 0)) || (pass2_58360 && less(N1_58362, Value(2.0), 0)))); t121555 ? Value(t121555) : get(get(self, NM(768), SITE(81873)), NM(2793), SITE(81874)); });
(void)({ moto2_58346; undefined; });
if (less(flow2_58347, Value(0.0), 1)) {
{
double lone3_58370 = ((((less(({ const Value t121556 = get(st4_58350, NM(61), SITE(81875)); !t121556.none() ? t121556 : Value(1.0); }), Value(1.0), 1) && less(v_58344, Value(3.0), 1)) && !truthy(get(st4_58350, NM(710), SITE(81876)))) && !truthy(({ const Value t121557 = l_58358; ({ const Value t121558[] = {Value(function(w8816, "", 1, {s2_58343}, 2))}; invoke(t121557, NM(56), SITE(81877), t121558, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t121561 = ({ const Value t121559 = self; invoke(t121559, NM(1308), SITE(81878), nullptr, uint32_t(0)); }); less(t121561, Value(((({ double t121560 = (num(flow2_58347) / num(u0_58354)); (t121560 * Jmax(4.0, num(add(u0_58354, v_58344)))); }) * num(dt_58342)) * lone3_58370)), 0); }) && !truthy(near13_58364)) && !truthy(get(get(self, NM(768), SITE(81879)), NM(2448), SITE(81880))))) {
(void)({ const Value t121562 = self; ({ const Value t121563[] = {add(s2_58343, R5_58348), Value((-1.0)), ({ const Value t121564 = w_58352; ({ const Value t121565[] = {add(s2_58343, R5_58348), Value(0.0)}; invoke(t121564, NM(54), SITE(81881), t121565, uint32_t(2)); }); }), Value(0.0), get(st4_58350, NM(1436), SITE(81882))}; invoke(t121562, NM(246), SITE(81883), t121563, uint32_t(5)); }); });
}
if (({ Value t121567 = ({ const Value t121566 = self; invoke(t121566, NM(1308), SITE(81884), nullptr, uint32_t(0)); }); less(t121567, Value((((num(flow2_58347) / num(u0_58354)) * 45.0) * num(dt_58342))), 0); })) {
{
Value who3_58372 = ({ const Value t121568 = self; ({ const Value t121569[] = {here3_58345}; invoke(t121568, NM(1066), SITE(81885), t121569, uint32_t(1)); }); }); Value was_58373 = lengthOf(l_58358, SITE(81886)); bool ahead3_58374 = (less(v_58344, Value(1.0), 1) && less(({ const Value t121570 = self; invoke(t121570, NM(1308), SITE(81887), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at15_58375 = (ahead3_58374 ? add(s2_58343, R5_58348) : Value(((num(s2_58343) - num(back5_58349)) + 20.0))); Value p_58376 = (ahead3_58374 ? ({ const Value t121571 = w_58352; ({ const Value t121572[] = {at15_58375, Value(0.0)}; invoke(t121571, NM(54), SITE(81888), t121572, uint32_t(2)); }); }) : here3_58345);
if ((!ahead3_58374 || !truthy(lengthOf(({ const Value t121573 = w_58352; ({ const Value t121574[] = {Value((num(at15_58375) - 200.0)), add(at15_58375, Value(200.0)), TX(41)}; invoke(t121573, NM(75), SITE(81889), t121574, uint32_t(3)); }); }), SITE(81890))))) {
{
Value o_58377 = ({ const Value t121575 = self; ({ const Value t121576[] = {at15_58375, Value(1.0), p_58376, Value(0.0), get(st4_58350, NM(1436), SITE(81891)), who3_58372}; invoke(t121575, NM(246), SITE(81892), t121576, uint32_t(6)); }); });
if (truthy(o_58377)) {
{
double d_58378 = (num(get(o_58377, NM(194), SITE(81893))) - num(v_58344)); double soft9_58379 = ((d_58378 < 0.0) ? (truthy(get(get(self, NM(768), SITE(81894)), NM(2792), SITE(81895))) ? 0.0 : (14.0 * (1.0 - std::exp((d_58378 / 14.0))))) : Jmin(45.0, d_58378));
if (truthy(({ const bool t121583 = (!(ahead3_58374 == (d_58378 < 0.0)) || ({ Value t121580 = ({ const Value t121577 = self; invoke(t121577, NM(1308), SITE(81896), nullptr, uint32_t(0)); }); less(t121580, Value(({ double t121579 = ({ double t121578 = ((soft9_58379 / 45.0) * num(u0_58354)); (t121578 / Jmax(3.0, num(get(o_58377, NM(194), SITE(81897))))); }); (t121579 * (less(v_58344, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t121583 ? Value(t121583) : ({ const Value t121581 = get(self, NM(1958), SITE(81898)); ({ const Value t121582[] = {Value(ahead3_58374)}; invoke(t121581, NM(1010), SITE(81899), t121582, uint32_t(1)); }); }); }))) {
(void)({ const Value t121584 = was_58373; set(l_58358, NM(55), t121584, SITE(81900)); t121584; });
} else {
if ((d_58378 > 14.0)) {
{
(void)({ const Value t121585 = was_58373; set(l_58358, NM(55), t121585, SITE(81901)); t121585; });
(void)({ const double t121586 = (num(s2_58343) - (40.0 + (d_58378 * 9.0))); set(o_58377, NM(78), Value(t121586), SITE(81902)); t121586; });
(void)({ const double t121587 = (90.0 + (d_58378 * 9.0)); set(o_58377, NM(368), Value(t121587), SITE(81903)); t121587; });
if (truthy(({ const Value t121588 = self; ({ const Value t121589[] = {o_58377}; invoke(t121588, NM(2825), SITE(81904), t121589, uint32_t(1)); }); }))) {
(void)({ const Value t121590 = l_58358; ({ const Value t121591[] = {o_58377}; invoke(t121590, NM(2), SITE(81905), t121591, uint32_t(1)); }); });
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
if (!truthy(calm2_58351)) {
(void)({ const Value t121592 = get(self, NM(768), SITE(81906)); ({ const Value t121593[] = {dt_58342, s2_58343, v_58344, here3_58345, st4_58350}; invoke(t121592, NM(429), SITE(81907), t121593, uint32_t(5)); }); });
}
(void)({ const Value t121596 = ({ const Value t121594 = l_58358; ({ const Value t121595[] = {Value(function(w8817, "", 1, {}, 2))}; invoke(t121594, NM(53), SITE(81908), t121595, uint32_t(1)); }); }); set(self, NM(2873), t121596, SITE(81909)); t121596; });
{ double i_58381 = (num(lengthOf(l_58358, SITE(81910))) - 1.0);
for (; (i_58381 >= 0.0); (i_58381 = (i_58381 - 1.0))) {
{
Value o_58382 = element(l_58358, i_58381); double d_58383 = (num(get(o_58382, NM(78), SITE(81911))) - num(s2_58343));
if (truthy(get(o_58382, NM(557), SITE(81912)))) {
{
if ((std::fabs(d_58383) > 1100.0)) {
(void)({ const Value t121598 = l_58358; ({ const Value t121599[] = {Value(i_58381), Value(1.0)}; invoke(t121598, NM(349), SITE(81913), t121599, uint32_t(2)); }); });
}
continue;
}
}
if (((d_58383 > ({ Value t121601 = add(R5_58348, Value(60.0)); Jmax(num(t121601), num(({ const Value t121600 = get(o_58382, NM(368), SITE(81914)); truthy(t121600) ? t121600 : Value(0.0); }))); })) || (d_58383 < (-Jmax(num(back5_58349), num(({ const Value t121602 = get(o_58382, NM(368), SITE(81915)); truthy(t121602) ? t121602 : Value(0.0); }))))))) {
{
(void)({ const Value t121603 = l_58358; ({ const Value t121604[] = {Value(i_58381), Value(1.0)}; invoke(t121603, NM(349), SITE(81916), t121604, uint32_t(2)); }); });
(void)({ const Value t121605 = get(self, NM(1073), SITE(81917)); ({ const Value t121606[] = {o_58382}; invoke(t121605, NM(2), SITE(81918), t121606, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1073), SITE(81919)), SITE(81920)), Value(12.0), 1)) {
(void)({ const Value t121607 = get(self, NM(1073), SITE(81921)); invoke(t121607, NM(277), SITE(81922), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_58351)) {
(void)({ const Value t121608 = get(self, NM(1958), SITE(81923)); ({ const Value t121609[] = {o_58382}; invoke(t121608, NM(677), SITE(81924), t121609, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_58382, NM(2078), SITE(81925))) && (std::fabs(d_58383) < G.MET_1141))) {
(void)({ const bool t121610 = true; set(o_58382, NM(2078), Value(t121610), SITE(81926)); t121610; });
}
Value p_58384 = ({ const Value t121611 = W9_58353; ({ const Value t121612[] = {get(o_58382, NM(78), SITE(81927))}; invoke(t121611, NM(54), SITE(81928), t121612, uint32_t(1)); }); }); Value q2_58385 = ({ const Value t121613 = w_58352; ({ const Value t121614[] = {get(o_58382, NM(78), SITE(81929))}; invoke(t121613, NM(154), SITE(81930), t121614, uint32_t(1)); }); }); double dm_58386 = ({ Value t121615 = get(get(o_58382, NM(730), SITE(81931)), NM(270), SITE(81932)); (num(t121615) - num(get(q2_58385, NM(270), SITE(81933)))); }); Value N8_58387 = ({ const Value t121616[] = {q2_58385, get(o_58382, NM(152), SITE(81934))}; call(G.lanesOf_276, undefined, t121616, uint32_t(2)); }); bool m3_58388 = less(N8_58387, Value(1.0), 1);
if (truthy(({ const double t121617 = dm_58386; !truthy(t121617) ? Value(t121617) : Value(less(get(o_58382, NM(152), SITE(81935)), Value(0.0), 0)); }))) {
{
(void)({ const Value t121618 = o_58382; const Value t121620 = get(t121618, NM(54), SITE(81936)); const Value t121621 = add(t121620, Value(dm_58386)); set(t121618, NM(54), t121621, SITE(81937)); t121621; });
if (truthy(({ const Value t121623 = ({ const Value t121622 = get(o_58382, NM(553), SITE(81938)); !truthy(t121622) ? t121622 : Value(!truthy(get(o_58382, NM(2813), SITE(81939)))); }); !truthy(t121623) ? t121623 : Value(less(get(o_58382, NM(54), SITE(81940)), Value((-1.0)), 1)); }))) {
(void)({ const double t121624 = Jmax((-1.0), (num(get(o_58382, NM(54), SITE(81941))) - dm_58386)); set(o_58382, NM(54), Value(t121624), SITE(81942)); t121624; });
}
if (({ Value t121625 = get(o_58382, NM(80), SITE(81943)); !equal(t121625, ({ 0.0; undefined; })); })) {
(void)({ const Value t121626 = o_58382; const Value t121628 = get(t121626, NM(80), SITE(81944)); const Value t121629 = add(t121628, Value(dm_58386)); set(t121626, NM(80), t121629, SITE(81945)); t121629; });
}
}
}
(void)({ const Value t121630 = q2_58385; set(o_58382, NM(730), t121630, SITE(81946)); t121630; });
(void)({ const Value t121631 = o_58382; const Value t121633 = get(t121631, NM(1176), SITE(81947)); const Value t121634 = add(t121633, dt_58342); set(t121631, NM(1176), t121634, SITE(81948)); t121634; });
(void)({ const Value t121635 = o_58382; const Value t121637 = get(t121635, NM(2375), SITE(81949)); const Value t121638 = add(t121637, dt_58342); set(t121635, NM(2375), t121638, SITE(81950)); t121638; });
if ((({ const Value t121639 = o_58382; const Value t121641 = get(t121639, NM(2480), SITE(81951)); const double t121642 = (num(t121641) - num(dt_58342)); set(t121639, NM(2480), Value(t121642), SITE(81952)); t121642; }) <= 0.0)) {
{
(void)({ const Value t121643 = o_58382; const Value t121645 = get(t121643, NM(2480), SITE(81953)); const Value t121646 = add(t121645, Value(0.3)); set(t121643, NM(2480), t121646, SITE(81954)); t121646; });
(void)({ const Value t121649 = ({ const Value t121647 = self; ({ const Value t121648[] = {o_58382, p_58384}; invoke(t121647, NM(1439), SITE(81955), t121648, uint32_t(2)); }); }); set(o_58382, NM(2386), t121649, SITE(81956)); t121649; });
if (truthy(({ const Value t121655 = ({ const Value t121654 = ({ const Value t121653 = ({ const Value t121652 = ({ const Value t121651 = ({ const bool t121650 = less(get(o_58382, NM(1176), SITE(81957)), Value(0.2), 0); !t121650 ? Value(t121650) : get(p_58384, NM(502), SITE(81958)); }); !truthy(t121651) ? t121651 : Value(less(get(o_58382, NM(152), SITE(81959)), Value(0.0), 1)); }); !truthy(t121652) ? t121652 : Value(less(get(o_58382, NM(78), SITE(81960)), s2_58343, 0)); }); !truthy(t121653) ? t121653 : Value(!truthy(get(o_58382, NM(768), SITE(81961)))); }); !truthy(t121654) ? t121654 : Value(!truthy(get(o_58382, NM(746), SITE(81962)))); }); !truthy(t121655) ? t121655 : Value(!truthy(get(o_58382, NM(2771), SITE(81963)))); }))) {
(void)({ const double t121657 = ({ Value t121656 = get(o_58382, NM(194), SITE(81964)); Jmin(num(t121656), num(get(o_58382, NM(2386), SITE(81965)))); }); set(o_58382, NM(194), Value(t121657), SITE(81966)); t121657; });
}
(void)({ const double t121658 = G.FAR2_1186; set(o_58382, NM(2801), Value(t121658), SITE(81967)); t121658; });
Value b_58419 = get(o_58382, NM(764), SITE(81968)); double far7_58420 = (({ double t121661 = ({ double t121660 = ({ Value t121659 = get(o_58382, NM(194), SITE(81969)); (num(t121659) * num(get(o_58382, NM(194), SITE(81970)))); }); (t121660 / (2.0 * num(b_58419))); }); (t121661 + (num(get(o_58382, NM(194), SITE(81971))) * 2.0)); }) + 40.0); double n3_58421 = Jmin(90.0, std::ceil((far7_58420 / G.STEP_1098)));
Value best2_58422 = add(get(o_58382, NM(194), SITE(81972)), Value(9.0));
{ double k_58423 = 1.0;
for (; (k_58423 <= n3_58421); (k_58423 = (k_58423 + 1.0))) {
{
Value q3_58424 = ({ const Value t121663 = W9_58353; ({ const Value t121664[] = {Value(({ Value t121667 = add(({ Value t121666 = get(p_58384, NM(87), SITE(81973)); add(t121666, Value(({ double t121665 = k_58423; (t121665 * num(get(o_58382, NM(152), SITE(81974)))); }))); }), Value(0.5)); (num(t121667) * G.STEP_1098); }))}; invoke(t121663, NM(54), SITE(81975), t121664, uint32_t(1)); }); }); Value x_58425 = ({ const Value t121668 = self; ({ const Value t121669[] = {o_58382, q3_58424}; invoke(t121668, NM(1439), SITE(81976), t121669, uint32_t(2)); }); });
if (less(x_58425, Value((num(get(o_58382, NM(2386), SITE(81977))) - 0.2)), 0)) {
{
double dist_58426 = Jmax(0.0, (({ double t121675 = ({ double t121670 = (k_58423 - 0.5); (t121670 * G.STEP_1098); }); (t121675 - ({ double t121674 = ({ Value t121671 = get(o_58382, NM(78), SITE(81978)); (num(t121671) * num(get(o_58382, NM(152), SITE(81979)))); }); (t121674 - ({ double t121673 = ({ Value t121672 = add(get(p_58384, NM(87), SITE(81980)), Value(0.5)); (num(t121672) * G.STEP_1098); }); (t121673 * num(get(o_58382, NM(152), SITE(81981)))); })); })); }) - 14.0)); double va_58427 = std::sqrt(({ double t121676 = (num(x_58425) * num(x_58425)); (t121676 + ((2.0 * num(b_58419)) * dist_58426)); }));
if (less(Value(va_58427), best2_58422, 0)) {
{
(void)(best2_58422 = Value(va_58427));
(void)({ const Value t121677 = x_58425; set(o_58382, NM(2801), t121677, SITE(81982)); t121677; });
(void)({ const Value t121679 = ({ Value t121678 = get(o_58382, NM(78), SITE(81983)); add(t121678, Value((num(get(o_58382, NM(152), SITE(81984))) * dist_58426))); }); set(o_58382, NM(2802), t121679, SITE(81985)); t121679; });
}
}
}
}
}
} }
{
Value E2_58428 = N8_58387;
if (m3_58388) {
for (Walk t121680(listed({Value(60.0), Value((150.0 + (num(get(o_58382, NM(194), SITE(81986))) * 2.0))), Value((170.0 + (num(get(o_58382, NM(194), SITE(81987))) * 7.0)))})); t121680.next();) { Value a3_58429 = t121680.now();
{
Value c2_58430 = ({ const Value t121681 = W9_58353; ({ const Value t121682[] = {({ Value t121683 = get(o_58382, NM(78), SITE(81988)); add(t121683, Value((num(get(o_58382, NM(152), SITE(81989))) * num(a3_58429)))); })}; invoke(t121681, NM(54), SITE(81990), t121682, uint32_t(1)); }); });
(void)(E2_58428 = Value(({ Value t121684 = E2_58428; Jmin(num(t121684), num((less(get(o_58382, NM(152), SITE(81993)), Value(0.0), 1) ? get(c2_58430, NM(153), SITE(81991)) : get(c2_58430, NM(1936), SITE(81992))))); })));
}
}
}
(void)({ const double t121685 = (num(E2_58428) - 1.0); set(o_58382, NM(1314), Value(t121685), SITE(81994)); t121685; });
(void)({ const bool t121686 = less(E2_58428, N8_58387, 0); set(o_58382, NM(538), Value(t121686), SITE(81995)); t121686; });
}
}
}
if (equal(get(o_58382, NM(87), SITE(81996)), TX(2065))) {
(void)({ const double t121690 = ({ Value t121689 = get(o_58382, NM(194), SITE(81997)); Jmin(num(t121689), num(({ const Value t121687[] = {Value((8.5 - ({ double t121688 = (45.0 * num(get(p_58384, NM(423), SITE(81998)))); (t121688 * num(get(o_58382, NM(152), SITE(81999)))); }))), Value(2.6), get(o_58382, NM(13), SITE(82000))}; call(G.clamp4_256, undefined, t121687, uint32_t(3)); }))); }); set(o_58382, NM(194), Value(t121690), SITE(82001)); t121690; });
}
Value want2_58389 = get(o_58382, NM(2386), SITE(82002));
Value A3_58390 = ({ const Value t121691 = self; ({ const Value t121692[] = {o_58382, get(o_58382, NM(54), SITE(82003)), G.F1_1193}; invoke(t121691, NM(130), SITE(82004), t121692, uint32_t(3)); }); });
Value lead_58391 = get(A3_58390, NM(392), SITE(82005)); Value lv_58392 = get(A3_58390, NM(2871), SITE(82006)); Value whoLead_58393 = get(A3_58390, NM(700), SITE(82007));
if ((std::fabs(({ Value t121693 = get(o_58382, NM(80), SITE(82008)); (num(t121693) - num(get(o_58382, NM(54), SITE(82009)))); })) > 0.3)) {
{
Value B13_58431 = ({ const Value t121694 = self; ({ const Value t121695[] = {o_58382, get(o_58382, NM(80), SITE(82010)), G.F2_1194}; invoke(t121694, NM(130), SITE(82011), t121695, uint32_t(3)); }); });
if ((({ Value t121696 = get(B13_58431, NM(392), SITE(82012)); less(t121696, lead_58391, 0); }) && !((((m3_58388 && ({ Value t121697 = get(o_58382, NM(80), SITE(82013)); less(t121697, Value((num(get(o_58382, NM(54), SITE(82014))) - 0.45)), 0); })) && less(get(A3_58390, NM(657), SITE(82015)), Value(70.0), 0)) && ({ Value t121698 = get(A3_58390, NM(2870), SITE(82016)); less(t121698, add(get(o_58382, NM(194), SITE(82017)), Value(1.0)), 1); })) && ({ Value t121700 = get(B13_58431, NM(392), SITE(82018)); less(t121700, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t121699 = get(o_58382, NM(194), SITE(82019)); (num(t121699) - num(get(B13_58431, NM(2871), SITE(82020)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_58391 = get(B13_58431, NM(392), SITE(82021)));
(void)(lv_58392 = get(B13_58431, NM(2871), SITE(82022)));
(void)(whoLead_58393 = get(B13_58431, NM(700), SITE(82023)));
}
}
}
}
if (truthy(get(o_58382, NM(538), SITE(82024)))) {
{
Value B13_58432 = ({ const Value t121701 = self; ({ const Value t121702[] = {o_58382, ({ const Value t121703 = self; ({ const Value t121704[] = {o_58382, Value((({ Value t121706 = get(o_58382, NM(553), SITE(82027)); less(t121706, get(o_58382, NM(1314), SITE(82028)), 1); }) ? (num(get(o_58382, NM(553), SITE(82025))) - 1.0) : ({ double t121705 = (num(N8_58387) - 1.0); Jmin(t121705, num(add(get(o_58382, NM(553), SITE(82026)), Value(1.0)))); }))), q2_58385}; invoke(t121703, NM(481), SITE(82029), t121704, uint32_t(3)); }); }), G.F2_1194}; invoke(t121701, NM(130), SITE(82030), t121702, uint32_t(3)); }); });
if (({ Value t121707 = get(B13_58432, NM(392), SITE(82031)); less(t121707, lead_58391, 0); })) {
{
(void)(lead_58391 = Value(Jmax(1.0, num(get(B13_58432, NM(392), SITE(82032))))));
(void)(lv_58392 = get(B13_58432, NM(2871), SITE(82033)));
}
}
}
}
bool odd3_58394 = (!truthy(get(st4_58350, NM(710), SITE(82034))) && (less(v_58344, Value((-0.3)), 0) || (less(v_58344, Value(0.4), 0) && inLane2_58359))); double gap3_58395 = (({ double t121708 = (num(s2_58343) - num(get(o_58382, NM(78), SITE(82035)))); (t121708 - (num(get(o_58382, NM(59), SITE(82036))) / 2.0)); }) - me_58357);
if ((((odd3_58394 && less(get(o_58382, NM(152), SITE(82037)), Value(0.0), 1)) && (gap3_58395 > ((-num(get(o_58382, NM(59), SITE(82038)))) - 6.0))) && (gap3_58395 < (95.0 - (Jmin(0.0, num(v_58344)) * 4.0))))) {
(void)(want2_58389 = Value(Jmin(num(want2_58389), (7.0 + (Jmax(0.0, (gap3_58395 + (Jmin(0.0, num(v_58344)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_58355 && !truthy(get(here3_58345, NM(138), SITE(82039)))) && less(get(o_58382, NM(152), SITE(82040)), Value(0.0), 1)) && (gap3_58395 > (-num(get(o_58382, NM(59), SITE(82041)))))) && (gap3_58395 < (m3_58388 ? 80.0 : 130.0))) && !truthy(get(o_58382, NM(746), SITE(82042)))) && !truthy(({ const bool t121710 = m3_58388; !t121710 ? Value(t121710) : ({ const Value t121709 = get(o_58382, NM(553), SITE(82043)); truthy(t121709) ? t121709 : Value(less(get(o_58382, NM(54), SITE(82044)), Value(0.3), 1)); }); })))) {
(void)(want2_58389 = Value((num(want2_58389) * 0.8)));
}
}
if ((((((idler_58355 && !truthy(calm2_58351)) && ((gap3_58395 * num(get(o_58382, NM(152), SITE(82045)))) > 0.0)) && ({ Value t121711 = get(o_58382, NM(2767), SITE(82046)); equal(t121711, ({ 0.0; undefined; })); })) && !truthy(get(o_58382, NM(746), SITE(82047)))) && less(Value(std::fabs(d_58383)), ({ const Value t121713 = o_58382; Value t121712 = get(t121713, NM(2884), SITE(82048)); if (!truthy(t121712)) { t121712 = Value(({ double t121716 = Jmax(9.0, ({ Value t121715 = get(o_58382, NM(194), SITE(82050)); (num(t121715) * (0.45 + (1.5 * num(({ const Value t121714 = self; invoke(t121714, NM(1308), SITE(82051), nullptr, uint32_t(0)); }))))); })); (t121716 + (num(get(o_58382, NM(59), SITE(82052))) / 2.0)); })); set(t121713, NM(2884), t121712, SITE(82049)); } t121712; }), 0))) {
(void)({ const Value t121717 = get(self, NM(1373), SITE(82053)); ({ const Value t121718[] = {o_58382, Value(odd3_58394), Value(less(v_58344, Value((-0.3)), 0)), get(here3_58345, NM(138), SITE(82054))}; invoke(t121717, NM(2767), SITE(82055), t121718, uint32_t(4)); }); });
}
if (((((((odd3_58394 && less(get(o_58382, NM(152), SITE(82056)), Value(0.0), 1)) && less(get(o_58382, NM(194), SITE(82057)), Value(0.6), 0)) && (gap3_58395 > (-1.0))) && (gap3_58395 < 12.0)) && ({ Value t121719 = get(o_58382, NM(2767), SITE(82058)); !equal(t121719, ({ 0.0; undefined; })); })) && (({ const double t121724 = (num(({ const Value t121723 = get(o_58382, NM(1004), SITE(82059)); !t121723.none() ? t121723 : Value((truthy(({ const Value t121722 = get(self, NM(2765), SITE(82062)); truthy(t121722) ? t121722 : get(self, NM(2212), SITE(82063)); })) ? (3.0 + (8.0 * num(({ const Value t121720 = self; invoke(t121720, NM(1308), SITE(82060), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t121721 = self; invoke(t121721, NM(1308), SITE(82061), nullptr, uint32_t(0)); })))))); })) - num(dt_58342)); set(o_58382, NM(1004), Value(t121724), SITE(82064)); t121724; }) < 0.0))) {
{
(void)({ const Value t121725 = ({ 0.0; undefined; }); set(o_58382, NM(1004), t121725, SITE(82065)); t121725; });
(void)({ const Value t121726 = ({ 0.0; undefined; }); set(o_58382, NM(2767), t121726, SITE(82066)); t121726; });
}
}
if ((((((((equal(whoLead_58393, self) && inLane2_58359) && less(get(self, NM(585), SITE(82067)), Value(0.7), 1)) && less(v_58344, Value(20.0), 1)) && ({ Value t121727 = want2_58389; less(t121727, add(v_58344, Value(3.0)), 1); })) && less(lead_58391, Value(45.0), 0)) && !truthy(get(o_58382, NM(746), SITE(82068)))) && !truthy(get(o_58382, NM(758), SITE(82069))))) {
{
(void)({ const Value t121729 = add(({ const Value t121728 = get(o_58382, NM(82), SITE(82070)); truthy(t121728) ? t121728 : Value(0.0); }), dt_58342); set(o_58382, NM(82), t121729, SITE(82071)); t121729; });
if ((less(get(o_58382, NM(82), SITE(82072)), Value(5.0), 1) && !less(get(o_58382, NM(2044), SITE(82073)), Value(1.0), 1))) {
{
(void)({ const Value t121731 = add(({ const Value t121730 = get(o_58382, NM(2044), SITE(82074)); truthy(t121730) ? t121730 : Value(0.0); }), Value(1.0)); set(o_58382, NM(2044), t121731, SITE(82075)); t121731; });
(void)({ const double t121732 = (-22.0); set(o_58382, NM(82), Value(t121732), SITE(82076)); t121732; });
(void)({ const double t121733 = 0.42; set(o_58382, NM(231), Value(t121733), SITE(82077)); t121733; });
}
}
}
} else {
if (less(get(o_58382, NM(82), SITE(82078)), Value(0.0), 1)) {
(void)({ const double t121734 = 0.0; set(o_58382, NM(82), Value(t121734), SITE(82079)); t121734; });
}
}
if (truthy(get(o_58382, NM(929), SITE(82080)))) {
{
if (((less(get(o_58382, NM(2885), SITE(82081)), Value(0.1), 1) && ({ Value t121736 = get(o_58382, NM(78), SITE(82082)); less(t121736, add(({ Value t121735 = add(s2_58343, Value(me_58357)); add(t121735, Value((num(get(o_58382, NM(59), SITE(82083))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(685), SITE(82084)), NM(2836), SITE(82085))))) {
{
(void)({ const double t121737 = 0.56; set(o_58382, NM(2074), Value(t121737), SITE(82086)); t121737; });
(void)({ const double t121738 = 0.2; set(o_58382, NM(2804), Value(t121738), SITE(82087)); t121738; });
(void)({ const bool t121739 = false; set(o_58382, NM(1164), Value(t121739), SITE(82088)); t121739; });
}
} else {
(void)({ const bool t121740 = false; set(o_58382, NM(929), Value(t121740), SITE(82089)); t121740; });
}
}
}
if (less(get(o_58382, NM(2885), SITE(82090)), Value(0.0), 1)) {
{
(void)({ const Value t121741 = o_58382; const Value t121743 = get(t121741, NM(2885), SITE(82091)); const double t121744 = (num(t121743) - num(dt_58342)); set(t121741, NM(2885), Value(t121744), SITE(82092)); t121744; });
if (({ Value t121745 = get(o_58382, NM(78), SITE(82093)); less(t121745, add(s2_58343, Value(14.0)), 0); })) {
{
Value L3_58433 = get(({ const Value t121746 = get(self, NM(120), SITE(82094)); ({ const Value t121747[] = {get(o_58382, NM(78), SITE(82095))}; invoke(t121746, NM(54), SITE(82096), t121747, uint32_t(1)); }); }), NM(502), SITE(82097));
(void)(want2_58389 = Value(({ Value t121751 = want2_58389; Jmax(num(t121751), ({ Value t121749 = get(o_58382, NM(118), SITE(82098)); Value t121750 = add(v_58344, Value(4.5)); Jmin(Jmin(num(t121749), num(t121750)), (truthy(L3_58433) ? ({ double t121748 = (num(L3_58433) / 3.6); (t121748 * num(element(get(get(self, NM(566), SITE(82099)), NM(516), SITE(82100)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_58382, NM(729), SITE(82101)), Value(0.0), 1)) {
(void)({ const Value t121752 = o_58382; const Value t121754 = get(t121752, NM(729), SITE(82102)); const double t121755 = (num(t121754) - num(dt_58342)); set(t121752, NM(729), Value(t121755), SITE(82103)); t121755; });
}
if (less(get(o_58382, NM(2772), SITE(82104)), Value(0.0), 1)) {
{
(void)({ const Value t121756 = o_58382; const Value t121758 = get(t121756, NM(2772), SITE(82105)); const double t121759 = (num(t121758) - num(dt_58342)); set(t121756, NM(2772), Value(t121759), SITE(82106)); t121759; });
if ((!m3_58388 || equal(get(o_58382, NM(553), SITE(82107)), Value(0.0)))) {
(void)(want2_58389 = Value((num(want2_58389) * 0.88)));
}
}
}
if (less(get(o_58382, NM(2309), SITE(82108)), Value(0.0), 1)) {
(void)({ const Value t121760 = o_58382; const Value t121762 = get(t121760, NM(2309), SITE(82109)); const double t121763 = (num(t121762) - num(dt_58342)); set(t121760, NM(2309), Value(t121763), SITE(82110)); t121763; });
}
if (({ Value t121764 = get(o_58382, NM(2812), SITE(82111)); !equal(t121764, ({ 0.0; undefined; })); })) {
(void)(want2_58389 = get(o_58382, NM(2812), SITE(82112)));
} else {
if (truthy(get(o_58382, NM(2), SITE(82113)))) {
(void)(want2_58389 = Value(Jmax(1.0, ({ Value t121767 = (truthy(get(p_58384, NM(502), SITE(82120))) ? Value(({ Value t121766 = want2_58389; Jmax(num(t121766), ({ double t121765 = (num(get(p_58384, NM(502), SITE(82114))) / 3.6); (t121765 * num(element((truthy(get(o_58382, NM(758), SITE(82119))) ? get(get(self, NM(566), SITE(82115)), NM(758), SITE(82116)) : get(get(self, NM(566), SITE(82117)), NM(516), SITE(82118))), 2.0))); })); })) : add(want2_58389, Value(6.0))); Value t121768 = get(o_58382, NM(118), SITE(82121)); Jmin(Jmin(num(t121767), num(t121768)), num(add(v_58344, get(o_58382, NM(2), SITE(82122))))); }))));
}
}
{
Value c2_58434 = get(get(self, NM(768), SITE(82123)), NM(2791), SITE(82124)); Value i2_58435 = (truthy(c2_58434) ? ({ const Value t121769 = get(c2_58434, NM(210), SITE(82125)); ({ const Value t121770[] = {o_58382}; invoke(t121769, NM(388), SITE(82126), t121770, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_58435, Value(0.0), 1)) {
{
Value q3_58436 = ({ Value t121771 = get(c2_58434, NM(210), SITE(82127)); element(t121771, (num(i2_58435) - 1.0)); }); double g_58437 = ({ double t121775 = ({ double t121773 = ({ Value t121772 = get(q3_58436, NM(78), SITE(82128)); (num(t121772) - num(get(o_58382, NM(78), SITE(82129)))); }); (t121773 * num(get(o_58382, NM(152), SITE(82130)))); }); (t121775 - (num(({ Value t121774 = get(q3_58436, NM(59), SITE(82131)); add(t121774, get(o_58382, NM(59), SITE(82132))); })) / 2.0)); });
(void)(want2_58389 = Value(({ Value t121776 = want2_58389; Jmin(num(t121776), Jmax(0.0, num(add(get(q3_58436, NM(194), SITE(82133)), Value(((g_58437 - 9.0) * 0.5)))))); })));
}
}
}
double full_58396 = ({ Value t121780 = ({ const Value t121777[] = {o_58382}; call(G.drive_1097, undefined, t121777, uint32_t(1)); }); (num(t121780) - ({ double t121779 = ({ double t121778 = G.G5_1185; (t121778 * num(get(p_58384, NM(423), SITE(82134)))); }); (t121779 * num(get(o_58382, NM(152), SITE(82135)))); })); }); Value soft9_58397 = (truthy(get(o_58382, NM(2797), SITE(82137))) ? Value(0.95) : get(o_58382, NM(763), SITE(82136)));
Value a2_58398 = Value((({ Value t121787 = get(o_58382, NM(194), SITE(82143)); less(t121787, want2_58389, 0); }) ? ({ double t121784 = ({ Value t121783 = ({ const Value t121781 = get(o_58382, NM(2797), SITE(82138)); truthy(t121781) ? t121781 : get(o_58382, NM(762), SITE(82139)); }); (num(t121783) * (1.0 - Jpow(({ Value t121782 = get(o_58382, NM(194), SITE(82140)); (num(t121782) / Jmax(2.0, num(want2_58389))); }), 4.0))); }); Jmin(t121784, ((full_58396 > 0.0) ? (num(soft9_58397) * full_58396) : full_58396)); }) : (-({ double t121786 = (num(get(o_58382, NM(764), SITE(82141))) * 1.6); Jmin(t121786, (({ Value t121785 = get(o_58382, NM(194), SITE(82142)); (num(t121785) - num(want2_58389)); }) * 0.9)); }))));
if ((({ Value t121788 = get(o_58382, NM(194), SITE(82144)); less(t121788, want2_58389, 3); }) && less(Value(full_58396), a2_58398, 0))) {
(void)(a2_58398 = Value(full_58396));
}
if (({ Value t121789 = get(o_58382, NM(2801), SITE(82145)); less(t121789, Value(G.FAR2_1186), 0); })) {
{
double x_58438 = ({ double t121791 = ({ Value t121790 = get(o_58382, NM(2802), SITE(82146)); (num(t121790) - num(get(o_58382, NM(78), SITE(82147)))); }); (t121791 * num(get(o_58382, NM(152), SITE(82148)))); }); double va_58439 = std::sqrt(({ double t121793 = ({ Value t121792 = get(o_58382, NM(2801), SITE(82149)); (num(t121792) * num(get(o_58382, NM(2801), SITE(82150)))); }); (t121793 + ((2.0 * num(get(o_58382, NM(764), SITE(82151)))) * Jmax(0.0, x_58438))); }));
if (less(Value(va_58439), add(want2_58389, Value(4.0)), 0)) {
(void)(a2_58398 = Value(({ Value t121796 = a2_58398; Jmin(num(t121796), num(({ const Value t121794[] = {Value(({ double t121795 = ((x_58438 > 0.0) ? (-num(get(o_58382, NM(764), SITE(82152)))) : 0.0); (t121795 + ((va_58439 - num(get(o_58382, NM(194), SITE(82153)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_256, undefined, t121794, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t121797 = false; set(o_58382, NM(1487), Value(t121797), SITE(82154)); t121797; });
double bar3_58399 = 99.0;
for (Walk t121798(get(self, NM(2805), SITE(82155))); t121798.next();) { Value h4_58440 = t121798.now();
if (truthy(({ const Value t121803 = (less(get(o_58382, NM(152), SITE(82158)), Value(0.0), 1) ? get(h4_58440, NM(143), SITE(82156)) : get(h4_58440, NM(1633), SITE(82157))); !truthy(t121803) ? t121803 : Value(!truthy(({ Value t121800; t121800 = ({ const Value t121801 = get(h4_58440, NM(504), SITE(82159)); if (t121801.none()) goto L121799; ({ const Value t121802[] = {o_58382}; invoke(t121801, NM(58), SITE(82160), t121802, uint32_t(1)); }); }); L121799: t121800; }))); }))) {
{
double x_58441 = ({ double t121807 = ({ double t121806 = ({ double t121805 = ({ Value t121804 = get(h4_58440, NM(78), SITE(82161)); (num(t121804) - num(get(o_58382, NM(78), SITE(82162)))); }); (t121805 * num(get(o_58382, NM(152), SITE(82163)))); }); (t121806 - num(get(h4_58440, NM(376), SITE(82164)))); }); (t121807 - (num(get(o_58382, NM(59), SITE(82165))) / 2.0)); });
if (((x_58441 > 1.0) && (x_58441 < 250.0))) {
{
(void)(bar3_58399 = Jmin(bar3_58399, x_58441));
double b_58442 = 1.5; double va_58443 = std::sqrt(((2.0 * b_58442) * Jmax(0.0, (x_58441 - 8.0))));
(void)({ const bool t121808 = true; set(o_58382, NM(1487), Value(t121808), SITE(82166)); t121808; });
if (less(Value(va_58443), add(get(o_58382, NM(194), SITE(82167)), Value(5.0)), 0)) {
(void)(a2_58398 = Value(({ Value t121811 = a2_58398; Jmin(num(t121811), num(({ const Value t121809[] = {Value(({ double t121810 = ((x_58441 > 8.0) ? ((-b_58442) * (less(get(o_58382, NM(194), SITE(82168)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t121810 + ((va_58443 - num(get(o_58382, NM(194), SITE(82169)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_256, undefined, t121809, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t121812 = get(o_58382, NM(372), SITE(82170)); less(t121812, get(self, NM(161), SITE(82171)), 1); })) {
(void)(a2_58398 = Value(({ Value t121815 = a2_58398; Jmin(num(t121815), (less(get(o_58382, NM(194), SITE(82175)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t121814 = ({ Value t121813 = get(o_58382, NM(194), SITE(82172)); (num(t121813) * num(get(o_58382, NM(194), SITE(82173)))); }); (t121814 / (2.0 * Jmax(0.4, (((std::fabs(d_58383) - me_58357) - (num(get(o_58382, NM(59), SITE(82174))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_58382, NM(2002), SITE(82176)), Value(0.0), 1)) {
{
(void)({ const Value t121816 = o_58382; const Value t121818 = get(t121816, NM(2002), SITE(82177)); const double t121819 = (num(t121818) - num(dt_58342)); set(t121816, NM(2002), Value(t121819), SITE(82178)); t121819; });
(void)(a2_58398 = Value(({ Value t121821 = a2_58398; Jmin(num(t121821), (truthy(({ const Value t121820 = get(o_58382, NM(553), SITE(82179)); !truthy(t121820) ? t121820 : get(o_58382, NM(2813), SITE(82180)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t121822 = get(o_58382, NM(2538), SITE(82181)); !equal(t121822, ({ 0.0; undefined; })); })) {
(void)(a2_58398 = ({ const Value t121823[] = {get(o_58382, NM(2538), SITE(82182)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_58396)))}; call(G.clamp4_256, undefined, t121823, uint32_t(3)); }));
}
double safe2_58400 = ({ double t121831 = (3.0 + (({ Value t121824 = get(o_58382, NM(194), SITE(82183)); (num(t121824) * num(get(o_58382, NM(335), SITE(82184)))); }) * 0.75)); (t121831 + (({ Value t121830 = get(o_58382, NM(194), SITE(82190)); less(t121830, lv_58392, 1); }) ? ({ double t121827 = ({ Value t121826 = get(o_58382, NM(194), SITE(82185)); (num(t121826) * ({ Value t121825 = get(o_58382, NM(194), SITE(82186)); (num(t121825) - num(lv_58392)); })); }); (t121827 / (truthy(get(o_58382, NM(2797), SITE(82187))) ? 9.0 : 6.0)); }) : (({ Value t121829 = get(o_58382, NM(194), SITE(82188)); (num(t121829) * ({ Value t121828 = get(o_58382, NM(194), SITE(82189)); (num(t121828) - num(lv_58392)); })); }) / 7.0))); });
if ((less(lead_58391, Value((safe2_58400 * 2.2)), 0) && (safe2_58400 > 0.0))) {
(void)(a2_58398 = Value(({ Value t121832 = a2_58398; (num(t121832) - (2.2 * Jpow((safe2_58400 / Jmax(1.5, num(lead_58391))), 2.0))); })));
}
if (((((((((((((less(get(o_58382, NM(152), SITE(82191)), Value(0.0), 1) && !truthy(get(o_58382, NM(1487), SITE(82192)))) && inLane2_58359) && less(s2_58343, get(o_58382, NM(78), SITE(82193)), 0)) && !odd3_58394) && (std::fabs(({ Value t121833 = get(self, NM(585), SITE(82194)); (num(t121833) - num(get(o_58382, NM(54), SITE(82195)))); })) < 0.5)) && less(v_58344, add(get(o_58382, NM(194), SITE(82196)), Value(0.2)), 1)) && ((num(v_58344) - num(get(o_58382, NM(194), SITE(82197)))) < 12.0)) && !truthy(get(o_58382, NM(2796), SITE(82198)))) && less(lead_58391, Value((safe2_58400 * 0.9)), 1)) && ({ Value t121834 = get(o_58382, NM(2801), SITE(82199)); less(t121834, Value(G.FAR2_1186), 3); })) && ({ Value t121835 = get(o_58382, NM(194), SITE(82200)); less(t121835, add(get(o_58382, NM(2386), SITE(82201)), Value(3.0)), 0); })) && (!truthy(get(p_58384, NM(502), SITE(82202))) || ({ Value t121838 = get(o_58382, NM(194), SITE(82203)); less(t121838, Value(({ double t121837 = (num(get(p_58384, NM(502), SITE(82204))) / 3.6); (t121837 * num(({ Value t121836 = get(get(self, NM(566), SITE(82205)), NM(516), SITE(82206)); element(t121836, (truthy(get(o_58382, NM(758), SITE(82207))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_58444 = ({ double t121840 = Jpow((num(v_58344) - num(get(o_58382, NM(194), SITE(82208)))), 2.0); (t121840 / (2.0 * Jmax(0.6, (({ double t121839 = ((-gap3_58395) - num(get(o_58382, NM(59), SITE(82209)))); (t121839 - num(get(self, NM(59), SITE(82210)))); }) - 1.0)))); });
if ((b_58444 > 0.8)) {
(void)(a2_58398 = Value(Jmax(num(a2_58398), Jmin(5.0, (b_58444 * 1.3)))));
}
}
}
if (truthy(get(o_58382, NM(1073), SITE(82211)))) {
(void)(a2_58398 = Value(Jmin(num(a2_58398), (-3.0))));
}
(void)(a2_58398 = ({ const Value t121841[] = {a2_58398, Value((truthy(({ const Value t121845 = get(o_58382, NM(538), SITE(82215)); !truthy(t121845) ? t121845 : Value(less(lead_58391, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_58382, NM(758), SITE(82212))) && ({ Value t121842 = get(o_58382, NM(194), SITE(82213)); less(t121842, lv_58392, 1); })) && ({ Value t121844 = lead_58391; less(t121844, Value((4.0 + (Jpow(({ Value t121843 = get(o_58382, NM(194), SITE(82214)); (num(t121843) - num(lv_58392)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_256, undefined, t121841, uint32_t(3)); }));
{
bool free4_58445 = (((((((less(get(o_58382, NM(194), SITE(82216)), Value(1.6), 0) && less(want2_58389, Value(1.0), 1)) && !truthy(get(o_58382, NM(1487), SITE(82217)))) && !({ Value t121846 = get(o_58382, NM(372), SITE(82218)); less(t121846, get(self, NM(161), SITE(82219)), 1); })) && less(get(A3_58390, NM(392), SITE(82220)), Value(3.5), 1)) && !truthy(get(o_58382, NM(1073), SITE(82221)))) && ({ Value t121847 = get(o_58382, NM(2538), SITE(82222)); equal(t121847, ({ 0.0; undefined; })); })) && !(less(get(o_58382, NM(2801), SITE(82223)), Value(1.0), 0) && (({ double t121849 = ({ Value t121848 = get(o_58382, NM(2802), SITE(82224)); (num(t121848) - num(get(o_58382, NM(78), SITE(82225)))); }); (t121849 * num(get(o_58382, NM(152), SITE(82226)))); }) < 12.0)));
if ((free4_58445 && less(get(o_58382, NM(194), SITE(82227)), Value(0.3), 0))) {
(void)({ const Value t121851 = add(({ const Value t121850 = get(o_58382, NM(2876), SITE(82228)); truthy(t121850) ? t121850 : Value(0.0); }), dt_58342); set(o_58382, NM(2876), t121851, SITE(82229)); t121851; });
} else {
if (!free4_58445) {
(void)({ const double t121852 = 0.0; set(o_58382, NM(2876), Value(t121852), SITE(82230)); t121852; });
}
}
if (({ Value t121853 = get(o_58382, NM(2876), SITE(82231)); less(t121853, Value(G.PATIENCE_1191), 1); })) {
{
if (less(get(o_58382, NM(194), SITE(82232)), Value(1.5), 1)) {
(void)({ const double t121854 = (G.PATIENCE_1191 - 0.5); set(o_58382, NM(2876), Value(t121854), SITE(82233)); t121854; });
} else {
(void)(a2_58398 = Value(Jmax(num(a2_58398), 0.7)));
}
}
}
(void)(a2_58398 = ({ const Value t121855 = self; ({ const Value t121856[] = {o_58382, A3_58390, a2_58398, Value(gap3_58395), Value(m3_58388), Value((odd3_58394 && less(v_58344, Value((-0.3)), 1)))}; invoke(t121855, NM(2886), SITE(82234), t121856, uint32_t(6)); }); }));
}
if (less(get(o_58382, NM(152), SITE(82235)), Value(0.0), 1)) {
(void)({ const Value t121862 = ({ const bool t121861 = ((!m3_58388 && ({ Value t121857 = get(o_58382, NM(54), SITE(82236)); less(t121857, Value(G.OUT__1189), 1); })) && !less(get(o_58382, NM(2885), SITE(82237)), Value(0.0), 1)); !t121861 ? Value(t121861) : ({ const Value t121860 = get(o_58382, NM(2887), SITE(82238)); truthy(t121860) ? t121860 : Value(((odd3_58394 && (gap3_58395 < 12.0)) && (gap3_58395 > ({ double t121859 = ({ double t121858 = (-num(get(o_58382, NM(59), SITE(82239)))); (t121858 - num(get(self, NM(59), SITE(82240)))); }); (t121859 - G.CLEAR2_1188); })))); }); }); set(o_58382, NM(2887), t121862, SITE(82241)); t121862; });
}
if (truthy(({ const Value t121867 = ({ const Value t121864 = ({ const Value t121863 = get(o_58382, NM(2887), SITE(82242)); !truthy(t121863) ? t121863 : Value(inLane2_58359); }); !truthy(t121864) ? t121864 : Value(less(v_58344, Value(0.4), 1)); }); !truthy(t121867) ? t121867 : ({ const Value t121866 = get(o_58382, NM(1199), SITE(82243)); truthy(t121866) ? t121866 : Value((((num(s2_58343) - num(get(o_58382, NM(78), SITE(82244)))) > (-1.0)) && ({ Value t121865 = get(o_58382, NM(194), SITE(82245)); less(t121865, add(v_58344, Value(3.0)), 0); }))); }); }))) {
{
(void)({ const bool t121868 = true; set(o_58382, NM(1199), Value(t121868), SITE(82246)); t121868; });
if ((gap3_58395 < 1.2)) {
(void)(a2_58398 = Value(({ Value t121871 = a2_58398; Jmin(num(t121871), num(({ const Value t121869[] = {Value((({ double t121870 = Jmax(0.0, (num(v_58344) - 2.5)); (t121870 - num(get(o_58382, NM(194), SITE(82247)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_256, undefined, t121869, uint32_t(3)); }))); })));
} else {
(void)({ const double t121872 = 0.0; set(o_58382, NM(553), Value(t121872), SITE(82248)); t121872; });
}
}
} else {
(void)({ const bool t121873 = false; set(o_58382, NM(1199), Value(t121873), SITE(82249)); t121873; });
}
if (truthy(({ const Value t121875 = ({ const bool t121874 = less(get(o_58382, NM(152), SITE(82250)), Value(0.0), 0); !t121874 ? Value(t121874) : lengthOf(get(self, NM(2873), SITE(82251)), SITE(82252)); }); !truthy(t121875) ? t121875 : Value(less(get(q2_58385, NM(270), SITE(82253)), Value(2.0), 0)); }))) {
(void)(a2_58398 = ({ const Value t121876 = self; ({ const Value t121877[] = {o_58382, a2_58398, dt_58342}; invoke(t121876, NM(2888), SITE(82254), t121877, uint32_t(3)); }); }));
}
(void)({ const Value t121878 = a2_58398; set(o_58382, NM(134), t121878, SITE(82255)); t121878; });
Value v0_58401 = get(o_58382, NM(194), SITE(82256));
(void)({ const double t121880 = Jmax(0.0, num(({ Value t121879 = get(o_58382, NM(194), SITE(82257)); add(t121879, Value((num(a2_58398) * num(dt_58342)))); }))); set(o_58382, NM(194), Value(t121880), SITE(82258)); t121880; });
if (truthy(({ const Value t121888 = ({ const Value t121887 = ({ const Value t121886 = ({ const Value t121883 = ({ const bool t121882 = ({ Value t121881 = get(o_58382, NM(2074), SITE(82259)); !equal(t121881, ({ 0.0; undefined; })); }); !t121882 ? Value(t121882) : get(o_58382, NM(20), SITE(82260)); }); !truthy(t121883) ? t121883 : Value(less(get(o_58382, NM(194), SITE(82261)), Value(0.7), 0)); }); !truthy(t121886) ? t121886 : Value((std::fabs(({ Value t121885 = get(o_58382, NM(2074), SITE(82262)); (num(t121885) - num((less(get(o_58382, NM(152), SITE(82266)), Value(0.0), 1) ? get(o_58382, NM(54), SITE(82263)) : ({ Value t121884 = get(o_58382, NM(54), SITE(82264)); add(t121884, get(q2_58385, NM(270), SITE(82265))); })))); })) > 0.06)); }); !truthy(t121887) ? t121887 : Value(less(lead_58391, Value(2.2), 1)); }); !truthy(t121888) ? t121888 : Value((bar3_58399 > 6.0)); }))) {
(void)({ const double t121890 = ({ Value t121889 = get(o_58382, NM(194), SITE(82267)); Jmax(num(t121889), Jmin(0.7, num(add(v0_58401, Value((1.5 * num(dt_58342))))))); }); set(o_58382, NM(194), Value(t121890), SITE(82268)); t121890; });
}
if (truthy(({ const bool t121894 = ({ Value t121891 = a2_58398; less(t121891, Value((truthy(get(o_58382, NM(758), SITE(82269))) ? (-0.6) : (-0.8))), 0); }); t121894 ? Value(t121894) : ({ const bool t121893 = less(get(o_58382, NM(194), SITE(82270)), Value(0.4), 0); !t121893 ? Value(t121893) : ({ const bool t121892 = less(lead_58391, Value(9.0), 0); t121892 ? Value(t121892) : get(o_58382, NM(1487), SITE(82271)); }); }); }))) {
{
(void)({ const Value t121896 = (less(get(o_58382, NM(194), SITE(82272)), Value(0.4), 0) ? Value(0.5) : ({ const Value t121895[] = {Value((0.35 + (((-num(a2_58398)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_256, undefined, t121895, uint32_t(3)); })); set(o_58382, NM(670), t121896, SITE(82273)); t121896; });
(void)({ const double t121897 = 0.35; set(o_58382, NM(535), Value(t121897), SITE(82274)); t121897; });
}
} else {
if ((({ const Value t121898 = o_58382; const Value t121900 = get(t121898, NM(535), SITE(82275)); const double t121901 = (num(t121900) - num(dt_58342)); set(t121898, NM(535), Value(t121901), SITE(82276)); t121901; }) <= 0.0)) {
(void)({ const double t121902 = 0.0; set(o_58382, NM(670), Value(t121902), SITE(82277)); t121902; });
}
}
double ds_58402 = (({ Value t121903 = get(o_58382, NM(194), SITE(82278)); (num(t121903) * num(get(o_58382, NM(152), SITE(82279)))); }) * num(dt_58342));
if (equal(get(o_58382, NM(2877), SITE(82280)), Value(2.0))) {
{
(void)(ds_58402 = ((-0.6) * num(dt_58342)));
(void)({ const double t121904 = 0.0; set(o_58382, NM(194), Value(t121904), SITE(82281)); t121904; });
}
}
if (equal(whoLead_58393, self)) {
{
if ((((gap3_58395 < 0.6) && (gap3_58395 > (-3.0))) && ({ double t121908 = std::fabs(({ double t121905 = Jmax(0.0, num(get(self, NM(585), SITE(82282)))); (t121905 - num(get(o_58382, NM(54), SITE(82283)))); })); (t121908 < Jmin(0.47, num(({ const Value t121906 = self; ({ const Value t121907[] = {o_58382}; invoke(t121906, NM(1366), SITE(82284), t121907, uint32_t(1)); }); })))); }))) {
(void)(ds_58402 = ({ double t121909 = ds_58402; Jmin(t121909, Jmax((gap3_58395 - 0.6), ((num(v_58344) - 2.5) * num(dt_58342)))); }));
}
}
} else {
if ((((less(lead_58391, Value(0.8), 0) && less(lead_58391, Value((-2.5)), 1)) && !truthy(get(o_58382, NM(538), SITE(82285)))) && (std::fabs(({ Value t121910 = get(whoLead_58393, NM(54), SITE(82286)); (num(t121910) - num(get(o_58382, NM(54), SITE(82287)))); })) < 0.5))) {
{
double m__58446 = Jmax(0.0, ({ double t121911 = (num(lv_58392) * num(dt_58342)); (t121911 + ((num(lead_58391) - 0.8) * 0.2)); }));
if ((std::fabs(ds_58402) > m__58446)) {
{
(void)(ds_58402 = (m__58446 * num(get(o_58382, NM(152), SITE(82288)))));
(void)({ const double t121915 = ({ Value t121914 = get(o_58382, NM(194), SITE(82289)); Jmin(num(t121914), ({ Value t121913 = lv_58392; Jmax(num(t121913), ({ Value t121912 = get(o_58382, NM(194), SITE(82290)); (num(t121912) - (9.0 * num(dt_58342))); })); })); }); set(o_58382, NM(194), Value(t121915), SITE(82291)); t121915; });
}
}
}
}
}
if (((less(v_58344, Value((-0.3)), 0) && less(get(o_58382, NM(152), SITE(82292)), Value(0.0), 1)) && less(s2_58343, get(o_58382, NM(78), SITE(82293)), 1))) {
{
double g_58447 = ({ double t121917 = (num(s2_58343) - num(get(o_58382, NM(78), SITE(82294)))); (t121917 - (num(({ Value t121916 = get(o_58382, NM(59), SITE(82295)); add(t121916, get(self, NM(59), SITE(82296))); })) / 2.0)); });
double to3_58448 = ((((g_58447 < 1.2) && (g_58447 > (-3.5))) && ({ double t121923 = std::fabs(({ Value t121921 = get(self, NM(585), SITE(82297)); (num(t121921) - num(get(o_58382, NM(54), SITE(82298)))); })); (t121923 < ((({ Value t121922 = get(o_58382, NM(2806), SITE(82299)); equal(t121922, ({ 0.0; undefined; })); }) || less(get(o_58382, NM(194), SITE(82300)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t121920 = ({ Value t121919 = ({ const Value t121918[] = {Value(((g_58447 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_256, undefined, t121918, uint32_t(3)); }); (num(t121919) * Jmax((-num(v_58344)), 1.0)); }); (t121920 + ((g_58447 < 0.3) ? (num(v_58344) * 0.25) : 0.0)); }) : 0.0);
for (Walk t121924(l_58358); t121924.next();) { Value e_58449 = t121924.now();
if ((((((!equal(e_58449, o_58382) && less(get(e_58449, NM(152), SITE(82301)), Value(0.0), 1)) && !truthy(get(e_58449, NM(557), SITE(82302)))) && less(get(e_58449, NM(2856), SITE(82303)), Value(0.0), 0)) && (({ Value t121925 = get(e_58449, NM(78), SITE(82304)); less(t121925, get(o_58382, NM(78), SITE(82305)), 1); }) || (({ Value t121926 = get(e_58449, NM(78), SITE(82306)); equal(t121926, get(o_58382, NM(78), SITE(82307))); }) && ({ Value t121927 = get(e_58449, NM(50), SITE(82308)); less(t121927, get(o_58382, NM(50), SITE(82309)), 0); })))) && ({ double t121934 = std::fabs(({ Value t121928 = get(e_58449, NM(54), SITE(82310)); (num(t121928) - num(get(o_58382, NM(54), SITE(82311)))); })); (t121934 < Jmax(0.55, num(({ Value t121933 = ({ const Value t121929 = self; ({ const Value t121930[] = {e_58449}; invoke(t121929, NM(2889), SITE(82312), t121930, uint32_t(1)); }); }); add(t121933, ({ const Value t121931 = self; ({ const Value t121932[] = {o_58382}; invoke(t121931, NM(2889), SITE(82313), t121932, uint32_t(1)); }); })); })))); }))) {
{
double h4_58450 = ({ double t121937 = ({ Value t121935 = get(e_58449, NM(78), SITE(82314)); (num(t121935) - num(get(o_58382, NM(78), SITE(82315)))); }); (t121937 - (num(({ Value t121936 = get(e_58449, NM(59), SITE(82316)); add(t121936, get(o_58382, NM(59), SITE(82317))); })) / 2.0)); });
if (((h4_58450 < 1.2) && (h4_58450 > (-5.0)))) {
(void)(to3_58448 = ({ double t121938 = to3_58448; Jmin(t121938, num(add(get(e_58449, NM(2856), SITE(82318)), Value((Jmin(0.0, (h4_58450 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t121940 = (to3_58448 = ({ double t121939 = to3_58448; Jmax(t121939, ((num(v_58344) * 1.2) - 0.7)); })); set(o_58382, NM(2856), Value(t121940), SITE(82319)); t121940; });
if ((to3_58448 < 0.0)) {
{
(void)(ds_58402 = ({ double t121941 = ds_58402; Jmin(t121941, (to3_58448 * num(dt_58342))); }));
(void)({ const double t121943 = Jmax(0.0, ({ Value t121942 = get(o_58382, NM(194), SITE(82320)); (num(t121942) - (9.0 * num(dt_58342))); })); set(o_58382, NM(194), Value(t121943), SITE(82321)); t121943; });
}
}
}
} else {
(void)({ const double t121944 = 0.0; set(o_58382, NM(2856), Value(t121944), SITE(82322)); t121944; });
}
if (({ Value t121945 = get(o_58382, NM(194), SITE(82323)); less(t121945, Value((num(v0_58401) - (9.4 * num(dt_58342)))), 0); })) {
(void)({ const double t121946 = (num(v0_58401) - (9.4 * num(dt_58342))); set(o_58382, NM(194), Value(t121946), SITE(82324)); t121946; });
}
(void)({ const Value t121947 = o_58382; const Value t121949 = get(t121947, NM(78), SITE(82325)); const Value t121950 = add(t121949, Value(ds_58402)); set(t121947, NM(78), t121950, SITE(82326)); t121950; });
(void)({ const Value t121951 = o_58382; const Value t121953 = get(t121951, NM(569), SITE(82327)); const Value t121954 = add(t121953, Value(({ double t121955 = ds_58402; (t121955 * num(get(o_58382, NM(152), SITE(82328)))); }))); set(t121951, NM(569), t121954, SITE(82329)); t121954; });
(void)({ const Value t121956 = self; ({ const Value t121957[] = {o_58382, dt_58342, s2_58343, v_58344, made(SHAPE(1436), {want2_58389, lead_58391, lv_58392, Value(odd3_58394), Value(gap3_58395), Value(idler_58355), Value(inLane2_58359), hold4_58356, Value(me_58357), Value(m3_58388), q2_58385, N8_58387})}; invoke(t121956, NM(433), SITE(82330), t121957, uint32_t(5)); }); });
bool dodge_58403 = ((less(get(o_58382, NM(152), SITE(82331)), Value(0.0), 0) && less(get(q2_58385, NM(153), SITE(82332)), Value(1.5), 0)) && ((((less(get(self, NM(585), SITE(82333)), Value(0.3), 1) && less(N1_58362, Value(2.0), 0)) || (equal(get(self, NM(568), SITE(82334)), Value(1.0)) && less(N1_58362, Value(2.0), 0))) && ({ Value t121959 = get(o_58382, NM(78), SITE(82335)); less(t121959, Value((({ double t121958 = (num(s2_58343) - me_58357); (t121958 - (num(get(o_58382, NM(59), SITE(82336))) / 2.0)); }) - 4.0)), 1); })) && ({ double t121960 = (num(get(o_58382, NM(78), SITE(82337))) - num(s2_58343)); (t121960 < (90.0 + (num(add(Value(Jmax(0.0, num(v_58344))), get(o_58382, NM(194), SITE(82338)))) * 3.0))); })));
(void)({ const double t121961 = Jmax(0.0, (num(get(o_58382, NM(231), SITE(82339))) - num(dt_58342))); set(o_58382, NM(231), Value(t121961), SITE(82340)); t121961; });
(void)({ const double t121968 = ({ Value t121967 = get(o_58382, NM(231), SITE(82341)); Jmax(num(t121967), (truthy(({ const bool t121966 = (dodge_58403 && less(get(o_58382, NM(78), SITE(82342)), s2_58343, 1)); !t121966 ? Value(t121966) : ({ const Value t121962 = self; ({ const Value t121963[] = {o_58382, Value(({ double t121965 = ({ double t121964 = ((num(get(o_58382, NM(78), SITE(82343))) - num(s2_58343)) - me_58357); (t121964 - (num(get(o_58382, NM(59), SITE(82344))) / 2.0)); }); (t121965 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_58344))), get(o_58382, NM(194), SITE(82345)))))); }))}; invoke(t121962, NM(2817), SITE(82346), t121963, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_58382, NM(676), Value(t121968), SITE(82347)); t121968; });
bool wide4_58404 = (((((idler_58355 && !odd3_58394) && less(get(o_58382, NM(152), SITE(82348)), Value(0.0), 1)) && equal(get(o_58382, NM(553), SITE(82349)), Value(0.0))) && (gap3_58395 > ((-num(get(o_58382, NM(59), SITE(82350)))) - 8.0))) && (gap3_58395 < (m3_58388 ? (90.0 + (num(get(o_58382, NM(194), SITE(82351))) * 5.0)) : 90.0)));
if (((less(get(o_58382, NM(2309), SITE(82352)), Value(0.0), 1) && equal(get(o_58382, NM(553), SITE(82353)), Value(1.0))) && less(get(o_58382, NM(54), SITE(82354)), Value(0.3), 0))) {
{
(void)({ const double t121969 = 0.0; set(o_58382, NM(553), Value(t121969), SITE(82355)); t121969; });
(void)({ const double t121970 = 0.0; set(o_58382, NM(2375), Value(t121970), SITE(82356)); t121970; });
}
}
if ((((((wide4_58404 && m3_58388) && !truthy(get(o_58382, NM(538), SITE(82357)))) && less(lead_58391, Value(20.0), 1)) && less(get(({ const Value t121971 = self; ({ const Value t121972[] = {o_58382, Value(1.0), G.F2_1194}; invoke(t121971, NM(130), SITE(82358), t121972, uint32_t(3)); }); }), NM(392), SITE(82359)), Value(15.0), 1)) && ({ Value t121977 = get(G.F2_1194, NM(657), SITE(82360)); less(t121977, Value((20.0 + (({ Value t121976 = get(G.F2_1194, NM(2870), SITE(82365)); less(t121976, get(o_58382, NM(194), SITE(82366)), 1); }) ? ({ double t121975 = (({ Value t121973 = get(G.F2_1194, NM(2870), SITE(82361)); (num(t121973) - num(get(o_58382, NM(194), SITE(82362)))); }) * 1.4); (t121975 + (Jpow(({ Value t121974 = get(G.F2_1194, NM(2870), SITE(82363)); (num(t121974) - num(get(o_58382, NM(194), SITE(82364)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t121978 = 1.0; set(o_58382, NM(553), Value(t121978), SITE(82367)); t121978; });
(void)({ const double t121979 = 0.0; set(o_58382, NM(2375), Value(t121979), SITE(82368)); t121979; });
}
}
if ((((((m3_58388 && less(get(o_58382, NM(152), SITE(82369)), Value(0.0), 1)) && ({ Value t121980 = get(o_58382, NM(553), SITE(82370)); less(t121980, Value((num(get(o_58382, NM(54), SITE(82371))) - 0.35)), 0); })) && inLane2_58359) && less(s2_58343, get(o_58382, NM(78), SITE(82372)), 0)) && (std::fabs(({ Value t121981 = get(self, NM(585), SITE(82373)); (num(t121981) - num(get(o_58382, NM(553), SITE(82374)))); })) < 0.7))) {
{
double g_58451 = ({ double t121983 = (num(get(o_58382, NM(78), SITE(82375))) - num(s2_58343)); (t121983 - (num(({ Value t121982 = get(o_58382, NM(59), SITE(82376)); add(t121982, get(self, NM(59), SITE(82377))); })) / 2.0)); }); double dv3_58452 = (num(v_58344) - num(get(o_58382, NM(194), SITE(82378))));
if ((g_58451 < (3.0 + (Jmax(0.0, dv3_58452) * 1.9)))) {
{
(void)({ const double t121985 = ({ double t121984 = (num(N8_58387) - 1.0); Jmin(t121984, std::ceil((num(get(o_58382, NM(54), SITE(82379))) - 0.3))); }); set(o_58382, NM(553), Value(t121985), SITE(82380)); t121985; });
(void)({ const double t121986 = 0.0; set(o_58382, NM(2375), Value(t121986), SITE(82381)); t121986; });
(void)({ const double t121987 = 1.2; set(o_58382, NM(971), Value(t121987), SITE(82382)); t121987; });
}
}
}
}
if (!odd3_58394) {
{
Value r_58453 = ({ const Value t121988 = get(self, NM(15), SITE(82383)); ({ const Value t121989[] = {o_58382, dt_58342, lead_58391, whoLead_58393, want2_58389}; invoke(t121988, NM(429), SITE(82384), t121989, uint32_t(5)); }); });
if (!equal(r_58453, null)) {
{
(void)({ const Value t121990 = r_58453; set(o_58382, NM(2074), t121990, SITE(82385)); t121990; });
(void)({ const double t121991 = 0.2; set(o_58382, NM(2804), Value(t121991), SITE(82386)); t121991; });
(void)({ const bool t121992 = false; set(o_58382, NM(1164), Value(t121992), SITE(82387)); t121992; });
}
}
}
}
bool slip3_58405 = ({ Value t121993 = get(o_58382, NM(2074), SITE(82388)); !equal(t121993, ({ 0.0; undefined; })); }); Value base10_58406 = ({ const Value t121994 = self; ({ const Value t121995[] = {o_58382, get(o_58382, NM(553), SITE(82389)), q2_58385}; invoke(t121994, NM(481), SITE(82390), t121995, uint32_t(3)); }); }); Value stays2_58407 = ({ const bool t121999 = ((!slip3_58405 && !odd3_58394) && less((less(get(o_58382, NM(152), SITE(82394)), Value(0.0), 1) ? get(o_58382, NM(54), SITE(82391)) : ({ Value t121996 = get(o_58382, NM(54), SITE(82392)); add(t121996, get(q2_58385, NM(270), SITE(82393))); })), Value((-0.25)), 0)); !t121999 ? Value(t121999) : ({ const Value t121997 = l_58358; ({ const Value t121998[] = {Value(function(w8818, "", 1, {o_58382, q2_58385}, 2))}; invoke(t121997, NM(56), SITE(82395), t121998, uint32_t(1)); }); }); }); Value side7_58408 = (truthy(stays2_58407) ? get(o_58382, NM(54), SITE(82396)) : (slip3_58405 ? (less(get(o_58382, NM(152), SITE(82400)), Value(0.0), 1) ? get(o_58382, NM(2074), SITE(82397)) : Value(({ Value t122000 = get(o_58382, NM(2074), SITE(82398)); (num(t122000) - num(get(q2_58385, NM(270), SITE(82399)))); }))) : (less(get(o_58382, NM(152), SITE(82416)), Value(0.0), 0) ? ((dodge_58403 && !equal(get(o_58382, NM(87), SITE(82402)), TX(2065))) ? Value((num(base10_58406) - Jmin(0.24, (Jmax(0.0, ({ Value t122002 = add(Value(1.9), get(q2_58385, NM(368), SITE(82401))); (num(t122002) - num(({ const Value t122001[] = {o_58382}; call(G.halfOf_1155, undefined, t122001, uint32_t(1)); }))); })) / 3.7)))) : base10_58406) : ((less(get(o_58382, NM(2309), SITE(82414)), Value(0.0), 1) && equal(get(o_58382, NM(553), SITE(82415)), Value(0.0))) ? Value((less(get(q2_58385, NM(1347), SITE(82403)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_58404 && !m3_58388) || (((less(base10_58406, Value(0.0), 0) && less(get(self, NM(585), SITE(82412)), Value((-0.2)), 0)) && (gap3_58395 > ((-num(get(o_58382, NM(59), SITE(82413)))) - 12.0))) && (gap3_58395 < 70.0))) ? ((m3_58388 || less(get(o_58382, NM(152), SITE(82409)), Value(0.0), 0)) ? Value((truthy(({ const Value t122003 = self; ({ const Value t122004[] = {o_58382}; invoke(t122003, NM(504), SITE(82405), t122004, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_58385, NM(1348), SITE(82404)))))) : 0.1)) : ({ const Value t122005 = self; ({ const Value t122006[] = {o_58382, Value((truthy(({ const Value t122007 = self; ({ const Value t122008[] = {o_58382}; invoke(t122007, NM(504), SITE(82407), t122008, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_58385, NM(1348), SITE(82406)))))) : 0.1))}; invoke(t122005, NM(621), SITE(82408), t122006, uint32_t(2)); }); })) : ((less(get(o_58382, NM(2772), SITE(82410)), Value(0.0), 1) && equal(get(o_58382, NM(553), SITE(82411)), Value(0.0))) ? Value((-0.3)) : base10_58406)))))); Value to2_58409 = ({ const Value t122012 = (less(side7_58408, Value((num(base10_58406) - (equal(get(o_58382, NM(87), SITE(82420)), TX(2065)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_58408), Jmin(num(base10_58406), ({ Value t122011 = ({ const Value t122009 = self; ({ const Value t122010[] = {o_58382}; invoke(t122009, NM(451), SITE(82417), t122010, uint32_t(1)); }); }); (num(t122011) - num((less(get(o_58382, NM(152), SITE(82419)), Value(0.0), 1) ? Value(0.0) : get(q2_58385, NM(270), SITE(82418))))); })))) : side7_58408); set(o_58382, NM(80), t122012, SITE(82421)); t122012; }); Value rate_58410 = ((({ Value t122017 = get(o_58382, NM(2806), SITE(82434)); !equal(t122017, ({ 0.0; undefined; })); }) && slip3_58405) ? ({ const Value t122013 = get(get(self, NM(685), SITE(82422)), NM(769), SITE(82423)); ({ const Value t122014[] = {o_58382}; invoke(t122013, NM(1629), SITE(82424), t122014, uint32_t(1)); }); }) : Value((slip3_58405 ? ({ double t122015 = (truthy(get(o_58382, NM(1164), SITE(82425))) ? 1.25 : 0.8); Jmin(t122015, (truthy(get(o_58382, NM(1164), SITE(82428))) ? (0.1 + (num(get(o_58382, NM(194), SITE(82426))) * 0.14)) : (0.32 + (num(get(o_58382, NM(194), SITE(82427))) * 0.1)))); }) : ({ double t122016 = (odd3_58394 ? 1.3 : (less(get(o_58382, NM(2309), SITE(82430)), Value(0.0), 1) ? 1.1 : (truthy(get(o_58382, NM(2797), SITE(82429))) ? 0.85 : 0.7))); Jmin(t122016, ((dodge_58403 && less(get(o_58382, NM(194), SITE(82433)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_58382, NM(194), SITE(82431))) * 0.14))) : (0.05 + (num(get(o_58382, NM(194), SITE(82432))) * 0.14)))); })))); double turn6_58411 = (((((!slip3_58405 && !dodge_58403) && (less(get(o_58382, NM(152), SITE(82436)), Value(0.0), 1) || m3_58388)) && !((less(get(o_58382, NM(54), SITE(82437)), Value((-0.12)), 0) && less(get(o_58382, NM(152), SITE(82438)), Value(0.0), 1)) && less(to2_58409, get(o_58382, NM(54), SITE(82439)), 1))) && (std::fabs((num(to2_58409) - num(get(o_58382, NM(54), SITE(82440))))) > 0.1)) ? (less(to2_58409, get(o_58382, NM(54), SITE(82435)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_58405) {
(void)({ const bool t122018 = false; set(o_58382, NM(20), Value(t122018), SITE(82441)); t122018; });
}
(void)({ const Value t122020 = (truthy(({ const double t122019 = turn6_58411; !truthy(t122019) ? Value(t122019) : Value(equal(Value(turn6_58411), get(o_58382, NM(412), SITE(82443)))); })) ? add(get(o_58382, NM(1904), SITE(82442)), dt_58342) : Value(0.0)); set(o_58382, NM(1904), t122020, SITE(82444)); t122020; });
(void)({ const double t122025 = (truthy(({ const Value t122024 = ({ const Value t122023 = ({ const double t122021 = turn6_58411; !truthy(t122021) ? Value(t122021) : Value(!equal(Value(turn6_58411), get(o_58382, NM(412), SITE(82445)))); }); !truthy(t122023) ? t122023 : Value((std::fabs(num(({ const Value t122022 = get(o_58382, NM(561), SITE(82446)); truthy(t122022) ? t122022 : Value(0.0); }))) > 0.03)); }); !truthy(t122024) ? t122024 : Value(!less(get(o_58382, NM(2309), SITE(82447)), Value(0.0), 1)); })) ? 0.0 : turn6_58411); set(o_58382, NM(412), Value(t122025), SITE(82448)); t122025; });
if (truthy(({ const Value t122032 = ({ const Value t122031 = ({ const Value t122030 = ({ const Value t122029 = ({ const Value t122028 = ({ const Value t122027 = ({ const double t122026 = turn6_58411; !truthy(t122026) ? Value(t122026) : Value(less(get(o_58382, NM(1904), SITE(82449)), Value(1.0), 0)); }); !truthy(t122027) ? t122027 : Value(less(get(o_58382, NM(152), SITE(82450)), Value(0.0), 1)); }); !truthy(t122028) ? t122028 : Value((m3_58388 || (turn6_58411 > 0.0))); }); !truthy(t122029) ? t122029 : Value(!odd3_58394); }); !truthy(t122030) ? t122030 : Value(!truthy(get(o_58382, NM(538), SITE(82451)))); }); !truthy(t122031) ? t122031 : Value((std::fabs((num(to2_58409) - num(get(o_58382, NM(54), SITE(82452))))) > 0.6)); }); !truthy(t122032) ? t122032 : Value((std::fabs((num(to2_58409) - num(get(o_58382, NM(553), SITE(82453))))) < 0.1)); }))) {
{
Value B13_58456 = ({ const Value t122033 = self; ({ const Value t122034[] = {o_58382, to2_58409, G.F2_1194}; invoke(t122033, NM(130), SITE(82454), t122034, uint32_t(3)); }); });
if ((({ Value t122036 = get(B13_58456, NM(657), SITE(82455)); less(t122036, Value((2.0 + (Jmax(0.0, ({ Value t122035 = get(B13_58456, NM(2870), SITE(82456)); (num(t122035) - num(get(o_58382, NM(194), SITE(82457)))); })) * 2.4))), 0); }) || less(get(B13_58456, NM(392), SITE(82458)), Value(1.0), 0))) {
{
(void)({ const double t122038 = Jmax(0.0, ({ double t122037 = (num(N8_58387) - 1.0); Jmin(t122037, Jround(num(get(o_58382, NM(54), SITE(82459))))); })); set(o_58382, NM(553), Value(t122038), SITE(82460)); t122038; });
(void)({ const double t122039 = 0.0; set(o_58382, NM(2375), Value(t122039), SITE(82461)); t122039; });
(void)({ const double t122040 = 0.0; set(o_58382, NM(1904), Value(t122040), SITE(82462)); t122040; });
}
}
}
}
Value at0_58412 = get(o_58382, NM(54), SITE(82463)); Value V0_58413 = ({ const Value t122041 = get(o_58382, NM(561), SITE(82464)); truthy(t122041) ? t122041 : Value(0.0); }); bool wall5_58414 = ((less(add(at0_58412, (less(get(o_58382, NM(152), SITE(82466)), Value(0.0), 0) ? get(q2_58385, NM(270), SITE(82465)) : Value(0.0))), Value((-0.12)), 0) && less(to2_58409, add(at0_58412, Value(0.03)), 1)) && ({ Value t122044 = add(at0_58412, (less(get(o_58382, NM(152), SITE(82468)), Value(0.0), 0) ? get(q2_58385, NM(270), SITE(82467)) : Value(0.0))); less(t122044, ({ const Value t122042 = self; ({ const Value t122043[] = {o_58382}; invoke(t122042, NM(451), SITE(82469), t122043, uint32_t(1)); }); }), 0); }));
if (less(get(o_58382, NM(971), SITE(82470)), Value(0.0), 1)) {
(void)({ const Value t122045 = o_58382; const Value t122047 = get(t122045, NM(971), SITE(82471)); const double t122048 = (num(t122047) - num(dt_58342)); set(t122045, NM(971), Value(t122048), SITE(82472)); t122048; });
}
Value go4_58415 = ({ const Value t122051 = ({ const Value t122050 = ({ const bool t122049 = (((((!truthy(turn6_58411) || less(get(o_58382, NM(971), SITE(82473)), Value(0.0), 1)) || (less(to2_58409, Value(0.2), 1) && less(to2_58409, Value(0.4), 0))) || less(get(o_58382, NM(1904), SITE(82474)), Value(1.0), 3)) || less(get(o_58382, NM(2309), SITE(82475)), Value(0.0), 1)) || odd3_58394); t122049 ? Value(t122049) : get(o_58382, NM(746), SITE(82476)); }); truthy(t122050) ? t122050 : get(o_58382, NM(2771), SITE(82477)); }); truthy(t122051) ? t122051 : Value(equal(get(o_58382, NM(87), SITE(82478)), TX(2065))); }); double lo_58416 = (less(get(o_58382, NM(152), SITE(82480)), Value(0.0), 0) ? (-num(get(q2_58385, NM(270), SITE(82479)))) : 0.0); Value mid5_58417 = (truthy(go4_58415) ? to2_58409 : ({ const Value t122052[] = {Value(Jround(num(get(o_58382, NM(54), SITE(82481))))), Value(lo_58416), Value(((lo_58416 + Jmax(1.0, num(N8_58387))) - 1.0))}; call(G.clamp4_256, undefined, t122052, uint32_t(3)); })); bool sets2_58418 = ((!truthy(go4_58415) && (std::fabs((num(to2_58409) - num(mid5_58417))) > 0.5)) && (({ double t122053 = (num(mid5_58417) - num(get(o_58382, NM(54), SITE(82482)))); (t122053 * (num(to2_58409) - num(get(o_58382, NM(54), SITE(82483))))); }) > 0.02));
(void)({ const Value t122054 = self; ({ const Value t122055[] = {o_58382, (sets2_58418 ? mid5_58417 : to2_58409), Value((truthy(({ const Value t122056 = go4_58415; truthy(t122056) ? t122056 : Value(sets2_58418); })) ? 1.0 : 0.0)), dt_58342, (wall5_58414 ? Value(1.25) : rate_58410), (truthy(({ const bool t122060 = wall5_58414; t122060 ? Value(t122060) : ({ const bool t122059 = slip3_58405; !t122059 ? Value(t122059) : ({ const bool t122058 = ({ Value t122057 = get(o_58382, NM(2806), SITE(82486)); !equal(t122057, ({ 0.0; undefined; })); }); t122058 ? Value(t122058) : get(o_58382, NM(1164), SITE(82487)); }); }); })) ? Value(2.0) : Value(((((slip3_58405 || dodge_58403) || odd3_58394) || less(get(o_58382, NM(2309), SITE(82484)), Value(0.0), 1)) || less(get(o_58382, NM(971), SITE(82485)), Value(0.0), 1))))}; invoke(t122054, NM(2455), SITE(82488), t122055, uint32_t(6)); }); });
if (!equal(get(o_58382, NM(54), SITE(82489)), at0_58412)) {
{
for (Walk t122061(l_58358); t122061.next();) { Value q3_58457 = t122061.now();
if ((((!equal(q3_58457, o_58382) && ({ Value t122062 = get(q3_58457, NM(152), SITE(82490)); equal(t122062, get(o_58382, NM(152), SITE(82491))); })) && !truthy(get(q3_58457, NM(557), SITE(82492)))) && ({ double t122065 = std::fabs(({ Value t122063 = get(q3_58457, NM(78), SITE(82493)); (num(t122063) - num(get(o_58382, NM(78), SITE(82494)))); })); (t122065 < ((num(({ Value t122064 = get(q3_58457, NM(59), SITE(82495)); add(t122064, get(o_58382, NM(59), SITE(82496))); })) / 2.0) + 0.4)); }))) {
{
double n3_58458 = std::fabs(({ Value t122066 = get(o_58382, NM(54), SITE(82497)); (num(t122066) - num(get(q3_58457, NM(54), SITE(82498)))); })); double W_2_58459 = Jmax(0.5, num(({ Value t122075 = ({ double t122072 = (num(add(({ Value t122069 = ({ const Value t122067[] = {o_58382}; call(G.halfOf_1155, undefined, t122067, uint32_t(1)); }); add(t122069, ({ const Value t122068[] = {q3_58457}; call(G.halfOf_1155, undefined, t122068, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t122072), ({ const Value t122070 = self; ({ const Value t122071[] = {o_58382}; invoke(t122070, NM(2292), SITE(82499), t122071, uint32_t(1)); }); })); }); add(t122075, ({ const Value t122073 = self; ({ const Value t122074[] = {q3_58457}; invoke(t122073, NM(2292), SITE(82500), t122074, uint32_t(1)); }); })); }))); double F_2_58460 = ({ double t122077 = (G.FIRMER_1159 * 1.15); (t122077 * num(({ const Value t122076[] = {o_58382, Value(2.0)}; call(G.sway_1160, undefined, t122076, uint32_t(2)); }))); });
if ((n3_58458 >= std::fabs((num(at0_58412) - num(get(q3_58457, NM(54), SITE(82501))))))) {
continue;
}
if ((n3_58458 < W_2_58459)) {
{
(void)({ const Value t122078 = at0_58412; set(o_58382, NM(54), t122078, SITE(82502)); t122078; });
(void)({ const double t122079 = 0.0; set(o_58382, NM(561), Value(t122079), SITE(82503)); t122079; });
break;
}
}
if (((({ Value t122082 = ({ const Value t122080 = get(o_58382, NM(561), SITE(82504)); truthy(t122080) ? t122080 : Value(0.0); }); (num(t122082) * ({ Value t122081 = get(q3_58457, NM(54), SITE(82505)); (num(t122081) - num(get(o_58382, NM(54), SITE(82506)))); })); }) > 0.0) && ((n3_58458 - (({ Value t122083 = get(o_58382, NM(561), SITE(82507)); (num(t122083) * num(get(o_58382, NM(561), SITE(82508)))); }) / (2.0 * F_2_58460))) < W_2_58459))) {
{
double w2_58461 = Jsign(num(get(o_58382, NM(561), SITE(82509)))); double k_58462 = Jmax(0.0, ({ double t122084 = Jmax((num(V0_58413) * w2_58461), 0.0); (t122084 - (F_2_58460 * num(dt_58342))); }));
if (((num(get(o_58382, NM(561), SITE(82510))) * w2_58461) > k_58462)) {
(void)({ const double t122085 = (w2_58461 * k_58462); set(o_58382, NM(561), Value(t122085), SITE(82511)); t122085; });
}
}
}
}
}
}
}
}
if (less(dt_58342, Value(0.0), 1)) {
(void)({ const Value t122091 = ({ Value t122090 = ({ const Value t122086 = get(o_58382, NM(1231), SITE(82512)); truthy(t122086) ? t122086 : Value(0.0); }); add(t122090, Value(({ double t122089 = ({ double t122088 = (((num(get(o_58382, NM(54), SITE(82513))) - num(at0_58412)) / num(dt_58342)) * 3.7); (t122088 - num(({ const Value t122087 = get(o_58382, NM(1231), SITE(82514)); truthy(t122087) ? t122087 : Value(0.0); }))); }); (t122089 * Jmin(1.0, (num(dt_58342) * 8.0))); }))); }); set(o_58382, NM(1231), t122091, SITE(82515)); t122091; });
}
(void)({ const Value t122092 = (((slip3_58405 && less(get(o_58382, NM(2074), SITE(82519)), Value((-0.4)), 0)) && !truthy(get(o_58382, NM(20), SITE(82520)))) ? TX(6934) : (less(get(o_58382, NM(2309), SITE(82518)), Value(0.0), 1) ? TX(6935) : (((((dodge_58403 || slip3_58405) || less(get(o_58382, NM(2772), SITE(82517)), Value(0.0), 1)) || (less(to2_58409, Value(0.2), 1) && less(to2_58409, Value(0.4), 0))) || (less(base10_58406, Value(0.0), 0) && less(to2_58409, base10_58406, 1))) ? TX(6936) : (truthy(get(o_58382, NM(553), SITE(82516))) ? TX(6937) : TX(2))))); set(o_58382, NM(2135), t122092, SITE(82521)); t122092; });
}
} }
(void)({ const double t122094 = Jmax(0.0, (num(({ const Value t122093 = get(self, NM(1065), SITE(82522)); truthy(t122093) ? t122093 : Value(0.0); })) - num(dt_58342))); set(self, NM(1065), Value(t122094), SITE(82523)); t122094; });
(void)({ const double t122096 = Jmax(0.0, (num(({ const Value t122095 = get(self, NM(1061), SITE(82524)); truthy(t122095) ? t122095 : Value(0.0); })) - num(dt_58342))); set(self, NM(1061), Value(t122096), SITE(82525)); t122096; });
if (!truthy(calm2_58351)) {
(void)({ const Value t122097 = get(self, NM(1373), SITE(82526)); ({ const Value t122098[] = {dt_58342, s2_58343, v_58344, here3_58345, made(SHAPE(1437), {get(st4_58350, NM(710), SITE(82527)), get(st4_58350, NM(1438), SITE(82528)), Value(idler_58355)})}; invoke(t122097, NM(429), SITE(82529), t122098, uint32_t(5)); }); });
}
(void)({ const Value t122101 = ({ const Value t122099 = self; ({ const Value t122100[] = {s2_58343, v_58344, st4_58350, (multi_58363 ? N1_58362 : Value(1.0))}; invoke(t122099, NM(2386), SITE(82530), t122100, uint32_t(4)); }); }); set(self, NM(568), t122101, SITE(82531)); t122101; });
if (truthy(({ const Value t122103 = ({ const Value t122102 = get(self, NM(123), SITE(82532)); !truthy(t122102) ? t122102 : Value(less(get(self, NM(568), SITE(82533)), Value(0.0), 0)); }); !truthy(t122103) ? t122103 : Value(!truthy(get(st4_58350, NM(710), SITE(82534)))); }))) {
(void)({ const double t122107 = ({ Value t122106 = get(self, NM(568), SITE(82535)); Jmax(num(t122106), num(({ const Value t122104 = self; ({ const Value t122105[] = {self}; invoke(t122104, NM(451), SITE(82536), t122105, uint32_t(1)); }); }))); }); set(self, NM(568), Value(t122107), SITE(82537)); t122107; });
}
if (((less(get(self, NM(585), SITE(82538)), Value(1.2), 1) && less(get(self, NM(568), SITE(82539)), Value(1.5), 0)) && !truthy(get(get(self, NM(685), SITE(82540)), NM(81), SITE(82541))))) {
{
for (Walk t122108(l_58358); t122108.next();) { Value q2_58463 = t122108.now();
if ((((less(get(q2_58463, NM(152), SITE(82542)), Value(0.0), 1) && !truthy(get(q2_58463, NM(557), SITE(82543)))) && less(get(q2_58463, NM(54), SITE(82544)), Value(0.45), 1)) && less(get(q2_58463, NM(54), SITE(82545)), Value(1.55), 0))) {
{
double d_58464 = (num(get(q2_58463, NM(78), SITE(82546))) - num(s2_58343)); double g_58465 = (std::fabs(d_58464) - (num(({ Value t122109 = get(q2_58463, NM(59), SITE(82547)); add(t122109, get(self, NM(59), SITE(82548))); })) / 2.0)); double dv3_58466 = ((d_58464 > 0.0) ? (num(v_58344) - num(get(q2_58463, NM(194), SITE(82549)))) : (num(get(q2_58463, NM(194), SITE(82550))) - num(v_58344)));
if ((g_58465 < (3.0 + (Jmax(0.0, dv3_58466) * 1.6)))) {
{
(void)({ const double t122110 = 2.0; set(self, NM(568), Value(t122110), SITE(82551)); t122110; });
break;
}
}
}
}
}
}
}
(void)({ const Value t122111 = get(self, NM(984), SITE(82552)); ({ const Value t122112[] = {dt_58342, s2_58343, v_58344, cross5_58361, (multi_58363 ? N1_58362 : Value(1.0)), st4_58350, here3_58345}; invoke(t122111, NM(429), SITE(82553), t122112, uint32_t(7)); }); });
Value F7_58365 = (truthy(({ const Value t122116 = get(get(self, NM(685), SITE(82556)), NM(81), SITE(82557)); !truthy(t122116) ? t122116 : Value(less(({ Value t122114; t122114 = ({ const Value t122115 = get(get(self, NM(984), SITE(82558)), NM(2803), SITE(82559)); if (t122115.none()) goto L122113; get(t122115, NM(54), SITE(82560)); }); L122113: t122114; }), Value(0.0), 0)); })) ? null : get(get(self, NM(984), SITE(82554)), NM(2803), SITE(82555)));
Value want_58366 = get(self, NM(568), SITE(82561));
if (truthy(F7_58365)) {
(void)(want_58366 = ((less(get(F7_58365, NM(54), SITE(82567)), Value(0.0), 0) || equal(get(F7_58365, NM(54), SITE(82568)), Value(0.0))) ? get(F7_58365, NM(54), SITE(82562)) : ((less(get(self, NM(568), SITE(82565)), Value(0.3), 1) || less(get(self, NM(585), SITE(82566)), Value(0.3), 1)) ? get(F7_58365, NM(54), SITE(82563)) : get(self, NM(568), SITE(82564)))));
}
if (truthy(({ const Value t122117 = F7_58365; !truthy(t122117) ? t122117 : Value(less(get(F7_58365, NM(54), SITE(82569)), Value(0.0), 3)); }))) {
(void)({ const Value t122118 = want_58366; set(self, NM(568), t122118, SITE(82570)); t122118; });
}
if (!truthy(calm2_58351)) {
{
(void)({ const Value t122119 = get(self, NM(1123), SITE(82571)); ({ const Value t122120[] = {dt_58342}; invoke(t122119, NM(396), SITE(82572), t122120, uint32_t(1)); }); });
if (!truthy(get(st4_58350, NM(710), SITE(82573)))) {
(void)(want_58366 = ({ const Value t122121 = get(self, NM(1123), SITE(82574)); ({ const Value t122122[] = {want_58366}; invoke(t122121, NM(621), SITE(82575), t122122, uint32_t(1)); }); }));
}
}
}
{
Value I2_58467 = ({ const Value t122125 = (truthy(get(st4_58350, NM(710), SITE(82577))) ? null : ({ const Value t122123 = self; ({ const Value t122124[] = {s2_58343, v_58344, cross5_58361}; invoke(t122123, NM(1903), SITE(82576), t122124, uint32_t(3)); }); })); set(self, NM(2827), t122125, SITE(82578)); t122125; });
if (truthy(I2_58467)) {
(void)(want_58366 = ({ const Value t122126[] = {want_58366, element(I2_58467, 0.0), element(I2_58467, 1.0)}; call(G.clamp4_256, undefined, t122126, uint32_t(3)); }));
}
}
{
Value fast_58468 = ({ const Value t122130 = ({ Value t122128; t122128 = ({ const Value t122129 = F7_58365; if (t122129.none()) goto L122127; get(t122129, NM(1164), SITE(82579)); }); L122127: t122128; }); truthy(t122130) ? t122130 : get(self, NM(1093), SITE(82580)); }); double top3_58469 = Jmin((truthy(fast_58468) ? 1.55 : 0.95), (std::fabs(num(v_58344)) * 0.11)); double acc_58470 = ((less(want_58366, Value((-0.9)), 0) && (std::fabs(num(v_58344)) < 9.0)) ? 5.0 : (truthy(fast_58468) ? 2.6 : 1.05)); double d_58471 = ({ Value t122131 = want_58366; (num(t122131) - num(get(self, NM(585), SITE(82581)))); }); Value u_58472 = ({ const Value t122132[] = {Value((Jsign(d_58471) * Jmin((4.5 * std::fabs(d_58471)), std::sqrt(((1.7 * acc_58470) * std::fabs(d_58471)))))), Value((-top3_58469)), Value(top3_58469)}; call(G.clamp4_256, undefined, t122132, uint32_t(3)); }); Value was_58473 = get(self, NM(1502), SITE(82582));
{
double a2_58474 = (((std::fabs(num(u_58472)) < std::fabs(num(get(self, NM(1502), SITE(82583))))) || ((num(u_58472) * num(get(self, NM(1502), SITE(82584)))) < 0.0)) ? Jmax(acc_58470, 2.2) : acc_58470);
(void)({ const Value t122133 = self; const Value t122135 = get(t122133, NM(1502), SITE(82585)); const Value t122136 = add(t122135, ({ const Value t122137[] = {Value((num(u_58472) - num(get(self, NM(1502), SITE(82586))))), Value(((-a2_58474) * num(dt_58342))), Value((a2_58474 * num(dt_58342)))}; call(G.clamp4_256, undefined, t122137, uint32_t(3)); })); set(t122133, NM(1502), t122136, SITE(82587)); t122136; });
}
if ((std::fabs(num(get(self, NM(1502), SITE(82588)))) > top3_58469)) {
(void)({ const double t122138 = (Jsign(num(get(self, NM(1502), SITE(82589)))) * top3_58469); set(self, NM(1502), Value(t122138), SITE(82590)); t122138; });
}
(void)({ const Value t122139 = self; const Value t122141 = get(t122139, NM(585), SITE(82591)); const Value t122142 = add(t122141, Value((num(get(self, NM(1502), SITE(82592))) * num(dt_58342)))); set(t122139, NM(585), t122142, SITE(82593)); t122142; });
if (((std::fabs(({ Value t122143 = want_58366; (num(t122143) - num(get(self, NM(585), SITE(82594)))); })) < 0.004) && (std::fabs(num(get(self, NM(1502), SITE(82595)))) < 0.03))) {
{
(void)({ const Value t122144 = want_58366; set(self, NM(585), t122144, SITE(82596)); t122144; });
(void)({ const double t122145 = 0.0; set(self, NM(1502), Value(t122145), SITE(82597)); t122145; });
}
}
(void)({ const Value t122146 = self; const Value t122148 = get(t122146, NM(2830), SITE(82598)); const Value t122149 = add(t122148, Value(({ double t122151 = ({ double t122150 = (less(dt_58342, Value(0.0), 1) ? (((num(get(self, NM(1502), SITE(82599))) - num(was_58473)) / num(dt_58342)) * 3.7) : 0.0); (t122150 - num(get(self, NM(2830), SITE(82600)))); }); (t122151 * Jmin(1.0, (num(dt_58342) * 9.0))); }))); set(t122146, NM(2830), t122149, SITE(82601)); t122149; });
}
(void)({ const Value t122152 = self; ({ const Value t122153[] = {s2_58343, v_58344}; invoke(t122152, NM(205), SITE(82602), t122153, uint32_t(2)); }); });
if (!truthy(calm2_58351)) {
(void)({ const Value t122154 = get(self, NM(1123), SITE(82603)); ({ const Value t122155[] = {dt_58342, get(st4_58350, NM(710), SITE(82604))}; invoke(t122154, NM(429), SITE(82605), t122155, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2827), SITE(82606)))) {
{
Value I2_58475 = get(self, NM(2827), SITE(82607)); double r_58476 = (1.5 * Jmin(num(dt_58342), 0.1));
if (({ Value t122156 = get(self, NM(585), SITE(82608)); less(t122156, element(I2_58475, 0.0), 0); })) {
(void)({ const double t122158 = ({ Value t122157 = element(I2_58475, 0.0); Jmin(num(t122157), num(add(get(self, NM(585), SITE(82609)), Value((r_58476 / 2.4))))); }); set(self, NM(585), Value(t122158), SITE(82610)); t122158; });
} else {
if (({ Value t122159 = get(self, NM(585), SITE(82611)); less(t122159, element(I2_58475, 1.0), 1); })) {
(void)({ const double t122161 = ({ Value t122160 = element(I2_58475, 1.0); Jmax(num(t122160), (num(get(self, NM(585), SITE(82612))) - (r_58476 / 3.7))); }); set(self, NM(585), Value(t122161), SITE(82613)); t122161; });
}
}
}
}
return undefined;
}
// point 33120
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value t_58613 = c[0]; 
return made(SHAPE(119), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t122587[] = {Value((num(t_58613) * 3.0))}; call(G.sin2_1211, undefined, t122587, uint32_t(1)); })))))}), G.E_1225});
}
// function 37887
Value w9111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G17_59354 = c.fn->held_()[0];  Value x_59358 = c[0]; 
return Value((((less(x_59358, Value((num(element(G17_59354, 0.0)) - 0.3)), 0) || less(x_59358, add(element(G17_59354, 1.0), Value(0.3)), 1)) && less(x_59358, add(get(get(self, NM(2287), SITE(83792)), NM(134), SITE(83793)), Value(0.2)), 1)) && less(x_59358, Value((num(get(get(self, NM(2287), SITE(83794)), NM(135), SITE(83795))) - 0.2)), 0)));
}
// berth 39383
Value w9216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_59844 = c[0]; Value len2_59845 = c[1]; Value t125611 = c[2]; if (t125611.undef()) t125611 = Value(less(({ const Value t125612 = self; invoke(t125612, NM(165), SITE(84843), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_59846 = t125611; Value t125613 = c[3]; if (t125613.undef()) t125613 = null; Value but_59847 = t125613; 
Value i_59848 = get(self, NM(148), SITE(84844)); bool rest5_59849 = equal(get(i_59848, NM(57), SITE(84845)), TX(42)); Value us_59850 = (less(get(self, NM(1035), SITE(84847)), Value(0.0), 3) ? get(self, NM(1035), SITE(84846)) : Value(2.0)); Value l_59851 = ({ const Value t125616 = ({ const Value t125614 = get(self, NM(210), SITE(84848)); ({ const Value t125615[] = {Value(function(w9217, "", 1, {but_59847, lane3_59844}, 2))}; invoke(t125614, NM(53), SITE(84849), t125615, uint32_t(1)); }); }); ({ const Value t125617[] = {Value(function(w9218, "", 1, {lane3_59844, self}, 2))}; invoke(t125616, NM(16), SITE(84850), t125617, uint32_t(1)); }); });
if (truthy(({ const Value t125619 = ({ const Value t125618 = get(self, NM(997), SITE(84851)); !truthy(t125618) ? t125618 : Value(equal(lane3_59844, TX(6945))); }); !truthy(t125619) ? t125619 : Value(less(get(get(self, NM(997), SITE(84852)), NM(710), SITE(84853)), Value(4.0), 1)); }))) {
(void)({ const Value t125620 = l_59851; ({ const Value t125621[] = {listed({get(get(self, NM(997), SITE(84854)), NM(78), SITE(84855)), get(get(self, NM(997), SITE(84856)), NM(59), SITE(84857))})}; invoke(t125620, NM(2), SITE(84858), t125621, uint32_t(1)); }); });
}
if (rest5_59849) {
{
for (Walk t125622(get(self, NM(210), SITE(84859))); t125622.next();) { Value g_59859 = t125622.now();
if (truthy(get(g_59859, NM(2907), SITE(84860)))) {
(void)({ const Value t125623 = l_59851; ({ const Value t125624[] = {listed({get(g_59859, NM(78), SITE(84861)), Value((num(get(g_59859, NM(59), SITE(84862))) - 4.0))})}; invoke(t125623, NM(2), SITE(84863), t125624, uint32_t(1)); }); });
}
}
}
}
Value docks_59853 = (rest5_59849 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t125629 = ({ const Value t125628 = ({ Arr* t125625 = array(1); spread(t125625, ({ const Value t125627 = ({ const Value t125626[] = {get(G.STOP_832, NM(1025), SITE(84865))}; call(global(NM(181), SITE(84864)), undefined, t125626, uint32_t(1)); }); invoke(t125627, NM(474), SITE(84866), nullptr, uint32_t(0)); })); Value{t125625}; }); invoke(t125628, NM(228), SITE(84867), nullptr, uint32_t(0)); }); ({ const Value t125630[] = {Value(function(w9222, "", 1, {lane3_59844, us_59850, ahead3_59846}, 2))}; invoke(t125629, NM(53), SITE(84868), t125630, uint32_t(1)); }); })); Value beside6_59855 = Value(function(w9224, "beside6", 1, {len2_59845, l_59851, self}, 2));
for (Walk t125631(docks_59853); t125631.next();) { Value q2_59869 = t125631.now();
{
Box* x_59870 = box(f9223(q2_59869, i_59848));
for (Walk t125632(l_59851); t125632.next();) { const Value t125633 = listOf(t125632.now()); Value s2_59871 = element(t125633, 0.0); Value n3_59872 = element(t125633, 1.0); Value t125634 = element(t125633, 2.0); if (t125634.undef()) t125634 = Value(0.0); Value in__59873 = t125634;
if (less(s2_59871, x_59870->v, 1)) {
(void)(x_59870->v = Value(({ Value t125638 = x_59870->v; Jmin(num(t125638), ({ double t125637 = (num(s2_59871) - (num(add(n3_59872, len2_59845)) / 2.0)); (t125637 - ({ double t125636 = G.KEEP3_1369; Jmax(Jmax(t125636, num(add(({ const Value t125635[] = {len2_59845}; call(G.need_1390, undefined, t125635, uint32_t(1)); }), Value(0.15)))), num(in__59873)); })); })); })));
}
}
if (truthy(({ const Value t125650 = ({ const Value t125645 = ({ const Value t125642 = ({ const bool t125640 = (({ Value t125639 = f9223(q2_59869, i_59848); (num(t125639) - num(x_59870->v)); }) < 1.6); !t125640 ? Value(t125640) : f9220(x_59870->v, l_59851, len2_59845, lane3_59844, rest5_59849); }); !truthy(t125642) ? t125642 : Value(((!equal(lane3_59844, TX(1456)) || rest5_59849) || !truthy(({ const Value t125641[] = {x_59870->v}; call(beside6_59855, undefined, t125641, uint32_t(1)); })))); }); !truthy(t125645) ? t125645 : ({ const bool t125644 = (!equal(lane3_59844, TX(6945)) || rest5_59849); t125644 ? Value(t125644) : ({ const Value t125643[] = {x_59870->v, len2_59845, get(i_59848, NM(78), SITE(84869)), get(self, NM(914), SITE(84870))}; call(G.opens_1391, undefined, t125643, uint32_t(4)); }); }); }); !truthy(t125650) ? t125650 : ({ const Value t125649 = ({ const Value t125646 = ahead3_59846; truthy(t125646) ? t125646 : Value(rest5_59849); }); truthy(t125649) ? t125649 : Value(!truthy(({ const Value t125647 = l_59851; ({ const Value t125648[] = {Value(function(w9227, "", 1, {Value(reinterpret_cast<uint64_t>(x_59870), 0)}, 2))}; invoke(t125647, NM(56), SITE(84871), t125648, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1504), {q2_59869, x_59870->v});
}
}
}
return null;
}
// function 39518
Value w9237(const Call& c) { (void)c;   const Value q2_59948 = c.fn->held_()[0];  Value e_59950 = c[0]; 
return Value(!equal(e_59950, q2_59948));
}
// function 39631
Value w9245(const Call& c) { (void)c;   const Value b_59987 = c.fn->held_()[0];  Value t_59988 = c[0]; 
return Value(f996(b_59987, get(t_59988, NM(84), SITE(85441)), Value(0.05), Value(0.05)));
}
// function 40247
Value w9294(const Call& c) { (void)c;   const Value S37_60119 = c.fn->held_()[0];  Value a2_60138 = c[0]; 
return ({ const Value t126808 = a2_60138; ({ const Value t126809[] = {({ const Value t126810 = S37_60119; ({ const Value t126811[] = {TX(1072), TX(1027), TX(87)}; invoke(t126810, NM(1066), SITE(85934), t126811, uint32_t(3)); }); }), Value(3.0)}; invoke(t126808, NM(1069), SITE(85935), t126809, uint32_t(2)); }); });
}
// function 44201
static Sleeper g9328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60220 = c[0]; 
Value a2_60221 = ({ const Value t127067 = S37_60220; ({ const Value t127068[] = {TX(1025), TX(268)}; invoke(t127067, NM(1067), SITE(86133), t127068, uint32_t(2)); }); });
(void)({ const Value t127069 = TX(966); set(a2_60221, NM(58), t127069, SITE(86134)); t127069; });
(void)(co_await Each{({ const Value t127070 = a2_60221; ({ const Value t127071[] = {get(S37_60220, NM(7), SITE(86135)), get(S37_60220, NM(146), SITE(86136))}; invoke(t127070, NM(1065), SITE(86137), t127071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127072 = a2_60221; ({ const Value t127073[] = {TX(1015), ({ const Value t127074 = S37_60220; ({ const Value t127075[] = {Value(14.0), Value(40.0)}; invoke(t127074, NM(153), SITE(86138), t127075, uint32_t(2)); }); })}; invoke(t127072, NM(1069), SITE(86139), t127073, uint32_t(2)); }); })});
if (truthy(({ const Value t127076 = S37_60220; ({ const Value t127077[] = {Value(0.4)}; invoke(t127076, NM(259), SITE(86140), t127077, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127078[] = {S37_60220, a2_60221, Value(8.0)}; call(G.idle_6655, undefined, t127078, uint32_t(3)); })});
}
(void)({ const Value t127079 = ({ 0.0; undefined; }); set(a2_60221, NM(58), t127079, SITE(86141)); t127079; });
if (truthy(({ const Value t127080 = S37_60220; ({ const Value t127081[] = {Value(0.5)}; invoke(t127080, NM(259), SITE(86142), t127081, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127082 = a2_60221; invoke(t127082, NM(481), SITE(86143), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t127083 = a2_60221; invoke(t127083, NM(585), SITE(86144), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w9328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44975
static Sleeper g9397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60424 = c[0]; 
Value a2_60425 = ({ const Value t128613 = S37_60424; ({ const Value t128614[] = {TX(1025)}; invoke(t128613, NM(1067), SITE(87225), t128614, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128615 = a2_60425; ({ const Value t128616[] = {get(S37_60424, NM(7), SITE(87226)), get(S37_60424, NM(146), SITE(87227))}; invoke(t128615, NM(1065), SITE(87228), t128616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128617 = a2_60425; ({ const Value t128618[] = {TX(1048), ({ const Value t128619 = S37_60424; ({ const Value t128620[] = {Value(5.0), Value(10.0)}; invoke(t128619, NM(153), SITE(87229), t128620, uint32_t(2)); }); })}; invoke(t128617, NM(1069), SITE(87230), t128618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128621 = a2_60425; ({ const Value t128622[] = {TX(1015), Value(8.0), made(SHAPE(140), {TX(966)})}; invoke(t128621, NM(1069), SITE(87231), t128622, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128623 = a2_60425; ({ const Value t128624[] = {TX(1299), Value(2.0)}; invoke(t128623, NM(1069), SITE(87232), t128624, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128625 = a2_60425; invoke(t128625, NM(585), SITE(87233), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 46188
Value w9457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_60636 = restArgs(c, 0); 
if (truthy(({ const bool t129482 = equal(lengthOf(l_60636, SITE(87913)), Value(1.0)); !t129482 ? Value(t129482) : ({ const Value t129480 = global(NM(181), SITE(87914)); ({ const Value t129481[] = {element(l_60636, 0.0)}; invoke(t129480, NM(1506), SITE(87915), t129481, uint32_t(1)); }); }); }))) {
(void)(l_60636 = element(l_60636, 0.0));
}
return ({ Value t129485 = l_60636; element(t129485, double(i32(({ Value t129484 = ({ const Value t129483 = self; invoke(t129483, NM(165), SITE(87916), nullptr, uint32_t(0)); }); (num(t129484) * num(lengthOf(l_60636, SITE(87917)))); })) | i32(0.0))); });
}
// front 46351
Value w9484(const Call& c) { (void)c; Value self = c.self;  const Value g_60706 = c.fn->held_()[0];   
return ({ Value t129739 = get(self, NM(7), SITE(88112)); add(t129739, Value(({ double t129738 = (num(get(g_60706, NM(59), SITE(88113))) / 2.0); (t129738 * num(({ const Value t129737 = get(g_60706, NM(152), SITE(88114)); truthy(t129737) ? t129737 : Value(1.0); }))); }))); });
}
// function 46490
Value w9501(const Call& c) { (void)c;     Value a2_60769 = c[0]; 
return Value(((((!truthy(get(a2_60769, NM(1081), SITE(88315))) && !truthy(get(a2_60769, NM(463), SITE(88316)))) && !truthy(get(a2_60769, NM(1096), SITE(88317)))) && !truthy(get(a2_60769, NM(1073), SITE(88318)))) && less(get(a2_60769, NM(146), SITE(88319)), Value(24.0), 0)));
}
// function 46734
Value w9542(const Call& c) { (void)c;     Value a2_60885 = c[0]; Value b_60886 = c[1]; 
return Value(({ const double t130422 = ({ Value t130420 = element(get(a2_60885, NM(209), SITE(88787)), 0.0); (num(t130420) - num(element(get(b_60886, NM(209), SITE(88788)), 0.0))); }); truthy(t130422) ? t130422 : ({ Value t130421 = element(get(a2_60885, NM(209), SITE(88789)), 1.0); (num(t130421) - num(element(get(b_60886, NM(209), SITE(88790)), 1.0))); }); }));
}
// function 46872
Value w9570(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60987 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60986 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_60988 = c.fn->held_()[2];  const Value t130694 = listOf(c[0]); Value zb_61009 = element(t130694, 0.0); Value a3_61010 = element(t130694, 1.0); Value b_61011 = element(t130694, 2.0); 
return Value((less(({ const Value t130695[] = {Value((num(zb_61009) - num(z0_60987->v)))}; call(G.abs7_1551, undefined, t130695, uint32_t(1)); }), Value(0.85), 0) && (less(x02_60986->v, a3_61010, 2) ? (({ Value t130696 = x02_60986->v; less(t130696, Value((num(a3_61010) - 1.0)), 1); }) && less(x12_60988, a3_61010, 1)) : (({ Value t130697 = x02_60986->v; less(t130697, add(b_61011, Value(1.0)), 0); }) && less(x12_60988, b_61011, 0)))));
}
// locked 46904
Value w9577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130722 = ({ const Value t130720 = ({ const Value t130719 = self; invoke(t130719, NM(305), SITE(89052), nullptr, uint32_t(0)); }); ({ const Value t130721[] = {Value(function(w9578, "", 1, {}, 2))}; invoke(t130720, NM(53), SITE(89053), t130721, uint32_t(1)); }); }); ({ const Value t130723[] = {Value(function(w9579, "", 1, {self}, 2))}; invoke(t130722, NM(16), SITE(89054), t130723, uint32_t(1)); }); });
}
// throwN 49308
Value w9849(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_62059 = num(c.fn->held_()[0]); const Value j_62052 = c.fn->held_()[1];  Value rate2_62106 = c[0]; Value e_62107 = c[1]; Value f3_62108 = c[2]; 
double u_62109 = (((num(rate2_62106) * G.CELL7_1613) / 100.0) * busy3_62059); Value n3_62110 = ({ const Value t132955[] = {add(Value(u_62109), ({ const Value t132956 = self; ({ const Value t132957[] = {add(Value(60.0), e_62107), j_62052}; invoke(t132956, NM(209), SITE(90647), t132957, uint32_t(2)); }); }))}; call(G.floor4_1618, undefined, t132955, uint32_t(1)); });
{ Box* i_62111 = box(Value(0.0));
for (bool t132958 = false;; t132958 = true) { if (t132958) { i_62111 = box(i_62111->v); (i_62111->v = Value((num(i_62111->v) + 1.0)));
 } if (!({ Value t132960 = i_62111->v; less(t132960, ({ const Value t132959[] = {n3_62110, Value(6.0)}; call(G.min9_1620, undefined, t132959, uint32_t(2)); }), 0); })) break;
(void)({ const Value t132961[] = {Value(function(w9850, "", 1, {e_62107, j_62052, Value(reinterpret_cast<uint64_t>(i_62111), 0), self}, 2)), i_62111->v}; call(f3_62108, undefined, t132961, uint32_t(2)); });
} }
return undefined;
}
// function 49515
Value w9882(const Call& c) { (void)c;   const Value b_62332 = c.fn->held_()[0]; const Value u_62333 = c.fn->held_()[1]; const Value c2_62324 = c.fn->held_()[2]; Box* i_62330 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_62326 = num(c.fn->held_()[4]);  Value v_62336 = c[0]; Value k_62337 = c[1]; 
return ({ Value t133307 = add(v_62336, Value(((num(element(b_62332, k_62337)) - num(v_62336)) * num(u_62333)))); add(t133307, Value((0.02 * ({ double t133306 = ({ Value t133305 = add(v_62336, element(b_62332, k_62337)); (num(t133305) - num(element(element(c2_62324, Jmod((num(add(i_62330->v, Value(n3_62326))) - 1.0), n3_62326)), k_62337))); }); (t133306 - num(element(element(c2_62324, Jmod(num(add(i_62330->v, Value(2.0))), n3_62326)), k_62337))); })))); });
}
// bank2 49885
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value l_62563 = c[0]; Value r_62564 = c[1]; Value x02_62565 = c[2]; Value x12_62566 = c[3]; Value foot8_62567 = c[4]; Value tall2_62568 = c[5]; Value n3_62569 = c[6]; 
{ double i_62570 = 0.0;
for (; less(Value(i_62570), n3_62569, 0); (i_62570 = (i_62570 + 1.0))) {
{
double u_62571 = (num(({ double t133657 = i_62570; add(Value(t133657), ({ const Value t133656[] = {Value(0.1), Value(0.9)}; call(r_62564, undefined, t133656, uint32_t(2)); })); })) / num(n3_62569)); double e_62572 = Jpow(std::sin((M_PI * num(({ const Value t133658[] = {Value(u_62571)}; call(G.clamp4_256, undefined, t133658, uint32_t(1)); })))), 0.55); double R5_62573 = ((num(tall2_62568) * (0.25 + (0.75 * Jpow(num(call(r_62564, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_62572)));
(void)({ const Value t133659 = l_62563; ({ const Value t133660[] = {listed({({ const Value t133661[] = {x02_62565, x12_62566, Value(u_62571)}; call(G.mix3_257, undefined, t133661, uint32_t(3)); }), add(foot8_62567, Value((R5_62573 * num(({ const Value t133662[] = {Value(0.15), Value(0.55)}; call(r_62564, undefined, t133662, uint32_t(2)); }))))), ({ const Value t133663[] = {Value((-0.05)), Value(0.12)}; call(r_62564, undefined, t133663, uint32_t(2)); }), Value(R5_62573)})}; invoke(t133659, NM(2), SITE(90836), t133660, uint32_t(1)); }); });
}
} }
return undefined;
}
// when 52267
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63523 = c[0]; 
return ({ const Value t135878[] = {get(q2_63523, NM(159), SITE(92349)), Value(0.4), Value(0.8)}; call(G.ease_259, undefined, t135878, uint32_t(3)); });
}
// constructor 52289
Value w10075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_63536 = c[0]; 
(void)({ const Value t135902 = view10_63536; set(self, NM(194), t135902, SITE(92365)); t135902; });
(void)({ const Value t135903 = get(view10_63536, NM(4), SITE(92366)); set(self, NM(4), t135903, SITE(92367)); t135903; });
(void)({ const Value t135904 = get(global(NM(14), SITE(92368)), NM(1309), SITE(92369)); set(self, NM(1308), t135904, SITE(92370)); t135904; });
(void)({ const Value t135905 = Value(array()); set(self, NM(210), t135905, SITE(92371)); t135905; });
(void)({ const Value t135906 = Value(object()); set(self, NM(2787), t135906, SITE(92372)); t135906; });
(void)({ const Value t135907 = construct(global(NM(428), SITE(92373)), nullptr, uint32_t(0)); set(self, NM(2078), t135907, SITE(92374)); t135907; });
(void)({ const Value t135908 = construct(global(NM(428), SITE(92375)), nullptr, uint32_t(0)); set(self, NM(2998), t135908, SITE(92376)); t135908; });
(void)({ const Value t135909 = Value(array()); set(self, NM(1490), t135909, SITE(92377)); t135909; });
(void)({ const Value t135910 = Value(array()); set(self, NM(1376), t135910, SITE(92378)); t135910; });
(void)({ const double t135911 = 0.0; set(self, NM(153), Value(t135911), SITE(92379)); t135911; });
return self;
}
// sign 53793
Value w10196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64416 = c[0]; Value X_64417 = c[1]; 
const Value t138209 = K_64416; needObject(t138209); Value c2_64418 = get(t138209, NM(167), SITE(94273)); Value css12_64419 = get(t138209, NM(268), SITE(94274)); Value PX_64420 = get(t138209, NM(328), SITE(94275)); Value PY_64421 = get(t138209, NM(329), SITE(94276)); Value world_64422 = get(t138209, NM(157), SITE(94277)); Value f3_64423 = get(t138209, NM(208), SITE(94278)); Value dz_64424 = get(t138209, NM(319), SITE(94279)); Value L3_64425 = get(t138209, NM(198), SITE(94280)); Value WHITE34_64426 = get(t138209, NM(1165), SITE(94281)); Value BLACK22_64427 = get(t138209, NM(1166), SITE(94282)); double z_64428 = 26.6; double m3_64429 = (num(f3_64423) / num(add(Value(z_64428), dz_64424))); Value x_64430 = ({ const Value t138210[] = {X_64417, Value(z_64428)}; call(PX_64420, undefined, t138210, uint32_t(2)); }); Value y_64431 = ({ const Value t138211[] = {({ const Value t138212 = world_64422; ({ const Value t138213[] = {X_64417}; invoke(t138212, NM(42), SITE(94283), t138213, uint32_t(1)); }); }), Value(z_64428)}; call(PY_64421, undefined, t138211, uint32_t(2)); });
if ((less(x_64430, Value((num(get(get(K_64416, NM(84), SITE(94284)), NM(7), SITE(94285))) - 30.0)), 0) || less(x_64430, add(get(K_64416, NM(332), SITE(94286)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t138215 = ({ const Value t138214[] = {get(K_64416, NM(49), SITE(94287)), Value(0.9)}; call(css12_64419, undefined, t138214, uint32_t(2)); }); set(c2_64418, NM(185), t138215, SITE(94288)); t138215; });
(void)({ const double t138216 = 1.5; set(c2_64418, NM(189), Value(t138216), SITE(94289)); t138216; });
(void)({ const Value t138217 = c2_64418; invoke(t138217, NM(186), SITE(94290), nullptr, uint32_t(0)); });
(void)({ const Value t138218 = c2_64418; ({ const Value t138219[] = {x_64430, y_64431}; invoke(t138218, NM(193), SITE(94291), t138219, uint32_t(2)); }); });
(void)({ const Value t138220 = c2_64418; ({ const Value t138221[] = {x_64430, Value((num(y_64431) - (1.3 * m3_64429)))}; invoke(t138220, NM(192), SITE(94292), t138221, uint32_t(2)); }); });
(void)({ const Value t138222 = c2_64418; invoke(t138222, NM(190), SITE(94293), nullptr, uint32_t(0)); });
double r_64432 = (0.62 * m3_64429); double Y_64433 = (num(y_64431) - (1.75 * m3_64429)); double lum2_64434 = (0.45 + (0.55 * ({ Value t138223 = get(L3_64425, NM(298), SITE(94294)); Jmax(num(t138223), (truthy(get(K_64416, NM(293), SITE(94295))) ? 0.7 : 0.0)); })));
(void)({ const Value t138224 = TX(109); set(c2_64418, NM(183), t138224, SITE(94296)); t138224; });
(void)({ const Value t138225 = c2_64418; invoke(t138225, NM(186), SITE(94297), nullptr, uint32_t(0)); });
{ double i_64435 = 0.0;
for (; (i_64435 < 3.0); (i_64435 = (i_64435 + 1.0))) {
{
double a2_64436 = (((-M_PI) / 2.0) + (({ double t138227 = i_64435; (t138227 * G.TAU28_1767); }) / 3.0));
(void)({ const Value t138228 = c2_64418; const Value t138229 = element(t138228, (truthy(i_64435) ? TX(134) : TX(135))); ({ const Value t138230[] = {add(x_64430, Value((std::cos(a2_64436) * r_64432))), Value((Y_64433 + (std::sin(a2_64436) * r_64432)))}; call(t138229, t138228, t138230, uint32_t(2)); }); });
}
} }
(void)({ const Value t138231 = c2_64418; invoke(t138231, NM(191), SITE(94298), nullptr, uint32_t(0)); });
(void)({ const Value t138233 = ({ const Value t138232[] = {listed({Value((238.0 * lum2_64434)), Value((238.0 * lum2_64434)), Value((232.0 * lum2_64434))})}; call(css12_64419, undefined, t138232, uint32_t(1)); }); set(c2_64418, NM(27), t138233, SITE(94299)); t138233; });
(void)({ const Value t138234 = c2_64418; invoke(t138234, NM(188), SITE(94300), nullptr, uint32_t(0)); });
(void)({ const Value t138236 = ({ const Value t138235[] = {listed({Value((206.0 * lum2_64434)), Value((44.0 * lum2_64434)), Value((38.0 * lum2_64434))})}; call(css12_64419, undefined, t138235, uint32_t(1)); }); set(c2_64418, NM(185), t138236, SITE(94301)); t138236; });
(void)({ const double t138237 = (0.15 * m3_64429); set(c2_64418, NM(189), Value(t138237), SITE(94302)); t138237; });
(void)({ const Value t138238 = c2_64418; invoke(t138238, NM(190), SITE(94303), nullptr, uint32_t(0)); });
(void)({ const Value t138240 = ({ const Value t138239[] = {BLACK22_64427, Value(0.9)}; call(css12_64419, undefined, t138239, uint32_t(2)); }); set(c2_64418, NM(185), t138240, SITE(94304)); t138240; });
(void)({ const double t138241 = Jmax(1.0, (0.07 * m3_64429)); set(c2_64418, NM(189), Value(t138241), SITE(94305)); t138241; });
(void)({ const Value t138242 = c2_64418; invoke(t138242, NM(186), SITE(94306), nullptr, uint32_t(0)); });
for (Walk t138243(listed({Value(0.02), Value(0.2)})); t138243.next();) { Value e_64437 = t138243.now();
{
(void)({ const Value t138244 = c2_64418; ({ const Value t138245[] = {Value((num(x_64430) - (r_64432 * 0.42))), Value((Y_64433 + (r_64432 * num(e_64437))))}; invoke(t138244, NM(193), SITE(94307), t138245, uint32_t(2)); }); });
(void)({ const Value t138246 = c2_64418; ({ const Value t138247[] = {Value((num(x_64430) - (r_64432 * 0.2))), Value((Y_64433 + (r_64432 * (num(e_64437) - 0.14)))), x_64430, Value((Y_64433 + (r_64432 * num(e_64437))))}; invoke(t138246, NM(248), SITE(94308), t138247, uint32_t(4)); }); });
(void)({ const Value t138248 = c2_64418; ({ const Value t138249[] = {add(x_64430, Value((r_64432 * 0.2))), Value((Y_64433 + (r_64432 * num(add(e_64437, Value(0.14)))))), add(x_64430, Value((r_64432 * 0.42))), Value((Y_64433 + (r_64432 * num(e_64437))))}; invoke(t138248, NM(248), SITE(94309), t138249, uint32_t(4)); }); });
}
}
(void)({ const Value t138250 = c2_64418; invoke(t138250, NM(190), SITE(94310), nullptr, uint32_t(0)); });
return undefined;
}
// lamp3 55021
Value w10317(const Call& c) { Globals& G = *now_; (void)c;     Value p_65232 = c[0]; 
(void)({ const Value t139933 = p_65232; ({ const Value t139934[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4156)}; invoke(t139933, NM(165), SITE(95432), t139934, uint32_t(5)); }); });
(void)({ const Value t139935 = p_65232; ({ const Value t139936[] = {TX(7314), TX(7315), TX(1740), Value(0.01)}; invoke(t139935, NM(253), SITE(95433), t139936, uint32_t(4)); }); });
(void)({ const Value t139937 = p_65232; ({ const Value t139938[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1775), G.STEEL3_1784, Value(0.008)}; invoke(t139937, NM(202), SITE(95434), t139938, uint32_t(7)); }); });
return undefined;
}
// dustOf 55877
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value w_65416 = c[0]; 
Value d_65417 = ({ const Value t140307 = G.all_1889; ({ const Value t140308[] = {w_65416}; invoke(t140307, NM(203), SITE(95634), t140308, uint32_t(1)); }); });
if (!truthy(d_65417)) {
(void)({ const Value t140309 = G.all_1889; ({ const Value t140310[] = {w_65416, (d_65417 = construct(G.Dust_1893, nullptr, uint32_t(0)))}; invoke(t140309, NM(206), SITE(95635), t140310, uint32_t(2)); }); });
}
return d_65417;
}
// sailboats 63782
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_66903 = c[0]; Value i_66904 = c[1]; Value T5_66905 = c[2]; 
(void)({ const Value t143691 = get(K_66903, NM(167), SITE(97727)); invoke(t143691, NM(35), SITE(97728), nullptr, uint32_t(0)); });
(void)({ const Value t143692 = G.sights3_735; ({ const Value t143693[] = {K_66903, i_66904, T5_66905}; invoke(t143692, NM(3058), SITE(97729), t143693, uint32_t(3)); }); });
(void)({ const Value t143694 = get(K_66903, NM(167), SITE(97730)); invoke(t143694, NM(40), SITE(97731), nullptr, uint32_t(0)); });
return undefined;
}
// function 64463
Value w10712(const Call& c) { (void)c;   const Value w_67346 = c.fn->held_()[0]; const double H6_67347 = num(c.fn->held_()[1]);  Value __67359 = c[0]; Value e_67360 = c[1]; 
return listed({Value(((num(w_67346) * num(e_67360)) / 40.0)), Value(((H6_67347 * 0.62) + (double(i32(num(e_67360)) & i32(1.0)) * 0.35)))});
}
// species 64794
Value w10738(const Call& c) { (void)c;     Value r_67425 = c[0]; 
return (less(r_67425, Value(0.8), 0) ? listed({TX(1875), Value(10.0), Value(21.0)}) : (less(r_67425, Value(0.88), 0) ? listed({TX(137), Value(8.0), Value(16.0)}) : (less(r_67425, Value(0.94), 0) ? listed({TX(7535), Value(0.9), Value(2.0)}) : listed({TX(142), Value(0.8), Value(2.4)}))));
}
// function 64795
Value w10739(const Call& c) { (void)c;     Value e_67426 = c[0]; 
return Value((less(get(e_67426, NM(364), SITE(98440)), Value(250.0), 1) && less(get(e_67426, NM(364), SITE(98441)), Value(300.0), 0)));
}
// function 65723
Value w10831(const Call& c) { (void)c;   const Value dx_67821 = c.fn->held_()[0];  Value __67822 = c[0]; Value k_67823 = c[1]; Value a2_67824 = c[2]; 
Value n3_67825 = ({ const Value t145677 = ({ const Value t145676 = ({ const Value t145674 = a2_67824; ({ const Value t145675[] = {regex(TX(6950), "g")}; invoke(t145674, NM(602), SITE(98974), t145675, uint32_t(1)); }); }); truthy(t145676) ? t145676 : Value(array()); }); ({ const Value t145678[] = {global(NM(601), SITE(98975))}; invoke(t145677, NM(16), SITE(98976), t145678, uint32_t(1)); }); });
(void)({ const Value t145679 = n3_67825; ({ const Value t145680[] = {Value(function(w10832, "", 2, {k_67823, dx_67821, n3_67825}, 2))}; invoke(t145679, NM(21), SITE(98977), t145680, uint32_t(1)); }); });
return add(k_67823, ({ const Value t145681 = n3_67825; ({ const Value t145682[] = {TX(249)}; invoke(t145681, NM(17), SITE(98978), t145682, uint32_t(1)); }); }));
}
// arch 66833
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_68300 = c[0]; Value i_68301 = c[1]; Value T5_68302 = c[2]; 
const Value t147040 = T5_68302; needObject(t147040); Value r_68303 = get(t147040, NM(165), SITE(99735)); const Value t147041 = K_68300; needObject(t147041); Value c2_68304 = get(t147041, NM(167), SITE(99736)); Value L3_68305 = get(t147041, NM(198), SITE(99737)); double m3_68306 = (num(get(T5_68302, NM(270), SITE(99738))) * 1.5); Value P16_68307 = ({ const Value t147042[] = {K_68300, get(T5_68302, NM(122), SITE(99739)), add(get(T5_68302, NM(8), SITE(99740)), Value(2.0)), Value(m3_68306), get(T5_68302, NM(49), SITE(99741)), ({ const Value t147043[] = {K_68300}; call(G.sunSide_2210, undefined, t147043, uint32_t(1)); })}; call(G.pen4_2184, undefined, t147042, uint32_t(6)); }); Value g_68308 = ({ const Value t147044[] = {K_68300}; call(G.dusk2_2211, undefined, t147044, uint32_t(1)); });
(void)({ const double t147045 = 0.9; set(c2_68304, NM(189), Value(t147045), SITE(99742)); t147045; });
(void)({ const Value t147046 = c2_68304; invoke(t147046, NM(186), SITE(99743), nullptr, uint32_t(0)); });
Value l_68310 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_68311 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t147047 = l_68310; ({ const Value t147048[] = {Value(function(w10918, "", 2, {c2_68304, P16_68307}, 2))}; invoke(t147047, NM(21), SITE(99744), t147048, uint32_t(1)); }); });
(void)({ const Value t147049 = c2_68304; invoke(t147049, NM(191), SITE(99745), nullptr, uint32_t(0)); });
(void)({ const Value t147050 = q2_68311; ({ const Value t147051[] = {Value(function(w10919, "", 2, {c2_68304, P16_68307}, 2))}; invoke(t147050, NM(21), SITE(99746), t147051, uint32_t(1)); }); });
(void)({ const Value t147052 = c2_68304; invoke(t147052, NM(191), SITE(99747), nullptr, uint32_t(0)); });
(void)({ const Value t147053 = f10917(listed({Value(188.0), Value(104.0), Value(70.0)}), K_68300, i_68301, L3_68305, g_68308); set(c2_68304, NM(27), t147053, SITE(99748)); t147053; });
(void)({ const Value t147054 = c2_68304; ({ const Value t147055[] = {TX(302)}; invoke(t147054, NM(188), SITE(99749), t147055, uint32_t(1)); }); });
(void)({ const Value t147056 = get(T5_68302, NM(49), SITE(99750)); set(c2_68304, NM(185), t147056, SITE(99751)); t147056; });
(void)({ const Value t147057 = c2_68304; invoke(t147057, NM(190), SITE(99752), nullptr, uint32_t(0)); });
(void)({ const Value t147058 = P16_68307; ({ const Value t147059[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t147060 = K_68300; ({ const Value t147061[] = {({ const Value t147062 = get(K_68300, NM(198), SITE(99753)); ({ const Value t147063[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t147062, NM(302), SITE(99754), t147063, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_68305, NM(297), SITE(99755)))))))}; invoke(t147060, NM(268), SITE(99756), t147061, uint32_t(2)); }); }), Value(false)}; invoke(t147058, NM(280), SITE(99757), t147059, uint32_t(3)); }); });
(void)({ const Value t147064 = P16_68307; ({ const Value t147065[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t147066 = K_68300; ({ const Value t147067[] = {({ const Value t147068 = get(K_68300, NM(198), SITE(99758)); ({ const Value t147069[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t147068, NM(302), SITE(99759), t147069, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_68305, NM(297), SITE(99760)))))))}; invoke(t147066, NM(268), SITE(99761), t147067, uint32_t(2)); }); }), Value(false)}; invoke(t147064, NM(280), SITE(99762), t147065, uint32_t(3)); }); });
(void)({ const Value t147070 = P16_68307; ({ const Value t147071[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t147072 = K_68300; ({ const Value t147073[] = {({ const Value t147074 = get(K_68300, NM(198), SITE(99763)); ({ const Value t147075[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t147074, NM(302), SITE(99764), t147075, uint32_t(1)); }); }), Value(0.6)}; invoke(t147072, NM(268), SITE(99765), t147073, uint32_t(2)); }); }), Value(0.8)}; invoke(t147070, NM(281), SITE(99766), t147071, uint32_t(3)); }); });
(void)({ r_68303; undefined; });
return undefined;
}
// roadrunner 67058
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value K_68483 = c[0]; Value q2_68484 = c[1]; Value T5_68485 = c[2]; 
double span7_68486 = 60.0; double u_68487 = Jmod(num(({ double t147594 = (num(get(K_68483, NM(161), SITE(100147))) * 0.08); add(Value(t147594), ({ const Value t147592 = T5_68485; ({ const Value t147593[] = {Value(1.0)}; invoke(t147592, NM(165), SITE(100148), t147593, uint32_t(1)); }); })); })), 2.0); double a2_68488 = ((u_68487 < 1.0) ? u_68487 : (2.0 - u_68487)); double s2_68489 = ({ double t147597 = (num(({ const Value t147595[] = {Value(a2_68488), Value(0.1), Value(0.38)}; call(G.ease_259, undefined, t147595, uint32_t(3)); })) * 0.5); (t147597 + (num(({ const Value t147596[] = {Value(a2_68488), Value(0.6), Value(0.9)}; call(G.ease_259, undefined, t147596, uint32_t(3)); })) * 0.5)); }); bool run9_68490 = (((a2_68488 > 0.1) && (a2_68488 < 0.38)) || ((a2_68488 > 0.6) && (a2_68488 < 0.9))); double dir_68491 = ((u_68487 < 1.0) ? 1.0 : (-1.0)); Value X_68492 = add(get(q2_68484, NM(78), SITE(100149)), Value(((s2_68489 - 0.5) * span7_68486)));
(void)({ const Value t147598 = K_68483; ({ const Value t147599[] = {TX(1118), X_68492, get(q2_68484, NM(146), SITE(100150)), made(SHAPE(427), {Value(dir_68491), (run9_68490 ? Value((((s2_68489 * span7_68486) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7651), Value(0.0)})}; invoke(t147598, NM(1090), SITE(100151), t147599, uint32_t(4)); }); });
if ((run9_68490 && less(get(get(K_68483, NM(158), SITE(100152)), NM(525), SITE(100153)), Value(0.2), 0))) {
(void)({ const Value t147600 = K_68483; ({ const Value t147601[] = {Value((num(X_68492) - (dir_68491 * 0.4))), get(get(K_68483, NM(157), SITE(100154)), NM(42), SITE(100155)), get(q2_68484, NM(146), SITE(100156)), Value(dir_68491), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t147600, NM(824), SITE(100157), t147601, uint32_t(9)); }); });
}
return undefined;
}
// bikers 67133
Value w10964(const Call& c) { (void)c;     Value K_68545 = c[0]; Value q2_68546 = c[1]; Value T5_68547 = c[2]; 
double n3_68548 = (2.0 + double(i32((num(({ const Value t147774 = T5_68547; ({ const Value t147775[] = {Value(1.0)}; invoke(t147774, NM(165), SITE(100286), t147775, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68549 = 0.0;
for (; (j_68549 < n3_68548); (j_68549 = (j_68549 + 1.0))) {
(void)({ const Value t147777 = K_68545; ({ const Value t147778[] = {made(SHAPE(462), {TX(353), ({ Value t147779 = get(q2_68546, NM(78), SITE(100287)); add(t147779, Value((j_68549 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t147782 = listed({TX(7662), TX(7663), TX(6741), TX(7664)}); element(t147782, double(i32((num(({ const Value t147780 = T5_68547; ({ const Value t147781[] = {Value((10.0 + j_68549))}; invoke(t147780, NM(165), SITE(100288), t147781, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68546, NM(146), SITE(100289)), get(get(K_68545, NM(157), SITE(100290)), NM(42), SITE(100291))}; invoke(t147777, NM(1515), SITE(100292), t147778, uint32_t(3)); }); });
} }
{ double j_68550 = 0.0;
for (; (j_68550 < Jmin(3.0, n3_68548)); (j_68550 = (j_68550 + 1.0))) {
(void)({ const Value t147784 = K_68545; ({ const Value t147785[] = {Value(({ double t147786 = (num(get(q2_68546, NM(78), SITE(100293))) - 1.4); (t147786 + (j_68550 * 2.9)); })), Value((num(get(q2_68546, NM(146), SITE(100294))) - 0.6)), ({ Obj* t147787 = object(7); copyInto(t147787, ({ const Value t147788 = K_68545; ({ const Value t147789[] = {({ Value t147790 = get(q2_68546, NM(148), SITE(100295)); add(t147790, Value(j_68550)); })}; invoke(t147788, NM(384), SITE(100296), t147789, uint32_t(1)); }); })); t147787->put(NM(101), TX(6762)); t147787->put(NM(107), TX(7665)); t147787->put(NM(169), (truthy(double(i32(j_68550) & i32(1.0))) ? TX(7666) : TX(7552))); t147787->put(NM(151), ({ Value t147791 = listed({TX(88), TX(86), TX(88)}); element(t147791, j_68550); })); t147787->put(NM(58), ((j_68550 == 2.0) ? TX(966) : ({ 0.0; undefined; }))); t147787->put(NM(152), Value((truthy(double(i32(j_68550) & i32(1.0))) ? (-1.0) : 1.0))); Value{t147787}; })}; invoke(t147784, NM(164), SITE(100297), t147785, uint32_t(3)); }); });
} }
return undefined;
}
// patrol 67193
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_68594 = c[0]; Value q2_68595 = c[1]; Value T5_68596 = c[2]; 
Value fast_68597 = ({ const Value t147926 = ({ const Value t147924 = get(get(K_68594, NM(158), SITE(100373)), NM(502), SITE(100374)); !truthy(t147924) ? t147924 : Value(({ double t147923 = (num(get(K_68594, NM(194), SITE(100375))) * 3.6); (t147923 > (num(get(get(K_68594, NM(158), SITE(100376)), NM(502), SITE(100377))) * 1.12)); })); }); !truthy(t147926) ? t147926 : Value((std::fabs(({ Value t147925 = get(K_68594, NM(78), SITE(100378)); (num(t147925) - num(get(q2_68595, NM(78), SITE(100379)))); })) < 130.0)); });
(void)({ const Value t147927 = K_68594; ({ const Value t147928[] = {made(SHAPE(1691), {(truthy(get(G.CARS_1054, NM(3074), SITE(100380))) ? TX(7673) : TX(654)), get(q2_68595, NM(78), SITE(100381)), Value(1.0), Value(0.0), Value(4.7), TX(615), TX(613), TX(639), Value(true), Value(0.0), fast_68597, Value(1.0)}), get(q2_68595, NM(146), SITE(100382)), get(get(K_68594, NM(157), SITE(100383)), NM(42), SITE(100384))}; invoke(t147927, NM(1515), SITE(100385), t147928, uint32_t(3)); }); });
const Value t147929 = K_68594; needObject(t147929); Value c2_68598 = get(t147929, NM(167), SITE(100386)); Value P16_68599 = ({ const Value t147930[] = {K_68594, q2_68595, T5_68596}; call(G.straight_2221, undefined, t147930, uint32_t(3)); });
if (!truthy(get(G.CARS_1054, NM(3074), SITE(100387)))) {
(void)({ const Value t147931 = P16_68599; ({ const Value t147932[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t147933 = T5_68596; ({ const Value t147934[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t147933, NM(188), SITE(100388), t147934, uint32_t(1)); }); }), Value(false)}; invoke(t147931, NM(84), SITE(100389), t147932, uint32_t(6)); }); });
}
if (truthy(fast_68597)) {
(void)({ const Value t147935[] = {K_68594, ({ const Value t147936 = P16_68599; ({ const Value t147937[] = {Value((-0.4))}; invoke(t147936, NM(122), SITE(100390), t147937, uint32_t(1)); }); }), ({ const Value t147938 = P16_68599; ({ const Value t147939[] = {Value(1.5)}; invoke(t147938, NM(276), SITE(100391), t147939, uint32_t(1)); }); }), Value((5.0 * num(get(T5_68596, NM(270), SITE(100392))))), ((Jmod((num(get(K_68594, NM(161), SITE(100393))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2185, undefined, t147935, uint32_t(6)); });
}
(void)({ c2_68598; undefined; });
(void)({ const Value t147940 = K_68594; ({ const Value t147941[] = {Value((num(get(q2_68595, NM(78), SITE(100394))) - 3.4)), get(q2_68595, NM(146), SITE(100395)), made(SHAPE(1692), {TX(7674), TX(7675), TX(7676), Value(2.0), TX(648), TX(86), Value((-1.0))})}; invoke(t147940, NM(164), SITE(100396), t147941, uint32_t(3)); }); });
return undefined;
}
// LIT3 68055
Value w11047(const Call& c) { (void)c;     Value K_68970 = c[0]; Value P16_68971 = c[1]; Value l_68972 = c[2]; Value col_68973 = c[3]; Value t148654 = c[4]; if (t148654.undef()) t148654 = Value(0.5); Value al_68974 = t148654; 
double v_68975 = (num(get(get(K_68970, NM(198), SITE(100759)), NM(230), SITE(100760))) * num(al_68974));
if ((v_68975 < 0.02)) {
return undefined;
}
double a0_68976 = 1000000000.0; double a1_68977 = (-1000000000.0);
for (Walk t148655(l_68972); t148655.next();) { const Value t148656 = listOf(t148655.now()); Value b_68979 = element(t148656, 1.0);
{
(void)(a0_68976 = Jmin(a0_68976, Jmax(0.0, num(b_68979))));
(void)(a1_68977 = Jmax(a1_68977, num(b_68979)));
}
}
Value g_68978 = ({ const Value t148657 = get(K_68970, NM(167), SITE(100761)); ({ const Value t148658[] = {Value(0.0), ({ const Value t148659 = P16_68971; ({ const Value t148660[] = {Value(a0_68976)}; invoke(t148659, NM(276), SITE(100762), t148660, uint32_t(1)); }); }), Value(0.0), ({ const Value t148661 = P16_68971; ({ const Value t148662[] = {Value(a1_68977)}; invoke(t148661, NM(276), SITE(100763), t148662, uint32_t(1)); }); })}; invoke(t148657, NM(300), SITE(100764), t148658, uint32_t(4)); }); });
(void)({ const Value t148663 = g_68978; ({ const Value t148664[] = {Value(0.0), ({ const Value t148665 = K_68970; ({ const Value t148666[] = {col_68973, Value(v_68975)}; invoke(t148665, NM(268), SITE(100765), t148666, uint32_t(2)); }); })}; invoke(t148663, NM(45), SITE(100766), t148664, uint32_t(2)); }); });
(void)({ const Value t148667 = g_68978; ({ const Value t148668[] = {Value(0.5), ({ const Value t148669 = K_68970; ({ const Value t148670[] = {col_68973, Value((v_68975 * 0.5))}; invoke(t148669, NM(268), SITE(100767), t148670, uint32_t(2)); }); })}; invoke(t148667, NM(45), SITE(100768), t148668, uint32_t(2)); }); });
(void)({ const Value t148671 = g_68978; ({ const Value t148672[] = {Value(1.0), ({ const Value t148673 = K_68970; ({ const Value t148674[] = {col_68973, Value((v_68975 * 0.26))}; invoke(t148673, NM(268), SITE(100769), t148674, uint32_t(2)); }); })}; invoke(t148671, NM(45), SITE(100770), t148672, uint32_t(2)); }); });
(void)({ const Value t148675 = P16_68971; ({ const Value t148676[] = {l_68972}; invoke(t148675, NM(279), SITE(100771), t148676, uint32_t(1)); }); });
(void)({ const Value t148677 = g_68978; set(get(K_68970, NM(167), SITE(100772)), NM(27), t148677, SITE(100773)); t148677; });
(void)({ const Value t148678 = get(K_68970, NM(167), SITE(100774)); invoke(t148678, NM(188), SITE(100775), nullptr, uint32_t(0)); });
return undefined;
}
// function 68238
Value w11055(const Call& c) { (void)c;   const Value town2_68999 = c.fn->held_()[0];  Value K_69000 = c[0]; Value l_69001 = c[1]; Value T5_69002 = c[2]; 
for (Walk t148709(l_69001); t148709.next();) { Value p_69003 = t148709.now();
(void)({ const Value t148710 = K_69000; ({ const Value t148711[] = {glue({TX(7690), get(T5_69002, NM(146), SITE(100805)), TX(147), get(T5_69002, NM(271), SITE(100806)), TX(147), get(p_69003, NM(148), SITE(100807))}), get(p_69003, NM(7), SITE(100808)), get(p_69003, NM(8), SITE(100809)), get(T5_69002, NM(270), SITE(100810)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w11056, "", 2, {p_69003, T5_69002, town2_68999}, 2)), Value(function(w11058, "", 1, {p_69003, T5_69002}, 2))}; invoke(t148710, NM(677), SITE(100811), t148711, uint32_t(7)); }); });
}
return undefined;
}
// function 69028
Value w11107(const Call& c) { (void)c;   const Value K_69131 = c.fn->held_()[0]; const Value k_69132 = c.fn->held_()[1];  Value X_69133 = c[0]; 
return ({ const Value t148910 = get(K_69131, NM(157), SITE(100938)); ({ const Value t148911[] = {X_69133, Value(function(w11108, "", 1, {k_69132}, 2))}; invoke(t148910, NM(334), SITE(100939), t148911, uint32_t(2)); }); });
}
// cars2 69443
Value w11130(const Call& c) { (void)c;     Value K_69200 = c[0]; Value i_69201 = c[1]; Value z_69202 = c[2]; Value l_69203 = c[3]; 
for (Walk t148964(l_69203); t148964.next();) { const Value t148965 = listOf(t148964.now()); Value d_69204 = element(t148965, 0.0); Value k_69205 = element(t148965, 1.0); Value paint4_69206 = element(t148965, 2.0); Value t148966 = element(t148965, 3.0); if (t148966.undef()) t148966 = Value(1.0); Value dir_69207 = t148966; Value t148967 = element(t148965, 4.0); if (t148967.undef()) t148967 = Value(4.7); Value len2_69208 = t148967;
(void)({ const Value t148968 = K_69200; ({ const Value t148969[] = {made(SHAPE(462), {k_69205, add(get(i_69201, NM(78), SITE(100980)), d_69204), dir_69207, Value(0.0), len2_69208, paint4_69206, Value(0.0), Value(1.0), Value(true)}), z_69202, Value(function(w11131, "", 1, {K_69200, z_69202}, 2))}; invoke(t148968, NM(1515), SITE(100981), t148969, uint32_t(3)); }); });
}
return undefined;
}
// shed 69531
Value w11146(const Call& c) { (void)c;     Value P16_69295 = c[0]; Value a2_69296 = c[1]; Value b_69297 = c[2]; Value w_69298 = c[3]; Value h4_69299 = c[4]; Value q2_69300 = c[5]; Value roof5_69301 = c[6]; Value t149153 = c[7]; if (t149153.undef()) t149153 = Value(false); Value open11_69302 = t149153; 
(void)({ const Value t149154 = P16_69295; ({ const Value t149155[] = {a2_69296, b_69297, w_69298, h4_69299, q2_69300}; invoke(t149154, NM(84), SITE(101092), t149155, uint32_t(5)); }); });
(void)({ const Value t149156 = P16_69295; ({ const Value t149157[] = {listed({listed({Value((num(a2_69296) - 0.8)), Value((num(add(b_69297, h4_69299)) - 0.1))}), listed({add(a2_69296, Value((num(w_69298) / 2.0))), ({ Value t149158 = add(b_69297, h4_69299); add(t149158, Value((num(w_69298) * 0.16))); })}), listed({add(add(a2_69296, w_69298), Value(0.8)), Value((num(add(b_69297, h4_69299)) - 0.1))})}), ({ const Value t149159 = P16_69295; ({ const Value t149160[] = {roof5_69301}; invoke(t149159, NM(284), SITE(101093), t149160, uint32_t(1)); }); })}; invoke(t149156, NM(280), SITE(101094), t149157, uint32_t(2)); }); });
if (truthy(open11_69302)) {
(void)({ const Value t149161 = P16_69295; ({ const Value t149162[] = {add(a2_69296, Value((num(w_69298) * 0.12))), b_69297, Value((num(w_69298) * 0.76)), Value((num(h4_69299) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t149161, NM(84), SITE(101095), t149162, uint32_t(5)); }); });
}
return undefined;
}
// houseboats 70130
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_69665 = c[0]; Value i_69666 = c[1]; Value T5_69667 = c[2]; 
Value o_69668 = ({ const Value t150223[] = {K_69665, i_69666, T5_69667, Value(0.8), Value(400.0)}; call(G.afloat2_2059, undefined, t150223, uint32_t(5)); });
if (!truthy(o_69668)) {
return undefined;
}
Value P16_69669 = ({ const Value t150224[] = {K_69665, get(o_69668, NM(566), SITE(101720)), made(SHAPE(1647), {get(o_69668, NM(152), SITE(101721)), Value(Jmax(1.0, (2.1 / num(get(o_69668, NM(270), SITE(101722))))))})}; call(G.kit3_2336, undefined, t150224, uint32_t(3)); }); Value q2_69670 = ({ Value t150225 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t150225, Jmod(num(get(i_69666, NM(144), SITE(101723))), 3.0)); });
(void)({ const Value t150226 = P16_69669; ({ const Value t150227[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t150226, NM(280), SITE(101724), t150227, uint32_t(2)); }); });
(void)({ const Value t150228 = P16_69669; ({ const Value t150229[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t150228, NM(84), SITE(101725), t150229, uint32_t(5)); }); });
(void)({ const Value t150230 = P16_69669; ({ const Value t150231[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_69666, NM(144), SITE(101726)), made(SHAPE(460), {Value(0.9)})}; invoke(t150230, NM(289), SITE(101727), t150231, uint32_t(10)); }); });
(void)({ const Value t150232 = P16_69669; ({ const Value t150233[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_69670}; invoke(t150232, NM(84), SITE(101728), t150233, uint32_t(5)); }); });
(void)({ const Value t150234 = P16_69669; ({ const Value t150235[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P16_69669, NM(274), SITE(101729)), Value(0.9)}; invoke(t150234, NM(281), SITE(101730), t150235, uint32_t(3)); }); });
(void)({ const Value t150236 = P16_69669; ({ const Value t150237[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_69670}; invoke(t150236, NM(280), SITE(101731), t150237, uint32_t(2)); }); });
(void)({ const Value t150238 = P16_69669; ({ const Value t150239[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P16_69669, NM(270), SITE(101732))))))}; invoke(t150238, NM(281), SITE(101733), t150239, uint32_t(3)); }); });
if (truthy(({ const Value t150240[] = {K_69665}; call(G.day6_2337, undefined, t150240, uint32_t(1)); }))) {
{ double e_69671 = 0.0;
for (; (e_69671 < 3.0); (e_69671 = (e_69671 + 1.0))) {
(void)({ const Value t150242 = P16_69669; ({ const Value t150243[] = {listed({listed({listed({Value(((-7.0) + (e_69671 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_69671 * 4.0))), Value(5.4)})})}), ({ Value t150244 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t150244, e_69671); }), Value(Jmax(1.6, (0.4 * num(get(P16_69669, NM(270), SITE(101734))))))}; invoke(t150242, NM(281), SITE(101735), t150243, uint32_t(3)); }); });
} }
}
(void)({ const Value t150245 = P16_69669; ({ const Value t150246[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P16_69669, NM(274), SITE(101736)), Value(0.9)}; invoke(t150245, NM(281), SITE(101737), t150246, uint32_t(3)); }); });
(void)({ const Value t150247[] = {K_69665, P16_69669, Value((-11.0)), Value(14.0)}; call(G.wake3_2060, undefined, t150247, uint32_t(4)); });
(void)({ const Value t150248[] = {K_69665, P16_69669, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_490, undefined, t150248, uint32_t(5)); });
(void)({ const double t150249 = 1.0; set(get(K_69665, NM(167), SITE(101738)), NM(30), Value(t150249), SITE(101739)); t150249; });
return undefined;
}
// function 70565
Value w11237(const Call& c) { (void)c;     Value a2_69911 = c[0]; 
return listed({listed({Value((num(a2_69911) - 18.0)), Value((53.0 - ((num(a2_69911) - 10.0) * 0.3)))}), listed({a2_69911, Value((-6.0))})});
}
// mascots 71379
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_70467 = c[0]; Value q2_70468 = c[1]; Value T5_70469 = c[2]; 
if (less(get(get(K_70467, NM(158), SITE(103032)), NM(141), SITE(103033)), Value(0.3), 1)) {
return undefined;
}
Value P16_70470 = f140(K_70467, T5_70469, undefined); Value c2_70471 = ({ Value t152306 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t152306, Jmod(std::fabs(num(get(q2_70468, NM(148), SITE(103034)))), 3.0)); });
(void)({ const Value t152307 = P16_70470; ({ const Value t152308[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_70471}; invoke(t152307, NM(280), SITE(103035), t152308, uint32_t(2)); }); });
(void)({ const Value t152309 = P16_70470; ({ const Value t152310[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_70471}; invoke(t152309, NM(267), SITE(103036), t152310, uint32_t(4)); }); });
(void)({ const Value t152311 = P16_70470; ({ const Value t152312[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_70471}; invoke(t152311, NM(267), SITE(103037), t152312, uint32_t(4)); }); });
(void)({ const Value t152313 = P16_70470; ({ const Value t152314[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_70471}; invoke(t152313, NM(267), SITE(103038), t152314, uint32_t(4)); }); });
(void)({ const Value t152315 = P16_70470; ({ const Value t152316[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t152315, NM(283), SITE(103039), t152316, uint32_t(6)); }); });
(void)({ const Value t152317 = P16_70470; ({ const Value t152318[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t152317, NM(267), SITE(103040), t152318, uint32_t(5)); }); });
(void)({ const Value t152319 = P16_70470; ({ const Value t152320[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t152319, NM(84), SITE(103041), t152320, uint32_t(5)); }); });
(void)({ const Value t152321 = P16_70470; ({ const Value t152322[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t152321, NM(84), SITE(103042), t152322, uint32_t(5)); }); });
(void)({ const Value t152323 = P16_70470; ({ const Value t152324[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152323, NM(292), SITE(103043), t152324, uint32_t(6)); }); });
(void)({ const Value t152325 = P16_70470; ({ const Value t152326[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152325, NM(292), SITE(103044), t152326, uint32_t(6)); }); });
(void)({ const Value t152327[] = {K_70467, q2_70468, Value(0.0), made(SHAPE(1737), {Value(0.7), Value(1.0), TX(1308)})}; call(G.one4_2362, undefined, t152327, uint32_t(4)); });
(void)({ const Value t152328[] = {K_70467, q2_70468, Value(3.2), made(SHAPE(257), {TX(967), Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t152328, uint32_t(5)); });
return undefined;
}
// ditchkids 72029
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70873 = c[0]; Value q2_70874 = c[1]; Value T5_70875 = c[2]; 
if (!truthy(({ const Value t153331[] = {K_70873}; call(G.out5_2359, undefined, t153331, uint32_t(1)); }))) {
return undefined;
}
Value P16_70876 = f140(K_70873, T5_70875, undefined);
(void)({ const Value t153332 = P16_70876; ({ const Value t153333[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t153334 = K_70873; ({ const Value t153335[] = {({ const Value t153336 = K_70873; ({ const Value t153337[] = {get(get(K_70873, NM(198), SITE(103641)), NM(308), SITE(103642)), get(get(K_70873, NM(198), SITE(103643)), NM(79), SITE(103644)), Value(0.4)}; invoke(t153336, NM(269), SITE(103645), t153337, uint32_t(3)); }); })}; invoke(t153334, NM(268), SITE(103646), t153335, uint32_t(1)); }); }), Value(false)}; invoke(t153332, NM(280), SITE(103647), t153333, uint32_t(3)); }); });
{ double e_70877 = 0.0;
for (; (e_70877 < 2.0); (e_70877 = (e_70877 + 1.0))) {
{
double a2_70878 = ({ double t153340 = ((-1.6) + (e_70877 * 2.6)); (t153340 + (0.5 * std::sin(({ double t153339 = (num(get(K_70873, NM(161), SITE(103648))) * 0.3); (t153339 + e_70877); })))); });
(void)({ const Value t153341 = P16_70876; ({ const Value t153342[] = {Value(a2_70878), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t153341, NM(283), SITE(103649), t153342, uint32_t(5)); }); });
(void)({ const Value t153343 = K_70873; ({ const Value t153344[] = {add(get(q2_70874, NM(78), SITE(103650)), Value(a2_70878)), get(q2_70874, NM(146), SITE(103651)), ({ const Value t153345[] = {K_70873, ({ Value t153346 = get(q2_70874, NM(148), SITE(103652)); add(t153346, Value(e_70877)); }), made(SHAPE(1366), {TX(1214), Value((truthy(e_70877) ? (-1.0) : 1.0)), TX(7994)})}; call(G.kids_488, undefined, t153345, uint32_t(3)); })}; invoke(t153343, NM(164), SITE(103653), t153344, uint32_t(3)); }); });
}
} }
(void)({ const Value t153347 = K_70873; ({ const Value t153348[] = {add(get(q2_70874, NM(78), SITE(103654)), Value(4.6)), get(q2_70874, NM(146), SITE(103655)), ({ const Value t153349[] = {K_70873, add(get(q2_70874, NM(148), SITE(103656)), Value(4.0)), made(SHAPE(4), {TX(1308), Value((-1.0))})}; call(G.kids_488, undefined, t153349, uint32_t(3)); })}; invoke(t153347, NM(164), SITE(103657), t153348, uint32_t(3)); }); });
return undefined;
}
// dep 72503
double f11458(double e_71183) { 
return (1.0 - (1.0 / (1.0 + (e_71183 * 0.62))));
}
// palm3 73594
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71578 = c[0]; 
double lean5_71580 = (0.2 * (num(f11530(1.0, s2_71578)) - 0.5)); Value L3_71581 = Value(array()); Value W9_71582 = listed({({ const Value t155002[] = {Value(0.0), Value(0.0), Value((lean5_71580 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2413, undefined, t155002, uint32_t(6)); }), ({ const Value t155003[] = {Value((lean5_71580 * 0.5)), Value(0.5), Value(lean5_71580), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2413, undefined, t155003, uint32_t(6)); })}); double n3_71583 = 9.0;
{ double i_71585 = 0.0;
for (; (i_71585 < n3_71583); (i_71585 = (i_71585 + 1.0))) {
{
double a2_71586 = ({ double t155005 = ((-1.9) + ((3.8 * i_71585) / (n3_71583 - 1.0))); (t155005 + (0.16 * (num(f11530((3.0 + i_71585), s2_71578)) - 0.5))); }); double r_71587 = (0.26 + (0.05 * num(f11530((20.0 + i_71585), s2_71578)))); double x_71588 = (lean5_71580 + (std::sin(a2_71586) * r_71587)); double y_71589 = ((0.84 + ((std::cos(a2_71586) * r_71587) * 0.62)) - (0.03 * std::fabs(a2_71586))); double cx_71590 = (lean5_71580 + ((std::sin(a2_71586) * r_71587) * 0.55)); double cy_71591 = ((0.84 + ((std::cos(a2_71586) * r_71587) * 0.62)) + 0.05);
(void)({ const Value t155006 = L3_71581; ({ const Value t155007[] = {listed({listed({Value(lean5_71580), Value(0.84)}), listed({Value(cx_71590), Value(cy_71591)}), listed({Value(x_71588), Value(y_71589)}), listed({Value((((cx_71590 * 0.96) + (lean5_71580 * 0.04)) + (std::cos(a2_71586) * 0.03))), Value((cy_71591 - 0.06))})})}; invoke(t155006, NM(2), SITE(104622), t155007, uint32_t(1)); }); });
}
} }
return ({ const Value t155008[] = {({ const Value t155009[] = {L3_71581, W9_71582}; call(G.many2_2412, undefined, t155009, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2416, undefined, t155008, uint32_t(2)); });
}
// function 74076
Value w11613(const Call& c) { (void)c;   const Value q2_71870 = c.fn->held_()[0]; const Value K_71869 = c.fn->held_()[1];  Value X12_71874 = c[0]; 
return (less(get(q2_71870, NM(146), SITE(104781)), Value(52.0), 0) ? ({ const Value t155389 = get(K_71869, NM(157), SITE(104776)); ({ const Value t155390[] = {X12_71874}; invoke(t155389, NM(42), SITE(104777), t155390, uint32_t(1)); }); }) : ({ const Value t155391 = get(K_71869, NM(79), SITE(104778)); ({ const Value t155392[] = {X12_71874, get(q2_71870, NM(146), SITE(104779))}; invoke(t155391, NM(54), SITE(104780), t155392, uint32_t(2)); }); }));
}
// r 74083
Value f11615(double e_71885, Value T5_71877, Box* j_71880) { 
return ({ const Value t155412 = T5_71877; ({ const Value t155413[] = {Value(((80.0 + (num(j_71880->v) * 5.0)) + e_71885))}; invoke(t155412, NM(165), SITE(104791), t155413, uint32_t(1)); }); });
}
// tortoises 74175
Value w11636(const Call& c) { (void)c;     Value K_71968 = c[0]; Value q2_71969 = c[1]; Value T5_71970 = c[2]; 
double u_71971 = ({ double t155566 = (num(get(K_71968, NM(161), SITE(104885))) * 0.02); (t155566 + (num(({ const Value t155564 = T5_71970; ({ const Value t155565[] = {Value(1.0)}; invoke(t155564, NM(165), SITE(104886), t155565, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t155567 = K_71968; ({ const Value t155568[] = {TX(1370), add(get(q2_71969, NM(78), SITE(104887)), Value((2.4 * std::sin(u_71971)))), get(q2_71969, NM(146), SITE(104888)), made(SHAPE(1789), {Value(((std::cos(u_71971) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_71968, NM(161), SITE(104889))) * 0.06)), Value(1.25)})}; invoke(t155567, NM(1090), SITE(104890), t155568, uint32_t(4)); }); });
return undefined;
}
// function 75901
Value w11807(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72905 = c.fn->held_()[0];  Value X_72914 = c[0]; Value z_72915 = c[1]; Value o_72916 = c[2]; 
return ({ const Value t158557[] = {K_72905, null, Value(function(w11808, "", 1, {X_72914, z_72915, o_72916}, 2))}; call(G.alive_1969, undefined, t158557, uint32_t(3)); });
}
// wetbush 76904
Value w11952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159845[] = {Value(4.0), G.thicket_2558}; call(G.set7_2540, undefined, t159845, uint32_t(2)); });
}
// knolls 79264
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value X_74600 = c[0]; Value z_74601 = c[1]; Value base10_74602 = c[2]; Value k_74603 = c[3]; Value sd_74604 = c[4]; 
double G17_74605 = ((num(z_74601) * 0.34) + 150.0); Value a2_74606 = ({ const Value t163132[] = {sd_74604, k_74603, Value((num(X_74600) / G17_74605))}; call(G.noise_261, undefined, t163132, uint32_t(3)); }); Value b_74607 = ({ const Value t163133[] = {sd_74604, add(k_74603, Value(40.0)), Value((num(X_74600) / (G17_74605 * 0.37)))}; call(G.noise_261, undefined, t163133, uint32_t(3)); }); double off3_74608 = Jmax(0.0, (num(z_74601) - 40.0)); double s2_74609 = std::tanh(((num(({ const Value t163134[] = {sd_74604, Value(610.0), Value((num(X_74600) / 2300.0))}; call(G.noise_261, undefined, t163134, uint32_t(3)); })) * 2.0) + 0.5)); double d_74610 = (1.1 - Jhypot((num(a2_74606) * 1.5), 0.3));
if (less(z_74601, Value(60.0), 0)) {
return add(base10_74602, Value(((off3_74608 * 0.09) * s2_74609)));
}
Value hill2_74611 = ({ Value t163136 = add(add(base10_74602, Value((((s2_74609 > 0.0) ? ((Jmin(off3_74608, 900.0) * 0.2) * s2_74609) : ((((-Jmin(off3_74608, 260.0)) * 0.24) * (-s2_74609)) + ((Jmax(0.0, (off3_74608 - 420.0)) * 0.16) * num(({ const Value t163135[] = {Value((-s2_74609)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t163135, uint32_t(3)); }))))) * (0.55 + (0.7 * d_74610))))), Value(((Jmin(off3_74608, 1400.0) * 0.05) * d_74610))); add(t163136, Value(((off3_74608 * 0.006) * num(b_74607)))); });
return ({ const Value t163137[] = {hill2_74611, ({ Value t163139 = ({ Value t163138 = add(add(base10_74602, Value(190.0)), Value(((560.0 * d_74610) * d_74610))); add(t163138, Value((130.0 * num(b_74607)))); }); add(t163139, Value((less(z_74601, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t163140[] = {Value(std::log(num(z_74601))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_259, undefined, t163140, uint32_t(3)); })}; call(G.mix3_257, undefined, t163137, uint32_t(3)); });
}
// tapper 80779
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value K_75324 = c[0]; Value q2_75325 = c[1]; Value T5_75326 = c[2]; 
Value f3_75327 = get(T5_75326, NM(188), SITE(111066)); const Value t165316 = K_75324; needObject(t165316); Value L3_75328 = get(t165316, NM(198), SITE(111067)); const Value t165318 = listOf(({ const Value t165317[] = {K_75324, get(q2_75325, NM(78), SITE(111068)), get(q2_75325, NM(146), SITE(111069))}; call(G.foot4_2579, undefined, t165317, uint32_t(3)); })); Value x_75329 = element(t165318, 0.0); Value y_75330 = element(t165318, 1.0); Value m3_75331 = element(t165318, 2.0); Value P16_75332 = ({ const Value t165319[] = {K_75324, x_75329, y_75330, m3_75331, get(T5_75326, NM(274), SITE(111070))}; call(G.pen5_2532, undefined, t165319, uint32_t(5)); });
(void)({ const Value t165320 = K_75324; ({ const Value t165321[] = {get(q2_75325, NM(78), SITE(111071)), get(q2_75325, NM(146), SITE(111072)), ({ Obj* t165322 = object(4); copyInto(t165322, ({ const Value t165323 = K_75324; ({ const Value t165324[] = {get(q2_75325, NM(148), SITE(111073))}; invoke(t165323, NM(384), SITE(111074), t165324, uint32_t(1)); }); })); t165322->put(NM(151), TX(968)); t165322->put(NM(152), Value(1.0)); t165322->put(NM(113), Value(1.0)); Value{t165322}; })}; invoke(t165320, NM(164), SITE(111075), t165321, uint32_t(3)); }); });
(void)({ const Value t165325 = P16_75332; ({ const Value t165326[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t165327[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_75327, undefined, t165327, uint32_t(1)); })}; invoke(t165325, NM(280), SITE(111076), t165326, uint32_t(2)); }); });
(void)({ const Value t165328 = P16_75332; ({ const Value t165329[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t165330[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_75327, undefined, t165330, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_75331))))}; invoke(t165328, NM(281), SITE(111077), t165329, uint32_t(3)); }); });
{ double e_75333 = 0.0;
for (; (e_75333 < 6.0); (e_75333 = (e_75333 + 1.0))) {
(void)({ const Value t165332 = P16_75332; ({ const Value t165333[] = {Value(((-1.7) + (e_75333 * 1.0))), Value(({ double t165336 = (9.9 + (1.5 * std::sin((((e_75333 + 0.5) / 6.0) * M_PI)))); (t165336 + (0.4 * num(({ const Value t165334 = T5_75326; ({ const Value t165335[] = {Value((20.0 + e_75333))}; invoke(t165334, NM(165), SITE(111078), t165335, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t165337 = T5_75326; ({ const Value t165338[] = {Value((30.0 + e_75333))}; invoke(t165337, NM(165), SITE(111079), t165338, uint32_t(1)); }); }))))), ({ const Value t165339[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_75327, undefined, t165339, uint32_t(1)); }), Value(false)}; invoke(t165332, NM(267), SITE(111080), t165333, uint32_t(5)); }); });
} }
(void)({ const Value t165340 = P16_75332; ({ const Value t165341[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t165342[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_75327, undefined, t165342, uint32_t(1)); }), Value(1.4)}; invoke(t165340, NM(281), SITE(111081), t165341, uint32_t(3)); }); });
(void)({ const Value t165343 = P16_75332; ({ const Value t165344[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t165345[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_75327, undefined, t165345, uint32_t(1)); })}; invoke(t165343, NM(84), SITE(111082), t165344, uint32_t(5)); }); });
(void)({ const Value t165346 = P16_75332; ({ const Value t165347[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t165348[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_75327, undefined, t165348, uint32_t(1)); })}; invoke(t165346, NM(280), SITE(111083), t165347, uint32_t(2)); }); });
if (less(({ const Value t165349 = T5_75326; ({ const Value t165350[] = {Value(1.0)}; invoke(t165349, NM(165), SITE(111084), t165350, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165351 = K_75324; ({ const Value t165352[] = {made(SHAPE(462), {TX(1509), Value((num(get(q2_75325, NM(78), SITE(111085))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t165354 = G.BIKES_2591; element(t165354, ({ double t165353 = Jmod(num(get(q2_75325, NM(148), SITE(111086))), 7.0); (t165353 + ((Jmod(num(get(q2_75325, NM(148), SITE(111087))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75325, NM(146), SITE(111088)), ({ const Value t165355[] = {K_75324, q2_75325}; call(G.verge3_2634, undefined, t165355, uint32_t(2)); })}; invoke(t165351, NM(1515), SITE(111089), t165352, uint32_t(3)); }); });
}
if (less(get(L3_75328, NM(230), SITE(111090)), Value(0.01), 1)) {
{
(void)({ const Value t165356[] = {K_75324, ({ const Value t165357 = P16_75332; ({ const Value t165358[] = {Value(0.55)}; invoke(t165357, NM(122), SITE(111091), t165358, uint32_t(1)); }); }), ({ const Value t165359 = P16_75332; ({ const Value t165360[] = {Value(1.3)}; invoke(t165359, NM(276), SITE(111092), t165360, uint32_t(1)); }); }), Value((1.9 * num(m3_75331))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_75328, NM(230), SITE(111093)))))}; call(G.glow3_2533, undefined, t165356, uint32_t(6)); });
(void)({ const Value t165361[] = {K_75324, P16_75332, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2588, undefined, t165361, uint32_t(6)); });
}
}
return undefined;
}
// ringlight 81541
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_75615 = c[0]; Value i_75616 = c[1]; Value T5_75617 = c[2]; 
Value P16_75618 = ({ const Value t165966[] = {K_75615, T5_75617}; call(G.P02_2646, undefined, t165966, uint32_t(2)); }); Value red_75619 = ({ const Value t165967 = T5_75617; ({ const Value t165968[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t165967, NM(275), SITE(111436), t165968, uint32_t(1)); }); }); Value w_75620 = ({ const Value t165969 = T5_75617; ({ const Value t165970[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t165969, NM(275), SITE(111437), t165970, uint32_t(1)); }); }); const Value t165971 = K_75615; needObject(t165971); Value L3_75621 = get(t165971, NM(198), SITE(111438)); Value c2_75622 = get(t165971, NM(167), SITE(111439));
{ double e_75625 = 0.0;
for (; (e_75625 < 5.0); (e_75625 = (e_75625 + 1.0))) {
{
double a2_75626 = (e_75625 * 4.0); double b_75627 = (a2_75626 + 4.0);
(void)({ const Value t165973 = P16_75618; ({ const Value t165974[] = {listed({listed({Value((-f12225(a2_75626))), Value(a2_75626)}), listed({Value((-f12225(b_75627))), Value(b_75627)}), listed({Value(f12225(b_75627)), Value(b_75627)}), listed({Value(f12225(a2_75626)), Value(a2_75626)})}), (truthy(double(i32(e_75625) & i32(1.0))) ? w_75620 : red_75619)}; invoke(t165973, NM(280), SITE(111440), t165974, uint32_t(2)); }); });
}
} }
(void)({ const Value t165975 = P16_75618; ({ const Value t165976[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t165977 = T5_75617; ({ const Value t165978[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t165977, NM(275), SITE(111441), t165978, uint32_t(1)); }); })}; invoke(t165975, NM(84), SITE(111442), t165976, uint32_t(5)); }); });
(void)({ const Value t165979 = P16_75618; ({ const Value t165980[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t165981 = K_75615; ({ const Value t165982[] = {({ const Value t165983 = K_75615; ({ const Value t165984[] = {({ const Value t165985 = L3_75621; ({ const Value t165986[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t165985, NM(302), SITE(111443), t165986, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75621, NM(230), SITE(111444))}; invoke(t165983, NM(269), SITE(111445), t165984, uint32_t(3)); }); })}; invoke(t165981, NM(268), SITE(111446), t165982, uint32_t(1)); }); })}; invoke(t165979, NM(84), SITE(111447), t165980, uint32_t(5)); }); });
(void)({ const Value t165987 = P16_75618; ({ const Value t165988[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_75619}; invoke(t165987, NM(280), SITE(111448), t165988, uint32_t(2)); }); });
(void)({ const Value t165989 = P16_75618; ({ const Value t165990[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_75620}; invoke(t165989, NM(84), SITE(111449), t165990, uint32_t(5)); }); });
(void)({ const Value t165991 = P16_75618; ({ const Value t165992[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_75619}; invoke(t165991, NM(280), SITE(111450), t165992, uint32_t(2)); }); });
(void)({ const Value t165993 = P16_75618; ({ const Value t165994[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165995[] = {K_75615, Value(0.3)}; call(G.pane3_2531, undefined, t165995, uint32_t(2)); })}; invoke(t165993, NM(84), SITE(111451), t165994, uint32_t(5)); }); });
(void)({ const Value t165996 = P16_75618; ({ const Value t165997[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165998[] = {K_75615, Value(0.6)}; call(G.pane3_2531, undefined, t165998, uint32_t(2)); })}; invoke(t165996, NM(84), SITE(111452), t165997, uint32_t(5)); }); });
if (less(get(L3_75621, NM(230), SITE(111453)), Value(0.05), 1)) {
{
Value a2_75628 = ({ double t165999 = (num(get(K_75615, NM(161), SITE(111454))) * 0.8); add(Value(t165999), get(i_75616, NM(144), SITE(111455))); }); double k_75629 = std::cos(num(a2_75628)); Value x_75630 = ({ const Value t166000 = P16_75618; ({ const Value t166001[] = {Value(0.0)}; invoke(t166000, NM(122), SITE(111456), t166001, uint32_t(1)); }); }); Value y_75631 = ({ const Value t166002 = P16_75618; ({ const Value t166003[] = {Value(21.4)}; invoke(t166002, NM(276), SITE(111457), t166003, uint32_t(1)); }); });
(void)({ const Value t166004[] = {K_75615, x_75630, y_75631, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_75628))), 6.0))) * num(get(T5_75617, NM(270), SITE(111458))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75621, NM(230), SITE(111459))}; call(G.glow3_2533, undefined, t166004, uint32_t(6)); });
Value g_75632 = ({ const Value t166005 = c2_75622; ({ const Value t166006[] = {x_75630, y_75631, add(x_75630, Value((k_75629 * 240.0))), y_75631}; invoke(t166005, NM(300), SITE(111460), t166006, uint32_t(4)); }); });
(void)({ const Value t166007 = g_75632; ({ const Value t166008[] = {Value(0.0), ({ const Value t166009 = K_75615; ({ const Value t166010[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_75621, NM(230), SITE(111461)))))}; invoke(t166009, NM(268), SITE(111462), t166010, uint32_t(2)); }); })}; invoke(t166007, NM(45), SITE(111463), t166008, uint32_t(2)); }); });
(void)({ const Value t166011 = g_75632; ({ const Value t166012[] = {Value(1.0), ({ const Value t166013 = K_75615; ({ const Value t166014[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t166013, NM(268), SITE(111464), t166014, uint32_t(2)); }); })}; invoke(t166011, NM(45), SITE(111465), t166012, uint32_t(2)); }); });
(void)({ const Value t166015 = g_75632; set(c2_75622, NM(27), t166015, SITE(111466)); t166015; });
(void)({ const Value t166016 = c2_75622; invoke(t166016, NM(186), SITE(111467), nullptr, uint32_t(0)); });
(void)({ const Value t166017 = c2_75622; ({ const Value t166018[] = {x_75630, Value((num(y_75631) - 1.0))}; invoke(t166017, NM(193), SITE(111468), t166018, uint32_t(2)); }); });
(void)({ const Value t166019 = c2_75622; ({ const Value t166020[] = {add(x_75630, Value((k_75629 * 240.0))), Value((num(y_75631) - 11.0))}; invoke(t166019, NM(192), SITE(111469), t166020, uint32_t(2)); }); });
(void)({ const Value t166021 = c2_75622; ({ const Value t166022[] = {add(x_75630, Value((k_75629 * 240.0))), add(y_75631, Value(9.0))}; invoke(t166021, NM(192), SITE(111470), t166022, uint32_t(2)); }); });
(void)({ const Value t166023 = c2_75622; ({ const Value t166024[] = {x_75630, add(y_75631, Value(1.0))}; invoke(t166023, NM(192), SITE(111471), t166024, uint32_t(2)); }); });
(void)({ const Value t166025 = c2_75622; invoke(t166025, NM(188), SITE(111472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81748
Value w12246(const Call& c) { (void)c;   const Value K_75759 = c.fn->held_()[0]; const Value i_75760 = c.fn->held_()[1];  Value X_75771 = c[0]; 
return ({ const Value t166460 = get(K_75759, NM(79), SITE(111725)); ({ const Value t166461[] = {X_75771, get(i_75760, NM(146), SITE(111726))}; invoke(t166460, NM(54), SITE(111727), t166461, uint32_t(2)); }); });
}
// rockart 82092
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_76029 = c[0]; Value i_76030 = c[1]; Value T5_76031 = c[2]; 
const Value t167326 = T5_76031; needObject(t167326); Value r_76032 = get(t167326, NM(165), SITE(112215)); Value P16_76033 = ({ const Value t167327[] = {K_76029, T5_76031, ({ const Value t167328[] = {T5_76031}; call(G.flip_2649, undefined, t167328, uint32_t(1)); }), Value(2.0)}; call(G.P02_2646, undefined, t167327, uint32_t(4)); }); Value st4_76034 = ({ const Value t167329 = T5_76031; ({ const Value t167330[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t167329, NM(275), SITE(112216), t167330, uint32_t(1)); }); }); Value ochre_76035 = ({ const Value t167331 = T5_76031; ({ const Value t167332[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t167331, NM(275), SITE(112217), t167332, uint32_t(1)); }); });
(void)({ const Value t167333 = P16_76033; ({ const Value t167334[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t167335 = T5_76031; ({ const Value t167336[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t167335, NM(275), SITE(112218), t167336, uint32_t(1)); }); })}; invoke(t167333, NM(280), SITE(112219), t167334, uint32_t(2)); }); });
(void)({ const Value t167337 = P16_76033; ({ const Value t167338[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_76034}; invoke(t167337, NM(280), SITE(112220), t167338, uint32_t(2)); }); });
(void)({ const Value t167339 = P16_76033; ({ const Value t167340[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t167341 = T5_76031; ({ const Value t167342[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t167341, NM(275), SITE(112221), t167342, uint32_t(1)); }); })}; invoke(t167339, NM(280), SITE(112222), t167340, uint32_t(2)); }); });
(void)({ const Value t167343 = P16_76033; ({ const Value t167344[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t167345[] = {K_76029, Value(0.4)}; call(G.shade6_2648, undefined, t167345, uint32_t(2)); }), Value(false)}; invoke(t167343, NM(280), SITE(112223), t167344, uint32_t(3)); }); });
{ double e_76036 = 0.0;
for (; (e_76036 < 4.0); (e_76036 = (e_76036 + 1.0))) {
{
double a2_76037 = ((-9.6) + (e_76036 * 4.4)); double y_76038 = (2.2 + (0.5 * num(({ const Value t167347[] = {Value(e_76036)}; call(r_76032, undefined, t167347, uint32_t(1)); }))));
(void)({ const Value t167348 = P16_76033; ({ const Value t167349[] = {listed({listed({Value((a2_76037 - 1.0)), Value(y_76038)}), listed({Value((a2_76037 - 0.9)), Value((y_76038 + 0.7)), Value((0.0 + a2_76037)), Value((y_76038 + 0.7))}), listed({Value((a2_76037 + 0.7)), Value((y_76038 + 0.8)), Value((a2_76037 + 1.0)), Value((y_76038 + 1.2))}), listed({Value((a2_76037 + 1.4)), Value((y_76038 + 1.0)), Value((a2_76037 + 1.0)), Value((y_76038 + 0.8))}), listed({Value((a2_76037 + 0.8)), Value((y_76038 + 0.2)), Value((a2_76037 + 0.7)), Value(y_76038)})}), ochre_76035}; invoke(t167348, NM(518), SITE(112224), t167349, uint32_t(2)); }); });
(void)({ const Value t167350 = P16_76033; ({ const Value t167351[] = {listed({listed({listed({Value((a2_76037 - 0.8)), Value(y_76038)}), listed({Value((a2_76037 - 0.9)), Value((y_76038 - 0.8))})}), listed({listed({Value((a2_76037 - 0.6)), Value(y_76038)}), listed({Value((a2_76037 - 0.5)), Value((y_76038 - 0.8))})}), listed({listed({Value((a2_76037 + 0.5)), Value(y_76038)}), listed({Value((a2_76037 + 0.4)), Value((y_76038 - 0.8))})}), listed({listed({Value((a2_76037 + 0.7)), Value(y_76038)}), listed({Value((a2_76037 + 0.8)), Value((y_76038 - 0.8))})}), listed({listed({Value((a2_76037 + 1.1)), Value((y_76038 + 1.2))}), listed({Value((a2_76037 + 0.8)), Value((y_76038 + 1.7))})})}), ochre_76035, Value(Jmax(1.0, (0.1 * num(get(T5_76031, NM(270), SITE(112225))))))}; invoke(t167350, NM(281), SITE(112226), t167351, uint32_t(3)); }); });
}
} }
{ double e_76039 = 0.0;
for (; (e_76039 < 3.0); (e_76039 = (e_76039 + 1.0))) {
{
double a2_76040 = (9.0 + e_76039);
(void)({ const Value t167353 = P16_76033; ({ const Value t167354[] = {listed({listed({listed({Value(a2_76040), Value(1.2)}), listed({Value((a2_76040 + 0.2)), Value(1.9)}), listed({Value((a2_76040 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_76040 + 0.2)), Value(1.9)}), listed({Value((a2_76040 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_76040 - 0.3)), Value(2.2)}), listed({Value((a2_76040 + 0.9)), Value(2.4)})})}), ochre_76035, Value(Jmax(1.0, (0.1 * num(get(T5_76031, NM(270), SITE(112227))))))}; invoke(t167353, NM(281), SITE(112228), t167354, uint32_t(3)); }); });
}
} }
{ double e_76041 = 0.0;
for (; (e_76041 < 5.0); (e_76041 = (e_76041 + 1.0))) {
(void)({ const Value t167356 = P16_76033; ({ const Value t167357[] = {({ const Value t167358[] = {({ Value t167359 = get(i_76030, NM(144), SITE(112229)); add(t167359, Value(e_76041)); }), Value(((-21.0) + (e_76041 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2546, undefined, t167358, uint32_t(7)); }), ({ const Value t167360 = T5_76031; ({ const Value t167361[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t167360, NM(275), SITE(112230), t167361, uint32_t(1)); }); }), Value(false)}; invoke(t167356, NM(280), SITE(112231), t167357, uint32_t(3)); }); });
} }
if ((less(({ const Value t167362[] = {K_76029, get(i_76030, NM(144), SITE(112232))}; call(G.day10_2438, undefined, t167362, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_76031, NM(270), SITE(112233)), Value(3.0), 1))) {
{
(void)({ const Value t167363 = K_76029; ({ const Value t167364[] = {Value(({ Value t167365 = get(i_76030, NM(78), SITE(112234)); (num(t167365) - (num(get(P16_76033, NM(152), SITE(112235))) * 13.0)); })), Value((num(get(i_76030, NM(146), SITE(112236))) - 1.4)), ({ Obj* t167366 = object(3); copyInto(t167366, ({ const Value t167367 = K_76029; ({ const Value t167368[] = {get(i_76030, NM(144), SITE(112237))}; invoke(t167367, NM(384), SITE(112238), t167368, uint32_t(1)); }); })); t167366->put(NM(58), TX(1283)); t167366->put(NM(152), get(P16_76033, NM(152), SITE(112239))); Value{t167366}; })}; invoke(t167363, NM(164), SITE(112240), t167364, uint32_t(3)); }); });
(void)({ const Value t167369 = K_76029; ({ const Value t167370[] = {Value(({ Value t167371 = get(i_76030, NM(78), SITE(112241)); (num(t167371) - (num(get(P16_76033, NM(152), SITE(112242))) * 14.6)); })), Value((num(get(i_76030, NM(146), SITE(112243))) - 1.4)), ({ Obj* t167372 = object(3); copyInto(t167372, ({ const Value t167373 = K_76029; ({ const Value t167374[] = {add(get(i_76030, NM(144), SITE(112244)), Value(1.0))}; invoke(t167373, NM(384), SITE(112245), t167374, uint32_t(1)); }); })); t167372->put(NM(58), TX(99)); t167372->put(NM(152), get(P16_76033, NM(152), SITE(112246))); Value{t167372}; })}; invoke(t167369, NM(164), SITE(112247), t167370, uint32_t(3)); }); });
}
}
return undefined;
}
// minttea 82299
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value K_76174 = c[0]; Value q2_76175 = c[1]; Value T5_76176 = c[2]; 
Value P16_76177 = ({ const Value t167718[] = {K_76174, get(T5_76176, NM(7), SITE(112484)), get(T5_76176, NM(8), SITE(112485)), get(T5_76176, NM(270), SITE(112486)), get(T5_76176, NM(274), SITE(112487))}; call(G.pen5_2532, undefined, t167718, uint32_t(5)); }); Value f3_76178 = get(T5_76176, NM(188), SITE(112488));
(void)({ const Value t167719 = T5_76176; ({ const Value t167720[] = {get(T5_76176, NM(7), SITE(112489)), get(T5_76176, NM(8), SITE(112490)), Value(2.2)}; invoke(t167719, NM(346), SITE(112491), t167720, uint32_t(3)); }); });
(void)({ const Value t167721 = P16_76177; ({ const Value t167722[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t167723[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_76178, undefined, t167723, uint32_t(1)); })}; invoke(t167721, NM(280), SITE(112492), t167722, uint32_t(2)); }); });
(void)({ const Value t167724 = P16_76177; ({ const Value t167725[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t167726[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_76178, undefined, t167726, uint32_t(1)); }), Value(1.3)}; invoke(t167724, NM(281), SITE(112493), t167725, uint32_t(3)); }); });
(void)({ const Value t167727 = P16_76177; ({ const Value t167728[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t167729[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_76178, undefined, t167729, uint32_t(1)); })}; invoke(t167727, NM(84), SITE(112494), t167728, uint32_t(5)); }); });
(void)({ const Value t167730 = P16_76177; ({ const Value t167731[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T5_76176, NM(274), SITE(112495)), Value(0.8)}; invoke(t167730, NM(281), SITE(112496), t167731, uint32_t(3)); }); });
(void)({ const Value t167732 = P16_76177; ({ const Value t167733[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t167734[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_76178, undefined, t167734, uint32_t(1)); })}; invoke(t167732, NM(280), SITE(112497), t167733, uint32_t(2)); }); });
(void)({ const Value t167735 = P16_76177; ({ const Value t167736[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t167737[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_76178, undefined, t167737, uint32_t(1)); })}; invoke(t167735, NM(267), SITE(112498), t167736, uint32_t(4)); }); });
for (Walk t167738(listed({Value(0.18), Value(0.3)})); t167738.next();) { Value a2_76179 = t167738.now();
(void)({ const Value t167739 = P16_76177; ({ const Value t167740[] = {a2_76179, Value(0.56), Value(0.08), Value(0.16), ({ const Value t167741[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_76178, undefined, t167741, uint32_t(1)); }), Value(false)}; invoke(t167739, NM(84), SITE(112499), t167740, uint32_t(6)); }); });
}
(void)({ const Value t167742 = K_76174; ({ const Value t167743[] = {Value((num(get(q2_76175, NM(78), SITE(112500))) - 1.2)), get(q2_76175, NM(146), SITE(112501)), ({ Obj* t167744 = object(3); copyInto(t167744, ({ const Value t167745 = K_76174; ({ const Value t167746[] = {get(q2_76175, NM(148), SITE(112502))}; invoke(t167745, NM(384), SITE(112503), t167746, uint32_t(1)); }); })); t167744->put(NM(151), TX(1214)); t167744->put(NM(152), Value(1.0)); Value{t167744}; })}; invoke(t167742, NM(164), SITE(112504), t167743, uint32_t(3)); }); });
(void)({ const Value t167747 = K_76174; ({ const Value t167748[] = {add(get(q2_76175, NM(78), SITE(112505)), Value(1.3)), get(q2_76175, NM(146), SITE(112506)), ({ Obj* t167749 = object(4); copyInto(t167749, ({ const Value t167750 = K_76174; ({ const Value t167751[] = {add(get(q2_76175, NM(148), SITE(112507)), Value(1.0))}; invoke(t167750, NM(384), SITE(112508), t167751, uint32_t(1)); }); })); t167749->put(NM(151), TX(1214)); t167749->put(NM(152), Value((-1.0))); t167749->put(NM(58), TX(966)); Value{t167749}; })}; invoke(t167747, NM(164), SITE(112509), t167748, uint32_t(3)); }); });
(void)({ Value t167752 = add(get(q2_76175, NM(78), SITE(112510)), Value(3.3)); Value t167753 = get(q2_76175, NM(146), SITE(112511)); f3033(K_76174, t167752, t167753, add(get(q2_76175, NM(148), SITE(112512)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// mangrove 85286
Value w12539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169316[] = {Value(5.0), ({ const Value t169317[] = {G.mangrove_2790}; call(G.mid3_2561, undefined, t169317, uint32_t(1)); })}; call(G.set7_2540, undefined, t169316, uint32_t(2)); });
}
// Y 85752
Value w12559(const Call& c) { (void)c;   const Value y_77063 = c.fn->held_()[0];   
return y_77063;
}
// balloons 86286
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K_77441 = c[0]; Value i_77442 = c[1]; Value T5_77443 = c[2]; 
const Value t170900 = K_77441; needObject(t170900); Value c2_77444 = get(t170900, NM(167), SITE(114282)); Value time_77445 = get(t170900, NM(161), SITE(114283)); Value L3_77446 = get(t170900, NM(198), SITE(114284)); double a2_77447 = ({ double t170904 = ({ Value t170903 = ({ const Value t170901[] = {Value(Jmod(num(get(get(K_77441, NM(159), SITE(114285)), NM(160), SITE(114286))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_259, undefined, t170901, uint32_t(3)); }); (num(t170903) * (1.0 - num(({ const Value t170902[] = {Value(Jmod(num(get(get(K_77441, NM(159), SITE(114287)), NM(160), SITE(114288))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_259, undefined, t170902, uint32_t(3)); })))); }); (t170904 * ((less(get(get(K_77441, NM(158), SITE(114289)), NM(350), SITE(114290)), Value(7.0), 0) && less(get(get(K_77441, NM(158), SITE(114291)), NM(141), SITE(114292)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_77447 < 0.02)) {
return undefined;
}
(void)({ const Value t170905 = c2_77444; invoke(t170905, NM(35), SITE(114293), nullptr, uint32_t(0)); });
(void)({ const double t170906 = a2_77447; set(c2_77444, NM(30), Value(t170906), SITE(114294)); t170906; });
{ Box* j_77448 = box(Value(0.0));
for (bool t170907 = false;; t170907 = true) { if (t170907) { j_77448 = box(j_77448->v); (j_77448->v = Value((num(j_77448->v) + 1.0)));
 } if (!less(j_77448->v, Value(4.0), 0)) break;
{
double z_77450 = ({ Value t170908 = get(i_77442, NM(146), SITE(114295)); (num(t170908) * (0.8 + (0.6 * num(f12604(1.0, i_77442, j_77448))))); }); double m3_77451 = ({ Value t170909 = get(K_77441, NM(208), SITE(114296)); (num(t170909) / num(add(Value(z_77450), get(K_77441, NM(319), SITE(114297))))); }); Value P16_77452 = ({ const Value t170910[] = {K_77441, ({ const Value t170911 = K_77441; ({ const Value t170912[] = {({ Value t170914 = ({ Value t170913 = get(i_77442, NM(78), SITE(114298)); add(t170913, Value(((num(j_77448->v) - 1.5) * 90.0))); }); add(t170914, Value((40.0 * num(f12604(2.0, i_77442, j_77448))))); }), Value(z_77450)}; invoke(t170911, NM(328), SITE(114299), t170912, uint32_t(2)); }); }), Value(({ Value t170922 = add(get(get(K_77441, NM(84), SITE(114300)), NM(8), SITE(114301)), Value(116.0)); Jmax(num(t170922), ({ Value t170921 = ({ const Value t170915 = K_77441; ({ const Value t170916[] = {({ const Value t170917 = get(K_77441, NM(157), SITE(114302)); ({ const Value t170918[] = {get(i_77442, NM(78), SITE(114303))}; invoke(t170917, NM(42), SITE(114304), t170918, uint32_t(1)); }); }), Value(z_77450)}; invoke(t170915, NM(329), SITE(114305), t170916, uint32_t(2)); }); }); (num(t170921) - (({ double t170920 = (20.0 + (60.0 * num(f12604(3.0, i_77442, j_77448)))); (t170920 + (4.0 * std::sin(num(({ double t170919 = (num(time_77445) * 0.05); add(Value(t170919), j_77448->v); }))))); }) * m3_77451)); })); })), Value((Jmax(m3_77451, 0.5) * 1.2)), get(T5_77443, NM(49), SITE(114306))}; call(G.pen5_2532, undefined, t170910, uint32_t(5)); }); Value cols3_77453 = listed({({ Value t170924 = G.SHADE_2773; element(t170924, Jmod(num(({ Value t170923 = j_77448->v; add(t170923, get(i_77442, NM(144), SITE(114307))); })), 6.0)); }), ({ Value t170926 = G.SHADE_2773; element(t170926, Jmod(num(({ double t170925 = ((num(j_77448->v) * 2.0) + 3.0); add(Value(t170925), get(i_77442, NM(144), SITE(114308))); })), 6.0)); })});
(void)({ const double t170927 = 0.8; set(c2_77444, NM(189), Value(t170927), SITE(114309)); t170927; });
{ double e_77456 = 0.0;
for (; (e_77456 < 6.0); (e_77456 = (e_77456 + 1.0))) {
{

(void)({ const Value t170929 = P16_77452; ({ const Value t170930[] = {listed({listed({Value((f12605(e_77456) * 0.16)), Value(0.0)}), listed({Value(f12605(e_77456)), Value(6.0), Value(f12605(e_77456)), Value(12.0)}), listed({Value(f12605(e_77456)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f12605((e_77456 + 1.0))), Value(20.0), Value(f12605((e_77456 + 1.0))), Value(12.0)}), listed({Value(f12605((e_77456 + 1.0))), Value(6.0), Value((f12605((e_77456 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t170931 = T5_77443; ({ const Value t170932[] = {element(cols3_77453, double(i32(e_77456) & i32(1.0)))}; invoke(t170931, NM(275), SITE(114310), t170932, uint32_t(1)); }); }), Value(false)}; invoke(t170929, NM(518), SITE(114311), t170930, uint32_t(3)); }); });
}
} }
(void)({ const Value t170933 = P16_77452; ({ const Value t170934[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t170933, NM(518), SITE(114312), t170934, uint32_t(2)); }); });
(void)({ const Value t170935 = P16_77452; ({ const Value t170936[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t170937 = T5_77443; ({ const Value t170938[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t170937, NM(275), SITE(114313), t170938, uint32_t(1)); }); })}; invoke(t170935, NM(84), SITE(114314), t170936, uint32_t(5)); }); });
(void)({ const Value t170939 = P16_77452; ({ const Value t170940[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t170939, NM(281), SITE(114315), t170940, uint32_t(1)); }); });
double fire4_77454 = ((std::sin(({ double t170941 = (num(time_77445) * 0.7); (t170941 + (num(j_77448->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_77454)) {
(void)({ const Value t170942[] = {K_77441, ({ const Value t170943 = P16_77452; ({ const Value t170944[] = {Value(0.0)}; invoke(t170943, NM(122), SITE(114316), t170944, uint32_t(1)); }); }), ({ const Value t170945 = P16_77452; ({ const Value t170946[] = {Value(3.0)}; invoke(t170945, NM(276), SITE(114317), t170946, uint32_t(1)); }); }), Value((12.0 * num(get(P16_77452, NM(270), SITE(114318))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_77446, NM(230), SITE(114319))))))}; call(G.glow3_2533, undefined, t170942, uint32_t(6)); });
}
}
} }
(void)({ const Value t170947 = c2_77444; invoke(t170947, NM(40), SITE(114320), nullptr, uint32_t(0)); });
return undefined;
}
// truckstop 86446
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_77563 = c[0]; Value i_77564 = c[1]; Value T5_77565 = c[2]; 
Value P16_77566 = ({ const Value t171289[] = {K_77563, i_77564, T5_77565}; call(G.begin_2777, undefined, t171289, uint32_t(3)); }); Value q2_77567 = ({ const Value t171290 = T5_77565; ({ const Value t171291[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t171290, NM(275), SITE(114501), t171291, uint32_t(1)); }); }); const Value t171292 = K_77563; needObject(t171292); Value L3_77568 = get(t171292, NM(198), SITE(114502));
(void)({ const Value t171293 = P16_77566; ({ const Value t171294[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_77567}; invoke(t171293, NM(84), SITE(114503), t171294, uint32_t(5)); }); });
(void)({ const Value t171295 = P16_77566; ({ const Value t171296[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t171297 = T5_77565; ({ const Value t171298[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t171297, NM(275), SITE(114504), t171298, uint32_t(1)); }); })}; invoke(t171295, NM(84), SITE(114505), t171296, uint32_t(5)); }); });
(void)({ const Value t171299 = P16_77566; ({ const Value t171300[] = {TX(8480), Value(2.0), Value(3.66), Value(0.8), ({ const Value t171301 = K_77563; ({ const Value t171302[] = {G.WHITE16_2766, Value(0.95)}; invoke(t171301, NM(268), SITE(114506), t171302, uint32_t(2)); }); })}; invoke(t171299, NM(39), SITE(114507), t171300, uint32_t(5)); }); });
(void)({ const Value t171303 = P16_77566; ({ const Value t171304[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t171305 = K_77563; ({ const Value t171306[] = {({ const Value t171307 = K_77563; ({ const Value t171308[] = {({ const Value t171309 = L3_77568; ({ const Value t171310[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t171309, NM(302), SITE(114508), t171310, uint32_t(1)); }); }), G.WARM17_2767, Value((0.85 * num(get(L3_77568, NM(230), SITE(114509)))))}; invoke(t171307, NM(269), SITE(114510), t171308, uint32_t(3)); }); })}; invoke(t171305, NM(268), SITE(114511), t171306, uint32_t(1)); }); })}; invoke(t171303, NM(84), SITE(114512), t171304, uint32_t(5)); }); });
(void)({ const Value t171311 = P16_77566; ({ const Value t171312[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t171313 = T5_77565; ({ const Value t171314[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t171313, NM(275), SITE(114513), t171314, uint32_t(1)); }); }), Value(1.4)}; invoke(t171311, NM(281), SITE(114514), t171312, uint32_t(3)); }); });
(void)({ const Value t171315 = P16_77566; ({ const Value t171316[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t171317 = T5_77565; ({ const Value t171318[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t171317, NM(275), SITE(114515), t171318, uint32_t(1)); }); })}; invoke(t171315, NM(84), SITE(114516), t171316, uint32_t(5)); }); });
(void)({ const Value t171319[] = {K_77563, P16_77566, TX(7605), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2527, NM(1045), SITE(114517))}; call(G.neonText2_2535, undefined, t171319, uint32_t(7)); });
(void)({ const Value t171320[] = {K_77563, P16_77566, TX(8481), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2527, NM(363), SITE(114518))}; call(G.neonText2_2535, undefined, t171320, uint32_t(7)); });
(void)({ const Value t171321[] = {K_77563, i_77564, Value((num(get(i_77564, NM(146), SITE(114519))) - 5.0)), listed({listed({Value((-32.0)), TX(7608), TX(8149), Value(1.0)}), listed({Value((-52.0)), TX(2144), TX(8482), Value(1.0)}), listed({Value(38.0), TX(7608), TX(7071), Value((-1.0))})})}; call(G.cars4_2780, undefined, t171321, uint32_t(4)); });
(void)({ const Value t171322[] = {K_77563, P16_77566, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE16_2766}; call(G.lampRow_2588, undefined, t171322, uint32_t(4)); });
return undefined;
}
// tortoise 87015
Value w12677(const Call& c) { Globals& G = *now_; (void)c;     Value K_78001 = c[0]; Value q2_78002 = c[1]; Value T5_78003 = c[2]; 
const Value t172525 = listOf(({ const Value t172524[] = {get(K_78001, NM(161), SITE(115328)), Value(0.06), Value(3.0)}; call(G.turn_2810, undefined, t172524, uint32_t(3)); })); Value at15_78004 = element(t172525, 0.0); Value dir_78005 = element(t172525, 1.0);
(void)({ const Value t172526 = K_78001; ({ const Value t172527[] = {TX(1368), add(get(q2_78002, NM(78), SITE(115329)), at15_78004), get(q2_78002, NM(146), SITE(115330)), made(SHAPE(1882), {dir_78005, TX(648), Value(1.7)})}; invoke(t172526, NM(1090), SITE(115331), t172527, uint32_t(4)); }); });
return undefined;
}
// cranes 87040
Value w12681(const Call& c) { (void)c;     Value K_78022 = c[0]; Value q2_78023 = c[1]; Value T5_78024 = c[2]; 
double n3_78025 = (2.0 + double(i32((num(({ const Value t172589 = T5_78024; ({ const Value t172590[] = {Value(1.0)}; invoke(t172589, NM(165), SITE(115365), t172590, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_78026 = 0.0;
for (; (j_78026 < n3_78025); (j_78026 = (j_78026 + 1.0))) {
(void)({ const Value t172592 = K_78022; ({ const Value t172593[] = {TX(8533), ({ Value t172596 = ({ Value t172594 = get(q2_78023, NM(78), SITE(115366)); add(t172594, Value((j_78026 * 1.7))); }); add(t172596, Value((0.4 * std::sin(({ double t172595 = (num(get(K_78022, NM(161), SITE(115367))) * 0.25); (t172595 + j_78026); }))))); }), ({ Value t172597 = get(q2_78023, NM(146), SITE(115368)); add(t172597, Value((0.6 * j_78026))); }), made(SHAPE(1689), {Value((less(({ const Value t172598 = T5_78024; ({ const Value t172599[] = {Value(2.0)}; invoke(t172598, NM(165), SITE(115369), t172599, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8534)})}; invoke(t172592, NM(1090), SITE(115370), t172593, uint32_t(4)); }); });
} }
if (less(({ const Value t172600 = T5_78024; ({ const Value t172601[] = {Value(5.0)}; invoke(t172600, NM(165), SITE(115371), t172601, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t172602 = K_78022; ({ const Value t172603[] = {TX(907), add(get(q2_78023, NM(78), SITE(115372)), Value(0.8)), Value((num(get(q2_78023, NM(146), SITE(115373))) - 0.3)), made(SHAPE(1882), {Value(1.0), TX(1515), Value(0.5)})}; invoke(t172602, NM(1090), SITE(115374), t172603, uint32_t(4)); }); });
}
return undefined;
}
// room 87351
Value w12696(const Call& c) { (void)c;      
return made(SHAPE(1847), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(985)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// megayacht 88199
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K_78331 = c[0]; Value i_78332 = c[1]; Value T5_78333 = c[2]; 
Value P16_78334 = ({ const Value t173322[] = {K_78331, i_78332, T5_78333}; call(G.float_2779, undefined, t173322, uint32_t(3)); }); const Value t173323 = T5_78333; needObject(t173323); Value mat5_78335 = get(t173323, NM(275), SITE(115810)); Value r_78336 = get(t173323, NM(165), SITE(115811)); Value q2_78337 = ({ const Value t173324[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78335, undefined, t173324, uint32_t(1)); }); Value g_78338 = ({ const Value t173325 = K_78331; ({ const Value t173326[] = {({ const Value t173327 = K_78331; ({ const Value t173328[] = {({ const Value t173329 = get(K_78331, NM(198), SITE(115812)); ({ const Value t173330[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t173329, NM(302), SITE(115813), t173330, uint32_t(1)); }); }), G.WARM18_2834, Value((0.8 * num(({ const Value t173331 = get(K_78331, NM(198), SITE(115814)); ({ const Value t173332[] = {Value(0.4), Value(0.5)}; invoke(t173331, NM(304), SITE(115815), t173332, uint32_t(2)); }); }))))}; invoke(t173327, NM(269), SITE(115816), t173328, uint32_t(3)); }); })}; invoke(t173325, NM(268), SITE(115817), t173326, uint32_t(1)); }); }); Value hull6_78339 = ((Jmod(num(get(i_78332, NM(144), SITE(115818))), 3.0) == 1.0) ? ({ const Value t173333[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_78335, undefined, t173333, uint32_t(1)); }) : q2_78337); double k_78340 = (less(({ const Value t173334[] = {Value(1.0)}; call(r_78336, undefined, t173334, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_78341 = ({ const Value t173335[] = {K_78331, ({ const Value t173336 = P16_78334; ({ const Value t173337[] = {Value(0.0)}; invoke(t173336, NM(122), SITE(115819), t173337, uint32_t(1)); }); }), ({ const Value t173338 = P16_78334; ({ const Value t173339[] = {Value(0.0)}; invoke(t173338, NM(276), SITE(115820), t173339, uint32_t(1)); }); }), Value((num(get(P16_78334, NM(270), SITE(115821))) * k_78340)), get(P16_78334, NM(274), SITE(115822)), Value((less(({ const Value t173340[] = {Value(2.0)}; call(r_78336, undefined, t173340, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t173335, uint32_t(6)); });
if (less(get(get(K_78331, NM(198), SITE(115823)), NM(230), SITE(115824)), Value(0.02), 1)) {
(void)({ const Value t173341[] = {K_78331, ({ const Value t173342 = Q6_78341; ({ const Value t173343[] = {Value(0.0)}; invoke(t173342, NM(122), SITE(115825), t173343, uint32_t(1)); }); }), ({ const Value t173344 = Q6_78341; ({ const Value t173345[] = {Value(0.0)}; invoke(t173344, NM(276), SITE(115826), t173345, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_78341, NM(270), SITE(115827))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_78331, NM(198), SITE(115828)), NM(230), SITE(115829)))))}; call(G.glow3_2533, undefined, t173341, uint32_t(6)); });
}
(void)({ const Value t173346 = Q6_78341; ({ const Value t173347[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_78339}; invoke(t173346, NM(518), SITE(115830), t173347, uint32_t(2)); }); });
(void)({ const Value t173348 = Q6_78341; ({ const Value t173349[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_78337}; invoke(t173348, NM(84), SITE(115831), t173349, uint32_t(5)); }); });
(void)({ const Value t173350 = Q6_78341; ({ const Value t173351[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_78337}; invoke(t173350, NM(280), SITE(115832), t173351, uint32_t(2)); }); });
(void)({ const Value t173352 = Q6_78341; ({ const Value t173353[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_78337}; invoke(t173352, NM(280), SITE(115833), t173353, uint32_t(2)); }); });
(void)({ const Value t173354 = Q6_78341; ({ const Value t173355[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_78337}; invoke(t173354, NM(280), SITE(115834), t173355, uint32_t(2)); }); });
for (Walk t173356(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t173356.next();) { const Value t173357 = listOf(t173356.now()); Value a2_78342 = element(t173357, 0.0); Value b_78343 = element(t173357, 1.0); Value w_78344 = element(t173357, 2.0);
(void)({ const Value t173358 = Q6_78341; ({ const Value t173359[] = {listed({listed({a2_78342, b_78343}), listed({a2_78342, add(b_78343, Value(1.2))}), listed({Value((num(add(a2_78342, w_78344)) - 1.0)), add(b_78343, Value(1.2))}), listed({add(add(a2_78342, w_78344), Value(1.0)), b_78343})}), g_78338, Value(false)}; invoke(t173358, NM(280), SITE(115835), t173359, uint32_t(3)); }); });
}
(void)({ const Value t173360 = Q6_78341; ({ const Value t173361[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_78337}; invoke(t173360, NM(280), SITE(115836), t173361, uint32_t(2)); }); });
(void)({ const Value t173362 = Q6_78341; ({ const Value t173363[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t173364[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_78335, undefined, t173364, uint32_t(1)); }), Value(1.2)}; invoke(t173362, NM(281), SITE(115837), t173363, uint32_t(3)); }); });
(void)({ const Value t173365 = Q6_78341; ({ const Value t173366[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_78337}; invoke(t173365, NM(267), SITE(115838), t173366, uint32_t(4)); }); });
(void)({ const Value t173367 = Q6_78341; ({ const Value t173368[] = {({ Arr* t173369 = array(3); t173369->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t173369, ({ const Value t173370[] = {Q6_78341, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2881, undefined, t173370, uint32_t(6)); })); t173369->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t173369}; }), ({ const Value t173371[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_78335, undefined, t173371, uint32_t(1)); }), Value(0.9)}; invoke(t173367, NM(281), SITE(115839), t173368, uint32_t(3)); }); });
{ double e_78345 = 0.0;
for (; (e_78345 < 3.0); (e_78345 = (e_78345 + 1.0))) {
(void)({ const Value t173373[] = {K_78331, Q6_78341, Value(((-28.0) + (e_78345 * 2.4))), Value(4.7), ({ const Value t173374[] = {({ Value t173376 = G.SHADE_2773; element(t173376, Jmod(num(({ double t173375 = e_78345; add(Value(t173375), get(i_78332, NM(144), SITE(115840))); })), 6.0)); })}; call(mat5_78335, undefined, t173374, uint32_t(1)); }), ({ const Value t173377[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78335, undefined, t173377, uint32_t(1)); }), Value(double(i32(e_78345) & i32(1.0)))}; call(G.body_2851, undefined, t173373, uint32_t(7)); });
} }
(void)({ const Value t173378[] = {K_78331, Q6_78341, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_2834}; call(G.lampRow_2588, undefined, t173378, uint32_t(4)); });
return undefined;
}
// dunewalk 88569
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K_78581 = c[0]; Value i_78582 = c[1]; Value T5_78583 = c[2]; 
Value P16_78584 = ({ const Value t174167[] = {K_78581, T5_78583}; call(G.P04_2841, undefined, t174167, uint32_t(2)); }); const Value t174168 = T5_78583; needObject(t174168); Value mat5_78585 = get(t174168, NM(275), SITE(116266)); Value r_78586 = get(t174168, NM(165), SITE(116267)); Value w_78587 = ({ const Value t174169[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_78585, undefined, t174169, uint32_t(1)); }); Value w2_78588 = ({ const Value t174170[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_78585, undefined, t174170, uint32_t(1)); });
(void)({ const Value t174171 = P16_78584; ({ const Value t174172[] = {({ const Value t174173[] = {P16_78584, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2881, undefined, t174173, uint32_t(6)); }), w2_78588, Value(Jmax(1.3, (0.2 * num(get(P16_78584, NM(270), SITE(116268))))))}; invoke(t174171, NM(281), SITE(116269), t174172, uint32_t(3)); }); });
(void)({ const Value t174174 = P16_78584; ({ const Value t174175[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_78587}; invoke(t174174, NM(84), SITE(116270), t174175, uint32_t(5)); }); });
(void)({ const Value t174176 = P16_78584; ({ const Value t174177[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_78587, Value(1.2)}; invoke(t174176, NM(281), SITE(116271), t174177, uint32_t(3)); }); });
(void)({ const Value t174178 = P16_78584; ({ const Value t174179[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_78587, Value(1.3)}; invoke(t174178, NM(281), SITE(116272), t174179, uint32_t(3)); }); });
(void)({ const Value t174180 = P16_78584; ({ const Value t174181[] = {({ const Value t174182 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t174183[] = {Value(function(w12773, "", 1, {}, 2))}; invoke(t174182, NM(16), SITE(116273), t174183, uint32_t(1)); }); }), w_78587, Value(Jmax(1.5, (0.26 * num(get(P16_78584, NM(270), SITE(116274))))))}; invoke(t174180, NM(281), SITE(116275), t174181, uint32_t(3)); }); });
(void)({ const Value t174184 = P16_78584; ({ const Value t174185[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t174186[] = {({ Value t174187 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t174187, Jmod(num(get(i_78582, NM(144), SITE(116276))), 3.0)); })}; call(mat5_78585, undefined, t174186, uint32_t(1)); })}; invoke(t174184, NM(280), SITE(116277), t174185, uint32_t(2)); }); });
(void)({ const Value t174188 = P16_78584; ({ const Value t174189[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_78588}; invoke(t174188, NM(84), SITE(116278), t174189, uint32_t(5)); }); });
if (truthy(({ const Value t174190[] = {K_78581}; call(G.day13_2846, undefined, t174190, uint32_t(1)); }))) {
{

(void)({ const Value t174191[] = {K_78581, P16_78584, Value((-2.8)), Value(2.2), f12774(({ Value t174192 = G.SHADE_2773; element(t174192, Jmod(num(get(i_78582, NM(144), SITE(116279))), 6.0)); }), mat5_78585), f12774(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78585)}; call(G.body_2851, undefined, t174191, uint32_t(6)); });
(void)({ const Value t174193[] = {K_78581, P16_78584, Value((-1.6)), Value(2.2), f12774(({ Value t174194 = G.SHADE_2773; element(t174194, Jmod(num(add(get(i_78582, NM(144), SITE(116280)), Value(2.0))), 6.0)); }), mat5_78585), f12774(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_78585)}; call(G.body_2851, undefined, t174193, uint32_t(6)); });
const Value t174198 = listOf(({ const Value t174195[] = {({ Value t174197 = get(K_78581, NM(161), SITE(116281)); add(t174197, Value((num(({ const Value t174196[] = {Value(1.0)}; call(r_78586, undefined, t174196, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2810, undefined, t174195, uint32_t(3)); })); Value a2_78591 = element(t174198, 0.0);
(void)({ const Value t174199 = P16_78584; ({ const Value t174200[] = {Value((num(a2_78591) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12774(({ Value t174201 = G.SHADE_2773; element(t174201, Jmod(num(add(get(i_78582, NM(144), SITE(116282)), Value(3.0))), 6.0)); }), mat5_78585), Value(false)}; invoke(t174199, NM(84), SITE(116283), t174200, uint32_t(6)); }); });
(void)({ const Value t174202 = P16_78584; ({ const Value t174203[] = {a2_78591, Value(3.4), Value(0.15), f12774(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78585), Value(false)}; invoke(t174202, NM(267), SITE(116284), t174203, uint32_t(5)); }); });
(void)({ const Value t174204 = P16_78584; ({ const Value t174205[] = {listed({listed({listed({Value((num(a2_78591) - 0.08)), Value(1.75)}), listed({a2_78591, Value(2.35)})}), listed({listed({add(a2_78591, Value(0.12)), Value(1.75)}), listed({a2_78591, Value(2.35)})})}), f12774(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_78585), Value(1.6)}; invoke(t174204, NM(281), SITE(116285), t174205, uint32_t(3)); }); });
(void)({ const Value t174206 = P16_78584; ({ const Value t174207[] = {listed({listed({Value((num(a2_78591) - 0.9)), Value(2.7)}), listed({a2_78591, Value(3.0), add(a2_78591, Value(1.2)), Value(2.8)}), listed({a2_78591, Value(2.56), Value((num(a2_78591) - 0.9)), Value(2.7)})}), f12774(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_78585)}; invoke(t174206, NM(518), SITE(116286), t174207, uint32_t(2)); }); });
}
}
(void)({ const Value t174208 = P16_78584; ({ const Value t174209[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t174210[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78585, undefined, t174210, uint32_t(1)); })}; invoke(t174208, NM(84), SITE(116287), t174209, uint32_t(5)); }); });
(void)({ const Value t174211 = P16_78584; ({ const Value t174212[] = {TX(8555), Value(10.25), Value(3.3), Value(0.3), ({ const Value t174213 = K_78581; ({ const Value t174214[] = {G.WHITE17_2833, Value(0.95)}; invoke(t174213, NM(268), SITE(116288), t174214, uint32_t(2)); }); })}; invoke(t174211, NM(39), SITE(116289), t174212, uint32_t(5)); }); });
(void)({ const Value t174215 = P16_78584; ({ const Value t174216[] = {TX(8429), Value(10.25), Value(2.86), Value(0.3), ({ const Value t174217 = K_78581; ({ const Value t174218[] = {G.WHITE17_2833, Value(0.95)}; invoke(t174217, NM(268), SITE(116290), t174218, uint32_t(2)); }); })}; invoke(t174215, NM(39), SITE(116291), t174216, uint32_t(5)); }); });
return undefined;
}
// function 89451
Value w12865(const Call& c) { Globals& G = *now_; (void)c;   const double cx_79237 = num(c.fn->held_()[0]); const double h4_79235 = num(c.fn->held_()[1]); const double r_79234 = num(c.fn->held_()[2]); const double d_79226 = num(c.fn->held_()[3]);  Value __79242 = c[0]; Value e_79243 = c[1]; 
double a2_79244 = ({ double t176280 = (num(e_79243) / 9.0); (t176280 * G.TAU44_2832); });
return listed({listed({Value(f12863(cx_79237, d_79226)), Value((h4_79235 + 0.3))}), listed({Value(f12863((cx_79237 + (std::cos(a2_79244) * r_79234)), d_79226)), Value((h4_79235 + ((std::sin(a2_79244) * r_79234) * 0.4)))})});
}
// r 89871
Value f12907(Value n3_79443, Value K_79435, Value i_79436) { Globals& G = *now_; 
return ({ const Value t176833[] = {get(get(K_79435, NM(157), SITE(117724)), NM(144), SITE(117725)), add(Value(2780.0), n3_79443), i_79436}; call(G.hash_260, undefined, t176833, uint32_t(3)); });
}
// r 89909
Value f12913(double n3_79475, Value i_79459, Box* e_79466) { Globals& G = *now_; 
return ({ const Value t176929[] = {get(i_79459, NM(144), SITE(117772)), e_79466->v, Value(n3_79475)}; call(G.hash_260, undefined, t176929, uint32_t(3)); });
}
// old 92075
Value w13106(const Call& c) { (void)c;     Value r_80253 = c[0]; 
return Value((9.6 + (5.4 * num(r_80253))));
}
// frontOf 92076
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_80257 = c[0]; Value r_80258 = c[1]; 
return ({ const Value t178299 = element(G.FRONT_3018, ch2_80257); !truthy(t178299) ? t178299 : made(SHAPE(1901), {Value(Jround(num(({ const Value t178296 = G.TALL6_3019; const Value t178297 = element(t178296, ch2_80257); ({ const Value t178298[] = {r_80258}; call(t178297, t178296, t178298, uint32_t(1)); }); })))), Value(5.0)}); });
}
// clock 92323
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80396 = c[0]; 
(void)({ const Value t178665 = E2_80396; ({ const Value t178666[] = {TX(8691), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t178665, NM(482), SITE(118706), t178666, uint32_t(5)); }); });
Value h4_80397 = get(get(E2_80396, NM(1133), SITE(118707)), NM(140), SITE(118708)); double y_80398 = 13.2; double a2_80399 = ((M_PI / 2.0) - ({ double t178667 = (num(h4_80397) / 12.0); (t178667 * G.TAU47_2999); })); double b_80400 = ((M_PI / 2.0) - ({ double t178668 = Jmod(num(h4_80397), 1.0); (t178668 * G.TAU47_2999); })); double m3_80401 = ({ Value t178670 = get(get(E2_80396, NM(1133), SITE(118709)), NM(208), SITE(118710)); (num(t178670) / num(({ Value t178669 = add(get(E2_80396, NM(146), SITE(118711)), Value(1.6)); add(t178669, get(get(E2_80396, NM(1133), SITE(118712)), NM(319), SITE(118713))); }))); }); Value P16_80402 = ({ const Value t178671[] = {get(E2_80396, NM(1133), SITE(118714)), ({ const Value t178672 = get(E2_80396, NM(1133), SITE(118715)); ({ const Value t178673[] = {get(E2_80396, NM(122), SITE(118716)), add(get(E2_80396, NM(146), SITE(118717)), Value(1.6))}; invoke(t178672, NM(328), SITE(118718), t178673, uint32_t(2)); }); }), ({ const Value t178674 = get(E2_80396, NM(1133), SITE(118719)); ({ const Value t178675[] = {add(({ const Value t178676 = get(E2_80396, NM(1194), SITE(118720)); ({ const Value t178677[] = {get(E2_80396, NM(122), SITE(118721))}; invoke(t178676, NM(397), SITE(118722), t178677, uint32_t(1)); }); }), Value(0.3)), add(get(E2_80396, NM(146), SITE(118723)), Value(1.6))}; invoke(t178674, NM(329), SITE(118724), t178675, uint32_t(2)); }); }), Value(m3_80401), TX(602)}; call(G.pen5_2532, undefined, t178671, uint32_t(5)); });
(void)({ const Value t178678 = P16_80402; ({ const Value t178679[] = {listed({listed({listed({Value(0.0), Value(y_80398)}), listed({Value((std::cos(a2_80399) * 0.55)), Value((y_80398 + (std::sin(a2_80399) * 0.55)))})})}), TX(8692), Value(Jmax(1.3, (0.1 * m3_80401)))}; invoke(t178678, NM(281), SITE(118725), t178679, uint32_t(3)); }); });
(void)({ const Value t178680 = P16_80402; ({ const Value t178681[] = {listed({listed({listed({Value(0.0), Value(y_80398)}), listed({Value((std::cos(b_80400) * 0.84)), Value((y_80398 + (std::sin(b_80400) * 0.84)))})})}), TX(8692), Value(Jmax(1.0, (0.06 * m3_80401)))}; invoke(t178680, NM(281), SITE(118726), t178681, uint32_t(3)); }); });
if (less(get(E2_80396, NM(1070), SITE(118727)), Value(0.5), 1)) {
{
(void)({ const Value t178682 = E2_80396; ({ const Value t178683[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(963), Value((-1.0))})}; invoke(t178682, NM(700), SITE(118728), t178683, uint32_t(3)); }); });
(void)({ const Value t178684 = E2_80396; ({ const Value t178685[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(817), Value((-1.0))})}; invoke(t178684, NM(700), SITE(118729), t178685, uint32_t(3)); }); });
}
}
return undefined;
}
// css32 93103
Value w13207(const Call& c) { (void)c;     Value q2_80592 = c[0]; 
return glue({TX(2494), Value(double(i32(num(element(q2_80592, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80592, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80592, 2.0))) | i32(0.0))), TX(22)});
}
// sum2 95053
Value w13283(const Call& c) { (void)c;     Value q2_80849 = c[0]; 
return Value(Jmod(Jround(num(get(q2_80849, NM(134), SITE(119351)))), 1000.0));
}
// function 95622
Value w13318(const Call& c) { (void)c;     Value x_80986 = c[0]; 
return listed({listed({x_80986, Value(11.0)}), listed({add(x_80986, Value(3.0)), Value(9.8)})});
}
// mystery 95776
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value K_81062 = c[0]; Value i_81063 = c[1]; Value T5_81064 = c[2]; 
const Value t180268 = K_81062; needObject(t180268); Value c2_81065 = get(t180268, NM(167), SITE(119723)); Value L3_81066 = get(t180268, NM(198), SITE(119724)); Value time_81067 = get(t180268, NM(161), SITE(119725)); Value box10_81068 = get(t180268, NM(84), SITE(119726)); Value m3_81069 = get(T5_81064, NM(270), SITE(119727)); Value X_81070 = get(T5_81064, NM(122), SITE(119728)); Value y_81071 = get(T5_81064, NM(8), SITE(119729)); double k_81072 = Jmod(num(get(i_81063, NM(144), SITE(119730))), 5.0); double W9_81073 = (130.0 * num(m3_81069)); double q2_81074 = (0.34 + (0.66 * num(get(L3_81066, NM(230), SITE(119731))))); Value col_81075 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_81072);
if ((less(X_81070, Value((num(get(box10_81068, NM(7), SITE(119732))) - (W9_81073 * 2.4))), 0) || less(X_81070, add(get(K_81062, NM(332), SITE(119733)), Value((W9_81073 * 2.4))), 1))) {
return undefined;
}
Value foot8_81077 = add(y_81071, Value((14.0 * num(m3_81069))));
if ((k_81072 == 0.0)) {
{
double a2_81082 = ((Jpow(Jmax(0.0, std::sin((num(time_81067) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t180269[] = {K_81062, X_81070, foot8_81077, Value((W9_81073 * 1.6)), col_81075, Value(((0.85 * q2_81074) * a2_81082))}; call(G.glow3_2533, undefined, t180269, uint32_t(6)); });
(void)({ const Value t180270[] = {K_81062, X_81070, foot8_81077, Value((W9_81073 * 0.6)), G.WHITE21_3142, Value(((0.5 * q2_81074) * a2_81082))}; call(G.glow3_2533, undefined, t180270, uint32_t(6)); });
}
} else {
if ((k_81072 == 1.0)) {
{
double a2_81083 = f13326(5.0, 34.0, 46.0, time_81067, i_81063);
(void)({ const Value t180271[] = {K_81062, X_81070, foot8_81077, Value((W9_81073 * 1.4)), col_81075, Value((0.5 * q2_81074))}; call(G.glow3_2533, undefined, t180271, uint32_t(6)); });
Value g_81084 = ({ const Value t180272 = c2_81065; ({ const Value t180273[] = {Value(0.0), foot8_81077, Value(0.0), get(box10_81068, NM(8), SITE(119734))}; invoke(t180272, NM(300), SITE(119735), t180273, uint32_t(4)); }); });
(void)({ const Value t180274 = g_81084; ({ const Value t180275[] = {Value(0.0), ({ const Value t180276 = K_81062; ({ const Value t180277[] = {col_81075, Value(((0.5 * a2_81083) * q2_81074))}; invoke(t180276, NM(268), SITE(119736), t180277, uint32_t(2)); }); })}; invoke(t180274, NM(45), SITE(119737), t180275, uint32_t(2)); }); });
(void)({ const Value t180278 = g_81084; ({ const Value t180279[] = {Value(1.0), ({ const Value t180280 = K_81062; ({ const Value t180281[] = {col_81075, Value(0.0)}; invoke(t180280, NM(268), SITE(119738), t180281, uint32_t(2)); }); })}; invoke(t180278, NM(45), SITE(119739), t180279, uint32_t(2)); }); });
(void)({ const Value t180282 = g_81084; set(c2_81065, NM(27), t180282, SITE(119740)); t180282; });
(void)({ const Value t180283 = c2_81065; invoke(t180283, NM(186), SITE(119741), nullptr, uint32_t(0)); });
(void)({ const Value t180284 = c2_81065; ({ const Value t180285[] = {Value((num(X_81070) - (5.0 * num(m3_81069)))), foot8_81077}; invoke(t180284, NM(193), SITE(119742), t180285, uint32_t(2)); }); });
(void)({ const Value t180286 = c2_81065; ({ const Value t180287[] = {add(X_81070, Value((5.0 * num(m3_81069)))), foot8_81077}; invoke(t180286, NM(192), SITE(119743), t180287, uint32_t(2)); }); });
(void)({ const Value t180288 = c2_81065; ({ const Value t180289[] = {add(X_81070, Value((12.0 * num(m3_81069)))), get(box10_81068, NM(8), SITE(119744))}; invoke(t180288, NM(192), SITE(119745), t180289, uint32_t(2)); }); });
(void)({ const Value t180290 = c2_81065; ({ const Value t180291[] = {Value((num(X_81070) - (12.0 * num(m3_81069)))), get(box10_81068, NM(8), SITE(119746))}; invoke(t180290, NM(192), SITE(119747), t180291, uint32_t(2)); }); });
(void)({ const Value t180292 = c2_81065; invoke(t180292, NM(188), SITE(119748), nullptr, uint32_t(0)); });
}
} else {
if ((k_81072 == 2.0)) {
{
(void)({ const Value t180293[] = {K_81062, X_81070, foot8_81077, Value((W9_81073 * 1.7)), col_81075, Value((0.7 * q2_81074))}; call(G.glow3_2533, undefined, t180293, uint32_t(6)); });
(void)({ const Value t180296 = ({ const Value t180294 = K_81062; ({ const Value t180295[] = {G.BLACK18_3143, Value(0.8)}; invoke(t180294, NM(268), SITE(119749), t180295, uint32_t(2)); }); }); set(c2_81065, NM(27), t180296, SITE(119750)); t180296; });
{ double e_81085 = 0.0;
for (; (e_81085 < 3.0); (e_81085 = (e_81085 + 1.0))) {
{
double u_81086 = ((Jmod(({ double t180298 = (num(time_81067) * 0.012); (t180298 + (e_81085 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_81087 = add(X_81070, Value(((u_81086 * W9_81073) * 1.1))); double h4_81088 = ((30.0 + (16.0 * e_81085)) * num(m3_81069)); Value a2_81089 = ({ const Value t180299[] = {Value((1.0 - std::fabs(u_81086))), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t180299, uint32_t(3)); });
(void)({ const double t180300 = (num(a2_81089) * 0.85); set(c2_81065, NM(30), Value(t180300), SITE(119751)); t180300; });
(void)({ const Value t180301 = c2_81065; invoke(t180301, NM(186), SITE(119752), nullptr, uint32_t(0)); });
(void)({ const Value t180302 = c2_81065; ({ const Value t180303[] = {Value((num(x_81087) - (7.0 * num(m3_81069)))), foot8_81077}; invoke(t180302, NM(193), SITE(119753), t180303, uint32_t(2)); }); });
(void)({ const Value t180304 = c2_81065; ({ const Value t180305[] = {Value((num(x_81087) - (6.0 * num(m3_81069)))), Value((num(foot8_81077) - (h4_81088 * 0.8))), Value((num(x_81087) - (1.6 * num(m3_81069)))), Value((num(foot8_81077) - h4_81088))}; invoke(t180304, NM(248), SITE(119754), t180305, uint32_t(4)); }); });
(void)({ const Value t180306 = c2_81065; ({ const Value t180307[] = {x_81087, Value((num(foot8_81077) - (h4_81088 * 1.12))), add(x_81087, Value((1.6 * num(m3_81069)))), Value((num(foot8_81077) - h4_81088))}; invoke(t180306, NM(248), SITE(119755), t180307, uint32_t(4)); }); });
(void)({ const Value t180308 = c2_81065; ({ const Value t180309[] = {add(x_81087, Value((6.0 * num(m3_81069)))), Value((num(foot8_81077) - (h4_81088 * 0.8))), add(x_81087, Value((7.0 * num(m3_81069)))), foot8_81077}; invoke(t180308, NM(248), SITE(119756), t180309, uint32_t(4)); }); });
(void)({ const Value t180310 = c2_81065; invoke(t180310, NM(188), SITE(119757), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t180311 = 1.0; set(c2_81065, NM(30), Value(t180311), SITE(119758)); t180311; });
}
} else {
if ((k_81072 == 3.0)) {
{
{ double e_81090 = 0.0;
for (; (e_81090 < 5.0); (e_81090 = (e_81090 + 1.0))) {
{
double u_81091 = Jmod(std::floor((num(time_81067) * 0.9)), 8.0); double on13_81092 = (({ Value t180313 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_81091); equal(t180313, Value(e_81090)); }) ? 1.0 : 0.16); Value x_81093 = add(X_81070, Value((((e_81090 - 2.0) * 22.0) * num(m3_81069))));
(void)({ const Value t180314[] = {K_81062, x_81093, foot8_81077, Value((W9_81073 * 0.5)), ({ Value t180315 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t180315, e_81090); }), Value(((0.85 * on13_81092) * q2_81074))}; call(G.glow3_2533, undefined, t180314, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t180316[] = {K_81062, X_81070, foot8_81077, Value(W9_81073), col_81075, Value((0.45 * q2_81074))}; call(G.glow3_2533, undefined, t180316, uint32_t(6)); });
Value d_81094 = ({ const Value t180317 = L3_81066; ({ const Value t180318[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t180317, NM(302), SITE(119759), t180318, uint32_t(1)); }); });
{ double e_81095 = 0.0;
for (; (e_81095 < 46.0); (e_81095 = (e_81095 + 1.0))) {
{
const Value t180321 = listOf(({ double t180320 = e_81095; f63(time_81067, Value(0.035), Value(t180320), get(i_81063, NM(144), SITE(119760))); })); Value u_81096 = element(t180321, 0.0); Value r_81097 = element(t180321, 1.0); double a2_81098 = ({ double t180324 = ({ Value t180323 = ({ const Value t180322[] = {Value(1.0)}; call(r_81097, undefined, t180322, uint32_t(1)); }); (num(t180323) * G.TAU50_3141); }); (t180324 + (num(time_81067) * 0.16)); }); double R5_81099 = (({ double t180326 = (6.0 + (8.0 * num(({ const Value t180325[] = {Value(2.0)}; call(r_81097, undefined, t180325, uint32_t(1)); })))); (t180326 + (46.0 * num(u_81096))); }) * num(m3_81069));
(void)({ const Value t180331 = ({ const Value t180327 = K_81062; ({ const Value t180328[] = {({ const Value t180329 = K_81062; ({ const Value t180330[] = {d_81094, col_81075, Value(0.3)}; invoke(t180329, NM(269), SITE(119761), t180330, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_81096)))))}; invoke(t180327, NM(268), SITE(119762), t180328, uint32_t(2)); }); }); set(c2_81065, NM(27), t180331, SITE(119763)); t180331; });
(void)({ const Value t180332 = c2_81065; ({ const Value t180333[] = {add(X_81070, Value((std::cos(a2_81098) * R5_81099))), Value(((num(foot8_81077) - ((150.0 * num(m3_81069)) * num(u_81096))) + ((std::sin(a2_81098) * R5_81099) * 0.2))), Value(1.6), Value(1.6)}; invoke(t180332, NM(46), SITE(119764), t180333, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 97389
Value w13443(const Call& c) { (void)c;     const Value t182244 = listOf(c[0]); Value k_81785 = element(t182244, 0.0); Value g_81786 = element(t182244, 1.0); 
return listed({k_81785, Value(function(w13444, "", 1, {g_81786}, 2))});
}
// torii 97887
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value K_82046 = c[0]; Value P16_82047 = c[1]; Value x_82048 = c[2]; Value h4_82049 = c[3]; Value t182662 = c[4]; if (t182662.undef()) t182662 = G.VERM_3246; Value q2_82050 = t182662; Value t182663 = c[5]; if (t182663.undef()) t182663 = Value(object()); Value o_82051 = t182663; 
Value f3_82052 = ({ const Value t182665 = get(o_82051, NM(188), SITE(121113)); truthy(t182665) ? t182665 : ({ const Value t182664[] = {K_82046}; call(G.near6_2529, undefined, t182664, uint32_t(1)); }); }); Value col_82053 = ({ const Value t182666[] = {q2_82050}; call(f3_82052, undefined, t182666, uint32_t(1)); }); Value dk_82054 = ({ const Value t182667[] = {((equal(get(o_82051, NM(215), SITE(121115)), Value(1.0)) || !truthy(get(o_82051, NM(215), SITE(121116)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_82051, NM(215), SITE(121114)))}; call(f3_82052, undefined, t182667, uint32_t(1)); }); double s2_82055 = (num(h4_82049) * 0.36); double w_82056 = (num(h4_82049) * 0.042); double W9_82057 = (num(h4_82049) * 0.66); double y_82058 = (num(h4_82049) * 0.9); Value P210_82059 = P16_82047;

(void)({ const Value t182668 = P16_82047; ({ const Value t182669[] = {Value(({ double t182670 = (num(x_82048) - s2_82055); (t182670 - (num(h4_82049) * 0.1)); })), Value((num(h4_82049) * 0.7)), Value(((s2_82055 + (num(h4_82049) * 0.1)) * 2.0)), Value((num(h4_82049) * 0.056)), col_82053}; invoke(t182668, NM(84), SITE(121117), t182669, uint32_t(5)); }); });
(void)f13507((-1.0), P210_82059, x_82048, s2_82055, w_82056, y_82058, col_82053);
(void)f13507(1.0, P210_82059, x_82048, s2_82055, w_82056, y_82058, col_82053);
(void)({ const Value t182671 = P16_82047; ({ const Value t182672[] = {Value((num(x_82048) - (num(h4_82049) * 0.03))), Value((num(h4_82049) * 0.75)), Value((num(h4_82049) * 0.06)), Value((num(h4_82049) * 0.14)), col_82053}; invoke(t182671, NM(84), SITE(121118), t182672, uint32_t(5)); }); });
(void)({ const Value t182673 = P16_82047; ({ const Value t182674[] = {Value((num(x_82048) - (W9_82057 * 0.9))), Value((num(h4_82049) * 0.88)), Value((W9_82057 * 1.8)), Value((num(h4_82049) * 0.046)), col_82053}; invoke(t182673, NM(84), SITE(121119), t182674, uint32_t(5)); }); });
(void)({ const Value t182675 = P16_82047; ({ const Value t182676[] = {listed({listed({Value((num(x_82048) - W9_82057)), Value(({ double t182677 = (num(h4_82049) * 0.965); (t182677 + (num(h4_82049) * 0.03)); }))}), listed({Value((num(x_82048) - (W9_82057 * 0.5))), Value((num(h4_82049) * 0.925)), x_82048, Value((num(h4_82049) * 0.925))}), listed({add(x_82048, Value((W9_82057 * 0.5))), Value((num(h4_82049) * 0.925)), add(x_82048, Value(W9_82057)), Value(({ double t182678 = (num(h4_82049) * 0.965); (t182678 + (num(h4_82049) * 0.03)); }))}), listed({add(x_82048, Value((W9_82057 * 1.02))), Value(({ double t182679 = (num(h4_82049) * 1.02); (t182679 + (num(h4_82049) * 0.02)); }))}), listed({add(x_82048, Value((W9_82057 * 0.5))), Value((num(h4_82049) * 0.985)), x_82048, Value((num(h4_82049) * 0.985))}), listed({Value((num(x_82048) - (W9_82057 * 0.5))), Value((num(h4_82049) * 0.985)), Value((num(x_82048) - (W9_82057 * 1.02))), Value(({ double t182680 = (num(h4_82049) * 1.02); (t182680 + (num(h4_82049) * 0.02)); }))})}), (truthy(get(o_82051, NM(1041), SITE(121120))) ? col_82053 : dk_82054)}; invoke(t182675, NM(518), SITE(121121), t182676, uint32_t(2)); }); });
if (!truthy(get(o_82051, NM(1041), SITE(121122)))) {
for (Walk t182681(listed({Value((-1.0)), Value(1.0)})); t182681.next();) { Value d_82062 = t182681.now();
(void)({ const Value t182682 = P16_82047; ({ const Value t182683[] = {Value((num(add(x_82048, Value((num(d_82062) * s2_82055)))) - (w_82056 * 1.15))), Value(0.0), Value((w_82056 * 2.3)), Value((num(h4_82049) * 0.075)), dk_82054}; invoke(t182682, NM(84), SITE(121123), t182683, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t182684 = get(o_82051, NM(65), SITE(121124)); !truthy(t182684) ? t182684 : Value(((num(h4_82049) * num(get(P16_82047, NM(270), SITE(121125)))) > 34.0)); }))) {
{
(void)({ const Value t182685 = P16_82047; ({ const Value t182686[] = {Value((num(x_82048) - (num(h4_82049) * 0.055))), Value((num(h4_82049) * 0.745)), Value((num(h4_82049) * 0.11)), Value((num(h4_82049) * 0.15)), ({ const Value t182687[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_82052, undefined, t182687, uint32_t(1)); })}; invoke(t182685, NM(84), SITE(121126), t182686, uint32_t(5)); }); });
(void)({ const Value t182688[] = {K_82046, P16_82047, get(o_82051, NM(65), SITE(121127)), x_82048, Value((num(h4_82049) * 0.89)), Value((num(h4_82049) * 0.065)), ({ const Value t182689 = K_82046; ({ const Value t182690[] = {({ const Value t182691 = get(K_82046, NM(198), SITE(121128)); ({ const Value t182692[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t182691, NM(302), SITE(121129), t182692, uint32_t(1)); }); })}; invoke(t182689, NM(268), SITE(121130), t182690, uint32_t(1)); }); })}; call(G.down2_3260, undefined, t182688, uint32_t(7)); });
}
}
if (truthy(get(o_82051, NM(1691), SITE(121131)))) {
(void)({ const Value t182693[] = {K_82046, P16_82047, Value((num(x_82048) - s2_82055)), add(x_82048, Value(s2_82055)), Value((num(h4_82049) * 0.7)), Value((num(h4_82049) * 0.06))}; call(G.rope_3273, undefined, t182693, uint32_t(6)); });
}
return undefined;
}
// high2 98132
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value r_82275 = c[0]; 
(void)(r_82275 = Value(std::fabs(num(r_82275))));
{ double i_82276 = 1.0;
for (; ({ double t183057 = i_82276; less(Value(t183057), lengthOf(G.FUJI_3303, SITE(121249)), 0); }); (i_82276 = (i_82276 + 1.0))) {
if (({ Value t183059 = r_82275; less(t183059, element(({ Value t183058 = G.FUJI_3303; element(t183058, i_82276); }), 0.0), 0); })) {
{
const Value t183061 = listOf(({ Value t183060 = G.FUJI_3303; element(t183060, (i_82276 - 1.0)); })); Value a2_82277 = element(t183061, 0.0); Value h4_82278 = element(t183061, 1.0); const Value t183063 = listOf(({ Value t183062 = G.FUJI_3303; element(t183062, i_82276); })); Value b_82279 = element(t183063, 0.0); Value g_82280 = element(t183063, 1.0);
return ({ const Value t183064[] = {h4_82278, g_82280, Value(({ double t183065 = (num(r_82275) - num(a2_82277)); (t183065 / (num(b_82279) - num(a2_82277))); }))}; call(G.mix3_257, undefined, t183064, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// grove 100859
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K_82789 = c[0]; Value i_82790 = c[1]; Value T5_82791 = c[2]; 
Value P16_82792 = ({ const Value t183927[] = {K_82789, T5_82791}; call(G.at7_3368, undefined, t183927, uint32_t(2)); }); Value s2_82793 = get(i_82790, NM(144), SITE(121681));
(void)({ const Value t183928[] = {K_82789, P16_82792, listed({listed({Value((-13.0)), Value(14.0), TX(2350)}), listed({Value((-7.0)), Value(20.0), TX(2418)}), listed({Value((-2.0)), Value(23.0), TX(2418)}), listed({Value(3.0), Value(21.0), TX(2418)}), listed({Value(8.0), Value(18.0), TX(2350)}), listed({Value(13.0), Value(15.0), TX(2418)}), listed({Value(17.0), Value(9.0), TX(8753)}), listed({Value((-18.0)), Value(9.0), TX(8753)})}), s2_82793}; call(G.trees_3373, undefined, t183928, uint32_t(4)); });
(void)f3701(K_82789, P16_82792, 2.0, 6.0, made(SHAPE(1969), {s2_82793, Value(false)}));
(void)({ const Value t183929[] = {K_82789, P16_82792, Value((-4.4)), Value(4.2), G.VERM_3246, Value(object())}; call(G.torii_3272, undefined, t183929, uint32_t(6)); });
(void)({ const Value t183930[] = {K_82789, P16_82792, Value(7.0), Value(1.8)}; call(G.lantern_3362, undefined, t183930, uint32_t(4)); });
return undefined;
}
// swanboats 101225
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value K_83064 = c[0]; Value i_83065 = c[1]; Value T5_83066 = c[2]; 
{ double e_83067 = 0.0;
for (; (e_83067 < 5.0); (e_83067 = (e_83067 + 1.0))) {
{
const Value t184734 = listOf(({ const Value t184732[] = {({ Value t184733 = get(K_83064, NM(161), SITE(122095)); add(t184733, Value((40.0 * e_83067))); }), Value((0.5 + (0.12 * e_83067))), Value(11.0), Value(2.0)}; call(G.lap_2330, undefined, t184732, uint32_t(4)); })); Value u_83068 = element(t184734, 0.0); Value off3_83069 = element(t184734, 1.0); Value h4_83070 = element(t184734, 2.0); Value z_83071 = add(({ Value t184735 = get(i_83065, NM(146), SITE(122096)); add(t184735, Value((3.0 * e_83067))); }), off3_83069); Value P16_83072 = ({ const Value t184736[] = {K_83064, ({ const Value t184737 = K_83064; ({ const Value t184738[] = {add(({ Value t184739 = get(i_83065, NM(78), SITE(122097)); add(t184739, Value(((e_83067 - 2.0) * 13.0))); }), u_83068), z_83071}; invoke(t184737, NM(328), SITE(122098), t184738, uint32_t(2)); }); }), ({ const Value t184740 = K_83064; ({ const Value t184741[] = {Value(0.0), z_83071}; invoke(t184740, NM(329), SITE(122099), t184741, uint32_t(2)); }); }), Value(({ Value t184742 = get(K_83064, NM(208), SITE(122100)); (num(t184742) / num(add(z_83071, get(K_83064, NM(319), SITE(122101))))); })), get(T5_83066, NM(49), SITE(122102)), ({ const Value t184743[] = {h4_83070, Value(0.5)}; call(G.broad_2332, undefined, t184743, uint32_t(2)); })}; call(G.pen6_3252, undefined, t184736, uint32_t(6)); });
Value q2_83073 = ({ const Value t184744 = T5_83066; ({ const Value t184745[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t184744, NM(275), SITE(122103), t184745, uint32_t(1)); }); });
(void)({ const Value t184746 = P16_83072; ({ const Value t184747[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_83073}; invoke(t184746, NM(518), SITE(122104), t184747, uint32_t(2)); }); });
(void)({ const Value t184748 = P16_83072; ({ const Value t184749[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t184750 = T5_83066; ({ const Value t184751[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t184750, NM(275), SITE(122105), t184751, uint32_t(1)); }); }), Value(false)}; invoke(t184748, NM(280), SITE(122106), t184749, uint32_t(3)); }); });
(void)({ const Value t184752 = P16_83072; ({ const Value t184753[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t184754 = T5_83066; ({ const Value t184755[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t184754, NM(275), SITE(122107), t184755, uint32_t(1)); }); })}; invoke(t184752, NM(84), SITE(122108), t184753, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 101487
Value w13695(const Call& c) { (void)c;     Value __83254 = c[0]; Value e_83255 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_83255) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_83255) * 4.0))), Value(14.8)})});
}
// band3 101764
Value w13720(const Call& c) { (void)c;     Value K_83443 = c[0]; Value a2_83444 = c[1]; Value b_83445 = c[2]; Value z_83446 = c[3]; Value h0_83447 = c[4]; Value h1_83448 = c[5]; Value col_83449 = c[6]; 
const Value t185888 = K_83443; needObject(t185888); Value c2_83450 = get(t185888, NM(167), SITE(122702)); Value PX_83451 = get(t185888, NM(328), SITE(122703)); Value PY_83452 = get(t185888, NM(329), SITE(122704)); Value world_83453 = get(t185888, NM(157), SITE(122705));
(void)({ const Value t185889 = c2_83450; invoke(t185889, NM(186), SITE(122706), nullptr, uint32_t(0)); });
{ Value X_83454 = a2_83444;
for (; less(X_83454, b_83445, 2); (void)(X_83454 = add(X_83454, Value(10.0)))) {
(void)({ const Value t185891 = c2_83450; ({ const Value t185892[] = {({ const Value t185893[] = {X_83454, z_83446}; call(PX_83451, undefined, t185893, uint32_t(2)); }), ({ const Value t185894[] = {add(({ const Value t185895 = world_83453; ({ const Value t185896[] = {X_83454}; invoke(t185895, NM(42), SITE(122707), t185896, uint32_t(1)); }); }), h1_83448), z_83446}; call(PY_83452, undefined, t185894, uint32_t(2)); })}; invoke(t185891, NM(192), SITE(122708), t185892, uint32_t(2)); }); });
} }
(void)({ const Value t185897 = c2_83450; ({ const Value t185898[] = {({ const Value t185899[] = {b_83445, z_83446}; call(PX_83451, undefined, t185899, uint32_t(2)); }), ({ const Value t185900[] = {add(({ const Value t185901 = world_83453; ({ const Value t185902[] = {b_83445}; invoke(t185901, NM(42), SITE(122709), t185902, uint32_t(1)); }); }), h1_83448), z_83446}; call(PY_83452, undefined, t185900, uint32_t(2)); })}; invoke(t185897, NM(192), SITE(122710), t185898, uint32_t(2)); }); });
{ Value X_83455 = b_83445;
for (; less(X_83455, a2_83444, 3); (void)(X_83455 = Value((num(X_83455) - 10.0)))) {
(void)({ const Value t185904 = c2_83450; ({ const Value t185905[] = {({ const Value t185906[] = {X_83455, z_83446}; call(PX_83451, undefined, t185906, uint32_t(2)); }), ({ const Value t185907[] = {add(({ const Value t185908 = world_83453; ({ const Value t185909[] = {X_83455}; invoke(t185908, NM(42), SITE(122711), t185909, uint32_t(1)); }); }), h0_83447), z_83446}; call(PY_83452, undefined, t185907, uint32_t(2)); })}; invoke(t185904, NM(192), SITE(122712), t185905, uint32_t(2)); }); });
} }
(void)({ const Value t185910 = c2_83450; ({ const Value t185911[] = {({ const Value t185912[] = {a2_83444, z_83446}; call(PX_83451, undefined, t185912, uint32_t(2)); }), ({ const Value t185913[] = {add(({ const Value t185914 = world_83453; ({ const Value t185915[] = {a2_83444}; invoke(t185914, NM(42), SITE(122713), t185915, uint32_t(1)); }); }), h0_83447), z_83446}; call(PY_83452, undefined, t185913, uint32_t(2)); })}; invoke(t185910, NM(192), SITE(122714), t185911, uint32_t(2)); }); });
(void)({ const Value t185916 = c2_83450; invoke(t185916, NM(191), SITE(122715), nullptr, uint32_t(0)); });
(void)({ const Value t185917 = col_83449; set(c2_83450, NM(27), t185917, SITE(122716)); t185917; });
(void)({ const Value t185918 = c2_83450; invoke(t185918, NM(188), SITE(122717), nullptr, uint32_t(0)); });
return undefined;
}
// posts 101775
Value w13721(const Call& c) { (void)c;     Value K_83456 = c[0]; Value a2_83457 = c[1]; Value b_83458 = c[2]; Value z_83459 = c[3]; Value S37_83460 = c[4]; Value h0_83461 = c[5]; Value h1_83462 = c[6]; Value col_83463 = c[7]; Value w_83464 = c[8]; 
const Value t185919 = K_83456; needObject(t185919); Value c2_83465 = get(t185919, NM(167), SITE(122718)); Value PX_83466 = get(t185919, NM(328), SITE(122719)); Value PY_83467 = get(t185919, NM(329), SITE(122720)); Value world_83468 = get(t185919, NM(157), SITE(122721));
(void)({ const Value t185920 = c2_83465; invoke(t185920, NM(186), SITE(122722), nullptr, uint32_t(0)); });
{ Value X_83469 = Value((std::ceil((num(a2_83457) / num(S37_83460))) * num(S37_83460)));
for (; less(X_83469, b_83458, 2); (void)(X_83469 = add(X_83469, S37_83460))) {
{
Value x_83470 = ({ const Value t185922[] = {X_83469, z_83459}; call(PX_83466, undefined, t185922, uint32_t(2)); });
(void)({ const Value t185923 = c2_83465; ({ const Value t185924[] = {x_83470, ({ const Value t185925[] = {add(({ const Value t185926 = world_83468; ({ const Value t185927[] = {X_83469}; invoke(t185926, NM(42), SITE(122723), t185927, uint32_t(1)); }); }), h0_83461), z_83459}; call(PY_83467, undefined, t185925, uint32_t(2)); })}; invoke(t185923, NM(193), SITE(122724), t185924, uint32_t(2)); }); });
(void)({ const Value t185928 = c2_83465; ({ const Value t185929[] = {x_83470, ({ const Value t185930[] = {add(({ const Value t185931 = world_83468; ({ const Value t185932[] = {X_83469}; invoke(t185931, NM(42), SITE(122725), t185932, uint32_t(1)); }); }), h1_83462), z_83459}; call(PY_83467, undefined, t185930, uint32_t(2)); })}; invoke(t185928, NM(192), SITE(122726), t185929, uint32_t(2)); }); });
}
} }
(void)({ const Value t185933 = col_83463; set(c2_83465, NM(185), t185933, SITE(122727)); t185933; });
(void)({ const Value t185934 = w_83464; set(c2_83465, NM(189), t185934, SITE(122728)); t185934; });
(void)({ const Value t185935 = c2_83465; invoke(t185935, NM(190), SITE(122729), nullptr, uint32_t(0)); });
return undefined;
}
// uni 101942
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value K_83507 = c[0]; Value i_83508 = c[1]; Value j_83509 = c[2]; 
bool summer3_83510 = (less(get(get(K_83507, NM(158), SITE(122773)), NM(142), SITE(122774)), Value(19.0), 1) || (less(({ const Value t185990[] = {K_83507}; call(G.dayOf2_3249, undefined, t185990, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t185991[] = {K_83507}; call(G.dayOf2_3249, undefined, t185991, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t185992 = object(5); copyInto(t185992, ({ const Value t185993 = K_83507; ({ const Value t185994[] = {add(Value((num(i_83508) * 5.0)), j_83509)}; invoke(t185993, NM(384), SITE(122775), t185994, uint32_t(1)); }); })); t185992->put(NM(101), (summer3_83510 ? TX(2427) : TX(8826))); t185992->put(NM(107), TX(8826)); t185992->put(NM(58), (truthy(Jmod(num(j_83509), 2.0)) ? TX(99) : ({ 0.0; undefined; }))); t185992->put(NM(175), TX(8827)); Value{t185992}; });
}
// pilgrims 102343
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value K_83799 = c[0]; Value q2_83800 = c[1]; Value T5_83801 = c[2]; 
(void)({ const Value t186876[] = {K_83799, q2_83800, T5_83801, Value((2.0 + double(i32((num(({ const Value t186877 = T5_83801; ({ const Value t186878[] = {Value(3.0)}; invoke(t186877, NM(165), SITE(123265), t186878, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w13779, "", 4, {K_83799, q2_83800, T5_83801}, 2))}; call(G.walkers3_3411, undefined, t186876, uint32_t(7)); });
return undefined;
}
// taxirank 102391
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K_83845 = c[0]; Value q2_83846 = c[1]; Value T5_83847 = c[2]; 
Value P16_83848 = ({ const Value t186985[] = {K_83845, T5_83847}; call(G.at8_3407, undefined, t186985, uint32_t(2)); });
(void)({ const Value t186986[] = {K_83845, P16_83848, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3418, undefined, t186986, uint32_t(6)); });
(void)({ const Value t186987 = P16_83848; ({ const Value t186988[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t186990 = ({ const Value t186989[] = {K_83845}; call(G.near6_2529, undefined, t186989, uint32_t(1)); }); ({ const Value t186991[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t186990, undefined, t186991, uint32_t(1)); }); }), Value(1.4)}; invoke(t186987, NM(281), SITE(123331), t186988, uint32_t(3)); }); });
(void)({ const Value t186992 = P16_83848; ({ const Value t186993[] = {TX(8860), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t186995 = ({ const Value t186994[] = {K_83845}; call(G.near6_2529, undefined, t186994, uint32_t(1)); }); ({ const Value t186996[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t186995, undefined, t186996, uint32_t(1)); }); })}; invoke(t186992, NM(39), SITE(123332), t186993, uint32_t(5)); }); });
{ double e_83849 = 0.0;
for (; (e_83849 < 2.0); (e_83849 = (e_83849 + 1.0))) {
(void)({ const Value t186998[] = {K_83845, Value(({ double t186999 = (num(get(q2_83846, NM(78), SITE(123333))) - 2.0); (t186999 + (e_83849 * 5.0)); })), get(q2_83846, NM(146), SITE(123334)), TX(2398), Value(1.0), ({ Value t187000 = get(q2_83846, NM(148), SITE(123335)); add(t187000, Value(e_83849)); })}; call(G.park3_3371, undefined, t186998, uint32_t(6)); });
} }
(void)({ const Value t187001 = K_83845; ({ const Value t187002[] = {Value((num(get(q2_83846, NM(78), SITE(123336))) - 5.8)), Value((num(get(q2_83846, NM(146), SITE(123337))) - 0.2)), ({ Obj* t187003 = object(2); copyInto(t187003, ({ const Value t187004 = K_83845; ({ const Value t187005[] = {get(q2_83846, NM(148), SITE(123338))}; invoke(t187004, NM(384), SITE(123339), t187005, uint32_t(1)); }); })); t187003->put(NM(151), TX(86)); Value{t187003}; })}; invoke(t187001, NM(164), SITE(123340), t187002, uint32_t(3)); }); });
return undefined;
}
// mat5 103118
Value f13863(Value q2_84331, Value K_84319, Value T5_84322) { 
return ({ const Value t188420 = K_84319; ({ const Value t188421[] = {({ const Value t188422 = T5_84322; ({ const Value t188423[] = {q2_84331}; invoke(t188422, NM(797), SITE(124140), t188423, uint32_t(1)); }); })}; invoke(t188420, NM(268), SITE(124141), t188421, uint32_t(1)); }); });
}
// species 103544
Value w13910(const Call& c) { (void)c;     Value r_84519 = c[0]; 
return (less(r_84519, Value(0.3), 0) ? listed({TX(2418), Value(9.0), Value(17.0)}) : (less(r_84519, Value(0.5), 0) ? listed({TX(2349), Value(8.0), Value(14.0)}) : (less(r_84519, Value(0.66), 0) ? listed({TX(2444), Value(3.0), Value(5.0)}) : (less(r_84519, Value(0.84), 0) ? listed({TX(1718), Value(5.0), Value(8.0)}) : listed({TX(8754), Value(7.0), Value(11.0)})))));
}
// constructor 104142
Value w13929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84547 = c[0]; 
(void)({ const Value t188694 = w_84547; set(self, NM(4), t188694, SITE(124238)); t188694; });
(void)({ const Value t188695 = construct(global(NM(428), SITE(124239)), nullptr, uint32_t(0)); set(self, NM(317), t188695, SITE(124240)); t188695; });
(void)({ const Value t188696 = self; ({ const Value t188697[] = {Value(0.0)}; invoke(t188696, NM(2494), SITE(124241), t188697, uint32_t(1)); }); });
return self;
}
// function 104349
Value w13950(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_84652 = c[0]; 
if (less(get(self, NM(998), SITE(124446)), Value(0.02), 1)) {
(void)({ const double t188966 = ({ Value t188965 = ({ const Value t188964 = get(o_84652, NM(998), SITE(124447)); truthy(t188964) ? t188964 : Value(0.0); }); Jmax(num(t188965), num(get(self, NM(998), SITE(124448)))); }); set(o_84652, NM(998), Value(t188966), SITE(124449)); t188966; });
}
return undefined;
}
// size2 104451
Value f13968(double q2_84750, Value most2_84686) { Globals& G = *now_; 
return ({ const Value t189097 = ({ const Value t189095 = G.STEPS3_3501; ({ const Value t189096[] = {Value(function(w13969, "", 1, {Value(q2_84750)}, 2))}; invoke(t189095, NM(386), SITE(124563), t189096, uint32_t(1)); }); }); truthy(t189097) ? t189097 : most2_84686; });
}
// dim3 105504
Value w14026(const Call& c) { (void)c;     Value c2_84939 = c[0]; Value k_84940 = c[1]; 
return listed({Value((num(element(c2_84939, 0.0)) * num(k_84940))), Value((num(element(c2_84939, 1.0)) * num(k_84940))), Value((num(element(c2_84939, 2.0)) * num(k_84940)))});
}
// far_ 105549
Value w14034(const Call& c) { (void)c;     Value a2_84972 = c[0]; Value b_84973 = c[1]; 
return Value(({ double t189451 = ({ Value t189449 = element(get(a2_84972, NM(259), SITE(124877)), 0.0); (num(t189449) - num(element(get(b_84973, NM(259), SITE(124878)), 0.0))); }); Jhypot(t189451, ({ Value t189450 = element(get(a2_84972, NM(259), SITE(124879)), 2.0); (num(t189450) - num(element(get(b_84973, NM(259), SITE(124880)), 2.0))); })); }));
}
// at15 106022
Value f14061(Value v_85162, Value d_85163, Value a2_85146, Value m3_85148, Value W9_85149) { 
return ({ const Value t189731[] = {add(m3_85148, element(v_85162, 0.0)), element(v_85162, 1.0), add(({ const Value t189732 = W9_85149; ({ const Value t189733[] = {element(v_85162, 1.0)}; invoke(t189732, NM(209), SITE(124996), t189733, uint32_t(1)); }); }), d_85163)}; call(a2_85146, undefined, t189731, uint32_t(3)); });
}
// g 106149
Value f14088(double y02_85338, double y12_85339, Value c2_85340, double d_85341, Value L3_85300, Value a2_85302, Value m3_85304, Value q2_85334, Value r_85335, Value y_85311, Value p_85332, Value o_85333) { if (missing(d_85341)) d_85341 = 0.0; 
return ({ const Value t190043 = L3_85300; ({ const Value t190044[] = {({ const Value t190045[] = {add(m3_85304, q2_85334), Value((num(r_85335) - d_85341)), add(y_85311, Value(y02_85338))}; call(a2_85302, undefined, t190045, uint32_t(3)); }), ({ const Value t190046[] = {add(m3_85304, p_85332), Value((num(o_85333) - d_85341)), add(y_85311, Value(y02_85338))}; call(a2_85302, undefined, t190046, uint32_t(3)); }), ({ const Value t190047[] = {add(m3_85304, p_85332), Value((num(o_85333) - d_85341)), add(y_85311, Value(y12_85339))}; call(a2_85302, undefined, t190047, uint32_t(3)); }), ({ const Value t190048[] = {add(m3_85304, q2_85334), Value((num(r_85335) - d_85341)), add(y_85311, Value(y12_85339))}; call(a2_85302, undefined, t190048, uint32_t(3)); }), c2_85340, Value(3.0)}; invoke(t190043, NM(1665), SITE(125180), t190044, uint32_t(6)); }); });
}
// side 107881
Value w14191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85882 = c[0]; Value d0_85883 = c[1]; Value d1_85884 = c[2]; Value y02_85885 = c[3]; Value y12_85886 = c[4]; Value c2_85887 = c[5]; Value t190711 = c[6]; if (t190711.undef()) t190711 = y12_85886; Value y2_85888 = t190711; 
(void)({ const Value t190712 = self; ({ const Value t190713[] = {listed({listed({X_85882, y02_85885, d0_85883}), listed({X_85882, y02_85885, d1_85884}), listed({X_85882, y2_85888, d1_85884}), listed({X_85882, y12_85886, d0_85883})}), c2_85887}; invoke(t190712, NM(804), SITE(125609), t190713, uint32_t(2)); }); });
return undefined;
}
// pickup 107973
Value w14204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85982 = c[0]; Value d_85983 = c[1]; Value c2_85984 = c[2]; Value t190833 = c[3]; if (t190833.undef()) t190833 = Value(0.0); Value people9_85985 = t190833; 
(void)({ const Value t190834 = self; ({ const Value t190835[] = {X_85982, d_85983}; invoke(t190834, NM(54), SITE(125677), t190835, uint32_t(2)); }); });
Value D10_85986 = add(d_85983, Value(1.9));
(void)({ const Value t190836 = self; ({ const Value t190837[] = {X_85982, add(X_85982, Value(5.3)), d_85983, D10_85986, Value(0.45), Value(1.02), c2_85984}; invoke(t190836, NM(84), SITE(125678), t190837, uint32_t(7)); }); });
(void)({ const Value t190838 = self; ({ const Value t190839[] = {add(X_85982, Value(2.2)), add(X_85982, Value(3.9)), add(d_85983, Value(0.05)), Value((num(D10_85986) - 0.05)), Value(1.02), Value(1.1), c2_85984}; invoke(t190838, NM(84), SITE(125679), t190839, uint32_t(7)); }); });
(void)({ const Value t190840 = self; ({ const Value t190841[] = {listed({listed({add(X_85982, Value(2.2)), Value(1.1), add(d_85983, Value(0.06))}), listed({add(X_85982, Value(4.3)), Value(1.1), add(d_85983, Value(0.06))}), listed({add(X_85982, Value(3.7)), Value(1.8), add(d_85983, Value(0.16))}), listed({add(X_85982, Value(2.35)), Value(1.8), add(d_85983, Value(0.16))})}), get(G.C2_3689, NM(301), SITE(125680))}; invoke(t190840, NM(804), SITE(125681), t190841, uint32_t(2)); }); });
(void)({ const Value t190842 = self; ({ const Value t190843[] = {add(X_85982, Value(2.35)), add(X_85982, Value(3.7)), add(d_85983, Value(0.16)), Value((num(D10_85986) - 0.16)), Value(1.8), Value(1.8), c2_85984}; invoke(t190842, NM(450), SITE(125682), t190843, uint32_t(7)); }); });
(void)({ const Value t190844 = self; ({ const Value t190845[] = {add(X_85982, Value(2.2)), add(d_85983, Value(0.06)), Value((num(D10_85986) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3689, NM(301), SITE(125683))}; invoke(t190844, NM(123), SITE(125684), t190845, uint32_t(6)); }); });
(void)({ const Value t190846 = self; ({ const Value t190847[] = {listed({add(X_85982, Value(1.0)), add(X_85982, Value(4.35))}), Value((num(d_85983) - 0.03)), Value(0.4)}; invoke(t190846, NM(1473), SITE(125685), t190847, uint32_t(3)); }); });
{ double i_85987 = 0.0;
for (; less(Value(i_85987), people9_85985, 0); (i_85987 = (i_85987 + 1.0))) {
(void)({ const Value t190849 = self; ({ const Value t190850[] = {({ Value t190851 = add(X_85982, Value(0.35)); add(t190851, Value((i_85987 * 0.62))); }), add(d_85983, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t190849, NM(1694), SITE(125686), t190850, uint32_t(4)); }); });
} }
return undefined;
}
// rope 108719
Value w14284(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value lime_86490 = c.fn->held_()[1]; const Value a2_86487 = c.fn->held_()[2]; const Value b_86488 = c.fn->held_()[3]; const Value g_86489 = c.fn->held_()[4]; const Value S37_86492 = c.fn->held_()[5]; const Value bam_86491 = c.fn->held_()[6];  Value A3_86577 = c[0]; Value B13_86578 = c[1]; 
return f14269(A3_86577, B13_86578, 4.2, Value(function(w14285, "", 3, {K_86486, lime_86490, bam_86491}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// up 108925
Value w14304(const Call& c) { (void)c;      
return TX(2495);
}
// function 110251
Value w14362(const Call& c) { (void)c;     Value R5_87001 = c[0]; 
return Value((equal(get(R5_87001, NM(1574), SITE(127022)), TX(2037)) ? 1.0 : 0.0));
}
// put 110919
Value w14407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87139 = c[0]; Value y_87140 = c[1]; Value z_87141 = c[2]; Value cx_87142 = c[3]; Value cz_87143 = c[4]; Value q2_87144 = c[5]; Value h4_87145 = c[6]; Value col_87146 = c[7]; Value sway2_87147 = c[8]; Value flip4_87148 = c[9]; 
double W9_87149 = ((num(get(q2_87144, NM(4), SITE(127194))) * num(h4_87145)) / 2.0); double H6_87150 = (num(get(q2_87144, NM(209), SITE(127195))) * num(h4_87145)); Value u0_87151 = ({ Value t193791 = get(q2_87144, NM(573), SITE(127196)); add(t193791, Value((truthy(flip4_87148) ? 0.1235 : 0.0015))); }); Value u1_87152 = ({ Value t193792 = get(q2_87144, NM(573), SITE(127197)); add(t193792, Value((truthy(flip4_87148) ? 0.0015 : 0.1235))); }); Value v0_87153 = add(get(q2_87144, NM(194), SITE(127198)), Value(0.1245)); Value v1_87154 = add(get(q2_87144, NM(194), SITE(127199)), Value(0.001)); Value V5_87155 = listed({listed({Value((-1.0)), Value(0.0), u0_87151, v0_87153}), listed({Value(1.0), Value(0.0), u1_87152, v0_87153}), listed({Value(1.0), Value(1.0), u1_87152, v1_87154}), listed({Value((-1.0)), Value(0.0), u0_87151, v0_87153}), listed({Value(1.0), Value(1.0), u1_87152, v1_87154}), listed({Value((-1.0)), Value(1.0), u0_87151, v1_87154})});
if (({ double t193793 = (num(add(get(self, NM(153), SITE(127200)), Value(6.0))) * 24.0); less(Value(t193793), get(get(self, NM(135), SITE(127201)), NM(3207), SITE(127202)), 1); })) {
return undefined;
}
for (Walk t193794(V5_87155); t193794.next();) { const Value t193795 = listOf(t193794.now()); Value a2_87156 = element(t193795, 0.0); Value b_87157 = element(t193795, 1.0); Value u_87158 = element(t193795, 2.0); Value v_87159 = element(t193795, 3.0);
{
double i_87160 = (num(get(self, NM(153), SITE(127203))) * 6.0); double j_87161 = ((num(get(self, NM(153), SITE(127204))) * 24.0) + 20.0);
(void)({ Value t193797 = get(self, NM(208), SITE(127205)); ({ const Value t193796 = add(x_87139, Value(((num(cx_87142) * num(a2_87156)) * W9_87149))); put(t193797, Value(i_87160), t193796); t193796; }); });
(void)({ Value t193799 = get(self, NM(208), SITE(127206)); ({ const Value t193798 = add(y_87140, Value((num(b_87157) * H6_87150))); put(t193799, Value((i_87160 + 1.0)), t193798); t193798; }); });
(void)({ Value t193801 = get(self, NM(208), SITE(127207)); ({ const Value t193800 = add(z_87141, Value(((num(cz_87143) * num(a2_87156)) * W9_87149))); put(t193801, Value((i_87160 + 2.0)), t193800); t193800; }); });
(void)({ const Value t193802 = u_87158; put(get(self, NM(208), SITE(127208)), Value((i_87160 + 3.0)), t193802); t193802; });
(void)({ const Value t193803 = v_87159; put(get(self, NM(208), SITE(127209)), Value((i_87160 + 4.0)), t193803); t193803; });
(void)({ Value t193806 = get(self, NM(573), SITE(127210)); ({ const Value t193805 = ({ const Value t193804[] = {element(col_87146, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193804, uint32_t(3)); }); put(t193806, Value(j_87161), t193805); t193805; }); });
(void)({ Value t193809 = get(self, NM(573), SITE(127211)); ({ const Value t193808 = ({ const Value t193807[] = {element(col_87146, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193807, uint32_t(3)); }); put(t193809, Value((j_87161 + 1.0)), t193808); t193808; }); });
(void)({ Value t193812 = get(self, NM(573), SITE(127212)); ({ const Value t193811 = ({ const Value t193810[] = {element(col_87146, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193810, uint32_t(3)); }); put(t193812, Value((j_87161 + 2.0)), t193811); t193811; }); });
(void)({ Value t193816 = get(self, NM(573), SITE(127213)); ({ const double t193815 = (({ double t193814 = (num(b_87157) * num(sway2_87147)); (t193814 * num(({ const Value t193813[] = {Value((num(h4_87145) * 0.55))}; call(G.clamp4_256, undefined, t193813, uint32_t(1)); }))); }) * 255.0); put(t193816, Value((j_87161 + 3.0)), Value(t193815)); t193815; }); });
({ const Value t193817 = self; const Value t193819 = get(t193817, NM(153), SITE(127214)); const double t193820 = (num(t193819) + 1.0); set(t193817, NM(153), Value(t193820), SITE(127215)); t193820; });
}
}
return undefined;
}
// rise 111127
Value w14440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87330 = c[0]; Value p_87331 = c[1]; Value d_87332 = c[2]; Value h4_87333 = c[3]; 
Value t_87334 = get(M7_87330, NM(160), SITE(127490));
if ((!truthy(t_87334) || less(d_87332, Value(10.0), 0))) {
return h4_87333;
}
double e_87335 = ({ double t194139 = ({ Value t194137 = get(t_87334, NM(78), SITE(127491)); (num(t194137) - num(get(p_87331, NM(78), SITE(127492)))); }); Jmax(t194139, ({ Value t194138 = get(p_87331, NM(78), SITE(127493)); (num(t194138) - num(get(t_87334, NM(76), SITE(127494)))); })); }); double R5_87336 = (26.0 + (30.0 * num(({ const Value t194140[] = {d_87332, Value(17.0), Value(90.0)}; call(G.ease_259, undefined, t194140, uint32_t(3)); }))));
if (((e_87335 < 0.0) || (e_87335 >= R5_87336))) {
return h4_87333;
}
double T5_87337 = Jmax(num(h4_87333), num(({ Value t194142 = get(p_87331, NM(227), SITE(127495)); add(t194142, Value((10.3 * (1.0 - num(({ const Value t194141[] = {d_87332, Value(40.0), Value(460.0)}; call(G.ease_259, undefined, t194141, uint32_t(3)); })))))); })));
return add(h4_87333, Value(({ double t194144 = (T5_87337 - num(h4_87333)); (t194144 * (1.0 - num(({ const Value t194143[] = {Value(e_87335), Value(0.0), Value(R5_87336)}; call(G.ease_259, undefined, t194143, uint32_t(3)); })))); })));
}
// add10 111217
Value w14460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_87372 = c.fn->held_()[0]; const Value S03_87368 = c.fn->held_()[1]; const Value S110_87369 = c.fn->held_()[2]; const Value out10_87363 = c.fn->held_()[3];  Value q2_87442 = c[0]; Value a2_87443 = c[1]; Value b_87444 = c[2]; 
Value A3_87445 = ({ const Value t194269 = self; ({ const Value t194270[] = {q2_87442}; invoke(t194269, NM(1206), SITE(127612), t194270, uint32_t(1)); }); });
if (!truthy(({ const Value t194271 = sheets2_87372; ({ const Value t194272[] = {A3_87445}; invoke(t194271, NM(58), SITE(127613), t194272, uint32_t(1)); }); }))) {
{
(void)({ const Value t194273 = sheets2_87372; ({ const Value t194274[] = {A3_87445}; invoke(t194273, NM(246), SITE(127614), t194274, uint32_t(1)); }); });
({ const Value t194275 = A3_87445; const Value t194277 = get(t194275, NM(3216), SITE(127615)); const double t194278 = (num(t194277) + 1.0); set(t194275, NM(3216), Value(t194278), SITE(127616)); t194278; });
}
}
{ double k_87446 = std::floor((Jmax(num(a2_87443), num(S03_87368)) / G.CHUNK_3783));
for (; (({ double t194280 = k_87446; (t194280 * G.CHUNK_3783); }) < Jmin(num(b_87444), num(S110_87369))); (k_87446 = (k_87446 + 1.0))) {
(void)({ const Value t194281 = get(out10_87363, NM(472), SITE(127617)); ({ const Value t194282[] = {made(SHAPE(2041), {TX(2770), Value(true), A3_87445, Value(k_87446), Value((({ double t194283 = k_87446; (t194283 * G.CHUNK_3783); }) + 50.0)), ({ const Value t194284 = get(out10_87363, NM(75), SITE(127618)); ({ const Value t194285[] = {Value(function(w14461, "", 1, {}, 2))}; invoke(t194284, NM(53), SITE(127619), t194285, uint32_t(1)); }); })})}; invoke(t194281, NM(2), SITE(127620), t194282, uint32_t(1)); }); });
} }
return undefined;
}
// grow3 111408
Value f14508(Value p_87694, double i_87695, Value P16_87658) { Globals& G = *now_; 
double e_87696 = (M_PI * num(({ const Value t194742[] = {Value(((i_87695 - 1.0) / (num(lengthOf(P16_87658, SITE(127791))) - 3.0)))}; call(G.clamp4_256, undefined, t194742, uint32_t(1)); })));
return listed({Value((num(element(p_87694, 0.0)) - (0.7 * std::cos(e_87696)))), add(element(p_87694, 1.0), Value((0.7 * std::sin(e_87696))))});
}
// function 111715
Value w14584(const Call& c) { (void)c;   const Value o_88117 = c.fn->held_()[0]; const double e_88121 = num(c.fn->held_()[1]);  Value f3_88127 = c[0]; 
return Value((num(({ const Value t195281[] = {f3_88127}; call(o_88117, undefined, t195281, uint32_t(1)); })) - e_88121));
}
// function 111745
Value w14606(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0]; const Value e_88185 = c.fn->held_()[1];  Value f3_88186 = c[0]; 
return add(({ const Value t195349[] = {f3_88186}; call(o_88177, undefined, t195349, uint32_t(1)); }), e_88185);
}
// function 111776
Value w14620(const Call& c) { (void)c;   const Value o_88228 = c.fn->held_()[0];  Value f3_88233 = c[0]; 
return add(({ const Value t195382[] = {f3_88233}; call(o_88228, undefined, t195382, uint32_t(1)); }), Value(1.15));
}
// area4 112259
Value w14699(const Call& c) { (void)c;     Value p_88678 = c[0]; 
double a2_88679 = 0.0;
{ double i_88680 = 0.0; double j_88681 = (num(lengthOf(p_88678, SITE(128816))) - 1.0);
for (; ({ double t196026 = i_88680; less(Value(t196026), lengthOf(p_88678, SITE(128817)), 0); }); (void)(j_88681 = ({ const double t196024 = i_88680; i_88680 = (t196024 + 1.0); t196024; }))) {
(void)(a2_88679 = ({ double t196030 = a2_88679; (t196030 + ({ double t196029 = ({ Value t196027 = element(element(p_88678, j_88681), 0.0); (num(t196027) * num(element(element(p_88678, i_88680), 1.0))); }); (t196029 - ({ Value t196028 = element(element(p_88678, i_88680), 0.0); (num(t196028) * num(element(element(p_88678, j_88681), 1.0))); })); })); }));
} }
return Value((a2_88679 / 2.0));
}
// board 113680
Value w14755(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7244;
}
// mix9 113948
Value w14783(const Call& c) { (void)c;     Value a2_88889 = c[0]; Value b_88890 = c[1]; Value f3_88891 = c[2]; 
return add(a2_88889, Value(((num(b_88890) - num(a2_88889)) * num(f3_88891))));
}
// function 117429
Value w15129(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value K_90704 = c[0]; 
return f4028(K_90704, get(i_90660, NM(148), SITE(132739)));
}
// function 117788
Value w15169(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_90982 = c.fn->held_()[0]; const Value i_90964 = c.fn->held_()[1]; const Value sg_90971 = c.fn->held_()[2]; const double lat2_90972 = num(c.fn->held_()[3]);  Value m3_91010 = c[0]; Value b_91011 = c[1]; 
Value q2_91012 = ({ const Value t200904[] = {({ const Value t200905[] = {Value(({ Value t200907 = ({ Value t200906 = get(i_90964, NM(122), SITE(133176)); add(t200906, Value((num(get(i_90964, NM(927), SITE(133177))) / 2.0))); }); (num(t200907) - (num(sg_90971) * num(m3_91010))); })), get(i_90964, NM(122), SITE(133178)), ({ Value t200908 = get(i_90964, NM(122), SITE(133179)); add(t200908, get(i_90964, NM(927), SITE(133180))); })}; call(G.clamp4_256, undefined, t200905, uint32_t(3)); }), Value((lat2_90972 + (num(sg_90971) * num(b_91011))))}; call(at15_90982, undefined, t200904, uint32_t(2)); });
return listed({element(q2_91012, 0.0), element(q2_91012, 2.0), element(q2_91012, 1.0)});
}
// wipe2 119901
Value w15300(const Call& c) { (void)c;     Value P16_91667 = c[0]; Value y_91668 = c[1]; Value l_91669 = c[2]; Value t202388 = c[3]; if (t202388.undef()) t202388 = Value(true); Value two8_91670 = t202388; 
(void)({ const Value t202389 = P16_91667; ({ const Value t202390[] = {glue({TX(278), Value(((-num(l_91669)) * 0.1)), TX(1), y_91668, TX(259), Value(((-num(l_91669)) * 0.96)), TX(1), add(y_91668, Value(4.0))}), Value(1.0), TX(260), Value(0.9)}; invoke(t202389, NM(210), SITE(134474), t202390, uint32_t(4)); }); });
if (truthy(two8_91670)) {
(void)({ const Value t202391 = P16_91667; ({ const Value t202392[] = {glue({TX(278), Value((num(l_91669) * 0.9)), TX(1), y_91668, TX(259), Value((num(l_91669) * 0.12)), TX(1), add(y_91668, Value(4.4))}), Value(1.0), TX(260), Value(0.9)}; invoke(t202391, NM(210), SITE(134475), t202392, uint32_t(4)); }); });
}
return undefined;
}
// nose 120465
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91755 = c[0]; 
(void)({ Value t202812 = ({ const Value t202811[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_4043, undefined, t202811, uint32_t(4)); }); f4913(P16_91755, t202812, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202813 = P16_91755; ({ const Value t202814[] = {TX(1954), ({ const Value t202815[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_4043, undefined, t202815, uint32_t(4)); })}; invoke(t202813, NM(292), SITE(134601), t202814, uint32_t(2)); }); });
Value d_91756 = ({ const Value t202816[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t202816, uint32_t(7)); });
(void)({ const Value t202817[] = {P16_91755, d_91756, Value(62.0), Value(77.0)}; call(G.hole2_4069, undefined, t202817, uint32_t(4)); });
(void)({ const Value t202818[] = {P16_91755, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2636), Value(0.55), Value(0.9)}; call(G.slats_4068, undefined, t202818, uint32_t(9)); });
(void)({ const Value t202819 = P16_91755; ({ const Value t202820[] = {d_91756, Value(1.4), TX(380), Value(0.8)}; invoke(t202819, NM(210), SITE(134602), t202820, uint32_t(4)); }); });
(void)({ const Value t202821[] = {P16_91755, ({ const Value t202822[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_4046, undefined, t202822, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_4069, undefined, t202821, uint32_t(4)); });
(void)({ const Value t202823 = P16_91755; ({ const Value t202824[] = {({ const Value t202825[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx2_4044, undefined, t202825, uint32_t(5)); }), TX(2598)}; invoke(t202823, NM(208), SITE(134603), t202824, uint32_t(2)); }); });
(void)({ const Value t202826 = P16_91755; ({ const Value t202827[] = {({ const Value t202828[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4044, undefined, t202828, uint32_t(5)); }), TX(2598)}; invoke(t202826, NM(135), SITE(134604), t202827, uint32_t(2)); }); });
(void)({ const Value t202829 = P16_91755; ({ const Value t202830[] = {({ const Value t202831[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx2_4044, undefined, t202831, uint32_t(5)); }), TX(2598)}; invoke(t202829, NM(208), SITE(134605), t202830, uint32_t(2)); }); });
(void)({ const Value t202832 = P16_91755; ({ const Value t202833[] = {({ const Value t202834[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx2_4044, undefined, t202834, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t202832, NM(1871), SITE(134606), t202833, uint32_t(4)); }); });
(void)({ const Value t202835 = P16_91755; ({ const Value t202836[] = {({ const Value t202837[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov2_4045, undefined, t202837, uint32_t(4)); }), TX(2636), Value(0.85)}; invoke(t202835, NM(135), SITE(134607), t202836, uint32_t(3)); }); });
(void)({ const Value t202838 = P16_91755; ({ const Value t202839[] = {TX(9078), Value(1.4), TX(2598), Value(1.0)}; invoke(t202838, NM(574), SITE(134608), t202839, uint32_t(4)); }); });
return undefined;
}
// lid 121207
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91889 = c[0]; 
(void)({ const Value t203654 = P16_91889; ({ const Value t203655[] = {({ const Value t203656[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx2_4044, undefined, t203656, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203654, NM(208), SITE(134839), t203655, uint32_t(3)); }); });
(void)({ const Value t203657 = P16_91889; ({ const Value t203658[] = {({ const Value t203659[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx2_4044, undefined, t203659, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t203657, NM(208), SITE(134840), t203658, uint32_t(3)); }); });
return undefined;
}
// function 121628
Value w15423(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91962 = c.fn->held_()[0];   
for (Walk t204190(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t204190.next();) { Value x_91964 = t204190.now();
(void)({ const Value t204191 = P16_91962; ({ const Value t204192[] = {({ const Value t204193[] = {Value((num(x_91964) - 15.0)), Value(120.0), add(x_91964, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx2_4044, undefined, t204193, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t204191, NM(208), SITE(134995), t204192, uint32_t(3)); }); });
}
(void)({ const Value t204194 = P16_91962; ({ const Value t204195[] = {({ const Value t204196[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx2_4044, undefined, t204196, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t204194, NM(208), SITE(134996), t204195, uint32_t(3)); }); });
return undefined;
}
// lid 122567
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92118 = c[0]; 
(void)({ const Value t205015 = P16_92118; ({ const Value t205016[] = {({ const Value t205017[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx2_4044, undefined, t205017, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t205015, NM(208), SITE(135234), t205016, uint32_t(3)); }); });
return undefined;
}
// L3 123037
Value w15533(const Call& c) { (void)c;   const Value P16_92220 = c.fn->held_()[0]; const Value dx_92223 = c.fn->held_()[1]; const Value y_92224 = c.fn->held_()[2]; const Value c2_92225 = c.fn->held_()[3];  Value q2_92229 = restArgs(c, 0); 
return ({ const Value t205534 = P16_92220; ({ const Value t205535[] = {add(TX(278), ({ const Value t205538 = ({ const Value t205536 = q2_92229; ({ const Value t205537[] = {Value(function(w15534, "", 1, {dx_92223, y_92224}, 2))}; invoke(t205536, NM(16), SITE(135396), t205537, uint32_t(1)); }); }); ({ const Value t205539[] = {TX(259)}; invoke(t205538, NM(17), SITE(135397), t205539, uint32_t(1)); }); })), Value(3.0), c2_92225, Value(1.0)}; invoke(t205534, NM(210), SITE(135398), t205535, uint32_t(4)); }); });
}
// rear 123464
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92332 = c[0]; 
(void)({ const Value t206032 = P16_92332; ({ const Value t206033[] = {({ const Value t206034[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx2_4044, undefined, t206034, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206032, NM(208), SITE(135575), t206033, uint32_t(2)); }); });
if (truthy(get(get(P16_92332, NM(150), SITE(135576)), NM(724), SITE(135577)))) {
{
Value q2_92334 = ({ const Value t206035[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_4043, undefined, t206035, uint32_t(4)); });
(void)({ const Value t206036 = P16_92332; ({ const Value t206037[] = {q2_92334, TX(404)}; invoke(t206036, NM(208), SITE(135578), t206037, uint32_t(2)); }); });
(void)({ const Value t206038 = P16_92332; ({ const Value t206039[] = {q2_92334, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t206038, NM(271), SITE(135579), t206039, uint32_t(4)); }); });
(void)({ const Value t206040 = P16_92332; ({ const Value t206041[] = {q2_92334, Value(0.5), TX(2593), Value(0.7)}; invoke(t206040, NM(210), SITE(135580), t206041, uint32_t(4)); }); });
}
}
(void)({ const Value t206042[] = {P16_92332, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4156, undefined, t206042, uint32_t(4)); });
(void)({ const Value t206043[] = {P16_92332, Value(34.3), Value(117.0)}; call(G.mirrorglass_4157, undefined, t206043, uint32_t(3)); });
(void)({ const Value t206044[] = {P16_92332, Value(32.0), Value(17.0)}; call(G.tyre_4145, undefined, t206044, uint32_t(3)); });
(void)({ const Value t206045 = P16_92332; ({ const Value t206046[] = {TX(9262), Value(4.0), TX(2598), Value(1.0)}; invoke(t206045, NM(574), SITE(135581), t206046, uint32_t(4)); }); });
(void)({ const Value t206047 = P16_92332; ({ const Value t206048[] = {({ const Value t206049[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov2_4045, undefined, t206049, uint32_t(3)); }), TX(2619)}; invoke(t206047, NM(135), SITE(135582), t206048, uint32_t(2)); }); });
(void)({ const Value t206050[] = {P16_92332, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4146}; call(G.arm_4149, undefined, t206050, uint32_t(5)); });
(void)({ const Value t206051[] = {P16_92332, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4146}; call(G.leg_4148, undefined, t206051, uint32_t(5)); });
(void)({ const Value t206052 = P16_92332; ({ const Value t206053[] = {({ const Value t206054[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov2_4045, undefined, t206054, uint32_t(4)); }), TX(2619)}; invoke(t206052, NM(208), SITE(135583), t206053, uint32_t(2)); }); });
(void)({ const Value t206055 = P16_92332; ({ const Value t206056[] = {({ const Value t206057[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov2_4045, undefined, t206057, uint32_t(4)); }), TX(260)}; invoke(t206055, NM(208), SITE(135584), t206056, uint32_t(2)); }); });
(void)({ const Value t206058[] = {P16_92332, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4146}; call(G.trunk2_4150, undefined, t206058, uint32_t(6)); });
if (!truthy(get(get(P16_92332, NM(150), SITE(135585)), NM(724), SITE(135586)))) {
(void)({ const Value t206059 = P16_92332; ({ const Value t206060[] = {TX(9263), Value(0.6), TX(260), Value(0.7)}; invoke(t206059, NM(210), SITE(135587), t206060, uint32_t(4)); }); });
}
if (!truthy(get(get(P16_92332, NM(150), SITE(135588)), NM(724), SITE(135589)))) {
(void)({ const Value t206061 = P16_92332; ({ const Value t206062[] = {({ const Value t206063[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx2_4044, undefined, t206063, uint32_t(5)); }), TX(2649), Value(0.4)}; invoke(t206061, NM(208), SITE(135590), t206062, uint32_t(3)); }); });
}
Value t_92333 = ({ const Value t206064[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_4043, undefined, t206064, uint32_t(4)); });
(void)({ const Value t206065 = P16_92332; ({ const Value t206066[] = {t_92333, TX(404)}; invoke(t206065, NM(208), SITE(135591), t206066, uint32_t(2)); }); });
(void)({ const Value t206067 = P16_92332; ({ const Value t206068[] = {t_92333, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t206067, NM(271), SITE(135592), t206068, uint32_t(4)); }); });
(void)({ const Value t206069 = P16_92332; ({ const Value t206070[] = {t_92333, Value(0.5), TX(2593), Value(0.7)}; invoke(t206069, NM(210), SITE(135593), t206070, uint32_t(4)); }); });
(void)({ const Value t206071 = P16_92332; ({ const Value t206072[] = {TX(47), ({ const Value t206073[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx2_4044, undefined, t206073, uint32_t(5)); })}; invoke(t206071, NM(292), SITE(135594), t206072, uint32_t(2)); }); });
(void)({ const Value t206074 = P16_92332; ({ const Value t206075[] = {TX(1954), ({ const Value t206076[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov2_4045, undefined, t206076, uint32_t(4)); })}; invoke(t206074, NM(292), SITE(135595), t206075, uint32_t(2)); }); });
(void)({ const Value t206077 = P16_92332; ({ const Value t206078[] = {TX(9264), Value(1.4), TX(2598), Value(1.0)}; invoke(t206077, NM(574), SITE(135596), t206078, uint32_t(4)); }); });
(void)({ const Value t206079 = P16_92332; ({ const Value t206080[] = {({ const Value t206081[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4043, undefined, t206081, uint32_t(4)); }), TX(2598)}; invoke(t206079, NM(208), SITE(135597), t206080, uint32_t(2)); }); });
(void)({ const Value t206082 = P16_92332; ({ const Value t206083[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t206082, NM(635), SITE(135598), t206083, uint32_t(4)); }); });
(void)({ const Value t206084[] = {P16_92332, Value(150.0), TX(404), Value(0.0), TX(2649)}; call(G.lid2_4151, undefined, t206084, uint32_t(5)); });
return undefined;
}
// band6 129340
Value w15858(const Call& c) { (void)c;     Value P16_93713 = c[0]; Value d_93714 = c[1]; Value y02_93715 = c[2]; Value ym_93716 = c[3]; Value y12_93717 = c[4]; Value col_93718 = c[5]; Value a2_93719 = c[6]; 
return ({ const Value t216815 = P16_93713; ({ const Value t216816[] = {d_93714, y02_93715, y12_93717, listed({listed({Value(0.0), col_93718, Value(0.0)}), listed({Value(({ double t216817 = (num(ym_93716) - num(y02_93715)); (t216817 / (num(y12_93717) - num(y02_93715))); })), col_93718, a2_93719}), listed({Value(1.0), col_93718, Value(0.0)})})}; invoke(t216815, NM(271), SITE(139244), t216816, uint32_t(4)); }); });
}
// hull5 130871
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value p_94083 = c[0]; 
Value e_94084 = element(p_94083, (num(lengthOf(p_94083, SITE(140267))) - 1.0)); Value all6_94085 = ({ Arr* t219359 = array(2); spread(t219359, p_94083); spread(t219359, ({ const Value t219363 = ({ const Value t219362 = ({ const Value t219360 = p_94083; ({ const Value t219361[] = {Value(0.0), Value((-1.0))}; invoke(t219360, NM(237), SITE(140268), t219361, uint32_t(2)); }); }); invoke(t219362, NM(228), SITE(140269), nullptr, uint32_t(0)); }); ({ const Value t219364[] = {Value(function(w15923, "", 1, {}, 2))}; invoke(t219363, NM(16), SITE(140270), t219364, uint32_t(1)); }); })); Value{t219359}; });
if ((std::fabs(num(element(e_94084, 0.0))) > 0.01)) {
(void)({ const Value t219365 = all6_94085; ({ const Value t219366[] = {lengthOf(p_94083, SITE(140271)), Value(0.0), listed({Value((-num(element(e_94084, 0.0)))), element(e_94084, 1.0), element(e_94084, 2.0)})}; invoke(t219365, NM(349), SITE(140272), t219366, uint32_t(3)); }); });
}
Value s2_94086 = element(p_94083, 0.0);
return glue({TX(278), element(s2_94086, 0.0), TX(1), element(s2_94086, 1.0), ({ const Value t219367[] = {all6_94085}; call(G.seg_4282, undefined, t219367, uint32_t(1)); }), TX(3780)});
}
// dash 134193
Value w16059(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94989 = c[0]; 
Value T5_94990 = TX(12823);
(void)({ const Value t225070 = P16_94989; ({ const Value t225071[] = {T5_94990, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t225070, NM(208), SITE(142505), t225071, uint32_t(2)); }); });
(void)({ const Value t225072 = P16_94989; ({ const Value t225073[] = {TX(12824), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t225072, NM(271), SITE(142506), t225073, uint32_t(4)); }); });
Value B13_94991 = TX(12825);
(void)({ const Value t225074 = P16_94989; ({ const Value t225075[] = {B13_94991, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t225074, NM(271), SITE(142507), t225075, uint32_t(4)); }); });
(void)({ const Value t225076 = P16_94989; ({ const Value t225077[] = {B13_94991, Value(0.4), TX(260), Value(0.9)}; invoke(t225076, NM(210), SITE(142508), t225077, uint32_t(4)); }); });
for (Walk t225078(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t225078.next();) { const Value t225079 = listOf(t225078.now()); Value x_94994 = element(t225079, 0.0); Value w_94995 = element(t225079, 1.0);
{
(void)({ const Value t225080 = P16_94989; ({ const Value t225081[] = {({ const Value t225082[] = {x_94994, Value((-28.0)), w_94995, Value(3.8), Value(0.8)}; call(G.box7_4254, undefined, t225082, uint32_t(5)); }), TX(260)}; invoke(t225080, NM(208), SITE(142509), t225081, uint32_t(2)); }); });
{ double i_94996 = 1.0;
for (; (i_94996 < 6.0); (i_94996 = (i_94996 + 1.0))) {
(void)({ const Value t225084 = P16_94989; ({ const Value t225085[] = {glue({TX(278), Value(({ double t225086 = (num(x_94994) - (num(w_94995) / 2.0)); (t225086 + ((num(w_94995) * i_94996) / 6.0)); })), TX(12826), Value(({ double t225087 = (num(x_94994) - (num(w_94995) / 2.0)); (t225087 + ((num(w_94995) * i_94996) / 6.0)); })), TX(12827)}), Value(0.3), TX(2620), Value(0.6)}; invoke(t225084, NM(210), SITE(142510), t225085, uint32_t(4)); }); });
} }
(void)({ const Value t225088 = P16_94989; ({ const Value t225089[] = {glue({TX(278), Value(((num(x_94994) - (num(w_94995) / 2.0)) + 0.6)), TX(12828), Value((num(add(x_94994, Value((num(w_94995) / 2.0)))) - 0.6)), TX(12829)}), Value(0.35), TX(2636), Value(0.5)}; invoke(t225088, NM(210), SITE(142511), t225089, uint32_t(4)); }); });
}
}
(void)({ const Value t225090 = P16_94989; ({ const Value t225091[] = {({ const Value t225092[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4253, undefined, t225092, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t225090, NM(208), SITE(142512), t225091, uint32_t(2)); }); });
(void)({ const Value t225093 = P16_94989; ({ const Value t225094[] = {({ const Value t225095[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4253, undefined, t225095, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.7)}; invoke(t225093, NM(210), SITE(142513), t225094, uint32_t(4)); }); });
(void)({ const Value t225096 = P16_94989; ({ const Value t225097[] = {({ const Value t225098[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_4254, undefined, t225098, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t225096, NM(208), SITE(142514), t225097, uint32_t(2)); }); });
(void)({ const Value t225099 = P16_94989; ({ const Value t225100[] = {({ const Value t225101[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_4254, undefined, t225101, uint32_t(5)); }), TX(260)}; invoke(t225099, NM(208), SITE(142515), t225100, uint32_t(2)); }); });
{ double k_94997 = (-1.0);
for (; (k_94997 < 2.0); (k_94997 = (k_94997 + 1.0))) {
(void)({ const Value t225103 = P16_94989; ({ const Value t225104[] = {glue({TX(12830), Value(((-30.4) + (k_94997 * 1.7))), TX(12831), Value(((-30.4) + (k_94997 * 1.7)))}), Value(0.4), TX(2620), Value(0.7)}; invoke(t225103, NM(210), SITE(142516), t225104, uint32_t(4)); }); });
} }
(void)({ const Value t225105 = P16_94989; ({ const Value t225106[] = {TX(12832), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t225105, NM(208), SITE(142517), t225106, uint32_t(2)); }); });
(void)({ const Value t225107 = P16_94989; ({ const Value t225108[] = {TX(12832), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t225107, NM(271), SITE(142518), t225108, uint32_t(4)); }); });
(void)({ const Value t225109 = P16_94989; ({ const Value t225110[] = {TX(12833), Value(0.5), TX(260), Value(0.8)}; invoke(t225109, NM(210), SITE(142519), t225110, uint32_t(4)); }); });
Value C6_94992 = TX(12834);
(void)({ const Value t225111 = P16_94989; ({ const Value t225112[] = {C6_94992, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t225111, NM(208), SITE(142520), t225112, uint32_t(2)); }); });
(void)({ const Value t225113 = P16_94989; ({ const Value t225114[] = {C6_94992, Value(0.4), TX(260), Value(0.8)}; invoke(t225113, NM(210), SITE(142521), t225114, uint32_t(4)); }); });
for (Walk t225115(listed({TX(12835), TX(12836)})); t225115.next();) { Value d_94998 = t225115.now();
{
(void)({ const Value t225116 = P16_94989; ({ const Value t225117[] = {d_94998, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t225116, NM(271), SITE(142522), t225117, uint32_t(4)); }); });
(void)({ const Value t225118 = P16_94989; ({ const Value t225119[] = {d_94998, Value(0.3), TX(260), Value(0.8)}; invoke(t225118, NM(210), SITE(142523), t225119, uint32_t(4)); }); });
}
}
for (Walk t225120(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t225120.next();) { const Value t225121 = listOf(t225120.now()); Value x_94999 = element(t225121, 0.0); Value y_95000 = element(t225121, 1.0);
{
(void)({ const Value t225122 = P16_94989; ({ const Value t225123[] = {({ const Value t225124[] = {x_94999, y_95000, Value(1.2), Value(0.95)}; call(G.ell_4253, undefined, t225124, uint32_t(4)); }), TX(260)}; invoke(t225122, NM(208), SITE(142524), t225123, uint32_t(2)); }); });
(void)({ const Value t225125 = P16_94989; ({ const Value t225126[] = {({ const Value t225127[] = {x_94999, add(y_95000, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4253, undefined, t225127, uint32_t(4)); }), TX(281), Value(0.7)}; invoke(t225125, NM(208), SITE(142525), t225126, uint32_t(3)); }); });
}
}
(void)({ const Value t225128 = P16_94989; ({ const Value t225129[] = {({ const Value t225130[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_4254, undefined, t225130, uint32_t(5)); }), TX(260)}; invoke(t225128, NM(208), SITE(142526), t225129, uint32_t(2)); }); });
(void)({ const Value t225131 = P16_94989; ({ const Value t225132[] = {({ const Value t225133[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4254, undefined, t225133, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t225131, NM(208), SITE(142527), t225132, uint32_t(2)); }); });
(void)({ const Value t225134 = P16_94989; ({ const Value t225135[] = {({ const Value t225136[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4254, undefined, t225136, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225134, NM(208), SITE(142528), t225135, uint32_t(2)); }); });
(void)({ const Value t225137 = P16_94989; ({ const Value t225138[] = {({ const Value t225139[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4254, undefined, t225139, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225137, NM(208), SITE(142529), t225138, uint32_t(2)); }); });
(void)({ const Value t225140 = P16_94989; ({ const Value t225141[] = {({ const Value t225142[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4253, undefined, t225142, uint32_t(4)); }), TX(2636)}; invoke(t225140, NM(208), SITE(142530), t225141, uint32_t(2)); }); });
(void)({ const Value t225143 = P16_94989; ({ const Value t225144[] = {({ const Value t225145[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4253, undefined, t225145, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225143, NM(208), SITE(142531), t225144, uint32_t(2)); }); });
(void)({ const Value t225146[] = {P16_94989, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4280, undefined, t225146, uint32_t(6)); });
Value H6_94993 = TX(12837);
(void)({ const Value t225147 = P16_94989; ({ const Value t225148[] = {H6_94993, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t225147, NM(208), SITE(142532), t225148, uint32_t(2)); }); });
(void)({ const Value t225149 = P16_94989; ({ const Value t225150[] = {H6_94993, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t225149, NM(271), SITE(142533), t225150, uint32_t(4)); }); });
(void)({ const Value t225151 = P16_94989; ({ const Value t225152[] = {TX(12838), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t225151, NM(208), SITE(142534), t225152, uint32_t(2)); }); });
(void)({ const Value t225153[] = {P16_94989, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4259, undefined, t225153, uint32_t(5)); });
(void)({ const Value t225154 = P16_94989; ({ const Value t225155[] = {({ const Value t225156[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4254, undefined, t225156, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t225154, NM(208), SITE(142535), t225155, uint32_t(2)); }); });
(void)({ const Value t225157 = P16_94989; ({ const Value t225158[] = {({ const Value t225159[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4254, undefined, t225159, uint32_t(5)); }), Value(0.3), TX(260), Value(0.8)}; invoke(t225157, NM(210), SITE(142536), t225158, uint32_t(4)); }); });
{ double i_95001 = (-1.0);
for (; (i_95001 < 2.0); (i_95001 = (i_95001 + 1.0))) {
(void)({ const Value t225161 = P16_94989; ({ const Value t225162[] = {glue({TX(278), Value((23.6 + i_95001)), TX(12839), Value((23.6 + i_95001)), TX(12624)}), Value(0.25), TX(260), Value(0.6)}; invoke(t225161, NM(210), SITE(142537), t225162, uint32_t(4)); }); });
} }
return undefined;
}
// draw 134241
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95002 = c[0]; 
for (Walk t225163(listed({Value((-1.0)), Value(1.0)})); t225163.next();) { Value s2_95005 = t225163.now();
{
Value d_95006 = glue({TX(278), Value((num(s2_95005) * 9.6)), TX(12840), Value((num(s2_95005) * 13.4)), TX(12841), Value((num(s2_95005) * 14.4)), TX(12842), Value((num(s2_95005) * 11.6)), TX(12843)});
(void)({ const Value t225164 = P16_95002; ({ const Value t225165[] = {d_95006, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t225164, NM(208), SITE(142538), t225165, uint32_t(2)); }); });
(void)({ const Value t225166 = P16_95002; ({ const Value t225167[] = {d_95006, Value(0.3), TX(2593), Value(0.8)}; invoke(t225166, NM(210), SITE(142539), t225167, uint32_t(4)); }); });
}
}
Value R5_95003 = TX(12844);
(void)({ const Value t225168 = P16_95002; ({ const Value t225169[] = {R5_95003, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t225168, NM(210), SITE(142540), t225169, uint32_t(4)); }); });
{
Value c2_95007 = get(P16_95002, NM(167), SITE(142541));
(void)({ const Value t225170 = c2_95007; invoke(t225170, NM(35), SITE(142542), nullptr, uint32_t(0)); });
(void)({ Value t225172; t225172 = ({ const Value t225173 = c2_95007; const Value t225174 = get(t225173, NM(712), SITE(142543)); if (t225174.none()) goto L225171; ({ const Value t225175[] = {listed({Value(0.55), Value(0.55)})}; call(t225174, t225173, t225175, uint32_t(1)); }); }); L225171: t225172; });
(void)({ const Value t225176 = P16_95002; ({ const Value t225177[] = {R5_95003, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t225176, NM(210), SITE(142544), t225177, uint32_t(4)); }); });
(void)({ const Value t225178 = c2_95007; invoke(t225178, NM(40), SITE(142545), nullptr, uint32_t(0)); });
}
(void)({ const Value t225179 = P16_95002; ({ const Value t225180[] = {TX(12845), Value(0.5), TX(281), Value(0.5)}; invoke(t225179, NM(210), SITE(142546), t225180, uint32_t(4)); }); });
for (Walk t225181(listed({Value((-1.0)), Value(1.0)})); t225181.next();) { Value s2_95008 = t225181.now();
{
Value G17_95010 = glue({TX(278), f16061(listed({listed({Value(11.0), Value(11.0)})}), s2_95008), TX(2616), f16061(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_95008), TX(2616), f16061(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_95008), TX(259), f16061(listed({listed({Value(12.6), Value((-7.4))})}), s2_95008), TX(2616), f16061(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_95008), TX(2616), f16061(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_95008), TX(2616), f16061(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_95008), TX(280)});
(void)({ const Value t225182 = P16_95002; ({ const Value t225183[] = {G17_95010, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t225182, NM(208), SITE(142547), t225183, uint32_t(2)); }); });
(void)({ const Value t225184 = P16_95002; ({ const Value t225185[] = {G17_95010, Value(({ double t225186 = (num(s2_95008) * 8.0); Jmin(t225186, (num(s2_95008) * 18.5)); })), Value(({ double t225187 = (num(s2_95008) * 8.0); Jmax(t225187, (num(s2_95008) * 18.5)); })), (less(s2_95008, Value(0.0), 1) ? listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(260), Value(0.4)})}) : listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.08)}), listed({Value(1.0), TX(260), Value(0.3)})}))}; invoke(t225184, NM(1870), SITE(142548), t225185, uint32_t(4)); }); });
(void)({ const Value t225188 = P16_95002; ({ const Value t225189[] = {G17_95010, Value(0.3), TX(260), Value(0.7)}; invoke(t225188, NM(210), SITE(142549), t225189, uint32_t(4)); }); });
}
}
Value F7_95004 = TX(12846);
(void)({ const Value t225190 = P16_95002; ({ const Value t225191[] = {F7_95004, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t225190, NM(271), SITE(142550), t225191, uint32_t(4)); }); });
(void)({ const Value t225192 = P16_95002; ({ const Value t225193[] = {F7_95004, Value(0.3), TX(2593), Value(0.7)}; invoke(t225192, NM(210), SITE(142551), t225193, uint32_t(4)); }); });
(void)({ const Value t225194 = P16_95002; ({ const Value t225195[] = {({ const Value t225196[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_4254, undefined, t225196, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t225194, NM(208), SITE(142552), t225195, uint32_t(2)); }); });
(void)({ const Value t225197 = P16_95002; ({ const Value t225198[] = {({ const Value t225199[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4253, undefined, t225199, uint32_t(3)); }), TX(260)}; invoke(t225197, NM(208), SITE(142553), t225198, uint32_t(2)); }); });
(void)({ const Value t225200 = P16_95002; ({ const Value t225201[] = {({ const Value t225202[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4253, undefined, t225202, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225200, NM(208), SITE(142554), t225201, uint32_t(2)); }); });
(void)({ const Value t225203 = P16_95002; ({ const Value t225204[] = {({ const Value t225205[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4253, undefined, t225205, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t225203, NM(271), SITE(142555), t225204, uint32_t(4)); }); });
(void)({ const Value t225206 = P16_95002; ({ const Value t225207[] = {({ const Value t225208[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4253, undefined, t225208, uint32_t(4)); }), TX(380)}; invoke(t225206, NM(208), SITE(142556), t225207, uint32_t(2)); }); });
(void)({ const Value t225209 = P16_95002; ({ const Value t225210[] = {({ const Value t225211[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4253, undefined, t225211, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225209, NM(208), SITE(142557), t225210, uint32_t(2)); }); });
for (Walk t225212(listed({Value((-8.9)), Value(8.9)})); t225212.next();) { Value x_95014 = t225212.now();
{
(void)({ const Value t225213 = P16_95002; ({ const Value t225214[] = {({ const Value t225215[] = {x_95014, Value(0.9), Value(1.45)}; call(G.ell_4253, undefined, t225215, uint32_t(3)); }), TX(260)}; invoke(t225213, NM(208), SITE(142558), t225214, uint32_t(2)); }); });
(void)({ const Value t225216 = P16_95002; ({ const Value t225217[] = {({ const Value t225218[] = {x_95014, Value(0.9), Value(1.45)}; call(G.ell_4253, undefined, t225218, uint32_t(3)); }), Value(0.25), TX(2636), Value(0.7)}; invoke(t225216, NM(210), SITE(142559), t225217, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 134593
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95071 = c[0]; 
(void)({ const Value t225814 = P16_95071; ({ const Value t225815[] = {({ const Value t225816[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4205, undefined, t225816, uint32_t(5)); }), TX(260)}; invoke(t225814, NM(208), SITE(142759), t225815, uint32_t(2)); }); });
(void)({ const Value t225817 = P16_95071; ({ const Value t225818[] = {({ const Value t225819[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4205, undefined, t225819, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225817, NM(271), SITE(142760), t225818, uint32_t(4)); }); });
(void)({ const Value t225820 = P16_95071; ({ const Value t225821[] = {({ const Value t225822[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_4205, undefined, t225822, uint32_t(4)); }), TX(260)}; invoke(t225820, NM(208), SITE(142761), t225821, uint32_t(2)); }); });
Value d_95072 = ({ const Value t225823[] = {TX(12967)}; call(G.shut_4202, undefined, t225823, uint32_t(1)); });
(void)({ const Value t225824 = P16_95071; ({ const Value t225825[] = {d_95072, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225824, NM(208), SITE(142762), t225825, uint32_t(2)); }); });
(void)({ const Value t225826 = P16_95071; ({ const Value t225827[] = {d_95072, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t225826, NM(271), SITE(142763), t225827, uint32_t(4)); }); });
Value w_95073 = ({ const Value t225828[] = {TX(12968)}; call(G.shut_4202, undefined, t225828, uint32_t(1)); });
(void)({ const Value t225829 = P16_95071; ({ const Value t225830[] = {w_95073, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t225829, NM(271), SITE(142764), t225830, uint32_t(4)); }); });
{ double x_95074 = 34.0;
for (; (x_95074 < 128.0); (void)(x_95074 = (x_95074 + 3.0))) {
(void)({ const Value t225832 = P16_95071; ({ const Value t225833[] = {glue({TX(278), Value(x_95074), TX(12969)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225832, NM(210), SITE(142765), t225833, uint32_t(4)); }); });
} }
for (Walk t225834(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t225834.next();) { Value y_95075 = t225834.now();
(void)({ const Value t225835 = P16_95071; ({ const Value t225836[] = {glue({TX(12393), y_95075, TX(12970), Value((num(y_95075) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225835, NM(210), SITE(142766), t225836, uint32_t(4)); }); });
}
(void)({ const Value t225837 = P16_95071; ({ const Value t225838[] = {({ const Value t225839[] = {TX(12971)}; call(G.run4_4203, undefined, t225839, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t225837, NM(210), SITE(142767), t225838, uint32_t(4)); }); });
(void)({ const Value t225840 = P16_95071; ({ const Value t225841[] = {({ const Value t225842[] = {TX(12972)}; call(G.shut_4202, undefined, t225842, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t225840, NM(271), SITE(142768), t225841, uint32_t(4)); }); });
(void)({ const Value t225843 = P16_95071; ({ const Value t225844[] = {({ const Value t225845[] = {TX(12973)}; call(G.shut_4202, undefined, t225845, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t225843, NM(271), SITE(142769), t225844, uint32_t(4)); }); });
(void)({ const Value t225846 = P16_95071; ({ const Value t225847[] = {({ const Value t225848[] = {TX(12974)}; call(G.run4_4203, undefined, t225848, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t225846, NM(210), SITE(142770), t225847, uint32_t(4)); }); });
(void)({ const Value t225849 = P16_95071; ({ const Value t225850[] = {({ const Value t225851[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4205, undefined, t225851, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225849, NM(208), SITE(142771), t225850, uint32_t(2)); }); });
(void)({ const Value t225852 = P16_95071; ({ const Value t225853[] = {({ const Value t225854[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4205, undefined, t225854, uint32_t(5)); }), Value(0.4), TX(2636), Value(0.7)}; invoke(t225852, NM(210), SITE(142772), t225853, uint32_t(4)); }); });
(void)({ const Value t225855 = P16_95071; ({ const Value t225856[] = {({ const Value t225857[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_4205, undefined, t225857, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t225855, NM(208), SITE(142773), t225856, uint32_t(2)); }); });
for (Walk t225858(listed({Value(39.3), Value(52.7)})); t225858.next();) { Value x_95076 = t225858.now();
{
(void)({ const Value t225859 = P16_95071; ({ const Value t225860[] = {({ const Value t225861[] = {x_95076, Value((-35.8)), Value(1.5)}; call(G.ov3_4204, undefined, t225861, uint32_t(3)); }), TX(2636)}; invoke(t225859, NM(208), SITE(142774), t225860, uint32_t(2)); }); });
(void)({ const Value t225862 = P16_95071; ({ const Value t225863[] = {({ const Value t225864[] = {x_95076, Value((-35.8)), Value(0.7)}; call(G.ov3_4204, undefined, t225864, uint32_t(3)); }), TX(260)}; invoke(t225862, NM(208), SITE(142775), t225863, uint32_t(2)); }); });
}
}
(void)({ const Value t225865 = P16_95071; ({ const Value t225866[] = {({ const Value t225867[] = {TX(12975)}; call(G.shut_4202, undefined, t225867, uint32_t(1)); }), Value(0.4), TX(260), Value(0.9)}; invoke(t225865, NM(210), SITE(142776), t225866, uint32_t(4)); }); });
(void)({ const Value t225868 = P16_95071; ({ const Value t225869[] = {({ const Value t225870[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_4205, undefined, t225870, uint32_t(5)); }), TX(2636), Value(0.8)}; invoke(t225868, NM(208), SITE(142777), t225869, uint32_t(3)); }); });
(void)({ const Value t225871[] = {P16_95071, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4213, undefined, t225871, uint32_t(7)); });
for (Walk t225872(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t225872.next();) { const Value t225873 = listOf(t225872.now()); Value x_95077 = element(t225873, 0.0); Value c2_95078 = element(t225873, 1.0);
{
(void)({ const Value t225874 = P16_95071; ({ const Value t225875[] = {({ const Value t225876[] = {x_95077, Value((-39.4)), Value(1.7)}; call(G.ov3_4204, undefined, t225876, uint32_t(3)); }), TX(260)}; invoke(t225874, NM(208), SITE(142778), t225875, uint32_t(2)); }); });
(void)({ const Value t225877 = P16_95071; ({ const Value t225878[] = {({ const Value t225879[] = {x_95077, Value((-39.4)), Value(1.3)}; call(G.ov3_4204, undefined, t225879, uint32_t(3)); }), c2_95078}; invoke(t225877, NM(208), SITE(142779), t225878, uint32_t(2)); }); });
(void)({ const Value t225880 = P16_95071; ({ const Value t225881[] = {({ const Value t225882[] = {Value((num(x_95077) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov3_4204, undefined, t225882, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t225880, NM(208), SITE(142780), t225881, uint32_t(3)); }); });
}
}
(void)({ const Value t225883 = P16_95071; ({ const Value t225884[] = {({ const Value t225885[] = {TX(12976)}; call(G.run4_4203, undefined, t225885, uint32_t(1)); }), Value(1.3), TX(2619), Value(1.0)}; invoke(t225883, NM(210), SITE(142781), t225884, uint32_t(4)); }); });
(void)({ const Value t225886 = P16_95071; ({ const Value t225887[] = {({ const Value t225888[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov3_4204, undefined, t225888, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225886, NM(208), SITE(142782), t225887, uint32_t(2)); }); });
(void)({ const Value t225889 = P16_95071; ({ const Value t225890[] = {({ const Value t225891[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov3_4204, undefined, t225891, uint32_t(3)); }), TX(281), Value(0.3)}; invoke(t225889, NM(208), SITE(142783), t225890, uint32_t(3)); }); });
return undefined;
}
// front 135835
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95348 = c[0]; 
(void)({ const Value t228258 = P16_95348; ({ const Value t228259[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t228258, NM(723), SITE(143611), t228259, uint32_t(3)); }); });
if (!truthy(get(get(P16_95348, NM(150), SITE(143612)), NM(1123), SITE(143613)))) {
{
Value W9_95357 = TX(13407);
(void)({ const Value t228260 = P16_95348; ({ const Value t228261[] = {W9_95357, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228260, NM(208), SITE(143614), t228261, uint32_t(2)); }); });
(void)({ const Value t228262 = P16_95348; ({ const Value t228263[] = {W9_95357, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t228262, NM(271), SITE(143615), t228263, uint32_t(4)); }); });
(void)({ const Value t228264 = P16_95348; ({ const Value t228265[] = {TX(13406), TX(404)}; invoke(t228264, NM(135), SITE(143616), t228265, uint32_t(2)); }); });
}
}
Value H6_95349 = ({ const Value t228266[] = {TX(13408)}; call(G.half2_4200, undefined, t228266, uint32_t(1)); });
(void)({ const Value t228267 = P16_95348; ({ const Value t228268[] = {H6_95349, TX(404)}; invoke(t228267, NM(208), SITE(143617), t228268, uint32_t(2)); }); });
(void)({ const Value t228269 = P16_95348; ({ const Value t228270[] = {H6_95349, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.6), TX(260), Value(0.14)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t228269, NM(271), SITE(143618), t228270, uint32_t(4)); }); });
Value B13_95350 = ({ const Value t228271[] = {TX(13409)}; call(G.half2_4200, undefined, t228271, uint32_t(1)); });
(void)({ const Value t228272 = P16_95348; ({ const Value t228273[] = {B13_95350, TX(404)}; invoke(t228272, NM(208), SITE(143619), t228273, uint32_t(2)); }); });
(void)({ const Value t228274 = P16_95348; ({ const Value t228275[] = {B13_95350, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.14), TX(260), Value(0.08)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.46), TX(281), Value(0.02)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(0.64), TX(260), Value(0.1)}), listed({Value(0.8), TX(260), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.36)})})}; invoke(t228274, NM(271), SITE(143620), t228275, uint32_t(4)); }); });
(void)({ const Value t228276 = P16_95348; ({ const Value t228277[] = {B13_95350, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(260), Value(0.32)}), listed({Value(0.06), TX(260), Value(0.06)}), listed({Value(0.16), TX(281), Value(0.16)}), listed({Value(0.27), TX(260), Value(0.1)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(0.73), TX(260), Value(0.1)}), listed({Value(0.84), TX(281), Value(0.16)}), listed({Value(0.94), TX(260), Value(0.06)}), listed({Value(1.0), TX(260), Value(0.32)})})}; invoke(t228276, NM(1870), SITE(143621), t228277, uint32_t(4)); }); });
for (Walk t228278(listed({Value(1.0), Value((-1.0))})); t228278.next();) { Value s2_95358 = t228278.now();
(void)({ const Value t228279 = P16_95348; ({ const Value t228280[] = {({ const Value t228281[] = {glue({Value((num(s2_95358) * 58.0)), TX(13410), Value((num(s2_95358) * 64.0)), TX(13411), Value((num(s2_95358) * 58.0)), TX(13412), Value((num(s2_95358) * 50.0)), TX(13413), Value((num(s2_95358) * 43.0)), TX(13413), Value((num(s2_95358) * 48.0)), TX(13344)})}; call(G.shut_4202, undefined, t228281, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.02)}), listed({Value(0.6), TX(260), Value(0.13)}), listed({Value(1.0), TX(260), Value(0.24)})})}; invoke(t228279, NM(271), SITE(143622), t228280, uint32_t(4)); }); });
}
(void)({ const Value t228282 = P16_95348; ({ const Value t228283[] = {({ const Value t228284[] = {TX(13414)}; call(G.run4_4203, undefined, t228284, uint32_t(1)); }), Value(0.45), TX(260), Value(0.45)}; invoke(t228282, NM(210), SITE(143623), t228283, uint32_t(4)); }); });
Value n3_95351 = ({ const Value t228285[] = {TX(13415)}; call(G.shut_4202, undefined, t228285, uint32_t(1)); });
(void)({ const Value t228286 = P16_95348; ({ const Value t228287[] = {n3_95351, TX(373)}; invoke(t228286, NM(208), SITE(143624), t228287, uint32_t(2)); }); });
(void)({ const Value t228288 = P16_95348; ({ const Value t228289[] = {n3_95351, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.85)})})}; invoke(t228288, NM(271), SITE(143625), t228289, uint32_t(4)); }); });
Value F7_95352 = ({ const Value t228290[] = {TX(13416)}; call(G.half2_4200, undefined, t228290, uint32_t(1)); }); Value g_95353 = ({ const Value t228291[] = {TX(13417)}; call(G.half2_4200, undefined, t228291, uint32_t(1)); });
(void)({ const Value t228292[] = {P16_95348, F7_95352, g_95353, Value(66.0), Value(96.0)}; call(G.pane6_4209, undefined, t228292, uint32_t(5)); });
(void)({ const Value t228293 = P16_95348; ({ const Value t228294[] = {({ const Value t228295[] = {TX(13418)}; call(G.shut_4202, undefined, t228295, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.13)})})}; invoke(t228293, NM(271), SITE(143626), t228294, uint32_t(4)); }); });
(void)({ const Value t228296 = P16_95348; ({ const Value t228297[] = {({ const Value t228298[] = {TX(13419)}; call(G.run4_4203, undefined, t228298, uint32_t(1)); }), Value(1.1), TX(260), Value(0.95)}; invoke(t228296, NM(210), SITE(143627), t228297, uint32_t(4)); }); });
(void)({ const Value t228299 = P16_95348; ({ const Value t228300[] = {({ const Value t228301[] = {TX(13420)}; call(G.run4_4203, undefined, t228301, uint32_t(1)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t228299, NM(210), SITE(143628), t228300, uint32_t(4)); }); });
{ double i_95359 = 0.0;
for (; (i_95359 < 5.0); (i_95359 = (i_95359 + 1.0))) {
{
double y_95360 = (57.6 + (i_95359 * 1.75)); double a2_95361 = (66.0 + (i_95359 * 0.6)); double b_95362 = (92.0 - (i_95359 * 1.7));
(void)({ const Value t228303 = P16_95348; ({ const Value t228304[] = {glue({TX(278), Value(a2_95361), TX(1), Value(y_95360), TX(259), Value(b_95362), TX(1), Value((y_95360 - 0.5))}), Value(0.8), TX(260), Value(0.62)}; invoke(t228303, NM(574), SITE(143629), t228304, uint32_t(4)); }); });
(void)({ const Value t228305 = P16_95348; ({ const Value t228306[] = {glue({TX(278), Value(a2_95361), TX(1), Value((y_95360 + 0.55)), TX(259), Value(b_95362), TX(1), Value((y_95360 + 0.05))}), Value(0.3), TX(281), Value(0.45)}; invoke(t228305, NM(574), SITE(143630), t228306, uint32_t(4)); }); });
}
} }
Value L3_95354 = ({ const Value t228307[] = {TX(13421)}; call(G.shut_4202, undefined, t228307, uint32_t(1)); });
(void)({ const Value t228308 = P16_95348; ({ const Value t228309[] = {L3_95354, TX(404)}; invoke(t228308, NM(135), SITE(143631), t228309, uint32_t(2)); }); });
(void)({ const Value t228310 = P16_95348; ({ const Value t228311[] = {L3_95354, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(260), Value(0.12)}), listed({Value(0.5), TX(260), Value(0.34)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t228310, NM(1871), SITE(143632), t228311, uint32_t(4)); }); });
(void)({ const Value t228312 = P16_95348; ({ const Value t228313[] = {({ const Value t228314[] = {TX(13422)}; call(G.shut_4202, undefined, t228314, uint32_t(1)); }), TX(260), Value(0.16)}; invoke(t228312, NM(135), SITE(143633), t228313, uint32_t(3)); }); });
for (Walk t228315(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t228315.next();) { const Value t228316 = listOf(t228315.now()); Value r_95363 = element(t228316, 0.0); Value c2_95364 = element(t228316, 1.0);
(void)({ const Value t228317 = P16_95348; ({ const Value t228318[] = {({ const Value t228319[] = {Value(86.0), Value(43.0), r_95363}; call(G.ov3_4204, undefined, t228319, uint32_t(3)); }), c2_95364}; invoke(t228317, NM(135), SITE(143634), t228318, uint32_t(2)); }); });
}
(void)({ const Value t228320 = P16_95348; ({ const Value t228321[] = {TX(230), ({ const Value t228322[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4204, undefined, t228322, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t228320, NM(292), SITE(143635), t228321, uint32_t(3)); }); });
(void)({ const Value t228323 = P16_95348; ({ const Value t228324[] = {({ const Value t228325[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4204, undefined, t228325, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t228323, NM(1871), SITE(143636), t228324, uint32_t(4)); }); });
(void)({ const Value t228326 = P16_95348; ({ const Value t228327[] = {TX(13423), Value(0.25), TX(2620), Value(0.5)}; invoke(t228326, NM(574), SITE(143637), t228327, uint32_t(4)); }); });
(void)({ const Value t228328 = P16_95348; ({ const Value t228329[] = {TX(1954), ({ const Value t228330[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov3_4204, undefined, t228330, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t228328, NM(292), SITE(143638), t228329, uint32_t(3)); }); });
(void)({ const Value t228331 = P16_95348; ({ const Value t228332[] = {({ const Value t228333[] = {TX(13424)}; call(G.shut_4202, undefined, t228333, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228331, NM(1871), SITE(143639), t228332, uint32_t(4)); }); });
(void)({ const Value t228334 = P16_95348; ({ const Value t228335[] = {({ const Value t228336[] = {TX(13425)}; call(G.shut_4202, undefined, t228336, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t228334, NM(1871), SITE(143640), t228335, uint32_t(4)); }); });
(void)({ const Value t228337 = P16_95348; ({ const Value t228338[] = {L3_95354, Value(0.5), TX(260), Value(0.7)}; invoke(t228337, NM(574), SITE(143641), t228338, uint32_t(4)); }); });
for (Walk t228339(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t228339.next();) { const Value t228340 = listOf(t228339.now()); Value x_95365 = element(t228340, 0.0); Value y_95366 = element(t228340, 1.0);
(void)({ const Value t228341 = P16_95348; ({ const Value t228342[] = {({ const Value t228343[] = {x_95365, y_95366, Value(0.5)}; call(G.ov3_4204, undefined, t228343, uint32_t(3)); }), TX(260), Value(0.8)}; invoke(t228341, NM(135), SITE(143642), t228342, uint32_t(3)); }); });
}
Value M7_95355 = ({ const Value t228344[] = {TX(13426)}; call(G.half2_4200, undefined, t228344, uint32_t(1)); });
(void)({ const Value t228345 = P16_95348; ({ const Value t228346[] = {M7_95355, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t228345, NM(208), SITE(143643), t228346, uint32_t(2)); }); });
(void)({ const Value t228347 = P16_95348; ({ const Value t228348[] = {M7_95355, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t228347, NM(271), SITE(143644), t228348, uint32_t(4)); }); });
(void)({ const Value t228349 = P16_95348; ({ const Value t228350[] = {TX(13427), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t228349, NM(574), SITE(143645), t228350, uint32_t(4)); }); });
(void)({ const Value t228351 = P16_95348; ({ const Value t228352[] = {({ const Value t228353[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_4205, undefined, t228353, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228351, NM(208), SITE(143646), t228352, uint32_t(2)); }); });
(void)({ const Value t228354 = P16_95348; ({ const Value t228355[] = {({ const Value t228356[] = {TX(13428)}; call(G.half2_4200, undefined, t228356, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t228354, NM(210), SITE(143647), t228355, uint32_t(4)); }); });
Value S37_95356 = ({ const Value t228357[] = {TX(13429)}; call(G.half2_4200, undefined, t228357, uint32_t(1)); });
(void)({ const Value t228358 = P16_95348; ({ const Value t228359[] = {S37_95356, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228358, NM(208), SITE(143648), t228359, uint32_t(2)); }); });
(void)({ const Value t228360 = P16_95348; ({ const Value t228361[] = {S37_95356, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.8), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t228360, NM(271), SITE(143649), t228361, uint32_t(4)); }); });
return undefined;
}
// draw 136701
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95872 = c[0]; Value L3_95873 = c[1]; Value X_95874 = c[2]; 
const Value t229797 = listOf(({ const Value t229796[] = {P16_95872, L3_95873, X_95874, made(SHAPE(2155), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4374, undefined, t229796, uint32_t(4)); })); Value x_95875 = element(t229797, 0.0); Value y_95876 = element(t229797, 1.0);
(void)({ const Value t229798[] = {P16_95872, ({ const Value t229799[] = {Value((num(x_95875) * 0.7)), Value(0.0), Value((num(x_95875) * 0.48)), Value((num(y_95876) - 4.0)), Value(3.0)}; call(G.between4_4385, undefined, t229799, uint32_t(5)); }), Value(0.0), y_95876, Value(0.07)}; call(G.raise_4377, undefined, t229798, uint32_t(5)); });
(void)({ const Value t229800[] = {P16_95872, ({ const Value t229801[] = {Value((num(x_95875) * 0.7)), Value(0.0), Value((num(x_95875) * 0.48)), Value((num(y_95876) - 4.0)), Value(3.0)}; call(G.two7_4383, undefined, t229801, uint32_t(5)); }), Value(0.28)}; call(G.fold_4376, undefined, t229800, uint32_t(3)); });
return undefined;
}
// unit 136791
Value w16222(const Call& c) { (void)c;     Value v_95902 = c[0]; 
double g_95903 = num(({ const Value t229844 = ({ const Value t229842 = global(NM(14), SITE(144005)); ({ Arr* t229843 = array(1); spread(t229843, v_95902); const Value t229843r = invoke(t229842, NM(1791), SITE(144006), t229843->a, uint32_t(t229843->n)); keep(t229843); t229843r; }); }); truthy(t229844) ? t229844 : Value(1.0); }));
return ({ const Value t229845 = v_95902; ({ const Value t229846[] = {Value(function(w16223, "", 1, {Value(g_95903)}, 2))}; invoke(t229845, NM(16), SITE(144007), t229846, uint32_t(1)); }); });
}
// function 136865
Value w16244(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95976 = c.fn->held_()[0]; Box* u_95983 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_95977 = c.fn->held_()[2]; const Value n3_95979 = c.fn->held_()[3];  Value p_95985 = c[0]; Value i_95986 = c[1]; 
Value d_95987 = ({ const Value t229998[] = {({ const Value t229999[] = {element(l_95976, ({ double t230000 = (num(lengthOf(l_95976, SITE(144109))) - 1.0); Jmin(t230000, num(add(i_95986, Value(1.0)))); })), element(l_95976, Jmax(0.0, (num(i_95986) - 1.0)))}; call(G.sub_4394, undefined, t229999, uint32_t(2)); })}; call(G.unit_4397, undefined, t229998, uint32_t(1)); });
(void)(u_95983->v = ({ const Value t230001[] = {(truthy(u_95983->v) ? ({ const Value t230002[] = {u_95983->v, ({ const Value t230003 = d_95987; ({ const Value t230004[] = {Value(function(w16245, "", 1, {Value(reinterpret_cast<uint64_t>(u_95983), 0), d_95987}, 2))}; invoke(t230003, NM(16), SITE(144110), t230004, uint32_t(1)); }); })}; call(G.sub_4394, undefined, t230002, uint32_t(2)); }) : ((std::fabs(num(element(d_95987, 1.0))) < 0.8) ? ({ const Value t230005[] = {d_95987, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_4396, undefined, t230005, uint32_t(2)); }) : ({ const Value t230006[] = {d_95987, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_4396, undefined, t230006, uint32_t(2)); })))}; call(G.unit_4397, undefined, t230001, uint32_t(1)); }));
Value w_95988 = ({ const Value t230007[] = {d_95987, u_95983->v}; call(G.cross4_4396, undefined, t230007, uint32_t(2)); }); Value q2_95989 = (truthy(({ const Value t230008 = global(NM(181), SITE(144111)); ({ const Value t230009[] = {r_95977}; invoke(t230008, NM(1506), SITE(144112), t230009, uint32_t(1)); }); })) ? element(r_95977, i_95986) : r_95977);
return made(SHAPE(2178), {p_95985, d_95987, q2_95989, ({ const Value t230010 = global(NM(181), SITE(144113)); ({ const Value t230011[] = {made(SHAPE(12), {n3_95979}), Value(function(w16246, "", 2, {n3_95979, Value(reinterpret_cast<uint64_t>(u_95983), 0), w_95988}, 2))}; invoke(t230010, NM(139), SITE(144114), t230011, uint32_t(2)); }); })});
}
// function 136890
Value w16253(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_96016 = c.fn->held_()[0];  Value x_96020 = c[0]; 
return ({ const Value t230032[] = {x_96020, tail3_96016}; call(G.at10_4400, undefined, t230032, uint32_t(2)); });
}
// function 136972
Value w16273(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_96125 = c.fn->held_()[0]; const Value tail3_96126 = c.fn->held_()[1];  Value t_96127 = c[0]; 
return ({ const Value t230154 = G.SHAPES3_4402; const Value t230155 = element(t230154, element(element(G.OUT2_1870, place9_96125), 0.0)); ({ const Value t230156[] = {({ const Value t230157[] = {t_96127}; construct(G.Shape_4399, t230157, uint32_t(1)); }), t_96127, tail3_96126}; call(t230155, t230154, t230156, uint32_t(3)); }); });
}
// air 137145
Value w16291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96170 = c[0]; 
Value w_96171 = get(self, NM(4), SITE(144280));
if (!truthy(get(q2_96170, NM(352), SITE(144281)))) {
return undefined;
}
(void)({ const Value t230276 = ({ Obj* t230275 = object(3); copyInto(t230275, get(q2_96170, NM(352), SITE(144282))); t230275->put(NM(2980), Value(false)); t230275->put(NM(1314), null); Value{t230275}; }); set(w_96171, NM(442), t230276, SITE(144283)); t230276; });
if (truthy(get(self, NM(3350), SITE(144284)))) {
(void)({ Value t230278 = get(get(self, NM(3350), SITE(144286)), NM(4), SITE(144287)); ({ const Value t230277 = get(w_96171, NM(442), SITE(144285)); set(t230278, NM(442), t230277, SITE(144288)); t230277; }); });
}
Value F7_96172 = get(q2_96170, NM(158), SITE(144289));
if (truthy(F7_96172)) {
{
Value air_96173 = Value(function(w16292, "air", 1, {F7_96172}, 2));
(void)({ const Value t230279 = air_96173; set(w_96171, NM(527), t230279, SITE(144290)); t230279; });
if (truthy(get(self, NM(3350), SITE(144291)))) {
(void)({ const Value t230280 = air_96173; set(get(get(self, NM(3350), SITE(144292)), NM(4), SITE(144293)), NM(527), t230280, SITE(144294)); t230280; });
}
}
}
return undefined;
}
// air 137152
Value f16292(Value o_96174, Value F7_96172) { 
for (Keys t230281(F7_96172); t230281.next();) { Value k_96175 = t230281.now();
(void)({ const Value t230282 = element(F7_96172, k_96175); put(o_96174, k_96175, t230282); t230282; });
}
return o_96174;
}
Value w16292(const Call& c) { (void)c; const Value F7_96172 = c.fn->held_()[0]; return Value(f16292(c[0], F7_96172)); }
// function 138048
Value w16400(const Call& c) { (void)c;     Value a2_96623 = c[0]; Value b_96624 = c[1]; 
return Value(({ Value t231547 = get(b_96624, NM(134), SITE(145500)); (num(t231547) - num(get(a2_96623, NM(134), SITE(145501)))); }));
}
// veils 138205
Value w16413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96766 = c[0]; Value wide4_96767 = c[1]; Value O2_96768 = c[2]; 
Value gl_96769 = get(self, NM(344), SITE(145591)); Value g_96770 = get(gl_96769, NM(271), SITE(145592));
bool any2_96771 = false;
for (Walk t231734(listed({({ const Value t231736 = ({ Arr* t231735 = array(1); spread(t231735, wide4_96767); Value{t231735}; }); ({ const Value t231737[] = {Value(function(w16414, "", 2, {}, 2))}; invoke(t231736, NM(68), SITE(145593), t231737, uint32_t(1)); }); }), near13_96766})); t231734.next();) { Value l_96774 = t231734.now();
for (Walk t231738(l_96774); t231738.next();) { Value q2_96775 = t231738.now();
for (Walk t231739(get(q2_96775, NM(472), SITE(145594))); t231739.next();) { Value i_96776 = t231739.now();
if (truthy(({ const Value t231743 = ({ Value t231741; t231741 = ({ const Value t231742 = i_96776; if (t231742.none()) goto L231740; get(t231742, NM(270), SITE(145595)); }); L231740: t231741; }); !truthy(t231743) ? t231743 : Value(equal(get(get(i_96776, NM(270), SITE(145596)), NM(57), SITE(145597)), TX(2469))); }))) {
{
if (!any2_96771) {
{
(void)(any2_96771 = true);
(void)({ const Value t231744 = gl_96769; ({ const Value t231745[] = {TX(2469)}; invoke(t231744, NM(763), SITE(145598), t231745, uint32_t(1)); }); });
(void)({ const Value t231746 = g_96770; ({ const Value t231747[] = {Value(false)}; invoke(t231746, NM(1740), SITE(145599), t231747, uint32_t(1)); }); });
}
}
Value k_96777 = ({ const Value t231748 = get(q2_96775, NM(1851), SITE(145600)); !t231748.none() ? t231748 : Value(1.0); });
if ((!equal(l_96774, near13_96766) && less(k_96777, Value(0.0), 0))) {
continue;
}
(void)({ k_96777; undefined; });
(void)({ const Value t231749 = gl_96769; ({ const Value t231750[] = {TX(659), ({ const Value t231751[] = {q2_96775}; call(O2_96768, undefined, t231751, uint32_t(1)); })}; invoke(t231749, NM(206), SITE(145601), t231750, uint32_t(2)); }); });
(void)({ const Value t231752 = gl_96769; ({ const Value t231753[] = {get(i_96776, NM(270), SITE(145602))}; invoke(t231752, NM(339), SITE(145603), t231753, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(75), SITE(145604)), SITE(145605)))) {
{
Value n3_96778 = ({ const Value t231754 = self; invoke(t231754, NM(1625), SITE(145606), nullptr, uint32_t(0)); });
if (truthy(n3_96778)) {
{
if (!any2_96771) {
{
(void)(any2_96771 = true);
(void)({ const Value t231755 = gl_96769; ({ const Value t231756[] = {TX(2469)}; invoke(t231755, NM(763), SITE(145607), t231756, uint32_t(1)); }); });
(void)({ const Value t231757 = g_96770; ({ const Value t231758[] = {Value(false)}; invoke(t231757, NM(1740), SITE(145608), t231758, uint32_t(1)); }); });
}
}
(void)({ const Value t231759 = gl_96769; ({ const Value t231760[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231759, NM(206), SITE(145609), t231760, uint32_t(2)); }); });
(void)({ const Value t231761 = gl_96769; ({ const Value t231762[] = {TX(2469), get(self, NM(1128), SITE(145610)), n3_96778}; invoke(t231761, NM(945), SITE(145611), t231762, uint32_t(3)); }); });
}
}
}
}
if (any2_96771) {
(void)({ const Value t231763 = g_96770; ({ const Value t231764[] = {Value(true)}; invoke(t231763, NM(1740), SITE(145612), t231764, uint32_t(1)); }); });
}
return undefined;
}
// function 139611
Value w16494(const Call& c) { (void)c;   Box* s2_97320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_97320->v = Value(({ Value t233352 = s2_97320->v; double(i32(num(t233352)) ^ i32(double(int32_t(u32(num(s2_97320->v)) << (u32(13.0) & 31))))); })));
(void)(s2_97320->v = Value(({ Value t233353 = s2_97320->v; double(i32(num(t233353)) ^ i32(double(u32(num(s2_97320->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_97320->v = Value(({ Value t233354 = s2_97320->v; double(i32(num(t233354)) ^ i32(double(int32_t(u32(num(s2_97320->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_97320->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// wall5 139889
Value f16522(Value h4_97495, double lo_97496, Value hi_97497, double u0_97498, double u1_97499, double near13_97488, Value X_97482, Value Y_97483, Value x_97480, Value F7_97484, Value R5_97481) { Globals& G = *now_; if (missing(u0_97498)) u0_97498 = 0.0; if (missing(u1_97499)) u1_97499 = 1.0; 
double d1_97500 = f16520(element(h4_97495, 0.0), R5_97481); double d0_97501 = Jmax(near13_97488, f16520(element(h4_97495, 1.0), R5_97481));
if ((d1_97500 <= (d0_97501 + 0.2))) {
return undefined;
}
Value p_97502 = ({ const Value t233754[] = {Value(d0_97501), Value(d1_97500), Value(u0_97498)}; call(G.mix3_257, undefined, t233754, uint32_t(3)); }); Value q2_97503 = ({ const Value t233755[] = {Value(d0_97501), Value(d1_97500), Value(u1_97499)}; call(G.mix3_257, undefined, t233755, uint32_t(3)); }); Value Z6_97504 = ({ Value t233756 = f16521(element(h4_97495, 2.0), R5_97481); add(t233756, Value((num(element(h4_97495, 2.0)) * 6.4))); }); Value x02_97505 = ({ const Value t233757[] = {Z6_97504, p_97502}; call(X_97482, undefined, t233757, uint32_t(2)); }); Value x12_97506 = ({ const Value t233758[] = {Z6_97504, q2_97503}; call(X_97482, undefined, t233758, uint32_t(2)); }); Value y02_97507 = ({ const Value t233759[] = {p_97502}; call(Y_97483, undefined, t233759, uint32_t(1)); }); Value y12_97508 = ({ const Value t233760[] = {q2_97503}; call(Y_97483, undefined, t233760, uint32_t(1)); });
(void)({ const Value t233761 = x_97480; ({ const Value t233762[] = {x02_97505, add(y02_97507, Value(((lo_97496 * num(F7_97484)) / num(p_97502))))}; invoke(t233761, NM(193), SITE(147381), t233762, uint32_t(2)); }); });
(void)({ const Value t233763 = x_97480; ({ const Value t233764[] = {x12_97506, add(y12_97508, Value(((lo_97496 * num(F7_97484)) / num(q2_97503))))}; invoke(t233763, NM(192), SITE(147382), t233764, uint32_t(2)); }); });
(void)({ const Value t233765 = x_97480; ({ const Value t233766[] = {x12_97506, add(y12_97508, Value(((num(hi_97497) * num(F7_97484)) / num(q2_97503))))}; invoke(t233765, NM(192), SITE(147383), t233766, uint32_t(2)); }); });
(void)({ const Value t233767 = x_97480; ({ const Value t233768[] = {x02_97505, add(y02_97507, Value(((num(hi_97497) * num(F7_97484)) / num(p_97502))))}; invoke(t233767, NM(192), SITE(147384), t233768, uint32_t(2)); }); });
(void)({ const Value t233769 = x_97480; invoke(t233769, NM(191), SITE(147385), nullptr, uint32_t(0)); });
return undefined;
}
// P16 140269
Value f16550(Value o_97592, Value L3_97584, double k__97585, Value S37_97586) { 
return ({ const Value t233956 = ({ const Value t233954 = L3_97584; ({ const Value t233955[] = {o_97592}; invoke(t233954, NM(302), SITE(147561), t233955, uint32_t(1)); }); }); ({ const Value t233957[] = {Value(function(w16551, "", 2, {Value(k__97585), S37_97586, o_97592}, 2))}; invoke(t233956, NM(16), SITE(147562), t233957, uint32_t(1)); }); });
}
// loft_ 141005
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98023 = c[0]; Value L3_98024 = c[1]; Value s2_98025 = c[2]; 
Value G17_98026 = ({ const Value t235405 = self; ({ const Value t235406[] = {K_98023, s2_98025}; invoke(t235405, NM(3422), SITE(148882), t235406, uint32_t(2)); }); }); Value m3_98027 = get(self, NM(231), SITE(148883)); Value F7_98028 = get(get(get(self, NM(344), SITE(148884)), NM(3371), SITE(148885)), NM(3421), SITE(148886)); Value o_98029 = ({ const Value t235408 = self; Value t235407 = get(t235408, NM(612), SITE(148887)); if (!truthy(t235407)) { t235407 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t235408, NM(612), t235407, SITE(148888)); } t235407; }); double k_98030 = (0.85 * num(element(F7_98028, 3.0)));
{ double i_98031 = 0.0;
for (; (i_98031 < 3.0); (i_98031 = (i_98031 + 1.0))) {
{
Value q2_98032 = element(m3_98027, (12.0 + i_98031));
{ double n3_98033 = 0.0;
for (; (n3_98033 < 3.0); (n3_98033 = (n3_98033 + 1.0))) {
(void)(q2_98032 = ({ Value t235415 = q2_98032; add(t235415, Value(({ double t235414 = ((108.0 + (0.6 * num(({ const Value t235411[] = {({ Value t235412 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t235412, n3_98033); }), element(G17_98026, n3_98033), Value(0.3)}; call(G.mix3_257, undefined, t235411, uint32_t(3)); })))) / 255.0); (t235414 * num(element(m3_98027, ({ double t235413 = (n3_98033 * 4.0); (t235413 + i_98031); })))); }))); }));
} }
(void)({ double t235419 = i_98031; ({ const Value t235418 = ({ const Value t235416[] = {({ const Value t235417[] = {q2_98032, Value((num(element(F7_98028, i_98031)) * 0.92)), Value(k_98030)}; call(G.mix3_257, undefined, t235417, uint32_t(3)); })}; call(G.clamp4_256, undefined, t235416, uint32_t(1)); }); put(o_98029, Value(t235419), t235418); t235418; }); });
}
} }
(void)({ const Value t235421 = (equal(get(get(get(self, NM(4), SITE(148890)), NM(79), SITE(148891)), NM(50), SITE(148892)), TX(82)) ? Value(1.0) : ({ const Value t235420[] = {get(L3_98024, NM(230), SITE(148889)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t235420, uint32_t(3)); })); put(o_98029, Value(3.0), t235421); t235421; });
return o_98029;
}
// round 141335
Value w16665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_98326 = c[0]; Value h4_98327 = c[1]; Value r_98328 = c[2]; Value t235997 = c[3]; if (t235997.undef()) t235997 = Value(1.0); Value k_98329 = t235997; 
Value q2_98330 = Value(array());
{ double i_98331 = 0.0;
for (; (i_98331 < 10.0); (i_98331 = (i_98331 + 1.0))) {
(void)({ const Value t235999 = q2_98330; ({ const Value t236000[] = {listed({add(b_98326, Value((num(r_98328) * std::cos(((i_98331 * M_PI) / 5.0))))), add(h4_98327, Value(({ double t236001 = (num(r_98328) * num(k_98329)); (t236001 * std::sin(((i_98331 * M_PI) / 5.0))); })))})}; invoke(t235999, NM(2), SITE(149272), t236000, uint32_t(1)); }); });
} }
return q2_98330;
}
// sh3 141389
Value w16682(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98413 = c[0]; Value b_98414 = c[1]; 
return ({ const Value t236168[] = {({ Arr* t236169 = array(2); spread(t236169, ({ const Value t236170 = a2_98413; ({ const Value t236171[] = {Value(function(w16683, "", 2, {a2_98413, self}, 2))}; invoke(t236170, NM(16), SITE(149359), t236171, uint32_t(1)); }); })); spread(t236169, ({ const Value t236174 = ({ const Value t236173 = ({ Arr* t236172 = array(1); spread(t236172, b_98414); Value{t236172}; }); invoke(t236173, NM(228), SITE(149360), nullptr, uint32_t(0)); }); ({ const Value t236175[] = {Value(function(w16684, "", 2, {b_98414, self}, 2))}; invoke(t236174, NM(16), SITE(149361), t236175, uint32_t(1)); }); })); Value{t236169}; }), Value(true)}; call(G.curve4_4587, undefined, t236168, uint32_t(2)); });
}
// door 142342
Value w16750(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98666 = c[0]; 
(void)({ const Value t237398 = D10_98666; ({ const Value t237399[] = {({ const Value t237400 = D10_98666; ({ const Value t237401[] = {Value(0.0), Value(60.0)}; invoke(t237400, NM(1208), SITE(149979), t237401, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.55), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.08)})})}; invoke(t237398, NM(271), SITE(149980), t237399, uint32_t(2)); }); });
(void)({ const Value t237402 = D10_98666; ({ const Value t237403[] = {TX(13611), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237402, NM(210), SITE(149981), t237403, uint32_t(4)); }); });
Value I2_98667 = TX(13762);
(void)({ const Value t237404 = D10_98666; ({ const Value t237405[] = {I2_98667, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t237404, NM(208), SITE(149982), t237405, uint32_t(2)); }); });
(void)({ const Value t237406 = D10_98666; ({ const Value t237407[] = {I2_98667, listed({listed({Value(0.0), TX(260), Value(0.62)}), listed({Value(0.7), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t237406, NM(271), SITE(149983), t237407, uint32_t(2)); }); });
(void)({ const Value t237408 = D10_98666; ({ const Value t237409[] = {I2_98667, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237408, NM(48), SITE(149984), t237409, uint32_t(4)); }); });
(void)({ const Value t237410 = D10_98666; ({ const Value t237411[] = {({ const Value t237412 = D10_98666; ({ const Value t237413[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237412, NM(84), SITE(149985), t237413, uint32_t(5)); }); }), TX(260)}; invoke(t237410, NM(208), SITE(149986), t237411, uint32_t(2)); }); });
(void)({ const Value t237414 = D10_98666; ({ const Value t237415[] = {({ const Value t237416 = D10_98666; ({ const Value t237417[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237416, NM(84), SITE(149987), t237417, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237414, NM(48), SITE(149988), t237415, uint32_t(4)); }); });
(void)({ const Value t237418 = D10_98666; ({ const Value t237419[] = {({ const Value t237420 = D10_98666; ({ const Value t237421[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t237420, NM(84), SITE(149989), t237421, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t237418, NM(208), SITE(149990), t237419, uint32_t(4)); }); });
for (Walk t237422(listed({Value(22.0), Value(24.4)})); t237422.next();) { Value h4_98668 = t237422.now();
(void)({ const Value t237423 = D10_98666; ({ const Value t237424[] = {listed({listed({Value(22.0), h4_98668}), listed({Value(60.0), h4_98668})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t237423, NM(210), SITE(149991), t237424, uint32_t(4)); }); });
}
(void)({ const Value t237425[] = {D10_98666, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4601, undefined, t237425, uint32_t(6)); });
return undefined;
}
// constructor 143027
Value w16792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t238196[] = {call(G.sheet6_4612, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t238196, uint32_t(1), fresh); });
(void)({ Value t238198 = get(self, NM(78), SITE(150375)); ({ const Value t238197 = Value(function(w16793, "", 0, {}, 2)); set(t238198, NM(2435), t238197, SITE(150376)); t238197; }); });
return self;
}
// function 143119
Value w16812(const Call& c) { (void)c;   const Value v_98848 = c.fn->held_()[0]; const Value L3_98847 = c.fn->held_()[1];  Value n3_98850 = c[0]; Value i_98851 = c[1]; 
return Value(({ double t238258 = (num(n3_98850) * 0.8); (t238258 + ({ Value t238257 = element(v_98848, i_98851); (num(t238257) * (0.035 + (0.05 * num(({ const Value t238256 = get(L3_98847, NM(230), SITE(150431)); truthy(t238256) ? t238256 : Value(0.0); }))))); })); }));
}
// function 143363
Value w16829(const Call& c) { (void)c;     Value g_98993 = c[0]; 
return get(g_98993, NM(723), SITE(150996));
}
// function 143974
Value w16878(const Call& c) { (void)c;     Value p_99224 = c[0]; 
return element(p_99224, 0.0);
}
// pat 144197
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value o_99308 = c[0]; Value u_99309 = c[1]; 
(void)({ const Value t239344[] = {o_99308, Value(G.STAND2_4685), Value(3.0), Value(14.0), TX(2203), TX(2830)}; call(G.pose2_4701, undefined, t239344, uint32_t(6)); });
(void)({ const double t239345 = 0.36; put(o_99308, Value(11.0), Value(t239345)); t239345; });
(void)({ const double t239347 = ((-0.12) + ({ double t239346 = (0.06 * std::fabs(std::sin(((num(u_99309) * G.TAU62_4661) * 1.3)))); (t239346 * (less(u_99309, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_99308, Value(12.0), Value(t239347)); t239347; });
return undefined;
}
// exhale 144935
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99475 = c[0]; Value life_99476 = c[1]; Value size2_99477 = c[2]; Value t239913 = c[3]; if (t239913.undef()) t239913 = Value(1.0); Value push_99478 = t239913; 
if (truthy(get(self, NM(1237), SITE(151816)))) {
{
double f3_99483 = (1.0 - num(({ const Value t239914[] = {Value(((num(({ const Value t239915 = get(self, NM(2216), SITE(151817)); truthy(t239915) ? t239915 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4666, undefined, t239914, uint32_t(1)); })));
if (((f3_99483 <= 0.0) || less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(f3_99483), 1))) {
return undefined;
}
(void)(life_99476 = Value((num(life_99476) * (0.3 + (0.25 * f3_99483)))));
(void)(size2_99477 = Value((num(size2_99477) * (0.5 + (0.25 * f3_99483)))));
(void)(push_99478 = Value(1.6));
}
}
Value g_99479 = get(self, NM(3238), SITE(151818)); Value x_99480 = get(self, NM(260), SITE(151819)); bool up6_99481 = equal(get(self, NM(57), SITE(151820)), TX(1632)); Value n3_99482 = lengthOf(get(g_99479, NM(1789), SITE(151821)), SITE(151822));
{ double i_99484 = (less(n3_99482, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * num(n3_99482))) | i32(0.0)) : 0.0); double k_99485 = 0.0;
for (; (k_99485 < Jmin(num(n3_99482), 2.0)); (k_99485 = (k_99485 + 1.0)), (void)(i_99484 = Jmod((i_99484 + 1.0), num(n3_99482)))) {
{
Value q2_99486 = ({ Value t239917 = get(g_99479, NM(1789), SITE(151823)); element(t239917, i_99484); });
(void)({ const Value t239918 = self; ({ const Value t239919[] = {get(q2_99486, NM(7), SITE(151824)), get(q2_99486, NM(8), SITE(151825))}; invoke(t239918, NM(1074), SITE(151826), t239919, uint32_t(2)); }); });
(void)({ const Value t239920 = self; ({ const Value t239921[] = {type_99475, add(x_99480, get(self, NM(1883), SITE(151827))), get(self, NM(3512), SITE(151828)), Value(({ Value t239924 = get(self, NM(194), SITE(151829)); (num(t239924) - ({ Value t239923 = (up6_99481 ? Value(0.3) : ({ const Value t239922[] = {Value(0.6), Value(1.6)}; call(G.between3_3875, undefined, t239922, uint32_t(2)); })); (num(t239923) * num(push_99478)); })); })), (up6_99481 ? Value(({ Value t239926 = ({ const Value t239925[] = {Value(1.2), Value(2.4)}; call(G.between3_3875, undefined, t239925, uint32_t(2)); }); (num(t239926) * num(push_99478)); })) : ({ const Value t239927[] = {Value(0.0), Value(0.35)}; call(G.between3_3875, undefined, t239927, uint32_t(2)); })), Value(({ Value t239929 = life_99476; (num(t239929) * num(({ const Value t239928[] = {Value(0.8), Value(1.2)}; call(G.between3_3875, undefined, t239928, uint32_t(2)); }))); })), size2_99477}; invoke(t239920, NM(949), SITE(151830), t239921, uint32_t(7)); }); });
}
} }
return undefined;
}
// stripes 145362
Value w16985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99709 = c[0]; Value s2_99710 = c[1]; Value o_99711 = c[2]; 
bool bike2_99712 = equal(get(self, NM(57), SITE(152483)), TX(1572));
return made(SHAPE(2282), {get(self, NM(1889), SITE(152484)), s2_99710, o_99711, ({ const Value t240831 = get(t_99709, NM(3583), SITE(152485)); truthy(t240831) ? t240831 : Value(1.0); }), Value(bike2_99712)});
}
// arm 146238
Value w17029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100166 = c[0]; Value ox_100167 = c[1]; Value y_100168 = c[2]; Value k_100169 = c[3]; 
Value f3_100170 = get(self, NM(2750), SITE(153721)); Value q2_100171 = ({ const Value t242154 = self; invoke(t242154, NM(684), SITE(153722), nullptr, uint32_t(0)); }); Value s2_100172 = get(q2_100171, NM(668), SITE(153723));
if (less(s2_100172, Value(0.02), 0)) {
return undefined;
}
Value look7_100173 = ({ const Value t242155 = self; invoke(t242155, NM(801), SITE(153724), nullptr, uint32_t(0)); }); Value T5_100174 = ({ const Value t242156 = get(self, NM(318), SITE(153725)); truthy(t242156) ? t242156 : Value(function(w17030, "", 1, {}, 2)); }); Value line9_100175 = ({ const Value t242157 = get(self, NM(2620), SITE(153726)); truthy(t242157) ? t242157 : TX(506); }); Value cloth4_100176 = ({ const Value t242158[] = {get(look7_100173, NM(188), SITE(153727))}; call(T5_100174, undefined, t242158, uint32_t(1)); }); Value skin3_100177 = ({ const Value t242159[] = {get(look7_100173, NM(99), SITE(153728))}; call(T5_100174, undefined, t242159, uint32_t(1)); }); Value was_100178 = G.Fk_4711;
(void)({ const Value t242160 = x_100166; invoke(t242160, NM(35), SITE(153729), nullptr, uint32_t(0)); });
(void)({ const Value t242162 = ({ const Value t242161 = TX(109); set(x_100166, NM(183), t242161, SITE(153730)); t242161; }); set(x_100166, NM(184), t242162, SITE(153731)); t242162; });
Value a2_100181 = undefined; Value b_100182 = undefined; Box* c2_100183 = box(undefined);
double w_100184 = (num(get(q2_100171, NM(120), SITE(153732))) * 0.12);
Value h4_100185 = ({ const Value t242163 = self; invoke(t242163, NM(728), SITE(153733), nullptr, uint32_t(0)); });
(void)(a2_100181 = listed({Value((num(element(h4_100185, 0.0)) - 0.06)), Value((num(element(h4_100185, 1.0)) - 0.3))}));
(void)(b_100182 = listed({add(element(h4_100185, 0.0), Value(0.1)), ({ const Value t242164[] = {Value((num(element(h4_100185, 1.0)) - 0.34)), add(element(h4_100185, 1.0), Value(0.02)), s2_100172}; call(G.mix13_4667, undefined, t242164, uint32_t(3)); })}));
(void)(c2_100183->v = listed({add(add(element(h4_100185, 0.0), Value(0.12)), Value(w_100184)), ({ const Value t242165[] = {Value((num(element(h4_100185, 1.0)) - 0.3)), ({ Value t242166 = add(element(h4_100185, 1.0), Value(0.29)); add(t242166, get(q2_100171, NM(1030), SITE(153734))); }), s2_100172}; call(G.mix13_4667, undefined, t242165, uint32_t(3)); })}));
(void)(G.Fk_4711 = k_100169);
(void)({ Value t242167 = f17031(element(a2_100181, 0.0), ox_100167, k_100169); double t242168 = f17032(element(a2_100181, 1.0), y_100168, k_100169); Value t242169 = f17031(element(b_100182, 0.0), ox_100167, k_100169); double t242170 = f17032(element(b_100182, 1.0), y_100168, k_100169); Value t242171 = f17031(element(c2_100183->v, 0.0), ox_100167, k_100169); f5065(x_100166, 0.082, t242167, Value(t242168), t242169, Value(t242170), t242171, Value(f17032(element(c2_100183->v, 1.0), y_100168, k_100169)), line9_100175, cloth4_100176); });
double dx_100186 = ({ Value t242172 = element(c2_100183->v, 0.0); (num(t242172) - num(element(b_100182, 0.0))); }); double dy_100187 = ({ Value t242173 = element(c2_100183->v, 1.0); (num(t242173) - num(element(b_100182, 1.0))); }); double l_100188 = ({ const double t242174 = Jhypot(dx_100186, dy_100187); truthy(t242174) ? t242174 : 1.0; }); double ux_100189 = (dx_100186 / l_100188); double uy_100190 = (dy_100187 / l_100188); Value at15_100191 = Value(function(w17033, "at15", 2, {Value(reinterpret_cast<uint64_t>(c2_100183), 0), Value(ux_100189), Value(uy_100190), ox_100167, k_100169, y_100168}, 2));
(void)f17034((less(k_100169, Value(14.0), 0) ? 0.8 : 1.6), line9_100175, k_100169, x_100166, at15_100191, f3_100170);
(void)f17034(0.0, skin3_100177, k_100169, x_100166, at15_100191, f3_100170);
(void)(G.Fk_4711 = was_100178);
(void)({ const Value t242175 = x_100166; invoke(t242175, NM(40), SITE(153735), nullptr, uint32_t(0)); });
return undefined;
}
// wide 147447
Value w17120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100824 = c[0]; Value box10_100825 = c[1]; Value q2_100826 = c[2]; 
double more8_100827 = (truthy(get(q2_100826, NM(1849), SITE(155165))) ? 0.5 : 1.0); double base10_100828 = (truthy(get(q2_100826, NM(2052), SITE(155166))) ? 0.33 : 0.29); Value C6_100829 = ({ const bool t243793 = equal(get(q2_100826, NM(1383), SITE(155167)), Value(2.0)); !t243793 ? Value(t243793) : ({ Value t243791; t243791 = ({ const Value t243792 = element(G.ENDS2_4389, i_100824); if (t243792.none()) goto L243790; get(t243792, NM(1491), SITE(155168)); }); L243790: t243791; }); });
if (!truthy(C6_100829)) {
return Value((base10_100828 + (more8_100827 * (equal(get(q2_100826, NM(1383), SITE(155173)), Value(0.0)) ? (truthy(get(q2_100826, NM(2052), SITE(155169))) ? 0.11 : 0.025) : (truthy(({ const bool t243795 = equal(get(q2_100826, NM(1383), SITE(155172)), Value(1.0)); !t243795 ? Value(t243795) : ({ const Value t243794[] = {i_100824}; call(G.lensOf_4648, undefined, t243794, uint32_t(1)); }); })) ? (truthy(get(q2_100826, NM(2052), SITE(155170))) ? 0.09 : 0.07) : (truthy(get(q2_100826, NM(2052), SITE(155171))) ? 0.17 : 0.13))))));
}
return ({ const Value t243796[] = {Value(({ double t243800 = (-num(({ const Value t243797 = G.Cab_4632; ({ const Value t243798[] = {i_100824, box10_100825, ({ const Value t243799[] = {box10_100825}; call(G.scaleOf_4756, undefined, t243799, uint32_t(1)); }), q2_100826}; invoke(t243797, NM(3623), SITE(155174), t243798, uint32_t(4)); }); }))); (t243800 / num(get(box10_100825, NM(209), SITE(155175)))); })), Value(base10_100828), Value((truthy(get(q2_100826, NM(2052), SITE(155176))) ? 0.48 : 0.42))}; call(G.clamp21_4754, undefined, t243796, uint32_t(3)); });
}
// function 148128
Value w17181(const Call& c) { (void)c;   const Value FIN_101174 = c.fn->held_()[0];  Value s2_101187 = c[0]; 
return Value(({ Value t245164 = element(s2_101187, 1.0); less(t245164, add(FIN_101174, Value(3.0)), 2); }));
}
// save 148420
Value w17222(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245364[] = {G.G16_4787, G.D8_4796}; call(G.write_4790, undefined, t245364, uint32_t(2)); });
}
// function 150199
Value w17429(const Call& c) { Globals& G = *now_; (void)c;     Value e_101854 = c[0]; 
return Value(({ double t247705 = ({ Value t247702 = ({ Value t247698 = ({ const Value t247697[] = {e_101854, TX(2114), TX(14166), TX(216)}; call(G.at13_4849, undefined, t247697, uint32_t(4)); }); add(t247698, Value((0.7 * num(get(e_101854, NM(1659), SITE(159010)))))); }); (num(t247702) * num(({ Value t247701 = ({ const Value t247699 = e_101854; ({ const Value t247700[] = {Value((-7.0)), Value(0.0)}; invoke(t247699, NM(410), SITE(159011), t247700, uint32_t(2)); }); }); add(t247701, Value((0.3 * num(get(e_101854, NM(357), SITE(159012)))))); }))); }); (t247705 * num(({ const Value t247703 = e_101854; ({ const Value t247704[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t247703, NM(427), SITE(159013), t247704, uint32_t(3)); }); }))); }));
}
// function 150257
Value w17483(const Call& c) { (void)c;     Value e_101908 = c[0]; 
return Value((({ double t248125 = ({ double t248122 = ({ Value t248119 = ({ const Value t248115 = e_101908; ({ const Value t248116[] = {TX(115), TX(8162), TX(1899), TX(232), TX(1999)}; invoke(t248115, NM(54), SITE(159215), t248116, uint32_t(5)); }); }); (num(t248119) * (truthy(({ const Value t248117 = e_101908; ({ const Value t248118[] = {TX(251)}; invoke(t248117, NM(54), SITE(159216), t248118, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t248122 * num(({ const Value t248120 = e_101908; ({ const Value t248121[] = {Value((-1.0)), Value(4.0)}; invoke(t248120, NM(410), SITE(159217), t248121, uint32_t(2)); }); }))); }); (t248125 * num(add(Value(0.35), ({ const Value t248123 = e_101908; ({ const Value t248124[] = {Value(205.0), Value(335.0)}; invoke(t248123, NM(427), SITE(159218), t248124, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150326
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value e_101972 = c[0]; 
return Value(({ double t248553 = ({ Value t248549 = get(e_101972, NM(1659), SITE(159415)); (num(t248549) * (1.0 - num(({ const Value t248548[] = {get(e_101972, NM(142), SITE(159416)), Value((-7.0)), Value((-3.0))}; call(G.up3_4847, undefined, t248548, uint32_t(3)); })))); }); (t248553 * num(({ Value t248552 = ({ Value t248551 = ({ double t248550 = (0.4 * num(get(e_101972, NM(298), SITE(159417)))); add(Value(t248550), get(e_101972, NM(3775), SITE(159418))); }); add(t248551, get(e_101972, NM(357), SITE(159419))); }); add(t248552, get(e_101972, NM(3774), SITE(159420))); }))); }));
}
// function 150355
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value e_102000 = c[0]; 
return Value((num(({ const Value t248806[] = {e_102000, TX(216), TX(14213), TX(2177)}; call(G.at13_4849, undefined, t248806, uint32_t(4)); })) * 0.7));
}
// function 150362
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value e_102006 = c[0]; 
return Value(({ double t248848 = ({ double t248845 = ({ Value t248843 = ({ Value t248842 = ({ const Value t248839[] = {e_102006, TX(149), TX(6724), TX(206)}; call(G.at13_4849, undefined, t248839, uint32_t(4)); }); add(t248842, ({ const Value t248840 = e_102006; ({ const Value t248841[] = {TX(6602), Value(3000.0)}; invoke(t248840, NM(2270), SITE(159541), t248841, uint32_t(2)); }); })); }); (num(t248843) * (equal(get(e_102006, NM(1983), SITE(159542)), Value(6.0)) ? 1.0 : 0.0)); }); (t248845 * num(({ const Value t248844[] = {e_102006, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4850, undefined, t248844, uint32_t(4)); }))); }); (t248848 * (1.0 - num(({ const Value t248846 = e_102006; ({ const Value t248847[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t248846, NM(427), SITE(159543), t248847, uint32_t(3)); }); })))); }));
}
// function 150580
Value w17734(const Call& c) { (void)c;     Value e_102167 = c[0]; 
return Value((({ double t249716 = ({ Value t249713 = ({ const Value t249710 = e_102167; ({ const Value t249711[] = {TX(1951), TX(232), TX(84)}; invoke(t249710, NM(54), SITE(160005), t249711, uint32_t(3)); }); }); (num(t249713) * num(({ Value t249712 = get(e_102167, NM(357), SITE(160006)); add(t249712, Value((0.6 * num(get(e_102167, NM(3775), SITE(160007)))))); }))); }); (t249716 * num(({ const Value t249714 = e_102167; ({ const Value t249715[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t249714, NM(427), SITE(160008), t249715, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150608
Value w17770(const Call& c) { (void)c;     Value e_102203 = c[0]; 
return Value(({ double t249988 = ({ Value t249985 = ({ Value t249983 = ({ Value t249982 = get(e_102203, NM(357), SITE(160151)); add(t249982, get(e_102203, NM(3775), SITE(160152))); }); add(t249983, Value((0.2 * num(get(e_102203, NM(298), SITE(160153)))))); }); (num(t249985) * (truthy(({ const Value t249984 = get(e_102203, NM(1368), SITE(160154)); truthy(t249984) ? t249984 : Value(less(get(e_102203, NM(141), SITE(160155)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t249988 * num(({ const Value t249986 = e_102203; ({ const Value t249987[] = {TX(3419), TX(84), TX(232)}; invoke(t249986, NM(54), SITE(160156), t249987, uint32_t(3)); }); }))); }));
}
// function 150805
Value w17801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102280 = c[0]; 
return ({ const Value t250393 = ({ Value t250391 = G.HOUSES_4877; element(t250391, get(i_102280, NM(124), SITE(160488))); }); !truthy(t250393) ? t250393 : Value((std::fabs(({ Value t250392 = get(i_102280, NM(78), SITE(160489)); (num(t250392) - num(get(self, NM(1821), SITE(160490)))); })) < 2600.0)); });
}
// warm 151343
Value w17871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_102552 = c[0]; 
return ({ const Value t251326 = self; ({ const Value t251327[] = {L3_102552}; invoke(t251326, NM(542), SITE(161403), t251327, uint32_t(1)); }); });
}
// turn 152465
Value w17983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253055 = c[0]; if (t253055.undef()) t253055 = Value(0.25); Value s2_103041 = t253055; 
if (truthy(({ const Value t253057 = get(self, NM(585), SITE(163050)); !truthy(t253057) ? t253057 : Value(({ Value t253056 = get(self, NM(2072), SITE(163051)); equal(t253056, get(get(self, NM(209), SITE(163052)), NM(2072), SITE(163053))); })); }))) {
{ try {
(void)({ const Value t253059 = get(get(self, NM(585), SITE(163054)), NM(793), SITE(163055)); ({ const Value t253060[] = {({ const Value t253061 = self; invoke(t253061, NM(793), SITE(163056), nullptr, uint32_t(0)); }), get(get(self, NM(2072), SITE(163057)), NM(3736), SITE(163058)), s2_103041}; invoke(t253059, NM(3738), SITE(163059), t253060, uint32_t(3)); }); });
(void)({ const Value t253062 = get(get(self, NM(372), SITE(163060)), NM(3756), SITE(163061)); ({ const Value t253063[] = {element(({ Value t253064 = G.PLACE3_4900; element(t253064, get(self, NM(884), SITE(163062))); }), 1.0), get(get(self, NM(2072), SITE(163063)), NM(3736), SITE(163064)), Value((num(s2_103041) / 3.0))}; invoke(t253062, NM(3738), SITE(163065), t253063, uint32_t(3)); }); });
}
 catch (Thrown& t253058) { (void)t253058; 
} }
}
return undefined;
}
// air 152490
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253102; t253102 = ({ const Value t253103 = get(self, NM(75), SITE(163096)); if (t253103.none()) goto L253101; lengthOf(t253103, SITE(163097)); }); L253101: t253102; }))) {
return null;
}
double t_103055 = ({ Value t253106 = ({ Value t253105 = ({ const Value t253104 = self; invoke(t253104, NM(2079), SITE(163098), nullptr, uint32_t(0)); }); add(t253105, get(self, NM(144), SITE(163099))); }); Jmod(num(t253106), num(get(self, NM(305), SITE(163100)))); }); Value q2_103056 = ({ const Value t253107 = get(self, NM(75), SITE(163101)); ({ const Value t253108[] = {Value(function(w17991, "", 1, {Value(t_103055)}, 2))}; invoke(t253107, NM(1778), SITE(163102), t253108, uint32_t(1)); }); });
return made(SHAPE(2425), {q2_103056, Value(({ double t253109 = (t_103055 - num(get(q2_103056, NM(54), SITE(163103)))); (t253109 - G.GAP3_4898); }))});
}
// reply 152963
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103341 = c[0]; Value t253960 = c[1]; if (t253960.undef()) t253960 = Value(0.5); Value chance_103342 = t253960; 
Value l_103343 = ({ const Value t253961 = global(NM(51), SITE(163771)); ({ const Value t253962[] = {get(self, NM(581), SITE(163772))}; invoke(t253961, NM(474), SITE(163773), t253962, uint32_t(1)); }); });
if (((less(lengthOf(l_103343, SITE(163774)), Value(2.0), 0) || !truthy(get(get(self, NM(206), SITE(163775)), NM(2359), SITE(163776)))) || ({ Value t253965 = ({ const Value t253963 = self; invoke(t253963, NM(1308), SITE(163777), nullptr, uint32_t(0)); }); less(t253965, Value((num(chance_103342) * num(element(({ Value t253964 = G.CHANCE_4911; element(t253964, get(get(self, NM(206), SITE(163778)), NM(2359), SITE(163779))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_103344 = get(self, NM(2241), SITE(163780)); Value who3_103345 = (equal(get(self, NM(700), SITE(163781)), o_103344) ? TX(1867) : o_103344); Value c2_103346 = ({ const Value t253966 = self; ({ const Value t253967[] = {who3_103345, g_103341}; invoke(t253966, NM(1066), SITE(163782), t253967, uint32_t(2)); }); });
return (truthy(c2_103346) ? ({ const Value t253968 = self; ({ const Value t253969[] = {listed({Value(0.18), c2_103346}), Value(false), who3_103345}; invoke(t253968, NM(1040), SITE(163783), t253969, uint32_t(3)); }); }) : Value(false));
}
// X 153106
Value w18117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_103407 = c[0]; 
return ({ Value t254119 = get(self, NM(617), SITE(163897)); add(t254119, Value((num(m3_103407) * num(get(get(self, NM(194), SITE(163898)), NM(87), SITE(163899)))))); });
}
// function 154759
Value w18265(const Call& c) { (void)c;      
return Value(0.0);
}
// function 157849
Value w18568(const Call& c) { (void)c;     Value a2_105730 = c[0]; 
return listed({element(a2_105730, 0.0), element(a2_105730, 2.0)});
}
// raw 157898
Value w18580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105746 = c[0]; Value code_105747 = c[1]; 
if (!truthy(code_105747)) {
return Value(0.0);
}
if (truthy(({ const Value t260914 = code_105747; ({ const Value t260915[] = {TX(1)}; invoke(t260914, NM(311), SITE(170563), t260915, uint32_t(1)); }); }))) {
return ({ const Value t260916 = global(NM(14), SITE(170564)); ({ Arr* t260917 = array(1); spread(t260917, ({ const Value t260919 = ({ const Value t260918[] = {code_105747}; call(G.codes_5025, undefined, t260918, uint32_t(1)); }); ({ const Value t260920[] = {Value(function(w18581, "", 1, {p_105746, self}, 2))}; invoke(t260919, NM(16), SITE(170565), t260920, uint32_t(1)); }); })); const Value t260917r = invoke(t260916, NM(256), SITE(170566), t260917->a, uint32_t(t260917->n)); keep(t260917); t260917r; }); });
}
if (equal(element(code_105747, 0.0), TX(264))) {
{
Value b_105752 = ({ Value t260923 = get(p_105746, NM(2525), SITE(170567)); element(t260923, num(({ const Value t260921 = code_105747; ({ const Value t260922[] = {Value(1.0)}; invoke(t260921, NM(237), SITE(170568), t260922, uint32_t(1)); }); }))); });
return (truthy(b_105752) ? ({ const Value t260924 = get(b_105752, NM(532), SITE(170569)); truthy(t260924) ? t260924 : Value((truthy(get(b_105752, NM(3929), SITE(170570))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_105748 = num(({ const Value t260925 = code_105747; ({ const Value t260926[] = {Value(1.0), Value((-1.0))}; invoke(t260925, NM(237), SITE(170571), t260926, uint32_t(2)); }); })); Value v_105749 = ({ const Value t260927 = element(get(p_105746, NM(3973), SITE(170572)), i_105748); !t260927.none() ? t260927 : Value(0.0); }); Value r_105750 = ({ const Value t260928 = element(get(self, NM(492), SITE(170573)), i_105748); !t260928.none() ? t260928 : Value(0.0); });
return (truthy(({ const Value t260933 = code_105747; ({ const Value t260934[] = {TX(4876)}; invoke(t260933, NM(618), SITE(170574), t260934, uint32_t(1)); }); })) ? ({ const Value t260929[] = {Value(({ double t260930 = (num(v_105749) - num(r_105750)); (t260930 / (1.0 - num(r_105750))); }))}; call(G.clamp29_5034, undefined, t260929, uint32_t(1)); }) : ({ const Value t260931[] = {Value(({ double t260932 = (num(r_105750) - num(v_105749)); (t260932 / num(add(Value(1.0), r_105750))); }))}; call(G.clamp29_5034, undefined, t260931, uint32_t(1)); }));
}
// only 159016
Value w18682(const Call& c) { (void)c;     Value x_105927 = c[0]; 
return Value(!truthy(get(x_105927, NM(304), SITE(170975))));
}
// ask 159130
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value x_105955 = c[0]; 
return listed({TX(14933), ({ Arr* t261374 = array(3); spread(t261374, (truthy(({ const Value t261376[] = {x_105955}; call(G.know_5056, undefined, t261376, uint32_t(1)); })) ? listed({listed({TX(3044), TX(14934), glue({({ const Value t261375[] = {G.FOOT3_5050}; call(G.cap2_5052, undefined, t261375, uint32_t(1)); }), TX(14935)})})}) : Value(array()))); t261374->push(listed({TX(3420), TX(14936), TX(14937)})); t261374->push(listed({TX(14811), TX(14938), TX(14939)})); Value{t261374}; })});
}
// none 159448
Value w18811(const Call& c) { (void)c;     Value x_106046 = c[0]; Value D10_106047 = c[1]; 
(void)({ const Value t261443 = TX(3049); set(get(get(x_106046, NM(78), SITE(171114)), NM(2064), SITE(171115)), NM(76), t261443, SITE(171116)); t261443; });
(void)({ const double t261444 = 1.0; set(get(x_106046, NM(208), SITE(171117)), NM(2082), Value(t261444), SITE(171118)); t261444; });
(void)({ const Value t261445 = D10_106047; ({ const Value t261446[] = {get(x_106046, NM(78), SITE(171119))}; invoke(t261445, NM(2580), SITE(171120), t261446, uint32_t(1)); }); });
return TX(15317);
}
// none 159597
Value w18847(const Call& c) { (void)c;      
return TX(15480);
}
// tease 159625
Value w18857(const Call& c) { (void)c;      
return TX(15525);
}
// function 159684
Value w18876(const Call& c) { Globals& G = *now_; (void)c;     Value x_106110 = c[0]; 
return Value(!truthy(({ const Value t261497[] = {x_106110, TX(3046)}; call(G.out7_5066, undefined, t261497, uint32_t(2)); })));
}
// low6 160189
Value w18957(const Call& c) { (void)c;     Value t_106238 = c[0]; 
return (truthy(t_106238) ? ({ Value t261660 = ({ const Value t261657 = element(t_106238, 0.0); invoke(t261657, NM(2060), SITE(171371), nullptr, uint32_t(0)); }); add(t261660, ({ const Value t261658 = t_106238; ({ const Value t261659[] = {Value(1.0)}; invoke(t261658, NM(237), SITE(171372), t261659, uint32_t(1)); }); })); }) : t_106238);
}
// function 160226
Value w18960(const Call& c) { (void)c;     Value o_106243 = c[0]; const Value t261672 = listOf(c[1]); Value k_106244 = element(t261672, 0.0); Value v_106245 = element(t261672, 1.0); 
return ({ ({ const Value t261674 = add(({ const Value t261673 = element(o_106243, k_106244); truthy(t261673) ? t261673 : Value(0.0); }), v_106245); put(o_106243, k_106244, t261674); t261674; }); (o_106243); });
}
// has8 160263
Value w18966(const Call& c) { (void)c;     Value car3_106253 = c[0]; Value f3_106254 = c[1]; 
return ({ const Value t261687 = get(car3_106253, NM(1994), SITE(171389)); ({ const Value t261688[] = {Value(function(w18967, "", 1, {f3_106254}, 2))}; invoke(t261687, NM(56), SITE(171390), t261688, uint32_t(1)); }); });
}
// title 160911
Value w19132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106506 = c[0]; 
return glue({TX(15651), ({ const Value t262150[] = {({ Value t262152; t262152 = ({ const Value t262155 = ({ const Value t262153 = get(s2_106506, NM(1434), SITE(171738)); ({ const Value t262154[] = {Value(function(w19133, "", 1, {s2_106506}, 2))}; invoke(t262153, NM(386), SITE(171739), t262154, uint32_t(1)); }); }); if (t262155.none()) goto L262151; get(t262155, NM(148), SITE(171740)); }); L262151: t262152; })}; call(G.ride5_5104, undefined, t262150, uint32_t(1)); })});
}
// function 160916
Value w19150(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106514 = c.fn->held_()[0];  Value c2_106515 = c[0]; 
return ({ const Value t262173 = ({ const Value t262170[] = {s2_106514, c2_106515}; call(G.fit2_5257, undefined, t262170, uint32_t(2)); }); !truthy(t262173) ? t262173 : ({ const Value t262171 = get(c2_106515, NM(1994), SITE(171761)); ({ const Value t262172[] = {Value(function(w19151, "", 1, {}, 2))}; invoke(t262171, NM(56), SITE(171762), t262172, uint32_t(1)); }); }); });
}
// text 160916
Value w19153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106517 = c[0]; 
return glue({TX(15662), ({ const Value t262174[] = {get(({ const Value t262175 = get(s2_106517, NM(1434), SITE(171764)); ({ const Value t262176[] = {Value(function(w19154, "", 1, {s2_106517}, 2))}; invoke(t262175, NM(386), SITE(171765), t262176, uint32_t(1)); }); }), NM(148), SITE(171766))}; call(G.ours2_5098, undefined, t262174, uint32_t(1)); }), TX(15663)});
}
// swap 161328
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106669 = c[0]; Value id_106670 = c[1]; Value k_106671 = c[2]; 
(void)({ const Value t262721[] = {s2_106669}; call(G.free2_5266, undefined, t262721, uint32_t(1)); });
Value c2_106672 = ({ const Value t262722[] = {s2_106669, id_106670}; call(G.own8_5193, undefined, t262722, uint32_t(2)); }); Value n3_106673 = ({ Value t262724; t262724 = ({ Value t262726 = ({ const Value t262725 = c2_106672; if (t262725.none()) goto L262723; get(t262725, NM(1015), SITE(172172)); }); element(t262726, num(k_106671)); }); L262723: t262724; });
(void)({ const Value t262727[] = {n3_106673, TX(3011)}; call(G.need2_5265, undefined, t262727, uint32_t(2)); });
(void)({ Value t262729 = get(c2_106672, NM(1015), SITE(172174)); double t262730 = num(k_106671); ({ const Value t262728 = get(c2_106672, NM(1757), SITE(172173)); put(t262729, Value(t262730), t262728); t262728; }); });
(void)({ const Value t262731 = n3_106673; set(c2_106672, NM(1757), t262731, SITE(172175)); t262731; });
return undefined;
}
// nosponsor 161473
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106727 = c[0]; 
(void)({ const Value t262946[] = {s2_106727}; call(G.free2_5266, undefined, t262946, uint32_t(1)); });
(void)({ const Value t262947 = Value(array()); set(s2_106727, NM(2009), t262947, SITE(172300)); t262947; });
return undefined;
}
// fieldOf 162133
Value w19311(const Call& c) { (void)c;     Value e_106902 = c[0]; Value id_106903 = c[1]; 
return ({ Value t263553; t263553 = ({ const Value t263554 = get(e_106902, NM(2187), SITE(172816)); if (t263554.none()) goto L263552; element(t263554, id_106903); }); L263552: t263553; });
}
// function 163074
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     const Value t264362 = listOf(c[0]); Value k_107101 = element(t264362, 0.0); Value v_107102 = element(t264362, 1.0); 
return listed({({ const Value t264363[] = {k_107101}; call(G.cap3_5152, undefined, t264363, uint32_t(1)); }), ({ const Value t264364[] = {v_107102}; call(G.plus_5157, undefined, t264364, uint32_t(1)); })});
}
// function 163098
Value w19428(const Call& c) { (void)c;     Value x_107148 = c[0]; 
return get(get(x_107148, NM(730), SITE(173979)), NM(559), SITE(173980));
}
// function 163173
Value w19485(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107239 = c.fn->held_()[0];  Value v_107246 = c[0]; 
return ({ const Value t265046[] = {(less(v_107246, get(get(s2_107239, NM(2040), SITE(174363)), NM(12), SITE(174364)), 3) ? TX(16371) : glue({TX(16372), ({ const Value t265047[] = {v_107246}; call(G.money_5078, undefined, t265047, uint32_t(1)); })})), listed({TX(16373), v_107246}), made(SHAPE(2614), {v_107246, (less(v_107246, get(get(s2_107239, NM(2040), SITE(174365)), NM(12), SITE(174366)), 3) ? TX(16374) : TX(16375))})}; call(G.ch_5335, undefined, t265046, uint32_t(3)); });
}
// function 163211
Value w19495(const Call& c) { (void)c;   const Value n3_107264 = c.fn->held_()[0];  Value x_107265 = c[0]; 
return Value(!equal(get(x_107265, NM(153), SITE(174396)), n3_107264));
}
// pass 163329
Value w19527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107335 = c[0]; Value res_107336 = c[1]; 
(void)({ const bool t265279 = true; set(r_107335, NM(2411), Value(t265279), SITE(174624)); t265279; });
(void)({ const Value t265282 = ({ const Value t265280 = r_107335; ({ const Value t265281[] = {res_107336}; invoke(t265280, NM(1007), SITE(174625), t265281, uint32_t(1)); }); }); set(r_107335, NM(1257), t265282, SITE(174626)); t265282; });
return undefined;
}
// hear 163528
Value w19557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107443 = c[0]; Value broke_107444 = c[1]; Value hand7_107445 = c[2]; 
const Value t265603 = get(self, NM(3637), SITE(175079)); needObject(t265603); Value S37_107446 = get(t265603, NM(769), SITE(175080)); Value host4_107447 = get(t265603, NM(2269), SITE(175081));
if (!truthy(car3_107443)) {
return ({ const Value t265604 = self; invoke(t265604, NM(2183), SITE(175082), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_107446, NM(1849), SITE(175083)))) {
return undefined;
}
if (!truthy(get(self, NM(1419), SITE(175084)))) {
(void)({ const Value t265605 = self; ({ const Value t265606[] = {made(SHAPE(2644), {Value(true), car3_107443, Value(true)})}; invoke(t265605, NM(404), SITE(175085), t265606, uint32_t(1)); }); });
}
(void)({ const Value t265607 = car3_107443; set(get(S37_107446, NM(1849), SITE(175086)), NM(1075), t265607, SITE(175087)); t265607; });
(void)({ const Value t265608 = get(car3_107443, NM(148), SITE(175088)); set(S37_107446, NM(148), t265608, SITE(175089)); t265608; });
(void)({ const Value t265609 = ({ 0.0; undefined; }); set(S37_107446, NM(2392), t265609, SITE(175090)); t265609; });
(void)({ const Value t265610 = TX(2290); set(S37_107446, NM(1161), t265610, SITE(175091)); t265610; });
if (truthy(hand7_107445)) {
(void)({ const Value t265612 = ({ Obj* t265611 = object(2); copyInto(t265611, get(S37_107446, NM(2398), SITE(175092))); t265611->put(NM(542), Value(2.0)); Value{t265611}; }); set(S37_107446, NM(2398), t265612, SITE(175093)); t265612; });
}
(void)({ const Value t265613 = get(self, NM(3637), SITE(175094)); invoke(t265613, NM(4027), SITE(175095), nullptr, uint32_t(0)); });
(void)({ const Value t265614[] = {get(self, NM(220), SITE(175097))}; call(global(NM(2406), SITE(175096)), undefined, t265614, uint32_t(1)); });
(void)({ const Value t265615 = host4_107447; ({ const Value t265616[] = {TX(2759), made(SHAPE(67), {Value(true)})}; invoke(t265615, NM(2389), SITE(175098), t265616, uint32_t(2)); }); });
if (truthy(hand7_107445)) {
{
(void)({ const Value t265617 = host4_107447; ({ const Value t265618[] = {TX(66), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265617, NM(2389), SITE(175099), t265618, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_107448 = ({ const Value t265619 = global(NM(580), SITE(175100)); invoke(t265619, NM(581), SITE(175101), nullptr, uint32_t(0)); });
(void)({ const Value t265620 = host4_107447; ({ const Value t265621[] = {TX(66), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265620, NM(2389), SITE(175102), t265621, uint32_t(2)); }); });
(void)({ const Value t265622[] = {Value(function(w19558, "", 0, {host4_107447, self}, 2)), Value(500.0)}; call(global(NM(583), SITE(175103)), undefined, t265622, uint32_t(2)); });
(void)({ const Value t265624 = ({ const Value t265623[] = {Value(function(w19559, "", 0, {host4_107447, t0_107448, broke_107444, S37_107446, car3_107443, self}, 2)), Value(60.0)}; call(global(NM(2409), SITE(175104)), undefined, t265623, uint32_t(2)); }); set(self, NM(220), t265624, SITE(175105)); t265624; });
return undefined;
}
// drawing 164219
Value w19622(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5391;
}
// idle 164811
Value w19714(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7469;
}
// stands3 165478
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value p_107930 = c[0]; Value G17_107931 = c[1]; Value up6_107932 = c[2]; Value a2_107933 = c[3]; 
Value deck4_107934 = ({ Value t266861; t266861 = ({ const Value t266862 = a2_107933; if (t266862.none()) goto L266860; get(t266862, NM(1185), SITE(176145)); }); L266860: t266861; });
if (truthy(({ const Value t266865 = ({ const Value t266864 = ({ const Value t266863[] = {G17_107931}; call(G.fits_5441, undefined, t266863, uint32_t(1)); }); !truthy(t266864) ? t266864 : Value(!equal(deck4_107934, ({ 0.0; undefined; }))); }); !truthy(t266865) ? t266865 : Value(((num(up6_107932) - num(deck4_107934)) > 0.04)); }))) {
for (Walk t266866(get(G17_107931, NM(1763), SITE(176146))); t266866.next();) { Value m3_107935 = t266866.now();
(void)({ const Value t266867 = p_107930; ({ const Value t266868[] = {m3_107935, deck4_107934, Value(function(w19779, "", 1, {up6_107932, deck4_107934, G17_107931}, 2))}; invoke(t266867, NM(463), SITE(176147), t266868, uint32_t(3)); }); });
}
} else {
if (equal(get(G17_107931, NM(57), SITE(176148)), TX(1572))) {
(void)({ const Value t266869 = p_107930; ({ const Value t266870[] = {get(G17_107931, NM(1998), SITE(176149)), Value(0.0), Value(function(w19780, "", 1, {up6_107932, G17_107931}, 2))}; invoke(t266869, NM(463), SITE(176150), t266870, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t266871[] = {G17_107931}; call(G.fits_5441, undefined, t266871, uint32_t(1)); }))) {
for (Walk t266872(get(G17_107931, NM(1763), SITE(176151))); t266872.next();) { Value m3_107939 = t266872.now();
(void)({ const Value t266873 = p_107930; ({ const Value t266874[] = {m3_107939, Value(0.0), Value(function(w19781, "", 1, {up6_107932, G17_107931}, 2))}; invoke(t266873, NM(463), SITE(176152), t266874, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 165625
Value w19809(const Call& c) { (void)c;     Value c2_108006 = c[0]; 
if (!equal(get(get(c2_108006, NM(78), SITE(176295)), NM(2286), SITE(176296)), TX(4034))) {
return undefined;
}
(void)({ const Value t267033 = c2_108006; ({ const Value t267034[] = {TX(4034), Value(function(w19810, "", 1, {c2_108006}, 2))}; invoke(t267033, NM(2288), SITE(176297), t267034, uint32_t(2)); }); });
return undefined;
}
// function 165775
Value w19831(const Call& c) { (void)c;     const Value t267208 = listOf(c[0]); Value t_108087 = element(t267208, 0.0); Value w_108088 = element(t267208, 1.0); Value q2_108089 = element(t267208, 2.0); 
return listed({t_108087, (equal(w_108088, TX(2973)) ? TX(2972) : (equal(w_108088, TX(1293)) ? TX(3400) : w_108088)), q2_108089});
}
// at 165972
Value w19880(const Call& c) { (void)c;   const Value h4_108198 = c.fn->held_()[0]; const Value k_108197 = c.fn->held_()[1];  Value t_108200 = c[0]; 
return made(SHAPE(2671), {({ const Value t267510 = h4_108198; ({ const Value t267511[] = {t_108200}; invoke(t267510, NM(54), SITE(176661), t267511, uint32_t(1)); }); }), listed({({ const Value t267512 = k_108197; ({ const Value t267513[] = {t_108200}; invoke(t267512, NM(54), SITE(176662), t267513, uint32_t(1)); }); })})});
}
// function 166505
Value w19963(const Call& c) { (void)c;   const double fly3_108295 = num(c.fn->held_()[0]); const Value c2_108290 = c.fn->held_()[1];  Value p_108297 = c[0]; 
(void)({ const Value t267755 = p_108297; ({ const Value t267756[] = {TX(16646), TX(4221), Value(0.0)}; invoke(t267755, NM(253), SITE(176894), t267756, uint32_t(3)); }); });
(void)({ const Value t267757 = p_108297; ({ const Value t267758[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4317), Value(0.0)}; invoke(t267757, NM(259), SITE(176895), t267758, uint32_t(3)); }); });
if (truthy(fly3_108295)) {
(void)({ const Value t267759 = p_108297; ({ const Value t267760[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_108290, NM(160), SITE(176896))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16647), Value(0.0)}; invoke(t267759, NM(259), SITE(176897), t267760, uint32_t(3)); }); });
} else {
(void)({ const Value t267761 = p_108297; ({ const Value t267762[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4317), Value(0.006)}; invoke(t267761, NM(210), SITE(176898), t267762, uint32_t(3)); }); });
}
return undefined;
}
// shaft 166778
Value w20007(const Call& c) { (void)c;     Value p_108406 = c[0]; 
(void)({ const Value t268143 = p_108406; ({ const Value t268144[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4114)}; invoke(t268143, NM(165), SITE(177139), t268144, uint32_t(5)); }); });
(void)({ const double t268145 = 0.03; set(get(p_108406, NM(7), SITE(177140)), NM(189), Value(t268145), SITE(177141)); t268145; });
{ Box* n3_108407 = box(Value(0.0));
for (bool t268146 = false;; t268146 = true) { if (t268146) { n3_108407 = box(n3_108407->v); (n3_108407->v = Value((num(n3_108407->v) + 1.0)));
 } if (!less(n3_108407->v, Value(9.0), 0)) break;
(void)({ const Value t268147 = p_108406; ({ const Value t268148[] = {Value((0.045 + (num(n3_108407->v) * 0.031))), Value(0.13), Value(function(w20008, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108407), 0)}, 2)), Value(0.5)}; invoke(t268147, NM(463), SITE(177142), t268148, uint32_t(4)); }); });
} }
(void)({ const Value t268149 = p_108406; ({ const Value t268150[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16718), Value(0.006)}; invoke(t268149, NM(210), SITE(177143), t268150, uint32_t(3)); }); });
for (Walk t268151(listed({Value(0.03), Value(0.31)})); t268151.next();) { Value a2_108409 = t268151.now();
(void)({ const Value t268152 = p_108406; ({ const Value t268153[] = {a2_108409, Value(0.13), Value(0.026), TX(1729)}; invoke(t268152, NM(150), SITE(177144), t268153, uint32_t(4)); }); });
}
for (Walk t268154(listed({Value(0.08), Value(0.26)})); t268154.next();) { Value a2_108410 = t268154.now();
(void)({ const Value t268155 = p_108406; ({ const Value t268156[] = {listed({listed({a2_108410, Value(0.02)}), listed({a2_108410, Value(0.11)})}), TX(4311), Value(0.008)}; invoke(t268155, NM(210), SITE(177145), t268156, uint32_t(3)); }); });
}
(void)({ const Value t268157 = p_108406; ({ const Value t268158[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4309), Value(1.0), Value(0.004)}; invoke(t268157, NM(165), SITE(177146), t268158, uint32_t(7)); }); });
(void)({ const Value t268159 = p_108406; ({ const Value t268160[] = {TX(16719), Value(0.17), Value(0.064), Value(0.023), TX(4392)}; invoke(t268159, NM(160), SITE(177147), t268160, uint32_t(5)); }); });
(void)({ const Value t268161 = p_108406; ({ const Value t268162[] = {TX(16720), Value(0.17), Value(0.036), Value(0.023), TX(4392)}; invoke(t268161, NM(160), SITE(177148), t268162, uint32_t(5)); }); });
return undefined;
}
// function 167404
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108554 = c[0]; 
const Value t268525 = c2_108554; needObject(t268525); Value P16_108555 = get(t268525, NM(797), SITE(177451)); double x_108556 = (num(get(P16_108555, NM(481), SITE(177452))) - 0.9); Value g_108557 = ({ const Value t268526[] = {TX(4420), ({ const Value t268527[] = {P16_108555}; call(G.door3_5553, undefined, t268527, uint32_t(1)); })}; construct(G.Way2_5403, t268526, uint32_t(2)); }); Value h4_108558 = ({ const Value t268528[] = {TX(2967), get(P16_108555, NM(481), SITE(177453))}; construct(G.Way2_5403, t268528, uint32_t(2)); });
(void)({ const Value t268531 = ({ const Value t268529 = g_108557; ({ const Value t268530[] = {Value(Jmax((x_108556 - 0.35), num(add(get(P16_108555, NM(12), SITE(177454)), Value(0.42))))), Value(0.8), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t268529, NM(1065), SITE(177455), t268530, uint32_t(3)); }); }); ({ const Value t268532[] = {Value(1.0)}; invoke(t268531, NM(804), SITE(177456), t268532, uint32_t(1)); }); });
Value t0_108559 = get(g_108557, NM(160), SITE(177457));
(void)({ const Value t268539 = ({ const Value t268537 = ({ const Value t268535 = ({ const Value t268533 = g_108557; ({ const Value t268534[] = {TX(85), Value(3.0)}; invoke(t268533, NM(1069), SITE(177458), t268534, uint32_t(2)); }); }); ({ const Value t268536[] = {TX(1103), Value(3.4)}; invoke(t268535, NM(1069), SITE(177459), t268536, uint32_t(2)); }); }); ({ const Value t268538[] = {TX(365), Value(1.6)}; invoke(t268537, NM(1069), SITE(177460), t268538, uint32_t(2)); }); }); ({ const Value t268540[] = {TX(1155), Value(1.6)}; invoke(t268539, NM(1069), SITE(177461), t268540, uint32_t(2)); }); });
Value t1_108560 = get(g_108557, NM(160), SITE(177462));
(void)({ const Value t268544 = ({ const Value t268541 = g_108557; ({ const Value t268542[] = {({ const Value t268543[] = {P16_108555}; call(G.door3_5553, undefined, t268543, uint32_t(1)); }), Value(1.0), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t268541, NM(1065), SITE(177463), t268542, uint32_t(3)); }); }); ({ const Value t268545[] = {Value(1.0)}; invoke(t268544, NM(76), SITE(177464), t268545, uint32_t(1)); }); });
(void)({ const Value t268558 = ({ const Value t268556 = ({ const Value t268554 = ({ const Value t268552 = ({ const Value t268550 = ({ const Value t268548 = ({ const Value t268546 = h4_108558; ({ const Value t268547[] = {Value((num(t0_108559) - 0.2))}; invoke(t268546, NM(1080), SITE(177465), t268547, uint32_t(1)); }); }); ({ const Value t268549[] = {Value((-1.0))}; invoke(t268548, NM(804), SITE(177466), t268549, uint32_t(1)); }); }); ({ const Value t268551[] = {TX(1290), Value(3.0)}; invoke(t268550, NM(1069), SITE(177467), t268551, uint32_t(2)); }); }); ({ const Value t268553[] = {TX(230), Value(1.6)}; invoke(t268552, NM(1069), SITE(177468), t268553, uint32_t(2)); }); }); ({ const Value t268555[] = {TX(1277), Value(1.8)}; invoke(t268554, NM(1069), SITE(177469), t268555, uint32_t(2)); }); }); ({ const Value t268557[] = {TX(1103), Value(2.4)}; invoke(t268556, NM(1069), SITE(177470), t268557, uint32_t(2)); }); }); invoke(t268558, NM(76), SITE(177471), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268559[] = {g_108557, h4_108558}; call(G.longest_5404, undefined, t268559, uint32_t(2)); }), listed({listed({add(t0_108559, Value(0.3)), TX(4420), TX(16770)}), listed({add(t0_108559, Value(6.8)), TX(4420), TX(16771)})}), listed({listed({add(t0_108559, Value(5.9)), TX(16772), Value(0.0), Value(0.2), add(t0_108559, Value(10.0))})}), Value(function(w20068, "at", 1, {g_108557, t0_108559, t1_108560, Value(x_108556), P16_108555, h4_108558}, 0))});
}
// function 167497
Value w20095(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108629 = c[0]; 
const Value t268766 = c2_108629; needObject(t268766); Value P16_108630 = get(t268766, NM(797), SITE(177613)); Value w_108631 = ({ const Value t268767[] = {TX(2967), get(P16_108630, NM(481), SITE(177614))}; construct(G.Way2_5403, t268767, uint32_t(2)); }); double x_108632 = (num(get(P16_108630, NM(292), SITE(177615))) - 0.1); Value tube7_108633 = ({ const Value t268768[] = {get(P16_108630, NM(227), SITE(177616)), TX(4278)}; call(G.has9_5526, undefined, t268768, uint32_t(2)); });
(void)({ const Value t268775 = ({ const Value t268773 = ({ const Value t268771 = ({ const Value t268769 = w_108631; ({ const Value t268770[] = {TX(88), Value(1.4)}; invoke(t268769, NM(1069), SITE(177617), t268770, uint32_t(2)); }); }); ({ const Value t268772[] = {TX(378), Value(0.2)}; invoke(t268771, NM(1069), SITE(177618), t268772, uint32_t(2)); }); }); ({ const Value t268774[] = {Value(x_108632), Value(0.9)}; invoke(t268773, NM(1065), SITE(177619), t268774, uint32_t(2)); }); }); ({ const Value t268776[] = {Value(1.0)}; invoke(t268775, NM(804), SITE(177620), t268776, uint32_t(1)); }); });
Value t0_108634 = get(w_108631, NM(160), SITE(177621));
(void)({ const Value t268785 = ({ const Value t268783 = ({ const Value t268781 = ({ const Value t268779 = ({ const Value t268777 = w_108631; ({ const Value t268778[] = {TX(378), Value(3.0), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.08), Value(0.56)})})})}; invoke(t268777, NM(1069), SITE(177622), t268778, uint32_t(3)); }); }); ({ const Value t268780[] = {TX(88), Value(0.8)}; invoke(t268779, NM(1069), SITE(177623), t268780, uint32_t(2)); }); }); ({ const Value t268782[] = {get(P16_108630, NM(481), SITE(177624)), Value(1.0)}; invoke(t268781, NM(1065), SITE(177625), t268782, uint32_t(2)); }); }); ({ const Value t268784[] = {TX(1155), Value(1.0)}; invoke(t268783, NM(1069), SITE(177626), t268784, uint32_t(2)); }); }); invoke(t268785, NM(76), SITE(177627), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108631, NM(160), SITE(177628)), Value(array()), listed({listed({Value(1.2), TX(640), Value(2.0), Value(0.5)}), listed({add(t0_108634, Value(2.5)), TX(640), Value(2.0), Value(0.5)})}), Value(function(w20096, "at", 1, {w_108631, t0_108634, P16_108630}, 2))});
}
// function 169791
Value w20349(const Call& c) { (void)c;     Value p2_109319 = c[0]; 
return ({ const Value t270377 = p2_109319; ({ const Value t270378[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270377, NM(346), SITE(178664), t270378, uint32_t(3)); }); });
}
// w 170922
Value w20525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271910 = ({ const Value t271909 = ({ Value t271904; t271904 = ({ const Value t271905 = get(self, NM(78), SITE(180087)); if (t271905.none()) goto L271903; get(t271905, NM(4), SITE(180088)); }); L271903: t271904; }); truthy(t271909) ? t271909 : ({ Value t271907; t271907 = ({ const Value t271908 = get(self, NM(204), SITE(180089)); if (t271908.none()) goto L271906; element(t271908, 0.0); }); L271906: t271907; }); }); truthy(t271910) ? t271910 : Value(0.0); });
}
// function 171656
Value w20671(const Call& c) { (void)c;   const Value c2_110181 = c.fn->held_()[0];  Value p_110195 = c[0]; 
Value G17_110196 = get(c2_110181, NM(457), SITE(181355));
for (Walk t273207(listed({get(G17_110196, NM(657), SITE(181356)), get(G17_110196, NM(392), SITE(181357))})); t273207.next();) { Value w_110197 = t273207.now();
{ double n3_110198 = 0.0;
for (; (n3_110198 < 22.0); (n3_110198 = (n3_110198 + 1.0))) {
{
double a2_110199 = ({ double t273211 = ({ Value t273209 = get(w_110197, NM(7), SITE(181358)); (num(t273209) - (num(get(w_110197, NM(165), SITE(181359))) * 1.15)); }); (t273211 + ((({ double t273210 = n3_110198; (t273210 * num(get(w_110197, NM(165), SITE(181360)))); }) * 2.3) / 21.0)); }); double h4_110200 = (0.1 + (0.16 * std::fabs(std::sin((n3_110198 * 7.3)))));
(void)({ const Value t273212 = p_110195; ({ const Value t273213[] = {listed({listed({Value(a2_110199), Value(0.0)}), listed({Value((a2_110199 + (0.03 * std::sin((n3_110198 * 5.0))))), Value(h4_110200)})}), (truthy(Jmod(n3_110198, 3.0)) ? TX(17038) : TX(17039)), Value(0.012)}; invoke(t273212, NM(210), SITE(181361), t273213, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// at14 172013
Value w20720(const Call& c) { (void)c;     Value d_110321 = c[0]; Value o_110322 = c[1]; 
return ({ Obj* t273408 = object(6); t273408->put(NM(148), get(d_110321, NM(148), SITE(181501))); t273408->put(NM(1163), get(d_110321, NM(1163), SITE(181502))); t273408->put(NM(1983), get(d_110321, NM(1983), SITE(181503))); t273408->put(NM(1382), get(d_110321, NM(1382), SITE(181504))); t273408->put(NM(451), TX(2290)); copyInto(t273408, o_110322); Value{t273408}; });
}
// function 172133
Value w20741(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_110356 = c.fn->held_()[0];  Value id_110363 = c[0]; 
(void)({ Value t273553 = get(self, NM(2168), SITE(181624)); ({ const Value t273552 = ({ const Value t273551 = ({ Value t273549; t273549 = ({ const Value t273550 = element(G.BY_5641, id_110363); if (t273550.none()) goto L273548; element(t273550, 3.0); }); L273548: t273549; }); truthy(t273551) ? t273551 : TX(2); }); set(t273553, NM(93), t273552, SITE(181625)); t273552; }); });
(void)({ Value t273555; t273555 = ({ const Value t273556 = app_110356; const Value t273557 = get(t273556, NM(2359), SITE(181626)); if (t273557.none()) goto L273554; ({ const Value t273558[] = {get(self, NM(543), SITE(181627)), id_110363}; call(t273557, t273556, t273558, uint32_t(2)); }); }); L273554: t273555; });
return undefined;
}
// function 172726
Value w20830(const Call& c) { (void)c;   const Value a2_110740 = c.fn->held_()[0];  Value p2_110744 = c[0]; 
for (Walk t274471(listed({Value((-0.6)), Value(0.6)})); t274471.next();) { Value s2_110745 = t274471.now();
(void)({ const Value t274472 = p2_110744; ({ const Value t274473[] = {add(a2_110740, s2_110745), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t274472, NM(245), SITE(182137), t274473, uint32_t(6)); }); });
}
return undefined;
}
// function 173826
Value w20956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_111323 = c[0]; 
return ({ const Value t276128 = self; ({ const Value t276129[] = {p3_111323, Value(true)}; invoke(t276128, NM(512), SITE(183540), t276129, uint32_t(2)); }); });
}
// sheet10 173857
Value w20965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_111349 = num(c.fn->held_()[0]); const double h4_111350 = num(c.fn->held_()[1]);  Value r_111378 = c[0]; Value col_111379 = c[1]; Value z_111380 = c[2]; Value more8_111381 = c[3]; 
return ({ const Value t276188 = self; ({ const Value t276189[] = {Value(2.0), z_111380, Value(function(w20966, "", 1, {Value(w_111349), Value(h4_111350), col_111379, more8_111381, r_111378}, 2))}; invoke(t276188, NM(1232), SITE(183573), t276189, uint32_t(3)); }); });
}
// function 173862
Value w20968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_111349 = num(c.fn->held_()[0]); const double h4_111350 = num(c.fn->held_()[1]); const Value u_111347 = c.fn->held_()[2];  Value p_111384 = c[0]; 
(void)({ const Value t276198 = p_111384; ({ const Value t276199[] = {TX(17386), Value((((-w_111349) / 2.0) + 0.012)), Value(((h4_111350 / 2.0) - 0.036)), Value(0.036), TX(17387), TX(13)}; invoke(t276198, NM(160), SITE(183576), t276199, uint32_t(6)); }); });
(void)({ const Value t276200 = p_111384; ({ const Value t276201[] = {listed({listed({Value((((-w_111349) / 2.0) + 0.012)), Value(((h4_111350 / 2.0) - 0.043))}), listed({Value(((w_111349 / 2.0) - 0.012)), Value(((h4_111350 / 2.0) - 0.043))})}), TX(17191), Value(0.003)}; invoke(t276200, NM(210), SITE(183577), t276201, uint32_t(3)); }); });
(void)({ const Value t276202 = p_111384; ({ const Value t276203[] = {TX(17388), Value((((-w_111349) / 2.0) + 0.012)), Value(((h4_111350 / 2.0) - 0.065)), Value(0.0168), TX(17389), TX(13), Value(600.0)}; invoke(t276202, NM(160), SITE(183578), t276203, uint32_t(7)); }); });
{ double i_111385 = 0.0;
for (; (i_111385 < 6.0); (i_111385 = (i_111385 + 1.0))) {
(void)({ const Value t276205 = p_111384; ({ const Value t276206[] = {listed({listed({Value((((-w_111349) / 2.0) + 0.012)), Value((((h4_111350 / 2.0) - 0.078) - (i_111385 * 0.0105)))}), listed({Value((((w_111349 / 2.0) - 0.014) - (0.03 * num(({ const Value t276207[] = {Value(3.0), Value(i_111385)}; call(G.hash_260, undefined, t276207, uint32_t(2)); }))))), Value((((h4_111350 / 2.0) - 0.078) - (i_111385 * 0.0105)))})}), TX(17390), Value(0.0024)}; invoke(t276205, NM(210), SITE(183579), t276206, uint32_t(3)); }); });
} }
(void)({ const Value t276208 = p_111384; ({ const Value t276209[] = {listed({listed({Value((((-w_111349) / 2.0) + 0.02)), Value((((-h4_111350) / 2.0) + 0.024))}), listed({Value(((w_111349 / 2.0) - 0.02)), Value((((-h4_111350) / 2.0) + 0.024))})}), TX(17389), Value(0.0016)}; invoke(t276208, NM(210), SITE(183580), t276209, uint32_t(3)); }); });
(void)({ const Value t276210 = p_111384; ({ const Value t276211[] = {listed({listed({Value((((-w_111349) / 2.0) + 0.01)), Value((((-h4_111350) / 2.0) + 0.024))}), listed({Value((((-w_111349) / 2.0) + 0.016)), Value((((-h4_111350) / 2.0) + 0.034))})}), TX(17191), Value(0.002)}; invoke(t276210, NM(210), SITE(183581), t276211, uint32_t(3)); }); });
(void)({ const Value t276212 = p_111384; ({ const Value t276213[] = {listed({listed({Value((((-w_111349) / 2.0) + 0.016)), Value((((-h4_111350) / 2.0) + 0.024))}), listed({Value((((-w_111349) / 2.0) + 0.01)), Value((((-h4_111350) / 2.0) + 0.034))})}), TX(17191), Value(0.002)}; invoke(t276212, NM(210), SITE(183582), t276213, uint32_t(3)); }); });
(void)({ const Value t276214 = p_111384; ({ const Value t276215[] = {Value(0.004), Value((((-h4_111350) / 2.0) + 0.03)), Value(function(w20969, "", 1, {u_111347, self}, 2))}; invoke(t276214, NM(463), SITE(183583), t276215, uint32_t(3)); }); });
return undefined;
}
// board 174115
Value w21001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111453 = c[0]; 
(void)({ const Value t276389 = p_111453; ({ const Value t276390[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t276391 = p_111453; ({ const Value t276392[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17399)}), listed({Value(0.3), TX(17400)}), listed({Value(1.0), TX(17401)})}; invoke(t276391, NM(271), SITE(183741), t276392, uint32_t(7)); }); })}; invoke(t276389, NM(165), SITE(183742), t276390, uint32_t(5)); }); });
{ double i_111454 = 0.0;
for (; (i_111454 < 9.0); (i_111454 = (i_111454 + 1.0))) {
{
Value a2_111455 = ({ const Value t276394[] = {Value(5.0), Value(i_111454)}; call(G.hash_260, undefined, t276394, uint32_t(2)); }); double l_111456 = (0.05 + (0.12 * num(({ const Value t276395[] = {Value(6.0), Value(i_111454)}; call(G.hash_260, undefined, t276395, uint32_t(2)); }))));
(void)({ const Value t276396 = p_111453; ({ const Value t276397[] = {listed({listed({a2_111455, Value(((-0.006) - (0.013 * num(({ const Value t276398[] = {Value(7.0), Value(i_111454)}; call(G.hash_260, undefined, t276398, uint32_t(2)); })))))}), listed({add(a2_111455, Value(l_111456)), Value(((-0.006) - (0.013 * num(({ const Value t276399[] = {Value(7.0), Value(i_111454)}; call(G.hash_260, undefined, t276399, uint32_t(2)); })))))})}), TX(17402), Value(0.0016)}; invoke(t276396, NM(210), SITE(183743), t276397, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 174264
Value w21019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P16_111519 = c.fn->held_()[0]; const Value t_111520 = c.fn->held_()[1];  Value p2_111522 = c[0]; 
(void)({ const Value t276633 = self; ({ const Value t276634[] = {p2_111522}; invoke(t276633, NM(4132), SITE(183930), t276634, uint32_t(1)); }); });
Value v_111523 = element(({ const Value t276635[] = {get(P16_111519, NM(554), SITE(183931)), t_111520}; call(G.last2_5860, undefined, t276635, uint32_t(2)); }), 1.0);
(void)({ const Value t276636 = self; ({ const Value t276637[] = {p2_111522, ({ const Value t276638[] = {v_111523}; call(G.heapOf_5858, undefined, t276638, uint32_t(1)); })}; invoke(t276636, NM(1591), SITE(183932), t276637, uint32_t(2)); }); });
(void)({ const Value t276639 = self; ({ const Value t276640[] = {p2_111522, ({ const Value t276641[] = {v_111523}; call(G.heapOf_5858, undefined, t276641, uint32_t(1)); }), ({ const Value t276642 = self; invoke(t276642, NM(686), SITE(183933), nullptr, uint32_t(0)); })}; invoke(t276639, NM(1808), SITE(183934), t276640, uint32_t(3)); }); });
if (truthy(({ const Value t276643 = get(P16_111519, NM(2357), SITE(183935)); !truthy(t276643) ? t276643 : Value(!truthy(get(self, NM(557), SITE(183936)))); }))) {
(void)({ const Value t276644 = self; ({ const Value t276645[] = {p2_111522}; invoke(t276644, NM(2357), SITE(183937), t276645, uint32_t(1)); }); });
}
return undefined;
}
// cross 174527
Value w21053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111640 = c[0]; Value n3_111641 = c[1]; Value u_111642 = c[2]; 
const Value t276978 = listOf(({ const Value t276977[] = {n3_111641}; call(G.cell2_5881, undefined, t276977, uint32_t(1)); })); Value x_111643 = element(t276978, 0.0); Value y_111644 = element(t276978, 1.0); Value W9_111645 = element(t276978, 2.0); Value h4_111646 = element(t276978, 3.0); double a2_111647 = (num(W9_111645) * 0.3); double b_111648 = (num(h4_111646) * 0.28);
for (Walk t276979(listed({listed({({ const Value t276981[] = {Value((num(u_111642) / 0.4))}; call(G.clamp51_5866, undefined, t276981, uint32_t(1)); }), listed({Value(({ double t276982 = (num(x_111643) - a2_111647); (t276982 + f21054(1.0, n3_111641, W9_111645)); })), ({ Value t276983 = add(y_111644, Value(b_111648)); add(t276983, Value(f21054(2.0, n3_111641, W9_111645))); })}), listed({({ Value t276984 = add(x_111643, Value(a2_111647)); add(t276984, Value(f21054(3.0, n3_111641, W9_111645))); }), Value(({ double t276985 = (num(y_111644) - b_111648); (t276985 + f21054(4.0, n3_111641, W9_111645)); }))})}), listed({({ const Value t276986[] = {Value(((num(u_111642) - 0.6) / 0.4))}; call(G.clamp51_5866, undefined, t276986, uint32_t(1)); }), listed({({ Value t276987 = add(x_111643, Value(a2_111647)); add(t276987, Value(f21054(5.0, n3_111641, W9_111645))); }), ({ Value t276988 = add(y_111644, Value(b_111648)); add(t276988, Value(f21054(6.0, n3_111641, W9_111645))); })}), listed({Value(({ double t276989 = (num(x_111643) - a2_111647); (t276989 + f21054(7.0, n3_111641, W9_111645)); })), Value(({ double t276990 = (num(y_111644) - b_111648); (t276990 + f21054(8.0, n3_111641, W9_111645)); }))})})})); t276979.next();) { const Value t276980 = listOf(t276979.now()); Value q2_111651 = element(t276980, 0.0); Value s2_111652 = element(t276980, 1.0); Value e_111653 = element(t276980, 2.0);
if (less(q2_111651, Value(0.0), 1)) {
(void)({ const Value t276991 = p_111640; ({ const Value t276992[] = {listed({s2_111652, listed({({ const Value t276993[] = {element(s2_111652, 0.0), element(e_111653, 0.0), q2_111651}; call(G.mix37_5867, undefined, t276993, uint32_t(3)); }), ({ const Value t276994[] = {element(s2_111652, 1.0), element(e_111653, 1.0), q2_111651}; call(G.mix37_5867, undefined, t276994, uint32_t(3)); })})}), TX(17481), Value(0.0042)}; invoke(t276991, NM(210), SITE(184164), t276992, uint32_t(3)); }); });
}
}
return undefined;
}
// garden 174532
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_111654 = std::ceil(({ Value t276996 = element(G.PANE3_5870, 2.0); (num(t276996) * num(get(self, NM(87), SITE(184165)))); })); double h4_111655 = std::ceil(({ Value t276997 = element(G.PANE3_5870, 3.0); (num(t276997) * num(get(self, NM(87), SITE(184166)))); })); double g_111656 = ({ const double t276998 = (w_111654 / G.ACROSS_5871); set(self, NM(271), Value(t276998), SITE(184167)); t276998; }); Value bare6_111658 = ({ const Value t276999 = f21056(w_111654, h4_111655); set(self, NM(310), t276999, SITE(184168)); t276999; }); Value snow2_111659 = ({ const Value t277000 = f21056(w_111654, h4_111655); set(self, NM(278), t277000, SITE(184169)); t277000; }); Value b_111660 = ({ const Value t277001 = get(G.PLACES7_5809, NM(3007), SITE(184170)); ({ const Value t277002[] = {Value(G.ACROSS_5871)}; invoke(t277001, NM(84), SITE(184171), t277002, uint32_t(1)); }); }); Value W9_111662 = TX(17482);
(void)f21057(bare6_111658, Value(function(w21058, "", 1, {b_111660}, 2)), g_111656, w_111654, h4_111655);
if (truthy(get(get(self, NM(253), SITE(184172)), NM(3237), SITE(184173)))) {
{
Value sky2_111667 = ({ const Value t277003 = f21056(w_111654, h4_111655); set(self, NM(392), t277003, SITE(184174)); t277003; }); Value q2_111668 = ({ const Value t277006 = ({ const Value t277004 = bare6_111658; ({ const Value t277005[] = {TX(20)}; invoke(t277004, NM(43), SITE(184175), t277005, uint32_t(1)); }); }); ({ const Value t277007[] = {Value(0.0), Value(0.0), Value(w_111654), Value(h4_111655)}; invoke(t277006, NM(596), SITE(184176), t277007, uint32_t(4)); }); }); Value z_111669 = get(q2_111668, NM(591), SITE(184177)); Value tone3_111670 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_111671 = 0.0;
for (; (j_111671 < h4_111655); (j_111671 = (j_111671 + 1.0))) {
{
Value row7_111672 = Value(array());
{ double i_111676 = 0.0;
for (; (i_111676 < w_111654); (i_111676 = (i_111676 + 1.0))) {
(void)({ const Value t277010 = row7_111672; ({ const Value t277011[] = {Value((({ double t277012 = (j_111671 * w_111654); (t277012 + i_111676); }) * 4.0))}; invoke(t277010, NM(2), SITE(184178), t277011, uint32_t(1)); }); });
} }
Value lum2_111673 = ({ const Value t277015 = ({ const Value t277013 = row7_111672; ({ const Value t277014[] = {Value(function(w21059, "", 1, {z_111669}, 2))}; invoke(t277013, NM(16), SITE(184179), t277014, uint32_t(1)); }); }); ({ const Value t277016[] = {Value(function(w21060, "", 2, {}, 2))}; invoke(t277015, NM(68), SITE(184180), t277016, uint32_t(1)); }); }); Value top3_111674 = element(lum2_111673, double(i32((w_111654 * 0.97)) | i32(0.0))); Value o_111675 = ({ const Value t277017 = row7_111672; ({ const Value t277018[] = {Value(function(w21061, "", 1, {z_111669, top3_111674}, 2))}; invoke(t277017, NM(386), SITE(184181), t277018, uint32_t(1)); }); });
if ((j_111671 < (h4_111655 * 0.5))) {
{ double c2_111681 = 0.0;
for (; (c2_111681 < 3.0); (c2_111681 = (c2_111681 + 1.0))) {
(void)({ double t277021 = c2_111681; ({ const Value t277020 = element(z_111669, add(o_111675, Value(c2_111681))); put(tone3_111670, Value(t277021), t277020); t277020; }); });
} }
}
for (Walk t277022(row7_111672); t277022.next();) { Value o2_111682 = t277022.now();
{
double far7_111683 = ({ double t277027 = ({ double t277025 = std::fabs(({ Value t277023 = element(z_111669, o2_111682); (num(t277023) - num(element(tone3_111670, 0.0))); })); (t277025 + std::fabs(({ Value t277024 = element(z_111669, add(o2_111682, Value(1.0))); (num(t277024) - num(element(tone3_111670, 1.0))); }))); }); (t277027 + std::fabs(({ Value t277026 = element(z_111669, add(o2_111682, Value(2.0))); (num(t277026) - num(element(tone3_111670, 2.0))); }))); });
(void)({ Value t277030 = add(o2_111682, Value(3.0)); ({ const double t277029 = ((j_111671 < (h4_111655 * 0.62)) ? (num(({ const Value t277028[] = {Value(((far7_111683 - 14.0) / 40.0))}; call(G.clamp51_5866, undefined, t277028, uint32_t(1)); })) * 255.0) : 255.0); put(z_111669, t277030, Value(t277029)); t277029; }); });
}
}
}
} }
(void)({ const Value t277033 = ({ const Value t277031 = sky2_111667; ({ const Value t277032[] = {TX(20)}; invoke(t277031, NM(43), SITE(184182), t277032, uint32_t(1)); }); }); ({ const Value t277034[] = {q2_111668, Value(0.0), Value(0.0)}; invoke(t277033, NM(597), SITE(184183), t277034, uint32_t(3)); }); });
}
}
(void)f21057(snow2_111659, Value(function(w21062, "", 1, {W9_111662, b_111660}, 2)), g_111656, w_111654, h4_111655);
return undefined;
}
// function 175180
Value w21145(const Call& c) { (void)c;     Value p3_112074 = c[0]; 
return f1864(p3_112074, Value(0.0), Value(object()));
}
// prace 175300
Value w21169(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112126 = c[0]; 
Value la_112127 = ({ const Value t278057[] = {get(q2_112126, NM(997), SITE(184678))}; call(G.long3_5899, undefined, t278057, uint32_t(1)); }); Value lb_112128 = ({ const Value t278058[] = {get(q2_112126, NM(2774), SITE(184679))}; call(G.long3_5899, undefined, t278058, uint32_t(1)); }); double w_112129 = Jmax(11.5, num(add(add(la_112127, Value(Jmin(num(lb_112128), 5.0))), Value(3.4)))); double a2_112130 = (0.3 + (num(la_112127) / 2.0)); Value b_112131 = ({ Value t278059 = add(la_112127, Value(2.9)); add(t278059, Value((num(lb_112128) / 2.0))); });
return made(SHAPE(2820), {Value(w_112129), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t278060 = G.UNDER5_5914; ({ const Value t278061[] = {Value(function(w21170, "", 1, {Value(w_112129)}, 2))}; invoke(t278060, NM(16), SITE(184680), t278061, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4497), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14262), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14263), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4489), Value((-4.0)), Value(0.6)})}), Value(function(w21171, "back", 3, {la_112127, lb_112128}, 2)), Value(function(w21172, "live", 2, {q2_112126, Value(a2_112130), b_112131, la_112127}, 2))});
}
// function 176011
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112427 = c[0]; 
(void)({ const Value t278976 = p2_112427; ({ const Value t278977[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t278976, NM(346), SITE(185018), t278977, uint32_t(4)); }); });
(void)({ const Value t278978 = p2_112427; ({ const Value t278979[] = {Value(0.0), Value(0.0), Value(0.058), TX(4157), G.INK21_5887, Value(0.004)}; invoke(t278978, NM(150), SITE(185019), t278979, uint32_t(6)); }); });
(void)({ const Value t278980 = p2_112427; ({ const Value t278981[] = {Value(0.0), Value(0.0), Value(0.047), TX(17725), G.INK21_5887, Value(0.002)}; invoke(t278980, NM(150), SITE(185020), t278981, uint32_t(6)); }); });
(void)({ const Value t278982 = p2_112427; ({ const Value t278983[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4157), Value(0.013)}; invoke(t278982, NM(202), SITE(185021), t278983, uint32_t(7)); }); });
(void)({ const Value t278984 = p2_112427; ({ const Value t278985[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17726), Value(0.004)}; invoke(t278984, NM(202), SITE(185022), t278985, uint32_t(7)); }); });
return undefined;
}
// over 176745
Value w21378(const Call& c) { (void)c;     Value p_112785 = c[0]; 
return ({ const Value t279729 = p_112785; ({ const Value t279730[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t279729, NM(245), SITE(185462), t279730, uint32_t(5)); }); });
}
// FLAT3 176842
Value w21391(const Call& c) { (void)c;     Value w_112819 = c[0]; Value low9_112820 = c[1]; Value back5_112821 = c[2]; Value t279841 = c[3]; if (t279841.undef()) t279841 = Value(object()); Value o_112822 = t279841; 
return made(SHAPE(2856), {w_112819, low9_112820, Value(1.0), ({ const Value t279842 = get(o_112822, NM(1184), SITE(185520)); truthy(t279842) ? t279842 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_112822, NM(293), SITE(185521)), get(o_112822, NM(2196), SITE(185522)), back5_112821, ({ const Value t279843 = get(o_112822, NM(945), SITE(185523)); truthy(t279843) ? t279843 : Value(function(w21392, "", 0, {}, 2)); }), get(o_112822, NM(516), SITE(185524))});
}
// function 176843
Value w21394(const Call& c) { (void)c;   const Value size2_112827 = c.fn->held_()[0]; const Value c2_112828 = c.fn->held_()[1]; const Value s2_112824 = c.fn->held_()[2];  Value p2_112830 = c[0]; 
Value x_112831 = get(p2_112830, NM(7), SITE(185526));
(void)({ const Value t279848 = x_112831; invoke(t279848, NM(35), SITE(185527), nullptr, uint32_t(0)); });
(void)({ const Value t279849 = x_112831; ({ const Value t279850[] = {Value((num(size2_112827) / 20.0)), Value(((-num(size2_112827)) / 20.0))}; invoke(t279849, NM(182), SITE(185528), t279850, uint32_t(2)); }); });
(void)({ const Value t279851 = TX(17875); set(x_112831, NM(26), t279851, SITE(185529)); t279851; });
(void)({ const Value t279852 = c2_112828; set(x_112831, NM(27), t279852, SITE(185530)); t279852; });
(void)({ const Value t279853 = x_112831; ({ const Value t279854[] = {s2_112824, Value(0.0), Value(0.0)}; invoke(t279853, NM(33), SITE(185531), t279854, uint32_t(3)); }); });
(void)({ const Value t279855 = x_112831; invoke(t279855, NM(40), SITE(185532), nullptr, uint32_t(0)); });
return undefined;
}
// back 177245
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value p_112982 = c[0]; Value w_112983 = c[1]; Value h4_112984 = c[2]; 
(void)({ const Value t280436[] = {p_112982, w_112983, h4_112984, TX(17993), TX(17994)}; call(G.night10_5906, undefined, t280436, uint32_t(5)); });
(void)({ const Value t280437[] = {p_112982, w_112983, h4_112984, Value(2.4), Value(16.0)}; call(G.stars_5954, undefined, t280437, uint32_t(5)); });
(void)({ const Value t280438[] = {p_112982, Value(3.6), Value(3.2), Value(3.2), TX(17986)}; call(G.block6_5909, undefined, t280438, uint32_t(5)); });
(void)({ const Value t280439 = p_112982; ({ const Value t280440[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5628)}; invoke(t280439, NM(259), SITE(185770), t280440, uint32_t(2)); }); });
(void)({ const Value t280441 = p_112982; ({ const Value t280442[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4317)}; invoke(t280441, NM(165), SITE(185771), t280442, uint32_t(5)); }); });
(void)({ const Value t280443 = p_112982; ({ const Value t280444[] = {TX(396), Value(5.5), Value(2.46), Value(0.4), TX(4561)}; invoke(t280443, NM(160), SITE(185772), t280444, uint32_t(5)); }); });
(void)({ const Value t280445 = p_112982; ({ const Value t280446[] = {TX(17928), Value(5.5), Value(2.0), Value(0.22), TX(17575)}; invoke(t280445, NM(160), SITE(185773), t280446, uint32_t(5)); }); });
(void)({ const Value t280447[] = {p_112982, w_112983, TX(17995), Value(0.2)}; call(G.tarmac2_5908, undefined, t280447, uint32_t(4)); });
return undefined;
}
// function 177354
Value w21486(const Call& c) { (void)c;     Value p2_113033 = c[0]; 
(void)({ const Value t280572 = p2_113033; ({ const Value t280573[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17507)}; invoke(t280572, NM(259), SITE(185818), t280573, uint32_t(2)); }); });
(void)({ const Value t280574 = p2_113033; ({ const Value t280575[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5448), Value(0.008)}; invoke(t280574, NM(210), SITE(185819), t280575, uint32_t(3)); }); });
(void)({ const Value t280576 = p2_113033; ({ const Value t280577[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5448), Value(0.008)}; invoke(t280576, NM(210), SITE(185820), t280577, uint32_t(3)); }); });
return undefined;
}
// function 178265
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value p_113559 = c[0]; Value w_113560 = c[1]; Value h4_113561 = c[2]; 
(void)({ const Value t281906[] = {p_113559, Value((-0.1)), add(w_113560, Value(0.2)), add(h4_113561, Value(0.2)), TX(18226), TX(837), Value(0.13), Value(0.28)}; call(G.block6_5909, undefined, t281906, uint32_t(8)); });
(void)({ const Value t281907 = p_113559; ({ const Value t281908[] = {Value(1.1), Value((num(h4_113561) * 0.1)), Value(0.5), Value((num(h4_113561) * 0.5)), TX(17092), G.INK22_5942, Value(0.03)}; invoke(t281907, NM(165), SITE(186442), t281908, uint32_t(7)); }); });
(void)({ const Value t281909 = p_113559; ({ const Value t281910[] = {Value(1.35), Value((num(h4_113561) * 0.4)), Value(0.08), TX(17826), G.INK22_5942, Value(0.004)}; invoke(t281909, NM(150), SITE(186443), t281910, uint32_t(6)); }); });
(void)({ const Value t281911 = p_113559; ({ const Value t281912[] = {listed({listed({Value(1.35), Value((num(h4_113561) * 0.4))}), listed({Value(1.39), Value(((num(h4_113561) * 0.4) + 0.04))})}), TX(5448), Value(0.008)}; invoke(t281911, NM(210), SITE(186444), t281912, uint32_t(3)); }); });
return undefined;
}
// put 178596
Value w21729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113770 = c[0]; 
if (({ Value t282390 = ({ Value t282388; t282388 = ({ const Value t282389 = get(self, NM(253), SITE(186671)); if (t282389.none()) goto L282387; get(t282389, NM(220), SITE(186672)); }); L282387: t282388; }); equal(t282390, get(d_113770, NM(220), SITE(186673))); })) {
return undefined;
}
(void)({ const Value t282391 = d_113770; set(self, NM(253), t282391, SITE(186674)); t282391; });
(void)({ const Value t282392 = get(d_113770, NM(7), SITE(186675)); set(self, NM(334), t282392, SITE(186676)); t282392; });
(void)({ const Value t282393 = get(d_113770, NM(997), SITE(186677)); set(self, NM(997), t282393, SITE(186678)); t282393; });
(void)({ const Value t282394 = get(d_113770, NM(590), SITE(186679)); set(self, NM(590), t282394, SITE(186680)); t282394; });
(void)({ const Value t282395 = null; set(self, NM(1066), t282395, SITE(186681)); t282395; });
(void)({ const double t282396 = 0.0; set(self, NM(4140), Value(t282396), SITE(186682)); t282396; });
(void)({ const Value t282397 = get(self, NM(84), SITE(186683)); ({ const Value t282398[] = {TX(69), ({ const Value t282399 = get(d_113770, NM(39), SITE(186684)); truthy(t282399) ? t282399 : TX(2); })}; invoke(t282397, NM(90), SITE(186685), t282398, uint32_t(2)); }); });
(void)({ const Value t282400 = self; ({ const Value t282401[] = {get(d_113770, NM(2492), SITE(186686))}; invoke(t282400, NM(2492), SITE(186687), t282401, uint32_t(1)); }); });
return undefined;
}
// quiet 179129
Value w21814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t283126; t283126 = ({ const Value t283127 = get(get(self, NM(3637), SITE(187435)), NM(2237), SITE(187436)); if (t283127.none()) goto L283125; invoke(t283127, NM(1088), SITE(187437), nullptr, uint32_t(0)); }); L283125: t283126; });
if (truthy(get(self, NM(81), SITE(187438)))) {
{
(void)({ const Value t283128 = null; set(self, NM(81), t283128, SITE(187439)); t283128; });
(void)({ Value t283130; t283130 = ({ const Value t283131 = get(self, NM(3637), SITE(187440)); const Value t283132 = get(t283131, NM(2049), SITE(187441)); if (t283132.none()) goto L283129; ({ const Value t283133[] = {null}; call(t283132, t283131, t283133, uint32_t(1)); }); }); L283129: t283130; });
}
}
return undefined;
}
// function 179528
Value w21897(const Call& c) { (void)c;     Value c2_114122 = c[0]; 
return ({ const Value t283968 = get(c2_114122, NM(2042), SITE(188367)); !truthy(t283968) ? t283968 : Value(!truthy(get(c2_114122, NM(710), SITE(188368)))); });
}
// function 179542
Value w21905(const Call& c) { (void)c;     Value g_114139 = c[0]; 
return get(g_114139, NM(2033), SITE(188466));
}
// function 179551
Value w21908(const Call& c) { (void)c;     Value c2_114145 = c[0]; 
return get(c2_114145, NM(2042), SITE(188468));
}
// oldBest 180165
Value w22042(const Call& c) { Globals& G = *now_; (void)c;     Value i_114397 = c[0]; 
return ({ const Value t284832 = G.store4_4797; ({ const Value t284833[] = {({ const Value t284834[] = {i_114397, TX(18639)}; call(G.bestKey_6064, undefined, t284834, uint32_t(2)); }), null}; invoke(t284832, NM(203), SITE(189234), t284833, uint32_t(2)); }); });
}
// downUp 181177
Value w22151(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285619[] = {Value(false)}; call(G.walk5_6210, undefined, t285619, uint32_t(1)); });
if (!truthy(G.downFoot_6215)) {
return undefined;
}
(void)(G.downFoot_6215 = Value(false));
if (truthy(({ const double t285620 = G.byDown_6141; !truthy(t285620) ? Value(t285620) : Value(less(get(get(G.host3_6039, NM(581), SITE(189964)), NM(38), SITE(189965)), Value(0.0), 3)); }))) {
(void)call(G.down4_6213, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6141 = 0.0);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181591
Value w22223(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114595 = c.fn->held_()[0];  const Value t285915 = listOf(c[0]); Value v_114602 = element(t285915, 0.0); 
return ({ const Value t285916[] = {v_114602, on13_114595}; call(G.isOn_6277, undefined, t285916, uint32_t(2)); });
}
// function 181864
Value w22352(const Call& c) { Globals& G = *now_; (void)c;     Value k_114793 = c[0]; 
return Value(({ Value t286654 = element(get(G.S36_6058, NM(2429), SITE(190866)), k_114793); equal(t286654, element(G.CONTROLS_6056, k_114793)); }));
}
// function 181995
Value w22373(const Call& c) { (void)c;   const Value code_114817 = c.fn->held_()[0];  Value c2_114821 = c[0]; 
return Value(!equal(c2_114821, code_114817));
}
// function 182195
Value w22386(const Call& c) { (void)c;      
return f6420(TX(3111), undefined);
}
// anim 182411
Value w22424(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6058, NM(589), SITE(191220)), NM(2437), SITE(191221));
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f33, "built.js:16 edges"},
{(const void*)w64, "flow.js:11 function"},
{(const void*)f79, "shadows.js:24 lie"},
{(const void*)w233, "germanydom.js:16 function"},
{(const void*)f250, "alpsview.js:10 flag"},
{(const void*)w289, "window.js:22 function"},
{(const void*)w339, "road.js:105 function"},
{(const void*)w378, "road.js:159 function"},
{(const void*)f395, "road.js:20 keep4"},
{(const void*)f405, "road.js:31 idOf3"},
{(const void*)f470, "road.js:218 ahead3"}, {(const void*)w470, "road.js:218 ahead3"},
{(const void*)f505, "loads.js:51 card4"},
{(const void*)f730, "roadcars.js:171 limb6"},
{(const void*)w741, "roadkit.js:74 function"},
{(const void*)f775, "figure.js:157 bone2"}, {(const void*)w775, "figure.js:157 bone2"},
{(const void*)f781, "figure.js:159 disc"}, {(const void*)w781, "figure.js:159 disc"},
{(const void*)w856, "figure.js:212 jack"},
{(const void*)w880, "figure.js:215 harp"},
{(const void*)f904, "fauna.js:159 at15"},
{(const void*)w931, "fauna.js:222 eyeAt"},
{(const void*)f973, "wildkin.js:118 run9"},
{(const void*)f991, "roadside.js:18 mirrorRow"},
{(const void*)w1116, "restplace.js:41 function"},
{(const void*)w1221, "stationlocal.js:90 when"},
{(const void*)g1236, "stationlocal.js:97 function"}, {(const void*)w1236, "stationlocal.js:97 function"},
{(const void*)g1404, "stationwild.js:32 function"}, {(const void*)w1404, "stationwild.js:32 function"},
{(const void*)w1434, "stationwild.js:47 function"},
{(const void*)g1501, "stationrest.js:10 trip2"}, {(const void*)w1501, "stationrest.js:10 trip2"},
{(const void*)w1527, "stationrest.js:54 function"},
{(const void*)g1541, "stationrest.js:59 function"}, {(const void*)w1541, "stationrest.js:59 function"},
{(const void*)w1609, "stationmoonrest.js:35 function"},
{(const void*)g1663, "stationmoon.js:17 function"}, {(const void*)w1663, "stationmoon.js:17 function"},
{(const void*)w1666, "stationmoon.js:17 function"},
{(const void*)f1731, "stationway.js:28 via"},
{(const void*)f1855, "drift.js:11 put7"},
{(const void*)f1910, "roadcut.js:40 blob3"},
{(const void*)w1993, "roadpaint.js:73 function"},
{(const void*)w2010, "roadpaint.js:80 function"},
{(const void*)f2115, "roadview.js:375 h5"}, {(const void*)w2115, "roadview.js:375 h5"},
{(const void*)f2196, "roadview.js:506 see3"},
{(const void*)f2356, "roadview.js:822 H6"},
{(const void*)w2367, "roadview.js:192 function"},
{(const void*)f2377, "roadview.js:202 mead"},
{(const void*)w2434, "roadview.js:313 laneSign"},
{(const void*)f2490, "roadview.js:868 edge5"},
{(const void*)f2500, "roadview.js:880 key7"},
{(const void*)f2549, "nevadaview.js:76 chimney2"},
{(const void*)w2683, "nevadaland.js:170 function"},
{(const void*)f2899, "asiaview.js:161 sand"},
{(const void*)f2937, "asiaplaces.js:50 stupas"},
{(const void*)w2983, "asiaplaces.js:139 function"},
{(const void*)w3020, "africaplaces.js:101 function"},
{(const void*)f3105, "floridaplaces.js:69 cane"},
{(const void*)w3147, "grains.js:13 function"},
{(const void*)f3161, "moonlock.js:54 since2"},
{(const void*)f3227, "mooncity.js:70 r"}, {(const void*)w3227, "mooncity.js:70 r"},
{(const void*)w3270, "mooncity.js:115 function"},
{(const void*)f3467, "moonrest.js:35 mast2"}, {(const void*)w3467, "moonrest.js:35 mast2"},
{(const void*)w3487, "dreamview.js:51 function"},
{(const void*)f3702, "japantowns.js:28 machiya"},
{(const void*)f3810, "coarse.js:38 crowns"},
{(const void*)f3816, "coarse.js:50 rock2"},
{(const void*)w3895, "bridges.js:30 function"},
{(const void*)f4079, "borewall.js:7 lit7"},
{(const void*)w4365, "form3.js:136 function"},
{(const void*)w4398, "form3.js:199 function"},
{(const void*)f4564, "meet.js:109 clocks"}, {(const void*)w4564, "meet.js:109 clocks"},
{(const void*)w4663, "skin.js:10 function"},
{(const void*)f4730, "solid.js:20 a2"},
{(const void*)w4889, "solid.js:146 top"},
{(const void*)f4982, "rows.js:7 out10"},
{(const void*)f5020, "rear.js:23 line9"},
{(const void*)w5204, "builder.js:119 function"},
{(const void*)f5232, "builder.js:18 hands2"},
{(const void*)f5279, "builder.js:135 shelfGroup"}, {(const void*)w5279, "builder.js:135 shelfGroup"},
{(const void*)w5458, "career.js:718 function"},
{(const void*)f5490, "career.js:802 memory"},
{(const void*)w5537, "career.js:922 function"},
{(const void*)f5582, "shopcal.js:10 car3"},
{(const void*)w5651, "shoprudy.js:50 function"},
{(const void*)w5762, "shopollie.js:92 function"},
{(const void*)w5796, "shopdrive.js:23 function"},
{(const void*)f5803, "shopdrive.js:34 at15"},
{(const void*)w6030, "shopshed.js:251 view"},
{(const void*)w6168, "shopacts.js:76 function"},
{(const void*)w6176, "shopacts.js:91 function"},
{(const void*)w6221, "shoplines.js:39 function"},
{(const void*)w6298, "shopbig.js:31 view"},
{(const void*)w6425, "main.js:503 function"},
{(const void*)w6458, "main.js:718 still"},
{(const void*)w6572, "draw.js:195 function"},
{(const void*)w6699, "dials2.js:32 bend"},
{(const void*)w6856, "dials2.js:431 max"},
{(const void*)w6859, "dials2.js:438 live"},
{(const void*)w6908, "dials.js:85 function"},
{(const void*)w6931, "dials.js:125 point"},
{(const void*)w7079, "dials.js:408 live"},
{(const void*)w7146, "dials.js:504 small"},
{(const void*)w7195, "clocks.js:20 v"},
{(const void*)w7395, "noise.js:9 function"},
{(const void*)w7519, "puff.js:12 source"},
{(const void*)w7528, "shadows.js:11 rings"},
{(const void*)w7599, "water.js:64 function"},
{(const void*)w7602, "water.js:66 shores"},
{(const void*)w7671, "germanchurches.js:7 cross"},
{(const void*)w7789, "pumproofs.js:39 function"},
{(const void*)w7829, "germanystation.js:45 shop"},
{(const void*)w7892, "alpsview.js:59 peakcable"},
{(const void*)w7897, "alpsview.js:61 function"},
{(const void*)w7924, "alpsview.js:86 function"},
{(const void*)w7970, "alpsview.js:161 climbers"},
{(const void*)w8098, "germanyland.js:44 tanks"},
{(const void*)w8157, "germanyregions.js:5 LEAFY"},
{(const void*)w8181, "germanylittles.js:4 warm3"},
{(const void*)w8246, "germanylittles.js:111 breakdown"},
{(const void*)w8261, "europe.js:23 function"},
{(const void*)w8292, "meadow.js:22 thirst"},
{(const void*)w8396, "carvents.js:42 function"},
{(const void*)w8472, "roadfine.js:6 line2"},
{(const void*)w8676, "roadroom.js:43 at15"},
{(const void*)w8815, "traffic.js:150 tick"},
{(const void*)w8848, "figure.js:20 point"},
{(const void*)w9111, "stationroom.js:22 function"},
{(const void*)w9216, "roadstop.js:127 berth"},
{(const void*)w9237, "roadstop.js:161 function"},
{(const void*)w9245, "roadstop.js:182 function"},
{(const void*)w9294, "stationlocal.js:38 function"},
{(const void*)g9328, "stationplays.js:75 function"}, {(const void*)w9328, "stationplays.js:75 function"},
{(const void*)g9397, "stationplays.js:117 function"}, {(const void*)w9397, "stationplays.js:117 function"},
{(const void*)w9457, "stationlife.js:73 pick"},
{(const void*)w9484, "stationlife.js:106 front"},
{(const void*)w9501, "stationlife.js:125 function"},
{(const void*)w9542, "stationlife.js:177 function"},
{(const void*)w9570, "stationlife.js:210 function"},
{(const void*)w9577, "stationlife.js:219 locked"},
{(const void*)w9849, "roadage.js:91 throwN"},
{(const void*)w9882, "roadage.js:144 function"},
{(const void*)w9929, "cloudpaint.js:77 bank2"},
{(const void*)w10066, "wild.js:14 when"},
{(const void*)w10075, "wild.js:27 constructor"},
{(const void*)w10196, "weatherview.js:123 sign"},
{(const void*)w10317, "shopthings.js:139 lamp3"},
{(const void*)w10388, "roaddust.js:7 dustOf"},
{(const void*)w10611, "alpssights.js:105 sailboats"},
{(const void*)w10712, "alpsland.js:70 function"},
{(const void*)w10738, "alpsregions.js:36 species"},
{(const void*)w10739, "alpsregions.js:37 function"},
{(const void*)w10831, "tow.js:6 function"},
{(const void*)w10916, "nevadaview.js:228 arch"},
{(const void*)w10952, "nevadaview.js:271 roadrunner"},
{(const void*)w10964, "nevadaview.js:280 bikers"},
{(const void*)w10972, "nevadaview.js:289 patrol"},
{(const void*)w11047, "nevadaland.js:106 LIT3"},
{(const void*)w11055, "nevadaland.js:143 function"},
{(const void*)w11107, "nevadacanyon.js:29 function"},
{(const void*)w11130, "nevadasights.js:8 cars2"},
{(const void*)w11146, "nevadasights.js:23 shed"},
{(const void*)w11200, "nevadasights.js:86 houseboats"},
{(const void*)w11237, "nevadasights.js:130 function"},
{(const void*)w11336, "nevadalittles.js:86 mascots"},
{(const void*)w11411, "nevadalittles.js:172 ditchkids"},
{(const void*)f11458, "nevadacity.js:65 dep"},
{(const void*)w11529, "africaplants.js:20 palm3"},
{(const void*)w11613, "africalittles.js:38 function"},
{(const void*)f11615, "africalittles.js:39 r"},
{(const void*)w11636, "africalittles.js:53 tortoises"},
{(const void*)w11807, "stalls.js:22 function"},
{(const void*)w11952, "asiaview.js:61 wetbush"},
{(const void*)w12094, "asiaplaces.js:27 knolls"},
{(const void*)w12177, "asiaplaces.js:239 tapper"},
{(const void*)w12224, "africaplaces.js:128 ringlight"},
{(const void*)w12246, "africaplaces.js:148 function"},
{(const void*)w12280, "africaplaces.js:186 rockart"},
{(const void*)w12304, "africaplaces.js:219 minttea"},
{(const void*)w12539, "floridaview.js:31 mangrove"},
{(const void*)w12559, "floridaview.js:143 Y"},
{(const void*)w12603, "floridaview.js:199 balloons"},
{(const void*)w12614, "floridaview.js:212 truckstop"},
{(const void*)w12677, "floridaview.js:281 tortoise"},
{(const void*)w12681, "floridaview.js:284 cranes"},
{(const void*)w12696, "floridaview.js:352 room"},
{(const void*)w12740, "floridaplaces.js:147 megayacht"},
{(const void*)w12772, "floridaplaces.js:181 dunewalk"},
{(const void*)w12865, "floridaplaces.js:272 function"},
{(const void*)f12907, "floridacity.js:42 r"},
{(const void*)f12913, "floridacity.js:48 r"},
{(const void*)w13106, "moontown.js:46 old"},
{(const void*)w13110, "moontown.js:47 frontOf"},
{(const void*)w13145, "moontown.js:89 clock"},
{(const void*)w13207, "mooncity.js:85 css32"},
{(const void*)w13283, "moonlockview.js:35 sum2"},
{(const void*)w13318, "moonsights.js:16 function"},
{(const void*)w13325, "moonsights.js:37 mystery"},
{(const void*)w13443, "dreamview.js:192 function"},
{(const void*)w13506, "japankit.js:73 torii"},
{(const void*)w13543, "japankit.js:119 high2"},
{(const void*)w13635, "japanplaces.js:18 grove"},
{(const void*)w13670, "japanplaces.js:52 swanboats"},
{(const void*)w13695, "japanplaces.js:76 function"},
{(const void*)w13720, "japanroad.js:12 band3"},
{(const void*)w13721, "japanroad.js:13 posts"},
{(const void*)w13734, "japanlittles.js:26 uni"},
{(const void*)w13778, "japanlittles.js:80 pilgrims"},
{(const void*)w13785, "japanlittles.js:86 taxirank"},
{(const void*)f13863, "japancars.js:37 mat5"},
{(const void*)w13910, "japan.js:47 species"},
{(const void*)w13929, "track.js:7 constructor"},
{(const void*)w13950, "stamps.js:11 function"},
{(const void*)f13968, "stamps.js:27 size2"},
{(const void*)w14026, "earth.js:8 dim3"},
{(const void*)w14034, "earth.js:35 far_"},
{(const void*)f14061, "roofs.js:37 at15"},
{(const void*)f14088, "roofs.js:72 g"},
{(const void*)w14191, "sites.js:26 side"},
{(const void*)w14204, "sites.js:43 pickup"},
{(const void*)w14284, "sites.js:145 rope"},
{(const void*)w14304, "sites.js:184 up"},
{(const void*)w14362, "canyon.js:13 function"},
{(const void*)w14407, "close.js:21 put"},
{(const void*)w14440, "moon.js:34 rise"},
{(const void*)w14460, "moon.js:56 add10"},
{(const void*)f14508, "moon.js:98 grow3"},
{(const void*)w14584, "moon.js:155 function"},
{(const void*)w14606, "moon.js:158 function"},
{(const void*)w14620, "moon.js:161 function"},
{(const void*)w14699, "form3.js:7 area4"},
{(const void*)w14755, "meet.js:1 board"},
{(const void*)w14783, "loose.js:4 mix9"},
{(const void*)w15129, "scene.js:358 function"},
{(const void*)w15169, "scene.js:419 function"},
{(const void*)w15300, "traffic.js:40 wipe2"},
{(const void*)w15339, "traffic.js:136 nose"},
{(const void*)w15388, "traffic.js:247 lid"},
{(const void*)w15423, "traffic.js:288 function"},
{(const void*)w15490, "traffic.js:423 lid"},
{(const void*)w15533, "traffic.js:492 L3"},
{(const void*)w15567, "traffic.js:549 rear"},
{(const void*)w15858, "street.js:11 band6"},
{(const void*)w15922, "icons.js:4 hull5"},
{(const void*)w16059, "cars3.js:441 dash"},
{(const void*)w16060, "cars3.js:456 draw"},
{(const void*)w16072, "cars2.js:122 dash"},
{(const void*)w16124, "groupc.js:99 front"},
{(const void*)w16211, "hoods.js:109 draw"},
{(const void*)w16222, "out.js:6 unit"},
{(const void*)w16244, "out.js:29 function"},
{(const void*)w16253, "out.js:40 function"},
{(const void*)w16273, "out.js:71 function"},
{(const void*)w16291, "maker.js:18 air"},
{(const void*)f16292, "maker.js:18 air"}, {(const void*)w16292, "maker.js:18 air"},
{(const void*)w16400, "moonview.js:72 function"},
{(const void*)w16413, "moonview.js:99 veils"},
{(const void*)w16494, "fall.js:5 function"},
{(const void*)f16522, "rear.js:39 wall5"},
{(const void*)f16550, "view.js:20 P16"},
{(const void*)w16620, "view.js:139 loft_"},
{(const void*)w16665, "room.js:33 round"},
{(const void*)w16682, "room.js:52 sh3"},
{(const void*)w16750, "icons.js:28 door"},
{(const void*)w16792, "cab.js:23 constructor"},
{(const void*)w16812, "cab.js:44 function"},
{(const void*)w16829, "cab.js:74 function"},
{(const void*)w16878, "scene.js:87 function"},
{(const void*)w16906, "scene.js:148 pat"},
{(const void*)w16948, "scene.js:312 exhale"},
{(const void*)w16985, "scene.js:442 stripes"},
{(const void*)w17029, "scene.js:618 arm"},
{(const void*)w17120, "ride.js:41 wide"},
{(const void*)w17181, "strip.js:97 function"},
{(const void*)w17222, "profile.js:13 save"},
{(const void*)w17429, "surroundlife.js:25 function"},
{(const void*)w17483, "surroundlife.js:82 function"},
{(const void*)w17547, "surroundlife.js:149 function"},
{(const void*)w17575, "surroundlife.js:178 function"},
{(const void*)w17581, "surroundlife.js:185 function"},
{(const void*)w17734, "surround.js:135 function"},
{(const void*)w17770, "surround.js:164 function"},
{(const void*)w17801, "surround.js:210 function"},
{(const void*)w17871, "station.js:37 warm"},
{(const void*)w17983, "radio.js:31 turn"},
{(const void*)w17990, "radio.js:38 air"},
{(const void*)w18093, "announcer.js:110 reply"},
{(const void*)w18117, "stage.js:22 X"},
{(const void*)w18265, "venue.js:128 function"},
{(const void*)w18568, "pad.js:14 function"},
{(const void*)w18580, "pad.js:32 raw"},
{(const void*)w18682, "story.js:127 only"},
{(const void*)w18714, "story.js:189 ask"},
{(const void*)w18811, "story.js:350 none"},
{(const void*)w18847, "story.js:415 none"},
{(const void*)w18857, "story.js:430 tease"},
{(const void*)w18876, "story.js:462 function"},
{(const void*)w18957, "career.js:170 low6"},
{(const void*)w18960, "career.js:189 function"},
{(const void*)w18966, "career.js:202 has8"},
{(const void*)w19132, "career.js:496 title"},
{(const void*)w19150, "career.js:501 function"},
{(const void*)w19153, "career.js:501 text"},
{(const void*)w19217, "career.js:577 swap"},
{(const void*)w19234, "career.js:593 nosponsor"},
{(const void*)w19311, "career.js:736 fieldOf"},
{(const void*)w19402, "career.js:1006 function"},
{(const void*)w19428, "career.js:1016 function"},
{(const void*)w19485, "career.js:1048 function"},
{(const void*)w19495, "career.js:1064 function"},
{(const void*)w19527, "careerrun.js:52 pass"},
{(const void*)w19557, "careerrun.js:112 hear"},
{(const void*)w19622, "shopmarta.js:1 drawing"},
{(const void*)w19714, "shopollie.js:1 idle"},
{(const void*)w19778, "shopollie.js:85 stands3"},
{(const void*)w19809, "shopollie.js:109 function"},
{(const void*)w19831, "shopollie.js:137 function"},
{(const void*)w19880, "shopollie.js:185 at"},
{(const void*)w19963, "shopdrive.js:64 function"},
{(const void*)w20007, "shophome.js:36 shaft"},
{(const void*)w20067, "shophome.js:130 function"},
{(const void*)w20095, "shophome.js:138 function"},
{(const void*)w20349, "shoplife.js:36 function"},
{(const void*)w20525, "shop.js:56 w"},
{(const void*)w20671, "shopdeal.js:55 function"},
{(const void*)w20720, "shopbig.js:63 at14"},
{(const void*)w20741, "shopfilm.js:37 function"},
{(const void*)w20830, "firstplaces.js:121 function"},
{(const void*)w20956, "firstevening.js:179 function"},
{(const void*)w20965, "firstevening.js:186 sheet10"},
{(const void*)w20968, "firstevening.js:186 function"},
{(const void*)w21001, "tin.js:56 board"},
{(const void*)w21019, "tin.js:92 function"},
{(const void*)w21053, "lastweek.js:48 cross"},
{(const void*)w21055, "lastweek.js:50 garden"},
{(const void*)w21145, "weekcard.js:95 function"},
{(const void*)w21169, "weekcard.js:113 prace"},
{(const void*)w21286, "weekcard.js:189 function"},
{(const void*)w21378, "storyart.js:69 over"},
{(const void*)w21391, "storyart.js:84 FLAT3"},
{(const void*)w21394, "storyart.js:85 function"},
{(const void*)w21465, "storyart.js:120 back"},
{(const void*)w21486, "storyart.js:130 function"},
{(const void*)w21660, "storyart.js:209 function"},
{(const void*)w21729, "storyart.js:245 put"},
{(const void*)w21814, "careerview.js:80 quiet"},
{(const void*)w21897, "careerview.js:192 function"},
{(const void*)w21905, "careerview.js:197 function"},
{(const void*)w21908, "careerview.js:198 function"},
{(const void*)w22042, "main.js:110 oldBest"},
{(const void*)w22151, "main.js:294 downUp"},
{(const void*)w22223, "main.js:365 function"},
{(const void*)w22352, "main.js:452 function"},
{(const void*)w22373, "main.js:475 function"},
{(const void*)w22386, "main.js:496 function"},
{(const void*)w22424, "main.js:529 anim"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
