#include "game.hpp"
// function 23935
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10657 = c.fn->held_()[0];  Value f3_10702 = c[0]; 
Value P15_10703 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10703, get(f3_10702, NM(314), SITE(2093)), ax2_10657, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10702); t4002->put(NM(210), get(P15_10703, NM(292), SITE(2094))); Value{t4002}; });
}
// shine5 24347
Value f326(Value S44_10901, Value c2_10902, Value night11_10767, Value ctx_10712, Value tone3_10730) { Globals& G = *now_; 
if (equal(get(c2_10902, NM(221), SITE(2706)), night11_10767)) {
return get(c2_10902, NM(127), SITE(2707));
}
Value g_10903 = ({ const Value t4710 = ctx_10712; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10902, NM(123), SITE(2708))); spread(t4711, get(c2_10902, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10904 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10901); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10901, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10901, ({ const Value t4716[] = {S44_10901, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10904; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10903, l_10904, tone3_10730}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10767; set(c2_10902, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10903; set(c2_10902, NM(127), t4721, SITE(2713)); t4721; });
}
// streets 37836
Value f383(Value w_11274, Value a2_11275, Value b_11276) { Globals& G = *now_; 
Value out10_11277 = Value(array());
if (truthy(get(w_11274, NM(482), SITE(3591)))) {
return out10_11277;
}
if (!truthy(get(get(w_11274, NM(104), SITE(3592)), NM(483), SITE(3593)))) {
{
for (Walk t5909(({ const Value t5910 = w_11274; ({ const Value t5911[] = {a2_11275, b_11276, TX(492)}; invoke(t5910, NM(100), SITE(3594), t5911, uint32_t(3)); }); })); t5909.next();) { Value t_11278 = t5909.now();
if (!truthy(get(t_11278, NM(484), SITE(3595)))) {
{
const Value t5912 = listOf(f382(w_11274, t_11278)); Value p_11279 = element(t5912, 0.0); Value q2_11280 = element(t5912, 1.0);
if ((less(q2_11280, a2_11275, 1) && less(p_11279, b_11276, 0))) {
(void)({ const Value t5913 = out10_11277; ({ const Value t5914[] = {made(SHAPE(55), {p_11279, q2_11280, get(get(({ const Value t5915 = w_11274; ({ const Value t5916[] = {Value((num(add(p_11279, q2_11280)) / 2.0))}; invoke(t5915, NM(480), SITE(3596), t5916, uint32_t(1)); }); }), NM(329), SITE(3597)), NM(256), SITE(3598)), listed({Value(false), Value(false)})})}; invoke(t5913, NM(2), SITE(3599), t5914, uint32_t(1)); }); });
}
}
}
}
return out10_11277;
}
}
{ Value X_11281 = a2_11275; double n3_11282 = 0.0;
for (; (less(X_11281, b_11276, 0) && (n3_11282 < 20.0)); (n3_11282 = (n3_11282 + 1.0))) {
{
Value c2_11283 = ({ const Value t5918 = w_11274; ({ const Value t5919[] = {X_11281}; invoke(t5918, NM(480), SITE(3600), t5919, uint32_t(1)); }); }); Value m3_11284 = (truthy(({ const Value t5922 = get(get(c2_11283, NM(329), SITE(3603)), NM(487), SITE(3604)); !truthy(t5922) ? t5922 : get(get(c2_11283, NM(329), SITE(3605)), NM(256), SITE(3606)); })) ? ({ const Value t5920[] = {w_11274, Value((num(({ Value t5921 = get(c2_11283, NM(486), SITE(3601)); add(t5921, get(c2_11283, NM(101), SITE(3602))); })) / 2.0))}; call(G.lookOf_1028, undefined, t5920, uint32_t(2)); }) : null);
if (truthy(m3_11284)) {
{
Value G22_11285 = ({ const Value t5923[] = {get(m3_11284, NM(256), SITE(3607))}; call(G.lotOf_1027, undefined, t5923, uint32_t(1)); }); Value p_11286 = (truthy(get(m3_11284, NM(123), SITE(3610))) ? Value((num(G22_11285) * Jround((num(get(m3_11284, NM(60), SITE(3608))) / num(G22_11285))))) : get(m3_11284, NM(60), SITE(3609))); Value q2_11287 = (truthy(get(m3_11284, NM(220), SITE(3613))) ? Value((num(G22_11285) * Jround((num(get(m3_11284, NM(129), SITE(3611))) / num(G22_11285))))) : get(m3_11284, NM(129), SITE(3612)));
if ((less(q2_11287, a2_11275, 1) && less(p_11286, b_11276, 0))) {
(void)({ const Value t5924 = out10_11277; ({ const Value t5925[] = {made(SHAPE(55), {p_11286, q2_11287, get(m3_11284, NM(256), SITE(3614)), listed({get(m3_11284, NM(123), SITE(3615)), get(m3_11284, NM(220), SITE(3616))})})}; invoke(t5924, NM(2), SITE(3617), t5925, uint32_t(1)); }); });
}
}
}
(void)(X_11281 = add(get(c2_11283, NM(101), SITE(3618)), Value(0.5)));
}
} }
return out10_11277;
}
// put7 37934
Value f391(double X2_11361, Value m4_11362, Value more8_11363, Value out10_11330, Value side8_11325, double n3_11341, double id_11340, Value w_11321, bool front7_11339, Value q2_11329) { 
double k2_11364 = f390(X2_11361, m4_11362, w_11321, side8_11325, front7_11339, q2_11329);
(void)({ const Value t6022 = out10_11330; ({ const Value t6023[] = {({ Obj* t6024 = object(8); t6024->put(NM(477), Value(X2_11361)); t6024->put(NM(271), side8_11325); t6024->put(NM(493), Value((30.0 + k2_11364))); t6024->put(NM(171), Value((num(side8_11325) * k2_11364))); t6024->put(NM(126), Value(n3_11341)); t6024->put(NM(495), Value(id_11340)); t6024->put(NM(370), Value(1.0)); copyInto(t6024, more8_11363); Value{t6024}; })}; invoke(t6022, NM(2), SITE(3688), t6023, uint32_t(1)); }); });
return undefined;
}
// out10 39232
double f435(double u_11647, double foot8_11636, double soft9_11635, double ray_11641) { 
return (foot8_11636 + ((soft9_11635 * ray_11641) * u_11647));
}
// lane2 40224
Value f518(Value K2_12198) { Globals& G = *now_; 
if (truthy(get(K2_12198, NM(601), SITE(4560)))) {
return get(K2_12198, NM(601), SITE(4561));
}
const Value t7330 = K2_12198; needObject(t7330); Value sky3_12199 = get(t7330, NM(602), SITE(4562)); Value here3_12200 = get(t7330, NM(501), SITE(4563)); Value L5_12201 = get(t7330, NM(207), SITE(4564)); Value box11_12202 = get(t7330, NM(476), SITE(4565)); Value right2_12203 = get(t7330, NM(595), SITE(4566)); Value f3_12204 = get(t7330, NM(116), SITE(4567)); Value view10_12205 = get(t7330, NM(603), SITE(4568)); Value sunEl_12206 = get(t7330, NM(604), SITE(4569)); double w_12207 = (num(right2_12203) - num(get(box11_12202, NM(7), SITE(4570)))); Value s2_12209 = ({ Value t7333 = get(sky3_12199, NM(575), SITE(4571)); f519(t7333, (0.8 * num(({ const Value t7331[] = {Value(({ Value t7332 = get(get(sky3_12199, NM(575), SITE(4572)), NM(605), SITE(4573)); (num(t7332) / G.RAD3_1181); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t7331, uint32_t(3)); }))), view10_12205, box11_12202, w_12207, f3_12204, K2_12198, here3_12200); }); Value m3_12210 = ({ Value t7337 = get(sky3_12199, NM(606), SITE(4574)); f519(t7337, ({ double t7336 = ({ Value t7334 = get(get(sky3_12199, NM(606), SITE(4575)), NM(66), SITE(4576)); (num(t7334) * num(get(L5_12201, NM(607), SITE(4577)))); }); (t7336 * num(({ const Value t7335[] = {get(get(sky3_12199, NM(606), SITE(4578)), NM(605), SITE(4579)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t7335, uint32_t(3)); }))); }), view10_12205, box11_12202, w_12207, f3_12204, K2_12198, here3_12200); });
return ({ const Value t7338 = made(SHAPE(76), {s2_12209, m3_12210}); set(K2_12198, NM(601), t7338, SITE(4580)); t7338; });
}
// churchAt 41326
Value f557(Value world_12616, Value type_12617, Value rows6_12618, Value every2_12619, Value z_12620, Value g_12621, Value G22_12622) { Globals& G = *now_; 
double X_12623 = (num(add(g_12621, Value(0.5))) * num(G22_12622)); Value c2_12624 = ({ const Value t8089 = world_12616; ({ const Value t8090[] = {Value(X_12623)}; invoke(t8089, NM(480), SITE(5057), t8090, uint32_t(1)); }); });
if (!equal(get(c2_12624, NM(199), SITE(5058)), type_12617)) {
return null;
}
Value id_12625 = glue({get(world_12616, NM(492), SITE(5059)), TX(115), Value(double(i32(num(get(c2_12624, NM(486), SITE(5060)))) | i32(0.0))), TX(115), type_12617});
Value l_12626 = ({ const Value t8091 = G.made3_1229; ({ const Value t8092[] = {id_12625}; invoke(t8091, NM(75), SITE(5061), t8092, uint32_t(1)); }); });
if (!truthy(l_12626)) {
{
Value dom_12627 = ({ const Value t8093 = type_12617; ({ const Value t8094[] = {TX(545)}; invoke(t8093, NM(201), SITE(5062), t8094, uint32_t(1)); }); }); Value all6_12628 = ({ const Value t8095 = G.NAMES3_1227; ({ const Value t8096[] = {Value(function(w558, "", 1, {type_12617}, 2))}; invoke(t8095, NM(70), SITE(5063), t8096, uint32_t(1)); }); }); double L5_12629 = ({ Value t8097 = get(c2_12624, NM(101), SITE(5064)); (num(t8097) - num(get(c2_12624, NM(486), SITE(5065)))); }); Value n3_12630 = ({ const Value t8098[] = {Value(Jround((L5_12629 / num(every2_12619)))), Value(1.0), (truthy(dom_12627) ? Value(5.0) : lengthOf(all6_12628, SITE(5066)))}; call(G.clamp4_264, undefined, t8098, uint32_t(3)); }); Value R6_12633 = f560(({ Arr* t8099 = array(1); spread(t8099, G.RHINE_1228); Value{t8099}; }), world_12616, dom_12627, c2_12624); Value o_12634 = f560(({ const Value t8100 = all6_12628; ({ const Value t8101[] = {Value(function(w562, "", 1, {}, 2))}; invoke(t8100, NM(70), SITE(5067), t8101, uint32_t(1)); }); }), world_12616, dom_12627, c2_12624); Value order3_12635 = (!truthy(dom_12627) ? f560(all6_12628, world_12616, dom_12627, c2_12624) : (equal(type_12617, TX(546)) ? listed({element(R6_12633, 0.0), element(o_12634, 0.0), element(R6_12633, 1.0), element(o_12634, 1.0), element(o_12634, 2.0)}) : listed({element(R6_12633, 2.0), element(o_12634, 3.0), element(o_12634, 4.0), element(o_12634, 5.0), element(o_12634, 6.0)})));
(void)(l_12626 = Value(array()));
{ double k_12643 = 0.0;
for (; less(Value(k_12643), n3_12630, 0); (k_12643 = (k_12643 + 1.0))) {
(void)({ const Value t8103 = l_12626; ({ const Value t8104[] = {made(SHAPE(80), {({ Value t8107 = get(c2_12624, NM(486), SITE(5068)); add(t8107, Value(((({ double t8106 = (k_12643 + 0.5); (t8106 + (0.56 * (num(({ double t8105 = (2.0 + (equal(type_12617, TX(547)) ? 4.0 : 0.0)); f559(t8105, Value(k_12643), world_12616, dom_12627, c2_12624); })) - 0.5))); }) * L5_12629) / num(n3_12630)))); }), element(rows6_12618, double(i32(({ Value t8108 = f559(3.0, Value(k_12643), world_12616, dom_12627, c2_12624); (num(t8108) * num(lengthOf(rows6_12618, SITE(5069)))); })) | i32(0.0))), element(order3_12635, k_12643)})}; invoke(t8103, NM(2), SITE(5070), t8104, uint32_t(1)); }); });
} }
if (less(get(G.made3_1229, NM(111), SITE(5071)), Value(40.0), 1)) {
(void)({ const Value t8109 = G.made3_1229; invoke(t8109, NM(530), SITE(5072), nullptr, uint32_t(0)); });
}
(void)({ const Value t8110 = G.made3_1229; ({ const Value t8111[] = {id_12625, l_12626}; invoke(t8110, NM(76), SITE(5073), t8111, uint32_t(2)); }); });
}
}
return ({ const Value t8117 = ({ Value t8113; t8113 = ({ const Value t8116 = ({ const Value t8114 = l_12626; ({ const Value t8115[] = {Value(function(w563, "", 1, {z_12620, G22_12622, g_12621}, 2))}; invoke(t8114, NM(208), SITE(5074), t8115, uint32_t(1)); }); }); if (t8116.none()) goto L8112; get(t8116, NM(83), SITE(5075)); }); L8112: t8113; }); truthy(t8117) ? t8117 : null; });
}
// off3 48455
double f656(double on14_13395, Box* x_13372, Value L5_13364, Box* psi_13373, Value turn8_13365) { Globals& G = *now_; if (missing(on14_13395)) on14_13395 = 0.0; 
Value u_13396 = ({ const Value t9867[] = {Value((num(add(x_13372->v, Value(on14_13395))) / num(L5_13364)))}; call(G.clamp4_264, undefined, t9867, uint32_t(1)); });
return ({ Value t9869 = psi_13373->v; (num(t9869) - ({ double t9868 = ((num(turn8_13365) * num(u_13396)) * num(u_13396)); (t9868 * (3.0 - (2.0 * num(u_13396)))); })); });
}
// across4 49018
Value f789(Value s2_13958, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459, Box* land2_13425, Box* REG_13426) { Globals& G = *now_; 
Value c2_13959 = f783(s2_13958, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double x_13960 = (num(s2_13958) - num(get(c2_13959, NM(486), SITE(6806)))); Value l_13961 = get(c2_13959, NM(732), SITE(6807)); Value a2_13962 = ((x_13960 < 120.0) ? f788(f754(c2_13959, journeys9_13433, JOURNEYS_13427, seed2_13423), land2_13425, REG_13426, seed2_13423) : null); Value b_13963 = (((num(get(c2_13959, NM(101), SITE(6808))) - num(s2_13958)) < 120.0) ? f788(f753(c2_13959, journeys9_13433, JOURNEYS_13427, seed2_13423), land2_13425, REG_13426, seed2_13423) : null);
if (truthy(({ const Value t10874 = a2_13962; !truthy(t10874) ? t10874 : Value(!equal(a2_13962, get(element(l_13961, 0.0), NM(80), SITE(6809)))); }))) {
{
Value h4_13967 = ({ const Value t10875[] = {a2_13962, get(element(l_13961, 0.0), NM(80), SITE(6810))}; call(G.taper_310, undefined, t10875, uint32_t(2)); });
if (less(Value(x_13960), h4_13967, 0)) {
return ({ const Value t10876[] = {element(G.SHAPES_292, a2_13962), ({ Value t10877 = G.SHAPES_292; element(t10877, get(element(l_13961, 0.0), NM(80), SITE(6811))); }), Value((0.5 + (0.5 * num(({ const Value t10878[] = {Value((x_13960 / num(h4_13967)))}; call(G.S2_266, undefined, t10878, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10876, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10881 = b_13963; !truthy(t10881) ? t10881 : Value(!equal(b_13963, get(({ const Value t10879 = l_13961; ({ const Value t10880[] = {Value((-1.0))}; invoke(t10879, NM(81), SITE(6812), t10880, uint32_t(1)); }); }), NM(80), SITE(6813)))); }))) {
{
Value h4_13968 = ({ const Value t10882[] = {b_13963, get(({ const Value t10883 = l_13961; ({ const Value t10884[] = {Value((-1.0))}; invoke(t10883, NM(81), SITE(6814), t10884, uint32_t(1)); }); }), NM(80), SITE(6815))}; call(G.taper_310, undefined, t10882, uint32_t(2)); }); double d_13969 = (num(get(c2_13959, NM(101), SITE(6816))) - num(s2_13958));
if (less(Value(d_13969), h4_13968, 0)) {
return ({ const Value t10885[] = {({ Value t10888 = G.SHAPES_292; element(t10888, get(({ const Value t10886 = l_13961; ({ const Value t10887[] = {Value((-1.0))}; invoke(t10886, NM(81), SITE(6817), t10887, uint32_t(1)); }); }), NM(80), SITE(6818))); }), element(G.SHAPES_292, b_13963), Value((0.5 - (0.5 * num(({ const Value t10889[] = {Value((d_13969 / num(h4_13968)))}; call(G.S2_266, undefined, t10889, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10885, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13961, SITE(6819)), Value(1.0))) {
return ({ Value t10890 = G.SHAPES_292; element(t10890, get(element(l_13961, 0.0), NM(80), SITE(6820))); });
}
double i_13964 = (num(lengthOf(l_13961, SITE(6821))) - 1.0);
while (((i_13964 > 0.0) && less(get(element(l_13961, i_13964), NM(7), SITE(6822)), Value(x_13960), 1))) {
(i_13964 = (i_13964 - 1.0));
}
Value now4_13965 = element(l_13961, i_13964); Value q2_13966 = element(l_13961, (i_13964 + 1.0));
if (truthy(i_13964)) {
{
Value h4_13970 = ({ const Value t10891[] = {get(element(l_13961, (i_13964 - 1.0)), NM(80), SITE(6823)), get(now4_13965, NM(80), SITE(6824))}; call(G.taper_310, undefined, t10891, uint32_t(2)); });
if (less(Value((x_13960 - num(get(now4_13965, NM(7), SITE(6825))))), h4_13970, 0)) {
return ({ const Value t10892[] = {({ Value t10893 = G.SHAPES_292; element(t10893, get(element(l_13961, (i_13964 - 1.0)), NM(80), SITE(6826))); }), ({ Value t10894 = G.SHAPES_292; element(t10894, get(now4_13965, NM(80), SITE(6827))); }), Value((0.5 + (0.5 * num(({ const Value t10895[] = {Value(((x_13960 - num(get(now4_13965, NM(7), SITE(6828)))) / num(h4_13970)))}; call(G.S2_266, undefined, t10895, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10892, uint32_t(3)); });
}
}
}
if (truthy(q2_13966)) {
{
Value h4_13971 = ({ const Value t10896[] = {get(now4_13965, NM(80), SITE(6829)), get(q2_13966, NM(80), SITE(6830))}; call(G.taper_310, undefined, t10896, uint32_t(2)); });
if (less(Value((num(get(q2_13966, NM(7), SITE(6831))) - x_13960)), h4_13971, 0)) {
return ({ const Value t10897[] = {({ Value t10898 = G.SHAPES_292; element(t10898, get(now4_13965, NM(80), SITE(6832))); }), ({ Value t10899 = G.SHAPES_292; element(t10899, get(q2_13966, NM(80), SITE(6833))); }), Value((0.5 - (0.5 * num(({ const Value t10900[] = {Value(((num(get(q2_13966, NM(7), SITE(6834))) - x_13960) / num(h4_13971)))}; call(G.S2_266, undefined, t10900, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10897, uint32_t(3)); });
}
}
}
return ({ Value t10901 = G.SHAPES_292; element(t10901, get(now4_13965, NM(80), SITE(6835))); });
}
Value w789(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f789(c[0], find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459, land2_13425, REG_13426)); }
// on14 50004
Value f856(Value w2_14451, Value o_14452) { if (missing(o_14452)) o_14452 = Value(0.0); 
Value x_14453 = (less(lengthOf(w2_14451, SITE(7413)), Value(1.0), 1) ? ({ const Value t11692 = w2_14451; ({ const Value t11693[] = {Value(function(w857, "", 1, {o_14452}, 2))}; invoke(t11692, NM(16), SITE(7412), t11693, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t11697 = ({ Value t11695; t11695 = ({ const Value t11696 = element(w2_14451, 0.0); if (t11696.none()) goto L11694; element(t11696, 0.0); }); L11694: t11695; }); !t11697.none() ? t11697 : Value(0.0); }), o_14452)) - 0.6)), add(add(({ const Value t11701 = ({ Value t11699; t11699 = ({ const Value t11700 = element(w2_14451, 0.0); if (t11700.none()) goto L11698; element(t11700, 0.0); }); L11698: t11699; }); !t11701.none() ? t11701 : Value(0.0); }), o_14452), Value(0.6))}));
return listed({({ const Value t11702 = global(NM(14), SITE(7414)); ({ Arr* t11703 = array(1); spread(t11703, x_14453); const Value t11703r = invoke(t11702, NM(134), SITE(7415), t11703->a, uint32_t(t11703->n)); keep(t11703); t11703r; }); }), ({ const Value t11704 = global(NM(14), SITE(7416)); ({ Arr* t11705 = array(1); spread(t11705, x_14453); const Value t11705r = invoke(t11704, NM(130), SITE(7417), t11705->a, uint32_t(t11705->n)); keep(t11705); t11705r; }); })});
}
// sketch 55510
Value f902(Value c2_14829, Value name_14830, Value x_14831, Value y_14832, Value m3_14833, Value o_14834) { Globals& G = *now_; if (missing(o_14834)) o_14834 = Value(object()); 
Value q2_14835 = element(G.LIFE_1771, name_14830);
if (!truthy(q2_14835)) {
return undefined;
}
(void)({ const Value t12636 = c2_14829; invoke(t12636, NM(35), SITE(8208), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_14834, NM(375), SITE(8209)), null)) {
(void)({ const Value t12637 = c2_14829; const Value t12639 = get(t12637, NM(30), SITE(8210)); const double t12640 = (num(t12639) * num(get(o_14834, NM(375), SITE(8211)))); set(t12637, NM(30), Value(t12640), SITE(8212)); t12640; });
}
(void)({ const Value t12641 = c2_14829; ({ const Value t12642[] = {x_14831, y_14832}; invoke(t12641, NM(187), SITE(8213), t12642, uint32_t(2)); }); });
if (truthy(get(o_14834, NM(380), SITE(8214)))) {
(void)({ const Value t12643 = c2_14829; ({ const Value t12644[] = {Value((-num(get(o_14834, NM(380), SITE(8215)))))}; invoke(t12643, NM(279), SITE(8216), t12644, uint32_t(1)); }); });
}
(void)({ const Value t12645 = c2_14829; ({ const Value t12646[] = {Value((num(({ const Value t12647 = get(o_14834, NM(370), SITE(8217)); truthy(t12647) ? t12647 : Value(1.0); })) * num(m3_14833))), Value((-num(m3_14833)))}; invoke(t12645, NM(188), SITE(8218), t12646, uint32_t(2)); }); });
(void)({ const Value t12648 = TX(225); set(c2_14829, NM(303), t12648, SITE(8219)); t12648; });
(void)({ const Value t12649 = get(o_14834, NM(49), SITE(8220)); set(c2_14829, NM(289), t12649, SITE(8221)); t12649; });
(void)({ const Value t12650 = get(o_14834, NM(204), SITE(8222)); set(c2_14829, NM(27), t12650, SITE(8223)); t12650; });
double w_14836 = (num(({ const Value t12651 = get(o_14834, NM(4), SITE(8224)); truthy(t12651) ? t12651 : Value(1.1); })) / num(m3_14833));
(void)({ const double t12652 = w_14836; set(c2_14829, NM(290), Value(t12652), SITE(8225)); t12652; });
if (truthy(get(q2_14835, NM(129), SITE(8226)))) {
{
(void)({ const Value t12653 = c2_14829; ({ const Value t12654[] = {get(q2_14835, NM(129), SITE(8227))}; invoke(t12653, NM(204), SITE(8228), t12654, uint32_t(1)); }); });
(void)({ const Value t12655 = c2_14829; ({ const Value t12656[] = {get(q2_14835, NM(129), SITE(8229))}; invoke(t12655, NM(291), SITE(8230), t12656, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14835, NM(117), SITE(8231)))) {
{
(void)({ const Value t12657 = c2_14829; const Value t12659 = get(t12657, NM(30), SITE(8232)); const double t12660 = (num(t12659) * 0.85); set(t12657, NM(30), Value(t12660), SITE(8233)); t12660; });
(void)({ const double t12661 = (w_14836 * 0.75); set(c2_14829, NM(290), Value(t12661), SITE(8234)); t12661; });
(void)({ const Value t12662 = c2_14829; ({ const Value t12663[] = {get(q2_14835, NM(117), SITE(8235))}; invoke(t12662, NM(291), SITE(8236), t12663, uint32_t(1)); }); });
}
}
(void)({ const Value t12664 = c2_14829; invoke(t12664, NM(40), SITE(8237), nullptr, uint32_t(0)); });
return undefined;
}
Value w902(const Call& c) { (void)c;  return Value(f902(c[0], c[1], c[2], c[3], c[4], c[5])); }
// wide4 55675
double f914(Value p_14945, Value side8_14942, Value row9_14864, double SP_14868) { 
return (({ Value t13012 = (less(side8_14942, Value(0.0), 0) ? get(p_14945, NM(117), SITE(8512)) : get(p_14945, NM(61), SITE(8513))); (num(t13012) / num(get(row9_14864, NM(557), SITE(8514)))); }) * SP_14868);
}
// cup 57339
Value w972(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value o_15326 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4];   
return ({ double t13895 = (num(x_15328) - 0.03); double t13896 = (num(y_15329) - 0.03); f963(Value(t13895), Value(t13896), 0.075, 0.11, ({ const Value t13893[] = {({ const Value t13894 = get(o_15326, NM(512), SITE(9090)); truthy(t13894) ? t13894 : TX(801); })}; call(tint4_15320, undefined, t13893, uint32_t(1)); }), undefined, area6_15323); });
}
// melon 57381
Value w980(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3];   
return ({ const Value t13950[] = {listed({listed({Value((num(x_15328) - 0.1)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.14)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.02)), Value((num(y_15329) - 0.06))})}), ({ const Value t13951[] = {TX(813)}; call(tint4_15320, undefined, t13951, uint32_t(1)); })}; call(area6_15323, undefined, t13950, uint32_t(2)); });
}
// gongs 57620
Value w1045(const Call& c) { (void)c;   const Value tint4_15320 = c.fn->held_()[0]; const Value disc2_15324 = c.fn->held_()[1]; const Value line10_15321 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value w_15318 = c.fn->held_()[4]; const Value area6_15323 = c.fn->held_()[5];   
(void)({ Value t14234 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f964(t14234, 0.03, ({ const Value t14233[] = {TX(881)}; call(tint4_15320, undefined, t14233, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14236 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f964(t14236, 0.03, ({ const Value t14235[] = {TX(881)}; call(tint4_15320, undefined, t14235, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)f963(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14237[] = {TX(882)}; call(tint4_15320, undefined, t14237, uint32_t(1)); }), undefined, area6_15323);
{ double i_15386 = 0.0;
for (; (i_15386 < 4.0); (i_15386 = (i_15386 + 1.0))) {
(void)({ const Value t14239[] = {Value((0.2 + (i_15386 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14240[] = {TX(883)}; call(tint4_15320, undefined, t14240, uint32_t(1)); })}; call(disc2_15324, undefined, t14239, uint32_t(4)); });
} }
return undefined;
}
// ring 59638
Value w1116(const Call& c) { (void)c;   const bool fine2_15961 = truthy(c.fn->held_()[0]); const Value al_15958 = c.fn->held_()[1]; const double edge7_15962 = num(c.fn->held_()[2]); Box* c2_15948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_15952 = c.fn->held_()[4]; const double lw_15959 = num(c.fn->held_()[5]);   
if (!fine2_15961) {
return undefined;
}
(void)({ Value t16653 = c2_15948->v; ({ const double t16652 = (num(al_15958) * edge7_15962); set(t16653, NM(30), Value(t16652), SITE(10582)); t16652; }); });
(void)({ Value t16656 = c2_15948->v; ({ const Value t16655 = ({ const Value t16654 = get(o_15952, NM(49), SITE(10583)); truthy(t16654) ? t16654 : TX(1017); }); set(t16656, NM(289), t16655, SITE(10584)); t16655; }); });
(void)({ const double t16657 = (lw_15959 * 2.0); set(c2_15948->v, NM(290), Value(t16657), SITE(10585)); t16657; });
(void)({ const Value t16658 = c2_15948->v; invoke(t16658, NM(291), SITE(10586), nullptr, uint32_t(0)); });
(void)({ const Value t16659 = al_15958; set(c2_15948->v, NM(30), t16659, SITE(10587)); t16659; });
return undefined;
}
// iguana 60038
Value f1131(Value c2_16082_p, Value x_16083, Value y_16084, Value m0_16085, Value o_16086) { Globals& G = *now_; Box* c2_16082 = box(c2_16082_p); 
(void)call(G.iguanaReady_1941, undefined, nullptr, uint32_t(0));
Value K2_16087 = f1113(c2_16082->v, x_16083, y_16084, m0_16085, o_16086); const Value t17091 = K2_16087; needObject(t17091); Value id_16088 = get(t17091, NM(80), SITE(10825)); Value T6_16089 = get(t17091, NM(790), SITE(10826)); Value base11_16090 = get(t17091, NM(481), SITE(10827)); Value near15_16091 = get(t17091, NM(450), SITE(10828)); Value fine2_16092 = get(t17091, NM(285), SITE(10829)); Value close3_16093 = get(t17091, NM(1049), SITE(10830)); Value al_16094 = get(t17091, NM(265), SITE(10831)); Value eat_16095 = get(t17091, NM(990), SITE(10832)); bool go4_16096 = ({ Value t17092 = get(o_16086, NM(496), SITE(10833)); !equal(t17092, ({ 0.0; undefined; })); }); double ph_16097 = (go4_16096 ? ({ Value t17093 = get(o_16086, NM(496), SITE(10834)); (num(t17093) / G.TAU18_1915); }) : 0.0); Value bob_16098 = (truthy(({ const Value t17096 = ({ const Value t17095 = near15_16091; !truthy(t17095) ? t17095 : Value(!go4_16096); }); !truthy(t17096) ? t17096 : Value(!truthy(eat_16095)); })) ? ({ const Value t17094[] = {T6_16089, id_16088, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1903, undefined, t17094, uint32_t(8)); }) : Value(0.0)); double flap_16099 = ({ double t17097 = (0.35 + (0.65 * num(bob_16098))); (t17097 * (1.0 - (0.8 * num(eat_16095)))); }); Value dark5_16100 = ({ const Value t17098[] = {base11_16090, TX(1039), Value(0.55)}; call(G.blend3_1878, undefined, t17098, uint32_t(3)); }); Value pale2_16101 = ({ const Value t17099[] = {base11_16090, TX(1040), Value(0.45)}; call(G.blend3_1878, undefined, t17099, uint32_t(3)); }); double up6_16102 = (go4_16096 ? (0.012 * num(({ const Value t17100[] = {({ const Value t17101[] = {Value((ph_16097 * G.TAU18_1915))}; call(G.sin5_1916, undefined, t17101, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17100, uint32_t(1)); }))) : 0.0);

(void)f1132(1.0, go4_16096, ph_16097, c2_16082, fine2_16092, K2_16087, base11_16090);
if (truthy(up6_16102)) {
(void)({ const Value t17102 = c2_16082->v; ({ const Value t17103[] = {Value(0.0), Value(up6_16102)}; invoke(t17102, NM(187), SITE(10835), t17103, uint32_t(2)); }); });
}
Value N8_16104 = listed({({ const Value t17104[] = {Value(0.245), Value(0.275), eat_16095}; call(G.mix3_265, undefined, t17104, uint32_t(3)); }), ({ const Value t17105[] = {Value(0.262), Value(0.175), eat_16095}; call(G.mix3_265, undefined, t17105, uint32_t(3)); })}); double turn8_16105 = ({ double t17111 = ({ double t17108 = (0.1 - (0.5 * num(eat_16095))); (t17108 + ({ double t17107 = (0.16 * num(bob_16098)); (t17107 * num(({ const Value t17106[] = {Value((num(T6_16089) * 7.5))}; call(G.sin5_1916, undefined, t17106, uint32_t(1)); }))); })); }); (t17111 - (truthy(eat_16095) ? (0.08 * num(({ const Value t17109[] = {({ const Value t17110[] = {Value((num(T6_16089) * 5.0))}; call(G.sin5_1916, undefined, t17110, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17109, uint32_t(1)); }))) : 0.0)); });
Box* A3_16106 = box(al_16094);

(void)({ Value t17112 = add(TX(74), get(K2_16087, NM(49), SITE(10836))); Value t17113 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1134(t17112, t17113, Value(function(w1136, "", 0, {fine2_16092, Value(reinterpret_cast<uint64_t>(A3_16106), 0), K2_16087, Value(reinterpret_cast<uint64_t>(c2_16082), 0), base11_16090, close3_16093}, 2)), c2_16082, base11_16090, fine2_16092, near15_16091, close3_16093, al_16094, A3_16106, K2_16087); });
Value chin_16109 = f1137(0.135, (-0.036), N8_16104, turn8_16105); Value thr_16110 = f1137((-0.02), (-0.05), N8_16104, turn8_16105);
(void)({ const Value t17114 = c2_16082->v; invoke(t17114, NM(119), SITE(10837), nullptr, uint32_t(0)); });
(void)({ Value t17116 = c2_16082->v; Value t17117 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17115[] = {Value(0.225), Value(0.17), eat_16095}; call(G.mix3_265, undefined, t17115, uint32_t(3)); })}), f1137((-0.005), 0.0, N8_16104, turn8_16105)}); f1060(t17116, t17117, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17118 = K2_16087; ({ const Value t17119[] = {base11_16090}; invoke(t17118, NM(204), SITE(10838), t17119, uint32_t(1)); }); });
(void)({ const Value t17120 = c2_16082->v; invoke(t17120, NM(119), SITE(10839), nullptr, uint32_t(0)); });
(void)({ const Value t17121 = c2_16082->v; ({ const Value t17122[] = {element(chin_16109, 0.0), element(chin_16109, 1.0)}; invoke(t17121, NM(326), SITE(10840), t17122, uint32_t(2)); }); });
(void)({ const Value t17123 = c2_16082->v; ({ const Value t17124[] = {add(element(chin_16109, 0.0), Value(0.01)), ({ const Value t17125[] = {Value(0.03), Value(((num(element(chin_16109, 1.0)) - 0.06) - (0.05 * flap_16099)))}; call(G.max5_1918, undefined, t17125, uint32_t(2)); }), Value((num(element(chin_16109, 0.0)) - 0.045)), ({ const Value t17126[] = {Value(0.012), Value(((num(element(chin_16109, 1.0)) - 0.075) - (0.085 * flap_16099)))}; call(G.max5_1918, undefined, t17126, uint32_t(2)); })}; invoke(t17123, NM(327), SITE(10841), t17124, uint32_t(4)); }); });
(void)({ const Value t17127 = c2_16082->v; ({ const Value t17128[] = {Value((num(element(thr_16110, 0.0)) - 0.01)), ({ const Value t17129[] = {Value(0.02), Value(((num(element(thr_16110, 1.0)) - 0.05) - (0.05 * flap_16099)))}; call(G.max5_1918, undefined, t17129, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17127, NM(327), SITE(10842), t17128, uint32_t(4)); }); });
(void)({ const Value t17130 = c2_16082->v; ({ const Value t17131[] = {element(thr_16110, 0.0), add(element(thr_16110, 1.0), Value(0.02))}; invoke(t17130, NM(276), SITE(10843), t17131, uint32_t(2)); }); });
(void)({ const Value t17132 = c2_16082->v; invoke(t17132, NM(277), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17133 = K2_16087; invoke(t17133, NM(48), SITE(10845), nullptr, uint32_t(0)); });
(void)({ const Value t17134 = K2_16087; ({ const Value t17135[] = {({ const Value t17136[] = {base11_16090, TX(1041), Value(0.3)}; call(G.blend3_1878, undefined, t17136, uint32_t(3)); })}; invoke(t17134, NM(204), SITE(10846), t17135, uint32_t(1)); }); });
if (truthy(near15_16091)) {
{
(void)({ const Value t17137 = c2_16082->v; invoke(t17137, NM(119), SITE(10847), nullptr, uint32_t(0)); });
for (Walk t17138(listed({Value(0.2), Value(0.42), Value(0.64)})); t17138.next();) { Value k_16140 = t17138.now();
{
double X_16141 = ({ Value t17139 = add(element(chin_16109, 0.0), Value(0.004)); (num(t17139) - (0.02 * num(k_16140))); }); double Y_16142 = ({ Value t17140 = element(chin_16109, 1.0); (num(t17140) - ((0.09 + (0.1 * flap_16099)) * num(k_16140))); });
(void)({ const Value t17141 = c2_16082->v; ({ const Value t17142[] = {Value(X_16141), Value(Y_16142)}; invoke(t17141, NM(326), SITE(10848), t17142, uint32_t(2)); }); });
(void)({ const Value t17143 = c2_16082->v; ({ const Value t17144[] = {Value((X_16141 + 0.02)), Value((Y_16142 - 0.012))}; invoke(t17143, NM(276), SITE(10849), t17144, uint32_t(2)); }); });
(void)({ const Value t17145 = c2_16082->v; ({ const Value t17146[] = {Value((X_16141 - 0.003)), Value((Y_16142 - 0.02))}; invoke(t17145, NM(276), SITE(10850), t17146, uint32_t(2)); }); });
}
}
(void)({ const Value t17147 = K2_16087; ({ const Value t17148[] = {({ const Value t17149[] = {base11_16090, TX(1042), Value(0.4)}; call(G.blend3_1878, undefined, t17149, uint32_t(3)); })}; invoke(t17147, NM(204), SITE(10851), t17148, uint32_t(1)); }); });
}
}
if (truthy(fine2_16092)) {
{
Value a2_16143 = f1137(0.035, 0.08, N8_16104, turn8_16105); Value b_16144 = listed({Value(0.14), Value(0.296)}); double n3_16145 = 8.0;
(void)({ const Value t17150 = c2_16082->v; invoke(t17150, NM(119), SITE(10852), nullptr, uint32_t(0)); });
{ double i_16146 = 0.0;
for (; (i_16146 <= n3_16145); (i_16146 = (i_16146 + 1.0))) {
{
double u_16147 = (i_16146 / n3_16145); Value X_16148 = ({ const Value t17152[] = {element(a2_16143, 0.0), element(b_16144, 0.0), Value(u_16147)}; call(G.mix3_265, undefined, t17152, uint32_t(3)); }); Value Y_16149 = ({ Value t17155 = ({ const Value t17153[] = {element(a2_16143, 1.0), element(b_16144, 1.0), Value(u_16147)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }); add(t17155, Value((0.012 * num(({ const Value t17154[] = {Value((u_16147 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17154, uint32_t(1)); }))))); }); double h4_16150 = (0.034 + (0.03 * u_16147));
(void)({ const Value t17156 = c2_16082->v; ({ const Value t17157[] = {add(X_16148, Value(0.012)), Value((num(Y_16149) - 0.012))}; invoke(t17156, NM(326), SITE(10853), t17157, uint32_t(2)); }); });
(void)({ const Value t17158 = c2_16082->v; ({ const Value t17159[] = {add(X_16148, Value(0.002)), add(Y_16149, Value((h4_16150 * 0.6))), Value((num(X_16148) - (h4_16150 * 0.6))), add(Y_16149, Value(h4_16150))}; invoke(t17158, NM(327), SITE(10854), t17159, uint32_t(4)); }); });
(void)({ const Value t17160 = c2_16082->v; ({ const Value t17161[] = {Value((num(X_16148) - 0.012)), add(Y_16149, Value((h4_16150 * 0.3))), Value((num(X_16148) - 0.012)), Value((num(Y_16149) - 0.012))}; invoke(t17160, NM(327), SITE(10855), t17161, uint32_t(4)); }); });
}
} }
(void)({ const Value t17162 = K2_16087; ({ const Value t17163[] = {({ const Value t17164[] = {base11_16090, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17164, uint32_t(3)); })}; invoke(t17162, NM(204), SITE(10856), t17163, uint32_t(1)); }); });
}
}
(void)({ const Value t17165 = c2_16082->v; invoke(t17165, NM(35), SITE(10857), nullptr, uint32_t(0)); });
(void)({ const Value t17166 = c2_16082->v; ({ const Value t17167[] = {element(N8_16104, 0.0), element(N8_16104, 1.0)}; invoke(t17166, NM(187), SITE(10858), t17167, uint32_t(2)); }); });
(void)({ const Value t17168 = c2_16082->v; ({ const Value t17169[] = {Value(turn8_16105)}; invoke(t17168, NM(279), SITE(10859), t17169, uint32_t(1)); }); });
if (truthy(fine2_16092)) {
{
(void)({ Value t17171 = c2_16082->v; ({ const double t17170 = (num(al_16094) * num(get(K2_16087, NM(452), SITE(10860)))); set(t17171, NM(30), Value(t17170), SITE(10861)); t17170; }); });
(void)({ Value t17173 = c2_16082->v; ({ const Value t17172 = get(K2_16087, NM(49), SITE(10862)); set(t17173, NM(289), t17172, SITE(10863)); t17172; }); });
(void)({ Value t17175 = c2_16082->v; ({ const double t17174 = (num(get(K2_16087, NM(1048), SITE(10864))) * 2.0); set(t17175, NM(290), Value(t17174), SITE(10865)); t17174; }); });
(void)({ const Value t17176 = c2_16082->v; ({ const Value t17177[] = {get(G.IG_1940, NM(140), SITE(10866))}; invoke(t17176, NM(291), SITE(10867), t17177, uint32_t(1)); }); });
(void)({ const Value t17178 = al_16094; set(c2_16082->v, NM(30), t17178, SITE(10868)); t17178; });
}
}
Value hc_16111 = ({ const Value t17179[] = {base11_16090, TX(1044), Value(0.12)}; call(G.blend3_1878, undefined, t17179, uint32_t(3)); });
(void)({ const Value t17180 = hc_16111; set(c2_16082->v, NM(27), t17180, SITE(10869)); t17180; });
(void)({ const Value t17181 = c2_16082->v; ({ const Value t17182[] = {get(G.IG_1940, NM(140), SITE(10870))}; invoke(t17181, NM(204), SITE(10871), t17182, uint32_t(1)); }); });
(void)({ const Value t17183 = c2_16082->v; invoke(t17183, NM(119), SITE(10872), nullptr, uint32_t(0)); });
(void)({ const Value t17184 = c2_16082->v; ({ const Value t17185[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1915)}; invoke(t17184, NM(324), SITE(10873), t17185, uint32_t(7)); }); });
(void)({ const Value t17186 = K2_16087; ({ const Value t17187[] = {base11_16090}; invoke(t17186, NM(204), SITE(10874), t17187, uint32_t(1)); }); });
if (truthy(near15_16091)) {
{
(void)({ const Value t17188 = c2_16082->v; invoke(t17188, NM(119), SITE(10875), nullptr, uint32_t(0)); });
(void)({ const Value t17189[] = {c2_16082->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_1925, undefined, t17189, uint32_t(2)); });
(void)({ const Value t17190 = K2_16087; ({ const Value t17191[] = {({ const Value t17192[] = {hc_16111, TX(1045), Value(0.16)}; call(G.blend3_1878, undefined, t17192, uint32_t(3)); })}; invoke(t17190, NM(204), SITE(10876), t17191, uint32_t(1)); }); });
(void)({ const Value t17193 = c2_16082->v; invoke(t17193, NM(119), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t17194 = c2_16082->v; ({ const Value t17195[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1915)}; invoke(t17194, NM(275), SITE(10878), t17195, uint32_t(5)); }); });
(void)({ const Value t17196 = K2_16087; ({ const Value t17197[] = {pale2_16101}; invoke(t17196, NM(204), SITE(10879), t17197, uint32_t(1)); }); });
(void)({ const Value t17198 = K2_16087; ({ const Value t17199[] = {TX(1046), get(K2_16087, NM(1048), SITE(10880))}; invoke(t17198, NM(451), SITE(10881), t17199, uint32_t(2)); }); });
(void)({ const Value t17200 = c2_16082->v; invoke(t17200, NM(119), SITE(10882), nullptr, uint32_t(0)); });
(void)({ const Value t17201 = c2_16082->v; ({ const Value t17202[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17201, NM(324), SITE(10883), t17202, uint32_t(7)); }); });
(void)({ const Value t17203 = K2_16087; ({ const Value t17204[] = {dark5_16100}; invoke(t17203, NM(204), SITE(10884), t17204, uint32_t(1)); }); });
(void)({ const Value t17205 = c2_16082->v; invoke(t17205, NM(119), SITE(10885), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16082->v; ({ const Value t17207[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16095) ? (0.004 * num(({ const Value t17208[] = {Value((num(T6_16089) * 9.0))}; call(G.sin5_1916, undefined, t17208, uint32_t(1)); }))) : 0.0)))}; invoke(t17206, NM(326), SITE(10886), t17207, uint32_t(2)); }); });
(void)({ const Value t17209 = c2_16082->v; ({ const Value t17210[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17209, NM(327), SITE(10887), t17210, uint32_t(4)); }); });
(void)({ const Value t17211 = K2_16087; ({ const Value t17212[] = {TX(1047), Value(0.006)}; invoke(t17211, NM(451), SITE(10888), t17212, uint32_t(2)); }); });
(void)({ const Value t17213 = c2_16082->v; invoke(t17213, NM(119), SITE(10889), nullptr, uint32_t(0)); });
(void)({ const Value t17214 = c2_16082->v; ({ const Value t17215[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1915)}; invoke(t17214, NM(275), SITE(10890), t17215, uint32_t(5)); }); });
(void)({ const Value t17216 = K2_16087; ({ const Value t17217[] = {TX(1048)}; invoke(t17216, NM(204), SITE(10891), t17217, uint32_t(1)); }); });
(void)({ const Value t17218 = c2_16082->v; invoke(t17218, NM(119), SITE(10892), nullptr, uint32_t(0)); });
(void)({ const Value t17219 = c2_16082->v; ({ const Value t17220[] = {Value(0.09), Value(0.058)}; invoke(t17219, NM(326), SITE(10893), t17220, uint32_t(2)); }); });
(void)({ const Value t17221 = c2_16082->v; ({ const Value t17222[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17221, NM(327), SITE(10894), t17222, uint32_t(4)); }); });
(void)({ const Value t17223 = K2_16087; ({ const Value t17224[] = {dark5_16100, Value(0.008)}; invoke(t17223, NM(451), SITE(10895), t17224, uint32_t(2)); }); });
}
}
(void)({ const Value t17225 = K2_16087; ({ const Value t17226[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1049)}; invoke(t17225, NM(287), SITE(10896), t17226, uint32_t(4)); }); });
(void)({ const Value t17227 = c2_16082->v; invoke(t17227, NM(40), SITE(10897), nullptr, uint32_t(0)); });
if (truthy(up6_16102)) {
(void)({ const Value t17228 = c2_16082->v; ({ const Value t17229[] = {Value(0.0), Value((-up6_16102))}; invoke(t17228, NM(187), SITE(10898), t17229, uint32_t(2)); }); });
}
(void)f1132(0.0, go4_16096, ph_16097, c2_16082, fine2_16092, K2_16087, base11_16090);
if (truthy(fine2_16092)) {
{
(void)({ const Value t17230 = c2_16082->v; invoke(t17230, NM(119), SITE(10899), nullptr, uint32_t(0)); });
(void)({ Value t17231 = c2_16082->v; Value t17232 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1060(t17231, t17232, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17233 = c2_16082->v; invoke(t17233, NM(40), SITE(10900), nullptr, uint32_t(0)); });
return undefined;
}
Value w1131(const Call& c) { (void)c;  return Value(f1131(c[0], c[1], c[2], c[3], c[4])); }
// legs 60209
Value f1141(double d_16197, Value c2_16151, bool go4_16166, Value B14_16175, Value fr_16177, Value tall2_16169, Value eat_16164, double f3_16167, double big4_16168) { Globals& G = *now_; 
(void)({ const Value t17502 = c2_16151; invoke(t17502, NM(119), SITE(11038), nullptr, uint32_t(0)); });
double e_16198 = ((d_16197 == 1.0) ? 0.035 : 0.0);
if (go4_16166) {
{
Value h4_16199 = f1140((truthy(e_16198) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16167, big4_16168); Value a2_16200 = f1140((truthy(e_16198) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16167, big4_16168); Value hip_16201 = listed({add(add(({ const Value t17503[] = {element(element(B14_16175, 2.0), 0.0), element(element(B14_16175, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17503, uint32_t(3)); }), Value(0.02)), Value((e_16198 * 0.5))), Value((num(element(element(B14_16175, 2.0), 1.0)) - 0.035))}); Value sh4_16202 = listed({Value(((num(element(fr_16177, 0.0)) - 0.06) + (e_16198 * 0.5))), Value((num(element(fr_16177, 1.0)) - 0.06))}); Value toe_16203 = listed({({ Value t17504 = add(element(hip_16201, 0.0), Value(0.02)); add(t17504, element(h4_16199, 0.0)); }), add(Value(0.012), element(h4_16199, 1.0))}); double up6_16204 = (less(element(h4_16199, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16199, 2.0)))) : (Jpow(num(element(h4_16199, 2.0)), 1.5) * 1.15)); Value hk_16205 = listed({Value(({ Value t17506 = element(toe_16203, 0.0); (num(t17506) - (num(({ const Value t17505[] = {Value(up6_16204)}; call(G.cos4_1917, undefined, t17505, uint32_t(1)); })) * 0.125)); })), add(({ Value t17508 = element(toe_16203, 1.0); add(t17508, Value((num(({ const Value t17507[] = {Value(up6_16204)}; call(G.sin5_1916, undefined, t17507, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16206 = ({ const Value t17509[] = {element(hip_16201, 0.0), element(hip_16201, 1.0), element(hk_16205, 0.0), element(hk_16205, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1896, undefined, t17509, uint32_t(7)); });
(void)({ Value t17512 = listed({hip_16201, listed({({ const Value t17510[] = {element(hip_16201, 0.0), element(kn_16206, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17510, uint32_t(3)); }), ({ const Value t17511[] = {element(hip_16201, 1.0), element(kn_16206, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17511, uint32_t(3)); })}), kn_16206}); f1060(c2_16151, t17512, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17515 = listed({kn_16206, listed({({ const Value t17513[] = {element(kn_16206, 0.0), element(hk_16205, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17513, uint32_t(3)); }), ({ const Value t17514[] = {element(kn_16206, 1.0), element(hk_16205, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17514, uint32_t(3)); })}), hk_16205}); f1060(c2_16151, t17515, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17518 = listed({hk_16205, listed({({ const Value t17516[] = {element(hk_16205, 0.0), element(toe_16203, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17516, uint32_t(3)); }), ({ const Value t17517[] = {element(hk_16205, 1.0), element(toe_16203, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17517, uint32_t(3)); })}), toe_16203}); f1060(c2_16151, t17518, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16207 = listed({({ Value t17519 = add(element(sh4_16202, 0.0), Value(0.02)); add(t17519, element(a2_16200, 0.0)); }), add(Value(0.012), element(a2_16200, 1.0))}); Value el2_16208 = ({ const Value t17520[] = {element(sh4_16202, 0.0), element(sh4_16202, 1.0), element(paw_16207, 0.0), element(paw_16207, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16200, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1896, undefined, t17520, uint32_t(7)); });
(void)({ Value t17523 = listed({sh4_16202, el2_16208, listed({({ const Value t17521[] = {element(el2_16208, 0.0), element(paw_16207, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17521, uint32_t(3)); }), ({ const Value t17522[] = {element(el2_16208, 1.0), element(paw_16207, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17522, uint32_t(3)); })}), paw_16207}); f1060(c2_16151, t17523, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16197 == 2.0)) {
(void)({ Value t17524 = listed({listed({Value(((-0.2) + e_16198)), Value(0.022)}), listed({Value(((-0.12) + e_16198)), Value(0.02)}), listed({Value((((-0.02) + e_16198) - (0.02 * num(tall2_16169)))), Value(0.013)})}); f1060(c2_16151, t17524, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16197 == 0.0)) {
return undefined;
}
if (less(tall2_16169, Value(0.98), 0)) {
{
Value k_16209 = tall2_16169; Value a2_16210 = listed({add(({ const Value t17525[] = {Value(0.115), Value(0.06), k_16209}; call(G.mix3_265, undefined, t17525, uint32_t(3)); }), Value(e_16198)), Value(({ Value t17527 = ({ const Value t17526[] = {Value(0.17), Value(0.3), k_16209}; call(G.mix3_265, undefined, t17526, uint32_t(3)); }); (num(t17527) - (0.05 * num(eat_16164))); }))}); Value w_16211 = listed({add(({ const Value t17528[] = {Value(0.135), Value(0.1), k_16209}; call(G.mix3_265, undefined, t17528, uint32_t(3)); }), Value(e_16198)), Value(({ Value t17530 = ({ const Value t17529[] = {Value(0.08), Value(0.235), k_16209}; call(G.mix3_265, undefined, t17529, uint32_t(3)); }); (num(t17530) - (0.03 * num(eat_16164))); }))}); Value p_16212 = listed({add(({ const Value t17531[] = {Value(0.15), Value(0.118), k_16209}; call(G.mix3_265, undefined, t17531, uint32_t(3)); }), Value(e_16198)), ({ const Value t17532[] = {Value(0.013), Value(0.2), k_16209}; call(G.mix3_265, undefined, t17532, uint32_t(3)); })});
(void)({ Value t17533 = listed({a2_16210, w_16211, p_16212}); f1060(c2_16151, t17533, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17534 = listed({listed({Value((0.055 + e_16198)), Value(0.3)}), listed({Value((0.1 + e_16198)), Value(0.235)}), listed({Value((0.118 + e_16198)), Value(0.2)})}); f1060(c2_16151, t17534, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 62505
Value w1232(const Call& c) { (void)c;   const Value c2_16841 = c.fn->held_()[0]; const Value PX_16844 = c.fn->held_()[1]; const Value X_16853 = c.fn->held_()[2]; const Value z_16851 = c.fn->held_()[3]; const Value PY_16845 = c.fn->held_()[4]; const Value world_16842 = c.fn->held_()[5];  const Value t19126 = listOf(c[0]); Value a2_16857 = element(t19126, 0.0); Value b_16858 = element(t19126, 1.0); Value q2_16859 = c[1]; 
return ({ const Value t19127 = c2_16841; const Value t19128 = element(t19127, (truthy(q2_16859) ? TX(257) : TX(258))); ({ Arr* t19129 = array(1); spread(t19129, f1231(a2_16857, b_16858, PX_16844, X_16853, z_16851, PY_16845, world_16842)); const Value t19129r = call(t19128, t19127, t19129->a, uint32_t(t19129->n)); keep(t19129); t19129r; }); });
}
// dim15 63411
Value f1307(Value q2_17213, Value css12_17191, Value L5_17193, Value mixc18_17192) { 
return ({ const Value t19911[] = {f1306(({ const Value t19912 = L5_17193; ({ const Value t19913[] = {q2_17213}; invoke(t19912, NM(193), SITE(12680), t19913, uint32_t(1)); }); }), mixc18_17192, L5_17193)}; call(css12_17191, undefined, t19911, uint32_t(1)); });
}
// when 64472
Value w1431(const Call& c) { (void)c;     Value N8_17548 = c[0]; 
return Value((less(get(N8_17548, NM(488), SITE(13761)), Value(5.4), 1) && less(get(N8_17548, NM(488), SITE(13762)), Value(7.5), 0)));
}
// function 64678
Value w1476(const Call& c) { (void)c;     Value a2_17637 = c[0]; 
return ({ const Value t22186 = a2_17637; ({ const Value t22187[] = {Value(1.0)}; invoke(t22186, NM(143), SITE(14102), t22187, uint32_t(1)); }); });
}
// when 65101
Value w1547(const Call& c) { (void)c;     Value N8_17782 = c[0]; 
return Value(less(get(N8_17782, NM(578), SITE(14719)), Value(9.0), 0));
}
// function 67252
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18417 = c[0]; 
Value l_18418 = ({ const Value t27700[] = {S44_18417, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group4_2147, undefined, t27700, uint32_t(3)); });
(void)(co_await Each{({ const Value t27701 = S44_18417; ({ const Value t27702[] = {({ const Value t27703 = element(l_18418, 0.0); ({ const Value t27704[] = {Value((num(get(S44_18417, NM(7), SITE(17733))) - 0.7)), get(S44_18417, NM(493), SITE(17734)), G.slow2_2145}; invoke(t27703, NM(1127), SITE(17735), t27704, uint32_t(3)); }); }), ({ const Value t27705 = element(l_18418, 1.0); ({ const Value t27706[] = {add(get(S44_18417, NM(7), SITE(17736)), Value(0.8)), get(S44_18417, NM(493), SITE(17737)), G.slow2_2145}; invoke(t27705, NM(1127), SITE(17738), t27706, uint32_t(3)); }); })}; invoke(t27701, NM(292), SITE(17739), t27702, uint32_t(2)); }); })});
(void)({ const double t27707 = 1.0; set(element(l_18418, 0.0), NM(370), Value(t27707), SITE(17740)); t27707; });
(void)({ const double t27708 = (-1.0); set(element(l_18418, 1.0), NM(370), Value(t27708), SITE(17741)); t27708; });
Value T6_18419 = Value(array());
{ double i_18420 = 0.0;
for (; (i_18420 < 7.0); (i_18420 = (i_18420 + 1.0))) {
{
(void)(co_await Each{({ const Value t27710 = element(l_18418, double(i32(i_18420) & i32(1.0))); ({ const Value t27711[] = {TX(117), Value(1.6)}; invoke(t27710, NM(1131), SITE(17742), t27711, uint32_t(2)); }); })});
(void)({ const Value t27712 = T6_18419; ({ const Value t27713[] = {({ const Value t27714 = S44_18417; ({ const Value t27715[] = {TX(25), ({ Value t27718 = get(S44_18417, NM(7), SITE(17743)); add(t27718, ({ const Value t27716 = S44_18417; ({ const Value t27717[] = {Value((-0.03)), Value(0.03)}; invoke(t27716, NM(126), SITE(17744), t27717, uint32_t(2)); }); })); }), Value((num(get(S44_18417, NM(493), SITE(17745))) - 0.05)), made(SHAPE(355), {Value((i_18420 * 0.19)), Value((1.0 - (i_18420 * 0.06))), ({ const Value t27719 = S44_18417; ({ const Value t27720[] = {TX(1731), TX(1732), TX(1733)}; invoke(t27719, NM(1128), SITE(17746), t27720, uint32_t(3)); }); })})}; invoke(t27714, NM(411), SITE(17747), t27715, uint32_t(4)); }); })}; invoke(t27712, NM(2), SITE(17748), t27713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27721 = element(l_18418, double(i32(i_18420) & i32(1.0))); ({ const Value t27722[] = {((i_18420 > 3.0) ? TX(286) : TX(1375)), Value(1.2)}; invoke(t27721, NM(1131), SITE(17749), t27722, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27723 = S44_18417; ({ const Value t27724[] = {({ const Value t27725 = element(l_18418, 0.0); ({ const Value t27726[] = {TX(1236), Value(2.0)}; invoke(t27725, NM(1131), SITE(17750), t27726, uint32_t(2)); }); }), ({ const Value t27727 = element(l_18418, 1.0); ({ const Value t27728[] = {TX(1071), Value(2.0), made(SHAPE(181), {TX(1075)})}; invoke(t27727, NM(1131), SITE(17751), t27728, uint32_t(3)); }); })}; invoke(t27723, NM(292), SITE(17752), t27724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27729 = element(l_18418, 1.0); ({ const Value t27730[] = {TX(1375), Value(1.0)}; invoke(t27729, NM(1131), SITE(17753), t27730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27731 = S44_18417; ({ Arr* t27732 = array(2); t27732->push(({ const Value t27733 = element(l_18418, 0.0); ({ const Value t27734[] = {TX(1382), Value(2.6)}; invoke(t27733, NM(1131), SITE(17754), t27734, uint32_t(2)); }); })); spread(t27732, ({ const Value t27735 = T6_18419; ({ const Value t27736[] = {Value(function(w1786, "", 2, {S44_18417}, 2))}; invoke(t27735, NM(16), SITE(17755), t27736, uint32_t(1)); }); })); const Value t27732r = invoke(t27731, NM(292), SITE(17756), t27732->a, uint32_t(t27732->n)); keep(t27732); t27732r; }); })});
(void)({ const Value t27737 = S44_18417; ({ const Value t27738[] = {TX(1412), Value((-20.0)), element(l_18418, 1.0)}; invoke(t27737, NM(1113), SITE(17757), t27738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27739 = S44_18417; ({ Arr* t27740 = array(1); spread(t27740, ({ const Value t27741 = l_18418; ({ const Value t27742[] = {Value(function(w1787, "", 1, {}, 2))}; invoke(t27741, NM(16), SITE(17758), t27742, uint32_t(1)); }); })); const Value t27740r = invoke(t27739, NM(292), SITE(17759), t27740->a, uint32_t(t27740->n)); keep(t27740); t27740r; }); })});
(void)({ const Value t27743 = T6_18419; ({ const Value t27744[] = {Value(function(w1788, "", 1, {S44_18417}, 2))}; invoke(t27743, NM(21), SITE(17760), t27744, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27745 = S44_18417; ({ Arr* t27746 = array(1); spread(t27746, ({ const Value t27747 = l_18418; ({ const Value t27748[] = {Value(function(w1789, "", 1, {}, 2))}; invoke(t27747, NM(16), SITE(17761), t27748, uint32_t(1)); }); })); const Value t27746r = invoke(t27745, NM(292), SITE(17762), t27746->a, uint32_t(t27746->n)); keep(t27746); t27746r; }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67272
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18425 = c[0]; 
return ({ const Value t27756 = a2_18425; ({ const Value t27757[] = {Value((-1.0)), G.slow2_2145}; invoke(t27756, NM(143), SITE(17771), t27757, uint32_t(2)); }); });
}
// visit 67521
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18495 = c[0]; Value car3_18496 = c[1]; 
Value N8_18497 = get(S44_18495, NM(219), SITE(18020)); Value work2_18498 = ({ const Value t28110 = listed({TX(1735), TX(768), TX(766), TX(1736), TX(1737)}); ({ const Value t28111[] = {get(get(car3_18496, NM(127), SITE(18021)), NM(152), SITE(18022))}; invoke(t28110, NM(443), SITE(18023), t28111, uint32_t(1)); }); }); Value who3_18499 = (truthy(({ const Value t28118 = work2_18498; !truthy(t28118) ? t28118 : ({ const Value t28116 = S44_18495; ({ const Value t28117[] = {Value(0.6)}; invoke(t28116, NM(124), SITE(18026), t28117, uint32_t(1)); }); }); })) ? ({ const Value t28112 = S44_18495; ({ const Value t28113[] = {TX(1126), TX(1135), TX(1441)}; invoke(t28112, NM(1128), SITE(18024), t28113, uint32_t(3)); }); }) : ({ const Value t28114 = S44_18495; ({ const Value t28115[] = {TX(1119), TX(1342), TX(1119), TX(1342), TX(53), TX(1118), TX(1165), TX(1368)}; invoke(t28114, NM(1128), SITE(18025), t28115, uint32_t(8)); }); })); Value d_18500 = ({ const Value t28119 = car3_18496; ({ const Value t28120[] = {who3_18499}; invoke(t28119, NM(143), SITE(18027), t28120, uint32_t(1)); }); }); Value others_18501 = (((equal(get(get(car3_18496, NM(127), SITE(18029)), NM(152), SITE(18030)), TX(259)) || equal(get(get(car3_18496, NM(127), SITE(18031)), NM(152), SITE(18032)), TX(1738))) || equal(get(get(car3_18496, NM(127), SITE(18033)), NM(152), SITE(18034)), TX(1614))) ? Value(0.0) : ({ const Value t28121 = S44_18495; ({ const Value t28122[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28121, NM(1128), SITE(18028), t28122, uint32_t(7)); }); })); Value more8_18502 = Value(array());
{ double i_18505 = 0.0;
for (; less(Value(i_18505), others_18501, 0); (i_18505 = (i_18505 + 1.0))) {
(void)({ const Value t28124 = more8_18502; ({ const Value t28125[] = {({ const Value t28126 = S44_18495; ({ const Value t28127[] = {({ const Value t28128[] = {S44_18495, car3_18496, Value(i_18505), d_18500}; call(G.rider2_7503, undefined, t28128, uint32_t(4)); })}; invoke(t28126, NM(453), SITE(18035), t28127, uint32_t(1)); }); })}; invoke(t28124, NM(2), SITE(18036), t28125, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28132 = ({ const Value t28131 = ({ const Value t28129 = S44_18495; ({ const Value t28130[] = {Value(0.22)}; invoke(t28129, NM(124), SITE(18037), t28130, uint32_t(1)); }); }); !truthy(t28131) ? t28131 : Value(!truthy(work2_18498)); }); !truthy(t28132) ? t28132 : Value(!truthy(get(get(S44_18495, NM(1083), SITE(18038)), NM(1126), SITE(18039)))); }))) {
(void)({ const Value t28133 = more8_18502; ({ const Value t28134[] = {({ const Value t28135 = S44_18495; ({ const Value t28136[] = {({ const Value t28137[] = {S44_18495, car3_18496}; call(G.walkies_7504, undefined, t28137, uint32_t(2)); })}; invoke(t28135, NM(453), SITE(18040), t28136, uint32_t(1)); }); })}; invoke(t28133, NM(2), SITE(18041), t28134, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28138 = d_18500; ({ const Value t28139[] = {({ const Value t28140 = S44_18495; ({ const Value t28141[] = {TX(1178), TX(1507), TX(499), TX(500)}; invoke(t28140, NM(1128), SITE(18042), t28141, uint32_t(4)); }); }), ({ const Value t28142 = S44_18495; ({ const Value t28143[] = {Value(1.0), Value(3.0)}; invoke(t28142, NM(126), SITE(18043), t28143, uint32_t(2)); }); })}; invoke(t28138, NM(1131), SITE(18044), t28139, uint32_t(2)); }); })});
Value X_18503 = add(get(car3_18496, NM(158), SITE(18045)), Value(0.5)); Value F6_18504 = (less(get(car3_18496, NM(493), SITE(18048)), Value(18.0), 1) ? get(car3_18496, NM(271), SITE(18046)) : get(car3_18496, NM(271), SITE(18047)));
if (!equal(get(get(S44_18495, NM(1136), SITE(18049)), NM(83), SITE(18050)), TX(55))) {
{
(void)(co_await Each{({ const Value t28144 = d_18500; ({ const Value t28145[] = {X_18503, F6_18504}; invoke(t28144, NM(1127), SITE(18051), t28145, uint32_t(2)); }); })});
(void)({ const double t28146 = (-1.0); set(d_18500, NM(370), Value(t28146), SITE(18052)); t28146; });
(void)(co_await Each{({ const Value t28147 = d_18500; ({ const Value t28148[] = {TX(530), Value(1.5)}; invoke(t28147, NM(1131), SITE(18053), t28148, uint32_t(2)); }); })});
Value T6_18506 = ({ const Value t28149 = S44_18495; ({ const Value t28150[] = {Value(16.0), Value(44.0)}; invoke(t28149, NM(126), SITE(18054), t28150, uint32_t(2)); }); });
if (truthy(({ const Value t28151 = S44_18495; ({ const Value t28152[] = {Value(0.3)}; invoke(t28151, NM(124), SITE(18055), t28152, uint32_t(1)); }); }))) {
{
Value t0_18507 = get(S44_18495, NM(174), SITE(18056));
(void)(co_await Each{({ const Value t28153 = d_18500; ({ const Value t28154[] = {Value((num(get(car3_18496, NM(149), SITE(18057))) - 0.8)), F6_18504}; invoke(t28153, NM(1127), SITE(18058), t28154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28155[] = {S44_18495, d_18500, car3_18496}; call(G.wash_7500, undefined, t28155, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28156 = S44_18495; ({ const Value t28157[] = {Value(function(w1809, "", 0, {S44_18495, t0_18507, T6_18506}, 2)), Value(60.0)}; invoke(t28156, NM(1142), SITE(18059), t28157, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28158 = S44_18495; ({ const Value t28159[] = {Value(0.2)}; invoke(t28158, NM(124), SITE(18060), t28159, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28160 = d_18500; ({ const Value t28161[] = {TX(530), Value((num(T6_18506) * 0.4)), made(SHAPE(181), {TX(1535)})}; invoke(t28160, NM(1131), SITE(18061), t28161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28162 = d_18500; ({ const Value t28163[] = {Value((num(get(car3_18496, NM(149), SITE(18062))) - 0.4)), F6_18504}; invoke(t28162, NM(1127), SITE(18063), t28163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28164[] = {S44_18495, d_18500, car3_18496}; call(G.oil_7501, undefined, t28164, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28165 = d_18500; ({ const Value t28166[] = {TX(530), T6_18506, made(SHAPE(360), {TX(1535), Value(60.0)})}; invoke(t28165, NM(1131), SITE(18064), t28166, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28167 = S44_18495; ({ const Value t28168[] = {Value(0.12)}; invoke(t28167, NM(124), SITE(18065), t28168, uint32_t(1)); }); }))) {
{
(void)({ const Value t28169 = S44_18495; ({ const Value t28170[] = {TX(1440), Value((-22.0)), d_18500}; invoke(t28169, NM(1113), SITE(18066), t28170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28171 = d_18500; ({ const Value t28172[] = {TX(1382), Value(2.2)}; invoke(t28171, NM(1131), SITE(18067), t28172, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28173 = S44_18495; ({ const Value t28174[] = {Value(0.1)}; invoke(t28173, NM(124), SITE(18068), t28174, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28175 = d_18500; ({ const Value t28176[] = {TX(1133), Value(2.0)}; invoke(t28175, NM(1131), SITE(18069), t28176, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28177 = S44_18495; ({ const Value t28178[] = {Value(0.75)}; invoke(t28177, NM(124), SITE(18070), t28178, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28179 = d_18500; ({ const Value t28180[] = {({ const Value t28181 = S44_18495; ({ const Value t28182[] = {Value(9.0), Value(34.0)}; invoke(t28181, NM(126), SITE(18071), t28182, uint32_t(2)); }); })}; invoke(t28179, NM(636), SITE(18072), t28180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28183[] = {S44_18495, d_18500, car3_18496}; call(G.bought_7502, undefined, t28183, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28184 = S44_18495; ({ const Value t28185[] = {Value(0.5)}; invoke(t28184, NM(124), SITE(18073), t28185, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28186 = d_18500; ({ const Value t28187[] = {({ const Value t28188 = S44_18495; ({ const Value t28189[] = {Value(14.0), Value(40.0)}; invoke(t28188, NM(126), SITE(18074), t28189, uint32_t(2)); }); })}; invoke(t28186, NM(636), SITE(18075), t28187, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28190[] = {S44_18495, d_18500, ({ const Value t28191 = S44_18495; ({ const Value t28192[] = {Value(20.0), Value(60.0)}; invoke(t28191, NM(126), SITE(18076), t28192, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t28190, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28193 = S44_18495; ({ const Value t28194[] = {Value(function(w1810, "", 0, {more8_18502}, 2)), Value(150.0)}; invoke(t28193, NM(1142), SITE(18077), t28194, uint32_t(2)); }); })});
if (truthy(({ const Value t28195 = S44_18495; ({ const Value t28196[] = {Value(0.15)}; invoke(t28195, NM(124), SITE(18078), t28196, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28197 = d_18500; ({ const Value t28198[] = {Value((num(get(car3_18496, NM(158), SITE(18079))) - 0.5)), F6_18504}; invoke(t28197, NM(1127), SITE(18080), t28198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28199 = d_18500; ({ const Value t28200[] = {TX(1212), Value(1.6)}; invoke(t28199, NM(1131), SITE(18081), t28200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28201 = d_18500; ({ const Value t28202[] = {TX(1209), Value(1.5)}; invoke(t28201, NM(1131), SITE(18082), t28202, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28203 = car3_18496; ({ const Value t28204[] = {d_18500}; invoke(t28203, NM(1138), SITE(18083), t28204, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28205 = S44_18495; ({ const Value t28206[] = {Value(1.0)}; invoke(t28205, NM(1069), SITE(18084), t28206, uint32_t(1)); }); })});
(void)({ const Value t28207 = car3_18496; invoke(t28207, NM(1139), SITE(18085), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28208 = S44_18495; ({ const Value t28209[] = {Value(1.4)}; invoke(t28208, NM(1069), SITE(18086), t28209, uint32_t(1)); }); })});
(void)({ const Value t28210 = car3_18496; invoke(t28210, NM(1140), SITE(18087), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69141
Value w1886(const Call& c) { (void)c;     Value a2_18726 = c[0]; 
return ({ const Value t29539 = a2_18726; ({ const Value t29540[] = {TX(1260), Value(2.2)}; invoke(t29539, NM(1131), SITE(18954), t29540, uint32_t(2)); }); });
}
// shift 71799
Value f1928(Value f3_19027, Value c2_18971, double bob_18990) { 
(void)({ const Value t30217 = c2_18971; invoke(t30217, NM(35), SITE(19551), nullptr, uint32_t(0)); });
if (truthy(bob_18990)) {
(void)({ const Value t30218 = c2_18971; ({ const Value t30219[] = {Value(0.0), Value(bob_18990)}; invoke(t30218, NM(187), SITE(19552), t30219, uint32_t(2)); }); });
}
(void)call(f3_19027, undefined, nullptr, uint32_t(0));
(void)({ const Value t30220 = c2_18971; invoke(t30220, NM(40), SITE(19553), nullptr, uint32_t(0)); });
return undefined;
}
// put7 75540
Value f2026(Value kind3_20316, double n3_20317, Value hues_20318, Value o_20319, Value l_20292) { 
if ((n3_20317 >= 0.6)) {
(void)({ const Value t32639 = l_20292; ({ const Value t32640[] = {({ Obj* t32641 = object(10); t32641->put(NM(83), kind3_20316); t32641->put(NM(126), Value(n3_20317)); t32641->put(NM(1388), hues_20318); t32641->put(NM(111), Value(0.035)); t32641->put(NM(227), Value(2.4)); t32641->put(NM(319), Value(0.28)); t32641->put(NM(320), Value(0.62)); t32641->put(NM(87), Value(0.0)); t32641->put(NM(780), Value(false)); copyInto(t32641, o_20319); Value{t32641}; })}; invoke(t32639, NM(2), SITE(21129), t32640, uint32_t(1)); }); });
}
return undefined;
}
// function 79278
Value w2106(const Call& c) { (void)c;   const Value c2_20763 = c.fn->held_()[0];  Value p_20880 = c[0]; Value x_20881 = c[1]; Value y_20882 = c[2]; Value k_20883 = c[3]; 
if (equal(get(p_20880, NM(152), SITE(21703)), TX(25))) {
(void)f2104(p_20880, x_20881, y_20882, k_20883, 1.0, c2_20763);
}
return undefined;
}
// kAt 79690
Value f2120(Value X_20967, Value parts5_20943) { 
return get(({ const Value t34062 = ({ const Value t34060 = parts5_20943; ({ const Value t34061[] = {Value(function(w2121, "", 1, {X_20967}, 2))}; invoke(t34060, NM(208), SITE(21946), t34061, uint32_t(1)); }); }); truthy(t34062) ? t34062 : element(parts5_20943, 0.0); }), NM(152), SITE(21947));
}
// wall6 80070
bool f2201(Value q2_21325) { 
return (less(get(q2_21325, NM(763), SITE(22229)), Value(0.55), 1) && less(get(q2_21325, NM(1422), SITE(22230)), Value(3.4), 2));
}
Value w2201(const Call& c) { (void)c;  return Value(f2201(c[0])); }
// mistOf 81009
Value f2247(Value K2_21832) { Globals& G = *now_; 
const Value t35519 = K2_21832; needObject(t35519); Value L5_21833 = get(t35519, NM(207), SITE(22601)); Value here3_21834 = get(t35519, NM(501), SITE(22602)); Value world_21835 = get(t35519, NM(500), SITE(22603)); Value st6_21836 = get(t35519, NM(268), SITE(22604)); double die2_21837 = ((num(({ const Value t35520[] = {get(world_21835, NM(492), SITE(22605)), Value(887.0), Value(((num(get(st6_21836, NM(174), SITE(22606))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35520, uint32_t(3)); })) * 0.5) + 0.5); double still13_21838 = (1.0 - num(({ const Value t35521[] = {Value(std::fabs(num(({ const Value t35522 = get(here3_21834, NM(578), SITE(22607)); truthy(t35522) ? t35522 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35521, uint32_t(3)); }))); double dawn_21839 = ({ Value t35525 = ({ const Value t35523[] = {get(L5_21833, NM(605), SITE(22608)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35523, uint32_t(3)); }); (num(t35525) * (1.0 - num(({ const Value t35524[] = {get(L5_21833, NM(605), SITE(22609)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35524, uint32_t(3)); })))); });
return ({ const Value t35526[] = {Value(({ double t35537 = ({ double t35535 = ({ double t35533 = ({ double t35531 = (({ double t35530 = (dawn_21839 * num(({ const Value t35527[] = {Value(0.2), Value(1.0), ({ const Value t35528[] = {Value((-num(get(L5_21833, NM(295), SITE(22610))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35528, uint32_t(3)); })}; call(G.mix3_265, undefined, t35527, uint32_t(3)); }))); (t35530 * (1.0 - (0.7 * num(({ const Value t35529[] = {get(here3_21834, NM(533), SITE(22611)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35529, uint32_t(3)); }))))); }) * still13_21838); (t35531 * (1.0 - num(get(here3_21834, NM(489), SITE(22612))))); }); (t35533 * (1.0 - num(({ const Value t35532 = get(here3_21834, NM(534), SITE(22613)); truthy(t35532) ? t35532 : Value(0.0); })))); }); (t35535 * num(({ const Value t35534[] = {Value((die2_21837 + (0.35 * num(get(here3_21834, NM(754), SITE(22614)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35534, uint32_t(3)); }))); }); (t35537 * (truthy(get(({ Value t35536 = get(K2_21832, NM(646), SITE(22615)); element(t35536, get(here3_21834, NM(650), SITE(22616))); }), NM(744), SITE(22617))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35526, uint32_t(1)); });
}
// rimmed2 81131
Value f2256(Value K2_21985, Value ink2_21986, Value a2_21987) { Globals& G = *now_; 
const Value t35731 = K2_21985; needObject(t35731); Value c2_21988 = get(t35731, NM(186), SITE(22776)); Value L5_21989 = get(t35731, NM(207), SITE(22777)); Value css12_21990 = get(t35731, NM(555), SITE(22778)); Value mixc18_21991 = get(t35731, NM(556), SITE(22779)); Value box11_21992 = get(t35731, NM(476), SITE(22780)); Value right2_21993 = get(t35731, NM(595), SITE(22781));
if (less(get(L5_21989, NM(68), SITE(22782)), Value(0.02), 0)) {
return ({ const Value t35732[] = {ink2_21986, a2_21987}; call(css12_21990, undefined, t35732, uint32_t(2)); });
}
Value g_21994 = ({ const Value t35733 = c2_21988; ({ const Value t35734[] = {get(box11_21992, NM(7), SITE(22783)), Value(0.0), right2_21993, Value(0.0)}; invoke(t35733, NM(301), SITE(22784), t35734, uint32_t(4)); }); }); Value S44_21995 = get(L5_21989, NM(271), SITE(22785));
{ double i_21996 = 0.0;
for (; (i_21996 <= 2.0); (i_21996 = (i_21996 + 1.0))) {
(void)({ const Value t35736 = g_21994; ({ const Value t35737[] = {Value((i_21996 / 2.0)), ({ const Value t35738[] = {({ const Value t35739[] = {ink2_21986, get(L5_21989, NM(349), SITE(22786)), Value(({ Value t35742 = get(L5_21989, NM(68), SITE(22787)); (num(t35742) * num(({ const Value t35740[] = {Value((0.35 + ({ double t35741 = (0.45 * num(S44_21995)); (t35741 * (i_21996 - 1.0)); })))}; call(G.clamp4_264, undefined, t35740, uint32_t(1)); }))); }))}; call(mixc18_21991, undefined, t35739, uint32_t(3)); }), a2_21987}; call(css12_21990, undefined, t35738, uint32_t(2)); })}; invoke(t35736, NM(45), SITE(22788), t35737, uint32_t(2)); }); });
} }
return g_21994;
}
// edge8 82339
Value f2275(double dir_22429, Value own__22424, Box* s2_22035, double wide4_22423) { 
double q2_22430 = 0.0;
{ double i_22433 = 1.0;
for (; (i_22433 <= 8.0); (i_22433 = (i_22433 + 1.0))) {
if (({ Value t37449 = ({ const Value t37447[] = {add(s2_22035->v, Value((((dir_22429 * wide4_22423) * i_22433) / 8.0)))}; call(own__22424, undefined, t37447, uint32_t(1)); }); !equal(t37449, ({ const Value t37448[] = {s2_22035->v}; call(own__22424, undefined, t37448, uint32_t(1)); })); })) {
{
(void)(q2_22430 = i_22433);
break;
}
}
} }
if (!truthy(q2_22430)) {
return null;
}
double lo_22431 = ((wide4_22423 * (q2_22430 - 1.0)) / 8.0); double hi_22432 = ((wide4_22423 * q2_22430) / 8.0);
{ double i_22434 = 0.0;
for (; (i_22434 < 9.0); (i_22434 = (i_22434 + 1.0))) {
{
double m3_22435 = (({ double t37451 = lo_22431; (t37451 + hi_22432); }) / 2.0);
if (({ Value t37454 = ({ const Value t37452[] = {add(s2_22035->v, Value((dir_22429 * m3_22435)))}; call(own__22424, undefined, t37452, uint32_t(1)); }); !equal(t37454, ({ const Value t37453[] = {s2_22035->v}; call(own__22424, undefined, t37453, uint32_t(1)); })); })) { (void)(hi_22432 = m3_22435);
 } else { (void)(lo_22431 = m3_22435);
 }
}
} }
return add(s2_22035->v, Value((dir_22429 * hi_22432)));
}
// function 83505
Value w2347(const Call& c) { (void)c;   const Value FRONT4_22162 = c.fn->held_()[0]; const double mid6_22996 = num(c.fn->held_()[1]); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_22994 = c.fn->held_()[3]; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22014 = c.fn->held_()[6]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23025 = c[0]; 
return (truthy(({ const bool t38767 = less(q2_23025, Value(0.0), 3); !t38767 ? Value(t38767) : f2343(q2_23025, FRONT4_22162); })) ? f2346(q2_23025, mid6_22996, land2_22030, b_22994, PX_22048, PY_22049, world_22014, FRONT4_22162, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042) : null);
}
// streamAt 83805
Value f2372(Value b_23193, Value z_23194, Box* land2_22030) { Globals& G = *now_; 
return ({ Value t39153 = ({ double t39151 = (num(({ Value t39148 = get(b_23193, NM(103), SITE(24877)); add(t39148, get(b_23193, NM(101), SITE(24878))); })) / 2.0); add(Value(t39151), ({ const Value t39149 = land2_22030->v; ({ const Value t39150[] = {b_23193, z_23194, Value(0.0)}; invoke(t39149, NM(245), SITE(24879), t39150, uint32_t(3)); }); })); }); add(t39153, Value(((less(({ const Value t39152[] = {Value(double(i32(num(get(b_23193, NM(103), SITE(24880)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39152, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23194)) * 3.4))))); });
}
// function 84092
Value w2401(const Call& c) { (void)c;     Value w2_23394 = c[0]; 
return get(w2_23394, NM(68), SITE(25205));
}
// function 84149
Value w2410(const Call& c) { (void)c;   const bool pole3_23445 = truthy(c.fn->held_()[0]);  Value q2_23457 = c[0]; 
return ({ const Value t39777 = q2_23457; !truthy(t39777) ? t39777 : Value(equal(get(q2_23457, NM(725), SITE(25270)), Value(pole3_23445))); });
}
// at19 84771
Value f2439(Value X2_23709, Box* PX_22048, Value z_23695, Box* PY_22049, Value world_22014, Box* land2_22030, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { 
return listed({f2571(X2_23709, z_23695, carX_22043, s2_22035, f3_22033, dz_22025), Value((less(z_23695, Value(52.0), 0) ? f2572(({ const Value t40838 = world_22014; ({ const Value t40839[] = {X2_23709}; invoke(t40838, NM(42), SITE(25877), t40839, uint32_t(1)); }); }), z_23695, yh_22045, H0_22042, f3_22033, dz_22025) : (f2572(({ const Value t40840 = land2_22030->v; ({ const Value t40841[] = {X2_23709, z_23695}; invoke(t40840, NM(81), SITE(25878), t40841, uint32_t(2)); }); }), z_23695, yh_22045, H0_22042, f3_22033, dz_22025) + 1.0)))});
}
Value w2439(const Call& c) { (void)c; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23695 = c.fn->held_()[1]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22014 = c.fn->held_()[3]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2439(c[0], PX_22048, z_23695, PY_22049, world_22014, land2_22030, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); }
// part3 81930
Value f2576(Value q2_24648, Box* RG_22026, Box* ra_22065, Box* rt_22067, Box* rb_22066) { 
return ({ double t43076 = (truthy(element(element(RG_22026->v, ra_22065->v), q2_24648)) ? (1.0 - num(rt_22067->v)) : 0.0); add(Value(t43076), (truthy(element(element(RG_22026->v, rb_22066->v), q2_24648)) ? rt_22067->v : Value(0.0))); });
}
// keep 81964
Value w2598(const Call& c) { (void)c;   Box* K2_24683 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24686 = c[0]; Value x_24687 = c[1]; Value y_24688 = c[2]; Value m3_24689 = c[3]; Value b_24690 = c[4]; Value f4_24691 = c[5]; Value mk_24692 = c[6]; 
return ({ const Value t43127[] = {K2_24683->v, ({ Value t43129; t43129 = ({ const Value t43130 = mk_24692; if (t43130.none()) goto L43128; ({ const Value t43131[] = {K2_24683->v}; call(t43130, undefined, t43131, uint32_t(1)); }); }); L43128: t43129; })}; call(f4_24691, undefined, t43127, uint32_t(2)); });
}
// inCut 82521
bool f2630(double X_24829, Value cuts2_22172) { 
for (Walk t43367(cuts2_22172); t43367.next();) { Value q2_24830 = t43367.now();
if (((X_24829 > (num(get(q2_24830, NM(60), SITE(27396))) - 4.0)) && less(Value(X_24829), add(get(q2_24830, NM(129), SITE(27397)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// shoreFrom 82576
Value f2642(Value sea2_24862, double N8_24863, Value FAR__24864, Value edge8_24865, Value FAR17_22183) { if (missing(FAR__24864)) FAR__24864 = FAR17_22183; if (missing(edge8_24865)) edge8_24865 = null; 
double P16_24866 = 70.0;
Value d_24867 = Value(1000000000.0);
{ double i_24868 = (-P16_24866);
for (; (i_24868 < N8_24863); (i_24868 = (i_24868 + 1.0))) {
{
(void)(d_24867 = (truthy(({ const Value t43420[] = {Value(i_24868)}; call(sea2_24862, undefined, t43420, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43419 = d_24867; truthy(t43419) ? t43419 : Value(!truthy(edge8_24865)); })) ? add(d_24867, Value(1.0)) : ({ const Value t43418[] = {Value(i_24868), Value(1.0)}; call(edge8_24865, undefined, t43418, uint32_t(2)); }))));
if ((i_24868 >= 0.0)) {
(void)({ double t43422 = i_24868; ({ const Value t43421 = d_24867; put(FAR__24864, Value(t43422), t43421); t43421; }); });
}
}
} }
(void)(d_24867 = Value(1000000000.0));
{ double i_24869 = ((N8_24863 - 1.0) + P16_24866);
for (; (i_24869 >= 0.0); (i_24869 = (i_24869 - 1.0))) {
{
(void)(d_24867 = (truthy(({ const Value t43426[] = {Value(i_24869)}; call(sea2_24862, undefined, t43426, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43425 = d_24867; truthy(t43425) ? t43425 : Value(!truthy(edge8_24865)); })) ? add(d_24867, Value(1.0)) : ({ const Value t43424[] = {Value(i_24869), Value((-1.0))}; call(edge8_24865, undefined, t43424, uint32_t(2)); }))));
if (((i_24869 < N8_24863) && ({ Value t43427 = d_24867; less(t43427, element(FAR__24864, i_24869), 0); }))) {
(void)({ double t43429 = i_24869; ({ const Value t43428 = d_24867; put(FAR__24864, Value(t43429), t43428); t43428; }); });
}
}
} }
return undefined;
}
// function 82693
Value w2650(const Call& c) { (void)c;   const Value R6_24887 = c.fn->held_()[0]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24881 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24884 = num(c.fn->held_()[4]);  Value k2_24915 = c[0]; 
return ({ Value t43456 = get(R6_24887, NM(724), SITE(27452)); element(t43456, ({ const Value t43454 = land2_22030->v; ({ const Value t43455[] = {n3_24881->v, f3_22033->v, add(Value(i0_24884), k2_24915)}; invoke(t43454, NM(1494), SITE(27453), t43455, uint32_t(3)); }); })); });
}
// function 91665
Value w2836(const Call& c) { (void)c;   const Value on14_26051 = c.fn->held_()[0]; const Value i0_26040 = c.fn->held_()[1]; const Value dx_26043 = c.fn->held_()[2];  Value i_26052 = c[0]; 
return Value(less(({ const Value t45578[] = {Value((num(add(i0_26040, i_26052)) * num(dx_26043)))}; call(on14_26051, undefined, t45578, uint32_t(1)); }), Value(0.6), 1));
}
// ride4 96083
Value f2928(Value K2_26701, Value q2_26702, double dx_26703, Value d_26704, double v_26705, Value T6_26706, double e_26707) { if (missing(e_26707)) e_26707 = 0.0; 
Value X_26708 = add(get(q2_26702, NM(103), SITE(29653)), Value(dx_26703)); const Value t46927 = listOf(({ const Value t46925 = T6_26706; ({ const Value t46926[] = {X_26708}; invoke(t46925, NM(81), SITE(29654), t46926, uint32_t(1)); }); })); Value x_26709 = element(t46927, 0.0); Value y_26710 = element(t46927, 1.0); Value P15_26711 = ({ Value t46929 = ({ Obj* t46928 = object(3); copyInto(t46928, T6_26706); t46928->put(NM(7), x_26709); t46928->put(NM(8), y_26710); Value{t46928}; }); f477(K2_26701, t46929, made(SHAPE(272), {d_26704})); });
(void)({ const Value t46930 = K2_26701; ({ const Value t46931[] = {TX(2138), X_26708, get(q2_26702, NM(493), SITE(29655)), made(SHAPE(514), {d_26704, Value(((num(get(K2_26701, NM(502), SITE(29656))) * ((v_26705 > 3.0) ? 8.0 : 3.4)) + e_26707)), ({ Value t46932 = listed({TX(2139), TX(1433), TX(2140)}); element(t46932, Jmod(double(i32(num(add(get(q2_26702, NM(495), SITE(29657)), Value(e_26707)))) & i32(3.0)), 3.0)); }), TX(2141)})}; invoke(t46930, NM(1152), SITE(29658), t46931, uint32_t(4)); }); });
(void)({ const Value t46933 = P15_26711; ({ const Value t46934[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26706, NM(302), SITE(29659))))))}; invoke(t46933, NM(210), SITE(29660), t46934, uint32_t(3)); }); });
(void)({ const Value t46935 = P15_26711; ({ const Value t46936[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26707) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26706, NM(302), SITE(29661))))))}; invoke(t46935, NM(210), SITE(29662), t46936, uint32_t(3)); }); });
(void)({ const Value t46937 = P15_26711; ({ const Value t46938[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26707) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26706, NM(302), SITE(29663))))))}; invoke(t46937, NM(210), SITE(29664), t46938, uint32_t(3)); }); });
(void)({ const Value t46939 = P15_26711; ({ const Value t46940[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t46939, NM(349), SITE(29665), t46940, uint32_t(5)); }); });
(void)({ const Value t46941 = P15_26711; ({ const Value t46942[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26707) & i32(1.0)))}; invoke(t46941, NM(562), SITE(29666), t46942, uint32_t(2)); }); });
return undefined;
}
// function 97716
Value w2972(const Call& c) { (void)c;   const Value x_26949 = c.fn->held_()[0]; const Value w_26950 = c.fn->held_()[1]; const Value h4_26951 = c.fn->held_()[2];  Value a2_26964 = c[0]; 
return listed({listed({add(x_26949, Value((num(a2_26964) * num(w_26950)))), Value(0.0)}), listed({add(x_26949, Value((num(a2_26964) * num(w_26950)))), Value((num(h4_26951) - 0.3))})});
}
// part3 99497
Value f3022(double a2_27325, double b_27326, Value N8_27271, Value T_2_27309) { Globals& G = *now_; 
return (((b_27326 < 0.0) || less(Value(b_27326), N8_27271, 3)) ? Value(0.0) : ({ const Value t48429[] = {Value(({ double t48432 = (num(f3020(a2_27325, T_2_27309)) - 0.84); (t48432 / ({ const double t48431 = ({ Value t48430 = f3020(a2_27325, T_2_27309); (num(t48430) - num(f3020(b_27326, T_2_27309))); }); truthy(t48431) ? t48431 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48429, uint32_t(1)); }));
}
// function 101298
Value w3107(const Call& c) { (void)c;   const Value z_28007 = c.fn->held_()[0];  Value q2_28034 = c[0]; 
return Value((((!equal(get(q2_28034, NM(83), SITE(31449)), TX(492)) && !equal(get(q2_28034, NM(83), SITE(31450)), TX(1679))) && !equal(get(q2_28034, NM(83), SITE(31451)), TX(369))) && !(equal(get(q2_28034, NM(83), SITE(31452)), TX(616)) && ({ Value t49879 = get(q2_28034, NM(493), SITE(31453)); less(t49879, add(z_28007, Value(20.0)), 1); }))));
}
// wave2 101430
double f3123(Value p_28152, Value K2_28115, Value sd_28132) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50038 = ({ double t50036 = (num(get(K2_28115, NM(502), SITE(31566))) * 0.7); (t50036 + (num(element(p_28152, 2.0)) * 0.06)); }); (t50038 + (2.0 * num(({ const Value t50037[] = {sd_28132, Value(1970.0), Value((num(element(p_28152, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50037, uint32_t(3)); })))); })))));
}
// f3 105171
double f3217(double j_29009, Value D11_28981, Value sd_28976, Value n3_28963, Value i0_28965, Value dx_28968, Value z_28964, Value S44_28982) { Globals& G = *now_; 
return (less(element(D11_28981, j_29009), Value(40.0), 1) ? ({ double t51927 = (Jmax(0.0, (num(({ const Value t51925[] = {sd_28976, add(Value(2520.0), n3_28963), Value(({ double t51926 = (num(add(i0_28965, Value(j_29009))) * num(dx_28968)); (t51926 / (num(z_28964) * 0.021)); }))}; call(G.noise_269, undefined, t51925, uint32_t(3)); })) - 0.22)) * 46.0); (t51927 * num(element(S44_28982, j_29009))); }) : 0.0);
}
// look3 117001
Value f3438(Value id_31012) { Globals& G = *now_; 
bool she_31015 = less(f3439(1.0, id_31012), Value(0.5), 0); bool kid3_31016 = less(f3439(2.0, id_31012), Value(0.12), 0); Value o_31017 = made(SHAPE(556), {f3440(G.CLOTH5_3697, 3.0, id_31012), f3440(G.LEGS5_3698, 4.0, id_31012), f3440(G.HAIR3_3699, 5.0, id_31012), f3440(G.SKIN5_3700, 6.0, id_31012), (less(f3439(7.0, id_31012), Value(0.4), 0) ? TX(505) : TX(2304)), Value((kid3_31016 ? (0.58 + (0.2 * num(f3439(8.0, id_31012)))) : ((she_31015 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3439(8.0, id_31012)))))))});
if (she_31015) {
{
(void)({ const double t56361 = 1.0; put(o_31017, (less(f3439(9.0, id_31012), Value(0.4), 0) ? TX(506) : (less(f3439(9.0, id_31012), Value(0.7), 0) ? TX(279) : TX(508))), Value(t56361)); t56361; });
if (less(f3439(10.0, id_31012), Value(0.3), 0)) {
{
(void)({ const double t56362 = (0.6 + (0.4 * num(f3439(11.0, id_31012)))); set(o_31017, NM(151), Value(t56362), SITE(35182)); t56362; });
(void)({ const Value t56363 = f3440(G.CLOTH5_3697, 12.0, id_31012); set(o_31017, NM(258), t56363, SITE(35183)); t56363; });
}
}
}
} else {
if ((less(f3439(9.0, id_31012), Value(0.2), 0) && !kid3_31016)) {
(void)({ const double t56364 = 1.0; set(o_31017, NM(506), Value(t56364), SITE(35184)); t56364; });
}
}
if (less(f3439(13.0, id_31012), Value(0.16), 0)) {
{
(void)({ const double t56365 = (less(f3439(14.0, id_31012), Value(0.5), 0) ? 1.0 : 2.0); set(o_31017, NM(297), Value(t56365), SITE(35185)); t56365; });
(void)({ const Value t56366 = f3440(G.CLOTH5_3697, 15.0, id_31012); set(o_31017, NM(469), t56366, SITE(35186)); t56366; });
}
}
if (less(f3439(16.0, id_31012), Value(0.24), 0)) {
(void)({ const double t56367 = 1.0; set(o_31017, NM(508), Value(t56367), SITE(35187)); t56367; });
}
if (less(f3439(17.0, id_31012), Value(0.16), 0)) {
(void)({ const Value t56368 = f3440(G.CLOTH5_3697, 18.0, id_31012); set(o_31017, NM(510), t56368, SITE(35188)); t56368; });
}
return o_31017;
}
// sill2 119337
Value f3655(Value K2_32441, Value q2_32442, Value X_32443) { Globals& G = *now_; 
const Value t59661 = ({ const Value t59660[] = {K2_32441, X_32443}; call(G.quadOf_3775, undefined, t59660, uint32_t(2)); }); needObject(t59661); Value quad2_32444 = get(t59661, NM(1749), SITE(37194));
(void)({ const Value t59662[] = {G.Z0_3747, Value((num(G.Z1_3748) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32444, undefined, t59662, uint32_t(8)); });
const Value t59663 = K2_32441; needObject(t59663); Value c2_32445 = get(t59663, NM(186), SITE(37195)); const Value t59665 = ({ const Value t59664[] = {K2_32441, X_32443}; call(G.quadOf_3775, undefined, t59664, uint32_t(2)); }); needObject(t59665); Value p_32446 = get(t59665, NM(124), SITE(37196));
(void)({ double t59668 = (num(G.Z0_3747) - 0.1); Value t59669 = G.Z1_3748; f3656(Value(t59668), t59669, (-0.9), 0.9, ({ const Value t59666[] = {K2_32441, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59667[] = {K2_32441}; call(G.soft5_3756, undefined, t59667, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59666, uint32_t(3)); }), c2_32445, p_32446); });
(void)({ double t59671 = (num(G.Z0_3747) - 0.1); Value t59672 = G.Z1_3748; double t59673 = ((-G.T2_3776) - 0.06); double t59674 = (G.T2_3776 + 0.06); f3656(Value(t59671), t59672, t59673, t59674, ({ const Value t59670[] = {K2_32441, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59670, uint32_t(3)); }), c2_32445, p_32446); });
{ Value z_32453 = G.Z0_3747;
for (; ({ Value t59676 = z_32453; less(t59676, Value((num(G.Z1_3748) - 0.6)), 0); }); (void)(z_32453 = add(z_32453, Value(1.2)))) {
{
(void)({ Value t59679 = z_32453; Value t59680 = add(z_32453, Value(0.6)); f3656(t59679, t59680, (-0.9), (-0.5), ({ const Value t59677[] = {K2_32441, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59678[] = {K2_32441}; call(G.soft5_3756, undefined, t59678, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59677, uint32_t(3)); }), c2_32445, p_32446); });
(void)({ Value t59684 = add(z_32453, Value(0.6)); double t59685 = ({ Value t59681 = G.Z1_3748; Jmin(num(t59681), num(add(z_32453, Value(1.2)))); }); f3656(t59684, Value(t59685), 0.5, 0.9, ({ const Value t59682[] = {K2_32441, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59683[] = {K2_32441}; call(G.soft5_3756, undefined, t59683, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59682, uint32_t(3)); }), c2_32445, p_32446); });
}
} }
(void)({ q2_32442; undefined; });
return undefined;
}
// W9 120805
Value f3724(double y_32976, double w0_32967, double w1_32968, Value h4_32969) { Globals& G = *now_; 
return ({ const Value t60816[] = {Value(w0_32967), Value(w1_32968), Value((y_32976 / num(h4_32969)))}; call(G.mix3_265, undefined, t60816, uint32_t(3)); });
}
// function 122851
Value w3806(const Call& c) { (void)c;   const Value c2_33561 = c.fn->held_()[0];   
return ({ const Value t62107 = c2_33561; invoke(t62107, NM(204), SITE(38710), nullptr, uint32_t(0)); });
}
// r4 123161
Value f3833(double n4_33852, Value s2_33838) { Globals& G = *now_; 
return ({ const Value t62774[] = {s2_33838, Value(n4_33852), Value(33.0)}; call(G.hash_268, undefined, t62774, uint32_t(3)); });
}
// wall6 123408
double f3868(Value X_34032, double H7_33992, Value a0_34015, Value b0_34016) { 
return ((f3865(X_34032, H7_33992, a0_34015, b0_34016) < 5.2) ? 0.0 : (f3865(X_34032, H7_33992, a0_34015, b0_34016) - 1.6));
}
Value w3868(const Call& c) { (void)c; const double H7_33992 = num(c.fn->held_()[0]); const Value a0_34015 = c.fn->held_()[1]; const Value b0_34016 = c.fn->held_()[2]; return Value(f3868(c[0], H7_33992, a0_34015, b0_34016)); }
// function 124002
Value w3927(const Call& c) { (void)c;   const double a2_34407 = num(c.fn->held_()[0]); const double w_34408 = num(c.fn->held_()[1]); const double y12_34416 = num(c.fn->held_()[2]);  Value __34427 = c[0]; Value e_34428 = c[1]; 
return listed({listed({Value((a2_34407 + (w_34408 * (0.1 + (0.1 * num(e_34428)))))), Value((y12_34416 + 0.8))}), listed({Value((a2_34407 + (w_34408 * (0.1 + (0.1 * num(e_34428)))))), Value((y12_34416 + 1.15))})});
}
// function 124368
Value w3951(const Call& c) { (void)c;     Value y_34613 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34613) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34613) * 0.5) + 0.2))})});
}
// koinobori 124828
Value f3987(Value K2_34948, Value P15_34949, double a2_34950, double h4_34951, Value s2_34952) { Globals& G = *now_; 
Value f3_34953 = ({ const Value t65901[] = {K2_34948}; call(G.near6_3171, undefined, t65901, uint32_t(1)); }); Value w_34954 = ({ const Value t65902[] = {Value((num(({ const Value t65903 = get(get(K2_34948, NM(501), SITE(40462)), NM(578), SITE(40463)); truthy(t65903) ? t65903 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t65902, uint32_t(3)); }); Value wheel6_34955 = ({ const Value t65904 = K2_34948; ({ const Value t65905[] = {add(TX(2539), Value(Jmod(num(s2_34952), 9.0))), Value((0.6 + (num(w_34954) * 4.0)))}; invoke(t65904, NM(639), SITE(40464), t65905, uint32_t(2)); }); });
(void)({ const Value t65906 = P15_34949; ({ const Value t65907[] = {listed({listed({listed({Value(a2_34950), Value(0.0)}), listed({Value(a2_34950), Value(h4_34951)})})}), ({ const Value t65908[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_34953, undefined, t65908, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34949, NM(302), SITE(40465))))))}; invoke(t65906, NM(210), SITE(40466), t65907, uint32_t(3)); }); });
(void)({ const Value t65909 = P15_34949; ({ const Value t65910[] = {({ const Value t65911 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65912[] = {Value(function(w3988, "", 1, {Value(a2_34950), wheel6_34955, Value(h4_34951)}, 2))}; invoke(t65911, NM(16), SITE(40467), t65912, uint32_t(1)); }); }), ({ const Value t65913[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_34953, undefined, t65913, uint32_t(1)); }), Value(1.0)}; invoke(t65909, NM(210), SITE(40468), t65910, uint32_t(3)); }); });
(void)({ const Value t65914 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t65915[] = {Value(function(w3989, "", 2, {Value(h4_34951), w_34954, K2_34948, s2_34952, Value(a2_34950), P15_34949, f3_34953}, 2))}; invoke(t65914, NM(21), SITE(40469), t65915, uint32_t(1)); }); });
return undefined;
}
// function 129098
Value w4041(const Call& c) { (void)c;   const Value kind3_35402 = c.fn->held_()[0];  Value q2_35418 = c[0]; 
return ({ const Value t66792 = element(q2_35418, kind3_35402); truthy(t66792) ? t66792 : Value(0.0); });
}
// function 129189
Value w4058(const Call& c) { (void)c;     Value v_35548 = c[0]; 
return Value((num(v_35548) * 0.93));
}
// sheer 129804
Value f4166(Value o_36165, Value l_36166) { Globals& G = *now_; 
double g_36167 = 0.0;
{ double i_36168 = 0.0;
for (; (i_36168 < 4.0); (i_36168 = (i_36168 + 1.0))) {
{
Value a2_36169 = element(l_36166, i_36168); Value b_36170 = element(l_36166, double(i32((i_36168 + 1.0)) & i32(3.0))); double m3_36171 = ({ double t68043 = ({ Value t68041 = get(a2_36169, NM(103), SITE(41909)); (num(t68041) - num(get(b_36170, NM(103), SITE(41910)))); }); Jhypot(t68043, ({ Value t68042 = get(a2_36169, NM(493), SITE(41911)); (num(t68042) - num(get(b_36170, NM(493), SITE(41912)))); })); });
if ((m3_36171 > 0.5)) {
(void)(g_36167 = ({ double t68045 = g_36167; Jmax(t68045, (std::fabs(({ Value t68044 = get(a2_36169, NM(140), SITE(41913)); (num(t68044) - num(get(b_36170, NM(140), SITE(41914)))); })) / m3_36171)); }));
}
}
} }
return ({ const Value t68046[] = {Value(g_36167), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68046, uint32_t(3)); });
}
// function 130252
Value w4248(const Call& c) { (void)c;   const Value sd_36784 = c.fn->held_()[0]; Box* i_36801 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36797 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36798 = c.fn->held_()[3];  Value e_36825 = c[0]; 
return f4243(add(Value(20.0), e_36825), sd_36784, i_36801, j_36797, side8_36798);
}
// fr 130933
Value f4321(Value c2_37357, Value sc_37343) { 
return ({ const Value t69975 = sc_37343; ({ const Value t69976[] = {c2_37357}; invoke(t69975, NM(584), SITE(43278), t69976, uint32_t(1)); }); });
}
// a2 131131
Value f4339(Value s2_37508, Value o_37509, Value h4_37510, Value sc_37499, Value out10_37501) { Globals& G = *now_; 
Value p_37511 = ({ const Value t70179 = sc_37499; ({ const Value t70180[] = {s2_37508, out10_37501}; invoke(t70179, NM(178), SITE(43397), t70180, uint32_t(2)); }); }); Value l_37512 = ({ const Value t70181[] = {p_37511, o_37509}; call(G.lay3_4147, undefined, t70181, uint32_t(2)); });
return listed({({ Value t70182 = get(p_37511, NM(7), SITE(43398)); add(t70182, element(l_37512, 0.0)); }), add(Value(({ Value t70183 = get(p_37511, NM(542), SITE(43399)); (num(t70183) - num(get(out10_37501, NM(8), SITE(43400)))); })), h4_37510), ({ Value t70184 = get(p_37511, NM(493), SITE(43401)); add(t70184, element(l_37512, 1.0)); })});
}
// function 132212
Value w4414(const Call& c) { (void)c;     Value v_38149 = c[0]; 
return Value((num(v_38149) / 255.0));
}
// function 134596
Value w4466(const Call& c) { (void)c;   const Value h4_38538 = c.fn->held_()[0]; const Value j_38541 = c.fn->held_()[1];  Value e_38544 = restArgs(c, 0); 
return ({ Arr* t71844 = array(3); t71844->push(j_38541); t71844->push(Value(7.0)); spread(t71844, e_38544); const Value t71844r = call(h4_38538, undefined, t71844->a, uint32_t(t71844->n)); keep(t71844); t71844r; });
}
// function 135052
Value w4524(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_38924 = c.fn->held_()[0]; const Value sd_38919 = c.fn->held_()[1]; const Value sc_38912 = c.fn->held_()[2]; const Value w_38918 = c.fn->held_()[3]; const Value at19_38917 = c.fn->held_()[4];  Value p_38928 = c[0]; 
Value X_38929 = ({ Value t72331 = get(p_38928, NM(103), SITE(44340)); add(t72331, Value((less(side8_38924, Value(0.0), 1) ? G.OTHER3_4423 : 0.0))); }); double own9_38930 = std::fabs(num(({ const Value t72332[] = {p_38928, Value((num(side8_38924) * G.OUT3_4422))}; call(G.bow2_4151, undefined, t72332, uint32_t(2)); }))); Value wide4_38931 = (truthy(get(p_38928, NM(1855), SITE(44346))) ? ({ const Value t72333[] = {Value(((1.6 * num(({ const Value t72334 = get(p_38928, NM(1855), SITE(44341)); ({ const Value t72335[] = {get(p_38928, NM(1856), SITE(44342)), Value((num(side8_38924) * own9_38930))}; invoke(t72334, NM(1857), SITE(44343), t72335, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72333, uint32_t(3)); }) : ({ const Value t72336[] = {Value((1.25 - ((1.25 * own9_38930) * num((less(side8_38924, Value(0.0), 0) ? get(p_38928, NM(1858), SITE(44344)) : get(p_38928, NM(1495), SITE(44345))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72336, uint32_t(3)); })); Value e_38932 = ({ const Value t72337[] = {Value(G.OUT3_4422), Value(f4523(X_38929, sd_38919)), wide4_38931}; call(G.mix3_265, undefined, t72337, uint32_t(3)); }); double n3_38933 = (0.5 + ((f4518(sd_38919, X_38929) - 0.5) * num(wide4_38931))); Value v__38934 = ({ const Value t72338[] = {p_38928, Value((num(side8_38924) * own9_38930))}; call(G.aside_4148, undefined, t72338, uint32_t(2)); }); Value x_38935 = ({ Value t72340 = ({ Value t72339 = get(p_38928, NM(7), SITE(44347)); add(t72339, element(v__38934, 0.0)); }); add(t72340, get(sc_38912, NM(1859), SITE(44348))); }); Value z_38936 = ({ Value t72342 = ({ Value t72341 = get(p_38928, NM(493), SITE(44349)); add(t72341, element(v__38934, 1.0)); }); add(t72342, get(sc_38912, NM(1860), SITE(44350))); }); Value q__38937 = f4521(sc_38912, x_38935, z_38936, get(p_38928, NM(103), SITE(44351)), own9_38930); double here3_38938 = ({ Value t72346 = ({ const Value t72343[] = {get(q__38937, NM(60), SITE(44352)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72343, uint32_t(3)); }); (num(t72346) * (1.0 - num(({ const Value t72344[] = {({ const Value t72345[] = {w_38918, get(p_38928, NM(103), SITE(44353)), side8_38924}; call(G.plateauAt_1490, undefined, t72345, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72344, uint32_t(3)); })))); }); double away3_38939 = (3400.0 * (1.0 - here3_38938)); Value free4_38940 = get(q__38937, NM(61), SITE(44354)); Value H7_38941 = get(q__38937, NM(140), SITE(44355)); double k_38942 = ((0.3 * num(get(q__38937, NM(302), SITE(44356)))) / 1150.0); double cap5_38943 = ({ double t72351 = (num(wide4_38931) * num(wide4_38931)); (t72351 * ({ double t72350 = (60.0 * num(({ const Value t72347[] = {({ const Value t72348[] = {sd_38919, Value(2004.0), Value((num(X_38929) / 900.0))}; call(G.noise_269, undefined, t72348, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72347, uint32_t(3)); }))); (t72350 + (10.0 * num(({ const Value t72349[] = {sd_38919, Value(2005.0), Value((num(X_38929) / 170.0))}; call(G.noise_269, undefined, t72349, uint32_t(3)); })))); })); });
double up6_38944 = ({ double t72356 = (num(free4_38940) * num(({ const Value t72352[] = {Value(here3_38938), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72352, uint32_t(3)); }))); (t72356 * num(((away3_38939 > 1.0) ? ({ const Value t72353[] = {get(({ Value t72354 = add(x_38935, Value(((num(get(p_38928, NM(186), SITE(44357))) * num(side8_38924)) * away3_38939))); Value t72355 = add(z_38936, Value(((num(get(p_38928, NM(126), SITE(44358))) * num(side8_38924)) * away3_38939))); f4521(sc_38912, t72354, t72355, get(p_38928, NM(103), SITE(44359)), own9_38930); }), NM(302), SITE(44360)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72353, uint32_t(3)); }) : Value(1.0)))); });
double q2_38945 = (({ double t72360 = ((({ double t72357 = f4523(add(X_38929, Value(25.0)), sd_38919); (t72357 - f4523(Value((num(X_38929) - 25.0)), sd_38919)); }) * 0.6) * num(wide4_38931)); (t72360 - ({ double t72359 = (190.0 * num(wide4_38931)); (t72359 * ({ double t72358 = f4518(sd_38919, add(X_38929, Value(25.0))); (t72358 - f4518(sd_38919, Value((num(X_38929) - 25.0)))); })); })); }) * num(side8_38924)); double lit8_38946 = ((0.86 + ((0.3 * q2_38945) / (std::fabs(q2_38945) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_38933))))); Value more8_38947 = add(({ const Value t72361[] = {Value(((num(e_38932) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72361, uint32_t(3)); }), Value((0.3 * (1.0 - here3_38938))));
return made(SHAPE(690), {Value(up6_38944), ({ const Value t72362 = G.BEDS_4429; ({ const Value t72363[] = {Value(function(w4525, "", 2, {Value(cap5_38943), wide4_38931, sd_38919, X_38929, e_38932, Value(n3_38933), sc_38912, at19_38917, p_38928, side8_38924, H7_38941, Value(k_38942), Value(up6_38944), Value(away3_38939), Value(lit8_38946), more8_38947}, 2))}; invoke(t72362, NM(16), SITE(44361), t72363, uint32_t(1)); }); })});
}
// function 135493
Value w4563(const Call& c) { (void)c;     Value q2_39401 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39401, 0.0))), TX(523)));
}
// function 137682
Value w4643(const Call& c) { (void)c;     Value a2_39786 = c[0]; Value b_39787 = c[1]; 
return Value((num(a2_39786) - num(b_39787)));
}
// from4 137917
Value f4696(Value q2_40050, double y_40051, Value o_40052) { Globals& G = *now_; 
return (truthy(get(q2_40050, NM(302), SITE(46095))) ? get(get(q2_40050, NM(302), SITE(46083)), NM(129), SITE(46084)) : Value(({ double t74435 = ({ Value t74434 = (equal(get(get(q2_40050, NM(103), SITE(46087)), NM(83), SITE(46088)), TX(1081)) ? Value(1000000000.0) : get(get(q2_40050, NM(103), SITE(46085)), NM(129), SITE(46086))); Jmin(num(t74434), num(({ const Value t74432[] = {get(q2_40050, NM(103), SITE(46089)), ({ const Value t74433[] = {Value(y_40051), element(get(q2_40050, NM(7), SITE(46090)), 1.0), element(get(q2_40050, NM(7), SITE(46091)), 3.0)}; call(G.clamp4_264, undefined, t74433, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74432, uint32_t(2)); }))); }); (t74435 - (truthy(get(o_40052, NM(103), SITE(46094))) ? 0.0 : (truthy(get(get(q2_40050, NM(103), SITE(46092)), NM(565), SITE(46093))) ? 1.5 : 0.2))); })));
}
// heading 139499
Value w4817(const Call& c) { (void)c;   const Value a0_40832 = c.fn->held_()[0];   
return a0_40832;
}
// at19 139935
Value f4876(Value X_41229, double o_41230, Value h4_41231, Value A3_41221, Value m3_41223, Value e_41226) { 
Value p_41232 = ({ const Value t76548 = get(A3_41221, NM(1556), SITE(47577)); ({ const Value t76549[] = {add(get(m3_41223, NM(103), SITE(47578)), X_41229), Value(o_41230), h4_41231}; invoke(t76548, NM(1044), SITE(47579), t76549, uint32_t(3)); }); });
return listed({Value(({ Value t76550 = element(p_41232, 0.0); (num(t76550) - num(element(e_41226, 0.0))); })), Value(({ Value t76551 = element(p_41232, 1.0); (num(t76551) - num(element(e_41226, 1.0))); })), Value(({ Value t76552 = element(p_41232, 2.0); (num(t76552) - num(element(e_41226, 2.0))); }))});
}
// clearOf 140450
Value w4940(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41688 = c.fn->held_()[0];  Value X_41691 = c[0]; Value r4_41692 = c[1]; 
return ({ const Value t77271[] = {list5_41688, X_41691, r4_41692}; call(G.clear_1032, undefined, t77271, uint32_t(3)); });
}
// has10 140613
Value f4979(Value X_41915, Value k_41916, Value w_41876) { 
return ({ const Value t77572 = w_41876; ({ const Value t77573[] = {X_41915, Value(function(w4980, "", 1, {k_41916}, 2))}; invoke(t77572, NM(267), SITE(48225), t77573, uint32_t(2)); }); });
}
// e 140616
Value w4983(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41922 = c.fn->held_()[0]; const Value side8_41921 = c.fn->held_()[1]; const double o_41923 = num(c.fn->held_()[2]); const Value out10_41873 = c.fn->held_()[3];  Value h4_41924 = c[0]; 
Value b_41925 = ({ const Value t77580[] = {p_41922, Value((num(side8_41921) * o_41923))}; call(G.lay3_4147, undefined, t77580, uint32_t(2)); });
return listed({({ Value t77581 = get(p_41922, NM(7), SITE(48229)); add(t77581, element(b_41925, 0.0)); }), Value((num(h4_41924) - num(get(out10_41873, NM(8), SITE(48230))))), ({ Value t77582 = get(p_41922, NM(493), SITE(48231)); add(t77582, element(b_41925, 1.0)); })});
}
// function 144562
Value w5154(const Call& c) { (void)c;   const Value tub_42679 = c.fn->held_()[0];  Value v_42866 = c[0]; 
return Value((std::fabs(({ Value t79511 = element(get(v_42866, NM(124), SITE(49346)), 1.0); (num(t79511) - num(get(tub_42679, NM(8), SITE(49347)))); })) < 0.1));
}
// function 144716
Value w5195(const Call& c) { (void)c;   const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value v_43074 = c[0]; 
return ({ double t79650 = (-num(element(v_43074, 0.0))); f5106(Value(t79650), element(v_43074, 1.0), Value(1.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// y 151767
double f5358(double u_44324, double bow4_44317) { 
return ((-bow4_44317) * (1.0 - ((4.0 * u_44324) * u_44324)));
}
// t 156154
double f5412(double d_44612, Value g_44608) { 
Value k_44613 = ({ const Value t82191 = g_44608; ({ const Value t82192[] = {Value(function(w5413, "", 1, {Value(d_44612)}, 2))}; invoke(t82191, NM(711), SITE(51118), t82192, uint32_t(1)); }); });
return (less(k_44613, Value(1.0), 0) ? NAN : ((num(k_44613) - ({ double t82194 = (num(element(g_44608, k_44613)) - d_44612); (t82194 / Jmax(0.000001, ({ Value t82193 = element(g_44608, k_44613); (num(t82193) - num(element(g_44608, (num(k_44613) - 1.0)))); }))); })) / 10.0));
}
// bend3 164438
Value f5464(Value h4_45001, Value s2_45002, double v_45003, Value was_45004) { Globals& G = *now_; 
Value c2_45005 = get(h4_45001, NM(1830), SITE(51577)); double g_45006 = std::sqrt(num(({ const Value t82841 = get(h4_45001, NM(183), SITE(51578)); truthy(t82841) ? t82841 : Value(1.0); })));
if ((!truthy(({ Value t82843; t82843 = ({ const Value t82844 = c2_45005; if (t82844.none()) goto L82842; get(t82844, NM(81), SITE(51579)); }); L82842: t82843; })) || looseEqual(s2_45002, null))) {
return null;
}
Box* m3_45008 = box(null); Value here3_45009 = null;
{ double d_45012 = 0.0; double k_45013 = 0.0;
for (; ({ double t82847 = d_45012; (t82847 <= G.LOOK8_5437); }); (void)(d_45012 = ({ double t82845 = d_45012; (t82845 + G.STEP14_5438); }))) {
{
Value q2_45014 = ({ const Value t82848 = c2_45005; ({ const Value t82849[] = {add(s2_45002, Value(d_45012))}; invoke(t82848, NM(81), SITE(51580), t82849, uint32_t(1)); }); }); double w_45015 = f5465(q2_45014, h4_45001, g_45006);
(void)({ Value t82850 = here3_45009; if (t82850.none()) { t82850 = Value(w_45015); here3_45009 = t82850; } t82850; });
if (less(get(q2_45014, NM(12), SITE(51581)), Value(0.0), 0)) {
break;
}
if (((w_45015 < G.EASY_5436) && (!truthy(m3_45008->v) || (w_45015 < (num(get(m3_45008->v, NM(296), SITE(51582))) * 0.97))))) {
(void)(m3_45008->v = made(SHAPE(808), {Value(d_45012), Value(w_45015), Value((less(get(q2_45014, NM(747), SITE(51583)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45014, NM(2059), SITE(51584))}));
} else {
if (truthy(({ const Value t82852 = m3_45008->v; !truthy(t82852) ? t82852 : Value(({ double t82851 = d_45012; less(Value(t82851), add(get(m3_45008->v, NM(550), SITE(51585)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t82856 = ({ const double t82853 = k_45013; k_45013 = (t82853 + 1.0); t82853; }); truthy(t82856) ? Value(t82856) : Value(({ Value t82855 = here3_45009; less(t82855, Value(({ double t82854 = G.EASY_5436; Jmin(t82854, (num(get(m3_45008->v, NM(296), SITE(51586))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t82857 = d_45012; (t82857 < G.LOOK8_5437); }) && ({ double t82860 = f5465(({ const Value t82858 = c2_45005; ({ const Value t82859[] = {add(s2_45002, Value(d_45012))}; invoke(t82858, NM(81), SITE(51587), t82859, uint32_t(1)); }); }), h4_45001, g_45006); (t82860 < G.EASY_5436); }))) {
(void)(d_45012 = ({ double t82861 = d_45012; (t82861 + G.STEP14_5438); }));
}
(void)(m3_45008->v = null);
}
}
}
}
} }
if (!truthy(m3_45008->v)) {
return null;
}
Value room9_45010 = get(m3_45008->v, NM(550), SITE(51588));
return ({ Obj* t82862 = object(4); copyInto(t82862, m3_45008->v); t82862->put(NM(550), room9_45010); t82862->put(NM(2061), element(({ const Value t82863 = G.SHARP5_5439; ({ const Value t82864[] = {Value(function(w5466, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45008), 0)}, 2))}; invoke(t82863, NM(208), SITE(51589), t82864, uint32_t(1)); }); }), 1.0)); t82862->put(NM(845), Value(((v_45003 > (num(get(m3_45008->v, NM(296), SITE(51590))) * 1.04)) && ({ double t82867 = ((v_45003 * v_45003) - ({ Value t82865 = get(m3_45008->v, NM(296), SITE(51591)); (num(t82865) * num(get(m3_45008->v, NM(296), SITE(51592)))); })); (t82867 > ({ double t82866 = (2.0 * (truthy(was_45004) ? 4.0 : 6.0)); (t82866 * Jmax(1.0, (num(room9_45010) - (v_45003 * 0.8)))); })); })))); Value{t82862}; });
}
// function 164640
Value w5487(const Call& c) { (void)c;   const Value y_45126 = c.fn->held_()[0]; const Value dy_45127 = c.fn->held_()[1]; const Value fz_45129 = c.fn->held_()[2]; const Value e_45125 = c.fn->held_()[3]; const Value l_45124 = c.fn->held_()[4]; const Value x_45122 = c.fn->held_()[5]; const Value grey2_45128 = c.fn->held_()[6];  Value L5_45136 = c[0]; Value k_45137 = c[1]; 
Value Y_45138 = add(y_45126, Value((num(k_45137) * num(dy_45127))));
Box* z_45139 = box(fz_45129); Box* short2_45140 = box(Value(0.0)); Box* T6_45141 = box(undefined);
for (Walk t83047(listed({listed({fz_45129, Value(0.0)}), listed({Value((num(fz_45129) - 1.0)), Value(0.0)}), listed({Value((num(fz_45129) - 2.0)), Value(0.0)}), listed({Value((num(fz_45129) - 1.0)), Value(1.0)}), listed({Value((num(fz_45129) - 2.5)), Value(1.0)})})); t83047.next();) { Value t_45142 = t83047.now();
{
(void)({ const Value t83048 = t_45142; const Value t83049 = listOf(t83048); z_45139->v = element(t83049, 0.0); short2_45140->v = element(t83049, 1.0); t83048; });
(void)(T6_45141->v = ({ const Value t83050 = L5_45136; ({ const Value t83051[] = {Value(function(w5488, "", 1, {Value(reinterpret_cast<uint64_t>(z_45139), 0), Value(reinterpret_cast<uint64_t>(short2_45140), 0), x_45122}, 2))}; invoke(t83050, NM(16), SITE(51754), t83051, uint32_t(1)); }); }));
if (({ Value t83055 = ({ Value t83054 = ({ const Value t83052 = T6_45141->v; ({ const Value t83053[] = {Value(function(w5489, "", 2, {}, 2)), Value(0.0)}; invoke(t83052, NM(132), SITE(51755), t83053, uint32_t(2)); }); }); add(t83054, Value((9.0 * (num(lengthOf(L5_45136, SITE(51756))) - 1.0)))); }); less(t83055, Value((num(e_45125) - num(l_45124))), 2); })) {
break;
}
}
}
(void)({ const Value t83056 = L5_45136; ({ const Value t83057[] = {Value(function(w5490, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45141), 0), L5_45136, e_45125, l_45124, x_45122, Value(reinterpret_cast<uint64_t>(short2_45140), 0), Y_45138, Value(reinterpret_cast<uint64_t>(z_45139), 0), grey2_45128}, 2))}; invoke(t83056, NM(21), SITE(51757), t83057, uint32_t(1)); }); });
return undefined;
}
// nearest 169148
Value f5525(Value from4_45360, Value list5_45361, Value dir_45362) { 
Value a2_45363 = ({ const Value t83487 = from4_45360; invoke(t83487, NM(11), SITE(52121), nullptr, uint32_t(0)); }); double ax2_45364 = (num(({ Value t83488 = get(a2_45363, NM(12), SITE(52122)); add(t83488, get(a2_45363, NM(595), SITE(52123))); })) / 2.0); double ay2_45365 = (num(({ Value t83489 = get(a2_45363, NM(13), SITE(52124)); add(t83489, get(a2_45363, NM(2080), SITE(52125))); })) / 2.0);
Value best2_45366 = null; double cost_45367 = 1000000000.0;
for (Walk t83490(list5_45361); t83490.next();) { Value e_45368 = t83490.now();
{
if (equal(e_45368, from4_45360)) {
continue;
}
Value b_45369 = ({ const Value t83491 = e_45368; invoke(t83491, NM(11), SITE(52126), nullptr, uint32_t(0)); }); double dx_45370 = ((num(({ Value t83492 = get(b_45369, NM(12), SITE(52127)); add(t83492, get(b_45369, NM(595), SITE(52128))); })) / 2.0) - ax2_45364); double dy_45371 = ((num(({ Value t83493 = get(b_45369, NM(13), SITE(52129)); add(t83493, get(b_45369, NM(2080), SITE(52130))); })) / 2.0) - ay2_45365); double gap3_45372 = (equal(dir_45362, TX(286)) ? ({ Value t83494 = get(a2_45363, NM(13), SITE(52131)); (num(t83494) - num(get(b_45369, NM(2080), SITE(52132)))); }) : (equal(dir_45362, TX(3001)) ? ({ Value t83495 = get(b_45369, NM(13), SITE(52133)); (num(t83495) - num(get(a2_45363, NM(2080), SITE(52134)))); }) : (equal(dir_45362, TX(13)) ? ({ Value t83496 = get(a2_45363, NM(12), SITE(52135)); (num(t83496) - num(get(b_45369, NM(595), SITE(52136)))); }) : ({ Value t83497 = get(b_45369, NM(12), SITE(52137)); (num(t83497) - num(get(a2_45363, NM(595), SITE(52138)))); }))));
if (((gap3_45372 < (-3.0)) && !(((((equal(dir_45362, TX(286)) ? (-dy_45371) : (equal(dir_45362, TX(3001)) ? dy_45371 : 0.0)) > 6.0) && (({ double t83500 = ({ Value t83498 = get(a2_45363, NM(595), SITE(52139)); Jmin(num(t83498), num(get(b_45369, NM(595), SITE(52140)))); }); (t83500 - ({ Value t83499 = get(a2_45363, NM(12), SITE(52141)); Jmax(num(t83499), num(get(b_45369, NM(12), SITE(52142)))); })); }) > 20.0)) && !truthy(({ const Value t83501 = from4_45360; ({ const Value t83502[] = {e_45368}; invoke(t83501, NM(2081), SITE(52143), t83502, uint32_t(1)); }); }))) && !truthy(({ const Value t83503 = e_45368; ({ const Value t83504[] = {from4_45360}; invoke(t83503, NM(2081), SITE(52144), t83504, uint32_t(1)); }); }))))) {
continue;
}
double side8_45373 = ((equal(dir_45362, TX(286)) || equal(dir_45362, TX(3001))) ? ((Jmax(0.0, ({ double t83507 = ({ Value t83505 = get(a2_45363, NM(12), SITE(52145)); Jmax(num(t83505), num(get(b_45369, NM(12), SITE(52146)))); }); (t83507 - ({ Value t83506 = get(a2_45363, NM(595), SITE(52147)); Jmin(num(t83506), num(get(b_45369, NM(595), SITE(52148)))); })); })) * 2.0) + (std::fabs(dx_45370) * 0.2)) : ((Jmax(0.0, ({ double t83510 = ({ Value t83508 = get(a2_45363, NM(13), SITE(52149)); Jmax(num(t83508), num(get(b_45369, NM(13), SITE(52150)))); }); (t83510 - ({ Value t83509 = get(a2_45363, NM(2080), SITE(52151)); Jmin(num(t83509), num(get(b_45369, NM(2080), SITE(52152)))); })); })) * 6.0) + (std::fabs(dy_45371) * 0.3))); double c2_45374 = (Jmax(0.0, gap3_45372) + side8_45373);
if ((c2_45374 < cost_45367)) {
{
(void)(cost_45367 = c2_45374);
(void)(best2_45366 = e_45368);
}
}
}
}
return best2_45366;
}
Value w5525(const Call& c) { (void)c;  return Value(f5525(c[0], c[1], c[2])); }
// function 170926
Value w5575(const Call& c) { (void)c;   const Value k_45630 = c.fn->held_()[0];  Value e_45637 = c[0]; 
return Value(equal(get(e_45637, NM(152), SITE(52768)), k_45630));
}
// start3 170580
Value f5610(Value s2_45715, Value c2_45716, Value e_45717, Box* bodily_45489, Box* OWNED2_45488, Box* FAULTS2_45431) { 
(void)f5608(c2_45716, bodily_45489, OWNED2_45488, FAULTS2_45431);
(void)({ const Value t84237 = ({ const Value t84235 = get(s2_45715, NM(2150), SITE(52992)); ({ const Value t84236[] = {Value(function(w5611, "", 1, {c2_45716}, 2))}; invoke(t84235, NM(70), SITE(52993), t84236, uint32_t(1)); }); }); set(s2_45715, NM(2150), t84237, SITE(52994)); t84237; });
(void)({ const Value t84241 = made(SHAPE(863), {get(e_45717, NM(152), SITE(52995)), e_45717, Value(array()), Value(!!truthy(({ Value t84239; t84239 = ({ const Value t84240 = get(e_45717, NM(391), SITE(52996)); if (t84240.none()) goto L84238; get(t84240, NM(400), SITE(52997)); }); L84238: t84239; }))), Value(array())}); set(c2_45716, NM(717), t84241, SITE(52998)); t84241; });
return undefined;
}
// of4 172155
Value f5703(Value s2_46025, double k_46026, Value l_46027, Value stamp3_45992) { 
return element(l_46027, std::floor(({ Value t84907 = f5702(s2_46025, k_46026, stamp3_45992); (num(t84907) * num(lengthOf(l_46027, SITE(53637)))); })));
}
// wrecks 172161
Value f5709(Value s2_46036) { 
return ({ const Value t84932 = ({ const Value t84931 = ({ Value t84929; t84929 = ({ const Value t84930 = get(s2_46036, NM(2074), SITE(53658)); if (t84930.none()) goto L84928; get(t84930, NM(2088), SITE(53659)); }); L84928: t84929; }); truthy(t84931) ? t84931 : Value(array()); }); ({ const Value t84933[] = {Value(function(w5710, "", 2, {}, 2)), Value(0.0)}; invoke(t84932, NM(132), SITE(53660), t84933, uint32_t(2)); }); });
}
Value w5709(const Call& c) { (void)c;  return Value(f5709(c[0])); }
// prace 172984
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46339 = c.fn->held_()[0]; const Value car3_46334 = c.fn->held_()[1]; const Value q2_46338 = c.fn->held_()[2];   
return glue({({ const Value t85882[] = {({ const Value t85883[] = {r4_46339}; call(G.he_5777, undefined, t85883, uint32_t(1)); })}; call(G.cap3_5779, undefined, t85882, uint32_t(1)); }), TX(3402), ({ const Value t85884[] = {get(car3_46334, NM(495), SITE(54476))}; call(G.ride5_5731, undefined, t85884, uint32_t(1)); }), TX(3403), ({ const Value t85885[] = {r4_46339}; call(G.his_5778, undefined, t85885, uint32_t(1)); }), TX(3404), ({ const Value t85886[] = {r4_46339}; call(G.he_5777, undefined, t85886, uint32_t(1)); }), TX(3405), ({ const Value t85887[] = {get(get(q2_46338, NM(127), SITE(54477)), NM(2303), SITE(54478))}; call(G.money_5705, undefined, t85887, uint32_t(1)); }), TX(3406)});
}
// pairOff 174575
Value f5893(Value s2_46678, Value e_46679, Value x_46680, Value y_46681) { Globals& G = *now_; 

return (truthy(get(({ const Value t87088[] = {f5894(x_46680, e_46679, s2_46678), f5894(y_46681, e_46679, s2_46678), made(SHAPE(951), {get(e_46679, NM(2289), SITE(55608)), get(e_46679, NM(211), SITE(55609))})}; call(G.decide_8244, undefined, t87088, uint32_t(3)); }), NM(154), SITE(55610))) ? x_46680 : y_46681);
}
// callBefore 174586
Value f5899(Value s2_46696) { Globals& G = *now_; 
Value e_46697 = get(s2_46696, NM(2239), SITE(55692));
if ((!truthy(e_46697) || !equal(get(e_46697, NM(1912), SITE(55693)), TX(965)))) {
return null;
}
Value race2_46698 = ({ const bool t87161 = equal(get(e_46697, NM(1221), SITE(55694)), TX(3354)); !t87161 ? Value(t87161) : get(e_46697, NM(2332), SITE(55695)); });
if (!truthy(get(get(s2_46696, NM(2088), SITE(55696)), NM(293), SITE(55697)))) {
return TX(3644);
}
if (!truthy(race2_46698)) {
return null;
}
if ((less(get(e_46697, NM(1168), SITE(55698)), Value(1.0), 1) && ({ Value t87162 = get(e_46697, NM(15), SITE(55699)); equal(t87162, get(e_46697, NM(1168), SITE(55700))); }))) {
return TX(3645);
}
Value m3_46699 = ({ Value t87163 = get(s2_46696, NM(2165), SITE(55701)); element(t87163, get(e_46697, NM(2332), SITE(55702))); });
if (truthy(({ const bool t87166 = equal(get(e_46697, NM(83), SITE(55703)), TX(3553)); t87166 ? Value(t87166) : ({ const Value t87165 = m3_46699; !truthy(t87165) ? t87165 : Value(less(({ Value t87164 = get(m3_46699, NM(4), SITE(55704)); add(t87164, get(m3_46699, NM(117), SITE(55705))); }), Value(1.0), 1)); }); }))) {
return TX(3646);
}
if (((equal(get(e_46697, NM(83), SITE(55706)), TX(981)) && equal(get(e_46697, NM(15), SITE(55707)), Value(1.0))) && !truthy(get(e_46697, NM(2348), SITE(55708))))) {
{
Value l_46700 = ({ const Value t87167 = global(NM(50), SITE(55709)); ({ const Value t87168[] = {G.CLASSES_5752}; invoke(t87167, NM(112), SITE(55710), t87168, uint32_t(1)); }); }); Value k_46701 = ({ const Value t87169 = l_46700; ({ const Value t87170[] = {get(e_46697, NM(2294), SITE(55711))}; invoke(t87169, NM(229), SITE(55712), t87170, uint32_t(1)); }); }); Value was_46702 = ({ const Value t87171 = l_46700; ({ const Value t87172[] = {({ const Value t87173 = get(get(s2_46696, NM(2142), SITE(55713)), NM(2349), SITE(55714)); !t87173.none() ? t87173 : get(e_46697, NM(2294), SITE(55715)); })}; invoke(t87171, NM(229), SITE(55716), t87172, uint32_t(1)); }); });
if (less(k_46701, ({ const Value t87174 = get(get(s2_46696, NM(2142), SITE(55717)), NM(2350), SITE(55718)); !t87174.none() ? t87174 : k_46701; }), 1)) {
return TX(1074);
}
if (less(k_46701, was_46702, 0)) {
return TX(3647);
}
}
}
return null;
}
// won 174603
Value f5902(Value s2_46709) { 
return ({ const bool t87195 = equal(({ Value t87190; t87190 = ({ const Value t87191 = get(s2_46709, NM(2239), SITE(55734)); if (t87191.none()) goto L87189; get(t87191, NM(1912), SITE(55735)); }); L87189: t87190; }), TX(3305)); t87195 ? Value(t87195) : ({ Value t87193; t87193 = ({ const Value t87194 = get(s2_46709, NM(2239), SITE(55736)); if (t87194.none()) goto L87192; get(t87194, NM(2250), SITE(55737)); }); L87192: t87193; }); });
}
// story 175092
Value f5929(Value s2_46846, Value e_46847, Value car3_46848, Value got_46849) { Globals& G = *now_; 
Value beat3_46850 = ({ const Value t87936 = ({ const Value t87934 = get(e_46847, NM(1039), SITE(56557)); ({ const Value t87935[] = {Value(function(w5930, "", 1, {}, 2))}; invoke(t87934, NM(70), SITE(56558), t87935, uint32_t(1)); }); }); ({ const Value t87937[] = {Value(function(w5931, "", 1, {s2_46846}, 2))}; invoke(t87936, NM(16), SITE(56559), t87937, uint32_t(1)); }); }); Value who3_46851 = (truthy(lengthOf(beat3_46850, SITE(56565))) ? glue({TX(3815), (less(lengthOf(beat3_46850, SITE(56564)), Value(2.0), 1) ? ({ Value t87944 = add(({ const Value t87940 = ({ const Value t87938 = beat3_46850; ({ const Value t87939[] = {Value(0.0), Value((-1.0))}; invoke(t87938, NM(74), SITE(56560), t87939, uint32_t(2)); }); }); ({ const Value t87941[] = {TX(2834)}; invoke(t87940, NM(17), SITE(56561), t87941, uint32_t(1)); }); }), TX(3816)); add(t87944, ({ const Value t87942 = beat3_46850; ({ const Value t87943[] = {Value((-1.0))}; invoke(t87942, NM(81), SITE(56562), t87943, uint32_t(1)); }); })); }) : ({ const Value t87945 = beat3_46850; ({ const Value t87946[] = {TX(3816)}; invoke(t87945, NM(17), SITE(56563), t87946, uint32_t(1)); }); }))}) : TX(2)); Value o_46852 = get(e_46847, NM(1312), SITE(56566)); Value opp_46853 = ({ const Value t87948 = get(e_46847, NM(2332), SITE(56567)); !truthy(t87948) ? t87948 : ({ const Value t87947[] = {s2_46846, get(e_46847, NM(2332), SITE(56568))}; call(G.nameOf2_5825, undefined, t87947, uint32_t(2)); }); }); Value t_46854 = ({ const Value t87951 = ({ const Value t87949 = get(e_46847, NM(2088), SITE(56569)); ({ const Value t87950[] = {Value((-1.0))}; invoke(t87949, NM(81), SITE(56570), t87950, uint32_t(1)); }); }); truthy(t87951) ? t87951 : Value(object()); }); Value whose2_46855 = (truthy(get(e_46847, NM(87), SITE(56580))) ? glue({TX(3786), get(({ Value t87952 = G.RIVALS_5769; element(t87952, get(e_46847, NM(1163), SITE(56571))); }), NM(126), SITE(56572)), TX(3408), ({ const Value t87953[] = {get(car3_46848, NM(495), SITE(56573))}; call(G.carName_5722, undefined, t87953, uint32_t(1)); })}) : (truthy(get(car3_46848, NM(2166), SITE(56579))) ? glue({TX(3817), ({ const Value t87954[] = {get(car3_46848, NM(495), SITE(56574))}; call(G.carName_5722, undefined, t87954, uint32_t(1)); })}) : (({ Value t87957 = get(get(s2_46846, NM(2142), SITE(56576)), NM(2378), SITE(56577)); !equal(t87957, get(car3_46848, NM(80), SITE(56578))); }) ? glue({TX(3786), ({ const Value t87955[] = {get(car3_46848, NM(495), SITE(56575)), ({ const Value t87956[] = {e_46847, car3_46848}; call(G.foreign_5728, undefined, t87956, uint32_t(2)); })}; call(G.the_5726, undefined, t87955, uint32_t(2)); })}) : TX(2)))); Value title_46856 = add((equal(get(e_46847, NM(83), SITE(56591)), TX(981)) ? glue({get(({ Value t87958 = G.CLASSES_5752; element(t87958, get(e_46847, NM(2294), SITE(56581))); }), NM(91), SITE(56582)), TX(3818), Value((num(get(s2_46846, NM(2120), SITE(56583))) / 2.0))}) : (equal(get(e_46847, NM(83), SITE(56590)), TX(3579)) ? get(e_46847, NM(91), SITE(56584)) : (equal(get(e_46847, NM(83), SITE(56589)), TX(3355)) ? get(e_46847, NM(91), SITE(56585)) : glue({TX(3567), ({ const Value t87960 = get(({ Value t87959 = G.GROUPS2_5754; element(t87959, get(e_46847, NM(2327), SITE(56586))); }), NM(91), SITE(56587)); invoke(t87960, NM(2192), SITE(56588), nullptr, uint32_t(0)); })})))), whose2_46855);
if (!truthy(get(car3_46848, NM(2166), SITE(56592)))) {
(void)({ Value t87962 = get(s2_46846, NM(2142), SITE(56594)); ({ const Value t87961 = get(car3_46848, NM(80), SITE(56593)); set(t87962, NM(2378), t87961, SITE(56595)); t87961; }); });
}
Value first4_46857 = (truthy(get(e_46847, NM(2348), SITE(56597))) ? glue({TX(3819), get(e_46847, NM(2348), SITE(56596)), TX(3820), ({ const Value t87963[] = {who3_46851}; call(G.low6_5780, undefined, t87963, uint32_t(1)); })}) : who3_46851);
Value m3_46858 = (truthy(({ const Value t87965[] = {get(e_46847, NM(2332), SITE(56600))}; call(G.isRival_5823, undefined, t87965, uint32_t(1)); })) ? ({ Value t87964 = get(s2_46846, NM(2165), SITE(56598)); element(t87964, get(e_46847, NM(2332), SITE(56599))); }) : null); Value bent2_46859 = (truthy(({ Value t87971; t87971 = ({ const Value t87972 = get(e_46847, NM(2194), SITE(56604)); if (t87972.none()) goto L87970; get(t87972, NM(203), SITE(56605)); }); L87970: t87971; })) ? (truthy(get(e_46847, NM(1135), SITE(56603))) ? glue({TX(3821), ({ const Value t87966[] = {get(car3_46848, NM(495), SITE(56601)), ({ const Value t87967[] = {e_46847, car3_46848}; call(G.foreign_5728, undefined, t87967, uint32_t(2)); })}; call(G.The_5727, undefined, t87966, uint32_t(2)); }), TX(3822)}) : glue({TX(3823), ({ const Value t87968[] = {get(car3_46848, NM(495), SITE(56602)), ({ const Value t87969[] = {e_46847, car3_46848}; call(G.foreign_5728, undefined, t87969, uint32_t(2)); })}; call(G.The_5727, undefined, t87968, uint32_t(2)); }), TX(3824)})) : TX(2)); Value again4_46860 = (truthy(({ const Value t87978 = ({ const Value t87977 = m3_46858; !truthy(t87977) ? t87977 : Value(!truthy(get(e_46847, NM(2250), SITE(56608)))); }); !truthy(t87978) ? t87978 : Value(less(get(m3_46858, NM(617), SITE(56609)), Value((-3.0)), 2)); })) ? glue({TX(3825), ({ const Value t87974 = ({ Value t87973 = G.WORD2_5934; element(t87973, (-num(get(m3_46858, NM(617), SITE(56606))))); }); truthy(t87974) ? t87974 : TX(3826); }), TX(3827), ({ const Value t87975[] = {({ Value t87976 = G.RIVALS_5769; element(t87976, get(e_46847, NM(2332), SITE(56607))); })}; call(G.him_5776, undefined, t87975, uint32_t(1)); }), TX(2883)}) : TX(2));
if (truthy(get(e_46847, NM(2250), SITE(56610)))) {
{
Value end3_46867 = ({ const Value t87979[] = {s2_46846, TX(264), listed({TX(3828), TX(3829), TX(3830), TX(3831)})}; call(G.say3_5714, undefined, t87979, uint32_t(3)); }); Value last4_46868 = ({ const Value t87980[] = {s2_46846, TX(3832), listed({({ const Value t87981[] = {get(car3_46848, NM(495), SITE(56611)), TX(3833), TX(3834)}; call(G.by2_5733, undefined, t87981, uint32_t(3)); }), TX(3835), TX(3836), TX(3837), TX(3838)})}; call(G.say3_5714, undefined, t87980, uint32_t(3)); });
return glue({title_46856, TX(3037), first4_46857, TX(3037), (truthy(bent2_46859) ? TX(3828) : end3_46867), TX(67), ({ const Value t87982[] = {got_46849}; call(G.money_5705, undefined, t87982, uint32_t(1)); }), (truthy(get(e_46847, NM(87), SITE(56612))) ? TX(3839) : TX(2)), TX(3037), ({ const Value t87983 = bent2_46859; truthy(t87983) ? t87983 : last4_46868; })});
}
}
Value end2_46861 = (!truthy(o_46852) ? (truthy(get(e_46847, NM(2374), SITE(56619))) ? TX(3840) : (truthy(get(e_46847, NM(2146), SITE(56618))) ? (truthy(get(e_46847, NM(1563), SITE(56617))) ? glue({TX(3841), ({ const Value t87984[] = {get(car3_46848, NM(495), SITE(56613))}; call(G.ride5_5731, undefined, t87984, uint32_t(1)); }), TX(3842)}) : (truthy(({ const Value t87987 = get(e_46847, NM(2237), SITE(56615)); ({ const Value t87988[] = {Value(function(w5932, "", 1, {}, 2))}; invoke(t87987, NM(73), SITE(56616), t87988, uint32_t(1)); }); })) ? TX(3843) : glue({({ const Value t87985[] = {get(car3_46848, NM(495), SITE(56614)), ({ const Value t87986[] = {e_46847, car3_46848}; call(G.foreign_5728, undefined, t87986, uint32_t(2)); })}; call(G.The_5727, undefined, t87985, uint32_t(2)); }), TX(3844)}))) : TX(2))) : (truthy(get(o_46852, NM(154), SITE(56635))) ? (truthy(get(e_46847, NM(2194), SITE(56622))) ? TX(3845) : (truthy(({ const Value t87989 = get(e_46847, NM(2146), SITE(56620)); truthy(t87989) ? t87989 : Value(equal(get(e_46847, NM(1912), SITE(56621)), TX(2895))); })) ? TX(3846) : TX(3847))) : ({ Value t88001 = made(SHAPE(970), {glue({TX(3848), opp_46853, TX(3849), ({ const Value t87990[] = {get(o_46852, NM(2292), SITE(56623)), Value(3.0)}; call(G.sec5_5707, undefined, t87990, uint32_t(2)); })}), glue({opp_46853, TX(3850)}), glue({({ const Value t87991[] = {get(car3_46848, NM(495), SITE(56624)), ({ const Value t87992[] = {e_46847, car3_46848}; call(G.foreign_5728, undefined, t87992, uint32_t(2)); })}; call(G.the_5726, undefined, t87991, uint32_t(2)); }), TX(3851), opp_46853}), glue({TX(3852), ({ const Value t87993[] = {({ const Value t87994 = get(t_46854, NM(2089), SITE(56625)); !t87994.none() ? t87994 : Value(0.0); })}; call(G.sec5_5707, undefined, t87993, uint32_t(1)); }), TX(3726), ({ const Value t87995[] = {get(t_46854, NM(2290), SITE(56626))}; call(G.an_5708, undefined, t87995, uint32_t(1)); }), TX(3853), opp_46853, TX(3854), ({ const Value t87996[] = {get(o_46852, NM(2292), SITE(56627)), Value(3.0)}; call(G.sec5_5707, undefined, t87996, uint32_t(2)); })}), glue({TX(3855), opp_46853}), (less(get(o_46852, NM(2292), SITE(56633)), Value(0.02), 0) ? glue({TX(3856), opp_46853, TX(3857), ({ const Value t87997[] = {get(o_46852, NM(2292), SITE(56628)), Value(3.0)}; call(G.sec5_5707, undefined, t87997, uint32_t(2)); }), TX(2834), ({ const Value t87998[] = {get(o_46852, NM(2292), SITE(56629)), t_46854, e_46847}; call(G.gapText_5935, undefined, t87998, uint32_t(3)); })}) : (less(get(o_46852, NM(2292), SITE(56632)), Value(0.1), 0) ? glue({TX(3856), opp_46853, TX(3857), ({ const Value t87999[] = {get(o_46852, NM(2292), SITE(56630))}; call(G.sec5_5707, undefined, t87999, uint32_t(1)); })}) : glue({opp_46853, TX(3858), ({ const Value t88000[] = {get(o_46852, NM(2292), SITE(56631))}; call(G.sec5_5707, undefined, t88000, uint32_t(1)); }), TX(3859)})))}); element(t88001, get(o_46852, NM(2291), SITE(56634))); })));
Value wall6_46862 = (truthy(({ const Value t88003 = ({ const Value t88002 = get(e_46847, NM(2194), SITE(56637)); !truthy(t88002) ? t88002 : o_46852; }); !truthy(t88003) ? t88003 : Value(!truthy(get(o_46852, NM(154), SITE(56638)))); })) ? glue({TX(3860), (truthy(get(e_46847, NM(1135), SITE(56636))) ? TX(3861) : TX(2))}) : TX(2)); Value tail4_46863 = (truthy(got_46849) ? glue({TX(67), ({ const Value t88004[] = {got_46849}; call(G.money_5705, undefined, t88004, uint32_t(1)); }), (truthy(get(e_46847, NM(87), SITE(56639))) ? TX(3839) : TX(2)), TX(2883)}) : TX(2));
if (truthy(({ const bool t88005 = !truthy(o_46852); t88005 ? Value(t88005) : get(o_46852, NM(154), SITE(56640)); }))) {
return glue({title_46856, TX(3037), (truthy(first4_46857) ? add(first4_46857, TX(3037)) : TX(2)), end2_46861, tail4_46863});
}
Value after_46864 = ((!truthy(who3_46851) && !truthy(get(e_46847, NM(2348), SITE(56647)))) ? ({ const Value t88006[] = {s2_46846, TX(3019), (equal(get(e_46847, NM(1902), SITE(56646)), TX(637)) ? listed({TX(2), TX(3862), TX(3863)}) : listed({TX(2), (truthy(({ Value t88008; t88008 = ({ const Value t88009 = get(e_46847, NM(602), SITE(56641)); if (t88009.none()) goto L88007; get(t88009, NM(489), SITE(56642)); }); L88007: t88008; })) ? TX(2) : TX(3864)), TX(3865), (equal(get(e_46847, NM(1168), SITE(56645)), Value(4.0)) ? (less(({ const Value t88013 = ({ Value t88011; t88011 = ({ const Value t88012 = get(e_46847, NM(602), SITE(56643)); if (t88012.none()) goto L88010; get(t88012, NM(140), SITE(56644)); }); L88010: t88011; }); !t88013.none() ? t88013 : Value(9.0); }), Value(13.0), 0) ? TX(3866) : TX(3867)) : TX(3868)), TX(2)}))}; call(G.say3_5714, undefined, t88006, uint32_t(3)); }) : TX(2));
return glue({title_46856, TX(3037), (truthy(get(e_46847, NM(2348), SITE(56651))) ? ({ Value t88016 = ({ const Value t88014[] = {s2_46846, TX(3869), listed({glue({TX(3870), get(e_46847, NM(2348), SITE(56648)), TX(3871)}), glue({get(e_46847, NM(2348), SITE(56649)), TX(3872)}), glue({TX(3819), get(e_46847, NM(2348), SITE(56650)), TX(3873)})})}; call(G.say3_5714, undefined, t88014, uint32_t(3)); }); add(t88016, (truthy(who3_46851) ? glue({TX(2834), ({ const Value t88015[] = {who3_46851}; call(G.low6_5780, undefined, t88015, uint32_t(1)); }), TX(3874), end2_46861}) : glue({TX(3875), end2_46861}))); }) : (truthy(who3_46851) ? glue({who3_46851, TX(3874), end2_46861}) : ({ const Value t88017[] = {end2_46861}; call(G.cap3_5779, undefined, t88017, uint32_t(1)); }))), TX(2883), tail4_46863, again4_46860, ({ const Value t88018 = wall6_46862; truthy(t88018) ? t88018 : after_46864; })});
}
// upgrade 175299
Value f5955(Value s2_46926) { Globals& G = *now_; 
if (({ Value t88304 = ({ Value t88302; t88302 = ({ const Value t88303 = s2_46926; if (t88303.none()) goto L88301; get(t88303, NM(296), SITE(56912)); }); L88301: t88302; }); equal(t88304, Value(G.VERSION_5698)); })) {
return s2_46926;
}
if (!equal(({ Value t88306; t88306 = ({ const Value t88307 = s2_46926; if (t88307.none()) goto L88305; get(t88307, NM(296), SITE(56913)); }); L88305: t88306; }), Value(1.0))) {
return null;
}
(void)(s2_46926 = ({ const Value t88308[] = {s2_46926}; call(global(NM(2187), SITE(56914)), undefined, t88308, uint32_t(1)); }));
(void)({ const double t88309 = 2.0; set(s2_46926, NM(296), Value(t88309), SITE(56915)); t88309; });
(void)({ Value t88311 = s2_46926; ({ const Value t88310 = Value(array()); set(t88311, NM(695), t88310, SITE(56916)); t88310; }); });
(void)({ const Value t88313 = s2_46926; Value t88312 = get(t88313, NM(1571), SITE(56917)); if (!truthy(t88312)) { t88312 = TX(49); set(t88313, NM(1571), t88312, SITE(56918)); } t88312; });
Value car3_46927 = Value(function(w5956, "car3", 1, {}, 2));
(void)({ const Value t88314 = get(s2_46926, NM(1508), SITE(56919)); ({ const Value t88315[] = {car3_46927}; invoke(t88314, NM(21), SITE(56920), t88315, uint32_t(1)); }); });
(void)({ const Value t88316 = get(s2_46926, NM(1310), SITE(56921)); ({ const Value t88317[] = {Value(function(w5957, "", 1, {car3_46927}, 2))}; invoke(t88316, NM(21), SITE(56922), t88317, uint32_t(1)); }); });
return s2_46926;
}
// function 176514
Value w6064(const Call& c) { (void)c;     Value p3_47260 = c[0]; 
return ({ const Value t89207 = p3_47260; ({ const Value t89208[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4164), Value(0.014)}; invoke(t89207, NM(275), SITE(57565), t89208, uint32_t(7)); }); });
}
// function 176957
Value w6080(const Call& c) { (void)c;     Value q2_47334 = c[0]; 
return Value((num(element(({ const Value t89378 = q2_47334; ({ const Value t89379[] = {TX(1)}; invoke(t89378, NM(20), SITE(57686), t89379, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 177454
Value w6138(const Call& c) { (void)c;     Value q2_47555 = c[0]; 
return Value((less(element(q2_47555, 0.0), Value(7.94), 0) || less(element(q2_47555, 0.0), Value(8.5), 1)));
}
// bury 177768
Value f6149(Value m3_47622, double y_47623, Value f3_47624, double rot_47625, double sc_47626, Value p_47588, Value X_47583, Value g_47584, Value k_47582) { if (missing(rot_47625)) rot_47625 = 0.0; if (missing(sc_47626)) sc_47626 = 1.0; 
return ({ const Value t89955 = p_47588; ({ const Value t89956[] = {({ const Value t89957[] = {m3_47622}; call(X_47583, undefined, t89957, uint32_t(1)); }), add(g_47584, Value((y_47623 * num(k_47582)))), Value(function(w6150, "", 1, {f3_47624, Value(rot_47625), Value(sc_47626)}, 2))}; invoke(t89955, NM(81), SITE(58042), t89956, uint32_t(3)); }); });
}
// blanket 180141
Value f6345(Value p_48225, Value w_48226, Value h4_48227, Value u_48228, double x_48229, double y_48230, Value t_48231) { Globals& G = *now_; 
Value P15_48232 = listed({listed({Value(((-num(w_48226)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48226)) - 0.06)), Value((num(h4_48227) * 0.5))}), listed({Value(((-num(w_48226)) + 0.02)), Value((num(h4_48227) * 0.9))}), listed({Value(((-num(w_48226)) * 0.45)), add(h4_48227, Value(0.015))}), listed({Value(0.0), add(h4_48227, Value(0.03))}), listed({Value((num(w_48226) * 0.5)), add(h4_48227, Value(0.01))}), listed({Value((num(w_48226) - 0.02)), Value((num(h4_48227) * 0.88))}), listed({add(w_48226, Value(0.07)), Value((num(h4_48227) * 0.45))}), listed({add(w_48226, Value(0.12)), Value(0.02)}), listed({Value((num(w_48226) * 0.6)), Value(0.05)}), listed({Value((num(w_48226) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48226)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48226)) * 0.7)), Value(0.01)})}); Value n3_48233 = lengthOf(P15_48232, SITE(59011)); Value Q6_48234 = ({ const Value t91816 = P15_48232; ({ const Value t91817[] = {Value(function(w6346, "", 2, {u_48228, n3_48233, Value(x_48229), t_48231, Value(y_48230)}, 2))}; invoke(t91816, NM(16), SITE(59012), t91817, uint32_t(1)); }); });
(void)({ const Value t91818 = p_48225; ({ const Value t91819[] = {Q6_48234, TX(4664), G.INK14_6190, Value(0.012)}; invoke(t91818, NM(124), SITE(59013), t91819, uint32_t(4)); }); });
if (less(u_48228, Value(0.5), 0)) {
{
(void)({ const Value t91820 = get(p_48225, NM(7), SITE(59014)); invoke(t91820, NM(35), SITE(59015), nullptr, uint32_t(0)); });
(void)({ const Value t91821 = get(p_48225, NM(7), SITE(59016)); const Value t91823 = get(t91821, NM(30), SITE(59017)); const double t91824 = (num(t91823) * (1.0 - (num(u_48228) * 2.0))); set(t91821, NM(30), Value(t91824), SITE(59018)); t91824; });
for (Walk t91825(listed({listed({Value(1.0), Value(7.0), TX(4665)}), listed({Value(0.0), Value(8.0), TX(4376)})})); t91825.next();) { const Value t91826 = listOf(t91825.now()); Value i_48241 = element(t91826, 0.0); Value j_48242 = element(t91826, 1.0); Value c2_48243 = element(t91826, 2.0);
(void)({ const Value t91827 = p_48225; ({ const Value t91828[] = {listed({element(Q6_48234, i_48241), ({ const Value t91829 = element(Q6_48234, (equal(i_48241, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t91830[] = {Value(function(w6347, "", 2, {Q6_48234, i_48241, j_48242}, 2))}; invoke(t91829, NM(16), SITE(59019), t91830, uint32_t(1)); }); }), element(Q6_48234, j_48242)}), c2_48243, Value(0.03)}; invoke(t91827, NM(117), SITE(59020), t91828, uint32_t(3)); }); });
}
for (Walk t91831(listed({Value(3.0), Value(5.0)})); t91831.next();) { Value i_48246 = t91831.now();
(void)({ const Value t91832 = p_48225; ({ const Value t91833[] = {listed({element(Q6_48234, i_48246), listed({Value((num(element(element(Q6_48234, i_48246), 0.0)) * 1.1)), Value((num(element(element(Q6_48234, i_48246), 1.0)) * 0.35))})}), TX(4666), Value(0.02)}; invoke(t91832, NM(117), SITE(59021), t91833, uint32_t(3)); }); });
}
(void)({ const Value t91834 = p_48225; ({ const Value t91835[] = {TX(4667), Value(0.0), Value((num(h4_48227) * 0.3)), Value(0.085), TX(4665), TX(11), Value(600.0)}; invoke(t91834, NM(174), SITE(59022), t91835, uint32_t(7)); }); });
(void)({ const Value t91836 = get(p_48225, NM(7), SITE(59023)); invoke(t91836, NM(40), SITE(59024), nullptr, uint32_t(0)); });
}
}
{ double i_48247 = 0.0;
for (; (i_48247 < 6.0); (i_48247 = (i_48247 + 1.0))) {
(void)({ const Value t91838 = p_48225; ({ const Value t91839[] = {listed({listed({Value(({ double t91840 = (num(element(element(Q6_48234, 8.0), 0.0)) - 0.02); (t91840 - (i_48247 * 0.03)); })), element(element(Q6_48234, 8.0), 1.0)}), listed({Value(({ double t91841 = (num(element(element(Q6_48234, 8.0), 0.0)) - 0.02); (t91841 - (i_48247 * 0.03)); })), Value((num(element(element(Q6_48234, 8.0), 1.0)) - 0.03))})}), TX(4665), Value(0.008)}; invoke(t91838, NM(117), SITE(59025), t91839, uint32_t(3)); }); });
} }
return undefined;
}
// fx 180826
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48386 = truthy(c.fn->held_()[0]); const Value G22_48377 = c.fn->held_()[1]; const Value d_48375 = c.fn->held_()[2]; const Value t_48385 = c.fn->held_()[3]; const double t1_48380 = num(c.fn->held_()[4]);  Value x_48392 = c[0]; Value V5_48393 = c[1]; Value X__48394 = c[2]; 
if (run9_48386) {
(void)({ const Value t92245[] = {x_48392, V5_48393, G22_48377, get(d_48375, NM(495), SITE(59236)), t_48385, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6207, undefined, t92245, uint32_t(8)); });
}
if (truthy(({ const Value t92246[] = {t_48385, Value(t1_48380), Value((t1_48380 + 0.5))}; call(G.on7_6192, undefined, t92246, uint32_t(3)); }))) {
(void)({ const Value t92247[] = {x_48392, ({ const Value t92248 = V5_48393; ({ const Value t92249[] = {Value((num(get(G22_48377, NM(166), SITE(59237))) - 0.3))}; invoke(t92248, NM(477), SITE(59238), t92249, uint32_t(1)); }); }), Value(({ Value t92250 = get(V5_48393, NM(8), SITE(59239)); (num(t92250) - (0.06 * num(get(V5_48393, NM(152), SITE(59240))))); })), get(V5_48393, NM(152), SITE(59241)), t_48385, Value(12.0), Value(0.5)}; call(G.sparks2_6011, undefined, t92247, uint32_t(7)); });
}
if (truthy(({ const Value t92251[] = {t_48385, Value((t1_48380 - 0.1)), Value((t1_48380 + 1.2))}; call(G.on7_6192, undefined, t92251, uint32_t(3)); }))) {
{
double u_48395 = (((num(t_48385) - t1_48380) + 0.1) / 1.3);
(void)({ Value t92255 = ({ const Value t92252 = V5_48393; ({ const Value t92253[] = {Value((num(get(G22_48377, NM(166), SITE(59242))) - 0.4))}; invoke(t92252, NM(477), SITE(59243), t92253, uint32_t(1)); }); }); double t92256 = ({ Value t92254 = get(V5_48393, NM(8), SITE(59244)); (num(t92254) - (0.1 * num(get(V5_48393, NM(152), SITE(59245))))); }); double t92257 = ((0.5 + u_48395) * num(get(V5_48393, NM(152), SITE(59246)))); double t92258 = ((0.12 + (0.2 * u_48395)) * num(get(V5_48393, NM(152), SITE(59247)))); f2028(x_48392, t92255, Value(t92256), Value(t92257), Value(t92258), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48395)))); });
}
}
return undefined;
}
// hot3 180892
double f6419(Value t_48451, double dies_48446) { Globals& G = *now_; 
return ({ double t92320 = (0.9 * num(({ const Value t92318[] = {t_48451, Value(2.6), Value(dies_48446)}; call(G.S37_6191, undefined, t92318, uint32_t(3)); }))); (t92320 * (1.0 - (0.75 * num(({ const Value t92319[] = {t_48451, Value(dies_48446), Value((dies_48446 + 5.0))}; call(G.S37_6191, undefined, t92319, uint32_t(3)); }))))); });
}
// function 180918
Value w6434(const Call& c) { (void)c;     Value p2_48486 = c[0]; 
(void)({ const Value t92375 = p2_48486; ({ const Value t92376[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1864), Value(0.014)}; invoke(t92375, NM(117), SITE(59344), t92376, uint32_t(3)); }); });
for (Walk t92377(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92377.next();) { Value a2_48487 = t92377.now();
(void)({ const Value t92378 = p2_48486; ({ const Value t92379[] = {listed({listed({a2_48487, Value(0.11)}), listed({a2_48487, Value(0.17)})}), TX(1864), Value(0.006)}; invoke(t92378, NM(117), SITE(59345), t92379, uint32_t(3)); }); });
}
return undefined;
}
// party 184436
Value f6736(Value c2_49668, Value d_49669) { Globals& G = *now_; 
const Value t94455 = c2_49668; needObject(t94455); Value P15_49670 = get(t94455, NM(876), SITE(60741)); Value G22_49671 = get(t94455, NM(703), SITE(60742)); Value a2_49672 = ({ const Value t94456[] = {P15_49670, Value(2.2)}; call(G.spot6_6367, undefined, t94456, uint32_t(2)); }); double tall2_49673 = (((less(get(G22_49671, NM(2405), SITE(60743)), Value(1.3), 1) || less(get(G22_49671, NM(227), SITE(60744)), Value(1.6), 1)) || equal(get(G22_49671, NM(227), SITE(60745)), Value(true))) ? 0.0 : 1.0); double len3_49674 = 13.8; double A3_49675 = 5.3; double B14_49676 = 8.3; Value table11_49677 = add(a2_49672, Value(0.98)); Value view10_49678 = listed({Value((num(add(add(get(G22_49671, NM(394), SITE(60746)), a2_49672), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1041), {Value(len3_49674), listed({Value(A3_49675), Value(B14_49676)}), Value(function(w6737, "view", 1, {Value(A3_49675), Value(B14_49676), P15_49670, view10_49678}, 2)), listed({listed({Value(0.6), TX(3157), TX(4901)}), listed({Value(2.2), TX(3159), TX(4908)}), listed({Value((B14_49676 + 0.8)), TX(3158), TX(4909)})}), listed({listed({Value(0.2), TX(4896), Value((-2.0))}), listed({Value((B14_49676 + 0.9)), TX(1657), Value(3.0), Value(0.7), Value((B14_49676 + 3.0))}), listed({Value(11.8), TX(1180), Value(0.0), Value(0.6)})}), Value(function(w6738, "at", 1, {Value(B14_49676), G22_49671, Value(tall2_49673), a2_49672, Value(A3_49675), table11_49677, P15_49670, d_49669}, 0))});
}
// function 184717
Value w6753(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49729 = c.fn->held_()[0]; const Value s2_49730 = c.fn->held_()[1]; const Value n3_49731 = c.fn->held_()[2]; const Value show4_49732 = c.fn->held_()[3];   
return ({ Value t94604 = G.coatOf2_5795; Value t94605 = G.CLASSES_5752; f6747(a2_49729, s2_49730, n3_49731, t94604, t94605, show4_49732, G.homeOf_6152); });
}
// function 186944
Value w6764(const Call& c) { (void)c;   const Value P15_49781 = c.fn->held_()[0]; Box* t_49783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t94733 = listOf(c[0]); Value a2_49791 = element(t94733, 0.0); Value x_49792 = element(t94733, 1.0); Value i_49793 = c[1]; 
return ({ const Value t94734 = get(P15_49781, NM(2344), SITE(60970)); ({ const Value t94735[] = {listed({add(t_49783->v, a2_49791), TX(1438), Value((1.0 - (Jmod(num(i_49793), 2.0) * 2.0))), Value((0.3 + (num(x_49792) * 0.05))), Value(0.9)})}; invoke(t94734, NM(2), SITE(60971), t94735, uint32_t(1)); }); });
}
// function 585
Value w7001(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50546 = c[0]; 
return ({ Value t98108; t98108 = ({ const Value t98109 = get(self, NM(432), SITE(64528)); if (t98109.none()) goto L98107; ({ const Value t98110[] = {element(get(i_50546, NM(186), SITE(64529)), 0.0)}; invoke(t98109, NM(84), SITE(64530), t98110, uint32_t(1)); }); }); L98107: t98108; });
}
// function 831
Value w7041(const Call& c) { (void)c;     Value a2_50683 = c[0]; Value b_50684 = c[1]; 
return add(a2_50683, b_50684);
}
// function 1060
Value w7086(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50824 = c.fn->held_()[0]; const Value G22_50804 = c.fn->held_()[1]; const double cw_50850 = num(c.fn->held_()[2]); const Value more8_50855 = c.fn->held_()[3]; const double y2_50849 = num(c.fn->held_()[4]); const Value h4_50802 = c.fn->held_()[5]; const double fz_50851 = num(c.fn->held_()[6]); const Value grey2_50808 = c.fn->held_()[7];  Value q2_50858 = c[0]; Value i_50859 = c[1]; 
return ({ const Value t98821[] = {x_50824, q2_50858, add(add(get(G22_50804, NM(7), SITE(65203)), Value(cw_50850)), Value(6.0)), Value((truthy(({ const bool t98822 = less(lengthOf(more8_50855, SITE(65204)), Value(2.0), 0); t98822 ? Value(t98822) : i_50859; })) ? y2_50849 : (num(h4_50802) - 70.0))), Value(fz_50851), grey2_50808}; call(G.figure_105, undefined, t98821, uint32_t(6)); });
}
// max 1718
Value w7172(const Call& c) { (void)c;     Value r4_51350 = c[0]; 
return Value(((std::ceil(((num(r4_51350) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// live 2139
Value w7201(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value LEAN4_51184 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value U2_51179 = c.fn->held_()[8];  Value p_51541 = c[0]; Value S44_51542 = c[1]; Value D11_51543 = c[2]; Value v_51544 = c[3]; 
Value t_51545 = get(v_51544, NM(174), SITE(66287)); Value R6_51546 = TX(5763);
(void)({ const Value t100396 = p_51541; ({ const Value t100397[] = {Value(120.0), Value((-17.0)), ({ const Value t100398[] = {Value(((-52.0) + (104.0 * num(({ const Value t100399[] = {({ const Value t100400[] = {t_51545}; call(water5_51173, undefined, t100400, uint32_t(1)); })}; call(clamp64_51170, undefined, t100399, uint32_t(1)); })))))}; call(clk2_51168, undefined, t100398, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51546, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100396, NM(1512), SITE(66288), t100397, uint32_t(9)); }); });
(void)({ const Value t100401 = p_51541; ({ const Value t100402[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5750)}; invoke(t100401, NM(349), SITE(66289), t100402, uint32_t(4)); }); });
(void)({ const Value t100403 = p_51541; ({ const Value t100404[] = {Value(120.0), Value(36.0), ({ const Value t100405[] = {Value(((-52.0) + (104.0 * num(({ const Value t100406[] = {t_51545, D11_51543}; call(fuel2_51174, undefined, t100406, uint32_t(2)); })))))}; call(clk2_51168, undefined, t100405, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51546, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100403, NM(1512), SITE(66290), t100404, uint32_t(9)); }); });
(void)({ const Value t100407 = p_51541; ({ const Value t100408[] = {Value(120.0), Value(36.0), Value(4.6), TX(5750)}; invoke(t100407, NM(349), SITE(66291), t100408, uint32_t(4)); }); });
if (truthy(get(v_51544, NM(220), SITE(66292)))) {
{
(void)({ const Value t100409 = p_51541; ({ const Value t100410[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5764)}; invoke(t100409, NM(120), SITE(66293), t100410, uint32_t(5)); }); });
(void)({ const Value t100411 = get(p_51541, NM(7), SITE(66294)); invoke(t100411, NM(35), SITE(66295), nullptr, uint32_t(0)); });
(void)({ const Value t100412 = get(p_51541, NM(7), SITE(66296)); ({ const Value t100413[] = {Value((-118.0)), Value(80.5)}; invoke(t100412, NM(187), SITE(66297), t100413, uint32_t(2)); }); });
(void)({ const Value t100414 = get(p_51541, NM(7), SITE(66298)); ({ const Value t100415[] = {Value((-0.16))}; invoke(t100414, NM(279), SITE(66299), t100415, uint32_t(1)); }); });
(void)({ const Value t100416 = p_51541; ({ const Value t100417[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5765)}; invoke(t100416, NM(120), SITE(66300), t100417, uint32_t(5)); }); });
(void)({ const Value t100418 = get(p_51541, NM(7), SITE(66301)); invoke(t100418, NM(40), SITE(66302), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100419 = p_51541; ({ const Value t100420[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5585), ({ const Value t100421 = get(v_51544, NM(220), SITE(66303)); !truthy(t100421) ? t100421 : Value(!truthy(get(t_51545, NM(2531), SITE(66304)))); }), TX(5586)}; invoke(t100419, NM(133), SITE(66305), t100420, uint32_t(6)); }); });
(void)f7147(p_51541, get(v_51544, NM(1110), SITE(66306)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5511), TX(5518), SOFT11_51186);
(void)({ const Value t100422 = p_51541; ({ const Value t100423[] = {get(v_51544, NM(38), SITE(66307)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100424 = v_51544; ({ const Value t100425[] = {TX(5750), TX(5766)}; invoke(t100424, NM(190), SITE(66308), t100425, uint32_t(2)); }); }), ({ Obj* t100426 = object(2); copyInto(t100426, LEAN4_51184); t100426->put(NM(1960), Value(20.0)); Value{t100426}; })}; invoke(t100422, NM(2731), SITE(66309), t100423, uint32_t(6)); }); });
for (Walk t100427(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100429[] = {Value(((-126.0) + (252.0 * num(f7152(v_51544, f7148(D11_51543, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100429, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100430 = p_51541; ({ const Value t100431[] = {S44_51542, get(v_51544, NM(0), SITE(66310))}; invoke(t100430, NM(1502), SITE(66311), t100431, uint32_t(2)); }); })})})); t100427.next();) { const Value t100428 = listOf(t100427.now()); Value x_51547 = element(t100428, 0.0); Value y_51548 = element(t100428, 1.0); Value w_51549 = element(t100428, 2.0);
{
(void)({ const Value t100432 = p_51541; ({ const Value t100433[] = {x_51547, y_51548, w_51549, TX(5533), Value(51.0), Value(4.0), R6_51546, Value(0.0)}; invoke(t100432, NM(1512), SITE(66312), t100433, uint32_t(8)); }); });
(void)({ const Value t100434 = p_51541; ({ const Value t100435[] = {x_51547, y_51548, Value(9.5), TX(408)}; invoke(t100434, NM(349), SITE(66313), t100435, uint32_t(4)); }); });
(void)({ const Value t100436 = p_51541; ({ const Value t100437[] = {x_51547, y_51548, Value(9.5), Value(1.0), TX(5767)}; invoke(t100436, NM(48), SITE(66314), t100437, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3137
Value w7284(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51168 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1];  Value p_52145 = c[0]; Value S44_52146 = c[1]; Value D11_52147 = c[2]; 
Value Y_52148 = TX(6024); Value st6_52149 = made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t101899 = p_52145; ({ const Value t101900[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5535), TX(6025), Value(1.4)}; invoke(t101899, NM(476), SITE(67181), t101900, uint32_t(8)); }); });
(void)({ const Value t101901 = p_52145; ({ const Value t101902[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t101903 = p_52145; ({ const Value t101904[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6026), TX(6027), TX(6028)}; invoke(t101903, NM(335), SITE(67182), t101904, uint32_t(7)); }); }), TX(5540), Value(1.6)}; invoke(t101901, NM(476), SITE(67183), t101902, uint32_t(8)); }); });
(void)({ const Value t101905 = p_52145; ({ const Value t101906[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t101907 = p_52145; ({ const Value t101908[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6026), TX(6027), TX(6028)}; invoke(t101907, NM(335), SITE(67184), t101908, uint32_t(7)); }); }), TX(5540), Value(1.6)}; invoke(t101905, NM(476), SITE(67185), t101906, uint32_t(8)); }); });
for (Walk t101909(listed({Value((-1.0)), Value(1.0)})); t101909.next();) { Value k_52153 = t101909.now();
{
(void)({ const Value t101910 = p_52145; ({ const Value t101911[] = {Value((num(k_52153) * 74.0)), Value(8.0), Value(53.0), TX(5991)}; invoke(t101910, NM(349), SITE(67186), t101911, uint32_t(4)); }); });
(void)({ const Value t101912 = p_52145; ({ const Value t101913[] = {Value((num(k_52153) * 74.0)), Value(8.0), Value(51.4), TX(6029), TX(6030)}; invoke(t101912, NM(914), SITE(67187), t101913, uint32_t(5)); }); });
(void)({ const Value t101914 = p_52145; ({ const Value t101915[] = {Value((num(k_52153) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6031)}; invoke(t101914, NM(48), SITE(67188), t101915, uint32_t(5)); }); });
(void)({ const Value t101916 = p_52145; ({ const Value t101917[] = {Value((num(k_52153) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52148}; invoke(t101916, NM(48), SITE(67189), t101917, uint32_t(5)); }); });
(void)({ const Value t101918 = p_52145; ({ const Value t101919[] = {Value((num(k_52153) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52148}; invoke(t101918, NM(48), SITE(67190), t101919, uint32_t(5)); }); });
}
}
for (Walk t101920(listed({Value((-1.0)), Value(1.0)})); t101920.next();) { Value k_52154 = t101920.now();
{
(void)({ const Value t101921 = p_52145; ({ const Value t101922[] = {Y_52148, Value(0.8), Value(((num(k_52154) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52154) * 74.0) + 27.0)), Value(8.0)}; invoke(t101921, NM(49), SITE(67191), t101922, uint32_t(6)); }); });
(void)({ const Value t101923 = p_52145; ({ const Value t101924[] = {Y_52148, Value(0.8), Value((num(k_52154) * 74.0)), Value((-19.0)), Value((num(k_52154) * 74.0)), Value(35.0)}; invoke(t101923, NM(49), SITE(67192), t101924, uint32_t(6)); }); });
}
}

{ double i_52163 = 0.0;
for (; (i_52163 <= 36.0); (i_52163 = (i_52163 + 1.0))) {
(void)({ double t101927 = (90.0 + ((270.0 * i_52163) / 36.0)); bool t101928 = ({ double t101926 = (i_52163 * 250.0); less(Value(t101926), get(S44_52146, NM(24), SITE(67193)), 3); }); f7285(74.0, t101927, Value(t101928), (Jmod(i_52163, 12.0) == 0.0), clk2_51168, p_52145, Y_52148); });
} }
{ double i_52164 = 0.0;
for (; (i_52164 <= 9.0); (i_52164 = (i_52164 + 1.0))) {
{
Value g_52165 = ({ const Value t101930[] = {Value((90.0 + (i_52164 * 30.0)))}; call(clk2_51168, undefined, t101930, uint32_t(1)); });
(void)({ const Value t101931 = p_52145; ({ const Value t101932[] = {Value((i_52164 * 10.0)), Value((74.0 + (std::cos(num(g_52165)) * 35.4))), Value((8.0 + (std::sin(num(g_52165)) * 35.4))), Value((truthy(Jmod(i_52164, 3.0)) ? 7.0 : 8.6)), (({ double t101933 = (i_52164 * 1000.0); less(Value(t101933), get(S44_52146, NM(24), SITE(67194)), 3); }) ? TX(5791) : Y_52148), ({ Obj* t101934 = object(2); copyInto(t101934, st6_52149); t101934->put(NM(1960), Value(15.0)); Value{t101934}; })}; invoke(t101931, NM(2731), SITE(67195), t101932, uint32_t(6)); }); });
}
} }
(void)({ const Value t101935 = p_52145; ({ const Value t101936[] = {TX(6032), Value(74.0), Value((-5.0)), Value(5.0), Y_52148, made(SHAPE(1299), {Value(34.0)})}; invoke(t101935, NM(440), SITE(67196), t101936, uint32_t(6)); }); });
Value top3_52151 = f7151(Value(240.0), U2_51179); double n3_52152 = (num(top3_52151) / 5.0);
{ double i_52166 = 0.0;
for (; (i_52166 <= n3_52152); (i_52166 = (i_52166 + 1.0))) {
(void)({ double t101938 = ((-90.0) + ((270.0 * i_52166) / n3_52152)); f7285((-74.0), t101938, Value(0.0), ((Jmod(i_52166, (n3_52152 / 3.0)) < 0.01) || (Jmod((i_52166 * 5.0), 40.0) == 0.0)), clk2_51168, p_52145, Y_52148); });
} }
{ double i_52167 = 0.0;
for (; ({ double t101940 = i_52167; (t101940 <= (num(top3_52151) / 40.0)); }); (i_52167 = (i_52167 + 1.0))) {
{
Value g_52168 = ({ const Value t101941[] = {Value(((-90.0) + (((270.0 * i_52167) * 40.0) / num(top3_52151))))}; call(clk2_51168, undefined, t101941, uint32_t(1)); });
(void)({ const Value t101942 = p_52145; ({ const Value t101943[] = {Value((i_52167 * 40.0)), Value(((-74.0) + (std::cos(num(g_52168)) * 34.6))), Value((8.0 + (std::sin(num(g_52168)) * 34.6))), Value(8.0), Y_52148, ({ Obj* t101944 = object(2); copyInto(t101944, st6_52149); t101944->put(NM(1960), Value(18.0)); Value{t101944}; })}; invoke(t101942, NM(2731), SITE(67197), t101943, uint32_t(6)); }); });
}
} }
(void)({ const Value t101945 = p_52145; ({ const Value t101946[] = {get(U2_51179, NM(126), SITE(67198)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52148, made(SHAPE(1299), {Value(26.0)})}; invoke(t101945, NM(440), SITE(67199), t101946, uint32_t(6)); }); });
(void)({ const Value t101947 = get(self, NM(1253), SITE(67200)); ({ const Value t101948[] = {Value(function(w7286, "", 2, {p_52145, clk2_51168, Y_52148}, 2))}; invoke(t101947, NM(21), SITE(67201), t101948, uint32_t(1)); }); });
return undefined;
}
// heat 4356
Value w7348(const Call& c) { (void)c;     Value p_52539 = c[0]; Value x_52540 = c[1]; Value y_52541 = c[2]; Value h4_52542 = c[3]; Value c2_52543 = c[4]; Value w_52544 = c[5]; 
double q2_52545 = (num(h4_52542) / 2.0);
(void)({ const Value t102834 = p_52539; ({ const Value t102835[] = {c2_52543, w_52544, x_52540, Value((num(y_52541) - q2_52545)), x_52540, add(y_52541, Value((q2_52545 * 0.3)))}; invoke(t102834, NM(49), SITE(67718), t102835, uint32_t(6)); }); });
(void)({ const Value t102836 = p_52539; ({ const Value t102837[] = {c2_52543, w_52544, x_52540, Value((num(y_52541) - (q2_52545 * 0.8))), add(x_52540, Value((q2_52545 * 0.5))), Value((num(y_52541) - (q2_52545 * 0.8)))}; invoke(t102836, NM(49), SITE(67719), t102837, uint32_t(6)); }); });
(void)({ const Value t102838 = p_52539; ({ const Value t102839[] = {c2_52543, w_52544, x_52540, Value((num(y_52541) - (q2_52545 * 0.3))), add(x_52540, Value((q2_52545 * 0.5))), Value((num(y_52541) - (q2_52545 * 0.3)))}; invoke(t102838, NM(49), SITE(67720), t102839, uint32_t(6)); }); });
(void)({ const Value t102840 = p_52539; ({ const Value t102841[] = {x_52540, add(y_52541, Value((q2_52545 * 0.35))), Value((q2_52545 * 0.26)), c2_52543}; invoke(t102840, NM(349), SITE(67721), t102841, uint32_t(4)); }); });
for (Walk t102842(listed({Value((-1.0)), Value(1.0)})); t102842.next();) { Value m3_52546 = t102842.now();
(void)({ const Value t102843 = p_52539; ({ const Value t102844[] = {c2_52543, w_52544, add(x_52540, Value(((num(m3_52546) * q2_52545) * 0.45))), add(y_52541, Value((q2_52545 * 0.55))), add(x_52540, Value(((num(m3_52546) * q2_52545) * 0.75))), add(y_52541, Value((q2_52545 * 0.4))), add(x_52540, Value((num(m3_52546) * q2_52545))), add(y_52541, Value((q2_52545 * 0.55)))}; invoke(t102843, NM(49), SITE(67722), t102844, uint32_t(8)); }); });
}
(void)({ const Value t102845 = p_52539; ({ const Value t102846[] = {c2_52543, w_52544, Value((num(x_52540) - q2_52545)), add(y_52541, Value(q2_52545)), Value((num(x_52540) - (q2_52545 * 0.5))), add(y_52541, Value((q2_52545 * 0.82))), x_52540, add(y_52541, Value(q2_52545)), add(x_52540, Value((q2_52545 * 0.5))), add(y_52541, Value((q2_52545 * 0.82))), add(x_52540, Value(q2_52545)), add(y_52541, Value(q2_52545))}; invoke(t102845, NM(49), SITE(67723), t102846, uint32_t(12)); }); });
return undefined;
}
// sign 4451
Value w7359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52613 = c[0]; Value px3_52614 = c[1]; Value py2_52615 = c[2]; Value h4_52616 = c[3]; Value c2_52617 = c[4]; 
if (truthy(({ const Value t102943 = self; ({ const Value t102944[] = {px3_52614, py2_52615}; invoke(t102943, NM(1135), SITE(67798), t102944, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52618 = get(self, NM(7), SITE(67799)); double w_52619 = ({ double t102945 = (num(h4_52616) * 0.1); Jmax(t102945, (0.9 / num(get(self, NM(152), SITE(67800))))); });
(void)({ const Value t102947 = ({ const Value t102946 = TX(225); set(x_52618, NM(303), t102946, SITE(67801)); t102946; }); set(x_52618, NM(325), t102947, SITE(67802)); t102947; });
(void)({ const Value t102948 = c2_52617; set(x_52618, NM(289), t102948, SITE(67803)); t102948; });
(void)({ const double t102949 = w_52619; set(x_52618, NM(290), Value(t102949), SITE(67804)); t102949; });
(void)({ const Value t102950 = G.icons_145; const Value t102951 = element(t102950, k_52613); ({ const Value t102952[] = {self, px3_52614, py2_52615, h4_52616, c2_52617, Value(w_52619)}; call(t102951, t102950, t102952, uint32_t(6)); }); });
(void)({ const Value t102953 = TX(241); set(x_52618, NM(325), t102953, SITE(67805)); t102953; });
(void)({ const Value t102954 = TX(1789); set(x_52618, NM(303), t102954, SITE(67806)); t102954; });
return undefined;
}
// back 6275
Value w7536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53597 = c[0]; Value S44_53598 = c[1]; Value D11_53599 = c[2]; 
(void)({ const Value t105594 = p_53597; ({ const Value t105595[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t105596 = p_53597; ({ const Value t105597[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6527), TX(6528), TX(6529)}; invoke(t105596, NM(335), SITE(69511), t105597, uint32_t(7)); }); }), TX(6530), Value(1.4)}; invoke(t105594, NM(476), SITE(69512), t105595, uint32_t(8)); }); });

(void)f7537(Value((-62.0)), Value(4.0), Value(76.0), p_53597);
for (Walk t105598(get(self, NM(542), SITE(69513))); t105598.next();) { const Value t105599 = listOf(t105598.now()); Value x_53604 = element(t105599, 0.0); Value y_53605 = element(t105599, 1.0); Value r4_53606 = element(t105599, 2.0);
(void)f7537(x_53604, y_53605, r4_53606, p_53597);
}
(void)({ const Value t105600 = p_53597; ({ const Value t105601[] = {S44_53598, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6531), TX(6531), TX(6532)}), TX(6533)})}; invoke(t105600, NM(2732), SITE(69514), t105601, uint32_t(3)); }); });
(void)({ const Value t105602 = p_53597; ({ const Value t105603[] = {S44_53598, get(S44_53598, NM(24), SITE(69515)), get(S44_53598, NM(130), SITE(69516)), Value(73.0), Value(2.6), TX(6533)}; invoke(t105602, NM(1112), SITE(69517), t105603, uint32_t(6)); }); });
(void)({ const Value t105604 = p_53597; ({ const Value t105605[] = {S44_53598, Value(51.0), Value(13.0), TX(6531), made(SHAPE(1296), {G.TALL_164, TX(6085)})}; invoke(t105604, NM(2733), SITE(69518), t105605, uint32_t(5)); }); });
(void)({ const Value t105606 = p_53597; ({ const Value t105607[] = {add(TX(5646), get(S44_53598, NM(2734), SITE(69519))), Value((-62.0)), Value(34.0), Value(8.0), TX(6534)}; invoke(t105606, NM(440), SITE(69520), t105607, uint32_t(5)); }); });
for (Walk t105608(listed({listed({Value(0.0), TX(5605)}), listed({Value(1.0), TX(5603)}), listed({Value(5.0), TX(5648)})})); t105608.next();) { const Value t105609 = listOf(t105608.now()); Value i_53607 = element(t105609, 0.0); Value n3_53608 = element(t105609, 1.0);
(void)({ const Value t105610 = p_53597; ({ Arr* t105611 = array(4); spread(t105611, element(get(self, NM(542), SITE(69521)), i_53607)); t105611->push(Value((-120.0))); t105611->push(Value(120.0)); t105611->push(made(SHAPE(1328), {Value(4.0), n3_53608, TX(6531), TX(6535), Value(0.8), Value(7.6), Value(0.58)})); const Value t105611r = invoke(t105610, NM(461), SITE(69522), t105611->a, uint32_t(t105611->n)); keep(t105611); t105611r; }); });
}
(void)({ const Value t105612 = p_53597; ({ const Value t105613[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4277), TX(6536)}; invoke(t105612, NM(476), SITE(69523), t105613, uint32_t(7)); }); });
return undefined;
}
// function 7235
Value w7636(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54071 = c.fn->held_()[0]; const Value c2_54076 = c.fn->held_()[1]; const Value s2_54074 = c.fn->held_()[2]; const Value face7_54073 = c.fn->held_()[3]; const Value D11_54068 = c.fn->held_()[4]; const Value S44_54069 = c.fn->held_()[5];  Value k_54077 = c[0]; 
(void)({ const Value t107009 = add(({ const Value t107008 = n3_54071; truthy(t107008) ? t107008 : TX(6687); }), TX(6688)); set(c2_54076, NM(37), t107009, SITE(70687)); t107009; });
(void)({ const double t107011 = ({ double t107010 = Jmax(2.0, (5.0 * num(k_54077))); (t107010 * num(get(s2_54074, NM(550), SITE(70688)))); }); set(c2_54076, NM(25), Value(t107011), SITE(70689)); t107011; });
Value p_54078 = ({ const Value t107012[] = {c2_54076, k_54077, n3_54071, face7_54073}; construct(G.Glow_153, t107012, uint32_t(4)); });
(void)({ const Value t107013 = get(self, NM(219), SITE(70690)); set(p_54078, NM(382), t107013, SITE(70691)); t107013; });
(void)({ const Value t107014 = get(self, NM(2583), SITE(70692)); set(p_54078, NM(2334), t107014, SITE(70693)); t107014; });
(void)({ const Value t107015 = get(D11_54068, NM(158), SITE(70694)); ({ const Value t107016[] = {D11_54068, p_54078, S44_54069, self}; invoke(t107015, NM(516), SITE(70695), t107016, uint32_t(4)); }); });
return undefined;
}
// S2 9033
Value w7863(const Call& c) { (void)c;     Value t_55033 = c[0]; 
return Value(({ double t109279 = (num(t_55033) * num(t_55033)); (t109279 * (3.0 - (2.0 * num(t_55033)))); }));
}
// blend2 9532
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55116 = c[0]; Value b_55117 = c[1]; Value t_55118 = c[2]; 
if ((equal(a2_55116, b_55117) || less(t_55118, Value(0.0), 2))) {
return a2_55116;
}
if (less(t_55118, Value(1.0), 3)) {
return b_55117;
}
Value o_55119 = made(SHAPE(1409), {(less(t_55118, Value(0.5), 0) ? get(a2_55116, NM(80), SITE(72860)) : get(b_55117, NM(80), SITE(72861))), get(a2_55116, NM(80), SITE(72862)), get(b_55117, NM(80), SITE(72863)), t_55118});
for (Walk t109381(G.FIELDS_293); t109381.next();) { Value k_55120 = t109381.now();
(void)({ const Value t109383 = ({ const Value t109382[] = {element(a2_55116, k_55120), element(b_55117, k_55120), t_55118}; call(G.mix3_265, undefined, t109382, uint32_t(3)); }); put(o_55119, k_55120, t109383); t109383; });
}
return o_55119;
}
// soft 9989
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55347 = c[0]; 
double v_55348 = std::fabs(num(get(self, NM(296), SITE(73270))));
return Value((truthy(get(self, NM(1579), SITE(73271))) ? ({ double t109886 = ((v_55348 * 0.017) * num(m3_55347)); (t109886 * num(({ const Value t109885[] = {Value(v_55348), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t109885, uint32_t(3)); }))); }) : 0.0));
}
// leaf 10751
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55826 = c[0]; Value w_55827 = c[1]; Value h4_55828 = c[2]; 
(void)({ const Value t110727 = P15_55826; ({ const Value t110728[] = {({ const Value t110729[] = {Value((-5.0)), Value((-5.0)), add(w_55827, Value(5.0)), add(h4_55828, Value(5.0))}; call(G.bx_400, undefined, t110729, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t110727, NM(116), SITE(73790), t110728, uint32_t(2)); }); });
(void)({ const Value t110730[] = {P15_55826, w_55827, h4_55828, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t110730, uint32_t(6)); });
return undefined;
}
// rod 11042
Value w8024(const Call& c) { (void)c;     Value K2_55926 = c[0]; Value a2_55927 = c[1]; Value b_55928 = c[2]; Value r4_55929 = c[3]; Value k_55930 = c[4]; Value t110795 = c[5]; if (t110795.undef()) t110795 = Value(6.0); Value n3_55931 = t110795; 
return ({ const Value t110796 = K2_55926; ({ const Value t110797[] = {listed({listed({element(a2_55927, 0.0), element(a2_55927, 1.0), element(a2_55927, 2.0), r4_55929, r4_55929}), listed({element(b_55928, 0.0), element(b_55928, 1.0), element(b_55928, 2.0), r4_55929, r4_55929})}), k_55930, n3_55931, Value(1.0), Value(0.2)}; invoke(t110796, NM(570), SITE(73821), t110797, uint32_t(5)); }); });
}
// built 11111
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55997 = c[0]; 
(void)({ const Value t110898 = K2_55997; ({ const Value t110899[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t110898, NM(1853), SITE(73845), t110899, uint32_t(2)); }); });
(void)({ const Value t110900[] = {K2_55997, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t110900, uint32_t(5)); });
(void)({ const Value t110901[] = {Value(function(w8039, "", 1, {K2_55997}, 2))}; call(G.both_434, undefined, t110901, uint32_t(1)); });
Value arc2_55998 = Value(array()); double R6_55999 = 28.0;
{ double i_56001 = 0.0;
for (; (i_56001 <= 6.0); (i_56001 = (i_56001 + 1.0))) {
{
double a2_56002 = (((15.0 + (i_56001 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t110903 = arc2_55998; ({ const Value t110904[] = {listed({Value((112.0 + (R6_55999 * std::cos(a2_56002)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_55999 * std::sin(a2_56002))))}), listed({Value(7.5), Value((24.0 + (R6_55999 * std::sin(a2_56002))))})})})}; invoke(t110903, NM(2), SITE(73846), t110904, uint32_t(1)); }); });
}
} }
(void)({ const Value t110905[] = {K2_55997, arc2_55998, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t110905, uint32_t(4)); });
(void)({ const Value t110906 = K2_55997; ({ const Value t110907[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t110906, NM(570), SITE(73847), t110907, uint32_t(5)); }); });
(void)({ const Value t110908 = K2_55997; ({ const Value t110909[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t110908, NM(570), SITE(73848), t110909, uint32_t(5)); }); });
(void)({ const Value t110910 = K2_55997; ({ const Value t110911[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t110910, NM(1961), SITE(73849), t110911, uint32_t(3)); }); });
(void)({ const Value t110912[] = {Value(function(w8040, "", 1, {K2_55997}, 2))}; call(G.both_434, undefined, t110912, uint32_t(1)); });
(void)({ const Value t110913[] = {Value(function(w8041, "", 1, {K2_55997}, 2))}; call(G.both_434, undefined, t110913, uint32_t(1)); });
(void)({ const Value t110914[] = {K2_55997, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t110914, uint32_t(5)); });
(void)({ const Value t110915[] = {K2_55997, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t110915, uint32_t(5)); });
(void)({ const Value t110916[] = {K2_55997, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t110916, uint32_t(8)); });
(void)({ const Value t110917[] = {Value(function(w8042, "", 1, {K2_55997}, 2))}; call(G.both_434, undefined, t110917, uint32_t(1)); });
(void)({ const Value t110918[] = {Value(function(w8043, "", 1, {K2_55997}, 2))}; call(G.both_434, undefined, t110918, uint32_t(1)); });
(void)({ const Value t110919[] = {K2_55997, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t110919, uint32_t(8)); });
(void)({ const Value t110920 = K2_55997; ({ const Value t110921[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t110920, NM(1961), SITE(73850), t110921, uint32_t(3)); }); });
(void)({ const Value t110922 = K2_55997; ({ const Value t110923[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t110922, NM(570), SITE(73851), t110923, uint32_t(5)); }); });
(void)({ const Value t110924 = K2_55997; ({ const Value t110925[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t110924, NM(570), SITE(73852), t110925, uint32_t(5)); }); });
(void)({ const Value t110926[] = {K2_55997, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t110926, uint32_t(8)); });
(void)({ const Value t110927[] = {K2_55997, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t110927, uint32_t(8)); });
(void)({ const Value t110928 = K2_55997; ({ const Value t110929[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t110928, NM(570), SITE(73853), t110929, uint32_t(5)); }); });
(void)({ const Value t110930[] = {K2_55997, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t110930, uint32_t(5)); });
(void)({ const Value t110931[] = {K2_55997, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t110931, uint32_t(5)); });
(void)({ const Value t110932[] = {K2_55997, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t110932, uint32_t(6)); });
(void)({ const Value t110933[] = {K2_55997, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t110933, uint32_t(9)); });
(void)({ const Value t110934[] = {K2_55997, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6918)}; call(G.box2_432, undefined, t110934, uint32_t(8)); });
return undefined;
}
// function 11114
Value w8039(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_55997 = c.fn->held_()[0];  Value s2_56000 = c[0]; 
(void)({ const Value t110935[] = {K2_55997, Value((-100.0)), Value(25.0), Value((num(s2_56000) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t110935, uint32_t(5)); });
(void)({ const Value t110936[] = {K2_55997, listed({Value(112.0), Value(24.0), Value((num(s2_56000) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56000) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t110936, uint32_t(5)); });
return undefined;
}
// back 11602
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56175 = c[0]; 
(void)({ const Value t111345[] = {P15_56175, TX(6932)}; call(G.line_468, undefined, t111345, uint32_t(2)); });
(void)({ const Value t111346 = P15_56175; ({ const Value t111347[] = {({ const Value t111348[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111348, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111346, NM(116), SITE(73968), t111347, uint32_t(3)); }); });
(void)({ const Value t111349[] = {P15_56175, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6933), Value(true), Value(3.0)}; call(G.lam_7223, undefined, t111349, uint32_t(5)); });
(void)({ const Value t111350 = P15_56175; ({ const Value t111351[] = {TX(287), ({ const Value t111352[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111352, uint32_t(5)); })}; invoke(t111350, NM(133), SITE(73969), t111351, uint32_t(2)); }); });
(void)({ const Value t111353 = P15_56175; ({ const Value t111354[] = {({ const Value t111355[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111355, uint32_t(5)); }), TX(119)}; invoke(t111353, NM(116), SITE(73970), t111354, uint32_t(2)); }); });
return undefined;
}
// nose 11755
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56192 = c[0]; 
(void)({ Value t111486 = ({ const Value t111485[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111485, uint32_t(4)); }); f97(P15_56192, t111486, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111487 = P15_56192; ({ const Value t111488[] = {({ const Value t111489[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111489, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111487, NM(128), SITE(74009), t111488, uint32_t(4)); }); });
(void)({ const Value t111490 = P15_56192; ({ const Value t111491[] = {TX(143), ({ const Value t111492[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111492, uint32_t(4)); })}; invoke(t111490, NM(133), SITE(74010), t111491, uint32_t(2)); }); });
Value d_56193 = ({ const Value t111493[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111493, uint32_t(7)); });
(void)({ const Value t111494[] = {P15_56192, d_56193, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111494, uint32_t(4)); });
(void)({ const Value t111495[] = {P15_56192, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111495, uint32_t(8)); });
(void)({ const Value t111496 = P15_56192; ({ const Value t111497[] = {d_56193, Value(1.1), TX(152), Value(0.8)}; invoke(t111496, NM(117), SITE(74011), t111497, uint32_t(4)); }); });
(void)({ const Value t111498[] = {P15_56192, ({ const Value t111499[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111499, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111498, uint32_t(4)); });
(void)({ const Value t111500 = P15_56192; ({ const Value t111501[] = {({ const Value t111502[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111502, uint32_t(4)); }), TX(70)}; invoke(t111500, NM(129), SITE(74012), t111501, uint32_t(2)); }); });
(void)f107(P15_56192, 70.0, 32.0, 3.5);
return undefined;
}
// back 11898
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56219 = c[0]; 
(void)({ const Value t111611 = P15_56219; ({ const Value t111612[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111611, NM(117), SITE(74045), t111612, uint32_t(4)); }); });
(void)({ const Value t111613[] = {P15_56219, TX(6970)}; call(G.line_468, undefined, t111613, uint32_t(2)); });
(void)({ const Value t111614 = P15_56219; ({ const Value t111615[] = {({ const Value t111616[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111616, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111614, NM(116), SITE(74046), t111615, uint32_t(3)); }); });
(void)({ const Value t111617 = P15_56219; ({ const Value t111618[] = {({ const Value t111619[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t111619, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t111617, NM(116), SITE(74047), t111618, uint32_t(3)); }); });
(void)({ const Value t111620[] = {P15_56219, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6971), Value(false), Value(3.0), TX(6943)}; call(G.lam_7223, undefined, t111620, uint32_t(6)); });
(void)({ const Value t111621 = P15_56219; ({ const Value t111622[] = {TX(287), ({ const Value t111623[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t111623, uint32_t(5)); })}; invoke(t111621, NM(133), SITE(74048), t111622, uint32_t(2)); }); });
(void)({ const Value t111624 = P15_56219; ({ const Value t111625[] = {({ const Value t111626[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t111626, uint32_t(5)); }), TX(119)}; invoke(t111624, NM(116), SITE(74049), t111625, uint32_t(2)); }); });
for (Walk t111627(listed({Value(56.0), Value(47.0)})); t111627.next();) { Value x_56220 = t111627.now();
(void)({ const Value t111628 = P15_56219; ({ const Value t111629[] = {({ const Value t111630[] = {x_56220, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t111630, uint32_t(4)); }), TX(152)}; invoke(t111628, NM(129), SITE(74050), t111629, uint32_t(2)); }); });
}
for (Walk t111631(listed({Value(56.0), Value(47.0)})); t111631.next();) { Value x_56221 = t111631.now();
(void)({ const Value t111632 = P15_56219; ({ const Value t111633[] = {({ const Value t111634[] = {x_56221, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t111634, uint32_t(4)); }), TX(70)}; invoke(t111632, NM(129), SITE(74051), t111633, uint32_t(2)); }); });
}
(void)({ const Value t111635 = P15_56219; ({ const Value t111636[] = {({ const Value t111637[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t111637, uint32_t(5)); }), TX(6943)}; invoke(t111635, NM(129), SITE(74052), t111636, uint32_t(2)); }); });
return undefined;
}
// nose 12892
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56390 = c[0]; 
Value d_56391 = ({ const Value t112708[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t112708, uint32_t(5)); });
(void)({ const Value t112709[] = {P15_56390, d_56391, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t112709, uint32_t(4)); });
(void)({ const Value t112710[] = {P15_56390, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t112710, uint32_t(9)); });
(void)({ const Value t112711 = P15_56390; ({ const Value t112712[] = {d_56391, Value(1.0), TX(152), Value(0.7)}; invoke(t112711, NM(117), SITE(74360), t112712, uint32_t(4)); }); });
(void)({ const Value t112713 = P15_56390; ({ const Value t112714[] = {TX(117), ({ const Value t112715[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112715, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t112713, NM(133), SITE(74361), t112714, uint32_t(3)); }); });
(void)({ const Value t112716 = P15_56390; ({ const Value t112717[] = {({ const Value t112718[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112718, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t112716, NM(128), SITE(74362), t112717, uint32_t(4)); }); });
(void)({ const Value t112719 = P15_56390; ({ const Value t112720[] = {TX(143), ({ const Value t112721[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t112721, uint32_t(5)); })}; invoke(t112719, NM(133), SITE(74363), t112720, uint32_t(2)); }); });
for (Walk t112722(listed({Value(70.0), Value(84.0), Value(97.0)})); t112722.next();) { Value y_56392 = t112722.now();
(void)({ const Value t112723 = P15_56390; ({ const Value t112724[] = {glue({TX(7039), y_56392, TX(7040), y_56392}), Value(3.0), TX(119), Value(1.0)}; invoke(t112723, NM(117), SITE(74364), t112724, uint32_t(4)); }); });
}
for (Walk t112725(listed({Value(50.0), Value(26.0)})); t112725.next();) { Value x_56393 = t112725.now();
(void)({ const Value t112726 = P15_56390; ({ const Value t112727[] = {glue({TX(89), x_56393, TX(7041), x_56393, TX(7042)}), Value(3.2), TX(119), Value(1.0)}; invoke(t112726, NM(128), SITE(74365), t112727, uint32_t(4)); }); });
}
for (Walk t112728(listed({Value(70.6), Value(84.6), Value(97.6)})); t112728.next();) { Value y_56394 = t112728.now();
(void)({ const Value t112729 = P15_56390; ({ const Value t112730[] = {glue({TX(7039), y_56394, TX(7040), y_56394}), Value(0.6), TX(129), Value(0.6)}; invoke(t112729, NM(117), SITE(74366), t112730, uint32_t(4)); }); });
}
return undefined;
}
// function 13168
Value w8209(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56443 = c.fn->held_()[0];   
for (Walk t113100(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113100.next();) { Value x_56445 = t113100.now();
(void)({ const Value t113101 = P15_56443; ({ const Value t113102[] = {({ const Value t113103[] = {Value((num(x_56445) - 15.0)), Value(120.0), add(x_56445, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113103, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113101, NM(116), SITE(74476), t113102, uint32_t(3)); }); });
}
(void)({ const Value t113104 = P15_56443; ({ const Value t113105[] = {({ const Value t113106[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113106, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113104, NM(116), SITE(74477), t113105, uint32_t(3)); }); });
return undefined;
}
// nose 15564
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56900 = c[0]; 
(void)f144(P15_56900);
(void)({ const Value t115685[] = {P15_56900, TX(117), ({ const Value t115686[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115686, uint32_t(5)); })}; call(G.strip_564, undefined, t115685, uint32_t(3)); });
(void)({ const Value t115687[] = {P15_56900, TX(143), ({ const Value t115688[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115688, uint32_t(5)); })}; call(G.strip_564, undefined, t115687, uint32_t(3)); });
return undefined;
}
// lid 16095
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57004 = c[0]; 
(void)({ const Value t116229 = P15_57004; ({ const Value t116230[] = {({ const Value t116231[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116231, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116229, NM(116), SITE(75504), t116230, uint32_t(3)); }); });
return undefined;
}
// rear 17013
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57212 = c[0]; 
Value B14_57213 = ({ const Value t117934[] = {G.S46_591, TX(7617)}; call(G.hull_578, undefined, t117934, uint32_t(2)); });
(void)({ const Value t117935 = P15_57212; ({ const Value t117936[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t117935, NM(150), SITE(76088), t117936, uint32_t(3)); }); });
(void)({ const Value t117937 = P15_57212; ({ const Value t117938[] = {({ const Value t117939[] = {TX(7618)}; call(G.m_577, undefined, t117939, uint32_t(1)); }), TX(70)}; invoke(t117937, NM(116), SITE(76089), t117938, uint32_t(2)); }); });
(void)({ const Value t117940 = P15_57212; ({ const Value t117941[] = {B14_57213}; invoke(t117940, NM(116), SITE(76090), t117941, uint32_t(1)); }); });
(void)({ const Value t117942[] = {P15_57212, B14_57213, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t117942, uint32_t(6)); });
(void)({ const Value t117943[] = {P15_57212, B14_57213, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117943, uint32_t(6)); });
Value K2_57214 = ({ const Value t117944[] = {TX(7619)}; call(G.m_577, undefined, t117944, uint32_t(1)); });
(void)({ const Value t117945 = P15_57212; ({ const Value t117946[] = {K2_57214, TX(70)}; invoke(t117945, NM(116), SITE(76091), t117946, uint32_t(2)); }); });
(void)({ const Value t117947 = P15_57212; ({ const Value t117948[] = {({ const Value t117949[] = {TX(7620)}; call(G.m_577, undefined, t117949, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t117947, NM(127), SITE(76092), t117948, uint32_t(4)); }); });
(void)({ const Value t117950 = P15_57212; ({ const Value t117951[] = {({ const Value t117952[] = {TX(7621)}; call(G.s_576, undefined, t117952, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t117950, NM(128), SITE(76093), t117951, uint32_t(4)); }); });
{ double i_57219 = 0.0;
for (; (i_57219 < 9.0); (i_57219 = (i_57219 + 1.0))) {
{
double f3_57220 = (i_57219 / 9.0); double x_57221 = ((50.6 - (f3_57220 * 9.6)) - ((f3_57220 * f3_57220) * 1.2)); double y_57222 = (95.4 + (f3_57220 * 22.0));
(void)({ const Value t117954 = P15_57212; ({ const Value t117955[] = {({ const Value t117956[] = {glue({Value(x_57221), TX(1), Value(y_57222), TX(7301), Value((x_57221 + 4.6)), TX(1), Value((y_57222 + 0.4)), TX(7301), Value((x_57221 + 3.9)), TX(1), Value((y_57222 + 1.7)), TX(7301), Value((x_57221 - 0.6)), TX(1), Value((y_57222 + 1.4)), TX(7302)})}; call(G.s_576, undefined, t117956, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t117954, NM(129), SITE(76094), t117955, uint32_t(2)); }); });
}
} }
(void)({ const Value t117957 = P15_57212; ({ const Value t117958[] = {({ const Value t117959[] = {TX(7622)}; call(G.m_577, undefined, t117959, uint32_t(1)); }), TX(70)}; invoke(t117957, NM(116), SITE(76095), t117958, uint32_t(2)); }); });
(void)({ const Value t117960 = P15_57212; ({ const Value t117961[] = {TX(287), ({ const Value t117962[] = {TX(7623)}; call(G.m_577, undefined, t117962, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t117960, NM(133), SITE(76096), t117961, uint32_t(3)); }); });
(void)({ const Value t117963 = P15_57212; ({ const Value t117964[] = {({ const Value t117965[] = {TX(7624)}; call(G.s_576, undefined, t117965, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117963, NM(135), SITE(76097), t117964, uint32_t(4)); }); });
(void)({ const Value t117966 = P15_57212; ({ const Value t117967[] = {({ const Value t117968[] = {TX(7625)}; call(G.m_577, undefined, t117968, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117966, NM(127), SITE(76098), t117967, uint32_t(4)); }); });
(void)({ const Value t117969 = P15_57212; ({ const Value t117970[] = {({ const Value t117971[] = {TX(7626)}; call(G.s_576, undefined, t117971, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t117969, NM(128), SITE(76099), t117970, uint32_t(4)); }); });
Value G22_57215 = ({ const Value t117972[] = {TX(7627)}; call(G.m_577, undefined, t117972, uint32_t(1)); });
(void)({ const Value t117973 = P15_57212; ({ const Value t117974[] = {G22_57215, TX(70)}; invoke(t117973, NM(116), SITE(76100), t117974, uint32_t(2)); }); });
(void)({ const Value t117975 = P15_57212; ({ const Value t117976[] = {({ const Value t117977[] = {TX(7628)}; call(G.s_576, undefined, t117977, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t117975, NM(117), SITE(76101), t117976, uint32_t(4)); }); });
(void)({ const Value t117978 = P15_57212; ({ const Value t117979[] = {({ const Value t117980[] = {TX(7629)}; call(G.s_576, undefined, t117980, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117978, NM(117), SITE(76102), t117979, uint32_t(4)); }); });
Value L5_57216 = TX(7630);
(void)({ const Value t117981 = P15_57212; ({ const Value t117982[] = {({ const Value t117983[] = {L5_57216}; call(G.s_576, undefined, t117983, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t117981, NM(129), SITE(76103), t117982, uint32_t(2)); }); });
(void)({ const Value t117984 = P15_57212; ({ const Value t117985[] = {({ const Value t117986[] = {L5_57216}; call(G.s_576, undefined, t117986, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t117984, NM(135), SITE(76104), t117985, uint32_t(4)); }); });
(void)({ const Value t117987 = P15_57212; ({ const Value t117988[] = {({ const Value t117989[] = {L5_57216}; call(G.s_576, undefined, t117989, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t117987, NM(128), SITE(76105), t117988, uint32_t(4)); }); });
(void)({ const Value t117990 = P15_57212; ({ const Value t117991[] = {TX(279), ({ const Value t117992[] = {TX(7631)}; call(G.s_576, undefined, t117992, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t117990, NM(133), SITE(76106), t117991, uint32_t(3)); }); });
for (Walk t117993(listed({Value(60.4), Value(73.4)})); t117993.next();) { Value x_57223 = t117993.now();
{
(void)({ const Value t117994 = P15_57212; ({ const Value t117995[] = {({ const Value t117996[] = {glue({Value((num(x_57223) - 5.0)), TX(7632), add(x_57223, Value(4.6)), TX(7632), add(x_57223, Value(5.6)), TX(7633), add(x_57223, Value(4.0)), TX(7634), Value((num(x_57223) - 4.0)), TX(7635), Value((num(x_57223) - 5.4)), TX(7636)})}; call(G.s_576, undefined, t117996, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t117994, NM(129), SITE(76107), t117995, uint32_t(2)); }); });
(void)({ const Value t117997 = P15_57212; ({ const Value t117998[] = {TX(5215), ({ const Value t117999[] = {glue({Value((num(x_57223) - 3.6)), TX(7637), add(x_57223, Value(3.4)), TX(7637), add(x_57223, Value(4.0)), TX(7638), add(x_57223, Value(2.8)), TX(7639), Value((num(x_57223) - 2.8)), TX(7640), Value((num(x_57223) - 3.8)), TX(7641)})}; call(G.s_576, undefined, t117999, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t117997, NM(133), SITE(76108), t117998, uint32_t(3)); }); });
(void)({ const Value t118000 = P15_57212; ({ const Value t118001[] = {({ const Value t118002[] = {glue({Value((num(x_57223) - 1.9)), TX(7642), add(x_57223, Value(1.8)), TX(7642), add(x_57223, Value(1.8)), TX(7643), Value((num(x_57223) - 1.8)), TX(7644)})}; call(G.s_576, undefined, t118002, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118000, NM(129), SITE(76109), t118001, uint32_t(2)); }); });
}
}
(void)({ const Value t118003 = P15_57212; ({ const Value t118004[] = {TX(143), ({ const Value t118005[] = {TX(7645)}; call(G.s_576, undefined, t118005, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118003, NM(133), SITE(76110), t118004, uint32_t(3)); }); });
(void)({ const Value t118006 = P15_57212; ({ const Value t118007[] = {TX(144), ({ const Value t118008[] = {TX(7646)}; call(G.s_576, undefined, t118008, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118006, NM(133), SITE(76111), t118007, uint32_t(3)); }); });
Value D11_57217 = ({ const Value t118009[] = {TX(7647)}; call(G.m_577, undefined, t118009, uint32_t(1)); });
(void)({ const Value t118010 = P15_57212; ({ const Value t118011[] = {D11_57217, TX(70)}; invoke(t118010, NM(116), SITE(76112), t118011, uint32_t(2)); }); });
(void)({ const Value t118012 = P15_57212; ({ const Value t118013[] = {D11_57217, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118012, NM(127), SITE(76113), t118013, uint32_t(4)); }); });
(void)({ const Value t118014 = P15_57212; ({ const Value t118015[] = {({ const Value t118016[] = {TX(7648)}; call(G.s_576, undefined, t118016, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118014, NM(117), SITE(76114), t118015, uint32_t(4)); }); });
(void)({ const Value t118017 = P15_57212; ({ const Value t118018[] = {({ const Value t118019[] = {TX(7649)}; call(G.m_577, undefined, t118019, uint32_t(1)); })}; invoke(t118017, NM(116), SITE(76115), t118018, uint32_t(1)); }); });
(void)({ const Value t118020 = P15_57212; ({ const Value t118021[] = {({ const Value t118022[] = {TX(7649)}; call(G.m_577, undefined, t118022, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118020, NM(127), SITE(76116), t118021, uint32_t(4)); }); });
(void)({ const Value t118023 = P15_57212; ({ const Value t118024[] = {({ const Value t118025[] = {TX(7650)}; call(G.s_576, undefined, t118025, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118023, NM(128), SITE(76117), t118024, uint32_t(4)); }); });
(void)({ const Value t118026 = P15_57212; ({ const Value t118027[] = {({ const Value t118028[] = {TX(7651)}; call(G.s_576, undefined, t118028, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118026, NM(128), SITE(76118), t118027, uint32_t(4)); }); });
(void)({ const Value t118029 = P15_57212; ({ const Value t118030[] = {({ const Value t118031[] = {TX(7652)}; call(G.s_576, undefined, t118031, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118029, NM(129), SITE(76119), t118030, uint32_t(2)); }); });
{ double y_57224 = 45.0;
for (; (y_57224 < 65.0); (void)(y_57224 = (y_57224 + 2.1))) {
(void)({ const Value t118033 = P15_57212; ({ const Value t118034[] = {glue({TX(89), ({ const Value t118035[] = {Value((47.4 - ((y_57224 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118035, uint32_t(1)); }), TX(1), ({ const Value t118036[] = {Value(y_57224)}; call(G.n2_574, undefined, t118036, uint32_t(1)); }), TX(7337), ({ const Value t118037[] = {Value((80.0 + ((y_57224 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118037, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118033, NM(128), SITE(76120), t118034, uint32_t(4)); }); });
} }
{ double x_57225 = 46.0;
for (; (x_57225 < 85.0); (void)(x_57225 = (x_57225 + 2.6))) {
(void)({ const Value t118039 = P15_57212; ({ const Value t118040[] = {glue({TX(89), ({ const Value t118041[] = {Value(x_57225)}; call(G.n2_574, undefined, t118041, uint32_t(1)); }), TX(7653), ({ const Value t118042[] = {Value((x_57225 + 1.6))}; call(G.n2_574, undefined, t118042, uint32_t(1)); }), TX(7654)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118039, NM(128), SITE(76121), t118040, uint32_t(4)); }); });
} }
for (Walk t118043(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118043.next();) { const Value t118044 = listOf(t118043.now()); Value y_57226 = element(t118044, 0.0); Value a2_57227 = element(t118044, 1.0); Value b_57228 = element(t118044, 2.0);
{
(void)({ const Value t118045 = P15_57212; ({ const Value t118046[] = {({ const Value t118047[] = {glue({a2_57227, TX(1), y_57226, TX(7301), b_57228, TX(1), add(y_57226, Value(0.5)), TX(7301), Value((num(b_57228) - 0.6)), TX(1), Value((num(y_57226) - 1.7)), TX(7301), Value((num(a2_57227) - 0.3)), TX(1), Value((num(y_57226) - 1.9)), TX(7302)})}; call(G.s_576, undefined, t118047, uint32_t(1)); }), Value((num(y_57226) - 2.0)), add(y_57226, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118045, NM(135), SITE(76122), t118046, uint32_t(4)); }); });
}
}
(void)({ const Value t118048 = P15_57212; ({ const Value t118049[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118048, NM(136), SITE(76123), t118049, uint32_t(4)); }); });
(void)({ const Value t118050 = P15_57212; ({ const Value t118051[] = {({ const Value t118052[] = {TX(7655)}; call(G.m_577, undefined, t118052, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118050, NM(127), SITE(76124), t118051, uint32_t(4)); }); });
(void)({ const Value t118053 = P15_57212; ({ const Value t118054[] = {({ const Value t118055[] = {TX(7656)}; call(G.s_576, undefined, t118055, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118053, NM(128), SITE(76125), t118054, uint32_t(4)); }); });
(void)({ const Value t118056 = P15_57212; ({ const Value t118057[] = {({ const Value t118058[] = {TX(7657)}; call(G.s_576, undefined, t118058, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118056, NM(129), SITE(76126), t118057, uint32_t(2)); }); });
for (Walk t118059(listed({Value((-1.0)), Value(1.0)})); t118059.next();) { Value k_57229 = t118059.now();
{
(void)({ const Value t118060 = P15_57212; ({ const Value t118061[] = {({ const Value t118062[] = {Value((num(k_57229) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118062, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118060, NM(116), SITE(76127), t118061, uint32_t(3)); }); });
(void)({ const Value t118063 = P15_57212; ({ const Value t118064[] = {({ const Value t118065[] = {Value((num(k_57229) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118065, uint32_t(4)); }), TX(70)}; invoke(t118063, NM(116), SITE(76128), t118064, uint32_t(2)); }); });
(void)({ const Value t118066 = P15_57212; ({ const Value t118067[] = {({ const Value t118068[] = {Value((num(k_57229) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118068, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118066, NM(117), SITE(76129), t118067, uint32_t(4)); }); });
(void)({ const Value t118069 = P15_57212; ({ const Value t118070[] = {({ const Value t118071[] = {Value((num(k_57229) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118071, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118069, NM(117), SITE(76130), t118070, uint32_t(4)); }); });
(void)({ const Value t118072 = P15_57212; ({ const Value t118073[] = {({ const Value t118074[] = {Value((num(k_57229) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118074, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118072, NM(127), SITE(76131), t118073, uint32_t(4)); }); });
}
}
Value U2_57218 = ({ const Value t118075[] = {TX(7658)}; call(G.m_577, undefined, t118075, uint32_t(1)); });
(void)({ const Value t118076 = P15_57212; ({ const Value t118077[] = {U2_57218, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118076, NM(116), SITE(76132), t118077, uint32_t(2)); }); });
(void)({ const Value t118078 = P15_57212; ({ const Value t118079[] = {U2_57218, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118078, NM(127), SITE(76133), t118079, uint32_t(4)); }); });
(void)({ const Value t118080 = P15_57212; ({ const Value t118081[] = {({ const Value t118082[] = {TX(7659)}; call(G.s_576, undefined, t118082, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118080, NM(117), SITE(76134), t118081, uint32_t(4)); }); });
(void)({ const Value t118083 = P15_57212; ({ const Value t118084[] = {({ const Value t118085[] = {TX(7660)}; call(G.s_576, undefined, t118085, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118083, NM(117), SITE(76135), t118084, uint32_t(4)); }); });
for (Walk t118086(listed({Value(15.0), Value(34.0)})); t118086.next();) { Value x_57230 = t118086.now();
{
(void)({ const Value t118087 = P15_57212; ({ const Value t118088[] = {({ const Value t118089[] = {glue({Value((num(x_57230) - 0.9)), TX(7661), add(x_57230, Value(0.9)), TX(7661), add(x_57230, Value(1.1)), TX(7662), Value((num(x_57230) - 1.1)), TX(7663)})}; call(G.s_576, undefined, t118089, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118087, NM(129), SITE(76136), t118088, uint32_t(2)); }); });
(void)({ const Value t118090 = P15_57212; ({ const Value t118091[] = {glue({TX(89), add(x_57230, Value(1.0)), TX(7664)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118090, NM(128), SITE(76137), t118091, uint32_t(4)); }); });
}
}
for (Walk t118092(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118092.next();) { const Value t118093 = listOf(t118092.now()); Value x_57231 = element(t118093, 0.0); Value y_57232 = element(t118093, 1.0);
(void)({ const Value t118094 = P15_57212; ({ const Value t118095[] = {({ const Value t118096[] = {x_57231, y_57232, Value(0.9)}; call(G.ring_579, undefined, t118096, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118094, NM(128), SITE(76138), t118095, uint32_t(4)); }); });
}
return undefined;
}
// arc 18530
Value w8530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57614 = c[0]; Value y_57615 = c[1]; Value r4_57616 = c[2]; Value s2_57617 = c[3]; Value e_57618 = c[4]; Value back6_57619 = c[5]; 
double d_57620 = (num(e_57618) - num(s2_57617));
if (truthy(back6_57619)) {
{
while ((d_57620 > 0.0)) {
(void)(d_57620 = (d_57620 - (2.0 * M_PI)));
}
}
} else {
while ((d_57620 < 0.0)) {
(void)(d_57620 = (d_57620 + (2.0 * M_PI)));
}
}
double n3_57621 = Jmax(6.0, std::ceil(((std::fabs(d_57620) * num(r4_57616)) / 2.0)));
{ double k_57622 = 0.0;
for (; (k_57622 <= n3_57621); (k_57622 = (k_57622 + 1.0))) {
{
Value p_57623 = listed({add(x_57614, Value((num(r4_57616) * std::cos(num(add(s2_57617, Value((({ double t120845 = d_57620; (t120845 * k_57622); }) / n3_57621)))))))), add(y_57615, Value((num(r4_57616) * std::sin(num(add(s2_57617, Value((({ double t120846 = d_57620; (t120846 * k_57622); }) / n3_57621))))))))});
if (!truthy(get(self, NM(806), SITE(77117)))) {
(void)({ const Value t120847 = self; ({ Arr* t120848 = array(1); spread(t120848, p_57623); const Value t120848r = invoke(t120847, NM(326), SITE(77118), t120848->a, uint32_t(t120848->n)); keep(t120848); t120848r; }); });
} else {
(void)({ const Value t120849 = get(self, NM(806), SITE(77119)); ({ const Value t120850[] = {p_57623}; invoke(t120849, NM(2), SITE(77120), t120850, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// ARM 19717
Value w8554(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57709 = c[0]; 
return listed({({ const Value t120991[] = {get(a2_57709, NM(259), SITE(77174)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t120991, uint32_t(3)); }), ({ const Value t120992[] = {({ const Value t120993[] = {get(a2_57709, NM(259), SITE(77175)), get(a2_57709, NM(605), SITE(77176)), Value(0.3)}; call(G.at2_635, undefined, t120993, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t120992, uint32_t(3)); }), ({ const Value t120994[] = {({ const Value t120995[] = {get(a2_57709, NM(259), SITE(77177)), get(a2_57709, NM(605), SITE(77178)), Value(0.75)}; call(G.at2_635, undefined, t120995, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t120994, uint32_t(3)); }), ({ const Value t120996[] = {({ const Value t120997[] = {get(a2_57709, NM(259), SITE(77179)), get(a2_57709, NM(605), SITE(77180)), Value(0.96)}; call(G.at2_635, undefined, t120997, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t120996, uint32_t(3)); }), ({ const Value t120998[] = {({ const Value t120999[] = {get(a2_57709, NM(605), SITE(77181)), get(a2_57709, NM(2878), SITE(77182)), Value(0.12)}; call(G.at2_635, undefined, t120999, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t120998, uint32_t(3)); }), ({ const Value t121000[] = {({ const Value t121001[] = {get(a2_57709, NM(605), SITE(77183)), get(a2_57709, NM(2878), SITE(77184)), Value(0.4)}; call(G.at2_635, undefined, t121001, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121000, uint32_t(3)); }), ({ const Value t121002[] = {({ const Value t121003[] = {get(a2_57709, NM(605), SITE(77185)), get(a2_57709, NM(2878), SITE(77186)), Value(0.97)}; call(G.at2_635, undefined, t121003, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121002, uint32_t(3)); })});
}
// function 19781
Value w8571(const Call& c) { (void)c;     Value q2_57760 = c[0]; 
return get(q2_57760, NM(66), SITE(77289));
}
// kitOf2 23763
Value w8627(const Call& c) { (void)c;     Value L5_57915 = c[0]; Value ax2_57916 = c[1]; 
return ({ const Value t121447 = L5_57915; !truthy(t121447) ? t121447 : ({ const Value t121445 = ({ const Value t121443 = Value(array()); ({ const Value t121444[] = {L5_57915}; invoke(t121443, NM(358), SITE(77449), t121444, uint32_t(1)); }); }); ({ const Value t121446[] = {Value(function(w8628, "", 1, {ax2_57916}, 2))}; invoke(t121445, NM(16), SITE(77450), t121446, uint32_t(1)); }); }); });
}
// redTurn 25493
Value w8719(const Call& c) { (void)c;     Value P15_58201 = c[0]; Value d_58202 = c[1]; 
Value t_58203 = (equal(get(get(P15_58201, NM(171), SITE(77710)), NM(66), SITE(77711)), TX(8179)) ? Value(1.0) : ({ const Value t121978 = ({ Value t121976; t121976 = ({ const Value t121977 = get(get(P15_58201, NM(171), SITE(77707)), NM(66), SITE(77708)); if (t121977.none()) goto L121975; get(t121977, NM(639), SITE(77709)); }); L121975: t121976; }); truthy(t121978) ? t121978 : Value(0.0); }));
if (less(t_58203, Value(0.01), 1)) {
(void)({ const Value t121979 = P15_58201; ({ const Value t121980[] = {d_58202, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58203}; invoke(t121979, NM(129), SITE(77712), t121980, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 26280
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58349 = c[0]; 
Value b_58350 = ({ const Value t123640[] = {TX(8499)}; call(G.shut_739, undefined, t123640, uint32_t(1)); });
(void)({ const Value t123641 = P15_58349; ({ const Value t123642[] = {b_58350, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123641, NM(127), SITE(78262), t123642, uint32_t(4)); }); });
(void)({ const Value t123643 = P15_58349; ({ const Value t123644[] = {({ const Value t123645[] = {TX(8500)}; call(G.run2_740, undefined, t123645, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123643, NM(117), SITE(78263), t123644, uint32_t(4)); }); });
(void)({ const Value t123646 = P15_58349; ({ const Value t123647[] = {({ const Value t123648[] = {TX(8501)}; call(G.run2_740, undefined, t123648, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123646, NM(117), SITE(78264), t123647, uint32_t(4)); }); });
(void)({ const Value t123649 = P15_58349; ({ const Value t123650[] = {({ const Value t123651[] = {TX(8502)}; call(G.run2_740, undefined, t123651, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123649, NM(117), SITE(78265), t123650, uint32_t(4)); }); });
(void)({ const Value t123652 = P15_58349; ({ const Value t123653[] = {({ const Value t123654[] = {TX(8503)}; call(G.run2_740, undefined, t123654, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123652, NM(117), SITE(78266), t123653, uint32_t(4)); }); });
return undefined;
}
// p 29104
Value f8880(Value r4_58960, double t_58961, double c2_58956, double s2_58957) { 
return glue({({ const Value t127932 = Value(((num(r4_58960) * c2_58956) - (t_58961 * s2_58957))); ({ const Value t127933[] = {Value(2.0)}; invoke(t127932, NM(437), SITE(79823), t127933, uint32_t(1)); }); }), TX(1), ({ const Value t127934 = Value(((num(r4_58960) * s2_58957) + (t_58961 * c2_58956))); ({ const Value t127935[] = {Value(2.0)}; invoke(t127934, NM(437), SITE(79824), t127935, uint32_t(1)); }); })});
}
// rear 29265
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58990 = c[0]; 
Value D11_58991 = ({ const Value t128160[] = {G.B22_825}; call(G.sym_803, undefined, t128160, uint32_t(1)); }); Value R6_58992 = ({ const Value t128161[] = {TX(9349)}; call(G.sym_803, undefined, t128161, uint32_t(1)); });
(void)({ const Value t128162 = P15_58990; ({ const Value t128163[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128162, NM(150), SITE(79917), t128163, uint32_t(3)); }); });
(void)({ const Value t128164[] = {P15_58990, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128164, uint32_t(4)); });
(void)({ const Value t128165 = P15_58990; ({ const Value t128166[] = {TX(9350), TX(128)}; invoke(t128165, NM(116), SITE(79918), t128166, uint32_t(2)); }); });
(void)({ const Value t128167 = P15_58990; ({ const Value t128168[] = {({ const Value t128169[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128169, uint32_t(4)); }), TX(70)}; invoke(t128167, NM(116), SITE(79919), t128168, uint32_t(2)); }); });
(void)({ const Value t128170 = P15_58990; ({ const Value t128171[] = {D11_58991}; invoke(t128170, NM(116), SITE(79920), t128171, uint32_t(1)); }); });
(void)({ const Value t128172[] = {P15_58990, D11_58991, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128172, uint32_t(5)); });
(void)({ const Value t128173[] = {P15_58990, D11_58991, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128173, uint32_t(7)); });
(void)({ const Value t128174 = P15_58990; ({ const Value t128175[] = {R6_58992, TX(165)}; invoke(t128174, NM(116), SITE(79921), t128175, uint32_t(2)); }); });
(void)({ const Value t128176 = P15_58990; ({ const Value t128177[] = {R6_58992, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128176, NM(127), SITE(79922), t128177, uint32_t(4)); }); });
(void)({ const Value t128178 = P15_58990; ({ const Value t128179[] = {({ const Value t128180[] = {TX(9351)}; call(G.sym_803, undefined, t128180, uint32_t(1)); })}; invoke(t128178, NM(116), SITE(79923), t128179, uint32_t(1)); }); });
(void)({ const Value t128181 = P15_58990; ({ const Value t128182[] = {({ const Value t128183[] = {TX(9351)}; call(G.sym_803, undefined, t128183, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128181, NM(127), SITE(79924), t128182, uint32_t(4)); }); });
Value m3_58993 = ({ const Value t128184[] = {TX(9352)}; call(G.sym_803, undefined, t128184, uint32_t(1)); });
(void)({ const Value t128185 = P15_58990; ({ const Value t128186[] = {m3_58993, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128185, NM(127), SITE(79925), t128186, uint32_t(4)); }); });
(void)({ const Value t128187 = P15_58990; ({ const Value t128188[] = {TX(9353), Value(0.45), TX(123), Value(0.55)}; invoke(t128187, NM(117), SITE(79926), t128188, uint32_t(4)); }); });
(void)({ const Value t128189 = P15_58990; ({ const Value t128190[] = {TX(9354), Value(0.55), TX(123), Value(0.85)}; invoke(t128189, NM(128), SITE(79927), t128190, uint32_t(4)); }); });
Value W9_58994 = TX(9355);
(void)({ const Value t128191[] = {P15_58990, W9_58994, TX(9356), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128191, uint32_t(5)); });
(void)({ const Value t128192 = P15_58990; ({ const Value t128193[] = {W9_58994, Value(0.5), TX(123), Value(0.7)}; invoke(t128192, NM(117), SITE(79928), t128193, uint32_t(4)); }); });
(void)({ const Value t128194 = P15_58990; ({ const Value t128195[] = {({ const Value t128196[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128196, uint32_t(5)); }), TX(116)}; invoke(t128194, NM(116), SITE(79929), t128195, uint32_t(2)); }); });
(void)({ const Value t128197 = P15_58990; ({ const Value t128198[] = {({ const Value t128199[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128199, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128197, NM(116), SITE(79930), t128198, uint32_t(3)); }); });
(void)({ const Value t128200 = P15_58990; ({ const Value t128201[] = {({ const Value t128202[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128202, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128200, NM(117), SITE(79931), t128201, uint32_t(4)); }); });
(void)({ const Value t128203 = P15_58990; ({ const Value t128204[] = {TX(9357), Value(0.5), TX(123), Value(0.8)}; invoke(t128203, NM(128), SITE(79932), t128204, uint32_t(4)); }); });
Value N8_58995 = ({ const Value t128205[] = {TX(9358)}; call(G.sym_803, undefined, t128205, uint32_t(1)); });
(void)({ const Value t128206 = P15_58990; ({ const Value t128207[] = {N8_58995, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t128206, NM(127), SITE(79933), t128207, uint32_t(4)); }); });
(void)({ const Value t128208 = P15_58990; ({ const Value t128209[] = {TX(9359), Value(0.4), TX(281), Value(0.7)}; invoke(t128208, NM(117), SITE(79934), t128209, uint32_t(4)); }); });
(void)({ const Value t128210 = P15_58990; ({ const Value t128211[] = {TX(9360), Value(0.5), TX(113), Value(0.35)}; invoke(t128210, NM(117), SITE(79935), t128211, uint32_t(4)); }); });
(void)({ const Value t128212 = P15_58990; ({ const Value t128213[] = {({ const Value t128214[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128214, uint32_t(5)); }), TX(129)}; invoke(t128212, NM(116), SITE(79936), t128213, uint32_t(2)); }); });
(void)({ const Value t128215 = P15_58990; ({ const Value t128216[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128215, NM(136), SITE(79937), t128216, uint32_t(4)); }); });
Value T6_58996 = TX(9361); Value t_58997 = TX(9362);
(void)({ const Value t128217 = P15_58990; ({ const Value t128218[] = {T6_58996, TX(152)}; invoke(t128217, NM(129), SITE(79938), t128218, uint32_t(2)); }); });
(void)({ const Value t128219 = P15_58990; ({ const Value t128220[] = {T6_58996, Value(0.35), TX(123), Value(0.7)}; invoke(t128219, NM(128), SITE(79939), t128220, uint32_t(4)); }); });
(void)({ const Value t128221 = P15_58990; ({ const Value t128222[] = {TX(60), t_58997, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128221, NM(133), SITE(79940), t128222, uint32_t(3)); }); });
(void)({ const Value t128223 = P15_58990; ({ const Value t128224[] = {TX(143), TX(9363), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128223, NM(133), SITE(79941), t128224, uint32_t(3)); }); });
{ double x_59000 = 59.0;
for (; (x_59000 < 67.6); (void)(x_59000 = (x_59000 + 1.3))) {
(void)({ const Value t128226 = P15_58990; ({ const Value t128227[] = {glue({TX(89), Value(x_59000), TX(9364), Value(x_59000), TX(1), Value((77.8 - (Jpow(std::fabs((x_59000 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6943), Value(0.7)}; invoke(t128226, NM(128), SITE(79942), t128227, uint32_t(4)); }); });
} }
Value V5_58998 = ({ const Value t128228[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128228, uint32_t(5)); });
(void)({ const Value t128229 = P15_58990; ({ const Value t128230[] = {V5_58998, TX(152)}; invoke(t128229, NM(129), SITE(79943), t128230, uint32_t(2)); }); });
(void)({ const Value t128231 = P15_58990; ({ const Value t128232[] = {V5_58998, Value(0.35), TX(123), Value(0.7)}; invoke(t128231, NM(128), SITE(79944), t128232, uint32_t(4)); }); });
(void)({ const Value t128233 = P15_58990; ({ const Value t128234[] = {TX(144), ({ const Value t128235[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128235, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128233, NM(133), SITE(79945), t128234, uint32_t(3)); }); });
{ double x_59001 = 59.6;
for (; (x_59001 < 67.0); (void)(x_59001 = (x_59001 + 1.2))) {
(void)({ const Value t128237 = P15_58990; ({ const Value t128238[] = {glue({TX(89), Value(x_59001), TX(9365)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128237, NM(128), SITE(79946), t128238, uint32_t(4)); }); });
} }
Value K2_58999 = ({ const Value t128239[] = {TX(9366)}; call(G.sym_803, undefined, t128239, uint32_t(1)); });
(void)({ const Value t128240 = P15_58990; ({ const Value t128241[] = {K2_58999, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128240, NM(116), SITE(79947), t128241, uint32_t(2)); }); });
(void)({ const Value t128242 = P15_58990; ({ const Value t128243[] = {K2_58999, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128242, NM(127), SITE(79948), t128243, uint32_t(4)); }); });
(void)({ const Value t128244 = P15_58990; ({ const Value t128245[] = {K2_58999, Value(0.4), TX(123), Value(0.7)}; invoke(t128244, NM(117), SITE(79949), t128245, uint32_t(4)); }); });
return undefined;
}
// draw 30947
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59445 = c[0]; 
Value d_59446 = TX(9928);
(void)({ const Value t131116 = P15_59445; ({ const Value t131117[] = {d_59446, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131116, NM(116), SITE(81068), t131117, uint32_t(2)); }); });
(void)({ const Value t131118 = P15_59445; ({ const Value t131119[] = {d_59446, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131118, NM(127), SITE(81069), t131119, uint32_t(4)); }); });
(void)({ const Value t131120 = P15_59445; ({ const Value t131121[] = {d_59446, Value(0.45), TX(70), Value(0.8)}; invoke(t131120, NM(117), SITE(81070), t131121, uint32_t(4)); }); });
(void)({ const Value t131122[] = {P15_59445, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131122, uint32_t(5)); });
Value p_59447 = TX(9929);
(void)({ const Value t131123 = P15_59445; ({ const Value t131124[] = {p_59447, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131123, NM(116), SITE(81071), t131124, uint32_t(2)); }); });
(void)({ const Value t131125 = P15_59445; ({ const Value t131126[] = {p_59447, Value(0.35), TX(70), Value(0.8)}; invoke(t131125, NM(117), SITE(81072), t131126, uint32_t(4)); }); });
{ double i_59448 = (-3.0);
for (; (i_59448 < 4.0); (i_59448 = (i_59448 + 1.0))) {
(void)({ const Value t131128 = P15_59445; ({ const Value t131129[] = {glue({TX(89), Value(((-2.6) + (i_59448 * 0.3))), TX(1), Value((i_59448 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59448) * 0.4))), TX(1), Value(((i_59448 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131128, NM(117), SITE(81073), t131129, uint32_t(4)); }); });
} }
return undefined;
}
// T6 31644
Value f9002(double d_59657) { 
return glue({TX(89), Value((14.4 - d_59657)), TX(1), Value((77.0 + d_59657)), TX(124), Value((13.8 - d_59657)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59657)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59657)), TX(1), Value((71.6 - d_59657)), TX(10140), Value((71.4 - d_59657)), TX(10141), Value((71.2 - d_59657)), TX(10142), Value((69.6 - d_59657)), TX(10135), Value((69.4 - d_59657)), TX(69), Value((79.6 + d_59657)), TX(1), Value((69.6 - d_59657)), TX(124), Value((80.8 + d_59657)), TX(10143), Value((81.4 + d_59657)), TX(9255), Value((81.2 + d_59657)), TX(1), Value((77.4 + d_59657)), TX(9275), Value((78.0 + d_59657)), TX(10144), Value((78.0 + d_59657)), TX(477), Value((77.2 + d_59657)), TX(10145), Value((77.1 + d_59657)), TX(91)});
}
// p 32924
Value f9042(double r4_60013, double t_60014, double c2_60009, double s2_60010) { 
return glue({({ const Value t134489 = Value(((r4_60013 * c2_60009) - (t_60014 * s2_60010))); ({ const Value t134490[] = {Value(2.0)}; invoke(t134489, NM(437), SITE(82401), t134490, uint32_t(1)); }); }), TX(1), ({ const Value t134491 = Value(((r4_60013 * s2_60010) + (t_60014 * c2_60009))); ({ const Value t134492[] = {Value(2.0)}; invoke(t134491, NM(437), SITE(82402), t134492, uint32_t(1)); }); })});
}
// box6 35132
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60597 = c[0]; Value y02_60598 = c[1]; Value x12_60599 = c[2]; Value y12_60600 = c[3]; Value t138631 = c[4]; if (t138631.undef()) t138631 = Value(2.0); Value r4_60601 = t138631; 
return glue({TX(89), ({ const Value t138632[] = {add(x02_60597, r4_60601)}; call(G.N3_922, undefined, t138632, uint32_t(1)); }), TX(1), ({ const Value t138633[] = {y02_60598}; call(G.N3_922, undefined, t138633, uint32_t(1)); }), TX(69), ({ const Value t138634[] = {Value((num(x12_60599) - num(r4_60601)))}; call(G.N3_922, undefined, t138634, uint32_t(1)); }), TX(1), ({ const Value t138635[] = {y02_60598}; call(G.N3_922, undefined, t138635, uint32_t(1)); }), TX(90), ({ const Value t138636[] = {x12_60599}; call(G.N3_922, undefined, t138636, uint32_t(1)); }), TX(1), ({ const Value t138637[] = {y02_60598}; call(G.N3_922, undefined, t138637, uint32_t(1)); }), TX(67), ({ const Value t138638[] = {x12_60599}; call(G.N3_922, undefined, t138638, uint32_t(1)); }), TX(1), ({ const Value t138639[] = {add(y02_60598, r4_60601)}; call(G.N3_922, undefined, t138639, uint32_t(1)); }), TX(69), ({ const Value t138640[] = {x12_60599}; call(G.N3_922, undefined, t138640, uint32_t(1)); }), TX(1), ({ const Value t138641[] = {Value((num(y12_60600) - num(r4_60601)))}; call(G.N3_922, undefined, t138641, uint32_t(1)); }), TX(90), ({ const Value t138642[] = {x12_60599}; call(G.N3_922, undefined, t138642, uint32_t(1)); }), TX(1), ({ const Value t138643[] = {y12_60600}; call(G.N3_922, undefined, t138643, uint32_t(1)); }), TX(67), ({ const Value t138644[] = {Value((num(x12_60599) - num(r4_60601)))}; call(G.N3_922, undefined, t138644, uint32_t(1)); }), TX(1), ({ const Value t138645[] = {y12_60600}; call(G.N3_922, undefined, t138645, uint32_t(1)); }), TX(69), ({ const Value t138646[] = {add(x02_60597, r4_60601)}; call(G.N3_922, undefined, t138646, uint32_t(1)); }), TX(1), ({ const Value t138647[] = {y12_60600}; call(G.N3_922, undefined, t138647, uint32_t(1)); }), TX(90), ({ const Value t138648[] = {x02_60597}; call(G.N3_922, undefined, t138648, uint32_t(1)); }), TX(1), ({ const Value t138649[] = {y12_60600}; call(G.N3_922, undefined, t138649, uint32_t(1)); }), TX(67), ({ const Value t138650[] = {x02_60597}; call(G.N3_922, undefined, t138650, uint32_t(1)); }), TX(1), ({ const Value t138651[] = {Value((num(y12_60600) - num(r4_60601)))}; call(G.N3_922, undefined, t138651, uint32_t(1)); }), TX(69), ({ const Value t138652[] = {x02_60597}; call(G.N3_922, undefined, t138652, uint32_t(1)); }), TX(1), ({ const Value t138653[] = {add(y02_60598, r4_60601)}; call(G.N3_922, undefined, t138653, uint32_t(1)); }), TX(90), ({ const Value t138654[] = {x02_60597}; call(G.N3_922, undefined, t138654, uint32_t(1)); }), TX(1), ({ const Value t138655[] = {y02_60598}; call(G.N3_922, undefined, t138655, uint32_t(1)); }), TX(67), ({ const Value t138656[] = {add(x02_60597, r4_60601)}; call(G.N3_922, undefined, t138656, uint32_t(1)); }), TX(1), ({ const Value t138657[] = {y02_60598}; call(G.N3_922, undefined, t138657, uint32_t(1)); }), TX(91)});
}
// far 36629
Value w9307(const Call& c) { (void)c;     Value v_61381 = c[0]; Value t140929 = c[1]; if (t140929.undef()) t140929 = Value(0.0); Value x_61382 = t140929; 
return made(SHAPE(1503), {listed({add(Value(71.0), x_61382), v_61381}), listed({add(Value(98.0), x_61382), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61382), Value((num(v_61381) - 0.8))}), Value((num(v_61381) - 1.6)), Value(128.0)});
}
// wordAt 37640
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value w_61630 = c[0]; Value X_61631 = c[1]; Value what_61632 = c[2]; 
Value s2_61633 = ({ Value t141970 = G.SAY2_997; element(t141970, ({ const Value t141969[] = {w_61630, X_61631}; call(G.peopleAt_991, undefined, t141969, uint32_t(2)); })); });
return (truthy(s2_61633) ? element(s2_61633, what_61632) : ({ 0.0; undefined; }));
}
// save 38359
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142155 = G.stack2_1065; ({ const Value t142156[] = {G.kx_1063, G.ky_1064}; invoke(t142155, NM(2), SITE(85402), t142156, uint32_t(2)); }); });
(void)({ const Value t142157 = get(G.P_1053, NM(35), SITE(85403)); ({ const Value t142158[] = {self}; invoke(t142157, NM(516), SITE(85404), t142158, uint32_t(1)); }); });
return undefined;
}
// to 38916
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_62152 = c[0]; 
double d_62153 = (num(t_62152) - num(({ const Value t142799 = get(self, NM(174), SITE(85900)); !t142799.none() ? t142799 : t_62152; })));
(void)({ const Value t142800 = t_62152; set(self, NM(174), t142800, SITE(85901)); t142800; });
(void)({ const double t142801 = (((d_62153 > 0.0) && (d_62153 < 0.3)) ? d_62153 : 0.0); set(self, NM(2636), Value(t142801), SITE(85902)); t142801; });
({ const Value t142802 = self; const Value t142804 = get(t142802, NM(126), SITE(85903)); const double t142805 = (num(t142804) + 1.0); set(t142802, NM(126), Value(t142805), SITE(85904)); t142805; });
if (less(get(get(self, NM(302), SITE(85905)), NM(111), SITE(85906)), Value(400.0), 1)) {
(void)({ const Value t142806 = get(self, NM(302), SITE(85907)); invoke(t142806, NM(530), SITE(85908), nullptr, uint32_t(0)); });
}
return self;
}
// function 40800
Value w9613(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62709 = c.fn->held_()[0];  Value K2_62710 = c[0]; Value n3_62711 = c[1]; Value z_62712 = c[2]; Value i0_62713 = c[3]; Value N8_62714 = c[4]; Value x02_62715 = c[5]; Value dx_62716 = c[6]; Value SP_62717 = c[7]; Value Y_62718 = c[8]; 
if (truthy(({ const bool t143987 = equal(z_62712, Value(150.0)); !t143987 ? Value(t143987) : ({ const Value t143986 = get(({ Value t143984 = get(K2_62710, NM(646), SITE(86750)); element(t143984, get(K2_62710, NM(647), SITE(86751))); }), NM(90), SITE(86752)); truthy(t143986) ? t143986 : get(({ Value t143985 = get(K2_62710, NM(646), SITE(86753)); element(t143985, get(K2_62710, NM(649), SITE(86754))); }), NM(90), SITE(86755)); }); }))) {
(void)f539(K2_62710, i0_62713, N8_62714, x02_62715, dx_62716, SP_62717, Y_62718);
}
if (truthy(({ const bool t143991 = equal(z_62712, Value(95.0)); !t143991 ? Value(t143991) : ({ const Value t143990 = get(({ Value t143988 = get(K2_62710, NM(646), SITE(86756)); element(t143988, get(K2_62710, NM(647), SITE(86757))); }), NM(90), SITE(86758)); truthy(t143990) ? t143990 : get(({ Value t143989 = get(K2_62710, NM(646), SITE(86759)); element(t143989, get(K2_62710, NM(649), SITE(86760))); }), NM(90), SITE(86761)); }); }))) {
(void)f548(K2_62710, i0_62713, N8_62714, x02_62715, dx_62716, SP_62717, Y_62718);
}
Value R6_62719 = ({ const Value t143992[] = {K2_62710}; call(G.river_1197, undefined, t143992, uint32_t(1)); });
if (!truthy(R6_62719)) {
return undefined;
}
if (equal(z_62712, Value(53.0))) {
{
double G22_62744 = 44.0; double m3_62745 = ({ Value t143993 = get(K2_62710, NM(116), SITE(86762)); (num(t143993) / num(add(Value(54.0), get(K2_62710, NM(587), SITE(86763))))); });
{ Box* i_62746 = box(Value(std::floor(((num(get(K2_62710, NM(103), SITE(86764))) - 110.0) / G22_62744))));
for (bool t143994 = false;; t143994 = true) { if (t143994) { i_62746 = box(i_62746->v); (i_62746->v = Value((num(i_62746->v) + 1.0)));
 } if (!({ Value t143995 = i_62746->v; less(t143995, Value(std::ceil((num(add(get(K2_62710, NM(103), SITE(86765)), Value(200.0))) / G22_62744))), 2); })) break;
{
double X_62747 = (num(add(i_62746->v, Value(0.5))) * G22_62744);
if ((({ Value t143997 = ({ const Value t143996[] = {K2_62710, Value((X_62747 + 27.0))}; call(G.PX0_1202, undefined, t143996, uint32_t(2)); }); less(t143997, Value((num(get(get(K2_62710, NM(476), SITE(86766)), NM(7), SITE(86767))) - 20.0)), 0); }) || ({ Value t143999 = ({ const Value t143998[] = {K2_62710, Value((X_62747 - 27.0))}; call(G.PX0_1202, undefined, t143998, uint32_t(2)); }); less(t143999, add(get(K2_62710, NM(595), SITE(86768)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t144008 = ({ const bool t144005 = (less(({ const Value t144000[] = {get(get(K2_62710, NM(500), SITE(86769)), NM(492), SITE(86770)), Value(X_62747)}; call(terrace4_62709, undefined, t144000, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t144001 = get(K2_62710, NM(500), SITE(86771)); ({ const Value t144002[] = {Value(X_62747), Value(function(w9614, "", 1, {}, 2))}; invoke(t144001, NM(267), SITE(86772), t144002, uint32_t(2)); }); }), Value(0.9), 0)); t144005 ? Value(t144005) : ({ const Value t144003 = get(K2_62710, NM(450), SITE(86773)); ({ const Value t144004[] = {Value(function(w9615, "", 1, {Value(X_62747)}, 2))}; invoke(t144003, NM(73), SITE(86774), t144004, uint32_t(1)); }); }); }); truthy(t144008) ? t144008 : Value(!truthy(({ const Value t144006 = K2_62710; ({ const Value t144007[] = {Value(X_62747), Value(45.0)}; invoke(t144006, NM(598), SITE(86775), t144007, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t144012 = made(SHAPE(1220), {i_62746->v}); f552(K2_62710, t144012, made(SHAPE(1521), {Value(m3_62745), Value(X_62747), Value(54.0), Value(function(w9616, "r", 1, {K2_62710, Value(reinterpret_cast<uint64_t>(i_62746), 0)}, 2)), ({ const Value t144009[] = {K2_62710, Value(X_62747)}; call(G.ground2_1203, undefined, t144009, uint32_t(2)); }), ({ const Value t144010 = K2_62710; ({ const Value t144011[] = {get(K2_62710, NM(49), SITE(86776)), Value(0.8)}; invoke(t144010, NM(555), SITE(86777), t144011, uint32_t(2)); }); }), Value(function(w9617, "fill", 1, {K2_62710}, 2))})); });
}
} }
return undefined;
}
}
const Value t144013 = K2_62710; needObject(t144013); Value c2_62720 = get(t144013, NM(186), SITE(86778)); Value L5_62721 = get(t144013, NM(207), SITE(86779)); Value world_62722 = get(t144013, NM(500), SITE(86780)); Value land2_62723 = get(t144013, NM(104), SITE(86781)); Value PX_62724 = get(t144013, NM(592), SITE(86782)); Value PY_62725 = get(t144013, NM(593), SITE(86783)); Value css12_62726 = get(t144013, NM(555), SITE(86784)); Value mixc18_62727 = get(t144013, NM(556), SITE(86785)); Value tone3_62728 = get(t144013, NM(372), SITE(86786)); Value box11_62729 = get(t144013, NM(476), SITE(86787)); Value right2_62730 = get(t144013, NM(595), SITE(86788)); Value f3_62731 = get(t144013, NM(116), SITE(86789)); Value dz_62732 = get(t144013, NM(587), SITE(86790)); double doy_62733 = Jmod(num(({ Value t144014 = get(world_62722, NM(629), SITE(86791)); add(t144014, Value((num(get(get(K2_62710, NM(268), SITE(86792)), NM(174), SITE(86793))) / 24.0))); })), 365.0);
if (((equal(z_62712, Value(900.0)) || equal(z_62712, Value(1800.0))) || equal(z_62712, Value(480.0)))) {
{
double z2_62752 = (equal(z_62712, Value(1800.0)) ? 900.0 : (equal(z_62712, Value(900.0)) ? 480.0 : 260.0)); double W9_62753 = (equal(z_62712, Value(1800.0)) ? 300.0 : (equal(z_62712, Value(900.0)) ? 150.0 : 90.0)); double a2_62754 = (std::floor(((num(i0_62713) * num(dx_62716)) / W9_62753)) - 1.0); double b_62755 = (std::ceil(((num(add(i0_62713, N8_62714)) * num(dx_62716)) / W9_62753)) + 1.0); double dx2_62757 = ((num(get(K2_62710, NM(1589), SITE(86794))) * z2_62752) / num(f3_62731)); Value vine2_62759 = ({ const Value t144015[] = {Value(doy_62733)}; call(G.VINES_1201, undefined, t144015, uint32_t(1)); }); double wide4_62760 = (((equal(z_62712, Value(480.0)) && !truthy(get(({ Value t144016 = get(K2_62710, NM(646), SITE(86795)); element(t144016, get(K2_62710, NM(647), SITE(86796))); }), NM(1985), SITE(86797)))) && !truthy(get(({ Value t144017 = get(K2_62710, NM(646), SITE(86798)); element(t144017, get(K2_62710, NM(649), SITE(86799))); }), NM(1985), SITE(86800)))) ? 0.4 : 0.9);
{ Box* i_62765 = box(Value(a2_62754));
for (bool t144018 = false;; t144018 = true) { if (t144018) { i_62765 = box(i_62765->v); (i_62765->v = Value((num(i_62765->v) + 1.0)));
 } if (!less(i_62765->v, Value(b_62755), 2)) break;
{
double X_62766 = (num(i_62765->v) * W9_62753);
if ((less(f9620(0.0, world_62722, i_62765, n3_62711), Value(wide4_62760), 1) || !truthy(({ const Value t144019 = world_62722; ({ const Value t144020[] = {Value((X_62766 + (W9_62753 / 2.0))), Value(function(w9621, "", 1, {}, 2))}; invoke(t144019, NM(267), SITE(86801), t144020, uint32_t(2)); }); })))) {
continue;
}
double xb_62768 = (X_62766 + (W9_62753 * (0.82 + (0.18 * num(f9620(1.0, world_62722, i_62765, n3_62711)))))); double top4_62769 = (equal(z_62712, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9620(2.0, world_62722, i_62765, n3_62711))))); double low9_62770 = (equal(z_62712, Value(480.0)) ? 0.6 : 0.97); Value L1_62771 = ({ const Value t144021[] = {Value(X_62766), z_62712}; call(PX_62724, undefined, t144021, uint32_t(2)); }); Value R1_62772 = ({ const Value t144022[] = {Value(xb_62768), z_62712}; call(PX_62724, undefined, t144022, uint32_t(2)); }); Value l2_62773 = ({ const Value t144023[] = {Value(X_62766), Value(z2_62752)}; call(PX_62724, undefined, t144023, uint32_t(2)); }); Value r22_62774 = ({ const Value t144024[] = {Value(xb_62768), Value(z2_62752)}; call(PX_62724, undefined, t144024, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62772), num(r22_62774))), get(box11_62729, NM(7), SITE(86802)), 0) || less(Value(Jmin(num(L1_62771), num(l2_62773))), right2_62730, 1))) {
continue;
}
Value ya_62775 = f9618(X_62766, dx_62716, i0_62713, N8_62714, Y_62718); Value yb_62776 = f9618(xb_62768, dx_62716, i0_62713, N8_62714, Y_62718); Value yc_62777 = f9619(X_62766, PY_62725, land2_62723, n3_62711, f3_62731, dx2_62757, z2_62752); Value yd_62778 = f9619(xb_62768, PY_62725, land2_62723, n3_62711, f3_62731, dx2_62757, z2_62752);
if ((less(yc_62777, add(ya_62775, Value(5.0)), 0) || less(yd_62778, add(yb_62776, Value(5.0)), 0))) {
continue;
}
Value q2_62779 = ({ const Value t144025 = K2_62710; ({ const Value t144026[] = {({ const Value t144027 = L5_62721; ({ const Value t144028[] = {({ const Value t144029[] = {Value(double(i32((num(f9620(3.0, world_62722, i_62765, n3_62711)) * 3.0)) | i32(0.0)))}; call(vine2_62759, undefined, t144029, uint32_t(1)); })}; invoke(t144027, NM(193), SITE(86803), t144028, uint32_t(1)); }); })}; invoke(t144025, NM(584), SITE(86804), t144026, uint32_t(1)); }); }); Value col_62780 = ({ const Value t144030[] = {z_62712, q2_62779}; call(tone3_62728, undefined, t144030, uint32_t(2)); });
(void)({ const Value t144031 = c2_62720; invoke(t144031, NM(119), SITE(86805), nullptr, uint32_t(0)); });
for (Walk t144032(listed({listed({Value(0.0), Value(top4_62769)}), listed({Value(0.5), Value((top4_62769 - 0.05))}), listed({Value(1.0), Value((top4_62769 + 0.05))}), listed({Value(1.0), Value(low9_62770)}), listed({Value(0.0), Value(low9_62770)})})); t144032.next();) { const Value t144033 = listOf(t144032.now()); Value u_62788 = element(t144033, 0.0); Value v_62789 = element(t144033, 1.0);
(void)({ const Value t144034 = c2_62720; ({ Arr* t144035 = array(1); spread(t144035, f9622(u_62788, v_62789, L1_62771, R1_62772, l2_62773, r22_62774, ya_62775, yb_62776, yc_62777, yd_62778)); const Value t144035r = invoke(t144034, NM(276), SITE(86806), t144035->a, uint32_t(t144035->n)); keep(t144035); t144035r; }); });
}
(void)({ const Value t144036 = c2_62720; invoke(t144036, NM(277), SITE(86807), nullptr, uint32_t(0)); });
(void)({ const Value t144038 = ({ const Value t144037[] = {col_62780, Value(0.95)}; call(css12_62726, undefined, t144037, uint32_t(2)); }); set(c2_62720, NM(27), t144038, SITE(86808)); t144038; });
(void)({ const Value t144039[] = {Value(function(w9623, "", 0, {c2_62720}, 2))}; call(G.plain2_1087, undefined, t144039, uint32_t(1)); });
double w_62782 = std::fabs((num(R1_62772) - num(L1_62771))); Value k_62783 = ({ const Value t144040[] = {Value(Jround((w_62782 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t144040, uint32_t(3)); });
(void)({ const Value t144041 = c2_62720; invoke(t144041, NM(119), SITE(86809), nullptr, uint32_t(0)); });
{ double e_62790 = 1.0;
for (; less(Value(e_62790), k_62783, 0); (e_62790 = (e_62790 + 1.0))) {
{
double u_62791 = (e_62790 / num(k_62783));
(void)({ const Value t144043 = c2_62720; ({ Arr* t144044 = array(1); spread(t144044, f9622(Value(u_62791), Value(top4_62769), L1_62771, R1_62772, l2_62773, r22_62774, ya_62775, yb_62776, yc_62777, yd_62778)); const Value t144044r = invoke(t144043, NM(326), SITE(86810), t144044->a, uint32_t(t144044->n)); keep(t144044); t144044r; }); });
(void)({ const Value t144045 = c2_62720; ({ Arr* t144046 = array(1); spread(t144046, f9622(Value((u_62791 + (0.04 * (num(f9620(4.0, world_62722, i_62765, n3_62711)) - 0.5)))), Value(low9_62770), L1_62771, R1_62772, l2_62773, r22_62774, ya_62775, yb_62776, yc_62777, yd_62778)); const Value t144046r = invoke(t144045, NM(276), SITE(86811), t144046->a, uint32_t(t144046->n)); keep(t144046); t144046r; }); });
}
} }
(void)({ const Value t144049 = ({ const Value t144047[] = {({ const Value t144048[] = {col_62780, get(L5_62721, NM(104), SITE(86812)), Value(0.55)}; call(mixc18_62727, undefined, t144048, uint32_t(3)); }), Value(0.55)}; call(css12_62726, undefined, t144047, uint32_t(2)); }); set(c2_62720, NM(289), t144049, SITE(86813)); t144049; });
(void)({ const double t144050 = 0.8; set(c2_62720, NM(290), Value(t144050), SITE(86814)); t144050; });
(void)({ const Value t144051 = c2_62720; invoke(t144051, NM(291), SITE(86815), nullptr, uint32_t(0)); });
if ((equal(z_62712, Value(900.0)) && less(f9620(5.0, world_62722, i_62765, n3_62711), Value(0.75), 0))) {
{
(void)({ const Value t144052 = c2_62720; invoke(t144052, NM(119), SITE(86816), nullptr, uint32_t(0)); });
for (Walk t144053(listed({Value(0.42), Value(0.7)})); t144053.next();) { Value v_62792 = t144053.now();
{
(void)({ const Value t144054 = c2_62720; ({ Arr* t144055 = array(1); spread(t144055, f9622(Value(0.0), v_62792, L1_62771, R1_62772, l2_62773, r22_62774, ya_62775, yb_62776, yc_62777, yd_62778)); const Value t144055r = invoke(t144054, NM(326), SITE(86817), t144055->a, uint32_t(t144055->n)); keep(t144055); t144055r; }); });
(void)({ const Value t144056 = c2_62720; ({ Arr* t144057 = array(1); spread(t144057, f9622(Value(0.5), add(v_62792, Value((0.03 * num(f9620(6.0, world_62722, i_62765, n3_62711))))), L1_62771, R1_62772, l2_62773, r22_62774, ya_62775, yb_62776, yc_62777, yd_62778)); const Value t144057r = invoke(t144056, NM(276), SITE(86818), t144057->a, uint32_t(t144057->n)); keep(t144057); t144057r; }); });
(void)({ const Value t144058 = c2_62720; ({ Arr* t144059 = array(1); spread(t144059, f9622(Value(1.0), v_62792, L1_62771, R1_62772, l2_62773, r22_62774, ya_62775, yb_62776, yc_62777, yd_62778)); const Value t144059r = invoke(t144058, NM(276), SITE(86819), t144059->a, uint32_t(t144059->n)); keep(t144059); t144059r; }); });
}
}
(void)({ const Value t144064 = ({ const Value t144060[] = {({ const Value t144061[] = {z_62712, ({ const Value t144062 = L5_62721; ({ const Value t144063[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t144062, NM(193), SITE(86820), t144063, uint32_t(1)); }); })}; call(tone3_62728, undefined, t144061, uint32_t(2)); }), Value(0.8)}; call(css12_62726, undefined, t144060, uint32_t(2)); }); set(c2_62720, NM(289), t144064, SITE(86821)); t144064; });
(void)({ const double t144065 = 1.0; set(c2_62720, NM(290), Value(t144065), SITE(86822)); t144065; });
(void)({ const Value t144066 = c2_62720; invoke(t144066, NM(291), SITE(86823), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62712, Value(260.0))) {
return undefined;
}
Value top3_62734 = Value(array()); double step5_62735 = 8.0;
bool any2_62736 = false;
{ double i_62793 = std::floor((num(({ Value t144071 = get(K2_62710, NM(103), SITE(86824)); add(t144071, Value((({ double t144070 = ({ double t144069 = (num(get(box11_62729, NM(7), SITE(86825))) - 20.0); (t144069 - num(({ const Value t144068[] = {get(K2_62710, NM(103), SITE(86826)), Value(300.0)}; call(PX_62724, undefined, t144068, uint32_t(2)); }))); }); (t144070 * num(add(Value(300.0), dz_62732))); }) / num(f3_62731)))); })) / step5_62735)); Value x_62794 = Value((-9000000000.0));
for (; ({ Value t144072 = x_62794; less(t144072, add(right2_62730, Value(20.0)), 2); }); (i_62793 = (i_62793 + 1.0))) {
{
(void)(x_62794 = ({ const Value t144073[] = {Value((i_62793 * step5_62735)), Value(300.0)}; call(PX_62724, undefined, t144073, uint32_t(2)); }));
Value zf_62795 = Value(300.0);
{ double e_62798 = 0.0;
for (; (e_62798 < 2.0); (e_62798 = (e_62798 + 1.0))) {
{
Value X2_62799 = ({ Value t144078 = get(K2_62710, NM(103), SITE(86827)); add(t144078, Value((({ double t144077 = ({ Value t144076 = x_62794; (num(t144076) - num(({ const Value t144075[] = {get(K2_62710, NM(103), SITE(86828)), Value(30.0)}; call(PX_62724, undefined, t144075, uint32_t(2)); }))); }); (t144077 * num(add(zf_62795, dz_62732))); }) / num(f3_62731)))); });
(void)(zf_62795 = ({ const Value t144079[] = {world_62722, X2_62799}; call(G.far3_1205, undefined, t144079, uint32_t(2)); }));
}
} }
Value X_62796 = ({ Value t144083 = get(K2_62710, NM(103), SITE(86829)); add(t144083, Value((({ double t144082 = ({ Value t144081 = x_62794; (num(t144081) - num(({ const Value t144080[] = {get(K2_62710, NM(103), SITE(86830)), Value(30.0)}; call(PX_62724, undefined, t144080, uint32_t(2)); }))); }); (t144082 * num(add(zf_62795, dz_62732))); }) / num(f3_62731)))); }); Value y_62797 = ({ const Value t144084[] = {get(R6_62719, NM(702), SITE(86831)), zf_62795}; call(PY_62725, undefined, t144084, uint32_t(2)); });
if (less(zf_62795, Value(84.0), 1)) {
(void)(any2_62736 = true);
}
(void)({ const Value t144085 = top3_62734; ({ const Value t144086[] = {listed({x_62794, y_62797, X_62796})}; invoke(t144085, NM(2), SITE(86832), t144086, uint32_t(1)); }); });
}
} }
if (!any2_62736) {
return undefined;
}
Value y12_62737 = ({ const Value t144087[] = {get(R6_62719, NM(702), SITE(86833)), Value(78.0)}; call(PY_62725, undefined, t144087, uint32_t(2)); }); double y02_62738 = num(({ const Value t144088 = global(NM(14), SITE(86834)); ({ Arr* t144089 = array(1); spread(t144089, ({ const Value t144090 = top3_62734; ({ const Value t144091[] = {Value(function(w9624, "", 1, {}, 2))}; invoke(t144090, NM(16), SITE(86835), t144091, uint32_t(1)); }); })); const Value t144089r = invoke(t144088, NM(134), SITE(86836), t144089->a, uint32_t(t144089->n)); keep(t144089); t144089r; }); })); Value g_62739 = ({ const Value t144092 = c2_62720; ({ const Value t144093[] = {Value(0.0), Value(y02_62738), Value(0.0), Value(Jmax(num(y12_62737), (y02_62738 + 4.0)))}; invoke(t144092, NM(301), SITE(86837), t144093, uint32_t(4)); }); }); Value slope2_62740 = ({ const Value t144094[] = {({ const Value t144095[] = {Value(500.0)}; call(tone3_62728, undefined, t144095, uint32_t(1)); }), get(L5_62721, NM(104), SITE(86838)), Value(0.35)}; call(mixc18_62727, undefined, t144094, uint32_t(3)); }); Value sky3_62741 = ({ const Value t144096[] = {get(L5_62721, NM(13), SITE(86839)), get(L5_62721, NM(579), SITE(86840)), Value(0.55)}; call(mixc18_62727, undefined, t144096, uint32_t(3)); }); Value body3_62742 = ({ const Value t144097 = get(R6_62719, NM(168), SITE(86841)); truthy(t144097) ? t144097 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62743 = ({ const Value t144098[] = {sky3_62741, ({ const Value t144099 = L5_62721; ({ const Value t144100[] = {body3_62742}; invoke(t144099, NM(193), SITE(86842), t144100, uint32_t(1)); }); }), Value((truthy(get(R6_62719, NM(168), SITE(86843))) ? 0.62 : 0.45))}; call(mixc18_62727, undefined, t144098, uint32_t(3)); });
(void)({ const Value t144101 = g_62739; ({ const Value t144102[] = {Value(0.0), ({ const Value t144103[] = {({ const Value t144104[] = {slope2_62740, deep4_62743, Value((truthy(get(R6_62719, NM(168), SITE(86844))) ? 0.6 : 0.25))}; call(mixc18_62727, undefined, t144104, uint32_t(3)); })}; call(css12_62726, undefined, t144103, uint32_t(1)); })}; invoke(t144101, NM(45), SITE(86845), t144102, uint32_t(2)); }); });
(void)({ const Value t144105 = g_62739; ({ const Value t144106[] = {Value(0.3), ({ const Value t144107[] = {({ const Value t144108[] = {slope2_62740, deep4_62743, Value((truthy(get(R6_62719, NM(168), SITE(86846))) ? 0.88 : 0.72))}; call(mixc18_62727, undefined, t144108, uint32_t(3)); })}; call(css12_62726, undefined, t144107, uint32_t(1)); })}; invoke(t144105, NM(45), SITE(86847), t144106, uint32_t(2)); }); });
(void)({ const Value t144109 = g_62739; ({ const Value t144110[] = {Value(0.75), ({ const Value t144111[] = {deep4_62743}; call(css12_62726, undefined, t144111, uint32_t(1)); })}; invoke(t144109, NM(45), SITE(86848), t144110, uint32_t(2)); }); });
(void)({ const Value t144112 = g_62739; ({ const Value t144113[] = {Value(1.0), ({ const Value t144114[] = {({ const Value t144115[] = {deep4_62743, get(L5_62721, NM(104), SITE(86849)), Value(0.3)}; call(mixc18_62727, undefined, t144115, uint32_t(3)); })}; call(css12_62726, undefined, t144114, uint32_t(1)); })}; invoke(t144112, NM(45), SITE(86850), t144113, uint32_t(2)); }); });
(void)({ const Value t144116 = c2_62720; invoke(t144116, NM(119), SITE(86851), nullptr, uint32_t(0)); });
(void)({ const Value t144117 = c2_62720; ({ const Value t144118[] = {element(element(top3_62734, 0.0), 0.0), y12_62737}; invoke(t144117, NM(326), SITE(86852), t144118, uint32_t(2)); }); });
for (Walk t144119(top3_62734); t144119.next();) { const Value t144120 = listOf(t144119.now()); Value x_62801 = element(t144120, 0.0); Value y_62802 = element(t144120, 1.0);
(void)({ const Value t144121 = c2_62720; ({ const Value t144122[] = {x_62801, y_62802}; invoke(t144121, NM(276), SITE(86853), t144122, uint32_t(2)); }); });
}
(void)({ const Value t144123 = c2_62720; ({ const Value t144124[] = {element(({ const Value t144125 = top3_62734; ({ const Value t144126[] = {Value((-1.0))}; invoke(t144125, NM(81), SITE(86854), t144126, uint32_t(1)); }); }), 0.0), y12_62737}; invoke(t144123, NM(276), SITE(86855), t144124, uint32_t(2)); }); });
(void)({ const Value t144127 = c2_62720; invoke(t144127, NM(277), SITE(86856), nullptr, uint32_t(0)); });
(void)({ const Value t144128 = g_62739; set(c2_62720, NM(27), t144128, SITE(86857)); t144128; });
(void)({ const Value t144129 = c2_62720; invoke(t144129, NM(204), SITE(86858), nullptr, uint32_t(0)); });
(void)f524(K2_62710, MISSING);
(void)({ const Value t144130 = c2_62720; invoke(t144130, NM(119), SITE(86859), nullptr, uint32_t(0)); });
(void)({ const Value t144131 = top3_62734; ({ const Value t144132[] = {Value(function(w9625, "", 2, {c2_62720}, 2))}; invoke(t144131, NM(21), SITE(86860), t144132, uint32_t(1)); }); });
(void)({ const Value t144135 = ({ const Value t144133[] = {({ const Value t144134[] = {get(K2_62710, NM(49), SITE(86861)), slope2_62740, Value(0.3)}; call(mixc18_62727, undefined, t144134, uint32_t(3)); }), Value(0.6)}; call(css12_62726, undefined, t144133, uint32_t(2)); }); set(c2_62720, NM(289), t144135, SITE(86862)); t144135; });
(void)({ const double t144136 = 0.9; set(c2_62720, NM(290), Value(t144136), SITE(86863)); t144136; });
(void)({ const Value t144137 = c2_62720; invoke(t144137, NM(291), SITE(86864), nullptr, uint32_t(0)); });
(void)({ const Value t144138 = c2_62720; invoke(t144138, NM(35), SITE(86865), nullptr, uint32_t(0)); });
(void)({ const Value t144139 = c2_62720; invoke(t144139, NM(119), SITE(86866), nullptr, uint32_t(0)); });
(void)({ const Value t144140 = c2_62720; ({ const Value t144141[] = {element(element(top3_62734, 0.0), 0.0), y12_62737}; invoke(t144140, NM(326), SITE(86867), t144141, uint32_t(2)); }); });
for (Walk t144142(top3_62734); t144142.next();) { const Value t144143 = listOf(t144142.now()); Value x_62806 = element(t144143, 0.0); Value y_62807 = element(t144143, 1.0);
(void)({ const Value t144144 = c2_62720; ({ const Value t144145[] = {x_62806, y_62807}; invoke(t144144, NM(276), SITE(86868), t144145, uint32_t(2)); }); });
}
(void)({ const Value t144146 = c2_62720; ({ const Value t144147[] = {element(({ const Value t144148 = top3_62734; ({ const Value t144149[] = {Value((-1.0))}; invoke(t144148, NM(81), SITE(86869), t144149, uint32_t(1)); }); }), 0.0), y12_62737}; invoke(t144146, NM(276), SITE(86870), t144147, uint32_t(2)); }); });
(void)({ const Value t144150 = c2_62720; invoke(t144150, NM(121), SITE(86871), nullptr, uint32_t(0)); });
(void)({ const Value t144151[] = {K2_62710, made(SHAPE(524), {get(R6_62719, NM(702), SITE(86872)), Value(80.0), Value(Jmax(120.0, num(({ const Value t144152 = global(NM(14), SITE(86873)); ({ Arr* t144153 = array(1); spread(t144153, ({ const Value t144154 = top3_62734; ({ const Value t144155[] = {Value(function(w9626, "", 1, {world_62722}, 2))}; invoke(t144154, NM(16), SITE(86874), t144155, uint32_t(1)); }); })); const Value t144153r = invoke(t144152, NM(130), SITE(86875), t144153->a, uint32_t(t144153->n)); keep(t144153); t144153r; }); })))), Value(91.0), body3_62742})}; call(G.waves_7336, undefined, t144151, uint32_t(2)); });
(void)({ const Value t144156 = c2_62720; invoke(t144156, NM(40), SITE(86876), nullptr, uint32_t(0)); });
return undefined;
}
// function 42344
Value w9788(const Call& c) { (void)c;   const Value box11_63549 = c.fn->held_()[0]; const Value W9_63550 = c.fn->held_()[1];  const Value t146117 = listOf(c[0]); Value x_63560 = element(t146117, 0.0); Value o_63561 = element(t146117, 1.0); 
Value b_63562 = ({ const Value t146118[] = {add(o_63561, Value(6.4))}; call(box11_63549, undefined, t146118, uint32_t(1)); }); Value y_63563 = ({ const Value t146119 = W9_63550; ({ const Value t146120[] = {o_63561}; invoke(t146119, NM(140), SITE(88116), t146120, uint32_t(1)); }); });
return listed({({ const Value t146121 = b_63562; ({ const Value t146122[] = {x_63560}; invoke(t146121, NM(477), SITE(88117), t146122, uint32_t(1)); }); }), ({ const Value t146123 = b_63562; ({ const Value t146124[] = {y_63563}; invoke(t146123, NM(560), SITE(88118), t146124, uint32_t(1)); }); }), ({ const Value t146125 = b_63562; ({ const Value t146126[] = {add(y_63563, get(W9_63550, NM(174), SITE(88119)))}; invoke(t146125, NM(560), SITE(88120), t146126, uint32_t(1)); }); }), ({ const Value t146127 = b_63562; ({ const Value t146128[] = {add(y_63563, Value(0.09))}; invoke(t146127, NM(560), SITE(88121), t146128, uint32_t(1)); }); }), ({ const Value t146129 = b_63562; ({ const Value t146130[] = {add(y_63563, Value(0.19))}; invoke(t146129, NM(560), SITE(88122), t146130, uint32_t(1)); }); })});
}
// function 42514
Value w9815(const Call& c) { (void)c;     Value __63679 = c[0]; Value e_63680 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63680) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63680) * 1.75))), Value(6.9)})});
}
// lorries 42580
Value w9825(const Call& c) { (void)c;     Value K2_63723 = c[0]; Value i_63724 = c[1]; Value T6_63725 = c[2]; 
Value P15_63726 = f477(K2_63723, T6_63725, undefined); const Value t146645 = K2_63723; needObject(t146645); Value L5_63727 = get(t146645, NM(207), SITE(88409)); bool dusk5_63728 = less(get(L5_63727, NM(65), SITE(88410)), Value(0.1), 1); Value C7_63729 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63730 = 0.0;
for (; (e_63730 < 7.0); (e_63730 = (e_63730 + 1.0))) {
{
double x_63731 = ((-13.6) + (e_63730 * 3.9)); Value q2_63732 = element(C7_63729, Jmod(num(({ double t146647 = (e_63730 * 3.0); add(Value(t146647), get(i_63724, NM(492), SITE(88411))); })), 8.0)); double sleeps_63733 = Jmod(num(({ double t146648 = e_63730; add(Value(t146648), get(i_63724, NM(492), SITE(88412))); })), 3.0);
(void)({ const Value t146649 = P15_63726; ({ const Value t146650[] = {Value(x_63731), Value(0.2), Value(2.5), Value(3.8), q2_63732}; invoke(t146649, NM(476), SITE(88413), t146650, uint32_t(5)); }); });
(void)({ const Value t146651 = P15_63726; ({ const Value t146652[] = {Value((x_63731 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63733) ? ({ const Value t146653 = K2_63723; ({ const Value t146654[] = {({ const Value t146655 = K2_63723; ({ const Value t146656[] = {({ const Value t146657 = L5_63727; ({ const Value t146658[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146657, NM(193), SITE(88414), t146658, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146659 = L5_63727; ({ const Value t146660[] = {Value((0.3 + (0.1 * e_63730))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146659, NM(220), SITE(88415), t146660, uint32_t(4)); }); }))))}; invoke(t146655, NM(556), SITE(88416), t146656, uint32_t(3)); }); })}; invoke(t146653, NM(555), SITE(88417), t146654, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146651, NM(476), SITE(88418), t146652, uint32_t(6)); }); });
(void)({ const Value t146661 = P15_63726; ({ const Value t146662[] = {Value((x_63731 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146661, NM(476), SITE(88419), t146662, uint32_t(6)); }); });
(void)({ const Value t146663 = P15_63726; ({ const Value t146664[] = {Value((x_63731 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146663, NM(476), SITE(88420), t146664, uint32_t(6)); }); });
(void)({ const Value t146665 = P15_63726; ({ const Value t146666[] = {Value(x_63731), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146665, NM(476), SITE(88421), t146666, uint32_t(6)); }); });
for (Walk t146667(listed({Value(0.15), Value(1.95)})); t146667.next();) { Value u_63734 = t146667.now();
(void)({ const Value t146668 = P15_63726; ({ const Value t146669[] = {add(Value(x_63731), u_63734), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146668, NM(476), SITE(88422), t146669, uint32_t(6)); }); });
}
for (Walk t146670(listed({Value(0.05), Value(2.0)})); t146670.next();) { Value u_63735 = t146670.now();
(void)({ const Value t146671 = P15_63726; ({ const Value t146672[] = {add(Value(x_63731), u_63735), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146671, NM(476), SITE(88423), t146672, uint32_t(6)); }); });
}
for (Walk t146673(listed({Value((-0.22)), Value(2.5)})); t146673.next();) { Value u_63736 = t146673.now();
(void)({ const Value t146674 = P15_63726; ({ const Value t146675[] = {add(Value(x_63731), u_63736), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146674, NM(476), SITE(88424), t146675, uint32_t(6)); }); });
}
if (dusk5_63728) {
for (Walk t146676(listed({Value(0.2), Value(2.3)})); t146676.next();) { Value u_63737 = t146676.now();
(void)({ const Value t146677 = P15_63726; ({ const Value t146678[] = {add(Value(x_63731), u_63737), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146677, NM(133), SITE(88425), t146678, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 43183
Value w9877(const Call& c) { (void)c;     Value p_64011 = c[0]; 
return element(p_64011, 0.0);
}
// langlauf 43815
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64269 = c[0]; Value q2_64270 = c[1]; Value T6_64271 = c[2]; 
const Value t148097 = K2_64269; needObject(t148097); Value c2_64272 = get(t148097, NM(186), SITE(89465)); Value css12_64273 = get(t148097, NM(555), SITE(89466)); Value L5_64274 = get(t148097, NM(207), SITE(89467));
{ double j_64275 = 0.0;
for (; ({ double t148101 = j_64275; (t148101 < (2.0 + (num(({ const Value t148099 = T6_64271; ({ const Value t148100[] = {Value(1.0)}; invoke(t148099, NM(61), SITE(89468), t148100, uint32_t(1)); }); })) * 3.0))); }); (j_64275 = (j_64275 + 1.0))) {
{
Value a2_64276 = ({ const Value t148102[] = {K2_64269, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t148103 = T6_64271; ({ const Value t148104[] = {Value(j_64275)}; invoke(t148103, NM(61), SITE(89469), t148104, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t148105 = T6_64271; ({ const Value t148106[] = {Value((j_64275 + 4.0))}; invoke(t148105, NM(61), SITE(89470), t148106, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148102, uint32_t(5)); }); Value X_64277 = ({ Value t148107 = get(q2_64270, NM(103), SITE(89471)); add(t148107, get(a2_64276, NM(7), SITE(89472))); }); const Value t148110 = listOf(({ const Value t148108 = T6_64271; ({ const Value t148109[] = {X_64277}; invoke(t148108, NM(81), SITE(89473), t148109, uint32_t(1)); }); })); Value x_64278 = element(t148110, 0.0); Value y_64279 = element(t148110, 1.0); Value m3_64280 = get(T6_64271, NM(302), SITE(89474));
(void)({ const Value t148111 = K2_64269; ({ const Value t148112[] = {X_64277, get(q2_64270, NM(493), SITE(89475)), ({ Obj* t148113 = object(7); copyInto(t148113, ({ const Value t148114 = K2_64269; ({ const Value t148115[] = {({ Value t148116 = get(q2_64270, NM(495), SITE(89476)); add(t148116, Value(j_64275)); })}; invoke(t148114, NM(631), SITE(89477), t148115, uint32_t(1)); }); })); t148113->put(NM(496), Value((num(get(a2_64276, NM(474), SITE(89478))) * 1.15))); t148113->put(NM(370), get(a2_64276, NM(370), SITE(89479))); t148113->put(NM(84), TX(1070)); t148113->put(NM(297), Value(3.0)); t148113->put(NM(469), ({ Value t148118 = G.HATS_1355; element(t148118, Jmod(double(i32(num(({ Value t148117 = get(q2_64270, NM(495), SITE(89480)); add(t148117, Value(j_64275)); }))) & i32(7.0)), 5.0)); })); t148113->put(NM(510), get(({ const Value t148119 = K2_64269; ({ const Value t148120[] = {({ Value t148121 = get(q2_64270, NM(495), SITE(89481)); add(t148121, Value(j_64275)); })}; invoke(t148119, NM(631), SITE(89482), t148120, uint32_t(1)); }); }), NM(460), SITE(89483))); Value{t148113}; })}; invoke(t148111, NM(505), SITE(89484), t148112, uint32_t(3)); }); });
(void)({ const Value t148127 = ({ const Value t148122[] = {({ const Value t148123 = K2_64269; ({ const Value t148124[] = {({ const Value t148125 = L5_64274; ({ const Value t148126[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t148125, NM(193), SITE(89485), t148126, uint32_t(1)); }); }), get(L5_64274, NM(49), SITE(89486)), Value(0.2)}; invoke(t148123, NM(556), SITE(89487), t148124, uint32_t(3)); }); })}; call(css12_64273, undefined, t148122, uint32_t(1)); }); set(c2_64272, NM(289), t148127, SITE(89488)); t148127; });
(void)({ const double t148128 = Jmax(1.0, (0.06 * num(m3_64280))); set(c2_64272, NM(290), Value(t148128), SITE(89489)); t148128; });
(void)({ const Value t148129 = c2_64272; invoke(t148129, NM(119), SITE(89490), nullptr, uint32_t(0)); });
(void)({ const Value t148130 = c2_64272; ({ const Value t148131[] = {Value((num(x_64278) - (0.9 * num(m3_64280)))), add(y_64279, Value(0.5))}; invoke(t148130, NM(326), SITE(89491), t148131, uint32_t(2)); }); });
(void)({ const Value t148132 = c2_64272; ({ const Value t148133[] = {add(x_64278, Value((0.9 * num(m3_64280)))), add(y_64279, Value(0.5))}; invoke(t148132, NM(276), SITE(89492), t148133, uint32_t(2)); }); });
(void)({ const Value t148134 = c2_64272; invoke(t148134, NM(291), SITE(89493), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// busstop 44065
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64396 = c[0]; Value q2_64397 = c[1]; Value T6_64398 = c[2]; 
const Value t148586 = K2_64396; needObject(t148586); Value c2_64399 = get(t148586, NM(186), SITE(89828)); Value css12_64400 = get(t148586, NM(555), SITE(89829)); Value L5_64401 = get(t148586, NM(207), SITE(89830)); const Value t148587 = T6_64398; needObject(t148587); Value x_64402 = get(t148587, NM(7), SITE(89831)); Value y_64403 = get(t148587, NM(8), SITE(89832)); Value m3_64404 = get(t148587, NM(302), SITE(89833)); Value ink2_64405 = get(t148587, NM(190), SITE(89834));
(void)({ const Value t148588 = ink2_64405; set(c2_64399, NM(289), t148588, SITE(89835)); t148588; });
(void)({ const double t148589 = 1.0; set(c2_64399, NM(290), Value(t148589), SITE(89836)); t148589; });
(void)({ const Value t148592 = ({ const Value t148590 = T6_64398; ({ const Value t148591[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148590, NM(204), SITE(89837), t148591, uint32_t(1)); }); }); set(c2_64399, NM(27), t148592, SITE(89838)); t148592; });
(void)({ const Value t148593 = c2_64399; invoke(t148593, NM(119), SITE(89839), nullptr, uint32_t(0)); });
(void)({ const Value t148594 = c2_64399; ({ const Value t148595[] = {Value((num(x_64402) - (1.8 * num(m3_64404)))), Value((num(y_64403) - (2.3 * num(m3_64404)))), Value((3.4 * num(m3_64404))), Value((2.3 * num(m3_64404)))}; invoke(t148594, NM(120), SITE(89840), t148595, uint32_t(4)); }); });
(void)({ const Value t148596 = c2_64399; invoke(t148596, NM(204), SITE(89841), nullptr, uint32_t(0)); });
(void)({ const Value t148597 = c2_64399; invoke(t148597, NM(291), SITE(89842), nullptr, uint32_t(0)); });
(void)({ const Value t148603 = ({ const Value t148598[] = {({ const Value t148599 = K2_64396; ({ const Value t148600[] = {({ const Value t148601 = L5_64401; ({ const Value t148602[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148601, NM(193), SITE(89843), t148602, uint32_t(1)); }); }), G.WARM7_1340, Value((0.3 * num(get(L5_64401, NM(65), SITE(89844)))))}; invoke(t148599, NM(556), SITE(89845), t148600, uint32_t(3)); }); })}; call(css12_64400, undefined, t148598, uint32_t(1)); }); set(c2_64399, NM(27), t148603, SITE(89846)); t148603; });
(void)({ const Value t148604 = c2_64399; ({ const Value t148605[] = {Value((num(x_64402) - (1.6 * num(m3_64404)))), Value((num(y_64403) - (2.0 * num(m3_64404)))), Value((3.0 * num(m3_64404))), Value((1.9 * num(m3_64404)))}; invoke(t148604, NM(46), SITE(89847), t148605, uint32_t(4)); }); });
(void)({ const Value t148606 = c2_64399; invoke(t148606, NM(119), SITE(89848), nullptr, uint32_t(0)); });
(void)({ const Value t148607 = c2_64399; ({ const Value t148608[] = {Value((num(x_64402) - (2.2 * num(m3_64404)))), Value((num(y_64403) - (2.25 * num(m3_64404))))}; invoke(t148607, NM(326), SITE(89849), t148608, uint32_t(2)); }); });
(void)({ const Value t148609 = c2_64399; ({ const Value t148610[] = {add(x_64402, Value((2.0 * num(m3_64404)))), Value((num(y_64403) - (2.25 * num(m3_64404))))}; invoke(t148609, NM(276), SITE(89850), t148610, uint32_t(2)); }); });
(void)({ const Value t148611 = c2_64399; ({ const Value t148612[] = {add(x_64402, Value((1.6 * num(m3_64404)))), Value((num(y_64403) - (3.0 * num(m3_64404))))}; invoke(t148611, NM(276), SITE(89851), t148612, uint32_t(2)); }); });
(void)({ const Value t148613 = c2_64399; ({ const Value t148614[] = {Value((num(x_64402) - (1.8 * num(m3_64404)))), Value((num(y_64403) - (3.0 * num(m3_64404))))}; invoke(t148613, NM(276), SITE(89852), t148614, uint32_t(2)); }); });
(void)({ const Value t148615 = c2_64399; invoke(t148615, NM(277), SITE(89853), nullptr, uint32_t(0)); });
(void)({ const Value t148618 = ({ const Value t148616 = T6_64398; ({ const Value t148617[] = {(less(get(K2_64396, NM(613), SITE(89854)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148616, NM(204), SITE(89855), t148617, uint32_t(1)); }); }); set(c2_64399, NM(27), t148618, SITE(89856)); t148618; });
(void)({ const Value t148619 = c2_64399; invoke(t148619, NM(204), SITE(89857), nullptr, uint32_t(0)); });
(void)({ const Value t148620 = c2_64399; invoke(t148620, NM(291), SITE(89858), nullptr, uint32_t(0)); });
(void)({ const Value t148621 = c2_64399; invoke(t148621, NM(119), SITE(89859), nullptr, uint32_t(0)); });
(void)({ const Value t148622 = c2_64399; ({ const Value t148623[] = {add(x_64402, Value((2.8 * num(m3_64404)))), y_64403}; invoke(t148622, NM(326), SITE(89860), t148623, uint32_t(2)); }); });
(void)({ const Value t148624 = c2_64399; ({ const Value t148625[] = {add(x_64402, Value((2.8 * num(m3_64404)))), Value((num(y_64403) - (2.4 * num(m3_64404))))}; invoke(t148624, NM(276), SITE(89861), t148625, uint32_t(2)); }); });
(void)({ const Value t148626 = c2_64399; invoke(t148626, NM(291), SITE(89862), nullptr, uint32_t(0)); });
(void)({ const Value t148627 = c2_64399; invoke(t148627, NM(119), SITE(89863), nullptr, uint32_t(0)); });
(void)({ const Value t148628 = c2_64399; ({ const Value t148629[] = {add(x_64402, Value((2.8 * num(m3_64404)))), Value((num(y_64403) - (2.7 * num(m3_64404)))), Value((0.34 * num(m3_64404))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148628, NM(275), SITE(89864), t148629, uint32_t(5)); }); });
(void)({ const Value t148632 = ({ const Value t148630 = T6_64398; ({ const Value t148631[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148630, NM(204), SITE(89865), t148631, uint32_t(1)); }); }); set(c2_64399, NM(27), t148632, SITE(89866)); t148632; });
(void)({ const Value t148633 = c2_64399; invoke(t148633, NM(204), SITE(89867), nullptr, uint32_t(0)); });
(void)({ const Value t148634 = c2_64399; invoke(t148634, NM(291), SITE(89868), nullptr, uint32_t(0)); });
(void)({ const Value t148637 = ({ const Value t148635 = T6_64398; ({ const Value t148636[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148635, NM(204), SITE(89869), t148636, uint32_t(1)); }); }); set(c2_64399, NM(27), t148637, SITE(89870)); t148637; });
(void)({ const Value t148638 = c2_64399; ({ const Value t148639[] = {Value((num(x_64402) - (1.5 * num(m3_64404)))), Value((num(y_64403) - (0.46 * num(m3_64404)))), Value((2.8 * num(m3_64404))), Value((0.09 * num(m3_64404)))}; invoke(t148638, NM(46), SITE(89871), t148639, uint32_t(4)); }); });
for (Walk t148640(listed({Value((-1.35)), Value(1.05)})); t148640.next();) { Value a2_64406 = t148640.now();
(void)({ const Value t148641 = c2_64399; ({ const Value t148642[] = {add(x_64402, Value((num(a2_64406) * num(m3_64404)))), Value((num(y_64403) - (0.4 * num(m3_64404)))), Value((0.1 * num(m3_64404))), Value((0.4 * num(m3_64404)))}; invoke(t148641, NM(46), SITE(89872), t148642, uint32_t(4)); }); });
}
if (less(get(L5_64401, NM(630), SITE(89873)), Value((-4.0)), 1)) {
{
(void)({ const Value t148643 = K2_64396; ({ const Value t148644[] = {Value((num(get(q2_64397, NM(103), SITE(89874))) - 0.8)), get(q2_64397, NM(493), SITE(89875)), ({ Obj* t148645 = object(2); copyInto(t148645, ({ const Value t148646 = K2_64396; ({ const Value t148647[] = {get(q2_64397, NM(495), SITE(89876))}; invoke(t148646, NM(631), SITE(89877), t148647, uint32_t(1)); }); })); t148645->put(NM(361), TX(1320)); Value{t148645}; })}; invoke(t148643, NM(505), SITE(89878), t148644, uint32_t(3)); }); });
if (less(({ const Value t148648 = T6_64398; ({ const Value t148649[] = {Value(1.0)}; invoke(t148648, NM(61), SITE(89879), t148649, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148650 = K2_64396; ({ const Value t148651[] = {add(get(q2_64397, NM(103), SITE(89880)), Value(0.9)), get(q2_64397, NM(493), SITE(89881)), ({ Obj* t148652 = object(3); copyInto(t148652, ({ const Value t148653 = K2_64396; ({ const Value t148654[] = {add(get(q2_64397, NM(495), SITE(89882)), Value(2.0))}; invoke(t148653, NM(631), SITE(89883), t148654, uint32_t(1)); }); })); t148652->put(NM(361), TX(498)); t148652->put(NM(84), ({ 0.0; undefined; })); Value{t148652}; })}; invoke(t148650, NM(505), SITE(89884), t148651, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 45826
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65263 = c[0]; Value i_65264 = c[1]; Value T6_65265 = c[2]; 
Value P15_65266 = f477(K2_65263, T6_65265, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151355 = T6_65265; ({ const Value t151356[] = {Value(1.0)}; invoke(t151355, NM(61), SITE(91598), t151356, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65267 = (less(({ const Value t151357 = T6_65265; ({ const Value t151358[] = {Value(2.0)}; invoke(t151357, NM(61), SITE(91599), t151358, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1159 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151359(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151361 = T6_65265; ({ const Value t151362[] = {Value(3.0)}; invoke(t151361, NM(61), SITE(91600), t151362, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151363 = T6_65265; ({ const Value t151364[] = {Value(4.0)}; invoke(t151363, NM(61), SITE(91601), t151364, uint32_t(1)); }); }))))), Value(5.6)})})); t151359.next();) { const Value t151360 = listOf(t151359.now()); Value a2_65268 = element(t151360, 0.0); Value h4_65269 = element(t151360, 1.0); Value w_65270 = element(t151360, 2.0);
{
(void)({ const Value t151365 = P15_65266; ({ const Value t151366[] = {Value((num(a2_65268) - (num(w_65270) / 2.0))), Value(0.0), w_65270, h4_65269, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65270) * 0.62))}; invoke(t151365, NM(570), SITE(91602), t151366, uint32_t(6)); }); });
(void)({ const Value t151367 = P15_65266; ({ const Value t151368[] = {Value((num(a2_65268) - (num(w_65270) * 0.33))), Value((num(h4_65269) - 3.0)), Value((num(w_65270) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151367, NM(476), SITE(91603), t151368, uint32_t(6)); }); });
(void)({ const Value t151369 = P15_65266; ({ const Value t151370[] = {a2_65268, add(h4_65269, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151369, NM(133), SITE(91604), t151370, uint32_t(6)); }); });
}
}
(void)({ const Value t151371 = P15_65266; ({ const Value t151372[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151373 = T6_65265; ({ const Value t151374[] = {Value(4.0)}; invoke(t151373, NM(61), SITE(91605), t151374, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151371, NM(573), SITE(91606), t151372, uint32_t(7)); }); });
for (Walk t151375(listed({Value(30.0), Value(38.0)})); t151375.next();) { Value a2_65271 = t151375.now();
{
(void)({ const Value t151376 = P15_65266; ({ const Value t151377[] = {a2_65271, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151376, NM(570), SITE(91607), t151377, uint32_t(5)); }); });
(void)({ const Value t151378 = P15_65266; ({ const Value t151379[] = {add(a2_65271, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151378, NM(564), SITE(91608), t151379, uint32_t(5)); }); });
}
}
{ double e_65272 = 0.0;
for (; (e_65272 < 6.0); (e_65272 = (e_65272 + 1.0))) {
{
double a2_65273 = ((-62.0) + (e_65272 * 11.4));
(void)({ const Value t151381 = P15_65266; ({ const Value t151382[] = {listed({listed({Value(a2_65273), Value(9.6)}), listed({Value(a2_65273), Value(15.0)}), listed({Value((a2_65273 + 11.4)), Value(9.6)})}), ({ const Value t151383 = P15_65266; ({ const Value t151384[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151383, NM(565), SITE(91609), t151384, uint32_t(1)); }); })}; invoke(t151381, NM(562), SITE(91610), t151382, uint32_t(2)); }); });
(void)({ const Value t151385 = P15_65266; ({ const Value t151386[] = {Value((a2_65273 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151385, NM(476), SITE(91611), t151386, uint32_t(6)); }); });
}
} }
(void)({ const Value t151387 = P15_65266; ({ const Value t151388[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65267}; invoke(t151387, NM(476), SITE(91612), t151388, uint32_t(5)); }); });
(void)({ const Value t151389 = P15_65266; ({ const Value t151390[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65264, NM(492), SITE(91613)), made(SHAPE(1526), {Value(0.95)})}; invoke(t151389, NM(569), SITE(91614), t151390, uint32_t(10)); }); });
(void)({ const Value t151391 = P15_65266; ({ const Value t151392[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151391, NM(476), SITE(91615), t151392, uint32_t(5)); }); });
(void)({ const Value t151393 = P15_65266; ({ const Value t151394[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65267}; invoke(t151393, NM(476), SITE(91616), t151394, uint32_t(5)); }); });
(void)({ const Value t151395 = P15_65266; ({ const Value t151396[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151395, NM(476), SITE(91617), t151396, uint32_t(5)); }); });
(void)({ const Value t151397 = P15_65266; ({ const Value t151398[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65264, NM(492), SITE(91618)), Value(2.0))}; invoke(t151397, NM(569), SITE(91619), t151398, uint32_t(9)); }); });
(void)({ const Value t151399 = P15_65266; ({ const Value t151400[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65265, NM(302), SITE(91620))))))}; invoke(t151399, NM(210), SITE(91621), t151400, uint32_t(3)); }); });
(void)({ const Value t151401 = P15_65266; ({ const Value t151402[] = {({ const Value t151403 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151404[] = {Value(function(w10030, "", 1, {}, 2))}; invoke(t151403, NM(16), SITE(91622), t151404, uint32_t(1)); }); }), get(P15_65266, NM(190), SITE(91623)), Value(0.6)}; invoke(t151401, NM(210), SITE(91624), t151402, uint32_t(3)); }); });
for (Walk t151405(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151405.next();) { Value a2_65275 = t151405.now();
(void)({ const Value t151406 = P15_65266; ({ const Value t151407[] = {a2_65275, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151406, NM(133), SITE(91625), t151407, uint32_t(5)); }); });
}
return undefined;
}
// shade3 46427
Value w10096(const Call& c) { (void)c;     Value sd_65685 = c[0]; Value e_65686 = c[1]; Value n3_65687 = c[2]; 
double v_65689 = f10097(e_65686, sd_65685, n3_65687);
return Value(((v_65689 == f10097(Value((num(e_65686) - 1.0)), sd_65685, n3_65687)) ? Jmod((v_65689 + 1.0), num(n3_65687)) : v_65689));
}
// function 46755
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65752 = c[0]; Value i_65753 = c[1]; Value T6_65754 = c[2]; 
Value key7_65755 = ({ Value t152394 = add(get(get(K2_65752, NM(500), SITE(92224)), NM(492), SITE(92225)), TX(115)); add(t152394, get(i_65753, NM(103), SITE(92226))); });
Value g_65756 = ({ const Value t152395 = G.capes_1433; ({ const Value t152396[] = {key7_65755}; invoke(t152395, NM(75), SITE(92227), t152396, uint32_t(1)); }); });
if (!truthy(g_65756)) {
{
(void)(g_65756 = made(SHAPE(997), {Value(1.0)}));
Value eye5_65758 = add(({ const Value t152397 = get(K2_65752, NM(500), SITE(92228)); ({ const Value t152398[] = {get(i_65753, NM(103), SITE(92229))}; invoke(t152397, NM(42), SITE(92230), t152398, uint32_t(1)); }); }), Value(4.6));
{ double e_65759 = 0.0;
for (; truthy(({ const bool t152400 = (e_65759 < 60.0); !t152400 ? Value(t152400) : get(g_65756, NM(1283), SITE(92231)); })); (e_65759 = (e_65759 + 1.0))) {
{
Value X_65760 = ({ Value t152402 = get(i_65753, NM(103), SITE(92232)); add(t152402, Value((({ double t152401 = (truthy(double(i32(e_65759) & i32(1.0))) ? 1.0 : (-1.0)); (t152401 * double(i32(e_65759) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65761 = ({ Value t152403 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152403, Jmod(double(i32(e_65759) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65762 = ({ const Value t152404 = get(K2_65752, NM(104), SITE(92233)); ({ const Value t152405[] = {X_65760, z_65761}; invoke(t152404, NM(81), SITE(92234), t152405, uint32_t(2)); }); });
if (less(h4_65762, Value(22.0), 0)) {
continue;
}
bool ok2_65763 = true;
{ double p_65764 = 54.0;
for (; (({ double t152407 = p_65764; (t152407 < (num(z_65761) - 30.0)); }) && ok2_65763); (void)(p_65764 = (p_65764 * 1.1))) {
if (({ double t152411 = ({ double t152410 = (num(({ const Value t152408 = get(K2_65752, NM(104), SITE(92235)); ({ const Value t152409[] = {X_65760, Value(p_65764)}; invoke(t152408, NM(81), SITE(92236), t152409, uint32_t(2)); }); })) - num(eye5_65758)); (t152410 / p_65764); }); (t152411 > (((num(h4_65762) - num(eye5_65758)) / num(z_65761)) + 0.004)); })) {
(void)(ok2_65763 = false);
}
} }
if (ok2_65763) {
(void)(g_65756 = made(SHAPE(1577), {X_65760, z_65761}));
}
}
} }
if (less(get(G.capes_1433, NM(111), SITE(92237)), Value(200.0), 1)) {
(void)({ const Value t152412 = G.capes_1433; invoke(t152412, NM(530), SITE(92238), nullptr, uint32_t(0)); });
}
(void)({ const Value t152413 = G.capes_1433; ({ const Value t152414[] = {key7_65755, g_65756}; invoke(t152413, NM(76), SITE(92239), t152414, uint32_t(2)); }); });
}
}
if (truthy(get(g_65756, NM(1283), SITE(92240)))) {
return undefined;
}
double m3_65757 = ({ Value t152416 = get(K2_65752, NM(116), SITE(92241)); (num(t152416) / num(({ Value t152415 = get(g_65756, NM(493), SITE(92242)); add(t152415, get(K2_65752, NM(587), SITE(92243))); }))); });
(void)({ const Value t152417 = G.sights3_1378; ({ const Value t152418[] = {K2_65752, ({ Obj* t152419 = object(3); copyInto(t152419, i_65753); t152419->put(NM(103), get(g_65756, NM(477), SITE(92244))); t152419->put(NM(493), get(g_65756, NM(493), SITE(92245))); Value{t152419}; }), ({ Obj* t152420 = object(5); copyInto(t152420, T6_65754); t152420->put(NM(477), ({ const Value t152421 = K2_65752; ({ const Value t152422[] = {get(g_65756, NM(477), SITE(92246)), get(g_65756, NM(493), SITE(92247))}; invoke(t152421, NM(592), SITE(92248), t152422, uint32_t(2)); }); })); t152420->put(NM(8), add(({ const Value t152423 = K2_65752; ({ const Value t152424[] = {({ const Value t152425 = get(K2_65752, NM(104), SITE(92249)); ({ const Value t152426[] = {get(g_65756, NM(477), SITE(92250)), get(g_65756, NM(493), SITE(92251))}; invoke(t152425, NM(81), SITE(92252), t152426, uint32_t(2)); }); }), get(g_65756, NM(493), SITE(92253))}; invoke(t152423, NM(593), SITE(92254), t152424, uint32_t(2)); }); }), Value(1.0))); t152420->put(NM(302), Value(m3_65757)); t152420->put(NM(559), ({ const Value t152427[] = {K2_65752, get(g_65756, NM(493), SITE(92255))}; call(G.near22_1401, undefined, t152427, uint32_t(2)); })); Value{t152420}; })}; invoke(t152417, NM(2927), SITE(92256), t152418, uint32_t(3)); }); });
return undefined;
}
// glazed 49710
Value w10280(const Call& c) { (void)c;     Value q2_66485 = c[0]; 
return ({ const Value t154035 = ({ const Value t154033 = get(q2_66485, NM(129), SITE(93204)); !truthy(t154033) ? t154033 : Value(!truthy(get(q2_66485, NM(294), SITE(93205)))); }); !truthy(t154035) ? t154035 : ({ const Value t154034 = get(q2_66485, NM(127), SITE(93206)); truthy(t154034) ? t154034 : get(q2_66485, NM(255), SITE(93207)); }); });
}
// function 49937
Value w10319(const Call& c) { (void)c;   const Value a2_66566 = c.fn->held_()[0]; const Value b_66567 = c.fn->held_()[1]; const Value n3_66568 = c.fn->held_()[2];  Value __66569 = c[0]; Value i_66570 = c[1]; 
return glue({TX(89), ({ const Value t154197 = add(a2_66566, Value((((num(b_66567) - num(a2_66566)) * num(i_66570)) / num(n3_66568)))); ({ const Value t154198[] = {Value(2.0)}; invoke(t154197, NM(437), SITE(93286), t154198, uint32_t(1)); }); }), TX(11802)});
}
// function 51590
Value w10424(const Call& c) { (void)c;   const Value used_66970 = c.fn->held_()[0];  Value i_66973 = c[0]; 
return Value(!truthy(({ const Value t155304 = used_66970; ({ const Value t155305[] = {i_66973}; invoke(t155304, NM(84), SITE(94370), t155305, uint32_t(1)); }); })));
}
// ahead 52908
Value w10554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67669 = c[0]; Value t156897 = c[1]; if (t156897.undef()) t156897 = Value(1.0); Value secs2_67670 = t156897; 
return Value((Jmax(110.0, (std::fabs(num(v_67669)) * 6.5)) * num(secs2_67670)));
}
// soft 53237
Value w10572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67835 = c[0]; Value t157384 = c[1]; if (t157384.undef()) t157384 = Value(1.0); Value dir_67836 = t157384; Value t157385 = c[2]; if (t157385.undef()) t157385 = Value(0.0); Value v_67837 = t157385; 
return Value((!truthy(get(({ const Value t157386 = get(get(self, NM(790), SITE(96483)), NM(474), SITE(96484)); ({ const Value t157387[] = {s2_67835}; invoke(t157386, NM(81), SITE(96485), t157387, uint32_t(1)); }); }), NM(720), SITE(96486))) && less(({ const Value t157388 = get(self, NM(790), SITE(96487)); ({ const Value t157389[] = {made(SHAPE(1654), {s2_67835, dir_67836, v_67837})}; invoke(t157388, NM(673), SITE(96488), t157389, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// function 54226
Value w10642(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t158763 = self; invoke(t158763, NM(1383), SITE(97956), nullptr, uint32_t(0)); });
}
// function 56141
Value w10775(const Call& c) { (void)c;   const Value k_68934 = c.fn->held_()[0];  Value v_68950 = c[0]; Value i_68951 = c[1]; 
return Value((num(v_68950) / num(element(get(k_68934, NM(168), SITE(100698)), i_68951))));
}
// read 56699
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value t_69513 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t162066[] = {Value((num(t_69513) * 0.7))}; call(G.sin3_1842, undefined, t162066, uint32_t(1)); })))))});
}
// cradle 56706
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value t_69519 = c[0]; 
return made(SHAPE(1723), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t162074[] = {Value((num(t_69519) * 1.8))}; call(G.sin3_1842, undefined, t162074, uint32_t(1)); })))), Value(0.3)});
}
// postOff 60786
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69860 = c[0]; Value side8_69861 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t162636[] = {q2_69860, side8_69861}; call(G.paved_1979, undefined, t162636, uint32_t(2)); })))));
}
// fits 60945
Value w11078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69988 = c[0]; Value side8_69989 = c[1]; 
Value w_69990 = get(self, NM(4), SITE(101395)); Value R6_69991 = ({ Value t162860 = get(G.BAY_1969, NM(295), SITE(101396)); add(t162860, get(G.BAY_1969, NM(617), SITE(101397))); }); Value c2_69992 = ({ const Value t162861 = w_69990; ({ const Value t162862[] = {X_69988}; invoke(t162861, NM(480), SITE(101398), t162862, uint32_t(1)); }); });
if (truthy(({ const Value t162868 = ({ const Value t162865 = ({ const Value t162864 = ({ const Value t162863 = get(w_69990, NM(482), SITE(101399)); truthy(t162863) ? t162863 : get(self, NM(606), SITE(101400)); }); truthy(t162864) ? t162864 : Value(((num(X_69988) - num(get(c2_69992, NM(486), SITE(101401)))) < 400.0)); }); truthy(t162865) ? t162865 : Value(((num(get(c2_69992, NM(101), SITE(101402))) - num(X_69988)) < 400.0)); }); truthy(t162868) ? t162868 : ({ const Value t162866 = self; ({ const Value t162867[] = {X_69988, side8_69989, add(R6_69991, Value(25.0))}; invoke(t162866, NM(656), SITE(101403), t162867, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_69993 = ({ const Value t162869 = w_69990; ({ const Value t162870[] = {X_69988}; invoke(t162869, NM(497), SITE(101404), t162870, uint32_t(1)); }); });
if (truthy(({ const Value t162875 = ({ const Value t162872 = ({ const bool t162871 = (less(get(q2_69993, NM(763), SITE(101405)), Value(0.02), 1) || less(get(q2_69993, NM(126), SITE(101406)), Value(2.1), 1)); t162871 ? Value(t162871) : get(get(c2_69992, NM(329), SITE(101407)), NM(487), SITE(101408)); }); truthy(t162872) ? t162872 : get(get(c2_69992, NM(329), SITE(101409)), NM(64), SITE(101410)); }); truthy(t162875) ? t162875 : Value((std::fabs(num(element(({ const Value t162873 = c2_69992; ({ const Value t162874[] = {Value((num(X_69988) - num(get(c2_69992, NM(486), SITE(101411)))))}; invoke(t162873, NM(708), SITE(101412), t162874, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t162876(({ const Value t162877 = w_69990; ({ const Value t162878[] = {Value((num(X_69988) - 300.0)), add(X_69988, Value(300.0))}; invoke(t162877, NM(100), SITE(101413), t162878, uint32_t(2)); }); })); t162876.next();) { Value i_69994 = t162876.now();
if ((((((((equal(get(i_69994, NM(83), SITE(101414)), TX(616)) && less(get(i_69994, NM(493), SITE(101415)), Value(130.0), 0)) || equal(get(i_69994, NM(83), SITE(101416)), TX(623))) && less(side8_69989, Value(0.0), 0)) && ({ double t162879 = std::fabs((num(get(i_69994, NM(103), SITE(101417))) - num(X_69988))); less(Value(t162879), add(R6_69991, Value(30.0)), 0); })) || ((((equal(get(i_69994, NM(83), SITE(101418)), TX(642)) || equal(get(i_69994, NM(83), SITE(101419)), TX(623))) || equal(get(i_69994, NM(83), SITE(101420)), TX(369))) || equal(get(i_69994, NM(83), SITE(101421)), TX(622))) && ({ double t162880 = std::fabs((num(get(i_69994, NM(103), SITE(101422))) - num(X_69988))); less(Value(t162880), add(R6_69991, Value(8.0)), 0); }))) || (equal(get(i_69994, NM(83), SITE(101423)), TX(495)) && ({ double t162881 = std::fabs(((num(get(i_69994, NM(103), SITE(101424))) - 45.0) - num(X_69988))); less(Value(t162881), add(R6_69991, Value(8.0)), 0); }))) || (equal(get(i_69994, NM(83), SITE(101425)), TX(61)) && ({ double t162882 = std::fabs(((num(get(i_69994, NM(103), SITE(101426))) - 130.0) - num(X_69988))); less(Value(t162882), add(R6_69991, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t162883(({ const Value t162884 = w_69990; ({ const Value t162885[] = {X_69988, add(X_69988, Value(2300.0))}; invoke(t162884, NM(100), SITE(101427), t162885, uint32_t(2)); }); })); t162883.next();) { Value i_69995 = t162883.now();
if (truthy(({ const Value t162887 = (equal(get(i_69995, NM(83), SITE(101430)), TX(54)) ? ({ const Value t162886[] = {get(w_69990, NM(104), SITE(101428))}; call(G.boardsOf_1484, undefined, t162886, uint32_t(1)); }) : (equal(get(i_69995, NM(83), SITE(101429)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t162888[] = {Value(function(w11079, "", 1, {i_69995, X_69988, R6_69991}, 2))}; invoke(t162887, NM(73), SITE(101431), t162888, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t162889 = w_69990; ({ const Value t162890[] = {Value((num(X_69988) - 60.0)), add(X_69988, Value(460.0))}; invoke(t162889, NM(689), SITE(101432), t162890, uint32_t(2)); }); }), SITE(101433)))) {
return Value(false);
}
for (Walk t162891(listed({Value((-num(R6_69991))), Value(((-num(R6_69991)) / 2.0)), Value(0.0), Value((num(R6_69991) / 2.0)), R6_69991})); t162891.next();) { Value e_69997 = t162891.now();
{
Value s2_69998 = add(X_69988, e_69997); Value H7_69999 = ({ const Value t162892 = w_69990; ({ const Value t162893[] = {s2_69998}; invoke(t162892, NM(42), SITE(101434), t162893, uint32_t(1)); }); }); Value p_70000 = ({ const Value t162894 = w_69990; ({ const Value t162895[] = {s2_69998}; invoke(t162894, NM(497), SITE(101435), t162895, uint32_t(1)); }); });
if (truthy(({ const bool t162904 = (({ Value t162896 = get(p_70000, NM(80), SITE(101436)); !equal(t162896, get(q2_69993, NM(80), SITE(101437))); }) || (std::fabs(({ Value t162901 = ({ const Value t162897 = w_69990; ({ const Value t162898[] = {add(s2_69998, Value(5.0))}; invoke(t162897, NM(42), SITE(101438), t162898, uint32_t(1)); }); }); (num(t162901) - num(({ const Value t162899 = w_69990; ({ const Value t162900[] = {Value((num(s2_69998) - 5.0))}; invoke(t162899, NM(42), SITE(101439), t162900, uint32_t(1)); }); }))); })) > 0.7)); t162904 ? Value(t162904) : ({ const Value t162902 = self; ({ const Value t162903[] = {s2_69998, side8_69989}; invoke(t162902, NM(754), SITE(101440), t162903, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t162905(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t162905.next();) { const Value t162906 = listOf(t162905.now()); Value z_70001 = element(t162906, 0.0); Value up6_70002 = element(t162906, 1.0);
if (less(Value(std::fabs((num(H7_69999) - num(({ const Value t162907 = self; ({ const Value t162908[] = {s2_69998, z_70001, side8_69989}; invoke(t162907, NM(640), SITE(101441), t162908, uint32_t(3)); }); }))))), up6_70002, 1)) {
return Value(false);
}
}
for (Walk t162909(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t162909.next();) { Value d_70003 = t162909.now();
if (truthy(({ const Value t162910 = self; ({ const Value t162911[] = {Value(std::floor(({ Value t162912 = add(s2_69998, d_70003); (num(t162912) / G.STEP4_1972); }))), side8_69989}; invoke(t162910, NM(220), SITE(101442), t162911, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t162918 = less(side8_69989, Value(0.0), 0); !t162918 ? Value(t162918) : ({ Value t162914; t162914 = lengthOf(({ const Value t162915 = get(self, NM(104), SITE(101443)); const Value t162916 = get(t162915, NM(1472), SITE(101444)); if (t162916.none()) goto L162913; ({ const Value t162917[] = {Value(((num(X_69988) - num(R6_69991)) - 5.0)), add(add(X_69988, R6_69991), Value(5.0))}; call(t162916, t162915, t162917, uint32_t(2)); }); }), SITE(101445)); L162913: t162914; }); }))) {
return Value(false);
}
return Value(true);
}
// pay 61466
static Sleeper g11162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70247 = c[0]; 
Value S44_70248 = get(a2_70247, NM(846), SITE(101917)); Value p_70249 = get(self, NM(124), SITE(101918));
if (!truthy(({ const Value t163504 = get(self, NM(806), SITE(101919)); ({ const Value t163505[] = {a2_70247}; invoke(t163504, NM(443), SITE(101920), t163505, uint32_t(1)); }); }))) {
(void)({ const Value t163506 = get(self, NM(806), SITE(101921)); ({ const Value t163507[] = {a2_70247}; invoke(t163506, NM(2), SITE(101922), t163507, uint32_t(1)); }); });
}
Value at19_70250 = Value((-1.0)); Value t_70251 = Value(0.0);
while ((less(t_70251, Value(50.0), 0) && !truthy(get(self, NM(3117), SITE(101923))))) {
{
Value n3_70253 = ({ const Value t163508 = get(self, NM(806), SITE(101924)); ({ const Value t163509[] = {a2_70247}; invoke(t163508, NM(229), SITE(101925), t163509, uint32_t(1)); }); });
if (less(n3_70253, Value(0.0), 0)) {
break;
}
if (!equal(n3_70253, at19_70250)) {
{
(void)(at19_70250 = n3_70253);
(void)(co_await Each{({ const Value t163510 = a2_70247; ({ const Value t163511[] = {Value(({ Value t163513 = get(p_70249, NM(1075), SITE(101926)); (num(t163513) - ({ double t163512 = ((num(get(p_70249, NM(103), SITE(101927))) * 0.72) * num(n3_70253)); (t163512 * (less(n3_70253, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t163514 = get(G.IN_2056, NM(1081), SITE(101928)); (num(t163514) - (0.16 * double(i32(num(n3_70253)) & i32(1.0)))); })), made(SHAPE(1752), {Value(true)})}; invoke(t163510, NM(1127), SITE(101929), t163511, uint32_t(3)); }); })});
(void)({ const Value t163515 = get(p_70249, NM(103), SITE(101930)); set(a2_70247, NM(370), t163515, SITE(101931)); t163515; });
(void)({ const Value t163518 = (truthy(n3_70253) ? ({ const Value t163516 = S44_70248; ({ const Value t163517[] = {TX(499), TX(1396), TX(498)}; invoke(t163516, NM(1128), SITE(101932), t163517, uint32_t(3)); }); }) : TX(497)); set(a2_70247, NM(361), t163518, SITE(101933)); t163518; });
}
} else {
if (!truthy(n3_70253)) {
break;
}
}
(void)(t_70251 = ({ Value t163519 = t_70251; add(t163519, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3117), SITE(101934)))) {
{
(void)({ const Value t163520 = a2_70247; set(self, NM(3116), t163520, SITE(101935)); t163520; });
(void)({ const Value t163521 = get(p_70249, NM(103), SITE(101936)); set(a2_70247, NM(370), t163521, SITE(101937)); t163521; });
(void)(co_await Each{({ const Value t163522 = a2_70247; ({ const Value t163523[] = {TX(497), ({ const Value t163524 = S44_70248; ({ const Value t163525[] = {Value(1.4), Value(3.0)}; invoke(t163524, NM(126), SITE(101938), t163525, uint32_t(2)); }); })}; invoke(t163522, NM(1131), SITE(101939), t163523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163526 = a2_70247; ({ const Value t163527[] = {TX(117), ({ const Value t163528 = S44_70248; ({ const Value t163529[] = {Value(1.0), Value(2.0)}; invoke(t163528, NM(126), SITE(101940), t163529, uint32_t(2)); }); })}; invoke(t163526, NM(1131), SITE(101941), t163527, uint32_t(2)); }); })});
(void)({ const Value t163530 = S44_70248; ({ const Value t163531[] = {TX(11880), Value((-28.0)), a2_70247}; invoke(t163530, NM(1113), SITE(101942), t163531, uint32_t(3)); }); });
(void)({ const Value t163533 = add(({ const Value t163532 = get(self, NM(3118), SITE(101943)); truthy(t163532) ? t163532 : Value(0.0); }), Value(1.0)); set(self, NM(3118), t163533, SITE(101944)); t163533; });
(void)(co_await Each{({ const Value t163534 = a2_70247; ({ const Value t163535[] = {TX(925), ({ const Value t163536 = S44_70248; ({ const Value t163537[] = {Value(0.8), Value(1.4)}; invoke(t163536, NM(126), SITE(101945), t163537, uint32_t(2)); }); })}; invoke(t163534, NM(1131), SITE(101946), t163535, uint32_t(2)); }); })});
if (truthy(({ const Value t163538 = S44_70248; ({ const Value t163539[] = {Value(0.3)}; invoke(t163538, NM(124), SITE(101947), t163539, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163540 = a2_70247; ({ const Value t163541[] = {TX(1179), Value(1.6)}; invoke(t163540, NM(1131), SITE(101948), t163541, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t163542 = null; set(self, NM(3116), t163542, SITE(101949)); t163542; });
(void)({ const Value t163543 = TX(500); set(a2_70247, NM(361), t163543, SITE(101950)); t163543; });
Value i_70252 = ({ const Value t163544 = get(self, NM(806), SITE(101951)); ({ const Value t163545[] = {a2_70247}; invoke(t163544, NM(229), SITE(101952), t163545, uint32_t(1)); }); });
if (less(i_70252, Value(0.0), 3)) {
(void)({ const Value t163546 = get(self, NM(806), SITE(101953)); ({ const Value t163547[] = {i_70252, Value(1.0)}; invoke(t163546, NM(526), SITE(101954), t163547, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// door 64948
Value w11334(const Call& c) { (void)c;     Value S44_71012 = c[0]; 
return ({ const Value t166316 = get(get(S44_71012, NM(1136), SITE(103984)), NM(1073), SITE(103985)); !t166316.none() ? t166316 : get(S44_71012, NM(7), SITE(103986)); });
}
// function 67733
static Sleeper g11363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71082 = c[0]; 
Value a2_71083 = ({ const Value t166541 = S44_71082; ({ const Value t166542[] = {TX(1131), ({ const Value t166543 = S44_71082; ({ const Value t166544[] = {TX(13), TX(9)}; invoke(t166543, NM(1128), SITE(104163), t166544, uint32_t(2)); }); })}; invoke(t166541, NM(1129), SITE(104164), t166542, uint32_t(2)); }); });
if (truthy(({ const Value t166545 = S44_71082; ({ const Value t166546[] = {Value(0.5)}; invoke(t166545, NM(124), SITE(104165), t166546, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166547 = a2_71083; ({ const Value t166548[] = {get(S44_71082, NM(7), SITE(104166))}; invoke(t166547, NM(1127), SITE(104167), t166548, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166549[] = {S44_71082, a2_71083, ({ const Value t166550 = S44_71082; ({ const Value t166551[] = {Value(3.0), Value(9.0)}; invoke(t166550, NM(126), SITE(104168), t166551, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t166549, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t166552 = a2_71083; ({ const Value t166553[] = {Value((equal(get(a2_71083, NM(123), SITE(104169)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166552, NM(143), SITE(104170), t166553, uint32_t(1)); }); })});
co_return undefined;
}
Value w11363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68364
Value w11415(const Call& c) { (void)c;     Value a2_71240 = c[0]; 
return ({ const Value t167815 = a2_71240; ({ const Value t167816[] = {Value(1.0)}; invoke(t167815, NM(143), SITE(105063), t167816, uint32_t(1)); }); });
}
// function 68460
static Sleeper g11429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71275 = c[0]; 
Value s2_71276 = ({ const Value t168001 = S44_71275; ({ const Value t168002[] = {Value((-1.0)), Value(1.0)}; invoke(t168001, NM(1128), SITE(105191), t168002, uint32_t(2)); }); }); const Value t168003 = listOf(get(S44_71275, NM(603), SITE(105192))); Value a2_71277 = element(t168003, 0.0); Value b_71278 = element(t168003, 1.0); Value c2_71279 = ({ const Value t168004 = S44_71275; ({ const Value t168005[] = {TX(1366), null, made(SHAPE(287), {(less(s2_71276, Value(0.0), 0) ? add(b_71278, Value(1.0)) : Value((num(a2_71277) - 1.0))), get(S44_71275, NM(493), SITE(105193))})}; invoke(t168004, NM(1130), SITE(105194), t168005, uint32_t(3)); }); });
(void)({ const Value t168006 = s2_71276; set(c2_71279, NM(370), t168006, SITE(105195)); t168006; });
(void)(co_await Each{({ const Value t168007 = c2_71279; ({ const Value t168008[] = {get(S44_71275, NM(7), SITE(105196)), get(S44_71275, NM(493), SITE(105197)), made(SHAPE(270), {Value(0.6)})}; invoke(t168007, NM(1127), SITE(105198), t168008, uint32_t(3)); }); })});
if (truthy(({ const Value t168009 = S44_71275; ({ const Value t168010[] = {Value(0.5)}; invoke(t168009, NM(124), SITE(105199), t168010, uint32_t(1)); }); }))) {
(void)({ const Value t168011 = S44_71275; ({ const Value t168012[] = {TX(11927), Value((-22.0)), c2_71279}; invoke(t168011, NM(1113), SITE(105200), t168012, uint32_t(3)); }); });
}
(void)({ const Value t168013 = TX(1720); set(c2_71279, NM(1152), t168013, SITE(105201)); t168013; });
{ double i_71280 = 0.0;
for (; (i_71280 < 4.0); (i_71280 = (i_71280 + 1.0))) {
{
(void)({ const double t168015 = (truthy(double(i32(i_71280) & i32(1.0))) ? 1.0 : 0.0); set(c2_71279, NM(990), Value(t168015), SITE(105202)); t168015; });
(void)(co_await Each{({ const Value t168016 = S44_71275; ({ const Value t168017[] = {({ const Value t168018 = S44_71275; ({ const Value t168019[] = {Value(2.0), Value(5.0)}; invoke(t168018, NM(126), SITE(105203), t168019, uint32_t(2)); }); })}; invoke(t168016, NM(1069), SITE(105204), t168017, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71275, NM(219), SITE(105205)), NM(1153), SITE(105206)), Value(0.5), 1)) {
(void)({ const Value t168020 = S44_71275; ({ const Value t168021[] = {TX(1585), Value((-20.0)), c2_71279}; invoke(t168020, NM(1113), SITE(105207), t168021, uint32_t(3)); }); });
}
(void)({ const double t168022 = 0.0; set(c2_71279, NM(990), Value(t168022), SITE(105208)); t168022; });
(void)({ const Value t168023 = TX(1366); set(c2_71279, NM(1152), t168023, SITE(105209)); t168023; });
(void)(co_await Each{({ const Value t168024 = c2_71279; ({ const Value t168025[] = {(less(s2_71276, Value(0.0), 0) ? Value((num(element(get(S44_71275, NM(603), SITE(105210)), 0.0)) - 1.0)) : add(element(get(S44_71275, NM(603), SITE(105211)), 1.0), Value(1.0))), get(S44_71275, NM(493), SITE(105212)), made(SHAPE(270), {Value((truthy(({ const Value t168026 = S44_71275; ({ const Value t168027[] = {Value(0.3)}; invoke(t168026, NM(124), SITE(105213), t168027, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168024, NM(1127), SITE(105214), t168025, uint32_t(3)); }); })});
(void)({ const bool t168028 = true; set(c2_71279, NM(1135), Value(t168028), SITE(105215)); t168028; });
co_return undefined;
}
Value w11429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68655
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71326 = c[0]; 
Value l_71327 = Value(array());
{ double i_71329 = 0.0;
for (; (i_71329 < 4.0); (i_71329 = (i_71329 + 1.0))) {
{
Value a2_71330 = ({ const Value t168383 = S44_71326; ({ const Value t168384[] = {({ const Value t168385 = S44_71326; ({ const Value t168386[] = {TX(1119), TX(1342), TX(1399), TX(1118), TX(53), TX(1165)}; invoke(t168385, NM(1128), SITE(105468), t168386, uint32_t(6)); }); }), TX(13)}; invoke(t168383, NM(1129), SITE(105469), t168384, uint32_t(2)); }); });
(void)({ const Value t168387 = a2_71330; const Value t168389 = get(t168387, NM(7), SITE(105470)); const double t168390 = (num(t168389) - (i_71329 * 0.8)); set(t168387, NM(7), Value(t168390), SITE(105471)); t168390; });
(void)({ const Value t168391 = l_71327; ({ const Value t168392[] = {a2_71330}; invoke(t168391, NM(2), SITE(105472), t168392, uint32_t(1)); }); });
}
} }
Value f3_71328 = ({ const Value t168393 = S44_71326; ({ const Value t168394[] = {({ const Value t168395 = S44_71326; ({ const Value t168396[] = {TX(1119), TX(1165)}; invoke(t168395, NM(1128), SITE(105473), t168396, uint32_t(2)); }); }), TX(13)}; invoke(t168393, NM(1129), SITE(105474), t168394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168397 = S44_71326; ({ Arr* t168398 = array(2); t168398->push(({ const Value t168399 = f3_71328; ({ const Value t168400[] = {add(get(S44_71326, NM(7), SITE(105475)), Value(2.4)), get(S44_71326, NM(493), SITE(105476))}; invoke(t168399, NM(1127), SITE(105477), t168400, uint32_t(2)); }); })); spread(t168398, ({ const Value t168401 = l_71327; ({ const Value t168402[] = {Value(function(w11447, "", 2, {S44_71326}, 2))}; invoke(t168401, NM(16), SITE(105478), t168402, uint32_t(1)); }); })); const Value t168398r = invoke(t168397, NM(292), SITE(105479), t168398->a, uint32_t(t168398->n)); keep(t168398); t168398r; }); })});
(void)({ const double t168403 = (-1.0); set(f3_71328, NM(370), Value(t168403), SITE(105480)); t168403; });
(void)({ const Value t168404 = l_71327; ({ const Value t168405[] = {Value(function(w11448, "", 1, {}, 2))}; invoke(t168404, NM(21), SITE(105481), t168405, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168406 = S44_71326; ({ Arr* t168407 = array(2); t168407->push(({ const Value t168408 = f3_71328; ({ const Value t168409[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t168408, NM(1131), SITE(105482), t168409, uint32_t(3)); }); })); spread(t168407, ({ const Value t168410 = l_71327; ({ const Value t168411[] = {Value(function(w11449, "", 1, {S44_71326}, 2))}; invoke(t168410, NM(16), SITE(105483), t168411, uint32_t(1)); }); })); const Value t168407r = invoke(t168406, NM(292), SITE(105484), t168407->a, uint32_t(t168407->n)); keep(t168407); t168407r; }); })});
(void)({ const Value t168412 = S44_71326; ({ const Value t168413[] = {TX(1664), Value((-24.0)), f3_71328}; invoke(t168412, NM(1113), SITE(105485), t168413, uint32_t(3)); }); });
if (truthy(({ const Value t168414 = S44_71326; ({ const Value t168415[] = {Value(0.4)}; invoke(t168414, NM(124), SITE(105486), t168415, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168416 = element(l_71327, 0.0); ({ const Value t168417[] = {TX(1470), Value(2.0)}; invoke(t168416, NM(1131), SITE(105487), t168417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168418 = f3_71328; ({ const Value t168419[] = {TX(1237), Value(2.0)}; invoke(t168418, NM(1131), SITE(105488), t168419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168420 = f3_71328; ({ const Value t168421[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t168420, NM(1131), SITE(105489), t168421, uint32_t(3)); }); })});
(void)({ const Value t168422 = S44_71326; ({ const Value t168423[] = {TX(1664), Value((-24.0)), f3_71328}; invoke(t168422, NM(1113), SITE(105490), t168423, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t168424 = f3_71328; ({ const Value t168425[] = {TX(1261), Value(1.6)}; invoke(t168424, NM(1131), SITE(105491), t168425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168426 = S44_71326; ({ Arr* t168427 = array(2); t168427->push(({ const Value t168428 = f3_71328; ({ const Value t168429[] = {Value(1.0)}; invoke(t168428, NM(143), SITE(105492), t168429, uint32_t(1)); }); })); spread(t168427, ({ const Value t168430 = l_71327; ({ const Value t168431[] = {Value(function(w11450, "", 1, {}, 2))}; invoke(t168430, NM(16), SITE(105493), t168431, uint32_t(1)); }); })); const Value t168427r = invoke(t168426, NM(292), SITE(105494), t168427->a, uint32_t(t168427->n)); keep(t168427); t168427r; }); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 69550
Value w11476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t168780 = ({ 0.0; undefined; }); set(self, NM(496), t168780, SITE(105786)); t168780; });
(void)({ const bool t168781 = false; set(self, NM(617), Value(t168781), SITE(105787)); t168781; });
(void)({ const Value t168782 = null; set(self, NM(1190), t168782, SITE(105788)); t168782; });
return undefined;
}
// function 70446
Value w11615(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71899 = c[0]; 
return ({ const Value t170221 = self; ({ const Value t170222[] = {a2_71899}; invoke(t170221, NM(844), SITE(107111), t170222, uint32_t(1)); }); });
}
// hoistHook 72598
Value w11806(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2430;
}
// function 73043
Value w11862(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73012 = c.fn->held_()[0]; const Value s2_73011 = c.fn->held_()[1]; const Value ph_73009 = c.fn->held_()[2]; const Value C7_73014 = c.fn->held_()[3]; const double reach9_73015 = num(c.fn->held_()[4]);  Value x_73017 = c[0]; Value y_73018 = c[1]; 
Value X_73019 = add(x_73017, Value((num(lean6_73012) * (num(y_73018) - 0.82)))); Value m3_73020 = ({ const Value t172417[] = {add(Value((num(X_73019) * 0.7)), s2_73011), Value(({ double t172418 = (num(y_73018) * 0.22); (t172418 + (num(ph_73009) * 0.05)); }))}; call(G.fb_2264, undefined, t172417, uint32_t(2)); }); Value n12_73021 = ({ const Value t172419[] = {add(Value((num(X_73019) * 1.6)), s2_73011), Value(({ double t172420 = (num(y_73018) * 0.13); (t172420 + (num(ph_73009) * 0.09)); }))}; call(G.fb_2264, undefined, t172419, uint32_t(2)); }); Value n22_73022 = ({ const Value t172421[] = {add(Value((num(X_73019) * 4.1)), s2_73011), Value(({ double t172422 = (num(y_73018) * 0.18); (t172422 + (num(ph_73009) * 0.14)); }))}; call(G.fb_2264, undefined, t172421, uint32_t(2)); }); Value b_73023 = ({ const Value t172423[] = {Value(({ double t172424 = (num(x_73017) * 1.9); (t172424 + (num(s2_73011) * 3.0)); })), Value(({ double t172425 = (num(y_73018) * 3.1); (t172425 + (num(ph_73009) * 0.04)); }))}; call(G.fb_2264, undefined, t172423, uint32_t(2)); }); Value b2_73024 = ({ const Value t172426[] = {add(Value((num(x_73017) * 5.2)), s2_73011), Value(({ double t172427 = (num(y_73018) * 7.3); (t172427 + (num(ph_73009) * 0.06)); }))}; call(G.fb_2264, undefined, t172426, uint32_t(2)); });
double v_73025 = 0.0; double cap5_73026 = 0.0;
for (Walk t172428(C7_73014); t172428.next();) { const Value t172429 = listOf(t172428.now()); Value c2_73029 = element(t172429, 0.0); Value w_73030 = element(t172429, 1.0); Value k_73031 = element(t172429, 2.0);
{
double d_73032 = ({ double t172430 = (num(X_73019) - num(c2_73029)); (t172430 / (num(w_73030) * (1.45 - (0.45 * num(y_73018))))); }); double e_73033 = ({ double t172431 = (num(x_73017) - num(c2_73029)); (t172431 / (num(w_73030) * 2.3)); }); double h4_73034 = ({ double t172433 = ({ double t172432 = (num(y_73018) - 0.845); (t172432 - (0.03 * num(b_73023))); }); (t172433 / (less(y_73018, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73024))))); });
(void)(v_73025 = ({ double t172434 = v_73025; Jmax(t172434, (num(k_73031) * std::exp((((-d_73032) * d_73032) * 1.2)))); }));
(void)(cap5_73026 = ({ double t172435 = cap5_73026; Jmax(t172435, (num(k_73031) * std::exp(((((-e_73033) * e_73033) * 1.6) - (h4_73034 * h4_73034))))); }));
}
}
(void)(v_73025 = ({ double t172439 = v_73025; (t172439 * num(({ const Value t172436[] = {Value(({ double t172438 = ({ double t172437 = (1.0 + (0.55 * num(m3_73020))); (t172437 + (0.3 * num(n12_73021))); }); (t172438 + (0.1 * num(n22_73022))); }))}; call(G.clamp4_264, undefined, t172436, uint32_t(1)); }))); }));
Value foot8_73027 = ((reach9_73015 > 0.0) ? ({ const Value t172440[] = {y_73018, Value((reach9_73015 * (0.6 + (0.8 * num(add(Value(0.5), n12_73021)))))), Value((reach9_73015 + 0.34))}; call(G.ease_267, undefined, t172440, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t172441[] = {y_73018, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t172441, uint32_t(3)); })))))); double up6_73028 = (1.0 - num(({ const Value t172442[] = {y_73018, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t172442, uint32_t(3)); })));
(void)(cap5_73026 = ({ Value t172447 = ({ const Value t172443[] = {Value(({ double t172445 = ({ double t172444 = cap5_73026; (t172444 + (0.35 * num(b_73023))); }); (t172445 + (0.14 * num(b2_73024))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t172443, uint32_t(3)); }); (num(t172447) * num(({ const Value t172446[] = {Value(cap5_73026), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t172446, uint32_t(3)); }))); }));
(void)(G.A_2266 = Value(({ double t172449 = (((0.62 * num(({ const Value t172448[] = {Value(v_73025), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t172448, uint32_t(3)); }))) * num(foot8_73027)) * up6_73028); Jmax(t172449, (0.92 * cap5_73026)); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172450[] = {Value(({ double t172452 = ({ double t172451 = (0.1 + ((0.62 * v_73025) * up6_73028)); (t172451 + (0.55 * cap5_73026)); }); (t172452 + (0.08 * num(n22_73022))); }))}; call(G.clamp4_264, undefined, t172450, uint32_t(1)); }));
return undefined;
}
// function 73172
Value w11875(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73204 = c.fn->held_()[0]; const Value ph_73196 = c.fn->held_()[1]; const Value top3_73201 = c.fn->held_()[2]; const Value long4_73202 = c.fn->held_()[3]; const double x02_73199 = num(c.fn->held_()[4]); const double d_73198 = num(c.fn->held_()[5]); const Value slant_73203 = c.fn->held_()[6]; const double wide4_73200 = num(c.fn->held_()[7]);  Value x_73205 = c[0]; Value y_73206 = c[1]; 
Value m3_73207 = ({ const Value t172665[] = {add(Value((num(x_73205) * 0.12)), s2_73204), Value(({ double t172666 = (num(y_73206) * 0.12); (t172666 + (num(ph_73196) * 0.01)); }))}; call(G.fb_2264, undefined, t172665, uint32_t(2)); }); Value m22_73208 = ({ const Value t172667[] = {add(Value((num(x_73205) * 0.8)), s2_73204), Value((num(y_73206) * 0.8))}; call(G.fb_2264, undefined, t172667, uint32_t(2)); }); Value m32_73209 = ({ const Value t172668[] = {Value((num(x_73205) * 2.2)), add(Value((num(y_73206) * 2.2)), s2_73204)}; call(G.fb_2264, undefined, t172668, uint32_t(2)); }); double q2_73210 = (({ double t172669 = (num(top3_73201) - num(y_73206)); (t172669 + (0.1 * num(m3_73207))); }) / num(long4_73202)); Value p_73211 = ({ const Value t172670[] = {Value(q2_73210)}; call(G.clamp4_264, undefined, t172670, uint32_t(1)); }); double P15_73212 = Jmax(0.0, q2_73210); double X_73213 = (({ double t172671 = (num(x_73205) - x02_73199); (t172671 + (((d_73198 * num(slant_73203)) * num(long4_73202)) * ((0.25 * P15_73212) + ((0.75 * P15_73212) * P15_73212)))); }) / wide4_73200); Value reach9_73214 = ({ const Value t172672[] = {Value(({ double t172675 = (0.62 + (0.9 * num(({ const Value t172673[] = {add(Value((X_73213 * 0.16)), s2_73204), Value(0.3)}; call(G.fb_2264, undefined, t172673, uint32_t(2)); })))); (t172675 + (0.35 * num(({ const Value t172674[] = {add(Value((X_73213 * 0.6)), s2_73204), Value(0.7)}; call(G.fb_2264, undefined, t172674, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t172672, uint32_t(3)); });
Value th2_73215 = ({ const Value t172676[] = {add(Value((X_73213 * 0.24)), s2_73204), Value(({ double t172677 = (num(p_73211) * 0.05); (t172677 + (num(s2_73204) * 0.37)); }))}; call(G.fb_2264, undefined, t172676, uint32_t(2)); }); Value t2_73216 = ({ const Value t172678[] = {add(Value((X_73213 * 0.85)), s2_73204), Value(({ double t172679 = (num(p_73211) * 0.09); (t172679 + (0.01 * num(m22_73208))); }))}; call(G.fb_2264, undefined, t172678, uint32_t(2)); }); double t_73217 = ({ double t172685 = ({ double t172683 = (std::exp((((-X_73213) * X_73213) * 1.1)) * num(({ const Value t172680[] = {Value(({ double t172681 = (0.3 + (1.2 * num(th2_73215))); (t172681 + (0.9 * num(t2_73216))); }))}; call(G.clamp4_264, undefined, t172680, uint32_t(1)); }))); (t172683 * num(({ const Value t172682[] = {Value(q2_73210), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t172682, uint32_t(3)); }))); }); (t172685 * (1.0 - num(({ const Value t172684[] = {Value(q2_73210), Value((num(reach9_73214) * 0.35)), reach9_73214}; call(G.ease_267, undefined, t172684, uint32_t(3)); })))); }); double v_73218 = (({ double t172686 = (num(y_73206) - num(top3_73201)); (t172686 + (0.1 * num(m3_73207))); }) / 0.075); double cap5_73219 = (std::exp(((((-X_73213) * X_73213) * 0.8) - ((v_73218 * v_73218) * ((v_73218 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t172687[] = {Value(({ double t172688 = (0.55 + (1.3 * num(m22_73208))); (t172688 + (0.7 * num(m32_73209))); }))}; call(G.clamp4_264, undefined, t172687, uint32_t(1)); })));
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * (cap5_73219 + (t_73217 * 0.9)))))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// frac 73191
Value w11878(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73236 = c[0]; Value seed2_73237 = c[1]; Value ph_73238 = c[2]; 
Value r4_73239 = ({ const Value t172708[] = {seed2_73237, Value(25.0)}; call(G.dice3_2270, undefined, t172708, uint32_t(2)); }); Value s2_73240 = ({ const Value t172709[] = {Value(0.0), Value(9.0)}; call(r4_73239, undefined, t172709, uint32_t(2)); }); Value s22_73241 = ({ const Value t172710[] = {Value(0.0), Value(9.0)}; call(r4_73239, undefined, t172710, uint32_t(2)); }); Value lean6_73242 = ({ const Value t172711[] = {Value(0.25), Value(0.6)}; call(r4_73239, undefined, t172711, uint32_t(2)); });
return Value(function(w11879, "", 2, {lean6_73242, s2_73240, ph_73238, s22_73241, W9_73236}, 2));
}
// function 76462
Value w12082(const Call& c) { (void)c;   const double tip2_74335 = num(c.fn->held_()[0]); const double H7_74332 = num(c.fn->held_()[1]); const double N8_74342 = num(c.fn->held_()[2]);  Value __74355 = c[0]; Value i_74356 = c[1]; 
return Value((tip2_74335 + ((H7_74332 - tip2_74335) * Jpow((num(i_74356) / N8_74342), 1.35))));
}
// wrap2 77238
double f12143(double v_74982, double from5_74983, double n3_74984) { 
return (from5_74983 + Jmod((Jmod((v_74982 - from5_74983), n3_74984) + n3_74984), n3_74984));
}
// g 77648
Value w12173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75368 = c[0]; Value b_75369 = c[1]; Value c2_75370 = c[2]; Value d_75371 = c[3]; Value s2_75372 = restArgs(c, 4); 
Value q2_75373 = ({ const Value t177856 = get(self, NM(7), SITE(112809)); ({ const Value t177857[] = {a2_75368, b_75369, c2_75370, d_75371}; invoke(t177856, NM(301), SITE(112810), t177857, uint32_t(4)); }); });
(void)({ const Value t177858 = s2_75372; ({ const Value t177859[] = {Value(function(w12174, "", 1, {q2_75373}, 2))}; invoke(t177858, NM(21), SITE(112811), t177859, uint32_t(1)); }); });
return q2_75373;
}
// function 78326
Value w12255(const Call& c) { (void)c;   const Value p_75662 = c.fn->held_()[0];  const Value t178770 = listOf(c[0]); Value a2_75663 = element(t178770, 0.0); Value r4_75664 = element(t178770, 1.0); 
(void)({ const Value t178771 = p_75662; ({ const Value t178772[] = {a2_75663, Value((-num(r4_75664))), Value(0.028), Value((num(r4_75664) * 2.0)), TX(4352)}; invoke(t178771, NM(61), SITE(113319), t178772, uint32_t(5)); }); });
(void)({ const Value t178773 = p_75662; ({ const Value t178774[] = {listed({listed({add(a2_75663, Value(0.009)), Value((-num(r4_75664)))}), listed({add(a2_75663, Value(0.009)), r4_75664})}), TX(1840), Value(0.004)}; invoke(t178773, NM(117), SITE(113320), t178774, uint32_t(3)); }); });
(void)({ const Value t178775 = p_75662; ({ const Value t178776[] = {listed({listed({add(a2_75663, Value(0.019)), Value((-num(r4_75664)))}), listed({add(a2_75663, Value(0.019)), r4_75664})}), TX(1840), Value(0.004)}; invoke(t178775, NM(117), SITE(113321), t178776, uint32_t(3)); }); });
return undefined;
}
// function 80398
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76362 = c[0]; 
Value o_76363 = Value(array());
{ double i_76364 = 1.0;
for (; ({ double t180041 = i_76364; less(Value(t180041), lengthOf(r4_76362, SITE(114079)), 0); }); (void)(i_76364 = (i_76364 + 3.0))) {
(void)({ const Value t180042 = o_76363; ({ const Value t180043[] = {element(r4_76362, i_76364), Value(({ Value t180045 = element(r4_76362, (i_76364 + 1.0)); (num(t180045) * std::cos(({ Value t180044 = element(r4_76362, (i_76364 + 2.0)); (num(t180044) * G.RAD7_2557); }))); })), Value(({ Value t180047 = element(r4_76362, (i_76364 + 1.0)); (num(t180047) * std::sin(({ Value t180046 = element(r4_76362, (i_76364 + 2.0)); (num(t180046) * G.RAD7_2557); }))); }))}; invoke(t180042, NM(2), SITE(114080), t180043, uint32_t(3)); }); });
} }
return o_76363;
}
// S12 80727
Value w12415(const Call& c) { (void)c;     Value u_76379 = c[0]; 
return Value(({ double t180066 = (num(u_76379) * num(u_76379)); (t180066 * (3.0 - (2.0 * num(u_76379)))); }));
}
// function 89441
Value w12794(const Call& c) { (void)c;   const Value h4_78400 = c.fn->held_()[0]; const Value s2_78402 = c.fn->held_()[1];  Value e_78407 = c[0]; 
double u_78408 = ({ double t184706 = (0.3 + (0.15 * num(e_78407))); (t184706 + (0.05 * num(({ const Value t184705[] = {s2_78402, add(Value(20.0), e_78407)}; call(h4_78400, undefined, t184705, uint32_t(2)); })))); }); double w_78409 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78408)))))); double d_78410 = (less(({ const Value t184707[] = {s2_78402, add(Value(30.0), e_78407)}; call(h4_78400, undefined, t184707, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78409) * d_78410)), Value((u_78408 - 0.04))}), listed({Value((((-w_78409) * 0.7) * d_78410)), Value((u_78408 + 0.03))}), listed({Value(((w_78409 * 0.5) * d_78410)), Value((u_78408 + 0.045))}), listed({Value(((w_78409 * 0.1) * d_78410)), Value(u_78408)})});
}
// ready5 89561
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78457 = c[0]; 
for (Walk t184884(G.KEYS2_2814); t184884.next();) { Value k_78458 = t184884.now();
if (equal(Value(kindOf(element(q2_78457, k_78458))), TX(523))) {
(void)({ const Value t184886 = ({ const Value t184885[] = {element(q2_78457, k_78458)}; call(G.P23_2812, undefined, t184885, uint32_t(1)); }); put(q2_78457, k_78458, t184886); t184886; });
}
}
return q2_78457;
}
// col 90702
Value f12895(Value q3_78971, Value K2_78958, Value i_78959, Value L5_78963, Value g_78967) { 
return ({ const Value t186302 = K2_78958; ({ const Value t186303[] = {({ const Value t186304 = K2_78958; ({ const Value t186305[] = {({ const Value t186306 = K2_78958; ({ const Value t186307[] = {get(i_78959, NM(493), SITE(117857)), ({ const Value t186308 = K2_78958; ({ const Value t186309[] = {({ const Value t186310 = L5_78963; ({ const Value t186311[] = {q3_78971}; invoke(t186310, NM(193), SITE(117858), t186311, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_78967)))}; invoke(t186308, NM(556), SITE(117859), t186309, uint32_t(3)); }); })}; invoke(t186306, NM(372), SITE(117860), t186307, uint32_t(2)); }); }), get(L5_78963, NM(104), SITE(117861)), Value((0.3 * (1.0 - num(get(L5_78963, NM(576), SITE(117862))))))}; invoke(t186304, NM(556), SITE(117863), t186305, uint32_t(3)); }); })}; invoke(t186302, NM(555), SITE(117864), t186303, uint32_t(1)); }); });
}
// function 91546
Value w13014(const Call& c) { (void)c;     Value s2_79556 = c[0]; 
return f9(s2_79556, 0.135, 0.0105, 6.0, undefined);
}
// edge5 92844
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79752 = c[0]; Value X_79753 = c[1]; 
Value q2_79754 = ({ Value t188074 = ({ const Value t188072[] = {sd_79752, Value(1961.0), Value((num(X_79753) / 760.0))}; call(G.noise_269, undefined, t188072, uint32_t(3)); }); add(t188074, Value((0.35 * num(({ const Value t188073[] = {sd_79752, Value(1962.0), Value((num(X_79753) / 190.0))}; call(G.noise_269, undefined, t188073, uint32_t(3)); }))))); });
return Value((less(q2_79754, Value((-0.34)), 1) ? 56.0 : ({ double t188077 = (56.0 + (290.0 * num(({ const Value t188075[] = {Value(((-0.34) - num(q2_79754))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188075, uint32_t(3)); })))); (t188077 + (14.0 * num(({ const Value t188076[] = {sd_79752, Value(1963.0), Value((num(X_79753) / 60.0))}; call(G.noise_269, undefined, t188076, uint32_t(3)); })))); })));
}
// BANK4 92885
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79782 = c[0]; Value X_79783 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t188129[] = {sd_79782, Value(1988.0), Value((num(X_79783) / 700.0))}; call(G.noise_269, undefined, t188129, uint32_t(3)); })))));
}
// hardhats 95772
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81401 = c[0]; Value q2_81402 = c[1]; Value T6_81403 = c[2]; 
(void)({ const Value t192247[] = {K2_81401, q2_81402, Value((-4.4)), TX(1735), Value(5.6), TX(2285)}; call(G.lying2_3009, undefined, t192247, uint32_t(6)); });
{ double e_81404 = 0.0;
for (; (e_81404 < 4.0); (e_81404 = (e_81404 + 1.0))) {
(void)({ const Value t192249[] = {K2_81401, q2_81402, Value((0.4 + (e_81404 * 1.1))), made(SHAPE(2002), {Value((truthy(double(i32(e_81404) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t192250 = listed({TX(12947), TX(12856), TX(12944), TX(12947)}); element(t192250, e_81404); }), ({ Value t192251 = listed({TX(12944), TX(12945)}); element(t192251, double(i32(e_81404) & i32(1.0))); }), ((e_81404 == 1.0) ? TX(1074) : ({ 0.0; undefined; })), ((e_81404 == 3.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81404)}; call(G.one7_3004, undefined, t192249, uint32_t(5)); });
} }
return undefined;
}
// show 97655
Value w13555(const Call& c) { (void)c;     Value K2_82374 = c[0]; Value a2_82375 = c[1]; Value f3_82376 = c[2]; 
if (less(a2_82375, Value(0.01), 0)) {
return undefined;
}
const Value t194383 = K2_82374; needObject(t194383); Value c2_82377 = get(t194383, NM(186), SITE(122743)); Value o_82378 = get(c2_82377, NM(30), SITE(122744));
(void)({ const double t194384 = (num(o_82378) * num(a2_82375)); set(c2_82377, NM(30), Value(t194384), SITE(122745)); t194384; });
(void)call(f3_82376, undefined, nullptr, uint32_t(0));
(void)({ const Value t194385 = o_82378; set(c2_82377, NM(30), t194385, SITE(122746)); t194385; });
return undefined;
}
// zebras 97978
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82518 = c[0]; Value q2_82519 = c[1]; Value T6_82520 = c[2]; 
(void)f2980(K2_82518, q2_82519, T6_82520, TX(1792), ({ const Value t194575[] = {T6_82520, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194575, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 98868
Value w13718(const Call& c) { (void)c;     Value __83184 = c[0]; Value e_83185 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83185) * 1.07))), Value((truthy(double(i32(num(e_83185)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83185) * 1.07))), Value((truthy(double(i32(num(e_83185)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 100206
Value w13843(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83753 = c.fn->held_()[0]; const Value P15_83754 = c.fn->held_()[1]; const Value mat5_83755 = c.fn->held_()[2];   
{ double e_83757 = 0.0;
for (; (e_83757 < 5.0); (e_83757 = (e_83757 + 1.0))) {
{
double x_83758 = ((-1.7) + (e_83757 * 0.82)); Value q2_83759 = ({ Value t198264 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t198264, Jmod(double(i32(num(({ double t198263 = e_83757; add(Value(t198263), get(S44_83753, NM(495), SITE(125252))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t198265 = P15_83754; ({ const Value t198266[] = {Value(x_83758), Value(1.68), Value(0.32), ({ const Value t198267[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83755, undefined, t198267, uint32_t(1)); })}; invoke(t198265, NM(349), SITE(125253), t198266, uint32_t(4)); }); });
(void)({ const Value t198268 = P15_83754; ({ const Value t198269[] = {Value(x_83758), Value(1.68), Value(0.2), ({ const Value t198270[] = {q2_83759}; call(mat5_83755, undefined, t198270, uint32_t(1)); }), Value(false)}; invoke(t198268, NM(349), SITE(125254), t198269, uint32_t(5)); }); });
(void)({ const Value t198271 = P15_83754; ({ const Value t198272[] = {Value(x_83758), Value(1.68), Value(0.09), ({ const Value t198273[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83755, undefined, t198273, uint32_t(1)); }), Value(false)}; invoke(t198271, NM(349), SITE(125255), t198272, uint32_t(5)); }); });
}
} }
(void)({ const Value t198274[] = {S44_83753, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3143, undefined, t198274, uint32_t(4)); });
{ double e_83760 = 0.0;
for (; (e_83760 < 6.0); (e_83760 = (e_83760 + 1.0))) {
{
double x_83761 = ((-1.6) + (e_83760 * 0.62)); double k_83762 = Jmod(num(({ double t198276 = e_83760; add(Value(t198276), get(S44_83753, NM(495), SITE(125256))); })), 3.0);
if ((k_83762 == 0.0)) { (void)({ const Value t198277 = P15_83754; ({ const Value t198278[] = {listed({listed({Value((x_83761 - 0.14)), Value(0.7)}), listed({Value((x_83761 - 0.1)), Value(1.16)}), listed({Value((x_83761 + 0.1)), Value(1.16)}), listed({Value((x_83761 + 0.14)), Value(0.7)})}), ({ const Value t198279[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_83755, undefined, t198279, uint32_t(1)); })}; invoke(t198277, NM(562), SITE(125257), t198278, uint32_t(2)); }); });
 } else { if ((k_83762 == 1.0)) { (void)({ const Value t198280 = P15_83754; ({ const Value t198281[] = {listed({listed({listed({Value((x_83761 - 0.14)), Value(0.7)}), listed({Value((x_83761 - 0.12)), Value(0.94)}), listed({Value((x_83761 + 0.1)), Value(0.96)}), listed({Value((x_83761 + 0.1)), Value(0.7)})}), listed({listed({Value((x_83761 + 0.08)), Value(0.95)}), listed({Value((x_83761 + 0.16)), Value(1.24)})})}), ({ const Value t198282[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_83755, undefined, t198282, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_83753, NM(302), SITE(125258))))))}; invoke(t198280, NM(210), SITE(125259), t198281, uint32_t(3)); }); });
 } else { (void)f3046(S44_83753, x_83761, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3046(S44_83753, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3046(S44_83753, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// along 100362
Value w13862(const Call& c) { (void)c;     Value l_83814 = restArgs(c, 0); 
return Value(function(w13863, "", 3, {l_83814}, 2));
}
// cone4 101533
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84213 = c[0]; Value x_84214 = c[1]; Value y_84215 = c[2]; Value m3_84216 = c[3]; Value t199195 = c[4]; if (t199195.undef()) t199195 = Value(1.74); Value up6_84217 = t199195; Value t199196 = c[5]; if (t199196.undef()) t199196 = Value(0.27); Value w_84218 = t199196; Value t199197 = c[6]; if (t199197.undef()) t199197 = Value(53.0); Value z_84219 = t199197; 
if ((less(m3_84216, Value(2.6), 3) && equal(({ const Value t199198[] = {get(K2_84213, NM(500), SITE(125693)), get(K2_84213, NM(103), SITE(125694))}; call(G.peopleAt_991, undefined, t199198, uint32_t(2)); }), TX(1273)))) {
(void)({ const Value t199199[] = {K2_84213, x_84214, y_84215, m3_84216, up6_84217, w_84218, z_84219}; call(G.hat2_3224, undefined, t199199, uint32_t(7)); });
}
return undefined;
}
// tinhouses 101931
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84513 = c[0]; Value i_84514 = c[1]; Value T6_84515 = c[2]; 
const Value t200037 = T6_84515; needObject(t200037); Value r4_84516 = get(t200037, NM(61), SITE(126222)); Value sea_84517 = get(({ Value t200040 = get(K2_84513, NM(646), SITE(126223)); element(t200040, get(({ const Value t200038 = get(K2_84513, NM(500), SITE(126224)); ({ const Value t200039[] = {get(i_84514, NM(103), SITE(126225)), Value(12.0)}; invoke(t200038, NM(81), SITE(126226), t200039, uint32_t(2)); }); }), NM(650), SITE(126227))); }), NM(724), SITE(126228)); Value lev_84518 = (less(({ Value t200042; t200042 = ({ const Value t200046 = get(({ Value t200045 = get(K2_84513, NM(646), SITE(126229)); element(t200045, get(({ const Value t200043 = get(K2_84513, NM(500), SITE(126230)); ({ const Value t200044[] = {get(i_84514, NM(103), SITE(126231)), Value(12.0)}; invoke(t200043, NM(81), SITE(126232), t200044, uint32_t(2)); }); }), NM(650), SITE(126233))); }), NM(701), SITE(126234)); if (t200046.none()) goto L200041; get(t200046, NM(702), SITE(126235)); }); L200041: t200042; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84519 = (truthy(({ const Value t200048 = lev_84518; !truthy(t200048) ? t200048 : Value(less(get(i_84514, NM(493), SITE(126239)), Value(150.0), 1)); })) ? Value((num(({ const Value t200047[] = {get(K2_84513, NM(500), SITE(126236)), get(i_84514, NM(103), SITE(126237))}; call(G.far3_1205, undefined, t200047, uint32_t(2)); })) - 5.0)) : get(i_84514, NM(493), SITE(126238))); Value y_84520 = (!equal(B14_84519, get(i_84514, NM(493), SITE(126242))) ? ({ const Value t200049 = K2_84513; ({ const Value t200050[] = {lev_84518, B14_84519}; invoke(t200049, NM(593), SITE(126240), t200050, uint32_t(2)); }); }) : get(T6_84515, NM(8), SITE(126241))); Value P15_84521 = ({ const Value t200051[] = {K2_84513, (!equal(B14_84519, get(i_84514, NM(493), SITE(126246))) ? ({ const Value t200052 = K2_84513; ({ const Value t200053[] = {get(i_84514, NM(103), SITE(126243)), B14_84519}; invoke(t200052, NM(592), SITE(126244), t200053, uint32_t(2)); }); }) : get(T6_84515, NM(477), SITE(126245))), y_84520, Value(({ Value t200054 = get(K2_84513, NM(116), SITE(126247)); (num(t200054) / num(add(B14_84519, get(K2_84513, NM(587), SITE(126248))))); })), get(T6_84515, NM(49), SITE(126249))}; call(G.pen5_3174, undefined, t200051, uint32_t(5)); }); double n3_84522 = (5.0 + double(i32((num(({ const Value t200055[] = {Value(1.0)}; call(r4_84516, undefined, t200055, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200056 = K2_84513; needObject(t200056); Value c2_84523 = get(t200056, NM(186), SITE(126250));
(void)({ const double t200057 = 0.9; set(c2_84523, NM(290), Value(t200057), SITE(126251)); t200057; });
double a2_84524 = ((-n3_84522) * 4.6);
(void)({ const Value t200058[] = {K2_84513, P15_84521, Value((a2_84524 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200059 = T6_84515; ({ const Value t200060[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200059, NM(559), SITE(126252), t200060, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200058, uint32_t(6)); });
(void)({ const Value t200061[] = {K2_84513, P15_84521, Value((a2_84524 + (n3_84522 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200062 = T6_84515; ({ const Value t200063[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200062, NM(559), SITE(126253), t200063, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200061, uint32_t(6)); });
{ Box* j_84525 = box(Value(0.0));
for (bool t200064 = false;; t200064 = true) { if (t200064) { j_84525 = box(j_84525->v); (j_84525->v = Value((num(j_84525->v) + 1.0)));
 } if (!less(j_84525->v, Value(n3_84522), 0)) break;
{
double w_84526 = (5.4 + (2.6 * num(({ const Value t200065[] = {add(Value(10.0), j_84525->v)}; call(r4_84516, undefined, t200065, uint32_t(1)); })))); double up6_84527 = (2.5 + (0.5 * num(({ const Value t200066[] = {add(Value(16.0), j_84525->v)}; call(r4_84516, undefined, t200066, uint32_t(1)); }))));
if (less(({ const Value t200067[] = {add(Value(80.0), j_84525->v)}; call(r4_84516, undefined, t200067, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200068[] = {K2_84513, P15_84521, Value((a2_84524 + (w_84526 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200069[] = {add(Value(84.0), j_84525->v)}; call(r4_84516, undefined, t200069, uint32_t(1)); }))))), add(Value(2.0), j_84525->v), ({ const Value t200070 = T6_84515; ({ const Value t200071[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200070, NM(559), SITE(126254), t200071, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200068, uint32_t(6)); });
}
(void)({ double t200074 = a2_84524; Value t200075 = ({ const Value t200072 = Value(function(w13986, "", 1, {Value(reinterpret_cast<uint64_t>(j_84525), 0)}, 2)); ({ const Value t200073[] = {r4_84516}; call(t200072, undefined, t200073, uint32_t(1)); }); }); Value t200076 = get(T6_84515, NM(559), SITE(126255)); f3136(K2_84513, P15_84521, t200074, w_84526, up6_84527, t200075, 30.0, t200076, made(SHAPE(636), {Value(0.6)})); });
if (truthy(({ const Value t200078 = lev_84518; !truthy(t200078) ? t200078 : Value(less(({ const Value t200077[] = {add(Value(60.0), j_84525->v)}; call(r4_84516, undefined, t200077, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200079[] = {K2_84513, P15_84521, Value((a2_84524 + (w_84526 * 0.5))), Value(4.4), ({ const Value t200080 = T6_84515; ({ const Value t200081[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200080, NM(559), SITE(126256), t200081, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200079, uint32_t(5)); });
}
(void)(a2_84524 = ({ double t200083 = a2_84524; (t200083 + ((w_84526 + 1.0) + (1.6 * num(({ const Value t200082[] = {add(Value(70.0), j_84525->v)}; call(r4_84516, undefined, t200082, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84518)) {
(void)({ const Value t200084[] = {K2_84513, ({ const Value t200085 = P15_84521; ({ const Value t200086[] = {Value((((-n3_84522) * 4.6) + (n3_84522 * 4.0)))}; invoke(t200085, NM(477), SITE(126257), t200086, uint32_t(1)); }); }), add(y_84520, Value(1.0)), Value(((n3_84522 * 8.4) * num(get(P15_84521, NM(302), SITE(126258))))), Value((2.0 * num(get(P15_84521, NM(302), SITE(126259))))), Value(0.22)}; call(G.mirrorOf_3231, undefined, t200084, uint32_t(6)); });
}
if (less(get(get(K2_84513, NM(207), SITE(126260)), NM(65), SITE(126261)), Value(0.01), 1)) {
{
Value l_84531 = Value(array());
{ double j_84532 = 0.0;
for (; (j_84532 < n3_84522); (j_84532 = (j_84532 + 1.0))) {
(void)({ const Value t200088 = l_84531; ({ const Value t200089[] = {listed({Value(((((-n3_84522) * 4.6) + 3.0) + (j_84532 * 8.0))), Value(4.2)})}; invoke(t200088, NM(2), SITE(126262), t200089, uint32_t(1)); }); });
} }
(void)({ const Value t200090[] = {K2_84513, P15_84521, l_84531, G.KEROSENE_3219, Value(0.9), Value(2.6)}; call(G.lampRow_3234, undefined, t200090, uint32_t(6)); });
(void)({ const Value t200093 = ({ const Value t200091 = K2_84513; ({ const Value t200092[] = {G.KEROSENE_3219, Value((0.2 * num(get(get(K2_84513, NM(207), SITE(126263)), NM(65), SITE(126264)))))}; invoke(t200091, NM(555), SITE(126265), t200092, uint32_t(2)); }); }); set(c2_84523, NM(27), t200093, SITE(126266)); t200093; });
for (Walk t200094(l_84531); t200094.next();) { const Value t200095 = listOf(t200094.now()); Value x_84533 = element(t200095, 0.0);
(void)({ const Value t200096 = c2_84523; ({ const Value t200097[] = {Value((num(({ const Value t200098 = P15_84521; ({ const Value t200099[] = {x_84533}; invoke(t200098, NM(477), SITE(126267), t200099, uint32_t(1)); }); })) - 0.6)), add(y_84520, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200096, NM(46), SITE(126268), t200097, uint32_t(4)); }); });
}
}
}
(void)({ sea_84517; undefined; });
return undefined;
}
// ducks 102566
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85005 = c[0]; Value q2_85006 = c[1]; Value T6_85007 = c[2]; 
double n3_85008 = 22.0; double u_85009 = (Jmod(({ double t201529 = (num(get(K2_85005, NM(502), SITE(127217))) * 0.35); (t201529 + (30.0 * num(({ const Value t201527 = T6_85007; ({ const Value t201528[] = {Value(2.0)}; invoke(t201527, NM(61), SITE(127218), t201528, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85010 = (less(({ const Value t201530 = T6_85007; ({ const Value t201531[] = {Value(1.0)}; invoke(t201530, NM(61), SITE(127219), t201531, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85011 = add(get(q2_85006, NM(103), SITE(127220)), Value((dir_85010 * (u_85009 - 7.0)))); const Value t201533 = listOf(({ const Value t201532[] = {K2_85005, X_85011, get(q2_85006, NM(493), SITE(127221))}; call(G.foot4_3225, undefined, t201532, uint32_t(3)); })); Value x_85012 = element(t201533, 0.0); Value y_85013 = element(t201533, 1.0); Value m3_85014 = element(t201533, 2.0);
{ double j_85015 = 0.0;
for (; (j_85015 < n3_85008); (j_85015 = (j_85015 + 1.0))) {
(void)({ const Value t201535 = K2_85005; ({ const Value t201536[] = {TX(1484), ({ Value t201539 = get(q2_85006, NM(103), SITE(127222)); add(t201539, Value((dir_85010 * (u_85009 + ((num(({ const Value t201537 = T6_85007; ({ const Value t201538[] = {Value((3.0 + j_85015))}; invoke(t201537, NM(61), SITE(127223), t201538, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t201541 = get(q2_85006, NM(493), SITE(127224)); (num(t201541) - (1.6 * num(({ const Value t201540[] = {get(q2_85006, NM(495), SITE(127225)), Value(j_85015), Value(7.0)}; call(G.hash_268, undefined, t201540, uint32_t(3)); })))); })), made(SHAPE(1914), {Value(dir_85010), Value(({ double t201542 = (num(get(K2_85005, NM(502), SITE(127226))) * 7.0); (t201542 + (j_85015 * 1.7)); })), (truthy(Jmod(j_85015, 4.0)) ? TX(13145) : TX(13146))})}; invoke(t201535, NM(1152), SITE(127227), t201536, uint32_t(4)); }); });
} }
(void)({ const Value t201543[] = {K2_85005, X_85011, get(q2_85006, NM(493), SITE(127228)), get(q2_85006, NM(495), SITE(127229)), made(SHAPE(2082), {Value((num(get(K2_85005, NM(502), SITE(127230))) * 2.6)), Value(dir_85010), Value(0.85)})}; call(G.farmer_3227, undefined, t201543, uint32_t(5)); });
(void)({ const Value t201545 = ({ const Value t201544[] = {K2_85005, x_85012, y_85013, m3_85014, get(T6_85007, NM(190), SITE(127231)), Value(dir_85010)}; call(G.pen5_3174, undefined, t201544, uint32_t(6)); }); ({ const Value t201546[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85005, NM(502), SITE(127232))) * 2.0)))))})})}), get(T6_85007, NM(190), SITE(127233)), Value(1.0)}; invoke(t201545, NM(210), SITE(127234), t201546, uint32_t(3)); }); });
return undefined;
}
// elephant 102647
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85057 = c[0]; Value q2_85058 = c[1]; Value T6_85059 = c[2]; 
double dir_85060 = (less(({ const Value t201696 = T6_85059; ({ const Value t201697[] = {Value(1.0)}; invoke(t201696, NM(61), SITE(127348), t201697, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85061 = (Jmod(({ double t201700 = (num(get(K2_85057, NM(502), SITE(127349))) * 0.9); (t201700 + (num(({ const Value t201698 = T6_85059; ({ const Value t201699[] = {Value(2.0)}; invoke(t201698, NM(61), SITE(127350), t201699, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85062 = add(get(q2_85058, NM(103), SITE(127351)), Value((dir_85060 * u_85061))); const Value t201702 = listOf(({ const Value t201701[] = {K2_85057, X_85062, get(q2_85058, NM(493), SITE(127352))}; call(G.foot4_3225, undefined, t201701, uint32_t(3)); })); Value x_85063 = element(t201702, 0.0); Value y_85064 = element(t201702, 1.0); Value m3_85065 = element(t201702, 2.0); Value P15_85066 = ({ const Value t201703[] = {K2_85057, x_85063, y_85064, m3_85065, get(T6_85059, NM(190), SITE(127353)), Value(dir_85060)}; call(G.pen5_3174, undefined, t201703, uint32_t(6)); }); Value f3_85067 = get(T6_85059, NM(204), SITE(127354));
(void)({ const Value t201704 = K2_85057; ({ const Value t201705[] = {TX(1604), X_85062, get(q2_85058, NM(493), SITE(127355)), made(SHAPE(2084), {Value(dir_85060), Value((u_85061 * 1.1)), Value((0.1 * std::sin((num(get(K2_85057, NM(502), SITE(127356))) * 0.4)))), TX(13147), TX(13148), Value((num(get(K2_85057, NM(502), SITE(127357))) * 0.9)), TX(13149)})}; invoke(t201704, NM(1152), SITE(127358), t201705, uint32_t(4)); }); });
(void)({ const Value t201706 = P15_85066; ({ const Value t201707[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t201708[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85067, undefined, t201708, uint32_t(1)); })}; invoke(t201706, NM(476), SITE(127359), t201707, uint32_t(5)); }); });
{ double e_85068 = 0.0;
for (; (e_85068 < 5.0); (e_85068 = (e_85068 + 1.0))) {
(void)({ const Value t201710 = P15_85066; ({ const Value t201711[] = {listed({listed({Value(((-1.1) + (e_85068 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85068 * 0.26))), Value(3.5), Value(((-0.8) + (e_85068 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85068 * 0.26))), Value(3.1)})}), ({ const Value t201712[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85067, undefined, t201712, uint32_t(1)); })}; invoke(t201710, NM(747), SITE(127360), t201711, uint32_t(2)); }); });
} }
(void)({ const Value t201713 = P15_85066; ({ const Value t201714[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t201715[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85067, undefined, t201715, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85065))))}; invoke(t201713, NM(210), SITE(127361), t201714, uint32_t(3)); }); });
(void)({ const Value t201716 = P15_85066; ({ const Value t201717[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t201718[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85067, undefined, t201718, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85065))))}; invoke(t201716, NM(210), SITE(127362), t201717, uint32_t(3)); }); });
(void)({ const Value t201719 = P15_85066; ({ const Value t201720[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t201721[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85067, undefined, t201721, uint32_t(1)); })}; invoke(t201719, NM(562), SITE(127363), t201720, uint32_t(2)); }); });
(void)({ const Value t201722 = P15_85066; ({ const Value t201723[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t201724[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85067, undefined, t201724, uint32_t(1)); })}; invoke(t201722, NM(349), SITE(127364), t201723, uint32_t(4)); }); });
(void)({ const Value t201725[] = {K2_85057, ({ const Value t201726 = P15_85066; ({ const Value t201727[] = {Value(0.86)}; invoke(t201726, NM(477), SITE(127365), t201727, uint32_t(1)); }); }), y_85064, m3_85065, Value(3.44), Value(0.26)}; call(G.cone4_3223, undefined, t201725, uint32_t(6)); });
return undefined;
}
// basketboats 102768
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85154 = c[0]; Value q2_85155 = c[1]; Value T6_85156 = c[2]; 
Value P15_85157 = ({ const Value t201956[] = {K2_85154, get(T6_85156, NM(7), SITE(127557)), get(T6_85156, NM(8), SITE(127558)), get(T6_85156, NM(302), SITE(127559)), get(T6_85156, NM(190), SITE(127560))}; call(G.pen5_3174, undefined, t201956, uint32_t(5)); }); Value f3_85158 = get(T6_85156, NM(204), SITE(127561)); double n3_85159 = (3.0 + double(i32((num(({ const Value t201957 = T6_85156; ({ const Value t201958[] = {Value(1.0)}; invoke(t201957, NM(61), SITE(127562), t201958, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t201959 = 0.9; set(get(K2_85154, NM(186), SITE(127563)), NM(290), Value(t201959), SITE(127564)); t201959; });
{ double j_85160 = 0.0;
for (; (j_85160 < n3_85159); (j_85160 = (j_85160 + 1.0))) {
{
double a2_85161 = ((j_85160 - (n3_85159 / 2.0)) * 2.6);
(void)({ const Value t201961 = P15_85157; ({ const Value t201962[] = {listed({listed({Value((a2_85161 - 1.05)), Value(0.0)}), listed({Value((a2_85161 - 1.0)), Value(0.82), Value(a2_85161), Value(0.85)}), listed({Value((a2_85161 + 1.0)), Value(0.82), Value((a2_85161 + 1.05)), Value(0.0)})}), ({ const Value t201963[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85158, undefined, t201963, uint32_t(1)); })}; invoke(t201961, NM(747), SITE(127565), t201962, uint32_t(2)); }); });
if (less(get(T6_85156, NM(302), SITE(127566)), Value(3.4), 1)) {
for (Walk t201964(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t201964.next();) { Value u_85162 = t201964.now();
(void)({ const Value t201965 = P15_85157; ({ const Value t201966[] = {listed({listed({add(Value(a2_85161), u_85162), Value(0.02)}), listed({Value((a2_85161 + (num(u_85162) * 0.7))), Value(0.5), Value((a2_85161 + (num(u_85162) * 0.3))), Value(0.82)})}), null, ({ const Value t201967 = K2_85154; ({ const Value t201968[] = {G.BLACK12_3166, Value(0.2)}; invoke(t201967, NM(555), SITE(127567), t201968, uint32_t(2)); }); })}; invoke(t201965, NM(747), SITE(127568), t201966, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85163 = ({ Value t201969 = add(get(q2_85155, NM(103), SITE(127569)), Value(7.0)); add(t201969, Value((3.0 * std::sin((num(get(K2_85154, NM(502), SITE(127570))) * 0.1))))); }); const Value t201971 = listOf(({ const Value t201970[] = {K2_85154, X_85163, get(q2_85155, NM(493), SITE(127571))}; call(G.foot4_3225, undefined, t201970, uint32_t(3)); })); Value x_85164 = element(t201971, 0.0); Value y_85165 = element(t201971, 1.0); Value m3_85166 = element(t201971, 2.0); Value Q6_85167 = ({ const Value t201972[] = {K2_85154, x_85164, y_85165, m3_85166, get(T6_85156, NM(190), SITE(127572))}; call(G.pen5_3174, undefined, t201972, uint32_t(5)); });
(void)({ const Value t201973 = K2_85154; ({ const Value t201974[] = {X_85163, get(q2_85155, NM(493), SITE(127573)), ({ Obj* t201975 = object(3); copyInto(t201975, ({ const Value t201976 = K2_85154; ({ const Value t201977[] = {get(q2_85155, NM(495), SITE(127574))}; invoke(t201976, NM(631), SITE(127575), t201977, uint32_t(1)); }); })); t201975->put(NM(496), Value((num(get(K2_85154, NM(502), SITE(127576))) * 2.4))); t201975->put(NM(370), Value(((std::cos((num(get(K2_85154, NM(502), SITE(127577))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t201975}; })}; invoke(t201973, NM(505), SITE(127578), t201974, uint32_t(3)); }); });
(void)({ const Value t201978 = Q6_85167; ({ const Value t201979[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t201980[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85158, undefined, t201980, uint32_t(1)); })}; invoke(t201978, NM(747), SITE(127579), t201979, uint32_t(2)); }); });
}
return undefined;
}
// function 103903
Value w14095(const Call& c) { (void)c;   const Value K2_85397 = c.fn->held_()[0];  Value q2_85400 = c[0]; 
return Value(((equal(get(q2_85400, NM(83), SITE(127915)), TX(492)) && ({ double t202518 = (num(get(q2_85400, NM(103), SITE(127916))) - 700.0); less(Value(t202518), get(K2_85397, NM(103), SITE(127917)), 0); })) && ({ Value t202519 = add(get(q2_85400, NM(101), SITE(127918)), Value(700.0)); less(t202519, get(K2_85397, NM(103), SITE(127919)), 1); })));
}
// longtails 104023
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85477 = c[0]; Value i_85478 = c[1]; Value T6_85479 = c[2]; 
const Value t202805 = T6_85479; needObject(t202805); Value r4_85480 = get(t202805, NM(61), SITE(128095)); const Value t202806 = K2_85477; needObject(t202806); Value c2_85481 = get(t202806, NM(186), SITE(128096)); double n3_85482 = (3.0 + double(i32((num(({ const Value t202807[] = {Value(1.0)}; call(r4_85480, undefined, t202807, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85483 = 0.0;
for (; (j_85483 < n3_85482); (j_85483 = (j_85483 + 1.0))) {
{
Value z_85484 = ({ Value t202809 = get(i_85478, NM(493), SITE(128097)); add(t202809, Value((Jmod(j_85483, 2.0) * 9.0))); }); double m3_85485 = ({ Value t202810 = get(K2_85477, NM(116), SITE(128098)); (num(t202810) / num(add(z_85484, get(K2_85477, NM(587), SITE(128099))))); }); Value P15_85486 = ({ const Value t202811[] = {K2_85477, ({ const Value t202812 = K2_85477; ({ const Value t202813[] = {({ Value t202814 = get(i_85478, NM(103), SITE(128100)); add(t202814, Value(((j_85483 - (n3_85482 / 2.0)) * 12.5))); }), z_85484}; invoke(t202812, NM(592), SITE(128101), t202813, uint32_t(2)); }); }), ({ Value t202818 = ({ const Value t202815 = K2_85477; ({ const Value t202816[] = {Value(0.0), z_85484}; invoke(t202815, NM(593), SITE(128102), t202816, uint32_t(2)); }); }); add(t202818, Value((0.5 * std::sin(({ double t202817 = (num(get(K2_85477, NM(502), SITE(128103))) * 0.9); (t202817 + (j_85483 * 2.0)); }))))); }), Value(m3_85485), get(T6_85479, NM(49), SITE(128104)), Value((less(({ const Value t202819[] = {Value(9.0)}; call(r4_85480, undefined, t202819, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t202811, uint32_t(6)); }); Value q2_85487 = ({ const Value t202820 = T6_85479; ({ const Value t202821[] = {({ Value t202823 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t202823, double(i32((num(({ const Value t202822[] = {Value((10.0 + j_85483))}; call(r4_85480, undefined, t202822, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t202820, NM(559), SITE(128105), t202821, uint32_t(1)); }); });
(void)({ const double t202824 = 0.9; set(c2_85481, NM(290), Value(t202824), SITE(128106)); t202824; });
(void)({ const Value t202825[] = {K2_85477, ({ const Value t202826 = P15_85486; ({ const Value t202827[] = {Value(0.0)}; invoke(t202826, NM(477), SITE(128107), t202827, uint32_t(1)); }); }), ({ const Value t202828 = P15_85486; ({ const Value t202829[] = {Value(0.0)}; invoke(t202828, NM(560), SITE(128108), t202829, uint32_t(1)); }); }), Value((9.0 * m3_85485)), Value((0.7 * m3_85485))}; call(G.mirrorOf_3231, undefined, t202825, uint32_t(5)); });
(void)({ const Value t202830 = P15_85486; ({ const Value t202831[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85487}; invoke(t202830, NM(747), SITE(128109), t202831, uint32_t(2)); }); });
(void)({ const Value t202832 = P15_85486; ({ const Value t202833[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t202834 = T6_85479; ({ const Value t202835[] = {({ Value t202836 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t202836, Jmod(j_85483, 3.0)); })}; invoke(t202834, NM(559), SITE(128110), t202835, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85485)))}; invoke(t202832, NM(210), SITE(128111), t202833, uint32_t(3)); }); });
(void)({ const Value t202837 = P15_85486; ({ const Value t202838[] = {({ const Value t202839 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t202840[] = {Value(function(w14104, "", 1, {}, 2))}; invoke(t202839, NM(16), SITE(128112), t202840, uint32_t(1)); }); }), ({ const Value t202841 = T6_85479; ({ const Value t202842[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202841, NM(559), SITE(128113), t202842, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85485)))}; invoke(t202837, NM(210), SITE(128114), t202838, uint32_t(3)); }); });
(void)({ const Value t202843 = P15_85486; ({ const Value t202844[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t202845 = T6_85479; ({ const Value t202846[] = {({ Value t202848 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t202848, double(i32((num(({ const Value t202847[] = {Value((20.0 + j_85483))}; call(r4_85480, undefined, t202847, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t202845, NM(559), SITE(128115), t202846, uint32_t(1)); }); })}; invoke(t202843, NM(747), SITE(128116), t202844, uint32_t(2)); }); });
(void)({ const Value t202849 = P15_85486; ({ const Value t202850[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85479, NM(49), SITE(128117)), Value(1.1)}; invoke(t202849, NM(210), SITE(128118), t202850, uint32_t(3)); }); });
(void)({ const Value t202851 = P15_85486; ({ const Value t202852[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t202853 = T6_85479; ({ const Value t202854[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t202853, NM(559), SITE(128119), t202854, uint32_t(1)); }); })}; invoke(t202851, NM(476), SITE(128120), t202852, uint32_t(5)); }); });
{ double e_85489 = 0.0;
for (; (e_85489 < 3.0); (e_85489 = (e_85489 + 1.0))) {
(void)({ const Value t202856 = P15_85486; ({ const Value t202857[] = {listed({listed({Value((5.8 - (e_85489 * 0.16))), Value((2.9 - (e_85489 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85489 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t202859 = ({ double t202858 = (num(get(K2_85477, NM(502), SITE(128121))) * 2.2); (t202858 + e_85489); }); (t202859 + j_85483); }))))), Value((1.7 - (e_85489 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85489 * 0.2)))}), listed({Value((6.1 - (e_85489 * 0.16))), Value((2.9 - (e_85489 * 0.34)))})}), ({ const Value t202860 = T6_85479; ({ const Value t202861[] = {({ Value t202862 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t202862, e_85489); })}; invoke(t202860, NM(559), SITE(128122), t202861, uint32_t(1)); }); }), Value(false)}; invoke(t202856, NM(747), SITE(128123), t202857, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85477, NM(207), SITE(128124)), NM(65), SITE(128125)), Value(0.01), 1) && (Jmod(j_85483, 2.0) == 0.0))) {
(void)({ const Value t202863[] = {K2_85477, P15_85486, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3251, Value(0.8), Value(1.8)}; call(G.lampRow_3234, undefined, t202863, uint32_t(6)); });
}
}
} }
return undefined;
}
// granaries 105943
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86636 = c[0]; Value i_86637 = c[1]; Value T6_86638 = c[2]; 
const Value t206146 = T6_86638; needObject(t206146); Value r4_86639 = get(t206146, NM(61), SITE(130023)); Value P15_86640 = ({ const Value t206147[] = {K2_86636, T6_86638, ({ const Value t206148[] = {T6_86638}; call(G.flip2_3293, undefined, t206148, uint32_t(1)); })}; call(G.P02_3290, undefined, t206147, uint32_t(3)); }); Value hat3_86641 = ({ const Value t206149 = T6_86638; ({ const Value t206150[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t206149, NM(559), SITE(130024), t206150, uint32_t(1)); }); });
{ Box* e_86642 = box(Value(0.0));
for (bool t206151 = false;; t206151 = true) { if (t206151) { e_86642 = box(e_86642->v); (e_86642->v = Value((num(e_86642->v) + 1.0)));
 } if (!less(e_86642->v, Value(4.0), 0)) break;
{
Value Q6_86643 = ({ const Value t206152[] = {K2_86636, ({ const Value t206153 = P15_86640; ({ const Value t206154[] = {Value(((-26.0) + (num(e_86642->v) * 17.0)))}; invoke(t206153, NM(477), SITE(130025), t206154, uint32_t(1)); }); }), ({ const Value t206155 = P15_86640; ({ const Value t206156[] = {Value(0.0)}; invoke(t206155, NM(560), SITE(130026), t206156, uint32_t(1)); }); }), get(T6_86638, NM(302), SITE(130027)), get(T6_86638, NM(49), SITE(130028))}; call(G.pen5_3174, undefined, t206152, uint32_t(5)); });
(void)({ Value t206161 = get(T6_86638, NM(559), SITE(130029)); Value t206162 = Value(function(w14256, "", 1, {r4_86639, Value(reinterpret_cast<uint64_t>(e_86642), 0)}, 2)); double t206163 = (7.0 + (2.0 * num(({ const Value t206157[] = {e_86642->v}; call(r4_86639, undefined, t206157, uint32_t(1)); })))); Value t206164 = add(Value(3.0), ({ const Value t206158[] = {add(e_86642->v, Value(5.0))}; call(r4_86639, undefined, t206158, uint32_t(1)); })); f3226(K2_86636, Q6_86643, t206161, t206162, Value(t206163), t206164, ({ Value t206160 = G.MUD_3307; element(t206160, double(i32((num(({ const Value t206159[] = {add(e_86642->v, Value(10.0))}; call(r4_86639, undefined, t206159, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_86645 = 0.0;
for (; (e_86645 < 8.0); (e_86645 = (e_86645 + 1.0))) {
{
double a2_86646 = ({ double t206167 = ((-30.0) + (e_86645 * 8.4)); (t206167 + (2.0 * num(({ const Value t206166[] = {Value((e_86645 + 20.0))}; call(r4_86639, undefined, t206166, uint32_t(1)); })))); }); double h4_86647 = (2.6 + (1.4 * num(({ const Value t206168[] = {Value((e_86645 + 30.0))}; call(r4_86639, undefined, t206168, uint32_t(1)); })))); double w_86648 = (1.3 + (0.3 * num(({ const Value t206169[] = {Value((e_86645 + 40.0))}; call(r4_86639, undefined, t206169, uint32_t(1)); }))));
(void)({ const Value t206170 = P15_86640; ({ const Value t206171[] = {listed({listed({listed({Value((a2_86646 - (w_86648 * 0.7))), Value(0.0)}), listed({Value((a2_86646 - (w_86648 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_86646 + (w_86648 * 0.7))), Value(0.0)}), listed({Value((a2_86646 + (w_86648 * 0.7))), Value(0.5)})})}), ({ const Value t206172 = T6_86638; ({ const Value t206173[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t206172, NM(559), SITE(130030), t206173, uint32_t(1)); }); }), Value(1.6)}; invoke(t206170, NM(210), SITE(130031), t206171, uint32_t(3)); }); });
(void)({ const Value t206174 = P15_86640; ({ const Value t206175[] = {listed({listed({Value((a2_86646 - w_86648)), Value(0.4)}), listed({Value((a2_86646 - (w_86648 * 1.15))), Value((h4_86647 * 0.7)), Value((a2_86646 - (w_86648 * 0.8))), Value(h4_86647)}), listed({Value((a2_86646 + (w_86648 * 0.8))), Value(h4_86647)}), listed({Value((a2_86646 + (w_86648 * 1.15))), Value((h4_86647 * 0.7)), Value((a2_86646 + w_86648)), Value(0.4)})}), ({ const Value t206176 = T6_86638; ({ const Value t206177[] = {({ Value t206179 = G.MUD_3307; element(t206179, double(i32((num(({ const Value t206178[] = {Value((e_86645 + 50.0))}; call(r4_86639, undefined, t206178, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t206176, NM(559), SITE(130032), t206177, uint32_t(1)); }); })}; invoke(t206174, NM(747), SITE(130033), t206175, uint32_t(2)); }); });
(void)({ const Value t206180 = P15_86640; ({ const Value t206181[] = {listed({listed({Value((a2_86646 - (w_86648 * 1.3))), Value((h4_86647 - 0.3))}), listed({Value(a2_86646), Value((h4_86647 + 2.1))}), listed({Value((a2_86646 + (w_86648 * 1.3))), Value((h4_86647 - 0.3))})}), hat3_86641}; invoke(t206180, NM(562), SITE(130034), t206181, uint32_t(2)); }); });
(void)({ const Value t206182 = P15_86640; ({ const Value t206183[] = {Value((a2_86646 - 0.25)), Value((h4_86647 * 0.6)), Value(0.5), Value(0.5), ({ const Value t206184[] = {K2_86636, Value(0.5)}; call(G.shade8_3292, undefined, t206184, uint32_t(2)); })}; invoke(t206182, NM(476), SITE(130035), t206183, uint32_t(5)); }); });
}
} }
(void)({ Value t206186 = ({ Value t206185 = get(i_86637, NM(103), SITE(130036)); add(t206185, Value((num(get(P15_86640, NM(370), SITE(130037))) * 36.0))); }); Value t206187 = add(get(i_86637, NM(493), SITE(130038)), Value(1.0)); double t206188 = double(i32(num(get(i_86637, NM(492), SITE(130039)))) & i32(7.0)); f2979(K2_86636, TX(512), t206186, t206187, Value(8.0), Value(t206188), get(T6_86638, NM(559), SITE(130040)), undefined, undefined); });
(void)({ const Value t206189[] = {K2_86636, ({ const Value t206190[] = {K2_86636, get(i_86637, NM(492), SITE(130041))}; call(G.day10_3080, undefined, t206190, uint32_t(2)); }), Value(function(w14257, "", 0, {K2_86636, i_86637}, 2))}; call(G.show_3082, undefined, t206189, uint32_t(3)); });
return undefined;
}
// dryDay2 106479
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value e_87034 = c[0]; 
return ({ const Value t207329 = ({ const Value t207328[] = {e_87034}; call(G.day11_3327, undefined, t207328, uint32_t(1)); }); !truthy(t207329) ? t207329 : Value(less(get(get(e_87034, NM(501), SITE(130805)), NM(489), SITE(130806)), Value(0.1), 0)); });
}
// roll3 106483
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87038 = c[0]; Value k_87039 = c[1]; Value X_87040 = c[2]; Value z_87041 = c[3]; 
return Value(({ double t207336 = ({ double t207334 = (num(({ const Value t207332[] = {sd_87038, k_87039, Value((num(X_87040) / ((num(z_87041) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t207332, uint32_t(3)); })) * 0.6); (t207334 + (num(({ const Value t207333[] = {sd_87038, add(k_87039, Value(40.0)), Value((num(X_87040) / ((num(z_87041) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t207333, uint32_t(3)); })) * 0.28)); }); (t207336 + (num(({ const Value t207335[] = {sd_87038, add(k_87039, Value(80.0)), Value((num(X_87040) / ((num(z_87041) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t207335, uint32_t(3)); })) * 0.12)); }));
}
// bikes 108007
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87293 = c[0]; 
const Value t207852 = S44_87293; needObject(t207852); Value K2_87294 = get(t207852, NM(1195), SITE(131056)); Value r4_87295 = get(t207852, NM(61), SITE(131057)); double n3_87296 = (3.0 + double(i32((num(({ const Value t207853[] = {Value(1.0)}; call(r4_87295, undefined, t207853, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87297 = 0.0;
for (; (e_87297 < (n3_87296 + 1.0)); (e_87297 = (e_87297 + 1.0))) {
(void)({ const Value t207855[] = {({ const Value t207856[] = {K2_87294, ({ const Value t207857 = K2_87294; ({ const Value t207858[] = {({ Value t207859 = get(S44_87293, NM(477), SITE(131058)); add(t207859, Value(((e_87297 - (n3_87296 / 2.0)) * 0.86))); }), get(S44_87293, NM(493), SITE(131059))}; invoke(t207857, NM(592), SITE(131060), t207858, uint32_t(2)); }); }), ({ const Value t207860 = K2_87294; ({ const Value t207861[] = {({ const Value t207862 = get(K2_87294, NM(500), SITE(131061)); ({ const Value t207863[] = {get(S44_87293, NM(477), SITE(131062))}; invoke(t207862, NM(42), SITE(131063), t207863, uint32_t(1)); }); }), get(S44_87293, NM(493), SITE(131064))}; invoke(t207860, NM(593), SITE(131065), t207861, uint32_t(2)); }); }), Value(({ Value t207865 = get(K2_87294, NM(116), SITE(131066)); (num(t207865) / num(({ Value t207864 = get(S44_87293, NM(493), SITE(131067)); add(t207864, get(K2_87294, NM(587), SITE(131068))); }))); })), get(S44_87293, NM(190), SITE(131069))}; call(G.pen5_3174, undefined, t207856, uint32_t(5)); }), Value(double(i32(({ double t207866 = (num(get(S44_87293, NM(495), SITE(131070))) * 3.0); (t207866 + e_87297); })) & i32(1023.0))), get(S44_87293, NM(559), SITE(131071))}; call(G.rear_3240, undefined, t207855, uint32_t(3)); });
} }
(void)({ const Value t207867 = S44_87293; ({ const Value t207868[] = {Value(function(w14416, "", 0, {S44_87293}, 2))}; invoke(t207867, NM(233), SITE(131072), t207868, uint32_t(1)); }); });
return undefined;
}
// function 108326
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value e_87528 = c[0]; 
return ({ const Value t208338 = ({ const Value t208337[] = {e_87528}; call(G.early_3386, undefined, t208337, uint32_t(1)); }); !truthy(t208338) ? t208338 : Value(less(get(get(e_87528, NM(501), SITE(131288)), NM(489), SITE(131289)), Value(0.3), 0)); });
}
// species 108646
Value w14488(const Call& c) { (void)c;     Value r4_87544 = c[0]; 
return (less(r4_87544, Value(0.74), 0) ? listed({TX(12606), Value(7.0), Value(14.0)}) : (less(r4_87544, Value(0.86), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// swim 109175
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87612 = c[0]; Value X_87613 = c[1]; Value z_87614 = c[2]; Value seed2_87615 = c[3]; Value t208441 = c[4]; if (t208441.undef()) t208441 = Value(object()); Value o_87616 = t208441; 
const Value t208443 = listOf(({ const Value t208442[] = {K2_87612, X_87613, z_87614}; call(G.foot4_3225, undefined, t208442, uint32_t(3)); })); Value x_87617 = element(t208443, 0.0); Value y_87618 = element(t208443, 1.0); Value m3_87619 = element(t208443, 2.0); double S44_87620 = Jmod(double(u32(num(seed2_87615)) >> (u32(0.0) & 31)), 64.0); double girl_87621 = double(i32(double(i32(S44_87620) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_87622 = element(listed({TX(13318), TX(13319), TX(13320), TX(13321)}), double(i32(S44_87620) & i32(3.0))); Value col_87623 = element(listed({TX(13322), TX(13323), TX(13324), TX(11934), TX(13325), TX(13326)}), Jmod(S44_87620, 6.0)); Value f3_87624 = ({ const Value t208444[] = {K2_87612}; call(G.near6_3171, undefined, t208444, uint32_t(1)); });
if (((less(x_87617, Value((num(get(get(K2_87612, NM(476), SITE(131393)), NM(7), SITE(131394))) - 30.0)), 0) || less(x_87617, add(get(K2_87612, NM(595), SITE(131395)), Value(30.0)), 1)) || less(get(get(K2_87612, NM(501), SITE(131396)), NM(489), SITE(131397)), Value(0.25), 1))) {
return undefined;
}
const Value t208445 = K2_87612; needObject(t208445); Value c2_87625 = get(t208445, NM(186), SITE(131398));
(void)({ const Value t208446 = c2_87625; invoke(t208446, NM(35), SITE(131399), nullptr, uint32_t(0)); });
if (less(get(get(K2_87612, NM(207), SITE(131400)), NM(575), SITE(131401)), Value(0.05), 1)) {
{
(void)({ const Value t208449 = ({ const Value t208447 = K2_87612; ({ const Value t208448[] = {G.BLACK15_3412, Value((0.28 * num(get(get(K2_87612, NM(207), SITE(131402)), NM(575), SITE(131403)))))}; invoke(t208447, NM(555), SITE(131404), t208448, uint32_t(2)); }); }); set(c2_87625, NM(27), t208449, SITE(131405)); t208449; });
(void)({ const Value t208450 = c2_87625; invoke(t208450, NM(119), SITE(131406), nullptr, uint32_t(0)); });
(void)({ const Value t208451 = c2_87625; ({ const Value t208452[] = {x_87617, y_87618, Value((0.35 * num(m3_87619))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t208451, NM(324), SITE(131407), t208452, uint32_t(7)); }); });
(void)({ const Value t208453 = c2_87625; invoke(t208453, NM(204), SITE(131408), nullptr, uint32_t(0)); });
}
}
(void)f931(c2_87625, x_87617, y_87618, m3_87619, ({ Obj* t208454 = object(12); copyInto(t208454, ({ const Value t208455 = K2_87612; ({ const Value t208456[] = {Value(S44_87620)}; invoke(t208455, NM(631), SITE(131409), t208456, uint32_t(1)); }); })); t208454->put(NM(284), skin4_87622); t208454->put(NM(294), Value(1.0)); t208454->put(NM(462), Value(1.0)); t208454->put(NM(460), (truthy(girl_87621) ? col_87623 : skin4_87622)); t208454->put(NM(258), col_87623); t208454->put(NM(282), Value(girl_87621)); t208454->put(NM(273), skin4_87622); t208454->put(NM(502), get(K2_87612, NM(502), SITE(131410))); t208454->put(NM(168), Value(function(w14516, "tint", 1, {f3_87624, K2_87612}, 2))); t208454->put(NM(49), ({ const Value t208457 = K2_87612; ({ const Value t208458[] = {get(K2_87612, NM(49), SITE(131411)), Value(0.7)}; invoke(t208457, NM(555), SITE(131412), t208458, uint32_t(2)); }); })); copyInto(t208454, o_87616); Value{t208454}; }));
(void)({ const Value t208459 = c2_87625; invoke(t208459, NM(40), SITE(131413), nullptr, uint32_t(0)); });
return undefined;
}
// seaplane 110122
Value w14584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88066 = c[0]; Value i_88067 = c[1]; Value T6_88068 = c[2]; 
const Value t209689 = K2_88066; needObject(t209689); Value c2_88069 = get(t209689, NM(186), SITE(132074)); Value time_88070 = get(t209689, NM(502), SITE(132075)); double t_88071 = (Jmod(num(add(time_88070, Value(Jmod(num(get(i_88067, NM(492), SITE(132076))), 124.0)))), 124.0) - 34.0); double a2_88072 = ({ double t209694 = ({ double t209692 = (1.0 - num(({ const Value t209690[] = {get(get(K2_88066, NM(207), SITE(132077)), NM(65), SITE(132078)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t209690, uint32_t(3)); }))); (t209692 * num(({ const Value t209691[] = {Value(t_88071), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t209691, uint32_t(3)); }))); }); (t209694 * (1.0 - num(({ const Value t209693[] = {Value(t_88071), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t209693, uint32_t(3)); })))); });
if ((a2_88072 < 0.02)) {
return undefined;
}
double X_88073 = ((t_88071 < 24.0) ? ((-620.0) + (26.0 * t_88071)) : ((4.0 + ((1.0 - std::exp(((-(t_88071 - 24.0)) / 7.0))) * 90.0)) + ((t_88071 > 48.0) ? (Jpow((t_88071 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88074 = ((t_88071 < 20.0) ? (Jpow((20.0 - t_88071), 1.35) * 0.55) : ((t_88071 > 56.0) ? (Jpow((t_88071 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88075 = get(i_88067, NM(493), SITE(132079)); double m3_88076 = ({ Value t209695 = get(K2_88066, NM(116), SITE(132080)); (num(t209695) / num(add(z_88075, get(K2_88066, NM(587), SITE(132081))))); }); Value P15_88077 = ({ const Value t209696[] = {K2_88066, ({ const Value t209697 = K2_88066; ({ const Value t209698[] = {add(get(i_88067, NM(103), SITE(132082)), Value(X_88073)), z_88075}; invoke(t209697, NM(592), SITE(132083), t209698, uint32_t(2)); }); }), ({ const Value t209699 = K2_88066; ({ const Value t209700[] = {Value(h4_88074), z_88075}; invoke(t209699, NM(593), SITE(132084), t209700, uint32_t(2)); }); }), Value((m3_88076 * 1.3)), get(T6_88068, NM(49), SITE(132085))}; call(G.pen5_3174, undefined, t209696, uint32_t(5)); });
(void)({ const Value t209701 = c2_88069; invoke(t209701, NM(35), SITE(132086), nullptr, uint32_t(0)); });
(void)({ const double t209702 = a2_88072; set(c2_88069, NM(30), Value(t209702), SITE(132087)); t209702; });
(void)({ const double t209703 = 0.9; set(c2_88069, NM(290), Value(t209703), SITE(132088)); t209703; });
if (((h4_88074 < 0.3) && ((t_88071 < 34.0) || (t_88071 > 50.0)))) {
(void)({ const Value t209704 = P15_88077; ({ const Value t209705[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t209706 = K2_88066; ({ const Value t209707[] = {G.WHITE17_3410, Value(0.6)}; invoke(t209706, NM(555), SITE(132089), t209707, uint32_t(2)); }); }), Value(false)}; invoke(t209704, NM(562), SITE(132090), t209705, uint32_t(3)); }); });
}
(void)({ const Value t209708 = P15_88077; ({ const Value t209709[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t209710 = T6_88068; ({ const Value t209711[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t209710, NM(559), SITE(132091), t209711, uint32_t(1)); }); })}; invoke(t209708, NM(747), SITE(132092), t209709, uint32_t(2)); }); });
(void)({ const Value t209712 = P15_88077; ({ const Value t209713[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t209714 = K2_88066; ({ const Value t209715[] = {get(K2_88066, NM(49), SITE(132093)), Value(0.8)}; invoke(t209714, NM(555), SITE(132094), t209715, uint32_t(2)); }); })}; invoke(t209712, NM(210), SITE(132095), t209713, uint32_t(2)); }); });
(void)({ const Value t209716 = P15_88077; ({ const Value t209717[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t209718 = T6_88068; ({ const Value t209719[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t209718, NM(559), SITE(132096), t209719, uint32_t(1)); }); })}; invoke(t209716, NM(747), SITE(132097), t209717, uint32_t(2)); }); });
(void)({ const Value t209720 = P15_88077; ({ const Value t209721[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t209722 = T6_88068; ({ const Value t209723[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209722, NM(559), SITE(132098), t209723, uint32_t(1)); }); })}; invoke(t209720, NM(562), SITE(132099), t209721, uint32_t(2)); }); });
(void)({ const Value t209724 = P15_88077; ({ const Value t209725[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t209726 = K2_88066; ({ const Value t209727[] = {({ const Value t209728 = K2_88066; ({ const Value t209729[] = {({ const Value t209730 = get(K2_88066, NM(207), SITE(132100)); ({ const Value t209731[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t209730, NM(193), SITE(132101), t209731, uint32_t(1)); }); }), get(get(K2_88066, NM(207), SITE(132102)), NM(104), SITE(132103)), Value(0.2)}; invoke(t209728, NM(556), SITE(132104), t209729, uint32_t(3)); }); })}; invoke(t209726, NM(555), SITE(132105), t209727, uint32_t(1)); }); }), Value(false)}; invoke(t209724, NM(562), SITE(132106), t209725, uint32_t(3)); }); });
(void)({ const Value t209732 = P15_88077; ({ const Value t209733[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t209734 = K2_88066; ({ const Value t209735[] = {get(K2_88066, NM(49), SITE(132107)), Value(0.5)}; invoke(t209734, NM(555), SITE(132108), t209735, uint32_t(2)); }); }), Value(1.0)}; invoke(t209732, NM(210), SITE(132109), t209733, uint32_t(3)); }); });
(void)({ const Value t209736 = c2_88069; invoke(t209736, NM(40), SITE(132110), nullptr, uint32_t(0)); });
return undefined;
}
// function 110211
Value w14592(const Call& c) { (void)c;     Value x_88120 = c[0]; 
return listed({listed({x_88120, Value(19.6)}), listed({x_88120, Value(22.0)})});
}
// function 110756
Value w14635(const Call& c) { (void)c;   const Value K2_88493 = c.fn->held_()[0]; const Value q2_88494 = c.fn->held_()[1];  Value __88497 = c[0]; Value e_88498 = c[1]; 
const Value t211134 = listOf(({ Value t211133 = get(K2_88493, NM(502), SITE(132958)); f418(t211133, Value(2.0), e_88498, get(q2_88494, NM(495), SITE(132959))); })); Value u_88499 = element(t211134, 0.0); Value r4_88500 = element(t211134, 1.0); Value a2_88501 = ({ const Value t211135[] = {Value(1.0)}; call(r4_88500, undefined, t211135, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88501) * 0.24))), Value((2.2 - (0.5 * num(u_88499))))}), listed({Value((0.24 + (num(a2_88501) * 0.4))), Value((1.8 - (0.9 * num(u_88499))))})});
}
// S15 111423
Value w14699(const Call& c) { (void)c;     Value w_88872 = c[0]; Value d_88873 = c[1]; Value h4_88874 = c[2]; Value at19_88875 = c[3]; Value m3_88876 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_88872, d_88873, h4_88874}), at19_88875, m3_88876});
}
// pool3 111636
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88997 = c[0]; Value i_88998 = c[1]; 
return (less(({ const Value t212487[] = {sd_88997, Value(1446.0), i_88998}; call(G.hash_268, undefined, t212487, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t212485 = ({ Value t212484 = add(i_88998, Value(0.4)); add(t212484, Value((0.2 * num(({ const Value t212483[] = {sd_88997, Value(1447.0), i_88998}; call(G.hash_268, undefined, t212483, uint32_t(3)); }))))); }); (num(t212485) * G.POOL2_3507); })), Value((30.0 + (22.0 * num(({ const Value t212486[] = {sd_88997, Value(1448.0), i_88998}; call(G.hash_268, undefined, t212486, uint32_t(3)); })))))}));
}
// springpool 112753
Value w14780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89413 = c[0]; Value i_89414 = c[1]; Value T6_89415 = c[2]; 
const Value t213822 = K2_89413; needObject(t213822); Value c2_89416 = get(t213822, NM(186), SITE(134566)); Value L5_89417 = get(t213822, NM(207), SITE(134567)); Value css12_89418 = get(t213822, NM(555), SITE(134568)); Value mixc18_89419 = get(t213822, NM(556), SITE(134569)); const Value t213823 = T6_89415; needObject(t213823); Value r4_89420 = get(t213823, NM(61), SITE(134570)); Value X_89421 = get(i_89414, NM(103), SITE(134571)); double zf_89422 = 122.0; double zn_89423 = 58.0; Value sd_89424 = get(get(K2_89413, NM(500), SITE(134572)), NM(492), SITE(134573)); Value H7_89425 = ({ const Value t213824[] = {K2_89413, X_89421}; call(G.levOf_3513, undefined, t213824, uint32_t(2)); }); Value at19_89426 = Value(function(w14781, "at19", 2, {K2_89413, X_89421, H7_89425}, 2));
Value y02_89429 = element(({ const Value t213825[] = {Value(0.0), Value(zf_89422)}; call(at19_89426, undefined, t213825, uint32_t(2)); }), 1.0); Value y12_89430 = element(({ const Value t213826[] = {Value(0.0), Value(zn_89423)}; call(at19_89426, undefined, t213826, uint32_t(2)); }), 1.0); Value sky3_89431 = (truthy(get(L5_89417, NM(602), SITE(134577))) ? ({ const Value t213827[] = {get(L5_89417, NM(579), SITE(134574)), get(L5_89417, NM(13), SITE(134575)), Value(0.3)}; call(mixc18_89419, undefined, t213827, uint32_t(3)); }) : get(L5_89417, NM(579), SITE(134576)));
(void)f14783(1.06, c2_89416, at19_89426, sd_89424, i_89414, zn_89423, zf_89422);
(void)({ const Value t213830 = ({ const Value t213828 = T6_89415; ({ const Value t213829[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t213828, NM(559), SITE(134578), t213829, uint32_t(1)); }); }); set(c2_89416, NM(27), t213830, SITE(134579)); t213830; });
(void)({ const Value t213831 = c2_89416; invoke(t213831, NM(204), SITE(134580), nullptr, uint32_t(0)); });
(void)f14783(1.0, c2_89416, at19_89426, sd_89424, i_89414, zn_89423, zf_89422);
Value g_89432 = ({ const Value t213832 = c2_89416; ({ const Value t213833[] = {Value(0.0), y02_89429, Value(0.0), y12_89430}; invoke(t213832, NM(301), SITE(134581), t213833, uint32_t(4)); }); });
(void)({ const Value t213834 = g_89432; ({ const Value t213835[] = {Value(0.0), ({ const Value t213836[] = {({ const Value t213837[] = {({ const Value t213838[] = {({ const Value t213839 = L5_89417; ({ const Value t213840[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t213839, NM(193), SITE(134582), t213840, uint32_t(1)); }); }), sky3_89431, Value(0.22)}; call(mixc18_89419, undefined, t213838, uint32_t(3)); }), get(L5_89417, NM(104), SITE(134583)), Value(0.12)}; call(mixc18_89419, undefined, t213837, uint32_t(3)); })}; call(css12_89418, undefined, t213836, uint32_t(1)); })}; invoke(t213834, NM(45), SITE(134584), t213835, uint32_t(2)); }); });
(void)({ const Value t213841 = g_89432; ({ const Value t213842[] = {Value(1.0), ({ const Value t213843[] = {({ const Value t213844[] = {({ const Value t213845 = L5_89417; ({ const Value t213846[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t213845, NM(193), SITE(134585), t213846, uint32_t(1)); }); }), sky3_89431, Value(0.14)}; call(mixc18_89419, undefined, t213844, uint32_t(3)); })}; call(css12_89418, undefined, t213843, uint32_t(1)); })}; invoke(t213841, NM(45), SITE(134586), t213842, uint32_t(2)); }); });
(void)({ const Value t213847 = g_89432; set(c2_89416, NM(27), t213847, SITE(134587)); t213847; });
(void)({ const Value t213848 = c2_89416; invoke(t213848, NM(204), SITE(134588), nullptr, uint32_t(0)); });
const Value t213850 = listOf(({ const Value t213849[] = {Value(4.0), Value(88.0)}; call(at19_89426, undefined, t213849, uint32_t(2)); })); Value cx_89433 = element(t213850, 0.0); Value cy_89434 = element(t213850, 1.0); double m3_89435 = ({ Value t213851 = get(K2_89413, NM(116), SITE(134589)); (num(t213851) / num(add(Value(88.0), get(K2_89413, NM(587), SITE(134590))))); });
for (Walk t213852(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t213852.next();) { const Value t213853 = listOf(t213852.now()); Value k_89445 = element(t213853, 0.0); Value q2_89446 = element(t213853, 1.0); Value a2_89447 = element(t213853, 2.0);
{
(void)({ const Value t213854 = c2_89416; invoke(t213854, NM(119), SITE(134591), nullptr, uint32_t(0)); });
(void)({ const Value t213855 = c2_89416; ({ const Value t213856[] = {cx_89433, cy_89434, Value(((25.0 * num(k_89445)) * m3_89435)), Value(((({ double t213857 = ((4.6 * num(k_89445)) * m3_89435); (t213857 * (num(y12_89430) - num(y02_89429))); }) / (30.0 * m3_89435)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t213855, NM(324), SITE(134592), t213856, uint32_t(7)); }); });
(void)({ const Value t213862 = ({ const Value t213858[] = {({ const Value t213859[] = {({ const Value t213860 = L5_89417; ({ const Value t213861[] = {q2_89446}; invoke(t213860, NM(193), SITE(134593), t213861, uint32_t(1)); }); }), get(L5_89417, NM(104), SITE(134594)), Value(0.1)}; call(mixc18_89419, undefined, t213859, uint32_t(3)); }), a2_89447}; call(css12_89418, undefined, t213858, uint32_t(2)); }); set(c2_89416, NM(27), t213862, SITE(134595)); t213862; });
(void)({ const Value t213863 = c2_89416; invoke(t213863, NM(204), SITE(134596), nullptr, uint32_t(0)); });
}
}
{ double e_89448 = 0.0;
for (; (e_89448 < 7.0); (e_89448 = (e_89448 + 1.0))) {
{
const Value t213869 = listOf(({ const Value t213865[] = {Value(((num(({ const Value t213866[] = {Value(e_89448)}; call(r4_89420, undefined, t213866, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t213867[] = {Value((zn_89423 + 12.0)), Value((zf_89422 - 16.0)), ({ const Value t213868[] = {Value((e_89448 + 10.0))}; call(r4_89420, undefined, t213868, uint32_t(1)); })}; call(G.mix3_265, undefined, t213867, uint32_t(3)); })}; call(at19_89426, undefined, t213865, uint32_t(2)); })); Value px3_89449 = element(t213869, 0.0); Value py2_89450 = element(t213869, 1.0);
(void)({ const Value t213872 = ({ const Value t213870[] = {({ const Value t213871[] = {get(L5_89417, NM(49), SITE(134597)), G.WHITE18_3476, Value((0.5 * num(get(L5_89417, NM(576), SITE(134598)))))}; call(mixc18_89419, undefined, t213871, uint32_t(3)); }), Value(((0.3 * num(get(L5_89417, NM(576), SITE(134599)))) + 0.05))}; call(css12_89418, undefined, t213870, uint32_t(2)); }); set(c2_89416, NM(27), t213872, SITE(134600)); t213872; });
(void)({ const Value t213873 = c2_89416; ({ const Value t213874[] = {add(px3_89449, Value((2.0 * std::sin(({ double t213875 = (num(get(K2_89413, NM(502), SITE(134601))) * 0.7); (t213875 + e_89448); }))))), py2_89450, Value((9.0 + (9.0 * num(({ const Value t213876[] = {Value((e_89448 + 20.0))}; call(r4_89420, undefined, t213876, uint32_t(1)); }))))), Value(0.9)}; invoke(t213873, NM(46), SITE(134602), t213874, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t213879 = (less(({ const Value t213877[] = {K2_89413}; call(G.doyOf2_3487, undefined, t213877, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t213878[] = {K2_89413}; call(G.doyOf2_3487, undefined, t213878, uint32_t(1)); }), Value(320.0), 1)); t213879 ? Value(t213879) : Value(double(i32(num(get(i_89414, NM(492), SITE(134603)))) & i32(1.0))); }))) {
{ double e_89451 = 0.0;
for (; (e_89451 < 3.0); (e_89451 = (e_89451 + 1.0))) {
{
double z_89452 = (74.0 + (e_89451 * 13.0)); const Value t213884 = listOf(({ const Value t213881[] = {({ Value t213883 = get(K2_89413, NM(502), SITE(134604)); add(t213883, Value((num(({ const Value t213882[] = {Value((30.0 + e_89451))}; call(r4_89420, undefined, t213882, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3453, undefined, t213881, uint32_t(3)); })); Value u_89453 = element(t213884, 0.0); Value dir_89454 = element(t213884, 1.0); const Value t213886 = listOf(({ const Value t213885[] = {add(Value(((-8.0) + (e_89451 * 11.0))), u_89453), Value(z_89452)}; call(at19_89426, undefined, t213885, uint32_t(2)); })); Value x_89455 = element(t213886, 0.0); Value y_89456 = element(t213886, 1.0);
(void)({ double t213888 = ({ Value t213887 = get(K2_89413, NM(116), SITE(134605)); (num(t213887) / num(add(Value(z_89452), get(K2_89413, NM(587), SITE(134606))))); }); f3358(K2_89413, x_89455, y_89456, t213888, dir_89454, (1.0 - (0.28 * double((e_89451 == 2.0)))), T6_89415); });
}
} }
}
Value P15_89436 = ({ Arr* t213889 = array(4); t213889->push(K2_89413); spread(t213889, ({ const Value t213890[] = {Value(26.0), Value(70.0)}; call(at19_89426, undefined, t213890, uint32_t(2)); })); t213889->push(Value(({ Value t213891 = get(K2_89413, NM(116), SITE(134607)); (num(t213891) / num(add(Value(70.0), get(K2_89413, NM(587), SITE(134608))))); }))); t213889->push(get(T6_89415, NM(49), SITE(134609))); const Value t213889r = call(G.pen5_3174, undefined, t213889->a, uint32_t(t213889->n)); keep(t213889); t213889r; });
(void)({ const Value t213892 = P15_89436; ({ const Value t213893[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t213894 = T6_89415; ({ const Value t213895[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t213894, NM(559), SITE(134610), t213895, uint32_t(1)); }); })}; invoke(t213892, NM(476), SITE(134611), t213893, uint32_t(5)); }); });
(void)({ const Value t213896 = P15_89436; ({ const Value t213897[] = {({ Arr* t213898 = array(5); t213898->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t213898->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t213898->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t213898, ({ const Value t213899[] = {P15_89436, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3524, undefined, t213899, uint32_t(6)); })); t213898->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t213898}; }), ({ const Value t213900 = T6_89415; ({ const Value t213901[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t213900, NM(559), SITE(134612), t213901, uint32_t(1)); }); }), Value(1.2)}; invoke(t213896, NM(210), SITE(134613), t213897, uint32_t(3)); }); });
if (truthy(({ const Value t213902[] = {K2_89413}; call(G.day13_3489, undefined, t213902, uint32_t(1)); }))) {
{
{ double e_89457 = 0.0;
for (; (e_89457 < 4.0); (e_89457 = (e_89457 + 1.0))) {
(void)({ const Value t213904[] = {K2_89413, P15_89436, Value(((-4.0) + (e_89457 * 2.7))), Value(0.7), ({ const Value t213905 = T6_89415; ({ const Value t213906[] = {({ Value t213908 = G.SHADE_3417; element(t213908, Jmod(num(({ double t213907 = e_89457; add(Value(t213907), get(i_89414, NM(492), SITE(134614))); })), 6.0)); })}; invoke(t213905, NM(559), SITE(134615), t213906, uint32_t(1)); }); }), ({ const Value t213909 = T6_89415; ({ const Value t213910[] = {({ Value t213911 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t213911, double(i32(e_89457) & i32(1.0))); })}; invoke(t213909, NM(559), SITE(134616), t213910, uint32_t(1)); }); }), Value(double(i32(e_89457) & i32(1.0)))}; call(G.body_3494, undefined, t213904, uint32_t(7)); });
} }
{ double e_89458 = 0.0;
for (; (e_89458 < 5.0); (e_89458 = (e_89458 + 1.0))) {
{
double z_89459 = (68.0 + (e_89458 * 8.0)); const Value t213916 = listOf(({ const Value t213913[] = {Value(({ double t213915 = ((-28.0) + (e_89458 * 9.0)); (t213915 + (2.0 * std::sin(({ double t213914 = (num(get(K2_89413, NM(502), SITE(134617))) * 0.3); (t213914 + e_89458); })))); })), Value(z_89459)}; call(at19_89426, undefined, t213913, uint32_t(2)); })); Value x_89460 = element(t213916, 0.0); Value y_89461 = element(t213916, 1.0); double q2_89462 = ({ Value t213917 = get(K2_89413, NM(116), SITE(134618)); (num(t213917) / num(add(Value(z_89459), get(K2_89413, NM(587), SITE(134619))))); });
(void)({ const Value t213920 = ({ const Value t213918 = T6_89415; ({ const Value t213919[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t213918, NM(559), SITE(134620), t213919, uint32_t(1)); }); }); set(c2_89416, NM(27), t213920, SITE(134621)); t213920; });
(void)({ const Value t213921 = c2_89416; invoke(t213921, NM(119), SITE(134622), nullptr, uint32_t(0)); });
(void)({ const Value t213922 = c2_89416; ({ const Value t213923[] = {x_89460, Value((num(y_89461) - (0.2 * q2_89462))), Value((0.17 * q2_89462)), Value(0.0), Value(G.TAU45_3475)}; invoke(t213922, NM(275), SITE(134623), t213923, uint32_t(5)); }); });
(void)({ const Value t213924 = c2_89416; invoke(t213924, NM(204), SITE(134624), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89458) & i32(1.0)))) {
{
(void)({ const Value t213928 = ({ const Value t213925 = T6_89415; ({ const Value t213926[] = {({ Value t213927 = G.SHADE_3417; element(t213927, Jmod(e_89458, 6.0)); })}; invoke(t213925, NM(559), SITE(134625), t213926, uint32_t(1)); }); }); set(c2_89416, NM(27), t213928, SITE(134626)); t213928; });
(void)({ const Value t213929 = c2_89416; invoke(t213929, NM(119), SITE(134627), nullptr, uint32_t(0)); });
(void)({ const Value t213930 = c2_89416; ({ const Value t213931[] = {add(x_89460, Value((0.8 * q2_89462))), y_89461, Value((0.62 * q2_89462)), Value((0.16 * q2_89462)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t213930, NM(324), SITE(134628), t213931, uint32_t(7)); }); });
(void)({ const Value t213932 = c2_89416; invoke(t213932, NM(204), SITE(134629), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 112875
Value w14796(const Call& c) { (void)c;   const double x12_89523 = num(c.fn->held_()[0]);  Value x_89531 = c[0]; 
return Value(((std::fabs(num(x_89531)) > 190.0) && less(x_89531, Value(x12_89523), 2)));
}
// crawler 113142
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89708 = c[0]; Value i_89709 = c[1]; Value T6_89710 = c[2]; 
const Value t214805 = T6_89710; needObject(t214805); Value mat5_89711 = get(t214805, NM(559), SITE(135056)); Value r4_89712 = get(t214805, NM(61), SITE(135057)); Value m3_89713 = get(t214805, NM(302), SITE(135058)); Value u_89714 = element(({ const Value t214806[] = {({ Value t214808 = get(K2_89708, NM(502), SITE(135059)); add(t214808, Value((num(({ const Value t214807[] = {Value(1.0)}; call(r4_89712, undefined, t214807, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3453, undefined, t214806, uint32_t(3)); }), 0.0); Value P15_89715 = ({ const Value t214809[] = {K2_89708, ({ Value t214810 = get(T6_89710, NM(477), SITE(135060)); add(t214810, Value((num(u_89714) * num(m3_89713)))); }), add(get(T6_89710, NM(8), SITE(135061)), Value(1.0)), m3_89713, get(T6_89710, NM(49), SITE(135062))}; call(G.pen5_3174, undefined, t214809, uint32_t(5)); }); Value st6_89716 = ({ const Value t214811[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_89711, undefined, t214811, uint32_t(1)); }); Value or_89717 = ({ const Value t214812[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_89711, undefined, t214812, uint32_t(1)); }); Value w_89718 = ({ const Value t214813[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89711, undefined, t214813, uint32_t(1)); });
for (Walk t214814(listed({Value((-17.0)), Value(9.0)})); t214814.next();) { Value x_89719 = t214814.now();
{
(void)({ const Value t214815 = P15_89715; ({ const Value t214816[] = {x_89719, Value(0.4), Value(9.0), Value(3.0), ({ const Value t214817[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_89711, undefined, t214817, uint32_t(1)); })}; invoke(t214815, NM(476), SITE(135063), t214816, uint32_t(5)); }); });
(void)({ const Value t214818 = P15_89715; ({ const Value t214819[] = {listed({listed({listed({add(x_89719, Value(0.6)), Value(1.9)}), listed({add(x_89719, Value(8.4)), Value(1.9)})})}), ({ const Value t214820[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89711, undefined, t214820, uint32_t(1)); }), Value(1.4)}; invoke(t214818, NM(210), SITE(135064), t214819, uint32_t(3)); }); });
}
}
(void)({ const Value t214821 = P15_89715; ({ const Value t214822[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_89716}; invoke(t214821, NM(476), SITE(135065), t214822, uint32_t(5)); }); });
(void)({ const Value t214823 = P15_89715; ({ const Value t214824[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_89716}; invoke(t214823, NM(476), SITE(135066), t214824, uint32_t(5)); }); });
if (less(m3_89713, Value(0.7), 1)) {
(void)({ const Value t214825 = P15_89715; ({ const Value t214826[] = {({ const Value t214827[] = {P15_89715, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3524, undefined, t214827, uint32_t(6)); }), ({ const Value t214828[] = {K2_89708, Value(0.2)}; call(G.dark3_3486, undefined, t214828, uint32_t(2)); }), Value(0.8)}; invoke(t214825, NM(210), SITE(135067), t214826, uint32_t(3)); }); });
}
(void)({ const Value t214829 = P15_89715; ({ const Value t214830[] = {({ Arr* t214831 = array(4); t214831->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t214831->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t214831, ({ const Value t214832 = global(NM(122), SITE(135068)); ({ const Value t214833[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14820, "", 2, {}, 2))}; invoke(t214832, NM(123), SITE(135069), t214833, uint32_t(2)); }); })); spread(t214831, ({ const Value t214834 = global(NM(122), SITE(135070)); ({ const Value t214835[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14821, "", 2, {}, 2))}; invoke(t214834, NM(123), SITE(135071), t214835, uint32_t(2)); }); })); Value{t214831}; }), st6_89716, Value(Jmax(1.1, (0.9 * num(m3_89713))))}; invoke(t214829, NM(210), SITE(135072), t214830, uint32_t(3)); }); });
(void)({ const Value t214836 = P15_89715; ({ const Value t214837[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_89716, Value(Jmax(1.1, (1.2 * num(m3_89713))))}; invoke(t214836, NM(210), SITE(135073), t214837, uint32_t(3)); }); });
(void)({ const Value t214838 = P15_89715; ({ const Value t214839[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_89717}; invoke(t214838, NM(562), SITE(135074), t214839, uint32_t(2)); }); });
(void)({ const Value t214840 = P15_89715; ({ const Value t214841[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_89718}; invoke(t214840, NM(562), SITE(135075), t214841, uint32_t(2)); }); });
(void)({ const Value t214842 = P15_89715; ({ const Value t214843[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_89718}; invoke(t214842, NM(562), SITE(135076), t214843, uint32_t(2)); }); });
for (Walk t214844(listed({Value((-2.6)), Value(11.9)})); t214844.next();) { Value x_89724 = t214844.now();
{
(void)({ const Value t214845 = P15_89715; ({ const Value t214846[] = {x_89724, Value(15.0), Value(3.9), Value(50.0), w_89718}; invoke(t214845, NM(476), SITE(135077), t214846, uint32_t(5)); }); });
(void)({ const Value t214847 = P15_89715; ({ const Value t214848[] = {listed({listed({x_89724, Value(65.0)}), listed({add(x_89724, Value(1.95)), Value(71.0)}), listed({add(x_89724, Value(3.9)), Value(65.0)})}), w_89718}; invoke(t214847, NM(562), SITE(135078), t214848, uint32_t(2)); }); });
(void)({ const Value t214849 = P15_89715; ({ const Value t214850[] = {x_89724, Value(40.0), Value(3.9), Value(1.4), ({ const Value t214851[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_89711, undefined, t214851, uint32_t(1)); }), Value(false)}; invoke(t214849, NM(476), SITE(135079), t214850, uint32_t(6)); }); });
}
}
(void)({ const Value t214852 = P15_89715; ({ const Value t214853[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t214854[] = {K2_89708, Value(0.1)}; call(G.dark3_3486, undefined, t214854, uint32_t(2)); }), Value(false)}; invoke(t214852, NM(562), SITE(135080), t214853, uint32_t(3)); }); });
(void)({ const Value t214855 = P15_89715; ({ const Value t214856[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t214857[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_89711, undefined, t214857, uint32_t(1)); }), Value(false)}; invoke(t214855, NM(562), SITE(135081), t214856, uint32_t(3)); }); });
if (less(get(get(K2_89708, NM(207), SITE(135082)), NM(65), SITE(135083)), Value(0.01), 1)) {
{
(void)({ const Value t214858[] = {K2_89708, ({ const Value t214859 = P15_89715; ({ const Value t214860[] = {Value(5.0)}; invoke(t214859, NM(477), SITE(135084), t214860, uint32_t(1)); }); }), ({ const Value t214861 = P15_89715; ({ const Value t214862[] = {Value(50.0)}; invoke(t214861, NM(560), SITE(135085), t214862, uint32_t(1)); }); }), Value((56.0 * num(m3_89713))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_89708, NM(207), SITE(135086)), NM(65), SITE(135087)))))}; call(G.glow3_3175, undefined, t214858, uint32_t(6)); });
(void)({ const Value t214863[] = {K2_89708, P15_89715, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214863, uint32_t(4)); });
}
}
return undefined;
}
// pace3 113336
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89843 = c[0]; Value T6_89844 = c[1]; Value v_89845 = c[2]; Value far8_89846 = c[3]; Value t215273 = c[4]; if (t215273.undef()) t215273 = Value(3.0); Value n3_89847 = t215273; 
double u_89848 = (({ double t215280 = ({ double t215279 = ({ double t215278 = ({ double t215277 = (num(get(K2_89843, NM(502), SITE(135334))) * num(v_89845)); (t215277 + ({ double t215276 = (num(far8_89846) * 2.0); (t215276 * num(({ const Value t215274 = T6_89844; ({ const Value t215275[] = {n3_89847}; invoke(t215274, NM(61), SITE(135335), t215275, uint32_t(1)); }); }))); })); }); Jmod(t215278, (num(far8_89846) * 2.0)); }); (t215279 + (num(far8_89846) * 2.0)); }); Jmod(t215280, (num(far8_89846) * 2.0)); }) - num(far8_89846));
return listed({Value(u_89848), ({ const Value t215281[] = {Value(std::fabs(u_89848)), far8_89846, Value((num(far8_89846) * 0.85))}; call(G.ease_267, undefined, t215281, uint32_t(3)); })});
}
// underAt 115302
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value w_90441 = c[0]; Value s2_90442 = c[1]; 
Value t_90443 = get(({ const Value t216557[] = {w_90441, s2_90442}; call(G.chapter_3605, undefined, t216557, uint32_t(2)); }), NM(176), SITE(136151));
return (truthy(({ const Value t216559 = ({ const Value t216558 = t_90443; !truthy(t216558) ? t216558 : Value(less(s2_90442, get(t_90443, NM(103), SITE(136152)), 3)); }); !truthy(t216559) ? t216559 : Value(less(s2_90442, get(t_90443, NM(101), SITE(136153)), 2)); })) ? t_90443 : null);
}
// constructor 115386
Value w15025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90506 = c[0]; Value n3_90507 = c[1]; Value px3_90508 = c[2]; 
(void)({ const Value t216647 = c2_90506; set(self, NM(186), t216647, SITE(136211)); t216647; });
(void)({ const Value t216648 = n3_90507; set(self, NM(126), t216648, SITE(136212)); t216648; });
(void)({ const Value t216649 = px3_90508; set(self, NM(185), t216649, SITE(136213)); t216649; });
(void)({ const Value t216650 = TX(225); set(c2_90506, NM(303), t216650, SITE(136214)); t216650; });
(void)({ const double t216651 = (0.8 * num(px3_90508)); set(c2_90506, NM(290), Value(t216651), SITE(136215)); t216651; });
return self;
}
// W9 115686
double f15060(double u_90694, Value w_90687) { 
return (num(w_90687) * ((0.34 + (0.16 * Jpow(((2.0 * u_90694) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_90694) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// goal 116170
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91019 = c[0]; Value w_91020 = c[1]; 
(void)({ const Value t217688 = B14_91019; ({ const Value t217689[] = {listed({listed({Value(((-num(w_91020)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91020)) / 2.0)), Value(2.44)}), listed({Value((num(w_91020) / 2.0)), Value(2.44)}), listed({Value((num(w_91020) / 2.0)), Value(0.0)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217688, NM(49), SITE(136661), t217689, uint32_t(3)); }); });
{ double x_91021 = ((-num(w_91020)) / 2.0);
for (; ({ double t217691 = x_91021; (t217691 <= (num(w_91020) / 2.0)); }); (void)(x_91021 = (x_91021 + 0.3))) {
(void)({ const Value t217692 = B14_91019; ({ const Value t217693[] = {listed({listed({Value(x_91021), Value(0.0)}), listed({Value(x_91021), Value(2.44)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217692, NM(49), SITE(136662), t217693, uint32_t(4)); }); });
} }
{ double y_91022 = 0.3;
for (; (y_91022 < 2.4); (void)(y_91022 = (y_91022 + 0.3))) {
(void)({ const Value t217695 = B14_91019; ({ const Value t217696[] = {listed({listed({Value(((-num(w_91020)) / 2.0)), Value(y_91022)}), listed({Value((num(w_91020) / 2.0)), Value(y_91022)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217695, NM(49), SITE(136663), t217696, uint32_t(4)); }); });
} }
return undefined;
}
// statue 116208
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91036 = c[0]; 
(void)({ const Value t217749 = B14_91036; ({ const Value t217750[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3631, 2.0)}; invoke(t217749, NM(476), SITE(136686), t217750, uint32_t(5)); }); });
(void)({ const Value t217751 = B14_91036; ({ const Value t217752[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3631, 1.0)}; invoke(t217751, NM(476), SITE(136687), t217752, uint32_t(5)); }); });
(void)({ const Value t217753 = B14_91036; ({ const Value t217754[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t217753, NM(562), SITE(136688), t217754, uint32_t(2)); }); });
(void)({ const Value t217755 = B14_91036; ({ const Value t217756[] = {TX(13588), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t217755, NM(39), SITE(136689), t217756, uint32_t(5)); }); });
return undefined;
}
// flight2 116260
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value t_91066 = c[0]; Value T6_91067 = c[1]; 
double u_91068 = Jmod((Jmod((num(t_91066) / num(T6_91067)), 1.0) + 1.0), 1.0);
return made(SHAPE(2144), {Value(u_91068), Value(std::floor((num(t_91066) / num(T6_91067)))), Value((((((G.G10_3643 / 2.0) * num(T6_91067)) * num(T6_91067)) * u_91068) * (1.0 - u_91068)))});
}
// guide 116558
Value w15163(const Call& c) { (void)c;     Value E2_91221 = c[0]; 
if (less(get(E2_91221, NM(1132), SITE(137033)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t218241 = E2_91221; ({ const Value t218242[] = {Value(1.0), Value((-2.0)), made(SHAPE(2170), {TX(925), Value(1.0), TX(1777), Value(4.0), TX(12892), Value(0.0)})}; invoke(t218241, NM(425), SITE(137034), t218242, uint32_t(3)); }); });
{ double k_91222 = 0.0;
for (; (k_91222 < 5.0); (k_91222 = (k_91222 + 1.0))) {
(void)({ const Value t218244 = E2_91221; ({ const Value t218245[] = {Value((2.0 + k_91222)), Value(((-0.4) + (k_91222 * 0.8))), ({ Obj* t218246 = object(3); t218246->put(NM(361), ({ Value t218248 = listed({TX(500), TX(1071), TX(499), TX(497), TX(286)}); element(t218248, Jmod((({ double t218247 = k_91222; (t218247 + Jmod(num(get(E2_91221, NM(495), SITE(137035))), 5.0)); }) + 5.0), 5.0)); })); t218246->put(NM(370), Value((truthy(double(i32(k_91222) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t218246, ((k_91222 == 2.0) ? made(SHAPE(594), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218246}; })}; invoke(t218244, NM(425), SITE(137036), t218245, uint32_t(3)); }); });
} }
return undefined;
}
// oldrover 121193
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92422 = c[0]; Value q2_92423 = c[1]; 
(void)({ const Value t221261 = K2_92422; ({ const Value t221262[] = {made(SHAPE(562), {TX(2384), get(q2_92423, NM(495), SITE(138822)), get(q2_92423, NM(103), SITE(138823)), Value((less(({ const Value t221263 = q2_92423; ({ const Value t221264[] = {Value(1.0)}; invoke(t221263, NM(61), SITE(138824), t221264, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13641), Value(0.0), Value(1.0), Value(true)}), get(q2_92423, NM(493), SITE(138825)), Value(function(w15423, "", 1, {q2_92423, K2_92422}, 2))}; invoke(t221261, NM(1596), SITE(138826), t221262, uint32_t(3)); }); });
if (less(({ const Value t221265 = q2_92423; ({ const Value t221266[] = {Value(2.0)}; invoke(t221265, NM(61), SITE(138827), t221266, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t221267[] = {K2_92422, add(get(q2_92423, NM(103), SITE(138828)), Value(3.4)), get(q2_92423, NM(493), SITE(138829)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.who_3848, undefined, t221267, uint32_t(4)); });
}
return undefined;
}
// function 121754
Value w15482(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92631 = c.fn->held_()[0]; const Value b_92632 = c.fn->held_()[1]; const Value t_92633 = c.fn->held_()[2];  Value i_92634 = c[0]; 
return ({ const Value t221669[] = {element(a2_92631, i_92634), element(b_92632, i_92634), t_92633}; call(G.mix3_265, undefined, t221669, uint32_t(3)); });
}
// y 122651
Value f15559(Value q2_93116, Value P15_93095, Value hz_93110, double k_93109) { 
Value Y_93117 = ({ const Value t222526 = P15_93095; ({ const Value t222527[] = {q2_93116}; invoke(t222526, NM(560), SITE(139459), t222527, uint32_t(1)); }); });
return listed({Y_93117, add(hz_93110, Value(((num(Y_93117) - num(hz_93110)) * k_93109)))});
}
// function 125096
Value w15656(const Call& c) { (void)c;   const double dir_93674 = num(c.fn->held_()[0]);  Value __93677 = c[0]; Value e_93678 = c[1]; 
return f15655(Value((num(e_93678) / 12.0)), dir_93674);
}
// flowerfield 125294
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93822 = c[0]; Value i_93823 = c[1]; Value T6_93824 = c[2]; 
Value P15_93825 = ({ const Value t224111[] = {K2_93822, T6_93824}; call(G.at10_4012, undefined, t224111, uint32_t(2)); }); const Value t224112 = K2_93822; needObject(t224112); Value c2_93826 = get(t224112, NM(186), SITE(140245)); Value L5_93827 = get(t224112, NM(207), SITE(140246)); Value d_93828 = ({ const Value t224113[] = {K2_93822}; call(G.dayOf2_3892, undefined, t224113, uint32_t(1)); }); Value s2_93829 = get(i_93823, NM(492), SITE(140247)); Value now4_93830 = ({ const Value t224114 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13695)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13696)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13697)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13698)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13699)})}); ({ const Value t224115[] = {Value(function(w15672, "", 1, {d_93828}, 2))}; invoke(t224114, NM(208), SITE(140248), t224115, uint32_t(1)); }); }); double W9_93831 = 27.0;
(void)({ const Value t224116 = P15_93825; ({ const Value t224117[] = {listed({listed({Value((-W9_93831)), Value(0.0)}), listed({Value(((-W9_93831) + 4.0)), Value(3.0)}), listed({Value((W9_93831 - 4.0)), Value(3.0)}), listed({Value(W9_93831), Value(0.0)}), listed({Value((W9_93831 + 2.0)), Value((-1.0))}), listed({Value(((-W9_93831) - 2.0)), Value((-1.0))})}), ({ const Value t224118 = K2_93822; ({ const Value t224119[] = {({ const Value t224120 = K2_93822; ({ const Value t224121[] = {({ const Value t224122 = K2_93822; ({ const Value t224123[] = {({ const Value t224124 = L5_93827; ({ const Value t224125[] = {(truthy(now4_93830) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t224124, NM(193), SITE(140249), t224125, uint32_t(1)); }); })}; invoke(t224122, NM(584), SITE(140250), t224123, uint32_t(1)); }); }), get(L5_93827, NM(104), SITE(140251)), Value(0.1)}; invoke(t224120, NM(556), SITE(140252), t224121, uint32_t(3)); }); })}; invoke(t224118, NM(555), SITE(140253), t224119, uint32_t(1)); }); }), Value(false)}; invoke(t224116, NM(562), SITE(140254), t224117, uint32_t(3)); }); });
if (truthy(now4_93830)) {
{
Value q2_93833 = element(now4_93830, 2.0); double a2_93834 = ({ Value t224128 = ({ const Value t224126[] = {d_93828, element(now4_93830, 0.0), add(element(now4_93830, 0.0), Value(9.0))}; call(G.ease_267, undefined, t224126, uint32_t(3)); }); Jmin(Jmin(1.0, num(t224128)), (1.0 - num(({ const Value t224127[] = {d_93828, Value((num(element(now4_93830, 1.0)) - 8.0)), element(now4_93830, 1.0)}; call(G.ease_267, undefined, t224127, uint32_t(3)); })))); });
{ double y_93835 = 0.0;
for (; (y_93835 < 7.0); (y_93835 = (y_93835 + 1.0))) {
{
(void)({ const Value t224130 = c2_93826; invoke(t224130, NM(119), SITE(140255), nullptr, uint32_t(0)); });
{ double e_93836 = 0.0;
for (; (e_93836 < 90.0); (e_93836 = (e_93836 + 1.0))) {
{
double x_93837 = ({ double t224135 = ((-W9_93831) + (({ double t224134 = ((W9_93831 * 2.0) - (y_93835 * 1.1)); (t224134 * num(({ double t224133 = e_93836; add(Value(t224133), ({ const Value t224132[] = {s2_93829, Value(e_93836), Value(y_93835)}; call(G.hash_268, undefined, t224132, uint32_t(3)); })); }))); }) / 90.0)); (t224135 + (y_93835 * 0.55)); }); double yy_93838 = ({ double t224137 = ((-0.9) + (y_93835 * 0.62)); (t224137 + (0.2 * num(({ const Value t224136[] = {s2_93829, Value(e_93836), Value((y_93835 + 9.0))}; call(G.hash_268, undefined, t224136, uint32_t(3)); })))); }); double R6_93839 = Jmax(1.0, ({ double t224138 = (0.26 - (0.018 * y_93835)); (t224138 * num(get(P15_93825, NM(302), SITE(140256)))); }));
(void)({ const Value t224139 = c2_93826; ({ const Value t224140[] = {add(({ const Value t224141 = P15_93825; ({ const Value t224142[] = {Value(x_93837)}; invoke(t224141, NM(477), SITE(140257), t224142, uint32_t(1)); }); }), Value(R6_93839)), ({ const Value t224143 = P15_93825; ({ const Value t224144[] = {Value(yy_93838)}; invoke(t224143, NM(560), SITE(140258), t224144, uint32_t(1)); }); })}; invoke(t224139, NM(326), SITE(140259), t224140, uint32_t(2)); }); });
(void)({ const Value t224145 = c2_93826; ({ const Value t224146[] = {({ const Value t224147 = P15_93825; ({ const Value t224148[] = {Value(x_93837)}; invoke(t224147, NM(477), SITE(140260), t224148, uint32_t(1)); }); }), ({ const Value t224149 = P15_93825; ({ const Value t224150[] = {Value(yy_93838)}; invoke(t224149, NM(560), SITE(140261), t224150, uint32_t(1)); }); }), Value(R6_93839), Value(0.0), Value(G.TAU54_3883)}; invoke(t224145, NM(275), SITE(140262), t224146, uint32_t(5)); }); });
}
} }
(void)({ const Value t224159 = ({ const Value t224151 = K2_93822; ({ const Value t224152[] = {({ const Value t224153 = K2_93822; ({ const Value t224154[] = {({ const Value t224155 = L5_93827; ({ const Value t224156[] = {({ const Value t224157 = K2_93822; ({ const Value t224158[] = {q2_93833, (truthy(double(i32(y_93835) & i32(1.0))) ? G.BLACK21_3887 : G.WHITE25_3884), Value(0.08)}; invoke(t224157, NM(556), SITE(140263), t224158, uint32_t(3)); }); })}; invoke(t224155, NM(193), SITE(140264), t224156, uint32_t(1)); }); }), get(L5_93827, NM(104), SITE(140265)), Value(0.12)}; invoke(t224153, NM(556), SITE(140266), t224154, uint32_t(3)); }); }), Value(a2_93834)}; invoke(t224151, NM(555), SITE(140267), t224152, uint32_t(2)); }); }); set(c2_93826, NM(27), t224159, SITE(140268)); t224159; });
(void)({ const Value t224160 = c2_93826; invoke(t224160, NM(204), SITE(140269), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t224161 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3965(K2_93822, P15_93825, (W9_93831 - 1.0), 2.8, t224161, element(now4_93830, 3.0), undefined); });
}
}
if (truthy(({ const Value t224162 = now4_93830; !truthy(t224162) ? t224162 : Value(less(get(L5_93827, NM(576), SITE(140270)), Value(0.4), 1)); }))) {
(void)({ const Value t224163[] = {K2_93822, get(i_93823, NM(103), SITE(140271)), Value((num(get(i_93823, NM(493), SITE(140272))) - 1.0)), Value(4.0), s2_93829, Value(30.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t224163, uint32_t(7)); });
}
return undefined;
}
// greensign 126844
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94846 = c[0]; Value q2_94847 = c[1]; Value T6_94848 = c[2]; 
Value P15_94849 = ({ const Value t227117[] = {K2_94846, T6_94848}; call(G.at11_4051, undefined, t227117, uint32_t(2)); }); Value f3_94850 = ({ const Value t227118[] = {K2_94846}; call(G.near6_3171, undefined, t227118, uint32_t(1)); }); Value W9_94851 = ({ const Value t227119[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94850, undefined, t227119, uint32_t(1)); }); Value k_94852 = ({ const Value t227120[] = {get(q2_94847, NM(495), SITE(141929)), Value(3.0)}; call(G.mod2_3958, undefined, t227120, uint32_t(2)); }); const Value t227123 = listOf(({ Value t227122 = G.ROUTES_4065; element(t227122, ({ const Value t227121[] = {get(q2_94847, NM(495), SITE(141930)), Value(8.0)}; call(G.mod2_3958, undefined, t227121, uint32_t(2)); })); })); Value near1_94853 = element(t227123, 0.0); Value far1_94854 = element(t227123, 1.0); Value gap3_94855 = element(t227123, 2.0); double w_94856 = 4.6;
(void)({ const Value t227124 = P15_94849; ({ const Value t227125[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t227126[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_94850, undefined, t227126, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_94849, NM(302), SITE(141931))))))}; invoke(t227124, NM(210), SITE(141932), t227125, uint32_t(3)); }); });
(void)({ const Value t227127 = P15_94849; ({ const Value t227128[] = {Value(((-w_94856) / 2.0)), Value(2.7), Value(w_94856), Value(2.7), W9_94851}; invoke(t227127, NM(476), SITE(141933), t227128, uint32_t(5)); }); });
(void)({ const Value t227129 = P15_94849; ({ const Value t227130[] = {Value((((-w_94856) / 2.0) + 0.07)), Value(2.77), Value((w_94856 - 0.14)), Value(2.56), ({ const Value t227131 = K2_94846; ({ const Value t227132[] = {({ const Value t227133 = K2_94846; ({ const Value t227134[] = {({ const Value t227135 = get(K2_94846, NM(207), SITE(141934)); ({ const Value t227136[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t227135, NM(193), SITE(141935), t227136, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t227137[] = {K2_94846}; call(G.eve3_3904, undefined, t227137, uint32_t(1)); }))))}; invoke(t227133, NM(556), SITE(141936), t227134, uint32_t(3)); }); })}; invoke(t227131, NM(555), SITE(141937), t227132, uint32_t(1)); }); }), Value(false)}; invoke(t227129, NM(476), SITE(141938), t227130, uint32_t(6)); }); });
if (equal(k_94852, Value(2.0))) {
{
(void)({ const Value t227138 = P15_94849; ({ const Value t227139[] = {TX(13791), Value(0.0), Value(4.6), Value(0.46), W9_94851}; invoke(t227138, NM(39), SITE(141939), t227139, uint32_t(5)); }); });
(void)({ const Value t227140 = P15_94849; ({ const Value t227141[] = {TX(13792), Value(0.0), Value(3.9), Value(0.5), W9_94851}; invoke(t227140, NM(39), SITE(141940), t227141, uint32_t(5)); }); });
(void)({ const Value t227142 = listed({listed({TX(304), Value(0.0)}), listed({TX(13793), Value(1.0)}), listed({TX(13794), Value(2.0)})}); ({ const Value t227143[] = {Value(function(w15825, "", 1, {P15_94849, W9_94851, f3_94850}, 2))}; invoke(t227142, NM(21), SITE(141941), t227143, uint32_t(1)); }); });
}
} else {
{ double e_94859 = 0.0;
for (; (e_94859 < 2.0); (e_94859 = (e_94859 + 1.0))) {
{
const Value t227146 = listOf(({ Value t227145 = G.PLACES4_4064; element(t227145, (truthy(e_94859) ? far1_94854 : near1_94853)); })); Value jp_94860 = element(t227146, 0.0); Value en_94861 = element(t227146, 1.0); double y_94862 = (4.36 - (e_94859 * 1.24));
(void)({ const Value t227147 = P15_94849; ({ const Value t227148[] = {jp_94860, Value((-2.0)), Value(y_94862), Value(0.66), W9_94851, TX(13)}; invoke(t227147, NM(39), SITE(141942), t227148, uint32_t(6)); }); });
(void)({ const Value t227149 = P15_94849; ({ const Value t227150[] = {en_94861, Value((-2.0)), Value((y_94862 - 0.34)), Value(0.26), W9_94851, TX(13)}; invoke(t227149, NM(39), SITE(141943), t227150, uint32_t(6)); }); });
(void)({ const Value t227151 = P15_94849; ({ const Value t227152[] = {add(Value(({ double t227154 = (8.0 + double(i32((num(({ const Value t227153[] = {get(q2_94847, NM(495), SITE(141944)), Value(8.0)}; call(G.hash_268, undefined, t227153, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t227154 + (e_94859 * num(gap3_94855))); })), TX(762)), Value(2.05), Value(y_94862), Value(0.54), W9_94851, TX(9)}; invoke(t227151, NM(39), SITE(141945), t227152, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// boars 126908
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94893 = c[0]; Value q2_94894 = c[1]; Value T6_94895 = c[2]; 
(void)({ const Value t227265[] = {K2_94893, get(q2_94894, NM(103), SITE(141997)), get(q2_94894, NM(493), SITE(141998)), get(q2_94894, NM(495), SITE(141999)), Value(30.0), Value(0.9), Value(object()), Value(function(w15832, "", 3, {K2_94893, q2_94894}, 2))}; call(G.goes_4016, undefined, t227265, uint32_t(8)); });
return undefined;
}
// function 127214
Value w15863(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95072 = c.fn->held_()[0]; const Value b_95073 = c.fn->held_()[1];  Value __95074 = c[0]; Value e_95075 = c[1]; 
return listed({listed({({ const Value t227735[] = {a2_95072, b_95073, Value((num(add(e_95075, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227735, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t227736[] = {a2_95072, b_95073, Value((num(add(e_95075, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227736, uint32_t(3)); }), Value(2.0)})});
}
// function 127288
Value w15873(const Call& c) { (void)c;   const Value K2_95122 = c.fn->held_()[0]; const Value n3_95123 = c.fn->held_()[1]; const Value z_95124 = c.fn->held_()[2]; const Value i0_95125 = c.fn->held_()[3]; const Value N8_95126 = c.fn->held_()[4]; const Value x02_95127 = c.fn->held_()[5]; const Value dx_95128 = c.fn->held_()[6]; const Value SP_95129 = c.fn->held_()[7]; const Value Y_95130 = c.fn->held_()[8];   
return f3769(K2_95122, n3_95123, z_95124, i0_95125, N8_95126, x02_95127, dx_95128, SP_95129, Y_95130);
}
// bent 128759
Value w15996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95629 = c[0]; 
return Value(!(({ Value t228706 = element(a2_95629, 1.0); less(t228706, Value((num(element(a2_95629, 0.0)) * 1.11)), 1); }) && ({ Value t228707 = element(a2_95629, 1.0); less(t228707, Value((num(element(a2_95629, 2.0)) * 1.25)), 1); })));
}
// function 130051
Value w16059(const Call& c) { (void)c;   const Value r4_95839 = c.fn->held_()[0];  Value q2_95840 = c[0]; 
return Value(less(r4_95839, element(q2_95840, 1.0), 0));
}
// below3 130067
Value w16061(const Call& c) { Globals& G = *now_; (void)c;     Value name_95847 = c[0]; Value d_95848 = c[1]; 
return (truthy(({ const Value t229073 = G.SHRUB_4236; ({ const Value t229074[] = {name_95847}; invoke(t229073, NM(84), SITE(143192), t229074, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4233, name_95847));
}
// box11 131636
Value f16194(double u0_96663, double u1_96664, double y02_96665, double y12_96666, double w2_96667, Value c3_96668, Value roof6_96669, double back6_96631, Value L5_96622, double near15_96630, Value m3_96627, Value U2_96625, Value V5_96626) { if (missing(roof6_96669)) roof6_96669 = f16191(c3_96668, 1.12); 
(void)f16193(Value(u0_96663), Value(u1_96664), y02_96665, y12_96666, w2_96667, c3_96668, MISSING, MISSING, L5_96622, near15_96630, m3_96627, U2_96625, V5_96626);
double u_96670 = ((back6_96631 > 0.0) ? u1_96664 : u0_96663);
(void)({ const Value t230228 = L5_96622; ({ const Value t230229[] = {f16190(Value(u_96670), Value(y02_96665), Value((-w2_96667)), m3_96627, U2_96625, V5_96626), f16190(Value(u_96670), Value(y02_96665), Value(w2_96667), m3_96627, U2_96625, V5_96626), f16190(Value(u_96670), Value(y12_96666), Value(w2_96667), m3_96627, U2_96625, V5_96626), f16190(Value(u_96670), Value(y12_96666), Value((-w2_96667)), m3_96627, U2_96625, V5_96626), f16191(c3_96668, 0.8), Value(3.0)}; invoke(t230228, NM(1749), SITE(143838), t230229, uint32_t(6)); }); });
(void)({ const Value t230230 = L5_96622; ({ const Value t230231[] = {f16190(Value(u0_96663), Value(y12_96666), Value((-w2_96667)), m3_96627, U2_96625, V5_96626), f16190(Value(u1_96664), Value(y12_96666), Value((-w2_96667)), m3_96627, U2_96625, V5_96626), f16190(Value(u1_96664), Value(y12_96666), Value(w2_96667), m3_96627, U2_96625, V5_96626), f16190(Value(u0_96663), Value(y12_96666), Value(w2_96667), m3_96627, U2_96625, V5_96626), roof6_96669, Value(3.0)}; invoke(t230230, NM(1749), SITE(143839), t230231, uint32_t(6)); }); });
return undefined;
}
// h4 132333
Value f16211(Value v_96770) { Globals& G = *now_; 
return ({ const Value t230287 = element(G.HUE3_4368, v_96770); truthy(t230287) ? t230287 : get(G.HUE3_4368, NM(1834), SITE(143882)); });
}
// each4 133415
Value f16303(Value A3_97422, Value B14_97423, double w_97424, Value fn_97425, Value a2_97411, Value b_97412, Value g_97413, Value S44_97416) { 
{ double i_97426 = Jmax(0.0, std::ceil((((num(a2_97411) - num(A3_97422)) / w_97424) - 0.000001)));
for (; (less(add(A3_97422, Value((i_97426 * w_97424))), Value((Jmin(num(b_97412), num(B14_97423)) - 0.000001)), 0) && less(add(add(A3_97422, Value((i_97426 * w_97424))), Value((w_97424 * 0.7))), B14_97423, 0)); (i_97426 = (i_97426 + 1.0))) {
{
Value X_97427 = add(A3_97422, Value((i_97426 * w_97424)));
if (truthy(({ const Value t231564 = ({ const Value t231563 = g_97413; !truthy(t231563) ? t231563 : Value(({ Value t231562 = add(X_97427, Value(w_97424)); less(t231562, add(element(g_97413, 0.0), Value(0.2)), 1); })); }); !truthy(t231564) ? t231564 : Value(less(X_97427, Value((num(element(g_97413, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t231565[] = {X_97427, Value(i_97426), Value(function(w16304, "", 0, {X_97427, S44_97416}, 2))}; call(fn_97425, undefined, t231565, uint32_t(3)); });
}
} }
return undefined;
}
// function 134061
Value w16354(const Call& c) { (void)c;   const Value K2_97701 = c.fn->held_()[0]; const Value SHEET4_97709 = c.fn->held_()[1];  Value q2_97745 = c[0]; 
return ({ const Value t232679 = K2_97701; ({ const Value t232680[] = {q2_97745, Value(3.2), element(SHEET4_97709, 2.0)}; invoke(t232679, NM(1671), SITE(145029), t232680, uint32_t(3)); }); });
}
// function 135017
Value w16396(const Call& c) { (void)c;     Value R6_97925 = c[0]; 
return Value((equal(get(R6_97925, NM(1633), SITE(145325)), TX(2137)) ? 1.0 : 0.0));
}
// function 136468
Value w16606(const Call& c) { (void)c;     Value v_98996 = c[0]; 
return Value(less(v_98996, Value(0.4), 1));
}
// at19 136482
Value f16610(Value p_99017, Value o2_99018, Value y_99019, Value pt_99007) { 
return ({ const Value t234908[] = {p_99017, o2_99018, Value((num(y_99019) - num(get(p_99017, NM(542), SITE(146406)))))}; call(pt_99007, undefined, t234908, uint32_t(3)); });
}
Value w16610(const Call& c) { (void)c; const Value pt_99007 = c.fn->held_()[0]; return Value(f16610(c[0], c[1], c[2], pt_99007)); }
// function 136656
Value w16679(const Call& c) { (void)c;   const Value s2_99318 = c.fn->held_()[0];  Value p_99325 = c[0]; Value q2_99326 = c[1]; 
return Value(({ Value t235247 = ({ const Value t235243 = p_99325; ({ const Value t235244[] = {s2_99318}; invoke(t235243, NM(57), SITE(146653), t235244, uint32_t(1)); }); }); (num(t235247) - num(({ const Value t235245 = q2_99326; ({ const Value t235246[] = {s2_99318}; invoke(t235245, NM(57), SITE(146654), t235246, uint32_t(1)); }); }))); }));
}
// gather 136978
Value w16716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99509 = construct(global(NM(679), SITE(147038)), nullptr, uint32_t(0)); Value q2_99510 = get(self, NM(806), SITE(147039));
(void)({ const Value t235594 = f3670(q2_99510); set(self, NM(3442), t235594, SITE(147040)); t235594; });
(void)({ const Value t235596 = ({ const Value t235595[] = {q2_99510}; call(G.lockFolk_3780, undefined, t235595, uint32_t(1)); }); set(self, NM(2412), t235596, SITE(147041)); t235596; });
for (Walk t235597(get(self, NM(3442), SITE(147042))); t235597.next();) { Value e_99520 = t235597.now();
(void)({ Value t235598 = get(e_99520, NM(221), SITE(147043)); f16717(t235598, 12.0, 0.0, 6.2, 33.0, get(e_99520, NM(193), SITE(147044)), undefined, D11_99509); });
}
for (Walk t235599(get(self, NM(2412), SITE(147045))); t235599.next();) { Value e_99521 = t235599.now();
(void)({ Value t235600 = get(e_99521, NM(221), SITE(147046)); f16717(t235600, 2.4, 0.1, 2.5, 58.0, get(e_99521, NM(193), SITE(147047)), undefined, D11_99509); });
}
if (equal(get(q2_99510, NM(83), SITE(147048)), TX(273))) {
{ Box* i_99522 = box(Value(0.0));
for (bool t235601 = false;; t235601 = true) { if (t235601) { i_99522 = box(i_99522->v); (i_99522->v = Value((num(i_99522->v) + 1.0)));
 } if (!less(i_99522->v, Value(6.0), 0)) break;
(void)({ Value t235602 = add(TX(13886), i_99522->v); f16717(t235602, 12.0, 0.0, 3.2, 13.0, Value(function(w16718, "", 1, {Value(reinterpret_cast<uint64_t>(i_99522), 0)}, 2)), Value(true), D11_99509); });
} }
}

(void)f16717(TX(13887), 6.4, 0.0, 1.05, 44.0, f16719(6.4, 1.05, ({ const Value t235603 = get(q2_99510, NM(91), SITE(147049)); invoke(t235603, NM(1689), SITE(147050), nullptr, uint32_t(0)); }), undefined), undefined, D11_99509);
(void)f16717(TX(13888), 3.6, 0.0, 0.52, 60.0, f16719(3.6, 0.52, (truthy(get(q2_99510, NM(271), SITE(147051))) ? TX(13889) : TX(13890)), undefined), undefined, D11_99509);
(void)({ const Value t235604 = get(q2_99510, NM(1710), SITE(147052)); ({ const Value t235605[] = {Value(function(w16721, "", 2, {D11_99509}, 2))}; invoke(t235604, NM(21), SITE(147053), t235605, uint32_t(1)); }); });
return D11_99509;
}
// across4 137015
Value f16731(Value key7_99587, double o_99588, double w_99589, double y_99590, double h4_99591, Value put7_99541, Value f3_99585, Value out10_99532) { 
return ({ const Value t235684[] = {key7_99587, f16724(f3_99585, Value((o_99588 - (w_99589 / 2.0))), Value(y_99590), out10_99532), f16724(f3_99585, Value((o_99588 + (w_99589 / 2.0))), Value(y_99590), out10_99532), f16724(f3_99585, Value((o_99588 + (w_99589 / 2.0))), Value((y_99590 + h4_99591)), out10_99532), f16724(f3_99585, Value((o_99588 - (w_99589 / 2.0))), Value((y_99590 + h4_99591)), out10_99532)}; call(put7_99541, undefined, t235684, uint32_t(5)); });
}
// taper2 137285
Value w16747(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99663 = c[0]; 
Value g_99664 = ({ const Value t235769[] = {get(r4_99663, NM(124), SITE(147183)), ({ Value t235770 = get(r4_99663, NM(368), SITE(147184)); add(t235770, Value((0.3 * num(get(r4_99663, NM(140), SITE(147185)))))); })}; call(G.span5_4498, undefined, t235769, uint32_t(2)); });
return ({ const Value t235773 = g_99664; !truthy(t235773) ? t235773 : Value(({ double t235772 = ({ Value t235771 = element(g_99664, 1.0); (num(t235771) - num(element(g_99664, 0.0))); }); (t235772 < (0.96 * num(get(r4_99663, NM(4), SITE(147186))))); })); });
}
// fly 139049
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99928 = c[0]; 
Value g_99929 = get(self, NM(3447), SITE(147514)); double X_99930 = ({ Value t236336 = ({ Value t236334 = get(self, NM(166), SITE(147515)); add(t236334, get(self, NM(557), SITE(147516))); }); (num(t236336) - (num(({ const Value t236335 = get(c2_99928, NM(116), SITE(147517)); truthy(t236335) ? t236335 : Value(0.0); })) * 0.3)); }); Value h4_99931 = get(c2_99928, NM(203), SITE(147518)); Value k_99932 = get(self, NM(83), SITE(147519)); Value v_99933 = get(c2_99928, NM(296), SITE(147520)); double many4_99934 = Jmin(1.0, num(h4_99931)); bool boxy_99935 = (equal(k_99932, TX(769)) || equal(k_99932, TX(766)));
if ((less(get(c2_99928, NM(1991), SITE(147521)), Value(35.0), 1) && (((equal(k_99932, TX(2743)) || boxy_99935) || equal(k_99932, TX(13902))) || equal(k_99932, TX(13903))))) {
{ double n3_99936 = 0.0;
for (; (n3_99936 < ((16.0 * many4_99934) + 4.0)); (n3_99936 = (n3_99936 + 1.0))) {
(void)({ const Value t236338 = self; ({ const Value t236339[] = {get(G.BIT_4571, NM(228), SITE(147522)), Value(((X_99930 - 1.2) + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t236341 = get(g_99929, NM(227), SITE(147523)); (num(t236341) * num(({ const Value t236340[] = {Value(0.65), Value(0.95)}; call(G.between4_4565, undefined, t236340, uint32_t(2)); }))); })), Value((num(({ const Value t236342[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4565, undefined, t236342, uint32_t(2)); })) * num(v_99933))), ({ const Value t236343[] = {Value(0.5), Value(4.5)}; call(G.between4_4565, undefined, t236343, uint32_t(2)); }), ({ const Value t236344[] = {Value(0.025), Value(0.06)}; call(G.between4_4565, undefined, t236344, uint32_t(2)); }), Value(0.02)}; invoke(t236338, NM(3448), SITE(147524), t236339, uint32_t(7)); }); });
} }
}
if (less(get(c2_99928, NM(1991), SITE(147525)), Value(12.0), 1)) {
{ double n3_99937 = 0.0;
for (; (n3_99937 < ((9.0 * many4_99934) + 1.0)); (n3_99937 = (n3_99937 + 1.0))) {
(void)({ const Value t236346 = self; ({ const Value t236347[] = {get(G.BIT_4571, NM(3445), SITE(147526)), Value(((X_99930 - 0.1) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t236348[] = {Value(0.2), Value(0.8)}; call(G.between4_4565, undefined, t236348, uint32_t(2)); }), Value((num(({ const Value t236349[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4565, undefined, t236349, uint32_t(2)); })) * num(v_99933))), ({ const Value t236350[] = {Value(1.0), Value((3.0 + (4.0 * many4_99934)))}; call(G.between4_4565, undefined, t236350, uint32_t(2)); }), ({ const Value t236351[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t236351, uint32_t(2)); }), ({ const Value t236352[] = {Value(0.03), Value(0.1)}; call(G.between4_4565, undefined, t236352, uint32_t(2)); })}; invoke(t236346, NM(3448), SITE(147527), t236347, uint32_t(7)); }); });
} }
}
{ double n3_99938 = 0.0;
for (; (n3_99938 < (5.0 * many4_99934)); (n3_99938 = (n3_99938 + 1.0))) {
(void)({ const Value t236354 = self; ({ const Value t236355[] = {get(G.BIT_4571, NM(3449), SITE(147528)), Value((X_99930 - 0.2)), ({ const Value t236356[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236356, uint32_t(2)); }), Value((num(({ const Value t236357[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4565, undefined, t236357, uint32_t(2)); })) * num(v_99933))), ({ const Value t236358[] = {Value(0.5), Value(5.0)}; call(G.between4_4565, undefined, t236358, uint32_t(2)); }), ({ const Value t236359[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t236359, uint32_t(2)); }), Value(0.03)}; invoke(t236354, NM(3448), SITE(147529), t236355, uint32_t(7)); }); });
} }
if ((less(h4_99931, Value(0.3), 1) && (equal(k_99932, TX(2743)) || boxy_99935))) {
(void)({ const Value t236360 = self; ({ const Value t236361[] = {get(G.BIT_4571, NM(3450), SITE(147530)), Value((X_99930 - 0.1)), Value(0.45), Value((((-0.07) * num(v_99933)) - 0.5)), Value((2.2 + (2.0 * many4_99934))), Value((equal(k_99932, TX(766)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t236360, NM(3448), SITE(147531), t236361, uint32_t(8)); }); });
}
if ((equal(k_99932, TX(13904)) && less(get(c2_99928, NM(1991), SITE(147532)), Value(20.0), 1))) {
{
(void)({ const Value t236362 = self; ({ const Value t236363[] = {get(G.BIT_4571, NM(471), SITE(147533)), Value((X_99930 - 0.1)), Value(0.3), Value(((-0.1) * num(v_99933))), Value((3.0 + (2.0 * many4_99934))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t236362, NM(3448), SITE(147534), t236363, uint32_t(8)); }); });
(void)({ const Value t236364 = self; ({ const Value t236365[] = {get(G.BIT_4571, NM(390), SITE(147535)), Value((X_99930 - 0.1)), Value(0.2), Value(((-0.16) * num(v_99933))), Value((4.0 + (2.0 * many4_99934))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t236364, NM(3448), SITE(147536), t236365, uint32_t(8)); }); });
}
}
if (equal(k_99932, TX(558))) {
{ double n3_99939 = 0.0;
for (; (n3_99939 < 3.0); (n3_99939 = (n3_99939 + 1.0))) {
(void)({ const Value t236367 = self; ({ const Value t236368[] = {get(G.BIT_4571, NM(1529), SITE(147537)), Value((X_99930 - 0.1)), Value((1.9 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t236369[] = {Value(3.0), Value(9.0)}; call(G.between4_4565, undefined, t236369, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t236367, NM(3448), SITE(147538), t236368, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_99928, NM(2162), SITE(147539)), Value(2.0)) && equal(k_99932, TX(2743))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t236370 = 1.0; set(self, NM(441), Value(t236370), SITE(147540)); t236370; });
(void)({ const Value t236371 = self; ({ const Value t236372[] = {get(G.BIT_4571, NM(150), SITE(147541)), ({ Value t236373 = get(self, NM(321), SITE(147542)); add(t236373, get(g_99929, NM(149), SITE(147543))); }), add(get(g_99929, NM(3451), SITE(147544)), Value(0.1)), Value((-num(({ const Value t236374[] = {Value(3.0), Value(6.5)}; call(G.between4_4565, undefined, t236374, uint32_t(2)); })))), ({ const Value t236375[] = {Value(1.5), Value(3.2)}; call(G.between4_4565, undefined, t236375, uint32_t(2)); }), get(g_99929, NM(3451), SITE(147545)), get(g_99929, NM(3451), SITE(147546)), Value(1.0)}; invoke(t236371, NM(3448), SITE(147547), t236372, uint32_t(8)); }); });
}
}
if ((less(h4_99931, Value(0.75), 1) && !truthy(get(c2_99928, NM(211), SITE(147548))))) {
{ double n3_99940 = 0.0;
for (; (n3_99940 < 3.0); (n3_99940 = (n3_99940 + 1.0))) {
(void)({ const Value t236377 = self; ({ const Value t236378[] = {get(G.BIT_4571, NM(979), SITE(147549)), Value(((X_99930 + 0.6) + (n3_99940 * 0.5))), Value(1.1), Value((num(({ const Value t236379[] = {Value(0.05), Value(0.22)}; call(G.between4_4565, undefined, t236379, uint32_t(2)); })) * num(v_99933))), ({ const Value t236380[] = {Value(2.5), Value(6.0)}; call(G.between4_4565, undefined, t236380, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t236377, NM(3448), SITE(147550), t236378, uint32_t(8)); }); });
} }
}
{ double n3_99941 = 0.0;
for (; (n3_99941 < ((12.0 * many4_99934) + 3.0)); (n3_99941 = (n3_99941 + 1.0))) {
(void)({ const Value t236382 = self; ({ const Value t236383[] = {Value(5.0), Value((X_99930 - num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t236384[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t236384, uint32_t(2)); }), Value(1.1)}; invoke(t236382, NM(1018), SITE(147551), t236383, uint32_t(7)); }); });
} }
{ double n3_99942 = 0.0;
for (; (n3_99942 < (16.0 * many4_99934)); (n3_99942 = (n3_99942 + 1.0))) {
(void)({ const Value t236386 = self; ({ const Value t236387[] = {Value((X_99930 - 0.1)), ({ const Value t236388[] = {Value(0.15), Value(0.7)}; call(G.between4_4565, undefined, t236388, uint32_t(2)); }), Value(((-num(({ const Value t236389[] = {Value(0.05), Value(0.35)}; call(G.between4_4565, undefined, t236389, uint32_t(2)); }))) * num(v_99933))), ({ const Value t236390[] = {Value(0.0), Value(5.0)}; call(G.between4_4565, undefined, t236390, uint32_t(2)); }), ({ const Value t236391[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236391, uint32_t(2)); })}; invoke(t236386, NM(3452), SITE(147552), t236387, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(147553)), Value(0.0), 1));
}
// cuts 140380
Value w16864(const Call& c) { (void)c;     Value sc_100037 = c[0]; Value out10_100038 = c[1]; Value a2_100039 = c[2]; Value b_100040 = c[3]; 
Value l_100041 = listed({a2_100039});
{ double X_100042 = ((std::floor(((num(a2_100039) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t236656 = X_100042; (t236656 < (num(b_100040) - 0.01)); }); (void)(X_100042 = (X_100042 + 10.0))) {
(void)({ const Value t236657 = l_100041; ({ const Value t236658[] = {Value(X_100042)}; invoke(t236657, NM(2), SITE(147793), t236658, uint32_t(1)); }); });
} }
(void)({ const Value t236659 = l_100041; ({ const Value t236660[] = {b_100040}; invoke(t236659, NM(2), SITE(147794), t236660, uint32_t(1)); }); });
return ({ const Value t236661 = l_100041; ({ const Value t236662[] = {Value(function(w16865, "", 1, {sc_100037, out10_100038}, 2))}; invoke(t236661, NM(16), SITE(147795), t236662, uint32_t(1)); }); });
}
// florida 140515
Value w16867(const Call& c) { (void)c;     Value R6_100045 = c[0]; 
return (truthy(get(R6_100045, NM(1695), SITE(147798))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// worn 140978
Value w16922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100193 = c[0]; Value side8_100194 = c[1]; Value h4_100195 = c[2]; Value d_100196 = c[3]; 
Value H7_100197 = ({ const Value t237079 = get(p_100193, NM(542), SITE(148155)); !t237079.none() ? t237079 : ({ const Value t237077 = get(self, NM(4), SITE(148156)); ({ const Value t237078[] = {get(p_100193, NM(103), SITE(148157))}; invoke(t237077, NM(42), SITE(148158), t237078, uint32_t(1)); }); }); }); double rise_100198 = ((num(h4_100195) - num(H7_100197)) - 3.0); Value X_100199 = get(p_100193, NM(103), SITE(148159));
if (truthy(({ const Value t237082 = ({ const Value t237081 = ({ const Value t237080 = get(self, NM(606), SITE(148160)); truthy(t237080) ? t237080 : get(get(self, NM(4), SITE(148161)), NM(482), SITE(148162)); }); truthy(t237081) ? t237081 : Value(less(d_100196, Value(24.0), 0)); }); truthy(t237082) ? t237082 : Value((rise_100198 < 2.0)); }))) {
return h4_100195;
}
Value steep3_100200 = ({ const Value t237083[] = {Value((rise_100198 / num(d_100196))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237083, uint32_t(3)); });
if (less(steep3_100200, Value(0.02), 0)) {
return h4_100195;
}
Value sd_100201 = ({ Value t237084 = get(get(self, NM(4), SITE(148163)), NM(492), SITE(148164)); add(t237084, Value((less(side8_100194, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100202 = add(X_100199, Value((34.0 * num(({ const Value t237085[] = {sd_100201, Value(1400.0), Value((num(d_100196) / 130.0)), Value((num(X_100199) / 420.0))}; call(G.noise2_270, undefined, t237085, uint32_t(4)); }))))); Value far8_100203 = ({ const Value t237086[] = {d_100196, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237086, uint32_t(3)); }); double a2_100205 = (less(far8_100203, Value(1.0), 0) ? ({ double t237088 = f16923(({ const Value t237087[] = {sd_100201, Value(1401.0), Value((num(x_100202) / 62.0))}; call(G.noise_269, undefined, t237087, uint32_t(3)); })); (t237088 * (1.0 - num(far8_100203))); }) : 0.0); double b_100206 = f16923(({ const Value t237089[] = {sd_100201, Value(1402.0), Value((num(x_100202) / 190.0)), Value((num(d_100196) / 1500.0))}; call(G.noise2_270, undefined, t237089, uint32_t(4)); }));
return Value((num(h4_100195) - ({ double t237091 = ((num(steep3_100200) * num(({ const Value t237090[] = {d_100196, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237090, uint32_t(3)); }))) * Jmin(44.0, (rise_100198 * 0.22))); (t237091 * ((0.55 * a2_100205) + ((0.45 + (0.55 * num(far8_100203))) * b_100206))); })));
}
// bankAt 141257
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100430 = c[0]; Value side8_100431 = c[1]; Value o_100432 = c[2]; Value X_100433 = c[3]; 
Value C7_100434 = get(self, NM(1726), SITE(148493));
(void)({ const Value t237528 = null; set(C7_100434, NM(60), t237528, SITE(148494)); t237528; });
Value h4_100435 = ({ const Value t237529 = self; ({ const Value t237530[] = {p_100430, side8_100431, o_100432, X_100433}; invoke(t237529, NM(1264), SITE(148495), t237530, uint32_t(4)); }); }); Value A3_100436 = get(C7_100434, NM(60), SITE(148496)); Value B14_100437 = get(C7_100434, NM(129), SITE(148497)); Value j_100438 = get(C7_100434, NM(632), SITE(148498)); Value v_100439 = get(C7_100434, NM(296), SITE(148499)); Value u_100440 = get(C7_100434, NM(125), SITE(148500));
if (truthy(({ const bool t237531 = (!truthy(A3_100436) || !truthy(B14_100437)); t237531 ? Value(t237531) : get(self, NM(606), SITE(148501)); }))) {
return h4_100435;
}
Value wets_100441 = listed({({ const Value t237532 = self; ({ const Value t237533[] = {A3_100436, side8_100431, j_100438}; invoke(t237532, NM(3478), SITE(148502), t237533, uint32_t(3)); }); }), ({ const Value t237534 = self; ({ const Value t237535[] = {A3_100436, side8_100431, add(j_100438, Value(1.0))}; invoke(t237534, NM(3478), SITE(148503), t237535, uint32_t(3)); }); }), ({ const Value t237536 = self; ({ const Value t237537[] = {B14_100437, side8_100431, j_100438}; invoke(t237536, NM(3478), SITE(148504), t237537, uint32_t(3)); }); }), ({ const Value t237538 = self; ({ const Value t237539[] = {B14_100437, side8_100431, add(j_100438, Value(1.0))}; invoke(t237538, NM(3478), SITE(148505), t237539, uint32_t(3)); }); })});
if (truthy(({ const Value t237540 = wets_100441; ({ const Value t237541[] = {Value(function(w16954, "", 1, {}, 2))}; invoke(t237540, NM(597), SITE(148506), t237541, uint32_t(1)); }); }))) {
return h4_100435;
}
double n3_100442 = (less(side8_100431, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100443 = Value(function(w16955, "line10", 3, {Value(n3_100442), j_100438, v_100439, side8_100431, self}, 2));
Value a2_100444 = ({ const Value t237542[] = {A3_100436, element(wets_100441, 0.0), element(wets_100441, 1.0)}; call(line10_100443, undefined, t237542, uint32_t(3)); }); Value b_100445 = ({ const Value t237543[] = {B14_100437, element(wets_100441, 2.0), element(wets_100441, 3.0)}; call(line10_100443, undefined, t237543, uint32_t(3)); });
return ((equal(a2_100444, null) || equal(b_100445, null)) ? null : ({ const Value t237544[] = {a2_100444, b_100445, u_100440}; call(G.mix3_265, undefined, t237544, uint32_t(3)); }));
}
// freeOf 141494
double f16998(Value X2_100724, Value z_100725, Value seen4_100691) { Globals& G = *now_; 
double k2_100726 = 1.0;
for (Walk t238397(seen4_100691); t238397.next();) { Value g_100727 = t238397.now();
(void)(k2_100726 = ({ double t238403 = k2_100726; Jmin(t238403, ({ Value t238401 = ({ const Value t238398[] = {Value((num(get(g_100727, NM(103), SITE(149224))) - num(X2_100724))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t238398, uint32_t(3)); }); Value t238402 = ({ const Value t238399[] = {Value((num(X2_100724) - num(get(g_100727, NM(103), SITE(149225))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t238399, uint32_t(3)); }); Jmax(Jmax(num(t238401), num(t238402)), num(({ const Value t238400[] = {z_100725, add(get(g_100727, NM(493), SITE(149226)), Value(36.0)), add(get(g_100727, NM(493), SITE(149227)), Value(70.0))}; call(G.ease_267, undefined, t238400, uint32_t(3)); }))); })); }));
}
return k2_100726;
}
// function 141778
Value w17049(const Call& c) { (void)c;   const Value X2_100943 = c.fn->held_()[0]; const Value r4_100944 = c.fn->held_()[1];  Value q2_100948 = c[0]; 
return Value(({ double t238609 = std::fabs((num(X2_100943) - num(get(q2_100948, NM(103), SITE(149453))))); less(Value(t238609), add(Value(60.0), r4_100944), 0); }));
}
// grown 141893
Value w17070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101019 = c[0]; 
Value q2_101020 = get(self, NM(1567), SITE(149591));
if (truthy(({ const Value t238744 = q2_101020; !truthy(t238744) ? t238744 : Value(!equal(get(q2_101020, NM(152), SITE(149592)), k_101019)); }))) {
{
(void)({ const Value t238745 = self; ({ const Value t238746[] = {get(q2_101020, NM(806), SITE(149593))}; invoke(t238745, NM(735), SITE(149594), t238746, uint32_t(1)); }); });
(void)(q2_101020 = null);
}
}
(void)({ const Value t238747 = null; set(self, NM(1567), t238747, SITE(149595)); t238747; });
if (!truthy(q2_101020)) {
{
Value e_101021 = ({ const Value t238748 = self; ({ const Value t238749[] = {k_101019}; invoke(t238748, NM(3496), SITE(149596), t238749, uint32_t(1)); }); });
if ((!truthy(e_101021) || !truthy(lengthOf(get(get(self, NM(268), SITE(149597)), NM(3377), SITE(149598)), SITE(149599))))) {
return e_101021;
}
(void)(q2_101020 = made(SHAPE(2322), {k_101019, e_101021}));
}
}
(void)({ const Value t238750 = get(self, NM(268), SITE(149600)); ({ const Value t238751[] = {Value(4.0)}; invoke(t238750, NM(1544), SITE(149601), t238751, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(149602)), NM(3377), SITE(149603)), SITE(149604)))) {
return get(q2_101020, NM(806), SITE(149605));
}
(void)({ const Value t238752 = q2_101020; set(self, NM(1567), t238752, SITE(149606)); t238752; });
return null;
}
// function 142554
Value w17181(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];   
return Value(({ Value t240360 = get(i_101655, NM(271), SITE(151189)); (num(t240360) * (num(get(i_101655, NM(493), SITE(151190))) - 30.0)); }));
}
// at19 142809
Value w17202(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_101869 = c.fn->held_()[0]; const Value c2_101866 = c.fn->held_()[1]; const Value r0_101870 = c.fn->held_()[2]; const Value l0_101871 = c.fn->held_()[3]; const Value q2_101867 = c.fn->held_()[4]; const Value flip4_101865 = c.fn->held_()[5]; const Value out10_101862 = c.fn->held_()[6]; const Value i_101861 = c.fn->held_()[7]; const Value ground8_101864 = c.fn->held_()[8]; const Value w_101868 = c.fn->held_()[9];  Value e_101876 = c[0]; 
double u_101877 = (num(e_101876) / num(n3_101869)); Value x_101878 = ({ const Value t240551[] = {get(c2_101866, NM(321), SITE(151452)), get(c2_101866, NM(322), SITE(151453)), Value(u_101877)}; call(G.mix3_265, undefined, t240551, uint32_t(3)); }); Value X_101879 = ({ Value t240553 = get(r0_101870, NM(7), SITE(151454)); add(t240553, Value(({ Value t240552 = get(r0_101870, NM(186), SITE(151455)); (num(t240552) * num(add(l0_101871, x_101878))); }))); }); Value Z7_101880 = ({ Value t240555 = get(r0_101870, NM(493), SITE(151456)); add(t240555, Value(({ Value t240554 = get(r0_101870, NM(126), SITE(151457)); (num(t240554) * num(add(l0_101871, x_101878))); }))); }); Value s2_101881 = ({ Value t240557 = get(q2_101867, NM(103), SITE(151458)); add(t240557, (truthy(flip4_101865) ? Value((num(({ Value t240556 = get(c2_101866, NM(321), SITE(151459)); add(t240556, get(c2_101866, NM(322), SITE(151460))); })) - num(x_101878))) : x_101878)); });
return listed({X_101879, add(Value(({ double t240567 = ({ Value t240560 = ({ const Value t240558 = self; ({ const Value t240559[] = {out10_101862, X_101879, Z7_101880, get(i_101861, NM(477), SITE(151461))}; invoke(t240558, NM(175), SITE(151462), t240559, uint32_t(4)); }); }); (num(t240560) - num(get(out10_101862, NM(8), SITE(151463)))); }); (t240567 - num((truthy(get(i_101861, NM(212), SITE(151472))) ? add(ground8_101864, Value((equal(get(i_101861, NM(83), SITE(151466)), TX(4496)) ? 0.25 : (truthy(({ const Value t240561 = G.SEATED_4704; ({ const Value t240562[] = {get(q2_101867, NM(91), SITE(151464))}; invoke(t240561, NM(84), SITE(151465), t240562, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_101867, NM(493), SITE(151471)), Value(53.0), 0) ? ({ const Value t240563 = w_101868; ({ const Value t240564[] = {s2_101881}; invoke(t240563, NM(42), SITE(151467), t240564, uint32_t(1)); }); }) : ({ const Value t240565 = get(self, NM(3388), SITE(151468)); ({ const Value t240566[] = {s2_101881, get(q2_101867, NM(493), SITE(151469))}; invoke(t240565, NM(81), SITE(151470), t240566, uint32_t(2)); }); }))))); })), ground8_101864), Z7_101880, Value((truthy(flip4_101865) ? (1.0 - u_101877) : u_101877))});
}
// constructor 145358
Value w17404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_102869 = c[0]; Value say6_102870 = c[1]; 
(void)({ const Value t242570 = ({ const Value t242569[] = {say6_102870}; construct(G.Pen4_4776, t242569, uint32_t(1)); }); set(self, NM(522), t242570, SITE(153207)); t242570; });
(void)({ const Value t242571 = say6_102870; set(self, NM(1173), t242571, SITE(153208)); t242571; });
Value land2_102871 = ({ const Value t242577 = ({ Value t242573; t242573 = ({ const Value t242574 = get(set8_102869, NM(500), SITE(153209)); if (t242574.none()) goto L242572; get(t242574, NM(104), SITE(153210)); }); L242572: t242573; }); truthy(t242577) ? t242577 : ({ const Value t242575 = G.LANDS2_4129; ({ const Value t242576[] = {Value(function(w17405, "", 1, {set8_102869}, 2))}; invoke(t242575, NM(208), SITE(153211), t242576, uint32_t(1)); }); }); });
(void)({ const Value t242580 = ({ const Value t242579 = get(set8_102869, NM(500), SITE(153212)); truthy(t242579) ? t242579 : ({ Value t242578 = get(set8_102869, NM(492), SITE(153213)); f669(t242578, made(SHAPE(2371), {land2_102871, get(set8_102869, NM(576), SITE(153214)), get(set8_102869, NM(678), SITE(153215)), get(set8_102869, NM(680), SITE(153216))})); }); }); set(self, NM(4), t242580, SITE(153217)); t242580; });
if (truthy(get(set8_102869, NM(1932), SITE(153218)))) {
(void)({ Value t242582 = get(self, NM(4), SITE(153220)); ({ const Value t242581 = get(set8_102869, NM(1932), SITE(153219)); set(t242582, NM(1932), t242581, SITE(153221)); t242581; }); });
}
if (truthy(get(set8_102869, NM(3372), SITE(153222)))) {
(void)({ Value t242584 = get(self, NM(4), SITE(153224)); ({ const Value t242583 = get(set8_102869, NM(3372), SITE(153223)); set(t242584, NM(3372), t242583, SITE(153225)); t242583; }); });
}
if (truthy(({ const Value t242585 = get(set8_102869, NM(482), SITE(153226)); !truthy(t242585) ? t242585 : Value(!truthy(get(set8_102869, NM(500), SITE(153227)))); }))) {
(void)({ const Value t242587 = ({ Value t242586 = get(self, NM(4), SITE(153228)); f4814(t242586, get(set8_102869, NM(482), SITE(153229))); }); set(self, NM(4), t242587, SITE(153230)); t242587; });
}
if (!truthy(get(set8_102869, NM(500), SITE(153231)))) {
(void)({ const Value t242588 = self; ({ const Value t242589[] = {set8_102869}; invoke(t242588, NM(756), SITE(153232), t242589, uint32_t(1)); }); });
}
(void)({ const Value t242591 = ({ const Value t242590[] = {get(self, NM(4), SITE(153233))}; construct(G.Track_4143, t242590, uint32_t(1)); }); set(self, NM(1556), t242591, SITE(153234)); t242591; });
(void)({ const double t242592 = 0.0; set(self, NM(1973), Value(t242592), SITE(153235)); t242592; });
(void)({ const Value t242594 = ({ const Value t242593[] = {get(self, NM(522), SITE(153236)), get(self, NM(4), SITE(153237))}; construct(G.SkyPaint_4731, t242593, uint32_t(2)); }); set(self, NM(602), t242594, SITE(153238)); t242594; });
if (!truthy(get(set8_102869, NM(602), SITE(153239)))) {
{
(void)({ const Value t242596 = ({ const Value t242595[] = {get(self, NM(522), SITE(153240)), get(self, NM(4), SITE(153241))}; construct(G.Stamps_4159, t242595, uint32_t(2)); }); set(self, NM(3553), t242596, SITE(153242)); t242596; });
(void)({ const Value t242597[] = {TX(13934), get(get(get(self, NM(3553), SITE(153243)), NM(2851), SITE(153244)), NM(80), SITE(153245))}; call(say6_102870, undefined, t242597, uint32_t(2)); });
}
}
(void)({ const Value t242598 = null; set(self, NM(2201), t242598, SITE(153246)); t242598; });
(void)({ const Value t242599 = null; set(self, NM(1305), t242599, SITE(153247)); t242599; });
(void)({ const Value t242600 = construct(global(NM(679), SITE(153248)), nullptr, uint32_t(0)); set(self, NM(2235), t242600, SITE(153249)); t242600; });
(void)({ const double t242601 = 0.0; set(self, NM(126), Value(t242601), SITE(153250)); t242601; });
return self;
}
// function 145361
Value w17405(const Call& c) { (void)c;   const Value set8_102869 = c.fn->held_()[0];  Value l_102872 = c[0]; 
return Value(({ Value t242602 = get(l_102872, NM(80), SITE(153251)); equal(t242602, get(set8_102869, NM(104), SITE(153252))); }));
}
// at 145396
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102879 = c[0]; 
if (truthy(({ const Value t242612 = get(q2_102879, NM(2648), SITE(153268)); !truthy(t242612) ? t242612 : Value(({ Value t242611 = element(get(q2_102879, NM(2648), SITE(153269)), 0.0); !equal(t242611, get(self, NM(1973), SITE(153270))); })); }))) {
{
(void)({ const Value t242613 = element(get(q2_102879, NM(2648), SITE(153271)), 0.0); set(self, NM(1973), t242613, SITE(153272)); t242613; });
(void)({ const Value t242614 = get(self, NM(1556), SITE(153273)); ({ const Value t242615[] = {element(get(q2_102879, NM(2648), SITE(153274)), 1.0)}; invoke(t242614, NM(2648), SITE(153275), t242615, uint32_t(1)); }); });
(void)({ Value t242617; t242617 = ({ const Value t242618 = get(self, NM(2201), SITE(153276)); if (t242618.none()) goto L242616; invoke(t242618, NM(1122), SITE(153277), nullptr, uint32_t(0)); }); L242616: t242617; });
(void)({ const Value t242619 = null; set(self, NM(2201), t242619, SITE(153278)); t242619; });
(void)({ const Value t242620 = construct(global(NM(679), SITE(153279)), nullptr, uint32_t(0)); set(self, NM(2318), t242620, SITE(153280)); t242620; });
}
}
(void)({ const Value t242621 = q2_102879; set(self, NM(806), t242621, SITE(153281)); t242621; });
if (truthy(({ const Value t242622 = get(q2_102879, NM(501), SITE(153282)); !truthy(t242622) ? t242622 : Value(!truthy(get(self, NM(484), SITE(153283)))); }))) {
(void)({ const Value t242623 = self; ({ const Value t242624[] = {q2_102879}; invoke(t242623, NM(756), SITE(153284), t242624, uint32_t(1)); }); });
}
return undefined;
}
// constructor 145552
Value w17425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102930 = c[0]; Value world_102931 = c[1]; Value t242802 = c[2]; if (t242802.undef()) t242802 = Value(object()); const Value t242803 = t242802; needObject(t242803); Value t242804 = get(t242803, NM(3562), SITE(153521)); if (t242804.undef()) t242804 = Value(false); Value local2_102932 = t242804; 
(void)({ const Value t242805 = gl_102930; set(self, NM(522), t242805, SITE(153522)); t242805; });
(void)({ const Value t242806 = world_102931; set(self, NM(4), t242806, SITE(153523)); t242806; });
(void)({ const Value t242807 = construct(global(NM(679), SITE(153524)), nullptr, uint32_t(0)); set(self, NM(171), t242807, SITE(153525)); t242807; });
(void)({ const Value t242808 = Value(array()); set(self, NM(806), t242808, SITE(153526)); t242808; });
(void)({ const Value t242809 = Value(array()); set(self, NM(1764), t242809, SITE(153527)); t242809; });
(void)({ const Value t242810 = construct(global(NM(679), SITE(153528)), nullptr, uint32_t(0)); set(self, NM(1508), t242810, SITE(153529)); t242810; });
(void)({ const Value t242811 = construct(global(NM(679), SITE(153530)), nullptr, uint32_t(0)); set(self, NM(450), t242811, SITE(153531)); t242811; });
(void)({ const Value t242812 = construct(global(NM(679), SITE(153532)), nullptr, uint32_t(0)); set(self, NM(62), t242812, SITE(153533)); t242812; });
(void)({ const Value t242813 = construct(global(NM(679), SITE(153534)), nullptr, uint32_t(0)); set(self, NM(53), t242813, SITE(153535)); t242813; });
(void)({ const Value t242814 = construct(global(NM(679), SITE(153536)), nullptr, uint32_t(0)); set(self, NM(57), t242814, SITE(153537)); t242814; });
(void)({ const double t242815 = 0.0; set(self, NM(1973), Value(t242815), SITE(153538)); t242815; });
(void)({ const Value t242816 = null; set(self, NM(2851), t242816, SITE(153539)); t242816; });
(void)({ const Value t242817 = null; set(self, NM(602), t242817, SITE(153540)); t242817; });
(void)({ const Value t242818 = made(SHAPE(494), {Value(function(w17426, "get", 1, {self}, 2))}); set(self, NM(1434), t242818, SITE(153541)); t242818; });
(void)({ const double t242819 = 0.0; set(self, NM(3563), Value(t242819), SITE(153542)); t242819; });
Value set8_102933 = made(SHAPE(2381), {get(world_102931, NM(492), SITE(153543)), get(get(world_102931, NM(104), SITE(153544)), NM(80), SITE(153545)), get(world_102931, NM(629), SITE(153546)), get(world_102931, NM(678), SITE(153547)), get(world_102931, NM(482), SITE(153548)), get(world_102931, NM(680), SITE(153549)), ({ const Value t242821 = get(world_102931, NM(1932), SITE(153550)); !truthy(t242821) ? t242821 : ({ Obj* t242820 = object(1); copyInto(t242820, get(world_102931, NM(1932), SITE(153551))); Value{t242820}; }); }), get(world_102931, NM(3372), SITE(153552))});
if (((!truthy(local2_102932) && !equal(Value(kindOf(globalOr(NM(3559)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2079)))), TX(0)))) {
{ try {
(void)({ const Value t242823[] = {G.tired_4782}; call(global(NM(1327), SITE(153553)), undefined, t242823, uint32_t(1)); });
(void)({ const Value t242825 = ({ const Value t242824 = G.spare2_4779; truthy(t242824) ? t242824 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t242825, SITE(153554)); t242825; });
(void)(G.spare2_4779 = null);
(void)({ const double t242826 = (G.calls_4781 = (G.calls_4781 + 1.0)); set(set8_102933, NM(126), Value(t242826), SITE(153555)); t242826; });
(void)({ const Value t242827[] = {get(self, NM(152), SITE(153556)), get(set8_102933, NM(126), SITE(153557)), get(self, NM(806), SITE(153558))}; call(G.hear_4783, undefined, t242827, uint32_t(3)); });
(void)({ Value t242829 = get(self, NM(152), SITE(153559)); ({ const Value t242828 = Value(function(w17427, "", 1, {self}, 2)); set(t242829, NM(3564), t242828, SITE(153560)); t242828; }); });
(void)({ const Value t242830 = get(self, NM(152), SITE(153561)); ({ const Value t242831[] = {made(SHAPE(1163), {set8_102933})}; invoke(t242830, NM(2804), SITE(153562), t242831, uint32_t(1)); }); });
(void)({ const Value t242833 = ({ const Value t242832 = G.spare22_4780; truthy(t242832) ? t242832 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t242833, SITE(153563)); t242833; });
(void)(G.spare22_4780 = null);
(void)({ const Value t242834[] = {get(self, NM(145), SITE(153564)), get(set8_102933, NM(126), SITE(153565)), get(self, NM(806), SITE(153566)), Value(true)}; call(G.hear_4783, undefined, t242834, uint32_t(4)); });
(void)({ Value t242836 = get(self, NM(145), SITE(153567)); ({ const Value t242835 = Value(function(w17428, "", 0, {self}, 2)); set(t242836, NM(3564), t242835, SITE(153568)); t242835; }); });
(void)({ const Value t242837 = get(self, NM(145), SITE(153569)); ({ const Value t242838[] = {made(SHAPE(1163), {({ Obj* t242839 = object(2); copyInto(t242839, set8_102933); t242839->put(NM(602), Value(true)); Value{t242839}; })})}; invoke(t242837, NM(2804), SITE(153570), t242838, uint32_t(1)); }); });
}
 catch (Thrown& t242822) { (void)t242822; 
(void)({ Value t242841; t242841 = ({ const Value t242842 = get(self, NM(145), SITE(153571)); if (t242842.none()) goto L242840; invoke(t242842, NM(3561), SITE(153572), nullptr, uint32_t(0)); }); L242840: t242841; });
(void)({ const Value t242843 = null; set(self, NM(145), t242843, SITE(153573)); t242843; });
if (truthy(({ const Value t242844 = get(self, NM(152), SITE(153574)); !truthy(t242844) ? t242844 : Value(!truthy(get(self, NM(806), SITE(153575)))); }))) {
(void)({ const Value t242845 = null; set(self, NM(152), t242845, SITE(153576)); t242845; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(153577)))) {
(void)({ const Value t242846 = self; invoke(t242846, NM(715), SITE(153578), nullptr, uint32_t(0)); });
}
return self;
}
// Ride 145886
Value w17460(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5107;
}
// quad2 146373
Value f17523(Value a2_103402, Value b_103403, Value c2_103404, Value d_103405, Value col_103406, double k_103407, Box* n3_103400, Value v_103399) { 
if (({ Value t243976 = add(n3_103400->v, Value(54.0)); less(t243976, lengthOf(v_103399, SITE(154532)), 1); })) {
return undefined;
}
for (Walk t243977(listed({a2_103402, b_103403, c2_103404, a2_103402, c2_103404, d_103405})); t243977.next();) { Value p_103408 = t243977.now();
{
(void)({ double t243980 = ({ const double t243978 = num(n3_103400->v); n3_103400->v = Value((t243978 + 1.0)); t243978; }); ({ const Value t243979 = element(p_103408, 0.0); put(v_103399, Value(t243980), t243979); t243979; }); });
(void)({ double t243983 = ({ const double t243981 = num(n3_103400->v); n3_103400->v = Value((t243981 + 1.0)); t243981; }); ({ const Value t243982 = element(p_103408, 1.0); put(v_103399, Value(t243983), t243982); t243982; }); });
(void)({ double t243986 = ({ const double t243984 = num(n3_103400->v); n3_103400->v = Value((t243984 + 1.0)); t243984; }); ({ const Value t243985 = element(p_103408, 2.0); put(v_103399, Value(t243986), t243985); t243985; }); });
(void)({ const double t243988 = 0.0; put(v_103399, Value(({ const double t243987 = num(n3_103400->v); n3_103400->v = Value((t243987 + 1.0)); t243987; })), Value(t243988)); t243988; });
(void)({ const double t243990 = 0.0; put(v_103399, Value(({ const double t243989 = num(n3_103400->v); n3_103400->v = Value((t243989 + 1.0)); t243989; })), Value(t243990)); t243990; });
(void)({ double t243993 = ({ const double t243991 = num(n3_103400->v); n3_103400->v = Value((t243991 + 1.0)); t243991; }); ({ const double t243992 = (num(element(col_103406, 0.0)) / 255.0); put(v_103399, Value(t243993), Value(t243992)); t243992; }); });
(void)({ double t243996 = ({ const double t243994 = num(n3_103400->v); n3_103400->v = Value((t243994 + 1.0)); t243994; }); ({ const double t243995 = (num(element(col_103406, 1.0)) / 255.0); put(v_103399, Value(t243996), Value(t243995)); t243995; }); });
(void)({ double t243999 = ({ const double t243997 = num(n3_103400->v); n3_103400->v = Value((t243997 + 1.0)); t243997; }); ({ const double t243998 = (num(element(col_103406, 2.0)) / 255.0); put(v_103399, Value(t243999), Value(t243998)); t243998; }); });
(void)({ const double t244001 = k_103407; put(v_103399, Value(({ const double t244000 = num(n3_103400->v); n3_103400->v = Value((t244000 + 1.0)); t244000; })), Value(t244001)); t244001; });
}
}
return undefined;
}
// dumb 147604
Value w17579(const Call& c) { (void)c;     Value p_103827 = c[0]; Value lit8_103828 = c[1]; 
return Value((!!truthy(get(p_103827, NM(393), SITE(155426))) && less(lit8_103828, Value(0.1), 2)));
}
// function 148835
Value w17684(const Call& c) { (void)c;     Value v2_104499 = c[0]; Value i_104500 = c[1]; 
return Value(std::floor((num(v2_104499) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104500)))));
}
// function 148964
Value w17698(const Call& c) { (void)c;   const Value s2_104421 = c.fn->held_()[0];  Value q2_104532 = c[0]; 
return ({ const Value t247339 = ({ const Value t247337 = get(q2_104532, NM(713), SITE(157490)); !truthy(t247337) ? t247337 : get(q2_104532, NM(174), SITE(157491)); }); !truthy(t247339) ? t247339 : Value(({ Value t247338 = get(q2_104532, NM(477), SITE(157492)); less(t247338, Value((num(s2_104421) - 20.0)), 1); })); });
}
// farSpot 149631
Value w17767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105006 = c[0]; Value e_105007 = c[1]; 
Value T6_105008 = get(self, NM(1556), SITE(158364));
if ((!equal(get(q2_105006, NM(220), SITE(158365)), T6_105008) || ({ Value t248380 = get(q2_105006, NM(486), SITE(158366)); !equal(t248380, get(T6_105008, NM(486), SITE(158367))); }))) {
{
Value p_105009 = ({ const Value t248381 = T6_105008; ({ const Value t248382[] = {get(q2_105006, NM(477), SITE(158368)), Value(object())}; invoke(t248381, NM(81), SITE(158369), t248382, uint32_t(2)); }); }); Value l_105010 = ({ const Value t248383 = T6_105008; ({ const Value t248384[] = {p_105009, get(q2_105006, NM(477), SITE(158370)), Value((30.0 - num(get(q2_105006, NM(493), SITE(158371)))))}; invoke(t248383, NM(2453), SITE(158372), t248384, uint32_t(3)); }); });
(void)({ const Value t248385 = T6_105008; set(q2_105006, NM(220), t248385, SITE(158373)); t248385; });
(void)({ const Value t248386 = get(T6_105008, NM(486), SITE(158374)); set(q2_105006, NM(486), t248386, SITE(158375)); t248386; });
(void)({ const Value t248387 = get(p_105009, NM(60), SITE(158376)); set(q2_105006, NM(60), t248387, SITE(158377)); t248387; });
(void)({ const Value t248389 = ({ Value t248388 = get(p_105009, NM(7), SITE(158378)); add(t248388, element(l_105010, 0.0)); }); set(q2_105006, NM(7), t248389, SITE(158379)); t248389; });
(void)({ const Value t248391 = ({ Value t248390 = get(p_105009, NM(493), SITE(158380)); add(t248390, element(l_105010, 1.0)); }); set(q2_105006, NM(1404), t248391, SITE(158381)); t248391; });
if (truthy(get(q2_105006, NM(212), SITE(158382)))) {
{
double R6_105011 = Jmax(400.0, (({ Value t248392 = get(q2_105006, NM(322), SITE(158383)); (num(t248392) - num(get(q2_105006, NM(321), SITE(158384)))); }) * 0.4)); Value A3_105012 = ({ const Value t248393 = T6_105008; ({ const Value t248394[] = {Value((num(get(q2_105006, NM(477), SITE(158385))) - R6_105011)), Value(object())}; invoke(t248393, NM(81), SITE(158386), t248394, uint32_t(2)); }); }); Value B14_105013 = ({ const Value t248395 = T6_105008; ({ const Value t248396[] = {add(get(q2_105006, NM(477), SITE(158387)), Value(R6_105011)), Value(object())}; invoke(t248395, NM(81), SITE(158388), t248396, uint32_t(2)); }); }); double a2_105014 = ({ const double t248400 = ({ double t248399 = ({ Value t248397 = get(B14_105013, NM(7), SITE(158389)); (num(t248397) - num(get(A3_105012, NM(7), SITE(158390)))); }); std::atan2(t248399, ({ Value t248398 = get(A3_105012, NM(493), SITE(158391)); (num(t248398) - num(get(B14_105013, NM(493), SITE(158392)))); })); }); set(q2_105006, NM(60), Value(t248400), SITE(158393)); t248400; });
double far8_105015 = 0.0;
{ double e2_105017 = (-1.0);
for (; (e2_105017 <= 1.0); (void)(e2_105017 = (e2_105017 + 0.1))) {
{
Value w_105018 = ({ const Value t248402 = T6_105008; ({ const Value t248403[] = {({ Value t248404 = get(q2_105006, NM(477), SITE(158394)); add(t248404, Value((e2_105017 * R6_105011))); }), Value(object())}; invoke(t248402, NM(81), SITE(158395), t248403, uint32_t(2)); }); });
(void)(far8_105015 = ({ double t248408 = far8_105015; Jmin(t248408, ({ double t248407 = (({ Value t248405 = get(w_105018, NM(7), SITE(158396)); (num(t248405) - num(get(p_105009, NM(7), SITE(158397)))); }) * std::cos(a2_105014)); (t248407 + (({ Value t248406 = get(w_105018, NM(493), SITE(158398)); (num(t248406) - num(get(p_105009, NM(493), SITE(158399)))); }) * std::sin(a2_105014))); })); }));
}
} }
double o_105016 = ({ double t248409 = (30.0 - num(get(q2_105006, NM(493), SITE(158400)))); Jmin(t248409, (far8_105015 - 300.0)); });
(void)({ const Value t248410 = add(get(p_105009, NM(7), SITE(158401)), Value((std::cos(a2_105014) * o_105016))); set(q2_105006, NM(7), t248410, SITE(158402)); t248410; });
(void)({ const Value t248411 = add(get(p_105009, NM(493), SITE(158403)), Value((std::sin(a2_105014) * o_105016))); set(q2_105006, NM(1404), t248411, SITE(158404)); t248411; });
}
}
}
}
return listed({Value(({ Value t248412 = get(q2_105006, NM(7), SITE(158405)); (num(t248412) - num(element(e_105007, 0.0))); })), Value(({ Value t248413 = get(q2_105006, NM(542), SITE(158406)); (num(t248413) - num(element(e_105007, 1.0))); })), Value(({ Value t248414 = get(q2_105006, NM(1404), SITE(158407)); (num(t248414) - num(element(e_105007, 2.0))); }))});
}
// clamp15 149663
Value w17768(const Call& c) { (void)c;     Value x_105019 = c[0]; Value t248415 = c[1]; if (t248415.undef()) t248415 = Value(0.0); Value a2_105020 = t248415; Value t248416 = c[2]; if (t248416.undef()) t248416 = Value(1.0); Value b_105021 = t248416; 
return (less(x_105019, a2_105020, 0) ? a2_105020 : (less(x_105019, b_105021, 1) ? b_105021 : x_105019));
}
// ease9 150925
Value w17868(const Call& c) { Globals& G = *now_; (void)c;     Value x_105656 = c[0]; Value a2_105657 = c[1]; Value b_105658 = c[2]; 
(void)(x_105656 = ({ const Value t249893[] = {Value(({ double t249894 = (num(x_105656) - num(a2_105657)); (t249894 / (num(b_105658) - num(a2_105657))); }))}; call(G.clamp18_4999, undefined, t249893, uint32_t(1)); }));
return Value(({ double t249896 = ({ Value t249895 = x_105656; (num(t249895) * num(x_105656)); }); (t249896 * (3.0 - (2.0 * num(x_105656)))); }));
}
// wave 151240
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value o_105815 = c[0]; Value u_105816 = c[1]; 
(void)({ const Value t250126[] = {o_105815, Value(G.STAND2_5032), Value((-2.0)), Value((-8.0)), TX(2299), TX(1413)}; call(G.pose3_5048, undefined, t250126, uint32_t(6)); });
(void)({ const Value t250127 = o_105815; const Value t250128 = Value(11.0); const Value t250129 = element(t250127, t250128); const Value t250130 = add(t250129, Value((0.13 * std::sin(((num(u_105816) * G.TAU63_5008) * 1.5))))); put(t250127, t250128, t250130); t250130; });
(void)({ const Value t250131 = o_105815; const Value t250132 = Value(12.0); const Value t250133 = element(t250131, t250132); const double t250134 = (num(t250133) - (0.03 * std::fabs(std::sin(((num(u_105816) * G.TAU63_5008) * 1.5))))); put(t250131, t250132, Value(t250134)); t250134; });
(void)({ const double t250135 = 1.0; put(o_105815, Value(13.0), Value(t250135)); t250135; });
return undefined;
}
// kick 151315
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value o_105853 = c[0]; Value u_105854 = c[1]; 
(void)({ const Value t250225[] = {o_105853, Value(G.STAND2_5032), Value(0.0), Value(14.0), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250225, uint32_t(6)); });
double b_105855 = ({ Value t250228 = ({ const Value t250226[] = {Value((num(u_105854) * 3.4))}; call(G.ease10_5015, undefined, t250226, uint32_t(1)); }); (num(t250228) * (1.0 - num(({ const Value t250227[] = {Value(((num(u_105854) * 6.0) - 2.4))}; call(G.ease10_5015, undefined, t250227, uint32_t(1)); })))); }); double f3_105856 = ({ Value t250231 = ({ const Value t250229[] = {Value(((num(u_105854) * 6.0) - 2.4))}; call(G.ease10_5015, undefined, t250229, uint32_t(1)); }); (num(t250231) * (1.0 - num(({ const Value t250230[] = {Value(((num(u_105854) * 3.0) - 2.0))}; call(G.ease10_5015, undefined, t250230, uint32_t(1)); })))); });
(void)({ const double t250232 = (((6.0 * b_105855) - (9.0 * f3_105856)) * G.D6_5009); put(o_105853, Value(1.0), Value(t250232)); t250232; });
(void)({ const double t250233 = (((-0.34) * b_105855) + (0.5 * f3_105856)); put(o_105853, Value(6.0), Value(t250233)); t250233; });
(void)({ const double t250234 = ((G.AN_5028 + (0.2 * b_105855)) + (0.2 * f3_105856)); put(o_105853, Value(7.0), Value(t250234)); t250234; });
(void)({ const double t250235 = ((((-42.0) * b_105855) + (14.0 * f3_105856)) * G.D6_5009); put(o_105853, Value(8.0), Value(t250235)); t250235; });
(void)({ const double t250236 = (0.05 + (0.22 * f3_105856)); put(o_105853, Value(9.0), Value(t250236)); t250236; });
(void)({ const double t250237 = (0.03 - (0.2 * f3_105856)); put(o_105853, Value(11.0), Value(t250237)); t250237; });
return undefined;
}
// doused 152645
Value w18000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3751), SITE(161359));
}
// body3 154850
Value f18162(Value i_107511, Value k_107512, Value year_107513, Value coat3_107514, Value id_107515) { Globals& G = *now_; 
Value A3_107516 = element(G.ART2_708, i_107511); double mid6_107517 = (num(({ Value t255217 = get(A3_107516, NM(166), SITE(164347)); add(t255217, get(A3_107516, NM(394), SITE(164348))); })) / 2.0); Value ax2_107518 = get(A3_107516, NM(236), SITE(164349));
return made(SHAPE(2502), {id_107515, k_107512, lengthOf(A3_107516, SITE(164350)), Value((equal(k_107512, TX(772)) ? 0.5 : ((equal(k_107512, TX(766)) || equal(k_107512, TX(769))) ? 2.5 : (equal(k_107512, TX(4196)) ? 1.3 : 1.8)))), get(A3_107516, NM(42), SITE(164351)), Value((num(get(({ const Value t255218 = ax2_107518; ({ const Value t255219[] = {Value((-1.0))}; invoke(t255218, NM(81), SITE(164352), t255219, uint32_t(1)); }); }), NM(7), SITE(164353))) - mid6_107517)), Value((num(get(element(ax2_107518, 0.0), NM(7), SITE(164354))) - mid6_107517)), get(({ const Value t255220 = ax2_107518; ({ const Value t255221[] = {Value((-1.0))}; invoke(t255220, NM(81), SITE(164355), t255221, uint32_t(1)); }); }), NM(61), SITE(164356)), year_107513, coat3_107514});
}
// X 155307
double f18186(Value m3_107756, double P15_107749, Value FIN_107744, Value end2_107743, double W9_107750) { Globals& G = *now_; 
return (P15_107749 + ((less(m3_107756, FIN_107744, 2) ? (num(({ const Value t256210[] = {Value((num(m3_107756) / num(FIN_107744)))}; call(G.clamp22_5109, undefined, t256210, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t256211[] = {Value(({ double t256212 = (num(m3_107756) - num(FIN_107744)); (t256212 / (num(end2_107743) - num(FIN_107744))); }))}; call(G.clamp22_5109, undefined, t256211, uint32_t(1)); })) * 0.2))) * W9_107750));
}
// bulbs 155359
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107770 = c[0]; Value high4_107771 = c[1]; Value w_107772 = c[2]; Value h4_107773 = c[3]; 
Value v_107774 = ({ Value t256234; t256234 = ({ const Value t256235 = get(get(A3_107770, NM(522), SITE(165381)), NM(3574), SITE(165382)); if (t256235.none()) goto L256233; get(t256235, NM(603), SITE(165383)); }); L256233: t256234; }); Value m3_107775 = get(get(A3_107770, NM(4), SITE(165384)), NM(482), SITE(165385));
if ((!truthy(v_107774) || !truthy(m3_107775))) {
return null;
}
double a2_107776 = 1000000000.0; double b_107777 = (-1000000000.0);
for (Walk t256236(listed({Value(0.86), Value(2.74)})); t256236.next();) { Value u_107778 = t256236.now();
{
Value p_107779 = ({ const Value t256237 = get(A3_107770, NM(1556), SITE(165386)); ({ const Value t256238[] = {add(get(m3_107775, NM(103), SITE(165387)), Value(11.0)), Value((-1.85)), u_107778}; invoke(t256237, NM(1044), SITE(165388), t256238, uint32_t(3)); }); }); double x_107780 = ({ Value t256239 = element(p_107779, 0.0); (num(t256239) - num(element(get(A3_107770, NM(287), SITE(165389)), 0.0))); }); double y_107781 = ({ Value t256240 = element(p_107779, 1.0); (num(t256240) - num(element(get(A3_107770, NM(287), SITE(165390)), 1.0))); }); double z_107782 = ({ Value t256241 = element(p_107779, 2.0); (num(t256241) - num(element(get(A3_107770, NM(287), SITE(165391)), 2.0))); }); Value k_107783 = ({ double t256244 = ({ double t256243 = ({ double t256242 = (num(element(v_107774, 3.0)) * x_107780); (t256242 + (num(element(v_107774, 7.0)) * y_107781)); }); (t256243 + (num(element(v_107774, 11.0)) * z_107782)); }); add(Value(t256244), element(v_107774, 15.0)); });
if (less(k_107783, Value(1.0), 0)) {
return null;
}
Value q2_107784 = add(high4_107771, Value(({ double t256248 = ((1.0 - (num(({ double t256247 = ({ double t256246 = ({ double t256245 = (num(element(v_107774, 1.0)) * x_107780); (t256245 + (num(element(v_107774, 5.0)) * y_107781)); }); (t256246 + (num(element(v_107774, 9.0)) * z_107782)); }); add(Value(t256247), element(v_107774, 13.0)); })) / num(k_107783))) / 2.0); (t256248 * (num(h4_107773) - num(high4_107771))); })));
(void)(a2_107776 = Jmin(a2_107776, num(q2_107784)));
(void)(b_107777 = Jmax(b_107777, num(q2_107784)));
}
}
return listed({Value(a2_107776), Value(b_107777)});
}
// set8 155910
Value f18268(Value k_107952, Value name_107953, double lo_107954, Value hi_107955, double st6_107956, Value note2_107957, Value open11_107943) { 
return glue({TX(14219), name_107953, TX(14220), k_107952, TX(14221), k_107952, TX(14222), Value(lo_107954), TX(14223), hi_107955, TX(14224), Value(st6_107956), TX(14225), (equal(k_107952, TX(54)) ? TX(2) : (truthy(open11_107943) ? TX(2) : TX(2956))), TX(14226), note2_107957, TX(14227)});
}
// function 155920
Value w18272(const Call& c) { (void)c;   const Value open11_107943 = c.fn->held_()[0];  Value __107964 = c[0]; Value g_107965 = c[1]; 
return ({ Value t256837 = add(TX(199), g_107965); f18268(t256837, add(TX(14230), add(g_107965, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_107943); });
}
// function 155949
Value w18278(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_107934 = c.fn->held_()[0]; const Value t_107940 = c.fn->held_()[1];  Value e_107973 = c[0]; 
Value u_107974 = ({ const Value t256859 = get(e_107973, NM(3868), SITE(165993)); ({ const Value t256860[] = {TX(14231)}; invoke(t256859, NM(2602), SITE(165994), t256860, uint32_t(1)); }); });
if (truthy(u_107974)) {
{
(void)({ const Value t256861 = get(self, NM(3849), SITE(165995)); ({ const Value t256862[] = {i_107934, Value(num(get(get(u_107974, NM(105), SITE(165996)), NM(1197), SITE(165997))))}; invoke(t256861, NM(193), SITE(165998), t256862, uint32_t(2)); }); });
(void)({ const Value t256865 = ({ const Value t256863 = get(self, NM(476), SITE(165999)); ({ const Value t256864[] = {TX(14231)}; invoke(t256863, NM(2578), SITE(166000), t256864, uint32_t(1)); }); }); ({ const Value t256866[] = {Value(function(w18279, "", 1, {u_107974}, 2))}; invoke(t256865, NM(21), SITE(166001), t256866, uint32_t(1)); }); });
(void)({ Value t256871 = ({ const Value t256868 = get(self, NM(476), SITE(166003)); ({ const Value t256869[] = {TX(14232)}; invoke(t256868, NM(2574), SITE(166004), t256869, uint32_t(1)); }); }); ({ const Value t256870 = get(({ const Value t256867[] = {i_107934}; call(G.worn_383, undefined, t256867, uint32_t(1)); }), NM(126), SITE(166002)); set(t256871, NM(109), t256870, SITE(166005)); t256870; }); });
(void)({ const Value t256872 = self; invoke(t256872, NM(271), SITE(166006), nullptr, uint32_t(0)); });
Value c3_107977 = ({ const Value t256873 = get(self, NM(100), SITE(166007)); ({ const Value t256874[] = {glue({TX(14233), i_107934, TX(14234)})}; invoke(t256873, NM(2574), SITE(166008), t256874, uint32_t(1)); }); });
if (truthy(c3_107977)) {
(void)f5402(c3_107977, i_107934, made(SHAPE(807), {Value(17.0), get(G.C_30, NM(39), SITE(166009))}));
}
return undefined;
}
}
Value k_107975 = ({ Value t256876; t256876 = ({ const Value t256877 = get(get(e_107973, NM(3868), SITE(166010)), NM(105), SITE(166011)); if (t256877.none()) goto L256875; get(t256877, NM(174), SITE(166012)); }); L256875: t256876; });
if (!looseEqual(k_107975, null)) {
{
(void)({ const double t256878 = num(k_107975); set(t_107940, NM(979), Value(t256878), SITE(166013)); t256878; });
(void)({ const Value t256879 = self; invoke(t256879, NM(35), SITE(166014), nullptr, uint32_t(0)); });
(void)({ const Value t256882 = ({ const Value t256880 = get(self, NM(476), SITE(166015)); ({ const Value t256881[] = {TX(14235)}; invoke(t256880, NM(2578), SITE(166016), t256881, uint32_t(1)); }); }); ({ const Value t256883[] = {Value(function(w18280, "", 1, {k_107975}, 2))}; invoke(t256882, NM(21), SITE(166017), t256883, uint32_t(1)); }); });
(void)({ Value t256887 = ({ const Value t256884 = get(self, NM(476), SITE(166018)); ({ const Value t256885[] = {TX(14236)}; invoke(t256884, NM(2574), SITE(166019), t256885, uint32_t(1)); }); }); ({ const Value t256886 = element(element(G.TYRES_5153, k_107975), 1.0); set(t256887, NM(109), t256886, SITE(166020)); t256886; }); });
return undefined;
}
}
Value x_107976 = ({ Value t256889; t256889 = get(({ const Value t256893 = ({ const Value t256890 = get(e_107973, NM(3868), SITE(166021)); const Value t256891 = get(t256890, NM(2602), SITE(166022)); if (t256891.none()) goto L256888; ({ const Value t256892[] = {TX(14237)}; call(t256891, t256890, t256892, uint32_t(1)); }); }); if (t256893.none()) goto L256888; get(t256893, NM(105), SITE(166023)); }), NM(7), SITE(166024)); L256888: t256889; });
if (!truthy(x_107976)) {
return undefined;
}
if (equal(x_107976, TX(13887))) {
return ({ const Value t256894 = self; invoke(t256894, NM(3884), SITE(166025), nullptr, uint32_t(0)); });
}
if (equal(x_107976, TX(14238))) {
return ({ Value t256896; t256896 = ({ const Value t256899 = ({ const Value t256897 = get(self, NM(476), SITE(166026)); ({ const Value t256898[] = {TX(14239)}; invoke(t256897, NM(2574), SITE(166027), t256898, uint32_t(1)); }); }); if (t256899.none()) goto L256895; ({ const Value t256900[] = {made(SHAPE(2526), {TX(3025), TX(14240)})}; invoke(t256899, NM(3875), SITE(166028), t256900, uint32_t(1)); }); }); L256895: t256896; });
}
if (((equal(x_107976, TX(2385)) || equal(x_107976, TX(3061))) || equal(x_107976, TX(52)))) {
(void)({ const Value t256901 = get(self, NM(3849), SITE(166029)); ({ const Value t256902[] = {x_107976}; invoke(t256901, NM(1127), SITE(166030), t256902, uint32_t(1)); }); });
}
if (equal(x_107976, TX(3354))) {
(void)({ const Value t256903 = get(self, NM(3849), SITE(166031)); ({ const Value t256904[] = {TX(3025)}; invoke(t256903, NM(3886), SITE(166032), t256904, uint32_t(1)); }); });
}
if (equal(x_107976, TX(14241))) {
{
(void)({ const Value t256905 = get(self, NM(3849), SITE(166033)); invoke(t256905, NM(2469), SITE(166034), nullptr, uint32_t(0)); });
(void)({ const Value t256906 = TX(14242); set(get(e_107973, NM(3868), SITE(166035)), NM(109), t256906, SITE(166036)); t256906; });
}
}
if (equal(x_107976, TX(5099))) {
{
(void)({ const Value t256907 = get(get(self, NM(3849), SITE(166037)), NM(1637), SITE(166038)); ({ const Value t256908[] = {add(TX(14243), i_107934), null}; invoke(t256907, NM(76), SITE(166039), t256908, uint32_t(2)); }); });
(void)({ const Value t256909 = get(get(self, NM(3849), SITE(166040)), NM(1637), SITE(166041)); ({ const Value t256910[] = {add(TX(14141), i_107934), null}; invoke(t256909, NM(76), SITE(166042), t256910, uint32_t(2)); }); });
(void)({ const Value t256911 = get(self, NM(3849), SITE(166043)); invoke(t256911, NM(3871), SITE(166044), nullptr, uint32_t(0)); });
(void)({ const Value t256912 = self; ({ const Value t256913[] = {i_107934}; invoke(t256912, NM(137), SITE(166045), t256913, uint32_t(1)); }); });
}
}
if (equal(x_107976, TX(3247))) {
(void)({ const Value t256914 = get(self, NM(3849), SITE(166046)); ({ const Value t256915[] = {TX(3247)}; invoke(t256914, NM(3886), SITE(166047), t256915, uint32_t(1)); }); });
}
return undefined;
}
// drive 157211
Value w18382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108341 = c[0]; Value gas_108342 = c[1]; Value brake_108343 = c[2]; Value t258005 = c[3]; if (t258005.undef()) t258005 = Value(0.0); Value slope2_108344 = t258005; Value t258006 = c[4]; if (t258006.undef()) t258006 = Value(1.0); Value air_108345 = t258006; Value t258007 = c[5]; if (t258007.undef()) t258007 = Value(0.0); Value tow_108346 = t258007; Value t258008 = c[6]; if (t258008.undef()) t258008 = Value(1.0); Value mu_108347 = t258008; Value t258009 = c[7]; if (t258009.undef()) t258009 = Value(0.0); Value sloppy_108348 = t258009; 
Value q2_108349 = get(self, NM(806), SITE(167043)); Value v_108350 = get(self, NM(296), SITE(167044)); Value M7_108351 = get(self, NM(2010), SITE(167045));
(void)({ const Value t258010 = gas_108342; set(self, NM(2026), t258010, SITE(167046)); t258010; });
if ((less(get(self, NM(1069), SITE(167047)), Value(0.0), 1) && less(gas_108342, Value(0.0), 1))) {
{
(void)({ const Value t258011 = self; const Value t258013 = get(t258011, NM(1069), SITE(167048)); const double t258014 = (num(t258013) - num(dt_108341)); set(t258011, NM(1069), Value(t258014), SITE(167049)); t258014; });
if (less(get(self, NM(1069), SITE(167050)), Value(0.0), 1)) {
(void)(gas_108342 = Value(0.0));
}
}
}
Value k_108352 = ({ Value t258015 = get(q2_108349, NM(2025), SITE(167051)); element(t258015, (num(get(self, NM(38), SITE(167052))) - 1.0)); }); Value lim9_108353 = ({ const Value t258017 = ({ Value t258016 = get(q2_108349, NM(2053), SITE(167053)); element(t258016, (num(get(self, NM(38), SITE(167054))) - 1.0)); }); truthy(t258017) ? t258017 : get(q2_108349, NM(24), SITE(167055)); });
double r4_108354 = ({ double t258018 = (num(v_108350) * num(k_108352)); (t258018 * G.K_5237); });
if (less(get(self, NM(1996), SITE(167056)), Value(0.0), 1)) {
{
(void)({ const Value t258019 = self; const Value t258021 = get(t258019, NM(1996), SITE(167057)); const double t258022 = (num(t258021) - num(dt_108341)); set(t258019, NM(1996), Value(t258022), SITE(167058)); t258022; });
(void)(gas_108342 = Value(0.0));
}
} else {
if (((less(gas_108342, Value(0.3), 1) && ({ Value t258023 = get(self, NM(38), SITE(167059)); less(t258023, get(q2_108349, NM(2052), SITE(167060)), 0); })) && less(Value(r4_108354), lim9_108353, 1))) {
{
({ const Value t258024 = self; const Value t258026 = get(t258024, NM(38), SITE(167061)); const double t258027 = (num(t258026) + 1.0); set(t258024, NM(38), Value(t258027), SITE(167062)); t258027; });
(void)({ const Value t258028 = add(get(q2_108349, NM(1996), SITE(167063)), sloppy_108348); set(self, NM(1996), t258028, SITE(167064)); t258028; });
(void)(gas_108342 = Value(0.0));
(void)(r4_108354 = ({ double t258030 = (num(v_108350) * num(({ Value t258029 = get(q2_108349, NM(2025), SITE(167065)); element(t258029, (num(get(self, NM(38), SITE(167066))) - 1.0)); }))); (t258030 * G.K_5237); }));
}
} else {
if (less(get(self, NM(38), SITE(167067)), Value(1.0), 1)) {
{
double d_108366 = ({ double t258032 = (num(v_108350) * num(({ Value t258031 = get(q2_108349, NM(2025), SITE(167068)); element(t258031, (num(get(self, NM(38), SITE(167069))) - 2.0)); }))); (t258032 * G.K_5237); });
if (((d_108366 < (0.93 * num(({ const Value t258034 = ({ Value t258033 = get(q2_108349, NM(2053), SITE(167070)); element(t258033, (num(get(self, NM(38), SITE(167071))) - 2.0)); }); truthy(t258034) ? t258034 : get(q2_108349, NM(24), SITE(167072)); })))) && (({ double t258035 = r4_108354; (t258035 < (0.35 * num(get(q2_108349, NM(24), SITE(167073))))); }) || ({ double t258042 = ({ Value t258039 = ({ const Value t258036 = self; ({ const Value t258037[] = {Value(d_108366)}; invoke(t258036, NM(2659), SITE(167074), t258037, uint32_t(1)); }); }); (num(t258039) * num(({ Value t258038 = get(q2_108349, NM(2025), SITE(167075)); element(t258038, (num(get(self, NM(38), SITE(167076))) - 2.0)); }))); }); (t258042 > ((1.12 * num(({ const Value t258040 = self; ({ const Value t258041[] = {Value(r4_108354)}; invoke(t258040, NM(2659), SITE(167077), t258041, uint32_t(1)); }); }))) * num(k_108352))); })))) {
{
({ const Value t258043 = self; const Value t258045 = get(t258043, NM(38), SITE(167078)); const double t258046 = (num(t258045) - 1.0); set(t258043, NM(38), Value(t258046), SITE(167079)); t258046; });
if (!truthy(brake_108343)) {
(void)({ const double t258047 = (num(get(q2_108349, NM(1996), SITE(167080))) * 0.7); set(self, NM(1996), Value(t258047), SITE(167081)); t258047; });
}
(void)(r4_108354 = d_108366);
}
}
}
}
}
}
Value k1_108355 = ({ Value t258048 = get(q2_108349, NM(2025), SITE(167082)); element(t258048, (num(get(self, NM(38), SITE(167083))) - 1.0)); }); bool slip3_108356 = (equal(get(self, NM(38), SITE(167084)), Value(1.0)) && ({ double t258049 = r4_108354; (t258049 < (0.55 * num(get(q2_108349, NM(24), SITE(167085))))); }));
(void)({ const double t258052 = ((slip3_108356 && less(gas_108342, Value(0.0), 1)) ? ({ double t258050 = r4_108354; Jmax(t258050, (0.45 * num(get(q2_108349, NM(24), SITE(167086))))); }) : ({ Value t258051 = get(q2_108349, NM(2024), SITE(167087)); Jmax(num(t258051), r4_108354); })); set(self, NM(0), Value(t258052), SITE(167088)); t258052; });
(void)({ const Value t258053 = self; const Value t258055 = get(t258053, NM(3108), SITE(167089)); const Value t258056 = add(t258055, Value(({ double t258058 = ({ double t258057 = (less(gas_108342, Value(0.0), 1) ? 1.0 : 0.0); (t258057 - num(get(self, NM(3108), SITE(167090)))); }); (t258058 * Jmin(1.0, (num(dt_108341) * (less(gas_108342, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t258053, NM(3108), t258056, SITE(167091)); t258056; });
(void)({ const Value t258059 = self; const Value t258061 = get(t258059, NM(2340), SITE(167092)); const Value t258062 = add(t258061, Value(({ double t258064 = ({ double t258063 = (less(gas_108342, Value(0.5), 1) ? 1.0 : 0.0); (t258063 - num(get(self, NM(2340), SITE(167093)))); }); (t258064 * Jmin(1.0, (num(dt_108341) / (less(gas_108342, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t258059, NM(2340), t258062, SITE(167094)); t258062; });
Value b_108357 = get(q2_108349, NM(2054), SITE(167095)); double full_108358 = (truthy(b_108357) ? ({ double t258066 = (1.0 + ({ double t258065 = (num(b_108357) * num(get(self, NM(2340), SITE(167096)))); (t258065 * num(get(self, NM(2340), SITE(167097)))); })); (t258066 / num(add(Value(1.0), b_108357))); }) : 1.0);
double load_108359 = (({ double t258067 = (num(M7_108351) * G.G20_5236); (t258067 + (((num(get(q2_108349, NM(993), SITE(167098))) * num(air_108345)) * num(v_108350)) * num(v_108350))); }) * num(mu_108347)); double push_108360 = ({ double t258075 = ({ double t258074 = ({ double t258073 = ({ double t258072 = ({ double t258071 = (({ double t258070 = (num(({ const Value t258068 = self; ({ const Value t258069[] = {get(self, NM(0), SITE(167099))}; invoke(t258068, NM(2659), SITE(167100), t258069, uint32_t(1)); }); })) * num(k1_108355)); (t258070 * num(get(q2_108349, NM(2057), SITE(167101)))); }) * full_108358); (t258071 * num(get(self, NM(2060), SITE(167102)))); }); (t258072 * num((truthy(b_108357) ? Value((0.5 + (0.5 * num(air_108345)))) : air_108345))); }); Jmin(t258073, (load_108359 * num(get(q2_108349, NM(183), SITE(167103))))); }); (t258074 * num(gas_108342)); }); (t258075 * num(get(self, NM(3108), SITE(167104)))); }); double wind_108361 = ((({ double t258077 = (({ Value t258076 = get(q2_108349, NM(2055), SITE(167105)); (num(t258076) * num(get(q2_108349, NM(756), SITE(167106)))); }) * num(air_108345)); (t258077 * (1.0 - num(tow_108346))); }) * num(v_108350)) * num(v_108350)); double roll5_108362 = ((less(v_108350, Value(0.05), 1) || (push_108360 > 0.0)) ? (({ Value t258078 = get(q2_108349, NM(2056), SITE(167107)); (num(t258078) * G.G20_5236); }) * num(M7_108351)) : 0.0); double heavy2_108363 = ({ double t258079 = (num(M7_108351) * 1.05); (t258079 + ((slip3_108356 || !truthy(gas_108342)) ? 0.0 : ((num(get(q2_108349, NM(412), SITE(167108))) * num(k1_108355)) * num(k1_108355)))); });
double F6_108364 = (((push_108360 - wind_108361) - roll5_108362) - ((G.G20_5236 * num(slope2_108344)) * num(M7_108351)));
if ((({ Value t258080 = get(self, NM(296), SITE(167109)); less(t258080, get(q2_108349, NM(13), SITE(167110)), 3); }) && (F6_108364 > 0.0))) {
(void)(F6_108364 = 0.0);
}
if ((({ double t258081 = r4_108354; (t258081 > (num(get(q2_108349, NM(24), SITE(167111))) * 1.02)); }) && (F6_108364 > 0.0))) {
(void)(F6_108364 = 0.0);
}
double a2_108365 = (F6_108364 / heavy2_108363);
if (less(brake_108343, Value(0.0), 1)) {
(void)(a2_108365 = ({ double t258084 = a2_108365; (t258084 - ({ double t258083 = ((num(get(q2_108349, NM(392), SITE(167112))) * num(mu_108347)) * num(brake_108343)); (t258083 * (1.0 + ({ double t258082 = ((((0.5 * num(get(q2_108349, NM(993), SITE(167113)))) * num(air_108345)) * num(v_108350)) * num(v_108350)); (t258082 / (num(M7_108351) * G.G20_5236)); }))); })); }));
}
(void)({ const double t258085 = a2_108365; set(self, NM(60), Value(t258085), SITE(167114)); t258085; });
(void)({ const double t258086 = Jmax(0.0, num(add(v_108350, Value((a2_108365 * num(dt_108341)))))); set(self, NM(296), Value(t258086), SITE(167115)); t258086; });
return get(self, NM(296), SITE(167116));
}
// end 158125
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_108731 = get(self, NM(760), SITE(168100)); Value n3_108732 = get(self, NM(1392), SITE(168101));
if (truthy(({ const Value t259025 = ({ const Value t259024 = ({ const Value t259023 = was_108731; !truthy(t259023) ? t259023 : Value(!truthy(get(self, NM(1820), SITE(168102)))); }); !truthy(t259024) ? t259024 : Value(!equal(get(n3_108732, NM(2219), SITE(168103)), null)); }); !truthy(t259025) ? t259025 : get(get(get(self, NM(60), SITE(168104)), NM(846), SITE(168105)), NM(617), SITE(168106)); }))) {
(void)({ const Value t259029 = made(SHAPE(2550), {get(get(get(self, NM(60), SITE(168107)), NM(846), SITE(168108)), NM(617), SITE(168109)), ({ Obj* t259026 = object(2); t259026->put(NM(12), Value(true)); copyInto(t259026, ({ const Value t259027 = self; ({ const Value t259028[] = {n3_108732}; invoke(t259027, NM(2235), SITE(168110), t259028, uint32_t(1)); }); })); Value{t259026}; })}); set(self, NM(2557), t259029, SITE(168111)); t259029; });
}
(void)({ const Value t259033 = ({ const Value t259032 = ({ const Value t259031 = ({ const Value t259030 = TX(2); set(self, NM(2318), t259030, SITE(168112)); t259030; }); set(self, NM(2817), t259031, SITE(168113)); t259031; }); set(self, NM(3941), t259032, SITE(168114)); t259032; }); set(self, NM(2525), t259033, SITE(168115)); t259033; });
(void)({ const Value t259034 = get(self, NM(695), SITE(168116)); invoke(t259034, NM(1815), SITE(168117), nullptr, uint32_t(0)); });
if (truthy(n3_108732)) {
(void)({ const Value t259035 = n3_108732; invoke(t259035, NM(1049), SITE(168118), nullptr, uint32_t(0)); });
}
const Value t259036 = get(self, NM(60), SITE(168119)); needObject(t259036); Value S44_108733 = get(t259036, NM(846), SITE(168120));
(void)({ const Value t259037 = null; set(self, NM(2165), t259037, SITE(168121)); t259037; });
(void)({ const Value t259038 = TX(2); set(self, NM(2493), t259038, SITE(168122)); t259038; });
(void)({ const Value t259039 = self; invoke(t259039, NM(3946), SITE(168123), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1820), SITE(168124)))) {
{
(void)({ const bool t259040 = true; set(get(self, NM(1820), SITE(168125)), NM(12), Value(t259040), SITE(168126)); t259040; });
(void)({ const Value t259041 = self; invoke(t259041, NM(233), SITE(168127), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1308), SITE(168128)))) {
{
(void)({ const Value t259042 = global(NM(50), SITE(168129)); ({ const Value t259043[] = {S44_108733, get(self, NM(1308), SITE(168130))}; invoke(t259042, NM(55), SITE(168131), t259043, uint32_t(2)); }); });
(void)({ const Value t259044 = null; set(self, NM(1308), t259044, SITE(168132)); t259044; });
(void)({ const Value t259045 = get(get(self, NM(60), SITE(168133)), NM(3842), SITE(168134)); ({ const Value t259046[] = {({ const Value t259047 = get(S44_108733, NM(1902), SITE(168135)); truthy(t259047) ? t259047 : null; })}; invoke(t259045, NM(1902), SITE(168136), t259046, uint32_t(1)); }); });
(void)({ Value t259049 = get(get(self, NM(60), SITE(168138)), NM(1266), SITE(168139)); ({ const Value t259048 = get(S44_108733, NM(1894), SITE(168137)); set(t259049, NM(1894), t259048, SITE(168140)); t259048; }); });
if ((equal(get(S44_108733, NM(1221), SITE(168141)), TX(52)) && !(!looseEqual(({ Value t259051; t259051 = ({ const Value t259052 = get(S44_108733, NM(617), SITE(168142)); if (t259052.none()) goto L259050; get(t259052, NM(2089), SITE(168143)); }); L259050: t259051; }), null) || less(get(({ const Value t259053 = get(self, NM(60), SITE(168144)); invoke(t259053, NM(219), SITE(168145), nullptr, uint32_t(0)); }), NM(1912), SITE(168146)), Value(0.0), 1)))) {
(void)({ const Value t259054 = get(self, NM(60), SITE(168147)); invoke(t259054, NM(3947), SITE(168148), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259055 = get(self, NM(60), SITE(168149)); invoke(t259055, NM(1543), SITE(168150), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_108731)) {
(void)({ const Value t259056 = get(self, NM(60), SITE(168151)); invoke(t259056, NM(3948), SITE(168152), nullptr, uint32_t(0)); });
}
return undefined;
}
// seek 158222
Value w18467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_108759 = c[0]; 
const Value t259140 = get(self, NM(60), SITE(168251)); needObject(t259140); Value line10_108760 = get(t259140, NM(49), SITE(168252)); Value esc4_108761 = get(t259140, NM(3942), SITE(168253)); Value n3_108762 = get(self, NM(1392), SITE(168254)); Value place9_108765 = (truthy(n3_108762) ? get(n3_108762, NM(1136), SITE(168255)) : Value(G.FAILED_5289));
if (truthy(({ const Value t259141 = get(self, NM(2817), SITE(168256)); truthy(t259141) ? t259141 : Value(equal(place9_108765, Value(G.FAILED_5289))); }))) {
return ({ Value t259149 = f18469((truthy(({ Value t259146; t259146 = ({ const Value t259147 = n3_108762; if (t259147.none()) goto L259145; get(t259147, NM(3952), SITE(168259)); }); L259145: t259146; })) ? G.BARRED_5291 : ({ const Value t259144 = ({ const Value t259143 = get(self, NM(2817), SITE(168257)); truthy(t259143) ? t259143 : ({ Value t259142 = G.OVER5_5290; element(t259142, get(n3_108762, NM(3951), SITE(168258))); }); }); truthy(t259144) ? t259144 : TX(14307); }))); add(t259149, ({ const Value t259148[] = {TX(14308), TX(14309), f18468(TX(272), TX(14310), undefined)}; call(line10_108760, undefined, t259148, uint32_t(3)); })); });
}
if (equal(place9_108765, Value(G.VISITED_5286))) {
return ({ Value t259151 = f18469(glue({get(self, NM(425), SITE(168260)), TX(14311)})); add(t259151, ({ const Value t259150[] = {TX(14308), get(self, NM(425), SITE(168261)), glue({TX(14312), f18468(TX(3057), TX(14313), undefined), f18468(TX(14298), TX(5137), Value(1.0)), TX(2848)})}; call(line10_108760, undefined, t259150, uint32_t(3)); })); });
}
if (equal(place9_108765, Value(G.KNOCKING_5287))) {
return ({ Value t259153 = f18469((truthy(get(self, NM(3941), SITE(168263))) ? glue({TX(5142), get(self, NM(425), SITE(168262)), TX(14314)}) : TX(14315))); add(t259153, ({ const Value t259152[] = {TX(14308), get(self, NM(425), SITE(168264)), f18468(TX(272), TX(14316), undefined)}; call(line10_108760, undefined, t259152, uint32_t(3)); })); });
}
if (equal(get(self, NM(2525), SITE(168265)), TX(14295))) {
return ({ Value t259157 = (truthy(get(n3_108762, NM(1371), SITE(168267))) ? ({ Value t259155 = ({ const Value t259154[] = {TX(14308), TX(14317), glue({TX(14318), get(n3_108762, NM(1371), SITE(168266)), TX(6831)})}; call(line10_108760, undefined, t259154, uint32_t(3)); }); add(t259155, f18469(TX(14319))); }) : f18469(TX(14320))); add(t259157, ({ const Value t259156[] = {TX(14321), TX(14322), glue({TX(14323)})}; call(line10_108760, undefined, t259156, uint32_t(3)); })); });
}
if (truthy(get(n3_108762, NM(3952), SITE(168268)))) {
return f18469(G.BARRED_5291);
}
double more8_108766 = (num(lengthOf(get(self, NM(659), SITE(168269)), SITE(168270))) - num(most2_108759));
return (truthy(lengthOf(get(self, NM(659), SITE(168275)), SITE(168276))) ? ({ Value t259164 = ({ const Value t259162 = ({ const Value t259160 = ({ const Value t259158 = get(self, NM(659), SITE(168271)); ({ const Value t259159[] = {Value(0.0), most2_108759}; invoke(t259158, NM(74), SITE(168272), t259159, uint32_t(2)); }); }); ({ const Value t259161[] = {Value(function(w18470, "", 2, {line10_108760, esc4_108761}, 2))}; invoke(t259160, NM(16), SITE(168273), t259161, uint32_t(1)); }); }); ({ const Value t259163[] = {TX(2)}; invoke(t259162, NM(17), SITE(168274), t259163, uint32_t(1)); }); }); add(t259164, (((more8_108766 > 0.0) && less(most2_108759, Value(5.0), 0)) ? f18469(glue({TX(14324), Value(more8_108766), TX(14325)})) : TX(2))); }) : f18469(TX(14326)));
}
// function 159534
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value e_109259 = c[0]; 
return Value((({ double t261406 = ({ Value t261403 = ({ const Value t261400[] = {e_109259, TX(14443), TX(1967), TX(13537), TX(14445), TX(4489), TX(2561)}; call(G.at16_5322, undefined, t261400, uint32_t(7)); }); (num(t261403) * num(({ const Value t261401 = e_109259; ({ const Value t261402[] = {Value(2.0), Value(8.0)}; invoke(t261401, NM(651), SITE(170350), t261402, uint32_t(2)); }); }))); }); (t261406 * num(add(Value(0.2), ({ const Value t261404 = e_109259; ({ const Value t261405[] = {Value(275.0), Value(140.0)}; invoke(t261404, NM(678), SITE(170351), t261405, uint32_t(2)); }); })))); }) * 0.5));
}
// function 159598
Value w18715(const Call& c) { (void)c;     Value e_109318 = c[0]; 
return Value(({ double t261775 = ({ double t261774 = ({ Value t261771 = ({ const Value t261767 = e_109318; ({ const Value t261768[] = {TX(3652), TX(628)}; invoke(t261767, NM(81), SITE(170527), t261768, uint32_t(2)); }); }); (num(t261771) * num(({ const Value t261769 = e_109318; ({ const Value t261770[] = {Value(0.0), Value(5.0)}; invoke(t261769, NM(651), SITE(170528), t261770, uint32_t(2)); }); }))); }); (t261774 * num(add(({ const Value t261772 = e_109318; ({ const Value t261773[] = {Value(262.0), Value(335.0)}; invoke(t261772, NM(678), SITE(170529), t261773, uint32_t(2)); }); }), Value(0.1)))); }); (t261775 * (truthy(get(e_109318, NM(4062), SITE(170530))) ? 1.2 : 0.6)); }));
}
// function 159700
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109410 = c[0]; 
return Value(({ Value t262379 = get(e_109410, NM(1063), SITE(170805)); (num(t262379) * num(({ const Value t262377 = ({ const Value t262376[] = {Value(8.6), Value(16.4)}; call(G.run6_5339, undefined, t262376, uint32_t(2)); }); ({ const Value t262378[] = {e_109410}; call(t262377, undefined, t262378, uint32_t(1)); }); }))); }));
}
// function 159785
Value w18840(const Call& c) { (void)c;     Value e_109451 = c[0]; 
return Value(({ Value t262541 = ({ const Value t262537 = e_109451; ({ const Value t262538[] = {TX(600)}; invoke(t262537, NM(81), SITE(170869), t262538, uint32_t(1)); }); }); (num(t262541) * num(add(({ const Value t262539 = e_109451; ({ const Value t262540[] = {Value((-8.0)), Value(0.0)}; invoke(t262539, NM(651), SITE(170870), t262540, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 159885
Value w18933(const Call& c) { (void)c;     Value e_109544 = c[0]; 
return Value((({ double t263178 = ({ Value t263175 = ({ const Value t263171 = e_109544; ({ const Value t263172[] = {TX(14442), TX(2238)}; invoke(t263171, NM(81), SITE(171225), t263172, uint32_t(2)); }); }); (num(t263175) * num(({ const Value t263173 = e_109544; ({ const Value t263174[] = {Value((-2.0)), Value(3.0)}; invoke(t263173, NM(651), SITE(171226), t263174, uint32_t(2)); }); }))); }); (t263178 * num(add(Value(0.3), ({ const Value t263176 = e_109544; ({ const Value t263177[] = {Value(35.0), Value(200.0)}; invoke(t263176, NM(678), SITE(171227), t263177, uint32_t(2)); }); })))); }) * 1.4));
}
// function 159887
Value w18935(const Call& c) { (void)c;     Value e_109546 = c[0]; 
return Value((({ double t263193 = ({ Value t263190 = ({ Value t263187 = get(e_109546, NM(607), SITE(171231)); add(t263187, Value((0.6 * num(get(e_109546, NM(426), SITE(171232)))))); }); (num(t263190) * num(({ const Value t263188 = e_109546; ({ const Value t263189[] = {TX(2238), TX(14442)}; invoke(t263188, NM(81), SITE(171233), t263189, uint32_t(2)); }); }))); }); (t263193 * num(({ const Value t263191 = e_109546; ({ const Value t263192[] = {Value(70.0), Value(215.0)}; invoke(t263191, NM(678), SITE(171234), t263192, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159891
Value w18939(const Call& c) { (void)c;     Value e_109550 = c[0]; 
return Value(({ double t263220 = ({ double t263218 = ({ Value t263215 = ({ Value t263212 = ({ Value t263210 = get(e_109550, NM(607), SITE(171246)); add(t263210, Value((0.5 * num(get(e_109550, NM(426), SITE(171247)))))); }); add(t263212, Value((truthy(({ const Value t263211 = get(e_109550, NM(1441), SITE(171249)); truthy(t263211) ? t263211 : Value(less(get(e_109550, NM(489), SITE(171250)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109550, NM(576), SITE(171248)))) : 0.0))); }); (num(t263215) * num(({ const Value t263213 = e_109550; ({ const Value t263214[] = {TX(14442), TX(2238)}; invoke(t263213, NM(81), SITE(171251), t263214, uint32_t(2)); }); }))); }); (t263218 * num(({ const Value t263216 = e_109550; ({ const Value t263217[] = {Value(80.0), Value(265.0)}; invoke(t263216, NM(678), SITE(171252), t263217, uint32_t(2)); }); }))); }); (t263220 * (truthy(({ const Value t263219 = get(e_109550, NM(1441), SITE(171253)); truthy(t263219) ? t263219 : Value(less(get(e_109550, NM(489), SITE(171254)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 159902
Value w18966(const Call& c) { (void)c;     Value e_109577 = c[0]; 
return Value((equal(get(e_109577, NM(673), SITE(171365)), TX(627)) ? 1.0 : (equal(get(e_109577, NM(673), SITE(171364)), TX(601)) ? 0.5 : 0.0)));
}
// near 160001
Value w18978(const Call& c) { (void)c;   const Value S44_109600 = c.fn->held_()[0];  Value r4_109615 = c[0]; 
return Value((truthy(({ const Value t263602 = S44_109600; ({ const Value t263603[] = {r4_109615}; invoke(t263602, NM(715), SITE(171503), t263603, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// step 160023
Value w18985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109629 = c[0]; Value dt_109630 = c[1]; 
(void)({ const Value t263626 = self; const Value t263628 = get(t263626, NM(174), SITE(171524)); const Value t263629 = add(t263628, dt_109630); set(t263626, NM(174), t263629, SITE(171525)); t263629; });
Value t_109631 = get(self, NM(174), SITE(171526));
(void)({ const Value t263633 = ({ const Value t263632 = get(o_109629, NM(1911), SITE(171527)); !t263632.none() ? t263632 : ({ Value t263631 = get(self, NM(1911), SITE(171528)); add(t263631, Value(((num(({ const Value t263630 = get(o_109629, NM(1991), SITE(171529)); truthy(t263630) ? t263630 : Value(0.0); })) / 3.6) * num(dt_109630)))); }); }); set(self, NM(1911), t263633, SITE(171530)); t263633; });
double kmh_109632 = std::fabs(num(({ const Value t263634 = get(o_109629, NM(1991), SITE(171531)); truthy(t263634) ? t263634 : Value(0.0); })));
(void)({ const Value t263635 = o_109629; set(self, NM(3162), t263635, SITE(171532)); t263635; });
Value room9_109633 = (equal(get(o_109629, NM(104), SITE(171538)), TX(452)) ? ({ const Value t263642 = ({ Value t263637; t263637 = ({ const Value t263639 = ({ const Value t263638 = get(o_109629, NM(500), SITE(171533)); if (t263638.none()) goto L263636; get(t263638, NM(104), SITE(171534)); }); if (t263639.none()) goto L263636; const Value t263640 = get(t263639, NM(2075), SITE(171535)); if (t263640.none()) goto L263636; ({ const Value t263641[] = {get(o_109629, NM(500), SITE(171536)), get(self, NM(1911), SITE(171537))}; call(t263640, t263639, t263641, uint32_t(2)); }); }); L263636: t263637; }); truthy(t263642) ? t263642 : TX(2); }) : null);
if ((!truthy(get(o_109629, NM(104), SITE(171539))) || equal(room9_109633, TX(2)))) {
{
(void)({ const Value t263643 = Value(array()); set(self, NM(1015), t263643, SITE(171540)); t263643; });
(void)({ const Value t263644 = get(self, NM(4064), SITE(171541)); invoke(t263644, NM(530), SITE(171542), nullptr, uint32_t(0)); });
(void)({ const Value t263645 = Value(array()); set(self, NM(4065), t263645, SITE(171543)); t263645; });
(void)({ const Value t263646 = ((kmh_109632 < 3.0) ? add(get(self, NM(780), SITE(171544)), dt_109630) : Value(0.0)); set(self, NM(780), t263646, SITE(171545)); t263646; });
if (truthy(get(o_109629, NM(104), SITE(171546)))) {
(void)({ const Value t263647 = self; ({ const Value t263648[] = {o_109629}; invoke(t263647, NM(4074), SITE(171547), t263648, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t263649 = get(self, NM(4075), SITE(171548)); !equal(t263649, get(o_109629, NM(104), SITE(171549))); })) {
{
if (truthy(get(self, NM(4075), SITE(171550)))) {
{
Value p_109636 = get(self, NM(1911), SITE(171551));
(void)({ const Value t263650 = self; invoke(t263650, NM(530), SITE(171552), nullptr, uint32_t(0)); });
(void)({ const Value t263651 = p_109636; set(self, NM(1911), t263651, SITE(171553)); t263651; });
}
}
(void)({ const Value t263652 = get(o_109629, NM(104), SITE(171554)); set(self, NM(4075), t263652, SITE(171555)); t263652; });
}
}
if ((((num(t_109631) - num(get(self, NM(256), SITE(171556)))) > 1.0) || !truthy(get(self, NM(549), SITE(171557))))) {
{
(void)({ const Value t263653 = t_109631; set(self, NM(256), t263653, SITE(171558)); t263653; });
(void)({ const Value t263654 = self; ({ const Value t263655[] = {o_109629}; invoke(t263654, NM(4076), SITE(171559), t263655, uint32_t(1)); }); });
(void)({ const Value t263658 = ({ const Value t263656 = self; ({ const Value t263657[] = {o_109629}; invoke(t263656, NM(2857), SITE(171560), t263657, uint32_t(1)); }); }); set(self, NM(549), t263658, SITE(171561)); t263658; });
(void)({ const Value t263659 = self; ({ const Value t263660[] = {Value(kmh_109632)}; invoke(t263659, NM(234), SITE(171562), t263660, uint32_t(1)); }); });
(void)({ const Value t263661 = self; invoke(t263661, NM(722), SITE(171563), nullptr, uint32_t(0)); });
}
}
Value e_109634 = get(self, NM(549), SITE(171564));
(void)({ const double t263662 = kmh_109632; set(e_109634, NM(1991), Value(t263662), SITE(171565)); t263662; });
(void)({ const Value t263663 = self; const Value t263665 = get(t263663, NM(4058), SITE(171566)); const Value t263666 = add(t263665, Value(({ double t263670 = ({ Value t263668 = ({ const Value t263667 = get(o_109629, NM(4077), SITE(171567)); truthy(t263667) ? t263667 : Value(0.0); }); (num(t263668) - num(get(self, NM(4058), SITE(171568)))); }); (t263670 * num(({ const Value t263669[] = {Value((num(dt_109630) * 5.0))}; call(G.lim4_5341, undefined, t263669, uint32_t(1)); }))); }))); set(t263663, NM(4058), t263666, SITE(171569)); t263666; });
double open11_109635 = ((kmh_109632 > 45.0) ? 0.0 : (truthy(get(o_109629, NM(2531), SITE(171571))) ? (0.3 * num(({ const Value t263671[] = {Value((1.0 - (num(get(self, NM(4058), SITE(171570))) * 3.0)))}; call(G.lim4_5341, undefined, t263671, uint32_t(1)); }))) : 1.0));
(void)({ const Value t263672 = self; const Value t263674 = get(t263672, NM(144), SITE(171572)); const Value t263675 = add(t263674, Value(({ double t263677 = (open11_109635 - num(get(self, NM(144), SITE(171573)))); (t263677 * num(({ const Value t263676[] = {Value((num(dt_109630) * (less(Value(open11_109635), get(self, NM(144), SITE(171574)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5341, undefined, t263676, uint32_t(1)); }))); }))); set(t263672, NM(144), t263675, SITE(171575)); t263675; });
(void)({ const Value t263678 = ((kmh_109632 < 3.0) ? add(get(self, NM(780), SITE(171576)), dt_109630) : Value(0.0)); set(self, NM(780), t263678, SITE(171577)); t263678; });
if ((less(get(self, NM(4058), SITE(171578)), Value(0.33), 1) && less(t_109631, ({ const Value t263679 = get(get(self, NM(2189), SITE(171579)), NM(4058), SITE(171580)); !t263679.none() ? t263679 : Value((-9.0)); }), 1))) {
{
(void)({ Value t263681 = get(self, NM(2189), SITE(171581)); ({ const Value t263680 = add(t_109631, Value(1.5)); set(t263681, NM(4058), t263680, SITE(171582)); t263680; }); });
(void)({ const Value t263682 = self; ({ const Value t263683[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t263682, NM(1160), SITE(171583), t263683, uint32_t(3)); }); });
if (less(({ const Value t263684 = self; invoke(t263684, NM(1383), SITE(171584), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t263685 = self; ({ const Value t263686[] = {Value(1.2), Value(0.7)}; invoke(t263685, NM(1729), SITE(171585), t263686, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t263689 = ({ const Value t263687 = get(o_109629, NM(1012), SITE(171586)); !truthy(t263687) ? t263687 : Value(!truthy(get(self, NM(4078), SITE(171587)))); }); !truthy(t263689) ? t263689 : Value(less(t_109631, ({ const Value t263688 = get(get(self, NM(2189), SITE(171588)), NM(1012), SITE(171589)); !t263688.none() ? t263688 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263691 = get(self, NM(2189), SITE(171590)); ({ const Value t263690 = add(t_109631, Value(7.0)); set(t263691, NM(1012), t263690, SITE(171591)); t263690; }); });
(void)({ const Value t263692 = self; ({ const Value t263693[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t263692, NM(1160), SITE(171592), t263693, uint32_t(3)); }); });
(void)({ const Value t263694 = self; ({ const Value t263695[] = {Value(0.9), Value(0.85)}; invoke(t263694, NM(1729), SITE(171593), t263695, uint32_t(2)); }); });
}
}
(void)({ const bool t263696 = !!truthy(get(o_109629, NM(1012), SITE(171594))); set(self, NM(4078), Value(t263696), SITE(171595)); t263696; });
if (truthy(({ const Value t263698 = get(o_109629, NM(822), SITE(171596)); !truthy(t263698) ? t263698 : Value(less(t_109631, ({ const Value t263697 = get(get(self, NM(2189), SITE(171597)), NM(822), SITE(171598)); !t263697.none() ? t263697 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263700 = get(self, NM(2189), SITE(171599)); ({ const Value t263699 = add(t_109631, Value(75.0)); set(t263700, NM(822), t263699, SITE(171600)); t263699; }); });
(void)({ const Value t263701 = self; ({ const Value t263702[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t263701, NM(1729), SITE(171601), t263702, uint32_t(3)); }); });
}
}
(void)({ const Value t263703 = self; ({ const Value t263704[] = {o_109629, dt_109630}; invoke(t263703, NM(4079), SITE(171602), t263704, uint32_t(2)); }); });
(void)({ const Value t263705 = self; ({ const Value t263706[] = {o_109629}; invoke(t263705, NM(2211), SITE(171603), t263706, uint32_t(1)); }); });
(void)({ const Value t263707 = self; ({ const Value t263708[] = {o_109629}; invoke(t263707, NM(1427), SITE(171604), t263708, uint32_t(1)); }); });
(void)({ const Value t263709 = self; ({ const Value t263710[] = {o_109629, dt_109630}; invoke(t263709, NM(3602), SITE(171605), t263710, uint32_t(2)); }); });
(void)({ const Value t263711 = self; ({ const Value t263712[] = {o_109629}; invoke(t263711, NM(4080), SITE(171606), t263712, uint32_t(1)); }); });
{ Value i_109637 = lengthOf(get(self, NM(2161), SITE(171607)), SITE(171608));
for (; truthy(({ const double t263714 = num(i_109637); i_109637 = Value((t263714 - 1.0)); t263714; })); ) {
if (less(get(({ Value t263715 = get(self, NM(2161), SITE(171609)); element(t263715, i_109637); }), NM(81), SITE(171610)), t_109631, 2)) {
(void)({ const Value t263718 = element(({ const Value t263716 = get(self, NM(2161), SITE(171611)); ({ const Value t263717[] = {i_109637, Value(1.0)}; invoke(t263716, NM(526), SITE(171612), t263717, uint32_t(2)); }); }), 0.0); invoke(t263718, NM(1131), SITE(171613), nullptr, uint32_t(0)); });
}
} }
if (less(t_109631, get(self, NM(3655), SITE(171614)), 1)) {
{
(void)({ const Value t263719 = add(t_109631, get(self, NM(723), SITE(171615))); set(self, NM(3655), t263719, SITE(171616)); t263719; });
(void)({ const Value t263722 = add(t_109631, Value((less(get(e_109634, NM(607), SITE(171619)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t263720 = self; invoke(t263720, NM(1383), SITE(171617), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t263721 = self; invoke(t263721, NM(1383), SITE(171618), nullptr, uint32_t(0)); }))))))); set(self, NM(2334), t263722, SITE(171620)); t263722; });
(void)({ const double t263725 = ({ double t263724 = ((num(get(self, NM(2334), SITE(171621))) - num(t_109631)) + 28.0); (t263724 + (45.0 * num(({ const Value t263723 = self; invoke(t263723, NM(1383), SITE(171622), nullptr, uint32_t(0)); })))); }); set(self, NM(723), Value(t263725), SITE(171623)); t263725; });
}
}
if (((kmh_109632 < 62.0) && !truthy(get(e_109634, NM(720), SITE(171624))))) {
{
for (Walk t263726(get(self, NM(1015), SITE(171625))); t263726.next();) { Value r4_109638 = t263726.now();
if (less(t_109631, get(r4_109638, NM(113), SITE(171626)), 3)) {
(void)({ const Value t263727 = self; ({ const Value t263728[] = {r4_109638}; invoke(t263727, NM(516), SITE(171627), t263728, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t263729 = self; ({ const Value t263730[] = {Value(kmh_109632)}; invoke(t263729, NM(4081), SITE(171628), t263730, uint32_t(1)); }); });
for (Walk t263731(get(self, NM(1015), SITE(171629))); t263731.next();) { Value r4_109639 = t263731.now();
(void)({ const Value t263732 = r4_109639; const Value t263734 = get(t263732, NM(7), SITE(171630)); const Value t263735 = add(t263734, Value((num(get(r4_109639, NM(2862), SITE(171631))) * num(dt_109630)))); set(t263732, NM(7), t263735, SITE(171632)); t263735; });
}
return undefined;
}
// function 160495
Value w19040(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109848 = c.fn->held_()[0];  const Value t264546 = listOf(c[0]); Value k_109868 = element(t264546, 0.0); Value L5_109869 = element(t264546, 1.0); Value f3_109870 = element(t264546, 2.0); 
return listed({k_109868, L5_109869, Value(({ Value t264553 = ({ const Value t264547[] = {({ const Value t264548[] = {e_109848}; call(f3_109870, undefined, t264548, uint32_t(1)); })}; call(G.lim4_5341, undefined, t264547, uint32_t(1)); }); (num(t264553) * (equal(k_109868, TX(1262)) ? 1.0 : ({ double t264552 = ({ double t264551 = (1.0 - num(({ const Value t264549[] = {Value((num(get(e_109848, NM(578), SITE(172409))) / 14.0))}; call(G.lim4_5341, undefined, t264549, uint32_t(1)); }))); (t264551 * ((((less(get(e_109848, NM(489), SITE(172411)), Value(0.1), 1) && !equal(k_109868, TX(14510))) && !equal(k_109868, TX(14511))) && !equal(k_109868, TX(14512))) ? (1.0 - (0.85 * num(({ const Value t264550[] = {Value((num(get(e_109848, NM(489), SITE(172410))) * 2.0))}; call(G.lim4_5341, undefined, t264550, uint32_t(1)); })))) : 1.0)); }); (t264552 * (1.0 - num(get(e_109848, NM(1063), SITE(172412))))); }))); }))});
}
// tune 160963
Value w19088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110055 = c[0]; 
bool close3_110056 = less(get(self, NM(450), SITE(173073)), Value(0.02), 1); Value soon2_110057 = ({ const bool t265258 = close3_110056; t265258 ? Value(t265258) : ({ const Value t265256 = listed({TX(63), TX(265), TX(3023), TX(40), TX(650), TX(1103), TX(530), TX(1104)}); ({ const Value t265257[] = {state4_110055}; invoke(t265256, NM(443), SITE(173074), t265257, uint32_t(1)); }); }); }); Value m3_110058 = get(self, NM(219), SITE(173075));
if (less(get(self, NM(2540), SITE(173076)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t265262 = ({ const bool t265259 = !truthy(m3_110058); !t265259 ? Value(t265259) : soon2_110057; }); !truthy(t265262) ? t265262 : Value(({ Value t265261 = get(self, NM(174), SITE(173077)); less(t265261, ({ const Value t265260 = get(self, NM(4114), SITE(173078)); !t265260.none() ? t265260 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110059 = ({ const Value t265263 = self; invoke(t265263, NM(1128), SITE(173079), nullptr, uint32_t(0)); });
if (!truthy(k_110059)) {
return undefined;
}
Value l_110060 = ({ const Value t265264 = get(element(get(self, NM(4100), SITE(173080)), k_110059), NM(664), SITE(173081)); truthy(t265264) ? t265264 : listed({Value(0.0)}); });
(void)({ const Value t265267 = made(SHAPE(2629), {k_110059, (truthy(get(self, NM(1441), SITE(173084))) ? Value(0.0) : element(l_110060, double(i32(({ Value t265266 = ({ const Value t265265 = self; invoke(t265265, NM(1383), SITE(173082), nullptr, uint32_t(0)); }); (num(t265266) * num(lengthOf(l_110060, SITE(173083)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t265267, SITE(173085)); t265267; });
(void)({ const bool t265268 = false; set(self, NM(1441), Value(t265268), SITE(173086)); t265268; });
if (truthy(({ const Value t265269 = self; invoke(t265269, NM(4027), SITE(173087), nullptr, uint32_t(0)); }))) {
(void)({ const Value t265270 = self; ({ const Value t265271[] = {add(TX(14532), k_110059)}; invoke(t265270, NM(1321), SITE(173088), t265271, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t265272 = m3_110058; !truthy(t265272) ? t265272 : Value(close3_110056); }))) {
{
(void)({ const Value t265273 = null; set(self, NM(1135), t265273, SITE(173089)); t265273; });
if (truthy(get(m3_110058, NM(1069), SITE(173090)))) {
{
if (truthy(({ const Value t265275 = get(self, NM(140), SITE(173091)); !truthy(t265275) ? t265275 : Value(!truthy(({ const Value t265274 = self; invoke(t265274, NM(1015), SITE(173092), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t265276 = false; set(m3_110058, NM(1069), Value(t265276), SITE(173093)); t265276; });
(void)({ const Value t265277 = get(self, NM(174), SITE(173094)); set(m3_110058, NM(123), t265277, SITE(173095)); t265277; });
(void)({ const double t265281 = ({ Value t265280 = ({ Value t265279 = get(self, NM(174), SITE(173096)); add(t265279, get(({ Value t265278 = get(self, NM(4100), SITE(173097)); element(t265278, get(m3_110058, NM(152), SITE(173098))); }), NM(103), SITE(173099))); }); (num(t265280) - num(get(m3_110058, NM(81), SITE(173100)))); }); set(m3_110058, NM(428), Value(t265281), SITE(173101)); t265281; });
(void)({ Value t265283; t265283 = ({ const Value t265284 = self; const Value t265285 = get(t265284, NM(2088), SITE(173102)); if (t265285.none()) goto L265282; ({ const Value t265286[] = {made(SHAPE(2630), {get(self, NM(174), SITE(173103)), get(m3_110058, NM(152), SITE(173104)), get(m3_110058, NM(81), SITE(173105))})}; call(t265285, t265284, t265286, uint32_t(1)); }); }); L265282: t265283; });
(void)({ const Value t265287 = self; ({ const Value t265288[] = {m3_110058}; invoke(t265287, NM(1124), SITE(173106), t265288, uint32_t(1)); }); });
}
} else {
if (({ Value t265289 = get(self, NM(174), SITE(173107)); less(t265289, add(get(m3_110058, NM(428), SITE(173108)), Value(1.4)), 1); })) {
{
(void)({ const Value t265290 = null; set(self, NM(219), t265290, SITE(173109)); t265290; });
(void)({ const bool t265291 = true; set(self, NM(1441), Value(t265291), SITE(173110)); t265291; });
}
}
}
}
} else {
if (truthy(({ const Value t265293 = ({ const Value t265292 = m3_110058; !truthy(t265292) ? t265292 : Value(!close3_110056); }); !truthy(t265293) ? t265293 : Value(!truthy(get(m3_110058, NM(1069), SITE(173111)))); }))) {
{
(void)({ const Value t265295 = self; Value t265294 = get(t265295, NM(1135), SITE(173112)); if (t265294.none()) { t265294 = get(self, NM(174), SITE(173114)); set(t265295, NM(1135), t265294, SITE(173113)); } t265294; });
if ((({ Value t265296 = get(self, NM(174), SITE(173115)); (num(t265296) - num(get(self, NM(1135), SITE(173116)))); }) > 2.5)) {
{
(void)({ const Value t265297 = self; ({ const Value t265298[] = {Value(0.5)}; invoke(t265297, NM(4104), SITE(173117), t265298, uint32_t(1)); }); });
(void)({ const Value t265299 = null; set(self, NM(1135), t265299, SITE(173118)); t265299; });
}
}
}
}
}
}
return undefined;
}
// chain 161166
Value w19123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110140 = get(get(self, NM(140), SITE(173389)), NM(2204), SITE(173390));
if (equal(c2_110140, get(self, NM(2204), SITE(173391)))) {
{
if (({ Value t265570 = get(self, NM(4119), SITE(173392)); !equal(t265570, get(self, NM(104), SITE(173393))); })) {
(void)({ const Value t265571 = self; invoke(t265571, NM(192), SITE(173394), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t265572 = c2_110140; set(self, NM(2204), t265572, SITE(173395)); t265572; });
(void)({ const Value t265573 = Value(object()); set(self, NM(588), t265573, SITE(173396)); t265573; });
for (Walk t265574(get(self, NM(1474), SITE(173397))); t265574.next();) { Value v_110146 = t265574.now();
(void)({ const Value t265575 = null; set(v_110146, NM(870), t265575, SITE(173398)); t265575; });
}
Value m3_110141 = get(self, NM(219), SITE(173399));
if (truthy(({ Value t265577; t265577 = ({ const Value t265578 = m3_110141; if (t265578.none()) goto L265576; get(t265578, NM(870), SITE(173400)); }); L265576: t265577; }))) {
{
(void)({ const bool t265579 = true; set(m3_110141, NM(2359), Value(t265579), SITE(173401)); t265579; });
(void)({ const Value t265584 = made(SHAPE(2629), {get(m3_110141, NM(152), SITE(173402)), ({ const Value t265580[] = {Value(({ Value t265582 = ({ Value t265581 = get(m3_110141, NM(81), SITE(173403)); add(t265581, get(self, NM(174), SITE(173404))); }); (num(t265582) - num(get(m3_110141, NM(4116), SITE(173405)))); })), Value(0.0), Value((num(get(({ Value t265583 = get(self, NM(4100), SITE(173406)); element(t265583, get(m3_110141, NM(152), SITE(173407))); }), NM(103), SITE(173408))) - 6.0))}; call(G.lim5_5354, undefined, t265580, uint32_t(3)); }), Value(true)}); set(self, NM(219), t265584, SITE(173409)); t265584; });
}
}

(void)({ const Value t265585 = f19124(Value(0.0), c2_110140); set(self, NM(143), t265585, SITE(173410)); t265585; });
Value top3_110145 = ({ const Value t265586 = c2_110140; invoke(t265586, NM(4034), SITE(173411), nullptr, uint32_t(0)); });
(void)({ const double t265587 = (-10.0); set(get(top3_110145, NM(4035), SITE(173412)), NM(114), Value(t265587), SITE(173413)); t265587; });
(void)({ const double t265588 = 8.0; set(get(top3_110145, NM(250), SITE(173414)), NM(114), Value(t265588), SITE(173415)); t265588; });
(void)({ const double t265589 = 8.0; set(get(top3_110145, NM(2025), SITE(173416)), NM(114), Value(t265589), SITE(173417)); t265589; });
(void)({ const double t265590 = 0.004; set(get(top3_110145, NM(4036), SITE(173418)), NM(114), Value(t265590), SITE(173419)); t265590; });
(void)({ const double t265591 = 0.2; set(get(top3_110145, NM(4037), SITE(173420)), NM(114), Value(t265591), SITE(173421)); t265591; });
(void)({ const Value t265592 = f19125(TX(14426), Value(16000.0), undefined, c2_110140); set(self, NM(372), t265592, SITE(173422)); t265592; });
(void)({ const Value t265593 = get(self, NM(372), SITE(173423)); ({ const Value t265594[] = {top3_110145}; invoke(t265593, NM(4033), SITE(173424), t265594, uint32_t(1)); }); });
(void)({ const Value t265595 = top3_110145; ({ const Value t265596[] = {get(self, NM(143), SITE(173425))}; invoke(t265595, NM(4033), SITE(173426), t265596, uint32_t(1)); }); });
(void)({ const Value t265597 = get(self, NM(143), SITE(173427)); ({ const Value t265598[] = {get(c2_110140, NM(4031), SITE(173428))}; invoke(t265597, NM(4033), SITE(173429), t265598, uint32_t(1)); }); });
(void)({ const Value t265599 = f19124(Value(1.0), c2_110140); set(self, NM(2379), t265599, SITE(173430)); t265599; });
(void)({ const Value t265600 = get(self, NM(2379), SITE(173431)); ({ const Value t265601[] = {get(self, NM(372), SITE(173432))}; invoke(t265600, NM(4033), SITE(173433), t265601, uint32_t(1)); }); });
(void)({ const Value t265602 = f19124(Value(1.0), c2_110140); set(self, NM(1012), t265602, SITE(173434)); t265602; });
(void)({ const Value t265603 = f19125(TX(14534), Value(560.0), Value(2.4), c2_110140); set(self, NM(4120), t265603, SITE(173435)); t265603; });
(void)({ const double t265604 = 5.0; set(get(get(self, NM(4120), SITE(173436)), NM(870), SITE(173437)), NM(114), Value(t265604), SITE(173438)); t265604; });
(void)({ const Value t265605 = f19125(TX(14534), Value(2700.0), Value(2.0), c2_110140); set(self, NM(4121), t265605, SITE(173439)); t265605; });
(void)({ const double t265606 = 7.0; set(get(get(self, NM(4121), SITE(173440)), NM(870), SITE(173441)), NM(114), Value(t265606), SITE(173442)); t265606; });
(void)({ const Value t265607 = f19125(TX(14535), Value(8000.0), Value(1.6), c2_110140); set(self, NM(4122), t265607, SITE(173443)); t265607; });
(void)({ const Value t265608 = f19124(Value(0.16), c2_110140); set(self, NM(4123), t265608, SITE(173444)); t265608; });
(void)({ const Value t265609 = f19125(TX(14427), Value(300.0), Value(0.8), c2_110140); set(self, NM(4124), t265609, SITE(173445)); t265609; });
(void)({ const Value t265610 = f19125(TX(14427), Value(240.0), undefined, c2_110140); set(self, NM(4125), t265610, SITE(173446)); t265610; });
(void)({ const Value t265612 = ({ const Value t265611 = c2_110140; invoke(t265611, NM(4126), SITE(173447), nullptr, uint32_t(0)); }); set(self, NM(203), t265612, SITE(173448)); t265612; });
(void)({ const Value t265613 = f19125(TX(14534), Value(1300.0), Value(0.9), c2_110140); set(self, NM(4127), t265613, SITE(173449)); t265613; });
(void)({ const Value t265614 = f19125(TX(14426), Value(4500.0), Value(0.8), c2_110140); set(self, NM(4128), t265614, SITE(173450)); t265614; });
(void)({ const Value t265615 = f19125(TX(14426), Value(5200.0), undefined, c2_110140); set(self, NM(4129), t265615, SITE(173451)); t265615; });
(void)({ const Value t265616 = f19124(Value(1.0), c2_110140); set(self, NM(328), t265616, SITE(173452)); t265616; });
(void)({ const Value t265617 = f19124(Value(0.0), c2_110140); set(self, NM(137), t265617, SITE(173453)); t265617; });
(void)({ const Value t265618 = f19124(Value(0.16), c2_110140); set(self, NM(4073), t265618, SITE(173454)); t265618; });
(void)({ const Value t265619 = get(self, NM(1012), SITE(173455)); ({ const Value t265620[] = {get(self, NM(4124), SITE(173456))}; invoke(t265619, NM(4033), SITE(173457), t265620, uint32_t(1)); }); });
(void)({ const Value t265621 = get(self, NM(4124), SITE(173458)); ({ const Value t265622[] = {get(self, NM(203), SITE(173459))}; invoke(t265621, NM(4033), SITE(173460), t265622, uint32_t(1)); }); });
(void)({ const Value t265623 = get(self, NM(203), SITE(173461)); ({ const Value t265624[] = {get(self, NM(4125), SITE(173462))}; invoke(t265623, NM(4033), SITE(173463), t265624, uint32_t(1)); }); });
(void)({ const Value t265625 = get(self, NM(4125), SITE(173464)); ({ const Value t265626[] = {get(self, NM(4120), SITE(173465))}; invoke(t265625, NM(4033), SITE(173466), t265626, uint32_t(1)); }); });
(void)({ const Value t265627 = get(self, NM(4120), SITE(173467)); ({ const Value t265628[] = {get(self, NM(4127), SITE(173468))}; invoke(t265627, NM(4033), SITE(173469), t265628, uint32_t(1)); }); });
(void)({ const Value t265629 = get(self, NM(4127), SITE(173470)); ({ const Value t265630[] = {get(self, NM(4121), SITE(173471))}; invoke(t265629, NM(4033), SITE(173472), t265630, uint32_t(1)); }); });
(void)({ const Value t265631 = get(self, NM(4121), SITE(173473)); ({ const Value t265632[] = {get(self, NM(4128), SITE(173474))}; invoke(t265631, NM(4033), SITE(173475), t265632, uint32_t(1)); }); });
(void)({ const Value t265633 = get(self, NM(4128), SITE(173476)); ({ const Value t265634[] = {get(self, NM(4129), SITE(173477))}; invoke(t265633, NM(4033), SITE(173478), t265634, uint32_t(1)); }); });
(void)({ const Value t265635 = get(self, NM(4129), SITE(173479)); ({ const Value t265636[] = {get(self, NM(328), SITE(173480))}; invoke(t265635, NM(4033), SITE(173481), t265636, uint32_t(1)); }); });
(void)({ const Value t265637 = get(self, NM(4127), SITE(173482)); ({ const Value t265638[] = {get(self, NM(4122), SITE(173483))}; invoke(t265637, NM(4033), SITE(173484), t265638, uint32_t(1)); }); });
(void)({ const Value t265639 = get(self, NM(4122), SITE(173485)); ({ const Value t265640[] = {get(self, NM(4123), SITE(173486))}; invoke(t265639, NM(4033), SITE(173487), t265640, uint32_t(1)); }); });
(void)({ const Value t265641 = get(self, NM(4123), SITE(173488)); ({ const Value t265642[] = {get(self, NM(328), SITE(173489))}; invoke(t265641, NM(4033), SITE(173490), t265642, uint32_t(1)); }); });
(void)({ const Value t265643 = get(self, NM(328), SITE(173491)); ({ const Value t265644[] = {get(self, NM(137), SITE(173492))}; invoke(t265643, NM(4033), SITE(173493), t265644, uint32_t(1)); }); });
(void)({ const Value t265645 = get(self, NM(137), SITE(173494)); ({ const Value t265646[] = {get(self, NM(372), SITE(173495))}; invoke(t265645, NM(4033), SITE(173496), t265646, uint32_t(1)); }); });
for (Walk t265647(G.ABOVE_5363); t265647.next();) { const Value t265648 = listOf(t265647.now()); Value s2_110155 = element(t265648, 0.0); Value g_110156 = element(t265648, 1.0); Value side8_110157 = element(t265648, 2.0); Value dull_110158 = element(t265648, 3.0);
{
Value d_110159 = f19126(s2_110155, c2_110140); Value l_110160 = f19125(TX(14426), dull_110158, undefined, c2_110140); Value e_110161 = f19124(g_110156, c2_110140);
(void)({ const Value t265649 = get(self, NM(4129), SITE(173497)); ({ const Value t265650[] = {d_110159}; invoke(t265649, NM(4033), SITE(173498), t265650, uint32_t(1)); }); });
(void)({ const Value t265651 = d_110159; ({ const Value t265652[] = {l_110160}; invoke(t265651, NM(4033), SITE(173499), t265652, uint32_t(1)); }); });
(void)({ const Value t265653 = l_110160; ({ const Value t265654[] = {e_110161}; invoke(t265653, NM(4033), SITE(173500), t265654, uint32_t(1)); }); });
Value end2_110162 = e_110161;
if (truthy(get(c2_110140, NM(4051), SITE(173501)))) {
{
(void)(end2_110162 = ({ const Value t265655 = c2_110140; invoke(t265655, NM(4051), SITE(173502), nullptr, uint32_t(0)); }));
(void)({ const Value t265656 = side8_110157; set(get(end2_110162, NM(971), SITE(173503)), NM(114), t265656, SITE(173504)); t265656; });
(void)({ const Value t265657 = e_110161; ({ const Value t265658[] = {end2_110162}; invoke(t265657, NM(4033), SITE(173505), t265658, uint32_t(1)); }); });
}
}
(void)({ const Value t265659 = end2_110162; ({ const Value t265660[] = {get(self, NM(4073), SITE(173506))}; invoke(t265659, NM(4033), SITE(173507), t265660, uint32_t(1)); }); });
}
}
(void)({ const Value t265661 = get(self, NM(4073), SITE(173508)); ({ const Value t265662[] = {get(self, NM(328), SITE(173509))}; invoke(t265661, NM(4033), SITE(173510), t265662, uint32_t(1)); }); });
(void)({ const Value t265663 = self; invoke(t265663, NM(192), SITE(173511), nullptr, uint32_t(0)); });
return undefined;
}
// function 161477
Value w19142(const Call& c) { (void)c;   const Value g_110264 = c.fn->held_()[0]; const Value s2_110263 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266037 = g_110264; invoke(t266037, NM(3881), SITE(173880), nullptr, uint32_t(0)); });
(void)({ const Value t266038 = s2_110263; invoke(t266038, NM(3881), SITE(173881), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266036) { (void)t266036; 
} }
return undefined;
}
// function 162018
Value w19209(const Call& c) { (void)c;   const Value H7_110514 = c.fn->held_()[0];  Value a2_110524 = c[0]; Value b_110525 = c[1]; 
return Value(({ Value t266799 = element(H7_110514, get(a2_110524, NM(80), SITE(174584))); (num(t266799) - num(element(H7_110514, get(b_110525, NM(80), SITE(174585))))); }));
}
// way 162306
Value w19296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110759 = c[0]; Value f3_110760 = c[1]; 
if (truthy(({ const Value t267450 = get(f3_110760, NM(989), SITE(175038)); !truthy(t267450) ? t267450 : Value(!equal(who3_110759, TX(1971))); }))) {
return Value(array());
}
for (Walk t267451(get(f3_110760, NM(2074), SITE(175039))); t267451.next();) { Value l_110761 = t267451.now();
{
Value c2_110762 = ({ const Value t267452 = l_110761; ({ const Value t267453[] = {Value(function(w19297, "", 1, {who3_110759, self}, 2))}; invoke(t267452, NM(16), SITE(175040), t267453, uint32_t(1)); }); });
if (truthy(({ const Value t267454 = c2_110762; ({ const Value t267455[] = {Value(function(w19298, "", 1, {}, 2))}; invoke(t267454, NM(597), SITE(175041), t267455, uint32_t(1)); }); }))) {
return (truthy(get(f3_110760, NM(989), SITE(175043))) ? ({ const Value t267456 = c2_110762; ({ const Value t267457[] = {Value(function(w19299, "", 1, {}, 2))}; invoke(t267456, NM(16), SITE(175042), t267457, uint32_t(1)); }); }) : c2_110762);
}
}
}
return Value(array());
}
// step 163562
Value w19377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111264 = c[0]; Value t269040 = c[1]; if (t269040.undef()) t269040 = Value(object()); const Value t269041 = t269040; needObject(t269041); Value t269042 = get(t269041, NM(1266), SITE(176380)); if (t269042.undef()) t269042 = Value(true); Value strip6_111265 = t269042; Value t269043 = get(t269041, NM(680), SITE(176381)); if (t269043.undef()) t269043 = Value(false); Value race2_111266 = t269043; Value t269044 = get(t269041, NM(2527), SITE(176382)); if (t269044.undef()) t269044 = null; Value send2_111267 = t269044; Value t269045 = get(t269041, NM(1911), SITE(176383)); if (t269045.undef()) t269045 = Value(0.0); Value pos_111268 = t269045; Value t269046 = get(t269041, NM(296), SITE(176384)); if (t269046.undef()) t269046 = Value(0.0); Value v_111269 = t269046; 
(void)({ const Value t269047 = strip6_111265; set(self, NM(1266), t269047, SITE(176385)); t269047; });
(void)({ const Value t269048 = pos_111268; set(self, NM(81), t269048, SITE(176386)); t269048; });
(void)({ const Value t269049 = v_111269; set(self, NM(1110), t269049, SITE(176387)); t269049; });
Value T6_111270 = get(self, NM(3843), SITE(176388));
(void)({ const Value t269050 = T6_111270; invoke(t269050, NM(137), SITE(176389), nullptr, uint32_t(0)); });
Value w_111271 = get(T6_111270, NM(500), SITE(176390));
(void)({ const Value t269051 = self; const Value t269053 = get(t269051, NM(502), SITE(176391)); const Value t269054 = add(t269053, dt_111264); set(t269051, NM(502), t269054, SITE(176392)); t269054; });
(void)({ const Value t269055 = dt_111264; set(self, NM(1307), t269055, SITE(176393)); t269055; });
Value rate_111272 = ({ Value t269056 = get(get(T6_111270, NM(76), SITE(176394)), NM(746), SITE(176395)); f2023(w_111271, t269056, get(T6_111270, NM(488), SITE(176396))); });
(void)({ const Value t269058 = ({ const Value t269057[] = {get(T6_111270, NM(488), SITE(176397)), rate_111272, dt_111264}; call(G.clock2_1479, undefined, t269057, uint32_t(3)); }); set(T6_111270, NM(488), t269058, SITE(176398)); t269058; });
if ((!equal(get(self, NM(500), SITE(176399)), w_111271) || (std::fabs(({ Value t269059 = get(self, NM(123), SITE(176400)); (num(t269059) - num(get(T6_111270, NM(1911), SITE(176401)))); })) > 500.0))) {
{
(void)({ const Value t269060 = w_111271; set(self, NM(500), t269060, SITE(176402)); t269060; });
(void)({ const Value t269061 = get(T6_111270, NM(1911), SITE(176403)); set(self, NM(123), t269061, SITE(176404)); t269061; });
(void)({ const Value t269064 = ({ const Value t269062 = self; ({ const Value t269063[] = {w_111271, get(T6_111270, NM(1911), SITE(176405))}; invoke(t269062, NM(2909), SITE(176406), t269063, uint32_t(2)); }); }); set(self, NM(103), t269064, SITE(176407)); t269064; });
(void)({ const Value t269067 = ({ const Value t269065 = self; ({ const Value t269066[] = {w_111271}; invoke(t269065, NM(137), SITE(176408), t269066, uint32_t(1)); }); }); set(self, NM(212), t269067, SITE(176409)); t269067; });
(void)({ const Value t269069 = ({ const Value t269068[] = {get(self, NM(212), SITE(176410))}; construct(G.View_2396, t269068, uint32_t(1)); }); set(self, NM(603), t269069, SITE(176411)); t269069; });
(void)({ const Value t269072 = ({ const Value t269070[] = {({ const Value t269071[] = {w_111271}; call(G.siteOf_4402, undefined, t269071, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(176412)))))}; construct(G.Cast_4594, t269070, uint32_t(2)); }); set(self, NM(234), t269072, SITE(176413)); t269072; });
}
}
Value o_111273 = ({ const Value t269073 = get(T6_111270, NM(2461), SITE(176414)); ({ const Value t269074[] = {dt_111264, made(SHAPE(2674), {get(self, NM(103), SITE(176415)), Value(0.0), get(T6_111270, NM(488), SITE(176416)), rate_111272})}; invoke(t269073, NM(681), SITE(176417), t269074, uint32_t(2)); }); });
(void)({ const Value t269079 = ({ const bool t269078 = !truthy(get(self, NM(2355), SITE(176418))); !t269078 ? Value(t269078) : ({ const bool t269077 = !!truthy(race2_111266); t269077 ? Value(t269077) : ({ const Value t269075 = G.FAIR_5414; ({ const Value t269076[] = {get(get(T6_111270, NM(2461), SITE(176419)), NM(3173), SITE(176420))}; invoke(t269075, NM(443), SITE(176421), t269076, uint32_t(1)); }); }); }); }); set(self, NM(1259), t269079, SITE(176422)); t269079; });
Value h4_111274 = ({ const Value t269081 = ({ Obj* t269080 = object(4); copyInto(t269080, o_111273); t269080->put(NM(42), Value(0.0)); t269080->put(NM(674), Value(0.0)); t269080->put(NM(720), null); Value{t269080}; }); set(self, NM(501), t269081, SITE(176423)); t269081; });
if (truthy(get(self, NM(1259), SITE(176424)))) {
{
(void)({ const double t269096 = ({ const double t269095 = ({ const double t269094 = ({ const double t269093 = ({ const double t269092 = ({ const double t269091 = ({ const double t269090 = ({ const double t269089 = ({ const double t269088 = ({ const double t269087 = ({ const double t269086 = ({ const double t269085 = ({ const double t269084 = ({ const double t269083 = ({ const double t269082 = 0.0; set(h4_111274, NM(433), Value(t269082), SITE(176425)); t269082; }); set(h4_111274, NM(899), Value(t269083), SITE(176426)); t269083; }); set(h4_111274, NM(3170), Value(t269084), SITE(176427)); t269084; }); set(h4_111274, NM(1385), Value(t269085), SITE(176428)); t269085; }); set(h4_111274, NM(567), Value(t269086), SITE(176429)); t269086; }); set(h4_111274, NM(1817), Value(t269087), SITE(176430)); t269087; }); set(h4_111274, NM(767), Value(t269088), SITE(176431)); t269088; }); set(h4_111274, NM(754), Value(t269089), SITE(176432)); t269089; }); set(h4_111274, NM(2017), Value(t269090), SITE(176433)); t269090; }); set(h4_111274, NM(1278), Value(t269091), SITE(176434)); t269091; }); set(h4_111274, NM(1458), Value(t269092), SITE(176435)); t269092; }); set(h4_111274, NM(1262), Value(t269093), SITE(176436)); t269093; }); set(h4_111274, NM(534), Value(t269094), SITE(176437)); t269094; }); set(h4_111274, NM(1368), Value(t269095), SITE(176438)); t269095; }); set(h4_111274, NM(489), Value(t269096), SITE(176439)); t269096; });
(void)({ const double t269097 = Jmin(num(get(h4_111274, NM(1246), SITE(176440))), 0.25); set(h4_111274, NM(1246), Value(t269097), SITE(176441)); t269097; });
(void)({ const double t269099 = Jmin(num(({ const Value t269098 = get(h4_111274, NM(1277), SITE(176442)); truthy(t269098) ? t269098 : Value(0.0); })), 0.25); set(h4_111274, NM(1277), Value(t269099), SITE(176443)); t269099; });
(void)({ const Value t269101 = ({ const Value t269100[] = {get(h4_111274, NM(578), SITE(176444)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269100, uint32_t(3)); }); set(h4_111274, NM(578), t269101, SITE(176445)); t269101; });
(void)({ const double t269102 = 0.0; set(h4_111274, NM(271), Value(t269102), SITE(176446)); t269102; });
(void)({ const double t269103 = Jmin(num(get(h4_111274, NM(600), SITE(176447))), 4.0); set(h4_111274, NM(600), Value(t269103), SITE(176448)); t269103; });
(void)({ const double t269104 = 0.0; set(h4_111274, NM(1369), Value(t269104), SITE(176449)); t269104; });
(void)({ const double t269105 = Jmax(num(get(h4_111274, NM(531), SITE(176450))), 2500.0); set(h4_111274, NM(531), Value(t269105), SITE(176451)); t269105; });
}
}
if (truthy(get(self, NM(2355), SITE(176452)))) {
{
(void)({ const double t269106 = Jmin(Jmax(num(get(h4_111274, NM(489), SITE(176453))), 0.16), 0.3); set(h4_111274, NM(489), Value(t269106), SITE(176454)); t269106; });
(void)({ const double t269119 = ({ const double t269118 = ({ const double t269117 = ({ const double t269116 = ({ const double t269115 = ({ const double t269114 = ({ const double t269113 = ({ const double t269112 = ({ const double t269111 = ({ const double t269110 = ({ const double t269109 = ({ const double t269108 = ({ const double t269107 = 0.0; set(h4_111274, NM(1817), Value(t269107), SITE(176455)); t269107; }); set(h4_111274, NM(1369), Value(t269108), SITE(176456)); t269108; }); set(h4_111274, NM(271), Value(t269109), SITE(176457)); t269109; }); set(h4_111274, NM(433), Value(t269110), SITE(176458)); t269110; }); set(h4_111274, NM(3170), Value(t269111), SITE(176459)); t269111; }); set(h4_111274, NM(1385), Value(t269112), SITE(176460)); t269112; }); set(h4_111274, NM(567), Value(t269113), SITE(176461)); t269113; }); set(h4_111274, NM(1278), Value(t269114), SITE(176462)); t269114; }); set(h4_111274, NM(1458), Value(t269115), SITE(176463)); t269115; }); set(h4_111274, NM(1262), Value(t269116), SITE(176464)); t269116; }); set(h4_111274, NM(534), Value(t269117), SITE(176465)); t269117; }); set(h4_111274, NM(1368), Value(t269118), SITE(176466)); t269118; }); set(h4_111274, NM(1102), Value(t269119), SITE(176467)); t269119; });
(void)({ const double t269121 = ({ const double t269120 = G.FILM_5158; set(h4_111274, NM(767), Value(t269120), SITE(176468)); t269120; }); set(h4_111274, NM(2017), Value(t269121), SITE(176469)); t269121; });
(void)({ const double t269122 = 0.85; set(h4_111274, NM(754), Value(t269122), SITE(176470)); t269122; });
(void)({ const Value t269124 = ({ const Value t269123[] = {get(h4_111274, NM(578), SITE(176471)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269123, uint32_t(3)); }); set(h4_111274, NM(578), t269124, SITE(176472)); t269124; });
(void)({ const double t269125 = Jmin(num(get(h4_111274, NM(600), SITE(176473))), 4.0); set(h4_111274, NM(600), Value(t269125), SITE(176474)); t269125; });
(void)({ const double t269126 = Jmax(num(get(h4_111274, NM(531), SITE(176475))), 2500.0); set(h4_111274, NM(531), Value(t269126), SITE(176476)); t269126; });
}
}
if (truthy(({ const Value t269127 = strip6_111265; !truthy(t269127) ? t269127 : get(self, NM(4165), SITE(176477)); }))) {
{
(void)({ const bool t269128 = true; set(self, NM(1259), Value(t269128), SITE(176478)); t269128; });
for (Walk t269129(listed({TX(12050), TX(14611), TX(12051), TX(1952), TX(1965), TX(14612), TX(14613), TX(1276), TX(14614), TX(4923), TX(2765), TX(2330), TX(14615), TX(1810), TX(1821), TX(117), TX(1798), TX(14616), TX(3244), TX(79), TX(14617), TX(14618), TX(14619), TX(14620), TX(1668), TX(1950), TX(52)})); t269129.next();) { Value k_111276 = t269129.now();
if (truthy(element(h4_111274, k_111276))) {
(void)({ const double t269130 = 0.0; put(h4_111274, k_111276, Value(t269130)); t269130; });
}
}
(void)({ const double t269131 = 17.0; set(h4_111274, NM(490), Value(t269131), SITE(176479)); t269131; });
(void)({ const double t269132 = 900.0; set(h4_111274, NM(531), Value(t269132), SITE(176480)); t269132; });
(void)({ const double t269133 = 0.1; set(h4_111274, NM(641), Value(t269133), SITE(176481)); t269133; });
(void)({ const double t269134 = 1.0; set(h4_111274, NM(533), Value(t269134), SITE(176482)); t269134; });
(void)({ const double t269135 = 1.0; set(h4_111274, NM(565), Value(t269135), SITE(176483)); t269135; });
}
}
double aim3_111275 = ({ Value t269146 = ({ const Value t269136[] = {Value(({ double t269143 = ({ double t269141 = ({ double t269140 = ({ double t269139 = (1.0 - (0.75 * num(({ const Value t269137[] = {get(h4_111274, NM(489), SITE(176484)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t269137, uint32_t(3)); })))); (t269139 - (0.5 * num(({ const Value t269138[] = {get(h4_111274, NM(1278), SITE(176485)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t269138, uint32_t(3)); })))); }); (t269140 - (0.4 * num(get(h4_111274, NM(1368), SITE(176486))))); }); (t269141 - (0.5 * num(get(h4_111274, NM(534), SITE(176487))))); }); (t269143 - (0.35 * num(({ const Value t269142[] = {Value((-num(get(h4_111274, NM(490), SITE(176488))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t269142, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t269136, uint32_t(1)); }); (num(t269146) * num(({ const Value t269144[] = {Value(1.0), Value(0.8), ({ const Value t269145[] = {get(h4_111274, NM(1246), SITE(176489)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t269145, uint32_t(3)); })}; call(G.mix3_265, undefined, t269144, uint32_t(3)); }))); });
(void)({ const Value t269147 = self; const Value t269149 = get(t269147, NM(3120), SITE(176490)); const Value t269150 = add(t269149, Value(({ double t269151 = (Jmax(0.05, aim3_111275) - num(get(self, NM(3120), SITE(176491)))); (t269151 * (1.0 - std::exp(((-num(dt_111264)) / 20.0)))); }))); set(t269147, NM(3120), t269150, SITE(176492)); t269150; });
if (truthy(({ const Value t269156 = send2_111267; !truthy(t269156) ? t269156 : Value((Jmod(({ const Value t269152 = self; const double t269154 = num(get(t269152, NM(126), SITE(176493))); const double t269155 = (t269154 + 1.0); set(t269152, NM(126), Value(t269155), SITE(176494)); t269154; }), 10.0) == 0.0)); }))) {
(void)({ const Value t269157 = self; ({ const Value t269158[] = {send2_111267, strip6_111265}; invoke(t269157, NM(2342), SITE(176495), t269158, uint32_t(2)); }); });
}
return h4_111274;
}
// constructor 165618
Value w19587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112336 = c[0]; 
Value w_112337 = ({ const Value t271668 = construct(G.Sick_5491, nullptr, uint32_t(0)); set(self, NM(4), t271668, SITE(178804)); t271668; });
(void)({ const Value t271670 = ({ Obj* t271669 = object(7); t271669->put(NM(140), Value(1.4)); t271669->put(NM(4), Value(1.8)); t271669->put(NM(149), Value((num(get(c2_112336, NM(85), SITE(178805))) * 0.3))); t271669->put(NM(148), Value(((-num(get(c2_112336, NM(85), SITE(178806)))) * 0.3))); t271669->put(NM(83), TX(2743)); t271669->put(NM(1223), TX(14661)); copyInto(t271669, c2_112336); Value{t271669}; }); set(self, NM(186), t271670, SITE(178807)); t271670; });
(void)({ const Value t271672 = get(self, NM(186), SITE(178810)); Value t271671 = get(t271672, NM(2133), SITE(178808)); if (t271671.none()) { t271671 = Value((num(get(c2_112336, NM(85), SITE(178811))) * 0.3)); set(t271672, NM(2133), t271671, SITE(178809)); } t271671; });
(void)({ const Value t271673 = get(get(self, NM(186), SITE(178812)), NM(2133), SITE(178813)); set(self, NM(2133), t271673, SITE(178814)); t271673; });
(void)({ const Value t271674 = w_112337; ({ const Value t271675[] = {get(self, NM(186), SITE(178815))}; invoke(t271674, NM(1137), SITE(178816), t271675, uint32_t(1)); }); });
Value L5_112338 = ({ const Value t271677 = ({ const Value t271676 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(w_112337, NM(767), t271676, SITE(178817)); t271676; }); set(self, NM(207), t271677, SITE(178818)); t271677; });
(void)({ const double t271678 = 0.0; set(L5_112338, NM(296), Value(t271678), SITE(178819)); t271678; });
(void)({ const double t271679 = 0.0; set(L5_112338, NM(578), Value(t271679), SITE(178820)); t271679; });
(void)({ const Value t271680 = null; set(self, NM(481), t271680, SITE(178821)); t271680; });
(void)({ const Value t271681 = listed({w_112337, made(SHAPE(2500), {Value(0.0), Value(0.0)})}); set(self, NM(667), t271681, SITE(178822)); t271681; });
(void)({ const double t271682 = 0.0; set(self, NM(126), Value(t271682), SITE(178823)); t271682; });
(void)({ const double t271683 = 0.0; set(self, NM(2528), Value(t271683), SITE(178824)); t271683; });
(void)({ const double t271684 = 9.0; set(self, NM(2334), Value(t271684), SITE(178825)); t271684; });
return self;
}
// function 166617
Value w19669(const Call& c) { (void)c;     Value a2_112721 = c[0]; Value b_112722 = c[1]; 
return Value(({ Value t273103 = get(a2_112721, NM(103), SITE(180164)); (num(t273103) - num(get(b_112722, NM(103), SITE(180165)))); }));
}
// rare 166702
Value w19676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_112739 = ({ const Value t273215 = ({ Value t273212; t273212 = ({ const Value t273213 = get(self, NM(3849), SITE(180307)); const Value t273214 = get(t273213, NM(2430), SITE(180308)); if (t273214.none()) goto L273211; call(t273214, t273213, nullptr, uint32_t(0)); }); L273211: t273212; }); truthy(t273215) ? t273215 : Value(object()); });
return Value((less(({ const Value t273216 = get(c2_112739, NM(678), SITE(180309)); truthy(t273216) ? t273216 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t273217 = get(c2_112739, NM(2002), SITE(180310)); truthy(t273217) ? t273217 : Value(0.0); }), Value(380.0), 1)));
}
// thirsty 167353
Value w19736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112944 = c[0]; 
Value n3_112945 = ({ const Value t274215 = get(self, NM(500), SITE(181583)); ({ const Value t274216[] = {add(get(self, NM(1911), SITE(181584)), Value(200.0)), TX(54)}; invoke(t274215, NM(682), SITE(181585), t274216, uint32_t(2)); }); }); Value dry6_112946 = ({ Value t274218; t274218 = ({ const Value t274220 = get(({ const Value t274219 = get(self, NM(3849), SITE(181586)); invoke(t274219, NM(4189), SITE(181587), nullptr, uint32_t(0)); }), NM(2536), SITE(181588)); if (t274220.none()) goto L274217; get(t274220, NM(710), SITE(181589)); }); L274217: t274218; });
if (truthy(n3_112945)) {
{
double far8_112947 = ({ Value t274221 = get(n3_112945, NM(103), SITE(181590)); (num(t274221) - num(get(self, NM(1911), SITE(181591)))); });
if ((!(({ Value t274222 = get(self, NM(502), SITE(181592)); (num(t274222) - num(get(self, NM(4229), SITE(181593)))); }) < 60.0) || ((far8_112947 < 1500.0) && less(get(self, NM(4230), SITE(181594)), Value(1500.0), 1)))) {
(void)({ const Value t274223 = get(self, NM(502), SITE(181595)); set(self, NM(4229), t274223, SITE(181596)); t274223; });
}
(void)({ const double t274224 = far8_112947; set(self, NM(4230), Value(t274224), SITE(181597)); t274224; });
if ((({ Value t274225 = get(self, NM(502), SITE(181598)); (num(t274225) - num(get(self, NM(4229), SITE(181599)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_112945) ? listed({(truthy(dry6_112946) ? glue({TX(14732), ({ const Value t274226[] = {Value(({ Value t274227 = get(n3_112945, NM(103), SITE(181600)); (num(t274227) - num(get(self, NM(1911), SITE(181601)))); }))}; call(d_112944, undefined, t274226, uint32_t(1)); })}) : glue({TX(14733), ({ const Value t274228[] = {Value(({ Value t274229 = get(n3_112945, NM(103), SITE(181602)); (num(t274229) - num(get(self, NM(1911), SITE(181603)))); }))}; call(d_112944, undefined, t274228, uint32_t(1)); })})), (truthy(dry6_112946) ? TX(5299) : TX(2))}) : null);
}
// function 167658
Value w19770(const Call& c) { (void)c;     Value a2_113194 = c[0]; Value b_113195 = c[1]; 
return add(a2_113194, b_113195);
}
// cell3 167774
double f19782(Value q2_113235, double tight2_113231) { 
return (equal(element(q2_113235, 0.0), TX(5456)) ? (56.0 - (tight2_113231 / 2.0)) : ((equal(element(q2_113235, 0.0), TX(5448)) || equal(element(q2_113235, 0.0), TX(5457))) ? 38.0 : (52.0 - (tight2_113231 * 1.25))));
}
// function 169093
Value w19926(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113805 = c.fn->held_()[0];  Value c2_113811 = c[0]; 
return ({ const Value t276695 = self; ({ const Value t276696[] = {p_113805, c2_113811}; invoke(t276695, NM(1750), SITE(184103), t276696, uint32_t(2)); }); });
}
// clamp38 169165
Value w19932(const Call& c) { (void)c;     Value x_113831 = c[0]; Value t276766 = c[1]; if (t276766.undef()) t276766 = Value(0.0); Value a2_113832 = t276766; Value t276767 = c[2]; if (t276767.undef()) t276767 = Value(1.0); Value b_113833 = t276767; 
return (less(x_113831, a2_113832, 0) ? a2_113832 : (less(x_113831, b_113833, 1) ? b_113833 : x_113831));
}
// add 169870
Value w19972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114062 = c[0]; Value q2_114063 = c[1]; 
if (truthy(({ const Value t277534 = ({ const Value t277533 = get(self, NM(3991), SITE(184911)); truthy(t277533) ? t277533 : ({ const Value t277531 = get(self, NM(1625), SITE(184912)); ({ const Value t277532[] = {no_114062}; invoke(t277531, NM(84), SITE(184913), t277532, uint32_t(1)); }); }); }); truthy(t277534) ? t277534 : Value(less(lengthOf(get(self, NM(117), SITE(184914)), SITE(184915)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114064 = get(self, NM(790), SITE(184916)); Value k_114065 = (truthy(({ const Value t277539 = ({ const Value t277535[] = {get(q2_114063, NM(152), SITE(184918))}; call(G.isCar_1596, undefined, t277535, uint32_t(1)); }); !truthy(t277539) ? t277539 : ({ const bool t277538 = (!equal(get(q2_114063, NM(152), SITE(184919)), TX(176)) && !equal(get(q2_114063, NM(152), SITE(184920)), TX(185))); t277538 ? Value(t277538) : ({ const Value t277536 = G.REAR3_5626; ({ const Value t277537[] = {get(q2_114063, NM(148), SITE(184921))}; invoke(t277536, NM(72), SITE(184922), t277537, uint32_t(1)); }); }); }); })) ? get(q2_114063, NM(152), SITE(184917)) : TX(139)); Value rear2_114066 = ((equal(k_114065, TX(176)) || equal(k_114065, TX(185))) ? get(q2_114063, NM(148), SITE(184923)) : TX(2));
(void)({ const Value t277540 = Value(array()); set(T6_114064, NM(117), t277540, SITE(184924)); t277540; });
Value s2_114067 = ({ const Value t277541[] = {get(q2_114063, NM(103), SITE(184925)), Value((num(get(get(self, NM(1556), SITE(184926)), NM(486), SITE(184927))) - 500.0)), add(({ Value t277542 = get(get(self, NM(1556), SITE(184928)), NM(486), SITE(184929)); add(t277542, get(get(self, NM(1556), SITE(184930)), NM(85), SITE(184931))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t277541, uint32_t(3)); }); Value o_114068 = ({ const Value t277543 = T6_114064; ({ const Value t277544[] = {s2_114067, Value(1.0), ({ const Value t277545 = get(T6_114064, NM(4), SITE(184932)); ({ const Value t277546[] = {s2_114067, Value(12.0)}; invoke(t277545, NM(81), SITE(184933), t277546, uint32_t(2)); }); }), Value(0.0), null, listed({k_114065, Value(1.0), Value(1.0), null}), Value(function(w19973, "", 1, {rear2_114066, k_114065, q2_114063}, 2))}; invoke(t277543, NM(307), SITE(184934), t277544, uint32_t(7)); }); });
if (!truthy(o_114068)) {
return null;
}
(void)({ const Value t277549 = (truthy(({ const Value t277547 = G.LOAD_5627; ({ const Value t277548[] = {get(q2_114063, NM(818), SITE(184936))}; invoke(t277547, NM(72), SITE(184937), t277548, uint32_t(1)); }); })) ? get(q2_114063, NM(818), SITE(184935)) : null); set(o_114068, NM(818), t277549, SITE(184938)); t277549; });
(void)({ const Value t277550 = no_114062; set(o_114068, NM(80), t277550, SITE(184939)); t277550; });
(void)({ const Value t277551 = global(NM(50), SITE(184940)); ({ const Value t277552[] = {o_114068, made(SHAPE(2779), {no_114062, Value(true), get(q2_114063, NM(8), SITE(184941)), Value(0.0), get(q2_114063, NM(4), SITE(184942)), get(q2_114063, NM(2010), SITE(184943)), Value(0.0), s2_114067, get(q2_114063, NM(8), SITE(184944)), Value((({ Value t277554 = get(q2_114063, NM(8), SITE(184946)); less(t277554, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t277553 = get(q2_114063, NM(8), SITE(184945)); (num(t277553) / G.LANE_288); })) : 0.0)), get(q2_114063, NM(8), SITE(184947)), get(q2_114063, NM(296), SITE(184948)), Value(0.0), get(q2_114063, NM(296), SITE(184949)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114063, NM(296), SITE(184950)), get(self, NM(502), SITE(184951))})}; invoke(t277551, NM(55), SITE(184952), t277552, uint32_t(2)); }); });
(void)({ const Value t277555[] = {o_114068, s2_114067, get(q2_114063, NM(8), SITE(184953)), get(q2_114063, NM(296), SITE(184954))}; call(G.blank3_5622, undefined, t277555, uint32_t(4)); });
(void)({ const Value t277556 = get(self, NM(1625), SITE(184955)); ({ const Value t277557[] = {no_114062, o_114068}; invoke(t277556, NM(76), SITE(184956), t277557, uint32_t(2)); }); });
(void)({ const Value t277558 = get(self, NM(117), SITE(184957)); ({ const Value t277559[] = {o_114068}; invoke(t277558, NM(2), SITE(184958), t277559, uint32_t(1)); }); });
return o_114068;
}
// function 170035
Value w19989(const Call& c) { (void)c;     Value p2_114120 = c[0]; 
return get(p2_114120, NM(495), SITE(185182));
}
// signed 170992
Value w20030(const Call& c) { (void)c;     Value x_114281 = c[0]; 
return Value(equal(get(get(x_114281, NM(550), SITE(185850)), NM(2206), SITE(185851)), TX(1679)));
}
// log 171116
Value w20066(const Call& c) { (void)c;     Value x_114315 = c[0]; Value k_114316 = c[1]; 
return (equal(k_114316, TX(3554)) ? TX(15051) : TX(15052));
}
// lines 171368
Value w20144(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15375)}), listed({TX(2649), TX(15376), TX(15377)}), listed({TX(2), TX(15378)}), listed({TX(2649), TX(15379), TX(6775)}), listed({TX(2649), TX(15380), TX(6775)}), listed({TX(2649), TX(15381), TX(15382)})});
}
// given 172481
Value w20341(const Call& c) { (void)c;      
return TX(2);
}
// coatOf2 172698
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114691 = c[0]; 
return ({ const Value t278667 = get(c2_114691, NM(1223), SITE(186339)); !t278667.none() ? t278667 : ({ const Value t278666[] = {Value(7.0), get(c2_114691, NM(495), SITE(186340)), get(c2_114691, NM(80), SITE(186341))}; call(G.coatFor_5794, undefined, t278666, uint32_t(3)); }); });
}
// function 173140
Value w20479(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114851 = c[0]; 
return ({ const Value t278993 = ({ const Value t278992[] = {q2_114851}; call(G.q4_5870, undefined, t278992, uint32_t(1)); }); !truthy(t278993) ? t278993 : get(q2_114851, NM(174), SITE(186569)); });
}
// text 173313
Value w20514(const Call& c) { (void)c;      
return TX(15954);
}
// title 173316
Value w20524(const Call& c) { (void)c;      
return TX(15962);
}
// function 173328
Value w20556(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114925 = c.fn->held_()[0];  Value c2_114926 = c[0]; 
return ({ const Value t279120 = ({ const Value t279119 = ({ const Value t279117[] = {s2_114925, c2_114926}; call(G.fit2_5884, undefined, t279117, uint32_t(2)); }); !truthy(t279119) ? t279119 : Value(equal(get(({ Value t279118 = G.CARS6_5716; element(t279118, get(c2_114926, NM(495), SITE(186677))); }), NM(83), SITE(186678)), TX(2743))); }); !truthy(t279120) ? t279120 : Value(less(get(get(c2_114926, NM(1844), SITE(186679)), NM(12), SITE(186680)), Value(20.0), 1)); });
}
// finalNote 174261
Value w20693(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115252 = c[0]; Value f3_115253 = c[1]; Value who3_115254 = c[2]; 
Value k_115255 = ({ Value t280383 = G.CARS6_5716; element(t280383, get(c2_115252, NM(495), SITE(187633))); }); Value best2_115256 = (less(get(k_115255, NM(870), SITE(187635)), Value(0.02), 1) ? get(k_115255, NM(2139), SITE(187634)) : Value(1.0));
if (truthy(get(c2_115252, NM(2050), SITE(187636)))) {
return (!equal(best2_115256, f3_115253) ? TX(16214) : (equal(f3_115253, Value(1.0)) ? TX(16215) : glue({TX(16216), ({ const Value t280384[] = {get(k_115255, NM(870), SITE(187637))}; call(G.sec5_5707, undefined, t280384, uint32_t(1)); }), TX(2938)})));
}
return (equal(who3_115254, TX(3153)) ? element(made(SHAPE(2829), {TX(16217), TX(16218), TX(16219)}), f3_115253) : element(made(SHAPE(2829), {glue({TX(16220), ({ const Value t280385[] = {get(c2_115252, NM(495), SITE(187638)), (equal(({ const Value t280386[] = {get(c2_115252, NM(495), SITE(187639))}; call(G.bodyOf_127, undefined, t280386, uint32_t(1)); }), Value(12.0)) ? TX(16221) : TX(16222)), TX(16223)}; call(G.by2_5733, undefined, t280385, uint32_t(3)); }), TX(16224)}), TX(16225), TX(16226)}), f3_115253));
}
// skyAt 174304
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value e_115268 = c[0]; 
Value k_115269 = get(e_115268, NM(602), SITE(187662));
return ({ const Value t280412 = k_115269; !truthy(t280412) ? t280412 : made(SHAPE(618), {(truthy(get(e_115268, NM(754), SITE(187664))) ? TX(12037) : get(k_115269, NM(4), SITE(187663))), ({ const Value t280408[] = {Value(Jmod(num(({ Value t280411 = get(k_115269, NM(140), SITE(187665)); add(t280411, Value(({ Value t280410 = get(k_115269, NM(681), SITE(187666)); (num(t280410) * num((truthy(get(e_115268, NM(1168), SITE(187673))) ? Value(({ double t280409 = Jmax(0.0, (num(get(e_115268, NM(15), SITE(187667))) - 1.0)); (t280409 + (((equal(get(e_115268, NM(1221), SITE(187668)), TX(3354)) && less(get(e_115268, NM(2325), SITE(187669)), Value(1.0), 0)) && !truthy(get(e_115268, NM(1437), SITE(187670)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_115268, NM(2088), SITE(187671)), SITE(187672))))); }))); })), 24.0))}; call(G.r2_5702, undefined, t280408, uint32_t(1)); })}); });
}
// week 175419
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115410 = c[0]; 
Value g_115411 = Value(array()); Value ev_115412 = f5861(s2_115410); Value show4_115413 = ({ const Value t280697 = ({ const Value t280695 = ev_115412; ({ const Value t280696[] = {Value(function(w20771, "", 1, {s2_115410}, 2))}; invoke(t280695, NM(16), SITE(187948), t280696, uint32_t(1)); }); }); ({ const Value t280698[] = {Value(function(w20772, "", 1, {}, 2))}; invoke(t280697, NM(70), SITE(187949), t280698, uint32_t(1)); }); }); Value refs_115414 = ({ const Value t280699[] = {s2_115410}; call(G.refsOf_5957, undefined, t280699, uint32_t(1)); }); Value fits3_115415 = Value(function(w20773, "fits3", 1, {refs_115414, s2_115410}, 2));
if (truthy(get(s2_115410, NM(244), SITE(187950)))) {
(void)({ const Value t280700 = g_115411; ({ const Value t280701[] = {made(SHAPE(848), {get(get(s2_115410, NM(244), SITE(187951)), NM(107), SITE(187952)), get(get(s2_115410, NM(244), SITE(187953)), NM(39), SITE(187954)), listed({({ const Value t280702[] = {element(get(get(s2_115410, NM(244), SITE(187955)), NM(60), SITE(187956)), 0.0), listed({TX(1320), Value(1.0)}), ({ Obj* t280703 = object(3); copyInto(t280703, (less(({ const Value t280706[] = {s2_115410}; call(G.sitPay_5883, undefined, t280706, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2838), {Value((-num(({ const Value t280704[] = {s2_115410}; call(G.sitPay_5883, undefined, t280704, uint32_t(1)); }))))}) : made(SHAPE(2831), {({ const Value t280705[] = {s2_115410}; call(G.sitPay_5883, undefined, t280705, uint32_t(1)); })}))); t280703->put(NM(742), element(get(get(s2_115410, NM(244), SITE(187957)), NM(60), SITE(187958)), 1.0)); t280703->put(NM(442), ((equal(get(get(s2_115410, NM(244), SITE(187987)), NM(152), SITE(187988)), TX(3043)) && ({ Value t280718 = get(s2_115410, NM(2105), SITE(187989)); less(t280718, Value((-num(({ const Value t280717[] = {s2_115410}; call(G.sitPay_5883, undefined, t280717, uint32_t(1)); })))), 0); })) ? TX(3525) : (truthy(({ const bool t280716 = equal(get(get(s2_115410, NM(244), SITE(187984)), NM(152), SITE(187985)), TX(16111)); !t280716 ? Value(t280716) : get(s2_115410, NM(2269), SITE(187986)); })) ? TX(3616) : (truthy(({ const Value t280715 = ({ const Value t280713 = listed({TX(4931), TX(1399), TX(13594), TX(16136), TX(765), TX(768)}); ({ const Value t280714[] = {get(get(s2_115410, NM(244), SITE(187980)), NM(152), SITE(187981))}; invoke(t280713, NM(443), SITE(187982), t280714, uint32_t(1)); }); }); !truthy(t280715) ? t280715 : Value(!truthy(get(s2_115410, NM(2172), SITE(187983)))); })) ? TX(3198) : ((((((equal(get(get(s2_115410, NM(244), SITE(187965)), NM(152), SITE(187966)), TX(3369)) && less(get(s2_115410, NM(2105), SITE(187967)), Value(5.0), 0)) || (equal(get(get(s2_115410, NM(244), SITE(187968)), NM(152), SITE(187969)), TX(178)) && less(get(s2_115410, NM(2105), SITE(187970)), Value(120.0), 0))) || (equal(get(get(s2_115410, NM(244), SITE(187971)), NM(152), SITE(187972)), TX(966)) && less(get(s2_115410, NM(2105), SITE(187973)), Value(60.0), 0))) || (equal(get(get(s2_115410, NM(244), SITE(187974)), NM(152), SITE(187975)), TX(1101)) && less(get(s2_115410, NM(2105), SITE(187976)), Value(90.0), 0))) || (equal(get(get(s2_115410, NM(244), SITE(187977)), NM(152), SITE(187978)), TX(3069)) && less(get(s2_115410, NM(2105), SITE(187979)), Value(400.0), 0))) ? TX(3525) : (truthy(({ const Value t280712 = ({ const Value t280708 = ({ Value t280707 = G.SITS4_5885; element(t280707, get(get(s2_115410, NM(244), SITE(187959)), NM(152), SITE(187960))); }); ({ const Value t280709[] = {s2_115410}; invoke(t280708, NM(1328), SITE(187961), t280709, uint32_t(1)); }); }); truthy(t280712) ? t280712 : ({ const Value t280710 = listed({TX(1071), TX(16111), TX(16112)}); ({ const Value t280711[] = {get(get(s2_115410, NM(244), SITE(187962)), NM(152), SITE(187963))}; invoke(t280710, NM(443), SITE(187964), t280711, uint32_t(1)); }); }); })) ? TX(2) : TX(16113))))))); Value{t280703}; })}; call(G.ch_5962, undefined, t280702, uint32_t(3)); }), ({ const Value t280719[] = {element(get(get(s2_115410, NM(244), SITE(187990)), NM(129), SITE(187991)), 0.0), listed({TX(1320), Value(0.0)}), made(SHAPE(850), {element(get(get(s2_115410, NM(244), SITE(187992)), NM(129), SITE(187993)), 1.0)})}; call(G.ch_5962, undefined, t280719, uint32_t(3)); })})})}; invoke(t280700, NM(2), SITE(187994), t280701, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_115410, NM(2143), SITE(187995)), SITE(187996)))) {
(void)({ const Value t280720 = g_115411; ({ const Value t280721[] = {made(SHAPE(848), {glue({TX(16278), ({ const Value t280722[] = {({ Value t280724; t280724 = ({ const Value t280725 = element(get(s2_115410, NM(1508), SITE(187997)), 0.0); if (t280725.none()) goto L280723; get(t280725, NM(495), SITE(187998)); }); L280723: t280724; })}; call(G.ride5_5731, undefined, t280722, uint32_t(1)); })}), TX(16279), ({ Arr* t280726 = array(2); spread(t280726, ({ const Value t280727 = get(s2_115410, NM(2143), SITE(187999)); ({ const Value t280728[] = {Value(function(w20775, "", 2, {s2_115410}, 2))}; invoke(t280727, NM(16), SITE(188000), t280728, uint32_t(1)); }); })); t280726->push(({ const Value t280729[] = {TX(16280), listed({TX(16281)})}; call(G.ch_5962, undefined, t280729, uint32_t(2)); })); Value{t280726}; })})}; invoke(t280720, NM(2), SITE(188001), t280721, uint32_t(1)); }); });
}
for (Walk t280730(listed({TX(3235), TX(3234)})); t280730.next();) { Value day17_115423 = t280730.now();
{
Value l_115424 = ({ const Value t280731 = show4_115413; ({ const Value t280732[] = {Value(function(w20776, "", 1, {day17_115423}, 2))}; invoke(t280731, NM(70), SITE(188002), t280732, uint32_t(1)); }); }); Value ok2_115425 = ({ const Value t280733 = l_115424; ({ const Value t280734[] = {fits3_115415}; invoke(t280733, NM(70), SITE(188003), t280734, uint32_t(1)); }); }); double rest5_115426 = ({ Value t280735 = lengthOf(l_115424, SITE(188004)); (num(t280735) - num(lengthOf(ok2_115425, SITE(188005)))); });
if (truthy(lengthOf(l_115424, SITE(188006)))) {
(void)({ const Value t280736 = g_115411; ({ const Value t280737[] = {made(SHAPE(848), {day17_115423, (truthy(lengthOf(ok2_115425, SITE(188008))) ? (truthy(({ const double t280738 = rest5_115426; !truthy(t280738) ? Value(t280738) : Value(equal(day17_115423, TX(3234))); })) ? glue({Value(rest5_115426), TX(16282)}) : TX(2)) : (truthy(lengthOf(refs_115414, SITE(188007))) ? TX(16283) : TX(16284))), ({ const Value t280739 = ok2_115425; ({ const Value t280740[] = {Value(function(w20777, "", 1, {s2_115410, refs_115414}, 2))}; invoke(t280739, NM(16), SITE(188009), t280740, uint32_t(1)); }); })})}; invoke(t280736, NM(2), SITE(188010), t280737, uint32_t(1)); }); });
} else {
(void)({ const Value t280741 = g_115411; ({ const Value t280742[] = {made(SHAPE(848), {day17_115423, TX(16285), Value(array())})}; invoke(t280741, NM(2), SITE(188011), t280742, uint32_t(1)); }); });
}
}
}
(void)({ const Value t280743 = g_115411; ({ const Value t280744[] = {made(SHAPE(848), {TX(3123), glue({get(s2_115410, NM(2172), SITE(188012)), TX(16179)}), ({ Arr* t280745 = array(5); t280745->push(({ const Value t280746[] = {TX(16286), listed({TX(5198)}), made(SHAPE(2839), {({ const Value t280747[] = {s2_115410}; call(G.shiftPay_5818, undefined, t280747, uint32_t(1)); }), add((truthy(get(s2_115410, NM(2269), SITE(188013))) ? TX(2) : TX(16287)), TX(16288)), Value(1.0), (less(get(s2_115410, NM(2267), SITE(188014)), Value(3.0), 3) ? TX(16289) : TX(2))})}; call(G.ch_5962, undefined, t280746, uint32_t(3)); })); spread(t280745, ({ const Value t280750 = ({ const Value t280748 = get(s2_115410, NM(1508), SITE(188015)); ({ const Value t280749[] = {Value(function(w20781, "", 1, {}, 2))}; invoke(t280748, NM(70), SITE(188016), t280749, uint32_t(1)); }); }); ({ const Value t280751[] = {Value(function(w20782, "", 1, {}, 2))}; invoke(t280750, NM(16), SITE(188017), t280751, uint32_t(1)); }); })); spread(t280745, ({ const Value t280754 = ({ const Value t280752 = get(s2_115410, NM(1508), SITE(188018)); ({ const Value t280753[] = {Value(function(w20783, "", 1, {s2_115410}, 2))}; invoke(t280752, NM(70), SITE(188019), t280753, uint32_t(1)); }); }); ({ const Value t280755[] = {Value(function(w20784, "", 1, {}, 2))}; invoke(t280754, NM(16), SITE(188020), t280755, uint32_t(1)); }); })); spread(t280745, ({ const Value t280758 = ({ const Value t280756 = get(s2_115410, NM(1508), SITE(188021)); ({ const Value t280757[] = {Value(function(w20785, "", 1, {s2_115410}, 2))}; invoke(t280756, NM(70), SITE(188022), t280757, uint32_t(1)); }); }); ({ const Value t280759[] = {Value(function(w20786, "", 1, {}, 2))}; invoke(t280758, NM(16), SITE(188023), t280759, uint32_t(1)); }); })); spread(t280745, (truthy(({ const Value t280774 = lengthOf(get(s2_115410, NM(695), SITE(188042)), SITE(188043)); truthy(t280774) ? t280774 : ({ const Value t280772 = get(s2_115410, NM(1508), SITE(188044)); ({ const Value t280773[] = {Value(function(w20787, "", 1, {}, 2))}; invoke(t280772, NM(73), SITE(188045), t280773, uint32_t(1)); }); }); })) ? listed({({ const Value t280760[] = {(truthy(lengthOf(get(s2_115410, NM(695), SITE(188025)), SITE(188026))) ? ({ const Value t280761[] = {element(get(s2_115410, NM(695), SITE(188024)), 0.0)}; call(G.jobName_5866, undefined, t280761, uint32_t(1)); }) : TX(16290)), listed({TX(3061)}), ({ Obj* t280762 = object(4); copyInto(t280762, (truthy(lengthOf(get(s2_115410, NM(695), SITE(188029)), SITE(188030))) ? made(SHAPE(2831), {get(element(get(s2_115410, NM(695), SITE(188027)), 0.0), NM(1075), SITE(188028))}) : Value(object()))); t280762->put(NM(742), (less(lengthOf(get(s2_115410, NM(695), SITE(188039)), SITE(188040)), Value(1.0), 1) ? glue({TX(16291), ({ const Value t280763[] = {({ const Value t280764[] = {element(get(s2_115410, NM(695), SITE(188031)), 1.0)}; call(G.jobName_5866, undefined, t280764, uint32_t(1)); })}; call(G.low6_5780, undefined, t280763, uint32_t(1)); }), TX(2834), ({ const Value t280765[] = {get(element(get(s2_115410, NM(695), SITE(188032)), 1.0), NM(1075), SITE(188033))}; call(G.money_5705, undefined, t280765, uint32_t(1)); }), TX(2883)}) : (truthy(lengthOf(get(s2_115410, NM(695), SITE(188037)), SITE(188038))) ? TX(16292) : glue({TX(16293), ({ const Value t280766[] = {({ Value t280768; t280768 = ({ const Value t280771 = ({ const Value t280769 = get(s2_115410, NM(1508), SITE(188034)); ({ const Value t280770[] = {Value(function(w20788, "", 1, {}, 2))}; invoke(t280769, NM(208), SITE(188035), t280770, uint32_t(1)); }); }); if (t280771.none()) goto L280767; get(t280771, NM(495), SITE(188036)); }); L280767: t280768; })}; call(G.ride5_5731, undefined, t280766, uint32_t(1)); }), TX(2883)})))); t280762->put(NM(2172), Value(1.0)); t280762->put(NM(442), (truthy(get(s2_115410, NM(2172), SITE(188041))) ? TX(2) : TX(3198))); Value{t280762}; })}; call(G.go_5963, undefined, t280760, uint32_t(3)); })}) : Value(array()))); Value{t280745}; })})}; invoke(t280743, NM(2), SITE(188046), t280744, uint32_t(1)); }); });
{
Value q2_115440 = ({ const Value t280775 = G.WAY6_5972; ({ const Value t280776[] = {s2_115410}; invoke(t280775, NM(1820), SITE(188047), t280776, uint32_t(1)); }); });
if (truthy(q2_115440)) {
(void)({ const Value t280777 = g_115411; ({ const Value t280778[] = {made(SHAPE(848), {get(q2_115440, NM(107), SITE(188048)), get(q2_115440, NM(39), SITE(188049)), listed({({ const Value t280779[] = {get(q2_115440, NM(680), SITE(188050)), listed({TX(3296)}), made(SHAPE(850), {glue({get(q2_115440, NM(576), SITE(188051)), TX(16294)})})}; call(G.go_5963, undefined, t280779, uint32_t(3)); })})})}; invoke(t280777, NM(2), SITE(188052), t280778, uint32_t(1)); }); });
}
}
for (Walk t280780(get(s2_115410, NM(2144), SITE(188053))); t280780.next();) { Value p_115441 = t280780.now();
(void)({ const Value t280781 = g_115411; ({ const Value t280782[] = {made(SHAPE(848), {({ const Value t280783[] = {get(p_115441, NM(1625), SITE(188054))}; call(G.cap3_5779, undefined, t280783, uint32_t(1)); }), glue({get(p_115441, NM(39), SITE(188055)), TX(3037), get(p_115441, NM(219), SITE(188056)), TX(2936), get(p_115441, NM(1320), SITE(188057)), TX(16295), get(p_115441, NM(1081), SITE(188058)), TX(3037), ({ const Value t280784[] = {Value(({ Value t280785 = get(p_115441, NM(1075), SITE(188059)); (num(t280785) - num(get(p_115441, NM(145), SITE(188060)))); }))}; call(G.money_5705, undefined, t280784, uint32_t(1)); }), TX(2883)}), Value(array())})}; invoke(t280781, NM(2), SITE(188061), t280782, uint32_t(1)); }); });
}
(void)({ const Value t280786 = g_115411; ({ const Value t280787[] = {made(SHAPE(845), {TX(2), listed({({ const Value t280788[] = {(({ Value t280789 = get(s2_115410, NM(2120), SITE(188062)); less(t280789, Value(G.WEEKS_5699), 3); }) ? TX(3939) : TX(3940)), listed({TX(3165)}), ({ Obj* t280790 = object(3); t280790->put(NM(742), ({ const Value t280796 = ({ const Value t280794 = listed({(!truthy(get(s2_115410, NM(2269), SITE(188063))) ? TX(16296) : TX(2)), ({ const Value t280792 = ({ const Value t280791[] = {s2_115410}; call(G.weekText_5905, undefined, t280791, uint32_t(1)); }); ({ const Value t280793[] = {TX(2834)}; invoke(t280792, NM(17), SITE(188064), t280793, uint32_t(1)); }); })}); ({ const Value t280795[] = {global(NM(332), SITE(188065))}; invoke(t280794, NM(70), SITE(188066), t280795, uint32_t(1)); }); }); ({ const Value t280797[] = {TX(67)}; invoke(t280796, NM(17), SITE(188067), t280797, uint32_t(1)); }); })); t280790->put(NM(2175), Value(true)); copyInto(t280790, ({ const Value t280798[] = {({ const Value t280799[] = {({ const Value t280801 = ({ const Value t280800[] = {s2_115410}; call(G.weekSum_5904, undefined, t280800, uint32_t(1)); }); ({ const Value t280802[] = {Value(function(w20789, "", 1, {}, 2))}; invoke(t280801, NM(16), SITE(188068), t280802, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t280799, uint32_t(1)); })}; call(G.net4_5906, undefined, t280798, uint32_t(1)); })); Value{t280790}; })}; call(G.ch_5962, undefined, t280788, uint32_t(3)); })})})}; invoke(t280786, NM(2), SITE(188069), t280787, uint32_t(1)); }); });
return made(SHAPE(2840), {TX(3165), ({ const Value t280803[] = {get(s2_115410, NM(2238), SITE(188070))}; call(G.movesText_5785, undefined, t280803, uint32_t(1)); }), glue({TX(3910), get(s2_115410, NM(678), SITE(188071)), TX(16246), get(s2_115410, NM(2120), SITE(188072)), TX(2936), Value(G.WEEKS_5699)}), ({ const Value t280809 = ({ Value t280805; t280805 = ({ const Value t280808 = ({ const Value t280806 = get(s2_115410, NM(2277), SITE(188073)); ({ const Value t280807[] = {Value((-1.0))}; invoke(t280806, NM(81), SITE(188074), t280807, uint32_t(1)); }); }); if (t280808.none()) goto L280804; get(t280808, NM(174), SITE(188075)); }); L280804: t280805; }); truthy(t280809) ? t280809 : TX(2); }), g_115411, G.SCREENS_5965});
}
// garage 175519
Value w20831(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115541 = c[0]; Value id_115542 = c[1]; 
Value g_115543 = Value(array());
if ((looseEqual(id_115542, null) || !truthy(({ const Value t281380[] = {s2_115541, id_115542}; call(G.own8_5820, undefined, t281380, uint32_t(2)); })))) {
{
for (Walk t281381(get(s2_115541, NM(1508), SITE(188638))); t281381.next();) { Value c3_115553 = t281381.now();
(void)({ const Value t281382 = g_115543; ({ const Value t281383[] = {made(SHAPE(2872), {TX(2743), get(c3_115553, NM(495), SITE(188639)), ({ const Value t281384[] = {s2_115541, c3_115553}; call(G.asLeft_5968, undefined, t281384, uint32_t(2)); }), ({ const Value t281385[] = {get(c3_115553, NM(495), SITE(188640))}; call(G.ours2_5725, undefined, t281385, uint32_t(1)); }), ({ const Value t281386[] = {c3_115553}; call(G.coatOf2_5795, undefined, t281386, uint32_t(1)); }), (({ Value t281391 = get(c3_115553, NM(143), SITE(188653)); less(t281391, ({ const Value t281390[] = {s2_115541}; call(G.stamp2_5819, undefined, t281390, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t281388 = ({ const Value t281387 = get(c3_115553, NM(1951), SITE(188641)); !truthy(t281387) ? t281387 : Value(!truthy(get(c3_115553, NM(293), SITE(188642)))); }); !truthy(t281388) ? t281388 : Value(!truthy(get(c3_115553, NM(1620), SITE(188643)))); })) ? TX(16496) : TX(3948)) : (truthy(get(c3_115553, NM(2132), SITE(188652))) ? TX(3949) : (truthy(get(c3_115553, NM(2145), SITE(188651))) ? ((less(get(c3_115553, NM(2000), SITE(188644)), Value(0.0), 1) && less(get(c3_115553, NM(2007), SITE(188645)), Value(0.0), 1)) ? TX(16497) : TX(16498)) : glue({get(({ Value t281389 = G.CARS6_5716; element(t281389, get(c3_115553, NM(495), SITE(188646))); }), NM(678), SITE(188647)), TX(3037), (truthy(get(c3_115553, NM(293), SITE(188650))) ? glue({get(c3_115553, NM(293), SITE(188648)), TX(3773), (less(get(c3_115553, NM(293), SITE(188649)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16499)), TX(16500)})))), listed({({ const Value t281392[] = {TX(16501), (equal(({ Value t281394; t281394 = ({ const Value t281395 = get(c3_115553, NM(2132), SITE(188656)); if (t281395.none()) goto L281393; get(t281395, NM(478), SITE(188657)); }); L281393: t281394; }), TX(3018)) ? listed({TX(1563), Value(toStr(get(c3_115553, NM(80), SITE(188654))))}) : listed({TX(637), get(c3_115553, NM(80), SITE(188655))}))}; call(G.go_5963, undefined, t281392, uint32_t(2)); })})})}; invoke(t281382, NM(2), SITE(188658), t281383, uint32_t(1)); }); });
}
(void)({ const Value t281396 = g_115543; ({ const Value t281397[] = {made(SHAPE(2873), {Value(1.0), TX(16502), ({ const Value t281406 = ({ const Value t281404 = ({ const Value t281402 = ({ const Value t281400 = ({ const Value t281398 = global(NM(50), SITE(188659)); ({ const Value t281399[] = {G.GEAR_5821}; invoke(t281398, NM(112), SITE(188660), t281399, uint32_t(1)); }); }); ({ const Value t281401[] = {Value(function(w20832, "", 1, {s2_115541}, 2))}; invoke(t281400, NM(70), SITE(188661), t281401, uint32_t(1)); }); }); ({ const Value t281403[] = {Value(function(w20833, "", 1, {}, 2))}; invoke(t281402, NM(16), SITE(188662), t281403, uint32_t(1)); }); }); ({ const Value t281405[] = {TX(2834)}; invoke(t281404, NM(17), SITE(188663), t281405, uint32_t(1)); }); }); truthy(t281406) ? t281406 : TX(16503); }), ({ const Value t281411 = ({ const Value t281409 = ({ const Value t281407 = global(NM(50), SITE(188664)); ({ const Value t281408[] = {G.GEAR_5821}; invoke(t281407, NM(112), SITE(188665), t281408, uint32_t(1)); }); }); ({ const Value t281410[] = {Value(function(w20834, "", 1, {s2_115541}, 2))}; invoke(t281409, NM(70), SITE(188666), t281410, uint32_t(1)); }); }); ({ const Value t281412[] = {Value(function(w20835, "", 1, {}, 2))}; invoke(t281411, NM(16), SITE(188667), t281412, uint32_t(1)); }); })})}; invoke(t281396, NM(2), SITE(188668), t281397, uint32_t(1)); }); });
(void)({ const Value t281413 = g_115543; ({ Arr* t281414 = array(1); spread(t281414, ({ const Value t281415 = G.W8_5971; ({ const Value t281416[] = {s2_115541}; invoke(t281415, NM(1080), SITE(188669), t281416, uint32_t(1)); }); })); const Value t281414r = invoke(t281413, NM(2), SITE(188670), t281414->a, uint32_t(t281414->n)); keep(t281414); t281414r; }); });
if (!truthy(lengthOf(get(s2_115541, NM(1508), SITE(188671)), SITE(188672)))) {
(void)({ const Value t281417 = g_115543; ({ const Value t281418[] = {made(SHAPE(848), {TX(16504), TX(16505), listed({({ const Value t281419[] = {TX(16354), listed({TX(3944)})}; call(G.go_5963, undefined, t281419, uint32_t(2)); })})})}; invoke(t281417, NM(1181), SITE(188673), t281418, uint32_t(1)); }); });
}
return made(SHAPE(2874), {TX(637), TX(16506), g_115543, G.SCREENS_5965});
}
}
if (truthy(get(({ const Value t281420[] = {s2_115541, id_115542}; call(G.own8_5820, undefined, t281420, uint32_t(2)); }), NM(2145), SITE(188674)))) {
return ({ const Value t281421 = G.W8_5971; ({ const Value t281422[] = {s2_115541, ({ const Value t281423[] = {s2_115541, id_115542}; call(G.own8_5820, undefined, t281423, uint32_t(2)); })}; invoke(t281421, NM(2125), SITE(188675), t281422, uint32_t(2)); }); });
}
if (equal(({ Value t281425; t281425 = ({ const Value t281427 = get(({ const Value t281426[] = {s2_115541, id_115542}; call(G.own8_5820, undefined, t281426, uint32_t(2)); }), NM(2132), SITE(188676)); if (t281427.none()) goto L281424; get(t281427, NM(478), SITE(188677)); }); L281424: t281425; }), TX(3018))) {
return ({ const Value t281428 = G.W8_5971; ({ const Value t281429[] = {s2_115541, Value(toStr(id_115542))}; invoke(t281428, NM(2124), SITE(188678), t281429, uint32_t(2)); }); });
}
Value c2_115544 = ({ const Value t281430[] = {s2_115541, id_115542}; call(G.own8_5820, undefined, t281430, uint32_t(2)); }); Value k_115545 = ({ Value t281431 = G.CARS6_5716; element(t281431, get(c2_115544, NM(495), SITE(188679))); }); Value heard_115546 = ({ const Value t281432 = get(c2_115544, NM(2131), SITE(188680)); ({ const Value t281433[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t281432, NM(70), SITE(188681), t281433, uint32_t(1)); }); }); bool away3_115547 = ({ Value t281435 = get(c2_115544, NM(143), SITE(188682)); less(t281435, ({ const Value t281434[] = {s2_115541}; call(G.stamp2_5819, undefined, t281434, uint32_t(1)); }), 1); }); Value gone2_115548 = (away3_115547 ? ({ const Value t281436[] = {s2_115541, c2_115544}; call(G.whoHas_5969, undefined, t281436, uint32_t(2)); }) : (truthy(get(c2_115544, NM(2132), SITE(188683))) ? TX(3286) : TX(2))); Value jobs_115549 = ({ const Value t281442 = ({ Arr* t281437 = array(8); spread(t281437, ({ const Value t281440 = ({ const Value t281438 = heard_115546; ({ const Value t281439[] = {Value(function(w20837, "", 1, {}, 2))}; invoke(t281438, NM(70), SITE(188684), t281439, uint32_t(1)); }); }); ({ const Value t281441[] = {Value(function(w20838, "", 1, {}, 2))}; invoke(t281440, NM(16), SITE(188685), t281441, uint32_t(1)); }); })); t281437->push(TX(3526)); t281437->push(TX(3517)); t281437->push(TX(3516)); t281437->push(TX(178)); t281437->push(TX(3005)); spread(t281437, (truthy(get(k_115545, NM(2135), SITE(188686))) ? listed({TX(2875)}) : Value(array()))); spread(t281437, (less(get(c2_115544, NM(6), SITE(188687)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t281437}; }); ({ const Value t281443[] = {Value(function(w20839, "", 1, {c2_115544, k_115545}, 2))}; invoke(t281442, NM(70), SITE(188688), t281443, uint32_t(1)); }); });
(void)({ const Value t281444 = g_115543; ({ const Value t281445[] = {made(SHAPE(848), {TX(16452), (truthy(lengthOf(heard_115546, SITE(188692))) ? ({ const Value t281448 = ({ const Value t281446 = heard_115546; ({ const Value t281447[] = {Value(function(w20840, "", 1, {s2_115541, c2_115544}, 2))}; invoke(t281446, NM(16), SITE(188689), t281447, uint32_t(1)); }); }); ({ const Value t281449[] = {TX(67)}; invoke(t281448, NM(17), SITE(188690), t281449, uint32_t(1)); }); }) : (truthy(get(c2_115544, NM(2140), SITE(188691))) ? TX(16507) : TX(16508))), listed({({ const Value t281450[] = {TX(16509), listed({TX(625), get(c2_115544, NM(80), SITE(188693))}), made(SHAPE(854), {Value(1.0), (less(({ const Value t281451 = get(c2_115544, NM(2185), SITE(188694)); truthy(t281451) ? t281451 : Value(0.0); }), Value(70.0), 3) ? TX(16510) : TX(16511)), gone2_115548})}; call(G.ch_5962, undefined, t281450, uint32_t(3)); }), ({ const Value t281452[] = {TX(16512), listed({TX(2582), get(c2_115544, NM(80), SITE(188695)), TX(3157)}), made(SHAPE(853), {Value(50.0), TX(16513), gone2_115548})}; call(G.ch_5962, undefined, t281452, uint32_t(3)); }), ({ const Value t281453[] = {TX(16514), listed({TX(2582), get(c2_115544, NM(80), SITE(188696)), TX(3159)}), made(SHAPE(853), {Value(140.0), TX(16515), gone2_115548})}; call(G.ch_5962, undefined, t281453, uint32_t(3)); }), ({ const Value t281454[] = {TX(3175), listed({TX(3009), get(c2_115544, NM(80), SITE(188697))}), made(SHAPE(856), {Value(200.0), Value(1.0), glue({TX(16516), (truthy(get(k_115545, NM(2135), SITE(188698))) ? TX(16517) : TX(16518)), TX(16519)}), (truthy(({ const Value t281455[] = {s2_115541, c2_115544}; call(G.ready6_5817, undefined, t281455, uint32_t(2)); })) ? TX(2) : (away3_115547 ? gone2_115548 : TX(3420)))})}; call(G.ch_5962, undefined, t281454, uint32_t(3)); })})})}; invoke(t281444, NM(2), SITE(188699), t281445, uint32_t(1)); }); });
if (truthy(({ const Value t281458 = ({ const Value t281456[] = {s2_115541, c2_115544}; call(G.ready6_5817, undefined, t281456, uint32_t(2)); }); !truthy(t281458) ? t281458 : ({ const Value t281457[] = {get(c2_115544, NM(495), SITE(188700))}; call(G.roadable_5792, undefined, t281457, uint32_t(1)); }); }))) {
(void)({ const Value t281459 = g_115543; ({ const Value t281460[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2875), {TX(3173), listed({TX(3061), get(c2_115544, NM(80), SITE(188701))}), (less(get(c2_115544, NM(1620), SITE(188703)), Value(800.0), 0) ? glue({TX(16520), ({ const Value t281461[] = {get(c2_115544, NM(495), SITE(188702)), TX(3532), TX(3533)}; call(G.by2_5733, undefined, t281461, uint32_t(3)); }), TX(16521)}) : TX(16522))})})})}; invoke(t281459, NM(2), SITE(188704), t281460, uint32_t(1)); }); });
}
if (truthy(get(c2_115544, NM(2132), SITE(188705)))) {
(void)({ const Value t281462 = g_115543; ({ const Value t281463[] = {made(SHAPE(848), {TX(3146), glue({get(({ const Value t281464[] = {get(get(c2_115544, NM(2132), SITE(188706)), NM(478), SITE(188707)), get(c2_115544, NM(495), SITE(188708))}; call(G.jobOf_5749, undefined, t281464, uint32_t(2)); }), NM(91), SITE(188709)), TX(3037), get(get(c2_115544, NM(2132), SITE(188710)), NM(12), SITE(188711)), TX(3221), (less(get(get(c2_115544, NM(2132), SITE(188712)), NM(12), SITE(188713)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3136)}), listed({({ const Value t281465[] = {TX(3137), listed({TX(3138), get(c2_115544, NM(80), SITE(188714))}), made(SHAPE(2876), {Value(1.0)})}; call(G.ch_5962, undefined, t281465, uint32_t(3)); })})})}; invoke(t281462, NM(2), SITE(188715), t281463, uint32_t(1)); }); });
}
(void)({ const Value t281466 = g_115543; ({ Arr* t281467 = array(1); spread(t281467, ({ const Value t281468 = G.W8_5971; ({ const Value t281469[] = {s2_115541, c2_115544}; invoke(t281468, NM(1073), SITE(188716), t281469, uint32_t(2)); }); })); const Value t281467r = invoke(t281466, NM(2), SITE(188717), t281467->a, uint32_t(t281467->n)); keep(t281467); t281467r; }); });
for (Walk t281470(jobs_115549); t281470.next();) { Value j_115563 = t281470.now();
{
Value w_115564 = ({ const Value t281475 = ({ const Value t281473 = ({ const Value t281471 = global(NM(50), SITE(188718)); ({ const Value t281472[] = {G.HANDS_5750}; invoke(t281471, NM(112), SITE(188719), t281472, uint32_t(1)); }); }); ({ const Value t281474[] = {Value(function(w20841, "", 1, {s2_115541, c2_115544, j_115563}, 2))}; invoke(t281473, NM(16), SITE(188720), t281474, uint32_t(1)); }); }); ({ const Value t281476[] = {Value(function(w20842, "", 1, {}, 2))}; invoke(t281475, NM(70), SITE(188721), t281476, uint32_t(1)); }); });
(void)({ const Value t281477 = g_115543; ({ const Value t281478[] = {made(SHAPE(2877), {Value(1.0), glue({TX(16523), ({ const Value t281479[] = {({ const Value t281480 = global(NM(14), SITE(188722)); ({ Arr* t281481 = array(1); spread(t281481, ({ const Value t281482 = w_115564; ({ const Value t281483[] = {Value(function(w20843, "", 1, {}, 2))}; invoke(t281482, NM(16), SITE(188723), t281483, uint32_t(1)); }); })); const Value t281481r = invoke(t281480, NM(134), SITE(188724), t281481->a, uint32_t(t281481->n)); keep(t281481); t281481r; }); })}; call(G.money_5705, undefined, t281479, uint32_t(1)); })}), get(({ const Value t281484[] = {j_115563, get(c2_115544, NM(495), SITE(188725))}; call(G.jobOf_5749, undefined, t281484, uint32_t(2)); }), NM(91), SITE(188726)), glue({(truthy(element(G.JOBS_5886, j_115563)) ? get(({ const Value t281485[] = {j_115563, get(c2_115544, NM(495), SITE(188727))}; call(G.jobOf_5749, undefined, t281485, uint32_t(2)); }), NM(1833), SITE(188728)) : ({ const Value t281490 = ({ const Value t281488 = listed({get(({ const Value t281486[] = {j_115563, get(c2_115544, NM(495), SITE(188729))}; call(G.faultOf_5748, undefined, t281486, uint32_t(2)); }), NM(186), SITE(188730)), get(({ const Value t281487[] = {j_115563, get(c2_115544, NM(495), SITE(188731))}; call(G.faultOf_5748, undefined, t281487, uint32_t(2)); }), NM(1833), SITE(188732))}); ({ const Value t281489[] = {global(NM(332), SITE(188733))}; invoke(t281488, NM(70), SITE(188734), t281489, uint32_t(1)); }); }); ({ const Value t281491[] = {TX(67)}; invoke(t281490, NM(17), SITE(188735), t281491, uint32_t(1)); }); })), (({ Value t281496 = ({ const Value t281492 = global(NM(14), SITE(188736)); ({ Arr* t281493 = array(1); spread(t281493, ({ const Value t281494 = w_115564; ({ const Value t281495[] = {Value(function(w20844, "", 1, {}, 2))}; invoke(t281494, NM(16), SITE(188737), t281495, uint32_t(1)); }); })); const Value t281493r = invoke(t281492, NM(134), SITE(188738), t281493->a, uint32_t(t281493->n)); keep(t281493); t281493r; }); }); less(t281496, Value(f5766(c2_115544)), 1); }) ? TX(16524) : TX(2))}), ({ const Value t281497 = w_115564; ({ const Value t281498[] = {Value(function(w20845, "", 1, {c2_115544, j_115563}, 2))}; invoke(t281497, NM(16), SITE(188739), t281498, uint32_t(1)); }); })})}; invoke(t281477, NM(2), SITE(188740), t281478, uint32_t(1)); }); });
}
}
(void)({ const Value t281499 = g_115543; ({ const Value t281500[] = {made(SHAPE(2877), {Value(1.0), glue({Value(Jround(num(get(get(c2_115544, NM(1844), SITE(188741)), NM(12), SITE(188742))))), TX(16525)}), TX(2846), glue({({ const Value t281501[] = {get(c2_115544, NM(495), SITE(188743)), get(get(c2_115544, NM(1844), SITE(188744)), NM(83), SITE(188745))}; call(G.tyreName_5736, undefined, t281501, uint32_t(2)); }), TX(2883)}), ({ Arr* t281502 = array(2); spread(t281502, ({ const Value t281503 = get(c2_115544, NM(1080), SITE(188746)); ({ const Value t281504[] = {Value(function(w20846, "", 2, {c2_115544}, 2))}; invoke(t281503, NM(16), SITE(188747), t281504, uint32_t(1)); }); })); spread(t281502, ({ const Value t281506 = ({ const Value t281505[] = {get(c2_115544, NM(495), SITE(188748))}; call(G.kindsFor_5737, undefined, t281505, uint32_t(1)); }); ({ const Value t281507[] = {Value(function(w20847, "", 1, {c2_115544}, 2))}; invoke(t281506, NM(16), SITE(188749), t281507, uint32_t(1)); }); })); Value{t281502}; })})}; invoke(t281499, NM(2), SITE(188750), t281500, uint32_t(1)); }); });
{
Value l_115574 = ({ const Value t281508[] = {get(c2_115544, NM(495), SITE(188751))}; call(G.hornsFor_5834, undefined, t281508, uint32_t(1)); }); Value now5_115575 = ({ const Value t281509[] = {({ const Value t281510[] = {c2_115544}; call(G.hornOf_5833, undefined, t281510, uint32_t(1)); })}; call(G.hornAt_5832, undefined, t281509, uint32_t(1)); }); Value off3_115576 = gone2_115548;
if (truthy(lengthOf(l_115574, SITE(188752)))) {
(void)({ const Value t281511 = g_115543; ({ const Value t281512[] = {made(SHAPE(2877), {Value(1.0), (truthy(now5_115575) ? get(now5_115575, NM(91), SITE(188753)) : get(({ const Value t281513[] = {get(c2_115544, NM(495), SITE(188754))}; call(G.builtHorn_5835, undefined, t281513, uint32_t(1)); }), NM(91), SITE(188755))), TX(16526), (truthy(now5_115575) ? get(now5_115575, NM(742), SITE(188756)) : get(({ const Value t281514[] = {get(c2_115544, NM(495), SITE(188757))}; call(G.builtHorn_5835, undefined, t281514, uint32_t(1)); }), NM(39), SITE(188758))), ({ Arr* t281515 = array(2); spread(t281515, (truthy(now5_115575) ? listed({({ const Value t281516[] = {glue({TX(16527), ({ const Value t281517[] = {get(now5_115575, NM(91), SITE(188759))}; call(G.low6_5780, undefined, t281517, uint32_t(1)); })}), listed({TX(16528), get(c2_115544, NM(80), SITE(188760))}), made(SHAPE(2878), {get(now5_115575, NM(126), SITE(188761)), TX(16529), off3_115576})}; call(G.ch_5962, undefined, t281516, uint32_t(3)); })}) : Value(array()))); spread(t281515, ({ const Value t281522 = ({ const Value t281520 = ({ const Value t281518 = l_115574; ({ const Value t281519[] = {Value(function(w20848, "", 1, {now5_115575}, 2))}; invoke(t281518, NM(70), SITE(188762), t281519, uint32_t(1)); }); }); ({ const Value t281521[] = {Value(function(w20849, "", 2, {s2_115541}, 2))}; invoke(t281520, NM(78), SITE(188763), t281521, uint32_t(1)); }); }); ({ const Value t281523[] = {Value(function(w20850, "", 1, {s2_115541, c2_115544, off3_115576}, 2))}; invoke(t281522, NM(16), SITE(188764), t281523, uint32_t(1)); }); })); Value{t281515}; })})}; invoke(t281511, NM(2), SITE(188765), t281512, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_115544, NM(2166), SITE(188766)))) {
(void)({ const Value t281524 = g_115543; ({ const Value t281525[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(16530), listed({TX(557), get(c2_115544, NM(80), SITE(188767))}), glue({TX(16531), get(({ const Value t281526[] = {get(c2_115544, NM(495), SITE(188768)), ({ const Value t281527[] = {c2_115544}; call(G.coatOf2_5795, undefined, t281527, uint32_t(1)); })}; call(G.paintOf_378, undefined, t281526, uint32_t(2)); }), NM(126), SITE(188769)), TX(16532), ({ const Value t281528[] = {({ const Value t281529[] = {get(c2_115544, NM(495), SITE(188770)), TX(1788)}; call(G.sprayPrice_5796, undefined, t281529, uint32_t(2)); })}; call(G.money_5705, undefined, t281528, uint32_t(1)); }), TX(2883)}), gone2_115548})})})}; invoke(t281524, NM(2), SITE(188771), t281525, uint32_t(1)); }); });
}
(void)({ const Value t281530 = g_115543; ({ const Value t281531[] = {made(SHAPE(2873), {Value(1.0), TX(16533), glue({(equal(get(c2_115544, NM(2139), SITE(188781)), Value(1.0)) ? ({ const Value t281532[] = {({ const Value t281542 = ({ Arr* t281533 = array(2); t281533->push(({ const Value t281534[] = {get(c2_115544, NM(495), SITE(188772)), (equal(({ const Value t281535[] = {get(c2_115544, NM(495), SITE(188773))}; call(G.bodyOf_127, undefined, t281535, uint32_t(1)); }), Value(12.0)) ? TX(16534) : TX(16535)), TX(16536)}; call(G.by2_5733, undefined, t281534, uint32_t(3)); })); spread(t281533, ({ const Value t281540 = ({ const Value t281538 = ({ const Value t281536 = global(NM(50), SITE(188774)); ({ const Value t281537[] = {G.PARTS2_5897}; invoke(t281536, NM(112), SITE(188775), t281537, uint32_t(1)); }); }); ({ const Value t281539[] = {Value(function(w20851, "", 1, {c2_115544}, 2))}; invoke(t281538, NM(70), SITE(188776), t281539, uint32_t(1)); }); }); ({ const Value t281541[] = {Value(function(w20852, "", 1, {}, 2))}; invoke(t281540, NM(16), SITE(188777), t281541, uint32_t(1)); }); })); Value{t281533}; }); ({ const Value t281543[] = {TX(2834)}; invoke(t281542, NM(17), SITE(188778), t281543, uint32_t(1)); }); })}; call(G.cap3_5779, undefined, t281532, uint32_t(1)); }) : glue({TX(16531), ({ const Value t281544[] = {({ const Value t281545[] = {get(c2_115544, NM(495), SITE(188779)), get(c2_115544, NM(2139), SITE(188780))}; call(G.finalName_5901, undefined, t281545, uint32_t(2)); })}; call(G.low6_5780, undefined, t281544, uint32_t(1)); })})), TX(2883), (truthy(get(c2_115544, NM(2050), SITE(188782))) ? TX(2) : TX(16537))}), ({ Arr* t281546 = array(3); spread(t281546, (!equal(get(k_115545, NM(83), SITE(188785)), TX(1613)) ? ({ const Value t281549 = ({ const Value t281547 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281548[] = {Value(function(w20853, "", 1, {c2_115544}, 2))}; invoke(t281547, NM(70), SITE(188783), t281548, uint32_t(1)); }); }); ({ const Value t281550[] = {Value(function(w20854, "", 1, {c2_115544, gone2_115548}, 2))}; invoke(t281549, NM(206), SITE(188784), t281550, uint32_t(1)); }); }) : Value(array()))); spread(t281546, ({ const Value t281555 = ({ const Value t281553 = ({ const Value t281551 = global(NM(50), SITE(188786)); ({ const Value t281552[] = {G.PARTS2_5897}; invoke(t281551, NM(112), SITE(188787), t281552, uint32_t(1)); }); }); ({ const Value t281554[] = {Value(function(w20856, "", 1, {c2_115544}, 2))}; invoke(t281553, NM(70), SITE(188788), t281554, uint32_t(1)); }); }); ({ const Value t281556[] = {Value(function(w20857, "", 1, {c2_115544}, 2))}; invoke(t281555, NM(16), SITE(188789), t281556, uint32_t(1)); }); })); spread(t281546, (truthy(get(get(c2_115544, NM(798), SITE(188793)), NM(2288), SITE(188794))) ? listed({({ const Value t281557[] = {TX(16538), listed({TX(1259), get(c2_115544, NM(80), SITE(188790))}), made(SHAPE(853), {Value(90.0), glue({Value(Jround(((num(({ const Value t281558 = get(c2_115544, NM(908), SITE(188791)); truthy(t281558) ? t281558 : Value(0.0); })) / 5.0) * 100.0))), TX(16539)}), (less(get(c2_115544, NM(908), SITE(188792)), Value(5.0), 3) ? TX(16077) : TX(2))})}; call(G.ch_5962, undefined, t281557, uint32_t(3)); })}) : Value(array()))); Value{t281546}; })})}; invoke(t281530, NM(2), SITE(188795), t281531, uint32_t(1)); }); });
(void)({ const Value t281559 = g_115543; ({ const Value t281560[] = {made(SHAPE(2873), {Value(1.0), TX(16540), (!truthy(get(c2_115544, NM(829), SITE(188809))) ? TX(16541) : (truthy(({ const Value t281564 = get(get(c2_115544, NM(829), SITE(188802)), NM(2235), SITE(188803)); truthy(t281564) ? t281564 : Value(((!truthy(get(get(c2_115544, NM(829), SITE(188804)), NM(2235), SITE(188805))) && !truthy(get(get(c2_115544, NM(829), SITE(188806)), NM(1328), SITE(188807)))) && ({ Value t281563 = get(c2_115544, NM(2140), SITE(188808)); equal(t281563, ({ const Value t281562[] = {s2_115541}; call(G.stamp2_5819, undefined, t281562, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_115544, NM(829), SITE(188798)), NM(1328), SITE(188799))) ? (equal(get(get(c2_115544, NM(829), SITE(188796)), NM(152), SITE(188797)), TX(15132)) ? TX(16542) : TX(16543)) : TX(16544)) : glue({({ const Value t281561[] = {get(get(c2_115544, NM(829), SITE(188800)), NM(152), SITE(188801))}; call(G.cap3_5779, undefined, t281561, uint32_t(1)); }), TX(16545)}))), (equal(get(k_115545, NM(83), SITE(188811)), TX(1613)) ? Value(array()) : ({ const Value t281565 = listed({TX(15132), TX(14418)}); ({ const Value t281566[] = {Value(function(w20858, "", 1, {s2_115541, c2_115544}, 2))}; invoke(t281565, NM(206), SITE(188810), t281566, uint32_t(1)); }); }))})}; invoke(t281559, NM(2), SITE(188812), t281560, uint32_t(1)); }); });
if (truthy(({ const Value t281567 = get(get(c2_115544, NM(798), SITE(188813)), NM(2288), SITE(188814)); truthy(t281567) ? t281567 : get(get(c2_115544, NM(798), SITE(188815)), NM(2054), SITE(188816)); }))) {
(void)({ const Value t281568 = g_115543; ({ const Value t281569[] = {made(SHAPE(2859), {TX(16379), TX(16546), ({ const Value t281570[] = {c2_115544}; call(G.tuneLimits_5931, undefined, t281570, uint32_t(1)); }), ({ const Value t281571[] = {s2_115541, c2_115544}; call(G.dials_5945, undefined, t281571, uint32_t(2)); })})}; invoke(t281568, NM(2), SITE(188817), t281569, uint32_t(1)); }); });
}
Value et_115550 = ({ const Value t281572[] = {c2_115544}; call(G.expected_5813, undefined, t281572, uint32_t(1)); }); Value miss_115551 = ({ const Value t281573 = listed({TX(3361), TX(3360), TX(3363), TX(3362), TX(3364)}); ({ const Value t281574[] = {Value(function(w20860, "", 1, {c2_115544}, 2))}; invoke(t281573, NM(70), SITE(188818), t281574, uint32_t(1)); }); });
if (truthy(({ const Value t281575 = listed({TX(2743)}); ({ const Value t281576[] = {get(k_115545, NM(83), SITE(188819))}; invoke(t281575, NM(443), SITE(188820), t281576, uint32_t(1)); }); }))) {
(void)({ const Value t281577 = g_115543; ({ const Value t281578[] = {made(SHAPE(2873), {Value(1.0), TX(16547), glue({TX(16548), ({ const Value t281579[] = {et_115550}; call(G.sec5_5707, undefined, t281579, uint32_t(1)); }), TX(3792), ({ const Value t281586 = ({ const Value t281584 = ({ const Value t281582 = ({ const Value t281580 = global(NM(50), SITE(188821)); ({ const Value t281581[] = {get(c2_115544, NM(2059), SITE(188822))}; invoke(t281580, NM(112), SITE(188823), t281581, uint32_t(1)); }); }); ({ const Value t281583[] = {Value(function(w20861, "", 1, {}, 2))}; invoke(t281582, NM(16), SITE(188824), t281583, uint32_t(1)); }); }); ({ const Value t281585[] = {TX(2834)}; invoke(t281584, NM(17), SITE(188825), t281585, uint32_t(1)); }); }); truthy(t281586) ? t281586 : TX(16549); })}), ({ const Value t281587 = miss_115551; ({ const Value t281588[] = {Value(function(w20862, "", 1, {c2_115544}, 2))}; invoke(t281587, NM(16), SITE(188826), t281588, uint32_t(1)); }); })})}; invoke(t281577, NM(2), SITE(188827), t281578, uint32_t(1)); }); });
}
Value now4_115552 = ({ const Value t281589[] = {s2_115541, c2_115544}; call(G.asLeft_5968, undefined, t281589, uint32_t(2)); });
if (truthy(get(c2_115544, NM(2321), SITE(188828)))) {
(void)({ const Value t281590 = g_115543; ({ const Value t281591[] = {made(SHAPE(848), {TX(3179), ({ const Value t281592[] = {c2_115544}; call(G.NOTYOURS_5941, undefined, t281592, uint32_t(1)); }), Value(array())})}; invoke(t281590, NM(2), SITE(188829), t281591, uint32_t(1)); }); });
} else {
(void)({ const Value t281593 = g_115543; ({ const Value t281594[] = {made(SHAPE(2877), {Value(1.0), ({ const Value t281595[] = {({ const Value t281596[] = {now4_115552, ({ const Value t281597[] = {c2_115544}; call(G.dealer_5843, undefined, t281597, uint32_t(1)); })}; call(G.ofWorth_5845, undefined, t281596, uint32_t(2)); })}; call(G.money_5705, undefined, t281595, uint32_t(1)); }), TX(3179), ({ const Value t281607 = ({ const Value t281605 = listed({(less(({ const Value t281603[] = {c2_115544}; call(G.told3_5842, undefined, t281603, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16550), ({ const Value t281598[] = {Value(({ Value t281602 = ({ const Value t281599[] = {now4_115552, ({ const Value t281600[] = {c2_115544}; call(G.dealer_5843, undefined, t281600, uint32_t(1)); })}; call(G.ofWorth_5845, undefined, t281599, uint32_t(2)); }); (num(t281602) - num(({ const Value t281601[] = {now4_115552, Value(0.76)}; call(G.ofWorth_5845, undefined, t281601, uint32_t(2)); }))); }))}; call(G.money_5705, undefined, t281598, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(({ const Value t281604[] = {c2_115544}; call(G.hornOf_5833, undefined, t281604, uint32_t(1)); })) ? TX(16551) : TX(2))}); ({ const Value t281606[] = {global(NM(332), SITE(188830))}; invoke(t281605, NM(70), SITE(188831), t281606, uint32_t(1)); }); }); ({ const Value t281608[] = {TX(67)}; invoke(t281607, NM(17), SITE(188832), t281608, uint32_t(1)); }); }), listed({({ const Value t281609[] = {TX(16552), listed({TX(4891), get(c2_115544, NM(80), SITE(188833))}), made(SHAPE(2841), {({ const Value t281610[] = {now4_115552, ({ const Value t281611[] = {c2_115544}; call(G.dealer_5843, undefined, t281611, uint32_t(1)); })}; call(G.ofWorth_5845, undefined, t281610, uint32_t(2)); }), TX(16553), (away3_115547 ? gone2_115548 : (truthy(get(c2_115544, NM(2132), SITE(188834))) ? TX(16034) : TX(2)))})}; call(G.ch_5962, undefined, t281609, uint32_t(3)); }), ({ const Value t281612[] = {TX(16554), listed({TX(16555), get(c2_115544, NM(80), SITE(188835))}), made(SHAPE(853), {Value(40.0), glue({TX(16556), ({ const Value t281616 = ({ const Value t281614 = ({ const Value t281613[] = {c2_115544}; call(G.advert_5844, undefined, t281613, uint32_t(1)); }); ({ const Value t281615[] = {Value(function(w20863, "", 1, {now4_115552}, 2))}; invoke(t281614, NM(16), SITE(188836), t281615, uint32_t(1)); }); }); ({ const Value t281617[] = {TX(3816)}; invoke(t281616, NM(17), SITE(188837), t281617, uint32_t(1)); }); }), TX(16557)}), (truthy(get(c2_115544, NM(2173), SITE(188839))) ? TX(3097) : (away3_115547 ? gone2_115548 : (truthy(get(c2_115544, NM(2132), SITE(188838))) ? TX(16034) : TX(2))))})}; call(G.ch_5962, undefined, t281612, uint32_t(3)); })})})}; invoke(t281593, NM(2), SITE(188840), t281594, uint32_t(1)); }); });
}
return made(SHAPE(2879), {TX(637), (equal(get(c2_115544, NM(83), SITE(188842)), TX(1613)) ? null : made(SHAPE(119), {({ const Value t281618 = get(c2_115544, NM(2185), SITE(188841)); truthy(t281618) ? t281618 : Value(0.0); })})), ({ const Value t281619[] = {get(c2_115544, NM(495), SITE(188843))}; call(G.ours2_5725, undefined, t281619, uint32_t(1)); }), glue({((away3_115547 && ({ Value t281634 = ({ Value t281632; t281632 = ({ const Value t281633 = get(c2_115544, NM(81), SITE(188850)); if (t281633.none()) goto L281631; element(t281633, 1.0); }); L281631: t281632; }); equal(t281634, get(c2_115544, NM(143), SITE(188851))); })) ? glue({TX(3223), element(({ const Value t281621 = get(({ Value t281620 = G.HANDS_5750; element(t281620, element(get(c2_115544, NM(81), SITE(188844)), 0.0)); }), NM(91), SITE(188845)); ({ const Value t281622[] = {TX(67)}; invoke(t281621, NM(20), SITE(188846), t281622, uint32_t(1)); }); }), 0.0), TX(16558), ((({ Value t281630 = get(c2_115544, NM(143), SITE(188849)); (num(t281630) - num(({ const Value t281629[] = {s2_115541}; call(G.stamp2_5819, undefined, t281629, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16559), ({ const Value t281628 = ({ Value t281625 = G.WORD2_5934; element(t281625, ({ Value t281624 = get(c2_115544, NM(143), SITE(188847)); (num(t281624) - num(({ const Value t281623[] = {s2_115541}; call(G.stamp2_5819, undefined, t281623, uint32_t(1)); }))); })); }); truthy(t281628) ? t281628 : Value(({ Value t281627 = get(c2_115544, NM(143), SITE(188848)); (num(t281627) - num(({ const Value t281626[] = {s2_115541}; call(G.stamp2_5819, undefined, t281626, uint32_t(1)); }))); })); }), TX(16560)}) : TX(16561)), TX(3037)}) : TX(2)), get(k_115545, NM(678), SITE(188852)), (truthy(get(c2_115544, NM(2148), SITE(188854))) ? glue({TX(2834), ({ const Value t281635[] = {get(c2_115544, NM(2148), SITE(188853))}; call(G.kms_5960, undefined, t281635, uint32_t(1)); })}) : TX(2)), TX(3037), (truthy(get(c2_115544, NM(293), SITE(188857))) ? glue({get(c2_115544, NM(293), SITE(188855)), TX(3773), (less(get(c2_115544, NM(293), SITE(188856)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16500)}) : TX(16562)), (truthy(({ const Value t281639 = ({ const Value t281638[] = {get(c2_115544, NM(495), SITE(188859))}; call(G.roadable_5792, undefined, t281638, uint32_t(1)); }); !truthy(t281639) ? t281639 : Value(!truthy(get(c2_115544, NM(2166), SITE(188860)))); })) ? glue({TX(67), get(({ Value t281637 = G.FEEL2_5836; element(t281637, ({ const Value t281636[] = {c2_115544}; call(G.feelAt_5837, undefined, t281636, uint32_t(1)); })); }), NM(91), SITE(188858)), TX(2883)}) : TX(2)), TX(67), ((less(get(c2_115544, NM(1620), SITE(188862)), Value(800.0), 0) && !({ Value t281641 = get(c2_115544, NM(143), SITE(188863)); less(t281641, ({ const Value t281640[] = {s2_115541}; call(G.stamp2_5819, undefined, t281640, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_115544, NM(1620), SITE(188861)))))), TX(3424)}) : TX(2))}), get(c2_115544, NM(495), SITE(188864)), ({ const Value t281642[] = {c2_115544}; call(G.coatOf2_5795, undefined, t281642, uint32_t(1)); }), f5895(s2_115541, c2_115544), (truthy(({ const Value t281643[] = {s2_115541, c2_115544}; call(G.ready6_5817, undefined, t281643, uint32_t(2)); })) ? get(c2_115544, NM(80), SITE(188865)) : null), TX(16563), ({ Arr* t281644 = array(8); t281644->push(listed({TX(2813), (truthy(get(c2_115544, NM(288), SITE(188868))) ? TX(305) : (truthy(get(c2_115544, NM(687), SITE(188867))) ? TX(16564) : ({ const Value t281645[] = {get(now4_115552, NM(2000), SITE(188866))}; call(G.cond_5961, undefined, t281645, uint32_t(1)); })))})); t281644->push(listed({TX(2831), ({ const Value t281646[] = {get(now4_115552, NM(2007), SITE(188869))}; call(G.cond_5961, undefined, t281646, uint32_t(1)); })})); t281644->push(listed({TX(5159), ({ const Value t281647[] = {get(now4_115552, NM(2136), SITE(188870))}; call(G.cond_5961, undefined, t281647, uint32_t(1)); })})); spread(t281644, (truthy(get(k_115545, NM(2135), SITE(188872))) ? listed({listed({TX(16565), ({ const Value t281648[] = {get(now4_115552, NM(2138), SITE(188871))}; call(G.cond_5961, undefined, t281648, uint32_t(1)); })})}) : Value(array()))); t281644->push(listed({TX(16566), (truthy(({ Value t281656 = get(get(s2_115541, NM(2088), SITE(188882)), NM(2070), SITE(188883)); element(t281656, get(c2_115544, NM(495), SITE(188884))); })) ? ({ const Value t281649[] = {({ Value t281650 = get(get(s2_115541, NM(2088), SITE(188873)), NM(2070), SITE(188874)); element(t281650, get(c2_115544, NM(495), SITE(188875))); }), Value(3.0)}; call(G.sec5_5707, undefined, t281649, uint32_t(2)); }) : (truthy(({ Value t281654; t281654 = ({ const Value t281655 = get(get(s2_115541, NM(2088), SITE(188879)), NM(343), SITE(188880)); if (t281655.none()) goto L281653; element(t281655, get(c2_115544, NM(495), SITE(188881))); }); L281653: t281654; })) ? add(({ const Value t281651[] = {({ Value t281652 = get(get(s2_115541, NM(2088), SITE(188876)), NM(343), SITE(188877)); element(t281652, get(c2_115544, NM(495), SITE(188878))); }), Value(3.0)}; call(G.sec5_5707, undefined, t281651, uint32_t(2)); }), TX(5452)) : TX(16567)))})); spread(t281644, (truthy(({ Value t281660; t281660 = ({ const Value t281661 = get(get(s2_115541, NM(2088), SITE(188888)), NM(57), SITE(188889)); if (t281661.none()) goto L281659; element(t281661, get(c2_115544, NM(495), SITE(188890))); }); L281659: t281660; })) ? listed({listed({TX(16568), ({ const Value t281657[] = {({ Value t281658 = get(get(s2_115541, NM(2088), SITE(188885)), NM(57), SITE(188886)); element(t281658, get(c2_115544, NM(495), SITE(188887))); }), Value(3.0)}; call(G.sec5_5707, undefined, t281657, uint32_t(2)); })})}) : Value(array()))); spread(t281644, (truthy(({ Value t281668; t281668 = ({ const Value t281669 = get(get(s2_115541, NM(2088), SITE(188896)), NM(1305), SITE(188897)); if (t281669.none()) goto L281667; element(t281669, get(c2_115544, NM(495), SITE(188898))); }); L281667: t281668; })) ? listed({listed({TX(16569), ({ const Value t281665 = ({ const Value t281663 = ({ Value t281662 = get(get(s2_115541, NM(2088), SITE(188891)), NM(1305), SITE(188892)); element(t281662, get(c2_115544, NM(495), SITE(188893))); }); ({ const Value t281664[] = {Value(function(w20864, "", 1, {}, 2))}; invoke(t281663, NM(16), SITE(188894), t281664, uint32_t(1)); }); }); ({ const Value t281666[] = {TX(2834)}; invoke(t281665, NM(17), SITE(188895), t281666, uint32_t(1)); }); })})}) : Value(array()))); t281644->push(listed({TX(3963), ({ const Value t281670[] = {get(s2_115541, NM(2105), SITE(188899))}; call(G.money_5705, undefined, t281670, uint32_t(1)); })})); Value{t281644}; }), g_115543, listed({TX(3165)})});
}
// function 175605
Value w20896(const Call& c) { Globals& G = *now_; (void)c;     const Value t281974 = listOf(c[0]); Value k_115656 = element(t281974, 0.0); Value m3_115657 = element(t281974, 1.0); 
const Value t281977 = listOf(({ const Value t281975 = k_115656; ({ const Value t281976[] = {TX(2883)}; invoke(t281975, NM(20), SITE(189276), t281976, uint32_t(1)); }); })); Value i_115658 = element(t281977, 0.0); Value d_115659 = element(t281977, 1.0);
return glue({({ const Value t281978[] = {Value(num(i_115658))}; call(G.carName_5722, undefined, t281978, uint32_t(1)); }), TX(2834), (equal(d_115659, TX(270)) ? TX(3783) : TX(3784)), TX(2834), (truthy(get(m3_115657, NM(2089), SITE(189278))) ? ({ const Value t281979[] = {get(m3_115657, NM(2089), SITE(189277)), Value(3.0)}; call(G.sec5_5707, undefined, t281979, uint32_t(2)); }) : TX(16665)), (truthy(get(m3_115657, NM(1305), SITE(189282))) ? glue({TX(16666), ({ const Value t281982 = ({ const Value t281980 = get(m3_115657, NM(1305), SITE(189279)); ({ const Value t281981[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t281980, NM(16), SITE(189280), t281981, uint32_t(1)); }); }); ({ const Value t281983[] = {TX(2834)}; invoke(t281982, NM(17), SITE(189281), t281983, uint32_t(1)); }); }), TX(16667)}) : TX(2))});
}
// open 175690
Value w20939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_115723 = c[0]; 
const Value t282106 = get(self, NM(3849), SITE(189388)); needObject(t282106); Value S44_115724 = get(t282106, NM(846), SITE(189389)); Value keepWear2_115725 = get(t282106, NM(4333), SITE(189390)); Value host5_115726 = get(t282106, NM(2414), SITE(189391));
(void)call(keepWear2_115725, undefined, nullptr, uint32_t(0));
(void)({ const Value t282107 = self; invoke(t282107, NM(2334), SITE(189392), nullptr, uint32_t(0)); });
(void)({ const Value t282108 = made(SHAPE(2902), {get(S44_115724, NM(495), SITE(189393)), get(S44_115724, NM(1221), SITE(189394)), get(S44_115724, NM(1450), SITE(189395)), get(S44_115724, NM(2536), SITE(189396)), get(S44_115724, NM(702), SITE(189397)), get(S44_115724, NM(1894), SITE(189398))}); set(self, NM(1308), t282108, SITE(189399)); t282108; });
(void)({ const Value t282110 = ({ Obj* t282109 = object(6); t282109->put(NM(3915), Value(0.0)); t282109->put(NM(2247), Value(0.0)); t282109->put(NM(2305), Value(0.0)); t282109->put(NM(203), Value(0.0)); t282109->put(NM(126), Value(0.0)); copyInto(t282109, o_115723); Value{t282109}; }); set(S44_115724, NM(680), t282110, SITE(189400)); t282110; });
(void)({ const Value t282111 = get(get(o_115723, NM(1137), SITE(189401)), NM(495), SITE(189402)); set(S44_115724, NM(495), t282111, SITE(189403)); t282111; });
(void)({ const Value t282112 = ({ 0.0; undefined; }); set(S44_115724, NM(2530), t282112, SITE(189404)); t282112; });
(void)({ const Value t282113 = host5_115726; ({ const Value t282114[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282113, NM(2527), SITE(189405), t282114, uint32_t(2)); }); });
return undefined;
}
// over 175876
Value w20963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115804 = c[0]; Value t_115805 = c[1]; 
return ({ const Value t282418 = ({ const bool t282417 = (!truthy(get(r4_115804, NM(695), SITE(189789))) && !!truthy(({ const Value t282415[] = {get(get(r4_115804, NM(1137), SITE(189790)), NM(495), SITE(189791))}; call(G.doomOf_133, undefined, t282415, uint32_t(1)); }))); !t282417 ? Value(t282417) : ({ const Value t282416[] = {get(get(self, NM(3849), SITE(189792)), NM(846), SITE(189793)), r4_115804}; call(G.settled_5983, undefined, t282416, uint32_t(2)); }); }); !truthy(t282418) ? t282418 : Value((less(get(t_115805, NM(2000), SITE(189794)), Value(0.0), 2) || less(get(t_115805, NM(2007), SITE(189795)), Value(0.0), 2))); });
}
// function 176602
Value w21014(const Call& c) { (void)c;     Value c2_115922 = c[0]; 
return ({ const Value t282742 = c2_115922; ({ const Value t282743[] = {TX(1679), Value(function(w21015, "", 1, {c2_115922}, 2))}; invoke(t282742, NM(2431), SITE(190249), t282743, uint32_t(2)); }); });
}
// function 176853
Value w21069(const Call& c) { (void)c;   const Value n3_116044 = c.fn->held_()[0]; const Value B14_116063 = c.fn->held_()[1]; const Value big4_116064 = c.fn->held_()[2]; const Value paper2_116045 = c.fn->held_()[3]; const Value p_116051 = c.fn->held_()[4];  Value b_116068 = c[0]; Value i_116069 = c[1]; 
if (({ double t283164 = (num(n3_116044) * num(lengthOf(B14_116063, SITE(190679)))); less(Value(t283164), add(i_116069, Value(0.3)), 0); })) {
return undefined;
}
const Value t283167 = listOf(({ const Value t283165 = b_116068; ({ const Value t283166[] = {Value(function(w21070, "", 1, {}, 2))}; invoke(t283165, NM(16), SITE(190680), t283166, uint32_t(1)); }); })); Value a2_116070 = element(t283167, 0.0); Value c2_116071 = element(t283167, 1.0); Value d_116072 = element(t283167, 2.0); Value e_116073 = element(t283167, 3.0);
(void)f21067(a2_116070, c2_116071, d_116072, e_116073, ((equal(i_116069, big4_116064) && ((num(d_116072) - num(a2_116070)) > 0.5)) ? listed({Value(({ double t283168 = (num(add(a2_116070, d_116072)) / 2.0); (t283168 - ((num(d_116072) - num(a2_116070)) * 0.1)); })), Value(((num(add(c2_116071, e_116073)) / 2.0) - 0.1))}) : null), i_116069, paper2_116045, p_116051);
return undefined;
}
// act 177306
Value w21140(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8336;
}
// stands 177320
Value w21154(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6091;
}
// function 178113
Value w21239(const Call& c) { Globals& G = *now_; (void)c;   const double a2_116449 = num(c.fn->held_()[0]); const double R6_116450 = num(c.fn->held_()[1]);  Value p_116452 = c[0]; 
(void)({ const Value t284095 = p_116452; ({ const Value t284096[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4288)}; invoke(t284095, NM(61), SITE(191383), t284096, uint32_t(5)); }); });
Value l_116454 = ({ const Value t284097 = listed({Value(0.0), Value(M_PI)}); ({ const Value t284098[] = {Value(function(w21241, "", 2, {Value(a2_116449)}, 2))}; invoke(t284097, NM(78), SITE(191384), t284098, uint32_t(1)); }); });
(void)f21240(element(l_116454, 0.0), a2_116449, R6_116450, p_116452);
(void)({ const Value t284099 = p_116452; ({ const Value t284100[] = {Value(0.0), Value(0.0), Value(0.075), TX(16902)}; invoke(t284099, NM(171), SITE(191385), t284100, uint32_t(4)); }); });
(void)({ const Value t284101 = p_116452; ({ const Value t284102[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6065}; invoke(t284101, NM(171), SITE(191386), t284102, uint32_t(4)); }); });
(void)f21240(element(l_116454, 1.0), a2_116449, R6_116450, p_116452);
return undefined;
}
// function 178468
Value w21312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116651 = c[0]; 
const Value t284556 = c2_116651; needObject(t284556); Value P15_116652 = get(t284556, NM(876), SITE(191735)); double a2_116653 = (num(get(P15_116652, NM(186), SITE(191736))) - 0.9); Value k_116654 = ({ const Value t284557[] = {TX(1399), Value((num(get(P15_116652, NM(12), SITE(191737))) - 0.5))}; construct(G.Way2_6032, t284557, uint32_t(2)); }); Value h4_116655 = ({ const Value t284558[] = {TX(3158), get(P15_116652, NM(715), SITE(191738))}; construct(G.Way2_6032, t284558, uint32_t(2)); });
(void)({ const Value t284561 = ({ const Value t284559 = k_116654; ({ const Value t284560[] = {add(get(P15_116652, NM(715), SITE(191739)), Value(0.85)), Value(1.2)}; invoke(t284559, NM(1127), SITE(191740), t284560, uint32_t(2)); }); }); ({ const Value t284562[] = {Value((-1.0))}; invoke(t284561, NM(169), SITE(191741), t284562, uint32_t(1)); }); });
Value t0_116656 = get(k_116654, NM(174), SITE(191742));
(void)({ const Value t284571 = ({ const Value t284569 = ({ const Value t284567 = ({ const Value t284565 = ({ const Value t284563 = k_116654; ({ const Value t284564[] = {TX(497), Value(2.2)}; invoke(t284563, NM(1131), SITE(191743), t284564, uint32_t(2)); }); }); ({ const Value t284566[] = {TX(499), Value(7.4)}; invoke(t284565, NM(1131), SITE(191744), t284566, uint32_t(2)); }); }); ({ const Value t284568[] = {TX(1382), Value(1.6)}; invoke(t284567, NM(1131), SITE(191745), t284568, uint32_t(2)); }); }); ({ const Value t284570[] = {Value((num(get(P15_116652, NM(12), SITE(191746))) - 0.5)), Value(1.5)}; invoke(t284569, NM(1127), SITE(191747), t284570, uint32_t(2)); }); }); ({ const Value t284572[] = {Value(1.0)}; invoke(t284571, NM(101), SITE(191748), t284572, uint32_t(1)); }); });
(void)({ const Value t284585 = ({ const Value t284583 = ({ const Value t284581 = ({ const Value t284579 = ({ const Value t284577 = ({ const Value t284575 = ({ const Value t284573 = h4_116655; ({ const Value t284574[] = {t0_116656}; invoke(t284573, NM(1142), SITE(191749), t284574, uint32_t(1)); }); }); ({ const Value t284576[] = {Value(1.0)}; invoke(t284575, NM(169), SITE(191750), t284576, uint32_t(1)); }); }); ({ const Value t284578[] = {TX(1396), Value(2.4)}; invoke(t284577, NM(1131), SITE(191751), t284578, uint32_t(2)); }); }); ({ const Value t284580[] = {TX(1121), Value(6.0), made(SHAPE(184), {TX(1074), TX(4381)})}; invoke(t284579, NM(1131), SITE(191752), t284580, uint32_t(3)); }); }); ({ const Value t284582[] = {TX(1261), Value(1.6)}; invoke(t284581, NM(1131), SITE(191753), t284582, uint32_t(2)); }); }); ({ const Value t284584[] = {TX(1209), Value(1.6)}; invoke(t284583, NM(1131), SITE(191754), t284584, uint32_t(2)); }); }); invoke(t284585, NM(101), SITE(191755), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {({ const Value t284586[] = {k_116654, h4_116655}; call(G.longest_6033, undefined, t284586, uint32_t(2)); }), listed({listed({add(t0_116656, Value(0.2)), TX(1399), TX(16936)}), listed({add(t0_116656, Value(2.6)), TX(3158), TX(16937)}), listed({add(t0_116656, Value(8.4)), TX(3158), TX(16938)})}), Value(array()), Value(function(w21313, "at", 1, {h4_116655, k_116654}, 2))});
}
// mixc 178556
Value w21364(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6126;
}
// function 178946
Value w21387(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116715 = c.fn->held_()[0];  Value p2_116718 = c[0]; 
return ({ const Value t284761[] = {p2_116718, made(SHAPE(1033), {q2_116715})}; call(G.mug_2441, undefined, t284761, uint32_t(2)); });
}
// function 179028
Value w21400(const Call& c) { (void)c;     Value c2_116763 = c[0]; 
if (truthy(({ const Value t284865 = ({ const Value t284863 = listed({TX(2161), TX(3636)}); ({ const Value t284864[] = {get(get(c2_116763, NM(876), SITE(192015)), NM(1136), SITE(192016))}; invoke(t284863, NM(443), SITE(192017), t284864, uint32_t(1)); }); }); truthy(t284865) ? t284865 : get(get(c2_116763, NM(103), SITE(192018)), NM(754), SITE(192019)); }))) {
return undefined;
}
{ Box* n3_116764 = box(Value(0.0));
for (bool t284866 = false;; t284866 = true) { if (t284866) { n3_116764 = box(n3_116764->v); (n3_116764->v = Value((num(n3_116764->v) + 1.0)));
 } if (!less(n3_116764->v, Value(4.0), 0)) break;
{
Value u_116765 = ({ Value t284867 = get(c2_116763, NM(174), SITE(192020)); f417(t284867, 0.08, num(n3_116764->v), Value(4.0), undefined); });
(void)({ const Value t284868 = get(c2_116763, NM(124), SITE(192021)); ({ const Value t284869[] = {({ const Value t284870 = c2_116763; ({ const Value t284871[] = {add(get(get(c2_116763, NM(876), SITE(192022)), NM(12), SITE(192023)), Value(0.55))}; invoke(t284870, NM(477), SITE(192024), t284871, uint32_t(1)); }); }), Value(({ Value t284873 = get(get(c2_116763, NM(789), SITE(192025)), NM(481), SITE(192026)); (num(t284873) - ({ double t284872 = (1.95 + (num(u_116765) * 1.5)); (t284872 * num(get(get(c2_116763, NM(789), SITE(192027)), NM(152), SITE(192028)))); })); })), Value(function(w21401, "", 1, {u_116765, c2_116763, Value(reinterpret_cast<uint64_t>(n3_116764), 0)}, 2))}; invoke(t284868, NM(81), SITE(192029), t284869, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179039
Value w21404(const Call& c) { (void)c;   const Value r4_116773 = c.fn->held_()[0];  Value p2_116777 = c[0]; 
return ({ const Value t284897 = p2_116777; ({ const Value t284898[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t284900 = listed({TX(16970), TX(16971), TX(16967)}); element(t284900, double(i32((num(({ const Value t284899[] = {Value(2.0)}; call(r4_116773, undefined, t284899, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t284897, NM(549), SITE(192047), t284898, uint32_t(6)); }); });
}
// function 179092
Value w21418(const Call& c) { (void)c;     Value c2_116805 = c[0]; 
return Value(!truthy(get(c2_116805, NM(2166), SITE(192100))));
}
// machine 179135
Value w21421(const Call& c) { (void)c;     Value p_116809 = c[0]; Value t_116810 = c[1]; Value t284967 = c[2]; if (t284967.undef()) t284967 = Value(object()); Value s2_116811 = t284967; 
double j_116812 = (truthy(get(s2_116811, NM(1717), SITE(192103))) ? (std::sin((num(t_116810) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t284968 = p_116809; ({ const Value t284969[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t284968, NM(239), SITE(192104), t284969, uint32_t(3)); }); });
(void)({ const Value t284970 = p_116809; ({ const Value t284971[] = {add(({ const Value t284972 = get(s2_116811, NM(4371), SITE(192105)); truthy(t284972) ? t284972 : Value(0.0); }), Value(j_116812)), Value(0.0), Value(function(w21422, "", 1, {t_116810, s2_116811}, 2))}; invoke(t284970, NM(664), SITE(192106), t284971, uint32_t(3)); }); });
return undefined;
}
// rest4 179884
Value w21492(const Call& c) { (void)c;      
return Value(0.0);
}
// function 180041
Value w21546(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180566
Value w21620(const Call& c) { (void)c;     Value q3_117354 = c[0]; 
return Value(less(element(q3_117354, 0.0), Value(0.3), 1));
}
// play 180597
Value w21646(const Call& c) { (void)c;   const Value d_117396 = c.fn->held_()[0];  Value c2_117398 = c[0]; 
return f6497(c2_117398, d_117396);
}
// at 182313
Value w21790(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117794 = c.fn->held_()[0]; const Value h4_117792 = c.fn->held_()[1]; const Value k_117791 = c.fn->held_()[2]; const double a2_117790 = num(c.fn->held_()[3]);  Value t_117795 = c[0]; 
Value f3_117796 = ({ const Value t287499[] = {Value(((num(t_117795) - num(t0_117794)) / 0.34))}; call(G.clamp52_6272, undefined, t287499, uint32_t(1)); }); double b_117797 = (less(t_117795, add(t0_117794, Value(0.34)), 1) ? ({ double t287500 = (std::fabs(std::sin((((num(t_117795) - num(t0_117794)) - 0.34) * 11.0))) * 0.16); (t287500 * std::exp(((-((num(t_117795) - num(t0_117794)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2950), {({ const Value t287501 = h4_117792; ({ const Value t287502[] = {t_117795}; invoke(t287501, NM(81), SITE(193796), t287502, uint32_t(1)); }); }), listed({({ const Value t287503 = k_117791; ({ const Value t287504[] = {t_117795}; invoke(t287503, NM(81), SITE(193797), t287504, uint32_t(1)); }); })}), (truthy(({ const Value t287505[] = {t_117795, t0_117794, add(t0_117794, Value(2.0))}; call(G.on10_6277, undefined, t287505, uint32_t(3)); })) ? listed({Value(function(w21791, "", 1, {Value(a2_117790), f3_117796, Value(b_117797)}, 2))}) : Value(array()))});
}
// gain 182891
Value w21884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(194341))) ? ({ double t288130 = (num(get(get(self, NM(268), SITE(194337)), NM(500), SITE(194338))) / 0.8); (t288130 * num(get(get(self, NM(268), SITE(194339)), NM(2538), SITE(194340)))); }) : 0.0));
}
// function 183156
Value w21918(const Call& c) { (void)c;      
return Value(0.22);
}
// function 183388
Value w21949(const Call& c) { (void)c;   const Value q2_118214 = c.fn->held_()[0]; const Value now4_118211 = c.fn->held_()[1];   
return Value(({ Value t288949 = element(q2_118214, 4.0); (num(t288949) - num(call(now4_118211, undefined, nullptr, uint32_t(0)))); }));
}
// function 183767
Value w22018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118450 = c.fn->held_()[0];  Value p2_118457 = c[0]; 
(void)({ const Value t289754[] = {p2_118457, TX(14578)}; call(G.brick_2466, undefined, t289754, uint32_t(2)); });
(void)({ const Value t289755 = p2_118457; ({ const Value t289756[] = {Value(0.04), Value(0.065), Value(function(w22019, "", 1, {}, 2))}; invoke(t289755, NM(664), SITE(195977), t289756, uint32_t(3)); }); });
double f3_118458 = Jmod(num(t_118450), 6.0);
if ((f3_118458 < 0.5)) {
{
(void)({ const Value t289757 = p2_118457; ({ const Value t289758[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17305), Value(0.008)}; invoke(t289757, NM(117), SITE(195978), t289758, uint32_t(3)); }); });
(void)({ const Value t289759 = p2_118457; ({ const Value t289760[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17305), Value(0.008)}; invoke(t289759, NM(117), SITE(195979), t289760, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183900
Value w22056(const Call& c) { (void)c;   const Value c3_118523 = c.fn->held_()[0];  Value q2_118524 = c[0]; 
return Value(({ Value t289993 = get(q2_118524, NM(80), SITE(196188)); equal(t289993, get(c3_118523, NM(80), SITE(196189))); }));
}
// tone3 185233
Value f22264(Value q2_119203, Value G22_119189) { 
return glue({TX(470), ({ const Value t291551 = q2_119203; ({ const Value t291552[] = {Value(function(w22265, "", 2, {G22_119189}, 2))}; invoke(t291551, NM(16), SITE(197233), t291552, uint32_t(1)); }); }), TX(22)});
}
// throw 187622
Value w22566(const Call& c) { (void)c;     Value q2_120505 = c[0]; 
return made(SHAPE(3081), {Value(9.4), Value(8.0), listed({TX(3636), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4707), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1139), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12008), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4896), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22567, "live", 2, {q2_120505}, 2))});
}
// function 188153
Value w22658(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120738 = c[0]; 
return ({ const Value t295575[] = {p3_120738, Value(3.0)}; call(G.lying_2414, undefined, t295575, uint32_t(2)); });
}
// function 188195
Value w22667(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120750 = c[0]; 
(void)({ const Value t295621 = p2_120750; ({ const Value t295622[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17932), G.INK21_6516, Value(0.01)}; invoke(t295621, NM(61), SITE(199966), t295622, uint32_t(7)); }); });
(void)({ const Value t295623 = p2_120750; ({ const Value t295624[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4419), Value(0.0)}; invoke(t295623, NM(61), SITE(199967), t295624, uint32_t(6)); }); });
return undefined;
}
// function 188362
Value w22695(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120830 = c[0]; 
(void)({ const Value t295880 = p2_120830; ({ const Value t295881[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4980), G.INK21_6516, Value(0.01)}; invoke(t295880, NM(61), SITE(200047), t295881, uint32_t(7)); }); });
(void)({ const Value t295882 = p2_120830; ({ const Value t295883[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4469), G.INK21_6516, Value(0.008)}; invoke(t295882, NM(61), SITE(200048), t295883, uint32_t(7)); }); });
return undefined;
}
// doomshed 188407
Value w22703(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120845 = c[0]; 
bool T6_120846 = equal(get(q2_120845, NM(2145), SITE(200066)), TX(766)); const Value t295933 = listOf(({ const Value t295932 = ({ Value t295931 = made(SHAPE(3111), {listed({G.star_7559, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7561, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t295931, get(q2_120845, NM(2145), SITE(200067))); }); truthy(t295932) ? t295932 : listed({G.v10_8344, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_120847 = element(t295933, 0.0); Value y02_120848 = element(t295933, 1.0); Value big4_120849 = element(t295933, 2.0); Value bw_120850 = element(t295933, 3.0); Value bh_120851 = element(t295933, 4.0); double foot8_120852 = (equal(get(q2_120845, NM(2145), SITE(200068)), TX(2747)) ? 0.02 : 0.13);
return made(SHAPE(3112), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_120846 ? listed({listed({Value(0.6), TX(12008), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4245), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4708), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4708), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(923), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-5.0)), Value(0.6)})})), Value(function(w22704, "back", 3, {Value(T6_120846)}, 2)), Value(function(w22705, "live", 2, {q2_120845, Value(T6_120846), y02_120848, draw5_120847, big4_120849, Value(foot8_120852), bw_120850, bh_120851}, 2)), Value(function(w22711, "over", 1, {}, 2))});
}
// function 189145
Value w22791(const Call& c) { Globals& G = *now_; (void)c;     Value __121194 = c[0]; Value i_121195 = c[1]; 
return listed({Value(({ double t296671 = (3.05 + (0.012 * num(({ const Value t296670[] = {Value((num(i_121195) * 1.7))}; call(G.sin12_6574, undefined, t296670, uint32_t(1)); })))); (t296671 - (0.2 * Jpow((num(i_121195) / 60.0), 2.0))); })), Value((1.25 - (num(i_121195) * 0.021)))});
}
// live 190324
Value w22993(const Call& c) { Globals& G = *now_; (void)c;     Value p_121703 = c[0]; Value t_121704 = c[1]; Value q3_121705 = c[2]; 
double y_121706 = (num(get(q3_121705, NM(542), SITE(201176))) * 0.36); double g_121707 = (equal(get(q3_121705, NM(1128), SITE(201177)), TX(13888)) ? (num(({ const Value t298218[] = {q3_121705, t_121704}; call(G.now3_6621, undefined, t298218, uint32_t(2)); })) - 1.0) : (Jmod(num(t_121704), 11.0) - 4.0)); bool turn8_121708 = (equal(get(q3_121705, NM(1128), SITE(201178)), TX(14986)) && less(({ const Value t298219[] = {q3_121705, t_121704}; call(G.now3_6621, undefined, t298219, uint32_t(2)); }), Value(0.5), 1));
if (((g_121707 > 0.0) && (g_121707 < 1.2))) {
(void)({ const Value t298220 = p_121703; ({ const Value t298221[] = {({ const Value t298222[] = {Value((-1.0)), Value(3.2), Value((g_121707 / 1.2))}; call(G.mix38_6573, undefined, t298222, uint32_t(3)); }), Value((y_121706 - 0.2)), Value(function(w22994, "", 1, {t_121704}, 2)), Value(0.0), Value(1.0)}; invoke(t298220, NM(664), SITE(201179), t298221, uint32_t(5)); }); });
}
(void)({ Value t298226 = ({ const Value t298223[] = {q3_121705, Value(1.25)}; call(G.pit2_6619, undefined, t298223, uint32_t(2)); }); f6766(p_121703, TX(2651), (turn8_121708 ? 0.8 : 0.62), t298226, 1.25, made(SHAPE(3176), {t_121704, TX(4996), Value((turn8_121708 ? (-1.0) : 1.0)), (turn8_121708 ? TX(4834) : TX(2)), Value((turn8_121708 ? 1.2 : 0.0)), ({ const Value t298224 = q3_121705; ({ const Value t298225[] = {TX(2651), t_121704}; invoke(t298224, NM(2502), SITE(201180), t298225, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t298227 = p_121703; ({ const Value t298228[] = {Value(0.0), Value(0.0), Value(function(w22995, "", 1, {}, 2))}; invoke(t298227, NM(664), SITE(201181), t298228, uint32_t(3)); }); });
return undefined;
}
// function 190467
Value w23025(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121806 = c.fn->held_()[0];  Value p2_121809 = c[0]; 
(void)({ const Value t298497 = p2_121809; ({ const Value t298498[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1864), Value(0.012)}; invoke(t298497, NM(570), SITE(201305), t298498, uint32_t(3)); }); });
(void)({ const Value t298499 = p2_121809; ({ const Value t298500[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t298501[] = {Value((num(t_121806) * 2.0))}; call(G.sin12_6574, undefined, t298501, uint32_t(1)); }))))), Value((-0.09))})}), TX(17852), Value(0.006)}; invoke(t298499, NM(117), SITE(201306), t298500, uint32_t(3)); }); });
return undefined;
}
// function 190961
Value w23132(const Call& c) { Globals& G = *now_; (void)c;     Value p_122135 = c[0]; Value w_122136 = c[1]; Value h4_122137 = c[2]; 
(void)({ const Value t299273[] = {p_122135, w_122136, h4_122137, made(SHAPE(3203), {Value(0.46), listed({TX(18590), TX(18591)}), listed({TX(18592), TX(18593)}), TX(18594), TX(18595), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6623, undefined, t299273, uint32_t(4)); });
(void)({ const Value t299274 = p_122135; ({ const Value t299275[] = {Value((-0.1)), Value((num(h4_122137) * 0.9)), add(w_122136, Value(0.2)), Value((num(h4_122137) * 0.2)), TX(18460), G.INK22_6571, Value(0.0), Value(0.005)}; invoke(t299274, NM(61), SITE(201663), t299275, uint32_t(8)); }); });
(void)({ const Value t299276 = p_122135; ({ const Value t299277[] = {listed({listed({Value(1.42), Value((num(h4_122137) * 0.9))}), listed({Value(1.52), Value((num(h4_122137) * 0.9))}), listed({Value(1.8), Value((num(h4_122137) * 0.24))}), listed({Value(1.7), Value((num(h4_122137) * 0.24))})}), TX(18460), G.INK22_6571, Value(0.005)}; invoke(t299276, NM(124), SITE(201664), t299277, uint32_t(4)); }); });
(void)({ const Value t299278 = p_122135; ({ const Value t299279[] = {Value((-0.1)), Value((num(h4_122137) * 0.86)), add(w_122136, Value(0.2)), Value((num(h4_122137) * 0.045)), TX(5875), Value(0.0)}; invoke(t299278, NM(61), SITE(201665), t299279, uint32_t(6)); }); });
return undefined;
}
// draw 191213
Value w23178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(201942)))) {
(void)({ const Value t299649 = self; invoke(t299649, NM(4433), SITE(201943), nullptr, uint32_t(0)); });
}
Value E2_122286 = get(self, NM(704), SITE(201944)); Value x_122287 = get(self, NM(7), SITE(201945)); Value t_122288 = get(self, NM(174), SITE(201946)); Value p_122289 = ({ const Value t299650[] = {x_122287, get(self, NM(1416), SITE(201947))}; construct(G.Pen9_6569, t299650, uint32_t(2)); }); Value at19_122290 = Value(function(w23179, "at19", 1, {p_122289, self}, 2));
(void)({ const Value t299651 = x_122287; ({ const Value t299652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t299651, NM(118), SITE(201948), t299652, uint32_t(6)); }); });
(void)({ const Value t299653 = TX(524); set(x_122287, NM(517), t299653, SITE(201949)); t299653; });
(void)({ const double t299654 = 1.0; set(x_122287, NM(30), Value(t299654), SITE(201950)); t299654; });
(void)({ const Value t299655 = x_122287; ({ const Value t299656[] = {get(self, NM(481), SITE(201951)), Value(0.0), Value(0.0)}; invoke(t299655, NM(47), SITE(201952), t299656, uint32_t(3)); }); });
(void)({ const Value t299657[] = {Value(function(w23180, "", 1, {E2_122286, t_122288, self}, 2))}; call(at19_122290, undefined, t299657, uint32_t(1)); });
(void)({ const Value t299658 = TX(2067); set(x_122287, NM(517), t299658, SITE(201953)); t299658; });
(void)({ const Value t299659 = x_122287; ({ const Value t299660[] = {get(self, NM(189), SITE(201954)), Value(0.0), Value(0.0)}; invoke(t299659, NM(47), SITE(201955), t299660, uint32_t(3)); }); });
(void)({ const Value t299661 = TX(524); set(x_122287, NM(517), t299661, SITE(201956)); t299661; });
if (truthy(get(E2_122286, NM(159), SITE(201957)))) {
(void)({ const Value t299662[] = {Value(function(w23181, "", 1, {E2_122286, t_122288, self}, 2))}; call(at19_122290, undefined, t299662, uint32_t(1)); });
}
return undefined;
}
// function 191305
Value w23186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_122307 = c[0]; 
(void)({ const Value t299753 = e_122307; invoke(t299753, NM(3890), SITE(202046), nullptr, uint32_t(0)); });
Value q2_122308 = ({ const Value t299754 = get(e_122307, NM(3868), SITE(202047)); ({ const Value t299755[] = {TX(14139)}; invoke(t299754, NM(2602), SITE(202048), t299755, uint32_t(1)); }); });
if (equal(q2_122308, get(self, NM(7), SITE(202049)))) {
return ({ const Value t299756 = self; invoke(t299756, NM(1049), SITE(202050), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t299758; t299758 = get(({ const Value t299759 = q2_122308; if (t299759.none()) goto L299757; get(t299759, NM(105), SITE(202051)); }), NM(152), SITE(202052)); L299757: t299758; }))) {
return ((({ Value t299763 = ({ const Value t299762 = global(NM(218), SITE(202056)); invoke(t299762, NM(219), SITE(202057), nullptr, uint32_t(0)); }); (num(t299763) - num(get(self, NM(2177), SITE(202058)))); }) < 350.0) ? Value(0.0) : ({ const Value t299760 = self; ({ const Value t299761[] = {get(get(q2_122308, NM(105), SITE(202053)), NM(152), SITE(202054))}; invoke(t299760, NM(2121), SITE(202055), t299761, uint32_t(1)); }); }));
}
if (truthy(({ Value t299765; t299765 = get(({ const Value t299766 = q2_122308; if (t299766.none()) goto L299764; get(t299766, NM(105), SITE(202059)); }), NM(292), SITE(202060)); L299764: t299765; }))) {
return ({ const Value t299767 = self; invoke(t299767, NM(292), SITE(202061), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t299769; t299769 = get(({ const Value t299770 = q2_122308; if (t299770.none()) goto L299768; get(t299770, NM(105), SITE(202062)); }), NM(101), SITE(202063)); L299768: t299769; }))) {
return ({ const Value t299771 = self; invoke(t299771, NM(1049), SITE(202064), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t299778 = ({ const bool t299775 = equal(q2_122308, get(get(self, NM(1510), SITE(202065)), NM(476), SITE(202066))); t299775 ? Value(t299775) : ({ Value t299773; t299773 = get(({ const Value t299774 = q2_122308; if (t299774.none()) goto L299772; get(t299774, NM(105), SITE(202067)); }), NM(2342), SITE(202068)); L299772: t299773; }); }); truthy(t299778) ? t299778 : ({ const Value t299776 = get(e_122307, NM(3868), SITE(202069)); ({ const Value t299777[] = {TX(18615)}; invoke(t299776, NM(2602), SITE(202070), t299777, uint32_t(1)); }); }); }))) {
(void)({ const Value t299779 = self; invoke(t299779, NM(113), SITE(202071), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 191518
Value w23217(const Call& c) { (void)c;   const Value pad3_122361 = c.fn->held_()[0]; const double x02_122365 = num(c.fn->held_()[1]); const double k_122367 = num(c.fn->held_()[2]); const double y02_122366 = num(c.fn->held_()[3]);  const Value t300046 = listOf(c[0]); Value a2_122370 = element(t300046, 0.0); Value b_122371 = element(t300046, 1.0); 
return listed({add(pad3_122361, Value(((num(a2_122370) - x02_122365) * k_122367))), add(pad3_122361, Value(((num(b_122371) - y02_122366) * k_122367)))});
}
// sitters 191898
Value w23295(const Call& c) { Globals& G = *now_; (void)c;     Value p_122687 = c[0]; Value w_122688 = c[1]; Value t_122689 = c[2]; Value E2_122690 = c[3]; Value clap_122691 = c[4]; 
{ Box* i_122692 = box(Value(0.0));
for (bool t300778 = false;; t300778 = true) { if (t300778) { i_122692 = box(i_122692->v); (i_122692->v = Value((num(i_122692->v) + 1.0)));
 } if (!less(i_122692->v, Value(5.0), 0)) break;
{
double a2_122693 = ({ double t300779 = (num(w_122688) * 0.4); (t300779 + (num(i_122692->v) * 0.92)); });
(void)({ const Value t300780 = p_122687; ({ const Value t300781[] = {Value(a2_122693), Value((G.FAR16_6660 - 0.02)), Value(function(w23296, "", 1, {Value(reinterpret_cast<uint64_t>(i_122692), 0), t_122689, clap_122691}, 2)), Value(0.0), Value(0.78)}; invoke(t300780, NM(664), SITE(202884), t300781, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 192218
Value w23358(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122860 = c.fn->held_()[0]; const Value q2_122859 = c.fn->held_()[1]; const double c2_122861 = num(c.fn->held_()[2]); const Value e_122862 = c.fn->held_()[3];  Value p_122864 = c[0]; Value t_122865 = c[1]; 
double g_122866 = (num(t_122865) - 1.2);
if ((g_122866 > 0.0)) {
(void)({ const Value t301147 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t301148[] = {Value(function(w23359, "", 1, {Value(g_122866), W9_122860, p_122864}, 2))}; invoke(t301147, NM(21), SITE(203037), t301148, uint32_t(1)); }); });
}
(void)({ const Value t301149[] = {p_122864, Value((-0.1)), W9_122860, Value(0.36), Value(object())}; call(G.rail3_6666, undefined, t301149, uint32_t(5)); });
(void)({ const Value t301150[] = {p_122864, q2_122859, Value(c2_122861), t_122865}; call(G.mine5_6704, undefined, t301150, uint32_t(4)); });
if (truthy(get(q2_122859, NM(2145), SITE(203038)))) {
(void)({ const Value t301151[] = {p_122864, t_122865, Value((num(e_122862) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6533, undefined, t301151, uint32_t(11)); });
}
(void)({ const Value t301152 = p_122864; ({ const Value t301153[] = {add(e_122862, Value(0.75)), Value(0.0), Value(function(w23362, "", 1, {}, 2))}; invoke(t301152, NM(664), SITE(203039), t301153, uint32_t(3)); }); });
(void)({ const Value t301154[] = {p_122864, add(e_122862, Value(0.7)), TX(3153), made(SHAPE(3239), {t_122865, TX(1463), Value(1.0), TX(1074), Value(1.0)}), Value(0.001)}; call(G.man2_6526, undefined, t301154, uint32_t(5)); });
(void)({ const Value t301155[] = {p_122864, add(e_122862, Value(2.0)), TX(3494), made(SHAPE(3089), {t_122865, Value((-1.0)), (less(t_122865, Value(3.5), 0) ? TX(4996) : TX(1237))})}; call(G.man2_6526, undefined, t301155, uint32_t(4)); });
return undefined;
}
// function 192325
Value w23387(const Call& c) { (void)c;     Value __122929 = c[0]; Value n3_122930 = c[1]; 
return glue({Value(Jround((num(n3_122930) / 2.54))), TX(18865)});
}
// evening 192896
Value w23493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t302227 = std::floor((chance() * 1000000000.0)); set(self, NM(492), Value(t302227), SITE(204159)); t302227; });
Value u_123129 = ({ const Value t302228 = self; ({ const Value t302229[] = {TX(3344)}; invoke(t302228, NM(4015), SITE(204160), t302229, uint32_t(1)); }); }); Value l_123130 = get(({ const Value t302230 = self; ({ const Value t302231[] = {TX(3342)}; invoke(t302230, NM(4015), SITE(204161), t302231, uint32_t(1)); }); }), NM(1310), SITE(204162)); Value signed2_123131 = get(({ const Value t302232 = self; ({ const Value t302233[] = {TX(3343)}; invoke(t302232, NM(4015), SITE(204163), t302233, uint32_t(1)); }); }), NM(1310), SITE(204164)); Value own9_123133 = element(get(u_123129, NM(1508), SITE(204165)), 0.0); Value quick2_123134 = ({ Value t302235; t302235 = ({ const Value t302238 = ({ const Value t302236 = signed2_123131; ({ const Value t302237[] = {Value(function(w23495, "", 1, {}, 2))}; invoke(t302236, NM(208), SITE(204166), t302237, uint32_t(1)); }); }); if (t302238.none()) goto L302234; get(t302238, NM(1137), SITE(204167)); }); L302234: t302235; }); Value all6_123135 = ({ const Value t302239 = get(get(self, NM(3849), SITE(204168)), NM(292), SITE(204169)); truthy(t302239) ? t302239 : get(get(self, NM(3849), SITE(204170)), NM(1508), SITE(204171)); });
(void)({ const Value t302240 = get(self, NM(4455), SITE(204172)); ({ const Value t302241[] = {made(SHAPE(3258), {G.STARTS_5781, ({ Obj* t302242 = object(2); copyInto(t302242, f23494(own9_123133)); t302242->put(NM(2498), f5895(u_123129, own9_123133)); Value{t302242}; }), ({ const Value t302243 = l_123130; ({ const Value t302244[] = {Value(function(w23496, "", 1, {}, 2))}; invoke(t302243, NM(16), SITE(204173), t302244, uint32_t(1)); }); }), (truthy(quick2_123134) ? f23494(quick2_123134) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), Value(function(w23497, "info", 1, {all6_123135}, 2))})}; invoke(t302240, NM(716), SITE(204174), t302241, uint32_t(1)); }); });
return undefined;
}
// table 193050
Value w23579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123317 = c[0]; 
return made(SHAPE(3265), {TX(3961), listed({TX(3165)}), glue({TX(18667), ({ const Value t302831[] = {get(v_123317, NM(39), SITE(204784))}; call(G.h3_6718, undefined, t302831, uint32_t(1)); }), TX(2803), ({ const Value t302834 = ({ const Value t302832 = get(v_123317, NM(1663), SITE(204785)); ({ const Value t302833[] = {Value(function(w23580, "", 1, {}, 2))}; invoke(t302832, NM(16), SITE(204786), t302833, uint32_t(1)); }); }); ({ const Value t302835[] = {TX(2)}; invoke(t302834, NM(17), SITE(204787), t302835, uint32_t(1)); }); }), ({ const Value t302838 = ({ const Value t302836 = get(v_123317, NM(2170), SITE(204788)); ({ const Value t302837[] = {Value(function(w23582, "", 1, {self}, 2))}; invoke(t302836, NM(16), SITE(204789), t302837, uint32_t(1)); }); }); ({ const Value t302839[] = {TX(2)}; invoke(t302838, NM(17), SITE(204790), t302839, uint32_t(1)); }); })})});
}
// function 193885
Value w23676(const Call& c) { Globals& G = *now_; (void)c;     Value t_123481 = c[0]; Value k_123482 = c[1]; 
Value r4_123483 = get(G.S43_6759, NM(617), SITE(205480));
if (truthy(({ const Value t303590 = ({ const Value t303589 = r4_123483; !truthy(t303589) ? t303589 : Value(less(get(t_123481, NM(1912), SITE(205481)), Value(1.0), 3)); }); !truthy(t303590) ? t303590 : Value(less(get(t_123481, NM(1912), SITE(205482)), Value(3.0), 2)); }))) {
{
Value q2_123484 = ({ const Value t303592 = r4_123483; Value t303591 = get(t303592, NM(4482), SITE(205483)); if (!truthy(t303591)) { t303591 = listed({({ const Value t303593[] = {get(r4_123483, NM(1189), SITE(205485)), Value(10.0), Value(3.0)}; construct(G.Tape_5170, t303593, uint32_t(3)); }), ({ const Value t303594[] = {get(r4_123483, NM(0), SITE(205486)), Value(20.0), Value(0.0)}; construct(G.Tape_5170, t303594, uint32_t(3)); }), ({ const Value t303595[] = {get(r4_123483, NM(2026), SITE(205487)), Value(20.0), Value(2.0)}; construct(G.Tape_5170, t303595, uint32_t(3)); })}); set(t303592, NM(4482), t303591, SITE(205484)); } t303591; });
(void)({ const Value t303596 = element(q2_123484, 0.0); ({ const Value t303597[] = {get(t_123481, NM(97), SITE(205488)), get(t_123481, NM(1911), SITE(205489)), Value(1400.0)}; invoke(t303596, NM(307), SITE(205490), t303597, uint32_t(3)); }); });
(void)({ const Value t303598 = element(q2_123484, 1.0); ({ const Value t303599[] = {get(t_123481, NM(97), SITE(205491)), get(t_123481, NM(0), SITE(205492)), Value(2800.0)}; invoke(t303598, NM(307), SITE(205493), t303599, uint32_t(3)); }); });
(void)({ const Value t303600 = element(q2_123484, 2.0); ({ const Value t303601[] = {get(t_123481, NM(97), SITE(205494)), get(t_123481, NM(803), SITE(205495)), Value(2800.0)}; invoke(t303600, NM(307), SITE(205496), t303601, uint32_t(3)); }); });
}
}
return undefined;
}
// unpark 194391
Value w23731(const Call& c) { Globals& G = *now_; (void)c;     Value t_123556 = c[0]; 
if (truthy(({ const Value t303966 = ({ const Value t303965 = ({ const bool t303964 = !truthy(G.handOn_6858); t303964 ? Value(t303964) : G.aided_6810; }); truthy(t303965) ? t303965 : Value(G.pulled_6863); }); truthy(t303966) ? t303966 : Value((!G.handSelf_6861 && less(G.drawn_6880, Value(0.0), 1))); }))) {
return undefined;
}
Value g_123557 = get(t_123556, NM(38), SITE(205891));
if (!truthy(g_123557)) {
(void)(G.heldIn_6878 = Value(0.0));
}
if (!G.handSelf_6861) {
{
if ((((((!equal(get(G.S43_6759, NM(1221), SITE(205892)), TX(52)) && less(get(G.S43_6759, NM(2026), SITE(205893)), Value(0.05), 1)) && !equal(g_123557, Value(0.0))) && less(get(G.S43_6759, NM(2136), SITE(205894)), Value(0.6), 0)) && less(get(t_123556, NM(2531), SITE(205895)), Value(0.0), 1)) && (std::fabs(num(get(t_123556, NM(1991), SITE(205896)))) < 4.0))) {
(void)({ const Value t303967[] = {Value(false)}; call(G.hand6_6862, undefined, t303967, uint32_t(1)); });
}
return undefined;
}
}
double up6_123558 = (num(({ const Value t303971 = ({ Value t303969; t303969 = ({ const Value t303970 = get(G.tour_7077, NM(501), SITE(205897)); if (t303970.none()) goto L303968; element(t303970, 0.0); }); L303968: t303969; }); truthy(t303971) ? t303971 : Value(0.0); })) * Jsign(num(g_123557)));
if (truthy((less(get(G.S43_6759, NM(2026), SITE(205904)), Value(0.05), 1) ? Value(((!equal(g_123557, Value(0.0)) && less(get(G.S43_6759, NM(2136), SITE(205898)), Value(0.6), 0)) && less(get(t_123556, NM(2531), SITE(205899)), Value(0.0), 1))) : ({ const Value t303974 = ({ const bool t303973 = ((((!equal(g_123557, Value(0.0)) && !equal(g_123557, G.heldIn_6878)) && !truthy(get(t_123556, NM(2595), SITE(205900)))) && less(get(G.S43_6759, NM(2136), SITE(205901)), Value(0.6), 0)) && less(get(t_123556, NM(2531), SITE(205902)), Value(0.0), 1)); !t303973 ? Value(t303973) : ({ const Value t303972 = call(G.easy_6930, undefined, nullptr, uint32_t(0)); truthy(t303972) ? t303972 : get(G.S43_6759, NM(1904), SITE(205903)); }); }); !truthy(t303974) ? t303974 : Value((up6_123558 < 0.02)); })))) {
{
(void)(G.handSelf_6861 = false);
(void)({ const Value t303975[] = {Value(false)}; call(G.hand6_6862, undefined, t303975, uint32_t(1)); });
}
}
return undefined;
}
// pull 194407
Value w23732(const Call& c) { Globals& G = *now_; (void)c;     Value v_123559 = c[0]; 
bool first4_123560 = (less(G.drawn_6880, Value(0.0), 2) && less(v_123559, Value(0.0), 1));
(void)(G.drawn_6880 = v_123559);
if (first4_123560) {
{
(void)(G.wasSet_6864 = G.handOn_6858);
(void)(G.most_6866 = 0.0);
if (!truthy(G.wasSet_6864)) {
(void)({ const Value t303976[] = {call(G.keeps2_6870, undefined, nullptr, uint32_t(0))}; call(G.takes2_6871, undefined, t303976, uint32_t(1)); });
}
}
}
(void)(G.most_6866 = Jmax(G.most_6866, num(v_123559)));
if (truthy(G.wasSet_6864)) {
{
(void)(G.pulled_6863 = false);
if (truthy(({ const bool t303977 = less(v_123559, Value(0.3), 1); !t303977 ? Value(t303977) : G.handOn_6858; }))) {
{
(void)(G.handSelf_6861 = false);
(void)({ const Value t303978[] = {Value(false)}; call(G.hand6_6862, undefined, t303978, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6863 = less(v_123559, Value(0.3), 1));
if (less(v_123559, Value(0.0), 1)) {
{
(void)(G.handOn_6858 = Value(true));
return ({ const Value t303979 = G.host4_6740; ({ const Value t303980[] = {TX(3008), made(SHAPE(1209), {Value(70.0), (truthy(G.latch_6865) ? Value(G.most_6866) : v_123559)})}; invoke(t303979, NM(2527), SITE(205905), t303980, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t303982 = ({ const Value t303981 = G.latch_6865; !truthy(t303981) ? t303981 : Value((G.most_6866 > 0.3)); }); !truthy(t303982) ? t303982 : call(G.keeps2_6870, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6858 = Value(false));
return call(G.setHand_6872, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6858 = Value(false));
(void)(G.handSelf_6861 = false);
(void)({ const Value t303983 = G.host4_6740; ({ const Value t303984[] = {TX(3008), made(SHAPE(1209), {Value(70.0), Value(0.0)})}; invoke(t303983, NM(2527), SITE(205906), t303984, uint32_t(2)); }); });
return undefined;
}
// nightOf 194459
Value w23741(const Call& c) { Globals& G = *now_; (void)c;     Value i_123566 = c[0]; 
Value q2_123567 = ({ Value t304008; t304008 = ({ const Value t304009 = G.panels_6886; if (t304009.none()) goto L304007; element(t304009, i_123566); }); L304007: t304008; }); Value c2_123568 = ({ const Value t304015 = ({ Value t304011; t304011 = ({ const Value t304013 = ({ const Value t304012 = q2_123567; if (t304012.none()) goto L304010; get(t304012, NM(100), SITE(205917)); }); ({ const Value t304014[] = {Value(function(w23742, "", 1, {}, 2))}; invoke(t304013, NM(208), SITE(205918), t304014, uint32_t(1)); }); }); L304010: t304011; }); truthy(t304015) ? t304015 : q2_123567; });
return made(SHAPE(3276), {({ const Value t304023 = (({ Value t304022 = ({ Value t304020; t304020 = ({ const Value t304021 = c2_123568; if (t304021.none()) goto L304019; get(t304021, NM(126), SITE(205921)); }); L304019: t304020; }); equal(t304022, ({ 0.0; undefined; })); }) ? ({ Value t304017; t304017 = ({ const Value t304018 = q2_123567; if (t304018.none()) goto L304016; get(t304018, NM(126), SITE(205919)); }); L304016: t304017; }) : get(c2_123568, NM(126), SITE(205920))); truthy(t304023) ? t304023 : null; }), ({ const Value t304033 = ({ const Value t304032 = ({ Value t304025; t304025 = ({ const Value t304027 = ({ const Value t304026 = c2_123568; if (t304026.none()) goto L304024; get(t304026, NM(2780), SITE(205922)); }); if (t304027.none()) goto L304024; element(t304027, 0.0); }); L304024: t304025; }); truthy(t304032) ? t304032 : ({ Value t304029; t304029 = ({ const Value t304031 = ({ const Value t304030 = q2_123567; if (t304030.none()) goto L304028; get(t304030, NM(2780), SITE(205923)); }); if (t304031.none()) goto L304028; element(t304031, 0.0); }); L304028: t304029; }); }); truthy(t304033) ? t304033 : null; })});
}
// function 194773
Value w23811(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123619 = c.fn->held_()[0]; const Value s2_123617 = c.fn->held_()[1];   
return ({ const bool t304346 = equal(get(e_123619, NM(109), SITE(206214)), s2_123617); !t304346 ? Value(t304346) : ({ const Value t304345[] = {e_123619}; call(G.atLine_6946, undefined, t304345, uint32_t(1)); }); });
}
// function 195017
Value w23832(const Call& c) { Globals& G = *now_; (void)c;     Value e_123652 = c[0]; 
if (!equal(get(G.S43_6759, NM(603), SITE(206394)), TX(3061))) {
(void)f23829(e_123652);
}
return undefined;
}
// ask 195156
Value w23852(const Call& c) { Globals& G = *now_; (void)c;     Value k_123672 = c[0]; Value name_123673 = c[1]; Value o_123674 = c[2]; Value on14_123675 = c[3]; Value t304562 = c[4]; if (t304562.undef()) t304562 = TX(2); Value note2_123676 = t304562; Value t304563 = c[5]; if (t304563.undef()) t304563 = TX(2); Value mark3_123677 = t304563; 
if (truthy(({ const Value t304564[] = {k_123672}; call(G.fixed2_6995, undefined, t304564, uint32_t(1)); }))) {
return TX(2);
}
Value l_123678 = ({ const Value t304565 = o_123674; ({ const Value t304566[] = {Value(function(w23853, "", 2, {}, 2))}; invoke(t304565, NM(16), SITE(206440), t304566, uint32_t(1)); }); }); Value now4_123679 = ({ const Value t304567 = l_123678; ({ const Value t304568[] = {Value(function(w23854, "", 1, {on14_123675}, 2))}; invoke(t304567, NM(208), SITE(206441), t304568, uint32_t(1)); }); });
(void)({ Value t304570 = G.OPT_6990; ({ const Value t304569 = made(SHAPE(3278), {name_123673, l_123678, on14_123675}); put(t304570, k_123672, t304569); t304569; }); });
if (((equal(lengthOf(l_123678, SITE(206442)), Value(2.0)) && equal(element(element(l_123678, 0.0), 1.0), TX(19297))) && equal(element(element(l_123678, 1.0), 1.0), TX(19298)))) {
{
Value y_123683 = ({ const Value t304571[] = {element(element(l_123678, 1.0), 0.0), on14_123675}; call(G.isOn_6999, undefined, t304571, uint32_t(2)); });
return ({ const Value t304572[] = {k_123672, name_123673, glue({TX(19299), y_123683, TX(2980), name_123673, TX(19300), k_123672, TX(19296), element(element(l_123678, (truthy(y_123683) ? 0.0 : 1.0)), 0.0), TX(19301)}), note2_123676, mark3_123677}; call(G.line9_7003, undefined, t304572, uint32_t(5)); });
}
}
if (truthy(({ const Value t304581 = ({ const bool t304573 = less(lengthOf(l_123678, SITE(206443)), Value(4.0), 0); !t304573 ? Value(t304573) : now4_123679; }); !truthy(t304581) ? t304581 : Value(({ Value t304580 = ({ double t304579 = ({ double t304576 = ({ double t304575 = (num(({ const Value t304574[] = {name_123673}; call(G.widthOf_4790, undefined, t304574, uint32_t(1)); })) * 1.04); (t304575 + (truthy(note2_123676) ? 50.0 : 14.0)); }); (t304576 + (truthy(mark3_123677) ? 56.0 : 0.0)); }); add(Value(t304579), ({ const Value t304577 = l_123678; ({ const Value t304578[] = {Value(function(w23855, "", 2, {}, 2)), Value(0.0)}; invoke(t304577, NM(132), SITE(206444), t304578, uint32_t(2)); }); })); }); less(t304580, call(G.half5_7000, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t304582[] = {k_123672, name_123673, glue({TX(19302), ({ const Value t304585 = ({ const Value t304583 = l_123678; ({ const Value t304584[] = {Value(function(w23856, "", 1, {k_123672, on14_123675}, 2))}; invoke(t304583, NM(16), SITE(206445), t304584, uint32_t(1)); }); }); ({ const Value t304586[] = {TX(2)}; invoke(t304585, NM(17), SITE(206446), t304586, uint32_t(1)); }); }), TX(2848)}), note2_123676, mark3_123677}; call(G.line9_7003, undefined, t304582, uint32_t(5)); });
}
return ({ const Value t304587[] = {k_123672, name_123673, ({ const Value t304588[] = {TX(265), k_123672, (truthy(now4_123679) ? element(now4_123679, 1.0) : TX(19303)), name_123673}; call(G.hit2_7004, undefined, t304588, uint32_t(4)); }), note2_123676, mark3_123677}; call(G.line9_7003, undefined, t304587, uint32_t(5)); });
}
// quick 195229
Value w23892(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123753 = ({ Arr* t304777 = array(3); spread(t304777, (truthy(get(G.S43_6759, NM(680), SITE(206606))) ? Value(array()) : listed({listed({TX(19316), TX(19353), G.SKIES2_5546, get(get(G.tour_7077, NM(76), SITE(206602)), NM(693), SITE(206603))}), listed({TX(19317), TX(19357), G.HOURS2_5544, get(get(G.tour_7077, NM(76), SITE(206604)), NM(488), SITE(206605))})}))); t304777->push(listed({TX(1448), TX(19256), call(G.ears3_6944, undefined, nullptr, uint32_t(0)), get(G.S43_6759, NM(956), SITE(206607))})); t304777->push((equal(get(G.S43_6759, NM(1221), SITE(206612)), TX(52)) ? listed({TX(19374), TX(19375), G.MUCH_6956, get(get(G.S43_6759, NM(233), SITE(206608)), NM(4491), SITE(206609))}) : listed({TX(19376), TX(19375), G.MUCH_6956, get(get(G.S43_6759, NM(233), SITE(206610)), NM(4492), SITE(206611))}))); Value{t304777}; });
for (Walk t304778(l_123753); t304778.next();) { Value q2_123756 = t304778.now();
(void)({ Arr* t304779 = array(1); spread(t304779, q2_123756); const Value t304779r = call(G.ask_7005, undefined, t304779->a, uint32_t(t304779->n)); keep(t304779); t304779r; });
}
Value o_123755 = ({ Value t304780 = G.OPT_6990; element(t304780, G.openK_6988); });
return glue({TX(19377), ({ const Value t304783 = ({ const Value t304781 = l_123753; ({ const Value t304782[] = {Value(function(w23895, "", 1, {}, 2))}; invoke(t304781, NM(16), SITE(206613), t304782, uint32_t(1)); }); }); ({ const Value t304784[] = {TX(2)}; invoke(t304783, NM(17), SITE(206614), t304784, uint32_t(1)); }); }), TX(19378), get(({ const Value t304785[] = {TX(19379)}; call(G.__6732, undefined, t304785, uint32_t(1)); }), NM(108), SITE(206615)), TX(5144), (truthy(o_123755) ? glue({TX(19380), ((equal(G.openK_6988, TX(1448)) && !truthy(get(G.tour_7077, NM(2528), SITE(206618)))) ? add(({ const Value t304788 = ({ const Value t304786 = listed({Value(0.0), Value(1.0)}); ({ const Value t304787[] = {Value(function(w23896, "", 1, {}, 2))}; invoke(t304786, NM(16), SITE(206616), t304787, uint32_t(1)); }); }); ({ const Value t304789[] = {TX(2)}; invoke(t304788, NM(17), SITE(206617), t304789, uint32_t(1)); }); }), TX(19381)) : TX(2)), ({ const Value t304795 = ({ const Value t304793 = ({ const Value t304791 = ({ const Value t304790[] = {G.openK_6988}; call(G.stepsOf_7013, undefined, t304790, uint32_t(1)); }); ({ const Value t304792[] = {Value(function(w23897, "", 1, {o_123755}, 2))}; invoke(t304791, NM(70), SITE(206619), t304792, uint32_t(1)); }); }); ({ const Value t304794[] = {Value(function(w23898, "", 1, {o_123755}, 2))}; invoke(t304793, NM(16), SITE(206620), t304794, uint32_t(1)); }); }); ({ const Value t304796[] = {TX(2)}; invoke(t304795, NM(17), SITE(206621), t304796, uint32_t(1)); }); }), TX(2848)}) : TX(2))});
}
// road 195431
Value w23975(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305292 = ({ const Value t305290 = global(NM(50), SITE(207023)); ({ const Value t305291[] = {G.TOUR_5539}; invoke(t305290, NM(112), SITE(207024), t305291, uint32_t(1)); }); }); ({ const Value t305293[] = {Value(function(w23976, "", 1, {}, 2))}; invoke(t305292, NM(597), SITE(207025), t305293, uint32_t(1)); }); });
}
// race 196069
Value w24066(const Call& c) { Globals& G = *now_; (void)c;     Value run9_123948 = c[0]; Value o_123949 = c[1]; 
return ({ const Value t305831 = G.runs4_7085; ({ const Value t305832[] = {run9_123948, o_123949}; invoke(t305831, NM(680), SITE(207503), t305832, uint32_t(2)); }); });
}
// function 196309
Value w24110(const Call& c) { (void)c;   const Value id_124000 = c.fn->held_()[0];  Value c2_124005 = c[0]; 
return Value(equal(get(c2_124005, NM(80), SITE(207664)), id_124000));
}
// room8 196416
Value w24126(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6980) ? ({ const Value t306097[] = {TX(5359)}; call(G.__6732, undefined, t306097, uint32_t(1)); }) : (truthy(G.sheet9_6983) ? ({ const Value t306100 = ({ const Value t306098 = G.shEl_6985; ({ const Value t306099[] = {TX(5132)}; invoke(t306098, NM(2574), SITE(207741), t306099, uint32_t(1)); }); }); truthy(t306100) ? t306100 : G.shEl_6985; }) : (!truthy(get(G.S43_6759, NM(2546), SITE(207743))) ? ({ const Value t306101[] = {TX(5361)}; call(G.__6732, undefined, t306101, uint32_t(1)); }) : (truthy(call(G.open9_7116, undefined, nullptr, uint32_t(0))) ? ({ const Value t306102[] = {TX(5064)}; call(G.__6732, undefined, t306102, uint32_t(1)); }) : (truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0))) ? ({ const Value t306103[] = {(equal(get(G.S43_6759, NM(603), SITE(207742)), TX(637)) ? TX(5192) : TX(5193))}; call(G.__6732, undefined, t306103, uint32_t(1)); }) : ({ const Value t306104[] = {TX(5191)}; call(G.__6732, undefined, t306104, uint32_t(1)); }))))));
}
// function 196504
Value w24137(const Call& c) { (void)c;     Value e_124044 = c[0]; 
return Value(!truthy(({ const Value t306231 = e_124044; ({ const Value t306232[] = {TX(5201)}; invoke(t306231, NM(2602), SITE(207828), t306232, uint32_t(1)); }); })));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w299, "carart.js:1462 function"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)f383, "built.js:22 streets"},
{(const void*)f391, "townfolk.js:37 put7"},
{(const void*)f435, "shadows.js:27 out10"},
{(const void*)f518, "waterface.js:8 lane2"},
{(const void*)f557, "germanchurches.js:46 churchAt"},
{(const void*)f656, "bends.js:13 off3"},
{(const void*)f789, "road.js:184 across4"}, {(const void*)w789, "road.js:184 across4"},
{(const void*)f856, "roadcars.js:75 on14"},
{(const void*)f902, "roadlife.js:24 sketch"}, {(const void*)w902, "roadlife.js:24 sketch"},
{(const void*)f914, "massif.js:34 wide4"},
{(const void*)w972, "figure.js:206 cup"},
{(const void*)w980, "figure.js:207 melon"},
{(const void*)w1045, "figure.js:215 gongs"},
{(const void*)w1116, "wildkin.js:17 ring"},
{(const void*)f1131, "wildkin.js:94 iguana"}, {(const void*)w1131, "wildkin.js:94 iguana"},
{(const void*)f1141, "wildkin.js:119 legs"},
{(const void*)w1232, "roadstop.js:29 function"},
{(const void*)f1307, "restplace.js:64 dim15"},
{(const void*)w1431, "stationlocal.js:123 when"},
{(const void*)w1476, "stationlocal.js:139 function"},
{(const void*)w1547, "stationwild.js:20 when"},
{(const void*)g1785, "stationmoonrest.js:40 function"}, {(const void*)w1785, "stationmoonrest.js:40 function"},
{(const void*)w1789, "stationmoonrest.js:40 function"},
{(const void*)g1808, "stationplays.js:34 visit"}, {(const void*)w1808, "stationplays.js:34 visit"},
{(const void*)w1886, "stationmoon.js:35 function"},
{(const void*)f1928, "africabeasts.js:94 shift"},
{(const void*)f2026, "drift.js:11 put7"},
{(const void*)w2106, "groundwork.js:22 function"},
{(const void*)f2120, "roadpaint.js:22 kAt"},
{(const void*)f2201, "roadpaint.js:88 wall6"}, {(const void*)w2201, "roadpaint.js:88 wall6"},
{(const void*)f2247, "lightview.js:8 mistOf"},
{(const void*)f2256, "lightview.js:38 rimmed2"},
{(const void*)f2275, "roadview.js:277 edge8"},
{(const void*)w2347, "roadview.js:476 function"},
{(const void*)f2372, "roadview.js:520 streamAt"},
{(const void*)w2401, "roadview.js:571 function"},
{(const void*)w2410, "roadview.js:577 function"},
{(const void*)f2439, "roadview.js:634 at19"}, {(const void*)w2439, "roadview.js:634 at19"},
{(const void*)f2576, "roadview.js:200 part3"},
{(const void*)w2598, "roadview.js:218 keep"},
{(const void*)f2630, "roadview.js:313 inCut"},
{(const void*)f2642, "roadview.js:327 shoreFrom"},
{(const void*)w2650, "roadview.js:341 function"},
{(const void*)w2836, "nevadaland.js:54 function"},
{(const void*)f2928, "nevadalittles.js:192 ride4"},
{(const void*)w2972, "africahouses.js:26 function"},
{(const void*)f3022, "africaview.js:126 part3"},
{(const void*)w3107, "asiaview.js:169 function"},
{(const void*)f3123, "asiaview.js:190 wave2"},
{(const void*)f3217, "africaplaces.js:46 f3"},
{(const void*)f3438, "mooncity.js:62 look3"},
{(const void*)f3655, "moonlockview.js:93 sill2"},
{(const void*)f3724, "dreamview.js:98 W9"},
{(const void*)w3806, "japantokyo.js:62 function"},
{(const void*)f3833, "japantokyo.js:135 r4"},
{(const void*)f3868, "japantokyo.js:174 wall6"}, {(const void*)w3868, "japantokyo.js:174 wall6"},
{(const void*)w3927, "japantowns.js:30 function"},
{(const void*)w3951, "japansights.js:45 function"},
{(const void*)f3987, "japanplaces.js:11 koinobori"},
{(const void*)w4041, "coarse.js:49 function"},
{(const void*)w4058, "coarse.js:79 function"},
{(const void*)f4166, "earth.js:89 sheer"},
{(const void*)w4248, "stand.js:21 function"},
{(const void*)f4321, "roofs.js:86 fr"},
{(const void*)f4339, "roofs.js:153 a2"},
{(const void*)w4414, "borewall.js:52 function"},
{(const void*)w4466, "sites.js:320 function"},
{(const void*)w4524, "canyon.js:24 function"},
{(const void*)w4563, "stop.js:87 function"},
{(const void*)w4643, "form3.js:158 function"},
{(const void*)f4696, "form3.js:177 from4"},
{(const void*)w4817, "meet.js:10 heading"},
{(const void*)f4876, "meet.js:110 at19"},
{(const void*)w4940, "tokyo.js:33 clearOf"},
{(const void*)f4979, "wetland.js:10 has10"},
{(const void*)w4983, "wetland.js:12 e"},
{(const void*)w5154, "solid.js:81 function"},
{(const void*)w5195, "solid.js:106 function"},
{(const void*)f5358, "scene.js:231 y"},
{(const void*)f5412, "ground.js:34 t"},
{(const void*)f5464, "board.js:17 bend3"},
{(const void*)w5487, "board.js:67 function"},
{(const void*)f5525, "pad.js:85 nearest"}, {(const void*)w5525, "pad.js:85 nearest"},
{(const void*)w5575, "builder.js:117 function"},
{(const void*)f5610, "builder.js:34 start3"},
{(const void*)f5703, "careerroad.js:18 of4"},
{(const void*)f5709, "careerroad.js:21 wrecks"}, {(const void*)w5709, "careerroad.js:21 wrecks"},
{(const void*)w5797, "career.js:365 prace"},
{(const void*)f5893, "career.js:746 pairOff"},
{(const void*)f5899, "career.js:755 callBefore"},
{(const void*)f5902, "career.js:762 won"},
{(const void*)f5929, "career.js:859 story"},
{(const void*)f5955, "career.js:908 upgrade"},
{(const void*)w6064, "shoprudy.js:40 function"},
{(const void*)w6080, "shopcar.js:48 function"},
{(const void*)w6138, "shopunder.js:49 function"},
{(const void*)f6149, "shopollie.js:62 bury"},
{(const void*)f6345, "shopshed.js:29 blanket"},
{(const void*)w6402, "shopshed.js:193 fx"},
{(const void*)f6419, "shopshed.js:215 hot3"},
{(const void*)w6434, "shopshed.js:226 function"},
{(const void*)f6736, "shopbig.js:50 party"},
{(const void*)w6753, "shopfilm.js:51 function"},
{(const void*)w6764, "lastweek.js:19 function"},
{(const void*)w7001, "draw.js:132 function"},
{(const void*)w7041, "draw.js:221 function"},
{(const void*)w7086, "draw.js:275 function"},
{(const void*)w7172, "dials2.js:52 max"},
{(const void*)w7201, "dials2.js:133 live"},
{(const void*)w7284, "dials2.js:345 back"},
{(const void*)w7348, "dials.js:25 heat"},
{(const void*)w7359, "dials.js:44 sign"},
{(const void*)w7536, "dials.js:386 back"},
{(const void*)w7636, "dials.js:562 function"},
{(const void*)w7863, "noise.js:2 S2"},
{(const void*)w7880, "roadshape.js:16 blend2"},
{(const void*)w7921, "motion.js:105 soft"},
{(const void*)w8003, "loads.js:30 leaf"},
{(const void*)w8024, "threewheel.js:14 rod"},
{(const void*)w8038, "threewheel.js:31 built"},
{(const void*)w8039, "threewheel.js:32 function"},
{(const void*)w8093, "traffic.js:78 back"},
{(const void*)w8104, "traffic.js:97 nose"},
{(const void*)w8115, "traffic.js:125 back"},
{(const void*)w8187, "traffic.js:264 nose"},
{(const void*)w8209, "traffic.js:289 function"},
{(const void*)w8382, "traffic.js:606 nose"},
{(const void*)w8431, "traffic.js:666 lid"},
{(const void*)w8481, "eight.js:298 rear"},
{(const void*)w8530, "carlines.js:71 arc"},
{(const void*)w8554, "bones.js:20 ARM"},
{(const void*)w8571, "bones.js:43 function"},
{(const void*)w8627, "carart.js:1426 kitOf2"},
{(const void*)w8719, "young.js:32 redTurn"},
{(const void*)w8742, "young.js:317 bonnet"},
{(const void*)f8880, "street.js:318 p"},
{(const void*)w8887, "street.js:376 rear"},
{(const void*)w8968, "icons.js:509 draw"},
{(const void*)f9002, "cars3.js:56 T6"},
{(const void*)f9042, "cars3.js:398 p"},
{(const void*)w9135, "hoods.js:23 box6"},
{(const void*)w9307, "icons.js:4 far"},
{(const void*)w9382, "peoples.js:41 wordAt"},
{(const void*)w9431, "form.js:45 save"},
{(const void*)w9504, "flow.js:21 to"},
{(const void*)w9613, "germanyview.js:88 function"},
{(const void*)w9788, "germanystation.js:37 function"},
{(const void*)w9815, "germanystation.js:82 function"},
{(const void*)w9825, "germanystation.js:106 lorries"},
{(const void*)w9877, "alpsview.js:79 function"},
{(const void*)w9915, "alpsview.js:143 langlauf"},
{(const void*)w9929, "alpsview.js:156 busstop"},
{(const void*)w10029, "germanysights.js:169 function"},
{(const void*)w10096, "germanyland.js:111 shade3"},
{(const void*)w10117, "germanyland.js:175 function"},
{(const void*)w10280, "roadfine.js:27 glazed"},
{(const void*)w10319, "roadcars.js:23 function"},
{(const void*)w10424, "roadfast.js:77 function"},
{(const void*)w10554, "roadhand.js:54 ahead"},
{(const void*)w10572, "roadhand.js:109 soft"},
{(const void*)w10642, "traffic.js:19 function"},
{(const void*)w10775, "roadage.js:78 function"},
{(const void*)w10941, "figure.js:94 read"},
{(const void*)w10948, "figure.js:101 cradle"},
{(const void*)w11052, "roadside.js:15 postOff"},
{(const void*)w11078, "roadside.js:70 fits"},
{(const void*)g11162, "stationroom.js:33 pay"}, {(const void*)w11162, "stationroom.js:33 pay"},
{(const void*)w11334, "stationwild.js:4 door"},
{(const void*)g11363, "stationplays.js:74 function"}, {(const void*)w11363, "stationplays.js:74 function"},
{(const void*)w11415, "stationplays.js:107 function"},
{(const void*)g11429, "stationplays.js:113 function"}, {(const void*)w11429, "stationplays.js:113 function"},
{(const void*)g11446, "stationplays.js:127 function"}, {(const void*)w11446, "stationplays.js:127 function"},
{(const void*)w11476, "stationlife.js:47 still"},
{(const void*)w11615, "stationlife.js:219 function"},
{(const void*)w11806, "shopthings.js:1 hoistHook"},
{(const void*)w11862, "cloudpaint.js:136 function"},
{(const void*)w11875, "cloudpaint.js:168 function"},
{(const void*)w11878, "cloudpaint.js:174 frac"},
{(const void*)w12082, "wild.js:146 function"},
{(const void*)f12143, "weatherview.js:152 wrap2"},
{(const void*)w12173, "shopthings.js:33 g"},
{(const void*)w12255, "shopthings.js:138 function"},
{(const void*)w12409, "light.js:47 function"},
{(const void*)w12415, "light.js:148 S12"},
{(const void*)w12794, "alps.js:65 function"},
{(const void*)w12806, "tow.js:7 ready5"},
{(const void*)f12895, "nevadaview.js:233 col"},
{(const void*)w13014, "nevadaland.js:30 function"},
{(const void*)w13081, "nevadacanyon.js:12 edge5"},
{(const void*)w13084, "nevadacanyon.js:28 BANK4"},
{(const void*)w13370, "nevadalittles.js:145 hardhats"},
{(const void*)w13555, "africahouses.js:6 show"},
{(const void*)w13581, "africalittles.js:31 zebras"},
{(const void*)w13718, "africaview.js:46 function"},
{(const void*)w13843, "africamarket.js:35 function"},
{(const void*)w13862, "africamarket.js:58 along"},
{(const void*)w13953, "asiaview.js:214 cone4"},
{(const void*)w13985, "asiaview.js:292 tinhouses"},
{(const void*)w14035, "asiaview.js:375 ducks"},
{(const void*)w14040, "asiaview.js:383 elephant"},
{(const void*)w14050, "asiaview.js:401 basketboats"},
{(const void*)w14095, "asiaplaces.js:140 function"},
{(const void*)w14103, "asiaplaces.js:162 longtails"},
{(const void*)w14255, "africaplaces.js:166 granaries"},
{(const void*)w14319, "africa.js:9 dryDay2"},
{(const void*)w14323, "africa.js:12 roll3"},
{(const void*)w14415, "asiabazaar.js:35 bikes"},
{(const void*)w14469, "asia.js:24 function"},
{(const void*)w14488, "asia.js:69 species"},
{(const void*)w14515, "floridaview.js:17 swim"},
{(const void*)w14584, "floridaview.js:180 seaplane"},
{(const void*)w14592, "floridaview.js:188 function"},
{(const void*)w14635, "floridaview.js:241 function"},
{(const void*)w14699, "floridaview.js:358 S15"},
{(const void*)w14722, "floridaplaces.js:38 pool3"},
{(const void*)w14780, "floridaplaces.js:197 springpool"},
{(const void*)w14796, "floridaplaces.js:209 function"},
{(const void*)w14819, "floridaplaces.js:231 crawler"},
{(const void*)w14842, "floridaplaces.js:251 pace3"},
{(const void*)w15008, "moonplace.js:26 underAt"},
{(const void*)w15025, "moonstamp.js:10 constructor"},
{(const void*)f15060, "moonstamp.js:66 W9"},
{(const void*)w15113, "moontown.js:58 goal"},
{(const void*)w15119, "moontown.js:63 statue"},
{(const void*)w15127, "moontown.js:72 flight2"},
{(const void*)w15163, "moontown.js:117 guide"},
{(const void*)w15422, "dreamview.js:146 oldrover"},
{(const void*)w15482, "japankit.js:20 function"},
{(const void*)f15559, "japantokyo.js:22 y"},
{(const void*)w15656, "japanplaces.js:40 function"},
{(const void*)w15671, "japanplaces.js:55 flowerfield"},
{(const void*)w15824, "japanlittles.js:126 greensign"},
{(const void*)w15831, "japanlittles.js:133 boars"},
{(const void*)w15863, "japancars.js:38 function"},
{(const void*)w15873, "japanview.js:9 function"},
{(const void*)w15996, "stamps.js:37 bent"},
{(const void*)w16059, "gorge.js:28 function"},
{(const void*)w16061, "gorge.js:31 below3"},
{(const void*)f16194, "rails.js:76 box11"},
{(const void*)f16211, "fans.js:25 h4"},
{(const void*)f16303, "sites.js:137 each4"},
{(const void*)w16354, "sites.js:225 function"},
{(const void*)w16396, "canyon.js:13 function"},
{(const void*)w16606, "moon.js:150 function"},
{(const void*)f16610, "moon.js:152 at19"}, {(const void*)w16610, "moon.js:152 at19"},
{(const void*)w16679, "moon.js:174 function"},
{(const void*)w16716, "moon.js:233 gather"},
{(const void*)f16731, "moon.js:242 across4"},
{(const void*)w16747, "form3.js:48 taper2"},
{(const void*)w16836, "loose.js:64 fly"},
{(const void*)w16864, "tokyo.js:12 cuts"},
{(const void*)w16867, "skyline.js:5 florida"},
{(const void*)w16922, "scene.js:68 worn"},
{(const void*)w16953, "scene.js:132 bankAt"},
{(const void*)f16998, "scene.js:191 freeOf"},
{(const void*)w17049, "scene.js:227 function"},
{(const void*)w17070, "scene.js:247 grown"},
{(const void*)w17181, "scene.js:374 function"},
{(const void*)w17202, "scene.js:408 at19"},
{(const void*)w17404, "maker.js:14 constructor"},
{(const void*)w17405, "maker.js:15 function"},
{(const void*)w17408, "maker.js:20 at"},
{(const void*)w17425, "mirror.js:10 constructor"},
{(const void*)w17460, "ride.js:1 Ride"},
{(const void*)f17523, "moonview.js:89 quad2"},
{(const void*)w17579, "others.js:10 dumb"},
{(const void*)w17684, "view.js:54 function"},
{(const void*)w17698, "view.js:69 function"},
{(const void*)w17767, "view.js:201 farSpot"},
{(const void*)w17768, "cab.js:6 clamp15"},
{(const void*)w17868, "heat.js:3 ease9"},
{(const void*)w17897, "scene.js:128 wave"},
{(const void*)w17911, "scene.js:142 kick"},
{(const void*)w18000, "scene.js:482 doused"},
{(const void*)f18162, "strip.js:28 body3"},
{(const void*)f18186, "strip.js:99 X"},
{(const void*)w18190, "strip.js:110 bulbs"},
{(const void*)f18268, "garage.js:50 set8"},
{(const void*)w18272, "garage.js:60 function"},
{(const void*)w18278, "garage.js:66 function"},
{(const void*)w18382, "pace.js:31 drive"},
{(const void*)w18459, "evening.js:35 end"},
{(const void*)w18467, "evening.js:56 seek"},
{(const void*)w18656, "surroundlife.js:68 function"},
{(const void*)w18715, "surroundlife.js:130 function"},
{(const void*)w18804, "surroundlife.js:210 function"},
{(const void*)w18840, "surround.js:51 function"},
{(const void*)w18933, "surround.js:149 function"},
{(const void*)w18935, "surround.js:151 function"},
{(const void*)w18939, "surround.js:155 function"},
{(const void*)w18966, "surround.js:166 function"},
{(const void*)w18978, "surround.js:186 near"},
{(const void*)w18985, "surround.js:198 step"},
{(const void*)w19040, "surround.js:288 function"},
{(const void*)w19088, "station.js:117 tune"},
{(const void*)w19123, "station.js:160 chain"},
{(const void*)w19142, "station.js:207 function"},
{(const void*)w19209, "announcer.js:48 function"},
{(const void*)w19296, "announcer.js:128 way"},
{(const void*)w19377, "venue.js:16 step"},
{(const void*)w19587, "plume.js:28 constructor"},
{(const void*)w19669, "tour.js:27 function"},
{(const void*)w19676, "tour.js:37 rare"},
{(const void*)w19736, "tour.js:190 thirsty"},
{(const void*)w19770, "tour.js:255 function"},
{(const void*)f19782, "tour.js:285 cell3"},
{(const void*)w19926, "pad.js:73 function"},
{(const void*)w19932, "rumble.js:4 clamp38"},
{(const void*)w19972, "fed.js:36 add"},
{(const void*)w19989, "heat.js:39 function"},
{(const void*)w20030, "story.js:24 signed"},
{(const void*)w20066, "story.js:95 log"},
{(const void*)w20144, "story.js:241 lines"},
{(const void*)w20341, "career.js:81 given"},
{(const void*)w20388, "career.js:213 coatOf2"},
{(const void*)w20479, "career.js:409 function"},
{(const void*)w20514, "career.js:489 text"},
{(const void*)w20524, "career.js:492 title"},
{(const void*)w20556, "career.js:501 function"},
{(const void*)w20693, "career.js:648 finalNote"},
{(const void*)w20703, "career.js:667 skyAt"},
{(const void*)w20770, "career.js:969 week"},
{(const void*)w20831, "career.js:1016 garage"},
{(const void*)w20896, "career.js:1055 function"},
{(const void*)w20939, "careerrun.js:21 open"},
{(const void*)w20963, "careerrun.js:72 over"},
{(const void*)w21014, "shoprudy.js:61 function"},
{(const void*)w21069, "shopcar.js:33 function"},
{(const void*)w21140, "shopollie.js:1 act"},
{(const void*)w21154, "shopollie.js:1 stands"},
{(const void*)w21239, "shopollie.js:108 function"},
{(const void*)w21312, "shopollie.js:185 function"},
{(const void*)w21364, "shopdrive.js:1 mixc"},
{(const void*)w21387, "shopdrive.js:60 function"},
{(const void*)w21400, "shopdrive.js:66 function"},
{(const void*)w21404, "shopdrive.js:67 function"},
{(const void*)w21418, "shophome.js:8 function"},
{(const void*)w21421, "shophome.js:25 machine"},
{(const void*)w21492, "shophome.js:119 rest4"},
{(const void*)w21546, "shophome.js:146 function"},
{(const void*)w21620, "shopshed.js:101 function"},
{(const void*)w21646, "shopshed.js:115 play"},
{(const void*)w21790, "shoplife.js:38 at"},
{(const void*)w21884, "shopsound.js:22 gain"},
{(const void*)w21918, "shopsound.js:66 function"},
{(const void*)w21949, "shop.js:47 function"},
{(const void*)w22018, "shop.js:112 function"},
{(const void*)w22056, "shopview.js:34 function"},
{(const void*)f22264, "firstplaces.js:122 tone3"},
{(const void*)w22566, "weekcard.js:87 throw"},
{(const void*)w22658, "weekcard.js:147 function"},
{(const void*)w22667, "weekcard.js:152 function"},
{(const void*)w22695, "weekcard.js:175 function"},
{(const void*)w22703, "weekcard.js:180 doomshed"},
{(const void*)w22791, "storyart.js:56 function"},
{(const void*)w22993, "storyart.js:174 live"},
{(const void*)w23025, "storyart.js:188 function"},
{(const void*)w23132, "storyart.js:224 function"},
{(const void*)w23178, "storyart.js:267 draw"},
{(const void*)w23186, "storyview.js:29 function"},
{(const void*)w23217, "roadpages.js:19 function"},
{(const void*)w23295, "roadcards.js:57 sitters"},
{(const void*)w23358, "roadcards.js:103 live"},
{(const void*)w23387, "careerview.js:12 function"},
{(const void*)w23493, "careerview.js:180 evening"},
{(const void*)w23579, "careerview.js:265 table"},
{(const void*)w23676, "main.js:175 function"},
{(const void*)w23731, "main.js:278 unpark"},
{(const void*)w23732, "main.js:279 pull"},
{(const void*)w23741, "main.js:282 nightOf"},
{(const void*)w23811, "main.js:320 function"},
{(const void*)w23832, "main.js:352 function"},
{(const void*)w23852, "main.js:388 ask"},
{(const void*)w23892, "main.js:418 quick"},
{(const void*)w23975, "main.js:477 road"},
{(const void*)w24066, "main.js:557 race"},
{(const void*)w24110, "main.js:591 function"},
{(const void*)w24126, "main.js:608 room8"},
{(const void*)w24137, "main.js:625 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
