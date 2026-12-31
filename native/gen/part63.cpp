#include "game.hpp"
// hold 12164
Value f192(Value K_9029, Value H6_9030, Value far7_9031, Value y02_9032, double keep4_9033, Value own9_9034, Value id_9035) { Globals& G = *now_; 
if ((keep4_9033 <= 0.04)) {
return undefined;
}
const Value t2151 = K_9029; needObject(t2151); Value c2_9036 = get(t2151, NM(160), SITE(1432)); Value css12_9037 = get(t2151, NM(263), SITE(1433)); Value mixc17_9038 = get(t2151, NM(264), SITE(1434)); Value L3_9039 = get(t2151, NM(192), SITE(1435)); Value PY_9040 = get(t2151, NM(324), SITE(1436)); Value box10_9041 = get(t2151, NM(113), SITE(1437)); Value right_9042 = get(t2151, NM(327), SITE(1438)); Value f3_9043 = get(t2151, NM(202), SITE(1439)); Value dz_9044 = get(t2151, NM(314), SITE(1440)); Value time_9045 = get(t2151, NM(154), SITE(1441)); Value land2_9046 = get(t2151, NM(79), SITE(1442)); Value rough_9047 = ({ const Value t2152[] = {K_9029}; call(G.roughOf_521, undefined, t2152, uint32_t(1)); });
for (Walk t2153(get(land2_9046, NM(355), SITE(1443))); t2153.next();) { Value R5_9048 = t2153.now();
{
if (((!truthy(R5_9048) || ({ Value t2154 = get(R5_9048, NM(139), SITE(1444)); less(t2154, Value((num(far7_9031) * 1.02)), 2); })) || less(get(R5_9048, NM(139), SITE(1445)), Value(16000.0), 1))) {
continue;
}
double base10_9049 = (2.0 * num(({ const Value t2155[] = {H6_9030, get(R5_9048, NM(139), SITE(1446))}; call(PY_9040, undefined, t2155, uint32_t(2)); }))); double grow3_9050 = (1.0 + (0.5 * num(rough_9047))); double shake_9051 = (num(rough_9047) * 1.6);
(void)({ const Value t2156 = c2_9036; invoke(t2156, NM(180), SITE(1447), nullptr, uint32_t(0)); });
(void)({ const Value t2157 = c2_9036; ({ const Value t2158[] = {Value((num(get(box10_9041, NM(7), SITE(1448))) - 4.0)), Value((num(y02_9032) - 2.0))}; invoke(t2157, NM(187), SITE(1449), t2158, uint32_t(2)); }); });
{ double i_9052 = 0.0;
for (; ({ double t2160 = i_9052; less(Value(t2160), get(R5_9048, NM(193), SITE(1450)), 0); }); (i_9052 = (i_9052 + 1.0))) {
{
Value x_9053 = ({ Value t2162 = get(R5_9048, NM(255), SITE(1451)); add(t2162, Value(({ double t2161 = i_9052; (t2161 * num(get(R5_9048, NM(356), SITE(1452)))); }))); }); double y_9054 = ({ double t2165 = (base10_9049 - num(({ Value t2163 = get(R5_9048, NM(271), SITE(1453)); element(t2163, i_9052); }))); (t2165 + (truthy(get(R5_9048, NM(291), SITE(1456))) ? ({ double t2164 = (num(get(R5_9048, NM(291), SITE(1454))) * num(f3_9043)); (t2164 / num(add(get(R5_9048, NM(139), SITE(1455)), dz_9044))); }) : 0.0)); });
(void)({ const Value t2166 = c2_9036; ({ const Value t2167[] = {x_9053, Value(({ double t2172 = (num(y02_9032) - 2.0); Jmax(t2172, num(({ Value t2171 = add(y02_9032, Value(((y_9054 - num(y02_9032)) * grow3_9050))); add(t2171, Value((truthy(shake_9051) ? (shake_9051 * num(({ const Value t2168[] = {id_9035, Value(3111.0), Value(({ double t2170 = (num(({ Value t2169 = get(R5_9048, NM(357), SITE(1457)); add(t2169, Value(i_9052)); })) * 1.7); (t2170 + (num(time_9045) * 0.8)); }))}; call(G.noise_261, undefined, t2168, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2166, NM(186), SITE(1458), t2167, uint32_t(2)); }); });
}
} }
(void)({ const Value t2173 = c2_9036; ({ const Value t2174[] = {add(right_9042, Value(4.0)), Value((num(y02_9032) - 2.0))}; invoke(t2173, NM(186), SITE(1459), t2174, uint32_t(2)); }); });
(void)({ const Value t2175 = c2_9036; invoke(t2175, NM(185), SITE(1460), nullptr, uint32_t(0)); });
(void)({ const Value t2179 = ({ const Value t2176[] = {({ const Value t2177[] = {get(R5_9048, NM(194), SITE(1461)), ({ const Value t2178[] = {get(L3_9039, NM(79), SITE(1462)), own9_9034, get(L3_9039, NM(293), SITE(1463))}; call(mixc17_9038, undefined, t2178, uint32_t(3)); }), Value(0.3)}; call(mixc17_9038, undefined, t2177, uint32_t(3)); }), Value(keep4_9033)}; call(css12_9037, undefined, t2176, uint32_t(2)); }); set(c2_9036, NM(27), t2179, SITE(1464)); t2179; });
(void)({ const Value t2180 = c2_9036; invoke(t2180, NM(182), SITE(1465), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// placeName 20359
Value f398(Value r_10542, Value type_10543, Box* NAMES14_10110) { 
return (truthy(({ Value t5347; t5347 = ({ const Value t5348 = get(NAMES14_10110->v, NM(529), SITE(3422)); if (t5348.none()) goto L5346; element(t5348, type_10543); }); L5346: t5347; })) ? ({ Value t5338 = add(({ const Value t5334 = r_10542; ({ const Value t5335[] = {element(element(get(NAMES14_10110->v, NM(529), SITE(3412)), type_10543), 0.0)}; invoke(t5334, NM(329), SITE(3413), t5335, uint32_t(1)); }); }), TX(231)); add(t5338, ({ const Value t5336 = r_10542; ({ const Value t5337[] = {element(element(get(NAMES14_10110->v, NM(529), SITE(3414)), type_10543), 1.0)}; invoke(t5336, NM(329), SITE(3415), t5337, uint32_t(1)); }); })); }) : ({ Value t5345 = ({ const Value t5339 = r_10542; ({ const Value t5340[] = {get(NAMES14_10110->v, NM(126), SITE(3416))}; invoke(t5339, NM(329), SITE(3417), t5340, uint32_t(1)); }); }); add(t5345, ({ const Value t5341 = r_10542; ({ const Value t5342[] = {({ const Value t5344 = element(get(NAMES14_10110->v, NM(127), SITE(3418)), type_10543); truthy(t5344) ? t5344 : ({ Value t5343 = get(NAMES14_10110->v, NM(127), SITE(3419)); element(t5343, get(NAMES14_10110->v, NM(476), SITE(3420))); }); })}; invoke(t5341, NM(329), SITE(3421), t5342, uint32_t(1)); }); })); }));
}
// function 22381
Value w523(const Call& c) { (void)c;     Value p_11170 = c[0]; 
return element(p_11170, 0.0);
}
// build 22552
Value f533(Value d_11276, Value p_11277, Value foot8_11278, double s2_11279, Value gloss_11280) { Globals& G = *now_; 
double x02_11281 = (num(element(get(d_11276, NM(533), SITE(4039)), 0.0)) - 4.0); Value high4_11282 = add(({ const Value t6291 = get(d_11276, NM(580), SITE(4040)); truthy(t6291) ? t6291 : get(d_11276, NM(455), SITE(4041)); }), Value(4.0)); double W9_11283 = std::ceil((((num(element(get(d_11276, NM(533), SITE(4042)), 1.0)) - x02_11281) + 4.0) * s2_11279)); double H6_11284 = std::ceil((num(high4_11282) * s2_11279)); double cm_11285 = (1.0 / s2_11279);
Value M7_11287 = f534(get(p_11277, NM(581), SITE(4043)), W9_11283, H6_11284, s2_11279, x02_11281, high4_11282); Value G17_11288 = f534(get(p_11277, NM(296), SITE(4044)), W9_11283, H6_11284, s2_11279, x02_11281, high4_11282);
Value top3_11290 = ({ const Value t6292[] = {Value(W9_11283)}; construct(global(NM(540), SITE(4045)), t6292, uint32_t(1)); }); Value sill3_11291 = ({ const Value t6293[] = {Value(W9_11283)}; construct(global(NM(540), SITE(4046)), t6293, uint32_t(1)); }); Value S37_11292 = ({ const Value t6294[] = {Value(W9_11283)}; construct(global(NM(540), SITE(4047)), t6294, uint32_t(1)); }); Value ledge_11293 = ({ const Value t6295[] = {Value(W9_11283)}; construct(global(NM(540), SITE(4048)), t6295, uint32_t(1)); });
bool any2_11294 = false; double a0_11295 = W9_11283; double a1_11296 = 0.0;
{ double x_11329 = 0.0;
for (; (x_11329 < W9_11283); (x_11329 = (x_11329 + 1.0))) {
{
double t_11330 = (-1.0); double g_11331 = (-1.0); double any__11332 = 0.0;
{ double y_11333 = 0.0;
for (; (y_11333 < H6_11284); (y_11333 = (y_11333 + 1.0))) {
{
double n3_11334 = ((({ double t6298 = (y_11333 * W9_11283); (t6298 + x_11329); }) * 4.0) + 3.0);
if (less(element(M7_11287, n3_11334), Value(128.0), 1)) {
{
if ((t_11330 < 0.0)) {
(void)(t_11330 = y_11333);
}
}
}
if (less(element(G17_11288, n3_11334), Value(128.0), 1)) {
{
(void)(g_11331 = y_11333);
(any__11332 = (any__11332 + 1.0));
}
}
}
} }
(void)({ double t6300 = x_11329; ({ const Value t6299 = ((t_11330 < 0.0) ? foot8_11278 : Value(f535(t_11330, high4_11282, cm_11285))); put(top3_11290, Value(t6300), t6299); t6299; }); });
if ((t_11330 >= 0.0)) {
{
(void)(any2_11294 = true);
(void)(a0_11295 = ({ double t6301 = a0_11295; Jmin(t6301, x_11329); }));
(void)(a1_11296 = x_11329);
}
}
(void)({ double t6304 = x_11329; ({ const double t6303 = (((g_11331 >= 0.0) && (any__11332 > (3.0 * s2_11279))) ? ({ Value t6302 = element(top3_11290, x_11329); Jmin(num(t6302), (f535(g_11331, high4_11282, cm_11285) - 2.5)); }) : (-1.0)); put(S37_11292, Value(t6304), Value(t6303)); t6303; }); });
(void)({ double t6306 = x_11329; ({ const double t6305 = (less(element(S37_11292, x_11329), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_11293, Value(t6306), Value(t6305)); t6305; }); });
}
} }
if (!any2_11294) {
return null;
}
{ double x_11335 = 0.0;
for (; ({ double t6308 = x_11335; (t6308 < a0_11295); }); (x_11335 = (x_11335 + 1.0))) {
(void)({ double t6310 = x_11335; ({ const Value t6309 = element(top3_11290, a0_11295); put(top3_11290, Value(t6310), t6309); t6309; }); });
} }
{ double x_11336 = (a1_11296 + 1.0);
for (; (x_11336 < W9_11283); (x_11336 = (x_11336 + 1.0))) {
(void)({ double t6313 = x_11336; ({ const Value t6312 = element(top3_11290, a1_11296); put(top3_11290, Value(t6313), t6312); t6312; }); });
} }
{
Value R5_11337 = Value(array());
{ double x_11338 = 0.0;
for (; (x_11338 < W9_11283); (x_11338 = (x_11338 + 1.0))) {
if (truthy(element(ledge_11293, x_11338))) {
{
double b_11339 = x_11338;
while (truthy(({ const bool t6315 = (b_11339 < W9_11283); !t6315 ? Value(t6315) : element(ledge_11293, b_11339); }))) {
(b_11339 = (b_11339 + 1.0));
}
if (truthy(({ const Value t6319 = lengthOf(R5_11337, SITE(4049)); !truthy(t6319) ? t6319 : Value((({ double t6318 = x_11338; (t6318 - num(element(({ const Value t6316 = R5_11337; ({ const Value t6317[] = {Value((-1.0))}; invoke(t6316, NM(54), SITE(4050), t6317, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_11279))); }))) {
(void)({ Value t6323 = ({ const Value t6320 = R5_11337; ({ const Value t6321[] = {Value((-1.0))}; invoke(t6320, NM(54), SITE(4051), t6321, uint32_t(1)); }); }); ({ const double t6322 = b_11339; put(t6323, Value(1.0), Value(t6322)); t6322; }); });
} else {
(void)({ const Value t6324 = R5_11337; ({ const Value t6325[] = {listed({Value(x_11338), Value(b_11339)})}; invoke(t6324, NM(2), SITE(4052), t6325, uint32_t(1)); }); });
}
(void)(x_11338 = b_11339);
}
}
} }
if (less(lengthOf(R5_11337, SITE(4053)), Value(1.0), 1)) {
{
Value main_11340 = ({ const Value t6326 = R5_11337; ({ const Value t6327[] = {Value(function(w536, "", 2, {}, 2))}; invoke(t6326, NM(470), SITE(4054), t6327, uint32_t(1)); }); });
for (Walk t6328(R5_11337); t6328.next();) { Value r_11343 = t6328.now();
if (!equal(r_11343, main_11340)) {
{ Value x_11344 = element(r_11343, 0.0);
for (; ({ Value t6330 = x_11344; less(t6330, element(r_11343, 1.0), 0); }); (x_11344 = Value((num(x_11344) + 1.0)))) {
{
(void)({ const double t6331 = 0.0; put(ledge_11293, x_11344, Value(t6331)); t6331; });
(void)({ const double t6332 = (-1.0); put(S37_11292, x_11344, Value(t6332)); t6332; });
}
} }
}
}
}
}
}
Value g0_11297 = ({ const Value t6333 = ledge_11293; ({ const Value t6334[] = {Value(1.0)}; invoke(t6333, NM(383), SITE(4055), t6334, uint32_t(1)); }); }); Value g1_11298 = ({ const Value t6335 = ledge_11293; ({ const Value t6336[] = {Value(1.0)}; invoke(t6335, NM(582), SITE(4056), t6336, uint32_t(1)); }); });
if (less(g0_11297, Value(0.0), 3)) {
{
{ Value x_11345 = g0_11297;
for (; less(x_11345, g1_11298, 2); (x_11345 = Value((num(x_11345) + 1.0)))) {
if (!truthy(element(ledge_11293, x_11345))) {
{
Value b_11346 = x_11345;
while (!truthy(element(ledge_11293, b_11346))) {
(b_11346 = Value((num(b_11346) + 1.0)));
}
{ Value e_11347 = x_11345;
for (; ({ Value t6339 = e_11347; less(t6339, b_11346, 0); }); (e_11347 = Value((num(e_11347) + 1.0)))) {
{
(void)({ Value t6347 = e_11347; ({ const Value t6346 = ({ Value t6345 = element(S37_11292, (num(x_11345) - 1.0)); add(t6345, Value(({ double t6344 = ({ double t6342 = ({ Value t6340 = element(S37_11292, b_11346); (num(t6340) - num(element(S37_11292, (num(x_11345) - 1.0)))); }); (t6342 * (({ Value t6341 = e_11347; (num(t6341) - num(x_11345)); }) + 1.0)); }); (t6344 / (({ Value t6343 = b_11346; (num(t6343) - num(x_11345)); }) + 1.0)); }))); }); put(S37_11292, t6347, t6346); t6346; }); });
(void)({ const double t6348 = 1.0; put(ledge_11293, e_11347, Value(t6348)); t6348; });
}
} }
}
}
} }
}
}
Value waist_11299 = ({ const Value t6349 = get(d_11276, NM(583), SITE(4057)); truthy(t6349) ? t6349 : Value((num(get(d_11276, NM(455), SITE(4058))) * 0.62)); });
{ double x_11348 = 0.0;
for (; (x_11348 < W9_11283); (x_11348 = (x_11348 + 1.0))) {
if (less(element(S37_11292, x_11348), Value(0.0), 0)) {
{
Value g_11349 = (less(g0_11297, Value(0.0), 3) ? element(S37_11292, (less(Value(x_11348), g0_11297, 0) ? g0_11297 : g1_11298)) : waist_11299);
(void)({ double t6354 = x_11348; ({ const double t6353 = ({ Value t6352 = element(top3_11290, x_11348); Jmin(num(t6352), num((({ Value t6351 = element(top3_11290, x_11348); less(t6351, add(g_11349, Value(14.0)), 1); }) ? g_11349 : Value(Jmax(num(waist_11299), num(g_11349)))))); }); put(S37_11292, Value(t6354), Value(t6353)); t6353; }); });
}
}
} }
(void)({ const Value t6355[] = {S37_11292, Value(W9_11283), Value(Jround(((truthy(gloss_11280) ? 24.0 : 12.0) * s2_11279)))}; call(G.blur_895, undefined, t6355, uint32_t(3)); });
(void)({ const Value t6356[] = {ledge_11293, Value(W9_11283), Value(Jround(((truthy(gloss_11280) ? 14.0 : 8.0) * s2_11279)))}; call(G.blur_895, undefined, t6356, uint32_t(3)); });
Value roof5_11300 = ({ const Value t6357[] = {({ const Value t6358 = global(NM(540), SITE(4059)); ({ const Value t6359[] = {top3_11290}; invoke(t6358, NM(131), SITE(4060), t6359, uint32_t(1)); }); }), Value(W9_11283), Value(Jround((2.0 * s2_11279)))}; call(G.blur_895, undefined, t6357, uint32_t(3)); }); Value lean5_11301 = ({ const Value t6360[] = {Value(W9_11283)}; construct(global(NM(540), SITE(4061)), t6360, uint32_t(1)); });
{ double x_11350 = 0.0;
for (; (x_11350 < W9_11283); (x_11350 = (x_11350 + 1.0))) {
{
double e_11351 = Jround((3.0 * s2_11279)); double a2_11352 = Jmax(0.0, (x_11350 - e_11351)); double b_11353 = Jmin((W9_11283 - 1.0), (x_11350 + e_11351));
(void)({ double t6364 = x_11350; ({ const double t6363 = (({ Value t6362 = element(roof5_11300, b_11353); (num(t6362) - num(element(roof5_11300, a2_11352))); }) / ((b_11353 - a2_11352) * cm_11285)); put(lean5_11301, Value(t6364), Value(t6363)); t6363; }); });
(void)({ double t6367 = x_11350; ({ const double t6366 = ({ Value t6365 = element(S37_11292, x_11350); Jmin(num(t6365), num(element(top3_11290, x_11350))); }); put(S37_11292, Value(t6367), Value(t6366)); t6366; }); });
}
} }
Value row7_11302 = ({ const Value t6368[] = {Value(W9_11283)}; construct(global(NM(540), SITE(4062)), t6368, uint32_t(1)); }); Value light5_11303 = ({ const Value t6369[] = {Value(W9_11283), Value(H6_11284)}; construct(global(NM(584), SITE(4063)), t6369, uint32_t(2)); }); Value gleam_11304 = (truthy(({ const Value t6376 = gloss_11280; !truthy(t6376) ? t6376 : ({ Value t6372; t6372 = ({ const Value t6374 = ({ const Value t6373 = get(p_11277, NM(585), SITE(4065)); if (t6373.none()) goto L6371; get(t6373, NM(586), SITE(4066)); }); if (t6374.none()) goto L6371; ({ const Value t6375[] = {Value(function(w537, "", 1, {}, 2))}; invoke(t6374, NM(56), SITE(4067), t6375, uint32_t(1)); }); }); L6371: t6372; }); })) ? ({ const Value t6370[] = {Value(W9_11283), Value(H6_11284)}; construct(global(NM(584), SITE(4064)), t6370, uint32_t(2)); }) : null); Value shade8_11305 = ({ const Value t6377[] = {Value(W9_11283), Value(H6_11284)}; construct(global(NM(584), SITE(4068)), t6377, uint32_t(2)); }); Value L3_11306 = get(light5_11303, NM(587), SITE(4069)); Value D10_11307 = get(shade8_11305, NM(587), SITE(4070)); double norm3_11308 = std::sin((48.0 * G.RAD3_888)); Value wheels2_11309 = ({ const Value t6378 = get(d_11276, NM(588), SITE(4071)); ({ const Value t6379[] = {Value(function(w538, "", 1, {}, 2))}; invoke(t6378, NM(16), SITE(4072), t6379, uint32_t(1)); }); }); Value e0_11310 = element(get(d_11276, NM(533), SITE(4073)), 0.0); Value e1_11311 = element(get(d_11276, NM(533), SITE(4074)), 1.0);
Value F7_11312 = ({ const Value t6380[] = {Value((W9_11283 * H6_11284))}; construct(global(NM(540), SITE(4075)), t6380, uint32_t(1)); }); Value Q6_11313 = ({ const Value t6381[] = {Value((W9_11283 * H6_11284))}; construct(global(NM(540), SITE(4076)), t6381, uint32_t(1)); });
Value COS2_11314 = ({ const Value t6382[] = {Value(W9_11283)}; construct(global(NM(451), SITE(4077)), t6382, uint32_t(1)); }); Value BACK7_11315 = ({ const Value t6383[] = {Value(W9_11283)}; construct(global(NM(451), SITE(4078)), t6383, uint32_t(1)); }); Value PIL_11316 = ({ const Value t6384[] = {Value(W9_11283)}; construct(global(NM(451), SITE(4079)), t6384, uint32_t(1)); }); Value TURN3_11317 = ({ const Value t6385[] = {Value(W9_11283)}; construct(global(NM(451), SITE(4080)), t6385, uint32_t(1)); }); Value FLAT4_11318 = ({ const Value t6386[] = {Value(W9_11283)}; construct(global(NM(451), SITE(4081)), t6386, uint32_t(1)); }); Value NEAR6_11319 = ({ const Value t6387 = wheels2_11309; ({ const Value t6388[] = {Value(function(w539, "", 1, {Value(x02_11281), Value(cm_11285), Value(W9_11283)}, 2))}; invoke(t6387, NM(16), SITE(4082), t6388, uint32_t(1)); }); });
{ double x_11358 = 0.0;
for (; (x_11358 < W9_11283); (x_11358 = (x_11358 + 1.0))) {
{
double xc_11359 = (x02_11281 + (x_11358 * cm_11285));
(void)({ double t6392 = x_11358; ({ const double t6391 = (1.0 / std::sqrt((1.0 + ({ Value t6390 = element(lean5_11301, x_11358); (num(t6390) * num(element(lean5_11301, x_11358))); })))); put(COS2_11314, Value(t6392), Value(t6391)); t6391; }); });
(void)({ double t6394 = x_11358; ({ const double t6393 = Jmax(12.0, (num(element(S37_11292, x_11358)) - num(foot8_11278))); put(BACK7_11315, Value(t6394), Value(t6393)); t6393; }); });
(void)({ double t6400 = x_11358; ({ const double t6399 = ({ double t6398 = ({ Value t6395 = element(ledge_11293, x_11358); (num(t6395) * (1.0 - num(element(ledge_11293, x_11358)))); }); (t6398 * num(({ const Value t6396[] = {Value(4.0), Value(14.0), Value(({ Value t6397 = element(top3_11290, x_11358); (num(t6397) - num(element(S37_11292, x_11358))); }))}; call(G.soft2_890, undefined, t6396, uint32_t(3)); }))); }); put(PIL_11316, Value(t6400), Value(t6399)); t6399; }); });
(void)({ double t6406 = x_11358; ({ const double t6405 = (less(g0_11297, Value(0.0), 3) ? ({ double t6404 = (1.0 - num(({ const Value t6401[] = {Value(0.1), Value(0.9), element(ledge_11293, x_11358)}; call(G.soft2_890, undefined, t6401, uint32_t(3)); }))); (t6404 * num(({ const Value t6402[] = {Value(10.0), Value(30.0), Value(({ Value t6403 = element(top3_11290, x_11358); (num(t6403) - num(element(S37_11292, x_11358))); }))}; call(G.soft2_890, undefined, t6402, uint32_t(3)); }))); }) : 0.0); put(FLAT4_11318, Value(t6406), Value(t6405)); t6405; }); });
(void)({ double t6411 = x_11358; ({ const double t6410 = (58.0 * ({ double t6409 = (1.0 - num(({ const Value t6407[] = {Value(0.0), Value(42.0), Value((num(e1_11311) - xc_11359))}; call(G.soft2_890, undefined, t6407, uint32_t(3)); }))); (t6409 - (1.0 - num(({ const Value t6408[] = {Value(0.0), Value(34.0), Value((xc_11359 - num(e0_11310)))}; call(G.soft2_890, undefined, t6408, uint32_t(3)); })))); })); put(TURN3_11317, Value(t6411), Value(t6410)); t6410; }); });
}
} }
{ double y_11360 = 0.0;
for (; (y_11360 < H6_11284); (y_11360 = (y_11360 + 1.0))) {
{ double x_11361 = 0.0;
for (; (x_11361 < W9_11283); (x_11361 = (x_11361 + 1.0))) {
{
double yc_11362 = f535(y_11360, high4_11282, cm_11285); Value T5_11363 = element(top3_11290, x_11361); Value sh3_11364 = element(S37_11292, x_11361); Value c2_11365 = element(COS2_11314, x_11361);
Value f3_11366 = undefined;
if (less(Value(yc_11362), sh3_11364, 2)) {
{
Value u_11369 = ({ const Value t6414[] = {Value(({ double t6415 = (num(sh3_11364) - yc_11362); (t6415 / num(element(BACK7_11315, x_11361))); }))}; call(G.clamp5_889, undefined, t6414, uint32_t(1)); });
(void)(f3_11366 = (less(u_11369, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_11369)) / 0.07))) : ({ const Value t6416[] = {u_11369}; call(G.side_893, undefined, t6416, uint32_t(1)); })));
}
} else {
(void)(f3_11366 = Value(({ double t6420 = (30.0 - (12.0 * num(({ const Value t6417[] = {Value(0.0), Value(7.0), Value((yc_11362 - num(sh3_11364)))}; call(G.soft2_890, undefined, t6417, uint32_t(3)); })))); (t6420 + (6.0 * num(({ const Value t6418[] = {Value(({ double t6419 = (yc_11362 - num(sh3_11364)); (t6419 / Jmax(10.0, (num(T5_11363) - num(sh3_11364)))); }))}; call(G.clamp5_889, undefined, t6418, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_11318, x_11361))) {
{
double u_11370 = ({ double t6421 = (num(sh3_11364) - yc_11362); (t6421 / num(element(BACK7_11315, x_11361))); }); Value v_11371 = ((u_11370 > 0.17) ? ({ const Value t6422[] = {({ const Value t6423[] = {Value(u_11370)}; call(G.clamp5_889, undefined, t6423, uint32_t(1)); })}; call(G.side_893, undefined, t6422, uint32_t(1)); }) : Value(({ double t6427 = (12.0 + (5.0 * num(({ const Value t6424[] = {Value(0.0), Value(0.17), Value((0.17 - u_11370))}; call(G.soft2_890, undefined, t6424, uint32_t(3)); })))); (t6427 + (5.0 * num(({ const Value t6425[] = {Value(({ double t6426 = (yc_11362 - num(sh3_11364)); (t6426 / Jmax(10.0, (num(T5_11363) - num(sh3_11364)))); }))}; call(G.clamp5_889, undefined, t6425, uint32_t(1)); })))); })));
(void)(f3_11366 = ({ Value t6429 = f3_11366; add(t6429, Value(({ double t6428 = (num(v_11371) - num(f3_11366)); (t6428 * num(element(FLAT4_11318, x_11361))); }))); }));
}
}
if (truthy(element(PIL_11316, x_11361))) {
(void)(f3_11366 = Value(({ Value t6432 = f3_11366; (num(t6432) - ({ double t6431 = (({ double t6430 = (truthy(gloss_11280) ? 3.0 : 13.0); (t6430 * std::exp((-Jpow(((yc_11362 - num(sh3_11364)) / 9.0), 2.0)))); }) * 4.0); (t6431 * num(element(PIL_11316, x_11361))); })); })));
}
double deep4_11367 = (((num(T5_11363) - yc_11362) * num(c2_11365)) - 0.5);
if ((deep4_11367 < 130.0)) {
{
double near13_11372 = ((deep4_11367 > 0.0) ? std::exp(((-deep4_11367) / 3.4)) : 1.0);
(void)(f3_11366 = ({ Value t6434 = f3_11366; add(t6434, Value(((({ double t6433 = (74.0 * num(c2_11365)); (t6433 - num(f3_11366)); }) * near13_11372) * 0.85))); }));
}
}
Value turn6_11368 = element(TURN3_11317, x_11361);
{ double i_11373 = 0.0;
for (; ({ double t6436 = i_11373; less(Value(t6436), lengthOf(wheels2_11309, SITE(4083)), 0); }); (i_11373 = (i_11373 + 1.0))) {
{
Value at15_11374 = element(NEAR6_11319, i_11373);
if ((({ double t6437 = x_11361; less(Value(t6437), element(at15_11374, 0.0), 0); }) || ({ double t6438 = x_11361; less(Value(t6438), element(at15_11374, 1.0), 3); }))) {
continue;
}
Value w_11375 = element(wheels2_11309, i_11373); Value wx_11376 = element(w_11375, 0.0); Value wy_11377 = element(w_11375, 1.0); Value r_11378 = element(w_11375, 2.0); double dx_11379 = ((x02_11281 + (x_11361 * cm_11285)) - num(wx_11376)); double dy_11380 = (yc_11362 - num(wy_11377)); double q2_11381 = (Jhypot(dx_11379, dy_11380) - num(r_11378));
if (((q2_11381 > 44.0) || (q2_11381 < (-6.0)))) {
continue;
}
double b_11382 = (6.0 * std::exp((-Jpow(((q2_11381 - 14.0) / 11.0), 2.0)))); Value l_11383 = ({ const Value t6439 = add(Value(q2_11381), r_11378); truthy(t6439) ? t6439 : Value(1.0); });
(void)(f3_11366 = ({ Value t6440 = f3_11366; add(t6440, Value(((b_11382 * dy_11380) / num(l_11383)))); }));
(void)(turn6_11368 = ({ Value t6441 = turn6_11368; add(t6441, Value((((0.8 * b_11382) * dx_11379) / num(l_11383)))); }));
}
} }
(void)({ double t6445 = ({ double t6443 = (y_11360 * W9_11283); (t6443 + x_11361); }); ({ const Value t6444 = ({ const Value t6442[] = {f3_11366, Value((-78.0)), Value(82.0)}; call(G.clamp5_889, undefined, t6442, uint32_t(3)); }); put(F7_11312, Value(t6445), t6444); t6444; }); });
(void)({ double t6448 = ({ double t6446 = (y_11360 * W9_11283); (t6446 + x_11361); }); ({ const Value t6447 = turn6_11368; put(Q6_11313, Value(t6448), t6447); t6447; }); });
}
} }
} }
{ double y_11384 = 0.0;
for (; (y_11384 < H6_11284); (y_11384 = (y_11384 + 1.0))) {
for (Walk t6450(listed({F7_11312, Q6_11313})); t6450.next();) { Value f3_11385 = t6450.now();
{
Value q2_11386 = ({ const Value t6451 = f3_11385; ({ const Value t6452[] = {Value((y_11384 * W9_11283)), Value(((y_11384 * W9_11283) + W9_11283))}; invoke(t6451, NM(315), SITE(4084), t6452, uint32_t(2)); }); });
(void)({ const Value t6453 = row7_11302; ({ const Value t6454[] = {q2_11386}; invoke(t6453, NM(200), SITE(4085), t6454, uint32_t(1)); }); });
(void)({ const Value t6455[] = {row7_11302, Value(W9_11283), Value(Jround(((truthy(gloss_11280) ? 6.0 : 2.0) * s2_11279)))}; call(G.blur_895, undefined, t6455, uint32_t(3)); });
(void)({ const Value t6456 = q2_11386; ({ const Value t6457[] = {row7_11302}; invoke(t6456, NM(200), SITE(4086), t6457, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t6461 = gloss_11280; !truthy(t6461) ? t6461 : ({ Value t6459; t6459 = lengthOf(({ const Value t6460 = get(p_11277, NM(585), SITE(4087)); if (t6460.none()) goto L6458; get(t6460, NM(589), SITE(4088)); }), SITE(4089)); L6458: t6459; }); }))) {
{
Value E2_11387 = ({ Value t6462 = get(get(p_11277, NM(585), SITE(4090)), NM(589), SITE(4091)); f512(t6462, get(d_11276, NM(588), SITE(4092)), W9_11283, H6_11284, s2_11279, x02_11281, high4_11282); });
{ double n3_11388 = 0.0;
for (; ({ double t6464 = n3_11388; less(Value(t6464), lengthOf(F7_11312, SITE(4093)), 0); }); (n3_11388 = (n3_11388 + 1.0))) {
(void)({ double t6468 = n3_11388; ({ const Value t6467 = ({ const Value t6465[] = {({ Value t6466 = element(F7_11312, n3_11388); add(t6466, element(E2_11387, n3_11388)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_889, undefined, t6465, uint32_t(3)); }); put(F7_11312, Value(t6468), t6467); t6467; }); });
} }
}
}
const Value t6474 = listOf((truthy(({ const Value t6473 = gloss_11280; !truthy(t6473) ? t6473 : ({ Value t6470; t6470 = ({ const Value t6472 = ({ const Value t6471 = get(p_11277, NM(585), SITE(4096)); if (t6471.none()) goto L6469; get(t6471, NM(586), SITE(4097)); }); if (t6472.none()) goto L6469; lengthOf(t6472, SITE(4098)); }); L6469: t6470; }); })) ? f526(get(get(p_11277, NM(585), SITE(4094)), NM(586), SITE(4095)), W9_11283, H6_11284, s2_11279, x02_11281, high4_11282) : Value(array()))); Value CD_11320 = element(t6474, 0.0); Value CL_11321 = element(t6474, 1.0); Value CG2_11322 = element(t6474, 2.0); Value OWN11_11323 = element(t6474, 3.0);
{ double y_11389 = 0.0;
for (; (y_11389 < H6_11284); (y_11389 = (y_11389 + 1.0))) {
{ double x_11390 = 0.0;
for (; (x_11390 < W9_11283); (x_11390 = (x_11390 + 1.0))) {
{
double n3_11391 = (({ double t6477 = (y_11389 * W9_11283); (t6477 + x_11390); }) * 4.0); Value a2_11392 = element(M7_11287, (n3_11391 + 3.0));
if (!truthy(a2_11392)) {
continue;
}
Value f3_11393 = element(F7_11312, ({ double t6478 = (y_11389 * W9_11283); (t6478 + x_11390); })); Value turn6_11394 = element(Q6_11313, ({ double t6479 = (y_11389 * W9_11283); (t6479 + x_11390); })); double yc_11395 = f535(y_11389, high4_11282, cm_11285);
double up6_11396 = ({ double t6482 = (std::sin(({ Value t6481 = ({ const Value t6480[] = {add(f3_11393, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_889, undefined, t6480, uint32_t(3)); }); (num(t6481) * G.RAD3_888); })) / norm3_11308); (t6482 * (0.72 + (0.28 * std::cos((num(turn6_11394) * G.RAD3_888))))); });
Value dark5_11397 = Value(((up6_11396 < 1.0) ? (1.0 - up6_11396) : 0.0)); double bright3_11398 = ({ double t6484 = (0.19 * num(({ const Value t6483[] = {Value(4.0), Value(62.0), f3_11393}; call(G.soft2_890, undefined, t6483, uint32_t(3)); }))); (t6484 * (0.55 + (0.45 * std::cos((num(turn6_11394) * G.RAD3_888))))); });
if (truthy(gloss_11280)) {
{
double coat3_11399 = ({ double t6488 = ({ double t6487 = (0.055 + (0.17 * num(({ const Value t6485[] = {Value(5.0), Value(14.0), f3_11393}; call(G.soft2_890, undefined, t6485, uint32_t(3)); })))); (t6487 + (0.34 * Jpow(std::sin(({ double t6486 = Jmax(0.0, (num(f3_11393) - 3.0)); (t6486 * G.RAD3_888); })), 2.0))); }); (t6488 + (0.1 * Jpow(std::sin((num(turn6_11394) * G.RAD3_888)), 2.0))); }); Value seen2_11400 = ({ const Value t6489[] = {Value((2.0 * num(f3_11393)))}; call(G.round2_894, undefined, t6489, uint32_t(1)); });
(void)(bright3_11398 = ({ double t6491 = (coat3_11399 * num(seen2_11400)); (t6491 + (0.1 * num(({ const Value t6490[] = {Value(20.0), Value(70.0), f3_11393}; call(G.soft2_890, undefined, t6490, uint32_t(3)); })))); }));
(void)(dark5_11397 = Value(({ double t6495 = (num(dark5_11397) * 1.06); (t6495 + ({ double t6494 = (0.12 * (1.0 - num(({ const Value t6492[] = {Value(0.03), Value(0.3), seen2_11400}; call(G.soft2_890, undefined, t6492, uint32_t(3)); })))); (t6494 * num(({ const Value t6493[] = {Value((-24.0)), Value((-4.0)), f3_11393}; call(G.soft2_890, undefined, t6493, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_11397 = ({ const Value t6496[] = {Value(({ double t6497 = (num(dark5_11397) * 0.98); (t6497 + (0.4 * std::exp(((-Jmax(0.0, (yc_11395 - num(foot8_11278)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_889, undefined, t6496, uint32_t(3)); }));
if (truthy(OWN11_11323)) {
{
(void)(dark5_11397 = Value(({ Value t6498 = dark5_11397; (num(t6498) * num(element(OWN11_11323, 0.0))); })));
(void)(bright3_11398 = ({ double t6499 = bright3_11398; (t6499 * num(element(OWN11_11323, 1.0))); }));
}
}
if (truthy(CD_11320)) {
{
Value h4_11401 = element(CD_11320, ({ double t6500 = (y_11389 * W9_11283); (t6500 + x_11390); })); Value l_11402 = element(CL_11321, ({ double t6501 = (y_11389 * W9_11283); (t6501 + x_11390); }));
(void)(bright3_11398 = ({ double t6503 = ({ double t6502 = bright3_11398; (t6502 * (1.0 - num(h4_11401))); }); (t6503 + (((1.0 - bright3_11398) * num(l_11402)) * 0.5)); }));
(void)(dark5_11397 = Value(({ Value t6505 = ({ Value t6504 = dark5_11397; add(t6504, Value(((1.0 - num(dark5_11397)) * num(h4_11401)))); }); (num(t6505) * (1.0 - Jmin(1.0, (num(l_11402) * 1.7)))); })));
(void)(dark5_11397 = Value(Jmin(num(dark5_11397), 0.95)));
}
}
(void)({ const double t6508 = ({ const double t6507 = ({ const double t6506 = 255.0; put(L3_11306, Value((n3_11391 + 2.0)), Value(t6506)); t6506; }); put(L3_11306, Value((n3_11391 + 1.0)), Value(t6507)); t6507; }); put(L3_11306, Value(n3_11391), Value(t6508)); t6508; });
(void)({ const double t6510 = (num(a2_11392) * num(({ const Value t6509[] = {Value(bright3_11398), Value(0.0), Value(0.75)}; call(G.clamp5_889, undefined, t6509, uint32_t(3)); }))); put(L3_11306, Value((n3_11391 + 3.0)), Value(t6510)); t6510; });
(void)({ const double t6511 = 3.0; put(D10_11307, Value(n3_11391), Value(t6511)); t6511; });
(void)({ const double t6512 = 5.0; put(D10_11307, Value((n3_11391 + 1.0)), Value(t6512)); t6512; });
(void)({ const double t6513 = 8.0; put(D10_11307, Value((n3_11391 + 2.0)), Value(t6513)); t6513; });
(void)({ const double t6514 = (num(a2_11392) * num(dark5_11397)); put(D10_11307, Value((n3_11391 + 3.0)), Value(t6514)); t6514; });
if (truthy(CG2_11322)) {
{
Value G18_11403 = get(gleam_11304, NM(587), SITE(4099));
(void)({ const double t6515 = 255.0; put(G18_11403, Value(n3_11391), Value(t6515)); t6515; });
(void)({ const double t6517 = ({ const double t6516 = 238.0; put(G18_11403, Value((n3_11391 + 2.0)), Value(t6516)); t6516; }); put(G18_11403, Value((n3_11391 + 1.0)), Value(t6517)); t6517; });
(void)({ const double t6519 = (num(a2_11392) * num(element(CG2_11322, ({ double t6518 = (y_11389 * W9_11283); (t6518 + x_11390); })))); put(G18_11403, Value((n3_11391 + 3.0)), Value(t6519)); t6519; });
}
}
}
} }
} }

(G.made2_900 = (G.made2_900 + 1.0));
return made(SHAPE(84), {f540(light5_11303, W9_11283, H6_11284), f540(shade8_11305, W9_11283, H6_11284), ({ const Value t6520 = gleam_11304; !truthy(t6520) ? t6520 : f540(gleam_11304, W9_11283, H6_11284); }), Value(x02_11281), high4_11282, Value((W9_11283 * cm_11285)), Value((H6_11284 * cm_11285))});
}
// function 26268
Value w623(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value f3_11997 = c[0]; 
Value P15_11998 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11998, get(f3_11997, NM(274), SITE(4871)), ax2_11952, undefined);
return ({ Obj* t7719 = object(2); copyInto(t7719, f3_11997); t7719->put(NM(276), get(P15_11998, NM(300), SITE(4872))); Value{t7719}; });
}
// crown3 26424
Value f634(Value q2_12099, Value lit7_12044, Value ctx_12009, double W9_12034, Value lv_12022, double fin2_12024, double u_12035, Value base10_12037, Value P15_12026, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016) { 
for (Walk t8034(lit7_12044); t8034.next();) { Value l_12100 = t8034.now();
(void)({ double t8036 = (((W9_12034 * 0.5) + (equal(lv_12022, Value(2.0)) ? (1.1 + (0.3 * fin2_12024)) : 0.8)) / u_12035); Value t8037 = element(l_12100, 0.0); Value t8038 = element(l_12100, 1.0); Value t8039 = f632(l_12100, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_12009, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016); f511(ctx_12009, q2_12099, t8036, t8037, t8038, t8039, ({ double t8035 = (num(base10_12037) * num(element(l_12100, 2.0))); (t8035 * (truthy(get(P15_12026, NM(688), SITE(5178))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// bone2 27944
Value f699(Value p_12545, double t_12546, Value col_12547, Value c2_12523, bool big3_12537, Value ink2_12526, double w_12527) { Globals& G = *now_; 
(void)({ const Value t9696 = TX(91); set(c2_12523, NM(178), t9696, SITE(6392)); t9696; });
(void)({ const Value t9697[] = {c2_12523, p_12545}; call(G.line2_1007, undefined, t9697, uint32_t(2)); });
if (big3_12537) {
{
(void)({ const Value t9698 = ink2_12526; set(c2_12523, NM(179), t9698, SITE(6393)); t9698; });
(void)({ const double t9699 = (t_12546 + (1.5 * w_12527)); set(c2_12523, NM(183), Value(t9699), SITE(6394)); t9699; });
(void)({ const Value t9700 = c2_12523; invoke(t9700, NM(184), SITE(6395), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9701 = col_12547; set(c2_12523, NM(179), t9701, SITE(6396)); t9701; });
(void)({ const Value t9703 = ({ const Value t9702[] = {Value(t_12546), Value(w_12527)}; call(G.max_995, undefined, t9702, uint32_t(2)); }); set(c2_12523, NM(183), t9703, SITE(6397)); t9703; });
(void)({ const Value t9704 = c2_12523; invoke(t9704, NM(184), SITE(6398), nullptr, uint32_t(0)); });
return undefined;
}
// officer 28670
Value f728(Value c2_12797, Value X_12798, Value win3_12799, double w_12800, Value line9_12801, Value tone3_12802, Value look7_12803, Value time_12804) { Globals& G = *now_; 
bool us_12805 = ((equal(look7_12803, TX(596)) || equal(look7_12803, TX(608))) || equal(look7_12803, TX(606))); Value vest_12806 = ((us_12805 || equal(look7_12803, TX(599))) ? TX(626) : (equal(look7_12803, TX(603)) ? TX(627) : TX(628))); double nod_12807 = (0.02 * std::sin((num(time_12804) * 1.3))); double top3_12808 = 1.46;
(void)({ const Value t10290 = line9_12801; set(c2_12797, NM(179), t10290, SITE(6935)); t10290; });
(void)({ const double t10291 = w_12800; set(c2_12797, NM(183), Value(t10291), SITE(6936)); t10291; });

(void)f729(listed({listed({add(X_12798, Value(0.12)), Value((-0.06))}), listed({add(X_12798, Value(0.1)), Value(0.42)}), listed({add(X_12798, Value(0.06)), Value(0.84)})}), 0.13, TX(629), c2_12797, line9_12801, w_12800, tone3_12802);
(void)f729(listed({listed({Value((num(X_12798) - 0.1)), Value((-0.06))}), listed({Value((num(X_12798) - 0.06)), Value(0.42)}), listed({X_12798, Value(0.84)})}), 0.13, TX(629), c2_12797, line9_12801, w_12800, tone3_12802);
(void)({ const Value t10292 = c2_12797; invoke(t10292, NM(180), SITE(6937), nullptr, uint32_t(0)); });
(void)({ const Value t10293 = c2_12797; ({ const Value t10294[] = {Value((num(X_12798) - 0.13)), Value(0.82)}; invoke(t10293, NM(187), SITE(6938), t10294, uint32_t(2)); }); });
(void)({ const Value t10295 = c2_12797; ({ const Value t10296[] = {add(X_12798, Value(0.16)), Value(0.82)}; invoke(t10295, NM(186), SITE(6939), t10296, uint32_t(2)); }); });
(void)({ const Value t10297 = c2_12797; ({ const Value t10298[] = {add(X_12798, Value(0.08)), Value(top3_12808)}; invoke(t10297, NM(186), SITE(6940), t10298, uint32_t(2)); }); });
(void)({ const Value t10299 = c2_12797; ({ const Value t10300[] = {Value((num(X_12798) - 0.16)), Value((top3_12808 - 0.02))}; invoke(t10299, NM(186), SITE(6941), t10300, uint32_t(2)); }); });
(void)({ const Value t10301 = c2_12797; invoke(t10301, NM(185), SITE(6942), nullptr, uint32_t(0)); });
(void)({ const Value t10303 = ({ const Value t10302[] = {vest_12806}; call(tone3_12802, undefined, t10302, uint32_t(1)); }); set(c2_12797, NM(27), t10303, SITE(6943)); t10303; });
(void)({ const Value t10304 = c2_12797; invoke(t10304, NM(182), SITE(6944), nullptr, uint32_t(0)); });
(void)({ const Value t10305 = line9_12801; set(c2_12797, NM(179), t10305, SITE(6945)); t10305; });
(void)({ const double t10306 = w_12800; set(c2_12797, NM(183), Value(t10306), SITE(6946)); t10306; });
(void)({ const Value t10307 = c2_12797; invoke(t10307, NM(184), SITE(6947), nullptr, uint32_t(0)); });
if (equal(vest_12806, TX(628))) {
{
(void)({ const Value t10309 = ({ const Value t10308[] = {TX(611)}; call(tone3_12802, undefined, t10308, uint32_t(1)); }); set(c2_12797, NM(27), t10309, SITE(6948)); t10309; });
(void)({ const Value t10310 = c2_12797; ({ const Value t10311[] = {Value((num(X_12798) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t10310, NM(46), SITE(6949), t10311, uint32_t(4)); }); });
}
}
(void)f729(listed({listed({Value((num(X_12798) - 0.04)), Value((top3_12808 - 0.09))}), listed({Value((num(X_12798) - 0.2)), Value(1.14)}), listed({Value((num(X_12798) - 0.4)), Value((1.18 + nod_12807))})}), 0.08, vest_12806, c2_12797, line9_12801, w_12800, tone3_12802);
(void)({ const Value t10313 = ({ const Value t10312[] = {TX(611)}; call(tone3_12802, undefined, t10312, uint32_t(1)); }); set(c2_12797, NM(27), t10313, SITE(6950)); t10313; });
(void)({ const Value t10314 = c2_12797; ({ const Value t10315[] = {Value((num(X_12798) - 0.5)), Value((1.17 + nod_12807)), Value(0.15), Value(0.1)}; invoke(t10314, NM(46), SITE(6951), t10315, uint32_t(4)); }); });
double hx7_12810 = (num(X_12798) - 0.12); double hy2_12811 = ((top3_12808 + 0.15) + nod_12807);
(void)({ const Value t10316 = c2_12797; invoke(t10316, NM(180), SITE(6952), nullptr, uint32_t(0)); });
(void)({ const Value t10317 = c2_12797; ({ const Value t10318[] = {Value(hx7_12810), Value(hy2_12811), Value(0.115), Value(0.0), Value(G.TAU14_1022)}; invoke(t10317, NM(196), SITE(6953), t10318, uint32_t(5)); }); });
(void)({ const Value t10320 = ({ const Value t10319[] = {TX(630)}; call(tone3_12802, undefined, t10319, uint32_t(1)); }); set(c2_12797, NM(27), t10320, SITE(6954)); t10320; });
(void)({ const Value t10321 = c2_12797; invoke(t10321, NM(182), SITE(6955), nullptr, uint32_t(0)); });
(void)({ const double t10322 = (w_12800 * 0.8); set(c2_12797, NM(183), Value(t10322), SITE(6956)); t10322; });
(void)({ const Value t10323 = c2_12797; invoke(t10323, NM(184), SITE(6957), nullptr, uint32_t(0)); });
(void)({ const Value t10324 = c2_12797; invoke(t10324, NM(180), SITE(6958), nullptr, uint32_t(0)); });
if (us_12805) {
{
(void)({ const Value t10325 = c2_12797; ({ const Value t10326[] = {Value((hx7_12810 - 0.24)), Value((hy2_12811 + 0.05)), Value(0.46), Value(0.035)}; invoke(t10325, NM(245), SITE(6959), t10326, uint32_t(4)); }); });
(void)({ const Value t10327 = c2_12797; ({ const Value t10328[] = {Value((hx7_12810 + 0.1)), Value((hy2_12811 + 0.08))}; invoke(t10327, NM(187), SITE(6960), t10328, uint32_t(2)); }); });
(void)({ const Value t10329 = c2_12797; ({ const Value t10330[] = {Value((hx7_12810 + 0.07)), Value((hy2_12811 + 0.2))}; invoke(t10329, NM(186), SITE(6961), t10330, uint32_t(2)); }); });
(void)({ const Value t10331 = c2_12797; ({ const Value t10332[] = {Value((hx7_12810 - 0.1)), Value((hy2_12811 + 0.2))}; invoke(t10331, NM(186), SITE(6962), t10332, uint32_t(2)); }); });
(void)({ const Value t10333 = c2_12797; ({ const Value t10334[] = {Value((hx7_12810 - 0.12)), Value((hy2_12811 + 0.08))}; invoke(t10333, NM(186), SITE(6963), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_12797; invoke(t10335, NM(185), SITE(6964), nullptr, uint32_t(0)); });
(void)({ const Value t10337 = ({ const Value t10336[] = {TX(631)}; call(tone3_12802, undefined, t10336, uint32_t(1)); }); set(c2_12797, NM(27), t10337, SITE(6965)); t10337; });
}
} else {
{
(void)({ const Value t10338 = c2_12797; ({ const Value t10339[] = {Value((hx7_12810 - 0.19)), Value((hy2_12811 + 0.04))}; invoke(t10338, NM(187), SITE(6966), t10339, uint32_t(2)); }); });
(void)({ const Value t10340 = c2_12797; ({ const Value t10341[] = {Value((hx7_12810 + 0.12)), Value((hy2_12811 + 0.05))}; invoke(t10340, NM(186), SITE(6967), t10341, uint32_t(2)); }); });
(void)({ const Value t10342 = c2_12797; ({ const Value t10343[] = {Value((hx7_12810 + 0.14)), Value((hy2_12811 + 0.15))}; invoke(t10342, NM(186), SITE(6968), t10343, uint32_t(2)); }); });
(void)({ const Value t10344 = c2_12797; ({ const Value t10345[] = {Value((hx7_12810 - 0.13)), Value((hy2_12811 + 0.17))}; invoke(t10344, NM(186), SITE(6969), t10345, uint32_t(2)); }); });
(void)({ const Value t10346 = c2_12797; invoke(t10346, NM(185), SITE(6970), nullptr, uint32_t(0)); });
(void)({ const Value t10348 = ({ const Value t10347[] = {(equal(look7_12803, TX(588)) ? TX(597) : TX(632))}; call(tone3_12802, undefined, t10347, uint32_t(1)); }); set(c2_12797, NM(27), t10348, SITE(6971)); t10348; });
}
}
(void)({ const Value t10349 = c2_12797; invoke(t10349, NM(182), SITE(6972), nullptr, uint32_t(0)); });
(void)({ const Value t10350 = c2_12797; invoke(t10350, NM(184), SITE(6973), nullptr, uint32_t(0)); });
(void)({ win3_12799; undefined; });
return undefined;
}
// cig 33895
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value time_13334 = c.fn->held_()[4]; const Value disc_13331 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ Value t11830 = listed({listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.07)), add(y_13336, Value(0.03))})}); f796(t11830, 0.018, ({ const Value t11829[] = {TX(690)}; call(tint4_13327, undefined, t11829, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11831 = c2_13324; invoke(t11831, NM(35), SITE(8060), nullptr, uint32_t(0)); });
{ double i_13368 = 0.0;
for (; (i_13368 < 4.0); (i_13368 = (i_13368 + 1.0))) {
{
Value u_13369 = f61(time_13334, 0.3, i_13368, Value(4.0), undefined);
(void)({ const double t11833 = (0.22 * (1.0 - num(u_13369))); set(c2_13324, NM(30), Value(t11833), SITE(8061)); t11833; });
(void)({ const Value t11834[] = {({ Value t11837 = add(x_13335, Value(0.08)); add(t11837, Value((0.08 * num(({ const Value t11835[] = {Value(({ double t11836 = (num(u_13369) * 5.0); (t11836 + i_13368); }))}; call(G.sin2_1192, undefined, t11835, uint32_t(1)); }))))); }), ({ Value t11838 = add(y_13336, Value(0.05)); add(t11838, Value((num(u_13369) * 0.6))); }), Value((0.03 + (0.07 * num(u_13369)))), ({ const Value t11839[] = {TX(691)}; call(tint4_13327, undefined, t11839, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t11834, uint32_t(5)); });
}
} }
(void)({ const Value t11840 = c2_13324; invoke(t11840, NM(40), SITE(8062), nullptr, uint32_t(0)); });
return undefined;
}
// ticket 34056
Value w858(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t12001 = (num(y_13336) - 0.02); f795(x_13335, Value(t12001), 0.08, 0.13, ({ const Value t12000[] = {TX(734)}; call(tint4_13327, undefined, t12000, uint32_t(1)); }), undefined, area5_13330); });
}
// case2 34149
Value w884(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ Value t12140 = add(element(S37_13332, 0.0), Value(0.1)); double t12141 = (num(y_13336) - 0.02); f795(t12140, Value(t12141), 0.34, 0.24, ({ const Value t12139[] = {TX(84)}; call(tint4_13327, undefined, t12139, uint32_t(1)); }), undefined, area5_13330); });
}
// function 38261
Value w1034(const Call& c) { (void)c;     Value e_14652 = c[0]; Value g_14653 = c[1]; 
return Value(({ Value t16628 = element(g_14653, 0.0); (num(t16628) - num(element(e_14652, 0.0))); }));
}
// g 38784
Value f1045(Value a2_14733, Value b_14734, Value u_14729) { 
return listed({({ Value t16801 = element(a2_14733, 0.0); add(t16801, Value((({ Value t16800 = element(b_14734, 0.0); (num(t16800) - num(element(a2_14733, 0.0))); }) * num(u_14729)))); }), ({ Value t16803 = element(a2_14733, 1.0); add(t16803, Value((({ Value t16802 = element(b_14734, 1.0); (num(t16802) - num(element(a2_14733, 1.0))); }) * num(u_14729)))); })});
}
// far7 39667
Value f1100(Value X_15065, Value i_15038) { Globals& G = *now_; 
double d_15066 = std::fabs((num(X_15065) - num(get(i_15038, NM(78), SITE(11434)))));
return ({ const Value t17470[] = {Value(G.KERB2_1459), Value(Jmin(28.1, num(({ Value t17473 = ({ const Value t17471[] = {Value(d_15066)}; call(G.laneZ2_1458, undefined, t17471, uint32_t(1)); }); add(t17473, ({ const Value t17472[] = {Value(d_15066)}; call(G.inner_1352, undefined, t17472, uint32_t(1)); })); })))), ({ const Value t17474[] = {Value(d_15066), Value(44.0), Value(78.0)}; call(G.ease_259, undefined, t17474, uint32_t(3)); })}; call(G.mix3_257, undefined, t17470, uint32_t(3)); });
}
Value w1100(const Call& c) { (void)c; const Value i_15038 = c.fn->held_()[0]; return Value(f1100(c[0], i_15038)); }
// function 39917
Value w1144(const Call& c) { (void)c;   const Value a2_15251 = c.fn->held_()[0]; const Value b_15252 = c.fn->held_()[1];  Value y_15257 = c[0]; 
return listed({listed({a2_15251, y_15257}), listed({b_15252, y_15257})});
}
// function 40723
static Sleeper g1240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15502 = c[0]; 
(void)(co_await Each{({ const Value t19274 = ({ const Value t19273[] = {TX(1329), made(SHAPE(152), {(equal(get(get(S37_15502, NM(577), SITE(12486)), NM(79), SITE(12487)), TX(36)) ? listed({TX(1331)}) : listed({TX(1332)}))})}; call(G.roofBird_1469, undefined, t19273, uint32_t(2)); }); ({ const Value t19275[] = {S37_15502}; call(t19274, undefined, t19275, uint32_t(1)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41039
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15617 = c[0]; 
Value o_15618 = ({ const Value t19914 = S37_15617; ({ const Value t19915[] = {({ Obj* t19916 = object(3); copyInto(t19916, ({ const Value t19917 = S37_15617; ({ const Value t19918[] = {TX(40)}; invoke(t19917, NM(696), SITE(12956), t19918, uint32_t(1)); }); })); t19916->put(NM(104), Value(6.0)); t19916->put(NM(105), TX(80)); Value{t19916}; }), TX(13)}; invoke(t19914, NM(1064), SITE(12957), t19915, uint32_t(2)); }); });
(void)({ const Value t19919 = TX(1266); set(o_15618, NM(58), t19919, SITE(12958)); t19919; });
Value l_15619 = Value(array());
{ double i_15620 = 0.0;
for (; (i_15620 < 9.0); (i_15620 = (i_15620 + 1.0))) {
(void)({ const Value t19921 = l_15619; ({ const Value t19922[] = {({ const Value t19923 = S37_15617; ({ const Value t19924[] = {TX(1362), null, made(SHAPE(256), {({ Value t19925 = add(get(o_15618, NM(7), SITE(12959)), Value(1.0)); add(t19925, Value((i_15620 * 0.42))); }), ({ double t19928 = (num(get(S37_15617, NM(139), SITE(12960))) - 0.1); add(Value(t19928), ({ const Value t19926 = S37_15617; ({ const Value t19927[] = {Value((-0.2)), Value(0.2)}; invoke(t19926, NM(146), SITE(12961), t19927, uint32_t(2)); }); })); }), TX(89), ({ const Value t19929 = S37_15617; ({ const Value t19930[] = {Value(0.9), Value(1.1)}; invoke(t19929, NM(146), SITE(12962), t19930, uint32_t(2)); }); })})}; invoke(t19923, NM(1065), SITE(12963), t19924, uint32_t(3)); }); })}; invoke(t19921, NM(2), SITE(12964), t19922, uint32_t(1)); }); });
} }
(void)({ const Value t19931 = S37_15617; ({ const Value t19932[] = {TX(1363), Value((-18.0)), element(l_15619, 5.0)}; invoke(t19931, NM(1048), SITE(12965), t19932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19933 = S37_15617; ({ Arr* t19934 = array(2); t19934->push(({ const Value t19935 = o_15618; ({ const Value t19936[] = {Value((num(get(S37_15617, NM(7), SITE(12966))) - 3.0)), get(S37_15617, NM(139), SITE(12967)), made(SHAPE(229), {Value(0.8)})}; invoke(t19935, NM(1062), SITE(12968), t19936, uint32_t(3)); }); })); spread(t19934, ({ const Value t19937 = l_15619; ({ const Value t19938[] = {Value(function(w1296, "", 2, {S37_15617}, 2))}; invoke(t19937, NM(16), SITE(12969), t19938, uint32_t(1)); }); })); const Value t19934r = invoke(t19933, NM(300), SITE(12970), t19934->a, uint32_t(t19934->n)); keep(t19934); t19934r; }); })});
(void)(co_await Each{({ const Value t19939 = S37_15617; ({ Arr* t19940 = array(2); t19940->push(({ const Value t19941 = o_15618; ({ const Value t19942[] = {TX(1060), Value(5.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19941, NM(1066), SITE(12971), t19942, uint32_t(3)); }); })); spread(t19940, ({ const Value t19943 = l_15619; ({ const Value t19944[] = {Value(function(w1297, "", 1, {S37_15617}, 2))}; invoke(t19943, NM(16), SITE(12972), t19944, uint32_t(1)); }); })); const Value t19940r = invoke(t19939, NM(300), SITE(12973), t19940->a, uint32_t(t19940->n)); keep(t19940); t19940r; }); })});
(void)(co_await Each{({ const Value t19945 = S37_15617; ({ Arr* t19946 = array(2); spread(t19946, ({ const Value t19947 = l_15619; ({ const Value t19948[] = {Value(function(w1299, "", 1, {S37_15617}, 2))}; invoke(t19947, NM(16), SITE(12974), t19948, uint32_t(1)); }); })); t19946->push(({ const Value t19949 = o_15618; ({ const Value t19950[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t19949, NM(581), SITE(12975), t19950, uint32_t(2)); }); })); const Value t19946r = invoke(t19945, NM(300), SITE(12976), t19946->a, uint32_t(t19946->n)); keep(t19946); t19946r; }); })});
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41148
static Sleeper g1314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_15656 = c.fn->held_()[0]; const Value s2_15655 = c.fn->held_()[1]; const Value S37_15654 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20174 = o_15656; ({ const Value t20175[] = {(less(s2_15655, Value(0.0), 1) ? Value((num(element(get(S37_15654, NM(348), SITE(13141)), 0.0)) - 3.0)) : add(element(get(S37_15654, NM(348), SITE(13142)), 1.0), Value(3.0))), get(S37_15654, NM(139), SITE(13143)), made(SHAPE(229), {Value(4.6)})}; invoke(t20174, NM(1062), SITE(13144), t20175, uint32_t(3)); }); })});
(void)({ const bool t20176 = true; set(o_15656, NM(1070), Value(t20176), SITE(13145)); t20176; });
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42900
Value w1525(const Call& c) { (void)c;   const Value S37_16143 = c.fn->held_()[0];  Value __16145 = c[0]; Value i_16146 = c[1]; 
return ({ const Value t23832 = S37_16143; ({ const Value t23833[] = {({ const Value t23834 = S37_16143; ({ const Value t23835[] = {TX(996), TX(1219), TX(40), TX(1042)}; invoke(t23834, NM(1063), SITE(15571), t23835, uint32_t(4)); }); }), TX(13)}; invoke(t23832, NM(1064), SITE(15572), t23833, uint32_t(2)); }); });
}
// moonRest 43384
Value f1583(Value P15_16318) { Globals& G = *now_; 

(void)({ Value t24842 = made(SHAPE(307), {listed({TX(993), TX(1002), TX(71)}), Value(1.0)}); f1584(TX(1565), 0.0, t24842, Value(function(w1587, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24843 = made(SHAPE(308), {listed({TX(993), TX(1002), TX(348)}), Value(6.0)}); f1584(TX(1566), 0.0, t24843, Value(function(w1588, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24844 = made(SHAPE(308), {listed({TX(993), TX(1002), TX(348)}), Value(8.0)}); f1584(TX(1567), 1.0, t24844, Value(function(w1589, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24845 = made(SHAPE(308), {listed({TX(71), TX(1002), TX(993)}), Value(4.0)}); f1584(TX(1568), 1.0, t24845, Value(function(w1590, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24847 = made(SHAPE(309), {TX(985)}); f1585(TX(1569), 0.0, t24847, ({ const Value t24846[] = {made(SHAPE(299), {listed({TX(996), TX(1219), TX(1276), TX(1045), TX(1042)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1497), TX(1000), TX(1570)}), listed({TX(1341), TX(949), TX(1571)}), listed({TX(1341), TX(1136), TX(1572)})})})}; call(G.meal_1483, undefined, t24846, uint32_t(1)); }), P15_16318); });
(void)({ Value t24849 = made(SHAPE(309), {TX(985)}); f1585(TX(1573), 0.0, t24849, ({ const Value t24848[] = {made(SHAPE(310), {listed({TX(40), TX(995), TX(996), TX(1219)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1341), TX(1136), TX(1574)}), listed({TX(1497), TX(1000), TX(739)})})})}; call(G.meal_1483, undefined, t24848, uint32_t(1)); }), P15_16318); });
(void)({ Value t24851 = made(SHAPE(309), {TX(985)}); f1585(TX(1575), 0.0, t24851, ({ const Value t24850[] = {made(SHAPE(310), {listed({TX(1003), TX(1319), TX(1012)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1497), TX(1156), TX(1576)}), listed({TX(1341), TX(1017), TX(1160)})})})}; call(G.meal_1483, undefined, t24850, uint32_t(1)); }), P15_16318); });
(void)({ Value t24853 = made(SHAPE(309), {TX(985)}); f1585(TX(1577), 1.0, t24853, ({ const Value t24852[] = {made(SHAPE(310), {listed({TX(40), TX(995), TX(996)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1342), TX(1016)}), listed({TX(1197), TX(1016)}), listed({TX(1341), TX(1017), TX(1572)})})})}; call(G.meal_1483, undefined, t24852, uint32_t(1)); }), P15_16318); });
(void)({ Value t24854 = made(SHAPE(309), {TX(985)}); f1585(TX(1578), 0.0, t24854, Value(function(w1591, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24855 = made(SHAPE(309), {TX(985)}); f1585(TX(1579), 0.0, t24855, Value(function(w1592, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24856 = made(SHAPE(309), {TX(985)}); f1585(TX(1580), 2.0, t24856, Value(function(w1593, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24857 = made(SHAPE(311), {TX(71), Value(1.0), TX(1582)}); f1585(TX(1581), 1.0, t24857, Value(function(w1594, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24858 = made(SHAPE(312), {get(G.WC_1448, NM(1005), SITE(16242)), TX(71), Value(1.0)}); f1585(TX(1583), 0.0, t24858, Value(function(w1595, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24859 = made(SHAPE(312), {Value((num(get(G.WC_1448, NM(1005), SITE(16243))) - 2.0)), TX(71), Value(1.0)}); f1585(TX(1584), 0.0, t24859, Value(function(w1596, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24860 = made(SHAPE(312), {get(G.WC_1448, NM(127), SITE(16244)), TX(71), Value(1.0)}); f1585(TX(1585), 0.0, t24860, Value(function(w1600, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24861 = made(SHAPE(312), {Value(G.BOARD2_1451), TX(71), Value(1.0)}); f1585(TX(1586), 0.0, t24861, Value(function(w1601, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24862 = made(SHAPE(312), {Value(G.SCOPE_1452), TX(348), Value(1.0)}); f1585(TX(1587), 0.0, t24862, Value(function(w1606, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24863 = made(SHAPE(308), {TX(348), Value(3.0)}); f1585(TX(1588), 0.0, t24863, Value(function(w1607, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24864 = made(SHAPE(308), {listed({TX(71), TX(1022), TX(1002)}), Value(2.4)}); f1585(TX(1589), 0.0, t24864, Value(function(w1610, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24865 = made(SHAPE(308), {listed({TX(348), TX(993)}), Value(3.4)}); f1585(TX(1590), 0.0, t24865, Value(function(w1611, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24866 = made(SHAPE(308), {TX(348), Value(8.0)}); f1585(TX(1591), 0.0, t24866, Value(function(w1612, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24867 = made(SHAPE(308), {TX(348), Value(4.0)}); f1585(TX(1592), 1.0, t24867, Value(function(w1616, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24868 = made(SHAPE(308), {TX(348), Value(4.6)}); f1585(TX(1593), 1.0, t24868, Value(function(w1621, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24869 = made(SHAPE(308), {TX(348), Value(4.0)}); f1585(TX(1594), 1.0, t24869, Value(function(w1627, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24870 = made(SHAPE(312), {get(G.WC_1448, NM(1005), SITE(16245)), TX(71), Value(1.0)}); f1585(TX(1595), 2.0, t24870, Value(function(w1628, "", 1, {}, 0)), P15_16318); });
(void)({ Value t24871 = made(SHAPE(313), {TX(985), Value(true), TX(1597)}); f1585(TX(1596), 3.0, t24871, Value(function(w1629, "", 1, {}, 0)), P15_16318); });
return undefined;
}
// function 43592
Value w1602(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16387 = c[0]; Value i_16388 = c[1]; 
return ({ const Value t25344 = a2_16387; ({ const Value t25345[] = {Value(({ double t25346 = G.BOARD2_1451; (t25346 + (truthy(i_16388) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1487}; invoke(t25344, NM(1062), SITE(16549), t25345, uint32_t(3)); }); });
}
// function 45185
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16580 = c[0]; 
const Value t26464 = listOf(({ const Value t26463[] = {S37_16580, TX(996), Value(2.0)}; call(G.group5_1506, undefined, t26463, uint32_t(3)); })); Value a2_16581 = element(t26464, 0.0); Value b_16582 = element(t26464, 1.0);
(void)(co_await Each{({ const Value t26465 = S37_16580; ({ const Value t26466[] = {({ const Value t26467 = a2_16581; ({ const Value t26468[] = {add(get(S37_16580, NM(7), SITE(17271)), Value(0.5)), get(S37_16580, NM(139), SITE(17272)), G.slow3_1505}; invoke(t26467, NM(1062), SITE(17273), t26468, uint32_t(3)); }); }), ({ const Value t26469 = b_16582; ({ const Value t26470[] = {Value((num(get(S37_16580, NM(7), SITE(17274))) - 0.5)), get(S37_16580, NM(139), SITE(17275)), G.slow3_1505}; invoke(t26469, NM(1062), SITE(17276), t26470, uint32_t(3)); }); })}; invoke(t26465, NM(300), SITE(17277), t26466, uint32_t(2)); }); })});
(void)({ const double t26471 = 1.0; set(a2_16581, NM(145), Value(t26471), SITE(17278)); t26471; });
(void)({ const double t26472 = 1.0; set(b_16582, NM(145), Value(t26472), SITE(17279)); t26472; });
(void)(co_await Each{({ const Value t26473 = S37_16580; ({ const Value t26474[] = {({ const Value t26475 = b_16582; ({ const Value t26476[] = {TX(953), ({ const Value t26477 = S37_16580; ({ const Value t26478[] = {Value(6.0), Value(9.0)}; invoke(t26477, NM(146), SITE(17280), t26478, uint32_t(2)); }); }), made(SHAPE(140), {TX(952)})}; invoke(t26475, NM(1066), SITE(17281), t26476, uint32_t(3)); }); }), ({ const Value t26479 = a2_16581; ({ const Value t26480[] = {TX(69), Value(6.0)}; invoke(t26479, NM(1066), SITE(17282), t26480, uint32_t(2)); }); })}; invoke(t26473, NM(300), SITE(17283), t26474, uint32_t(2)); }); })});
(void)({ const double t26481 = (-1.0); set(a2_16581, NM(145), Value(t26481), SITE(17284)); t26481; });
(void)({ const double t26482 = (-1.0); set(b_16582, NM(145), Value(t26482), SITE(17285)); t26482; });
(void)(co_await Each{({ const Value t26483 = S37_16580; ({ const Value t26484[] = {({ const Value t26485 = a2_16581; ({ const Value t26486[] = {TX(1015), ({ const Value t26487 = S37_16580; ({ const Value t26488[] = {Value(5.0), Value(8.0)}; invoke(t26487, NM(146), SITE(17286), t26488, uint32_t(2)); }); }), made(SHAPE(140), {TX(1104)})}; invoke(t26485, NM(1066), SITE(17287), t26486, uint32_t(3)); }); }), ({ const Value t26489 = b_16582; ({ const Value t26490[] = {TX(361), Value(5.0)}; invoke(t26489, NM(1066), SITE(17288), t26490, uint32_t(2)); }); })}; invoke(t26483, NM(300), SITE(17289), t26484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491 = S37_16580; ({ const Value t26492[] = {({ const Value t26493 = a2_16581; ({ const Value t26494[] = {TX(1138), Value(1.6)}; invoke(t26493, NM(1066), SITE(17290), t26494, uint32_t(2)); }); }), ({ const Value t26495 = b_16582; ({ const Value t26496[] = {TX(1138), Value(1.6)}; invoke(t26495, NM(1066), SITE(17291), t26496, uint32_t(2)); }); })}; invoke(t26491, NM(300), SITE(17292), t26492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26497 = S37_16580; ({ const Value t26498[] = {({ const Value t26499 = a2_16581; ({ const Value t26500[] = {G.slow3_1505}; invoke(t26499, NM(476), SITE(17293), t26500, uint32_t(1)); }); }), ({ const Value t26501 = b_16582; ({ const Value t26502[] = {G.slow3_1505}; invoke(t26501, NM(476), SITE(17294), t26502, uint32_t(1)); }); })}; invoke(t26497, NM(300), SITE(17295), t26498, uint32_t(2)); }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45301
Value w1672(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16625 = c.fn->held_()[0];  Value a2_16627 = c[0]; Value i_16628 = c[1]; 
return ({ const Value t26794 = a2_16627; ({ const Value t26795[] = {Value(({ double t26796 = (num(get(S37_16625, NM(7), SITE(17483))) - 1.4); (t26796 + (num(i_16628) * 1.4)); })), get(S37_16625, NM(139), SITE(17484)), G.slow3_1505}; invoke(t26794, NM(1062), SITE(17485), t26795, uint32_t(3)); }); });
}
// function 45365
Value w1681(const Call& c) { (void)c;     Value a2_16643 = c[0]; 
return ({ const Value t26938 = ({ 0.0; undefined; }); set(a2_16643, NM(58), t26938, SITE(17584)); t26938; });
}
// wall5 45788
Value f1743(Value x_16884, Value z_16885, Value R5_16857, Value L3_16833) { Globals& G = *now_; 
return ({ const Value t27690 = ({ const Value t27688 = ({ const Value t27687 = ({ const Value t27686 = R5_16857; !truthy(t27686) ? t27686 : Value(less(z_16885, Value(24.42), 1)); }); !truthy(t27687) ? t27687 : Value(less(x_16884, add(get(R5_16857, NM(126), SITE(18104)), Value(0.05)), 1)); }); !truthy(t27688) ? t27688 : Value(less(x_16884, Value((num(get(R5_16857, NM(127), SITE(18105))) - 0.05)), 0)); }); !truthy(t27690) ? t27690 : Value(less(({ const Value t27689[] = {Value((num(x_16884) - num(get(get(L3_16833, NM(1071), SITE(18106)), NM(1005), SITE(18107)))))}; call(G.abs6_1512, undefined, t27689, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 56401
Value w1991(const Call& c) { (void)c;   Box* l_19143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19144 = c[0]; 
return Value(({ Value t32063 = get(q2_19144, NM(146), SITE(20906)); less(t32063, add(l_19143->v, Value(0.55)), 1); }));
}
// wide4 56423
bool f2001(Value q2_19162) { 
return less(({ Value t32105 = get(q2_19162, NM(146), SITE(20921)); add(t32105, get(q2_19162, NM(265), SITE(20922))); }), Value(2.1), 1);
}
// function 60144
Value w2192(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36770 = c2_19900->v; invoke(t36770, NM(182), SITE(23610), nullptr, uint32_t(0)); });
}
// at15 60866
Value f2237(Value X2_21404, Box* PX_19936, Value z_21390, Box* PY_19937, Value world_19902, Box* land2_19918, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(X2_21404, z_21390, carX_19931, s2_19923, f3_19921, dz_19913), Value((less(z_21390, Value(52.0), 0) ? f2365(({ const Value t38024 = world_19902; ({ const Value t38025[] = {X2_21404}; invoke(t38024, NM(42), SITE(24321), t38025, uint32_t(1)); }); }), z_21390, yh_19933, H0_19930, f3_19921, dz_19913) : (f2365(({ const Value t38026 = land2_19918->v; ({ const Value t38027[] = {X2_21404, z_21390}; invoke(t38026, NM(54), SITE(24322), t38027, uint32_t(2)); }); }), z_21390, yh_19933, H0_19930, f3_19921, dz_19913) + 1.0)))});
}
Value w2237(const Call& c) { (void)c; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21390 = c.fn->held_()[1]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19902 = c.fn->held_()[3]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2237(c[0], PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); }
// function 61120
Value w2260(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21592 = c[0]; Value i_21593 = c[1]; 
return ({ const Value t38448 = c2_19900->v; const Value t38449 = element(t38448, (truthy(i_21593) ? TX(116) : TX(117))); ({ const Value t38450[] = {element(p_21592, 0.0), Value(({ Value t38451 = element(p_21592, 1.0); (num(t38451) - num(element(p_21592, 2.0))); }))}; call(t38449, t38448, t38450, uint32_t(2)); }); });
}
// strip5 61513
Value f2281(double d0_21701, double d1_21702, double a2_21703, Box* c2_19900, double z0_21691, Value z1_21692, Box* frost_19990, Value col_21694, Value q2_21690, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
(void)({ const Value t38627 = c2_19900->v; invoke(t38627, NM(180), SITE(24678), nullptr, uint32_t(0)); });
{ double i_21704 = 0.0;
for (; (i_21704 <= 8.0); (i_21704 = (i_21704 + 1.0))) {
(void)({ const Value t38629 = c2_19900->v; const Value t38630 = element(t38629, (truthy(i_21704) ? TX(116) : TX(117))); ({ Arr* t38631 = array(1); spread(t38631, f2280(({ const Value t38632[] = {Value(z0_21691), z1_21692, Value((i_21704 / 8.0))}; call(G.mix3_257, undefined, t38632, uint32_t(3)); }), d0_21701, z0_21691, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t38631r = call(t38630, t38629, t38631->a, uint32_t(t38631->n)); keep(t38631); t38631r; }); });
} }
{ double i_21705 = 8.0;
for (; (i_21705 >= 0.0); (i_21705 = (i_21705 - 1.0))) {
(void)({ const Value t38634 = c2_19900->v; ({ Arr* t38635 = array(1); spread(t38635, f2280(({ const Value t38636[] = {Value(z0_21691), z1_21692, Value((i_21705 / 8.0))}; call(G.mix3_257, undefined, t38636, uint32_t(3)); }), d1_21702, z0_21691, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t38635r = invoke(t38634, NM(186), SITE(24679), t38635->a, uint32_t(t38635->n)); keep(t38635); t38635r; }); });
} }
(void)({ const Value t38637 = c2_19900->v; invoke(t38637, NM(185), SITE(24680), nullptr, uint32_t(0)); });
(void)({ Value t38640 = c2_19900->v; ({ const Value t38639 = ({ const Value t38638[] = {f2381(col_21694, Value(0.7), snowy7_19989, white2_19951), Value(a2_21703)}; call(G.css2_1896, undefined, t38638, uint32_t(2)); }); set(t38640, NM(27), t38639, SITE(24681)); t38639; }); });
(void)({ const Value t38641 = c2_19900->v; invoke(t38641, NM(182), SITE(24682), nullptr, uint32_t(0)); });
return undefined;
}
// headlamp 62134
Value f2339(Value x_22065, Value y_22066, Value m3_22067, Value dir_22068, Value a2_22069, Value reach8_22070, Value z_22071, Value X_22072, Value H6_22073, Value world_19902, Box* PY_19937, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913, Box* c2_19900) { if (missing(H6_22073)) H6_22073 = get(world_19902, NM(42), SITE(25344)); 
double y12_22074 = f2365(({ const Value t39662[] = {add(X_22072, Value((num(dir_22068) * num(reach8_22070))))}; call(H6_22073, undefined, t39662, uint32_t(1)); }), z_22071, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ double t39665 = (num(y_22066) - (0.6 * num(m3_22067))); double t39666 = (num(reach8_22070) * num(m3_22067)); double t39667 = (1.15 * num(m3_22067)); double t39668 = ({ double t39664 = ({ double t39663 = (y12_22074 - (0.5 * num(m3_22067))); (t39663 - (num(y_22066) - (0.6 * num(m3_22067)))); }); std::atan2(t39664, (num(reach8_22070) * num(m3_22067))); }); f2340(x_22065, t39665, dir_22068, t39666, t39667, t39668, (num(a2_22069) * 1.25), undefined, c2_19900); });
return undefined;
}
Value w2339(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2339(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_19902, PY_19937, yh_19933, H0_19930, f3_19921, dz_19913, c2_19900)); }
// clearOf 58828
bool f2417(Value X_22501, Value r_22502, Box* near13_20044) { 
for (Walk t40556(near13_20044->v); t40556.next();) { Value i_22503 = t40556.now();
if (((({ Value t40558 = get(i_22503, NM(76), SITE(25838)); !equal(t40558, ({ 0.0; undefined; })); }) && !equal(get(i_22503, NM(57), SITE(25839)), TX(61))) ? (less(X_22501, Value((num(get(i_22503, NM(78), SITE(25830))) - num(r_22502))), 1) && less(X_22501, add(get(i_22503, NM(76), SITE(25831)), r_22502), 0)) : (((!equal(get(i_22503, NM(57), SITE(25832)), TX(61)) && !equal(get(i_22503, NM(57), SITE(25833)), TX(204))) || less(Value(std::fabs((num(X_22501) - num(get(i_22503, NM(78), SITE(25834)))))), r_22502, 0)) && ({ double t40557 = std::fabs((num(X_22501) - num(get(i_22503, NM(78), SITE(25835))))); less(Value(t40557), ((equal(get(i_22503, NM(57), SITE(25836)), TX(41)) || equal(get(i_22503, NM(57), SITE(25837)), TX(42))) ? Value(90.0) : r_22502), 0); })))) {
return false;
}
}
return true;
}
Value w2417(const Call& c) { (void)c; Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2417(c[0], c[1], near13_20044)); }
// tone 62183
Value w2472(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20166 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_20165 = c.fn->held_()[3]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_19903 = c.fn->held_()[6]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22762 = c[0]; 
return ({ const Value t40737 = tones_20165; const Value t40738 = q2_22762; Value t40736 = element(t40737, t40738); if (!truthy(t40736)) { t40736 = ({ const Value t40739[] = {({ const Value t40740[] = {({ const Value t40741[] = {({ const Value t40742[] = {Value(kin4_20166), f2385(Value(0.0), ({ const Value t40743 = L3_19957->v; ({ const Value t40744[] = {({ const Value t40745[] = {q2_22762}; call(G.hex3_1895, undefined, t40745, uint32_t(1)); })}; invoke(t40743, NM(297), SITE(25933), t40744, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), ({ const Value t40746[] = {q2_22762}; call(G.hex3_1895, undefined, t40746, uint32_t(1)); })}; call(G.den_326, undefined, t40742, uint32_t(3)); }), G.BLACK7_1975, Value(0.06)}; call(G.mixc2_1897, undefined, t40741, uint32_t(3)); }), ({ const Value t40747[] = {q2_22762}; call(G.hex3_1895, undefined, t40747, uint32_t(1)); }), Value(((0.34 * num(get(L3_19957->v, NM(224), SITE(25934)))) * (1.0 - kin4_20166)))}; call(G.mixc2_1897, undefined, t40740, uint32_t(3)); })}; call(G.hexOf2_1958, undefined, t40739, uint32_t(1)); }); put(t40737, t40738, t40736); } t40736; });
}
// near13 62754
bool f2497(Value p_22931, Value q2_22932, double own9_22888, double past_22889, double per_22877) { 
return ({ double t41139 = ({ Value t41136 = get(q2_22932, NM(78), SITE(26300)); (num(t41136) - num(get(p_22931, NM(78), SITE(26301)))); }); (t41139 < (num(({ Value t41138 = add(({ Value t41137 = get(p_22931, NM(924), SITE(26302)); add(t41137, get(q2_22932, NM(924), SITE(26303))); }), Value(9.0)); add(t41138, Value(Jmax(0.0, ((num(get(p_22931, NM(924), SITE(26304))) - own9_22888) + (past_22889 / per_22877))))); })) * per_22877)); });
}
// area5 67936
Value f2641(Value l_23895, Value q2_23896, Value c2_23878, Value o_23877, Value x_23874, Value m3_23876, Value y_23875) { 
(void)({ const Value t43063 = c2_23878; invoke(t43063, NM(180), SITE(27512), nullptr, uint32_t(0)); });
{ double i_23897 = 0.0;
for (; ({ double t43065 = i_23897; less(Value(t43065), lengthOf(l_23895, SITE(27513)), 0); }); (i_23897 = (i_23897 + 1.0))) {
(void)({ const Value t43066 = c2_23878; const Value t43067 = element(t43066, (truthy(i_23897) ? TX(116) : TX(117))); ({ const Value t43068[] = {f2639(element(element(l_23895, i_23897), 0.0), x_23874, m3_23876), Value(f2640(element(element(l_23895, i_23897), 1.0), y_23875, m3_23876))}; call(t43067, t43066, t43068, uint32_t(2)); }); });
} }
(void)({ const Value t43069 = c2_23878; invoke(t43069, NM(185), SITE(27514), nullptr, uint32_t(0)); });
(void)({ const Value t43070 = q2_23896; set(c2_23878, NM(27), t43070, SITE(27515)); t43070; });
(void)({ const Value t43071 = c2_23878; invoke(t43071, NM(182), SITE(27516), nullptr, uint32_t(0)); });
if (less(get(o_23877, NM(139), SITE(27517)), Value(1000.0), 0)) {
(void)({ const Value t43072 = c2_23878; invoke(t43072, NM(184), SITE(27518), nullptr, uint32_t(0)); });
}
return undefined;
}
// r 68407
Value f2689(Value n3_24151, Value sd_24139, Box* i_24145) { Globals& G = *now_; 
return ({ const Value t43693[] = {sd_24139, add(Value(1895.0), n3_24151), i_24145->v}; call(G.hash_260, undefined, t43693, uint32_t(3)); });
}
Value w2689(const Call& c) { (void)c; const Value sd_24139 = c.fn->held_()[0]; Box* i_24145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2689(c[0], sd_24139, i_24145)); }
// rocks 68991
Value f2690(Value K_24152, Value n3_24153, Value z_24154, Value i0_24155, Value N8_24156, Value x02_24157, Value dx_24158, Value SP_24159, Value Y_24160) { Globals& G = *now_; 
Value deep4_24161 = ({ const Value t43696 = get(({ Value t43694 = get(K_24152, NM(400), SITE(27865)); element(t43694, get(K_24152, NM(401), SITE(27866))); }), NM(1572), SITE(27867)); truthy(t43696) ? t43696 : get(({ Value t43695 = get(K_24152, NM(400), SITE(27868)); element(t43695, get(K_24152, NM(403), SITE(27869))); }), NM(1572), SITE(27870)); });
if (((!truthy(deep4_24161) || less(z_24154, Value(150.0), 0)) || less(z_24154, Value(20000.0), 1))) {
return undefined;
}
const Value t43697 = K_24152; needObject(t43697); Value c2_24162 = get(t43697, NM(160), SITE(27871)); Value css12_24163 = get(t43697, NM(263), SITE(27872)); Value mixc17_24164 = get(t43697, NM(264), SITE(27873)); Value L3_24165 = get(t43697, NM(192), SITE(27874)); Value world_24166 = get(t43697, NM(150), SITE(27875)); Value tone3_24167 = get(t43697, NM(313), SITE(27876)); Value sd_24168 = get(world_24166, NM(137), SITE(27877)); double m3_24169 = ({ Value t43698 = get(K_24152, NM(202), SITE(27878)); (num(t43698) / num(add(z_24154, get(K_24152, NM(314), SITE(27879))))); }); Value on13_24170 = ({ const Value t43699[] = {K_24152, TX(2019)}; call(G.share4_2298, undefined, t43699, uint32_t(2)); }); double st4_24171 = Jmax(1.0, Jround((3.0 / num(SP_24159)))); bool rim4_24172 = equal(deep4_24161, TX(2020)); Value D10_24173 = ({ const Value t43700[] = {z_24154}; call(G.dip_2294, undefined, t43700, uint32_t(1)); }); double sh3_24174 = (rim4_24172 ? 0.0 : 0.0);

double a2_24176 = (-1.0);
{ double i_24245 = 0.0;
for (; less(Value(i_24245), N8_24156, 2); (i_24245 = (i_24245 + 1.0))) {
{
bool q2_24246 = (less(Value(i_24245), N8_24156, 0) && f2698(i_24245, i0_24155, dx_24158, Y_24160, K_24152, on13_24170, rim4_24172, z_24154, sd_24168));
if ((q2_24246 && (a2_24176 < 0.0))) {
(void)(a2_24176 = i_24245);
}
if ((q2_24246 || (a2_24176 < 0.0))) {
continue;
}
double b_24247 = (i_24245 - 1.0);
if (((b_24247 - a2_24176) > 2.0)) {
(void)f2691(a2_24176, b_24247, K_24152, D10_24173, sh3_24174, z_24154, m3_24169, sd_24168, i0_24155, dx_24158, on13_24170, css12_24163, c2_24162, x02_24157, SP_24159, Y_24160, st4_24171, tone3_24167, L3_24165, mixc17_24164, n3_24153);
}
(void)(a2_24176 = (-1.0));
}
} }
return undefined;
}
// f3 69062
Value f2696(double X_24223, Value sd_24168, Value n3_24153, Value w_24216) { Globals& G = *now_; 
return ({ Value t43845 = ({ const Value t43842[] = {sd_24168, ({ Value t43843 = add(Value(1730.0), n3_24153); add(t43843, Value(double(i32(num(w_24216)) | i32(0.0)))); }), Value((X_24223 / num(w_24216)))}; call(G.noise_261, undefined, t43842, uint32_t(3)); }); add(t43845, Value((0.4 * num(({ const Value t43844[] = {sd_24168, add(Value(1737.0), n3_24153), Value((X_24223 / (num(w_24216) * 0.37)))}; call(G.noise_261, undefined, t43844, uint32_t(3)); }))))); });
}
// function 72905
Value w2719(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24392 = num(c.fn->held_()[0]); const double b_24393 = num(c.fn->held_()[1]);  Value v_24401 = c[0]; 
return listed({Value((a2_24392 + (1.3 * std::cos((num(v_24401) * G.TAU7_458))))), Value(((b_24393 + 8.6) + (1.3 * std::sin((num(v_24401) * G.TAU7_458)))))});
}
// counter2 75328
Value f2778(double a2_24774, double w_24775, double b_24776, double h4_24777, Value P15_24754, Value K_24753, Value r_24755, Value lit7_24760, bool all6_24764) { Globals& G = *now_; if (missing(b_24776)) b_24776 = 0.9; if (missing(h4_24777)) h4_24777 = 1.3; 
(void)({ const Value t45130 = P15_24754; ({ const Value t45131[] = {Value(a2_24774), Value(b_24776), Value(w_24775), Value(h4_24777), ({ const Value t45132 = K_24753; ({ const Value t45133[] = {({ const Value t45134 = K_24753; ({ const Value t45135[] = {({ const Value t45136 = get(K_24753, NM(192), SITE(28733)); ({ const Value t45137[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t45136, NM(297), SITE(28734), t45137, uint32_t(1)); }); }), G.WARM12_2425, Value(((less(({ const Value t45138[] = {Value(9.0)}; call(r_24755, undefined, t45138, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit7_24760)))}; invoke(t45134, NM(264), SITE(28735), t45135, uint32_t(3)); }); })}; invoke(t45132, NM(263), SITE(28736), t45133, uint32_t(1)); }); })}; invoke(t45130, NM(113), SITE(28737), t45131, uint32_t(5)); }); });
if (all6_24764) {
(void)({ const Value t45139 = P15_24754; ({ const Value t45140[] = {listed({listed({listed({Value((a2_24774 + (w_24775 / 3.0))), Value(b_24776)}), listed({Value((a2_24774 + (w_24775 / 3.0))), Value((b_24776 + h4_24777))})}), listed({listed({Value((a2_24774 + (w_24775 * 0.66))), Value(b_24776)}), listed({Value((a2_24774 + (w_24775 * 0.66))), Value((b_24776 + h4_24777))})})}), ({ const Value t45141 = K_24753; ({ const Value t45142[] = {G.BLACK9_2426, Value(0.45)}; invoke(t45141, NM(263), SITE(28738), t45142, uint32_t(2)); }); }), Value(0.7)}; invoke(t45139, NM(276), SITE(28739), t45140, uint32_t(3)); }); });
}
return undefined;
}
// function 75411
Value w2792(const Call& c) { (void)c;     Value q2_24859 = c[0]; 
return Value((truthy(get(q2_24859, NM(448), SITE(28856))) ? 1.0 : 0.0));
}
// y 75609
Value f2809(Value X_25024, Value z_25025, Value PY_25011, Value world_25012) { 
return ({ const Value t45657[] = {({ const Value t45658 = world_25012; ({ const Value t45659[] = {X_25024}; invoke(t45658, NM(42), SITE(29092), t45659, uint32_t(1)); }); }), z_25025}; call(PY_25011, undefined, t45657, uint32_t(2)); });
}
// r 77294
Value f2894(double n3_25647, Value sd_25588, Value q2_25641, Box* e_25642) { Globals& G = *now_; 
return ({ const Value t46864[] = {sd_25588, Value((1930.0 + n3_25647)), element(q2_25641, 3.0), e_25642->v}; call(G.hash_260, undefined, t46864, uint32_t(4)); });
}
// over11 79473
Value f2954(Value K_26200, Value n3_26201, Value z_26202, Value i0_26203, Value N8_26204, Value x02_26205, Value dx_26206, Value SP_26207, Value Y_26208) { Globals& G = *now_; 
(void)({ const Value t48071 = G.view5_2579; ({ const Value t48072[] = {K_26200, n3_26201, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208}; invoke(t48071, NM(511), SITE(30529), t48072, uint32_t(9)); }); });
Value A3_26209 = ({ Value t48073 = get(K_26200, NM(400), SITE(30530)); element(t48073, get(K_26200, NM(401), SITE(30531))); }); Value B13_26210 = ({ Value t48074 = get(K_26200, NM(400), SITE(30532)); element(t48074, get(K_26200, NM(403), SITE(30533))); });
if (truthy(({ const bool t48075 = equal(z_26202, Value(15000.0)); !t48075 ? Value(t48075) : f2955(TX(2080), A3_26209, B13_26210); }))) {
(void)f2931(K_26200);
}
if (truthy(({ const Value t48076 = element(G.FIELD3_2605, z_26202); !truthy(t48076) ? t48076 : f2955(TX(2081), A3_26209, B13_26210); }))) {
(void)f2936(K_26200, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208);
}
if (truthy(({ const bool t48077 = ((equal(z_26202, Value(150.0)) || equal(z_26202, Value(95.0))) || equal(z_26202, Value(68.0))); !t48077 ? Value(t48077) : f2955(TX(2082), A3_26209, B13_26210); }))) {
(void)f2942(K_26200, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208);
}
if (truthy(({ const bool t48078 = (((equal(z_26202, Value(1800.0)) || equal(z_26202, Value(900.0))) || equal(z_26202, Value(480.0))) || equal(z_26202, Value(260.0))); !t48078 ? Value(t48078) : f2955(TX(1867), A3_26209, B13_26210); }))) {
(void)({ const Value t48079[] = {K_26200, z_26202, i0_26203, N8_26204, x02_26205, dx_26206, SP_26207, Y_26208}; call(G.skyline3_6832, undefined, t48079, uint32_t(8)); });
}
return undefined;
}
Value w2954(const Call& c) { (void)c;  return Value(f2954(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// capehouse 81197
Value f3003(Value K_26668, Value P15_26669, Value mat5_26670, Value r_26671, double w_26672, double kind3_26673) { Globals& G = *now_; 
Value white2_26674 = ({ const Value t49012[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_26670, undefined, t49012, uint32_t(1)); }); Value th2_26675 = ({ const Value t49013[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_26670, undefined, t49013, uint32_t(1)); }); Value sh3_26676 = ({ const Value t49014[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_26670, undefined, t49014, uint32_t(1)); }); bool big3_26677 = less(get(P15_26669, NM(265), SITE(31013)), Value(3.0), 1);
(void)({ const Value t49015 = P15_26669; ({ const Value t49016[] = {Value(((-w_26672) / 2.0)), Value(0.0), Value(w_26672), Value(3.2), white2_26674}; invoke(t49015, NM(113), SITE(31014), t49016, uint32_t(5)); }); });
(void)({ const Value t49017 = P15_26669; ({ const Value t49018[] = {listed({listed({Value((((-w_26672) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_26672) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_26672 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_26672 / 2.0) + 0.4)), Value(3.0)})}), th2_26675}; invoke(t49017, NM(275), SITE(31015), t49018, uint32_t(2)); }); });
Value G17_26678 = ((kind3_26673 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_26673 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t49019(listed({Value((-1.0)), Value(1.0)})); t49019.next();) { Value d_26680 = t49019.now();
(void)({ const Value t49020 = P15_26669; ({ const Value t49021[] = {listed({listed({Value(((num(d_26680) * w_26672) / 2.0)), Value(0.0)}), listed({Value(((num(d_26680) * w_26672) / 2.0)), Value(3.2)}), listed({Value((num(d_26680) * ((w_26672 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_26680) * ((w_26672 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_26680) * ((w_26672 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_26680) * ((w_26672 / 2.0) - 1.2))), Value(3.0)})}), white2_26674}; invoke(t49020, NM(275), SITE(31016), t49021, uint32_t(2)); }); });
}
(void)({ const Value t49022 = P15_26669; ({ const Value t49023[] = {G17_26678, white2_26674}; invoke(t49022, NM(275), SITE(31017), t49023, uint32_t(2)); }); });
(void)({ const Value t49024 = P15_26669; ({ const Value t49025[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t49026[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_26670, undefined, t49026, uint32_t(1)); })}; invoke(t49024, NM(113), SITE(31018), t49025, uint32_t(5)); }); });
(void)({ const Value t49027 = P15_26669; ({ const Value t49028[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t49029[] = {K_26668, ({ const Value t49030[] = {Value(40.0)}; call(r_26671, undefined, t49030, uint32_t(1)); })}; call(G.pane3_2512, undefined, t49029, uint32_t(2)); })}; invoke(t49027, NM(113), SITE(31019), t49028, uint32_t(5)); }); });
double nw_26679 = std::floor((((w_26672 / 2.0) - 3.4) / 2.4));
for (Walk t49031(listed({Value((-1.0)), Value(1.0)})); t49031.next();) { Value d_26681 = t49031.now();
{ double e_26682 = 0.0;
for (; (e_26682 < nw_26679); (e_26682 = (e_26682 + 1.0))) {
{
double x_26683 = (num(d_26681) * (4.0 + (e_26682 * 2.4)));
(void)({ const Value t49033 = P15_26669; ({ const Value t49034[] = {Value((x_26683 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t49035[] = {K_26668, ({ const Value t49036[] = {Value(({ double t49037 = (41.0 + e_26682); (t49037 + (less(d_26681, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_26671, undefined, t49036, uint32_t(1)); })}; call(G.pane3_2512, undefined, t49035, uint32_t(2)); })}; invoke(t49033, NM(113), SITE(31020), t49034, uint32_t(5)); }); });
if (big3_26677) {
{
(void)({ const Value t49038 = P15_26669; ({ const Value t49039[] = {Value((x_26683 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_26676}; invoke(t49038, NM(113), SITE(31021), t49039, uint32_t(5)); }); });
(void)({ const Value t49040 = P15_26669; ({ const Value t49041[] = {Value((x_26683 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_26676}; invoke(t49040, NM(113), SITE(31022), t49041, uint32_t(5)); }); });
(void)({ const Value t49042 = P15_26669; ({ const Value t49043[] = {listed({listed({listed({Value(x_26683), Value(1.0)}), listed({Value(x_26683), Value(2.5)})}), listed({listed({Value((x_26683 - 0.5)), Value(1.75)}), listed({Value((x_26683 + 0.5)), Value(1.75)})})}), white2_26674, Value(0.7)}; invoke(t49042, NM(276), SITE(31023), t49043, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t49044 = P15_26669; ({ const Value t49045[] = {Value((((-w_26672) / 2.0) - 0.8)), Value(0.0), Value((w_26672 + 1.6)), Value(0.3), ({ const Value t49046[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_26670, undefined, t49046, uint32_t(1)); })}; invoke(t49044, NM(113), SITE(31024), t49045, uint32_t(5)); }); });
return undefined;
}
// pick6 81285
double f3011(Value u_26756, Value i_26742) { 
return ({ double t49247 = (double(i32((num(u_26756) * 2.0)) | i32(0.0)) * 2.0); (t49247 + double(i32(num(i_26742)) & i32(1.0))); });
}
// function 81302
Value w3012(const Call& c) { (void)c;   const Value w_26746 = c.fn->held_()[0];  Value __26763 = c[0]; Value e_26764 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26764) * (num(w_26746) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_26764) * (num(w_26746) - 0.6)) / 11.0))), Value(4.6)})});
}
// r 92703
Value f3195(double n3_28380, Value Q6_28365, Value z_28366, Box* i_28374) { Globals& G = *now_; 
return ({ const Value t52892[] = {get(Q6_28365, NM(137), SITE(33248)), Value((7120.0 + n3_28380)), Value(double(i32(num(z_28366)) | i32(0.0))), i_28374->v}; call(G.hash_260, undefined, t52892, uint32_t(4)); });
}
// t 93902
Value f3328(Value q2_29218, Value K_29200) { 
return ({ const Value t55014 = K_29200; ({ const Value t55015[] = {({ const Value t55016 = K_29200; ({ const Value t55017[] = {({ const Value t55018 = get(K_29200, NM(192), SITE(34498)); ({ const Value t55019[] = {q2_29218}; invoke(t55018, NM(297), SITE(34499), t55019, uint32_t(1)); }); }), get(get(K_29200, NM(192), SITE(34500)), NM(79), SITE(34501)), Value(0.14)}; invoke(t55016, NM(264), SITE(34502), t55017, uint32_t(3)); }); })}; invoke(t55014, NM(263), SITE(34503), t55015, uint32_t(1)); }); });
}
// under5 94211
Value f3357(Value K_29436, Value Q6_29437, Value far7_29438, Value z_29439, Value z2_29440, Value P15_29441) { Globals& G = *now_; 
{ double i_29442 = 0.0;
for (; ({ double t55517 = i_29442; less(Value(t55517), lengthOf(G.DZ_3058, SITE(34833)), 0); }); (i_29442 = (i_29442 + 1.0))) {
{
Value Z6_29443 = ({ Value t55518 = G.DZ_3058; element(t55518, i_29442); });
if (((less(Z6_29443, z_29439, 3) || less(Z6_29443, z2_29440, 0)) || less(Z6_29443, Value((num(far7_29438) - 90.0)), 1))) {
continue;
}
double u_29444 = (num(Z6_29443) / 1500.0);
(void)({ Value t55520 = add(Z6_29443, Value(24.0)); f3203(K_29436, Q6_29437, t55520, ({ const Value t55519[] = {((Jmod(i_29442, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_29442, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_29441, undefined, t55519, uint32_t(1)); }), MISSING); });
if ((i_29442 == 4.0)) {
(void)f3361(K_29436, Q6_29437, add(Z6_29443, Value(30.0)));
}
if (truthy(Jmod(i_29442, 2.0))) {
(void)f3210(K_29436, Q6_29437, add(Z6_29443, Value(18.0)), 0.6);
}
if (less(Z6_29443, Value(200.0), 1)) {
(void)f3194(K_29436, Q6_29437, Z6_29443, made(SHAPE(509), {Value((40.0 + (num(Z6_29443) * 0.02))), Value((0.82 - (0.3 * double((i_29442 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_29444)) + 40.0))}), Value(0.12)}));
} else {
(void)f3194(K_29436, Q6_29437, Z6_29443, made(SHAPE(514), {(less(Z6_29443, Value(120.0), 1) ? TX(349) : TX(212)), Value(46.0), Value(0.6), (less(Z6_29443, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t55521 = (num(Z6_29443) - 10.0); f3309(K_29436, Q6_29437, t55521, (less(Z6_29443, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_29442 == 5.0)) {
(void)f3211(K_29436, Q6_29437, (num(Z6_29443) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// tint 95113
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29881 = c.fn->held_()[0];  Value v_29919 = c[0]; 
return ({ const Value t56412[] = {K_29881, ({ const Value t56413[] = {v_29919}; call(G.hexa_3110, undefined, t56413, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3095, undefined, t56412, uint32_t(3)); });
}
// function 95383
Value w3442(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30080 = c.fn->held_()[0]; const double i_30081 = num(c.fn->held_()[1]);   
Value l_30082 = Value(array()); Value u_30083 = ({ const Value t56829[] = {q2_30080, Value(i_30081)}; call(G.role_3097, undefined, t56829, uint32_t(2)); }); double n3_30084 = (equal(u_30083, Value(3.0)) ? 5.0 : (equal(u_30083, Value(4.0)) ? 2.0 : 1.0)); Value a2_30085 = add(element(get(q2_30080, NM(1622), SITE(35634)), i_30081), Value(7.0)); double w_30086 = (({ Value t56830 = element(get(q2_30080, NM(1622), SITE(35635)), (i_30081 + 1.0)); (num(t56830) - num(element(get(q2_30080, NM(1622), SITE(35636)), i_30081))); }) - 14.0); double sd_30087 = ((num(({ const Value t56831[] = {q2_30080}; call(G.sum2_3109, undefined, t56831, uint32_t(1)); })) * 10.0) + i_30081);
{ Box* e_30088 = box(Value(0.0));
for (bool t56832 = false;; t56832 = true) { if (t56832) { e_30088 = box(e_30088->v); (e_30088->v = Value((num(e_30088->v) + 1.0)));
 } if (!less(e_30088->v, Value(n3_30084), 0)) break;
{
Value X_30090 = add(a2_30085, Value(((w_30086 * num(({ Value t56833 = add(e_30088->v, Value(0.2)); add(t56833, Value((0.6 * num(f3443(1.0, sd_30087, e_30088))))); }))) / n3_30084)));
(void)({ const Value t56834 = l_30082; ({ const Value t56835[] = {made(SHAPE(533), {X_30090, Value((37.1 + (0.4 * num(f3443(2.0, sd_30087, e_30088))))), Value(std::floor((num(f3443(3.0, sd_30087, e_30088)) * 1000000.0))), Value((less(f3443(4.0, sd_30087, e_30088), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_30083, Value(3.0), 0) || (equal(u_30083, Value(3.0)) && (Jmod(num(e_30088->v), 2.0) == 0.0)))), (equal(u_30083, Value(3.0)) ? ({ Value t56836 = listed({TX(67), TX(69), TX(1086), TX(68), TX(67)}); element(t56836, e_30088->v); }) : ({ Value t56837 = listed({TX(1253), TX(1086), TX(800), TX(212)}); element(t56837, std::floor((4.0 * num(f3443(5.0, sd_30087, e_30088))))); })), Value((equal(u_30083, Value(3.0)) && equal(e_30088->v, Value(1.0)))), Value(equal(u_30083, Value(4.0)))})}; invoke(t56834, NM(2), SITE(35637), t56835, uint32_t(1)); }); });
if ((equal(u_30083, Value(3.0)) && equal(e_30088->v, Value(0.0)))) {
(void)({ const Value t56838 = l_30082; ({ const Value t56839[] = {made(SHAPE(534), {add(X_30090, Value(1.1)), Value(37.3), Value(std::floor((num(f3443(6.0, sd_30087, e_30088)) * 1000000.0))), Value((-1.0)), TX(67)})}; invoke(t56838, NM(2), SITE(35638), t56839, uint32_t(1)); }); });
}
if ((equal(u_30083, Value(3.0)) && equal(e_30088->v, Value(3.0)))) {
(void)({ const Value t56840 = l_30082; ({ const Value t56841[] = {made(SHAPE(535), {Value((num(X_30090) - 1.0)), Value(37.2), Value(std::floor((num(f3443(7.0, sd_30087, e_30088)) * 1000000.0))), Value(1.0), TX(69), Value(1.0)})}; invoke(t56840, NM(2), SITE(35639), t56841, uint32_t(1)); }); });
}
}
} }
return l_30082;
}
// lockAir 95400
Value f3446(Value K_30097) { Globals& G = *now_; 
for (Walk t56859(({ const Value t56860[] = {K_30097}; call(G.seen_3099, undefined, t56860, uint32_t(1)); })); t56859.next();) { Value q2_30098 = t56859.now();
{
Value S37_30099 = ({ const Value t56861[] = {get(K_30097, NM(150), SITE(35667)), q2_30098}; call(G.lockState_2935, undefined, t56861, uint32_t(2)); }); const Value t56862 = K_30097; needObject(t56862); Value f3_30100 = get(t56862, NM(202), SITE(35668)); Value dz_30101 = get(t56862, NM(314), SITE(35669)); Value time_30102 = get(t56862, NM(154), SITE(35670)); Value PX_30103 = get(t56862, NM(323), SITE(35671)); Value PY_30104 = get(t56862, NM(324), SITE(35672)); Value c2_30105 = get(t56862, NM(160), SITE(35673));
{ double i_30108 = 0.0;
for (; ({ double t56864 = i_30108; less(Value(t56864), get(q2_30098, NM(1623), SITE(35674)), 0); }); (i_30108 = (i_30108 + 1.0))) {
{
double d_30109 = std::fabs(num(({ Value t56865 = get(S37_30099, NM(248), SITE(35675)); element(t56865, i_30108); }))); Value p_30110 = ({ Value t56866 = get(S37_30099, NM(254), SITE(35676)); element(t56866, i_30108); }); double a2_30111 = ({ Value t56869 = ({ const Value t56867[] = {Value((d_30109 / 0.12))}; call(G.clamp4_256, undefined, t56867, uint32_t(1)); }); (num(t56869) * num(({ const Value t56868[] = {p_30110, Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t56868, uint32_t(3)); }))); }); Value w_30112 = (truthy(get(q2_30098, NM(115), SITE(35678))) ? Value(0.0) : ({ Value t56870 = get(S37_30099, NM(1629), SITE(35677)); element(t56870, i_30108); }));
if (((a2_30111 < 0.03) && less(w_30112, Value(0.03), 0))) {
continue;
}
{ double X_30113 = (std::ceil(((({ Value t56873 = ({ Value t56872 = get(q2_30098, NM(1622), SITE(35679)); element(t56872, i_30108); }); Jmax(num(t56873), num(get(K_30097, NM(148), SITE(35680)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t56876 = X_30113; (t56876 < (({ Value t56875 = ({ Value t56874 = get(q2_30098, NM(1622), SITE(35681)); element(t56874, (i_30108 + 1.0)); }); Jmin(num(t56875), num(get(K_30097, NM(149), SITE(35682)))); }) + 2.0)); }); (void)(X_30113 = (X_30113 + 6.0))) {
{
if ((({ double t56878 = X_30113; less(Value(t56878), add(({ Value t56877 = get(q2_30098, NM(1622), SITE(35683)); element(t56877, i_30108); }), Value(2.0)), 0); }) || ({ double t56880 = X_30113; (t56880 > (num(({ Value t56879 = get(q2_30098, NM(1622), SITE(35684)); element(t56879, (i_30108 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_30114 = 0.0;
for (; (e_30114 < 3.0); (e_30114 = (e_30114 + 1.0))) {
{
Value u_30115 = ({ double t56883 = (truthy(get(q2_30098, NM(115), SITE(35685))) ? 0.42 : 1.3); double t56884 = e_30114; f61(time_30102, t56883, t56884, Value(3.0), ({ const Value t56882[] = {Value(X_30113), Value(3.0)}; call(G.hash_260, undefined, t56882, uint32_t(2)); })); }); double z_30116 = (36.5 - (6.0 * Jmod(num(({ double t56886 = e_30114; add(Value(t56886), ({ const Value t56885[] = {Value(X_30113), Value(5.0)}; call(G.hash_260, undefined, t56885, uint32_t(2)); })); })), 1.0))); double m3_30117 = (num(f3_30100) / num(add(Value(z_30116), dz_30101))); bool top3_30118 = (double(i32((X_30113 / 6.0)) & i32(1.0)) == 0.0); double h4_30119 = (top3_30118 ? ({ double t56887 = (G.H3_3087 - 0.3); (t56887 - (2.6 * num(u_30115))); }) : (0.2 + (1.8 * num(u_30115))));
(void)({ const Value t56888[] = {K_30097, ({ const Value t56889[] = {Value(({ double t56891 = X_30113; (t56891 + (((num(({ const Value t56890[] = {Value(X_30113), Value(e_30114)}; call(G.hash_260, undefined, t56890, uint32_t(2)); })) - 0.5) * 3.0) * num(u_30115))); })), Value(z_30116)}; call(PX_30103, undefined, t56889, uint32_t(2)); }), ({ const Value t56892[] = {add(f3447(Value(X_30113), K_30097), Value(h4_30119)), Value(z_30116)}; call(PY_30104, undefined, t56892, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_30115))) * m3_30117)), (truthy(get(q2_30098, NM(115), SITE(35686))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t56893 = (truthy(get(q2_30098, NM(115), SITE(35687))) ? (0.34 * a2_30111) : (0.42 * num(w_30112))); (t56893 * std::sin((M_PI * Jmin(1.0, ((num(u_30115) * 1.1) + 0.08))))); }))}; call(G.glow3_2514, undefined, t56888, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_30098, NM(115), SITE(35688)))) {
{ double k_30120 = 0.0;
for (; ({ double t56895 = k_30120; less(Value(t56895), lengthOf(get(q2_30098, NM(1622), SITE(35689)), SITE(35690)), 0); }); (k_30120 = (k_30120 + 1.0))) {
{
Value l_30121 = (truthy(k_30120) ? ({ Value t56896 = get(S37_30099, NM(254), SITE(35691)); element(t56896, (k_30120 - 1.0)); }) : Value((less(get(q2_30098, NM(115), SITE(35692)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_30122 = (({ double t56898 = k_30120; less(Value(t56898), get(q2_30098, NM(1623), SITE(35695)), 0); }) ? ({ Value t56897 = get(S37_30099, NM(254), SITE(35693)); element(t56897, k_30120); }) : Value((less(get(q2_30098, NM(115), SITE(35694)), Value(0.0), 1) ? 1.0 : 0.0))); double g_30123 = ({ double t56902 = ({ double t56900 = (num(l_30121) - num(r_30122)); (t56900 * Jmin(1.0, (num(({ Value t56899 = get(S37_30099, NM(143), SITE(35696)); element(t56899, k_30120); })) * 4.0))); }); (t56902 * (less(({ Value t56901 = get(S37_30099, NM(143), SITE(35697)); element(t56901, k_30120); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_30123) < 0.03)) {
continue;
}
Value X_30124 = ({ Value t56903 = get(q2_30098, NM(1622), SITE(35698)); element(t56903, k_30120); }); double dir_30125 = Jsign(g_30123);
if ((less(X_30124, Value((num(get(K_30097, NM(148), SITE(35699))) - 12.0)), 0) || less(X_30124, add(get(K_30097, NM(149), SITE(35700)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t56904 = c2_30105; invoke(t56904, NM(180), SITE(35701), nullptr, uint32_t(0)); });
{ double e_30126 = 0.0;
for (; (e_30126 < 14.0); (e_30126 = (e_30126 + 1.0))) {
{
const Value t56906 = listOf(f62(time_30102, Value(2.2), Value(e_30126), Value(29.0))); Value u_30127 = element(t56906, 0.0); Value r4_30128 = element(t56906, 1.0); double z_30129 = (29.0 + (8.0 * num(({ const Value t56907[] = {Value(e_30126), Value(7.0)}; call(G.hash_260, undefined, t56907, uint32_t(2)); })))); double h4_30130 = (0.3 + (4.0 * num(({ const Value t56908[] = {Value(1.0)}; call(r4_30128, undefined, t56908, uint32_t(1)); })))); Value x_30131 = add(X_30124, Value((dir_30125 * ((12.0 * num(u_30127)) - 3.0)))); double L3_30132 = (1.6 + (2.0 * num(({ const Value t56909[] = {Value(2.0)}; call(r4_30128, undefined, t56909, uint32_t(1)); }))));
(void)({ const Value t56910 = c2_30105; ({ const Value t56911[] = {({ const Value t56912[] = {x_30131, Value(z_30129)}; call(PX_30103, undefined, t56912, uint32_t(2)); }), ({ const Value t56913[] = {add(f3447(X_30124, K_30097), Value(h4_30130)), Value(z_30129)}; call(PY_30104, undefined, t56913, uint32_t(2)); })}; invoke(t56910, NM(187), SITE(35702), t56911, uint32_t(2)); }); });
(void)({ const Value t56914 = c2_30105; ({ const Value t56915[] = {({ const Value t56916[] = {add(x_30131, Value((dir_30125 * L3_30132))), Value(z_30129)}; call(PX_30103, undefined, t56916, uint32_t(2)); }), ({ const Value t56917[] = {add(f3447(X_30124, K_30097), Value(h4_30130)), Value(z_30129)}; call(PY_30104, undefined, t56917, uint32_t(2)); })}; invoke(t56914, NM(186), SITE(35703), t56915, uint32_t(2)); }); });
}
} }
(void)({ const Value t56921 = ({ const Value t56918 = K_30097; ({ const Value t56919[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t56920[] = {Value((std::fabs(g_30123) * 3.0))}; call(G.clamp4_256, undefined, t56920, uint32_t(1)); }))))}; invoke(t56918, NM(263), SITE(35704), t56919, uint32_t(2)); }); }); set(c2_30105, NM(179), t56921, SITE(35705)); t56921; });
(void)({ const double t56922 = 1.2; set(c2_30105, NM(183), Value(t56922), SITE(35706)); t56922; });
(void)({ const Value t56923 = c2_30105; invoke(t56923, NM(184), SITE(35707), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 98400
Value w3551(const Call& c) { (void)c;   const Value z_30871 = c.fn->held_()[0]; const Value world_30882 = c.fn->held_()[1];  Value q2_30922 = c[0]; 
return Value(((((equal(get(q2_30922, NM(57), SITE(36759)), TX(204)) && ({ Value t58648 = get(q2_30922, NM(139), SITE(36760)); less(t58648, Value((num(z_30871) * 0.8)), 3); })) && less(get(q2_30922, NM(139), SITE(36761)), Value(2000.0), 0)) && !truthy(({ const Value t58649 = get(get(world_30882, NM(79), SITE(36762)), NM(1467), SITE(36763)); ({ const Value t58650[] = {get(q2_30922, NM(116), SITE(36764))}; invoke(t58649, NM(58), SITE(36765), t58650, uint32_t(1)); }); }))) && !equal(get(q2_30922, NM(116), SITE(36766)), TX(2276))));
}
// function 99464
Value w3658(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31638 = c.fn->held_()[0];  Value X_31675 = c[0]; 
return ({ const Value t60473[] = {K_31638, X_31675}; call(G.lookAt2_3299, undefined, t60473, uint32_t(2)); });
}
// g 99617
Value f3670(Value X_31795, Value world_31771) { 
return add(({ const Value t60736 = world_31771; ({ const Value t60737[] = {X_31795}; invoke(t60736, NM(42), SITE(37793), t60737, uint32_t(1)); }); }), Value(0.12));
}
// function 101886
Value w3783(const Call& c) { (void)c;     Value v_32660 = c[0]; 
return Value((num(v_32660) * 0.9));
}
// r 102982
Value f3787(double n3_32708, double id_32703) { Globals& G = *now_; 
return ({ const Value t63409[] = {Value(id_32703), Value(n3_32708), Value(91.0)}; call(G.hash_260, undefined, t63409, uint32_t(3)); });
}
// lines 105001
Value f3839(Value land2_33135, Value b_33136) { Globals& G = *now_; 
Value M7_33137 = ({ const Value t63933 = land2_33135; Value t63932 = get(t63933, NM(1701), SITE(39367)); if (!truthy(t63932)) { t63932 = construct(global(NM(423), SITE(39369)), nullptr, uint32_t(0)); set(t63933, NM(1701), t63932, SITE(39368)); } t63932; }); double key7_33138 = Jround(num(get(b_33136, NM(78), SITE(39370))));
Value l_33139 = ({ const Value t63934 = M7_33137; ({ const Value t63935[] = {Value(key7_33138)}; invoke(t63934, NM(197), SITE(39371), t63935, uint32_t(1)); }); });
if (truthy(l_33139)) {
return l_33139;
}
if (less(get(M7_33137, NM(198), SITE(39372)), Value(60.0), 1)) {
(void)({ const Value t63936 = M7_33137; invoke(t63936, NM(199), SITE(39373), nullptr, uint32_t(0)); });
}
(void)(l_33139 = Value(array()));
double a2_33140 = ({ Value t63937 = get(b_33136, NM(78), SITE(39374)); (num(t63937) - G.REACH3_3499); }); double n3_33141 = std::ceil((({ double t63939 = ({ Value t63938 = get(b_33136, NM(76), SITE(39375)); (num(t63938) - num(get(b_33136, NM(78), SITE(39376)))); }); (t63939 + (2.0 * G.REACH3_3499)); }) / 2.0)); Value sum5_33142 = ({ const Value t63940[] = {Value((n3_33141 + 1.0))}; construct(global(NM(540), SITE(39377)), t63940, uint32_t(1)); }); Value top3_33143 = ({ const Value t63941[] = {Value((n3_33141 + 1.0))}; construct(global(NM(540), SITE(39378)), t63941, uint32_t(1)); });
for (Walk t63942(listed({Value((-1.0)), Value(1.0)})); t63942.next();) { Value side7_33145 = t63942.now();
for (Walk t63943(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t63943.next();) { Value e_33146 = t63943.now();
{
Value z_33147 = add(Value((less(side7_33145, Value(0.0), 0) ? 36.0 : 49.0)), e_33146);
Value was_33148 = ({ const Value t63944 = land2_33135; ({ const Value t63945[] = {Value(a2_33140), z_33147, side7_33145}; invoke(t63944, NM(333), SITE(39379), t63945, uint32_t(3)); }); });
{ double i_33149 = 1.0;
for (; (i_33149 <= n3_33141); (i_33149 = (i_33149 + 1.0))) {
{
Value v_33150 = ({ const Value t63947 = land2_33135; ({ const Value t63948[] = {Value((a2_33140 + (i_33149 * 2.0))), z_33147, side7_33145}; invoke(t63947, NM(333), SITE(39380), t63948, uint32_t(3)); }); }); double q2_33151 = ({ double t63949 = (std::fabs((num(v_33150) - num(was_33148))) / 2.0); (t63949 * (less(e_33146, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t63950 = sum5_33142; const Value t63951 = Value(i_33149); const Value t63952 = element(t63950, t63951); const Value t63953 = add(t63952, Value((q2_33151 / 12.0))); put(t63950, t63951, t63953); t63953; });
(void)({ double t63955 = i_33149; ({ const double t63954 = Jmax(num(element(top3_33143, i_33149)), q2_33151); put(top3_33143, Value(t63955), Value(t63954)); t63954; }); });
(void)(was_33148 = v_33150);
}
} }
}
}
}
double way3_33144 = 0.0;
{ double i_33152 = 1.0;
for (; (i_33152 <= n3_33141); (i_33152 = (i_33152 + 1.0))) {
{
double q2_33153 = ({ Value t63957 = element(sum5_33142, i_33152); Jmax(num(t63957), (0.55 * num(element(top3_33143, i_33152)))); });
if ((q2_33153 < 0.05)) {
{
(void)(way3_33144 = 0.0);
continue;
}
}
(void)(way3_33144 = (way3_33144 + (2.0 * Jhypot(1.0, Jmin(q2_33153, 2.2)))));
if (({ double t63958 = way3_33144; (t63958 >= ((q2_33153 < 0.3) ? 6.5 : G.LONG5_3500)); })) {
{
(void)({ const Value t63959 = l_33139; ({ const Value t63960[] = {Value(((a2_33140 + (i_33152 * 2.0)) - 1.0))}; invoke(t63959, NM(2), SITE(39381), t63960, uint32_t(1)); }); });
(void)(way3_33144 = 0.0);
}
}
}
} }
(void)({ const Value t63961 = M7_33137; ({ const Value t63962[] = {Value(key7_33138), l_33139}; invoke(t63961, NM(200), SITE(39382), t63962, uint32_t(2)); }); });
return l_33139;
}
// e 105307
Value f3890(double k_33606, Value side7_33602) { 
return Value(function(w3891, "", 1, {side7_33602, Value(k_33606)}, 2));
}
// function 105339
Value w3894(const Call& c) { (void)c;   const Value p_33634 = c.fn->held_()[0]; const Value sc_33626 = c.fn->held_()[1]; const Value s2_33631 = c.fn->held_()[2];  Value side7_33651 = c[0]; 
Value o_33652 = (less(side7_33651, Value(0.0), 0) ? get(p_33634, NM(1698), SITE(39838)) : get(p_33634, NM(1714), SITE(39839)));
return ({ const Value t64725 = sc_33626; ({ const Value t64726[] = {p_33634, side7_33651, o_33652, s2_33631}; invoke(t64725, NM(1203), SITE(39840), t64726, uint32_t(4)); }); });
}
// part 105636
Value f3934(Value e_33941, Value g_33942, bool along3_33943) { Globals& G = *now_; 
if (along3_33943) {
{
double d_33949 = ({ Value t65296 = get(g_33942, NM(78), SITE(40259)); (num(t65296) - num(get(e_33941, NM(78), SITE(40260)))); }); Value own9_33950 = get(get(e_33941, NM(1130), SITE(40261)), NM(312), SITE(40262)); Value his2_33951 = get(get(g_33942, NM(1130), SITE(40263)), NM(312), SITE(40264)); double x_33952 = (truthy(({ const Value t65304 = own9_33950; !truthy(t65304) ? t65304 : Value(({ Value t65303 = get(own9_33950, NM(158), SITE(40274)); !equal(t65303, ({ 0.0; undefined; })); })); })) ? ((d_33949 > 0.0) ? ({ Value t65297 = get(own9_33950, NM(158), SITE(40265)); (num(t65297) - num(get(e_33941, NM(78), SITE(40266)))); }) : ({ Value t65298 = get(e_33941, NM(78), SITE(40267)); (num(t65298) - num(get(own9_33950, NM(204), SITE(40268)))); })) : (truthy(({ const Value t65302 = his2_33951; !truthy(t65302) ? t65302 : Value(({ Value t65301 = get(his2_33951, NM(158), SITE(40273)); !equal(t65301, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_33949) - ((d_33949 > 0.0) ? ({ Value t65299 = get(g_33942, NM(78), SITE(40269)); (num(t65299) - num(get(his2_33951, NM(204), SITE(40270)))); }) : ({ Value t65300 = get(his2_33951, NM(158), SITE(40271)); (num(t65300) - num(get(g_33942, NM(78), SITE(40272)))); }))) : (std::fabs(d_33949) / 2.0)));
return ({ const Value t65305[] = {Value((x_33952 / std::fabs(d_33949))), Value(0.04), Value(0.96)}; call(G.clamp4_256, undefined, t65305, uint32_t(3)); });
}
}
double a2_33944 = ({ Value t65306 = get(e_33941, NM(139), SITE(40275)); Jmin(num(t65306), num(get(g_33942, NM(139), SITE(40276)))); }); double b_33945 = ({ Value t65307 = get(e_33941, NM(139), SITE(40277)); Jmax(num(t65307), num(get(g_33942, NM(139), SITE(40278)))); }); Value n3_33946 = ({ const Value t65308[] = {Value(b_33945)}; call(G.rowOf2_3489, undefined, t65308, uint32_t(1)); }); Value q2_33947 = ((a2_33944 < 57.0) ? Value(57.0) : ({ Value t65309 = G.ROWS_3_3488; element(t65309, add(n3_33946, Value(1.0))); }));
double v_33948 = ((less(q2_33947, Value(a2_33944), 1) && less(q2_33947, Value(b_33945), 0)) ? ((num(q2_33947) - a2_33944) / (b_33945 - a2_33944)) : 0.5);
return ({ const Value t65310[] = {Value((({ Value t65311 = get(e_33941, NM(139), SITE(40279)); less(t65311, get(g_33942, NM(139), SITE(40280)), 0); }) ? v_33948 : (1.0 - v_33948))), Value(0.04), Value(0.96)}; call(G.clamp4_256, undefined, t65310, uint32_t(3)); });
}
// function 105744
Value w3973(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34046 = c[0]; 
return ({ const Value t65518[] = {sc_33970, get(e_34046, NM(1130), SITE(40530))}; call(G.R__3554, undefined, t65518, uint32_t(2)); });
}
// function 107077
Value w4064(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_34627 = c.fn->held_()[0]; const Value at15_34633 = c.fn->held_()[1]; const Value wall5_34632 = c.fn->held_()[2]; const double l_34638 = num(c.fn->held_()[3]); const Value r_34639 = c.fn->held_()[4]; const double am_34644 = num(c.fn->held_()[5]); const double side__34646 = num(c.fn->held_()[6]); const double SPRING_34645 = num(c.fn->held_()[7]); const double sd_34631 = num(c.fn->held_()[8]); const Value L3_34621 = c.fn->held_()[9];  const Value t66533 = listOf(c[0]); Value y02_34673 = element(t66533, 0.0); Value y12_34674 = element(t66533, 1.0); Value i_34675 = c[1]; 

if (less(y02_34673, Value((5.7 + (num(get(B13_34627, NM(1740), SITE(41181))) * 0.5))), 3)) {
{
(void)f4065(l_34638, r_34639, 0.0, B13_34627, i_34675, at15_34633, y02_34673, y12_34674, wall5_34632, sd_34631, L3_34621);
return undefined;
}
}
(void)f4065(l_34638, Value((am_34644 - side__34646)), 0.0, B13_34627, i_34675, at15_34633, y02_34673, y12_34674, wall5_34632, sd_34631, L3_34621);
(void)f4065((am_34644 + side__34646), r_34639, 40.0, B13_34627, i_34675, at15_34633, y02_34673, y12_34674, wall5_34632, sd_34631, L3_34621);
if (less(y12_34674, Value(SPRING_34645), 2)) {
return undefined;
}
double m4_34677 = Jmax(12.0, (Jround((((2.0 * side__34646) / num(get(B13_34627, NM(1038), SITE(41182)))) / 2.0)) * 2.0));
{ double k_34688 = 0.0;
for (; (k_34688 < m4_34677); (k_34688 = (k_34688 + 1.0))) {
{
Value a2_34689 = f4066(k_34688, m4_34677, am_34644, side__34646, SPRING_34645, B13_34627); Value b_34690 = f4066((k_34688 + 1.0), m4_34677, am_34644, side__34646, SPRING_34645, B13_34627); Value ya_34691 = ({ const Value t66535[] = {element(a2_34689, 1.0), y02_34673, y12_34674}; call(G.clamp4_256, undefined, t66535, uint32_t(3)); }); Value yb_34692 = ({ const Value t66536[] = {element(b_34690, 1.0), y02_34673, y12_34674}; call(G.clamp4_256, undefined, t66536, uint32_t(3)); });
if ((Jmin(num(ya_34691), num(yb_34692)) >= (num(y12_34674) - 0.001))) {
continue;
}
(void)({ Value t66543 = ({ const Value t66537[] = {element(a2_34689, 0.0), ya_34691}; call(at15_34633, undefined, t66537, uint32_t(2)); }); Value t66544 = ({ const Value t66538[] = {element(b_34690, 0.0), yb_34692}; call(at15_34633, undefined, t66538, uint32_t(2)); }); Value t66545 = ({ const Value t66539[] = {element(b_34690, 0.0), y12_34674}; call(at15_34633, undefined, t66539, uint32_t(2)); }); Value t66546 = ({ const Value t66540[] = {element(a2_34689, 0.0), y12_34674}; call(at15_34633, undefined, t66540, uint32_t(2)); }); f4062(t66543, t66544, t66545, t66546, ({ double t66542 = (60.0 + double(i32(({ double t66541 = k_34688; (t66541 + double(i32(num(i_34675)) & i32(1.0))); })) >> (u32(((m4_34677 > 12.0) ? 0.0 : 1.0)) & 31))); f4061(wall5_34632, i_34675, t66542, (num(add(y02_34673, y12_34674)) / 2.0), B13_34627, sd_34631); }), L3_34621); });
}
} }
return undefined;
}
// function 109774
Value w4151(const Call& c) { (void)c;   const Value X_35396 = c.fn->held_()[0]; const double n3_35404 = num(c.fn->held_()[1]); const double e_35406 = num(c.fn->held_()[2]); const Value o_35398 = c.fn->held_()[3]; const bool whole3_35403 = truthy(c.fn->held_()[4]); const Value h4_35401 = c.fn->held_()[5]; const double w_35399 = num(c.fn->held_()[6]);  Value u_35414 = c[0]; Value k_35415 = c[1]; 
return listed({({ Value t67677 = add(X_35396, u_35414); add(t67677, Value((equal(k_35415, Value(n3_35404)) ? e_35406 : (truthy(k_35415) ? 0.0 : ((-e_35406) * 0.5))))); }), add(o_35398, Value(f4150(k_35415, 0.0, whole3_35403, h4_35401, w_35399)))});
}
// function 110099
Value w4199(const Call& c) { Globals& G = *now_; (void)c;   const double S03_35603 = num(c.fn->held_()[0]); const Value S110_35604 = c.fn->held_()[1]; const Value P15_35601 = c.fn->held_()[2]; const double step4_35608 = num(c.fn->held_()[3]); const Value at15_35602 = c.fn->held_()[4];  Value q2_35714 = c[0]; 
return ((less(element(q2_35714, 0.0), Value((S03_35603 - 0.000001)), 3) && ({ Value t68083 = element(q2_35714, 0.0); less(t68083, add(S110_35604, Value(0.000001)), 2); })) ? ({ Value t68082 = ({ const Value t68080[] = {Value(S03_35603), ({ const Value t68081[] = {S110_35604, element(q2_35714, 0.0)}; call(G.min10_3696, undefined, t68081, uint32_t(2)); })}; call(G.max10_3697, undefined, t68080, uint32_t(2)); }); f4183(t68082, element(q2_35714, 1.0), P15_35601, S03_35603, step4_35608, at15_35602); }) : null);
}
// h4 110632
Value f4248(Value o_36258, Value top3_36248, Value o0_36245) { 
return add(top3_36248, Value(((num(o_36258) - num(o0_36245)) * 0.055)));
}
// function 113039
Value w4370(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_36867 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_36870 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_36878 = c[0]; Value h4_36879 = c[1]; Value b_36880 = c[2]; 
return listed({Value((num(b_36880) - num(B13_36536->v))), Value(({ double t70100 = (num(a2_36878) - num(x_36867->v)); Jhypot(t70100, (num(h4_36879) - num(y_36870->v))); }))});
}
// H6 113456
Value f4432(Value x_37244, double b_37245, Value ground5_37221, Value off3_37220, Value sg_37224, Value M7_37225, Value cols3_37226, Value sc_37216, Value out10_37218) { 
Value p_37246 = f4430(x_37244, cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218);
return ({ const Value t70669[] = {p_37246, ({ Value t70671 = ({ const Value t70670[] = {p_37246}; call(off3_37220, undefined, t70670, uint32_t(1)); }); add(t70671, Value((num(sg_37224) * b_37245))); }), Value((num(M7_37225) - (num(sg_37224) * num(x_37244))))}; call(ground5_37221, undefined, t70669, uint32_t(3)); });
}
// box10 114689
Value f4541(double X02_37865, Value X12_37866, double o0_37867, Value o1_37868, double y02_37869, double y12_37870, Value c2_37871, double k_37872, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; if (missing(k_37872)) k_37872 = 3.0; 
double s2_37873 = ({ const double t72049 = Jsign(({ double t72048 = (num(add(Value(o0_37867), o1_37868)) / 2.0); (t72048 - G.MID2_3897); })); truthy(t72049) ? t72049 : 1.0; }); double i_37874 = ((s2_37873 > 0.0) ? Jmin(o0_37867, num(o1_37868)) : Jmax(o0_37867, num(o1_37868)));
(void)f4539(Value(X02_37865), Value(X02_37865), o0_37867, o1_37868, y02_37869, Value(y12_37870), f4536(c2_37871, 0.86), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)f4539(Value(X02_37865), X12_37866, i_37874, Value(i_37874), y02_37869, Value(y12_37870), f4536(c2_37871, 0.76), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)f4540(Value(X02_37865), X12_37866, o0_37867, o1_37868, Value(y12_37870), f4536(c2_37871, 1.05), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
if ((y02_37869 > 1.7)) {
(void)f4540(Value(X02_37865), X12_37866, o0_37867, o1_37868, Value(y02_37869), f4536(c2_37871, 0.5), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
}
return undefined;
}
// function 115417
Value w4611(const Call& c) { (void)c;   const Value near13_38368 = c.fn->held_()[0]; const Value hh_38367 = c.fn->held_()[1]; const double H6_38351 = num(c.fn->held_()[2]); const Value a0_38363 = c.fn->held_()[3]; const Value b0_38364 = c.fn->held_()[4];  Value p_38387 = c[0]; 
return Value((f4606(p_38387, hh_38367, H6_38351, a0_38363, b0_38364) - 0.3));
}
// function 118599
Value w4672(const Call& c) { (void)c;     Value q2_38730 = c[0]; 
return Value(less(q2_38730, Value(0.0), 2));
}
// deep4 118865
double f4725(Value q2_39032, double k_39011) { 
return (({ Value t73601 = element(q2_39032, 1.0); (num(t73601) - num(element(q2_39032, 0.0))); }) / k_39011);
}
// function 119113
Value w4761(const Call& c) { (void)c;   const Value Ol_39089 = c.fn->held_()[0]; Box* z0_39219 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __39237 = c[0]; Value i_39238 = c[1]; 
return ({ const Value t74624 = Ol_39089; ({ const Value t74625[] = {add(z0_39219->v, i_39238)}; invoke(t74624, NM(980), SITE(46444), t74625, uint32_t(1)); }); });
}
// rowsOf 137552
Value f4980(Value o_40483, double room8_40484) { if (missing(room8_40484)) room8_40484 = Jmin(364.0, (num(global(NM(9), SITE(47288))) - 76.0)); 


for (Walk t76445(listed({Value(14.0), Value(6.0)})); t76445.next();) { Value pad3_40501 = t76445.now();
{
Value c2_40502 = ({ Value t76446 = lengthOf(o_40483, SITE(47289)); f4985(t76446, f4983(o_40483, pad3_40501, room8_40484)); });
if (truthy(c2_40502)) {
return f4981(o_40483, c2_40502, Value(function(w4986, "", 0, {}, 2)));
}
}
}
Value top3_40488 = ({ const Value t76447 = o_40483; ({ const Value t76448[] = {Value(function(w4987, "", 1, {}, 2))}; invoke(t76447, NM(53), SITE(47290), t76448, uint32_t(1)); }); }); Value rest5_40489 = ({ const Value t76449 = o_40483; ({ const Value t76450[] = {Value(function(w4988, "", 1, {}, 2))}; invoke(t76449, NM(53), SITE(47291), t76450, uint32_t(1)); }); });
if (truthy(({ const Value t76451 = lengthOf(top3_40488, SITE(47292)); !truthy(t76451) ? t76451 : lengthOf(rest5_40489, SITE(47293)); }))) {
for (Walk t76452(listed({Value(14.0), Value(6.0)})); t76452.next();) { Value pad3_40505 = t76452.now();
{
Value c2_40506 = ({ Value t76453 = lengthOf(rest5_40489, SITE(47294)); f4985(t76453, f4983(rest5_40489, pad3_40505, room8_40484)); });
if (truthy(({ const Value t76454 = c2_40506; !truthy(t76454) ? t76454 : Value(less(c2_40506, lengthOf(top3_40488, SITE(47295)), 1)); }))) {
return ({ Value t76456 = ({ Arr* t76455 = array(2); spread(t76455, top3_40488); spread(t76455, rest5_40489); Value{t76455}; }); double t76457 = (num(c2_40506) * num(lengthOf(top3_40488, SITE(47296)))); f4981(t76456, Value(t76457), Value(function(w4989, "", 1, {top3_40488, c2_40506}, 2))); });
}
}
}
}
return ({ double t76458 = f4983(o_40483, Value(14.0), room8_40484); f4981(o_40483, Value(t76458), Value(function(w4990, "", 0, {}, 2))); });
}
// moonPools 137893
Value f4997(Value w_40549, double a2_40550, Value b_40551) { Globals& G = *now_; 
Value out10_40552 = Value(array()); Value T5_40553 = ({ const Value t76521 = get(({ const Value t76517 = w_40549; ({ const Value t76518[] = {Value((a2_40550 + 40.0))}; invoke(t76517, NM(118), SITE(47330), t76518, uint32_t(1)); }); }), NM(1019), SITE(47331)); truthy(t76521) ? t76521 : get(({ const Value t76519 = w_40549; ({ const Value t76520[] = {b_40551}; invoke(t76519, NM(118), SITE(47332), t76520, uint32_t(1)); }); }), NM(1019), SITE(47333)); }); Value C6_40554 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_40555 = ({ const Value t76524 = ({ const Value t76522 = w_40549; ({ const Value t76523[] = {Value((a2_40550 - 300.0)), add(b_40551, Value(300.0))}; invoke(t76522, NM(75), SITE(47334), t76523, uint32_t(2)); }); }); ({ const Value t76525[] = {Value(function(w4998, "", 1, {}, 2))}; invoke(t76524, NM(53), SITE(47335), t76525, uint32_t(1)); }); });
for (Walk t76526(({ Arr* t76528 = array(2); spread(t76528, ({ const Value t76531 = ({ const Value t76529 = (truthy(T5_40553) ? get(T5_40553, NM(77), SITE(47336)) : Value(array())); ({ const Value t76530[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t76529, NM(53), SITE(47337), t76530, uint32_t(1)); }); }); ({ const Value t76532[] = {Value(function(w5000, "", 1, {}, 2))}; invoke(t76531, NM(16), SITE(47338), t76532, uint32_t(1)); }); })); spread(t76528, ({ const Value t76534 = ({ const Value t76533[] = {w_40549, Value(a2_40550), b_40551}; call(G.domesNear_2955, undefined, t76533, uint32_t(3)); }); ({ const Value t76535[] = {Value(function(w5001, "", 1, {}, 2))}; invoke(t76534, NM(16), SITE(47339), t76535, uint32_t(1)); }); })); Value{t76528}; })); t76526.next();) { const Value t76527 = listOf(t76526.now()); Value x_40560 = element(t76527, 0.0); Value y_40561 = element(t76527, 1.0);
{ Box* i_40562 = box(Value(std::ceil((Jmax(a2_40550, num(x_40560)) / 11.0))));
for (bool t76536 = false;; t76536 = true) { if (t76536) { i_40562 = box(i_40562->v); (i_40562->v = Value((num(i_40562->v) + 1.0)));
 } if (!((num(i_40562->v) * 11.0) < Jmin(num(b_40551), num(y_40561)))) break;
{
double X_40563 = (num(i_40562->v) * 11.0);
if (truthy(lengthOf(({ const Value t76537[] = {w_40549, Value((X_40563 - 12.0)), Value((X_40563 + 12.0))}; call(G.locksNear_2928, undefined, t76537, uint32_t(3)); }), SITE(47340)))) {
continue;
}
Value S37_40564 = ({ const Value t76538 = w_40549; ({ const Value t76539[] = {Value(X_40563)}; invoke(t76538, NM(147), SITE(47341), t76539, uint32_t(1)); }); }); double near13_40565 = (30.0 - num(({ const Value t76540[] = {S37_40564}; call(G.nearOf_274, undefined, t76540, uint32_t(1)); })));
for (Walk t76541(listed({Value((-1.0)), Value(1.0)})); t76541.next();) { Value side7_40566 = t76541.now();
{

if (truthy(({ const bool t76545 = less(f5002(0.0, w_40549, side7_40566, i_40562), Value(0.7), 1); t76545 ? Value(t76545) : ({ const bool t76544 = less(side7_40566, Value(0.0), 1); !t76544 ? Value(t76544) : ({ const Value t76542 = stops2_40555; ({ const Value t76543[] = {Value(function(w5003, "", 1, {Value(X_40563)}, 2))}; invoke(t76542, NM(56), SITE(47342), t76543, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t76546 = out10_40552; ({ const Value t76547[] = {made(SHAPE(9), {Value((X_40563 + (6.0 * (num(f5002(1.0, w_40549, side7_40566, i_40562)) - 0.5)))), Value((less(side7_40566, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5002(2.0, w_40549, side7_40566, i_40562))))) : ((near13_40565 + 12.5) + (3.0 * num(f5002(2.0, w_40549, side7_40566, i_40562)))))), Value((6.0 + (5.0 * num(f5002(3.0, w_40549, side7_40566, i_40562))))), Value((5.0 + (2.5 * num(f5002(4.0, w_40549, side7_40566, i_40562))))), element(C6_40554, double(i32((num(f5002(5.0, w_40549, side7_40566, i_40562)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5002(6.0, w_40549, side7_40566, i_40562)))))})}; invoke(t76546, NM(2), SITE(47343), t76547, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_40562->v), 2.0) == 0.0)) {
(void)({ const Value t76548 = out10_40552; ({ const Value t76549[] = {made(SHAPE(9), {Value(X_40563), Value(((near13_40565 - 6.0) / 2.0)), Value(25.0), Value(((near13_40565 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t76548, NM(2), SITE(47344), t76549, uint32_t(1)); }); });
}
}
} }
}
return out10_40552;
}
// function 148530
Value w5117(const Call& c) { (void)c;     Value e_41521 = c[0]; 
return Value((num(get(e_41521, NM(7), SITE(48720))) - 0.02));
}
// ptip 160578
Value w5374(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42504 = c.fn->held_()[0];   
return glue({TX(3151), get(r_42504, NM(146), SITE(50708)), TX(3152), ({ const Value t80803[] = {get(r_42504, NM(141), SITE(50709))}; call(G.ride5_5085, undefined, t80803, uint32_t(1)); }), TX(3153)});
}
// function 160979
Value w5429(const Call& c) { (void)c;   const Value what_42704 = c.fn->held_()[0];  Value x_42717 = c[0]; 
return Value(!equal(get(x_42717, NM(202), SITE(51336)), what_42704));
}
// function 162870
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value n3_43089 = c[0]; 
return (equal(n3_43089, TX(2952)) ? n3_43089 : add(TX(3391), ({ const Value t83206[] = {Value(23.0)}; call(G.carName_5076, undefined, t83206, uint32_t(1)); })));
}
// function 162915
Value w5542(const Call& c) { Globals& G = *now_; (void)c;     Value i_43124 = c[0]; 
return element(get(element(G.T4_5075, i_43124), NM(1938), SITE(53310)), 2.0);
}
// function 162924
Value w5553(const Call& c) { (void)c;     Value x_43141 = c[0]; 
return element(x_43141, 1.0);
}
// function 165752
Value w5768(const Call& c) { (void)c;     Value p2_43911 = c[0]; 
(void)({ const Value t85194 = p2_43911; ({ const Value t85195[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4144)}; invoke(t85194, NM(158), SITE(54432), t85195, uint32_t(5)); }); });
(void)({ const Value t85196 = p2_43911; ({ const Value t85197[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4145), Value(0.006)}; invoke(t85196, NM(204), SITE(54433), t85197, uint32_t(3)); }); });
(void)({ const Value t85198 = p2_43911; ({ const Value t85199[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4138), Value(0.0)}; invoke(t85198, NM(158), SITE(54434), t85199, uint32_t(6)); }); });
(void)({ const Value t85200 = p2_43911; ({ const Value t85201[] = {TX(4146), Value(0.11), Value(0.02), Value(0.017), TX(4070)}; invoke(t85200, NM(153), SITE(54435), t85201, uint32_t(5)); }); });
return undefined;
}
// function 166207
Value w5811(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44088 = c[0]; 
(void)({ const Value t85636 = p2_44088; ({ const Value t85637[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t85638[] = {TX(4183)}; call(dim15_44032, undefined, t85638, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t85636, NM(158), SITE(54681), t85637, uint32_t(7)); }); });
(void)({ const Value t85639 = p2_44088; ({ const Value t85640[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t85641[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_44032, undefined, t85641, uint32_t(1)); })}; invoke(t85639, NM(158), SITE(54682), t85640, uint32_t(5)); }); });
(void)({ const Value t85642 = p2_44088; ({ const Value t85643[] = {TX(133), Value(0.18), Value(0.1), Value(0.06), ({ const Value t85644[] = {TX(4184)}; call(dim15_44032, undefined, t85644, uint32_t(1)); })}; invoke(t85642, NM(153), SITE(54683), t85643, uint32_t(5)); }); });
return undefined;
}
// function 167039
Value w5872(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44261 = c[0]; 
if (truthy(({ const Value t86357[] = {H6_44191, TX(4251)}; call(G.has9_5507, undefined, t86357, uint32_t(2)); }))) {
{
(void)({ const Value t86358 = p2_44261; ({ const Value t86359[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4343)}; invoke(t86358, NM(158), SITE(55031), t86359, uint32_t(5)); }); });
if (less(get(p2_44261, NM(164), SITE(55032)), Value(40.0), 1)) {
{ double a2_44263 = 0.06;
for (; (a2_44263 < 1.24); (void)(a2_44263 = (a2_44263 + 0.08))) {
{ double b_44264 = 0.06;
for (; (b_44264 < 0.76); (void)(b_44264 = (b_44264 + 0.08))) {
(void)({ const Value t86362 = p2_44261; ({ const Value t86363[] = {Value(a2_44263), Value(b_44264), Value(0.011), Value(0.011), TX(4344), Value(0.0)}; invoke(t86362, NM(158), SITE(55033), t86363, uint32_t(6)); }); });
} }
} }
}
Value n3_44262 = ({ const Value t86364[] = {Value(std::floor(((num(get(H6_44191, NM(2050), SITE(55034))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp39_5490, undefined, t86364, uint32_t(3)); });
{ double i_44265 = 0.0;
for (; (i_44265 < 11.0); (i_44265 = (i_44265 + 1.0))) {
{
double a2_44266 = (0.08 + (i_44265 * 0.072)); double L3_44267 = (0.13 + (i_44265 * 0.017));
if ((i_44265 == 3.0)) {
{
(void)({ const Value t86366 = p2_44261; ({ const Value t86367[] = {Value(a2_44266), Value((0.68 - L3_44267)), Value(function(w5873, "", 1, {Value(L3_44267)}, 2))}; invoke(t86366, NM(458), SITE(55035), t86367, uint32_t(3)); }); });
(void)({ const Value t86368 = p2_44261; ({ const Value t86369[] = {TX(4345), Value(a2_44266), Value(((0.69 - L3_44267) - 0.06)), Value(0.035), TX(4246)}; invoke(t86368, NM(153), SITE(55036), t86369, uint32_t(5)); }); });
}
} else {
if (({ double t86370 = i_44265; less(Value(t86370), add(n3_44262, Value(1.0)), 0); })) {
(void)({ const Value t86371 = p2_44261; ({ const Value t86372[] = {Value(a2_44266), Value((0.68 - L3_44267)), Value(function(w5875, "", 1, {Value(L3_44267)}, 2))}; invoke(t86371, NM(458), SITE(55037), t86372, uint32_t(3)); }); });
} else {
(void)({ const Value t86373 = p2_44261; ({ const Value t86374[] = {Value(a2_44266), Value((0.68 - L3_44267)), Value(function(w5876, "", 1, {Value(L3_44267)}, 2))}; invoke(t86373, NM(458), SITE(55038), t86374, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t86375 = p2_44261; ({ const Value t86376[] = {Value(1.0), Value(0.3), Value(function(w5878, "", 1, {}, 2))}; invoke(t86375, NM(458), SITE(55039), t86376, uint32_t(3)); }); });
(void)({ const Value t86377 = p2_44261; ({ const Value t86378[] = {Value(1.14), Value(0.32), Value(function(w5879, "", 1, {}, 2))}; invoke(t86377, NM(458), SITE(55040), t86378, uint32_t(3)); }); });
(void)({ const Value t86379 = p2_44261; ({ const Value t86380[] = {Value(0.5), Value(0.16), Value(function(w5880, "", 1, {}, 2))}; invoke(t86379, NM(458), SITE(55041), t86380, uint32_t(3)); }); });
(void)({ const Value t86381 = p2_44261; ({ const Value t86382[] = {TX(4346), Value(0.3), Value(0.06), Value(0.035), TX(4246)}; invoke(t86381, NM(153), SITE(55042), t86382, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t86383 = p2_44261; ({ const Value t86384[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4058), Value(0.03)}; invoke(t86383, NM(285), SITE(55043), t86384, uint32_t(3)); }); });
for (Walk t86385(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t86385.next();) { const Value t86386 = listOf(t86385.now()); Value a2_44274 = element(t86386, 0.0); Value L3_44275 = element(t86386, 1.0);
{
(void)({ const Value t86387 = p2_44261; ({ const Value t86388[] = {listed({listed({a2_44274, Value(0.5)}), listed({a2_44274, Value(0.46)})}), G.INK13_5493, Value(0.008)}; invoke(t86387, NM(204), SITE(55044), t86388, uint32_t(3)); }); });
(void)({ const Value t86389 = p2_44261; ({ const Value t86390[] = {a2_44274, Value((0.44 - num(L3_44275))), Value(function(w5881, "", 1, {L3_44275}, 2))}; invoke(t86389, NM(458), SITE(55045), t86390, uint32_t(3)); }); });
}
}
(void)({ const Value t86391 = p2_44261; ({ const Value t86392[] = {Value(0.7), Value(0.16), Value(function(w5882, "", 1, {}, 2))}; invoke(t86391, NM(458), SITE(55046), t86392, uint32_t(3)); }); });
(void)({ const Value t86393 = p2_44261; ({ const Value t86394[] = {Value(0.98), Value(0.2), Value(function(w5883, "", 1, {}, 2))}; invoke(t86393, NM(458), SITE(55047), t86394, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168221
Value w5961(const Call& c) { (void)c;   const Value G17_44471 = c.fn->held_()[0]; const double dx_44486 = num(c.fn->held_()[1]);  Value m3_44489 = c[0]; Value n3_44490 = c[1]; 
(void)({ const double t87059 = (({ Value t87058 = get(G17_44471, NM(665), SITE(55385)); (num(t87058) - (truthy(n3_44490) ? 0.28 : 0.62)); }) + dx_44486); set(m3_44489, NM(7), Value(t87059), SITE(55386)); t87059; });
(void)({ const double t87060 = 1.0; set(m3_44489, NM(145), Value(t87060), SITE(55387)); t87060; });
(void)({ const double t87061 = (((dx_44486 / 0.42) * 1.0) + (num(n3_44490) * 1.3)); set(m3_44489, NM(142), Value(t87061), SITE(55388)); t87061; });
(void)({ const Value t87062 = made(SHAPE(934), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_44489, NM(794), t87062, SITE(55389)); t87062; });
(void)({ const double t87063 = 1.0; set(m3_44489, NM(673), Value(t87063), SITE(55390)); t87063; });
(void)({ const Value t87064 = TX(1478); set(m3_44489, NM(144), t87064, SITE(55391)); t87064; });
(void)({ const double t87065 = (truthy(n3_44490) ? 0.0 : 1.0); set(m3_44489, NM(139), Value(t87065), SITE(55392)); t87065; });
return undefined;
}
// engineOut 169034
Value f6158(Value c2_45191) { Globals& G = *now_; 
const Value t88271 = c2_45191; needObject(t88271); Value G17_45192 = get(t88271, NM(452), SITE(56199));
if (truthy(({ const Value t88272 = get(G17_45192, NM(2245), SITE(56200)); !truthy(t88272) ? t88272 : Value(!equal(get(G17_45192, NM(57), SITE(56201)), TX(1615))); }))) {
return f6161(c2_45191, TX(1441));
}
double y02_45193 = (equal(get(G17_45192, NM(57), SITE(56202)), TX(1615)) ? 0.7 : 0.24); Value clear2_45194 = add(get(G17_45192, NM(2257), SITE(56203)), Value(0.12)); const Value t88274 = ({ const Value t88273[] = {G17_45192}; call(G.arch3_5610, undefined, t88273, uint32_t(1)); }); needObject(t88274); Value d_45195 = get(t88274, NM(248), SITE(56204)); Value i_45196 = get(G17_45192, NM(141), SITE(56205));
return made(SHAPE(891), {TX(1441), listed({({ Value t88275 = get(G17_45192, NM(1996), SITE(56206)); add(t88275, Value((num(d_45195) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_45191, NM(696), SITE(56207)), TX(1441)})}), ({ Arr* t88276 = array(3); t88276->push(listed({Value(0.3), TX(4578), Value((-4.0))})); spread(t88276, ({ const Value t88277[] = {({ const Value t88278[] = {Value(0.0), Value(2.5)}; call(G.strokes2_5380, undefined, t88278, uint32_t(2)); }), TX(238)}; call(G.cue_5383, undefined, t88277, uint32_t(2)); })); t88276->push(listed({Value(2.97), TX(4009), Value(0.0), Value(0.5), Value(4.24)})); Value{t88276}; }), Value(function(w6159, "at", 1, {Value(y02_45193), clear2_45194, c2_45191, G17_45192, d_45195, i_45196}, 0))});
}
Value w6158(const Call& c) { (void)c;  return Value(f6158(c[0])); }
// at 169201
Value w6198(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45332 = c.fn->held_()[0]; const bool mix_2_45336 = truthy(c.fn->held_()[1]); const double mx_45335 = num(c.fn->held_()[2]); const Value d_45334 = c.fn->held_()[3]; const Value G17_45333 = c.fn->held_()[4];  Value t_45337 = c[0]; 
Value m3_45338 = ({ Value t88509 = get(c2_45332, NM(696), SITE(56332)); Value t88510 = ((mix_2_45336 && equal(get(c2_45332, NM(696), SITE(56333)), TX(2958))) ? listed({listed({Value(0.0), Value((mx_45335 + (num(d_45334) * 0.25))), TX(70), made(SHAPE(140), {TX(102)})})}) : listed({listed({Value(0.0), Value(mx_45335), TX(4431), made(SHAPE(140), {(mix_2_45336 ? TX(1457) : TX(4597))})}), listed({Value(2.2), Value(mx_45335), (mix_2_45336 ? TX(1441) : TX(1320))}), listed({Value(3.1), Value(mx_45335), TX(4152)})})); f5679(t_45337, t88509, t88510, made(SHAPE(231), {Value((-num(d_45334)))})); });
if (equal(get(m3_45338, NM(144), SITE(56334)), TX(4431))) {
(void)({ double t88511 = (mx_45335 - (num(d_45334) * 0.5)); f5680(m3_45338, Value(t88511), get(G17_45333, NM(2257), SITE(56335)), undefined); });
}
if (equal(get(m3_45338, NM(58), SITE(56336)), TX(102))) {
{
(void)f5680(m3_45338, Value((mx_45335 - (num(d_45334) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1030), {made(SHAPE(1031), {Value(({ Value t88514 = ({ const Value t88512[] = {t_45337, Value(0.06), Value(0.4)}; call(G.S21_5601, undefined, t88512, uint32_t(3)); }); (num(t88514) * (1.0 - num(({ const Value t88513[] = {t_45337, Value(3.3), Value(3.65)}; call(G.S21_5601, undefined, t88513, uint32_t(3)); })))); })), Value((mix_2_45336 ? (0.009 * std::sin((num(t_45337) * 74.0))) : 0.0)), Value(false)}), listed({m3_45338}), (((equal(get(c2_45332, NM(696), SITE(56337)), TX(2958)) && equal(get(G17_45333, NM(57), SITE(56338)), TX(2596))) && !truthy(get(G17_45333, NM(727), SITE(56339)))) ? listed({Value(function(w6199, "", 1, {}, 2))}) : Value(array())), ((mix_2_45336 && equal(get(c2_45332, NM(696), SITE(56342)), TX(2958))) ? listed({Value((mx_45335 + (num(d_45334) * 0.02))), Value(1.14), get(G17_45333, NM(1996), SITE(56340)), get(G17_45333, NM(2257), SITE(56341))}) : null)});
}
// crease 176376
Value f6353(double x_46039, Value y_46040, Value p_46022) { 
return ({ const Value t89842 = p_46022; ({ const Value t89843[] = {listed({listed({Value(x_46039), Value((num(y_46040) - 0.006))}), listed({Value((x_46039 + 0.004)), add(y_46040, Value(0.006))})}), TX(4778), Value(0.0022)}; invoke(t89842, NM(204), SITE(57370), t89843, uint32_t(3)); }); });
}
// function 180640
Value w6408(const Call& c) { (void)c;   Box* id_46214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_46213 = c.fn->held_()[1]; const Value set8_46216 = c.fn->held_()[2]; const Value el2_46212 = c.fn->held_()[3];  Value e_46229 = c[0]; 
if (({ Value t90508 = get(e_46229, NM(2425), SITE(58058)); equal(t90508, id_46214->v); })) {
{
(void)(id_46214->v = null);
if (equal(key7_46213, TX(4883))) {
(void)f6409(Value(false));
}
(void)f6404(Value(0.0), key7_46213, el2_46212);
}
}
return undefined;
}
// callCareer 182404
Value f6434(Value g_46282, Value i_46283, Value j_46284) { Globals& G = *now_; 
if (truthy(g_46282)) {
return ({ const Value t90946 = G.pa_6021; ({ const Value t90947[] = {({ const Value t90948 = element(G.CRANK_6337, g_46282); !t90948.none() ? t90948 : Value(1.0); }), Value(0.3), g_46282}; invoke(t90946, NM(1108), SITE(58511), t90947, uint32_t(3)); }); });
}
if (looseEqual(i_46283, null)) {
return undefined;
}
(void)({ const Value t90949 = G.pa_6021; ({ const Value t90950[] = {Value(1.0), Value(0.4), TX(27), add(TX(2596), ({ const Value t90951[] = {i_46283}; call(G.engineOf_120, undefined, t90951, uint32_t(1)); }))}; invoke(t90949, NM(1108), SITE(58512), t90950, uint32_t(4)); }); });
if (!looseEqual(j_46284, null)) {
(void)({ const Value t90952 = G.pa_6021; ({ const Value t90953[] = {Value(1.0), Value(0.3), TX(4870), add(TX(2596), ({ const Value t90954[] = {j_46284}; call(G.engineOf_120, undefined, t90954, uint32_t(1)); }))}; invoke(t90952, NM(1108), SITE(58513), t90953, uint32_t(4)); }); });
}
return undefined;
}
Value w6434(const Call& c) { (void)c;  return Value(f6434(c[0], c[1], c[2])); }
// constructor 160
Value w6504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92019 = c[0]; if (t92019.undef()) t92019 = Value(3.0); Value most2_46466 = t92019; Value t92020 = c[1]; if (t92020.undef()) t92020 = Value(1.7); Value least_46467 = t92020; Value t92021 = c[2]; if (t92021.undef()) t92021 = most2_46466; Value roll4_46468 = t92021; 
(void)({ const Value t92022 = most2_46466; set(self, NM(13), t92022, SITE(59725)); t92022; });
(void)({ const Value t92023 = least_46467; set(self, NM(1586), t92023, SITE(59726)); t92023; });
(void)({ const Value t92024 = roll4_46468; set(self, NM(565), t92024, SITE(59727)); t92024; });
(void)({ const Value t92025 = most2_46466; set(self, NM(3), t92025, SITE(59728)); t92025; });
(void)({ const double t92026 = 1.0; set(self, NM(164), Value(t92026), SITE(59729)); t92026; });
(void)({ const double t92027 = 0.0; set(self, NM(1089), Value(t92027), SITE(59730)); t92027; });
(void)({ const double t92028 = 0.0; set(self, NM(1041), Value(t92028), SITE(59731)); t92028; });
(void)({ const double t92029 = 0.0; set(self, NM(915), Value(t92029), SITE(59732)); t92029; });
(void)({ const double t92030 = 8.0; set(self, NM(1001), Value(t92030), SITE(59733)); t92030; });
(void)({ const double t92031 = 16.0; set(self, NM(2512), Value(t92031), SITE(59734)); t92031; });
(void)({ const double t92032 = 0.0; set(self, NM(479), Value(t92032), SITE(59735)); t92032; });
(void)({ const double t92033 = 1000000000.0; set(self, NM(664), Value(t92033), SITE(59736)); t92033; });
(void)({ const double t92034 = 0.0; set(self, NM(1311), Value(t92034), SITE(59737)); t92034; });
(void)({ const bool t92035 = false; set(self, NM(2513), Value(t92035), SITE(59738)); t92035; });
(void)({ const bool t92036 = false; set(self, NM(2514), Value(t92036), SITE(59739)); t92036; });
(void)({ const double t92037 = 0.0; set(self, NM(487), Value(t92037), SITE(59740)); t92037; });
(void)({ const double t92038 = 0.0; set(self, NM(1173), Value(t92038), SITE(59741)); t92038; });
(void)({ const Value t92039 = null; set(self, NM(1235), t92039, SITE(59742)); t92039; });
(void)({ const double t92040 = 0.0; set(self, NM(2515), Value(t92040), SITE(59743)); t92040; });
(void)({ const double t92041 = 0.0; set(self, NM(1678), Value(t92041), SITE(59744)); t92041; });
(void)({ const double t92042 = 0.0; set(self, NM(146), Value(t92042), SITE(59745)); t92042; });
return self;
}
// function 304
Value w6510(const Call& c) { (void)c;   const Value F7_46478 = c.fn->held_()[0];  Value id_46482 = c[0]; 
return ({ const Value t92192 = get(F7_46478, NM(792), SITE(59909)); ({ const Value t92193[] = {id_46482}; invoke(t92192, NM(2426), SITE(59910), t92193, uint32_t(1)); }); });
}
// firm 405
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value x_46507 = c[0]; 
return ((less(get(G.EYE_105, NM(36), SITE(60072)), Value(0.4), 1) && less(get(x_46507, NM(25), SITE(60073)), Value(0.0), 1)) ? ({ const Value t92317[] = {Value(((num(get(G.EYE_105, NM(36), SITE(60071))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t92317, uint32_t(1)); }) : Value(0.0));
}
// told 952
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46834 = c[0]; Value n3_46835 = c[1]; Value l_46836 = c[2]; Value y_46837 = c[3]; Value v_46838 = c[4]; Value grey2_46839 = c[5]; Value close3_46840 = c[6]; 
(void)({ const Value t92992[] = {x_46834, n3_46835, l_46836, y_46837, Value(11.5), grey2_46839}; call(G.label_55, undefined, t92992, uint32_t(6)); });
(void)({ Value t92994 = add(l_46836, Value((truthy(close3_46840) ? 21.0 : 25.0))); Value t92995 = ({ const Value t92993[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t92993, uint32_t(2)); }); f4(x_46834, Value(std::ceil(num(v_46838))), t92994, y_46837, t92995, (less(v_46838, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(60626)) : (less(v_46838, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60627)) : get(G.C_30, NM(24), SITE(60628)))), TX(13)); });
return undefined;
}
// X 1291
double f6655(double i_47101, double a2_47085, double b_47086, Value w_47082) { 
return (((i_47101 - a2_47085) / ((b_47086 - 1.0) - a2_47085)) * num(w_47082));
}
// draw 1326
Value w6662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47115 = c[0]; 
Value x_47116 = ({ const Value t93599 = get(self, NM(78), SITE(61216)); invoke(t93599, NM(1224), SITE(61217), nullptr, uint32_t(0)); });
if ((!truthy(x_47116) || !truthy(get(self, NM(2553), SITE(61218))))) {
return undefined;
}
const Value t93600 = get(self, NM(78), SITE(61219)); needObject(t93600); Value w_47117 = get(t93600, NM(4), SITE(61220)); Value h4_47118 = get(t93600, NM(203), SITE(61221)); double foot8_47119 = 16.0; double H6_47120 = ((num(h4_47118) - foot8_47119) / 2.0); Value X_47121 = Value(function(w6663, "X", 1, {w_47117, self}, 2)); Value hi_47122 = ({ const Value t93601 = get(self, NM(2382), SITE(61222)); truthy(t93601) ? t93601 : get(self, NM(2553), SITE(61223)); }); Value best2_47123 = ({ const Value t93606 = ({ Value t93603; t93603 = ({ const Value t93604 = get(self, NM(362), SITE(61224)); if (t93604.none()) goto L93602; get(t93604, NM(2085), SITE(61225)); }); L93602: t93603; }); truthy(t93606) ? t93606 : ({ const Value t93605[] = {hi_47122}; call(G.peaks_52, undefined, t93605, uint32_t(1)); }); }); Value key7_47124 = ({ const Value t93610 = ({ const Value t93608 = ({ const Value t93607 = best2_47123; invoke(t93607, NM(573), SITE(61226), nullptr, uint32_t(0)); }); ({ const Value t93609[] = {get(global(NM(14), SITE(61227)), NM(15), SITE(61228))}; invoke(t93608, NM(16), SITE(61229), t93609, uint32_t(1)); }); }); invoke(t93610, NM(17), SITE(61230), nullptr, uint32_t(0)); });
if (!equal(key7_47124, get(self, NM(214), SITE(61231)))) {
{
(void)({ const Value t93611 = key7_47124; set(self, NM(214), t93611, SITE(61232)); t93611; });
(void)({ const bool t93612 = true; set(get(self, NM(78), SITE(61233)), NM(2430), Value(t93612), SITE(61234)); t93612; });
}
}
(void)({ const Value t93613 = get(self, NM(78), SITE(61235)); ({ const Value t93614[] = {Value(function(w6664, "", 1, {X_47121, h4_47118, Value(foot8_47119), w_47117, Value(H6_47120), hi_47122, best2_47123, self}, 2))}; invoke(t93613, NM(2538), SITE(61236), t93614, uint32_t(1)); }); });
Value S37_47125 = get(self, NM(362), SITE(61237));
if (truthy(S37_47125)) {
for (Walk t93615(listed({listed({get(S37_47125, NM(1311), SITE(61238)), TX(5212), Value(1.4)}), listed({get(S37_47125, NM(2269), SITE(61239)), get(G.C_30, NM(39), SITE(61240)), Value(1.8)})})); t93615.next();) { const Value t93616 = listOf(t93615.now()); Value l_47149 = element(t93616, 0.0); Value c2_47150 = element(t93616, 1.0); Value lw_47151 = element(t93616, 2.0);
{ Box* k_47152 = box(Value(0.0));
for (bool t93617 = false;; t93617 = true) { if (t93617) { k_47152 = box(k_47152->v); (k_47152->v = Value((num(k_47152->v) + 1.0)));
 } if (!less(k_47152->v, Value(2.0), 0)) break;
{
double y02_47153 = (H6_47120 * num(add(k_47152->v, Value(1.0))));
(void)({ const Value t93618 = c2_47150; set(x_47116, NM(179), t93618, SITE(61241)); t93618; });
(void)({ const Value t93619 = lw_47151; set(x_47116, NM(183), t93619, SITE(61242)); t93619; });
(void)({ const Value t93620 = TX(91); set(x_47116, NM(177), t93620, SITE(61243)); t93620; });
(void)({ const Value t93621 = x_47116; invoke(t93621, NM(180), SITE(61244), nullptr, uint32_t(0)); });
Box* on13_47154 = box(Value(false));
(void)({ const Value t93623 = ({ const Value t93622[] = {l_47149}; call(G.evened_53, undefined, t93622, uint32_t(1)); }); ({ const Value t93624[] = {Value(function(w6671, "", 2, {Value(reinterpret_cast<uint64_t>(k_47152), 0), X_47121, Value(y02_47153), Value(H6_47120), Value(reinterpret_cast<uint64_t>(on13_47154), 0), x_47116, self}, 2))}; invoke(t93623, NM(21), SITE(61245), t93624, uint32_t(1)); }); });
(void)({ const Value t93625 = x_47116; invoke(t93625, NM(184), SITE(61246), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t93626 = t_47115; !truthy(t93626) ? t93626 : Value(less(get(t_47115, NM(0), SITE(61247)), Value(200.0), 1)); }))) {
(void)({ const Value t93627 = listed({Value(Jmax(0.0, num(get(t_47115, NM(1919), SITE(61248))))), Value(Jmax(0.0, num(get(t_47115, NM(1), SITE(61249)))))}); ({ const Value t93628[] = {Value(function(w6672, "", 2, {Value(H6_47120), w_47117, X_47121, t_47115, x_47116, self}, 2))}; invoke(t93627, NM(21), SITE(61250), t93628, uint32_t(1)); }); });
}
return undefined;
}
// back 1615
Value w6703(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47353 = c[0]; Value S37_47354 = c[1]; Value D10_47355 = c[2]; 
Value I2_47356 = get(self, NM(2581), SITE(61500)); Value dim15_47357 = TX(5310);
(void)({ const Value t93989 = p_47353; ({ const Value t93990[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5311), TX(5312), Value(1.4)}; invoke(t93989, NM(307), SITE(61501), t93990, uint32_t(5)); }); });
(void)({ const Value t93991 = p_47353; ({ const Value t93992[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5263), TX(5313)}; invoke(t93991, NM(113), SITE(61502), t93992, uint32_t(7)); }); });
(void)({ const Value t93993 = p_47353; ({ const Value t93994[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5263), TX(5313)}; invoke(t93993, NM(113), SITE(61503), t93994, uint32_t(7)); }); });
for (Walk t93995(listed({Value((-90.0)), Value(90.0)})); t93995.next();) { Value x_47358 = t93995.now();
{
(void)({ const Value t93996 = p_47353; ({ const Value t93997[] = {x_47358, Value((-14.0)), Value(65.0), TX(5314)}; invoke(t93996, NM(262), SITE(61504), t93997, uint32_t(4)); }); });
(void)({ const Value t93998 = p_47353; ({ const Value t93999[] = {x_47358, Value((-14.0)), Value(63.6), TX(5315), TX(5316)}; invoke(t93998, NM(838), SITE(61505), t93999, uint32_t(5)); }); });
(void)({ const Value t94000 = p_47353; ({ const Value t94001[] = {x_47358, Value((-14.0)), Value(55.0), Value(14.0), TX(5317)}; invoke(t94000, NM(48), SITE(61506), t94001, uint32_t(5)); }); });
}
}
(void)({ const Value t94002 = p_47353; ({ const Value t94003[] = {S37_47354, Value(61.0), made(SHAPE(1173), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_47356, I2_47356, I2_47356}), TX(5318)})}; invoke(t94002, NM(2583), SITE(61507), t94003, uint32_t(3)); }); });
(void)({ const Value t94004 = p_47353; ({ const Value t94005[] = {S37_47354, get(S37_47354, NM(24), SITE(61508)), get(S37_47354, NM(251), SITE(61509)), Value(58.0), Value(5.4), TX(5319)}; invoke(t94004, NM(1047), SITE(61510), t94005, uint32_t(6)); }); });
(void)({ const Value t94006 = p_47353; ({ const Value t94007[] = {S37_47354, Value(42.0), Value(13.0), I2_47356, made(SHAPE(1163), {DIN3_47205, I2_47356})}; invoke(t94006, NM(2584), SITE(61511), t94007, uint32_t(5)); }); });
(void)({ const Value t94008 = p_47353; ({ const Value t94009[] = {add(TX(5320), get(S37_47354, NM(2585), SITE(61512))), Value(90.0), Value((-33.0)), Value(7.6), dim15_47357}; invoke(t94008, NM(109), SITE(61513), t94009, uint32_t(5)); }); });
(void)({ Value t94010 = f6681(D10_47355, TOP13_47214, bodyOf3_47204); f6692(p_47353, (-90.0), (-14.0), 66.0, t94010, made(SHAPE(1174), {Value(20.0), I2_47356, Value((-126.0)), Value(126.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94011 = p_47353; ({ const Value t94012[] = {get(U2_47203, NM(146), SITE(61514)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_47357}; invoke(t94011, NM(109), SITE(61515), t94012, uint32_t(5)); }); });
for (Walk t94013(({ const Value t94015 = listed({Value((-48.0)), Value(14.0)}); invoke(t94015, NM(52), SITE(61516), nullptr, uint32_t(0)); })); t94013.next();) { const Value t94014 = listOf(t94013.now()); Value i_47359 = element(t94014, 0.0); Value y_47360 = element(t94014, 1.0);
{
(void)({ const Value t94016 = p_47353; ({ const Value t94017[] = {Value(0.0), y_47360, Value(25.0), TX(5314)}; invoke(t94016, NM(262), SITE(61517), t94017, uint32_t(4)); }); });
(void)({ const Value t94018 = p_47353; ({ const Value t94019[] = {Value(0.0), y_47360, Value(23.8), TX(5315), TX(5316)}; invoke(t94018, NM(838), SITE(61518), t94019, uint32_t(5)); }); });
{ double k_47361 = 0.0;
for (; (k_47361 <= 4.0); (k_47361 = (k_47361 + 1.0))) {
{
Value w_47362 = ({ const Value t94021[] = {Value(((-60.0) + (k_47361 * 30.0)))}; call(clk2_47192, undefined, t94021, uint32_t(1)); }); double c2_47363 = std::cos(num(w_47362)); double s2_47364 = std::sin(num(w_47362));
(void)({ const Value t94022 = p_47353; ({ const Value t94023[] = {((truthy(i_47359) ? (k_47361 == 4.0) : (k_47361 == 0.0)) ? TX(5318) : I2_47356), Value((truthy(Jmod(k_47361, 2.0)) ? 1.1 : 2.0)), Value((c2_47363 * 20.5)), add(y_47360, Value((s2_47364 * 20.5))), Value((c2_47363 * 15.0)), add(y_47360, Value((s2_47364 * 15.0)))}; invoke(t94022, NM(49), SITE(61519), t94023, uint32_t(6)); }); });
}
} }
(void)({ const Value t94024 = p_47353; ({ const Value t94025[] = {(truthy(i_47359) ? TX(5229) : TX(5226)), Value(0.0), add(y_47360, Value(14.0)), Value(7.0), dim15_47357, made(SHAPE(144), {Value(5.4)})}; invoke(t94024, NM(109), SITE(61520), t94025, uint32_t(6)); }); });
}
}
{ double i_47365 = 0.0;
for (; (i_47365 < 7.0); (i_47365 = (i_47365 + 1.0))) {
(void)({ const Value t94027 = p_47353; ({ const Value t94028[] = {Value(((-146.0) + (i_47365 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5255), TX(5321), Value(0.8)}; invoke(t94027, NM(113), SITE(61521), t94028, uint32_t(8)); }); });
} }
(void)({ const Value t94029 = p_47353; ({ const Value t94030[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5255), TX(5321), Value(0.8)}; invoke(t94029, NM(113), SITE(61522), t94030, uint32_t(8)); }); });
return undefined;
}
// function 1771
Value w6717(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47416 = c.fn->held_()[0];  Value f3_47421 = c[0]; Value i_47422 = c[1]; 
return ({ const Value t94244 = p_47416; ({ Arr* t94245 = array(6); spread(t94245, element(get(self, NM(221), SITE(61644)), i_47422)); t94245->push(Value(20.0)); t94245->push(Value((-125.0))); t94245->push(Value(125.0)); t94245->push(f3_47421); t94245->push(TX(5391)); const Value t94245r = invoke(t94244, NM(2588), SITE(61645), t94245->a, uint32_t(t94245->n)); keep(t94245); t94245r; }); });
}
// live 1809
Value w6719(const Call& c) { (void)c;   const Value fuel2_47198 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value volt2_47200 = c.fn->held_()[3]; const Value SOFT9_47210 = c.fn->held_()[4];  Value p_47429 = c[0]; Value S37_47430 = c[1]; Value D10_47431 = c[2]; Value v_47432 = c[3]; 
Value t_47433 = get(v_47432, NM(153), SITE(61669));
double y_47434 = (12.0 - (76.0 * num(({ const Value t94290[] = {t_47433, D10_47431}; call(fuel2_47198, undefined, t94290, uint32_t(2)); }))));
(void)({ const Value t94291 = p_47429; ({ const Value t94292[] = {Value(81.0), Value((y_47434 - 1.4)), Value(12.0), Value(2.8), TX(5410)}; invoke(t94291, NM(245), SITE(61670), t94292, uint32_t(5)); }); });
(void)({ const Value t94293 = p_47429; ({ const Value t94294[] = {Value(114.0), Value((-34.0)), ({ const Value t94295[] = {Value(((-44.0) + (88.0 * num(({ const Value t94296[] = {({ const Value t94297[] = {t_47433}; call(volt2_47200, undefined, t94297, uint32_t(1)); })}; call(clamp54_47194, undefined, t94296, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94295, uint32_t(1)); }), TX(1266), Value(25.0), Value(1.8), TX(5404), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94293, NM(681), SITE(61671), t94294, uint32_t(9)); }); });
(void)({ const Value t94298 = p_47429; ({ const Value t94299[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5411), ({ const Value t94300 = get(v_47432, NM(132), SITE(61672)); !truthy(t94300) ? t94300 : Value(!truthy(get(t_47433, NM(2391), SITE(61673)))); }), TX(5400)}; invoke(t94298, NM(287), SITE(61674), t94299, uint32_t(6)); }); });
(void)f6680(p_47429, get(v_47432, NM(1045), SITE(61675)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5404), TX(5412), SOFT9_47210);
(void)({ const Value t94301 = p_47429; ({ const Value t94302[] = {get(v_47432, NM(2590), SITE(61676)), Value((-34.0)), Value(50.4), Value(7.0), TX(5407), made(SHAPE(1168), {Value(1.0), Value(40.0)})}; invoke(t94301, NM(39), SITE(61677), t94302, uint32_t(6)); }); });
(void)({ const Value t94303 = p_47429; ({ const Value t94304[] = {get(v_47432, NM(38), SITE(61678)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t94305 = v_47432; ({ const Value t94306[] = {TX(5404), TX(5413)}; invoke(t94305, NM(269), SITE(61679), t94306, uint32_t(2)); }); }), ({ Obj* t94307 = object(2); copyInto(t94307, SOFT9_47210); t94307->put(NM(2433), Value(18.0)); Value{t94307}; })}; invoke(t94303, NM(2582), SITE(61680), t94304, uint32_t(6)); }); });
(void)({ const Value t94308 = p_47429; ({ const Value t94309[] = {Value((-34.0)), Value((-14.0)), ({ const Value t94310 = p_47429; ({ const Value t94311[] = {S37_47430, get(v_47432, NM(0), SITE(61681))}; invoke(t94310, NM(1425), SITE(61682), t94311, uint32_t(2)); }); }), TX(1266), Value(62.0), Value(2.8), TX(5414), Value(12.0)}; invoke(t94308, NM(681), SITE(61683), t94309, uint32_t(8)); }); });
(void)({ const Value t94312 = p_47429; ({ const Value t94313[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5408)}; invoke(t94312, NM(262), SITE(61684), t94313, uint32_t(4)); }); });
return undefined;
}
// back 3316
Value w6840(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48323 = c[0]; Value S37_48324 = c[1]; Value D10_48325 = c[2]; 
Value W9_48326 = TX(5807); Value st4_48327 = made(SHAPE(1136), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_48328 = TX(5808);
(void)({ const Value t96539 = p_48323; ({ const Value t96540[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5809), TX(5253), Value(1.4)}; invoke(t96539, NM(307), SITE(62972), t96540, uint32_t(5)); }); });
(void)({ const Value t96541 = p_48323; ({ const Value t96542[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t96543 = p_48323; ({ const Value t96544[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5810), TX(5811), TX(5812)}; invoke(t96543, NM(618), SITE(62973), t96544, uint32_t(7)); }); }), TX(5813), Value(1.0)}; invoke(t96541, NM(307), SITE(62974), t96542, uint32_t(5)); }); });
for (Walk t96545(listed({Value((-56.0)), Value(56.0)})); t96545.next();) { Value X_48329 = t96545.now();
(void)({ const Value t96546 = p_48323; ({ const Value t96547[] = {X_48329, Value((-6.0)), Value(61.0), TX(708)}; invoke(t96546, NM(262), SITE(62975), t96547, uint32_t(4)); }); });
}
for (Walk t96548(get(self, NM(1191), SITE(62976))); t96548.next();) { const Value t96549 = listOf(t96548.now()); Value X_48330 = element(t96549, 0.0); Value y_48331 = element(t96549, 1.0);
(void)({ const Value t96550 = p_48323; ({ const Value t96551[] = {X_48330, y_48331, Value(27.0), TX(708)}; invoke(t96550, NM(262), SITE(62977), t96551, uint32_t(4)); }); });
}
(void)({ const Value t96552 = p_48323; ({ const Value t96553[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5814), TX(5815), Value(0.8)}; invoke(t96552, NM(113), SITE(62978), t96553, uint32_t(8)); }); });
for (Walk t96554(listed({Value((-1.0)), Value(1.0)})); t96554.next();) { Value s2_48332 = t96554.now();
{
(void)({ const Value t96555 = p_48323; ({ const Value t96556[] = {Value(((num(s2_48332) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5816), TX(5817), Value(0.8)}; invoke(t96555, NM(113), SITE(62979), t96556, uint32_t(8)); }); });
(void)({ const Value t96557 = p_48323; ({ const Value t96558[] = {listed({Value((num(s2_48332) * 22.0)), Value((-66.0)), Value((num(s2_48332) * 14.0)), Value((-72.0)), Value((num(s2_48332) * 14.0)), Value((-69.0)), Value((num(s2_48332) * 7.0)), Value((-69.0)), Value((num(s2_48332) * 7.0)), Value((-63.0)), Value((num(s2_48332) * 14.0)), Value((-63.0)), Value((num(s2_48332) * 14.0)), Value((-60.0))}), Value(0.0), TX(5813)}; invoke(t96557, NM(307), SITE(62980), t96558, uint32_t(3)); }); });
}
}
(void)({ const Value t96559[] = {p_48323, Value((-56.0)), Value((-6.0)), Value(57.0), f6681(D10_48325, TOP13_47214, bodyOf3_47204), made(SHAPE(1187), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t96560 = object(2); copyInto(t96560, st4_48327); t96560->put(NM(4), Value(0.7)); Value{t96560}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_47222, undefined, t96559, uint32_t(6)); });
(void)({ const Value t96561 = p_48323; ({ const Value t96562[] = {get(U2_47203, NM(146), SITE(62981)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_48326}; invoke(t96561, NM(109), SITE(62982), t96562, uint32_t(5)); }); });
(void)({ const Value t96563 = p_48323; ({ const Value t96564[] = {S37_48324, Value(57.0), made(SHAPE(1165), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_48326, W9_48326, W9_48326})})}; invoke(t96563, NM(2583), SITE(62983), t96564, uint32_t(3)); }); });
{ Value r_48333 = get(S37_48324, NM(24), SITE(62984));
for (; ({ Value t96566 = r_48333; less(t96566, get(S37_48324, NM(251), SITE(62985)), 2); }); (void)(r_48333 = add(r_48333, Value(100.0)))) {
{
Value a2_48334 = ({ const Value t96567 = p_48323; ({ const Value t96568[] = {S37_48324, r_48333}; invoke(t96567, NM(1425), SITE(62986), t96568, uint32_t(2)); }); }); double c2_48335 = std::cos(num(a2_48334)); double s2_48336 = std::sin(num(a2_48334));
(void)({ const Value t96569 = p_48323; ({ const Value t96570[] = {TX(5818), Value(2.0), Value((56.0 + (c2_48335 * 57.0))), Value(((-6.0) + (s2_48336 * 57.0))), Value((56.0 + (c2_48335 * 49.0))), Value(((-6.0) + (s2_48336 * 49.0)))}; invoke(t96569, NM(49), SITE(62987), t96570, uint32_t(6)); }); });
}
} }
(void)({ const Value t96571 = p_48323; ({ const Value t96572[] = {S37_48324, Value(40.0), Value(9.0), W9_48326, made(SHAPE(1178), {st4_48327})}; invoke(t96571, NM(2584), SITE(62988), t96572, uint32_t(5)); }); });
(void)({ const Value t96573 = p_48323; ({ const Value t96574[] = {add(TX(5320), get(S37_48324, NM(2585), SITE(62989))), Value(56.0), Value((-24.0)), Value(6.4), W9_48326, made(SHAPE(1166), {Value(48.0)})}; invoke(t96573, NM(109), SITE(62990), t96574, uint32_t(6)); }); });
for (Walk t96575(listed({Value((-56.0)), Value(56.0)})); t96575.next();) { Value X_48337 = t96575.now();
(void)({ const Value t96576 = p_48323; ({ const Value t96577[] = {Value((num(X_48337) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5819), TX(5275), Value(0.9)}; invoke(t96576, NM(299), SITE(62991), t96577, uint32_t(8)); }); });
}
(void)({ const Value t96578 = get(self, NM(1191), SITE(62992)); ({ const Value t96579[] = {Value(function(w6841, "", 2, {clk2_47192, p_48323, W9_48326, dim15_48328}, 2))}; invoke(t96578, NM(21), SITE(62993), t96579, uint32_t(1)); }); });
return undefined;
}
// function 3508
Value w6860(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48469 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48474 = c.fn->held_()[3]; const Value hub2_48475 = c.fn->held_()[4];  Value f3_48476 = c[0]; Value i_48477 = c[1]; 
const Value t96853 = listOf(element(get(self, NM(1191), SITE(63159)), i_48477)); Value X_48478 = element(t96853, 0.0); Value y_48479 = element(t96853, 1.0); Value d_48480 = element(t96853, 2.0);
(void)({ const Value t96854 = p_48469; ({ const Value t96855[] = {X_48478, y_48479, ({ const Value t96856[] = {Value((num(d_48480) * (90.0 - (96.0 * num(({ const Value t96857[] = {f3_48476, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96857, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t96856, uint32_t(1)); }), TX(5302), Value(26.0), Value(2.2), N8_48474, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96854, NM(681), SITE(63160), t96855, uint32_t(9)); }); });
(void)({ const Value t96858 = p_48469; ({ const Value t96859[] = {X_48478, y_48479, Value(7.0), hub2_48475}; invoke(t96858, NM(262), SITE(63161), t96859, uint32_t(4)); }); });
return undefined;
}
// text 4277
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48583 = c[0]; Value px3_48584 = c[1]; Value py2_48585 = c[2]; Value size2_48586 = c[3]; Value color_48587 = c[4]; Value t97046 = c[5]; if (t97046.undef()) t97046 = Value(object()); Value o_48588 = t97046; 
if (truthy(({ const Value t97047 = self; ({ const Value t97048[] = {px3_48584, py2_48585}; invoke(t97047, NM(1070), SITE(63271), t97048, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t97049 = get(o_48588, NM(2543), SITE(63272)); !truthy(t97049) ? t97049 : Value(less(get(self, NM(164), SITE(63273)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(547), SITE(63274)))) {
(void)({ const Value t97050 = self; ({ const Value t97051[] = {s2_48583, px3_48584, py2_48585}; invoke(t97050, NM(2047), SITE(63275), t97051, uint32_t(3)); }); });
}
Value x_48589 = get(self, NM(7), SITE(63276)); double q2_48590 = ({ Value t97053 = ({ const Value t97052 = get(o_48588, NM(252), SITE(63277)); truthy(t97052) ? t97052 : Value((truthy(get(o_48588, NM(2543), SITE(63278))) ? 8.6 : 9.6)); }); Jmax(num(t97053), (num(size2_48586) * num(get(self, NM(164), SITE(63279))))); }); double f3_48591 = (1.0 / num(get(self, NM(164), SITE(63280))));
(void)({ const Value t97054 = x_48589; invoke(t97054, NM(35), SITE(63281), nullptr, uint32_t(0)); });
(void)({ const Value t97055 = x_48589; ({ const Value t97056[] = {px3_48584, add(py2_48585, Value((truthy(get(o_48588, NM(2543), SITE(63282))) ? (0.16 * ((q2_48590 * f3_48591) - num(size2_48586))) : 0.0)))}; invoke(t97055, NM(201), SITE(63283), t97056, uint32_t(2)); }); });
if (truthy(get(o_48588, NM(796), SITE(63284)))) {
(void)({ const Value t97057 = x_48589; ({ const Value t97058[] = {get(o_48588, NM(796), SITE(63285))}; invoke(t97057, NM(650), SITE(63286), t97058, uint32_t(1)); }); });
}
(void)({ const Value t97062 = glue({(truthy(get(o_48588, NM(141), SITE(63287))) ? TX(5861) : TX(2)), ({ const Value t97059 = get(o_48588, NM(4), SITE(63288)); truthy(t97059) ? t97059 : Value(600.0); }), TX(231), Value(q2_48590), TX(5862), ({ Value t97061 = G.FN_131; element(t97061, ({ const Value t97060 = get(o_48588, NM(202), SITE(63289)); truthy(t97060) ? t97060 : TX(3106); })); })}); set(x_48589, NM(26), t97062, SITE(63290)); t97062; });
Value sx_48592 = ({ const Value t97063 = get(o_48588, NM(212), SITE(63291)); truthy(t97063) ? t97063 : Value(1.0); });
if (truthy(get(o_48588, NM(2433), SITE(63292)))) {
(void)(sx_48592 = Value(({ Value t97068 = sx_48592; (num(t97068) * Jmin(1.0, ({ Value t97067 = get(o_48588, NM(2433), SITE(63293)); (num(t97067) / ({ double t97066 = (num(get(({ const Value t97064 = x_48589; ({ const Value t97065[] = {s2_48583}; invoke(t97064, NM(28), SITE(63294), t97065, uint32_t(1)); }); }), NM(29), SITE(63295))) * f3_48591); (t97066 * num(sx_48592)); })); }))); })));
}
(void)({ const Value t97069 = x_48589; ({ const Value t97070[] = {Value((f3_48591 * num(sx_48592))), Value(f3_48591)}; invoke(t97069, NM(176), SITE(63296), t97070, uint32_t(2)); }); });
(void)({ const Value t97071 = color_48587; set(x_48589, NM(27), t97071, SITE(63297)); t97071; });
(void)({ const Value t97073 = ({ const Value t97072 = get(o_48588, NM(301), SITE(63298)); truthy(t97072) ? t97072 : TX(11); }); set(x_48589, NM(31), t97073, SITE(63299)); t97073; });
(void)({ const Value t97075 = ({ const Value t97074 = get(o_48588, NM(119), SITE(63300)); truthy(t97074) ? t97074 : TX(2501); }); set(x_48589, NM(1803), t97075, SITE(63301)); t97075; });
(void)({ const Value t97076 = x_48589; ({ const Value t97077[] = {s2_48583, Value(0.0), Value(0.0)}; invoke(t97076, NM(33), SITE(63302), t97077, uint32_t(3)); }); });
(void)({ const Value t97078 = x_48589; invoke(t97078, NM(40), SITE(63303), nullptr, uint32_t(0)); });
return undefined;
}
// figs 4313
Value w6887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_48607 = c[0]; Value px3_48608 = c[1]; Value py2_48609 = c[2]; Box* h4_48610 = box(c[3]); Value color_48611 = c[4]; Value t97101 = c[5]; if (t97101.undef()) t97101 = Value(object()); Value st4_48612 = t97101; Value t97102 = c[6]; if (t97102.undef()) t97102 = Value(0.0); Value rot_48613 = t97102; 
if (truthy(({ const Value t97103 = self; ({ const Value t97104[] = {px3_48608, py2_48609}; invoke(t97103, NM(1070), SITE(63320), t97104, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(547), SITE(63321)))) {
(void)({ const Value t97105 = self; ({ const Value t97106[] = {s2_48607, px3_48608, py2_48609}; invoke(t97105, NM(2047), SITE(63322), t97106, uint32_t(3)); }); });
}
(void)(s2_48607 = Value(toStr(s2_48607)));
Value x_48614 = get(self, NM(7), SITE(63323)); const Value t97107 = st4_48612; needObject(t97107); Value t97108 = get(t97107, NM(4), SITE(63324)); if (t97108.undef()) t97108 = Value(0.6); Value w_48615 = t97108; Value t97109 = get(t97107, NM(153), SITE(63325)); if (t97109.undef()) t97109 = Value(0.14); Value t_48616 = t97109; Value t97110 = get(t97107, NM(158), SITE(63326)); if (t97110.undef()) t97110 = Value(1.0); Value r_48617 = t97110; Value t97111 = get(t97107, NM(2559), SITE(63327)); if (t97111.undef()) t97111 = Value(0.0); Value sl_48618 = t97111; Value t97112 = get(t97107, NM(330), SITE(63328)); if (t97112.undef()) t97112 = Value(0.24); Value gap3_48619 = t97112; Value t97113 = get(t97107, NM(109), SITE(63329)); if (t97113.undef()) t97113 = TX(320); Value cap4_48620 = t97113; Value t97114 = get(t97107, NM(2433), SITE(63330)); if (t97114.undef()) t97114 = Value(0.0); Value fit4_48621 = t97114; Value t97115 = get(t97107, NM(1230), SITE(63331)); if (t97115.undef()) t97115 = Value(0.0); Value jit_48622 = t97115; Value t97116 = get(t97107, NM(301), SITE(63332)); if (t97116.undef()) t97116 = Value(0.0); Value al_48623 = t97116;
(void)(h4_48610->v = Value(({ Value t97117 = h4_48610->v; Jmax(num(t97117), (7.0 / num(get(self, NM(164), SITE(63333))))); })));
double G17_48625 = (num(gap3_48619) * num(h4_48610->v));
double total2_48626 = (-G17_48625);
for (Walk t97118(s2_48607); t97118.next();) { Value c2_48634 = t97118.now();
(void)(total2_48626 = ({ double t97119 = total2_48626; (t97119 + (f6888(c2_48634, t_48616, r_48617, w_48615, h4_48610) + G17_48625)); }));
}
double outer2_48627 = ({ double t97120 = total2_48626; (t97120 + (num(t_48616) * num(h4_48610->v))); }); double sx_48628 = (truthy(fit4_48621) ? Jmin(1.0, (num(fit4_48621) / outer2_48627)) : 1.0);
(void)({ const Value t97121 = x_48614; invoke(t97121, NM(35), SITE(63334), nullptr, uint32_t(0)); });
(void)({ const Value t97122 = x_48614; ({ const Value t97123[] = {px3_48608, py2_48609}; invoke(t97122, NM(201), SITE(63335), t97123, uint32_t(2)); }); });
if (truthy(rot_48613)) {
(void)({ const Value t97124 = x_48614; ({ const Value t97125[] = {rot_48613}; invoke(t97124, NM(650), SITE(63336), t97125, uint32_t(1)); }); });
}
if (truthy(sl_48618)) {
(void)({ const Value t97126 = x_48614; ({ const Value t97127[] = {Value(1.0), Value(0.0), Value((-num(sl_48618))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97126, NM(1536), SITE(63337), t97127, uint32_t(6)); }); });
}
(void)({ const Value t97128 = x_48614; ({ const Value t97129[] = {Value(sx_48628), Value(1.0)}; invoke(t97128, NM(176), SITE(63338), t97129, uint32_t(2)); }); });
double p_48629 = (truthy(al_48623) ? (less(al_48623, Value(0.0), 1) ? ({ double t97130 = (-total2_48626); (t97130 - ((num(t_48616) * num(h4_48610->v)) / 2.0)); }) : ((num(t_48616) * num(h4_48610->v)) / 2.0)) : ((-total2_48626) / 2.0));
double p0_48630 = p_48629;
(void)({ const Value t97131 = color_48611; set(x_48614, NM(179), t97131, SITE(63339)); t97131; });
(void)({ const double t97132 = (num(t_48616) * num(h4_48610->v)); set(x_48614, NM(183), Value(t97132), SITE(63340)); t97132; });
(void)({ const Value t97133 = cap4_48620; set(x_48614, NM(178), t97133, SITE(63341)); t97133; });
(void)({ const Value t97134 = ((less(r_48617, Value(0.5), 1) || equal(cap4_48620, TX(91))) ? TX(91) : TX(1669)); set(x_48614, NM(177), t97134, SITE(63342)); t97134; });
(void)({ const double t97135 = 3.0; set(x_48614, NM(2601), Value(t97135), SITE(63343)); t97135; });
(void)({ const Value t97136 = x_48614; invoke(t97136, NM(180), SITE(63344), nullptr, uint32_t(0)); });
double ih_48631 = ({ Value t97137 = h4_48610->v; (num(t97137) * (1.0 - num(t_48616))); }); double T5_48632 = ((-ih_48631) / 2.0);
for (Walk t97138(s2_48607); t97138.next();) { Value c2_48635 = t97138.now();
{
double cw_48636 = f6888(c2_48635, t_48616, r_48617, w_48615, h4_48610); double L3_48637 = ({ double t97139 = p_48629; (t97139 + ((equal(c2_48635, TX(4667)) && less(r_48617, Value(0.5), 1)) ? ((-cw_48636) * 0.12) : 0.0)); });
for (Walk t97140(({ const Value t97142 = element(G.GL_132, c2_48635); truthy(t97142) ? t97142 : Value(array()); })); t97140.next();) { const Value t97141 = listOf(t97140.now()); Value shut3_48638 = element(t97141, 0.0); Value q2_48639 = tail(t97141, 1);
{
double n3_48640 = (num(lengthOf(q2_48639, SITE(63345))) / 2.0);
(void)({ const Value t97143 = x_48614; ({ const Value t97144[] = {Value(f6889(0.0, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890(0.0, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610))}; invoke(t97143, NM(187), SITE(63346), t97144, uint32_t(2)); }); });
{ double i_48645 = 1.0;
for (; (i_48645 < (n3_48640 - 1.0)); (i_48645 = (i_48645 + 1.0))) {
{
if (truthy(element(G.SHARP_133, c2_48635))) {
{
(void)({ const Value t97146 = x_48614; ({ const Value t97147[] = {Value(f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610))}; invoke(t97146, NM(186), SITE(63347), t97147, uint32_t(2)); }); });
continue;
}
}
double a2_48646 = ({ double t97150 = ({ double t97148 = f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610); (t97148 - f6889((i_48645 - 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)); }); Jhypot(t97150, ({ double t97149 = f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610); (t97149 - f6890((i_48645 - 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)); })); }); double b_48647 = ({ double t97153 = ({ double t97151 = f6889((i_48645 + 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610); (t97151 - f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)); }); Jhypot(t97153, ({ double t97152 = f6890((i_48645 + 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610); (t97152 - f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)); })); }); bool sharp_48648 = (((equal(c2_48635, TX(5709)) && (i_48645 > 3.0)) || ((equal(c2_48635, TX(5709)) && (i_48645 == 3.0)) && less(r_48617, Value(0.5), 0))) || (equal(c2_48635, TX(5631)) && (i_48645 < 3.0)));
(void)({ const Value t97154 = x_48614; ({ const Value t97155[] = {Value(f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)), Value(f6889((i_48645 + 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890((i_48645 + 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)), Value((sharp_48648 ? 0.0 : (num(r_48617) * Jmin(Jmin(Jmin((cw_48636 * 0.5), (ih_48631 * 0.27)), (a2_48646 * 0.98)), (b_48647 * 0.98)))))}; invoke(t97154, NM(2602), SITE(63348), t97155, uint32_t(5)); }); });
}
} }
(void)({ const Value t97156 = x_48614; ({ const Value t97157[] = {Value(f6889((n3_48640 - 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890((n3_48640 - 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610))}; invoke(t97156, NM(186), SITE(63349), t97157, uint32_t(2)); }); });
if (truthy(shut3_48638)) {
(void)({ const Value t97158 = x_48614; invoke(t97158, NM(185), SITE(63350), nullptr, uint32_t(0)); });
}
}
}
(void)(p_48629 = (p_48629 + (cw_48636 + G17_48625)));
}
}
(void)({ const Value t97159 = x_48614; invoke(t97159, NM(184), SITE(63351), nullptr, uint32_t(0)); });
(void)({ Value t97161; t97161 = ({ const Value t97162 = _Pen_48571->v; const Value t97163 = get(t97162, NM(507), SITE(63352)); if (t97163.none()) goto L97160; ({ const Value t97164[] = {x_48614, s2_48607, Value((p0_48630 - ((num(t_48616) * num(h4_48610->v)) / 2.0))), Value(((-num(h4_48610->v)) / 2.0)), Value(outer2_48627), h4_48610->v}; call(t97163, t97162, t97164, uint32_t(6)); }); }); L97160: t97161; });
(void)({ const Value t97165 = x_48614; invoke(t97165, NM(40), SITE(63353), nullptr, uint32_t(0)); });
return Value((outer2_48627 * sx_48628));
}
// function 7041
Value w7160(const Call& c) { (void)c;     Value l_50040 = c[0]; 
return ({ Value t101111; t101111 = ({ const Value t101112 = l_50040; if (t101112.none()) goto L101110; lengthOf(t101112, SITE(66157)); }); L101110: t101111; });
}
// wear 7168
Value w7169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50108 = c[0]; Value a2_50109 = restArgs(c, 1); 
(void)({ const Value t101232 = x_50108; invoke(t101232, NM(35), SITE(66285), nullptr, uint32_t(0)); });
(void)({ const Value t101233 = TX(1951); set(x_50108, NM(37), t101233, SITE(66286)); t101233; });
(void)({ const double t101234 = (4.0 * num(get(get(self, NM(78), SITE(66287)), NM(248), SITE(66288)))); set(x_50108, NM(25), Value(t101234), SITE(66289)); t101234; });
(void)({ Arr* t101235 = array(2); t101235->push(x_50108); spread(t101235, a2_50109); const Value t101235r = call(G.wear_104, undefined, t101235->a, uint32_t(t101235->n)); keep(t101235); t101235r; });
(void)({ const Value t101236 = x_50108; invoke(t101236, NM(40), SITE(66290), nullptr, uint32_t(0)); });
return undefined;
}
// function 8344
Value w7312(const Call& c) { (void)c;     Value d_50793 = c[0]; 
return ({ Value t102709 = ({ const Value t102707 = d_50793; invoke(t102707, NM(1303), SITE(67697), nullptr, uint32_t(0)); }); add(t102709, Value((num(({ const Value t102708 = d_50793; invoke(t102708, NM(1304), SITE(67698), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8511
Value w7338(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_50851 = c[0]; 
return ({ const Value t102889 = self; ({ const Value t102890[] = {TX(6539), v_50851}; invoke(t102889, NM(2113), SITE(67874), t102890, uint32_t(2)); }); });
}
// placeNear 9964
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value w_51599 = c[0]; Value a2_51600 = c[1]; Value b_51601 = c[2]; 
return ({ const Value t104399 = ({ const Value t104397 = w_51599; ({ const Value t104398[] = {Value((num(a2_51600) - G.APART_387)), add(b_51601, Value(G.APART_387))}; invoke(t104397, NM(75), SITE(69104), t104398, uint32_t(2)); }); }); ({ const Value t104400[] = {Value(function(w7497, "", 1, {a2_51600, b_51601}, 2))}; invoke(t104399, NM(56), SITE(69105), t104400, uint32_t(1)); }); });
}
// rings 10460
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_51694 = c[0]; 
return ({ Value t104538 = G.RINGS_421; element(t104538, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_51694) / 1.6))))); });
}
// townAt 10602
Value w7528(const Call& c) { (void)c;     Value K_51708 = c[0]; Value X_51709 = c[1]; 
return ({ const Value t104552 = get(K_51708, NM(218), SITE(69207)); ({ const Value t104553[] = {Value(function(w7529, "", 1, {X_51709}, 2))}; invoke(t104552, NM(381), SITE(69208), t104553, uint32_t(1)); }); });
}
// inside2 10625
Value w7532(const Call& c) { (void)c;     Value l_51722 = c[0]; Value x_51723 = c[1]; Value y_51724 = c[2]; 
bool q2_51725 = false;
{ double i_51726 = 0.0; double j_51727 = (num(lengthOf(l_51722, SITE(69216))) - 1.0);
for (; ({ double t104574 = i_51726; less(Value(t104574), lengthOf(l_51722, SITE(69217)), 0); }); (void)(j_51727 = ({ const double t104572 = i_51726; i_51726 = (t104572 + 1.0); t104572; }))) {
if ((({ bool t104575 = less(element(element(l_51722, i_51726), 1.0), y_51724, 1); !(t104575 == less(element(element(l_51722, j_51727), 1.0), y_51724, 1)); }) && less(x_51723, ({ double t104580 = ({ double t104579 = ({ double t104577 = ({ Value t104576 = element(element(l_51722, j_51727), 0.0); (num(t104576) - num(element(element(l_51722, i_51726), 0.0))); }); (t104577 * (num(y_51724) - num(element(element(l_51722, i_51726), 1.0)))); }); (t104579 / ({ Value t104578 = element(element(l_51722, j_51727), 1.0); (num(t104578) - num(element(element(l_51722, i_51726), 1.0))); })); }); add(Value(t104580), element(element(l_51722, i_51726), 0.0)); }), 0))) {
(void)(q2_51725 = !q2_51725);
}
} }
return Value(q2_51725);
}
// snowOn 11113
Value w7543(const Call& c) { (void)c;     Value K_51772 = c[0]; 
return (less(get(K_51772, NM(358), SITE(69250)), Value(0.4), 1) ? ({ const Value t104642 = K_51772; ({ const Value t104643[] = {({ const Value t104644 = K_51772; ({ const Value t104645[] = {get(get(K_51772, NM(192), SITE(69244)), NM(79), SITE(69245)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_51772, NM(192), SITE(69246)), NM(293), SITE(69247))))))}; invoke(t104644, NM(264), SITE(69248), t104645, uint32_t(3)); }); })}; invoke(t104642, NM(263), SITE(69249), t104643, uint32_t(1)); }); }) : null);
}
// win 12968
Value w7665(const Call& c) { (void)c;     Value P15_52422 = c[0]; Value a2_52423 = c[1]; Value b_52424 = c[2]; Value n3_52425 = c[3]; Value d_52426 = c[4]; Value w_52427 = c[5]; Value h4_52428 = c[6]; Value s2_52429 = c[7]; Value t106038 = c[8]; if (t106038.undef()) t106038 = Value(0.28); Value al_52430 = t106038; 
return ({ const Value t106039 = P15_52422; ({ const Value t106040[] = {a2_52423, b_52424, n3_52425, Value(1.0), d_52426, Value(0.0), w_52427, h4_52428, s2_52429, made(SHAPE(452), {Value(1.0), al_52430})}; invoke(t106039, NM(284), SITE(70286), t106040, uint32_t(10)); }); });
}
// kindAt 13213
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value K_52534 = c[0]; Value z_52535 = c[1]; Value g_52536 = c[2]; Value G17_52537 = c[3]; 
Value type_52538 = get(({ const Value t106413 = get(K_52534, NM(150), SITE(70442)); ({ const Value t106414[] = {Value((num(add(g_52536, Value(0.5))) * num(G17_52537)))}; invoke(t106413, NM(118), SITE(70443), t106414, uint32_t(1)); }); }), NM(120), SITE(70444)); Value p_52539 = element(G.PLACES_570, type_52538);
return (truthy(({ const Value t106419 = p_52539; !truthy(t106419) ? t106419 : ({ const Value t106417 = element(p_52539, 0.0); ({ const Value t106418[] = {z_52535}; invoke(t106417, NM(306), SITE(70446), t106418, uint32_t(1)); }); }); })) ? ({ Value t106415 = get(K_52534, NM(150), SITE(70445)); Value t106416 = element(p_52539, 0.0); f224(t106415, type_52538, t106416, element(p_52539, 1.0), z_52535, g_52536, G17_52537); }) : null);
}
// function 13369
Value w7706(const Call& c) { (void)c;   const Value k_52621 = c.fn->held_()[0];  Value v_52623 = c[0]; 
return Value((num(v_52623) * num(k_52621)));
}
// sure 13513
Value w7717(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52660 = c.fn->held_()[0]; const Value z_52662 = c.fn->held_()[1];  Value g_52673 = c[0]; 
return ({ const Value t106700[] = {K_52660, Value((equal(z_52662, Value(480.0)) ? 330.0 : 176.0)), g_52673, Value(104.0)}; call(G.kindAt_571, undefined, t106700, uint32_t(4)); });
}
// thick 14012
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value x_52950 = c[0]; 
return ({ const Value t107449[] = {Value(1.0), Value(0.3), ({ const Value t107450[] = {Value(((std::fabs(num(x_52950)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t107450, uint32_t(3)); })}; call(G.mix3_257, undefined, t107449, uint32_t(3)); });
}
// painter 16152
Value w7972(const Call& c) { (void)c;     Value K_54068 = c[0]; Value q2_54069 = c[1]; Value T5_54070 = c[2]; 
const Value t110733 = K_54068; needObject(t110733); Value c2_54071 = get(t110733, NM(160), SITE(73442)); const Value t110734 = T5_54070; needObject(t110734); Value x_54072 = get(t110734, NM(7), SITE(73443)); Value y_54073 = get(t110734, NM(8), SITE(73444)); Value m3_54074 = get(t110734, NM(265), SITE(73445));
(void)({ const Value t110735 = get(T5_54070, NM(269), SITE(73446)); set(c2_54071, NM(179), t110735, SITE(73447)); t110735; });
(void)({ const double t110736 = 1.0; set(c2_54071, NM(183), Value(t110736), SITE(73448)); t110736; });
(void)({ const Value t110737 = c2_54071; invoke(t110737, NM(180), SITE(73449), nullptr, uint32_t(0)); });
(void)({ const Value t110738 = c2_54071; ({ const Value t110739[] = {Value((num(x_54072) - (0.5 * num(m3_54074)))), y_54073}; invoke(t110738, NM(187), SITE(73450), t110739, uint32_t(2)); }); });
(void)({ const Value t110740 = c2_54071; ({ const Value t110741[] = {x_54072, Value((num(y_54073) - (1.8 * num(m3_54074))))}; invoke(t110740, NM(186), SITE(73451), t110741, uint32_t(2)); }); });
(void)({ const Value t110742 = c2_54071; ({ const Value t110743[] = {add(x_54072, Value((0.5 * num(m3_54074)))), y_54073}; invoke(t110742, NM(186), SITE(73452), t110743, uint32_t(2)); }); });
(void)({ const Value t110744 = c2_54071; invoke(t110744, NM(184), SITE(73453), nullptr, uint32_t(0)); });
(void)({ const Value t110747 = ({ const Value t110745 = T5_54070; ({ const Value t110746[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t110745, NM(182), SITE(73454), t110746, uint32_t(1)); }); }); set(c2_54071, NM(27), t110747, SITE(73455)); t110747; });
(void)({ const Value t110748 = c2_54071; invoke(t110748, NM(180), SITE(73456), nullptr, uint32_t(0)); });
(void)({ const Value t110749 = c2_54071; ({ const Value t110750[] = {Value((num(x_54072) - (0.5 * num(m3_54074)))), Value((num(y_54073) - (1.6 * num(m3_54074)))), Value((1.0 * num(m3_54074))), Value((0.75 * num(m3_54074)))}; invoke(t110749, NM(245), SITE(73457), t110750, uint32_t(4)); }); });
(void)({ const Value t110751 = c2_54071; invoke(t110751, NM(182), SITE(73458), nullptr, uint32_t(0)); });
(void)({ const Value t110752 = c2_54071; invoke(t110752, NM(184), SITE(73459), nullptr, uint32_t(0)); });
(void)({ const Value t110755 = ({ const Value t110753 = T5_54070; ({ const Value t110754[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t110753, NM(182), SITE(73460), t110754, uint32_t(1)); }); }); set(c2_54071, NM(27), t110755, SITE(73461)); t110755; });
(void)({ const Value t110756 = c2_54071; ({ const Value t110757[] = {Value((num(x_54072) - (0.44 * num(m3_54074)))), Value((num(y_54073) - (1.54 * num(m3_54074)))), Value((0.88 * num(m3_54074))), Value((0.3 * num(m3_54074)))}; invoke(t110756, NM(46), SITE(73462), t110757, uint32_t(4)); }); });
(void)({ const Value t110760 = ({ const Value t110758 = T5_54070; ({ const Value t110759[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t110758, NM(182), SITE(73463), t110759, uint32_t(1)); }); }); set(c2_54071, NM(27), t110760, SITE(73464)); t110760; });
(void)({ const Value t110761 = c2_54071; ({ const Value t110762[] = {Value((num(x_54072) - (0.44 * num(m3_54074)))), Value((num(y_54073) - (1.24 * num(m3_54074)))), Value((0.88 * num(m3_54074))), Value((0.33 * num(m3_54074)))}; invoke(t110761, NM(46), SITE(73465), t110762, uint32_t(4)); }); });
(void)({ const Value t110763 = K_54068; ({ const Value t110764[] = {add(get(q2_54069, NM(78), SITE(73466)), Value(1.1)), get(q2_54069, NM(139), SITE(73467)), ({ Obj* t110765 = object(5); copyInto(t110765, ({ const Value t110766 = K_54068; ({ const Value t110767[] = {get(q2_54069, NM(141), SITE(73468))}; invoke(t110766, NM(379), SITE(73469), t110767, uint32_t(1)); }); })); t110765->put(NM(144), TX(107)); t110765->put(NM(145), Value((-1.0))); t110765->put(NM(104), Value(2.0)); t110765->put(NM(105), TX(6657)); Value{t110765}; })}; invoke(t110763, NM(157), SITE(73470), t110764, uint32_t(3)); }); });
return undefined;
}
// race 16172
Value w7973(const Call& c) { (void)c;     Value K_54075 = c[0]; Value q2_54076 = c[1]; Value T5_54077 = c[2]; 
{ double j_54078 = 0.0;
for (; (j_54078 < 9.0); (j_54078 = (j_54078 + 1.0))) {
(void)({ const Value t110769 = K_54075; ({ const Value t110770[] = {({ Value t110771 = get(q2_54076, NM(78), SITE(73471)); add(t110771, Value(((j_54078 - 4.0) * 1.5))); }), get(q2_54076, NM(139), SITE(73472)), ({ Obj* t110772 = object(4); copyInto(t110772, ({ const Value t110773 = K_54075; ({ const Value t110774[] = {({ Value t110775 = get(q2_54076, NM(141), SITE(73473)); add(t110775, Value(j_54078)); })}; invoke(t110773, NM(379), SITE(73474), t110774, uint32_t(1)); }); })); t110772->put(NM(144), ((Jmod(({ double t110781 = ({ Value t110778 = get(K_54075, NM(154), SITE(73475)); (num(t110778) * (1.0 + (0.6 * num(({ const Value t110776 = T5_54077; ({ const Value t110777[] = {Value((40.0 + j_54078))}; invoke(t110776, NM(158), SITE(73476), t110777, uint32_t(1)); }); }))))); }); (t110781 + (9.0 * num(({ const Value t110779 = T5_54077; ({ const Value t110780[] = {Value((50.0 + j_54078))}; invoke(t110779, NM(158), SITE(73477), t110780, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1291) : TX(70))); t110772->put(NM(145), Value((truthy(double(i32(j_54078) & i32(1.0))) ? 1.0 : (-1.0)))); t110772->put(NM(164), Value(((Jmod(j_54078, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t110772}; })}; invoke(t110769, NM(157), SITE(73478), t110770, uint32_t(3)); }); });
} }
(void)({ Value t110783 = ({ Value t110782 = get(T5_54077, NM(7), SITE(73479)); add(t110782, Value((7.0 * num(get(T5_54077, NM(265), SITE(73480)))))); }); Value t110784 = get(T5_54077, NM(8), SITE(73481)); f249(K_54075, t110783, t110784, get(T5_54077, NM(265), SITE(73482)), 3.0, Value(1.0)); });
(void)({ double t110786 = ({ Value t110785 = get(T5_54077, NM(7), SITE(73483)); (num(t110785) - (8.0 * num(get(T5_54077, NM(265), SITE(73484))))); }); Value t110787 = get(T5_54077, NM(8), SITE(73485)); f249(K_54075, Value(t110786), t110787, get(T5_54077, NM(265), SITE(73486)), 3.0, Value(2.0)); });
return undefined;
}
// slew 18052
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55101 = c[0]; Value r_55102 = c[1]; Value s2_55103 = c[2]; 
for (Walk t113740(listed({Value((-30.0)), Value(6.0)})); t113740.next();) { Value a2_55104 = t113740.now();
{
double d_55105 = (less(({ const Value t113741[] = {s2_55103, a2_55104}; call(G.hash_260, undefined, t113741, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_55106 = ({ Value t113743 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t113743, double(i32((num(({ const Value t113742[] = {Value(2.0)}; call(r_55102, undefined, t113742, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_55107 = (0.9 + (0.25 * num(({ const Value t113744[] = {s2_55103, a2_55104, Value(1.0)}; call(G.hash_260, undefined, t113744, uint32_t(3)); }))));
(void)({ const Value t113745 = P15_55101; ({ const Value t113746[] = {listed({listed({listed({Value((num(a2_55104) - 4.0)), Value(0.0)}), listed({Value((num(a2_55104) - 2.0)), Value(14.0)})}), listed({listed({add(a2_55104, Value(4.0)), Value(0.0)}), listed({add(a2_55104, Value(2.0)), Value(14.0)})})}), q2_55106, Value(Jmax(1.2, (1.2 * num(get(P15_55101, NM(265), SITE(75249))))))}; invoke(t113745, NM(276), SITE(75250), t113746, uint32_t(3)); }); });
(void)({ const Value t113747 = P15_55101; ({ const Value t113748[] = {Value((num(a2_55104) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_55106}; invoke(t113747, NM(113), SITE(75251), t113748, uint32_t(5)); }); });
(void)({ const Value t113749 = P15_55101; ({ const Value t113750[] = {listed({listed({add(a2_55104, Value((d_55105 * 3.0))), Value(19.0)}), listed({add(a2_55104, Value((d_55105 * (3.0 + (30.0 * std::cos(u_55107)))))), Value((19.0 + (34.0 * std::sin(u_55107))))})}), listed({listed({add(a2_55104, Value((d_55105 * 5.0))), Value(17.0)}), listed({add(a2_55104, Value((d_55105 * (3.6 + (30.0 * std::cos(u_55107)))))), Value((18.0 + (34.0 * std::sin(u_55107))))})}), Value(7.0), q2_55106, Value(0.8)}; invoke(t113749, NM(286), SITE(75252), t113750, uint32_t(5)); }); });
(void)({ const Value t113751 = P15_55101; ({ const Value t113752[] = {listed({listed({listed({add(a2_55104, Value((d_55105 * (3.0 + (30.0 * std::cos(u_55107)))))), Value((19.0 + (34.0 * std::sin(u_55107))))}), listed({add(a2_55104, Value((d_55105 * (3.0 + (30.0 * std::cos(u_55107)))))), Value(11.0)})})}), get(P15_55101, NM(269), SITE(75253)), Value(0.8)}; invoke(t113751, NM(276), SITE(75254), t113752, uint32_t(3)); }); });
}
}
(void)({ const Value t113753 = P15_55101; ({ const Value t113754[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t113753, NM(96), SITE(75255), t113754, uint32_t(8)); }); });
(void)({ const Value t113755 = P15_55101; ({ const Value t113756[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_55103, made(SHAPE(460), {Value(0.5)})}; invoke(t113755, NM(284), SITE(75256), t113756, uint32_t(10)); }); });
return undefined;
}
// lanterns 19804
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value K_55794 = c[0]; Value q2_55795 = c[1]; Value T5_55796 = c[2]; 
Value doy_55797 = ({ const Value t115388[] = {K_55794}; call(G.doyOf_468, undefined, t115388, uint32_t(1)); }); bool nov_55798 = (less(doy_55797, Value(304.0), 1) && less(doy_55797, Value(322.0), 0)); Value g_55799 = ({ const Value t115389[] = {K_55794, Value(60.0), Value(0.8), Value((num(({ const Value t115390 = T5_55796; ({ const Value t115391[] = {Value(1.0)}; invoke(t115390, NM(158), SITE(76326), t115391, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115389, uint32_t(4)); });
if ((!nov_55798 && !truthy(({ const Value t115392[] = {K_55794}; call(G.out_781, undefined, t115392, uint32_t(1)); })))) {
return undefined;
}
if ((nov_55798 && less(get(get(K_55794, NM(192), SITE(76327)), NM(378), SITE(76328)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_55800 = f139(K_55794, ({ Obj* t115393 = object(3); copyInto(t115393, T5_55796); t115393->put(NM(7), element(({ const Value t115394 = T5_55796; ({ const Value t115395[] = {({ Value t115396 = get(q2_55795, NM(78), SITE(76329)); add(t115396, get(g_55799, NM(7), SITE(76330))); })}; invoke(t115394, NM(54), SITE(76331), t115395, uint32_t(1)); }); }), 0.0)); t115393->put(NM(8), element(({ const Value t115397 = T5_55796; ({ const Value t115398[] = {({ Value t115399 = get(q2_55795, NM(78), SITE(76332)); add(t115399, get(g_55799, NM(7), SITE(76333))); })}; invoke(t115397, NM(54), SITE(76334), t115398, uint32_t(1)); }); }), 1.0)); Value{t115393}; }), undefined);
{ double e_55801 = 0.0;
for (; (e_55801 < 8.0); (e_55801 = (e_55801 + 1.0))) {
{
double a2_55802 = (({ double t115401 = (-num(get(g_55799, NM(145), SITE(76335)))); (t115401 * e_55801); }) * 1.05);
(void)({ const Value t115402 = K_55794; ({ const Value t115403[] = {add(({ Value t115404 = get(q2_55795, NM(78), SITE(76336)); add(t115404, get(g_55799, NM(7), SITE(76337))); }), Value(a2_55802)), get(q2_55795, NM(139), SITE(76338)), ((Jmod(e_55801, 4.0) == 0.0) ? ({ Obj* t115405 = object(3); copyInto(t115405, ({ const Value t115406 = K_55794; ({ const Value t115407[] = {({ Value t115408 = get(q2_55795, NM(141), SITE(76339)); add(t115408, Value(e_55801)); })}; invoke(t115406, NM(379), SITE(76340), t115407, uint32_t(1)); }); })); t115405->put(NM(142), Value(({ double t115409 = (num(get(g_55799, NM(111), SITE(76341))) * 4.4); (t115409 + e_55801); }))); t115405->put(NM(145), get(g_55799, NM(145), SITE(76342))); Value{t115405}; }) : ({ const Value t115410[] = {K_55794, ({ Value t115411 = get(q2_55795, NM(141), SITE(76343)); add(t115411, Value(e_55801)); }), made(SHAPE(1363), {Value(({ double t115412 = (num(get(g_55799, NM(111), SITE(76344))) * 6.0); (t115412 + e_55801); })), get(g_55799, NM(145), SITE(76345)), (nov_55798 ? ({ 0.0; undefined; }) : TX(81)), ({ Value t115413 = listed({TX(6660), TX(1293), TX(6717)}); element(t115413, Jmod(e_55801, 3.0)); }), Value((nov_55798 ? 3.0 : 1.0)), ({ Value t115414 = listed({TX(6746), TX(559), TX(6747)}); element(t115414, Jmod(e_55801, 3.0)); })})}; call(G.kids_469, undefined, t115410, uint32_t(3)); }))}; invoke(t115402, NM(157), SITE(76346), t115403, uint32_t(3)); }); });
if (truthy(({ const bool t115415 = nov_55798; !t115415 ? Value(t115415) : Value(Jmod(e_55801, 4.0)); }))) {
{
double lx2_55803 = (a2_55802 + (num(get(g_55799, NM(145), SITE(76347))) * 0.5));
(void)({ const Value t115416 = P15_55800; ({ const Value t115417[] = {listed({listed({listed({Value((lx2_55803 - (num(get(g_55799, NM(145), SITE(76348))) * 0.2))), Value(0.9)}), listed({Value(lx2_55803), Value(1.25)}), listed({Value(lx2_55803), Value(1.0)})})}), get(P15_55800, NM(269), SITE(76349)), Value(0.7)}; invoke(t115416, NM(276), SITE(76350), t115417, uint32_t(3)); }); });
{
Value q1_55804 = ({ Value t115418 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t115418, Jmod(e_55801, 3.0)); }); Value on13_55805 = ({ const Value t115419 = get(K_55794, NM(192), SITE(76351)); ({ const Value t115420[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t115419, NM(132), SITE(76352), t115420, uint32_t(4)); }); });
(void)({ const Value t115421 = P15_55800; ({ const Value t115422[] = {Value(lx2_55803), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t115421, NM(289), SITE(76353), t115422, uint32_t(6)); }); });
(void)({ const Value t115423 = P15_55800; ({ const Value t115424[] = {Value(lx2_55803), Value(0.85), Value(0.17), (less(on13_55805, Value(0.02), 1) ? ({ const Value t115425 = K_55794; ({ const Value t115426[] = {({ const Value t115427 = K_55794; ({ const Value t115428[] = {({ const Value t115429 = get(K_55794, NM(192), SITE(76354)); ({ const Value t115430[] = {q1_55804}; invoke(t115429, NM(297), SITE(76355), t115430, uint32_t(1)); }); }), ({ const Value t115431 = K_55794; ({ const Value t115432[] = {q1_55804, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t115431, NM(264), SITE(76356), t115432, uint32_t(3)); }); }), on13_55805}; invoke(t115427, NM(264), SITE(76357), t115428, uint32_t(3)); }); })}; invoke(t115425, NM(263), SITE(76358), t115426, uint32_t(1)); }); }) : q1_55804), Value(false)}; invoke(t115423, NM(262), SITE(76359), t115424, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// species 20100
Value w8262(const Call& c) { (void)c;     Value r_55901 = c[0]; 
return (less(r_55901, Value(0.74), 0) ? listed({TX(119), Value(13.0), Value(25.0)}) : (less(r_55901, Value(0.93), 0) ? listed({TX(91), Value(11.0), Value(19.0)}) : listed({TX(97), Value(1.5), Value(3.5)})));
}
// draw 22900
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value x_56235 = c[0]; Value w_56236 = c[1]; Value h4_56237 = c[2]; Value r_56238 = c[3]; 
(void)({ const Value t116130 = TX(6786); set(x_56235, NM(27), t116130, SITE(76646)); t116130; });
(void)({ const Value t116131 = x_56235; ({ const Value t116132[] = {Value(0.0), Value(0.0), w_56236, h4_56237}; invoke(t116131, NM(46), SITE(76647), t116132, uint32_t(4)); }); });
(void)({ const Value t116133[] = {x_56235, w_56236, h4_56237, r_56238, listed({TX(6787), TX(6788), TX(6789), TX(6790)}), Value(26.0), Value(0.35)}; call(G.cloudy_914, undefined, t116133, uint32_t(7)); });
{ double i_56239 = 0.0;
for (; (i_56239 < 150.0); (i_56239 = (i_56239 + 1.0))) {
{
Value t_56240 = call(r_56238, undefined, nullptr, uint32_t(0)); double X_56241 = (num(w_56236) * num(t_56240)); double Y_56242 = ({ double t116137 = (num(h4_56237) * (0.62 - (0.3 * num(t_56240)))); (t116137 + ({ double t116136 = ({ double t116135 = (num(h4_56237) * 0.3); (t116135 * (num(call(r_56238, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t116136 * num(call(r_56238, undefined, nullptr, uint32_t(0)))); })); }); double R5_56243 = (num(h4_56237) * (0.05 + (0.16 * num(call(r_56238, undefined, nullptr, uint32_t(0)))))); Value g_56244 = ({ const Value t116138 = x_56235; ({ const Value t116139[] = {Value(X_56241), Value(Y_56242), Value(0.0), Value(X_56241), Value(Y_56242), Value(R5_56243)}; invoke(t116138, NM(44), SITE(76648), t116139, uint32_t(6)); }); });
(void)({ const Value t116140 = g_56244; ({ const Value t116141[] = {Value(0.0), TX(6791)}; invoke(t116140, NM(45), SITE(76649), t116141, uint32_t(2)); }); });
(void)({ const Value t116142 = g_56244; ({ const Value t116143[] = {Value(1.0), TX(6792)}; invoke(t116142, NM(45), SITE(76650), t116143, uint32_t(2)); }); });
(void)({ const Value t116144 = g_56244; set(x_56235, NM(27), t116144, SITE(76651)); t116144; });
(void)({ const Value t116145 = x_56235; ({ const Value t116146[] = {Value((X_56241 - R5_56243)), Value((Y_56242 - R5_56243)), Value((2.0 * R5_56243)), Value((2.0 * R5_56243))}; invoke(t116145, NM(46), SITE(76652), t116146, uint32_t(4)); }); });
}
} }
{ double i_56245 = 0.0;
for (; (i_56245 < 520.0); (i_56245 = (i_56245 + 1.0))) {
{
(void)({ const double t116148 = (0.3 + (0.7 * num(call(r_56238, undefined, nullptr, uint32_t(0))))); set(x_56235, NM(30), Value(t116148), SITE(76653)); t116148; });
(void)({ const Value t116150 = ({ Value t116149 = listed({TX(383), TX(6793), TX(6794)}); element(t116149, Jmod(i_56245, 3.0)); }); set(x_56235, NM(27), t116150, SITE(76654)); t116150; });
double s2_56246 = ((Jpow(num(call(r_56238, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t116151 = x_56235; invoke(t116151, NM(180), SITE(76655), nullptr, uint32_t(0)); });
(void)({ const Value t116152 = x_56235; ({ const Value t116153[] = {Value((num(call(r_56238, undefined, nullptr, uint32_t(0))) * num(w_56236))), Value((num(call(r_56238, undefined, nullptr, uint32_t(0))) * num(h4_56237))), Value(s2_56246), Value(0.0), Value(7.0)}; invoke(t116152, NM(196), SITE(76656), t116153, uint32_t(5)); }); });
(void)({ const Value t116154 = x_56235; invoke(t116154, NM(182), SITE(76657), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t116155 = 1.0; set(x_56235, NM(30), Value(t116155), SITE(76658)); t116155; });
return undefined;
}
// function 23285
Value w8396(const Call& c) { (void)c;     Value q2_56410 = c[0]; 
return ({ const Value t116478 = ({ const Value t116476 = q2_56410; ({ const Value t116477[] = {TX(1)}; invoke(t116476, NM(20), SITE(76807), t116477, uint32_t(1)); }); }); ({ const Value t116479[] = {global(NM(597), SITE(76808))}; invoke(t116478, NM(16), SITE(76809), t116479, uint32_t(1)); }); });
}
// in 29338
Value w8549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56861 = c[0]; Value b_56862 = c[1]; 
return add(a2_56861, Value(({ double t117513 = (num(b_56862) - num(a2_56861)); (t117513 * num(({ const Value t117512 = self; invoke(t117512, NM(1305), SITE(77582), nullptr, uint32_t(0)); }))); })));
}
// function 29879
Value w8611(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57168 = c.fn->held_()[0]; const Value v_57169 = c.fn->held_()[1];  Value o2_57183 = c[0]; 
return Value((((less(get(o2_57183, NM(145), SITE(78523)), Value(0.0), 0) && !truthy(get(o2_57183, NM(553), SITE(78524)))) && less(get(o2_57183, NM(78), SITE(78525)), s2_57168, 1)) && ({ double t118401 = (num(get(o2_57183, NM(78), SITE(78526))) - num(s2_57168)); (t118401 < ({ double t118400 = G.FAR_1114; (t118400 + (num(v_57169) * 0.3)); })); })));
}
// near13 29951
double f8619(Value o_57234, Value M7_57207) { 
return (num(({ Value t118540 = get(o_57234, NM(59), SITE(78657)); add(t118540, get(M7_57207, NM(59), SITE(78658))); })) / 2.0);
}
// halts 30079
Value w8630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57272 = c[0]; Value back5_57273 = c[1]; Value R5_57274 = c[2]; Value time_57275 = c[3]; 
Value T5_57276 = get(self, NM(562), SITE(78777)); Value w_57277 = get(T5_57276, NM(4), SITE(78778)); Value l_57278 = ({ const Value t118637 = ({ const Value t118635 = w_57277; ({ const Value t118636[] = {Value((num(s2_57272) - num(back5_57273))), add(s2_57272, R5_57274), TX(230)}; invoke(t118635, NM(75), SITE(78779), t118636, uint32_t(3)); }); }); set(self, NM(204), t118637, SITE(78780)); t118637; }); Value out10_57279 = Value(array());
for (Walk t118638(l_57278); t118638.next();) { Value i_57280 = t118638.now();
{
const Value t118639 = listOf(f23(i_57280, time_57275, get(w_57277, NM(79), SITE(78781)))); Value c2_57281 = element(t118639, 0.0); Value left_57282 = element(t118639, 1.0);
Value F7_57283 = ({ const Value t118640 = get(self, NM(499), SITE(78782)); ({ const Value t118641[] = {get(i_57280, NM(78), SITE(78783))}; invoke(t118640, NM(197), SITE(78784), t118641, uint32_t(1)); }); });
if (!truthy(F7_57283)) {
{
if (less(get(get(self, NM(499), SITE(78785)), NM(198), SITE(78786)), Value(30.0), 1)) {
(void)({ const Value t118642 = get(self, NM(499), SITE(78787)); invoke(t118642, NM(199), SITE(78788), nullptr, uint32_t(0)); });
}
(void)({ const Value t118643 = get(self, NM(499), SITE(78789)); ({ const Value t118644[] = {get(i_57280, NM(78), SITE(78790)), (F7_57283 = construct(global(NM(483), SITE(78791)), nullptr, uint32_t(0)))}; invoke(t118643, NM(200), SITE(78792), t118644, uint32_t(2)); }); });
}
}
if (equal(c2_57281, TX(44))) {
{
(void)({ const Value t118645 = F7_57283; invoke(t118645, NM(199), SITE(78793), nullptr, uint32_t(0)); });
(void)({ const bool t118646 = false; set(F7_57283, NM(24), Value(t118646), SITE(78794)); t118646; });
continue;
}
}
if (!truthy(get(F7_57283, NM(24), SITE(78795)))) {
{
(void)({ const bool t118647 = true; set(F7_57283, NM(24), Value(t118647), SITE(78796)); t118647; });
for (Walk t118648(get(T5_57276, NM(204), SITE(78797))); t118648.next();) { Value o_57284 = t118648.now();
{
double x_57285 = ({ double t118651 = (({ double t118650 = ({ Value t118649 = get(i_57280, NM(78), SITE(78798)); (num(t118649) - num(get(o_57284, NM(78), SITE(78799)))); }); (t118650 * num(get(o_57284, NM(145), SITE(78800)))); }) - 7.5); (t118651 - (num(get(o_57284, NM(59), SITE(78801))) / 2.0)); });
if (((x_57285 > (-2.0)) && (((({ Value t118652 = get(o_57284, NM(188), SITE(78802)); (num(t118652) * num(get(o_57284, NM(188), SITE(78803)))); }) / 2.0) / Jmax(0.1, (x_57285 - 1.0))) > 2.6))) {
(void)({ const Value t118653 = F7_57283; ({ const Value t118654[] = {o_57284}; invoke(t118653, NM(241), SITE(78804), t118654, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t118655 = out10_57279; ({ const Value t118656[] = {made(SHAPE(1411), {get(i_57280, NM(78), SITE(78805)), Value(1.0), Value(true), Value(true), F7_57283, Value(true), left_57282})}; invoke(t118655, NM(2), SITE(78806), t118656, uint32_t(1)); }); });
}
}
return out10_57279;
}
// turn 30277
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57323 = c[0]; 
Value T5_57324 = get(self, NM(562), SITE(78933));
for (Walk t118785(get(T5_57324, NM(204), SITE(78934))); t118785.next();) { Value o_57325 = t118785.now();
if ((!truthy(get(o_57325, NM(553), SITE(78935))) && (std::fabs(({ Value t118786 = get(o_57325, NM(78), SITE(78936)); (num(t118786) - num(get(T5_57324, NM(78), SITE(78937)))); })) < 190.0))) {
{
(void)f742(T5_57324, o_57325, dt_57323);
(void)({ Value t118788 = get(o_57325, NM(773), SITE(78939)); ({ const Value t118787 = get(T5_57324, NM(154), SITE(78938)); set(t118788, NM(54), t118787, SITE(78940)); t118787; }); });
}
}
}
(void)({ Value t118792 = ({ const Value t118790 = T5_57324; Value t118789 = get(t118790, NM(773), SITE(78941)); if (!truthy(t118789)) { t118789 = Value(object()); set(t118790, NM(773), t118789, SITE(78942)); } t118789; }); Value t118793 = get(T5_57324, NM(78), SITE(78943)); Value t118794 = get(({ const Value t118791[] = {T5_57324}; call(G.mine2_1126, undefined, t118791, uint32_t(1)); }), NM(8), SITE(78944)); f741(t118792, t118793, t118794, Value(1.0), (0.28 * num(get(T5_57324, NM(59), SITE(78945)))), dt_57323, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// asphalt 30497
Value w8667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57466 = c[0]; Value W9_57467 = c[1]; 
Value w_57468 = get(get(self, NM(562), SITE(79220)), NM(4), SITE(79221)); double X_57469 = (({ Value t119068 = get(o_57466, NM(145), SITE(79222)); (num(t119068) * num(get(o_57466, NM(188), SITE(79223)))); }) * Jmin(num(W9_57467), 4.0)); Value l_57470 = listed({({ const Value t119069 = w_57468; ({ const Value t119070[] = {get(o_57466, NM(78), SITE(79224))}; invoke(t119069, NM(147), SITE(79225), t119070, uint32_t(1)); }); }), ({ const Value t119071 = w_57468; ({ const Value t119072[] = {add(get(o_57466, NM(78), SITE(79226)), Value((X_57469 / 2.0)))}; invoke(t119071, NM(147), SITE(79227), t119072, uint32_t(1)); }); }), ({ const Value t119073 = w_57468; ({ const Value t119074[] = {add(get(o_57466, NM(78), SITE(79228)), Value(X_57469))}; invoke(t119073, NM(147), SITE(79229), t119074, uint32_t(1)); }); })});
double lo_57471 = 0.0; double hi_57472 = 99.0; bool rail3_57473 = false;
for (Walk t119075(l_57470); t119075.next();) { Value q3_57475 = t119075.now();
{
(void)(lo_57471 = ({ double t119077 = lo_57471; Jmax(t119077, num(({ const Value t119076[] = {q3_57475}; call(G.nearOf_274, undefined, t119076, uint32_t(1)); }))); }));
(void)(hi_57472 = ({ double t119079 = hi_57472; Jmin(t119079, num(({ const Value t119078[] = {q3_57475}; call(G.farOf_275, undefined, t119078, uint32_t(1)); }))); }));
if (less(get(q3_57475, NM(535), SITE(79230)), Value(0.02), 1)) {
(void)(rail3_57473 = true);
}
}
}
if (rail3_57473) {
for (Walk t119080(l_57470); t119080.next();) { Value q3_57476 = t119080.now();
if (less(get(o_57466, NM(145), SITE(79231)), Value(0.0), 1)) {
(void)(hi_57472 = ({ double t119083 = hi_57472; Jmin(t119083, (({ double t119082 = G.OURS_265; (t119082 + ({ double t119081 = G.LANE_264; (t119081 * (num(get(q3_57476, NM(146), SITE(79232))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_57471 = ({ double t119085 = lo_57471; Jmax(t119085, (num(({ const Value t119084[] = {q3_57476}; call(G.base_271, undefined, t119084, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_57474 = element(l_57470, 0.0);
return made(SHAPE(1416), {Value(lo_57471), Value(hi_57472), Value(rail3_57473), q2_57474, Value((num(({ double t119089 = ({ double t119087 = G.OURS_265; (t119087 + ({ double t119086 = G.LANE_264; (t119086 * (num(get(q2_57474, NM(146), SITE(79233))) - 1.0)); })); }); add(Value(t119089), ({ const Value t119088[] = {q2_57474}; call(G.base_271, undefined, t119088, uint32_t(1)); })); })) / 2.0))});
}
// lane 30681
Value w8692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57603 = c[0]; 
(void)({ const Value t119358 = null; set(self, NM(164), t119358, SITE(79453)); t119358; });
(void)({ const Value t119359 = x_57603; set(self, NM(204), t119359, SITE(79454)); t119359; });
return undefined;
}
// add 31640
Value w8772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58063 = c[0]; Value dir_58064 = c[1]; Value p_58065 = c[2]; Value lane3_58066 = c[3]; Value art2_58067 = c[4]; Value who3_58068 = c[5]; Value prep_58069 = c[6]; 
const Value t120745 = listOf(({ const Value t120744 = who3_58068; truthy(t120744) ? t120744 : ({ const Value t120742 = self; ({ const Value t120743[] = {p_58065}; invoke(t120742, NM(1063), SITE(80922), t120743, uint32_t(1)); }); }); })); Value k0_58070 = element(t120745, 0.0); Value f3_58071 = element(t120745, 2.0); Value load_58072 = element(t120745, 3.0); Value own9_58073 = ({ const Value t120747 = ({ const bool t120746 = equal(Value(kindOf(k0_58070)), TX(1839)); !t120746 ? Value(t120746) : art2_58067; }); !truthy(t120747) ? t120747 : element(get(art2_58067, NM(1437), SITE(80923)), k0_58070); }); Value k_58074 = (truthy(own9_58073) ? k0_58070 : (equal(Value(kindOf(k0_58070)), TX(1839)) ? element(G.PLAIN3_1164, k0_58070) : k0_58070)); Value rear2_58075 = (equal(k_58074, TX(141)) ? element(({ const Value t120748[] = {({ const Value t120749 = get(get(self, NM(562), SITE(80924)), NM(2865), SITE(80925)); truthy(t120749) ? t120749 : G.TRAILERS_1176; }), ({ const Value t120750 = self; invoke(t120750, NM(1305), SITE(80926), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t120748, uint32_t(2)); }), 0.0) : (equal(k_58074, TX(640)) ? ({ Value t120752 = listed({TX(2133), TX(6906), TX(2131), TX(6907)}); element(t120752, double(i32((num(({ const Value t120751 = self; invoke(t120751, NM(1305), SITE(80927), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_58076 = (truthy(own9_58073) ? lengthOf(own9_58073, SITE(80928)) : get(f704(k_58074, rear2_58075), NM(59), SITE(80929))); bool slow5_58077 = ((equal(k_58074, TX(2048)) || equal(k_58074, TX(1881))) || equal(k_58074, TX(1882))); bool lit7_58078 = less(get(self, NM(224), SITE(80930)), Value(0.3), 1); bool wet7_58079 = (less(get(p_58065, NM(134), SITE(80931)), Value(0.3), 1) || less(get(p_58065, NM(135), SITE(80932)), Value(2.0), 0)); bool moto2_58080 = equal(get(p_58065, NM(439), SITE(80933)), TX(206)); Value q__58081 = ({ const Value t120753 = get(self, NM(4), SITE(80934)); ({ const Value t120754[] = {s2_58063}; invoke(t120753, NM(147), SITE(80935), t120754, uint32_t(1)); }); }); Value N8_58082 = ({ const Value t120755[] = {q__58081, dir_58064}; call(G.lanesOf_276, undefined, t120755, uint32_t(2)); });
if (truthy(({ const Value t120763 = ({ const Value t120760 = ({ const Value t120756 = G.FARM2_1157; ({ const Value t120757[] = {k_58074}; invoke(t120756, NM(58), SITE(80936), t120757, uint32_t(1)); }); }); !truthy(t120760) ? t120760 : ({ const Value t120758 = self; ({ const Value t120759[] = {s2_58063, dir_58064}; invoke(t120758, NM(2866), SITE(80937), t120759, uint32_t(2)); }); }); }); !truthy(t120763) ? t120763 : Value(({ Value t120762 = ({ const Value t120761 = self; invoke(t120761, NM(1305), SITE(80938), nullptr, uint32_t(0)); }); less(t120762, Value(G.TWOS_1163), 1); })); }))) {
return null;
}
if (((slow5_58077 && moto2_58080) || (equal(k_58074, TX(2048)) && (wet7_58079 || (lit7_58078 && less(({ const Value t120764 = self; invoke(t120764, NM(1305), SITE(80939), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_58083 = get(get(self, NM(562), SITE(80940)), NM(297), SITE(80941)); Value q0_58084 = ({ const Value t120768 = ({ Value t120766; t120766 = ({ const Value t120767 = get(get(self, NM(562), SITE(80942)), NM(1160), SITE(80943)); if (t120767.none()) goto L120765; element(t120767, k_58074); }); L120765: t120766; }); truthy(t120768) ? t120768 : element(G.COAT_1072, k_58074); }); Value paint4_58085 = (truthy(({ const Value t120774 = global(NM(175), SITE(80948)); ({ const Value t120775[] = {q0_58084}; invoke(t120774, NM(1504), SITE(80949), t120775, uint32_t(1)); }); })) ? element(q0_58084, double(i32(({ Value t120770 = ({ const Value t120769 = self; invoke(t120769, NM(1305), SITE(80944), nullptr, uint32_t(0)); }); (num(t120770) * num(lengthOf(q0_58084, SITE(80945)))); })) | i32(0.0))) : ({ const Value t120773 = q0_58084; truthy(t120773) ? t120773 : element(c2_58083, double(i32(({ Value t120772 = ({ const Value t120771 = self; invoke(t120771, NM(1305), SITE(80946), nullptr, uint32_t(0)); }); (num(t120772) * num(lengthOf(c2_58083, SITE(80947)))); })) | i32(0.0))); })); Value o_58086 = made(SHAPE(1429), {k_58074, rear2_58075, Value(!!truthy(own9_58073)), dir_58064, s2_58063, len2_58076, Value((num(f3_58071) * (1.0 + ((slow5_58077 ? 0.1 : 0.13) * (num(({ const Value t120776 = self; invoke(t120776, NM(1305), SITE(80950), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_58066, paint4_58085, (equal(k_58074, TX(640)) ? TX(587) : element(c2_58083, double(i32(({ Value t120778 = ({ const Value t120777 = self; invoke(t120777, NM(1305), SITE(80951), nullptr, uint32_t(0)); }); (num(t120778) * num(lengthOf(c2_58083, SITE(80952)))); })) | i32(0.0)))), (truthy(({ const Value t120783 = ({ const Value t120781 = ({ const Value t120779 = G.CAMP_1071; ({ const Value t120780[] = {k_58074}; invoke(t120779, NM(58), SITE(80953), t120780, uint32_t(1)); }); }); !truthy(t120781) ? t120781 : get(get(self, NM(562), SITE(80954)), NM(636), SITE(80955)); }); !truthy(t120783) ? t120783 : Value(less(({ const Value t120782 = self; invoke(t120782, NM(1305), SITE(80956), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6908) : null), ({ const Value t120784 = G.CAMP_1071; ({ const Value t120785[] = {k_58074}; invoke(t120784, NM(58), SITE(80957), t120785, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t120786 = self; invoke(t120786, NM(1305), SITE(80958), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(80959)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t120787 = self; invoke(t120787, NM(1305), SITE(80960), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__58081, Value(0.0)});
(void)({ Value t120788 = get(self, NM(562), SITE(80961)); f734(o_58086, k0_58070, t120788, get(self, NM(565), SITE(80962))); });
(void)({ const Value t120790 = ({ const Value t120789 = element(G.VOICE_1075, k0_58070); truthy(t120789) ? t120789 : Value(0.0); }); set(o_58086, NM(1395), t120790, SITE(80963)); t120790; });
if (truthy(prep_58069)) {
(void)({ const Value t120791[] = {o_58086}; call(prep_58069, undefined, t120791, uint32_t(1)); });
} else {
if (truthy(({ const Value t120792 = self; ({ const Value t120793[] = {o_58086}; invoke(t120792, NM(2867), SITE(80964), t120793, uint32_t(1)); }); }))) {
{
{ double n3_58088 = 0.0;
for (; truthy(({ const bool t120797 = ((n3_58088 < 6.0) && !truthy(own9_58073)); !t120797 ? Value(t120797) : ({ const Value t120795 = self; ({ const Value t120796[] = {o_58086}; invoke(t120795, NM(2867), SITE(80965), t120796, uint32_t(1)); }); }); })); (n3_58088 = (n3_58088 + 1.0))) {
(void)({ const Value t120805 = ({ Value t120804 = (truthy(({ const Value t120798 = global(NM(175), SITE(80966)); ({ const Value t120799[] = {q0_58084}; invoke(t120798, NM(1504), SITE(80967), t120799, uint32_t(1)); }); })) ? q0_58084 : c2_58083); element(t120804, double(i32(({ Value t120803 = ({ const Value t120800 = self; invoke(t120800, NM(1305), SITE(80968), nullptr, uint32_t(0)); }); (num(t120803) * num(lengthOf((truthy(({ const Value t120801 = global(NM(175), SITE(80969)); ({ const Value t120802[] = {q0_58084}; invoke(t120801, NM(1504), SITE(80970), t120802, uint32_t(1)); }); })) ? q0_58084 : c2_58083), SITE(80971)))); })) | i32(0.0))); }); set(o_58086, NM(297), t120805, SITE(80972)); t120805; });
} }
if (truthy(({ const Value t120809 = ({ const Value t120806 = own9_58073; truthy(t120806) ? t120806 : Value(less(len2_58076, Value(5.6), 1)); }); !truthy(t120809) ? t120809 : ({ const Value t120807 = self; ({ const Value t120808[] = {o_58086}; invoke(t120807, NM(2867), SITE(80973), t120808, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_58087 = ({ const Value t120815 = load_58072; truthy(t120815) ? t120815 : (equal(Value(kindOf(get(get(self, NM(562), SITE(80979)), NM(1475), SITE(80980)))), TX(125)) ? ({ const Value t120810 = get(self, NM(562), SITE(80974)); ({ const Value t120811[] = {k_58074, get(self, NM(577), SITE(80975))}; invoke(t120810, NM(1475), SITE(80976), t120811, uint32_t(2)); }); }) : ({ Value t120813; t120813 = ({ const Value t120814 = get(get(self, NM(562), SITE(80977)), NM(1475), SITE(80978)); if (t120814.none()) goto L120812; element(t120814, k_58074); }); L120812: t120813; })); });
if (truthy(({ const Value t120818 = L3_58087; !truthy(t120818) ? t120818 : Value(({ Value t120817 = ({ const Value t120816 = self; invoke(t120816, NM(1305), SITE(80981), nullptr, uint32_t(0)); }); less(t120817, element(L3_58087, 1.0), 0); })); }))) {
(void)({ const Value t120821 = element(({ const Value t120819[] = {element(L3_58087, 0.0), ({ const Value t120820 = self; invoke(t120820, NM(1305), SITE(80982), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t120819, uint32_t(2)); }), 0.0); set(o_58086, NM(738), t120821, SITE(80983)); t120821; });
}
(void)({ const Value t120824 = ({ const Value t120822 = self; ({ const Value t120823[] = {o_58086, s2_58063}; invoke(t120822, NM(2821), SITE(80984), t120823, uint32_t(2)); }); }); set(o_58086, NM(188), t120824, SITE(80985)); t120824; });
for (Walk t120825(({ const Value t120829 = ({ Value t120827; t120827 = ({ const Value t120828 = get(self, NM(73), SITE(80986)); if (t120828.none()) goto L120826; get(t120828, NM(204), SITE(80987)); }); L120826: t120827; }); truthy(t120829) ? t120829 : Value(array()); })); t120825.next();) { Value i_58089 = t120825.now();
{
double x_58090 = ((num(get(i_58089, NM(78), SITE(80988))) - num(s2_58063)) * num(dir_58064));
if (truthy(({ const bool t120836 = ((x_58090 > 0.0) && (x_58090 < ((({ Value t120830 = get(o_58086, NM(188), SITE(80989)); (num(t120830) * num(get(o_58086, NM(188), SITE(80990)))); }) / 4.0) + 25.0))); !t120836 ? Value(t120836) : ({ Value t120832; t120832 = ({ const Value t120835 = ({ const Value t120833 = get(get(self, NM(73), SITE(80991)), NM(499), SITE(80992)); ({ const Value t120834[] = {get(i_58089, NM(78), SITE(80993))}; invoke(t120833, NM(197), SITE(80994), t120834, uint32_t(1)); }); }); if (t120835.none()) goto L120831; get(t120835, NM(24), SITE(80995)); }); L120831: t120832; }); }))) {
return null;
}
}
}
if ((((less(N8_58082, Value(2.0), 1) && !truthy(lane3_58066)) && !truthy(get(o_58086, NM(755), SITE(80996)))) && less(({ const Value t120837 = self; invoke(t120837, NM(1305), SITE(80997), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t120838 = (lane3_58066 = Value(1.0)); set(o_58086, NM(549), t120838, SITE(80998)); t120838; });
}
if (less(lane3_58066, N8_58082, 3)) {
(void)({ const Value t120839 = (lane3_58066 = Value((num(N8_58082) - 1.0))); set(o_58086, NM(549), t120839, SITE(80999)); t120839; });
}
(void)({ const Value t120842 = ({ const Value t120840 = self; ({ const Value t120841[] = {o_58086, lane3_58066, q__58081}; invoke(t120840, NM(476), SITE(81000), t120841, uint32_t(3)); }); }); set(o_58086, NM(54), t120842, SITE(81001)); t120842; });
(void)({ const Value t120843 = get(o_58086, NM(188), SITE(81002)); set(o_58086, NM(2384), t120843, SITE(81003)); t120843; });
if (!truthy(({ const Value t120844 = self; ({ const Value t120845[] = {o_58086}; invoke(t120844, NM(2823), SITE(81004), t120845, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t120846 = less(N8_58082, Value(2.0), 0); t120846 ? Value(t120846) : lane3_58066; }))) {
return null;
}
(void)({ const double t120847 = 1.0; set(o_58086, NM(549), Value(t120847), SITE(81005)); t120847; });
(void)({ const Value t120850 = ({ const Value t120848 = self; ({ const Value t120849[] = {o_58086, Value(1.0), q__58081}; invoke(t120848, NM(476), SITE(81006), t120849, uint32_t(3)); }); }); set(o_58086, NM(54), t120850, SITE(81007)); t120850; });
if (!truthy(({ const Value t120851 = self; ({ const Value t120852[] = {o_58086}; invoke(t120851, NM(2823), SITE(81008), t120852, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_58074, TX(1492))) {
{
(void)({ const Value t120857 = ({ const Value t120856 = ({ const Value t120853[] = {o_58086, get(self, NM(204), SITE(81009))}; call(G.again2_857, undefined, t120853, uint32_t(2)); }); truthy(t120856) ? t120856 : ({ const Value t120854[] = {o_58086, ({ const Value t120855 = get(p_58065, NM(130), SITE(81010)); truthy(t120855) ? t120855 : Value(equal(get(p_58065, NM(439), SITE(81011)), TX(61))); })}; call(G.stray_856, undefined, t120854, uint32_t(2)); }); }); set(o_58086, NM(1597), t120857, SITE(81012)); t120857; });
(void)({ const Value t120862 = ({ const Value t120861 = ({ const bool t120859 = equal(get(get(get(self, NM(4), SITE(81013)), NM(79), SITE(81014)), NM(50), SITE(81015)), TX(79)); !t120859 ? Value(t120859) : ({ const Value t120858[] = {o_58086}; call(G.straw2_858, undefined, t120858, uint32_t(1)); }); }); !truthy(t120861) ? t120861 : Value(equal(({ const Value t120860[] = {get(self, NM(4), SITE(81016)), s2_58063}; call(G.peopleAt_338, undefined, t120860, uint32_t(2)); }), TX(1150))); }); set(o_58086, NM(104), t120862, SITE(81017)); t120862; });
}
}
if (truthy(({ const Value t120863 = G.FARM2_1157; ({ const Value t120864[] = {k_58074}; invoke(t120863, NM(58), SITE(81018), t120864, uint32_t(1)); }); }))) {
(void)({ Value t120866 = get(self, NM(1473), SITE(81019)); ({ const Value t120865 = s2_58063; put(t120866, Value((less(dir_58064, Value(0.0), 1) ? 0.0 : 1.0)), t120865); t120865; }); });
}
(void)({ const Value t120867 = get(self, NM(204), SITE(81020)); ({ const Value t120868[] = {o_58086}; invoke(t120867, NM(2), SITE(81021), t120868, uint32_t(1)); }); });
return o_58086;
}
// P4 32677
Value w8823(const Call& c) { (void)c;     Value t_58515 = c[0]; 
return ({ const Value t122495[] = {t_58515}; construct(global(NM(397), SITE(83043)), t122495, uint32_t(1)); });
}
// wave 33071
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value t_58577 = c[0]; 
return made(SHAPE(119), {listed({Value((0.2 + (0.1 * num(({ const Value t122582[] = {Value((num(t_58577) * 9.0))}; call(G.sin2_1192, undefined, t122582, uint32_t(1)); }))))), Value(0.46)}), G.E_1206});
}
// lick 33081
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value t_58583 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t122590[] = {Value((num(t_58583) * 3.0))}; call(G.sin2_1192, undefined, t122590, uint32_t(1)); })))))}), G.E_1206, Value((0.08 * num(({ const Value t122591[] = {Value((num(t_58583) * 3.0))}; call(G.sin2_1192, undefined, t122591, uint32_t(1)); }))))});
}
// sit 33116
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value t_58605 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t122626[] = {Value((num(t_58605) * 0.5))}; call(G.sin2_1192, undefined, t122626, uint32_t(1)); }))))});
}
// heavy 33198
Value w8904(const Call& c) { (void)c;      
return made(SHAPE(934), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// read 33210
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value t_58667 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t122734[] = {Value((num(t_58667) * 0.7))}; call(G.sin2_1192, undefined, t122734, uint32_t(1)); })))))});
}
// scratch 33240
Value w8934(const Call& c) { Globals& G = *now_; (void)c;     Value t_58689 = c[0]; 
return made(SHAPE(1469), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t122768[] = {Value((num(t_58689) * 13.0))}; call(G.sin2_1192, undefined, t122768, uint32_t(1)); })))))}), G.E_1206, Value(0.12), Value(0.02)});
}
// function 37856
Value w9117(const Call& c) { (void)c;     Value u_59338 = c[0]; 
return Value((!equal(get(u_59338, NM(164), SITE(83871)), TX(964)) && !equal(get(u_59338, NM(164), SITE(83872)), TX(967))));
}
// function 37856
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value u_59339 = c[0]; 
return made(SHAPE(233), {({ Value t123973 = get(u_59339, NM(7), SITE(83873)); add(t123973, Value((num(get(u_59339, NM(4), SITE(83874))) / 2.0))); }), get(G.IN_1397, NM(653), SITE(83875)), get(u_59339, NM(164), SITE(83876))});
}
// function 46676
Value w9529(const Call& c) { (void)c;     Value S37_60827 = c[0]; 
return get(S37_60827, NM(326), SITE(88714));
}
// function 46684
Value w9535(const Call& c) { (void)c;   const Value H6_60833 = c.fn->held_()[0];  Value p_60846 = c[0]; 
return element(element(H6_60833, get(p_60846, NM(50), SITE(88799))), 0.0);
}
// blanket 47120
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K_61238 = c[0]; Value a2_61239 = c[1]; Value x_61240 = c[2]; Value y_61241 = c[3]; Value m3_61242 = c[4]; Value t_61243 = c[5]; 
Value P15_61244 = ({ const Value t131090[] = {K_61238, a2_61239, x_61240, y_61241, m3_61242}; call(G.pen2_1554, undefined, t131090, uint32_t(5)); });
(void)({ const Value t131091 = P15_61244; ({ const Value t131092[] = {Value(0.0), Value(0.01), ({ const Value t131093 = get(a2_61239, NM(198), SITE(89290)); truthy(t131093) ? t131093 : Value(1.1); }), Value(0.055), ({ const Value t131094[] = {({ const Value t131095 = get(a2_61239, NM(171), SITE(89291)); truthy(t131095) ? t131095 : TX(1543); })}; call(t_61243, undefined, t131094, uint32_t(1)); })}; invoke(t131091, NM(278), SITE(89292), t131092, uint32_t(5)); }); });
return undefined;
}
// blown 48949
Value w9720(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6699;
}
// function 49465
Value w9877(const Call& c) { (void)c;   const Value b_62295 = c.fn->held_()[0]; const Value u_62296 = c.fn->held_()[1]; const Value c2_62287 = c.fn->held_()[2]; Box* i_62293 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_62289 = num(c.fn->held_()[4]);  Value v_62299 = c[0]; Value k_62300 = c[1]; 
return ({ Value t133301 = add(v_62299, Value(((num(element(b_62295, k_62300)) - num(v_62299)) * num(u_62296)))); add(t133301, Value((0.02 * ({ double t133300 = ({ Value t133299 = add(v_62299, element(b_62295, k_62300)); (num(t133299) - num(element(element(c2_62287, Jmod((num(add(i_62293->v, Value(n3_62289))) - 1.0), n3_62289)), k_62300))); }); (t133300 - num(element(element(c2_62287, Jmod(num(add(i_62293->v, Value(2.0))), n3_62289)), k_62300))); })))); });
}
// function 50075
Value w9943(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62766 = c.fn->held_()[0]; const Value ph_62764 = c.fn->held_()[1]; const double d_62768 = num(c.fn->held_()[2]);  Value x_62772 = c[0]; Value y_62773 = c[1]; 
double a2_62774 = 0.0;
Value m3_62775 = ({ const Value t134020[] = {({ double t134021 = (num(x_62772) * 0.8); add(Value(t134021), element(element(l_62766, 0.0), 5.0)); }), Value(({ double t134022 = (num(y_62773) * 0.8); (t134022 + (num(ph_62764) * 0.012)); }))}; call(G.fb_1632, undefined, t134020, uint32_t(2)); }); Value m22_62776 = ({ const Value t134023[] = {Value((num(x_62772) * 1.9)), ({ double t134024 = (num(y_62773) * 1.9); add(Value(t134024), element(element(l_62766, 0.0), 5.0)); })}; call(G.fb_1632, undefined, t134023, uint32_t(2)); });
for (Walk t134025(l_62766); t134025.next();) { const Value t134026 = listOf(t134025.now()); Value hx7_62777 = element(t134026, 0.0); Value hy2_62778 = element(t134026, 1.0); Value L3_62779 = element(t134026, 2.0); Value drop4_62780 = element(t134026, 3.0); Value w_62781 = element(t134026, 4.0); Value s2_62782 = element(t134026, 5.0); Value k_62783 = element(t134026, 6.0);
{
double t_62784 = (((num(x_62772) - num(hx7_62777)) * d_62768) / num(L3_62779));
if (((t_62784 < (-0.16)) || (t_62784 > 1.05))) {
continue;
}
double p_62785 = Jmax(0.0, t_62784); double yc_62786 = ({ double t134027 = (num(hy2_62778) - ((num(drop4_62780) * (1.0 - std::exp(((-1.7) * p_62785)))) / 0.82)); (t134027 + ((t_62784 < 0.1) ? (((((0.5 * (0.1 - t_62784)) * (0.1 - t_62784)) * 8.0) * num(w_62781)) * 6.0) : 0.0)); }); double W_2_62787 = (num(w_62781) * ((1.0 - (0.1 * p_62785)) + ((0.9 * p_62785) * p_62785))); double v_62788 = (({ double t134028 = (num(y_62773) - yc_62786); (t134028 + (0.03 * num(m3_62775))); }) / W_2_62787);
if (((v_62788 < (-2.6)) || (v_62788 > 3.4))) {
continue;
}
Value th2_62789 = ({ const Value t134029[] = {add(Value((t_62784 * 0.13)), s2_62782), Value((({ double t134030 = ((v_62788 * 0.17) + (0.05 * num(m22_62776))); (t134030 + (num(s2_62782) * 0.713)); }) + 0.31))}; call(G.fb_1632, undefined, t134029, uint32_t(2)); }); double tuft3_62790 = std::exp((-Jpow(((t_62784 - 0.02) / 0.11), 2.0))); Value up6_62791 = ((v_62788 > 0.0) ? ({ const Value t134031[] = {Value(0.85), Value(0.3), Value(tuft3_62790)}; call(G.mix3_257, undefined, t134031, uint32_t(3)); }) : Value(1.5)); double e_62792 = ({ double t134035 = ({ double t134033 = std::exp((((-v_62788) * v_62788) * num(up6_62791))); (t134033 * num(({ const Value t134032[] = {Value(t_62784), Value((-0.16)), Value(0.03)}; call(G.ease_259, undefined, t134032, uint32_t(3)); }))); }); (t134035 * (1.0 - num(({ const Value t134034[] = {Value((t_62784 + (0.2 * num(m3_62775)))), Value(0.42), Value(1.02)}; call(G.ease_259, undefined, t134034, uint32_t(3)); })))); });
(void)(a2_62774 = ({ double t134039 = a2_62774; (t134039 + ({ double t134038 = (num(k_62783) * e_62792); (t134038 * num(({ const Value t134036[] = {Value(({ double t134037 = (0.4 + (1.25 * num(th2_62789))); (t134037 + ((1.1 * tuft3_62790) * num(add(Value(0.7), m22_62776)))); }))}; call(G.clamp4_256, undefined, t134036, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1634 = Value((1.0 - std::exp(((-1.6) * a2_62774)))));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.2 * (1.0 - num(G.A_1634)))));
return undefined;
}
// make6 50856
Value w9993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_63113 = c.fn->held_()[0]; const Value cw_63114 = c.fn->held_()[1]; const Value ch2_63115 = c.fn->held_()[2]; const Value seed2_63116 = c.fn->held_()[3]; const Value p_63117 = c.fn->held_()[4];  Value key8_63124 = c[0]; Value ph_63125 = c[1]; 
Value q3_63126 = made(SHAPE(1601), {key8_63124, kind3_63113, cw_63114, ch2_63115, seed2_63116, p_63117, null, null, ph_63125, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t134535 = G.LOOK5_1683; element(t134535, element(G.KIN2_1684, kind3_63113)); })});
(void)({ const Value t134536 = get(self, NM(467), SITE(91085)); ({ const Value t134537[] = {key8_63124, q3_63126}; invoke(t134536, NM(200), SITE(91086), t134537, uint32_t(2)); }); });
return q3_63126;
}
// mmh 51451
Value w10005(const Call& c) { Globals& G = *now_; (void)c;     Value r_63214 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t134839[] = {r_63214}; call(G.clamp4_256, undefined, t134839, uint32_t(1)); })), 2.6)));
}
// bin 52463
Value w10088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63604 = c[0]; Value e_63605 = c[1]; Value c2_63606 = c[2]; Value P15_63607 = c[3]; Value t_63608 = c[4]; 
(void)({ const Value t136232 = c2_63606; ({ const Value t136233[] = {Value(0.0), Value(0.45)}; invoke(t136232, NM(201), SITE(92668), t136233, uint32_t(2)); }); });
(void)({ const Value t136234 = c2_63606; ({ const Value t136235[] = {Value(({ double t136236 = ((-num(t_63608)) * 3.4); (t136236 * Jsign(num(get(e_63605, NM(2998), SITE(92669))))); }))}; invoke(t136234, NM(650), SITE(92670), t136235, uint32_t(1)); }); });
(void)({ const Value t136237 = self; ({ const Value t136238[] = {c2_63606, ({ const Value t136239[] = {({ Value t136240 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t136240, double(i32((num(get(e_63605, NM(1132), SITE(92671))) * 4.0)) | i32(0.0))); })}; call(P15_63607, undefined, t136239, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_63608) * 8.0)))))}; invoke(t136237, NM(3003), SITE(92672), t136238, uint32_t(4)); }); });
return undefined;
}
// funnel 53109
Value w10136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63855 = c[0]; 
Value q2_63856 = get(get(get(self, NM(4), SITE(93435)), NM(437), SITE(93436)), NM(2971), SITE(93437));
if ((!truthy(q2_63856) || less(get(q2_63856, NM(569), SITE(93438)), Value(0.01), 0))) {
return undefined;
}
const Value t137210 = K_63855; needObject(t137210); Value c2_63857 = get(t137210, NM(160), SITE(93439)); Value css12_63858 = get(t137210, NM(263), SITE(93440)); Value mixc17_63859 = get(t137210, NM(264), SITE(93441)); Value L3_63860 = get(t137210, NM(192), SITE(93442)); Value box10_63861 = get(t137210, NM(113), SITE(93443)); Value time_63862 = get(t137210, NM(154), SITE(93444)); Value WHITE34_63863 = get(t137210, NM(1162), SITE(93445)); Value z_63864 = get(q2_63856, NM(139), SITE(93446)); double m3_63865 = ({ Value t137211 = get(K_63855, NM(202), SITE(93447)); (num(t137211) / num(add(z_63864, get(K_63855, NM(314), SITE(93448))))); }); Value G17_63866 = ({ const Value t137212 = self; ({ const Value t137213[] = {K_63855, get(q2_63856, NM(114), SITE(93449)), z_63864}; invoke(t137212, NM(392), SITE(93450), t137213, uint32_t(3)); }); }); double H6_63867 = Jmax(430.0, ((({ Value t137216 = ({ const Value t137214 = K_63855; ({ const Value t137215[] = {G17_63866, z_63864}; invoke(t137214, NM(324), SITE(93451), t137215, uint32_t(2)); }); }); (num(t137216) - num(get(box10_63861, NM(8), SITE(93452)))); }) + 30.0) / m3_63865)); double tip2_63870 = (H6_63867 * Jpow((1.0 - num(get(q2_63856, NM(569), SITE(93453)))), 1.4)); double slim4_63871 = (1.0 - (0.72 * num(get(q2_63856, NM(370), SITE(93454))))); Value x02_63873 = ({ const Value t137217 = K_63855; ({ const Value t137218[] = {get(q2_63856, NM(114), SITE(93455)), z_63864}; invoke(t137217, NM(323), SITE(93456), t137218, uint32_t(2)); }); });
if ((less(x02_63873, Value((num(get(box10_63861, NM(7), SITE(93457))) - (260.0 * m3_63865))), 0) || less(x02_63873, add(get(K_63855, NM(327), SITE(93458)), Value((260.0 * m3_63865))), 1))) {
return undefined;
}
Value air_63874 = ({ const Value t137219[] = {Value((num(({ const Value t137220 = K_63855; ({ const Value t137221[] = {z_63864}; invoke(t137220, NM(319), SITE(93459), t137221, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_256, undefined, t137219, uint32_t(1)); }); Value cloud2_63875 = ({ const Value t137222[] = {({ const Value t137223[] = {({ const Value t137224[] = {get(L3_63860, NM(13), SITE(93460)), get(L3_63860, NM(79), SITE(93461)), Value(0.34)}; call(mixc17_63859, undefined, t137224, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_63860, NM(293), SITE(93462)))))}; call(mixc17_63859, undefined, t137223, uint32_t(3)); }), get(L3_63860, NM(303), SITE(93463)), Value((num(air_63874) * 0.7))}; call(mixc17_63859, undefined, t137222, uint32_t(3)); }); Value soil_63876 = ({ const Value t137225[] = {({ const Value t137226[] = {get(K_63855, NM(392), SITE(93464)), ({ const Value t137227 = L3_63860; ({ const Value t137228[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t137227, NM(297), SITE(93465), t137228, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_63859, undefined, t137226, uint32_t(3)); }), get(L3_63860, NM(303), SITE(93466)), air_63874}; call(mixc17_63859, undefined, t137225, uint32_t(3)); }); double N8_63877 = 44.0; Value hs_63878 = ({ const Value t137229 = global(NM(175), SITE(93467)); ({ const Value t137230[] = {made(SHAPE(12), {Value((N8_63877 + 1.0))}), Value(function(w10140, "", 2, {Value(tip2_63870), Value(H6_63867), Value(N8_63877)}, 2))}; invoke(t137229, NM(131), SITE(93468), t137230, uint32_t(2)); }); }); Value y12_63880 = f10138(Value(H6_63867), K_63855, G17_63866, z_63864); Value y02_63881 = f10138(Value(tip2_63870), K_63855, G17_63866, z_63864);
(void)({ const Value t137231 = c2_63857; invoke(t137231, NM(35), SITE(93469), nullptr, uint32_t(0)); });
(void)({ const Value t137232 = TX(91); set(c2_63857, NM(177), t137232, SITE(93470)); t137232; });
{
double R5_63895 = (420.0 * m3_63865);
(void)({ const Value t137233 = get(self, NM(188), SITE(93471)); ({ const Value t137234[] = {c2_63857, f10137(Value(H6_63867), K_63855, q2_63856, time_63862, z_63864), add(y12_63880, Value(4.0)), Value((R5_63895 * 1.5)), Value(((62.0 * m3_63865) + 12.0)), ({ const Value t137235[] = {cloud2_63875, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_63859, undefined, t137235, uint32_t(3)); }), Value(({ double t137237 = (0.9 * num(({ const Value t137236[] = {get(q2_63856, NM(153), SITE(93472)), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t137236, uint32_t(3)); }))); (t137237 * (1.0 - (0.6 * num(get(q2_63856, NM(370), SITE(93473)))))); }))}; invoke(t137233, NM(572), SITE(93474), t137234, uint32_t(7)); }); });
}
double dusty2_63882 = ({ Value t137239 = ({ const Value t137238[] = {get(q2_63856, NM(569), SITE(93475)), Value(0.72), Value(1.0)}; call(G.ease_259, undefined, t137238, uint32_t(3)); }); (num(t137239) * (1.0 - (0.5 * num(get(q2_63856, NM(370), SITE(93476)))))); }); Value swarm_63883 = Value(function(w10143, "swarm", 1, {Value(dusty2_63882), css12_63858, mixc17_63859, L3_63860, air_63874, c2_63857, time_63862, q2_63856, Value(slim4_63871), Value(m3_63865), K_63855, z_63864, G17_63866, self}, 2));
Value foot8_63884 = Value(function(w10144, "foot8", 2, {q2_63856, Value(slim4_63871), time_63862, c2_63857, K_63855, z_63864, Value(m3_63865), soil_63876, Value(dusty2_63882), G17_63866, self}, 2));
(void)({ const Value t137240[] = {Value(false), Value(0.8)}; call(foot8_63884, undefined, t137240, uint32_t(2)); });
(void)({ const Value t137241[] = {Value(false)}; call(swarm_63883, undefined, t137241, uint32_t(1)); });
Value g_63885 = ({ const Value t137242 = c2_63857; ({ const Value t137243[] = {Value(0.0), y12_63880, Value(0.0), add(y02_63881, Value(1.0))}; invoke(t137242, NM(295), SITE(93477), t137243, uint32_t(4)); }); });
(void)({ const Value t137244 = g_63885; ({ const Value t137245[] = {Value(0.0), ({ const Value t137246[] = {cloud2_63875, Value(0.0)}; call(css12_63858, undefined, t137246, uint32_t(2)); })}; invoke(t137244, NM(45), SITE(93478), t137245, uint32_t(2)); }); });
(void)({ const Value t137247 = g_63885; ({ const Value t137248[] = {Value(0.12), ({ const Value t137249[] = {cloud2_63875, Value(0.8)}; call(css12_63858, undefined, t137249, uint32_t(2)); })}; invoke(t137247, NM(45), SITE(93479), t137248, uint32_t(2)); }); });
(void)({ const Value t137250 = g_63885; ({ const Value t137251[] = {Value(0.4), ({ const Value t137252[] = {cloud2_63875, Value(0.97)}; call(css12_63858, undefined, t137252, uint32_t(2)); })}; invoke(t137250, NM(45), SITE(93480), t137251, uint32_t(2)); }); });
(void)({ const Value t137253 = g_63885; ({ const Value t137254[] = {Value(0.78), ({ const Value t137255[] = {({ const Value t137256[] = {cloud2_63875, soil_63876, Value(0.25)}; call(mixc17_63859, undefined, t137256, uint32_t(3)); }), Value(0.95)}; call(css12_63858, undefined, t137255, uint32_t(2)); })}; invoke(t137253, NM(45), SITE(93481), t137254, uint32_t(2)); }); });
(void)({ const Value t137257 = g_63885; ({ const Value t137258[] = {Value(1.0), ({ const Value t137259[] = {({ const Value t137260[] = {cloud2_63875, soil_63876, Value(0.6)}; call(mixc17_63859, undefined, t137260, uint32_t(3)); }), Value(0.9)}; call(css12_63858, undefined, t137259, uint32_t(2)); })}; invoke(t137257, NM(45), SITE(93482), t137258, uint32_t(2)); }); });
(void)f10145(1.2, 1.2, 0.14, g_63885, c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
(void)f10145(1.1, 1.1, 0.3, g_63885, c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
(void)f10145(1.0, 1.0, 1.0, g_63885, c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
{ double i_63932 = 0.0;
for (; (i_63932 < 6.0); (i_63932 = (i_63932 + 1.0))) {
(void)({ double t137263 = (0.45 - (0.24 * i_63932)); f10145(t137263, 0.985, 0.055, ({ const Value t137262[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_63858, undefined, t137262, uint32_t(1)); }), c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866); });
} }
{ double i_63933 = 0.0;
for (; (i_63933 < 5.0); (i_63933 = (i_63933 + 1.0))) {
(void)({ double t137267 = (0.97 - (0.015 * i_63933)); double t137268 = ((-0.1) - (0.17 * i_63933)); f10145(t137267, t137268, 0.05, ({ const Value t137265[] = {({ const Value t137266[] = {get(L3_63860, NM(303), SITE(93483)), WHITE34_63863, Value(0.4)}; call(mixc17_63859, undefined, t137266, uint32_t(3)); })}; call(css12_63858, undefined, t137265, uint32_t(1)); }), c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866); });
} }
(void)({ const double t137269 = 1.0; set(c2_63857, NM(30), Value(t137269), SITE(93484)); t137269; });
{ double i_63934 = 0.0;
for (; (i_63934 < 11.0); (i_63934 = (i_63934 + 1.0))) {
{
const Value t137271 = listOf(f62(time_63862, Value(0.13), Value(i_63934), Value(87.0))); Value u_63935 = element(t137271, 0.0); Value r_63936 = element(t137271, 1.0); Value sh3_63937 = ({ const Value t137272[] = {Value(1.0)}; call(r_63936, undefined, t137272, uint32_t(1)); });
(void)({ const Value t137279 = ({ const Value t137273[] = {(less(sh3_63937, Value(0.5), 0) ? ({ const Value t137274[] = {cloud2_63875, get(L3_63860, NM(303), SITE(93485)), Value(0.5)}; call(mixc17_63859, undefined, t137274, uint32_t(3)); }) : ({ const Value t137275[] = {cloud2_63875, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_63859, undefined, t137275, uint32_t(3)); })), Value(({ double t137278 = (0.16 * num(({ const Value t137276[] = {u_63935, Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t137276, uint32_t(3)); }))); (t137278 * (1.0 - num(({ const Value t137277[] = {u_63935, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t137277, uint32_t(3)); })))); }))}; call(css12_63858, undefined, t137273, uint32_t(2)); }); set(c2_63857, NM(179), t137279, SITE(93486)); t137279; });
(void)({ const double t137282 = Jmax(1.0, ({ double t137281 = ((2.5 + (5.0 * num(({ const Value t137280[] = {Value(2.0)}; call(r_63936, undefined, t137280, uint32_t(1)); })))) * m3_63865); (t137281 * (1.0 + (2.0 * num(u_63935)))); })); set(c2_63857, NM(183), Value(t137282), SITE(93487)); t137282; });
(void)({ const Value t137283 = c2_63857; invoke(t137283, NM(180), SITE(93488), nullptr, uint32_t(0)); });
double h4_63938 = (tip2_63870 + (((H6_63867 * 0.86) - tip2_63870) * num(u_63935)));
if ((h4_63938 < (tip2_63870 + 4.0))) {
continue;
}
double w_63939 = (f10139(Value(h4_63938), q2_63856, slim4_63871, H6_63867, time_63862, tip2_63870) * m3_63865);
{ double e_63940 = 0.0;
for (; (e_63940 <= 6.0); (e_63940 = (e_63940 + 1.0))) {
{
double a2_63941 = (M_PI * (0.06 + ((0.88 * e_63940) / 6.0))); double X_63942 = (num(f10137(Value((h4_63938 + ((34.0 * e_63940) / 6.0))), K_63855, q2_63856, time_63862, z_63864)) - ((std::cos(a2_63941) * w_63939) * 0.93)); Value Y_63943 = add(f10138(Value((h4_63938 + ((34.0 * e_63940) / 6.0))), K_63855, G17_63866, z_63864), Value(((std::sin(a2_63941) * w_63939) * 0.16)));
(void)({ const Value t137285 = c2_63857; const Value t137286 = element(t137285, (truthy(e_63940) ? TX(116) : TX(117))); ({ const Value t137287[] = {Value(X_63942), Y_63943}; call(t137286, t137285, t137287, uint32_t(2)); }); });
}
} }
(void)({ const Value t137288 = c2_63857; invoke(t137288, NM(184), SITE(93489), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137289[] = {Value(true)}; call(swarm_63883, undefined, t137289, uint32_t(1)); });
(void)({ const Value t137290[] = {Value(true), Value(0.9)}; call(foot8_63884, undefined, t137290, uint32_t(2)); });
(void)({ const Value t137291 = get(self, NM(188), SITE(93490)); ({ const Value t137292[] = {c2_63857, ({ const Value t137293 = K_63855; ({ const Value t137294[] = {get(q2_63856, NM(114), SITE(93491)), z_63864}; invoke(t137293, NM(323), SITE(93492), t137294, uint32_t(2)); }); }), Value((num(y02_63881) - (3.0 * m3_63865))), Value(((((num(get(q2_63856, NM(158), SITE(93493))) * 2.4) * slim4_63871) + 34.0) * m3_63865)), Value((((num(get(q2_63856, NM(158), SITE(93494))) * 0.8) + 12.0) * m3_63865)), soil_63876, Value((0.8 * dusty2_63882))}; invoke(t137291, NM(572), SITE(93495), t137292, uint32_t(7)); }); });
(void)({ const Value t137295 = c2_63857; invoke(t137295, NM(40), SITE(93496), nullptr, uint32_t(0)); });
return undefined;
}
// car 54328
Value w10236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64930 = c[0]; Value a2_64931 = c[1]; Value b_64932 = c[2]; Value s2_64933 = c[3]; Value t139040 = c[4]; if (t139040.undef()) t139040 = Value(object()); Value o_64934 = t139040; 
Value x_64935 = get(self, NM(7), SITE(94964));
(void)({ const Value t139041 = x_64935; invoke(t139041, NM(35), SITE(94965), nullptr, uint32_t(0)); });
(void)({ const Value t139042 = x_64935; ({ const Value t139043[] = {a2_64931, b_64932}; invoke(t139042, NM(201), SITE(94966), t139043, uint32_t(2)); }); });
(void)({ const Value t139044 = x_64935; ({ const Value t139045[] = {Value((1.0 / num(get(self, NM(164), SITE(94967))))), Value(((-1.0) / num(get(self, NM(164), SITE(94968)))))}; invoke(t139044, NM(176), SITE(94969), t139045, uint32_t(2)); }); });
(void)({ double t139049 = (num(get(self, NM(164), SITE(94970))) * num(s2_64933)); f626(x_64935, i_64930, Value(0.0), Value(0.0), Value(t139049), ({ Obj* t139046 = object(3); t139046->put(NM(676), Value(false)); copyInto(t139046, o_64934); copyInto(t139046, (({ Value t139048 = get(o_64934, NM(1160), SITE(94972)); !equal(t139048, ({ 0.0; undefined; })); }) ? made(SHAPE(1628), {({ const Value t139047[] = {i_64930, get(o_64934, NM(1160), SITE(94971))}; call(G.paintOf_919, undefined, t139047, uint32_t(2)); })}) : Value(object()))); Value{t139046}; })); });
(void)({ const Value t139050 = x_64935; invoke(t139050, NM(40), SITE(94973), nullptr, uint32_t(0)); });
return undefined;
}
// wallfan 54803
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value p_65098 = c[0]; Value s2_65099 = c[1]; 
(void)({ const Value t139614 = p_65098; ({ const Value t139615[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1723), Value(0.03)}; invoke(t139614, NM(204), SITE(95279), t139615, uint32_t(3)); }); });
(void)({ const Value t139616 = p_65098; ({ const Value t139617[] = {Value(0.0), Value(0.0), Value(0.21), TX(7216), TX(7154), Value(0.012)}; invoke(t139616, NM(143), SITE(95280), t139617, uint32_t(6)); }); });
(void)({ const Value t139618 = p_65098; ({ const Value t139619[] = {Value(0.0), Value(0.0), Value(function(w10281, "", 1, {}, 2)), ({ const Value t139620 = get(s2_65099, NM(126), SITE(95281)); truthy(t139620) ? t139620 : Value(0.0); })}; invoke(t139618, NM(458), SITE(95282), t139619, uint32_t(4)); }); });
for (Walk t139621(listed({Value(0.07), Value(0.14)})); t139621.next();) { Value r_65104 = t139621.now();
(void)({ const Value t139622 = p_65098; ({ const Value t139623[] = {Value(0.0), Value(0.0), r_65104, Value(0.0), Value(G.TAU29_1756), TX(7217), Value(0.006)}; invoke(t139622, NM(196), SITE(95283), t139623, uint32_t(7)); }); });
}
(void)({ const Value t139624 = p_65098; ({ const Value t139625[] = {Value(0.0), Value(0.0), Value(0.035), TX(1723)}; invoke(t139624, NM(143), SITE(95284), t139625, uint32_t(4)); }); });
Value u_65100 = ({ const Value t139626 = get(s2_65099, NM(153), SITE(95285)); truthy(t139626) ? t139626 : Value(0.0); });
(void)({ const Value t139627 = get(p_65098, NM(7), SITE(95286)); invoke(t139627, NM(180), SITE(95287), nullptr, uint32_t(0)); });
(void)({ const Value t139628 = get(p_65098, NM(7), SITE(95288)); ({ const Value t139629[] = {Value(0.04), Value((-0.17))}; invoke(t139628, NM(187), SITE(95289), t139629, uint32_t(2)); }); });
{ double n3_65105 = 1.0;
for (; (n3_65105 < 6.0); (n3_65105 = (n3_65105 + 1.0))) {
(void)({ const Value t139631 = get(p_65098, NM(7), SITE(95290)); ({ const Value t139632[] = {Value((0.04 + (n3_65105 * 0.045))), Value(({ double t139635 = ((-0.17) - (n3_65105 * 0.012)); (t139635 + (({ double t139634 = (std::sin(({ double t139633 = (num(u_65100) * 13.0); (t139633 - (n3_65105 * 1.3)); })) * 0.012); (t139634 * n3_65105); }) * 0.5)); }))}; invoke(t139631, NM(186), SITE(95291), t139632, uint32_t(2)); }); });
} }
(void)({ const Value t139636 = p_65098; ({ const Value t139637[] = {TX(7218), Value(0.014)}; invoke(t139636, NM(269), SITE(95292), t139637, uint32_t(2)); }); });
return undefined;
}
// function 54911
Value w10298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65162 = c[0]; 
return ({ const Value t139813[] = {p2_65162, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139813, uint32_t(5)); });
}
// hump 55165
Value w10332(const Call& c) { (void)c;     Value p_65228 = c[0]; Value G17_65229 = c[1]; Value t139990 = c[2]; if (t139990.undef()) t139990 = Value(0.0); Value pitch_65230 = t139990; Value t139991 = c[3]; if (t139991.undef()) t139991 = Value(0.0); Value j_65231 = t139991; Value t139992 = c[4]; if (t139992.undef()) t139992 = Value(object()); Value o_65232 = t139992; 
if (truthy(get(o_65232, NM(305), SITE(95481)))) {
return undefined;
}
const Value t139993 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_65233 = element(t139993, 0.0); Value hy2_65234 = element(t139993, 1.0); double a2_65235 = (((num(({ const Value t139994 = get(o_65232, NM(1318), SITE(95482)); truthy(t139994) ? t139994 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t139995 = p_65228; ({ const Value t139996[] = {Value(0.0), get(G17_65229, NM(158), SITE(95483)), Value(function(w10335, "", 1, {G17_65229, p_65228, hx7_65233, hy2_65234, Value(a2_65235)}, 2)), pitch_65230}; invoke(t139995, NM(458), SITE(95484), t139996, uint32_t(4)); }); });
return undefined;
}
// stone 55984
Value w10399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65502 = c[0]; 
const Value t140560 = K_65502; needObject(t140560); Value L3_65503 = get(t140560, NM(192), SITE(95855)); Value mixc17_65504 = get(t140560, NM(264), SITE(95856));
return ({ const Value t140561[] = {({ const Value t140562[] = {({ const Value t140563 = L3_65503; ({ const Value t140564[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t140563, NM(297), SITE(95857), t140564, uint32_t(1)); }); }), get(L3_65503, NM(79), SITE(95858)), Value((0.15 * num(get(L3_65503, NM(224), SITE(95859)))))}; call(mixc17_65504, undefined, t140562, uint32_t(3)); }), get(L3_65503, NM(303), SITE(95860)), Value(0.3)}; call(mixc17_65504, undefined, t140561, uint32_t(3)); });
}
// function 57400
Value w10468(const Call& c) { (void)c;   const Value turn6_65822 = c.fn->held_()[0]; const Value X_65824 = c.fn->held_()[1]; const Value paint4_65823 = c.fn->held_()[2];   
return ({ const Value t141149[] = {X_65824, paint4_65823}; call(turn6_65822, undefined, t141149, uint32_t(2)); });
}
// gorge 57661
Value w10473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65834 = c[0]; Value X_65835 = c[1]; Value z_65836 = c[2]; Value side7_65837 = c[3]; 
double id_65838 = double(i32(num(get(b_65834, NM(78), SITE(96270)))) | i32(0.0)); double half6_65839 = ({ double t141180 = (num(get(b_65834, NM(59), SITE(96271))) / 2.0); (t141180 + ((num(z_65836) - 60.0) * 0.06)); });
if (({ double t141182 = std::fabs((num(X_65835) - (num(({ Value t141181 = get(b_65834, NM(78), SITE(96272)); add(t141181, get(b_65834, NM(76), SITE(96273))); })) / 2.0))); (t141182 > (((half6_65839 * 2.3) + (0.5 * num(z_65836))) + 70.0)); })) {
return Value(0.0);
}
double sg_65840 = (less(side7_65837, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65841 = (less(side7_65837, Value(0.0), 1) ? Value((num(z_65836) - 13.0)) : z_65836);
Value T5_65842 = ({ const Value t141184 = self; Value t141183 = get(t141184, NM(3039), SITE(96274)); if (!truthy(t141183)) { t141183 = construct(global(NM(423), SITE(96276)), nullptr, uint32_t(0)); set(t141184, NM(3039), t141183, SITE(96275)); } t141183; }); Value t_65843 = ({ const Value t141185 = T5_65842; ({ const Value t141186[] = {Value(({ double t141187 = ((id_65838 * 2.0) + (less(side7_65837, Value(0.0), 1) ? 1.0 : 0.0)); (t141187 + (truthy(side7_65837) ? 0.0 : 0.5)); }))}; invoke(t141185, NM(197), SITE(96277), t141186, uint32_t(1)); }); });
if (!truthy(t_65843)) {
{
if (less(get(T5_65842, NM(198), SITE(96278)), Value(40.0), 1)) {
(void)({ const Value t141188 = T5_65842; invoke(t141188, NM(199), SITE(96279), nullptr, uint32_t(0)); });
}
(void)({ const Value t141189 = T5_65842; ({ const Value t141190[] = {Value(({ double t141191 = ((id_65838 * 2.0) + (less(side7_65837, Value(0.0), 1) ? 1.0 : 0.0)); (t141191 + (truthy(side7_65837) ? 0.0 : 0.5)); })), (t_65843 = Value(array()))}; invoke(t141189, NM(200), SITE(96280), t141190, uint32_t(2)); }); });
}
}
Value u_65844 = (less(z_65836, Value(400.0), 0) ? z_65836 : Value((400.0 + ((num(z_65836) - 400.0) / 6.0)))); double i_65845 = std::floor(num(u_65844)); Value g0_65846 = ({ const Value t141193 = t_65843; const Value t141194 = Value(i_65845); Value t141192 = element(t141193, t141194); if (!truthy(t141192)) { t141192 = ({ const Value t141195 = self; ({ const Value t141196[] = {b_65834, Value(((i_65845 < 400.0) ? i_65845 : (400.0 + ((i_65845 - 400.0) * 6.0)))), side7_65837}; invoke(t141195, NM(3040), SITE(96281), t141196, uint32_t(3)); }); }); put(t141193, t141194, t141192); } t141192; }); Value g1_65847 = ({ const Value t141198 = t_65843; const Value t141199 = Value((i_65845 + 1.0)); Value t141197 = element(t141198, t141199); if (!truthy(t141197)) { t141197 = ({ const Value t141200 = self; ({ const Value t141201[] = {b_65834, Value((((i_65845 + 1.0) < 400.0) ? (i_65845 + 1.0) : (400.0 + ((i_65845 - 399.0) * 6.0)))), side7_65837}; invoke(t141200, NM(3040), SITE(96282), t141201, uint32_t(3)); }); }); put(t141198, t141199, t141197); } t141197; }); double w_65848 = (num(u_65844) - i_65845); double dx_65849 = ({ double t141204 = (num(X_65835) - (num(({ Value t141202 = get(b_65834, NM(78), SITE(96283)); add(t141202, get(b_65834, NM(76), SITE(96284))); })) / 2.0)); (t141204 - num(({ const Value t141203[] = {element(g0_65846, 0.0), element(g1_65847, 0.0), Value(w_65848)}; call(G.mix3_257, undefined, t141203, uint32_t(3)); }))); }); double e_65850 = ((dx_65849 < 0.0) ? 1.0 : 4.0);
Value wide4_65851 = ({ const Value t141205[] = {element(g0_65846, e_65850), element(g1_65847, e_65850), Value(w_65848)}; call(G.mix3_257, undefined, t141205, uint32_t(3)); }); Value floor9_65852 = ({ const Value t141206[] = {element(g0_65846, (e_65850 + 1.0)), element(g1_65847, (e_65850 + 1.0)), Value(w_65848)}; call(G.mix3_257, undefined, t141206, uint32_t(3)); }); Value pow_65853 = ({ const Value t141207[] = {element(g0_65846, (e_65850 + 2.0)), element(g1_65847, (e_65850 + 2.0)), Value(w_65848)}; call(G.mix3_257, undefined, t141207, uint32_t(3)); }); double n3_65854 = ((1730.0 + ((dx_65849 < 0.0) ? 0.0 : 10.0)) + sg_65840); double lz_65855 = std::log(Jmax(20.0, num(zz_65841))); Value near13_65856 = ({ const Value t141208[] = {zz_65841, Value(32.0), Value(52.0)}; call(G.ease_259, undefined, t141208, uint32_t(3)); }); double t__65857 = (1.0 - ((std::fabs(dx_65849) + ({ Value t141213 = ({ const Value t141209[] = {zz_65841, Value(35.0), Value(42.0)}; call(G.ease_259, undefined, t141209, uint32_t(3)); }); (num(t141213) * ({ double t141212 = (2.8 * num(({ const Value t141210[] = {Value(id_65838), Value((n3_65854 + 18.0)), Value((num(zz_65841) / 13.0))}; call(G.noise_261, undefined, t141210, uint32_t(3)); }))); (t141212 + (1.7 * num(({ const Value t141211[] = {Value(id_65838), Value((n3_65854 + 19.0)), Value((num(zz_65841) / 5.5))}; call(G.noise_261, undefined, t141211, uint32_t(3)); })))); })); })) / num(wide4_65851))); double lip_65858 = ((less(get(b_65834, NM(480), SITE(96286)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(96287)), NM(79), SITE(96288)), NM(50), SITE(96289)), TX(35))) ? 0.0 : ({ double t141219 = ({ double t141218 = ({ Value t141216 = ({ const Value t141214[] = {zz_65841, Value(37.0), Value(43.0)}; call(G.ease_259, undefined, t141214, uint32_t(3)); }); (num(t141216) * (1.0 - num(({ const Value t141215[] = {zz_65841, Value(150.0), Value(230.0)}; call(G.ease_259, undefined, t141215, uint32_t(3)); })))); }); (t141218 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t141217[] = {Value(id_65838), Value((n3_65854 + 20.0)), Value((num(zz_65841) / 10.0))}; call(G.noise_261, undefined, t141217, uint32_t(3)); })))))); }); (t141219 / num(get(b_65834, NM(480), SITE(96285)))); }));
if ((t__65857 <= 0.0)) {
{
double q2_65874 = (1.0 + ((t__65857 * num(wide4_65851)) / 15.0));
return Value(((q2_65874 > 0.0) ? ((lip_65858 * q2_65874) * q2_65874) : 0.0));
}
}
double arm3_65859 = ({ double t141225 = (Jhypot(num(({ const Value t141220[] = {Value(id_65838), Value((n3_65854 + 2.0)), Value(({ double t141223 = ((lz_65855 * 2.9) + (1.5 * num(({ const Value t141221[] = {Value(id_65838), Value((n3_65854 + 11.0)), Value((lz_65855 * 1.35))}; call(G.noise_261, undefined, t141221, uint32_t(3)); })))); (t141223 + (0.22 * num(({ const Value t141222[] = {Value(id_65838), Value((n3_65854 + 3.0)), Value((num(X_65835) / 26.0))}; call(G.noise_261, undefined, t141222, uint32_t(3)); })))); }))}; call(G.noise_261, undefined, t141220, uint32_t(3)); })), 0.16) - 0.16); (t141225 - (0.3 * (1.0 - num(({ const Value t141224[] = {Value(t__65857), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t141224, uint32_t(3)); }))))); }); double r_65860 = (arm3_65859 / (0.21 + (0.12 * t__65857))); double g_65861 = ({ double t141228 = (std::exp(((-r_65860) * r_65860)) * num(near13_65856)); (t141228 * (0.12 + (0.95 * num(({ const Value t141226[] = {({ const Value t141227[] = {Value(id_65838), Value((n3_65854 + 9.0)), Value((lz_65855 * 2.3))}; call(G.noise_261, undefined, t141227, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_259, undefined, t141226, uint32_t(3)); }))))); }); Value v_65862 = ({ const Value t141229[] = {Value(({ double t141230 = (t__65857 + (((((0.42 * g_65861) - (0.06 * num(near13_65856))) * t__65857) * (1.0 - t__65857)) * 2.0)); (t141230 / (1.0 - num(floor9_65852))); }))}; call(G.clamp4_256, undefined, t141229, uint32_t(1)); });
bool dry6_65863 = equal(get(get(get(self, NM(4), SITE(96290)), NM(79), SITE(96291)), NM(50), SITE(96292)), TX(35));
if (((dry6_65863 && less(get(b_65834, NM(480), SITE(96293)), Value(5.0), 1)) && less(near13_65856, Value(0.99), 1))) {
{
double y2_65875 = Jmax(0.0, ({ double t141232 = ((((t__65857 * num(wide4_65851)) * 0.9) + (7.0 * g_65861)) - 1.5); (t141232 + (1.2 * num(({ const Value t141231[] = {Value(id_65838), Value((n3_65854 + 6.0)), Value((num(X_65835) / 14.0)), Value((num(z_65836) / 17.0))}; call(G.noise2_262, undefined, t141231, uint32_t(4)); })))); })); Value D10_65876 = get(b_65834, NM(480), SITE(96294)); double k2_65877 = (0.66 + (0.06 * num(({ const Value t141233[] = {Value(id_65838), Value((n3_65854 + 14.0)), Value((lz_65855 * 5.0))}; call(G.noise_261, undefined, t141233, uint32_t(3)); }))));
double cut3_65878 = ({ double t141240 = ({ double t141235 = (0.46 * num(D10_65876)); Jmin(t141235, (3.0 + (1.6 * num(({ const Value t141234[] = {Value(id_65838), Value((n3_65854 + 20.0)), Value((lz_65855 * 7.0))}; call(G.noise_261, undefined, t141234, uint32_t(3)); }))))); }); (t141240 * num(({ const Value t141236[] = {({ Value t141239 = ({ const Value t141237[] = {Value(id_65838), Value((n3_65854 + 21.0)), Value((lz_65855 * 4.3))}; call(G.noise_261, undefined, t141237, uint32_t(3)); }); add(t141239, Value((0.35 * num(({ const Value t141238[] = {Value(id_65838), Value((n3_65854 + 22.0)), Value((lz_65855 * 15.0))}; call(G.noise_261, undefined, t141238, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_259, undefined, t141236, uint32_t(3)); }))); });
double h5_65879 = ((cut3_65878 * num(({ const Value t141241[] = {Value(y2_65875), Value(0.0), Value(1.3)}; call(G.ease_259, undefined, t141241, uint32_t(3)); }))) + (Jmax(0.0, (y2_65875 - 1.0)) * k2_65877));
if (less(D10_65876, Value(34.0), 1)) {
{
double A3_65881 = (num(D10_65876) * (0.45 + (0.06 * num(({ const Value t141242[] = {Value(id_65838), Value((n3_65854 + 16.0)), Value((lz_65855 * 2.0))}; call(G.noise_261, undefined, t141242, uint32_t(3)); }))))); double bench2_65882 = (9.0 + (5.0 * num(({ const Value t141243[] = {Value(id_65838), Value((n3_65854 + 17.0)), Value((lz_65855 * 4.0))}; call(G.noise_261, undefined, t141243, uint32_t(3)); }))));
if ((h5_65879 > A3_65881)) {
(void)(h5_65879 = ((A3_65881 + (Jmax(0.0, ((y2_65875 - (A3_65881 / k2_65877)) - bench2_65882)) * k2_65877)) + (0.06 * Jmin(bench2_65882, (y2_65875 - (A3_65881 / k2_65877))))));
}
}
}
(void)({ const double t141244 = 0.0; set(self, NM(3041), Value(t141244), SITE(96295)); t141244; });
double q2_65880 = (h5_65879 / num(D10_65876));
return Value(((q2_65880 < 0.86) ? q2_65880 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_65880 - 0.86)) / 0.14)))))));
}
}
double edge5_65864 = (({ double t141245 = (num(v_65862) * num(v_65862)); (t141245 / num(add(v_65862, Value(0.15)))); }) * 1.15);
Value f3_65865 = Value((1.0 - Jpow((1.0 - edge5_65864), num(pow_65853))));
if (less(get(b_65834, NM(480), SITE(96296)), Value((dry6_65863 ? 9.0 : 18.0)), 1)) {
{
double H6_65883 = (dry6_65863 ? 11.0 : 19.0); double T03_65884 = ((dx_65849 < 0.0) ? 7.0 : 14.0); Value s2_65886 = ({ double t141248 = (({ Value t141246 = f3_65865; (num(t141246) * num(get(b_65834, NM(480), SITE(96297)))); }) / H6_65883); add(Value(t141248), ({ const Value t141247[] = {element(g0_65846, T03_65884), element(g1_65847, T03_65884), Value(w_65848)}; call(G.mix3_257, undefined, t141247, uint32_t(3)); })); }); double i2_65887 = std::floor(num(s2_65886)); double u2_65888 = (num(s2_65886) - i2_65887); double k2_65889 = ({ double t141252 = (num(near13_65856) * num((dry6_65863 ? Value((1.0 - num(({ const Value t141249[] = {zz_65841, Value(120.0), Value(210.0)}; call(G.ease_259, undefined, t141249, uint32_t(3)); })))) : ({ const Value t141250[] = {get(b_65834, NM(480), SITE(96298)), Value(18.0), Value(40.0)}; call(G.ease_259, undefined, t141250, uint32_t(3)); })))); (t141252 * (1.0 - num(({ const Value t141251[] = {f3_65865, Value(0.8), Value(0.95)}; call(G.ease_259, undefined, t141251, uint32_t(3)); })))); });
if ((k2_65889 > 0.0)) {
(void)(f3_65865 = ({ Value t141261 = f3_65865; add(t141261, Value(({ double t141260 = (({ double t141259 = (k2_65889 * num(({ const Value t141253[] = {({ const Value t141254[] = {element(g0_65846, f10474(i2_65887, T03_65884)), element(g1_65847, f10474(i2_65887, T03_65884)), Value(w_65848)}; call(G.mix3_257, undefined, t141254, uint32_t(3)); }), ({ const Value t141255[] = {element(g0_65846, f10474((i2_65887 + 1.0), T03_65884)), element(g1_65847, f10474((i2_65887 + 1.0), T03_65884)), Value(w_65848)}; call(G.mix3_257, undefined, t141255, uint32_t(3)); }), ({ const Value t141256[] = {Value(u2_65888), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t141256, uint32_t(3)); })}; call(G.mix3_257, undefined, t141253, uint32_t(3)); }))); (t141259 * (num((dry6_65863 ? ({ const Value t141257[] = {Value(u2_65888), Value(0.32), Value(0.68)}; call(G.ease_259, undefined, t141257, uint32_t(3)); }) : ({ const Value t141258[] = {Value(u2_65888), Value(0.13), Value(0.87)}; call(G.ease_259, undefined, t141258, uint32_t(3)); }))) - u2_65888)); }) * H6_65883); (t141260 / num(get(b_65834, NM(480), SITE(96299)))); }))); }));
}
}
}
double mid5_65866 = ({ double t141262 = (4.0 * num(f3_65865)); (t141262 * (1.0 - num(f3_65865))); });
(void)(f3_65865 = ({ const Value t141263[] = {Value(({ double t141275 = ({ Value t141271 = ({ Value t141267 = f3_65865; add(t141267, Value((mid5_65866 * ({ double t141266 = (0.1 * num(({ const Value t141264[] = {Value(id_65838), Value((n3_65854 + 6.0)), Value((dx_65849 / 12.0)), Value((num(z_65836) / 34.0))}; call(G.noise2_262, undefined, t141264, uint32_t(4)); }))); (t141266 + (0.05 * num(({ const Value t141265[] = {Value(id_65838), Value((n3_65854 + 7.0)), Value((dx_65849 / 9.0)), Value((num(z_65836) / 27.0))}; call(G.noise2_262, undefined, t141265, uint32_t(4)); })))); })))); }); (num(t141271) - ({ double t141270 = ((0.16 * g_65861) * num(({ const Value t141268[] = {v_65862, Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t141268, uint32_t(3)); }))); (t141270 * (1.0 - num(({ const Value t141269[] = {v_65862, Value(0.82), Value(1.0)}; call(G.ease_259, undefined, t141269, uint32_t(3)); })))); })); }); (t141275 - ({ double t141274 = (0.025 * num(add(Value(1.0), ({ const Value t141272[] = {Value(id_65838), Value((n3_65854 + 8.0)), Value((num(X_65835) / 17.0)), Value((num(z_65836) / 23.0))}; call(G.noise2_262, undefined, t141272, uint32_t(4)); })))); (t141274 * num(({ const Value t141273[] = {v_65862, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t141273, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t141263, uint32_t(1)); }));
(void)({ const double t141276 = 0.0; set(self, NM(3041), Value(t141276), SITE(96300)); t141276; });
if (truthy(({ const Value t141278 = ({ const bool t141277 = less(get(b_65834, NM(480), SITE(96301)), Value(18.0), 0); t141277 ? Value(t141277) : get(b_65834, NM(399), SITE(96302)); }); truthy(t141278) ? t141278 : Value(less(near13_65856, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_65865), lip_65858));
}
double some2_65867 = (num(({ const Value t141279[] = {add(({ Value t141282 = ({ const Value t141280[] = {Value(id_65838), Value((n3_65854 + 13.0)), Value(((lz_65855 * 3.1) + 5.0))}; call(G.noise_261, undefined, t141280, uint32_t(3)); }); add(t141282, Value((0.5 * num(({ const Value t141281[] = {Value(id_65838), Value((n3_65854 + 14.0)), Value((lz_65855 * 8.7))}; call(G.noise_261, undefined, t141281, uint32_t(3)); }))))); }), Value((0.8 * (g_65861 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t141279, uint32_t(3)); })) * num(near13_65856)); double out10_65868 = Jmin(14.0, Jmax(0.0, ((num(floor9_65852) * num(wide4_65851)) - 9.0))); Value y_65869 = ({ Value t141287 = ({ double t141285 = ({ double t141283 = (num(wide4_65851) * (1.0 - num(floor9_65852))); (t141283 - (t__65857 * num(wide4_65851))); }); add(Value(t141285), ({ const Value t141284[] = {Value((-26.0)), Value(out10_65868), Value(some2_65867)}; call(G.mix3_257, undefined, t141284, uint32_t(3)); })); }); add(t141287, Value((1.6 * num(({ const Value t141286[] = {Value(id_65838), Value((n3_65854 + 15.0)), Value((num(X_65835) / 9.0)), Value((num(z_65836) / 11.0))}; call(G.noise2_262, undefined, t141286, uint32_t(4)); }))))); });
if (less(y_65869, Value(0.0), 2)) {
return Value(Jmax(num(f3_65865), lip_65858));
}
double h4_65870 = ({ double t141288 = (0.62 * num(y_65869)); (t141288 + ((0.0022 * num(y_65869)) * num(y_65869))); }); double hw_65871 = ({ double t141289 = (1.0 - num(f3_65865)); (t141289 * num(get(b_65834, NM(480), SITE(96303)))); });
if (((h4_65870 <= (hw_65871 - 1.5)) || (h4_65870 > ((0.55 * num(get(b_65834, NM(480), SITE(96304)))) + 6.0)))) {
return Value(Jmax(num(f3_65865), lip_65858));
}
Value k_65872 = ({ const Value t141290[] = {Value((h4_65870 - hw_65871)), Value((-1.5)), Value(2.5)}; call(G.ease_259, undefined, t141290, uint32_t(3)); }); double top3_65873 = (1.0 - num(({ const Value t141291[] = {Value(h4_65870), Value((0.4 * num(get(b_65834, NM(480), SITE(96305))))), Value((0.55 * num(get(b_65834, NM(480), SITE(96306)))))}; call(G.ease_259, undefined, t141291, uint32_t(3)); })));
(void)({ const double t141296 = ({ double t141295 = ({ double t141293 = (num(k_65872) * top3_65873); (t141293 * num(({ const Value t141292[] = {y_65869, Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t141292, uint32_t(3)); }))); }); (t141295 * (1.0 - num(({ const Value t141294[] = {zz_65841, Value(170.0), Value(260.0)}; call(G.ease_259, undefined, t141294, uint32_t(3)); })))); }); set(self, NM(3041), Value(t141296), SITE(96307)); t141296; });
return ((h4_65870 > hw_65871) ? Value((1.0 - ({ Value t141298 = ({ const Value t141297[] = {Value(hw_65871), Value(h4_65870), Value(top3_65873)}; call(G.mix3_257, undefined, t141297, uint32_t(3)); }); (num(t141298) / num(get(b_65834, NM(480), SITE(96308)))); }))) : f3_65865);
}
// shore 57776
Value w10483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65952 = c[0]; Value z_65953 = c[1]; Value h4_65954 = c[2]; 
Value w_65955 = get(self, NM(4), SITE(96375));
if ((({ Value t141405 = get(self, NM(1178), SITE(96376)); equal(t141405, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65952) - num(get(self, NM(1178), SITE(96377))))) > 2000.0))) {
{
(void)({ const Value t141406 = X_65952; set(self, NM(1178), t141406, SITE(96378)); t141406; });
Value l_65956 = ({ const Value t141407 = w_65955; ({ const Value t141408[] = {Value((num(X_65952) - 5200.0)), add(X_65952, Value(5200.0)), TX(204)}; invoke(t141407, NM(75), SITE(96379), t141408, uint32_t(3)); }); });
(void)({ const Value t141411 = ({ const Value t141409 = l_65956; ({ const Value t141410[] = {Value(function(w10484, "", 1, {}, 2))}; invoke(t141409, NM(53), SITE(96380), t141410, uint32_t(1)); }); }); set(self, NM(1612), t141411, SITE(96381)); t141411; });
(void)({ const Value t141414 = ({ const Value t141412 = l_65956; ({ const Value t141413[] = {Value(function(w10485, "", 1, {}, 2))}; invoke(t141412, NM(53), SITE(96382), t141413, uint32_t(1)); }); }); set(self, NM(199), t141414, SITE(96383)); t141414; });
}
}
if (truthy(({ const bool t141415 = less(z_65953, Value(620.0), 0); !t141415 ? Value(t141415) : get(get(w_65955, NM(79), SITE(96384)), NM(996), SITE(96385)); }))) {
for (Walk t141416(get(self, NM(1612), SITE(96386))); t141416.next();) { Value i_65959 = t141416.now();
{
double q2_65960 = (1.0 - num(({ const Value t141417[] = {Value(std::fabs((num(X_65952) - num(get(i_65959, NM(78), SITE(96387)))))), Value(330.0), Value(760.0)}; call(G.ease_259, undefined, t141417, uint32_t(3)); })));
if ((q2_65960 > 0.0)) {
(void)(h4_65954 = ({ const Value t141418[] = {h4_65954, Value(({ Value t141422 = h4_65954; Jmin(num(t141422), ({ double t141421 = (num(({ const Value t141419 = w_65955; ({ const Value t141420[] = {get(i_65959, NM(78), SITE(96388))}; invoke(t141419, NM(42), SITE(96389), t141420, uint32_t(1)); }); })) - 2.2); (t141421 - (num(z_65953) * 0.0155)); })); })), Value(q2_65960)}; call(G.mix3_257, undefined, t141418, uint32_t(3)); }));
}
}
}
}
return h4_65954;
}
// fivetowers 63302
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_66581 = c[0]; Value i_66582 = c[1]; Value T5_66583 = c[2]; 
Value g_66584 = ({ const Value t142832 = K_66581; ({ const Value t142833[] = {Value(0.42), get(T5_66583, NM(265), SITE(97222)), Value(2.2)}; invoke(t142832, NM(34), SITE(97223), t142833, uint32_t(3)); }); }); Value P15_66585 = f139(K_66581, T5_66583, made(SHAPE(1332), {g_66584, Value((less(({ const Value t142834 = T5_66583; ({ const Value t142835[] = {Value(1.0)}; invoke(t142834, NM(158), SITE(97224), t142835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142836[] = {K_66581, P15_66585, Value(190.0), Value(24.0), get(i_66582, NM(137), SITE(97225))}; call(G.scree_2048, undefined, t142836, uint32_t(5)); });
for (Walk t142837(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t142837.next();) { const Value t142838 = listOf(t142837.now()); Value a2_66586 = element(t142838, 0.0); Value w_66587 = element(t142838, 1.0); Value h4_66588 = element(t142838, 2.0);
(void)({ const Value t142839[] = {K_66581, P15_66585, a2_66586, Value((num(w_66587) * (0.9 + (0.3 * num(({ const Value t142840 = T5_66583; ({ const Value t142841[] = {Value(4.0), a2_66586}; invoke(t142840, NM(158), SITE(97226), t142841, uint32_t(2)); }); })))))), Value((num(h4_66588) * (0.85 + (0.3 * num(({ const Value t142842 = T5_66583; ({ const Value t142843[] = {Value(5.0), a2_66586}; invoke(t142842, NM(158), SITE(97227), t142843, uint32_t(2)); }); })))))), add(get(i_66582, NM(137), SITE(97228)), a2_66586)}; call(G.tower2_2047, undefined, t142839, uint32_t(6)); });
}
(void)({ const Value t142844[] = {K_66581, P15_66585, Value(185.0), Value(15.0), add(get(i_66582, NM(137), SITE(97229)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2048, undefined, t142844, uint32_t(6)); });
return undefined;
}
// palewall 63309
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_66589 = c[0]; Value i_66590 = c[1]; Value T5_66591 = c[2]; 
Value g_66592 = ({ const Value t142845 = K_66589; ({ const Value t142846[] = {Value(0.3), get(T5_66591, NM(265), SITE(97230)), Value(3.2)}; invoke(t142845, NM(34), SITE(97231), t142846, uint32_t(3)); }); }); Value P15_66593 = f139(K_66589, T5_66591, made(SHAPE(1332), {g_66592, Value((less(({ const Value t142847 = T5_66591; ({ const Value t142848[] = {Value(1.0)}; invoke(t142847, NM(158), SITE(97232), t142848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_66594 = get(i_66590, NM(137), SITE(97233)); Value l_66595 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_66598 = 0.0;
for (; (e_66598 <= 34.0); (e_66598 = (e_66598 + 1.0))) {
{
double u_66599 = (e_66598 / 34.0);
(void)({ const Value t142850 = l_66595; ({ const Value t142851[] = {listed({Value(((-440.0) + (880.0 * u_66599))), Value(({ double t142854 = ((66.0 + (78.0 * Jpow(std::sin((u_66599 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t142852[] = {h4_66594, Value((60.0 + double(i32(e_66598) >> (u32(1.0) & 31))))}; call(G.hash_260, undefined, t142852, uint32_t(2)); }))))); (t142854 + (16.0 * num(({ const Value t142853[] = {h4_66594, Value((90.0 + e_66598))}; call(G.hash_260, undefined, t142853, uint32_t(2)); })))); }))})}; invoke(t142850, NM(2), SITE(97234), t142851, uint32_t(1)); }); });
}
} }
(void)({ const Value t142855 = l_66595; ({ const Value t142856[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t142855, NM(2), SITE(97235), t142856, uint32_t(2)); }); });
(void)({ const Value t142857 = P15_66593; ({ const Value t142858[] = {l_66595, ({ const Value t142859 = K_66589; ({ const Value t142860[] = {({ const Value t142861 = G.PALE2_2037; ({ const Value t142862[] = {Value(function(w10578, "", 1, {}, 2))}; invoke(t142861, NM(16), SITE(97236), t142862, uint32_t(1)); }); }), Value(0.22)}; invoke(t142859, NM(310), SITE(97237), t142860, uint32_t(2)); }); })}; invoke(t142857, NM(275), SITE(97238), t142858, uint32_t(2)); }); });
Value v_66596 = Value(array());
{ double e_66601 = 0.0;
for (; (e_66601 < 24.0); (e_66601 = (e_66601 + 1.0))) {
{
double a3_66602 = ({ double t142865 = ((-410.0) + (e_66601 * 35.0)); (t142865 + (16.0 * num(({ const Value t142864[] = {h4_66594, Value((130.0 + e_66601))}; call(G.hash_260, undefined, t142864, uint32_t(2)); })))); }); double y_66603 = (30.0 + (60.0 * num(({ const Value t142866[] = {h4_66594, Value((160.0 + e_66601))}; call(G.hash_260, undefined, t142866, uint32_t(2)); }))));
(void)({ const Value t142867 = v_66596; ({ const Value t142868[] = {listed({listed({Value(a3_66602), Value(y_66603)}), listed({Value((a3_66602 + 3.0)), Value(((y_66603 + 26.0) + (26.0 * num(({ const Value t142869[] = {h4_66594, Value((190.0 + e_66601))}; call(G.hash_260, undefined, t142869, uint32_t(2)); })))))})})}; invoke(t142867, NM(2), SITE(97239), t142868, uint32_t(1)); }); });
}
} }
(void)({ const Value t142870 = P15_66593; ({ const Value t142871[] = {v_66596, ({ const Value t142872 = K_66589; ({ const Value t142873[] = {G.BLACK2_461, Value(0.2)}; invoke(t142872, NM(263), SITE(97240), t142873, uint32_t(2)); }); }), Value(0.8)}; invoke(t142870, NM(276), SITE(97241), t142871, uint32_t(3)); }); });
double a2_66597 = (-400.0);
{ double e_66604 = 0.0;
for (; ((a2_66597 < 380.0) && (e_66604 < 9.0)); (e_66604 = (e_66604 + 1.0))) {
{
double u_66605 = ((a2_66597 + 420.0) / 840.0); double w_66606 = (70.0 + (130.0 * Jpow(num(({ const Value t142875 = T5_66591; ({ const Value t142876[] = {Value(7.0), Value(e_66604)}; invoke(t142875, NM(158), SITE(97242), t142876, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t142877[] = {K_66589, P15_66593, Value((a2_66597 + (w_66606 / 2.0))), Value(w_66606), Value(((96.0 + (104.0 * std::sin((u_66605 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t142878 = T5_66591; ({ const Value t142879[] = {Value(8.0), Value(e_66604)}; invoke(t142878, NM(158), SITE(97243), t142879, uint32_t(2)); }); })))))), add(h4_66594, Value((e_66604 * 3.0)))}; call(G.tower2_2047, undefined, t142877, uint32_t(6)); });
(void)(a2_66597 = ({ double t142882 = a2_66597; (t142882 + (((w_66606 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t142880 = T5_66591; ({ const Value t142881[] = {Value(6.0), Value(e_66604)}; invoke(t142880, NM(158), SITE(97244), t142881, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t142883[] = {K_66589, P15_66593, Value(500.0), Value(40.0), add(h4_66594, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2048, undefined, t142883, uint32_t(6)); });
return undefined;
}
// lago 64161
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67108 = c[0]; Value X_67109 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t144335[] = {sd_67108, Value(1421.0), Value((num(X_67109) / 3400.0))}; call(G.noise_261, undefined, t144335, uint32_t(3)); })))));
}
// function 64549
Value w10726(const Call& c) { (void)c;   const Value b_67367 = c.fn->held_()[0]; const Value u_67368 = c.fn->held_()[1];  Value q2_67369 = c[0]; Value i_67370 = c[1]; 
return add(q2_67369, Value(((num(element(b_67367, i_67370)) - num(q2_67369)) * num(u_67368))));
}
// function 65296
Value w10804(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_67704 = c.fn->held_()[0]; const Value down5_67705 = c.fn->held_()[1]; const Value flat11_67706 = c.fn->held_()[2]; const Value tall2_67707 = c.fn->held_()[3];  Value X_67708 = c[0]; Value z_67709 = c[1]; Value base10_67710 = c[2]; Value k_67711 = c[3]; Value sd_67712 = c[4]; 
double off3_67713 = Jmax(0.0, (num(z_67709) - 36.0)); double n3_67714 = ({ double t145470 = ({ double t145468 = (num(({ const Value t145466[] = {sd_67712, k_67711, Value((num(X_67708) / ((num(z_67709) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t145466, uint32_t(3)); })) * 0.6); (t145468 + (num(({ const Value t145467[] = {sd_67712, add(k_67711, Value(40.0)), Value((num(X_67708) / ((num(z_67709) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t145467, uint32_t(3)); })) * 0.28)); }); (t145470 + (num(({ const Value t145469[] = {sd_67712, add(k_67711, Value(80.0)), Value((num(X_67708) / ((num(z_67709) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t145469, uint32_t(3)); })) * 0.12)); }); Value side7_67715 = ({ const Value t145471[] = {Value(((num(({ const Value t145472[] = {sd_67712, Value(610.0), Value((num(X_67708) / 2600.0))}; call(G.noise_261, undefined, t145472, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t145471, uint32_t(3)); }); Value near13_67716 = add(add(base10_67710, Value(({ double t145474 = ((Jmin(off3_67713, 620.0) * num((less(side7_67715, Value(0.0), 1) ? up6_67704 : down5_67705))) * num(side7_67715)); (t145474 * num(({ const Value t145473[] = {Value(off3_67713), Value(0.0), flat11_67706}; call(G.ease_259, undefined, t145473, uint32_t(3)); }))); }))), Value(((off3_67713 * 0.035) * n3_67714)));
if (less(z_67709, Value(500.0), 0)) {
return near13_67716;
}
Value open11_67717 = ({ const Value t145475[] = {({ const Value t145476[] = {sd_67712, add(Value(614.0), k_67711), Value((num(X_67708) / (num(z_67709) * 1.5)))}; call(G.noise_261, undefined, t145476, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_259, undefined, t145475, uint32_t(3)); }); double r_67718 = (1.0 - std::fabs(num(({ const Value t145477[] = {sd_67712, k_67711, Value((num(X_67708) / ((num(z_67709) * 0.55) + 300.0)))}; call(G.noise_261, undefined, t145477, uint32_t(3)); })))); double far7_67719 = ({ Value t145480 = add(base10_67710, Value((({ double t145478 = (num(z_67709) * num(tall2_67707)); (t145478 * (0.28 + (0.72 * num(open11_67717)))); }) * ((0.45 + ((0.55 * r_67718) * r_67718)) + (0.22 * n3_67714))))); (num(t145480) - (less(side7_67715, Value(0.0), 0) ? ({ double t145479 = (num(down5_67705) * 260.0); (t145479 * (-num(side7_67715))); }) : 0.0)); });
return ({ const Value t145481[] = {near13_67716, Value(far7_67719), ({ const Value t145482[] = {Value(std::log(num(z_67709))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_259, undefined, t145482, uint32_t(3)); })}; call(G.mix3_257, undefined, t145481, uint32_t(3)); });
}
// cypress 65568
Value w10816(const Call& c) { (void)c;     Value set8_67737 = c[0]; Value h4_67738 = c[1]; Value S37_67739 = c[2]; 
return ({ const Value t145491[] = {Value(4.0), Value(function(w10817, "", 1, {h4_67738}, 2))}; call(set8_67737, undefined, t145491, uint32_t(2)); });
}
// disc 65761
Value w10843(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_67810 = c.fn->held_()[0]; const Value X_67811 = c.fn->held_()[1]; const Value Y_67812 = c.fn->held_()[2]; const Value m3_67807 = c.fn->held_()[3]; const Value ink2_67808 = c.fn->held_()[4]; const Value x_67805 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value a2_67831 = c[0]; Value b_67832 = c[1]; Value r_67833 = c[2]; Value f3_67834 = c[3]; Value s2_67835 = c[4]; 
(void)({ const Value t145740 = c2_67810; invoke(t145740, NM(180), SITE(99040), nullptr, uint32_t(0)); });
(void)({ const Value t145741 = c2_67810; ({ const Value t145742[] = {f10838(a2_67831, x_67805, m3_67807, dir_67809), Value(f10839(b_67832, y_67806, m3_67807)), Value((num(r_67833) * num(m3_67807))), Value(0.0), Value(G.TAU35_2157)}; invoke(t145741, NM(196), SITE(99041), t145742, uint32_t(5)); }); });
if (truthy(f3_67834)) {
{
(void)({ const Value t145743 = f3_67834; set(c2_67810, NM(27), t145743, SITE(99042)); t145743; });
(void)({ const Value t145744 = c2_67810; invoke(t145744, NM(182), SITE(99043), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67835)) {
{
(void)({ const Value t145745 = ink2_67808; set(c2_67810, NM(179), t145745, SITE(99044)); t145745; });
(void)({ const Value t145746 = c2_67810; invoke(t145746, NM(184), SITE(99045), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 65793
Value w10847(const Call& c) { (void)c;   const Value P15_67852 = c.fn->held_()[0];  const Value t145798 = listOf(c[0]); Value x_67860 = element(t145798, 0.0); Value y_67861 = element(t145798, 1.0); 
return listed({({ const Value t145799 = P15_67852; ({ const Value t145800[] = {x_67860}; invoke(t145799, NM(114), SITE(99077), t145800, uint32_t(1)); }); }), ({ const Value t145801 = P15_67852; ({ const Value t145802[] = {y_67861}; invoke(t145801, NM(271), SITE(99078), t145802, uint32_t(1)); }); })});
}
// motel 66348
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_68026 = c[0]; Value i_68027 = c[1]; Value T5_68028 = c[2]; 
const Value t146027 = T5_68028; needObject(t146027); Value r_68029 = get(t146027, NM(158), SITE(99166)); Value P15_68030 = ({ const Value t146028[] = {K_68026, get(T5_68028, NM(114), SITE(99167)), add(get(T5_68028, NM(8), SITE(99168)), Value(1.0)), get(T5_68028, NM(265), SITE(99169)), get(T5_68028, NM(49), SITE(99170))}; call(G.pen4_2165, undefined, t146028, uint32_t(5)); }); Value mat5_68031 = ({ const Value t146029[] = {K_68026}; call(G.near5_2163, undefined, t146029, uint32_t(1)); }); double n3_68032 = 7.0; Value wall5_68033 = ({ const Value t146030[] = {({ Value t146032 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t146032, double(i32((num(({ const Value t146031[] = {Value(1.0)}; call(r_68029, undefined, t146031, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68031, undefined, t146030, uint32_t(1)); }); Value door4_68034 = ({ const Value t146033[] = {({ Value t146035 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t146035, double(i32((num(({ const Value t146034[] = {Value(2.0)}; call(r_68029, undefined, t146034, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68031, undefined, t146033, uint32_t(1)); }); Value roof5_68035 = ({ const Value t146036[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_68031, undefined, t146036, uint32_t(1)); }); const Value t146037 = K_68026; needObject(t146037); Value c2_68036 = get(t146037, NM(160), SITE(99171));
(void)({ const double t146038 = 0.9; set(c2_68036, NM(183), Value(t146038), SITE(99172)); t146038; });
(void)({ const Value t146039 = P15_68030; ({ const Value t146040[] = {Value(4.0), Value(0.0), Value((n3_68032 * 4.3)), Value(2.9), wall5_68033}; invoke(t146039, NM(113), SITE(99173), t146040, uint32_t(5)); }); });
{ double e_68039 = 0.0;
for (; (e_68039 < n3_68032); (e_68039 = (e_68039 + 1.0))) {
{
double a2_68040 = (4.0 + (e_68039 * 4.3));
(void)({ const Value t146042 = P15_68030; ({ const Value t146043[] = {Value((a2_68040 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_68034}; invoke(t146042, NM(113), SITE(99174), t146043, uint32_t(5)); }); });
(void)({ const Value t146044 = P15_68030; ({ const Value t146045[] = {Value((a2_68040 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t146046[] = {K_68026, ({ const Value t146047[] = {Value((20.0 + e_68039))}; call(r_68029, undefined, t146047, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146046, uint32_t(2)); }), Value(true)}; invoke(t146044, NM(113), SITE(99175), t146045, uint32_t(6)); }); });
(void)({ const Value t146048 = P15_68030; ({ const Value t146049[] = {Value((a2_68040 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t146050[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_68031, undefined, t146050, uint32_t(1)); }), Value(false)}; invoke(t146048, NM(113), SITE(99176), t146049, uint32_t(6)); }); });
if (less(get(get(K_68026, NM(192), SITE(99177)), NM(224), SITE(99178)), Value(0.01), 1)) {
{
(void)({ const Value t146053 = ({ const Value t146051 = K_68026; ({ const Value t146052[] = {G.WARM11_2159, get(get(K_68026, NM(192), SITE(99179)), NM(224), SITE(99180))}; invoke(t146051, NM(263), SITE(99181), t146052, uint32_t(2)); }); }); set(c2_68036, NM(27), t146053, SITE(99182)); t146053; });
(void)({ const Value t146054 = c2_68036; ({ const Value t146055[] = {Value((num(({ const Value t146056 = P15_68030; ({ const Value t146057[] = {Value((a2_68040 + 1.62))}; invoke(t146056, NM(114), SITE(99183), t146057, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t146058 = P15_68030; ({ const Value t146059[] = {Value(2.2)}; invoke(t146058, NM(271), SITE(99184), t146059, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t146054, NM(46), SITE(99185), t146055, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146060 = P15_68030; ({ const Value t146061[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_68032 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_68032 * 4.3))), Value(2.8)})}), roof5_68035}; invoke(t146060, NM(275), SITE(99186), t146061, uint32_t(2)); }); });
Value eave_68037 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_68032 * 4.3))), Value(3.3)})});
if (less(get(get(K_68026, NM(192), SITE(99187)), NM(224), SITE(99188)), Value(0.01), 1)) {
(void)({ const Value t146062[] = {K_68026, P15_68030, listed({eave_68037}), ({ Value t146064 = G.NEON2_2162; element(t146064, ({ Value t146063 = G.COLS2_2195; element(t146063, Jmod(num(get(i_68027, NM(137), SITE(99189))), 6.0)); })); }), Value(1.0)}; call(G.tube3_2167, undefined, t146062, uint32_t(5)); });
} else {
(void)({ const Value t146065[] = {c2_68036, ({ const Value t146066 = eave_68037; ({ const Value t146067[] = {Value(function(w10887, "", 1, {P15_68030}, 2))}; invoke(t146066, NM(16), SITE(99190), t146067, uint32_t(1)); }); })}; call(G.strung_457, undefined, t146065, uint32_t(2)); });
}
(void)({ const Value t146068 = P15_68030; ({ const Value t146069[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall5_68033}; invoke(t146068, NM(275), SITE(99191), t146069, uint32_t(2)); }); });
(void)({ const Value t146070 = P15_68030; ({ const Value t146071[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof5_68035}; invoke(t146070, NM(275), SITE(99192), t146071, uint32_t(2)); }); });
(void)({ const Value t146072 = P15_68030; ({ const Value t146073[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t146074 = K_68026; ({ const Value t146075[] = {({ const Value t146076 = K_68026; ({ const Value t146077[] = {({ const Value t146078 = get(K_68026, NM(192), SITE(99193)); ({ const Value t146079[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t146078, NM(297), SITE(99194), t146079, uint32_t(1)); }); }), G.WARM11_2159, Value((0.75 * num(get(get(K_68026, NM(192), SITE(99195)), NM(224), SITE(99196)))))}; invoke(t146076, NM(264), SITE(99197), t146077, uint32_t(3)); }); })}; invoke(t146074, NM(263), SITE(99198), t146075, uint32_t(1)); }); })}; invoke(t146072, NM(275), SITE(99199), t146073, uint32_t(2)); }); });
(void)({ const Value t146080 = P15_68030; ({ const Value t146081[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t146080, NM(276), SITE(99200), t146081, uint32_t(1)); }); });
(void)({ const Value t146082 = P15_68030; ({ const Value t146083[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_68034}; invoke(t146082, NM(113), SITE(99201), t146083, uint32_t(5)); }); });
(void)({ const Value t146084 = P15_68030; ({ const Value t146085[] = {TX(7560), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t146086 = K_68026; ({ const Value t146087[] = {G.WHITE10_2158, Value(0.8)}; invoke(t146086, NM(263), SITE(99202), t146087, uint32_t(2)); }); })}; invoke(t146084, NM(39), SITE(99203), t146085, uint32_t(5)); }); });
if (less(({ const Value t146088[] = {Value(3.0)}; call(r_68029, undefined, t146088, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146089 = P15_68030; ({ const Value t146090[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t146091[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_68031, undefined, t146091, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T5_68028, NM(265), SITE(99204))))))}; invoke(t146089, NM(276), SITE(99205), t146090, uint32_t(3)); }); });
Value l2_68043 = Value(array());
{ double e_68044 = 0.0;
for (; (e_68044 < 11.0); (e_68044 = (e_68044 + 1.0))) {
{
double t_68045 = ((-0.35) + ((e_68044 / 10.0) * 3.85));
(void)({ const Value t146093 = l2_68043; ({ const Value t146094[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_68045) * 1.4))), Value((8.3 + (std::sin(t_68045) * 1.2)))}), listed({Value((37.2 + (std::cos(t_68045) * 2.3))), Value((7.9 + (std::sin(t_68045) * 1.0)))})})}; invoke(t146093, NM(2), SITE(99206), t146094, uint32_t(1)); }); });
}
} }
(void)({ const Value t146095 = P15_68030; ({ const Value t146096[] = {l2_68043, ({ const Value t146097[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_68031, undefined, t146097, uint32_t(1)); }), Value(1.5)}; invoke(t146095, NM(276), SITE(99207), t146096, uint32_t(3)); }); });
}
}
(void)f2586(K_68026, P15_68030, (-17.0), made(SHAPE(1682), {get(i_68027, NM(137), SITE(99208)), ({ Value t146098 = get(G.NAMES6_2194, NM(3069), SITE(99209)); element(t146098, Jmod(num(get(i_68027, NM(137), SITE(99210))), 6.0)); })}));
Value l_68038 = Value(array());
{ double e_68046 = 0.0;
for (; (e_68046 < 4.0); (e_68046 = (e_68046 + 1.0))) {
if (less(({ const Value t146100[] = {Value((40.0 + e_68046))}; call(r_68029, undefined, t146100, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t146101 = l_68038; ({ const Value t146102[] = {listed({Value((7.0 + (e_68046 * 8.2))), ({ Value t146104 = listed({TX(1614), TX(2038), TX(2131), TX(6674), TX(639)}); element(t146104, double(i32((num(({ const Value t146103[] = {Value((44.0 + e_68046))}; call(r_68029, undefined, t146103, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t146106 = listed({TX(2042), TX(2039), TX(694), TX(7561), TX(7562)}); element(t146106, double(i32((num(({ const Value t146105[] = {Value((48.0 + e_68046))}; call(r_68029, undefined, t146105, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t146107[] = {Value((52.0 + e_68046))}; call(r_68029, undefined, t146107, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t146101, NM(2), SITE(99211), t146102, uint32_t(1)); }); });
}
} }
(void)({ const Value t146108[] = {K_68026, i_68027, Value((num(get(i_68027, NM(139), SITE(99212))) - 6.0)), l_68038}; call(G.cars_2196, undefined, t146108, uint32_t(4)); });
if (less(({ const Value t146109[] = {Value(6.0)}; call(r_68029, undefined, t146109, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t146110[] = {K_68026, Value((1.0 - num(({ const Value t146111[] = {K_68026, ({ const Value t146112[] = {Value(61.0)}; call(r_68029, undefined, t146112, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2197, undefined, t146111, uint32_t(4)); })))), Value(function(w10888, "", 0, {K_68026, i_68027, r_68029}, 2))}; call(G.shown_2198, undefined, t146110, uint32_t(3)); });
}
return undefined;
}
// function 67466
Value w10986(const Call& c) { (void)c;     const Value t148242 = listOf(c[0]); Value k_68679 = element(t148242, 0.0); Value g_68680 = element(t148242, 1.0); 
return listed({k_68679, Value(function(w10987, "", 3, {g_68680}, 2))});
}
// share 67917
Value w11036(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_68888 = c.fn->held_()[0]; const Value K_68879 = c.fn->held_()[1];  Value X_68889 = c[0]; Value zz_68890 = c[1]; 
return Value(({ Value t148588 = ({ const Value t148584[] = {sd_68888, X_68889, zz_68890}; call(G.mesa2_2226, undefined, t148584, uint32_t(3)); }); (num(t148588) * num(({ const Value t148586 = ({ const Value t148585[] = {K_68879, TX(7410)}; call(G.share3_2231, undefined, t148585, uint32_t(2)); }); ({ const Value t148587[] = {X_68889}; call(t148586, undefined, t148587, uint32_t(1)); }); }))); }));
}
// function 68207
Value w11054(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68970 = c.fn->held_()[0]; const Value T5_68969 = c.fn->held_()[1];  Value K3_68973 = c[0]; Value P16_68974 = c[1]; 
return ({ const Value t148724 = P16_68974; ({ const Value t148725[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t148726[] = {K3_68973, Value((double(i32(num(({ Value t148727 = get(p_68970, NM(141), SITE(100849)); add(t148727, get(T5_68969, NM(266), SITE(100850))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2251, undefined, t148726, uint32_t(3)); }), Value(0.16)}; invoke(t148724, NM(289), SITE(100851), t148725, uint32_t(5)); }); });
}
// function 68208
Value w11055(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68970 = c.fn->held_()[0]; const Value T5_68969 = c.fn->held_()[1];  Value K2_68975 = c[0]; 
return ({ const Value t148728 = global(NM(51), SITE(100852)); ({ const Value t148729[] = {f139(K2_68975, made(SHAPE(38), {get(p_68970, NM(7), SITE(100853)), get(p_68970, NM(8), SITE(100854)), get(T5_68969, NM(265), SITE(100855)), ({ const Value t148730[] = {K2_68975, get(T5_68969, NM(139), SITE(100856))}; call(G.near23_2096, undefined, t148730, uint32_t(2)); }), get(T5_68969, NM(269), SITE(100857)), get(T5_68969, NM(158), SITE(100858))}), undefined), made(SHAPE(449), {K2_68975})}; invoke(t148728, NM(454), SITE(100859), t148729, uint32_t(2)); }); });
}
// function 68432
Value w11079(const Call& c) { (void)c;   const Value k_69036 = c.fn->held_()[0];  Value q2_69037 = c[0]; 
return ({ const Value t148831 = k_69036; ({ const Value t148832[] = {element(q2_69037, 0.0)}; invoke(t148831, NM(306), SITE(100953), t148832, uint32_t(1)); }); });
}
// day6 69393
Value w11124(const Call& c) { (void)c;     Value K_69159 = c[0]; 
return Value((less(get(get(K_69159, NM(192), SITE(100992)), NM(378), SITE(100993)), Value((-3.0)), 1) && less(get(get(K_69159, NM(151), SITE(100994)), NM(134), SITE(100995)), Value(0.3), 0)));
}
// of3 69862
Value f11178(Value a2_69511) { Globals& G = *now_; 
return ({ const Value t149852[] = {Value(Jround((num(add(a2_69511, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_256, undefined, t149852, uint32_t(3)); });
}
// function 69864
Value w11179(const Call& c) { (void)c;   Box* e_69512 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_69515 = c[0]; 
return Value(({ Value t149853 = f11178(element(element(p_69515, 0.0), 0.0)); equal(t149853, e_69512->v); }));
}
// function 70831
Value w11267(const Call& c) { (void)c;   const double a2_70077 = num(c.fn->held_()[0]);  Value __70078 = c[0]; Value e_70079 = c[1]; 
return listed({listed({Value((a2_70077 + (num(e_70079) * 4.86))), Value(0.0)}), listed({Value((a2_70077 + (num(e_70079) * 4.86))), Value(4.4)})});
}
// function 70886
Value w11272(const Call& c) { (void)c;   const Value c2_70097 = c.fn->held_()[0]; const Value x_70099 = c.fn->held_()[1]; const Value d_70095 = c.fn->held_()[2]; const double m3_70098 = num(c.fn->held_()[3]); const Value y_70100 = c.fn->held_()[4];  const Value t151635 = listOf(c[0]); Value a2_70106 = element(t151635, 0.0); Value b_70107 = element(t151635, 1.0); Value e_70108 = c[1]; 
return ({ const Value t151636 = c2_70097; const Value t151637 = element(t151636, (truthy(e_70108) ? TX(116) : TX(117))); ({ const Value t151638[] = {add(x_70099, Value(((num(a2_70106) * num(d_70095)) * m3_70098))), Value((num(y_70100) - (num(b_70107) * m3_70098)))}; call(t151637, t151636, t151638, uint32_t(2)); }); });
}
// creek 70925
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_70144 = c[0]; Value P15_70145 = c[1]; Value a2_70146 = c[2]; Value b_70147 = c[3]; Value s2_70148 = c[4]; 
double n3_70149 = 16.0; Value up6_70150 = Value(array()); Value low9_70151 = Value(array());
{ double e_70152 = 0.0;
for (; (e_70152 <= n3_70149); (e_70152 = (e_70152 + 1.0))) {
{
double u_70153 = (e_70152 / n3_70149); Value x_70154 = add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * u_70153))); double w_70155 = (0.17 * Jpow(std::sin((M_PI * u_70153)), 0.5));
(void)({ const Value t151703 = up6_70150; ({ const Value t151704[] = {listed({x_70154, Value((0.05 + (w_70155 * (0.7 + (0.6 * num(({ const Value t151705[] = {s2_70148, Value(e_70152), Value(1.0)}; call(G.hash_260, undefined, t151705, uint32_t(3)); })))))))})}; invoke(t151703, NM(2), SITE(102655), t151704, uint32_t(1)); }); });
(void)({ const Value t151706 = low9_70151; ({ const Value t151707[] = {listed({x_70154, Value((0.02 - (w_70155 * (0.7 + (0.6 * num(({ const Value t151708[] = {s2_70148, Value(e_70152), Value(2.0)}; call(G.hash_260, undefined, t151708, uint32_t(3)); })))))))})}; invoke(t151706, NM(2), SITE(102656), t151707, uint32_t(1)); }); });
}
} }
(void)({ const Value t151709 = P15_70145; ({ const Value t151710[] = {({ Arr* t151711 = array(2); spread(t151711, up6_70150); spread(t151711, ({ const Value t151712 = low9_70151; invoke(t151712, NM(222), SITE(102657), nullptr, uint32_t(0)); })); Value{t151711}; }), ({ const Value t151713 = K_70144; ({ const Value t151714[] = {({ const Value t151715 = K_70144; ({ const Value t151716[] = {get(get(K_70144, NM(192), SITE(102658)), NM(303), SITE(102659)), get(get(K_70144, NM(192), SITE(102660)), NM(79), SITE(102661)), Value(0.4)}; invoke(t151715, NM(264), SITE(102662), t151716, uint32_t(3)); }); })}; invoke(t151713, NM(263), SITE(102663), t151714, uint32_t(1)); }); }), Value(false)}; invoke(t151709, NM(275), SITE(102664), t151710, uint32_t(3)); }); });
(void)({ const Value t151717 = P15_70145; ({ const Value t151718[] = {listed({listed({listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.2))), Value(0.06)}), listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.55))), Value((-0.03))}), listed({add(a2_70146, Value(((num(b_70147) - num(a2_70146)) * 0.8))), Value(0.0)})})}), ({ const Value t151719 = K_70144; ({ const Value t151720[] = {({ const Value t151721 = K_70144; ({ const Value t151722[] = {get(get(K_70144, NM(192), SITE(102665)), NM(303), SITE(102666)), G.WHITE2_459, Value((0.4 * num(get(get(K_70144, NM(192), SITE(102667)), NM(293), SITE(102668)))))}; invoke(t151721, NM(264), SITE(102669), t151722, uint32_t(3)); }); }), Value(0.7)}; invoke(t151719, NM(263), SITE(102670), t151720, uint32_t(2)); }); }), Value(0.8)}; invoke(t151717, NM(276), SITE(102671), t151718, uint32_t(3)); }); });
{ double e_70156 = 0.0;
for (; (e_70156 < 7.0); (e_70156 = (e_70156 + 1.0))) {
{
Value x_70157 = add(a2_70146, Value(({ double t151725 = (num(b_70147) - num(a2_70146)); (t151725 * (0.06 + (0.88 * num(({ const Value t151724[] = {s2_70148, Value(e_70156), Value(3.0)}; call(G.hash_260, undefined, t151724, uint32_t(3)); }))))); }))); double y_70158 = (truthy(double(i32(e_70156) & i32(1.0))) ? 0.12 : (-0.16)); double k_70159 = (0.14 + (0.16 * num(({ const Value t151726[] = {s2_70148, Value(e_70156), Value(4.0)}; call(G.hash_260, undefined, t151726, uint32_t(3)); }))));
(void)({ const Value t151727 = P15_70145; ({ const Value t151728[] = {listed({listed({Value((num(x_70157) - k_70159)), Value(y_70158)}), listed({Value((num(x_70157) - (k_70159 * 0.6))), Value((y_70158 + (k_70159 * 0.8)))}), listed({add(x_70157, Value((k_70159 * 0.5))), Value((y_70158 + (k_70159 * 0.7)))}), listed({add(x_70157, Value(k_70159)), Value(y_70158)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t151727, NM(275), SITE(102672), t151728, uint32_t(2)); }); });
}
} }
return undefined;
}
// round6 73486
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71459 = c[0]; Value t154886 = c[1]; if (t154886.undef()) t154886 = Value(object()); const Value t154887 = t154886; needObject(t154887); Value t154888 = get(t154887, NM(230), SITE(104621)); if (t154888.undef()) t154888 = Value(0.28); Value trunk3_71460 = t154888; Value t154889 = get(t154887, NM(3097), SITE(104622)); if (t154889.undef()) t154889 = Value(0.42); Value rx_71461 = t154889; Value t154890 = get(t154887, NM(1141), SITE(104623)); if (t154890.undef()) t154890 = Value(0.035); Value thick_71462 = t154890; Value t154891 = get(t154887, NM(3098), SITE(104624)); if (t154891.undef()) t154891 = Value(6.0); Value lobes_71463 = t154891; Value t154892 = get(t154887, NM(370), SITE(104625)); if (t154892.undef()) t154892 = Value(0.0); Value thin2_71464 = t154892; Value t154893 = get(t154887, NM(3099), SITE(104626)); if (t154893.undef()) t154893 = Value(1.0); Value flat__71465 = t154893; 
Value B13_71467 = Value(array()); Value cy_71468 = add(trunk3_71460, Value(((1.0 - num(trunk3_71460)) * 0.5))); double ry_71469 = ((1.0 - num(trunk3_71460)) * 0.5); Value L3_71470 = Value(array()); Value W9_71471 = listed({({ const Value t154894[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_71460, Value(0.1)), thick_71462, Value((num(thick_71462) * 0.72))}; call(G.stick2_2394, undefined, t154894, uint32_t(6)); })});
{ double i_71475 = 0.0;
for (; less(Value(i_71475), lobes_71463, 0); (i_71475 = (i_71475 + 1.0))) {
{
double a2_71476 = (({ double t154897 = G.TAU37_2391; (t154897 * ({ double t154896 = i_71475; (t154896 + (0.5 * num(f11516((3.0 + i_71475), s2_71459)))); })); }) / num(lobes_71463)); double d_71477 = (0.5 + (0.12 * num(f11516((20.0 + i_71475), s2_71459))));
(void)({ const Value t154898 = B13_71467; ({ const Value t154899[] = {listed({Value((((std::cos(a2_71476) * d_71477) * num(rx_71461)) * 1.05)), add(cy_71468, Value(((((std::sin(a2_71476) * d_71477) * ry_71469) * 0.95) * num(flat__71465)))), Value((num(rx_71461) * (0.44 + (0.13 * num(f11516((40.0 + i_71475), s2_71459)))))), Value((ry_71469 * (0.42 + (0.12 * num(f11516((60.0 + i_71475), s2_71459))))))})}; invoke(t154898, NM(2), SITE(104627), t154899, uint32_t(1)); }); });
}
} }
if (truthy(thin2_71464)) {
{
for (Walk t154900(B13_71467); t154900.next();) { const Value t154901 = listOf(t154900.now()); Value x_71478 = element(t154901, 0.0); Value y_71479 = element(t154901, 1.0); Value a2_71480 = element(t154901, 2.0); Value b_71481 = element(t154901, 3.0);
{
(void)({ const Value t154902 = L3_71470; ({ const Value t154903[] = {({ const Value t154904[] = {Value(({ double t154905 = (num(s2_71459) * 7.0); (t154905 + double(i32((num(x_71478) * 50.0)) | i32(0.0))); })), x_71478, y_71479, Value((num(a2_71480) * 0.84)), Value((num(b_71481) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2395, undefined, t154904, uint32_t(7)); })}; invoke(t154902, NM(2), SITE(104628), t154903, uint32_t(1)); }); });
(void)({ const Value t154906 = W9_71471; ({ const Value t154907[] = {({ const Value t154908[] = {Value(0.0), Value((num(trunk3_71460) * 0.8)), Value((num(x_71478) * 0.8)), y_71479, Value((num(thick_71462) * 0.55)), Value((num(thick_71462) * 0.2))}; call(G.stick2_2394, undefined, t154908, uint32_t(6)); })}; invoke(t154906, NM(2), SITE(104629), t154907, uint32_t(1)); }); });
}
}
return ({ const Value t154909[] = {({ const Value t154910[] = {L3_71470, W9_71471}; call(G.many2_2393, undefined, t154910, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154909, uint32_t(2)); });
}
}
Value l_71472 = Value(array()); double n3_71473 = 44.0;
{ double e_71482 = 0.0;
for (; (e_71482 < n3_71473); (e_71482 = (e_71482 + 1.0))) {
{
double a2_71483 = ({ double t154912 = (e_71482 / n3_71473); (t154912 * G.TAU37_2391); }); double ux_71484 = std::cos(a2_71483); double uy_71485 = std::sin(a2_71483);
double r_71486 = 0.0;
for (Walk t154913(B13_71467); t154913.next();) { const Value t154914 = listOf(t154913.now()); Value x_71487 = element(t154914, 0.0); Value y_71488 = element(t154914, 1.0); Value p_71489 = element(t154914, 2.0); Value q2_71490 = element(t154914, 3.0);
{
double X_71491 = (num(x_71487) / num(rx_71461)); double Y_71492 = ((num(y_71488) - num(cy_71468)) / ry_71469); double b_71493 = ((X_71491 * ux_71484) + (Y_71492 * uy_71485)); double k_71494 = ({ double t154915 = (num(p_71489) / num(rx_71461)); Jmin(t154915, (num(q2_71490) / ry_71469)); }); double D10_71495 = ((b_71493 * b_71493) - (((X_71491 * X_71491) + (Y_71492 * Y_71492)) - (k_71494 * k_71494)));
if ((D10_71495 > 0.0)) {
(void)(r_71486 = Jmax(r_71486, (b_71493 + std::sqrt(D10_71495))));
}
}
}
(void)(r_71486 = ({ double t154916 = Jmax(r_71486, 0.5); (t154916 * (0.965 + (0.07 * num(f11516((100.0 + e_71482), s2_71459))))); }));
(void)({ const Value t154917 = l_71472; ({ const Value t154918[] = {listed({Value(((ux_71484 * r_71486) * num(rx_71461))), Value(({ double t154919 = (num(trunk3_71460) * 0.6); Jmax(t154919, num(add(cy_71468, Value(((uy_71485 * r_71486) * ry_71469))))); }))})}; invoke(t154917, NM(2), SITE(104630), t154918, uint32_t(1)); }); });
}
} }
(void)({ const Value t154920 = l_71472; ({ const Value t154921[] = {element(l_71472, 0.0)}; invoke(t154920, NM(2), SITE(104631), t154921, uint32_t(1)); }); });
(void)({ const Value t154922 = L3_71470; ({ const Value t154923[] = {l_71472}; invoke(t154922, NM(2), SITE(104632), t154923, uint32_t(1)); }); });
for (Walk t154924(B13_71467); t154924.next();) { const Value t154925 = listOf(t154924.now()); Value x_71496 = element(t154925, 0.0); Value y_71497 = element(t154925, 1.0); Value p_71498 = element(t154925, 2.0); Value q2_71499 = element(t154925, 3.0);
{
Value g_71500 = Value(array());
{ double e_71501 = 0.0;
for (; (e_71501 <= 6.0); (e_71501 = (e_71501 + 1.0))) {
(void)({ const Value t154927 = g_71500; ({ const Value t154928[] = {listed({add(x_71496, Value(((std::cos((0.5 + (e_71501 * 0.38))) * num(p_71498)) * 0.74))), add(y_71497, Value(((std::sin((0.5 + (e_71501 * 0.38))) * num(q2_71499)) * 0.74)))})}; invoke(t154927, NM(2), SITE(104633), t154928, uint32_t(1)); }); });
} }
(void)({ const Value t154929 = L3_71470; ({ const Value t154930[] = {({ Arr* t154931 = array(2); spread(t154931, g_71500); spread(t154931, ({ const Value t154935 = ({ const Value t154934 = ({ const Value t154932 = g_71500; ({ const Value t154933[] = {Value(1.0), Value((-1.0))}; invoke(t154932, NM(232), SITE(104634), t154933, uint32_t(2)); }); }); invoke(t154934, NM(222), SITE(104635), nullptr, uint32_t(0)); }); ({ const Value t154936[] = {Value(function(w11517, "", 1, {}, 2))}; invoke(t154935, NM(16), SITE(104636), t154936, uint32_t(1)); }); })); Value{t154931}; })}; invoke(t154929, NM(2), SITE(104637), t154930, uint32_t(1)); }); });
}
}
return ({ const Value t154937[] = {({ const Value t154938[] = {L3_71470, W9_71471}; call(G.many2_2393, undefined, t154938, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154937, uint32_t(2)); });
}
// goats 73884
Value w11579(const Call& c) { (void)c;     Value c2_71714 = c[0]; Value a2_71715 = c[1]; Value b_71716 = c[2]; Value y_71717 = c[3]; 
{ double i_71718 = 0.0;
for (; (i_71718 < 4.0); (i_71718 = (i_71718 + 1.0))) {
{
Value x_71719 = ({ Value t155233 = add(a2_71715, Value(0.25)); add(t155233, Value((({ double t155232 = ((num(b_71716) - num(a2_71715)) - 0.5); (t155232 * i_71718); }) / 3.0))); }); double d_71720 = (truthy(double(i32(i_71718) & i32(1.0))) ? (-1.0) : 1.0); Value h4_71721 = ({ Value t155234 = add(y_71717, Value(0.3)); add(t155234, Value((0.06 * Jmod(i_71718, 3.0)))); });
(void)({ const Value t155235 = c2_71714; ({ const Value t155236[] = {Value((num(x_71719) - (0.2 * d_71720))), y_71717}; invoke(t155235, NM(187), SITE(104713), t155236, uint32_t(2)); }); });
(void)({ const Value t155237 = c2_71714; ({ const Value t155238[] = {Value((num(x_71719) - (0.2 * d_71720))), Value((num(h4_71721) - 0.06))}; invoke(t155237, NM(186), SITE(104714), t155238, uint32_t(2)); }); });
(void)({ const Value t155239 = c2_71714; ({ const Value t155240[] = {add(x_71719, Value((0.1 * d_71720))), h4_71721}; invoke(t155239, NM(186), SITE(104715), t155240, uint32_t(2)); }); });
(void)({ const Value t155241 = c2_71714; ({ const Value t155242[] = {add(x_71719, Value((0.16 * d_71720))), add(h4_71721, Value(0.22))}; invoke(t155241, NM(186), SITE(104716), t155242, uint32_t(2)); }); });
(void)({ const Value t155243 = c2_71714; ({ const Value t155244[] = {add(x_71719, Value((0.1 * d_71720))), add(h4_71721, Value(0.42))}; invoke(t155243, NM(186), SITE(104717), t155244, uint32_t(2)); }); });
(void)({ const Value t155245 = c2_71714; ({ const Value t155246[] = {add(x_71719, Value((0.2 * d_71720))), add(h4_71721, Value(0.26))}; invoke(t155245, NM(186), SITE(104718), t155246, uint32_t(2)); }); });
(void)({ const Value t155247 = c2_71714; ({ const Value t155248[] = {add(x_71719, Value((0.38 * d_71720))), add(h4_71721, Value(0.14))}; invoke(t155247, NM(186), SITE(104719), t155248, uint32_t(2)); }); });
(void)({ const Value t155249 = c2_71714; ({ const Value t155250[] = {add(x_71719, Value((0.36 * d_71720))), add(h4_71721, Value(0.06))}; invoke(t155249, NM(186), SITE(104720), t155250, uint32_t(2)); }); });
(void)({ const Value t155251 = c2_71714; ({ const Value t155252[] = {add(x_71719, Value((0.24 * d_71720))), add(h4_71721, Value(0.06))}; invoke(t155251, NM(186), SITE(104721), t155252, uint32_t(2)); }); });
(void)({ const Value t155253 = c2_71714; ({ const Value t155254[] = {add(x_71719, Value((0.2 * d_71720))), y_71717}; invoke(t155253, NM(186), SITE(104722), t155254, uint32_t(2)); }); });
(void)({ const Value t155255 = c2_71714; invoke(t155255, NM(185), SITE(104723), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// termites 74067
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value K_71866 = c[0]; Value q2_71867 = c[1]; Value T5_71868 = c[2]; 
Value P15_71869 = ({ const Value t155448[] = {K_71866, q2_71867, T5_71868}; call(G.straight2_2436, undefined, t155448, uint32_t(3)); }); Value n3_71870 = ({ const Value t155449[] = {T5_71868, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2437, undefined, t155449, uint32_t(4)); });
{ double j_71871 = 0.0;
for (; less(Value(j_71871), n3_71870, 0); (j_71871 = (j_71871 + 1.0))) {
{
double x_71872 = (j_71871 * 3.4); double h4_71873 = (1.3 + (1.7 * num(({ const Value t155451 = T5_71868; ({ const Value t155452[] = {Value((3.0 + j_71871))}; invoke(t155451, NM(158), SITE(104846), t155452, uint32_t(1)); }); })))); Value l_71874 = Value(array()); Value r_71875 = Value(array());
{ double e_71876 = 0.0;
for (; (e_71876 <= 6.0); (e_71876 = (e_71876 + 1.0))) {
{
double u_71877 = (e_71876 / 6.0); double w_71878 = (((Jpow((1.0 - u_71877), 0.7) * h4_71873) * 0.36) + 0.05);
(void)({ const Value t155454 = l_71874; ({ const Value t155455[] = {listed({Value(((x_71872 - (w_71878 * (0.85 + (0.3 * num(({ const Value t155456 = T5_71868; ({ const Value t155457[] = {Value(({ double t155458 = (10.0 + (j_71871 * 9.0)); (t155458 + e_71876); }))}; invoke(t155456, NM(158), SITE(104847), t155457, uint32_t(1)); }); })))))) + (u_71877 * 0.14))), Value((u_71877 * h4_71873))})}; invoke(t155454, NM(2), SITE(104848), t155455, uint32_t(1)); }); });
(void)({ const Value t155459 = r_71875; ({ const Value t155460[] = {listed({Value(((x_71872 + (w_71878 * (0.85 + (0.3 * num(({ const Value t155461 = T5_71868; ({ const Value t155462[] = {Value(({ double t155463 = (40.0 + (j_71871 * 9.0)); (t155463 + e_71876); }))}; invoke(t155461, NM(158), SITE(104849), t155462, uint32_t(1)); }); })))))) + (u_71877 * 0.14))), Value((u_71877 * h4_71873))})}; invoke(t155459, NM(1116), SITE(104850), t155460, uint32_t(1)); }); });
}
} }
(void)({ const Value t155464 = T5_71868; ({ const Value t155465[] = {({ const Value t155466 = P15_71869; ({ const Value t155467[] = {Value(x_71872)}; invoke(t155466, NM(114), SITE(104851), t155467, uint32_t(1)); }); }), ({ const Value t155468 = P15_71869; ({ const Value t155469[] = {Value(0.0)}; invoke(t155468, NM(271), SITE(104852), t155469, uint32_t(1)); }); }), Value(0.9)}; invoke(t155464, NM(341), SITE(104853), t155465, uint32_t(3)); }); });
(void)({ const Value t155470 = P15_71869; ({ const Value t155471[] = {({ Arr* t155472 = array(2); spread(t155472, l_71874); spread(t155472, r_71875); Value{t155472}; }), ({ const Value t155473 = T5_71868; ({ const Value t155474[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t155473, NM(182), SITE(104854), t155474, uint32_t(1)); }); })}; invoke(t155470, NM(275), SITE(104855), t155471, uint32_t(2)); }); });
(void)({ const Value t155475 = P15_71869; ({ const Value t155476[] = {({ Arr* t155477 = array(3); t155477->push(listed({Value((x_71872 + 0.1)), Value((h4_71873 * 0.98))})); spread(t155477, ({ const Value t155478 = r_71875; ({ const Value t155479[] = {Value(0.0), Value(7.0)}; invoke(t155478, NM(232), SITE(104856), t155479, uint32_t(2)); }); })); t155477->push(listed({Value((x_71872 + 0.1)), Value(0.0)})); Value{t155477}; }), ({ const Value t155480 = K_71866; ({ const Value t155481[] = {G.BLACK9_2426, Value(0.15)}; invoke(t155480, NM(263), SITE(104857), t155481, uint32_t(2)); }); }), Value(false)}; invoke(t155475, NM(275), SITE(104858), t155476, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74160
Value w11638(const Call& c) { (void)c;   const Value c2_71955 = c.fn->held_()[0];  const Value t155626 = listOf(c[0]); Value x_71964 = element(t155626, 0.0); Value y_71965 = element(t155626, 1.0); Value j_71966 = c[1]; 
return ({ const Value t155627 = c2_71955; const Value t155628 = element(t155627, (truthy(j_71966) ? TX(116) : TX(117))); ({ const Value t155629[] = {x_71964, y_71965}; call(t155628, t155627, t155629, uint32_t(2)); }); });
}
// function 75008
Value w11744(const Call& c) { (void)c;   const Value P15_72536 = c.fn->held_()[0]; const Value wood4_72531 = c.fn->held_()[1]; const Value T5_72530 = c.fn->held_()[2]; Box* e_72535 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t157500 = P15_72536; ({ const Value t157501[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_72531}; invoke(t157500, NM(113), SITE(106216), t157501, uint32_t(5)); }); });
{ double q2_72541 = 0.0;
for (; (q2_72541 < 6.0); (q2_72541 = (q2_72541 + 1.0))) {
{
Value c2_72542 = ({ const Value t157503 = T5_72530; ({ const Value t157504[] = {({ Value t157506 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t157506, Jmod(num(({ double t157505 = q2_72541; add(Value(t157505), e_72535->v); })), 6.0)); })}; invoke(t157503, NM(270), SITE(106217), t157504, uint32_t(1)); }); });
(void)({ const Value t157507 = P15_72536; ({ const Value t157508[] = {listed({listed({Value(((-1.8) + (q2_72541 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_72541 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_72541 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_72541 * 0.62))), Value(0.72)})}), c2_72542, Value(less(get(P15_72536, NM(265), SITE(106218)), Value(7.0), 1))}; invoke(t157507, NM(275), SITE(106219), t157508, uint32_t(3)); }); });
}
} }
return undefined;
}
// squid 78018
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_73871 = c[0]; Value i_73872 = c[1]; Value T5_73873 = c[2]; 
const Value t161176 = K_73871; needObject(t161176); Value c2_73874 = get(t161176, NM(160), SITE(108447)); Value css12_73875 = get(t161176, NM(263), SITE(108448)); Value L3_73876 = get(t161176, NM(192), SITE(108449)); const Value t161177 = T5_73873; needObject(t161177); Value r_73877 = get(t161177, NM(158), SITE(108450)); Value y_73878 = ({ const Value t161178 = K_73871; ({ const Value t161179[] = {Value(0.0), get(i_73872, NM(139), SITE(108451))}; invoke(t161178, NM(324), SITE(108452), t161179, uint32_t(2)); }); }); double n3_73879 = 6.0;
{ double j_73880 = 0.0;
for (; (j_73880 < n3_73879); (j_73880 = (j_73880 + 1.0))) {
{
Value x_73881 = ({ Value t161184 = get(T5_73873, NM(114), SITE(108453)); add(t161184, Value(({ double t161183 = ({ double t161182 = ((j_73880 - (n3_73879 / 2.0)) * 240.0); (t161182 + (160.0 * num(({ const Value t161181[] = {Value(j_73880)}; call(r_73877, undefined, t161181, uint32_t(1)); })))); }); (t161183 * num(get(T5_73873, NM(265), SITE(108454)))); }))); });
if (less(get(L3_73876, NM(224), SITE(108455)), Value(0.9), 0)) {
{
(void)({ const Value t161187 = ({ const Value t161185 = T5_73873; ({ const Value t161186[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t161185, NM(270), SITE(108456), t161186, uint32_t(1)); }); }); set(c2_73874, NM(27), t161187, SITE(108457)); t161187; });
(void)({ const Value t161188 = c2_73874; ({ const Value t161189[] = {Value((num(x_73881) - 2.4)), Value((num(y_73878) - 1.6)), Value(4.8), Value(1.8)}; invoke(t161188, NM(46), SITE(108458), t161189, uint32_t(4)); }); });
(void)({ const Value t161190 = c2_73874; ({ const Value t161191[] = {Value((num(x_73881) - 1.0)), Value((num(y_73878) - 3.4)), Value(1.0), Value(2.0)}; invoke(t161190, NM(46), SITE(108459), t161191, uint32_t(4)); }); });
}
}
if (less(get(L3_73876, NM(224), SITE(108460)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t161192[] = {K_73871, x_73881, Value((num(y_73878) - 2.0)), Value(30.0), (less(({ const Value t161193[] = {Value((10.0 + j_73880))}; call(r_73877, undefined, t161193, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_73876, NM(224), SITE(108461)))))}; call(G.glow3_2514, undefined, t161192, uint32_t(6)); });
(void)({ const Value t161195 = ({ const Value t161194[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_73876, NM(224), SITE(108462))}; call(css12_73875, undefined, t161194, uint32_t(2)); }); set(c2_73874, NM(27), t161195, SITE(108463)); t161195; });
(void)({ const Value t161196 = c2_73874; ({ const Value t161197[] = {Value((num(x_73881) - 1.8)), Value((num(y_73878) - 2.4)), Value(3.6), Value(1.8)}; invoke(t161196, NM(46), SITE(108464), t161197, uint32_t(4)); }); });
(void)({ const Value t161199 = ({ const Value t161198[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_73876, NM(224), SITE(108465)))))}; call(css12_73875, undefined, t161198, uint32_t(2)); }); set(c2_73874, NM(27), t161199, SITE(108466)); t161199; });
(void)({ const Value t161200 = c2_73874; ({ const Value t161201[] = {Value((num(x_73881) - 0.8)), add(y_73878, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t161200, NM(46), SITE(108467), t161201, uint32_t(4)); }); });
}
} }
return undefined;
}
// ricedry 78509
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_74242 = c[0]; Value q2_74243 = c[1]; Value T5_74244 = c[2]; 
double z_74245 = (num(get(K_74242, NM(1510), SITE(109198))) - 0.2); const Value t162290 = K_74242; needObject(t162290); Value c2_74246 = get(t162290, NM(160), SITE(109199)); Value css12_74247 = get(t162290, NM(263), SITE(109200)); double w_74248 = (7.0 + (5.0 * num(({ const Value t162291 = T5_74244; ({ const Value t162292[] = {Value(1.0)}; invoke(t162291, NM(158), SITE(109201), t162292, uint32_t(1)); }); })))); double a2_74249 = (num(get(q2_74243, NM(78), SITE(109202))) - w_74248); Value b_74250 = add(get(q2_74243, NM(78), SITE(109203)), Value(w_74248));
(void)({ const Value t162293 = c2_74246; invoke(t162293, NM(180), SITE(109204), nullptr, uint32_t(0)); });
{ double e_74253 = 0.0;
for (; (e_74253 <= 10.0); (e_74253 = (e_74253 + 1.0))) {
{
Value X_74254 = ({ const Value t162295[] = {Value(a2_74249), b_74250, Value((e_74253 / 10.0))}; call(G.mix3_257, undefined, t162295, uint32_t(3)); });
(void)({ const Value t162296 = c2_74246; ({ const Value t162297[] = {({ const Value t162298 = K_74242; ({ const Value t162299[] = {X_74254, Value((z_74245 + 2.2))}; invoke(t162298, NM(323), SITE(109205), t162299, uint32_t(2)); }); }), ({ const Value t162300 = K_74242; ({ const Value t162301[] = {f12040(X_74254, K_74242), Value((z_74245 + 2.2))}; invoke(t162300, NM(324), SITE(109206), t162301, uint32_t(2)); }); })}; invoke(t162296, NM(186), SITE(109207), t162297, uint32_t(2)); }); });
}
} }
{ double e_74255 = 10.0;
for (; (e_74255 >= 0.0); (e_74255 = (e_74255 - 1.0))) {
{
Value X_74256 = ({ const Value t162303[] = {Value(a2_74249), b_74250, Value((e_74255 / 10.0))}; call(G.mix3_257, undefined, t162303, uint32_t(3)); });
(void)({ const Value t162304 = c2_74246; ({ const Value t162305[] = {({ const Value t162306 = K_74242; ({ const Value t162307[] = {X_74256, Value(z_74245)}; invoke(t162306, NM(323), SITE(109208), t162307, uint32_t(2)); }); }), ({ const Value t162308 = K_74242; ({ const Value t162309[] = {f12040(X_74256, K_74242), Value(z_74245)}; invoke(t162308, NM(324), SITE(109209), t162309, uint32_t(2)); }); })}; invoke(t162304, NM(186), SITE(109210), t162305, uint32_t(2)); }); });
}
} }
(void)({ const Value t162310 = c2_74246; invoke(t162310, NM(185), SITE(109211), nullptr, uint32_t(0)); });
(void)({ const Value t162316 = ({ const Value t162311[] = {({ const Value t162312 = K_74242; ({ const Value t162313[] = {({ const Value t162314 = get(K_74242, NM(192), SITE(109212)); ({ const Value t162315[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t162314, NM(297), SITE(109213), t162315, uint32_t(1)); }); }), get(get(K_74242, NM(192), SITE(109214)), NM(79), SITE(109215)), Value(0.08)}; invoke(t162312, NM(264), SITE(109216), t162313, uint32_t(3)); }); })}; call(css12_74247, undefined, t162311, uint32_t(1)); }); set(c2_74246, NM(27), t162316, SITE(109217)); t162316; });
(void)({ const Value t162317 = c2_74246; invoke(t162317, NM(182), SITE(109218), nullptr, uint32_t(0)); });
(void)({ const Value t162319 = ({ const Value t162318[] = {get(K_74242, NM(49), SITE(109219)), Value(0.4)}; call(css12_74247, undefined, t162318, uint32_t(2)); }); set(c2_74246, NM(179), t162319, SITE(109220)); t162319; });
(void)({ const double t162320 = 0.8; set(c2_74246, NM(183), Value(t162320), SITE(109221)); t162320; });
(void)({ const Value t162321 = c2_74246; invoke(t162321, NM(184), SITE(109222), nullptr, uint32_t(0)); });
(void)({ const Value t162322 = c2_74246; invoke(t162322, NM(180), SITE(109223), nullptr, uint32_t(0)); });
{ double e_74257 = 1.0;
for (; (e_74257 < 6.0); (e_74257 = (e_74257 + 1.0))) {
{
double zz_74258 = (z_74245 + ((2.2 * e_74257) / 6.0));
(void)({ const Value t162324 = c2_74246; ({ const Value t162325[] = {({ const Value t162326 = K_74242; ({ const Value t162327[] = {Value((a2_74249 + 0.4)), Value(zz_74258)}; invoke(t162326, NM(323), SITE(109224), t162327, uint32_t(2)); }); }), ({ const Value t162328 = K_74242; ({ const Value t162329[] = {f12040(Value(a2_74249), K_74242), Value(zz_74258)}; invoke(t162328, NM(324), SITE(109225), t162329, uint32_t(2)); }); })}; invoke(t162324, NM(187), SITE(109226), t162325, uint32_t(2)); }); });
(void)({ const Value t162330 = c2_74246; ({ const Value t162331[] = {({ const Value t162332 = K_74242; ({ const Value t162333[] = {Value((num(b_74250) - 0.4)), Value(zz_74258)}; invoke(t162332, NM(323), SITE(109227), t162333, uint32_t(2)); }); }), ({ const Value t162334 = K_74242; ({ const Value t162335[] = {f12040(b_74250, K_74242), Value(zz_74258)}; invoke(t162334, NM(324), SITE(109228), t162335, uint32_t(2)); }); })}; invoke(t162330, NM(186), SITE(109229), t162331, uint32_t(2)); }); });
}
} }
(void)({ const Value t162339 = ({ const Value t162336[] = {({ const Value t162337 = get(K_74242, NM(192), SITE(109230)); ({ const Value t162338[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t162337, NM(297), SITE(109231), t162338, uint32_t(1)); }); }), Value(0.5)}; call(css12_74247, undefined, t162336, uint32_t(2)); }); set(c2_74246, NM(179), t162339, SITE(109232)); t162339; });
(void)({ const double t162340 = 0.7; set(c2_74246, NM(183), Value(t162340), SITE(109233)); t162340; });
(void)({ const Value t162341 = c2_74246; invoke(t162341, NM(184), SITE(109234), nullptr, uint32_t(0)); });
(void)({ const Value t162342[] = {K_74242, ({ Value t162343 = get(q2_74243, NM(78), SITE(109235)); add(t162343, Value(((w_74248 - 1.0) * std::sin((num(get(K_74242, NM(154), SITE(109236))) * 0.08))))); }), Value((z_74245 + 1.4)), get(q2_74243, NM(141), SITE(109237)), made(SHAPE(1841), {Value((num(get(K_74242, NM(154), SITE(109238))) * 1.8)), Value(((std::cos((num(get(K_74242, NM(154), SITE(109239))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(952)})}; call(G.farmer_2562, undefined, t162342, uint32_t(5)); });
return undefined;
}
// H6 78510
Value f12040(Value X_74252, Value K_74242) { 
return ({ const Value t162344 = get(K_74242, NM(150), SITE(109240)); ({ const Value t162345[] = {X_74252}; invoke(t162344, NM(42), SITE(109241), t162345, uint32_t(1)); }); });
}
// shade5 79166
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value K_74515 = c[0]; Value a2_74516 = c[1]; 
return ({ const Value t163055 = K_74515; ({ const Value t163056[] = {G.BLACK12_2587, a2_74516}; invoke(t163055, NM(263), SITE(109768), t163056, uint32_t(2)); }); });
}
// caverock 79904
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74668 = c[0]; Value i_74669 = c[1]; Value T5_74670 = c[2]; 
const Value t163401 = T5_74670; needObject(t163401); Value r_74671 = get(t163401, NM(158), SITE(109952)); Value P15_74672 = ({ const Value t163402[] = {K_74668, T5_74670, Value((less(({ const Value t163403[] = {Value(1.0)}; call(r_74671, undefined, t163403, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2589, undefined, t163402, uint32_t(4)); }); const Value t163404 = K_74668; needObject(t163404); Value c2_74673 = get(t163404, NM(160), SITE(109953)); double W9_74674 = (17.0 + (5.0 * num(({ const Value t163405[] = {Value(2.0)}; call(r_74671, undefined, t163405, uint32_t(1)); })))); double H6_74675 = (20.0 + (9.0 * num(({ const Value t163406[] = {Value(3.0)}; call(r_74671, undefined, t163406, uint32_t(1)); })))); Value st4_74676 = ({ const Value t163407 = T5_74670; ({ const Value t163408[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t163407, NM(270), SITE(109954), t163408, uint32_t(1)); }); }); Value dk_74677 = ({ const Value t163409 = T5_74670; ({ const Value t163410[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t163409, NM(270), SITE(109955), t163410, uint32_t(1)); }); }); Value leaf4_74678 = ({ const Value t163411 = T5_74670; ({ const Value t163412[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t163411, NM(270), SITE(109956), t163412, uint32_t(1)); }); }); Value leaf22_74679 = ({ const Value t163413 = T5_74670; ({ const Value t163414[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t163413, NM(270), SITE(109957), t163414, uint32_t(1)); }); }); Value l_74680 = listed({listed({Value(((-W9_74674) - 2.0)), Value((-1.0))})});
{ double e_74684 = 0.0;
for (; (e_74684 <= 14.0); (e_74684 = (e_74684 + 1.0))) {
{
double u_74685 = (((e_74684 / 14.0) * 2.0) - 1.0); double h4_74686 = ((H6_74675 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74685), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t163416[] = {Value((20.0 + e_74684))}; call(r_74671, undefined, t163416, uint32_t(1)); })) - 0.5))));
(void)({ const Value t163417 = l_74680; ({ const Value t163418[] = {listed({Value((u_74685 * W9_74674)), Value(Jmax(0.4, h4_74686))})}; invoke(t163417, NM(2), SITE(109958), t163418, uint32_t(1)); }); });
}
} }
(void)({ const Value t163419 = l_74680; ({ const Value t163420[] = {listed({Value((W9_74674 + 2.0)), Value((-1.0))})}; invoke(t163419, NM(2), SITE(109959), t163420, uint32_t(1)); }); });
(void)({ const Value t163421 = P15_74672; ({ const Value t163422[] = {l_74680, st4_74676}; invoke(t163421, NM(275), SITE(109960), t163422, uint32_t(2)); }); });
{ double e_74687 = 0.0;
for (; (e_74687 < 7.0); (e_74687 = (e_74687 + 1.0))) {
{
double a2_74688 = (((num(({ const Value t163424[] = {Value((40.0 + e_74687))}; call(r_74671, undefined, t163424, uint32_t(1)); })) - 0.5) * 1.6) * W9_74674); double b_74689 = (H6_74675 * (0.35 + (0.5 * num(({ const Value t163425[] = {Value((50.0 + e_74687))}; call(r_74671, undefined, t163425, uint32_t(1)); })))));
(void)({ const Value t163426 = P15_74672; ({ const Value t163427[] = {listed({listed({Value(a2_74688), Value(b_74689)}), listed({Value((a2_74688 + 1.4)), Value((b_74689 + 1.0))}), listed({Value((a2_74688 + 2.0)), Value((b_74689 - 3.0))}), listed({Value((a2_74688 + 1.2)), Value((b_74689 - 6.4))}), listed({Value((a2_74688 + 0.3)), Value((b_74689 - 4.0))})}), dk_74677, Value(false)}; invoke(t163426, NM(275), SITE(109961), t163427, uint32_t(3)); }); });
}
} }
(void)({ const Value t163428 = P15_74672; ({ const Value t163429[] = {({ const Value t163430 = global(NM(175), SITE(109962)); ({ const Value t163431[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12103, "", 2, {r_74671, Value(W9_74674), Value(H6_74675)}, 2))}; invoke(t163430, NM(131), SITE(109963), t163431, uint32_t(2)); }); }), ({ const Value t163432[] = {K_74668, Value(0.32)}; call(G.shade5_2590, undefined, t163432, uint32_t(2)); }), Value(0.9)}; invoke(t163428, NM(276), SITE(109964), t163429, uint32_t(3)); }); });
{ double e_74694 = 0.0;
for (; (e_74694 < 11.0); (e_74694 = (e_74694 + 1.0))) {
{
double u_74695 = (((e_74694 / 10.0) * 2.0) - 1.0); double h4_74696 = (H6_74675 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74695), 3.4))), 0.6));
(void)({ const Value t163434 = P15_74672; ({ const Value t163435[] = {({ const Value t163436[] = {({ Value t163437 = get(i_74669, NM(137), SITE(109965)); add(t163437, Value(e_74694)); }), Value((u_74695 * W9_74674)), Value(Jmax(1.4, (h4_74696 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t163438[] = {Value((100.0 + e_74694))}; call(r_74671, undefined, t163438, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t163439[] = {Value((112.0 + e_74694))}; call(r_74671, undefined, t163439, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t163436, uint32_t(7)); }), (truthy(double(i32(e_74694) & i32(1.0))) ? leaf4_74678 : leaf22_74679)}; invoke(t163434, NM(275), SITE(109966), t163435, uint32_t(2)); }); });
}
} }
double cy_74681 = 5.4;
(void)({ const Value t163440 = P15_74672; ({ const Value t163441[] = {listed({listed({Value((-4.4)), Value(cy_74681)}), listed({Value((-5.0)), Value((cy_74681 + 4.6)), Value((-1.6)), Value((cy_74681 + 6.0))}), listed({Value(1.4), Value((cy_74681 + 6.8)), Value(3.6), Value((cy_74681 + 4.0))}), listed({Value(4.6), Value((cy_74681 + 2.0)), Value(3.8), Value(cy_74681)})}), ({ const Value t163442 = K_74668; ({ const Value t163443[] = {({ const Value t163444 = K_74668; ({ const Value t163445[] = {G.BLACK12_2587, get(get(K_74668, NM(192), SITE(109967)), NM(79), SITE(109968)), Value(0.4)}; invoke(t163444, NM(264), SITE(109969), t163445, uint32_t(3)); }); }), Value(0.92)}; invoke(t163442, NM(263), SITE(109970), t163443, uint32_t(2)); }); })}; invoke(t163440, NM(513), SITE(109971), t163441, uint32_t(2)); }); });
{ double e_74697 = 0.0;
for (; (e_74697 < 5.0); (e_74697 = (e_74697 + 1.0))) {
(void)({ const Value t163447 = P15_74672; ({ const Value t163448[] = {listed({listed({Value(((-3.0) + (e_74697 * 1.4))), Value(((cy_74681 + 5.6) - (0.3 * std::fabs((e_74697 - 2.0)))))}), listed({Value(((-2.7) + (e_74697 * 1.4))), add(Value((cy_74681 + 3.8)), ({ const Value t163449[] = {Value((130.0 + e_74697))}; call(r_74671, undefined, t163449, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_74697 * 1.4))), Value(((cy_74681 + 5.6) - (0.3 * std::fabs((e_74697 - 2.0)))))})}), st4_74676, Value(false)}; invoke(t163447, NM(275), SITE(109972), t163448, uint32_t(3)); }); });
} }
Value gold2_74682 = ({ const Value t163450 = T5_74670; ({ const Value t163451[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t163450, NM(270), SITE(109973), t163451, uint32_t(1)); }); });
(void)({ const Value t163452 = P15_74672; ({ const Value t163453[] = {listed({listed({Value((-1.4)), Value(cy_74681)}), listed({Value((-1.5)), Value((cy_74681 + 0.6)), Value((-0.6)), Value((cy_74681 + 0.7))}), listed({Value((-0.8)), Value((cy_74681 + 1.7)), Value((-0.3)), Value((cy_74681 + 1.9))}), listed({Value((-0.4)), Value((cy_74681 + 2.5)), Value(0.0), Value((cy_74681 + 2.8))}), listed({Value(0.4), Value((cy_74681 + 2.5)), Value(0.3), Value((cy_74681 + 1.9))}), listed({Value(0.8), Value((cy_74681 + 1.7)), Value(0.6), Value((cy_74681 + 0.7))}), listed({Value(1.5), Value((cy_74681 + 0.6)), Value(1.4), Value(cy_74681)})}), gold2_74682}; invoke(t163452, NM(513), SITE(109974), t163453, uint32_t(2)); }); });
if (less(get(get(K_74668, NM(192), SITE(109975)), NM(224), SITE(109976)), Value(0.01), 1)) {
{
(void)({ const Value t163454[] = {K_74668, ({ const Value t163455 = P15_74672; ({ const Value t163456[] = {Value(0.0)}; invoke(t163455, NM(114), SITE(109977), t163456, uint32_t(1)); }); }), ({ const Value t163457 = P15_74672; ({ const Value t163458[] = {Value((cy_74681 + 1.6))}; invoke(t163457, NM(271), SITE(109978), t163458, uint32_t(1)); }); }), Value((5.0 * num(get(T5_74670, NM(265), SITE(109979))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_74668, NM(192), SITE(109980)), NM(224), SITE(109981)))))}; call(G.glow3_2514, undefined, t163454, uint32_t(6)); });
(void)({ const Value t163459[] = {K_74668, P15_74672, listed({listed({Value((-3.0)), Value((cy_74681 + 0.5))}), listed({Value(3.0), Value((cy_74681 + 0.5))})}), G.WARM15_2586, Value(1.0), Value(1.2)}; call(G.lampRow_2569, undefined, t163459, uint32_t(6)); });
}
}
(void)({ const Value t163460 = P15_74672; ({ const Value t163461[] = {listed({listed({Value(3.6), Value((cy_74681 + 0.1))}), listed({Value((-4.6)), Value((cy_74681 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t163462 = T5_74670; ({ const Value t163463[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163462, NM(270), SITE(109982), t163463, uint32_t(1)); }); })}; invoke(t163460, NM(275), SITE(109983), t163461, uint32_t(2)); }); });
(void)({ const Value t163464 = P15_74672; ({ const Value t163465[] = {({ Arr* t163466 = array(2); t163466->push(listed({listed({Value((-4.6)), Value((cy_74681 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t163466, ({ const Value t163467 = global(NM(175), SITE(109984)); ({ const Value t163468[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12104, "", 2, {Value(cy_74681)}, 2))}; invoke(t163467, NM(131), SITE(109985), t163468, uint32_t(2)); }); })); Value{t163466}; }), ({ const Value t163469 = T5_74670; ({ const Value t163470[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t163469, NM(270), SITE(109986), t163470, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74670, NM(265), SITE(109987))))))}; invoke(t163464, NM(276), SITE(109988), t163465, uint32_t(3)); }); });
Value f3_74683 = Value(array());
{ double e_74700 = 0.0;
for (; (e_74700 <= 8.0); (e_74700 = (e_74700 + 1.0))) {
(void)({ const Value t163472 = f3_74683; ({ const Value t163473[] = {listed({Value((4.0 + (e_74700 * 1.1))), Value(({ double t163474 = ((cy_74681 + 4.0) - (e_74700 * 0.55)); (t163474 - (0.7 * std::sin(((e_74700 / 8.0) * M_PI)))); }))})}; invoke(t163472, NM(2), SITE(109989), t163473, uint32_t(1)); }); });
} }
(void)({ const Value t163475 = P15_74672; ({ const Value t163476[] = {listed({f3_74683}), get(T5_74670, NM(49), SITE(109990)), Value(0.7)}; invoke(t163475, NM(276), SITE(109991), t163476, uint32_t(3)); }); });
(void)({ const Value t163477 = f3_74683; ({ const Value t163478[] = {Value(function(w12105, "", 2, {P15_74672, K_74668, T5_74670}, 2))}; invoke(t163477, NM(21), SITE(109992), t163478, uint32_t(1)); }); });
if ((less(get(T5_74670, NM(265), SITE(109993)), Value(3.0), 1) && less(get(get(K_74668, NM(192), SITE(109994)), NM(224), SITE(109995)), Value(0.7), 0))) {
{
(void)({ const Value t163479 = K_74668; ({ const Value t163480[] = {Value(({ Value t163481 = get(i_74669, NM(78), SITE(109996)); (num(t163481) - (num(get(P15_74672, NM(145), SITE(109997))) * 13.5)); })), Value((num(get(i_74669, NM(139), SITE(109998))) - 1.6)), ({ Obj* t163482 = object(3); copyInto(t163482, ({ const Value t163483 = K_74668; ({ const Value t163484[] = {get(i_74669, NM(137), SITE(109999))}; invoke(t163483, NM(379), SITE(110000), t163484, uint32_t(1)); }); })); t163482->put(NM(145), get(P15_74672, NM(145), SITE(110001))); t163482->put(NM(58), TX(950)); Value{t163482}; })}; invoke(t163479, NM(157), SITE(110002), t163480, uint32_t(3)); }); });
(void)({ const Value t163485 = K_74668; ({ const Value t163486[] = {Value(({ Value t163487 = get(i_74669, NM(78), SITE(110003)); (num(t163487) - (num(get(P15_74672, NM(145), SITE(110004))) * 14.6)); })), Value((num(get(i_74669, NM(139), SITE(110005))) - 1.6)), ({ Obj* t163488 = object(3); copyInto(t163488, ({ const Value t163489 = K_74668; ({ const Value t163490[] = {add(get(i_74669, NM(137), SITE(110006)), Value(3.0))}; invoke(t163489, NM(379), SITE(110007), t163490, uint32_t(1)); }); })); t163488->put(NM(145), get(P15_74672, NM(145), SITE(110008))); t163488->put(NM(164), Value(0.64)); Value{t163488}; })}; invoke(t163485, NM(157), SITE(110009), t163486, uint32_t(3)); }); });
}
}
(void)({ c2_74673; undefined; });
return undefined;
}
// berrystall 80675
Value w12169(const Call& c) { Globals& G = *now_; (void)c;     Value K_75249 = c[0]; Value q2_75250 = c[1]; Value T5_75251 = c[2]; 
Value P15_75252 = ({ const Value t165170[] = {K_75249, get(T5_75251, NM(7), SITE(110983)), get(T5_75251, NM(8), SITE(110984)), get(T5_75251, NM(265), SITE(110985)), get(T5_75251, NM(269), SITE(110986))}; call(G.pen5_2513, undefined, t165170, uint32_t(5)); }); Value f3_75253 = get(T5_75251, NM(182), SITE(110987)); const Value t165171 = K_75249; needObject(t165171); Value L3_75254 = get(t165171, NM(192), SITE(110988));
(void)({ const Value t165172 = T5_75251; ({ const Value t165173[] = {get(T5_75251, NM(7), SITE(110989)), get(T5_75251, NM(8), SITE(110990)), Value(2.4)}; invoke(t165172, NM(341), SITE(110991), t165173, uint32_t(3)); }); });
(void)({ const double t165174 = 0.9; set(get(K_75249, NM(160), SITE(110992)), NM(183), Value(t165174), SITE(110993)); t165174; });
(void)({ const Value t165175 = P15_75252; ({ const Value t165176[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t165177[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_75253, undefined, t165177, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75251, NM(265), SITE(110994))))))}; invoke(t165175, NM(276), SITE(110995), t165176, uint32_t(3)); }); });
{ double e_75255 = 0.0;
for (; (e_75255 < 8.0); (e_75255 = (e_75255 + 1.0))) {
(void)({ const Value t165179 = P15_75252; ({ const Value t165180[] = {listed({listed({Value(((-2.6) + (e_75255 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_75255 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_75255 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_75255 * 0.65))), Value(2.3)})}), ({ const Value t165181[] = {(truthy(double(i32(e_75255) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_75253, undefined, t165181, uint32_t(1)); }), Value(false)}; invoke(t165179, NM(275), SITE(110996), t165180, uint32_t(3)); }); });
} }
(void)({ const Value t165182 = P15_75252; ({ const Value t165183[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t165182, NM(276), SITE(110997), t165183, uint32_t(1)); }); });
(void)({ const Value t165184 = K_75249; ({ const Value t165185[] = {add(get(q2_75250, NM(78), SITE(110998)), Value(0.5)), add(get(q2_75250, NM(139), SITE(110999)), Value(0.4)), ({ Obj* t165186 = object(4); copyInto(t165186, ({ const Value t165187 = K_75249; ({ const Value t165188[] = {get(q2_75250, NM(141), SITE(111000))}; invoke(t165187, NM(379), SITE(111001), t165188, uint32_t(1)); }); })); t165186->put(NM(145), Value((-1.0))); t165186->put(NM(104), Value(3.0)); t165186->put(NM(144), TX(70)); Value{t165186}; })}; invoke(t165184, NM(157), SITE(111002), t165185, uint32_t(3)); }); });
(void)({ const Value t165189 = P15_75252; ({ const Value t165190[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t165191[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_75253, undefined, t165191, uint32_t(1)); })}; invoke(t165189, NM(113), SITE(111003), t165190, uint32_t(5)); }); });
{ double j_75256 = 0.0;
for (; (j_75256 < 4.0); (j_75256 = (j_75256 + 1.0))) {
{
(void)({ const Value t165193 = P15_75252; ({ const Value t165194[] = {Value(((-1.9) + j_75256)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t165195[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_75253, undefined, t165195, uint32_t(1)); })}; invoke(t165193, NM(113), SITE(111004), t165194, uint32_t(5)); }); });
{ double e_75257 = 0.0;
for (; (e_75257 < 5.0); (e_75257 = (e_75257 + 1.0))) {
(void)({ const Value t165197 = P15_75252; ({ const Value t165198[] = {Value(({ double t165199 = ((-1.76) + j_75256); (t165199 + (e_75257 * 0.13)); })), Value((1.02 + (double(i32(e_75257) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t165200[] = {((j_75256 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_75256 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_75253, undefined, t165200, uint32_t(1)); }), Value(false)}; invoke(t165197, NM(262), SITE(111005), t165198, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t165201 = T5_75251; ({ const Value t165202[] = {Value(1.0)}; invoke(t165201, NM(158), SITE(111006), t165202, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165203 = K_75249; ({ const Value t165204[] = {Value((num(get(q2_75250, NM(78), SITE(111007))) - 3.0)), get(q2_75250, NM(139), SITE(111008)), ({ Obj* t165205 = object(3); copyInto(t165205, ({ const Value t165206 = K_75249; ({ const Value t165207[] = {add(get(q2_75250, NM(141), SITE(111009)), Value(2.0))}; invoke(t165206, NM(379), SITE(111010), t165207, uint32_t(1)); }); })); t165205->put(NM(145), Value(1.0)); t165205->put(NM(58), TX(949)); Value{t165205}; })}; invoke(t165203, NM(157), SITE(111011), t165204, uint32_t(3)); }); });
}
if (less(get(L3_75254, NM(224), SITE(111012)), Value(0.01), 1)) {
(void)({ const Value t165208[] = {K_75249, P15_75252, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2586, Value(1.0), Value(1.8)}; call(G.lampRow_2569, undefined, t165208, uint32_t(6)); });
}
return undefined;
}
// tentsouk 81766
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value K_75783 = c[0]; Value i_75784 = c[1]; Value T5_75785 = c[2]; 
const Value t166591 = T5_75785; needObject(t166591); Value r_75786 = get(t166591, NM(158), SITE(111809)); Value P15_75787 = ({ const Value t166592[] = {K_75783, T5_75785}; call(G.P02_2627, undefined, t166592, uint32_t(2)); });
{ double y_75788 = 1.0;
for (; (y_75788 >= 0.0); (y_75788 = (y_75788 - 1.0))) {
{ double e_75789 = 0.0;
for (; (e_75789 < 8.0); (e_75789 = (e_75789 + 1.0))) {
{
double a2_75790 = ({ double t166595 = ((-30.0) + (e_75789 * 7.6)); (t166595 + (y_75788 * 3.0)); }); double b_75791 = (y_75788 * 1.4); Value q2_75792 = ({ Value t166598 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t166598, Jmod(num(({ double t166597 = ({ double t166596 = (e_75789 * 3.0); (t166596 + y_75788); }); add(Value(t166597), get(i_75784, NM(137), SITE(111810))); })), 4.0)); });
(void)({ const Value t166599 = P15_75787; ({ const Value t166600[] = {listed({listed({Value(a2_75790), Value((b_75791 + 1.6))}), listed({Value((a2_75790 + 1.4)), Value((b_75791 + 2.0)), Value((a2_75790 + 2.8)), Value((b_75791 + 3.2))}), listed({Value((a2_75790 + 4.2)), Value((b_75791 + 2.0)), Value((a2_75790 + 5.6)), Value((b_75791 + 1.6))})}), ({ const Value t166601 = T5_75785; ({ const Value t166602[] = {q2_75792}; invoke(t166601, NM(270), SITE(111811), t166602, uint32_t(1)); }); })}; invoke(t166599, NM(513), SITE(111812), t166600, uint32_t(2)); }); });
(void)({ const Value t166603 = P15_75787; ({ const Value t166604[] = {listed({listed({listed({Value(a2_75790), Value((b_75791 + 1.6))}), listed({Value((a2_75790 - 0.5)), Value(b_75791)})}), listed({listed({Value((a2_75790 + 5.6)), Value((b_75791 + 1.6))}), listed({Value((a2_75790 + 6.1)), Value(b_75791)})}), listed({listed({Value((a2_75790 + 2.8)), Value(b_75791)}), listed({Value((a2_75790 + 2.8)), Value((b_75791 + 3.0))})})}), ({ const Value t166605 = T5_75785; ({ const Value t166606[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t166605, NM(270), SITE(111813), t166606, uint32_t(1)); }); }), Value(0.9)}; invoke(t166603, NM(276), SITE(111814), t166604, uint32_t(3)); }); });
if (!truthy(y_75788)) {
{ double k_75793 = 0.0;
for (; (k_75793 < 6.0); (k_75793 = (k_75793 + 1.0))) {
(void)({ const Value t166608 = P15_75787; ({ const Value t166609[] = {Value(((a2_75790 + 0.6) + (k_75793 * 0.8))), Value(0.26), Value(0.3), ({ const Value t166610 = T5_75785; ({ const Value t166611[] = {({ Value t166613 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t166613, Jmod(({ double t166612 = e_75789; (t166612 + double(i32(k_75793) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t166610, NM(270), SITE(111815), t166611, uint32_t(1)); }); }), Value(less(get(T5_75785, NM(265), SITE(111816)), Value(3.0), 1))}; invoke(t166608, NM(262), SITE(111817), t166609, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t166614[] = {K_75783, ({ const Value t166615[] = {K_75783, get(i_75784, NM(137), SITE(111818))}; call(G.day10_2419, undefined, t166615, uint32_t(2)); }), Value(function(w12249, "", 0, {K_75783, i_75784}, 2))}; call(G.show_2421, undefined, t166614, uint32_t(3)); });
(void)({ r_75786; undefined; });
return undefined;
}
// species 84324
Value w12483(const Call& c) { (void)c;     Value r_76761 = c[0]; 
return (less(r_76761, Value(0.34), 0) ? listed({TX(7665), Value(7.0), Value(13.0)}) : (less(r_76761, Value(0.5), 0) ? listed({TX(8375), Value(7.0), Value(12.0)}) : (less(r_76761, Value(0.72), 0) ? listed({TX(1368), Value(2.6), Value(4.6)}) : (less(r_76761, Value(0.84), 0) ? listed({TX(8376), Value(6.0), Value(11.0)}) : listed({TX(8377), Value(8.0), Value(14.0)})))));
}
// walk2 85098
Value w12516(const Call& c) { (void)c;     Value K_76830 = c[0]; Value x_76831 = c[1]; Value z_76832 = c[2]; Value seed2_76833 = c[3]; Value dir_76834 = c[4]; Value u_76835 = c[5]; Value t169129 = c[6]; if (t169129.undef()) t169129 = Value(object()); Value o_76836 = t169129; 
return ({ const Value t169130 = K_76830; ({ const Value t169131[] = {add(x_76831, Value((num(dir_76834) * num(u_76835)))), z_76832, ({ Obj* t169132 = object(4); copyInto(t169132, ({ const Value t169133 = K_76830; ({ const Value t169134[] = {seed2_76833}; invoke(t169133, NM(379), SITE(113306), t169134, uint32_t(1)); }); })); t169132->put(NM(145), dir_76834); t169132->put(NM(142), Value((num(add(Value((num(get(K_76830, NM(154), SITE(113307))) * 1.15)), seed2_76833)) * 4.6))); copyInto(t169132, o_76836); Value{t169132}; })}; invoke(t169130, NM(157), SITE(113308), t169131, uint32_t(3)); }); });
}
// q2 85853
Value f12566(double v_77151, double x_77147, double y_77148) { 
double b_77152 = (M_PI * (1.0 - (v_77151 / 6.0)));
return listed({Value((x_77147 + (std::cos(b_77152) * 5.4))), Value(((y_77148 + 6.6) + (std::sin(b_77152) * 4.0)))});
}
// bikesrow 87066
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value K_78048 = c[0]; Value q2_78049 = c[1]; Value T5_78050 = c[2]; 
Value P15_78051 = ({ const Value t172757[] = {K_78048, T5_78050}; call(G.small6_2759, undefined, t172757, uint32_t(2)); });
{ double e_78052 = 0.0;
for (; (e_78052 < 6.0); (e_78052 = (e_78052 + 1.0))) {
(void)({ const Value t172759[] = {({ const Value t172760[] = {K_78048, ({ const Value t172761 = P15_78051; ({ const Value t172762[] = {Value(((-0.9) + (e_78052 * 0.92)))}; invoke(t172761, NM(114), SITE(115512), t172762, uint32_t(1)); }); }), ({ const Value t172763 = P15_78051; ({ const Value t172764[] = {Value(0.0)}; invoke(t172763, NM(271), SITE(115513), t172764, uint32_t(1)); }); }), get(P15_78051, NM(265), SITE(115514)), get(P15_78051, NM(269), SITE(115515))}; call(G.pen5_2513, undefined, t172760, uint32_t(5)); }), Value(std::fabs(num(({ Value t172765 = get(q2_78049, NM(141), SITE(115516)); add(t172765, Value((e_78052 * 2.0))); })))), get(T5_78050, NM(182), SITE(115517))}; call(G.rear_2575, undefined, t172759, uint32_t(3)); });
} }
(void)({ const Value t172766 = P15_78051; ({ const Value t172767[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t172768 = T5_78050; ({ const Value t172769[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t172768, NM(182), SITE(115518), t172769, uint32_t(1)); }); })}; invoke(t172766, NM(113), SITE(115519), t172767, uint32_t(5)); }); });
(void)({ const Value t172770 = P15_78051; ({ const Value t172771[] = {TX(8510), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t172772 = K_78048; ({ const Value t172773[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t172772, NM(263), SITE(115520), t172773, uint32_t(1)); }); })}; invoke(t172770, NM(39), SITE(115521), t172771, uint32_t(5)); }); });
return undefined;
}
// assembly 89060
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_78933 = c[0]; Value i_78934 = c[1]; Value T5_78935 = c[2]; 
Value P15_78936 = ({ const Value t175464[] = {K_78933, T5_78935}; call(G.P04_2822, undefined, t175464, uint32_t(2)); }); const Value t175465 = T5_78935; needObject(t175465); Value mat5_78937 = get(t175465, NM(270), SITE(116949)); Value m3_78938 = get(t175465, NM(265), SITE(116950)); Value w_78939 = ({ const Value t175466[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_78937, undefined, t175466, uint32_t(1)); }); Value g_78940 = ({ const Value t175467[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_78937, undefined, t175467, uint32_t(1)); }); Value dk_78941 = ({ const Value t175468[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_78937, undefined, t175468, uint32_t(1)); });
(void)({ const Value t175469 = P15_78936; ({ const Value t175470[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_78940}; invoke(t175469, NM(113), SITE(116951), t175470, uint32_t(5)); }); });
(void)({ const Value t175471 = P15_78936; ({ const Value t175472[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_78939}; invoke(t175471, NM(113), SITE(116952), t175472, uint32_t(5)); }); });
(void)({ const Value t175473 = P15_78936; ({ const Value t175474[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_78940}; invoke(t175473, NM(113), SITE(116953), t175474, uint32_t(5)); }); });
for (Walk t175475(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t175475.next();) { Value x_78942 = t175475.now();
(void)({ const Value t175476 = P15_78936; ({ const Value t175477[] = {Value((num(x_78942) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_78942, Value(0.0), 0) ? g_78940 : dk_78941), Value(less(m3_78938, Value(0.4), 1))}; invoke(t175476, NM(113), SITE(116954), t175477, uint32_t(6)); }); });
}
(void)({ const Value t175478 = P15_78936; ({ const Value t175479[] = {({ const Value t175480 = global(NM(175), SITE(116955)); ({ const Value t175481[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12820, "", 2, {}, 2))}; invoke(t175480, NM(131), SITE(116956), t175481, uint32_t(2)); }); }), w_78939, Value(1.0)}; invoke(t175478, NM(276), SITE(116957), t175479, uint32_t(3)); }); });
(void)({ const Value t175482 = P15_78936; ({ const Value t175483[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t175484[] = {K_78933, Value(0.1)}; call(G.dark2_2824, undefined, t175484, uint32_t(2)); }), Value(false)}; invoke(t175482, NM(275), SITE(116958), t175483, uint32_t(3)); }); });
(void)({ const Value t175485 = P15_78936; ({ const Value t175486[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t175487[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_78937, undefined, t175487, uint32_t(1)); })}; invoke(t175485, NM(262), SITE(116959), t175486, uint32_t(4)); }); });
(void)({ const Value t175488 = P15_78936; ({ const Value t175489[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t175490[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_78937, undefined, t175490, uint32_t(1)); }), Value(false)}; invoke(t175488, NM(513), SITE(116960), t175489, uint32_t(3)); }); });
(void)({ const Value t175491 = P15_78936; ({ const Value t175492[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t175493[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78937, undefined, t175493, uint32_t(1)); }), Value(false)}; invoke(t175491, NM(262), SITE(116961), t175492, uint32_t(5)); }); });
(void)({ const Value t175494 = P15_78936; ({ const Value t175495[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t175496[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78937, undefined, t175496, uint32_t(1)); }), Value(false)}; invoke(t175494, NM(262), SITE(116962), t175495, uint32_t(5)); }); });
(void)({ const Value t175497 = P15_78936; ({ const Value t175498[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_78939}; invoke(t175497, NM(113), SITE(116963), t175498, uint32_t(5)); }); });
(void)({ const Value t175499 = P15_78936; ({ const Value t175500[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t175501[] = {K_78933, Value(0.3)}; call(G.glass_2830, undefined, t175501, uint32_t(2)); })}; invoke(t175499, NM(113), SITE(116964), t175500, uint32_t(5)); }); });
(void)({ const Value t175502 = P15_78936; ({ const Value t175503[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_78940}; invoke(t175502, NM(113), SITE(116965), t175503, uint32_t(5)); }); });
if (less(get(get(K_78933, NM(192), SITE(116966)), NM(224), SITE(116967)), Value(0.01), 1)) {
{
for (Walk t175504(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t175504.next();) { Value x_78945 = t175504.now();
(void)({ const Value t175505[] = {K_78933, ({ const Value t175506 = P15_78936; ({ const Value t175507[] = {x_78945}; invoke(t175506, NM(114), SITE(116968), t175507, uint32_t(1)); }); }), ({ const Value t175508 = P15_78936; ({ const Value t175509[] = {Value(10.0)}; invoke(t175508, NM(271), SITE(116969), t175509, uint32_t(1)); }); }), Value((70.0 * num(m3_78938))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_78933, NM(192), SITE(116970)), NM(224), SITE(116971)))))}; call(G.glow3_2514, undefined, t175505, uint32_t(6)); });
}
(void)({ const Value t175510[] = {K_78933, P15_78936, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t175510, uint32_t(4)); });
if (truthy(double(i32(num(get(i_78934, NM(137), SITE(116972)))) & i32(1.0)))) {
(void)({ const Value t175511 = P15_78936; ({ const Value t175512[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t175513 = K_78933; ({ const Value t175514[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_78933, NM(192), SITE(116973)), NM(224), SITE(116974)))))}; invoke(t175513, NM(263), SITE(116975), t175514, uint32_t(2)); }); }), Value(false)}; invoke(t175511, NM(113), SITE(116976), t175512, uint32_t(6)); }); });
}
}
}
return undefined;
}
// front2 89849
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value K_79414 = c[0]; 
Value sd_79415 = get(get(K_79414, NM(150), SITE(117751)), NM(137), SITE(117752)); double z_79416 = 60.0;
(void)({ const Value t176834[] = {K_79414, Value(64.0), Value(G.BLOCK_2877), Value(function(w12906, "", 2, {K_79414, sd_79415}, 2))}; call(G.each3_2884, undefined, t176834, uint32_t(4)); });
(void)({ const Value t176835[] = {K_79414, Value(z_79416), Value(18.0), Value(function(w12907, "", 3, {sd_79415, K_79414, Value(z_79416)}, 2))}; call(G.each3_2884, undefined, t176835, uint32_t(4)); });
return undefined;
}
// function 90509
Value w12959(const Call& c) { (void)c;     Value e_79542 = c[0]; 
return Value((less(get(e_79542, NM(359), SITE(117886)), Value(110.0), 1) && less(get(e_79542, NM(359), SITE(117887)), Value(300.0), 0)));
}
// hives 92062
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80233 = c[0]; 
for (Walk t178325(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t178325.next();) { const Value t178326 = listOf(t178325.now()); Value x_80234 = element(t178326, 0.0); Value q2_80235 = element(t178326, 1.0);
{
for (Walk t178327(listed({Value((-0.3)), Value(0.3)})); t178327.next();) { Value e_80236 = t178327.now();
(void)({ const Value t178328 = B13_80233; ({ const Value t178329[] = {Value((num(add(x_80234, e_80236)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3002}; invoke(t178328, NM(113), SITE(118554), t178329, uint32_t(5)); }); });
}
{ double i_80237 = 0.0;
for (; (i_80237 < 3.0); (i_80237 = (i_80237 + 1.0))) {
(void)({ const Value t178331 = B13_80233; ({ const Value t178332[] = {Value((num(x_80234) - 0.42)), Value((0.3 + (i_80237 * 0.32))), Value(0.84), Value(0.3), q2_80235}; invoke(t178331, NM(113), SITE(118555), t178332, uint32_t(5)); }); });
} }
(void)({ const Value t178333 = B13_80233; ({ const Value t178334[] = {Value((num(x_80234) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t178333, NM(113), SITE(118556), t178334, uint32_t(5)); }); });
(void)({ const Value t178335 = B13_80233; ({ const Value t178336[] = {Value((num(x_80234) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t178335, NM(113), SITE(118557), t178336, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92128
Value w13119(const Call& c) { (void)c;     Value p_80266 = c[0]; Value i_80267 = c[1]; 
return (equal(i_80267, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_80266);
}
// kid2 92215
Value w13133(const Call& c) { (void)c;     Value E2_80328 = c[0]; Value k_80329 = c[1]; Value x_80330 = c[2]; Value o_80331 = c[3]; 
return ({ const Value t178559 = E2_80328; ({ const Value t178560[] = {k_80329, x_80330, ({ Obj* t178561 = object(5); t178561->put(NM(164), Value((0.6 + (0.12 * num(({ const Value t178562 = E2_80328; ({ const Value t178563[] = {add(k_80329, Value(30.0))}; invoke(t178562, NM(158), SITE(118659), t178563, uint32_t(1)); }); })))))); t178561->put(NM(167), Value(0.0)); t178561->put(NM(165), Value(0.0)); t178561->put(NM(169), Value(0.0)); copyInto(t178561, o_80331); Value{t178561}; })}; invoke(t178559, NM(696), SITE(118660), t178560, uint32_t(3)); }); });
}
// function 92529
Value w13172(const Call& c) { (void)c;     Value a2_80475 = c[0]; Value e_80476 = c[1]; 
return add(a2_80475, element(e_80476, 1.0));
}
// PLAY 93099
Value w13209(const Call& c) { (void)c;     Value B13_80577 = c[0]; 
(void)({ const Value t179130 = B13_80577; ({ const Value t179131[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t179130, NM(49), SITE(119079), t179131, uint32_t(3)); }); });
(void)({ const Value t179132 = B13_80577; ({ const Value t179133[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t179132, NM(49), SITE(119080), t179133, uint32_t(4)); }); });
(void)({ const Value t179134 = B13_80577; ({ const Value t179135[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t179134, NM(49), SITE(119081), t179135, uint32_t(4)); }); });
(void)({ const Value t179136 = B13_80577; ({ const Value t179137[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t179136, NM(113), SITE(119082), t179137, uint32_t(5)); }); });
(void)({ const Value t179138 = B13_80577; ({ const Value t179139[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t179138, NM(49), SITE(119083), t179139, uint32_t(3)); }); });
return undefined;
}
// ground 93383
Value w13224(const Call& c) { (void)c;      
return Value((-0.3));
}
// season3 98044
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_82207 = c[0]; Value d_82208 = c[1]; 
double k_82209 = Jround((num(d_82208) * 2.0));
if ((!equal(get(G.season3_3282, NM(164), SITE(121233)), Value(k_82209)) || !equal(get(G.season3_3282, NM(204), SITE(121234)), leaf4_82207))) {
{
(void)({ const double t182959 = k_82209; set(G.season3_3282, NM(164), Value(t182959), SITE(121235)); t182959; });
(void)({ const Value t182960 = leaf4_82207; set(G.season3_3282, NM(204), t182960, SITE(121236)); t182960; });
Value l2_82211 = ({ Value t182963 = G.season3_3282; ({ const Value t182962 = ({ Obj* t182961 = object(1); copyInto(t182961, leaf4_82207); Value{t182961}; }); set(t182963, NM(188), t182962, SITE(121237)); t182962; }); }); Value spring2_82213 = ({ const Value t182964[] = {d_82208, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3234, undefined, t182964, uint32_t(5)); });
for (Walk t182965(listed({TX(2365), TX(2332), TX(2318), TX(2427), TX(8728), TX(1701)})); t182965.next();) { Value n3_82217 = t182965.now();
(void)({ Value t182966 = listed({Value(152.0), Value(173.0), Value(108.0)}); f13535(n3_82217, t182966, Value((0.5 * num(spring2_82213))), l2_82211); });
}
(void)({ Value t182968 = listed({Value(155.0), Value(159.0), Value(98.0)}); f13535(TX(8729), t182968, Value((0.4 * num(({ const Value t182967[] = {d_82208, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3234, undefined, t182967, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182970 = listed({Value(150.0), Value(159.0), Value(98.0)}); f13535(TX(2333), t182970, Value((0.45 * num(({ const Value t182969[] = {d_82208, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3234, undefined, t182969, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182972 = listed({Value(186.0), Value(96.0), Value(60.0)}); f13535(TX(1701), t182972, Value((0.8 * num(({ const Value t182971[] = {d_82208, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3234, undefined, t182971, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182975 = listed({Value(238.0), Value(206.0), Value(212.0)}); f13535(TX(1701), t182975, ({ const Value t182973 = G.WHEN_3235; ({ const Value t182974[] = {d_82208}; invoke(t182973, NM(3139), SITE(121238), t182974, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182978 = listed({Value(204.0), Value(62.0), Value(38.0)}); f13535(TX(2365), t182978, Value((0.94 * num(({ const Value t182976 = G.WHEN_3235; ({ const Value t182977[] = {d_82208}; invoke(t182976, NM(3140), SITE(121239), t182977, uint32_t(1)); }); })))), l2_82211); });
(void)({ Value t182981 = listed({Value(186.0), Value(112.0), Value(56.0)}); f13535(TX(2332), t182981, ({ const Value t182979 = G.WHEN_3235; ({ const Value t182980[] = {d_82208}; invoke(t182979, NM(785), SITE(121240), t182980, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182984 = listed({Value(180.0), Value(122.0), Value(58.0)}); f13535(TX(8728), t182984, Value((0.9 * num(({ const Value t182982 = G.WHEN_3235; ({ const Value t182983[] = {d_82208}; invoke(t182982, NM(785), SITE(121241), t182983, uint32_t(1)); }); })))), l2_82211); });
(void)({ Value t182987 = listed({Value(230.0), Value(186.0), Value(52.0)}); f13535(TX(2318), t182987, ({ const Value t182985 = G.WHEN_3235; ({ const Value t182986[] = {d_82208}; invoke(t182985, NM(3141), SITE(121242), t182986, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182989 = listed({Value(196.0), Value(104.0), Value(50.0)}); f13535(TX(2427), t182989, Value((0.8 * num(({ const Value t182988[] = {d_82208, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3234, undefined, t182988, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182992 = listed({Value(212.0), Value(196.0), Value(154.0)}); f13535(TX(8730), t182992, ({ const Value t182990 = G.WHEN_3235; ({ const Value t182991[] = {d_82208}; invoke(t182990, NM(3142), SITE(121243), t182991, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182995 = listed({Value(176.0), Value(158.0), Value(112.0)}); f13535(TX(8730), t182995, ({ const Value t182993 = G.WHEN_3235; ({ const Value t182994[] = {d_82208}; invoke(t182993, NM(305), SITE(121244), t182994, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182997 = listed({Value(144.0), Value(168.0), Value(102.0)}); f13535(TX(100), t182997, Value((0.8 * num(({ const Value t182996[] = {d_82208, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3234, undefined, t182996, uint32_t(5)); })))), l2_82211); });
(void)({ Value t183000 = listed({Value(206.0), Value(44.0), Value(40.0)}); f13535(TX(8731), t183000, ({ const Value t182998 = G.WHEN_3235; ({ const Value t182999[] = {d_82208}; invoke(t182998, NM(3143), SITE(121245), t182999, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t183003 = listed({Value(112.0), Value(128.0), Value(190.0)}); f13535(TX(8732), t183003, Value((0.8 * num(({ const Value t183001 = G.WHEN_3235; ({ const Value t183002[] = {d_82208}; invoke(t183001, NM(3144), SITE(121246), t183002, uint32_t(1)); }); })))), l2_82211); });
for (Keys t183004(G.HELD_3275); t183004.next();) { Value n3_82218 = t183004.now();
{
bool off3_82219 = (equal(n3_82218, TX(1701)) ? (less(d_82208, Value(80.0), 0) || less(d_82208, Value(344.0), 1)) : (equal(n3_82218, TX(2365)) ? (less(d_82208, Value(90.0), 0) || less(d_82208, Value(353.0), 1)) : (equal(n3_82218, TX(2318)) ? (less(d_82208, Value(96.0), 0) || less(d_82208, Value(346.0), 1)) : (less(d_82208, Value(94.0), 0) || less(d_82208, Value(341.0), 1)))));
if (off3_82219) {
(void)({ const Value t183005 = G.BARE_3281; put(l2_82211, n3_82218, t183005); t183005; });
}
}
}
}
}
Value l_82210 = get(G.season3_3282, NM(188), SITE(121247));
if (truthy(G.POOL3_3276)) {
for (Keys t183006(G.HELD_3275); t183006.next();) { Value n3_82220 = t183006.now();
(void)({ Value t183010 = G.POOL3_3276; ({ const Value t183009 = ({ Value t183008 = element(G.HELD_3275, n3_82220); element(t183008, (({ Value t183007 = element(l_82210, n3_82220); equal(t183007, G.BARE_3281); }) ? 1.0 : 0.0)); }); put(t183010, n3_82220, t183009); t183009; }); });
}
}
return l_82210;
}
// mirror6 98922
Value w13572(const Call& c) { (void)c;     Value K_82438 = c[0]; Value x_82439 = c[1]; Value y_82440 = c[2]; Value w_82441 = c[3]; Value h4_82442 = c[4]; Value q2_82443 = c[5]; Value a2_82444 = c[6]; 
if (less(a2_82444, Value(0.02), 0)) {
return undefined;
}
const Value t183365 = K_82438; needObject(t183365); Value c2_82445 = get(t183365, NM(160), SITE(121452)); Value g_82446 = ({ const Value t183366 = c2_82445; ({ const Value t183367[] = {Value(0.0), y_82440, Value(0.0), add(y_82440, h4_82442)}; invoke(t183366, NM(295), SITE(121453), t183367, uint32_t(4)); }); });
(void)({ const Value t183368 = g_82446; ({ const Value t183369[] = {Value(0.0), ({ const Value t183370 = K_82438; ({ const Value t183371[] = {q2_82443, a2_82444}; invoke(t183370, NM(263), SITE(121454), t183371, uint32_t(2)); }); })}; invoke(t183368, NM(45), SITE(121455), t183369, uint32_t(2)); }); });
(void)({ const Value t183372 = g_82446; ({ const Value t183373[] = {Value(1.0), ({ const Value t183374 = K_82438; ({ const Value t183375[] = {q2_82443, Value(0.0)}; invoke(t183374, NM(263), SITE(121456), t183375, uint32_t(2)); }); })}; invoke(t183372, NM(45), SITE(121457), t183373, uint32_t(2)); }); });
(void)({ const Value t183376 = g_82446; set(c2_82445, NM(27), t183376, SITE(121458)); t183376; });
(void)({ const Value t183377 = c2_82445; ({ const Value t183378[] = {Value((num(x_82439) - (num(w_82441) / 2.0))), y_82440, w_82441, h4_82442}; invoke(t183377, NM(46), SITE(121459), t183378, uint32_t(4)); }); });
return undefined;
}
// reflect 101637
Value w13707(const Call& c) { (void)c;     Value K_83342 = c[0]; Value P15_83343 = c[1]; Value l_83344 = c[2]; Value q2_83345 = c[3]; Value t185764 = c[4]; if (t185764.undef()) t185764 = Value(0.42); Value al_83346 = t185764; 
const Value t185765 = K_83342; needObject(t185765); Value c2_83347 = get(t185765, NM(160), SITE(122655));
(void)({ const Value t185766 = c2_83347; invoke(t185766, NM(35), SITE(122656), nullptr, uint32_t(0)); });
(void)({ const Value t185773 = ({ const Value t185767 = K_83342; ({ const Value t185768[] = {({ const Value t185769 = K_83342; ({ const Value t185770[] = {({ const Value t185771 = get(K_83342, NM(192), SITE(122657)); ({ const Value t185772[] = {q2_83345}; invoke(t185771, NM(297), SITE(122658), t185772, uint32_t(1)); }); }), get(get(K_83342, NM(192), SITE(122659)), NM(303), SITE(122660)), Value(0.35)}; invoke(t185769, NM(264), SITE(122661), t185770, uint32_t(3)); }); }), al_83346}; invoke(t185767, NM(263), SITE(122662), t185768, uint32_t(2)); }); }); set(c2_83347, NM(27), t185773, SITE(122663)); t185773; });
(void)({ const Value t185774 = c2_83347; invoke(t185774, NM(180), SITE(122664), nullptr, uint32_t(0)); });
for (Walk t185775(l_83344); t185775.next();) { const Value t185776 = listOf(t185775.now()); Value a2_83348 = element(t185776, 0.0); Value w_83349 = element(t185776, 1.0); Value h4_83350 = element(t185776, 2.0);
{ double e_83351 = 0.0;
for (; (e_83351 < 7.0); (e_83351 = (e_83351 + 1.0))) {
{
double y_83352 = (({ double t185778 = ((-num(h4_83350)) * 0.5); (t185778 * (e_83351 + 0.4)); }) / 7.0); Value x_83353 = add(a2_83348, Value(({ double t185780 = (0.22 * num(w_83349)); (t185780 * std::sin(({ double t185779 = (num(get(K_83342, NM(154), SITE(122665))) * 1.1); (t185779 + (e_83351 * 1.9)); }))); }))); double W9_83354 = (num(w_83349) * (1.0 - (e_83351 * 0.08)));
(void)({ const Value t185781 = c2_83347; ({ const Value t185782[] = {({ const Value t185783 = P15_83343; ({ const Value t185784[] = {Value((num(x_83353) - (W9_83354 / 2.0)))}; invoke(t185783, NM(114), SITE(122666), t185784, uint32_t(1)); }); }), ({ const Value t185785 = P15_83343; ({ const Value t185786[] = {Value(y_83352)}; invoke(t185785, NM(271), SITE(122667), t185786, uint32_t(1)); }); }), Value((W9_83354 * num(get(P15_83343, NM(265), SITE(122668))))), Value(Jmax(0.7, ({ double t185787 = (num(h4_83350) * 0.042); (t185787 * num(get(P15_83343, NM(265), SITE(122669)))); })))}; invoke(t185781, NM(245), SITE(122670), t185782, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t185788 = c2_83347; invoke(t185788, NM(182), SITE(122671), nullptr, uint32_t(0)); });
(void)({ const Value t185789 = c2_83347; invoke(t185789, NM(40), SITE(122672), nullptr, uint32_t(0)); });
return undefined;
}
// towers 101946
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value t_83527 = c[0]; 
return Value(Jmin(1.0, ({ double t186096 = ({ double t186094 = ({ double t186092 = (0.05 + (0.8 * num(({ const Value t186090[] = {t_83527, Value(8.4), Value(0.9)}; call(G.bump_3405, undefined, t186090, uint32_t(3)); })))); (t186092 + (0.8 * num(({ const Value t186091[] = {t_83527, Value(12.4), Value(0.8)}; call(G.bump_3405, undefined, t186091, uint32_t(3)); })))); }); (t186094 + (0.9 * num(({ const Value t186093[] = {t_83527, Value(18.4), Value(1.3)}; call(G.bump_3405, undefined, t186093, uint32_t(3)); })))); }); (t186096 + (0.3 * num(({ const Value t186095[] = {t_83527, Value(15.0), Value(3.0)}; call(G.bump_3405, undefined, t186095, uint32_t(3)); })))); })));
}
// postbox 102431
Value w13792(const Call& c) { Globals& G = *now_; (void)c;     Value K_83871 = c[0]; Value q2_83872 = c[1]; Value T5_83873 = c[2]; 
Value P15_83874 = ({ const Value t187196[] = {K_83871, T5_83873}; call(G.at8_3388, undefined, t187196, uint32_t(2)); }); Value f3_83875 = ({ const Value t187197[] = {K_83871}; call(G.near6_2510, undefined, t187197, uint32_t(1)); }); Value old3_83876 = ({ const bool t187204 = less(({ const Value t187198 = T5_83873; ({ const Value t187199[] = {Value(1.0)}; invoke(t187198, NM(158), SITE(123477), t187199, uint32_t(1)); }); }), Value(0.4), 0); t187204 ? Value(t187204) : ({ const Value t187200 = listed({TX(1661), TX(189), TX(2364)}); ({ const Value t187201[] = {get(get(({ const Value t187202 = get(K_83871, NM(150), SITE(123478)); ({ const Value t187203[] = {get(q2_83872, NM(78), SITE(123479))}; invoke(t187202, NM(118), SITE(123480), t187203, uint32_t(1)); }); }), NM(121), SITE(123481)), NM(122), SITE(123482))}; invoke(t187200, NM(306), SITE(123483), t187201, uint32_t(1)); }); }); });
(void)({ const Value t187205 = T5_83873; ({ const Value t187206[] = {get(T5_83873, NM(7), SITE(123484)), get(T5_83873, NM(8), SITE(123485)), Value(0.4)}; invoke(t187205, NM(341), SITE(123486), t187206, uint32_t(3)); }); });
if (truthy(old3_83876)) {
{
(void)({ const Value t187207 = P15_83874; ({ const Value t187208[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t187209[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_83875, undefined, t187209, uint32_t(1)); })}; invoke(t187207, NM(113), SITE(123487), t187208, uint32_t(5)); }); });
(void)({ const Value t187210 = P15_83874; ({ const Value t187211[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t187212[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83875, undefined, t187212, uint32_t(1)); })}; invoke(t187210, NM(113), SITE(123488), t187211, uint32_t(5)); }); });
(void)({ const Value t187213 = P15_83874; ({ const Value t187214[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t187215[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_83875, undefined, t187215, uint32_t(1)); })}; invoke(t187213, NM(513), SITE(123489), t187214, uint32_t(2)); }); });
(void)({ const Value t187216 = P15_83874; ({ const Value t187217[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t187218[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83875, undefined, t187218, uint32_t(1)); }), Value(false)}; invoke(t187216, NM(113), SITE(123490), t187217, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t187219 = P15_83874; ({ const Value t187220[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t187221[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_83875, undefined, t187221, uint32_t(1)); })}; invoke(t187219, NM(113), SITE(123491), t187220, uint32_t(5)); }); });
(void)({ const Value t187222 = P15_83874; ({ const Value t187223[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t187224[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_83875, undefined, t187224, uint32_t(1)); })}; invoke(t187222, NM(113), SITE(123492), t187223, uint32_t(5)); }); });
(void)({ const Value t187225 = P15_83874; ({ const Value t187226[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t187227[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_83875, undefined, t187227, uint32_t(1)); }), Value(false)}; invoke(t187225, NM(113), SITE(123493), t187226, uint32_t(6)); }); });
}
}
(void)({ const Value t187228 = P15_83874; ({ const Value t187229[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t187230[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_83875, undefined, t187230, uint32_t(1)); }), Value(1.0)}; invoke(t187228, NM(276), SITE(123494), t187229, uint32_t(3)); }); });
return undefined;
}
// shop 103079
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value K_84286 = c[0]; Value i_84287 = c[1]; Value B13_84288 = c[2]; Value T5_84289 = c[3]; 
Value own9_84290 = ({ const Value t188356[] = {i_84287, T5_84289}; call(G.lark_3415, undefined, t188356, uint32_t(2)); }); Value P15_84291 = ({ const Value t188357[] = {K_84286, ({ const Value t188358 = B13_84288; ({ const Value t188359[] = {Value(0.0)}; invoke(t188358, NM(114), SITE(124126), t188359, uint32_t(1)); }); }), ({ const Value t188360 = B13_84288; ({ const Value t188361[] = {Value(0.0)}; invoke(t188360, NM(271), SITE(124127), t188361, uint32_t(1)); }); }), get(B13_84288, NM(265), SITE(124128)), get(T5_84289, NM(269), SITE(124129))}; call(G.pen6_3233, undefined, t188357, uint32_t(5)); }); Value acc_84294 = get(T5_84289, NM(1011), SITE(124130)); const Value t188362 = K_84286; needObject(t188362); Value c2_84295 = get(t188362, NM(160), SITE(124131)); Value L3_84296 = get(t188362, NM(192), SITE(124132));
(void)({ const double t188363 = 1.0; set(c2_84295, NM(183), Value(t188363), SITE(124133)); t188363; });
if (truthy(own9_84290)) {
for (Walk t188364(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t188364.next();) { const Value t188365 = listOf(t188364.now()); Value a2_84299 = element(t188365, 0.0); Value b_84300 = element(t188365, 1.0);
{
(void)({ const Value t188366 = P15_84291; ({ const Value t188367[] = {a2_84299, Value(0.0), Value((num(b_84300) - num(a2_84299))), Value(2.15), f13860(listed({Value(214.0), Value(212.0), Value(204.0)}), K_84286, T5_84289)}; invoke(t188366, NM(113), SITE(124134), t188367, uint32_t(5)); }); });
(void)({ const Value t188368 = P15_84291; ({ const Value t188369[] = {a2_84299, Value(2.05), Value((num(b_84300) - num(a2_84299))), Value(0.16), f13860(listed({Value(150.0), Value(156.0), Value(158.0)}), K_84286, T5_84289), Value(false)}; invoke(t188368, NM(113), SITE(124135), t188369, uint32_t(6)); }); });
if (less(get(B13_84288, NM(265), SITE(124136)), Value(5.0), 1)) {
(void)({ const Value t188370 = P15_84291; ({ const Value t188371[] = {({ const Value t188372 = global(NM(175), SITE(124137)); ({ const Value t188373[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13861, "", 2, {a2_84299, b_84300}, 2))}; invoke(t188372, NM(131), SITE(124138), t188373, uint32_t(2)); }); }), get(T5_84289, NM(269), SITE(124139)), Value(0.5)}; invoke(t188370, NM(276), SITE(124140), t188371, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t188374 = P15_84291; ({ const Value t188375[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13860(listed({Value(228.0), Value(228.0), Value(222.0)}), K_84286, T5_84289)}; invoke(t188374, NM(113), SITE(124141), t188375, uint32_t(5)); }); });
(void)({ const Value t188376 = P15_84291; ({ const Value t188377[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13860(acc_84294, K_84286, T5_84289)}; invoke(t188376, NM(113), SITE(124142), t188377, uint32_t(5)); }); });
(void)({ const Value t188378 = T5_84289; ({ const Value t188379[] = {B13_84288}; invoke(t188378, NM(446), SITE(124143), t188379, uint32_t(1)); }); });
(void)({ const Value t188380 = P15_84291; ({ const Value t188381[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13860(listed({Value(214.0), Value(216.0), Value(212.0)}), K_84286, T5_84289)}; invoke(t188380, NM(113), SITE(124144), t188381, uint32_t(5)); }); });
(void)({ const Value t188382 = P15_84291; ({ const Value t188383[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13860(listed({Value(92.0), Value(98.0), Value(104.0)}), K_84286, T5_84289)}; invoke(t188382, NM(113), SITE(124145), t188383, uint32_t(5)); }); });
(void)({ const Value t188384 = P15_84291; ({ const Value t188385[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13860(listed({Value(42.0), Value(110.0), Value(178.0)}), K_84286, T5_84289)}; invoke(t188384, NM(113), SITE(124146), t188385, uint32_t(5)); }); });
(void)({ const Value t188386 = P15_84291; ({ const Value t188387[] = {TX(8884), Value(9.1), Value(3.3), Value(0.42), ({ const Value t188388 = K_84286; ({ const Value t188389[] = {G.WHITE24_3222, Value(0.95)}; invoke(t188388, NM(263), SITE(124147), t188389, uint32_t(2)); }); })}; invoke(t188386, NM(39), SITE(124148), t188387, uint32_t(5)); }); });
for (Walk t188390(listed({Value(7.0), Value(11.0)})); t188390.next();) { Value a2_84303 = t188390.now();
(void)({ const Value t188391 = P15_84291; ({ const Value t188392[] = {Value((num(a2_84303) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13860(({ Value t188393 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t188393, (truthy(double(i32(num(a2_84303)) & i32(1.0))) ? 0.0 : 1.0)); }), K_84286, T5_84289)}; invoke(t188391, NM(113), SITE(124149), t188392, uint32_t(5)); }); });
}
(void)({ const Value t188394 = P15_84291; ({ const Value t188395[] = {({ const Value t188396 = global(NM(175), SITE(124150)); ({ const Value t188397[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13862, "", 2, {K_84286}, 2))}; invoke(t188396, NM(131), SITE(124151), t188397, uint32_t(2)); }); }), f13860(listed({Value(230.0), Value(236.0), Value(240.0)}), K_84286, T5_84289), Value(0.8)}; invoke(t188394, NM(276), SITE(124152), t188395, uint32_t(3)); }); });
(void)f3600(K_84286, P15_84291, Value((-8.0)), get(i_84287, NM(137), SITE(124153)), MISSING);
(void)f3600(K_84286, P15_84291, Value((-9.15)), add(get(i_84287, NM(137), SITE(124154)), Value(1.0)), MISSING);
{ double e_84306 = 0.0;
for (; (e_84306 < 3.0); (e_84306 = (e_84306 + 1.0))) {
{
(void)({ const Value t188399 = P15_84291; ({ const Value t188400[] = {Value(12.8), Value((e_84306 * 0.3)), Value(0.9), Value(0.28), f13860(listed({Value(44.0), Value(46.0), Value(48.0)}), K_84286, T5_84289)}; invoke(t188399, NM(113), SITE(124155), t188400, uint32_t(5)); }); });
}
} }
(void)({ const Value t188401 = P15_84291; ({ const Value t188402[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13860(listed({Value(44.0), Value(104.0), Value(180.0)}), K_84286, T5_84289)}; invoke(t188401, NM(113), SITE(124156), t188402, uint32_t(5)); }); });
(void)({ const Value t188403 = P15_84291; ({ const Value t188404[] = {TX(8885), Value(14.55), Value(0.7), Value(0.28), ({ const Value t188405 = K_84286; ({ const Value t188406[] = {G.WHITE24_3222, Value(0.95)}; invoke(t188405, NM(263), SITE(124157), t188406, uint32_t(2)); }); })}; invoke(t188403, NM(39), SITE(124158), t188404, uint32_t(5)); }); });
{ double e_84307 = 0.0;
for (; (e_84307 < 3.0); (e_84307 = (e_84307 + 1.0))) {
{
double a2_84308 = ((-11.0) - (e_84307 * 1.1));
(void)({ const Value t188408 = P15_84291; ({ const Value t188409[] = {listed({listed({listed({Value(a2_84308), Value(0.0)}), listed({Value(a2_84308), Value(2.7)})})}), f13860(listed({Value(190.0), Value(194.0), Value(196.0)}), K_84286, T5_84289), Value(1.2)}; invoke(t188408, NM(276), SITE(124159), t188409, uint32_t(3)); }); });
double sw_84309 = (0.06 * std::sin(({ double t188410 = (num(get(K_84286, NM(154), SITE(124160))) * 2.0); (t188410 + e_84307); })));
(void)({ const Value t188411 = P15_84291; ({ const Value t188412[] = {listed({listed({Value(a2_84308), Value(2.65)}), listed({Value(((a2_84308 + 0.56) + sw_84309)), Value(2.62)}), listed({Value(((a2_84308 + 0.56) + (sw_84309 * 1.6))), Value(0.7)}), listed({Value(a2_84308), Value(0.74)})}), f13860((truthy(double(i32(e_84307) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_84294), K_84286, T5_84289)}; invoke(t188411, NM(275), SITE(124161), t188412, uint32_t(2)); }); });
(void)({ const Value t188413 = P15_84291; ({ const Value t188414[] = {TX(8886), Value((a2_84308 + 0.28)), Value(1.9), Value(0.34), f13860((truthy(double(i32(e_84307) & i32(1.0))) ? acc_84294 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_84286, T5_84289)}; invoke(t188413, NM(39), SITE(124162), t188414, uint32_t(5)); }); });
(void)({ const Value t188415 = P15_84291; ({ const Value t188416[] = {TX(8887), Value((a2_84308 + 0.28)), Value(1.4), Value(0.34), f13860((truthy(double(i32(e_84307) & i32(1.0))) ? acc_84294 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_84286, T5_84289)}; invoke(t188415, NM(39), SITE(124163), t188416, uint32_t(5)); }); });
}
} }
if (less(({ const Value t188417[] = {K_84286}; call(G.eve3_3242, undefined, t188417, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t188418[] = {K_84286, P15_84291, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_84294, Value(1.2)}; call(G.tube4_2515, undefined, t188418, uint32_t(5)); });
}
return undefined;
}
// SHORE2 103413
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84447 = c[0]; Value X_84448 = c[1]; 
return Value(({ double t188623 = (92.0 + (14.0 * num(({ const Value t188621[] = {sd_84447, Value(620.0), Value((num(X_84448) / 420.0))}; call(G.noise_261, undefined, t188621, uint32_t(3)); })))); (t188623 + (5.0 * num(({ const Value t188622[] = {sd_84447, Value(621.0), Value((num(X_84448) / 120.0))}; call(G.noise_261, undefined, t188622, uint32_t(3)); })))); }));
}
// snow 103461
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value d_84483 = c[0]; 
Value l_84484 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_84485 = 1.0;
for (; ({ double t188668 = i_84485; less(Value(t188668), lengthOf(l_84484, SITE(124260)), 0); }); (i_84485 = (i_84485 + 1.0))) {
if (less(d_84483, element(element(l_84484, i_84485), 0.0), 2)) {
return ({ const Value t188669[] = {element(element(l_84484, (i_84485 - 1.0)), 1.0), element(element(l_84484, i_84485), 1.0), Value(({ double t188671 = (num(d_84483) - num(element(element(l_84484, (i_84485 - 1.0)), 0.0))); (t188671 / ({ Value t188670 = element(element(l_84484, i_84485), 0.0); (num(t188670) - num(element(element(l_84484, (i_84485 - 1.0)), 0.0))); })); }))}; call(G.mix3_257, undefined, t188669, uint32_t(3)); });
}
} }
return Value(320.0);
}
// room 104192
Value w13933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_84558 = c[0]; Value after_84559 = c[1]; 
for (Walk t188846(listed({TX(6964), TX(3766), TX(6920), TX(8892)})); t188846.next();) { Value k_84560 = t188846.now();
{
Value b_84561 = ({ const Value t188847[] = {add(add(lengthOf(element(self, k_84560), SITE(124362)), before2_84558), after_84559)}; construct(global(NM(451), SITE(124363)), t188847, uint32_t(1)); });
(void)({ const Value t188848 = b_84561; ({ const Value t188849[] = {element(self, k_84560), before2_84558}; invoke(t188848, NM(200), SITE(124364), t188849, uint32_t(2)); }); });
(void)({ const Value t188850 = b_84561; put(self, k_84560, t188850); t188850; });
}
}
(void)({ const Value t188851 = self; const Value t188853 = get(t188851, NM(143), SITE(124365)); const Value t188854 = add(t188853, before2_84558); set(t188851, NM(143), t188854, SITE(124366)); t188854; });
return undefined;
}
// function 104731
Value w13998(const Call& c) { (void)c; Value self = c.self;    Value a2_84840 = c[0]; Value b_84841 = c[1]; Value side7_84842 = c[2]; 
Box* out10_84843 = box(Value(array()));
(void)({ const Value t189335 = self; ({ const Value t189336[] = {Value((num(add(a2_84840, b_84841)) / 2.0)), Value(function(w13999, "", 1, {a2_84840, b_84841, side7_84842, Value(reinterpret_cast<uint64_t>(out10_84843), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t189335, NM(1840), SITE(124809), t189336, uint32_t(4)); }); });
return out10_84843->v;
}
// lerp32 105809
Value w14042(const Call& c) { (void)c;     Value a2_84973 = c[0]; Value b_84974 = c[1]; Value t_84975 = c[2]; 
return listed({({ Value t189512 = element(a2_84973, 0.0); add(t189512, Value((({ Value t189511 = element(b_84974, 0.0); (num(t189511) - num(element(a2_84973, 0.0))); }) * num(t_84975)))); }), ({ Value t189514 = element(a2_84973, 1.0); add(t189514, Value((({ Value t189513 = element(b_84974, 1.0); (num(t189513) - num(element(a2_84973, 1.0))); }) * num(t_84975)))); }), ({ Value t189516 = element(a2_84973, 2.0); add(t189516, Value((({ Value t189515 = element(b_84974, 2.0); (num(t189515) - num(element(a2_84973, 2.0))); }) * num(t_84975)))); })});
}
// at15 106047
Value f14071(Value x_85220, Value o2_85221, Value d_85222, Value a2_85202, Value m3_85204, Value S37_85205) { if (missing(d_85222)) d_85222 = Value(0.0); 
return ({ const Value t189913[] = {add(m3_85204, x_85220), o2_85221, add(({ const Value t189914 = S37_85205; ({ const Value t189915[] = {x_85220, o2_85221}; invoke(t189914, NM(203), SITE(125144), t189915, uint32_t(2)); }); }), d_85222)}; call(a2_85202, undefined, t189913, uint32_t(3)); });
}
// plane 106090
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85265 = c[0]; Value sc_85266 = c[1]; Value L3_85267 = c[2]; Value i_85268 = c[3]; 
const Value t189952 = T5_85265; needObject(t189952); Value a2_85269 = get(t189952, NM(126), SITE(125156)); Value box10_85270 = get(t189952, NM(113), SITE(125157)); Value m3_85271 = get(i_85268, NM(78), SITE(125158)); Value W9_85272 = G.PLANE_643; Value ochre_85273 = G.PLASTER_661; Value white2_85274 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_85275 = listed({get(W9_85272, NM(6), SITE(125159)), Value(6.4), Value(11.0), get(W9_85272, NM(662), SITE(125160))}); Value y_85278 = get(W9_85272, NM(1019), SITE(125161));
for (Walk t189953(listed({Value((-1.0)), Value(1.0)})); t189953.next();) { Value e_85284 = t189953.now();
{
{ double n3_85287 = 0.0;
for (; (n3_85287 < 3.0); (n3_85287 = (n3_85287 + 1.0))) {
{
Value p_85288 = element(X_85275, n3_85287); Value q2_85289 = element(X_85275, (n3_85287 + 1.0)); const Value t189955 = listOf((less(e_85284, Value(0.0), 1) ? listed({p_85288, q2_85289}) : listed({q2_85289, p_85288}))); Value s2_85290 = element(t189955, 0.0); Value t_85291 = element(t189955, 1.0); Value S37_85292 = add(m3_85271, Value((num(e_85284) * num(s2_85290)))); Value V5_85293 = add(m3_85271, Value((num(e_85284) * num(t_85291))));
(void)({ const Value t189956 = L3_85267; ({ const Value t189957[] = {({ const Value t189958[] = {S37_85292, f14080(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189958, uint32_t(3)); }), ({ const Value t189959[] = {S37_85292, f14081(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189959, uint32_t(3)); }), ({ const Value t189960[] = {V5_85293, f14081(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189960, uint32_t(3)); }), ({ const Value t189961[] = {V5_85293, f14080(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189961, uint32_t(3)); }), ({ const Value t189962 = sc_85266; ({ const Value t189963[] = {ochre_85273}; invoke(t189962, NM(310), SITE(125162), t189963, uint32_t(1)); }); }), Value(3.0)}; invoke(t189956, NM(1663), SITE(125163), t189957, uint32_t(6)); }); });
(void)({ const Value t189964[] = {T5_85265, L3_85267, m3_85271, listed({listed({Value((num(e_85284) * num(t_85291))), f14080(t_85291, W9_85272)}), listed({Value((num(e_85284) * num(t_85291))), f14081(t_85291, W9_85272)}), listed({Value((num(e_85284) * num(s2_85290))), f14081(s2_85290, W9_85272)}), listed({Value((num(e_85284) * num(s2_85290))), f14080(s2_85290, W9_85272)})}), Value(function(w14083, "", 0, {y_85278}, 2)), ochre_85273, listed({Value((-num(get(W9_85272, NM(662), SITE(125164))))), get(W9_85272, NM(662), SITE(125165)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_3573, undefined, t189964, uint32_t(8)); });
(void)({ const Value t189965 = L3_85267; ({ const Value t189966[] = {({ const Value t189967[] = {V5_85293, f14080(t_85291, W9_85272), y_85278}; call(a2_85269, undefined, t189967, uint32_t(3)); }), ({ const Value t189968[] = {S37_85292, f14080(s2_85290, W9_85272), y_85278}; call(a2_85269, undefined, t189968, uint32_t(3)); }), ({ const Value t189969[] = {S37_85292, f14080(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189969, uint32_t(3)); }), ({ const Value t189970[] = {V5_85293, f14080(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189970, uint32_t(3)); }), ({ const Value t189971[] = {ochre_85273, Value(0.86)}; call(G.dim4_3568, undefined, t189971, uint32_t(2)); }), Value(3.0)}; invoke(t189965, NM(1663), SITE(125166), t189966, uint32_t(6)); }); });
(void)({ const Value t189972 = L3_85267; ({ const Value t189973[] = {({ const Value t189974[] = {V5_85293, Value((num(f14080(t_85291, W9_85272)) - 0.02)), add(y_85278, Value(0.1))}; call(a2_85269, undefined, t189974, uint32_t(3)); }), ({ const Value t189975[] = {S37_85292, Value((num(f14080(s2_85290, W9_85272)) - 0.02)), add(y_85278, Value(0.1))}; call(a2_85269, undefined, t189975, uint32_t(3)); }), ({ const Value t189976[] = {S37_85292, Value((num(f14080(s2_85290, W9_85272)) - 0.02)), add(y_85278, Value(0.2))}; call(a2_85269, undefined, t189976, uint32_t(3)); }), ({ const Value t189977[] = {V5_85293, Value((num(f14080(t_85291, W9_85272)) - 0.02)), add(y_85278, Value(0.2))}; call(a2_85269, undefined, t189977, uint32_t(3)); }), white2_85274, Value(3.0)}; invoke(t189972, NM(1663), SITE(125167), t189973, uint32_t(6)); }); });
(void)({ const Value t189978 = L3_85267; ({ const Value t189979[] = {({ const Value t189980[] = {S37_85292, f14081(s2_85290, W9_85272), y_85278}; call(a2_85269, undefined, t189980, uint32_t(3)); }), ({ const Value t189981[] = {V5_85293, f14081(t_85291, W9_85272), y_85278}; call(a2_85269, undefined, t189981, uint32_t(3)); }), ({ const Value t189982[] = {V5_85293, f14081(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189982, uint32_t(3)); }), ({ const Value t189983[] = {S37_85292, f14081(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189983, uint32_t(3)); }), ({ const Value t189984[] = {ochre_85273, Value(0.9)}; call(G.dim4_3568, undefined, t189984, uint32_t(2)); }), Value(3.0)}; invoke(t189978, NM(1663), SITE(125168), t189979, uint32_t(6)); }); });
}
} }
Value x_85285 = add(m3_85271, Value((num(e_85284) * num(get(W9_85272, NM(662), SITE(125169)))))); Value o_85286 = listed({f14080(get(W9_85272, NM(662), SITE(125170)), W9_85272), f14081(get(W9_85272, NM(662), SITE(125171)), W9_85272)});
(void)({ const Value t189985 = L3_85267; ({ Arr* t189986 = array(3); spread(t189986, (less(e_85284, Value(0.0), 0) ? listed({({ const Value t189987[] = {x_85285, element(o_85286, 0.0), y_85278}; call(a2_85269, undefined, t189987, uint32_t(3)); }), ({ const Value t189988[] = {x_85285, element(o_85286, 1.0), y_85278}; call(a2_85269, undefined, t189988, uint32_t(3)); }), ({ const Value t189989[] = {x_85285, element(o_85286, 1.0), add(y_85278, get(W9_85272, NM(559), SITE(125172)))}; call(a2_85269, undefined, t189989, uint32_t(3)); }), ({ const Value t189990[] = {x_85285, element(o_85286, 0.0), add(y_85278, get(W9_85272, NM(559), SITE(125173)))}; call(a2_85269, undefined, t189990, uint32_t(3)); })}) : listed({({ const Value t189991[] = {x_85285, element(o_85286, 1.0), y_85278}; call(a2_85269, undefined, t189991, uint32_t(3)); }), ({ const Value t189992[] = {x_85285, element(o_85286, 0.0), y_85278}; call(a2_85269, undefined, t189992, uint32_t(3)); }), ({ const Value t189993[] = {x_85285, element(o_85286, 0.0), add(y_85278, get(W9_85272, NM(559), SITE(125174)))}; call(a2_85269, undefined, t189993, uint32_t(3)); }), ({ const Value t189994[] = {x_85285, element(o_85286, 1.0), add(y_85278, get(W9_85272, NM(559), SITE(125175)))}; call(a2_85269, undefined, t189994, uint32_t(3)); })}))); t189986->push((less(e_85284, Value(0.0), 0) ? ochre_85273 : ({ const Value t189995[] = {ochre_85273, Value(0.7)}; call(G.dim4_3568, undefined, t189995, uint32_t(2)); }))); t189986->push(Value(3.0)); const Value t189986r = invoke(t189985, NM(1663), SITE(125176), t189986->a, uint32_t(t189986->n)); keep(t189986); t189986r; }); });
}
}
(void)({ const Value t189996[] = {Value((num(m3_85271) - num(get(W9_85272, NM(6), SITE(125177))))), add(m3_85271, get(W9_85272, NM(6), SITE(125178))), Value(6.4), Value(27.3), Value((num(y_85278) - 0.1)), add(y_85278, Value(1.7)), ochre_85273}; call(box10_85270, undefined, t189996, uint32_t(7)); });
(void)({ const Value t189997[] = {T5_85265, L3_85267, m3_85271, listed({listed({get(W9_85272, NM(6), SITE(125179)), Value(6.4)}), listed({get(W9_85272, NM(6), SITE(125180)), Value(27.3)}), listed({Value((-num(get(W9_85272, NM(6), SITE(125181))))), Value(27.3)}), listed({Value((-num(get(W9_85272, NM(6), SITE(125182))))), Value(6.4)})}), Value(function(w14084, "", 0, {y_85278}, 2)), ochre_85273, listed({Value((-num(get(W9_85272, NM(662), SITE(125183))))), get(W9_85272, NM(662), SITE(125184)), Value(4.8), Value(27.3)})}; call(G.soffit_3573, undefined, t189997, uint32_t(7)); });
for (Walk t189998(listed({Value((-num(get(W9_85272, NM(1031), SITE(125185))))), get(W9_85272, NM(1031), SITE(125186))})); t189998.next();) { Value x_85296 = t189998.now();
(void)({ const Value t189999[] = {Value((num(add(m3_85271, x_85296)) - 0.25)), add(add(m3_85271, x_85296), Value(0.25)), Value((G.P13_3567 - 0.25)), Value((G.P13_3567 + 0.25)), Value(0.15), Value((num(y_85278) - 0.1)), ochre_85273}; call(box10_85270, undefined, t189999, uint32_t(7)); });
}
(void)({ const Value t190000[] = {Value((num(m3_85271) - num(get(W9_85272, NM(6), SITE(125187))))), add(m3_85271, get(W9_85272, NM(6), SITE(125188))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_85278) - 0.1)), ochre_85273}; call(box10_85270, undefined, t190000, uint32_t(7)); });
for (Walk t190001(listed({Value(0.35), Value(0.8), Value(1.25)})); t190001.next();) { Value h4_85297 = t190001.now();
(void)({ const Value t190002[] = {T5_85265, L3_85267, Value(((num(m3_85271) - num(get(W9_85272, NM(6), SITE(125189)))) - 0.03)), add(add(m3_85271, get(W9_85272, NM(6), SITE(125190))), Value(0.03)), Value(6.37), Value(27.3), add(y_85278, h4_85297), add(add(y_85278, h4_85297), Value(0.1)), white2_85274}; call(G.ring3_3575, undefined, t190002, uint32_t(9)); });
}
Value nose2_85279 = listed({listed({Value((-num(get(W9_85272, NM(6), SITE(125191))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_85272, NM(6), SITE(125192)), Value(6.4)})});
{ double n3_85298 = 0.0;
for (; (n3_85298 < 4.0); (n3_85298 = (n3_85298 + 1.0))) {
{
const Value t190004 = listOf(element(nose2_85279, n3_85298)); Value p_85299 = element(t190004, 0.0); Value o_85300 = element(t190004, 1.0); const Value t190005 = listOf(element(nose2_85279, (n3_85298 + 1.0))); Value q2_85301 = element(t190005, 0.0); Value r_85302 = element(t190005, 1.0); Value k_85303 = ({ Value t190006 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t190006, n3_85298); });
(void)f14085((-0.1), 1.7, ({ const Value t190007[] = {ochre_85273, k_85303}; call(G.dim4_3568, undefined, t190007, uint32_t(2)); }), MISSING, L3_85267, a2_85269, m3_85271, q2_85301, r_85302, y_85278, p_85299, o_85300);
(void)f14085(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L3_85267, a2_85269, m3_85271, q2_85301, r_85302, y_85278, p_85299, o_85300);
(void)({ const Value t190008 = L3_85267; ({ const Value t190009[] = {({ const Value t190010[] = {add(m3_85271, p_85299), o_85300, add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190010, uint32_t(3)); }), ({ const Value t190011[] = {add(m3_85271, p_85299), Value(6.4), add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190011, uint32_t(3)); }), ({ const Value t190012[] = {add(m3_85271, q2_85301), Value(6.4), add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190012, uint32_t(3)); }), ({ const Value t190013[] = {add(m3_85271, q2_85301), r_85302, add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190013, uint32_t(3)); }), ({ const Value t190014 = sc_85266; ({ const Value t190015[] = {ochre_85273}; invoke(t190014, NM(310), SITE(125193), t190015, uint32_t(1)); }); }), Value(3.0)}; invoke(t190008, NM(1663), SITE(125194), t190009, uint32_t(6)); }); });
(void)({ const Value t190016[] = {T5_85265, L3_85267, m3_85271, listed({listed({q2_85301, r_85302}), listed({q2_85301, Value(6.4)}), listed({p_85299, Value(6.4)}), listed({p_85299, o_85300})}), Value(function(w14086, "", 0, {y_85278}, 2)), ochre_85273, listed({Value((-num(get(W9_85272, NM(662), SITE(125195))))), get(W9_85272, NM(662), SITE(125196)), Value(4.8), Value(27.3)})}; call(G.soffit_3573, undefined, t190016, uint32_t(7)); });
}
} }
Value c0_85280 = add(y_85278, Value(1.7)); Value c1_85281 = add(c0_85280, Value(2.0));
(void)({ const Value t190017[] = {Value((num(m3_85271) - 3.0)), add(m3_85271, Value(3.0)), Value(8.2), Value(14.0), c0_85280, c1_85281, ochre_85273}; call(box10_85270, undefined, t190017, uint32_t(7)); });
(void)({ const Value t190018[] = {T5_85265, L3_85267, Value((num(m3_85271) - 3.03)), add(m3_85271, Value(3.03)), Value(8.17), Value(12.6), add(c0_85280, Value(0.7)), add(c0_85280, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3575, undefined, t190018, uint32_t(9)); });
{

(void)({ Value t190019 = listed({Value((-3.04)), Value(8.16)}); f14087(t190019, listed({Value((-3.04)), Value(12.6)}), L3_85267, a2_85269, m3_85271, c0_85280); });
(void)({ Value t190020 = listed({Value(3.04), Value(8.16)}); f14087(t190020, listed({Value((-3.04)), Value(8.16)}), L3_85267, a2_85269, m3_85271, c0_85280); });
}
for (Walk t190021(listed({Value(0.45), Value(1.7)})); t190021.next();) { Value h4_85312 = t190021.now();
(void)({ const Value t190022[] = {T5_85265, L3_85267, Value((num(m3_85271) - 3.04)), add(m3_85271, Value(3.04)), Value(8.16), Value(14.0), add(c0_85280, h4_85312), add(add(c0_85280, h4_85312), Value(0.1)), white2_85274}; call(G.ring3_3575, undefined, t190022, uint32_t(9)); });
}
for (Walk t190023(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t190023.next();) { const Value t190024 = listOf(t190023.now()); Value o0_85313 = element(t190024, 0.0); Value o1_85314 = element(t190024, 1.0); Value h4_85315 = element(t190024, 2.0);
(void)({ const Value t190025[] = {Value((num(m3_85271) - 0.7)), add(m3_85271, Value(0.7)), o0_85313, o1_85314, Value((num(c1_85281) - 0.1)), add(add(y_85278, h4_85315), Value(1.7)), ochre_85273}; call(box10_85270, undefined, t190025, uint32_t(7)); });
}
for (Walk t190026(listed({Value(10.9), Value(12.3)})); t190026.next();) { Value o_85316 = t190026.now();
(void)({ const Value t190027[] = {Value((num(m3_85271) - 0.05)), add(m3_85271, Value(0.05)), Value((num(o_85316) - 0.05)), add(o_85316, Value(0.05)), add(y_85278, Value(9.9)), add(y_85278, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box10_85270, undefined, t190027, uint32_t(7)); });
}
for (Walk t190028(listed({Value(11.5), Value(10.9)})); t190028.next();) { Value q2_85317 = t190028.now();
(void)({ const Value t190029 = L3_85267; ({ const Value t190030[] = {({ const Value t190031[] = {Value((num(m3_85271) - 0.72)), Value(10.6), Value((num(add(y_85278, q2_85317)) - 2.0))}; call(a2_85269, undefined, t190031, uint32_t(3)); }), ({ const Value t190032[] = {Value((num(m3_85271) - 0.72)), Value(12.6), Value((num(add(y_85278, q2_85317)) - 2.0))}; call(a2_85269, undefined, t190032, uint32_t(3)); }), ({ const Value t190033[] = {Value((num(m3_85271) - 0.72)), Value(12.6), Value((num(add(y_85278, q2_85317)) - 1.9))}; call(a2_85269, undefined, t190033, uint32_t(3)); }), ({ const Value t190034[] = {Value((num(m3_85271) - 0.72)), Value(10.6), Value((num(add(y_85278, q2_85317)) - 1.9))}; call(a2_85269, undefined, t190034, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3570)}; invoke(t190029, NM(1663), SITE(125197), t190030, uint32_t(6)); }); });
}
return y_85278;
}
// tube 106246
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value l_85377 = c[0]; 
double s2_85378 = (-2.6);
(void)({ const Value t190103[] = {l_85377, Value(s2_85378), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_3577, undefined, t190103, uint32_t(7)); });
for (Walk t190104(listed({Value(6.5), Value(9.5)})); t190104.next();) { Value y_85379 = t190104.now();
(void)({ const Value t190105[] = {l_85377, Value(s2_85378), Value(27.6), y_85379, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_3577, undefined, t190105, uint32_t(8)); });
}
(void)({ const Value t190106[] = {l_85377, Value(s2_85378), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_3577, undefined, t190106, uint32_t(8)); });
return undefined;
}
// trolley 107983
Value w14204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85977 = c[0]; Value d_85978 = c[1]; 
(void)({ const Value t190925 = self; ({ const Value t190926[] = {X_85977, d_85978}; invoke(t190925, NM(54), SITE(125749), t190926, uint32_t(2)); }); });
Value c2_85979 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_85980 = 0.0;
for (; (i_85980 < 6.0); (i_85980 = (i_85980 + 1.0))) {
(void)({ const Value t190928 = self; ({ const Value t190929[] = {add(X_85977, Value((i_85980 * 0.15))), Value((0.5 - (0.015 * i_85980))), d_85978, add(X_85977, Value((i_85980 * 0.17))), Value(0.95), d_85978, Value(0.015), c2_85979}; invoke(t190928, NM(741), SITE(125750), t190929, uint32_t(8)); }); });
} }
for (Walk t190930(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t190930.next();) { Value y_85981 = t190930.now();
{
(void)({ const Value t190931 = self; ({ const Value t190932[] = {X_85977, y_85981, d_85978, add(X_85977, Value(0.88)), y_85981, d_85978, Value(0.018), c2_85979}; invoke(t190931, NM(741), SITE(125751), t190932, uint32_t(8)); }); });
(void)({ const Value t190933 = self; ({ const Value t190934[] = {X_85977, y_85981, add(d_85978, Value(0.5)), add(X_85977, Value(0.88)), y_85981, add(d_85978, Value(0.5)), Value(0.018), ({ const Value t190935[] = {c2_85979, Value(0.8)}; call(G.dim8_3669, undefined, t190935, uint32_t(2)); })}; invoke(t190933, NM(741), SITE(125752), t190934, uint32_t(8)); }); });
}
}
(void)({ const Value t190936 = self; ({ const Value t190937[] = {X_85977, Value(0.22), d_85978, add(X_85977, Value(0.85)), Value(0.22), d_85978, Value(0.025), c2_85979}; invoke(t190936, NM(741), SITE(125753), t190937, uint32_t(8)); }); });
(void)({ const Value t190938 = self; ({ const Value t190939[] = {X_85977, Value(0.22), d_85978, add(X_85977, Value(0.1)), Value(0.5), d_85978, Value(0.025), c2_85979}; invoke(t190938, NM(741), SITE(125754), t190939, uint32_t(8)); }); });
(void)({ const Value t190940 = self; ({ const Value t190941[] = {Value((num(X_85977) - 0.22)), Value(1.0), d_85978, X_85977, Value(0.92), d_85978, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t190940, NM(741), SITE(125755), t190941, uint32_t(8)); }); });
for (Walk t190942(listed({Value(0.05), Value(0.8)})); t190942.next();) { Value q2_85982 = t190942.now();
(void)({ const Value t190943 = self; ({ const Value t190944[] = {add(X_85977, q2_85982), Value(0.07), Value(0.07), d_85978, get(G.C2_3670, NM(905), SITE(125756))}; invoke(t190943, NM(262), SITE(125757), t190944, uint32_t(5)); }); });
}
return undefined;
}
// up 108752
Value w14293(const Call& c) { (void)c;      
return TX(8926);
}
// a2 108767
Value f14296(double i_86619) { 
return listed({Value(std::sin(((i_86619 * M_PI) / 8.0))), Value(std::cos(((i_86619 * M_PI) / 8.0)))});
}
// four 109998
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86912 = c[0]; Value b_86913 = c[1]; Value c2_86914 = c[2]; Value d_86915 = c[3]; 
(void)({ const Value t193446 = G.dv_3701; ({ const Value t193447[] = {Value(0.0), ({ const Value t193448[] = {a2_86912}; call(G.B9_3700, undefined, t193448, uint32_t(1)); })}; invoke(t193446, NM(3202), SITE(126970), t193447, uint32_t(2)); }); });
(void)({ const Value t193449 = G.dv_3701; ({ const Value t193450[] = {Value(1.0), ({ const Value t193451[] = {b_86913}; call(G.B9_3700, undefined, t193451, uint32_t(1)); })}; invoke(t193449, NM(3202), SITE(126971), t193450, uint32_t(2)); }); });
(void)({ const Value t193452 = G.dv_3701; ({ const Value t193453[] = {Value(2.0), ({ const Value t193454[] = {c2_86914}; call(G.B9_3700, undefined, t193454, uint32_t(1)); })}; invoke(t193452, NM(3202), SITE(126972), t193453, uint32_t(2)); }); });
(void)({ const Value t193455 = G.dv_3701; ({ const Value t193456[] = {Value(3.0), Value(({ const double t193458 = double(i32(num(({ const Value t193457[] = {d_86915}; call(G.B9_3700, undefined, t193457, uint32_t(1)); }))) & i32(254.0)); truthy(t193458) ? t193458 : 1.0; }))}; invoke(t193455, NM(3202), SITE(126973), t193456, uint32_t(2)); }); });
return ({ const Value t193459 = G.dv_3701; ({ const Value t193460[] = {Value(0.0), Value(true)}; invoke(t193459, NM(3203), SITE(126974), t193460, uint32_t(2)); }); });
}
// function 111185
Value w14458(const Call& c) { (void)c;     Value i_87414 = c[0]; 
return Value((equal(get(i_87414, NM(57), SITE(127646)), TX(41)) || (equal(get(i_87414, NM(57), SITE(127647)), TX(42)) && ({ Value t194286 = get(i_87414, NM(137), SITE(127648)); !equal(t194286, ({ 0.0; undefined; })); }))));
}
// own 111404
Value w14509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87694 = c[0]; Value q2_87695 = c[1]; Value l_87696 = c[2]; Value a2_87697 = c[3]; Value b_87698 = c[4]; Value u3_87699 = c[5]; 
(void)({ const Value t194747 = u3_87699; set(self, NM(3221), t194747, SITE(127818)); t194747; });
bool hall5_87700 = ({ Value t194748 = get(q2_87695, NM(126), SITE(127819)); !equal(t194748, ({ 0.0; undefined; })); }); Value sum5_87701 = (hall5_87700 ? ({ Value t194749 = get(q2_87695, NM(126), SITE(127820)); add(t194749, get(q2_87695, NM(127), SITE(127821))); }) : Value((2.0 * num(get(q2_87695, NM(613), SITE(127822))))));
for (Walk t194750(listed({Value((-1.0)), Value(1.0)})); t194750.next();) { Value side7_87702 = t194750.now();
{
Value Q6_87703 = ({ const Value t194751[] = {get(self, NM(4), SITE(127823)), q2_87695, side7_87702}; call(G.place32_3061, undefined, t194751, uint32_t(3)); }); Value hits2_87704 = Value(array());
(void)({ Value t194752 = get(self, NM(4), SITE(127824)); Value t194753 = (less(side7_87702, Value(0.0), 0) ? a2_87697 : Value((num(sum5_87701) - num(b_87698)))); Value t194754 = (less(side7_87702, Value(0.0), 0) ? b_87698 : Value((num(sum5_87701) - num(a2_87697)))); f3374(t194752, Q6_87703, t194753, t194754, Value(function(w14510, "", 2, {hits2_87704}, 2)), undefined); });
for (Walk t194755(hits2_87704); t194755.next();) { const Value t194756 = listOf(t194755.now()); Value what_87707 = element(t194756, 0.0); Value e_87708 = element(t194756, 1.0);
(void)({ Value t194758; t194758 = ({ const Value t194759 = self; const Value t194760 = element(t194759, what_87707); if (t194760.none()) goto L194757; ({ const Value t194761[] = {k_87694, (hall5_87700 ? q2_87695 : made(SHAPE(2042), {Value((num(({ const Value t194762 = Q6_87703; ({ const Value t194763[] = {get(e_87708, NM(139), SITE(127825))}; invoke(t194762, NM(126), SITE(127826), t194763, uint32_t(1)); }); })) - 8.0)), add(({ const Value t194764 = Q6_87703; ({ const Value t194765[] = {get(e_87708, NM(139), SITE(127827))}; invoke(t194764, NM(127), SITE(127828), t194765, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_87703, l_87696, e_87708, a2_87697, b_87698}; call(t194760, t194759, t194761, uint32_t(7)); }); }); L194757: t194758; });
}
}
}
return undefined;
}
// at15 111674
Value f14579(Value p_88090, Value o2_88091, Value y_88092, Value pt_88081) { 
return ({ const Value t195280[] = {p_88090, o2_88091, Value((num(y_88092) - num(get(p_88090, NM(221), SITE(128145)))))}; call(pt_88081, undefined, t195280, uint32_t(3)); });
}
Value w14579(const Call& c) { (void)c; const Value pt_88081 = c.fn->held_()[0]; return Value(f14579(c[0], c[1], c[2], pt_88081)); }
// o 111702
Value w14597(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88138 = c.fn->held_()[0]; const Value z_88140 = c.fn->held_()[1];  Value f3_88146 = c[0]; 
return ({ const Value t195343 = self; ({ const Value t195344[] = {get(Q6_88138, NM(115), SITE(128180)), f3_88146, z_88140}; invoke(t195343, NM(421), SITE(128181), t195344, uint32_t(3)); }); });
}
// pools 111751
Value w14624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88221 = c[0]; Value h4_88222 = c[1]; Value Q6_88223 = c[2]; Value l_88224 = c[3]; const Value t195409 = c[4]; needObject(t195409); Value z_88225 = get(t195409, NM(139), SITE(128230)); Value a2_88226 = c[5]; Value b_88227 = c[6]; 
double G17_88228 = 90.0; const Value t195410 = k_88221; needObject(t195410); Value L3_88229 = get(t195410, NM(192), SITE(128231)); Value F7_88230 = get(t195410, NM(312), SITE(128232)); Value pt_88231 = get(t195410, NM(3215), SITE(128233)); Value x02_88232 = (less(get(Q6_88223, NM(115), SITE(128236)), Value(0.0), 0) ? a2_88226 : Value((num(({ Value t195411 = get(h4_88222, NM(126), SITE(128234)); add(t195411, get(h4_88222, NM(127), SITE(128235))); })) - num(b_88227)))); Value x12_88233 = (less(get(Q6_88223, NM(115), SITE(128239)), Value(0.0), 0) ? b_88227 : Value((num(({ Value t195412 = get(h4_88222, NM(126), SITE(128237)); add(t195412, get(h4_88222, NM(127), SITE(128238))); })) - num(a2_88226))));
{ double i_88234 = std::floor((num(x02_88232) / G17_88228));
for (; ({ double t195414 = i_88234; (t195414 <= std::ceil((num(x12_88233) / G17_88228))); }); (i_88234 = (i_88234 + 1.0))) {
{
if (less(({ const Value t195415[] = {get(Q6_88223, NM(137), SITE(128240)), Value(7660.0), Value(i_88234)}; call(G.hash_260, undefined, t195415, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_88235 = ((i_88234 + 0.5) * G17_88228); double wd_88236 = (16.0 + (12.0 * num(({ const Value t195416[] = {get(Q6_88223, NM(137), SITE(128241)), Value(7661.0), Value(i_88234)}; call(G.hash_260, undefined, t195416, uint32_t(3)); }))));
if ((((less(Value(X_88235), x02_88232, 0) || less(Value(X_88235), x12_88233, 3)) || less(Value((X_88235 - wd_88236)), ({ const Value t195417 = Q6_88223; ({ const Value t195418[] = {z_88225}; invoke(t195417, NM(126), SITE(128242), t195418, uint32_t(1)); }); }), 0)) || less(Value((X_88235 + wd_88236)), ({ const Value t195419 = Q6_88223; ({ const Value t195420[] = {z_88225}; invoke(t195419, NM(127), SITE(128243), t195420, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_88237 = ({ Value t195421 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t195421, Jmod(std::fabs(i_88234), 3.0)); }); Value s2_88238 = ({ const Value t195422 = Q6_88223; ({ const Value t195423[] = {Value(X_88235)}; invoke(t195422, NM(78), SITE(128244), t195423, uint32_t(1)); }); }); Value f3_88239 = ({ const Value t195424[] = {s2_88238}; call(F7_88230, undefined, t195424, uint32_t(1)); }); Value o_88240 = ({ const Value t195425 = self; ({ const Value t195426[] = {get(Q6_88223, NM(115), SITE(128245)), f3_88239, z_88225}; invoke(t195425, NM(421), SITE(128246), t195426, uint32_t(3)); }); }); Value c2_88242 = f14625(Value(0.0), 0.0, (-0.22), pt_88231, f3_88239, o_88240);
{ double e_88248 = 0.0;
for (; (e_88248 < 18.0); (e_88248 = (e_88248 + 1.0))) {
{
double p_88249 = ((e_88248 / 18.0) * 6.2832); double q2_88250 = (((e_88248 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t195428 = L3_88229; ({ const Value t195429[] = {c2_88242, f14625(Value(p_88249), wd_88236, (-0.22), pt_88231, f3_88239, o_88240), f14625(Value(q2_88250), wd_88236, (-0.22), pt_88231, f3_88239, o_88240), c2_88242, ({ const Value t195430[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_88237, Value(0.42)}; call(G.mixc10_3766, undefined, t195430, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t195431[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_88237, Value(0.3)}; call(G.mixc10_3766, undefined, t195431, uint32_t(3)); })}; invoke(t195428, NM(1663), SITE(128247), t195429, uint32_t(11)); }); });
(void)({ const Value t195432 = L3_88229; ({ const Value t195433[] = {f14625(Value(p_88249), wd_88236, (-0.2), pt_88231, f3_88239, o_88240), f14625(Value(q2_88250), wd_88236, (-0.2), pt_88231, f3_88239, o_88240), f14625(Value(q2_88250), (wd_88236 + 0.8), (-0.1), pt_88231, f3_88239, o_88240), f14625(Value(p_88249), (wd_88236 + 0.8), (-0.1), pt_88231, f3_88239, o_88240), ({ const Value t195434[] = {col_88237, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3766, undefined, t195434, uint32_t(3)); }), Value(2.0)}; invoke(t195432, NM(1663), SITE(128248), t195433, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(572), SITE(128249)))) {
for (Walk t195435(listed({Value(0.0), Value(1.57)})); t195435.next();) { Value e_88251 = t195435.now();
(void)({ const Value t195436 = self; ({ const Value t195437[] = {f14625(e_88251, wd_88236, 0.0, pt_88231, f3_88239, o_88240), f14625(add(e_88251, Value(3.1416)), wd_88236, 0.0, pt_88231, f3_88239, o_88240), f14625(add(e_88251, Value(3.1416)), (wd_88236 * 0.8), 9.0, pt_88231, f3_88239, o_88240), f14625(e_88251, (wd_88236 * 0.8), 9.0, pt_88231, f3_88239, o_88240), col_88237, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t195436, NM(984), SITE(128250), t195437, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// left 111827
bool f14640(Value t0_88353, Value budget_88352) { 
return less(Value((num(({ const Value t195575 = global(NM(576), SITE(128361)); invoke(t195575, NM(577), SITE(128362), nullptr, uint32_t(0)); })) - num(t0_88353))), budget_88352, 0);
}
// span22 112245
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value p_88661 = c[0]; Value x_88662 = c[1]; 
return ({ const Value t196039[] = {({ const Value t196040 = p_88661; ({ const Value t196041[] = {Value(function(w14699, "", 1, {}, 2))}; invoke(t196040, NM(16), SITE(128845), t196041, uint32_t(1)); }); }), x_88662}; call(G.span5_3789, undefined, t196039, uint32_t(2)); });
}
// cross3 112255
Value w14705(const Call& c) { (void)c;     Value a0_88675 = c[0]; Value a1_88676 = c[1]; Value b0_88677 = c[2]; Value b1_88678 = c[3]; 
return Value((Jmin(num(a1_88676), num(b1_88678)) - Jmax(num(a0_88675), num(b0_88677))));
}
// lights 113650
Value w14760(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7225;
}
// function 115661
Value w14844(const Call& c) { Globals& G = *now_; (void)c;   const Value j_89105 = c.fn->held_()[0]; const Value d_89104 = c.fn->held_()[1];   
Value a2_89106 = j_89105; Value b_89107 = j_89105;
while (!truthy(({ const Value t197031 = G.NEARD_3965; ({ const Value t197032[] = {({ Value t197033 = G.DALED_3967; element(t197033, a2_89106); })}; invoke(t197031, NM(306), SITE(129541), t197032, uint32_t(1)); }); }))) {
(a2_89106 = Value((num(a2_89106) - 1.0)));
}
while (!truthy(({ const Value t197034 = G.NEARD_3965; ({ const Value t197035[] = {({ Value t197036 = G.DALED_3967; element(t197036, b_89107); })}; invoke(t197034, NM(306), SITE(129542), t197035, uint32_t(1)); }); }))) {
(b_89107 = Value((num(b_89107) + 1.0)));
}
return listed({a2_89106, b_89107, Value(({ double t197041 = (num(d_89104) - num(({ Value t197037 = G.DALED_3967; element(t197037, a2_89106); }))); (t197041 / ({ Value t197040 = ({ Value t197038 = G.DALED_3967; element(t197038, b_89107); }); (num(t197040) - num(({ Value t197039 = G.DALED_3967; element(t197039, a2_89106); }))); })); }))});
}
// function 116362
Value w14934(const Call& c) { (void)c;     Value q2_89654 = c[0]; 
return ({ const Value t198174 = get(q2_89654, NM(1044), SITE(130432)); truthy(t198174) ? t198174 : Value(0.0); });
}
// function 116649
Value w14988(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_89662 = c.fn->held_()[0];  Value X2_89923 = c[0]; 
return ({ const Value t198815 = self; ({ const Value t198816[] = {(equal(get(get(w_89662, NM(79), SITE(131063)), NM(50), SITE(131064)), TX(43)) ? ({ const Value t198817[] = {({ const Value t198818 = self; ({ const Value t198819[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t198818, NM(577), SITE(131058), t198819, uint32_t(1)); }); }), get(({ const Value t198820 = self; ({ const Value t198821[] = {X2_89923, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198820, NM(1703), SITE(131059), t198821, uint32_t(4)); }); }), NM(160), SITE(131060)), Value(0.2)}; call(G.mixc11_3969, undefined, t198817, uint32_t(3)); }) : ({ const Value t198822[] = {get(({ const Value t198823 = self; ({ const Value t198824[] = {X2_89923, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198823, NM(1703), SITE(131061), t198824, uint32_t(4)); }); }), NM(160), SITE(131062)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_3969, undefined, t198822, uint32_t(3)); })), Value(0.9)}; invoke(t198815, NM(310), SITE(131065), t198816, uint32_t(2)); }); });
}
// function 116698
Value w15004(const Call& c) { (void)c;     Value i_89955 = c[0]; 
return Value(equal(get(i_89955, NM(57), SITE(131101)), TX(230)));
}
// structures 116868
Value w15034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90080 = c[0]; Value P15_90081 = c[1]; Value at15_90082 = c[2]; Value out10_90083 = c[3]; const Value t199082 = c[4]; needObject(t199082); Value tun_90084 = get(t199082, NM(1710), SITE(131332)); Value bri_90085 = get(t199082, NM(1711), SITE(131333)); Value town2_90086 = get(t199082, NM(130), SITE(131334)); Value stops2_90087 = get(t199082, NM(1712), SITE(131335)); Value step4_90088 = get(t199082, NM(424), SITE(131336)); Value N8_90089 = get(t199082, NM(193), SITE(131337)); Value M7_90090 = get(t199082, NM(1338), SITE(131338)); 
Value w_90091 = get(self, NM(4), SITE(131339)); Value R02_90092 = Value(function(w15035, "R02", 3, {at15_90082}, 2));
if (truthy(get(w_90091, NM(123), SITE(131340)))) {
{
(void)f4516(self, L3_90080, out10_90083);
return undefined;
}
}
{ double i_90096 = 0.0;
for (; less(Value(i_90096), N8_90089, 0); (i_90096 = (i_90096 + 1.0))) {
{
Value a2_90097 = element(P15_90081, i_90096); Value b_90098 = element(P15_90081, (i_90096 + 1.0));
if ((less(get(get(a2_90097, NM(726), SITE(131341)), NM(535), SITE(131342)), Value(0.6), 1) && !truthy(get(a2_90097, NM(1710), SITE(131343))))) {
for (Walk t199084(listed({Value((-0.35)), Value(0.35)})); t199084.next();) { Value e_90106 = t199084.now();
{

(void)({ Value t199085 = f15037(a2_90097, e_90106); Value t199086 = f15037(b_90098, e_90106); f15036(t199085, t199086, 0.42, 0.74, G.STEEL8_3970, MISSING, L3_90080, R02_90092, a2_90097, b_90098); });
(void)({ Value t199087 = f15037(a2_90097, e_90106); Value t199088 = f15037(b_90098, e_90106); f15036(t199087, t199088, 0.74, 0.78, G.WHITE30_3972, MISSING, L3_90080, R02_90092, a2_90097, b_90098); });
if (less(e_90106, Value(0.0), 1)) {
(void)({ const Value t199089 = self; ({ const Value t199090[] = {L3_90080, a2_90097, at15_90082, f15037(a2_90097, e_90106), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3971}; invoke(t199089, NM(1031), SITE(131344), t199090, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3885(self, L3_90080, P15_90081, at15_90082, out10_90083, step4_90088);
if (!truthy(M7_90090)) {
{
for (Walk t199091(tun_90084); t199091.next();) { Value t_90109 = t199091.now();
if ((({ Value t199092 = get(t_90109, NM(76), SITE(131345)); less(t199092, get(out10_90083, NM(78), SITE(131346)), 1); }) && ({ Value t199094 = get(t_90109, NM(78), SITE(131347)); less(t199094, ({ Value t199093 = get(out10_90083, NM(78), SITE(131348)); add(t199093, get(out10_90083, NM(59), SITE(131349))); }), 0); }))) {
(void)f4074(self, L3_90080, out10_90083, t_90109);
}
}
(void)f4056(self, L3_90080, out10_90083);
}
}
if (truthy(M7_90090)) {
{
for (Walk t199095(tun_90084); t199095.next();) { Value t_90110 = t199095.now();
for (Walk t199096(listed({listed({get(t_90110, NM(78), SITE(131350)), Value(1.0)}), listed({get(t_90110, NM(76), SITE(131351)), Value((-1.0))})})); t199096.next();) { const Value t199097 = listOf(t199096.now()); Value s2_90111 = element(t199097, 0.0); Value dir_90112 = element(t199097, 1.0);
if ((less(s2_90111, get(out10_90083, NM(78), SITE(131352)), 3) && less(s2_90111, ({ Value t199098 = get(out10_90083, NM(78), SITE(131353)); add(t199098, get(out10_90083, NM(59), SITE(131354))); }), 0))) {
{
Value c2_90113 = ({ const Value t199099 = get(self, NM(153), SITE(131355)); ({ const Value t199100[] = {s2_90111, Value(object())}; invoke(t199099, NM(54), SITE(131356), t199100, uint32_t(2)); }); }); Value q2_90114 = ({ const Value t199101 = w_90091; ({ const Value t199102[] = {s2_90111}; invoke(t199101, NM(147), SITE(131357), t199102, uint32_t(1)); }); }); Value p_90115 = made(SHAPE(2082), {s2_90111, Value(({ Value t199103 = get(c2_90113, NM(7), SITE(131358)); (num(t199103) - num(get(out10_90083, NM(7), SITE(131359)))); })), Value(({ Value t199104 = get(c2_90113, NM(8), SITE(131360)); (num(t199104) - num(get(out10_90083, NM(8), SITE(131361)))); })), Value(({ Value t199105 = get(c2_90113, NM(139), SITE(131362)); (num(t199105) - num(get(out10_90083, NM(139), SITE(131363)))); })), Value(std::cos(num(get(c2_90113, NM(126), SITE(131364))))), Value(std::sin(num(get(c2_90113, NM(126), SITE(131365))))), get(c2_90113, NM(8), SITE(131366))}); double eL_90116 = (num(({ const Value t199106[] = {q2_90114}; call(G.farOf_275, undefined, t199106, uint32_t(1)); })) - 30.0); double eR_90117 = (30.0 - num(({ const Value t199107[] = {q2_90114}; call(G.nearOf_274, undefined, t199107, uint32_t(1)); }))); Value col_90118 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_90119 = 10.6;
double l_90121 = (-8.3); double r_90122 = (eR_90117 + 1.4);
(void)({ eL_90116; undefined; });
(void)({ dir_90112; undefined; });
(void)f15038((l_90121 - 0.7), l_90121, (-1.0), top3_90119, undefined, col_90118, L3_90080, R02_90092, p_90115);
(void)f15038(r_90122, (r_90122 + 0.7), (-1.0), top3_90119, undefined, col_90118, L3_90080, R02_90092, p_90115);
for (Walk t199108(listed({listed({Value((l_90121 - 0.7)), Value((-1.0))}), listed({Value((r_90122 + 0.7)), Value(1.0)})})); t199108.next();) { const Value t199109 = listOf(t199108.now()); Value o_90130 = element(t199109, 0.0); Value d_90131 = element(t199109, 1.0);
{
Value b2_90132 = ({ const Value t199110 = self; ({ const Value t199111[] = {p_90115, Value((num(dir_90112) * 5.0))}; invoke(t199110, NM(653), SITE(131367), t199111, uint32_t(2)); }); }); Value e_90133 = add(o_90130, Value((num(d_90131) * 4.6))); double y12_90134 = (top3_90119 - 0.5); double y2_90135 = (top3_90119 - 2.6); Value f3_90136 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_90137 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t199116 = ({ const Value t199112[] = {p_90115, o_90130, Value((-1.0))}; call(R02_90092, undefined, t199112, uint32_t(3)); }); Value t199117 = ({ const Value t199113[] = {p_90115, e_90133, Value((-1.0))}; call(R02_90092, undefined, t199113, uint32_t(3)); }); Value t199118 = ({ const Value t199114[] = {p_90115, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199114, uint32_t(3)); }); f15039(t199116, t199117, t199118, ({ const Value t199115[] = {p_90115, o_90130, Value(y12_90134)}; call(R02_90092, undefined, t199115, uint32_t(3)); }), f3_90136, d_90131, L3_90080); });
(void)({ Value t199123 = ({ const Value t199119[] = {p_90115, o_90130, Value(y12_90134)}; call(R02_90092, undefined, t199119, uint32_t(3)); }); Value t199124 = ({ const Value t199120[] = {p_90115, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199120, uint32_t(3)); }); Value t199125 = ({ const Value t199121[] = {b2_90132, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199121, uint32_t(3)); }); f15039(t199123, t199124, t199125, ({ const Value t199122[] = {b2_90132, o_90130, Value(y12_90134)}; call(R02_90092, undefined, t199122, uint32_t(3)); }), k_90137, d_90131, L3_90080); });
(void)({ Value t199130 = ({ const Value t199126[] = {p_90115, e_90133, Value((-1.0))}; call(R02_90092, undefined, t199126, uint32_t(3)); }); Value t199131 = ({ const Value t199127[] = {b2_90132, e_90133, Value((-1.0))}; call(R02_90092, undefined, t199127, uint32_t(3)); }); Value t199132 = ({ const Value t199128[] = {b2_90132, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199128, uint32_t(3)); }); f15039(t199130, t199131, t199132, ({ const Value t199129[] = {p_90115, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199129, uint32_t(3)); }), f3_90136, d_90131, L3_90080); });
for (Walk t199133(listed({Value(0.36), Value(0.7)})); t199133.next();) { Value u_90144 = t199133.now();
{
Value x_90145 = ({ const Value t199134[] = {o_90130, e_90133, u_90144}; call(G.mix3_257, undefined, t199134, uint32_t(3)); }); Value h4_90146 = ({ const Value t199135[] = {Value(y12_90134), Value(y2_90135), u_90144}; call(G.mix3_257, undefined, t199135, uint32_t(3)); });
Value p1_90147 = ({ const Value t199136 = self; ({ const Value t199137[] = {p_90115, Value((num(dir_90112) * 0.06))}; invoke(t199136, NM(653), SITE(131368), t199137, uint32_t(2)); }); });
(void)({ Value t199142 = ({ const Value t199138[] = {p1_90147, Value((num(x_90145) - 0.05)), Value((-1.0))}; call(R02_90092, undefined, t199138, uint32_t(3)); }); Value t199143 = ({ const Value t199139[] = {p1_90147, add(x_90145, Value(0.05)), Value((-1.0))}; call(R02_90092, undefined, t199139, uint32_t(3)); }); Value t199144 = ({ const Value t199140[] = {p1_90147, add(x_90145, Value(0.05)), Value((num(h4_90146) - 0.3))}; call(R02_90092, undefined, t199140, uint32_t(3)); }); Value t199145 = ({ const Value t199141[] = {p1_90147, Value((num(x_90145) - 0.05)), Value((num(h4_90146) - 0.3))}; call(R02_90092, undefined, t199141, uint32_t(3)); }); f15039(t199142, t199143, t199144, t199145, listed({Value(104.0), Value(101.0), Value(95.0)}), d_90131, L3_90080); });
}
}
}
}
Value m3_90123 = ({ const Value t199146 = G.Moon_3784; ({ const Value t199147[] = {made(SHAPE(2083), {Value(eR_90117)})}; invoke(t199146, NM(3219), SITE(131369), t199147, uint32_t(1)); }); }); Value b_90124 = ({ const Value t199148 = self; ({ const Value t199149[] = {p_90115, Value((num(dir_90112) * 0.5))}; invoke(t199148, NM(653), SITE(131370), t199149, uint32_t(2)); }); });
(void)({ const Value t199150 = G.Moon_3784; ({ const Value t199151[] = {m3_90123, Value(top3_90119), Value(function(w15040, "", 4, {L3_90080, R02_90092, p_90115, col_90118}, 2))}; invoke(t199150, NM(3222), SITE(131371), t199151, uint32_t(3)); }); });
{ double j_90152 = 0.0;
for (; ({ double t199153 = (j_90152 + 1.0); less(Value(t199153), lengthOf(m3_90123, SITE(131372)), 0); }); (j_90152 = (j_90152 + 1.0))) {
{
Value A3_90154 = element(m3_90123, j_90152); Value B13_90155 = element(m3_90123, (j_90152 + 1.0)); Value C6_90156 = f15041(B13_90155, (j_90152 + 1.0), m3_90123); Value D10_90157 = f15041(A3_90154, j_90152, m3_90123);
(void)({ const Value t199154 = L3_90080; ({ const Value t199155[] = {({ Arr* t199156 = array(2); t199156->push(b_90124); spread(t199156, A3_90154); const Value t199156r = call(R02_90092, undefined, t199156->a, uint32_t(t199156->n)); keep(t199156); t199156r; }), ({ Arr* t199157 = array(2); t199157->push(b_90124); spread(t199157, B13_90155); const Value t199157r = call(R02_90092, undefined, t199157->a, uint32_t(t199157->n)); keep(t199157); t199157r; }), ({ Arr* t199158 = array(2); t199158->push(b_90124); spread(t199158, C6_90156); const Value t199158r = call(R02_90092, undefined, t199158->a, uint32_t(t199158->n)); keep(t199158); t199158r; }), ({ Arr* t199159 = array(2); t199159->push(b_90124); spread(t199159, D10_90157); const Value t199159r = call(R02_90092, undefined, t199159->a, uint32_t(t199159->n)); keep(t199159); t199159r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t199154, NM(1663), SITE(131373), t199155, uint32_t(6)); }); });
(void)({ const Value t199160 = L3_90080; ({ const Value t199161[] = {({ Arr* t199162 = array(2); t199162->push(b_90124); spread(t199162, D10_90157); const Value t199162r = call(R02_90092, undefined, t199162->a, uint32_t(t199162->n)); keep(t199162); t199162r; }), ({ Arr* t199163 = array(2); t199163->push(b_90124); spread(t199163, C6_90156); const Value t199163r = call(R02_90092, undefined, t199163->a, uint32_t(t199163->n)); keep(t199163); t199163r; }), ({ Arr* t199164 = array(2); t199164->push(p_90115); spread(t199164, C6_90156); const Value t199164r = call(R02_90092, undefined, t199164->a, uint32_t(t199164->n)); keep(t199164); t199164r; }), ({ Arr* t199165 = array(2); t199165->push(p_90115); spread(t199165, D10_90157); const Value t199165r = call(R02_90092, undefined, t199165->a, uint32_t(t199165->n)); keep(t199165); t199165r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t199160, NM(1663), SITE(131374), t199161, uint32_t(6)); }); });
(void)({ const Value t199166 = L3_90080; ({ const Value t199167[] = {({ Arr* t199168 = array(2); t199168->push(p_90115); spread(t199168, A3_90154); const Value t199168r = call(R02_90092, undefined, t199168->a, uint32_t(t199168->n)); keep(t199168); t199168r; }), ({ Arr* t199169 = array(2); t199169->push(p_90115); spread(t199169, B13_90155); const Value t199169r = call(R02_90092, undefined, t199169->a, uint32_t(t199169->n)); keep(t199169); t199169r; }), ({ Arr* t199170 = array(2); t199170->push(b_90124); spread(t199170, B13_90155); const Value t199170r = call(R02_90092, undefined, t199170->a, uint32_t(t199170->n)); keep(t199170); t199170r; }), ({ Arr* t199171 = array(2); t199171->push(b_90124); spread(t199171, A3_90154); const Value t199171r = call(R02_90092, undefined, t199171->a, uint32_t(t199171->n)); keep(t199171); t199171r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t199166, NM(1663), SITE(131375), t199167, uint32_t(6)); }); });
}
} }
(void)f15038((l_90121 - 1.0), (r_90122 + 1.0), top3_90119, (top3_90119 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_90118, L3_90080, R02_90092, p_90115);
(void)({ const Value t199172 = L3_90080; ({ const Value t199173[] = {({ const Value t199174[] = {p_90115, Value((l_90121 - 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199174, uint32_t(3)); }), ({ const Value t199175[] = {p_90115, Value((r_90122 + 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199175, uint32_t(3)); }), ({ const Value t199176[] = {({ const Value t199177 = self; ({ const Value t199178[] = {p_90115, Value((num(dir_90112) * 3.0))}; invoke(t199177, NM(653), SITE(131376), t199178, uint32_t(2)); }); }), Value((r_90122 + 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199176, uint32_t(3)); }), ({ const Value t199179[] = {({ const Value t199180 = self; ({ const Value t199181[] = {p_90115, Value((num(dir_90112) * 3.0))}; invoke(t199180, NM(653), SITE(131377), t199181, uint32_t(2)); }); }), Value((l_90121 - 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199179, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t199172, NM(1663), SITE(131378), t199173, uint32_t(5)); }); });
for (Walk t199182(listed({Value((l_90121 + 0.7)), Value(((l_90121 + r_90122) / 2.0)), Value((r_90122 - 0.7))})); t199182.next();) { Value o_90161 = t199182.now();
{
Value p1_90162 = ({ const Value t199183 = self; ({ const Value t199184[] = {p_90115, Value((num(dir_90112) * 0.06))}; invoke(t199183, NM(653), SITE(131379), t199184, uint32_t(2)); }); });
(void)({ const Value t199185 = L3_90080; ({ const Value t199186[] = {({ const Value t199187[] = {p1_90162, Value((num(o_90161) - 0.12)), Value(7.7)}; call(R02_90092, undefined, t199187, uint32_t(3)); }), ({ const Value t199188[] = {p1_90162, add(o_90161, Value(0.12)), Value(7.7)}; call(R02_90092, undefined, t199188, uint32_t(3)); }), ({ const Value t199189[] = {p1_90162, add(o_90161, Value(0.12)), Value(top3_90119)}; call(R02_90092, undefined, t199189, uint32_t(3)); }), ({ const Value t199190[] = {p1_90162, Value((num(o_90161) - 0.12)), Value(top3_90119)}; call(R02_90092, undefined, t199190, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t199185, NM(1663), SITE(131380), t199186, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t199191(town2_90086); t199191.next();) { Value t_90163 = t199191.now();
{ Box* X_90164 = box(Value((std::ceil((({ Value t199194 = ({ const Value t199193[] = {t_90163, town2_90086, Value(20.0)}; call(G.begins_376, undefined, t199193, uint32_t(3)); }); Jmax(num(t199194), num(get(out10_90083, NM(78), SITE(131381)))); }) / 35.0)) * 35.0)));
for (bool t199192 = false;; t199192 = true) { if (t199192) { X_90164 = box(X_90164->v); (void)(X_90164->v = add(X_90164->v, Value(35.0)));
 } if (!({ Value t199197 = X_90164->v; less(t199197, Value(({ double t199196 = (num(get(t_90163, NM(76), SITE(131382))) - 20.0); Jmin(t199196, num(({ Value t199195 = get(out10_90083, NM(78), SITE(131383)); add(t199195, get(out10_90083, NM(59), SITE(131384))); }))); })), 0); })) break;
{
if (truthy(({ const Value t199202 = ({ const Value t199198 = tun_90084; ({ const Value t199199[] = {Value(function(w15042, "", 1, {Value(reinterpret_cast<uint64_t>(X_90164), 0)}, 2))}; invoke(t199198, NM(56), SITE(131385), t199199, uint32_t(1)); }); }); truthy(t199202) ? t199202 : ({ const Value t199200 = bri_90085; ({ const Value t199201[] = {Value(function(w15043, "", 1, {Value(reinterpret_cast<uint64_t>(X_90164), 0)}, 2))}; invoke(t199200, NM(56), SITE(131386), t199201, uint32_t(1)); }); }); }))) {
continue;
}
Value p_90165 = ({ const Value t199203 = self; ({ const Value t199204[] = {X_90164->v, out10_90083}; invoke(t199203, NM(194), SITE(131387), t199204, uint32_t(2)); }); });
for (Walk t199205(listed({Value((-1.0)), Value(1.0)})); t199205.next();) { Value side7_90168 = t199205.now();
{
double o_90169 = (num(side7_90168) * num(add(({ Value t199206 = (less(side7_90168, Value(0.0), 0) ? get(p_90165, NM(1698), SITE(131388)) : get(p_90165, NM(1699), SITE(131389))); add(t199206, Value(G.KERB_1327)); }), Value(0.08))));
if ((less(side7_90168, Value(0.0), 1) && less(get(p_90165, NM(1699), SITE(131390)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t199207 = self; ({ const Value t199208[] = {L3_90080, p_90165, at15_90082, Value(o_90169), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3971}; invoke(t199207, NM(1031), SITE(131391), t199208, uint32_t(8)); }); });
{
Value e_90170 = ({ const Value t199209[] = {Value((({ Value t199214 = ({ const Value t199210 = w_90091; ({ const Value t199211[] = {add(X_90164->v, Value(6.0))}; invoke(t199210, NM(42), SITE(131392), t199211, uint32_t(1)); }); }); (num(t199214) - num(({ const Value t199212 = w_90091; ({ const Value t199213[] = {Value((num(X_90164->v) - 6.0))}; invoke(t199212, NM(42), SITE(131393), t199213, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t199209, uint32_t(3)); }); Value V5_90171 = ({ const Value t199216 = out10_90083; Value t199215 = get(t199216, NM(3249), SITE(131394)); if (!truthy(t199215)) { t199215 = Value(array()); set(t199216, NM(3249), t199215, SITE(131395)); } t199215; }); Value f3_90172 = ({ const Value t199217[] = {p_90165, Value(o_90169), get(p_90165, NM(221), SITE(131396))}; call(at15_90082, undefined, t199217, uint32_t(3)); });
for (Walk t199218(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199218.next();) { const Value t199219 = listOf(t199218.now()); Value m3_90173 = element(t199219, 0.0); Value t2_90174 = element(t199219, 1.0);
(void)({ const Value t199220 = V5_90171; ({ Arr* t199221 = array(7); spread(t199221, f3_90172); t199221->push(Value((-1.0))); t199221->push(Value((-1.0))); t199221->push(Value((num(m3_90173) * 0.09))); t199221->push(Value((num(t2_90174) * 8.0))); t199221->push(Value((num(get(p_90165, NM(146), SITE(131397))) * num(e_90170)))); t199221->push(Value(((-num(get(p_90165, NM(160), SITE(131398)))) * num(e_90170)))); const Value t199221r = invoke(t199220, NM(2), SITE(131399), t199221->a, uint32_t(t199221->n)); keep(t199221); t199221r; }); });
}
}
(void)({ const Value t199222 = self; ({ const Value t199223[] = {L3_90080, p_90165, at15_90082, Value((o_90169 - (num(side7_90168) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3971, Value(7.95)}; invoke(t199222, NM(1031), SITE(131400), t199223, uint32_t(9)); }); });
(void)({ const Value t199224 = self; ({ const Value t199225[] = {L3_90080, p_90165, at15_90082, Value((o_90169 - (num(side7_90168) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t199224, NM(1031), SITE(131401), t199225, uint32_t(9)); }); });
(void)({ const Value t199226 = get(out10_90083, NM(288), SITE(131402)); ({ const Value t199227[] = {made(SHAPE(607), {({ const Value t199228[] = {p_90165, Value((o_90169 - (num(side7_90168) * 1.7))), add(get(p_90165, NM(221), SITE(131403)), Value(7.8))}; call(at15_90082, undefined, t199228, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t199229 = (Jround((num(X_90164->v) / 35.0)) * 2.0); (t199229 + (less(side7_90168, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t199230[] = {p_90165, Value((o_90169 - (num(side7_90168) * 1.7))), add(get(p_90165, NM(221), SITE(131404)), Value(0.05))}; call(at15_90082, undefined, t199230, uint32_t(3)); })})}; invoke(t199226, NM(2), SITE(131405), t199227, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t199231 = self; ({ const Value t199232[] = {L3_90080, at15_90082, out10_90083}; invoke(t199231, NM(1505), SITE(131406), t199232, uint32_t(3)); }); });
if (({ Value t199233 = get(out10_90083, NM(59), SITE(131407)); less(t199233, Value(G.PIECE_3950), 2); })) {
for (Walk t199234(f737(w_90091, std::floor((({ Value t199235 = get(out10_90083, NM(78), SITE(131408)); (num(t199235) / G.PIECE_3950); }) + 0.5)))); t199234.next();) { Value e_90175 = t199234.now();
{
Value X_90176 = get(e_90175, NM(114), SITE(131409));
if (truthy(({ const Value t199257 = ({ const Value t199254 = ({ const Value t199252 = ({ const Value t199249 = ({ const Value t199243 = ({ const Value t199236 = town2_90086; ({ const Value t199237[] = {Value(function(w15044, "", 1, {X_90176}, 2))}; invoke(t199236, NM(56), SITE(131410), t199237, uint32_t(1)); }); }); truthy(t199243) ? t199243 : ({ Value t199239; t199239 = ({ const Value t199241 = ({ const Value t199240 = M7_90090; if (t199240.none()) goto L199238; get(t199240, NM(3121), SITE(131411)); }); ({ const Value t199242[] = {Value(function(w15045, "", 1, {X_90176}, 2))}; invoke(t199241, NM(56), SITE(131412), t199242, uint32_t(1)); }); }); L199238: t199239; }); }); truthy(t199249) ? t199249 : ({ Value t199245; t199245 = ({ const Value t199247 = ({ const Value t199246 = M7_90090; if (t199246.none()) goto L199244; get(t199246, NM(3210), SITE(131413)); }); ({ const Value t199248[] = {Value(function(w15046, "", 1, {X_90176}, 2))}; invoke(t199247, NM(56), SITE(131414), t199248, uint32_t(1)); }); }); L199244: t199245; }); }); truthy(t199252) ? t199252 : ({ const Value t199250 = tun_90084; ({ const Value t199251[] = {Value(function(w15047, "", 1, {X_90176}, 2))}; invoke(t199250, NM(56), SITE(131415), t199251, uint32_t(1)); }); }); }); truthy(t199254) ? t199254 : ({ const Value t199253[] = {w_90091, X_90176}; call(G.roofed_3606, undefined, t199253, uint32_t(2)); }); }); truthy(t199257) ? t199257 : ({ const Value t199255 = bri_90085; ({ const Value t199256[] = {Value(function(w15048, "", 1, {X_90176}, 2))}; invoke(t199255, NM(56), SITE(131416), t199256, uint32_t(1)); }); }); }))) {
continue;
}
Value p_90177 = ({ const Value t199258 = self; ({ const Value t199259[] = {X_90176, out10_90083}; invoke(t199258, NM(194), SITE(131417), t199259, uint32_t(2)); }); }); Value Q6_90178 = ({ const Value t199260 = w_90091; ({ const Value t199261[] = {X_90176}; invoke(t199260, NM(147), SITE(131418), t199261, uint32_t(1)); }); });
for (Walk t199262(listed({Value((-1.0)), Value(1.0)})); t199262.next();) { Value side7_90184 = t199262.now();
{
if (truthy(({ const Value t199267 = ({ const bool t199264 = (less(side7_90184, Value(0.0), 1) && less(get(p_90177, NM(1699), SITE(131419)), Value(8.0), 1)); t199264 ? Value(t199264) : ({ const Value t199263 = get(e_90175, NM(115), SITE(131420)); !truthy(t199263) ? t199263 : Value(!equal(get(e_90175, NM(115), SITE(131421)), side7_90184)); }); }); truthy(t199267) ? t199267 : Value(less(({ const Value t199265 = get(self, NM(115), SITE(131422)); ({ const Value t199266[] = {X_90176, side7_90184}; invoke(t199265, NM(1423), SITE(131423), t199266, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_90185 = ({ const Value t199268 = get(self, NM(115), SITE(131424)); ({ const Value t199269[] = {X_90176, side7_90184}; invoke(t199268, NM(535), SITE(131425), t199269, uint32_t(2)); }); });
if (truthy(({ const Value t199270 = on13_90185; !truthy(t199270) ? t199270 : Value(equal(get(e_90175, NM(57), SITE(131426)), TX(645))); }))) {
continue;
}
(void)({ double t199274 = (num(side7_90184) * num(({ Value t199273 = (less(side7_90184, Value(0.0), 0) ? get(p_90177, NM(1698), SITE(131427)) : get(p_90177, NM(1699), SITE(131428))); add(t199273, (truthy(on13_90185) ? Value((num(({ const Value t199271[] = {Q6_90178, side7_90184}; call(G.railOff_1329, undefined, t199271, uint32_t(2)); })) - 0.12)) : ({ const Value t199272[] = {Q6_90178, side7_90184}; call(G.postOff_1330, undefined, t199272, uint32_t(2)); }))); }))); f4223(self, L3_90080, p_90177, at15_90082, t199274, side7_90184, get(e_90175, NM(57), SITE(131429)), out10_90083); });
}
}
}
}
}
for (Walk t199275(stops2_90087); t199275.next();) { Value i_90186 = t199275.now();
{
if (({ double t199279 = std::fabs(({ double t199277 = ({ Value t199276 = get(i_90186, NM(78), SITE(131430)); (num(t199276) - num(get(out10_90083, NM(78), SITE(131431)))); }); (t199277 - (num(get(out10_90083, NM(59), SITE(131432))) / 2.0)); })); less(Value(t199279), ({ Value t199278 = add(get(G.STOP_813, NM(131), SITE(131433)), Value(40.0)); add(t199278, Value((num(get(out10_90083, NM(59), SITE(131434))) / 2.0))); }), 0); })) {
(void)f4229(self, L3_90080, i_90186, at15_90082, out10_90083);
}
if ((({ Value t199280 = get(i_90186, NM(78), SITE(131435)); less(t199280, get(out10_90083, NM(78), SITE(131436)), 3); }) && ({ Value t199282 = get(i_90186, NM(78), SITE(131437)); less(t199282, ({ Value t199281 = get(out10_90083, NM(78), SITE(131438)); add(t199281, get(out10_90083, NM(59), SITE(131439))); }), 0); }))) {
(void)f4245(self, L3_90080, i_90186, at15_90082, out10_90083);
}
}
}
for (Walk t199283(({ const Value t199284 = w_90091; ({ const Value t199285[] = {get(out10_90083, NM(78), SITE(131440)), ({ Value t199286 = get(out10_90083, NM(78), SITE(131441)); add(t199286, get(out10_90083, NM(59), SITE(131442))); }), TX(230)}; invoke(t199284, NM(75), SITE(131443), t199285, uint32_t(3)); }); })); t199283.next();) { Value i_90187 = t199283.now();
(void)({ const Value t199287 = self; ({ const Value t199288[] = {L3_90080, i_90187, at15_90082, out10_90083}; invoke(t199287, NM(1247), SITE(131444), t199288, uint32_t(4)); }); });
}
return undefined;
}
// function 117312
Value w15112(const Call& c) { (void)c;     Value i_90612 = c[0]; 
return Value(((equal(get(i_90612, NM(57), SITE(132176)), TX(48)) || equal(get(i_90612, NM(57), SITE(132177)), TX(649))) || equal(get(i_90612, NM(57), SITE(132178)), TX(49))));
}
// pt 117692
Value w15155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_90881 = c.fn->held_()[0];  Value X_90903 = c[0]; Value o_90904 = c[1]; Value h4_90905 = c[2]; 
Value p_90906 = ({ const Value t200804 = self; ({ const Value t200805[] = {X_90903, out10_90881}; invoke(t200804, NM(194), SITE(133124), t200805, uint32_t(2)); }); }); Value l_90907 = ({ const Value t200806[] = {p_90906, o_90904}; call(G.bow2_3475, undefined, t200806, uint32_t(2)); });
return listed({({ Value t200807 = get(p_90906, NM(7), SITE(133125)); add(t200807, Value((num(get(p_90906, NM(160), SITE(133126))) * num(l_90907)))); }), Value((num(h4_90905) - num(get(out10_90881, NM(8), SITE(133127))))), ({ Value t200808 = get(p_90906, NM(139), SITE(133128)); add(t200808, Value((num(get(p_90906, NM(146), SITE(133129))) * num(l_90907)))); })});
}
// function 117728
Value w15162(const Call& c) { (void)c;   const Value r0_90942 = c.fn->held_()[0];   
return r0_90942;
}
// _ 118426
Value w15233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91379 = c[0]; Value col_91380 = c[1]; Value a2_91381 = c[2]; 
(void)({ Value t201981 = get(self, NM(160), SITE(134322)); ({ const Value t201980 = ({ const Value t201978 = self; ({ const Value t201979[] = {col_91380, a2_91381}; invoke(t201978, NM(263), SITE(134321), t201979, uint32_t(2)); }); }); set(t201981, NM(27), t201980, SITE(134323)); t201980; }); });
(void)({ const Value t201982 = get(self, NM(160), SITE(134324)); ({ const Value t201983[] = {p_91379}; invoke(t201982, NM(182), SITE(134325), t201983, uint32_t(1)); }); });
return undefined;
}
// css5 118806
Value w15264(const Call& c) { (void)c;     Value c2_91505 = c[0]; 
return glue({TX(2477), ({ const Value t202206 = ({ const Value t202204 = c2_91505; ({ const Value t202205[] = {Value(function(w15265, "", 1, {}, 2))}; invoke(t202204, NM(16), SITE(134458), t202205, uint32_t(1)); }); }); ({ const Value t202207[] = {TX(1)}; invoke(t202206, NM(17), SITE(134459), t202207, uint32_t(1)); }); }), TX(22)});
}
// back 120075
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91668 = c[0]; 
Value d_91669 = ({ const Value t202479[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t202479, uint32_t(7)); });
(void)({ const Value t202480 = P15_91668; ({ const Value t202481[] = {d_91669, Value(0.6), TX(2576), Value(0.8)}; invoke(t202480, NM(204), SITE(134549), t202481, uint32_t(4)); }); });
for (Walk t202482(listed({Value(80.0), Value(84.0), Value(88.0)})); t202482.next();) { Value y_91670 = t202482.now();
for (Walk t202483(listed({Value(6.0), Value(13.5), Value(21.0)})); t202483.next();) { Value x_91671 = t202483.now();
(void)({ const Value t202484 = P15_91668; ({ const Value t202485[] = {({ const Value t202486[] = {Value((num(x_91671) - 2.8)), y_91670, add(x_91671, Value(2.8)), add(y_91670, Value(1.5)), Value(0.7)}; call(G.bx2_4025, undefined, t202486, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t202484, NM(127), SITE(134550), t202485, uint32_t(3)); }); });
}
}
(void)({ const Value t202487 = P15_91668; ({ const Value t202488[] = {({ const Value t202489[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx2_4025, undefined, t202489, uint32_t(5)); }), TX(363)}; invoke(t202487, NM(202), SITE(134551), t202488, uint32_t(2)); }); });
(void)({ const Value t202490[] = {P15_91668, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(9015), Value(true), Value(3.6), TX(363)}; call(G.lam_7252, undefined, t202490, uint32_t(6)); });
(void)({ const Value t202491 = P15_91668; ({ const Value t202492[] = {({ const Value t202493[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4025, undefined, t202493, uint32_t(5)); }), TX(363)}; invoke(t202491, NM(127), SITE(134552), t202492, uint32_t(2)); }); });
return undefined;
}
// back 120732
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91787 = c[0]; 
(void)({ const Value t203098 = P15_91787; ({ const Value t203099[] = {({ const Value t203100[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx2_4025, undefined, t203100, uint32_t(5)); }), Value(0.6), TX(2603), Value(0.5)}; invoke(t203098, NM(204), SITE(134738), t203099, uint32_t(4)); }); });
(void)({ const Value t203101[] = {P15_91787, ({ const Value t203102[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx2_4025, undefined, t203102, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_4068, undefined, t203101, uint32_t(5)); });
(void)({ const Value t203103 = P15_91787; ({ const Value t203104[] = {({ const Value t203105[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx2_4025, undefined, t203105, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t203103, NM(202), SITE(134739), t203104, uint32_t(3)); }); });
(void)({ const Value t203106 = P15_91787; ({ const Value t203107[] = {TX(9072), Value(0.5), TX(242), Value(0.3)}; invoke(t203106, NM(204), SITE(134740), t203107, uint32_t(4)); }); });
(void)({ const Value t203108 = P15_91787; ({ const Value t203109[] = {({ const Value t203110[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx2_4025, undefined, t203110, uint32_t(5)); }), Value(0.8), TX(2603), Value(0.7)}; invoke(t203108, NM(204), SITE(134741), t203109, uint32_t(4)); }); });
(void)({ const Value t203111 = P15_91787; ({ const Value t203112[] = {({ const Value t203113[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx2_4025, undefined, t203113, uint32_t(5)); }), TX(2581)}; invoke(t203111, NM(202), SITE(134742), t203112, uint32_t(2)); }); });
(void)({ const Value t203114[] = {P15_91787, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_4069, undefined, t203114, uint32_t(6)); });
for (Walk t203115(listed({Value(146.0), Value(164.0)})); t203115.next();) { Value y_91788 = t203115.now();
{
(void)({ const Value t203116 = P15_91787; ({ const Value t203117[] = {glue({TX(9073), y_91788, TX(9074), y_91788}), Value(2.4), TX(2619), Value(1.0)}; invoke(t203116, NM(204), SITE(134743), t203117, uint32_t(4)); }); });
(void)({ const Value t203118 = P15_91787; ({ const Value t203119[] = {glue({TX(9073), Value((num(y_91788) - 1.0)), TX(9074), Value((num(y_91788) - 1.0))}), Value(0.5), TX(242), Value(0.4)}; invoke(t203118, NM(204), SITE(134744), t203119, uint32_t(4)); }); });
}
}
(void)({ const Value t203120[] = {P15_91787, Value(48.0), Value(74.0), TX(2603), Value(114.0), Value(104.0)}; call(G.bump2_7255, undefined, t203120, uint32_t(6)); });
for (Walk t203121(listed({listed({TX(1937), Value(103.0)}), listed({TX(47), Value(92.0)}), listed({TX(2595), Value(81.0)})})); t203121.next();) { const Value t203122 = listOf(t203121.now()); Value k_91789 = element(t203122, 0.0); Value y_91790 = element(t203122, 1.0);
(void)({ const Value t203123 = P15_91787; ({ const Value t203124[] = {k_91789, ({ const Value t203125[] = {Value(103.0), y_91790, Value(4.6)}; call(G.ov2_4026, undefined, t203125, uint32_t(3)); })}; invoke(t203123, NM(287), SITE(134745), t203124, uint32_t(2)); }); });
}
for (Walk t203126(listed({Value(103.0), Value(92.0), Value(81.0)})); t203126.next();) { Value y_91791 = t203126.now();
(void)({ const Value t203127 = P15_91787; ({ const Value t203128[] = {({ const Value t203129[] = {Value(103.0), y_91791, Value(5.4)}; call(G.ov2_4026, undefined, t203129, uint32_t(3)); }), Value(0.9), TX(2581), Value(0.9)}; invoke(t203127, NM(570), SITE(134746), t203128, uint32_t(4)); }); });
}
(void)({ const Value t203130[] = {P15_91787, Value(62.0), TX(2597)}; call(G.plate5_7256, undefined, t203130, uint32_t(3)); });
(void)({ const Value t203131 = P15_91787; ({ const Value t203132[] = {({ const Value t203133[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx2_4025, undefined, t203133, uint32_t(5)); }), TX(8997)}; invoke(t203131, NM(127), SITE(134747), t203132, uint32_t(2)); }); });
(void)({ const Value t203134 = P15_91787; ({ const Value t203135[] = {TX(362), ({ const Value t203136[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx2_4025, undefined, t203136, uint32_t(5)); })}; invoke(t203134, NM(287), SITE(134748), t203135, uint32_t(2)); }); });
(void)({ const Value t203137 = P15_91787; ({ const Value t203138[] = {({ const Value t203139[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx2_4025, undefined, t203139, uint32_t(5)); }), TX(46)}; invoke(t203137, NM(127), SITE(134749), t203138, uint32_t(2)); }); });
(void)({ const Value t203140[] = {P15_91787, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203140, uint32_t(4)); });
return undefined;
}
// nose 121197
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91862 = c[0]; 
(void)({ Value t203693 = ({ const Value t203692[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4024, undefined, t203692, uint32_t(4)); }); f4912(P15_91862, t203693, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t203694 = P15_91862; ({ const Value t203695[] = {TX(1937), ({ const Value t203696[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_4024, undefined, t203696, uint32_t(4)); })}; invoke(t203694, NM(287), SITE(134899), t203695, uint32_t(2)); }); });
Value d_91863 = ({ const Value t203697[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203697, uint32_t(7)); });
(void)({ const Value t203698[] = {P15_91862, d_91863, Value(72.0), Value(86.0)}; call(G.hole2_4050, undefined, t203698, uint32_t(4)); });
(void)({ const Value t203699[] = {P15_91862, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2619), Value(0.7), Value(1.6)}; call(G.slats_4049, undefined, t203699, uint32_t(9)); });
(void)({ const Value t203700 = P15_91862; ({ const Value t203701[] = {({ const Value t203702[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov2_4026, undefined, t203702, uint32_t(4)); }), TX(242)}; invoke(t203700, NM(127), SITE(134900), t203701, uint32_t(2)); }); });
(void)f4922(P15_91862, 66.0, 42.0, 3.8);
return undefined;
}
// lid 121489
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91915 = c[0]; 
(void)({ const Value t204047 = P15_91915; ({ const Value t204048[] = {({ const Value t204049[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4025, undefined, t204049, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204047, NM(202), SITE(135004), t204048, uint32_t(3)); }); });
(void)({ const Value t204050 = P15_91915; ({ const Value t204051[] = {({ const Value t204052[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4025, undefined, t204052, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t204050, NM(202), SITE(135005), t204051, uint32_t(3)); }); });
return undefined;
}
// first 121638
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91937 = c[0]; 
(void)({ const Value t204236 = P15_91937; ({ const Value t204237[] = {({ const Value t204238[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4027, undefined, t204238, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204236, NM(202), SITE(135056), t204237, uint32_t(2)); }); });
(void)({ const Value t204239 = P15_91937; ({ const Value t204240[] = {({ const Value t204241[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_4027, undefined, t204241, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204239, NM(266), SITE(135057), t204240, uint32_t(4)); }); });
for (Walk t204242(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t204242.next();) { Value x_91938 = t204242.now();
{
(void)({ const Value t204243 = P15_91937; ({ const Value t204244[] = {({ const Value t204245[] = {Value((num(x_91938) - 11.0)), Value(301.0), add(x_91938, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4025, undefined, t204245, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t204243, NM(202), SITE(135058), t204244, uint32_t(2)); }); });
(void)({ const Value t204246 = P15_91937; ({ const Value t204247[] = {({ const Value t204248[] = {Value((num(x_91938) - 11.0)), Value(301.0), add(x_91938, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx2_4025, undefined, t204248, uint32_t(5)); }), Value(0.8), TX(2632), Value(0.8)}; invoke(t204246, NM(204), SITE(135059), t204247, uint32_t(4)); }); });
}
}
return undefined;
}
// first 123108
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92209 = c[0]; Value back5_92210 = c[1]; 
if (!truthy(back5_92210)) {
(void)f4953(P15_92209, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4953(P15_92209, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t205617 = P15_92209; ({ const Value t205618[] = {({ const Value t205619[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx2_4025, undefined, t205619, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205617, NM(202), SITE(135469), t205618, uint32_t(2)); }); });
(void)({ const Value t205620 = P15_92209; ({ const Value t205621[] = {({ const Value t205622[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx2_4025, undefined, t205622, uint32_t(4)); }), TX(2581)}; invoke(t205620, NM(127), SITE(135470), t205621, uint32_t(2)); }); });
(void)({ const Value t205623 = P15_92209; ({ const Value t205624[] = {({ const Value t205625[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx2_4025, undefined, t205625, uint32_t(5)); }), TX(2581)}; invoke(t205623, NM(202), SITE(135471), t205624, uint32_t(2)); }); });
(void)({ const Value t205626 = P15_92209; ({ const Value t205627[] = {({ const Value t205628[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4025, undefined, t205628, uint32_t(5)); }), TX(365)}; invoke(t205626, NM(202), SITE(135472), t205627, uint32_t(2)); }); });
(void)({ const Value t205629 = P15_92209; ({ const Value t205630[] = {({ const Value t205631[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4025, undefined, t205631, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t205629, NM(266), SITE(135473), t205630, uint32_t(4)); }); });
return undefined;
}
// front 123676
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92328 = c[0]; 
const Value t206428 = ({ const Value t206427[] = {P15_92328}; call(G.clad2_4134, undefined, t206427, uint32_t(1)); }); needObject(t206428); Value sk_92329 = get(t206428, NM(3338), SITE(135793)); Value jac_92330 = get(t206428, NM(721), SITE(135794)); Value legs_92331 = get(t206428, NM(679), SITE(135795)); Value helm_92332 = get(t206428, NM(724), SITE(135796));
(void)({ const Value t206429[] = {P15_92328, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_92329, Value(7.4), sk_92329}; call(G.arm_4130, undefined, t206429, uint32_t(7)); });
(void)({ const Value t206430[] = {P15_92328, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_92330}; call(G.trunk2_4131, undefined, t206430, uint32_t(6)); });
if (!truthy(get(get(P15_92328, NM(143), SITE(135797)), NM(720), SITE(135798)))) {
{
(void)({ const Value t206431 = P15_92328; ({ const Value t206432[] = {TX(9270), Value(10.4), jac_92330, Value(1.0)}; invoke(t206431, NM(570), SITE(135799), t206432, uint32_t(4)); }); });
(void)({ const Value t206433 = P15_92328; ({ const Value t206434[] = {TX(9271), Value(0.7), TX(242), Value(0.5)}; invoke(t206433, NM(204), SITE(135800), t206434, uint32_t(4)); }); });
}
}
(void)({ const Value t206435[] = {P15_92328, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_92331, Value(13.0)}; call(G.leg_4129, undefined, t206435, uint32_t(6)); });
(void)({ const Value t206436[] = {P15_92328, Value(22.0), Value(11.0)}; call(G.tyre_4126, undefined, t206436, uint32_t(3)); });
Value s2_92333 = ({ const Value t206437[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_4024, undefined, t206437, uint32_t(8)); });
(void)({ const Value t206438 = P15_92328; ({ const Value t206439[] = {s2_92333, TX(387)}; invoke(t206438, NM(202), SITE(135801), t206439, uint32_t(2)); }); });
(void)({ const Value t206440 = P15_92328; ({ const Value t206441[] = {s2_92333, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206440, NM(266), SITE(135802), t206441, uint32_t(4)); }); });
(void)({ const Value t206442 = P15_92328; ({ const Value t206443[] = {s2_92333, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_4033, Value(0.34)}), listed({Value(0.3), G.SH_4033, Value(0.0)}), listed({Value(0.7), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.34)})})}; invoke(t206442, NM(1868), SITE(135803), t206443, uint32_t(4)); }); });
(void)({ const Value t206444 = P15_92328; ({ const Value t206445[] = {s2_92333, Value(0.6), TX(2576), Value(0.7)}; invoke(t206444, NM(204), SITE(135804), t206445, uint32_t(4)); }); });
(void)({ const Value t206446 = P15_92328; ({ const Value t206447[] = {({ const Value t206448[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t206448, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206446, NM(202), SITE(135805), t206447, uint32_t(3)); }); });
(void)({ const Value t206449 = P15_92328; ({ const Value t206450[] = {({ const Value t206451[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx2_4025, undefined, t206451, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t206449, NM(127), SITE(135806), t206450, uint32_t(3)); }); });
Value f3_92334 = TX(9272);
(void)({ const Value t206452 = P15_92328; ({ const Value t206453[] = {f3_92334, TX(387)}; invoke(t206452, NM(202), SITE(135807), t206453, uint32_t(2)); }); });
(void)({ const Value t206454 = P15_92328; ({ const Value t206455[] = {f3_92334, Value(0.5), TX(2576), Value(0.7)}; invoke(t206454, NM(204), SITE(135808), t206455, uint32_t(4)); }); });
(void)({ const Value t206456 = P15_92328; ({ const Value t206457[] = {TX(9273), Value(2.6), TX(2602), Value(1.0)}; invoke(t206456, NM(570), SITE(135809), t206457, uint32_t(4)); }); });
(void)({ const Value t206458[] = {P15_92328, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4137, undefined, t206458, uint32_t(4)); });
Value h4_92335 = ({ const Value t206459[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_4024, undefined, t206459, uint32_t(4)); });
(void)({ const Value t206460 = P15_92328; ({ const Value t206461[] = {h4_92335, TX(387)}; invoke(t206460, NM(202), SITE(135810), t206461, uint32_t(2)); }); });
(void)({ const Value t206462 = P15_92328; ({ const Value t206463[] = {h4_92335, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206462, NM(266), SITE(135811), t206463, uint32_t(4)); }); });
(void)({ const Value t206464 = P15_92328; ({ const Value t206465[] = {h4_92335, Value(0.5), TX(2576), Value(0.7)}; invoke(t206464, NM(204), SITE(135812), t206465, uint32_t(4)); }); });
(void)({ const Value t206466 = P15_92328; ({ const Value t206467[] = {({ const Value t206468[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4026, undefined, t206468, uint32_t(3)); }), TX(363)}; invoke(t206466, NM(202), SITE(135813), t206467, uint32_t(2)); }); });
(void)({ const Value t206469 = P15_92328; ({ const Value t206470[] = {({ const Value t206471[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4026, undefined, t206471, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t206469, NM(204), SITE(135814), t206470, uint32_t(4)); }); });
(void)({ const Value t206472 = P15_92328; ({ const Value t206473[] = {TX(212), glue({TX(9274)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206472, NM(287), SITE(135815), t206473, uint32_t(3)); }); });
(void)({ const Value t206474 = P15_92328; ({ const Value t206475[] = {TX(1937), ({ const Value t206476[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov2_4026, undefined, t206476, uint32_t(4)); })}; invoke(t206474, NM(287), SITE(135816), t206475, uint32_t(2)); }); });
(void)({ const Value t206477[] = {P15_92328, Value(145.0), Value(1.0), sk_92329, helm_92332}; call(G.head4_4135, undefined, t206477, uint32_t(5)); });
(void)f505(P15_92328, get(get(P15_92328, NM(143), SITE(135817)), NM(1855), SITE(135818)), TX(986));
return undefined;
}
// bonnet 131161
Value w15948(const Call& c) { (void)c;     Value P15_94181 = c[0]; 
Value d_94182 = TX(11770);
(void)({ const Value t219944 = P15_94181; ({ const Value t219945[] = {d_94182, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t219944, NM(266), SITE(140540), t219945, uint32_t(4)); }); });
(void)({ const Value t219946 = P15_94181; ({ const Value t219947[] = {TX(11771), Value(0.4), TX(2576), Value(0.4)}; invoke(t219946, NM(204), SITE(140541), t219947, uint32_t(4)); }); });
(void)({ const Value t219948 = P15_94181; ({ const Value t219949[] = {TX(11772), Value(0.4), TX(2576), Value(0.4)}; invoke(t219948, NM(204), SITE(140542), t219949, uint32_t(4)); }); });
(void)({ const Value t219950 = P15_94181; ({ const Value t219951[] = {TX(11773), Value(0.7), TX(242), Value(0.9)}; invoke(t219950, NM(204), SITE(140543), t219951, uint32_t(4)); }); });
(void)({ const Value t219952 = P15_94181; ({ const Value t219953[] = {TX(11774), Value(0.7), TX(242), Value(0.9)}; invoke(t219952, NM(204), SITE(140544), t219953, uint32_t(4)); }); });
return undefined;
}
// dash 131662
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94263 = c[0]; 
Value red_94264 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_94265 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t220865[] = {P15_94263, TX(11954), Value((-29.0)), Value((-23.4)), red_94264, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4278, undefined, t220865, uint32_t(6)); });
(void)({ const Value t220866 = P15_94263; ({ const Value t220867[] = {TX(11955), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_94265, Value(0.9)}), listed({Value(1.0), lo_94265, Value(0.25)})})}; invoke(t220866, NM(266), SITE(140890), t220867, uint32_t(4)); }); });
(void)({ const Value t220868 = P15_94263; ({ const Value t220869[] = {TX(11956), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t220868, NM(204), SITE(140891), t220869, uint32_t(4)); }); });
Value b_94266 = TX(11957);
(void)({ const Value t220870 = P15_94263; ({ const Value t220871[] = {b_94266, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t220870, NM(202), SITE(140892), t220871, uint32_t(2)); }); });
(void)({ const Value t220872 = P15_94263; ({ const Value t220873[] = {b_94266, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.7), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t220872, NM(266), SITE(140893), t220873, uint32_t(4)); }); });
(void)({ const Value t220874 = P15_94263; ({ const Value t220875[] = {b_94266, Value(0.5), TX(242), Value(0.9)}; invoke(t220874, NM(204), SITE(140894), t220875, uint32_t(4)); }); });

(void)f15966((-39.0), (-22.0), (-29.4), (-18.6), P15_94263);
(void)f15966((-39.0), (-22.0), (-40.4), (-29.8), P15_94263);
(void)f15966(17.0, 34.4, (-29.4), (-18.6), P15_94263);
(void)f15966(17.0, 35.4, (-40.4), (-29.8), P15_94263);
{ double i_94272 = 0.0;
for (; (i_94272 < 4.0); (i_94272 = (i_94272 + 1.0))) {
{
(void)({ const Value t220877 = P15_94263; ({ const Value t220878[] = {({ const Value t220879[] = {Value((19.0 + (i_94272 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4266, undefined, t220879, uint32_t(5)); }), TX(242)}; invoke(t220877, NM(202), SITE(140895), t220878, uint32_t(2)); }); });
(void)({ const Value t220880 = P15_94263; ({ const Value t220881[] = {({ const Value t220882[] = {Value((20.0 + (i_94272 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4266, undefined, t220882, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t220880, NM(202), SITE(140896), t220881, uint32_t(2)); }); });
}
} }
(void)({ const Value t220883[] = {P15_94263, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4275, undefined, t220883, uint32_t(6)); });
(void)({ const Value t220884[] = {P15_94263, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4275, undefined, t220884, uint32_t(6)); });
(void)({ const Value t220885 = P15_94263; ({ const Value t220886[] = {({ const Value t220887[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4266, undefined, t220887, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t220885, NM(202), SITE(140897), t220886, uint32_t(2)); }); });
(void)({ const Value t220888 = P15_94263; ({ const Value t220889[] = {({ const Value t220890[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4266, undefined, t220890, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t220888, NM(266), SITE(140898), t220889, uint32_t(4)); }); });
(void)({ const Value t220891[] = {P15_94263, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4275, undefined, t220891, uint32_t(6)); });
(void)({ const Value t220892[] = {P15_94263, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4279, undefined, t220892, uint32_t(5)); });
return undefined;
}
// light 132609
Value w16001(const Call& c) { (void)c;     Value t_94491 = c[0]; Value lamps3_94492 = c[1]; 
return Value(!!truthy(lamps3_94492));
}
// function 134703
Value w16078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
Value f3_95061 = ({ const Value t226167[] = {TX(13004)}; call(G.shut_4183, undefined, t226167, uint32_t(1)); });
(void)({ const Value t226168 = P15_95059; ({ const Value t226169[] = {f3_95061}; invoke(t226168, NM(127), SITE(142934), t226169, uint32_t(1)); }); });
(void)({ const Value t226170 = P15_95059; ({ const Value t226171[] = {f3_95061, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t226170, NM(1869), SITE(142935), t226171, uint32_t(4)); }); });
return undefined;
}
// front 135036
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95127 = c[0]; 
(void)({ const Value t226787 = P15_95127; ({ const Value t226788[] = {({ const Value t226789[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_4186, undefined, t226789, uint32_t(4)); }), TX(242)}; invoke(t226787, NM(202), SITE(143140), t226788, uint32_t(2)); }); });
(void)({ const Value t226790 = P15_95127; ({ const Value t226791[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t226790, NM(719), SITE(143141), t226791, uint32_t(3)); }); });
(void)({ const Value t226792[] = {P15_95127, ({ const Value t226793[] = {G.E51f_4334}; call(G.half2_4181, undefined, t226793, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4188, undefined, t226792, uint32_t(6)); });
(void)({ const Value t226794[] = {P15_95127, ({ const Value t226795[] = {TX(13111)}; call(G.half2_4181, undefined, t226795, uint32_t(1)); }), ({ const Value t226796[] = {TX(13112)}; call(G.half2_4181, undefined, t226796, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane6_4190, undefined, t226794, uint32_t(5)); });
(void)({ const Value t226797 = P15_95127; ({ const Value t226798[] = {({ const Value t226799[] = {TX(13113)}; call(G.run4_4184, undefined, t226799, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t226797, NM(204), SITE(143142), t226798, uint32_t(4)); }); });
(void)({ const Value t226800 = P15_95127; ({ const Value t226801[] = {({ const Value t226802[] = {TX(13114)}; call(G.half2_4181, undefined, t226802, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.3), TX(289), Value(0.12)}), listed({Value(0.75), TX(289), Value(0.34)}), listed({Value(1.0), TX(289), Value(0.16)})})}; invoke(t226800, NM(266), SITE(143143), t226801, uint32_t(4)); }); });
(void)({ const Value t226803 = P15_95127; ({ const Value t226804[] = {({ const Value t226805[] = {TX(13115)}; call(G.run4_4184, undefined, t226805, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t226803, NM(570), SITE(143144), t226804, uint32_t(4)); }); });
(void)({ const Value t226806 = P15_95127; ({ const Value t226807[] = {({ const Value t226808[] = {TX(13116)}; call(G.shut_4183, undefined, t226808, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t226806, NM(1869), SITE(143145), t226807, uint32_t(4)); }); });
(void)({ const Value t226809 = P15_95127; ({ const Value t226810[] = {({ const Value t226811[] = {TX(13117)}; call(G.shut_4183, undefined, t226811, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226809, NM(1869), SITE(143146), t226810, uint32_t(4)); }); });
{
Value d_95133 = ({ const Value t226812[] = {TX(13118)}; call(G.shut_4183, undefined, t226812, uint32_t(1)); });
(void)({ const Value t226813 = P15_95127; ({ const Value t226814[] = {d_95133, TX(356)}; invoke(t226813, NM(127), SITE(143147), t226814, uint32_t(2)); }); });
(void)({ const Value t226815 = P15_95127; ({ const Value t226816[] = {({ const Value t226817[] = {TX(13119)}; call(G.shut_4183, undefined, t226817, uint32_t(1)); }), TX(242)}; invoke(t226815, NM(127), SITE(143148), t226816, uint32_t(2)); }); });
(void)({ const Value t226818 = P15_95127; ({ const Value t226819[] = {d_95133, Value(0.35), TX(2576), Value(0.7)}; invoke(t226818, NM(570), SITE(143149), t226819, uint32_t(4)); }); });
}
(void)({ const Value t226820 = P15_95127; ({ const Value t226821[] = {({ const Value t226822[] = {TX(13120)}; call(G.shut_4183, undefined, t226822, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226820, NM(570), SITE(143150), t226821, uint32_t(4)); }); });
(void)({ const Value t226823 = P15_95127; ({ const Value t226824[] = {({ const Value t226825[] = {TX(13120)}; call(G.shut_4183, undefined, t226825, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t226823, NM(1869), SITE(143151), t226824, uint32_t(4)); }); });
Value L3_95128 = ({ const Value t226826[] = {TX(13121)}; call(G.shut_4183, undefined, t226826, uint32_t(1)); });
(void)({ const Value t226827 = P15_95127; ({ const Value t226828[] = {L3_95128, TX(242)}; invoke(t226827, NM(127), SITE(143152), t226828, uint32_t(2)); }); });
Value I2_95129 = ({ const Value t226829[] = {TX(13122)}; call(G.shut_4183, undefined, t226829, uint32_t(1)); });
(void)({ const Value t226830 = P15_95127; ({ const Value t226831[] = {I2_95129, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t226830, NM(127), SITE(143153), t226831, uint32_t(2)); }); });
(void)({ const Value t226832 = P15_95127; ({ const Value t226833[] = {I2_95129, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t226832, NM(1869), SITE(143154), t226833, uint32_t(4)); }); });
(void)({ const Value t226834 = P15_95127; ({ const Value t226835[] = {({ const Value t226836[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_4186, undefined, t226836, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226834, NM(127), SITE(143155), t226835, uint32_t(2)); }); });
(void)({ const Value t226837 = P15_95127; ({ const Value t226838[] = {TX(212), ({ const Value t226839[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_4186, undefined, t226839, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226837, NM(287), SITE(143156), t226838, uint32_t(3)); }); });
(void)({ const Value t226840 = P15_95127; ({ const Value t226841[] = {TX(1937), ({ const Value t226842[] = {TX(13123)}; call(G.shut_4183, undefined, t226842, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t226840, NM(287), SITE(143157), t226841, uint32_t(3)); }); });
(void)({ const Value t226843 = P15_95127; ({ const Value t226844[] = {TX(8999), ({ const Value t226845[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_4186, undefined, t226845, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t226843, NM(287), SITE(143158), t226844, uint32_t(3)); }); });
(void)({ const Value t226846 = P15_95127; ({ const Value t226847[] = {I2_95129, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(263), Value(0.12)}), listed({Value(0.4), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t226846, NM(1869), SITE(143159), t226847, uint32_t(4)); }); });
(void)({ const Value t226848 = P15_95127; ({ const Value t226849[] = {L3_95128, Value(0.4), TX(2576), Value(0.8)}; invoke(t226848, NM(570), SITE(143160), t226849, uint32_t(4)); }); });
(void)({ const Value t226850 = P15_95127; ({ const Value t226851[] = {({ const Value t226852[] = {TX(13124)}; call(G.arch2_4182, undefined, t226852, uint32_t(1)); }), Value(2.0), TX(242), Value(0.95)}; invoke(t226850, NM(204), SITE(143161), t226851, uint32_t(4)); }); });
(void)({ const Value t226853 = P15_95127; ({ const Value t226854[] = {({ const Value t226855[] = {TX(13125)}; call(G.half2_4181, undefined, t226855, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.7), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t226853, NM(266), SITE(143162), t226854, uint32_t(4)); }); });
Value M7_95130 = ({ const Value t226856[] = {TX(13126)}; call(G.half2_4181, undefined, t226856, uint32_t(1)); });
(void)({ const Value t226857 = P15_95127; ({ const Value t226858[] = {M7_95130, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226857, NM(202), SITE(143163), t226858, uint32_t(2)); }); });
{ double y_95134 = 21.0; double q2_95135 = 0.0;
for (; (y_95134 < 28.6); (void)(y_95134 = (y_95134 + 1.5)), (q2_95135 = (q2_95135 + 1.0))) {
{ double x_95136 = (0.6 + (Jmod(q2_95135, 2.0) * 1.1));
for (; (x_95136 < 50.0); (void)(x_95136 = (x_95136 + 2.2))) {
(void)({ const Value t226861 = P15_95127; ({ const Value t226862[] = {({ const Value t226863[] = {Value(x_95136), Value(y_95134), Value(0.5), Value(0.35)}; call(G.ov3_4185, undefined, t226863, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t226861, NM(127), SITE(143164), t226862, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226864 = P15_95127; ({ const Value t226865[] = {M7_95130, Value(0.5), TX(2576), Value(0.8)}; invoke(t226864, NM(204), SITE(143165), t226865, uint32_t(4)); }); });
Value D10_95131 = ({ const Value t226866[] = {TX(13127)}; call(G.shut_4183, undefined, t226866, uint32_t(1)); });
(void)({ const Value t226867 = P15_95127; ({ const Value t226868[] = {D10_95131, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226867, NM(127), SITE(143166), t226868, uint32_t(2)); }); });
{ double x_95137 = 72.4;
for (; (x_95137 < 86.0); (void)(x_95137 = (x_95137 + 2.0))) {
(void)({ const Value t226870 = P15_95127; ({ const Value t226871[] = {glue({TX(260), Value(x_95137), TX(13128)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t226870, NM(570), SITE(143167), t226871, uint32_t(4)); }); });
} }
(void)({ const Value t226872 = P15_95127; ({ const Value t226873[] = {D10_95131, Value(0.5), TX(2576), Value(0.7)}; invoke(t226872, NM(570), SITE(143168), t226873, uint32_t(4)); }); });
Value lip_95132 = ({ const Value t226874[] = {TX(13129)}; call(G.half2_4181, undefined, t226874, uint32_t(1)); });
(void)({ const Value t226875 = P15_95127; ({ const Value t226876[] = {lip_95132, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t226875, NM(202), SITE(143169), t226876, uint32_t(2)); }); });
(void)({ const Value t226877 = P15_95127; ({ const Value t226878[] = {lip_95132, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t226877, NM(266), SITE(143170), t226878, uint32_t(4)); }); });
(void)({ const Value t226879 = P15_95127; ({ const Value t226880[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t226879, NM(631), SITE(143171), t226880, uint32_t(4)); }); });
return undefined;
}
// loft 136821
Value w16233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_95915 = c[0]; Value col_95916 = c[1]; Value t229936 = c[2]; if (t229936.undef()) t229936 = Value(object()); const Value t229937 = t229936; needObject(t229937); Value t229938 = get(t229937, NM(15), SITE(144112)); if (t229938.undef()) t229938 = Value(false); Value round14_95917 = t229938; Value t229939 = get(t229937, NM(533), SITE(144113)); if (t229939.undef()) t229939 = Value(true); Value ends4_95918 = t229939; 
Value m3_95919 = lengthOf(element(rings4_95915, 0.0), SITE(144114)); Value mid5_95920 = ({ const Value t229940 = rings4_95915; ({ const Value t229941[] = {Value(function(w16234, "", 1, {m3_95919}, 2))}; invoke(t229940, NM(16), SITE(144115), t229941, uint32_t(1)); }); });
{ double i_95924 = 0.0;
for (; ({ double t229943 = i_95924; (t229943 < (num(lengthOf(rings4_95915, SITE(144116))) - 1.0)); }); (i_95924 = (i_95924 + 1.0))) {
{ double j_95925 = 0.0;
for (; less(Value(j_95925), m3_95919, 0); (j_95925 = (j_95925 + 1.0))) {
{
double k_95926 = Jmod((j_95925 + 1.0), num(m3_95919)); Value q2_95927 = listed({({ Value t229945 = element(rings4_95915, i_95924); element(t229945, j_95925); }), element(element(rings4_95915, i_95924), k_95926), element(element(rings4_95915, (i_95924 + 1.0)), k_95926), ({ Value t229946 = element(rings4_95915, (i_95924 + 1.0)); element(t229946, j_95925); })}); Value c2_95928 = ({ const Value t229948 = ({ const Value t229947[] = {element(mid5_95920, i_95924), element(mid5_95920, (i_95924 + 1.0))}; call(G.add9_4374, undefined, t229947, uint32_t(2)); }); ({ const Value t229949[] = {Value(function(w16236, "", 1, {}, 2))}; invoke(t229948, NM(16), SITE(144117), t229949, uint32_t(1)); }); });
Value f3_95929 = ({ const Value t229950[] = {({ const Value t229951[] = {({ const Value t229952[] = {element(q2_95927, 2.0), element(q2_95927, 0.0)}; call(G.sub_4375, undefined, t229952, uint32_t(2)); }), ({ const Value t229953[] = {element(q2_95927, 3.0), element(q2_95927, 1.0)}; call(G.sub_4375, undefined, t229953, uint32_t(2)); })}; call(G.cross4_4377, undefined, t229951, uint32_t(2)); })}; call(G.unit_4378, undefined, t229950, uint32_t(1)); });
if (less(({ const Value t229954[] = {f3_95929, ({ const Value t229955[] = {({ const Value t229957 = ({ const Value t229956[] = {element(q2_95927, 0.0), element(q2_95927, 2.0)}; call(G.add9_4374, undefined, t229956, uint32_t(2)); }); ({ const Value t229958[] = {Value(function(w16237, "", 1, {}, 2))}; invoke(t229957, NM(16), SITE(144118), t229958, uint32_t(1)); }); }), c2_95928}; call(G.sub_4375, undefined, t229955, uint32_t(2)); })}; call(G.dot2_4376, undefined, t229954, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_95929 = ({ const Value t229959 = f3_95929; ({ const Value t229960[] = {Value(function(w16238, "", 1, {}, 2))}; invoke(t229959, NM(16), SITE(144119), t229960, uint32_t(1)); }); }));
}
(void)({ const Value t229961 = self; ({ const Value t229962[] = {q2_95927, (truthy(round14_95917) ? listed({({ const Value t229963[] = {element(q2_95927, 0.0), element(mid5_95920, i_95924)}; call(G.sub_4375, undefined, t229963, uint32_t(2)); }), ({ const Value t229964[] = {element(q2_95927, 1.0), element(mid5_95920, i_95924)}; call(G.sub_4375, undefined, t229964, uint32_t(2)); }), ({ const Value t229965[] = {element(q2_95927, 2.0), element(mid5_95920, (i_95924 + 1.0))}; call(G.sub_4375, undefined, t229965, uint32_t(2)); }), ({ const Value t229966[] = {element(q2_95927, 3.0), element(mid5_95920, (i_95924 + 1.0))}; call(G.sub_4375, undefined, t229966, uint32_t(2)); })}) : f3_95929), col_95916}; invoke(t229961, NM(1663), SITE(144120), t229962, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_95918)) {
for (Walk t229967(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_95915, SITE(144121))) - 1.0)), Value((num(lengthOf(rings4_95915, SITE(144122))) - 2.0))})})); t229967.next();) { const Value t229968 = listOf(t229967.now()); Value i_95933 = element(t229968, 0.0); Value o_95934 = element(t229968, 1.0);
{
Value f3_95935 = ({ const Value t229969[] = {({ const Value t229970[] = {element(mid5_95920, i_95933), element(mid5_95920, o_95934)}; call(G.sub_4375, undefined, t229970, uint32_t(2)); })}; call(G.unit_4378, undefined, t229969, uint32_t(1)); });
{ double j_95936 = 1.0;
for (; ({ double t229972 = j_95936; (t229972 < (num(m3_95919) - 1.0)); }); (j_95936 = (j_95936 + 1.0))) {
(void)({ const Value t229973 = self; ({ const Value t229974[] = {listed({element(element(rings4_95915, i_95933), 0.0), ({ Value t229975 = element(rings4_95915, i_95933); element(t229975, j_95936); }), ({ Value t229976 = element(rings4_95915, i_95933); element(t229976, (j_95936 + 1.0)); })}), listed({f3_95935, f3_95935, f3_95935}), col_95916}; invoke(t229973, NM(3345), SITE(144123), t229974, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t229977 = self; invoke(t229977, NM(819), SITE(144124), nullptr, uint32_t(0)); });
return undefined;
}
// full 137531
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96262 = c[0]; Value t230814 = c[1]; if (t230814.undef()) t230814 = Value(1500.0); Value far7_96263 = t230814; 
double b_96264 = (less(far7_96263, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_96265 = std::floor(((num(s2_96262) - b_96264) / 100.0));
for (; ({ double t230816 = k_96265; (t230816 < std::floor((num(add(s2_96262, far7_96263)) / 100.0))); }); (k_96265 = (k_96265 + 1.0))) {
if (!truthy(({ const Value t230817 = get(self, NM(218), SITE(144924)); ({ const Value t230818[] = {Value(k_96265)}; invoke(t230817, NM(58), SITE(144925), t230818, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_96266 = std::floor(((num(s2_96262) - b_96264) / 200.0));
for (; ({ double t230820 = k_96266; (t230820 < std::floor((num(add(s2_96262, far7_96263)) / 200.0))); }); (k_96266 = (k_96266 + 1.0))) {
if (!truthy(({ const Value t230821 = get(self, NM(785), SITE(144926)); ({ const Value t230822[] = {Value(k_96266)}; invoke(t230821, NM(58), SITE(144927), t230822, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t230824; t230824 = element(({ const Value t230825 = get(self, NM(347), SITE(144928)); if (t230825.none()) goto L230823; get(t230825, NM(164), SITE(144929)); }), 0.0); L230823: t230824; })));
}
// sheet 137644
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_96298 = c[0]; 
Value i_96299 = ({ const Value t230880 = get(self, NM(499), SITE(144970)); ({ const Value t230881[] = {Value(function(w16349, "", 1, {size2_96298}, 2))}; invoke(t230880, NM(471), SITE(144971), t230881, uint32_t(1)); }); });
return (less(i_96299, Value(0.0), 0) ? ({ const Value t230882 = get(self, NM(339), SITE(144972)); ({ const Value t230883[] = {size2_96298, size2_96298}; invoke(t230882, NM(1358), SITE(144973), t230883, uint32_t(2)); }); }) : element(({ const Value t230884 = get(self, NM(499), SITE(144974)); ({ const Value t230885[] = {i_96299, Value(1.0)}; invoke(t230884, NM(344), SITE(144975), t230885, uint32_t(2)); }); }), 0.0));
}
// clamp14 138954
Value w16446(const Call& c) { (void)c;     Value x_97030 = c[0]; Value t232590 = c[1]; if (t232590.undef()) t232590 = Value(0.0); Value a2_97031 = t232590; Value t232591 = c[2]; if (t232591.undef()) t232591 = Value(1.0); Value b_97032 = t232591; 
return (less(x_97030, a2_97031, 0) ? a2_97031 : (less(x_97030, b_97032, 1) ? b_97032 : x_97030));
}
// left 139040
Value w16454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97061 = c[0]; 
return Value((1.0 - num(({ const Value t232689[] = {Value(((({ Value t232691 = get(self, NM(154), SITE(146465)); (num(t232691) - num(({ Value t232690 = get(self, NM(794), SITE(146466)); element(t232690, ((num(i_97061) * G.RP_4466) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4468, undefined, t232689, uint32_t(1)); }))));
}
// function 140471
Value w16565(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97652 = c.fn->held_()[0]; const Value back5_97664 = c.fn->held_()[1];  Value q2_97737 = c[0]; 
return Value(({ Value t234890 = ({ Value t234889 = get(q2_97737, NM(78), SITE(148439)); add(t234889, Value(G.PIECE_3950)); }); less(t234890, Value(((num(s2_97652) - num(back5_97664)) - 4.0)), 1); }));
}
// function 140660
Value w16589(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2];   
return ({ const Value t234984 = get(self, NM(157), SITE(148520)); ({ const Value t234985[] = {self, K_97683, st4_97648, s2_97652}; invoke(t234984, NM(334), SITE(148521), t234985, uint32_t(4)); }); });
}
// after 142210
Value w16740(const Call& c) { (void)c;     Value D10_98608 = c[0]; Value P15_98609 = c[1]; Value far7_98610 = c[2]; 

if (truthy(far7_98610)) {
return f16741(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_98609, D10_98608);
}
(void)f16741(listed({({ const Value t237300 = D10_98608; ({ const Value t237301[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t237300, NM(54), SITE(149983), t237301, uint32_t(3)); }); }), ({ const Value t237302 = D10_98608; ({ const Value t237303[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t237302, NM(54), SITE(149984), t237303, uint32_t(3)); }); })}), 3.4, P15_98609, D10_98608);
(void)f16741(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_98609, D10_98608);
return undefined;
}
// ease7 143359
Value w16831(const Call& c) { Globals& G = *now_; (void)c;     Value x_98970 = c[0]; Value a2_98971 = c[1]; Value b_98972 = c[2]; 
(void)(x_98970 = ({ const Value t238804[] = {Value(({ double t238805 = (num(x_98970) - num(a2_98971)); (t238805 / (num(b_98972) - num(a2_98971))); }))}; call(G.clamp16_4614, undefined, t238804, uint32_t(1)); }));
return Value(({ double t238807 = ({ Value t238806 = x_98970; (num(t238806) * num(x_98970)); }); (t238807 * (3.0 - (2.0 * num(x_98970)))); }));
}
// function 143371
Value w16835(const Call& c) { Globals& G = *now_; (void)c;     Value v_98980 = c[0]; 
return ({ const Value t238812[] = {Value(Jround(num(v_98980))), Value(0.0), Value(255.0)}; call(G.clamp16_4614, undefined, t238812, uint32_t(3)); });
}
// smooth2 143977
Value w16878(const Call& c) { (void)c;     Value T5_99198 = c[0]; Value i_99199 = c[1]; Value f3_99200 = c[2]; 
double n3_99201 = (num(lengthOf(T5_99198, SITE(151363))) - 1.0); Value b_99202 = element(T5_99198, i_99199); Value c2_99203 = element(T5_99198, Jmin(n3_99201, num(add(i_99199, Value(1.0))))); Value a2_99204 = (truthy(i_99199) ? element(T5_99198, (num(i_99199) - 1.0)) : b_99202); Value d_99205 = element(T5_99198, Jmin(n3_99201, num(add(i_99199, Value(2.0)))));
return add(b_99202, Value(({ double t239205 = (0.5 * num(f3_99200)); (t239205 * ({ double t239204 = (num(c2_99203) - num(a2_99204)); (t239204 + (num(f3_99200) * ({ double t239203 = (({ double t239202 = ({ double t239201 = (2.0 * num(a2_99204)); (t239201 - (5.0 * num(b_99202))); }); (t239202 + (4.0 * num(c2_99203))); }) - num(d_99205)); (t239203 + (num(f3_99200) * (num(add(Value((3.0 * (num(b_99202) - num(c2_99203)))), d_99205)) - num(a2_99204)))); }))); })); })));
}
// T5 146164
Value f17019(Value p_100113, double d_100114, Value P15_100103, Value k_100098, Value hx7_100108, double C1_100106, double S110_100107, double hy2_100109) { 
double X_100115 = (({ Value t242163 = element(p_100113, 0.0); (num(t242163) - num(element(element(P15_100103, 0.0), 0.0))); }) * num(k_100098)); double Y_100116 = ((-({ double t242164 = (num(element(p_100113, 1.0)) - d_100114); (t242164 - num(element(element(P15_100103, 0.0), 1.0))); })) * num(k_100098));
return listed({Value((num(add(hx7_100108, Value((X_100115 * C1_100106)))) - (Y_100116 * S110_100107))), Value(((hy2_100109 + (X_100115 * S110_100107)) + (Y_100116 * C1_100106)))});
}
// ease10 146567
Value w17053(const Call& c) { (void)c;     Value x_100305 = c[0]; 
return Value((less(x_100305, Value(0.0), 2) ? 0.0 : (less(x_100305, Value(1.0), 3) ? 1.0 : ({ double t242675 = (num(x_100305) * num(x_100305)); (t242675 * (3.0 - (2.0 * num(x_100305)))); }))));
}
// function 146954
Value w17079(const Call& c) { (void)c;     Value v_100537 = c[0]; 
return Value((num(v_100537) / 255.0));
}
// set8 147363
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_100768 = c.fn->held_()[0];  Value k_100773 = c[0]; Value v_100774 = c[1]; 
if (!equal(element(get(self, NM(3110), SITE(155182)), k_100773), v_100774)) {
(void)({ const Value t243782 = ({ const Value t243781 = v_100774; put(get(self, NM(3110), SITE(155183)), k_100773, t243781); t243781; }); put(S37_100768, k_100773, t243782); t243782; });
}
return undefined;
}
// dyno 148560
Value w17239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101285 = c[0]; Value t_101286 = c[1]; 
const Value t245527 = get(self, NM(3636), SITE(156956)); needObject(t245527); Value cars6_101287 = get(t245527, NM(1431), SITE(156957)); Value store5_101288 = get(t245527, NM(1555), SITE(156958)); Value s2_101289 = get(element(cars6_101287, i_101285), NM(1205), SITE(156959)); Value key7_101290 = glue({get(t_101286, NM(1994), SITE(156960)), TX(333), get(t_101286, NM(1923), SITE(156961))});
if ((equal(get(t_101286, NM(1994), SITE(156962)), Value(1.0)) && equal(get(t_101286, NM(1923), SITE(156963)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3636), SITE(156964)), NM(3660), SITE(156965)), NM(2396), SITE(156966)), NM(2195), SITE(156967)))) {
(void)({ const Value t245528 = store5_101288; ({ const Value t245529[] = {add(TX(13972), i_101285), null}; invoke(t245528, NM(200), SITE(156968), t245529, uint32_t(2)); }); });
}
(void)({ const Value t245530 = self; invoke(t245530, NM(3661), SITE(156969), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t245532; t245532 = ({ const Value t245535 = ({ const Value t245533 = store5_101288; ({ const Value t245534[] = {add(TX(13972), i_101285), null}; invoke(t245533, NM(197), SITE(156970), t245534, uint32_t(2)); }); }); if (t245535.none()) goto L245531; get(t245535, NM(214), SITE(156971)); }); L245531: t245532; }), key7_101290)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(156972)))) {
{
(void)({ const Value t245538 = ({ const Value t245536[] = {({ const Value t245537[] = {TX(13973), TX(13516)}; construct(global(NM(3354), SITE(156973)), t245537, uint32_t(2)); }), made(SHAPE(2193), {TX(13517)})}; construct(global(NM(3355), SITE(156974)), t245536, uint32_t(2)); }); set(self, NM(4), t245538, SITE(156975)); t245538; });
(void)({ Value t245540 = get(self, NM(4), SITE(156976)); ({ const Value t245539 = Value(function(w17240, "", 1, {store5_101288, cars6_101287, self}, 2)); set(t245540, NM(3356), t245539, SITE(156977)); t245539; }); });
}
}
(void)({ const Value t245541 = key7_101290; set(self, NM(214), t245541, SITE(156978)); t245541; });
(void)({ const Value t245542 = get(self, NM(4), SITE(156979)); ({ const Value t245543[] = {made(SHAPE(2330), {i_101285, key7_101290, t_101286, get(s2_101289, NM(1941), SITE(156980)), get(s2_101289, NM(1922), SITE(156981))})}; invoke(t245542, NM(2655), SITE(156982), t245543, uint32_t(1)); }); });
return undefined;
}
// play 149733
Value w17346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101594 = c[0]; Value g_101595 = c[1]; Value t246851 = c[2]; if (t246851.undef()) t246851 = Value(object()); const Value t246852 = t246851; needObject(t246852); Value t246853 = get(t246852, NM(726), SITE(158269)); if (t246853.undef()) t246853 = Value(0.3); Value q2_101596 = t246853; Value t246854 = get(t246852, NM(1001), SITE(158270)); if (t246854.undef()) t246854 = Value(0.0); Value wait_101597 = t246854; Value t246855 = get(t246852, NM(2675), SITE(158271)); if (t246855.undef()) t246855 = Value(false); Value soon2_101598 = t246855; Value t246856 = get(t246852, NM(3505), SITE(158272)); if (t246856.undef()) t246856 = Value(0.0); Value layers_101599 = t246856; Value t246857 = get(t246852, NM(93), SITE(158273)); if (t246857.undef()) t246857 = Value(false); Value small11_101600 = t246857; Value t246858 = get(t246852, NM(764), SITE(158274)); if (t246858.undef()) t246858 = Value(false); Value one9_101601 = t246858; Value t246859 = get(t246852, NM(3707), SITE(158275)); if (t246859.undef()) t246859 = Value(false); Value inHush_101602 = t246859; 
Value S37_101603 = ({ const Value t246860 = get(self, NM(3689), SITE(158276)); truthy(t246860) ? t246860 : Value(1.0); }); Value ask2_101604 = ({ const Value t246861 = listed({g_101595}); invoke(t246861, NM(573), SITE(158277), nullptr, uint32_t(0)); }); Value may_101605 = ({ const Value t246862 = ask2_101604; ({ const Value t246863[] = {Value(function(w17347, "", 1, {pri_101594, self}, 2))}; invoke(t246862, NM(53), SITE(158278), t246863, uint32_t(1)); }); });
(void)(g_101595 = ({ const Value t246866 = element(may_101605, double(i32(({ Value t246865 = ({ const Value t246864 = self; invoke(t246864, NM(1305), SITE(158279), nullptr, uint32_t(0)); }); (num(t246865) * num(lengthOf(may_101605, SITE(158280)))); })) | i32(0.0))); !t246866.none() ? t246866 : element(ask2_101604, 0.0); }));
Value c2_101606 = null; Value many4_101607 = undefined; Value want_101608 = undefined;
for (Walk t246867(({ const Value t246868[] = {(truthy(element(({ Value t246873 = G.KIND12_4814; element(t246873, g_101595); }), 4.0)) ? may_101605 : ({ Arr* t246869 = array(5); t246869->push(g_101595); spread(t246869, may_101605); t246869->push(({ Value t246870 = G.INSTEAD_4815; element(t246870, g_101595); })); t246869->push(({ const bool t246871 = less(pri_101594, Value(1.0), 1); !t246871 ? Value(t246871) : TX(14113); })); t246869->push(({ const bool t246872 = less(pri_101594, Value(1.0), 1); !t246872 ? Value(t246872) : TX(1306); })); Value{t246869}; }))}; construct(global(NM(483), SITE(158281)), t246868, uint32_t(1)); })); t246867.next();) { Value k_101613 = t246867.now();
{
if ((!truthy(k_101613) || !truthy(({ const Value t246874 = self; ({ const Value t246875[] = {k_101613, pri_101594}; invoke(t246874, NM(1635), SITE(158282), t246875, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_101594, Value(2.0), 1) && equal(k_101613, TX(1306))) && equal(element(ask2_101604, 0.0), TX(1318)))) {
continue;
}
(void)(g_101595 = k_101613);
(void)(many4_101607 = element(({ Value t246876 = G.KIND12_4814; element(t246876, g_101595); }), 3.0));
(void)(want_101608 = (!truthy(many4_101607) ? Value(0.0) : (truthy(({ const Value t246879 = one9_101601; truthy(t246879) ? t246879 : small11_101600; })) ? Value(1.0) : ({ const Value t246877[] = {Value(({ Value t246878 = add(S37_101603, Value(less(q2_101596, Value(0.62), 1))); (num(t246878) - double(less(q2_101596, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4822, undefined, t246877, uint32_t(3)); }))));
if (truthy((c2_101606 = ({ const Value t246880 = self; ({ const Value t246881[] = {g_101595, want_101608, many4_101607, (truthy(one9_101601) ? Value(1.0) : add(S37_101603, Value(1.0)))}; invoke(t246880, NM(1063), SITE(158283), t246881, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_101606) && less(pri_101594, Value(2.0), 1)) && equal(element(ask2_101604, 0.0), TX(1318)))) {
(void)(c2_101606 = ({ const Value t246882 = self; ({ const Value t246883[] = {(g_101595 = TX(1318)), Value(0.0), (many4_101607 = Value(1.0)), Value(1.0)}; invoke(t246882, NM(1063), SITE(158284), t246883, uint32_t(4)); }); }));
}
if (truthy(({ const bool t246886 = (!truthy(c2_101606) && less(pri_101594, Value(2.0), 1)); !t246886 ? Value(t246886) : ({ const Value t246884 = ask2_101604; ({ const Value t246885[] = {TX(1306)}; invoke(t246884, NM(306), SITE(158285), t246885, uint32_t(1)); }); }); }))) {
{
Value l_101614 = ({ Value t246888; t246888 = ({ const Value t246891 = ({ const Value t246889 = get(get(self, NM(1543), SITE(158286)), NM(3567), SITE(158287)); if (t246889.none()) goto L246887; ({ const Value t246890[] = {Value(function(w17348, "", 1, {S37_101603, self}, 2))}; invoke(t246889, NM(53), SITE(158288), t246890, uint32_t(1)); }); }); ({ const Value t246892[] = {Value(function(w17349, "", 2, {self}, 2))}; invoke(t246891, NM(68), SITE(158289), t246892, uint32_t(1)); }); }); L246887: t246888; });
if (truthy(({ Value t246894; t246894 = ({ const Value t246895 = l_101614; if (t246895.none()) goto L246893; lengthOf(t246895, SITE(158290)); }); L246893: t246894; }))) {
{
(void)(c2_101606 = element(l_101614, 0.0));
(void)(g_101595 = TX(1306));
(void)(many4_101607 = Value(1.0));
(void)(want_101608 = get(c2_101606, NM(198), SITE(158291)));
(void)({ Value t246897 = get(self, NM(2956), SITE(158293)); Value t246898 = get(c2_101606, NM(50), SITE(158294)); ({ const Value t246896 = get(self, NM(362), SITE(158292)); put(t246897, t246898, t246896); t246896; }); });
}
}
}
}
if (!truthy(c2_101606)) {
return ({ Value t246900; t246900 = ({ const Value t246901 = self; const Value t246902 = get(t246901, NM(1993), SITE(158295)); if (t246902.none()) goto L246899; ({ const Value t246903[] = {made(SHAPE(2350), {get(self, NM(153), SITE(158296)), get(self, NM(362), SITE(158297)), ({ const Value t246904 = ask2_101604; ({ const Value t246905[] = {TX(334)}; invoke(t246904, NM(17), SITE(158298), t246905, uint32_t(1)); }); }), pri_101594})}; call(t246902, t246901, t246903, uint32_t(1)); }); }); L246899: t246900; });
}
Value late3_101609 = add(wait_101597, Value((truthy(soon2_101598) ? (0.2 + (0.15 * num(({ const Value t246906 = self; invoke(t246906, NM(1305), SITE(158299), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t246907 = self; invoke(t246907, NM(1305), SITE(158300), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t246908 = self; ({ const Value t246909[] = {c2_101606, pri_101594, late3_101609, q2_101596, ({ Obj* t246910 = object(3); t246910->put(NM(3707), inHush_101602); copyInto(t246910, ({ const Value t246914 = element(({ Value t246911 = G.KIND12_4814; element(t246911, g_101595); }), 4.0); !truthy(t246914) ? t246914 : ({ const Value t246912 = self; ({ const Value t246913[] = {c2_101606}; invoke(t246912, NM(1101), SITE(158301), t246913, uint32_t(1)); }); }); })); copyInto(t246910, ({ const bool t246919 = !truthy(element(({ Value t246915 = G.KIND12_4814; element(t246915, g_101595); }), 4.0)); !t246919 ? Value(t246919) : made(SHAPE(342), {Value((truthy(({ const bool t246918 = !truthy(many4_101607); t246918 ? Value(t246918) : small11_101600; })) ? (0.4 + (0.6 * num(({ const Value t246916 = self; invoke(t246916, NM(1305), SITE(158302), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t246917 = self; invoke(t246917, NM(1305), SITE(158303), nullptr, uint32_t(0)); }))))))}); })); Value{t246910}; })}; invoke(t246908, NM(3732), SITE(158304), t246909, uint32_t(5)); }); });
if (truthy(({ const Value t246921 = ({ const bool t246920 = !truthy(many4_101607); t246920 ? Value(t246920) : small11_101600; }); truthy(t246921) ? t246921 : one9_101601; }))) {
return undefined;
}
double more8_101610 = Jmin(2.0, num(({ Value t246923 = add(layers_101599, Value(((({ Value t246922 = want_101608; (num(t246922) - num(get(c2_101606, NM(198), SITE(158305)))); }) > 1.0) ? 1.0 : 0.0))); add(t246923, Value(((less(q2_101596, Value(0.8), 1) && less(S37_101603, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_101611 = Jsign(num(({ const Value t246925 = get(({ Value t246924 = get(self, NM(474), SITE(158306)); element(t246924, (num(lengthOf(get(self, NM(474), SITE(158307)), SITE(158308))) - 1.0)); }), NM(896), SITE(158309)); truthy(t246925) ? t246925 : Value(1.0); })));
{ double i_101618 = 0.0;
for (; (i_101618 < more8_101610); (i_101618 = (i_101618 + 1.0))) {
{
Value d_101619 = ({ const Value t246927 = self; ({ const Value t246928[] = {g_101595, want_101608, many4_101607}; invoke(t246927, NM(1063), SITE(158310), t246928, uint32_t(3)); }); });
if (!truthy(d_101619)) {
break;
}
(void)(side7_101611 = (-side7_101611));
(void)({ const Value t246929 = self; ({ const Value t246930[] = {d_101619, pri_101594, ({ Value t246932 = add(late3_101609, Value(0.12)); add(t246932, Value((0.4 * num(({ const Value t246931 = self; invoke(t246931, NM(1305), SITE(158311), nullptr, uint32_t(0)); }))))); }), q2_101596, made(SHAPE(2351), {Value((0.4 + (0.4 * num(({ const Value t246933 = self; invoke(t246933, NM(1305), SITE(158312), nullptr, uint32_t(0)); }))))), Value(({ double t246935 = side7_101611; (t246935 * (0.3 + (0.5 * num(({ const Value t246934 = self; invoke(t246934, NM(1305), SITE(158313), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t246929, NM(3732), SITE(158314), t246930, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 150295
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value e_101935 = c[0]; 
return Value((({ Value t248525 = (equal(get(e_101935, NM(79), SITE(159460)), TX(36)) ? Value(({ Value t248516 = ({ const Value t248512 = e_101935; ({ const Value t248513[] = {TX(239), TX(1882)}; invoke(t248512, NM(54), SITE(159454), t248513, uint32_t(2)); }); }); (num(t248516) * num(({ const Value t248514 = e_101935; ({ const Value t248515[] = {Value(140.0), Value(225.0)}; invoke(t248514, NM(422), SITE(159455), t248515, uint32_t(2)); }); }))); })) : (equal(get(e_101935, NM(79), SITE(159459)), TX(146)) ? Value(({ Value t248521 = ({ const Value t248517 = e_101935; ({ const Value t248518[] = {TX(3405)}; invoke(t248517, NM(54), SITE(159456), t248518, uint32_t(1)); }); }); (num(t248521) * num(({ const Value t248519 = e_101935; ({ const Value t248520[] = {Value(170.0), Value(280.0)}; invoke(t248519, NM(422), SITE(159457), t248520, uint32_t(2)); }); }))); })) : (equal(get(e_101935, NM(79), SITE(159458)), TX(62)) ? ({ const Value t248522[] = {e_101935, TX(14156), TX(14157), TX(14161)}; call(G.at13_4830, undefined, t248522, uint32_t(4)); }) : ({ const Value t248523[] = {e_101935, TX(1132), TX(1988), TX(7860), TX(6938)}; call(G.at13_4830, undefined, t248523, uint32_t(5)); })))); (num(t248525) * num(({ const Value t248524[] = {e_101935, Value(1.8), Value(4.0)}; call(G.airy_4835, undefined, t248524, uint32_t(3)); }))); }) * 0.7));
}
// function 150308
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value e_101947 = c[0]; 
return Value((({ Value t248619 = ({ const Value t248616 = e_101947; ({ const Value t248617[] = {TX(61)}; invoke(t248616, NM(54), SITE(159495), t248617, uint32_t(1)); }); }); (num(t248619) * num(({ const Value t248618[] = {e_101947}; call(G.work_4833, undefined, t248618, uint32_t(1)); }))); }) * 0.22));
}
// wet4 150350
Value w17588(const Call& c) { (void)c;     Value e_101986 = c[0]; 
return Value((truthy(get(e_101986, NM(1365), SITE(159636))) ? 1.0 : 0.0));
}
// function 150503
Value w17683(const Call& c) { (void)c;     Value e_102089 = c[0]; 
return Value((({ Value t249445 = ({ Value t249442 = get(e_102089, NM(352), SITE(159895)); add(t249442, Value((0.4 * num(get(e_102089, NM(3774), SITE(159896)))))); }); (num(t249445) * num(add(Value(0.5), ({ const Value t249443 = e_102089; ({ const Value t249444[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t249443, NM(422), SITE(159897), t249444, uint32_t(3)); }); })))); }) * 0.9));
}
// function 150582
Value w17758(const Call& c) { (void)c;     Value e_102164 = c[0]; 
return Value(({ double t249949 = ({ double t249948 = ({ Value t249945 = ({ const Value t249941 = e_102164; ({ const Value t249942[] = {Value(90.0), Value(195.0)}; invoke(t249941, NM(422), SITE(160178), t249942, uint32_t(2)); }); }); (num(t249945) * num(({ const Value t249943 = e_102164; ({ const Value t249944[] = {Value((-3.0)), Value(3.0)}; invoke(t249943, NM(405), SITE(160179), t249944, uint32_t(2)); }); }))); }); (t249948 * num(({ const Value t249946 = e_102164; ({ const Value t249947[] = {TX(1934)}; invoke(t249946, NM(54), SITE(160180), t249947, uint32_t(1)); }); }))); }); (t249949 * double(less(get(e_102164, NM(203), SITE(160181)), Value(1700.0), 0))); }));
}
// speaker 152859
Value w18065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103254 = c[0]; 
Value l_103255 = ({ const Value t253782 = global(NM(51), SITE(163683)); ({ const Value t253783[] = {get(self, NM(577), SITE(163684))}; invoke(t253782, NM(469), SITE(163685), t253783, uint32_t(1)); }); });
if (less(lengthOf(l_103255, SITE(163686)), Value(2.0), 0)) {
return element(l_103255, 0.0);
}
Value o_103256 = get(self, NM(2239), SITE(163687)); Value c2_103257 = ({ const Value t253791 = ({ Value t253785; t253785 = ({ const Value t253786 = element(element(get(self, NM(577), SITE(163688)), o_103256), g_103254); if (t253786.none()) goto L253784; element(t253786, 0.0); }); L253784: t253785; }); truthy(t253791) ? t253791 : ({ Value t253788; t253788 = ({ const Value t253790 = ({ Value t253789 = element(get(self, NM(577), SITE(163689)), o_103256); element(t253789, element(G.ELSE_4896, g_103254)); }); if (t253790.none()) goto L253787; element(t253790, 0.0); }); L253787: t253788; }); }); double p_103258 = (truthy(({ const Value t253794 = c2_103257; !truthy(t253794) ? t253794 : ({ const Value t253792 = G.LOUD3_4903; ({ const Value t253793[] = {get(c2_103257, NM(2120), SITE(163690))}; invoke(t253792, NM(58), SITE(163691), t253793, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t253795 = self; invoke(t253795, NM(1305), SITE(163692), nullptr, uint32_t(0)); }), Value(p_103258), 0) ? o_103256 : TX(1850));
}
// function 152888
Value w18072(const Call& c) { (void)c;   const Value N8_103267 = c.fn->held_()[0]; Box* who3_103265 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_103278 = c[0]; 
return Value(!truthy(element(element(N8_103267, who3_103265->v), c2_103278)));
}
// function 154498
Value w18227(const Call& c) { (void)c;   const double g_104004 = num(c.fn->held_()[0]); const Value L3_104002 = c.fn->held_()[1]; const Value q2_104001 = c.fn->held_()[2];  Value v_104007 = c[0]; Value i_104008 = c[1]; 
return Value((1.1 * ({ double t256185 = (num(v_104007) * (1.0 - (0.6 * g_104004))); (t256185 + (({ double t256184 = (g_104004 * num(element(get(L3_104002, NM(303), SITE(165732)), i_104008))); (t256184 * num(element(q2_104001, i_104008))); }) / 230.0)); })));
}
// put7 154552
Value f18236(Value col_104083, Value f__104084, Value heads2_104074) { 
Value l_104085 = ({ const Value t256455 = heads2_104074; ({ const Value t256456[] = {col_104083}; invoke(t256455, NM(197), SITE(165948), t256456, uint32_t(1)); }); });
if (!truthy(l_104085)) {
(void)({ const Value t256457 = heads2_104074; ({ const Value t256458[] = {col_104083, (l_104085 = Value(array()))}; invoke(t256457, NM(200), SITE(165949), t256458, uint32_t(2)); }); });
}
(void)({ const Value t256459 = l_104085; ({ const Value t256460[] = {f__104084}; invoke(t256459, NM(2), SITE(165950), t256460, uint32_t(1)); }); });
return undefined;
}
// rare 155895
Value w18367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_104816 = ({ const Value t258184 = ({ Value t258181; t258181 = ({ const Value t258182 = get(self, NM(3636), SITE(167574)); const Value t258183 = get(t258182, NM(2285), SITE(167575)); if (t258183.none()) goto L258180; call(t258183, t258182, nullptr, uint32_t(0)); }); L258180: t258181; }); truthy(t258184) ? t258184 : Value(object()); });
return Value((less(({ const Value t258185 = get(c2_104816, NM(422), SITE(167576)); truthy(t258185) ? t258185 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t258186 = get(c2_104816, NM(1919), SITE(167577)); truthy(t258186) ? t258186 : Value(0.0); }), Value(380.0), 1)));
}
// reset 156998
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259978 = null; set(self, NM(620), t259978, SITE(169793)); t259978; });
(void)({ const double t259979 = 0.0; set(self, NM(581), Value(t259979), SITE(169794)); t259979; });
(void)({ const double t259980 = 0.0; set(self, NM(188), Value(t259980), SITE(169795)); t259980; });
(void)({ const double t259981 = 0.0; set(self, NM(153), Value(t259981), SITE(169796)); t259981; });
(void)({ const Value t259982 = null; set(self, NM(2491), t259982, SITE(169797)); t259982; });
return undefined;
}
// function 158237
Value w18617(const Call& c) { (void)c;      
return undefined;
}
// know 158846
Value w18630(const Call& c) { (void)c;     Value x_105857 = c[0]; 
return Value(!!truthy(get(get(x_105857, NM(202), SITE(171052)), NM(2079), SITE(171053))));
}
// ask 158991
Value w18669(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14732), TX(14733), TX(14734)}), listed({TX(2855), TX(14735), TX(14736)})})});
}
// lines 159302
Value w18774(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15106)}), listed({TX(14863), TX(15107), TX(14606)}), listed({TX(2), TX(15108)}), listed({TX(15109), TX(15110), TX(15111)}), listed({TX(327), TX(1273)}), listed({TX(2), TX(15112)}), listed({TX(327), TX(15113)}), listed({TX(2555), TX(15114), TX(15115)}), listed({TX(2555), TX(15116), TX(15117)}), listed({TX(2555), TX(15118), TX(15119)})});
}
// none 159589
Value w18843(const Call& c) { (void)c;      
return TX(15443);
}
// tease 159596
Value w18844(const Call& c) { (void)c;      
return TX(15444);
}
// function 160357
Value w19000(const Call& c) { (void)c;   const Value dist_106306 = c.fn->held_()[0];  Value l2_106312 = c[0]; 
return Value(equal(get(l2_106312, NM(248), SITE(171609)), dist_106306));
}
// told3 160479
Value w19033(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106367 = c[0]; 
return ({ const Value t262010[] = {Value(((num(({ const Value t262011 = get(car3_106367, NM(2051), SITE(171676)); truthy(t262011) ? t262011 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp31_5055, undefined, t262010, uint32_t(1)); });
}
// ok 160922
Value w19146(const Call& c) { (void)c;     Value s2_106490 = c[0]; 
return ({ const bool t262242 = (!truthy(get(get(s2_106490, NM(2006), SITE(171863)), NM(2155), SITE(171864))) && !truthy(get(get(s2_106490, NM(2006), SITE(171865)), NM(1119), SITE(171866)))); !t262242 ? Value(t262242) : lengthOf(get(s2_106490, NM(1431), SITE(171867)), SITE(171868)); });
}
// unhorn 161328
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106643 = c[0]; Value id_106644 = c[1]; 
(void)({ const Value t262782[] = {s2_106643}; call(G.free2_5247, undefined, t262782, uint32_t(1)); });
Value c2_106645 = ({ const Value t262783[] = {s2_106643, id_106644}; call(G.own8_5174, undefined, t262783, uint32_t(2)); });
(void)({ const Value t262784[] = {({ const Value t262790 = ({ const Value t262787 = ({ const Value t262786 = c2_106645; !truthy(t262786) ? t262786 : ({ const Value t262785[] = {c2_106645}; call(G.hornOf_5187, undefined, t262785, uint32_t(1)); }); }); !truthy(t262787) ? t262787 : Value(!truthy(get(c2_106645, NM(1995), SITE(172275)))); }); !truthy(t262790) ? t262790 : Value(({ Value t262789 = get(c2_106645, NM(581), SITE(172276)); less(t262789, ({ const Value t262788[] = {s2_106643}; call(G.stamp2_5173, undefined, t262788, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262784, uint32_t(2)); });
(void)({ const Value t262793 = ({ const Value t262792 = s2_106643; Value t262791 = get(t262792, NM(3193), SITE(172277)); if (!truthy(t262791)) { t262791 = Value(array()); set(t262792, NM(3193), t262791, SITE(172278)); } t262791; }); ({ const Value t262794[] = {get(c2_106645, NM(939), SITE(172279))}; invoke(t262793, NM(2), SITE(172280), t262794, uint32_t(1)); }); });
(void)({ const double t262795 = 0.0; set(c2_106645, NM(939), Value(t262795), SITE(172281)); t262795; });
return undefined;
}
// part 161358
Value w19219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106656 = c[0]; Value id_106657 = c[1]; Value k_106658 = c[2]; 
(void)({ const Value t262817[] = {s2_106656}; call(G.free2_5247, undefined, t262817, uint32_t(1)); });
(void)({ const Value t262818[] = {Value(!truthy(({ Value t262820; t262820 = ({ const Value t262822 = ({ const Value t262821[] = {s2_106656, id_106657}; call(G.own8_5174, undefined, t262821, uint32_t(2)); }); if (t262822.none()) goto L262819; get(t262822, NM(2009), SITE(172295)); }); L262819: t262820; }))), TX(15727)}; call(G.need2_5246, undefined, t262818, uint32_t(2)); });
Value c2_106659 = ({ const Value t262823[] = {s2_106656, id_106657}; call(G.own8_5174, undefined, t262823, uint32_t(2)); }); Value p_106660 = ({ const Value t262824 = element(G.PARTS2_5251, k_106658); ({ const Value t262825[] = {({ Value t262827; t262827 = ({ const Value t262828 = c2_106659; if (t262828.none()) goto L262826; get(t262828, NM(141), SITE(172296)); }); L262826: t262827; })}; invoke(t262824, NM(508), SITE(172297), t262825, uint32_t(1)); }); });
(void)({ const Value t262829[] = {({ const Value t262833 = ({ const Value t262830 = c2_106659; !truthy(t262830) ? t262830 : Value(!truthy(element(get(c2_106659, NM(715), SITE(172298)), k_106658))); }); !truthy(t262833) ? t262833 : ({ const Value t262831 = element(G.PARTS2_5251, k_106658); ({ const Value t262832[] = {get(c2_106659, NM(141), SITE(172299))}; invoke(t262831, NM(2823), SITE(172300), t262832, uint32_t(1)); }); }); }), TX(15713)}; call(G.need2_5246, undefined, t262829, uint32_t(2)); });
(void)({ const Value t262834[] = {s2_106656, p_106660}; call(G.cash_5249, undefined, t262834, uint32_t(2)); });
(void)f5338(s2_106656, Value((-num(p_106660))), TX(2991));
(void)({ const double t262835 = 1.0; put(get(c2_106659, NM(715), SITE(172301)), k_106658, Value(t262835)); t262835; });
if (equal(k_106658, TX(4583))) {
(void)({ const double t262836 = 5.0; set(c2_106659, NM(832), Value(t262836), SITE(172302)); t262836; });
}
return undefined;
}
// road 163064
Value w19383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107043 = c[0]; Value id_107044 = c[1]; 
Value cars6_107045 = ({ const Value t264278 = get(s2_107043, NM(1431), SITE(173651)); ({ const Value t264279[] = {Value(function(w19384, "", 1, {}, 2))}; invoke(t264278, NM(53), SITE(173652), t264279, uint32_t(1)); }); }); Value c2_107046 = ({ const Value t264287 = ({ const Value t264286 = ({ const Value t264280 = cars6_107045; ({ const Value t264281[] = {Value(function(w19385, "", 1, {id_107044}, 2))}; invoke(t264280, NM(381), SITE(173653), t264281, uint32_t(1)); }); }); truthy(t264286) ? t264286 : element(({ const Value t264284 = ({ const Value t264282 = cars6_107045; ({ const Value t264283[] = {Value(function(w19386, "", 1, {s2_107043}, 2))}; invoke(t264282, NM(53), SITE(173654), t264283, uint32_t(1)); }); }); ({ const Value t264285[] = {Value(function(w19387, "", 2, {}, 2))}; invoke(t264284, NM(68), SITE(173655), t264285, uint32_t(1)); }); }), 0.0); }); truthy(t264287) ? t264287 : element(cars6_107045, 0.0); }); Value g_107047 = Value(array()); Value no_107048 = (truthy(get(s2_107043, NM(2036), SITE(173656))) ? TX(2) : TX(2997)); Value stand8_107049 = (!truthy(c2_107046) ? TX(16106) : (({ Value t264290 = get(c2_107046, NM(581), SITE(173658)); less(t264290, ({ const Value t264289[] = {s2_107043}; call(G.stamp2_5173, undefined, t264289, uint32_t(1)); }), 1); }) ? TX(2938) : (truthy(get(c2_107046, NM(1995), SITE(173657))) ? TX(3366) : (truthy(({ const Value t264288[] = {s2_107043, c2_107046}; call(G.ready6_5171, undefined, t264288, uint32_t(2)); })) ? TX(2) : TX(3017)))));
for (Walk t264291(get(s2_107043, NM(439), SITE(173659))); t264291.next();) { Value j_107058 = t264291.now();
{
Value bulky_107059 = ({ const Value t264297 = ({ const Value t264294 = ({ const bool t264292 = equal(get(j_107058, NM(164), SITE(173660)), TX(2565)); !t264292 ? Value(t264292) : c2_107046; }); !truthy(t264294) ? t264294 : Value(equal(get(({ Value t264293 = G.CARS4_5070; element(t264293, get(c2_107046, NM(141), SITE(173661))); }), NM(57), SITE(173662)), TX(1555))); }); !truthy(t264297) ? t264297 : ({ const Value t264295 = G.LOADS2_5214; ({ const Value t264296[] = {get(j_107058, NM(116), SITE(173663))}; invoke(t264295, NM(306), SITE(173664), t264296, uint32_t(1)); }); }); });
(void)({ const Value t264298 = g_107047; ({ const Value t264299[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2597), {({ const Value t264300[] = {j_107058}; call(G.jobName_5220, undefined, t264300, uint32_t(1)); }), (equal(get(j_107058, NM(164), SITE(173666)), TX(2596)) ? Value(0.0) : ({ Value t264302; t264302 = ({ const Value t264303 = c2_107046; if (t264303.none()) goto L264301; get(t264303, NM(50), SITE(173665)); }); L264301: t264302; })), get(j_107058, NM(50), SITE(173667)), get(j_107058, NM(1007), SITE(173668)), Value(1.0), Value(false), glue({({ const Value t264304[] = {get(j_107058, NM(2138), SITE(173669))}; call(G.kms_5314, undefined, t264304, uint32_t(1)); }), TX(16107), ({ const Value t264305[] = {get(j_107058, NM(1538), SITE(173670))}; call(G.kms_5314, undefined, t264305, uint32_t(1)); }), TX(16108), (equal(get(j_107058, NM(164), SITE(173673)), TX(2596)) ? glue({TX(16109), ({ const Value t264306[] = {get(get(j_107058, NM(1072), SITE(173671)), NM(2106), SITE(173672))}; call(G.money_5059, undefined, t264306, uint32_t(1)); }), TX(16110)}) : TX(16111))}), ({ const Value t264308 = no_107048; truthy(t264308) ? t264308 : (equal(get(j_107058, NM(164), SITE(173674)), TX(2596)) ? TX(2) : ({ const Value t264307 = stand8_107049; truthy(t264307) ? t264307 : (truthy(bulky_107059) ? TX(16112) : TX(2)); })); })})})})}; invoke(t264298, NM(2), SITE(173675), t264299, uint32_t(1)); }); });
}
}
Value doit_107050 = ({ const Value t264311 = ({ const Value t264309 = g_107047; ({ const Value t264310[] = {Value(function(w19388, "", 1, {}, 2))}; invoke(t264309, NM(16), SITE(173676), t264310, uint32_t(1)); }); }); ({ const Value t264312[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t264311, NM(381), SITE(173677), t264312, uint32_t(1)); }); });
if (truthy(doit_107050)) {
(void)({ const bool t264313 = true; set(doit_107050, NM(2040), Value(t264313), SITE(173678)); t264313; });
}
Value look7_107051 = (truthy(c2_107046) ? ({ const Value t264314 = get(c2_107046, NM(1992), SITE(173679)); ({ const Value t264315[] = {Value(function(w19390, "", 1, {}, 2))}; invoke(t264314, NM(53), SITE(173680), t264315, uint32_t(1)); }); }) : Value(array())); Value how_107052 = ({ const Value t264320 = ({ Arr* t264316 = array(1); spread(t264316, ({ const Value t264317[] = {({ const Value t264318 = look7_107051; ({ const Value t264319[] = {Value(function(w19391, "", 1, {}, 2))}; invoke(t264318, NM(501), SITE(173681), t264319, uint32_t(1)); }); })}; construct(global(NM(483), SITE(173682)), t264317, uint32_t(1)); })); Value{t264316}; }); ({ const Value t264321[] = {Value(function(w19392, "", 1, {}, 2))}; invoke(t264320, NM(16), SITE(173683), t264321, uint32_t(1)); }); });
if (truthy(lengthOf(look7_107051, SITE(173684)))) {
(void)({ const Value t264322 = g_107047; ({ const Value t264323[] = {made(SHAPE(751), {TX(16113), ({ Value t264330 = ({ const Value t264326 = ({ const Value t264324 = look7_107051; ({ const Value t264325[] = {Value(function(w19394, "", 1, {s2_107043, c2_107046}, 2))}; invoke(t264324, NM(16), SITE(173685), t264325, uint32_t(1)); }); }); ({ const Value t264327[] = {TX(231)}; invoke(t264326, NM(17), SITE(173686), t264327, uint32_t(1)); }); }); add(t264330, (truthy(lengthOf(how_107052, SITE(173688))) ? glue({TX(16114), ({ const Value t264328 = how_107052; ({ const Value t264329[] = {TX(2753)}; invoke(t264328, NM(17), SITE(173687), t264329, uint32_t(1)); }); }), TX(2873)}) : TX(2))); }), Value(array())})}; invoke(t264322, NM(2), SITE(173689), t264323, uint32_t(1)); }); });
}
if (truthy(({ const Value t264331 = c2_107046; !truthy(t264331) ? t264331 : Value(less(get(c2_107046, NM(1538), SITE(173690)), Value(800.0), 0)); }))) {
(void)({ const Value t264332 = g_107047; ({ const Value t264333[] = {made(SHAPE(751), {TX(16115), glue({({ const Value t264334[] = {Value((800.0 - num(get(c2_107046, NM(1538), SITE(173691)))))}; call(G.kms_5314, undefined, t264334, uint32_t(1)); }), TX(16116), ({ const Value t264335[] = {get(c2_107046, NM(141), SITE(173692)), TX(16117), TX(16118)}; call(G.by2_5087, undefined, t264335, uint32_t(3)); }), TX(16119)}), Value(array())})}; invoke(t264332, NM(2), SITE(173693), t264333, uint32_t(1)); }); });
}
(void)({ const Value t264336 = g_107047; ({ const Value t264337[] = {made(SHAPE(748), {TX(2), ({ Arr* t264338 = array(2); t264338->push(made(SHAPE(2598), {(truthy(doit_107050) ? TX(16120) : TX(16121)), ({ Value t264340; t264340 = ({ const Value t264341 = c2_107046; if (t264341.none()) goto L264339; get(t264341, NM(50), SITE(173694)); }); L264339: t264340; }), Value(!truthy(doit_107050)), Value(1.0), (truthy(({ const Value t264345 = c2_107046; !truthy(t264345) ? t264345 : Value(!truthy(stand8_107049)); })) ? glue({TX(16122), Value(G.STAND3_5210), TX(16123), ({ const Value t264342[] = {Value(250.0)}; call(G.kms_5314, undefined, t264342, uint32_t(1)); }), TX(16124), ({ const Value t264343[] = {({ const Value t264344[] = {s2_107043, c2_107046, Value(250.0), G.here_5231}; call(G.fuelBill_5213, undefined, t264344, uint32_t(4)); })}; call(G.money_5059, undefined, t264343, uint32_t(1)); }), TX(16125)}) : TX(2)), ({ const Value t264346 = no_107048; truthy(t264346) ? t264346 : stand8_107049; })})); spread(t264338, ({ const Value t264349 = ({ const Value t264347 = cars6_107045; ({ const Value t264348[] = {Value(function(w19395, "", 1, {c2_107046}, 2))}; invoke(t264347, NM(53), SITE(173695), t264348, uint32_t(1)); }); }); ({ const Value t264350[] = {Value(function(w19396, "", 1, {}, 2))}; invoke(t264349, NM(16), SITE(173696), t264350, uint32_t(1)); }); })); Value{t264338}; })})}; invoke(t264336, NM(2), SITE(173697), t264337, uint32_t(1)); }); });
return made(SHAPE(2599), {TX(2859), ({ Value t264352; t264352 = ({ const Value t264353 = c2_107046; if (t264353.none()) goto L264351; get(t264353, NM(141), SITE(173698)); }); L264351: t264352; }), (truthy(c2_107046) ? ({ const Value t264354[] = {c2_107046}; call(G.coatOf_5149, undefined, t264354, uint32_t(1)); }) : Value(0.0)), (truthy(c2_107046) ? made(SHAPE(67), {({ const Value t264355 = get(c2_107046, NM(2051), SITE(173699)); truthy(t264355) ? t264355 : Value(0.0); })}) : null), TX(2972), (truthy(c2_107046) ? ({ const Value t264356[] = {get(c2_107046, NM(141), SITE(173700))}; call(G.ours2_5079, undefined, t264356, uint32_t(1)); }) : TX(2)), (truthy(c2_107046) ? glue({TX(16126), Value(G.STAND3_5210), TX(2873)}) : TX(16127)), ({ Arr* t264357 = array(2); t264357->push(listed({TX(16128), glue({TX(15550), ({ const Value t264359 = ({ const Value t264358[] = {s2_107043, G.here_5231}; call(G.fuelPrice_5207, undefined, t264358, uint32_t(2)); }); ({ const Value t264360[] = {Value(2.0)}; invoke(t264359, NM(195), SITE(173701), t264360, uint32_t(1)); }); }), TX(16129)})})); spread(t264357, (truthy(c2_107046) ? listed({listed({TX(16130), ({ const Value t264361[] = {({ const Value t264362 = get(c2_107046, NM(2012), SITE(173702)); truthy(t264362) ? t264362 : Value(0.0); })}; call(G.kms_5314, undefined, t264361, uint32_t(1)); })}), listed({TX(2765), add(Value(Jround(num(get(get(c2_107046, NM(1755), SITE(173703)), NM(12), SITE(173704))))), TX(4881))}), listed({TX(16131), (truthy(get(c2_107046, NM(611), SITE(173706))) ? glue({get(c2_107046, NM(611), SITE(173705)), TX(16132)}) : TX(16133))})}) : Value(array()))); Value{t264357}; }), g_107047, (truthy(c2_107046) ? ({ const Value t264363 = G.ROADDO_5200; ({ const Value t264364[] = {Value(function(w19397, "", 1, {look7_107051}, 2))}; invoke(t264363, NM(16), SITE(173707), t264364, uint32_t(1)); }); }) : Value(array())), listed({TX(2964)})});
}
// still 164229
Value w19625(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7432;
}
// draw 164249
Value w19628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107525 = c[0]; Value V5_107526 = c[1]; Value t265928 = c[2]; if (t265928.undef()) t265928 = Value(object()); Value s2_107527 = t265928; 
if (truthy(get(s2_107527, NM(1725), SITE(175484)))) {
return ({ const Value t265929 = self; ({ const Value t265930[] = {x_107525, V5_107526, s2_107527}; invoke(t265929, NM(3624), SITE(175485), t265930, uint32_t(3)); }); });
}
Value sc_107528 = get(self, NM(1183), SITE(175486)); Value v_107529 = ({ Obj* t265931 = object(2); copyInto(t265931, V5_107526); t265931->put(NM(8), Value(({ Value t265934 = get(V5_107526, NM(8), SITE(175487)); (num(t265934) - ({ Value t265933 = ({ const Value t265932 = get(s2_107527, NM(664), SITE(175488)); truthy(t265932) ? t265932 : Value(0.0); }); (num(t265933) * num(get(V5_107526, NM(164), SITE(175489)))); })); }))); Value{t265931}; }); Value k_107530 = get(V5_107526, NM(164), SITE(175490)); Value i_107531 = get(self, NM(141), SITE(175491)); Value L3_107532 = get(sc_107528, NM(999), SITE(175492));
(void)({ const Value t265935 = get(get(sc_107528, NM(3236), SITE(175493)), NM(716), SITE(175494)); set(sc_107528, NM(716), t265935, SITE(175495)); t265935; });
(void)({ const Value t265937 = ({ const Value t265936 = get(s2_107527, NM(267), SITE(175496)); truthy(t265936) ? t265936 : Value(0.0); }); set(sc_107528, NM(267), t265937, SITE(175497)); t265937; });
(void)({ const Value t265938 = null; set(sc_107528, NM(2173), t265938, SITE(175498)); t265938; });
(void)({ const Value t265940 = (truthy(get(s2_107527, NM(305), SITE(175500))) ? Value(0.0) : ({ const Value t265939 = get(s2_107527, NM(1318), SITE(175499)); truthy(t265939) ? t265939 : Value(0.0); })); set(sc_107528, NM(1318), t265940, SITE(175501)); t265940; });
(void)({ const Value t265942 = ({ const Value t265941 = get(s2_107527, NM(1005), SITE(175502)); truthy(t265941) ? t265941 : Value(0.0); }); set(sc_107528, NM(3534), t265942, SITE(175503)); t265942; });
(void)({ Value t265944 = get(sc_107528, NM(2476), SITE(175505)); ({ const bool t265943 = !!truthy(get(s2_107527, NM(676), SITE(175504))); set(t265944, NM(676), Value(t265943), SITE(175506)); t265943; }); });
(void)({ const bool t265945 = equal(get(s2_107527, NM(676), SITE(175507)), Value(2.0)); set(sc_107528, NM(724), Value(t265945), SITE(175508)); t265945; });
(void)({ Value t265948 = get(sc_107528, NM(2476), SITE(175510)); ({ const Value t265947 = ({ const Value t265946 = get(s2_107527, NM(190), SITE(175509)); truthy(t265946) ? t265946 : Value(0.0); }); set(t265948, NM(190), t265947, SITE(175511)); t265947; }); });
(void)({ Value t265951 = get(sc_107528, NM(2476), SITE(175513)); ({ const Value t265950 = ({ const Value t265949 = get(s2_107527, NM(3522), SITE(175512)); truthy(t265949) ? t265949 : Value(0.0); }); set(t265951, NM(3522), t265950, SITE(175514)); t265950; }); });
(void)({ Value t265954 = get(sc_107528, NM(2476), SITE(175516)); ({ const Value t265953 = ({ const Value t265952 = get(s2_107527, NM(499), SITE(175515)); truthy(t265952) ? t265952 : Value(0.0); }); set(t265954, NM(499), t265953, SITE(175517)); t265953; }); });
(void)({ Value t265957 = get(sc_107528, NM(2476), SITE(175519)); ({ const Value t265956 = ({ const Value t265955 = get(s2_107527, NM(2291), SITE(175518)); truthy(t265955) ? t265955 : Value(0.0); }); set(t265957, NM(2291), t265956, SITE(175520)); t265956; }); });
(void)({ Value t265960 = get(sc_107528, NM(2476), SITE(175522)); ({ const Value t265959 = ({ const Value t265958 = get(s2_107527, NM(565), SITE(175521)); truthy(t265958) ? t265958 : Value(0.0); }); set(t265960, NM(565), t265959, SITE(175523)); t265959; }); });
(void)({ const double t265961 = 1.0; set(sc_107528, NM(449), Value(t265961), SITE(175524)); t265961; });
(void)({ const bool t265962 = !!truthy(get(s2_107527, NM(305), SITE(175525))); set(sc_107528, NM(3593), Value(t265962), SITE(175526)); t265962; });
(void)({ const bool t265963 = !!truthy(get(s2_107527, NM(720), SITE(175527))); set(sc_107528, NM(720), Value(t265963), SITE(175528)); t265963; });
(void)({ const Value t265964 = sc_107528; ({ const Value t265965[] = {x_107525, v_107529, made(SHAPE(2649), {({ const Value t265966[] = {i_107531, get(self, NM(1160), SITE(175529))}; call(G.paintOf_919, undefined, t265966, uint32_t(2)); }), get(s2_107527, NM(706), SITE(175530)), get(s2_107527, NM(699), SITE(175531)), Value(!!truthy(get(s2_107527, NM(73), SITE(175532)))), ({ const Value t265967 = get(s2_107527, NM(711), SITE(175533)); truthy(t265967) ? t265967 : Value(0.0); }), ({ const Value t265969 = ({ const Value t265968 = get(s2_107527, NM(487), SITE(175534)); !t265968.none() ? t265968 : get(s2_107527, NM(565), SITE(175535)); }); !t265969.none() ? t265969 : Value(0.0); })})}; invoke(t265964, NM(1072), SITE(175536), t265965, uint32_t(3)); }); });
(void)({ Value t265973 = get(sc_107528, NM(2376), SITE(175539)); ({ const Value t265972 = ({ Value t265971 = get(sc_107528, NM(2376), SITE(175537)); ({ const Value t265970 = ({ 0.0; undefined; }); set(t265971, NM(699), t265970, SITE(175538)); t265970; }); }); set(t265973, NM(706), t265972, SITE(175540)); t265972; }); });
if (truthy(({ const Value t265974 = get(s2_107527, NM(305), SITE(175541)); !truthy(t265974) ? t265974 : L3_107532; }))) {
{
Value q2_107533 = (truthy(get(get(self, NM(266), SITE(175544)), NM(727), SITE(175545))) ? get(L3_107532, NM(677), SITE(175542)) : get(L3_107532, NM(1318), SITE(175543)));
if (less(({ Value t265976; t265976 = ({ const Value t265977 = q2_107533; if (t265977.none()) goto L265975; lengthOf(t265977, SITE(175546)); }); L265975: t265976; }), Value(2.0), 1)) {
{
(void)({ const Value t265978 = x_107525; invoke(t265978, NM(35), SITE(175547), nullptr, uint32_t(0)); });
(void)({ const Value t265980 = ({ const Value t265979 = TX(91); set(x_107525, NM(178), t265979, SITE(175548)); t265979; }); set(x_107525, NM(177), t265980, SITE(175549)); t265980; });
(void)({ const Value t265981 = TX(472); set(x_107525, NM(179), t265981, SITE(175550)); t265981; });
(void)({ const double t265982 = Jmax(2.0, (0.06 * num(k_107530))); set(x_107525, NM(183), Value(t265982), SITE(175551)); t265982; });
(void)({ const Value t265983 = x_107525; invoke(t265983, NM(180), SITE(175552), nullptr, uint32_t(0)); });
(void)({ const Value t265984 = q2_107533; ({ const Value t265985[] = {Value(function(w19629, "", 2, {q2_107533, x_107525, v_107529, sc_107528, k_107530}, 2))}; invoke(t265984, NM(21), SITE(175553), t265985, uint32_t(1)); }); });
(void)({ const Value t265986 = x_107525; invoke(t265986, NM(184), SITE(175554), nullptr, uint32_t(0)); });
(void)({ const Value t265987 = x_107525; invoke(t265987, NM(40), SITE(175555), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t265988 = less(get(s2_107527, NM(240), SITE(175556)), Value(0.01), 1); t265988 ? Value(t265988) : get(s2_107527, NM(741), SITE(175557)); }))) {
(void)({ const Value t265989 = self; ({ const Value t265990[] = {x_107525, v_107529, k_107530, s2_107527}; invoke(t265989, NM(1123), SITE(175558), t265990, uint32_t(4)); }); });
}
if (truthy(get(s2_107527, NM(706), SITE(175559)))) {
{
Value p_107536 = ({ const Value t265991[] = {x_107525, k_107530}; construct(G.Pen2_1764, t265991, uint32_t(2)); });
for (Walk t265992(get(s2_107527, NM(706), SITE(175560))); t265992.next();) { Value n3_107537 = t265992.now();
{
Value w_107538 = element(get(element(G.ART_971, i_107531), NM(588), SITE(175561)), n3_107537);
(void)({ const Value t265993 = p_107536; ({ const Value t265994[] = {({ const Value t265995 = v_107529; ({ const Value t265996[] = {({ Value t265997 = get(w_107538, NM(7), SITE(175562)); add(t265997, get(sc_107528, NM(255), SITE(175563))); })}; invoke(t265995, NM(114), SITE(175564), t265996, uint32_t(1)); }); }), Value(({ Value t265998 = get(v_107529, NM(8), SITE(175565)); (num(t265998) - (num(get(w_107538, NM(8), SITE(175566))) * num(k_107530))); })), Value(function(w19630, "", 1, {w_107538, i_107531, s2_107527, n3_107537, self}, 2))}; invoke(t265993, NM(54), SITE(175567), t265994, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// rest3 164999
Value w19747(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107794 = c[0]; 
return Value((truthy(({ const Value t266535[] = {G17_107794}; call(G.fits_5422, undefined, t266535, uint32_t(1)); })) ? G.DECK3_5413 : 0.0));
}
// function 165158
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107844 = c.fn->held_()[0]; const Value f3_107846 = c.fn->held_()[1]; const Value d_107847 = c.fn->held_()[2]; const double ear_107849 = num(c.fn->held_()[3]);  Value p2_107850 = c[0]; 
return ({ const Value t266784[] = {p2_107850, t_107844, f3_107846, d_107847, Value(1.0), Value(ear_107849)}; call(G.face4_5433, undefined, t266784, uint32_t(6)); });
}
// css 166057
Value w19927(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5479;
}
// function 166533
Value w19967(const Call& c) { (void)c;     Value c2_108283 = c[0]; 
if (truthy(({ const Value t267863 = ({ const Value t267861 = listed({TX(2045), TX(3387)}); ({ const Value t267862[] = {get(get(c2_108283, NM(794), SITE(177030)), NM(1071), SITE(177031))}; invoke(t267861, NM(306), SITE(177032), t267862, uint32_t(1)); }); }); truthy(t267863) ? t267863 : get(get(c2_108283, NM(78), SITE(177033)), NM(520), SITE(177034)); }))) {
return undefined;
}
{ Box* n3_108284 = box(Value(0.0));
for (bool t267864 = false;; t267864 = true) { if (t267864) { n3_108284 = box(n3_108284->v); (n3_108284->v = Value((num(n3_108284->v) + 1.0)));
 } if (!less(n3_108284->v, Value(4.0), 0)) break;
{
Value u_108285 = ({ Value t267865 = get(c2_108283, NM(153), SITE(177035)); f61(t267865, 0.08, num(n3_108284->v), Value(4.0), undefined); });
(void)({ const Value t267866 = get(c2_108283, NM(254), SITE(177036)); ({ const Value t267867[] = {({ const Value t267868 = c2_108283; ({ const Value t267869[] = {add(get(get(c2_108283, NM(794), SITE(177037)), NM(12), SITE(177038)), Value(0.55))}; invoke(t267868, NM(114), SITE(177039), t267869, uint32_t(1)); }); }), Value(({ Value t267871 = get(get(c2_108283, NM(561), SITE(177040)), NM(119), SITE(177041)); (num(t267871) - ({ double t267870 = (1.95 + (num(u_108285) * 1.5)); (t267870 * num(get(get(c2_108283, NM(561), SITE(177042)), NM(164), SITE(177043)))); })); })), Value(function(w19968, "", 1, {u_108285, c2_108283, Value(reinterpret_cast<uint64_t>(n3_108284), 0)}, 2))}; invoke(t267866, NM(54), SITE(177044), t267867, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167188
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108440 = c[0]; 
const Value t268371 = c2_108440; needObject(t268371); Value P15_108441 = get(t268371, NM(794), SITE(177334)); Value V5_108442 = get(t268371, NM(561), SITE(177335)); Value X_108443 = get(t268371, NM(114), SITE(177336)); Value s2_108444 = get(t268371, NM(78), SITE(177337)); Value t_108445 = get(t268371, NM(153), SITE(177338)); Value tube7_108446 = ({ const Value t268372[] = {get(P15_108441, NM(221), SITE(177339)), TX(4264)}; call(G.has9_5507, undefined, t268372, uint32_t(2)); }); double o_108447 = (truthy(get(s2_108444, NM(4070), SITE(177341))) ? 0.0 : (truthy(get(s2_108444, NM(2288), SITE(177340))) ? ((std::sin((num(t_108445) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_108446)) {
{
for (Walk t268373(listed({Value((num(get(P15_108441, NM(160), SITE(177342))) - 1.15)), add(get(P15_108441, NM(160), SITE(177343)), Value(1.15))})); t268373.next();) { Value m3_108448 = t268373.now();
(void)({ const Value t268374 = get(c2_108440, NM(254), SITE(177344)); ({ const Value t268375[] = {({ const Value t268376[] = {m3_108448}; call(X_108443, undefined, t268376, uint32_t(1)); }), Value(({ Value t268378 = get(V5_108442, NM(119), SITE(177345)); (num(t268378) - ({ double t268377 = (G.HIGH8_5499 - 0.06); (t268377 * num(get(V5_108442, NM(164), SITE(177346)))); })); })), Value(function(w20028, "", 1, {Value(o_108447)}, 2))}; invoke(t268374, NM(54), SITE(177347), t268375, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t268379 = get(c2_108440, NM(254), SITE(177348)); ({ const Value t268380[] = {({ const Value t268381[] = {get(P15_108441, NM(287), SITE(177349))}; call(X_108443, undefined, t268381, uint32_t(1)); }), Value(({ Value t268383 = get(V5_108442, NM(119), SITE(177350)); (num(t268383) - ({ double t268382 = G.HIGH8_5499; (t268382 * num(get(V5_108442, NM(164), SITE(177351)))); })); })), Value(function(w20029, "", 1, {Value(o_108447), t_108445, s2_108444}, 2))}; invoke(t268379, NM(54), SITE(177352), t268380, uint32_t(3)); }); });
return undefined;
}
// function 167225
Value w20037(const Call& c) { (void)c;     Value c2_108467 = c[0]; 
return ({ const Value t268432 = c2_108467; ({ const Value t268433[] = {TX(249), Value(function(w20038, "", 1, {c2_108467}, 2))}; invoke(t268432, NM(2286), SITE(177388), t268433, uint32_t(2)); }); });
}
// function 167421
Value w20069(const Call& c) { (void)c;   const Value a2_108541 = c.fn->held_()[0]; const Value t_108538 = c.fn->held_()[1]; const Value run9_108540 = c.fn->held_()[2]; const Value t1_108537 = c.fn->held_()[3];  Value p_108542 = c[0]; 
return ({ const Value t268640 = p_108542; ({ const Value t268641[] = {a2_108541, Value(0.0), Value(function(w20070, "", 1, {t_108538, run9_108540}, 2)), Value(0.0), Value((less(t_108538, t1_108537, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t268640, NM(458), SITE(177587), t268641, uint32_t(6)); }); });
}
// S19 167558
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value t_108643 = c[0]; Value a2_108644 = c[1]; Value b_108645 = c[2]; 
return ({ const Value t268964[] = {Value(({ double t268965 = (num(t_108643) - num(a2_108644)); (t268965 / (num(b_108645) - num(a2_108644))); }))}; call(G.ease17_5540, undefined, t268964, uint32_t(1)); });
}
// function 169717
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109223 = c[0]; 
const Value t270254 = c2_109223; needObject(t270254); Value P15_109224 = get(t270254, NM(794), SITE(178618)); Value G17_109225 = get(t270254, NM(452), SITE(178619)); double d_109226 = (truthy(get(G17_109225, NM(727), SITE(178620))) ? (-1.0) : 1.0); double x_109227 = (truthy(get(G17_109225, NM(727), SITE(178625))) ? ({ double t270255 = (num(get(G17_109225, NM(1996), SITE(178621))) - 0.55); Jmax(t270255, num(get(P15_109224, NM(476), SITE(178622)))); }) : ({ double t270256 = (num(get(G17_109225, NM(716), SITE(178623))) - 0.15); Jmin(t270256, num(add(get(G17_109225, NM(1996), SITE(178624)), Value(0.62)))); })); Value w_109228 = ({ const Value t270257[] = {TX(2956), get(P15_109224, NM(476), SITE(178626))}; construct(G.Way2_5384, t270257, uint32_t(2)); });
(void)({ const Value t270260 = ({ const Value t270258 = w_109228; ({ const Value t270259[] = {Value(x_109227)}; invoke(t270258, NM(1062), SITE(178627), t270259, uint32_t(1)); }); }); ({ const Value t270261[] = {Value((-d_109226))}; invoke(t270260, NM(801), SITE(178628), t270261, uint32_t(1)); }); });
Value t0_109229 = get(w_109228, NM(153), SITE(178629));
(void)({ const Value t270270 = ({ const Value t270268 = ({ const Value t270266 = ({ const Value t270264 = ({ const Value t270262 = w_109228; ({ const Value t270263[] = {TX(1441), Value(2.6), made(SHAPE(927), {made(SHAPE(1023), {Value(0.62)})})}; invoke(t270262, NM(1066), SITE(178630), t270263, uint32_t(3)); }); }); ({ const Value t270265[] = {TX(1259), Value(1.8), made(SHAPE(927), {made(SHAPE(1023), {Value(0.1)})})}; invoke(t270264, NM(1066), SITE(178631), t270265, uint32_t(3)); }); }); ({ const Value t270267[] = {TX(1320), Value(1.8)}; invoke(t270266, NM(1066), SITE(178632), t270267, uint32_t(2)); }); }); ({ const Value t270269[] = {get(P15_109224, NM(476), SITE(178633))}; invoke(t270268, NM(1062), SITE(178634), t270269, uint32_t(1)); }); }); invoke(t270270, NM(76), SITE(178635), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109228, NM(153), SITE(178636)), listed({listed({add(t0_109229, Value(2.9)), TX(2956), TX(16900)})}), listed({listed({add(t0_109229, Value(2.7)), TX(4007), Value(0.0), Value(0.6)})}), Value(function(w20329, "at", 1, {w_109228, t0_109229}, 2))});
}
// function 169802
Value w20351(const Call& c) { (void)c;     Value c2_109298 = c[0]; 
return get(get(c2_109298, NM(452), SITE(178778)), NM(1072), SITE(178779));
}
// function 169809
Value w20355(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109302 = c.fn->held_()[0];  Value p2_109307 = c[0]; 
return ({ const Value t270475[] = {p2_109307, made(SHAPE(2652), {t_109302, Value((less(t_109302, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1818, undefined, t270475, uint32_t(2)); });
}
// function 169833
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109328 = c[0]; 
const Value t270533 = c2_109328; needObject(t270533); Value P15_109329 = get(t270533, NM(794), SITE(178834)); Value k_109330 = ({ const Value t270534[] = {TX(1276), Value((num(get(P15_109329, NM(12), SITE(178835))) - 0.5))}; construct(G.Way2_5384, t270534, uint32_t(2)); }); Value h4_109331 = ({ const Value t270535[] = {TX(2958), get(P15_109329, NM(476), SITE(178836))}; construct(G.Way2_5384, t270535, uint32_t(2)); }); Value x_109332 = add(get(P15_109329, NM(2258), SITE(178837)), Value(0.45));
(void)({ const Value t270544 = ({ const Value t270542 = ({ const Value t270540 = ({ const Value t270538 = ({ const Value t270536 = k_109330; ({ const Value t270537[] = {add(x_109332, Value(0.25)), Value(1.1)}; invoke(t270536, NM(1062), SITE(178838), t270537, uint32_t(2)); }); }); ({ const Value t270539[] = {Value((-1.0))}; invoke(t270538, NM(801), SITE(178839), t270539, uint32_t(1)); }); }); ({ const Value t270541[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.34), Value(0.18)})})})}; invoke(t270540, NM(1066), SITE(178840), t270541, uint32_t(3)); }); }); ({ const Value t270543[] = {get(P15_109329, NM(4081), SITE(178841)), Value(1.1), made(SHAPE(143), {TX(949), TX(3979)})}; invoke(t270542, NM(1062), SITE(178842), t270543, uint32_t(3)); }); }); ({ const Value t270545[] = {Value(1.0)}; invoke(t270544, NM(801), SITE(178843), t270545, uint32_t(1)); }); });
Value t0_109333 = get(k_109330, NM(153), SITE(178844));
(void)({ const Value t270552 = ({ const Value t270550 = ({ const Value t270548 = ({ const Value t270546 = k_109330; ({ const Value t270547[] = {TX(4004), Value(3.2), made(SHAPE(2685), {TX(949), TX(3979), made(SHAPE(2723), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t270546, NM(1066), SITE(178845), t270547, uint32_t(3)); }); }); ({ const Value t270549[] = {add(x_109332, Value(0.25)), Value(1.2), made(SHAPE(143), {TX(949), TX(3979)})}; invoke(t270548, NM(1062), SITE(178846), t270549, uint32_t(3)); }); }); ({ const Value t270551[] = {Value((num(get(P15_109329, NM(12), SITE(178847))) - 0.5)), Value(1.2)}; invoke(t270550, NM(1062), SITE(178848), t270551, uint32_t(2)); }); }); ({ const Value t270553[] = {Value(1.0)}; invoke(t270552, NM(76), SITE(178849), t270553, uint32_t(1)); }); });
(void)({ const Value t270560 = ({ const Value t270558 = ({ const Value t270556 = ({ const Value t270554 = h4_109331; ({ const Value t270555[] = {Value((num(t0_109333) - 0.4))}; invoke(t270554, NM(1077), SITE(178850), t270555, uint32_t(1)); }); }); ({ const Value t270557[] = {Value((-1.0))}; invoke(t270556, NM(801), SITE(178851), t270557, uint32_t(1)); }); }); ({ const Value t270559[] = {TX(1086), Value(3.8)}; invoke(t270558, NM(1066), SITE(178852), t270559, uint32_t(2)); }); }); invoke(t270560, NM(76), SITE(178853), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(k_109330, NM(153), SITE(178854)), listed({listed({Value((num(t0_109333) - 0.2)), TX(1276), TX(16918)}), listed({add(t0_109333, Value(2.0)), TX(2958), TX(16919)})}), Value(array()), Value(function(w20364, "at", 1, {h4_109331, k_109330}, 2))});
}
// at 169899
Value w20380(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109385 = c.fn->held_()[0]; const Value t0_109386 = c.fn->held_()[1]; const Value x_109384 = c.fn->held_()[2];  Value t_109387 = c[0]; 
Value m3_109388 = ({ const Value t270698 = w_109385; ({ const Value t270699[] = {t_109387}; invoke(t270698, NM(54), SITE(178973), t270699, uint32_t(1)); }); });
return made(SHAPE(2664), {m3_109388, (truthy(({ const Value t270700[] = {t_109387, t0_109386, add(t0_109386, Value(3.2))}; call(G.on9_5629, undefined, t270700, uint32_t(3)); })) ? listed({Value(function(w20381, "", 1, {x_109384, t_109387}, 2))}) : Value(array()))});
}
// clock3 170258
Value w20441(const Call& c) { (void)c;      
return Value((num(({ const Value t271085 = global(NM(576), SITE(179312)); invoke(t271085, NM(577), SITE(179313), nullptr, uint32_t(0)); })) / 1000.0));
}
// silence 170665
Value w20486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t271522(({ Arr* t271523 = array(1); spread(t271523, get(self, NM(1396), SITE(179727))); Value{t271523}; })); t271522.next();) { Value v_109654 = t271522.now();
(void)({ const Value t271524 = self; ({ const Value t271525[] = {v_109654, Value(0.05)}; invoke(t271524, NM(1057), SITE(179728), t271525, uint32_t(2)); }); });
}
(void)({ const Value t271526 = Value(object()); set(self, NM(1482), t271526, SITE(179729)); t271526; });
return undefined;
}
// skip 170792
Value w20503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109698 = get(self, NM(362), SITE(179930));
if (!truthy(r_109698)) {
return Value(false);
}
(void)({ const Value t271715 = null; set(self, NM(2117), t271715, SITE(179931)); t271715; });
(void)({ Value t271717; t271717 = ({ const Value t271718 = get(self, NM(2267), SITE(179932)); const Value t271719 = get(t271718, NM(2181), SITE(179933)); if (t271719.none()) goto L271716; call(t271719, t271718, nullptr, uint32_t(0)); }); L271716: t271717; });
(void)({ const double t271720 = 1.0; set(r_109698, NM(4096), Value(t271720), SITE(179934)); t271720; });
(void)({ const Value t271721 = self; ({ const Value t271722[] = {Value(true)}; invoke(t271721, NM(533), SITE(179935), t271722, uint32_t(1)); }); });
(void)({ Value t271724; t271724 = ({ const Value t271725 = get(self, NM(2267), SITE(179936)); const Value t271726 = get(t271725, NM(2478), SITE(179937)); if (t271726.none()) goto L271723; ({ const Value t271727[] = {Value(array())}; call(t271726, t271725, t271727, uint32_t(1)); }); }); L271723: t271724; });
return Value(true);
}
// function 170896
Value w20517(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_109728 = c.fn->held_()[0];   
return ({ Value t271948 = get(r_109728, NM(569), SITE(180148)); add(t271948, get(self, NM(4100), SITE(180149))); });
}
// view 170916
Value w20522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109740 = get(self, NM(362), SITE(180179));
return (equal(Value(kindOf(get(r_109740, NM(348), SITE(180183)))), TX(125)) ? ({ const Value t271961 = r_109740; ({ const Value t271962[] = {get(r_109740, NM(569), SITE(180180))}; invoke(t271961, NM(348), SITE(180181), t271962, uint32_t(1)); }); }) : get(r_109740, NM(348), SITE(180182)));
}
// function 170961
Value w20535(const Call& c) { (void)c;     Value a2_109764 = c[0]; Value b_109765 = c[1]; 
return Value(({ Value t272073 = element(a2_109764, 0.0); (num(t272073) - num(element(b_109765, 0.0))); }));
}
// function 170999
Value w20542(const Call& c) { (void)c;      
return Value(0.02);
}
// function 171125
Value w20561(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109876 = c[0]; 
(void)({ const Value t272554 = p3_109876; ({ const Value t272555[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t272554, NM(341), SITE(180748), t272555, uint32_t(3)); }); });
(void)({ const Value t272556[] = {p3_109876, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180749)))}; call(G.boxstand_1775, undefined, t272556, uint32_t(2)); });
return undefined;
}
// function 171652
Value w20668(const Call& c) { (void)c;   const Value c2_110158 = c.fn->held_()[0]; const Value t_110159 = c.fn->held_()[1]; const Value kick_110160 = c.fn->held_()[2];  Value p_110162 = c[0]; 
return ({ const Value t273265 = p_110162; ({ const Value t273266[] = {Value((num(get(get(c2_110158, NM(794), SITE(181456)), NM(160), SITE(181457))) - 0.9)), Value(0.02), Value(function(w20669, "", 1, {t_110159, kick_110160}, 2))}; invoke(t273265, NM(458), SITE(181458), t273266, uint32_t(3)); }); });
}
// function 171935
Value w20708(const Call& c) { (void)c;     Value p3_110261 = c[0]; 
(void)({ const Value t273427 = p3_110261; ({ const Value t273428[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(535), Value(0.022)}; invoke(t273427, NM(285), SITE(181570), t273428, uint32_t(3)); }); });
(void)({ const Value t273429 = p3_110261; ({ const Value t273430[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3922), Value(0.0)}; invoke(t273429, NM(254), SITE(181571), t273430, uint32_t(3)); }); });
return undefined;
}
// function 172646
Value w20811(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_110648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110649 = c[0]; 
Value A3_110650 = ({ Value t274331 = G.ART_971; element(t274331, get(q2_110649, NM(141), SITE(182115))); }); double x_110651 = ({ Value t274332 = a2_110648->v; (num(t274332) - num(get(A3_110650, NM(665), SITE(182116)))); }); Value m3_110652 = ({ Value t274333 = a2_110648->v; add(t274333, Value((num(lengthOf(A3_110650, SITE(182117))) / 2.0))); });
(void)(a2_110648->v = ({ Value t274334 = a2_110648->v; add(t274334, add(lengthOf(A3_110650, SITE(182118)), Value(1.05))); }));
return ({ Obj* t274335 = object(4); copyInto(t274335, q2_110649); t274335->put(NM(7), Value(x_110651)); t274335->put(NM(265), m3_110652); t274335->put(NM(1425), A3_110650); Value{t274335}; });
}
// plant 173627
Value w20917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275824 = self; needObject(t275824); Value x_111124 = get(t275824, NM(7), SITE(183413)); Value L3_111125 = get(t275824, NM(192), SITE(183414)); Value T5_111126 = get(t275824, NM(562), SITE(183415)); Value P15_111127 = get(L3_111125, NM(2749), SITE(183416)); Value r_111128 = get(L3_111125, NM(446), SITE(183417)); Value p_111129 = ({ const Value t275825[] = {x_111124, r_111128}; construct(G.Pen5_5793, t275825, uint32_t(2)); });
(void)({ const Value t275826 = p_111129; ({ const Value t275827[] = {Value(({ Value t275830 = ({ Value t275828 = get(P15_111127, NM(7), SITE(183418)); add(t275828, get(P15_111127, NM(4), SITE(183419))); }); (num(t275830) - (num(r_111128) * (({ Value t275829 = get(get(L3_111125, NM(2749), SITE(183420)), NM(4), SITE(183421)); less(t275829, Value((num(get(get(L3_111125, NM(2749), SITE(183422)), NM(203), SITE(183423))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t275832 = ({ Value t275831 = get(P15_111127, NM(8), SITE(183424)); add(t275831, get(P15_111127, NM(203), SITE(183425))); }); add(t275832, Value((num(r_111128) * 0.046))); }), Value(function(w20918, "", 1, {T5_111126}, 2))}; invoke(t275826, NM(54), SITE(183426), t275827, uint32_t(3)); }); });
return undefined;
}
// heap5 173812
Value w20948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_111261 = c.fn->held_()[0];  Value s2_111280 = c[0]; Value m3_111281 = c[1]; 
const Value t276171 = listOf(({ const Value t276169 = self; ({ const Value t276170[] = {s2_111280}; invoke(t276169, NM(1702), SITE(183638), t276170, uint32_t(1)); }); })); Value X_111282 = element(t276171, 0.0); Value Y_111283 = element(t276171, 1.0);
(void)({ Value t276173 = get(self, NM(7), SITE(183639)); Value t276174 = add(X_111282, Value(2.0)); Value t276175 = add(Y_111283, Value(3.0)); double t276176 = (0.1 * num(get(L3_111261, NM(164), SITE(183640)))); double t276177 = ({ double t276172 = (0.05 * num(get(L3_111261, NM(164), SITE(183641)))); (t276172 * G.F6_5800); }); Value t276178 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1856(t276173, t276174, t276175, Value(t276176), Value(t276177), t276178, Value((0.5 * Jmin(1.0, (num(m3_111281) / 4.0))))); });
{ Box* i_111284 = box(Value(0.0));
for (bool t276179 = false;; t276179 = true) { if (t276179) { i_111284 = box(i_111284->v); (i_111284->v = Value((num(i_111284->v) + 1.0)));
 } if (!less(i_111284->v, m3_111281, 0)) break;
{
const Value t276181 = listOf(f20947(num(({ double t276180 = (num(s2_111280) * 10.0); add(Value(t276180), i_111284->v); })))); Value r_111285 = element(t276181, 0.0); Value u_111286 = element(t276181, 1.0); Value v_111287 = element(t276181, 2.0);
if (truthy(({ const bool t276183 = ({ Value t276182 = i_111284->v; less(t276182, Value((num(m3_111281) - 1.0)), 0); }); !t276183 ? Value(t276183) : Value(Jmod(num(i_111284->v), 2.0)); }))) {
continue;
}
(void)({ const Value t276184 = self; ({ const Value t276185[] = {listed({X_111282, Y_111283}), Value((num(i_111284->v) * 0.0011)), Value(function(w20949, "", 1, {u_111286, v_111287, Value(reinterpret_cast<uint64_t>(i_111284), 0), m3_111281, r_111285, self}, 2))}; invoke(t276184, NM(1229), SITE(183642), t276185, uint32_t(3)); }); });
}
} }
return undefined;
}
// slips 174282
Value w21020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111501 = c[0]; 
Value l_111502 = (truthy(lengthOf(get(get(self, NM(794), SITE(184054)), NM(2072), SITE(184055)), SITE(184056))) ? get(get(self, NM(794), SITE(184048)), NM(2072), SITE(184049)) : (truthy(get(get(self, NM(248), SITE(184052)), NM(3931), SITE(184053))) ? listed({listed({Value((-9.0)), TX(17413), Value((-num(get(get(self, NM(248), SITE(184050)), NM(3931), SITE(184051)))))})}) : Value(array()))); Value n3_111503 = lengthOf(l_111502, SITE(184057)); double gap3_111504 = Jmin(0.185, ((G.WIDE14_5827 - 0.03) / Jmax(1.0, num(n3_111503)))); Value size2_111505 = ({ const Value t276721[] = {Value(({ double t276723 = (14.0 * Jmin(2.0, num(({ const Value t276722 = get(self, NM(2661), SITE(184058)); truthy(t276722) ? t276722 : Value(1.0); })))); (t276723 / num(get(self, NM(164), SITE(184059)))); })), Value(0.03), Value(0.042)}; call(G.clamp50_5822, undefined, t276721, uint32_t(3)); });
(void)({ const Value t276724 = l_111502; ({ const Value t276725[] = {Value(function(w21021, "", 2, {n3_111503, Value(gap3_111504), p_111501, size2_111505, self}, 2))}; invoke(t276724, NM(21), SITE(184060), t276725, uint32_t(1)); }); });
return undefined;
}
// function 174333
Value w21037(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_111556 = num(c.fn->held_()[0]); const double W9_111555 = num(c.fn->held_()[1]); const double r_111557 = num(c.fn->held_()[2]); const Value q2_111547 = c.fn->held_()[3]; const Value tip2_111554 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p5_111563 = c[0]; 
(void)({ const Value t276844 = p5_111563; ({ const Value t276845[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), TX(17437), G.INK19_5821, Value(0.002)}; invoke(t276844, NM(247), SITE(184117), t276845, uint32_t(7)); }); });
double n3_111564 = Jmin(20.0, std::ceil((num(get(q2_111547, NM(1448), SITE(184118))) / 250.0)));
if (less(tip2_111554, Value(0.5), 0)) {
{
(void)({ const Value t276846 = get(p5_111563, NM(7), SITE(184119)); invoke(t276846, NM(35), SITE(184120), nullptr, uint32_t(0)); });
(void)({ const Value t276847 = get(p5_111563, NM(7), SITE(184121)); invoke(t276847, NM(180), SITE(184122), nullptr, uint32_t(0)); });
(void)({ const Value t276848 = get(p5_111563, NM(7), SITE(184123)); ({ const Value t276849[] = {Value((-0.2)), Value((H6_111556 - 0.004)), Value(0.4), Value(0.4)}; invoke(t276848, NM(245), SITE(184124), t276849, uint32_t(4)); }); });
(void)({ const Value t276850 = get(p5_111563, NM(7), SITE(184125)); ({ const Value t276851[] = {Value(0.0), Value(H6_111556), Value((W9_111555 - 0.003)), Value((r_111557 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5820}; invoke(t276850, NM(181), SITE(184126), t276851, uint32_t(7)); }); });
(void)({ const Value t276852 = get(p5_111563, NM(7), SITE(184127)); invoke(t276852, NM(317), SITE(184128), nullptr, uint32_t(0)); });
{ Box* i_111566 = box(Value(0.0));
for (bool t276853 = false;; t276853 = true) { if (t276853) { i_111566 = box(i_111566->v); (i_111566->v = Value((num(i_111566->v) + 1.0)));
 } if (!less(i_111566->v, Value(n3_111564), 0)) break;
(void)({ const Value t276854 = p5_111563; ({ const Value t276855[] = {Value(((num(({ const Value t276856[] = {Value(11.0), i_111566->v}; call(G.hash_260, undefined, t276856, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t276858 = ((H6_111556 + 0.016) + (0.03 * num(({ const Value t276857[] = {Value(12.0), i_111566->v}; call(G.hash_260, undefined, t276857, uint32_t(2)); })))); (t276858 + (0.0016 * num(i_111566->v))); })), Value(function(w21038, "", 1, {Value(reinterpret_cast<uint64_t>(i_111566), 0), self}, 2)), Value(((num(({ const Value t276859[] = {Value(13.0), i_111566->v}; call(G.hash_260, undefined, t276859, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t276854, NM(458), SITE(184129), t276855, uint32_t(4)); }); });
} }
if (truthy(arm3_111548)) {
(void)({ const Value t276860 = self; ({ const Value t276861[] = {p5_111563, arm3_111548, Value((-G.TIN6_5830))}; invoke(t276860, NM(1482), SITE(184130), t276861, uint32_t(3)); }); });
}
(void)({ const Value t276862 = get(p5_111563, NM(7), SITE(184131)); invoke(t276862, NM(40), SITE(184132), nullptr, uint32_t(0)); });
}
}
Value g_111565 = ({ const Value t276863 = p5_111563; ({ const Value t276864[] = {Value((-W9_111555)), Value(0.0), Value(W9_111555), Value(0.0), listed({Value(0.0), TX(17438)}), listed({Value(0.28), TX(17439)}), listed({Value(0.5), TX(17440)}), listed({Value(1.0), TX(17441)})}; invoke(t276863, NM(266), SITE(184133), t276864, uint32_t(8)); }); });
(void)({ const Value t276865 = get(p5_111563, NM(7), SITE(184134)); invoke(t276865, NM(180), SITE(184135), nullptr, uint32_t(0)); });
(void)({ const Value t276866 = get(p5_111563, NM(7), SITE(184136)); ({ const Value t276867[] = {Value((-W9_111555)), Value(H6_111556)}; invoke(t276866, NM(187), SITE(184137), t276867, uint32_t(2)); }); });
(void)({ const Value t276868 = get(p5_111563, NM(7), SITE(184138)); ({ const Value t276869[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t276868, NM(181), SITE(184139), t276869, uint32_t(8)); }); });
(void)({ const Value t276870 = get(p5_111563, NM(7), SITE(184140)); ({ const Value t276871[] = {Value(W9_111555), Value(0.008)}; invoke(t276870, NM(186), SITE(184141), t276871, uint32_t(2)); }); });
(void)({ const Value t276872 = get(p5_111563, NM(7), SITE(184142)); ({ const Value t276873[] = {Value(0.0), Value(0.008), Value(W9_111555), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t276872, NM(181), SITE(184143), t276873, uint32_t(8)); }); });
(void)({ const Value t276874 = get(p5_111563, NM(7), SITE(184144)); invoke(t276874, NM(185), SITE(184145), nullptr, uint32_t(0)); });
(void)({ const Value t276875 = g_111565; set(get(p5_111563, NM(7), SITE(184146)), NM(27), t276875, SITE(184147)); t276875; });
(void)({ const Value t276876 = get(p5_111563, NM(7), SITE(184148)); invoke(t276876, NM(182), SITE(184149), nullptr, uint32_t(0)); });
(void)({ const Value t276877 = p5_111563; ({ const Value t276878[] = {Value(1.0), Value(0.002)}; invoke(t276877, NM(269), SITE(184150), t276878, uint32_t(2)); }); });
for (Walk t276879(listed({Value(0.016), Value((H6_111556 - 0.02))})); t276879.next();) { Value y_111568 = t276879.now();
(void)({ const Value t276880 = p5_111563; ({ const Value t276881[] = {listed({listed({Value(((-W9_111555) + 0.002)), y_111568}), listed({Value(((-W9_111555) * 0.5)), Value((num(y_111568) - 0.008))}), listed({Value(0.0), Value((num(y_111568) - 0.011))}), listed({Value((W9_111555 * 0.5)), Value((num(y_111568) - 0.008))}), listed({Value((W9_111555 - 0.002)), y_111568})}), TX(3922), Value(0.0032)}; invoke(t276880, NM(204), SITE(184151), t276881, uint32_t(3)); }); });
}
(void)({ const Value t276882 = p5_111563; ({ const Value t276883[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4068), G.INK19_5821, Value(0.0013)}; invoke(t276882, NM(254), SITE(184152), t276883, uint32_t(4)); }); });
(void)({ const Value t276884[] = {p5_111563, TX(4156), Value((-0.05)), Value(0.048), Value(0.0162), TX(17354), Value(0.0024)}; call(G.hand3_5816, undefined, t276884, uint32_t(7)); });
(void)({ const Value t276885 = get(p5_111563, NM(7), SITE(184153)); invoke(t276885, NM(180), SITE(184154), nullptr, uint32_t(0)); });
(void)({ const Value t276886 = get(p5_111563, NM(7), SITE(184155)); ({ const Value t276887[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), Value(0.0), Value(M_PI), G.TAU83_5820, Value(false)}; invoke(t276886, NM(181), SITE(184156), t276887, uint32_t(8)); }); });
(void)({ const Value t276888 = TX(17442); set(get(p5_111563, NM(7), SITE(184157)), NM(179), t276888, SITE(184158)); t276888; });
(void)({ const double t276889 = 0.003; set(get(p5_111563, NM(7), SITE(184159)), NM(183), Value(t276889), SITE(184160)); t276889; });
(void)({ const Value t276890 = get(p5_111563, NM(7), SITE(184161)); invoke(t276890, NM(184), SITE(184162), nullptr, uint32_t(0)); });
if (less(tip2_111554, Value(0.5), 3)) {
{
(void)({ const Value t276891 = p5_111563; ({ const Value t276892[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), TX(17443), G.INK19_5821, Value(0.002)}; invoke(t276891, NM(247), SITE(184163), t276892, uint32_t(7)); }); });
(void)({ const Value t276893 = p5_111563; ({ const Value t276894[] = {Value(0.0), Value(H6_111556), Value((W9_111555 * 0.99)), Value(0.0), Value(0.0), G.INK19_5821, Value(0.001)}; invoke(t276893, NM(196), SITE(184164), t276894, uint32_t(7)); }); });
}
}
return undefined;
}
// constructor 174460
Value w21045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111588 = c[0]; 
(void)({ const Value t276933[] = {app_111588, TX(17447), listed({TX(4587), TX(1016), TX(4475), TX(4470), TX(1316), TX(4696), TX(1113), TX(4446)})}; superCall(self, c.fn, t276933, uint32_t(3), fresh); });
(void)({ const Value t276934 = get(self, NM(113), SITE(184196)); ({ const Value t276935[] = {TX(17250), TX(17448)}; invoke(t276934, NM(81), SITE(184197), t276935, uint32_t(2)); }); });
return self;
}
// function 174617
Value w21069(const Call& c) { (void)c;     Value p3_111722 = c[0]; 
(void)({ const Value t277285 = p3_111722; ({ const Value t277286[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17100), Value(0.0)}; invoke(t277285, NM(247), SITE(184402), t277286, uint32_t(6)); }); });
(void)({ const Value t277287 = p3_111722; ({ const Value t277288[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t277287, NM(240), SITE(184403), t277288, uint32_t(5)); }); });
(void)({ const Value t277289 = p3_111722; ({ const Value t277290[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t277289, NM(240), SITE(184404), t277290, uint32_t(6)); }); });
return undefined;
}
// function 174667
Value w21073(const Call& c) { (void)c;   const Value u_111737 = c.fn->held_()[0]; const Value c2_111744 = c.fn->held_()[1]; const Value a2_111739 = c.fn->held_()[2]; const double e_111746 = num(c.fn->held_()[3]); const double v_111747 = num(c.fn->held_()[4]); const Value b_111740 = c.fn->held_()[5];  Value p2_111753 = c[0]; 
(void)({ const Value t277308 = p2_111753; ({ const Value t277309[] = {listed({f21072(Value(Jmax(0.0, (num(u_111737) - 0.2))), a2_111739, e_111746, v_111747, b_111740), f21072(u_111737, a2_111739, e_111746, v_111747, b_111740)}), c2_111744, Value(0.045)}; invoke(t277308, NM(204), SITE(184408), t277309, uint32_t(3)); }); });
const Value t277310 = listOf(f21072(u_111737, a2_111739, e_111746, v_111747, b_111740)); Value x_111754 = element(t277310, 0.0); Value y_111755 = element(t277310, 1.0);
(void)({ const Value t277311 = p2_111753; ({ const Value t277312[] = {x_111754, y_111755, Value(0.036), TX(17466), Value(0.0)}; invoke(t277311, NM(143), SITE(184409), t277312, uint32_t(5)); }); });
return undefined;
}
// function 175234
Value w21154(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112057 = c.fn->held_()[0];  Value p2_112067 = c[0]; 
(void)({ const Value t278068[] = {p2_112067}; call(G.bench_1796, undefined, t278068, uint32_t(1)); });
(void)({ const Value t278069 = p2_112067; ({ const Value t278070[] = {Value(0.5), Value(0.88), Value(function(w21155, "", 1, {q2_112057}, 2)), Value(0.0), Value(0.72)}; invoke(t278069, NM(458), SITE(184758), t278070, uint32_t(5)); }); });
(void)({ const Value t278071 = p2_112067; ({ const Value t278072[] = {Value(1.2), Value(0.88), Value(function(w21156, "", 1, {}, 2))}; invoke(t278071, NM(458), SITE(184759), t278072, uint32_t(3)); }); });
return undefined;
}
// live 175333
Value w21175(const Call& c) { Globals& G = *now_; (void)c;     Value p_112121 = c[0]; Value t_112122 = c[1]; 
Value u_112123 = ({ const Value t278150[] = {t_112122, Value(2.6), Value(3.6)}; call(G.st3_5825, undefined, t278150, uint32_t(3)); }); Value v_112124 = ({ const Value t278151[] = {t_112122, Value(4.0), Value(4.8)}; call(G.st3_5825, undefined, t278151, uint32_t(3)); }); Value x_112125 = ({ const Value t278152[] = {Value(3.05), Value(2.35), u_112123}; call(G.mix38_5870, undefined, t278152, uint32_t(3)); });
(void)({ const Value t278153[] = {p_112121, x_112125, TX(17586), made(SHAPE(2827), {t_112122, Value((less(t_112122, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_112122, Value(2.5), 0) ? made(SHAPE(1444), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_112122, Value(5.0), 0) ? made(SHAPE(1444), {listed({({ const Value t278154[] = {Value(0.3), Value(0.46), v_112124}; call(G.mix38_5870, undefined, t278154, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1455), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t278155[] = {Value((num(t_112122) * 5.0))}; call(G.sin9_5873, undefined, t278155, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t278156[] = {Value((num(t_112122) * 2.0))}; call(G.sin9_5873, undefined, t278156, uint32_t(1)); }))))})))})}; call(G.man2_5878, undefined, t278153, uint32_t(4)); });
(void)({ const Value t278157[] = {p_112121, Value(5.0), Value(0.6)}; call(G.bar2_5897, undefined, t278157, uint32_t(3)); });
(void)({ const Value t278158[] = {p_112121, Value(0.75)}; call(G.till_5898, undefined, t278158, uint32_t(2)); });
if (less(t_112122, Value(2.5), 0)) {
(void)({ const Value t278159[] = {p_112121, Value(3.5), Value(1.09), TX(1824)}; call(G.cup3_5888, undefined, t278159, uint32_t(4)); });
} else {
if (less(t_112122, Value(4.8), 0)) {
(void)({ const Value t278160[] = {p_112121, Value((num(x_112125) - num(({ const Value t278161[] = {Value(0.32), Value(0.48), v_112124}; call(G.mix38_5870, undefined, t278161, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_112124))))), TX(1824)}; call(G.cup3_5888, undefined, t278160, uint32_t(4)); });
}
}
Value c2_112126 = (less(t_112122, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t278162(({ Arr* t278163 = array(2); spread(t278163, c2_112126); t278163->push(Value(1.66)); Value{t278163}; })); t278162.next();) { Value a2_112127 = t278162.now();
(void)({ const Value t278164[] = {p_112121, a2_112127, Value(0.99), TX(1824)}; call(G.cup3_5888, undefined, t278164, uint32_t(4)); });
}
for (Walk t278165(({ Arr* t278166 = array(2); spread(t278166, c2_112126); t278166->push(Value(1.66)); Value{t278166}; })); t278165.next();) { Value a2_112128 = t278165.now();
(void)({ const Value t278167[] = {p_112121, t_112122, a2_112128, Value(1.12)}; call(G.steam3_5886, undefined, t278167, uint32_t(4)); });
}
return undefined;
}
// pjob 175346
Value w21176(const Call& c) { (void)c;     Value q2_112129 = c[0]; 
return made(SHAPE(2828), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17586), listed({listed({Value(1.2), TX(1016), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4475), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4475), Value((-5.0)), Value(0.6)})}), Value(function(w21177, "back", 1, {}, 2)), Value(function(w21180, "live", 2, {q2_112129}, 2))});
}
// function 175497
Value w21199(const Call& c) { (void)c;     Value p4_112190 = c[0]; 
return ({ const Value t278359 = p4_112190; ({ const Value t278360[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7129), Value(0.0)}; invoke(t278359, NM(254), SITE(184893), t278360, uint32_t(3)); }); });
}
// function 175700
Value w21234(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112270 = c[0]; 
(void)({ const Value t278619 = p2_112270; ({ const Value t278620[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17596), G.INK21_5868, Value(0.01)}; invoke(t278619, NM(158), SITE(184981), t278620, uint32_t(7)); }); });
(void)({ const Value t278621 = p2_112270; ({ const Value t278622[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4181), Value(0.0)}; invoke(t278621, NM(158), SITE(184982), t278622, uint32_t(6)); }); });
return undefined;
}
// function 176034
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value p4_112423 = c[0]; 
(void)({ const Value t279115 = p4_112423; ({ const Value t279116[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17722), G.INK21_5868, Value(0.0025)}; invoke(t279115, NM(247), SITE(185154), t279116, uint32_t(7)); }); });
for (Walk t279117(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t279117.next();) { Value y_112424 = t279117.now();
(void)({ const Value t279118 = p4_112423; ({ const Value t279119[] = {Value(0.0), Value((num(y_112424) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17723), Value(0.002)}; invoke(t279118, NM(196), SITE(185155), t279119, uint32_t(7)); }); });
}
(void)({ const Value t279120 = p4_112423; ({ const Value t279121[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17724), Value(0.006)}; invoke(t279120, NM(204), SITE(185156), t279121, uint32_t(3)); }); });
return undefined;
}
// function 176900
Value w21405(const Call& c) { (void)c;     Value p_112824 = c[0]; Value w_112825 = c[1]; Value h4_112826 = c[2]; Value q2_112827 = c[3]; 
(void)({ const Value t279984 = p_112824; ({ const Value t279985[] = {Value((-0.1)), Value((-0.2)), add(w_112825, Value(0.2)), add(h4_112826, Value(0.3)), ({ const Value t279986 = p_112824; ({ const Value t279987[] = {Value(0.0), Value(0.0), w_112825, h4_112826, listed({Value(0.0), TX(17865)}), listed({Value(0.5), TX(17802)}), listed({Value(1.0), TX(17866)})}; invoke(t279986, NM(266), SITE(185665), t279987, uint32_t(7)); }); }), Value(0.0)}; invoke(t279984, NM(158), SITE(185666), t279985, uint32_t(6)); }); });
(void)({ const Value t279988 = p_112824; ({ const Value t279989[] = {Value((-0.1)), Value((num(h4_112826) * 0.86)), add(w_112825, Value(0.2)), Value(0.006), TX(3838), Value(0.0)}; invoke(t279988, NM(158), SITE(185667), t279989, uint32_t(6)); }); });
Value post2_112828 = ({ const Value t279990 = q2_112827; ({ const Value t279991[] = {TX(249), TX(1661)}; invoke(t279990, NM(4140), SITE(185668), t279991, uint32_t(2)); }); }); Value f3_112829 = ({ const Value t279995 = ({ Value t279993; t279993 = ({ const Value t279994 = get(q2_112827, NM(329), SITE(185669)); if (t279994.none()) goto L279992; get(t279994, NM(202), SITE(185670)); }); L279992: t279993; }); truthy(t279995) ? t279995 : Value(object()); }); Value d_112830 = ({ const Value t279999 = ({ Value t279997; t279997 = ({ const Value t279998 = get(q2_112827, NM(329), SITE(185671)); if (t279998.none()) goto L279996; get(t279998, NM(248), SITE(185672)); }); L279996: t279997; }); truthy(t279999) ? t279999 : Value(object()); });
(void)({ const Value t280000 = p_112824; ({ const Value t280001[] = {Value(0.1), Value(0.03), Value(function(w21406, "", 1, {post2_112828, q2_112827, d_112830}, 2)), Value((-0.03))}; invoke(t280000, NM(458), SITE(185673), t280001, uint32_t(4)); }); });
if (truthy(post2_112828)) {
{
(void)({ const Value t280002 = p_112824; ({ const Value t280003[] = {Value(0.42), Value(0.2), Value(function(w21407, "", 1, {}, 2)), Value(0.03)}; invoke(t280002, NM(458), SITE(185674), t280003, uint32_t(4)); }); });
(void)({ const Value t280004 = p_112824; ({ const Value t280005[] = {Value(0.4), Value(0.03), Value(function(w21408, "", 1, {}, 2)), Value((-0.02))}; invoke(t280004, NM(458), SITE(185675), t280005, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t280006 = p_112824; ({ const Value t280007[] = {Value(0.44), Value(0.06), Value(function(w21409, "", 1, {q2_112827}, 2)), Value(0.04)}; invoke(t280006, NM(458), SITE(185676), t280007, uint32_t(4)); }); });
(void)({ const Value t280008 = p_112824; ({ const Value t280009[] = {Value(0.5), Value(0.33), Value(function(w21411, "", 1, {}, 2)), Value((-0.05))}; invoke(t280008, NM(458), SITE(185677), t280009, uint32_t(4)); }); });
}
}
return undefined;
}
// back 176970
Value w21418(const Call& c) { Globals& G = *now_; (void)c;     Value p_112856 = c[0]; Value w_112857 = c[1]; Value h4_112858 = c[2]; 
(void)({ const Value t280123[] = {p_112856, w_112857, h4_112858, made(SHAPE(2861), {listed({TX(4796), TX(17886)}), listed({TX(17887), TX(17888)}), TX(17889), TX(17890), Value(0.7), Value(0.2)})}; call(G.strip3_5960, undefined, t280123, uint32_t(4)); });
(void)({ const Value t280124[] = {p_112856, Value(4.5), Value(0.42)}; call(G.eye3_5937, undefined, t280124, uint32_t(3)); });
(void)({ const Value t280125[] = {p_112856, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5938, undefined, t280125, uint32_t(4)); });
(void)({ const Value t280126[] = {p_112856, w_112857, Value((-0.42)), TX(17838), TX(17839), Value(30.0)}; call(G.grass2_5931, undefined, t280126, uint32_t(6)); });
return undefined;
}
// over 177299
Value w21475(const Call& c) { (void)c;     Value p_112983 = c[0]; 
return ({ const Value t280565 = p_112983; ({ const Value t280566[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280565, NM(240), SITE(185902), t280566, uint32_t(5)); }); });
}
// live 177600
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value p_113102 = c[0]; Value t_113103 = c[1]; Value q2_113104 = c[2]; 
if (truthy(get(q2_113104, NM(994), SITE(186069)))) {
(void)({ const Value t280967[] = {p_113102, get(q2_113104, NM(994), SITE(186070)), Value(5.2), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5882, undefined, t280967, uint32_t(5)); });
}
(void)({ const Value t280968 = q2_113104; ({ const Value t280969[] = {p_113102, t_113103, TX(3639), Value(2.4), made(SHAPE(578), {TX(1273)})}; invoke(t280968, NM(2055), SITE(186071), t280969, uint32_t(5)); }); });
double y_113105 = (2.1 + (0.1 * num(({ const Value t280970[] = {Value((num(t_113103) * 0.5))}; call(G.sin11_5926, undefined, t280970, uint32_t(1)); }))));
(void)({ const Value t280971 = p_113102; ({ const Value t280972[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_113105 + 0.2))})}), TX(4547), Value(0.015)}; invoke(t280971, NM(204), SITE(186072), t280972, uint32_t(3)); }); });
(void)({ const Value t280973 = p_113102; ({ const Value t280974[] = {Value(4.78), Value(y_113105), Value(0.24), Value(0.2), TX(4142)}; invoke(t280973, NM(158), SITE(186073), t280974, uint32_t(5)); }); });
return undefined;
}
// what 178279
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113543 = c[0]; 
return ({ const Value t281995 = p2_113543; ({ const Value t281996[] = {TX(18205), TX(18206), G.INK22_5923, Value(0.004)}; invoke(t281995, NM(248), SITE(186559), t281996, uint32_t(4)); }); });
}
// function 178449
Value w21696(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113651 = c.fn->held_()[0];  Value p2_113652 = c[0]; 
(void)({ const Value t282248 = p2_113652; ({ const Value t282249[] = {Value(((-0.085) + (0.05 * num(u_113651)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18156), G.INK22_5923, Value(0.002), Value(0.0018)}; invoke(t282248, NM(158), SITE(186667), t282249, uint32_t(8)); }); });
(void)({ const Value t282250 = p2_113652; ({ const Value t282251[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_113651)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_113651)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_113651)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_113651)))), Value((-0.018))})}), TX(18251), G.INK22_5923, Value(0.0014)}; invoke(t282250, NM(254), SITE(186668), t282251, uint32_t(4)); }); });
(void)({ const Value t282252 = p2_113652; ({ const Value t282253[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_113651)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_113651)))), Value(0.02)})}), TX(18252), Value(0.004)}; invoke(t282252, NM(204), SITE(186669), t282253, uint32_t(3)); }); });
(void)({ const Value t282254 = p2_113652; ({ const Value t282255[] = {Value((0.008 + (0.05 * num(u_113651)))), Value(0.006), Value(function(w21697, "", 1, {}, 2)), Value(0.12)}; invoke(t282254, NM(458), SITE(186670), t282255, uint32_t(4)); }); });
(void)({ const Value t282256 = p2_113652; ({ const Value t282257[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17864), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t282256, NM(158), SITE(186671), t282257, uint32_t(8)); }); });
(void)({ const Value t282258 = p2_113652; ({ const Value t282259[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17782), G.INK22_5923, Value(0.002), Value(0.001)}; invoke(t282258, NM(158), SITE(186672), t282259, uint32_t(8)); }); });
(void)({ const Value t282260 = p2_113652; ({ const Value t282261[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17864), Value(0.0)}; invoke(t282260, NM(254), SITE(186673), t282261, uint32_t(3)); }); });
return undefined;
}
// laughnear 178465
Value w21698(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113654 = c[0]; 
return ({ const Value t282270[] = {Value(1.7), Value(0.0), Value(function(w21699, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4794), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21700, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282270, uint32_t(4)); });
}
// bars6 179041
Value w21792(const Call& c) { (void)c;     Value c2_113891 = c[0]; 
return glue({TX(18321), ({ const Value t283050 = ({ const Value t283048 = listed({listed({TX(2732), get(c2_113891, NM(1917), SITE(187400))}), listed({TX(2750), get(c2_113891, NM(1924), SITE(187401))}), listed({TX(4918), get(c2_113891, NM(1999), SITE(187402))}), listed({TX(2765), ({ const Value t283047 = get(get(c2_113891, NM(1755), SITE(187403)), NM(12), SITE(187404)); !t283047.none() ? t283047 : get(c2_113891, NM(1755), SITE(187405)); })})}); ({ const Value t283049[] = {Value(function(w21793, "", 1, {}, 2))}; invoke(t283048, NM(16), SITE(187406), t283049, uint32_t(1)); }); }); ({ const Value t283051[] = {TX(2)}; invoke(t283050, NM(17), SITE(187407), t283051, uint32_t(1)); }); }), TX(2767)});
}
// function 179453
Value w21859(const Call& c) { (void)c;     Value q2_114013 = c[0]; 
return element(q2_114013, 1.0);
}
// function 179514
Value w21884(const Call& c) { (void)c;     Value g_114074 = c[0]; 
return Value(equal(get(g_114074, NM(57), SITE(188427)), TX(1197)));
}
// function 179565
Value w21913(const Call& c) { (void)c;     Value c2_114131 = c[0]; 
return get(c2_114131, NM(2040), SITE(188585));
}
// function 179567
Value w21915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114129 = c.fn->held_()[0];  Value c2_114134 = c[0]; 
return glue({TX(18454), get(c2_114134, NM(2132), SITE(188588)), TX(14039), ((std::fabs((num(get(c2_114134, NM(2132), SITE(188589))) - num(q2_114129))) < 0.005) ? TX(2490) : TX(2)), TX(4865), ({ const Value t284161[] = {element(({ const Value t284162 = get(c2_114134, NM(2032), SITE(188590)); ({ const Value t284163[] = {TX(1)}; invoke(t284162, NM(20), SITE(188591), t284163, uint32_t(1)); }); }), 0.0)}; call(G.h3_5999, undefined, t284161, uint32_t(1)); }), TX(13988), ({ const Value t284164 = get(c2_114134, NM(2132), SITE(188592)); ({ const Value t284165[] = {Value(2.0)}; invoke(t284164, NM(195), SITE(188593), t284165, uint32_t(1)); }); }), TX(18455)});
}
// peek 181238
Value w22166(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285739 = get(G.body2_6013, NM(18), SITE(190121)); ({ const Value t285740[] = {TX(5091)}; invoke(t285739, NM(241), SITE(190122), t285740, uint32_t(1)); }); });
(void)({ const Value t285741[] = {G.peekT_6206}; call(global(NM(1250), SITE(190123)), undefined, t285741, uint32_t(1)); });
(void)(G.peekT_6206 = ({ const Value t285742[] = {Value(function(w22167, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(579), SITE(190124)), undefined, t285742, uint32_t(2)); }));
return undefined;
}
// drop3 181629
Value w22246(const Call& c) { Globals& G = *now_; (void)c;     Value y_114614 = c[0]; 
Value d_114615 = ({ const Value t286061 = G.shEl_6245; ({ const Value t286062[] = {TX(4902)}; invoke(t286061, NM(2437), SITE(190395), t286062, uint32_t(1)); }); }); Value me_114616 = ({ const Value t286063 = G.shEl_6245; ({ const Value t286064[] = {TX(4911)}; invoke(t286063, NM(2437), SITE(190396), t286064, uint32_t(1)); }); });
if ((!truthy(d_114615) || !truthy(me_114616))) {
return undefined;
}
Value b_114617 = ({ const Value t286065 = G.shEl_6245; invoke(t286065, NM(11), SITE(190397), nullptr, uint32_t(0)); }); Value r_114618 = ({ const Value t286066 = me_114616; invoke(t286066, NM(11), SITE(190398), nullptr, uint32_t(0)); }); double floor9_114619 = (num(global(NM(10), SITE(190399))) - 22.0); bool two8_114620 = less(get(b_114617, NM(29), SITE(190400)), Value(620.0), 1);
Value h4_114621 = add(get(d_114615, NM(4148), SITE(190401)), Value(2.0)); Value top3_114622 = undefined; Value most2_114623 = undefined;
if (two8_114620) {
{
bool left_114625 = ({ Value t286068 = get(r_114618, NM(12), SITE(190402)); less(t286068, ({ Value t286067 = get(b_114617, NM(12), SITE(190403)); add(t286067, Value((num(get(b_114617, NM(29), SITE(190404))) / 2.0))); }), 0); });
(void)({ Value t286070 = get(d_114615, NM(22), SITE(190406)); ({ const Value t286069 = add(Value(Jround(((num(get(b_114617, NM(29), SITE(190405))) / 2.0) - 32.0))), TX(8)); set(t286070, NM(29), t286069, SITE(190407)); t286069; }); });
(void)({ const Value t286071 = TX(381); set(get(d_114615, NM(22), SITE(190408)), NM(327), t286071, SITE(190409)); t286071; });
(void)({ Value t286073 = get(d_114615, NM(22), SITE(190411)); ({ const Value t286072 = add(Value((left_114625 ? Jround(((num(get(b_114617, NM(29), SITE(190410))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t286073, NM(12), t286072, SITE(190412)); t286072; }); });
(void)(h4_114621 = add(get(d_114615, NM(4148), SITE(190413)), Value(2.0)));
(void)(most2_114623 = Value(((floor9_114619 - num(get(b_114617, NM(13), SITE(190414)))) - 6.0)));
(void)(top3_114622 = Value(Jmax(6.0, ({ double t286077 = ({ Value t286074 = get(r_114618, NM(13), SITE(190415)); (num(t286074) - num(get(b_114617, NM(13), SITE(190416)))); }); Jmin(t286077, ({ double t286076 = (floor9_114619 - num(get(b_114617, NM(13), SITE(190417)))); (t286076 - ({ Value t286075 = h4_114621; Jmin(num(t286075), num(most2_114623)); })); })); }))));
}
} else {
{
double under14_114626 = ((floor9_114619 - num(get(r_114618, NM(1949), SITE(190418)))) - 2.0); double over23_114627 = (({ Value t286078 = get(r_114618, NM(13), SITE(190419)); (num(t286078) - Jmin(num(get(b_114617, NM(13), SITE(190420))), 110.0)); }) - 6.0);
if ((less(h4_114621, Value(under14_114626), 2) || (under14_114626 >= over23_114627))) {
{
(void)(most2_114623 = Value(under14_114626));
(void)(top3_114622 = Value((({ Value t286079 = get(r_114618, NM(1949), SITE(190421)); (num(t286079) - num(get(b_114617, NM(13), SITE(190422)))); }) + 1.0)));
}
} else {
{
(void)(most2_114623 = Value(over23_114627));
(void)(top3_114622 = Value((({ double t286081 = ({ Value t286080 = get(r_114618, NM(13), SITE(190423)); (num(t286080) - num(get(b_114617, NM(13), SITE(190424)))); }); (t286081 - Jmin(num(h4_114621), over23_114627)); }) - 3.0)));
}
}
}
}
(void)({ Value t286083 = get(d_114615, NM(22), SITE(190425)); ({ const Value t286082 = add(Value(Jround(num(top3_114622))), TX(8)); set(t286083, NM(13), t286082, SITE(190426)); t286082; }); });
(void)({ Value t286085 = get(d_114615, NM(22), SITE(190427)); ({ const Value t286084 = add(Value(Jround(num(most2_114623))), TX(8)); set(t286085, NM(4181), t286084, SITE(190428)); t286084; }); });
Value on13_114624 = ({ const Value t286086 = d_114615; ({ const Value t286087[] = {TX(18769)}; invoke(t286086, NM(2437), SITE(190429), t286087, uint32_t(1)); }); });
if (!looseEqual(y_114614, null)) {
(void)({ const Value t286088 = y_114614; set(d_114615, NM(2438), t286088, SITE(190430)); t286088; });
} else {
if (truthy(({ const Value t286090 = on13_114624; !truthy(t286090) ? t286090 : Value(({ Value t286089 = h4_114621; less(t286089, most2_114623, 1); })); }))) {
(void)({ const double t286095 = Jmax(0.0, ({ double t286094 = ({ Value t286093 = get(({ const Value t286091 = on13_114624; invoke(t286091, NM(11), SITE(190431), nullptr, uint32_t(0)); }), NM(13), SITE(190432)); (num(t286093) - num(get(({ const Value t286092 = d_114615; invoke(t286092, NM(11), SITE(190433), nullptr, uint32_t(0)); }), NM(13), SITE(190434)))); }); (t286094 - (num(most2_114623) / 2.0)); })); set(d_114615, NM(2438), Value(t286095), SITE(190435)); t286095; });
}
}
return undefined;
}
// main 181663
Value w22253(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18755), (truthy(get(G.S36_6039, NM(1847), SITE(190475))) ? TX(2) : ({ const Value t286116[] = {TX(18788), ({ const Value t286117[] = {TX(18789), TX(18790), G.LANDS6_4965, get(get(G.tour_6330, NM(200), SITE(190459)), NM(79), SITE(190460)), ({ Value t286118 = G.LINES6_4966; element(t286118, get(get(G.tour_6330, NM(200), SITE(190461)), NM(79), SITE(190462))); })}; call(G.ask_6264, undefined, t286117, uint32_t(5)); }), ({ const Value t286119[] = {TX(18760), TX(18791), ({ const Value t286121 = ({ Value t286120 = G.GO3_4967; element(t286120, get(get(G.tour_6330, NM(200), SITE(190463)), NM(79), SITE(190464))); }); ({ const Value t286122[] = {Value(function(w22254, "", 1, {}, 2))}; invoke(t286121, NM(16), SITE(190465), t286122, uint32_t(1)); }); }), null}; call(G.ask_6264, undefined, t286119, uint32_t(4)); }), ({ const Value t286123[] = {TX(18761), TX(18792), G.SKIES2_4970, get(get(G.tour_6330, NM(200), SITE(190466)), NM(437), SITE(190467)), glue({(truthy(({ Value t286125; t286125 = get(({ const Value t286126 = get(G.tour_6330, NM(150), SITE(190468)); if (t286126.none()) goto L286124; get(t286126, NM(79), SITE(190469)); }), NM(996), SITE(190470)); L286124: t286125; })) ? TX(18793) : TX(18794)), TX(18795)})}; call(G.ask_6264, undefined, t286123, uint32_t(5)); }), ({ const Value t286127[] = {TX(18762), TX(18796), G.HOURS2_4968, get(get(G.tour_6330, NM(200), SITE(190471)), NM(133), SITE(190472))}; call(G.ask_6264, undefined, t286127, uint32_t(4)); }), ({ const Value t286128[] = {TX(18797), TX(18798), G.DENSITY_6309, get(get(G.tour_6330, NM(200), SITE(190473)), NM(748), SITE(190474))}; call(G.ask_6264, undefined, t286128, uint32_t(4)); })}; call(G.group7_6267, undefined, t286116, uint32_t(6)); })), ({ const Value t286129[] = {TX(18799), ({ const Value t286130[] = {TX(3046), TX(16347), ({ const Value t286131 = G.LEVELS3_4411; ({ const Value t286132[] = {Value(function(w22255, "", 1, {}, 2))}; invoke(t286131, NM(16), SITE(190476), t286132, uint32_t(1)); }); }), get(G.S36_6039, NM(449), SITE(190477))}; call(G.ask_6264, undefined, t286130, uint32_t(4)); }), ({ const Value t286133[] = {TX(18800), TX(18801), (equal(get(G.S36_6039, NM(1158), SITE(190478)), TX(39)) ? listed({listed({Value(1.0), TX(4917)}), listed({Value(2.0), TX(4918)})}) : listed({TX(4920), TX(4917), TX(4918)})), call(G.boxNow_6115, undefined, nullptr, uint32_t(0))}; call(G.ask_6264, undefined, t286133, uint32_t(4)); }), ({ const Value t286134[] = {TX(18725), TX(18802), listed({TX(18741), TX(18742)}), get(get(G.S36_6039, NM(2427), SITE(190479)), NM(1165), SITE(190480)), ({ const Value t286136 = ({ Value t286135 = G.TILTED_6239; element(t286135, get(G.tilt_6241, NM(550), SITE(190481))); }); truthy(t286136) ? t286136 : TX(18803); })}; call(G.ask_6264, undefined, t286134, uint32_t(5)); })}; call(G.group7_6267, undefined, t286129, uint32_t(4)); }), TX(18804), ({ const Value t286137[] = {TX(18583), ({ const Value t286138[] = {TX(3097), TX(18543), (truthy(get(G.S36_6039, NM(1847), SITE(190484))) ? TX(2) : get(({ Value t286139 = G.DIST2_24; element(t286139, get(G.S36_6039, NM(1374), SITE(190482))); }), NM(65), SITE(190483)))}; call(G.to_6265, undefined, t286138, uint32_t(3)); }), ({ const Value t286140[] = {TX(18716), TX(18805), ({ Value t286141 = G.MUCH_6216; element(t286141, (equal(get(G.S36_6039, NM(1158), SITE(190489)), TX(39)) ? get(get(G.S36_6039, NM(585), SITE(190485)), NM(4182), SITE(190486)) : get(get(G.S36_6039, NM(585), SITE(190487)), NM(4183), SITE(190488)))); })}; call(G.to_6265, undefined, t286140, uint32_t(3)); }), ({ const Value t286142[] = {TX(18806), TX(18807), (truthy(get(G.pad2_6356, NM(132), SITE(190490))) ? TX(18808) : TX(2))}; call(G.to_6265, undefined, t286142, uint32_t(3)); }), ({ const Value t286143[] = {TX(4693), TX(18809), (truthy(get(G.S36_6039, NM(2399), SITE(190492))) ? add(Value(Jround((num(get(G.S36_6039, NM(2399), SITE(190491))) * 100.0))), TX(4881)) : TX(18741))}; call(G.to_6265, undefined, t286143, uint32_t(3)); }), ({ const Value t286144[] = {TX(4896), TX(18810), (truthy(({ const Value t286146 = lengthOf(({ const Value t286145[] = {get(G.S36_6039, NM(449), SITE(190493)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286145, uint32_t(2)); }), SITE(190494)); !truthy(t286146) ? t286146 : Value(!truthy(get(G.S36_6039, NM(1847), SITE(190495)))); })) ? TX(18811) : TX(2))}; call(G.to_6265, undefined, t286144, uint32_t(3)); }), ({ const Value t286147[] = {TX(4481), TX(18812), ({ const Value t286148[] = {get(get(G.drivers_4780, NM(577), SITE(190496)), NM(65), SITE(190497))}; call(G.esc2_6277, undefined, t286148, uint32_t(1)); })}; call(G.to_6265, undefined, t286147, uint32_t(3)); })}; call(G.group7_6267, undefined, t286137, uint32_t(7)); }), TX(2767)});
}
// sky 181700
Value w22278(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114674 = get(G.tour_6330, NM(200), SITE(190636));
return glue({(truthy(({ Value t286304; t286304 = get(({ const Value t286305 = get(G.tour_6330, NM(150), SITE(190637)); if (t286305.none()) goto L286303; get(t286305, NM(79), SITE(190638)); }), NM(996), SITE(190639)); L286303: t286304; })) ? TX(18888) : TX(2)), (({ Value t286312 = get(q2_114674, NM(437), SITE(190645)); equal(t286312, Value(G.MINE_1699)); }) ? ({ const Value t286306[] = {TX(18889), ({ const Value t286307[] = {TX(18890), TX(18891), get(q2_114674, NM(995), SITE(190640)), Value(1.0)}; call(G.slide3_6278, undefined, t286307, uint32_t(4)); }), ({ const Value t286308[] = {TX(18892), TX(7096), get(q2_114674, NM(134), SITE(190641)), Value(1.0), TX(18893)}; call(G.slide3_6278, undefined, t286308, uint32_t(5)); }), ({ const Value t286309[] = {TX(18894), TX(18895), get(q2_114674, NM(1184), SITE(190642)), Value(1.0)}; call(G.slide3_6278, undefined, t286309, uint32_t(4)); }), ({ const Value t286310[] = {TX(18896), TX(18897), get(q2_114674, NM(302), SITE(190643)), Value(1.0)}; call(G.slide3_6278, undefined, t286310, uint32_t(4)); }), ({ const Value t286311[] = {TX(18898), TX(14341), get(q2_114674, NM(1217), SITE(190644)), Value(1.0)}; call(G.slide3_6278, undefined, t286311, uint32_t(4)); })}; call(G.group7_6267, undefined, t286306, uint32_t(6)); }) : TX(2)), ({ const Value t286313[] = {TX(18899), ({ const Value t286314[] = {TX(18900), TX(18901), ({ const Value t286315 = G.KINDS__1701; ({ const Value t286316[] = {Value(function(w22279, "", 1, {}, 2))}; invoke(t286315, NM(16), SITE(190646), t286316, uint32_t(1)); }); }), get(q2_114674, NM(347), SITE(190647)), TX(18902)}; call(G.ask_6264, undefined, t286314, uint32_t(5)); }), ({ const Value t286317[] = {TX(18903), TX(18904), G.SEASONS_4971, get(q2_114674, NM(1384), SITE(190648)), TX(18905)}; call(G.ask_6264, undefined, t286317, uint32_t(5)); })}; call(G.group7_6267, undefined, t286313, uint32_t(3)); }), ({ const Value t286318[] = {TX(18906), (looseEqual(get(G.tour_6330, NM(133), SITE(190651)), null) ? TX(2) : ({ const Value t286319[] = {TX(18907), TX(18908), Value(num(({ const Value t286320 = Value(Jmod(num(get(G.tour_6330, NM(133), SITE(190649))), 24.0)); ({ const Value t286321[] = {Value(1.0)}; invoke(t286320, NM(195), SITE(190650), t286321, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6278, undefined, t286319, uint32_t(4)); })), ({ const Value t286322[] = {TX(18909), TX(18910), G.PACES_4969, get(q2_114674, NM(512), SITE(190652))}; call(G.ask_6264, undefined, t286322, uint32_t(4)); })}; call(G.group7_6267, undefined, t286318, uint32_t(3)); })});
}
// function 181964
Value w22368(const Call& c) { Globals& G = *now_; (void)c;     Value e_114780 = c[0]; 
if (truthy(({ const Value t286839 = ({ const Value t286836 = G.openK_6248; !truthy(t286836) ? t286836 : Value(!equal(G.sheet9_6243, TX(3248))); }); !truthy(t286839) ? t286839 : Value(!truthy(({ const Value t286837 = get(e_114780, NM(3658), SITE(191082)); ({ const Value t286838[] = {TX(4902)}; invoke(t286837, NM(3659), SITE(191083), t286838, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6248 = TX(2));
return f6419(G.sheet9_6243, Value(true));
}
}
Value b_114781 = ({ const Value t286840 = get(e_114780, NM(3658), SITE(191084)); ({ const Value t286841[] = {TX(19152)}; invoke(t286840, NM(3659), SITE(191085), t286841, uint32_t(1)); }); });
if (!truthy(b_114781)) {
return undefined;
}
const Value t286842 = get(b_114781, NM(80), SITE(191086)); needObject(t286842); Value p_114782 = get(t286842, NM(254), SITE(191087)); Value v_114783 = get(t286842, NM(188), SITE(191088)); const Value t286845 = listOf(({ const Value t286843 = p_114782; ({ const Value t286844[] = {TX(2873)}; invoke(t286843, NM(20), SITE(191089), t286844, uint32_t(1)); }); })); Value g_114784 = element(t286845, 0.0); Value k_114785 = element(t286845, 1.0);
if (equal(p_114782, TX(239))) {
{
if ((equal(G.sheet9_6243, TX(3248)) && equal(G.openK_6248, v_114783))) {
{
(void)(G.openK_6248 = TX(2));
return f6419(G.sheet9_6243, Value(true));
}
}
(void)(G.openK_6248 = v_114783);
(void)(G.openG_6249 = ({ const Value t286846[] = {v_114783, get(element(G.OPT_6250, v_114783), NM(132), SITE(191090))}; call(G.groupOf_6271, undefined, t286846, uint32_t(2)); }));
return f6419(G.sheet9_6243, Value(true));
}
}
if (equal(p_114782, TX(2284))) {
{
(void)(G.openG_6249 = (equal(G.openG_6249, v_114783) ? TX(2) : v_114783));
return f6419(G.sheet9_6243, Value(true));
}
}
if (equal(p_114782, TX(18299))) {
{
(void)({ const Value t286847 = G.more7_6251; ({ const Value t286848[] = {v_114783}; invoke(t286847, NM(241), SITE(191091), t286848, uint32_t(1)); }); });
return f6419(G.sheet9_6243, Value(true));
}
}
if (!equal(p_114782, TX(251))) {
(void)(G.openK_6248 = TX(2));
}
if (equal(p_114782, TX(5066))) {
{
(void)(G.asking_6280 = (G.chosen_6281 = null));
(void)({ const Value t286849 = null; set(G.pad2_6356, NM(1001), t286849, SITE(191092)); t286849; });
return f6419(G.sheet9_6243, undefined);
}
}
if (equal(p_114782, TX(19153))) {
{
(void)(G.asking_6280 = (equal(G.asking_6280, v_114783) ? null : v_114783));
(void)({ const Value t286850 = null; set(G.pad2_6356, NM(1001), t286850, SITE(191093)); t286850; });
if (truthy(G.asking_6280)) {
(void)({ const Value t286851 = G.pad2_6356; ({ const Value t286852[] = {Value(function(w22369, "", 1, {}, 2))}; invoke(t286851, NM(1957), SITE(191094), t286852, uint32_t(1)); }); });
}
}
}
if (equal(p_114782, TX(19154))) {
{
(void)({ Value t286856 = G.rum_6355; ({ const Value t286855 = ({ const Value t286854 = ({ Value t286853 = G.POWER2_5018; element(t286853, get(get(G.S36_6039, NM(2427), SITE(191095)), NM(3403), SITE(191096))); }); truthy(t286854) ? t286854 : Value(1.0); }); set(t286856, NM(1434), t286855, SITE(191097)); t286855; }); });
(void)({ const Value t286857 = G.rum_6355; invoke(t286857, NM(231), SITE(191098), nullptr, uint32_t(0)); });
(void)({ const bool t286858 = true; set(G.rum_6355, NM(2160), Value(t286858), SITE(191099)); t286858; });
}
}
if (equal(p_114782, TX(19155))) {
{
Value c2_114791 = ({ const Value t286859 = G.store4_4778; ({ const Value t286860[] = {TX(102), Value(object())}; invoke(t286859, NM(197), SITE(191100), t286860, uint32_t(2)); }); });
(void)eraseName(c2_114791, NM(16));
(void)({ const Value t286861 = G.store4_4778; ({ const Value t286862[] = {TX(102), c2_114791}; invoke(t286861, NM(200), SITE(191101), t286862, uint32_t(2)); }); });
(void)f6437();
}
}
if (equal(p_114782, TX(2565))) {
(void)(G.chosen_6281 = (equal(G.chosen_6281, v_114783) ? null : v_114783));
}
if (equal(p_114782, TX(19156))) {
{
Value m3_114792 = ({ const Value t286863 = global(NM(51), SITE(191102)); ({ const Value t286864[] = {({ const Value t286867 = ({ const Value t286865 = global(NM(51), SITE(191103)); ({ const Value t286866[] = {get(G.pad2_6356, NM(16), SITE(191104))}; invoke(t286865, NM(52), SITE(191105), t286866, uint32_t(1)); }); }); ({ const Value t286868[] = {Value(function(w22372, "", 1, {}, 2))}; invoke(t286867, NM(16), SITE(191106), t286868, uint32_t(1)); }); })}; invoke(t286863, NM(642), SITE(191107), t286864, uint32_t(1)); }); });
if (truthy(v_114783)) {
(void)({ const Value t286872 = ({ const Value t286871 = ({ Arr* t286869 = array(2); spread(t286869, ({ const Value t286870[] = {element(m3_114792, v_114783)}; call(G.codes_5006, undefined, t286870, uint32_t(1)); })); t286869->push(G.chosen_6281); Value{t286869}; }); invoke(t286871, NM(17), SITE(191108), nullptr, uint32_t(0)); }); put(m3_114792, v_114783, t286872); t286872; });
}
(void)({ const Value t286873[] = {made(SHAPE(2988), {m3_114792})}; call(G.padPut_6307, undefined, t286873, uint32_t(1)); });
}
}
if (equal(g_114784, TX(102))) {
{
if ((equal(k_114785, TX(19157)) || equal(k_114785, TX(19158)))) {
(void)({ const Value t286874[] = {({ Obj* t286875 = object(2); { const Name k_ = nameOf(k_114785); t286875->put(k_, Value(num(v_114783))); } t286875->put(NM(16), Value(object())); Value{t286875}; })}; call(G.padPut_6307, undefined, t286874, uint32_t(1)); });
} else {
(void)({ const Value t286876[] = {({ Obj* t286877 = object(1); { const Name k_ = nameOf(k_114785); t286877->put(k_, (equal(k_114785, TX(2784)) ? v_114783 : Value(num(v_114783)))); } Value{t286877}; })}; call(G.padPut_6307, undefined, t286876, uint32_t(1)); });
}
}
}
if (equal(p_114782, TX(3047))) {
return ({ const Value t286881 = f6419(v_114783, Value(true)); truthy(t286881) ? t286881 : Value(({ const double t286880 = 0.0; set(({ const Value t286878 = G.shEl_6245; ({ const Value t286879[] = {TX(4903)}; invoke(t286878, NM(2437), SITE(191109), t286879, uint32_t(1)); }); }), NM(2438), Value(t286880), SITE(191110)); t286880; })); });
}
if (equal(p_114782, TX(19159))) {
{
if (truthy(({ const Value t286882 = G.shown2_6247; ({ const Value t286883[] = {v_114783}; invoke(t286882, NM(58), SITE(191111), t286883, uint32_t(1)); }); }))) { (void)({ const Value t286884 = G.shown2_6247; ({ const Value t286885[] = {v_114783}; invoke(t286884, NM(528), SITE(191112), t286885, uint32_t(1)); }); });
 } else { (void)({ const Value t286886 = G.shown2_6247; ({ const Value t286887[] = {v_114783}; invoke(t286886, NM(241), SITE(191113), t286887, uint32_t(1)); }); });
 }
Value n3_114796 = ({ const Value t286888 = G.shEl_6245; ({ const Value t286889[] = {glue({TX(19160), v_114783, TX(14102)})}; invoke(t286888, NM(2437), SITE(191114), t286889, uint32_t(1)); }); });
(void)({ const bool t286892 = !truthy(({ const Value t286890 = G.shown2_6247; ({ const Value t286891[] = {v_114783}; invoke(t286890, NM(58), SITE(191115), t286891, uint32_t(1)); }); })); set(n3_114796, NM(1093), Value(t286892), SITE(191116)); t286892; });
(void)({ const Value t286893 = b_114781; ({ const Value t286894[] = {TX(19161), ({ const Value t286895 = G.shown2_6247; ({ const Value t286896[] = {v_114783}; invoke(t286895, NM(58), SITE(191117), t286896, uint32_t(1)); }); })}; invoke(t286893, NM(81), SITE(191118), t286894, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_114784, TX(67))) {
{
(void)({ Value t286898 = get(G.S36_6039, NM(2357), SITE(191119)); ({ const double t286897 = num(v_114783); put(t286898, k_114785, Value(t286897)); t286897; }); });
(void)({ const Value t286899 = G.store4_4778; ({ const Value t286900[] = {TX(67), get(G.S36_6039, NM(2357), SITE(191120))}; invoke(t286899, NM(200), SITE(191121), t286900, uint32_t(2)); }); });
(void)({ const Value t286901 = G.pa_6021; ({ const Value t286902[] = {get(G.S36_6039, NM(2357), SITE(191122))}; invoke(t286901, NM(2436), SITE(191123), t286902, uint32_t(1)); }); });
(void)f6382();
if (!equal(k_114785, TX(4660))) {
(void)({ const Value t286903[] = {Value(function(w22374, "", 0, {}, 2)), Value(250.0)}; call(global(NM(579), SITE(191124)), undefined, t286903, uint32_t(2)); });
}
}
}
if ((equal(p_114782, TX(19162)) && !truthy(({ const Value t286904 = get(b_114781, NM(18), SITE(191125)); ({ const Value t286905[] = {TX(2490)}; invoke(t286904, NM(2414), SITE(191126), t286905, uint32_t(1)); }); })))) {
{
(void)f6380();
(void)({ const Value t286906 = G.drivers_4780; ({ const Value t286907[] = {Value(num(v_114783))}; invoke(t286906, NM(760), SITE(191127), t286907, uint32_t(1)); }); });
return ({ const Value t286908 = global(NM(2651), SITE(191128)); invoke(t286908, NM(4170), SITE(191129), nullptr, uint32_t(0)); });
}
}
if (equal(p_114782, TX(19163))) {
{
(void)f6380();
(void)({ const Value t286909 = G.drivers_4780; ({ const Value t286910[] = {TX(2)}; invoke(t286909, NM(241), SITE(191130), t286910, uint32_t(1)); }); });
return ({ const Value t286911 = global(NM(2651), SITE(191131)); invoke(t286911, NM(4170), SITE(191132), nullptr, uint32_t(0)); });
}
}
if (equal(p_114782, TX(19164))) {
{
if (!truthy(G.sureD_6318)) {
(void)(G.sureD_6318 = ({ const Value t286912[] = {Value(function(w22375, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(579), SITE(191133)), undefined, t286912, uint32_t(2)); }));
} else {
{
(void)({ const Value t286913[] = {G.sureD_6318}; call(global(NM(1250), SITE(191134)), undefined, t286913, uint32_t(1)); });
(void)(G.sureD_6318 = Value(0.0));
(void)({ Value t286915 = G.S36_6039; ({ const Value t286914 = ({ 0.0; undefined; }); set(t286915, NM(2390), t286914, SITE(191135)); t286914; }); });
(void)({ const Value t286916 = G.drivers_4780; ({ const Value t286917[] = {get(get(G.drivers_4780, NM(577), SITE(191136)), NM(50), SITE(191137))}; invoke(t286916, NM(2444), SITE(191138), t286917, uint32_t(1)); }); });
return ({ const Value t286918 = global(NM(2651), SITE(191139)); invoke(t286918, NM(4170), SITE(191140), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_114782, TX(2493))) {
{
(void)({ const Value t286919[] = {glue({TX(19165), get(get(G.drivers_4780, NM(577), SITE(191142)), NM(65), SITE(191143)), TX(14258)}), ({ const Value t286920 = G.drivers_4780; invoke(t286920, NM(3461), SITE(191144), nullptr, uint32_t(0)); })}; call(global(NM(4189), SITE(191141)), undefined, t286919, uint32_t(2)); });
}
}
if (equal(p_114782, TX(19166))) {
{
(void)({ const Value t286921[] = {Value(function(w22376, "", 1, {b_114781}, 2))}; call(global(NM(4190), SITE(191145)), undefined, t286921, uint32_t(1)); });
return undefined;
}
}
if (equal(p_114782, TX(18933))) {
{
(void)({ Value t286923 = G.S36_6039; ({ const double t286922 = num(v_114783); set(t286923, NM(2405), Value(t286922), SITE(191146)); t286922; }); });
(void)({ const Value t286924 = G.store4_4778; ({ const Value t286925[] = {TX(18933), get(G.S36_6039, NM(2405), SITE(191147))}; invoke(t286924, NM(200), SITE(191148), t286925, uint32_t(2)); }); });
if (!truthy(get(G.S36_6039, NM(2405), SITE(191149)))) {
(void)f6386(Value(true));
}
(void)f6382();
}
}
if (equal(p_114782, TX(3046))) {
(void)f6416(Value(num(v_114783)), undefined);
}
if (equal(g_114784, TX(19167))) {
(void)f6415(k_114785, Value(num(v_114783)));
}
if (truthy(({ const Value t286931 = ({ const Value t286930 = ({ const Value t286929 = ({ const Value t286928 = get(G.S36_6039, NM(1847), SITE(191150)); !truthy(t286928) ? t286928 : ({ const Value t286926 = listed({TX(2515), TX(2874), TX(18728), TX(3407), TX(4869), TX(19168)}); ({ const Value t286927[] = {p_114782}; invoke(t286926, NM(306), SITE(191151), t286927, uint32_t(1)); }); }); }); !truthy(t286929) ? t286929 : Value(!equal(v_114783, TX(4693))); }); !truthy(t286930) ? t286930 : Value(!equal(v_114783, TX(18716))); }); !truthy(t286931) ? t286931 : Value(!equal(v_114783, TX(18806))); }))) {
return undefined;
}
if ((equal(p_114782, TX(4806)) && !truthy(get(G.S36_6039, NM(1847), SITE(191152))))) {
(void)f6369(v_114783, undefined);
}
if (equal(p_114782, TX(2515))) {
{
(void)({ Value t286935 = G.S36_6039; ({ const double t286934 = ({ Value t286933 = G.S36_6039; ({ const double t286932 = num(v_114783); set(t286933, NM(1374), Value(t286932), SITE(191153)); t286932; }); }); set(t286935, NM(363), Value(t286934), SITE(191154)); t286934; }); });
(void)({ const Value t286936 = G.store4_4778; ({ const Value t286937[] = {TX(2515), get(G.S36_6039, NM(363), SITE(191155))}; invoke(t286936, NM(200), SITE(191156), t286937, uint32_t(2)); }); });
(void)f6374(undefined);
if (equal(get(G.S36_6039, NM(348), SITE(191157)), TX(223))) {
(void)({ const Value t286938 = G.garage2_6336; ({ const Value t286939[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t286938, NM(399), SITE(191158), t286939, uint32_t(1)); }); });
}
}
}
if (equal(p_114782, TX(2874))) {
{
(void)({ const Value t286940 = v_114783; set(G.S36_6039, NM(1821), t286940, SITE(191159)); t286940; });
(void)({ const Value t286941 = G.store4_4778; ({ const Value t286942[] = {TX(2874), v_114783}; invoke(t286941, NM(200), SITE(191160), t286942, uint32_t(2)); }); });
(void)f6391();
}
}
if (equal(p_114782, TX(18728))) {
{
(void)({ Value t286944 = G.S36_6039; ({ const double t286943 = num(v_114783); set(t286944, NM(2412), Value(t286943), SITE(191161)); t286943; }); });
(void)({ const Value t286945 = G.store4_4778; ({ const Value t286946[] = {TX(18728), Value(num(v_114783))}; invoke(t286945, NM(200), SITE(191162), t286946, uint32_t(2)); }); });
(void)f6391();
}
}
if (equal(p_114782, TX(3407))) {
{
(void)({ Value t286948 = G.S36_6039; ({ const double t286947 = num(v_114783); set(t286948, NM(1802), Value(t286947), SITE(191163)); t286947; }); });
(void)({ const Value t286949 = G.store4_4778; ({ const Value t286950[] = {TX(3407), Value(num(v_114783))}; invoke(t286949, NM(200), SITE(191164), t286950, uint32_t(2)); }); });
(void)f6382();
(void)({ Value t286952 = G.strip4_6031; ({ const Value t286951 = get(G.S36_6039, NM(1802), SITE(191165)); set(t286952, NM(1802), t286951, SITE(191166)); t286951; }); });
}
}
if (equal(p_114782, TX(1326))) {
{
(void)({ Value t286954 = G.S36_6039; ({ const double t286953 = num(v_114783); set(t286954, NM(881), Value(t286953), SITE(191167)); t286953; }); });
(void)({ const Value t286955 = G.store4_4778; ({ const Value t286956[] = {TX(1326), get(G.S36_6039, NM(881), SITE(191168))}; invoke(t286955, NM(200), SITE(191169), t286956, uint32_t(2)); }); });
(void)f6382();
}
}
if (equal(g_114784, TX(14342))) {
{
(void)({ const Value t286957 = G.tour_6330; ({ const Value t286958[] = {k_114785, Value(num(v_114783))}; invoke(t286957, NM(477), SITE(191170), t286958, uint32_t(2)); }); });
(void)({ const Value t286959 = G.tour_6330; invoke(t286959, NM(399), SITE(191171), nullptr, uint32_t(0)); });
if (equal(k_114785, TX(1847))) {
(void)call(G.homeland_6205, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114785, TX(14346)) && ({ double t286960 = num(v_114783); (t286960 == G.MINE_1699); }))) {
return ({ f6419(TX(1597), Value(true)); (f6422()); });
}
}
}
if ((equal(p_114782, TX(18760)) && !truthy(get(G.S36_6039, NM(1847), SITE(191172))))) {
{
Value n3_114798 = ({ const Value t286961 = G.tour_6330; ({ const Value t286962[] = {v_114783}; invoke(t286961, NM(4191), SITE(191173), t286962, uint32_t(1)); }); });
if (truthy(n3_114798)) {
{
(void)({ const Value t286963 = G.tour_6330; invoke(t286963, NM(399), SITE(191174), nullptr, uint32_t(0)); });
if (equal(get(G.S36_6039, NM(1158), SITE(191175)), TX(2859))) {
{
(void)({ const Value t286964 = G.host3_6020; ({ const Value t286965[] = {TX(4869)}; invoke(t286964, NM(2387), SITE(191176), t286965, uint32_t(1)); }); });
(void)({ const Value t286966[] = {add(n3_114798, TX(19169)), TX(2), Value(4000.0)}; call(G.say4_7562, undefined, t286966, uint32_t(3)); });
}
}
(void)f6419(G.sheet9_6243, undefined);
if (!equal(get(G.S36_6039, NM(348), SITE(191177)), TX(2859))) {
(void)f6426(TX(2859), undefined);
}
return undefined;
}
}
}
}
if (equal(p_114782, TX(19170))) {
{
(void)({ const Value t286967 = G.tour_6330; invoke(t286967, NM(1313), SITE(191178), nullptr, uint32_t(0)); });
(void)({ const Value t286968 = G.tour_6330; invoke(t286968, NM(399), SITE(191179), nullptr, uint32_t(0)); });
}
}
if (equal(g_114784, TX(3243))) {
{
(void)({ Value t286970 = get(G.S36_6039, NM(585), SITE(191180)); ({ const double t286969 = num(v_114783); put(t286970, k_114785, Value(t286969)); t286969; }); });
(void)({ const Value t286971 = G.store4_4778; ({ const Value t286972[] = {TX(3243), get(G.S36_6039, NM(585), SITE(191181))}; invoke(t286971, NM(200), SITE(191182), t286972, uint32_t(2)); }); });
if (equal(k_114785, TX(19171))) {
(void)({ const Value t286973 = G.report_239; ({ const Value t286974[] = {Value(num(v_114783))}; invoke(t286973, NM(391), SITE(191183), t286974, uint32_t(1)); }); });
}
(void)f6418();
if (equal(get(G.S36_6039, NM(348), SITE(191184)), TX(223))) {
(void)({ const Value t286975 = G.garage2_6336; ({ const Value t286976[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t286975, NM(399), SITE(191185), t286976, uint32_t(1)); }); });
}
}
}
if (equal(g_114784, TX(19172))) {
{
(void)({ Value t286978 = get(G.S36_6039, NM(2427), SITE(191186)); ({ const double t286977 = num(v_114783); put(t286978, k_114785, Value(t286977)); t286977; }); });
(void)({ const Value t286979 = G.store4_4778; ({ const Value t286980[] = {TX(19172), get(G.S36_6039, NM(2427), SITE(191187))}; invoke(t286979, NM(200), SITE(191188), t286980, uint32_t(2)); }); });
(void)f6418();
if (equal(k_114785, TX(19173))) {
{
(void)({ const Value t286981 = TX(2); set(G.tilt_6241, NM(550), t286981, SITE(191189)); t286981; });
(void)call(G.tiltNow_6242, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_114782, TX(251))) {
{
Value l_114799 = ({ Arr* t286982 = array(1); spread(t286982, ({ const Value t286983 = get(get(G.S36_6039, NM(585), SITE(191190)), NM(115), SITE(191191)); truthy(t286983) ? t286983 : G.SIDE_STD_109; })); Value{t286982}; });
if (!truthy(v_114783)) {
(void)(l_114799 = null);
} else {
if (truthy(({ const Value t286984 = l_114799; ({ const Value t286985[] = {v_114783}; invoke(t286984, NM(306), SITE(191192), t286985, uint32_t(1)); }); }))) {
(void)(l_114799 = ({ const Value t286986 = l_114799; ({ const Value t286987[] = {Value(function(w22377, "", 1, {v_114783}, 2))}; invoke(t286986, NM(53), SITE(191193), t286987, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_114799, SITE(191194)), Value(8.0), 0)) {
(void)({ const Value t286988 = l_114799; ({ const Value t286989[] = {v_114783}; invoke(t286988, NM(2), SITE(191195), t286989, uint32_t(1)); }); });
}
}
}
(void)({ Value t286991 = get(G.S36_6039, NM(585), SITE(191196)); ({ const Value t286990 = l_114799; set(t286991, NM(115), t286990, SITE(191197)); t286990; }); });
(void)({ const Value t286992 = G.store4_4778; ({ const Value t286993[] = {TX(3243), get(G.S36_6039, NM(585), SITE(191198))}; invoke(t286992, NM(200), SITE(191199), t286993, uint32_t(2)); }); });
(void)f6418();
}
}
if (equal(p_114782, TX(4607))) {
return f6455(Value(true));
}
if (equal(p_114782, TX(4869))) {
(void)({ const Value t286994 = G.RESET_6315; const Value t286995 = element(t286994, v_114783); call(t286995, t286994, nullptr, uint32_t(0)); });
}
if (equal(p_114782, TX(19168))) {
{
if (!truthy(G.sure2_6317)) {
{
(void)(G.sure2_6317 = ({ const Value t286996[] = {Value(function(w22378, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(579), SITE(191200)), undefined, t286996, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t286997[] = {G.sure2_6317}; call(global(NM(1250), SITE(191201)), undefined, t286997, uint32_t(1)); });
(void)(G.sure2_6317 = Value(0.0));
(void)({ const double t286998 = 0.0; set(G.S36_6039, NM(449), Value(t286998), SITE(191202)); t286998; });
for (Walk t286999(({ const Value t287000 = global(NM(51), SITE(191203)); ({ const Value t287001[] = {G.RESET_6315}; invoke(t287000, NM(1333), SITE(191204), t287001, uint32_t(1)); }); })); t286999.next();) { Value f3_114801 = t286999.now();
(void)call(f3_114801, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6419(G.sheet9_6243, Value(true));
(void)f6422();
return undefined;
}
// still11 182533
Value w22453(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_6020, NM(577), SITE(191427)), NM(1907), SITE(191428)), Value(3.0), 0) && !((equal(get(G.S36_6039, NM(1158), SITE(191429)), TX(39)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 182571
Value w22478(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t287312 = true; set(G.S36_6039, NM(1785), Value(t287312), SITE(191450)); t287312; });
(void)({ const Value t287313 = G.host3_6020; ({ const Value t287314[] = {TX(4961), made(SHAPE(67), {Value(0.0)})}; invoke(t287313, NM(2387), SITE(191451), t287314, uint32_t(2)); }); });
return undefined;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f192, "waterface.js:27 hold"},
{(const void*)w194, "waterface.js:32 function"},
{(const void*)f398, "road.js:25 placeName"},
{(const void*)w523, "carforms.js:384 function"},
{(const void*)f533, "bodylight.js:22 build"},
{(const void*)w623, "carart.js:1301 function"},
{(const void*)f634, "carart.js:1360 crown3"},
{(const void*)f699, "roadfine.js:65 bone2"},
{(const void*)f728, "roadcars.js:170 officer"},
{(const void*)w815, "figure.js:208 cig"},
{(const void*)w858, "figure.js:212 ticket"},
{(const void*)w884, "figure.js:215 case2"},
{(const void*)w1034, "stationroom.js:100 function"},
{(const void*)f1045, "stationkinds.js:142 g"},
{(const void*)f1100, "restplace.js:23 far7"}, {(const void*)w1100, "restplace.js:23 far7"},
{(const void*)w1144, "restplace.js:76 function"},
{(const void*)g1240, "stationlocal.js:103 function"}, {(const void*)w1240, "stationlocal.js:103 function"},
{(const void*)g1295, "stationlocal.js:134 function"}, {(const void*)w1295, "stationlocal.js:134 function"},
{(const void*)g1314, "stationlocal.js:144 function"}, {(const void*)w1314, "stationlocal.js:144 function"},
{(const void*)w1525, "stationrest.js:54 function"},
{(const void*)f1583, "stationmoonrest.js:12 moonRest"},
{(const void*)w1602, "stationmoonrest.js:32 function"},
{(const void*)g1653, "stationmoon.js:13 function"}, {(const void*)w1653, "stationmoon.js:13 function"},
{(const void*)w1672, "stationmoon.js:20 function"},
{(const void*)w1681, "stationmoon.js:25 function"},
{(const void*)f1743, "stationway.js:58 wall5"},
{(const void*)w1991, "roadpaint.js:72 function"},
{(const void*)f2001, "roadpaint.js:76 wide4"},
{(const void*)w2192, "roadview.js:500 function"},
{(const void*)f2237, "roadview.js:571 at15"}, {(const void*)w2237, "roadview.js:571 at15"},
{(const void*)w2260, "roadview.js:612 function"},
{(const void*)f2281, "roadview.js:677 strip5"},
{(const void*)f2339, "roadview.js:767 headlamp"}, {(const void*)w2339, "roadview.js:767 headlamp"},
{(const void*)f2417, "roadview.js:296 clearOf"}, {(const void*)w2417, "roadview.js:296 clearOf"},
{(const void*)w2472, "roadview.js:779 tone"},
{(const void*)f2497, "roadview.js:880 near13"},
{(const void*)f2641, "nevadaland.js:90 area5"},
{(const void*)f2689, "nevadaland.js:181 r"}, {(const void*)w2689, "nevadaland.js:181 r"},
{(const void*)f2690, "nevadacanyon.js:31 rocks"},
{(const void*)f2696, "nevadacanyon.js:43 f3"},
{(const void*)w2719, "nevadacity.js:141 function"},
{(const void*)f2778, "africaview.js:87 counter2"},
{(const void*)w2792, "africaview.js:107 function"},
{(const void*)f2809, "africaview.js:143 y"},
{(const void*)f2894, "asiaview.js:150 r"},
{(const void*)f2954, "asiaplaces.js:77 over11"}, {(const void*)w2954, "asiaplaces.js:77 over11"},
{(const void*)f3003, "africaplaces.js:69 capehouse"},
{(const void*)f3011, "africaplaces.js:90 pick6"},
{(const void*)w3012, "africaplaces.js:90 function"},
{(const void*)f3195, "mooncity.js:31 r"},
{(const void*)f3328, "mooncity.js:185 t"},
{(const void*)f3357, "mooncity.js:219 under5"},
{(const void*)w3419, "moonlockview.js:57 tint"},
{(const void*)w3442, "moonlockview.js:107 function"},
{(const void*)f3446, "moonlockview.js:110 lockAir"},
{(const void*)w3551, "japankit.js:170 function"},
{(const void*)w3658, "japantokyo.js:197 function"},
{(const void*)f3670, "japantokyo.js:217 g"},
{(const void*)w3783, "japanlittles.js:23 function"},
{(const void*)f3787, "japancars.js:23 r"},
{(const void*)f3839, "gorge.js:5 lines"},
{(const void*)f3890, "bridges.js:16 e"},
{(const void*)w3894, "bridges.js:30 function"},
{(const void*)f3934, "earth.js:57 part"},
{(const void*)w3973, "earth.js:85 function"},
{(const void*)w4064, "portal.js:37 function"},
{(const void*)w4151, "sites.js:318 function"},
{(const void*)w4199, "mend.js:23 function"},
{(const void*)f4248, "stop.js:73 h4"},
{(const void*)w4370, "form3.js:138 function"},
{(const void*)f4432, "houses.js:32 H6"},
{(const void*)f4541, "meet.js:19 box10"},
{(const void*)w4611, "tokyo.js:35 function"},
{(const void*)w4672, "skin.js:15 function"},
{(const void*)f4725, "solid.js:19 deep4"},
{(const void*)w4761, "solid.js:50 function"},
{(const void*)f4980, "rows.js:6 rowsOf"},
{(const void*)f4997, "moonview.js:37 moonPools"},
{(const void*)w5117, "garage.js:12 function"},
{(const void*)w5374, "career.js:363 ptip"},
{(const void*)w5429, "career.js:534 function"},
{(const void*)w5530, "career.js:900 function"},
{(const void*)w5542, "career.js:923 function"},
{(const void*)w5553, "career.js:926 function"},
{(const void*)w5768, "shopollie.js:129 function"},
{(const void*)w5811, "shopdrive.js:37 function"},
{(const void*)w5872, "shophome.js:64 function"},
{(const void*)w5961, "shopshed.js:165 function"},
{(const void*)f6158, "shopacts.js:63 engineOut"}, {(const void*)w6158, "shopacts.js:63 engineOut"},
{(const void*)w6198, "shopacts.js:139 at"},
{(const void*)f6353, "storynear.js:89 crease"},
{(const void*)w6408, "main.js:216 function"},
{(const void*)f6434, "main.js:527 callCareer"}, {(const void*)w6434, "main.js:527 callCareer"},
{(const void*)w6504, "draw.js:15 constructor"},
{(const void*)w6510, "draw.js:39 function"},
{(const void*)w6519, "draw.js:70 firm"},
{(const void*)w6614, "draw.js:253 told"},
{(const void*)f6655, "draw.js:334 X"},
{(const void*)w6662, "draw.js:346 draw"},
{(const void*)w6703, "dials2.js:42 back"},
{(const void*)w6717, "dials2.js:72 function"},
{(const void*)w6719, "dials2.js:79 live"},
{(const void*)w6840, "dials2.js:393 back"},
{(const void*)w6860, "dials2.js:438 function"},
{(const void*)w6884, "dials.js:39 text"},
{(const void*)w6887, "dials.js:45 figs"},
{(const void*)w7160, "dials.js:551 function"},
{(const void*)w7169, "dials.js:582 wear"},
{(const void*)w7312, "clocks.js:324 function"},
{(const void*)w7338, "report.js:20 function"},
{(const void*)w7496, "townfolk.js:29 placeNear"},
{(const void*)w7523, "shadows.js:11 rings"},
{(const void*)w7528, "many.js:27 townAt"},
{(const void*)w7532, "leafwork.js:11 inside2"},
{(const void*)w7543, "germanykit.js:5 snowOn"},
{(const void*)w7665, "germanchurches.js:6 win"},
{(const void*)w7688, "germanchurches.js:57 kindAt"},
{(const void*)w7706, "germanydom.js:21 function"},
{(const void*)w7717, "germanydom.js:45 sure"},
{(const void*)w7772, "pumproofs.js:30 thick"},
{(const void*)w7972, "alpsview.js:168 painter"},
{(const void*)w7973, "alpsview.js:169 race"},
{(const void*)w8096, "germanyland.js:47 slew"},
{(const void*)w8239, "germanylittles.js:107 lanterns"},
{(const void*)w8262, "europe.js:44 species"},
{(const void*)w8358, "paint.js:75 draw"},
{(const void*)w8396, "carpipes.js:18 function"},
{(const void*)w8549, "roadfast.js:12 in"},
{(const void*)w8611, "roadclose.js:49 function"},
{(const void*)f8619, "roadclose.js:62 near13"},
{(const void*)w8630, "roadclose.js:92 halts"},
{(const void*)w8643, "roadsolid.js:37 turn"},
{(const void*)w8667, "roadroom.js:33 asphalt"},
{(const void*)w8692, "roadhand.js:13 lane"},
{(const void*)w8772, "traffic.js:38 add"},
{(const void*)w8823, "roadlife.js:4 P4"},
{(const void*)w8844, "figure.js:21 wave"},
{(const void*)w8848, "figure.js:25 lick"},
{(const void*)w8862, "figure.js:39 sit"},
{(const void*)w8904, "figure.js:82 heavy"},
{(const void*)w8916, "figure.js:94 read"},
{(const void*)w8934, "figure.js:112 scratch"},
{(const void*)w9117, "stationroom.js:26 function"},
{(const void*)w9118, "stationroom.js:26 function"},
{(const void*)w9529, "stationlife.js:174 function"},
{(const void*)w9535, "stationlife.js:177 function"},
{(const void*)w9619, "stationlife.js:262 blanket"},
{(const void*)w9720, "shopwrecks.js:1 blown"},
{(const void*)w9877, "roadage.js:144 function"},
{(const void*)w9943, "cloudpaint.js:144 function"},
{(const void*)w9993, "clouds.js:130 make6"},
{(const void*)w10005, "weather.js:45 mmh"},
{(const void*)w10088, "wild.js:66 bin"},
{(const void*)w10136, "wild.js:144 funnel"},
{(const void*)w10236, "shopthings.js:37 car"},
{(const void*)w10280, "shopthings.js:114 wallfan"},
{(const void*)w10298, "shopthings.js:128 function"},
{(const void*)w10332, "shopwrecks.js:67 hump"},
{(const void*)w10399, "roaddust.js:51 stone"},
{(const void*)w10468, "stills.js:32 function"},
{(const void*)w10473, "roadview.js:46 gorge"},
{(const void*)w10483, "roadview.js:81 shore"},
{(const void*)w10576, "alpssights.js:53 fivetowers"},
{(const void*)w10577, "alpssights.js:55 palewall"},
{(const void*)w10665, "alpsland.js:5 lago"},
{(const void*)w10726, "alpsregions.js:7 function"},
{(const void*)w10804, "alps.js:9 function"},
{(const void*)w10816, "alps.js:65 cypress"},
{(const void*)w10843, "nevadaview.js:16 disc"},
{(const void*)w10847, "nevadaview.js:20 function"},
{(const void*)w10886, "nevadaview.js:154 motel"},
{(const void*)w10986, "nevadaview.js:342 function"},
{(const void*)w11036, "nevadaland.js:76 share"},
{(const void*)w11054, "nevadaland.js:143 function"},
{(const void*)w11055, "nevadaland.js:143 function"},
{(const void*)w11079, "nevadaregions.js:8 function"},
{(const void*)w11124, "nevadasights.js:6 day6"},
{(const void*)f11178, "nevadasights.js:62 of3"},
{(const void*)w11179, "nevadasights.js:62 function"},
{(const void*)w11267, "nevadasights.js:163 function"},
{(const void*)w11272, "nevadalittles.js:9 function"},
{(const void*)w11282, "nevadalittles.js:18 creek"},
{(const void*)w11515, "africaplants.js:11 round6"},
{(const void*)w11579, "africahouses.js:57 goats"},
{(const void*)w11615, "africalittles.js:42 termites"},
{(const void*)w11638, "africalittles.js:56 function"},
{(const void*)w11744, "africaview.js:58 function"},
{(const void*)w12000, "asiaview.js:286 squid"},
{(const void*)w12039, "asiaview.js:343 ricedry"},
{(const void*)f12040, "asiaview.js:343 H6"},
{(const void*)w12077, "asiaplaces.js:7 shade5"},
{(const void*)w12102, "asiaplaces.js:157 caverock"},
{(const void*)w12169, "asiaplaces.js:233 berrystall"},
{(const void*)w12248, "africaplaces.js:156 tentsouk"},
{(const void*)w12483, "asia.js:44 species"},
{(const void*)w12516, "floridaview.js:15 walk2"},
{(const void*)f12566, "floridaview.js:155 q2"},
{(const void*)w12686, "floridaview.js:294 bikesrow"},
{(const void*)w12819, "floridaplaces.js:229 assembly"},
{(const void*)w12905, "floridacity.js:43 front2"},
{(const void*)w12959, "florida.js:81 function"},
{(const void*)w13109, "moontown.js:52 hives"},
{(const void*)w13119, "moontown.js:61 function"},
{(const void*)w13133, "moontown.js:76 kid2"},
{(const void*)w13172, "moontown.js:135 function"},
{(const void*)w13209, "mooncity.js:90 PLAY"},
{(const void*)w13224, "mooncity.js:127 ground"},
{(const void*)w13534, "japankit.js:110 season3"},
{(const void*)w13572, "japantokyo.js:87 mirror6"},
{(const void*)w13707, "japanplaces.js:96 reflect"},
{(const void*)w13741, "japanlittles.js:40 towers"},
{(const void*)w13792, "japanlittles.js:93 postbox"},
{(const void*)w13858, "japancars.js:37 shop"},
{(const void*)w13898, "japan.js:25 SHORE2"},
{(const void*)w13906, "japan.js:43 snow"},
{(const void*)w13933, "track.js:26 room"},
{(const void*)w13998, "stamps.js:77 function"},
{(const void*)w14042, "earth.js:110 lerp32"},
{(const void*)f14071, "roofs.js:59 at15"},
{(const void*)w14079, "roofs.js:67 plane"},
{(const void*)w14098, "roofs.js:114 tube"},
{(const void*)w14204, "sites.js:49 trolley"},
{(const void*)w14293, "sites.js:162 up"},
{(const void*)f14296, "sites.js:165 a2"},
{(const void*)w14348, "mend.js:6 four"},
{(const void*)w14458, "moon.js:56 function"},
{(const void*)w14509, "moon.js:108 own"},
{(const void*)f14579, "moon.js:155 at15"}, {(const void*)w14579, "moon.js:155 at15"},
{(const void*)w14597, "moon.js:158 o"},
{(const void*)w14624, "moon.js:163 pools"},
{(const void*)f14640, "moon.js:173 left"},
{(const void*)w14698, "form3.js:9 span22"},
{(const void*)w14705, "form3.js:12 cross3"},
{(const void*)w14760, "meet.js:1 lights"},
{(const void*)w14844, "scene.js:13 function"},
{(const void*)w14934, "scene.js:174 function"},
{(const void*)w14988, "scene.js:211 function"},
{(const void*)w15004, "scene.js:225 function"},
{(const void*)w15034, "scene.js:258 structures"},
{(const void*)w15112, "scene.js:348 function"},
{(const void*)w15155, "scene.js:407 pt"},
{(const void*)w15162, "scene.js:415 function"},
{(const void*)w15233, "pen.js:24 _"},
{(const void*)w15264, "solid.js:4 css5"},
{(const void*)w15308, "traffic.js:82 back"},
{(const void*)w15359, "traffic.js:185 back"},
{(const void*)w15389, "traffic.js:249 nose"},
{(const void*)w15409, "traffic.js:277 lid"},
{(const void*)w15424, "traffic.js:292 first"},
{(const void*)w15538, "traffic.js:502 first"},
{(const void*)w15572, "traffic.js:562 front"},
{(const void*)w15948, "icons.js:157 bonnet"},
{(const void*)w15965, "icons.js:360 dash"},
{(const void*)w16001, "tells.js:5 light"},
{(const void*)w16078, "cars2.js:179 function"},
{(const void*)w16090, "cars2.js:288 front"},
{(const void*)w16233, "out.js:20 loft"},
{(const void*)w16328, "mirror.js:43 full"},
{(const void*)w16348, "herd.js:9 sheet"},
{(const void*)w16446, "rubber.js:5 clamp14"},
{(const void*)w16454, "rubber.js:23 left"},
{(const void*)w16565, "view.js:57 function"},
{(const void*)w16589, "view.js:78 function"},
{(const void*)w16740, "eight.js:94 after"},
{(const void*)w16831, "glass.js:3 ease7"},
{(const void*)w16835, "glass.js:3 function"},
{(const void*)w16878, "scene.js:101 smooth2"},
{(const void*)f17019, "scene.js:609 T5"},
{(const void*)w17053, "crash.js:9 ease10"},
{(const void*)w17079, "crash.js:87 function"},
{(const void*)w17111, "ride.js:23 set8"},
{(const void*)w17239, "garage.js:23 dyno"},
{(const void*)w17346, "crowd.js:213 play"},
{(const void*)w17537, "surroundlife.js:141 function"},
{(const void*)w17549, "surroundlife.js:154 function"},
{(const void*)w17588, "surroundlife.js:197 wet4"},
{(const void*)w17683, "surround.js:83 function"},
{(const void*)w17758, "surround.js:161 function"},
{(const void*)w18065, "announcer.js:88 speaker"},
{(const void*)w18072, "announcer.js:95 function"},
{(const void*)w18227, "venue.js:88 function"},
{(const void*)f18236, "venue.js:103 put7"},
{(const void*)w18367, "tour.js:36 rare"},
{(const void*)w18490, "tilt.js:11 reset"},
{(const void*)w18617, "rumble.js:41 function"},
{(const void*)w18630, "story.js:24 know"},
{(const void*)w18669, "story.js:106 ask"},
{(const void*)w18774, "story.js:286 lines"},
{(const void*)w18843, "story.js:405 none"},
{(const void*)w18844, "story.js:410 tease"},
{(const void*)w19000, "career.js:245 function"},
{(const void*)w19033, "career.js:315 told3"},
{(const void*)w19146, "career.js:500 ok"},
{(const void*)w19216, "career.js:576 unhorn"},
{(const void*)w19219, "career.js:579 part"},
{(const void*)w19383, "career.js:998 road"},
{(const void*)w19625, "shopmarta.js:1 still"},
{(const void*)w19628, "shopcar.js:8 draw"},
{(const void*)w19747, "shopollie.js:13 rest3"},
{(const void*)w19762, "shopollie.js:42 function"},
{(const void*)w19927, "shopdrive.js:1 css"},
{(const void*)w19967, "shopdrive.js:66 function"},
{(const void*)w20027, "shophome.js:89 function"},
{(const void*)w20037, "shophome.js:93 function"},
{(const void*)w20069, "shophome.js:130 function"},
{(const void*)w20117, "shopshed.js:5 S19"},
{(const void*)w20328, "shoplife.js:30 function"},
{(const void*)w20351, "shoplife.js:36 function"},
{(const void*)w20355, "shoplife.js:37 function"},
{(const void*)w20363, "shoplife.js:40 function"},
{(const void*)w20380, "shoplife.js:46 at"},
{(const void*)w20441, "shopvoice.js:75 clock3"},
{(const void*)w20486, "shopsound.js:67 silence"},
{(const void*)w20503, "shop.js:32 skip"},
{(const void*)w20517, "shop.js:48 function"},
{(const void*)w20522, "shop.js:54 view"},
{(const void*)w20535, "shop.js:59 function"},
{(const void*)w20542, "shop.js:64 function"},
{(const void*)w20561, "shop.js:92 function"},
{(const void*)w20668, "shopdeal.js:54 function"},
{(const void*)w20708, "shopbig.js:48 function"},
{(const void*)w20811, "firstplaces.js:101 function"},
{(const void*)w20917, "firstevening.js:142 plant"},
{(const void*)w20948, "firstevening.js:176 heap5"},
{(const void*)w21020, "tin.js:95 slips"},
{(const void*)w21037, "tin.js:110 function"},
{(const void*)w21045, "lastweek.js:24 constructor"},
{(const void*)w21069, "lastweek.js:69 function"},
{(const void*)w21073, "lastweek.js:77 function"},
{(const void*)w21154, "weekcard.js:102 function"},
{(const void*)w21175, "weekcard.js:116 live"},
{(const void*)w21176, "weekcard.js:118 pjob"},
{(const void*)w21199, "weekcard.js:131 function"},
{(const void*)w21234, "weekcard.js:152 function"},
{(const void*)w21292, "weekcard.js:191 function"},
{(const void*)w21405, "storyart.js:91 function"},
{(const void*)w21418, "storyart.js:95 back"},
{(const void*)w21475, "storyart.js:123 over"},
{(const void*)w21523, "storyart.js:143 live"},
{(const void*)w21662, "storyart.js:209 what"},
{(const void*)w21696, "storyart.js:221 function"},
{(const void*)w21698, "storyart.js:223 laughnear"},
{(const void*)w21792, "careerview.js:65 bars6"},
{(const void*)w21859, "careerview.js:146 function"},
{(const void*)w21884, "careerview.js:178 function"},
{(const void*)w21913, "careerview.js:201 function"},
{(const void*)w21915, "careerview.js:201 function"},
{(const void*)w22166, "main.js:301 peek"},
{(const void*)w22246, "main.js:381 drop3"},
{(const void*)w22253, "main.js:390 main"},
{(const void*)w22278, "main.js:406 sky"},
{(const void*)w22368, "main.js:473 function"},
{(const void*)w22453, "main.js:548 still11"},
{(const void*)w22478, "main.js:552 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
